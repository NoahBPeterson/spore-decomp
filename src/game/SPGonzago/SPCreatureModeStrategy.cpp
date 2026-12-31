#include "SPGonzago/NestCallees.h"
#include "vector_copy.h"
// src/game/SPGonzago/SPCreatureModeStrategy.cpp -- migrated from slice(s) s00d39670, s00d39360, s00d391d0, s00d38f40, s00d38a30, s00d48010, s00d41a70, s00d41560, s00d3c970, s01364b20, s00d47630, s00d463a0, s00d425f0, s00d40930, s00d3f9e0, s00d3d870, s00d3b920, s00d3a830, s00d38930, s00d377f0, s00d2dd20, s00b8c330 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureModeStrategy.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_147adf8[];
extern "C" char g_147abec[];
extern "C" char g_147abcc[];
extern "C" char g_147ab44[];
extern "C" char g_147abac[];

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/cCity.h"
#include "SP/cPlanet.h"
#include "SP/cPlanetModel.h"
#include "SP/cStaticBuffer.h"
#include "SP/cStaticBufferDraw.h"
#include "SP/cTerrainMapSet.h"
#include "SP/cTerrainSphere.h"

// unnamed retail callees and globals (address in the comment)
static const float kColorScale = 255.0f;                      // 0x1465434 = 255.0f
extern int g_16881e8;                                 // 0x16881e8
extern int g_ResourceNodesDirty;                      // 0x16881ec
#include <xmmintrin.h>
#include "sse_helpers.h"
#include <intrin.h>
#include "SP/cGameNounManager.h"
#include "SP/GonzagoSystems.h"
#include "SP/cGameTimeManager.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "SP/cSPUINewProgressBar.h"
#include "SP/cVarListSerializer.h"
#include "SP/cIObjectDatabaseIStream.h"
#include "eastl/bitset.h"
#include "EA/ResourceMan/Record.h"
#include "EA/IO/StreamAdapter.h"
#include <math.h>
#include <string.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cEgg.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cGameData.h"
#include <intrin.h>
#include "cSPTransform.h"
#include "EA/Swarm/cTransform.h"
#include "SP/cSpatialObject.h"
#include "SP/cCollectableItems.h"
#include "SP/cPropertyManager.h"
#include "SP/cInputStrategy.h"
#include "eastl/allocator.h"
#include "SP/cAnimState.h"
#include "SP/cHerd.h"
#include "SP/eInteractableObjectType.h"
#include "SP/cMWModel.h"
#include "SP/cNest.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cTexturePreload.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cTelemetry.h"
#include "SP/cTelemetryItem.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/LoadSaveHelp.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GameMode.h"
#include "SP/MissionMgr.h"
#include "SP/cSPEditorPaintTheme.h"
#include "SP/DirtyState.h"
#include "SPEngine/StaticBufferCallees.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/EastlStandIns.h"
#include "SP/Accessor.h"
#include "SP/EditorAccessors.h"
#include "SP/PropertyHelpers.h"
#include "SP/MathUtilities.h"
#include "SP/MathHelpers.h"
#include "SP/cPollinator.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "SP/GlobalProperty.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/Messaging/Server.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Stopwatch.h"
#include "EA/Variant.h"
#include "Spui/cSPUICursorManager.h"
#include "Spui/cUIHints.h"
#include "EA/Hash/HashString.h"
#include "SP/cCombatant.h"
#include "EA/Trace/ILogReporter.h"
#include "eastl/vector.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using eastl::random_access_iterator_tag;
class IMission;
struct AutoRefCountEvent;
struct DirtyStateKey;
struct IRefLite;
struct P;
struct PropKey;
struct Quat;
struct Scatter;
struct Stimulus;
struct StimulusTarget;
struct UIntVec;
struct Vec3;
struct Vec3f;
struct cCreatureList;
namespace SP { class cSPCreatureBase; }
namespace SP { class cTerrainSphere; }
namespace SP { struct SummaryNode; }
namespace SP { struct Vec3; }
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
namespace SP { void* GetActivePlanet(); }  // 0x01021260
struct IVec;
extern float const kMinusOne;   // 0x013eb1bc (-1.0f)
IVec* FUN_00e39710(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00e39710
__forceinline void FUN_00e39710(unsigned int id, const void* key, const void* a, const void* b, const void* c) { FUN_00e39710(id, (rw::math::fpu::Vector3Template<float, 0>*)key, (rw::math::fpu::Vector3Template<float, 0>*)a, (rw::math::fpu::Vector3Template<float, 0>*)b, (rw::math::fpu::Vector3Template<float, 0>*)c); }
__forceinline void* FUN_00e39710(unsigned int id, void* key) { return ((void* (*)(unsigned int, void*))(IVec* (*)(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*))FUN_00e39710)(id, key); }
struct cCity_s00bd_91e0 {  // defined in SPGonzago/SPCity.cpp
    void* GetCivilizationData();  // 0x00bd99e0
    rw::math::fpu::Vector3Template<float, 0>* GetWallsCenter(rw::math::fpu::Vector3Template<float, 0>*);  // 0x00bd9480
};
struct Mission {  // defined in SPGonzago/SPCreatureMissions.cpp
    void FUN_00c2fc10();  // 0x00c2fc10
    void FUN_00c30100(int);  // 0x00c30100
};
namespace SP {
struct cSPCreatureSpeciesMission {  // defined in SPGonzago/SPCreatureMissions.cpp
    void ReleaseIcon();  // 0x00c2fc80
    void Init(SP::cSPCreatureBase*);  // 0x00c301c0
}; }
struct cSPUIMinimapWin {  // defined in SPGonzago/SPUIMinimapWin.cpp
    void FUN_00e0be50();  // 0x00e0be50
    void FUN_00e0c1f0(float*);  // 0x00e0c1f0
};
struct cIconInfo;
struct cSPUIMinimapWin_s00e1_00e0 {  // defined in SPGonzago/SPUIMinimapWin.cpp
    bool AddIcon(unsigned int, const cIconInfo*, int, bool);  // 0x00e10580
};
struct cSPUIMinimapWin_s00e0_f050 {  // defined in SPGonzago/SPUIMinimapWin.cpp
    bool RemoveAllIcons();  // 0x00e0fb50
    bool RemoveIcon(unsigned int, int, int);  // 0x00e0f9c0
    void FUN_00e0fb90(unsigned int);  // 0x00e0fb90
};
struct cItemTracker_s0059_3a10 {  // defined in SPEditors/SmallFunctions.cpp
    int GetNumSlots(int);  // 0x00593a10
};
struct VecStub_s005c_7f10 {  // defined in SPEditors/SmallFunctions.cpp
    void DtorSharedLibVec();  // 0x005c7f10
};
namespace SP {
struct cAchievementsController {  // defined in SPEditors/SPAchievements.cpp
    void AutoTest(unsigned int, int);  // 0x00676e90
    void SetFlags(unsigned int, unsigned int, char);  // 0x00676ed0
    char AwardAchievement(unsigned int);  // 0x00676710
    int FUN_006766E0(unsigned int);  // 0x006766e0
}; }
struct cUILayeredObject_s0093_b6c0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetBuffer();  // 0x0093b6c0
};
struct cTriggerMgr {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct cGameNounManager_s00b1_f9c0 {  // defined in SPGonzago/SmallFunctions.cpp
    cCreatureList* GetItemID();  // 0x00b1f9c0
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*, Vec3 const*);  // 0x00b7f1f0
};
struct cCreature_s00c0_2c70 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetValue2c70();  // 0x00c02c70
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cSPCreatureBase_s00c0_b750 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c0b750();  // 0x00c0b750
};
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    float FUN_00c70a20();  // 0x00c70a20
};
struct cMinimapWin_s00e0_acf0 {  // defined in SPGonzago/SmallFunctions.cpp
    int* GetOrigin();  // 0x00e0acf0
};
struct cUIMissionCardPanel {  // defined in SPGonzago/_at_00e15c00.cpp
    void CollapseMissionCard(IMission*);  // 0x00e15c00
};
struct W00e1c7f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00e1c7f0(P const&);  // 0x00e1c7f0
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct SpeciesDB {  // defined in SPBake/SPEditorSpeciesManager.cpp
    float GetScale();  // 0x004d46b0
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
    bool UpdateProfile(SP::cSpeciesProfile_s004d_f2d0*, EA::ResourceMan::Key const&);  // 0x004dfb50
}; }
namespace SP {
struct SummaryMap {  // defined in SPEditors/SPCollectableItems.cpp
    void DoFreeNodes(SP::SummaryNode**, unsigned int);  // 0x00597b30
}; }
struct C20 {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void clear();  // 0x007b1950
};
struct TexPreload {  // defined in SPEngine/SPGraphicsTextureUtilities.cpp
    void PreloadTextureList(PropKey*);  // 0x007b1e90
    bool MoveReady();  // 0x007b19c0
};
struct RefPtr_s00ac_8d00 {  // defined in SPGonzago/_at_00ac0000.cpp
    RefPtr_s00ac_8d00* assign(RefPtr_s00ac_8d00*);  // 0x00ac9480
};
struct SimObj {  // defined in SPGonzago/SPPlanet.cpp
    void* curEntry();  // 0x00b058a0
};
struct Mgr {  // defined in SPGonzago/SPPlanet.cpp
    Scatter* PlaceIndexed(Scatter*, unsigned int, unsigned int);  // 0x00b09b80
};
struct MMgr {  // defined in SPGonzago/SPMissionManagerBase.cpp
    void NotifyAll();  // 0x00b6f7d0
};
struct cTuning_b708d0 {  // defined in SPGonzago/SPMotives.cpp
    void Init(unsigned int);  // 0x00b71480
};
struct cPlanetModel_s00b8_bb70 {  // defined in SPGonzago/SPCityDisplayStrategy.cpp
    void AddResourceNodes();  // 0x00b8bba0
};
struct S96600 {  // defined in SPGonzago/_at_00b90000.cpp
    void fn(unsigned int*, unsigned int*);  // 0x00b96600
};
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
    void Set10(void const*, int);  // 0x00ba4350
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
    bool CheckTargetD(void*);  // 0x00c0b8a0
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* e580();  // 0x00c0e580
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
    unsigned int FindByCombatant(int);  // 0x00c0f8f0
};
struct cSPCreatureBase_s00c1_d640 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool StartIndependentSound(char const*, Vec3f const*, UIntVec*);  // 0x00c1db40
};
struct MissionStub {  // defined in SPGonzago/SPCreatureMissions.cpp
    void FUN_00c2e780();  // 0x00c2e780
    void FUN_00c2ebc0();  // 0x00c2ebc0
};
struct cDramaManagerStub;
extern "C" cDramaManagerStub* __cdecl DramaManagerInstance() throw(...);  // 0x00d51660
void* PosseSim_Instance();  // 0x00d539d0
namespace SP { struct cCreatureModeInputStrategy_s00d3_6940 { void Init(int); }; }  // 0x00d36940
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    void AddToSet(unsigned int const*);  // 0x00c78420
    bool GetFlagValue(unsigned int, int*);  // 0x00c77380
    bool HasEntryInSet(unsigned int const*);  // 0x00c77c50
}; }
struct cCreatureDisplayStrategyA_s00d2aec0 {  // defined in SPGonzago/SPCreatureDisplayStrategy.cpp
    void SetPosseWindowState(unsigned int, bool);  // 0x00d2b6e0
};
namespace SP { struct cCreatureDisplayStrategy_s00d2_cea0 { void Deactivate(); }; }  // 0x00d2cea0
struct cCreatureDisplayStrategy {  // defined in SPGonzago/SPCreatureDisplayStrategy.cpp
    void ReloadTuning();  // 0x00d2c280
    void SetUIVisible(int a);  // 0x00d2c200
    void UpdateAfterEditor(void*);  // 0x00d2c000
};
struct cSPDramaManager_s00d4_d5c0 {  // defined in SPGonzago/SPDramaManager.cpp
    void ConsumeDramaEvents(unsigned int);  // 0x00d4d5c0
    void ConsumeAllDramaEvents();  // 0x00d4d6c0
    void TriggerDramaEvent(unsigned int, unsigned int);  // 0x00d4d790
};
struct cMinimapOverlay {  // defined in SPGonzago/SPUIMinimapWin.cpp
    AutoRefCountEvent* FindEvent(unsigned int);  // 0x00e0df30
};
struct MinimapWin {  // defined in SPGonzago/SPUIMinimapWin.cpp
    void Update();  // 0x00e0e1a0
    bool FindIcon(unsigned int, const float*, bool);  // 0x00e0df70
};
namespace SP {
struct cUIMissionCardPanel {  // defined in SPGonzago/SPUIMissions.cpp
    void ExpandMissionCard(int);  // 0x00e15b90
}; }
struct cUIMissionCardPanel_s00e1_7c10 {  // defined in SPGonzago/SPUIMissions.cpp
    bool RemoveMissionCard(void*);  // 0x00e17fb0
    void* SetupMissionCard(void*, unsigned int, unsigned int, char);  // 0x00e18200
};
struct Strategy {  // defined in SPEditors/_at_00ef0000.cpp
    unsigned int FUN_00ef0dc0();  // 0x00ef0dc0
    unsigned int GetCurrentLayout();  // 0x00ef0dc0
};
struct D_00473500 {  // defined in SPBake/_at_00473500.cpp
    int FUN_00473500(int);  // 0x00473500
};
struct Ht64Owner {  // defined in SPGonzago/_at_00b20fb0.cpp
    void* FUN_00b21000(int, int);  // 0x00b21000
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
namespace EA { namespace Messaging { Server* GetServer(); } }  // 0x00883860
namespace SP {
class cIEffectsRenderer;
extern "C" cIEffectsRenderer* EffectsRenderer();  // 0x0067de00
extern "C" void* TextureManager_0067ddc0();  // 0x0067ddc0
extern "C" void* OnlineSystem() throw(...);  // 0x0067de90
namespace Achievements { extern "C" void* GetController_00675250(); }  // 0x00675250
namespace Editor { struct cEditorLaunchData_s005a_8d20; bool Launch(cEditorLaunchData_s005a_8d20*); }  // 0x005a9200
}
namespace Simulator {
class ISerializerReadStream;
bool ReadInt32(ISerializerReadStream*, void*);  // 0x00572810
bool ToXmlInt32(void*, const char*, int);  // 0x0057cde0
bool ToXmlBool(void*, const char*, int);  // 0x0057ce00
}
struct ISerializer;
bool WriteUint32Value(ISerializer*, unsigned int const*);  // 0x00572840
unsigned int ColorRGBToU32(const float* rgb);  // 0x00458a40
namespace mig_0067a590 { unsigned int PackColor_67ac80(unsigned int, unsigned int, unsigned int, unsigned int); }  // 0x0067ac80
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct UIntVecOut { void push_back(unsigned int const&); };  // 0x00454860
struct PendingBatch { bool RemoveHandler(); };  // 0x004039f0
struct C20Obj { void clear(); };  // 0x007b1950
struct CursorTable { void SetFlag(int); };  // 0x00801930
struct PoolRehashPolicy {
    int GetBucketCount(int);  // 0x009213c0
    int GetNextBucketCount(unsigned int);  // 0x00921360
    void GetRehashRequired(unsigned char* out, int buckets, int elements, int adding);  // 0x00921440
};
#include "item_hash_table.h"
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };  // 0x00a16f40
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { bool TogglePauseGate(unsigned int); }; }  // 0x00b32280
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0
struct SScenario_s00b3_3ce0 { void B33CE0(int); };  // 0x00b33ce0
struct SScenario_s00b3_3cf0 { void B33CF0(int); };  // 0x00b33cf0
bool remove_1st(int*, int*);  // 0x00acca00
extern "C" void* __cdecl GetSystemAT() throw(...);  // 0x00a206f0
extern "C" void* __cdecl FUN_00ac80d0_00ac80d0(void*, unsigned int);  // 0x00ac80d0
extern "C" bool __fastcall FUN_00ac80f0(void*);  // 0x00ac80f0
extern "C" void FUN_00ac8f00();  // 0x00ac8f00
extern "C" unsigned int __cdecl FUN_00b18e00(void*);  // 0x00b18e00
extern "C" void* __cdecl FUN_00b1e500() throw(...);  // 0x00b1e500
extern "C" void* __cdecl SP_GetGameTerrainCursor();  // 0x00b30d70
#include "SP/cSPTimer.h"
struct VObj;
namespace SP { class cIModelWorld; cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
struct C101 { void M_d7a0(); };  // 0x00b3d7a0
extern "C" void** __fastcall FUN_00b3d850(void**) throw(...);  // 0x00b3d850
struct IRefLite;
struct ARCObj;
struct CB;
struct NounObject;
struct cGonzagoSubsystem { ~cGonzagoSubsystem(); };  // defined in SPGonzago/SPGonzagoSubsystem.cpp
struct cSelf_s00fd_cd40 { bool f(int); };  // 0x00b5cde0
void* GetCameraController(VObj*);  // 0x00b60a50
extern "C" ARCObj* __cdecl FUN_00b6f4f0(ARCObj*, ARCObj*, ARCObj*, IRefLite**) throw(...);  // 0x00b6f4f0
#include "SP/cFlagObject.h"
struct Misc6c0_s00b7e6c0 { void FUN_00b7e6c0(); };  // 0x00b7e6c0
namespace SP { extern "C" void* StatusDisplay() throw(...); }           // 0x0067de40
namespace SP { extern "C" void* Renderer_0067dd50() throw(...); }       // 0x0067dd50
namespace SP { extern "C" void* TextureManager_0067ddc0() throw(...); }  // 0x0067ddc0
namespace SP { class cCinematicManager { public: void SetEnabled(bool); }; }  // 0x00adf390
namespace mig_s004e3210 { struct RefPtr_s004e3210; struct cIntVector; }
namespace mig_s004e3210 { struct cIntVector { void DestroyRange(RefPtr_s004e3210*, RefPtr_s004e3210*); }; }  // 0x004e3210
struct CActTarget_s00ad_7ad0 { void Dtor(); };  // 0x00ad7ad0
namespace Ns00ae6240 { struct cCitySimulator { void PostMsg(); void AttachSubsystems(); }; }  // 0x00ae6570
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, const char*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
extern "C" void __cdecl UninitCopyRefs_00829110(void*, void*, void*, void*, void*);  // 0x00829110
struct Owner; struct Src;
void FUN_00ace0f0(Owner*, Src*);  // 0x00ace0f0
class cArcRibbon { public: void DrawArc(const struct Vector3&, const struct Vector3&, unsigned int); };  // 0x00b7f920
struct cPlanetModel_s00b8_15a0 { void FUN_00b81c80(Vec3*, const Vec3*, const Vec3*, float); };  // 0x00b81c80
void Vec3f_ReverseSwap(Vec3f*, Vec3f*);  // 0x00b85570
struct SpVector3 { __declspec(noalias) Vec3f* insert(Vec3f*, const Vec3f*); };  // 0x00b85d40
namespace SP { class cPlanetModel_s00b8_7dc0 { public: void ComputeContinents(); unsigned int GetCellValue(const rw::math::fpu::Vector3Template<float, 0>*); }; }
struct cPlanetModel_s00b8_d190 { bool FUN_00b8d8a0(unsigned int, bool, unsigned int); };  // 0x00b8d8a0
namespace mig_s00b97280 { void ClearGlobal16(); }  // 0x00b976f0
bool FUN_00b98f00(rw::math::fpu::Vector3Template<float, 0>*, NounObject**);
namespace mig_s00b99070 { void FUN_00b99530(unsigned char, unsigned int*, unsigned int); }
namespace G7 { void StageChangeHandler(unsigned int); }  // 0x00ba1c60
struct cTimeOfDay { void FUN_00bc2f00(float, void*); };  // 0x00bc2f00
struct CreatureBase { void FUN_00c02c20(int); void func42E0(); unsigned int FUN_00c03190(unsigned __int64, float, int, int, int, int); };
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
extern "C" SP::cSPCreatureAnimal* FUN_00c099e0(int, int*, int, int, int, int);
extern "C" bool __fastcall FUN_00c0b780(CB*) throw(...);
extern "C" bool __fastcall FUN_00c0b7a0(CB*) throw(...);
extern "C" void __fastcall FUN_00c0b950(CB*) throw(...);
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase*);
extern "C" char* __fastcall FUN_00c0bc00(CB*) throw(...);
struct CCB_s00c0_ce80 { void cff0(int); void d9b0(); };  // 0x00c0cff0
void __cdecl FUN_00c0d3a0(int);
struct cMission_s00c2_e7a0 { void* FUN_c2e7a0(); };  // 0x00c2e7a0
namespace SP { class cInteractiveOrnament { public: bool SetNextDestructedState(); void SetLifetime(float, bool); }; }
struct S_00c69bb0 { void m(int); };  // 0x00c69bb0
struct VecBits {  // defined in SPGonzago/_at_00470000.cpp
    void reserve(unsigned int);  // 0x004756f0
};
struct V_00d01790 {  // defined in SPGonzago/SmallFunctions.cpp
    void f(unsigned int);  // 0x00d01790
};
struct V_00473810 {  // defined in SPGonzago/SmallFunctions.cpp
    __declspec(noalias) void FUN_00473810(unsigned int);  // 0x00473810
};
namespace Ribbon_s00b86500 { struct VertexVector { void resize(unsigned int); }; }  // 0x00b86910
void __fastcall FUN_00c6ee40(void*, void*, unsigned char, float*);  // 0x00c6ee40
namespace SP { class cEgg_s00c6_a550 { public: enum EggState { kBroken = 4 }; void SetState(EggState); }; }  // 0x00c6a670
namespace SP { class cCreatureCamera_s00d2_47f0 { public: void ReloadTuning(); }; class cCreatureCamera_s00d2_5ac0 { public: void UpdateCamera(float); }; }
extern "C" unsigned char FUN_00d1c610(int, int);  // 0x00d1c610
void __stdcall SetPickPriorities(int);  // 0x00d33ec0
int __stdcall HasCreatureTutorialOccurred(int);  // 0x00d38980
void __stdcall FUN_00d389d0(int, int);  // 0x00d389d0
int __stdcall ResolveCreatureModeStrategy(int, int);  // 0x00d3a710
class cPropertyObject; extern "C" void Fn_00d3ca90(cPropertyObject*) throw(...);  // 0x00d3ca90
void __stdcall FUN_00d414e0(unsigned int);  // 0x00d414e0
extern "C" void __stdcall FUN_00d46730(int);  // 0x00d46730
struct RefPair; void __stdcall ScenarioDestroy(RefPair*, RefPair*);  // 0x00d3b320
extern "C" void FUN_00d46a10();  // 0x00d46a10
struct CCollisionNoun; void FUN_00d38dd0(int, CCollisionNoun*, int, int, int, int, float*);  // 0x00d38dd0
using EA::Random::RandomLinearCongruential;
typedef rw::math::fpu::Vector2Template<float, 0> Vector2;
using SP::cGameNounManager;
#pragma warning(disable: 4035)
#pragma warning(default: 4035)

// ---- items of slice s00b8c330 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void operator_delete__(void* p) { operator delete[](p); }  // 0x00f47380
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline Vector3 operator-(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3 operator+(const Vector3& a, const Vector3& b) { return Vector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 operator*(const Vector3& a, float s) { return Vector3(a.x * s, a.y * s, a.z * s); }
inline bool operator!=(const Vector3& a, const Vector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
namespace SP {
__forceinline Vector3 normalized_safe(const Vector3& v)
{
    Vector3 out;
    normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&out, (const rw::math::fpu::Vector3Template<float, 0>*)&v);
    return out;
}
}
__forceinline uint8_t UnitToByte(float v) { uint8_t b = SseSaturate255ToByte(v); return b; }
__forceinline uint32_t PackColor(uint8_t r, uint8_t g, uint8_t b) { uint32_t color = ((uint32_t)r << 8 | g) << 8 | b; return color; }
__forceinline uint32_t ToColor(const Vector3& c)
{
    uint8_t r = UnitToByte(c.x);
    uint8_t g = UnitToByte(c.y);
    uint8_t b = UnitToByte(c.z);
    return PackColor(r, g, b);
}
struct sp_vector_allocator {
    const char* mpName;
    uint32_t mFlags;
    sp_vector_allocator() {}
    void deallocate(void* p) {
        if (((uint32_t*)p)[-1])
            operator_delete__(p);
    }
};
template <class T> struct SpVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    sp_vector_allocator mAllocator;

    SpVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpVector() { if (mpBegin) mAllocator.deallocate(mpBegin); }
    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    T& operator[](int i) { return mpBegin[i]; }
    T* begin() { return mpBegin; }
    T* end() { return mpEnd; }

    T* erase(T* first, T* last);
    void resize(int n);
    SpVector& operator=(const SpVector& x);
    T* insert(T* pos, const T& v);
    void DoInsertValue(T* pos, const T& v);
    void push_back(const T& v)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(v);
        else
            DoInsertValue(mpEnd, v);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct cCurvePoint {          // 0x3c bytes, produced by the route curve builder
    Vector3 mPos;
    uint32_t pad[12];
};
typedef SpVector<Vector3> Vec3Vector;
typedef SpVector<cCurvePoint> CurveVector;
template <> cCurvePoint* CurveVector::erase(cCurvePoint* first, cCurvePoint* last);   // 0xac4570
template <> __declspec(noalias) Vector3* Vec3Vector::erase(Vector3* first, Vector3* last);               // 0x50f740
template <> __forceinline void Vec3Vector::resize(int n) { ((::V_00473810*)this)->FUN_00473810(n); } // 0x473810
template <> __declspec(noalias) Vec3Vector& Vec3Vector::operator=(const Vec3Vector& x);                  // 0x473500
template <> __forceinline Vector3* Vec3Vector::insert(Vector3* pos, const Vector3& v) { return (Vector3*)((::SpVector3*)this)->insert((::Vec3f*)pos, (const ::Vec3f*)&v); }             // 0xb85d40
template <> __declspec(noalias) void Vec3Vector::DoInsertValue(Vector3* pos, const Vector3& v);          // 0x4b5ad0
__forceinline void reverse_impl(Vector3* first, Vector3* last, random_access_iterator_tag) { ::Vec3f_ReverseSwap((::Vec3f*)first, (::Vec3f*)last); }  // 0xb85570
inline void reverse(Vector3* first, Vector3* last) { reverse_impl(first, last, random_access_iterator_tag()); }
struct cCity_s00b8_c330 {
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
    virtual void GetPosition(Vector3* out);          // +0x5c

    __forceinline const Vector3& GetColor() { return *(const Vector3*)((::cCity_s00bd_91e0*)this)->GetCivilizationData(); }                       // 0xbd99e0
    const Vector3& GetLocation();                    // 0xfa0e00
    __forceinline Vector3* GetPlanetCenter(Vector3* out) { return (Vector3*)((::cCity_s00bd_91e0*)this)->GetWallsCenter((rw::math::fpu::Vector3Template<float, 0>*)out); }          // 0xbd9480 (returns out, pops 4)
};
struct CityPair { cCity_s00b8_c330* first; cCity_s00b8_c330* second; };
struct cLandRoute {           // 0x1c bytes
    cCity_s00b8_c330* city1;
    cCity_s00b8_c330* city2;
    Vec3Vector mPath;
};
struct cStaticBuffer_s00b8_c330 {
virtual void v00();
virtual void v04();
    virtual void Release();                          // +0x08
};
struct cStaticBufferDraw_s00b8_c330 { cStaticBuffer_s00b8_c330* mpBuffer; };
extern cStaticBufferDraw_s00b8_c330* g_StaticBufferDraw;         // 0x15ddc84 (SingletonBase<cStaticBufferDraw>::spInstance)
struct StaticBufferRef {
    cStaticBuffer_s00b8_c330* mpObject;
    void Reset()
    {
        cStaticBuffer_s00b8_c330* p = mpObject;
        if (p) {
            mpObject = 0;
            p->Release();
        }
    }
};
struct cMinimapLayer {
    uint32_t pad00[2];
    StaticBufferRef mBuffer;                         // +0x08

    __forceinline void Begin() { ((::Misc6c0_s00b7e6c0*)this)->FUN_00b7e6c0(); }                                    // 0xb7e6c0
    void AddSegment(const Vector3& a, const Vector3& b, uint32_t color);   // 0xb7f920
    void AddCurve(Vec3Vector& path, uint32_t color);                        // 0xb86a10
    void AddPath(Vec3Vector& path, uint32_t color);                         // 0xb872c0

    void ReleaseBuffer() { mBuffer.Reset(); }
    void End()
    {
        StaticBufferRef& buf = mBuffer;
        cStaticBuffer_s00b8_c330* old = buf.mpObject;
        cStaticBufferDraw_s00b8_c330* draw = g_StaticBufferDraw;
        if (old) {
            buf.mpObject = 0;
            old->Release();
        }
        ((::SP::cStaticBuffer*)draw->mpBuffer)->Flush();
        buf.mpObject = draw->mpBuffer;
        draw->mpBuffer = 0;
    }
};
// The two ribbon builders below are kept in view of UpdateMinimap: retail keeps the points' begin and end in registers
// across the calls, which cl does only when it sees that the callee reads the vector and keeps no pointer to it.
struct RibbonVertex { Vector3 pos; Vector3 miter; uint32_t color; float u; float v; RibbonVertex() {} };
struct RibbonVector {
    RibbonVertex* mpBegin;
    RibbonVertex* mpEnd;
    RibbonVertex* mpCapacity;
    uint32_t mAllocatorPad;
    RibbonVertex* mpPool;
    void resize(unsigned n) { ((::Ribbon_s00b86500::VertexVector*)this)->resize(n); }
};
struct RibbonStorageVector : public RibbonVector { RibbonVertex mStorage[128]; };
struct cRibbonTerrainInfo { char pad[0x34]; float f34, f38, f3c; };
struct cRibbonTerrain {
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2();
    virtual void* GetInfo();   // +0x0c
    virtual int Slot4();
};
struct cRibbonPlanet { uint32_t pad[9]; cRibbonTerrain* mpTerrain; };  // +0x24
struct cRibbonBuffer {
    __forceinline int GetVertexBuffer(int c, RibbonVertex** v, int* p) { return ((::cStaticBuffer*)this)->GetVertexBuffer(c, (unsigned int*)v, (unsigned int*)p); }
    __forceinline void Unlock() { ((::cStaticBuffer*)this)->SnapshotPending(); }
};
struct cRibbonBufferDraw { cRibbonBuffer* mpBuffer; };

// 0x00b86a10  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) void cMinimapLayer::AddCurve(Vec3Vector& path, uint32_t color)
{
    if ((unsigned)(path.mpEnd - path.mpBegin) < 2)
        return;

    cRibbonBufferDraw* draw = (cRibbonBufferDraw*)g_StaticBufferDraw;
    uint32_t col = color | 0xff000000;

    float radius;
    cRibbonPlanet* planet = (cRibbonPlanet*)::SP::PlanetModel();
    if (planet->mpTerrain != 0) {
        cRibbonTerrainInfo* tp = (cRibbonTerrainInfo*)planet->mpTerrain->GetInfo();
        radius = tp->f3c * tp->f38 + tp->f34;
    } else {
        radius = 0.0f;
    }

    RibbonStorageVector verts;
    verts.mpBegin = verts.mStorage;
    verts.mpEnd = verts.mStorage;
    verts.mpCapacity = verts.mStorage + 128;
    verts.mpPool = verts.mStorage;
    verts.resize((unsigned)(path.mpEnd - path.mpBegin) * 4 - 4);

    RibbonVertex* out = verts.mpBegin;
    Vector3 prevM, prevS;
    float length = 0.0f;
    int n = (int)(path.mpEnd - path.mpBegin);

    for (int i = 0; i < n; i++) {
        const Vector3* P = path.mpBegin + i;
        const Vector3* Q = P;
        if (i != 0)
            Q = P - 1;
        const Vector3* R = P;
        if (i != n - 1)
            R = P + 1;

        float c1x = P->z * Q->y - P->y * Q->z;
        float c1y = P->x * Q->z - P->z * Q->x;
        float c1z = P->y * Q->x - P->x * Q->y;
        float r1 = 1.0f / sqrtf((c1x * c1x + c1z * c1z + c1y * c1y) + 1e-08f);
        Vector3 m1;
        m1.x = c1x * r1;
        m1.y = c1y * r1;
        m1.z = c1z * r1;

        float c2x = P->y * R->z - P->z * R->y;
        float c2y = P->z * R->x - P->x * R->z;
        float c2z = P->x * R->y - P->y * R->x;
        float r2 = 1.0f / sqrtf((c2z * c2z + c2y * c2y + c2x * c2x) + 1e-08f);
        Vector3 m2;
        m2.x = c2x * r2;
        m2.y = c2y * r2;
        m2.z = c2z * r2;

        float cosv;
        if (i == 0 || i == n - 1) {
            cosv = -1.0f;
        } else {
            float d1x = R->x - P->x;
            float d1y = R->y - P->y;
            float d1z = R->z - P->z;
            float d0x = Q->x - P->x;
            float d0y = Q->y - P->y;
            float d0z = Q->z - P->z;
            float dot = (d0z * d1z + d0y * d1y) + d0x * d1x;
            float l1 = sqrtf((d1z * d1z + d1y * d1y) + d1x * d1x);
            float l0 = sqrtf((d0x * d0x + d0z * d0z) + d0y * d0y);
            cosv = SseClamp(dot / (l1 * l0), -1.0f, 0.999f);
        }

        float px = P->x;
        float inv = 1.0f / sqrtf(((P->y * P->y + P->z * P->z) + px * px));
        Vector3 S;
        S.x = (px * inv) * (radius + 2.0f);
        S.y = (inv * P->y) * (radius + 2.0f);
        S.z = (inv * P->z) * (radius + 2.0f);

        float sx = m2.x + m1.x;
        float sy = m2.y + m1.y;
        float sz = m2.z + m1.z;
        float scale = sqrtf(2.0f / (1.0f - cosv));
        float rs = 1.0f / sqrtf((sx * sx + sz * sz) + sy * sy);
        Vector3 M;
        M.x = (rs * sx) * scale;
        M.y = (sy * rs) * scale;
        M.z = (sz * rs) * scale;

        if (i > 0) {
            out[0].pos.x = prevS.x - prevM.x;
            out[0].pos.y = prevS.y - prevM.y;
            out[0].pos.z = prevS.z - prevM.z;
            out[0].miter = prevM;
            out[0].color = col;
            out[0].u = 0.0f;
            out[0].v = length;

            out[1].pos.x = prevM.x + prevS.x;
            out[1].pos.y = prevM.y + prevS.y;
            out[1].pos.z = prevM.z + prevS.z;
            out[1].miter = prevM;
            out[1].color = col;
            out[1].u = 1.0f;
            out[1].v = length;

            length = sqrtf(((S.z - prevS.z) * (S.z - prevS.z) + (S.y - prevS.y) * (S.y - prevS.y)) +
                           (S.x - prevS.x) * (S.x - prevS.x)) + length;

            out[2].pos.x = S.x + M.x;
            out[2].pos.y = S.y + M.y;
            out[2].pos.z = S.z + M.z;
            out[2].miter = M;
            out[2].color = col;
            out[2].u = 1.0f;
            out[2].v = length;

            out[3].pos.x = S.x - M.x;
            out[3].pos.y = S.y - M.y;
            out[3].pos.z = S.z - M.z;
            out[3].miter = M;
            out[3].color = col;
            out[3].u = 0.0f;
            out[3].v = length;
            out += 4;
        }
        prevM = M;
        prevS = S;
    }

    int total = (int)(verts.mpEnd - verts.mpBegin);
    int done = 0;
    while (done < total) {
        RibbonVertex* dst;
        int extra;
        int got = draw->mpBuffer->GetVertexBuffer(total - done, &dst, &extra);
        memcpy(dst, verts.mpBegin + done, got * sizeof(RibbonVertex));
        draw->mpBuffer->Unlock();
        total = (int)(verts.mpEnd - verts.mpBegin);
        done += got;
    }

    if (verts.mpBegin != 0 && verts.mpBegin != verts.mpPool)
        operator_delete__(verts.mpBegin);
}

// 0x00b872c0  (a visible copy, not verified against retail; its row is with another file)
__declspec(noinline) void cMinimapLayer::AddPath(Vec3Vector& path, uint32_t color)
{
    if ((unsigned)(path.mpEnd - path.mpBegin) < 2)
        return;

    cRibbonBufferDraw* draw = (cRibbonBufferDraw*)g_StaticBufferDraw;
    uint32_t col = color | 0xff000000;

    ::SP::cTerrainMapSet* mapSet = (::SP::cTerrainMapSet*)((cRibbonPlanet*)::SP::PlanetModel())->mpTerrain->GetInfo();
    ((cRibbonPlanet*)::SP::PlanetModel())->mpTerrain->Slot4();

    RibbonVertex storage[128];
    RibbonVector verts;
    verts.mpBegin = storage;
    verts.mpEnd = storage;
    verts.mpCapacity = storage + 128;
    verts.mpPool = storage;
    verts.resize((unsigned)(path.mpEnd - path.mpBegin) * 4 - 4);

    RibbonVertex* out = verts.mpBegin;
    Vector3 prevM, prevS;
    float length = 0.0f;
    int n = (int)(path.mpEnd - path.mpBegin);

    for (int i = 0; i < n; i++) {
        const Vector3* P = path.mpBegin + i;
        const Vector3* Q = P;
        if (i != 0)
            Q = P - 1;
        const Vector3* R = P;
        if (i != n - 1)
            R = P + 1;

        float c1x = P->z * Q->y - P->y * Q->z;
        float c1y = P->x * Q->z - P->z * Q->x;
        float c1z = P->y * Q->x - P->x * Q->y;
        float r1 = 1.0f / sqrtf((c1x * c1x + c1z * c1z + c1y * c1y) + 1e-08f);
        Vector3 m1;
        m1.x = c1x * r1;
        m1.y = c1y * r1;
        m1.z = c1z * r1;

        float c2x = P->y * R->z - P->z * R->y;
        float c2y = P->z * R->x - P->x * R->z;
        float c2z = P->x * R->y - P->y * R->x;
        float r2 = 1.0f / sqrtf((c2x * c2x + c2z * c2z + c2y * c2y) + 1e-08f);
        Vector3 m2;
        m2.x = c2x * r2;
        m2.y = c2y * r2;
        m2.z = c2z * r2;

        float cosv;
        if (i == 0 || i == n - 1) {
            cosv = -1.0f;
        } else {
            float d1x = R->x - P->x;
            float d1y = R->y - P->y;
            float d1z = R->z - P->z;
            float d0x = Q->x - P->x;
            float d0y = Q->y - P->y;
            float d0z = Q->z - P->z;
            float dot = (d0z * d1z + d0y * d1y) + d0x * d1x;
            float l1 = sqrtf((d1z * d1z + d1y * d1y) + d1x * d1x);
            float l0 = sqrtf((d0z * d0z + d0y * d0y) + d0x * d0x);
            cosv = SseClamp(dot / (l1 * l0), -1.0f, 0.999f);
        }

        float px = P->x;
        float inv = 1.0f / sqrtf((P->y * P->y + P->z * P->z) + px * px);
        Vector3 dir;
        dir.x = px * inv;
        dir.y = inv * P->y;
        dir.z = P->z * inv;
        float h = mapSet->GetHeightAt(*(const cSPVector3*)&dir) + 4.0f;
        Vector3 S;
        S.x = dir.x * h;
        S.y = dir.y * h;
        S.z = dir.z * h;

        float sx = m2.x + m1.x;
        float sy = m2.y + m1.y;
        float sz = m2.z + m1.z;
        float scale = sqrtf(2.0f / (1.0f - cosv));
        float rs = 1.0f / sqrtf((sx * sx + sz * sz) + sy * sy);
        Vector3 M;
        M.x = (rs * sx) * scale;
        M.y = (sy * rs) * scale;
        M.z = (sz * rs) * scale;

        if (i > 0) {
            out[0].pos.x = prevS.x - prevM.x;
            out[0].pos.y = prevS.y - prevM.y;
            out[0].pos.z = prevS.z - prevM.z;
            out[0].miter = prevM;
            out[0].color = col;
            out[0].u = 0.0f;
            out[0].v = length;

            out[1].pos.x = prevM.x + prevS.x;
            out[1].pos.y = prevM.y + prevS.y;
            out[1].pos.z = prevM.z + prevS.z;
            out[1].miter = prevM;
            out[1].color = col;
            out[1].u = 1.0f;
            out[1].v = length;

            length = sqrtf(((S.z - prevS.z) * (S.z - prevS.z) + (S.y - prevS.y) * (S.y - prevS.y)) +
                           (S.x - prevS.x) * (S.x - prevS.x)) + length;

            out[2].pos.x = S.x + M.x;
            out[2].pos.y = S.y + M.y;
            out[2].pos.z = S.z + M.z;
            out[2].miter = M;
            out[2].color = col;
            out[2].u = 1.0f;
            out[2].v = length;

            out[3].pos.x = S.x - M.x;
            out[3].pos.y = S.y - M.y;
            out[3].pos.z = S.z - M.z;
            out[3].miter = M;
            out[3].color = col;
            out[3].u = 0.0f;
            out[3].v = length;
            out += 4;
        }
        prevM = M;
        prevS = S;
    }

    int total = (int)(verts.mpEnd - verts.mpBegin);
    int done = 0;
    while (done < total) {
        RibbonVertex* dst;
        int extra;
        int got = draw->mpBuffer->GetVertexBuffer(total - done, &dst, &extra);
        memcpy(dst, verts.mpBegin + done, got * sizeof(RibbonVertex));
        draw->mpBuffer->Unlock();
        total = (int)(verts.mpEnd - verts.mpBegin);
        done += got;
    }

    if (verts.mpBegin != 0 && verts.mpBegin != verts.mpPool)
        operator_delete__(verts.mpBegin);
}
struct cMinimapGfx {
    uint32_t pad00[11];
    cMinimapLayer* mpLandLayer;   // +0x2c
    cMinimapLayer* mpSeaLayer;    // +0x30
    cMinimapLayer* mpAirLayer;    // +0x34
};
struct cTerrainSphere_s00b8_c330 {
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
    virtual bool IsReady();                          // +0x50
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
    virtual void Update(int a, int b);               // +0x9c
};
struct IGameMode {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual int GetModeID();                         // +0x1c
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
    virtual IGameMode* GetGameModeManager();         // +0x50
};
struct cPlanet_s00b8_c330 { float GetTemperature(); };           // 0xc70a20
struct cTerraformTuning { float GetIceThreshold(); }; // 0x1049c40
__forceinline cPlanet_s00b8_c330* GetActivePlanet() { return (cPlanet_s00b8_c330*)::SP::GetActivePlanet(); }  // 0x01021260
extern "C" cTerraformTuning* __cdecl GetTerraformTuning() throw(...);          // 0x1049a10
struct cCurveParams {         // 20 bytes, copied from a static default
    const char* mpName;
    void* mpA;
    void* mpFunc;
    void* mpB;
    void* mpC;
};
extern cCurveParams g_WaterCurveParams;               // 0x1565b2c ("water", ...)
struct PackedTerrainCell;
float __cdecl FUN_00b836b0(PackedTerrainCell, PackedTerrainCell);   // curve callback stored into the params
struct cCurveBuilder {
    void Build(const cCurveParams& params, const Vector3& a, const Vector3& b,
               CurveVector& out, float t0, float t1);  // 0xac6960
};
__forceinline cCurveBuilder* GetCurveBuilder() { return (cCurveBuilder*)::SP::GamePathManager(); }  // 0xb3d290
extern int g_16881e8;                                 // 0x16881e8
extern int g_ResourceNodesDirty;                      // 0x16881ec
extern Vector3 g_InvalidPosition;                     // 0x16881f0
struct cPlanetModel_s00b8_c330 {
    uint32_t pad00[8];
    cTerrainSphere_s00b8_c330* mpSphere;     // +0x20
    cTerrainSphere_s00b8_c330* mpISphere;    // +0x24
    uint32_t pad28[20];
    bool mObstaclesDirty;         // +0x78
    uint8_t pad79[3];
    uint32_t pad7c[11];
    cMinimapGfx* mpMinimapGfx;    // +0xa8
    SpVector<CityPair> mSeaTradeRoutes;   // +0xac
    SpVector<CityPair> mLandTradeRoutes;  // +0xc0 (straight segments)
    SpVector<cLandRoute> mPathRoutes;     // +0xd4
    bool mSeaRoutesDirty;         // +0xe8
    bool mLandRoutesDirty;        // +0xe9
    bool mPathRoutesDirty;        // +0xea
    uint8_t padeb[5];
    bool mIsFrozen;               // +0xf0

    void RebuildObstacles();                              // 0xb87dc0
    void AddResourceNodes();                              // 0xb8bba0
    __forceinline float GetWaterHeight() { return ((::SP::cPlanetModel*)this)->GetWaterHeight(); }                               // 0xb7e390
    Vector3* SnapToSurface(Vector3* out, const Vector3* p);   // 0xb81630 (returns out, pops 8)

    void UpdateMinimap(int arg0, int arg1, int modeOverride);
};
// ---- items of slice s00b8c330 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern cStaticBufferDraw_s00b8_c330* g_StaticBufferDraw;         // 0x15ddc84 (SingletonBase<cStaticBufferDraw>::spInstance)
extern cCurveParams g_WaterCurveParams;               // 0x1565b2c ("water", ...)
extern Vector3 g_InvalidPosition;                     // 0x16881f0

// ---- items of slice s00d2dd20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_13f4fd0;        // 0x013f4fd0  4.2949673e+09f (int -> float, negative)
float kFloatMax = 3.402823466e+38f;        // 0x0147a528  3.402823466e+38F
extern "C" float DAT_01485720;         // 0x01485720  _HK_REAL_ONE
extern float kRealZero;        // 0x01485378  _HK_REAL_ZERO
// The DNA each brain level takes, on top of the level before it: creatureEvoPointsToLevel_1 to _4 in the mode's settings, read at 0x00d3d870.
float kEvoPointsToLevel1 = 1000.0f;   // 0x01582e38
float kEvoPointsToLevel2 = 2000.0f;   // 0x01582e3c
float kEvoPointsToLevel3 = 3000.0f;   // 0x01582e40
float kEvoPointsToLevel4 = 4000.0f;   // 0x01582e44
float kMaxEvoPoints = 9999.0f;        // 0x01582e54  creatureMaxEvoPoints: the most DNA that can be waiting to be spent
extern float kViewScale1;      // 0x01582fc4
extern float kViewScale2;      // 0x01582fc8
extern float kViewScale3;      // 0x01582fcc
extern float kViewScale4;      // 0x01582fd0
extern float kViewScale5;      // 0x01582fd4
unsigned int g_0145f8d4 = 37;    // 0x0145f8d4  serialized blob version
unsigned int g_0145f8d8 = 3;    // 0x0145f8d8  serialized blob sub-version
extern unsigned char g_015829b8;   // 0x015829b8  var-list descriptor table
float gLastAvatarPosX;   // last-seen avatar position (three floats; the unmatched check cannot bind one struct)
float gLastAvatarPosY;
float gLastAvatarPosZ;
#pragma pack(push, 4)
#pragma pack(pop)
struct CreatureModeState {
    int           mSelectedIndex;   // +0x00
    float         mZoom;            // +0x04
    float         mViewScale;       // +0x08
    unsigned char mPad0c[0x24 - 0x0c];
    int           mMode;            // +0x24  (set to 1 by the reset)
    float         mCurrentDNA;      // +0x28  the DNA there is to spend
    unsigned char mPad2c[0x38 - 0x2c];
    unsigned int  mFlags38;         // +0x38
    unsigned int  mFlags3c;         // +0x3c
    float         mPrevX;           // +0x44
    float         mPrevY;           // +0x48
    float         mPrevZ;           // +0x4c
};
CreatureModeState gCreatureModeState;   // 0x0169e370
class cAvatar;
class cTerrainSphere {
public:
    unsigned char mPad00[0x10f0];
    float         mCurrentGoalProgress;   // +0x10f0  all the DNA earned; with the game's settings a death only takes the fraction (Maxis's name, from the save table of SP::cPlayer)
    float         mHeightMax;   // +0x10f4
};
class cGameNounManager_s00d2_dd20 {
public:
    __forceinline cAvatar* GetAvatar() { return (cAvatar*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }       // 0x00f67d90
};
__forceinline cGameNounManager_s00d2_dd20* NounManager_s00d2_dd20() { return (cGameNounManager_s00d2_dd20*)::SP::NounManager(); }  // 0x00b3d300
class cAvatarProfile {
public:
    unsigned char mPad00[0x55c];
    float         mZoomSpan;    // +0x55c
};
class cEditorSpeciesManager {
public:
    __forceinline cAvatarProfile* GetAvatarProfile() { return (cAvatarProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetAvatarProfile(); }
};
__forceinline cEditorSpeciesManager* GetEditorSpeciesManager() { return (cEditorSpeciesManager*)::SP::GetSpeciesManagerInstance(); }
class cAvatarMood {
public:
    unsigned char mPad00[4];
};
struct AvatarFlagsB58 {
    unsigned int mFlag0  : 1;
    unsigned int mFlag1  : 1;
    unsigned int mFlag2  : 1;
    unsigned int mFlag3  : 1;
    unsigned int mFlag4  : 1;
    unsigned int mFlag5  : 1;
    unsigned int mFlag6  : 1;
    unsigned int mFlag7  : 1;
    unsigned int mFlag8  : 1;
    unsigned int mFlag9  : 1;
    unsigned int mFlag10 : 1;
    unsigned int mFlag11 : 1;
};
class cLocomotive {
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
    virtual const RwVector3* GetPosition();            // +0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual bool FUN_0048();                         // +0x48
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
    virtual double FUN_0074();                       // +0x74  st0 result
};
class cSpeciesData {
public:
    unsigned char mPad00[0x61c];
    int           mMode;         // +0x61c
};
struct cNearNounStub {
    __forceinline float* FUN_00c6acc0() { return (float*)((::SP::cNearNoun*)this)->GetPosition(); }                                  // 0x00c6acc0 GetPosition (this in ecx)
    __forceinline void   FUN_00c6ee40(unsigned char flag, float* pos) { ((void (__thiscall*)(void*, unsigned char, float*))&::FUN_00c6ee40)(this, flag, pos); }    // 0x00c6ee40 (pops 8)
};
struct OrderQueueStub {
    void FUN_00bc97f0(unsigned int a, int b, float c, int d);   // 0x00bc97f0 OrderQueue::PlayEx (pops 16)
};
struct cOwnerB4c {
    unsigned char mPad00[8];
    OrderQueueStub mQueue;       // +0x08
};
class cAvatar {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cAvatar* FUN_000C(unsigned int id);                                  // 0x0c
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
    virtual void v80();                                                              // 0x80
    virtual void FUN_0084(void* arg, unsigned char slot, int flag);                  // 0x84 (pops 12)
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();
virtual void vBC();
virtual void vC0();
virtual void vC4();
virtual void vC8();
virtual void vCC();
virtual void vD0();
virtual void vD4();
    virtual int  FUN_00D8();                                                         // 0xd8

    __forceinline cNearNounStub* FUN_00c04590() { return (cNearNounStub*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                    // 0x00c04590 (this in ecx)
    __forceinline void*  FUN_00c0bc00() { return ::FUN_00c0bc00((::CB*)this); }                            // 0x00c0bc00 GetSpeciesKey (this in ecx, no arguments)
    void*  FUN_00c0ee60();                               // 0x00c0ee60 (takes no argument)
    cAvatar* FUN_00c0ee90();                          // 0x00c0ee90  ApplyCombatTarget

    unsigned char  mPad04[0xc0 - 0x04];
    cLocomotive    mLocomotive;  // +0xc0
    unsigned char  mPadC4[0x137 - 0xc4];
    unsigned char  mField137;    // +0x137
    unsigned char  mPad138[0x5a8 - 0x138];
    cAvatarMood    mMood;        // +0x5a8
    unsigned char  mPad5ac[0x5e0 - 0x5ac];
    float          mMadTimer;    // +0x5e0
    unsigned char  mPad5e4[0xb20 - 0x5e4];
    cSpeciesData*  mpSpecies;    // +0xb20
    unsigned char  mPadB24[0xb28 - 0xb24];
    unsigned char  mCombatDataB28[0xb4c - 0xb28];  // +0xb28  handed to the mode helpers
    cOwnerB4c*     mpOwnerB4c;   // +0xb4c  object whose +8 owns the avatar
    unsigned char  mPadB50[0xb58 - 0xb50];
    AvatarFlagsB58 mFlagsB58;    // +0xb58
    unsigned char  mSlotB5c;     // +0xb5c
    unsigned char  mFieldB5e;    // +0xb5e
};
class cAchievements {
public:
    bool FUN_00675e80(unsigned int id);          // 0x00675e80 (pops 4)
    __forceinline void Award(unsigned int id) { ((SP::cAchievementsController*)this)->AwardAchievement(id); }
};
__forceinline cAchievements* GetAchievements() { return (cAchievements*)SP::Achievements::GetController_00675250(); }
class cModeUi {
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
    virtual void FUN_0028(int arg);              // +0x28
};
extern "C" cModeUi* GetCreatureMissionManager() throw(...);                     // 0x00d37cb0
class cSub128 {
public:
};
class cCreatureModeEventSink {
public:
    __declspec(noinline) void Update(float value);   // 0x00d2e2e0  (this file)

    unsigned char mPad00[0x128];
    cSub128       mSub;      // +0x128
};
class cPropertyList;
namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }  // 0x00d38840
class cCreatureModeStrategy {
public:
    static __forceinline cCreatureModeStrategy* Instance() { return (cCreatureModeStrategy*)SP::CreatureModeStrategy(); }  // 0x00d38840
    static void NotifyEvent(float amount);                    // 0x00d2e8a0  (this file)
    void FUN_00d39360(unsigned int id, void* data);           // 0x00d39360

    unsigned char           mPad00[0x68];
    cCreatureModeEventSink* mpSink;       // +0x68
    unsigned char           mPad6c[0xb4 - 0x6c];
    cPropertyList*          mpPropList;   // +0xb4
};
bool GetPropertyAsVector2Array(const cPropertyList* list, unsigned int id,
                               int* pCount, Vector2** pArray);   // 0x006a0920
class cVarListSerializer_s00d2_dd20 {
public:
    bool Load(unsigned int version);   // 0x00d2e9b0; the argument is the SP::cIObjectDatabaseIStream*

    unsigned char    mPad00[0x30];
    unsigned __int64 mMask30;      // +0x30
    eastl::bitset<0x58> mBits38;   // +0x38  (result mask)
    unsigned char    mTail[0xa14 - 0x44];
};
struct GoalMgrStub { void FUN_00ba4350(void* p, int mode); };   // 0x00ba4350 Goal::Set10 (pops 8)
GoalMgrStub* FUN_00b3d4c0();                              // 0x00b3d4c0 (takes no argument)
double GetTotalEvolutionPoints();                               // 0x00d2e360  (this file)
__declspec(noinline) double GetEvoPointsToNextLevel(int brainLevel);     // 0x00d2e380  (this file)
int    RecomputeZoom();                                  // 0x00d2e720  (this file)
// ---- items of slice s00d2dd20 end

// ---- items of slice s00d377f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void* X_GetCardPanel() { return ::SP::Timeline(); }  // 0x00b3d400

class cSPCreatureBase;
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_147a938[];
extern "C" char g_147a948[];
extern "C" char g_147a96c[];
extern void* g_CreatureMissionManager;     // 0x00169e230
struct BoolTag {                           // EASTL bool tag passed by value to the insert
    bool b;
};
struct ARCObj;
extern "C" ARCObj* FUN_00b6f4f0(ARCObj*, ARCObj*, ARCObj*, IRefLite**) throw(...);  // 0x00b6f4f0
__forceinline void* X_FUN_00b6f4f0(void* a, void* b, void* c, void* d) { return ::FUN_00b6f4f0((ARCObj*)a, (ARCObj*)b, (ARCObj*)c, (IRefLite**)d); }  // 0x00b6f4f0 (slice spelling)
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    __declspec(noalias) V_00b93c60* init(unsigned int, int);  // 0x00b93c60 (an eastl::VectorBase constructor: writes *this only)
};
struct StratMapErase {  // defined in SPGonzago/SPMissionManagerBase.cpp
    int Erase(unsigned int*);  // 0x00b6faa0
};
struct NounVecLocal {                           // cGameNounManager::GetGameDataVector result
    unsigned int mField00;
    void** mpBegin;
    void** mpEnd;
    unsigned int mField0c;
    unsigned int mField10;
};
struct NounMgrLocal {
    NounVecLocal* GetGameDataVector(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00b21340
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }  // 0x00b225d0
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    float GetTraitProgress(bool) const;  // 0x00c75680
};
bool FUN_00d317e0(int);  // 0x00d317e0  (defined in SPCreatureInputStrategy.cpp)
typedef unsigned char  u8;
typedef unsigned int   u32;
struct RectT_M { u32 a, b, c; };
struct Cls_e3f7a0 {                       // global object, adds a timer fraction
    float F(u32 event);                    // 0x00e3f7a0
};
typedef void  (__thiscall *FnV0)(void*);
typedef int   (__thiscall *FnI0)(void*);
typedef bool  (__thiscall *FnB0)(void*);
typedef void  (__thiscall *FnVIFFI)(void*, int, float, float, int);
static inline void** VTBL(void* p) { return *(void***)p; }
extern u8* g_sTestSystem;                  // 0x0015fd928
struct NounVec {                           // cGameNounManager::GetGameDataVector result
    u32   mField00;                        // +0x00
    void** mpBegin;                        // +0x04
    void** mpEnd;                          // +0x08
    u32   mField0c;                        // +0x0c
    u32   mField10;                        // +0x10
};
struct InsIt {                             // iterator written by Find / by the insert
    void*         node;                    // +0x00
    void*         bucket;                  // +0x04
    unsigned char flag;                    // +0x08
};
struct TripleNodeValue {                   // value handed to the triple-table insert
    u32        k0, k1, k2;                 // +0x00..+0x08
    IRefLite*  value;                      // +0x0c
};
struct HashTable {                         // eastl hash_map sub-object
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    u32   mField1c;                        // +0x1c
    void  Find(void* outIter, void* key);  // 0x00833840
    void* FUN_d380c0(u32* key);            // 0x00d380c0  find-or-insert, returns &value
    int   Erase(u32* key);                 // 0x00d37fe0
    int   EraseU32(u32* key);              // 0x00b6faa0
    void  FUN_b6fe40(void*, void*, BoolTag);// 0x00b6fe40
};
struct HashTableU32 {                      // eastl hash_map<uint> sub-object (0x1c bytes)
    u32   mField00;                        // +0x00
    u32*  mpBuckets;                       // +0x04
    u32   mBucketCount;                    // +0x08
    u32   mSize;                           // +0x0c
    u32   mField10;                        // +0x10
    u32   mField14;                        // +0x14
    u32   mField18;                        // +0x18
    int   EraseU32(void* key);             // 0x00b6faa0
};
struct ARCList {                           // eastl vector<AutoRefCount<mission>>
    void* mpBegin;                         // +0x00
    void* mpEnd;                           // +0x04
    void* mpCapacity;                      // +0x08
    void* Erase(void* first, void* last);  // 0x00e25bd0
    __forceinline void  PushBack(void* value) { ((::W00e1c7f0*)this)->FUN_00e1c7f0(*(const ::P*)value); }           // 0x00e1c7f0
};
struct cMission {                          // the mission object held by an AutoRefCount
    u8    mPad00[0x78];
    u32   mMissionID;                      // +0x78
    bool  FUN_c2f300();                    // 0x00c2f300
    __forceinline void  FUN_c2fc80() { ((::SP::cSPCreatureSpeciesMission*)this)->ReleaseIcon(); }  // 0x00c2fc80
    void FUN_00c2fc10();
    __forceinline void  FUN_c2fc10() { FUN_00c2fc10(); }                                        // 0x00c2fc10
    __forceinline void  FUN_c2ebc0() { ((::MissionStub*)this)->FUN_00c2ebc0(); }              // 0x00c2ebc0
    __forceinline void* FUN_c2e7a0() { return ((::cMission_s00c2_e7a0*)this)->FUN_c2e7a0(); }  // 0x00c2e7a0  mission key
    void* FUN_c2e780();                    // 0x00c2e780  species profile
    void  FUN_c30100(int);                 // 0x00c30100  cSPCreatureNestMission::Init
    __forceinline void  FUN_c301c0(void* c) { ((::SP::cSPCreatureSpeciesMission*)this)->Init((::SP::cSPCreatureBase*)c); }  // 0x00c301c0
};
struct cARC {                              // EA::AutoRefCount<mission>
    void* mpObj;                           // +0x00
    cARC* Assign(void* p);                 // 0x00b5f950
    __forceinline void FUN_ac9480(cARC* src) { ((::RefPtr_s00ac_8d00*)this)->assign((::RefPtr_s00ac_8d00*)src); }  // 0x00ac9480
    void  FUN_572660(void* p);             // 0x00572660  AutoRefCount ctor
};
struct cGameNounManager_s00d3_77f0 {
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline void* CreateNoun(u32 typeID) { return ((::SP::cGameNounManager*)this)->CreateNoun((::EA::COM::ClassId)typeID); }  // 0x00b20c60
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }  // 0x00b225d0
    NounVec*  GetGameDataVector(u32,u32,u32,u32,u32);          // 0x00b21340
};
struct cTerrainEditor {
    __forceinline void* GetCurrentTerrainSphere() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                           // 0x00f67d90
};
struct cTerrainSphere_s00d3_77f0 {
    u32 mField0000;
    u8  mPad0004[0x10e8 - 4];
    void* mpSomething10e8;                 // +0x10e8
    float FUN_c75680(int which);           // 0x00c75680
    void  FUN_c78420(void* event);         // 0x00c78420
    bool  FUN_00594330();                  // 0x00594330
};
struct cMissionCardPanel {
    __forceinline void RemoveMissionCard(void* mission) { ((::cUIMissionCardPanel_s00e1_7c10*)this)->RemoveMissionCard(mission); }  // 0x00e17fb0
    __forceinline void SetupMissionCard(void* mission, int a, int b, int c) { ((::cUIMissionCardPanel_s00e1_7c10*)this)->SetupMissionCard(mission, a, b, (char)c); }  // 0x00e18200
    __forceinline void ExpandMissionCard(int id) { ((::SP::cUIMissionCardPanel*)this)->ExpandMissionCard(id); }  // 0x00e15b90
    __forceinline void CollapseMissionCard(void* mission) { ((::cUIMissionCardPanel*)this)->CollapseMissionCard((::IMission*)mission); }  // 0x00e15c00
    void SetPanelArea(RectT_M area);                           // 0x00e14d00
};
struct cCreatureBase {                     // cSPCreatureBase / cGameData-derived
    u8  mPad0000[0xb28];
    u32 mSpeciesKey_b28;                   // +0xb28  (ResourceMan::Key)
    u32 mSpeciesKey_b2c;                   // +0xb2c
    u32 mSpeciesKey_b30;                   // +0xb30
    __forceinline void* ApplyCombatTarget() { return ((::Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }  // 0x00c0ee90
    __forceinline bool Flag388() { return ((::C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
    __forceinline void* GetSpeciesProfile() { return (void*)((const ::SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }  // 0x00c0bbd0
};
class cSPMissionManagerBase {
public:
    void  InitBase();                          // 0x00b70820   base ctor
    void  TermBase();                          // 0x00b705a0   base dtor
    bool  WriteBase(void* stream);             // 0x00b6f570
    bool  ReadBase(void* stream);              // 0x00b6f5e0
    void  RefreshCards();                      // 0x00b6f760
    bool  IsTrackedBase(void* p);              // 0x00b6f800
    __forceinline void NotifyAll() { ((::MMgr*)this)->NotifyAll(); }  // 0x00b6f7d0
    __forceinline void FUN_b6f650(void* a, void* b) { ((::MissionMgr*)this)->RefreshAll((int)a, (int)b); }  // 0x00b6f650
};
class cSPCreatureMissionManager : public cSPMissionManagerBase {
public:
    void*  mpVtbl00;                       // +0x00
    u32    mField04;                       // +0x04
    void*  mpVtbl08;                       // +0x08
    u32    mField0c;                       // +0x0c
    void*  mpVtbl10;                       // +0x10
    ARCList mMissionList;                  // +0x14
    u32    mField20;                       // +0x20
    u32    mField24;                       // +0x24
    HashTableU32 mCreatureMissions;         // +0x28
    u32    mField44;                       // +0x44
    HashTable mSpeciesMissions;            // +0x48
    cARC   mDisplayedSpeciesMission;       // +0x68
    cARC   mDisplayedTutorialMission;      // +0x6c
    u8     mbMissionDataDirty;             // +0x70
    u8     mPad71[3];                      // +0x71
    cARC   mpFindMission;                  // +0x74
    u8     bUnlockedPart;                  // +0x78
    u8     mPad79[3];                      // +0x79
    cARC   mSpeciesMission;                // +0x7c
public:
    cSPCreatureMissionManager* Init();                            // 0x00d37cf0
    bool  Write(void* stream);                                    // 0x00d37d80
    bool  Read(void* stream);                                     // 0x00d37e10
    void  SetupNestMissionCard();                                 // 0x00d37ea0
    void  ReleaseNestMission();                                   // 0x00d37ed0
    bool  IsTracked(void* p);                                     // 0x00d37ef0
    void  SetCardArea(EA::ResourceMan::Key itemKey);              // 0x00d37f10
    void* ScalarDeletingDtor(u32 flags);                          // 0x00d37f50
    void  OnTick(void* a, void* b);                               // 0x00d38150
    void  SweepDeadMissions(void* unused);                        // 0x00d38530
};
class cCreatureLevelUpScenario {
public:
    u32 mPad00[0xa0 / 4];                  // +0x00
    u32 mFieldA0;                          // +0xa0
    bool HasBrainUpgrade();                // 0x00d38880
};
class cCreatureModeStrategy_s00d3_77f0 {
public:
    void OnFocusChange(bool hasFocus);                     // 0x00d38890, shared mode-interface slot 8
    void OnMouseMove(int a, float b, float c, int d);      // 0x00d388a0
    void OnMouseButton(int a, float b, float c, int d);    // 0x00d388d0
};
// ---- items of slice s00d377f0 end

// ---- items of slice s00d38930 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct TTutorialRef {
  int mNoun;                                              // +0x00
  int mUnused04;                                          // +0x04
  int mMagic;                                             // +0x08
};
namespace SP {
struct cSPUIEventLog;
}
namespace SP {
struct cGameNounManager_s00d3_8930;
}
namespace SP {
struct cTriggerMgr;
}
namespace SP {
struct TSphere;
}
namespace SP {
struct cSPCreatureBase_s00d3_8930;
}
namespace SP {
cSPUIEventLog* __stdcall EventLog(int a, int b, int c);   // 0x00b3d3e0
}
namespace SP {
__forceinline cGameNounManager_s00d3_8930* NounManager_s00d3_8930() { return (cGameNounManager_s00d3_8930*)::SP::NounManager(); }  // 0x00b3d300
}
namespace SP {
__forceinline cTriggerMgr* GetTriggerMgr() { return (cTriggerMgr*)::SP::TribeRelationshipManager(); }  // 0x00b3d4d0
}
namespace SP {
struct cSPUIEventLog {
  void RemoveAllEventsOfSameType();                       // 0x00dd7620
};
}
namespace SP {
struct cGameNounManager_s00d3_8930 {
  __forceinline TSphere* GetCurrentTerrainSphere() { return (TSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }             // 0x00f67d90
  __forceinline cSPCreatureBase_s00d3_8930* GetAvatar() { return (cSPCreatureBase_s00d3_8930*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
};
}
namespace SP {
struct TSphere {
  void FUN_00c78420(TTutorialRef* ref);                   // 0x00c78420
  char FUN_00c77c50(TTutorialRef* ref);                   // 0x00c77c50
};
}
namespace SP {
struct cTriggerMgr {
  int PostTrigger(int a1, int a2, int a3, int a4, int a5, int a6);  // 0x00ae0930
};
}
namespace SP {
struct cSPCreatureBase_s00d3_8930 {
  __forceinline void StartIndependentSound(const char* name, int param, int** list) { ((::cSPCreatureBase_s00c1_d640*)this)->StartIndependentSound(name, (const ::Vec3f*)param, (::UIntVec*)list); }  // 0x00c1db40
  __forceinline static double GetTime() { return ::SP::cSPCreatureBase::GetTime(); }                                // 0x00c0e480
};
}
struct CAudioSystem {
virtual void mSlot00();
virtual void mSlot01();
virtual void mSlot02();
virtual void mSlot03();
virtual void mSlot04();
virtual void mSlot05();
virtual void mSlot06();
virtual void mSlot07();
virtual void mSlot08();
virtual void mSlot09();
virtual void mSlot10();
virtual void mSlot11();
virtual void mSlot12();
virtual void mSlot13();
  virtual void SetLocatingEvent(int eventId);             // +0x38
  virtual void mSlot15();
  virtual void PostLocatingEvent(int eventId, int param);  // +0x40
virtual void mSlot17();
virtual void mSlot18();
virtual void mSlot19();
virtual void mSlot20();
  virtual void mSlot21();
  virtual void FinishLocatingCall();                      // +0x58
};
namespace EA {
namespace Audio {
 __forceinline CAudioSystem* GetSystemAT() { return (CAudioSystem*)::GetSystemAT(); }  // 0x00a206f0
}
}
int*   g_locatingSlotsBegin;                              // 0x0169e2a8
int*   g_locatingSlotsEnd;                                // 0x0169e2ac
double g_locatingCallTime;                                // 0x0169e2c0
int    g_locatingCallDone;                                // 0x0169e2c8
struct CLocatingNode {
  CLocatingNode();
  virtual void mSlot00();
  virtual void AddRef();                                  // +0x04
  virtual void Release();                                 // +0x08
  virtual void mSlot0c();
  virtual void mSlot10();
  virtual void mSlot14();
  virtual void mSlot18();
  virtual void mSlot1c();                                 // +0x1c
  uint8_t mBody[0x7c];                                    // -> sizeof == 0x80
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags,
                   const char* file, int line);
struct CLocatingOwner {
  uint8_t       mUnused00[0xd0];
  CLocatingNode* mpNode;                                  // +0xd0

  void FUN_00d392f0();
};
struct CStateNode {
  uint8_t mUnused00[0x08];
  int     mField08;                                       // +0x08
  uint8_t mUnused0c[0x08];
  int     mField14;                                       // +0x14

  bool FUN_00d38ec0(int type, void* src);
  void FUN_00d38e60(int reason);
};
struct CSourceRec {
  uint8_t mUnused00[0x08];
  int     mField08;                                       // +0x08
};
struct CPtrRange {
  int* mpBegin;                                           // +0x00
  int* mpEnd;                                             // +0x04
};
struct CKeyedRec {
  uint8_t mUnused00[0x08];
  int     mKey;                                           // +0x08
};
struct CPair8 {
  int mKey;                                               // +0x00
  int mValue;                                             // +0x04
};
struct IRefCounted {
  virtual void mSlot00();
  virtual void AddRef();
  virtual void Release();
};
struct CRefCounted {
  uint8_t     mUnused00[0x3c];
  IRefCounted mRef;                                       // +0x3c
};
struct CRefSlot {
  CRefCounted* mpObj;                                     // +0x00
  CRefSlot*    FUN_00d38b10(CRefCounted* other);
};
struct CGObj {
  virtual void mSlot00();
  virtual void mSlot04();
  virtual void mSlot08();
  virtual void mSlot0c(int value);
};
CGObj* g_pModeObject;                                     // 0x0169e2d0
char   g_modeLatched;                                     // 0x0169e2cc
struct CCollisionNoun {
virtual void mSlot00();
virtual void mSlot04();
virtual void mSlot08();
  virtual void* mSlot0c(int key);                         // +0x0c
virtual void mSlot10();
virtual void mSlot14();
virtual void mSlot18();
virtual void mSlot1c();
  virtual int   mSlot20();                                // +0x20
};
struct CCollisionEntry {
  uint8_t mUnused000[0x164];
  int     mField164;                                      // +0x164
  int     mUnused168;                                     // +0x168
  int     mField16c;                                      // +0x16c
  void*   curEntry();                                     // 0x00b058a0
};
struct CScatterMgr {
  void PlaceIndexed(void* node, int idx, int zero);       // 0x00b09b80 (ret 0xC)
};
CScatterMgr* FUN_00b3d440();                               // 0x00b3d440
float gCollisionRadiusSq = 25.0f;                                 // 0x01582f38
// ---- items of slice s00d38930 end

// ---- items of slice s00d3a830 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* vtbl_cContentValidationSummarizer_0147abec;   // 0x0147abec
extern void* vtbl_cContentValidationSummarizer_013ec458;   // 0x013ec458
extern "C" float gPlanetFocusX;      // 0x0167ea30
float gPlanetFocusY = 0.0f;      // 0x0167ea34
float gPlanetFocusZ = 0.0f;      // 0x0167ea38
extern "C" float g_fUnlockX = 0.0f;      // 0x0169e298
extern "C" float g_fUnlockY = 0.0f;      // 0x0169e29c
extern "C" float g_fUnlockZ = 0.0f;      // 0x0169e2a0
struct Vec3 { float x, y, z; };
class CachedObject                    // vtable: +4 release, +8 set, +0xc stop, +0x10 active
{
public:
    virtual void Unused();
    virtual void Release();                              // +4
    virtual void Set(int on);                            // +8
    virtual void Stop(int on);                           // +0xc
    virtual bool IsActive();                             // +0x10
};
class ResourceFactory                 // vtable: +4 release, +8 get
{
public:
    virtual void Unused();
    virtual void Release();                              // +4
    virtual bool Get(uint32_t id, int flags, void** out); // +8
};
struct cModeWorldSingleton
{
    char          pad00[0x60];
    CachedObject* mpCached;          // +0x60
    char          pad64[0x94 - 0x64];
    ResourceFactory* mpFactory;      // +0x94
};
__forceinline cModeWorldSingleton* GetModeWorld() { return (cModeWorldSingleton*)::SP::SpaceGfx(); }  // 0x00b3d470
// (cGameNounManager::GetAvatar, 0x00b1fdb0, comes from SP/cGameNounManager.h)
class cAvatar_s00d3_a830;
class cSpatialThing
{
public:
    virtual void s00();
    virtual void s01();
    virtual void s02();
    virtual void s03();
    virtual void s04();
    virtual void s05();
    virtual void s06();
    virtual void s07();
    virtual void s08();
    virtual void s09();
    virtual void s10();
    virtual float* GetUpVector();                 // vtable +0x2c
};
class cAvatar_s00d3_a830
{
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
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void SetModePlaying(int a, int b, int c);   // vtable +0x84
    char  pad04[0xbc];
    cSpatialThing* mpThing_c0;                            // +0xc0
    char  padc4[0xb20 - 0xc4];
    void* mpExtra_b20;                                  // +0xb20
    __forceinline float* AvatarForward() { return (float*)((::CCM_s00c0_ddb0*)this)->e580(); }  // 0x00c0e580 (this in ecx)
};
class cPlanetModel_s00d3_a830
{
public:
    float* GetUpVector();                         // vtable +0x2c
};
__forceinline cPlanetModel_s00d3_a830* PlanetModel_s00d3_a830() { return (cPlanetModel_s00d3_a830*)::SP::PlanetModel(); }  // 0x00b3d350
class cScenarioEntry                    // dispatch target with a vtable
{
public:
    virtual void Unused0();
    virtual void Unused1();
    virtual void Unused2();
    virtual void Unused3();
    virtual void Unused4();
    virtual void Unused5();
    virtual void HandleEvent(uint32_t id, void* pEvent);   // vtable +0x18
};
class cEditorResultData
{
public:
    char pad00[0x4];
};
class cCreatureModeInputStrategy
{
public:
    char pad00[0x54];
    bool mbFlag54;               // +0x54
    __forceinline void SetInputPriorityStrategy(int priority) { ((void (__thiscall*)(void*, int))&::SetPickPriorities)(this, priority); }  // 0x00d33ec0
};
class cPropertyList_s00d3_a830
{
public:
    char pad00[0x54];
};
class cTexturePreload : public CachedObject
{
public:
    char pad00[0x2c - 0x4];
};
class cCreatureModeStrategy_s00d3_a830
{
public:
    char  pad00[0x49];
    bool  mbReturningFromEditor;                 // +0x49
    char  pad4a[0x60 - 0x4a];
    cEditorResultData*         mEditorResult;    // +0x60
    cCreatureModeInputStrategy* mpInputStrategy; // +0x64
    char  pad68[0xb0 - 0x68];
    int   mGameMode;                             // +0xb0
    cPropertyList_s00d3_a830* mpCreaturePropList;           // +0xb4
    cPropertyList_s00d3_a830* mpCreatureVerbPropList;       // +0xb8
    cScenarioEntry** mScenariosBegin;            // +0xbc
    cScenarioEntry** mScenariosEnd;              // +0xc0
    char  padc4[0xd8 - 0xc4];
    cTexturePreload* mpTexturePreload;           // +0xd8 (ref-counted)

    void SwitchToMode(int mode);                 // 0x00d3af00
    bool OnKeyDown(int key, int state);          // 0x00d3aff0
    Vec3* CalcVisiblePosition(Vec3* out, const Vec3* in, float maxAngle); // 0x00d3b0c0
};
namespace SP { class cCreatureModeStrategy; cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
// The same global seen as one of this file's views of the object in it.
template <class T, class U> __forceinline T*& PointerAs(U*& slot) { return reinterpret_cast<T*&>(slot); }
#define spInstance_cCreatureModeStrategy PointerAs<cCreatureModeStrategy_s00d3_a830>(::SP::g_CreatureModeStrategy)
struct cBroadcastPayload { void* mpAvatar; uint32_t pad; uint32_t pad2; };
class cGameInputManager
{
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual bool IsKeyHandled(int key, int state);   // vtable +0x44
    virtual void OnFocusChange(bool hasFocus);       // vtable +0x48
    virtual int  HandleKey(int key, int state);      // vtable +0x4c
};
__forceinline cGameInputManager* GameInputManager() { return (cGameInputManager*)::SP::GameInputManager(); }  // 0x00b3d250
extern "C" bool VerbTray_HandleKeyPress(int key) throw(...);            // 0x00d4a4a0
struct SortEntry { void* mpObject; int32_t mnKey; };
void HeapAdjustUp(SortEntry* v, int top, int hole, void* value, int key);   // 0x00d38c50
void __cdecl SiftDown(int* pArr, int nA, int nLen, int nHole, int a5, int a6, int a7);  // 0x00d39d50
void HeapMake(SortEntry* begin, SortEntry* end, int cmp);    // 0x00d3b430
extern "C" int __cdecl FUN_00d3b480(int a4, int a8, int a12);
__forceinline void HeapSort(SortEntry* begin, SortEntry* end, int cmp) { FUN_00d3b480((int)begin, (int)end, cmp); }  // 0x00d3b480
void Shuffle(SortEntry* begin, SortEntry* end, void* rng);   // 0x00d3b520
SortEntry* Partition(SortEntry* begin, SortEntry* end, void* value, int key, int cmp); // 0x00d3b5d0
struct SortCompare { int v; };

void QuickSort(SortEntry* begin, SortEntry* mid, SortEntry* end, SortCompare cmp); // 0x00d3b620
void HeapSortIntro(SortEntry* begin, SortEntry* end, int depth, int cmp);  // 0x00d3b7c0
struct Key { uint32_t mLow; uint32_t mHigh; };
class cMapBase
{
public:
    char pad00[0x14];
    int  mnSize;                  // +0x14
    void* mpFreeList;             // +0x18
    char pad1c[0x20 - 0x1c];
    void* mpPoolBegin;            // +0x20
    void* mpPoolEnd;              // +0x24
    void* mpPoolAlloc;            // +0x28

    void InsertNode(void** out, void* parent, const Key* key, char allowDup);
    void MapCollect(void* vec, uint32_t id);                        // 0x00596fc0 (pops 8)
    void MapErase(uint32_t low, uint32_t high);                     // 0x00596d70 (pops 8)
};
int  __stdcall PropMask(uint32_t key, uint32_t key2);               // 0x00d3a710 (pops 8)
extern "C" void RBTreeInsert_009216a0(void* node, void* parent, void* header, int side) throw(...); // 0x009216a0
void* AllocSimulatorNode(void* size, const char* name, int flags, int align,
                         const char* file, int line);               // 0x00f473a0
__forceinline void operator_delete_array(void* p) { operator delete[](p); }  // 0x00f47380
class RefObj
{
public:
    virtual void Slot0(int on);      // +0x00 deleting release
    virtual void Slot1();            // +0x04 destructor/free
    virtual void Slot2();            // +0x08
    virtual void Slot3(int on);      // +0x0c stop/clear
    int mnRef;                       // +0x04
};
struct RefPair { void* mpObject; char pad04[0x24]; void* mpExtra; };  // stride 0x2c
class RbtNode { public: RbtNode* mpLeft; RbtNode* mpRight; };
class RbtreeMap
{
public:
    char      pad00[0x18];
    RbtNode*  mpFreeList;      // +0x18
    char      pad1c[0x20 - 0x1c];
    RbtNode*  mpPoolBegin;     // +0x20
    RbtNode*  mpPoolEnd;       // +0x24

    void DoNukeSubtree(RbtNode* node);
};
class cContentValidationSummarizer
{
public:
    void* mpVtbl;                  // +0x00
    char  pad04[0x08 - 0x04];
    int*  mpArray;                 // +0x08

    void* ScalarDeletingDestructor(unsigned int flags);
};
struct EntryVec { SortEntry* mpBegin; SortEntry* mpEnd; SortEntry* mpCapacity;
                  void Reserve(uint32_t n); };   // 0x004756f0
class cMaskMap : public cMapBase
{
public:
    void RemoveByMask(unsigned int mask);
};
class cAvatarExtra { public: char pad00[0x618]; int mnFlag618; };
__forceinline float GetPropertyFloat(cPropertyList_s00d3_a830* pl, uint32_t id, float def) { return ::SP::GetPropertyFloat((const SP::cPropertyList*)pl, id, def); }
float Acos(float x);                                                 // 0x011e08c8
struct Matrix33 { float m[9]; float& operator[](int i) { return m[i]; } };
int  GetRenderInstance(int obj);                          // placeholder
void Matrix3FromQuaternion(float* out, void* quat);       // 0x006ba620 region
extern "C" void Matrix33FromAxisAngle(float* out, const Vec3* axis, float angle) throw(...); // 0x00453b20
// ---- items of slice s00d3a830 end

// ---- items of slice s00d3b920 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_vtblIModePre[];                  // initial SP::cIModeStrategy vtable
extern "C" char g_vtblHandlerPre[];                // initial IHandler vtable
extern "C" char g_vtblCreatureMode[];              // SP::cCreatureModeStrategy vtable
extern "C" char g_vtblCreatureModeHandler[];       // SP::cCreatureModeStrategy handler vtable
extern "C" char g_vtblCreatureModeRefCount[];      // cRefCount base vtable
extern "C" char g_vtblCreatureModeGonzago[];       // SP::cIGonzagoSubsystem vtable
extern "C" char g_13eb394[];                       // IHandler base vtable
extern "C" char g_13eb938[];                       // cEditorResource base vtable
typedef unsigned short u16;
typedef unsigned long long u64;
struct VectorStore {
    void* mpBegin;                                 // 0x00
    void* mpEnd;                                   // 0x04
    void* mpCapacity;                              // 0x08
    void* mpAllocator;                             // 0x0c
    u32   mPad10;                                  // 0x10
    void  CopyFrom(const VectorStore& o);          // 0x00473460
};
struct cSPVector3_s00d3_b920 {
    float       mX;                                // 0x00
    VectorStore mStore;                            // 0x04
};
struct cSPVectorRange {
    cSPVector3_s00d3_b920* mpFirst;                           // 0x00
    cSPVector3_s00d3_b920* mpLast;                            // 0x04
};
struct cRBNode {
    cRBNode* mpLeft;                               // 0x00
    cRBNode* mpRight;                              // 0x04
    cRBNode* mpParent;                             // 0x08
    u8       mbColor;                              // 0x0c
    u8       mPad0d[3];
    u32      mKeyFirst;                            // 0x10
    u32      mKeySecond;                           // 0x14
};
struct cKeyMap {                                   // the map FUN_00d3bcc0 searches
    u8       mPad000[0x08];
    cRBNode* mpHead;                               // 0x08  sentinel node
    cRBNode* mpRoot;                               // 0x0c
    u32**    LowerBound(u32** result, u32* key);   // 0x00d3bcc0
};
struct cDisplayStrategyStub { void FUN_00d2cea0(); };   // 0x00d2cea0 (this in ecx, no arguments)
struct cTextureUtilStub;
struct cDramaManagerStub { void FUN_00d4d6c0(); };          // 0x00d4d6c0 ConsumeAllDramaEvents (this in ecx)
struct cCreatureModeStrategy_s00d3_b920 {                     // SP::cCreatureModeStrategy
    void NotifyWantToGoToEditor(bool bBackToHerd); // 0x00d3c6a0
    void* mpVtblMode;                              // 0x000  SP::cIModeStrategy vtable
    void* mpVtblHandler;                           // 0x004  IHandler vtable
    u8    mSubsystem[0x1c];                        // 0x008  SP::cGonzagoSubsystem (own vtable at +0)
    void* mpField024;                              // 0x024
    u8    mEnterEditorSafetyTimer[0x20];           // 0x028  SP::cGonzagoTimer
    u8    mbField048;                              // 0x048
    u8    mbField049;                              // 0x049
    u8    mPad04a[2];
    void* mpEvoPointArray;                         // 0x04c  freed with operator_delete_array
    void* mpTexturePreload;                        // 0x050  AutoRefCount<TexturePreload>
    void* mpCreatureMissionManager;                // 0x054  AutoRefCount<cSPCreatureMissionManager>
    u8    mPad058[8];
    void* mpCreatureVerbPropList;                  // 0x060  AutoRefCount<cPropertyList>
    void* mpCreaturePropList;                      // 0x064  AutoRefCount<cPropertyList>
    cDisplayStrategyStub* mpEditorSession;         // 0x068  released in FUN_00d3c610
    u8    mbField06c;                              // 0x06c
    u8    mPad06d[3];
    u32   mMessageRegistration;                    // 0x070  handler id (0 = not registered)
    void* mpMsgIdArray;                            // 0x074
    void* mpMsgHandler;                            // 0x078
    void* mpMsgServer;                             // 0x07c
    u32   mMsgIdCount;                             // 0x080
    u8    mPad084[4];
    u8    mFrameStopwatch[0x18];                   // 0x088  EA::Stopwatch
    void* mpInputStrategy;                         // 0x0a0  AutoRefCount<cCreatureModeInputStrategy>
    u32   mField0a4;                               // 0x0a4
    u32   mField0a8;                               // 0x0a8
    void* mpEditorResult;                          // 0x0ac  AutoRefCount<cEditorResultData>
    void* mpEditorResultData;                      // 0x0b0
    void* mpField0b4;                              // 0x0b4
    void* mpField0b8;                              // 0x0b8
    void* mpField0bc;                              // 0x0bc
    void* mpCreaturePaths;                         // 0x0c0  eastl vector payload (first word)
    void* mpField0c4;                              // 0x0c4
    u8    mPad0c8[8];
    void* mpField0d0;                              // 0x0d0
    cTextureUtilStub* mpField0d4;                  // 0x0d4  released in FUN_00d3c610
    void* mpField0d8;                              // 0x0d8
    u8    mbField0dc;                              // 0x0dc
    u8    mbCheckEvolution;                        // 0x0dd
    u8    mbDelayedTransitionFromCLG;              // 0x0de
    u8    mPad0df[0x0e4 - 0x0df];
    u8    mbField0e4;                              // 0x0e4
    u8    mbField0e5;                              // 0x0e5
    u8    mbField0e6;                              // 0x0e6
    u8    mPad0e7[0xf8 - 0xe7];

    void  Deactivate();                            // 0x00d3c380
    void  dtor();                                  // 0x00d3bb10
};
struct cCreatureModeGlobals {                      // 0x0169e2a8 block
    u32* mpSoundIds;                               // 0x00 (0x0169e2a8)
    u32* mpSoundIdsEnd;                            // 0x04 (0x0169e2ac)
    u8   mPad008[0x18 - 0x08];
    double mTime018;                               // 0x18 (0x0169e2c0)
    int  mbNeedsSoundFlush;                        // 0x20 (0x0169e2c8)
    u8   mbField024;                               // 0x24 (0x0169e2cc)
    void* mpCurrentAudio;                          // 0x28 (0x0169e2d0)
    void* mpPreviousAudio;                         // 0x2c (0x0169e2d4)
    // eastl::vector<uint32_t>::erase(first, last), inlined; clear() is erase(begin, end).
    u32* EraseSoundIds(u32* first, u32* last)
    {
        memmove(first, last, (unsigned int)((char*)mpSoundIdsEnd - (char*)last));
        mpSoundIdsEnd -= (last - first);
        return first;
    }
    void ClearSoundIds() { EraseSoundIds(mpSoundIds, mpSoundIdsEnd); }
};
extern "C" void* __cdecl   CursorManager_0067caf0() throw(...);                    // 0x0067caf0
void* __stdcall FUN_00b3d240(int a);               // 0x00b3d240
void  __cdecl   FUN_00d3bea0();                    // 0x00d3bea0
struct Vec18;
extern "C" void  __stdcall FUN_00b95240(Vec18* first, Vec18* last) throw(...); // 0x00b95240 range dtor (element +4 freed)
typedef void (__thiscall* RangeDtor)(void* self, Vec18* first, Vec18* last);
void FreeButtonTable();  // 0x00d48ae0
void RefreshUITooltips();  // 0x00b6c280
extern "C" void* __cdecl   GetSystemAT() throw(...);            // 0x00a206f0
extern "C" cDramaManagerStub* __cdecl DramaManagerInstance() throw(...);         // 0x00d51660 (drama manager singleton)
void  __cdecl   FUN_00594ee0();                    // 0x00594ee0
extern "C" void* __cdecl   GetDefaultAllocator_009512c0() throw(...);                    // 0x009512c0
struct cPlanetStub { void** FUN_00c707e0(); };            // 0x00c707e0 (cPlanet::GetName, this in ecx)
__forceinline cPlanetStub* FUN_01021260() { return (cPlanetStub*)::SP::GetActivePlanet(); }  // 0x01021260
struct cGonzagoSubsystemBase { void* mpVtable; void* mpRefCountVtable; void ctor(); __forceinline void dtor() { ((::cGonzagoSubsystem*)this)->~cGonzagoSubsystem(); } };   // 0x00b5b960 / 0x00b5b9a0
struct cGonzagoTimerBase     { void ctor(); __forceinline void dtor() { ((::SP::cGonzagoTimer*)this)->::SP::cGonzagoTimer::~cGonzagoTimer(); } };   // 0x00b63890 / 0x00b638b0
struct cStopwatchBase        { void ctor(int a, bool b); };   // 0x0093a560
struct cVectorBase           { void DtorSharedLibVec(); };    // 0x005c7f10
__forceinline void FUN_00f47380(void* p) { operator delete[](p); }  // 0x00f47380
extern "C" { cCreatureModeGlobals g_169e2a8; }                             // 0x0169e2a8
#define gModes g_169e2a8
#define gStrategy PointerAs<cCreatureModeStrategy_s00d3_b920>(::SP::g_CreatureModeStrategy)
static inline void  VT_04_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[1])(p); }
static inline void  VT_08_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[2])(p); }
static inline void  VT_0C_1(void* p, int a) { ((void (__thiscall*)(void*, int))(*(void***)p)[3])(p, a); }
static inline void  VT_38_1(void* p, u32 a) { ((void (__thiscall*)(void*, u32))(*(void***)p)[0x38 / 4])(p, a); }
static inline void  VT_40_1(void* p, u32 a, u32 b) { ((void (__thiscall*)(void*, u32, u32))(*(void***)p)[0x40 / 4])(p, a, b); }
static inline void  VT_58_0(void* p) { ((void (__thiscall*)(void*))(*(void***)p)[0x58 / 4])(p); }
static inline void  VT_C0_1(void* p, u32 a) { ((void (__thiscall*)(void*, u32))(*(void***)p)[0xc0 / 4])(p, a); }
struct cDeactivateNotifyA { void Notify(); };      // 0x0067a120
struct cDeactivateNotifyB { void Notify(); };      // 0x00b33ce0
struct cDeactivateNotifyC { void Notify(); };      // 0x00b33cf0
struct cStrategyObject {                           // a reference-counted object the strategy holds
    virtual int AddRef();
    virtual int Release();
};
struct cStrategyVector {                           // eastl::vector header, 0x14
    void* mpBegin; void* mpEnd; void* mpCapacity; u32 mAllocator[2];
    cStrategyVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cStrategyMessageHandler {                   // EA::Messaging::AutoHandler
    u32 mServer; void* mpHandler; void* mpIds; void* mpIdsEnd; u32 mPriority;
    cStrategyMessageHandler() : mServer(0), mpHandler(0), mpIds(0), mpIdsEnd(0), mPriority(0) {}
};
struct cStrategyLoadingState {
    u32 mState; int mPreviousMode; int mCurrentMode; u32 mFrames;
    cStrategyLoadingState() : mState(0), mPreviousMode(-1), mCurrentMode(-1), mFrames(0) {}
};
struct cStrategyModeInterface { virtual void OnEnter(); };          // SP::cIModeStrategy, vtable 0x01477530
struct cStrategyHandlerInterface { virtual bool HandleMessage(u32 message, void* data); };   // EA::Messaging::IHandler, vtable 0x013eb384
struct cCreatureModeStrategyObject : cStrategyModeInterface, cStrategyHandlerInterface, SP::cGonzagoSubsystem {
    typedef EA::AutoRefCount<cStrategyObject> Ref;
    void* mpField024;
    SP::cGonzagoTimer mEnterEditorSafetyTimer;     // +0x028
    bool  mbField048, mbField049;
    cStrategyVector mEvoPoints;                    // +0x04c
    Ref   mEditorResult, mInputStrategy, mDisplayStrategy;   // +0x060
    bool  mbField06c;
    cStrategyMessageHandler mMessageRegistration;  // +0x070
    EA::Stopwatch mFrameStopwatch;                 // +0x088
    cStrategyLoadingState mLoadingState;           // +0x0a0
    int   mGameMode;                               // +0x0b0
    Ref   mCreaturePropList, mCreatureVerbPropList;   // +0x0b4
    cStrategyVector mScenarios;                    // +0x0bc
    Ref   mCreatureMissionManager, mTexturePreload, mField0d8;   // +0x0d0
    bool  mbHatchPending, mbFirstLoad, mbSkipHatch;   // +0x0dc
    int   mSimulatorsRegistered;                   // +0x0e0
    bool  mbShowTutorial, mbTutorialFromIntro, mbField0e6;   // +0x0e4
    cCreatureModeStrategyObject();
    virtual ~cCreatureModeStrategyObject();
};
// ---- items of slice s00d3b920 end

// ---- items of slice s00d3d870 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" const bool     kDefaultBoolValue; // 0x015d115d
extern "C" const int      kDefaultInt32Value; // 0x015d1160
extern const uint32_t kDefaultUInt32Value; // 0x015d1164
extern "C" const float    kDefaultFloatValue;   // 0x015d1168
extern "C" const char g_1654c00[];                                // 0x01654c00
extern "C" int64_t g_01582df8;  // 0x01582df8
int g_01582e5c = 10;
extern int g_01582ec4, g_01582ec8;
extern float g_01582ecc, g_01582ed0;
float g_01550aa8 = 200.0f;
float g_01550aac = 1.0f;
float g_01582df0 = 1.0f;
bool g_01582df4 = true;
extern "C" bool gByte1582df5;  // 0x01582df5
extern "C" bool g_01582df6 = true;  // 0x01582df6
float g_01582e00 = 30.0f;
extern "C" float kOffsetBase;  // 0x01582e04
float g_01582e08 = 10.0f;
float g_01582e0c = 50.0f;
float g_01582e10 = 1.0f;
float g_01582e14 = 0.3f;
float g_01582e18 = 5.0f;
float g_01582e1c = 0.5f;
uint32_t g_01582e20 = 1500;
uint32_t g_01582e24 = 1000;
float g_01582e28 = 0.25f;
float g_01582e2c = 1.25f;
float g_01582e30 = 20.0f;
float g_01582e34 = 20.0f;
float g_01582e48 = 5.0f;
float g_01582e4c = 10.0f;
float g_01582e50 = 30.0f;
int g_01582e58 = 30;
extern "C" float kA_1582e60 = 1.0f;
float g_01582e64 = 0.5f;
float g_01582e68 = 0.5f;
extern float gF_1582e6c;  // 0x01582e6c
extern float gF_1582e70;  // 0x01582e70
float g_CreatureTimeOfDay = 8.5f;  // 0x01582e74
float g_01582e78 = 1.5f;
float g_01582e7c = 1.0f;
float g_01582e80 = 1.0f;
float g_01582e84 = 20.0f;
float g_01582e88 = 75.0f;
float g_01582e8c = 100.0f;
float g_01582eb0 = 20.0f;
uint32_t g_01582eb4 = 3;
uint32_t g_01582eb8 = 10;
float g_01582ebc = 10.0f;
float g_01582ec0 = 20.0f;
float g_01582ed4 = 0.75f;
float g_01582ed8 = 0.8f;
float g_01582edc = 1.0f;
float g_01582ee0 = 1.5f;
float g_01582ee4 = 1.0f;
uint32_t g_01582ee8 = 4;
float g_01582eec = 1.0f;
extern "C" float g_01582ef0 = 0.15f;  // 0x01582ef0
extern "C" float g_01582ef4 = 10.0f;  // 0x01582ef4
float g_01582ef8 = 3.0f;
float g_01582efc = 0.2f;
uint32_t g_01582f00 = 10;
uint32_t g_01582f04 = 2;
float g_01582f08 = 60.0f;
float g_01582f0c = 100.0f;
extern uint32_t gSocialTimeB;  // 0x01582f10
extern uint32_t gSocialTimeA;  // 0x01582f14
extern "C" float g_1582f18;  // 0x01582f18
extern float g_01582f1c;
float g_01582f20 = 10.0f;
extern float g_01582f24;
float g_01582f28 = 10.0f;
float g_01582f2c = 0.25f;
float g_CreatureCameraMinDistance = 12.0f;  // 0x01582f30
int g_01582f34 = 2;
float g_01582f3c = 100.0f;
float g_01582f40 = 10.0f;
float g_01582f44 = 25.0f;
float g_01582f48 = 1.0f;
uint32_t g_01582f4c = 2;
float g_01582f50 = 1.0f;
float g_01582f54 = 0.1f;
float g_01582f58 = 0.3f;
float g_01582f5c = 50.0f;
extern float gFallbackRange;  // 0x01582f60
float g_01582f64 = 3.0f;
float g_01582f80 = 100.0f;
extern "C" float kCheckForMate = 5.0f;
float g_01582f8c = 15.0f;
float g_01582f90 = 50.0f;
uint32_t g_01582f94 = 5000;
uint32_t g_01582f98 = 4000;
float g_01582f9c = 20.0f;
float g_01582fa0 = 650.0f;
float g_01582fa4 = 50.0f;
float g_01582fa8 = 10.0f;
int g_01582fac = 2;
int g_01582fb0 = 3;
int g_01582fb4 = 5;
float g_01582fb8 = 10.0f;
extern float gAirMul;  // 0x01582fbc
float g_01582fc0 = 10.0f;
int g_01582fc4 = 1;
int g_01582fc8 = 2;
int g_01582fcc = 3;
int g_01582fd0 = 4;
int g_01582fd4 = 5;
extern "C" float kLeapRadiusScale = 3.0f;  // 0x01582fd8
float g_01582fdc = 60.0f;
float g_01582fe0 = 5.0f;
extern float kCharmThreshold;  // 0x01582fe4
extern float kCharmThresholdEpic;  // 0x01582fe8
extern float kCharmDuration;  // 0x01582fec
extern float kHintThresholdLo;  // 0x01582ff0
extern float kHintThresholdHi;  // 0x01582ff4
float g_01582ff8 = 15.0f;
float g_0169e278;                                     // 0x0169e278
float g_0169e27c = 0.0f;
extern float gF_169e280;  // 0x0169e280
extern float gF_169e284;  // 0x0169e284
float g_0169e288;                                     // 0x0169e288
float g_0169e28c = 0.0f;
bool g_0169e290 = false;
bool g_0169e291 = false;
struct Property {
    void*    mpData;      // +0x00 (array data, or the inline value itself)
    uint32_t pad04[3];
    uint16_t mnFlags;     // +0x10 (0x30 = array / external data)
    uint16_t mnType;      // +0x12

    uint16_t GetType() const { return mnType; }
    void* GetValuePtr()                                         // 0x00446ff0
    {
        if (mnFlags & 0x30)
            return mpData;
        else if (mnType != 0)
            return this;
        return 0;
    }
    bool* GetValueBool()                                        // 0x0041e920
    {
        if (mnType == 1 || mnType == 0x10)
            return (bool*)GetValuePtr();
        return (bool*)&kDefaultBoolValue;
    }
    __declspec(noinline) bool* GetValueBoolOutOfLine()          // 0x0041e920
    {
        if (mnType == 1 || mnType == 0x10)
            return (bool*)GetValuePtr();
        return (bool*)&kDefaultBoolValue;
    }
    int* GetValueInt32()                                        // 0x0041e990
    {
        if (mnType == 9 || mnType == 0x10)
            return (int*)GetValuePtr();
        return (int*)&kDefaultInt32Value;
    }
    __declspec(noinline) int* GetValueInt32OutOfLine()          // 0x0041e990
    {
        if (mnType == 9 || mnType == 0x10)
            return (int*)GetValuePtr();
        return (int*)&kDefaultInt32Value;
    }
    uint32_t* GetValueUInt32()                                  // 0x0041ea00
    {
        if (mnType == 10 || mnType == 0x10)
            return (uint32_t*)GetValuePtr();
        return (uint32_t*)&kDefaultUInt32Value;
    }
    float* GetValueFloat()                                      // 0x0041ea70
    {
        if (mnType == 13 || mnType == 0x10)
            return (float*)GetValuePtr();
        return (float*)&kDefaultFloatValue;
    }
    __declspec(noinline) float* GetValueFloatOutOfLine()        // 0x0041ea70
    {
        if (mnType == 13 || mnType == 0x10)
            return (float*)GetValuePtr();
        return (float*)&kDefaultFloatValue;
    }
};
class cPropertyList_s00d3_d870 {
public:
    virtual int  AddRef();                                       // 0x00
    virtual int  Release();                                      // 0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual bool GetProperty(uint32_t id, Property*& result);    // 0x24
};
struct PropertyListPtr {
    cPropertyList_s00d3_d870* mpObject;

    PropertyListPtr() : mpObject(0) {}
    ~PropertyListPtr() { if (mpObject) mpObject->Release(); }
    cPropertyList_s00d3_d870* get() const { return mpObject; }
    operator cPropertyList_s00d3_d870*() const { return mpObject; }
    void reset()
    {
        if (mpObject) {
            cPropertyList_s00d3_d870* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
    }
    PropertyListPtr& operator=(cPropertyList_s00d3_d870* pObject)
    {
        if (pObject != mpObject) {
            cPropertyList_s00d3_d870* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    PropertyListPtr& operator=(const PropertyListPtr& x) { return operator=(x.mpObject); }
};
class cPropertyManager_s00d3_d870 {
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
    virtual bool GetPropertyListRaw(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst); // 0x2c

    bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyListPtr& dst)
    {
        dst.reset();
        return GetPropertyListRaw(instanceID, groupID, dst);
    }
};
inline bool GetBool(cPropertyList_s00d3_d870* pl, uint32_t id, bool& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 1) { v = *p->GetValueBool(); return true; }
    return false;
}
inline bool GetBoolOutOfLine(cPropertyList_s00d3_d870* pl, uint32_t id, bool& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 1) { v = *p->GetValueBoolOutOfLine(); return true; }
    return false;
}
inline bool GetInt(cPropertyList_s00d3_d870* pl, uint32_t id, int& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 9) { v = *p->GetValueInt32(); return true; }
    return false;
}
inline bool GetIntOutOfLine(cPropertyList_s00d3_d870* pl, uint32_t id, int& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 9) { v = *p->GetValueInt32OutOfLine(); return true; }
    return false;
}
inline bool GetUInt(cPropertyList_s00d3_d870* pl, uint32_t id, uint32_t& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->GetType() == 10) { v = *p->GetValueUInt32(); return true; }
    return false;
}
inline bool GetFloat(cPropertyList_s00d3_d870* pl, uint32_t id, float& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 13) { v = *p->GetValueFloat(); return true; }
    return false;
}
inline bool GetFloatOutOfLine(cPropertyList_s00d3_d870* pl, uint32_t id, float& v)
{
    Property* p;
    if (pl && pl->GetProperty(id, p) && p->mnType == 13) { v = *p->GetValueFloatOutOfLine(); return true; }
    return false;
}

struct IPropertyMap;
extern "C" bool TryGetUIntProperty(IPropertyMap* map, uint32_t key, uint32_t* out) throw(...);  // 0x00410370
__forceinline bool TryGetUIntProperty(cPropertyList_s00d3_d870* pl, uint32_t id, int& value) { return TryGetUIntProperty((IPropertyMap*)pl, id, (uint32_t*)&value); }
__forceinline bool GetFloatProperty(cPropertyList_s00d3_d870* pl, uint32_t id, float& value) { return ::SP::GetFloatProperty((const SP::cPropertyList*)pl, id, value); }
extern "C" bool GetPropertyAsVector2(cPropertyList_s00d3_d870* pl, uint32_t id, Vector2& value) throw(...);  // 0x006a10c0
extern "C" bool GetPropertyAsVector3(cPropertyList_s00d3_d870* pl, uint32_t id, RwVector3& value) throw(...);  // 0x006a1110
__forceinline bool GetPropertyAsFloatArray(cPropertyList_s00d3_d870* pl, uint32_t id, int& count, float*& values) { return ::SP::GetPropertyAsFloatArray((const SP::cPropertyList*)pl, id, &count, &values); }
template <typename T> inline const T& min_(const T& a, const T& b) { return (b < a) ? b : a; }
// Float specialization of the four-byte resize helper in SPBake/_at_004a0000.cpp.
struct AutoRefVector {
    float* mpBegin;
    float* mpEnd;
    float* mpCapacity;
    char* mpAllocName;
    void Resize4F(unsigned int count);
};
class cTerrainEditor_s00d3_d870 { public: __forceinline void* GetCurrentTerrainSphere() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); } };   // 0x00f67d90
__forceinline cTerrainEditor_s00d3_d870* NounManager_s00d3_d870() { return (cTerrainEditor_s00d3_d870*)::SP::NounManager(); }  // 0x00b3d300 (SP::NounManager)
class TerrainMgr { public: int Fn1(int key, bool sphere); }; // 0x00b1daf0
TerrainMgr* GetTerrainMgr();                                           // 0x00b3d320
__forceinline cPropertyManager_s00d3_d870* PropertyManager() { return (cPropertyManager_s00d3_d870*)::SP::PropertyManager(); }
struct cCreatureModeStrategy_s00d3_d870 {
    uint32_t pad00[0xb4 / 4];
    PropertyListPtr mpTuning;         // +0xb4
    PropertyListPtr mpTuning2;        // +0xb8
};
#define spInstance_cCreatureModeStrategy_s00d3_d870 PointerAs<cCreatureModeStrategy_s00d3_d870>(::SP::g_CreatureModeStrategy)
__forceinline void LoadCreatureModeExtraTuning(cPropertyList_s00d3_d870* pl) { ::Fn_00d3ca90((::cPropertyObject*)pl); }                   // 0x00d3ca90
namespace cCreatureModeTuning {
 void LoadPrivateTuningVariables(cPropertyList_s00d3_d870* pl);   // 0x00d39a10
}
void ReloadModifierTuning();                                           // 0x00d8b320
extern "C" Vector2 g_01583330;  // 0x01583330
extern "C" RwVector3 g_01583338;  // 0x01583338
AutoRefVector g_0169e35c;                               // 0x0169e35c
// ---- items of slice s00d3d870 end

// ---- items of slice s00d3f9e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void*       __cdecl SP_MessageServer();      // 0x0067dcc0
void* PosseSim_Instance();                              // 0x00d539d0
extern "C" void*       __cdecl FUN_00b3d480(int);       // 0x00b3d480
extern "C" void*       __cdecl FUN_00d2b6e0(int, int);  // 0x00d2b6e0
const char* EvaluateEvent(int level);                     // 0x00d38800 name of the event for a brain level
extern "C" void        __cdecl FUN_00ba5e10(void*, int); // 0x00ba5e10
struct cCombatantStub { __forceinline void FUN_00f924e0(float hp) { ((::SP::cCombatant*)this)->SetHealthPoints(hp); } };   // 0x00f924e0 SetHealthPoints (this in ecx, pops 4)
struct cSpeciesKeyStub { __forceinline void* FUN_00c0bc00() { return ::FUN_00c0bc00((::CB*)this); } };         // 0x00c0bc00 GetSpeciesKey (this in ecx, no arguments)
namespace SP { rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }  // 0x004a9b40
extern "C" float       __cdecl FUN_00c0b440(int);       // 0x00c0b440 (float result in st0)
extern "C" float       __cdecl GetCurrentDNA() throw(...);          // 0x00d2e350
double GetEvoPointsToNextLevel(int brainLevel);  // 0x00d2e380
void SetCurrentDNA(float dna);                        // 0x00d2e480
int RecomputeZoom();                                    // 0x00d2e720
class cAvatar;
extern "C" double GetRecomputedZoom(cAvatar* avatar) throw(...);  // 0x00d2e800
int GetBrainLevelForEvoPoints();  // 0x00d2e830
extern "C" void* __cdecl op_new(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
__forceinline void op_delete_array(void* p) { operator delete[](p); }  // 0x00f47380
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p);                                                                                  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
extern "C" unsigned char g_013ebb38[]; // 0x013ebb38 EASTL allocator file
extern "C" void  __cdecl FUN_00d3b920(void* p1, void* p2, void* p3, void* p4, void* p5); // 0x00d3b920
extern "C" void  __cdecl FUN_00d3b970(void* dst, unsigned n, const void* val, void* p4);   // 0x00d3b970
typedef void  (__thiscall* TFnV)(void*);
typedef void  (__thiscall* TFnVI)(void*, int);
typedef void  (__thiscall* TFnVIII)(void*, int, int, int);
typedef void  (__thiscall* TFnVP)(void*, void*);
typedef void  (__thiscall* TFnVPPP)(void*, void*, void*, void*);
typedef void  (__thiscall* TFnVIP)(void*, int, void*, int);
typedef int   (__thiscall* TFnI)(void*);
typedef int   (__thiscall* TFnIIP)(void*, int, int, void*);
typedef float (__thiscall* TFnF)(void*);
typedef float (__thiscall* TFnFI)(void*, int);
typedef void* (__thiscall* TFnPU)(void*);
typedef void  (__thiscall* TC_V)(void*);
typedef void  (__thiscall* TC_VII)(void*, int, int);
typedef void  (__thiscall* TC_VF)(void*, float);
typedef void  (__thiscall* TC_VIFIIII)(void*, int, float, int, int, int, int);
typedef void  (__thiscall* TC_VP)(void*, void*);
typedef void  (__thiscall* TC_VPP)(void*, void*, void*);
typedef void  (__thiscall* TC_VIPIIII)(void*, const char*, int, int, int, int, int);
typedef void* (__thiscall* TC_P)(void*);
typedef void* (__thiscall* TC_PP)(void*, void*);
typedef void* (__thiscall* TC_PPP)(void*, void*, void*);
typedef int   (__thiscall* TC_I)(void*);
typedef int   (__thiscall* TC_II)(void*, int);
#define VT(o, off) (*(void***)(o))[(off) / 4]
struct V3 { float x, y, z; };
struct M33 { float m[9]; };
struct Vec20B {
    int mBegin;      // +0x00
    int mEnd;        // +0x04
    int mCap;        // +0x08
    int mPoolA;      // +0x0c
    int mPoolB;      // +0x10

    void* __thiscall Ctor(const Vec20B* src);   // 0x00473460
    void  __thiscall Assign(const Vec20B* src); // 0x00473500
};
struct Vec18 {
    float  mWeight;    // +0x00
    Vec20B mVectors;   // +0x04
};
struct Vec18Vec {
    Vec18* mpBegin;    // +0x00
    Vec18* mpEnd;      // +0x04
    Vec18* mpCap;      // +0x08

    void __thiscall InsertN(Vec18* pos, unsigned n, const Vec18* val); // 0x00d3fa90
};
struct TransformMsg {
    unsigned short mFlags0;      // +0x00 (bit 2 = translation present)
    unsigned short mCount0;      // +0x02
    V3             mTranslation; // +0x04
    unsigned short mFlags1;      // +0x10 (bit 2 = rotation present)
    unsigned short mCount1;      // +0x12
    M33            mRotation;    // +0x14
};
struct cSPTransform_s00d3_f9e0 {
    TransformMsg mT;             // +0x00
    float        mScale;         // +0x38

    void* __thiscall Assign(const void* msg);  // 0x00537dc0
};
struct NodeBuf {
    int*  mpData;    // +0x00 (new[]-allocated, element count at mpData[-1])
    int   miCount;   // +0x04

    __forceinline void Reset(int* data, int count) { ((void (__thiscall*)(void*, void*, int))&::ScenarioDestroy)(this, data, count); }  // 0x00d3b320
};
struct Node {
    void*   mpFirst;   // +0x000
    void*   mpRef;     // +0x004 (refcounted, vtable slot 1 = Release)
    NodeBuf mBuf;      // +0x008
    char    pad0[0x184 - 0x010];
    Node*   mpNext;    // +0x184
};
struct NodePool {
    char   pad0[0x1c];
    Node*  mpFreeList;   // +0x1c
    char   pad1[4];
    Node*  mpPoolBegin;  // +0x24
    Node*  mpPoolEnd;    // +0x28
    char   pad2[4];
    Node*  mpSentinel;   // +0x30

    void __thiscall FreeLists(Node** arr, unsigned count);  // 0x00d3f9e0
};
struct NounVec_s00d3_f9e0 {
    int    mUnk0;      // +0x00
    void** mpBegin;    // +0x04
    void** mpEnd;      // +0x08
};
struct NounMgr {
    __forceinline void* GetAvatar() { return ((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline void* GetCurrentTerrainSphere() { return (void*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }         // 0x00f67d90
    NounVec_s00d3_f9e0* __thiscall GetGameDataVector(int a, int b, int c, int d, int e); // 0x00b21340
};
struct TriggerMgr {
    char pad0[0x2c];
    int  miState;      // +0x2c
};
__forceinline NounMgr* SP_NounManager() { return (NounMgr*)::SP::NounManager(); }  // 0x00b3d300
__forceinline TriggerMgr* SP_GetTriggerMgr() { return (TriggerMgr*)::SP::TribeRelationshipManager(); }  // 0x00b3d4d0
class cGameState
{
public:
    uint32_t GetEventID(const char* name);   // 0x00ad7db0
    void ResetEvents();                      // 0x00ad7dc0
    void FadeFromBlack();                    // 0x00adda70
};
cGameState* GameState();   // 0x00b3d4d0
struct ScenarioEvent;
struct Scenario {
    void*  mpVtbl;      // +0x00
    int    miUnk4;      // +0x04
    int    miState;     // +0x08
    float  mfTimer;     // +0x0c
    void*  mpEffect;    // +0x10
    int    miTag;       // +0x14

    __forceinline void StartDeathCutScreen(int tag) { ((CStateNode*)this)->FUN_00d38e60(tag); }  // 0x00d38e60
    void FUN_00d3fcf0();                                 // 0x00d3fcf0 (level-up cinematic; ignores this)
    bool EvaluateEvent(uint32_t eventID, ScenarioEvent* ev);   // 0x00d400e0
    bool __thiscall EvaluateEvent(float dt);             // 0x00d40230
    bool Finish();                                       // 0x00d40640
};
// ---- items of slice s00d3f9e0 end

// ---- items of slice s00d40930 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   gSelectedPlanetIndex;                               // DAT_0169e370
extern float gAvatarHerdPosX;                                    // DAT_0167ea30
extern float gAvatarHerdPosY;                                    // DAT_0167ea34
extern float gAvatarHerdPosZ;                                    // DAT_0167ea38
struct cVec3 {
    float x;    // +0x00
    float y;    // +0x04
    float z;    // +0x08
};
struct cHerdObj {
    __forceinline const cVec3* GetPosition() { return (const cVec3*)((::SP::cNearNoun*)this)->GetPosition(); }   // 0x00c6acc0 (this in ecx)
    uint8_t  mPad000[0x34];       // +0x000
    cVec3    mPosition;           // +0x034
    uint8_t  mPad040[0xa4 - 0x40];// +0x040
    uint32_t mProfileId;          // +0x0a4
    uint8_t  mPad0a8[0x120 - 0xa8];// +0x0a8
    int32_t  mRangeMin;           // +0x120
    int32_t  mRangeMax;           // +0x124
    uint8_t  mPad128[0x160 - 0x128];// +0x128
    void*    mNest;               // +0x160
    uint8_t  mPad164[0x1e8 - 0x164];// +0x164
    int32_t  mKind;               // +0x1e8
    uint8_t  mPad1ec[0x1f0 - 0x1ec];// +0x1ec
    int32_t  mField1F0;           // +0x1f0
    uint8_t  mPad1f4[0x218 - 0x1f4];// +0x1f4
    void*    mOwner;              // +0x218
};
struct cHerdObjHead_00d40e70 { uint8_t mPad000[0x34]; };
struct cHerdObjPosition_00d40e70 { cVec3 mPosition; };                     // +0x034
struct cHerdObjView_00d40e70 : cHerdObjHead_00d40e70, cHerdObjPosition_00d40e70 {};
struct cAvatarHerd {
    uint8_t  mPad000[0x40];       // +0x000
    void**   mHerdBegin;          // +0x040
    void**   mHerdEnd;            // +0x044
    void**   mHerdCap;            // +0x048
    uint8_t  mPad04c[0x54 - 0x4c];// +0x04c
    void**   mAnimalBegin;        // +0x054
    void**   mAnimalEnd;          // +0x058
    uint8_t  mPad05c[0x84 - 0x5c];// +0x05c
    uint8_t  mFlockFlag;          // +0x084
    uint8_t  mPad085[0x88 - 0x85];// +0x085
    uint32_t mField88;            // +0x088
    uint8_t  mPad08c[0x90 - 0x8c];// +0x08c
    void*    mField90;            // +0x090
    uint8_t  mPad094[0xf0 - 0x94];// +0x094
    uint32_t mFieldF0;            // +0x0f0
    uint8_t  mPad0f4[0x160 - 0xf4];// +0x0f4
    void*    mNest;               // +0x160
};
struct cGameDataVec {
    void**   mBegin;              // +0x04
    void**   mEnd;                // +0x08
};
struct cGameNounManager_s00d4_0930 {
    void* GetSelectedAnimal();                                   // 0x00989360
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    void* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, void* tag); // 0x00b21340
};
__forceinline void* NounManager_s00d4_0930() { return (void*)::SP::NounManager(); }  // 0x00b3d300
struct cPlanetModelC { __forceinline int FUN_00b88590(const cVec3* pos) { return (int)((::SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)pos); } };   // 0x00b88590 (this in ecx, pops 4)
__forceinline cPlanetModelC* PlanetModel_s00d4_0930() { return (cPlanetModelC*)::SP::PlanetModel(); }  // 0x00b3d350
__forceinline void*  GetTriggerMgr_s00d4_0930() { return ::SP::TribeRelationshipManager(); }                                          // 0x00b3d4d0
namespace SP { void LoadCreatureGameplayTuning(uint32_t id, uint32_t tag); }    // 0x00d3d870
struct cAvatarPtrStub { __forceinline void* FUN_00c04590() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); } };               // 0x00c04590 (this in ecx, no arguments)
int    GetDesiredAvatarHerd(uint8_t includeLoose);               // 0x00d40b40
struct cActionTarget {
    uint8_t mData[0x30];
    cActionTarget(const void* target);                           // 0x00ad7a30 (pops 4)
    ~cActionTarget();                                            // 0x00ad7ad0
};
struct cTriggerMgr_s00d4_0930 {
    __forceinline void* PostTrigger(const char* name, int a, int b, int c, int d, int e) { return (void*)((::cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned int*)c, d, e); }  // 0x00ae0930
    __forceinline void PostAction(uint32_t id, cActionTarget* target, void* handle) { ((::Ns00ae08b0::cTriggerMgr*)this)->PostAction((int)id, (int)target, (int)handle); }  // 0x00ae09b0 (pops 12)
};
__forceinline void* GetUIRoot() { return DramaManagerInstance(); }  // 0x00d51660
struct cDOMNode { void* GetParent(); };                          // 0x00ff0420
// ---- items of slice s00d40930 end

// ---- items of slice s00d425f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);   // 0x011e0744
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector() throw(...);  // 0x00cd7d10
extern "C" void Fn_00d3d420(class cLogHolder* p) throw(...);  // 0x00d3d420
extern void* __cdecl FUN_00bbf9b0();
extern "C" void* __cdecl FUN_00b1e500() throw(...);
__forceinline uint32_t PackARGB(int a, int r, int g, int b) { return mig_0067a590::PackColor_67ac80(a, r, g, b); }
bool g_flag = false;                                                  // 0x01583344
uint8_t g_flag2 = 0;                                               // 0x01583345
float g_t1 = 75.0f;                                                    // 0x01583348
float g_t2 = 50.0f;                                                    // 0x0158334c
float g_t3 = 75.0f;                                                    // 0x01583350
static inline int RoundToInt(float v)
{
    return SseRoundToInt(v);
}
class RefObject {
public:
    virtual int AddRef();
    virtual int Release();
};
struct RefPtr {
    RefObject* p;
    RefPtr() : p(0) {}
    ~RefPtr() { if (p) p->Release(); }
    void Assign(RefObject* n)
    {
        if (n != p) {
            RefObject* old = p;
            n->AddRef();
            p = n;
            if (old) old->Release();
        }
    }
};
struct cIconPosition : public Vec3 {
    cIconPosition(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    void operator=(const Vec3& v) { Vec3::operator=(v); }
};
struct cIconInfo {                    // size 0x24
    uint32_t mColor;                  // +0x00
    cIconPosition mPos;               // +0x04
    uint32_t mFlags;                  // +0x10
    RefPtr mpObject;                  // +0x14
    float mTimeout;                   // +0x18
    uint32_t mAnimState;              // +0x1c
    uint32_t m20;                     // +0x20
    cIconInfo() : mColor(0), mPos(0.0f, 0.0f, -1.0f), mTimeout(0.0f), mAnimState(0), m20(0) {}
};
class cSpatialObject {
public:
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s0a();
    virtual const Vec3* GetPosition();            // +0x2c
virtual void s0c();
virtual void s0d();
virtual void s0e();
virtual void s0f();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
    virtual bool IsHidden();                      // +0x58
    virtual uint32_t GetV5c(Vec3* out);           // +0x5c
};
struct cOwner {                       // herd / tribe record (the avatar's, and entries' +0x128)
    char pad0[0xa4];
    int mProfile;                     // +0xa4
    char pad1[0x120 - 0xa8];
    int mRangeMin;                    // +0x120
    int mRangeMax;                    // +0x124
    char pad2[0x160 - 0x128];
    void* mpLead;                     // +0x160
    char pad3[0x190 - 0x164];
    uint8_t mFlag190;                 // +0x190
    uint8_t mFlag191;                 // +0x191
};
class cMiniObj : public RefObject {   // entry of the game-data vector; sub-object at +0x34
public:
    char pad4[0x34 - 4];
    cSpatialObject mSub;              // +0x34 (a polymorphic subobject)
    char pad38[0xa9 - 0x38];
    uint8_t mFlagA9;                  // +0xa9
    char padaa[0x124 - 0xaa];
    uint32_t mFlags124;               // +0x124
    cOwner* mpOwner;                  // +0x128
};
struct cSpeciesData_s00d4_25f0 { char pad[0x4ec]; float mR, mG, mB; };                 // +0x4ec
class cCreatureMain {
public:
    virtual void v00();
    char pad4[0xc0 - 4];
};
class cAvatar_s00d4_25f0 : public cCreatureMain {
public:
    cSpatialObject mSub;              // +0xc0
    char padc4[0xb20 - 0xc4 - 0x00];
    cSpeciesData_s00d4_25f0* mpSpecies;          // +0xb20
    __forceinline cOwner* GetInfo() { return (cOwner*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                // 0x00c04590
};
struct cSelf_s00e3_6dd0 { bool FUN_00e36dd0(); };  // 0x00e36dd0
struct cSelf_s00e3_6e10 { bool FUN_00e36e10(); };  // 0x00e36e10
struct ISpaceModeManager_s00e3_6fa0 { bool IsReady(); };  // 0x00e36fa0
class cUITimedTooltip { public: void ResetState(); };  // 0x00e36de0
struct cPaletteGrid; void __fastcall FUN_00e0ad00(cPaletteGrid*, void*, unsigned int);  // 0x00e0ad00
struct cFadeMode_s00e0_c2a0 { void SetFade(float); };  // 0x00e0c2a0
struct Vec3_s00e0_c490; struct MinimapView_s00e0_c490 { bool SetAxes(Vec3_s00e0_c490 const*, Vec3_s00e0_c490 const*); };  // 0x00e0c490
class cMinimapWin {
public:
    __forceinline const Vec3* GetOrigin() { return (const Vec3*)((cMinimapWin_s00e0_acf0*)this)->GetOrigin(); }  // 0x00e0acf0
    void SetCenter(const Vec3* pos);                                  // 0x00e0c1f0
    __forceinline void SetZoom(float z) { ((::cFadeMode_s00e0_c2a0*)this)->SetFade(z); }                                            // 0x00e0c2a0
    cIconInfo* FindIcon(cMiniObj* o);                                 // 0x00e0df30
    __forceinline bool UpdateIcon(void* id, const Vec3* pos, bool sel) { return ((::MinimapWin*)this)->FindIcon((unsigned int)id, (const float*)pos, sel); }  // 0x00e0df70
    __forceinline void SetIconColor(const Vec3* pos, uint32_t v) { ((::MinimapView_s00e0_c490*)this)->SetAxes((const ::Vec3_s00e0_c490*)pos, (const ::Vec3_s00e0_c490*)v); }                   // 0x00e0c490
    void Clear(int what);                                             // 0x00e0fb90
    __forceinline void SetMode(int m) { ((void (__thiscall*)(void*, int))&::FUN_00e0ad00)(this, m); }                                              // 0x00e0ad00 (pops 4)
    __forceinline bool RemoveAllIcons() { return ((::cSPUIMinimapWin_s00e0_f050*)this)->RemoveAllIcons(); }  // 0x00e0fb50
    void FUN_00e0be50();                                              // 0x00e0be50 (this in ecx, no arguments)
    __forceinline void UpdateMapTexture() { ((::MinimapWin*)this)->Update(); }  // 0x00e0e1a0
    __forceinline void RemoveIcon(void* id, int removeWindow, int flags) { ((::cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon((unsigned int)id, removeWindow, flags); }  // 0x00e0f9c0
    __forceinline void AddIcon(void* id, const cIconInfo* info, int a, bool b) { ((::cSPUIMinimapWin_s00e1_00e0*)this)->AddIcon((unsigned int)id, info, a, b); }  // 0x00e10580
};
cMinimapWin* g_minimap = 0;                                        // 0x0169e3e4
struct cPropList;
struct cStrategy { char pad[0xb4]; cPropList* mpProps; };
#define g_strategy PointerAs<cStrategy>(::SP::g_CreatureModeStrategy)
__forceinline float GetPropertyT_float(cPropList* p, uint32_t id, float def) { return ::SP::GetPropertyFloat((const SP::cPropertyList*)p, id, def); }
struct cGameDataRange {               // begin/end of the result's eastl::vector
    void** mpBegin;
    void** mpEnd;
    __forceinline cGameDataRange& GetObjects() { return *this; }
};
struct cGameDataHeader { uint32_t pad0; };
struct cGameDataResult : public cGameDataHeader, public cGameDataRange {};
typedef void* (__cdecl* GameDataFn)();
struct cGameNounManager_s00d4_25f0 {
    __forceinline cAvatar_s00d4_25f0* GetAvatar() { return (cAvatar_s00d4_25f0*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    cGameDataResult* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d, uint32_t typeID);   // 0x00b21340
};
__forceinline cGameNounManager_s00d4_25f0* NounManager_s00d4_25f0() { return (cGameNounManager_s00d4_25f0*)::SP::NounManager(); }  // 0x00b3d300
struct cProfile;
struct cSpeciesManager { __forceinline cProfile* GetAvatarProfile() { return (cProfile*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetAvatarProfile(); } };

struct cPlanetModel {
    float GetRadius();                                                // 0x00b7e4d0
    __forceinline int GetContinent(uint32_t key) { return (int)((::SP::cPlanetModel_s00b8_7dc0*)this)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)key); }                                   // 0x00b88590
};
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }  // 0x00b3d350
struct cQuery { void Run(const Vec3* pos, float radius, void* out, int a, int b); };   // 0x00b09340
__forceinline cQuery* FUN_00b3d440_s00d4_25f0() { return (cQuery*)::SP::FruitManager(); }  // 0x00b3d440
struct cInfoB { __forceinline uint32_t GetKey() { return (uint32_t)((::SP::cNearNoun*)this)->GetPosition(); } };                                 // 0x00c6acc0
struct PtrVec {
    void** mpBegin;                   // 0x01583354
    void** mpEnd;                     // 0x01583358
    void** mpCap;                     // 0x0158335c
    void Reserve(uint32_t n);                                         // 0x00d01790
    __forceinline void DoInsert(void** pos, void* const* value) { ((::S96600*)this)->fn((unsigned int*)pos, (unsigned int*)value); }                    // 0x00b96600
};
extern PtrVec g_list;                                                 // 0x01583354
struct FixedPtrVec {                  // eastl::fixed_vector<void*, 8> on the stack
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    uint32_t mFlag;
    uint32_t mBuf[8];
};
// ---- items of slice s00d425f0 end

// ---- items of slice s00d463a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef          int   s32;
typedef void   (__thiscall *TFv)(void*);
typedef void   (__thiscall *TFv1)(void*, s32);
typedef u8     (__thiscall *TFb)(void*);
typedef u8     (__thiscall *TFbkey)(void*, u32, void*);
typedef void*  (__thiscall *TFp)(void*);
typedef u32    (__thiscall *TFu)(void*);
typedef float  (__thiscall *TFf)(void*);
typedef u8     (__thiscall *TFbeff)(void*, void*, s32, void*);
typedef u8     (__thiscall *TFbmsg)(void*, u32, void*);
typedef void   (__thiscall *TFmsg)(void*, void*);
typedef void   (__thiscall *TFmsgv)(void*, s32);
__forceinline void* __cdecl FUN_00b3d3e0(void) { return ::SP::EventLog(); }             // 0x00b3d3e0 SP::EventLog
void* __cdecl FUN_00d67dd0(void);             // 0x00d67dd0 SP::EffectsManagerPtr
__forceinline void* FUN_00b18e00_00b18e00(void* strat) { return (void*)::FUN_00b18e00(strat); }  // 0x00b18e00
struct PropC {
  u32 m00;
  u32 m04;
  u32 m08;
  u32 m0C;
  u16 m10;
  u16 mType;   // +0x12
  u32*   GetUInt();
  u8*    GetBool();
  __forceinline s32*   GetInt() { return (s32*)((EA::Variant*)this)->GetInt(); }
  __forceinline float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }
};
struct TrigInfo {
  void* mRef0;    // +0x00
  u32   mField4;  // +0x04
  u8    mField8;  // +0x08
  u8    mPad09;
  u8    mPad0A;
  u8    mPad0B;
  u32   mFieldC;  // +0x0c
  u32   mField10; // +0x10
  float mField14; // +0x14
  float mField18; // +0x18
  u32   mField1C; // +0x1c
  u32   mField20; // +0x20
  u8    mField24; // +0x24
  u8    mPad25;
  u8    mPad26;
  u8    mPad27;
  void* mRef28;   // +0x28
};
struct TrigVec {
  TrigInfo* mBegin;  // +0x00
  TrigInfo* mEnd;    // +0x04
  TrigInfo* mCap;    // +0x08
  u32       mPadC;   // +0x0c
  u32       mPad10;  // +0x10
  u32       mCount;  // +0x14
  TrigVec*  Assign(TrigVec* src);                          // 0x00d47020
  TrigInfo* Grow(s32 n, TrigInfo* first, TrigInfo* last);  // 0x00d46bd0
  void      DestroyRange(TrigInfo* first, TrigInfo* last); // 0x00d3b320
  __declspec(noalias) void DoInsertValue(TrigInfo* pos, const void* val); // 0x00d47160
};
struct BigC {
  void*    f0;      // +0x00
  void*    f4;      // +0x04
  TrigVec  vec;     // +0x08
  u8       buf[0x160]; // +0x20 inline element storage
  u8       f180;    // +0x180
  u8       f181[3];
  u32      f184;    // +0x184
  BigC*    CopyCtor(BigC* src);                       // 0x00d47320
};
struct UVec3 { s32 x, y, z; };
struct SpVec3 {
  UVec3* mBegin;  // +0x00
  UVec3* mEnd;    // +0x04
  UVec3* mCap;    // +0x08
  u32    mPadC;   // +0x0c
  u32    mPad10;  // +0x10
  void   Resize(s32 n);   // 0x00473810
};
struct GridEntry {
  float  mValue; // +0x00
  SpVec3 mVec;   // +0x04
};
struct GridVec {
  GridEntry* mBegin; // +0x00
  GridEntry* mEnd;   // +0x04
  GridEntry* mCap;   // +0x08
  u32        mPadC;  // +0x0c
  u32        mPad10; // +0x10
  void       Resize(s32 n);  // 0x00d45710
};
struct cVarListSerializer {
  u8   mData[0xa14];
  void Ctor(void* obj, void* list, u32 sig);  // 0x00692f90
  u8   Serialize(void* stream);               // 0x00693e10
};
struct PrimeRehashPolicyC {
  float mfMaxLoadFactor;   // +0x00
  float mfGrowthFactor;    // +0x04
  u32   mnNextResize;      // +0x08
  __forceinline u32 GetBucketCount(u32 n) const { return ((::PoolRehashPolicy*)this)->GetBucketCount((int)n); }  // 0x009213c0
};
struct HashMapC {
  u8    pad00[8];
  u32   mField08;  // +0x08
  u32   mField0C;  // +0x0c
  PrimeRehashPolicyC mPolicy;  // +0x10 eastl::prime_rehash_policy
  u8    pad1C[0x18];
  u32   mField34;       // +0x34 embedded object (address only)
  u8    pad38[0x100];
  u8    mPool138[0x6200]; // +0x138 fixed pool storage
  u32   mField6338;     // +0x6338 embedded object (address only)
  void  Construct(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6); // FUN_00d3b260

};
struct FixedPoolLocal {
  void* mpHead;  // +0x00
  u32   x04;     // +0x04
  void* p08;     // +0x08
  void* p0C;     // +0x0c
  u32   x10;     // +0x10
  void* p14;     // +0x14
};
struct FixedPoolC {
  void* mpHead;
  void Init(void* mem, u32 poolSize, u32 elemSize, u32 align, u32 flags); // 0x00921260
};
struct PoolAllocC {
  u32 Size(u32 v);   // 0x009213c0
};
struct NounMgrC {
  __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
};
struct AvatarC {
  u8 pad[0xb5e];
  u8 fB5E;            // +0xb5e
};
struct XformMsgC {
  u8  pad00[8];
  u16 mFlags;   // +0x08
  u16 mPad0A;
  u16 mCount;   // +0x0a
  u8  pad0C[0x10];
  u32 mMatrix[9]; // +0x1c
  void FUN_00434040();            // 0x00434040 XformMsg::XformMsg (this in ecx)
};
struct RefPtrStub { __forceinline void* FUN_00ac9480(void** src) { return ((::RefPtr_s00ac_8d00*)this)->assign((::RefPtr_s00ac_8d00*)src); } };   // 0x00ac9480 RefPtr::assign (this in ecx, pops 4)
struct GlobInstC {
  u8     pad[0xbc];
  void** mBegin;  // +0xbc
  void** mEnd;    // +0xc0
};
struct EventLogC {
  void PostFeedbackEvent(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5); // 0x00dd8640
};
__forceinline EA::IO::IStream* GetStream(SP::cIObjectDatabaseIStream* reader) {
  return reader->GetRecord()->GetStream();
}
struct HashMap2C {
  u8     pad0[4];
  void** mBuckets;  // +0x04
  u32    mIndex;    // +0x08
  void   FindLocal(void* out, void* key);  // 0x00d46b70
  void   Insert(void* a, void* b, void* c); // 0x00d47430
};
struct SrcTrig {
  void*   f0;        // +0x00
  TrigVec vec;       // +0x04
  u8      buf[0x160];// +0x1c inline element storage
  u8      flag;      // +0x17c
};
// ---- items of slice s00d463a0 end

// ---- items of slice s00d47630 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef signed   int     i32;
typedef unsigned __int64 u64_s00d4_7630;
typedef float            f32;
typedef double           f64;
void FUN_00d38f40();                         // 0x00d38f40 (ecx = this)
struct cNodePool {
    u8      pad_00[4];                          // +0x00
    void*   mpTail;                             // +0x04  first detached node
    u32     mCount;                             // +0x08  live node count
    u32     mField_0c;                          // +0x0c  reset to 0 on teardown
    u8      pad_10[0x0c];                       // +0x10
    void*   mpFreeHead;                         // +0x1c  free-list head
    u8      pad_20[4];                          // +0x20
    u8*     mpPoolLo;                           // +0x24  pool range begin
    u8*     mpPoolHi;                           // +0x28  pool range end
    u8      pad_2c[4];                          // +0x2c
    void*   mpSentinel;                         // +0x30
    __forceinline void FreeLists(void* first, u32 count) { ((NodePool*)this)->FreeLists((Node**)first, count); }  // 0x00d3f9e0
};
struct cContentValidationSummarizer_s00d4_7630 {
    void*     mVtbl_00;                         // +0x00
    u8        pad_04[4];                        // +0x04
    cNodePool mPool;                            // +0x08

    void FUN_00d47850();                        // 0x00d47850
};
struct cTriggerRec {                            // one trigger read from a property list
    EA::AutoRefCount<SP::cPropertyList> mpProperties;   // +0x00
    u8      pad_04[4];                          // +0x04
    u8      mFlag_08;                           // +0x08
    u8      pad_09[3];                          // +0x09
    u32     mKind_0c;                           // +0x0c  ria id / event id
    u8      pad_10[0x1c];                       // +0x10
};
struct cTriggerOwner {                          // the game object whose triggers are looked up
    virtual int AddRef();                       // slot 0x00
    virtual int Release();                      // slot 0x04
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual void* GetNounType();                // slot 0x20
    u32 GetKey() const { return mKey_24; }
    u8      pad_04[0x20];                       // +0x04
    u32     mKey_24;                            // +0x24  owner key / event type
    void*   mpObj_28;                           // +0x28  related object
};
struct cTriggerEvent {                          // the event object itself
    void*   mpObject_00;                        // +0x00  object whose +0xb58 flags are read
    void*   mpOwner_04;                         // +0x04
};
struct cNounRecord {
    u8                       pad_00[0x0c];      // +0x00
    const SP::cPropertyList* mpProperties;      // +0x0c
};
struct cTriggerSlots {                          // sp_vector<cTriggerRec> of a cTriggersInfo
    cTriggerRec* mpBegin;                       // +0x00
    cTriggerRec* mpEnd;                         // +0x04
    u8           pad_08[4];                     // +0x08
    void Append();                              // 0x00d472a0
    cTriggerRec& back() { return *(mpEnd - 1); }
};
struct cTriggersInfo {
    EA::AutoRefCount<cTriggerOwner> mpOwner;    // +0x000
    cTriggerSlots mSlots;                       // +0x004
    u8           pad_10[0x16c];                 // +0x010
    bool         mFlag_17c;                     // +0x17c
};
struct cTriggerNode {                           // hash_map node: key, value
    u32           mKey;                         // +0x000
    cTriggersInfo mInfo;                        // +0x004
};
struct cTriggerIterator {
    cTriggerNode* mpNode;
    cTriggerNode** mpBucket;
    cTriggerIterator() {}
    cTriggerIterator(cTriggerNode* node, cTriggerNode** bucket) : mpNode(node), mpBucket(bucket) {}
    bool operator!=(const cTriggerIterator& x) const { return mpNode != x.mpNode; }
    cTriggerNode* operator->() const { return mpNode; }
};
struct cTriggerMap {                            // eastl::hash_map<u32, cTriggersInfo>
    u8             pad_00[4];                   // +0x00
    cTriggerNode** mpBuckets;                   // +0x04
    u32            mnBucketCount;               // +0x08
    cTriggerIterator find(const u32& key);      // 0x00d46b70
    // retail's caller reuses the key's stack slot, so the call was known not to keep its address
    __declspec(noalias) cTriggersInfo& operator[](const u32& key);  // 0x00d47510
    cTriggerIterator end() const
    {
        return cTriggerIterator(mpBuckets[mnBucketCount], mpBuckets + mnBucketCount);
    }
};
bool GetPropertyAsUint32Array(const SP::cPropertyList* prop, u32 key, i32& count, u32*& array); // 0x006a0840
__forceinline Ht64Owner* SP_NounManager_s00d4_7630() { return (Ht64Owner*)::SP::NounManager(); }  // 0x00b3d300
struct cCreatureTriggerSystem {
    u8        pad_00[8];                        // +0x00
    cTriggerMap mMap;                           // +0x08

    cTriggerRec* GetTrigger(u32 eventType, cTriggerOwner* owner);      // 0x00d47630
    bool         EvaluateEvent(u32 eventID, cTriggerEvent* ev);        // 0x00d478b0
    bool         EvaluateTrigger(cTriggerRec* t, void* owner, void* obj); // 0x00d46c30
    __forceinline void         ReadTrigger(cTriggerRec* rec) { ((void (__thiscall*)(void*, void*))&::FUN_00d46730)(this, rec); }                        // 0x00d46730
};
// The items of a set by category: an eastl::fixed_hash_map (CatMap in SPEditors/SPCollectableItems.cpp).
struct cItemBig;                                // SPEditors/_at_00590000.cpp
typedef eastl::hashtable_s0059_3840<cItemBig, eastl::fixed_hashtable_allocator> CatHashTable_s00d4_7630;   // DoRehash is 0x00594030
struct cItemMap_s00d4_7630 {
    struct Empty { Empty() {} };
    cNodePool mPool;                            // +0x000
    u8        pad_34[0x888 - 0x34];             // +0x034

    // The constructor and the table set-up it calls, as in SPEditors/SPCollectableItems.cpp (CatMap).
    struct RangeHash { RangeHash() {} };
    struct RangedHash { RangedHash() {} };
    struct ExtractKey { ExtractKey() {} };
    struct RehashPolicy {
        f32 mfMaxLoadFactor;
        f32 mfGrowthFactor;
        u32 mnNextResize;
    };
    struct RehashPolicyInit : RehashPolicy {
        RehashPolicyInit(f32 maxLoadFactor, f32 growthFactor = 2.0f)
        {
            mfMaxLoadFactor = maxLoadFactor;
            mfGrowthFactor = growthFactor;
            mnNextResize = 0;
        }
    };
    struct NodePoolInit : ::FixedPool {
        void* mpHead;
        void* mpNext;
        void* mpBegin;
        void* mpEnd;
        u32   mnNodeSize;
        void* mpOwner;
    };
    __declspec(noinline) cItemMap_s00d4_7630(const Empty& hash = Empty(), const Empty& predicate = Empty())   // 0x00598470
    {
        {
            u8* const buffer = (u8*)this + 0x5c;
            NodePoolInit pool;
            pool.mpHead = 0;
            pool.init(buffer, 0x720, 0xe4, 4, 0);
            pool.mpBegin = buffer;
            pool.mpEnd = buffer + 0x720;
            pool.mnNodeSize = 0xe4;
            pool.mpOwner = pad_34;
            const int bucketCount = ::FixedHash::GetPrevBucketCount(9);
            InitTable(bucketCount, hash, RangeHash(), RangedHash(), predicate, ExtractKey(), pool);
        }
        SetRehashPolicy(RehashPolicyInit(10000.0f));
    }
    __declspec(noinline) void InitTable(u32 bucketCount, const Empty&, const RangeHash&, const RangedHash&,
                                        const Empty&, const ExtractKey&, const NodePoolInit& pool)            // 0x00594760
    {
        RehashPolicy& policy = *(RehashPolicy*)mPool.pad_10;
        mPool.mCount = 0;
        mPool.mField_0c = 0;
        policy.mfMaxLoadFactor = 1.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        void* const buffer = pool.mpHead;
        NodePoolInit* const nodes = (NodePoolInit*)&mPool.mpFreeHead;
        nodes->mpHead = 0;
        nodes->init((u8*)buffer, 0x720, 0xe4, 4, 0);
        nodes->mpBegin = buffer;
        nodes->mpEnd = (u8*)buffer + 0x720;
        nodes->mnNodeSize = 0xe4;
        nodes->mpOwner = pool.mpOwner;
        if (bucketCount < 2) {
            mPool.mField_0c = 0;
            policy.mnNextResize = 0;
            mPool.mCount = 1;
            mPool.mpTail = &eastl::gpEmptyBucketArray;
        } else {
            mPool.mCount = ((::PoolRehashPolicy*)&policy)->GetNextBucketCount(bucketCount);
            mPool.mpTail = DoAllocateBuckets(mPool.mCount);
        }
    }
    void SetRehashPolicy(const RehashPolicy& policy)
    {
        *(RehashPolicy*)mPool.pad_10 = policy;
        const u32 bucketCount = ((::PoolRehashPolicy*)&policy)->GetBucketCount(mPool.mField_0c);
        if (bucketCount > mPool.mCount)
            ((CatHashTable_s00d4_7630*)this)->DoRehash(bucketCount);
    }
    void** DoAllocateBuckets(u32 count);                                                  // 0x00593fc0
    void DoFreeNodes(void* buckets, u32 count);                                           // 0x00597b30
    ~cItemMap_s00d4_7630()
    {
        DoFreeNodes(mPool.mpTail, mPool.mCount);
        mPool.mField_0c = 0;
        if (mPool.mCount > 1 && mPool.mpTail != mPool.mpSentinel) {
            u8* const buckets = (u8*)mPool.mpTail;
            if (buckets < mPool.mpPoolLo || buckets >= mPool.mpPoolHi) {
                operator_delete__(buckets);
            } else {
                *(void**)buckets = mPool.mpFreeHead;
                mPool.mpFreeHead = buckets;
            }
        }
    }
};
namespace SP {
struct SummaryMap;                              // the same map as cItemMap_s00d4_7630
struct fixed_vector_u64;
struct cCollectableItems_s0059_7230 {           // defined in SPEditors/SPCollectableItems.cpp
    void BuildSetSummary(SummaryMap& summary, int maxLevel, const void* resourceKey);       // 0x00597f00
    bool UnlockItemsFromSet(fixed_vector_u64& out, uint64_t setId, int maxLevel);           // 0x005976d0
};
}
struct cItemSource_s00d4_7630 {};               // SP::cCollectableItems
struct cAppObj {
    void** mVtbl_00;                            // +0x00
    void* V_50();                               // slot 0x50
};
struct cAppInterface {
    void** mVtbl_00;                            // +0x00
    void Reg_20(u32 msgId, void* handler);      // slot 0x20
};
__forceinline void* GetMessagingServer() { return ::EA::Messaging::GetServer(); }
extern "C" void        FUN_00d2a600() throw(...);                     // 0x00d2a600 message handler
__forceinline void* operator_new(u32 size, const char* tag, i32 a, i32 b, i32 c, i32 d) { return operator new[](size, tag, a, b, (const char*)c, d); }  // 0x00f473a0
struct cCreatureModeStrategy_s00d4_7630 {
    u8   pad_00[0x200];                         // layout opaque in this slice
    bool UnlockItem(cItemSource_s00d4_7630* items, const void* key, f32 newSetChance, f32 rareChance,
                    void* unlocked, int set, int unused);                // 0x00d47ea0
    u64_s00d4_7630 FUN_00d3bfa0(cItemMap_s00d4_7630& summary, bool listedOnly, int kind, int level);   // 0x00d3bfa0
};
// ---- items of slice s00d47630 end

// ---- items of slice s01364b20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ac8750();
extern "C" void FUN_00ac8780();
void NoOp();
extern "C" void FUN_00d38b50();
struct C_00d38b70_00d2e9b0; bool FUN_00d38b70(int, C_00d38b70_00d2e9b0*);
struct C_00d38b90_00d2e300; bool FUN_00d38b90(int, C_00d38b90_00d2e300*);
extern "C" void FUN_011874d0();
#pragma warning(disable: 4100)
namespace Simulator {
struct Attribute {
    const char* mpName;                                    // +0x00  attribute name
    uint32_t    mHash;                                     // +0x04  FNV hash of the name
    uint32_t    mLocation;                                 // +0x08  member offset, or a static address
    uint32_t    mUnused0c;                                 // +0x0c  never written
    uint32_t    mUnused10;                                 // +0x10  never written
    uint32_t    mUnused14;                                 // +0x14  never written
    uint32_t    mZero18;                                   // +0x18
    uint32_t    mZero1c;                                   // +0x1c
    void*       mpFn20;                                    // +0x20
    void*       mpFn24;                                    // +0x24
    void*       mpFn28;                                    // +0x28
    void*       mpFn2c;                                    // +0x2c
    void*       mpFn30;                                    // +0x30
    void*       mpFn34;                                    // +0x34
    void*       mpFn38;                                    // +0x38
};  // namespace Simulator
}
using Simulator::Attribute;
extern Attribute g_creatureEditorAttributes[3];            // 0x015833f0
// ---- items of slice s01364b20 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void** X_FUN_00d38080(void** first, void** last, void** value);  // 0x00d38080 (stays in the slice: not this object's)

// ---- items of slice s00d3c970 begin (TODO(rewrite): local stubs, replace by canonical classes)
float* DAT_0169e35c = 0;                                     // vector begin
float* DAT_0169e360 = 0;                                     // vector end
void FUN_00d3c3b0();                                      // 0x00d3c3b0
extern int* Fn_00d3b3c0(int* pSrcBegin, int* pSrcEnd, int* pDst);          // 0x00d3b3c0
__forceinline void Fn_00f47380(void* p) { operator delete[](p); }  // 0x00f47380
unsigned char g_bUnlockFlag;                            // 0x0169e290
extern "C" float g_fUnlockX;                                // 0x0169e298
extern "C" float g_fUnlockY;                                // 0x0169e29c
extern "C" float g_fUnlockZ;                                // 0x0169e2a0
struct TutorialState {                                          // global at 0x169e230
    virtual void v00();                                         // +0x00
    virtual void v01();                                         // +0x04
    virtual void v02();                                         // +0x08
    virtual void v03();                                         // +0x0c
    virtual void Lock(int a, int b);                            // +0x10
    __forceinline void SetStageA(uint32_t id) { ((::MissionMgr*)this)->OnStrategyGone(id); }  // 0x00b700f0
    __forceinline void SetStageB(uint32_t id) { ((::MissionMgr*)this)->AddTutorialMission(id); }  // 0x00b706a0
    __forceinline void SetStageC(uint32_t id) { ((::MissionMgr*)this)->HintClear(id); }  // 0x00b707a0
};
__forceinline TutorialState* GetTutorialState() { return (TutorialState*)GetCreatureMissionManager(); }  // 0x00d37cb0
void MarkEventAsOccurred(uint32_t id);                          // 0x00d387c0 (anonymous namespace)
struct Controller {                                             // Achievements::Controller
    bool     IsAwarded(uint32_t id);                            // 0x00675e80
};
extern "C" Controller* GetController_00675250() throw(...);                           // 0x00675250
struct IdVec { int* mpBegin; };
struct Item { char pad[0x104]; uint32_t mHi; uint32_t mLo; };   // +0x104 / +0x108
struct Record { Item* mpItem; char pad[0x2bc - 4]; };
struct RecordMgr { char pad[0x2e4]; Record* mpRecords; };
struct HolderB54 { char pad[0x17c]; RecordMgr* mpMgr; };
struct SpeciesProfile {
    char pad[0x594];
    float mfCount;                                              // +0x594
    char pad598[0x5d4 - 0x598];
    uint32_t m5d4, m5d8, m5dc, m5e0, m5e4, m5e8, m5ec, m5f0, m5f4;   // +0x5d4..
    char pad5f8[0x600 - 0x5f8];
    uint32_t m600, m604;
    char pad608[0x610 - 0x608];
    uint32_t m610, m614;
    char pad618[0x61c - 0x618];
    uint32_t m61c;
    IdVec* GetIds(HolderB54* h);                                // 0x004d9030
};
struct cSPCreatureBase_s00d3_c970 {                                        // the avatar
    char pad[0xb20];
    SpeciesProfile* mpProfile;                                  // +0xb20
    char padb24[0xb34 - 0xb24];
    int mb34;
    char padb38[0xb54 - 0xb38];
    HolderB54* mpB54;                                           // +0xb54
    char padb58[0xb5e - 0xb58];
    bool mbB5e;
    __forceinline bool FUN_c0b780() { return ::FUN_00c0b780((::CB*)this); }  // 0x00c0b780
    __forceinline bool FUN_c0b7a0() { return ::FUN_00c0b7a0((::CB*)this); }  // 0x00c0b7a0
    __forceinline bool FUN_c0b770() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }  // 0x00c0b770
    __forceinline cSPCreatureBase_s00d3_c970* FUN_c0ee90() { return (cSPCreatureBase_s00d3_c970*)((::Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }  // 0x00c0ee90
    __forceinline SpeciesProfile* GetSpeciesProfile() { return (SpeciesProfile*)((const ::SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }  // 0x00c0bbd0
    __forceinline void* FUN_c0bc00() { return (void*)::FUN_00c0bc00((::CB*)this); }  // 0x00c0bc00 GetSpeciesKey (this in ecx, no arguments)
};
struct TerrainSphere { float FUN_c75680(int i); };              // 0x00c75680
struct cGameNounManager_s00d3_c970 {
    __forceinline cSPCreatureBase_s00d3_c970* GetAvatar() { return (cSPCreatureBase_s00d3_c970*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline TerrainSphere* GetCurrentTerrainSphere() { return (TerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                   // 0x00f67d90
};
__forceinline cGameNounManager_s00d3_c970* NounManager_s00d3_c970() { return (cGameNounManager_s00d3_c970*)::SP::NounManager(); }  // 0x00b3d300
struct Msg { uint32_t a, b, c; };
struct MessageServer { void Send(uint32_t id, Msg* m, void* cin); };   // 0x00adde90
MessageServer* GetMessageServer();                              // 0x00b3d4d0
struct InsRes { void* it; bool ok; };
struct Tree64 {
    char pad[0xc];
    void* mpRoot;
    uint32_t pad10;
    uint32_t mnSize;
    uint32_t pool[(0x344 - 0x18) / 4];
    Tree64();                                                   // 0x00d3b760
    void Insert(InsRes* out, const uint64_t* key);              // 0x00d3ca60
    __forceinline void DoNuke(void* root) { ((RbtreeMap*)this)->DoNukeSubtree((RbtNode*)root); }  // 0x00d3b370
    ~Tree64() { DoNuke(mpRoot); }
};
inline uint64_t MakeKey(uint32_t hi, uint32_t lo) { return ((uint64_t)hi << 32) | lo; }
struct DramaManager { char pad[0x10]; bool mbFlag; void FUN_d4d5c0(int n); };   // 0x00d4d5c0
__forceinline DramaManager* GetDramaManager() { return (DramaManager*)DramaManagerInstance(); }  // 0x00d51660
struct TestSystem { char pad[0x70]; void* mpNext; };
extern TestSystem* sTestSystem;                                 // 0x015fd928
struct ConfigMgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
                   virtual void v10(); virtual void v11(); virtual int Query(uint32_t id); };   // +0x30
__forceinline ConfigMgr* ConfigManager() { return (ConfigMgr*)::SP::ConfigManager(); }
double GetTotalEvolutionPoints();                                             // 0x00d2e360
int __stdcall HasCreatureTutorialOccurred(int param_1);   // 0x00d38980
void __stdcall FUN_00d389d0(int param_1, int param_2);    // 0x00d389d0
bool CanAdvanceToTribe();                                      // 0x00d38900
void __stdcall FUN_00d38930(int param_1);                 // 0x00d38930
struct cCreatureModeStrategy_s00d399b0;
namespace SP {
class cCreatureModeStrategy_s00d3_c970 {
public:






    void SignalCreatureEvent(uint32_t eventId);                 // 0x00d3cdc0
    __forceinline bool HasCreatureTutorialOccurred(uint32_t id) { return ((bool (__thiscall*)(void*, uint32_t))&::HasCreatureTutorialOccurred)(this, id); }   // 0x00d38980
    __forceinline void StartTutorial(const char* name, uint32_t id) { ((void (__thiscall*)(void*, const char*, uint32_t))&::FUN_00d389d0)(this, name, id); }   // 0x00d389d0
    __forceinline bool CanAdvanceToTribe() { return ((bool (__thiscall*)(void*))&::CanAdvanceToTribe)(this); }                                                          // 0x00d38900
    __forceinline void FUN_00d38930(uint32_t id) { ((void (__thiscall*)(void*, uint32_t))&::FUN_00d38930)(this, id); }                                        // 0x00d38930
    char mPad00[0xdd];
    bool mbDD;                                                  // +0xdd
};
}
struct cRefCounted {
    virtual void v00();                                         // +0x00
    virtual void Release();                                     // +0x04
};
struct cInputStrategy_s00d3_c970 {
    char mPad00[0x38];
    cRefCounted mRef;                                           // +0x38
    void Detach();                                              // 0x00d2cea0
};
struct cRefVector {
    void** mpBegin;                                             // +0x00
    void** mpEnd;                                               // +0x04
    void** erase(void** pBegin, void** pEnd);                   // 0x005c2170
};
#define g_pCreatureStrategy PointerAs<SP::cCreatureModeStrategy_s00d3_c970>(::SP::g_CreatureModeStrategy)
#define g_pGlobalRef PointerAs<cRefCounted>(g_minimap)          // 0x0169e3e4
struct cStrategyFields {
    char mPad00[0x68];
    cInputStrategy_s00d3_c970* mpInput;                                    // +0x68
    char mPad6c[0x70 - 0x6c];
    void* mpMsg0;                                               // +0x70
    void* mpMsg4;                                               // +0x74
    void* mpMsg8;                                               // +0x78
    void* mpMsgC;                                               // +0x7c
    unsigned int mnMsg10;                                       // +0x80
    char mPad84[0xb4 - 0x84];
    cRefCounted* mpRefB4;                                       // +0xb4
    cRefCounted* mpRefB8;                                       // +0xb8
    cRefVector mScenarios;                                      // +0xbc
    bool Shutdown();
};
struct cLogVec {
    void** mpBegin;                                             // +0x00
    void** mpEnd;                                               // +0x04
    __forceinline void erase(void** pBegin, void** pEnd) { ((::eastl::vector< ::EA::AutoRefCount< ::EA::Trace::ILogReporter>, ::eastl::sp_vector_allocator>*)this)->erase((::EA::AutoRefCount< ::EA::Trace::ILogReporter>*)pBegin, (::EA::AutoRefCount< ::EA::Trace::ILogReporter>*)pEnd); }  // 0x00e25bd0
};
struct cLogHolder {
    char mPad00[4];
    cLogVec mList;                                              // +0x04
};
struct cIntVector;
extern void Fn_00a69490(void** ppOther, int* pSrcMid, int* pSrcEnd,
                        int* pDstEnd, cIntVector* pOther);                 // 0x00a69490
struct cIntVector {
    int* mpBegin;                                               // +0x00
    int* mpEnd;                                                 // +0x04
    int* mpCap;                                                 // +0x08
    cIntVector* Assign(cIntVector* pOther);
    int* AllocCopy(int nCount, int* pBegin, int* pEnd);         // 0x00d3b570
    __forceinline void DestroyRange(int* pBegin, int* pEnd) { ((::mig_s004e3210::cIntVector*)this)->DestroyRange((::mig_s004e3210::RefPtr_s004e3210*)pBegin, (::mig_s004e3210::RefPtr_s004e3210*)pEnd); }                  // 0x004e3210
};
struct cEntry {
    unsigned int mId;                                           // +0x00
    int mValue;                                                 // +0x04
};
extern cEntry* g_pEntries;                                      // 0x01583298
extern cEntry* g_pEntriesEnd;                                   // 0x0158329c
struct cProperty;
class cPropertyObject {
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
    virtual bool GetProperty(unsigned int nId, cProperty** ppProp);  // +0x24
};
struct cProperty {
    char mPad00[0x12];
    unsigned short mType;                                       // +0x12
    __forceinline int* GetInt() { return ((EA::Variant*)this)->GetInt(); }
};
struct cEntryIdLess {
    cEntryIdLess() {}
    bool operator()(const cEntry& a, const cEntry& b) const { return a.mId < b.mId; }
};
void SortEntries(cEntry* pBegin, cEntry* pEnd, cEntryIdLess compare);   // 0x00d3bc40, eastl::sort
static __forceinline void ImportIntProperty(cPropertyObject* pObj,
                                            unsigned int nPropId,
                                            unsigned int nEntryId)
{
    cProperty* pProp;
    if (pObj->GetProperty(nPropId, &pProp) && pProp->mType == 9) {
        int nValue = *pProp->GetInt();
        cEntry* e = g_pEntries;
        while (e != g_pEntriesEnd && e->mId != nEntryId)
            ++e;
        if (e != g_pEntriesEnd)
            e->mValue = nValue;
    }
}
struct Vector3f { float x, y, z; };
struct Matrix33f { float m[9]; };
struct XformMsg {                       // 0x38 bytes; ctor @ 0x434040
    unsigned short flags;               // +0x00
    unsigned short count;               // +0x02
    Vector3f pos;                       // +0x04
    float scale;                        // +0x10
    Matrix33f rot;                      // +0x14
    XformMsg();
};
namespace SP { void SplitItemId(unsigned __int64 id, unsigned int* pGroup, unsigned int* pInstance); }   // 0x00593960
class IEffectObj {
public:
    virtual void v00();                                 // +0x00
    virtual void Release();                             // +0x04
    virtual void Start(int flag);                       // +0x08
    virtual void v0c();                                 // +0x0c
    virtual void v10();                                 // +0x10
    virtual void v14();                                 // +0x14
    virtual void SetTransform(XformMsg* msg);           // +0x18
};
class cEffectsMgr {
public:
    virtual void e00();                                 // +0x00
    virtual void e04();                                 // +0x04
    virtual void e08();                                 // +0x08
    virtual void e0c();                                 // +0x0c
    virtual void e10();                                 // +0x10
    virtual void e14();                                 // +0x14
    virtual void e18();                                 // +0x18
    virtual void e1c();                                 // +0x1c
    virtual void e20();                                 // +0x20
    virtual void e24();                                 // +0x24
    virtual void e28();                                 // +0x28
    virtual bool CreateEffect(unsigned int key, int unused, IEffectObj** ppOut);   // +0x2c
};
__forceinline cEffectsMgr* EffectsManagerPtr() { return (cEffectsMgr*)::SP::EffectsManager(); }
class cMissionManager {
public:
    virtual void m00();                                 // +0x00
    virtual void m04();                                 // +0x04
    virtual void m08();                                 // +0x08
    virtual void m0c();                                 // +0x0c
    virtual void m10();                                 // +0x10
    virtual void m14();                                 // +0x14
    virtual void m18();                                 // +0x18
    virtual void m1c();                                 // +0x1c
    virtual void m20();                                 // +0x20
    virtual void m24();                                 // +0x24
    virtual void FUN_0a(void* p);                       // +0x28

};
extern cMissionManager* g_pMissionManager;              // 0x0169e230
class cCollectableItems_s00d3_c970 {
public:
    unsigned int GetItemFlags(unsigned long long id);   // 0x00596e40
};
class cPanel {
public:
    void FUN_00e19350(unsigned int key, int arg);       // 0x00e19350
};
struct Triple { unsigned int a, b, c; };
__forceinline unsigned int GetGameModeId() { return (unsigned int)::SP::GetCurrentGameMode(); }  // 0x00b5b800
// ---- items of slice s00d3c970 end

// ---- items of slice s00d41560 begin
#pragma warning(disable : 4100)
// ---- items of slice s00d41560 end

// ---- items of slice s00d41a70 begin (TODO(rewrite): local stubs, replace by canonical classes)
double g_MatecallTime = 0.0;        // 0x0169e2c0
int g_MatecallState = 0;       // 0x0169e2c8
inline RwVector3 operator-(const RwVector3& a, const RwVector3& b)
{
    RwVector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
namespace SP {
class IAudioSystem {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
    /* 38h */ virtual void BeginMessage(uint32_t msg);
    /* 3ch */ virtual void SetParamFloat(uint32_t key, float value);
    /* 40h */ virtual void SetParam(uint32_t key, uint32_t value);
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
    virtual void _v54();
    /* 58h */ virtual void SendMessage();
};  // namespace SP
}
namespace EA {
namespace Audio {
 __forceinline SP::IAudioSystem* GetSystemAT_s00d4_1a70() { return (SP::IAudioSystem*)::GetSystemAT(); }  // 0x00a206f0
}
}
class cSpatialObject_s00d4_1a70 {   // subobject at +0xc0 of a creature
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    /* 2ch */ virtual const RwVector3& GetPosition();
};
struct cIdleAnimInfo { uint32_t pad00[3]; uint32_t mID; };            // +0x0c
struct cAnimState_s00d4_1a70    { uint32_t pad00[3]; int mState; };              // +0x0c
struct cAnimOwner {   // object at +8 of the avatar's +0xb4c
    cIdleAnimInfo* GetIdle(int kind, int flags);                      // 0x00bc96a0 (ICF name: PlayIdleAnimation)
};
struct cAvatarAnim {   // the avatar's +0xb4c
    uint32_t pad00[2];
    cAnimOwner mOwner;                                                // +0x08
    uint32_t pad0c[(0x1d8 - 0xc) / 4];
    uint32_t mMode;                                                   // +0x1d8
};
struct cSpecies { __forceinline float GetScale() { return ((SpeciesDB*)this)->GetScale(); } };
struct cSpeciesData_s00d4_1a70 { uint32_t pad[0x598 / 4]; float mValue598; };     // the avatar's +0xb20
struct cTimer5a8 { float Get(); };                                     // 0x00bfc490
class cCreatureMain_s00d4_1a70 {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
virtual void _v2c();
virtual void _v30();
virtual void _v34();
virtual void _v38();
virtual void _v3c();
virtual void _v40();
virtual void _v44();
virtual void _v48();
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
virtual void _v6c();
virtual void _v70();
virtual void _v74();
virtual void _v78();
virtual void _v7c();
virtual void _v80();
virtual void _v84();
virtual void _v88();
virtual void _v8c();
virtual void _v90();
virtual void _v94();
virtual void _v98();
virtual void _v9c();
virtual void _va0();
virtual void _va4();
virtual void _va8();
virtual void _vac();
    virtual void _vb0();
    /* b4h */ virtual cAnimState_s00d4_1a70* GetAnimState(uint32_t id);
virtual void _vb8();
virtual void _vbc();
virtual void _vc0();
virtual void _vc4();
virtual void _vc8();
virtual void _vcc();
virtual void _vd0();
virtual void _vd4();
    /* d8h */ virtual int GetValueD8();

    uint32_t padMain[(0xc0 - 4) / 4];
};
class cCreature : public cCreatureMain_s00d4_1a70, public cSpatialObject_s00d4_1a70 {   // cSpatialObject at +0xc0
public:
    cTimer5a8* Timer() { return (cTimer5a8*)((char*)this + 0x5a8); }

    struct cCreatureInfo* GetInfo();                                   // 0x00c04590
    bool IsKindB(cCreature* other);                                    // 0x00c0b8a0
    int  GetValueB750();                                               // 0x00c0b750
    float GetValueB9c0();                                              // 0x00c0b9c0
    int  GetValue2c70();                                               // 0x00c02c70
    bool GetFlagB770();                                                // 0x00c0b770
    bool GetFlagC130();                                                // 0x00c0c130
    void StartIndependentSound(const char* name, const RwVector3* pos, void* handles);  // 0x00c1db40

    uint32_t padA[(0xb20 - 0xc4) / 4];
    cSpeciesData_s00d4_1a70* mpSpecies;                                           // +0xb20
    uint32_t padB24[(0xb4c - 0xb24) / 4];
    cAvatarAnim* mpAnim;                                               // +0xb4c
    uint32_t padB50[2];
    uint32_t mFlags;                                                   // +0xb58
    uint32_t padB5c[(0x1124 - 0xb5c) / 4];
    struct cEntry_s00d4_1a70** mpNearBegin;                                       // +0x1124
    struct cEntry_s00d4_1a70** mpNearEnd;                                         // +0x1128
    uint32_t pad112c[(0x140c - 0x112c) / 4];
    struct cEntry_s00d4_1a70** mpObjBegin;                                        // +0x140c
    struct cEntry_s00d4_1a70** mpObjEnd;                                          // +0x1410
};
struct cCreatureInfo { uint32_t pad[0x15c / 4]; int mKind; };         // +0x15c
class cObject {   // what a cEntry of the object list points to
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
    /* 0ch */ virtual struct cObjectTarget* Cast(uint32_t typeID);
};
class cObjectTargetMain {
public:
    virtual void _v00();
    uint32_t padMain[(0x34 - 4) / 4];
};
struct cObjectTarget : public cObjectTargetMain, public cSpatialObject_s00d4_1a70 {   // cSpatialObject at +0x34
    bool IsAudible();                                                  // 0x00c6aa50
};
struct cEntry_s00d4_1a70 { uint32_t pad00[2]; void* mpObject; };                  // +0x08
extern "C" cCreature* BuildingTarget(void* p) throw(...);                                      // 0x00d99500 (cdecl)
struct NearPred { bool operator()(cEntry_s00d4_1a70* e) const; };                 // 0x00c02600
struct ObjPred  { bool operator()(cEntry_s00d4_1a70* e) const; };                 // 0x00c03520
struct NearIterator {
    cEntry_s00d4_1a70** mpCur;
    cEntry_s00d4_1a70** mpEnd;
    NearPred mPred;
    __forceinline NearIterator& Advance() { return *(NearIterator*)::FUN_00b3d850((void**)this); }                                           // 0x00b3d850 (operator++)
    NearIterator(cEntry_s00d4_1a70** b, cEntry_s00d4_1a70** e) : mpCur(b), mpEnd(e)
    {
        if (mpCur != mpEnd && !mPred(*mpCur))
            Advance();
    }
    void operator++()
    {
        do { ++mpCur; } while (mpCur != mpEnd && !mPred(*mpCur));
    }
    cEntry_s00d4_1a70* operator*() const { return *mpCur; }
};
struct ObjIterator {
    cEntry_s00d4_1a70** mpCur;
    cEntry_s00d4_1a70** mpEnd;
    ObjPred mPred;
    ObjIterator(cEntry_s00d4_1a70** b, cEntry_s00d4_1a70** e) : mpCur(b), mpEnd(e)
    {
        if (mpCur != mpEnd && !mPred(*mpCur))
            ++*this;
    }
    void operator++()
    {
        do { ++mpCur; } while (mpCur != mpEnd && !mPred(*mpCur));
    }
};
struct cHerd_s00d4_1a70 { void* GetLeader(); };                                    // 0x00c6acc0

double GetTime();                                                       // 0x00c0e480
class cCreatureModeStrategy_s00d4_1a70 {
public:
    uint32_t pad00[0x24 / 4];
    uint32_t mCount24;                                                  // +0x24
    RwVector3 CalcVisiblePosition(void* target, float distance);          // 0x00d3b0c0
    // the singleton at 0x0169e294 is SP::g_CreatureModeStrategy
};
struct UIntVector {   // eastl::vector<uint32_t>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void erase(uint32_t* first, uint32_t* last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd = mpEnd - (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
};
extern UIntVector g_MatecallSounds;      // 0x0169e2a8
struct AudioTuning { float mScale; float pad04[2]; float mLimit0c; float mLimit10; };
extern AudioTuning g_AudioTuning;        // 0x01687a00
static __forceinline void SetGlobalParam(uint32_t name, float value)
{
    SP::IAudioSystem* audio = EA::Audio::GetSystemAT_s00d4_1a70();
    if (audio) {
        audio->BeginMessage(0x3cdd1a9);
        audio->SetParam(0x34753a7, name);
        audio->SetParamFloat(0x34753aa, value);
        audio->SendMessage();
    }
}
template <class A, class B>
static __forceinline float DistanceSquared(A* from, B* to)
{
    const RwVector3& a = from->GetPosition();
    const RwVector3& b = to->GetPosition();
    RwVector3 d = b - a;
    return d.z * d.z + d.y * d.y + d.x * d.x;
}
namespace SP {
struct AppObj2;
}
namespace SP {
struct AppObj3;
}
namespace SP {
struct AppObj;
}
namespace SP {
struct AppObjBase {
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
};
}
namespace SP {
struct AppObj : AppObjBase {
    virtual AppObj2* GetAt50();       // +0x50
};
}
namespace SP {
struct AppObj2Base {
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
};
}
namespace SP {
struct AppObj2 : AppObj2Base {
    virtual AppObj3* GetAt38();       // +0x38
};
}
namespace SP {
struct AppObj3 {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual void* Cast(uint32_t type); // +0x0c
};
}
namespace SP {
struct cCreatureCamera {
    __forceinline void ReloadTuning() { ((::SP::cCreatureCamera_s00d2_47f0*)this)->ReloadTuning(); }              // 0x00d247f0
};
}
namespace SP {
struct cDisplayStrategy {
    void ReloadTuning();              // 0x00d2c280
    void ReadText_00c2e4e0();         // 0x00c2e4e0
};
}
namespace SP {
struct Thing64 {
virtual void v00();
virtual void v04();
    virtual void v08();               // +0x08
};
}
namespace SP {
struct cReloadOwner {
    char          pad000[0x64];
    Thing64*      mp64;               // +0x64
    cDisplayStrategy* mp68;           // +0x68

    void ReloadTuning();              // 0x00d42570
};
}
namespace SP {
struct cMotiveTuning {
    __forceinline void Init(uint32_t hash) { ((::cTuning_b708d0*)this)->Init(hash); }         // 0x00b71480
};
}
namespace SP {
extern cMotiveTuning g_motiveTuning;  // 0x01687a00
}
namespace SP {
}
// ---- items of slice s00d41a70 end

// ---- items of slice s00d48010 begin (TODO(rewrite): local stubs, replace by canonical classes)
float kSearchRadius0 = 0.5f;                   // 0x01582f68
float kSearchRadius1 = 0.5f;                   // 0x01582f6c
float kSlotRadius0 = 0.5f;                     // 0x01582f70
float kSlotRadius1 = 0.5f;                     // 0x01582f74
float kChanceNear = 1.0f;                      // 0x01582f78
float kChanceFar = 0.3f;                       // 0x01582f7c
float kTimerLimit = 20.0f;                      // 0x01582f84
void operator delete[](void* p);   // 0x00f47380
class cItemTracker   // object at terrain sphere +0x10e8
{
public:
    int  GetNumSlots(int arg);          // 0x00593a10 (ret 4)
    void AddTotal(int n);               // 0x005939b0 (ret 4)
};
struct cTerrainSphere_s00cd8070 {           // defined in SPGonzago/SmallFunctions.cpp
    int  FUN_00c77340(unsigned int key);     // 0x00c77340 (whether the map holds key)
    void FUN_00c79f00(int key, int value);   // 0x00c79f00 (stores value under key in the map at +0x698)
};
class cTerrainSphere_s00d4_8010
{
public:
    uint32_t pad00[0x10e8 / 4];
    cItemTracker* mpTracker;            // +0x10e8
    uint32_t pad10ec[(0x10fc - 0x10ec) / 4];
    uint32_t mKind;                     // +0x10fc

    __forceinline void SetState(int key, int value) { ((cTerrainSphere_s00cd8070*)this)->FUN_00c79f00(key, value); }
};
class cSporeCreature;
struct CreatureCounters { char pad[0x608]; uint32_t count0; uint32_t count1; };   // at creature +0xb20
struct CreatureBrain { char pad[0x17c]; int mState; };                                // at creature +0xb54
class cTimerRef   // SP::cSPTimer at creature +0xfe0
{
public:
    uint32_t pad00[6];
    char mRunning;                      // +0x18
    __forceinline bool IsRunning() { return ((const ::SP::cSPTimer*)this)->IsRunning(); }  // 0x00feba90
    __forceinline uint64_t GetElapsedTime() { return ((const ::SP::cSPTimer*)this)->GetElapsedTime(); }  // 0x00bc3190
};
class cSporeCreature
{
public:
    uint32_t pad00[0xb20 / 4];
    CreatureCounters* mpCounters;       // +0xb20
    uint32_t padb24;
    char mPadStats[0x2c];               // +0xb28 (passed by address)
    CreatureBrain* mpBrain;             // +0xb54
    uint32_t mFlags;                    // +0xb58
    char padb5c[0xfe0 - 0xb5c];
    cTimerRef mTimer;                   // +0xfe0
    // virtual slot 0xd8: the level whose item slots the creature collects from
    __forceinline int GetItemLevel() { return ((int (__thiscall*)(void*))(*(void***)this)[0xd8 / 4])(this); }
    // virtual slot 0x58 of the base class at +0xc0
    __forceinline bool IsInPosse()
    {
        void* const pMember = (char*)this + 0xc0;
        return ((bool (__thiscall*)(void*))(*(void***)pMember)[0x58 / 4])(pMember);
    }
    __forceinline void* GetTargetKey() { return (void*)::FUN_00c0bc00((::CB*)this); }  // 0x00c0bc00 (returns a pointer to the key to search for)
    __forceinline bool IsFollower() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }  // 0x00c0b770
    __forceinline struct TuningData* GetTuning() { return (struct TuningData*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }  // 0x00c0c1a0
};
struct TuningData { char pad[0x32c]; int mItemSlot; };
class cNounManager_s00d4_8010
{
public:
    __forceinline cSporeCreature* GetAvatar() { return (cSporeCreature*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline cTerrainSphere_s00d4_8010* GetCurrentTerrainSphere() { return (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }       // 0x00f67d90
};
__forceinline cNounManager_s00d4_8010* NounManager_s00d4_8010() { return (cNounManager_s00d4_8010*)::SP::NounManager(); }  // 0x00b3d300
extern "C" void* FUN_00ac80d0_00ac80d0(void* obj, uint32_t typeID) throw(...);   // 0x00ac80d0 (cdecl)
class cGlobalMood   // returned by 0x00b3d4c0
{
public:
    __forceinline int Query(void* subject, int a, int b) { return ((::Goal*)this)->Resolve(subject, (void*)a, (void*)b); }  // 0x00ba3f90 (ret 0xc)
};
__forceinline cGlobalMood* GetGlobalMood() { return (cGlobalMood*)::SP::SpeciesRelationshipManager(); }  // 0x00b3d4c0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct ScenarioEvent
{
    cSporeCreature* actor;              // +0
    cSporeCreature* other;              // +4
    int value;                          // +8
};
class cCreatureCollectableItemsScenario
{
public:
    bool EvaluateEvent(uint32_t eventID, ScenarioEvent* ev);                                       // 0x00d48010

    void NotifyUnlockedItem(unsigned __int64 nItemKey, cSporeCreature* pCreature, cItemTracker* pItems, bool bFirst);  // 0x00d3d4f0 (ret 0x14)
    void Finish();                                                                                  // 0x00d40930
    void ReportMood(cItemTracker* t, int code);                                                     // 0x00d3b690 (ret 8)
};
void operator delete(void* p);                                    // 0x00f47380

extern "C" cSPUILayout* FUN_00d39000() throw(...);      // 0x00d39000
extern "C" cSPUILayout* FUN_00cc8990() throw(...);      // 0x00cc8990
class cUILayoutManager
{
public:
    __forceinline cSPUILayout* GetCurrentLayout() { return (cSPUILayout*)((::Strategy*)this)->GetCurrentLayout(); }    // 0x00ef0dc0
};
extern "C" void* gpGlobalUI;   // 0x016c7aa4
// ---- items of slice s00d48010 end

// ---- items of slice s00d38a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_1485720 = 1.0f;   // 0x01485720  _HK_REAL_ONE = 1.0f
float kForageRadiusScaleMode3 = 10.0f;   // 0x01582e90  10.0f
float kForageRadiusScaleMode4 = 50.0f;   // 0x01582e94  50.0f
float kForageRadiusScaleMode5 = 10.0f;   // 0x01582e98  10.0f
float kForageRadiusScaleMode6 = 1.0f;   // 0x01582e9c   1.0f
float kForageRadiusScaleMode7 = 1.5f;   // 0x01582ea0   1.5f
float kForageRadiusScaleMode8 = 3.0f;   // 0x01582ea4   3.0f
float kForageRadiusMode9 = 20.0f;   // 0x01582eac  20.0f
struct cForageRadiusSource {
    char  mPad_0000[0x358];
    float mRadius;                                        // +0x358
};
struct HomeInfo;
struct cSPCreatureBase {
    char mPad_0000[0xe84];
    HomeInfo* FUN_00c04590();                             // 0x00c04590, defined in SPGonzago/SPLinkMissingB.cpp
    __forceinline cForageRadiusSource* GetForageRadiusSource() { return (cForageRadiusSource*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }  // 0x00c0c1a0
};
// ---- items of slice s00d38a30 end

// ---- items of slice s00d38f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct KeyedEntry {
    int mValue;                                          // +0x00
    int mKey;                                            // +0x04
};
struct KeyedEntryList {
    KeyedEntry* mBegin;                                  // +0x00
    KeyedEntry* mEnd;                                    // +0x04
};
extern KeyedEntryList g_keyedEntries;                    // 0x01583298
// ---- items of slice s00d38f40 end

// ---- items of slice s00d391d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" uint8_t      g_textureKeys[];                       // 0x015834e0
struct PropKey {
    uint32_t group;                                        // +0x00
    uint32_t x;                                            // +0x04
    uint32_t inst;                                         // +0x08
};
struct CRefCount {
    virtual void AddRef();                                 // slot 0
    virtual void Release();                                // slot 1
};
struct CDisplayStrategy {
    uint8_t   mPad00[0x38];
    CRefCount mRef;                                        // +0x38
    uint8_t   mPad3c[0x320 - 0x3c];

    CDisplayStrategy();                                    // 0x00d2d690
    void Activate(bool nMode);                             // 0x00d2cb10
};
struct CTexturePreload {
    virtual void AddRef();                                 // slot 0
    virtual void Release();                                // slot 1
    __forceinline void PreloadTextureList(PropKey* key) { ((TexPreload*)this)->PreloadTextureList(key); }

    uint8_t mPad04[0x34 - 0x04];
};
struct COwner {
    uint8_t mPad00[0x68];
    CDisplayStrategy* mpDisplay;                           // +0x68
    uint8_t mPad6c[0xd4 - 0x6c];
    CTexturePreload*  mpTextures;                          // +0xd4
};
struct CTestSystem {
    uint8_t mPad00[0x70];
    void*   mpList;                                        // +0x70
};
void* operator new(unsigned int size, const char* pName, int flags, int debugFlags,
                   const char* file, int line);        // 0x00f473a0
#define g_pOwner PointerAs<COwner>(::SP::g_CreatureModeStrategy)
extern CTestSystem* g_pTestSystem;                         // 0x015fd928
static __forceinline void PreloadCreatureKeys(COwner* o)
{
    PropKey key;
    key.x = 0xefbda3ff;
    key.inst = 0x40464100;
    for (uint32_t i = 0; i < 0x50; i += 4) {
        key.group = *(uint32_t*)(g_textureKeys + i);
        o->mpTextures->PreloadTextureList(&key);
    }
}
// ---- items of slice s00d391d0 end

// ---- items of slice s00d39360 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpeciesData;
struct cCreatureEventPos {
    unsigned int mWord0;    // +0x00
    unsigned int mWord1;    // +0x04
    unsigned int mWord2;    // +0x08
    void Clear() { mWord0 = 0; mWord1 = 0; mWord2 = 0; }
};
struct cCreatureBase_s00d3_9360;
class cCreatureAnimal;
class cCreatureModeStrategy_s00d3_9360;
class cGameNounManager_s00d3_9360 {
public:
    __forceinline cCreatureBase_s00d3_9360* GetAvatar() { return (cCreatureBase_s00d3_9360*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
};
__forceinline cGameNounManager_s00d3_9360* NounManager_s00d3_9360() { return (cGameNounManager_s00d3_9360*)::SP::NounManager(); }  // 0x00b3d300
#define g_pCreatureModeStrategy PointerAs<cCreatureModeStrategy_s00d3_9360>(::SP::g_CreatureModeStrategy)
void ReportCreatureEvent(unsigned int msgID, const char* pAvatarSpecies,
                         const char* pAnimalSpecies,
                         const cCreatureEventPos& animalPos,
                         const cCreatureEventPos& avatarPos);   // 0x00e39710
struct cKillInfo {
    cCreatureBase_s00d3_9360* mpVictim;    // +0x00
    cCreatureBase_s00d3_9360* mpAttacker;  // +0x04
    int            mField08;    // +0x08
};
struct cEventTarget {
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
    virtual bool IsEventTargetActive();     // +0x58
};
struct cCreatureBase_s00d3_9360 {
    virtual void v00();                     // +0x00
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual unsigned int GetNounID();       // +0x20
    unsigned char mPad24[0xc0 - 0x24];
    cEventTarget  mEventTarget;             // +0xc0
    unsigned char mPadC4[0xb20 - 0xc4];
    cSpeciesData* mpSpecies;                // +0xb20
    unsigned char mPadB24[0xb28 - 0xb24];
    char          mInlineSpeciesName[0x14]; // +0xb28  used when mpSpecies is null

    const char* GetSpeciesName();           // 0x00c0bc00
};
enum { kCreatureAnimalNoun = 0x18eb45e };
class cCreatureAnimal : public cCreatureBase_s00d3_9360 {
};
static __forceinline cCreatureAnimal* TypeCheckedAnimal(cCreatureBase_s00d3_9360* p) {
    if (p->GetNounID() != kCreatureAnimalNoun)
        return 0;
    return static_cast<cCreatureAnimal*>(p);
}
static __forceinline cCreatureAnimal* AsCreatureAnimal(cCreatureBase_s00d3_9360* p) {
    cCreatureAnimal* result;
    if (p != 0)
        result = TypeCheckedAnimal(p);
    else
        result = 0;
    return result;
}
static __forceinline cEventTarget* EventTargetOf(cCreatureBase_s00d3_9360* p) {
    return reinterpret_cast<cEventTarget*>(reinterpret_cast<char*>(p) + 0xc0);
}
struct IListener {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void OnCreatureEvent(unsigned int eventID, cKillInfo* info);  // +0x18
};
class cCreatureModeStrategy_s00d3_9360 {
public:
    void OnCreatureEvent(unsigned int eventID, cKillInfo* info);   // 0x00d39360

    unsigned char mPad00[0x24];
    int           mField24;      // +0x24  counter toggled by the link event
    unsigned char mPad28[0x48 - 0x28];
    unsigned char mField48;      // +0x48  set when the avatar is the victim
    unsigned char mPad49[0xbc - 0x49];
    IListener**   mpListenersBegin;   // +0xbc
    IListener**   mpListenersEnd;     // +0xc0
};
// ---- items of slice s00d39360 end

// ---- items of slice s00d39670 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct cStatMessage {
    uint32_t m00;      // +0x00  stored into the payload at +0x24
    uint32_t m04;
    uint32_t m08;      // +0x08  stored into the payload at +0x20
};
}
namespace SP {
struct cStatData {
    int32_t  mTicks;       // +0x00  0x011e0970(now, 1000, 0)
    int32_t  mNounId;      // +0x04  avatar vtable slot 0xd8
    float    mTimeA;       // +0x08  0x00d2e360
    float    mTimeB;       // +0x0c  0x00d2e350
    int32_t  mNounCount;   // +0x10  noun list end - begin, in dwords
    RwVector3  mPosition;    // +0x14
    uint32_t mMsg08;       // +0x20
    uint32_t mMsg00;       // +0x24
    uint32_t mColor;       // +0x28
};
}
namespace SP {
struct cTelemetryItem_s00d3_9670 {
    char mPad00[0x0c];
    cStatData* mpData;                     // +0x0c
    __forceinline void SetMetric(int metricId) { ((SP::cTelemetryItem*)this)->SetDataSize(metricId); }
};
}
namespace SP {
struct cSpatialObject_s00d3_9670 {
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
    virtual const RwVector3& GetPosition();                 // slot 0x2c
};
}
namespace SP {
struct cSpeciesProfile_s00d3_9670 {
    char  mPad0000[0x4ec];
    float mColor[3];                                      // +0x4ec
};
}
namespace SP {
struct cCreatureBase_s00d3_9670 {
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
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
virtual void v30();
virtual void v31();
virtual void v32();
virtual void v33();
virtual void v34();
virtual void v35();
virtual void v36();
virtual void v37();
virtual void v38();
virtual void v39();
virtual void v40();
virtual void v41();
virtual void v42();
virtual void v43();
virtual void v44();
virtual void v45();
virtual void v46();
virtual void v47();
virtual void v48();
virtual void v49();
virtual void v50();
virtual void v51();
virtual void v52();
virtual void v53();
    virtual int GetNounID();                              // slot 0xd8

    char mPad0004[0xc0 - 4];
    cSpatialObject_s00d3_9670 mSpatial;                               // +0xc0
    char mPad00c4[0xb20 - 0xc4];
    cSpeciesProfile_s00d3_9670* mpProfile;                            // +0xb20
};
}
namespace SP {
struct cNounList {
    int* mpBegin;                                          // +0x00
    int* mpEnd;                                            // +0x04
    int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace SP {
struct cGameNounManager_s00d3_9670 {
    __forceinline cCreatureBase_s00d3_9670* GetAvatar() { return (cCreatureBase_s00d3_9670*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    __forceinline cNounList* GetNounList() { return (cNounList*)((::cGameNounManager_s00b1_f9c0*)this)->GetItemID(); }                              // 0x00b1f9c0
};
}
namespace SP {
__forceinline cGameNounManager_s00d3_9670* NounManager_s00d3_9670() { return (cGameNounManager_s00d3_9670*)::SP::NounManager(); }  // 0x00b3d300
}
namespace SP {
struct cPropertyQuery {
    virtual void v00();
    virtual void v01();
    // Retail calls this zero-argument slot twice: once as the guard and once
    // for the value handed to GetPropertyAsKey_006a1250 (whose other two arguments are
    // pushed first, right-to-left, hence `add esp,0xc` after that call).
    virtual int GetKey();                                  // vtable +0x08
};
}
namespace SP {
struct cPropertyHolder {
    char mPad00[0x24];
    cPropertyQuery* mpQuery;                               // +0x24
};
}
namespace SP {
__forceinline cPropertyHolder* PropertyManager_s00d3_9670() { return (cPropertyHolder*)::SP::PlanetModel(); }  // 0x00b3d350
}
namespace SP {
extern "C" void __cdecl GetPropertyAsKey_006a1250(int32_t value, uint32_t key, cStatMessage* out) throw(...); // 0x006a1250
}
namespace SP {
struct cTelemetry_s00d3_9670 {
};
}
namespace SP {
}
namespace SP {
struct cGameTimeManager_s00d3_9670 {
    __forceinline int64_t GetTicks() { return ((::SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); }  // 0x00b316c0
};
}
namespace SP {
__forceinline cGameTimeManager_s00d3_9670* GameTimeManager_s00d3_9670() { return (cGameTimeManager_s00d3_9670*)::SP::GameTimeManager(); }  // 0x00b3d380
}
namespace SP {
int32_t __stdcall ScaleTicks(int64_t ticks, int32_t scale, int32_t flags); // 0x011e0970
}
namespace SP {
double GetTotalEvolutionPoints();                                        // 0x00d2e360
}
namespace SP {
extern "C" float GetCurrentDNA() throw(...);                                        // 0x00d2e350
}
namespace SP {
}
namespace SP {
class cCreatureModeStrategy_s00d3_9670 {
public:
    cTelemetryItem_s00d3_9670* AddStat(unsigned int kind, unsigned int sub);   // 0x00d39670
};
}
// ---- items of slice s00d39670 end

// @ 0x00b8c330
void cPlanetModel_s00b8_c330::UpdateMinimap(int arg0, int arg1, int modeOverride)
{
    typedef rw::math::fpu::Vector3Template<float, 0> RwVector3Local;
    typedef Vector3 (::cCity_s00bd_91e0::*CenterFn)();                       // the city's centre, returned by value
    typedef Vector3 (*NormalizeFn)(const Vector3&);
    typedef Vector3 (cPlanetModel_s00b8_c330::*SnapFn)(const Vector3&);                               // the point on the surface, returned by value
    struct Local {
        static __forceinline bool IsReady(cTerrainSphere_s00b8_c330* sphere) { return sphere && sphere->IsReady(); }
        static __forceinline bool IsValid(const Vector3& pos) { return pos != g_InvalidPosition; }
        static __forceinline Vector3 Subtract(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return Vector3(r); }
        static __forceinline void FlushDraw(cStaticBufferDraw_s00b8_c330* draw) { ((::SP::cStaticBuffer*)draw->mpBuffer)->Flush(); }
        static __forceinline void TakeBuffer(StaticBufferRef& buf, cStaticBufferDraw_s00b8_c330* draw)
        {
            buf.mpObject = draw->mpBuffer;
            draw->mpBuffer = 0;
        }
        // hands the shared draw buffer over to a layer
        static __forceinline void EndDraw(StaticBufferRef& buf, cStaticBufferDraw_s00b8_c330* draw)
        {
            buf.Reset();
            FlushDraw(draw);
            TakeBuffer(buf, draw);
        }
        static __forceinline void ReverseImpl(Vector3* first, Vector3* last, random_access_iterator_tag tag)
        {
            ((void (__cdecl*)(::Vec3f*, ::Vec3f*, random_access_iterator_tag))&::Vec3f_ReverseSwap)((::Vec3f*)first, (::Vec3f*)last, tag);
        }
        static __forceinline void Reverse(Vector3* first, Vector3* last) { ReverseImpl(first, last, random_access_iterator_tag()); }
        static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline float LengthSquared(const Vector3& v) { return Dot(v, v); }
    };
    if (GetActivePlanet()) {
        float temperature = GetActivePlanet()->GetTemperature();
        mIsFrozen = temperature < GetTerraformTuning()->GetIceThreshold();
    }

    if (mpISphere == 0)
        return;

    int mode = ((IApp*)::SP::App())->GetGameModeManager()->GetModeID();
    if (modeOverride != 0)
        mode = modeOverride;
    mpSphere->Update(mode, arg0);

    if (mObstaclesDirty) {
        mObstaclesDirty = false;
        RebuildObstacles();
    }
    g_16881e8 = 0;
    if (g_ResourceNodesDirty) {
        g_ResourceNodesDirty = 0;
        AddResourceNodes();
    }

    // ---- straight land routes -------------------------------------------
    if (mLandRoutesDirty) {
        mpMinimapGfx->mpLandLayer->ReleaseBuffer();
        if (mLandTradeRoutes.mpBegin != mLandTradeRoutes.mpEnd) {
            mpMinimapGfx->mpLandLayer->Begin();
            int count = mLandTradeRoutes.size();
            for (int i = 0; i < count; ++i) {
                Vector3 posA;
                Vector3 posB;
                mLandTradeRoutes[i].first->GetPosition(&posA);
                mLandTradeRoutes[i].second->GetPosition(&posB);
                const Vector3& colorA = *(const Vector3*)((::cCity_s00bd_91e0*)mLandTradeRoutes[i].first)->GetCivilizationData();
                const Vector3& colorB = *(const Vector3*)((::cCity_s00bd_91e0*)mLandTradeRoutes[i].second)->GetCivilizationData();
                mpMinimapGfx->mpLandLayer->AddSegment(posA, posB, ToColor(colorA));
                mpMinimapGfx->mpLandLayer->AddSegment(posB, posA, ToColor(colorB));
            }
            Local::EndDraw(mpMinimapGfx->mpLandLayer->mBuffer, g_StaticBufferDraw);
        }
        mLandRoutesDirty = false;
    }

    // ---- sea routes (curved along the water surface) ----------------------
    if (mSeaRoutesDirty && mpISphere && mpISphere->IsReady()) {
        mpMinimapGfx->mpSeaLayer->ReleaseBuffer();
        if (mSeaTradeRoutes.mpBegin != mSeaTradeRoutes.mpEnd) {
            GetWaterHeight();
            CurveVector curve;
            Vec3Vector points;
            mpMinimapGfx->mpSeaLayer->Begin();
            int count = mSeaTradeRoutes.size();
            for (int i = 0; i < count; ++i) {
                Vector3 posA(mSeaTradeRoutes[i].first->GetLocation());
                Vector3 posB(mSeaTradeRoutes[i].second->GetLocation());
                const Vector3& colorA = *(const Vector3*)((::cCity_s00bd_91e0*)mSeaTradeRoutes[i].first)->GetCivilizationData();
                const Vector3& colorB = *(const Vector3*)((::cCity_s00bd_91e0*)mSeaTradeRoutes[i].second)->GetCivilizationData();
                curve.clear();
                points.clear();
                if (Local::IsValid(posA) && Local::IsValid(posB)) {
                    posA = (this->*(SnapFn)&cPlanetModel_s00b8_c330::SnapToSurface)(posA + ((NormalizeFn)(RwVector3Local* (*)(RwVector3Local*, const RwVector3Local*))&::SP::normalized_safe)(
                        Local::Subtract(posA, (((::cCity_s00bd_91e0*)mSeaTradeRoutes[i].first)->*(CenterFn)&::cCity_s00bd_91e0::GetWallsCenter)())) * 20.0f);
                    posB = (this->*(SnapFn)&cPlanetModel_s00b8_c330::SnapToSurface)(posB + ((NormalizeFn)(RwVector3Local* (*)(RwVector3Local*, const RwVector3Local*))&::SP::normalized_safe)(
                        Local::Subtract(posB, (((::cCity_s00bd_91e0*)mSeaTradeRoutes[i].second)->*(CenterFn)&::cCity_s00bd_91e0::GetWallsCenter)())) * 20.0f);

                    cCurveParams params = g_WaterCurveParams;
                    params.mpFunc = (void*)FUN_00b836b0;
                    GetCurveBuilder()->Build(params, posA, posB, curve, 0.0f, 1.0f);

                    points.resize(curve.size());
                    int n = curve.size();
                    for (int k = 0; k < n; ++k)
                        points[k] = curve[k].mPos;

                    if (points.empty()) {
                        points.push_back(posA);
                        points.push_back(posB);
                    }

                    int j = 0;
                    int numPoints = points.size();
                    while (j < numPoints - 1) {
                        if (Local::LengthSquared(points[j] - points[j + 1]) > 100.0f) {
                            Vector3 mid = (points[j] + points[j + 1]) * 0.5f;
                            points.insert(&points[j + 1], mid);
                            ++numPoints;
                        } else {
                            ++j;
                        }
                    }

                    mpMinimapGfx->mpSeaLayer->AddCurve(points, ToColor(colorA));
                    Local::Reverse(points.begin(), points.end());
                    mpMinimapGfx->mpSeaLayer->AddCurve(points, ToColor(colorB));
                }
            }
            Local::EndDraw(mpMinimapGfx->mpSeaLayer->mBuffer, g_StaticBufferDraw);
        }
        mSeaRoutesDirty = false;
    }

    // ---- land routes along stored paths ------------------------------------
    if (mPathRoutesDirty && Local::IsReady(mpISphere)) {
        mpMinimapGfx->mpAirLayer->ReleaseBuffer();
        if (mPathRoutes.mpBegin != mPathRoutes.mpEnd) {
            Vec3Vector path;
            mpMinimapGfx->mpAirLayer->Begin();
            int count = mPathRoutes.size();
            for (int i = 0; i < count; ++i) {
                path = mPathRoutes[i].mPath;
                Vector3 colorA(*(const Vector3*)((::cCity_s00bd_91e0*)mPathRoutes[i].city1)->GetCivilizationData());
                Vector3 colorB(*(const Vector3*)((::cCity_s00bd_91e0*)mPathRoutes[i].city2)->GetCivilizationData());
                mpMinimapGfx->mpAirLayer->AddPath(path, ToColor(colorA));
                if (!path.empty())
                    Local::Reverse(path.begin(), path.end());
                mpMinimapGfx->mpAirLayer->AddPath(path, ToColor(colorB));
            }
            Local::EndDraw(mpMinimapGfx->mpAirLayer->mBuffer, g_StaticBufferDraw);
        }
        mPathRoutesDirty = false;
    }
}

// @ 0x00d2e360
// All the DNA earned in the creature stage, spent or not: it decides the brain level. With the game's settings a death only takes the fraction. The name is inferred.
__declspec(noinline) double GetTotalEvolutionPoints()
{
    return NounManager_s00d2_dd20()->GetCurrentTerrainSphere()->mCurrentGoalProgress;
}

// @ 0x00d2e380
// The DNA it takes to get from a brain level to the next one (-1: from the avatar's level).
__declspec(noinline) double GetEvoPointsToNextLevel(int brainLevel)
{
    float evoPoints = 0.0f;
    if (brainLevel == -1)
        brainLevel = NounManager_s00d2_dd20()->GetAvatar()->FUN_00D8();
    switch (brainLevel) {
    case 0: evoPoints = kEvoPointsToLevel1; break;
    case 1: evoPoints = kEvoPointsToLevel2; break;
    case 2: evoPoints = kEvoPointsToLevel3; break;
    case 3: evoPoints = kEvoPointsToLevel4; break;
    }
    return evoPoints;
}

// @ 0x00d2e410
// The DNA earned since a brain level was reached: the total without what the levels before it took. That holds for levels 1 to 3;
// for level 4 nothing is taken off, and it returns the whole total.
double GetEvoPointsSinceLevel(int brainLevel)
{
    float evoPoints = ((cGameNounManager_s00d2_dd20*)SP::NounManager())->GetCurrentTerrainSphere()->mCurrentGoalProgress;
    switch (brainLevel) {
    case 1:
        evoPoints = evoPoints - kEvoPointsToLevel1;
        break;
    case 2:
        evoPoints = evoPoints - (kEvoPointsToLevel2 + kEvoPointsToLevel1);
        break;
    case 3:
        evoPoints = evoPoints - ((kEvoPointsToLevel3 + kEvoPointsToLevel2) + kEvoPointsToLevel1);
        break;
    }
    return evoPoints;
}

// @ 0x00d2e480
__declspec(noinline) void SetCurrentDNA(float dna)
{
    gCreatureModeState.mCurrentDNA = dna;
}

// @ 0x00d2e4a0
void SetCreatureDisplayMode(int mode, char apply)
{
    int prev = gCreatureModeState.mMode;
    gCreatureModeState.mMode = mode;
    if (prev != mode) {
        cAvatar* avatar = NounManager_s00d2_dd20()->GetAvatar();
        avatar->mpOwnerB4c->mQueue.FUN_00bc97f0(0x100000, 0, kFloatMax, 0);
        avatar->FUN_0084(avatar->FUN_00c0ee60(), avatar->mSlotB5c, 0);
        cAvatar* target = avatar->FUN_00c0ee90();
        if (target != 0) {
            ((GoalMgrStub*)::SP::SpeciesRelationshipManager())->FUN_00ba4350(target->mCombatDataB28, gCreatureModeState.mMode);
        }
        if (SP::GetCurrentGameMode() == SP::kCreatureMode)
            GetCreatureMissionManager()->FUN_0028(0);
    }
    if (apply) {
        if (mode == 0)
            SetGlobalProperty(0x843467a7, 1.0f);
        else
            SetGlobalProperty(0x16ba4108, 1.0f);
    }
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
void RefreshUITooltips();
void FreeButtonTable();
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }

struct il2c_vc0_s00d2e580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_01654c10[];
extern "C" unsigned char g_0169e13c[];
extern "C" unsigned char g_0169e140[];
extern "C" unsigned char g_0169e144[];
extern "C" unsigned char g_0169e378[];
extern "C" unsigned char g_0169e3b4[];
extern "C" unsigned char g_0169e3b8[];
extern "C" unsigned char g_0169e3bc[];
struct C_00675e80_s00d2e580 { int FUN_00675e80(unsigned int); };
struct C_00b1fdb0_s00d2e580 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b5b800(...);
// @ 0x00d2e580
void RefreshViewScale()
{
    float t1018, t1020, t1022;
    int t1006 = (int)((C_00b1fdb0_s00d2e580*)FUN_00b3d300())->FUN_00b1fdb0();
    int il2c_f1 = 0;
    int il2c_f2 = 0;
    int il2c_f3 = 0;
    int il2c_f4 = 0;
    int il2c_f5 = 0;
    switch ((unsigned int)((((int)(*(int*)((char*)*(int*)((char*)t1006 + 2848) + 1564))) - 1))) {
      case 0:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_01582fc4)))));
        il2c_f1 = 1;
        break;
      case 1:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_01582fc8)))));
        il2c_f2 = 1;
        break;
      case 2:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_01582fcc)))));
        il2c_f3 = 1;
        break;
      case 3:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_01582fd0)))));
        il2c_f4 = 1;
        break;
      case 4:
        *(int*)g_0169e378 = (int)(((int)((int)(*(int*)(*(unsigned char(*)[1])&g_01582fd4)))));
        il2c_f5 = 1;
        break;
    }
    if (il2c_f5 == 0) {
        if (il2c_f4 == 0) {
            if (il2c_f3 == 0) {
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        *(int*)g_0169e378 = 0;
                    }
                }
            }
        }
    }
    if (((float)((float)(*(float*)g_0169e3b4))) != (float)(*(float*)g_0169e13c) || (t1020 = (float)((float)(*(float*)g_0169e3b8)), !(!(t1020 != (float)(*(float*)g_0169e140)) && (t1022 = (float)((float)(*(float*)g_0169e3bc)), t1022 == (float)(*(float*)g_0169e144))))) {
        if ((unsigned char)((int)((C_00675e80_s00d2e580*)((int)GetController_00675250()))->FUN_00675e80(76627681)) == (unsigned char)0) {
            if ((int)FUN_00b5b800() != (int)g_01654c10) {
                int t1037 = (int)((il2c_vc0_s00d2e580*)((t1006 + 192)))->s11();
                float t10 = (float)(*(float*)g_0169e3b4) - *(float*)t1037;
                float t11 = (float)(*(float*)g_0169e3b8) - *(float*)((char*)t1037 + 4);
                float t12 = (float)(*(float*)g_0169e3bc) - *(float*)((char*)t1037 + 8);
                float v_l8 = (float)(double)sqrt((double)((((t10 * t10) + (t12 * t12)) + (t11 * t11))));
                if (v_l8 >= (float)(unsigned int)((int)((SP::cAchievementsController*)((int)GetController_00675250()))->FUN_006766E0(76627681))) {
                    ((SP::cAchievementsController*)((int)GetController_00675250()))->AwardAchievement(76627681);
                }
            }
        }
    }
    *(int*)g_0169e3b4 = (int)(((int)((int)(*(int*)g_0169e13c))));
    *(int*)g_0169e3b8 = (int)(*(int*)g_0169e140);
    *(int*)g_0169e3bc = (int)(*(int*)g_0169e144);
}

// @ 0x00d2e720
int RecomputeZoom()
{
    gCreatureModeState.mZoom = DAT_01485720;

    cAvatarProfile* profile = GetEditorSpeciesManager()->GetAvatarProfile();
    int result = (int)profile;
    if (profile) {
        NounManager_s00d2_dd20()->GetAvatar();
        float span = profile->mZoomSpan;
        int count = 0;
        Vector2* array;
        int propList = (int)cCreatureModeStrategy::Instance() + 0xb4;     // mpPropList
        // read the bool result in eax: retail returns whatever eax holds
        result = ((int (*)(const cPropertyList*, unsigned int, int*, Vector2**))&GetPropertyAsVector2Array)(
            *(cPropertyList**)propList, 0xb561b9eb, &count, &array);
        if ((unsigned char)result) {
            result = count;
            if (count != 0) {
                const int& smaller = (gCreatureModeState.mSelectedIndex < count) ? gCreatureModeState.mSelectedIndex : count;
                int index = *(const volatile int*)&smaller;
                const Vector2& range = array[index];
                float low = range.x;
                float high = range.y;
                if (low > span)
                    gCreatureModeState.mZoom = low / span;
                else if (span > high)
                    gCreatureModeState.mZoom = high / span;
                result = (int)&range;
            }
        }
    }
    return result;
}

// @ 0x00d2e800
extern "C" __declspec(noinline) double GetRecomputedZoom(cAvatar* avatar) throw(...)
{
    if (avatar != 0 && ((unsigned char)(avatar->mFlagsB58.mFlag9) & 1))
        RecomputeZoom();
    return gCreatureModeState.mZoom;
}

// @ 0x00d2e830
// The brain level (0 to 4) that goes with all the DNA earned so far.
int GetBrainLevelForEvoPoints()
{
    float evoPoints = NounManager_s00d2_dd20()->GetCurrentTerrainSphere()->mCurrentGoalProgress;
    float needed = 0.0f;
    int brainLevel = 0;
    do {
        needed = (float)GetEvoPointsToNextLevel(brainLevel) + needed;
        if (needed > evoPoints)
            return brainLevel;
        ++brainLevel;
    } while (brainLevel < 4);
    return 4;
}

// @ 0x00d2e8a0
// Earns DNA: adds it to what there is to spend, up to a maximum, and to the total that decides the brain level.
void cCreatureModeStrategy::NotifyEvent(float amount)
{
    if (amount != kRealZero) {
        float dna = gCreatureModeState.mCurrentDNA + amount;
        float maximum = kMaxEvoPoints;
        float* pNewDNA = (maximum > dna) ? &dna : &kMaxEvoPoints;
        gCreatureModeState.mCurrentDNA = *pNewDNA;

        NounManager_s00d2_dd20()->GetCurrentTerrainSphere()->mCurrentGoalProgress += amount;

        if (SP::GetCurrentGameMode() != 0x1654c10) {
            cCreatureModeStrategy* inst = Instance();
            if (inst != 0) {
                inst->mpSink->Update(amount);
                struct EventCtx {
                    cAvatar* avatar;    // +0x00
                    int      zero;      // +0x04
                    float    amount;    // +0x08
                    int      pad0c;     // +0x0c
                    int      pad10;     // +0x10
                    int      pad14;     // +0x14
                } ctx;
                ctx.avatar = NounManager_s00d2_dd20()->GetAvatar();
                ctx.zero = 0;
                ctx.amount = amount;
                inst->FUN_00d39360(0x45ab96e, &ctx);
            }
        }
    }
}

// @ 0x00d2e980
void ResetCreatureModeState()
{
    memset(&gCreatureModeState, 0, 0x50);
    gCreatureModeState.mFlags38 |= 0x40000000;
    gCreatureModeState.mFlags3c |= 0x20;
    gCreatureModeState.mMode = 1;
}

// @ 0x00d2e9b0
bool cVarListSerializer_s00d2_dd20::Load(unsigned int version)
{
    memset(mBits38.mWord, 0, sizeof(mBits38.mWord));
    ResetCreatureModeState();

    SP::cVarListSerializer serializer(this, (SP::cDataSerializerGeneric*)&g_015829b8, 0x1a80d26);
    bool ok = serializer.Serialize(*(SP::cIObjectDatabaseIStream*)version);

    if (g_0145f8d4 < 0x25 || (g_0145f8d4 == 0x25 && g_0145f8d8 < 1)) {
        int i = 0;
        do {
            if ((mMask30 & ((unsigned __int64)1 << i)) != 0)
                mBits38.set(i);
        } while (++i < 0x40);
    }
    return ok;
}

// @ 0x00d37f10
__declspec(noinline) void cSPCreatureMissionManager::SetCardArea(EA::ResourceMan::Key itemKey)
{
    if (bUnlockedPart == 0 && mpFindMission.mpObj != 0)
    {
        bUnlockedPart = 1;
        ((cMission*)mpFindMission.mpObj)->FUN_c2ebc0();
    }
    ((cMissionCardPanel*)X_GetCardPanel())->SetPanelArea((const RectT_M&)itemKey);
}

// @ 0x00d37f50
void* cSPCreatureMissionManager::ScalarDeletingDtor(u32 flags)
{
    mpVtbl00 = (void*)g_147a96c;
    mpVtbl08 = (void*)g_147a948;
    mpVtbl10 = (void*)g_147a938;
    g_CreatureMissionManager = 0;

    if (mSpeciesMission.mpObj != 0)
        ((FnV0)VTBL(mSpeciesMission.mpObj)[1])(mSpeciesMission.mpObj);
    if (mpFindMission.mpObj != 0)
        ((FnV0)VTBL(mpFindMission.mpObj)[1])(mpFindMission.mpObj);

    ((MissionMgr*)this)->Dtor();

    if ((flags & 1) != 0)
        operator delete[](this);

    return this;
}

struct il2c_vc0_s00d37fe0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00d37fe0
int HashTable::Erase(u32* key)
{
    int t1017;
    int t1002 = (int)this;
    int t1033 = mSize;
    int t1009 = *(int*)((char*)key + 8);
    int t1006 = *(int*)(char*)key;
    int t1011 = t1006 ^ t1009;
    ((unsigned int)t1011 / mBucketCount);
    unsigned int t1014 = (unsigned int)((unsigned int)t1011 % mBucketCount);
    int t1015 = *(int*)&mpBuckets;
    int t1016 = t1015 + ((int)t1014 * 4);
    if (*(int*)((char*)t1015 + (int)t1014*4) != 0) {
        do {
            t1017 = *(int*)t1016;
            if (t1006 == *(int*)t1017) {
                if (*(int*)((char*)key + 4) == *(int*)((char*)t1017 + 4)) {
                    if (t1009 == *(int*)((char*)t1017 + 8)) {
                        break;
                    }
                }
            }
            t1016 = t1017 + 16;
        } while (*(int*)((char*)t1017 + 16) != 0);
        if (*(int*)t1016 != 0) {
            for (;;) {
                int t1019 = *(volatile int*)t1016;
                if (*(int*)(char*)key == *(int*)t1019) {
                    if (*(int*)((char*)key + 4) == *(int*)((char*)t1019 + 4)) {
                        if (*(int*)((char*)key + 8) == *(int*)((char*)t1019 + 8)) {
                            *(int*)t1016 = *(int*)((char*)t1019 + 16);
                            int t1024 = *(int*)((char*)t1019 + 12);
                            if (t1024 != 0) {
                                ((il2c_vc0_s00d37fe0*)t1024)->s1();
                            }
                            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1019));
                            mSize -= 1;
                            if (*(int*)t1016 != 0) {
                                continue;
                            }
                        }
                    }
                }
                break;
            }
        }
    }
    return (t1033 - (int)mSize);
}

// @ 0x00d38080
void** X_FUN_00d38080(void** first, void** last, void** value)
{
    if (first != last)
    {
        void* v = *value;
        do
        {
            if (*first == v)
                break;
            ++first;
        } while (first != last);

        if (first != last)
            return (void**)X_FUN_00b6f4f0(first + 1, last, first, value);
    }
    return first;
}

// @ 0x00d380c0
void* HashTable::FUN_d380c0(u32* key)
{
    InsIt it;
    Find(&it, key);
    if (it.node != (void*)mpBuckets[mBucketCount])
        return (u8*)it.node + 0xc;

    TripleNodeValue value;
    value.k0 = key[0];
    value.k1 = key[1];
    value.k2 = key[2];
    value.value = 0;
    BoolTag tag;
    tag.b = false;
    FUN_b6fe40(&it, &value, tag);
    void* result = (u8*)it.node + 0xc;
    if (value.value != 0)
        value.value->Release();
    return result;
}

// @ 0x00d387c0
__declspec(noinline) void MarkEventAsOccurred(u32 event)
{
    u32 local[3];
    local[0] = event;
    local[1] = 0;
    local[2] = 0x68dd6929;

    cTerrainSphere_s00d3_77f0* ts = (cTerrainSphere_s00d3_77f0*)((cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (ts != 0)
        ((SP::cPlayer_s00c7_7380*)ts)->AddToSet(local);
}

// @ 0x00d38800
__declspec(noinline) const char* EvaluateEvent(int event)
{
    const char* name = 0;
    switch (event)
    {
    case 1: return "CRG_BrainUpgrade1";
    case 2: return "CRG_BrainUpgrade2";
    case 3: return "CRG_BrainUpgrade3";
    case 4: name = "CRG_BrainUpgrade4";
    }
    return name;
}

// @ 0x00d38880
bool cCreatureLevelUpScenario::HasBrainUpgrade()
{
    return mFieldA0 != 0xd;
}

// @ 0x00d38890
void cCreatureModeStrategy_s00d3_77f0::OnFocusChange(bool hasFocus)
{
    ((cGameInputManager*)SP::GameInputManager())->OnFocusChange(hasFocus);
}

// @ 0x00d388a0
void cCreatureModeStrategy_s00d3_77f0::OnMouseMove(int a, float b, float c, int d)
{
    void* m = SP::GameInputManager();
    ((FnVIFFI)VTBL(m)[0x58 / 4])(m, a, b, c, d);
}

// @ 0x00d388d0
void cCreatureModeStrategy_s00d3_77f0::OnMouseButton(int a, float b, float c, int d)
{
    void* m = SP::GameInputManager();
    ((FnVIFFI)VTBL(m)[0x54 / 4])(m, a, b, c, d);
}

// @ 0x00d38900
// SP::cCreatureModeStrategy::CanAdvanceToTribe: whether the avatar has the highest brain level. Callers pass the strategy in ecx; it isn't used.
bool CanAdvanceToTribe()
{
    cGameNounManager_s00d3_77f0* nm = (cGameNounManager_s00d3_77f0*)SP::NounManager();
    void* av = nm->GetAvatar();
    if (av != 0)
        return ((FnI0)VTBL(av)[0xd8 / 4])(av) == 4;
    return false;
}

// @ 0x00d38930
void __stdcall FUN_00d38930(int param_1)
{
  SP::cSPUIEventLog* log = SP::EventLog(param_1, 0, 0);
  log->RemoveAllEventsOfSameType();

  TTutorialRef ref;
  ref.mNoun      = param_1;
  ref.mUnused04  = 0;
  ref.mMagic     = 0x68dd6929;

  SP::cGameNounManager_s00d3_8930* editor = SP::NounManager_s00d3_8930();
  SP::TSphere*         sphere = editor->GetCurrentTerrainSphere();
  if (sphere != 0)
    ((SP::cPlayer_s00c7_7380*)sphere)->AddToSet((const unsigned int*)&ref);
}

// @ 0x00d38980
__declspec(noinline) int __stdcall HasCreatureTutorialOccurred(int param_1)
{
  SP::cGameNounManager_s00d3_8930* editor = SP::NounManager_s00d3_8930();
  SP::TSphere*        sphere = editor->GetCurrentTerrainSphere();

  TTutorialRef ref;
  ref.mNoun     = param_1;
  ref.mUnused04 = 0;
  ref.mMagic    = 0x68dd6929;

  if (sphere != 0) {
    if (((SP::cPlayer_s00c7_7380*)sphere)->HasEntryInSet((const unsigned int*)&ref))
      return 1;
  }
  return 0;
}

// @ 0x00d389d0
__declspec(noinline) void __stdcall FUN_00d389d0(int param_1, int param_2)
{
  TTutorialRef ref;
  ref.mNoun     = param_2;
  ref.mUnused04 = 0;
  ref.mMagic    = 0x68dd6929;

  SP::cGameNounManager_s00d3_8930* editor = SP::NounManager_s00d3_8930();
  SP::TSphere*        sphere = editor->GetCurrentTerrainSphere();
  if (sphere != 0)
    ((SP::cPlayer_s00c7_7380*)sphere)->AddToSet((const unsigned int*)&ref);

  ((::cTriggerMgr*)SP::GetTriggerMgr())->PostTrigger(param_1, 1, 1, 0, 0, 0);
}

// @ 0x00d38a30
float __cdecl FUN_00d38a30(int mode, cSPCreatureBase* creature)
{
    float radius = g_1485720;

    if (creature->GetForageRadiusSource() != 0) {
        radius = creature->GetForageRadiusSource()->mRadius;
        if (radius < 0.0f)
            radius = g_1485720;
    }

    switch (mode) {
    case 0:
    case 1:
    case 2:
        return radius;
    case 3:
        return kForageRadiusScaleMode3 * radius;
    case 4:
        return kForageRadiusScaleMode4 * radius;
    case 5:
        return kForageRadiusScaleMode5 * radius;
    case 6:
        return kForageRadiusScaleMode6 * radius;
    case 7:
        return kForageRadiusScaleMode7 * radius;
    case 8:
        return kForageRadiusScaleMode8 * radius;
    case 9:
        return kForageRadiusMode9;
    default:
        return 1.0f;
    }
}

// @ 0x00d38b10
CRefSlot* CRefSlot::FUN_00d38b10(CRefCounted* other)
{
  CRefCounted* old = mpObj;
  if (other != old) {
    if (other != 0)
      other->mRef.AddRef();
    mpObj = other;
    if (old != 0)
      old->mRef.Release();
  }
  return this;
}

// @ 0x00d38bb0
void FUN_00d38bb0(CPair8* begin, CPair8* end)
{
  if (begin == end)
    return;
  CPair8* cur = begin;
  while ((cur = cur + 1) != end) {
    CPair8  v = *cur;
    CPair8* j = cur;
    while (j != begin && v.mValue > j[-1].mValue) {
      j[0] = j[-1];
      --j;
    }
    *j = v;
  }
}

void FUN_00d38c00(int* begin, int* end); // 0x00d38c00, the old view for the callers
// {key, value} pairs ordered by value, largest first
struct Pair_d38c00 {
    int first;
    int second;
    bool operator<(const Pair_d38c00& x) const { return second > x.second; }
};
// @ 0x00d38c00
void FUN_00d38c00(Pair_d38c00* first, Pair_d38c00* last)
{
    // eastl::insertion_sort_simple (unguarded)
    for (Pair_d38c00* current = first; current != last; ++current) {
        const Pair_d38c00 temp(*current);
        Pair_d38c00* end = current;
        Pair_d38c00* prev = current;
        for (--prev; temp < *prev; --end, --prev)
            *end = *prev;
        *end = temp;
    }
}


// @ 0x00d38c50
void HeapAdjustUp(SortEntry* v, int top, int hole, void* value, int key)
{
    int parent = (hole - 1) >> 1;
    while (hole > top && v[parent].mnKey > key)
    {
        v[hole] = v[parent];
        hole = parent;
        parent = (parent - 1) >> 1;
    }
    v[hole].mnKey = key;
    v[hole].mpObject = value;
}

// @ 0x00d38ca0
void FUN_00d38ca0(void)
{
  SP::cGameTimeManager* mgr = SP::GameTimeManager();
  mgr->DecPauseGate(0x4bf38a7);
}

// @ 0x00d38cc0
void FUN_00d38cc0(SP::cSPCreatureBase_s00d3_8930* param_1, int param_2)
{
  if (g_locatingCallDone != 1) {
    uint32_t n = (uint32_t)(g_locatingSlotsEnd - g_locatingSlotsBegin);
    for (uint32_t i = 0; i < n; ++i) {
      int           slot = g_locatingSlotsBegin[i];
      CAudioSystem* sys  = EA::Audio::GetSystemAT();
      if (sys != 0) {
        sys->SetLocatingEvent(0x347536b);
        sys->PostLocatingEvent(0x3475385, slot);
        sys->PostLocatingEvent(0x34753a0, 1);
        sys->FinishLocatingCall();
      }
    }
    param_1->StartIndependentSound("vsoc_matecall_2_loop", param_2, &g_locatingSlotsBegin);
  }
  g_locatingCallDone = 1;
  SP::cGameNounManager_s00d3_8930* manager = SP::NounManager_s00d3_8930();
  manager->GetAvatar();
  g_locatingCallTime = SP::cSPCreatureBase_s00d3_8930::GetTime();
}

// @ 0x00d38d80
void FUN_00d38d80(char param_1)
{
  CGObj* obj = g_pModeObject;
  if (obj != 0) {
    obj->mSlot0c(param_1 != 0);
    if (param_1 != 0) {
      obj = g_pModeObject;
      if (obj != 0) {
        g_pModeObject = 0;
        obj->mSlot04();
      }
    }
  }
  g_modeLatched = 1;
}

// @ 0x00d38dd0
void FUN_00d38dd0(int param_1, CCollisionNoun* param_2, int param_3, int param_4, int param_5, int param_6, float* param_7)
{
  if (param_7[0] * param_7[0] + param_7[1] * param_7[1] + param_7[2] * param_7[2] > gCollisionRadiusSq) {
    if (param_2->mSlot20() == 0x2C9CC91) {
      CCollisionEntry* entry = (CCollisionEntry*)param_2->mSlot0c(0x2C9CC8E);
      if (entry != 0 && entry->mField16c == 0) {
        void* current = ((::SimObj*)entry)->curEntry();
        if (current != 0) {
          ((::Mgr*)::SP::FruitManager())->PlaceIndexed((::Scatter*)current, entry->mField164, 1);
        }
      }
    }
  }
}

// @ 0x00d38e60
void CStateNode::FUN_00d38e60(int reason)
{
  mField08 = 2;
  if (reason == 5) {
    ((::cTriggerMgr*)SP::GetTriggerMgr())->PostTrigger((int)"CRG_AvatarDied_Starvation", 1, 1, 0, 0, 0);
    return;
  }
  if (reason == 9) {
    ((::cTriggerMgr*)SP::GetTriggerMgr())->PostTrigger((int)"CRG_AvatarDied_SeaMonster", 1, 1, 0, 0, 0);
    return;
  }
  ((::cTriggerMgr*)SP::GetTriggerMgr())->PostTrigger((int)"CRG_AvatarDied", 1, 1, 0, 0, 0);
}

// @ 0x00d38ec0
bool CStateNode::FUN_00d38ec0(int type, void* src)
{
  if ((type == 0x6CA7A75 || type == 0xD3353639) && mField08 != 3) {
    mField08 = 1;
    mField14 = ((CSourceRec*)src)->mField08;
    return true;
  }
  return false;
}

// @ 0x00d38f40
void ShuffleEqualKeyRuns()
{
    int i = 0;
    int j = 0;
    int count = (int)(g_keyedEntries.mEnd - g_keyedEntries.mBegin);

    while (j < count) {
        while (j < count && g_keyedEntries.mBegin[i].mKey == g_keyedEntries.mBegin[j].mKey)
            j++;
        j--;
        if (i < j) {
            while (i < j) {
                float r = (float)::SP::sMathRandom.RandomDoubleUniform();
                if (::SP::sMathRandom.RandomDoubleUniform() >= r) {
                    KeyedEntry t = g_keyedEntries.mBegin[i];
                    g_keyedEntries.mBegin[i] = g_keyedEntries.mBegin[j];
                    g_keyedEntries.mBegin[j] = t;
                }
                i++;
            }
        }
        i++;
        j++;
    }
}

// Stand-ins for the app/layout objects read by FUN_00d39000.  The identical
// cUILayeredObject_s0093_b6c0 and the global gStrategy (0x0169e294) are already
// declared in this file; only these three layout stand-ins are needed here.
struct cLayoutBuffer_d39000 { };
struct cAppSub_d39000 { char pad[0x58]; cLayoutBuffer_d39000* mpBuffer; };
struct cApp_d39000 { char pad[0x68]; cAppSub_d39000* mpSub; };

// @ 0x00d39000
extern "C" __declspec(noinline) cSPUILayout* FUN_00d39000() throw(...)
{
    cAppSub_d39000* sub = ((cApp_d39000*)gStrategy)->mpSub;
    return (cSPUILayout*)((::cUILayeredObject_s0093_b6c0*)sub->mpBuffer)->GetBuffer();
}

// @ 0x00d391d0
void InitCreatureDisplay(bool force)
{
    COwner* owner = g_pOwner;

    if (owner->mpDisplay == 0) {
        CDisplayStrategy* display = new ("Simulator", 0, 0, 0, 0) CDisplayStrategy();
        CDisplayStrategy* old = owner->mpDisplay;
        if (display != old) {
            if (display != 0)
                display->mRef.AddRef();
            owner->mpDisplay = display;
            if (old != 0)
                old->mRef.Release();
        }
        owner->mpDisplay->Activate(force);
    }

    if (g_pTestSystem != 0 &&
        g_pTestSystem->mpList != (void*)&g_pTestSystem->mpList &&
        force)
        return;

    CTexturePreload* preload = (CTexturePreload*)new ("Simulator", 0, 0, 0, 0) SP::cTexturePreload(-1);
    CTexturePreload* oldPreload = owner->mpTextures;
    if (preload != oldPreload) {
        if (preload != 0)
            preload->AddRef();
        owner->mpTextures = preload;
        if (oldPreload != 0)
            oldPreload->Release();
    }

    // Residual diff, solved by the inlined helper above: keeping the key loop
    // in one inlined body makes cl sink `key.group` past the argument push and
    // the `this` load (retail: push ecx / mov ecx,[edi+0xd4] / mov [esp+0x10],eax).
    PreloadCreatureKeys(owner);
}

// @ 0x00d392f0
void CLocatingOwner::FUN_00d392f0()
{
  CLocatingNode* node = new ("Simulator", 0, 0, 0, 0) CLocatingNode();
  CLocatingNode* old  = mpNode;
  if (node != old) {
    if (node != 0)
      node->AddRef();
    mpNode = node;
    if (old != 0)
      old->Release();
  }
  mpNode->mSlot1c();
}

// @ 0x00d39360
void cCreatureModeStrategy_s00d3_9360::OnCreatureEvent(unsigned int eventID, cKillInfo* info)
{
    // One pair of position records per reporting arm; all four pairs are live for
    // the whole function, which is what the retail frame (0x64 = 4 + 8 * 12) says.
    cCreatureEventPos avatarPos1, animalPos1;
    cCreatureEventPos avatarPos2, animalPos2;
    cCreatureEventPos avatarPos3, animalPos3;
    cCreatureEventPos avatarPos4, animalPos4;

    IListener** const pListenersEnd = mpListenersEnd;
    IListener** pp = mpListenersBegin;
    while (pp != pListenersEnd) {
        (*pp)->OnCreatureEvent(eventID, info);
        ++pp;
    }

    switch (eventID) {
    case 0x045ab96e:                                   // avatar died
        if (info->mpVictim != NounManager_s00d3_9360()->GetAvatar())
            return;
        mField48 = 1;
        return;

    case 0x060b4124: {                                 // animal attack on the avatar
        cCreatureBase_s00d3_9360* avatar = NounManager_s00d3_9360()->GetAvatar();
        cCreatureAnimal* animal = AsCreatureAnimal(info->mpAttacker);
        if (info->mpVictim != avatar || animal == 0)
            return;
        avatarPos1.Clear();
        animalPos1.Clear();
        ReportCreatureEvent(0x3b29c983, avatar->GetSpeciesName(),
                            animal->GetSpeciesName(), animalPos1, avatarPos1);
        return;
    }

    case 0x060b4123: {                                 // second animal attack flavour
        cCreatureBase_s00d3_9360* avatar = NounManager_s00d3_9360()->GetAvatar();
        cCreatureAnimal* animal = AsCreatureAnimal(info->mpAttacker);
        if (info->mpVictim != avatar || animal == 0)
            return;
        avatarPos2.Clear();
        animalPos2.Clear();
        ReportCreatureEvent(0xfc6ce3b4, avatar->GetSpeciesName(),
                            animal->GetSpeciesName(), animalPos2, avatarPos2);
        return;
    }

    case 0x533535da: {                                 // animal socialising with the avatar
        cCreatureBase_s00d3_9360* avatar = NounManager_s00d3_9360()->GetAvatar();
        cCreatureAnimal* animal = AsCreatureAnimal(info->mpAttacker);
        if (info->mpVictim != avatar || animal == 0)
            return;
        avatarPos3.Clear();
        animalPos3.Clear();
        ReportCreatureEvent(0x81ad32e9, avatar->GetSpeciesName(),
                            animal->GetSpeciesName(), animalPos3, avatarPos3);
        return;
    }

    case 0xd335362c: {                                 // attack that must be seen
        cCreatureBase_s00d3_9360* avatar = NounManager_s00d3_9360()->GetAvatar();
        cCreatureAnimal* animal = AsCreatureAnimal(info->mpAttacker);
        cCreatureBase_s00d3_9360* victim = info->mpVictim;
        if (victim == 0)
            return;
        if (!EventTargetOf(victim)->IsEventTargetActive())
            return;
        if (animal == 0 || avatar == 0)
            return;
        avatarPos4.Clear();
        animalPos4.Clear();
        ReportCreatureEvent(0x64487065, avatar->GetSpeciesName(),
                            animal->GetSpeciesName(), animalPos4, avatarPos4);
        return;
    }

    case 0xd3353637:                                   // link / unlink
        if (info->mField08 == 0)
            --g_pCreatureModeStrategy->mField24;
        else
            ++g_pCreatureModeStrategy->mField24;
        return;
    }
}

// @ 0x00d39670
namespace SP {
cTelemetryItem_s00d3_9670* cCreatureModeStrategy_s00d3_9670::AddStat(unsigned int kind, unsigned int sub)
{
    cGameNounManager_s00d3_9670* pNouns = NounManager_s00d3_9670();
    cCreatureBase_s00d3_9670* pAvatar = pNouns->GetAvatar();
    const RwVector3& position = pAvatar->mSpatial.GetPosition();

    cStatMessage msg;
    msg.m00 = 0;
    msg.m04 = 0;
    msg.m08 = 0;

    cPropertyQuery* pQuery = PropertyManager_s00d3_9670()->mpQuery;
    if (pQuery != 0 && pQuery->GetKey() != 0)
        GetPropertyAsKey_006a1250(pQuery->GetKey(), 0x3D03F84, &msg);

    cTelemetryItem_s00d3_9670* pItem = (cTelemetryItem_s00d3_9670*)((::SP::cTelemetry*)::SP::OnlineSystem())->AddStat(1, kind);
    pItem->SetMetric((int)sub + 0x0b);

    int64_t ticks = GameTimeManager_s00d3_9670()->GetTicks();
    pItem->mpData->mTicks = ScaleTicks(ticks, 1000, 0);
    pItem->mpData->mNounId = pAvatar->GetNounID();
    pItem->mpData->mTimeA = (float)::GetTotalEvolutionPoints();
    pItem->mpData->mTimeB = GetCurrentDNA();
    pItem->mpData->mNounCount = pNouns->GetNounList()->size();
    // Retail copies the three floats separately, reloading the payload pointer
    // after each store.
    pItem->mpData->mPosition.x = position.x;
    pItem->mpData->mPosition.y = position.y;
    pItem->mpData->mPosition.z = position.z;
    pItem->mpData->mMsg08 = msg.m08;
    pItem->mpData->mMsg00 = msg.m00;
    pItem->mpData->mColor = ::ColorRGBToU32(pAvatar->mpProfile->mColor);
    return pItem;
}
}  // namespace SP

// @ 0x00d397c0
bool FUN_00d397c0(int key, CPtrRange* range)
{
  uint32_t count = (uint32_t)(range->mpEnd - range->mpBegin);
  int**    p     = (int**)range->mpBegin;
  for (uint32_t i = 0; i < count; ++i) {
    if (((CKeyedRec*)(*p))->mKey == key)
      return true;
    ++p;
  }
  return false;
}

// ---- 0x00d39800: variable-list serialise (nonmatching, slice s00d39800) ----
struct ISerializerStream_s00d39800 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void* v20();
};
struct IIOProvider_s00d39800 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void* v18();
};
static void* GetIOStream_s00d39800(ISerializerStream_s00d39800* pStream)
{
    return ((IIOProvider_s00d39800*)pStream->v20())->v18();
}
__forceinline bool __cdecl WriteUint32(void* stream, void* pSrc, uint32_t count, int32_t endian) { return ::EA::IO::WriteUint32((::EA::IO::IStream*)stream, (const uint32_t*)pSrc, count, endian); }  // 0x0093aa70
extern "C" char g_015833f0[]; // 0x015833f0
inline bool WriteUint32(void* stream, uint32_t value) { return WriteUint32(stream, &value, 1, 0); }
inline bool WriteFloat(void* stream, float value) { return WriteUint32(stream, &value, 1, 0); }
inline bool WriteVector3(void* stream, const cSPVector3& value) { return WriteUint32(stream, (void*)&value, 3, 0); }
struct cVarListSerializer_s00d39800 {
    char mData[0xa14];
    cVarListSerializer_s00d39800(void* source, const void* desc, unsigned int id); // 0x00692f90
    bool Serialize(ISerializerStream_s00d39800* stream); // 0x00692900
};
struct cModeEntry_s00d39800 {
    float mfValue;                                                // +0x00
    eastl::vector<cSPVector3, eastl::sp_vector_allocator> mPositions;   // +0x04
};
struct cCreatureModeStrategy_s00d39800 {
    void* mpVtbl00;                        // +0x00
    char  mPad04[0x44 - 0x04];             // +0x04
    eastl::vector<cModeEntry_s00d39800, eastl::sp_vector_allocator> mEntries;   // +0x44
    bool Write(ISerializerStream_s00d39800* pStream);
    bool Read(SP::cIObjectDatabaseIStream* pStream);   // 0x00d463a0
};

// @ 0x00d39800
bool cCreatureModeStrategy_s00d39800::Write(ISerializerStream_s00d39800* pStream)
{
    WriteUint32(GetIOStream_s00d39800(pStream), 0x012191ca);

    cVarListSerializer_s00d39800 serializer((char*)this - 8, g_015833f0, 0x1a80d26);
    bool bOk = serializer.Serialize(pStream);
    if (bOk) {
        const uint32_t numEntries = mEntries.size();
        WriteUint32(GetIOStream_s00d39800(pStream), numEntries);
        for (uint32_t i = 0; i < numEntries; ++i) {
            const cModeEntry_s00d39800& entry = mEntries[i];
            const float value = entry.mfValue;
            const uint32_t numPositions = entry.mPositions.size();
            WriteUint32(GetIOStream_s00d39800(pStream), numPositions);
            WriteFloat(GetIOStream_s00d39800(pStream), value);
            for (uint32_t j = 0; j < numPositions; ++j)
                WriteVector3(GetIOStream_s00d39800(pStream), entry.mPositions[j]);
        }
    }
    return bOk;
}

// ---- routines migrated from slice s00d39800 ----
// local stand-ins with the exact slice shapes (kept private to this translation unit)
struct cCreatureModeStrategy_s00d399b0 {
    int RunCinematicIfNotOccurred(int32_t nA, int32_t nB, bool bForce);  // 0x00d399b0
    __forceinline bool HasCreatureTutorialOccurred(void* pSomething) { return ((bool (__thiscall*)(void*, void*))&::HasCreatureTutorialOccurred)(this, pSomething); }                 // 0x00d38980
    __forceinline int RunCinematic(int32_t nA, void* pSomething) { return ((int (__thiscall*)(void*, int, void*))&::FUN_00d389d0)(this, nA, pSomething); }                     // 0x00d389d0
};

// @ 0x00d399b0
__declspec(noinline) int cCreatureModeStrategy_s00d399b0::RunCinematicIfNotOccurred(int32_t nA, int32_t nB, bool bForce)
{
    if (g_sTestSystem == 0 ||
        *(void**)((char*)g_sTestSystem + 0x70) == (void*)((char*)g_sTestSystem + 0x70)) {
        if (!bForce) {
            void* pCfg = (void*)::ConfigManager();
            int32_t nV = ((int32_t(__thiscall*)(void*, uint32_t))(*(void***)pCfg)[0x30 / 4])(pCfg, 0x4ea96cb);
            if (nV == 0)
                return 0;
        }
        if (!HasCreatureTutorialOccurred((void*)nB))
            return RunCinematic(nA, (void*)nB);
    }
    return 0;
}

struct cProperty_s00d39a10 {
    uint8_t mPad00[0x12];                          // +0x00
    int16_t mnType;                                // +0x12  (0xd == float property)
    __forceinline float* GetFloat() { return ((EA::Variant*)this)->GetFloat(); }
    __forceinline int32_t* GetInt() { return (int32_t*)((EA::Variant*)this)->GetInt(); }
};
class cTuningSource_s00d39a10 {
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
    virtual bool v24(uint32_t nKey, cProperty_s00d39a10** ppOut); // +0x24
};
float g_fTuningA8_s00d39a10 = 3.0f;                // 0x01582ea8

// @ 0x00d39a10
void LoadPrivateTuningVariables(cTuningSource_s00d39a10* pList)
{
    if (pList == 0)
        return;
    cProperty_s00d39a10* pProp;
    const int16_t nType = 0xd;

    if (pList->v24(0x46dee850, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode3 = *pProp->GetFloat();
    if (pList->v24(0x9243c96e, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode4 = *pProp->GetFloat();
    if (pList->v24(0x2307fc8b, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode5 = *pProp->GetFloat();
    if (pList->v24(0xe98ea09, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode6 = *pProp->GetFloat();
    if (pList->v24(0xce6bd0a6, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode7 = *pProp->GetFloat();
    if (pList->v24(0x34877c4f, &pProp) && pProp->mnType == nType)
        kForageRadiusScaleMode8 = *pProp->GetFloat();
    if (pList->v24(0x4ee78a9b, &pProp) && pProp->mnType == nType)
        g_fTuningA8_s00d39a10 = *pProp->GetFloat();
    if (pList->v24(0x861d7203, &pProp) && pProp->mnType == nType)
        kForageRadiusMode9 = *pProp->GetFloat();
}

struct cModeHashNode_s00d39c30 {
    uint32_t mKey;                                // +0x000
    uint8_t mPad04[0x184 - 0x04];                 // +0x004
    cModeHashNode_s00d39c30* mpNext;              // +0x184
};
class cModeHash_s00d39c30 {
public:
    uint8_t mPad00[0x04];                         // +0x00
    void** mpBuckets;                             // +0x04
    uint32_t mnBucketCount;                       // +0x08
    uint8_t mPad0c[0x1c - 0x0c];                  // +0x0c
    void* mpFreeList;                             // +0x1c
    uint8_t mPad20[0x24 - 0x20];                  // +0x20
    void** mpPoolBegin;                           // +0x24
    void** mpPoolEnd;                             // +0x28
    uint8_t mPad2c[0x30 - 0x2c];                  // +0x2c
    void** mpPoolHead;                            // +0x30

    void DoFreeBuckets(void** pBucketArray, uint32_t n)
    {
        if (n > 1 && pBucketArray != mpPoolHead) {
            if (pBucketArray >= mpPoolBegin && pBucketArray < mpPoolEnd) {
                pBucketArray[0] = mpFreeList;
                mpFreeList = pBucketArray;
                _ReadWriteBarrier();
            } else
                operator_delete__(pBucketArray);
        }
    }
    void Rehash(uint32_t nNewCount);              // 0x00d39c30
    void** AllocBuckets(uint32_t nCount);          // 0x00d39bc0
};

// @ 0x00d39c30
void cModeHash_s00d39c30::Rehash(uint32_t nNewCount)
{
    void** const pBucketArray = AllocBuckets(nNewCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        cModeHashNode_s00d39c30* pNode;
        while ((pNode = (cModeHashNode_s00d39c30*)mpBuckets[i]) != 0) {
            const uint32_t nNewBucketIndex = pNode->mKey % nNewCount;
            mpBuckets[i] = pNode->mpNext;
            pNode->mpNext = (cModeHashNode_s00d39c30*)pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBuckets, mnBucketCount);
    mnBucketCount = nNewCount;
    mpBuckets = pBucketArray;
}

void __cdecl SiftDownHeapAdjust(int32_t* pArr, int32_t nA, int32_t nHole, int32_t a5, int32_t a6,
                                int32_t a7);       // 0x00d38c50

// @ 0x00d39d50
void __cdecl SiftDown(int32_t* pArr, int32_t nA, int32_t nLen, int32_t nHole, int32_t a5,
                      int32_t a6, int32_t a7)
{
    int32_t nChild = nHole * 2 + 2;
    while (nChild < nLen) {
        if (pArr[nChild * 2 + 1] > pArr[nChild * 2 - 1])
            --nChild;
        pArr[nHole * 2] = pArr[nChild * 2];
        pArr[nHole * 2 + 1] = pArr[nChild * 2 + 1];
        nHole = nChild;
        nChild = nChild * 2 + 2;
    }
    if (nChild == nLen) {
        pArr[nHole * 2] = pArr[nChild * 2 - 2];
        pArr[nHole * 2 + 1] = pArr[nChild * 2 - 1];
        nHole = nChild - 1;
    }
    SiftDownHeapAdjust(pArr, nA, nHole, a5, a6, a7);
}

// ---- shared stand-ins for the two effect spawners from s00d39800 ----
class cEffectMgr_s00d39800 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08(int32_t nZero);
    virtual void v0c(int32_t nOn);
    virtual bool v10();
    virtual void v14();
    virtual void v18(void* pDesc);
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual bool v2c(void* pA, int32_t nB, void** ppOut);
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44(int32_t nId, const void* pData, int32_t nCount);
};
class cTransform3_s00d39800 {
public:
    void Assign(const void* pSrc);                 // 0x0041cb40
};
struct cLocEffectDesc_s00d39800 {
    uint16_t mFlags;                               // +0x00
    uint16_t mCount;                               // +0x02
    float    mfPosX;                               // +0x04
    float    mfPosY;                               // +0x08
    float    mfPosZ;                               // +0x0c
    float    mfOne;                                // +0x10
    float    mMatrix[9];                           // +0x14
};
struct Quat_s00d39800 { float mValue[4]; };
struct Mat33_s00d39800 { float mValue[9]; };
struct cPlanetModel_s00d39800 {
    __forceinline void BuildSurfaceOrientation(Quat_s00d39800& quat, const float* pPos) { ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&quat, (const ::Vec3*)pPos); }  // 0x00b7f190
};
__forceinline cPlanetModel_s00d39800* PlanetModelInstance_s00d39800() { return (cPlanetModel_s00d39800*)::SP::PlanetModel(); }  // 0x00b3d350
#define g_pLocatingEffect_s00d39f70 PointerAs<cEffectMgr_s00d39800>(g_169e2a8.mpPreviousAudio)   // 0x0169e2d4
rw::math::fpu::Matrix33Template<float, 0> kIdentity33_169e2e4;   // 0x0169e2e4
float kDefaultOrigin_169e308[3];                                        // 0x0169e308
#define g_fLocX_s00d39800 kDefaultOrigin_169e308[0]
#define g_fLocY_s00d39800 kDefaultOrigin_169e308[1]
#define g_fLocZ_s00d39800 kDefaultOrigin_169e308[2]
#define g_locMatrix_s00d39800 kIdentity33_169e2e4
struct cSpeciesProfile_s00d39dc0 {
    uint8_t mPad00[0x4ec];
    uint32_t mCallColor;                                              // +0x4ec
};
class cSpeciesManager_s00d39dc0 {
public:
    __forceinline cSpeciesProfile_s00d39dc0* GetAvatarProfile() { return (cSpeciesProfile_s00d39dc0*)((SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetAvatarProfile(); }
};
void    __cdecl SpawnLocatingCallResponse_s00d39f70(void* pAvatar, const void* pParam); // 0x00d38cc0

// @ 0x00d39dc0
void __cdecl SpawnCreatureModeCallEffect(uint32_t nTag, const float* pPos)
{
    if (g_modeLatched != 0) {
        if (g_pModeObject != 0) {
            ((cEffectMgr_s00d39800*)g_pModeObject)->v0c(1);
            if (g_pModeObject != 0) {
                cEffectMgr_s00d39800* pOld = (cEffectMgr_s00d39800*)g_pModeObject;
                g_pModeObject = 0;
                pOld->v04();
            }
        }
    }
    if (g_pModeObject == 0 || !((cEffectMgr_s00d39800*)g_pModeObject)->v10()) {
        cEffectMgr_s00d39800* pMgr = (cEffectMgr_s00d39800*)SP::EffectsManager();
        if (g_pModeObject != 0) {
            cEffectMgr_s00d39800* pOld = (cEffectMgr_s00d39800*)g_pModeObject;
            g_pModeObject = 0;
            pOld->v04();
        }
        if (pMgr->v2c((void*)nTag, 0, (void**)&g_pModeObject)) {
            Quat_s00d39800   quat;
            Mat33_s00d39800  mat;
            cLocEffectDesc_s00d39800 desc;
            desc.mFlags = 0;
            desc.mCount = 0;
            desc.mfPosX = g_fLocX_s00d39800;
            desc.mfPosY = g_fLocY_s00d39800;
            desc.mfPosZ = g_fLocZ_s00d39800;
            desc.mfOne = DAT_01485720;
            ((cTransform3_s00d39800*)&desc.mMatrix)->Assign(&g_locMatrix_s00d39800);

            memcpy(&desc.mfPosX, pPos, 3 * sizeof(float));
            desc.mFlags |= 4;
            desc.mCount++;

            ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&quat, (const ::Vec3*)pPos);
            const void* pMat = ::SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&mat, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&quat);
            memcpy(desc.mMatrix, pMat, sizeof(desc.mMatrix));

            desc.mFlags |= 2;
            desc.mCount++;

            cSpeciesProfile_s00d39dc0* pProfile = ((cSpeciesManager_s00d39dc0*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();
            const void* pColor = (const void*)((char*)pProfile + 0x4ec);
            ((cEffectMgr_s00d39800*)g_pModeObject)->v44(5, pColor, 3);
            ((cEffectMgr_s00d39800*)g_pModeObject)->v18(&desc);
            ((cEffectMgr_s00d39800*)g_pModeObject)->v08(0);
        }
    }
    g_modeLatched = 0;
}

namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cSPCreatureBase;
EA::Swarm::cIEffectsManager* EffectsManager();                                  // 0x0067ddd0
}
__forceinline void __cdecl FUN_00d38cc0(SP::cSPCreatureBase* pCreature, int nArg) { FUN_00d38cc0((SP::cSPCreatureBase_s00d3_8930*)pCreature, nArg); }             // 0x00d38cc0

// EA::Swarm::cTransform's inline members, as the game's code expands them.
inline EA::Swarm::cTransform::cTransform()
    : mFlags(0), mModificationCount(0)
{
    mTranslation.x = kDefaultOrigin_169e308[0];
    mTranslation.y = kDefaultOrigin_169e308[1];
    mTranslation.z = kDefaultOrigin_169e308[2];
    mScale = 1.0f;
    mRotation.Assign(kIdentity33_169e2e4);
}

inline void EA::Swarm::cTransform::SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
{
    mTranslation = translation;
    mFlags |= kHasTranslation;
    ++mModificationCount;
}

inline void EA::Swarm::cTransform::SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
{
    mRotation = rotation;
    mFlags |= kHasRotation;
    ++mModificationCount;
}

// @ 0x00d39f70
void __cdecl SpawnLocatingCallEffect(uint32_t effectID, const rw::math::fpu::Vector3Template<float, 0>& position)
{
    cEffectMgr_s00d39800* pOld = g_pLocatingEffect_s00d39f70;
    if (pOld != 0 && pOld->v10())
        return;

    cEffectMgr_s00d39800* pMgr = (cEffectMgr_s00d39800*)SP::EffectsManager();
    cEffectMgr_s00d39800* pCur = g_pLocatingEffect_s00d39f70;
    if (pCur != 0) {
        g_pLocatingEffect_s00d39f70 = 0;
        pCur->v04();
    }
    if (!pMgr->v2c((void*)effectID, 0, (void**)&g_pLocatingEffect_s00d39f70))
        return;

    EA::Swarm::cTransform transform;
    transform.SetTranslation(position);
    cSPQuaternion orientation = SP::PlanetModel()->BuildSurfaceOrientation(*(const cSPVector3*)&position);
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    transform.SetRotation(*::SP::Matrix3FromQuaternion(&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&orientation));
    g_pLocatingEffect_s00d39f70->v18(&transform);
    g_pLocatingEffect_s00d39f70->v08(0);

    void* pAvatar = SP::NounManager()->GetAvatar();
    FUN_00d38cc0((SP::cSPCreatureBase*)pAvatar, (int)&position);
}

// ---- nonmatching routines from slice s00d39800 ----
struct cNoun_s00d3a0d0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual uint32_t GetType(); // +0x20
};
enum { kRockNoun = 0x2a8fb3f, kFoodNoun = 0x2c9cc91, kInteractiveOrnamentNoun = 0x3a2511e };
struct cCollidingLocomotion {                       // the cLocomotiveObject base, retail's slots
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual bool IsPhysical();                      // +0x48
};
#pragma pack(push, 4)
// SP::cSPCreatureBase with the bases this file calls through at their retail offsets, which the header does not have yet.
struct cCollidingCreature {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90();
    virtual void Stun(float fSeconds);              // +0x94
    uint8_t              mPad004[0xc0 - 4];
    cCollidingLocomotion mLocomotion;               // +0x0c0
    uint8_t              mPad0c4[0x5a8 - 0xc4];
    SP::cCombatant       mCombatant;                // +0x5a8
};
#pragma pack(pop)
struct cCreatureMind {                              // SP::cBehaviorTreeData
    uint32_t mField00[2];
    Stimuli  mStimuli;                              // +0x008, its two mask words are +0x1c8 and +0x1cc
    uint32_t mField1d0[2];
    uint32_t mState;                                // +0x1d8
    uint64_t ActiveStimuli() const { return *(const uint64_t*)&mStimuli.mMask0; }
};
struct cModeProperties {                            // SP::cCreatureModeStrategy
    uint8_t mPad00[0xb4];
    void*   mpProperties;                           // +0xb4
};
static __forceinline bool HasGeneralFlag(uint32_t nFlags, int nBit) { return (nFlags >> nBit) & 1; }
static __forceinline const float& LargerOf(const float& a, const float& b) { return a > b ? a : b; }
static __forceinline void CopyComponents(Vector3& to, const Vector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline void ScaleComponents(Vector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }
struct cCollisionEvent_s00d3a0d0 {
    int32_t mnMode;                                 // +0x00
    float   mfA;                                    // +0x04
    uint8_t mVec08[0x18];                           // +0x08
    uint8_t mVec20[0x0c];                           // +0x20
    uint8_t mVec2c[0x0c];                           // +0x2c
    uint8_t mVec38[0x0c];                           // +0x38
    uint8_t mVec44[0x0c];                           // +0x44
    uint8_t mVec50[0x0c];                           // +0x50
    uint8_t mVec5c[0x0c];                           // +0x5c
    void*   mpA;                                    // +0x68
    void*   mpB;                                    // +0x6c
    float   mf70;                                   // +0x70
    float   mf74;                                   // +0x74
};
__forceinline void __cdecl NotifyNounToNounCollision(void* a, void* b, void* c, void* d, void* e, void* f, void* g, float h) { ((void (__cdecl*)(void*, void*, void*, void*, void*, void*, void*, float))&::FUN_00d38dd0)(a, b, c, d, e, f, g, h); } // 0x00d38dd0
extern float g_01582f3c;  // 0x01582f3c
extern float g_01582f40;  // 0x01582f40
extern float g_01582f44;  // 0x01582f44
extern float g_01582f48;  // 0x01582f48
extern float g_hitBodyScale; // 0x01550ac4
__forceinline void* FUN_00ac80d0(void* a, uint32_t type) { return ::FUN_00ac80d0_00ac80d0(a, type); }  // 0x00ac80d0
extern "C" uint32_t __cdecl FUN_00b18e00(void* pA);  // 0x00b18e00
__forceinline float GetPropertyTFloat(void* pSet, uint32_t nKey, float fDefault) { return ::SP::GetPropertyFloat((const SP::cPropertyList*)pSet, nKey, fDefault); }
namespace RC { struct Owner; }
bool RayCastParts(const float* org, const float* dir, RC::Owner* obj, unsigned* pIndex, float* pT, float* pHit, float* pNormal, int);  // 0x009b6450
struct cPickedCreatureAnim {          // cSPCreatureBase::mAnimCreature
    uint8_t    mPad000[0x17c];
    RC::Owner* mpInstance;            // +0x17c
};
static __forceinline cPickedCreatureAnim* CreatureAnim(SP::cSPCreatureBase* pCreature) { return (cPickedCreatureAnim*)pCreature->mAnimCreature.get(); }
struct cCreatureBody_s00d3a0d0 {
    void HitBody(uint32_t nId, const float* pVec, int32_t a, int32_t b, float f); // 0x009bb680
};
#define g_pModeInstance ::SP::g_CreatureModeStrategy
static uint32_t NounType_s00d3a0d0(void* p) { return ((cNoun_s00d3a0d0*)p)->GetType(); }

// @ 0x00d3a0d0
// Something (pNoun) hit a creature: heavy blows from a rock hurt it, lighter ones stun or startle it, and a creature
// whose body is under physics control is pushed at the part that was hit.
void __cdecl NotifyNounCreatureCollision(void* pNoun, void* pCreatureNoun, void*, const Vector3& normal,
                                         const Vector3& contact, void*, const Vector3& velocity, float fMass)
{
    float fSpeed = velocity.x * velocity.x + velocity.y * velocity.y + velocity.z * velocity.z;
    if (!(fSpeed > gCollisionRadiusSq))
        return;
    if (!(normal.x * velocity.x + normal.y * velocity.y + normal.z * velocity.z > 0.0f))
        return;

    SP::cSPCreatureBase* pCreature = (SP::cSPCreatureBase*)pCreatureNoun;
    if (!pCreature->mbDead) {
        const uint32_t nType = NounType_s00d3a0d0(pNoun);
        bool bReact = false;
        if (nType == kRockNoun) {
            if (fMass > g_01582f40) {
                if (fSpeed > g_01582f44) {
                    SP::cCombatant* __restrict pCombatant = &((cCollidingCreature*)pCreature)->mCombatant;
                    Vector3 unit;
                    pCombatant->TakeHit(sqrtf(fSpeed) * g_01582f48, 0, SP::cCombatant::kCrushing,
                                        *(const cSPVector3*)::SP::normalized_safe((RwVector3*)&unit, (const RwVector3*)&normal), 0);
                }
            } else
                bReact = true;
        } else if (nType == kFoodNoun || nType == kInteractiveOrnamentNoun)
            bReact = true;
        if (bReact) {
            const Stimulus* pStimulus = (const Stimulus*)((cCreatureMind*)pCreature->mpBehaviorTreeData)->mStimuli.Find(0, 0x40000);
            bool bAlreadyHit = false;
            if (pStimulus != 0)
                bAlreadyHit = pStimulus->pad0c[0] == 3;
            if (!bAlreadyHit) {
                bool bStun = false;
                if (nType == kRockNoun)
                    bStun = true;
                else if (nType == kInteractiveOrnamentNoun) {
                    void* pOrnament = FUN_00ac80d0(pNoun, nType);
                    if (pOrnament != 0)
                        bStun = *(int32_t*)((char*)pOrnament + 0x110) == ::SP::kInteractableObjectSeashell;
                }
                if (!HasGeneralFlag(pCreature->mGeneralFlags, 9) &&
                    ((::Simulator_cCreatureBase*)pCreature)->FindByCombatant(FUN_00b18e00(pNoun)) == -1) {
                    const uint64_t nMask = bStun ? 0x1000ui64 : 0x80000000000ui64;
                    const cCreatureMind* pMind = ((cCreatureMind*)pCreature->mpBehaviorTreeData);
                    if ((pMind->ActiveStimuli() & nMask) == 0 && pMind->mState != 0x3697fb7) {
                        if (bStun)
                            ((cCollidingCreature*)pCreature)->Stun(GetPropertyTFloat(((cModeProperties*)g_pModeInstance)->mpProperties, 0x3ac3fddb, 6.0f));
                        else
                            ((cCreatureMind*)pCreature->mpBehaviorTreeData)->mStimuli.Add(0, 0x800, 5.0f, 0);
                    }
                }
            }
        }
    }

    if (((cCollidingCreature*)pCreature)->mLocomotion.IsPhysical()) {
        if (CreatureAnim(pCreature) != 0 && CreatureAnim(pCreature)->mpInstance != 0 && NounType_s00d3a0d0(pNoun) != kInteractiveOrnamentNoun) {
            uint32_t nPart = 0;
            Vector3 position = contact;
            Vector3 impulse;
            Vector3 unit;
            CopyComponents(impulse, *(const Vector3*)::SP::normalized_safe((RwVector3*)&unit, (const RwVector3*)&normal));
            RayCastParts(&position.x, &impulse.x, CreatureAnim(pCreature)->mpInstance, &nPart, 0, 0, 0, 0);
            fSpeed = sqrtf(fSpeed);
            const float& fScale = LargerOf(g_01582f3c, fSpeed);
            ScaleComponents(impulse, fScale);
            ((cCreatureBody_s00d3a0d0*)CreatureAnim(pCreature)->mpInstance)->HitBody(nPart, &impulse.x, 0, 0, g_hitBodyScale);
        }
    }
}

// @ 0x00d3a450
void __cdecl CreatureModeCollisionCallback(cCollisionEvent_s00d3a0d0* pEvent)
{
    switch (pEvent->mnMode) {
    case 1: {
        SP::cEgg* pEgg = (SP::cEgg*)pEvent->mpA;
        if (NounType_s00d3a0d0(pEgg) == 0x2a034cd && pEvent->mfA > 10.0f) {
            SP::cEgg* pEgg2 = (SP::cEgg*)pEvent->mpA;
            ((::SP::cEgg_s00c6_a550*)(pEgg2 != 0 && NounType_s00d3a0d0(pEgg2) == 0x2a034cd ? pEgg2 : 0))->SetState(::SP::cEgg_s00c6_a550::kBroken);
        }
        break;
    }
    case 2: {
        uint32_t nTypeA = NounType_s00d3a0d0(pEvent->mpA);
        uint32_t nTypeB = NounType_s00d3a0d0(pEvent->mpB);
        if (nTypeA == 0x18eb45e) {
            if (nTypeB == nTypeA)
                return;
            void* pA = pEvent->mpA;
            if (pA == 0 || NounType_s00d3a0d0(pA) != 0x18eb45e)
                pA = 0;
            NotifyNounCreatureCollision(pEvent->mpB, pA, pEvent->mVec50, *(const Vector3*)pEvent->mVec20,
                                        *(const Vector3*)pEvent->mVec08, pEvent->mVec5c, *(const Vector3*)pEvent->mVec44, pEvent->mf74);
        } else if (nTypeB == 0x18eb45e) {
            void* pB = pEvent->mpB;
            if (pB == 0 || NounType_s00d3a0d0(pB) != 0x18eb45e)
                pB = 0;
            NotifyNounCreatureCollision(pEvent->mpA, pB, pEvent->mVec5c, *(const Vector3*)pEvent->mVec2c,
                                        *(const Vector3*)pEvent->mVec08, pEvent->mVec50, *(const Vector3*)pEvent->mVec38, pEvent->mf70);
        } else {
            NotifyNounToNounCollision(pEvent->mpA, pEvent->mpB, pEvent->mVec5c, pEvent->mVec2c,
                                      pEvent->mVec08, pEvent->mVec50, pEvent->mVec38, pEvent->mf70);
        }
        break;
    }
    }
}

extern "C" SP::cPollinator* Pollinator_0067cb30();       // 0x0067cb30
void* __cdecl   FUN_00ac80d0(void* a, uint32_t type);    // 0x00ac80d0


// ---- stand-ins for 0x00d3a710 (slice s00d39800) ----
class cProperty_s00d3a710 {
public:
    uint8_t  mPad00[0x12];                         // +0x00
    int16_t  mnType;                               // +0x12
    __forceinline int32_t* GetInt() { return (int32_t*)((EA::Variant*)this)->GetInt(); } // 0x0041e990
};
class cRefProp_s00d3a710 {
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
    virtual bool v24(uint32_t nKey, cProperty_s00d3a710** ppOut); // +0x24
};
class cPropertyManager_s00d3a710 {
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
    virtual bool v2c(int32_t nA, int32_t nB, void** ppOut); // +0x2c
};

// Declarations the functions below use (from s00d39800.cpp).
__forceinline void* NounManager() { return (void*)::SP::NounManager(); }

__forceinline void*   __fastcall GetAvatar(void* pManager) { return ((::SP::cGameNounManager*)pManager)->GetAvatar(); }


// ---------------------------------------------------------------------------------------------
// shared noun/creature view for the collision + telemetry routines
// ---------------------------------------------------------------------------------------------
class cNoun_s00d3_a5a0 {
public:
    virtual void     v00();                         // +0x00
    virtual void     v04();                         // +0x04
    virtual void     v08();                         // +0x08
    virtual void     v0c();                         // +0x0c
    virtual void     v10();                         // +0x10
    virtual void     v14();                         // +0x14
    virtual void     v18();                         // +0x18
    virtual void     v1c();                         // +0x1c
    virtual uint32_t GetType();                     // +0x20
};

// ---------------------------------------------------------------------------------------------
// 0x00d3a5a0 - creature-mode telemetry event evaluation
// ---------------------------------------------------------------------------------------------
__forceinline void* __fastcall FUN_00c04590(void* pNoun) { return ((::COps_s00c0_4590*)pNoun)->FUN_00c04590(); }

// The nouns a creature-mode event is about.
struct cCreatureTelemetryEvent {
    SP::cSPCreatureAnimal* mpCreature;             // +0x00
    cNoun_s00d3_a5a0*      mpTarget;               // +0x04
};

// Telemetry data that also names the target species by its server id.
struct cSpeciesStatData : SP::cStatData {
    uint32_t mServerIdHigh;                        // +0x2c
    uint32_t mServerIdLow;                         // +0x30
};

// Never handles an event itself: it only records what the avatar did.
// @ 0x00d3a5a0
bool __stdcall EvaluateCreatureEvent(uint32_t nEvent, cCreatureTelemetryEvent* pEvent)
{
    if (pEvent->mpCreature != 0 && pEvent->mpCreature == SP::NounManager()->GetAvatar()) {
        SP::cCreatureModeStrategy_s00d3_9670* pStrategy = (SP::cCreatureModeStrategy_s00d3_9670*)g_pModeInstance;
        uint64_t nServerId;
        switch (nEvent) {
        case 0xd3353639: {
            SP::cSPCreatureAnimal* pAvatar = SP::NounManager()->GetAvatar();
            if (pAvatar != 0) {
                Triple c = { 0, 0, 0 };
                Triple b = { 0, 0, 0 };
                Triple a = { 0, 0, 0 };
                FUN_00e39710(0x6d231de6, (RwVector3*)::FUN_00c0bc00((::CB*)pAvatar), (RwVector3*)&a, (RwVector3*)&b, (RwVector3*)&c);
            }
            break;
        }
        case 0xd3353630:
            pStrategy->AddStat(7, 0);
            break;
        case 0xd335362c: {
            cNoun_s00d3_a5a0* pTarget = pEvent->mpTarget;
            if (pTarget != 0 && pTarget->GetType() == 0x18eb45e && FUN_00c04590(pTarget) != 0) {
                FUN_00c04590(pTarget);
                SP::cTelemetryItem_s00d3_9670* pItem = pStrategy->AddStat(2, 2);
                const SP::Pollen::PollinatorAssetDirectory* pDirectory = (const SP::Pollen::PollinatorAssetDirectory*)Pollinator_0067cb30()->mpAsssetDirectory;
                if (pDirectory != 0) {
                    nServerId = (uint64_t)-1;
                    if (pDirectory->GetServerId(*(const EA::ResourceMan::Key*)::FUN_00c0bc00((::CB*)pTarget), &nServerId, false)
                        && nServerId != (uint64_t)-1) {
                        ((cSpeciesStatData*)pItem->mpData)->mServerIdHigh = (uint32_t)(nServerId >> 32);
                        ((cSpeciesStatData*)pItem->mpData)->mServerIdLow = (uint32_t)nServerId;
                    }
                }
            }
            break;
        }
        }
    }
    return false;
}

// @ 0x00d3a710
int32_t __stdcall ResolveCreatureModeStrategy(int32_t nA, int32_t nB)
{
    int32_t nRet = 0;
    cRefProp_s00d3a710* pRef = 0;
    cPropertyManager_s00d3a710* pMgr = (cPropertyManager_s00d3a710*)::SP::PropertyManager();
    if (pRef != 0) {
        cRefProp_s00d3a710* pOld = pRef;
        pRef = 0;
        pOld->v04();
    }
    signed char bFound = (signed char)pMgr->v2c(nA, nB, (void**)&pRef);
    if (bFound) {
        int32_t nX = 0;
        if (pRef != 0) {
            cProperty_s00d3a710* pProp;
            if (pRef->v24(0x22e7847, &pProp) && pProp->mnType == 9) {
                int32_t* pVal = pProp->GetInt();
                nX = *pVal;
            }
        }
        int32_t nY = 0;
        if (pRef != 0) {
            cProperty_s00d3a710* pProp;
            if (pRef->v24(0x22e785c, &pProp) && pProp->mnType == 9) {
                int32_t* pVal = pProp->GetInt();
                nY = *pVal;
            }
        }
        if (nX > 0) {
            nRet = (nY <= 0) ? 4 : 2;
        } else if (nY > 0)
            nRet = 1;
    }
    if (pRef != 0)
        pRef->v04();
    return nRet;
}

enum { kHitSphereNoun = 0x2e72cae, kUFONoun = 0x18ebadc };
struct cPickedModelRay {              // what the model world hands a pick filter
    SP::cMWModel* mpModel;            // +0x00
    int32_t       mnField4;           // +0x04
    Vector3       mStart;             // +0x08
    Vector3       mEnd;               // +0x14
};
struct cPickedHitSphere {
    uint8_t mPad000[0x24c];
    void*   mpOwner;                  // +0x24c
};
// The stores go through a volatile view: retail finishes them before it reads the creature's instance again.
static __forceinline void StoreDirection(volatile Vector3& to, const Vector3& from)
{
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}

// @ 0x00d39070
// Keeps a picked model unless it is a creature whose animated parts the ray misses, or the hit sphere of a UFO.
bool __cdecl CRGFilterPickedObjectCallback(cPickedModelRay* pPick)
{
    EA::COM::IUnknown32* pAttachment = pPick->mpModel->mAttachment;
    if (pAttachment != 0) {
        void* pNoun = pAttachment->AsInterface((EA::COM::InterfaceId)0x17f243b);
        if (pNoun != 0) {
            if (NounType_s00d3a0d0(pNoun) == kCreatureAnimalNoun && pPick->mpModel->mID != kHitSphereNoun) {
                cPickedCreatureAnim* pAnim = CreatureAnim((SP::cSPCreatureBase*)pNoun);
                if (pAnim != 0 && pAnim->mpInstance != 0) {
                    uint32_t nPart = 0;
                    Vector3 start = pPick->mStart;
                    Vector3 dir = Vector3(pPick->mEnd - pPick->mStart);
                    Vector3 unit;
                    StoreDirection(dir, *(const Vector3*)::SP::normalized_safe((RwVector3*)&unit, (const RwVector3*)&dir));
                    RC::Owner* pInstance = *(RC::Owner* volatile*)&pAnim->mpInstance;
                    return RayCastParts(&start.x, &dir.x, pInstance, &nPart, 0, 0, 0, 0);
                }
            }
            if (NounType_s00d3a0d0(pNoun) == kHitSphereNoun) {
                void* pOwner = ((cPickedHitSphere*)pNoun)->mpOwner;
                if (pOwner != 0 && NounType_s00d3a0d0(pOwner) == kUFONoun)
                    return false;
            }
        }
    }
    return true;
}

// @ 0x00d3a7f0
namespace port_00d39010 { struct Window_s00d39010; void SetWindowEnabled(Window_s00d39010*, bool); }                     // 0x00d39010
void* __stdcall FUN_00b3d240(int a);                // 0x00b3d240 (RegisterThing)
void  __fastcall FUN_00b33ce0(void* pObj);          // 0x00b33ce0 (SetThingA)
void  __fastcall FUN_00b33cf0(void* pObj);          // 0x00b33cf0 (SetThingB)
__forceinline void* FUN_00b3d3c0() { return ::SP::ObstacleManager(); }  // 0x00b3d3c0 (GetThing)
__forceinline void FUN_00b72880(void* pObj) { ((::cFlagObject*)pObj)->ClearFlag2(); }  // 0x00b72880 (InstallThing)

bool __cdecl RegisterCreatureModeModule()
{
    ((::SScenario_s00b3_3ce0*)::SP::GameViewManager())->B33CE0((int)(void*)::port_00d39010::SetWindowEnabled);
    ((::SScenario_s00b3_3cf0*)::SP::GameViewManager())->B33CF0((int)(void*)::CRGFilterPickedObjectCallback);
    FUN_00b72880(FUN_00b3d3c0());
    return true;
}

// @ 0x00d3a830
inline CachedObject*& WorldCached() { return GetModeWorld()->mpCached; }
inline ResourceFactory*& WorldFactory() { return GetModeWorld()->mpFactory; }
template <class T> inline void** ResetForOutput(T*& ref)
{
    T* old = ref;
    if (old != 0)
    {
        ref = 0;
        old->Release();
    }
    return (void**)&ref;
}
// @ 0x00d3a830
void StopModeResources()
{
    if (WorldCached() != 0)
        WorldCached()->Stop(1);

    cAvatar_s00d3_a830* av = (cAvatar_s00d3_a830*)SP::NounManager()->GetAvatar();
    if (((cAvatarExtra*)av->mpExtra_b20)->mnFlag618 == 0)
    {
        cCreatureModeStrategy_s00d3_a830* self = spInstance_cCreatureModeStrategy;
        if (self->mpTexturePreload == 0)
        {
            if (WorldFactory()->Get(0xa096a243, 0, ResetForOutput(self->mpTexturePreload)))
                self->mpTexturePreload->Set(0);
        }
        WorldFactory()->Get(0x84665696, 0, ResetForOutput(WorldCached()));
    }
    else
    {
        WorldFactory()->Get(0x4cab5702, 0, ResetForOutput(WorldCached()));
    }
    WorldCached()->Set(0);
}

// @ 0x00d3a960
__forceinline CachedObject*& Cached() { return GetModeWorld()->mpCached; }
__forceinline ResourceFactory*& Factory() { return GetModeWorld()->mpFactory; }
void ResetModeResources()
{
    cCreatureModeStrategy_s00d3_a830* self = spInstance_cCreatureModeStrategy;
    if (self->mpTexturePreload != 0)
    {
        self->mpTexturePreload->Stop(1);
        cTexturePreload* old = self->mpTexturePreload;
        if (old != 0)
        {
            self->mpTexturePreload = 0;
            old->Release();
        }
    }

    if (Cached() == 0)
        return;

    if (Cached()->IsActive())   // vtable +0x10
    {
        Cached()->Stop(1);
        ResourceFactory*& fr = Factory();
        ResourceFactory* factory = fr;
        CachedObject*& cref = Cached();
        CachedObject* cached = cref;
        if (cached != 0)
        {
            cref = 0;
            cached->Release();
        }
        factory->Get(0x4cab5702, 0, (void**)&cref);
        Cached()->Set(0);
        return;
    }
    ResourceFactory*& fr = Factory();
    ResourceFactory* factory = fr;
    CachedObject*& cref = Cached();
    CachedObject* cached = cref;
    if (cached != 0)
    {
        cref = 0;
        cached->Release();
    }
    factory->Get(0x4cab5702, 0, (void**)&cref);
}

struct cAvatar_00d3aa70 {                          // the avatar, as this function uses it
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual int GetCreatureKind();                 // +0xd8
    char mPad004[0xc0 - 0x4];
    char mSpatial[4];                              // +0xc0
    const SP::cSpatialObject& Spatial() const { return *(const SP::cSpatialObject*)mSpatial; }
};
struct MatrixRow { float x, y, z; };
struct MatrixRows { MatrixRow row[3]; MatrixRows() {} };
struct MatrixHandle { const MatrixRows* mpMatrix; };
MatrixRows& __cdecl FUN_006ba620(MatrixRows& dst, MatrixHandle other);   // 0x006ba620, dst = dst * other
namespace CreatureEffect {
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
struct Frame {
    cSPVector3 axis;
    RwMatrix33 rotation;
    Frame() {}
};
__forceinline float Sqrt(float x) { return (float)sqrt((double)x); }
__forceinline float LengthSquared(const cSPVector3& v) { return v.y * v.y + v.x * v.x + v.z * v.z; }
__forceinline float LengthSquaredYZX(const cSPVector3& v) { float s = v.y * v.y; s += v.z * v.z; s += v.x * v.x; return s; }
__forceinline cSPVector3 Times(const cSPVector3& v, const float& s) { return cSPVector3(s * v.x, s * v.y, s * v.z); }
__forceinline cSPVector3 Scaled(cSPVector3 v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
__forceinline cSPVector3 ScaledXZY(const cSPVector3& v, float s) { cSPVector3 r; r.x = v.x * s; r.z = v.z * s; r.y = v.y * s; return r; }
__forceinline cSPVector3 ScaledCopy(const cSPVector3& v, float s) { cSPVector3 r(v); r.x *= s; r.y *= s; r.z *= s; return r; }
__forceinline cSPVector3 Normalized(const cSPVector3& v) { return Times(v, 1.0f / Sqrt(LengthSquaredYZX(v) + 1e-8f)); }
__forceinline cSPVector3 Minus(cSPVector3 a, const cSPVector3& b) { cSPVector3 r(a); r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
__forceinline cSPVector3 Negated(const cSPVector3& a) { return cSPVector3(-a.x, -a.y, -a.z); }
__forceinline void Add(cSPVector3& a, const cSPVector3& b) { a.x += b.x; a.z += b.z; a.y += b.y; }
__forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
__forceinline void Cross(cSPVector3& r, const cSPVector3& a, const cSPVector3& b)
{
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
}
__forceinline bool Differ(const cSPVector3& a, const RwVector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
__forceinline float ClampToUnit(const float& x) { return SseClamp(x, -1.0f, 1.0f); }
__forceinline void Multiply(RwMatrix33& dst, const RwMatrix33& by)
{
    MatrixHandle other;
    other.mpMatrix = (const MatrixRows*)&by;
    FUN_006ba620((MatrixRows&)dst, other);
}
}

// @ 0x00d3aa70
// Keeps the creature game's effect half a body height above the avatar, turned towards the camera.
void HandleSimulationUpdate()
{
    using namespace CreatureEffect;
    cCreatureModeStrategy_s00d3_a830* const self = spInstance_cCreatureModeStrategy;
    if (self->mpTexturePreload == 0)
        return;

    cAvatar_00d3aa70* __restrict const avatar = (cAvatar_00d3aa70*)SP::NounManager()->GetAvatar();
    const cSPVector3& feet = *(const cSPVector3*)((CCM_s00c0_ddb0*)avatar)->e580();
    cSPVector3 position(feet.x, feet.y, feet.z);
    const cSPVector3 up = Normalized(position);
    const SP::cSpatialObject& spatial = avatar->Spatial();
    const cSPVector3* const extents = (const cSPVector3*)&spatial.GetLocalExtents();
    const cSPVector3 size(extents[1].x - extents[0].x, extents[1].y - extents[0].y, extents[1].z - extents[0].z);
    const float& height = size.z;
    const cSPVector3 body = Scaled(up, height);
    const cSPVector3 lift = ScaledXZY(body, 0.5f);
    Add(position, lift);

    const cSPVector3& camera = *(const cSPVector3*)&gPlanetFocusX;
    cSPVector3 direction = Minus(camera, position);
    {
        const cSPVector3 unit = ScaledCopy(direction, 1.0f / (1.5258789e-05f + Sqrt(LengthSquared(direction))));
        (RwVector3&)direction = unit;
    }
    if (!Differ(direction, *(const RwVector3*)&g_fUnlockX))
        return;

    const rw::math::fpu::QuaternionTemplate<float, 0>& orientation = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&spatial.GetOrientation();
    Frame frame;
    ::SP::Matrix3FromQuaternion(&frame.rotation, orientation);
    const SP::cPropertyList* const properties = (const SP::cPropertyList*)self->mpCreaturePropList;
    const cSPVector3 back = Negated(direction);
    Cross(frame.axis, up, back);
    float cosine = Dot(direction, up);
    const float limit = SP::GetPropertyFloat(properties, 0xc1fe457d, 0.7f);
    if (limit > cosine) {
        const float angle = -((float)acos((double)ClampToUnit(cosine - limit)) - 1.5707964f);
        RwMatrix33 turned;
        RwMatrix33 turn;
        ((cTransform3_s00d39800*)&turn)->Assign(((const RwMatrix33* (__cdecl*)(RwMatrix33*, const cSPVector3*, float))Matrix33FromAxisAngle)(&turned, &frame.axis, angle));
        Multiply(frame.rotation, turn);
    }

    EA::Swarm::cTransform transform;
    transform.SetRotation(frame.rotation);
    transform.SetTranslation(position);
    transform.mScale = FUN_00c0b440(avatar->GetCreatureKind());
    EA::Swarm::cIVisualEffect* const effect = (EA::Swarm::cIVisualEffect*)self->mpTexturePreload;
    ++transform.mModificationCount;
    effect->SetSourceTransform(transform);
}

struct il2c_vc0_s00d3aea0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
extern "C" unsigned char g_0169e294[];
struct C_00b1fdb0_s00d3aea0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
// @ 0x00d3aea0
void SkipToGame()
{
    int v_l24[6];
    (v_l24[0]) = ((int)((C_00b1fdb0_s00d3aea0*)FUN_00b3d300())->FUN_00b1fdb0());
    (v_l24[1]) = 0;
    (v_l24[2]) = 0;
    int t1011 = (int)(*(int*)g_0169e294);
    int t1012 = *(int*)((char*)t1011 + 188);
    int t1013 = *(int*)((char*)t1011 + 192);
    if (t1012 != t1013) {
        do {
            ((il2c_vc0_s00d3aea0*)*(int*)t1012)->s6(1395996125, ((int)&v_l24));
            t1012 = t1012 + 4;
        } while (t1012 != t1013);
    }
}

struct cModeBroadcast { uint32_t mValues[3]; uint32_t mPad0c[3]; cModeBroadcast() { mValues[0] = 0; mValues[1] = 0; mValues[2] = 0; } };
struct cAvatarMode_00d3af00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void SetModePlaying(int a, int b, int c);   // +0x84
};
// @ 0x00d3af00
void cCreatureModeStrategy_s00d3_a830::SwitchToMode(int mode)
{
    if (mGameMode == mode)
        return;
    switch (mode) {
    case 0: {
        cModeBroadcast ev;
        for (cScenarioEntry** it = mScenariosBegin, ** end = mScenariosEnd; it != end; ++it) (*it)->HandleEvent(0xd3353633, &ev);
        cAvatarMode_00d3af00* avatar = (cAvatarMode_00d3af00*)SP::NounManager()->GetAvatar();
        if (avatar)
            avatar->SetModePlaying(0, 0, 0);
        if (mpInputStrategy) {
            mpInputStrategy->SetInputPriorityStrategy(0);
            mpInputStrategy->mbFlag54 = true;
        }
        break;
    }
    case 1:
        mpInputStrategy->SetInputPriorityStrategy(1);
        break;
    case 4:
        mpInputStrategy->mbFlag54 = true;
        break;
    }
    mGameMode = mode;
}

struct il2c_vc0_s00d3aff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16();
    virtual int s17(int, int);
};
struct il2c_vc1_s00d3aff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual void s6(int, int);
};
struct il2c_vc2_s00d3aff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual bool s19(int, int);
};
// @ 0x00d3aff0
bool cCreatureModeStrategy_s00d3_a830::OnKeyDown(int key, int state)
{
    bool t1018;
    unsigned char t1020;
    int v_l24[6];
    int t1004 = (int)this;
    if ((unsigned char)((int)((il2c_vc0_s00d3aff0*)(int)SP::GameInputManager())->s17((int)key, (int)state)) != (unsigned char)0) {
        t1018 = true;
        return t1018;
    }
    switch ((unsigned int)((int)(state))) {
      case 2:
        t1020 = (unsigned char)((int)key == 17);
        do {
            break;
          case 4:
            t1020 = (unsigned char)((int)key == 18);
            break;
          case 1:
            t1020 = (unsigned char)((int)key == 16);
        } while (0);
        if (t1020 == 0) {
            break;
        }
      case 0:
        if ((unsigned char)(int)VerbTray_HandleKeyPress((int)key) != 0) {
            t1018 = true;
            return t1018;
        }
    }
    if ((int)state == 0) {
        if ((int)key == 27) {
            (v_l24[0]) = (int)state;
            (v_l24[1]) = (int)state;
            (v_l24[2]) = (int)state;
            int t1024 = *(int*)&mScenariosBegin;
            int t1025 = *(int*)&mScenariosEnd;
            if (t1024 != t1025) {
                do {
                    ((il2c_vc1_s00d3aff0*)*(int*)t1024)->s6((int)((-751487438)), ((int)&v_l24));
                    t1024 = t1024 + 4;
                } while (t1024 != t1025);
            }
        }
    }
    return (bool)((unsigned char)((bool)((il2c_vc2_s00d3aff0*)(int)SP::GameInputManager())->s19((int)key, (int)state)));
}

struct VisiblePoint : Vec3 {
    VisiblePoint(float a, float b, float c) { x = a; y = b; z = c; }
};
static __forceinline float PointLength(const Vec3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float PointDot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline VisiblePoint PointNormal(const Vec3& v)
{
    const float s = 1.0f / PointLength(v);
    return VisiblePoint(v.x * s, v.y * s, v.z * s);
}
static __forceinline VisiblePoint DirectionOf(const Vec3& v)
{
    float square = v.y * v.y + v.z * v.z;
    square += v.x * v.x;
    const float s = 1.0f / sqrtf(square);
    return VisiblePoint(v.x * s, v.y * s, v.z * s);
}
struct ArcPosition_s00d3b0c0 {          // the planet model; returns the point it writes
    typedef Vec3* (ArcPosition_s00d3b0c0::*Arc)(Vec3* out, const Vec3* from, const Vec3* to, float distance);
    __forceinline Vec3* ArcPosition(Vec3* out, const Vec3* from, const Vec3* to, float distance)
    {
        return (this->*(Arc)&cPlanetModel_s00b8_15a0::FUN_00b81c80)(out, from, to, distance);   // 0x00b81c80
    }
};
// @ 0x00d3b0c0
Vec3* cCreatureModeStrategy_s00d3_a830::CalcVisiblePosition(Vec3* __restrict out, const Vec3* in, float maxDistance)
{
    out->x = in->x;
    out->y = in->y;
    out->z = in->z;
    if (cAvatar_s00d3_a830* const avatar = (cAvatar_s00d3_a830*)SP::NounManager()->GetAvatar()) {
        cPlanetModel_s00b8_15a0* const planet = (cPlanetModel_s00b8_15a0*)::SP::PlanetModel();
        const Vec3& position = *(const Vec3*)((cSpatialThing*)&avatar->mpThing_c0)->GetUpVector();
        const float radius = PointLength(position);
        const VisiblePoint up = PointNormal(position);
        const VisiblePoint to = DirectionOf(*in);
        const float angle = acosf(PointDot(up, to));
        const float distance = maxDistance > 1.5258789e-05f ? maxDistance : GetPropertyFloat(mpCreaturePropList, 0x58cc10b4, 30.0f);
        const double visible = acosf(radius / (radius + distance));
        if (angle > visible) {
            Vec3 arc;
            *out = *((ArcPosition_s00d3b0c0*)planet)->ArcPosition(&arc, &position, in, visible * radius);
        }
    }
    return out;
}

// @ 0x00d3b320
void __stdcall ScenarioDestroy(RefPair* begin, RefPair* end)
{
    for (; begin < end; ++begin)
    {
        RefObj* extra = (RefObj*)begin->mpExtra;
        if (extra != 0)
            extra->Slot3(0);
        extra = (RefObj*)begin->mpExtra;
        if (extra != 0)
            extra->Slot1();
        RefObj* obj = (RefObj*)begin->mpObject;
        if (obj != 0)
            obj->Slot1();
    }
}

// @ 0x00d3b370
void RbtreeMap::DoNukeSubtree(RbtNode* node)
{
    if (node == 0)
        return;
    do
    {
        DoNukeSubtree(node->mpLeft);
        RbtNode* right = node->mpRight;
        if (node >= mpPoolBegin && node < mpPoolEnd)
        {
            node->mpLeft = mpFreeList;
            mpFreeList = node;
        }
        else
        {
            operator_delete_array(node);
        }
        node = right;
    } while (node != 0);
}

// @ 0x00d3b3c0
extern "C" void** CopyRefs_00d3b3c0(void** begin, void** end, void** out) throw(...)
{
    while (begin != end)
    {
        void* src = *begin;
        void* old = *out;
        if (src != old)
        {
            if (src != 0)
                ++((RefObj*)src)->mnRef;
            *out = src;
            if (old != 0)
            {
                RefObj* ro = (RefObj*)old;
                int c = --ro->mnRef;
                ro->mnRef = c;
                if (c == 0)
                {
                    ro->mnRef = 1;
                    _ReadWriteBarrier();
                    ro->Slot0(1);
                }
            }
        }
        ++begin;
        ++out;
    }
    return out;
}

// @ 0x00d3b430
void HeapMake(SortEntry* begin, SortEntry* end, int cmp)
{
    int n = (int)(end - begin);
    if (n < 2)
        return;
    {
        int hole = ((n - 2) >> 1) + 1;
        SortEntry* p = begin + hole;
        do
        {
            --p;
            --hole;
            void* value = p->mpObject;
            int   key = p->mnKey;
            SiftDown((int*)begin, hole, n, hole, (int)value, key, cmp);
        } while (hole != 0);
    }
}

// @ 0x00d3b480


extern "C" int __cdecl FUN_00d3b480(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    int t1008;
    int t1009;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1021;
    t1001 = (int)((int)(a8));
    t1003 = (int)((int)(a4));
    t1004 = (int)(t1001);
    t1005 = (int)(t1004 - t1003);
    t1006 = (int)(t1005 >> (int)3);
    if (t1006 > (int)1) {
        t1008 = (int)((int)8);
        t1009 = (int)(t1001 + (int)(-8));
        t1011 = (int)(t1008 - t1003);
        do {
            t1012 = (int)(*(int*)((char*)(t1003)));
            t1013 = (int)(*(int*)((char*)(t1009)));
            t1014 = (int)(*(int*)((char*)(t1009) + 4));
            *(int*)((char*)(t1009)) = (int)(t1012);
            t1015 = (int)(*(int*)((char*)(t1003) + 4));
            *(int*)((char*)(t1009) + 4) = (int)(t1015);
            t1016 = (int)((int)(a12));
            t1017 = (int)(t1006 - (int)1);
            SiftDown((int*)(t1003), (int)0, t1017, (int)0, t1013, t1014, t1016);
            t1009 = (int)(t1009 - (int)8);
            t1021 = (int)(t1011 + t1009);
            t1006 = (int)(t1021 >> (int)3);
        } while (t1006 > (int)1);
    }
    return (int)(t1006);
}

// @ 0x00d3b4e0
void* cContentValidationSummarizer::ScalarDeletingDestructor(unsigned int flags)
{
    *(void* volatile*)this = (void*)&vtbl_cContentValidationSummarizer_0147abec;
    _ReadWriteBarrier();
    if (mpArray != 0 && mpArray[-1] != 0)
        operator_delete_array(mpArray);
    *(void* volatile*)this = (void*)&vtbl_cContentValidationSummarizer_013ec458;
    if (flags & 1)
        operator_delete_array(this);
    return this;
}

// @ 0x00d3b520
void Shuffle(SortEntry* begin, SortEntry* end, RandomLinearCongruential* rng)
{    for (SortEntry* it = begin + 1; it < end; ++it)
    {
        uint32_t idx = rng->RandomUint32Uniform((uint32_t)(it - begin) + 1);
        SortEntry* target = begin + idx;
        SortEntry tmp = *it;
        *it = *target;
        *target = tmp;
    }
}

// @ 0x00d3b5d0
SortEntry* Partition(SortEntry* begin, SortEntry* end, void* value, int key, int cmp)
{    for (;;)
    {
        if (begin->mnKey > key)
        {
            ++begin;
            continue;
        }
        --end;
        while (key > end->mnKey)
            --end;
        if (begin >= end)
            return begin;
        SortEntry tmp = *begin;
        *begin = *end;
        *end = tmp;
        ++begin;
    }}

// @ 0x00d3b620
void QuickSort(SortEntry* begin, SortEntry* mid, SortEntry* end, SortCompare cmp)
{
    HeapMake(begin, mid, cmp.v);
    int c = cmp.v;
    for (SortEntry* p = mid; p < end; ++p)
    {
        if (p->mnKey > begin->mnKey)
        {
            SortEntry tmp = *p;
            *p = *begin;
            SiftDown((int*)begin, 0, (int)(mid - begin), 0, (int)tmp.mpObject, tmp.mnKey, c);
        }
    }
    HeapSort(begin, mid, c);
}

struct MaskKeyVec { uint64_t* mpBegin; uint64_t* mpEnd; uint64_t* mpCapacity; uint32_t mAllocator[2];
    MaskKeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~MaskKeyVec() { if (mpBegin != 0 && ((int*)mpBegin)[-1] != 0) operator_delete_array(mpBegin); }
    __forceinline void reserve(uint32_t n) { ((VecBits*)this)->reserve(n); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
};
class cPropertyMap { public:
    void CollectKeys(MaskKeyVec* out, uint32_t type);           // 0x00596fc0
    void Erase(uint64_t key);                                   // 0x00596d70
};
class cPropertyMaskStrategy { public:
    __forceinline int  GetPropertyMask(uint32_t instance, uint32_t group) { return ((int (__thiscall*)(void*, unsigned int, unsigned int))&::ResolveCreatureModeStrategy)(this, instance, group); }    // 0x00d3a710
    void RemoveByMask(cPropertyMap* map, uint32_t mask);
};
// @ 0x00d3b690
void cPropertyMaskStrategy::RemoveByMask(cPropertyMap* map, uint32_t mask)
{
    MaskKeyVec keys;
    keys.reserve(0x20);
    map->CollectKeys(&keys, 0x887c91bb);
    uint32_t count = keys.size();
    for (uint32_t i = 0; i < count; ++i) {
        const uint64_t& key = keys.mpBegin[i]; uint32_t low = (uint32_t)key; uint32_t high = (uint32_t)(key >> 32);
        if (low == 0x32ac9620 || low == 0x3a3c49a5 || low == 0xfe534766)
            continue;
        if (mask & GetPropertyMask(low, high))
            map->Erase(key);
    }
}

// @ 0x00d3b7c0
void HeapSortIntro(SortEntry* begin, SortEntry* end, int depth, int cmp)
{
    while ((((int)((char*)end - (char*)begin)) & -8) > 0xe0)
    {
        if (depth <= 0)
            break;

        int   iVar1 = begin->mnKey;
        int   n = (int)(end - begin);
        SortEntry* mid = begin + n / 2;
        int   iVar7 = mid->mnKey;
        int   iVar2 = iVar7;
        SortEntry* puVar3 = mid;
        SortEntry* puVar6 = begin;
        if (iVar7 < iVar1)
        {
            iVar2 = iVar1;
            puVar3 = begin;
            puVar6 = mid;
            iVar1 = iVar7;
        }
        if (iVar1 <= (end - 1)->mnKey)
        {
            puVar6 = puVar3;
            if ((end - 1)->mnKey < iVar2)
                puVar6 = end - 1;
        }
        SortEntry* pivot = puVar6;

        SortEntry* pos = Partition(begin, end, pivot->mpObject, pivot->mnKey, cmp);
        --depth;
        HeapSortIntro(pos, end, depth, cmp);
        end = pos;
    }
    if (depth == 0)
        { SortCompare c = { cmp }; QuickSort(begin, end, end, c); }
}

extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00d3b880
void cMapBase::InsertNode(void** out, void* parent, const Key* key, char allowDup)
{
    int t1011;
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)out;
    char* __restrict rp_a8 = (char*)parent;
    int t16 = (int)key;
    do {
        if (allowDup == 0) {
            if ((int)parent != ((int)this + 4)) {
                if ((unsigned __int64)*(__int64*)t16 >= (unsigned __int64)*(__int64*)(rp_a8 + 16)) {
                    t1011 = 1;
                    break;
                }
            }
        }
        t1011 = 0;
    } while (0);
    int t1012 = *(int*)(rp_self + 24);
    if (t1012 != 0) {
        *(int*)(rp_self + 24) = *(int*)t1012;
    } else {
        int t1014 = *(int*)(rp_self + 40);
        int t1015 = (int)FUN_00f473a0(t1014, g_013f09b4, 0, 0, (unsigned int)((int)(*(unsigned char(*)[1])&g_013ebb38)), 209);
        t1012 = t1015;
    }
    int t1018 = t1012 + 16;
    if (t1018 != 0) {
        *(int*)t1018 = *(int*)t16;
        t16 = *(int*)((char*)t16 + 4);
        *(int*)((char*)t1018 + 4) = t16;
    }
    RBTreeInsert_009216a0((void*)t1012, (void*)parent, (void*)((int)this + 4), (int)t1011);
    *(int*)(rp_self + 20) += 1;
    *(int*)rp_a4 = t1012;
}

// Three more instances of EASTL's rbtree unique insert (DoInsertValue(value, true_type)), keyed by a
// 64-bit offset; the same code as the hole table's at 0x006bf2c0. Each tree inserts through its own
// DoInsertValueImpl, defined under the names below.
namespace eastl {
struct rbtree_node_base;
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);   // 0x009215c0
}
struct CacheKeyMap { void Insert(void** out, char* pos, unsigned* key, char flag); };   // 0x006b04a0
struct Tree { void* insertAt(void** out, void* hint, unsigned int* key, int flag); };    // 0x00a08b00

struct HoleValue_s006b0670 {
    unsigned __int64 mOffset;   // +0x00 (sorted key)
    uint32_t mA;                // +0x08
    uint32_t mB;                // +0x0c
};
struct HoleNodeBase_s006b0670 {
    HoleNodeBase_s006b0670* mpNodeRight;    // +0x00
    HoleNodeBase_s006b0670* mpNodeLeft;     // +0x04
    HoleNodeBase_s006b0670* mpNodeParent;   // +0x08
    unsigned char mColor;                   // +0x0c
};
struct HoleNode_s006b0670 : HoleNodeBase_s006b0670 {
    HoleValue_s006b0670 mValue;             // +0x10
};
struct HoleIter_s006b0670 {
    HoleNode_s006b0670* mpNode;
    HoleIter_s006b0670() : mpNode(0) {}
    HoleIter_s006b0670(HoleNode_s006b0670* p) : mpNode(p) {}
};
struct HolePairIB_s006b0670 {
    HoleIter_s006b0670 first;
    bool second;
    HolePairIB_s006b0670(const HoleIter_s006b0670& f, bool s) : first(f), second(s) {}
};
struct true_type_s006b0670 {};

// Owner tags: which tree the instance belongs to.
struct ResourceCacheTree;
struct CreatureAnimTree;
struct CreatureModeTree;

template <typename Owner>
struct HoleTree_s006b0670 {
    int mCompare;                      // +0x00
    HoleNodeBase_s006b0670 mAnchor;    // +0x04
    uint32_t mnSize;                   // +0x14
    void* mAllocator;                  // +0x18

    HoleIter_s006b0670 DoInsertValueImpl(HoleNodeBase_s006b0670* pNodeParent, const HoleValue_s006b0670& value,
                                         bool bForceToLeft);
    HolePairIB_s006b0670 DoInsertValue(const HoleValue_s006b0670& value, true_type_s006b0670);
};

template <>
__forceinline HoleIter_s006b0670 HoleTree_s006b0670<ResourceCacheTree>::DoInsertValueImpl(
    HoleNodeBase_s006b0670* pNodeParent, const HoleValue_s006b0670& value, bool bForceToLeft)
{
    typedef void (CacheKeyMap::*Fn)(HoleNode_s006b0670**, HoleNodeBase_s006b0670*, const HoleValue_s006b0670&, bool);
    Fn fn = reinterpret_cast<Fn>(&CacheKeyMap::Insert);
    HoleNode_s006b0670* pNode;
    (reinterpret_cast<CacheKeyMap*>(this)->*fn)(&pNode, pNodeParent, value, bForceToLeft);
    return HoleIter_s006b0670(pNode);
}

template <>
__forceinline HoleIter_s006b0670 HoleTree_s006b0670<CreatureAnimTree>::DoInsertValueImpl(
    HoleNodeBase_s006b0670* pNodeParent, const HoleValue_s006b0670& value, bool bForceToLeft)
{
    typedef void (Tree::*Fn)(HoleNode_s006b0670**, HoleNodeBase_s006b0670*, const HoleValue_s006b0670&, bool);
    Fn fn = reinterpret_cast<Fn>(&Tree::insertAt);
    HoleNode_s006b0670* pNode;
    (reinterpret_cast<Tree*>(this)->*fn)(&pNode, pNodeParent, value, bForceToLeft);
    return HoleIter_s006b0670(pNode);
}

template <>
__forceinline HoleIter_s006b0670 HoleTree_s006b0670<CreatureModeTree>::DoInsertValueImpl(
    HoleNodeBase_s006b0670* pNodeParent, const HoleValue_s006b0670& value, bool bForceToLeft)
{
    typedef void (cMapBase::*Fn)(HoleNode_s006b0670**, HoleNodeBase_s006b0670*, const HoleValue_s006b0670&, bool);
    Fn fn = reinterpret_cast<Fn>(&cMapBase::InsertNode);
    HoleNode_s006b0670* pNode;
    (reinterpret_cast<cMapBase*>(this)->*fn)(&pNode, pNodeParent, value, bForceToLeft);
    return HoleIter_s006b0670(pNode);
}

// @ 0x006b0670
// @ 0x00a09420
// @ 0x00d3bcc0
template <typename Owner>
HolePairIB_s006b0670 HoleTree_s006b0670<Owner>::DoInsertValue(const HoleValue_s006b0670& value, true_type_s006b0670)
{
    HoleNode_s006b0670* pCurrent    = (HoleNode_s006b0670*)mAnchor.mpNodeParent;
    HoleNode_s006b0670* pLowerBound = (HoleNode_s006b0670*)&mAnchor;
    HoleNode_s006b0670* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = (value.mOffset < pCurrent->mValue.mOffset);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (HoleNode_s006b0670*)pCurrent->mpNodeLeft;
        else
            pCurrent = (HoleNode_s006b0670*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (HoleNode_s006b0670*)mAnchor.mpNodeLeft) {
            pLowerBound = (HoleNode_s006b0670*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
        } else {
            const HoleIter_s006b0670 itResult(DoInsertValueImpl(pLowerBound, value, false));
            return HolePairIB_s006b0670(itResult, true);
        }
    }

    if (pLowerBound->mValue.mOffset < value.mOffset) {
        const HoleIter_s006b0670 itResult(DoInsertValueImpl(pParent, value, false));
        return HolePairIB_s006b0670(itResult, true);
    }

    return HolePairIB_s006b0670(HoleIter_s006b0670(pLowerBound), false);
}

template struct HoleTree_s006b0670<ResourceCacheTree>;
template struct HoleTree_s006b0670<CreatureAnimTree>;
template struct HoleTree_s006b0670<CreatureModeTree>;

// @ 0x00d3b920
cSPVector3_s00d3_b920** FUN_00d3b920(cSPVector3_s00d3_b920** cursor, cSPVectorRange range, cSPVector3_s00d3_b920* out)
{    *cursor = out;
    while (range.mpFirst != range.mpLast) {
        cSPVector3_s00d3_b920* dst = *cursor;
        if (dst) {
            cSPVector3_s00d3_b920* src = range.mpFirst;
            dst->mX = src->mX;
            dst->mStore.CopyFrom(src->mStore);
        }
        *cursor = *cursor + 1;
        range.mpFirst = range.mpFirst + 1;
    }
    return cursor;}

// @ 0x00d3b970
void FUN_00d3b970(cSPVector3_s00d3_b920* dst, u32 count, const cSPVector3_s00d3_b920* src)
{
    cSPVector3_s00d3_b920* p = dst;
    while (0 < count) {
        if (p) {
            p->mX = src->mX;
            p->mStore.CopyFrom(src->mStore);
        }
        --count;
        ++p;
    }
}

// @ 0x00d3b9b0
cCreatureModeStrategyObject::cCreatureModeStrategyObject()
    : mpField024(0)
    , mEnterEditorSafetyTimer()
    , mbField048(false)
    , mbField049(false)
    , mEvoPoints()
    , mEditorResult()
    , mInputStrategy()
    , mDisplayStrategy()
    , mbField06c(false)
    , mMessageRegistration()
    , mFrameStopwatch(0, false)
    , mLoadingState()
    , mGameMode(0)
    , mCreaturePropList()
    , mCreatureVerbPropList()
    , mScenarios()
    , mCreatureMissionManager()
    , mTexturePreload()
    , mField0d8()
    , mbHatchPending(false)
    , mbFirstLoad(true)
    , mbSkipHatch(false)
    , mSimulatorsRegistered(1)
    , mbShowTutorial(false)
    , mbTutorialFromIntro(false)
    , mbField0e6(false)
{
    gStrategy = (cCreatureModeStrategy_s00d3_b920*)this;
}

// @ 0x00d3bb10
void cCreatureModeStrategy_s00d3_b920::dtor()
{
    cGonzagoSubsystemBase* subsystem = (cGonzagoSubsystemBase*)mSubsystem;
    mpVtblMode = (void*)g_vtblCreatureMode;
    mpVtblHandler = (void*)g_vtblCreatureModeHandler;
    void** subVtables = (void**)mSubsystem;
    void** subRefVtable = (void**)(mSubsystem + 4);
    subVtables[0] = (void*)g_vtblCreatureModeGonzago;
    subRefVtable[0] = (void*)g_vtblCreatureModeRefCount;
    if (mpField0d8)
        VT_04_0(mpField0d8);
    if (mpField0d4)
        VT_04_0(mpField0d4);
    if (mpField0d0)
        VT_08_0(mpField0d0);
    ((cVectorBase*)&mpField0bc)->DtorSharedLibVec();
    if (mpField0b8)
        VT_04_0(mpField0b8);
    if (mpField0b4)
        VT_04_0(mpField0b4);
    if (mMessageRegistration != 0) {
        u32 id = mMessageRegistration;
        void* ids = mpMsgIdArray;
        void* handler = mpMsgHandler;
        void* server = mpMsgServer;
        u32 count = mMsgIdCount;
        mMessageRegistration = 0;
        ::EA::Messaging::RemoveHandler((EA::Messaging::Server*)id, (EA::Messaging::IHandler*)ids, (const unsigned int*)handler, (unsigned int)server, count);
    }
    if (mpEditorSession) {
        void* session = mpEditorSession;
        VT_04_0((char*)session + 0x38);
    }
    if (mpCreaturePropList) {
        void* props = mpCreaturePropList;
        VT_08_0((char*)props + 0x3c);
    }
    if (mpCreatureVerbPropList)
        VT_08_0(mpCreatureVerbPropList);
    Vec18Vec* evoPoints = (Vec18Vec*)&mpEvoPointArray;
    ((RangeDtor)FUN_00b95240)(evoPoints, evoPoints->mpBegin, evoPoints->mpEnd);
    if (evoPoints->mpBegin != 0 && *(int*)((char*)evoPoints->mpBegin - 4) != 0)
        operator delete[](evoPoints->mpBegin);
    ((cGonzagoTimerBase*)mEnterEditorSafetyTimer)->dtor();
    subsystem->dtor();
    mpVtblHandler = (void*)g_13eb394;
    mpVtblMode = (void*)g_13eb938;
}

// @ 0x00d3bdb0
void FUN_00d3bdb0(char enable)
{
    if (gModes.mpPreviousAudio != 0) {
        VT_0C_1(gModes.mpPreviousAudio, enable != 0);
        // AutoRefCount reset: reload, clear, then release.
        if (void* const p = gModes.mpPreviousAudio) {
            gModes.mpPreviousAudio = 0;
            VT_04_0(p);
        }
    }
    if (enable != 0 && gModes.mpSoundIds != gModes.mpSoundIdsEnd) {
        const u32 count = (u32)(gModes.mpSoundIdsEnd - gModes.mpSoundIds);
        for (u32 i = 0; i < count; ++i) {
            const u32 id = gModes.mpSoundIds[i];
            void* sys = GetSystemAT();
            if (sys) {
                VT_38_1(sys, 0x347536b);
                VT_40_1(sys, 0x3475385, id);
                VT_40_1(sys, 0x34753a0, 1);
                VT_58_0(sys);
            }
        }
        gModes.ClearSoundIds();
        gModes.mbNeedsSoundFlush = 0;
    }
}

// @ 0x00d3bea0
void FUN_00d3bea0()
{
    if (gModes.mpCurrentAudio != 0) {
        VT_0C_1(gModes.mpCurrentAudio, 1);
        // AutoRefCount reset: reload, clear, then release.
        if (void* const p = gModes.mpCurrentAudio) {
            gModes.mpCurrentAudio = 0;
            VT_04_0(p);
        }
    }
    gModes.mbField024 = 1;
    FUN_00d3bdb0(1);
    gModes.mbField024 = 0;
    gModes.ClearSoundIds();
    gModes.mTime018 = 0.0;
    gModes.mbNeedsSoundFlush = 0;
}

// @ 0x00d3bf30
bool __fastcall FUN_00d3bf30(int self)
{
    u32 i = 0;
    *(u8*)(self + 0x30) = 0;
    void* planet = SP::PlanetModel();                     // SP::PlanetModel()
    void* audio = *(void**)((char*)planet + 0x24);
    u32 count = (u32)(*(u32**)(self + 0xc) - *(u32**)(self + 8));
    if (count > i) {
        do {
            VT_C0_1(audio, *(u32*)(*(u32*)(self + 8) + i * 4));
            ++i;
        } while (i < count);
    }
    u32* begin = *(u32**)(self + 8);
    u32* end = *(u32**)(self + 0xc);
    memcpy(begin, end, (char*)*(u32**)(self + 0xc) - (char*)end);
    *(int*)(self + 0xc) += -(int)(end - begin) * 4;
    *(float*)(self + 0x34) = -1.0f;
    return true;
}

// Picks a set of collectable items the summary still allows: the categories in their shuffled order, the pages of each in
// random order, and a random set of the page.  Returns ~0 when nothing is left.
namespace eastl {
template <typename T> struct fixed_vector_base {
    __declspec(noalias) void DoInsertValue(T* position, const T& value);        // 0x00595870
};
}
namespace port_00d3bfa0 {
typedef unsigned int uint32_t;
typedef unsigned __int64 uint64_t;

// eastl::fixed_vector<uint64_t, 8>
struct PageList {
    uint64_t* mpBegin;
    uint64_t* mpEnd;
    uint64_t* mpCapacity;
    int       mAllocator;
    uint64_t* mpPoolBegin;
    __declspec(align(8)) uint64_t mBuffer[8];
    __forceinline PageList()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 8;
    }
    __forceinline ~PageList()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    __forceinline void push_back(const uint64_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint64_t(value);
        else
            ((eastl::fixed_vector_base<uint64_t>*)this)->DoInsertValue(mpEnd, value);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct PageValue {
    uint32_t first;
    uint64_t second;
    PageValue(const uint32_t& k, const uint64_t& v) : first(k), second(v) {}
};
struct PageNode {
    PageValue mValue;
    PageNode* mpNext;
};
struct PageIter {
    PageNode* mpNode;
    PageNode** mpBucket;
    PageIter() {}
    PageIter(const PageIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    PageIter(PageNode* pNode, PageNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit PageIter(PageNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    PageIter& operator++() { increment(); return *this; }
    PageValue* operator->() const { return &mpNode->mValue; }
    PageValue& operator*() const { return mpNode->mValue; }
    bool operator!=(const PageIter& x) const { return mpNode != x.mpNode; }
};
struct InsertTag {};
struct PageHT {
    struct insert_return_type { PageIter first; bool second; };
    void* mAlloc;
    PageNode** mpBuckets;
    uint32_t mBucketCount;
    PageIter begin()
    {
        PageIter i(mpBuckets);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    PageIter end() { return PageIter(mpBuckets + mBucketCount); }
    insert_return_type DoInsertValue(const PageValue& v, InsertTag t);          // 0x00594e20
    insert_return_type insert(const PageValue& v) { return DoInsertValue(v, InsertTag()); }
    PageNode* DoFindNode(PageNode* pNode, const uint32_t& k)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }
    __forceinline PageIter find(const uint32_t& k)
    {
        const uint32_t n = k % mBucketCount;
        PageNode* const pNode = DoFindNode(mpBuckets[n], k);
        return pNode ? PageIter(pNode, mpBuckets + n) : PageIter(mpBuckets + mBucketCount);
    }
    __forceinline uint64_t& operator[](const uint32_t& k)
    {
        const PageIter it = find(k);
        if (it != end())
            return (*it).second;
        return (*insert(PageValue(k, uint64_t())).first).second;
    }
};
struct CategoryNode {
    uint32_t key;
    PageHT pages;
};
struct CategoryIter {
    CategoryNode* mpNode;
    CategoryNode** mpBucket;
    explicit CategoryIter(CategoryNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    CategoryNode* operator->() const { return mpNode; }
    bool operator!=(const CategoryIter& x) const { return mpNode != x.mpNode; }
};
struct CategoryMap {
    void* mAlloc;
    CategoryNode** mpBuckets;
    uint32_t mBucketCount;
    CategoryIter find(const uint32_t& k);                                       // 0x00594ee0
    CategoryIter end() { return CategoryIter(mpBuckets + mBucketCount); }
};

// what SP::cCollectableItems::BuildSetSummary finds out about the 16 item sets of one page: a bit for each set
struct PageMasks {
    unsigned short mnAtLevel;       // every item is within the level asked for
    unsigned short mnStarted;       // some items are unlocked and some are not
    unsigned short mnUntouched;     // no item is unlocked yet
    unsigned short mnListed;        // the creature's own resource lists the set
};

static __forceinline int CountBits(uint32_t x)
{
    x = x - ((x >> 1) & 0x55555555);
    x = (x & 0x33333333) + ((x >> 2) & 0x33333333);
    x = (x + (x >> 4)) & 0x0F0F0F0F;
    return (int)((x * 0x01010101) >> 24);
}
static __forceinline uint32_t GetFirstBit(uint32_t x)
{
    if (x) {
        uint32_t n = 1;
        if ((x & 0x0000FFFF) == 0) { n += 16; x >>= 16; }
        if ((x & 0x000000FF) == 0) { n +=  8; x >>=  8; }
        if ((x & 0x0000000F) == 0) { n +=  4; x >>=  4; }
        if ((x & 0x00000003) == 0) { n +=  2; x >>=  2; }
        return n - (x & 1);
    }
    return 32;
}
}  // namespace port_00d3bfa0

// @ 0x00d3bfa0
u64_s00d4_7630 cCreatureModeStrategy_s00d4_7630::FUN_00d3bfa0(cItemMap_s00d4_7630& summary, bool listedOnly, int kind, int level)
{
    using namespace port_00d3bfa0;
    CategoryMap& categories = (CategoryMap&)summary;
    unsigned __int64 result = (unsigned __int64)-1;
    for (unsigned int i = 0, iEnd = (unsigned int)(g_pEntriesEnd - g_pEntries); i < iEnd; ++i) {
        CategoryIter it = categories.find(g_pEntries[i].mId);
        if (it != categories.end()) {
            const unsigned int nCategory = it->key;
            PageHT& pages = it->pages;
            PageList items;
            for (PageIter p = pages.begin(); p != pages.end(); ++p)
                items.push_back(p->first);
            Shuffle((SortEntry*)items.mpBegin, (SortEntry*)items.mpEnd, &::SP::sMathRandom);
            for (int j = 0, jEnd = items.size(); j < jEnd && result == (unsigned __int64)-1; ++j) {
                const unsigned int nPage = (unsigned int)items.mpBegin[j];
                const PageMasks& masks = (const PageMasks&)pages[nPage];
                const unsigned int nListed = masks.mnListed;
                const unsigned int nStarted = masks.mnStarted;
                const unsigned int nUntouched = masks.mnUntouched;
                const unsigned int nAtLevel = level != -1 ? masks.mnAtLevel : 0xffff;
                unsigned int nMask = nAtLevel;
                if (nMask && listedOnly)
                    nMask &= nListed;
                if (nMask) {
                    if (kind == 2)
                        nMask &= nUntouched | nStarted;
                    else if (kind == 1)
                        nMask &= nStarted;
                    else
                        nMask &= nUntouched;
                }
                if (nMask) {
                    const int nCount = CountBits(nMask);
                    unsigned int nBit;
                    if (nCount > 1) {
                        unsigned int bits[16] = { 0 };
                        for (int k = 0; k < nCount; ++k) {
                            bits[k] = GetFirstBit(nMask);
                            nMask &= nMask - 1;
                        }
                        nBit = bits[::SP::sMathRandom.RandomUint32Uniform(nCount)];
                    } else {
                        nBit = GetFirstBit(nMask);
                    }
                    result = ((((unsigned __int64)nCategory << 16) | nPage) << 16) | nBit;
                    break;
                }
            }
        }
    }
    return result;
}

// @ 0x00d3c380
void cCreatureModeStrategy_s00d3_b920::Deactivate()
{
    void* a = CursorManager_0067caf0();
    ((cDeactivateNotifyA*)a)->Notify();
    void* b = FUN_00b3d240(0);
    ((cDeactivateNotifyB*)b)->Notify();
    void* c = FUN_00b3d240(0);
    ((cDeactivateNotifyC*)c)->Notify();
    FUN_00d3bea0();
}

struct MinimapIconState {            // 0x01583344
    u8   mbDirtyA;                   // +0x00
    u8   mbDirtyB;                   // +0x01
    u8   mPad02[2];
    float mField04;                  // +0x04 (0x01583348)
    float mField08;                  // +0x08 (0x0158334c)
    float mField0c;                  // +0x0c (0x01583350)
    u32* mpBegin;                    // +0x10 (0x01583354)
    u32* mpEnd;                      // +0x14 (0x01583358)
    // eastl::vector<uint32_t>::erase(first, last), inlined; clear() is erase(begin, end).
    u32* EraseIcons(u32* first, u32* last)
    {
        memmove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void ClearIcons() { EraseIcons(mpBegin, mpEnd); }
};
extern MinimapIconState gMinimapIconState;           // 0x01583344

// @ 0x00d3c3b0
void FUN_00d3c3b0()
{
    gMinimapIconState.mbDirtyA = 1;
    gMinimapIconState.mbDirtyB = 1;
    gMinimapIconState.mField04 = 0.0f;
    gMinimapIconState.mField08 = 0.0f;
    gMinimapIconState.mField0c = 0.0f;
    gMinimapIconState.ClearIcons();
    if (g_minimap != 0) {
        g_minimap->RemoveAllIcons();
        g_minimap->SetMode(4);
    }
}

struct cLayoutStub;
struct cLayoutHolderStub { cLayoutStub* FUN_0093b6c0(); };                    // 0x0093b6c0
struct cUIRootStub { char pad00[0x58]; cLayoutHolderStub* mpHolder58; };
struct cUIOwnerStub { char pad00[0x68]; EA::AutoRefCount<cUIRootStub> mpUi68; };
struct cMinimapAllocStub { cMinimapWin* FUN_00e0fc90(int w, int h, const Vec3* b, const Vec3* a, float f, int n); };   // 0x00e0fc90 (pops 24)

char g_147acf0[] = "UI/CRG_Minimap";                              // 0x0147acf0 "UI/CRG_Minimap"

// @ 0x00d3c430
// Builds the minimap window inside its frame and puts the planet's name on the name banner.
void FUN_00d3c430()
{
    cLayoutStub* layout = ((cUIOwnerStub*)gStrategy)->mpUi68->mpHolder58->FUN_0093b6c0();
    EA::UTFWin::IWindow* win = ((cSPUILayout*)layout)->FindWindowByID(0x190722e, true);
    const EA::RectT<float>& area = win->GetPhysicalArea();
    int w = SseFloorToInt(area.mRight - area.mLeft);
    int h = SseFloorToInt(area.mBottom - area.mTop);

    cMinimapAllocStub* mem = (cMinimapAllocStub*)::AllocAligned(0x9a8, 8, g_147acf0, (::EA::Allocator::ICoreAllocator*)GetDefaultAllocator_009512c0());
    cMinimapWin* created;
    if (mem != 0) {
        Vec3 dirA = { 0.0f, 1.0f, 0.0f };
        Vec3 dirB = { 0.0f, 0.0f, -1.0f };
        created = mem->FUN_00e0fc90(w, h, &dirB, &dirA, 0.0f, 0);
    } else {
        created = 0;
    }
    if (created != g_minimap) {
        cMinimapWin* old = g_minimap;
        if (created != 0)
            ((void(__thiscall*)(void*))(*(void***)created)[0])(created);
        g_minimap = created;
        if (old != 0)
            VT_04_0(old);
    }
    win->ChildAdd(g_minimap != 0 ? (EA::UTFWin::IWindow*)((char*)g_minimap + 4) : 0);
    ((cSPUIMinimapWin*)g_minimap)->FUN_00e0be50();

    cLayoutStub* layout2 = ((cUIOwnerStub*)gStrategy)->mpUi68->mpHolder58->FUN_0093b6c0();
    EA::UTFWin::IWindow* banner = ((cSPUILayout*)layout2)->FindWindowByID(0x562a0f7, true);
    if (banner != 0) {
        cUIRootStub* ui = ((cUIOwnerStub*)gStrategy)->mpUi68;
        banner->AddProc(ui != 0 ? (EA::UTFWin::IWinProc*)((char*)ui + 0x38) : 0);
        EA::UTFWin::IWindow* text = banner->GetChild(0x562a2da, true);
        if (text != 0) {
            void** name = FUN_01021260()->FUN_00c707e0();
            text->SetText((const wchar_t*)*name);
        }
    }
    FUN_00d3c3b0();
}

struct il2c_vc0_s00d3c610 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d3c610 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d3c610 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_0169e294[];
extern "C" unsigned char g_0169e3e4[];
// @ 0x00d3c610
void FUN_00d3c610()
{
    ((void(__cdecl*)(...))&FUN_00d3c3b0)();
    int t1004 = (int)(*(int*)g_0169e3e4);
    if (t1004 != 0) {
        *(int*)g_0169e3e4 = 0;
        ((il2c_vc0_s00d3c610*)t1004)->s1();
    }
    FreeButtonTable();
    RefreshUITooltips();
    int t1017 = (int)(*(int*)g_0169e294);
    int t1018 = *(int*)((char*)t1017 + 104);
    if (t1018 != 0) {
        ((::SP::cCreatureDisplayStrategy_s00d2_cea0*)t1018)->Deactivate();
        int t1022 = *(int*)((char*)t1017 + 104);
        if (t1022 != 0) {
            *(int*)((char*)t1017 + 104) = 0;
            ((il2c_vc1_s00d3c610*)(t1022 + 56))->s1();
        }
    }
    int t1029 = *(int*)((char*)t1017 + 212);
    if (t1029 != 0) {
        ((C20Obj*)t1029)->clear();
        int t1033 = *(int*)((char*)t1017 + 212);
        if (t1033 != 0) {
            *(int*)((char*)t1017 + 212) = 0;
            ((il2c_vc2_s00d3c610*)t1033)->s1();
            return;
        }
    }
}

// @ 0x00d3c970
cIntVector* cIntVector::Assign(cIntVector* pOther)
{
    typedef VectorCopy::Iterator<int> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00a69490(int*, int*, int*, VectorCopy::Tag); // 0x00a69490

    if (pOther != this) {
        const unsigned n = pOther->mpEnd - pOther->mpBegin;
        if (n > unsigned(mpCap - mpBegin)) {
            int* data = AllocCopy(n, pOther->mpBegin, pOther->mpEnd);
            DestroyRange(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                Fn_00f47380(mpBegin);
            mpBegin = data;
            mpCap = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            Fn_00d3b3c0(pOther->mpBegin, pOther->mpBegin + (mpEnd - mpBegin), mpBegin);
            int* dest = mpEnd;
            int* last = pOther->mpEnd;
            int* first = pOther->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00a69490(first, last, dest, VectorCopy::Tag());
        } else {
            int* tail = Fn_00d3b3c0(pOther->mpBegin, pOther->mpEnd, mpBegin);
            DestroyRange(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// @ 0x00d3ca90
extern "C" void Fn_00d3ca90(cPropertyObject* pObj) throw(...)
{
    if (pObj) {
        ImportIntProperty(pObj, 0x816e292, 0x887c91bb);
        ImportIntProperty(pObj, 0xdda63aed, 0x9d62e363);
        ImportIntProperty(pObj, 0xc77a6c53, 0x91ca5e8c);
        ImportIntProperty(pObj, 0xda7e582a, 0xde8f240b);
        ImportIntProperty(pObj, 0xd0780e75, 0x228d8f36);
        ImportIntProperty(pObj, 0x261fa6b9, 0x7f466450);
        ImportIntProperty(pObj, 0x80b1e465, 0xa0325a4f);
    }
    SortEntries(g_pEntries, g_pEntriesEnd, cEntryIdLess());
}

// @ 0x00d3cd00
bool cStrategyFields::Shutdown()
{
    if (mpInput) {
        ((::SP::cCreatureDisplayStrategy_s00d2_cea0*)mpInput)->Deactivate();
        cInputStrategy_s00d3_c970* pIn = mpInput;
        if (pIn) {
            mpInput = 0;
            pIn->mRef.Release();
        }
    }
    FUN_00d3c3b0();
    if (g_pGlobalRef) {
        cRefCounted* pRef = g_pGlobalRef;
        g_pGlobalRef = 0;
        pRef->Release();
    }
    if (mpRefB4) {
        cRefCounted* pRef = mpRefB4;
        mpRefB4 = 0;
        pRef->Release();
    }
    if (mpRefB8) {
        cRefCounted* pRef = mpRefB8;
        mpRefB8 = 0;
        pRef->Release();
    }
    mScenarios.erase(mScenarios.mpBegin, mScenarios.mpEnd);
    if (mpMsg0) {
        void* p0 = mpMsg0;
        void* p4 = mpMsg4;
        void* p8 = mpMsg8;
        void* pC = mpMsgC;
        unsigned int n = mnMsg10;
        mpMsg0 = 0;
        ::EA::Messaging::RemoveHandler((EA::Messaging::Server*)p0, (EA::Messaging::IHandler*)p4, (const unsigned int*)p8, (unsigned int)pC, n);
    }
    return true;
}

// @ 0x00d3cdc0
void SP::cCreatureModeStrategy_s00d3_c970::SignalCreatureEvent(uint32_t eventId)
{
    TutorialState* state = GetTutorialState();
    switch (eventId) {
    case 0x335dd8bb:
        state->SetStageC(0x85aca414);
        MarkEventAsOccurred(0x56b6c955);
        return;
    case 0x135f21b5: {
        cSPCreatureBase_s00d3_c970* avatar = NounManager_s00d3_c970()->GetAvatar();
        if (avatar) {
            SpeciesProfile* prof = avatar->mpProfile;
            int required = ((::SP::cAchievementsController*)GetController_00675250())->FUN_006766E0(0x58ab9d73);
            if (avatar->mpB54 && !GetController_00675250()->IsAwarded(0x58ab9d73)) {
                if (SseTruncToInt(prof->mfCount) >= required) {
                    Tree64 tree;
                    HolderB54* const holder = avatar->mpB54;
                    IdVec* ids = avatar->mpProfile->GetIds(holder);
                    for (uint32_t i = 0; (float)i < prof->mfCount; i++) {
                        Item* item = avatar->mpB54->mpMgr->mpRecords[ids->mpBegin[i]].mpItem;
                        uint64_t key = MakeKey(item->mHi, item->mLo);
                        InsRes r;
                        tree.Insert(&r, &key);
                    }
                    if ((int)tree.mnSize >= required)
                        ((::SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0x58ab9d73);
                }
            }
            int n = 0;
            if (prof->m5d4 >= 5) n++;
            if (prof->m5d8 >= 5) n++;
            if (prof->m5dc >= 5) n++;
            if (prof->m5e0 >= 5) n++;
            if (prof->m5e4 >= 5) n++;
            if (prof->m5e8 >= 5) n++;
            if (prof->m5ec >= 5) n++;
            if (prof->m5f0 >= 5) n++;
            if (prof->m5f4 >= 5) n++;
            if (prof->m600 >= 5) n++;
            if (prof->m604 >= 5) n++;
            if (prof->m610 >= 5) n++;
            if (prof->m614 >= 5) n++;
            if (prof->m61c >= 5) n++;
            if ((uint32_t)n >= ((::SP::cAchievementsController*)GetController_00675250())->FUN_006766E0(0x7055b10b))
                ((::SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0x7055b10b);
        }
        return;
    }
    case 0x533535d6: {
        if (HasCreatureTutorialOccurred(0x7aee5ee7))
            return;
        state->SetStageA(0x22c77df1);
        state->SetStageA(0x8d61d137);
        state->SetStageA(0x4ad11866);
        cSPCreatureBase_s00d3_c970* avatar = NounManager_s00d3_c970()->GetAvatar();
        if (avatar->FUN_c0b780() && avatar->FUN_c0b7a0()) {
            state->SetStageB(0x8d61d137);
            return;
        }
        if (avatar->FUN_c0b780()) {
            state->SetStageB(0x22c77df1);
            return;
        }
        state->SetStageB(0x4ad11866);
        return;
    }
    case 0x533535d8: {
        if (!HasCreatureTutorialOccurred(0xea7666af)) {
            Msg msg;
            msg.a = 0;
            msg.b = 0;
            msg.c = 0x9569a644;
            float f0 = ((::cPlayer*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(0);
            float f1 = ((::cPlayer*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(1);
            if (f0 == 0.0f && f1 == 0.0f)
                msg.a = 0x4599f0e;
            else if (f0 > f1)
                msg.a = 0x61d8186;
            else
                msg.a = 0x61d8045;
            int cin = ((::cCreatureModeStrategy_s00d399b0*)this)->RunCinematicIfNotOccurred((int)"CRG_FirstDNA", 0xea7666af, false);
            if (cin != 0)
                GetMessageServer()->Send(0x7046e98b, &msg, (void*)cin);
        }
        cSPCreatureBase_s00d3_c970* avatar = NounManager_s00d3_c970()->GetAvatar();
        float* pThresh = DAT_0169e35c;
        if (pThresh != DAT_0169e360 && ::GetTotalEvolutionPoints() >= *pThresh && avatar->FUN_c0b770() &&
            !avatar->mbB5e && !HasCreatureTutorialOccurred(0x56b6c955))
            state->SetStageB(0x85aca414);
        if (CanAdvanceToTribe()) {
            state->SetStageB(0xf3e5f2c5);
            return;
        }
        return;
    }
    case 0x533535d9:
        ((::cCreatureModeStrategy_s00d399b0*)this)->RunCinematicIfNotOccurred((int)"CRG_FirstPartUnlock", 0xb721f66f, false);
        ((::SP::cCreatureModeStrategy_s00d3_9670*)this)->AddStat(1, 0);
        return;
    case 0x533535da:
        ((::cCreatureModeStrategy_s00d399b0*)this)->RunCinematicIfNotOccurred((int)"CRG_FirstPosse", 0x532fb9d6, false);
        return;
    case 0x533535db: {
        cSPCreatureBase_s00d3_c970* avatar = NounManager_s00d3_c970()->GetAvatar();
        cSPCreatureBase_s00d3_c970* target = avatar->FUN_c0ee90();
        if (target && target->GetSpeciesProfile() != avatar->GetSpeciesProfile()) {
            ((::cCreatureModeStrategy_s00d399b0*)this)->RunCinematicIfNotOccurred((int)"CRG_TargetedCreature", 0x135f531f, false);
            FUN_00d38930(0xfeee0549);
            GetDramaManager()->mbFlag = false;
            state->SetStageC(0x861883b4);
            return;
        }
        return;
    }
    case 0xd3353639:
        ((::SP::cAchievementsController*)GetController_00675250())->AutoTest(0xba577381, 1);
        GetDramaManager()->FUN_d4d5c0(8);
        return;
    case 0xd35dd8c3:
        MarkEventAsOccurred(0x7aee5ee7);
        state->SetStageC(0x22c77df1);
        state->SetStageC(0x8d61d137);
        state->SetStageC(0x4ad11866);
        if (!HasCreatureTutorialOccurred(0xfeee0549)) {
            GetDramaManager()->mbFlag = true;
            state->SetStageB(0x861883b4);
            return;
        }
        return;
    case 0xd3e071da:
        if (!sTestSystem || sTestSystem->mpNext == (char*)sTestSystem + 0x70) {
            if (::ConfigManager()->Query(0x4ea96cb) && !HasCreatureTutorialOccurred(0x33e07240))
                StartTutorial("CRG_SocialFailure", 0x33e07240);
        }
        return;
    }
}

// @ 0x00d3d420
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...)
{
    cLogVec& list = p->mList;
    list.erase(list.mpBegin, list.mpEnd);
}

// @ 0x00d3d4c0
void Fn_00d3d4c0()
{
    SP::cCreatureModeStrategy_s00d3_c970* pStrategy = g_pCreatureStrategy;
    pStrategy->mbDD = 1;
    pStrategy->SignalCreatureEvent(0x533535d6);
    TutorialState* state = GetTutorialState();
    state->Lock(0, 0);
}

enum { kSpatialObjectType = 0x1186577 };                                     // the interface id of SP::cSpatialObject
struct cInterfaceOwner {                                                     // SP::cGameData, as far as it is called here
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual SP::cSpatialObject* AsInterface(uint32_t nType);                 // +0x0c
};
static __forceinline cSPVector3 ScaledDirection(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float SquaredLength(const cSPVector3& v) { return v.y * v.y + (v.x * v.x + v.z * v.z); }
static __forceinline cSPVector3 DirectionOf(const cSPVector3& v) { return ScaledDirection(v, 1.0f / sqrtf(SquaredLength(v))); }
static __forceinline void MoveBy(cSPVector3& v, const cSPVector3& offset) { v.x += offset.x; v.y += offset.y; v.z += offset.z; }

// Tells the player about a part the creature just unlocked: the cinematic and the mission card in the creature stage, a
// telemetry event, and the part's unlock effect above the creature.
// @ 0x00d3d4f0
void cCreatureCollectableItemsScenario::NotifyUnlockedItem(unsigned __int64 nItemKey, cSporeCreature* pCreature, cItemTracker* pItems, bool bFirst)
{
    cSPVector3 position(g_fUnlockX, g_fUnlockY, g_fUnlockZ);
    if (pCreature != 0) {
        SP::cSpatialObject* const pObject = ((cInterfaceOwner*)pCreature)->AsInterface(kSpatialObjectType);
        if (pObject != 0) {
            position = pObject->GetPosition();
            const cSPVector3 up = DirectionOf(position);
            const float& height = pObject->GetLocalExtents().mMax.z;
            MoveBy(position, ScaledDirection(up, height));               // to the top of the creature
        }
    }

    unsigned int nGroup, nInstance;
    SP::SplitItemId(nItemKey, &nGroup, &nInstance);

    if (GetGameModeId() == 0x1654c01) {
        SP::cCreatureModeStrategy_s00d3_c970* const pStrategy = g_pCreatureStrategy;
        GetTutorialState();
        ((::cCreatureModeStrategy_s00d399b0*)pStrategy)->RunCinematicIfNotOccurred((int)"CRG_FirstPartUnlock", 0xb721f66f, false);
        ((::SP::cCreatureModeStrategy_s00d3_9670*)pStrategy)->AddStat(1, 0);
        if (bFirst || g_bUnlockFlag != 0)
            ((::cSPCreatureMissionManager*)g_pMissionManager)->SetCardArea(EA::ResourceMan::Key(nInstance, 0xb1b104, nGroup));
        ((cPanel*)SP::MissionUI())->FUN_00e19350(0xfffffff1u, (int)nInstance);
        cSPCreatureBase_s00d3_c970* const pAvatar = NounManager_s00d3_c970()->GetAvatar();
        if (pAvatar != 0) {
            const EA::ResourceMan::Key itemKey(nInstance, 0xb1b104, nGroup);
            FUN_00e39710(0xae2329c6, (RwVector3*)::FUN_00c0bc00((::CB*)pAvatar), (RwVector3*)&EA::ResourceMan::Key(),
                         (RwVector3*)&EA::ResourceMan::Key(), (RwVector3*)&itemKey);
        }
    }

    SP::cPropertyManager* const pProperties = (SP::cPropertyManager*)SP::PropertyManager();
    EA::AutoRefCount<SP::cPropertyList> itemProperties;
    if (pProperties->GetPropertyList(nInstance, nGroup, &itemProperties.mpObject)) {
        const unsigned int nEffect = ((cCollectableItems_s00d3_c970*)pItems)->GetItemFlags(nItemKey);
        if (nEffect != 0 && bFirst) {
            EA::AutoRefCount<IEffectObj> effect;
            cEffectsMgr* const pEffects = EffectsManagerPtr();
            if (pEffects->CreateEffect(nEffect, 0, effect.AsPPTypeParam())) {
                XformMsg transform;
                transform.pos = (const Vector3f&)position;
                transform.flags |= 4;
                ++transform.count;
                rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                ((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const ::Vec3*)&position);
                rw::math::fpu::Matrix33Template<float, 0> rotation;
                SP::Matrix3FromQuaternion(&rotation, orientation);
                transform.rot = (const Matrix33f&)rotation;
                transform.flags |= 2;
                ++transform.count;
                effect->SetTransform(&transform);
                effect->Start(0);
            }
        }
    }
    g_pMissionManager->FUN_0a(0);
}

// @ 0x00d3d870
namespace SP {
void LoadCreatureGameplayTuning(uint32_t groupID, uint32_t instanceID)
{
    PropertyListPtr pl;

    if (groupID == 0xad56080c) {
        pl = (cPropertyList_s00d3_d870*)((TerrainMgr*)::SP::GameModeManager())->Fn1((int)(g_1654c00 + 1), ((::SP::cTerrainEditor*)NounManager_s00d3_d870())->GetCurrentTerrainSphere() != 0);
    } else {
        ::PropertyManager()->GetPropertyList(instanceID, groupID, pl);
    }

    if (pl) {
        int seconds = 0;
        GetInt(pl, 0x9226de4cu, seconds);
        g_01582df8 = seconds * 1000;
        GetFloat(pl, 0xbaf251a1u, g_01582df0);
        GetBool(pl, 0x9040f372u, g_01582df4);
        GetFloat(pl, 0x724289feu, g_01582e00);
        GetFloat(pl, 0xad0d6a72u, kOffsetBase);
        GetFloat(pl, 0xd02942aau, g_01582e08);
        GetFloat(pl, 0x2beb6558u, g_01582e0c);
        GetFloat(pl, 0x2acbad8u, g_01582e10);
        GetFloat(pl, 0x9a4955ddu, g_01582e14);
        GetFloat(pl, 0xffca7ffu, g_01582e18);
        GetFloat(pl, 0x511b50d8u, g_01582e1c);
        GetUInt(pl, 0x31d51f1du, g_01582e20);
        GetUInt(pl, 0x723bbffcu, g_01582e24);
        GetFloat(pl, 0xd3d10a58u, g_01582e28);
        GetFloat(pl, 0xd6e7812fu, g_01582e2c);
        GetFloat(pl, 0x31b148ccu, g_01582e30);
        GetFloat(pl, 0x11b148cdu, g_01582e34);
        GetFloat(pl, 0x31d515aeu, g_0169e278);

        int count = 0;
        float* values = 0;
        if (GetPropertyAsFloatArray(pl, 0xe39b27bfu, count, values)) {
            g_0169e35c.Resize4F(count);
            for (int i = 0; i < count; i++)
                g_0169e35c.mpBegin[i] = values[i];
        }

        GetFloat(pl, 0xb67c4f9au, kCheckForMate);
        GetFloat(pl, 0xf5c2bf12u, g_01582f8c);
        GetFloat(pl, 0x3964a33du, g_01582f90);
        GetFloat(pl, 0x11074694u, kEvoPointsToLevel1);
        GetFloat(pl, 0x2c73027u, kEvoPointsToLevel2);
        GetFloat(pl, 0x2c73028u, kEvoPointsToLevel3);
        GetFloat(pl, 0x2c73029u, kEvoPointsToLevel4);
        GetFloat(pl, 0x12292735u, g_0169e27c);
        GetFloat(pl, 0x32292736u, g_01582e48);
        GetFloat(pl, 0x92292737u, g_01582e4c);
        GetFloat(pl, 0x12292738u, g_01582e50);
        GetFloat(pl, 0x8c248961u, kMaxEvoPoints);
        GetInt(pl, 0xf15cd7e4u, g_01582e58);
        GetInt(pl, 0x51cbead0u, g_01582e5c);
        g_01582e58 *= 1000;
        g_01582e5c *= 1000;

        GetFloat(pl, 0x7163782eu, g_CreatureTimeOfDay);
        GetFloat(pl, 0x48a66eau, kA_1582e60);
        GetFloat(pl, 0x48a66eeu, g_01582e64);
        GetFloat(pl, 0x6284c0cu, g_01582e68);
        GetFloat(pl, 0x1269b5b5u, gF_169e280);
        GetFloat(pl, 0x7af7926u, gF_1582e6c);
        GetFloat(pl, 0x75bb1b3cu, gF_169e284);
        GetFloat(pl, 0x284e6c1u, gF_1582e70);
        GetFloat(pl, 0x523a480eu, g_01582e88);
        GetFloat(pl, 0x1ad0639u, g_01582e78);
        GetFloat(pl, 0x1c2301bu, g_01582e84);
        GetFloat(pl, 0x25476fcu, g_01582e7c);
        GetFloat(pl, 0x95f7ee0cu, g_01582e80);
        GetFloat(pl, 0x967f9546u, g_01582ed4);
        GetFloat(pl, 0x4bc7f666u, g_0169e288);
        GetFloat(pl, 0xad530307u, g_01582ed8);
        GetFloat(pl, 0xb5531079u, g_01582edc);
        GetFloat(pl, 0xeeaa8367u, g_01582ee0);
        GetFloat(pl, 0x8b1fd1f1u, g_01582ee4);
        GetFloat(pl, 0x13138bd2u, g_01582ebc);
        GetFloat(pl, 0xb070eba6u, g_01582ec0);
        GetUInt(pl, 0xff7d4a77u, g_01582ee8);
        GetFloat(pl, 0x3da92194u, g_01582eec);
        GetFloat(pl, 0x687fbcecu, g_01582ef0);
        GetFloat(pl, 0xdf6747c9u, g_01582ef4);
        GetFloat(pl, 0x516e7b63u, g_01582ef8);
        GetBool(pl, 0xa5e247f0u, gByte1582df5);
        GetFloat(pl, 0x18ce7bc3u, g_01582efc);
        GetUInt(pl, 0x3194b523u, g_01582f00);
        GetUInt(pl, 0x2f343a3cu, g_01582f04);
        GetFloat(pl, 0xa5b8d733u, g_01582f08);
        GetFloat(pl, 0xe1532d2du, g_01582f0c);
        GetUInt(pl, 0x5c68a779u, gSocialTimeB);
        GetUInt(pl, 0xfb2020b9u, gSocialTimeA);
        GetFloat(pl, 0x95e575c6u, g_1582f18);
        GetFloat(pl, 0x770f1ac5u, g_01582f1c);
        GetFloat(pl, 0xa1247843u, g_01582f20);
        GetFloat(pl, 0x93110e94u, g_01582f24);
        GetFloat(pl, 0x3215f0afu, g_01582f28);
        GetFloat(pl, 0x25e6ad1cu, g_01582f2c);
        GetPropertyAsVector2(pl, 0xd0fc1cacu, g_01583330);
        GetFloat(pl, 0xe11cb6ccu, g_CreatureCameraMinDistance);
        GetInt(pl, 0xdb370fb5u, g_01582f34);
        GetFloat(pl, 0xbf5e5d72u, gCollisionRadiusSq);
        gCollisionRadiusSq = gCollisionRadiusSq * gCollisionRadiusSq;
        GetFloat(pl, 0x65525b4eu, g_01582f3c);
        GetFloat(pl, 0x6459830bu, g_01582f40);
        GetFloat(pl, 0xfd87b588u, g_01582f44);
        g_01582f44 = g_01582f44 * g_01582f44;
        GetFloat(pl, 0xbcf97143u, g_01582f48);
        GetFloat(pl, 0xcff3e974u, g_01550aa8);
        GetFloat(pl, 0x3fbd28e4u, g_01550aac);
        GetPropertyAsVector3(pl, 0x99646e30u, g_01583338);
        GetUInt(pl, 0x37ae622u, g_01582f4c);
        g_01582f4c = min_(g_01582f4c, (uint32_t)2);
        GetFloat(pl, 0x3da2a2d2u, g_01582f50);
        GetFloat(pl, 0xe6f2fce8u, g_01582f54);
        GetFloat(pl, 0xceb65676u, g_01582f58);
        GetFloat(pl, 0xce78e0d8u, g_01582f5c);
        GetFloat(pl, 0x274fc6e0u, gFallbackRange);
        GetBool(pl, 0xf7e9bdeeu, g_01582df6);
        GetFloat(pl, 0x5e352b93u, g_01582f64);
        GetFloat(pl, 0xa6a4f0bu, g_0169e28c);
        GetFloat(pl, 0x41752dd5u, kSearchRadius0);
        GetFloat(pl, 0xda14d908u, kSearchRadius1);
        GetFloat(pl, 0x90c1b65cu, kSlotRadius0);
        GetFloat(pl, 0xa3e580f3u, kSlotRadius1);
        GetFloat(pl, 0x4e229d3eu, kChanceNear);
        GetFloat(pl, 0x832f6d3du, kChanceFar);
        GetFloatOutOfLine(pl, 0x553c6e30u, g_01582f80);
        GetFloatOutOfLine(pl, 0x4d5f54b6u, kTimerLimit);
        GetFloatOutOfLine(pl, 0x5933f8f4u, g_01582fa4);
        GetFloatOutOfLine(pl, 0x397b295au, g_01582fa8);
        GetBoolOutOfLine(pl, 0x42b6c4b6u, g_0169e291);
        GetIntOutOfLine(pl, 0x22e5d26bu, g_01582fac);
        GetIntOutOfLine(pl, 0x22e5d268u, g_01582fb0);
        GetIntOutOfLine(pl, 0x22e5d269u, g_01582fb4);
        GetFloat(pl, 0x94a76e85u, g_01582fb8);
        GetFloat(pl, 0x196c4280u, gAirMul);
        GetFloat(pl, 0xdcbc7c1eu, g_01582fc0);
        GetInt(pl, 0xbcfd2a42u, g_01582fc4);
        GetInt(pl, 0xbcfd2a41u, g_01582fc8);
        GetInt(pl, 0xbcfd2a40u, g_01582fcc);
        GetInt(pl, 0xbcfd2a47u, g_01582fd0);
        GetInt(pl, 0xbcfd2a46u, g_01582fd4);
        GetFloat(pl, 0x9efa4612u, kLeapRadiusScale);
        GetFloat(pl, 0x7195edf1u, g_01582eb0);
        GetUInt(pl, 0xac640ba9u, g_01582eb4);
        GetUInt(pl, 0x1d7441c9u, g_01582eb8);
        GetUInt(pl, 0x1810c6e0u, g_01582f94);
        GetUInt(pl, 0x6a86c027u, g_01582f98);
        GetFloat(pl, 0x954f8dccu, g_01582f9c);
        GetFloat(pl, 0xdcd5e42eu, g_01582fa0);
        GetBool(pl, 0xc3fff105u, g_0169e290);
        GetFloat(pl, 0x600e59cdu, g_01582fdc);
        GetFloat(pl, 0xa2433d86u, g_01582fe0);
        GetFloat(pl, 0xdb821babu, kCharmThreshold);
        GetFloat(pl, 0x3d73d3b0u, kCharmThresholdEpic);
        GetFloat(pl, 0x39697de6u, kCharmDuration);
        GetFloat(pl, 0x89e27397u, g_01582e8c);
        GetFloat(pl, 0xdec48a8fu, kHintThresholdLo);
        GetFloat(pl, 0xdcc9694fu, kHintThresholdHi);
        GetFloat(pl, 0x7dc0a48au, g_01582ff8);

        LoadCreatureModeExtraTuning(pl);
        ::LoadPrivateTuningVariables((cTuningSource_s00d39a10*)(cPropertyList_s00d3_d870*)pl);
    }

    spInstance_cCreatureModeStrategy_s00d3_d870->mpTuning = pl;

    if (::PropertyManager()->GetPropertyList(0xb2bd78ca, groupID, pl)) {
        TryGetUIntProperty(pl, 0xb136a2d1u, g_01582ec4);
        TryGetUIntProperty(pl, 0xb136a2d2u, g_01582ec8);
        GetFloatProperty(pl, 0xe8ad4f2du, g_01582ecc);
        GetFloatProperty(pl, 0x4453df5du, g_01582ed0);
    }

    spInstance_cCreatureModeStrategy_s00d3_d870->mpTuning2 = pl;
    ReloadModifierTuning();
}
}  // namespace SP

// @ 0x00d3f9e0
void NodePool::FreeLists(Node** arr, unsigned count)
{
    for (unsigned i = 0; i < count; ++i) {
        Node* n = arr[i];
        if (n != 0) {
            do {
                Node* cur = n;
                n = n->mpNext;
                NodeBuf* buf = &cur->mBuf;
                buf->Reset(buf->mpData, buf->miCount);
                if (buf->mpData != 0 && *(int*)((char*)buf->mpData - 4) != 0)
                    op_delete_array(buf->mpData);
                if (cur->mpRef != 0)
                    ((TFnV)VT(cur->mpRef, 4))(cur->mpRef);
                if (cur != this->mpSentinel) {
                    if (cur < this->mpPoolBegin || cur >= this->mpPoolEnd)
                        op_delete_array(cur);
                    else {
                        *(Node**)cur = this->mpFreeList;
                        this->mpFreeList = cur;
                    }
                }
            } while (n != 0);
        }
        arr[i] = 0;
    }
}

// 0x00d3fa90: verbatim slice spelling of the element-vector insertion helpers.
namespace port_00d3fa90 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
__forceinline void Deallocate(void* p) { operator delete[](p); }  // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Item;
// eastl::vector<Item>
struct ItemVector {
    Item* mpBegin;
    Item* mpEnd;
    Item* mpCapacity;
    int   mAllocator[2];
    ItemVector(const ItemVector& x);
    ~ItemVector()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            Deallocate(mpBegin);
    }
    ItemVector& operator=(const ItemVector& x);
};
struct Element {
    float      m00;
    ItemVector mItems;
};
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
struct NotTrivial {};
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
Element* UninitializedMovePtrStart(Element* first, Element* last, Element* dest);
void UninitializedMovePtrCommit(Element* first, Element* last, Element* dest);
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
static __forceinline void Fill(Element* first, Element* last, const Element* value)
{
    for (; first != last; ++first)
        *first = *value;
}
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
static __forceinline Element* UninitializedMovePtr(Element* first, Element* last, Element* dest)
{
    Element* const pResult = UninitializedMovePtrStart(first, last, dest);
    UninitializedMovePtrCommit(first, last, dest);
    return pResult;
}
// eastl::vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    void InsertValues(Element* position, unsigned n, const Element& value);
};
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
        T* const pNewData = nNewSize ? (T*)Allocate(nNewSize * sizeof(T), kAllocatorName, 0, 0, kAllocatorFile, 0xd1) : 0;
        T* pNewEnd = UninitializedMovePtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedMovePtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && ((int*)self->mpBegin)[-1] != 0)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}  // namespace port_00d3fa90

// @ 0x00d3fa90
void Vec18Vec::InsertN(Vec18* pos, unsigned n, const Vec18* val)
{
    port_00d3fa90::DoInsertValues((port_00d3fa90::ElementVector*)this,
                                  (port_00d3fa90::Element*)pos, n,
                                  *(const port_00d3fa90::Element*)val);
}

// The views of the avatar, its posse and the creature strategy that the brain upgrade uses.
template <int N> struct BrainSlots_00d3fcf0 : BrainSlots_00d3fcf0<N - 1> { virtual void Slot(char (*)[N]); };
template <> struct BrainSlots_00d3fcf0<0> {};
struct BrainScalable_00d3fcf0 : BrainSlots_00d3fcf0<13> {
    virtual float GetScale();                                    // +0x34
    virtual void v38();
    virtual void v3c();
    virtual void SetScale(float scale);                          // +0x40
};
struct BrainCombatant_00d3fcf0 : BrainSlots_00d3fcf0<22> {
    virtual float GetMaxHealthPoints();                          // +0x58
};
struct BrainNestRef_00d3fcf0 {
    char* mpObject;
    char* get() const { return mpObject; }
};
struct BrainHerd_00d3fcf0 {
    char pad00[0x160];
    BrainNestRef_00d3fcf0 mNest;                                 // +0x160
};
struct BrainCreature_00d3fcf0 : BrainSlots_00d3fcf0<32> {
    virtual float GetDefaultScale(int age);                      // +0x80
    virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98();
    virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8();
    virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual int GetBrainLevel();                                 // +0xd8
    virtual void SetBrainLevel(int brainLevel);                              // +0xdc
    char pad004[0xc0 - 4];
    BrainScalable_00d3fcf0 mScalable;                            // +0xc0
    char pad0c4[0x135 - 0xc4];
    bool mbInPosse;                                              // +0x135
    char pad136[0x5a8 - 0x136];
    BrainCombatant_00d3fcf0 mCombatant;                          // +0x5a8
    char pad5ac[0xb20 - 0x5ac];
    int mSpeciesIndex;                                           // +0xb20
    BrainHerd_00d3fcf0* GetHerd() { return (BrainHerd_00d3fcf0*)((COps_s00c0_4590*)this)->FUN_00c04590(); }
    void RestoreHealth() { ((SP::cCombatant*)&mCombatant)->SetHealthPoints(mCombatant.GetMaxHealthPoints()); }
};
struct BrainEvent_00d3fcf0 {
    BrainCreature_00d3fcf0* mpCreature;
    int m04;
    int m08;
    int m0c[3];                                                  // not set here
    BrainEvent_00d3fcf0(BrainCreature_00d3fcf0* creature) : mpCreature(creature), m04(0), m08(0) {}
};
struct BrainListener_00d3fcf0 : BrainSlots_00d3fcf0<6> {
    virtual void OnEvent(uint32_t id, const BrainEvent_00d3fcf0* event);   // +0x18
};
struct BrainStrategy_00d3fcf0 {
    char pad00[0x68];
    cCreatureDisplayStrategyA_s00d2aec0* mpDisplay;              // +0x68
    char pad6c[0xbc - 0x6c];
    BrainListener_00d3fcf0** mpListenersBegin;                   // +0xbc
    BrainListener_00d3fcf0** mpListenersEnd;                     // +0xc0
    __forceinline void Broadcast(uint32_t id, const BrainEvent_00d3fcf0& event)
    {
        for (BrainListener_00d3fcf0 **it = mpListenersBegin, **end = mpListenersEnd; it != end; ++it)
            (*it)->OnEvent(id, &event);
    }
    __forceinline void OnBrainUpgrade(BrainCreature_00d3fcf0* avatar)
    {
        Broadcast(0x49b56d7, BrainEvent_00d3fcf0(avatar));
        if (mpDisplay) {
            mpDisplay->SetPosseWindowState(0x6455b55, false);
            mpDisplay->SetPosseWindowState(0x652a628, false);
        }
    }
};
struct BrainCreatures_00d3fcf0 {
    BrainCreature_00d3fcf0** mpBegin;
    BrainCreature_00d3fcf0** mpEnd;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    BrainCreature_00d3fcf0* operator[](uint32_t n) const { return mpBegin[n]; }
};
struct BrainPosse_00d3fcf0 {
    char pad00[0x18];
    uint32_t mBrainLevel;                                        // +0x18
};
struct BrainMessageServer_00d3fcf0 : BrainSlots_00d3fcf0<5> {
    virtual void Post(uint32_t id, uint32_t message, int options);   // +0x14
};
// The same choice as 0x00d38800, which retail keeps out of line elsewhere.
static __forceinline const char* UpgradeCinematic_00d3fcf0(int brainLevel)
{
    const char* name = 0;
    switch (brainLevel) {
    case 1: name = "CRG_BrainUpgrade1"; break;
    case 2: name = "CRG_BrainUpgrade2"; break;
    case 3: name = "CRG_BrainUpgrade3"; break;
    case 4: name = "CRG_BrainUpgrade4"; break;
    }
    return name;
}
static __forceinline const uint32_t& Larger_00d3fcf0(const uint32_t& a, const uint32_t& b) { return a < b ? b : a; }

extern "C" float g_01687a00;                                    // 0x01687a00

// The avatar's brain has grown: it gets the level that goes with its DNA, everyone of its kind grows and heals, and the upgrade
// cinematic plays (or, at the last level, the one in which the species migrates).
// @ 0x00d3fcf0
void Scenario::FUN_00d3fcf0()
{
    ((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    BrainCreature_00d3fcf0* const avatar = (BrainCreature_00d3fcf0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    GetEvoPointsToNextLevel(-1);
    const int level = avatar->GetBrainLevel();
    const int newLevel = GetBrainLevelForEvoPoints();
    avatar->SetBrainLevel(newLevel);
    const bool isLastLevel = level == 4;
    ((BrainMessageServer_00d3fcf0*)SP_MessageServer())->Post(0x6579712, 0x24947c07, 0);
    BrainStrategy_00d3fcf0* const strategy = (BrainStrategy_00d3fcf0*)SP::g_CreatureModeStrategy;
    BrainPosse_00d3fcf0* const posse = (BrainPosse_00d3fcf0*)PosseSim_Instance();
    if (posse)
        posse->mBrainLevel = Larger_00d3fcf0(posse->mBrainLevel, avatar->GetBrainLevel());

    float scale = FUN_00c0b440(newLevel) / FUN_00c0b440(level);
    const float oldZoom = (float)GetRecomputedZoom(0);
    RecomputeZoom();
    scale = scale / oldZoom * (float)GetRecomputedZoom(0);

    const BrainCreatures_00d3fcf0& creatures = *(const BrainCreatures_00d3fcf0*)&SP_NounManager()->GetGameDataVector(
        (int)&::CreateGameDataVector, (int)&::Fn_00d3d420, (int)&::FUN_00ace0f0, (int)&::FUN_00b1e500, 0x18eb45e)->mpBegin;
    for (uint32_t i = 0, count = creatures.size(); i < count; ++i) {
        BrainCreature_00d3fcf0* const creature = creatures.mpBegin[i];
        if (creature && creature->mbInPosse && creature->mSpeciesIndex == avatar->mSpeciesIndex && creature != avatar) {
            creature->RestoreHealth();
            creature->mScalable.SetScale(creature->mScalable.GetScale() * scale);
            ::FUN_00c0bbe0((Simulator::cCreatureBase*)creature);
        }
    }

    avatar->RestoreHealth();
    ((Simulator::cCreatureBase*)avatar)->ClampHunger(g_01687a00);
    ((CreatureBase*)avatar)->FUN_00c03190(0x100000000000ui64, 3.402823466e+38f, level, 0, 0, 0);
    BrainScalable_00d3fcf0& scalable = avatar->mScalable;
    scalable.SetScale(avatar->GetDefaultScale(0));
    ::FUN_00c0bbe0((Simulator::cCreatureBase*)avatar);

    if (strategy)
        strategy->OnBrainUpgrade(avatar);

    if (isLastLevel) {
        ((SP::cHerd*)avatar->GetHerd())->SetupEggs(0);
        ((cSPDramaManager_s00d4_d5c0*)DramaManagerInstance())->ConsumeDramaEvents(8);
        ((cSPDramaManager_s00d4_d5c0*)DramaManagerInstance())->ConsumeDramaEvents(3);
        const BrainNestRef_00d3fcf0& ref = avatar->GetHerd()->mNest;
        char* const nest = ref.get();
        ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(0x6049a108, (int)&cActionTarget(nest ? nest + 0x34 : 0), 0);
        ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CRG2TRG", 1, 0, 0, 0, 0);
        ((SP::cCinematicManager*)SP::TribeRelationshipManager())->SetEnabled(false);
    } else {
        FUN_00ba5e10(avatar, 7);
        FUN_00e39710(0xf00048a9, (RwVector3*)::FUN_00c0bc00((::CB*)avatar), (RwVector3*)&EA::ResourceMan::Key(),
                     (RwVector3*)&EA::ResourceMan::Key(), (RwVector3*)&EA::ResourceMan::Key());
        ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)UpgradeCinematic_00d3fcf0(newLevel), 1, 1, 0, 0, 0);
    }
}

static __forceinline bool IsMaxBrainLevel(cSporeCreature* creature)
{
    return ((TFnI)VT(creature, 0xd8))(creature) == 4;
}

// @ 0x00d400e0
bool Scenario::EvaluateEvent(uint32_t eventID, ScenarioEvent* ev)
{
    const int kLevelUpState = 0x03a8d77c;

    bool isAvatar = ev->actor && ev->actor == NounManager_s00d4_8010()->GetAvatar();
    int state = 0;
    switch (eventID) {
    case 0x533535dd:
        if (gStrategy->mbDelayedTransitionFromCLG) {
            FUN_00d3fcf0();
            cTerrainSphere_s00d4_8010* sphere = NounManager_s00d4_8010()->GetCurrentTerrainSphere();
            sphere->SetState(kLevelUpState, 3);
            return true;
        }
        state = 2;
        break;

    case 0x055a7128: {
        cTerrainSphere_s00d4_8010* sphere = NounManager_s00d4_8010()->GetCurrentTerrainSphere();
        cSporeCreature* avatar = NounManager_s00d4_8010()->GetAvatar();
        if (avatar && sphere) {
            int level = ((TFnI)VT(avatar, 0xd8))(avatar);
            if (level > 0 && GameState()->GetEventID(::EvaluateEvent(level)) == ev->value && level == 4) {
                state = 1;
                isAvatar = true;
                break;
            }
        }
        break;
    }

    case 0x053f0369: {
        cSporeCreature* avatar = NounManager_s00d4_8010()->GetAvatar();
        bool isMaxLevel = false;
        if (avatar)
            isMaxLevel = IsMaxBrainLevel(avatar);
        if (isMaxLevel)
            state = 1;
        else
            state = 2;
        break;
    }

    }

    if (state) {
        cTerrainSphere_s00d4_8010* sphere = NounManager_s00d4_8010()->GetCurrentTerrainSphere();
        if (sphere && isAvatar)
            sphere->SetState(kLevelUpState, state);
        return true;
    }
    return false;
}

// What the creature stage's death scenario works with: the avatar, the nest nearest to it and the effect that points there.
struct tSpatial_00d40230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                                             // +0x2c
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation();         // +0x30
};
struct tAvatar_00d40230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual int GetBrainLevel();                    // +0xa4
    char mPad004[0xc0 - 4];
    tSpatial_00d40230 mSpatial;                     // +0x0c0
    char mPad0c4[0x110 - 0xc4];
    unsigned mFlags110;                             // +0x110
    char mPad114[0xb20 - 0x114];
    char* mpProfile;                                // +0xb20
    char mPadb24[0xb4c - 0xb24];
    char* mpBehavior;                               // +0xb4c
};
struct tNest_00d40230 {
    char mPad00[0x34];
    tSpatial_00d40230 mSpatial;                     // +0x34
    char mPad38[0xa9 - 0x38];
    bool mbA9;                                      // +0xa9
};
struct tNests_00d40230 { tNest_00d40230** mpBegin; tNest_00d40230** mpEnd; };
struct cNounManager_00d40230 { tNests_00d40230* FUN_00bc0710(); };                    // 0x00bc0710
struct tEffect_00d40230 {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int);                        // +0x08
    virtual void Stop(int);                         // +0x0c
    virtual void v10(); virtual void v14();
    virtual void SetTransform(const void*);   // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParameters(int, const void*, int);         // +0x44
};
struct tEffects_00d40230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(uint64_t key, tEffect_00d40230**);   // +0x2c
};
struct tScenario_00d40230 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Finish();                          // +0x14
    int miUnk4;
    int miState;
    float mfTimer;
    EA::AutoRefCount<tEffect_00d40230> mpEffect;
    int miTag;
};
struct tPlacement_00d40230 {                        // EA::Swarm::cTransform, built out of line
    unsigned short mFlags, mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    tPlacement_00d40230();                          // 0x00434040
    __forceinline void SetTranslation(const cSPVector3& p) { mTranslation = p; mFlags |= 4; ++mModificationCount; }
    __forceinline void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& r) { mRotation = r; mFlags |= 2; ++mModificationCount; }
};
class cStrategy_00d40230 { public: cSPVector3 CalcVisiblePosition(const cSPVector3& position, float distance); };   // 0x00d3b0c0
static __forceinline const float& Larger_00d40230(const float& a, const float& b) { return a < b ? b : a; }
static __forceinline float DistanceSquared_00d40230(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// @ 0x00d40230
// Runs the scenario for one frame. After a death: the cut scene and the loss of DNA, which the game's settings turn off (all the DNA
// to spend is kept, and the total goes back to the last whole step, which is 1); while the avatar is at brain level 4 or 5, an effect every five seconds that
// points to the nearest nest.
bool Scenario::EvaluateEvent(float dt)
{
    tScenario_00d40230* const self = (tScenario_00d40230*)this;
    tAvatar_00d40230* const avatar = (tAvatar_00d40230*)SP_NounManager()->GetAvatar();
    if (avatar) {

        switch (miState) {
        case 1:
            if (!(avatar->mFlags110 & 0x100) && *(int*)(avatar->mpBehavior + 0x1d8) != 0x03845d9d) {
                StartDeathCutScreen(miTag);
                SP_NounManager()->GetAvatar();
                float value = 1.0f;
                ::SP::GetFloatProperty((const SP::cPropertyList*)spInstance_cCreatureModeStrategy->mpCreaturePropList, 0x57ae947d, value);   // avatarDeathEvoPointsKeptPercentage
                SetCurrentDNA(GetCurrentDNA() * value);

                char* const player = (char*)SP_NounManager()->GetCurrentTerrainSphere();
                value = 1.0f;                                          // no store above can change the list
                cPropertyList_s00d3_a830* const* __restrict const properties = &spInstance_cCreatureModeStrategy->mpCreaturePropList;
                ::SP::GetFloatProperty((const SP::cPropertyList*)*properties, 0x98c83c48, value);   // avatarDeathMaxProgressEvoPointsRemoved
                const float step = Larger_00d40230(value, 1.0f);
                _ReadWriteBarrier();                                   // the step is read before the total
                float& evoPoints = *(float*)(player + 0x10f0);         // mCurrentGoalProgress: all the DNA earned
                evoPoints -= fmodf(evoPoints, step);
            }
            break;
        case 2:
            if (SP_GetTriggerMgr()->miState == 2)
                miState = 3;
            break;
        case 3: {
            const int state = SP_GetTriggerMgr()->miState;
            if (state != 1 && state != 2)
                self->Finish();
            break;
        }
        }

        switch (avatar->GetBrainLevel()) {
        case 4:
        case 5: {
            mfTimer -= dt;
            if (mfTimer < 0.0f) {
                mfTimer = 5.0f;
                tNest_00d40230* nearest = 0;
                const cSPVector3& position = avatar->mSpatial.GetPosition();
                float best = 3.402823466e+38F;
                ((SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();
                tNests_00d40230* const nests = ((cNounManager_00d40230*)SP_NounManager())->FUN_00bc0710();
                for (tNest_00d40230** it = nests->mpBegin, ** const end = nests->mpEnd; it != end; ++it) {
                    tNest_00d40230* const nest = *it;
                    if (nest->mbA9) {
                        const float distance = DistanceSquared_00d40230(position, nest->mSpatial.GetPosition());
                        if (distance < best && ((cObjectTarget*)nest)->IsAudible()) {
                            best = distance;
                            nearest = nest;
                        }
                    }
                }
                if (nearest) {
                    tPlacement_00d40230 transform;
                    cSPVector3 seen;
                    cCreatureModeStrategy_s00d3_a830* const strategy = spInstance_cCreatureModeStrategy;
                    strategy->CalcVisiblePosition((Vec3*)&seen, (const Vec3*)&nearest->mSpatial.GetPosition(), 30.0f);
                    transform.SetTranslation(seen);
                    rw::math::fpu::Matrix33Template<float, 0> rotation;
                    transform.SetRotation(*::SP::Matrix3FromQuaternion(&rotation, nearest->mSpatial.GetOrientation()));
                    if (self->mpEffect) {
                        self->mpEffect->SetTransform(&transform);
                        break;
                    }
                    const bool first = *(int*)(avatar->mpProfile + 0x618) == 0;
                    if (((tEffects_00d40230*)::SP::EffectsManager())->CreateEffect(first ? 0x4b6d9fa0u : 0xbed2ad51u, self->mpEffect.AsPPTypeParam())) {
                        self->mpEffect->SetParameters(5, avatar->mpProfile + 0x4ec, 3);
                        self->mpEffect->SetTransform(&transform);
                        self->mpEffect->Start(0);
                    }
                }
            }
            break;
        }
        default:
            if (self->mpEffect) {
                self->mpEffect->Stop(1);
                self->mpEffect.Reset();
            }
            break;
        }
        return true;
    }
    self->Finish();
    return false;
}

extern const rw::math::fpu::Matrix33Template<float, 0> g_169e3c0;                  // 0x0169e3c0, the identity
struct NounObj3_s00c6_a020 { bool Func_c6a020(); };                                // 0x00c6a020, cHerd::GetIsEnabled
struct cCastingManager { int* FUN_00ac84d0(int); };                                // 0x00ac84d0
struct Owner; struct Src;
void __cdecl FUN_00accc30(Owner*, Src*);                                           // 0x00accc30
struct cFinishEffect { virtual int AddRef(); virtual int Release(); virtual void f2(); virtual void Stop(int hard); };
// A cSPTransform with its default constructor in sight, as retail inlines it here.
struct cIdentityTransform {
    unsigned short mFlags;
    unsigned short mModificationCount;
    float mTranslationX, mTranslationY, mTranslationZ;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    cIdentityTransform()
        : mFlags(0), mModificationCount(0), mTranslationX(g_fUnlockX), mTranslationY(g_fUnlockY), mTranslationZ(g_fUnlockZ), mScale(1.0f)
    { mRotation.Assign(g_169e3c0); }
    operator cSPTransform&() { return *(cSPTransform*)this; }
};
struct cFinishQuaternion {
    float x, y, z, w;
    cFinishQuaternion() {}
    cFinishQuaternion(const rw::math::fpu::QuaternionTemplate<float, 0>& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
struct cFinishCasting { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void Place(void* a, void* b, void* c); };
struct cFinishModel { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void Enable(int on); };
struct cFinishLocomotion { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void SetPlacement(const float* position, const cFinishQuaternion& orientation); };
struct cFinishCreature { virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7(); virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11(); virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15(); virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19(); virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23(); virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27(); virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31(); virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35(); virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39(); virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43(); virtual void f44(); virtual void f45(); virtual void f46(); virtual void f47(); virtual void f48(); virtual void f49(); virtual void f50(); virtual void f51(); virtual bool IsDead(); char m04[0xc0 - 4]; cFinishLocomotion mLocomotion; char mc4[0x5a8 - 0xc4]; cFinishModel mModel; };
struct cFinishMembers { cFinishCreature** mpBegin; cFinishCreature** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } };
struct cFinishHerd { char m00[0x40]; cFinishMembers mMembers; char m48[0x15c - 0x48]; int m15c; };
// eastl::vector<cHerd*>, behind the result's first word
struct cFinishHerds { cFinishHerd** mpBegin; cFinishHerd** mpEnd; };
struct cFinishNounResult { void* m00; cFinishHerds mHerds; };

// Ends the scenario: stops its effect and, after a cinematic, puts every herd's creatures back at their nest.
// @ 0x00d40640
bool Scenario::Finish()
{
    if (mpEffect) {
        ((cFinishEffect*)mpEffect)->Stop(1);
        ((EA::AutoRefCount<cFinishEffect>&)mpEffect).Reset();
    }
    if (miState == 3) {
        cFinishCasting* const casting = (cFinishCasting*)((cCastingManager*)SP::CastingManager())->FUN_00ac84d0(1);
        cPlanetModel_s00b7_ea80* const planet = (cPlanetModel_s00b7_ea80*)SP::PlanetModel();
        NounMgr* const nouns = SP_NounManager();
        cFinishHerds& herds = ((cFinishNounResult*)nouns->GetGameDataVector((int)&::CreateGameDataVector, (int)&::Fn_00d3d420, (int)&::FUN_00accc30, (int)&::FUN_00b1e500, 0x01be418e))->mHerds;
        for (cFinishHerd** it = herds.mpBegin, **end = herds.mpEnd; it != end; ++it) {
            cFinishHerd* const herd = *it;
            if (((NounObj3_s00c6_a020*)herd)->Func_c6a020() && herd->m15c != 9) {
                cIdentityTransform source;
                cIdentityTransform target;
                ((cSPTransform&)source).SetTranslation(*(const cSPVector3*)((SP::cNearNoun*)herd)->GetPosition());
                {
                    rw::math::fpu::Matrix33Template<float, 0> rotation;
                    rw::math::fpu::QuaternionTemplate<float, 0> orientation;
                    ((cSPTransform&)source).SetRotation((cSPMatrix3&)SP::QuaternionToMatrix(rotation, *planet->BuildSurfaceOrientation(&orientation, (const Vec3*)((SP::cNearNoun*)herd)->GetPosition())));
                }
                (cSPTransform&)target = source;
                const int count = herd->mMembers.size();
                for (int i = 0; i < count; ++i) {
                    cFinishCreature* const creature = herd->mMembers.mpBegin[i];
                    creature->mModel.Enable(1);
                    if (!creature->IsDead()) {
                        casting->Place(&source, &target, &source);
                        creature->mLocomotion.SetPlacement(&target.mTranslationX, cFinishQuaternion(*rw::math::fpu::QuaternionFromMatrix33((rw::math::fpu::QuaternionTemplate<float, 0>*)&(const cFinishQuaternion&)cFinishQuaternion(), &target.mRotation, 0.0f)));
                    }
                }
            }
        }
    }
    miState = 0;
    mfTimer = 0.0f;
    return true;
}

// ---- items for 0x00d40930 (slice s00d40930) ----
struct cTribe_d40930;
struct TribeVector_d40930 { cTribe_d40930** mpBegin; cTribe_d40930** mpEnd; };

struct TribePresence_d40930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44();
    virtual bool IsActive();                        // +0x48
};

struct cTribe_d40930 {
    char                 pad_00[0x28];
    uint32_t             mArchetype;                // +0x28
    char                 pad_2c[8];
    TribePresence_d40930 mPresence;                 // +0x34
    char                 pad_38[0xa3 - 0x38];
    bool                 mFlagA3;                   // +0xa3
    char                 pad_a4[0x110 - 0xa4];
    int                  mState;                    // +0x110

    __forceinline void FUN_00c40200() { ((::SP::cInteractiveOrnament*)this)->SetNextDestructedState(); }  // 0x00c40200
    __forceinline void FUN_00c40830(float time, int mode) { ((::SP::cInteractiveOrnament*)this)->SetLifetime(time, mode != 0); }  // 0x00c40830
};

struct ITool_d40930 {
    virtual void AddRef();
    virtual void Release();                         // +0x04
    char     pad_04[0x10c - 4];
    uint32_t mType;                                 // +0x10c
    uint32_t mArchetype;                            // +0x110
    char     pad_114[0x1a4 - 0x114];
    void*    mpOwner;                               // +0x1a4
};

__forceinline void FreeBlock_d40930(void* p) { operator delete[](p); }  // 0x00f47380

struct ToolVector_d40930 {
    ITool_d40930** mpBegin;
    ITool_d40930** mpEnd;
    ITool_d40930** mpCapacity;
    int            mAllocator[2];

    ToolVector_d40930(const ToolVector_d40930& other);    // 0x00ba95a0

    static __forceinline void Release(ITool_d40930** first, ITool_d40930** last)
    {
        for (ITool_d40930** p = first; p < last; ++p) {
            if (*p != 0)
                (*p)->Release();
        }
        if (first != 0 && ((int*)first)[-1] != 0)
            FreeBlock_d40930(first);
    }
};
struct ToolData_d40930 { int mField0; ToolVector_d40930 mTools; };

struct cCollectables_d40930 { bool FUN_00597060(int level); };                         // 0x00597060
struct cTerrainSphere_d40930 { char pad_0000[0x10e8]; cCollectables_d40930* mpCollectables; };
struct cNounManager_d40930 {
    __forceinline cTerrainSphere_d40930* GetCurrentTerrainSphere() { return (cTerrainSphere_d40930*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                                  // 0x00f67d90
    TribeVector_d40930*    GetTribes();                                                // 0x00d3f9b0
    ToolData_d40930*       GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint32_t type);   // 0x00b21340
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }  // 0x00b225d0
};
__forceinline cNounManager_d40930* NounManager_d40930() { return (cNounManager_d40930*)::SP::NounManager(); }  // 0x00b3d300
                                // 0x00cd7d10
extern "C" void FUN_00ace070();  // 0x00ace070

struct cTribeGame_d40930 { char pad_00[0xe0]; int mLevel; };
#define g_169e294 PointerAs<cTribeGame_d40930>(::SP::g_CreatureModeStrategy)

// @ 0x00d40930
void FUN_00d40930()
{
    cTerrainSphere_d40930* sphere = NounManager_d40930()->GetCurrentTerrainSphere();
    if (sphere == 0 || sphere->mpCollectables == 0)
        return;
    int& level = g_169e294->mLevel;
    if (level > 4 || !sphere->mpCollectables->FUN_00597060(level))
        return;

    uint32_t archetype = 0;
    switch (level) {
    case 1: archetype = 0x57f31d0e; break;
    case 2: archetype = 0x57f31d0d; break;
    case 3: archetype = 0x57f31d0c; break;
    case 4: archetype = 0x57f31d0b; break;
    }

    cNounManager_d40930* nouns = NounManager_d40930();
    const TribeVector_d40930& tribes = *nouns->GetTribes();
    const uint32_t count = tribes.mpEnd - tribes.mpBegin;
    for (uint32_t i = 0; i < count; ++i) {
        cTribe_d40930* tribe = tribes.mpBegin[i];
        if (tribe != 0 && tribe->mState == 2 && tribe->mArchetype == archetype) {
            if (tribe->mPresence.IsActive()) {
                tribe->FUN_00c40200();
                tribe->mFlagA3 = false;
                tribe->FUN_00c40830(0.5f, 1);
            } else {
                nouns->RemoveNoun(tribe);
            }
        }
    }

    {
        ToolVector_d40930 tools(nouns->GetGameDataVector((void*)::CreateGameDataVector, (void*)::Fn_00d3d420, (void*)FUN_00ace070, (void*)FUN_00b1e500, 0x36be27e)->mTools);
        ITool_d40930** const& firstRef = tools.mpBegin; ITool_d40930** const first = *(ITool_d40930** volatile*)&tools.mpBegin; ITool_d40930** const last = *(ITool_d40930** volatile*)&tools.mpEnd; (void)firstRef;
        for (ITool_d40930** it = first; it != last; ++it) {
            ITool_d40930* tool = *it;
            if (tool != 0 && tool->mType == 0x3a2511e && tool->mArchetype == archetype) {
                if (tool->mpOwner != 0)
                    nouns->RemoveNoun(tool->mpOwner);
                nouns->RemoveNoun(tool);
            }
        }
        ToolVector_d40930::Release(first, last);
    }
    ++level;
}

void __cdecl FUN_00accc30(Owner*, Src*);  // 0x00accc30
extern "C" unsigned char g_0167ea30[];
extern "C" unsigned char g_0167ea34[];
extern "C" unsigned char g_0167ea38[];
extern "C" unsigned char g_0169e370[];
struct C_00989360_s00d40b40 { int FUN_00989360(); };
struct C_00b21340_s00d40b40 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d300(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00c6acc0_s00d40b40 { int FUN_00c6acc0(); };
// @ 0x00d40b40
__declspec(noinline) int GetDesiredAvatarHerd(uint8_t includeLoose)
{
    int t1015;
    float t1059, t1061, t1063, t1065, t1066, t1067, t1068, t1069, t1070;
    int t1076;
    int t1010 = ((int)((C_00989360_s00d40b40*)FUN_00b3d300())->FUN_00989360());
    int t1011 = (int)FUN_00b3d350();
    if (includeLoose != 0 || (t1015 = (int)((int)(*(int*)g_0169e370)), !(t1015 >= *(int*)((char*)t1010 + 288) && t1015 <= *(int*)((char*)t1010 + 292)))) {
        int t29 = (int)((::SP::cPlanetModel_s00b8_7dc0*)t1011)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)((C_00c6acc0_s00d40b40*)t1010)->FUN_00c6acc0());
        float t27 = (float)(3.402823466e38f);
        int t1045 = (int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)(int)SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        int t1037 = (int)FUN_00b3d300();
        int t1038 = (int)((C_00b21340_s00d40b40*)t1037)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00accc30, (unsigned int)&FUN_00b1e500, 29245838);
        int t1043 = t1038 + 4;
        int t1041 = *(int*)t1043;
        int t1042 = *(int*)((char*)t1043 + 4);
        if (t1041 != t1042) {
            do {
                int t1044 = *(int*)t1041;
                if (*(int*)((char*)t1044 + 164) == t1045) {
                    if (*(int*)((char*)t1044 + 352) != 0) {
                        int t1046 = (int)(*(int*)g_0169e370);
                        if (t1046 >= *(int*)((char*)t1044 + 288)) {
                            if (t1046 <= *(int*)((char*)t1044 + 292)) {
                                int t1052 = (int)((::SP::cPlanetModel_s00b8_7dc0*)t1011)->GetCellValue((const rw::math::fpu::Vector3Template<float, 0>*)((C_00c6acc0_s00d40b40*)t1044)->FUN_00c6acc0());
                                if (t29 == t1052) {
                                    int t1056 = (int)((C_00c6acc0_s00d40b40*)t1044)->FUN_00c6acc0();
                                    float t1060 = ((float)((float)(*(float*)g_0167ea34))) - *(float*)((char*)t1056 + 4);
                                    float t1062 = ((float)((float)(*(float*)g_0167ea30))) - *(float*)t1056;
                                    float t1064 = ((float)((float)(*(float*)g_0167ea38))) - *(float*)((char*)t1056 + 8);
                                    float t1071 = ((float)(((float)(t1062 * t1062)) + ((float)(t1060 * t1060)))) + ((float)(t1064 * t1064));
                                    if (t27 > t1071) {
                                        t1010 = t1044;
                                        t27 = t1071;
                                    }
                                }
                            }
                        }
                    }
                }
                t1041 = t1041 + 4;
            } while (t1041 != t1042);
        }
    }
    return t1010;
}

// ---- stand-ins for 0x00d40cc0 (slice s00d40cc0) ----
typedef EA::AutoRefCount<SP::cSPCreatureAnimal> cAnimalRef_s00d40cc0;
struct cAnimalVector_s00d40cc0 : public eastl::vector<cAnimalRef_s00d40cc0, eastl::sp_vector_allocator> {
    // noalias: retail keeps the value in a register around the call
    __declspec(noalias) void DoInsertValue(cAnimalRef_s00d40cc0* position, const cAnimalRef_s00d40cc0& value);   // 0x00aea5d0
    void push_back(const cAnimalRef_s00d40cc0& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) cAnimalRef_s00d40cc0(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct Sphere_s00d40cc0 { void ClearFlag(unsigned int id); };               // 0x00c77320 (in SPGonzago/MoreSmallFunctions.cpp)
struct cNounManager_s00d40cc0 {
    __forceinline SP::cSPCreatureAnimal* GetAvatar() { return (SP::cSPCreatureAnimal*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    void SetAvatarHerd(SP::cHerd* herd);                 // 0x00b1fdc0
};
struct cVec3_s00d40cc0 { float x, y, z; cVec3_s00d40cc0() { *(u32*)&x = 0; *(u32*)&y = 0; *(u32*)&z = 0; } };
__forceinline cNounManager_s00d40cc0* NounManager_s00d40cc0() { return (cNounManager_s00d40cc0*)::SP::NounManager(); }  // 0x00b3d300
__forceinline bool RemoveMember_s00d40cc0(eastl::vector<cAnimalRef_s00d40cc0, eastl::sp_vector_allocator>& members,
                                          SP::cSPCreatureAnimal* const& creature) { return ::remove_1st((int*)&members, (int*)&creature); }  // 0x00acca00
void* __fastcall GetSpeciesKey_s00d40cc0(SP::cSPCreatureAnimal* creature);  // 0x00c0bc00

// Moves the avatar into the herd of another nest.
// @ 0x00d40cc0
bool FUN_00d40cc0(SP::cNest* pNest)
{
    SP::cSPEditorSpeciesManager_s004d_f2d0* const speciesManager = (SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance();
    cNounManager_s00d40cc0* const nounManager = NounManager_s00d40cc0();
    speciesManager->GetAvatarProfile();
    SP::cSPCreatureAnimal* const avatar = nounManager->GetAvatar();
    SP::cSPCreatureAnimal* member = avatar;
    SP::cHerd* const oldHerd = avatar->GetHerd();
    SP::cHerd* const newHerd = pNest ? pNest->mpHerd : EA::AutoRefCount<SP::cHerd>();

    if (newHerd && newHerd != oldHerd) {
        oldHerd->mOwnedByAvatar = false;
        RemoveMember_s00d40cc0(oldHerd->mHerd, member);
        nounManager->SetAvatarHerd(newHerd);
        static_cast<cAnimalVector_s00d40cc0&>(newHerd->mHerd).push_back(avatar);
        avatar->SetHerd(newHerd);
        newHerd->mOwnedByAvatar = true;
        newHerd->mArchetype = oldHerd->mArchetype;
        newHerd->mGeneration = oldHerd->mGeneration;
        newHerd->mScheduleIndex = 0;
        if (newHerd == (SP::cHerd*)GetDesiredAvatarHerd(true)) {
            Sphere_s00d40cc0* const player = (Sphere_s00d40cc0*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            player->ClearFlag(0x514a219);
            cVec3_s00d40cc0 a, b, c;
            FUN_00e39710(0xbd1d1b99, (RwVector3*)GetSpeciesKey_s00d40cc0(avatar), (RwVector3*)&c, (RwVector3*)&b, (RwVector3*)&a);
        }
        return true;
    }
    return false;
}

struct cOwnerEligibility {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54();
    virtual bool IsEligible();                                   // +0x58
};
struct cAnimalOwner {
    uint8_t           mPad00[0xc0];                              // +0x000
    cOwnerEligibility mEligibility;                              // +0x0c0
};

// @ 0x00d40e70
void FUN_00d40e70(void)
{
    ::cTriggerMgr* const triggers = (::cTriggerMgr*)::SP::TribeRelationshipManager();
    const int handle = triggers->PostTrigger((int)"CRG_SpeciesMigrate", 1, 1, 0, 0, 0);

    void* const avatar = ((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar();
    cAvatarHerd* const herd = (cAvatarHerd*)((::COps_s00c0_4590*)avatar)->FUN_00c04590();
    for (void **it = herd->mAnimalBegin, **end = herd->mAnimalEnd; it != end; ++it) {
        cHerdObj* const animal = (cHerdObj*)*it;
        if (animal->mOwner && ((cAnimalOwner*)animal->mOwner)->mEligibility.IsEligible() && animal->mKind == 5) {
            animal->mField1F0 = 0x7fffffff;
            if (animal->mOwner == avatar)
                ((::Ns00ae08b0::cTriggerMgr*)triggers)->PostAction(0x28930a2c, (int)&cActionTarget((cHerdObjPosition_00d40e70*)(cHerdObjView_00d40e70*)animal), handle);
        }
    }

    cAvatarHerd* const desired = (cAvatarHerd*)GetDesiredAvatarHerd(1);
    ((::Ns00ae08b0::cTriggerMgr*)triggers)->PostAction(0x6049a108, (int)&cActionTarget(herd->mNest ? (char*)herd->mNest + 0x34 : 0), handle);
    ((::Ns00ae08b0::cTriggerMgr*)triggers)->PostAction(0x9667d819, (int)&cActionTarget(desired->mNest ? (char*)desired->mNest + 0x34 : 0), handle);

    char* const parent = (char*)((cDOMNode*)DramaManagerInstance())->GetParent();
    ((::Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x927b68d9, (int)&cActionTarget(parent ? parent + 0xc0 : 0), handle);
}

// ---- 0x00d40ff0 ----
namespace SP {
extern "C" void* ShadowWorld() throw(...);                                                                 // 0x0067cb20
void SetupHatchAtNest();                                                                    // 0x00d40ff0
bool GetPropertyAsInt32Array(const cPropertyList* list, uint32_t id, int* count, int** values);   // 0x006a07d0
extern const float kEffectFade;                                                              // 0x01488874
}
struct DramaMgr { void Trigger(unsigned int eventType, unsigned int unused); };              // 0x00d4d790
unsigned int __stdcall SP_CreatePlanetAndSnap(unsigned int a, unsigned int b);               // 0x00c69bc0 (thiscall here: it hands ecx on)
struct cPosseSim_s00d40ff0 { void FUN_00d52e40(int); };                                       // 0x00d52e40
extern cSPVector3 gStoredDirection;                                                          // 0x0169e3b4

namespace HatchAtNest {
struct cPosition {
    float x, y, z;
    cPosition() {}
    explicit cPosition(const cVec3* p) : x(p->x), y(p->y), z(p->z) {}
};
typedef cPosition* (__thiscall* SnapToGround)(void* nest, cPosition* result, const cPosition* position);
typedef rw::math::fpu::QuaternionTemplate<float, 0> cOrientation;
struct NestShadowWorld {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28();
    virtual void SetEffect(uint32_t effectID, int value);         // +0x2c
};
struct cBody {                                                    // the ISpatial part of a creature
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual const cPosition* GetDirection();                      // +0x30
    virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void SetScale(float scale);                           // +0x40
    virtual void SetTransform(const cPosition& position, const cOrientation& orientation);   // +0x44
    virtual void p48(); virtual void p4c(); virtual void p50(); virtual void p54();
    virtual bool IsOwned();                                       // +0x58
};
struct cAnimated { uint8_t pad00[0x80]; float mFade; };
struct cPackAnimal {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44(); virtual void p48(); virtual void p4c();
    virtual void p50(); virtual void p54(); virtual void p58(); virtual void p5c();
    virtual void p60(); virtual void p64(); virtual void p68(); virtual void p6c();
    virtual void p70(); virtual void p74(); virtual void p78(); virtual void p7c();
    virtual void p80(); virtual void p84(); virtual void p88(); virtual void p8c();
    virtual void p90(); virtual void p94(); virtual void p98(); virtual void p9c();
    virtual void pa0(); virtual void pa4(); virtual void pa8();
    virtual void SetVisible(bool visible);                        // +0xac
    virtual void pb0(); virtual void pb4(); virtual void pb8();
    virtual void StopMoving();                                    // +0xbc
    virtual void pc0(); virtual void pc4();
    virtual void Kill(int reason);                                // +0xc8
    virtual void SetTarget(void* target);                         // +0xcc
    virtual void pd0(); virtual void pd4(); virtual void pd8(); virtual void pdc();
    virtual void pe0(); virtual void pe4();
    virtual void SetEditorMode(int mode);                         // +0xe8
    uint8_t    pad004[0xc0 - 4];
    cBody      mBody;                                             // +0xc0
    uint8_t    pad0c4[0x135 - 0xc4];
    bool       mbIsInPosse;                                       // +0x135
    uint8_t    pad136[0xb54 - 0x136];
    cAnimated* mpAnimated;                                        // +0xb54
    uint32_t   mFlags;                                            // +0xb58
};
struct cCreatures { cPackAnimal** mpBegin; cPackAnimal** mpEnd; };
struct cStrategy { uint8_t pad00[0xb4]; EA::AutoRefCount<SP::cPropertyList> mpProperties; };   // +0xb4

// eastl's copy of a vector<AutoRefCount<animal>>, as MissionSweep has it for missions.
typedef EA::AutoRefCount<SP::cSPCreatureAnimal> AnimalRef;
struct AnimalIterator {
    AnimalRef* mIterator;
    explicit AnimalIterator(AnimalRef* p) : mIterator(p) {}
};
struct CopyTag {};
extern "C" AnimalIterator __cdecl UninitCopyRefs_00829110(AnimalIterator first, AnimalIterator last,
                                                          AnimalIterator dest, CopyTag tag) throw(...);   // 0x00829110
struct AnimalVector {
    AnimalRef* mpBegin;
    AnimalRef* mpEnd;
    AnimalRef* mpCapacity;
    uint32_t   mAllocator[2];

    __forceinline explicit AnimalVector(const eastl::vector<AnimalRef, eastl::sp_vector_allocator>& other)
    {
        const uint32_t n = (uint32_t)(other.mpEnd - other.mpBegin);
        mpBegin = n ? (AnimalRef*)::operator new[](n * sizeof(AnimalRef), "Simulator", 0, 0,
                          "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + n;
        CopyTag tag;
        const AnimalIterator copied(UninitCopyRefs_00829110(AnimalIterator(other.mpBegin), AnimalIterator(other.mpEnd), AnimalIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    ~AnimalVector()
    {
        for (AnimalRef* p = mpBegin; p < mpEnd; ++p)
            p->~AnimalRef();
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
}

// The avatar's herd is on its way to another nest.
static __forceinline bool IsMigrating(SP::cPlayer_s00c7_7380* player, int& value) { return player->GetFlagValue(0x514a219, &value) && value == 1; }

// @ 0x00d40ff0
// Puts the avatar and its pack in the avatar's nest as they hatch. When all the DNA earned passes one of the totals listed
// in the mode's properties (MigrationDNALevels) the herd is ready to move on: its animals leave if another nest is wanted,
// and the migration is shown instead of the usual fade from the egg.
void SP::SetupHatchAtNest()
{
    using namespace HatchAtNest;

    cPackAnimal* const avatar = (cPackAnimal*)((cGameNounManager_s00d4_0930*)NounManager_s00d4_0930())->GetAvatar();
    SP::cHerd* const herd = (SP::cHerd*)((cAvatarPtrStub*)avatar)->FUN_00c04590();

    cPosition position((const cVec3*)((SP::cNearNoun*)herd)->GetPosition());
    {
        cPosition snapped;
        position = *((SnapToGround)::SP_CreatePlanetAndSnap)(herd->mpNest.get(), &snapped, &position);
    }
    gStoredDirection = *(const cSPVector3*)&g_fUnlockX;

    cBody* const body = &avatar->mBody;
    {
        cOrientation orientation;
        body->SetTransform(position, *((::cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation_2(
                                         &orientation, (const ::Vec3*)&position, (const ::Vec3*)body->GetDirection()));
    }
    ((NestShadowWorld*)SP::ShadowWorld())->SetEffect(0xf41bb04c, 0);

    avatar->SetEditorMode(0);
    // Keep the spatial interface live across the transform calls. MSVC merges
    // the two arms after allocating registers (docs/codegen.md, section 20.8).
    if ((uint32_t)avatar & 0x100)
        body->SetScale(SP::kEffectFade);
    else
        body->SetScale(SP::kEffectFade);
    ((::CreatureBase*)avatar)->FUN_00c02c20(0);
    avatar->SetTarget(0);
    avatar->StopMoving();
    avatar->mFlags |= 0x800;
    avatar->mpAnimated->mFade = 0.0f;
    ((cAnimatingCreature_s00a0_27a0*)avatar->mpAnimated)->Detach(1);
    avatar->SetVisible(true);
    ((::CCB_s00c0_ce80*)avatar)->d9b0();
    avatar->mbIsInPosse = true;
    ::FUN_00c0bbe0((Simulator::cCreatureBase*)avatar);
    avatar->mbIsInPosse = false;
    ((mig_c6d0f0::cHerd_c6d0f0*)herd)->AddAvatarEggsInNest((const mig_c6d0f0::Vec3*)&position);

    ((cPosseSim_s00d40ff0*)::PosseSim_Instance())->FUN_00d52e40(0);
    cCreatures* const pack = (cCreatures*)((::cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    for (cPackAnimal **it = pack->mpBegin, **packEnd = pack->mpEnd; it != packEnd; ++it) {
        cPackAnimal* const member = *it;
        const float fade = SP::kEffectFade;
        member->mbIsInPosse = false;
        member->mBody.SetScale(fade);
        member->SetTarget(0);
        member->StopMoving();
        member->SetVisible(true);
        member->mFlags |= 0x800;
        member->mpAnimated->mFade = 0.0f;
    }
    ::FUN_00d3c3b0();

    int migrating = 0;
    SP::cPlayer_s00c7_7380* const player = (SP::cPlayer_s00c7_7380*)((::SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    if (!player->GetFlagValue(0x514a219, &migrating)) {
        int count = 0;
        uint32_t* totals = 0;
        if (SP::GetPropertyAsInt32Array(PointerAs<HatchAtNest::cStrategy>(SP::g_CreatureModeStrategy)->mpProperties.get(), 0x4098097, &count, (int**)&totals)) {
            uint32_t lastEvoPoints = 0;
            const uint32_t evoPoints = SseRoundToInt((float)::GetTotalEvolutionPoints());
            player->GetFlagValue(0x54fb6bf, (int*)&lastEvoPoints);
            bool reached = false;
            for (int i = 0; i < count && !reached; i++)
                reached = totals[i] > lastEvoPoints && totals[i] <= evoPoints;
            if (reached) {
                ((cTerrainSphere_s00cd8070*)player)->FUN_00c79f00(0x514a219, 1);
                ((cTerrainSphere_s00cd8070*)player)->FUN_00c79f00(0x54fb6bf, evoPoints);
                herd->mDeactivateBrainLevel = -1;
                herd->mActivateBrainLevel = 5;
            }
        }
    }

    if (player->GetFlagValue(0x514a219, &migrating)) {
        if ((SP::cHerd*)GetDesiredAvatarHerd(0) == herd) {
            ((Sphere_s00d40cc0*)player)->ClearFlag(0x514a219);
            ((SP::cHerd_s00c6_a550*)herd)->SpawnAnimalsIfUnderfilled();
        } else {
            AnimalVector animals(herd->mHerd);
            for (AnimalRef* it = animals.mpBegin; it != animals.mpEnd; ++it) {
                cPackAnimal* const animal = (cPackAnimal*)it->mpObject;
                if (!animal->mBody.IsOwned())
                    animal->Kill(1);
            }
        }
    } else {
        ((SP::cHerd_s00c6_a550*)herd)->SpawnAnimalsIfUnderfilled();
    }

    ((::cSPDramaManager_s00d4_d5c0*)DramaManagerInstance())->ConsumeAllDramaEvents();
    ((::DramaMgr*)DramaManagerInstance())->Trigger(4, 0);

    if (!IsMigrating(player, migrating)) {
        const int handle = ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)"CRG_Fade_From_Black_Egg", 1, 1, 0, 0, 0);
        {
            ((::Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x28930a2c, (int)&cActionTarget(body), handle);
        }
        {
            char* const parent = (char*)((cDOMNode*)GetUIRoot())->GetParent();
            ((::Ns00ae08b0::cTriggerMgr*)::SP::TribeRelationshipManager())->PostAction(0x927b68d9, (int)&cActionTarget(parent ? parent + 0xc0 : 0), handle);
        }
    } else {
        FUN_00d40e70();
    }
}

// ---- 0x00d43e30: loading state machine (verbatim slice s00d43e30 spelling) ----
void InitButtonTable();  // 0x00d48a00
#include "SP/GameDataListOf.h"
struct VO_s00ac_c140 { void FUN_00acc700(void* p, float a, float b); };  // 0x00acc700 (_at_00ac0000.cpp)
namespace port_00d43e30 {

struct Vector2_s00d43e30
{
    float x, y;
    __forceinline Vector2_s00d43e30() {}
    __forceinline Vector2_s00d43e30(float x_, float y_) : x(x_), y(y_) {}
    __forceinline Vector2_s00d43e30(const Vector2_s00d43e30& v) { x = v.x; y = v.y; }
};
struct Vector3 { float x, y, z; };
struct ResourceKey { uint32_t instanceID, typeID, groupID; };

struct IHandlerRC_s00d43e30;
struct IMessageServer;
class cPropertyList;

// ---------------------------------------------------------------------------------------
// small polymorphic helpers (vtable slot = byte offset / 4)
class cRefCounted   // IRefCount-style: AddRef +4, Release +8
{
public:
    virtual void s00();
    virtual int AddRef();
    virtual int Release();
};

class cRefCountedV1   // AddRef +0, Release +4
{
public:
    virtual int AddRef();
    virtual int Release();
};

// --- creature-mode objects --------------------------------------------------------------
class cInputStrategyRC { public: virtual void s00(); };

class cCreatureModeInputStrategy
{
public:
    virtual void s00();
    virtual void Initialize();       // +0x04
    virtual void Reset();            // +0x08
    uint32_t pad04[(0x3c - 4) / 4];
    cInputStrategyRC mRefCount;      // +0x3c (handler interface)
    uint32_t pad40[(0x54 - 0x40) / 4];
    bool mbActive;                   // +0x54
    char pad55[0x108 - 0x55];
    void Init(uint32_t config);      // 0x00d36940
    cCreatureModeInputStrategy();    // 0x00d37970
};

struct InputStrategyPtr
{
    cCreatureModeInputStrategy* mpObject;
    InputStrategyPtr& operator=(cCreatureModeInputStrategy* p);   // 0x00d38b10
};

class cCreatureDisplayStrategy
{
public:
    __forceinline void UpdateAfterEditor(int a) { ((::cCreatureDisplayStrategy*)this)->UpdateAfterEditor((void*)a); }   // 0x00d2c000
    __forceinline void SetVisible(int a) { ((::cCreatureDisplayStrategy*)this)->SetUIVisible(a); }          // 0x00d2c200
};

class cCreatureModeScenario
{
public:
    virtual void s00(); virtual void s01(); virtual void s02();
    virtual void s03(); virtual void s04(); virtual void s05();
    virtual void HandleEvent(uint32_t id, void* data);   // +0x18
};

class cSPCreatureMissionManager
{
public:
    virtual void s00();
    virtual int AddRef();            // +0x04
    virtual int Release();           // +0x08
    virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07();
    virtual void Start();            // +0x20
};
extern cSPCreatureMissionManager* g_CreatureMissionManager;   // 0x0169e230

class cTexturePreload { public: __forceinline bool IsDone() { return ((::TexPreload*)this)->MoveReady(); } };   // 0x007b19c0

struct cAutoHandler   // EA::Messaging Connector
{
    uint32_t pad[5];
    void Init(IMessageServer* server, void* handler, const uint32_t* ids, int count);   // 0x004db620
    __forceinline void Register(EA::Messaging::Server* server, void* handler, const uint32_t* ids, uint32_t count)
    {
        pad[0] = (uint32_t)server;
        pad[1] = (uint32_t)handler;
        pad[2] = (uint32_t)ids;
        pad[3] = count;
        pad[4] = 0;
        if (server && handler)
            for (uint32_t i = 0; i < count; ++i)
                server->AddHandler((EA::Messaging::IHandler*)handler, ids[i]);
    }
};
extern const uint32_t kCreatureModeMessages[12];   // 0x0147aa64

class cEditorResultData_s00d43e30
{
public:
    virtual void s00();
    virtual int AddRef();            // +0x04
    virtual int Release();           // +0x08
    uint32_t pad04[2];
    uint32_t mEditorID;              // +0x0c
    uint32_t pad10[2];
    uint32_t mProfile[7];            // +0x18
    int      mEvoPoints;             // +0x34
};

// --- game data ---------------------------------------------------------------------------
class cSpeciesProfile_s00d43e30 { public: char pad[0x504]; char mResource[4]; };

class cHerd_s00d43e30
{
public:
    uint32_t pad00[0x84 / 4];
    bool     mbActive;               // +0x84
    uint32_t pad88[(0xa4 - 0x88) / 4];
    cSpeciesProfile_s00d43e30* mpProfile;      // +0xa4
    uint32_t pada8[(0x160 - 0xa8) / 4];
    char*    mpNest;                 // +0x160
    __forceinline Vector3* GetPosition() { return (Vector3*)((::SP::cNearNoun*)this)->GetPosition(); }  // 0x00c6acc0
    __forceinline void     Refresh() { ((::SP::cHerd*)this)->CheckForMonkeyPersonality(); }                   // 0x00c6ad60
};

struct cPartRef   // RefCountTemplate-style element of the species part list
{
    virtual ~cPartRef();
    int      mnRefCount;             // +0x04
    uint32_t mID;                    // +0x08
    char     pad0c[0x115 - 0x0c];
    bool     mbUnlocked;             // +0x115
    char     pad116[0x130 - 0x116];
    char*    mpInfo;                 // +0x130 (key at +8)
    __forceinline int Release()
    {
        const int count = mnRefCount-- - 1;
        if (count == 0)
        {
            mnRefCount = 1;
            delete this;
        }
        return count;
    }
};

struct cPartRefVector { cPartRef** mpBegin; cPartRef** mpEnd; };

class cSpecies
{
public:
    char  pad0[0x58c];
    float mBonus;                    // +0x58c
    char  pad590[0x6d4 - 0x590];
    cPartRefVector mParts;           // +0x6d4
};

class cCreatureStats
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual int   GetTeam();                 // +0x2c
    virtual void s12();
    virtual float GetMaxHealth();            // +0x34
    virtual void s14(); virtual void s15();
    virtual void  SetHealth(float h);        // +0x40
};

class cCreatureEffects
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual void SetEnabled(int on);         // +0x2c
};

#define VPAD4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define VPAD8(n) VPAD4(n##a) VPAD4(n##b)

class cSPCreatureBase
{
public:
    VPAD8(v00) VPAD8(v08) VPAD8(v10) VPAD8(v18)                 // slots 0..31
    virtual float GetMaxHealthFor(int a);                         // +0x80 (32)
    VPAD8(v21) virtual void v29a(); virtual void v29b();          // 33..42
    virtual void UpdateModel(int a);                              // +0xac (43)
    virtual void v2c0(); virtual void v2c1(); virtual void v2c2(); // 44..46
    virtual void Deactivate();                                    // +0xbc (47)
    virtual void v300(); virtual void v301(); virtual void v302(); // 48..50
    virtual void SetSelectable(int a);                            // +0xcc (51)
    VPAD4(v34) virtual void v38a(); virtual void v38b();          // 52..57
    virtual void SetEditorMode(int a);                            // +0xe8 (58)

    // fields (byte offsets)
    char pad_[0xc0 - 4];
    cCreatureStats mStats;                                        // +0xc0
    char padc4[0x135 - 0xc4];
    bool mbIsInPosse;                                             // +0x135
    char pad136[0x5a8 - 0x136];
    cCreatureEffects mEffects;                                    // +0x5a8
    char pad5ac[0x5e0 - 0x5ac];
    float mAge;                                                   // +0x5e0
    char pad5e4[0xb20 - 0x5e4];
    cSpecies* mpSpecies;                                          // +0xb20
    char padb24[0xb58 - 0xb24];
    uint32_t mFlags;                                              // +0xb58
    char padb5c[0xb67 - 0xb5c];
    bool mbIsDead;                                                // +0xb67

    void CheckCreatureModel(int a, int b);   // 0x00c21bf0
    __forceinline void UpdateAnimations() { ::FUN_00c0bbe0((::Simulator::cCreatureBase*)this); }                 // 0x00c0bbe0
    void UpdateCollision();                  // 0x00c21090
    __forceinline void ResetState(int a) { ((::CreatureBase*)this)->FUN_00c02c20(a); }                  // 0x00c02c20
    void UpdatePosition();                   // 0x00c02e80
    __forceinline void UpdateBehavior() { ((::CreatureBase*)this)->func42E0(); }                   // 0x00c042e0
    __forceinline void UpdateEffects() { ::FUN_00c0b950((::CB*)this); }                    // 0x00c0b950
    __forceinline ResourceKey* GetSpeciesKey() { return (ResourceKey*)::FUN_00c0bc00((::CB*)this); }            // 0x00c0bc00
    __forceinline cHerd_s00d43e30* GetHerd() { return (cHerd_s00d43e30*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                        // 0x00c04590
};
__forceinline void FUN_00c0d3a0(cSPCreatureBase* c) { ::FUN_00c0d3a0((int)c); }

struct cCreatureVector { cSPCreatureBase** mpBegin; cSPCreatureBase** mpEnd; };
struct cHerdVector { cHerd_s00d43e30** mpBegin; cHerd_s00d43e30** mpEnd; };

struct cGameData { char pad[0x28]; uint32_t mType; };   // +0x28
struct cGameDataVector
{
    uint32_t pad0;
    cGameData** mpBegin;             // +0x04
    cGameData** mpEnd;               // +0x08
    uint32_t pad0c;
    char     mAllocator[4];          // +0x10
};
struct cCreatureDataVector { uint32_t pad0; cSPCreatureBase** mpBegin; cSPCreatureBase** mpEnd; };

typedef void (*GameDataFn)();
void FUN_00b2d1d0();

class cTerrainSphere
{
public:
    char  pad0[0x10e8];
    void* mpPlanetRecord;            // +0x10e8
    int   mPendingEvoPoints;         // +0x10ec
    uint32_t pad10f0;
    float mGoalProgressTotal;        // +0x10f4
    uint32_t pad10f8;
    uint32_t mTerrainKeys[4];        // +0x10fc
};

class cGameNounManager_s00d43e30
{
public:
    __forceinline cSPCreatureBase* GetAvatar() { return (cSPCreatureBase*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    void AddHerd(cHerd_s00d43e30* herd);                             // 0x00b1fdc0
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }                      // 0x00f67d90
    cHerd_s00d43e30* GetPlayerHerd();                                // 0x00989360
    cCreatureVector* GetCreatures();                                // 0x00ace2f0
    cHerdVector* GetHerds();                                        // 0x00acda00
    void* GetGameDataVector(GameDataFn a, GameDataFn b, GameDataFn c, GameDataFn d, uint32_t type); // 0x00b21340
    __forceinline void DestroyGameData(cGameData* d) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)d); }  // 0x00b225d0
};

class cPlanetRecordHolder { public: void* GetRecord(); };   // 0x00c713e0 (the caller's pushes of 1, 1 are SetPlanet's arguments)
class cPlanetModel
{
public:
    __forceinline void SetPlanet(void* record, int a, int b) { ((::cPlanetModel_s00b8_d190*)this)->FUN_00b8d8a0((unsigned int)record, a != 0, b); }                      // 0x00b8d8a0 (ret 12)
    __forceinline void sInitMinimap(IHandlerRC_s00d43e30* handler, int a, int b) { ((::cPlanetModel_s00b8_c330*)this)->UpdateMinimap((int)handler, a, b); }           // 0x00b8c330
    bool DirectionToSurfacePosition(Vector3* out, const Vector3* dir); // 0x00b815a0
};
extern const Vector3 kDefaultSpawnDirection;   // 0x01583008

class cUniverse { public: cPropertyList* GetPropertyList(); };    // 0x00c8b370

class cPropertyManager_s00d43e30
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10();
    virtual bool GetPropertyList(cPropertyList* list, uint32_t key, cPropertyList** out);   // +0x2c
};

struct PropertyListPtr
{
    cRefCountedV1* mpObject;
    __forceinline cPropertyList** AsPPTypeParam() { return (cPropertyList**)((::AutoRefCount*)this)->AsPPTypeParam(); }  // 0x00a16f40
};

class cAchievementsController
{
public:
    __forceinline void AutoTest(uint32_t id, int a) { ((::SP::cAchievementsController*)this)->AutoTest(id, a); }
    __forceinline void Trigger(uint32_t id, int a, int b) { ((::SP::cAchievementsController*)this)->SetFlags(id, a, (char)b); }
};

class cGameModeManager
{
public:
    VPAD8(v0) virtual void v8a(); virtual void v8b(); virtual void v8c();   // 0..10
    virtual void Activate(IHandlerRC_s00d43e30* h);       // +0x2c
    virtual void Deactivate(IHandlerRC_s00d43e30* h);     // +0x30
    virtual void v13();
    virtual void SetInputHandler(void* handler, int a);   // +0x38
    void Update(IHandlerRC_s00d43e30* h);                 // 0x00b5e9a0
    __forceinline void PostEvent(uint32_t id) { ((::cSelf_s00fd_cd40*)this)->f(id); }                // 0x00b5cde0
};

class cInputManager
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void LoadTriggerConfig(const char* name, int a, int b);   // +0x10
};

struct wstring16 { uint32_t pad[4]; };
bool operator==(const wstring16& a, const wchar_t* b);   // 0x006ab760
class cLocaleManager
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual const wstring16* GetLanguage();                 // +0x14
};

class cConfigManager_s00d43e30
{
public:
    VPAD8(v0) VPAD4(v8)
    virtual uint32_t GetValue(uint32_t key);                // +0x30
};

class cCursorManager
{
public:
    __forceinline void SetLocalCursor(uint32_t id) { ((::cSPUICursorManager*)this)->SetLocalCursor(id); }
    __forceinline void ShowCursor(int a) { ((::CursorTable*)this)->SetFlag(a); }
};

class cResettable { public: void Reset(); void Shutdown(); };   // 0x00b3d7a0 / 0x00b3d7c0

class cSimTicker
{
public:
    VPAD8(v0) VPAD8(v8) VPAD4(v10)
    virtual void AddSimulator(void* sim);                   // +0x50
};

class cSimulator
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void Initialize();                              // +0x1c
};
class cPosseSimulator : public cSimulator { public: void SetMode(int a); };   // 0x00d52e40
class cAnimalSimulator { public: __forceinline void Initialize() { ((::Ns00ae6240::cCitySimulator*)this)->AttachSubsystems(); } };                       // 0x00ae7350

class cModelWorldLoader
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void SetWorld(void* w);                         // +0x10
    virtual void s5();
    virtual void AddModelWorld(void* w, int a);             // +0x18
    virtual void SetLayer(void* layer, uint32_t flags);     // +0x1c
    virtual void s8(); virtual void s9();
    virtual void SetEnabled(int a);                         // +0x28
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void SetGroup(uint32_t id);                     // +0x48
};

class cModelManager_s00d43e30
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6();
    virtual void* GetModelWorld(uint32_t id);               // +0x1c
};

class cRenderer_s00d43e30
{
public:
    VPAD8(v0) VPAD4(v8)
    virtual void SetRenderMode(uint32_t id);                // +0x30
};
extern cRenderer_s00d43e30* g_Renderer;   // 0x0167ea54

class cTerrainCursor
{
public:
    VPAD8(v00) VPAD8(v08) VPAD8(v10) VPAD8(v18) VPAD8(v20)    // 0..39
    VPAD4(v28) virtual void v2ca(); virtual void v2cb();       // 40..45
    virtual void SetVisible(int a);                            // +0xb8 (46)
};

class cSpeciesManager
{
public:
    __forceinline cSpeciesProfile_s00d43e30* GetAvatarProfile() { return (cSpeciesProfile_s00d43e30*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->GetAvatarProfile(); }
    __forceinline void UpdateProfile(cSpecies* species, void* profile) { ((::SP::cSPEditorSpeciesManager_s004d_f2d0*)this)->UpdateProfile((::SP::cSpeciesProfile_s004d_f2d0*)species, *(const ::EA::ResourceMan::Key*)profile); }
};

class cStatsHolder { public: void SetAvatar(cSPCreatureBase* avatar); };   // 0x00ba4f30

class cTimeOfDay
{
public:
    uint32_t pad[9];
    float mDayLength;                                // +0x24
    static cTimeOfDay* Instance();                   // 0x00bc30b0
    __forceinline void SetTime(float t, int team) { ((::cTimeOfDay*)this)->FUN_00bc2f00(t, (void*)team); }                 // 0x00bc2f00
};

class cAppWindow { public: VPAD8(v0) VPAD4(v8) virtual void v12(); virtual void v13();
                   virtual void* GetMainWindow(); };   // +0x38
class cApp { public: VPAD8(v0) VPAD8(v8) VPAD4(v10) virtual cAppWindow* GetWindowManager(); };   // +0x50
class cLoadingScreen { public: __forceinline void SetProgress(float p) { ((::SP::cCreatureCamera_s00d2_5ac0*)this)->UpdateCamera(p); } };   // 0x00d25ca0
__forceinline cLoadingScreen* FUN_00b60a50(void* window) { return (cLoadingScreen*)::GetCameraController((::VObj*)window); }

struct cEditorLaunchData_s00d43e30
{
    void**   vtbl;
    uint32_t pad04[2];
    uint32_t mEditorID;              // +0x0c
    ResourceKey mSpeciesKey;         // +0x10
    uint32_t pad1c[6];
    bool     mb34; bool mb35; bool mb36; bool mb37;
    bool     mb38; bool mb39; bool mb3a; bool mb3b;
    bool     mb3c; bool mb3d;
    char     pad3e[0x6c - 0x3e];
    bool     mb6c;
    char     pad6d[3];
    struct UIntVector { uint32_t pad[4]; __forceinline void push_back(const uint32_t& v) { ((::UIntVecOut*)this)->push_back(v); } } mTerrainKeys;   // +0x70 (0x00454860)
    uint32_t pad80[4];
    uint32_t mMode;                  // +0x90
    struct RefPtr { void* p; RefPtr& operator=(void* v); } mpPlanetRecord;  // +0x94 (0x00b5f950)
    uint32_t pad98;
    cEditorLaunchData_s00d43e30();             // 0x005a9080
};
struct EditorLaunchDataPtr
{
    cEditorLaunchData_s00d43e30* mpObject;
    __declspec(noalias) EditorLaunchDataPtr(cEditorLaunchData_s00d43e30* p);   // 0x0061df40
};
namespace Editor { __forceinline void Launch(cEditorLaunchData_s00d43e30* data) { ::SP::Editor::Launch((::SP::Editor::cEditorLaunchData_s005a_8d20*)data); } }

class cGameTimeManager { public: __forceinline void Pause(uint32_t id) { ((::SP::cGameTimeManager*)this)->DecPauseGate(id); } };   // 0x00b32250
class cHabitatMap { public: void SetCenter(Vector3* pos, Vector2_s00d43e30 size); };   // 0x00acc700

class cAudioManager
{
public:
    VPAD8(v0) VPAD8(v8) VPAD4(v10) virtual void v14a(); virtual void v14b(); virtual void v14c();
    virtual void Lock(int a, int b);     // +0x5c (23)
    virtual void Unlock(int a, int b);   // +0x60 (24)
};

class cProgressManager
{
public:
    VPAD8(v0) virtual void v8(); virtual void v9();
    virtual int  GetPendingCount();          // +0x28
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual bool IsLoading(void* resource);  // +0x3c
};

class cModelWorld_s00d43e30 { public: virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                    virtual int GetPendingCount(); };   // +0x10

class cAppSystem
{
public:
    VPAD8(v0) VPAD8(v8)
    virtual void SetBusy(bool b);    // +0x40
    virtual bool IsBusy();           // +0x44
};
extern bool g_LoadingFlagA;   // 0x0167ece0
extern bool g_LoadingFlagB;   // 0x0167ecdb

class cTutorialManager
{
public:
    __forceinline bool IsReady() { return ((::ISpaceModeManager_s00e3_6fa0*)this)->IsReady(); }                              // 0x00e36fa0
    __forceinline void Start() { ((::cUITimedTooltip*)this)->ResetState(); }                                // 0x00e36de0
    void Show(int a, uint32_t mode, int b);      // 0x00e3e350
    __forceinline bool IsFinished() { return ((::cSelf_s00e3_6dd0*)this)->FUN_00e36dd0(); }                           // 0x00e36dd0
    void Advance();                              // 0x00e3b1f0
    __forceinline bool IsClosed() { return ((::cSelf_s00e3_6e10*)this)->FUN_00e36e10(); }                             // 0x00e36e10
};

struct cTransitionMessage
{
    uint32_t data[12];
    cTransitionMessage* Init(void* nest);          // 0x00ad7a30 (ret 4)
    __forceinline void Destroy() { ((::CActTarget_s00ad_7ad0*)this)->Dtor(); }                                // 0x00ad7ad0
};
class cUIEventManager
{
public:
    __forceinline void SetState(int a) { ((::SP::cCinematicManager*)this)->SetEnabled(a != 0); }                                        // 0x00adf390
    void Send(uint32_t id, cTransitionMessage* msg, int c);      // 0x00ae09b0 (ret 12)
    __forceinline void StartTransition(const char* name, int a, int b, int c, int d, int e) { ((::cTriggerMgr*)this)->PostTrigger((int)name, a, b, (unsigned int*)c, d, e); }  // 0x00ae0930
    __forceinline bool IsTransitionDone() { return ::FUN_00ac80f0(this); }  // 0x00ac80f0
};

struct cGamePlanetItems { void** mpBegin; void** mpEnd; __forceinline bool empty() const { return mpBegin == mpEnd; } };
struct cGamePlanetData { char pad[0x1e5f0]; union { struct { void** mpBegin; void** mpEnd; }; cGamePlanetItems mItems; }; };   // +0x1e5f0
struct cCivList { char pad[0x70]; void* mpNext; };                             // +0x70 (list head)
extern cCivList* g_CivData;   // 0x015fd928

// ---------------------------------------------------------------------------------------
// global accessors
__forceinline cGameModeManager* GameModeManager_00b3d230() { return (cGameModeManager*)::SP::GonzagoSystem(); }  // 0x00b3d230
__forceinline cSimTicker* SimTicker() { return (cSimTicker*)::SP::SimTicker(); }  // 0x00b3d330
__forceinline cGameNounManager_s00d43e30* NounManager() { return (cGameNounManager_s00d43e30*)::SP::NounManager(); }  // 0x00b3d300
__forceinline cResettable* CameraManager() { return (cResettable*)::SP::GonzagoPhysics(); }  // 0x00b3d310
__forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }  // 0x00b3d350
__forceinline cGameTimeManager* GameTimeManager() { return (cGameTimeManager*)::SP::GameTimeManager(); }  // 0x00b3d380
__forceinline cTutorialManager* TutorialManager() { return (cTutorialManager*)::SP::Adjectives(); }  // 0x00b3d410
__forceinline cGamePlanetData* GamePlanetData() { return (cGamePlanetData*)::SP::FruitManager(); }  // 0x00b3d440
__forceinline cHabitatMap* HabitatMap() { return (cHabitatMap*)::SP::CastingManager(); }  // 0x00b3d480
__forceinline cStatsHolder* StatsHolder() { return (cStatsHolder*)::SP::SpeciesRelationshipManager(); } // 0x00b3d4c0
__forceinline cUIEventManager* UIEventManager() { return (cUIEventManager*)::SP::TribeRelationshipManager(); } // 0x00b3d4d0
__forceinline cModelWorld_s00d43e30* GonzagoModelWorld() { return (cModelWorld_s00d43e30*)::SP::GonzagoModelWorld(); } // 0x00b3d520
__forceinline cInputManager* GameInputManager() { return (cInputManager*)::SP::GameInputManager(); }  // 0x00b3d250
__forceinline cTerrainCursor* GetGameTerrainCursor() { return (cTerrainCursor*)::SP_GetGameTerrainCursor(); }  // 0x00b30d70
__forceinline cLocaleManager* LocaleManager() { return (cLocaleManager*)::SP::StatusDisplay(); } // 0x0067de40
__forceinline cConfigManager_s00d43e30*   ConfigManager() { return (cConfigManager_s00d43e30*)::SP::ConfigManager(); }
__forceinline cPropertyManager_s00d43e30* PropertyManager() { return (cPropertyManager_s00d43e30*)::SP::PropertyManager(); }
cCursorManager*   CursorManager();            // 0x0067cab0
__forceinline cApp*             App() { return (cApp*)::SP::App(); }
__forceinline cAppSystem*       AppSystem() { return (cAppSystem*)::SP::AppSystem(); }
__forceinline cAudioManager* AudioManager() { return (cAudioManager*)::SP::Renderer_0067dd50(); } // 0x0067dd50
__forceinline cModelManager_s00d43e30*    ModelManager() { return (cModelManager_s00d43e30*)::SP::ModelManager(); }
__forceinline cModelWorldLoader* ModelWorldLoader() { return (cModelWorldLoader*)::SP::TextureManager_0067ddc0(); } // 0x0067ddc0
__forceinline void*             DefaultLayer() { return ::SP::EffectsRenderer(); }
__forceinline cAchievementsController* AchievementsController() { return (cAchievementsController*)::SP::Achievements::GetController_00675250(); }
__forceinline cSpeciesManager*  SpeciesManager() { return (cSpeciesManager*)::SP::GetSpeciesManagerInstance(); }
cProgressManager* ProgressManager();          // 0x00401010
__forceinline cPosseSimulator* PosseSimulator() { return (cPosseSimulator*)::PosseSim_Instance(); }  // 0x00d539d0
__forceinline cSimulator* TribeSimulator() { return (cSimulator*)::DramaManagerInstance(); }  // 0x00d51660
cAnimalSimulator* AnimalSimulator();          // 0x00bd83e0
__forceinline cUniverse* CurrentUniverse() { return (cUniverse*)::SP::GetActiveStarID(); }  // 0x01021230
__forceinline cPlanetRecordHolder* GetActivePlanet() { return (cPlanetRecordHolder*)::SP::GetActivePlanet(); }  // 0x01021260
void  SetupHatchAtNest();                                                    // 0x00d40ff0

// free helpers
__forceinline uint32_t FNV1_String8(const char* s, uint32_t seed, int lower) { return ::EA::Hash::FNV1_String8(s, seed, lower); }  // 0x00932e80
__forceinline bool GetPropertyAsUint32(cPropertyList* list, uint32_t key, uint32_t* out) { return ::SP::GetPropertyAsUint32((const ::SP::cPropertyList*)list, key, out); }
__forceinline void  FUN_00d1c610(uint32_t id, int a) { ::FUN_00d1c610((int)id, a); }                                      // gameplay-marker cast
__forceinline void  FUN_00b98f00(void* scratch, void** out) { ::FUN_00b98f00((rw::math::fpu::Vector3Template<float, 0>*)scratch, (::NounObject**)out); }
cHerd_s00d43e30* InterfaceCastHerd(void* p);                                           // 0x00b90940
__forceinline void  SpawnHerd(Vector3* pos, void* profile, int a, cHerd_s00d43e30* herd, int b, int c) { ::FUN_00c099e0((int)pos, (int*)profile, a, (int)herd, b, c); }   // 0x00c099e0



__forceinline void  FUN_00b99530(int a, int b, int c) { ::mig_s00b99070::FUN_00b99530((unsigned char)a, (unsigned int*)b, (unsigned int)c); }






__forceinline void SendCreatureEvent(uint32_t id, const ResourceKey* key, const Vector3& a, const Vector3& b, const Vector3& c) { ::FUN_00e39710(id, key, &a, &b, &c); }  // 0x00e39710
__forceinline void  FUN_00ba1c60(uint32_t mode) { ::G7::StageChangeHandler(mode); }
__forceinline void GetPropertyVector2(Vector2_s00d43e30* out, cPropertyList* list, uint32_t key, Vector2_s00d43e30 def) { ((void (__cdecl*)(Vector2_s00d43e30*, cPropertyList*, uint32_t, Vector2_s00d43e30))&::FUN_00ac8f00)(out, list, key, def); }  // 0x00ac8f00

void* operator new(unsigned int size, const char* name, int a, int b, int c, int d); // 0x00f473a0
void* operator new[](unsigned int size, const char* name, int a, int b, int c, int d);

// Local list of part references (RefCountTemplate elements, released inline).
struct cPartRefList
{
    cPartRef** mpBegin;
    cPartRef** mpEnd;
    cPartRef** mpCapacity;
    uint32_t   mAllocator[2];
    uint32_t   mOverflow;
    cPartRef*  mBuffer[20];

    __forceinline cPartRefList() : mOverflow(0)
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 20;
    }
    __forceinline ~cPartRefList()
    {
        DestroyRange(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    static __forceinline void DestroyRange(cPartRef** first, cPartRef** last)
    {
        for (; first < last; ++first)
        {
            if (*first)
                (*first)->Release();
        }
    }
    cPartRefList& operator=(const cPartRefVector& src);   // 0x00d3c970
    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline cPartRef* operator[](uint32_t i) const { return mpBegin[i]; }
};

// Temporary array of game data references (released through IRefCount::Release).
struct cGameDataArray
{
    cGameData** mpBegin;
    uint32_t pad[4];
    void Allocate(uint32_t count, void* allocator);   // 0x00b93c60
};

// Temporary copy of a vector of game data references, as MissionSweep::MissionVector has it.
typedef ::EA::AutoRefCount< ::SP::cGameData> GameDataRef;
struct GameDataIterator {                  // eastl::generic_iterator<GameDataRef*, void>
    GameDataRef* mIterator;
    explicit GameDataIterator(GameDataRef* p) : mIterator(p) {}
};
struct GameDataCopyTag {};                 // eastl::false_type
extern "C" GameDataIterator __cdecl UninitCopyRefs_00829110(GameDataIterator first, GameDataIterator last,
                                                            GameDataIterator dest, GameDataCopyTag tag) throw(...);  // 0x00829110
struct cGameDataCopy
{
    GameDataRef* mpBegin;                  // +0x00
    GameDataRef* mpEnd;                    // +0x04
    GameDataRef* mpCapacity;               // +0x08
    uint32_t     mAllocator[2];            // +0x0c

    __forceinline cGameDataCopy(const cGameDataCopy& other)
    {
        ((::V_00b93c60*)this)->init((uint32_t)(other.mpEnd - other.mpBegin), (int)other.mAllocator);
        GameDataCopyTag tag;
        const GameDataIterator copied(UninitCopyRefs_00829110(GameDataIterator(other.mpBegin), GameDataIterator(other.mpEnd), GameDataIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    __forceinline ~cGameDataCopy()
    {
        for (GameDataRef* p = mpBegin; p < mpEnd; ++p)
            p->~GameDataRef();
        if (mpBegin && ((uint32_t*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
__forceinline void CopyGameData(cGameData*** outEnd, cGameData** first, cGameData** last, cGameData** dest, cGameNounManager_s00d43e30* nm) { ::UninitCopyRefs_00829110(outEnd, first, last, dest, nm); } // 0x00829110

// ---------------------------------------------------------------------------------------
namespace SP
{
struct cAvatarEvent
{
    void* mpAvatar;
    void* mpOther;
    int   mValue;
    uint32_t pad0c[3];
    __forceinline cAvatarEvent() {}
    __forceinline cAvatarEvent(void* avatar, void* other, int value) : mpAvatar(avatar), mpOther(other), mValue(value) {}
};

struct ScenarioVector;
class cCreatureModeStrategy
{
public:
    void*    vtbl;                                 // +0x00
    char     mHandler[0x49 - 4];                   // +0x04 IHandlerRC subobject ...
    bool     mbReturningFromEditor;                // +0x49
    char     pad4a[2];
    char     mEvolutionTracker[0x14];              // +0x4c
    cEditorResultData_s00d43e30*          mEditorResult;     // +0x60
    cCreatureModeInputStrategy* mpInputStrategy;   // +0x64
    cCreatureDisplayStrategy*   mpDisplayStrategy; // +0x68
    bool     mbRegisteredForMessages;              // +0x6c
    char     pad6d[3];
    cAutoHandler mMessageRegistration;             // +0x70
    char     pad84[0xa0 - 0x84];
    uint32_t mState;                               // +0xa0  (cLoadingState)
    uint32_t mPreviousMode;                        // +0xa4
    uint32_t mCurrentMode;                         // +0xa8
    uint32_t mFrames;                              // +0xac
    int      mGameMode;                            // +0xb0
    cPropertyList* mpCreaturePropList;             // +0xb4
    cPropertyList* mpCreatureVerbPropList;         // +0xb8
    cCreatureModeScenario** mScenariosBegin;       // +0xbc
    cCreatureModeScenario** mScenariosEnd;         // +0xc0
    uint32_t padc4[3];
    cSPCreatureMissionManager* mCreatureMissionManager;   // +0xd0
    cTexturePreload* mTexturePreload;              // +0xd4
    uint32_t padd8;
    bool     mbHatchPending;                       // +0xdc
    bool     mbFirstLoad;                          // +0xdd
    bool     mbSkipHatch;                          // +0xde
    char     paddf;
    int      mSimulatorsRegistered;                // +0xe0
    bool     mbShowTutorial;                       // +0xe4
    bool     mbTutorialFromIntro;                  // +0xe5

    __forceinline ScenarioVector& Scenarios() { return *(ScenarioVector*)&mScenariosBegin; }
    bool Init(const char* pName);                  // 0x00d47960
    void ContinueLoading(IHandlerRC_s00d43e30* handler);
    __forceinline void SwitchToMode(int mode) { ((::cCreatureModeStrategy_s00d3_a830*)this)->SwitchToMode(mode); }  // 0x00d3af00
    __forceinline void SignalCreatureEvent(uint32_t id) { ((::SP::cCreatureModeStrategy_s00d3_c970*)this)->SignalCreatureEvent(id); }  // 0x00d3cdc0
    __forceinline void SetupCreatureGame() { ((::SP::cReloadOwner*)this)->ReloadTuning(); }  // 0x00d42570
    __forceinline void RegisterSimulators() { ((::CLocatingOwner*)this)->FUN_00d392f0(); }  // 0x00d392f0
    void SkipToGame();                             // 0x00d3aea0

    __forceinline void BroadcastToScenarios(uint32_t id, cAvatarEvent* ev)
    {
        for (cCreatureModeScenario** it = mScenariosBegin; it != mScenariosEnd; ++it)
            (*it)->HandleEvent(id, ev);
    }
    __forceinline void BroadcastToScenarios(uint32_t id, const cAvatarEvent& ev)
    {
        for (cCreatureModeScenario **it = mScenariosBegin, **end = mScenariosEnd; it != end; ++it)
            (*it)->HandleEvent(id, (void*)&ev);
    }
    static __forceinline bool IsFreshStart(uint32_t mode)
    {
        return mode == 0x2ccd1d2 || mode == 0xffffffff || mode == 0x1654c00;
    }
};
}

class cEvoTracker { public: void Init(); };   // 0x00ba06a0

enum
{
    kModeFromEditor   = 0x00dbdba1,
    kModeFromCell     = 0x01654c08,
    kModeEditorReturn = 0x01654c06,
    kModeCreatureGame = 0x01654c00,
};

static __forceinline bool CivListEmpty()
{
    cCivList* civ = g_CivData;
    return civ == 0 || civ->mpNext == &civ->mpNext;
}

// @ 0x00d43e30
void SP::cCreatureModeStrategy::ContinueLoading(IHandlerRC_s00d43e30* handler)
{
    struct Local
    {
        // AutoRefCount assignment: AddRef the new object before the old one is released.
        static __forceinline void Assign(cSPCreatureMissionManager*& member, cSPCreatureMissionManager* object)
        {
            if (object != member)
            {
                cSPCreatureMissionManager* const old = member;
                if (object)
                    object->AddRef();
                member = object;
                if (old)
                    old->Release();
            }
        }
        static __forceinline RwVector3* PartKey(const cPartRef* part)
        {
            char* const info = part->mpInfo;
            return (RwVector3*)(info + 8);
        }
        static __forceinline cPropertyList* Get(cPropertyList* const& pointer) { return pointer; }
        static __forceinline const ::EA::ResourceMan::Key& ProfileKey(cEditorResultData_s00d43e30* result)
        {
            return *(const ::EA::ResourceMan::Key*)result->mProfile;
        }
        static __forceinline void AddTerrainKey(cEditorLaunchData_s00d43e30* data, uint32_t key) { data->mTerrainKeys.push_back(key); }
        static __forceinline bool TestFlag(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }
        static __forceinline bool Contains(const cPartRefList& parts, uint32_t id)
        {
            const uint32_t count = parts.size();
            for (uint32_t i = 0; i < count; ++i)
            {
                if (parts[i]->mID == id)
                    return true;
            }
            return false;
        }
    };

    uint32_t prevMode = mPreviousMode;

    switch (mState)
    {
    case 0:
    {
        cGameModeManager* gameModes = GameModeManager_00b3d230();
        cSimTicker* ticker = SimTicker();
        cPartRefList oldParts;

        if (!mbRegisteredForMessages)
        {
            IMessageServer* server = (IMessageServer*)::EA::Messaging::GetServer();
            mMessageRegistration.Init(server, mHandler, kCreatureModeMessages, 12);
            mbRegisteredForMessages = true;
        }
        SetupCreatureGame();

        float evoPointsToLastLevel = ::kEvoPointsToLevel1 + ::kEvoPointsToLevel2 + ::kEvoPointsToLevel3 + ::kEvoPointsToLevel4;
        ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->mGoalProgressTotal = evoPointsToLastLevel;

        GameInputManager()->LoadTriggerConfig("TriggerConfigCreatureGame", 0, 1);
        const char* wasd = "TriggerConfigWASD";
        if (*LocaleManager()->GetLanguage() == L"fr-fr")
            wasd = "TriggerConfigWASD_fr-fr";
        GameInputManager()->LoadTriggerConfig(wasd, 0, 0);

        if (mpInputStrategy == 0)
        {
            cCreatureModeInputStrategy* strategy =
                new ("Simulator", 0, 0, 0, 0) cCreatureModeInputStrategy();
            *(InputStrategyPtr*)&mpInputStrategy = strategy;   // AutoRefCount::operator= (0x00d38b10)
            mpInputStrategy->Initialize();
        }
        mpInputStrategy->Reset();
        mpInputStrategy->mbActive = false;
        cConfigManager_s00d43e30* config = ConfigManager();
        cCreatureModeInputStrategy* input = mpInputStrategy;
        ((::SP::cCreatureModeInputStrategy_s00d3_6940*)input)->Init(config->GetValue(0x679b85e));
        gameModes->SetInputHandler(mpInputStrategy ? &mpInputStrategy->mRefCount : 0, 1);
        CursorManager()->SetLocalCursor(0x1002);

        if (prevMode == kModeFromEditor)
        {
            SwitchToMode(0);
            if (mbHatchPending == true && !mbSkipHatch)
            {
                BroadcastToScenarios(0x53f0369, cAvatarEvent(((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar()), 0, 0));
            }
        }
        else
        {
            mGameMode = 0;
        }

        if (!IsFreshStart(prevMode))
        {
            CameraManager()->Reset();
        }
        else
        {
            cUniverse* universe = CurrentUniverse();
            cPlanetRecordHolder* planet = GetActivePlanet();
            mbFirstLoad = ConfigManager()->GetValue(0x4ea96cb) == 0;
            ((cEvoTracker*)mEvolutionTracker)->Init();
            ((::SP::cAchievementsController*)::SP::Achievements::GetController_00675250())->SetFlags(0x838a3cf4, -1, 0);

            if (universe->GetPropertyList() != 0)
            {
                PropertyListPtr markerList;
                bool hasMarker = false;
                {
                uint32_t markerID = 0;
                markerList.mpObject = 0;
                cPropertyManager_s00d43e30* pm = PropertyManager();
                if (pm->GetPropertyList(universe->GetPropertyList(), 0xe38475d9, (cPropertyList**)((::AutoRefCount*)&markerList)->AsPPTypeParam()))
                    GetPropertyAsUint32((cPropertyList*)markerList.mpObject, 0x64c82c8c, &markerID);

                ((::cPlanetModel_s00b8_d190*)::SP::PlanetModel())->FUN_00b8d8a0((unsigned int)planet->GetRecord(), true, 1);

                if (markerID != 0)
                {
                    FUN_00d1c610(markerID, 1);
                    hasMarker = true;
                }
                }

                if (hasMarker)
                {
                    uint32_t scratch[4];
                    void* nest = 0;
                    FUN_00b98f00(scratch, &nest);
                    cHerd_s00d43e30* herd = InterfaceCastHerd((char*)nest + 0x1a4);
                    NounManager()->AddHerd(herd);
                    herd->mbActive = true;
                    ::FUN_00c099e0((int)((::SP::cNearNoun*)herd)->GetPosition(), (int*)herd->mpProfile, 1, (int)herd, 1, 0);
                }
                if (markerList.mpObject)
                    markerList.mpObject->Release();
            }

            cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
            cTerrainSphere* sphere = ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere());
            if (avatar != 0)
            {
                ::ResetCreatureModeState();
                ::RecomputeZoom();
                ::RefreshViewScale();
                avatar->mEffects.SetEnabled(1);
                if (avatar->mpSpecies->mBonus > 0.0f)
                    ((::SP::cAchievementsController*)::SP::Achievements::GetController_00675250())->AutoTest(0x6e36e67f, 1);
                if (sphere != 0)
                {
                    ::SetCurrentDNA((float)sphere->mPendingEvoPoints);
                    sphere->mPendingEvoPoints = 0;
                    BroadcastToScenarios(0x61b1320, cAvatarEvent(avatar, sphere, 0));
                }
            }

            cTimeOfDay* tod = cTimeOfDay::Instance();
            if (tod != 0 && ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar()) != 0)
            {
                float t = ::g_CreatureTimeOfDay * 0.041666668f;
                t = SseClamp(t, 0.0f, 1.0f);
                float dayLength = cTimeOfDay::Instance()->mDayLength;
                int team = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar())->mStats.GetTeam();
                tod->SetTime(t * dayLength, team);
            }
        }

        // simulators
            uint32_t mode = prevMode;
            if (mode != kModeFromEditor && mode != kModeFromCell)
            {
                PosseSimulator()->Initialize();
                ticker->AddSimulator(::PosseSim_Instance());
                TribeSimulator()->Initialize();
                ticker->AddSimulator(::DramaManagerInstance());
                ((::Ns00ae6240::cCitySimulator*)AnimalSimulator())->AttachSubsystems();
                ticker->AddSimulator(AnimalSimulator());
                RegisterSimulators();
                mSimulatorsRegistered = 1;
            }

            cRenderer_s00d43e30* renderer = g_Renderer;
            renderer->SetRenderMode(FNV1_String8("Planet_Creature", 0x811c9dc5, 1));

            cModelWorldLoader* loader = ModelWorldLoader();
            if (loader != 0)
            {
                loader->SetWorld(g_Renderer);
                loader->AddModelWorld(GonzagoModelWorld(), 3);
                void* world = ModelManager()->GetModelWorld(0x3fbae24);
                if (world != 0)
                    loader->AddModelWorld(world, 0);
                loader->SetLayer(::SP::EffectsRenderer(), 0x20007);
                loader->SetGroup(0x5e51bb6);
                loader->SetEnabled(1);
            }

            if (mode != kModeEditorReturn && mode != kModeFromEditor)
            {
                GetGameTerrainCursor()->SetVisible(0);
                cPlanetModel* planetModel = PlanetModel();
                cGameNounManager_s00d43e30* nm = NounManager();
                if (((cSPCreatureBase*)((::SP::cGameNounManager*)nm)->GetAvatar()) == 0)
                {
                    cSpeciesManager* species = SpeciesManager();
                    Vector3 spawnPos;
                    planetModel->DirectionToSurfacePosition(&spawnPos, &kDefaultSpawnDirection);
                    cHerd_s00d43e30* herd = nm->GetPlayerHerd();
                    if (herd != 0)
                    {
                        spawnPos = *herd->GetPosition();
                    }
                    ::FUN_00c099e0((int)&spawnPos, (int*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)species)->GetAvatarProfile(),
                                   1, (int)herd, 1, 0);
                }
            }
            else
            {
                cGameNounManager_s00d43e30* nm = NounManager();
                cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)nm)->GetAvatar());
                cPosseSimulator* posse = PosseSimulator();
                oldParts = avatar->mpSpecies->mParts;

                if (mEditorResult != 0)
                {
                    float progressBefore = (float)::GetRecomputedZoom(0);
                    ((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->UpdateProfile(
                        (::SP::cSpeciesProfile_s004d_f2d0*)avatar->mpSpecies, Local::ProfileKey(mEditorResult));
                    avatar->UpdateModel(0);
                    ::RecomputeZoom();
                    float progressAfter = (float)::GetRecomputedZoom(0);
                    if (avatar->mpSpecies->mBonus > 0.0f)
                        ((::SP::cAchievementsController*)::SP::Achievements::GetController_00675250())->AutoTest(0x6e36e67f, 1);
                    ::SetCurrentDNA((float)mEditorResult->mEvoPoints);

                    if (!mbReturningFromEditor)
                    {
                        cEditorResultData_s00d43e30* result = mEditorResult;
                        _ReadWriteBarrier();
                        if (result->mEditorID == 0x64aa168)
                            avatar->SetEditorMode(1);
                        else
                            avatar->SetEditorMode(0);
                    }
                    avatar->mStats.SetHealth(avatar->GetMaxHealthFor(0));
                    avatar->CheckCreatureModel(1, 1);
                    avatar->UpdateAnimations();
                    avatar->UpdateCollision();
                    avatar->ResetState(0);

                    float ratio = progressAfter / progressBefore;
                    cCreatureVector* creatures = NounManager()->GetCreatures();
                    for (cSPCreatureBase** it = creatures->mpBegin; it != creatures->mpEnd; ++it)
                    {
                        cSPCreatureBase* c = *it;
                        if (c->mbIsDead && !c->mbIsInPosse)
                            continue;
                        if (c->mpSpecies == avatar->mpSpecies && c != avatar)
                        {
                            c->mStats.SetHealth(c->mStats.GetMaxHealth() * ratio);
                            c->UpdateModel(0);
                            c->CheckCreatureModel(1, 1);
                            c->UpdateAnimations();
                            c->UpdateCollision();
                        }
                        c->UpdatePosition();
                        FUN_00c0d3a0(c);
                        c->UpdateBehavior();
                        if (Local::TestFlag(c->mFlags, 9) || Local::TestFlag(c->mFlags, 8))
                        {
                            c->mEffects.SetEnabled(1);
                            c->UpdateEffects();
                        }
                    }

                    if (!mbReturningFromEditor)
                    {
                        if (mEditorResult->mEditorID == 0x64aa168)
                            posse->SetMode(1);
                        else
                            posse->SetMode(0);
                        cSpeciesProfile_s00d43e30* profile = (cSpeciesProfile_s00d43e30*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();
                        cHerdVector* herds = nm->GetHerds();
                        for (cHerd_s00d43e30 **it = herds->mpBegin, **end = herds->mpEnd; it != end; ++it)
                        {
                            if ((*it)->mpProfile == profile)
                                (*it)->Refresh();
                        }
                        FUN_00b99530(1, 0, 0);
                    }

                    if (cEditorResultData_s00d43e30* result = mEditorResult)
                    {
                        mEditorResult = 0;
                        result->Release();
                    }
                }

                const cCreatureVector& posseMembers = *(cCreatureVector*)&((cCreatureDataVector*)nm->GetGameDataVector(
                    (GameDataFn)&::SP::GameDataListOf< ::SP::cSPCreatureAnimal>::Create, (GameDataFn)&::SP::GameDataListOf< ::SP::cSPCreatureAnimal>::Clear,
                    (GameDataFn)(void*)::FUN_00ace0f0, (GameDataFn)(void*)::FUN_00b1e500, 0x18eb45e))->mpBegin;
                uint32_t count = (uint32_t)(posseMembers.mpEnd - posseMembers.mpBegin);
                for (uint32_t i = 0; i < count; ++i)
                {
                    cSPCreatureBase* member = posseMembers.mpBegin[i];
                    if (member->mbIsInPosse)
                    {
                        member->SetSelectable(0);
                        member->Deactivate();
                    }
                }
            }

            ((cStatsHolder*)::SP::SpeciesRelationshipManager())->SetAvatar(((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar()));

            uint32_t from = prevMode;
            if (from != kModeFromEditor)
            {
                ::InitButtonTable();
                ::InitCreatureDisplay(from == kModeFromCell);
                ::FUN_00d3c430();
            }
            else
            {
                mpDisplayStrategy->UpdateAfterEditor(0);
                mpDisplayStrategy->SetVisible(1);
            }
            if (from == kModeFromCell)
            {
                PosseSimulator()->Initialize();

                Local::Assign(mCreatureMissionManager, g_CreatureMissionManager);
                mCreatureMissionManager->Start();

                cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
                if (mbHatchPending)
                {
                    BroadcastToScenarios(0x53f0369, cAvatarEvent(avatar, 0, 0));
                }
                if (avatar != 0 && 0.0000152587890625f > avatar->mAge)
                {
                    BroadcastToScenarios(0x6ca7a75, cAvatarEvent(avatar, 0, 2));
                }

                cGameNounManager_s00d43e30* nm = NounManager();
                cGameDataVector* data = (cGameDataVector*)nm->GetGameDataVector(
                    (GameDataFn)&::SP::GameDataListOf< ::SP::cOrnament>::Create, (GameDataFn)&::SP::GameDataListOf< ::SP::cOrnament>::Clear,
                    FUN_00b2d1d0, (GameDataFn)(void*)::FUN_00b1e500, 0x2a8fb3f);
                const cGameDataCopy copy(*(const cGameDataCopy*)&data->mpBegin);
                const uint32_t n = (uint32_t)(copy.mpEnd - copy.mpBegin);
                for (uint32_t i = 0; i < n; ++i)
                {
                    if (((cGameData*)copy.mpBegin[i].mpObject)->mType == 0x69793182)
                        nm->DestroyGameData((cGameData*)copy.mpBegin[i].mpObject);
                }
            }

            if (mbReturningFromEditor)
            {
                mpInputStrategy->mbActive = false;
                mpDisplayStrategy->SetVisible(0);
                ((::CursorTable*)CursorManager())->SetFlag(0);
                ((::cSPUICursorManager*)CursorManager())->SetLocalCursor(0x1002);
            }
            else if (prevMode == kModeFromEditor && !mbSkipHatch)
            {
                mpInputStrategy->mbActive = false;
                ((::CursorTable*)CursorManager())->SetFlag(0);
                ((::cSPUICursorManager*)CursorManager())->SetLocalCursor(0x1002);
                SetupHatchAtNest();
                SignalCreatureEvent(0x135f21b5);

                cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
                if (avatar != 0)
                {
                    // Parts that were unlocked before the edit and are missing (or new) now.
                    cPartRefVector* parts = &avatar->mpSpecies->mParts;
                    uint32_t oldCount = oldParts.size();
                    for (uint32_t i = 0; i < oldCount; ++i)
                    {
                        cPartRef* part = oldParts[i];
                        if (part != 0 && part->mbUnlocked && !::FUN_00d397c0((int)part->mID, (::CPtrRange*)parts))
                        {
                            ::FUN_00e39710(0x246ba26c, (RwVector3*)::FUN_00c0bc00((::CB*)avatar), (RwVector3*)&::EA::ResourceMan::Key(),
                                           Local::PartKey(part), (RwVector3*)&::EA::ResourceMan::Key());
                        }
                    }
                    uint32_t newCount = (uint32_t)(parts->mpEnd - parts->mpBegin);
                    for (uint32_t i = 0; i < newCount; ++i)
                    {
                        cPartRef* part = parts->mpBegin[i];
                        if (part == 0 || !part->mbUnlocked)
                            continue;
                        if (Local::Contains(oldParts, part->mID))
                            continue;
                        ::FUN_00e39710(0x278e6ca8, (RwVector3*)::FUN_00c0bc00((::CB*)avatar), (RwVector3*)&::EA::ResourceMan::Key(),
                                       Local::PartKey(part), (RwVector3*)&::EA::ResourceMan::Key());
                    }
                }
                ::FUN_00e39710(0x6701aff5, (RwVector3*)::FUN_00c0bc00((::CB*)avatar), (RwVector3*)&::EA::ResourceMan::Key(),
                               (RwVector3*)&::EA::ResourceMan::Key(), (RwVector3*)&::EA::ResourceMan::Key());
            }

            ((::cSelf_s00fd_cd40*)GameModeManager_00b3d230())->f(0xb03af999);
            if (cEditorResultData_s00d43e30* result = mEditorResult)
            {
                mEditorResult = 0;
                result->Release();
            }
            if (!IsFreshStart(prevMode))
            {
                mState = 2;
            }
            else
            {
                mState = 1;
                mFrames = 0;
            }
            break;
        }

        case 1:
        {
            ((::cPlanetModel_s00b8_c330*)::SP::PlanetModel())->UpdateMinimap((int)handler, 0, 0);
            if (GamePlanetData()->mItems.empty() && mFrames <= 1000)
                break;
            FUN_00ba1c60(0x1654c01);
            mState = 2;
            if (prevMode == kModeCreatureGame && CivListEmpty())
                mState = 3;
            break;
        }

        case 2:
        {
            mState = 5;
            mFrames = 0;
            cLoadingScreen* screen = FUN_00b60a50(App()->GetWindowManager()->GetMainWindow());
            if (screen != 0)
                screen->SetProgress(::g_CreatureCameraMinDistance);
            break;
        }

        case 3:
        {
            cTerrainSphere* sphere = ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere());
            ResourceKey* speciesKey = (ResourceKey*)::FUN_00c0bc00((::CB*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
            EditorLaunchDataPtr launch(new ("App", 0, 0, 0, 0) cEditorLaunchData_s00d43e30());
            cEditorLaunchData_s00d43e30* data = launch.mpObject;
            data->mEditorID = 0xfd4902bd;
            data->mSpeciesKey = *speciesKey;
            data->mMode = 0x12191ca;
            data->mpPlanetRecord = sphere->mpPlanetRecord;
            data->mb34 = false;
            data->mb36 = false;
            data->mb38 = false;
            data->mb37 = false;
            data->mb39 = false;
            data->mb3b = false;
            data->mb3c = true;
            data->mb3d = true;
            data->mb6c = true;
            Local::AddTerrainKey(data, sphere->mTerrainKeys[0]);
            Local::AddTerrainKey(data, sphere->mTerrainKeys[1]);
            Local::AddTerrainKey(data, sphere->mTerrainKeys[2]);
            Local::AddTerrainKey(data, sphere->mTerrainKeys[3]);
            Editor::Launch(data);
            GameTimeManager()->Pause(0x4bf38a7);
            mState = 4;
            ((cRefCounted*)data)->Release();
            break;
        }

        case 4:
            break;

        case 5:
        {
            if (mFrames > 5)
                mState = 6;
            cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
            if (avatar != 0 && ((cHerd_s00d43e30*)((::COps_s00c0_4590*)avatar)->FUN_00c04590()) != 0)
            {
                Vector2_s00d43e30 size;
                ((float* (__cdecl*)(float*, cPropertyList*, uint32_t, Vector2_s00d43e30))&::FUN_00ac8f00)(
                    &size.x, Local::Get(mpCreaturePropList), 0x509beb7, Vector2_s00d43e30(100.0f, 150.0f));
                ((::VO_s00ac_c140*)::SP::CastingManager())->FUN_00acc700((void*)((::SP::cNearNoun*)((::COps_s00c0_4590*)avatar)->FUN_00c04590())->GetPosition(), size.x, size.y);
            }
            GameModeManager_00b3d230()->Activate(handler);
            GameModeManager_00b3d230()->Deactivate(handler);
            break;
        }

        case 6:
        {
            AudioManager()->Lock(0x16, 2);
            CameraManager()->Shutdown();
            int pending = ProgressManager()->GetPendingCount();
            int worldPending = GonzagoModelWorld()->GetPendingCount();
            bool flag = g_LoadingFlagA || g_LoadingFlagB;
            cSpeciesProfile_s00d43e30* profile = (cSpeciesProfile_s00d43e30*)((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();
            const bool loading = ProgressManager()->IsLoading(profile->mResource) || pending > 0 || worldPending > 0 || flag;
            if (loading)
            {
                if (!AppSystem()->IsBusy())
                    AppSystem()->SetBusy(true);
            }
            else
            {
            if (AppSystem()->IsBusy() == true)
                AppSystem()->SetBusy(false);
            AudioManager()->Unlock(0x16, 2);
            GameTimeManager()->Pause(0x4bf38a7);
            mState = 0xd;
            mpInputStrategy->mbActive = true;
            ::StopModeResources();

            if (CivListEmpty() && (IsFreshStart(prevMode) || mbReturningFromEditor))
            {
                mState = 7;
                mFrames = 0;
            }
            else if (CivListEmpty() && prevMode != kModeFromEditor)
            {
                if (((::ISpaceModeManager_s00e3_6fa0*)::SP::Adjectives())->IsReady())
                {
                    if (mbShowTutorial)
                    {
                        ((::cUITimedTooltip*)::SP::Adjectives())->ResetState();
                        mState = 0xa;
                        mbTutorialFromIntro = false;
                    }
                    else
                    {
                        TutorialManager()->Show(0, 0x1654c01, 1);
                    }
                }
            }
            mbReturningFromEditor = false;
            if (mbSkipHatch)
            {
                ((void (__fastcall*)(cCreatureModeStrategy*))&::SkipToGame)(this);
                mState = 0xc;
            }
            ::FUN_00d3c3b0();
            }
            break;
        }

        case 7:
            if (mTexturePreload != 0 && !mTexturePreload->IsDone())
                break;
            mFrames = 0;
            if (mbShowTutorial && ((::ISpaceModeManager_s00e3_6fa0*)::SP::Adjectives())->IsReady())
            {
                ((::cUITimedTooltip*)::SP::Adjectives())->ResetState();
                mState = 0xa;
                mbTutorialFromIntro = true;
                break;
            }
            mState = 8;
            break;

        case 8:
        {
            if (mFrames <= 1)
                break;
            cSPCreatureBase* avatar = ((cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar());
            ::FUN_00e39710(0xade76cce, (RwVector3*)::FUN_00c0bc00((::CB*)avatar), (RwVector3*)&::EA::ResourceMan::Key(),
                           (RwVector3*)&::EA::ResourceMan::Key(), (RwVector3*)&::EA::ResourceMan::Key());
            mState = 9;
            mFrames = 0;
            ((::SP::cAchievementsController*)::SP::Achievements::GetController_00675250())->SetFlags(0xd082675a, 2, 1);
            ((::SP::cCinematicManager*)::SP::TribeRelationshipManager())->SetEnabled(true);
            char* const& nest = ((cHerd_s00d43e30*)((::COps_s00c0_4590*)avatar)->FUN_00c04590())->mpNest;
            char* const object = nest;
            cTransitionMessage msg;
            ((cUIEventManager*)::SP::TribeRelationshipManager())->Send(0x6049a108, msg.Init(object ? object + 0x34 : 0), 0);
            msg.Destroy();
            ((::cTriggerMgr*)::SP::TribeRelationshipManager())->PostTrigger((int)"CLG2CRG", 1, 0, 0, 0, 0);
            break;
        }

        case 9:
            if (!::FUN_00ac80f0(::SP::TribeRelationshipManager()) && mFrames <= 10)
                break;
            if (((::ISpaceModeManager_s00e3_6fa0*)::SP::Adjectives())->IsReady())
                TutorialManager()->Show(0, 0x1654c01, 1);
            mState = 0xd;
            break;

        case 10:
            if (((::cSelf_s00e3_6dd0*)::SP::Adjectives())->FUN_00e36dd0())
            {
                TutorialManager()->Advance();
                mState = 0xb;
            }
            break;

        case 11:
            if (((::cSelf_s00e3_6e10*)::SP::Adjectives())->FUN_00e36e10())
            {
                if (mbTutorialFromIntro)
                {
                    mState = 8;
                    break;
                }
                if (((::ISpaceModeManager_s00e3_6fa0*)::SP::Adjectives())->IsReady())
                    TutorialManager()->Show(0, 0x1654c01, 1);
                mState = 0xd;
            }
            break;

        case 12:
            mState = 0xd;
            break;
        default:
            mState = 0xd;
            break;
        }

    GameModeManager_00b3d230()->Update(handler);
}

}  // namespace port_00d43e30

#include "SP/SlotMessage.h"   // 0x00d45530: the 0x40-byte message object constructed at 0x00421c80

// ---- 0x00d45530 local stand-ins (verbatim slice layout, names kept unique to this function) ----
struct cGameMode_s00d45530;
struct cModeStrategy_s00d45530 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual cGameMode_s00d45530* GetGameMode();                                 // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetGameMode(cGameMode_s00d45530* mode);                        // +0x44
    virtual void v48();
    virtual void OnTransitionEnd();                                             // +0x4c
    char  pad04[0x3d];
    unsigned char m41;                     // +0x41  "creature mode entered" flag
    char  pad42[0x56];
    int   m98;                             // +0x98
    int   m9c;                             // +0x9c
    int   ma0;                             // +0xa0
    int   ma4;                             // +0xa4
    char  padA8[0x2c];
    unsigned char md4;                     // +0xd4
    char  padD5[0x01];
    unsigned char md6;                     // +0xd6
    void PostGameModeTransition(cGameMode_s00d45530* from, cGameMode_s00d45530* to);
};
__forceinline void FUN_00b976f0() { ::mig_s00b97280::ClearGlobal16(); } // 0x00b976f0


// the owning strategy: ContinueLoading() is a method of SP::cCreatureModeStrategy (0x00d43e30)
struct IHandlerRC;
namespace SP { class cCreatureModeStrategy { public: void ContinueLoading(IHandlerRC* handler); }; }
struct cCreatureModeStrategy_s00d45530 {
    char pad00[0x08];
    cModeStrategy_s00d45530 mStrategy;    // +0x08  (the `this` of PostGameModeTransition)
};

// the message / effects / avatar / server views reached through the returned objects
#pragma pack(push, 4)
struct cSlotMessage_s00d45530 {
    virtual void v00();
    virtual int AddRef();                 // +0x04
    virtual int Release();                // +0x08
    int mRef;                             // +0x04
    union Data {
        unsigned int u32;
        int i32;
        unsigned __int64 u64;
        float f;
        void* p;
    };
    Data mData[5];                        // +0x08..+0x2f (5 8-byte slots)
    unsigned int mId;                     // +0x30  message id
    char pad34[0x0c];
    void SetInt(int i, int v) { mData[i].i32 = v; }
    unsigned int GetId() const { return mId; }
};
#pragma pack(pop)
struct cMessageServer_s00d45530 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10();
    virtual void MessageSend(unsigned int id, void* msg, void* handler);        // +0x14
};
struct cAvatar_s00d45530 {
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
    virtual void vd0(); virtual void vd4();
    virtual int GetActionId();                                                  // +0xd8
};
struct cEffectsManager_s00d45530 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94();
    virtual void SetAppFlag(int flag, bool value);                              // +0x98
};
class cGameTimeManager { public: __forceinline int IncPauseGate(unsigned id) { return ((::SP::cGameTimeManager*)this)->IncPauseGate(id); } };   // 0x00b32220

// @ 0x00d45530
void cModeStrategy_s00d45530::PostGameModeTransition(cGameMode_s00d45530* from, cGameMode_s00d45530* to)
{
    if (GetGameMode() == to)
        return;

    SetGameMode(to);

    if (from != (cGameMode_s00d45530*)SP::kCreatureMode && to != (cGameMode_s00d45530*)SP::kCreatureMode) {
        OnTransitionEnd();
        return;
    }

    if (to == (cGameMode_s00d45530*)SP::kCreatureMode) {
        ((cEffectsManager_s00d45530*)::SP::EffectsManager())->SetAppFlag(8, true);

        m98 = 0;
        m41 |= (from == (cGameMode_s00d45530*)SP::kCellMode);
        m9c = (int)from;
        ma0 = (int)to;
        ma4 = 0;

        ((cGameTimeManager*)SP::GameTimeManager())->IncPauseGate(0x4bf38a7);
        ((SP::cCreatureModeStrategy*)((char*)this - offsetof(cCreatureModeStrategy_s00d45530, mStrategy)))
            ->ContinueLoading(0);
    } else {
        if ((int)to == SP::kEditorMode) {
            cMessageServer_s00d45530* ms = (cMessageServer_s00d45530*)SP_MessageServer();
            if (ms != 0) {
                cAvatar_s00d45530* avatar = (cAvatar_s00d45530*)SP_NounManager()->GetAvatar();
                SlotMessage* raw = (SlotMessage*)operator new(0x40u, "App", 0, 0u, (const char*)0, 0);
                cSlotMessage_s00d45530* msg = raw ? (cSlotMessage_s00d45530*)raw->Construct(0) : 0;
                if (msg != 0)
                    msg->AddRef();
                msg->mId = 0x90a03fdf;
                int slot = 0;
                msg->SetInt(slot++, SseFloorToInt(::GetCurrentDNA()));
                msg->SetInt(slot++, avatar->GetActionId());
                msg->SetInt(slot++, 1);
                ms->MessageSend(msg->GetId(), msg, 0);
                msg->Release();
            }
        } else {
            if ((int)to == SP::kMainMenuMode || (int)to == SP::kNoActiveGameMode)
                FUN_00b976f0();
            md6 = 0;
            md4 = 0;
        }
    }

    OnTransitionEnd();
}

// ---- 0x00d43a00: pre-game-mode transition (verbatim slice s00d42ea0 spelling) ----
namespace SP { void* TribeModeStrategy(); }  // 0x00cd40b0
// The locomotion request built by 0x00ac9850: 0x74 bytes, its first member an array.
struct cLocomotionRequest
{
    char* mpBegin;                   // +0x00
    uint32_t mData[0x1c];            // +0x04
    cLocomotionRequest();            // 0x00ac9850
    __forceinline ~cLocomotionRequest()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
class cCitySimulator
{
public:
    cCitySimulator();                // 0x00ae6a70
    char mData[0x40];
};

namespace port_00d43a00 {

// Views of the objects this function calls into: only the slots it uses are named.
struct cTransitionListener {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void OnModeTransition(void* oldMode, void* newMode);   // +0x14
};
struct cEffectsView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void SetState(int a, int b);                           // +0x98
};
struct cTextureManagerView {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void Flush();                                          // +0x24
    virtual void SetEnabled(int enabled);                          // +0x28
};
struct cModeWindow {
    virtual void s00();
    virtual void AddRef();                                         // +0x04
    virtual void Release();                                        // +0x08
};
struct cModeViewBase {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void Shutdown();                                       // +0x0c
    char pad04[0x38];
};
struct cModeView : cModeViewBase, cModeWindow {};
struct cModeEffect {
    virtual void s00();
    virtual void AddRef();                                         // +0x04
    virtual void Release();                                        // +0x08
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void Shutdown();                                       // +0x24
};
struct cActionHandlerView {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void Reset();                                          // +0x14
};
struct cWindowObject {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void* Cast(uint32_t type);                             // +0x0c
};
struct cWindowManagerView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual cWindowObject* GetMainWindow();                        // +0x38
};
struct cAppView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual cWindowManagerView* GetWindowManager();                // +0x50
};
struct cSimStrategy {
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void Activate();                                       // +0x20
};
struct cSimTickerView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void AddStrategy(void* strategy);                      // +0x54
};

struct TransitionPendingBatch
{
    void* mpHandler;                 // +0x00
    int   m0;                        // +0x04
    int   m1;                        // +0x08
    int   m2;                        // +0x0c
    int   m3;                        // +0x10
};

struct TransitionStrategy
{
    virtual void s00();
    virtual void s04();
    virtual void s08();
    virtual void s0c();
    virtual void s10();
    virtual void s14();
    virtual void s18();
    virtual void* GetCurrentMode();                               // +0x1c
    virtual void s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void SetNextMode(void* mode);                         // +0x40
    virtual void s44();
    virtual void OnModeEntered();                                 // +0x48

    char pad04[0x5c - 4];
    EA::AutoRefCount<cModeView> mpView; // +0x5c
    ::cCreatureDisplayStrategy* mpDisplay60; // +0x60
    uint8_t mbField64;               // +0x64
    char pad65[0x68 - 0x65];
    TransitionPendingBatch mBatch68; // +0x68
    char pad7c[0xb4 - 0x7c];
    cActionHandlerView** mActionHandlersBegin; // +0xb4
    cActionHandlerView** mActionHandlersEnd;   // +0xb8
    char padbc[0xc8 - 0xbc];
    EA::AutoRefCount<cModeEffect> mpEffect; // +0xc8

    void PreGameModeTransition(void* oldMode, void* newMode);
};

struct NounVector
{
    void** mpBegin;                  // +0x00
    void** mpEnd;                    // +0x04
    void** mpCapacity;               // +0x08
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void*& operator[](uint32_t n) { return mpBegin[n]; }
};

struct cGameDataVector
{
    char pad0[4];
    NounVector mData;                // +0x04
};

struct cHerd_s00d43a00
{
    char pad00[0x15c];
    int mType;                       // +0x15c
};

struct cCreatureObjectView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void SetActive(int active);                           // +0xc8
    virtual void scc();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void sdc();
    virtual void se0();
    virtual void se4();
    virtual void SetPlayerControlled(int controlled);             // +0xe8
    char pad04[0xc0 - 4];
};

struct cCreatureLocomotionView {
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
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44();
    virtual void s48();
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual bool IsBusy();                                        // +0x58
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual void s98();
    virtual void s9c();
    virtual void sa0();
    virtual void sa4();
    virtual void sa8();
    virtual void sac();
    virtual void sb0();
    virtual void sb4();
    virtual void sb8();
    virtual void sbc();
    virtual void sc0();
    virtual void sc4();
    virtual void sc8();
    virtual void scc();
    virtual void sd0();
    virtual void sd4();
    virtual void sd8();
    virtual void Request(const ::cLocomotionRequest& request);    // +0xdc
};

class cSPCreatureBase_s00d43a00 : public cCreatureObjectView, public cCreatureLocomotionView
{
public:
    char padc4[0x135 - 0xc4];
    bool mbSpawned;                  // +0x135
    char pad136[0xb5e - 0x136];
    bool mbIsAdult;                  // +0xb5e
    char pad_b5f[0xb67 - 0xb5f];
    bool mbIsAlive;                  // +0xb67

    __forceinline cHerd_s00d43a00* GetHerd() { return (cHerd_s00d43a00*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }      // 0x00c04590
};

class cGameNounManager_s00d43a00
{
public:
    __forceinline cSPCreatureBase_s00d43a00* GetAvatar() { return (cSPCreatureBase_s00d43a00*)((::SP::cGameNounManager*)this)->GetAvatar(); }  // 0x00b1fdb0
    cGameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d, int type); // 0x00b21340
    void FUN_00b22650(int type);              // 0x00b22650
    void FUN_00b23510();                      // 0x00b23510
};

struct cStrategyBase         { __forceinline void FUN_00d414e0(void* newMode) { ((void (__thiscall*)(void*, void*))&::FUN_00d414e0)(this, newMode); } };
struct cCreatureExtra        { __forceinline void FUN_00c0cff0(int a) { ((::CCB_s00c0_ce80*)this)->cff0(a); } };
struct cPosseSim             { void FUN_00d52e40(int); };
struct cTribeStrategy        { void FUN_00cdce40(void* avatar, int id); };
class  cSPDramaManager       { public: void* GetSwatchRollover(); };

__forceinline void FUN_00b3d310() { ::SP::GonzagoPhysics(); }  // 0x00b3d310
__forceinline void* FUN_00b3d460() { return ::SP::LivingUniverse(); }  // 0x00b3d460




void* g_167eb88 = 0;          // 0x0167eb88 collision callback slot
extern void* g_167a690;          // 0x0167a690 city simulator singleton

__forceinline void RemoveHandler(void* server, int handler, int ids, int count, int priority) { ::EA::Messaging::RemoveHandler((::EA::Messaging::Server*)server, (::EA::Messaging::IHandler*)handler, (const unsigned int*)ids, count, priority); }




using ::FUN_00b1e500;


__forceinline ::cCitySimulator* CitySimulator()
{
    if (g_167a690 == 0)
        g_167a690 = new ("Simulator/SimSingleton", 0, (unsigned)0, 0, 0) ::cCitySimulator;
    return (::cCitySimulator*)g_167a690;
}

namespace SP {
__forceinline cGameNounManager_s00d43a00* NounManager() { return (cGameNounManager_s00d43a00*)::SP::NounManager(); }  // 0x00b3d300
__forceinline void* FUN_00b3d330() { return ::SP::SimTicker(); }  // 0x00b3d330 SimTicker
}

// @ 0x00d43a00
void TransitionStrategy::PreGameModeTransition(void* oldMode, void* newMode)
{
    if (GetCurrentMode() == newMode)
        return;

    SetNextMode(newMode);

    ((cTransitionListener*)FUN_00b3d460())->OnModeTransition(oldMode, newMode);

    ((cStrategyBase*)((char*)this - 8))->FUN_00d414e0(newMode);
    FUN_00b3d310();

    if (newMode == (void*)::SP::kCreatureMode) {
        g_167eb88 = (void*)::CreatureModeCollisionCallback;
    } else if (oldMode == (void*)::SP::kCreatureMode) {
        ((cEffectsView*)::SP::EffectsManager())->SetState(8, 0);

        if (newMode != (void*)::SP::kEditorMode)
            ::FUN_00d3c610();
        else
            this->mpDisplay60->SetUIVisible(0);

        ::ResetModeResources();

        cGameNounManager_s00d43a00* nouns = SP::NounManager();
        cSimTickerView* __restrict ticker = (cSimTickerView*)SP::FUN_00b3d330();

        if (::SP::TextureManager_0067ddc0() != 0) {
            ((cTextureManagerView*)::SP::TextureManager_0067ddc0())->SetEnabled(0);
            ((cTextureManagerView*)::SP::TextureManager_0067ddc0())->Flush();
        }

        if (this->mpView != 0) {
            this->mpView->Shutdown();
            this->mpView = 0;
        }

        cSPCreatureBase_s00d43a00* __restrict avatar = nouns->GetAvatar();
        if (avatar != 0) {
            avatar->Request(::cLocomotionRequest());
            ((cCreatureExtra*)avatar)->FUN_00c0cff0(0);
        }

        for (cActionHandlerView** it = this->mActionHandlersBegin, **end = this->mActionHandlersEnd;
             it != end; ++it)
        {
            (*it)->Reset();
        }

        if (newMode == (void*)::SP::kEditorMode) {
            cWindowObject* window = ((cAppView*)::SP::App())->GetWindowManager()->GetMainWindow();
            if (window != 0) {
                void* r = window->Cast(0x2a7ecd2);
                if (r != 0)
                    *(uint8_t*)((char*)r + 0x11) = 1;
            }
        } else {
            if (newMode != (void*)::SP::kMainMenuMode && newMode != (void*)::SP::kNoActiveGameMode) {
                if (newMode != (void*)::SP::kLevelEditMode && newMode != (void*)::SP::kLoadGameMode) {
                    avatar->SetPlayerControlled(1);
                    ((cPosseSim*)::PosseSim_Instance())->FUN_00d52e40(1);
                    ((::PendingBatch*)&this->mBatch68)->RemoveHandler();
                    this->mbField64 = 0;
                }
            } else {
                nouns->FUN_00b22650(0x18eb45e);
                nouns->FUN_00b23510();

                if (this->mBatch68.mpHandler != 0) {
                    void* handler = this->mBatch68.mpHandler;
                    this->mBatch68.mpHandler = 0;
                    RemoveHandler(handler,
                                  this->mBatch68.m0, this->mBatch68.m1,
                                  this->mBatch68.m2, this->mBatch68.m3);
                }
                this->mbField64 = 0;
            }

            if (newMode == (void*)::SP::kTribeMode) {
                ((cTribeStrategy*)::SP::TribeModeStrategy())->FUN_00cdce40(avatar, (int)((::cGameNounManager_s00b1_f9c0*)::SP::NounManager())->GetItemID());
                ((::SP::cCreatureModeStrategy_s00d3_9670*)((char*)this - 8))->AddStat(6, 0);
            }

            ((cSimStrategy*)::PosseSim_Instance())->Activate();
            ticker->AddStrategy(::PosseSim_Instance());

            ((cSimStrategy*)::DramaManagerInstance())->Activate();
            ticker->AddStrategy(::DramaManagerInstance());

            ((::Ns00ae6240::cCitySimulator*)CitySimulator())->PostMsg();
            ticker->AddStrategy(CitySimulator());

            this->mpEffect->Shutdown();
            this->mpEffect = 0;
        }

        if (newMode == (void*)::SP::kEditorMode) {
            ((::SP::cSPEditorSpeciesManager_s004d_f2d0*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();

            NounVector& others = nouns->GetGameDataVector(
                (void*)::CreateGameDataVector, (void*)::Fn_00d3d420,
                (void*)::FUN_00ace0f0, (void*)FUN_00b1e500,
                0x18eb45e)->mData;

            for (uint32_t i = 0, count = others.size(); i < count; ++i) {
                cSPCreatureBase_s00d43a00* noun = (cSPCreatureBase_s00d43a00*)others[i];
                if (noun->mbSpawned && !noun->IsBusy() && noun->mbIsAdult && noun->mbIsAlive
                    && noun->GetHerd() != 0 && noun->GetHerd()->mType != 9)
                {
                    noun->SetActive(1);
                }
            }
        }
    }

    OnModeEntered();
}

}  // namespace port_00d43a00

// @ 0x00d414e0
void __stdcall FUN_00d414e0(uint32_t tuningId)
{
    switch (tuningId - 0x01654c01) {
    case 0: SP::LoadCreatureGameplayTuning(0xad56080c, 0x7c340397); return;
    case 3: SP::LoadCreatureGameplayTuning(0x00000000, 0x7c340397); return;
    case 4: SP::LoadCreatureGameplayTuning(0x02ae0c7e, 0x7c340397); return;
    case 1: SP::LoadCreatureGameplayTuning(0xf71fa311, 0x7c340397); return;
    case 2: return;
    }
}

struct Vertex3D {                                                    // one decal segment (SP::cTerrainDecalSegmentInfo)
    rw::math::fpu::Vector3Template<float, 0> mPosition;
    float mSize;
    int   mTextureID;
    rw::math::fpu::Vector3Template<float, 0> mColor;
    int   mDecalID;
};
struct Vertex3DVec { void push_back(const Vertex3D* value); };       // 0x00b85db0, defined in SPGonzago/SPPlanetModel.cpp
struct ModeSetter { void SetValue(uint32_t value); };                // 0x00d4af70, defined in SPGonzago/SPDramaManager.cpp
struct Sim { void goStop(); };                                       // 0x00ad7dc0, defined in SPGonzago/_at_00ad79d0.cpp
void __fastcall FUN_00bbc3f0(char* terraformingManager);             // 0x00bbc3f0, defined in SPGonzago/SmallFunctions.cpp
namespace port_00d41560 {

// One guide line of the creature game: a decal size and the points it runs through.
struct cGuideLine {
    float mSize;                                                    // +0x00
    eastl::vector<cSPVector3, eastl::sp_vector_allocator> mPoints;  // +0x04
};

struct cDecalTerrain {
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
    virtual uint32_t AddDecalSegments(struct cSegmentList* segments);   // +0xb8
    virtual void vbc();
    virtual void RemoveDecal(uint32_t decalID);                                  // +0xc0
};
struct cDecalPlanet {
    char           pad00[0x24];
    cDecalTerrain* mpTerrain;    // +0x24
};
static __forceinline cDecalPlanet* DecalPlanet() { return (cDecalPlanet*)SP::PlanetModel(); }

struct cSegmentVec { void FUN_00cc5440(uint32_t count); };   // 0x00cc5440: the segment vector's reserve
struct cSegmentList {                                        // SP::cTerrainDecalSegListInfo, with the vector's inline members
    void*    mpRoadInstance;
    uint32_t mBegin, mEnd, mCapacity;
    uint32_t mAllocator[2];

    cSegmentList() : mBegin(0), mEnd(0), mCapacity(0) {}
    void Reserve(uint32_t count) { ((cSegmentVec*)&mBegin)->FUN_00cc5440(count); }
    void Add(const ::Vertex3D& segment) { ((::Vertex3DVec*)&mBegin)->push_back(&segment); }
};

struct cDecalIDs {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator[2];

    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(uint32_t id) { ((::UIntVecOut*)this)->push_back(id); }
    uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        memmove(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= last - first;
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

struct ISpatialPart {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();    // +0x2c
};
struct cAvatarView {
    char         pad000[0xc0];
    ISpatialPart mSpatial;                      // +0xc0
    char         pad0c4[0xb5e - 0xc4];
    bool         mbIsDead;                      // +0xb5e

    bool IsAdult() const { return ((const SP::cSPCreatureBase*)this)->IsAdult(); }
    void* GetNest() { return ((::cSPCreatureBase*)this)->FUN_00c04590(); }
};
static __forceinline cAvatarView* Avatar() { return (cAvatarView*)SP::NounManager()->GetAvatar(); }

struct cPlayerFlags {
    int  Has(uint32_t flag) { return ((::cTerrainSphere_s00cd8070*)this)->FUN_00c77340(flag); }
    bool Get(uint32_t flag, int* value) { return ((SP::cPlayer_s00c7_7380*)this)->GetFlagValue(flag, value); }
    void Set(int flag, int value) { ((::cTerrainSphere_s00cd8070*)this)->FUN_00c79f00(flag, value); }
    void Clear(uint32_t flag) { ((::Sphere_s00d40cc0*)this)->ClearFlag(flag); }
};
static __forceinline cPlayerFlags* Player() { return (cPlayerFlags*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere(); }

struct cStrategyView {
    char pad00[0x4c];
    eastl::vector<cGuideLine, eastl::sp_vector_allocator> mGuideLines;   // +0x4c
    char pad60[0x68 - 0x60];
    ::cCreatureDisplayStrategyA_s00d2aec0* mpDisplay;                    // +0x68
    char pad6c[0xde - 0x6c];
    bool mbDelayedTransitionFromCLG;                                     // +0xde

    bool CanAdvanceToTribe() { return ((bool (__thiscall*)(void*))&::CanAdvanceToTribe)(this); }
};

struct cDramaState {
    char     pad00[0x6c];
    uint32_t mFlags;            // +0x6c
    bool IsFlagSet(int bit) const { return (mFlags >> bit) & 1; }
    int  GetLevel() { return ((SP::cSPEditorPaintTheme*)this)->GetPropThemeID(); }
};
static __forceinline cDramaState* DramaState() { return (cDramaState*)DramaManagerInstance(); }

struct cMissionState {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual int GetState();     // +0x60
};
static inline float DistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
struct cNestHerd : SP::cNearNoun {
    char      pad000[0x160];
    SP::cNest* mpNest;          // +0x160
};
static __forceinline bool IsCinematicPlaying() { return FUN_00ac80f0(SP::TribeRelationshipManager()) != 0; }

enum {
    kGuideFlag    = 0x54fb6bf,
    kLevelUpFlag  = 0x3a8d77c,
    kNestFlag     = 0x514a219,
    kPosseWindowA = 0x6455b55,
    kPosseWindowB = 0x652a628,
    kPosseWindowC = 0x44827b8,
    kMissionComplete = 5
};

class cCreatureLevelUpScenario {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void Stop();        // +0x14
    bool Evaluate(int event);   // 0x00d41560

    uint32_t  mState;           // +0x04
    cDecalIDs mGuideDecals;     // +0x08
    char      pad1c[0x30 - 0x1c];
    bool      mbGuidesShown;    // +0x30
};

// @ 0x00d41560
bool cCreatureLevelUpScenario::Evaluate(int event)
{
    cPlayerFlags* player = Player();
    cAvatarView* avatar = Avatar();
    if (!player || !avatar || avatar->mbIsDead) {
        Stop();
        return false;
    }

    cStrategyView* strategy = (cStrategyView*)::SP::g_CreatureModeStrategy;
    SP::PlanetModel();
    void* nest = avatar->GetNest();

    if (player->Has(kGuideFlag)) {
        if (!mbGuidesShown && mGuideDecals.empty()) {
            mbGuidesShown = true;
            cDecalPlanet* planet = DecalPlanet();
            FUN_00bbc3f0((char*)SP::TerraformingManager());
            cDecalTerrain* terrain = planet->mpTerrain;
            if (!strategy->mGuideLines.empty()) {
                for (cGuideLine *line = strategy->mGuideLines.begin(), *end = strategy->mGuideLines.end(); line != end; ++line) {
                    if (line->mPoints.empty())
                        continue;
                    cSegmentList* segments = new ("Simulator", 0, 0, 0, 0) cSegmentList;
                    segments->Reserve(line->mPoints.size());
                    for (cSPVector3 *point = line->mPoints.begin(), *last = line->mPoints.end(); point != last; ++point) {
                        ::Vertex3D segment;
                        segment.mPosition = *point;
                        segment.mSize = line->mSize;
                        segment.mTextureID = 0x53496b14;
                        segment.mDecalID = -1;
                        segment.mColor.x = 0.54509807f;
                        segment.mColor.y = 0.27058825f;
                        segment.mColor.z = 0.07450981f;
                        segments->Add(segment);
                    }
                    uint32_t added = terrain->AddDecalSegments(segments);
                    mGuideDecals.push_back(added);
                }
            }
        }
    } else if (!mGuideDecals.empty()) {
        mbGuidesShown = false;
        cDecalTerrain* terrain = DecalPlanet()->mpTerrain;
        for (uint32_t i = 0, count = mGuideDecals.size(); i < count; ++i)
            terrain->RemoveDecal(mGuideDecals.mpBegin[i]);
        mGuideDecals.clear();
    }

    int levelUpState = 0;
    if (player->Get(kLevelUpFlag, &levelUpState)) {
        switch (levelUpState) {
        case 3:
            player->Clear(kLevelUpFlag);
            break;
        case 2: {
            cAvatarView* creature = Avatar();
            if (!creature->mbIsDead && creature->IsAdult() && !IsCinematicPlaying()) {
                ((::Scenario*)this)->FUN_00d3fcf0();
                player->Set(kLevelUpFlag, 3);
            }
            break;
        }
        case 1:
            if (strategy && strategy->mpDisplay) {
                if (DramaState()->IsFlagSet(4)) {
                    strategy->mpDisplay->SetPosseWindowState(kPosseWindowA, false);
                    strategy->mpDisplay->SetPosseWindowState(kPosseWindowB, false);
                } else if (strategy->CanAdvanceToTribe()) {
                    strategy->mpDisplay->SetPosseWindowState(kPosseWindowA, true);
                    strategy->mpDisplay->SetPosseWindowState(kPosseWindowB, true);
                    strategy->mpDisplay->SetPosseWindowState(kPosseWindowC, false);
                }
            }
            break;
        }
    }

    int nestState;
    if (player->Get(kNestFlag, &nestState)) {
        if (nestState == 1) {
            if (avatar->IsAdult()) {
                uint32_t missions[2] = { 0x3a5e2b34, 0x51bc3d0 };
                for (uint32_t i = 0; i < 2; ++i) {
                    uint32_t id = missions[i];
                    IRefLite* mission = ((::MissionMgr*)GetCreatureMissionManager())->GetMissionByID(id);
                    if (!mission) {
                        ((::MissionMgr*)GetCreatureMissionManager())->AddTutorialMission(id);
                        break;
                    }
                    if (((cMissionState*)mission)->GetState() != kMissionComplete)
                        break;
                }
                player->Set(kNestFlag, 2);
                ((::Sim*)SP::TribeRelationshipManager())->goStop();
            }
        } else if (nestState == 2) {
            if (!strategy->mbDelayedTransitionFromCLG) {
                cNestHerd* herd = (cNestHerd*)GetDesiredAvatarHerd(1);
                float claimDistance = g_01582fa4 * g_01582fa4;
                if (herd != nest) {
                    const cSPVector3& avatarPosition = avatar->mSpatial.GetPosition();
                    const cSPVector3& herdPosition = (const cSPVector3&)*herd->GetPosition();
                    if (claimDistance > DistanceSquared(herdPosition, avatarPosition)) {
                        FUN_00d40cc0(herd->mpNest);
                        ((::ModeSetter*)DramaManagerInstance())->SetValue(DramaState()->GetLevel() + 1);
                        ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CRG_ClaimNest", 1, 1, 0, 0, 0);
                    }
                }
            }
        }
    }
    return false;
}

}  // namespace port_00d41560

// @ 0x00d41a70
void SetGlobalAudioProperties(cCreature* avatar)
{
    cCreatureModeStrategy_s00d4_1a70* strategy = PointerAs<cCreatureModeStrategy_s00d4_1a70>(::SP::g_CreatureModeStrategy);
    if (!strategy)
        return;

    float nearestB = 3.402823466e+38F;
    float nearestA = 3.402823466e+38F;
    {   // (the block scopes give the original's frame: both iterators and `pos` share one slot,
        //  and nothing address-taken is live at the end, so the last SendMessage is a tail call)
    for (NearIterator it(avatar->mpNearBegin, avatar->mpNearEnd); it.mpCur != it.mpEnd; ++it) {
        cCreature* creature = BuildingTarget((*it)->mpObject);
        if (creature) {
            if (creature->GetInfo()->mKind == 1) {
                float d = DistanceSquared(creature, avatar);
                if (d < nearestA)
                    nearestA = d;
            }
            if (avatar->IsKindB(creature)) {
                float d = DistanceSquared(creature, avatar);
                if (d < nearestB)
                    nearestB = d;
            }
        }
    }
    }

    bool flag6 = (avatar->mFlags >> 6) & 1;
    bool idleState = false;
    if (avatar->mpAnim->mMode == 0xd2f1ed12) {
        cIdleAnimInfo* idle = avatar->mpAnim->mOwner.GetIdle(0x20, 0);
        if (idle)
            idleState = avatar->GetAnimState(idle->mID)->mState == 1;
    }
    bool zero598 = true;
    if (avatar->mpSpecies->mValue598 != 0.0f)
        zero598 = false;
    float valueB750 = (float)avatar->GetValueB750() * 0.33333334f;
    void* leader = ((cHerd_s00d4_1a70*)GetDesiredAvatarHerd(0))->GetLeader();

    cAvatarAnim* anim = avatar->mpAnim;
    if (anim) {
        if (anim->mMode == 0x2d852ed) {
            g_MatecallTime = GetTime();
        } else if (g_MatecallSounds.mpBegin != g_MatecallSounds.mpEnd
                   && (float)(GetTime() - g_MatecallTime) > 5.0f) {
            for (uint32_t i = 0, n = g_MatecallSounds.size(); i < n; ++i) {
                uint32_t sound = g_MatecallSounds.mpBegin[i];
                SP::IAudioSystem* audio = EA::Audio::GetSystemAT_s00d4_1a70();
                if (audio) {
                    audio->BeginMessage(0x347536b);
                    audio->SetParam(0x3475385, sound);
                    audio->SetParam(0x34753a0, 0);
                    audio->SendMessage();
                }
            }
            g_MatecallSounds.clear();
            switch (g_MatecallState) {
            case 1: {
                RwVector3 pos = PointerAs<cCreatureModeStrategy_s00d4_1a70>(::SP::g_CreatureModeStrategy)->CalcVisiblePosition(leader, 30.0f);
                avatar->StartIndependentSound("soc_matecall_2_stop", &pos, &g_MatecallSounds);
                g_MatecallTime = GetTime();
                g_MatecallState = 2;
                break;
            }
            case 2:
                g_MatecallState = 0;
                break;
            }
        }
    }

    float nearestObj = 3.402823466e+38F;
    {
    for (ObjIterator it(avatar->mpObjBegin, avatar->mpObjEnd); it.mpCur != it.mpEnd; ++it) {
        cObject* object = (cObject*)(*it.mpCur)->mpObject;
        if (object) {
            cObjectTarget* target = object->Cast(0x1b92b27);
            if (target && target->IsAudible()) {
                float d = DistanceSquared(target, avatar);
                if (d < nearestObj)
                    nearestObj = d;
            }
        }
    }
    }

    float timer = avatar->Timer()->Get();
    SetGlobalParam(0x1a7b91f7, timer);
    SetGlobalParam(0x5f301f0c, timer * g_AudioTuning.mScale < g_AudioTuning.mLimit0c ? 1.0f : 0.0f);
    SetGlobalParam(0x81d19469, timer * g_AudioTuning.mScale < g_AudioTuning.mLimit10 ? 1.0f : 0.0f);
    SetGlobalParam(0x304f73f0, avatar->GetValueB9c0() * 0.01f);
    SetGlobalParam(0xaba89849, sqrtf(nearestB));
    SetGlobalParam(0xe356f907, sqrtf(nearestA));
    SetGlobalParam(0xee7fb4b4, (float)avatar->GetValueD8());
    SetGlobalParam(0x75a853ba, sqrtf(nearestObj));
    SetGlobalParam(0x6ff2604a, (float)(avatar->GetValue2c70() > 0));
    SetGlobalParam(0xc6182545, (float)!avatar->GetFlagB770());
    SetGlobalParam(0xe1a7e909, (float)avatar->GetFlagC130());
    SetGlobalParam(0x8208c446, (float)strategy->mCount24);
    SetGlobalParam(0x1ca50e46, (float)idleState);
    SetGlobalParam(0x4c6d557b, ((cSpecies*)avatar->mpSpecies)->GetScale() * 0.1f);
    SetGlobalParam(0x8ac976a3, (float)flag6);
    SetGlobalParam(0x6e44f8c0, (float)zero598);
    SetGlobalParam(0x8b24520a, valueB750);
}

// @ 0x00d42570
void SP::cReloadOwner::ReloadTuning()
{
    SP::g_motiveTuning.Init(0xad56080c);

    SP::AppObj3* stage2 = ((::SP::AppObj*)::SP::App())->GetAt50()->GetAt38();
    if (stage2 != 0) {
        SP::cCreatureCamera* camera =
            (SP::cCreatureCamera*)stage2->Cast(0x2a7ecd2);
        if (camera != 0)
            camera->ReloadTuning();
    }

    SP::Thing64* p64 = mp64;
    if (p64 != 0)
        p64->v08();

    if (mp68 != 0)
        ((::cCreatureDisplayStrategy*)mp68)->ReloadTuning();

    SP::LoadCreatureGameplayTuning(0xad56080c, 0x7c340397);

    if (mp68 != 0)
        mp68->ReadText_00c2e4e0();
}

// @ 0x00d425f0
void __cdecl sUpdateMinimap(float dt)
{
    struct Minimap {
        static __forceinline ::MinimapWin* Get() { return (::MinimapWin*)g_minimap; }
        static __forceinline float LengthSquared(float x, float y, float z) { return x * x + y * y + z * z; }
        static __forceinline void** Erase(PtrVec& list, void** first, void** last) {
            memcpy(first, last, (char*)list.mpEnd - (char*)last);
            list.mpEnd -= last - first;
            return first;
        }
        static __forceinline void Reverse(void** first, void** last) {
            for (; first < --last; ++first) {
                void* t = *first;
                *first = *last;
                *last = t;
            }
        }
    };
    cAvatar_s00d4_25f0* avatar = NounManager_s00d4_25f0()->GetAvatar();
    if (!avatar || !g_minimap) {
        return;
    }
    const Vec3* pos = avatar->mSub.GetPosition();
    float aggro = GetPropertyT_float(g_strategy->mpProps, 0xf7dc67f7, 100.0f);

    g_t1 = g_t1 - dt;
    bool flag = g_flag;
    if (g_t1 <= 0.0f) {
        g_t1 = 5.0f;
        float inv = 0.0f;
        float pz = pos->z;
        float py = pos->y;
        float px = pos->x;
        float len = sqrtf(px * px + py * py + pz * pz);
        if (len > 1.5258789e-05f) {
            float thr = (1.0f / len) * aggro;
            inv = 1.0f / (len + 1.5258789e-05f);
            Vec3 d;
            d.x = px * inv;
            d.y = py * inv;
            d.z = pz * inv;
            const Vec3* o = g_minimap->GetOrigin();
            float ex = o->x - d.x;
            float ey = o->y - d.y;
            float ez = o->z - d.z;
            if ((ez * ez + ey * ey) + ex * ex > thr * thr) {
                flag = true;
                g_minimap->SetCenter(pos);
                g_minimap->SetZoom(GetPropertyT_float(g_strategy->mpProps, 0xde67264f, 0.99f));
            }
        }
    }

    g_t2 = g_t2 - dt;
    if (g_t2 <= 0.0f || flag) {
        g_t2 = 2.5f;
        cProfile* profile = ((cSpeciesManager*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile();
        cOwner* herd = (cOwner*)GetDesiredAvatarHerd(0);
        float ratio = aggro / PlanetModel()->GetRadius();
        float range2 = ratio * ratio;
        const Vec3* cam = g_minimap->GetOrigin();
        cGameDataResult* list = NounManager_s00d4_25f0()->GetGameDataVector((GameDataFn)CreateGameDataVector, (GameDataFn)Fn_00d3d420, FUN_00bbf9b0,
                                                                  FUN_00b1e500, 0x52aa6122);
        cGameDataRange& objects = list->GetObjects();
        for (void **it = objects.mpBegin, **end = objects.mpEnd; it != end; ++it) {
            cMiniObj* e = (cMiniObj*)*it;
            cOwner* owner = e->mpOwner;
            if (owner != avatar->GetInfo()) {
                cOwner* o2 = e->mpOwner;
                if (gCreatureModeState.mSelectedIndex < o2->mRangeMin || gCreatureModeState.mSelectedIndex > o2->mRangeMax) {
                    continue;
                }
            }
            cSpatialObject* sp = &e->mSub;
            const Vec3* p = sp->GetPosition();
            float pz = p->z;
            float py = p->y;
            float px = p->x;
            float n = 1.0f / sqrtf(px * px + py * py + pz * pz + 1e-08f);
            Vec3 q;
            q.x = p->x * n - cam->x;
            q.y = p->y * n - cam->y;
            q.z = p->z * n - cam->z;
            float d2 = (q.z * q.z + q.y * q.y) + q.x * q.x;
            bool show = (range2 > d2) || (e->mpOwner == herd) || (e->mFlagA9 && !sp->IsHidden());
            if (show) {
                uint32_t flags = 0x80020;
                bool sel = false;
                if (e->mFlags124 & 1) {
                    flags = 0x20;
                }
                cOwner* ow = e->mpOwner;
                if (ow->mFlag191 || ow->mProfile == (int)profile) {
                    flags |= 0x200000;
                }
                if (ow->mFlag190) {
                    flags |= 0x100000;
                }
                if (ow == herd || sp->IsHidden()) {
                    flags |= 8;
                    sel = e->mpOwner == herd;
                }
                cIconInfo* ic = g_minimap->FindIcon(e);
                if (!ic || ic->mFlags != flags || !Minimap::Get()->FindIcon((unsigned int)e, (const float*)sp->GetPosition(), sel)) {
                    g_minimap->RemoveIcon(e, 1, 0);
                    cIconInfo info;
                    info.mFlags = flags;
                    if (flags & 8) {
                        if (e == herd->mpLead) {
                            const float* rgb = &avatar->mpSpecies->mR;
                            info.mColor = PackARGB(0xff, RoundToInt(rgb[0] * 255.0f), RoundToInt(rgb[1] * 255.0f), RoundToInt(rgb[2] * 255.0f));
                        } else {
                            info.mColor = 0x7f000000;
                        }
                    }
                    if ((info.mFlags & 0x100000) && !(info.mFlags & 0x80000)) {
                        info.mColor = 0xffff0000;
                    }
                    info.mPos = *sp->GetPosition();
                    info.mpObject.Assign(e);
                    g_minimap->AddIcon(e, &info, 0, sel);
                }
            } else {
                g_minimap->RemoveIcon(e, 1, 0);
            }
        }
    }

    {
        Vec3 tmp;
        cMinimapWin* mm = g_minimap;
        mm->SetIconColor(pos, avatar->mSub.GetV5c(&tmp));
    }
    if (g_flag2 || flag) {
        g_flag2 = 0;
        g_minimap->Clear(0x8000);
        cPlanetModel* pm = PlanetModel();
        int cont = pm->GetContinent(((cInfoB*)avatar->GetInfo())->GetKey());
        struct FixedPtrVec32 {
            void** mpBegin;
            void** mpEnd;
            void** mpCap;
            uint32_t mPad[2];
            uint32_t mFlag;
            uint32_t mBuf[32];
        } found;
        found.mFlag = 0;
        found.mpBegin = (void**)found.mBuf;
        found.mpEnd = found.mpBegin;
        found.mpCap = (void**)(found.mBuf + 32);
        FUN_00b3d440_s00d4_25f0()->Run(pos, aggro * 1.5f, &found, 1, 0);
        Minimap::Erase(g_list, g_list.mpBegin, g_list.mpEnd);
        g_list.Reserve((uint32_t)(found.mpEnd - found.mpBegin));
        void** qEnd = found.mpEnd;
        for (void** q = found.mpBegin; q != qEnd; ++q) {
            if (pm->GetContinent((uint32_t)*q) == cont) {
                if (g_list.mpEnd < g_list.mpCap) {
                    void** slot = g_list.mpEnd;
                    ++g_list.mpEnd;
                    if (slot) {
                        *slot = *q;
                    }
                } else {
                    g_list.DoInsert(g_list.mpEnd, q);
                }
            }
        }
        Minimap::Reverse(g_list.mpBegin, g_list.mpEnd);
        if (found.mpBegin && found.mpBegin[-1]) {
            operator delete[](found.mpBegin);
        }
    }

    g_t3 = g_t3 - dt;
    if (g_t3 <= 0.0f) {
        g_t3 = 1.0f;
        for (unsigned int i = 0; i < 1; ++i) {
            if (g_list.mpBegin == g_list.mpEnd) {
                break;
            }
            float* item = (float*)g_list.mpEnd[-1];
            void* kind = *(void**)(item + 4);
            if (!g_minimap->UpdateIcon(kind, (const Vec3*)item, 0)) {
                cIconInfo info;
                info.mFlags = 0x8000;
                info.mPos = *(const Vec3*)item;
                g_minimap->AddIcon(kind, &info, 0, 0);
            }
            g_list.mpEnd = g_list.mpEnd - 1;
        }
    }
    if (flag) {
        g_flag = 0;
        g_minimap->SetMode(4);
        g_minimap->UpdateMapTexture();
        return;
    }
}

// ---- items of slice s00d42ea0 begin: HandleMessage ----
// The slice's stand-ins live in their own namespace so they cannot collide with the canonical
// declarations used by the rest of this file.  Classes that generated headers define are given
// stand-in names ending in _s00d4_2ea0.  The function body is the slice's verbatim.
namespace s00d42ea0 {

void* operator new(unsigned int size, const char* name, int flags, unsigned int debugFlags,
                   const char* file, int line);   // 0x00f473a0

struct ResourceKey { uint32_t instanceID, typeID, groupID; };

class cRefCounted   // AddRef +4, Release +8
{
public:
    virtual void s00();
    virtual int AddRef();
    virtual int Release();
};

template <class T>
struct RefPtr
{
    T* mpObject;
    __declspec(noinline) RefPtr(T* p) : mpObject(p) { if (p) p->AddRef(); }   // 0x0061df40
    ~RefPtr() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
};

struct UIntVector   // eastl::vector<uint32_t, sp_vector_allocator>
{
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t  mAllocator;
    __forceinline void push_back(const uint32_t& v) { ((::UIntVecOut*)this)->push_back(v); }   // 0x00454860
};

struct PlanetRecordRef   // AutoRefCount<cPlanetRecord>
{
    void* mpObject;
    PlanetRecordRef& operator=(void* p);   // 0x00b5f950
};

class cEditorLaunchData_s00d4_2ea0 : public cRefCounted
{
public:
    uint32_t pad04[2];
    uint32_t mEditorID;            // +0x0c
    ResourceKey mSpeciesKey;       // +0x10
    uint32_t pad1c[(0x34 - 0x1c) / 4];
    bool mbFlag34;                 // +0x34
    bool mbFlag35;
    bool mbFlag36;                 // +0x36
    bool mbFlag37;                 // +0x37
    bool mbFlag38;                 // +0x38
    bool mbFlag39;                 // +0x39
    bool mbFlag3a;
    bool mbFlag3b;                 // +0x3b
    bool mbFlag3c;                 // +0x3c
    bool mbFlag3d;                 // +0x3d
    uint16_t pad3e;
    uint32_t pad40[(0x70 - 0x40) / 4];
    UIntVector mTerrainKeys;       // +0x70
    uint32_t pad80[(0x90 - 0x80) / 4];
    uint32_t mReturnMode;          // +0x90
    PlanetRecordRef mpPlanet;      // +0x94
    uint32_t pad98;
    cEditorLaunchData_s00d4_2ea0();           // 0x005a9080
    void AddTerrainKey(uint32_t key) { ((::UIntVecOut*)&mTerrainKeys)->push_back(key); }
};

namespace SP { namespace Editor {
__forceinline void Launch(cEditorLaunchData_s00d4_2ea0* data) { ::SP::Editor::Launch((::SP::Editor::cEditorLaunchData_s005a_8d20*)data); }
} }

class cPlanetRecord_s00d4_2ea0
{
public:
    uint32_t GetID();                   // 0x00596e60
};

class SlotMessage_s00d4_2ea0 : public cRefCounted
{
public:
    uint32_t pad04;
    uint32_t mValue;               // +0x08
    uint32_t pad0c[(0x30 - 0x0c) / 4];
    uint32_t mID;                  // +0x30
    uint32_t pad34[3];
    SlotMessage_s00d4_2ea0(int a);            // 0x00421c80
};

class cMessageServer
{
public:
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void PostMessage(uint32_t id, void* msg, int a, int b);   // +0x18
};
__forceinline cMessageServer* MessageServer() { return (cMessageServer*)::SP::MessageServer(); }
bool g_bEditorLaunchedFromPlanet = false;   // 0x01686af0

class cTerrainSphere
{
public:
    char  pad0[0x10e8];
    cPlanetRecord_s00d4_2ea0* mpPlanetRecord; // +0x10e8
    uint32_t pad10ec[(0x10fc - 0x10ec) / 4];
    uint32_t mTerrainKeys[4];      // +0x10fc
};

class cCombatant
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual bool IsAlive();        // +0x58
};

class cPosseTarget
{
public:
    char pad0[0xc0];
    cCombatant mCombatant;         // +0xc0
};

class cPosseMember
{
public:
    char pad0[0x1e8];
    int  mState;                   // +0x1e8
    uint32_t pad1ec;
    int  mbAttack;                 // +0x1f0
    char pad1f4[0x218 - 0x1f4];
    cPosseTarget* mpTarget;        // +0x218
};

struct cHerd_s00d4_2ea0
{
    char pad0[0x54];
    cPosseMember** mpBegin;        // +0x54
    cPosseMember** mpEnd;          // +0x58
    char pad5c[0x160 - 0x5c];
    class cNest_s00d4_2ea0* mpNest;           // +0x160
};

class cSPPaletteItemRollover;
class cNest_s00d4_2ea0 { public: __forceinline void SetSwatch(cSPPaletteItemRollover* swatch) { ((::S_00c69bb0*)this)->m((int)swatch); } };   // 0x00c69bb0

class cSPCreatureBase
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void Hatch();          // +0x90
    __forceinline const ResourceKey* GetSpeciesKey() { return (const ResourceKey*)::FUN_00c0bc00((::CB*)this); }   // 0x00c0bc00
    __forceinline cHerd_s00d4_2ea0* GetHerd() { return (cHerd_s00d4_2ea0*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                   // 0x00c04590
};

struct cGameDataVector;
class cGameNounManager_s00d4_2ea0
{
public:
    cSPCreatureBase* GetAvatar();                  // 0x00b1fdb0
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }     // 0x00f67d90
    cHerd_s00d4_2ea0* GetPlayerHerd();                      // 0x00989360
    cGameDataVector* GetGameDataVector(void* a, void* b, void* c, void* d, int type); // 0x00b21340
    int FUN_00b1f9c0();                            // 0x00b1f9c0
    void FUN_00b22650(int type);                   // 0x00b22650 RemoveNounsOfType
    void FUN_00b23510();                           // 0x00b23510
};
namespace SP { cGameNounManager_s00d4_2ea0* NounManager(); }   // 0x00b3d300

class cGameTimeManager
{
public:
    bool IsPaused();                           // 0x00ad7150
    void TogglePauseGate(uint32_t id);         // 0x00b32280
    void IncPauseGate(uint32_t id);            // 0x00b32220
};
namespace SP { cGameTimeManager* GameTimeManager(); }   // 0x00b3d380
namespace SP { uint32_t GetCurrentGameMode(); }         // 0x00b5b800

class cConfigManager_s00d4_2ea0
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual uint32_t GetValue(uint32_t key);   // +0x30
};
namespace SP { __forceinline cConfigManager_s00d4_2ea0* ConfigManager() { return (cConfigManager_s00d4_2ea0*)::SP::ConfigManager(); } }


class cTutorialManager { public: void Show(int a, uint32_t mode, int b); };   // 0x00e3e350
cTutorialManager* TutorialManager();   // 0x00b3d410
void* GetPlanetMgr();                  // 0x00b3d320

class cHintManager
{
public:
    void AddLayer(ResourceKey key, void* handler, int a, float x, float y, float z, int b, int c);   // 0x0067aaf0
};
cHintManager* HintManager();   // 0x0067caf0

class cUIHints_s00d4_2ea0 { public: __forceinline void Activate(uint32_t id) { ((::cUIHints*)this)->TriggerHint(id); } };
cUIHints_s00d4_2ea0* UIHints();   // 0x0067cac0

class cCursorManager
{
public:
    __forceinline void ShowCursor(int a) { ((::CursorTable*)this)->SetFlag(a); }
    __forceinline void SetLocalCursor(uint32_t id) { ((::cSPUICursorManager*)this)->SetLocalCursor(id); }
};
cCursorManager* CursorManager();   // 0x0067cab0

class cAppWindow
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13();
    virtual void* GetMainWindow();       // +0x38
};
class cApp
{
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual cAppWindow* GetWindowManager();   // +0x50
};
namespace SP { __forceinline cApp* App() { return (cApp*)::SP::App(); } }

class cCameraController { public: __forceinline void SetMinDistance(float f) { ((::SP::cCreatureCamera_s00d2_5ac0*)this)->UpdateCamera(f); } };   // 0x00d25ca0
cCameraController* GetCameraController(void* window);   // 0x00b60a50

class cEditorLauncher
{
public:
    class cEditorEntry* Find(uint32_t id);   // 0x00b6fa60
    void Select(uint32_t id);                // 0x00b707a0
};
class cEditorEntry
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual int GetState();                  // +0x60
};
__forceinline cEditorLauncher* EditorLauncher() { return (cEditorLauncher*)::GetCreatureMissionManager(); }  // 0x00d37cb0

class cSPPaletteItemRollover;
class cSPDramaManager
{
public:
    void HandleMeteorImpact(void* msg);                // 0x00d4cb70
    cSPPaletteItemRollover* GetSwatchRollover();       // 0x0113ae10
};
__forceinline cSPDramaManager* CreatureSimulator() { return (cSPDramaManager*)::DramaManagerInstance(); }  // 0x00d51660


namespace SP { void SetupHatchAtNest(); }               // 0x00d40ff0

extern const ResourceKey kHintTargeted;        // 0x01583248
extern const ResourceKey kHintTargeted2;       // 0x01583254
extern const ResourceKey kHintCLG2CRG_a;       // 0x01583230
extern const ResourceKey kHintCLG2CRG_b;       // 0x0158323c
extern const ResourceKey kHintCLG2CRG_c;       // 0x01583218
extern const ResourceKey kHintBrainUpgrade1;   // 0x01583224
extern const ResourceKey kHintBrainUpgrade4a;  // 0x0158326c
extern const ResourceKey kHintBrainUpgrade4b;  // 0x01583260
extern const ResourceKey kHintSpeciesMigrate;  // 0x01583278
extern const ResourceKey kHintFirstPartUnlock; // 0x01583284
extern char g_HintHandler;                     // 0x01583290
extern char g_HintHandler2;                    // 0x01583294

class cCreatureModeInputStrategy
{
public:
    char pad0[0x54];
    bool mbActive;                 // +0x54
    void Init(uint32_t config);    // 0x00d36940
};

class cCreatureDisplayStrategy
{
public:
    __forceinline void SetVisible(int a) { ((::cCreatureDisplayStrategy*)this)->SetUIVisible(a); }// 0x00d2c200
    __forceinline void SetPartVisible(uint32_t id, int a) { ((::cCreatureDisplayStrategyA_s00d2aec0*)this)->SetPosseWindowState(id, a != 0); }// 0x00d2b6e0
};

class cEditorResultData;
struct EditorResultPtr
{
    cEditorResultData* mpObject;
    EditorResultPtr& operator=(cEditorResultData* p);   // 0x00572620
};

struct EditorResultMessage
{
    uint32_t pad0[3];
    uint32_t mType;                // +0x0c
    uint32_t pad10[(0x44 - 0x10) / 4];
    bool mbCancelled;              // +0x44
};

class cCreatureModeActionHandler
{
public:
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(); virtual void s4(); virtual void s5();
    virtual void HandleAction(uint32_t id, void* data);   // +0x18
};

struct ActionData { uint32_t a; uint32_t b; uint32_t id; uint32_t pad[3]; };

struct Stopwatch_s00d4_2ea0
{
    uint32_t pad[6];
    void SetUnits(int units);      // 0x0093a1a0
    __forceinline void Restart() { ((::EA::Stopwatch*)this)->Restart(); }
};

class IGameMode { public: virtual void g0(); };
class IMessageListener
{
public:
    virtual int AddRef();
    virtual int Release();
    virtual bool HandleMessage(uint32_t messageID, void* msg);
};

namespace SP {

class cCreatureModeStrategy : public IGameMode, public IMessageListener
{
public:
    uint32_t pad08[(0x60 - 0x08) / 4];
    EditorResultPtr mEditorResult;                       // +0x60
    cCreatureModeInputStrategy* mpInputStrategy;         // +0x64
    cCreatureDisplayStrategy* mpDisplayStrategy;         // +0x68
    uint32_t pad6c[(0x88 - 0x6c) / 4];
    Stopwatch_s00d4_2ea0 mReloadStopwatch;                 // +0x88
    uint32_t padA0;
    uint32_t mLoadingState;                              // +0xa4
    uint32_t padA8[(0xbc - 0xa8) / 4];
    cCreatureModeActionHandler** mActionHandlersBegin;   // +0xbc
    cCreatureModeActionHandler** mActionHandlersEnd;     // +0xc0
    uint32_t padC4[(0xdc - 0xc4) / 4];
    bool mbDisplayingEvolutionButton;                    // +0xdc
    bool field_DD;
    bool mbCanEnterEditor;                               // +0xde
    bool field_DF;
    uint32_t mAllPartsUnlockedColumn;                    // +0xe0
    bool mbWaitingForEditor;                             // +0xe4
    bool field_E5;
    bool mbEditorReturned;                               // +0xe6

    virtual bool HandleMessage(uint32_t messageID, void* msg);

    __forceinline void ReloadConfig() { ((::SP::cReloadOwner*)this)->ReloadTuning(); }  // 0x00d42570
    __forceinline void NotifyWantToGoToEditor(int a) { ((::cCreatureModeStrategy_s00d3_b920*)this)->NotifyWantToGoToEditor(a != 0); }           // 0x00d3c6a0
    __forceinline void SwitchToMode(int mode) { ((::cCreatureModeStrategy_s00d3_a830*)this)->SwitchToMode(mode); }  // 0x00d3af00
};

static __forceinline void PauseGate(uint32_t id)
{
    cGameTimeManager* timeManager = GameTimeManager();
    timeManager->IncPauseGate(id);
}

static __forceinline void TogglePause(uint32_t id)
{
    cGameTimeManager* timeManager = GameTimeManager();
    timeManager->TogglePauseGate(id);
}


static __forceinline void AddHint(const ResourceKey& key, void* handler)
{
    HintManager()->AddLayer(key, handler, 0, ::kMinusOne, ::kMinusOne, 0.0f, 0, 0);
}

// @ 0x00d42ea0
bool cCreatureModeStrategy::HandleMessage(uint32_t messageID, void* msg)
{
    switch (messageID)
    {
    case 0x4471c60:
    {
        if (GetCurrentGameMode() != 0x1654c01) return false;
        if (!mbCanEnterEditor) return false;
        if (GameTimeManager()->IsPaused())
            TogglePause(0x4bf38a8);
        cSPCreatureBase* avatar = NounManager()->GetAvatar();
        cTerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
        cPlanetRecord_s00d4_2ea0* planet = 0;
        if (sphere && sphere->mpPlanetRecord)
            planet = sphere->mpPlanetRecord;

        RefPtr<cEditorLaunchData_s00d4_2ea0> launchData(new("App", 0, 0, 0, 0) cEditorLaunchData_s00d4_2ea0());
        launchData->mEditorID = 0x465c50ba;
        launchData->mSpeciesKey = *avatar->GetSpeciesKey();
        launchData->mReturnMode = 0x64aa168;
        launchData->mpPlanet = planet;
        launchData->mbFlag34 = false;
        launchData->mbFlag36 = false;
        launchData->mbFlag38 = false;
        launchData->mbFlag37 = false;
        launchData->mbFlag39 = false;
        launchData->mbFlag3b = false;
        launchData->mbFlag3c = true;
        launchData->mbFlag3d = true;
        launchData->AddTerrainKey(sphere->mTerrainKeys[0]);
        launchData->AddTerrainKey(sphere->mTerrainKeys[1]);
        launchData->AddTerrainKey(sphere->mTerrainKeys[2]);
        launchData->AddTerrainKey(sphere->mTerrainKeys[3]);
        ::SP::Editor::Launch((::SP::Editor::cEditorLaunchData_s005a_8d20*)launchData.get());

        if (planet)
        {
            uint32_t planetID = planet->GetID();
            RefPtr<SlotMessage_s00d4_2ea0> message(new("App", 0, 0, 0, 0) SlotMessage_s00d4_2ea0(0));
            message->mID = 0x5d02a72;
            message->mValue = planetID;
            ((cMessageServer*)::SP::MessageServer())->PostMessage(message->mID, message.get(), 0, 0);
        }
        g_bEditorLaunchedFromPlanet = true;
        return false;
    }

    case 0x30c11c7:
    {
        EditorResultMessage* result = (EditorResultMessage*)msg;
        if (!result) return false;
        if (result->mType == 0x12191ca)
        {
            mEditorResult = result->mbCancelled ? 0 : (cEditorResultData*)result;
            if (mLoadingState == 0x1654c00)
            {
                TutorialManager()->Show(1, 0x1654c01, 1);
                if (mbWaitingForEditor)
                    mbEditorReturned = true;
            }
        }
        else if (result->mType == 0x64aa168)
        {
            if (!result->mbCancelled)
                mEditorResult = (cEditorResultData*)result;
        }
        return false;
    }

    case 0xf62def:
    {
        uint32_t key = ((uint32_t*)msg)[4];
        if (GetPlanetMgr() && key == 0xad56080c)
        {
            ReloadConfig();
            mReloadStopwatch.SetUnits(5);
            mReloadStopwatch.Restart();
        }
        return true;
    }

    case 0x44f1189:
    {
        if (GetCurrentGameMode() != 0x1654c01) return false;
        uint32_t eventID = ((uint32_t*)msg)[2];
        if (eventID == GameState()->GetEventID("CRG_TargetedCreature"))
        {
            MarkEventAsOccurred(0x135f531f);
            if (((cConfigManager_s00d4_2ea0*)::SP::ConfigManager())->GetValue(0x4ea96cb))
            {
                PauseGate(0x4bf38a7);
                cTerrainSphere* sphere = NounManager()->GetCurrentTerrainSphere();
                if (sphere->mTerrainKeys[0])
                {
                    AddHint(kHintTargeted, 0);
                    AddHint(kHintTargeted2, &g_HintHandler);
                }
                else
                    AddHint(kHintTargeted, &g_HintHandler);
            }
        }
        else if (eventID == GameState()->GetEventID("CRG_LaidEgg"))
        {
            mpInputStrategy->mbActive = false;
            mpDisplayStrategy->SetVisible(0);
            ((::CursorTable*)CursorManager())->SetFlag(0);
            ((::cSPUICursorManager*)CursorManager())->SetLocalCursor(0x1002);
        }
        else if (eventID == GameState()->GetEventID("CLG2CRG"))
        {
            cCameraController* camera =
                GetCameraController(App()->GetWindowManager()->GetMainWindow());
            if (camera)
                camera->SetMinDistance(::g_CreatureCameraMinDistance);
            if (((cConfigManager_s00d4_2ea0*)::SP::ConfigManager())->GetValue(0x4ea96cb))
            {
                PauseGate(0x4bf38a7);
                AddHint(kHintCLG2CRG_a, 0);
                AddHint(kHintCLG2CRG_b, &g_HintHandler2);
                AddHint(kHintCLG2CRG_c, &g_HintHandler);
                ((::cUIHints*)UIHints())->TriggerHint(0xd624600a);
                ((::cUIHints*)UIHints())->TriggerHint(0x681f7176);
            }
        }
        else if (eventID == GameState()->GetEventID("CRG_BrainUpgrade1"))
        {
            mpDisplayStrategy->SetVisible(1);
            if (((cConfigManager_s00d4_2ea0*)::SP::ConfigManager())->GetValue(0x4ea96cb))
            {
                PauseGate(0x4bf38a7);
                AddHint(kHintBrainUpgrade1, &g_HintHandler);
            }
        }
        else if (eventID == GameState()->GetEventID("CRG_BrainUpgrade4"))
        {
            mpDisplayStrategy->SetPartVisible(0x6455b55, 1);
            mpDisplayStrategy->SetPartVisible(0x652a628, 1);
            if (((cConfigManager_s00d4_2ea0*)::SP::ConfigManager())->GetValue(0x4ea96cb))
            {
                PauseGate(0x4bf38a7);
                AddHint(kHintBrainUpgrade4a, 0);
                AddHint(kHintBrainUpgrade4b, &g_HintHandler);
            }
        }
        else if (eventID == GameState()->GetEventID("CRG_ClaimNest"))
        {
            cEditorLauncher* launcher = EditorLauncher();
            uint32_t editors[2];
            editors[0] = 0x3a5e2b34;
            editors[1] = 0x51bc3d0;
            for (unsigned int i = 0; i < 2; i++)
            {
                uint32_t id = editors[i];
                cEditorEntry* entry = ((cEditorLauncher*)::GetCreatureMissionManager())->Find(id);
                if (entry && entry->GetState() != 5)
                {
                    launcher->Select(id);
                    break;
                }
            }
        }
        else if (eventID == GameState()->GetEventID("CRG_Fade_From_Black_Egg"))
        {
            GameState()->FadeFromBlack();
        }
        else if (eventID == GameState()->GetEventID("CRG_SpeciesMigrate"))
        {
            GameState()->FadeFromBlack();
            PauseGate(0x4bf38a7);
            AddHint(kHintSpeciesMigrate, &g_HintHandler);
        }
        else if (eventID == GameState()->GetEventID("CRG_FirstPartUnlock"))
        {
            PauseGate(0x4bf38a7);
            AddHint(kHintFirstPartUnlock, &g_HintHandler);
        }

        cCreatureModeActionHandler** it = mActionHandlersBegin;
        cCreatureModeActionHandler** end = mActionHandlersEnd;
        ActionData data;
        data.a = 0;
        data.b = 0;
        data.id = eventID;
        for (; it != end; ++it)
            (*it)->HandleAction(0x55a7128, &data);
        return false;
    }

    case 0x4d9686f:
        NotifyWantToGoToEditor(1);
        GameState()->ResetEvents();
        return false;

    case 0x4f60b92:
        PointerAs<cCreatureModeStrategy>(::SP::g_CreatureModeStrategy)->SwitchToMode(0);
        NounManager()->GetAvatar()->Hatch();
        SetupHatchAtNest();
        return false;

    case 0x51b93cd:
        ((cSPDramaManager*)::DramaManagerInstance())->HandleMeteorImpact(msg);
        return false;

    case 0x6566531:
    {
        cHerd_s00d4_2ea0* herd = NounManager()->GetAvatar()->GetHerd();
        cPosseMember** it = herd->mpBegin;
        cPosseMember** end = herd->mpEnd;
        for (; it != end; ++it)
        {
            cPosseMember* member = *it;
            if (member->mpTarget && member->mpTarget->mCombatant.IsAlive() && member->mState == 5)
                member->mbAttack = 1;
        }
        return false;
    }

    case 0x6555abc:
    {
        cNest_s00d4_2ea0* nest = NounManager()->GetPlayerHerd()->mpNest;
        nest->SetSwatch(((cSPDramaManager*)::DramaManagerInstance())->GetSwatchRollover());
        EditorLauncher();
        return false;
    }

    case 0x679c40d:
        if (GetCurrentGameMode() != 0x1654c01) return false;
    {
        cConfigManager_s00d4_2ea0* config = ConfigManager();
        cCreatureModeInputStrategy* input = mpInputStrategy;
        ((::SP::cCreatureModeInputStrategy_s00d3_6940*)input)->Init(config->GetValue(0x679b85e));
    }
        return false;

    case 0xd33b6aa2:
        if (GetCurrentGameMode() != 0x1654c01) return false;
        mpInputStrategy->mbActive = false;
        mpDisplayStrategy->SetVisible(0);
        ((::CursorTable*)CursorManager())->SetFlag(0);
        ((::cSPUICursorManager*)CursorManager())->SetLocalCursor(0x1002);
        return false;

    case 0x533b6aa4:
        if (GetCurrentGameMode() != 0x1654c01) return false;
        mpInputStrategy->mbActive = true;
        mpDisplayStrategy->SetVisible(1);
        ((::CursorTable*)CursorManager())->SetFlag(1);
        return false;
    }
    return false;
}

}   // namespace SP
}   // namespace s00d42ea0
// ---- items of slice s00d42ea0 end

// ---- 0x00d3c6a0: from the creature game to the creature editor
extern "C" const void* g_13eb90c[];                        // BehaviorMessage's vtable
extern "C" const void* g_13eb844[];                        // the slot message's vtable
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
#pragma intrinsic(_InterlockedExchange)
class SpUIntVector { public: void DoInsertValue(unsigned* position, const unsigned& value); };   // 0x004558a0, UTFSpore_Win32/instantiate.cpp
namespace s00d3c6a0 {
using s00d42ea0::cRefCounted;
using s00d42ea0::ResourceKey;

// A pointer to a reference-counted object, with the constructor and the assignment retail inlines here.
template <class T>
struct Ref
{
    T* mpObject;
    __forceinline Ref(T* p) : mpObject(p) { if (p) p->AddRef(); }
    __forceinline ~Ref() { if (mpObject) mpObject->Release(); }
    T* operator->() const { return mpObject; }
    T* get() const { return mpObject; }
};
class PlanetRecord : public EA::COM::IUnknown32             // AddRef +0, Release +4
{
public:
    uint32_t GetID() { return ((s00d42ea0::cPlanetRecord_s00d4_2ea0*)this)->GetID(); }                    // 0x00596e60
};
class LaunchData : public cRefCounted                      // SP::Editor::cEditorLaunchData in retail's layout, 0x9c bytes
{
public:
    uint32_t mPad04[2];
    uint32_t mEditorID;            // +0x0c
    ResourceKey mSpeciesKey;       // +0x10
    uint32_t mPad1c[(0x34 - 0x1c) / 4];
    bool mbCanSwitchEditor;        // +0x34
    bool mbUseAlternateName;
    bool mbShowLoadButton;         // +0x36
    bool mbShowSaveButton;         // +0x37
    bool mbShowNewButton;          // +0x38
    bool mbConfirmOnExit;          // +0x39
    bool mPad3a[2];
    bool mbFlag3c;                 // +0x3c
    bool mbFlag3d;                 // +0x3d
    uint32_t mPad40[(0x70 - 0x40) / 4];
    eastl::vector<uint32_t, eastl::sp_vector_allocator> mTerrainKeys;   // +0x70
    uint32_t mPad84[(0x90 - 0x84) / 4];
    uint32_t mReturnMode;          // +0x90
    EA::AutoRefCount<PlanetRecord> mpPlanet;   // +0x94
    uint32_t mPad98;

    __forceinline void AddTerrainKey(uint32_t key)
    {
        eastl::vector<uint32_t, eastl::sp_vector_allocator>& keys = mTerrainKeys;
        if (keys.mpEnd < keys.mpCapacity) {
            uint32_t* const slot = keys.mpEnd++;
            if (slot)
                *slot = key;
        } else {
            ((::SpUIntVector*)&keys)->DoInsertValue(keys.mpEnd, key);
        }
    }
};
struct EditorMessage                                       // the 0x40-byte slot message
{
    const void* mpVtbl;
    volatile long mRefCount;       // +0x04
    uint32_t mValue;               // +0x08
    uint32_t mPad0c[(0x30 - 0x0c) / 4];
    uint32_t mID;                  // +0x30
    uint32_t mPad34;
    uint32_t mListenerMask;        // +0x38
    uint32_t mPad3c;
    __forceinline EditorMessage() : mID(0)
    {
        mpVtbl = g_13eb90c;
        _InterlockedExchange(&mRefCount, 0);
        mpVtbl = g_13eb844;
        mListenerMask = 0;
    }
    __forceinline void AddRef() { ((cRefCounted*)this)->AddRef(); }
    __forceinline void Release() { ((cRefCounted*)this)->Release(); }
};
class Avatar                                               // SP::cSPCreatureBase
{
public:
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
    virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual int GetBrainLevel();   // +0xd8
    __forceinline const ResourceKey* GetSpeciesKey() { return (const ResourceKey*)::FUN_00c0bc00((::CB*)this); }   // 0x00c0bc00
    __forceinline cNearNounStub* GetHerd() { return ((::cAvatar*)this)->FUN_00c04590(); }                          // 0x00c04590
};
}   // namespace s00d3c6a0

// @ 0x00d3c6a0
// Opens the creature editor for the avatar, at the stage its brain level has reached.  With bBackToHerd the avatar's herd
// is called instead and the wait for the editor starts over.
void cCreatureModeStrategy_s00d3_b920::NotifyWantToGoToEditor(bool bBackToHerd)
{
    using namespace s00d3c6a0;
    if (bBackToHerd) {
        Avatar* const avatar = (Avatar*)SP::NounManager()->GetAvatar();
        if (avatar) {
            cNearNounStub* const herd = avatar->GetHerd();
            ((cSPDramaManager_s00d4_d5c0*)DramaManagerInstance())->ConsumeAllDramaEvents();
            herd->FUN_00c6ee40(0, herd->FUN_00c6acc0());
        }
        ((SP::cGonzagoTimer*)mEnterEditorSafetyTimer)->Restart();
        return;
    }

    Avatar* const avatar = (Avatar*)SP::NounManager()->GetAvatar();
    const ResourceKey* const speciesKey = avatar->GetSpeciesKey();
    ((SP::cCreatureModeStrategy_s00d3_9670*)this)->AddStat(0, 0);
    s00d42ea0::cTerrainSphere* const sphere =
        (s00d42ea0::cTerrainSphere*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere();
    PlanetRecord* planet = 0;
    if (sphere && sphere->mpPlanetRecord)
        planet = (PlanetRecord*)sphere->mpPlanetRecord;

    uint32_t editorID = 0x465c50ba;
    switch (avatar->GetBrainLevel()) {
    case 0: editorID = 0x312e9d6a; break;
    case 1: editorID = 0x281f5960; break;
    case 2: editorID = 0x290adace; break;
    case 3:
    case 4: editorID = 0x465c50ba; break;
    }

    Ref<LaunchData> launchData((LaunchData*)new("App", 0, 0, 0, 0) s00d42ea0::cEditorLaunchData_s00d4_2ea0());
    launchData->mEditorID = editorID;
    launchData->mSpeciesKey = *speciesKey;
    launchData->mReturnMode = 0x12191ca;
    launchData->mpPlanet = planet;
    launchData->mbCanSwitchEditor = false;
    launchData->mbShowLoadButton = false;
    launchData->mbShowNewButton = false;
    launchData->mbShowSaveButton = false;
    launchData->mbConfirmOnExit = false;
    launchData->mbFlag3c = true;
    launchData->mbFlag3d = true;
    launchData->AddTerrainKey(sphere->mTerrainKeys[0]);
    launchData->AddTerrainKey(sphere->mTerrainKeys[1]);
    launchData->AddTerrainKey(sphere->mTerrainKeys[2]);
    launchData->AddTerrainKey(sphere->mTerrainKeys[3]);
    SP::Editor::Launch((SP::Editor::cEditorLaunchData_s005a_8d20*)launchData.get());

    if (planet) {
        const uint32_t planetID = planet->GetID();
        Ref<EditorMessage> message(new("App", 0, 0, 0, 0) EditorMessage);
        message->mID = 0x5d02a72;
        message->mValue = planetID;
        s00d42ea0::MessageServer()->PostMessage(message->mID, message.get(), 0, 0);
    }
}

struct ModePositions {
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    uint32_t mAllocator[2];
    __forceinline void Resize(uint32_t n) { ((V_00473810*)this)->FUN_00473810(n); }
    cSPVector3& operator[](uint32_t i) { return mpBegin[i]; }
};
struct ModeReadEntry {
    float mfValue;                                  // +0x00
    ModePositions mPositions;                       // +0x04
};
struct ModeReadEntries : GridVec { ModeReadEntry& operator[](uint32_t i) { return ((ModeReadEntry*)mBegin)[i]; } };
__forceinline bool ReadUint32(EA::IO::IStream* stream, uint32_t& value) { return EA::IO::ReadInt32(stream, (int32_t*)&value, 1, 0); }
__forceinline bool ReadFloat(EA::IO::IStream* stream, float& value) { return EA::IO::ReadInt32(stream, (int32_t*)&value, 1, 0); }
__forceinline bool ReadVector3(EA::IO::IStream* stream, cSPVector3& value) { return EA::IO::ReadInt32(stream, (int32_t*)&value, 3, 0); }

// @ 0x00d463a0
bool cCreatureModeStrategy_s00d39800::Read(SP::cIObjectDatabaseIStream* pStream)
{
    uint32_t version;
    ReadUint32(GetStream(pStream), version);
    bool bOk = version == 0x012191ca;

    SP::cVarListSerializer serializer((char*)this - 8, (SP::cDataSerializerGeneric*)g_015833f0, 0x1a80d26);
    bOk = bOk && serializer.Serialize(*pStream);
    if (bOk) {
        uint32_t numEntries;
        ReadUint32(GetStream(pStream), numEntries);
        ModeReadEntries& entries = (ModeReadEntries&)mEntries;
        entries.Resize(numEntries);
        if (pStream->GetGameSerializationVersion() < 0x1e0001) {
            // older saves hold no value per entry
            for (uint32_t i = 0; i < numEntries; ++i) {
                ModeReadEntry& entry = entries[i];
                entry.mfValue = 1.0f;
                ModePositions& positions = entry.mPositions;
                uint32_t numPositions;
                ReadUint32(GetStream(pStream), numPositions);
                positions.Resize(numPositions);
                for (uint32_t j = 0; j < numPositions; ++j)
                    ReadVector3(GetStream(pStream), positions[j]);
            }
        } else {
            for (uint32_t i = 0; i < numEntries; ++i) {
                ModeReadEntry& entry = entries[i];
                uint32_t numPositions;
                float value;
                ReadUint32(GetStream(pStream), numPositions);
                ReadFloat(GetStream(pStream), value);
                entry.mPositions.Resize(numPositions);
                entry.mfValue = value;
                for (uint32_t j = 0; j < numPositions; ++j)
                    ReadVector3(GetStream(pStream), entry.mPositions[j]);
            }
        }
    }
    return bOk;
}

// @ 0x00d46610
void* __fastcall fixed_hash_map(HashMapC* self, void* dummy, void* a0, void* a1)
{
  (void)dummy;
  {
    FixedPoolLocal local;
    local.mpHead = 0;
    u8* nodes = self->mPool138;
    ((FixedPool*)&local)->init((unsigned char*)nodes, 0x6200, 0x188, 4, 0);
    local.p08 = nodes;
    nodes += 0x6200;
    local.p0C = nodes;
    local.x10 = 0x188;
    local.p14 = &self->mField34;
    void* alloc = (void*)FixedHash::GetPrevBucketCount(0x40);
    self->Construct(alloc, a0, &a1, &(&a0)[1], a1, &a1, &local);
  }
  {
    PrimeRehashPolicyC policy;
    policy.mfMaxLoadFactor = 10000.0f;
    policy.mfGrowthFactor = 2.0f;
    policy.mnNextResize = 0;
    self->mPolicy = policy;
    u32 n = policy.GetBucketCount(self->mField0C);
    if (n > self->mField08) ((cModeHash_s00d39c30*)self)->Rehash(n);
  }
  return self;
}

// @ 0x00d466f0
u8 __fastcall FUN_00d466f0(void* self, void* dummy, void* unused)
{
  (void)dummy;
  (void)unused;
  void* nm = SP::NounManager();
  AvatarC* av = (AvatarC*)((NounMgrC*)nm)->GetAvatar();
  if (av != 0 && av->fB5E == 0) return 1;
  ((TFv)(*(void***)self)[0x14 / 4])(self);
  return 0;
}

// ---- lifted stand-ins for 0x00d46730 (slice s00d46730) ----
struct il2c_vc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc2 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc5 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc7 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int);
};
struct il2c_vc9 {
    virtual void s0(); virtual int s1();
};

// @ 0x00d46730
extern "C" void __stdcall FUN_00d46730(int a4)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1031;
    int t1034;
    int t1035;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1051;
    int t1054;
    int t1057;
    int t1060;
    float t1063;
    int t1064;
    float t1065;
    float t1066;
    int t1069;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1082;
    int t1085;
    int t1086;
    int t1091;
    t1002 = (int)((int)(a4));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1004 = (int)((int)10);
    if (t1003 != (int)0) {
        t1007 = (int)((int)&a4);
        t1010 = (int)((il2c_vc0*)(t1003))->s9((int)((int)(-1324386211)), (int)(t1007));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1011 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1011) + 18) == (unsigned short)(t1004)) {
                t1010 = (int)((EA::Variant*)(t1011))->GetUint32();
                t1014 = (int)(*(int*)((char*)(t1010)));
                *(int*)((char*)(t1002) + 4) = (int)(t1014);
            }
        }
    }
    t1015 = (int)(*(int*)((char*)(t1002)));
    if (t1015 != (int)0) {
        t1018 = (int)((int)&a4);
        t1010 = (int)((il2c_vc1*)(t1015))->s9((int)((int)(-478733744)), (int)(t1018));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1021 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1021) + 18) == (unsigned short)1) {
                t1024 = (int)((EA::Variant*)(t1021))->GetBool();
                *(unsigned char*)&(t1010) = (unsigned char)(*(unsigned char*)((char*)(t1024)));
                *(unsigned char*)((char*)(t1002) + 8) = (unsigned char)((unsigned char)(t1010));
            }
        }
    }
    t1025 = (int)(*(int*)((char*)(t1002)));
    if (t1025 != (int)0) {
        t1028 = (int)((int)&a4);
        t1010 = (int)((il2c_vc2*)(t1025))->s9((int)((int)(-1133551441)), (int)(t1028));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1031 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1031) + 18) == (unsigned short)(t1004)) {
                t1034 = (int)((EA::Variant*)(t1031))->GetUint32();
                t1010 = (int)(*(int*)((char*)(t1034)));
                *(int*)((char*)(t1002) + 12) = (int)(t1010);
            }
        }
    }
    t1035 = (int)(*(int*)((char*)(t1002)));
    if (t1035 != (int)0) {
        t1038 = (int)((int)&a4);
        t1010 = (int)((il2c_vc3*)(t1035))->s9((int)((int)515668159), (int)(t1038));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1041 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1041) + 18) == (unsigned short)9) {
                t1044 = (int)((EA::Variant*)(t1041))->GetInt();
                t1010 = (int)(*(int*)((char*)(t1044)));
                *(int*)((char*)(t1002) + 16) = (int)(t1010);
            }
        }
    }
    t1045 = (int)(*(int*)((char*)(t1002)));
    if (t1045 != (int)0) {
        t1048 = (int)((int)&a4);
        t1010 = (int)((il2c_vc4*)(t1045))->s9((int)((int)(-275665623)), (int)(t1048));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1051 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1051) + 18) == (unsigned short)13) {
                t1010 = (int)((EA::Variant*)(t1051))->GetFloat();
                *(float*)((char*)(t1002) + 20) = (float)(*(float*)((char*)(t1010)));
            }
        }
    }
    t1054 = (int)(*(int*)((char*)(t1002)));
    if (t1054 != (int)0) {
        t1057 = (int)((int)&a4);
        t1010 = (int)((il2c_vc5*)(t1054))->s9((int)((int)778417935), (int)(t1057));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1060 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1060) + 18) == (unsigned short)13) {
                t1010 = (int)((EA::Variant*)(t1060))->GetFloat();
                *(float*)((char*)(t1002) + 24) = (float)(*(float*)((char*)(t1010)));
            }
        }
    }
    t1063 = (float)(*(float*)((char*)(t1002) + 24));
    t1064 = (int)(*(int*)((char*)(t1002)));
    t1065 = (float)(t1063);
    t1066 = (float)(t1065 * t1063);
    *(float*)((char*)(t1002) + 24) = (float)(t1066);
    if (t1064 != (int)0) {
        t1069 = (int)((int)&a4);
        t1010 = (int)((il2c_vc6*)(t1064))->s9((int)((int)(-2133254498)), (int)(t1069));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1072 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1072) + 18) == (unsigned short)(t1004)) {
                t1075 = (int)((EA::Variant*)(t1072))->GetUint32();
                t1010 = (int)(*(int*)((char*)(t1075)));
                *(int*)((char*)(t1002) + 28) = (int)(t1010);
            }
        }
    }
    t1076 = (int)(*(int*)((char*)(t1002)));
    if (t1076 != (int)0) {
        t1079 = (int)((int)&a4);
        t1010 = (int)((il2c_vc7*)(t1076))->s9((int)((int)(-737028798)), (int)(t1079));
        if ((unsigned char)(t1010) != (unsigned char)0) {
            t1082 = (int)((int)(a4));
            if ((unsigned short)*(unsigned short*)((char*)(t1082) + 18) == (unsigned short)(t1004)) {
                t1085 = (int)((EA::Variant*)(t1082))->GetUint32();
                t1010 = (int)(*(int*)((char*)(t1085)));
                *(int*)((char*)(t1002) + 32) = (int)(t1010);
            }
        }
    }
    t1086 = (int)(*(int*)((char*)(t1002) + 40));
    *(unsigned char*)((char*)(t1002) + 36) = (unsigned char)((int)0);
    if (t1086 != (int)0) {
        t1010 = (int)((il2c_vc8*)(t1086))->s3((int)((int)0));
        t1091 = (int)(*(int*)((char*)(t1002) + 40));
        if (t1091 != (int)0) {
            *(int*)((char*)(t1002) + 40) = (int)((int)0);
            t1010 = (int)((il2c_vc9*)(t1091))->s1();
        }
    }
    return;
}

// @ 0x00d46900
TrigInfo* __fastcall FUN_00d46900(TrigInfo* self, void* dummy, TrigInfo* src)
{
  (void)dummy;
  self->mRef0 = src->mRef0;
  if (self->mRef0 != 0) ((TFv)(*(void***)self->mRef0)[0])(self->mRef0);
  self->mField4 = src->mField4;
  self->mField8 = src->mField8;
  self->mFieldC = src->mFieldC;
  self->mField10 = src->mField10;
  self->mField14 = src->mField14;
  self->mField18 = src->mField18;
  self->mField1C = src->mField1C;
  self->mField20 = src->mField20;
  self->mField24 = src->mField24;
  self->mRef28 = src->mRef28;
  if (self->mRef28 != 0) ((TFv)(*(void***)self->mRef28)[0])(self->mRef28);
  return self;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00d46970 {
    virtual void s0();
};
struct il2c_vc1_s00d46970 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d46970 {
    virtual void s0();
};
struct il2c_vc3_s00d46970 {
    virtual void s0(); virtual void s1();
};
// @ 0x00d46970
TrigInfo* __fastcall FUN_00d46970(TrigInfo* self, void* dummy, TrigInfo* src)
{
    int t1005 = *(int*)(char*)src;
    int t1007 = (int)self;
    int t1008 = *(int*)t1007;
    if (t1005 != t1008) {
        if (t1005 != 0) {
            ((il2c_vc0_s00d46970*)t1005)->s0();
        }
        *(int*)t1007 = t1005;
        if (t1008 != 0) {
            ((il2c_vc1_s00d46970*)t1008)->s1();
        }
    }
    *(int*)((char*)t1007 + 4) = *(int*)((char*)src + 4);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1007 + 8) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)src + 8));
    _ReadWriteBarrier();
    *(int*)((char*)t1007 + 12) = *(int*)((char*)src + 12);
    _ReadWriteBarrier();
    *(int*)((char*)t1007 + 16) = *(int*)((char*)src + 16);
    *(float*)((char*)t1007 + 20) = (float)(*(float*)((char*)src + 20));
    *(float*)((char*)t1007 + 24) = (float)(*(float*)((char*)src + 24));
    _ReadWriteBarrier();
    *(int*)((char*)t1007 + 28) = *(int*)((char*)src + 28);
    _ReadWriteBarrier();
    *(int*)((char*)t1007 + 32) = *(int*)((char*)src + 32);
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1007 + 36) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)src + 36));
    _ReadWriteBarrier();
    int t1028 = *(int*)((char*)src + 40);
    int t1029 = *(int*)((char*)t1007 + 40);
    if (t1028 != t1029) {
        if (t1028 != 0) {
            ((il2c_vc2_s00d46970*)t1028)->s0();
        }
        *(int*)((char*)t1007 + 40) = t1028;
        if (t1029 != 0) {
            ((il2c_vc3_s00d46970*)t1029)->s1();
        }
    }
    return (TrigInfo*)t1007;
}

// @ 0x00d46a90
void* __cdecl FUN_00d46a90(void* a, void* b, void* out)
{
  while (a != b) {
    TrigInfo* e = (TrigInfo*)a;
    void* p = e->mRef28;
    if (p != 0) ((TFv1)(*(void***)p)[0xc / 4])(p, 0);
    p = e->mRef28;
    if (p != 0) ((TFv)(*(void***)p)[4 / 4])(p);
    p = e->mRef0;
    if (p != 0) ((TFv)(*(void***)p)[4 / 4])(p);
    a = (char*)a + 0x2c;
    out = (char*)out + 0x2c;
  }
  return out;
}

// What a trigger of the creature stage works with: the creature, the scenarios it tells, and the effect it shows.
struct tSpatial_00d46c30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();                                             // +0x2c
    virtual const rw::math::fpu::QuaternionTemplate<float, 0>& GetOrientation();         // +0x30
};
struct tEffect_00d46c30 {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int);                        // +0x08
    virtual void Stop(int);                         // +0x0c
    virtual void v10(); virtual void v14();
    virtual void SetTransform(const void*);   // +0x18
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParameters(int, const void*, int);         // +0x44
};
struct tEffects_00d46c30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool CreateEffect(uint64_t key, tEffect_00d46c30**);   // +0x2c
};
struct tPlacement_00d46c30 {                        // EA::Swarm::cTransform, built out of line
    unsigned short mFlags, mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    tPlacement_00d46c30();                          // 0x00434040
    __forceinline void SetTranslation(const cSPVector3& p) { mTranslation = p; mFlags |= 4; ++mModificationCount; }
    __forceinline void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& r) { mRotation = r; mFlags |= 2; ++mModificationCount; }
};
struct tScenarioMessage_00d46c30 { void* mpCreature; int m04; int mAmount; int m0c[3]; };
struct tScenarioView_00d46c30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual bool EvaluateEvent(uint32_t eventID, void* message);   // +0x18
};
struct tScenarios_00d46c30 { char mPad00[0xbc]; tScenarioView_00d46c30** mpBegin; tScenarioView_00d46c30** mpEnd; };   // +0xbc
struct tModeState_00d46c30 { char mPad00[0x2c]; float mAmount; };                    // +0x2c
extern tModeState_00d46c30* g_0169e3e8;                                              // 0x0169e3e8
struct tHealth_00d46c30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual float GetMaxHealthPoints();             // +0x58
    char mPad04[0x38 - 4];
    float mHealthPoints;                            // +0x38
};
struct tCreatureHead_00d46c30 { virtual void v00(); char mPad004[0xc0 - 4]; };
struct tCreatureSpatial_00d46c30 : tCreatureHead_00d46c30, tSpatial_00d46c30 {       // +0x0c0
    char mPad0c4[0x5a8 - 0xc4];
    tHealth_00d46c30 mHealth;                       // +0x5a8
};
struct tSource_00d46c30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool v2c();                             // +0x2c
};
struct tTrigger_00d46c30 {
    void* mpProperties;                             // +0x00
    uint32_t mAction;                               // +0x04
    char mPad08[0x10 - 8];
    int mUsesLeft;                                  // +0x10
    float mAmount;                                  // +0x14
    float m18;
    uint32_t mEffectID;                             // +0x1c
    uint32_t mMessageID;                            // +0x20
    bool mbDone;                                    // +0x24
    EA::AutoRefCount<tEffect_00d46c30> mpEffect;    // +0x28
};
// An eastl::fixed_string<wchar_t, 32> that stays empty.
struct tName_00d46c30 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocatorName;
    wchar_t* mpPoolBegin;
    wchar_t mBuffer[32];
    tName_00d46c30()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 32;
        *mpBegin = 0;
    }
    ~tName_00d46c30()
    {
        if (mpCapacity - mpBegin > 1 && mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
};
static __forceinline void SendToScenarios_00d46c30(uint32_t eventID, void* message)
{
    tScenarios_00d46c30* const mode = PointerAs<tScenarios_00d46c30>(::SP::g_CreatureModeStrategy);
    for (tScenarioView_00d46c30** it = mode->mpBegin, ** const end = mode->mpEnd; it != end; ++it)
        (*it)->EvaluateEvent(eventID, message);
}

// @ 0x00d46c30
// Carries out a trigger: changes the health or the DNA of the creature or tells the scenarios, then shows the trigger's effect
// at its source and posts its message. False if the trigger is used up, the source's slot 0x2c says so, or the action is unknown.
bool cCreatureTriggerSystem::EvaluateTrigger(cTriggerRec* record, void* source, void* target)
{
    tTrigger_00d46c30* const trigger = (tTrigger_00d46c30*)record;
    if (trigger->mbDone || ((tSource_00d46c30*)source)->v2c())
        return false;

    tName_00d46c30 name;
    tCreatureSpatial_00d46c30* const creature = (tCreatureSpatial_00d46c30*)target;
    switch (trigger->mAction) {
    case 0:
        ((cCombatantStub*)&creature->mHealth)->FUN_00f924e0(SseClamp(creature->mHealth.mHealthPoints + trigger->mAmount, 0.0f, creature->mHealth.GetMaxHealthPoints()));
        g_0169e3e8->mAmount = fabsf(trigger->mAmount);
        break;
    case 2:
        cCreatureModeStrategy::NotifyEvent(trigger->mAmount);
        g_0169e3e8->mAmount = trigger->mAmount;
        break;
    case 3:
        tScenarioMessage_00d46c30 message1;
        message1.mAmount = SseRoundToInt(trigger->mAmount);
        message1.mpCreature = creature;
        message1.m04 = 0;
        SendToScenarios_00d46c30(0xd3353635, &message1);
        g_0169e3e8->mAmount = trigger->mAmount;
        break;
    case 4:
        ((cCombatantStub*)&creature->mHealth)->FUN_00f924e0(0.0f);
        break;
    case 5:
        tScenarioMessage_00d46c30 message2;
        message2.m04 = 0;
        message2.mAmount = 0;
        message2.mpCreature = creature;
        SendToScenarios_00d46c30(0xd335363a, &message2);
        break;
    case 6:
        tScenarioMessage_00d46c30 message3;
        message3.mpCreature = creature;
        message3.m04 = 0;
        message3.mAmount = (uint32_t)trigger->mAmount;
        SendToScenarios_00d46c30(0x5371f11, &message3);
        break;
    default:
        return false;
    }

    if (trigger->mEffectID) {
        EA::AutoRefCount<tEffect_00d46c30> effect;
        if (((tEffects_00d46c30*)::SP::EffectsManager())->CreateEffect(trigger->mEffectID, effect.AsPPTypeParam())) {
            if (trigger->mpEffect)
                trigger->mpEffect->Stop(0);
            ((RefPtrStub*)&trigger->mpEffect)->FUN_00ac9480((void**)&effect);
            tSpatial_00d46c30* place = (tSpatial_00d46c30*)FUN_00b18e00_00b18e00(source);
            if (!place)
                place = creature;
            tPlacement_00d46c30 placement;
            ((DirtyState*)&placement)->SetKey(*(const DirtyStateKey*)&place->GetPosition());
            rw::math::fpu::Matrix33Template<float, 0> rotation;
            ::SP::Matrix3FromQuaternion(&rotation, place->GetOrientation());
            placement.SetRotation(rotation);
            effect->SetTransform(&placement);
            effect->Start(0);
        }
    }

    if (trigger->mMessageID)
        ((EventLogC*)FUN_00b3d3e0())->PostFeedbackEvent(trigger->mMessageID, 0x68dd6929, 0, 0, 1, 0);

    if (trigger->mUsesLeft > 0 && trigger->mUsesLeft-- == 1)
        trigger->mbDone = true;
    return true;
}

// eastl::vector<TrigInfo> (0x2c-byte elements) operator= as a view over TrigVec.
struct TrigElemV { u32 w[11]; };
extern "C" TrigElemV* FUN_00d46af0(const TrigElemV* first, const TrigElemV* last, TrigElemV* dest) throw(...);  // 0x00d46af0
__forceinline TrigElemV* __cdecl TrigElemVCopy(const TrigElemV* first, const TrigElemV* last, TrigElemV* dest) { return FUN_00d46af0(first, last, dest); }   // 0x00d46af0
struct TrigElemVTag { TrigElemVTag() {} };
template <class P> struct TrigElemVIt {
    P mIterator;
    explicit TrigElemVIt(P p) : mIterator(p) {}
};
__forceinline TrigElemVIt<TrigElemV*> __cdecl TrigElemVUninitCopy(TrigElemVIt<const TrigElemV*> first, TrigElemVIt<const TrigElemV*> last,
                                                   TrigElemVIt<TrigElemV*> dest, TrigElemVTag t) { return ((TrigElemVIt<TrigElemV*> (__cdecl*)(TrigElemVIt<const TrigElemV*>, TrigElemVIt<const TrigElemV*>, TrigElemVIt<TrigElemV*>, TrigElemVTag))&::FUN_00d46a10)(first, last, dest, t); }   // 0x00d46a10
inline TrigElemV* TrigElemVUCP(const TrigElemV* first, const TrigElemV* last, TrigElemV* result)
{
    const TrigElemVIt<TrigElemV*> i(TrigElemVUninitCopy(TrigElemVIt<const TrigElemV*>(first), TrigElemVIt<const TrigElemV*>(last),
                                                       TrigElemVIt<TrigElemV*>(result), TrigElemVTag()));
    return i.mIterator;
}
struct TrigVecV {
    TrigElemV* mpBegin;
    TrigElemV* mpEnd;
    TrigElemV* mpCapacity;
    TrigElemV* DoRealloc(unsigned n, const TrigElemV* first, const TrigElemV* last);   // 0x00d46bd0
    __forceinline void DoDestroyValues(TrigElemV* first, TrigElemV* last) { ((void (__thiscall*)(void*, void*, void*))&::ScenarioDestroy)(this, first, last); }                         // 0x00d3b320
    __forceinline TrigVecV& operator=(const TrigVecV& x)
    {
        if (&x != this) {
            const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
            if (n > (unsigned)(mpCapacity - mpBegin)) {
                TrigElemV* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
                DoDestroyValues(mpBegin, mpEnd);
                if (mpBegin && ((s32*)mpBegin)[-1] != 0) operator delete[](mpBegin);
                mpBegin = pNewData;
                mpCapacity = mpBegin + n;
            } else if (n > (unsigned)(mpEnd - mpBegin)) {
                TrigElemVCopy(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
                TrigElemVUCP(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            } else {
                TrigElemV* const pNewEnd = TrigElemVCopy(x.mpBegin, x.mpEnd, mpBegin);
                DoDestroyValues(pNewEnd, mpEnd);
            }
            mpEnd = mpBegin + n;
        }
        return *this;
    }
};

// @ 0x00d47020
__declspec(noinline) TrigVec* TrigVec::Assign(TrigVec* src)
{
  *(TrigVecV*)this = *(const TrigVecV*)src;
  return this;
}

struct TrigRef0 {
  virtual void v0();
  virtual void Release();
};
struct TrigRef28 {
  virtual void v0();
  virtual void Release();
  virtual void v8();
  virtual void SetZero(s32 v);
};
struct TrigInfoScoped {
  TrigRef0* mRef0;
  u32 m04, m08, m0c, m10, m14, m18, m1c, m20, m24;
  TrigRef28* mRef28;
  TrigInfoScoped() : mRef0(0), mRef28(0) {}
  ~TrigInfoScoped() {
    TrigRef28* r28 = mRef28;
    if (r28 != 0) {
      r28->SetZero(0);
      r28->Release();
    }
    TrigRef0* r0 = mRef0;
    if (r0 != 0)
      r0->Release();
  }
};

// @ 0x00d472a0
__declspec(noinline) void cTriggerSlots::Append()
{
  TrigVec* self = (TrigVec*)this;
  TrigInfo* e = self->mEnd;
  if (e < self->mCap) {
    self->mEnd = (TrigInfo*)((char*)e + 0x2c);
    if (e != 0) {
      e->mRef0 = 0;
      e->mRef28 = 0;
    }
    return;
  } else {
    TrigInfoScoped tmp;
    self->DoInsertValue(e, &tmp);
  }
}

// @ 0x00d47320
__declspec(noinline) BigC* BigC::CopyCtor(BigC* src)
{
  BigC* self = this;
  self->f0 = src->f0;
  self->f4 = src->f4;
  if (self->f4 != 0) ((TFv)(*(void***)self->f4)[0])(self->f4);
  TrigVec* v = &self->vec;
  char* buf = (char*)v + 0x18;
  v->mBegin = (TrigInfo*)buf;
  v->mEnd = (TrigInfo*)buf;
  v->mCount = 0;
  v->mCap = (TrigInfo*)(buf + 0x160);
  v->Assign(&src->vec);
  self->f180 = src->f180;
  return self;
}

// @ 0x00d47380
BigC* __fastcall FUN_00d47380(BigC* self, void* dummy, void* p2, void* p3)
{
  (void)dummy;
  self->f0 = *(void**)p2;
  self->f4 = *(void**)p3;
  if (self->f4 != 0) ((TFv)(*(void***)self->f4)[0])(self->f4);
  TrigVec* v = &self->vec;
  char* buf = (char*)v + 0x18;
  v->mBegin = (TrigInfo*)buf;
  v->mEnd = (TrigInfo*)buf;
  v->mCount = 0;
  v->mCap = (TrigInfo*)(buf + 0x160);
  v->Assign((TrigVec*)((char*)p3 + 4));
  self->f180 = *(u8*)((char*)p3 + 0x17c);
  return self;
}

static const char g_simulatorName_13f09b4[] = "Simulator"; // 0x013f09b4 "Simulator"
static const char g_allocFile_13ebb38[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";     // 0x013ebb38 EASTL allocator.h path

// @ 0x00d473e0
void* __fastcall FUN_00d473e0(void* self, void* dummy, u32 arg)
{
  (void)dummy;
  BigC* obj = *(BigC**)((char*)self + 0x1c);
  if (obj != 0) {
    *(void**)((char*)self + 0x1c) = *(void**)obj;
  } else {
    size_t alloc = *(size_t*)((char*)self + 0x2c); // a named local: Color colours it, the scratch rotation stays put
    obj = (BigC*)operator new[](alloc, g_simulatorName_13f09b4, 0, 0, g_allocFile_13ebb38, 0xd1);
  }
  if (obj != 0) {
    obj->CopyCtor((BigC*)arg);
  }
  obj->f184 = 0;
  return obj;
}

struct il2c_fr0_s00d47510 {
    int v_l784;
    char pad0[8];
    int v_l772;
    int v_l768[6];
    int v_l744[88];
    int v_l392;
    int v_l388[2];
    int v_l380[95];
};
struct il2c_vc0_s00d47510 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d47510 {
    virtual void s0(); virtual void s1();
};
struct C_00d46b70_s00d47510 { void FUN_00d46b70(unsigned int, unsigned int); };
struct C_00d47430_s00d47510 { void FUN_00d47430(unsigned int, unsigned int, unsigned int); };
// @ 0x00d47510
int __fastcall FUN_00d47510(HashMap2C* self, void* dummy, void* param)
{
    il2c_fr0_s00d47510 fr0;
    ((C_00d46b70_s00d47510*)self)->FUN_00d46b70((unsigned int)((int)&fr0.v_l784), (unsigned int)param);
    int t1011 = fr0.v_l784;
    if (t1011 != *(int*)((char*)(*(int*)&self->mBuckets) + (self->mIndex)*4)) {
        return (t1011 + 4);
    }
    int t1015 = (int)&fr0.v_l744;
    (fr0.v_l768[0]) = t1015;
    (fr0.v_l768[1]) = t1015;
    fr0.v_l772 = 0;
    (fr0.v_l768[5]) = 0;
    (fr0.v_l768[2]) = ((int)&fr0.v_l392);
    int t1020 = (int)((int (__thiscall*)(void*, unsigned int, unsigned int))&::FUN_00d47380)((void*)&fr0.v_l388, (unsigned int)param, (unsigned int)((int)&fr0.v_l772));
    *(unsigned char*)&(fr0.v_l784) = 0;
    ((C_00d47430_s00d47510*)self)->FUN_00d47430((unsigned int)((int)&fr0.v_l784), t1020, (unsigned int)fr0.v_l784);
    int t1033 = fr0.v_l784 + 4;
    ((void (__thiscall*)(void*, unsigned int, unsigned int))&::ScenarioDestroy)((void*)&fr0.v_l380, (unsigned int)(fr0.v_l380[0]), (unsigned int)(fr0.v_l380[1]));
    int t1037 = (fr0.v_l380[0]);
    if (t1037 != 0) {
        if (*(int*)((char*)t1037 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1037));
        }
    }
    int t1041 = (fr0.v_l388[1]);
    if (t1041 != 0) {
        ((il2c_vc0_s00d47510*)t1041)->s1();
    }
    ((void (__thiscall*)(void*, unsigned int, unsigned int))&::ScenarioDestroy)((void*)&fr0.v_l768, (unsigned int)(fr0.v_l768[0]), (unsigned int)(fr0.v_l768[1]));
    int t1053 = (fr0.v_l768[0]);
    if (t1053 != 0) {
        if (*(int*)((char*)t1053 - 4) != 0) {
            ((void(__cdecl*)(...))&FUN_00f47380)((unsigned int)(t1053));
        }
    }
    int t1057 = fr0.v_l772;
    if (t1057 != 0) {
        ((il2c_vc1_s00d47510*)t1057)->s1();
    }
    return t1033;
}

// @ 0x00d47630
cTriggerRec* cCreatureTriggerSystem::GetTrigger(u32 eventType, cTriggerOwner* owner)
{
    if (owner != 0) {
        {
            cTriggerIterator it = mMap.find(owner->GetKey());
            if (it != mMap.end()) {
                cTriggerRec* trigger = it->mInfo.mSlots.mpBegin;
                cTriggerRec* const end = it->mInfo.mSlots.mpEnd;
                for (; trigger != end; ++trigger) {
                    if (trigger->mKind_0c == 0xa07dde8f || trigger->mKind_0c == eventType)
                        return trigger;
                }
            }
        }

        u32* ids = 0;
        i32 count = 0;
        Ht64Owner* nounManager = SP_NounManager_s00d4_7630();
        if (owner->mpObj_28 != 0) {
            cNounRecord* noun = (cNounRecord*)nounManager->FUN_00b21000((int)owner->GetNounType(), (int)owner->mpObj_28);
            if (noun != 0 && noun->mpProperties != 0)
                GetPropertyAsUint32Array(noun->mpProperties, 0x3d03b03, count, ids);
        }
        if (ids != 0 && count > 0) {
            EA::AutoRefCount<SP::cPropertyList> properties;
            SP::cIPropertyManager* propertyManager = (SP::cIPropertyManager*)::SP::PropertyManager();
            cTriggerRec* result = 0;
            cTriggersInfo& info = mMap[owner->GetKey()];
            info.mpOwner = owner;
            info.mFlag_17c = false;

            for (i32 i = 0; i < count; ++i) {
                const u32 id = ids[i];
                if (id != 0 && propertyManager->GetPropertyList(id, 0x3cddc79, properties.AsPPTypeParam())) {
                    info.mSlots.Append();
                    cTriggerRec& trigger = info.mSlots.back();
                    trigger.mpProperties = properties;
                    ReadTrigger(&trigger);
                    info.mFlag_17c |= trigger.mKind_0c == 0x6ab2cd38;
                    if (trigger.mKind_0c == 0xa07dde8f || trigger.mKind_0c == eventType)
                        result = &trigger;
                }
            }
            return result;
        }
    }
    return 0;
}

// @ 0x00d47850
void cContentValidationSummarizer_s00d4_7630::FUN_00d47850()
{
    cNodePool* pool = &mPool;
    mVtbl_00 = (void*)g_147adf8;
    pool->FreeLists(pool->mpTail, pool->mCount);
    u8* p = (u8*)pool->mpTail;
    pool->mField_0c = 0;
    if (pool->mCount > 1 && p != (u8*)pool->mpSentinel) {
        if (p >= pool->mpPoolLo && p < pool->mpPoolHi) {
            *(void**)p = pool->mpFreeHead;
            pool->mpFreeHead = p;
            mVtbl_00 = (void*)&vtbl_cContentValidationSummarizer_013ec458;
            return;
        }
        operator delete[](p);
    }
    mVtbl_00 = (void*)&vtbl_cContentValidationSummarizer_013ec458;
}

// @ 0x00d478b0
bool cCreatureTriggerSystem::EvaluateEvent(u32 eventID, cTriggerEvent* ev)
{
    void* owner = ev->mpOwner_04;
    if (owner == 0)
        return false;
    switch (eventID) {
    case 0xd335362b:
    case 0xd335362c:
    case 0xd335362d:
    case 0xd335362e:
    case 0xd3353636:
    case 0xd3353638: {
        cTriggerRec* t = GetTrigger(eventID, (cTriggerOwner*)owner);
        if (t == 0)
            return false;
        if (t->mFlag_08 != 0) {
            u32 flags = *(u32*)((u8*)ev->mpObject_00 + 0xb58);
            if (((u8)(flags >> 9) & 1) == 0)
                return false;
        }
        return EvaluateTrigger(t, owner, ev->mpObject_00);
        }
    }
    return false;
}

namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918
namespace port_00d43e30 {
struct cScenarioCameraManager {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void RegisterControllerType(u32 type, void* factory);              // +0x20
};
struct cScenarioCameraApp {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual cScenarioCameraManager* CameraManager();                           // +0x50
};
namespace SP {
// The scenarios of the creature game, as Init creates them.  Each constructor names its retail vtable.
class __declspec(novtable) cCreatureScenarioBase {
public:
    virtual void Scenario_00();
    virtual int AddRef();                       // +0x04
    virtual int Release();                      // +0x08
    int mnRefCount;                             // +0x04
    __forceinline cCreatureScenarioBase(const void* table) : mnRefCount(0) { *(const void**)this = table; }
};
class __declspec(novtable) cLevelUpScenarioObject : public cCreatureScenarioBase {
public:
    struct NounVector {                         // eastl::fixed_vector<cGameData*, 4, true>
        void** mpBegin;                         // +0x00
        void** mpEnd;                           // +0x04
        void** mpCapacity;                      // +0x08
        u32    mAllocator[2];                   // +0x0c
        void*  mpPoolBegin;                     // +0x14
        void*  mBuffer[4];                      // +0x18
        NounVector() : mpBegin((void**)mBuffer), mpEnd((void**)mBuffer), mpPoolBegin(0) { mpCapacity = mpBegin + 4; }
    };
    NounVector mNouns;                          // +0x08
    bool mbActive;                              // +0x30
    f32  mTime;                                 // +0x34
    cLevelUpScenarioObject() : cCreatureScenarioBase(g_147abec), mbActive(false), mTime(-1.0f) {}
};
class __declspec(novtable) cCollectableItemsScenarioObject : public cCreatureScenarioBase {
public:
    cCollectableItemsScenarioObject() : cCreatureScenarioBase(g_147abcc) {}
};
struct ScenarioTriggerMap {                     // eastl::fixed_hash_map<u32, cTriggersInfo, 64, 64>
    u32 mWords[(0x65cc - 8) / 4];
    struct Hash { Hash() {} };
    struct Equal { Equal() {} };
    __forceinline ScenarioTriggerMap(const Hash& hash = Hash(), const Equal& equal = Equal())
    {
        ((void* (__thiscall*)(void*, const void*, const void*))&::fixed_hash_map)(this, &hash, &equal);
    }
};
class __declspec(novtable) cTriggerSystemObject : public cCreatureScenarioBase {
public:
    ScenarioTriggerMap mTriggers;               // +0x08
    cTriggerSystemObject() : cCreatureScenarioBase(g_147adf8) {}
};
class __declspec(novtable) cAvatarDeathScenarioObject : public cCreatureScenarioBase {
public:
    u32 mTarget;                                // +0x08
    f32 mTime;                                  // +0x0c
    u32 mCount;                                 // +0x10
    u32 mState;                                 // +0x14
    cAvatarDeathScenarioObject() : cCreatureScenarioBase(g_147ab44), mTarget(0), mTime(0.0f), mCount(0), mState(0) {}
};
class __declspec(novtable) cCreatureTelemetryObject : public cCreatureScenarioBase {
public:
    cCreatureTelemetryObject() : cCreatureScenarioBase(g_147abac) {}
};
typedef EA::AutoRefCount<cCreatureScenarioBase> ScenarioPtr;

struct ScenarioVector {
    ScenarioPtr* mpBegin;
    ScenarioPtr* mpEnd;
    ScenarioPtr* mpCapacity;
    __declspec(noalias) void DoInsertValue(ScenarioPtr* position, const ScenarioPtr& value);       // 0x00f14270
    __forceinline void push_back(const ScenarioPtr& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) ScenarioPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
// Which kind of body part a level unlocks, with its weight.
struct PartWeight {
    u32 mCategory;                              // +0x00
    i32 mWeight;                                // +0x04
    PartWeight(u32 category, i32 weight) : mCategory(category), mWeight(weight) {}
};
struct PartWeightVector {
    PartWeight* mpBegin;
    PartWeight* mpEnd;
    PartWeight* mpCapacity;
    __declspec(noalias) void DoInsertValue(PartWeight* position, const PartWeight& value);         // 0x00b534c0
    __forceinline void push_back(const PartWeight& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) PartWeight(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
}
extern "C" SP::PartWeightVector gCreaturePartWeights;       // 0x01583298

// Reads a bool property; result keeps its value when list has no such property.
static __forceinline bool ReadBoolProperty(const ::SP::cPropertyList* list, u32 id, bool& result)
{
    const EA::Variant* property;
    if (list && list->GetProperty(id, &property) && property->mTypeId == EA::Variant::kTypeBool) {
        result = *property->GetBool();
        return true;
    }
    return false;
}

// @ 0x00d47960
bool SP::cCreatureModeStrategy::Init(const char* pName)
{
    ((cScenarioCameraApp*)::SP::App())->CameraManager()->RegisterControllerType(0x2a7ecd6, (void*)&FUN_00d2a600);

    ::EA::Messaging::Server* const server = ::EA::Messaging::GetServer();
    mMessageRegistration.Register(server, this ? mHandler : 0, kCreatureModeMessages, 12);
    mbRegisteredForMessages = true;

    Scenarios().push_back(ScenarioPtr(new ("Simulator", 0, 0, 0, 0) cLevelUpScenarioObject));
    Scenarios().push_back(ScenarioPtr(new ("Simulator", 0, 0, 0, 0) cCollectableItemsScenarioObject));
    Scenarios().push_back(ScenarioPtr(new ("Simulator", 0, 0, 0, 0) cTriggerSystemObject));
    Scenarios().push_back(ScenarioPtr(new ("Simulator", 0, 0, 0, 0) cAvatarDeathScenarioObject));
    Scenarios().push_back(ScenarioPtr(new ("Simulator", 0, 0, 0, 0) cCreatureTelemetryObject));

    ReadBoolProperty(::SP::sAppProperties, 0x64a44a8, mbShowTutorial);

    gCreaturePartWeights.push_back(PartWeight(0x887c91bb, 50));
    gCreaturePartWeights.push_back(PartWeight(0x9d62e363, 50));
    gCreaturePartWeights.push_back(PartWeight(0x91ca5e8c, 50));
    gCreaturePartWeights.push_back(PartWeight(0x228d8f36, 50));
    gCreaturePartWeights.push_back(PartWeight(0xde8f240b, 50));
    gCreaturePartWeights.push_back(PartWeight(0x7f466450, 25));
    gCreaturePartWeights.push_back(PartWeight(0xa0325a4f, 25));
    return true;
}

}  // namespace port_00d43e30

// @ 0x00d47ea0
bool cCreatureModeStrategy_s00d4_7630::UnlockItem(cItemSource_s00d4_7630* items, const void* key, f32 newSetChance,
                                                  f32 rareChance, void* unlocked, int set, int)
{
    const u64_s00d4_7630 kNone = (u64_s00d4_7630)-1;
    bool result = false;
    ::ShuffleEqualKeyRuns();

    cItemMap_s00d4_7630 summary;
    ((SP::cCollectableItems_s0059_7230*)items)->BuildSetSummary((SP::SummaryMap&)summary, set, key);

    u64_s00d4_7630 item;
    if ((::SP::sMathRandom.RandomDoubleUniform() < newSetChance && (item = FUN_00d3bfa0(summary, true, 1, set)) != kNone) ||
        (::SP::sMathRandom.RandomDoubleUniform() < rareChance &&
         (item = FUN_00d3bfa0(summary, false, set == 1 ? 2 : 1, set)) != kNone) ||
        (item = FUN_00d3bfa0(summary, false, 2, set)) != kNone ||
        (item = FUN_00d3bfa0(summary, false, 2, -1)) != kNone)
        result = ((SP::cCollectableItems_s0059_7230*)items)->UnlockItemsFromSet(*(SP::fixed_vector_u64*)unlocked, item, set);
    return result;
}

// Unlocks body parts for the creature: from the bones it digs up, from the slots a level leaves empty, and from the
// creatures it kills or befriends.
// @ 0x00d48010
bool cCreatureCollectableItemsScenario::EvaluateEvent(uint32_t eventID, ScenarioEvent* ev)
{
    if (ev->actor != 0 && (ev->actor == (cSporeCreature*)::SP::NounManager()->GetAvatar() || eventID == 0xd335362c))
    {
        switch (eventID)
        {
        case 0x60b4123:
        case 0xd335362c:
        case 0xd335363a:
        {
            cTerrainSphere_s00d4_8010* sphere = (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            cSporeCreature* avatar = (cSporeCreature*)::SP::NounManager()->GetAvatar();
            if (sphere != 0 && sphere->mpTracker != 0 && avatar != 0 && ev->actor != 0)
            {
                bool eligible = true;
                int set = -1;
                int count = 1;
                if (SP::GetCurrentGameMode() == SP::kSpaceMode)
                    eligible = false;

                cSporeCreature* target = ev->other != 0 ? (cSporeCreature*)FUN_00ac80d0_00ac80d0(ev->other, 0x18eb45e) : 0;
                if (target != 0)
                {
                    // a kill by another creature only counts for the posse, or soon after the avatar's own attack
                    if (eventID == 0xd335362c && eligible)
                        eligible = ev->actor->IsInPosse() ||
                                   (((::Goal*)::SP::SpeciesRelationshipManager())->Resolve(ev->actor->mPadStats, 0, 0) == 6 && ((const ::SP::cSPTimer*)&target->mTimer)->IsRunning() &&
                                    ((const ::SP::cSPTimer*)&target->mTimer)->GetElapsedTime() * 0.001f < kTimerLimit);

                    if (target->mpBrain == 0 || target->mpBrain->mState == 0 || (target->mFlags & 2) != 0 ||
                        avatar->mpCounters == target->mpCounters || !target->IsFollower() || !eligible)
                        return true;
                    set = target->GetTuning()->mItemSlot;
                    if (set != -1)
                        count = -1;

                    const float roll = (float)::SP::sMathRandom.RandomDoubleUniform();
                    eligible = (target->mFlags & 1) ? kChanceNear >= roll : kChanceFar >= roll;
                }
                if (!eligible)
                    return true;

                cItemTracker* const tracker = sphere->mpTracker;
                port_00d3bfa0::PageList unlocked;
                if (((cCreatureModeStrategy_s00d4_7630*)this)->UnlockItem((cItemSource_s00d4_7630*)tracker, ::FUN_00c0bc00((::CB*)avatar), kSearchRadius0, kSearchRadius1, &unlocked, set, count))
                {
                    bool first = true;
                    for (unsigned __int64* it = unlocked.mpBegin; it != unlocked.mpEnd; ++it)
                    {
                        const unsigned __int64 key = *it;
                        NotifyUnlockedItem(key, ev->other != 0 ? ev->other : avatar, sphere->mpTracker, first);
                        first = false;
                    }
                    if (target != 0)
                        target->mFlags |= 2;                 // its parts are taken
                }
                Finish();
            }
            return true;
        }

        case 0x5371f11:
        {
            cTerrainSphere_s00d4_8010* sphere = (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            cSporeCreature* avatar = (cSporeCreature*)::SP::NounManager()->GetAvatar();
            if (sphere != 0 && sphere->mpTracker != 0 && avatar != 0)
            {
                cItemTracker* const tracker = sphere->mpTracker;
                const int set = ev->value;
                port_00d3bfa0::PageList unlocked;
                if (((cCreatureModeStrategy_s00d4_7630*)this)->UnlockItem((cItemSource_s00d4_7630*)tracker, ::FUN_00c0bc00((::CB*)avatar), kSearchRadius0, kSearchRadius1, &unlocked, set, -1))
                {
                    bool first = true;
                    for (unsigned __int64* key = unlocked.mpBegin; key != unlocked.mpEnd; ++key)
                    {
                        NotifyUnlockedItem(*key, ev->actor, sphere->mpTracker, first);
                        first = false;
                    }
                }
                Finish();
            }
            return true;
        }

        case 0x49b56d7:
        {
            cTerrainSphere_s00d4_8010* sphere = (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            cSporeCreature* avatar = (cSporeCreature*)::SP::NounManager()->GetAvatar();
            if (sphere != 0 && sphere->mpTracker != 0 && avatar != 0)
            {
                cItemTracker* const levelItems = sphere->mpTracker;
                const int numSlots = levelItems->GetNumSlots(avatar->GetItemLevel());
                for (int numUnlocked = 0; numUnlocked < numSlots;)
                {
                    cItemTracker* const tracker = sphere->mpTracker;
                    port_00d3bfa0::PageList unlocked;
                    if (((cCreatureModeStrategy_s00d4_7630*)this)->UnlockItem((cItemSource_s00d4_7630*)tracker, ::FUN_00c0bc00((::CB*)avatar), kSlotRadius0, kSlotRadius1, &unlocked, -1, numSlots - numUnlocked))
                    {
                        bool first = true;
                        for (unsigned __int64* key = unlocked.mpBegin; key != unlocked.mpEnd; ++key)
                        {
                            ++numUnlocked;
                            NotifyUnlockedItem(*key, ev->actor, sphere->mpTracker, first);
                            first = false;
                        }
                    }
                    else
                        ++numUnlocked;
                }
                Finish();
            }
            return true;
        }

        case 0x61b1320:
        {
            cTerrainSphere_s00d4_8010* sphere = (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            (cSporeCreature*)::SP::NounManager()->GetAvatar();
            if (sphere != 0 && sphere->mpTracker != 0 && ev->actor != 0)
            {
                int mask;
                switch ((int)sphere->mKind)
                {
                case (int)0xa8ec6f99:
                    mask = 6;
                    break;
                case (int)0xcfb01b93:
                    mask = 3;
                    break;
                case 0x5ece4770:
                    mask = 5;
                    break;
                default:
                    if ((float)ev->actor->mpCounters->count0 > 0.0f && (float)ev->actor->mpCounters->count1 > 0.0f)
                        mask = 5;
                    else if ((float)ev->actor->mpCounters->count0 > 0.0f)
                        mask = 3;
                    else
                        mask = 6;
                    break;
                }
                ((cPropertyMaskStrategy*)this)->RemoveByMask((cPropertyMap*)sphere->mpTracker, mask);
            }
            return true;
        }

        case 0xd3353635:
        {
            cTerrainSphere_s00d4_8010* sphere = (cTerrainSphere_s00d4_8010*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            if (sphere != 0 && sphere->mpTracker != 0)
                sphere->mpTracker->AddTotal(ev->value);
            return true;
        }
        }
    }
    return false;
}

// @ 0x00d48b50
void* GetCreatureGUIWindow(uint32_t windowID)
{
    cSPUILayout* layout;
    switch (SP::GetCurrentGameMode())
    {
    case 0x1654c01: layout = FUN_00d39000(); break;
    case 0x1654c02: layout = FUN_00cc8990(); break;
    case 0x1654c10: layout = ((cUILayoutManager*)gpGlobalUI)->GetCurrentLayout(); break;
    default: layout = 0; break;
    }
    return layout->FindWindowByID(windowID, 1);
}

// 0x00b1fbf0: AlwaysValid<T> (return true); the linker folds every instance to one body
template<typename T> bool AlwaysValid();
extern "C" char g_169e370[];

// @ 0x01364b20
void init_15833f0()
{
    Attribute a;

    a.mpName   = "mbDisplayingEvolutionButton";
    a.mHash    = 0x054aba85;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;   // default-value getter
    a.mpFn24   = (void*)&FUN_00ac8750;
    a.mpFn28   = (void*)&FUN_00ac8780;
    a.mpFn2c   = (void*)&ParseULong;
    a.mpFn30   = (void*)&FormatBool8;
    a.mpFn34   = (void*)(bool (*)())&AlwaysValid<bool>;
    a.mpFn38   = (void*)&Simulator::ToXmlBool;
    a.mLocation = 0xdc;
    g_creatureEditorAttributes[0] = a;

    a.mpName   = "sCreatureGameData";
    a.mHash    = 0x061afc2e;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&FUN_011874d0;
    a.mpFn24   = (void*)&FUN_00d38b70;
    a.mpFn28   = (void*)&FUN_00d38b90;
    a.mpFn2c   = (void*)&::NoOp;
    a.mpFn30   = (void*)&ClearBuffer;
    a.mpFn34   = (void*)&FUN_00d38b50;
    a.mpFn38   = 0;
    a.mLocation = (uint32_t)&g_169e370;
    g_creatureEditorAttributes[1] = a;

    a.mpName   = "mAllPartsUnlockedColumn";
    a.mHash    = 0x066ce337;
    a.mZero18  = 0;
    a.mZero1c  = 0;
    a.mpFn20   = (void*)&Info_AddOffset;
    a.mpFn24   = (void*)&Simulator::ReadInt32;
    a.mpFn28   = (void*)&WriteUint32Value;
    a.mpFn2c   = (void*)&ParseLong;
    a.mpFn30   = (void*)&FormatUInt32;
    a.mpFn34   = (void*)(bool (*)())&AlwaysValid<uint32_t>;
    a.mpFn38   = (void*)&Simulator::ToXmlInt32;
    a.mLocation = 0xe0;
    g_creatureEditorAttributes[2] = a;
}

namespace SP { extern "C" void* CreatureModeStrategy() throw(...); }

// @ 0x00d38840
__declspec(noinline) void* SP::CreatureModeStrategy()
{
    return gStrategy;
}

// Stand-ins for the eastl templates retail instantiates for vector<AutoRefCount<mission>, sp_vector_allocator>.
namespace MissionSweep {

typedef EA::AutoRefCount<SP::cGameData> MissionRef;

struct MissionIterator {                   // eastl::generic_iterator<MissionRef*, void>
    MissionRef* mIterator;
    explicit MissionIterator(MissionRef* p) : mIterator(p) {}
};
struct CopyTag {};                         // eastl::false_type
extern "C" MissionIterator __cdecl UninitCopyRefs_00829110(MissionIterator first, MissionIterator last,
                                                           MissionIterator dest, CopyTag tag) throw(...);  // 0x00829110

struct MissionVector {
    MissionRef* mpBegin;                   // +0x00
    MissionRef* mpEnd;                     // +0x04
    MissionRef* mpCapacity;                // +0x08
    u32         mAllocator[2];             // +0x0c

    MissionVector(const MissionVector& other)
    {
        ((V_00b93c60*)this)->init((u32)(other.mpEnd - other.mpBegin), (int)other.mAllocator);
        CopyTag tag;
        const MissionIterator copied(UninitCopyRefs_00829110(MissionIterator(other.mpBegin), MissionIterator(other.mpEnd), MissionIterator(mpBegin), tag));
        mpEnd = copied.mIterator;
    }
    ~MissionVector()
    {
        for (MissionRef* p = mpBegin; p < mpEnd; ++p)
            p->~MissionRef();
        if (mpBegin && ((u32*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};

// eastl::remove_copy, a twin of FUN_00b6f4f0. The body is here, as in the original template: cl then knows that the
// value doesn't change.
MissionRef* __cdecl RemoveCopy(MissionRef* first, MissionRef* last, MissionRef* dest, SP::cGameData* const& value)   // 0x00b6f4f0
{
    for (; first != last; ++first) {
        if (first->mpObject != value) {
            *dest = *first;
            ++dest;
        }
    }
    return dest;
}

static inline MissionRef* Remove(MissionRef* first, MissionRef* last, SP::cGameData* const& value)
{
    while (first != last && first->mpObject != value)
        ++first;
    if (first != last) {
        MissionRef* const next = first + 1;
        return RemoveCopy(next, last, first, value);
    }
    return first;
}

}  // namespace MissionSweep

extern "C" void FUN_00d384b0();  // 0x00d384b0

// @ 0x00d38530
void cSPCreatureMissionManager::SweepDeadMissions(void* unused)
{
    using namespace MissionSweep;

    NounMgrLocal* nouns = (NounMgrLocal*)SP::NounManager();
    NounVecLocal* data = nouns->GetGameDataVector((u32)&::CreateGameDataVector, (u32)&::Fn_00d3d420, (u32)&FUN_00d384b0,
                                                  (u32)&::FUN_00b1e500, 0x1406a572);

    MissionVector missions((const MissionVector&)data->mpBegin);
    for (MissionRef* it = missions.mpBegin; it != missions.mpEnd; ++it)
    {
        SP::cGameData* noun = it->mpObject;
        cMission* mission = (cMission*)noun;
        if (mission->FUN_c2e780() != 0)
            continue;

        MissionRef* last = (MissionRef*)mMissionList.mpEnd;
        mMissionList.Erase(Remove((MissionRef*)mMissionList.mpBegin, last, noun), last);

        mSpeciesMissions.Erase((u32*)mission->FUN_c2e7a0());
        if (mission->mMissionID != 0)
            ((StratMapErase*)&mCreatureMissions)->Erase(&mission->mMissionID);

        nouns->RemoveNoun(mission);

        // Retail reads the member twice: compared as cARC, reset as AutoRefCount (one type for both reads it once).
        MissionRef& displayed = (MissionRef&)mDisplayedSpeciesMission;
        if (mDisplayedSpeciesMission.mpObj == mission)
            displayed.Reset();
    }
}

// @ 0x00d386a0
float FUN_00d386a0()
{
    float a = ((cPlayer*)((::SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(0);
    float b = ((cPlayer*)((::SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->GetTraitProgress(1);

    float t = 0.0f;
    float total = ((::kEvoPointsToLevel3 + ::kEvoPointsToLevel4) + ::kEvoPointsToLevel2) + ::kEvoPointsToLevel1;
    if (0.0f < total)
        t = (a - b) / total;

    if (SP::Adjectives() != 0)
        t = t + ((Cls_e3f7a0*)SP::Adjectives())->F(0xa426730b);

    return SseClamp(t, -1.0f, 1.0f);
}

// @ 0x00d38780
extern "C" u32 FUN_00d38780() throw(...)
{
    float f = FUN_00d386a0();
    if (f >= 0.33333334f)
        return 0x17e5ef84;
    if (f >= -0.33333334f)
        return 0xb9de15f2;
    return 0xfd159d91;
}

// items of slice s00d39000 (UI widget flag setter).  Stand-in names carry the address so the real
// EA::UTFWin::Window header (which defines `Window`, a name listed in tools/ci/no_copies.txt) is not copied.
namespace port_00d39010 {
struct Target_s00d39010 {
    int           m00;
    unsigned      mnFlags;         // +0x04
    char          pad08[0x54];
    unsigned char mnMode;          // +0x5c
};
struct Window_s00d39010 {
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
    virtual void SetEnabled(bool enabled);               // +0x28
    virtual void Slot2c();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3c();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4c();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5c();
    virtual void Slot60();
    virtual void Slot64();
    virtual void Slot68();
    virtual void Slot6c();
    virtual void Slot70();
    virtual void Slot74();
    virtual void Slot78();
    virtual void Slot7c();
    virtual void Slot80();
    virtual void Slot84();
    virtual void Slot88();
    virtual void Slot8c();
    virtual void Slot90();
    virtual void Slot94();
    virtual void Slot98();
    virtual void Slot9c();
    virtual void Slota0();
    virtual void Slota4();
    virtual void Slota8();
    virtual Target_s00d39010* GetTarget();               // +0xac
    virtual void Slotb0();
    virtual void Slotb4();
    virtual void* Query(unsigned type);                  // +0xb8
};

// @ 0x00d39010
void SetWindowEnabled(Window_s00d39010* window, bool enabled)
{
    if (window) {
        window->SetEnabled(enabled);
        enabled &= FUN_00d317e0((int)window->Query(0x17f243b));
        Target_s00d39010* const target = window->GetTarget();
        if (target) {
            if (enabled)
                target->mnFlags |= 8;
            else
                target->mnFlags &= ~8u;
            if (enabled)
                target->mnMode = 2;
        }
    }
}
}  // namespace port_00d39010

// globals this file uses, with the values the game starts with
float kRealZero = 0.0f;  // 0x01485378
int g_01582ec4 = 1000;  // 0x01582ec4
int g_01582ec8 = 500;  // 0x01582ec8
float g_01582ecc = 10.0f;  // 0x01582ecc
float g_01582ed0 = 10.0f;  // 0x01582ed0
float g_01582f1c = 0.1f;  // 0x01582f1c
float g_01582f24 = 2.0f;  // 0x01582f24
MinimapIconState gMinimapIconState;  // 0x01583344
Attribute g_creatureEditorAttributes[3];  // 0x015833f0
int g_16881e8 = 0;  // 0x016881e8
int g_ResourceNodesDirty = 0;  // 0x016881ec
Vector3 g_InvalidPosition;  // 0x016881f0
UIntVector g_MatecallSounds;  // 0x0169e2a8

namespace s00d42ea0 {
extern const ResourceKey kHintTargeted = { 0x97a1bfb3u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintTargeted2 = { 0x3d9abc7bu, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintCLG2CRG_a = { 0x527b4021u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintCLG2CRG_b = { 0xce30e889u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintCLG2CRG_c = { 0x04ad75b5u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintBrainUpgrade1 = { 0x7eea9bceu, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintBrainUpgrade4a = { 0x5d878be3u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintBrainUpgrade4b = { 0x770878cfu, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintSpeciesMigrate = { 0x21aef6b0u, 0x00b1b104u, 0x3629f036u };
extern const ResourceKey kHintFirstPartUnlock = { 0x8ac544f4u, 0x00b1b104u, 0x3629f036u };
}

namespace port_00d43e30 {
extern const uint32_t kCreatureModeMessages[12] = {
    0x030c11c7u, 0x00f62defu, 0xd33b6aa2u, 0x533b6aa4u, 0x044f1189u, 0x04d9686fu,
    0x04f60b92u, 0x06555abcu, 0x06566531u, 0x051b93cdu, 0x0679c40du, 0x04471c60u };
}

// Reads or writes the object through its list of serializable members.

#include "SP/cVarListSerializer.h"

extern char DAT_015829b8[];

struct GO_00d2e300 {
    void Serialize_00d2e300(void* stream);
};

// @ 0x00d2e300
void GO_00d2e300::Serialize_00d2e300(void* stream)
{
    SP::cVarListSerializer s(this, (SP::cDataSerializerGeneric*)DAT_015829b8, SP::cVarListSerializer::kSignature);
    s.Serialize(*(SP::cIObjectDatabaseOStream*)stream);
}
