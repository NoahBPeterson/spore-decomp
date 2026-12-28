// src/game/SPGonzago/SPTribeModeStrategy.cpp -- migrated from slice(s) s00cd7d90, s00cd7530, s00cd7100, s00cd6f60, s00cd6ef0, s00cd6e40, s00cd6980, s00cd68d0, s00cd6800, s00cdc8b0, s00cdbb10, s00cd9da0, s00cd3480, s00ccefb0, s00ccece0, s00ccdd70, s0135d100, s00cdef00, s00cde2f0, s00cdd500, s00cdab10, s00cd8e70, s00cd75f0, s00cd6680, s00cd5550, s00cd45c0, s00ccfc20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
void* FUN_00bc36d0(void*);
extern "C" void FUN_00cd45c0(char*, int);
extern "C" char g_14774c4[];
extern wchar_t gEmptyString16[];  // 0x01667bac

#include "SP/cCollectableItems.h"
#include "EA/ResourceMan/Key.h"
#include "write_container.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "SP/cIObjectDatabaseOStream.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "SP/cString.h"
#include "SP/cCommunity.h"
#include "SP/cGameNounManager.h"
#include "SP/cTribe.h"
#include "SP/cVarListSerializer.h"
#include "SP/Accessor.h"
#include "cSPTransform.h"
#include "SP/cTexturePreload.h"
#include "SP/cViewer.h"
#include "SP/cTelemetry.h"
#include "SP/cTelemetryItem.h"
#include "SP/cDirectPropertyList.h"
namespace SP {
extern "C" void* Renderer_0067dd50() throw(...);          // 0x0067dd50
extern "C" void* TextureManager_0067ddc0() throw(...);    // 0x0067ddc0
class cIEffectsRenderer;
extern "C" cIEffectsRenderer* EffectsRenderer() throw(...);  // 0x0067de00
extern "C" void* StatusDisplay() throw(...);              // 0x0067de40
extern "C" void* OnlineSystem() throw(...);               // 0x0067de90
extern "C" void* GetCommandServer() throw(...);           // 0x006895b0
}
#include "SP/cGonzagoTimer.h"
#include "eastl/map.h"
#include "eastl/string.h"
#include "SP/SPUILayoutHelpers.h"
#include "SP/cLocalInputState.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cPlayer.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cStarManager.h"
#include "SP/cTribeTool.h"
#include <math.h>
#include <new>
#include "SP/cConfigManager.h"
#include "SP/cHerd.h"
#include "SP/cFlagObject.h"
#define STANDIN_OWN_TRIBEMODE
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPIdentity.h"
#include "SP/cInputStrategy.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSPTimer.h"
#include "SP/cSPSwatch.h"
#include "SP/cSPOLDPaletteItemUIDragAndBuy.h"
#include "EA/Variant.h"
#include "SP/cPlanetRecord.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTribePlanner.h"
#include "SP/cITerrainSphere.h"
#include <intrin.h>
using SP::cTribe;
using SP::cGameNounManager;
using SP::cCommunity;
using SP::cPropertyList;
#include "EA/UTFWin/IWinProc.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/cSPUIEventLog.h"
#include "cSPVector3.h"
#include "cSPQuaternion.h"
#include "SPGonzago/CreatureBaseCallees.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
struct cVec3;
struct DirtyStateKey;
struct Node00eb6280;
struct ParticleSelectEntry;
struct Stimulus;
struct StimulusTarget;
struct T12;
struct node_00a1b6c0;
namespace EA { namespace ResourceMan { class Key; } }
struct cModeObject; extern cModeObject* gpTribeModeObject;   // 0x0169b2c8, defined below
namespace SP { class cTerrainSphere; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
#include "SP/cGameTimeManager.h"
struct TexPreload {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void PreloadTextureList(void*);  // 0x007b1de0
    void PreloadTextureList(struct PropKey*);  // 0x007b1e90
    bool MoveReady();  // 0x007b19c0
};
struct cHashTableD {  // defined in SPGonzago/SPPlayer.cpp
    bool Contains(unsigned int);  // 0x00c772c0
    void FUN_00c77300(unsigned int);  // 0x00c77300
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool GetFlagValue(unsigned int, int*);  // 0x00c77380
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct TribeStrategy_s00cc_8ed0 {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void FUN_00cc99b0(unsigned int);  // 0x00cc99b0
    void UpdateSpears(int);  // 0x00cc9cd0
    void SetGlobalUIVisibility(int);  // 0x00cc93b0
    void FUN_00cc9640(struct IWinText* entity, signed char show);  // 0x00cc9640
};
struct TribeStrategy {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void SetInstancesVisible(bool add);   // 0x00cc8940
    void FUN_00cc8aa0(bool show);  // 0x00cc8aa0
};
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00473810(unsigned int);  // 0x00473810
};
struct pool_00a1b6c0 {  // defined in SPAudio/SmallFunctions.cpp
    void FUN_00a1b6c0(node_00a1b6c0**, unsigned int);  // 0x00a1b6c0
};
struct COrder {  // defined in SPGonzago/_at_00ac0000.cpp
    int FUN_00ac7ab0(float, COrder*, int);  // 0x00ac7ab0
};
struct HashBase {  // defined in SPAudio/AudioSound.cpp
    void DoFreeNodes(void*, unsigned int);  // 0x00a1b6c0
};
struct TerrainMgr {  // defined in SPGonzago/_at_00b1d870.cpp
    int Fn2();  // 0x00b1de80
};
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }   // SPGonzago/_at_00ae0000.cpp
namespace Ns00ae6240 { struct cCitySimulator { void PostMsg(); void AttachSubsystems(); }; }       // SPGonzago/_at_00ae0000.cpp
namespace SP { class cCinematicManager { public: void SetEnabled(bool); }; }       // SPGonzago/_at_00ade8b0.cpp
namespace s00b26fb0 { bool ResetDefaultSavedGame(); }  // 0x00b27170
namespace s00b29820 { void FUN_00b2a100(); }           // 0x00b2a100
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    CamInfo* initDefault(void*);  // 0x00ad7a30
};
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct cStarRecordVector_s00ae_6970 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ae6970
};
struct RefHolder {  // defined in SPGonzago/_at_00b1d870.cpp
    void Reset();  // 0x00b1dfc0
};
struct TerrainCursor_s00b2_fba0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetMode(int);  // 0x00b2fba0
};
struct SScenario_s00b3_3ce0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CE0(int);  // 0x00b33ce0
};
struct SScenario_s00b3_3cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CF0(int);  // 0x00b33cf0
};
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
namespace Simulator { struct cCreatureBase; }
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase*);   // SPGonzago/SPCreatureBase.cpp
struct CCB_s00c0_ce80 { void d950(char); };                // SPGonzago/SPCreatureBase.cpp
struct cCombatantSlot;
struct Simulator_cCreatureBase { cCombatantSlot* FindSlotByKey(int, unsigned int*); };   // SPGonzago/SPCreatureBase.cpp
struct cSPCreatureBase_s00c1_c9f0 { int FUN_00c1d5e0(char, unsigned int, unsigned int); };   // SPGonzago/SPCreatureBase.cpp
class cMission { public: void FUN_00c30270(int); };        // SPGonzago/SPCreatureMissions.cpp
class cSPMissionManagerBase { public: cSPMissionManagerBase(); };   // SPGonzago/_at_00b70000.cpp
struct cVec3;
struct cHerd { bool f_00c6a020(); void Update_00c6d7c0(int ms); void SetTarget(const cVec3*); };   // SetTarget: SPGonzago/SPNest.cpp
class cGonzagoSubsystem { public: cGonzagoSubsystem(); ~cGonzagoSubsystem(); };   // SPGonzago/SPGonzagoSubsystem.cpp
namespace SP { class cIModelWorld; cIModelWorld* GonzagoModelWorld(); }   // SPGonzago/SPGonzagoAccessor.cpp
namespace SP { struct Vec3; class cNearNoun { public: const Vec3* GetPosition(); }; }   // SPGonzago/SPNest.cpp
struct cPlanetModel_s00b8_d190 { bool FUN_00b8d8a0(unsigned int, bool, unsigned int); };   // SPGonzago/_at_00b80000.cpp
struct Vec3_s00b82470;
struct cPlanetModel_s00b82470 { int ClassifyPoint(const Vec3_s00b82470*); };   // SPGonzago/SPPlanetModel.cpp
struct cTimeOfDay { void FUN_00bc2f70(int, void*); };      // SPGonzago/_at_00bc0000.cpp
struct cAgentOrder;
class cAgentOrderManager { public: cAgentOrder* FirstPending(); void DeactivateSlot(int); unsigned int FindSlot(int, int, int, int); };   // SPGonzago/_at_00bc0000.cpp
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };        // SPGonzago/SmallFunctions.cpp
struct cPlanet_s00c8_30f0 { void FUN_00c71560(unsigned int); };   // SPGonzago/SPPlanet.cpp
struct Planet_s00cf_4660 { bool Known(unsigned int*); };   // SPGonzago/SPPlanet.cpp
struct PlanetCls {  // SPGonzago/SPPlanet.cpp, _at_00c70000.cpp
    void FUN_00c73310();
    void FUN_00c73330();
    char FUN_00c744e0(unsigned int* k) { return ((Planet_s00cf_4660*)this)->Known(k); }  // 0x00c744e0
};
struct Sphere_s00d40cc0 { void ClearFlag(unsigned int id); };   // 0x00c77320 SPGonzago/MoreSmallFunctions.cpp
struct S_00c79f00 {  // defined in SPGonzago/SmallFunctions.cpp
    void set(int, int);  // 0x00c79f00
};
struct ObjV_s00c8_fee0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c8fee0();  // 0x00c8fee0
};
struct cFoodMatState_s00c9_0460 {  // defined in SPGonzago/SmallFunctions.cpp
    int IsEmpty();  // 0x00c90460
};
struct C9630_s00cc_9630 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void M();  // 0x00cc9630
};
struct Obj40_s00cd_57d0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void dtor_00cd57d0();  // 0x00cd57d0
};
struct CommunityEditor_s00d0_9660 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsActive();  // 0x00d09660
};
struct ModeStrategy_s00e3_1160 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetFlag(int);  // 0x00e31160
};
struct Tree00eb6280 {  // defined in SPGonzago/SmallFunctions.cpp
    void Erase(Node00eb6280*);  // 0x00eb6280
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct SlotMessage {  // defined in SPGonzago/SPCinematicManager.cpp
    SlotMessage* Construct(unsigned int);  // 0x00421c80
    void Destruct();                       // 0x00421cf0
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    bool UpdateProfile(cSpeciesProfile_s004d_f2d0*, const EA::ResourceMan::Key&);  // 0x004dfb50
}; }
struct CE_s00d0_fcc0 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void Deactivate(int, bool);  // 0x00d100b0
};
struct HashTableCtl {  // defined in SPGonzago/_at_00ba0000.cpp
    HashTableCtl* Reset();  // 0x00ba7bd0
};
struct CPlanet {  // defined in SPGonzago/SPPlanet.cpp
    void* FUN_00c71e70();  // 0x00c71e70, starts the planet simulation
};
namespace n00bb4f30 {  // defined in SPGonzago/_at_00bb0000.cpp
struct cStarItem;
struct cStarManager {
    void UpdateStarItem(cStarItem*, void*);  // 0x00bb5930
};
}
struct Item12;
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    void Insert(struct Item12*, const struct Item12*);  // 0x00b535d0
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct ScriptQueueVec {  // defined in SPBake/SPSkinPaintDistributeDescription.cpp
    ParticleSelectEntry* erase(ParticleSelectEntry*, ParticleSelectEntry*);  // 0x00530c80
};
struct C20 {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void clear();  // 0x007b1950
};
struct cSPUICursorManager {  // defined in Spui/SPUICursorManager.cpp
    bool SetLocalCursor(unsigned int);  // 0x00801bb0
};
namespace EA {
namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
}; } }
struct PaintSystemHost {  // defined in SPEditors/SPPlayModeBGMgr.cpp
    bool SetPlayMode(int);  // 0x00b1e410
};
struct cPlanetModel_s00b8_c330 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void UpdateMinimap(int, int, int);  // 0x00b8c330
};
struct TObj {  // defined in SPGonzago/_at_00b90000.cpp
    void FUN_00b9c250();  // 0x00b9c250
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct Mission {  // defined in SPGonzago/SPCreatureMissions.cpp
    void FUN_00c30270(int);  // 0x00c30270
};
namespace SP {
struct cTribe_s00c8_fbb0 {  // defined in SPGonzago/SPTribe.cpp
    void* GetChieftain();  // 0x00c8fd30
    void FUN_00c90470();  // 0x00c90470
}; }
struct cFeedbackTimerList {  // defined in SPGonzago/SPNpcTribeController.cpp
    void Broadcast();  // 0x00cc4fa0
};
struct cTribeDisplayStrategy_s00cc_c190 {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void NoteTribeMemberAdded(void*);  // 0x00ccc400
};
struct cTribeDisplayStrategy_s00cc_d050 {  // defined in SPGonzago/SPTribeDisplayStrategy.cpp
    void Deactivate();  // 0x00ccd050
};
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void*);  // 0x00e012b0
};
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUIMissions.cpp
    void ExpandMissionCard(int);  // 0x00e15b90
}; }
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    bool RemoveMissionCard(void*);  // 0x00e17fb0
    void* SetupMissionCard(void* mission, unsigned int a, unsigned int b, char c);  // 0x00e18200
};
struct cSPUITimeline_s00e3_a990 {  // defined in SPGonzago/SPUITimeline.cpp
    void HidePanels();  // 0x00e3b1f0
};
namespace SP {
struct cSpaceInventory {  // defined in SPEditors/SPCollectableItems.cpp
    bool FUN_00599440(int, int, int);  // 0x00599440
}; }
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    float* FUN_00b10200();  // 0x00b10200
    void FUN_00b10760(float, float, float);  // 0x00b10760
};
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
struct S_00c8e820 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x00c8e820
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct Loco_s00d2_0610 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetVelocity();  // 0x00d20610
};
struct Class12 {  // defined in SPGonzago/SPCommunityEditor.cpp
    void FUN_00d124e0(void*);  // 0x00d124e0
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
    void SetE84(void* archetype);  // 0x00c0c180
};
struct cCreatureBase_s00c2_3f80 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    bool FUN_00c24560();  // 0x00c24560
};
struct Stimuli {  // defined in SPGonzago/SPBehaviorTreeHelpers.cpp
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
};
struct IRefCountPtr { IRefCountPtr(EA::COM::IRefCount* p); };  // 0x00572660 (defined in SPGonzago/SPTribeDisplayStrategy.cpp)
struct DirtyState {  // defined in SPGonzago/SPCinematicManager.cpp
    void SetKey(DirtyStateKey const&);  // 0x00571d40
};
namespace SP {
struct cPollinator {  // defined in SPEditors/SPPollinator.cpp
    void UpdateProperty(unsigned int, EA::ResourceMan::Key const&);  // 0x0060d860
}; }
struct MissionMgr {  // defined in SPGonzago/SPMissionManagerBase.cpp
    void OnStrategyGone(unsigned int);  // 0x00b700f0
    bool HintClear(unsigned int);  // 0x00b707a0
};
struct NounObj3_s00c6_a020 {  // defined in SPGonzago/SmallFunctions.cpp
    bool Func_c6a020();  // 0x00c6a020
};
void operator delete[](void*);  // 0x00f47380
void*         NounManager();                                  // 0x00b3d300
void* PlanetModel();                                 // 0x00b3d350
void*         SimTicker();                                    // 0x00b3d330
void*         GameTimeManager();                              // 0x00b3d380
void*         GetCameraCtl();                                 // 0x00b3d280
void*         GetGameInputManager();                         // 0x00b3d250
static __forceinline void* FUN_00b3d400() { return SP::Timeline(); }
void*  FUN_00b3d300();                         // 0x00b3d300  SP::NounManager
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using EA::UTFWin::IWinProc;

// ---- items of slice s00ccfc20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* SP_GetGameTerrainCursor() throw(...);
struct cGameData; struct Vector3_s00cc_efb0; int GetTribeCursorID(cGameData*, const Vector3_s00cc_efb0*);           // 0x00ccefb0  GetTribeCursorID
void*  FUN_00bca2c0();                         // 0x00bca2c0  cAgentOrderManager::FirstPending
extern "C" void* DefaultVector3() throw(...);     // 0x006bb5e0
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }
void*  FUN_00b88590(void*, void*);                          // 0x00b88590 (thiscall)
void*  FUN_00c275b0(void*, int, void*, void*);              // 0x00c275b0 (thiscall)
struct VariantLocal { VariantLocal& SetVec31(const void* p); };  // 0x006a3570
struct StackVec {
    void**  mpBegin;    // +0x00
    void**  mpEnd;      // +0x04
    void**  mpCap;      // +0x08
    void*   mX0c;       // +0x0c
    void*   mX10;       // +0x10
    void*   mX14;       // +0x14
    void*   mBuf[16];   // +0x18
    void init()
    {
        mX14    = 0;
        mpBegin = &mBuf[0];
        mpEnd   = &mBuf[0];
        mpCap   = &mBuf[16];
    }
};
struct HeapVec {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
    void** mpCap;       // +0x08
};
struct CInput {
    void F_ccfc20(void* arg);                            // 0x00ccfc20
    void F_ccfcf0(void* vec, int key, void* a, void* b); // 0x00ccfcf0
    void F_cd07c0(void* a, void* b, void* c);            // 0x00cd07c0
    int  F_cd0830(void* arg);                            // 0x00cd0830
    void F_cd0950();                                     // 0x00cd0950
    void F_cd02d0(void* pos);                            // 0x00cd02d0
    int  F_cd0660(void* flags, void* pos, void* c);      // 0x00cd0660
};
// ---- items of slice s00ccfc20 end

// ---- items of slice s00cd45c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
struct Tribe_s00ce6260;
struct TribePlanner_s00ce6260 { void Attach(Tribe_s00ce6260* tribe, bool bSkipPlans); };   // 0x00ce6260
namespace SP { struct EngSub34 { float GetTotalAmount() const; }; }   // 0x00cee380 SPGonzago/_at_00ce0000.cpp
struct CActor_s00cd_45c0 {                                               // SP::cNearNoun-ish
    void*  FUN_00c6cbf0();                                    // 0x00c6cbf0
    void* GetPosition() { return (void*)((SP::cNearNoun*)this)->GetPosition(); }                                     // 0x00c6acc0
    void*  FUN_00c6bdc0();                                    // 0x00c6bdc0
    void FUN_00c69ff0(void* p) { ((::cHerd*)this)->SetTarget((const cVec3*)p); }                             // 0x00c69ff0
    void* FUN_00c22f50() { return ((SP::cSPCreatureCitizen*)this)->GetTribe(); }                                    // 0x00c22f50
    char   FUN_00cd0260();                                    // 0x00cd0260
    void* FUN_00bfc5f0() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                                    // 0x00bfc5f0 (GetPlayerTribe)
    void   FUN_00b16270();                                    // 0x00b16270
};
extern void*  g_appProps;                                     // 0x015fd918
extern void*  g_propList1581288;                               // 0x01581288
extern void*  g_testSystem;                                   // 0x015fd928
extern "C" uint32_t g_arr157f528[];                               // 0x0157f528
extern uint32_t g_arr14774d8[];                               // 0x014774d8
uint8_t g_157f524 = 1;                                    // 0x0157f524
uint8_t g_157f525 = 1;                                    // 0x0157f525
extern const float g_1485548;                                 // 0x01485548  1.5f
static const float g_14774d0 = 2500.0f;                                 // 0x014774d0  2500.0f
static const float g_1485720 = 1.0f;                                 // 0x01485720
extern void*  g_vt14774c4;                                    // 0x014774c4
#pragma intrinsic(sqrt)
#define NOINLINE __declspec(noinline)
struct cString {                                              // SP::cString (20 bytes)
    uint32_t mData[5];                                        // +0x00
    cString();                                                // 0x006b5060
    ~cString();                                               // 0x006b5240
    char* Load(int a, int b, int c);                          // 0x006b54b0
    const void* GetText();                                    // 0x006b55c0
};
struct UIWindowInterface;
void          SetTooltipText(UIWindowInterface* w, const wchar_t* text, void* arg, char flag); // 0x00806de0
void FreeButtonTable();  // 0x00d48ae0
void          FUN_00b16270(void* p);                          // 0x00b16270
void          FUN_00b13bb0(void* a, void* b);                 // 0x00b13bb0
static __forceinline void* FUN_00b6f0c0(int a) { return (void*)&SP::cSPIdentity::GetIDColor(a); }
cSPColorRGB*  AdjustColor(cSPColorRGB* out, float r, float g, float b, float minS, float minL); // 0x00b6e4b0
void          SetBaseColor(cSPColorRGB col);                  // 0x00b6f140
void          MarkNearestColors();                            // 0x00b6f180
uint32_t      FUN_00b316c0();                                 // 0x00b316c0 (superseded by CTimeMgr)
void PostTerrainAction(int kind, void* tgt);  // 0x00cd3ff0
bool          SegmentIntersectsSphere(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& center, float radius, float* outT); // 0x00700c80
uint32_t      ColorRGBToU32(const float* c);                  // 0x00458a40
struct CWinMgr;
void*         FUN_00920090();                                 // 0x00920090
void          cTribe_FishingRegister(void* tribe);            // 0x00c9b6d0
uint64_t      __stdcall __aulldiv(uint64_t a, uint64_t b);     // 0x011e0970
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860
struct CSub {                                                 // track subobject (own vfptr; vcall slot 0x54/0xac)
    void*    mpVtbl;                                          // +0x00
    uint32_t m04;                                             // +0x04 (state flags)
    uint32_t pad08[(0x5c - 0x08) / 4];
    uint8_t  m5c;                                             // +0x5c (kind)
};
struct CListNode {                                            // list node with an embedded CSub at +0xc0
    uint32_t pad00[0xc0 / 4];
    CSub     mSub;                                            // +0xc0
};
struct CInfoBlock {                                           // result payload (0x1c bytes) of FUN_00cd52e0
    int      m00;                                             // +0x00
    int      m04;                                             // +0x04
    int      m08;                                             // +0x08
    float    m0c;                                             // +0x0c
    float    m10;                                             // +0x10
    float    m14;                                             // +0x14
    int      m18;                                             // +0x18
    void     Set08(uint32_t value) { m08 = (int)value; }
};
struct CRetObj {                                              // object returned by FUN_007ec160
    uint32_t   pad00[0xc / 4];
    CInfoBlock* mpInfo;                                       // +0x0c
};
#define VSLOT(p, off)  ((*(void***)(p))[(off) / 4])
typedef void*  (__thiscall *TC1)(void*, int);
typedef void   (__thiscall *TC1v)(void*, int);
typedef void*  (__thiscall *TC2v)(void*, int, void*);
typedef char   (__thiscall *TC2b)(void*, int, int*);
typedef void   (__thiscall *TCCv)(void*, char*);
typedef void   (__thiscall *TCvi)(void*, void*, int);
typedef void*  (__thiscall *TC4)(void*, int, int, int, int);
struct cRefBase;
struct CRefHolder {                                           // cTribeViewHolder-ish
    void*     mpVtbl;                                         // +0x00
    void*     mp04;                                           // +0x04
    cRefBase* mp08;                                           // +0x08
    uint8_t   mb0c;                                           // +0x0c
    void* FUN_00cd4720(void* a, cRefBase* p);                 // 0x00cd4720
};
struct CIcon {                                                // tribe icon widget
    void FUN_00b13bb0(void* a);                               // 0x00b13bb0
    void FUN_00b16270();                                      // 0x00b16270
};
struct CTribeMode {
    void FUN_00cd50b0(void* member, int a);                   // 0x00cd50b0
};
struct CExtBC3170 { void call(); };                           // 0x00bc3170
struct CExtF67D90 { __forceinline void* call() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };                          // 0x00f67d90
struct CDisplayStrategy {                                     // SP::cTribeDisplayStrategy
    void  attach(void* a);                                    // 0x00ccc400
    void  detach(void* a);                                    // 0x00ccbb60
};
struct CIdLookup {
    virtual void  v00();                                      // +0x00
    virtual void  v04();                                      // +0x04
    virtual void  v08();                                      // +0x08
    virtual void* get(int id);                                // +0x0c
};
struct cRefBase {
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
// ---- items of slice s00cd45c0 end

// ---- items of slice s00cd5550 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_fltmax = 3.4028234663852886e+38f;         // 0x01477430
extern "C" const float   gTokenValue;    // 0x0158133c
extern const float   kFlagellaTurnSpeed;    // 0x01473c70
extern const float   g_flt_1486110;    // 0x01486110
extern const float   g_flt_15812dc;    // 0x015812dc
extern "C" float         g_1559bdc[];      // 0x01559bdc float table (stride 2 floats)
void*                gpSimSingleton;   // 0x0169b054 SimSingleton
extern unsigned char g_rand_1601760[];  // 0x01601760 random LCG
extern const char    g_StrSimulator[];     // 0x013f09b4 "Simulator"
static const char g_StrSimSingleton[] = "Simulator/SimSingleton";  // 0x0145f924 "Simulator/SimSingleton"
struct Stream;                      // EA::IO::IStream-like, slots 0x18/0x1c/0x20
struct Stream {
virtual void k0();
virtual void k1();
virtual void k2();
virtual void k3();
virtual void k4();
virtual void k5();
virtual void k6();
    virtual void End_1c();          // 0x1c
    virtual EA::ResourceMan::Record* Get_20();  // 0x20
};
struct RefObj {                     // simple refcounted: AddRef slot 0, Release slot 1
virtual void AddRef();
virtual void Release();
};
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
struct RefMgr {                     // AddRef slot 1, Release slot 2, Update slot 7(0x1c); size 0x98
    RefMgr();
    __forceinline void* operator new(size_t n, const char* tag, int a, int b, int c, int d) { return ::operator new[](n, tag, a, (unsigned)b, (const char*)c, d); }
virtual void v0();
virtual void AddRef();
virtual void Release();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void Update_1c();       // 0x1c
    virtual void SendMsg_20();      // 0x20
    uint32_t pad[0x25];             // +0x24..+0x97  (vptr 4 + 0x94 = 0x98)
};
extern unsigned char g_vt14774c4_s00cd_5550;      // 0x014774c4 element vtable
extern "C" const RwVector3 g_v3_169b360;  // 0x0169b360
extern "C" const RwVector3 g_v3_169b36c;  // 0x0169b36c
void  EA_Messaging_RemoveHandler(void* h, void* a, void* b, void* c, void* d);  // 0x00571db0
namespace SP { class cSPEditorSpeciesManager; cSPEditorSpeciesManager* GetSpeciesManagerInstance(); }  // 0x00401090
namespace SP { void* GetActivePlanet(); }              // 0x01021260
__forceinline void* FUN_01021260() { return SP::GetActivePlanet(); }
void* FUN_01021230();                                // 0x01021230
void* interface_cast_0xd1c610(void* p, int a);       // 0x00d1c610
extern "C" void* SpeciesArchetypes() throw(...);      // 0x00d1e660
__forceinline void* FUN_00d1e660() { return SpeciesArchetypes(); }
namespace SP { float GetPropertyFloat(const cPropertyList* props, unsigned int hash, float def); }  // 0x004e1c70
__declspec(noalias) void* FUN_0059aed0(float* out, const void* a, const void* b); // 0x0059aed0
struct SimSingleton { void* Init(); };                  // 0x00cc5a70 ctor helper (returns this)
struct C20Obj { void clear(); };                       // 0x007b1950 ?clear@C20
struct cTribeDisplayStrategy { void Activate(); void Deactivate(); void SetCreaturePosseIcon(void* citizen, int tool); };   // 0x00ccd050, 0x00cca880
struct Obj1c8 { void Method(); };                       // 0x00bc21c0
class cUIHints;
cUIHints* FUN_0067cac0(void);                        // 0x0067cac0  returns the UI hints manager singleton
void* SP_GetCamRotateTrigger();                      // 0x00cd3e60
void  FUN_00b706a0(void* self, uint32_t hash);       // 0x00b706a0 (thiscall ret 4)
struct Tribe; bool __fastcall FUN_00c8e850(Tribe* self);              // 0x00c8e850
bool __fastcall FUN_00c8e870(Tribe* self);              // 0x00c8e870
int __fastcall Tribe_GetMaxPopulation(Tribe* self);                 // 0x00c8eae0
class cVarListSerializer {
public:
    uint32_t mData[0x26e];
    cVarListSerializer(void* varList, void* a, int b);  // 0x00692f90
    bool Serialize(Stream* s);                          // 0x00692900
};
namespace SP { RwVector3* normalized_safe(RwVector3* out, const RwVector3* in); }  // 0x00449c20
struct cHintMgr;
struct cRefObj_s00cd_68d0;
namespace SP { struct TribeObjectTable; }
struct cLocalInputState_s00cd_7530 {
    char mPad00[0x40];

    void OnMouseWheel(int delta, float x, float y, int flags);   // 0x00697b40
};
struct cSPTimer {
    uint32_t data[8];
    bool IsRunning_00feba90();
    uint64_t GetElapsedTime_00bc3190();
    void Stop_00bc3170();
    void Reset();                       // 0x00bc3170 (s00cd68d0's Teardown)
};
typedef eastl::vector<cSPVector3, eastl::sp_vector_allocator> TribePath;
class cTribeModeStrategy {
public:
    uint32_t pad00[1];             // +0x00
    int      mState4;              // +0x04  (read by FUN_00cd6800's switch, s00cd6800)
    uint32_t mHandler08;           // +0x08  (this+8 is the handler registered with the messaging server)
    uint32_t pad0c[5];             // +0x0c..+0x1f
    eastl::vector<TribePath, eastl::sp_vector_allocator> mTribePaths; // +0x20
    uint32_t pad34[3];             // +0x34..+0x3f
    unsigned char* mPtr_40;        // +0x40
    unsigned char* mPtr_44;        // +0x44
    uint32_t pad48[0x54];          // +0x48..+0x197
    bool mbAllowAllObjects;        // +0x198
    unsigned char pad199[3];       // +0x199..+0x19b
    cRefBase* mpObj19c;            // +0x19c
    uint32_t pad1a0;               // +0x1a0
    unsigned char mbTutorial_1a4;  // +0x1a4
    unsigned char pad1a5[3];       // +0x1a5..+0x1a7
    cSPTimer mTimer1a8;            // +0x1a8
    void* mp_1c8;                  // +0x1c8
    void* mp_1cc;                  // +0x1cc  (first RemoveHandler arg)
    void* mp_1d0;                  // +0x1d0
    void* mp_1d4;                  // +0x1d4
    void* mp_1d8;                  // +0x1d8
    void* mp_1dc;                  // +0x1dc
    cLocalInputState_s00cd_7530 mInput1e0;   // +0x1e0
    uint32_t pad220[2];            // +0x220..+0x227
    unsigned char mb_228;          // +0x228
    unsigned char pad229[7];       // +0x229..+0x22f
    void* mp_230;                  // +0x230
    uint32_t pad234[2];            // +0x234..+0x23b
    void* mp_23c;                  // +0x23c
    void* mp_240;                  // +0x240
    uint32_t pad244[1];            // +0x244..+0x247
    unsigned char pad248;          // +0x248
    unsigned char mb_249;          // +0x249
    unsigned char mb_24a;          // +0x24a
    unsigned char pad24b[5];       // +0x24b..+0x24f
    cRefBase* mpObj250;            // +0x250
    cRefBase* mp_254;              // +0x254
    uint32_t pad258[0x4f];         // +0x258..+0x393
    void* mp_394;                  // +0x394  mission manager / next strategy
    void* mp_398;                  // +0x398  effect object (s00cd68d0's Teardown)
    uint32_t pad39c[1];            // +0x39c..+0x39f
    unsigned char pad3a0;          // +0x3a0
    unsigned char mb_3a1;          // +0x3a1
    unsigned char mb_3a2;          // +0x3a2
    unsigned char mb_3a3;          // +0x3a3  (read by F_cd5e40's GetTribeCursorID path)
    unsigned char pad3a4[4];       // +0x3a4..+0x3a7 (the earlier landing's trailing pad)

    char          Init(int);                       // 0x00cd4c70
    void          SetTrackHut(char enable);        // 0x00cd4bc0
    void          FUN_00cd4e10();                  // 0x00cd4e10
    char          FUN_00cd4d50();                  // 0x00cd4d50
    void          NotifyDataCreated(CIdLookup* obj);    // 0x00cd5010
    void          NotifyDataDestroyed(CIdLookup* obj);  // 0x00cd5070
    void          FUN_00cd53e0();                  // 0x00cd53e0
    void          FUN_00cd54c0();                  // 0x00cd54c0
    bool          FUN_00cd54f0();                  // 0x00cd54f0
    unsigned char F_cd5550();
    bool          Write(SP::cIObjectDatabaseOStream* pStream);
    void          F_cd56e0();
    bool          F_cd5750();
    bool          F_cd5e40();
    void          F_cd6390(unsigned char enable);
    void          F_cd6130(uint32_t id);
    void          FUN_00cd6800();   // 0x00cd6800
    void          Teardown();       // 0x00cd68d0
    cHintMgr*     GetHintMgr();     // 0x0067caf0
    bool          HasObject(unsigned int id);   // 0x00cd6e40
    bool          IsObjectAllowed(unsigned int id);   // 0x00cd6ef0
    void          OnMouseWheel(int delta, float x, float y, int flags);   // 0x00cd7530
    void          ShowTribeUI();                      // 0x00cd7770
    void          RaiseEvent(uint32_t eventHash);     // 0x00cd6980 (the slice's SignalTribeEvent)

    // the embedded cSPTimer at +0x1a8 (s00cd68d0's Teardown calls Reset); cSPTimer is defined later in this file
    void Timer_Reset() { ((SP::cSPTimer*)&mTimer1a8)->Reset(); }
    // the ID->object hashtable at +0xa8 (s00cd6e40's HasObject); SP::TribeObjectTable is its slice-defined view
    SP::TribeObjectTable& Objects() { return *(SP::TribeObjectTable*)((char*)this + 0xa8); }
    bool AllowAllObjects() { return mbAllowAllObjects; }           // s00cd6ef0's gate at +0x198
    cLocalInputState_s00cd_7530* mInput7530() { return &mInput1e0; }  // s00cd7530's input state
};
struct TribeVec {
    unsigned char* mpBegin;  // +0
    unsigned char* mpEnd;    // +4
    unsigned char* mpCap;    // +8
};
typedef bool (__cdecl *TribePred)(void* elem);
struct Elem16 { virtual void AddRef_0(); virtual void Write_4(Stream* s); virtual void Release_8(); };
struct ElemRef {
    void* mpVtbl;             // +0
    uint32_t m4;              // +4
    RefObj* volatile mp8;     // +8  (volatile reproduces cl's load ordering)
    unsigned char m0c;        // +0xc
};
struct LeaderSub {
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
    virtual RwVector3* GetPos();            // +0x2c
    virtual float*      GetQuat();           // +0x30
};
struct LeaderObj { unsigned char mPad00[0xc0]; LeaderSub mSub; };   // sub-object at +0xc0
struct RandLCG  { __forceinline uint32_t Uniform(uint32_t range) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(range); } };              // 0x00a68fb0  thiscall
struct SysObj   { unsigned char mPad00[0x24]; void* mp24; };
struct Holder   { unsigned char mPad00[0x130]; void* mp130; };
struct FxSub {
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
    virtual void Apply(RwVector3* v);       // +0x38
};
struct FxObj {
    unsigned char mPad00[0x34];
    FxSub         mSub34;                    // +0x34
    unsigned char mPad38[0x124 - 0x38];      // +0x38..+0x123
    unsigned char mb124;                     // +0x124
    unsigned char mPad125[3];                // +0x125..+0x127
    void*         mp128;                     // +0x128
    uint32_t      mPad12c;                   // +0x12c
    uint32_t      m130;                      // +0x130
};
struct SettingObj { void Method(); };                              // 0x004df420
struct MgrA       { void* Get(uint32_t hash, RefObj** out); };     // 0x00c8b370
struct MgrB       { void* Get_713e0(); };                          // 0x00c713e0
struct PropObj {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual unsigned char GetProp(uint32_t hash, RefObj** out);    // +0x24
};
struct PropValue { unsigned char mPad00[0x12]; uint16_t mType; };
struct PMObj     { void Method_8d8a0(void* e, int a, int b) { ((cPlanetModel_s00b8_d190*)this)->FUN_00b8d8a0((uint32_t)e, a != 0, b); } };     // 0x00b8d8a0
struct cTribeSensors {
    unsigned char Test1() { return FUN_00c8e870((Tribe*)this); }                       // 0x00c8e870  thiscall
    unsigned char Test2() { return FUN_00c8e850((Tribe*)this); }                       // 0x00c8e850  thiscall
};
struct WorldObj {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual void Notify(RefObj* p, int v);       // +0x18
};
struct XformMsg {
    uint16_t mFlags;    // +0x00
    uint16_t mCount;    // +0x02
    float    mX, mY, mZ; // +0x04
    uint32_t mPad10;    // +0x10
    float    mMatrix[9]; // +0x14
    void ctor();
};
struct HashElem {
    uint32_t pad0;          // +0x00
    unsigned char* mp4;     // +0x04
    unsigned char* mp8;     // +0x08
    uint32_t m0c;           // +0x0c
    __forceinline void DoFreeNodes(unsigned char* a, unsigned char* b) { ((HashBase*)this)->DoFreeNodes(a, (unsigned int)b); }  // 0x00a1b6c0 (thiscall)
    void Clear();
};
// ---- items of slice s00cd5550 end

// ---- items of slice s00cd6680 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char u8;
typedef unsigned int  u32;
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
struct cPosseInfo {
    eastl::string16 mName;                // 0x00
    float    mHealthPoints;        // 0x10
    void*    mpArchetype;          // 0x14
    void*    mpProfile;            // 0x18
};
struct cEntry {
    virtual void Destroy();      // 0x00
    virtual void Release();      // 0x04
};
struct cOwner {
    virtual void v00();                     // 0x00
    virtual void v01();                     // 0x04
    virtual void v02();                     // 0x08
    virtual void v03();                     // 0x0c
    virtual void v04();                     // 0x10
    virtual void v05();                     // 0x14
    virtual void v06();                     // 0x18
    virtual void v07();                     // 0x1c
    virtual EA::ResourceMan::Record* GetInner();             // 0x20
    virtual void v09();                     // 0x24
    virtual void SetProperty(u32 id, void* value, int flags);  // 0x28
};
static inline const int& MinInt(const int& a, const int& b)
{
    return (b < a) ? b : a;
}
// ---- items of slice s00cd6680 end

// ---- items of slice s00cd75f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* operator_new(uint32_t size, const char* name, int a, int b, int c, int d) { return ::operator new[](size, name, a, (unsigned)b, (const char*)c, d); }  // 0x00f473a0
extern "C" void GameDataVectorBaseCtor();                    // 0x00b1e540
namespace Simulator {
struct tGameDataVectorT {
    void*    mpVtable;                                       // +0x00
    uint32_t mValue04;                                       // +0x04
    uint32_t mValue08;                                       // +0x08
    uint32_t mValue0c;                                       // +0x0c
};  // namespace Simulator
}
struct cGameInputManager_s00cd75f0;
struct cTerrainSphere_s00cd75f0 {
    bool __thiscall Contains(uint32_t key) { return ((cHashTableD*)this)->Contains(key); }                  // 0x00c772c0
};
struct cNounManager_s00cd75f0 {
    __forceinline cTerrainSphere_s00cd75f0* GetCurrentTerrainSphere() { return (cTerrainSphere_s00cd75f0*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } // 0x00f67d90
};
static __forceinline cGameInputManager_s00cd75f0* GameInputManager_s00cd_75f0() { return (cGameInputManager_s00cd75f0*)SP::GameInputManager(); }      // 0x00b3d250
static __forceinline cNounManager_s00cd75f0* NounManager_s00cd_75f0() { return (cNounManager_s00cd75f0*)SP::NounManager(); }           // 0x00b3d300
extern "C" bool VerbTray_HandleKeyPress(int key) throw(...);   // 0x00d4a4a0
struct cGameInputManager_s00cd75f0 {
    virtual void v00();                                     // +0x00
    virtual void v01();                                     // +0x04
    virtual void v02();                                     // +0x08
    virtual void v03();                                     // +0x0c
    virtual void v04();                                     // +0x10
    virtual void v05();                                     // +0x14
    virtual bool v06(uint32_t key);                         // +0x18
    virtual void v07();                                     // +0x1c
    virtual void v08();                                     // +0x20
    virtual void v09();                                     // +0x24
    virtual void v10();                                     // +0x28
    virtual void v11();                                     // +0x2c
    virtual void v12();                                     // +0x30
    virtual void v13();                                     // +0x34
    virtual void v14();                                     // +0x38
    virtual void v15();                                     // +0x3c
    virtual void v16();                                     // +0x40
    virtual bool v17(int key, int modifiers);               // +0x44
    virtual void v18();                                     // +0x48
    virtual bool v19(int key, int modifiers);               // +0x4c
};
struct cTribeModeStrategy_s00cd75f0 {
    bool __thiscall HasEvent(uint32_t eventHash);            // 0x00cd4460
    void __thiscall RaiseEvent(uint32_t eventHash);          // 0x00cd6980
    bool __thiscall OnInput(int key, int modifiers);          // 0x00cd75f0
};
// ---- items of slice s00cd75f0 end

// ---- items of slice s00cd8e70 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct cSPCreatureBase_s00cd_8e70;
}
namespace SP {
struct cLoco;
}
namespace SP {
struct CreatureList {                                   // eastl::vector<cSPCreatureBase*>
    cSPCreatureBase_s00cd_8e70** mpBegin;                          // +0x00
    cSPCreatureBase_s00cd_8e70** mpEnd;                            // +0x04
    cSPCreatureBase_s00cd_8e70** mpCapacity;                       // +0x08
    int size() const { return mpEnd - mpBegin; }
};
}
namespace SP {
template <int N> struct SlotsBefore : SlotsBefore<N - 1> { virtual void Slot(SlotsBefore<N>*); };
template <> struct SlotsBefore<0> {};
struct TribePoliticalSlots : SlotsBefore<19> { virtual uint32_t GetPoliticalID(); };                     // +0x4c
template <int N, class Base> struct MoreSlots : MoreSlots<N - 1, Base> { virtual void Slot(MoreSlots<N, Base>*); };
template <class Base> struct MoreSlots<0, Base> : Base {};
struct cTribe_s00cd_8e70 : MoreSlots<16, TribePoliticalSlots> {
    virtual const CreatureList& GetMembers();           // +0x90

    uint32_t mPad04[0x8c];                              // +0x04 .. +0x233
    uint32_t mPoliticalID;                              // +0x234
};
}
namespace SP {
struct cGameNounManager_s00cd_8e70 {
    cTribe_s00cd_8e70* GetPlayerTribe() { return (cTribe_s00cd_8e70*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                           // 0x00bfc5f0
};
}
namespace SP {
struct CreatureCombatant : SlotsBefore<16> {
    virtual void SetHealthPoints(float healthPoints);   // +0x40
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual bool CanBeSelected();                       // +0x50
};
}
namespace SP {
struct CreatureReferenceSlots {
    virtual void AddRef();                              // +0x00
    virtual void Release();                             // +0x04
};
struct CreaturePoliticalSlots : MoreSlots<16, CreatureReferenceSlots> { virtual void SetPoliticalID(uint32_t politicalID); };   // +0x48
struct CreatureSelectableSlots : MoreSlots<32, CreaturePoliticalSlots> { virtual void SetSelectable(int selectable); };         // +0xcc
struct cSPCreatureBase_s00cd_8e70 : MoreSlots<5, CreatureSelectableSlots> {
    virtual void SetIDColor(const cSPColorRGB& color);  // +0xe4

    uint32_t mPad04[47];                                // +0x04 .. +0xbf
    CreatureCombatant mCombatant;                       // +0xc0
    uint32_t mPadC4[0x29d];                             // +0xc4 .. +0xb37
    eastl::string16 mCreatureName;                      // +0xb38
};
}
namespace SP {
}
namespace SP {
class cTribeModeStrategy_s00cd_8e70;
}
namespace SP {
}
namespace SP {
static __forceinline cGameNounManager_s00cd_8e70* NounManager_s00cd_8e70() { return (cGameNounManager_s00cd_8e70*)SP::NounManager(); }                // 0x00b3d300
}
namespace SP {
}
namespace SP {
bool __cdecl FUN_0064f350(uint32_t group, uint32_t id, int mode);  // 0x0064f350
}
namespace SP {
bool __cdecl GetPropertyAsUint32Array(uint32_t group, uint32_t id, uint32_t* count, uint32_t* list); // 0x00401100
}
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int n); }  // 0x00921340
struct PoolRehashPolicy { int GetBucketCount(int n); };  // 0x009213c0
namespace SP {
struct FixedPoolDesc {                                  // eastl::fixed_hashtable_allocator
    void* mpHead;                                       // +0x00
    void* mpNext;                                       // +0x04
    void* mpPoolBegin;                                  // +0x08
    void* mpPoolEnd;                                    // +0x0c
    uint32_t mnNodeSize;                                // +0x10
    void* mpBuckets;                                    // +0x14
};
struct TribeRehashPolicy {                              // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" void* __fastcall ZeroLocalInputState(void* p) throw(...);  // 0x00697960
}
// The eastl::set layout for pointer keys.
struct UniqueKeys {};
struct PointerSet {
    struct InsertResult { void* mpNode; bool mbInserted; };

    uint32_t                 mCompare;                  // +0x00
    eastl::rbtree_node_base  mAnchor;                   // +0x04
    uint32_t                 mnSize;                    // +0x14
    uint32_t                 mAllocator;                // +0x18

    PointerSet() : mAnchor(), mnSize(0)
    {
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
namespace SP {
struct CreatureRef {                                    // EA::AutoRefCount<cSPCreatureBase>
    cSPCreatureBase_s00cd_8e70* mpObject;
    CreatureRef(cSPCreatureBase_s00cd_8e70* p) : mpObject(p) { if (p) p->AddRef(); }
    ~CreatureRef() { if (mpObject) mpObject->Release(); }
};
struct SelSet : PointerSet {                            // eastl::set<EA::AutoRefCount<cSPCreatureBase> >
    SelSet() {}
    ~SelSet() { ((::Tree00eb6280*)this)->Erase((Node00eb6280*)mAnchor.mpNodeParent); }
    InsertResult DoInsertValue(cSPCreatureBase_s00cd_8e70* const& creature, UniqueKeys);   // 0x00eb62c0
    InsertResult insert(cSPCreatureBase_s00cd_8e70* const& creature) { return DoInsertValue(creature, UniqueKeys()); }
};
}
namespace SP {
}
namespace SP {
struct TribeSub {                                       // lives at strategy + 0xa8
    uint32_t m00;                                       // +0x00
    uint32_t m04;                                       // +0x04
    uint32_t m08;                                       // +0x08
    uint32_t m0c;                                       // +0x0c
    TribeRehashPolicy mRehashPolicy;                    // +0x10
    uint32_t mPad1c[6];                                 // +0x1c .. +0x33
    uint32_t m34;                                       // +0x34
    uint32_t mPad38[9];                                 // +0x38 .. +0x5b
    uint32_t mPoolBegin;                                // +0x5c
    uint32_t mPad60[0x16];                              // +0x60 .. +0xbb
    uint32_t mPoolEnd;                                  // +0xbc

    TribeSub* Init(int arg1, int arg2);                 // 0x00cd91e0
    void Configure(uint32_t bucketCount, int hash, int* modRange, int* rangedHash, int equal,
                   int* useFirst, FixedPoolDesc* pool);  // 0x00cd6560
    void GrowTo(uint32_t n);                            // 0x00b5d220
};
}
namespace SP {
extern char VT_1477530[];
extern char VT_14426a0[];
extern char VT_13eb394[];
extern char VT_1477668[];
extern char VT_1477648[];
extern char VT_1477640[];
extern char VT_14775f0[];
extern char VT_14775e8[];
// The strategy's four bases: game mode strategy, input and message interfaces, and the subsystem at +0xc.
template <int N> struct VtableSlot { void* mpVtbl; explicit VtableSlot(void* vtable) : mpVtbl(vtable) {} };
struct SubsystemBase {
    void*    mpVtbl3;                                   // +0x0c
    void*    mpVtbl4;                                   // +0x10
    uint32_t mSubsystem[5];                             // +0x14
    SubsystemBase() { ((::cGonzagoSubsystem*)this)->::cGonzagoSubsystem::cGonzagoSubsystem(); }
};
struct GameModeStrategyBases : VtableSlot<0>, VtableSlot<1>, VtableSlot<2>, SubsystemBase {
    GameModeStrategyBases() : VtableSlot<0>(VT_1477530), VtableSlot<1>(VT_14426a0), VtableSlot<2>(VT_13eb394)
    {
        VtableSlot<0>::mpVtbl = VT_1477668;
        VtableSlot<1>::mpVtbl = VT_1477648;
        VtableSlot<2>::mpVtbl = VT_1477640;
        mpVtbl3 = VT_14775f0;
        mpVtbl4 = VT_14775e8;
    }
};
struct GameModeStrategyVirtuals : SlotsBefore<25> {
    virtual SelSet GetSelectedCreatureSet();             // +0x64 0x00cd9ce0
};
struct cLocalInputState_s00cd_8e70 {
    uint32_t mData[0x48 / 4];                           // 0x48 bytes
    cLocalInputState_s00cd_8e70() { ZeroLocalInputState(this); }
};
struct TribeSubHash { TribeSubHash() {} };
struct TribeSubEqual { TribeSubEqual() {} };
struct TribeSubMap : TribeSub {
    uint32_t mPadbc[0x34 / 4];                          // +0xbc
    TribeSubMap()
    {
        int hash, equal;
        { TribeSubHash f; hash = (int)&f; }
        { TribeSubEqual g; equal = (int)&g; }
        Init(hash, equal);
    }
};
struct PosseVector {                              // eastl::fixed_vector<cPosseInfo, 4>
    cPosseInfo* mpBegin;                                // +0x00
    cPosseInfo* mpEnd;                                  // +0x04
    cPosseInfo* mpCapacity;                             // +0x08
    uint32_t     mAllocator[2];                         // +0x0c
    uint32_t     m14;                                   // +0x14
    cPosseInfo   mBuffer[4];                            // +0x18
    PosseVector()
    {
        m14 = 0;
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 4;
    }
};
struct TribeWordVector {                                // eastl::vector
    void*    mpBegin;                                   // +0x00
    void*    mpEnd;                                     // +0x04
    void*    mpCapacity;                                // +0x08
    uint32_t mAllocator[2];                             // +0x0c
    TribeWordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct TribeRef {                                       // EA::AutoRefCount
    void* mpObject;
    TribeRef() : mpObject(0) {}
};
class cTribeModeStrategy_s00cd_8e70 : public GameModeStrategyBases {
public:
    SelSet GetSelectedCreatureSet();                    // 0x00cd9ce0, slot +0x64 of the primary vtable

    bool     mbInCityHallEditor;                        // +0x28
    bool     mbInAccessoryEditor;                       // +0x29
    TribeWordVector m2c;                                // +0x2c
    TribeWordVector m40;                                // +0x40
    uint32_t m54;                                       // +0x54
    ::SP::cGonzagoTimer mTimer;                         // +0x58
    uint32_t m78;                                       // +0x78
    TribeWordVector m7c;                                // +0x7c
    uint32_t m90;                                       // +0x90
    TribeWordVector m94;                                // +0x94
    TribeSubMap mSub;                                   // +0xa8
    bool     mb198;                                     // +0x198
    TribeRef m19c;                                      // +0x19c
    float    m1a0;                                      // +0x1a0
    bool     mb1a4;                                     // +0x1a4
    ::SP::cGonzagoTimer mTimer2;                        // +0x1a8
    TribeRef m1c8;                                      // +0x1c8
    uint32_t m1cc;                                      // +0x1cc
    uint32_t m1d0;                                      // +0x1d0
    uint32_t m1d4;                                      // +0x1d4
    uint32_t m1d8;                                      // +0x1d8
    uint32_t m1dc;                                      // +0x1dc
    cLocalInputState_s00cd_8e70 mInput;                 // +0x1e0
    bool     mb228;                                     // +0x228
    uint32_t m22c;                                      // +0x22c
    int32_t  m230;                                      // +0x230
    int32_t  m234;                                      // +0x234
    uint32_t m238;                                      // +0x238
    TribeRef m23c;                                      // +0x23c
    TribeRef m240;                                      // +0x240
    uint32_t m244;                                      // +0x244
    bool     mb248;                                     // +0x248
    bool     mb249;                                     // +0x249
    bool     mb24a;                                     // +0x24a
    uint32_t m24c;                                      // +0x24c
    TribeRef m250;                                      // +0x250
    TribeRef m254;                                      // +0x254
    TribeRef m258[20];                                  // +0x258
    TribeRef m2a8[20];                                  // +0x2a8
    TribeRef m2f8;                                      // +0x2f8
    uint32_t m2fc;                                      // +0x2fc
    uint32_t m300;                                      // +0x300
    PosseVector mPosse;                                 // +0x304
    uint32_t m38c;                                      // +0x38c
    uint32_t m390;                                      // +0x390
    TribeRef m394;                                      // +0x394
    TribeRef m398;                                      // +0x398
    TribeRef m39c;                                      // +0x39c
    bool     mb3a0;                                     // +0x3a0
    uint8_t  m3a1;                                      // +0x3a1
    uint8_t  m3a2;                                      // +0x3a2
    uint8_t  mb3a3;                                     // +0x3a3

    cTribeModeStrategy_s00cd_8e70();                    // 0x00cd9a10
    void InitFromCreatureMode();                        // 0x00cd8e70
    uint32_t GetSelectedCreatureCount();                // 0x00cd91b0
};
}
namespace SP {
struct Elem12 {
    uint32_t m00, m04, m08;
};
}
namespace SP {
void __stdcall GrowVec12(Elem12* end, const Elem12* v); // 0x00b535d0
}
namespace SP {
struct Vec12 {
    Elem12* mpBegin;                                    // +0x00
    Elem12* mpEnd;                                      // +0x04
    Elem12* mpCapacity;                                 // +0x08
    void push_back(const Elem12& v);
};
}
namespace SP {
struct Elem16_s00cd_8e70 {
    void*    mpVtable;                                  // +0x00
    void*    mp04;                                      // +0x04
    void*    mp08;                                      // +0x08
    uint8_t  mb0c;                                      // +0x0c
};
}
struct ElemRef;
ElemRef* CopyCtorRange(ElemRef* first, ElemRef* last, ElemRef* dst);       // 0x00cd5a40
ElemRef* AssignRange(ElemRef* first, ElemRef* last, ElemRef* dst);         // 0x00cd5a90
ElemRef* CopyBackwardRange(ElemRef* first, ElemRef* last, ElemRef* dst);   // 0x00cd5af0
struct T_00cd4540;
extern "C" T_00cd4540* FUN_00cd4540(T_00cd4540* first, T_00cd4540* last, T_00cd4540* dest) throw(...);
namespace SP {
inline void* __cdecl FUN_00cd5a90(Elem16_s00cd_8e70* a, Elem16_s00cd_8e70* b, Elem16_s00cd_8e70* c) { return ::AssignRange((ElemRef*)a, (ElemRef*)b, (ElemRef*)c); }       // 0x00cd5a90
}
namespace SP {
inline void __cdecl FUN_00cd5af0(Elem16_s00cd_8e70* a, Elem16_s00cd_8e70* b, Elem16_s00cd_8e70* c) { ::CopyBackwardRange((ElemRef*)a, (ElemRef*)b, (ElemRef*)c); }       // 0x00cd5af0
}
namespace SP {
inline void* __cdecl FUN_00cd5a40(Elem16_s00cd_8e70* a, Elem16_s00cd_8e70* b, Elem16_s00cd_8e70* c) { return ::CopyCtorRange((ElemRef*)a, (ElemRef*)b, (ElemRef*)c); }       // 0x00cd5a40
}
namespace SP {
inline void __cdecl FUN_00cd4540(Elem16_s00cd_8e70* a, Elem16_s00cd_8e70* b, Elem16_s00cd_8e70* c) { ::FUN_00cd4540((T_00cd4540*)a, (T_00cd4540*)b, (T_00cd4540*)c); }       // 0x00cd4540
}
namespace SP {
void* __cdecl FUN_00f40000(uint32_t size);                         // operator new (EASTL)
}
namespace SP {
struct Vec16 {
    typedef Elem16_s00cd_8e70 Elem;
    Elem* mpBegin;                                                 // +0x00
    Elem* mpEnd;                                                   // +0x04
    Elem* mpCapacity;                                              // +0x08
    Elem* DestroyRange(Elem* first, Elem* last);                   // 0x00cd9440 erase(first, last)
    void InsertOne(Elem* pos, Elem* v);                            // 0x00cd9490
};
}
// ---- items of slice s00cd8e70 end

// ---- items of slice s00cdab10 begin (TODO(rewrite): local stubs, replace by canonical classes)

typedef int            s32;
typedef float          f32;
#define VT(p)   (*(void***)(p))
#define MOPS(p) ((COps*)(p))
struct TotemPole { void AddSegment(unsigned int nMode, const RwVector3& rColor); };   // 0x00c8dc10, defined in SPGonzago/SPOrnament.cpp
struct PlannerShutdown { void Shutdown(); };   // 0x00ce0a20 cTribePlanner::Shutdown
struct COps {
    void* FUN_00bfc5f0() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                          // 0x00bfc5f0 GetPlayerTribe
    void* FUN_00c90460();                          // 0x00c90460
    void* FUN_00c8e820();                          // 0x00c8e820 GetSlot0
    __forceinline void* FUN_00f67d90() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                          // 0x00f67d90 GetCurrentTerrainSphere
    void* FUN_00b21340(void*, void*, void*, void*, void*); // 0x00b21340 GetGameDataVector
    void  FUN_00676e90(u32, u32);                  // 0x00676e90 AutoTest
    void  FUN_00b48770(u32);                       // 0x00b48770
    f32   FUN_00e3f7a0(u32 key);                   // 0x00e3f7a0 (ret 4)
    f32   FUN_00d05a20(void*, void*, void*);       // 0x00d05a20 CalculateRelationshipAbsolute
    void  FUN_00ad7a30(void*, void*);              // 0x00ad7a30 cActionTarget ctor
    __forceinline void FUN_00ad7ad0() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }  // 0x00ad7ad0 cActionTarget dtor
    void  FUN_00adde90(u32, void*, void*);         // 0x00adde90 cStringContext
    __forceinline void* FUN_00ae0930(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) { return (void*)((cTriggerMgr*)this)->PostTrigger(a, b, c, (unsigned int*)d, e, f); } // 0x00ae0930 PostTrigger
    void  FUN_00ae09b0(u32, void*);                // 0x00ae09b0 PostAction
    void  FUN_00c79f00(u32, void*);                // 0x00c79f00
    void  FUN_00cd7c70(u32);                       // 0x00cd7c70
    void* FUN_00cd4720(u32 a, u32 b) { return ((CRefHolder*)this)->FUN_00cd4720((void*)a, (cRefBase*)b); }                  // 0x00cd4720 record ctor
    void  FUN_00ce0a20() { ((PlannerShutdown*)this)->Shutdown(); }                          // 0x00ce0a20 cTribePlanner::Shutdown
    u8 FUN_00c744e0(void* k) { return ((Planet_s00cf_4660*)this)->Known((unsigned int*)k); }                     // 0x00c744e0
};
static __forceinline void* FUN_00b3d4d0_s00cd_ab10() { return SP::TribeRelationshipManager(); }
namespace SP { struct SeenOwner; void FUN_00cd9660(SeenOwner* owner); void __cdecl FUN_00cd98e0(unsigned int index); }
static __forceinline void* FUN_00b6f0c0(u32 a) { return (void*)&SP::cSPIdentity::GetIDColor(a); }
void  __cdecl FUN_00e398e0(u32, void*);             // 0x00e398e0
void* __cdecl FUN_00b3d310(void*, u32);             // 0x00b3d310
inline void __cdecl FUN_00cd9660(void* p) { SP::FUN_00cd9660((SP::SeenOwner*)p); }                  // 0x00cd9660
namespace SP { cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
extern "C" int FUN_00ac8fa0(int*, int, int);          // 0x00ac8fa0
extern u32 DAT_01581288;   // 0x01581288
void  __cdecl FUN_00567e70(u32*, void*);            // 0x00567e70
void* __cdecl FUN_011e0744(void*, const void*, u32); // 0x011e0744 memcpy
void  __cdecl FUN_00cd7010(void*);                  // 0x00cd7010
struct cPosseInfo;
cPosseInfo* CopyRangeBackward(cPosseInfo* first, cPosseInfo* last, cPosseInfo* dst);   // 0x00cd67b0
cPosseInfo* DestroyRange(cPosseInfo* first, cPosseInfo* last, cPosseInfo* dst);        // 0x00cd6710
inline void __cdecl FUN_00cd67b0(void* a, void* b, void* c) { CopyRangeBackward((cPosseInfo*)a, (cPosseInfo*)b, (cPosseInfo*)c); }    // 0x00cd67b0
void* __cdecl FUN_00cd70c0(void*, void*, void*);    // 0x00cd70c0
inline void __cdecl FUN_00cd6710(void* a, void* b, void* c) { DestroyRange((cPosseInfo*)a, (cPosseInfo*)b, (cPosseInfo*)c); }    // 0x00cd6710
void  __cdecl FUN_00cd6030(void*, void*);           // 0x00cd6030 eastl::wstring::assign
void  __cdecl FUN_00cd7d60(void*, u32, void*);      // 0x00cd7d60 uninitialized_fill_n
f32   __cdecl FUN_00cdb8b0();                       // 0x00cdb8b0
extern f32 g_k13f26dc;   // 0x013f26dc  ( 1/3)
extern f32 gF_0140d0cc;   // 0x0140d0cc  (-1/3)
extern f32 gF_013eb1bc;   // 0x013eb1bc  (-1.0)
extern "C" f32 DAT_01485720;   // 0x01485720  ( 1.0)
struct Global169b41c {
    u8    pad000[0x14];
    void* mpNewborn;      // 0x14  the tribe member born last
    u8    pad018[0x1c - 0x18];
    void* mpObj;          // 0x1c
};
extern "C" Global169b41c* g_pSList;   // 0x0169b41c
struct Rec16 {
    void* mpVtbl;         // 0x00
    void* mU_04;          // 0x04
    void* mpObj;          // 0x08
    u8    mB_0c;          // 0x0c
    u8    mPad0d[3];      // 0x0d
};
struct Rec1c {
    void* mpBegin;        // 0x00  eastl::wstring storage
    void* mpEnd;          // 0x04
    void* mpCap;          // 0x08
    u32   mU_0c;          // 0x0c
    u32   mU_10;          // 0x10
    u32   mU_14;          // 0x14
    u32   mU_18;          // 0x18
};
struct cSPVector3_s00cd_ab10 {
    f32 x, y, z;          // 0x00
    f32 mF_0c;            // 0x0c
    f32 mF_10;            // 0x10
};
struct TerrainSphere {
    u8  mPad0000[0x10f0];
    f32 mF_10f0;          // 0x10f0
    f32 mF_10f4;          // 0x10f4
};
struct TribeData_s00cd_ab10 {
    u8   mPad000[0x108];
    u32* mpIndexArray;    // 0x108
    u8   mPad10c[0x11c - 0x10c];
    u32* mpBegin;         // 0x11c
    u32* mpEnd;           // 0x120
};
struct GameData {
    u8   mPad000[0x11c];
    u32* mpBegin;         // 0x11c
    u32* mpEnd;           // 0x120
    u8   mPad124[0x234 - 0x124];
    void* mpTribe;        // 0x234
};
struct PtrVec {
    u32    mU_00;         // 0x00
    void** mpBegin;       // 0x04
    void** mpEnd;         // 0x08
};
class cVec16 {
public:
    Rec16* mpBegin;       // 0x00
    Rec16* mpEnd;         // 0x04
    Rec16* mpCap;         // 0x08
    void FUN_00cd9440(Rec16*, Rec16*);  // 0x00cd9440
    void FUN_00cd9490(Rec16*, Rec16*);  // 0x00cd9490
    void FUN_00cd7c70(u32);             // 0x00cd7c70
    void FUN_00cdafb0(Rec16*);          // 0x00cdafb0
};
class cVec1c {
public:
    Rec1c* mpBegin;       // 0x00
    Rec1c* mpEnd;         // 0x04
    Rec1c* mpCap;         // 0x08
    void FUN_00cdb1f0(Rec1c*, Rec1c*);  // 0x00cdb1f0
    void FUN_00cdb430();                // 0x00cdb430
};
class cVec14 {
public:
    cSPVector3_s00cd_ab10* mpBegin;  // 0x00
    cSPVector3_s00cd_ab10* mpEnd;    // 0x04
    cSPVector3_s00cd_ab10* mpCap;    // 0x08
    void FUN_00cdb6a0(cSPVector3_s00cd_ab10*, u32, cSPVector3_s00cd_ab10*); // 0x00cdb6a0
};
struct GoalHistory {
    Rec16* mpBegin;       // 0x00
    Rec16* mpEnd;         // 0x04
    bool empty() const { return mpBegin == mpEnd; }
    u32 size() const { return mpEnd - mpBegin; }
    Rec16& back() { return *(mpEnd - 1); }
};
class cTribeModeStrategy_s00cd_ab10 {
public:
    u8     mPad000[0x40];
    GoalHistory mGoals;   // 0x40
    u8     mPad048[0x10];
    SP::cSPTimer mTimer;  // 0x58  goal timer
public:
    void FUN_00cdab10();                // 0x00cdab10 IncrementGoalProgress
    void FUN_00cdb3a0(u32, u32);        // 0x00cdb3a0
    u32  FUN_00cdba50();                // 0x00cdba50
    void FUN_00cdba90();                // 0x00cdba90 UnregisterTribeSimulators
};
// ---- items of slice s00cdab10 end

// ---- items of slice s00cdd500 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float gModelScale;                                        // 0x01485720
float gMinTribeRadius = 0.0f;                                    // 0x01581268
float gHotSpotDistance = 0.0f;                                   // 0x0158125c
typedef unsigned short u16;
struct Vec3 { float x, y, z; };
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>&, const rw::math::fpu::QuaternionTemplate<float, 0>&);  // 0x004a9b40
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&);  // 0x0059c190
}
struct Quat4 { float x, y, z, w; };
struct Mat3 { float m[9]; };
#define VTABLE_SLOT_CALL(fnptr, obj, off) ((fnptr)((obj)->mpVtbl_00[(off) / 4]))
inline bool BlockIsAllocated(const void* p)
{
    return p != 0 && ((const u32*)p)[-1] != 0;
}
struct Vec3Vec { void reserve(unsigned int n); };  // 0x0041e4d0 (defined in SPGonzago/_at_00410000.cpp)
struct KeyVector {  // defined in SPGonzago/SPStarManager.cpp
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value);  // 0x004e3e10
};
void sort(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);                     // 0x004f6b70
EA::ResourceMan::Key* unique(EA::ResourceMan::Key* first, EA::ResourceMan::Key* last);  // 0x004f6830
// Vector of positions; its out-of-line members are shared with other 12-byte element vectors.
struct PositionVector {
    typedef EA::ResourceMan::Key Element;
    Element* mpBegin;
    Element* mpEnd;
    Element* mpCapacity;
    u32 mAllocator[2];

    ~PositionVector()
    {
        if (BlockIsAllocated(mpBegin))
            operator delete[](mpBegin);
    }
    void reserve(u32 nCount) { ((Vec3Vec*)this)->reserve(nCount); }
    __forceinline void push_back(const Vec3& position)
    {
        if (mpEnd < mpCapacity) {
            Vec3* const pSlot = (Vec3*)mpEnd++;
            if (pSlot)
                *pSlot = position;
        } else
            ((KeyVector*)this)->DoInsertValue(mpEnd, (const Element&)position);
    }
    // Sorts the positions and drops the repeated ones.
    __forceinline void RemoveDuplicates()
    {
        sort(mpBegin, mpEnd);
        Element* const pNewEnd = unique(mpBegin, mpEnd);
        ((Vec12*)this)->erase((T12*)pNewEnd, (T12*)mpEnd);
    }
};
struct cPoly {
    void** mpVtbl_00;
};
void F_cd7d10();
extern "C" void Fn_00d3d420() throw(...);
extern "C" void FUN_00ace070();
struct Owner; struct Src; void FUN_00accc30(Owner*, Src*);
void F_accbb0();
extern "C" void FUN_00b1e500();
template <class T>
struct PtrVec_s00cd_d500 {
    T** mpBegin;
    T** mpEnd;
    T** mpCap;
};
template <class T>
struct NounVecOut {
    u32 mHeader_00;
    PtrVec_s00cd_d500<T> mItems_04;
};
struct cGameNounManager_s00cd_d500 {
    void* GetPlayerTribe() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                                      // 0x00bfc5f0
    void* GetGameDataVector(void (*)(), void (*)(), void (*)(), void (*)(), u32); // 0x00b21340
};
static __forceinline cGameNounManager_s00cd_d500* NounManager_s00cd_d500() { return (cGameNounManager_s00cd_d500*)SP::NounManager(); }                                 // 0x00b3d300
struct cEffectsManager : SP::SlotsBefore<0x98 / 4> {
    virtual void Clear(int nGroup, int nMode);                   // +0x98
};
struct cMsgSink : SP::SlotsBefore<0x14 / 4> {
    virtual void OnModeChange(u32 previousMode, u32 newMode);    // +0x14
};
struct cBehaviorManager {
    u32 mPad_00;
    cMsgSink mSink_04;
};
static __forceinline cBehaviorManager* BehaviorManager() { return (cBehaviorManager*)SP::BehaviorManager(); }                             // 0x00b3d260
static __forceinline cPoly* GameInputManager() { return (cPoly*)SP::GameInputManager(); }                                       // 0x00b3d250
static __forceinline cPoly* SimTicker_s00cd_d500() { return (cPoly*)SP::SimTicker(); }                                              // 0x00b3d330
extern "C" void* SP_GetGameTerrainCursor() throw(...);
static __forceinline cPoly* GetGameTerrainCursor_s00cd_d500() { return (cPoly*)SP_GetGameTerrainCursor(); }                                   // 0x00b30d70
static __forceinline cPoly* GetPlanetModel() { return (cPoly*)SP::PlanetModel(); }                                         // 0x00b3d350
static __forceinline cPoly* GetTerraformingManager() { return (cPoly*)SP::TerraformingManager(); }
struct cTickerClient : SP::SlotsBefore<0x20 / 4> {
    virtual void Shutdown();                                     // +0x20
};
struct cSimTicker : SP::SlotsBefore<0x54 / 4> {
    virtual void Remove(void* pClient);                          // +0x54
};
cTickerClient* FUN_00cc8b10();                                   // 0x00cc8b10
void* FUN_00bd83e0();                                            // 0x00bd83e0
namespace SP { class cSPDramaManagerObject; extern "C" cSPDramaManagerObject* DramaManagerInstance() throw(...); }   // 0x00d51660
struct cCommunityEditor;
struct cEditorHost {
    virtual ~cEditorHost();                                      // +0x00
    virtual void s04();
    virtual void Shutdown();                                     // +0x08
    u8 mPad_04[0x58];
    cCommunityEditor* mpEditor_5c;
};
class cCommunityEditor_s00d0_91c0 { public: int GetActivePaletteCategoryIndex(); };   // 0x00d09670 SPGonzago/SPCommunityEditor.cpp
struct RefCounted {
    void** mpVtbl_00;
    void Release()
    {
        VTABLE_SLOT_CALL(void (__thiscall*)(RefCounted*), this, 0x04)(this);
    }
    void ReleaseEx()
    {
        VTABLE_SLOT_CALL(void (__thiscall*)(RefCounted*), this, 0x08)(this);
    }
};
struct cTribeDisplayStrategy_s00cd_d500 {
    u8 mPad_000[0x3c];
    RefCounted mRef_3c;
    void Deactivate();                                           // 0x00ccd050
};
struct cTribeToolSlot {
    void** mpVtbl_00;
    void SetTool(u32 nToolId)
    {
        VTABLE_SLOT_CALL(void (__thiscall*)(cTribeToolSlot*, u32), this, 0x00)(this, nToolId);
    }
};
struct cTribeWorkArea {
    void** mpVtbl_00;
    const Vec3* GetCenter()
    {
        return VTABLE_SLOT_CALL(const Vec3* (__thiscall*)(cTribeWorkArea*), this, 0x2c)(this);
    }
    void Transform(const Vec3* pPoint)
    {
        VTABLE_SLOT_CALL(void (__thiscall*)(cTribeWorkArea*, const Vec3*), this, 0x38)(this, pPoint);
    }
    bool IsPrime()
    {
        return VTABLE_SLOT_CALL(bool (__thiscall*)(cTribeWorkArea*), this, 0x58)(this);
    }
};
struct ToolNode {
    ToolNode* mpRight_00;
    ToolNode* mpLeft_04;
    ToolNode* mpParent_08;
    u32 mColor_0c;
    u32 mKey_10;
    u32 mValue_14;
};
struct ToolTree {
    u32 mCompare_00;
    ToolNode mAnchor_04;

    ToolNode* Find(u32 key)
    {
        ToolNode* pNode = mAnchor_04.mpParent_08;
        ToolNode* pLower = &mAnchor_04;
        while (pNode != 0) {
            if (!(pNode->mKey_10 < key)) {
                pLower = pNode;
                pNode = pNode->mpLeft_04;
            } else
                pNode = pNode->mpRight_00;
        }
        if (pLower == &mAnchor_04 || key < pLower->mKey_10)
            return &mAnchor_04;
        return pLower;
    }
};
struct cSaveObject : SP::SlotsBefore<0x08 / 4> {
    virtual void Release();                                      // +0x08
    virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20();
    virtual void Stop();                                         // +0x24
};
struct cTextureQueue : SP::SlotsBefore<0x24 / 4> {
    virtual void Stop();                                         // +0x24
    virtual void SetActive(int nActive);                         // +0x28
};
struct cReference : SP::SlotsBefore<0x04 / 4> {
    virtual int Release();                                       // +0x04
};
struct cAnimalEntry : SP::SlotsBefore<0x2c / 4> {
    virtual bool IsDestroyed();                                  // +0x2c
};
struct cModeStrategySlots : SP::SlotsBefore<0x1c / 4> {
    virtual u32 GetMode();                                       // +0x1c
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void SetMode(u32 nMode);                             // +0x40
    virtual void s44();
    virtual void Refresh();                                      // +0x48
};
struct cNamedInserter {
    void** mpVtbl_00;
};
struct wstr; struct cColorSet { void LoadNames(wstr*); };          // 0x00b6f380
struct cTribe_s00cd_d500 {
    void** mpVtbl_00;
    u8 mPad_004[0x30];
    cTribeToolSlot mToolSlot_034;
    u8 mPad_038[0xe8];
    cTribeWorkArea mWorkArea_120;
    u8 mPad_124[0x10c];
    cNamedInserter mNamedInserter_230;
    cTribeDisplayStrategy_s00cd_d500* mpDisplayStrategy_234;
    ToolTree mToolTree_238;

    void UpdateGridAndHutArea(float fDistance);                  // 0x00c99550
    void ResetToolLayout();                                      // 0x00c951d0
    void ReserveToolsSlots(bool bReserve);                       // 0x00c998c0
};
void cTribe_SetupHotSpot(const Vec3* pPoint, s32 nKind);         // 0x00c9afb0
struct cPlanetTree {
    u8 mPad_000[0xbc];
    Vec3* mpBegin_0bc;
    Vec3* mpEnd_0c0;
};
struct cPlanet {
    u8 mPad_000[0x13c];
    cPlanetTree* mpTree_13c;
};
__forceinline cPlanet* FUN_01021260_s00cd_d500() { return (cPlanet*)SP::GetActivePlanet(); }   // 0x01021260
static __forceinline void FUN_00c71560(cPlanet* p, s32 n) { ((cPlanet_s00c8_30f0*)p)->FUN_00c71560(n); }
static __forceinline void FUN_00c73310(cPlanet* p) { ((PlanetCls*)p)->FUN_00c73310(); }
static __forceinline void FUN_00c73330(cPlanet* p) { ((PlanetCls*)p)->FUN_00c73330(); }
static __forceinline bool FUN_00c70c00(cPlanet* p) { return ((cPlanet_s00c7_0c00*)p)->FUN_00c70c00(); }
struct cPlanetSimulation {
    void FUN_00c82f80();                                         // 0x00c82f80
};
// 0x008414c0 is one getter shared by several classes; src/game names it after the palette item.
static __forceinline cPlanetSimulation* GetSimulation(cPlanet* p) { return (cPlanetSimulation*)((SP::cSPOLDPaletteItemUIDragAndBuy*)p)->GetPaletteItem(); }
static __forceinline cPlanetSimulation* StartSimulation(cPlanet* p) { return (cPlanetSimulation*)((CPlanet*)p)->FUN_00c71e70(); }
// Parameters for generating the plants and animals of a planet; 0x00ba7bd0 is the constructor.
struct PlanetPopulation {
    u32 mSettings_00[8];
    PositionVector mPlants_20;
    PositionVector mAnimals_34;

    __forceinline PlanetPopulation() { ((HashTableCtl*)this)->Reset(); }
};
static __forceinline void UpdateStarItem(cPlanetTree* pTree, PlanetPopulation* pPopulation)
{
    ((n00bb4f30::cStarManager*)SP::StarManager())->UpdateStarItem((n00bb4f30::cStarItem*)pTree, pPopulation);
}
struct cPlacement {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual const Vec3* GetPosition();                           // +0x2c
    virtual const Quat4* GetRotation();                          // +0x30
};
struct cNoun {
    void** mpVtbl_00;
    u8 mPad_004[0x30];
    cPlacement mPlacement_034;
    u8 mPad_038[0x6c];
    cPoly* mpCell_a4;
    u8 mPad_0a8[0x60];
    u32 mNounType_108;
    u8 mPad_10c[0x10];
    u32 mTerraformSlot_11c;
    cTribeWorkArea mWorkArea_120;

    bool IsRemoved()
    {
        return VTABLE_SLOT_CALL(bool (__thiscall*)(cNoun*), this, 0x2c)(this) != 0;
    }
    u8 mPad_124[0x110];
    u32 mPoliticalID_234;
    PtrVec_s00cd_d500<cPoly>& GetLinkedObjects()
    {
        return VTABLE_SLOT_CALL(PtrVec_s00cd_d500<cPoly>& (__thiscall*)(cNoun*), this, 0x90)(this);
    }
};
struct cCell {
    u8 mPad_000[0x504];
    Vec3 mPosition_504;
};
struct cSurfaceCell {
    u8 mData[0x14];
};
struct cSurfaceCellList {
    u8 mPad_00[0x2c];
    cSurfaceCell* mpBegin_2c;
    cSurfaceCell* mpEnd_30;
};
cSurfaceCellList* gSurfaceCellList = 0;                       // 0x0169b2c8
struct SimSelf_s00bb_f630 { int FUN_00bbf730(const int*, float); };     // 0x00bbf730, defined in SPGonzago/_at_00bb0000.cpp
void TerraFlushDbg();                                                    // 0x00bbc400, defined in SPGonzago/_at_00bb0000.cpp
struct cTerraformingManager {
    void AddSurfacePoint(cSurfaceCell* pCell, s32 nMode);         // 0x00bbd730
    void Commit() { ((void (__thiscall*)(cTerraformingManager*))TerraFlushDbg)(this); }
};
extern Vec3 gDefaultOrigin;
extern Mat3 gDefaultRotation;
// Flags, change count, translation, scale and rotation: the layout of cSPTransform, with the inline constructor retail uses here.
struct ModelInstance {
    typedef rw::math::fpu::Vector3Template<float, 0> Vector;
    typedef rw::math::fpu::Matrix33Template<float, 0> Matrix;

    u16 mFlags_00;
    u16 mCount_02;
    Vector mOrigin_04;
    float mScale_10;
    Matrix mRotation_14;

    __forceinline ModelInstance() : mFlags_00(0), mCount_02(0)
    {
        mOrigin_04.x = gDefaultOrigin.x;
        mOrigin_04.y = gDefaultOrigin.y;
        mOrigin_04.z = gDefaultOrigin.z;
        mScale_10 = 1.0f;
        const Matrix& identity = *(const Matrix*)&gDefaultRotation;
        mRotation_14.xAxis = Value(identity.xAxis);
        mRotation_14.yAxis = Value(identity.yAxis);
        mRotation_14.zAxis = Value(identity.zAxis);
    }
    __forceinline void SetRotation(const Matrix& rotation)
    {
        mRotation_14 = rotation;
        mFlags_00 |= 2;
        ++mCount_02;
    }
    __forceinline void SetTranslation(const Vector& translation)
    {
        mOrigin_04 = translation;
        mFlags_00 |= 4;
        ++mCount_02;
    }

private:
    static __forceinline Vector Value(const Vector& v)
    {
        Vector result;
        result.x = v.x;
        result.y = v.y;
        result.z = v.z;
        return result;
    }
};
struct cRenderEntity {
    void** mpVtbl_00;
    void AddInstance(const ModelInstance* pInstance, cPropertyList* pProperties)
    {
        VTABLE_SLOT_CALL(void (__thiscall*)(cRenderEntity*, const ModelInstance*, cPropertyList*), this, 0x54)(this, pInstance, pProperties);
    }
};
struct cPlanetModel {
    Vec3* GetNormalAt(Vec3*, const Vec3*);   // 0x00b7e3b0 (SPGonzago/_at_00b7daf0_b.cpp)
    void** mpVtbl_00;
    u8 mPad_004[0x20];
    cRenderEntity* mpEntity_024;

    unsigned int FUN_00b7e3b0(unsigned int a, unsigned int b) { return (unsigned int)GetNormalAt((Vec3*)a, (const Vec3*)b); }  // 0x00b7e3b0

    bool RayCast(const Vec3* pStart, float fMaxDistance, Vec3* pOut,
                 float fScale, s32 nFlagsA, s32 nFlagsB)         // 0x00b88770
    {
        return VTABLE_SLOT_CALL(bool (__thiscall*)(cPlanetModel*, const Vec3*, float, Vec3*, float, s32, s32),
                     this, 0x00)(this, pStart, fMaxDistance, pOut, fScale, nFlagsA, nFlagsB);
    }
};
Vec3 gDefaultOrigin;                                              // 0x0169b2cc
Mat3 gDefaultRotation;                                    // 0x0169b378
extern "C" const u8 gPrimeToolLabel;                                 // 0x0157ef54
void RefreshUITooltips();  // 0x00b6c280
void FUN_00cd49a0();                                             // 0x00cd49a0
u32 __fastcall FUN_00b6f0c0(cTribeDisplayStrategy_s00cd_d500* pStrategy, cTribeDisplayStrategy_s00cd_d500* pArg); // 0x00b6f0c0
static __forceinline void FUN_00c0d950(cPoly* pObject, bool bFlag) { ((CCB_s00c0_ce80*)pObject)->d950(bFlag); }
struct cTribeTuningData {
    void Init();                                                 // 0x00ce6af0
};
extern "C" cTribeTuningData g_1581208;                        // 0x01581208
void LoadTribeToolData();                                        // 0x00c9de50
bool LoadTribeArchetypeData();                                   // 0x00c97220
struct String16 {
    u16* mpBegin;
    u16* mpEnd;
    u16* mpCap;
    u32  mAllocator;

    void SetEmpty()
    {
        mpBegin = (u16*)gEmptyString16;
        mpEnd = (u16*)gEmptyString16;
        mpCap = (u16*)gEmptyString16 + 1;
    }

    ~String16()
    {
        if (mpCap - mpBegin > 1 && mpBegin != 0)
            operator delete[](mpBegin);
    }
};
struct cSpeciesProfile {
};
struct NounScratchAllocator { u32 mWords[2]; };
struct NounScratchCopyTag {};
struct NounScratchIterator {
    void** mIterator;
    explicit NounScratchIterator(void** p) : mIterator(p) {}
};
extern "C" NounScratchIterator __cdecl UninitCopyRefs_00829110(NounScratchIterator first, NounScratchIterator last, NounScratchIterator dest, NounScratchCopyTag tag) throw(...);   // 0x00829110
// eastl::vector<EA::AutoRefCount<cGameData>, sp_vector_allocator>, copied out of the noun manager's list
struct cNounScratchBase {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    NounScratchAllocator mAllocator;
    __declspec(noalias) cNounScratchBase(u32 count, const NounScratchAllocator& allocator);   // 0x00b93c60
};
struct cNounScratch : cNounScratchBase {
    void** begin() const { return mpBegin; }
    void** end() const { return mpEnd; }
    cNounScratch(const cNounScratch& other)
        : cNounScratchBase((u32)(other.mpEnd - other.mpBegin), other.mAllocator)
    {
        NounScratchCopyTag tag;
        const NounScratchIterator copied(UninitCopyRefs_00829110(NounScratchIterator(other.mpBegin), NounScratchIterator(other.mpEnd), NounScratchIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    ~cNounScratch()
    {
        for (void** p = mpBegin; p < mpEnd; ++p)
            if (*p)
                VTABLE_SLOT_CALL(void (__thiscall*)(cPoly*), (cPoly*)*p, 0x04)((cPoly*)*p);
        if (BlockIsAllocated(mpBegin))
            operator delete[](mpBegin);
    }
};
struct cTribeModeStrategy_s00cd_d500 {
    void** mpVtbl_00;
    u8 mPad_004[0x22c];
    cEditorHost* mpEditorHost_230;
    cTribeDisplayStrategy_s00cd_d500* mpDisplayStrategy_234;
    u8 mPad_238[8];
    cTribeDisplayStrategy_s00cd_d500* mpLoadingStrategy_240;
    u8 mPad_244[0x13c];
    u32 mSavedEditorValue_380;
    u32 mPad_384;
    cPoly* mpSaveObject_388;

    u32 GetMode() { return ((cModeStrategySlots*)this)->GetMode(); }
    void SetMode(u32 nMode) { ((cModeStrategySlots*)this)->SetMode(nMode); }
    void Refresh() { ((cModeStrategySlots*)this)->Refresh(); }

    void PreGameModeTransition(u32 previousMode, u32 newMode);     // 0x00cdd500
    void ContinueLoading();                                        // 0x00cddda0
};
struct cIOReader {
    void** mpVtbl_00;
    EA::IO::IStream* GetHandle()
    {
        return VTABLE_SLOT_CALL(EA::IO::IStream* (__thiscall*)(cIOReader*), this, 0x18)(this);
    }
};
struct cIOStream {
    void** mpVtbl_00;
    cIOReader* GetReader()
    {
        return VTABLE_SLOT_CALL(cIOReader* (__thiscall*)(cIOStream*), this, 0x20)(this);
    }
};
inline EA::IO::IStream* StreamHandle(cIOStream* pStream)
{
    return pStream->GetReader()->GetHandle();
}
struct cRowPoint { int32_t x, y, z; };
struct cPlayerRow {
    cRowPoint* mpBegin;
    cRowPoint* mpEnd;
    cRowPoint* mpCap;
    u32 mField_0c;
    u32 mField_10;

    void Resize(s32 nCount);                                     // 0x00473810
};
struct cSpaceInventory {
    void Configure(u32 nId, u32 nKey, u32 nFlags);               // 0x00599440
};
struct cPlayerRowVector {
    cPlayerRow* mpBegin;
    cPlayerRow* mpEnd;
    cPlayerRow* mpCap;
    u32 mPad_0c[2];

    void Resize(u32 nCount);                                     // 0x00cde0e0
};
struct cPlayer {
    u8 mPad_000[0x20];
    cPlayerRowVector mRows_020;
    u8 mPad_034[0x15c];
    cSpaceInventory* mpInventory_190;

    bool Read(cIOStream* pStream);                               // 0x00cde160
};
u32 gSpaceInventoryFlags = 0x40686000;                                 // 0x0157f18c
// ---- items of slice s00cdd500 end

// ---- items of slice s00cde2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*  DAT_015fd928;                                 // 0x015fd928
float DAT_014771f8 = 225.0f;                                 // 0x014771f8
float DAT_014763b8 = 150.0f;                                 // 0x014763b8
static const char DAT_013ebc58[] = "App";                           // 0x013ebc58
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
extern "C" void* FUN_00b969a0(void* first, void* last, void* dest);   // 0x00b969a0  _Uninitialized_copy

static __forceinline void* FUN_00b3d410() { return SP::Adjectives(); }
static __forceinline void* FUN_00b3d440() { return SP::FruitManager(); }
static __forceinline void* FUN_00b3d480() { return SP::CastingManager(); }
static __forceinline void* FUN_00b3d520() { return SP::GonzagoModelWorld(); }
static __forceinline void* SP_GonzagoModelWorld() { return SP::GonzagoModelWorld(); }
int GetSetting1();                                           // 0x00401010
void* FUN_00cc8b10_s00cd_e2f0();                                       // 0x00cc8b10
void  F_cd3fb0(int);                                    // 0x00cd3fb0
void  SP_cTribeModeStrategy_ContinueLoading();                                       // 0x00cd5f70  cTribeModeStrategy::ContinueLoading
void HotSpotsShutdown();  // 0x00c9a080  cTribe::HotSpotsShutdown
void  FUN_00cd6040();                                       // 0x00cd6040
void  FUN_00cd7770();                                       // 0x00cd7770  cTribeDisplayStrategy::ShowTribeUI
extern unsigned char g_classKey18c6d19;   // 0x018c6d19
void  FUN_00cddcf0();                                       // 0x00cddcf0
namespace mig_s00b97280 { void ClearGlobal16(); }           // 0x00b976f0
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
struct cRowSet2;    // returned by cSelf::FUN_00b21340 (vector with begin/end at +0x04/+0x08)
namespace Simulator { struct cRelationsStrip_s00cd6980 { void Reset(int); }; }  // 0x00e2f270 SPGonzago/SPUIShared.cpp
struct cSelf_s00e3_6dd0 { bool FUN_00e36dd0(); };             // 0x00e36dd0 SPGonzago/SmallFunctions.cpp
struct cSelf_s00e3_6e00 { bool FUN_00e36e00(); };             // 0x00e36e00 SPGonzago/SmallFunctions.cpp
struct cSelf_s00e3_6e10 { bool FUN_00e36e10(); };             // 0x00e36e10 SPGonzago/SmallFunctions.cpp
struct ISpaceModeManager_s00e3_6fa0 { bool IsReady(); };      // 0x00e36fa0 SPGonzago/SmallFunctions.cpp
class cUITimedTooltip { public: void ResetState(); };         // 0x00e36de0 SPGonzago/SPUITimeline.cpp
struct cBigEditorObject_s00e3_dca0 { void Activate(char bOn, const void* pKey, char bFlag); };  // 0x00e3e350 SPGonzago/SPUITimeline.cpp
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); }; // 0x00ce6950 SPGonzago/SmallFunctions.cpp
struct cSelf
{
    uint8_t FUN_00c744e0(void* k) { return ((Planet_s00cf_4660*)this)->Known((unsigned int*)k); }                             // 0x00c744e0
    __forceinline void* FUN_00ce6950() { return ((cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }   // 0x00ce6950
    void* FUN_00ba4e60(void*);                               // 0x00ba4e60
    void* FUN_00c735e0(void*);                               // 0x00c735e0
    void FUN_00bc2f70(int a, void* b) { ((cTimeOfDay*)this)->FUN_00bc2f70(a, b); }                          // 0x00bc2f70
    void* FUN_00597e00();                                    // 0x00597e00
    void* FUN_00c8e820(void*, void*, void*, void*, void*, void*);  // 0x00c8e820
    cRowSet2* FUN_00b21340(void*, void*, void*, void*, void*); // 0x00b21340 GetGameDataVector
    void* FUN_00bfc5f0() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                                    // 0x00bfc5f0 GetPlayerTribe
    __forceinline void* FUN_00f67d90() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                                    // 0x00f67d90 GetCurrentTerrainSphere
    void* FUN_00c90460();                                    // 0x00c90460
    void  FUN_00cd7c70(int);                                 // 0x00cd7c70
    void  FUN_01023030(void*, void*);                        // 0x01023030 (destroy range)
    void  FUN_00cd9440(void*, void*);                        // 0x00cd9440
    void  FUN_00b9c250();                                    // 0x00b9c250
    void  FUN_00cdcf70();                                    // 0x00cdcf70
    void  FUN_00cd9da0();                                    // 0x00cd9da0
    void  FUN_00cdcb10();                                    // 0x00cdcb10 TransitionToSpaceMode
    void  FUN_00cc4fa0();                                    // 0x00cc4fa0
    __forceinline void FUN_00b2a100() { s00b29820::FUN_00b2a100(); }  // 0x00b2a100
    void  FUN_00b8c330(int, int, int);                       // 0x00b8c330
    __forceinline uint8_t FUN_00e36e00() { return ((cSelf_s00e3_6e00*)this)->FUN_00e36e00(); }   // 0x00e36e00
    __forceinline uint8_t FUN_00e36dd0() { return ((cSelf_s00e3_6dd0*)this)->FUN_00e36dd0(); }   // 0x00e36dd0
    __forceinline void FUN_00e36de0() { ((cUITimedTooltip*)this)->ResetState(); }   // 0x00e36de0
    __forceinline uint8_t FUN_00e36e10() { return ((cSelf_s00e3_6e10*)this)->FUN_00e36e10(); }   // 0x00e36e10
    __forceinline uint8_t FUN_00e36fa0() { return ((ISpaceModeManager_s00e3_6fa0*)this)->IsReady(); }   // 0x00e36fa0
    void FUN_00e2f270(int);                                  // 0x00e2f270
    __forceinline void FUN_00e3b1f0() { ((cSPUITimeline_s00e3_a990*)this)->HidePanels(); }   // 0x00e3b1f0
    __forceinline void FUN_00e3e350(int on, int key, int flag) { ((cBigEditorObject_s00e3_dca0*)this)->Activate((char)on, (const void*)key, (char)flag); }   // 0x00e3e350
    void  FUN_00acc700(void*);                               // 0x00acc700
    void  FUN_00b5e9a0(int);                                 // 0x00b5e9a0 Shutdown
    void* FUN_00a16f40();                                    // 0x00a16f40 AsPPTypeParam
};
struct cVtV4   : public B00 { virtual void         v4() {}; };                       // +0x04
struct cVtV10  : public B03 { virtual int          v10() { return 0; }; };            // +0x10
struct cVtV18  : public B05 { virtual void         v18(int, int) {}; };               // +0x18
struct cVtV28  : public B09 { virtual int          v28() { return 0; }; };            // +0x28
struct cVtV2c0 : public B10 { virtual void*        v2c() { return 0; }; };            // +0x2c, 0 args
struct cVtV2c1 : public B10 { virtual void         v2c(int) {}; };                    // +0x2c, 1 arg
struct cVtV2c2 : public B10 { virtual void*        v2c(float, float) { return 0; }; };// +0x2c, 2 floats
struct cVtV30  : public B11 { virtual void         v30(int) {}; };                    // +0x30
struct cVtV3c  : public B14 { virtual uint8_t      v3c(void*) { return 0; }; };       // +0x3c
struct cVtV40  : public B15 { virtual void         v40(int) {}; };                    // +0x40
struct cVtV44  : public B16 { virtual uint8_t      v44() { return 0; }; };            // +0x44
struct cVtV50  : public B19 { virtual uint8_t      v50() { return 0; }; };            // +0x50
struct cVtV54  : public B20 { virtual void*        v54(int) { return 0; }; };         // +0x54
struct cVtV5c  : public B22 { virtual void         v5c(int, int) {}; };               // +0x5c
struct cVtV60  : public B23 { virtual void         v60(int, int) {}; };               // +0x60
struct cVtV98  : public B37 { virtual void         v98(int, int) {}; };               // +0x98
struct cObj390 : public B00
{
    virtual void    v4() {};
    virtual uint8_t v8(int) { return 0; };
    virtual void    vc(int) {};
};
struct cObjEp : public B00
{
    virtual uint8_t v4() { return 0; };
    virtual uint8_t v8(void*, int, int) { return 0; };
};
struct cMsgObj : public B01
{
    virtual void v8() {};
    uint8_t  pad04[0x08 - 0x04];
    uint32_t m08;                       // +0x08
    uint32_t m0c;                       // +0x0c
    uint32_t m10;                       // +0x10
    uint32_t m14;                       // +0x14
    uint32_t m18;                       // +0x18
    uint8_t  pad1c[0x30 - 0x1c];
    uint32_t m30;                       // +0x30
};
struct cTribeAux { uint8_t pad0[0x24]; void* mp24; };                    // noun-manager +0x24
struct cSphereView                                                   // terrain sphere
{
    uint8_t pad0[0x10f0];
    float   m10f0;      // +0x10f0
    float   m10f4;      // +0x10f4
    uint8_t pad2[0x11c0 - 0x10f8];
    uint8_t m11c0;      // +0x11c0
};
struct cTribeView : public B18                                           // player tribe
{
    virtual void* v4c() { return 0; };  // +0x4c (0 args)
    uint8_t  pad04[0x120 - 0x04];
    cVtV2c0  m120;      // +0x120
    uint8_t  pad2[0x234 - 0x124];
    uint32_t m234;      // +0x234
};
struct cRowSet { uint8_t pad0[0x1e5f0]; uint32_t m1e5f0; uint32_t m1e5f4; };  // 0xb3d440()
struct cRowSet2 { uint32_t m00; uint32_t* pBegin; uint32_t* pEnd; };           // 0xb21340()
struct cStateList { uint8_t pad0[0x70]; void* mp70; };                        // DAT_015fd928
struct cBaby
{
    void*    mp00;                      // +0x00
    uint32_t m04;                       // +0x04
    uint32_t m08;                       // +0x08
    uint32_t m0c;                       // +0x0c
    uint32_t m10;                       // +0x10
};
struct cMode;
struct cModeSub;
struct cModeSub : public B07
{
    virtual uint32_t vOn20() { return 0; };    // +0x20
    virtual void     v24() {};                 // +0x24
    virtual void     v28() {};                 // +0x28
    virtual void     v2c() {};                 // +0x2c
    virtual void     v30() {};                 // +0x30
    virtual void     v34() {};                 // +0x34
    virtual void     v38() {};                 // +0x38
    virtual void     v3c() {};                 // +0x3c
    virtual void     v40() {};                 // +0x40
    virtual void     vOn44(int) {};            // +0x44
    virtual void     v48() {};                 // +0x48
    virtual void     vOn4c() {};               // +0x4c

    uint8_t  pad04[0x1c - 0x04];               // +0x04
    uint8_t  m1c;                              // +0x1c  (cMode+0x28)
    uint8_t  m1d;                              // +0x1d  (cMode+0x29)
    uint8_t  pad1e[0x20 - 0x1e];               // +0x1e
    cBaby*   mpVec1Begin;                      // +0x20  (cMode+0x2c)
    cBaby*   mpVec1End;                        // +0x24  (cMode+0x30)
    cBaby*   mpVec1Cap;                        // +0x28  (cMode+0x34)
    uint8_t  pad2c[0x34 - 0x2c];               // +0x2c
    cBaby*   mpVec2Begin;                      // +0x34  (cMode+0x40)
    cBaby*   mpVec2End;                        // +0x38  (cMode+0x44)
    uint8_t  pad3c[0x6c - 0x3c];               // +0x3c
    uint32_t m6c;                              // +0x6c  (cMode+0x78)
    cBaby*   mpVec3Begin;                      // +0x70  (cMode+0x7c)
    cBaby*   mpVec3End;                        // +0x74  (cMode+0x80)
    uint8_t  pad78[0x88 - 0x78];               // +0x78
    cBaby*   mpVec4Begin;                      // +0x88  (cMode+0x94)
    cBaby*   mpVec4End;                        // +0x8c  (cMode+0x98)
    uint8_t  pad90[0x9c - 0x90];               // +0x90
    uint8_t  m9c;                              // +0x9c  (cMode+0xa8)
    uint8_t  pad9d[0x190 - 0x9d];              // +0x9d
    void*    mp190;                            // +0x190 (cMode+0x19c)
    float    m194;                             // +0x194 (cMode+0x1a0)
    uint8_t  m198;                             // +0x198 (cMode+0x1a4)
    uint8_t  pad199[0x21c - 0x199];            // +0x199
    uint8_t  m21c;                             // +0x21c (cMode+0x228)
    uint32_t m220;                             // +0x220 (cMode+0x22c) state
    uint32_t m224;                             // +0x224 (cMode+0x230) message
    uint32_t m228;                             // +0x228 (cMode+0x234)
    uint32_t m22c;                             // +0x22c (cMode+0x238) counter
    uint32_t m230;                             // +0x230 (cMode+0x23c)
    uint8_t  pad234[0x248 - 0x234];            // +0x234
    void*    mp248;                            // +0x248 (cMode+0x254)
    uint8_t  pad24c[0x390 - 0x24c];            // +0x24c
    void*    mp390;                            // +0x390 (cMode+0x39c)
    uint8_t  m394;                             // +0x394 (cMode+0x3a0)
    uint8_t  m395;                             // +0x395 (cMode+0x3a1)
    uint8_t  m396;                             // +0x396 (cMode+0x3a2)
    uint8_t  m397;                             // +0x397 (cMode+0x3a3)

    void PostGameModeTransition(int oldMode, int newMode);   // 0x00cdec80
};
struct cModeHdr { uint32_t m00, m04, m08; };
struct cMode : public B16
{
    virtual void vOn44() {};                   // +0x44
    virtual void v48() {};                     // +0x48
    virtual void vOn4c() {};                   // +0x4c

    uint32_t pad04;                            // +0x04
    uint32_t pad08;                            // +0x08
    cModeSub mSub;                             // +0x0c

    void FUN_00cde5b0();                       // 0x00cde5b0
    void FUN_00cde600();                       // 0x00cde600
    void FUN_00cde660(int arg1);               // 0x00cde660

    cMode* OwnerOf(cModeSub* sub) { return (cMode*)((cModeHdr*)sub - 1); }
};
void FUN_00cde2f0();
// ---- items of slice s00cde2f0 end

// ---- items of slice s00cdef00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00cd7d10(); extern "C" void Fn_00d3d420() throw(...); extern "C" void FUN_00accbb0();
extern "C" void FUN_00b1e500(); struct VObj; bool CheckId(VObj*, int); extern "C" void FUN_00cdb110();
struct Owner; struct Src; void FUN_00accc30(Owner*, Src*); extern "C" void FUN_00cdb620();
extern "C" char g_01654c02;  // 0x01654c02
__forceinline int RoundToInt(float f) { __asm cvtss2si eax, f }
inline float MinF(float a, float b)
{
    __asm {
        movss xmm0, a
        minss xmm0, b
        movss a, xmm0
    }
    return a;
}
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    void Normalize_00fb8db0();
};
struct Matrix3 { Vector3 r[3]; };
struct BoundingBox { Vector3 lower, upper; };
struct Property {
    uint32_t mData[4];
    uint8_t  mFlags;      // +0x10
    uint8_t  pad11;
    uint16_t mType;       // +0x12
    const char* GetValueBool() const { return (mFlags & 0x30) ? *(const char* const*)mData : (const char*)mData; }
};
struct PropertyList {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property*& out);   // +0x24
};
extern PropertyList* gDebugProps_01581288;
extern PropertyList* gTribeTuning_0158128c;
float GetPropertyFloat_004e1c70(PropertyList* list, uint32_t id, float def);   // SP::GetPropertyT<float>
inline bool GetDebugBool(uint32_t id, Property*& prop)
{
    return gDebugProps_01581288 && gDebugProps_01581288->GetProperty(id, prop) &&
           prop->mType == 1 && *prop->GetValueBool();
}
struct cCitizen {
virtual int AddRef();
virtual int Release();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool IsDead();                    // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
    virtual void v44();
    virtual void SetTarget(int);              // +0x48
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual void Update(int ms);              // +0x60

    char pad[0x135 - 4];
    bool mbActive;                            // +0x135
    char pad136[0xb58 - 0x136];
    uint32_t mFlags;                          // +0xb58
    char padb5c[2];
    bool mbBusy;                              // +0xb5e

    void f_00c1d5e0(int a, uint32_t b, uint32_t c) { ((cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d5e0((char)a, b, c); }     // 0x00c1d5e0
    void f_00c0b370(int a) { ((SP::cSPCreatureBase*)this)->SetForcedIdleAnimation(a); }                         // 0x00c0b370
    void f_00c17350(uint32_t, int);               // 0x00c17350
    void* f_00c04590() { return ((COps_s00c0_4590*)this)->FUN_00c04590(); }                           // 0x00c04590
    void f_00c042e0();                            // 0x00c042e0
    void f_00c14750(int);                         // 0x00c14750
};
void FUN_00c0d3a0(cCitizen* c);
template <class T> struct AutoRefCount {
    T* p;
    void Swap_00ac9480(AutoRefCount& other);
    ~AutoRefCount() { if (p) p->Release(); }
};
struct CitizenVector {   // eastl::vector<AutoRefCount<cCitizen>>
    AutoRefCount<cCitizen>* mpBegin;
    AutoRefCount<cCitizen>* mpEnd;
    AutoRefCount<cCitizen>* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    void pop_back() { --mpEnd; mpEnd->~AutoRefCount<cCitizen>(); }
    AutoRefCount<cCitizen>* erase_00e25bd0(AutoRefCount<cCitizen>* first, AutoRefCount<cCitizen>* last);
};
template <class T> struct PtrVector {
    T** mpBegin; T** mpEnd; T** mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
struct cTribeTools { char pad[0x40]; PtrVector<void> mTools; };   // +0x40
struct cTribeSub120 {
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
    virtual void* v2c(float a, float b);      // +0x2c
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
    virtual bool IsDestroyed();               // +0x58
};
struct cSpatialSub {   // object at +0xc0 of a tribe member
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
    virtual Vector3* GetDirection();          // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual bool IsVisible();                 // +0x48
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
    virtual BoundingBox GetBoundingBox();     // +0x6c
    virtual float GetBoundingRadius();        // +0x70
    Vector3* GetVelocity_00d20610();
};
struct cMember { char pad[0xc0]; cSpatialSub mSpatial; };
struct cTribe_s00cd_ef00 {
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
    virtual int GetPoliticalID();             // +0x4c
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
    virtual PtrVector<cMember>* GetMembers(); // +0x90 0x00c8e810

    char pad04[0x120 - 4];
    cTribeSub120 mSub;                        // +0x120
    char pad124[0x2bc - 0x124];
    int   mRelationship;                      // +0x2bc
    float mFoodAccum;                         // +0x2c0
    char pad2c4[0x556 - 0x2c4];
    bool  mbSkipUpdate;                       // +0x556

    cTribeTools* f_00c8fee0() { return (cTribeTools*)((ObjV_s00c8_fee0*)this)->FUN_00c8fee0(); }                    // 0x00c8fee0
    cCitizen* GetLeader_00c00650();
};
namespace ba5650 { struct TelemetryObject; void* FUN_00ba58e0(TelemetryObject*, int); }
static __forceinline void FUN_00ba58e0(cTribe_s00cd_ef00* tribe, int v) { ba5650::FUN_00ba58e0((ba5650::TelemetryObject*)tribe, v); }
struct cGameDataVector { void* vt; PtrVector<void> mData; };
struct cGameNounManager_s00cd_ef00 {
    cTribe_s00cd_ef00* GetPlayerTribe_00bfc5f0();
    cGameDataVector* GetGameDataVector_00b21340(void* f0, void* f1, void* f2, void* f3, uint32_t type);
};
cGameNounManager_s00cd_ef00* NounManager_00b3d300();
struct cAnimalTrap { void f_00bcc230(int ms); };
struct cRefObj {
virtual int AddRef();
virtual int Release();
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
    virtual void Update(int ms);              // +0x60
    char pad[0x135 - 4];
    bool mbActive;                            // +0x135
};
struct cMessageServer { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
                        virtual void PostMessage(uint32_t id, void* a, void* b); };   // +0x14
struct cConfigManager {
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
    virtual void* GetSetting(uint32_t id);     // +0x30
};
struct cGameInputManager {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
    virtual bool IsMouseButtonDown(int b);     // +0x18
    char pad[0x110 - 4];
    int mPauseCount;                           // +0x110
};
cGameInputManager* GameInputManager_00b3d250();
struct cCameraController {
    char pad[0x390]; bool field_390;
    Vector3* GetAnchorDirection0_00b10200();
    void f_00b14520(Vector3* dir, Vector3* vel);
};
static __forceinline cCameraController* FUN_00b3d280() { return (cCameraController*)SP::ActiveGameCamera(); }
float Dot3_004885d0(const Vector3* v);
struct cSimState { char pad[0x28]; bool mbSkip; };
static __forceinline cSimState* FUN_00b3d320_s00cd_ef00() { return (cSimState*)SP::GameModeManager(); }
struct cGameModeState { char pad[0x2c]; int mState; };
static __forceinline cGameModeState* FUN_00b3d4d0() { return (cGameModeState*)SP::TribeRelationshipManager(); }
struct cSubsysB5e { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void Update2c(int ms);
virtual void Update30(int ms);
                    void f_00b5e9a0(int ms); };
static __forceinline cSubsysB5e* FUN_00b3d230_s00cd_ef00() { return (cSubsysB5e*)SP::GonzagoSystem(); }
void* GetCurrentGameMode_00b5b800();
class cUIHints { public: void UpdateHints_0067c350(int a, int b); void TriggerHint(unsigned int id); };  // ActivateHint 0x0067c830
cUIHints* FUN_0067cac0_s00cd_ef00();
struct cMissionLog { void f_00e2f270(int); };
static __forceinline cMissionLog* FUN_00b3d4f0() { return (cMissionLog*)SP::VignetteManager(); }
struct cMusic { void f_00b700f0(uint32_t id); };
struct cTimeline { void f_00acc700(void* v); };
static __forceinline cTimeline* FUN_00b3d480_s00cd_ef00() { return (cTimeline*)SP::CastingManager(); }
struct cRelationshipManager { int f_00d00a70(int a, int b, int c); };
cRelationshipManager* RelationshipManager_00b3d2c0();
struct cEventLog { void PostFeedbackEvent_00dd8640(uint32_t a, uint32_t b, int c, int d, int e, int f); };
cEventLog* EventLog_00b3d3e0();
struct cTribeHud { char pad[0x1c]; void* mpLastTribe; };
extern cTribeHud* gTribeHud_0169b41c;
void AdvanceBackgroundSim(int32_t nDelta);  // 0x01022920
struct cCastable {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void* Cast(uint32_t id);           // +0x14
};
struct cCastTarget { void f_00c36ae0(float dt); };
struct cB3d2b0 { cCastable* f_00ac79d0(); };
static __forceinline cB3d2b0* FUN_00b3d2b0() { return (cB3d2b0*)SP::BundleManager(); }
struct cCommunityEditor_s00cd_ef00 {
    void HandleSimulationUpdate_00d124e0(int ms);
    __forceinline bool f_00d09660() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); }
};
struct cInputStrategy { char pad[0x5c]; cCommunityEditor_s00cd_ef00* mpEditor; void f_00cceca0(int, int); void f_00ccff40(); };
struct cDisplayStrategy { void UpdateUI_00cc99b0(int ms); void f_00ccdc30(int, int, int); void f_00cc9620(); void f_00cc9cd0(int); };
struct cAudioListener {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void Commit();                     // +0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
    virtual void SetUp(const Vector3* v);      // +0x30
    virtual void v34();
    virtual void SetOrientation(const Vector3* dir, const Vector3* n);  // +0x38
    virtual void SetTransform(const Vector4* v);   // +0x3c
};
struct cCameraTransform { uint16_t a, b; Vector4 pos; Matrix3 rot; };
struct cCamera;
struct cCameraObj { char pad[0x54]; Vector3 mDirection; };
struct cCameraLookup { virtual void v00(); virtual void v04(); virtual void v08();
                       virtual cCameraObj* Find(uint32_t id); };           // +0x0c
struct cCameraMgr {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual cCamera* GetActiveCamera();        // +0x1c
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
    virtual void v34();
    virtual cCameraLookup* GetActiveController();  // +0x38
    virtual uint32_t GetActiveControllerID();  // +0x3c
};
struct cApp {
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
    virtual cCameraMgr* GetCameraManager();    // +0x50
};
struct Vec3; extern Vec3 gDefaultOrigin;
struct Mat3; extern Mat3 gDefaultRotation;
struct cPlanetSub { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                    virtual Vector3 GetUp(); };   // +0x10 (sret)
struct cPlanetModel_s00cd_ef00 { char pad[0x24]; cPlanetSub* mpSub; };
cPlanetModel_s00cd_ef00* PlanetModel_00b3d350();
struct cHotSpots { void f_00b76d20(const Vector3* pos, float radius, int a, int b, int c); };
static __forceinline cHotSpots* FUN_00b3d3c0_s00cd_ef00() { return (cHotSpots*)SP::ObstacleManager(); }
struct cTerrainSphere { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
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
                        virtual Vector3 GetCenter(int);   // +0x44 (sret)
};
static __forceinline cTerrainSphere* FUN_00b3d240() { return (cTerrainSphere*)SP::GameViewManager(); }
void FUN_00b6dbd0(float dt);
struct cTribeModeStrategy_s00cd_ef00 {
    char pad0[0x58];
    cSPTimer mTimerA;                          // +0x58
    int  mGameTimeMs;                          // +0x78
    char pad7c[0x94 - 0x7c];
    CitizenVector mSelected;                   // +0x94
    char pada0[0x1a0 - 0xa0];
    float mSelectTimer;                        // +0x1a0
    bool  mbTutorialHint;                      // +0x1a4
    char  pad1a5[3];
    cSPTimer mTimerB;                          // +0x1a8
    char pad1c8[0x22c - 0x1c8];
    int   mState;                              // +0x22c
    char pad230[0x238 - 0x230];
    int   mWaitFrames;                         // +0x238
    cInputStrategy*   mpInputStrategy;         // +0x23c
    cDisplayStrategy* mpDisplayStrategy;       // +0x240
    char pad244[0x250 - 0x244];
    cCitizen* mpTracked;                       // +0x250 (vtable +0x2c, spatial at +0xc0)
    char pad254[0x394 - 0x254];
    cMusic* mpMusic;                           // +0x394

    void IncrementGoalProgress_00cdab10();
    bool f_00cd4460(uint32_t id);
    static void f_00cd3fb0(uint32_t id);
    void f_00cd6390(int);
    void f_00cd4b70(int);
    void f_00cde660(int ms);
    void HandleSimulationUpdate(float dtReal, float dtGame);  // 0x00cdef00 (cTribeModeStrategy::HandleSimulationUpdate)
};
// ---- items of slice s00cdef00 end

// ---- items of slice s0135d100 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { class cDataSerializerGeneric; }
void* Info_AddOffset(SP::cDataSerializerGeneric*);  // 0x00692ca0
namespace Simulator { bool ToXmlObjectPtr(void*, const char*, int); }  // 0x00ac8050
namespace Simulator { class ISerializerReadStream; bool ReadInt32(ISerializerReadStream*, void*); }  // 0x00572810
struct ISerializer;
bool WriteUint32Value(ISerializer*, const unsigned int*);  // 0x00572840
void ParseULong(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00693090
void FormatInt32(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694f00
namespace SP { bool AlwaysTrue(); }  // 0x00b1fbf0
namespace Simulator { bool ToXmlUint32(void*, const char*, int); }  // 0x00675ca0
void NoOp();
void ClearBuffer(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00692fb0
extern "C" void FUN_00bca960();
struct IRefLite; struct ARCObj;
namespace Simulator { bool Valid_00b6f550(unsigned int, ::IRefLite**); }
extern "C" void fn_00cdb000();
extern "C" void fn_00cd58d0();
extern "C" void fn_00cd5940();
extern "C" void fn_00ca8710();
extern "C" void fn_00cdb4c0();
extern "C" void fn_00cd5980();
extern "C" void fn_00cd92f0();
extern "C" void fn_00acdf10();
extern "C" void FUN_00aca730();
namespace Simulator { bool Valid_00b6f860(unsigned int, ::ARCObj**); }
extern "C" void FUN_00c6c390();
extern "C" void FUN_00ac88f0();
void ParseFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x006930b0
void FormatFloat(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fc0
namespace Simulator { bool ToXmlFloat(void*, const char*, int); }  // 0x00acbb80
class ISerializerStream_s00c7_7380; class cHashtableHeader; bool Read_00c78020(ISerializerStream_s00c7_7380*, cHashtableHeader*);
extern "C" void FUN_00ac9f70();
extern "C" void fn_00cd6630();
extern "C" void fn_00c78a50();
extern "C" void FUN_00ba8250();
extern "C" void fn_00cd6680();
extern "C" void fn_00cd6f60();
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
void FormatBool8(eastl::basic_string<char, eastl::allocator>&, void*);  // 0x00694fa0
namespace Simulator { bool ToXmlBool(void*, const char*, int); }  // 0x0057ce00
typedef void (__cdecl *fp)();
struct T {
    const char* name;
    unsigned hash;
    int off;
    int p3, p4, p5;
    int z0, z1;
    fp f[7];
    T() {}
    T(const char* n, unsigned h, int o, fp f0, fp f1, fp f2, fp f3,
      fp f4, fp f5, fp f6)
        : name(n), hash(h), z0(0), z1(0) {
        f[0] = f0; f[1] = f1; f[2] = f2; f[3] = f3;
        f[4] = f4; f[5] = f5; f[6] = f6;
        off = o;
    }
};
extern T g_0157f290, g_0157f2cc, g_0157f308, g_0157f344, g_0157f380,
         g_0157f3bc, g_0157f3f8, g_0157f434, g_0157f470, g_0157f4ac;
// ---- items of slice s0135d100 end

// ---- items of slice s00ccdd70 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <class R> inline R V0(void* o, int off) { return ((R (__thiscall *)(void*))(*(void***)o)[off / 4])(o); }
template <class R, class A> inline R V1(void* o, int off, A a) { return ((R (__thiscall *)(void*, A))(*(void***)o)[off / 4])(o, a); }
template <class R, class A, class B> inline R V2(void* o, int off, A a, B b) { return ((R (__thiscall *)(void*, A, B))(*(void***)o)[off / 4])(o, a, b); }
struct RefA { virtual void AddRef(); virtual void Release(); };                    // slots 0/1
struct ModeStrategy : RefA {
    ModeStrategy* Ctor();                                            // 0xe31320
    void Setup();                                                    // 0xe31670
    void SetFlag(int v);                                             // 0xe31160 ret 4
    u8   GetFlag();                                                  // 0xe31170
};
struct TribeData { void* Fn(int idx); };
struct Tribe { TribeData* GetThing(int); };                          // 0xc8e820 ret 4
struct Orn2 : RefA {
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual int NounType();                                          // slot 8 (0x20)
    char pad[0x84 - 4];
    u32 flags;                                                       // +0x84
    char pad2[0xa5 - 0x88];
    u8 f_a5;
    char pad3[3];
    u8 f_a9;
};
struct NounMgr {
    Orn2* Create(u32 noun, u32 kind, u32 z, const void* pos, const void* q);  // 0xb23650 ret 0x14
    Tribe* GetPlayerTribe() { return (Tribe*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                                         // 0xbfc5f0
};
static __forceinline NounMgr* NounManager_s00cc_dd70() { return (NounMgr*)SP::NounManager(); }                                              // 0xb3d300
struct TerrainCursor                                                 // the hovered terrain cursor
{
};
extern "C" void* SP_GetGameTerrainCursor() throw(...);
static __forceinline TerrainCursor* GetGameTerrainCursor_s00cc_dd70() { return (TerrainCursor*)SP_GetGameTerrainCursor(); }                       // 0x00b30d70
struct CameraCtl                                                     // SP::cTerrainCameraController
{
    char pad00[0x390];
    u8   mMode390;                                                   // +0x390
    void SetToggle(bool on);                                         // 0x00b0f950 (ret 4)
};
static __forceinline CameraCtl* GetCameraCtl_s00cc_dd70() { return (CameraCtl*)SP::ActiveGameCamera(); }                                   // 0x00b3d280
struct CardPanel                                                     // SP::cUIMissionCardPanel
{
    void SetCardsVisibility(int on);                                 // 0x00e14c10 (ret 4)
};
static __forceinline CardPanel* GetCards() { return (CardPanel*)SP::Timeline(); }
struct TcRefObj                                                      // refcounted helper (+0x5c, +0xc0)
{
    virtual void AddRef();                                           // +0x00
    virtual void Release();                                          // +0x04
    virtual void Slot8();                                            // +0x08
    virtual void Release3();                                         // +0x0c
    void Reset();                                                    // 0x00d12fc0
};
struct Stopwatch                                                     // EA::Stopwatch at +0xa8
{
    u32 mStart;                                                      // +0x00
    u32 mStop;                                                       // +0x04
    u32 mDelta;                                                      // +0x08
    u32 mPad;                                                        // +0x0c
    void Restart();                                                  // 0x00571e80
};
struct TcTerrain                                                     // the planet view at +0x40
{
    bool TerrainHasKey(u32 key);                                     // 0x00cd4460 (ret 4)
};
struct TcModeObject                                                  // result of view->vt[0x6c]
{
    void F00cc93b0(u32 v) { ((TribeStrategy_s00cc_8ed0*)this)->SetGlobalUIVisibility(v); }                                            // 0x00cc93b0 (ret 4)
    char          pad00[0x50];
    ModeStrategy* mpMode;                                            // +0x50
    u8            mFlag54;                                           // +0x54
};
struct PtrVec2 { void** mBegin; void** mEnd; };
class cSPUITCCCursorStrategy
{
public:
    void RegisterCursors();                                          // 0x00cce610 (PDB candidate: ctor)
    u32  FUN_00cceae0(void* obj, u32 mode, void* arg3);              // 0x00cceae0 (ret 0xc)
    u32  FUN_00ccebd0(void* obj, int flag, void* arg3);              // 0x00ccebd0 (ret 0xc)
    void FUN_00ccec20(u32 flag);                                     // 0x00ccec20 (ret 4)
    u32  FUN_00cceca0(void* a, void* b);                             // 0x00cceca0 (ret 8)

    char       pad00[0x40];
    TcTerrain* mpTerrain;                                            // +0x40
    void*      mpHandler;                                            // +0x44
    u32        mH48;                                                 // +0x48
    u32        mH4c;                                                 // +0x4c
    u32        mH50;                                                 // +0x50
    u32        mH54;                                                 // +0x54
    u32        mPad58;                                               // +0x58
    TcRefObj*  mpRef5c;                                              // +0x5c
    char       pad60[0xa0 - 0x60];
    u32        mMode;                                                // +0xa0
    char       padA4[0xa8 - 0xa4];
    Stopwatch  mStop;                                                // +0xa8
    char       padB8[0xc0 - 0xb8];
    TcRefObj*  mpRefC0;                                              // +0xc0
};
// ---- items of slice s00ccdd70 end

// ---- items of slice s00ccece0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_allocTag[];                 // 0x013ebc58  "App"
extern "C" long __cdecl _InterlockedExchange(volatile long*, long);
#pragma intrinsic(_InterlockedExchange)
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);   // 0xf473a0
struct cMessageData {
    u32 mData08;                                                          // +0x08
    u32 mData0c;                                                          // +0x0c
    u32 mData10;                                                          // +0x10
    u32 mData14;                                                          // +0x14
    u32 mData18;                                                          // +0x18
    u32 mData1c;                                                          // +0x1c
    u32 mData20;                                                          // +0x20
    u32 mData24;                                                          // +0x24
    u32 mData28;                                                          // +0x28
    u32 mData2c;                                                          // +0x2c
    u32 mMessageID;                                                       // +0x30
    cMessageData(u32 id) : mMessageID(id) {}
};
struct RefBase {                              // vtable 0x013eb90c
    virtual void v0();
    virtual int AddRef();                                                 // +0x04
    virtual int Release();                                                // +0x08
    long rc;                                                              // +0x04
    RefBase() { _InterlockedExchange(&rc, 0); }
};
struct cMessage : cMessageData, RefBase {     // vtable 0x013eb844
    u32 mData34;                                                          // +0x34
    u32 mFlags;                                                           // +0x38
    u32 mData3c;                                                          // +0x3c
    cMessage(u32 id) : cMessageData(id), mFlags(0) {}
};
struct cMessagePtr {
    cMessage* mpMessage;
    cMessagePtr(cMessage* p) : mpMessage(p) { if (p) p->AddRef(); }
    ~cMessagePtr() { mpMessage->Release(); }
    cMessage* operator->() const { return mpMessage; }
};
struct cMessageServer_s00cc_ece0 {
virtual void vslot0();
virtual void vslot1();
virtual void vslot2();
virtual void vslot3();
virtual void vslot4();
    virtual void SendMSG(u32 id, void* data, void* target);               // +0x14
    virtual void PostMSG(u32 id, cMessage* msg, void* a, void* b);        // +0x18
};
struct cTribeModeController { __forceinline bool IsPlacing() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); } };   // 0x00d09660
namespace SP {
struct cTribeInputStrategy {
    char pad[0x5c];
    cTribeModeController* mpModeController;    // +0x5c

    void RestorePlanner(int plannerId);
};  // namespace SP
}
// ---- items of slice s00ccece0 end

// ---- items of slice s00ccefb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VPAD(n) virtual void vpad##n()
struct Vector3_s00cc_efb0 {
    float x, y, z;
    Vector3_s00cc_efb0() {}
    Vector3_s00cc_efb0(const Vector3_s00cc_efb0& o) : x(o.x), y(o.y), z(o.z) {}
    static const Vector3_s00cc_efb0 ZERO;                                          // 0169b1c8
};
bool operator!=(const Vector3_s00cc_efb0& a, const Vector3_s00cc_efb0& b);                    // 0041dd30
struct cGameData {
VPAD(0);
VPAD(1);
VPAD(2);
    virtual void* Cast(uint32_t typeID);                                // +0x0c
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
    virtual uint32_t GetNounID();                                       // +0x20
VPAD(9);
VPAD(10);
VPAD(11);
    virtual uint32_t GetModelKey();                                     // +0x30 (ornament model id)
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
    virtual uint32_t GetPoliticalID();                                  // +0x4c
};
struct cSpatialPart {           // +0x34 / +0xc0 / +0x120 sub-objects
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
    virtual const Vector3_s00cc_efb0& GetPosition();                               // +0x2c
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
    virtual bool IsMoving();                                            // +0x50
    VPAD(21);
    virtual bool IsUnderConstruction();                                 // +0x58 (flag/selectable test)
};
struct cCombatant {             // +0x120 of tools/huts
    float GetHealthPercentage();                                        // 00bfc490
    int GetDamageState();                                               // 008e7f80
};
struct cTimerLike {             // +0x5a8 of a citizen
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
    VPAD(21);
    virtual float GetValue();                                           // +0x58
};
struct cHerdInfo { uint32_t pad[0x1d8 / 4]; uint32_t mBehaviorID; };   // +0x1d8
struct cTribe_s00cc_efb0;
struct cCreatureCitizen : cGameData {
    uint32_t pad04[(0xc0 - 4) / 4];
    cSpatialPart mLocomotive;                                           // +0xc0
    uint32_t pad0c4[(0x5a8 - 0xc4) / 4];
    cTimerLike mTimer;                                                  // +0x5a8
    uint32_t pad5ac[(0x5e0 - 0x5ac) / 4];
    float mThreshold;                                                   // +0x5e0
    uint32_t pad5e4[(0xb4c - 0x5e4) / 4];
    cHerdInfo* mpHerd;                                                  // +0xb4c
    uint32_t padb50[(0xb5c - 0xb50) / 4];
    uint8_t mb5c, mb5d;
    uint8_t mbBusy;                                                     // +0xb5e
    cTribe_s00cc_efb0* GetTribe();                                                 // 00c22f50
    int GetActivity();                                                  // 00c22dc0
};
struct cCreatureAnimal : cGameData {
    uint32_t pad04[(0xc0 - 4) / 4];
    cSpatialPart mLocomotive;                                           // +0xc0
    uint32_t pad0c4[(0xb5c - 0xc4) / 4];
    uint8_t mb5c, mb5d;
    uint8_t mbBusy;                                                     // +0xb5e
    bool IsFlagged();                                                   // 00c0c0e0
};
struct cTribe_s00cc_efb0 : cGameData {
    uint32_t pad04[(0x120 - 4) / 4];
    cSpatialPart mSpatial;                                              // +0x120
    uint32_t pad124[(0x20c - 0x124) / 4];
    uint32_t mFood[1];                                                  // +0x20c
    uint32_t pad210[(0x554 - 0x210) / 4];
    uint8_t mb554, mb555;
    uint8_t mbDefeated;                                                 // +0x556
    bool HasToolA();                                                    // 00c8e850
    bool HasToolB();                                                    // 00c8e870
    bool IsRaided();                                                    // 00c8eb90
    bool IsAllied();                                                    // 00b1fbf0
    cCreatureCitizen* GetLeader();                                      // 00c00650
};
struct cFoodStore { float GetAmount(); };                               // 00cee380
struct cTribeTool : cGameData {
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatialPart mSpatial;                                              // +0x34
    uint32_t pad038[(0x120 - 0x38) / 4];
    cCombatant mCombatant;                                              // +0x120
VPAD(20);
VPAD(21);
    virtual int GetToolType();                                          // +0x58
    cTribe_s00cc_efb0* GetTribe();                                                 // 00c9d9e0
};
struct cTribeHut : cGameData {
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatialPart mSpatial;                                              // +0x34
    uint32_t pad038[(0x120 - 0x38) / 4];
    cCombatant mCombatant;                                              // +0x120
VPAD(20);
VPAD(21);
    virtual cTribe_s00cc_efb0* GetTribe();                                         // +0x58
};
struct cTribeFoodMat : cGameData {
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatialPart mSpatial;                                              // +0x34
    uint32_t pad038[(0x10c - 0x38) / 4];
    cTribe_s00cc_efb0* mpTribe;                                                    // +0x10c
};
struct cFruit : cGameData {
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatialPart mSpatial;                                              // +0x34
};
struct cGameBundle : cGameData {
    uint32_t pad04[(0x128 - 4) / 4];
    uint32_t mOwnerID;                                                  // +0x128
};
struct cOrnament : cGameData {
    uint32_t pad04[(0x228 - 4) / 4];
    uint32_t mOrnamentType;                                             // +0x228
};
struct cOrnamentModel { uint32_t pad[0x2c0 / 4]; float mHeight; };    // +0x2c0
void* object_cast(cGameData* p, uint32_t nounID);                       // 00ac80d0
cGameData* ToGameData(cGameData* p);                                    // 00c9f060
struct cPickInfo { uint32_t pad[4]; Vector3_s00cc_efb0 mPosition; };               // +0x10
cPickInfo* GetPickInfo(cGameData* p);                                   // 00c22df0
cTribe_s00cc_efb0* GetTribeByPoliticalID(uint32_t id);                            // 00ac7880
cOrnamentModel* GetOrnamentModel(uint32_t key);                         // 00ac8730
bool CanUseToolA(cGameData* p);                                         // 00dd18b0
bool CanUseToolB(cGameData* p);                                         // 00e09ad0
bool IsCitizenIdle(cCreatureCitizen* p);                                // 00da81f0
enum {
    kGameData = 0x17f243b, kTribeTool = 0x18c8f0c, kGameDataUFO = 0x18ebadc, kCreatureAnimal = 0x18eb45e,
    kCreatureCitizen = 0x18eb4b7, kGameBundle = 0x18c431c, kOrnament = 0x18c88e4, kFruit = 0x2c9cc91,
    kTribeHut = 0x1e4daae, kEgg = 0x2a034cd, kTribeFoodMat = 0x629bafe
};
struct SpatialRef { void* mpObject; };
cCreatureCitizen* ToCitizen(const SpatialRef& r);                       // 00c9f000
struct SpatialVector {          // eastl::vector<AutoRefCount<cSpatialObject>, sp_vector_allocator>
    SpatialRef* mpBegin;
    SpatialRef* mpEnd;
    SpatialRef* mpCapacity;
    uint32_t mAllocator[2];
    ~SpatialVector();                                                   // 00ad92d0
};
template <int N>
struct SpatialFixedVector : SpatialVector {
    uint32_t mHeapFlag;
    SpatialRef mBuffer[N];
    SpatialFixedVector() {
        mHeapFlag = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + N;
    }
};
struct cTribeInputStrategy_s00cc_efb0 {
    uint32_t pad[0x5c / 4];
    cTribeModeController* mpController;                                 // +0x5c
    uint32_t pad60[(0xa0 - 0x60) / 4];
    int mToolMode;                                                      // +0xa0
    uint32_t pada4;
    uint64_t mPendingAction;                                            // +0xa8
};
namespace SP { void* TribeModeStrategy(); }   // 0x00cd40b0
struct cTribeModeStrategy_s00cc_efb0 {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
VPAD(23);
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
    virtual cTribeInputStrategy_s00cc_efb0* GetInputStrategy();                    // +0x70
    uint32_t pad[(0x390 - 4) / 4];
    int mDifficulty;                                                    // +0x390
    static cTribeModeStrategy_s00cc_efb0* Instance() { return (cTribeModeStrategy_s00cc_efb0*)SP::TribeModeStrategy(); }                              // 00cd40b0 0x00cd40b0
};
struct cGameTerrainCursor {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
VPAD(18);
VPAD(19);
VPAD(20);
VPAD(21);
VPAD(22);
    virtual void GetSelection(SpatialVector& out);                      // +0x5c
VPAD(24);
VPAD(25);
VPAD(26);
VPAD(27);
    virtual int GetSelectionCount();                                    // +0x70
VPAD(29);
VPAD(30);
VPAD(31);
VPAD(32);
VPAD(33);
VPAD(34);
VPAD(35);
VPAD(36);
VPAD(37);
VPAD(38);
VPAD(39);
VPAD(40);
VPAD(41);
    virtual bool IsRectangleSelecting();                                // +0xa8
};
cGameTerrainCursor* GetGameTerrainCursor_s00cc_efb0();                             // 00b30d70
struct IWindow {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
    virtual uint32_t GetControlID();                                    // +0x1c
};
struct IWindowManager {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
VPAD(14);
VPAD(15);
VPAD(16);
VPAD(17);
    virtual IWindow* GetMouseWindow(int);                               // +0x48
};
IWindowManager* WindowManager();                                        // 0067caa0
struct cGameModeState_s00cc_efb0 { uint32_t pad[0x2c / 4]; int mState; };          // +0x2c
cGameModeState_s00cc_efb0* GameModeState();                                        // 00b3d4d0
struct cUIState { char IsMouseOverUI(); };                              // 00b5ca60
cUIState* UIState();                                                    // 00b3d230
struct cListLink { cListLink* mpNext; cListLink* mpPrev; };
struct cTestSystem { uint32_t pad[0x70 / 4]; cListLink mTests; };       // +0x70
extern cTestSystem* sTestSystem;                                        // 015fd928
struct cViewer {
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
VPAD(8);
VPAD(9);
VPAD(10);
VPAD(11);
VPAD(12);
VPAD(13);
    virtual Vector3_s00cc_efb0 GetCursorPosition(int, Vector3_s00cc_efb0 offset);             // +0x38
};
cViewer* Viewer();                                                      // 00b3d240
struct cGameNounManager_s00cc_efb0 { cTribe_s00cc_efb0* GetPlayerTribe() { return (cTribe_s00cc_efb0*)((SP::cGameNounManager*)this)->GetPlayerTribe(); } };                  // 00bfc5f0
cGameNounManager_s00cc_efb0* NounManager_s00cc_efb0();                                        // 00b3d300
struct cPlanetModel_s00cc_efb0 {
    int GetRegion(const Vector3_s00cc_efb0& pos);                                  // 00b88590
    bool IsLand(const Vector3_s00cc_efb0& pos);                                    // 00b7e3e0
};
cPlanetModel_s00cc_efb0* PlanetModel_s00cc_efb0();                                            // 00b3d350
struct cRelationshipManager_s00cc_efb0 { int GetRelationship(uint32_t a, uint32_t b, int c); };  // 00d00a70
cRelationshipManager_s00cc_efb0* RelationshipManager();                            // 00b3d2c0
struct cPlayer_s00cc_efb0 { uint32_t GetPoliticalID(); };                          // 00ac79d0
cPlayer_s00cc_efb0* Player();                                                      // 00b3d2b0
__forceinline void* GetActivePlanet() { return SP::GetActivePlanet(); }   // 01021260
struct PropertyList;
extern PropertyList* g_TribeProperties;                                 // 0158128c
// ---- items of slice s00ccefb0 end

// ---- items of slice s00cd3480 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_vt147734c[];    // 0x0147734c
extern void* g_vt1477328[];    // 0x01477328
extern void* g_vt1477318[];    // 0x01477318
extern void* g_vt14774b0[];    // 0x014774b0
extern void* g_1581288;        // 0x01581288
extern uint32_t g_169b27c;     // 0x0169b27c
static const char g_StrTRGMac[] = "TRG-CamRotate-MAC";    // 0x01477468
static const char g_StrTRG[] = "TRG-CamRotate";       // 0x01477458
extern const char g_StrTRGBegin[] = "TRG_Begin";  // 0x014774a4
static const float g_fltOne = 1.0f;        // 0x01485720
static const float g_fltTwo = 2.0f;        // 0x01470f1c
struct HashNode {
    uint32_t  mKey;     // +0x00
    void*     mValue;   // +0x04
    HashNode* mNext;    // +0x08
};
// Empty-bucket sentinel array of EASTL hashtables (gEmptyBucketArray at 0x0154df28).
extern HashNode* gEmptyBucketArray_154df28[];    // 0x0154df28
struct HashIter { HashNode* mNode; void* mBucket; };
struct HashTable {
    void*      mp00;           // +0x00
    HashNode** mppBuckets;     // +0x04
    uint32_t   mnBucketCount;  // +0x08
    uint32_t   mnElementCount; // +0x0c
    void  F_00961d60(HashNode** buckets, uint32_t count);   // 0x961d60
    void  find(HashIter* out, const uint32_t* key);         // 0x645ed0
    void  insert(void* out, void* pair, int flag);          // 0xb6f940
    void** operator[](const uint32_t* key);                 // 0xb6ff20
};
struct SPVector {
    void* mBegin;  // +0x00
    void* mEnd;    // +0x04
    void* mCap;    // +0x08
    void DoInsertPtr(void* pos, void* value);               // 0xaea5d0
};
namespace EA { namespace Hash { unsigned int FNV1_String8(const char* s, unsigned int h, int a); } }  // 0x00932e80
unsigned char GetPropertyAsUint32Array(void* a, int b, void* c, void* d); // 0x006a0840
void*         GetCursorTable();                              // 0x0067cab0
namespace SP { namespace Achievements { extern "C" void* GetController_00675250() throw(...); } }  // 0x00675250
namespace SP { class cSPCreatureAnimal; }
extern "C" SP::cSPCreatureAnimal* FUN_00c099e0(const cSPVector3* position, SP::cSpeciesProfile* profile, int age,
                                               SP::cHerd* herd, bool isAvatar, bool useVignette);  // 0x00c099e0, SPCreatureBase.cpp
struct CActTarget_s00cd_3480 {
    int mA, mB, mC, mD, mE, mF, mG, mH, mI, mJ, mK, mL;  // 0x30 bytes
    __forceinline CActTarget_s00cd_3480* Ctor(void* t) { return (CActTarget_s00cd_3480*)((CamInfo*)this)->initDefault(t); }                                            // 0xad7a30 (ret 4)
    __forceinline void Dtor() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }  // 0xad7ad0
};
struct CTerrain_s00cd_3480 {
    char pad[0x1150];
    int mCityHallPos[3];                                         // +0x1150
    unsigned char F_00c772c0(int key);       // 0x00c772c0
    void F_00c77300(int a) { ((cHashTableD*)this)->FUN_00c77300(a); }                  // 0x00c77300
    void F_00c77380(int key, int* out) { ((SP::cPlayer_s00c7_7380*)this)->GetFlagValue(key, out); }      // 0x00c77380
    void F_00c77bf0(int a) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(a); }                  // 0x00c77bf0
    void F_00c79f00(int key, int v);         // 0x00c79f00
};
struct CMgr_s00cd_3480 {
    __forceinline CTerrain_s00cd_3480* GetCurrentTerrainSphere() { return (CTerrain_s00cd_3480*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } // 0x00f67d90
    void* GetPlayerTribe() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }              // 0x00bfc5f0
};
struct CActTarget {
    int mA, mB, mC, mD, mE, mF, mG, mH, mI, mJ, mK, mL;  // 0x30 bytes
    __forceinline CActTarget* Ctor(void* t) { return (CActTarget*)((CamInfo*)this)->initDefault(t); }                                     // 0xad7a30 (ret 4)
    __forceinline void Dtor() { ((CActTarget_s00ad_7ad0*)this)->Dtor(); }  // 0xad7ad0
};
struct CTerrain {
    char pad[0x1150];
    int mCityHallPos[3];                                         // +0x1150
    unsigned char HasFlag(int key) { return ((cHashTableD*)this)->Contains(key); }       // 0x00c772c0
    void F_00c77300(int a) { ((cHashTableD*)this)->FUN_00c77300(a); }                  // 0x00c77300
    void F_00c77380(int key, int* out) { ((SP::cPlayer_s00c7_7380*)this)->GetFlagValue(key, out); }      // 0x00c77380
    void F_00c77bf0(int a) { ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(a); }                  // 0x00c77bf0
    void F_00c79f00(int key, int v);         // 0x00c79f00
};
struct CMgr {
    __forceinline CTerrain* GetCurrentTerrainSphere() { return (CTerrain*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } // 0x00f67d90
    void* GetPlayerTribe() { return (void*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }              // 0x00bfc5f0
    int M_e9b0(void* vec, int key, void* a, void* b);
};
struct CTribe {
    unsigned int GetAdultPopulation();                                    // 0x00c8f370
    void* GetToolOfType(int type);                                        // 0x00c8f6e0
};
struct C9630 { void M(); };              // 0x00cc9630
struct LocalInputState {
    char mPad[0x10];                                             // +0x1e0 .. +0x1ef
    void OnMouseWheel(float x, float y, int button);             // 0x00697b20
};
struct CTrig {
    void ObjectMessage(int id, void* data, void* trigger);        // 0x00adde90 (ret 0xc)
};
class IMission;
struct cUIMissionCardPanel { bool HasMissionCard(IMission* mission); };   // 0x00e15cd0 SPGonzago/SPUIMissions.cpp
struct CPanel {
    __forceinline unsigned char HasMissionCard(void* card) { return ((::cUIMissionCardPanel*)this)->HasMissionCard((IMission*)card); }   // 0x00e15cd0
    __forceinline void RemoveMissionCard(void* card) { ((cUIMissionCardPanel_s00e1_7c10*)this)->RemoveMissionCard(card); }   // 0x00e17fb0
    __forceinline void ExpandMissionCard(void* card) { ((SP::cUIMissionCardPanel*)this)->ExpandMissionCard((int)card); }   // 0x00e15b90
    void AddMissionCard(void* card, int a, int b, int c); // 0x00e18200 thiscall ret 0x10
    __forceinline void SetupMissionCard(void* card, int a, int b, int c) { ((cUIMissionCardPanel_s00e1_7c10*)this)->SetupMissionCard(card, a, b, (char)c); }   // 0x00e18200
};
namespace SP { class cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
public:
    void SetFlags(unsigned int id, unsigned int flags, char notify);  // 0x00676ed0
    void AutoTest(unsigned int id, int value);                        // 0x00676e90
    int FUN_006766E0(unsigned int id);                                // 0x006766e0, the achievement's threshold
    char AwardAchievement(unsigned int id);                           // 0x00676710
}; }
struct CGameNounMgr { __forceinline void* CreateNoun(unsigned int id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)id); } };  // 0xb20c60
struct CCitizen { void* GetTribe(); };                            // 0xc22f50
struct CMission {
    void* GetTribe();                                             // 0x00c2f680
    void SetTribe(void* tribe) { ((cMission*)this)->FUN_00c30270((int)tribe); }                                  // 0x00c30270
};
struct Msg3 { int a, b, c; };
struct Msg8 { int a; short b, c; };
struct TM {
    // Retail layout of the object these functions run on: a cSPTribeMissionManager (mission-manager base at 0x00..0x6f, tribe members from 0x70)
    // whose last members (input state, state, city-hall flag) are cTribeModeStrategy's (see cTribeModeStrategy_s00cd_8e70 below).
    void* mpVtableSimulator;     // +0x000 cGonzagoSimulator vtable
    char padRefCount[4];         // +0x004 reference count
    void* mpVtableSerializable;  // +0x008 cISerializableObject vtable
    char padFlags[4];            // +0x00c paused / tick-paused / unregister-pending flags
    void* mpVtableHandler;       // +0x010 IHandlerRC vtable
    SPVector mCreatureMissionList; // +0x014
    char padMissionMaps[0x48];   // +0x020 .. +0x067 creature / species mission maps
    void* mpDisplayedSpeciesMission;  // +0x068
    void* mpDisplayedTutorialMission; // +0x06c
    unsigned char mbMissionDataDirty; // +0x070
    char pad71[3];               // +0x071 .. +0x073
    void* mpTribeToTribeMission; // +0x074
    HashTable mTribeToTribeMissionMap; // +0x078 (bucket count @+0x80, element count @+0x84)
    float mfMaxLoadFactor;       // +0x088 prime rehash policy
    float mfGrowthFactor;        // +0x08c
    int32_t mnNextResize;        // +0x090
    char pad94[0x1e0 - 0x94];    // +0x094 .. +0x1df
    LocalInputState mInput;      // +0x1e0 SP::cLocalInputState
    char pad1f0[0x22c - 0x1f0];  // +0x1f0 .. +0x22b
    int mState;                  // +0x22c
    char pad230[0x3a0 - 0x230];  // +0x230 .. +0x39f
    unsigned char mbCityHallRegistered; // +0x3a0

    void M_b6f7d0();
    void M_b6f650(int a, int b);
    void M_b6f760();
    void M_b70070();
    void M_b6f820(void* a);
    void M_b6f4e0(void* a, ...);
    void M_b705a0();
    void M_b70820() { ((cSPMissionManagerBase*)this)->cSPMissionManagerBase::cSPMissionManagerBase(); }

    void F_cd35c0(int a, int b);
    void F_cd3610();
    void F_cd3650();
    void F_cd3670(void* a);
    void F_cd3760(int a);
    TM* F_cd4070(int id);
    void F_cd40f0(void* p);
    unsigned char F_cd4160(void* p);
    void F_cd4180(int a, float f1, float f2, int b);
    void F_cd41d0(float f1, float f2, int a);
    void F_cd4220(int a, float f1, float f2, int b);
    void F_cd43c0(void* a);   // 0x00cd43c0 (TM::F_cd43c0)
    bool F_cd4490();
    unsigned int F_cd4460(int a);
    bool F_cd44a0();
    static bool F_cd44e0(SP::cIObjectDatabaseOStream* a, void* b);
    // PostTerrainAction is a free cdecl function (see below).
    void F_cd3e60();

    // Tribe-mission / strategy members
    unsigned char WriteTribe(void* stream);            // 0x00cd3480
    unsigned char ReadTribe(void* stream);             // 0x00cd3530
    ~TM();                                             // 0x00cd3ab0
    TM();                                              // 0x00cd3b60
    void SetMission(void* a);                          // 0x00cd3bf0
    void StartTribe();                                 // 0x00cd4280
    void RegisterCityHallAndStartCinematic(int* pos);  // 0x00cd43e0
};
void F_cd3f20(uint32_t idx);
void F_cd3fb0(int a);
void F_cd3fd0(int a);
struct ThemeMgr { char pad[0xc8]; ThemeMgr(); };
// ---- items of slice s00cd3480 end

// ---- items of slice s00cd9da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern uint32_t gTribeConfigName;                               // 0x0167EA54
float gTribeF0 = 0.0f;                                       // 0x01581280
extern uint32_t gTribePropId;                                   // 0x01581288
struct cMotiveTuning;
struct cTribeModeStrategy_s00cd_9da0;
struct cTuning_b708d0 { void Init(unsigned int); };          // 0x00b71480
float FUN_00ce68f0(int a);                                      // 0x00CE68F0
void  FUN_00b316d0();                                           // 0x00B316D0
int   FUN_006ab760(void* /*IMultiLanguage*/, const wchar_t*);   // 0x006AB760
unsigned FNVHash(const char*, unsigned);                        // 0x00932E80
void  FUN_00b81720();                                           // 0x00B81720
void* SetGameDataOwner2();                                      // 0x00BFC5F0
void  FUN_00b146a0(void* a, int b, int c, void* d);             // 0x00B146A0
void  FUN_00b10760(void* cam, float a, float b, float c);       // 0x00B10760
void  FUN_00b11870(void* a, int b);                             // 0x00B11870
void  FUN_00b84a60(void* out, int n);                           // 0x00B84A60
void* GetCurrentTerrainSphere();                                // 0x00F67D90
void  FUN_00a1ad10(void* a);                                    // 0x00A1AD10
int   GetPropertyAsUint32Array(void* a, unsigned b, void* c, void* d, void* e); // 0x006A0840
void  FUN_00ff03b0(void* a, int b);                             // 0x00FF03B0
class cTribeModeStrategy_s00cd_9da0 {
public:
    uint32_t pad_00[0xe8/4];                                    // 0x000..0x0e8
    uint32_t mPosseInfos[0x74/4];                               // 0x0e8..0x15c
    uint32_t pad_15c[0x1490/4 - 0x15c/4];                       // 0x15c..0x1490

    int UpgradePlayerTribe();                                   // 0x00CDA370, the "TRG_Upgrade" trigger it posted
};
void FUN_00cd9da0();                                            // 0x00CD9DA0
static void  VC1(void* p, int slot, int a)                { ((void (__thiscall*)(void*, int))(((void**)*(void**)p)[slot/4]))(p, a); }
static void  VC2(void* p, int slot, int a, int b)         { ((void (__thiscall*)(void*, int, int))(((void**)*(void**)p)[slot/4]))(p, a, b); }
static void  VC3(void* p, int slot, int a, int b, int c)  { ((void (__thiscall*)(void*, int, int, int))(((void**)*(void**)p)[slot/4]))(p, a, b, c); }
static void* VC0R(void* p, int slot)                      { return ((void* (__thiscall*)(void*))(((void**)*(void**)p)[slot/4]))(p); }
static void* VC1R(void* p, int slot, int a)               { return ((void* (__thiscall*)(void*, int))(((void**)*(void**)p)[slot/4]))(p, a); }
// ---- items of slice s00cd9da0 end

// ---- items of slice s00cdbb10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_DropFoodAmount_0158133c;
extern const float kFoodEpsilon_01477434;
extern const float kFive;  // 0x01486110
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
struct Matrix3_s00cd_bb10 { float m[9]; };
cSPVector3* normalized_safe(cSPVector3* out, const cSPVector3& v);
Matrix3_s00cd_bb10 Matrix3FromFacingAndUp(const cSPVector3& facing, const cSPVector3& up);
struct XformMsg_s00cd_bb10 {
    uint16_t flags;
    uint16_t count;
    cSPVector3  pos;
    float    scale;
    Matrix3_s00cd_bb10  rot;
    XformMsg_s00cd_bb10();
    void SetPosition_00571d40(const cSPVector3& v);
    void SetRotation(const Matrix3_s00cd_bb10& m) { rot = m; flags |= 2; ++count; }
    void SetScale(float s)             { scale = s; ++count; }
};
struct Variant {
    uint32_t mData[4];
    uint16_t mFlags;
    uint16_t mType;
    Variant(void* p);                    // 0x00b19c80
    Variant(const int& v);               // 0x005bf350
    Variant(const uint32_t* key);        // 0x00b19970 (ResourceKey)
    ~Variant() { if (mFlags & 4) ((EA::Variant*)this)->Destruct(false); }
};
struct ResourceKey { uint32_t instance, type, group; };
struct cGameObject {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual const cSPVector3& GetPosition();                                   // +0x2c
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19(); virtual void _v20(); virtual void _v21();
    virtual void _v22(); virtual void _v23(); virtual void _v24(); virtual void _v25(); virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31();
    virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35(); virtual void _v36(); virtual void _v37(); virtual void _v38(); virtual void _v39(); virtual void _v40(); virtual void _v41();
    virtual void _v42(); virtual void _v43(); virtual void _v44(); virtual void _v45();
    virtual void* Cast(uint32_t typeID);                                     // +0xb8
    virtual int AddRef();                                                    // +0xbc
    virtual int Release();                                                   // +0xc0
};
template <class T> __forceinline T* object_cast_s00cd_bb10(cGameObject* p) { return p ? (T*)p->Cast(T::TYPE) : 0; }
struct cGameObjectPtr {
    cGameObject* mpObject;
    ~cGameObjectPtr() { if (mpObject) mpObject->Release(); }
};
struct sp_vector_allocator {
    uint32_t mData[2];
    void deallocate(void* p) { if (((uint32_t*)p)[-1]) delete[] (char*)p; }
};
template <class T> struct SPVector_s00cd_bb10 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;
    SPVector_s00cd_bb10() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    static __forceinline void DoDestroyValues(T* first, T* last)
    {
        for (; first < last; ++first)
            first->~T();
    }
    __forceinline ~SPVector_s00cd_bb10()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin)
            mAllocator.deallocate(mpBegin);
    }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
};
__declspec(align(16)) struct cObjectXform {
    float mData[11];
    cGameObject* mpObject;
    cObjectXform(cGameObject* obj, int flags);
    ~cObjectXform();
};
struct cAnimRequest { uint32_t pad[3]; uint32_t mAnimA; uint32_t mAnimB; };
struct cAnimQueue { cAnimRequest* Play_00bc97f0(int a, int b, float blend, int c); };
struct cAnimatedCreature { uint32_t pad[2]; cAnimQueue mQueue; uint32_t pad2[(0x1d8 - 0xc) / 4]; uint32_t mModelType; };
struct cCreatureSub5a8 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual void SetEnabled(int);                                            // +0x2c
};
struct cCreatureBase0 { virtual void _c0(); uint32_t pad[(0x5a8 - 4) / 4]; };
struct cCreature : cCreatureBase0, cCreatureSub5a8 {
    enum { TYPE = 0x4f176642 };
    uint32_t pad5ac[(0xb4c - 0x5ac) / 4];
    cAnimatedCreature* mpAnimatedCreature;                                   // +0xb4c
    bool IsIdle_00c24560();
    void f_00c26d10();
    void f_00c0b950();
    void f_00c0ba10();
};
void FUN_00c0d3a0(cCreature* c);
struct cTerrainCursor {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19(); virtual void _v20();
    virtual void _v21();
    virtual void SetSelectionTarget(uint32_t target);                        // +0x58
    virtual void GetSelection(SPVector_s00cd_bb10<cGameObjectPtr>& out);                // +0x5c
};
extern "C" void* SP_GetGameTerrainCursor() throw(...);
static __forceinline cTerrainCursor* GetGameTerrainCursor_s00cd_bb10() { return (cTerrainCursor*)SP_GetGameTerrainCursor(); }                                      // 0x00b30d70
struct cAudioSystem { virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual int GetState(); };
namespace EA { namespace Audio { extern "C" void* GetSystemAT() throw(...); } }
static __forceinline cAudioSystem* GetAudioSystem() { return (cAudioSystem*)EA::Audio::GetSystemAT(); }                                              // 0x00a206f0
int GetRecorderState();                                                      // 0x00435e90
struct cPlanetRecord_s00cd_bb10 { uint32_t pad[0x504 / 4]; uint32_t mData504; };
struct cHutBase0 { virtual void _h0(); uint32_t pad[12]; };
struct cHut : cHutBase0, cGameObject {};
struct cTribe_s00cd_bb10 {
    virtual int AddRef();                                                    // +0x00
    virtual int Release();                                                   // +0x04
    virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19(); virtual void _v20();
    virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24();
    virtual const cSPVector3& GetPosition();                                    // +0x64
    virtual void _v26(); virtual void _v27(); virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31(); virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual void _v36();
    virtual uint32_t GetSelectedThing();                                     // +0x94
    virtual void _v38(); virtual void _v39(); virtual void _v40();
    virtual int GetFoodAmount();                                             // +0xa4
    virtual void _v42();
    virtual cHut* GetTribeHut();                                             // +0xac

    uint32_t pad04[(0x120 - 4) / 4];
    cGameObject mObject120;                                                  // +0x120
    uint32_t pad124[(0x20c - 0x124) / 4];
    uint32_t mTimer20c[9];                                                   // +0x20c
    struct Sub230 { uint32_t mData0; uint32_t mData4; } mSub230;            // +0x230
    Sub230* GetSub230() { return &mSub230; }

    cPlanetRecord_s00cd_bb10* GetRecord_00c8e820(int index);
    bool GetSpawnInfo_00c8eb50(ResourceKey* out);
    cHut* GetToolOfType(int type);                                           // 0x00c8f6e0
    cCreature* GetChieftain();                                               // 0x00c8fd30
    uint32_t GetPopulation_00c8f3a0();
    uint32_t GetMaxPopulation() { return Tribe_GetMaxPopulation((Tribe*)this); }                                             // 0x00c8eae0
    void AddFood_00c94b50(float amount);
};
struct ISimBase {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6();
    virtual void v7();                                                       // +0x1c
};
struct ISimTicker {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void v20(void* obj);                                             // +0x50
};
struct IStrategyVtbl {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9();
    virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual void _v20();
    virtual void DispatchTribe(cTribe_s00cd_bb10* tribe);                               // +0x54
};
namespace Simulator {
class SimSingleton100 {                                                      // 0x100-byte simulator singleton
public:
    SimSingleton100();                                                       // 0x00cc5a70
    char mData[0x100];
};
}
class cCitySimulator_s00cd_bb10 {
public:
    cCitySimulator_s00cd_bb10();                                                        // 0x00ae6a70
    __forceinline void AttachSubsystems() { ((Ns00ae6240::cCitySimulator*)this)->AttachSubsystems(); }  // 0x00ae7350
    char mData[0x40];
};
void* operator new(size_t, const char*, int, int, int, int);                 // 0x00f473a0
extern "C" Simulator::SimSingleton100* g_pSimSingleton_0169b054;                 // 0x0169b054
extern "C" cCitySimulator_s00cd_bb10*             g_pCitySimulator_0167a690;               // 0x0167a690
__forceinline ISimBase* FUN_00d51660_s00cd_bb10() { return (ISimBase*)SP::DramaManagerInstance(); }   // 0x00d51660
struct cTerrainSphere_s00cd_bb10 {
    uint32_t pad[0x10f0 / 4];
    float mf10f0;
    float mf10f4;
    uint32_t mKey10f8;
    uint32_t pad10fc[2];
    uint32_t mResult1104;                                                    // +0x1104
    int GetState_00c75420();
};
struct NounVector {
    cTribe_s00cd_bb10** mpBegin;                                                        // +0x00
    cTribe_s00cd_bb10** mpEnd;                                                          // +0x04
    cTribe_s00cd_bb10** mpCapacity;                                                     // +0x08
};
struct NounManagerData {
    void*       mpUnused;                                                    // +0x00
    NounVector  mVector;                                                     // +0x04
};
struct cGameNounManager_s00cd_bb10 {
    __forceinline cTerrainSphere_s00cd_bb10* GetCurrentTerrainSphere() { return (cTerrainSphere_s00cd_bb10*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                               // 0x00f67d90
    cTribe_s00cd_bb10* GetPlayerTribe() { return (cTribe_s00cd_bb10*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }                                                // 0x00bfc5f0
    NounManagerData* GetGameDataVector(uint32_t, uint32_t, uint32_t,
                                       uint32_t, uint32_t);                  // 0x00b21340
};
struct TribeVec;
void* SP_FindClosest(const TribeVec* v, const RwVector3* pos, bool (__cdecl* pred)(void*));   // 0x00cd5810
inline cTribe_s00cd_bb10* FindClosestNPC(NounVector* vec, uint32_t param,
                       bool (__cdecl* filter)(cTribe_s00cd_bb10*))                     // 0x00cd5810
{ return (cTribe_s00cd_bb10*)SP_FindClosest((const TribeVec*)vec, (const RwVector3*)param, (bool (__cdecl*)(void*))filter); }
static __forceinline cGameNounManager_s00cd_bb10* NounManager_s00cd_bb10() { return (cGameNounManager_s00cd_bb10*)SP::NounManager(); }                                             // 0x00b3d300
class cUIHints_s00cd_bb10 { public:
    void UpdateHints(int a, int b);                                          // 0x0067c350
    void ShowHint_0067c830(uint32_t id);
};
cUIHints_s00cd_bb10* UIHints();                                                         // 0x0067cac0
namespace SP { extern "C" SP::cPollinator* Pollinator_0067cb30() throw(...); }  // 0x0067cb30
struct cLayoutScripts {
    void SetObject_00ae09b0(uint32_t id, const cObjectXform& obj);
    void Run_00ae0930(const char* name, int a, int b, int c, int d, int e);
    void Reset_00adf390(int a);
};
static __forceinline cLayoutScripts* LayoutScripts() { return (cLayoutScripts*)SP::TribeRelationshipManager(); }
struct cFoodSource { float Consume_00ac7d10(float amount, void* timer, int flags); };
static __forceinline cFoodSource* GetFoodSource() { return (cFoodSource*)SP::BundleManager(); }                                                // 0x00b3d2b0
struct cTerrainSource {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual void _v11(); virtual void _v12();
    virtual void* GetTerrainObject();                                        // +0x34
    virtual void _v14();
    virtual void GetKey(ResourceKey* out, int flags);                        // +0x3c
};
static __forceinline cTerrainSource* GetTerrainSource() { return (cTerrainSource*)SP::GameViewManager(); }                                          // 0x00b3d240
struct cPropertyList_s00cd_bb10 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void SetValue(int index, const Variant& v);                      // +0x20
};
struct cPropListFactory {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5();
    virtual void Create(cPropertyList_s00cd_bb10** out);                                // +0x18
    virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16();
    virtual void _v17(); virtual void _v18(); virtual void _v19(); virtual void _v20();
    virtual void Submit(uint32_t id, cPropertyList_s00cd_bb10* list, int flags);        // +0x54
};
struct cMessage_s00cd_bb10 {
    virtual void _v0();
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    uint32_t pad04;
    uint32_t mData08;                                                        // +0x08
    uint32_t pad0c[(0x30 - 0xc) / 4];
    uint32_t mMessageID;                                                     // +0x30
    uint32_t pad34[3];
    cMessage_s00cd_bb10(int a);                                                         // 0x00421c80
    void* operator new(size_t n, const char* name, int a, int b, int c, int d);
};
struct cMessagePtr_s00cd_bb10 {
    cMessage_s00cd_bb10* mpMessage;
    cMessagePtr_s00cd_bb10(cMessage_s00cd_bb10* p);                                                // 0x0061df40
    ~cMessagePtr_s00cd_bb10() { mpMessage->Release(); }
    cMessage_s00cd_bb10* operator->() const { return mpMessage; }
};
struct cMessageServer_s00cd_bb10 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4();
    virtual void SendMSG(uint32_t id, void* data, void* target);             // +0x14
    virtual void PostMSG(uint32_t id, cMessage_s00cd_bb10* msg, void* a, void* b);      // +0x18
};
struct IVisualEffect {
    virtual void _v0();
    virtual int Release();                                                   // +0x04
    virtual void Start(int flags);                                           // +0x08
    virtual void _v3(); virtual void _v4(); virtual void _v5();
    virtual void SetTransform(const XformMsg_s00cd_bb10& xf);                           // +0x18
};
template <class T> struct AutoRefCount_s00cd_bb10 {
    T* mpObject;
    AutoRefCount_s00cd_bb10() : mpObject(0) {}
    ~AutoRefCount_s00cd_bb10() { if (mpObject) mpObject->Release(); }
    T** AsPPTypeParam();                                                     // 0x00a16f40
    T* operator->() const { return mpObject; }
};
struct cEffectsManager_s00cd_bb10 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual bool CreateVisualEffect(uint32_t id, int flags, IVisualEffect** out);  // +0x2c
};
struct InsertResult { void* node; void* bucket; bool second; };
struct uint_hash_set {
    InsertResult insert_00675b60(const uint32_t& key);
    void clear();                                                            // 0x00675770
};
struct cAchievementData { uint32_t pad[0x60 / 4]; uint_hash_set mVisited; };
struct cAchievementsController {
    bool IsLocked_006766f0(uint32_t id);
    void AwardAchievement(uint32_t id);                                      // 0x00676710
    cAchievementData* GetData_00675370();
    bool Has_00675e80(uint32_t id);
    void AutoTest(uint32_t id, uint32_t value);                              // 0x00676e90
};
struct cTribeCamera { void PlayIntro_00cd52e0(int kind, cSPVector3 pos); };
struct Vec3; extern Vec3 gDefaultOrigin;
struct cTribePlanner_s00cd_bb10 {
    void f_00cc8aa0(int);
    void f_00cc93b0(int);
};
struct cToggleable { virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8(); virtual void _v9(); virtual void SetActive(int); };
bool IsVerbTrayCommand_00d49820(int cmd);
extern "C" bool VerbTray_HandleRebuild(void* button, void* context) throw(...);   // 0x00d4a570
void sToggleMinimap();                                                       // 0x00cd5200
int GetTribeOutcome_00cdba50();
void PlayEndSequence_00e398e0(uint32_t id, uint32_t* record, ResourceKey* pos, ResourceKey* dir, uint32_t data, int b, int c);
bool IsValidKey_006419f0(ResourceKey* key);
void SummarizeVehicle_00555f70(ResourceKey* key, uint32_t data);
struct UTFWinMessage {
    uint32_t pad[2];
    uint32_t mEventType;                                                     // +0x08
    int mCommandID;                                                          // +0x0c
    uint32_t pad10[2];
    uint32_t mData18;                                                        // +0x18
};
struct cStrategyBase0 { virtual void _s0(); };
namespace SP {
class cTribeModeStrategy_s00cd_bb10 : public cStrategyBase0, public IWinProc {
public:
    // offsets below are absolute (subobject IWinProc at +4)
    uint32_t pad08[(0x78 - 8) / 4];
    uint32_t mData78;                                                        // +0x78  (IWinProc +0x74)
    uint32_t pad7c[(0x1a8 - 0x7c) / 4];
    struct Timer { uint32_t d[8]; void Stop(); } mTimer;                    // +0x1a8  (IWinProc +0x1a4)
    uint32_t pad1c8[(0x240 - 0x1c8) / 4];
    cTribePlanner_s00cd_bb10* mpPlanner;                                                // +0x240  (IWinProc +0x23c)
    uint32_t pad244[(0x390 - 0x244) / 4];
    int mToolMode;                                                           // +0x390  (IWinProc +0x38c)
    cToggleable* mpToolUI;                                                   // +0x394  (IWinProc +0x390)
    uint32_t pad398[2];
    uint8_t pad3a0[3];
    bool mbFlag3a3;                                                          // +0x3a3  (IWinProc +0x39f)

    void SetMode_00cd6390(int);
    bool IsToolActive_00cd4460(uint32_t id);
    void SetToolMode(int mode, bool playSound);                              // 0x00cd71b0
    bool HandleUIMessage(void* window, const UTFWinMessage& message);
    void FUN_00cdbb10();
    cHut* FindClosestNPCHut(uint32_t param);  // 0x00cdbcc0 (cTribeModeStrategy::FindClosestNPCHut)
};
}
namespace SP {
static __forceinline ISimTicker* SimTicker_s00cd_bb10() { return (ISimTicker*)SP::SimTicker(); }                                                     // 0x00b3d330
}
namespace SP {
int IsNonEmptyNPCTribe(cTribe_s00cd_bb10* tribe);                                       // 0x00cd40c0
}
using SP::cTribeModeStrategy_s00cd_bb10;
static __forceinline int GetAudioState()
{
    cAudioSystem* audio = GetAudioSystem();
    return audio ? audio->GetState() : 0;
}
// ---- items of slice s00cdbb10 end

// ---- items of slice s00cdc8b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CvgRec {                                        // 0x1c-byte timeline record
    uint32_t mX;                                       // +0x00
    uint32_t mY;                                       // +0x04
    uint32_t mZ;                                       // +0x08
    uint32_t mPad0c;                                   // +0x0c
    float    mF10;                                     // +0x10 (only set for list entries)
    void*    mHandle;                                  // +0x14
    uint32_t mId;                                      // +0x18
};
struct CvgVec {                                        // begin/end of the 0x1c-stride vector
    CvgRec* mpBegin;                                   // +0x00
    CvgRec* mpEnd;                                     // +0x04
    CvgRec* erase(CvgRec* first, CvgRec* last);        // 0x00cdb190
    void clear() { erase(mpBegin, mpEnd); }
    void Append();                                     // 0x00cdb430
};
struct PtrVec_s00cd_c8b0;
struct CvgObj {
    void**   mpVtbl;                                   // +0x000
    char     mPad04[0x300];                            // +0x004
    CvgVec   mTargets;                                 // +0x304
    char     mPad30c[0x814];                           // +0x30c
    uint32_t mB20;                                     // +0xb20
    char     mPadB24[0x14];                            // +0xb24
    uint32_t mB38;                                     // +0xb38
    uint32_t mB3c;                                     // +0xb3c
    uint32_t mB40;                                     // +0xb40
    void CvgObj_AppendTransitionTargets(CvgObj* pCreature, const PtrVec_s00cd_c8b0& creatures);
};
struct PtrVec_s00cd_c8b0 {
    void** mpBegin;                                    // +0x00
    void** mpEnd;                                      // +0x04
};
void* __fastcall FUN_00c0c1a0(CvgObj* o);                                                // 0x00c0c1a0
typedef float (__fastcall* CvgSlot80)(CvgObj* o, int unused, int arg);
static inline void cvg_swap(CvgRec* r, CvgObj* o)
{
    uint32_t t0 = r->mX;
    r->mX = o->mB38;
    o->mB38 = t0;
    uint32_t t1 = r->mY;
    r->mY = o->mB3c;
    o->mB3c = t1;
    uint32_t t2 = r->mZ;
    r->mZ = o->mB40;
    o->mB40 = t2;
}
// ---- items of slice s00cdc8b0 end

// ---- items of slice s00cd6800 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSPTimer_s00cd_6800 {
    void Restart() { ((SP::cSPTimer*)this)->Restart(); }                         // 0x00bc3130
};
struct cGameInputManager_s00cd_6800 {
    u8  mPad000[0x110];
    int mField110;                          // 0x110
};
struct cCameraCtl {
    u8   mPad000[0x390];
    bool mFlag390;                          // 0x390
};
struct cConfigManager_s00cd_6800 {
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
    virtual void SetConfigU32(u32 id, char value);  // +0x2c
    virtual u32  GetConfigU32(u32 id);              // +0x30
};
struct cUIHints_s00cd_6800 {
};
struct cUIWindow {
    void FUN_00e2f270(int);                                  // 0x00e2f270
};
struct cModeObject {
    u8       mPad000[4];                    // 0x00 vtable
    void F_cd6390(unsigned char enable);    // 0x00cd6390
    u8       mPad004[0x1a8 - 4];
    cSPTimer_s00cd_6800 mTimer;                        // 0x1a8
};
static __forceinline cGameInputManager_s00cd_6800* GameInputManager_s00cd_6800() { return (cGameInputManager_s00cd_6800*)SP::GameInputManager(); }         // 0x00b3d250
static __forceinline cCameraCtl* GetCameraCtl_s00cd_6800() { return (cCameraCtl*)SP::ActiveGameCamera(); }             // 0x00b3d280
extern "C" cUIHints_s00cd_6800*           FUN_0067cac0_s00cd_6800();             // 0x0067cac0
cModeObject*                   gpTribeModeObject;          // 0x0169b2c8
// ---- items of slice s00cd6800 end

// ---- items of slice s00cd68d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cRefObj_s00cd_68d0 {           // the slice's view of the +0x250/+0x398 object (slot +0xc = ReleaseWith)
    virtual void v00();                 // 0x00
    virtual void Release();             // 0x04
    virtual void v02();                 // 0x08
    virtual void ReleaseWith(int flags); // 0x0c
};
struct cHintMgr {
    void Shutdown();                    // 0x0067a120
};
static __forceinline cCameraCtl* GetCameraCtl_s00cd_68d0() { return (cCameraCtl*)SP::ActiveGameCamera(); }     // 0x00b3d280
// ---- items of slice s00cd68d0 end

// ---- items of slice s00cd6980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned char g_0157f174[];
extern "C" unsigned char g_0157f184[];
namespace Simulator {
}
namespace Simulator {
extern "C" EA::ResourceMan::Key g_hintKeys[3];                            // 0x0157f138 (12 bytes each)
}
namespace Simulator {
extern const float g_hintOffset;                             // 0x013eb1bc
}
namespace Simulator {
struct cTerrainSphere_s00cd6980 {
    bool __thiscall Contains(uint32_t key) { return ((cHashTableD*)this)->Contains(key); }                  // 0x00c772c0
    void __thiscall Remove(uint32_t key) { ((cHashTableD*)this)->FUN_00c77300(key); }                    // 0x00c77300
    bool __thiscall HasFlagOrInsert(uint32_t key) { return ((SP::cPlayer_s00c7_7380*)this)->HasFlagOrInsert(key); }           // 0x00c77bf0
};
}
namespace Simulator {
struct cNounManager_s00cd6980 {
    __forceinline cTerrainSphere_s00cd6980* GetCurrentTerrainSphere() { return (cTerrainSphere_s00cd6980*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } // 0x00f67d90
};
}
namespace Simulator {
struct cGameTimeManager_s00cd6980 {
    __forceinline void __thiscall IncPauseGate(uint32_t timer) { ((::SP::cGameTimeManager*)this)->IncPauseGate(timer); }  // 0x00b32220
    __forceinline void __thiscall DecPauseGate(uint32_t timer) { ((::SP::cGameTimeManager*)this)->DecPauseGate(timer); }  // 0x00b32250
    bool __thiscall IsPaused();                              // 0x00cce590 (ecx = manager)
};
}
namespace Simulator {
struct cGameInputManager_s00cd6980 {
    uint8_t pad000[0x110];                                   // +0x000
    int32_t m110;                                            // +0x110
};
}
namespace Simulator {
struct cCameraCtl_s00cd6980 {
    uint8_t pad000[0x390];                                   // +0x000
    uint8_t m390;                                            // +0x390
};
}
namespace Simulator {
struct cMissionMgr_s00cd6980 {
    uint32_t __thiscall HintClear(uint32_t hint) { return ((::MissionMgr*)this)->HintClear(hint); }            // 0x00b707a0
};
}
namespace Simulator {
struct cHintManager_s00cd6980 {
    void __thiscall ShowHint(EA::ResourceMan::Key key, void* handler, int a,
                             float x, float y, float z, int b, int c); // 0x0067aaf0
};
}
namespace Simulator {
struct cResourceFinder_s00cd6980 {
    virtual void v00();                                      // +0x00
    virtual void v01();                                      // +0x04
    virtual void v02();                                      // +0x08
    virtual void v03();                                      // +0x0c
    virtual void v04();                                      // +0x10
    virtual void v05();                                      // +0x14
    virtual void v06();                                      // +0x18
    virtual void v07();                                      // +0x1c
    virtual void v08();                                      // +0x20
    virtual void v09();                                      // +0x24
    virtual void v10();                                      // +0x28
    virtual void v11();                                      // +0x2c
    virtual void* Find(uint32_t id);                         // +0x30
};
}
static __forceinline Simulator::cNounManager_s00cd6980* NounManager_s00cd_6980() { return (Simulator::cNounManager_s00cd6980*)SP::NounManager(); }      // 0x00b3d300
static __forceinline Simulator::cGameTimeManager_s00cd6980* GameTimeManager_s00cd_6980() { return (Simulator::cGameTimeManager_s00cd6980*)SP::GameTimeManager(); }
static __forceinline Simulator::cGameInputManager_s00cd6980* GameInputManager_s00cd_6980() { return (Simulator::cGameInputManager_s00cd6980*)SP::GameInputManager(); } // 0x00b3d250
static __forceinline Simulator::cCameraCtl_s00cd6980* GetCameraCtl_s00cd_6980() { return (Simulator::cCameraCtl_s00cd6980*)SP::ActiveGameCamera(); }     // 0x00b3d280
Simulator::cHintManager_s00cd6980* __cdecl GetHintManager();  // 0x0067caf0
void F_cd3fb0(int eventHash);                                // 0x00cd3fb0
void F_cd3fd0(int eventHash);                                // 0x00cd3fd0
struct cTribeModeStrategy_s00cd6980 {
    uint8_t pad000[0x1a4];                                   // +0x000
    uint8_t m1a4;                                            // +0x1a4
    uint8_t pad1a5[0x394 - 0x1a5];                           // +0x1a5
    Simulator::cMissionMgr_s00cd6980* mp394;                 // +0x394

    bool __thiscall HasEvent(uint32_t eventHash) { unsigned char r = ((TM*)this)->F_cd4460(eventHash); return r != 0; }            // 0x00cd4460
    void __thiscall RaiseEvent(uint32_t eventHash);          // 0x00cd6980
    void __thiscall Notify(uint32_t eventHash) { ((cTribeModeStrategy*)this)->F_cd6130(eventHash); }              // 0x00cd6130
};
inline bool cTribeModeStrategy_s00cd75f0::HasEvent(uint32_t eventHash) { return ((cTribeModeStrategy_s00cd6980*)this)->HasEvent(eventHash); }
inline void cTribeModeStrategy_s00cd75f0::RaiseEvent(uint32_t eventHash) { ((cTribeModeStrategy_s00cd6980*)this)->RaiseEvent(eventHash); }
inline bool TcTerrain::TerrainHasKey(u32 key) { return ((cTribeModeStrategy_s00cd6980*)this)->HasEvent(key); }
// ---- items of slice s00cd6980 end

// ---- items of slice s00cd6e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct TribeObjectNode {
    unsigned int mKey;
    void* mValue;
    TribeObjectNode* mpNext;
};
}
namespace SP {
struct TribeObjectIterator {
    TribeObjectNode* mpNode;
    TribeObjectNode** mpBucket;
};
}
namespace SP {
struct TribeObjectTable {
    void* mpPolicy;
    TribeObjectNode** mpBuckets;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    TribeObjectIterator* find(TribeObjectIterator* result, const unsigned int* key); // 0x00645ed0 (returns its argument)
    TribeObjectNode* End() { return mpBuckets[mnBucketCount]; }      // s00cd6ef0: the end sentinel
};
}
// ---- items of slice s00cd6e40 end

// ---- items of slice s00cd6ef0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* gPropertyList; // 0x01581288
bool ParseHelper(SP::cPropertyList* list, unsigned int id, bool def); // 0x0064f350

// ---- items of slice s00cd6ef0 end

// ---- items of slice s00cd6f60 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s00cd6f60 end

// ---- items of slice s00cd7100 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTribeModeStrategy_s00cd_7100 {
    bool Has(int id) { return ((cTribeModeStrategy*)this)->IsObjectAllowed(id); }                       // 0x00cd6ef0
};
struct cEventLog_s00cd_7100 {
};
static __forceinline cEventLog_s00cd_7100* EventLog_00b3d3e0_s00cd_7100() { return (cEventLog_s00cd_7100*)SP::EventLog(); }
// ---- items of slice s00cd7100 end

// ---- items of slice s00cd7530 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cTerrainSphere_s00cd_7530 {
    bool Contains(uint32_t key) { return ((cHashTableD*)this)->Contains(key); }                                 // 0x00c772c0
};
struct cGameNounManager_s00cd_7530 {
    __forceinline cTerrainSphere_s00cd_7530* GetCurrentTerrainSphere() { return (cTerrainSphere_s00cd_7530*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                   // 0x00f67d90
};
static __forceinline cGameNounManager_s00cd_7530* NounManager_s00cd_7530() { return (cGameNounManager_s00cd_7530*)SP::NounManager(); }                                 // 0x00b3d300
struct cGameInputManager_s00cd_7530 {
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
    virtual void OnMouseWheel(int delta, float x, float y, int flags);   // +0x60
};
static __forceinline cGameInputManager_s00cd_7530* GameInputManager_s00cd_7530() { return (cGameInputManager_s00cd_7530*)SP::GameInputManager(); }                           // 0x00b3d250
// ---- items of slice s00cd7530 end

// ---- items of slice s00cd7d90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char VT_1477668[];
extern char VT_1477648[];
extern char VT_1477640[];
extern char VT_14775f0[];
extern char VT_14775e8[];
extern char VT_13eb938[];
extern char VT_13eb394[];
inline void Release1(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[1])(p);
}
inline void Release2(void* p)
{
    ((void (__thiscall*)(void*))(*(void***)p)[2])(p);
}
struct cGonzagoTimer {
    uint32_t m[8];                      // 0x20 bytes
};
struct Obj40 {
    uint32_t m[6];
    void dtor_00cd57d0();
};
struct Obj94 {
    uint32_t m[5];
    __forceinline void dtor_00ae6970() { ((cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct Obj0c {
    uint32_t m[0x34 / 4];
};
struct PoolContainer {
    uint32_t m00;                       // +0x00
    void*    mpBegin;                   // +0x04
    uint32_t mCapacity;                 // +0x08
    uint32_t mSize;                     // +0x0c
    uint32_t mPad10[3];                 // +0x10..+0x1b
    void*    mpFreeList;                // +0x1c
    uint32_t mPad20;                    // +0x20
    void*    mpPoolBegin;               // +0x24
    void*    mpPoolEnd;                 // +0x28
    uint32_t mPad2c;                    // +0x2c
    void*    mpInline;                  // +0x30
    uint32_t mPad34[0xbc / 4];          // +0x34..+0xef

    __forceinline void DestroyRange_00a1b6c0(void* first, uint32_t capacity) { ((HashBase*)this)->DoFreeNodes(first, capacity); }
};
struct Vector2c {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void DestroyRange_01023030(void* first, void* last);
};
struct Vector304 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    void DestroyRange_00cd6fd0(void* first, void* last);
};
// ---- items of slice s00cd7d90 end

// ---- typed views of the app's UI objects, reached through their vtables by the tribe-mode functions below
struct cTribeIconPanel {
    virtual void _v0(); virtual void _v1(); virtual void _v2();
    virtual CIcon* FindIcon(int id);                          // +0x0c
};
struct cTribeUIRoot {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void* SetHandler(int id, void* handler);          // +0x20
    virtual void _v9(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15();
    virtual cTribeIconPanel* FindPanel(int id);               // +0x40
};
struct cSporeApp {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8(); virtual void _v9(); virtual void _v10(); virtual void _v11();
    virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15();
    virtual void _v16(); virtual void _v17(); virtual void _v18(); virtual void _v19();
    virtual cTribeUIRoot* GetUIRoot();                        // +0x50
};
struct cMessagingServer {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8();
    virtual void AddHandler(void* handler, int messageId);    // +0x24
};
struct cTribeSpeciesSource {                                  // the sub-object at a tribe's +0x120
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual void _v8(); virtual void _v9(); virtual void _v10();
    virtual void* GetSpecies(int index);                      // +0x2c
};

struct cTribeMemberVec {
    CListNode** mpBegin;
    CListNode** mpEnd;
};
struct cTribeVirtuals {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8();
    virtual void _v9(); virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17();
    virtual void _v18(); virtual void _v19(); virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24(); virtual void _v25(); virtual void _v26();
    virtual void _v27(); virtual void _v28(); virtual void _v29(); virtual void _v30(); virtual void _v31(); virtual void _v32(); virtual void _v33(); virtual void _v34(); virtual void _v35();
    virtual cTribeMemberVec* GetMembers();                    // +0x90
};
struct cTribeUIHolder {
    char pad00[0x4c];
    CWinMgr* mpWinMgr;                                        // +0x4c
};
struct cTribeWindow {
    virtual void _v0(); virtual void _v1(); virtual void _v2();
    virtual cTribeWindow* FindChild(int id);                  // +0x0c
    virtual void* GetHandle();                                // +0x10
    virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual int GetFlags();                                   // +0x20
    virtual void _v9();
    virtual void SetFlag(int flag, int on);                   // +0x28
};
struct cTribeModeVirtuals {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3(); virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7(); virtual void _v8();
    virtual void _v9(); virtual void _v10(); virtual void _v11(); virtual void _v12(); virtual void _v13(); virtual void _v14(); virtual void _v15(); virtual void _v16(); virtual void _v17();
    virtual void _v18(); virtual void _v19(); virtual void _v20(); virtual void _v21(); virtual void _v22(); virtual void _v23(); virtual void _v24(); virtual void _v25(); virtual void _v26();
    virtual cTribeUIHolder* GetUI();                          // +0x6c
};

// @ 0x00cceae0
u32 cSPUITCCCursorStrategy::FUN_00cceae0(void* obj, u32 mode, void* arg3)
{
    bool flag = false;
    switch (mode) {
    case 0:
        flag = true;
        break;
    case 1:
        ((TerrainCursor_s00b2_fba0*)SP_GetGameTerrainCursor())->SetMode(2);
        break;
    case 2:
        ((TerrainCursor_s00b2_fba0*)SP_GetGameTerrainCursor())->SetMode(0);
        break;
    case 3:
        ((TerrainCursor_s00b2_fba0*)SP_GetGameTerrainCursor())->SetMode(1);
        break;
    }
    if (!mpTerrain->TerrainHasKey(0x56d1871)) {
        if (mpTerrain->TerrainHasKey(0x64be5ff)) {
            void* tribe = NounManager_s00cc_dd70()->GetPlayerTribe();
            if (tribe) {
                PtrVec2* v = (PtrVec2*)V0<void*>(tribe, 0x94);
                u32 n = (u32)(v->mEnd - v->mBegin);
                for (u32 i = 0; i < n; ++i)
                    V1<void>(v->mBegin[i], 0x54, 0);
            }
        }
    }
    TerrainCursor* cur = GetGameTerrainCursor_s00cc_dd70();
    void* v = obj ? V1<void*>(obj, 0xc, (void*)0x1186577) : 0;
    V2<void>(cur, 0xa0, flag, v);
    return 0;
}

// declarations used by the functions compiled in this object from the s00ccdd70 / s00ccece0 slices
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
extern float g_169b264, g_169b268, g_169b26c;  // 0x0169b264..
extern Matrix33 g_169b240;  // 0x0169b240
void F_006985b0(Vector3* up, const Vector3* facing);  // 0x006985b0
void F_0069b440(float* mat, const Vector3* up, const Vector3* facing);  // 0x0069b440
struct SelRecord {
    unsigned short flags;                                         // +0x00
    unsigned short count;                                         // +0x02
    float x, y, z;                                                // +0x04
    float scale;                                                  // +0x10
    Matrix33 mat;                                                 // +0x14
};
struct SelCursor {
    virtual void v0();
    virtual void Release();                                       // +0x04
    virtual void v2(int);                                         // +0x08
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void Submit(SelRecord* rec);                          // +0x18
};
struct IEffectsManager {
    virtual void vslot0(); virtual void vslot1(); virtual void vslot2(); virtual void vslot3();
    virtual void vslot4(); virtual void vslot5(); virtual void vslot6(); virtual void vslot7();
    virtual void vslot8(); virtual void vslot9(); virtual void vslot10();
    virtual char CreateCursor(u32 id, int z, SelCursor** out);    // +0x2c
};
struct IPlanetModel {
    void F_00b81630(Vector3* out, void* a);                         // 0x00b81630
};

// @ 0x00ccebd0
u32 cSPUITCCCursorStrategy::FUN_00ccebd0(void* obj, int flag, void* arg3)
{
    if (flag == 0)
        ((TerrainCursor_s00b2_fba0*)SP_GetGameTerrainCursor())->SetMode(0);
    TerrainCursor* cur = (TerrainCursor*)SP_GetGameTerrainCursor();
    void* v = obj ? V1<void*>(obj, 0xc, (void*)0x1186577) : 0;
    V2<void>(cur, 0x9c, 0, v);
    return 0;
}

// @ 0x00ccec20
__declspec(noinline) void cSPUITCCCursorStrategy::FUN_00ccec20(u32 flag)
{    if (SP::GetCurrentGameMode() != SP::kTribeMode)
        return;
    TcModeObject* mode = (TcModeObject*)V0<void*>(mpTerrain, 0x6c);
    mode->F00cc93b0(flag);
    if (GetCards())
        GetCards()->SetCardsVisibility((int)flag);
    if (mode->mpMode) {
        if ((u8)flag != 0) {
            if (mode->mFlag54)
                mode->mpMode->SetFlag(1);
        } else {
            mode->mFlag54 = mode->mpMode->GetFlag();
            mode->mpMode->SetFlag(0);
        }
    }
}
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }

struct C_00b0f950_s00cceca0 { void FUN_00b0f950(unsigned int); };
// @ 0x00cceca0
u32 cSPUITCCCursorStrategy::FUN_00cceca0(void* a, void* b)
{
    int t1006, t1007, t1008, t1013, t1015, t1016;
    int t1003 = (int)((int(__cdecl*)(...))&FUN_00b3d280)();
    if (t1003 != 0) {
        if (*(__int64*)((char*)this + 168) != 0) {
            t1008 = 1;
        } else {
            t1008 = 0;
        }
        ((C_00b0f950_s00cceca0*)t1003)->FUN_00b0f950(t1008);
    }
    return (u32)(0);
}

// @ 0x00ccece0
extern "C" void ShowSelection(void* pArg1, u32 id, int arg3, float f, char flag) throw(...)
{
    SelCursor* L = 0;
    IEffectsManager* em = (IEffectsManager*)SP::EffectsManager();
    if (L)
    {
        SelCursor* old = L;
        L = 0;
        old->Release();
    }
    if (em->CreateCursor(id, arg3, &L))
    {
        Vector3 vec;
        ((IPlanetModel*)SP::PlanetModel())->F_00b81630(&vec, pArg1);

        SelRecord rec;
        rec.count = 0;
        rec.scale = 1.0f;
        rec.flags = 0;
        rec.x = g_169b264;
        rec.y = g_169b268;
        rec.z = g_169b26c;
        rec.mat.Assign(g_169b240);
        rec.flags |= 4;
        rec.count++;
        rec.x = vec.x;
        rec.y = vec.y;
        rec.z = vec.z;

        Vector3 facing;
        if (flag == 0)
        {
            double sum = (double)vec.x * vec.x + (double)vec.y * vec.y + (double)vec.z * vec.z + 1e-8f;
            float s = (float)(1.0 / sqrt(sum));
            facing.x = vec.x * s;
            facing.y = vec.y * s;
            facing.z = vec.z * s;
        }
        else
        {
            Vector3 tmp;
            Vector3* r = ((Vector3*)((::cPlanetModel*)SP::PlanetModel())->FUN_00b7e3b0((unsigned int)(&tmp), (unsigned int)(&vec)));
            facing.x = r->x;
            facing.y = r->y;
            facing.z = r->z;
        }

        Vector3 up;
        Matrix33 m;
        F_006985b0(&up, &facing);
        F_0069b440(&m.xAxis.x, &up, &facing);
        rec.mat = m;
        rec.flags |= 2;
        rec.count++;
        if (f != 1.0f)
        {
            rec.count++;
            rec.scale = f;
        }
        L->Submit(&rec);
        L->v2(0);
    }
    if (L)
        L->Release();
}

// @ 0x00ccef10
namespace SP {
void cTribeInputStrategy::RestorePlanner(int plannerId)
{
    cTribeModeController* c = mpModeController;
    if (!c)
        return;
    if (c->IsPlacing())
        return;
    if (plannerId == -1)
        return;
    cMessagePtr msg(new (g_allocTag, 0, 0, 0, 0) cMessage(0));
    msg->mMessageID = 0xb2699146;
    msg->mData08 = plannerId;
    ((cMessageServer_s00cc_ece0*)SP::MessageServer())->PostMSG(msg->mMessageID, msg.mpMessage, 0, 0);
}
}  // namespace SP

// @ 0x00ccefb0
__declspec(noinline) int GetTribeCursorID(cGameData* pObject, const Vector3_s00cc_efb0* pPickPos)
{
    cTribeInputStrategy_s00cc_efb0* input = cTribeModeStrategy_s00cc_efb0::Instance()->GetInputStrategy();
    if (!input)
        return 0;

    int modeState = GameModeState()->mState;
    if (modeState == 1 || modeState == 2)
        return 2;

    if (UIState()->IsMouseOverUI() == 1 &&
        (!sTestSystem || sTestSystem->mTests.mpNext == &sTestSystem->mTests)) {
        IWindow* window = WindowManager()->GetMouseWindow(1);
        if (!window)
            return 0;
        if (window->GetControlID() == 0x36ad4a4 || window->GetControlID() == 0x625cd52)
            return 0x26;
        return 0;
    }

    if (input->mpController->IsPlacing()) {
        if (!pObject)
            return 0;
        cGameData* data = (cGameData*)pObject->Cast(kGameData);
        if (!data)
            return 0;
        if (data->GetNounID() != kTribeTool)
            return 0;
        cTribeTool* tool = (cTribeTool*)object_cast(data, kTribeTool);
        if (!tool->mSpatial.IsUnderConstruction())
            return 0;
        if (tool->GetToolType() == 10)
            return 0;
        return 0x2f;
    }

    cGameTerrainCursor* cursor = GetGameTerrainCursor_s00cc_efb0();
    if (cursor && cursor->IsRectangleSelecting())
        return 0;

    if (cTribeModeStrategy_s00cc_efb0::Instance()->GetInputStrategy()->mPendingAction != 0)
        return 8;

    if (input->mToolMode == 1) {
        cGameData* data = ToGameData(pObject);
        if (data && CanUseToolA(data))
            return 4;
        return 3;
    }
    if (input->mToolMode == 2) {
        cGameData* data = ToGameData(pObject);
        if (data && CanUseToolB(data))
            return 6;
        return 5;
    }

    if (cursor->GetSelectionCount() == 0) {
        cGameData* data = ToGameData(pObject);
        if (!data)
            return 0;
        uint32_t noun = data->GetNounID();
        if (noun == kGameDataUFO)
            return 0x30;
        if (noun != kTribeHut)
            return 0;
        cTribeHut* hut = (cTribeHut*)object_cast(data, kTribeHut);
        if (!hut->mSpatial.IsUnderConstruction())
            return 0;
        return 0x26;
    }

    cTribe_s00cc_efb0* tribe = NounManager_s00cc_efb0()->GetPlayerTribe();
    cPlanetModel_s00cc_efb0* planet = PlanetModel_s00cc_efb0();
    int tribeRegion = planet->GetRegion(tribe->mSpatial.GetPosition());

    Vector3_s00cc_efb0 pos = pPickPos ? *pPickPos : Viewer()->GetCursorPosition(0, Vector3_s00cc_efb0::ZERO);
    bool sameRegion = true;
    if (pos != Vector3_s00cc_efb0::ZERO)
        sameRegion = PlanetModel_s00cc_efb0()->GetRegion(pos) == tribeRegion;

    cGameData* data = ToGameData(pObject);
    if (!data) {
        cPickInfo* pick = GetPickInfo(pObject);
        if (pick) {
            if (planet->GetRegion(pick->mPosition) != tribeRegion)
                return 7;
            if (tribe->HasToolA())
                return 0x25;
        }
    } else {
        GetActivePlanet();
        switch (data->GetNounID()) {
        case kGameDataUFO:
            return 0x30;

        case kOrnament: {
            cOrnament* ornament = (cOrnament*)object_cast(data, kOrnament);
            if (ornament->mOrnamentType == 0x356eb8a) {
                if (pos != Vector3_s00cc_efb0::ZERO) {
                    if (!PlanetModel_s00cc_efb0()->IsLand(pos))
                        return 1;
                    return tribe->IsAllied() ? 0x22 : 7;
                }
            } else if (ornament->mOrnamentType == 0x5b9a06e) {
                float minHeight = SP::GetPropertyFloat((const SP::cPropertyList*)g_TribeProperties, 0xd2078a9b, 10.0f);
                cOrnamentModel* model = GetOrnamentModel(ornament->GetModelKey());
                if (model && model->mHeight > minHeight)
                    return 0x23;
            }
            break;
        }

        case kGameBundle: {
            cGameBundle* bundle = (cGameBundle*)object_cast(data, kGameBundle);
            uint32_t owner = bundle->mOwnerID;
            if (owner == Player()->GetPoliticalID())
                return 0x1b;
            cTribe_s00cc_efb0* other = GetTribeByPoliticalID(bundle->mOwnerID);
            if (!other)
                break;
            if (other == NounManager_s00cc_efb0()->GetPlayerTribe()) {
                if (!other->HasToolB())
                    return 0x1e;
                return other->HasToolA() + 0x1f;
            }
            if (other->mbDefeated)
                return 0x1b;
            switch (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty) {
            case 0:
                return (RelationshipManager()->GetRelationship(other->GetPoliticalID(), tribe->GetPoliticalID(), 1) >= 2) + 0xe;
            case 1:
                if (RelationshipManager()->GetRelationship(other->GetPoliticalID(), tribe->GetPoliticalID(), 1) < 4)
                    return 0x21;
                break;
            }
            break;
        }

        case kTribeTool: {
            cTribeTool* tool = (cTribeTool*)object_cast(data, kTribeTool);
            tool->GetTribe()->GetPoliticalID();
            if (tool->mSpatial.IsUnderConstruction()) {
                if (tool->mCombatant.GetHealthPercentage() < 1.0f) {
                    if (tool->mCombatant.GetHealthPercentage() <= 0.0f)
                        return 0;
                    return 9;
                }
                switch (tool->GetToolType()) {
                case 8:  return 0x11;
                case 7:  return 0x12;
                case 1:  return 0x13;
                case 2:  return 0x14;
                case 3:  return 0x15;
                case 4:  return 0x16;
                case 5:  return 0x17;
                case 6:  return 0x18;
                case 9:  return 0x19;
                case 10: return 0x1a;
                }
                return 0;
            }
            if (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty != 1)
                return 0;
            if (tool->GetToolType() == 10)
                return 0;
            if (tool->mCombatant.GetDamageState() == 2)
                return 0;
            return tool->GetTribe()->IsRaided() ? 0xc : 0x2a;
        }

        case kCreatureAnimal: {
            cCreatureAnimal* animal = (cCreatureAnimal*)object_cast(data, kCreatureAnimal);
            if (tribeRegion != planet->GetRegion(animal->mLocomotive.GetPosition()))
                return 7;
            if (!animal->mbBusy) {
                switch (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty) {
                case 0:
                    if (animal->IsFlagged())
                        return 0;
                    if (animal->GetPoliticalID() == tribe->GetPoliticalID())
                        return 0;
                    return 0x29;
                case 1:
                    return 0xb;
                }
            }
            if (tribe->HasToolB())
                return 0x1c;
            break;
        }

        case kCreatureCitizen: {
            cCreatureCitizen* citizen = (cCreatureCitizen*)object_cast(data, kCreatureCitizen);
            if (citizen->mbBusy == 1)
                return 0;
            if (citizen->mLocomotive.IsUnderConstruction()) {
                float threshold = citizen->mThreshold;
                if (citizen->mTimer.GetValue() > threshold) {
                    SpatialFixedVector<16> selection;
                    GetGameTerrainCursor_s00cc_efb0()->GetSelection(selection);
                    for (SpatialRef* it = selection.mpBegin; it != selection.mpEnd; ++it) {
                        cCreatureCitizen* other = ToCitizen(*it);
                        if (other && other != citizen && other->GetActivity() == 9)
                            return 0x28;
                    }
                }
                return 0x2e;
            }
            switch (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty) {
            case 0: {
                if (citizen->GetTribe()->mbDefeated)
                    return 0;
                cTribe_s00cc_efb0* other = citizen->GetTribe();
                if (RelationshipManager()->GetRelationship(other->GetPoliticalID(), tribe->GetPoliticalID(), 1) < 2)
                    return IsCitizenIdle(citizen) ? 0x10 : 0xd;
                if (citizen->mpHerd->mBehaviorID == 0x546e8804)
                    return 0x2d;
                cCreatureCitizen* leader = tribe->GetLeader();
                if (leader && (!leader->mLocomotive.IsMoving() || leader->mbBusy))
                    return 0x2b;
                return 0x27;
            }
            case 1:
                return citizen->GetTribe()->IsRaided() ? 0xa : 0x2a;
            }
            return 0;
        }

        case kFruit: {
            cFruit* fruit = (cFruit*)object_cast(data, kFruit);
            if (tribe->HasToolA() && planet->GetRegion(fruit->mSpatial.GetPosition()) == tribeRegion)
                return 0x24;
            break;
        }

        case kTribeHut: {
            cTribeHut* hut = (cTribeHut*)object_cast(data, kTribeHut);
            cTribe_s00cc_efb0* owner = hut->GetTribe();
            owner->GetPoliticalID();
            if (hut->mSpatial.IsUnderConstruction()) {
                if (hut->mCombatant.GetHealthPercentage() < 1.0f) {
                    if (hut->mCombatant.GetHealthPercentage() > 0.0f)
                        return 9;
                }
                return 0x26;
            }
            if (owner->mbDefeated)
                return 0;
            if (hut->mCombatant.GetDamageState() == 2)
                return 0;
            switch (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty) {
            case 0:
                return (RelationshipManager()->GetRelationship(owner->GetPoliticalID(), tribe->GetPoliticalID(), 1) >= 2) + 0xe;
            case 1:
                return hut->GetTribe()->IsRaided() ? 0xc : 0x2a;
            }
            break;
        }

        case kEgg:
            if (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty == 1)
                return 0x1d;
            break;

        case kTribeFoodMat: {
            cTribeFoodMat* mat = (cTribeFoodMat*)object_cast(data, kTribeFoodMat);
            cTribe_s00cc_efb0* owner = mat->mpTribe;
            mat->GetPoliticalID();
            if (mat->mSpatial.IsUnderConstruction()) {
                if (!tribe->HasToolB())
                    return 0x1e;
                return tribe->HasToolA() + 0x1f;
            }
            if (((cFoodStore*)owner->mFood)->GetAmount() <= 0.0f)
                return 0;
            switch (cTribeModeStrategy_s00cc_efb0::Instance()->mDifficulty) {
            case 0:
                if (owner->mbDefeated)
                    return 0;
                return (RelationshipManager()->GetRelationship(owner->GetPoliticalID(), tribe->GetPoliticalID(), 1) >= 2) + 0xe;
            case 1:
                if (RelationshipManager()->GetRelationship(owner->GetPoliticalID(), tribe->GetPoliticalID(), 1) < 4)
                    return 0x21;
                break;
            }
            break;
        }
        }
    }
    return sameRegion ? 0 : 7;
}

// declarations used by the functions compiled in this object from the s00ccfc20 slice
void RecordEvent2(uint32_t a, uint32_t b);  // 0x00435ed0  KillSetiEffects
extern unsigned char g_ccff40Gate;  // 0x01686af0
struct cCursorMgr_s0080_13c0 {  // defined in Spui/SmallFunctions.cpp
    int GetCursor();  // 0x008013c0
};
struct IV_s00b6_94a0;
extern "C" void FUN_00b69990(IV_s00b6_94a0*) throw(...);  // 0x00b69990
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj*, int) throw(...);  // 0x00ac80d0
extern "C" int __cdecl FUN_0067cab0(...);  // 0x0067cab0

// @ 0x00ccfc20
void CInput::F_ccfc20(void* arg)
{
    StackVec vec;
    vec.init();

    void* tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, void*)) (*(void***)tc)[0x5c / 4])(tc, &vec);

    if (vec.mpBegin != vec.mpEnd) {
        void** it = vec.mpBegin;
        void** end = vec.mpEnd;
        do {
        if (*it != 0) {
            void* t = ((void*(__thiscall*)(void*, uint32_t)) (*(void***)*it)[0xb8 / 4])(*it, 0x4f176642);
            if (t != 0)
                ((void(__thiscall*)(void*, void*)) (*(void***)t)[0xf0 / 4])(t, arg);
        }
        } while (++it != end);
    }
    void** end = vec.mpEnd;
    for (void** it2 = vec.mpBegin; it2 < end; ++it2) {
        if (*it2 != 0)
            ((void(__thiscall*)(void*)) (*(void***)*it2)[0xc0 / 4])(*it2);
    }

    if (vec.mpBegin != 0 && ((int*)vec.mpBegin)[-1] != 0)
        operator delete[](vec.mpBegin);
}

// @ 0x00ccfcf0
extern "C" void __fastcall FUN_00ccfcf0(char* self, int edx_unused, int a4, int a8, int a12, int a16)
{
    int t1000;
    int t1001;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    int t1023;
    int t1031;
    int t1039;
    int t1047;
    int t1055;
    int t1063;
    int t1071;
    int t1079;
    int t1087;
    int t1095;
    int t1103;
    int t1111;
    int t1119;
    int t1127;
    int t1135;
    int t1143;
    t1000 = (int)((int)(a16));
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    t1006 = (int)((int)(self));
    t1007 = (int)((int)(a12));
    t1008 = (int)((int)(t1006));
    t1009 = (int)((CMgr*)(t1008))->M_e9b0((void*)(t1001), (int)(t1003), (void*)(t1007), (void*)(t1000));
    if (t1009 == (int)0) {
        t1012 = (int)(t1006);
        ((CInput*)(t1012))->F_ccfc20((void*)(t1003));
        switch ((unsigned int)(t1003)) {
          case 3:
          case 4:
          case 6:
          case 16:
          case 17:
          case 18:
          case 19:
          case 22:
          case 23:
            return;
          case 0:
            t1015 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-1577773532)), (unsigned int)(t1015));
            return;
          case 1:
            t1023 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-808306280)), (unsigned int)(t1023));
            return;
          case 2:
            t1031 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(899187767)), (unsigned int)(t1031));
            return;
          case 5:
            t1039 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(213928592)), (unsigned int)(t1039));
            return;
          case 7:
            t1047 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(185904110)), (unsigned int)(t1047));
            return;
          case 8:
          case 15:
            t1055 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(1407918742)), (unsigned int)(t1055));
            return;
          case 9:
          case 21:
            t1063 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(789921844)), (unsigned int)(t1063));
            return;
          case 10:
            t1071 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-208071611)), (unsigned int)(t1071));
            return;
          case 11:
            t1079 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-1077894255)), (unsigned int)(t1079));
            return;
          case 12:
            t1087 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-336388930)), (unsigned int)(t1087));
            return;
          case 13:
            t1095 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(1016788362)), (unsigned int)(t1095));
            return;
          case 14:
            t1103 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-340444390)), (unsigned int)(t1103));
            return;
          case 20:
            t1111 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-1022589755)), (unsigned int)(t1111));
            return;
          case 24:
            t1119 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(1987668561)), (unsigned int)(t1119));
            return;
          case 25:
            t1127 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-1833126539)), (unsigned int)(t1127));
            return;
          case 26:
            t1135 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-238282044)), (unsigned int)(t1135));
            return;
          case 27:
            t1143 = (int)GetRecorderState();
            RecordEvent2((unsigned int)((int)(-1970403541)), (unsigned int)(t1143));
          default:
            break;
        }
    }
    return;
}

// @ 0x00ccff40
void FUN_00ccff40()
{
    if (g_ccff40Gate != 0)
        return;

    void* o  = SP::GameViewManager();
    void* ob = ((void*(__thiscall*)(void*)) (*(void***)o)[0x30 / 4])(o);
    IV_s00b6_94a0* di = ob != 0 ? (IV_s00b6_94a0*)((void*(__thiscall*)(void*, uint32_t)) (*(void***)ob)[0xc / 4])(ob, 0x17f243b) : 0;
    uint32_t esi = 0x1002;
    switch (GetTribeCursorID((cGameData*)ob, 0)) {
    case 0: case 1: esi = 0x1002; break;
    case 2: esi = ((::cCursorMgr_s0080_13c0*)(void*)FUN_0067cab0())->GetCursor(); break;
    case 3: case 5: esi = 0x5ecbdffd; break;
    case 4: esi = 0xf212a38b; break;
    case 6: esi = 0xf6879190; break;
    case 7: esi = 0x03a204b0; break;
    case 8: esi = 0x0600cd69; break;
    case 9:  FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x0525ff0f; break;
    case 10: case 11: case 12: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03570021; break;
    case 13: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0xf59ce677; break;
    case 14: FUN_00b69990((IV_s00b6_94a0*)(FUN_00ac80d0_00ac80d0((IObj*)di, 0x1e4daae))); esi = 0x8b875bdc; break;
    case 16: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x8b875bdc; break;
    case 15: FUN_00b69990((IV_s00b6_94a0*)(FUN_00ac80d0_00ac80d0((IObj*)di, 0x1e4daae))); break;
    case 17: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03febe37; break;
    case 18: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03febe38; break;
    case 19: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d9; break;
    case 20: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d7; break;
    case 21: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d8; break;
    case 22: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d5; break;
    case 23: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d4; break;
    case 24: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x063fe8d6; break;
    case 25: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03febe3b; break;
    case 26: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03febe3d; break;
    case 27: case 28: case 29: case 35: case 36: case 37:
        esi = 0x03febe40; break;
    case 30: esi = 0x03febe51; break;
    case 31: esi = 0x03febe50; break;
    case 32: esi = 0x03febe52; break;
    case 33: esi = 0x03febe42; break;
    case 34: esi = 0x03febe3f; break;
    case 38: {
        void* o2 = ((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        FUN_00b69990((IV_s00b6_94a0*)(((void*(__thiscall*)(void*)) (*(void***)o2)[0xac / 4])(o2)));
        break;
    }
    case 39: case 43: case 45: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x0525ff7d; break;
    case 40: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x03febe33; break;
    case 41: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0xe382f00e; break;
    case 42: case 44: case 46: FUN_00b69990((IV_s00b6_94a0*)di); break;
    case 47: FUN_00b69990((IV_s00b6_94a0*)di); esi = 0x0648fbf1; break;
    }

    if (((::cCursorMgr_s0080_13c0*)(void*)FUN_0067cab0())->GetCursor() != esi)
        ((cSPUICursorManager*)(void*)FUN_0067cab0())->SetLocalCursor(esi);
}

// @ 0x00cd0260
unsigned char __stdcall FUN_00cd0260(void* arg)
{
    switch (GetTribeCursorID((cGameData*)arg, 0)) {
    case 4:
    case 6:
    case 9:  case 10: case 11: case 12: case 13: case 14: case 15: case 16:
    case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24:
    case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
    case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40:
    case 41: case 42: case 43: case 45: case 46: case 47: case 48:
        return 1;
    default:
        return 0;
    }
}

struct SelectedObjects_s00cd_02d0 {               // eastl::vector<AutoRefCount<cSpatialObject> >
    void** mpBegin; void** mpEnd; void** mpCap;
    int    mAllocator[2];
    SelectedObjects_s00cd_02d0() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~SelectedObjects_s00cd_02d0() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
static __forceinline int CellOf(void* planet, const void* position)
{
    return (int)((void*(__thiscall*)(void*, const void*)) FUN_00b88590)(planet, position);
}
static __forceinline void PlayEffect(uint32_t id, void* position)
{
    void* views = SP::GameViewManager();
    ((void(__thiscall*)(void*, uint32_t, void*)) (*(void***)views)[0x6c / 4])(views, id, position);
}
struct VariantVec3_s00cd_02d0 {
    void* mpValue; int pad[3]; unsigned short mFlags; unsigned short mType;
};
static __forceinline const Vector3* AsVector3(const void* variant)
{
    const VariantVec3_s00cd_02d0* v = (const VariantVec3_s00cd_02d0*)variant;
    if (v->mType == 0x31 || v->mType == 0x10)
        return (const Vector3*)((v->mFlags & 0x30) ? v->mpValue : (v->mType ? v : 0));
    return (const Vector3*)DefaultVector3();
}
static __forceinline float DistanceSquared(const Vector3& a, const Vector3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// @ 0x00cd02d0
void CInput::F_cd02d0(void* posf)
{
    const Vector3* target = (const Vector3*)posf;
    void* auth = EA::Audio::GetSystemAT();
    uint32_t uSound = auth ? ((uint32_t(__thiscall*)(void*)) (*(void***)auth)[0x20 / 4])(auth) : 0;

    void* au = EA::Audio::GetSystemAT();
    if (au != 0) {
        ((void(__thiscall*)(void*, uint32_t)) (*(void***)au)[0x38 / 4])(au, 0x3475365);
        ((void(__thiscall*)(void*, uint32_t, uint32_t)) (*(void***)au)[0x40 / 4])(au, 0x3475381, 0xc45c1574);
        ((void(__thiscall*)(void*, uint32_t, uint32_t)) (*(void***)au)[0x40 / 4])(au, 0x3475385, uSound);
        ((void(__thiscall*)(void*)) (*(void***)au)[0x58 / 4])(au);
    }

    void* planet = SP::PlanetModel();
    int terrainType = (int)((cPlanetModel_s00b82470*)planet)->ClassifyPoint((const Vec3_s00b82470*)posf);
    int targetCell = CellOf(planet, posf);
    int tribeCell = CellOf(planet, &((SP::cSpatialObject*)((char*)SP::NounManager()->GetPlayerTribe() + 0x120))->GetPosition());

    if (terrainType == 0 && GetTribeCursorID(0, (const Vector3_s00cc_efb0*)posf) != 7) {
        SelectedObjects_s00cd_02d0 selected;
        void* cursor = SP_GetGameTerrainCursor();
        ((void(__thiscall*)(void*, void*)) (*(void***)cursor)[0x5c / 4])(cursor, &selected);

        bool first = true;
        for (void** it = selected.mpBegin; it != selected.mpEnd; ++it) {
            char* citizen = (char*)(*it ? ((void*(__thiscall*)(void*, uint32_t)) (*(void***)*it)[0xb8 / 4])(*it, 0x4f176642) : 0);
            int cell = CellOf(planet, &((SP::cSpatialObject*)(citizen + 0xc0))->GetPosition());
            if (targetCell == cell || (*(char**)((char*)planet + 0x64))[cell] == 0 || targetCell == tribeCell) {
                if (first) {
                    first = false;
                    PlayEffect(0x1d110a0, posf);
                }
                cAgentOrderManager* const orders = (cAgentOrderManager*)*(void**)(citizen + 0xb4c);
                char* order = (char*)orders->FirstPending();
                if (!order || *(int*)order != 4 || *(short*)(order + 0x4b) != 0x31
                    || DistanceSquared(*AsVector3(order + 0x39), *target) > 1.0f) {
                    char* newOrder = (char*)((void*(__thiscall*)(void*, int, void*, void*)) FUN_00c275b0)(citizen, 4, 0, 0);
                    ((VariantLocal*)(newOrder + 0x39))->SetVec31(posf);
                }
                ((void(__thiscall*)(void*, int)) (*(void***)citizen)[0xf0 / 4])(citizen, 4);
            } else {
                PlayEffect(0xb062b167, posf);
            }
        }
    } else {
        PlayEffect(0xb062b167, posf);
    }
}

// ---- moved from slice s00ccfc20 (PtrVec::insert)
__forceinline void* EASTL_allocator_allocate(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return ::operator new[](n, name, flags, debugFlags, file, line); }
extern "C" void  __cdecl EASTL_allocator_deallocate(void*);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned);
extern "C" const char kEastlAllocFile[];  // allocator source tag (0x013ebb38)
extern "C" char g_13f09b4[];  // simulator allocator name

static inline void** CopyPtrRange_s00cd0550(void** first, void** last, void** destination)
{
    return (void**)memcpy(destination, first, (const char*)last - (const char*)first) + (last - first);
}

static inline void MovePtrRangeBackward_s00cd0550(void** first, void** last, void** destinationEnd)
{
    memmove(destinationEnd - (last - first), first, (const char*)last - (const char*)first);
}

struct PtrVec_s00cd0550 {
    void**  mpBegin;    // +0x00
    void**  mpEnd;      // +0x04
    void**  mpCap;      // +0x08
    void*   mPad0c;     // +0x0c
    void**  mpBuf;      // +0x10  points at the inline storage
    void insert(void** position, void** value);  // 0x00cd0550

    void** Allocate(unsigned count) {
        return count ? (void**)EASTL_allocator_allocate(count * sizeof(void*), g_13f09b4,
                                                         0, 0, kEastlAllocFile, 0xd1) : 0;
    }

    void Free(void** data) {
        if (data && data != mpBuf)
            EASTL_allocator_deallocate(data);
    }
};

// @ 0x00cd0550
void PtrVec_s00cd0550::insert(void** position, void** value)
{
    typedef void* Entry;
    if (mpEnd != mpCap) {
        const Entry* source = value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new ((void*)mpEnd) Entry(*(mpEnd - 1));
        MovePtrRangeBackward_s00cd0550(position, mpEnd - 1, mpEnd);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned oldCount = (unsigned)(mpEnd - mpBegin);
        const unsigned newCount = oldCount > 0 ? 2 * oldCount : 1;
        Entry* const newData = Allocate(newCount);
        Entry* newEnd = CopyPtrRange_s00cd0550(mpBegin, position, newData);
        ::new ((void*)newEnd) Entry(*value);
        newEnd = CopyPtrRange_s00cd0550(position, mpEnd, ++newEnd);
        Free(mpBegin);
        mpBegin = newData;
        mpEnd = newEnd;
        mpCap = newData + newCount;
    }
}

struct StackVec_00cd0660 {
    void** mpBegin; void** mpEnd; void** mpCap; void* mX0c; void* mX10; void* mX14; void* mBuf[16];
    __forceinline StackVec_00cd0660() { mX14 = 0; mpBegin = &mBuf[0]; mpEnd = &mBuf[0]; mpCap = &mBuf[16]; }
    __forceinline ~StackVec_00cd0660() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
    void Destroy();   // 0x00ad92d0
};
// @ 0x00cd0660
int CInput::F_cd0660(void* c, void* flags, void* pos)
{
    void* tc = SP_GetGameTerrainCursor();
    int result = 0;
    ((void(__thiscall*)(void*, int)) (*(void***)tc)[0xb8 / 4])(tc, result);
    tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*)) (*(void***)tc)[0xa4 / 4])(tc);
    tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, float)) (*(void***)tc)[0xac / 4])(tc, 1.0f);
    tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, float)) (*(void***)tc)[0xb0 / 4])(tc, 1.0f);

    StackVec_00cd0660 vec;
    tc = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*, void*)) (*(void***)tc)[0x5c / 4])(tc, &vec);

    if (flags == 0 && vec.mpBegin != vec.mpEnd) {
        if (!((cTribeModeStrategy_s00cd6980*)*(void**)((char*)this + 0x40))->HasEvent(0x56d1871) && ((cTribeModeStrategy_s00cd6980*)*(void**)((char*)this + 0x40))->HasEvent(0x64be5ff))
            ((cTribeModeStrategy_s00cd6980*)*(void**)((char*)this + 0x40))->RaiseEvent(0x5ac72d7c);
    } else if (((int)flags & 2) != 0) {
        if (vec.mpBegin == vec.mpEnd) {
            result = 1;
        } else {
            float* p = (float*)pos;
            if (p[0]*p[0] + p[1]*p[1] + p[2]*p[2] > 0.0f)
                F_cd02d0(pos);
        }
    }
    return result;
}

// @ 0x00cd3b60
TM::TM()
{
    M_b70820();
    float one = g_fltOne;
    // volatile pins retail's store order (plain stores are reordered by the compiler).
    volatile TM* self = this;
    self->mpVtableSimulator = g_vt147734c;
    self->mpVtableSerializable = g_vt1477328;
    self->mpVtableHandler = g_vt1477318;
    self->mpTribeToTribeMission = 0;
    self->mfMaxLoadFactor = one;
    self->mfGrowthFactor = g_fltTwo;
    self->mTribeToTribeMissionMap.mnElementCount = 0;
    self->mnNextResize = 0;
    self->mTribeToTribeMissionMap.mnBucketCount = 1;
    self->mTribeToTribeMissionMap.mppBuckets = gEmptyBucketArray_154df28;
    g_169b27c = (uint32_t)this;
}

struct S9_00cd3bf0;
struct S1_00cd3bf0;
struct S2_00cd3bf0;
struct il2c_vc3_00cd3bf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc7_00cd3bf0 {
    virtual void s0();
};
struct il2c_vc8_00cd3bf0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_00cd3bf0 {
    virtual void s0(); virtual void s1();
};
struct S1_00cd3bf0 {
    virtual void v0();
    virtual void v1();
    };
struct S2_00cd3bf0 {
    int f_0;
};
struct S3_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S4_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual int v10(int);
        char pad_4[112];
    S9_00cd3bf0* f_74;
    int f_78[2];
};
struct S8_00cd3bf0 {
    virtual void v0();
    virtual void v1();
};
struct S9_00cd3bf0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual int v24();
};
__forceinline int PushMission_00cd3bf0(SPVector* vec, int (&v_l12)[3], int t1057)
{
        int t1087;
        int t1089;
        int t1092;
        int t1096;
        int t1102;
        t1087 = (int)(*(int*)((char*)vec + 4));
        do {
            if ((unsigned int)(t1087) < (unsigned int)*(int*)((char*)vec + 8)) {
                t1089 = (int)(t1087 + (int)4);
                *(int*)((char*)((int)vec) + 4) = (int)(t1089);
                if (t1087 != (int)0) {
                    *(int*)((char*)(t1087)) = (int)(t1057);
                    if (t1057 == (int)0) {
                        break;
                    }
                    t1092 = (int)(t1057);
                    ((il2c_vc7_00cd3bf0*)(t1092))->s0();
                }
            } else {
                t1096 = (int)((int)&v_l12);
                vec->DoInsertPtr((char*)t1087, (void**)t1096);
                t1057 = (int)((*(int*)&v_l12[0]));
            }
            if (t1057 != (int)0) {
                t1102 = (int)(t1057);
                ((il2c_vc8_00cd3bf0*)(t1102))->s1();
            }
        } while (0);
        return t1057;
}
__forceinline void Reset_00cd3bf0(void* slot)
{
        int t1116;
        t1116 = (int)(*(int*)((char*)slot));
        if (t1116 != (int)0) {
            int r1116 = (int)(*(int*)((char*)slot));
            *(int*)((char*)slot) = (int)((int)0);
            if (r1116 != 0) {
                ((il2c_vc9_00cd3bf0*)(r1116))->s1();
            }
        }
    }
// @ 0x00cd3bf0
void TM::SetMission(void* a)
{
    S3_00cd3bf0* arg1 = (S3_00cd3bf0*)a;
    S4_00cd3bf0* self = (S4_00cd3bf0*)this;
    int t1029;
    int buf1[3];
    int t1106;
    int t1107;
    *&buf1[2] = (int)FUN_00b3d400();
    if (arg1 != 0) {
        arg1->v3(-805081592);
        CCitizen* obj1 = (CCitizen*)arg1->v3(1326933570);
        t1029 = arg1->v3(1329162854);
        int n1 = t1029;
        do {
            if (t1029 == 0) {
                if (obj1 == 0) {
                    break;
                }
                n1 = (int)obj1->GetTribe();
            }
            if (n1 != 0) {
                t1029 = n1;
                int r1 = ((il2c_vc3_00cd3bf0*)t1029)->s19();
                int n2 = (int)&r1;
                int n3 = (int)&buf1;
                HashTable* obj2 = (HashTable*)&self->f_78;
                if (*&buf1[0] == (((HashTable*)&self->f_78)->find((HashIter*)n3, (const uint32_t*)n2), ((int*)((HashTable*)obj2)->mppBuckets)[obj2->mnBucketCount])) {
                    S1_00cd3bf0* obj3 = (S1_00cd3bf0*)((SP::cGameNounManager*)NounManager())->CreateNoun((EA::COM::ClassId)1412841754);
                    ((CMission*)obj3)->SetTribe((void*)t1029);
                    S2_00cd3bf0* obj4 = (S2_00cd3bf0*)obj2->operator[]((const uint32_t*)&r1);
                    S1_00cd3bf0* obj5 = (S1_00cd3bf0*)obj4->f_0;
                    if (obj3 != obj5) {
                        if (obj3 != 0) {
                            obj3->v0();
                        }
                        obj4->f_0 = (int)obj3;
                        if (obj5 != 0) {
                            obj5->v1();
                        }
                    }
                    *&buf1[0] = (int)obj3;
                    if (obj3 != 0) {
                        obj3->v0();
                    }
                    obj3 = (S1_00cd3bf0*)PushMission_00cd3bf0((SPVector*)((int)self + 20), buf1, (int)obj3);
                    t1029 = n1;
                }
                t1106 = (int)self->f_74;
                if (t1106 == (int)0 || (t1107 = (int)((CMission*)t1106)->GetTribe(), t1107 != t1029)) {
                    S9_00cd3bf0* obj6 = self->f_74;
                    CPanel* obj7 = (CPanel*)*&buf1[2];
                    if (obj6 != 0) {
                        _ReadWriteBarrier();
                        if (obj7 != 0) {
                            obj7->RemoveMissionCard(obj6);
                        }
                        Reset_00cd3bf0(&self->f_74);
                    }
                    S8_00cd3bf0* obj8 = (S8_00cd3bf0*)((S2_00cd3bf0*)((HashTable*)&self->f_78)->operator[]((const uint32_t*)&r1))->f_0;
                    S8_00cd3bf0* obj9 = (S8_00cd3bf0*)self->f_74;
                    if (obj8 != obj9) {
                        if (obj8 != 0) {
                            obj8->v0();
                        }
                        self->f_74 = (S9_00cd3bf0*)obj8;
                        if (obj9 != 0) {
                            obj9->v1();
                        }
                    }
                    if (self->f_74->v24() != 5) {
                        if (obj7 != 0) {
                            S9_00cd3bf0* obj10 = self->f_74;
                            if (!obj7->HasMissionCard(obj10)) {
                                obj7->SetupMissionCard(self->f_74, 0, 1, 0);
                                obj7->ExpandMissionCard(self->f_74);
                            }
                        }
                    }
                }
            }
        } while (0);
    }
    self->v10(0);
}

// @ 0x00cd3e60
__declspec(noinline) void* SP_GetCamRotateTrigger()
{
    unsigned int r;
    if (((const SP::cDirectPropertyList*)g_appProps)->BoolProp(0x061b67b6) != 0)
        r = EA::Hash::FNV1_String8(g_StrTRGMac, 0x811c9dc5, 1);
    else
        r = EA::Hash::FNV1_String8(g_StrTRG, 0x811c9dc5, 1);
    return (void*)r;
}

// @ 0x00cd3f20
__declspec(noinline) void F_cd3f20(uint32_t idx)
{
    int valueCount = 0;
    int valuesAddr = 0;
    if (GetPropertyAsUint32Array(g_1581288, 0xf5bf4d8e, &valueCount, &valuesAddr)
        && valueCount > 0 && (uint32_t)valueCount > idx) {
        CTerrain_s00cd_3480* te = ((CMgr_s00cd_3480*)SP::NounManager())->GetCurrentTerrainSphere();
        int v = *(int*)(valuesAddr + (int)idx * 4);
        int current = 0;
        te->F_00c77380(0x055d6335, &current);
        te->F_00c79f00(0x055d6335, current + v);
    }
}

// @ 0x00cd3fb0
__declspec(noinline) void F_cd3fb0(int a)
{
    CTerrain_s00cd_3480* s = ((CMgr_s00cd_3480*)SP::NounManager())->GetCurrentTerrainSphere();
    if (s != 0) {
        s->F_00c77bf0(a);
        return;
    }
}

// @ 0x00cd3fd0
__declspec(noinline) void F_cd3fd0(int a)
{
    CTerrain_s00cd_3480* s = ((CMgr_s00cd_3480*)SP::NounManager())->GetCurrentTerrainSphere();
    if (s != 0) {
        s->F_00c77300(a);
        return;
    }
}

// @ 0x00cd3ff0
void PostTerrainAction(int kind, void* tgt)
{
    int id;
    switch (kind) {
    case 0: id = 0x4dbdc67d; break;
    case 1: id = 0x4dbdc67e; break;
    case 2: id = 0x4dbdc67f; break;
    case 3: id = 0x4dbdc678; break;
    case 4: id = 0x4dbdc679; break;
    default: return;
    }
    CActTarget t;
    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(id, (int)((CamInfo*)&t)->initDefault(tgt), 0);
    t.Dtor();
}

// @ 0x00cd4070
TM* TM::F_cd4070(int id)
{
    switch (id) {
    case 0x116dd1b: return this;
    case 0x116d389: return this;
    case (int)0xee3f516e: return this ? (TM*)((char*)this + 4) : 0;
    case 0x2f009dd0: return this ? (TM*)((char*)this + 4) : 0;
    }
    return 0;
}

// @ 0x00cd40c0
int SP::IsNonEmptyNPCTribe(cTribe_s00cd_bb10* tribe)
{
    if ((void*)((cGameNounManager*)SP::NounManager())->GetPlayerTribe() != tribe) {
        if (((cTribe*)tribe)->GetAdultPopulation() > 0)
            return 1;
    }
    return 0;
}

// @ 0x00cd40f0
void TM::F_cd40f0(void* p)
{
    void* base = (char*)p + 0x34;
    void* o = ((void*(__thiscall*)(void*))(*(void***)base)[0x34 / 4])(base);
    if (!((unsigned char(__thiscall*)(void*))(*(void***)o)[0x50 / 4])(o))
        ((void(__thiscall*)(void*, int))(*(void***)p)[0xf0 / 4])(p, 0x29b);
    void* o2 = ((void*(__thiscall*)(void*))(*(void***)base)[0x34 / 4])(base);
    ((void(__thiscall*)(void*, int))(*(void***)o2)[0x54 / 4])(o2, 1);
    void* cur = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*))(*(void***)cur)[0x74 / 4])(cur);
    cur = SP_GetGameTerrainCursor();
    ((void(__thiscall*)(void*))(*(void***)cur)[0xc8 / 4])(cur);
}

// @ 0x00cd4160
unsigned char TM::F_cd4160(void* p)
{
    void* base = (char*)p + 0x34;
    void* o = ((void*(__thiscall*)(void*))(*(void***)base)[0x34 / 4])(base);
    return ((unsigned char(__thiscall*)(void*))(*(void***)o)[0x50 / 4])(o);
}

// @ 0x00cd4180
void TM::F_cd4180(int a, float f1, float f2, int b)
{
    ((SP::cLocalInputState*)&mInput)->OnMouseDown(a, f1, f2, b);
    void* m = SP::GameInputManager();
    ((void(__thiscall*)(void*, int, float, float, int))(*(void***)m)[0x54 / 4])(m, a, f1, f2, b);
}

// @ 0x00cd41d0
void TM::F_cd41d0(float f1, float f2, int a)
{
    mInput.OnMouseWheel(f1, f2, a);
    void* m = SP::GameInputManager();
    ((void(__thiscall*)(void*, float, float, int))(*(void***)m)[0x5c / 4])(m, f1, f2, a);
}

// @ 0x00cd4220
void TM::F_cd4220(int a, float f1, float f2, int b)
{
    ((SP::cLocalInputState*)&mInput)->OnMouseUp(a, f1, f2, b);
    void* m = SP::GameInputManager();
    ((void(__thiscall*)(void*, int, float, float, int))(*(void***)m)[0x58 / 4])(m, a, f1, f2, b);
}

// @ 0x00cd4270
const char* __stdcall FUN_00cd4270(int) { return "T"; }

// @ 0x00cd4280
struct PadBase_00cd4280 { char pad[0x120]; };
struct SpatialBase_00cd4280 { int x; };
struct TribeDerived_00cd4280 : PadBase_00cd4280, SpatialBase_00cd4280 {};
void TM::StartTribe()
{
    ((SP::cCinematicManager*)SP::TribeRelationshipManager())->SetEnabled(true);
    void* tribe = ((CMgr_s00cd_3480*)SP::NounManager())->GetPlayerTribe();
    void* obj = ((void*(__thiscall*)(void*))(*(void***)tribe)[0xac / 4])(tribe);
    void* tool = ((CTribe*)tribe)->GetToolOfType(10);
    void* trig = (void*)((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)g_StrTRGBegin, 1, 1, 0, 0, 0);
    {
        CActTarget_s00cd_3480 t;
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x3d7f90a, (int)((CamInfo*)&t)->initDefault(static_cast<SpatialBase_00cd4280*>((TribeDerived_00cd4280*)tribe)), (int)trig);
        t.Dtor();
    }
    {
        CActTarget_s00cd_3480 t;
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0xaa227986, (int)((CamInfo*)&t)->initDefault(obj != 0 ? (char*)obj + 0x34 : 0), (int)trig);
        t.Dtor();
    }
    {
        CActTarget_s00cd_3480 t;
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x60ed02ef, (int)((CamInfo*)&t)->initDefault(tool != 0 ? (char*)tool + 0x34 : 0), (int)trig);
        t.Dtor();
    }
    {
        Msg3 msg;
        msg.a = 0x200; msg.b = 0; msg.c = 0x934dcce7;
        ((CTrig*)SP::TribeRelationshipManager())->ObjectMessage(0xe6311d5a, &msg, trig);
    }
    ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->SetFlags(0xd082675a, 4, 1);
}

// @ 0x00cd43c0
void TM::F_cd43c0(void* a)
{
    void* argument = *(void* volatile*)&a;
    C9630* o = ((C9630*(__thiscall*)(void*, void*))(*(void***)this)[0x6c / 4])(this, argument);
    o->M();
}

// @ 0x00cd43e0
void TM::RegisterCityHallAndStartCinematic(int* pos)
{
    CTerrain* te = ((CMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    te->mCityHallPos[0] = pos[0];
    te->mCityHallPos[1] = pos[1];
    te->mCityHallPos[2] = pos[2];
    Msg8 msg;
    msg.a = 0x2ea8fb98; msg.b = 0; msg.c = 0;
    void* o = (void*)GetSetting1();
    ((void(__thiscall*)(void*, int*, void*))(*(void***)o)[0x4c / 4])(o, pos, &msg);
    ((cSPUICursorManager*)GetCursorTable())->SetLocalCursor(0x1003);
    mbCityHallRegistered = 1;
}

// @ 0x00cd4460
__declspec(noinline) unsigned int TM::F_cd4460(int a)
{
    CTerrain* s = ((CMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    if (s != 0) {
        if (s->HasFlag(a))
            return 1;
    }
    return 0;
}

// @ 0x00cd4490
bool TM::F_cd4490()
{
    return mState != 0xb;
}

// @ 0x00cd44a0
bool TM::F_cd44a0()
{
    CTerrain* s = ((CMgr*)SP::NounManager())->GetCurrentTerrainSphere();
    int hasKey = s != 0 && s->HasFlag(0x056d1871);
    return (char)hasKey == 0;
}

static __forceinline void WriteUint32Value_cd44e0(EA::IO::IStream* s, uint32_t value)
{
    EA::IO::WriteUint32(s, &value, 1, 0);
}

// @ 0x00cd44e0
bool TM::F_cd44e0(SP::cIObjectDatabaseOStream* a, void* b)
{
    uint32_t v = *(uint32_t*)b;
    EA::ResourceMan::Record* p = a->GetRecord();
    WriteUint32Value_cd44e0(p->GetStream(), v);
    return true;
}

// ---- moved from slice s00cd45c0 (FUN_00cd45c0)
#define VTHIS_s00cd45c0(p, off)     ((void*(__fastcall*)(void*))VSLOT(p, off))(p)
#define VTHIS1_s00cd45c0(p, off, a) ((void*(__thiscall*)(void*, int))VSLOT(p, off))(p, (int)(a))
#define VTHIS0_s00cd45c0(p, off)    ((void*(__thiscall*)(void*))VSLOT(p, off))(p)
struct CTrackNode_s00cd_45c0 {                 // list node with an embedded CSub at +0x34
    uint32_t pad00[0x34 / 4];
    CSub     mSub;
};

// @ 0x00cd45c0
extern "C" NOINLINE void FUN_00cd45c0(char* self, int flags)
{
    if (!self)
        return;
    VTHIS1_s00cd45c0(self, 0x28, flags);
    char* child = (char*)VTHIS1_s00cd45c0(self, 0xb8, 0x17f243b);
    char* node = (char*)VTHIS1_s00cd45c0(gpTribeModeObject, 0x70, child);
    char al = ((CActor_s00cd_45c0*)node)->FUN_00cd0260();
    char bl = *static_cast<const volatile char*>(static_cast<const void*>(&flags));
    bl &= al;
    CSub* sel = (CSub*)VTHIS_s00cd45c0(self, 0xac);
    if (!sel)
        return;
    if (bl)
        sel->m04 |= 8;
    else
        sel->m04 &= 0xfffffff7u;
    if (bl)
        sel->m5c = (uint8_t)((self[0x6e] == 0) ? 2 : 1);
    if (!child)
        return;
    if ((*(int(__thiscall**)(char*))(*(int*)child + 0x20))(child) != 0x629bafe)
        return;
    void** vec = *(void***)(child + 0x10c);
    if (!vec)
        return;
    void** it = *(void***)((char*)vec + 0x210);
    void** end = *(void***)((char*)vec + 0x214);
    if (it == end)
        return;
    do {
        CTrackNode_s00cd_45c0* n = (CTrackNode_s00cd_45c0*)*it;
        CSub* s = &n->mSub;
        CSub* t = s;
        if (((void*(__thiscall*)(void*))((void**)n->mSub.mpVtbl)[0xac / 4])(s)) {
            t = (CSub*)VTHIS0_s00cd45c0(s, 0xac);
            t->m5c = sel->m5c;
            CSub* q = (CSub*)VTHIS0_s00cd45c0(s, 0xac);
            uint32_t* pf = &q->m04;
            if (bl)
                *pf |= 8;
            else
                *pf &= 0xfffffff7u;
        }
        ++it;
    } while (it != end);
}

// @ 0x00cd4580
ThemeMgr::ThemeMgr()
{
    float m = g_fltmax;
    *(int*)((char*)this + 4) = 0;
    *(void**)this = g_vt14774b0;
    int* p = (int*)((char*)this + 8);
    int n = 0x17;
    do {
        *p = 0;
        *(float*)(p + 1) = m;
        p += 2;
        --n;
    } while (n >= 0);
}

// @ 0x00cd46d0
NOINLINE bool FUN_00cd46d0(void** self)
{
    int* dp = *(int**)((char*)self[0] + 0x64);
    if (dp) {
        int* child = (int*)((TC1)VSLOT(dp, 0x0c))(dp, 0x17f243b);
        if (child && (*(int(__fastcall**)(int*))(*(int*)child + 0x20))(child) == 0x2e72cae) {
            int* sub = *(int**)((char*)child + 0x24c);
            if (sub && (*(int(__fastcall**)(int*))(*(int*)sub + 0x20))(sub) == 0x18ebadc)
                return false;
        }
    }
    return true;
}

struct cRefBasePtr {
    cRefBase* mpObject;
    void Clear() { mpObject = 0; }
    cRefBasePtr& operator=(cRefBase* pObject) {
        cRefBase* const pOld = mpObject;
        if (pObject != pOld) {
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
};
// @ 0x00cd4720
void* CRefHolder::FUN_00cd4720(void* a, cRefBase* p)
{
    mpVtbl = &g_vt14774c4;
    cRefBasePtr& target = (cRefBasePtr&)mp08;
    target.Clear();
    mp04 = a;
    target = p;
    mb0c = 0;
    return this;
}

static __forceinline float Dot_s00cd_4770(const cSPVector3& a, const cSPVector3& b)
{
    float sum = a.x * b.x;
    sum += a.z * b.z;
    sum += a.y * b.y;
    return sum;
}
static __forceinline bool SegmentHitsSphere_s00cd_4770(const cSPVector3& start, const cSPVector3& end, const cSPVector3& center, float radius)
{
    const cSPVector3 offset(start.x - center.x, start.y - center.y, start.z - center.z);
    const cSPVector3 direction(end.x - start.x, end.y - start.y, end.z - start.z);
    const float a = Dot_s00cd_4770(direction, direction);
    const float b = Dot_s00cd_4770(direction, offset);
    const float c = Dot_s00cd_4770(offset, offset) - radius * radius;
    const float discriminant = b * b - c * a;
    if (discriminant < 0.0f)
        return false;
    const float root = (float)sqrt(discriminant);
    if (root - b < 0.0f)
        return false;
    return !(-b - root > a);
}

// @ 0x00cd4770
NOINLINE void FUN_00cd4770(char* self, void* other)
{
    if ((*(char(__fastcall**)(char*))(*(int*)self + 0x2c))(self))
        return;
    CActor_s00cd_45c0* const actor = (CActor_s00cd_45c0*)self;
    actor->FUN_00c6cbf0();

    char* od = (char*)other;
    const float radius = (*(float(__fastcall**)(char*))(*(int*)od + 0x60))(od) * g_1485548;
    const cSPVector3& center = *(const cSPVector3*)(*(void*(__fastcall**)(char*))(*(int*)(od + 0x120) + 0x2c))(od + 0x120);
    const cSPVector3& position = *(const cSPVector3*)actor->GetPosition();
    const cSPVector3& target = *(const cSPVector3*)actor->FUN_00c6bdc0();
    if ((target.x != gDefaultOrigin.x || target.y != gDefaultOrigin.y || target.z != gDefaultOrigin.z) &&
        SegmentIntersectsSphere(position, target, center, radius, 0))
        actor->FUN_00c69ff0(&gDefaultOrigin);

    eastl::vector<cSPVector3, eastl::sp_vector_allocator>& path = *(eastl::vector<cSPVector3, eastl::sp_vector_allocator>*)(self + 0x68);
    for (uint32_t i = 0; i < path.size();) {
        if (SegmentHitsSphere_s00cd_4770(position, path[i], center, radius)) {
            path[i] = *(path.end() - 1);
            --path.mpEnd;
            *(int*)(self + 0x80) = -1;
        } else {
            ++i;
        }
    }
}

// @ 0x00cd49a0
NOINLINE void FUN_00cd49a0()
{
    FreeButtonTable();
    cTribeModeStrategy* crew = (cTribeModeStrategy*)gpTribeModeObject;
    cRefBase* pi = crew->mpObj19c;
    if (pi) {
        crew->mpObj19c = 0;
        pi->Release();
    }
}

// @ 0x00cd49d0
NOINLINE void FUN_00cd49d0(char* a, char* b, char* src)
{
    if (!src)
        return;
    if (!(*(int(__fastcall**)(char*))(*(int*)src + 8))(src))
        return;
    if (a) {
        int n = 0;
        int* v = (int*)(*(void*(__fastcall**)(char*))(*(int*)a + 0x90))(a);
        int* it = (int*)v[0];
        if (it == (int*)v[1])
            return;
        do {
            int obj = *it;
            char* sp = (char*)(*(void*(__fastcall**)(char*))(*(int*)src + 8))(src);
            float* pf5 = (float*)(*(void*(__fastcall**)(char*))(*(int*)sp + 0x2c))(sp);
            float* pf6 = (float*)(*(void*(__fastcall**)(char*))(*(int*)(obj + 0xc0) + 0x2c))((char*)obj + 0xc0);
            float d0 = pf6[0] - pf5[0];
            float d1 = pf6[1] - pf5[1];
            float d2 = pf6[2] - pf5[2];
            float s12 = d1 * d1;
            s12 += d2 * d2;
            s12 += d0 * d0;
            if (!(s12 > g_14774d0)) {
                PostTerrainAction(n, (void*)(obj + 0xc0));
                ++n;
            }
            ++it;
        } while (it != (int*)v[1]);
        return;
    }
    {
        if (!b)
            return;
        int n = 0;
        int* v = (int*)(b + 0x40);
        int* it = (int*)v[0];
        if (it == (int*)v[1])
            return;
        do {
            int obj = *it;
            char* sp = (char*)(*(void*(__fastcall**)(char*))(*(int*)src + 8))(src);
            float* pf5 = (float*)(*(void*(__fastcall**)(char*))(*(int*)sp + 0x2c))(sp);
            float* pf6 = (float*)(*(void*(__fastcall**)(char*))(*(int*)(obj + 0xc0) + 0x2c))((char*)obj + 0xc0);
            float d0 = pf6[0] - pf5[0];
            float d1 = pf6[1] - pf5[1];
            float d2 = pf6[2] - pf5[2];
            float s12 = (d2 * d2 + d1 * d1) + d0 * d0;
            if (!(s12 > g_14774d0)) {
                PostTerrainAction(n, (void*)(obj + 0xc0));
                ++n;
            }
            ++it;
        } while (it != (int*)v[1]);
    }
}

// @ 0x00cd4b70
NOINLINE void __fastcall FUN_00cd4b70(cTribeModeStrategy* self, int, int v)
{
    void* cam = SP::ActiveGameCamera();
    char b;
    if (cam && ((CameraCtl*)SP::ActiveGameCamera())->mMode390)
        b = 0;
    else
        b = (char)v;
    self->mb_24a = b;
    if (!b) {
        cRefBase* p = self->mpObj250;
        if (p) {
            self->mpObj250 = 0;
            p->Release();
        }
    }
}

// @ 0x00cd4bc0
NOINLINE void cTribeModeStrategy::SetTrackHut(char v)
{
    void* cam = SP::ActiveGameCamera();
    if (cam && ((CameraCtl*)SP::ActiveGameCamera())->mMode390)
        v = 0;
    mb_249 = v;
    if (!v)
        return;
    char* tribe = (char*)((CActor_s00cd_45c0*)SP::NounManager())->FUN_00bfc5f0();
    cTribeIconPanel* panel = ((cSporeApp*)SP::App())->GetUIRoot()->FindPanel(0xe3057616);
    if (!panel)
        return;
    char* icon = (char*)panel->FindIcon(0x11966ed);
    if (!icon || !tribe)
        return;
    void* sp = ((cTribeSpeciesSource*)(tribe + 0x120))->GetSpecies(0);
    ((CIcon*)icon)->FUN_00b13bb0(sp);
    if (g_157f524 && !icon[0x168])
        ((CIcon*)icon)->FUN_00b16270();
}

// @ 0x00cd4c70
char cTribeModeStrategy::Init(int)
{
    ((cSporeApp*)SP::App())->GetUIRoot()->SetHandler(0x4c6a8d6, (void*)FUN_00bc36d0);
    cMessagingServer* server = (cMessagingServer*)EA::Messaging::GetServer();
    void* h = this ? (void*)&mHandler08 : 0;
    mp_1cc = server;
    mp_1d0 = h;
    mp_1d4 = &g_arr14774d8;
    mp_1d8 = (void*)0x15;
    mp_1dc = 0;
    if (server && h) {
        unsigned int i = 0;
        do {
            int v = *(uint32_t*)((char*)g_arr14774d8 + i);
            server->AddHandler(h, v);
            i += 4;
        } while (i < 0x54);
    }
    if (g_appProps) {
        RefObj* st;
        if (((PropObj*)g_appProps)->GetProp(0x64a44a8, &st)) {
            if (((PropValue*)st)->mType == 1)
                mb_3a1 = *(char*)((const EA::Variant*)st)->GetBool();
        }
    }
    mb_3a2 = 0;
    return 1;
}

// @ 0x00cd4d50
NOINLINE char cTribeModeStrategy::FUN_00cd4d50()
{
    void* a = SP::ObstacleManager();
    ((cFlagObject*)a)->ClearFlag2();
    ((SScenario_s00b3_3ce0*)SP::GameViewManager())->B33CE0((int)FUN_00cd45c0);
    ((SScenario_s00b3_3cf0*)SP::GameViewManager())->B33CF0((int)&FUN_00cd46d0);
    Timer_Reset();
    return 1;
}

// @ 0x00cd4d90
void __stdcall FUN_00cd4d90(void* a)
{
    char* tribe = (char*)a;
    void* o = FUN_00920090();
    char* obj = (char*)((TC4)VSLOT(o, 0x20))(o, 0x3098af98, 0x9098aeb2, 0, 0);
    ((TribePlanner_s00ce6260*)obj)->Attach((Tribe_s00ce6260*)a, false);
    char* old = *(char**)(tribe + 0x290);
    if (obj != old) {
        if (obj)
            (*(void(__fastcall**)(char*))(*(int*)obj + 4))(obj);
        *(char**)(tribe + 0x290) = obj;
        if (old)
            (*(void(__fastcall**)(char*))(*(int*)old + 8))(old);
    }
    void* ticker = SP::SimTicker();
    ((TCCv)VSLOT(ticker, 0x50))(ticker, obj);
    cTribe_FishingRegister(tribe);
}

// The tribe's identity sub-object (+0x230): an SP::cSPIdentity followed by the colour it is drawn with.
struct cColoredIdentity : public SP::cSPIdentity {
    cSPColorRGB mIDColor;                                     // +0x24
    void SetColor(cSPColorRGB color) { mIDColor = color; }
};

// Reads a float property; `value` is left alone when the list does not have it.
static inline void ReadFloatProperty(const SP::cPropertyList* properties, uint32_t id, float& value)
{
    const EA::Variant* property;
    if (properties && properties->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeFloat)
        value = *property->GetFloat();
}

typedef cSPColorRGB* (__cdecl* AdjustColorFn)(cSPColorRGB* out, cSPColorRGB color, float minSaturation, float minLightness);

// @ 0x00cd4e10
NOINLINE void cTribeModeStrategy::FUN_00cd4e10()
{
    char* tribe = (char*)((CActor_s00cd_45c0*)SP::NounManager())->FUN_00bfc5f0();
    if (!tribe)
        return;
    float minSaturation, minLightness;  // retail leaves these unset too when the property is missing
    ReadFloatProperty((const SP::cPropertyList*)g_propList1581288, 0xc899522, minSaturation);
    ReadFloatProperty((const SP::cPropertyList*)g_propList1581288, 0x91d15b, minLightness);
    const SP::cSpeciesProfile* species = (const SP::cSpeciesProfile*)((S_00c8e820*)tribe)->get(0);
    cSPColorRGB skin;
    skin = species->mSkinColors[1];
    cSPColorRGB color;
    ((AdjustColorFn)AdjustColor)(&color, skin, minSaturation, minLightness);
    SetBaseColor(color);
    MarkNearestColors();
    cColoredIdentity* identity = (cColoredIdentity*)(tribe + 0x230);
    identity->mIDColorID = SP::cSPIdentity::kColorPlayer;
    ((SP::cTribe*)tribe)->UpdateColor();
    identity->SetColor(color);
}

// @ 0x00cd4f90
NOINLINE void FUN_00cd4f90()
{
    if (!((CActor_s00cd_45c0*)SP::NounManager())->FUN_00bfc5f0())
        return;
    cTribeVirtuals* tribe = (cTribeVirtuals*)((CActor_s00cd_45c0*)SP::NounManager())->FUN_00bfc5f0();
    cTribeMemberVec* v = tribe->GetMembers();
    CListNode** it = v->mpBegin;
    if (it != v->mpEnd) {
        do {
            CListNode* a = *it;
            ((TC1v)VSLOT(&a->mSub, 0x54))(&a->mSub, 0);
            ++it;
        } while (it != v->mpEnd);
    }
    void* c1 = SP_GetGameTerrainCursor();
    (*(void(__fastcall**)(void*))(*(int*)c1 + 0x74))(c1);
    void* c2 = SP_GetGameTerrainCursor();
    (*(void(__fastcall**)(void*))(*(int*)c2 + 0xc8))(c2);
}

// @ 0x00cd5010
NOINLINE void cTribeModeStrategy::NotifyDataCreated(CIdLookup* obj)
{
    if (!mp_240)
        return;
    if (!obj)
        return;
    void* a = obj->get(0x4f176642);
    if (a) {
        ((CDisplayStrategy*)mp_240)->attach(a);
        return;
    }
    void* b = obj->get(0x1b92b27);
    if (b)
        ((TribeStrategy_s00cc_8ed0*)mp_240)->FUN_00cc9640((IWinText*)b, 1);
}

// @ 0x00cd5070
NOINLINE void cTribeModeStrategy::NotifyDataDestroyed(CIdLookup* obj)
{
    if (!mp_240)
        return;
    if (!obj)
        return;
    void* a = obj->get(0x4f176642);
    if (a)
        ((CDisplayStrategy*)mp_240)->detach(a);
}

// @ 0x00cd50b0
NOINLINE void CTribeMode::FUN_00cd50b0(void* memberv, int)
{
    char* self = (char*)this;
    char* member = (char*)memberv;
    void* cam = SP::ActiveGameCamera();
    if (cam && *(char*)((char*)SP::ActiveGameCamera() + 0x390))
        return;
    if (!member)
        return;
    if (!((CActor_s00cd_45c0*)member)->FUN_00c22f50())
        return;
    char* tribe = (char*)((CActor_s00cd_45c0*)member)->FUN_00c22f50();
    int* v = (int*)(*(void*(__fastcall**)(char*))(*(int*)tribe + 0x90))(tribe);
    for (unsigned i = 0; i < (unsigned)((v[1] - v[0]) >> 2); ++i) {
        if ((char*)((int*)v[0])[i] != member)
            continue;
        *(uint32_t*)((char*)gpTribeModeObject + 0x2fc) = (uint32_t)i;
        void* ui = SP::App();
        ui = (*(void*(__fastcall**)(void*))(*(int*)ui + 0x50))(ui);
        ui = ((TC1)VSLOT(ui, 0x40))(ui, 0xe3057616);
        if (ui) {
            char* icon = (char*)((TC1)VSLOT(ui, 0x0c))(ui, 0x11966ed);
            if (icon) {
                void* sp = ((TC1)VSLOT(member + 0xc0, 0x2c))(member + 0xc0, 0);
                ((CIcon*)icon)->FUN_00b13bb0(sp);
                if (g_157f525 && !icon[0x168])
                    ((CIcon*)icon)->FUN_00b16270();
            }
        }
        cRefBase* old = *(cRefBase**)(self + 0x250);
        if (member != (char*)old) {
            (*(void(__fastcall**)(char*))(*(int*)member))(member);
            *(char**)(self + 0x250) = member;
            if (old)
                old->Release();
        }
        ((void (__thiscall*)(void*, int))&FUN_00cd4b70)(gpTribeModeObject, 1);
    }
}

// @ 0x00cd5200
NOINLINE void sToggleMinimap()
{
    cTribeUIHolder* ui = ((cTribeModeVirtuals*)gpTribeModeObject)->GetUI();
    cTribeWindow* w1;
    {
        cTribeWindow* w = (cTribeWindow*)((GlobalUI*)ui->mpWinMgr)->FindWindowByID((void*)0x562a141);
        w1 = w ? w->FindChild(0x8ed27e7a) : 0;
    }
    cTribeWindow* w2;
    {
        cTribeWindow* w = (cTribeWindow*)((GlobalUI*)ui->mpWinMgr)->FindWindowByID((void*)0x562a0f7);
        w2 = w ? w->FindChild(0x8ed27e7a) : 0;
    }
    cString str;
    char al = (char)w1->GetFlags();
    if ((al & 4) != 0) {
        w2->SetFlag(4, 1);
        str.Load(0xc0152a6d, 0x615ffa8, 0);
    } else {
        w2->SetFlag(4, 0);
        str.Load(0xc0152a6d, 0x615ffa7, 0);
    }
    SetTooltipText((UIWindowInterface*)w1->GetHandle(), (const wchar_t*)str.GetText(), (void*)-1, 1);
}

// @ 0x00cd52e0
NOINLINE void* __stdcall FUN_00cd52e0(void* a, cSPVector3 position)
{
    void* result = 0;
    char* tr = (char*)((CActor_s00cd_45c0*)SP::NounManager())->FUN_00bfc5f0();
    if (tr) {
        CRetObj* r = (CRetObj*)((SP::cTelemetry*)SP::OnlineSystem())->AddStat(2, (unsigned int)a);
        result = r;
        if (r) {
            ((SP::cTelemetryItem*)r)->SetDataSize(7);
            uint64_t t = SP::GameTimeManager()->GetTimeAtStartOfFrame();
            r->mpInfo->m00 = (int)__aulldiv(t, 1000);
            r->mpInfo->m04 = (*(int(__fastcall**)(char*))(*(int*)tr + 0x74))(tr);
            r->mpInfo->Set08((uint32_t)((SP::EngSub34*)(tr + 0x20c))->GetTotalAmount());
            r->mpInfo->m0c = position.x;
            r->mpInfo->m10 = position.y;
            r->mpInfo->m14 = position.z;
            r->mpInfo->m18 = (int)ColorRGBToU32((const float*)&SP::cSPIdentity::GetIDColor(*(int*)(tr + 0x234)));
        }
    }
    return result;
}

// @ 0x00cd53e0
NOINLINE void cTribeModeStrategy::FUN_00cd53e0()
{
    cTestSystem* ts = (cTestSystem*)g_testSystem;
    if (((!ts || ts->mTests.mpNext == &ts->mTests) ||
         mp_230 != (void*)0x1654c08) &&
        mp_254 == 0) {
        void* p = operator new[](0x34, "Simulator", 0, 0, 0, 0);
        cRefBase* tp = p ? (cRefBase*)new (p) SP::cTexturePreload(-1) : 0;
        cRefBase* old = mp_254;
        if (tp != old) {
            if (tp)
                tp->AddRef();
            mp_254 = tp;
            if (old)
                old->Release();
        }
        ((TexPreload*)mp_254)->PreloadTextureList(g_propList1581288);
        uint32_t keybuf[3];
        keybuf[1] = 0xefbda3ff;
        keybuf[2] = 0x40464100;
        uint32_t i = 0;
        do {
            keybuf[0] = *(uint32_t*)((char*)g_arr157f528 + i);
            ((TexPreload*)mp_254)->PreloadTextureList((PropKey*)keybuf);
            i += 4;
        } while (i < 0x58);
    }
}

// @ 0x00cd54c0
NOINLINE void cTribeModeStrategy::FUN_00cd54c0()
{
    cRefBase* p = mp_254;
    if (!p)
        return;
    ((C20Obj*)p)->clear();
    p = mp_254;
    if (!p)
        return;
    mp_254 = 0;
    p->Release();
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00cd54f0
NOINLINE bool cTribeModeStrategy::FUN_00cd54f0()
{
    char* sp = (char*)((CExtF67D90*)SP::NounManager())->call();
    if (!sp || mPtr_40 == mPtr_44)
        return false;
    float* b = (float*)(sp + 0x10f4);
    float* a = (float*)(sp + 0x10f0);
    float* large = a;
    if (*a > *b) {
        _ReadWriteBarrier();
        large = b;
    }
    return *large / *b >= g_1485720;
}

// @ 0x00cd5550
unsigned char cTribeModeStrategy::F_cd5550()
{
    if (mPtr_40 != mPtr_44)
        return *(mPtr_44 - 4) + 0 * (int)(size_t)mPtr_44;
    return 0;
}

inline EA::IO::IStream* RecordStream(SP::cIObjectDatabaseOStream* pStream)
{
    return pStream->GetRecord()->GetStream();
}
inline bool WriteUint32(EA::IO::IStream* pStream, uint32_t value) { return EA::IO::WriteUint32(pStream, &value, 1, 0); }
inline bool WriteVector3(EA::IO::IStream* pStream, const cSPVector3& value)
{
    return EA::IO::WriteUint32(pStream, (const uint32_t*)&value, 3, 0);
}
// @ 0x00cd5570
bool cTribeModeStrategy::Write(SP::cIObjectDatabaseOStream* pStream)
{
    WriteUint32(RecordStream(pStream), 0x0116dd1b);

    SP::cVarListSerializer serializer((char*)this - 0xc, (SP::cDataSerializerGeneric*)&g_0157f290,
                                      SP::cVarListSerializer::kSignature);
    bool bOk = serializer.Serialize(*pStream);
    if (bOk) {
        const uint32_t numPaths = mTribePaths.size();
        WriteUint32(RecordStream(pStream), numPaths);
        for (uint32_t i = 0; i < numPaths; ++i) {
            const TribePath& path = mTribePaths[i];
            const uint32_t numPoints = path.size();
            WriteUint32(RecordStream(pStream), numPoints);
            for (uint32_t j = 0; j < numPoints; ++j)
                WriteVector3(RecordStream(pStream), path[j]);
        }
    }
    return bOk;
}

// @ 0x00cd56e0
__declspec(noinline) void cTribeModeStrategy::F_cd56e0()
{
    RefMgr* p = new ("Simulator", 0, 0, 0, 0) RefMgr;   // the tag is a string literal (0x013f09b4)
    RefMgr* old = (RefMgr*)mp_394;
    if (p != old) {
        if (p) p->AddRef();
        mp_394 = p;
        if (old) old->Release();
    }
    ((RefMgr*)mp_394)->Update_1c();
}

// @ 0x00cd5750
bool cTribeModeStrategy::F_cd5750()
{
    void* tribe = ((cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    if (tribe) {
        float cost = gTokenValue;
        return mb_3a3 && !((TM*)this)->F_cd44a0()
            && ((int(__thiscall*)(void*))(*(void***)tribe)[0xa4 / 4])(tribe) >= SseTruncToInt(cost)
            && (uint32_t)((cTribe*)tribe)->GetAdultPopulation() < (uint32_t)Tribe_GetMaxPopulation((Tribe*)tribe);
    }
    return false;
}

// @ 0x00cd5810
__declspec(noinline) void* SP_FindClosest(const TribeVec* v, const RwVector3* pos, TribePred pred)
{
    void* pBest = 0;
    float fBest = 3.402823466e38f;
    unsigned char* pCur = v->mpBegin;
    unsigned char* pEnd = v->mpEnd;
    for (; pCur != pEnd; pCur += 4) {
        void* pNoun = *(void**)pCur;
        if (pred(pNoun)) {
            void* sub = (unsigned char*)pNoun + 0x120;
            RwVector3* pNounPos = ((RwVector3* (__thiscall*)(void*))(*(void***)sub)[0x2c / 4])(sub);
            float fY = pNounPos->y - pos->y;
            float fX = pNounPos->x - pos->x;
            float fZ = pNounPos->z - pos->z;
            float fDist = (fX * fX + fY * fY) + fZ * fZ;
            if (fDist < fBest) {
                pBest = pNoun;
                fBest = fDist;
            }
        }
    }
    return pBest;
}

struct il2c_vc0_s00cd58d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cd58d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00cd58d0 {
    virtual void s0();
    virtual void s1(int);
};
struct il2c_vc3_s00cd58d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00cd58d0
void WriteSTLSequenceT(Stream* s, unsigned char* vec)
{
    int x8;
    int t1010 = (*(int*)((char*)vec + 4) - *(int*)vec) >> 4;
    int t1011 = (int)((il2c_vc0_s00cd58d0*)s)->s8();
    int t1015 = t1011;
    il2c_vc1_s00cd58d0* __restrict rq1 = (il2c_vc1_s00cd58d0*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)vec;
    int t1025 = *(int*)((char*)vec + 4);
    if (t1024 != t1025) {
        do {
            ((il2c_vc2_s00cd58d0*)t1024)->s1((int)s);
            t1024 = t1024 + 16;
        } while (t1024 != t1025);
    }
    ((il2c_vc3_s00cd58d0*)s)->s7();
}

struct il2c_vc0_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc5_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc6_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc7_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
struct il2c_vc8_s00cd5980 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00cd5980
void WritePairsT(Stream* s, unsigned char* vec)
{
    int x8;
    int t1010 = (*(int*)((char*)vec + 4) - *(int*)vec) >> 3;
    int t1011 = (int)((il2c_vc0_s00cd5980*)s)->s8();
    int t1015 = t1011;
    il2c_vc1_s00cd5980* __restrict rq1 = (il2c_vc1_s00cd5980*)t1011;
    *(int*)&(x8) = t1010;
    int t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    int t1024 = *(int*)vec;
    int t1025 = *(int*)((char*)vec + 4);
    if (t1024 != t1025) {
        do {
            int t1029 = (int)((il2c_vc2_s00cd5980*)s)->s8();
            il2c_vc3_s00cd5980* __restrict rq2 = (il2c_vc3_s00cd5980*)t1029;
            *(int*)&(x8) = *(int*)t1024;
            int t1034 = t1029;
            int t1036 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1036, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc4_s00cd5980*)s)->s7();
            int t1052 = (int)((il2c_vc5_s00cd5980*)s)->s8();
            il2c_vc6_s00cd5980* __restrict rq3 = (il2c_vc6_s00cd5980*)t1052;
            *(int*)&(x8) = *(int*)((char*)t1024 + 4);
            int t1057 = t1052;
            int t1059 = (int)rq3->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1059, (unsigned int const *)((unsigned int)&x8), 1, 0);
            ((il2c_vc7_s00cd5980*)s)->s7();
            t1024 = t1024 + 8;
        } while (t1024 != t1025);
    }
    ((il2c_vc8_s00cd5980*)s)->s7();
}

// @ 0x00cd5a40
__declspec(noinline) ElemRef* CopyCtorRange(ElemRef* first, ElemRef* last, ElemRef* dst)
{
    while (first != last) {
        if (dst) {
            dst->mpVtbl = &g_vt14774c4_s00cd_5550;
            dst->m4 = first->m4;
            RefObj* p = first->mp8;
            dst->mp8 = p;
            if (p)
                p->AddRef();
            dst->m0c = first->m0c;
        }
        first++;
        dst++;
    }
    return dst;
}

// @ 0x00cd5a90
__declspec(noinline) ElemRef* AssignRange(ElemRef* first, ElemRef* last, ElemRef* dst)
{
    while (first != last) {
        dst->m4 = first->m4;
        RefObj* p = first->mp8;
        RefObj* d = dst->mp8;
        if (p != d) {
            if (p)
                p->AddRef();
            dst->mp8 = p;
            if (d)
                d->Release();
        }
        dst->m0c = first->m0c;
        first++;
        dst++;
    }
    return dst;
}

// @ 0x00cd5af0
__declspec(noinline) ElemRef* CopyBackwardRange(ElemRef* first, ElemRef* last, ElemRef* dst)
{
    while (last != first) {
        last--;
        dst--;
        dst->m4 = last->m4;
        RefObj* p = last->mp8;
        RefObj* d = dst->mp8;
        if (p != d) {
            if (p)
                p->AddRef();
            dst->mp8 = p;
            if (d)
                d->Release();
        }
        dst->m0c = last->m0c;
    }
    return dst;
}

struct Rotation_00cd5b80 {
    float x, y, z, w;
    Rotation_00cd5b80(const Rotation_00cd5b80& r) : x(r.x), y(r.y), z(r.z), w(r.w) {}
};
struct HolderRef_00cd5b80 { Holder* mp; };
struct SysObj_00cd5b80 { unsigned char mPad00[0x24]; HolderRef_00cd5b80 mpSettings; };
static __forceinline const SP::cPropertyList* PropertiesOf_00cd5b80(const Holder* holder) { const SP::cPropertyList* const p = (const SP::cPropertyList*)holder->mp130; return p; }
static __forceinline void SetSum_00cd5b80(cSPVector3& out, const cSPVector3& a, const cSPVector3& b)
{
    out.x = a.x + b.x;
    out.y = a.y + b.y;
    out.z = a.z + b.z;
}

// @ 0x00cd5b80
// Drops food around the player tribe's chieftain, at points of a fixed pattern that starts at a random place.
void FUN_00cd5b80()
{
    LeaderObj* const leader = (LeaderObj*)((cCommunity*)((cGameNounManager*)SP::NounManager())->GetPlayerTribe())->GetLeader();
    if (!leader)
        return;
    const cSPVector3 position((const RwVector3&)*leader->mSub.GetPos());
    const Rotation_00cd5b80 orientation(*(const Rotation_00cd5b80*)leader->mSub.GetQuat());
    const HolderRef_00cd5b80& settings = ((SysObj_00cd5b80*)FUN_00d1e660())->mpSettings;
    const Holder* const holder = settings.mp;
    const float count = SP::GetPropertyFloat(PropertiesOf_00cd5b80(holder), 0xb2aa8e19, 10.0f);
    const float radius = SP::GetPropertyFloat(PropertiesOf_00cd5b80(holder), 0xed219018, 5.0f);
    const uint32_t start = ((RandLCG*)g_rand_1601760)->Uniform(0x400 - (uint32_t)count);
    cSPVector3 rotated;
    const cSPVector3 right(*(const RwVector3*)FUN_0059aed0(&rotated.x, &g_v3_169b360, &orientation));
    const cSPVector3 ahead(*(const RwVector3*)FUN_0059aed0(&rotated.x, &g_v3_169b36c, &orientation));
    for (int i = 0; count > (float)i; ++i) {
        const float* const point = &g_1559bdc[(start + i) * 2];
        FxObj* const food = (FxObj*)((COrder*)SP::BundleManager())->FUN_00ac7ab0(g_flt_15812dc,
            (COrder*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer(), 3);
        if (food) {
            const float& x = point[-1];
            const cSPVector3 rightAxis(right.x * radius, right.y * radius, right.z * radius);
            const cSPVector3 rightStep(rightAxis.x * x, rightAxis.y * x, rightAxis.z * x);
            cSPVector3 target;
            SetSum_00cd5b80(target, position, rightStep);
            const float& y = point[0];
            const cSPVector3 aheadAxis(ahead.x * radius, ahead.y * radius, ahead.z * radius);
            const cSPVector3 aheadStep(y * aheadAxis.x, y * aheadAxis.y, y * aheadAxis.z);
            SetSum_00cd5b80(target, aheadStep, target);
            food->mSub34.Apply((RwVector3*)&target);
            ((void (__thiscall*)(void*, FxObj*))(*(void***)food->mp128)[0x30 / 4])(food->mp128, food);
            food->m130 = 1;
            food->mb124 = 1;
        }
    }
}

// @ 0x00cd5e40
bool cTribeModeStrategy::F_cd5e40()
{
    if (mp_1cc != 0) {
        void* h = mp_1cc;
        void* a0 = mp_1d0;
        void* a1 = mp_1d4;
        void* a2 = mp_1d8;
        void* a3 = mp_1dc;
        mp_1cc = 0;
        EA_Messaging_RemoveHandler(h, a0, a1, a2, a3);
    }
    if (mp_254 != 0) {
        ((C20Obj*)mp_254)->clear();
        if (mp_254 != 0) {
            RefObj* p = (RefObj*)mp_254;
            mp_254 = 0;
            p->Release();
        }
    }
    if (mb_228 != 0) {
        mb_228 = 0;
        if (gpSimSingleton == 0) {
            void* p = operator new[](0x100, g_StrSimSingleton, 0, 0, 0, 0);
            gpSimSingleton = p ? ((SimSingleton*)p)->Init() : 0;
        }
        ((void(__thiscall*)(void*)) (*(void***)gpSimSingleton)[0x20 / 4])(gpSimSingleton);
        if (mp_23c != 0) {
            ((void(__thiscall*)(void*)) (*(void***)mp_23c)[8 / 4])(mp_23c);
            if (mp_23c != 0) {
                ((void(__thiscall*)(void*, int)) (*(void***)mp_23c)[0])(mp_23c, 1);
            }
            mp_23c = 0;
        }
        if (mp_240 != 0) {
            ((cTribeDisplayStrategy*)mp_240)->Deactivate();
            if (mp_240 != 0) {
                unsigned char* q = (unsigned char*)mp_240;
                mp_240 = 0;
                ((void(__thiscall*)(void*)) (*(void***)(q + 0x3c))[4 / 4])(q + 0x3c);
            }
        }
        if (mp_1c8 != 0) {
            ((Obj1c8*)mp_1c8)->Method();
            if (mp_1c8 != 0) {
                RefMgr* p = (RefMgr*)mp_1c8;
                mp_1c8 = 0;
                p->Release();
            }
        }
    }
    return true;
}

struct il2c_vc0_s00cd5f70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00cd5f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc2_s00cd5f70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual signed char s9(int, int);
};
struct il2c_vc3_s00cd5f70 {
    virtual void s0();
    virtual int s1();
};
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00c713e0_s00cd5f70 { int FUN_00c713e0(); };
struct C_00c8b370_s00cd5f70 { int FUN_00c8b370(); };
extern "C" int __cdecl FUN_00d1c610(...);
// @ 0x00cd5f70
__declspec(noinline) void SP_cTribeModeStrategy_ContinueLoading()
{
    int t1043;
    int v_l4;
    signed char t1058;
    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)(((int)SP::GetSpeciesManagerInstance())))->GetAvatarProfile();
    int t1012 = (int)((int(__cdecl*)(...))&FUN_01021260)();
    int t1016 = (int)((int(__cdecl*)(...))&FUN_01021230)();
    int v_l8 = 0;
    int t1021 = ((int)SP::PropertyManager());
    if (v_l8 != 0) {
        int r1024 = (int)v_l8;
        v_l8 = 0;
        if (r1024 != 0) {
            ((il2c_vc0_s00cd5f70*)r1024)->s1();
        }
    }
    ((il2c_vc1_s00cd5f70*)t1021)->s11((int)((int)((C_00c8b370_s00cd5f70*)t1016)->FUN_00c8b370()), (int)((-477858343)), (int)(((int)((int)&v_l8))));
    ((cPlanetModel_s00b8_d190*)((int)FUN_00b3d350()))->FUN_00b8d8a0((unsigned int)(((C_00c713e0_s00cd5f70*)t1012)->FUN_00c713e0()), true, 1);
    int t1054 = 0;
    if (v_l8 != 0) {
        t1058 = (signed char)((il2c_vc2_s00cd5f70*)v_l8)->s9((int)((-1765855879)), (int)(((int)((int)&v_l4))));
        if (t1058 != 0) {
            if (*(unsigned short*)((char*)v_l4 + 18) == 10) {
                t1054 = *(int*)((int)((EA::Variant*)v_l4)->GetUint32());
            }
        }
    }
    FUN_00d1c610(t1054, 0);
    if (v_l8 != 0) {
        ((il2c_vc3_s00cd5f70*)v_l8)->s1();
    }
}

// @ 0x00cd6040
void FUN_00cd6040()
{
    void* tribe = ((cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    RefObj* local = 0;
    cTribeSensors* ts = (cTribeSensors*)tribe;
    if (ts->Test1()) {
        if (ts->Test2()) {
            void* pm = SP::PropertyManager();
            if (local != 0) {
                RefObj* t = local;
                local = 0;
                t->Release();
            }
            ((void(__thiscall*)(void*, uint32_t, uint32_t, RefObj**)) (*(void***)pm)[0x2c / 4])(pm, 0x96986124, 0xf71fa311, &local);
        } else {
            void* pm = SP::PropertyManager();
            if (local != 0) {
                RefObj* t = local;
                local = 0;
                t->Release();
            }
            ((void(__thiscall*)(void*, uint32_t, uint32_t, RefObj**)) (*(void***)pm)[0x2c / 4])(pm, 0xed8aab2c, 0xf71fa311, &local);
        }
    } else {
        void* pm = SP::PropertyManager();
        if (local != 0) {
            RefObj* t = local;
            local = 0;
            t->Release();
        }
        ((void(__thiscall*)(void*, uint32_t, uint32_t, RefObj**)) (*(void***)pm)[0x2c / 4])(pm, 0xcb0b8413, 0xf71fa311, &local);
    }
    if (local != 0) {
        void* world = SP::GonzagoModelWorld();
        if (world != 0) {
            WorldObj* w = (WorldObj*)SP::GonzagoModelWorld();
            w->Notify(local, 3);
        }
        if (local != 0)
            local->Release();
    }
}

struct S1_00cd6130;
struct S5_00cd6130 { int f_0; };
struct S1_00cd6130 {          // telemetry list node
    S1_00cd6130* f_0;
    char pad_4[12];
    int f_10;
    S5_00cd6130* f_14;
};
struct S4_00cd6130 { char pad_0[8]; int f_8; };
// @ 0x00cd6130
void cTribeModeStrategy::F_cd6130(uint32_t arg1)
{
    cTribe* obj1;
    S1_00cd6130* obj2;
    cTribe* obj3;
    cTribe* obj4;
    unsigned char n1;
    unsigned char r2;
    if (mp_394 == 0) {
        return;
    }
    S4_00cd6130* obj5 = (S4_00cd6130*)*(int*)((char*)FUN_0067cac0() + 0x4c);
    switch ((unsigned int)arg1) {
      case 105803955:
        if (obj5 != 0) {
            if (obj5->f_8 != 777469135) {
                return;
            }
        }
        FUN_0067cac0()->TriggerHint(-1297875298);
        return;
      case 105727225:
        if (obj5 != 0) {
            if (obj5->f_8 != -1291806907) {
                return;
            }
        }
        FUN_0067cac0()->TriggerHint(777469135);
        return;
      case 105644303:
        if (obj5 != 0) {
            if (obj5->f_8 != 1351601333) {
                return;
            }
        }
        FUN_0067cac0()->TriggerHint((int)SP_GetCamRotateTrigger());
        return;
      case 339097972:
        obj1 = (cTribe*)((cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (obj1 == 0) {
            return;
        }
        if ((unsigned int)obj1->GetAdultPopulation() >= (unsigned int)Tribe_GetMaxPopulation((Tribe*)obj1)) {
            return;
        }
        obj2 = (S1_00cd6130*)((const SP::cTelemetry*)SP::OnlineSystem())->GetItems(12);
        if (obj2 != 0) {
            S1_00cd6130* obj6 = obj2->f_0;
            while (obj6 != obj2) {
                if (obj6->f_10 == 0) {
                    if (obj6->f_14->f_0 == 2016282472) {
                        return;
                    }
                }
                obj6 = obj6->f_0;
            }
        }
        ((void (__thiscall*)(void*, uint32_t))&FUN_00b706a0)(mp_394, 296610254);
        return;
      case -2088363658:
        if (obj5 != 0) {
            if (obj5->f_8 != 626801686) {
                return;
            }
        }
        FUN_0067cac0()->TriggerHint(-1291806907);
        return;
      case 1523002748:
        if (obj5 != 0) {
            if (obj5->f_8 != -1297875298) {
                return;
            }
        }
        obj3 = (cTribe*)((cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (obj3 == 0) {
            return;
        }
        n1 = FUN_00c8e850((Tribe*)obj3);
        obj4 = obj3;
        
        r2 = FUN_00c8e870((Tribe*)obj4);
        if (n1 != 0) {
            if ((unsigned char)r2 != 0) {
                ((void (__thiscall*)(void*, uint32_t))&FUN_00b706a0)(mp_394, 47815947);
                FUN_0067cac0()->TriggerHint(-184583286);
                return;
            }
            ((void (__thiscall*)(void*, uint32_t))&FUN_00b706a0)(mp_394, 59884594);
            FUN_0067cac0()->TriggerHint(-1587824419);
            return;
        }
        if ((unsigned char)r2 == 0) {
            return;
        }
        ((void (__thiscall*)(void*, uint32_t))&FUN_00b706a0)(mp_394, 1773829901);
        FUN_0067cac0()->TriggerHint(-860715974);
        return;
      case 1394619688:
        if (obj5 != 0) {
            if (obj5->f_8 != (int)SP_GetCamRotateTrigger()) {
                return;
            }
        }
        FUN_0067cac0()->TriggerHint(626801686);
    }
}

struct S12_00cd6390;
struct S1_00cd6390;
struct il2c_so3_00cd6390 { int m0; int m1; int m2; };
struct il2c_vc2_00cd6390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc4_00cd6390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual int s26();
};


struct S1_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual int v43();
};
struct S2_00cd6390 {
    virtual void v0();
    virtual void v1();
};
struct S4_00cd6390 {
    S12_00cd6390* f_0;
};
struct S5_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual int v12();
};
struct S6_00cd6390 {
    float f_0;
    float f_4;
    float f_8;
};
struct S7_00cd6390 {
    char pad_0[20];
    float f_14;
};
struct S9_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(int);
};
struct S10_00cd6390 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};
struct S11_00cd6390 {
    virtual void v0();
    virtual int v1();
};
struct S12_00cd6390 {
    virtual void v0(); virtual void v1();
    virtual int v2(int);
};
// @ 0x00cd6390
void cTribeModeStrategy::F_cd6390(unsigned char enable)
{
    char* obj1 = (char*)this;
    if ((unsigned char)enable != 0) {
        S4_00cd6390* obj2 = (S4_00cd6390*)(obj1 + 920);
        if (obj2->f_0 != 0) {
            F_cd6390(0);
        }
        S1_00cd6390* obj3 = (S1_00cd6390*)((cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (obj3 != 0) {
            int r1 = obj3->v43();
            if (r1 != 0) {
                il2c_vc2_00cd6390* obj4 = (il2c_vc2_00cd6390*)SP::EffectsManager();
                S12_00cd6390* obj5 = obj2->f_0;
                il2c_vc2_00cd6390* obj6 = obj4;
                if (obj5 != 0) {
                    S2_00cd6390* r1025 = (S2_00cd6390*)obj2->f_0;
                    obj2->f_0 = 0;
                    if (r1025 != 0) {
                        r1025->v1();
                    }
                }
                if ((unsigned char)obj6->s11(439141360, 0, (int)obj2) != 0) {
                    int buf1[9];
                    int buf2[3];
                    float buf3[3];
                    int buf4[14];
                    S5_00cd6390* obj7 = (S5_00cd6390*)(r1 + 52);
                    S6_00cd6390* obj8 = (S6_00cd6390*)obj7->v11();
                    float f1 = obj8->f_0;
                    il2c_vc4_00cd6390* __restrict rq1 = (il2c_vc4_00cd6390*)obj7;
                    buf3[0] = f1;
                    buf3[1] = obj8->f_4;
                    float f2 = obj8->f_8;
                    S5_00cd6390* obj9 = obj7;
                    buf3[2] = f2;
                    S7_00cd6390* obj10 = (S7_00cd6390*)rq1->s26();
                    float f3 = obj10->f_14;
                    int r2 = ((int (__cdecl*)(void*, void*))&SP::normalized_safe)(&buf2, &buf3);
                    float f4 = f3;
                    float f5 = *(float*)r2;
                    float f6 = *(float*)((char*)r2 + 4);
                    float f7 = *(float*)((char*)r2 + 8);
                    float f8 = f5 * f4 + buf3[0];
                    float f9 = f6 * f4 + buf3[1];
                    float f10 = f7 * f4 + buf3[2];
                    _ReadWriteBarrier();
                    XformMsg* obj11 = (XformMsg*)&buf4;
                    buf3[0] = f8;
                    buf3[1] = f9;
                    buf3[2] = f10;
                    obj11->ctor();
                    *(unsigned short*)&buf4[0] = (unsigned short)*&buf4[0] | 4;
                    *(unsigned short*)((char*)&buf4 + 2) = *(unsigned short*)((char*)&buf4 + 2) + 1;
                    *(il2c_so3_00cd6390*)((char*)&buf4 + 4) = *(il2c_so3_00cd6390*)&buf3;
                    memcpy((void*)&buf4[5], ((void* (__cdecl*)(void*, int))&SP::QuaternionToMatrix)(&buf1, (int)obj7->v12()), (unsigned int)36);
                    S9_00cd6390* obj12 = (S9_00cd6390*)obj2->f_0;
                    *(unsigned short*)&buf4[0] = (unsigned short)*&buf4[0] | 2;
                    *(unsigned short*)((char*)&buf4 + 2) = *(unsigned short*)((char*)&buf4 + 2) + 1;
                    obj12->v6((int)&buf4);
                    int r3 = obj2->f_0->v2(0);
                }
            }
        }
        return;
    }
    S10_00cd6390* obj13 = *(S10_00cd6390**)(obj1 + 920);
    if (obj13 == 0) {
        return;
    }
    int r4 = obj13->v3(1);
    S11_00cd6390* obj14 = *(S11_00cd6390**)(obj1 + 920);
    if (obj14 == 0) {
        return;
    }
    *(int*)(obj1 + 920) = 0;
    obj14->v1();
}

// @ 0x00cd6610
__declspec(noinline) void HashElem::Clear()
{
    DoFreeNodes(mp4, mp8);
    m0c = 0;
}

// @ 0x00cd6680
bool ClearEntryBlock(cOwner* owner, cEntry** entries)
{
    EA::ResourceMan::Record* inner = owner->GetInner();
    EA::IO::IStream* stream = inner->GetStream();

    int32_t count;
    EA::IO::ReadInt32(stream, &count, 1, 0);

    const int maxEntries = 20;
    int n = MinInt(count, maxEntries);

    cEntry** p = entries;
    for (int i = 0; i < n; ++i, ++p)
    {
        if (*p)
        {
            cEntry* entry = *p;
            *p = 0;
            entry->Release();
        }
        owner->SetProperty(0x03A25119u, p, 0);
    }

    return true;
}

// @ 0x00cd6710
__declspec(noinline) cPosseInfo* DestroyRange(cPosseInfo* first, cPosseInfo* last, cPosseInfo* dst)
{
    while (first != last) {
        u8* p = (u8*)first->mName.mpBegin;
        int cap = (int)first->mName.mpCapacity;
        if (((cap - (int)p) & -2) > 2 && p != 0)
            operator delete[](p);
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00cd6760
cPosseInfo* CopyRange(cPosseInfo* first, cPosseInfo* last, cPosseInfo* dst)
{
    while (first != last) {
        if (first != dst)
            ((eastl::basic_string<wchar_t>*)&dst->mName)->assign((const wchar_t*)first->mName.mpBegin, (const wchar_t*)first->mName.mpEnd);
        dst->mHealthPoints = first->mHealthPoints;
        dst->mpArchetype = first->mpArchetype;
        dst->mpProfile = first->mpProfile;
        ++first;
        ++dst;
    }
    return dst;
}

// @ 0x00cd67b0
__declspec(noinline) cPosseInfo* CopyRangeBackward(cPosseInfo* first, cPosseInfo* last, cPosseInfo* dst)
{
    while (last != first) {
        --last;
        --dst;
        if (last != dst)
            ((eastl::basic_string<wchar_t>*)&dst->mName)->assign((const wchar_t*)last->mName.mpBegin, (const wchar_t*)last->mName.mpEnd);
        dst->mHealthPoints = last->mHealthPoints;
        dst->mpArchetype = last->mpArchetype;
        dst->mpProfile = last->mpProfile;
    }
    return dst;
}

// @ 0x00cd6800
void cTribeModeStrategy::FUN_00cd6800()
{
    SP::cGameTimeManager* time = SP::GameTimeManager();
    time->DecPauseGate(0x4bf38a7u);

    switch (mState4) {
    case 1:
        if (((cConfigManager_s00cd_6800*)SP::ConfigManager())->GetConfigU32(0x4ea96cbu) != 0) {
            if (((cConfigManager_s00cd_6800*)SP::ConfigManager())->GetConfigU32(0x5b5bb5eu) != 0) {
                ((cTribeModeStrategy*)gpTribeModeObject)->F_cd6390(1);
                ((cUIWindow*)SP::VignetteManager())->FUN_00e2f270(1);
                cGameInputManager_s00cd_6800* input = GameInputManager_s00cd_6800();
                input->mField110++;
                if (GetCameraCtl_s00cd_6800() != 0)
                    GetCameraCtl_s00cd_6800()->mFlag390 = true;
                gpTribeModeObject->mTimer.Restart();
            }
        }
        break;
    case 2:
        if (((cConfigManager_s00cd_6800*)SP::ConfigManager())->GetConfigU32(0x5b5bb5eu) != 0)
            ((cUIHints*)FUN_0067cac0_s00cd_6800())->TriggerHint(0x508fccb5u);
        break;
    }
}

// @ 0x00cd68d0
void cTribeModeStrategy::Teardown()
{
    GetHintMgr()->Shutdown();
    Timer_Reset();

    if (GetCameraCtl_s00cd_68d0())
        GetCameraCtl_s00cd_68d0()->mFlag390 = false;

    if (mp_398 != 0) {
        ((cRefObj_s00cd_68d0*)mp_398)->ReleaseWith(1);

        if (mp_398 != 0) {
            cRefObj_s00cd_68d0* p = (cRefObj_s00cd_68d0*)mp_398;
            mp_398 = 0;
            p->Release();
        }
    }

    ((SScenario_s00b3_3ce0*)SP::GameViewManager())->B33CE0(0);
    ((SScenario_s00b3_3cf0*)SP::GameViewManager())->B33CF0(0);

    if (GetCameraCtl_s00cd_68d0())
        GetCameraCtl_s00cd_68d0();

    mb_24a = 0;
    _ReadWriteBarrier();            // keep the flag store ahead of the mpObj250 load

    if (mpObj250) {
        cRefBase* q = mpObj250;
        mpObj250 = 0;
        q->Release();
    }
}

// @ 0x00cd6980
void cTribeModeStrategy_s00cd6980::RaiseEvent(uint32_t eventHash)
{
    Simulator::cTerrainSphere_s00cd6980* sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();

    if (sphere != 0 && sphere->Contains(eventHash))
        return;

    sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
    if (sphere != 0)
        sphere->HasFlagOrInsert(eventHash);

    switch (eventHash)
    {
    case 0x064c010f:
        F_cd3fd0(0x53203528);
        // fall through
    case 0x53203528:
        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0)
            sphere->Remove(0x83861976);
        // fall through
    case 0x83861976:
        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0)
            sphere->Remove(0x064d44f9);
        // fall through
    case 0x064d44f9:
        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0)
            sphere->Remove(0x064e70b3);
        // fall through
    case 0x064e70b3:
        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0)
            sphere->Remove(0x5ac72d7c);
        // fall through
    case 0x5ac72d7c:
        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0)
            sphere->Remove(0x14363974);

        sphere = NounManager_s00cd_6980()->GetCurrentTerrainSphere();
        if (sphere != 0 && sphere->Contains(0x056d1871))
            break;
        if (!HasEvent(0x064c010f))
            break;
        if (!HasEvent(0x83861976))
            break;
        if (!HasEvent(0x53203528))
            break;
        if (!HasEvent(0x064d44f9))
            break;
        if (!HasEvent(0x064e70b3))
            break;
        if (!HasEvent(0x5ac72d7c))
            break;

        F_cd3fb0(0x056d1871);
        m1a4 = 0;

        if (GameTimeManager_s00cd_6980()->IsPaused())
        {
            Simulator::cGameTimeManager_s00cd6980* time = GameTimeManager_s00cd_6980();
            time->DecPauseGate(0x064beb65);
            Simulator::cGameInputManager_s00cd6980* input = GameInputManager_s00cd_6980();
            input->m110--;
        }

        ((Simulator::cRelationsStrip_s00cd6980*)SP::VignetteManager())->Reset(0);

        if (GetCameraCtl_s00cd_6980() != 0)
            GetCameraCtl_s00cd_6980()->m390 = 0;

        if (((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x04ea96cb) != 0 &&
            ((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x05b5bb5e) != 0)
        {
            Simulator::cGameTimeManager_s00cd6980* time = GameTimeManager_s00cd_6980();
            time->IncPauseGate(0x04bf38a7);

            GetHintManager()->ShowHint(Simulator::g_hintKeys[1], (void*)g_0157f174, 0,
                                       Simulator::g_hintOffset, Simulator::g_hintOffset,
                                       0.0f, 0, 0);
        }
        break;

    case 0x064be5ff:
    {
        if (HasEvent(0x056d1871))
            break;
        if (((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x04ea96cb) == 0)
            break;
        if (((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x05b5bb5e) == 0)
            break;

        if (GetCameraCtl_s00cd_6980() != 0)
            GetCameraCtl_s00cd_6980()->m390 = 0;

        Simulator::cGameTimeManager_s00cd6980* pauseTime = GameTimeManager_s00cd_6980();
        pauseTime->IncPauseGate(0x04bf38a7);

        GetHintManager()->ShowHint(Simulator::g_hintKeys[0], 0, 0,
                                   Simulator::g_hintOffset, Simulator::g_hintOffset,
                                   0.0f, 0, 0);

        GetHintManager()->ShowHint(Simulator::g_hintKeys[2], (void*)g_0157f184, 0,
                                   Simulator::g_hintOffset, Simulator::g_hintOffset,
                                   0.0f, 0, 0);

        if (GameTimeManager_s00cd_6980()->IsPaused())
            break;
        Simulator::cGameTimeManager_s00cd6980* resumeTime = GameTimeManager_s00cd_6980();
        resumeTime->IncPauseGate(0x064beb65);
        break;
    }

    case 0x14363974:
        mp394->HintClear(0x0391c432);
        mp394->HintClear(0x69ba7f0d);
        mp394->HintClear(0x02d99d0b);
        break;

    case 0x11ade9ce:
    case 0x5312da01:
    case 0x84f037b0:
    case 0x7d7315c8:
    case 0x9a44d4ab:
    case 0xdcdf2f2f:
        mp394->HintClear(eventHash);
        break;
    }

    if (((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x04ea96cb) != 0 &&
        ((Simulator::cResourceFinder_s00cd6980*)SP::ConfigManager())->Find(0x05b5bb5e) != 0)
        Notify(eventHash);
}

// @ 0x00cd6e40
bool cTribeModeStrategy::HasObject(unsigned int id)
{
    SP::TribeObjectTable& table = Objects();
    SP::TribeObjectIterator it;
    unsigned int key = id;
    table.find(&it, &key);
    if (it.mpNode != table.mpBuckets[table.mnBucketCount])
        return it.mpNode->mValue != 0;
    return false;
}

// ---- moved from slice s00cd6e90 (HashOwner::ClearNodeField4)
struct HashIterator_s00cd6e90 {
    SP::TribeObjectNode*  mpNode;
    SP::TribeObjectNode** mpBucket;
    HashIterator_s00cd6e90(SP::TribeObjectNode* pNode, SP::TribeObjectNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit HashIterator_s00cd6e90(SP::TribeObjectNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket)
    {
        if (!mpNode)
            increment_bucket();
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    HashIterator_s00cd6e90& operator++() { increment(); return *this; }
    SP::TribeObjectNode* operator->() const { return mpNode; }
    bool operator!=(const HashIterator_s00cd6e90& x) const { return mpNode != x.mpNode; }
};

struct HashOwner_s00cd6e90 {
    char       pad0[0xac];
    SP::TribeObjectNode** mpBucketArray;     // +0xac
    uint32_t   mnBucketCount;                // +0xb0

    void ClearNodeField4();                  // 0x00cd6e90

    HashIterator_s00cd6e90 begin() { return HashIterator_s00cd6e90(mpBucketArray); }
    HashIterator_s00cd6e90 end() { return HashIterator_s00cd6e90(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};

// @ 0x00cd6e90
void HashOwner_s00cd6e90::ClearNodeField4()
{
    for (HashIterator_s00cd6e90 it = begin(); it != end(); ++it)
        it->mValue = 0;
}

// @ 0x00cd6ef0
bool cTribeModeStrategy::IsObjectAllowed(unsigned int id)
{
    if (!AllowAllObjects() && ParseHelper((SP::cPropertyList*)gPropertyList, 0x1ccfdbe6, 0)) {
        unsigned int key = id;
        SP::TribeObjectIterator it;
        SP::TribeObjectNode* end = Objects().End();
        unsigned char found = Objects().find(&it, &key)->mpNode != end;
        return found != 0;
    }
    return true;
}

// @ 0x00cd6f60
bool __cdecl WriteTribeObjectArray(SP::cIObjectDatabaseOStream* stream, void* const* objects)
{
    void* record = ((void* (__thiscall*)(void*))(*(void***)stream)[8])(stream);
    void** recordVtable = *(void***)record;
    EA::IO::IStream* output;
    {
        unsigned int count = 20;
        output = ((EA::IO::IStream* (__thiscall*)(void*))recordVtable[6])(record);
        EA::IO::WriteUint32(output, &count, 1, 0);
    }
    unsigned int remaining = 20;
    do {
        void* object = *objects;
        void* serializable = 0;
        if (object)
            serializable = ((void* (__thiscall*)(void*, unsigned int))
                (*(void***)object)[3])(object, 0x0179c807);
        ((bool (__thiscall*)(void*, void*))(*(void***)stream)[11])(stream, serializable);
        ++objects;
    } while (--remaining);
    return true;
}

// @ 0x00cd6fd0
void __stdcall DoDestroyValues(cPosseInfo* first, cPosseInfo* last)
{
    for (; first < last; ++first) {
        u8* p = (u8*)first->mName.mpBegin;
        int cap = (int)first->mName.mpCapacity;
        if (((cap - (int)p) & -2) > 2 && p != 0)
            operator delete[](p);
    }
}

// ---- moved from slice s00cd7010
struct WStr_s0042_92a0 { void AllocateSelf(unsigned int n); };  // 0x00429760
struct WString_s00cd7010 {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    uint32_t mC;           // +0xc
    float    mScale;       // +0x10
    uint32_t m14;
    uint32_t m18;

    WString_s00cd7010(const WString_s00cd7010& o);
};

static __forceinline wchar_t* CharStringUninitializedCopy_00cd7010(const wchar_t* pSource, const wchar_t* pSourceEnd,
                                                                  wchar_t* pDestination)
{
    memcpy(pDestination, pSource, (pSourceEnd - pSource) * sizeof(wchar_t));
    return pDestination + (pSourceEnd - pSource);
}

// @ 0x00cd7010
WString_s00cd7010::WString_s00cd7010(const WString_s00cd7010& o)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    const wchar_t* const pSourceEnd = o.mpEnd;
    const wchar_t* const pSource = o.mpBegin;
    ((WStr_s0042_92a0*)this)->AllocateSelf((pSourceEnd - pSource) + 1);
    mpEnd = CharStringUninitializedCopy_00cd7010(pSource, pSourceEnd, mpBegin);
    *mpEnd = 0;
    mScale = o.mScale;
    m14 = o.m14;
    m18 = o.m18;
}

#include "eastl/memory.h"

// ---- items of slice s00f355b0 (0x00cd7080) begin
struct Vector3_s00cd7080 { float x, y, z; };
struct SpVectorV {
    Vector3_s00cd7080* mBegin;   // +0x00
    Vector3_s00cd7080* mEnd;     // +0x04
    Vector3_s00cd7080* mCap;     // +0x08
    uint32_t mAllocA;            // +0x0c
    uint32_t mAllocB;            // +0x10
    SpVectorV() : mBegin(0), mEnd(0), mCap(0) {}
    SpVectorV(const SpVectorV& other);           // 0x00473460
    void resize(int n);                          // 0x00473810
    int count() const { return (int)(mEnd - mBegin); }
};

// @ 0x00cd7080
template eastl::generic_iterator<SpVectorV> eastl::uninitialized_copy<SpVectorV>(eastl::generic_iterator<SpVectorV>, eastl::generic_iterator<SpVectorV>, eastl::generic_iterator<SpVectorV>);
// ---- items of slice s00f355b0 end

// @ 0x00cd70c0
template WString_s00cd7010* eastl::uninitialized_copy_ptr<WString_s00cd7010>(WString_s00cd7010*, WString_s00cd7010*, WString_s00cd7010*);

// @ 0x00cd7100
__declspec(noinline) void FUN_00cd7100(int relationship)
{
    u32 event;
    switch (relationship) {
    case 1: event = 0x1f530f73u; break;
    case 2: event = 0x87257c01u; break;
    case 3: event = 0xcbaf7ee2u; break;
    case 4: event = 0xd3a34498u; break;
    case 5: event = 0xbd7ce41eu; break;
    case 6: event = 0xeb39fbd9u; break;
    case 7: event = 0xa0d49e3au; break;
    case 8: event = 0x666686efu; break;
    case 9: event = 0x97ada627u; break;
    default:
        return;
    }

    if (!((cTribeModeStrategy_s00cd_7100*)gpTribeModeObject)->Has(relationship))
        ((SP::cSPUIEventLog*)EventLog_00b3d3e0_s00cd_7100())->PostFeedbackEvent(event, 0x182cd6ceu, 0, false, 1, 0);
}

// 0x00cd6980: the event entry point the slice calls SignalTribeEvent; its body is the next function (slice text)
void cTribeModeStrategy::RaiseEvent(uint32_t eventHash)
{
    ((cTribeModeStrategy_s00cd6980*)this)->RaiseEvent(eventHash);
}

// @ 0x00cd7530
void cTribeModeStrategy::OnMouseWheel(int delta, float x, float y, int flags)
{
    mInput7530()->OnMouseWheel(delta, x, y, flags);

    // Camera-rotate trigger: not while key 0x56d1871 is set, only with 0x64be5ff,
    // and only when 0x64c010f is not already active.
    cTerrainSphere_s00cd_7530* sphere = NounManager_s00cd_7530()->GetCurrentTerrainSphere();
    if (sphere == 0 || !sphere->Contains(0x56d1871u)) {
        cTerrainSphere_s00cd_7530* sphere2 = NounManager_s00cd_7530()->GetCurrentTerrainSphere();
        if (sphere2 != 0 && sphere2->Contains(0x64be5ffu)) {
            cTerrainSphere_s00cd_7530* sphere3 = NounManager_s00cd_7530()->GetCurrentTerrainSphere();
            if (sphere3 == 0 || !sphere3->Contains(0x64c010fu))
                RaiseEvent(0x64c010fu);   // the slice's SignalTribeEvent (0x00cd6980)
        }
    }

    GameInputManager_s00cd_7530()->OnMouseWheel(delta, x, y, flags);
}

// @ 0x00cd75f0
bool cTribeModeStrategy_s00cd75f0::OnInput(int key, int modifiers)
{
    if (GameInputManager_s00cd_75f0()->v17(key, modifiers))
        return true;

    SP::cGameTimeManager* timeManager = SP::GameTimeManager();
    if (timeManager->GetPauseGateCount(0x04bf38a9) > 0)
        return true;

    if (modifiers == 0 && VerbTray_HandleKeyPress(key))
        return true;

    bool result = GameInputManager_s00cd_75f0()->v19(key, modifiers);

    cTerrainSphere_s00cd75f0* sphere = NounManager_s00cd_75f0()->GetCurrentTerrainSphere();
    if (sphere != 0 && sphere->Contains(0x056d1871))
        return result;

    if (!HasEvent(0x064be5ff))
        return result;

    cGameInputManager_s00cd75f0* input = GameInputManager_s00cd_75f0();
    if (!HasEvent(0x53203528) && (input->v06(0x12) || input->v06(0x11)))
        RaiseEvent(0x53203528);

    if (!HasEvent(0x83861976) && (input->v06(1) || input->v06(2) ||
                                  input->v06(3) || input->v06(4)))
        RaiseEvent(0x83861976);

    if (!HasEvent(0x064c010f) && (input->v06(9) || input->v06(0x10)))
        RaiseEvent(0x064c010f);

    return result;
}

// @ 0x00cd7d10
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector()
{
    Simulator::tGameDataVectorT* p = (Simulator::tGameDataVectorT*)operator_new(
        0x18, "Simulator/tGameDataVectorT", 0, 0, 0, 0);
    if (p) {
        ((void (__thiscall*)(void*))GameDataVectorBaseCtor)(p);
        p->mValue04 = 0;
        p->mValue08 = 0;
        p->mValue0c = 0;
        return p;
    }
    return 0;
}

struct cTribeModeStrategy_s00cd_7d90 {
    void*    mpVtbl0;                   // +0x00
    void*    mpVtbl1;                   // +0x04
    void*    mpVtbl2;                   // +0x08
    void*    mpVtbl3;                   // +0x0c
    void*    mpVtbl4;                   // +0x10
    uint32_t m14[6];                    // +0x14..+0x2b
    Vector2c mVec2c;                    // +0x2c
    uint32_t m38[2];                    // +0x38..+0x3f
    Obj40    mObj40;                    // +0x40..+0x57
    cGonzagoTimer mTimer;               // +0x58..+0x77
    uint32_t m78;                       // +0x78
    void*    mp7c;                      // +0x7c
    uint32_t m80[5];                    // +0x80..+0x93
    Obj94    mObj94;                    // +0x94..+0xa7
    PoolContainer mContA8;              // +0xa8..+0x197
    uint8_t  mb198;                     // +0x198
    uint8_t  m199[3];                   // +0x199..+0x19b
    void*    mp19c;                     // +0x19c
    float    m1a0;                      // +0x1a0
    uint8_t  mb1a4;                     // +0x1a4
    uint8_t  m1a5[3];                   // +0x1a5..+0x1a7
    cGonzagoTimer mTimer2;              // +0x1a8..+0x1c7
    void*    mp1c8;                     // +0x1c8
    EA::Messaging::Server* mpMsgServer;      // +0x1cc  (the RemoveHandler arguments)
    EA::Messaging::IHandler* mpHandler;      // +0x1d0
    const unsigned int* mpMessageIds;        // +0x1d4
    unsigned int mMessageCount;              // +0x1d8
    int      mPriority;                      // +0x1dc
    uint32_t m1e0[0x48 / 4];            // +0x1e0..+0x227
    uint8_t  mb228;                     // +0x228
    uint8_t  m229[3];                   // +0x229..+0x22b
    uint32_t m22c;                      // +0x22c
    uint32_t m230;                      // +0x230
    uint32_t m234;                      // +0x234
    uint32_t m238;                      // +0x238
    uint32_t m23c;                      // +0x23c
    void*    mp240;                     // +0x240
    uint32_t m244;                      // +0x244
    uint32_t m248;                      // +0x248
    uint32_t m24c;                      // +0x24c
    void*    mp250;                     // +0x250
    void*    mp254;                     // +0x254
    void*    ma258[20];                 // +0x258..+0x2a7
    void*    ma2a8[20];                 // +0x2a8..+0x2f7
    void*    mp2f8;                     // +0x2f8
    uint32_t m2fc;                      // +0x2fc
    uint32_t m300;                      // +0x300 (untouched by the destructor)
    Vector304 mVec304;                  // +0x304..+0x30f
    uint32_t m310[0x21];                // +0x310..+0x393
    void*    mp394;                     // +0x394
    void*    mp398;                     // +0x398
    void* volatile mp39c;               // +0x39c
    uint8_t  mb3a0;                     // +0x3a0
    uint8_t  m3a1;                      // +0x3a1
    uint8_t  m3a2;                      // +0x3a2
    uint8_t  mb3a3;                     // +0x3a3

    ~cTribeModeStrategy_s00cd_7d90();
};

// @ 0x00cd7d90
cTribeModeStrategy_s00cd_7d90::~cTribeModeStrategy_s00cd_7d90()
{
    // volatile prologue stores: the retail destructor writes all five vtables
    // before it starts loading members (a plain store pair lets cl sink the
    // later base-vtable stores below them)
    *(void* volatile*)&mpVtbl0 = (void*)VT_1477668;
    *(void* volatile*)&mpVtbl1 = (void*)VT_1477648;
    *(void* volatile*)&mpVtbl2 = (void*)VT_1477640;
    *(void* volatile*)&mpVtbl3 = (void*)VT_14775f0;
    *(void* volatile*)&mpVtbl4 = (void*)VT_14775e8;

    void* first = mp39c;
    if (first) Release1(first);
    if (mp398) Release1(mp398);
    if (mp394) Release2(mp394);

    // record vector at +0x304: destroy the elements, then release its storage
    mVec304.DestroyRange_00cd6fd0(mVec304.mpBegin, mVec304.mpEnd);
    {
        void* p = mVec304.mpBegin;
        if (p && ((uint32_t*)p)[-1] != 0)
            operator delete[](p);
    }

    // the two twenty-slot arrays of refcounted pointers; the second one starts
    // exactly where the first ends (+0x2a8), so both walks begin one past their
    // array and pre-decrement
    void** pEnd = ma2a8 + 20;
    if (mp2f8) Release2(mp2f8);
    for (int i = 19; i >= 0; --i) {
        --pEnd;
        if (*pEnd) Release1(*pEnd);
    }
    void** qEnd = ma258 + 20;
    for (int i = 19; i >= 0; --i) {
        --qEnd;
        if (*qEnd) Release1(*qEnd);
    }

    if (mp254) Release1(mp254);
    if (mp250) Release1(mp250);

    if (mp240) {
        void* sub = (char*)mp240 + 0x3c;
        Release1(sub);
    }

    if (mpMsgServer) {
        EA::Messaging::Server* server = mpMsgServer;
        mpMsgServer = 0;
        EA::Messaging::RemoveHandler(server, mpHandler, mpMessageIds, mMessageCount, mPriority);
    }

    if (mp1c8) Release2(mp1c8);

    ((SP::cGonzagoTimer*)&mTimer2)->SP::cGonzagoTimer::~cGonzagoTimer();

    if (mp19c) Release1(mp19c);

    // allocator-backed container at +0xa8
    PoolContainer* container = &mContA8;
    container->DestroyRange_00a1b6c0(container->mpBegin, container->mCapacity);
    {
        void* p = container->mpBegin;
        container->mSize = 0;
        if (container->mCapacity > 1 && p != container->mpInline) {
            if ((uint32_t)p < (uint32_t)container->mpPoolBegin || (uint32_t)p >= (uint32_t)container->mpPoolEnd) {
                operator delete[](p);
            } else {
                *(void**)p = container->mpFreeList;
                container->mpFreeList = p;
            }
        }
    }

    mObj94.dtor_00ae6970();

    if (mp7c) operator delete[](mp7c);

    ((SP::cGonzagoTimer*)&mTimer)->SP::cGonzagoTimer::~cGonzagoTimer();

    mObj40.dtor_00cd57d0();

    // vector at +0x2c
    mVec2c.DestroyRange_01023030(mVec2c.mpBegin, mVec2c.mpEnd);
    {
        void* p = mVec2c.mpBegin;
        if (p && ((uint32_t*)p)[-1] != 0)
            operator delete[](p);
    }

    ((::cGonzagoSubsystem*)((char*)this + 0x0c))->::cGonzagoSubsystem::~cGonzagoSubsystem();

    mpVtbl2 = VT_13eb394;
    mpVtbl1 = VT_13eb938;
    mpVtbl0 = VT_13eb938;
}

// ---- items of slice s00cd8070 begin (stand-in types suffixed _s00cd8070)
struct Vector3_s00cd8070 {
    float x, y, z;
    Vector3_s00cd8070() {}
    Vector3_s00cd8070(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00cd8070(const Vector3_s00cd8070& o) : x(o.x), y(o.y), z(o.z) {}
};
struct ResourceKey_s00cd8070 {
    uint32_t instanceID, typeID, groupID;
    ResourceKey_s00cd8070() {}
    ResourceKey_s00cd8070(uint32_t i, uint32_t t, uint32_t g) : instanceID(i), typeID(t), groupID(g) {}
};
static __forceinline int RoundToInt_s00cd8070(float f) { return SseRoundToInt(f); }
template <class T> static __forceinline const T& min_ref_s00cd8070(const T& a, const T& b) { return (b < a) ? b : a; }

struct cMessage_s00cd8070 {
    uint32_t pad00[2];
    void* m08;
    uint32_t m0c, m10, m14, m18;
    uint32_t pad1c[3];
    void* m28;
    uint32_t pad2c[6];
    bool m44;
};
struct XformMsg_s00cd8070 {
    uint16_t flags, count;
    Vector3_s00cd8070 pos;
    float scale;
    float rot[9];
    XformMsg_s00cd8070();   // 0x00434040
};
struct cTransitionEvent_s00cd8070 {
    uint32_t data[12];
    cTransitionEvent_s00cd8070(void* src);   // 0x00ad7a30
    ~cTransitionEvent_s00cd8070();           // 0x00ad7ad0
};
struct cPlayerState_s00cd8070 {
    void FUN_00ae09b0(uint32_t, const cTransitionEvent_s00cd8070&, int);
    int  FUN_00ad7db0(const char*);
};
struct cConfigManager_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual int GetValue(uint32_t);
};
struct cHintManager_s00cd8070 {
    void ShowHint(ResourceKey_s00cd8070, void*, int, float, float, float, int, int);
};
cHintManager_s00cd8070* FUN_0067caf0_s00cd8070();
namespace SP { extern "C" SP::cPollinator* Pollinator_0067cb30() throw(...); }  // 0x0067cb30
struct cTerrainSphere_s00cd8070 {
    uint32_t pad[0x10f0 / 4];
    float m10f0, m10f4;
    uint32_t pad10f8[2];
    void* m1100;
    int  FUN_00c77340(uint32_t);
    void FUN_00cd3e00(void*);
    void FUN_00cd3e30(void*);
    void FUN_00c79f00(int, int);
};
inline void CTerrain_s00cd_3480::F_00c79f00(int key, int v) { ((cTerrainSphere_s00cd8070*)this)->FUN_00c79f00(key, v); }
struct cPositional_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3_s00cd8070& GetPosition();
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual bool IsDestroyed();
};
struct cBehaviorList_s00cd8070 { };
struct cCreature_s00cd8070 {
    uint32_t pad[0xb4c / 4];
    struct { uint32_t pad[2]; cBehaviorList_s00cd8070 list; }* mpBehavior;
};
struct cCreatureVector_s00cd8070 { cCreature_s00cd8070** mpBegin, **mpEnd; };
struct cHutOwner_s00cd8070 { uint32_t pad[0x34 / 4], m34; };
struct cTribe_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60();
    virtual const Vector3_s00cd8070& GetPosition();
    virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual cCreatureVector_s00cd8070* GetMembers();
    virtual void v94();
    virtual SP::cSPCreatureBase* AddMember(int);
    virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8();
    virtual char* GetHut();
    uint32_t pad04[(0x120 - 4) / 4];
    cPositional_s00cd8070 mPositional;
    uint32_t pad124[(0x234 - 0x124) / 4];
    uint32_t mIdentityID;
    void FUN_00c8e730(int);
    void FUN_00c8eb50(ResourceKey_s00cd8070*);
    void FUN_00c93000();
    void UpgradeHut();
    void UpdateModel();
    void FUN_00c99840();
    cCreature_s00cd8070* GetChieftain() { return (cCreature_s00cd8070*)((SP::cTribe_s00c8_fbb0*)this)->GetChieftain(); }
    struct cTribeTools_s00cd8070* FUN_00c90460();
};
struct cToolEffects_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void PlayEffect(void*, uint32_t, int, float, int);
};
struct cToolOwner_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void SetPosition(Vector3_s00cd8070*);
    virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual cToolEffects_s00cd8070* GetEffects();
};
struct cToolItem_s00cd8070 {
    uint32_t pad, mFlags;
    bool IsEffectPlayed() const { return (mFlags & 1) != 0; }
    void SetEffectPlayed() { mFlags |= 1; }
};
template <class T> struct PtrVector_s00cd8070 {
    T** mpBegin; T** mpEnd; T** mpCapacity; uint32_t mAllocator;
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T*& operator[](uint32_t i) { return mpBegin[i]; }
};
struct cTribeTools_s00cd8070 {
    uint32_t pad[0x34 / 4];
    cToolOwner_s00cd8070 mOwner;
    uint32_t pad38[(0x108 - 0x38) / 4];
    PtrVector_s00cd8070<cToolItem_s00cd8070> mItems;
    uint32_t pad118;
    PtrVector_s00cd8070<void> mItemModels;
};
struct cGameNounManager_s00cd8070 {
    cTribe_s00cd8070* GetPlayerTribe() { return (cTribe_s00cd8070*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }
    __forceinline cTerrainSphere_s00cd8070* GetCurrentTerrainSphere() { return (cTerrainSphere_s00cd8070*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }
};
cGameNounManager_s00cd8070* NounManager_s00cd8070();
uint32_t GetCurrentGameMode_s00cd8070();
struct cTerrainMgr_s00cd8070 {
    struct cEntry { uint32_t pad[2], m08, pad0c, m10; };
    __forceinline cEntry* FUN_00b1de80() { return (cEntry*)((TerrainMgr*)this)->Fn2(); }
};
static __forceinline cTerrainMgr_s00cd8070* FUN_00b3d320_s00cd8070() { return (cTerrainMgr_s00cd8070*)SP::GameModeManager(); }
extern cTerrainMgr_s00cd8070::cEntry* DAT_01581288_s00cd8070;
struct cXformSource_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void GetTransform(XformMsg_s00cd8070*);
};
struct cTribeTuningData_s00cd8070 { void Init(); };
extern cTribeTuningData_s00cd8070 gTribeTuningData_s00cd8070;
void FUN_00d40b20_s00cd8070(uint32_t);
struct cB3d340_s00cd8070 { __forceinline void FUN_00b27170() { ((bool (__thiscall*)(void*))s00b26fb0::ResetDefaultSavedGame)(this); } };
static __forceinline cB3d340_s00cd8070* FUN_00b3d340_s00cd8070() { return (cB3d340_s00cd8070*)SP::GamePersistenceManager(); }
struct cEventLog_s00cd8070 { __forceinline void FUN_00dd6d70() { ((SP::cSPUIEventLog*)this)->clear_events(); } };   // 0x00dd6d70
cEventLog_s00cd8070* EventLog_s00cd8070();
struct cPlanetModel_s00cd8070 { void FUN_00b81630(Vector3_s00cd8070*, Vector3_s00cd8070*); };
cPlanetModel_s00cd8070* PlanetModel_s00cd8070();
struct cToolManager_s00cd8070 {
};
extern float DAT_015812d4_s00cd8070;
struct cToolPlacer_s00cd8070 {
    uint32_t pad[0x34 / 4];
    cToolOwner_s00cd8070 mOwner;
    uint32_t pad38[(0x124 - 0x38) / 4];
    bool m124;
    struct cToolHost {
        virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
        virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
        virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
        virtual void Attach(cToolPlacer_s00cd8070*);
    }* mpHost;
    uint32_t pad12c;
    int m130;
};
struct cGameInputManager_s00cd8070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void SetInputStrategy(void*, int, int);
};
cGameInputManager_s00cd8070* GameInputManager_s00cd8070();
struct cHutTracker_s00cd8070 { void FUN_00cd52e0(int, Vector3_s00cd8070); };
void FUN_00cd49d0(char* a, char* b, char* src);
struct cCivObject_s00cd8070 {
    uint32_t pad, mFlags;
    uint32_t pad08[(0x40 - 8) / 4];
    int mnRefCount;
};
struct cCivPtr_s00cd8070 {
    cCivObject_s00cd8070* mpObject;
    cCivPtr_s00cd8070(cCivObject_s00cd8070* p) : mpObject(p) { if (p) ++p->mnRefCount; }
    ~cCivPtr_s00cd8070();
};
struct cCivModeStrategy_s00cd8070 { uint32_t pad[0x104 / 4]; cCivObject_s00cd8070* m104; };
cCivModeStrategy_s00cd8070* CivModeStrategy_s00cd8070();
struct cTribeInputStrategy_s00cd8070 {
    uint32_t pad, mInput;
    uint32_t pad08[(0x5c - 8) / 4];
    struct cTool_s00cd8070 { __forceinline bool FUN_00d09660() { return ((CommunityEditor_s00d0_9660*)this)->IsActive(); } }* m5c;
    void FUN_00cd16a0(int);
};
struct cTribeDisplayStrategy_s00cd8070 {
    void SetGlobalUIVisibility(int visible) { ((TribeStrategy_s00cc_8ed0*)this)->SetGlobalUIVisibility(visible); }
    void FUN_00cc8aa0(bool show) { ((TribeStrategy*)this)->FUN_00cc8aa0(show); }
};
struct cTribeMusic_s00cd8070 { void FUN_00b706a0(uint32_t); };
struct cTribePlanner_s00cd8070 { void FUN_00572620(cMessage_s00cd8070*); };
extern char DAT_0157f174_s00cd8070[], DAT_0157f17c_s00cd8070[];
extern ResourceKey_s00cd8070 DAT_0157f0e4_s00cd8070, DAT_0157f0f0_s00cd8070, DAT_0157f0fc_s00cd8070, DAT_0157f108_s00cd8070,
    DAT_0157f120_s00cd8070, DAT_0157f12c_s00cd8070, DAT_0157f15c_s00cd8070, DAT_0157f168_s00cd8070;
struct cIModeStrategy_s00cd8070 { virtual void v00(); uint32_t pad04; };
struct IHandler_s00cd8070 { virtual bool HandleMessage(uint32_t, void*); };
extern float const kMinusOne;
static __forceinline void ShowHint_s00cd8070(const ResourceKey_s00cd8070& key, void* handler)
{
    FUN_0067caf0_s00cd8070()->ShowHint(key, handler, 0, kMinusOne, kMinusOne, 0.0f, 0, 0);
}

class cTribeModeStrategy_s00cd8070 : public cIModeStrategy_s00cd8070, public IHandler_s00cd8070 {
public:
    uint32_t pad0c[(0x28 - 0xc) / 4];
    bool mbInCityHallEditorDuringTransitionFlow, mbInAccessoryEditorDuringTransitionFlow;
    uint16_t pad2a;
    uint32_t pad2c[(0x23c - 0x2c) / 4];
    cTribeInputStrategy_s00cd8070* mpInputStrategy;
    cTribeDisplayStrategy_s00cd8070* mpDisplayStrategy;
    uint32_t pad244[(0x2f8 - 0x244) / 4];
    cTribePlanner_s00cd8070 mPlanner;
    uint32_t pad2fc[(0x394 - 0x2fc) / 4];
    cTribeMusic_s00cd8070* mpMusic;
    uint32_t pad398[(0x3a0 - 0x398) / 4];
    uint8_t pad3a0[3];
    bool mbBabyBorn;
    bool HandleMessage(uint32_t, void*);
    void FUN_00cd5010(void* obj) { ((cTribeModeStrategy*)this)->NotifyDataCreated((CIdLookup*)obj); }
    void NotifyDataDestroyed(void* obj) { ((cTribeModeStrategy*)this)->NotifyDataDestroyed((CIdLookup*)obj); }
    void SignalTribeEvent(uint32_t);
    void SetTrackHut(bool enable) { ((cTribeModeStrategy*)this)->SetTrackHut(enable); }
    void FUN_00cd5b80();
    void FUN_00cd4b70(int v) { ((void (__thiscall*)(void*, int))::FUN_00cd4b70)(this, v); }
    void OnBabyBorn(Vector3_s00cd8070);
};

struct cTerrainCameraController_b12890 { void FUN_00b12dd0(float* position, int rotation, bool instant); };   // 0x00b12dd0
struct TribeDisplay_s00cc_dd70 { void Activate(); };                    // 0x00ccdd70
struct cTerrainCameraController_b137d0 {
    void PushToCamera();                                                // 0x00b13b50
};
void InitButtonTable();                // 0x00d48a00
void FUN_00d49450();                   // 0x00d49450
void FUN_00d49b60(unsigned int);       // 0x00d49b60
namespace rw { namespace math { namespace fpu {
template <class T, int N> QuaternionTemplate<T, N>* QuaternionFromMatrix33(QuaternionTemplate<T, N>* out, const Matrix33Template<T, N>* m, T epsilon);   // 0x00472b80
} } }
namespace Simulator { struct cScenarioEditModeInputStrategy { void InitUIStateMachines(int); }; }   // 0x00cd16a0
struct cTribeStartCursor {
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
    virtual void vb0(); virtual void vb4();
    virtual void SetHighlight(void* target);   // +0xb8
};
struct cTribeStartObject {
    virtual void v00();
    virtual void AddRef();      // +0x04
    virtual void Release();     // +0x08
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void Activate();    // +0x20
};
// The input strategy (0xd0 bytes): its second virtual starts it.
struct cTribeStartInput {
    virtual void v00();
    virtual void Activate();    // +0x04
    uint32_t mInput;            // +0x04
    uint32_t pad08[(0x5c - 8) / 4];
    CommunityEditor_s00d0_9660* mpCommunityEditor;   // +0x5c
    uint32_t pad60[(0xd0 - 0x60) / 4];
    cTribeStartInput(void* mode);   // 0x00cd1790
};
// The display strategy (0x4f8 bytes), reference counted through its base at +0x3c.
struct cTribeStartDisplay {
    uint32_t pad00[0x3c / 4];
    cRefBase mRefCounted;       // +0x3c
    uint32_t pad40[(0x4f8 - 0x40) / 4];
    cTribeStartDisplay(void* mode);   // 0x00cccc50
    void AddRef() { mRefCounted.AddRef(); }
    void Release() { mRefCounted.Release(); }
};
template <class T> static __forceinline void AssignRef_00cd7770(T*& member, T* object)
{
    T* const old = member;
    if (object != old) {
        if (object) object->AddRef();
        member = object;
        if (old) old->Release();
    }
}
// The mode-start message (0x40 bytes): the payload is constructed first and laid out after the interface.
struct cTribeStartMessageData {
    uint32_t mData[12];
    cTribeStartMessageData(uint32_t id) { mData[10] = id; }
};
struct cTribeStartMessageCount {
    volatile long mnValue;
    cTribeStartMessageCount(long value) { _InterlockedExchange(&mnValue, value); }
};
struct cTribeStartMessageInterface {
    virtual void v00();
    virtual void AddRef();
    virtual void Release();
    cTribeStartMessageCount mnRefCount;   // +0x04
    cTribeStartMessageInterface() : mnRefCount(0) {}
};
struct cTribeStartMessage : cTribeStartMessageData, cTribeStartMessageInterface {
    uint32_t mFlags;            // +0x38
    uint32_t pad3c;
    cTribeStartMessage(uint32_t id) : cTribeStartMessageData(id), mFlags(0) {}
    void Destruct() { ((SlotMessage*)(cTribeStartMessageInterface*)this)->Destruct(); }   // 0x00421cf0
    virtual void v00();
};
struct cTribeStartServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Post(uint32_t id, void* message, int options);   // +0x14
};

static __forceinline rw::math::fpu::Matrix33Template<float, 0> RotationMatrix_00cd7770(const rw::math::fpu::QuaternionTemplate<float, 0>& q)
{
    const float x = q.x, y = q.y, z = q.z;
    const float xx = x * x, yy = y * y, zz = z * z;
    const float xy = x * y, xz = x * z, yz = y * z;
    const float wx = q.w * x, wy = q.w * y, wz = q.w * z;
    rw::math::fpu::Matrix33Template<float, 0> m;
    m.xAxis.x = 1.0f - 2.0f * (yy + zz);
    m.xAxis.y = 2.0f * (xy + wz);
    m.xAxis.z = 2.0f * (xz - wy);
    m.yAxis.x = 2.0f * (xy - wz);
    m.yAxis.y = 1.0f - 2.0f * (xx + zz);
    m.yAxis.z = 2.0f * (yz + wx);
    m.zAxis.x = 2.0f * (xz + wy);
    m.zAxis.y = 2.0f * (yz - wx);
    m.zAxis.z = 1.0f - 2.0f * (xx + yy);
    return m;
}

struct cTribeStartRotation {
    float x, y, z, w;
    cTribeStartRotation(const rw::math::fpu::QuaternionTemplate<float, 0>& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
// @ 0x00cd7770
void cTribeModeStrategy::ShowTribeUI()
{
    cTribeStartInput*& input = *(cTribeStartInput**)&mp_23c;
    if (!input) {
        input = new ("Simulator/cTribeInputStrategy", 0, 0, 0, 0) cTribeStartInput(this);
        input->Activate();
    } else {
        ((cSPUITCCCursorStrategy*)input)->RegisterCursors();
    }
    if (!input->mpCommunityEditor->IsActive()) {
        ((Simulator::cScenarioEditModeInputStrategy*)input)->InitUIStateMachines(((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x679b868));
        ((cGameInputManager_s00cd8070*)SP::GameInputManager())->SetInputStrategy(&input->mInput, 0, 0);
    }
    ((cTribeStartCursor*)SP_GetGameTerrainCursor())->SetHighlight(0);

    cTribeStartDisplay*& display = *(cTribeStartDisplay**)&mp_240;
    if (!display) {
        AssignRef_00cd7770(display, new ("Simulator/cTribeDisplayStrategy", 0, 0, 0, 0) cTribeStartDisplay(this));
        ((TribeDisplay_s00cc_dd70*)display)->Activate();
    }
    cTerrainSphere_s00cd8070* sphere = ((cGameNounManager_s00cd8070*)SP::NounManager())->GetCurrentTerrainSphere();
    ((TribeStrategy*)display)->FUN_00cc8aa0(min_ref_s00cd8070(sphere->m10f0, sphere->m10f4) / sphere->m10f4 >= 1.0f);

    cTribeStartObject*& music = *(cTribeStartObject**)&mp_394;
    AssignRef_00cd7770(music, (cTribeStartObject*)g_169b27c);
    if (!((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x4ea96cb)) {
        ((SP::cPlayer_s00c7_7380*)((::SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x56d1871);
        mbTutorial_1a4 = 0;
    }
    music->Activate();

    if (!mb_3a3) {
        cTribe_s00cd8070* tribe = (cTribe_s00cd8070*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
        if (tribe)
            ((cTribeModeStrategy_s00cd8070*)this)->OnBabyBorn(((cPositional_s00cd8070*)(tribe->GetHut() + 0x34))->GetPosition());
    }
    InitButtonTable();
    FUN_00d49450();
    FUN_00d49b60(gpTribeModeObject ? (uint32_t)gpTribeModeObject + 4 : 0);

    cTribe_s00cd8070* tribe = (cTribe_s00cd8070*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    cTerrainCameraController_b137d0* camera = (cTerrainCameraController_b137d0*)SP::ActiveGameCamera();
    rw::math::fpu::Matrix33Template<float, 0> axes = RotationMatrix_00cd7770(tribe->mPositional.GetOrientation());
    rw::math::fpu::QuaternionTemplate<float, 0> result;
    ((cTerrainCameraController_b12890*)camera)->FUN_00b12dd0((float*)&tribe->mPositional.GetPosition(), (int)&cTribeStartRotation(*rw::math::fpu::QuaternionFromMatrix33<float, 0>(&result, &axes, 0.0f)), true);
    camera->PushToCamera();

    cTribeStartMessage message(0x1c3d2e0);
    ((cTribeStartServer*)EA::Messaging::GetServer())->Post(message.mData[10], &message, 0);
    cTribeStartObject*& themes = *(cTribeStartObject**)&mp_1c8;
    if (!themes)
        AssignRef_00cd7770(themes, (cTribeStartObject*)new ("Simulator/cThemeMusicManager", 0, 0, 0, 0) ThemeMgr);
    message.Destruct();
}

struct CAN { void fb80(int position, int orientation); };
struct CB;
extern "C" char* __fastcall FUN_00c0bc00(CB* self) throw(...);
struct IVec; IVec* FUN_00e398e0(unsigned, rw::math::fpu::Vector3Template<float,0>*, rw::math::fpu::Vector3Template<float,0>*, rw::math::fpu::Vector3Template<float,0>*, unsigned, unsigned, unsigned);  // 0x00e398e0
void SetGlobalProperty(int, float);  // 0x005ca880
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3f_s00cd8070;
struct RwQuaternion;
extern "C" RwQuaternion* QuaternionFromFacingAndUp_0069b600(RwQuaternion* out, const RwVector3& facing, const RwVector3& up) throw(...);
static __forceinline Vector3_s00cd8070 operator-(const Vector3_s00cd8070& a, const Vector3_s00cd8070& b) { return Vector3_s00cd8070(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float LengthSquared_s00cd8070(const Vector3_s00cd8070& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
static __forceinline cSPVector3 Scaled_s00cd8070(const Vector3_s00cd8070& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline Vector3_s00cd8070 Normalized_s00cd8070(const Vector3_s00cd8070& v)
{
    return (const Vector3_s00cd8070&)Scaled_s00cd8070(v, 1.0f / sqrtf(LengthSquared_s00cd8070(v) + 1e-8f));
}

// @ 0x00cd7320
// A baby hatched at `position`: adds it to the player's tribe there, facing the village, and announces it.
void cTribeModeStrategy_s00cd8070::OnBabyBorn(Vector3_s00cd8070 position)
{
    cTribe_s00cd8070* tribe = (cTribe_s00cd8070*)SP::NounManager()->GetPlayerTribe();
    SP::cSPCreatureBase* baby = tribe->AddMember(0);
    if (baby) {
        rw::math::fpu::QuaternionTemplate<float, 0> orientation;
        {
            Vector3_s00cd8070 facing = Normalized_s00cd8070(tribe->GetPosition() - position);
            QuaternionFromFacingAndUp_0069b600((RwQuaternion*)&orientation, (const RwVector3&)facing, (const RwVector3&)position);
        }
        ((cSPCreatureBase_s00c1_2310*)baby)->InterruptAnimation(0x640358f, -1, 0);
        SP::cSpatialObject* spatial = (SP::cSpatialObject*)((char*)baby + 0xc0);
        spatial->SetPosition((const cSPVector3&)position);
        spatial->SetOrientation((const cSPQuaternion&)orientation);
        ((CAN*)baby)->fb80((int)&position, (int)&orientation);
        ((cSPCreatureBase_s00c1_d640*)baby)->FUN_00c1d640("vcode_baby_born", 2, 0);
        SP::cTelemetryItem* item = (SP::cTelemetryItem*)((void* (__thiscall*)(void*, void*, cSPVector3))::FUN_00cd52e0)(gpTribeModeObject, (void*)3, (const cSPVector3&)position);
        if (item) {
            item->SetDataSize(8);
            ((uint32_t*)item->mData.mpBegin)[7] = 0;
        }
        if (g_pSList) {
            g_pSList->mpNewborn = baby;
            SP::EventLog()->PostFeedbackEvent(0x6a602ea9, 0x182cd6ce, (const float*)&tribe->mPositional.GetPosition(), false, 1, 0);
        }
        ((cTribeModeStrategy_s00cd6980*)gpTribeModeObject)->RaiseEvent(0x11ade9ce);
        uint32_t identity = tribe->mIdentityID;
        {
            uint32_t none[3] = { 0, 0, 0 };
            FUN_00e398e0(0x782e0768, (RwVector3f_s00cd8070*)::FUN_00c0bc00((CB*)baby), (RwVector3f_s00cd8070*)::FUN_00c0bc00((CB*)baby),
                         (RwVector3f_s00cd8070*)none, identity, identity, 0);
        }
        SetGlobalProperty(0x70d32097, 1.0f);
        mbBabyBorn = true;
    }
}

// @ 0x00cd8070
bool cTribeModeStrategy_s00cd8070::HandleMessage(uint32_t messageID, void* msgData)
{
    cMessage_s00cd8070* msg = (cMessage_s00cd8070*)msgData;
    switch (messageID) {
    case 0x1a0219e: {
        void* data = (void*)msg->m10;
        if (data) {
            if ((int)msg->m08 == 3) FUN_00cd5010(data);
            if ((int)msg->m08 == 4) {
                NotifyDataDestroyed(data);
                return false;
            }
        }
        break;
    }
    case 0xf62def: {
        uint32_t id = msg->m10;
        uint32_t idx = msg->m18;
        if (id == 0xf71fa311) {
            FUN_00d40b20_s00cd8070(id);
            return false;
        }
        if (FUN_00b3d320_s00cd8070() && GetCurrentGameMode_s00cd8070() == 0x1654c02) {
            cTerrainMgr_s00cd8070::cEntry* e = FUN_00b3d320_s00cd8070()->FUN_00b1de80();
            if (e == DAT_01581288_s00cd8070 && e->m08 == idx && e->m10 == id) {
                gTribeTuningData_s00cd8070.Init();
                return false;
            }
        }
        break;
    }
    case 0x30c11c7:
        if (msg && msg->m0c == 0x116dd1b) {
            ((SP::cCinematicManager*)SP::TribeRelationshipManager())->SetEnabled(true);
            SignalTribeEvent(0x5312da01);
            mPlanner.FUN_00572620(msg->m44 ? 0 : msg);
            if (mbInCityHallEditorDuringTransitionFlow) {
                if (msg->m14 == 0x99e92f05 && !msg->m44)
                    ((cTerrainSphere_s00cd8070*)((::SP::cTerrainEditor*)NounManager_s00cd8070())->GetCurrentTerrainSphere())->FUN_00cd3e00(&msg->m18);
                return true;
            }
            if (mbInAccessoryEditorDuringTransitionFlow) {
                uint32_t k = msg->m14;
                if ((k == 0x7d433fad || k == 0xf670aa43 || k == 0x9ad7d4aa) && !msg->m44)
                    ((cTerrainSphere_s00cd8070*)((::SP::cTerrainEditor*)NounManager_s00cd8070())->GetCurrentTerrainSphere())->FUN_00cd3e30(&msg->m18);
                return true;
            }
        }
        break;
    case 0x420e32a:
        FUN_00b3d340_s00cd8070()->FUN_00b27170();
        EventLog_s00cd8070()->FUN_00dd6d70();
        return false;
    case 0x44f1189:
        if (GetCurrentGameMode_s00cd8070() == 0x1654c02) {
            cTribeInputStrategy_s00cd8070* input = mpInputStrategy;
            if (input && input->m5c && !input->m5c->FUN_00d09660())
                mpDisplayStrategy->SetGlobalUIVisibility(1);
            int trigger = (int)msg->m08;
            if (trigger == ((cPlayerState_s00cd8070*)SP::TribeRelationshipManager())->FUN_00ad7db0("TRG_Begin")) {
                if (((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x4ea96cb)) {
                    mpMusic->FUN_00b706a0(0x5312da01);
                    { SP::cGameTimeManager* timeMgr = SP::GameTimeManager(); timeMgr->IncPauseGate(0x4bf38a7); }
                    ShowHint_s00cd8070(DAT_0157f108_s00cd8070, 0);
                    ShowHint_s00cd8070(DAT_0157f120_s00cd8070, 0);
                    ShowHint_s00cd8070(DAT_0157f0f0_s00cd8070, DAT_0157f17c_s00cd8070);
                    return false;
                }
            } else if (trigger == ((cPlayerState_s00cd8070*)SP::TribeRelationshipManager())->FUN_00ad7db0("TRG_FirstBaby")) {
                if (((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x4ea96cb)) {
                    { SP::cGameTimeManager* timeMgr = SP::GameTimeManager(); timeMgr->IncPauseGate(0x4bf38a7); }
                    ShowHint_s00cd8070(DAT_0157f0e4_s00cd8070, DAT_0157f174_s00cd8070);
                    return false;
                }
            } else if (trigger == ((cPlayerState_s00cd8070*)SP::TribeRelationshipManager())->FUN_00ad7db0("TRG_PRE_FirstTribeAppears")) {
                if (((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x4ea96cb)) {
                    void* hasTribes = NounManager_s00cd8070()->GetCurrentTerrainSphere()->m1100;
                    { SP::cGameTimeManager* timeMgr = SP::GameTimeManager(); timeMgr->IncPauseGate(0x4bf38a7); }
                    if (hasTribes) {
                        ShowHint_s00cd8070(DAT_0157f15c_s00cd8070, DAT_0157f174_s00cd8070);
                        return false;
                    }
                    ShowHint_s00cd8070(DAT_0157f168_s00cd8070, DAT_0157f174_s00cd8070);
                    return false;
                }
            }
        }
        break;
    case 0x56cf231:
        SetTrackHut(true);
        return false;
    case 0x575116e: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        cTerrainSphere_s00cd8070* sphere = NounManager_s00cd8070()->GetCurrentTerrainSphere();
        if (tribe && sphere && sphere->FUN_00c77340(0x575e6e1)) {
            ((Sphere_s00d40cc0*)sphere)->ClearFlag(0x575e6e1);
            tribe->FUN_00c93000();
            tribe->UpgradeHut();
            return false;
        }
        break;
    }
    case 0x575116f: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        cTerrainSphere_s00cd8070* sphere = NounManager_s00cd8070()->GetCurrentTerrainSphere();
        if (tribe && sphere && sphere->FUN_00c77340(0x575e6e2)) {
            ((Sphere_s00d40cc0*)sphere)->ClearFlag(0x575e6e2);
            tribe->UpdateModel();
            return false;
        }
        break;
    }
    case 0x5751170: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        cTerrainSphere_s00cd8070* sphere = NounManager_s00cd8070()->GetCurrentTerrainSphere();
        if (tribe && sphere && sphere->FUN_00c77340(0x575e6e3)) {
            ((Sphere_s00d40cc0*)sphere)->ClearFlag(0x575e6e3);
            tribe->FUN_00c99840();
            return false;
        }
        break;
    }
    case 0x5c80207: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        if (tribe) {
            ((cHutTracker_s00cd8070*)gpTribeModeObject)->FUN_00cd52e0(4, tribe->mPositional.GetPosition());
            char* victim = (char*)msg->m08;
            uint32_t a = msg->m10;
            uint32_t b = msg->m18;
            ((cPlayerState_s00cd8070*)SP::TribeRelationshipManager())->FUN_00ae09b0(0xf1a267bd, cTransitionEvent_s00cd8070(victim ? victim + 0xc0 : 0), 0);
            FUN_00cd49d0((char*)a, (char*)b, victim ? victim + 0x5a8 : 0);
            mpDisplayStrategy->SetGlobalUIVisibility(0);
            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->SetFlags(0xd456d958, 4, 1);
            ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"TRG_PRE_PopDestroyed", 1, 0, 0, 0, 0);
            ResourceKey_s00cd8070 key(0, 0, 0);
            tribe->FUN_00c8eb50(&key);
            SP::Pollinator_0067cb30()->UpdateProperty(0x89d36710, *(const EA::ResourceMan::Key*)&key);
        }
        break;
    }
    case 0x58baddd: {
        cTribe_s00cd8070* tribe = (cTribe_s00cd8070*)msg->m08;
        void* target = (void*)msg->m10;
        cTribe_s00cd8070* attacker = (cTribe_s00cd8070*)msg->m18;
        if (tribe) {
            tribe->FUN_00c8e730(1);
            if (tribe->mPositional.IsDestroyed()) {
                ((cHutTracker_s00cd8070*)gpTribeModeObject)->FUN_00cd52e0(4, tribe->mPositional.GetPosition());
                char* hut = tribe->GetHut();
                ((cPlayerState_s00cd8070*)SP::TribeRelationshipManager())->FUN_00ae09b0(0xd749c1, cTransitionEvent_s00cd8070(hut ? hut + 0x34 : 0), 0);
                mpDisplayStrategy->SetGlobalUIVisibility(0);
                FUN_00cd49d0((char*)attacker, 0, hut ? hut + 0x120 : 0);
                ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->SetFlags(0xd456d958, 4, 1);
                ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"TRG_PRE_HutDestroyed", 1, 0, 0, 0, 0);
                ResourceKey_s00cd8070 key(0, 0, 0);
                tribe->FUN_00c8eb50(&key);
                SP::Pollinator_0067cb30()->UpdateProperty(0x89d36710, *(const EA::ResourceMan::Key*)&key);
                return false;
            }
            if (target && attacker) {
                cCreatureVector_s00cd8070* members = attacker->GetMembers();
                for (cCreature_s00cd8070** it = members->mpBegin; it != members->mpEnd; ++it)
                    ((Stimuli*)&(*it)->mpBehavior->list)->Add(0, 0x4000000, 3.402823466e+38f, (StimulusTarget*)target);
                return false;
            }
        }
        break;
    }
    case 0x5cc2589: {
        cTerrainSphere_s00cd8070* sphere = NounManager_s00cd8070()->GetCurrentTerrainSphere();
        if (sphere) {
            const float& lo = min_ref_s00cd8070(sphere->m10f0, sphere->m10f4);
            if (lo / sphere->m10f4 >= 1.0f) {
                mpDisplayStrategy->FUN_00cc8aa0(1);
                sphere->FUN_00c79f00(0x566cdf0, RoundToInt_s00cd8070(sphere->m10f4));
                if (((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x4ea96cb)) {
                    { SP::cGameTimeManager* timeMgr = SP::GameTimeManager(); timeMgr->IncPauseGate(0x4bf38a7); }
                    ShowHint_s00cd8070(DAT_0157f0fc_s00cd8070, 0);
                    ShowHint_s00cd8070(DAT_0157f12c_s00cd8070, DAT_0157f174_s00cd8070);
                    return false;
                }
            }
        }
        break;
    }
    case 0x5cd5482: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        if (tribe) {
            cTribeTools_s00cd8070* tools = tribe->FUN_00c90460();
            if (tools && !tools->mItemModels.empty()) {
                uint32_t n = tools->mItemModels.size();
                for (uint32_t i = 0; i < n; i++) {
                    cToolItem_s00cd8070* item = tools->mItems[i];
                    if (!item->IsEffectPlayed()) {
                        item->SetEffectPlayed();
                        tools->mOwner.GetEffects()->PlayEffect(item, 0x95bff1ca, 2, 0.0f, 0);
                    }
                }
                return false;
            }
        }
        break;
    }
    case 0x60b5320: {
        cTribe_s00cd8070* tribe = NounManager_s00cd8070()->GetPlayerTribe();
        if (tribe) {
            cCreature_s00cd8070* chief = tribe->GetChieftain();
            if (chief) {
                int* behavior = (int*)((Stimuli*)&chief->mpBehavior->list)->Add(0, 0x10000000, 5.0f, (StimulusTarget*)0);
                if (behavior) {
                    behavior[3] = 2;
                    return false;
                }
            }
        }
        break;
    }
    case 0x60c7ac7: {
        cXformSource_s00cd8070* src = (cXformSource_s00cd8070*)msg->m10;
        if (src) {
            XformMsg_s00cd8070 xf;
            src->GetTransform(&xf);
            Vector3_s00cd8070 pos;
            PlanetModel_s00cd8070()->FUN_00b81630(&pos, &xf.pos);
            cToolPlacer_s00cd8070* placer = (cToolPlacer_s00cd8070*)((COrder*)SP::BundleManager())->FUN_00ac7ab0(DAT_015812d4_s00cd8070, (COrder*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer(), 1);
            placer->m130 = 1;
            placer->m124 = true;
            placer->mOwner.SetPosition(&pos);
            placer->mpHost->Attach(placer);
            return false;
        }
        break;
    }
    case 0x628304e:
        FUN_00cd5b80();
        return false;
    case 0x63bbc42: {
        Vector3_s00cd8070 pos(*(Vector3_s00cd8070*)((char*)msg->m28 + 4));
        OnBabyBorn(pos);
        return false;
    }
    case 0x6677221:
        FUN_00cd4b70(0);
        return false;
    case 0x679c40d:
        if (GetCurrentGameMode_s00cd8070() == 0x1654c02) {
            mpInputStrategy->FUN_00cd16a0(((cConfigManager_s00cd8070*)SP::ConfigManager())->GetValue(0x679b868));
            GameInputManager_s00cd8070()->SetInputStrategy(&mpInputStrategy->mInput, 0, 0);
            return false;
        }
        break;
    case 0x694797d: {
        cCivObject_s00cd8070* p = CivModeStrategy_s00cd8070()->m104;
        {
            cCivPtr_s00cd8070 hold(p);
        }
        if (p) {
            p->mFlags &= ~1u;
            return false;
        }
        break;
    }
    case 0x69479a8: {
        cCivObject_s00cd8070* p = CivModeStrategy_s00cd8070()->m104;
        {
            cCivPtr_s00cd8070 hold(p);
        }
        if (p) p->mFlags |= 1;
        break;
    }
    }
    return false;
}
// ---- items of slice s00cd8070 end

// eastl::set<cSpeciesProfile*>
struct ProfileSet : PointerSet {
    ~ProfileSet() { DoNukeSubtree(mAnchor.mpNodeParent); }
    void DoNukeSubtree(eastl::rbtree_node_base* node)
    {
        while (node) {
            ((WorldMapStorage*)this)->DoNukeSubtree(node->mpNodeRight);
            eastl::rbtree_node_base* const next = node->mpNodeLeft;
            operator delete[](node);
            node = next;
        }
    }
    InsertResult DoInsertValue(void* const& profile, UniqueKeys);   // 0x00ebbe70
    InsertResult insert(void* const& profile) { return DoInsertValue(profile, UniqueKeys()); }
};

struct CreatureNameString : eastl::string16 {
    ~CreatureNameString()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin)
            operator delete[](mpBegin);
    }
};
namespace SP {
struct cCreatureNameGenerator { CreatureNameString GetName(uint32_t type); };          // 0x005ecf80 cSPNameGenerator::GetName
extern "C" cCreatureNameGenerator* NameGenerator();                                  // 0x004010a0
}
const uint32_t kCreatureNames = 0x51aa76bb;             // cSPNameGenerator's creature names
const uint32_t kDomesticationAchievement = 0x9073fca4;

template <class T> static __forceinline void SwapValues(T& a, T& b)
{
    T t = a;
    a = b;
    b = t;
}
static __forceinline void SwapNames(eastl::string16& a, eastl::string16& b)
{
    SwapValues(a.mpBegin, b.mpBegin);
    SwapValues(a.mpEnd, b.mpEnd);
    SwapValues(a.mpCapacity, b.mpCapacity);
}
static __forceinline void AssignName(eastl::string16& name, const eastl::string16& x)
{
    name.assign(x.mpBegin, x.mpEnd);
}

// @ 0x00cd8e70
// Carries the avatar's posse of the creature stage over: posse members of the avatar's own species hand their names to
// the tribe's members, the others join the tribe as domesticated animals.
namespace SP {
void cTribeModeStrategy_s00cd_8e70::InitFromCreatureMode()
{
    cGameNounManager_s00cd_8e70* const nounManager = NounManager_s00cd_8e70();
    void* const avatarProfile = ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
    cTribe_s00cd_8e70* const tribe = nounManager->GetPlayerTribe();
    const int posseCount = mPosse.mpEnd - mPosse.mpBegin;
    int posseIndex = 0;

    const CreatureList& members = tribe->GetMembers();
    const CreatureList& countedMembers = tribe->GetMembers();
    for (int i = 0, memberCount = countedMembers.size(); i < memberCount; ++i) {
        cSPCreatureBase_s00cd_8e70* const member = members.mpBegin[i];
        for (; posseIndex < posseCount; ++posseIndex) {
            cPosseInfo& info = mPosse.mpBegin[posseIndex];
            if (info.mpProfile == avatarProfile) {
                SwapNames(member->mCreatureName, info.mName);
                break;
            }
        }
        if (member->mCreatureName.empty())
            AssignName(member->mCreatureName, SP::NameGenerator()->GetName(kCreatureNames));
    }

    ProfileSet domesticatedProfiles;
    SP::cHerd* const herd = (SP::cHerd*)((ObjV_s00c8_fee0*)tribe)->FUN_00c8fee0();
    const cSPVector3 position = *(const cSPVector3*)((SP::cNearNoun*)herd)->GetPosition();
    for (int i = 0; i < posseCount; ++i) {
        cPosseInfo& info = mPosse.mpBegin[i];
        if (info.mpProfile != avatarProfile) {
            cSPCreatureBase_s00cd_8e70* const animal =
                (cSPCreatureBase_s00cd_8e70*)FUN_00c099e0(&position, (SP::cSpeciesProfile*)info.mpProfile, 1, herd, false, true);
            ((C_s00c0_bd70*)animal)->SetE84(info.mpArchetype);
            animal->mCombatant.SetHealthPoints(info.mHealthPoints);
            animal->SetSelectable(false);
            SwapNames(animal->mCreatureName, info.mName);
            const cSPColorRGB& color = SP::cSPIdentity::GetIDColor(tribe->mPoliticalID);
            animal->SetIDColor(color);
            ((CCB_s00c0_ce80*)animal)->d950(1);
            animal->SetPoliticalID(tribe->GetPoliticalID());
            domesticatedProfiles.insert(info.mpProfile);
        }
    }

    const uint32_t profileCount = domesticatedProfiles.mnSize;
    if (profileCount >= (uint32_t)((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->FUN_006766E0(kDomesticationAchievement))
        ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AwardAchievement(kDomesticationAchievement);
}
}  // namespace SP

// @ 0x00cd91b0
namespace SP {
uint32_t cTribeModeStrategy_s00cd_8e70::GetSelectedCreatureCount()
{
    const SelSet selected = ((GameModeStrategyVirtuals*)this)->GetSelectedCreatureSet();
    return selected.mnSize;
}
}  // namespace SP

// @ 0x00cd91e0
namespace SP {
TribeSub* TribeSub::Init(int arg1, int arg2)
{
    {
        FixedPoolDesc pool;
        pool.mpHead = 0;
        char* nodes = (char*)&mPoolBegin;
        ((FixedPool*)&pool)->init((unsigned char*)nodes, 0x60, 0xc, 4, 0);
        pool.mpPoolBegin = nodes;
        nodes += 0x60;
        pool.mpPoolEnd = nodes;
        pool.mnNodeSize = 0xc;
        pool.mpBuckets = &m34;
        uint32_t bucketCount = FixedHash::GetPrevBucketCount(9);
        // &(&arg1)[1] is arg2's address again; spelled this way the compiler re-forms it as retail does
        Configure(bucketCount, arg1, &arg2, &(&arg1)[1], arg2, &arg2, &pool);
    }
    {
        TribeRehashPolicy policy;
        policy.mfMaxLoadFactor = 10000.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        mRehashPolicy = policy;
        uint32_t n = ((PoolRehashPolicy*)&policy)->GetBucketCount(m0c);
        if (n > m08)
            GrowTo(n);
    }
    return this;
}
}  // namespace SP

// @ 0x00cd92b0
namespace SP {
void Vec12::push_back(const Elem12& v)
{
    if (mpEnd < mpCapacity) {
        Elem12* p = mpEnd;
        mpEnd = p + 1;
        if (p) *p = v;
    } else {
        GrowVec12(mpEnd, &v);
    }
}
}  // namespace SP

// @ 0x00cd92f0 ??$WriteVector@U?$Map@IU?$TypedValue@U?$ValueType@I@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$Range@$$CBU?$Pair@II@ContainerWriter@@@0@@Z
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, TypedValue<Uint32Type> > >(Writer*, const char*, const Map<unsigned, TypedValue<Uint32Type> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00cd9440
namespace SP {
Elem16_s00cd_8e70* Vec16::DestroyRange(Elem16_s00cd_8e70* first, Elem16_s00cd_8e70* last)
{
    Elem16_s00cd_8e70* end = mpEnd;
    Elem16_s00cd_8e70* newEnd = (Elem16_s00cd_8e70*)FUN_00cd5a90(last, end, first);
    Elem16_s00cd_8e70* oldEnd = mpEnd;
    for (Elem16_s00cd_8e70* it = newEnd; it < oldEnd; ++it) {
        ((void (__thiscall*)(Elem16_s00cd_8e70*, int))(*(void***)it)[0])(it, 0);
    }
    mpEnd -= last - first;
    return first;
}
}  // namespace SP

inline void cVec16::FUN_00cd9440(Rec16* first, Rec16* last) { ((SP::Vec16*)this)->DestroyRange((SP::Elem16_s00cd_8e70*)first, (SP::Elem16_s00cd_8e70*)last); }
inline void cSelf::FUN_00cd9440(void* first, void* last) { ((SP::Vec16*)this)->DestroyRange((SP::Elem16_s00cd_8e70*)first, (SP::Elem16_s00cd_8e70*)last); }
struct il2c_vc0_s00cd9490 {
    virtual void s0();
};
struct il2c_vc1_s00cd9490 {
    virtual void s0();
};
struct il2c_vc2_s00cd9490 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00cd9490 {
    virtual void s0();
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_014774c4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00cd9490 {
    __forceinline void f_s00cd9490() {
        int t1076;
        t1076 = (int)(*(int*)((char*)this));
        if (t1076 != (int)0) {
            if ((int)*(int*)((char*)(t1076) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1076));
            }
        }
    }
};
// @ 0x00cd9490
namespace SP {
void Vec16::InsertOne(Elem16_s00cd_8e70* pos, Elem16_s00cd_8e70* v)
{
    int t1080, t1081;
    int t1005 = (int)this;
    int t1006 = *(int*)((char*)t1005 + 4);
    if (t1006 != *(int*)((char*)t1005 + 8)) {
        int pa8 = (int)v;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1006) {
                pa8 = (int)(pa8 + 16);
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 12;
            *(int*)t1006 = (int)g_014774c4;
            *(int*)((char*)t1006 + 4) = (int)(((int)(*(int*)il2c_t0)));
            int t1010 = *(int*)(il2c_t0 + 4);
            *(int*)((char*)t1006 + 8) = t1010;
            if (t1010 != 0) {
                ((il2c_vc0_s00cd9490*)t1010)->s0();
            }
            *(unsigned char*)((char*)t1006 + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)(il2c_t0 + 8))));
        }
        int t1016 = *(int*)((char*)t1005 + 4);
        ((void(__cdecl*)(...))&FUN_00cd5af0)(pos, (unsigned int)(t1016 + (-16)), t1016);
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        int t1022 = *(int*)((char*)pa8 + 8);
        int t1023 = *(int*)((char*)pos + 8);
        if (t1022 != t1023) {
            if (t1022 != 0) {
                ((il2c_vc1_s00cd9490*)t1022)->s0();
            }
            *(int*)((char*)pos + 8) = t1022;
            if (t1023 != 0) {
                ((il2c_vc2_s00cd9490*)t1023)->s1();
            }
        }
        *(unsigned char*)((char*)pos + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)pa8 + 12))));
        *(int*)((char*)t1005 + 4) += 16;
        return;
    }
    int t1043 = (t1006 - *(int*)t1005) >> 4;
    if ((unsigned int)t1043 > 0) {
        t1080 = t1043 + t1043;
    } else {
        t1080 = 1;
    }
    if (t1080 != 0) {
        int t1045 = t1080 * 16;
        t1081 = (int)FUN_00f473a0(t1045, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1081 = 0;
    }
    int t1051 = *(int*)t1005;
    int t1055 = (int)((int(__cdecl*)(...))&FUN_00cd5a40)(t1051, pos, t1081);
    ((void(__cdecl*)(...))&FUN_00cd4540)(t1051, pos, t1081);
    if (t1055 != 0) {
        *(int*)t1055 = (int)g_014774c4;
        *(int*)((char*)t1055 + 4) = (int)(((int)(*(int*)((char*)v + 4))));
        int t1062 = *(int*)((char*)v + 8);
        *(int*)((char*)t1055 + 8) = t1062;
        if (t1062 != 0) {
            ((il2c_vc3_s00cd9490*)t1062)->s0();
        }
        *(unsigned char*)((char*)t1055 + 12) = (unsigned char)(((unsigned char)(*(unsigned char*)((char*)v + 12))));
    }
    int t1069 = t1055 + 16;
    int t1068 = *(int*)((char*)t1005 + 4);
    int t1082 = (int)((int(__cdecl*)(...))&FUN_00cd5a40)(pos, t1068, t1069);
    ((void(__cdecl*)(...))&FUN_00cd4540)(pos, t1068, t1069);
    ((il2c_m1_00cd9490*)t1005)->f_s00cd9490();
    *(int*)t1005 = t1081;
    *(int*)((char*)t1005 + 4) = t1082;
    *(int*)((char*)t1005 + 8) = ((t1080 * 16) + t1081);
}
}  // namespace SP

struct cPanel { void FUN_00e19350(unsigned int key, int arg); };      // 0x00e19350 SPGonzago/_at_00e10000.cpp
namespace SP {
// Views for 0x00cd9660: the strategy keeps a set of member kinds it has announced (a uint32 -> int
// hash_map at +0xa8), and the tribe hands out its members through slot 0xbc.
struct SeenMember {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54();
    virtual int GetKind();                                                    // +0x58
};
struct SeenMemberList { SeenMember** mpBegin; SeenMember** mpEnd; };
struct SeenOwner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8();
    virtual SeenMemberList* GetMembers();                              // +0xbc
};
struct SeenTribe { unsigned char IsHerbivore() { return FUN_00c8e850((Tribe*)this); } };                     // 0x00c8e850
struct SeenNode { uint32_t mKey; int mValue; SeenNode* mpNext; };
struct SeenIter {
    SeenNode* mpNode;
    SeenNode** mpBucket;
    SeenIter(SeenNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    bool operator==(const SeenIter& x) const { return mpNode == x.mpNode; }
};
struct SeenMap {
    void* mpPolicy;
    SeenNode** mpBucketArray;
    unsigned int mnBucketCount;
    unsigned int mnElementCount;
    SeenIter find(const uint32_t& key);                               // 0x00645ed0
    int& operator_index(const uint32_t& key);                                 // 0x00b54750
    SeenIter end() { return SeenIter(mpBucketArray + mnBucketCount); }
};
struct SeenStrategy { char mPad[0xa8]; SeenMap mSeen; };
struct SeenFeedback;
static __forceinline SeenFeedback* SeenFeedback_cd9660_Get() { return (SeenFeedback*)SP::MissionUI(); }

// @ 0x00cd9660
// Announces each kind of tribe member the first time it is seen (herbivores only once the tribe is
// herbivorous) and remembers it.
void FUN_00cd9660(SeenOwner* owner)
{
    SeenTribe* tribe = (SeenTribe*)NounManager_s00cd_8e70()->GetPlayerTribe();
    SeenMap& seen = ((SeenStrategy*)((cTribeModeStrategy_s00cd_8e70*)gpTribeModeObject))->mSeen;
    if (owner && ParseHelper((SP::cPropertyList*)gPropertyList, 0x1ccfdbe6, 0)) {
        SeenMemberList* members = owner->GetMembers();
        const unsigned int count = members->mpEnd - members->mpBegin;
        for (unsigned int i = 0; i < count; ++i) {
            const int kind = members->mpBegin[i]->GetKind();
            const SeenIter itEnd = seen.end();
            if (seen.find(kind) == itEnd) {
                if (kind != 7 || tribe->IsHerbivore()) {
                    FUN_00cd7100(kind);
                    ((::cPanel*)SeenFeedback_cd9660_Get())->FUN_00e19350(0x6722bd6, kind);   // SeenFeedback::Post
                    seen.operator_index(kind) = 1;
                }
            }
        }
    }
}
}  // namespace SP

bool __fastcall FUN_00c8e870(Tribe* pSelf);                            // 0x00c8e870: has meat eaters

namespace SP {
bool __cdecl GetPropertyAsUint32Array(const cPropertyList* list, unsigned int id, int* count, unsigned int** values);  // 0x006a0840

struct PlayerTraits {
    char mPad[0x1100];
    int mCreatureConsequenceTrait;                                     // +0x1100
};
enum TribeDiet { kDietHerbivore = (int)0xa8ec6f99, kDietCarnivore = (int)0xcfb01b93, kDietOmnivore = 0x5ece4770 };
enum CreatureTrait { kTraitOmnivore = (int)0xb9de15f2, kTraitHerbivore = (int)0xfd159d91, kTraitCarnivore = 0x17e5ef84 };

// @ 0x00cd9760
// Marks the member kinds the player's tribe starts out with as already announced. Which kinds these are depends on
// the tribe's diet and on the trait the player brought along from the creature game.
__declspec(noinline) void FUN_00cd9760()
{
    Tribe* const tribe = (Tribe*)NounManager_s00cd_8e70()->GetPlayerTribe();
    unsigned int listId = 0x860ed457;
    int diet, trait;
    if (FUN_00c8e850(tribe)) {
        if (FUN_00c8e870(tribe)) {
            diet = kDietOmnivore;
            trait = kTraitOmnivore;
        } else {
            diet = kDietHerbivore;
            trait = kTraitHerbivore;
        }
    } else {
        diet = kDietCarnivore;
        trait = kTraitCarnivore;
    }
    const int playerTrait = ((PlayerTraits*)((cTerrainEditor*)NounManager_s00cd_8e70())->GetCurrentTerrainSphere())->mCreatureConsequenceTrait;
    if (playerTrait != 0)
        trait = playerTrait;

    switch (diet) {
    case kDietOmnivore:
        switch (trait) {
        case kTraitCarnivore: listId = 0xf09edb26; break;
        case kTraitHerbivore: listId = 0x786b78cb; break;
        case kTraitOmnivore: listId = 0x860ed457; break;
        }
        break;
    case kDietCarnivore:
        switch (trait) {
        case kTraitCarnivore: listId = 0x848b06d8; break;
        case kTraitHerbivore: listId = 0xc7568ce9; break;
        case kTraitOmnivore: listId = 0xfd5b6dd5; break;
        }
        break;
    case kDietHerbivore:
        switch (trait) {
        case kTraitCarnivore: listId = 0xb382eefd; break;
        case kTraitHerbivore: listId = 0x4583fe5c; break;
        case kTraitOmnivore: listId = 0x3e975c0e; break;
        }
        break;
    }

    int count = 0;
    unsigned int* kinds;
    if (GetPropertyAsUint32Array((const cPropertyList*)gPropertyList, listId, &count, &kinds) && count > 0) {
        SeenMap& seen = ((SeenStrategy*)((cTribeModeStrategy_s00cd_8e70*)gpTribeModeObject))->mSeen;
        for (int i = 0; i < count; ++i) {
            const SeenIter itEnd = seen.end();
            const uint32_t& kind = kinds[i];
            if (seen.find(kind) == itEnd)
                seen.operator_index(kind) = 1;
        }
    }
}
}  // namespace SP

namespace SP { void SplitItemId(unsigned __int64 id, uint32_t* pHi, uint32_t* pLo); void* MissionUI(); }   // 0x00593960, 0x00b3d3f0
struct ItemIdsAllocator {                               // fixed_vector_allocator
    uint32_t mDummy;
    void*    mpPoolBegin;
    ItemIdsAllocator(void* pool) : mpPoolBegin(pool) {}
    void deallocate(void* p) { if (p != mpPoolBegin) operator delete[](p); }
};
struct ItemIdsBase {
    unsigned __int64*  mpBegin;                         // +0x00
    unsigned __int64*  mpEnd;                           // +0x04
    unsigned __int64*  mpCapacity;                      // +0x08
    ItemIdsAllocator   mAllocator;                      // +0x0c
    ItemIdsBase(void* pool) : mAllocator(pool) {}
    ~ItemIdsBase() { if (mpBegin) mAllocator.deallocate(mpBegin); }
    void clear() { erase(mpBegin, mpEnd); }
    void erase(unsigned __int64* first, unsigned __int64* last)
    {
        FUN_011e0744(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
};
struct ItemIds : ItemIdsBase {
    __declspec(align(8)) unsigned __int64 mBuffer[8];   // +0x18
    ItemIds() : ItemIdsBase(mBuffer)
    {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 8;
    }
    ~ItemIds() { for (unsigned __int64* p = mpBegin; p < mpEnd; ++p) {} }   // element destructors: nothing to do for integers
};

// @ 0x00cd98e0
namespace SP {
void __cdecl FUN_00cd98e0(uint32_t index)
{
    int count = 0;
    uint32_t* counts = 0;
    cCollectableItems* const items = *(cCollectableItems**)((char*)gpTribeModeObject + 0x19c);
    if (items && GetPropertyAsUint32Array((uint32_t)gPropertyList, 0x895b917a, (uint32_t*)&count, (uint32_t*)&counts) && count > 0 && (uint32_t)count > index) {
        ItemIds ids;
        uint32_t n = counts[index];
        while (n > 0) {
            items->UnlockItemFromRowType((eastl::fixed_vector<unsigned __int64, 8, 1>&)ids, (eRowType)2, -1, 1, 0);
            --n;
            uint32_t instance;
            uint32_t group;
            SplitItemId(ids.mpBegin[0], &group, &instance);
            ((::cPanel*)MissionUI())->FUN_00e19350((unsigned int)-15, instance);
            ids.clear();
        }
    }
}
}

// @ 0x00cd9a10
namespace SP {
cTribeModeStrategy_s00cd_8e70::cTribeModeStrategy_s00cd_8e70()
    : mbInCityHallEditor(false), mbInAccessoryEditor(false),
      m78(0),
      mb198(false), m1a0(0.0f), mb1a4(false),
      m1cc(0), m1d0(0), m1d4(0), m1d8(0), m1dc(0),
      mb228(false), m22c(0), m230(-1), m234(-1), m238(0), m244(0),
      mb248(false), mb249(false), mb24a(false), m24c(0),
      m2fc(0), m38c(0xffffffffu), m390(1), mb3a0(false), mb3a3(true)
{
    gpTribeModeObject = (cModeObject*)this;
}
}  // namespace SP

// @ 0x00cd9ce0
namespace SP {
SelSet cTribeModeStrategy_s00cd_8e70::GetSelectedCreatureSet()
{
    SelSet selected;
    const CreatureList& members = NounManager_s00cd_8e70()->GetPlayerTribe()->GetMembers();
    for (cSPCreatureBase_s00cd_8e70** it = members.mpBegin; it != members.mpEnd; ++it) {
        const bool selectable = (*it)->mCombatant.CanBeSelected();
        if (selectable) {
            cSPCreatureBase_s00cd_8e70* const creature = *it;
            const CreatureRef hold(*it);
            selected.insert(creature);
        }
    }
    return selected;
}
}  // namespace SP

// The views of the managers that the start of the tribe stage sets up.
template <int N> struct TribeSlots_00cd9da0 : TribeSlots_00cd9da0<N - 1> { virtual void Slot(char (*)[N]); };
template <> struct TribeSlots_00cd9da0<0> {};
struct TribeInput_00cd9da0 : TribeSlots_00cd9da0<4> { virtual void LoadTriggers(const char* name, int a, int replace); };   // +0x10
struct TribeLanguage_00cd9da0 : TribeSlots_00cd9da0<5> { virtual void* GetLocale(); };                                           // +0x14
struct TribeWorld_00cd9da0 : TribeSlots_00cd9da0<12> { virtual void SetName(uint32_t name); };                              // +0x30
struct TribeRenderer_00cd9da0 : TribeSlots_00cd9da0<4> {
    virtual void SetWorld(TribeWorld_00cd9da0* world);            // +0x10
    virtual void v14();
    virtual void SetModelWorld(void* world, int index);           // +0x18
    virtual void SetEffects(void* effects, int layers);           // +0x1c
    virtual void v20();
    virtual void v24();
    virtual void SetActive(int active);                           // +0x28
};
struct TribeModels_00cd9da0 : TribeSlots_00cd9da0<7> { virtual void* FindWorld(uint32_t id); };                             // +0x1c
struct TribePlaced_00cd9da0 : TribeSlots_00cd9da0<11> { virtual const rw::math::fpu::Vector3Template<float, 0>& GetPosition(); };   // +0x2c
struct TribeViewKind_00cd9da0 {
    EA::ResourceMan::Key mKey;                                    // the noun type, 0 and 100
    TribeViewKind_00cd9da0(const EA::ResourceMan::Key& key) : mKey(key) {}
};
struct cViewKindVector_00cd9da0 {
    TribeViewKind_00cd9da0* mpBegin;
    TribeViewKind_00cd9da0* mpEnd;
    TribeViewKind_00cd9da0* mpCapacity;
    uint32_t mAllocator[2];
    cViewKindVector_00cd9da0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~cViewKindVector_00cd9da0() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
    void reserve(uint32_t n);                                     // 0x00b84a60
    void push_back(const TribeViewKind_00cd9da0& kind)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) TribeViewKind_00cd9da0(kind);
        else
            ((Vec12*)this)->Insert((Item12*)mpEnd, (const Item12*)&kind);
    }
};
struct TribeViews_00cd9da0 : TribeSlots_00cd9da0<11> { virtual void SetKinds(const cViewKindVector_00cd9da0& kinds, int a); };   // +0x2c
struct cGameTerrainCursor_s00b308f0 { void SetFour(float, float, float, float); };    // 0x00b316d0
struct cSelf_s00fd_cd40 { bool f(int); };                                             // 0x00b5cde0
#include "SPGonzago/TribeStageCallees.h"
class cTerrainCameraController { public: void LoadZoomProgram(void*); };              // 0x00b11870
struct TribeCamera_00cd9da0 {
    char pad00[0x380];
    float m380;
    int m384;
    void SetTargetPosition(const rw::math::fpu::Vector3Template<float, 0>* position, int a, int b);   // 0x00b146a0
};
namespace SP { struct cTribeTokenTranslator { double GetValue188(int); }; }           // 0x00ce68f0
extern SP::cTribeTokenTranslator gTribeTuning_00cd9da0;                                // 0x01581208
extern cTuning_b708d0 gMotiveTuning_00cd9da0;                                          // 0x01687a00

// Sets up what the tribe stage uses besides its own strategy: motives, input triggers, planet renderer, camera and the
// kinds of game data that get a view.
// @ 0x00cd9da0
void FUN_00cd9da0()
{
    gMotiveTuning_00cd9da0.Init(0xf71fa311);
    ((cGameTerrainCursor_s00b308f0*)SP::GameTimeManager())->SetFour((float)gTribeTuning_00cd9da0.GetValue188(0), (float)gTribeTuning_00cd9da0.GetValue188(1),
                                                                   (float)gTribeTuning_00cd9da0.GetValue188(2), (float)gTribeTuning_00cd9da0.GetValue188(3));

    ((TribeInput_00cd9da0*)SP::GameInputManager())->LoadTriggers("TriggerConfigTribeGame", 0, 1);
    const char* wasd = "TriggerConfigWASD";
    if ((char)FUN_006ab760(((TribeLanguage_00cd9da0*)SP::StatusDisplay())->GetLocale(), L"fr-fr"))
        wasd = "TriggerConfigWASD_fr-fr";
    ((TribeInput_00cd9da0*)SP::GameInputManager())->LoadTriggers(wasd, 0, 0);

    TribeWorld_00cd9da0* const world = *(TribeWorld_00cd9da0**)&gTribeConfigName;
    const uint32_t name = EA::Hash::FNV1_String8("Planet_Tribe", 0x811c9dc5, 1);
    world->SetName(name);
    TribeRenderer_00cd9da0* const renderer = (TribeRenderer_00cd9da0*)SP::TextureManager_0067ddc0();
    if (renderer) {
        renderer->SetWorld(*(TribeWorld_00cd9da0**)&gTribeConfigName);
        void* const planets = SP::GonzagoModelWorld();
        renderer->SetModelWorld(planets, 3);
        void* const background = ((TribeModels_00cd9da0*)SP::ModelManager())->FindWorld(0x3fbae24);
        if (background)
            renderer->SetModelWorld(background, 0);
        renderer->SetEffects(SP::EffectsRenderer(), 0x20007);
        renderer->SetActive(1);
    }
    ((cSelf_s00fd_cd40*)SP::GonzagoSystem())->f(0xe3057616);

    TribeCamera_00cd9da0* const camera = (TribeCamera_00cd9da0*)SP::ActiveGameCamera();
    camera->m380 = gTribeF0;
    camera->m384 = 1001;
    rw::math::fpu::Vector3Template<float, 0> position;
    ((cPlanetModel_s00b8_15a0*)SP::PlanetModel())->FUN_00b81720((Vec3*)&position);
    char* const tribe = (char*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
    if (tribe)
        position = ((TribePlaced_00cd9da0*)(tribe + 0x120))->GetPosition();
    camera->SetTargetPosition(&position, 1, 1);
    ((cTerrainCameraController_s00b1_0200*)camera)->FUN_00b10760(1.5f, 0.4f, 16.0f);
    ((cTerrainCameraController*)camera)->LoadZoomProgram((void*)0xcf0a771b);

    cViewKindVector_00cd9da0 kinds;
    kinds.reserve(13);
    kinds.push_back(EA::ResourceMan::Key(0xee02c7, 0, 100));    // tribe huts
    kinds.push_back(EA::ResourceMan::Key(0x116d858, 0, 100));   // tribe tools
    kinds.push_back(EA::ResourceMan::Key(0x4f176642, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0xd0036e08, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0x2a37e34, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0x4ffcdeda, 0, 100));  // bundles
    kinds.push_back(EA::ResourceMan::Key(0x175cdc9, 0, 100));   // ornaments
    kinds.push_back(EA::ResourceMan::Key(0x629baec, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0x2c9cc8e, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0x581147f, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0x2a0349a, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0xaeb336b4, 0, 100));
    kinds.push_back(EA::ResourceMan::Key(0xb033b403, 0, 100));
    ((TribeViews_00cd9da0*)SP::GameViewManager())->SetKinds(kinds, 1);
}

// @ 0x00cda370
int cTribeModeStrategy_s00cd_9da0::UpgradePlayerTribe()
{
    void* sphere = GetCurrentTerrainSphere();
    void* gd = SetGameDataOwner2();
    int tier = 0;
    int trigger = 0;
    if (gd != 0) {
        FUN_00a1ad10(gd);
        uint32_t arr = 0, n = 0;
        if (GetPropertyAsUint32Array(gd, gTribePropId, &arr, &n, 0) != 0) {
            int target = (int)*(float*)((char*)sphere + 0x10F0);
            int count = (int)n;
            tier = 0;
            for (int i = 0; i < count; ++i) {
                if ((unsigned)target >= ((unsigned*)arr)[i]) {
                    tier = i;
                    break;
                }
            }
        }
        FUN_00ff03b0(gd, tier);
        trigger = ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"TRG_Upgrade", 1, 1, 0, 0, 0);
    }

    if (sphere != 0) {
        if (gd == 0)
            return 0;
        ((cTerrainSphere_s00cd8070*)sphere)->FUN_00c79f00(0x575E6E1, 1);
        ((cTerrainSphere_s00cd8070*)sphere)->FUN_00c79f00(0x575E6E2, 1);
        ((cTerrainSphere_s00cd8070*)sphere)->FUN_00c79f00(0x575E6E3, 1);
    }
    return trigger;
}

class cGameObject;
struct cSim_s00b4_8110 { void Fn_00b48770(cGameObject*, bool); };       // 0x00b48770
namespace SP { bool GetPropertyAsUint32Array(const cPropertyList* list, unsigned int id, unsigned int& count, unsigned int*& values); }  // 0x006a0840

extern const cSPColorRGB kConqueredColor;        // 0x0157ef60, red
extern const cSPColorRGB kAlliedColor;           // 0x0157ef6c, blue

enum { kGoalConquered = 1, kGoalAllied = 2 };        // how a goal was reached; picks the totem segment and the texts

// The tribe as the goal code sees it, and the tools it owns.  The tools are told apart by the same slot.
struct GoalTool;
struct GoalToolList { GoalTool** mpBegin; GoalTool** mpEnd; };
struct GoalIdentity { void* mpVtbl; uint32_t mPoliticalID; };
struct GoalNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual uint32_t GetPoliticalID();                                        // +0x4c
    virtual void v50(); virtual void v54();
    virtual int GetToolType();                                                // +0x58
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
    virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual GoalToolList* GetTools();                                         // +0xbc
};
struct GoalTribe : GoalNoun {
    u8 mPad004[0x230 - 0x4];
    GoalIdentity mIdentity;                                                   // +0x230
};
struct GoalTool : GoalNoun {
    u8 mPad004[0x34 - 0x4];
    char mSpatial[0x120 - 0x34];                                              // +0x034 SP::cSpatialObject
    char mCombatant[4];                                                       // +0x120 SP::cCombatant
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)mSpatial; }
    SP::cCombatant* AsCombatant() { return (SP::cCombatant*)mCombatant; }
};

// The player's totem pole: one segment, with its model part, for every goal reached.
struct TotemPart { u8 mPad00[4]; uint32_t mFlags; };
struct TotemSegments {
    void** mpBegin;
    void** mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return mpEnd - mpBegin; }
};
struct TotemNoun { u8 mPad000[0x34]; };
struct TotemSpatial { u8 mPad000[0x108 - 0x34]; };
struct GoalTotem : TotemNoun, TotemSpatial {
    TotemPart** mpParts;                                                      // +0x108
    u8 mPad10c[0x11c - 0x10c];
    TotemSegments mSegments;                                                  // +0x11c
};

struct GoalText {                                                             // a string id with its table
    uint32_t mID;
    uint32_t mUnused;
    uint32_t mTable;
    GoalText(uint32_t table) : mID(0), mUnused(0), mTable(table) {}
};
struct StoryPosition { uint32_t x, y, z; StoryPosition() { x = 0; y = 0; z = 0; } };   // the origin
struct GoalMessageServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void MessagePost(uint32_t id, uint32_t data, int flags);          // +0x14
};

static __forceinline uint32_t PoliticalIDOf(const GoalIdentity* identity) { return identity->mPoliticalID; }
static __forceinline cSPVector3 Opposite(const cSPVector3& v)
{
    cSPVector3 copy(v.x, v.y, v.z);
    return cSPVector3(-copy.x, -copy.y, -copy.z);
}

// The planet's level went past one of the tribe levels: upgrades the player's tribe.  Otherwise shows the totem pole.
// Returns the trigger it posted.
static __forceinline int PostGoalTrigger(cTribeModeStrategy_s00cd_ab10* strategy, uint32_t& count, uint32_t*& levels)
{
    cTerrainSphere_s00cd8070* const sphere =
        (cTerrainSphere_s00cd8070*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    count = 0;
    levels = 0;
    if (SP::GetPropertyAsUint32Array((const SP::cPropertyList*)gPropertyList, 0x16d19c8a, count, levels)) {
        int previous = 0;
        ((SP::cPlayer_s00c7_7380*)sphere)->GetFlagValue(0x566cdf0, &previous);
        const uint32_t current = SseRoundToInt(sphere->m10f0);
        for (int i = 0; i < (int)count; ++i) {
            const uint32_t level = levels[i];
            if (level > (uint32_t)previous && level <= current) {
                sphere->FUN_00c79f00(0x566cdf0, level);
                return ((cTribeModeStrategy_s00cd_9da0*)strategy)->UpgradePlayerTribe();
            }
        }
    }
    return ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"TRG_TotemPole", 1, 1, 0, 0, 0);
}

#define PLAYER_TRIBE() ((GoalTribe*)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe())
#define SPECIES_NAME(tribe) ((RwVector3*)((char*)((S_00c8e820*)(tribe))->get(0) + 0x504))

// @ 0x00cdab10
// Marks the current goal as reached: adds a segment to the player's totem pole, tells the achievements and the
// history, and shows the totem pole or the tribe's upgrade.
void cTribeModeStrategy_s00cd_ab10::FUN_00cdab10()
{
    mTimer.Stop();
    GoalTribe* player = PLAYER_TRIBE();
    if (!player || mGoals.empty())
        return;
    Rec16* goal = &mGoals.back();
    if (goal->mB_0c)
        return;
    goal->mB_0c = true;
    SP::FUN_00cd98e0(mGoals.size());
    F_cd3f20(mGoals.size());

    const int kind = (int)goal->mU_04;
    GoalTribe* other = (GoalTribe*)goal->mpObj;
    GoalTotem* totem = (GoalTotem*)((cFoodMatState_s00c9_0460*)player)->IsEmpty();
    if (totem) {
        GoalText text(0x934dcce7);
        g_pSList->mpObj = other ? other : player;
        switch (kind) {
        case kGoalConquered:
            text.mID = totem->mSegments.size() + 0x300;
            ((TotemPole*)totem)->AddSegment(0, *(const RwVector3*)(other ? &SP::cSPIdentity::GetIDColor(other->mIdentity.mPoliticalID) : &kConqueredColor));
            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0x8aa440ab, 1);
            if (other) {
                FUN_00e398e0(0xf9f6f3dd, SPECIES_NAME(PLAYER_TRIBE()), SPECIES_NAME(other), (RwVector3*)&StoryPosition(),
                             PoliticalIDOf(&PLAYER_TRIBE()->mIdentity), PoliticalIDOf(&other->mIdentity), 0);
                ((GoalMessageServer*)SP::MessageServer())->MessagePost(0x6579712, 0x2ab05c28, 0);
                GoalToolList* tools = other->GetTools();
                for (GoalTool** it = tools->mpBegin; it != tools->mpEnd; ++it) {
                    GoalTool* tool = *it;
                    if (tool->GetToolType() != 10) {
                        SP::cCombatant* combatant = tool->AsCombatant();
                        if (combatant->GetDamageState() != 2)
                            combatant->TakeHit(g_fltmax, player->GetPoliticalID(), (SP::cCombatant::eDamageType)2,
                                               Opposite(tool->AsSpatial()->GetFacing()), 0);
                    }
                }
            }
            break;
        case kGoalAllied:
            text.mID = totem->mSegments.size() + 0x400;
            ((TotemPole*)totem)->AddSegment(1, *(const RwVector3*)(other ? &SP::cSPIdentity::GetIDColor(other->mIdentity.mPoliticalID) : &kAlliedColor));
            ((SP::cAchievementsController*)SP::Achievements::GetController_00675250())->AutoTest(0x7859c5da, 1);
            if (other) {
                ((GoalMessageServer*)SP::MessageServer())->MessagePost(0x6579712, 0x2ab05c28, 0);
                FUN_00e398e0(0x2a4cbb17, SPECIES_NAME(PLAYER_TRIBE()), SPECIES_NAME(other), (RwVector3*)&StoryPosition(),
                             PoliticalIDOf(&PLAYER_TRIBE()->mIdentity), PoliticalIDOf(&other->mIdentity), 0);
            }
            break;
        }

        uint32_t count;
        uint32_t* levels;
        const int trigger = PostGoalTrigger(this, count, levels);
        CActTarget target;
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())
            ->PostAction(0xa69cf7a6, (int)((CamInfo*)&target)->initDefault((TotemSpatial*)totem), trigger);
        target.Dtor();
        ((CTrig*)SP::TribeRelationshipManager())->ObjectMessage(0x3468d1e3, &text, (void*)trigger);
        if (!totem->mSegments.empty())
            totem->mpParts[totem->mSegments.size() - 1]->mFlags &= ~1;
        ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)totem, true);
    }
    SP::FUN_00cd9660((SP::SeenOwner*)other);
}
#undef PLAYER_TRIBE
#undef SPECIES_NAME

// @ 0x00cdafb0
void cVec16::FUN_00cdafb0(Rec16* src)
{
    Rec16* end = mpEnd;
    if (end < mpCap) {
        mpEnd = end + 1;
        if (end != 0) {
            end->mpVtbl = (void*)g_14774c4;
            end->mU_04 = src->mU_04;
            void* obj = src->mpObj;
            end->mpObj = obj;
            if (obj != 0)
                ((void (__thiscall*)(void*))VT(obj)[0])(obj);
            end->mB_0c = src->mB_0c;
        }
    } else {
        FUN_00cd9490(end, src);
    }
}

// @ 0x00cdb000
static inline void PushBack_cdb000(cVec16* v, const Rec16& src)
{
    Rec16* end = v->mpEnd;
    if (end < v->mpCap) {
        v->mpEnd = end + 1;
        if (end != 0) {
            end->mpVtbl = (void*)g_14774c4;
            end->mU_04 = src.mU_04;
            end->mpObj = src.mpObj;
            if (src.mpObj != 0)
                ((void (__thiscall*)(void*))VT(src.mpObj)[0])(src.mpObj);
            end->mB_0c = src.mB_0c;
        }
    } else {
        v->FUN_00cd9490(end, (Rec16*)&src);
    }
}
void __cdecl FUN_00cdb000(SP::cIObjectDatabaseIStream* a1, void* a2)
{
    cVec16* v = (cVec16*)a2;
    v->FUN_00cd9440(v->mpBegin, v->mpEnd);

    uint32_t count = 0;
    EA::ResourceMan::Record* reader = a1->GetRecord();
    EA::IO::IStream* stream = reader->GetStream();
    EA::IO::ReadInt32(stream, (int32_t*)&count, 1, 0);
    v->FUN_00cd7c70(count);

    for (uint32_t i = 0; i < count; i++) {
        Rec16 tmp;
        tmp.mpVtbl = (void*)g_14774c4;
        tmp.mpObj = 0;
        tmp.mU_04 = 0;
        tmp.mB_0c = 0;
        (*(void (__thiscall**)(void*, SP::cIObjectDatabaseIStream*))(g_14774c4 + 8))(&tmp, a1);
        PushBack_cdb000(v, tmp);
        tmp.mpVtbl = (void*)g_14774c4;
        if (tmp.mpObj != 0)
            ((void (__thiscall*)(void*))VT(tmp.mpObj)[1])(tmp.mpObj);
    }
    a1->IsGood();
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
struct C_00423650_s00cdb1f0 { void FUN_00423650(unsigned int, unsigned int); };
struct C_00cd7010_s00cdb1f0 { void FUN_00cd7010(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00cdb1f0 {
    __forceinline void f_s00cdb1f0() {
        int t1070;
        t1070 = (int)(*(int*)((char*)this));
        if (t1070 != (int)0) {
            if ((int)*(int*)((char*)(t1070) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1070));
            }
        }
    }
};
// @ 0x00cdb1f0
void cVec1c::FUN_00cdb1f0(Rec1c* pos, Rec1c* src)
{
    int t1077, t1076;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int pa8 = (int)src;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < t1004) {
                pa8 = (int)(pa8 + 28);
            }
        }
        if (t1004 != 0) {
            ((C_00cd7010_s00cdb1f0*)t1004)->FUN_00cd7010((unsigned int)(((int)(t1004 + (-28)))));
        }
        int t1012 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00cd67b0)(pos, (unsigned int)(t1012 + (-28)), t1012);
        if (pa8 != (int)pos) {
            ((eastl::basic_string<wchar_t>*)pos)->assign((const wchar_t*)*(int*)pa8, (const wchar_t*)*(int*)((char*)pa8 + 4));
        }
        *(float*)((char*)pos + 16) = (float)(*(float*)((char*)pa8 + 16));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)pos + 24) = (int)(((int)(*(int*)((char*)pa8 + 24))));
        *(int*)((char*)t1003 + 4) += 28;
        return;
    }
    int t1036 = (t1004 - *(int*)t1003) / 28;
    if (t1036 != 0) {
        t1077 = t1036 + t1036;
    } else {
        t1077 = 1;
    }
    if (t1077 != 0) {
        int t1039 = (t1077 * 8) - t1077;
        int t1040 = t1039 + t1039;
        int t1041 = t1040 + t1040;
        t1076 = (int)FUN_00f473a0(t1041, g_013f09b4, 0, 0, g_013ebb38, 209);
    } else {
        t1076 = 0;
    }
    int t1048 = *(int*)t1003;
    int t1049 = (int)((int(__cdecl*)(...))&FUN_00cd70c0)(t1048, pos, t1076);
    ((void(__cdecl*)(...))&FUN_00cd6710)(t1048, pos, t1076);
    if (t1049 != 0) {
        ((C_00cd7010_s00cdb1f0*)t1049)->FUN_00cd7010((unsigned int)src);
    }
    int t1063 = t1049 + 28;
    int t1062 = *(int*)((char*)t1003 + 4);
    int t1075 = (int)((int(__cdecl*)(...))&FUN_00cd70c0)(pos, t1062, t1063);
    ((void(__cdecl*)(...))&FUN_00cd6710)(pos, t1062, t1063);
    ((il2c_m1_00cdb1f0*)t1003)->f_s00cdb1f0();
    *(int*)t1003 = t1076;
    *(int*)((char*)t1003 + 4) = t1075;
    char* op1 = (char*)t1003 + 8;
    *(int*)op1 = (int)(((int)(t1076 + (((t1077 * 8) - t1077) * 4))));
}

// @ 0x00cdb3a0
void cTribeModeStrategy_s00cd_ab10::FUN_00cdb3a0(u32 a1, u32 a2)
{
    void* te = SP::NounManager();
    TerrainSphere* ts = (TerrainSphere*)MOPS(te)->FUN_00f67d90();
    if (ts->mF_10f4 > ts->mF_10f0) {
        u8 recbuf[0x10];
        ((cVec16*)((u8*)this + 0x40))->FUN_00cdafb0(
            (Rec16*)MOPS(recbuf)->FUN_00cd4720(a1, a2));
        Rec16* rec = (Rec16*)recbuf;
        rec->mpVtbl = (void*)g_14774c4;
        void* obj = rec->mpObj;
        if (obj != 0)
            ((void (__thiscall*)(void*))VT(obj)[1])(obj);
        ts->mF_10f0 += DAT_01485720;
        mTimer.Restart();
    }
}

// @ 0x00cdb430
void cVec1c::FUN_00cdb430()
{
    Rec1c* end = mpEnd;
    if (end < mpCap) {
        mpEnd = end + 1;
        if (end != 0) {
            end->mpBegin = (void*)gEmptyString16;
            end->mpEnd   = (void*)gEmptyString16;
            end->mpCap   = (void*)(gEmptyString16 + 1);
            end->mU_14 = 0;
            end->mU_18 = 0;
        }
    } else {
        Rec1c tmp;
        tmp.mpBegin = (void*)gEmptyString16;
        tmp.mpEnd   = (void*)gEmptyString16;
        tmp.mpCap   = (void*)(gEmptyString16 + 1);
        tmp.mU_14 = 0;
        tmp.mU_18 = 0;
        FUN_00cdb1f0(end, &tmp);
        s32 rem = (s32)((u32)((u8*)tmp.mpCap - (u8*)tmp.mpBegin) & 0xfffffffe);
        if (rem > 2 && tmp.mpBegin != 0)
            operator delete[](tmp.mpBegin);
    }
}

struct IdMap { __declspec(noalias) void InsertOne(void* position, void* value); };  // 0x00567e70 (defined in SPEditors/_at_00560000.cpp)
namespace IdMapReader {
struct IdPair {
    unsigned first;
    int second;
    IdPair(const unsigned& key, const int& value) : first(key), second(value) {}
};
struct InsertResult {
    IdPair* first;
    bool second;
    InsertResult(IdPair* position, bool inserted) : first(position), second(inserted) {}
};
// eastl::vector_map<int, int>: a sorted vector of pairs.
struct IdMap {
    IdPair* mpBegin;
    IdPair* mpEnd;
    IdPair* mpCapacity;
    void clear() { ((::ScriptQueueVec*)this)->erase((::ParticleSelectEntry*)mpBegin, (::ParticleSelectEntry*)mpEnd); }
    void insert(IdPair* position, const IdPair& value)
    {
        if (position != mpEnd || mpEnd == mpCapacity) {
            ((::IdMap*)this)->InsertOne(position, (void*)&value);
        } else {
            IdPair* const end = mpEnd++;
            ::new (end) IdPair(value);
        }
    }
    __forceinline InsertResult insert(const IdPair& value);
};
static inline IdPair* LowerBound(IdPair* first, IdPair* last, const unsigned& key)
{
    int d = (int)(last - first);
    while (d > 0) {
        IdPair* i = first;
        int d2 = d >> 1;
        i += d2;
        if (i->first < key) {
            first = ++i;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
__forceinline InsertResult IdMap::insert(const IdPair& value)
{
    IdPair* const it = LowerBound(mpBegin, mpEnd, value.first);
    if (it == mpEnd || value.first < it->first) {
        insert(it, value);
        return InsertResult(it, true);
    }
    return InsertResult(it, false);
}
}  // namespace IdMapReader

// @ 0x00cdb4c0
void __cdecl ReadIdMap(SP::cIObjectDatabaseIStream* stream, IdMapReader::IdMap& map)
{
    map.clear();
    unsigned count = 0;
    EA::IO::IStream* const countStream = stream->GetRecord()->GetStream();
    EA::IO::ReadInt32(countStream, (int32_t*)&count, 1, 0);
    for (unsigned i = 0; i < count; ++i) {
        unsigned key;
        EA::IO::IStream* const keyStream = stream->GetRecord()->GetStream();
        EA::IO::ReadInt32(keyStream, (int32_t*)&key, 1, 0);
        stream->IsGood();
        int value;
        EA::IO::IStream* const valueStream = stream->GetRecord()->GetStream();
        EA::IO::ReadInt32(valueStream, &value, 1, 0);
        stream->IsGood();
        const IdMapReader::IdPair entry(key, value);
        const IdMapReader::InsertResult result = map.insert(entry);
        if (!result.second)
            result.first->second = value;
    }
    stream->IsGood();
}


// the id is a by-value parameter: retail builds it in its own slot and passes its address
static inline bool CheckId_00cdb8b0(void* planet, u32 id) { return ((Planet_s00cf_4660*)planet)->Known(&id) != 0; }

// Declarations the functions below use (from s00cdab10.cpp).
namespace port_00cdb6a0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);
}

namespace port_00cdb6a0 {
void __cdecl Deallocate(void* p);
}

namespace port_00cdb6a0 {
extern "C" char g_13f09b4[];
}

namespace port_00cdb6a0 {
extern "C" const char kEastlAllocFile[];
}

namespace port_00cdb6a0 {
// a buffer with an allocation flag in front of it
struct Buffer {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    int  mAllocator;
    ~Buffer() { if (mpBegin && mpBegin[-1] != 0) Deallocate(mpBegin); }
};
}

namespace port_00cdb6a0 {
struct Element {
    Buffer mBuffer0;        // +0x00
    int mData0[1];
    Element(const Element& x);
};
}

namespace port_00cdb6a0 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_00cdb6a0 {
struct NotTrivial {};
}

namespace port_00cdb6a0 {
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_00cdb6a0 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value);
}

namespace port_00cdb6a0 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_00cdb6a0 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_00cdb6a0 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_00cdb6a0 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    UninitializedFillNImpl(dest, n, value);
}
}

namespace port_00cdb6a0 {
static __forceinline Element* Relocate(Element* first, Element* last, Element* dest)
{
    return (Element*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
}

namespace port_00cdb6a0 {
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_00cdb6a0 {
template <class V, class T>
static __forceinline void DoInsertValues(V* self, T* position, unsigned n, const T& value)
{
    if (n <= (unsigned)(self->mpCapacity - self->mpEnd)) {
        if (n > 0) {
            const T temp = value;
            const unsigned nExtra = (unsigned)(self->mpEnd - position);
            T* const pEnd = self->mpEnd;
            if (n < nExtra) {
                UninitializedCopy(pEnd - n, pEnd, pEnd);
                self->mpEnd += n;
                CopyBackward(position, pEnd - n, pEnd);
                Fill(position, position + n, &temp);
            } else {
                UninitializedFillN(pEnd, n - nExtra, &temp);
                self->mpEnd += n - nExtra;
                UninitializedCopy(position, pEnd, self->mpEnd);
                self->mpEnd += nExtra;
                Fill(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPreviousSize = (unsigned)(self->mpEnd - self->mpBegin);
        const unsigned nGrowSize = nPreviousSize > 0 ? nPreviousSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPreviousSize + n ? nGrowSize : nPreviousSize + n;
        T* pNewData;
        if (nNewSize) {
            const unsigned nBytes = nNewSize * sizeof(T);
            pNewData = (T*)Allocate(nBytes, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        } else
            pNewData = 0;
        T* pNewEnd = Relocate(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd += n;
        pNewEnd = Relocate(position, self->mpEnd, pNewEnd);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_00cdb6a0 {
// @ 0x00cdb6a0
void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// @ 0x00cdb8b0
f32 __cdecl FUN_00cdb8b0()
{
    f32 lo = *(f32*)((u8*)SP::RelationshipManager() + 0x10);
    f32 hi = *(f32*)((u8*)SP::RelationshipManager() + 0x1c);

    void* planet = FUN_01021260();
    f32 sum = 0.0f;
    if (planet != 0) {
        u32 total = FUN_00ac8fa0((int*)DAT_01581288, 0xc9ce093a, 5);
        sum = 0.0f;
        void* tribe = MOPS(SP::NounManager())->FUN_00bfc5f0();
        void* nouns = SP::NounManager();
        PtrVec* vec = (PtrVec*)MOPS(nouns)->FUN_00b21340((void*)FUN_00cd7d10,
                                                         (void*)Fn_00d3d420,
                                                         (void*)FUN_00accbb0,
                                                         (void*)FUN_00b1e500,
                                                         (void*)&g_classKey18c6d19);
        PtrVec2* v = (PtrVec2*)&vec->mpBegin;
        for (void** p = v->mBegin, **end = v->mEnd; p != end; p++) {
            void* other = (void*)*p;
            if (other != tribe) {
                if (CheckId_00cdb8b0(planet, (u32)((void* (__thiscall*)(void*))VT(other)[0x4c / 4])(other))) {
                    f32 rel = MOPS(SP::RelationshipManager())->FUN_00d05a20(
                        ((void* (__thiscall*)(void*))VT(other)[0x4c / 4])(other),
                        ((void* (__thiscall*)(void*))VT(tribe)[0x4c / 4])(tribe), 0);
                    sum += SseClamp(rel, lo, hi);
                }
            }
        }
        f32 neg = -sum;
        sum = neg / ((f32)total * hi);
    }

    if (SP::Adjectives() != 0)
        sum += MOPS(SP::Adjectives())->FUN_00e3f7a0(0xad56080c);

    f32 mn = gF_013eb1bc;
    f32 mx = DAT_01485720;
    return SseClamp(sum, mn, mx);
}

// @ 0x00cdba50
u32 cTribeModeStrategy_s00cd_ab10::FUN_00cdba50()
{
    f32 v = FUN_00cdb8b0();
    if (v >= g_k13f26dc)
        return 0x0cac124d;
    if (v >= gF_0140d0cc)
        return 0xc2ca9495;
    return 0x60a78928;
}

// @ 0x00cd71b0
// Switch the tribe tool: play its sound, close the tool's window and make the selected creatures act it out.
void SP::cTribeModeStrategy_s00cd_bb10::SetToolMode(int mode, bool playSound)
{
    if (playSound) {
        switch (mode) {
        case 1:
            RecordEvent2(0x99a5b10f, GetAudioState());
            break;
        case 0:
            RecordEvent2(0x381d5506, GetAudioState());
            break;
        }
    }

    mToolMode = mode;
    if (mpToolUI)
        mpToolUI->SetActive(0);
    cTerrainCursor* cursor = GetGameTerrainCursor_s00cd_bb10();
    if (cursor) {
        SPVector_s00cd_bb10<cGameObjectPtr> selection;
        cursor->GetSelection(selection);
        if (!selection.empty()) {
            for (cGameObjectPtr* it = selection.begin(); it != selection.end(); ++it) {
                cCreature* creature = object_cast_s00cd_bb10<cCreature>(it->mpObject);
                if (creature && creature->IsIdle_00c24560()) {
                    cAnimRequest* req = creature->mpAnimatedCreature->mQueue.Play_00bc97f0(0, 8, kFive, 0);
                    if (mode == 0) {
                        req->mAnimA = 0x55bb346;
                        req->mAnimB = 0x55bb34b;
                    } else if (mode == 1) {
                        req->mAnimA = 0x55bb337;
                        req->mAnimB = 0x55bb341;
                    }
                }
            }
        }
    }
}

// @ 0x00cdba90
struct PtrVecView_s00cd_ba90 {       // the vector at PtrVec+4
    void** mpBegin;
    void** mpEnd;
    u32 size() const { return (u32)(mpEnd - mpBegin); }
    void* operator[](u32 i) const { return mpBegin[i]; }
};
void cTribeModeStrategy_s00cd_ab10::FUN_00cdba90()
{
    void* ticker = SP::SimTicker();
    void* noun = SP::NounManager();
    PtrVec* vec = (PtrVec*)MOPS(noun)->FUN_00b21340((void*)FUN_00cd7d10,
                                                     (void*)Fn_00d3d420,
                                                     (void*)FUN_00accbb0,
                                                     (void*)FUN_00b1e500,
                                                     (void*)&g_classKey18c6d19);
    const PtrVecView_s00cd_ba90& items = *(const PtrVecView_s00cd_ba90*)&vec->mpBegin;
    u32 count = items.size();
    for (u32 i = 0; i < count; i++) {
        void* planner = *(void**)((char*)items[i] + 0x290);
        if (planner != 0) {
            ((void (__thiscall*)(void*, void*))VT(ticker)[0x54 / 4])(ticker, planner);
            MOPS(planner)->FUN_00ce0a20();
        }
    }
}

// @ 0x00cdbb10
void SP::cTribeModeStrategy_s00cd_bb10::FUN_00cdbb10()
{
    ISimTicker* ticker = SP::SimTicker_s00cd_bb10();

    Simulator::SimSingleton100* sim = g_pSimSingleton_0169b054;
    if (!sim)
    {
        sim = new ("Simulator/SimSingleton", 0, 0, 0, 0) Simulator::SimSingleton100();
        g_pSimSingleton_0169b054 = sim;
    }
    ((ISimBase*)sim)->v7();

    sim = g_pSimSingleton_0169b054;
    if (!sim)
    {
        sim = new ("Simulator/SimSingleton", 0, 0, 0, 0) Simulator::SimSingleton100();
        g_pSimSingleton_0169b054 = sim;
    }
    ticker->v20(sim);

    cCitySimulator_s00cd_bb10* city = g_pCitySimulator_0167a690;
    if (!city)
    {
        city = new ("Simulator/SimSingleton", 0, 0, 0, 0) cCitySimulator_s00cd_bb10();
        g_pCitySimulator_0167a690 = city;
    }
    city->AttachSubsystems();

    city = g_pCitySimulator_0167a690;
    if (!city)
    {
        city = new ("Simulator/SimSingleton", 0, 0, 0, 0) cCitySimulator_s00cd_bb10();
        g_pCitySimulator_0167a690 = city;
    }
    ticker->v20(city);

    ((ISimBase*)FUN_00d51660_s00cd_bb10())->v7();
    ticker->v20((ISimBase*)SP::DramaManagerInstance());

    cTribe_s00cd_bb10* tribe = NounManager_s00cd_bb10()->GetPlayerTribe();
    if (tribe)
    {
        tribe->AddRef();

        NounManagerData* data = NounManager_s00cd_bb10()->GetGameDataVector(
            (uint32_t)&FUN_00cd7d10, (uint32_t)&Fn_00d3d420, (uint32_t)&FUN_00accbb0, (uint32_t)&FUN_00b1e500, 0x18c6d19);
        NounVector* vec = &data->mVector;
        cTribe_s00cd_bb10** begin = vec->mpBegin;
        cTribe_s00cd_bb10** end = vec->mpEnd;
        for (cTribe_s00cd_bb10** it = begin; it != end; ++it)
        {
            if (*it != tribe)
                ((IStrategyVtbl*)this)->DispatchTribe(*it);
        }

        cTerrainCursor* cursor = GetGameTerrainCursor_s00cd_bb10();
        cursor->SetSelectionTarget(tribe->GetSelectedThing());
        tribe->Release();
    }
}

// @ 0x00cdbcc0
cHut* SP::cTribeModeStrategy_s00cd_bb10::FindClosestNPCHut(uint32_t param)
{
    cGameNounManager_s00cd_bb10* nm = NounManager_s00cd_bb10();
    NounManagerData* data = nm->GetGameDataVector(
        (int)&FUN_00cd7d10, (int)&Fn_00d3d420, (int)&FUN_00accbb0, (int)&FUN_00b1e500, 0x18c6d19);
    cTribe_s00cd_bb10* tribe = FindClosestNPC(&data->mVector, param, (bool(*)(cTribe_s00cd_bb10*))SP::IsNonEmptyNPCTribe);
    if (tribe)
        return tribe->GetTribeHut();
    return 0;
}

// @ 0x00cdbd20
bool SP::cTribeModeStrategy_s00cd_bb10::HandleUIMessage(void* window, const UTFWinMessage& message)
{
    switch (message.mEventType) {
    case 0xd:
        if (VerbTray_HandleRebuild(window, (void*)message.mData18) == true)
            return true;
        break;
    case 0x287259f6:
        if (IsVerbTrayCommand_00d49820(message.mCommandID))
            return true;

    switch (message.mCommandID) {
    case 0x4c61b50: {
        RecordEvent2(0x381d5506, GetAudioState());
        mToolMode = 0;
        if (mpToolUI)
            mpToolUI->SetActive(0);
        cTerrainCursor* cursor = GetGameTerrainCursor_s00cd_bb10();
        if (cursor) {
            SPVector_s00cd_bb10<cGameObjectPtr> selection;
            cursor->GetSelection(selection);
            for (cGameObjectPtr* it = selection.begin(); it != selection.end(); ++it) {
                cCreature* creature = object_cast_s00cd_bb10<cCreature>(it->mpObject);
                if (creature && creature->IsIdle_00c24560()) {
                    cAnimRequest* req = creature->mpAnimatedCreature->mQueue.Play_00bc97f0(0, 8, kFive, 0);
                    req->mAnimA = 0x55bb346;
                    req->mAnimB = 0x55bb34b;
                }
            }
        }
        return true;
    }
    case 0x36ad4a4: {
        mTimer.Stop();
        SetMode_00cd6390(0);
        if (IsToolActive_00cd4460(0x64be5ff) && !IsToolActive_00cd4460(0x56d1871))
            return true;
        cMessagePtr_s00cd_bb10 msg(new("App", 0, 0, 0, 0) cMessage_s00cd_bb10(0));
        msg->mMessageID = 0xb2699146;
        msg->mData08 = 0;
        ((cMessageServer_s00cd_bb10*)SP::MessageServer())->PostMSG(msg->mMessageID, msg.mpMessage, 0, 0);
        return true;
    }
    case 0x4c61dd9: {
        RecordEvent2(0x99a5b10f, GetAudioState());
        mToolMode = 1;
        if (mpToolUI)
            mpToolUI->SetActive(0);
        cTerrainCursor* cursor = GetGameTerrainCursor_s00cd_bb10();
        if (cursor) {
            SPVector_s00cd_bb10<cGameObjectPtr> selection;
            cursor->GetSelection(selection);
            for (cGameObjectPtr* it = selection.begin(); it != selection.end(); ++it) {
                cCreature* creature = object_cast_s00cd_bb10<cCreature>(it->mpObject);
                if (creature && creature->IsIdle_00c24560()) {
                    cAnimRequest* req = creature->mpAnimatedCreature->mQueue.Play_00bc97f0(0, 8, kFive, 0);
                    req->mAnimA = 0x55bb337;
                    req->mAnimB = 0x55bb341;
                }
            }
        }
        return true;
    }
    case 0x53f02b8: {
        cPropListFactory* factory = (cPropListFactory*)SP::GetCommandServer();
        cPropertyList_s00cd_bb10* list;
        factory->Create(&list);
        Variant terrain(GetTerrainSource()->GetTerrainObject());
        list->SetValue(0, terrain);
        int enable = 1;
        list->SetValue(1, Variant(enable));
        ResourceKey key;
        GetTerrainSource()->GetKey(&key, 0);
        list->SetValue(3, Variant(&key.instance));
        factory->Submit(0x1aedf1e, list, 0);
        return true;
    }
    case 0x53f02c0: {
        cPropListFactory* factory = (cPropListFactory*)SP::GetCommandServer();
        cPropertyList_s00cd_bb10* list;
        factory->Create(&list);
        Variant terrain(GetTerrainSource()->GetTerrainObject());
        list->SetValue(0, terrain);
        int enable = 0;
        list->SetValue(1, Variant(enable));
        ResourceKey key;
        GetTerrainSource()->GetKey(&key, 0);
        list->SetValue(3, Variant(&key.instance));
        factory->Submit(0x1aedf1e, list, 0);
        return true;
    }
    case 0x562a141:
        sToggleMinimap();
        return true;
    case 0x625cd52: {
        float amount = g_DropFoodAmount_0158133c;
        cTribe_s00cd_bb10* tribe = NounManager_s00cd_bb10()->GetPlayerTribe();
        int needed = (int)amount;
        if (tribe->GetFoodAmount() < needed) {
            UIHints()->ShowHint_0067c830(0x41e5e8bf);
            return true;
        }
        if (tribe->GetPopulation_00c8f3a0() >= tribe->GetMaxPopulation())
            return true;
        if (amount > kFoodEpsilon_01477434) {
            GetFoodSource()->Consume_00ac7d10(amount, tribe->mTimer20c, 0);
            tribe->AddFood_00c94b50(-amount);
        }
        cHut* hut = tribe->GetTribeHut();
        AutoRefCount_s00cd_bb10<IVisualEffect> effect;
        cEffectsManager_s00cd_bb10* effects = (cEffectsManager_s00cd_bb10*)SP::EffectsManager();
        if (effects->CreateVisualEffect(0xdb6f2233, 0, effect.AsPPTypeParam())) {
            XformMsg_s00cd_bb10 xf;
            xf.SetPosition_00571d40(hut->GetPosition());
            cSPVector3 up;
            normalized_safe(&up, hut->GetPosition());
            const cSPVector3& hutPos = hut->GetPosition();
            const cSPVector3& tribePos = tribe->GetPosition();
            cSPVector3 facing;
            normalized_safe(&facing, tribePos - hutPos);
            xf.SetRotation(Matrix3FromFacingAndUp(facing, up));
            xf.SetScale(1.0f);
            effect->SetTransform(xf);
            effect->Start(0);
        }
        RecordEvent2(0x582f38c1, GetRecorderState());
        mbFlag3a3 = false;
        return true;
    }
    case 0x6454b47: {
        cTerrainSphere_s00cd_bb10* sphere = NounManager_s00cd_bb10()->GetCurrentTerrainSphere();
        const float& a = sphere->mf10f0;
        const float& b = sphere->mf10f4;
        const float& lo = (b < a) ? b : a;
        if (!(lo / sphere->mf10f4 >= 1.0f))
            return true;
        UIHints()->UpdateHints(1, 1);

        uint32_t sequence = 0x8133fb2e;
        switch (GetTribeOutcome_00cdba50()) {
        case 0xcac124d:
            sequence = 0x6a9f2620;
            break;
        case 0x60a78928:
            sequence = 0x2cfa39dd;
            break;
        }
        {
            ResourceKey dir = {0, 0, 0};
            ResourceKey pos = {0, 0, 0};
            PlayEndSequence_00e398e0(sequence,
                                     &NounManager_s00cd_bb10()->GetPlayerTribe()->GetRecord_00c8e820(0)->mData504,
                                     &pos, &dir, NounManager_s00cd_bb10()->GetPlayerTribe()->GetSub230()->mData4, 0, 0);
        }

        ::cAchievementsController* ach = (::cAchievementsController*)SP::Achievements::GetController_00675250();
        if (ach->IsLocked_006766f0(0xb598f829))
            ach->AwardAchievement(0xb598f829);
        cAchievementData* data = ach->GetData_00675370();
        if (ach->Has_00675e80(0xa6c22573))
            data->mVisited.clear();
        else if (data->mVisited.insert_00675b60(sphere->mKey10f8).second == true)
            ach->AutoTest(0xa6c22573, 1);
        ach->AwardAchievement(0x4a7480ac);
        ach->AutoTest(0xa784ec4a, mData78);
        if (NounManager_s00cd_bb10()->GetCurrentTerrainSphere()->GetState_00c75420() == 2)
            ach->AwardAchievement(0x8d82fac1);

        ((cTribeCamera*)gpTribeModeObject)->PlayIntro_00cd52e0(5, *(cSPVector3*)&gDefaultOrigin);

        ResourceKey spawn = {0, 0, 0};
        NounManager_s00cd_bb10()->GetPlayerTribe()->GetSpawnInfo_00c8eb50(&spawn);
        SP::Pollinator_0067cb30()->UpdateProperty(0x8fd1273c, *(const EA::ResourceMan::Key*)&spawn);
        mpPlanner->f_00cc8aa0(0);
        mpPlanner->f_00cc93b0(0);

        cTribe_s00cd_bb10* tribe = NounManager_s00cd_bb10()->GetPlayerTribe();
        cHut* hut = tribe->GetTribeHut();
        cHut* tool = tribe->GetToolOfType(0xa);
        LayoutScripts()->SetObject_00ae09b0(0x3d7f90a, cObjectXform(&tribe->mObject120, 0));
        LayoutScripts()->SetObject_00ae09b0(0xaa227986, cObjectXform(hut, 0));
        LayoutScripts()->SetObject_00ae09b0(0x60ed02ef, cObjectXform(tool, 0));
        LayoutScripts()->Run_00ae0930("TRG2CVG_PreEditor", 1, 0, 0, 0, 0);
        LayoutScripts()->Reset_00adf390(0);

        cCreature* chief = tribe->GetChieftain();
        if (chief->mpAnimatedCreature->mModelType == 0x5ca7fa7) {
            FUN_00c0d3a0(chief);
            chief->f_00c26d10();
        }
        chief->SetEnabled(1);
        chief->f_00c0b950();
        chief->f_00c0ba10();
        sphere->mResult1104 = GetTribeOutcome_00cdba50();

        ResourceKey key = {0, 0, 0};
        if (!tribe->GetSpawnInfo_00c8eb50(&key))
            return true;
        if (!IsValidKey_006419f0(&key))
            return true;
        if (uint32_t result = NounManager_s00cd_bb10()->GetCurrentTerrainSphere()->mResult1104)
            SummarizeVehicle_00555f70(&key, result);
        ((cMessageServer_s00cd_bb10*)SP::MessageServer())->SendMSG(0x73e46f6, &key, 0);
        return true;
    }
    }
        break;
    }
    return false;
}

// ---- moved from slice s00cdc8b0_lift (tool-lifted, non-matching); stand-ins kept in their own namespace
namespace ns_00cdc8b0 {
extern "C" const float g_015d9c6c;
struct Property_00cdc8b0 {
    void*    mpData;                                                // +0x00
    char     pad04[0x0c];
    uint8_t  mFlags;                                                // +0x10
    uint8_t  pad11;
    uint16_t mType;                                                 // +0x12
    __forceinline const void* Value() const { return (mFlags & 0x30) ? mpData : (mType ? this : 0); }
    __forceinline const float* GetFloat() const { return (mType == 0xd || mType == 0x10) ? (const float*)Value() : &g_015d9c6c; }
};
struct IPropertyList_00cdc8b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property_00cdc8b0*& result);   // +0x24
};
extern "C" IPropertyList_00cdc8b0* g_01581288;
static __forceinline float PropertyFloat_00cdc8b0(uint32_t id, const float& fallback)
{
    Property_00cdc8b0* property;
    if (g_01581288 && g_01581288->GetProperty(id, property))
        return *property->GetFloat();
    return fallback;
}
struct Position_00cdc8b0 { float x, y, z; };
struct Spatial_00cdc8b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Position_00cdc8b0& v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float v74();
};
struct Part_00cdc8b0 {
    char             pad00[0x34];
    Spatial_00cdc8b0 m34;                                           // +0x34
};
struct Object_00cdc8b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual float v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8();
    virtual Part_00cdc8b0* vac();
    char             pad04[0x11c];
    Spatial_00cdc8b0 m120;                                          // +0x120
    char             pad124[0x13c];
    Part_00cdc8b0*   m260;                                          // +0x260
};
struct ObjectVector_00cdc8b0 {
    Object_00cdc8b0** mpBegin;                                      // +0x00
    Object_00cdc8b0** mpEnd;                                        // +0x04
};
struct ObjectList_00cdc8b0 {
    uint32_t              m00;                                      // +0x00
    ObjectVector_00cdc8b0 mObjects;                                 // +0x04
};
struct C_00b21340 { ObjectList_00cdc8b0* FUN_00b21340(void (*)(), void (*)(), void (*)(), void (*)(), void*); };
struct C_00b81020 { void FUN_00b81020(const Position_00cdc8b0&, float, uint32_t); };
struct C_00b83c40 { void FUN_00b83c40(const Position_00cdc8b0&, float, uint32_t, void (*)(float*)); };

// @ 0x00cdc8b0
void __cdecl FUN_00cdc8b0(void)
{
    const float scaleA = PropertyFloat_00cdc8b0(0x080e984f, 1.0f);
    const float scaleB = PropertyFloat_00cdc8b0(0x22748972, 0.0f);
    const float radiusC = PropertyFloat_00cdc8b0(0x0af5e325, 10.0f);
    void* const planet = SP::PlanetModel();
    C_00b21340* const manager = (C_00b21340*)SP::NounManager();
    ObjectVector_00cdc8b0& objects = manager->FUN_00b21340(
        &FUN_00cd7d10, &Fn_00d3d420, &FUN_00accbb0, &FUN_00b1e500, &g_classKey18c6d19)->mObjects;
    for (Object_00cdc8b0 **it = objects.mpBegin, **end = objects.mpEnd; it != end; ++it) {
        Object_00cdc8b0* const object = *it;
        const Position_00cdc8b0& position = object->m120.v2c();
        const float radius = object->v60();
        ((C_00b83c40*)planet)->FUN_00b83c40(position, radius * scaleA, 0x4000000, 0);
        ((C_00b81020*)planet)->FUN_00b81020(position, radius * scaleB, 0x4000000);
        Part_00cdc8b0* part = object->m260;
        if (part)
            ((C_00b81020*)planet)->FUN_00b81020(position, part->m34.v74(), 0x4000000);
        part = object->vac();
        ((C_00b83c40*)planet)->FUN_00b83c40(part->m34.v2c(), radiusC, 0x10000000, 0);
    }
}
}  // namespace ns_00cdc8b0

// ---- moved from slice s00cdcb10 (tool-lifted, non-matching); stand-ins kept in their own namespace
namespace ns_00cdcb10 {
struct il2c_vc0 { virtual void s0(); virtual void s1(); virtual int s2(); };
struct il2c_vc1 { virtual void s0(); virtual int s1(); };
struct il2c_vc2 { virtual void s0(); virtual void s1(); virtual int s2(); };
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual int s36();
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual float s32(int);
};
struct il2c_gm6 { void m(float); };
typedef void (il2c_gm6::*il2c_gp6)(float);
struct il2c_vc7 { virtual void s0(); virtual void s1(); virtual int s2(); };
extern "C" unsigned char g_01654c04[];
struct C_00b21340 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00ba95a0 { void FUN_00ba95a0(unsigned int); };
struct C_00bca040 { void FUN_00bca040(unsigned int a) { ((cAgentOrderManager*)this)->DeactivateSlot(a); } };
struct C_00bca0c0 { int FUN_00bca0c0(unsigned int a, unsigned int b, unsigned int c, unsigned int d) { return ((cAgentOrderManager*)this)->FindSlot(a, b, c, d); } };
struct C_00bfc5f0 { int FUN_00bfc5f0() { return (int)((SP::cGameNounManager*)this)->GetPlayerTribe(); } };
struct C_00c0bbe0 { void FUN_00c0bbe0() { ::FUN_00c0bbe0((Simulator::cCreatureBase*)this); } };
struct C_00c0f9b0 { int FUN_00c0f9b0(unsigned int a, unsigned int b) { return (int)((Simulator_cCreatureBase*)this)->FindSlotByKey(a, (unsigned int*)b); } };
struct C_00c14070 { void FUN_00c14070(unsigned int); };
struct C_00c21bf0 { void FUN_00c21bf0(unsigned int, unsigned int); };
struct C_00c22820 { int FUN_00c22820() { return ((SP::cSPCreatureCitizen*)this)->GetFavoredGrasperlikeAppendage(); } };
struct C_00c22dc0 { int FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); } };
struct C_00c99550 { void FUN_00c99550(float); };
struct C_00ccef10 { int FUN_00ccef10(unsigned int); };
struct C_00cd43e0 { int FUN_00cd43e0(unsigned int); };
struct C_00e3e350 { __forceinline void FUN_00e3e350(unsigned int on, unsigned int key, unsigned int flag) { ((cBigEditorObject_s00e3_dca0*)this)->Activate((char)on, (const void*)key, (char)flag); } };
struct C_00f67d90 { __forceinline int FUN_00f67d90() { return (int)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };

// @ 0x00cdcb10
int __fastcall FUN_00cdcb10(char* self, int edx_unused)
{
    int t1003;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1021;
    int v_l20[5];
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    int t1043;
    int t1044;
    int t1055;
    int t1058;
    int t1066;
    int t1073;
    int t1076;
    int t42;
    int t1083;
    int t1084;
    int t1087;
    int t1090;
    int t1091;
    int t1094;
    int t1095;
    int t1096;
    int t101;
    int t1100;
    int t1101;
    int t1105;
    int t1112;
    int t1115;
    double t58;
    int t1119;
    int t1122;
    int t1123;
    int t1126;
    int t1127;
    int t1128;
    int t1134;
    int t1191;
    int t1192;
    int t1138;
    int t1139;
    int t1141;
    int t1142;
    int t1144;
    int t1145;
    float t70;
    int t1150;
    int t1154;
    int t1158;
    int t1162;
    int t1163;
    int t1164;
    int t1167;
    int t1171;
    int t1172;
    int t1175;
    int t1179;
    int t1184;
    int t1187;
    int t1193;
    int t98;
    t1003 = (int)((int)(self));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 40) == (unsigned char)1) {
        *(unsigned char*)((char*)(t1003) + 40) = (unsigned char)((int)0);
        t1006 = (int)SP::GameTimeManager();
        t1009 = (int)(t1006);
        t1010 = (int)((SP::cGameTimeManager*)(t1009))->DecPauseGate(79640742);
        if ((int)*(int*)((char*)(t1003) + 760) != (int)0) {
            t1013 = (int)SP::NounManager();
            t1016 = (int)(t1013);
            t1017 = (int)((C_00b21340*)(t1016))->FUN_00b21340((unsigned int)((int)&FUN_00cd7d10), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00accbb0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)&g_classKey18c6d19));
            t1020 = (int)(t1017 + (int)4);
            t1021 = (int)((int)&v_l20);
            ((C_00ba95a0*)(t1021))->FUN_00ba95a0((unsigned int)(t1020));
            t1025 = (int)((*(int*)&v_l20[0]));
            t1026 = (int)((*(int*)&v_l20[1]));
            t1027 = (int)(t1025);
            if (t1025 != t1026) {
                do {
                    t1028 = (int)(*(int*)((char*)(t1027)));
                    t1029 = (int)(*(int*)((char*)(t1028) + 656));
                    if (t1029 != (int)0) {
                        ((PlannerShutdown*)(t1029))->Shutdown();
                    }
                    t1027 = (int)(t1027 + (int)4);
                } while (t1027 != t1026);
            }
            t1033 = (int)(*(int*)((char*)(t1003) + 760));
            t1034 = (int)(t1033 + (int)24);
            t1035 = (int)(t1003);
            t1010 = (int)((C_00cd43e0*)(t1035))->FUN_00cd43e0((unsigned int)(t1034));
            t1038 = (int)(*(int*)((char*)(t1003) + 760));
            if (t1038 != (int)0) {
                *(int*)((char*)(t1003) + 760) = (int)((int)0);
                t1010 = (int)((il2c_vc0*)(t1038))->s2();
            }
            t1043 = (int)(t1025);
            if ((unsigned int)(t1025) < (unsigned int)(t1026)) {
                do {
                    t1044 = (int)(*(int*)((char*)(t1043)));
                    if (t1044 != (int)0) {
                        t1010 = (int)((il2c_vc1*)(t1044))->s1();
                    }
                    t1043 = (int)(t1043 + (int)4);
                } while ((unsigned int)(t1043) < (unsigned int)(t1026));
            }
            if (t1025 != (int)0) {
                if ((int)*(int*)((char*)(t1025) - 4) != (int)0) {
                    operator delete[]((void*)t1025);
                }
            }
        }
        return (int)(t1010);
    }
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 41) == (unsigned char)1) {
        *(unsigned char*)((char*)(t1003) + 41) = (unsigned char)((int)0);
        t1055 = (int)SP::GameTimeManager();
        t1058 = (int)(t1055);
        t1010 = (int)((SP::cGameTimeManager*)(t1058))->DecPauseGate(79640742);
        if ((int)*(int*)((char*)(t1003) + 760) == (int)0) {
            return (int)(t1010);
        }
        t1010 = (int)FUN_00b3d280();
        if (t1010 != (int)0) {
            *(unsigned char*)((char*)(t1010) + 868) = (unsigned char)((int)1);
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1003) + 929) == (unsigned char)0) {
            ((C_00e3e350*)(((int)FUN_00b3d410())))->FUN_00e3e350((unsigned int)((int)1), (unsigned int)((int)g_01654c04), (unsigned int)((int)1));
            t1010 = (int)((PaintSystemHost*)SP::GameModeManager())->SetPlayMode((int)g_01654c04);
        }
        t1076 = (int)(*(int*)((char*)(t1003) + 760));
        if (t1076 == (int)0) {
            return (int)(t1010);
        }
        *(int*)((char*)(t1003) + 760) = (int)((int)0);
        t42 = (int)((il2c_vc2*)(t1076))->s2();
        return (int)(t42);
    }
    t1083 = (int)(*(int*)((char*)(t1003) + 908));
    t1084 = (int)(*(int*)((char*)(t1003) + 572));
    t1010 = (int)((C_00ccef10*)(t1084))->FUN_00ccef10((unsigned int)(t1083));
    *(int*)((char*)(t1003) + 908) = (int)((int)(-1));
    if ((int)*(int*)((char*)(t1003) + 760) == (int)0) {
        return (int)(t1010);
    }
    t1087 = (int)SP::NounManager();
    t1090 = (int)(t1087);
    t1091 = (int)((C_00bfc5f0*)(t1090))->FUN_00bfc5f0();
    t1094 = (int)(t1091);
    t1095 = (int)(t1094);
    t1096 = (int)((S_00c8e820*)(t1095))->get((int)0);
    t101 = (int)(t1096);
    t1100 = (int)(*(int*)((char*)(t1003) + 760));
    t1101 = (int)(t1100 + (int)24);
    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->UpdateProfile((SP::cSpeciesProfile_s004d_f2d0*)(t101), *(const EA::ResourceMan::Key*)(t1101));
    t1112 = (int)((il2c_vc3*)((t1094 + (int)(288))))->s11();
    t1115 = (int)(t1094);
    t58 = (double)sqrt((double)((((float)*(float*)((char*)(t1112) + 8) * (float)*(float*)((char*)(t1112) + 8)) + (((float)*(float*)((char*)(t1112) + 4) * (float)*(float*)((char*)(t1112) + 4)) + ((float)*(float*)((char*)(t1112)) * (float)*(float*)((char*)(t1112)))))));
    ((C_00c99550*)(t1115))->FUN_00c99550((float)((t58)));
    t1119 = (int)SP::NounManager();
    t1122 = (int)(t1119);
    t1123 = (int)((C_00f67d90*)(t1122))->FUN_00f67d90();
    t1126 = (int)(*(int*)((char*)(t1003) + 760));
    t1127 = (int)(*(int*)((char*)(t1126) + 52));
    t1128 = (int)(t1123);
    ((cTerrainSphere_s00cd8070*)(t1128))->FUN_00c79f00((int)90006325, (int)(t1127));
    t1134 = (int)(t1094);
    t1010 = (int)((il2c_vc4*)(t1134))->s36();
    t1191 = (int)(*(int*)((char*)(t1010)));
    t1192 = (int)(t1010);
    if (t1191 != (int)*(int*)((char*)(t1010) + 4)) {
        do {
            t1138 = (int)(*(int*)((char*)(t1191)));
            t1139 = (int)(*(int*)((char*)(t101) + 1340));
            t1141 = (int)(*(int*)((char*)(t1138) + 192));
            t1142 = (int)(t1138 + (int)192);
            *(int*)((char*)(t1138) + 2852) = (int)(t1139);
            t1144 = (int)(t1138);
            t1145 = (int)(t1141 + (int)64);
            t70 = (float)((il2c_vc5*)(t1144))->s32((int)((int)1));
            t1150 = (int)(t1142);
            (((il2c_gm6*)(t1150))->*(*(il2c_gp6*)&(*(int*)((char*)(t1145)))))((float)(t70));
            t1154 = (int)(t1138);
            ((C_00c21bf0*)(t1154))->FUN_00c21bf0((unsigned int)((int)1), (unsigned int)((int)1));
            t1158 = (int)(t1138);
            ((C_00c0bbe0*)(t1158))->FUN_00c0bbe0();
            t1162 = (int)(*(int*)((char*)(t1003) + 576));
            t1163 = (int)(t1138);
            t1164 = (int)((C_00c22dc0*)(t1163))->FUN_00c22dc0();
            t1167 = (int)(t1162);
            ((::cTribeDisplayStrategy*)(t1167))->SetCreaturePosseIcon((void*)(t1138), (int)(t1164));
            t1171 = (int)(*(int*)((char*)(t1138) + 2888));
            t1172 = (int)((C_00bca0c0*)(t1171))->FUN_00bca0c0((unsigned int)((int)5), (unsigned int)((int)0), (unsigned int)(t1138), (unsigned int)((int)0));
            if (t1172 != (int)(-1)) {
                t1175 = (int)(*(int*)((char*)(t1138) + 2888));
                ((C_00bca040*)(t1175))->FUN_00bca040((unsigned int)(t1172));
            }
            t1179 = (int)(t1138);
            t1184 = (int)((C_00c0f9b0*)((int)(t1138)))->FUN_00c0f9b0((unsigned int)((int)((C_00c22820*)(t1179))->FUN_00c22820()), (unsigned int)((int)0));
            t1187 = (int)(t1138);
            ((C_00c14070*)(t1187))->FUN_00c14070((unsigned int)(t1184));
            t1010 = (int)(t1191 + (int)4);
            t1191 = (int)(t1010);
        } while (t1010 != (int)*(int*)((char*)(t1192) + 4));
    }
    t1193 = (int)(*(int*)((char*)(t1003) + 760));
    if (t1193 == (int)0) {
        return (int)(t1010);
    }
    *(int*)((char*)(t1003) + 760) = (int)((int)0);
    t98 = (int)((il2c_vc7*)(t1193))->s2();
    return (int)(t98);
}
}  // namespace ns_00cdcb10

// ---- verbatim port of the 0x00cdce40 original from slice s00cdc8b0 ----
namespace port_00cdce40 {
static inline void Swap(unsigned short*& a, unsigned short*& b)
{
    unsigned short* const temp = a;
    a = b;
    b = temp;
}
// eastl::basic_string<char16_t>
struct String16 {
    unsigned short* mpBegin;
    unsigned short* mpEnd;
    unsigned short* mpCapacity;
    int             mnAllocator;
    void swap(String16& x)
    {
        Swap(mpBegin, x.mpBegin);
        Swap(mpEnd, x.mpEnd);
        Swap(mpCapacity, x.mpCapacity);
    }
};
struct Target {
    String16 mName;
    float    mfValue;               // +0x10
    int      mnKey;                 // +0x14
    int      mnOwner;               // +0x18
};
// eastl::vector
struct TargetVector {
    Target* mpBegin;
    Target* mpEnd;
    Target* mpCapacity;
    Target* erase(Target* first, Target* last);                     // 0x00cdb190
    void    push_back() { ((cVec1c*)this)->FUN_00cdb430(); }                                            // 0x00cdb430
    void    clear() { erase(mpBegin, mpEnd); }
    Target& back() { return mpEnd[-1]; }
};
struct Creature {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual float GetValue(int n) = 0;                              // +0x80
    int      mnData004[711];
    int      mnOwner;               // +0xb20
    int      mnDatab24[5];
    String16 mName;                 // +0xb38
    int GetKey();                                                   // 0x00c0c1a0
};
struct CreatureVector {
    Creature** mpBegin;
    Creature** mpEnd;
    unsigned  size() const { return (unsigned)(mpEnd - mpBegin); }
    Creature* operator[](unsigned n) const { return mpBegin[n]; }
};
struct Strategy {
    int          mnData000[193];
    TargetVector mTargets;          // +0x304
    void SetTargets(Creature* pCreature, const CreatureVector& creatures);
};

// @ 0x00cdce40
void Strategy::SetTargets(Creature* pCreature, const CreatureVector& creatures)
{
    mTargets.clear();
    mTargets.push_back();
    Target& target = mTargets.back();
    target.mName.swap(pCreature->mName);
    target.mnKey = pCreature->GetKey();
    target.mnOwner = pCreature->mnOwner;
    const unsigned nCreatures = creatures.size();
    for (unsigned i = 0; i < nCreatures; ++i) {
        Creature* const pOther = creatures[i];
        mTargets.push_back();
        Target& target = mTargets.back();
        target.mName.swap(pOther->mName);
        target.mnKey = pOther->GetKey();
        target.mnOwner = pOther->mnOwner;
        target.mfValue = pOther->GetValue(0);
    }
}
}  // namespace port_00cdce40

// ---- moved from slice s00cdcf70 (tool-lifted, non-matching); stand-ins kept in their own namespace.
// The comma-separated virtual declarations preserve the exact vtable slot indices the lifter used.
namespace SP { extern "C" void* CivModeStrategy() throw(...); }   // 0x00cf74c0
struct Counted_s0047_8930;
struct RefPtr { RefPtr& operator=(Counted_s0047_8930* p); };  // 0x00478db0 (defined in SPGonzago/InteractionAgent.cpp)
namespace ns_00cdcf70 {
struct il2c_vc0_s00cdcf70 { virtual void s0(), s1(), s2(), s3(int); };
struct il2c_vc1_s00cdcf70 { virtual void s0(), s1(); };
struct il2c_vc2_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(); virtual int s11(); };
struct il2c_vc3_s00cdcf70 { virtual void s0(), s1(), s2(); virtual int s3(int, int, int); };
struct il2c_vc4_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(); virtual int s12(); };
struct il2c_vc5_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(), s43(), s44(), s45(), s46(), s47(), s48(), s49(), s50(), s51(), s52(), s53(), s54(), s55(), s56(), s57(), s58(), s59(), s60(), s61(), s62(), s63(), s64(), s65(), s66(), s67(), s68(), s69(), s70(), s71(), s72(), s73(), s74(), s75(), s76(), s77(), s78(), s79(), s80(), s81(), s82(), s83(), s84(), s85(), s86(), s87(), s88(), s89(), s90(); virtual void s91(int, int); };
struct il2c_vc6_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(), s43(), s44(); virtual void s45(int, int); };
struct il2c_vc7_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(), s43(), s44(), s45(); virtual void s46(int, float); };
struct il2c_vc8_s00cdcf70 { virtual void s0(), s1(); };
struct il2c_vc9_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(); virtual int s11(int, int, int); };
struct il2c_vc10_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(); virtual void s6(int); };
struct il2c_vc11_s00cdcf70 { virtual void s0(), s1(), s2(int); };
struct il2c_vc12_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(); virtual int s43(); };
struct il2c_vc13_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(); virtual int s43(); };
struct il2c_vc14_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(); virtual int s43(); };
struct il2c_vc15_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(); virtual int s43(); };
struct il2c_vc16_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(), s43(), s44(), s45(), s46(); virtual int s47(); };
struct il2c_vc17_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29(), s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39(), s40(), s41(), s42(), s43(), s44(), s45(); virtual void s46(int); };
struct il2c_vc18_s00cdcf70 { virtual void s0(); };
struct il2c_vc19_s00cdcf70 { virtual void s0(), s1(); };
struct il2c_vc20_s00cdcf70 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9(), s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19(), s20(); virtual void s21(int); };
struct il2c_vc21_s00cdcf70 { virtual void s0(); virtual int s1(); };
struct il2c_vc22_s00cdcf70 { virtual void s0(); virtual int s1(); };

extern "C" unsigned char g_01477274[];
extern "C" unsigned char g_01477800[];
extern "C" unsigned char g_01477808[];
extern "C" unsigned char g_01477810[];
extern "C" unsigned char g_0169b328[];
extern "C" unsigned char g_0169b34c[];
extern "C" unsigned char g_0169b350[];
extern "C" unsigned char g_0169b354[];
extern "C" int __cdecl FUN_0067cab0(...);
struct C_00ad79d0_s00cdcf70 { void FUN_00ad79d0(unsigned int, unsigned int); };
struct C_00bfc5f0_s00cdcf70 { int FUN_00bfc5f0() { return (int)((SP::cGameNounManager*)this)->GetPlayerTribe(); } };
struct C_00c8fed0_s00cdcf70 { int FUN_00c8fed0(); };
struct C_00f67d90_s00cdcf70 { __forceinline int FUN_00f67d90() { return (int)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };
// FUN_00b3d300 / FUN_00b3d4d0 / FUN_00b3d520 / FUN_0067ddd0 / FUN_00cdb8b0 are already declared above.

// @ 0x00cdcf70
extern "C" void __fastcall FUN_00cdcf70(char* self, int edx_unused)
{
    int v_l176[5];
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1011;
    int t1015;
    int t1019;
    int t1025;
    int t1033;
    int t1036;
    int t1037;
    int t1040;
    int v_l196;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1049;
    int t1052;
    int t1053;
    int t1054;
    int v_l116;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1065;
    float t1069;
    int t1070;
    int t1071;
    int t1072;
    int v_l156[9];
    int t1078;
    int t1079;
    int t1082;
    int t1083;
    int t1084;
    int t1085;
    int v_l96[9];
    int v_l188[3];
    int t1090;
    int t1091;
    int t1095;
    int t1096;
    int t1097;
    int t1101;
    int t1108;
    int t1109;
    int t1116;
    int v_l192;
    int t1120;
    int t1123;
    int t1124;
    int t1126;
    int t1133;
    int t1134;
    int t1135;
    float t1138;
    float t1139;
    int t1140;
    float t1141;
    int t1142;
    float t1143;
    int t1144;
    int t1148;
    int t1149;
    int t1150;
    int t1151;
    int t1152;
    int t1153;
    int t1154;
    int t1157;
    int t1159;
    int t1163;
    int t1166;
    int t1170;
    int t1176;
    int t1179;
    int t1180;
    int t1184;
    int t1185;
    int t1187;
    int t1190;
    int t1192;
    int t1193;
    int t1195;
    int t1197;
    int t1198;
    int t1203;
    int t1204;
    int t1207;
    int t1210;
    int t1211;
    int t1214;
    int t1215;
    int t1216;
    int t1217;
    int t1218;
    int t1220;
    int t1222;
    int t1226;
    int t1227;
    int t1228;
    int t1229;
    int t1232;
    int t1243;
    int t1249;
    int t1253;
    int t1254;
    int t1258;
    int t1263;
    int t1264;
    int t1265;
    int v_l48[12];
    float t1269;
    float t1270;
    float t1271;
    float t1272;
    float t1273;
    float t1274;
    float t1275;
    float t1276;
    float t1277;
    float t1278;
    float t1279;
    float t1280;
    float v_l108;
    float t1281;
    float t1282;
    float v_l104;
    float t1283;
    float t79;
    float t1284;
    float t80;
    float v_l120;
    int t1287;
    double t82;
    double t86;
    float t1288;
    float t1289;
    int t1290;
    float t1291;
    int t1292;
    int t1296;
    int t1300;
    int t1301;
    int t1304;
    int t1305;
    int t1306;
    int t1307;
    int t1313;
    int t1317;
    int t1321;
    int t1322;
    int t1323;
    int t1329;
    int t1333;
    int t1340;
    float t111;
    float t1347;
    int t114;
    int t1351;
    int t1355;
    int t1361;
    int t1364;
    t1003 = (int)((int)(self));
    t1004 = (int)SP::NounManager();
    t1007 = (int)(t1004);
    t1008 = (int)((C_00bfc5f0_s00cdcf70*)(t1007))->FUN_00bfc5f0();
    t1011 = (int)(t1008);
    (*(int*)&v_l188[2]) = (int)(t1011);
    ((cSPUICursorManager*)(((int)FUN_0067cab0())))->SetLocalCursor((unsigned int)((int)4098));
    t1019 = (int)(*(int*)((char*)(t1003) + 920));
    if (t1019 != (int)0) {
        ((il2c_vc0_s00cdcf70*)(t1019))->s3((int)((int)1));
        t1025 = (int)(*(int*)((char*)(t1003) + 920));
        if (t1025 != (int)0) {
            *(int*)((char*)(t1003) + 920) = (int)((int)0);
            ((il2c_vc1_s00cdcf70*)(t1025))->s1();
        }
    }
    t1033 = (int)(t1011 + (int)288);
    t1036 = (int)(t1033);
    (*(int*)&v_l188[1]) = (int)(t1033);
    t1037 = (int)((il2c_vc2_s00cdcf70*)(t1036))->s11();
    t1040 = (int)(t1037);
    v_l196 = (int)(t1040);
    t1041 = (int)FUN_00b3d520();
    t1044 = (int)(t1041);
    t1045 = (int)SP::NounManager();
    t1048 = (int)(t1045);
    t1049 = (int)((C_00f67d90_s00cdcf70*)(t1048))->FUN_00f67d90();
    t1052 = (int)(*(int*)((char*)(t1049) + 4432));
    t1053 = (int)(*(int*)((char*)(t1049) + 4436));
    t1054 = (int)(*(int*)((char*)(t1049) + 4440));
    v_l116 = (int)(t1053);
    t1057 = (int)(t1044);
    t1058 = (int)((il2c_vc3_s00cdcf70*)(t1057))->s3((int)(t1052), (int)(t1054), (int)((int)0));
    t1061 = (int)(t1058);
    t1062 = (int)::SP::CivModeStrategy();
    t1065 = (int)(t1062 + (int)260);
    ((::RefPtr*)(t1065))->operator=((::Counted_s0047_8930*)(t1061));
    t1069 = (float)((float)(1.0f));
    t1070 = (int)((int)0);
    *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)(t1070));
    t1071 = (int)((int)0);
    t1072 = (int)((int)&v_l156);
    *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((unsigned short)(t1071));
    (*(float*)&v_l176[4]) = (float)(t1069);
    ((rw::math::fpu::Matrix33Template<float, 0>*)(t1072))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)&gDefaultRotation);
    t1078 = (int)(t1033);
    t1079 = (int)((il2c_vc4_s00cdcf70*)(t1078))->s12();
    t1082 = (int)(*(int*)((char*)(t1040) + 4));
    t1083 = (int)(*(int*)((char*)(t1040)));
    *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)((*(int*)&v_l176[0])) | (unsigned short)4);
    *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l176 + 2)) + (unsigned short)1);
    (*(int*)&v_l176[2]) = (int)(t1082);
    (*(int*)&v_l176[1]) = (int)(t1083);
    t1084 = (int)(*(int*)((char*)(t1040) + 8));
    t1085 = (int)((int)&v_l96);
    (*(int*)&v_l188[0]) = (int)(t1079);
    (*(int*)&v_l176[3]) = (int)(t1084);
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)(t1085), *(const rw::math::fpu::QuaternionTemplate<float, 0>*)(t1079));
    t1090 = (int)((int)&v_l96);
    t1091 = (int)((int)&v_l156);
    memcpy((void*)(t1091), (const void*)(t1090), (unsigned int)((int)36));
    *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)((*(int*)&v_l176[0])) | (unsigned short)2);
    t1095 = (int)((int)&v_l176);
    t1096 = (int)((int)1);
    *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l176 + 2)) + (unsigned short)(t1096));
    t1097 = (int)(t1061 + (int)8);
    ((cSPTransform*)(t1097))->operator=(*(const cSPTransform*)(t1095));
    t1101 = (int)(*(int*)((char*)(t1061)));
    ((il2c_vc5_s00cdcf70*)(t1101))->s91((int)(t1061), (int)(t1096));
    *(int*)((char*)(t1061) + 4) |= t1096;
    t1108 = (int)((int)0);
    t1109 = (int)(t1044);
    ((il2c_vc6_s00cdcf70*)(t1109))->s45((int)(t1061), (int)(t1108));
    t1116 = (int)(t1044);
    ((il2c_vc7_s00cdcf70*)(t1116))->s46((int)(t1061), (float)((float)(3.402823466e38f)));
    v_l192 = (int)(t1108);
    t1120 = (int)::SP::EffectsManager();
    t1123 = (int)(t1120);
    t1124 = (int)(v_l192);
    if (t1124 != t1108) {
        v_l192 = (int)(t1108);
        t1126 = (int)(t1124);
        ((il2c_vc8_s00cdcf70*)(t1126))->s1();
    }
    t1133 = (int)((int)&v_l192);
    t1134 = (int)(t1123);
    t1135 = (int)((il2c_vc9_s00cdcf70*)(t1134))->s11((int)((int)1115524136), (int)(t1108), (int)(t1133));
    if ((unsigned char)(t1135) != (unsigned char)0) {
        t1138 = (float)((float)(*(float*)g_0169b34c));
        *(float*)&v_l176[1] = (float)(t1138);
        t1139 = (float)((float)(*(float*)g_0169b350));
        t1140 = (int)((int)0);
        *(float*)&v_l176[2] = (float)(t1139);
        t1141 = (float)((float)(*(float*)g_0169b354));
        t1142 = (int)((int)0);
        *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((unsigned short)(t1140));
        *(float*)&v_l176[3] = (float)(t1141);
        t1143 = (float)((float)(1.0f));
        t1144 = (int)((int)&v_l156);
        *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)(t1142));
        (*(float*)&v_l176[4]) = (float)(t1143);
        ((rw::math::fpu::Matrix33Template<float, 0>*)(t1144))->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)g_0169b328);
        t1148 = (int)(v_l196);
        t1149 = (int)(*(int*)((char*)(t1148)));
        t1150 = (int)(*(int*)((char*)(t1148) + 4));
        *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)((*(int*)&v_l176[0])) | (unsigned short)4);
        *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l176 + 2)) + (unsigned short)1);
        (*(int*)&v_l176[1]) = (int)(t1149);
        t1151 = (int)(*(int*)((char*)(t1148) + 8));
        t1152 = (int)((*(int*)&v_l188[0]));
        (*(int*)&v_l176[2]) = (int)(t1150);
        t1153 = (int)((int)&v_l96);
        (*(int*)&v_l176[3]) = (int)(t1151);
        t1154 = (int)&SP::QuaternionToMatrix(*(rw::math::fpu::Matrix33Template<float, 0>*)(t1153), *(const rw::math::fpu::QuaternionTemplate<float, 0>*)(t1152));
        t1157 = (int)(t1154);
        t1159 = (int)((int)&v_l156);
        memcpy((void*)(t1159), (const void*)(t1157), (unsigned int)((int)36));
        t1163 = (int)(v_l192);
        *(unsigned short*)&v_l176[0] = (unsigned short)((unsigned short)((*(int*)&v_l176[0])) | (unsigned short)2);
        *(unsigned short*)((char*)&v_l176 + 2) = (unsigned short)((*(unsigned short*)((char*)&v_l176 + 2)) + (unsigned short)1);
        t1166 = (int)((int)&v_l176);
        ((il2c_vc10_s00cdcf70*)(t1163))->s6((int)(t1166));
        t1170 = (int)(v_l192);
        ((il2c_vc11_s00cdcf70*)(t1170))->s2((int)((int)0));
    }
    t1176 = (int)((*(int*)&v_l188[2]));
    t1179 = (int)(t1176);
    t1180 = (int)((il2c_vc12_s00cdcf70*)(t1179))->s43();
    t1184 = (int)(t1180 + (int)52);
    t1185 = (int)(t1184);
    t1187 = (int)((il2c_vc13_s00cdcf70*)(t1185))->s43();
    *(int*)((char*)(t1187) + 4) &= (int)(-2);
    t1190 = (int)(*(int*)((char*)(t1176) + 528));
    t1192 = (int)(*(int*)((char*)(t1176) + 532));
    (*(int*)&v_l188[2]) = (int)(t1192);
    if (t1190 != t1192) {
        do {
            t1193 = (int)(*(int*)((char*)(t1190)));
            t1195 = (int)(t1193 + (int)52);
            t1197 = (int)(t1195);
            t1198 = (int)((il2c_vc14_s00cdcf70*)(t1197))->s43();
            if (t1198 != (int)0) {
                t1203 = (int)(t1195);
                t1204 = (int)((il2c_vc15_s00cdcf70*)(t1203))->s43();
                t1207 = (int)(t1204 + (int)4);
                *(int*)((char*)(t1207)) &= (int)(-2);
            }
            t1190 = (int)(t1190 + (int)4);
        } while (t1190 != (*(int*)&v_l188[2]));
    }
    t1210 = (int)(t1176);
    t1211 = (int)((il2c_vc16_s00cdcf70*)(t1210))->s47();
    t1214 = (int)(t1211);
    t1215 = (int)(*(int*)((char*)(t1214)));
    t1216 = (int)(*(int*)((char*)(t1214) + 4));
    t1217 = (int)(t1216 - t1215);
    t1218 = (int)(t1217 >> (int)2);
    if ((unsigned int)(t1218) > (unsigned int)0) {
        do {
            t1220 = (int)(*(int*)((char*)(t1215)));
            t1222 = (int)(t1176);
            ((il2c_vc17_s00cdcf70*)(t1222))->s46((int)(t1220));
            t1215 = (int)(*(int*)((char*)(t1214)));
            t1226 = (int)(*(int*)((char*)(t1214) + 4));
            t1227 = (int)(t1226 - t1215);
            t1228 = (int)(t1227 >> (int)2);
        } while ((unsigned int)(t1228) > (unsigned int)0);
    }
    t1229 = (int)(*(int*)((char*)(t1176) + 608));
    if (t1229 != (int)0) {
        t1232 = (int)(t1229);
        ((il2c_vc18_s00cdcf70*)(t1232))->s0();
    }
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)(t1229));
    t1243 = (int)(*(int*)((char*)(t1176) + 608));
    if (t1243 != (int)0) {
        *(int*)((char*)(t1176) + 608) = (int)((int)0);
        ((il2c_vc19_s00cdcf70*)(t1243))->s1();
    }
    t1249 = (int)(t1176);
    ((SP::cTribe_s00c8_fbb0*)(t1249))->FUN_00c90470();
    t1253 = (int)(t1176);
    t1254 = (int)((C_00c8fed0_s00cdcf70*)(t1253))->FUN_00c8fed0();
    t1258 = (int)(t1254);
    ((il2c_vc20_s00cdcf70*)(t1258))->s21((int)((int)0));
    t1263 = (int)((*(int*)&v_l188[0]));
    t1264 = (int)(v_l196);
    t1265 = (int)((int)&v_l48);
    ((C_00ad79d0_s00cdcf70*)(t1265))->FUN_00ad79d0((unsigned int)(t1264), (unsigned int)(t1263));
    t1269 = (float)(*(float*)((char*)(t1061) + 108));
    t1270 = (float)((float)(0.5f));
    (*(float*)&v_l48[8]) = (float)(t1269);
    t1271 = (float)(*(float*)((char*)(t1061) + 112));
    t1272 = (float)(*(float*)((char*)(t1061) + 116));
    t1273 = (float)(*(float*)((char*)(t1061) + 124));
    t1274 = (float)(*(float*)((char*)(t1061) + 128));
    t1275 = (float)(t1273 + t1271);
    t1276 = (float)(t1275 * t1270);
    t1277 = (float)(t1274 + t1272);
    t1278 = (float)(t1277 * t1270);
    t1279 = (float)(*(float*)((char*)(t1061) + 124));
    t1280 = (float)(t1279 - t1276);
    v_l108 = (float)(t1280);
    t1281 = (float)(*(float*)((char*)(t1061) + 128));
    t1282 = (float)(t1281 - t1278);
    v_l104 = (float)(t1282);
    t1283 = (float)(t1272 - t1278);
    t79 = (float)(v_l104 * v_l104);
    *(float*)&(v_l116) = (float)(t1283);
    t1284 = (float)(t1271 - t1276);
    t80 = (float)(v_l108 * v_l108);
    v_l120 = (float)(t1284);
    t1287 = (int)((int)&v_l196);
    t82 = (double)sqrt((double)((t79 + t80)));
    *(float*)&v_l188[0] = (float)(t82);
    t86 = (double)sqrt((double)((((*(float*)&v_l116) * (*(float*)&v_l116)) + (v_l120 * v_l120))));
    *(float*)&(v_l196) = (float)(t86);
    if (!(t86 > t82)) {
        t1287 = (int)((int)&v_l188);
    }
    t1288 = (float)(*(float*)((char*)(t1287)));
    (*(float*)&v_l48[7]) = (float)(t1288);
    t1289 = (float)((*(float*)&v_l196));
    t1290 = (int)((int)&v_l196);
    if (!(t1289 > (*(float*)&v_l188))) {
        t1290 = (int)((int)&v_l188);
    }
    t1291 = (float)(*(float*)((char*)(t1290)));
    t1292 = (int)((int)&v_l48);
    (*(float*)&v_l48[8]) = (float)(t1291);
    ((Ns00ae08b0::cTriggerMgr*)FUN_00b3d4d0())->PostAction(1724394531, t1292, 0);
    t1300 = (int)(t1176);
    t1301 = (int)((SP::cTribe_s00c8_fbb0*)(t1300))->GetChieftain();
    t1304 = (int)((*(int*)&v_l188[1]));
    t1305 = (int)((int)&v_l96);
    t1306 = (int)(t1301);
    t1307 = (int)((CamInfo*)(t1305))->initDefault((void*)(t1304));
    ((Ns00ae08b0::cTriggerMgr*)FUN_00b3d4d0())->PostAction(64485642, t1307, 0);
    t1317 = (int)((int)&v_l96);
    ((CActTarget_s00ad_7ad0*)(t1317))->Dtor();
    if (t1306 != (int)0) {
        t1321 = (int)(t1306 + (int)192);
    } else {
        t1321 = (int)((int)0);
    }
    t1322 = (int)((int)&v_l96);
    t1323 = (int)((CamInfo*)(t1322))->initDefault((void*)(t1321));
    ((Ns00ae08b0::cTriggerMgr*)FUN_00b3d4d0())->PostAction(-849408860, t1323, 0);
    t1333 = (int)((int)&v_l96);
    ((CActTarget_s00ad_7ad0*)(t1333))->Dtor();
    ((SP::cCinematicManager*)FUN_00b3d4d0())->SetEnabled(true);
    t111 = (float)FUN_00cdb8b0();
    *(float*)&v_l188[1] = (float)(t111);
    if (!(t111 >= (float)(0.33333334f))) {
        t1347 = (float)((*(float*)&v_l188[1]));
        if (!(t1347 >= (float)(-0.33333334f))) {
            t114 = (int)((int)g_01477810);
        } else {
            t114 = (int)((int)g_01477800);
        }
    } else {
        t114 = (int)((int)g_01477808);
    }
    ((cTriggerMgr*)FUN_00b3d4d0())->PostTrigger((int)g_01477274, 1, 0, (unsigned int*)t114, 0, 0);
    t1355 = (int)((int)&v_l48);
    ((CActTarget_s00ad_7ad0*)(t1355))->Dtor();
    if (t1229 != (int)0) {
        t1361 = (int)(t1229);
        ((il2c_vc21_s00cdcf70*)(t1361))->s1();
    }
    t1364 = (int)(v_l192);
    if (t1364 != (int)0) {
        ((il2c_vc22_s00cdcf70*)(t1364))->s1();
    }
    return;
}
}  // namespace ns_00cdcf70

// @ 0x00cdd500
void cTribeModeStrategy_s00cd_d500::PreGameModeTransition(u32 previousMode, u32 newMode)
{
    if (GetMode() == newMode)
        return;

    SetMode(newMode);
    BehaviorManager()->mSink_04.OnModeChange(previousMode, newMode);

    if (previousMode == 0x1654c02) {
        ((cEffectsManager*)SP::EffectsManager())->Clear(9, 0);
        RefreshUITooltips();
        if (newMode != 0xdbdba1 && newMode != 0x1654c06)
            FUN_00cd49a0();

        if (mpEditorHost_230) {
            if (newMode == 0xdbdba1) {
                cCommunityEditor* const pEditor = mpEditorHost_230->mpEditor_5c;
                if (pEditor && ((CommunityEditor_s00d0_9660*)pEditor)->IsActive()) {
                    mSavedEditorValue_380 = ((cCommunityEditor_s00d0_91c0*)pEditor)->GetActivePaletteCategoryIndex();
                    ((CE_s00d0_fcc0*)pEditor)->Deactivate(1, true);
                }
            } else {
                mpEditorHost_230->Shutdown();
                delete mpEditorHost_230;
                mpEditorHost_230 = 0;
            }
        }

        ((TribeStrategy*)mpDisplayStrategy_234)->SetInstancesVisible(false);
        ((TribeStrategy_s00cc_8ed0*)mpDisplayStrategy_234)->SetGlobalUIVisibility(0);

        if (newMode != 0xdbdba1) {
            if (mpDisplayStrategy_234) {
                ((cTribeDisplayStrategy_s00cc_d050*)mpDisplayStrategy_234)->Deactivate();
                if (mpDisplayStrategy_234) {
                    cReference* const pRef = (cReference*)&mpDisplayStrategy_234->mRef_3c;
                    mpDisplayStrategy_234 = 0;
                    pRef->Release();
                }
            }

            cSimTicker* const pTicker = (cSimTicker*)SP::SimTicker();
            FUN_00cc8b10()->Shutdown();
            pTicker->Remove(FUN_00cc8b10());
            ((Ns00ae6240::cCitySimulator*)FUN_00bd83e0())->PostMsg();
            pTicker->Remove(FUN_00bd83e0());
            ((cTickerClient*)SP::DramaManagerInstance())->Shutdown();
            pTicker->Remove(SP::DramaManagerInstance());

            ((cSaveObject*)mpSaveObject_388)->Stop();
            if (mpSaveObject_388) {
                cSaveObject* const pOld = (cSaveObject*)mpSaveObject_388;
                mpSaveObject_388 = 0;
                pOld->Release();
            }
        }

        if (SP::TextureManager_0067ddc0()) {
            ((cTextureQueue*)SP::TextureManager_0067ddc0())->SetActive(0);
            ((cTextureQueue*)SP::TextureManager_0067ddc0())->Stop();
        }

        cPlanet* const pPlanet = FUN_01021260_s00cd_d500();
        if (pPlanet && newMode == 0x1654c04) {
            cPlanetTree* const pTree = pPlanet->mpTree_13c;
            PlanetPopulation population;

            const s32 nPlants = pTree->mpEnd_0c0 - pTree->mpBegin_0bc;
            population.mPlants_20.reserve(nPlants);
            for (s32 i = 0; i < nPlants; ++i)
                population.mPlants_20.push_back(pTree->mpBegin_0bc[i]);

            const PtrVec_s00cd_d500<cNoun>& animals =
                ((NounVecOut<cNoun>*)NounManager_s00cd_d500()->GetGameDataVector((void (*)())CreateGameDataVector, Fn_00d3d420, (void (*)())FUN_00accc30, FUN_00b1e500, 0x1be418e))->mItems_04;
            population.mAnimals_34.reserve((u32)(animals.mpEnd - animals.mpBegin));
            for (cNoun **pIt = animals.mpBegin, **const pEnd = animals.mpEnd; pIt != pEnd; ++pIt) {
                cNoun* const pNoun = *pIt;
                if (!((cAnimalEntry*)pNoun)->IsDestroyed()) {
                    const cCell* const pCell = (const cCell*)pNoun->mpCell_a4;
                    if (pCell)
                        population.mAnimals_34.push_back(pCell->mPosition_504);
                }
            }
            population.mAnimals_34.RemoveDuplicates();

            FUN_00c71560(pPlanet, -9);
            FUN_00c73310(pPlanet);
            FUN_00c73330(pPlanet);
            UpdateStarItem(pPlanet->mpTree_13c, &population);
            (FUN_00c70c00(pPlanet) ? GetSimulation(pPlanet) : StartSimulation(pPlanet))->FUN_00c82f80();
        }
    } else if (newMode == 0x1654c02 && previousMode == 0xdbdba1) {
        cPoly* const pInput = GameInputManager();
        --((u32*)pInput)[0x110 / 4];
        ((TribeStrategy*)mpDisplayStrategy_234)->SetInstancesVisible(true);
        ((TribeStrategy_s00cc_8ed0*)mpDisplayStrategy_234)->SetGlobalUIVisibility(1);
    }

    switch (newMode) {
    case 0x1654c02:
    case 0x1654c04:
    case 0x1654c05:
    case 0x1654c08:
        g_1581208.Init();
        SP::cTribeTool::LoadTribeToolData();
        LoadTribeArchetypeData();
        break;
    }

    Refresh();
}

// @ 0x00cdd960
void FUN_00cdd960()
{
    void* pTribe = NounManager_s00cd_d500()->GetPlayerTribe();
    cGameNounManager_s00cd_d500* pMgr = NounManager_s00cd_d500();
    PtrVec_s00cd_d500<cNoun>* pItems =
        &((NounVecOut<cNoun>*)pMgr->GetGameDataVector(F_cd7d10, Fn_00d3d420, (void (*)())FUN_00accc30, FUN_00b1e500, 0x1be418e))->mItems_04;

    cNoun** pIt = pItems->mpBegin;
    cNoun** const pEnd = pItems->mpEnd;
    while (pIt != pEnd) {
        FUN_00cd4770((char*)*pIt, pTribe);
        ++pIt;
    }
}

// A counted reference to a property list, filled in by the property manager.
struct PropertyListRef {
    cPropertyList* mpList;

    __forceinline PropertyListRef() : mpList(0) {}
    __forceinline ~PropertyListRef()
    {
        if (mpList)
            mpList->Release();
    }
    // Drops the held list and gives the place for a new one.
    __forceinline cPropertyList** AsPPTypeParam()
    {
        if (mpList) {
            cPropertyList* const pOld = mpList;
            mpList = 0;
            pOld->Release();
        }
        return &mpList;
    }
};
__forceinline const float& Larger(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00cdd9c0
s32 FUN_00cdd9c0(bool bBuildInstances)
{
    s32 nCount = 0;
    PropertyListRef list;
    SP::PropertyManager()->GetPropertyList(0x535dc193, 0x2be764e2, list.AsPPTypeParam());

    cRenderEntity* const pEntity = ((cPlanetModel*)GetPlanetModel())->mpEntity_024;
    float fRadius = SP::GetPropertyFloat(list.mpList, 0x49b71de, gMinTribeRadius);
    fRadius = Larger(gMinTribeRadius, fRadius);
    cTerraformingManager* const pTerra = (cTerraformingManager*)GetTerraformingManager();

    const PtrVec_s00cd_d500<cNoun>& nouns =
        ((NounVecOut<cNoun>*)NounManager_s00cd_d500()->GetGameDataVector(F_cd7d10, Fn_00d3d420, FUN_00ace070, FUN_00b1e500, 0x36be27e))->mItems_04;
    for (cNoun **pIt = nouns.mpBegin, **pEnd = nouns.mpEnd; pIt != pEnd; ++pIt) {
        cNoun* const pNoun = *pIt;
        if (pNoun->mNounType_108 == 0x57f09e5e) {
            ++nCount;
            pNoun->mTerraformSlot_11c = ((SimSelf_s00bb_f630*)pTerra)->FUN_00bbf730((const int*)pNoun->mPlacement_034.GetPosition(), fRadius);
            if (bBuildInstances) {
                ModelInstance instance;
                ModelInstance::Matrix rotation;
                instance.SetRotation(*SP::Matrix3FromQuaternion(&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)pNoun->mPlacement_034.GetRotation()));
                instance.SetTranslation(*(const ModelInstance::Vector*)pNoun->mPlacement_034.GetPosition());
                pEntity->AddInstance(&instance, list.mpList);
            }
        }
    }

    const cSurfaceCellList& surface = *gSurfaceCellList;
    const u32 nCells = surface.mpEnd_30 - surface.mpBegin_2c;
    for (u32 i = 0; i < nCells; ++i)
        pTerra->AddSurfacePoint(&surface.mpBegin_2c[i], 0);
    pTerra->Commit();
    return nCount;
}

struct il2c_vc0_s00cddcf0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_0158125c[];
struct C_00b21340_s00cddcf0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d350(...);
extern "C" int __cdecl FUN_00c9afb0(...);
// @ 0x00cddcf0
void FUN_00cddcf0()
{
    int v_l12[3];
    int t1018;
    float v_l16 = (float)(float)(*(float*)g_0158125c);
    int t1007 = (int)((int(__cdecl*)(...))&FUN_00b3d300)();
    int t1008 = (int)((C_00b21340_s00cddcf0*)t1007)->FUN_00b21340((unsigned int)&FUN_00cd7d10, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00ace070, (unsigned int)&FUN_00b1e500, 57401982);
    int t1013 = t1008 + 4;
    int t1011 = *(int*)t1013;
    int t1012 = *(int*)((char*)t1013 + 4);
    if (t1011 != t1012) {
        do {
            t1013 = *(int*)t1011;
            if (*(int*)((char*)t1013 + 264) == 1475386974) {
                int t1016 = (int)&v_l12;
                t1013 = (int)((RayCast_s00b88770::cPlanetModel*)((int)FUN_00b3d350()))->RayCast((const Vec3*)(((il2c_vc0_s00cddcf0*)((t1013 + 52)))->s11()), (float)v_l16, (Vec3*)t1016, (float)((float)1), 1, 5);
                if ((unsigned char)t1013 != (unsigned char)0) {
                    t1013 = (int)FUN_00c9afb0((unsigned int)&v_l12, 1);
                }
            }
            t1011 = t1011 + 4;
        } while (t1011 != t1012);
    }
}

// @ 0x00cddda0
void cTribeModeStrategy_s00cd_d500::ContinueLoading()
{
    if (mpLoadingStrategy_240 != 0) {
        ((cTribeDisplayStrategy_s00cc_d050*)mpLoadingStrategy_240)->Deactivate();
        if (mpLoadingStrategy_240 != 0) {
            RefCounted* pRef = &mpLoadingStrategy_240->mRef_3c;
            mpLoadingStrategy_240 = 0;
            pRef->Release();
        }
    }

    cTribe_s00cd_d500* pTribe = (cTribe_s00cd_d500*)SP::NounManager()->GetPlayerTribe();
    if (pTribe != 0) {
        cPoly* pCursor = GetGameTerrainCursor_s00cd_d500();
        VTABLE_SLOT_CALL(void (__thiscall*)(cPoly*, u32), pCursor, 0x58)
            (pCursor, VTABLE_SLOT_CALL(u32 (__thiscall*)(cTribe_s00cd_d500*), pTribe, 0x94)(pTribe));
    }

    String16 name;
    name.SetEmpty();
    const SP::cSpeciesProfile* pProfile = (const SP::cSpeciesProfile*)((S_00c8e820*)pTribe)->get(0);
    pProfile->GetUiName(*(eastl::basic_string<wchar_t, eastl::allocator>*)&name);

    float fDistance = 0.0f;
    cNounScratch scratch((const cNounScratch&)((NounVecOut<cNoun>*)NounManager_s00cd_d500()->GetGameDataVector(F_cd7d10, Fn_00d3d420, F_accbb0, FUN_00b1e500, 0x18c6d19))->mItems_04);

    for (void** pIt = scratch.begin(); pIt != scratch.end(); ++pIt) {
        cNoun* pNoun = (cNoun*)*pIt;
        const Vec3* pCenter = pNoun->mWorkArea_120.GetCenter();
        pNoun->mWorkArea_120.Transform(pCenter);
        float fSq = pCenter->x * pCenter->x + pCenter->y * pCenter->y + pCenter->z * pCenter->z;
        if (pNoun->mWorkArea_120.IsPrime())
            fDistance = sqrtf(fSq);

        PtrVec_s00cd_d500<cPoly>& linked = pNoun->GetLinkedObjects();
        cPoly** pLinked = linked.mpBegin;
        cPoly** pLinkedEnd = linked.mpEnd;
        const bool bPrime = pNoun->mWorkArea_120.IsPrime();
        for (; pLinked != pLinkedEnd; ++pLinked) {
            cPoly* pEntry = *pLinked;
            if (pEntry == 0)
                continue;
            cPoly* pTool = VTABLE_SLOT_CALL(cPoly* (__thiscall*)(cPoly*, u32), pEntry, 0x0c)(pEntry, 0x4f176642);
            if (pTool == 0)
                continue;
            if (bPrime) {
                VTABLE_SLOT_CALL(void (__thiscall*)(cPoly*, const void*), pTool, 0xe4)(pTool, &gPrimeToolLabel);
                FUN_00c0d950(pTool, false);
            } else {
                const void* pColor = &SP::cSPIdentity::GetIDColor(pNoun->mPoliticalID_234);
                VTABLE_SLOT_CALL(void (__thiscall*)(cPoly*, const void*), pTool, 0xe4)(pTool, pColor);
                FUN_00c0d950(pTool, true);
            }
        }
    }

    for (void** pIt = scratch.mpBegin; pIt != scratch.mpEnd; ++pIt) {
        cTribe_s00cd_d500* pLoaded = (cTribe_s00cd_d500*)*pIt;
        pLoaded->UpdateGridAndHutArea(fDistance);
        pLoaded->ResetToolLayout();
        pLoaded->ReserveToolsSlots(true);
        ((cColorSet*)&pLoaded->mNamedInserter_230)->LoadNames((wstr*)&name);

        if (pLoaded == pTribe)
            pLoaded->mToolSlot_034.SetTool(pLoaded->mToolTree_238.Find(0xe)->mValue_14);
        else
            pLoaded->mToolSlot_034.SetTool(pLoaded->mToolTree_238.Find(0)->mValue_14);
    }

    FUN_00cdd9c0(false);
}

// @ 0x00cde160
bool cPlayer::Read(cIOStream* pStream)
{
    int32_t nVersion;
    EA::IO::IStream* const pVersionStream = StreamHandle(pStream);
    EA::IO::ReadInt32(pVersionStream, &nVersion, 1, 0);

    const bool bVersionOk = nVersion == 0x116dd1b;
    SP::cVarListSerializer serializer((char*)this - 0xc, (SP::cDataSerializerGeneric*)&g_0157f290,
                                      SP::cVarListSerializer::kSignature);
    const bool bRead = bVersionOk && serializer.Serialize(*(SP::cIObjectDatabaseIStream*)pStream);
    if (bRead) {
        u32 nRows;
        EA::IO::IStream* const pCountStream = StreamHandle(pStream);
        EA::IO::ReadInt32(pCountStream, (int32_t*)&nRows, 1, 0);
        mRows_020.Resize(nRows);

        for (u32 i = 0; i < nRows; ++i) {
            cPlayerRow& row = mRows_020.mpBegin[i];
            u32 nPoints;
            EA::IO::IStream* const pRowStream = StreamHandle(pStream);
            EA::IO::ReadInt32(pRowStream, (int32_t*)&nPoints, 1, 0);
            row.Resize(nPoints);
            for (u32 j = 0; j < nPoints; ++j) {
                cRowPoint& point = row.mpBegin[j];
                EA::IO::IStream* const pPointStream = StreamHandle(pStream);
                EA::IO::ReadInt32(pPointStream, &point.x, 3, 0);
            }
        }

        cSpaceInventory* const pInventory = mpInventory_190;
        if (pInventory != 0)
            pInventory->Configure(0xf71fa311, 0x4a5c4493, gSpaceInventoryFlags);
    }
    return bRead;
}

// ---- moved from slice s00cde2f0 (FUN_00cde2f0)
namespace G7 { void StageChangeHandler(unsigned int); }
static __forceinline void FUN_00ba58e0(void* tribe, int v) { ba5650::FUN_00ba58e0((ba5650::TelemetryObject*)tribe, v); }
namespace rw { namespace math { namespace fpu { template<class T, int N> struct Vector3Template; } } }
struct IVec; IVec* FUN_00e398e0(unsigned, rw::math::fpu::Vector3Template<float,0>*, rw::math::fpu::Vector3Template<float,0>*, rw::math::fpu::Vector3Template<float,0>*, unsigned, unsigned, unsigned);  // 0x00e398e0
extern "C" void Instance();                                  // 0x00bc30b0
namespace SP { void FUN_00cd9760(); }                                         // 0x00cd9760
void F_cd3f20(uint32_t idx);                                      // 0x00cd3f20
extern uint32_t g_164dc58;                                   // 0x0164dc58
extern "C" const char DAT_01472dac[];                        // 0x01472dac allocator name
struct cPlanetView_s00cde2f0 { uint8_t pad0[0x13c]; void* mp13c; };
struct cTribeObj_s00cde2f0 { uint8_t pad0[0x144]; uint32_t m144; };
struct cRefCounted_s00cde2f0 { virtual void AddRef(); virtual void Release(); };
struct cModelRef_s00cde2f0                                   // counted reference to the inventory
{
    cRefCounted_s00cde2f0* mp;
    cModelRef_s00cde2f0& operator=(cRefCounted_s00cde2f0* p)
    {
        if (p != mp)
        {
            cRefCounted_s00cde2f0* old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};
struct EffectKey_s00cde2f0
{
    uint32_t m00, m04, m08;
    EffectKey_s00cde2f0() : m00(0), m04(0), m08(0) {}
};
struct Property_s00cde2f0
{
    void*    mpData;                                          // +0x00
    uint8_t  pad04[0x0c];
    uint8_t  mFlags;                                          // +0x10
    uint8_t  pad11;
    uint16_t mType;                                           // +0x12
    __forceinline const void* Value() const { return (mFlags & 0x30) ? mpData : (mType ? this : 0); }
    __forceinline const uint32_t* GetUInt() const { return (mType == 0xa || mType == 0x10) ? (const uint32_t*)Value() : &g_164dc58; }
};
struct IPropertyList_s00cde2f0 : public B08 { virtual bool GetProperty(uint32_t id, Property_s00cde2f0*& result); };   // +0x24
static __forceinline uint32_t PropertyUInt_s00cde2f0(uint32_t id, uint32_t fallback)
{
    Property_s00cde2f0* property;
    if (DAT_01581288 && ((IPropertyList_s00cde2f0*)DAT_01581288)->GetProperty(id, property))
        return *property->GetUInt();
    return fallback;
}
template <class T> inline const T& Min_s00cde2f0(const T& a, const T& b) { return b < a ? b : a; }
struct NounVector_s00cde2f0
{
    void** mpBegin;                                           // +0x00
    void** mpEnd;                                             // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct NounList_s00cde2f0 { uint32_t m00; NounVector_s00cde2f0 mVector; };   // 0xb21340()

// @ 0x00cde2f0
void FUN_00cde2f0()
{
    ((cTribeModeStrategy*)gpTribeModeObject)->F_cd56e0();
    G7::StageChangeHandler(SP::kTribeMode);
    FUN_00cdd960();

    cPlanetView_s00cde2f0* planet = (cPlanetView_s00cde2f0*)FUN_01021260();
    cTribeView*  tribe  = (cTribeView*)((cSelf*)FUN_00b3d300())->FUN_00bfc5f0();

    uint32_t v = (uint32_t)tribe->v4c();

    if (!((cSelf*)planet)->FUN_00c744e0(&v))
    {
        cSphereView* sphere = (cSphereView*)((cSelf*)FUN_00b3d300())->FUN_00f67d90();
        uint32_t     src    = (uint32_t)((cSelf*)planet->mp13c)->FUN_00ce6950();
        void*        step0  = ((cSelf*)&sphere->m11c0)->FUN_00ba4e60(&src);
        step0 = (uint8_t*)step0 + 0x68;
        uint8_t* flag = (uint8_t*)((cSelf*)step0)->FUN_00c735e0(&v);
        *flag = 1;
        FUN_00ba58e0(tribe, 7);
    }

    void* mgr = ((void*(__cdecl*)())Instance)();
    ((cSelf*)mgr)->FUN_00bc2f70(1, tribe->m120.v2c());

    uint32_t owner = tribe->m234;
    FUN_00e398e0(0x279c4e55, (RwVector3*)((uint8_t*)((S_00c8e820*)tribe)->get(0) + 0x504),
                 (RwVector3*)&EffectKey_s00cde2f0(), (RwVector3*)&EffectKey_s00cde2f0(), owner, 0, 0);
    SP::FUN_00cd9760();
    F_cd3f20(0);

    void* model = operator new[](0x6dac, DAT_01472dac, 0, 0, 0, 0);
    if (model)
        model = ((cSelf*)model)->FUN_00597e00();
    else
        model = 0;

    (cModelRef_s00cde2f0&)((cMode*)gpTribeModeObject)->mSub.mp190 = (cRefCounted_s00cde2f0*)model;

    ((SP::cSpaceInventory*)((cMode*)gpTribeModeObject)->mSub.mp190)->FUN_00599440(
        0xf71fa311, 0x4a5c4493, (int)gSpaceInventoryFlags);

    SP::FUN_00cd98e0(0);
    ((cMode*)gpTribeModeObject)->v48();

    int frame = (int)FUN_00cdd9c0(1);

    cSphereView* sphere = (cSphereView*)((cSelf*)FUN_00b3d300())->FUN_00f67d90();
    sphere->m10f0 = 0.0f;

    uint32_t sel = PropertyUInt_s00cde2f0(0xc9ce093a, 5);

    cSelf* nounManager = (cSelf*)SP::NounManager();
    NounVector_s00cde2f0& nouns = ((NounList_s00cde2f0*)nounManager->FUN_00b21340(
        (void*)&FUN_00cd7d10, (void*)&Fn_00d3d420, (void*)&FUN_00accbb0, (void*)&FUN_00b1e500, (void*)0x18c6d19))->mVector;
    uint32_t limit = frame + nouns.size() - 1;
    sel = Min_s00cde2f0(sel, limit);

    ((cSelf*)&((cMode*)gpTribeModeObject)->mSub.mpVec2Begin)->FUN_00cd7c70((int)sel);
    sphere->m10f4 = (float)(int)sel;

    void* obj = ((cSelf*)((cSelf*)FUN_00b3d300())->FUN_00bfc5f0())->FUN_00c90460();
    if (obj)
        ((cTribeObj_s00cde2f0*)obj)->m144 = sel;

    ((cTribeModeStrategy*)gpTribeModeObject)->FUN_00cd4e10();
    ((cMode*)gpTribeModeObject)->mSub.m397 = 1;
}

// @ 0x00cde5b0
void cMode::FUN_00cde5b0()
{
    cBaby** v = &mSub.mpVec1Begin;
    cBaby* begin = v[0];
    cBaby* end   = v[1];

    // release every pooled element, then rewind the pool back to empty
    cBaby* gap = (cBaby*)FUN_00b969a0(end, end, begin);
    ((cSelf*)v)->FUN_01023030(gap, v[1]);

    v[1] -= end - begin;

    FUN_00cde2f0();
}

// @ 0x00cde600
void cMode::FUN_00cde600()
{
    cBaby** v = &mSub.mpVec1Begin;
    cBaby* begin = v[0];
    cBaby* end   = v[1];

    // release every pooled element, then rewind the pool back to empty
    cBaby* gap = (cBaby*)FUN_00b969a0(end, end, begin);
    ((cSelf*)v)->FUN_01023030(gap, v[1]);

    v[1] -= end - begin;

    FUN_00cde2f0();
    vOn44();
}

struct S10_00cde660;
struct il2c_vc0_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual int s21(int);
};
struct il2c_gm1_00cde660 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm1_00cde660::*il2c_gp1_00cde660)(unsigned int, unsigned int, unsigned int);
struct il2c_vc3_00cde660 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc5_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc6_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(int);
};
struct il2c_vc7_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc8_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual void s23(int, int);
};
struct il2c_vc9_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual int s10();
};
struct il2c_vc10_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc11_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual int s15(int);
};
struct il2c_vc12_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int s17();
};
struct il2c_vc13_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int);
};
struct il2c_vc14_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int s17();
};
struct il2c_vc15_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(int);
};
struct il2c_vc16_00cde660 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(int, int);
};

struct S2_00cde660 {
    char pad_0[40];
    unsigned char f_28;
    unsigned char f_29;
    char pad_2a[378];
    unsigned char f_1a4;
    char pad_1a5[135];
    int f_22c;
    int f_230;
    char pad_234[4];
    int f_238;
    char pad_23c[24];
    void* f_254;
    char pad_258[324];
    int f_39c;
    unsigned char f_3a0;
    unsigned char f_3a1;
    unsigned char f_3a2;
};
struct S3_00cde660 {
    int f_0;
};
struct S4_00cde660 { S10_00cde660* f_0; };
struct S5_00cde660 {
    int f_0;
    int f_4;
};
struct S6_00cde660 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(int);
};
struct S7_00cde660 {
    virtual void v0();
    virtual void v1();
};
struct S10_00cde660 {
    virtual void v0(); virtual void v1();
    virtual void v2(int);
};
struct B1_00cde660 { int m[2]; };
struct VO_s00ac_c140 { void FUN_00acc700(void* p, float a, float b); };   // SPGonzago/_at_00ac0000.cpp
extern "C" unsigned char g_01654c01[];
extern "C" unsigned char g_01654c08[];
extern "C" unsigned char g_01654c04[];
// @ 0x00cde660
void cMode::FUN_00cde660(int arg1)
{
    S2_00cde660* self = (S2_00cde660*)this;
    B1_00cde660 n1;
    int t1032;
    int t1033;
    int t1037;
    int t1038;
    S5_00cde660* obj1;
    int n2;
    int r1;
    int obj2;
    int r2;
    int r3;
    int r4;
    int r5;
    S6_00cde660* obj3;
    int t1305;
    int t1306;
    int t1342;
    int t1343;
    int n3;
    unsigned char n4;
    SP::cGameTimeManager* obj4;
    int n5 = self->f_22c;
    int n6 = self->f_230;
    *&n1.m[1] = n6;
    int il2c_f1c = 0;
    int il2c_f2d = 0;
    int il2c_f3e = 0;
    int il2c_f4f = 0;
    int il2c_f5g = 0;
    int il2c_f6h = 0;
    int il2c_f7i = 0;
    int il2c_f8j = 0;
    int il2c_f9k = 0;
    int il2c_f10l = 0;
    int il2c_f11m = 0;
    int il2c_f12n = 0;
    int il2c_f13o = 0;
    int il2c_f14p = 0;
    int il2c_f15q = 0;
    int il2c_f16r = 0;
    int il2c_f17s = 0;
    int il2c_f18t = 0;
    int il2c_f19u = 0;
    int il2c_f20v = 0;
    int il2c_f21w = 0;
    int il2c_f22x = 0;
    int il2c_f23y = 0;
    int il2c_f24z = 0;
    int il2c_f25bb = 0;
    int il2c_f26cc = 0;
    int il2c_f27dd = 0;
    int il2c_f28ee = 0;
    switch ((unsigned int)n5) {
      case 0:
        if (!((cSelf*)FUN_00b3d410())->FUN_00e36e00()) {
            il2c_f1c = 1;
            break;
        }
        self->f_22c = 1;
        il2c_f2d = 1;
        break;
      case 1:
        if (n6 == 14408609) {
            if (self->f_3a2 == 0) {
                if (self->f_28 == 0) {
                    if (self->f_29 == 0) {
                        ((IRefCountPtr*)&n1.m[0])->IRefCountPtr::IRefCountPtr((EA::COM::IRefCount*)((il2c_vc0_00cde660*)SP::EffectsManager())->s21(98904138));
                        S3_00cde660* obj5 = (S3_00cde660*)*(volatile int*)&n1.m[0];
                        if (obj5 != 0) {
                            int n7 = obj5->f_0;
                            S4_00cde660* obj6 = (S4_00cde660*)&self->f_39c;
                            S4_00cde660* obj7 = obj6;
                            t1032 = n7 + 8;
                            t1033 = (int)((cSelf*)obj7)->FUN_00a16f40();
                            t1037 = (int)obj5;
                            t1038 = (int)(((il2c_gm1_00cde660*)(t1037))->*(*(il2c_gp1_00cde660*)&(*(int*)((char*)(t1032)))))((unsigned int)((int)351340658), (unsigned int)((int)0), (unsigned int)(t1033));
                            if ((unsigned char)t1038 != 0) {
                                obj6->f_0->v2(0);
                            }
                            ((il2c_vc3_00cde660*)obj5)->s1();
                            n6 = *&n1.m[1];
                        }
                    }
                }
            }
        }
        self->f_22c = 2;
        self->f_238 = 0;
        if (n6 == -1 || n6 == 46977490) {
            SP_cTribeModeStrategy_ContinueLoading();
        }
        ((cSelf*)this)->FUN_00cd9da0();
        if (n6 != 46977490) {
            if (n6 != -1) {
                if (n6 != (int)g_01654c01) {
                    if (n6 == 14408609) {
                        if (self->f_1a4 == 0) {
                            il2c_f3e = 1;
                            break;
                        }
                        ((cSelf*)SP::VignetteManager())->FUN_00e2f270(1);
                        il2c_f4f = 1;
                        break;
                    }
                    F_cd3fb0(91035761);
                    self->f_1a4 = 0;
                    il2c_f5g = 1;
                    break;
                }
            }
        }
        self->f_1a4 = 1;
        il2c_f6h = 1;
        break;
      case 2:
        ((cSelf*)SP::PlanetModel())->FUN_00b8c330(arg1, 0, 0);
        obj1 = (S5_00cde660*)((int)FUN_00b3d440() + 124400);
        if (obj1->f_0 == obj1->f_4) {
            if ((unsigned int)self->f_238 <= 1000) {
                il2c_f7i = 1;
                break;
            }
        }
        self->f_22c = 3;
        self->f_238 = 0;
        do {
            if (n6 <= (int)g_01654c01) {
                if (n6 != (int)g_01654c01) {
                    if (n6 != -1) {
                        if (n6 != 14408609) {
                            il2c_f8j = 1;
                            break;
                        }
                        ((cSelf*)this)->FUN_00cdcb10();
                        il2c_f9k = 1;
                        break;
                    }
                } else {
                    FUN_00cde600();
                    il2c_f10l = 1;
                    break;
                }
            } else {
                if (n6 == (int)g_01654c08) {
                    break;
                }
                if (n6 != 46977490) {
                    il2c_f11m = 1;
                    break;
                }
            }
            FUN_00cde5b0();
            il2c_f12n = 1;
            break;
        } while (0);
        if (il2c_f12n != 0) {
            break;
        }
        if (il2c_f11m != 0) {
            break;
        }
        if (il2c_f10l != 0) {
            break;
        }
        if (il2c_f9k != 0) {
            break;
        }
        if (il2c_f8j != 0) {
            break;
        }
        ((cTribeModeStrategy_s00cd_d500*)this)->ContinueLoading();
        il2c_f13o = 1;
        break;
      case 3:
        self->f_22c = 4;
        self->f_238 = 0;
        FUN_00cd7770();
        il2c_f14p = 1;
        break;
      case 4:
        ((cSelf*)SP::PlanetModel())->FUN_00b8c330(arg1, 0, 0);
        n2 = 5;
        if ((unsigned int)self->f_238 <= (unsigned int)n2) {
            il2c_f15q = 1;
            break;
        }
        r1 = (int)SP::PlanetModel();
        if ((unsigned char)((il2c_vc4_00cde660*)*(int*)((char*)r1 + 0x24))->s20() == 0) {
            il2c_f16r = 1;
            break;
        }
        self->f_22c = n2;
        self->f_238 = 0;
        ns_00cdc8b0::FUN_00cdc8b0();
        if (n6 == (int)g_01654c08) {
            il2c_f17s = 1;
            break;
        }
        FUN_00cddcf0();
        il2c_f18t = 1;
        break;
      case 5:
        if ((unsigned int)self->f_238 > 5) {
            self->f_22c = 6;
            FUN_00cd6040();
            ((cTribeModeStrategy*)this)->FUN_00cd53e0();
        }
        obj2 = (int)((cSelf*)FUN_00b3d300())->FUN_00bfc5f0();
        if (obj2 != 0) {
            ((VO_s00ac_c140*)SP::CastingManager())->FUN_00acc700((void*)((il2c_vc5_00cde660*)(obj2 + 288))->s11(), 150.0f, 225.0f);
        }
        ((il2c_vc6_00cde660*)SP::GonzagoSystem())->s11(arg1);
        ((il2c_vc7_00cde660*)SP::GonzagoSystem())->s12(arg1);
        il2c_f19u = 1;
        break;
      case 6:
        ((il2c_vc8_00cde660*)SP::Renderer_0067dd50())->s23(22, 2);
        r2 = ((il2c_vc9_00cde660*)GetSetting1())->s10();
        r3 = ((il2c_vc10_00cde660*)FUN_00b3d520())->s4();
        r4 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        r5 = ((il2c_vc11_00cde660*)GetSetting1())->s15(r4 + 1284);
        do {
            if ((unsigned char)r5 == 0) {
                if (r2 <= 0) {
                    if (r3 <= 0) {
                        if (((TexPreload*)self->f_254)->MoveReady()) {
                            break;
                        }
                    }
                }
            }
            if ((unsigned char)((il2c_vc12_00cde660*)SP::AppSystem())->s17() != 0) {
                il2c_f20v = 1;
                break;
            }
            ((il2c_vc13_00cde660*)SP::AppSystem())->s16(1);
            il2c_f21w = 1;
            break;
        } while (0);
        if (il2c_f21w != 0) {
            break;
        }
        if (il2c_f20v != 0) {
            break;
        }
        if ((unsigned char)((il2c_vc14_00cde660*)SP::AppSystem())->s17() == 1) {
            ((il2c_vc15_00cde660*)SP::AppSystem())->s16(0);
        }
        ((cSelf*)FUN_00cc8b10_s00cd_e2f0())->FUN_00cc4fa0();
        self->f_22c = 7;
        ((il2c_vc16_00cde660*)SP::Renderer_0067dd50())->s24(22, 2);
        il2c_f22x = 1;
        break;
      case 7:
        obj3 = (S6_00cde660*)self->f_39c;
        if (obj3 != 0) {
            obj3->v3(0);
            S7_00cde660* obj8 = (S7_00cde660*)self->f_39c;
            if (obj8 != 0) {
                self->f_39c = 0;
                obj8->v1();
            }
            ((RefHolder*)SP::GameModeManager())->Reset();
        }
        ((SP::cTribe*)((cSelf*)FUN_00b3d300())->FUN_00bfc5f0())->UpdateColor();
        do {
            if (n6 != 46977490) {
                if (n6 != -1) {
                    if (n6 != (int)g_01654c01) {
                        break;
                    }
                }
            }
            t1305 = (int)DAT_015fd928;
            if (t1305 == (int)0 || (t1306 = (int)(t1305 + (int)112), (int)*(int*)((char*)(t1306)) == t1306)) {
                ((void (__thiscall*)(void*))&s00b29820::FUN_00b2a100)(SP::GamePersistenceManager());
            }
            union { void (TM::*member)(); void (__cdecl* plain)(); } startTribe;
            startTribe.member = &TM::StartTribe;   // retail calls it without loading this
            startTribe.plain();
        } while (0);
        if (self->f_3a1 != 0) {
            if (self->f_3a2 != 0) {
                self->f_3a2 = 0;
                ((PaintSystemHost*)SP::GameModeManager())->SetPlayMode((int)g_01654c04);
                SP::cGameTimeManager* obj9 = SP::GameTimeManager();
                obj9->DecPauseGate(79640743);
            }
        }
        if (self->f_3a0 != 0) {
            ((cSelf*)this)->FUN_00cdcf70();
            self->f_3a0 = 0;
        }
        if (self->f_3a1 != 0) {
            if (n6 != 14408609) {
                if (((cSelf*)FUN_00b3d410())->FUN_00e36fa0()) {
                    t1342 = (int)DAT_015fd928;
                    if (t1342 == (int)0 || (t1343 = (int)(t1342 + (int)112), (int)*(int*)((char*)(t1343)) == t1343)) {
                        ((cSelf*)FUN_00b3d410())->FUN_00e36de0();
                        self->f_22c = 9;
                        il2c_f23y = 1;
                        break;
                      case 8:
                        n3 = (int)DAT_015fd928;
                        do {
                            if (n3 != 0) {
                                S3_00cde660* obj10 = (S3_00cde660*)(n3 + 112);
                                if (obj10->f_0 != (int)obj10) {
                                    n4 = 1;
                                    break;
                                }
                            }
                            n4 = 0;
                        } while (0);
                        if (n6 != 14408609) {
                            if (n4 == 0) {
                                ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(0, &g_01654c02, 1);
                            }
                        }
                        self->f_22c = 11;
                        obj4 = SP::GameTimeManager();
                        obj4->DecPauseGate(79640743);
                        il2c_f24z = 1;
                        break;
                      case 9:
                        if (!((cSelf*)FUN_00b3d410())->FUN_00e36dd0()) {
                            il2c_f25bb = 1;
                            break;
                        }
                        ((cSelf*)FUN_00b3d410())->FUN_00e3b1f0();
                        self->f_22c = 10;
                        il2c_f26cc = 1;
                        break;
                      case 10:
                        if (!((cSelf*)FUN_00b3d410())->FUN_00e36e10()) {
                            il2c_f27dd = 1;
                            break;
                        }
                    }
                }
            }
        }
        self->f_22c = 8;
        il2c_f28ee = 1;
        break;
    }
    if (il2c_f28ee == 0) {
        if (il2c_f27dd == 0) {
            if (il2c_f26cc == 0) {
                if (il2c_f25bb == 0) {
                    if (il2c_f24z == 0) {
                        if (il2c_f23y == 0) {
                            if (il2c_f22x == 0) {
                                if (il2c_f21w == 0) {
                                    if (il2c_f20v == 0) {
                                        if (il2c_f19u == 0) {
                                            if (il2c_f18t == 0) {
                                                if (il2c_f17s == 0) {
                                                    if (il2c_f16r == 0) {
                                                        if (il2c_f15q == 0) {
                                                            if (il2c_f14p == 0) {
                                                                if (il2c_f13o == 0) {
                                                                    if (il2c_f12n == 0) {
                                                                        if (il2c_f11m == 0) {
                                                                            if (il2c_f10l == 0) {
                                                                                if (il2c_f9k == 0) {
                                                                                    if (il2c_f8j == 0) {
                                                                                        if (il2c_f7i == 0) {
                                                                                            if (il2c_f6h == 0) {
                                                                                                if (il2c_f5g == 0) {
                                                                                                    if (il2c_f4f == 0) {
                                                                                                        if (il2c_f3e == 0) {
                                                                                                            if (il2c_f2d == 0) {
                                                                                                                if (il2c_f1c == 0) {
                                                                                                                    self->f_22c = 11;
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ((cSelf*)SP::GonzagoSystem())->FUN_00b5e9a0(arg1);
}

namespace EA { namespace Trace { class ILogReporter; } }
namespace SP { namespace Pollen {
struct IRefObject;
struct RefObject {   // holds the message being sent
    cMsgObj* mpObject;
    __declspec(noalias) RefObject(IRefObject* p);   // 0x0061df40
    __forceinline ~RefObject() { mpObject->v8(); }
    cMsgObj* operator->() const { return mpObject; }
};
} }
struct cModeMessageServer : B04 { virtual void Send(uint32_t id, cMsgObj* message, int priority) {} };   // +0x14

// @ 0x00cdec80
void cModeSub::PostGameModeTransition(int oldMode, int newMode)
{
    if (vOn20() == newMode)
        return;

    vOn44(newMode);

    if (newMode == 0x1654c02)
    {
        ((cVtV98*)SP::EffectsManager())->v98(9, 1);

        if (m395 && m1d == 1)
        {
            ((cBigEditorObject_s00e3_dca0*)FUN_00b3d410())->Activate(1, (const void*)0x1654c04, 1);
            m396 = 1;
            m220 = 0;
        }
        else
        {
            m220 = 1;
        }

        m224 = oldMode;
        m228 = 0x1654c02;
        m22c = 0;
        m21c = 1;
        SP::cGameTimeManager* time = SP::GameTimeManager();
        time->IncPauseGate(0x4bf38a7);

        if (oldMode == 0xdbdba1)
            ((cSPUITCCCursorStrategy*)m230)->FUN_00ccec20(1);

        ((cMode*)((cModeHdr*)this - 1))->FUN_00cde660(0);
        vOn4c();
        return;
    }

    if (oldMode == 0x1654c02)
    {
        if (newMode == 0xdbdba1)
        {
            if (!m1c && !m1d)
            {
                cModeMessageServer* server = (cModeMessageServer*)SP::MessageServer();
                if (server)
                {
                    SP::cPlayer_s00c7_7380* player = (SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
                    int stamp = 0;
                    player->GetFlagValue(0x55d6335, &stamp);

                    void* memory = operator new[](0x40, DAT_013ebc58, 0, 0, 0, 0);
                    SP::Pollen::RefObject message(memory ? (SP::Pollen::IRefObject*)((SlotMessage*)memory)->Construct(0) : 0);
                    message->m30 = 0x90a03fdf;
                    message->m08 = stamp;
                    message->m10 = 5;
                    message->m18 = 1;
                    server->Send(message->m30, message.mpObject, 0);
                }
            }
        }
        else
        {
            if (SP_GonzagoModelWorld())
                ((cVtV18*)SP_GonzagoModelWorld())->v18(0, 3);

            cMode* mode = (cMode*)((cModeHdr*)this - 1);
            ((cTribeModeStrategy*)mode)->FUN_00cd54c0();
            HotSpotsShutdown();

            typedef EA::AutoRefCount<EA::Trace::ILogReporter> Ref;
            typedef eastl::vector<Ref, eastl::sp_vector_allocator> RefVector;
            ((SP::Vec16*)&mpVec2Begin)->DestroyRange((SP::Elem16_s00cd_8e70*)mpVec2Begin, (SP::Elem16_s00cd_8e70*)mpVec2End);
            ((cSelf*)&mpVec1Begin)->FUN_00b9c250();
            ((ScriptQueueVec*)&mpVec3Begin)->erase((ParticleSelectEntry*)mpVec3Begin, (ParticleSelectEntry*)mpVec3End);
            m6c = 0;
            cBaby** list = &mpVec4Begin;
            ((RefVector*)list)->erase((Ref*)list[0], (Ref*)list[1]);
            m194 = 0.0f;
            ((HashElem*)&m9c)->Clear();
            mode->vOn4c();

            if (newMode == 0x2ccd1d2 || newMode == 0xffffffffu || newMode == 0x1654c04)
                mig_s00b97280::ClearGlobal16();
        }
    }

    vOn4c();
}

// @ 0x00cdef00
void cTribeModeStrategy_s00cd_ef00::HandleSimulationUpdate(float dtReal, float dtGame)
{
    int msGame = RoundToInt(dtGame * 1000.0f);
    int msReal = RoundToInt(dtReal * 1000.0f);

    if (FUN_00b3d320_s00cd_ef00()->mbSkip) {
        FUN_00b3d230_s00cd_ef00()->f_00b5e9a0(msGame);
        return;
    }
    if (GetCurrentGameMode_00b5b800() != &g_01654c02)
        return;
    if (mState != 0xb) {
        mWaitFrames++;
        f_00cde660(msGame);
        return;
    }

    if (mTimerA.IsRunning_00feba90() && mTimerA.GetElapsedTime_00bc3190() > 60000) {
        ((cMessageServer*)SP::MessageServer())->PostMessage(0x445f729, 0, 0);
        IncrementGoalProgress_00cdab10();
    }
    if (mTimerB.IsRunning_00feba90() && mTimerB.GetElapsedTime_00bc3190() > 1000) {
        mTimerB.Stop_00bc3170();
        if (((cConfigManager*)SP::ConfigManager())->GetSetting(0x4ea96cb) &&
            ((cConfigManager*)SP::ConfigManager())->GetSetting(0x5b5bb5e) && !f_00cd4460(0x56d1871))
            { SP::cGameTimeManager* gtm = SP::GameTimeManager(); gtm->IncPauseGate(0x64beb65); }
    }
    if (mpDisplayStrategy)
        mpDisplayStrategy->UpdateUI_00cc99b0(msGame);
    mpInputStrategy->f_00cceca0(0, 0);

    if (!f_00cd4460(0x56d1871)) {
        bool noA = ((cConfigManager*)SP::ConfigManager())->GetSetting(0x4ea96cb) == 0;
        if (!((cConfigManager*)SP::ConfigManager())->GetSetting(0x5b5bb5e) || noA) {
            f_00cd3fb0(0x56d1871);
            mbTutorialHint = false;
            FUN_0067cac0_s00cd_ef00()->UpdateHints_0067c350(1, 1);
            f_00cd6390(0);
            if (FUN_00b3d280())
                FUN_00b3d280()->field_390 = false;
            SP::cGameTimeManager* gtm = SP::GameTimeManager();
            if (gtm->GetPauseGateCount(0x64beb65) > 0) {
                gtm = SP::GameTimeManager();
                gtm->DecPauseGate(0x64beb65);
                GameInputManager_00b3d250()->mPauseCount--;
            }
            FUN_00b3d4f0()->f_00e2f270(0);
            mpMusic->f_00b700f0(0x11ade9ce);
            mpMusic->f_00b700f0(0x69ba7f0d);
            mpMusic->f_00b700f0(0x391c432);
            mpMusic->f_00b700f0(0x2d99d0b);
            mpMusic->f_00b700f0(0x5312da01);
            mpMusic->f_00b700f0(0x9a44d4ab);
            mpMusic->f_00b700f0(0x7d7315c8);
        }
    }

    cGameInputManager* input = GameInputManager_00b3d250();
    if (input && (input->IsMouseButtonDown(1) || input->IsMouseButtonDown(2) ||
                  input->IsMouseButtonDown(3) || input->IsMouseButtonDown(4)))
        f_00cd4b70(0);

    if (mpTracked) {
        if (mpTracked->IsDead()) {
            f_00cd4b70(0);
        } else {
            cCameraController* cam = FUN_00b3d280();
            if (cam) {
                cSpatialSub* sp = &((cMember*)mpTracked)->mSpatial;
                Vector3* dir = sp->GetDirection();
                if (Dot3_004885d0(dir) > 0.0f)
                    cam->f_00b14520(dir, (&((cMember*)mpTracked)->mSpatial)->GetVelocity_00d20610());
            }
        }
    }

    cGameNounManager_s00cd_ef00* nouns = NounManager_00b3d300();
    cTribe_s00cd_ef00* playerTribe = nouns->GetPlayerTribe_00bfc5f0();
    if (playerTribe)
        FUN_00b3d480_s00cd_ef00()->f_00acc700(playerTribe->mSub.v2c(75.0f, 112.5f));

    int gameMs = SP::GameTimeManager()->CeilScaledTime(msGame);
    FUN_00b3d230_s00cd_ef00()->Update2c(msGame);
    float dt = (float)(uint32_t)gameMs * 0.001f;
    playerTribe->GetPoliticalID();

    PtrVector<void>& tribes = nouns->GetGameDataVector_00b21340(
        (void*)FUN_00cd7d10, (void*)Fn_00d3d420, (void*)FUN_00accbb0, (void*)FUN_00b1e500,
        0x18c6d19)->mData;
    for (void** it = tribes.mpBegin; it != tribes.mpEnd; ++it) {
        cTribe_s00cd_ef00* tribe = (cTribe_s00cd_ef00*)*it;
        if (!tribe->mSub.IsDestroyed() && !tribe->mbSkipUpdate) {
            int rel = RelationshipManager_00b3d2c0()->f_00d00a70(
                tribe->GetPoliticalID(), NounManager_00b3d300()->GetPlayerTribe_00bfc5f0()->GetPoliticalID(), 1);
            if (tribe->mRelationship != rel && tribe->mRelationship != -1) {
                switch (rel) {
                case 0:
                    gTribeHud_0169b41c->mpLastTribe = tribe;
                    EventLog_00b3d3e0()->PostFeedbackEvent_00dd8640(0x507c1217, 0x182cd6ce, 0, 0, 1, 0);
                    break;
                case 1:
                    gTribeHud_0169b41c->mpLastTribe = tribe;
                    EventLog_00b3d3e0()->PostFeedbackEvent_00dd8640(0x507c1216, 0x182cd6ce, 0, 0, 1, 0);
                    break;
                case 2:
                    gTribeHud_0169b41c->mpLastTribe = tribe;
                    EventLog_00b3d3e0()->PostFeedbackEvent_00dd8640(0x507c1215, 0x182cd6ce, 0, 0, 1, 0);
                    break;
                case 3:
                    gTribeHud_0169b41c->mpLastTribe = tribe;
                    EventLog_00b3d3e0()->PostFeedbackEvent_00dd8640(0x507c1214, 0x182cd6ce, 0, 0, 1, 0);
                    break;
                case 4:
                    gTribeHud_0169b41c->mpLastTribe = tribe;
                    EventLog_00b3d3e0()->PostFeedbackEvent_00dd8640(0x507c1213, 0x182cd6ce, 0, 0, 1, 0);
                    break;
                }
                if (!tribe->mbSkipUpdate)
                    FUN_00ba58e0(tribe, 5);
            }
            tribe->mRelationship = rel;
        }
        cTribeTools* tools = tribe->f_00c8fee0();
        if (tools && (uint32_t)gameMs > 0) {
            float rate = GetPropertyFloat_004e1c70(gTribeTuning_0158128c, 0x78dcad72, 0.0125f);
            float cap = GetPropertyFloat_004e1c70(gTribeTuning_0158128c, 0xad06ca38, 20.0f);
            uint32_t n = tools->mTools.size();
            float v = (float)n * rate * dt + tribe->mFoodAccum;
            tribe->mFoodAccum = MinF(v, cap);
        }
    }

    if (!(SP::GameTimeManager()->mCachedPauseState & 1)) {
        AdvanceBackgroundSim(gameMs);
        CitizenVector& sel = mSelected;
        if (sel.mpBegin != sel.mpEnd) {
            mSelectTimer -= dt;
            FUN_00b3d480_s00cd_ef00();
            cCitizen* leader = playerTribe->GetLeader_00c00650();
            if (mSelectTimer > 0.0f && !leader->mbBusy) {
                for (uint32_t i = 0; i < sel.size(); i++) {
                    cCitizen* c = sel.mpBegin[i].p;
                    if (!c->mbBusy && c->mbActive && !c->IsDead()) {
                        c->f_00c1d5e0(1, 0xadff412, 0xadff412);
                    } else {
                        c->SetTarget(-1);
                        c->f_00c0b370(-1);
                        sel.mpBegin[i].Swap_00ac9480(sel.mpBegin[sel.size() - 1]);
                        c->mFlags &= ~0x4000;
                        sel.pop_back();
                        c->f_00c17350(0xadff412, 0);
                    }
                }
                leader->f_00c1d5e0(sel.mpBegin != sel.mpEnd, 0x1d491515, 0x1d491515);
            } else {
                void* home = playerTribe->f_00c8fee0();
                for (uint32_t i = 0; i < sel.size(); i++) {
                    cCitizen* c = sel.mpBegin[i].p;
                    if (c->mbActive && !c->IsDead()) {
                        FUN_00c0d3a0(c);
                        if (c->f_00c04590() != home)
                            c->SetTarget(-1);
                        c->mFlags &= ~0x4000;
                        c->f_00c042e0();
                        c->f_00c0b370(-1);
                        c->f_00c14750(1);
                        c->f_00c17350(0xadff412, 0);
                    }
                }
                leader->f_00c17350(0x1d491515, 0);
                sel.erase_00e25bd0(sel.mpBegin, sel.mpEnd);
            }
        } else {
            mSelectTimer = 0.0f;
        }

        nouns = NounManager_00b3d300();
        PtrVector<void>& objs = nouns->GetGameDataVector_00b21340(
            (void*)FUN_00cd7d10, (void*)Fn_00d3d420, (void*)FUN_00cdb110, (void*)CheckId, 0xce9f6639)->mData;
        uint32_t count = objs.size();
        for (uint32_t i = 0; i < count; i++) {
            cRefObj* o = (cRefObj*)objs.mpBegin[i];
            if (o) {
                o->AddRef();
                if (o->mbActive)
                    o->Update(gameMs);
                o->Release();
            }
        }

        nouns = NounManager_00b3d300();
        PtrVector<void>& herds = nouns->GetGameDataVector_00b21340(
            (void*)FUN_00cd7d10, (void*)Fn_00d3d420, (void*)FUN_00accc30, (void*)FUN_00b1e500, 0x1be418e)->mData;
        for (void** it = herds.mpBegin; it != herds.mpEnd; ++it) {
            cHerd* h = (cHerd*)*it;
            if (h->f_00c6a020())
                h->Update_00c6d7c0(gameMs);
        }

        nouns = NounManager_00b3d300();
        PtrVector<void>& traps = nouns->GetGameDataVector_00b21340(
            (void*)FUN_00cd7d10, (void*)Fn_00d3d420, (void*)FUN_00cdb620, (void*)FUN_00b1e500, 0x61494be)->mData;
        for (void** it = traps.mpBegin; it != traps.mpEnd; ++it)
            ((cAnimalTrap*)*it)->f_00bcc230(gameMs);

        if (FUN_00b3d2b0()->f_00ac79d0()) {
            cCastable* c = FUN_00b3d2b0()->f_00ac79d0();
            cCastTarget* t = c ? (cCastTarget*)c->Cast(0xeef202b7) : 0;
            t->f_00c36ae0(dt);
        }
        mGameTimeMs += gameMs;
    }

    cCommunityEditor_s00cd_ef00* editor = mpInputStrategy->mpEditor;
    if (editor && editor->f_00d09660())
        mpInputStrategy->mpEditor->HandleSimulationUpdate_00d124e0(msGame);

    if (((cAudioListener*)SP::TextureManager_0067ddc0())) {
        Vector3 dir;
        bool have = false;
        cCameraController* cam = FUN_00b3d280();
        if (cam) {
            dir = *cam->GetAnchorDirection0_00b10200();
            have = true;
        } else if (((cApp*)SP::App())->GetCameraManager()->GetActiveControllerID() == 0x8916f92d) {
            cCameraLookup* ctl = ((cApp*)SP::App())->GetCameraManager()->GetActiveController();
            if (ctl) {
                cCameraObj* o = ctl->Find(0x7ba6612);
                if (o) {
                    dir = o->mDirection;
                    have = true;
                }
            }
        }
        if (have) {
            float inv = 1.0f / sqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z + 1e-08f);
            Vector3 n(inv * dir.x, dir.y * inv, dir.z * inv);
            ((cAudioListener*)SP::TextureManager_0067ddc0())->SetOrientation(&dir, &n);
        }

        cCamera* camera = ((cApp*)SP::App())->GetCameraManager()->GetActiveCamera();
        if (camera) {
            cCameraTransform t;
            t.pos.x = gDefaultOrigin.x;
            t.pos.y = gDefaultOrigin.y;
            t.pos.z = gDefaultOrigin.z;
            t.pos.w = 1.0f;
            t.a = 0;
            t.b = 0;
            t.rot.r[0] = ((Matrix3*)&gDefaultRotation)[0].r[0];
            t.rot.r[1] = ((Matrix3*)&gDefaultRotation)[0].r[1];
            t.rot.r[2] = ((Matrix3*)&gDefaultRotation)[0].r[2];
            ((const SP::cViewer*)camera)->GetTransform((cSPTransform*)&t);
            ((cAudioListener*)SP::TextureManager_0067ddc0())->SetTransform(&t.pos);
        }
        Vector3 up = PlanetModel_00b3d350()->mpSub->GetUp();
        up.Normalize_00fb8db0();
        ((cAudioListener*)SP::TextureManager_0067ddc0())->SetUp(&up);
        ((cAudioListener*)SP::TextureManager_0067ddc0())->Commit();
    }

    if (mpDisplayStrategy) {
        mpDisplayStrategy->f_00ccdc30(0, msGame, msReal);
        mpDisplayStrategy->f_00cc9620();
        mpDisplayStrategy->f_00cc9cd0(msGame);
    }

    if (FUN_00b3d3c0_s00cd_ef00()) {
        int st = FUN_00b3d4d0()->mState;
        if (st != 1 && st != 2) {
            cHotSpots* hs = FUN_00b3d3c0_s00cd_ef00();
            Property* prop;
            if (GetDebugBool(0x7a3da342, prop)) {
                PtrVector<cMember>* members = (PtrVector<cMember>*)playerTribe->GetMembers();
                uint32_t n = members->size();
                for (uint32_t i = 0; i < n; i++) {
                    cSpatialSub* sp = &members->mpBegin[i]->mSpatial;
                    if (sp->IsVisible()) {
                        BoundingBox bb = sp->GetBoundingBox();
                        Vector3 c((bb.lower.x + bb.upper.x) * 0.5f, (bb.upper.y + bb.lower.y) * 0.5f,
                                  (bb.upper.z + bb.lower.z) * 0.5f);
                        hs->f_00b76d20(&c, sp->GetBoundingRadius(), 1, 1, 0);
                    }
                }
            }
            Vector3 center = *(Vector3*)&gDefaultOrigin;
            if (GetDebugBool(0x965f10f9, prop))
                center = *FUN_00b3d280()->GetAnchorDirection0_00b10200();
            else
                center = FUN_00b3d240()->GetCenter(1);
            hs->f_00b76d20(&center, 1.0f, 1, 0, 1);
        }
    }

    SP::cTribe::HotSpotsUpdate(dtReal);
    FUN_00b3d230_s00cd_ef00()->Update30(msGame);
    mpInputStrategy->f_00ccff40();
    FUN_00b6dbd0(dtGame);
    FUN_00b3d230_s00cd_ef00()->f_00b5e9a0(msGame);
}

// @ 0x0135db90
void FUN_0135db90()
{
    g_0157f290 = T("mGoalProgressHistory", 0x55ce8d1u, 0x40, (fp)&Info_AddOffset, fn_00cdb000, fn_00cd58d0, (fp)&NoOp, (fp)&ClearBuffer, fn_00cd5940, fn_00ca8710);
    g_0157f2cc = T("mFullHealsPerPerTribeMember", 0x5ee744au, 0x7c, (fp)&Info_AddOffset, fn_00cdb4c0, fn_00cd5980, (fp)&NoOp, (fp)&ClearBuffer, (fp)&SP::AlwaysTrue, fn_00cd92f0);
    g_0157f308 = T("mTotalTimeInTribe", 0x5ee6f2fu, 0x78, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, (fp)&WriteUint32Value, (fp)&ParseULong, (fp)&FormatInt32, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlUint32);
    g_0157f344 = T("mEnchantedAnimals", 0x608904du, 0x94, (fp)&Info_AddOffset, fn_00acdf10, FUN_00aca730, (fp)&NoOp, (fp)&ClearBuffer, (fp)&Simulator::Valid_00b6f860, FUN_00c6c390);
    g_0157f380 = T("mEnchantedAnimalsTimer", 0x60892b0u, 0x1a0, (fp)&Info_AddOffset, (fp)&Simulator::ReadInt32, FUN_00ac88f0, (fp)&ParseFloat, (fp)&FormatFloat, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlFloat);
    g_0157f3bc = T("mUnlockedTools", 0x68c869au, 0xa8, (fp)&Info_AddOffset, (fp)&Read_00c78020, FUN_00ac9f70, (fp)&NoOp, (fp)&ClearBuffer, fn_00cd6630, fn_00c78a50);
    g_0157f3f8 = T("mpAccessories", 0x625716fu, 0x19c, (fp)&Info_AddOffset, FUN_00ba8250, FUN_00bca960, (fp)&NoOp, (fp)&ClearBuffer, (fp)&Simulator::Valid_00b6f550, (fp)&Simulator::ToXmlObjectPtr);
    g_0157f434 = T("mPlayerSpearOrnaments", 0x681efbau, 0x258, (fp)&Info_AddOffset, fn_00cd6680, fn_00cd6f60, (fp)&NoOp, (fp)&ClearBuffer, (fp)&Simulator::Valid_00b6f550, (fp)&Simulator::ToXmlObjectPtr);
    g_0157f470 = T("mNPCSpearOrnaments", 0x681efbbu, 0x2a8, (fp)&Info_AddOffset, fn_00cd6680, fn_00cd6f60, (fp)&NoOp, (fp)&ClearBuffer, (fp)&Simulator::Valid_00b6f550, (fp)&Simulator::ToXmlObjectPtr);
    g_0157f4ac = T("mbMatingAllowed", 0x68c86b2u, 0x3a3, (fp)&Info_AddOffset, FUN_00ac8750, FUN_00ac8780, (fp)&ParseULong, (fp)&FormatBool8, (fp)&SP::AlwaysTrue, (fp)&Simulator::ToXmlBool);
}

namespace SP { void* TribeModeStrategy(); }

// @ 0x00cd40b0
__declspec(noinline) void* SP::TribeModeStrategy()
{
    return gpTribeModeObject;
}

// globals this file uses, with the values the game starts with
f32 gF_013eb1bc = -1.0f;  // 0x013eb1bc
char g_allocTag[] = "App";  // 0x013ebc58
f32 gF_0140d0cc = -0.33333334f;  // 0x0140d0cc
uint32_t g_arr14774d8[22] = { 0x420e32au, 0x30c11c7u, 0x1a0219eu, 0xf62defu, 0x56cf231u, 0x575116eu, 0x575116fu, 0x5751170u, 0x58badddu, 0x5c80207u, 0x5cd5482u, 0x5cc2589u, 0x60b5320u, 0x60c7ac7u, 0x628304eu, 0x44f1189u, 0x63bbc42u, 0x6677221u, 0x679c40du, 0x694797du, 0x69479a8u, 0 };  // 0x014774d8
float gModelScale = 1.0f;  // 0x01485720
T g_0157f290;  // 0x0157f290
T g_0157f2cc;  // 0x0157f2cc
T g_0157f308;  // 0x0157f308
T g_0157f344;  // 0x0157f344
T g_0157f380;  // 0x0157f380
T g_0157f3bc;  // 0x0157f3bc
T g_0157f3f8;  // 0x0157f3f8
T g_0157f434;  // 0x0157f434
T g_0157f470;  // 0x0157f470
T g_0157f4ac;  // 0x0157f4ac

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_157f190[];

struct GO_00cd3ea0 {
    void Serialize_00cd3ea0(void* stream);
};

// @ 0x00cd3ea0
void GO_00cd3ea0::Serialize_00cd3ea0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_157f190, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_157f190[];

struct GO_00cd3ee0 {
    void Serialize_00cd3ee0(void* stream);
};

// @ 0x00cd3ee0
void GO_00cd3ee0::Serialize_00cd3ee0(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_157f190, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseIStream*)stream);
}
