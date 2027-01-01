// src/game/SPGonzago/SPSimulatorPlanet.cpp -- migrated from slice(s) s00ff6a50, s00ffb180, s00ffa2c0, s00ff8460, s00ff5d20, s00ff4d50 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSimulatorPlanet.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <new>
#include "SP/cCity.h"
#include "SP/cGameNounManager.h"
#include "SP/GameDataListOf.h"
#include "SP/cPlayer.h"
#include "SP/cTribe.h"
#include "SP/cDataSerializationInfo.h"
#include "SP/cGonzagoTimer.h"
#include "SP/cPropertyList.h"
#include "SP/cVarListSerializer.h"
#include "SP/cCivilization.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPMission.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "SP/cSPTimer.h"
#include <math.h>
#include <string.h>
#include "SP/cEmpire.h"
#include "SP/cSPGameDataUFO.h"
#include "SP/cStarManager.h"
#include "SP/cStarRecord.h"
#include "SP/cPlanetRecord.h"
#include "SP/cRelationshipManager.h"
#include "SP/cTerrainSphere.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "cSPQuaternion.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
#include "SP/cBuilding.h"
#include "SP/cBuildingData.h"
#include "SP/cCityData.h"
#include "SP/cCivData.h"
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cOrnament.h"
#include "SP/cOrnamentData.h"
#include "SP/cPlanet.h"
#include "SP/cSpeciesProfile.h"
#include "SP/cVehicle.h"
#include "SP/cVehicleData.h"
#include "SP/cITerrainSphere.h"
#include "sse_helpers.h"   // reviewed VETTED float helpers (SseRoundToInt/SseClamp/SseFloorToInt)
using SP::cDataSerializationInfo;
using SP::cGonzagoTimer;
using SP::cSPTimer;
using SP::cEmpire;
#include "rw/math/vpu/Quaternion.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
using SP::cSPGameDataUFO;
#include "cSPUILayeredObject.h"
#include "SP/SlotMessage.h"
using SP::cCivilization;
#include "SP/cSPMissionManager.h"
#include "SP/Accessor.h"
#include "EA/Messaging/Server.h"
#include "SP/EditorAccessors.h"
#include "SP/GameNounManagerHelpers.h"
#include "SP/GonzagoAccessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/AutoRefCount.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
using SP::cSPMissionManager;
using SP::cTerrainSphere;
using SP::cSpeciesProfile;
using SP::cStarManager;
struct V3_;
struct wstr;
namespace EA { namespace UTFWin { class IWindow; } }
struct cPlanet_s00c8_30f0 { void SetNumDefenderUFOs(int); int GetTechLevel(); int FUN_00c710c0(); };  // defined in SPGonzago/SPPlanet.cpp
struct VPlanet {  // defined in SPGonzago/_at_00c709d0_b.cpp
    void SetNumDefenderUFOs(int v) { ((cPlanet_s00c8_30f0*)this)->SetNumDefenderUFOs(v); }  // 0x00c70bc0
    int FUN_00c70e00();  // 0x00c70e00
    int FUN_00c710c0() { return ((cPlanet_s00c8_30f0*)this)->FUN_00c710c0(); }  // 0x00c710c0
};
struct W2 {  // defined in SPEngine/_at_007d01d0.cpp
    void f(int, int);  // 0x007d01d0
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct cVehicle_s00a1_10b0 {  // defined in SPAudio/SmallFunctions.cpp
    void SetVehicleData(int);  // 0x00a110b0
};
struct V_00b93c60 {  // defined in SPGonzago/SmallFunctions.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct MC_s00bb_9b90 {  // defined in SPGonzago/SmallFunctions.cpp
    void f_00bb9b90(V3_ const&);  // 0x00bb9b90
};
struct Sim {  // defined in SPGonzago/_at_00bd70b0_b.cpp
    void FUN_00bd7d10(int, float);  // 0x00bd7d10
};
struct cCity_s00bd_81d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetCityData(int);  // 0x00bd81e0
};
struct ICivilization_s00be_bdd0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Fn_00bebdd0(V3_ const&);  // 0x00bebdd0
};
struct cCivilization_s00be_f8f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetColor(V3_ const&);  // 0x00bef8f0
};
struct S_00c70de0 {  // defined in SPGonzago/SmallFunctions.cpp
    void m(void*);  // 0x00c70de0
};
struct cVehicle_s00c9_eae0 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetCivData(int);  // 0x00c9eae0
};
struct cCastingManager {  // defined in SPGonzago/SPCityVisualizer.cpp
    void f_2560(int);  // 0x00ad2560
};
struct cColorSet {  // defined in SPGonzago/_at_00b60000.cpp
    void LoadNames(wstr*);  // 0x00b6f380
};
struct cBioElemSort {  // defined in SPGonzago/SPSimulatorUniverse.cpp
    unsigned int SortBanners();  // 0x00b8de30
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct SimOrnament {  // defined in SPGonzago/_at_00c60000.cpp
    void SetStyleModel(int, void*, int);  // 0x00c6f770
};
namespace SP { class INameGenerator; }
namespace SP { extern "C" SP::INameGenerator* NameGenerator() throw(...); }  // 0x004010a0
struct tGameDataVectorT;
tGameDataVectorT* FUN_00b21080();  // 0x00b21080
struct Owner;
struct Src;
void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct Node00d0c930;
struct cCityHall;
struct cSPPlayerInventory;
namespace SP { struct cSpeciesProfile_s004d_f2d0; }
struct C_007f54d0 {  // defined in Spui/IMESupport.cpp
    int Get();  // 0x007f54d0
};
struct C_00885c90 {  // defined in UTFSpore_Win32/EAText.cpp
    int Get();  // 0x00885c90
};
struct RWSystem_s0098_79d0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void AddPlugin(int);  // 0x009879d0
};
namespace SP {
struct cSPSimulatorSpaceGame {  // defined in SPGonzago/SPClassGetters.cpp
    void AddNPC_UFO(class cSPGameDataUFO*);  // 0x01009a40
    cSPPlayerInventory* GetPlayerInventory();  // 0x00a1ad60
}; }
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    __declspec(noalias) void Run();  // 0x00ae6970
};
struct cBuilding_s00b7_e0a0 {  // defined in SPGonzago/SmallFunctions.cpp
    float GetValue();  // 0x00b7e0a0
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct S_00bd9b60 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00bd9b60
};
struct CObjBef8e0_s00be_f8e0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsReference();  // 0x00bef8e0
};
struct cCombatant_s00bf_c460 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetDamageState(int);  // 0x00bfc460
};
struct Inventory_s00c3_8500 {  // defined in SPGonzago/SmallFunctions.cpp
    bool FUN_00c38500();  // 0x00c38500
};
struct cSelf_fe0160_s00c6_ffa0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c6ffa0();  // 0x00c6ffa0
};
struct CPlanet {  // defined in SPGonzago/_at_00c71bf0.cpp
    void* FUN_00c71e30();  // 0x00c71e30
    void* FUN_00c71e70();  // 0x00c71e70
};
struct Tree00d0c930 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00d0c930*);  // 0x00d0c930
};
struct cCivData_s00fd_9410 {  // defined in SPMovie/SmallFunctions.cpp
    float GetWealth();  // 0x00fd9410
};
struct MinimapHost_s0106_7e60 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPanel();  // 0x01067e60
};
namespace SP {
struct cSPEditorSpeciesManager_s004d_f2d0 {  // defined in SPBake/SPEditorSpeciesManager.cpp
    SP::cSpeciesProfile_s004d_f2d0* GetAvatarProfile();  // 0x004df420
}; }
class cGameData_s00b2_5c30;
bool IsHostileToAll(void*);  // 0x0102c600
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace SP { void* GetMissionManager(); }  // 0x00feb9f0
void* FUN_010666a0();  // 0x010666a0
class cCity_s00bf_4170;
struct Quat;
struct Vec3;
namespace SP { class cGameData_s00af_9aa0; }
namespace SP { class cSPPaletteItem; }
namespace SP { class cTerrainSphere; }
struct cGameNounManager_s00b2_5c30 {  // defined in SPGonzago/SPGameNounManager.cpp
    void ValidateClassSets();  // 0x00b222a0
    void FUN_00b25fe0();  // 0x00b25fe0
    cGameData_s00b2_5c30* FUN_00b25c30();  // 0x00b25c30
};
namespace SP {
struct cSPOLDPaletteItemUIDragAndBuy {  // defined in SPGonzago/SPClassGetters.cpp
    SP::cSPPaletteItem* GetPaletteItem();  // 0x008414c0
}; }
namespace SP {
class cGameTimeManager { public:  // defined in SPGonzago/SPGameTimeManager.cpp
    unsigned __int64 GetTimeAtStartOfFrame();  // 0x00b316c0
}; }
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    Quat* BuildSurfaceOrientation(Quat*, Vec3 const*);  // 0x00b7f190
};
namespace SP {
struct cTerrainEditor {  // defined in SPGonzago/SPLinkAccessors.cpp
    SP::cTerrainSphere* GetCurrentTerrainSphere();  // 0x00f67d90
}; }
struct cCommunityEditor {  // defined in SPGonzago/_at_00bf0000.cpp
    void ReduceCitiesOnPlanet(cCity_s00bf_4170*);  // 0x00bf4370
};
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
};
struct CS {  // defined in SPGonzago/_at_00c70000.cpp
    void FUN_00c7e2f0(char);  // 0x00c7e2f0
};
namespace SP {
namespace cActionCircle_s00af_9aa0 {
struct tSlot {  // defined in SPGonzago/SPFormationUtilities.cpp
    void Reserve(SP::cGameData_s00af_9aa0*);  // 0x00afa030
}; } }
void operator delete[](void*);  // 0x00f47380
struct Obj_s00c3_49e0;
struct PlanetRecord;
struct cCityData_s00ff_21d0;
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    void IncrementCounterBy(int);  // 0x00be32f0
    bool FaceSlot(unsigned int);  // 0x00be3990
};
struct VO_s00ac_c140 {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00acc390();  // 0x00acc390
};
struct SimSelf {  // defined in SPGonzago/_at_00bb0000.cpp
    void FUN_00bbf2b0(PlanetRecord*);  // 0x00bbf2b0
};
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct cSpatialObject {  // defined in SPGonzago/SPBuildings.cpp
    void bcc6e0(char);  // 0x00bcc6e0
};
struct cTribeTool {  // defined in SPGonzago/SPBuildings.cpp
    void bcc760(int);  // 0x00bcc760
};
struct cOwnerT {  // defined in SPGonzago/SPBuildings.cpp
    void SetFlag(char);  // 0x00bcd550
};
struct CStub {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdbbb0();  // 0x00bdbbb0
    void FUN_00bdbf10();  // 0x00bdbf10
    void FUN_00bdc050();  // 0x00bdc050
    void FUN_00befd80(float, unsigned char);  // 0x00befd80
};
struct cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
    void PushVec308(void*);  // 0x00be1e80
    void PushVec340(void*, int);  // 0x00be1ef0
};
struct City {  // defined in SPGonzago/SPCity.cpp
    void F73d0(unsigned int, unsigned char);  // 0x00be73d0
};
struct S {  // defined in SPGonzago/_at_00be0000.cpp
    void FUN_00becd70(char);  // 0x00becd70
};
struct FeedbackSink {  // defined in SPGonzago/_at_00bf0000.cpp
    void AddPair(void*);  // 0x00bf5630
};
struct cCivilization_s00bf_78d0 {  // defined in SPGonzago/SPCivilization.cpp
    void FUN_00bf8170(int, char, int, char);  // 0x00bf8170
};
struct ILaneObject {  // defined in SPGonzago/SPCommunity.cpp
    void UpdateZone(bool);  // 0x00c01e20
};
struct cEmpire_s00c3_49e0 {  // defined in SPGonzago/SPEmpire.cpp
    void AddPlanet(Obj_s00c3_49e0*);  // 0x00c34e70
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    bool IsSoothingSongActive();  // 0x00c75650
};
struct BehaviorObj {  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
    void RemoveNouns();  // 0x00dcc2c0
};
struct Effects {  // defined in SPEngine/SPCommonSwarmIDs.cpp
    void Tick(float);  // 0x00ebe3e0
};
struct cSPMissionManager_s00fe_d430 {  // defined in SPGonzago/SPMissionManager.cpp
    bool DoMissionsPreventHostility(void*, void*);  // 0x00fedea0
    void* GetMissionList();  // 0x00fedd50
};
struct cCitySummary {  // defined in SPGonzago/SPPlanetSim.cpp
    void AddRecord(cCityData_s00ff_21d0*);  // 0x00ff2c70
};
namespace SP {
struct cSPUISpace_s0106_6a40 {  // defined in SPGonzago/SPUISpace.cpp
    void FUN_01066d60();  // 0x01066d60
    void FUN_01066dd0();  // 0x01066dd0
}; }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { class cPropertyList; }
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct Obj4c;
extern "C" bool FUN_0102adf0(Obj4c*) throw(...);  // 0x0102adf0
struct MinimapSource;
struct MinimapWin;
void FUN_010421c0(MinimapSource*, MinimapWin*);  // 0x010421c0
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream*, int*, unsigned int, int); } }  // 0x0093a780
namespace SP { void* CreateCityObject(rw::math::fpu::Vector3Template<float, 0> const*, void*); }  // 0x00bd9d70
extern "C" bool FUN_0102b690(int, int, unsigned int) throw(...);  // 0x0102b690
struct ResourceKey;
struct Vec3;
class cSpaceNoun;
class cZooMarkerMgr;
namespace SP { void SetZooMarker(cZooMarkerMgr*, ResourceKey const*, rw::math::fpu::Vector3Template<float, 0> const*, cSpaceNoun*); }  // 0x01043fd0
int FUN_00ff53f0(int);  // 0x00ff53f0
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80
using rw::math::vpu::Quaternion;

// unnamed retail callees and globals (address in the comment)
extern "C" char g_15b6160;      // [0x015b6160] variable-list table used when writing
extern "C" char g_13f09b4[];    // [0x013f09b4] "Simulator"
extern "C" char g_13ec458[];    // [0x013ec458] shared base vtable

// ---- items of slice s00ff4d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_01654c05;    // [0x01654c05] active-vignette identifier
struct VObj { void** vt; };
typedef void* (__thiscall *FnVp0)(void*);
struct IStream;
bool __cdecl EA_IO_WriteUint32(void* s, const void* p, uint32_t n, int endian); // 0x0093aa70
class cVarListSerializer {
public:
    cDataSerializationInfo mInfos[128];  // +0x0000
    int      mSerializableVarCount;      // +0x0a00
    int      mSerializedVarCount;        // +0x0a04
    uint32_t mSignature;                 // +0x0a08
    void*    mpObject;                   // +0x0a0c
    void*    mpSerializerList;           // +0x0a10

    cVarListSerializer(void* obj, void* list, uint32_t sig); // 0x00692f90
    bool __thiscall SerializeRead(IStream* s);               // 0x00693e10
};
static inline void* StreamWriter(IStream* s) {
    return ((FnVp0)((VObj*)s)->vt[0x20 / 4])(s);
}
static inline void* WriterValue(void* w) {
    return ((FnVp0)((VObj*)w)->vt[0x18 / 4])(w);
}
struct cRefCounted;
struct cRefCounted {
    virtual void Dtor();                 // vt[0]
    virtual void AddRef();               // vt[4]
    virtual void Release();              // vt[8]
};
struct cColonySimulator {
    void* mpVtbl;                            // +0x00
    int   m04;                               // +0x04
    cGonzagoTimer mTimer;                    // +0x08

    cColonySimulator* __thiscall ctor();                       // 0x00ff54e0
    void* __thiscall scalarDeletingDtor(char flags);           // 0x00ff5810
    void __thiscall DoGrowthSim(void* city);                   // 0x00ff5720
    void __thiscall OnTick(int a, int b, int c);               // 0x00ff5840
};
struct CB8de30 { void* __thiscall GetNounManager(); };   // 0x00b8de30
struct CC8b560 { char  __thiscall IsSomething(); };       // 0x00c8b560
struct CB8dab0 { };           // 0x00b8dab0
struct CAvatar { };         // 0x00b1fdb0
struct CStarManager {
    void* __thiscall GetEmpireByID();                     // 0x00ba9370
    void* __thiscall FUN_00baf700();                      // 0x00baf700
};
struct CTerraforming {
    char __thiscall IsEnabled();                          // 0x00bbe5c0
};
void* __stdcall FUN_00b3d2a0(void* which);        // 0x00b3d2a0  SP::StarManager
void* __stdcall FUN_00b3d430(void* which);        // 0x00b3d430  SP::TerraformingManager
struct WorldObject;
bool Func6fe50(WorldObject*);  // 0x00c6fe50
static inline char  FUN_00c6fe50(void* p) { return Func6fe50((WorldObject*)p); }              // 0x00c6fe50
extern "C" int   __cdecl FUN_0102b010(void* a, char* b, char* c) throw(...); // 0x0102b010  SP::sGetNumUFOs
static inline void* FUN_010666a0_s00ff_4d50() { return FUN_010666a0(); }                     // 0x010666a0
struct cSPSimPlanetHighLOD {
    void** mpVtbl;                        // +0x00
    char   pad04[0x20 - 0x04];
    void*  mp20;                          // +0x20

    bool __thiscall WriteBase(IStream* s);       // 0x00b5b610
    char __thiscall ReadBase(IStream* s);        // 0x00b5b650
    bool __thiscall Write(IStream* s);           // 0x00ff5a90
    char __thiscall Read(IStream* s);            // 0x00ff5c50
};
struct CGetter10666a0B {
};
extern "C" void __cdecl FUN_00ce8f70(void* obj, void* win) throw(...);  // 0x00ce8f70
namespace SP { static inline void AddOrUpdateNodeIcon(void* a, int b) { ::FUN_00ce8f70(a, (void*)b); } }            // 0x00ce8f70
static inline void* FUN_00b3d480_0() { return SP::CastingManager(); }   // 0x00b3d480  (no-argument form)
struct CCityVisualizer {
};
// ---- items of slice s00ff4d50 end

// ---- items of slice s00ff5d20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef float          f32;
struct Vec3 { f32 x, y, z; };
struct cPlanetModel_s00b8_32d0;
struct cGameNounManager;
struct cTerraformingManager;
struct cTriggerMgr;
struct cMessageServer;
struct cEffectsManager;
struct cSPSimulatorSpaceGame;
struct cSPMissionManager;
struct cMoviePlayer;
class cCity;
struct cCivilization;
struct cPlanetRecordObj;
struct cCityData_s00ff_9100;
struct cCitySummary_s00ff_9100;
static inline cPlanetModel_s00b8_32d0* FUN_00b3d350() { return (cPlanetModel_s00b8_32d0*)SP::PlanetModel(); }   // 0x00b3d350 SP::PlanetModel
static inline cGameNounManager*      FUN_00b3d300() { return (cGameNounManager*)SP::NounManager(); }   // 0x00b3d300 SP::NounManager
static inline cTerraformingManager*  FUN_00b3d430() { return (cTerraformingManager*)SP::TerraformingManager(); }   // 0x00b3d430 SP::TerraformingManager
static inline cTriggerMgr* FUN_00b3d4d0() { return (cTriggerMgr*)SP::TribeRelationshipManager(); }
static inline EA::Messaging::Server* FUN_0067dcc0() { return SP::MessageServer(); }

cSPSimulatorSpaceGame* __cdecl FUN_00ffbe50();   // 0x00ffbe50 SP::GetUFOSimulator
void*                  __cdecl FUN_010212a0();   // 0x010212a0 active planet record
void*                  __cdecl FUN_01021370();   // 0x01021370 player home planet
struct cActivePlanet;
namespace SP { void* GetActivePlanet(); }  // 0x01021260
static inline cActivePlanet* FUN_01021260() { return (cActivePlanet*)SP::GetActivePlanet(); }   // 0x01021260 active planet
extern "C" void __cdecl FUN_01043c60(int, int);    // 0x01043c60
extern "C" Vec3*                  __cdecl Normalize3(Vec3*, void*) throw(...);       // 0x006e6df0
extern f32 const kMinusOne;   // 0x13eb1bc
extern const float kPointTwo;   // 0x13ec480  0.2f
extern "C" const f32 g_f1486110;   // 0x1486110  5.0f
extern const f32 kUFOTransitionDistanceOffset;
struct ResourceKey { u32 k0, k1, k2; };   // 12 bytes
extern Vec3 gUnsetArtifactPosition;       // the position that asks for a random spot
struct RefObj {
    virtual void  v00();
    virtual void  v04();
    virtual void  v08(u32);
    virtual void* v0c(void*);
};
struct cHallSub {
virtual void  v00();
virtual void  v04();
virtual void  v08();
virtual void  v0c();
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
    virtual void* v2c();
    virtual void* v30();
    virtual f32   v34();
    virtual void  v38(Vec3*);
    virtual void  v3c(void*);
virtual void  v40();
virtual void  v44();
virtual void  v48();
virtual void  v4c();
virtual void  v50();
virtual void  v54();
virtual void  v58();
virtual void  v5c();
virtual void  v60();
virtual void  v64();
virtual void  v68();
virtual void  v6c();
virtual void  v70();
virtual void  v74();
virtual void  v78();
virtual void  v7c();
virtual void  v80();
virtual void  v84();
virtual void  v88();
virtual void  v8c();
virtual void  v90();
virtual void  v94();
virtual void  v98();
virtual void  v9c();
virtual void  va0();
virtual void  va4();
virtual void  va8();
    virtual void* vac();
};
struct cHallSub2 {    // +0x34 sub-object of the player inventory (vtable slot +0x2c takes a float)
virtual void  v00();
virtual void  v04();
virtual void  v08();
virtual void  v0c();
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
    virtual void* v2c(f32);
};
struct cSub2cU {
virtual void  v00();
virtual void  v04();
virtual void  v08();
virtual void  v0c();
virtual void  v10();
virtual void  v14();
virtual void  v18();
virtual void  v1c();
virtual void  v20();
virtual void  v24();
virtual void  v28();
    virtual void* v2c(u32);
};
struct cCityHall {
    u8        pad00[0x34];
    cHallSub  mSub;                    // +0x34
};
struct CReactionTarget { void f01062e60(int); };  // defined in SPGonzago/_at_01060000.cpp
struct cGovernment {
    void FUN_01062e60(u32 v) { ((CReactionTarget*)this)->f01062e60(v); }            // 0x01062e60
    void FUN_01062e70(u32, void*);     // 0x01062e70
};
class cCity : public RefObj {
public:
    cCity* GetCivilization();                  // 0x00bd9bf0 (SPLinkMissingB.cpp)
    cCityHall*     GetCityHall();                 // 0x00bd9b40
    void           FUN_00bd7f70(Vec3*, void*);    // 0x00bd7f70
    void           FUN_00be8680(void* pPosition, float fValue, int a, int b, int c, int d, u32 key, int e, void* pParams, int f);   // 0x00be8680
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
    virtual void v48(u32 empireId);   // +0x48
};
class cZooMarkerMgr { public:
    u8           pad00[0x2c];
    u32          mFlags2c;             // +0x2c
    u8           pad30[0xa0];
    ResourceKey* mBegin;               // +0xd0
    ResourceKey* mEnd;                 // +0xd4
};
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float*); };  // defined in SPGonzago/SPPlanetModel.cpp
struct cPlanetModel_s00b8_4270__g8 { void FindSurfacePosition(RwVector3*); };  // defined in SPGonzago/SPPlanetModel.cpp
struct cPlanetModel_s00b8_32d0 {
    bool FUN_00b83870(const cSPVector3& position);  // 0x00b83870
    void  GetRandomSurfacePoint(Vec3* out) { ((cPlanetModel_s00b8_4270__g8*)this)->FindSurfacePosition((RwVector3*)out); }  // 0x00b84730
    void* FUN_00b81720(void*);            // 0x00b81720
    bool  FUN_00b7e3e0(Vec3* v) { return ((cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0((float*)v); }  // 0x00b7e3e0
};
struct cNounObj_s00ff_9100 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual cCivilization* v0c(u32 hash);
};
struct cGameNounManager {
    void*  CreateNoun(void* id) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)(unsigned int)id); }             // 0x00b20c60
    cNounObj_s00ff_9100* FUN_00b20c60(u32 key) { return (cNounObj_s00ff_9100*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)key); }   // 0x00b20c60
    void Cleanup();  // 0x00b22bc0
};
struct cMoviePlayer { };   // 0x01066dd0
struct cTerraformingManager {
    u32  FUN_00bbc670(u32);               // 0x00bbc670
};
struct cTriggerMgr {
    void FUN_00adde90(u32, void*, u32);                   // 0x00adde90
    void PostTrigger(const char* name, u32 a, u32 b, u32 c, u32 d, u32 e) { PostTrigger((int)name, a, b, (u32*)c, d, e); }  // 0x00ae0930
    int PostTrigger(int, int, int, unsigned int*, int, int);  // 0x00ae0930
};
struct cMessageServer {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
    virtual void v14(u32 message, u32 a, u32 b);
    virtual void v18(u32, u32, u32, u32);
};
struct cEffectsManager {
virtual void v00();
virtual void v04();
virtual void v08(u32);
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18(void*);
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool v2c(u32, u32, void*);
};
struct cPlayerInventory {
    void FUN_00c37130(u32);               // 0x00c37130
    void FUN_00c3aa40(Vec3*, void*);      // 0x00c3aa40
    void FUN_00c7e2f0(u32);               // 0x00c7e2f0
    u8        pad000[0x34];
    cHallSub2 m34;                        // +0x34
    u8        pad038[0x5ec];
    u8        m624;                       // +0x624
    u8        pad625[0x8f];
    f32       m6b4;                       // +0x6b4
    f32       m6b8;                       // +0x6b8
};
struct cSPSimulatorSpaceGame {
    uint8_t mPad_00[0x18];                    // +0x00
    uint8_t mbFlag18;                         // +0x18
};
struct cMissionList { void** mBegin; void** mEnd; };
struct cSPMission {
    void  FUN_00c485e0();                 // 0x00c485e0
};
struct cActivePlanet {
    uint8_t mPad_000[0x13c];              // +0x000
    cPlanetRecordObj* mpRecord;           // +0x13c
    cCitySummary_s00ff_9100* FUN_00c71030(int index);   // 0x00c71030
    void  FUN_00c710b0(cCitySummary_s00ff_9100* pSummary);   // 0x00c710b0
};
struct cInvInner {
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
    virtual void v40(u32, void*);
};
struct Mat3 { f32 m[9]; };
struct cHallBounds { u8 pad00[0x14]; f32 mRadius; };   // +0x14
struct cHallModelInfo { u8 pad00[0x70]; cHallBounds mBounds; };   // +0x70, what cHallSub::vac returns
static inline cSPVector3 operator*(const cSPVector3& v, float f) { cSPVector3 r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }
static inline rw::math::fpu::Vector3Template<float, 0> operator+(const cSPVector3& a, const cSPVector3& b) { rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct TriggerCtx { u32 a, b, c; };   // 12-byte trigger payload
struct XformMsg {                             // EA::Swarm::cTransform
    XformMsg();                                                          // 0x00434040
    void SetTranslation(const rw::math::fpu::Vector3Template<float, 0>& translation)
    {
        mTranslation = translation;
        mFlags |= 4;
        ++mModificationCount;
    }
    void SetRotation(const rw::math::fpu::Matrix33Template<float, 0>& rotation)
    {
        mRotation = rotation;
        mFlags |= 2;
        ++mModificationCount;
    }
    u16   mFlags;                                      // +0x00
    u16   mModificationCount;                          // +0x02
    rw::math::fpu::Vector3Template<float, 0> mTranslation;   // +0x04
    f32   mScale;                                      // +0x10
    rw::math::fpu::Matrix33Template<float, 0> mRotation;     // +0x14
};
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }   // 0x0059c190
static inline rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, void* q) { return SP::Matrix3FromQuaternion(out, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)q); }
struct cVisualEffect : RefObj {
virtual void v10();
virtual void v14();
    virtual void v18(void*);
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
    virtual bool v40(u32, const void*, int);
    virtual bool v44(u32, const f32*, int);
};
struct ArtifactKey;
struct cArtifact { void Set(int itemType, ArtifactKey const& itemID, int chargeCount, bool moved); };  // defined in SPGonzago/SPPlanetaryArtifact.cpp
struct cSPPlanetaryArtifact {
    void Set(u8 type, void* key, u16 count, u32 moved) { ((cArtifact*)this)->Set(type, *(ArtifactKey const*)key, count, moved != 0); }        // 0x00c74d30
    u8        pad000[0x34];
    cHallSub  mSub;                       // +0x34
    u8        pad038[0x1ec];
    u32       m224;                       // +0x224
    u8        pad228[0x418];
    u32       m640;                       // +0x640
    u8        pad644[0x1a];
    u8        m65e;                       // +0x65e
};
struct cArtifactParams {
    u32 k0;                               // +0x00
    cSPVector3 mPosition;                 // +0x04
    u16 w10;                              // +0x10
    u8  b12;                              // +0x12
    u8  pad13[5];
    u32 v18;                              // +0x18
    u8  pad1c[0xc];
    u8  flags28;                          // +0x28
};
struct cSub1e4   { };  // 0x007d01d0
struct GameObj_s00ebdc20;
struct Effects_s00ebdc20 { void Update(GameObj_s00ebdc20* obj, float dt); };  // defined in SPGonzago/_at_00eb0000.cpp
struct cField1b0 { void FUN_00ebdc20(void* obj, f32 dt) { ((Effects_s00ebdc20*)this)->Update((GameObj_s00ebdc20*)obj, dt); } };// 0x00ebdc20
struct cSPSimPlanetHighLOD_s00ff_5d20 {
    void EndCVG2SPG();                       // 0x00ff6190
    void FUN_00ff6290();                       // 0x00ff6290
    void AbortUFOCelebration();                       // 0x00ff62d0
    void RevealUFOForUFOCelebration();                       // 0x00ff6200
    void FUN_00ff6450(Vec3*);                  // 0x00ff6450
    void FUN_00ff6520(void*, f32);             // 0x00ff6520
    cSPPlanetaryArtifact* SpawnArtifact(cArtifactParams*);   // 0x00ff5d20
    void StartCVG2SPG(u32, u8);                // 0x00ff5ee0
    void ShowUFOForTransition();               // 0x00ff60d0
    void StartUFOCelebration(cCity*);          // 0x00ff65f0

    u8             pad000[0x18];
    cVisualEffect* mp18;                       // +0x18
    cVisualEffect* mp1c;                       // +0x1c
    u8             pad020[0x10];
    cCity*         mpCity;                     // +0x30
    u8             pad034[0x124];
    u8             m158;                       // +0x158
    u8             pad159[3];
    Vec3           m15c;                       // +0x15c
    u32            m168;                       // +0x168
    u8             pad16c[4];
    cSPTimer       mTimer170;                  // +0x170
    f32            m190;                       // +0x190
    f32            m194;                       // +0x194
    f32            m198;                       // +0x198
    u8             pad19c[0x14];
    cField1b0*     mp1b0;                      // +0x1b0
    u8             pad1b4[0x30];
    cSub1e4        m1e4;                       // +0x1e4
};
// ---- items of slice s00ff5d20 end

// ---- items of slice s00ff8460 begin (TODO(rewrite): local stubs, replace by canonical classes)
void SimQuickSortImpl_s00ff8260(int* first, int* last, int depth);
static inline void quick_sort_impl(int a, int b, int depth) { SimQuickSortImpl_s00ff8260((int*)a, (int*)b, depth); }   // 0x00ff8260
void __cdecl FUN_00ff5ba0(int* first, int* last);      // 0x00ff5ba0
void __cdecl FUN_00ff5be0(int* first, int* last);      // 0x00ff5be0
static inline void* SP_NounManager() { return SP::NounManager(); }                     // 0x00b3d300
extern void __fastcall BaseGonzagoSim_ctor(void* self);   // 0x00b5b6c0
static inline void* FUN_01067e60(void* a) { return ((MinimapHost_s0106_7e60*)a)->GetPanel(); }                // 0x01067e60
extern void  __cdecl FUN_01009a40(void* a);                // 0x01009a40
extern int   __cdecl FUN_00b8e040(void* a, int b);         // 0x00b8e040
extern void  __cdecl FUN_00ac9200(void* a);                // 0x00ac9200
extern void  __cdecl FUN_00c74a30(void* a);                // 0x00c74a30
extern void  __cdecl FUN_00c74860(void* a);                // 0x00c74860
extern void  __cdecl FUN_00f924e0(void* a, float f);       // 0x00f924e0
extern void  __cdecl FUN_00dd85c0(void* a, void* b);       // 0x00dd85c0
extern void* __cdecl SP_PropertyManager();                 // 0x0067de30
static inline void* SP_CreateNoun(void* self, unsigned key) { return ((SP::cGameNounManager*)self)->CreateNoun((EA::COM::ClassId)key); }    // 0x00b20c60
extern void* __cdecl SP_QuaternionFromDirections(void* q, void* d, void* up);      // 0x00698180
extern float* __cdecl SP_GetPropertyAsFloat();             // 0x0041ea70
static inline void* SP_StarManager(void* a) { return SP::StarManager(); }              // 0x00b3d2a0
extern void* __cdecl SP_GetEmpireByID(void* sm);           // 0x00ba9370
extern void* __cdecl SP_GetStarRecords(void* sm);          // 0x00bb1080
static inline void* SP_GetStars(void* emp) { return (void*)&((SP::cEmpire*)emp)->GetStars(); }               // 0x00c308d0
extern "C" void* __cdecl FUN_00c326b0(void* emp) throw(...);              // 0x00c326b0
extern "C" void* __cdecl SP_CreateUFO(int a, void* b, void* c) throw(...);     // 0x0102acb0
extern "C" void* __cdecl SpaceGameGet(void* ufo) throw(...);           // 0x01002bd0
extern "C" void* __cdecl GetSpaceCombatTuning() throw(...);            // 0x01029940
static inline void* SP_EffectsManager() { return SP::EffectsManager(); }                  // 0x0067ddd0
extern void* __cdecl SP_GetSystemAT();                     // 0x00a206f0
extern void* __cdecl SP_GetUFOSimulator();                 // 0x00ffbe50
static inline void* SP_GetPlayerInventory(void* sim) { return ((SP::cSPSimulatorSpaceGame*)sim)->GetPlayerInventory(); }     // 0x00a1ad60
static inline void  SP_Matrix3Assign(void* m, void* src) { ((rw::math::fpu::Matrix33Template<float, 0>*)m)->Assign(*(const rw::math::fpu::Matrix33Template<float, 0>*)src); } // 0x0041cb40
extern void* __cdecl SP_Matrix3FromFacingAndUp(void* out, void* a, void* b);  // 0x0069b440
extern void* __cdecl SP_GetSetting9();                     // 0x00401090
extern void* __cdecl SP_GetAvatarProfile(void* a);         // 0x004df420
extern void* __cdecl SP_GetGameDataVector(void* self, unsigned a, void* b,
                                          void* c, void* d, void* e);   // 0x00b21340
extern void* __cdecl SP_GetPlayerCivilization(void* self); // 0x00b25fb0
extern void* __cdecl SP_GetPlayerEmpireOrMinus1();         // 0x00b1f9d0
extern void  __cdecl SP_SetPlayerEmpire(void* a, void* b, int c, unsigned d, int e);
extern void  __cdecl SP_ReduceCitiesOnPlanet(void* self, void* city);   // 0x00bf4370
extern void* __cdecl SP_GetCivilization(void* city);       // 0x00bd9bf0
extern void* __cdecl FUN_00be8680(void* a, int b, int c, int d, int e,
                                  int f, int g, int h, int i, int j);   // 0x00be8680
static inline void* GetPlayerEmpireIDFn() { return (void*)SP::GetPlayerEmpireID(); }                // 0x01021090
unsigned g_placeEmbassy = 0;                            // 0x016db738
struct FixedPoolBase {
    void* mpHead;                                  // +0x00
    void* mpUnk04;                                 // +0x04  (never written here)
    // eastl::fixed_pool_base::init @ 0x00921260 (__thiscall ret 0x14)
};
struct PooledRegion {
    void*         mPrev;        // +0x00  list sentinel
    void*         mNext;        // +0x04  list sentinel
    FixedPoolBase mPool;        // +0x08  embedded fixed pool
    void*         mFirst10;     // +0x10
    void*         mLast14;      // +0x14
    unsigned      mCount18;     // +0x18
    char          mNodes[1];    // +0x1c  node buffer (node stride 0xf0)

    PooledRegion* FUN_00ff8460();
};
struct GameDataRange {
    void** mpBegin;     // +0x00
    void** mpEnd;       // +0x04
};
struct GameDataList {
    void*         mpUnk0;   // +0x00
    GameDataRange mRange;   // +0x04
};
struct cGameNounManager_s00ff_8460 {
    GameDataList* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);  // 0x00b21340 (cGameNounManager::GetGameDataVector)
};
typedef void (__fastcall *GameDataSlotFn)(void* self);
struct RCObject {
    virtual void v00();      // +0x00  AddRef
    virtual void v04();      // +0x04  Release
    virtual void v08();      // +0x08  Release (variant)
    virtual void* v0c(int);   // +0x0c
};
struct SimListNode { SimListNode* mpNext; SimListNode* mpPrev; RCObject* mpObj; };   // 0x0c B  (pool list node)
struct SimPool34   {
    SimListNode mHead;        // +0x34  intrusive list sentinel
    unsigned    mData[0x46];  // +0x40  pool storage
    void Destroy();                            // 0x00ff80b0
    SimListNode* AllocNode(const void* pData); // 0x00ff8100
    void PopFront();                           // 0x00ff8210
};
struct SimTimer170 {                                                       // 0x2c B
    unsigned mData[0x0b];
    void Init();                               // 0x00b63890
    void Destroy();                            // 0x00b638b0
};
struct SimTree1c0 {                                                          // +0x1c0..+0x1cc
    void* mpRoot;      // +0x1c0
    void* mpNode;      // +0x1c4  self-linked sentinel head
    void* mpPrev;      // +0x1c8
    void Destroy(void* pNode) { ((Tree00d0c930*)this)->Erase((Node00d0c930*)pNode); }          // 0x00d0c930
};
struct SimSub1e4   {
    unsigned mData[0x01];
    void Init();                               // 0x007cf5d0
    void Destroy();                            // 0x007cfa90
};
struct cSPSimPlanetHighLOD_s00ff_8460 {
    void*         mpVtbl0;      // +0x00  primary vtable
    void*         mpUnk04;      // +0x04
    void*         mpVtbl8;      // +0x08  secondary (base-subobject) vtable
    void*         mPad0c;       // +0x0c
    unsigned      mFlag10;      // +0x10
    unsigned char mByte14;      // +0x14
    unsigned char mPad15[3];    // +0x15
    RCObject*     mpFx18;       // +0x18  release vtable+4
    RCObject*     mpFx1c;       // +0x1c  release vtable+4
    RCObject*     mpFx20;       // +0x20  release vtable+8
    void*         mPad24;       // +0x24
    RCObject*     mpFx28;       // +0x28  release vtable+8 (reset to null first)
    RCObject*     mpFx2c;       // +0x2c  release vtable+4
    RCObject*     mpFx30;       // +0x30  release vtable+4
    SimPool34     mPool34;      // +0x34
    unsigned char mByte158;     // +0x158
    unsigned char mPad159[3];   // +0x159
    float         mF15c;        // +0x15c
    float         mF160;        // +0x160
    float         mF164;        // +0x164
    void*         mPad168[2];   // +0x168
    SimTimer170   mTimer170;    // +0x170
    unsigned*     mpArray19c;   // +0x19c  heap array (delete[] when the preceding slot is non-zero)
    void*         mpUnk1a0;     // +0x1a0
    void*         mpUnk1a4;     // +0x1a4
    void*         mPad1a8[2];   // +0x1a8
    RCObject*     mpFx1b0;      // +0x1b0  release vtable+8
    unsigned char mByte1b4;     // +0x1b4
    unsigned char mPad1b5[3];   // +0x1b5
    void*         mpUnk1b8;     // +0x1b8
    RCObject*     mpFx1bc;      // +0x1bc  release vtable+4
    SimTree1c0    mTree1c0;     // +0x1c0
    void*         mpNode1cc;    // +0x1cc
    unsigned      mCount1d0;    // +0x1d0  sentinel node count (cleared as a dword)
    void*         mpUnk1d4;     // +0x1d4
    void*         mPad1d8;      // +0x1d8
    RCObject*     mpFx1dc;      // +0x1dc  release vtable+4
    unsigned char mByte1e0;     // +0x1e0
    unsigned char mPad1e1[3];   // +0x1e1
    SimSub1e4     mSub1e4;      // +0x1e4

    ~cSPSimPlanetHighLOD_s00ff_8460();
    void AddToList(const unsigned* pSrc, RCObject* pObj);              // 0x00ff88c0
    void SpawnRallyChargeup(const cSPVector3& position, uint32_t raider);   // 0x00ff8e00
};
static inline RCObject* Simulator_alloc(void* mem) { return (RCObject*)((cColonySimulator*)mem)->ctor(); }   // 0x00ff54e0
extern "C" void* __cdecl FUN_01021240() throw(...);                       // 0x01021240  SimulatorUniverse::instance
// ---- items of slice s00ff8460 end

// ---- items of slice s00ffa2c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
namespace SP {
}
namespace SP {
struct RefObj_s00ff_a2c0 {
    PV
    virtual void Release();          // +0x04
    virtual void FX();               // +0x08
    virtual void SetFlag(int);       // +0x0c
};
}
namespace SP {
struct RefObjI {
    PV
    virtual void Release();          // +0x04
    virtual void Slot2(int);         // +0x08
    virtual void SetFlag(int);       // +0x0c
};
}
namespace SP {
struct SFXObj {
};
}
namespace SP {
struct CreatureAnim {
};
}
namespace SP {
struct Creature { uint32_t m00, m04; CreatureAnim m08; };
}
namespace SP {
struct Sub120 {                         // noun+0x120 (position provider)
    PV8 PV2 PV
    virtual RwVector3* Slot2C();             // +0x2c
};
}
namespace SP {
struct Sub508 {                         // noun+0x508
    int FUN_008e7f80() { return ((SP::cCombatant*)this)->GetDamageState(); }                 // 0x008e7f80
};
}
namespace SP {
struct PbObj {                          // *(noun+0x518)
    PV4 PV2
    virtual void* Slot18();             // +0x18
};
}
namespace SP {
struct PbHolder {                       // returned by noun vtable slot 1
    uint8_t pad00[0x518];
    PbObj*  m518;                       // +0x518
};
}
namespace SP {
struct Entity {
    PV                                  // +0x00
    virtual void* Slot04(int);          // +0x04
    PV8                                 // +0x08..0x24
    PV                                  // +0x28
    virtual bool  Slot2C();             // +0x2c
    PV4 PV2 PV                          // +0x30..0x48
    virtual int   Slot4C();             // +0x4c
    PV4 PV                          // +0x50..0x60
    virtual RwVector3* Slot64();             // +0x64
    PV                                  // +0x68
    virtual SFXObj* Slot6C();           // +0x6c
    bool  FUN_00c372b0();               // 0x00c372b0
    bool  FUN_00c004c0(int);            // 0x00c004c0
    // data (object offset +0x04 onward)
    uint8_t pad04[0x10 - 0x04];
    int8_t  m10;                        // +0x10
    uint8_t pad11[0x12 - 0x11];
    int8_t  m12;                        // +0x12
    uint8_t pad13[0x18 - 0x13];
    int     m18;                        // +0x18
    uint8_t pad1c[0x28 - 0x1c];
    int     m28;                        // +0x28
    uint8_t pad2c[0x120 - 0x2c];
    Sub120  m120;                       // +0x120
    uint8_t pad124[0x220 - 0x124];
    float   m220;                       // +0x220
    uint8_t pad224[0x508 - 0x224];
    Sub508  m508;                       // +0x508
    uint8_t pad50c[0x518 - 0x50c];
    PbObj*  m518;                       // +0x518
    uint8_t pad51c[0x640 - 0x51c];
    int     m640;                       // +0x640
    uint8_t pad644[0x658 - 0x644];
    int     m658;                       // +0x658
    uint8_t pad65c[0x68c - 0x65c];
    int     m68c;                       // +0x68c
    uint8_t pad690[0x6c8 - 0x690];
    Creature* m6c8;                     // +0x6c8
    uint8_t pad6cc[0x714 - 0x6cc];
    int     m714;                       // +0x714
    uint8_t pad718[0x748 - 0x718];
    float   m748;                       // +0x748
    int     m74c;                       // +0x74c
};
}
namespace SP {
struct RecElem {
    uint8_t pad00[0x12];
    int8_t  m12;                        // +0x12
    uint8_t pad13[0x18 - 0x13];
    int     m18;                        // +0x18
    uint8_t pad1c[0x28 - 0x1c];
    int     m28;                        // +0x28
};
}
namespace SP {
struct ElemList {
    RecElem* m00;                       // +0x134
    RecElem* m04;                       // +0x138
    void FUN_00b8e540(RecElem*);        // 0x00b8e540
};
}
namespace SP {
struct GdVector { uint32_t m00; void** m04; void** m08; uint32_t m0c; uint32_t m10; };
}
namespace SP {
struct GameTimeManager { };   // 0x00b316c0
}
namespace SP {
struct NounIter { void FUN_00ad0bd0(); };
}
namespace SP {
struct cGameNounManager_s00ff_a2c0 {
    GdVector* GetGameDataVector(void*, void*, void*, void*, void*); // 0x00b21340
};
}
namespace SP {
struct AudioSys {
    PV8 PV4 PV2
    virtual void Slot38(int);                                       // +0x38
    virtual void Slot3c(int, float);                                // +0x3c
    virtual void Slot40(int, int);                                  // +0x40
    PV4 PV
    virtual void Slot58();                                          // +0x58
};
}
namespace SP {
struct BehaviorManager_s00ff_a2c0 {
    PV8 PV4
    virtual void Slot30();                                          // +0x30
    PV4
    virtual void Slot44();                                          // +0x44
};
}
namespace SP {
struct CheatManager {
    PV4 PV2 PV
    virtual void Slot1c(uint32_t);                                  // +0x1c
};
}
namespace SP {
struct SimTicker {
    PV16 PV4 PV
    virtual void Slot54(void*);                                     // +0x54
};
}
namespace SP {
struct SimSingleton {
    SimSingleton* ctor();               // 0x00dc7d70
};
}
namespace SP {
struct EffectsManager {
    PV8 PV2 PV
    virtual bool Slot2C(int, int, void*);                           // +0x2c
};
}
namespace SP {
struct TerrainSphere {
    PV16 PV16 PV8 PV2 PV
    virtual void SlotAC();                                          // +0xac
};
}
namespace SP {
struct cStarRecord_s00ff_a2c0 { uint8_t pad[4]; };
}
extern "C" bool __fastcall cEmpireIsHostileToPlayer(void* self) throw(...);  // 0x00c309e0
extern "C" void* __fastcall cEmpireGetHomePlanet(void* self) throw(...);  // 0x00c31730
namespace SP {
struct cEmpire_s00ff_a2c0 {
    uint8_t pad00[0x84];
    cStarRecord_s00ff_a2c0* m84;                   // +0x84
    int  GetUFOKey();                   // 0x00c326b0
    int  GetHomePlanet() { return (int)cEmpireGetHomePlanet(this); }               // 0x00c31730
    bool IsHostileToPlayer() { return cEmpireIsHostileToPlayer(this); }           // 0x00c309e0
};
}
namespace SP {
struct cStarManager_s00ff_a2c0 { };           // 0x00ba9370
}
namespace SP {
struct InvSub {
    PV8 PV2 PV
    virtual RwVector3* Slot2C();             // +0x2c
};
}
namespace SP {
struct Inventory {
    uint8_t pad00[0x34];
    InvSub m34;                         // +0x34
};
}
namespace SP {
struct UFOsim { };                // 0x00a1ad60
}
namespace SP {
struct PlanetModelObj {
    void GetRandomSurfacePoint(RwVector3* out) { ((cPlanetModel_s00b8_4270__g8*)this)->FindSurfacePosition(out); }  // 0x00b84730
    void FUN_00b87bb0();               // 0x00b87bb0
};
}
namespace SP {
struct cSPGameDataUFO_s00ff_a2c0 {
    void FUN_00c3be70(RwVector3*);          // 0x00c3be70
};
}
namespace SP {
struct PlanetObj {                      // GetActivePlanet()
    uint8_t pad00[0x108];
    int m108;                           // +0x108
};
}
namespace SP {
struct PlanetRecord {                   // GetActivePlanetRecord()
    uint8_t pad00[0x134];
    ElemList mElemList;                 // +0x134
};
}
namespace SP {
}
namespace SP {
struct cSPSpaceCombatTuning { float GetLootCityMoneyChance(); };    // 0x0102a310
}
namespace SP {
struct RelMgr { bool FUN_00d01f50(); };                             // 0x00d01f50
}
namespace SP {
struct AeObj { void FUN_00ae49d0(int, int, void*, int, int, int, int, int); };  // 0x00ae49d0
}
namespace SP {
struct TempC {
    void* mPtr;                         // scratch array begin
};
}
void FUN_00ad48b0(Owner*, Src*);  // 0x00ad48b0
void FUN_00ad4930(Owner*, Src*);  // 0x00ad4930
extern "C" void __cdecl FUN_00b1e500() throw(...);  // 0x00b1e500
bool CheckId(VObj*, int);  // 0x00b1e520
namespace Ns00ae6240 { struct IQuery0C; void VecT_clear_cb(void*); void CollectSubsystemA(void*, IQuery0C*); }  // 0x00ae7060, 0x00ae7080
namespace SP {
#define gFn_00cd7d10 ((void*)&::CreateGameDataVector)  // 0x00cd7d10
}
namespace SP {
#define gFn_00d3d420 ((void*)&::Fn_00d3d420)  // 0x00d3d420
}
namespace SP {
#define gFn_00ad48b0 ((void*)&::FUN_00ad48b0)  // 0x00ad48b0
}
namespace SP {
#define gFn_00acdff0 ((void*)&::FUN_00acdff0)  // 0x00acdff0
}
namespace SP {
#define gFn_00ad4930 ((void*)&::FUN_00ad4930)  // 0x00ad4930
}
namespace SP {
#define gFn_00b1e500 ((void*)&::FUN_00b1e500)  // 0x00b1e500
}
namespace SP {
#define gFn_00b1e520 ((void*)&::CheckId)  // 0x00b1e520
}
namespace SP {
#define gFn_00ae7060 ((void*)&::Ns00ae6240::VecT_clear_cb)  // 0x00ae7060
}
namespace SP {
#define gFn_00ae7080 ((void*)&::Ns00ae6240::CollectSubsystemA)  // 0x00ae7080
}
namespace SP {
char gStr_spgspg[] = "spg_war_music_level";     // 0x01495078 "spg_war_music_level"
}
namespace SP {
char gStr_SimSingleton[] = "Simulator/SimSingleton"; // 0x0145f924 "Simulator/SimSingleton"
}
namespace SP {
extern const float gF_1485378;  // 0x01485378 0.0
}
namespace SP {
extern const float gF_13ec4d0 = 100.0f;  // 0x013ec4d0 100.0
}
namespace SP {
extern const float gF_15b60d8 = 0.007f;  // 0x015b60d8
}
namespace SP {
extern uint32_t gU_15b8690;     // 0x015b8690
}
namespace SP {
void* gSim_1699ab8 = 0;      // 0x01699ab8
}
namespace SP {
uint32_t gKey_016db5c4 = 0;  // 0x016db5c4
}
namespace SP {
uint32_t gKey_016db5c8 = 0;  // 0x016db5c8
}
namespace SP {
uint32_t gKey_016db5cc = 0;  // 0x016db5cc
}
namespace SP {
extern EA::Random::RandomLinearCongruential sMathRandom; // 0x01601760
}
namespace SP {
static inline cGameNounManager_s00ff_a2c0* GetNounMgrA2() { return (cGameNounManager_s00ff_a2c0*)NounManager(); }
}
namespace SP {
static inline struct GameTimeManager* GameTimeManager300() { return (struct GameTimeManager*)SP::GameTimeManager(); }    // 0x00b3d380
}
namespace SP {
static inline cStarManager_s00ff_a2c0* GetStarMgrA2() { return (cStarManager_s00ff_a2c0*)StarManager(); }
}
namespace SP {
static inline PlanetModelObj* GetPlanetModelObj() { return (PlanetModelObj*)PlanetModel(); }
}
namespace SP {
static inline struct SimTicker* SimTicker_() { return (struct SimTicker*)SP::SimTicker(); }                  // 0x00b3d330
}
namespace SP {
static inline BehaviorManager_s00ff_a2c0* BehaviorManager_() { return (BehaviorManager_s00ff_a2c0*)SP::BehaviorManager(); }
}
namespace SP {
static inline struct CheatManager* CheatManager_() { return (struct CheatManager*)SP::CheatManager(); }            // 0x0067de20
}
namespace SP {
static inline EA::Messaging::Server* MessageServer_() { return SP::MessageServer(); }
}
namespace SP {
static inline struct EffectsManager* EffectsManagerPtr_s00ff_a2c0() { return (struct EffectsManager*)SP::EffectsManager(); }      // 0x0067ddd0
}
namespace SP {
extern "C" AudioSys* GetSystemAT() throw(...);               // 0x00a206f0
}
namespace SP {
cTerrainSphere* ActiveTerrainSphere();  // 0x00f48aa0
}
namespace SP {
UFOsim* GetUFOSimulator();                // 0x00ffbe50
}
namespace SP {
}
namespace SP {
cPlanetRecord* GetActivePlanetRecord();    // 0x010212a0
}
namespace SP {
}
namespace SP {
}
namespace SP {
static inline cGameNounManager_s00ff_a2c0* FUN_01021240() { return (cGameNounManager_s00ff_a2c0*)::FUN_01021240(); }         // 0x01021240
}
namespace SP {
static inline NounIter* FUN_00b3d480() { return (NounIter*)SP::CastingManager(); }
}
namespace SP {
static inline cSPGameDataUFO_s00ff_a2c0* CreateUFO(int a, void* b, int c) { return (cSPGameDataUFO_s00ff_a2c0*)::SP_CreateUFO(a, b, (void*)c); }   // 0x0102acb0
}
namespace SP {
static inline cSPSpaceCombatTuning* GetSpaceCombatTuning() { return (cSPSpaceCombatTuning*)::GetSpaceCombatTuning(); } // 0x01029940
}
namespace SP {
extern "C" void FUN_0102ba30(struct LootPosition_s00ff_a900, struct LootSource_0102ba30*) throw(...);                      // 0x0102ba30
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
void  FUN_00ba5270(void*, int);           // 0x00ba5270
}
namespace SP {
void  FUN_00bd7d10(int, float);           // 0x00bd7d10
}
namespace SP {
void  FUN_00bd7f70(RwVector3*, float*);        // 0x00bd7f70
}
namespace SP {
}
void HotSpotsShutdown();  // 0x00c9a080
namespace SP {
}
namespace SP {
void  FUN_00829110(void**, void*, void*, void*, void*); // 0x00829110
}
namespace SP {
extern "C" int __cdecl FUN_01058c90(int a4);
extern "C" void* FUN_00b26930() throw(...);   // 0x00b26930
}
namespace SP {
}
namespace SP {
static inline RelMgr* FUN_00b3d2c0(int, int) { return (RelMgr*)SP::RelationshipManager(); }
}
namespace SP {
struct ListNode { ListNode* mNext; uint32_t m04; RefObj_s00ff_a2c0* m08; };
}
namespace SP {
struct ListHead {
    ListNode* mHead;                    // +0x34
    ListNode* mTail;                    // +0x38
    void FUN_00ff80b0();                // 0x00ff80b0
};
}
namespace SP {
struct TreeNode { uint8_t pad[0x14]; RefObj_s00ff_a2c0* m14; };
}
namespace SP {
struct RBTree {
    uint32_t m00;                       // +0x1c0
    void*    m04;                       // +0x1c4
    void*    m08;                       // +0x1c8
    void*    m0c;                       // +0x1cc
    uint8_t  m10;                       // +0x1d0
    uint32_t m14;                       // +0x1d4
    uint32_t m18;                       // +0x1d8
};
}
namespace SP {
class cSPSimPlanetHighLOD_s00ff_a2c0 {
public:
    void FUN_00ffa2c0();                       // 0x00ffa2c0
    void CreateReplacement();                  // 0x00ffa780
    void BlowUpCity(void* city, int param3);   // 0x00ffa900
    void FUN_00ffaa90(int param);              // 0x00ffaa90
    void FUN_00ffabc0();                       // 0x00ffabc0
    void FUN_00ffb030();                       // 0x00ffb030

    uint8_t pad00[0x10];
    int     m10;                        // +0x10
    int8_t  m14;                        // +0x14
    uint8_t pad15[0x18 - 0x15];
    RefObj_s00ff_a2c0* m18;                        // +0x18
    RefObj_s00ff_a2c0* m1c;                        // +0x1c
    uint8_t pad20[0x28 - 0x20];
    RefObj_s00ff_a2c0* m28;                        // +0x28
    RefObj_s00ff_a2c0* m2c;                        // +0x2c
    RefObj_s00ff_a2c0* m30;                        // +0x30
    ListHead m34;                       // +0x34
    uint8_t pad3c[0x1b0 - 0x3c];
    RefObj_s00ff_a2c0* m1b0;                       // +0x1b0
    int8_t  m1b4;                       // +0x1b4
    uint8_t pad1b5[0x1b8 - 0x1b5];
    int     m1b8;                       // +0x1b8
    RefObj_s00ff_a2c0* m1bc;                       // +0x1bc
    RBTree  m1c0;                       // +0x1c0
    RefObjI* m1dc;                      // +0x1dc
    int8_t  m1e0;                       // +0x1e0
};
}
// ---- items of slice s00ffa2c0 end

// ---- items of slice s00ffb180 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char g_szSimulator[];        // 0x013f09b4 "Simulator"
extern "C" char kEastlAllocFile[];        // 0x013ebb38 ".../EASTL/allocator.h"
extern char g_cityNounTypeId[];        // 0x018c43e8
extern char g_nounListUFO[];           // 0x018ebadc
extern char g_nounListHarvest[];       // 0x0142db2a
// the planet-buster bomb key is gKey_016db5c4 .. 5cc
extern "C" uint32_t g_missionPreventKey;   // 0x016db434
float g_defaultVector[3];    // 0x016db418
extern char     g_szUFOString[];       // 0x015b60ec
extern "C" void*    vtbl_SlotMessage[]; // 0x013eb844
extern void*    g_slotMessageBaseVtable[]; // 0x013eb90c
extern float g_kRealZero;           // 0x01485378
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();           // 0x00cd7d10
extern "C" void __cdecl Fn_00d3d420() throw(...);           // 0x00d3d420
extern "C" void __cdecl FUN_00b1e500() throw(...);           // 0x00b1e500
void FUN_00b236c0(Owner*, Src*);      // 0x00b236c0
class cSimGameData;
class cCityHall_s00ff_b180;
class tEffectHandle;
class tUFOObject;
class tUFOData;
struct tPtrVector {
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
};
struct tGameDataList {
    void*      mPad00;              // +0x00
    tPtrVector mData;               // +0x04
    void*      mPad0c;              // +0x0c
    void*      mPad10;              // +0x10
};
class cGameNounManager_s00ff_b180 {
public:
    uint8_t mPad00[0x54];           // +0x000
    void*   mpAvatar;               // +0x054

    tGameDataList* GetGameDataVector(void* pF1, void* pF2, void* pF3, void* pF4, void* pAlloc); // 0x00b21340
    tUFOData*      CreateNoun(void* pNoun) { return (tUFOData*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)(unsigned int)pNoun); }                                                    // 0x00b20c60
};
static inline cGameNounManager_s00ff_b180* NounManager_s00ff_b180() { return (cGameNounManager_s00ff_b180*)SP::NounManager(); }        // 0x00b3d300
class tRefObject {
public:
    virtual void AddRef();                      // +0x00
    virtual void Release();                     // +0x04
};
class cPlanetRecord {
public:
    uint8_t mPad00[0x54];           // +0x000
    void*   mp54;                   // +0x054
    uint8_t mPad58[0xd0];           // +0x058
    float   mf128;                  // +0x128 replacement timer
    float   mf12c;                  // +0x12c ping timer
    uint8_t mPad130[0x0c];          // +0x130
    cPlanetRecord* mp13c;           // +0x13c the owning record
    uint8_t mPad140[0x14];          // +0x140
    int32_t mn154;                  // +0x154
    uint8_t mPad158[0x2c];          // +0x158
    int32_t mn184;                  // +0x184
    uint8_t mPad188[0x0c];          // +0x188
    int32_t mn194;                  // +0x194 noun type

    cPlanetRecord* GetOwnerRecord();        // 0x00b8de30
    void*          GetAvatar();             // 0x00b1fdb0
};
static inline cPlanetRecord* GetActivePlanet_s00ff_b180() { return (cPlanetRecord*)SP::GetActivePlanet(); }   // 0x01021260
class tCityObj {                    // a polymorphic sub-object embedded in a noun
public:
    virtual void  v00();            // +0x00
    virtual void  v04();            // +0x04
    virtual void  v08();            // +0x08
    virtual void  v0c();            // +0x0c
    virtual void  v10();            // +0x10
    virtual void  v14();            // +0x14
    virtual void  v18();            // +0x18
    virtual void  v1c();            // +0x1c
    virtual void  v20();            // +0x20
    virtual void  v24();            // +0x24
    virtual void  v28();            // +0x28
    virtual void* v2c();            // +0x2c
    virtual void* v30();            // +0x30

    int32_t FUN_008e7f80() { return ((SP::cCombatant*)this)->GetDamageState(); }         // 0x008e7f80
};
class tCityInner {
public:
    uint8_t  mPad00[0x5fc];         // +0x000
    uint32_t mn5fc;                 // +0x5fc visibility/flag word
};
class cCityHall_s00ff_b180 {
public:
    uint8_t    mPad00[0x120];       // +0x000
    tCityObj   mObj120;             // +0x120
    uint8_t    mPad124[0x38];       // +0x124
    int32_t    mn15c;               // +0x15c owning empire
};
class cSimGameData : public tRefObject {    // vptr +0x00, AddRef +0x00, Release +0x04
public:
    virtual void    v08();          // +0x08
    virtual void    v0c();          // +0x0c
    virtual void    v10();          // +0x10
    virtual void    v14();          // +0x14
    virtual void    v18();          // +0x18
    virtual void    v1c();          // +0x1c
    virtual void    v20();          // +0x20
    virtual void    v24();          // +0x24
    virtual void    v28();          // +0x28
    virtual void    v2c();          // +0x2c
    virtual void    v30();          // +0x30
    virtual void    v34();          // +0x34
    virtual void    v38();          // +0x38
    virtual void    v3c();          // +0x3c
    virtual void    v40();          // +0x40
    virtual void    v44();          // +0x44
    virtual void    v48();          // +0x48
    virtual int32_t v4c();          // +0x4c owning empire

    uint8_t        mPad04[0x30];    // +0x004
    tCityObj       mObj34;          // +0x034
    uint8_t        mPad38[0xe8];    // +0x038
    tCityObj       mObj120;         // +0x120
    uint8_t        mPad124[0xfc];   // +0x124
    float          mf220;           // +0x220
    uint8_t        mPad224[0x48c];  // +0x224
    int32_t        mn6b0;           // +0x6b0
    uint8_t        mPad6b4[0x14];   // +0x6b4
    tCityInner*    mp6c8;           // +0x6c8
    uint8_t        mPad6cc[0x48];   // +0x6cc
    int32_t        mn714;           // +0x714 noun type

    bool       FUN_00c38990(int32_t nIndex);                // 0x00c38990
    void       FUN_00c38740(float fA, double fB);           // 0x00c38740
};
void* __cdecl FUN_00829110(void** ppOut, void** pBegin, void** pEnd, void** pDst, int32_t nHint); // 0x00829110
class cStarManager_s00ff_b180 {
public:
};
static inline cStarManager_s00ff_b180* StarManager_s00ff_b180() { return (cStarManager_s00ff_b180*)SP::StarManager(); }        // 0x00b3d2a0
struct cRelationshipManager {
    void RecordEvent(uint32_t nKey, void* pFrom, void* pTo, float fValue);   // 0x00d06240
};
static inline SP::cRelationshipManager* RelationshipManager() { return SP::RelationshipManager(); }
class cSPMissionManager_s00ff_b180 {
public:
};
class tGameTimeManager {
public:
};
static inline tGameTimeManager* GameTimeManager() { return (tGameTimeManager*)SP::GameTimeManager(); }   // 0x00b3d380
class tRandom {
public:
};
// 0x01601760 is SP::sMathRandom
class tProperty {
public:
    uint8_t  mPad00[0x12];          // +0x00
    uint16_t mnType;                // +0x12

};
class tPropertyMap {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual bool v24(uint32_t nKey, tProperty** ppProperty);   // +0x24
};
class cSPSpaceCombatTuning_s00ff_b180 {
public:
    uint8_t       mPad00[0x08];     // +0x00
    tPropertyMap* mp08;             // +0x08
};
static inline cSPSpaceCombatTuning_s00ff_b180* GetSpaceCombatTuning_s00ff_b180() { return (cSPSpaceCombatTuning_s00ff_b180*)GetSpaceCombatTuning(); }   // 0x01029940
class tEffectHandle {
public:
    virtual void v00();             // +0x00
    virtual void Release();         // +0x04
    virtual void v08(int32_t nValue);   // +0x08
    virtual void v0c(int32_t nValue);   // +0x0c
};
class tEffectsManager {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24();             // +0x24
    virtual void v28();             // +0x28
    virtual bool v2c(uint32_t nKey, int32_t nFlags, tEffectHandle** ppEffect);   // +0x2c
};
static inline tEffectsManager* EffectsManagerPtr() { return (tEffectsManager*)SP::EffectsManager(); }       // 0x0067ddd0
class cEffects {
public:
};
class cSPTimer_s00ff_b180 {
public:
    uint64_t GetElapsedTime();      // 0x00bc3190
    void     Restart();             // 0x00bc3130
    uint32_t mPad00[8];             // +0x00
};
class tMessageServer {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14(uint32_t nKey, void* pPayload, int32_t nFlags);    // +0x14
    virtual void v18(uint32_t nKey, int32_t nA, int32_t nB, int32_t nC); // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24(void* pListener, uint32_t nKey);                   // +0x24
    virtual void v28();             // +0x28
    virtual void v2c();             // +0x2c
    virtual void v30();             // +0x30
    virtual void v34();             // +0x34
    virtual void v38();             // +0x38
    virtual void v3c();             // +0x3c
    virtual void v40();             // +0x40
    virtual void v44();             // +0x44
    virtual void v48();             // +0x48
    virtual void v4c();             // +0x4c
    virtual void v50(void* pListener);  // +0x50
};
static inline EA::Messaging::Server* MessageServer_s00ff_b180() { return SP::MessageServer(); }
namespace EA {
namespace Messaging {
 tMessageServer* __cdecl GetServer();   // 0x00883860
}
}
class tBombKey {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual uint32_t* v18();        // +0x18
};
class tSimThing {
public:
    virtual void v00();             // +0x00
    uint8_t   mPad04[0x514];        // +0x004
    tBombKey* mp518;                // +0x518
};
class tHarvestNoun {
public:
    virtual void      v00();                    // +0x00
    virtual tSimThing* v04(uint32_t nKey);      // +0x04
    uint8_t   mPad04[0x0c];         // +0x004
    bool      mb10;                 // +0x010
};
class tUFOObject : public tRefObject {      // vptr +0x00
public:
    virtual void  v08();            // +0x08
    virtual void  v0c();            // +0x0c
    virtual void  v10();            // +0x10
    virtual void  v14();            // +0x14
    virtual void  v18();            // +0x18
    virtual void  v1c();            // +0x1c
    virtual void  v20();            // +0x20
    virtual void  v24();            // +0x24
    virtual void  v28();            // +0x28
    virtual bool  v2c();            // +0x2c
};
class tUFOData : public tRefObject {        // vptr +0x00
public:
    virtual void  v08();            // +0x08
    virtual void* v0c(uint32_t nSub);   // +0x0c

    void Init(void* pA, void* pB);  // 0x00c3e0b0
};
class cSimInventory {
public:
    tCityObj mObj34;                // +0x034
};
class cUFOSimulator {
public:
    uint8_t        mPad00[0x30];    // +0x000
    cSimInventory* mp30;            // +0x030

};
cUFOSimulator* __cdecl GetUFOSimulator_s00ff_b180();   // 0x00ffbe50
struct tVector3 {
    float x;
    float y;
    float z;
};
class tDOMNode {
public:
    uint8_t  mPad00[0xc0];          // +0x000
    tCityObj mObjC0;                // +0x0c0
};
struct cHud_s00a9_8020 { bool IsActive(); };  // 0x00a98020, defined in Swarm/SmallFunctions.cpp
class tDOMWrapper {
public:
    tDOMNode* FUN_00ff0420();       // 0x00ff0420
};
extern "C" tDOMWrapper* __cdecl GetHud() throw(...);    // 0x01015df0
struct tStringKey {
    void* mpBegin;                      // +0x00
    void* mpEnd;                        // +0x04
    void* mpCapacity;                   // +0x08
};
class tAppCom {
public:
    virtual void  v00();            // +0x00
    virtual void  v04();            // +0x04
    virtual void  v08();            // +0x08
    virtual void  v0c();            // +0x0c
    virtual void  v10();            // +0x10
    virtual void  v14();            // +0x14
    virtual void  v18();            // +0x18
    virtual void* v1c();            // +0x1c
};
class tApp {
public:
    virtual void    v00();          // +0x00
    virtual void    v04();          // +0x04
    virtual void    v08();          // +0x08
    virtual void    v0c();          // +0x0c
    virtual void    v10();          // +0x10
    virtual void    v14();          // +0x14
    virtual void    v18();          // +0x18
    virtual void    v1c();          // +0x1c
    virtual void    v20();          // +0x20
    virtual void    v24();          // +0x24
    virtual void    v28();          // +0x28
    virtual void    v2c();          // +0x2c
    virtual void    v30();          // +0x30
    virtual void    v34();          // +0x34
    virtual void    v38();          // +0x38
    virtual void    v3c();          // +0x3c
    virtual void    v40();          // +0x40
    virtual void    v44();          // +0x44
    virtual void    v48();          // +0x48
    virtual void    v4c();          // +0x4c
    virtual tAppCom* v50();         // +0x50
};
namespace SP { class cIApp; cIApp* App(); }  // 0x0067dd10
struct Point3_0095df60;
struct Row4_0095df60;
Point3_0095df60 FUN_0095df60(const Point3_0095df60& v, const Row4_0095df60* m);  // 0x0095df60
tVector3* __cdecl FUN_0059aed0(void* pString, void* pKey, uint32_t nValue);  // 0x0059aed0
class tMessageThing {
public:
    void  FUN_01065d20();           // 0x01065d20
};
class tTickHook {
public:
    void FUN_00e0df70(cSimGameData* pNoun, void* pValue);   // 0x00e0df70
};
class tPlanetGate {
public:
    virtual void v00();             // +0x00
    virtual void v04();             // +0x04
    virtual void v08();             // +0x08
    virtual void v0c();             // +0x0c
    virtual void v10();             // +0x10
    virtual void v14();             // +0x14
    virtual void v18();             // +0x18
    virtual void v1c();             // +0x1c
    virtual void v20();             // +0x20
    virtual void v24();             // +0x24
    virtual void v28();             // +0x28
    virtual void v2c();             // +0x2c
    virtual void v30();             // +0x30
    virtual void v34();             // +0x34
    virtual void v38();             // +0x38
    virtual void v3c();             // +0x3c
    virtual void v40();             // +0x40
    virtual void v44();             // +0x44
    virtual void v48();             // +0x48
    virtual void v4c();             // +0x4c
    virtual bool v50();             // +0x50
};
namespace SP { class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3*, const cSPVector3*) const; }; }  // defined in SPGonzago/SPPlanetModel.cpp
class cPlanetModel_s00ff_b180 {
public:
    uint8_t      mPad00[0x24];      // +0x000
    tPlanetGate* mp24;              // +0x024 planet gate object

    tVector3* DirectionToSurfacePosition(tVector3* pOut, void* pID) { return (tVector3*)((SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3*)pOut, (const cSPVector3*)pID); } // 0x00b815a0
};
static inline cPlanetModel_s00ff_b180* PlanetModel_s00ff_b180() { return (cPlanetModel_s00ff_b180*)SP::PlanetModel(); }    // 0x00b3d350
class tRenderConsumer {
public:
    virtual void v00();                             // +0x00
    virtual void v04();                             // +0x04
    virtual void v08();                             // +0x08
    virtual void v0c();                             // +0x0c
    virtual void v10(unsigned __int64 nTime, void* pValue);   // +0x10
};
void FUN_00ff8ad0(void);
namespace SP { void FUN_00ffa690(); void FUN_00ffab60(); void __stdcall FUN_00ffaf20(unsigned int nTimeLo); }
class cSPSimPlanetHighLOD_s00ff_b180 {
public:
    uint8_t      mPad00[0x28];      // +0x000
    tRenderConsumer* mp28;          // +0x028 render consumer (v10)
    void*        mp2c;              // +0x02c drawn UFO / message-server handle
    void*        mp30;              // +0x030 message listener
    void*        mp34;              // +0x034 listener vtable
    int32_t      mn38;              // +0x038
    int32_t      mn3c;              // +0x03c
    tUFOData*    mp40;              // +0x040 UFO game data
    uint8_t      mPad44[0x3c];      // +0x044
    cSPTimer_s00ff_b180     mTimer80;          // +0x080
    int32_t      mnA0;              // +0x0a0
    uint8_t      mPadA4[0xb4];      // +0x0a4
    bool         mb158;             // +0x158
    uint8_t      mPad159[0x57];     // +0x159
    cEffects*    mp1b0;             // +0x1b0
    uint8_t      mPad1b4[0x04];     // +0x1b4
    int32_t      mn1b8;             // +0x1b8 threshold
    EA::AutoRefCount<tEffectHandle> mpTerrainEffect;   // +0x1bc
    uint8_t      mPad1c0[0x1c];     // +0x1c0
    tEffectHandle* mp1dc;           // +0x1dc
    bool         mb1e0;             // +0x1e0

    void FUN_00ffb180();                                            // 0x00ffb180
    void SolarSystemUpdateNPC_UFOs(uint32_t nElapsedMS);            // 0x00ffb270
    void CheckForCityDestruction();                                 // 0x00ffb830
    void OnTick(unsigned __int64 nTime);                            // 0x00ffbb20
    void Init();                                                    // 0x00ffbf60
    bool FUN_00ffbfe0();                                            // 0x00ffbfe0
    void FUN_00ffc030();                                            // 0x00ffc030
    bool CheckAndReplaceData(void* pKey, void* pB, void* pC);       // 0x00ffc160
    void CreateReplacement() { ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->CreateReplacement(); }   // 0x00ffa780
    void FUN_00ff8ad0() { ::FUN_00ff8ad0(); }                       // 0x00ff8ad0
    void FUN_00ffabc0() { ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->FUN_00ffabc0(); }   // 0x00ffabc0
    // The next three are methods that never read `this`; their callers still pass it.
    void FUN_00ffaf20(uint32_t nTimeLo) { ((void (__thiscall*)(void*, uint32_t))SP::FUN_00ffaf20)(this, nTimeLo); }   // 0x00ffaf20
    void FUN_00ffa690() { ((void (__thiscall*)(void*))SP::FUN_00ffa690)(this); }                     // 0x00ffa690
    void FUN_00ffab60() { ((void (__thiscall*)(void*))SP::FUN_00ffab60)(this); }                     // 0x00ffab60
    void FUN_00ff7530(uint32_t nTimeLo, uint32_t nTimeHi);          // 0x00ff7530
    void FUN_00ffa900(cSimGameData* pNoun, int32_t nEmpire) { ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->BlowUpCity(pNoun, nEmpire); }   // 0x00ffa900
};
class tCityVector {
public:
    void** mpBegin;                 // +0x00
    void** mpEnd;                   // +0x04
    void** mpCapacity;              // +0x08

    tCityVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __declspec(noalias) void DoInsertValue(void** pEnd, void* const& pValue);   // 0x00aea5d0
};
// ---- items of slice s00ffb180 end

// ---- items of slice s00ff6a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" long __cdecl _InterlockedExchange(volatile long* target, long value);
#pragma intrinsic(_InterlockedExchange)
typedef unsigned short char16;
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    bool operator==(const Vector3& v) const { return x == v.x && y == v.y && z == v.z; }
    bool operator!=(const Vector3& v) const { return x != v.x || y != v.y || z != v.z; }
};
extern "C" const EA::ResourceMan::Key kPlayerColorKey;                          // 0x01572b54
struct string16 {
    char16* mpBegin;
    char16* mpEnd;
    char16* mpCapacity;
    uint32_t mAllocator;
    string16() {
        mpBegin = (char16*)gEmptyString16;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 1;
    }
    ~string16() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                operator delete[](mpBegin);
        }
    }
    bool empty() const { return mpBegin == mpEnd; }
    const char16* c_str() const { return mpBegin; }
    static unsigned int CharStrlen(const char16* p) {
        const char16* pCurrent = p;
        while (*pCurrent)
            ++pCurrent;
        return (unsigned int)(pCurrent - p);
    }
    string16& operator=(const string16& x) {
        if (&x != this)
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)x.mpBegin, (wchar_t const*)x.mpEnd);
        return *this;
    }
    string16& operator=(const char16* p) {
        ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)p, (wchar_t const*)(p + CharStrlen(p)));
        return *this;
    }
};
template <typename T> struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    T& operator[](unsigned int n) { return mpBegin[n]; }
    const T& operator[](unsigned int n) const { return mpBegin[n]; }
};
template <typename T> inline const T& min_ref(const T& a, const T& b) { return (b < a) ? b : a; }
struct cBuildingData {                   // 0x38
    Vector3 mPosition;                   // +00
    cSPQuaternion mOrientation;          // +0c
    float mHealthPoints;                 // +1c
    int mDamageState;                    // +20
    bool mConnected;                     // +24
    bool mbUnk25;                        // +25
    uint16_t pad26;
    int mEffectiveness;                  // +28
    int mFreezeCount;                    // +2c
    int mSlot;                           // +30
    uint32_t mClassId;                   // +34
};
struct cOrnamentData {                   // 0x34
    Vector3 mPosition;                   // +00
    cSPQuaternion mOrientation;          // +0c
    float mHealthPoints;                 // +1c
    int mDamageState;                    // +20
    EA::ResourceMan::Key mModelKey;               // +24
    uint32_t mClassId;                   // +30
};
struct cVehicleData {                    // 0x14
    Vector3 mPosition;                   // +00
    int mLocomotion;                     // +0c
    int mPurpose;                        // +10
    const Vector3& GetPosition();        // 0x00572590
};
struct cCityData {
    uint32_t pad00[0x30 / 4];
    float mSpiceProduction;              // +30
    int mSize;                           // +34
    uint32_t pad38[(0x7c - 0x38) / 4];
    sp_vector<cBuildingData> mBuildings; // +7c
    sp_vector<cOrnamentData> mOrnaments; // +90
    uint32_t padA4[(0xb8 - 0xa4) / 4];
    int mLayout;                         // +b8
    int mFieldBC;                        // +bc
    int mFieldC0;                        // +c0

    const Vector3& GetPosition();        // 0x00572590
    const string16& GetName();           // 0x00ff0390
    const uint32_t& GetBuildingLinks();  // 0x00ff03a0
    int GetMaxSize();                    // 0x00ff35d0
    const cSPQuaternion& GetOrientation();  // 0x008dc790
    uint8_t GetTurretLocations();        // 0x00ffc0c0
    void RestoreWalls(struct cCity_s00ff_6a50* city, int planetType);      // 0x00ff2810
    void RestoreCityWalls(int size, int planetType);            // 0x00ff1da0
};
struct cCivData {
    sp_vector<EA::ResourceMan::Key> mModelKeys;   // +00
    int GetPoliticalID();                // 0x00ff0420
    const sp_vector<cVehicleData*>& GetVehicles();  // 0x00830a50
    const sp_vector<cCityData*>& GetCities();       // 0x005c65e0
    const EA::ResourceMan::Key& GetResourceKey(const cBuildingData* data);  // 0x00ff0cd0
    void LoadModelKeys(void* dst);       // 0x00ff3540
    void DefaultModelKeys(void* dst);    // 0x00ff3190
};
class cSpatial {
public:
virtual void _v00();
virtual void _v04();
    virtual void SetOwner(uint32_t v);                       // 08
virtual void _v0c();
virtual void _v10();
virtual void _v14();
virtual void _v18();
virtual void _v1c();
virtual void _v20();
virtual void _v24();
virtual void _v28();
    virtual int GetModelID();                                // 2c
virtual void _v30();
virtual void _v34();
    virtual void SetPosition(const Vector3& v);              // 38
    virtual void SetOrientation(const cSPQuaternion& q);        // 3c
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
    virtual void SetModelKey(const EA::ResourceMan::Key& key);        // 94
};
class cGameData {
public:
    virtual int AddRef();                                    // 00
    virtual int Release();                                   // 04
    virtual void _v08();
    virtual void* Cast(uint32_t typeID);                     // 0c
};
struct cCombatant {
};
template <typename T> inline T* object_cast(cGameData* p, uint32_t typeID)
{
    return p ? (T*)p->Cast(typeID) : 0;
}
struct cSPTimer_s00ff_6a50 { };     // 0x00bc3130
struct cCity_s00ff_6a50;
class cBuilding {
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
    virtual void SetCity(cCity_s00ff_6a50* city);                       // 54
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatial mSpatial;                                       // +34
    uint32_t pad38[(0x120 - 0x38) / 4];
    cCombatant mCombatant;                                   // +120
    uint32_t pad124[(0x258 - 0x124) / 4];
    cSPTimer_s00ff_6a50 mTimer;                                         // +258
    uint32_t pad25C[(0x28c - 0x25c) / 4];
    int mEffectiveness;                                      // +28c

};
class cOrnament {
public:
    virtual void _v00();
    uint32_t pad04[(0x70 - 4) / 4];
    cSpatial mSpatial;                                       // +70
};
struct cBuildingNet {
};
struct cCityGrid {
    cBuildingNet* GetNet(int modelID);   // 0x00afad70
};
struct cCityState {
    uint32_t pad[0x350 / 4];
    bool mbRestored;                     // +350
};
struct cCity_s00ff_6a50 {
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
    virtual void SetPoliticalID(int id);                     // 48
virtual void _v4c();
virtual void _v50();
virtual void _v54();
virtual void _v58();
virtual void _v5c();
virtual void _v60();
virtual void _v64();
virtual void _v68();
    virtual cCityState* GetState();                          // 6c
virtual void _v70();
virtual void _v74();
virtual void _v78();
virtual void _v7c();
virtual void _v80();
virtual void _v84();
virtual void _v88();
    virtual void SetIsPlayer(bool b);                        // 8c
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatial mOwner;                                         // +34
    uint32_t pad38[(0x120 - 0x38) / 4];
    cSpatial mSpatial;                                       // +120
    uint32_t pad124[(0x2e8 - 0x124) / 4];
    int mField2E8;                                           // +2e8
    int mField2EC;                                           // +2ec
    uint32_t pad2F0[(0x304 - 0x2f0) / 4];
    float mSpiceProduction;                                  // +304

    int GetMaxSize();                    // 0x00bd8110
    void Layout(const Vector3* pos, float wealth, int turrets, int buildings, bool isPlayer, int a,
                int layout, int b, int c, int d);            // 0x00be8680
    void Initialize(int layout, int a, int b, int c);        // 0x00be7bf0
    cBuilding* GetCityHall() { return (cBuilding*)((cCity_s00bd_9b40*)this)->GetCityHall(); }            // 0x00bd9b40
    cCityGrid* GetGrid();                // 0x00bd7f40
};
class cVehicle {
public:
    virtual int AddRef();                                    // 00
    virtual int Release();                                   // 04
    uint32_t pad04[(0x34 - 4) / 4];
    cSpatial mSpatial;                                       // +34
    uint32_t pad38[(0x5d0 - 0x38) / 4];
    uint32_t mBehavior;                                      // +5d0

    void Init(int locomotion, int purpose, EA::ResourceMan::Key key);  // 0x00ca6630
    void SetJustEyeCandy(bool b);                            // 0x00c9ecb0
};
struct cTextHolder { };     // 0x00b6f380
struct cCivilization_s00ff_6a50 {
    uint32_t pad00[0x3c / 4];
    cTextHolder mName;                   // +3c
    int mField40;                        // +40
    uint32_t pad44[(0x6c - 0x44) / 4];
    uint32_t mModelKeys;                 // +6c
    uint32_t pad70[(0x98 - 0x70) / 4];
    float mWealth;                       // +98

    const sp_vector<cCity_s00ff_6a50*>* GetCities();  // 0x00bef6c0
    const EA::ResourceMan::Key& GetModelTypeKey(uint32_t id);         // 0x00bf9770
};
struct cGameNounManager_s00ff_6a50 {
    cGameData* CreateNoun(uint32_t classID) { return (cGameData*)((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)classID); }                 // 0x00b20c60
};
struct cTribeInfo { uint32_t pad[4]; int mID; };
struct cPlanet {
    uint32_t pad00[0x13c / 4];
    int mType;                           // +13c
    cSpeciesProfile* GetSpecies();       // 0x00c70860
};
struct cPlanetModel_s00ff_6a50 { Vector3 DirectionToSurfacePosition(const Vector3& dir); };  // 0x00b815a0
struct cLocaleManager { string16 GetText(uint32_t id); };   // 0x005ecf80
class IMessageServer {
public:
virtual void _v00();
virtual void _v04();
virtual void _v08();
virtual void _v0c();
virtual void _v10();
virtual void _v14();
    virtual void PostMessage(uint32_t messageID, void* msg, int a, int b);  // 18
};
class IBehaviorManager {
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
    virtual void Register(uint32_t* behavior);               // 38
};
static inline cGameNounManager_s00ff_6a50* NounManager_s00ff_6a50() { return (cGameNounManager_s00ff_6a50*)SP::NounManager(); }                             // 0x00b3d300
static inline cStarManager* StarManager_s00ff_6a50() { return (cStarManager*)SP::StarManager(); }                                 // 0x00b3d2a0
static inline cPlanetModel_s00ff_6a50* PlanetModel_s00ff_6a50() { return (cPlanetModel_s00ff_6a50*)SP::PlanetModel(); }                                 // 0x00b3d350
static inline EA::Messaging::Server* MessageServer() { return SP::MessageServer(); }
static inline IBehaviorManager* BehaviorManager() { return (IBehaviorManager*)SP::BehaviorManager(); }                         // 0x00b3d260
static inline cPlanet* GetActivePlanet_s00ff_6a50() { return (cPlanet*)SP::GetActivePlanet(); }                                  // 0x01021260
const EA::ResourceMan::Key* GetColorKey(int colorID);                 // 0x00b6f0c0
static inline cCity_s00ff_6a50* CreateCity(const Vector3* pos, const char16* name) { return (cCity_s00ff_6a50*)SP::CreateCityObject((const rw::math::fpu::Vector3Template<float, 0>*)pos, (void*)name); }   // 0x00bd9d70
extern "C" void FUN_00ff5330(int maxSize, int* a, int* b, int* c, int* d, int* e) throw(...);  // 0x00ff5330
class cBehaviorMessage {
public:
    virtual void _v00();
    volatile long mnRefCount;            // +04
    cBehaviorMessage() { _InterlockedExchange(&mnRefCount, 0); }
};
struct cMessageHeader {
    void* mpData0;                       // +08
    uint32_t pad0C;
    void* mpData1;                       // +10
    uint32_t pad14;
    void* mpData2;                       // +18
    uint32_t pad1C[5];
    uint32_t mMessageID;                 // +30
    uint32_t field_34;
    cMessageHeader(uint32_t id) : mMessageID(id) {}
};
class cSimMessage : public cMessageHeader, public cBehaviorMessage {
public:
    void* mpExtra;                       // +38
    uint32_t field_3C;
    cSimMessage() : cMessageHeader(0), mpExtra(0) {}
    virtual void _v00();
};
struct cPlanetSimHost {
    void LoadCivilization(cCivData* civ, cPlanetSimHost* host);
    uint32_t pad[0x504 / 4];
    uint32_t mTribeData;                 // +504
};
class Screen {
public:
    void setModal(int);           // 0x00ad7e40 (ret 4)
};
static inline Screen* GetTriggerMgr() { return (Screen*)SP::TribeRelationshipManager(); }                 // 0x00b3d4d0
class cSpaceGameHudHost {
public:
};
class cSPSimPlanetHighLOD_s00ff_6a50 {              // holds the celebrated noun at +0x30
public:
    void Func_00ff74f0();                          // 0x00ff74f0
};
// ---- items of slice s00ff6a50 end

static inline cEffectsManager* FUN_0067ddd0() { return (cEffectsManager*)SP::EffectsManager(); }

// @ 0x00ff5930
__declspec(noinline) int __cdecl FUN_00ff5930(void* planetRecord)
{
    SP::cGameNounManager* nounMgr = (SP::cGameNounManager*)((CB8de30*)planetRecord)->GetNounManager();
    if (((CC8b560*)SP::GetActiveStarID())->IsSomething() == 0) {
        if (((SimCivObject_c7_s00b8_dab0*)planetRecord)->GetRecordType() == 5) {
            if (nounMgr->GetAvatar() != (void*)SP::GetPlayerEmpireID()) {
                void* starMgr = FUN_00b3d2a0(nounMgr->GetAvatar());
                void* empire = ((CStarManager*)starMgr)->GetEmpireByID();
                void* starMgr2 = FUN_00b3d2a0(empire);
                void* ufo = ((CStarManager*)starMgr2)->FUN_00baf700();

                if (FUN_00c6fe50(planetRecord) != 0)
                    return FUN_0102b010(ufo, ((char*)0x067b69e3), ((char*)0x067b69f1));

                CTerraforming* terra = (CTerraforming*)FUN_00b3d430(planetRecord);
                if (terra->IsEnabled() != 0)
                    return FUN_0102b010(ufo, ((char*)0x067b69d8), ((char*)0x067b69eb));

                return FUN_0102b010(ufo, ((char*)0x067b69c4), ((char*)0x067b69d0));
            }
        }
    }
    return 0;
}

// declarations used by FUN_00ff5a10 (from SPGonzago/_at_00ff0000.cpp)
struct cPropertyList {  // defined in SPGonzago/_at_00b80000.cpp
    void EraseRule(int);  // 0x00b8e7d0
};
namespace SP { struct cPlayer_s00c7_7380 {  // stand-in for cPlayer::RemoveEmbassyFromPlanet (0x00c77450)
    void RemoveEmbassyFromPlanet(void*);  // 0x00c77450
}; }
struct CGetter10666a0 { };
struct CToolNoun {
    char pad00[0x64c];
    int  mPlaceRef;                        // +0x64c
};
extern int g_16db738;   // 0x016db738 (defined in _at_00ff0000.cpp)
struct cSPUIMinimapWin_s00e0_f050;
void  __cdecl FUN_01041c30(void* icon, cSPUIMinimapWin_s00e0_f050* win);       // 0x01041c30

// @ 0x00ff5a10
void __cdecl FUN_00ff5a10(void* param_1, void* param_2)
{
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)param_1);
    ((cPropertyList*)param_2)->EraseRule(((CToolNoun*)param_1)->mPlaceRef);
    if (((CToolNoun*)param_1)->mPlaceRef == g_16db738) {
        ((SP::cPlayer_s00c7_7380*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->RemoveEmbassyFromPlanet(param_2);
    }
    CGetter10666a0* g = (CGetter10666a0*)FUN_010666a0();
    FUN_01041c30(param_1, (cSPUIMinimapWin_s00e0_f050*)((::MinimapHost_s0106_7e60*)g)->GetPanel());
}

struct WriterObj_00ff5a90 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void* GetValue();
};
struct StreamObj_00ff5a90 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual WriterObj_00ff5a90* GetWriter();
};
static inline bool WriteU32_00ff5a90(void* value, uint32_t id) {
    return EA_IO_WriteUint32(value, &id, 1, 0);
}

// @ 0x00ff5a90
bool __thiscall cSPSimPlanetHighLOD::Write(IStream* s)
{
    WriteU32_00ff5a90(((StreamObj_00ff5a90*)s)->GetWriter()->GetValue(), 0xf04d0722);

    char ok = WriteBase(s);
    cVarListSerializer ser((char*)this - 8, &g_15b6160, 0x1a80d26);
    if (ok && ((SP::cVarListSerializer*)&ser)->Serialize((*(SP::cIObjectDatabaseOStream*)(s))))
        return true;
    return false;
}

// @ 0x00ff5b30
void __stdcall FUN_00ff5b30(void* param_1)
{
    CGetter10666a0B* g = (CGetter10666a0B*)FUN_010666a0_s00ff_4d50();
    SP::AddOrUpdateNodeIcon(param_1, ((int)((::MinimapHost_s0106_7e60*)g)->GetPanel()));
}

// @ 0x00ff5b50
extern "C" void __cdecl FUN_00ff5b50() throw(...)
{
    CCityVisualizer* v = (CCityVisualizer*)FUN_00b3d480_0();
    ((::cCastingManager*)v)->f_2560((int)(&g_01654c05));
}

// @ 0x00ff5b70
const char* __stdcall FUN_00ff5b70(int) { return "S"; }

// @ 0x00ff5ba0
__declspec(noinline) void __cdecl FUN_00ff5ba0(int* first, int* last)
{
    int* it = first;
    if (first != last) {
        while (it = it + 1, it != last) {
            int v = *it;
            int* p;
            for (p = it; p != first && v < p[-1]; p = p - 1)
                *p = p[-1];
            *p = v;
        }
    }
}

// @ 0x00ff5be0
__declspec(noinline) void __cdecl FUN_00ff5be0(int* first, int* last)
{
    for (int* it = first; it != last; it = it + 1) {
        int v = *it;
        int* p = it;
        int prev = p[-1];
        while (v < prev) {
            *p = prev;
            p = p - 1;
            prev = p[-1];
        }
        *p = v;
    }
}

// 0x00ff5c50: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ff5c50/s00ff5c50.cpp
char __thiscall cSPSimPlanetHighLOD::Read(IStream* s)
{
    int id;
    void* stream = StreamWriter(s);
    void* value = WriterValue(stream);
    EA::IO::ReadInt32((EA::IO::IStream*)value, (int*)&id, 1, 0);

    char ok = ReadBase(s);
    cVarListSerializer ser((char*)this - 8, &g_15b6160, 0x1a80d26);
    char res;
    if (ok != 0 && ser.SerializeRead(s) != 0)
        res = 1;
    else
        res = 0;

    cColonySimulator* sim = (cColonySimulator*)operator new[](0x28, g_13f09b4, 0, 0, 0, 0);
    if (sim != 0)
        sim = sim->ctor();

    void* old = mp20;
    if (sim != old) {
        if (sim != 0)
            ((cRefCounted*)sim)->AddRef();
        mp20 = sim;
        if (old != 0)
            ((cRefCounted*)old)->Release();
    }
    return res;
}

// ---- lift stand-ins for FUN_00ff5c50 (slice s00ff5c50) ----
extern "C" void __cdecl FUN_0093a780(...);  // 0x0093a780
struct il2c_vc0_s00ff5c50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00ff5c50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual int s6();
};
struct il2c_vc2_s00ff5c50 { virtual void s0(); virtual int s1(); };
struct il2c_vc3_s00ff5c50 {
    virtual void s0(); virtual void s1(); virtual int s2();
};
struct C_00692f90_s00ff5c50 { void FUN_00692f90(unsigned int, unsigned int, unsigned int); };
struct C_00693e10_s00ff5c50 { int FUN_00693e10(unsigned int); };
struct C_00b5b650_s00ff5c50 { int FUN_00b5b650(unsigned int); };
struct C_00ff54e0_s00ff5c50 { int FUN_00ff54e0() { return (int)((cColonySimulator*)this)->ctor(); } };

// @ 0x00ff5c50
extern "C" bool __fastcall FUN_00ff5c50(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1019;
    int v_l2584;
    int t1023;
    int t1024;
    int t1027;
    int t1028;
    int v_l2580[645];
    unsigned char t1029;
    int t1033;
    int t1034;
    bool t1037;
    int t1038;
    int t1041;
    int t1044;
    int t1045;
    int t1048;
    int t1053;
    bool t1059;
    t1003 = (int)((int)(a4));
    t1008 = (int)((int)(self));
    t1009 = (int)(t1003);
    t1010 = (int)((il2c_vc0_s00ff5c50*)(t1009))->s8();
    t1014 = (int)(t1010);
    t1016 = (int)((il2c_vc1_s00ff5c50*)(t1014))->s6();
    t1019 = (int)((int)&v_l2584);
    FUN_0093a780((unsigned int)(t1016), (unsigned int)(t1019), (unsigned int)((int)1), (unsigned int)((int)0));
    t1023 = (int)(t1008);
    t1024 = (int)((C_00b5b650_s00ff5c50*)(t1023))->FUN_00b5b650((unsigned int)(t1003));
    t1027 = (int)(t1008 + (int)(-8));
    t1028 = (int)((int)&v_l2580);
    t1029 = (unsigned char)((unsigned char)(t1024));
    ((C_00692f90_s00ff5c50*)(t1028))->FUN_00692f90((unsigned int)(t1027), (unsigned int)((int)&g_15b6160), (unsigned int)((int)27790630));
    do {
        if (t1029 != (unsigned char)0) {
            t1033 = (int)((int)&v_l2580);
            t1034 = (int)((C_00693e10_s00ff5c50*)(t1033))->FUN_00693e10((unsigned int)(t1003));
            if ((unsigned char)(t1034) != (unsigned char)0) {
                t1037 = true;
                break;
            }
        }
        t1037 = false;
    } while (0);
    t1038 = (int)operator new[]((unsigned int)((int)40), (char const*)g_13f09b4, (int)0, (unsigned int)0, (char const*)0, (int)0);
    if (t1038 != (int)0) {
        t1041 = (int)(t1038);
        t1038 = (int)((C_00ff54e0_s00ff5c50*)(t1041))->FUN_00ff54e0();
        t1044 = (int)(t1038);
    } else {
        t1044 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1008) + 32));
    if (t1044 != t1045) {
        if (t1044 != (int)0) {
            t1048 = (int)(t1044);
            t1038 = (int)((il2c_vc2_s00ff5c50*)(t1048))->s1();
        }
        *(int*)((char*)(t1008) + 32) = (int)(t1044);
        if (t1045 != (int)0) {
            t1053 = (int)(t1045);
            t1038 = (int)((il2c_vc3_s00ff5c50*)(t1053))->s2();
        }
    }
    t1059 = t1037;
    return t1059;
}

// @ 0x00ff5d20
cSPPlanetaryArtifact* cSPSimPlanetHighLOD_s00ff_5d20::SpawnArtifact(cArtifactParams* pm)
{
    cPlanetModel_s00b8_32d0* mdl = FUN_00b3d350();
    RefObj* noun = (RefObj*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x2dd8c42);
    cSPPlanetaryArtifact* art = noun != 0 ? (cSPPlanetaryArtifact*)noun->v0c((void*)0x2dd8c33) : 0;
    if (art != 0) {
        {
            ResourceKey key;
            key.k0 = pm->k0;
            key.k1 = 0;
            key.k2 = 0;
            art->Set(pm->b12, &key, pm->w10, (pm->flags28 >> 1) & 1);
        }
        art->m640 = pm->v18;
        cSPVector3 position((const cSPVector3&)gUnsetArtifactPosition);
        if (pm->mPosition.x == position.x && pm->mPosition.y == position.y && pm->mPosition.z == position.z) {
            for (int i = 0; i < 100; i++) {
                cSPVector3 point;
                position = *(const cSPVector3*)mdl->FUN_00b81720(&point);
                if (!mdl->FUN_00b7e3e0((Vec3*)&position) && !mdl->FUN_00b83870(position))
                    break;
            }
        } else {
            position = pm->mPosition;
        }
        pm->mPosition = position;
        cHallSub* sub = &art->mSub;
        sub->v38((Vec3*)&position);
        {
            rw::math::fpu::QuaternionTemplate<float, 0> orientation;
            sub->v3c(((cPlanetModel_s00b7_ea80*)mdl)->BuildSurfaceOrientation((Quat*)&orientation, (Vec3 const*)sub->v2c()));
        }
        if (mdl->FUN_00b7e3e0((Vec3*)sub->v2c()))
            art->m224 = 6;
        art->m65e = (pm->flags28 >> 5) & 1;
    }
    return art;
}

// @ 0x00ff5ee0
void cSPSimPlanetHighLOD_s00ff_5d20::StartCVG2SPG(u32 param2, u8 flag)
{
    cCity* city = ((cCity*)((cGameNounManager_s00b2_5c30*)SP::NounManager())->FUN_00b25c30());
    if (city != 0) {
        cCity* old = mpCity;
        if (city != old) {
            ((RefObj*)city)->v00();
            mpCity = city;
            if (old)
                ((RefObj*)old)->v04();
        }
        cPlayerInventory* inv =
            ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
        cCityHall* hall = mpCity->GetCityHall();
        if (inv != 0 && hall != 0) {
            cHallSub* sub = &hall->mSub;
            cHallBounds* bounds = &((cHallModelInfo*)sub->vac())->mBounds;
            f32 f = sub->v34() * bounds->mRadius;
            cSPVector3 tmp;
            cSPVector3 offset = *(const cSPVector3*)Normalize3((Vec3*)&tmp, sub->v2c()) * f;
            cSPVector3 position = *(const cSPVector3*)sub->v2c() + offset;
            inv->FUN_00c3aa40((Vec3*)&position, sub->v30());
            ((UFO*)inv)->func3daa0(sqrtf(position.x * position.x + position.y * position.y + position.z * position.z) + g_f1486110);
        }
        ((::W2*)&m1e4)->f(0x9c377c26, 0);
        u32 name = EA::Hash::FNV1_String8("cinematics_spg", 0x811c9dc5, 1);
        TriggerCtx ctx;
        ctx.b = 0;
        ctx.c = name;
        ctx.a = param2;
        u32 text = EA::Hash::FNV1_String8("UFOCreateText", 0x811c9dc5, 1);
        ((cTriggerMgr*)SP::TribeRelationshipManager())->FUN_00adde90(text, &ctx, 0);
        if (flag != 0)
            ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CVG2SPG", 1, 0, 0, 0, 0);
        else
            ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CVG2SPG_short", 1, 0, 0, 0, 0);
    }
}

// @ 0x00ff60d0
void cSPSimPlanetHighLOD_s00ff_5d20::ShowUFOForTransition()
{
    cPlayerInventory* inv =
        ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
    if (inv == 0)
        return;
    cCity* city = ((cCity*)((cGameNounManager_s00b2_5c30*)FUN_00b3d300())->FUN_00b25c30());
    cCityHall* hall = city ? city->GetCityHall() : 0;
    Vec3 v;
    u32  unk;
    city->FUN_00bd7f70(&v, &unk);
    inv->m624 = 1;
    cHallSub* sub = &hall->mSub;
    inv->FUN_00c3aa40(&v, sub->v30());
    ((UFO*)inv)->func3daa0(sqrtf(v.z * v.z + v.x * v.x + v.y * v.y) + kUFOTransitionDistanceOffset);
    inv->FUN_00c37130(1);
    f32 c = kPointTwo;
    inv->m6b4 = c;
    inv->m6b8 = c;
}

// @ 0x00ff6190
void cSPSimPlanetHighLOD_s00ff_5d20::EndCVG2SPG()
{
    ((SP::cSPUISpace_s0106_6a40*)FUN_010666a0())->FUN_01066dd0();
    if (mpCity) {
        cCivilization* civ = ((cCivilization*)((SP::cCity*)mpCity)->GetCivilization());
        if (civ) {
            cGovernment* gov = ((cGovernment*)((CObjBef8e0_s00be_f8e0*)civ)->AsReference());
            if (gov)
                gov->FUN_01062e60(0);
        }
    }
    cPlayerInventory* inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
    if (inv)
        inv->FUN_00c37130(1);
    if (mpCity) {
        cCity* p = mpCity;
        mpCity = 0;
        p->v04();
    }
}

// @ 0x00ff6200
void cSPSimPlanetHighLOD_s00ff_5d20::RevealUFOForUFOCelebration()
{
    void* active = FUN_010212a0();
    cPlayerInventory* inv = 0;
    if (active == FUN_01021370()) {
        inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
        ((SP::cSPUISpace_s0106_6a40*)FUN_010666a0())->FUN_01066dd0();
    }
    ((Screen*)FUN_00b3d4d0())->setModal(0);
    if (inv) {
        inv->FUN_00c37130(1);
        if (mpCity) {
            cCivilization* civ = ((cCivilization*)((SP::cCity*)mpCity)->GetCivilization());
            if (civ) {
                cGovernment* gov = ((cGovernment*)((CObjBef8e0_s00be_f8e0*)civ)->AsReference());
                if (gov) {
                    cHallSub2* sub = &inv->m34;
                    gov->FUN_01062e70(5, sub->v2c(kMinusOne));
                }
            }
        }
    }
}

// @ 0x00ff6290
void cSPSimPlanetHighLOD_s00ff_5d20::FUN_00ff6290()
{
    if (mpCity) {
        cCivilization* civ = ((cCivilization*)((SP::cCity*)mpCity)->GetCivilization());
        if (civ) {
            cGovernment* gov = ((cGovernment*)((CObjBef8e0_s00be_f8e0*)civ)->AsReference());
            if (gov)
                gov->FUN_01062e60(0);
        }
    }
    if (mpCity) {
        cCity* p = mpCity;
        mpCity = 0;
        p->v04();
    }
}

// @ 0x00ff62d0
void cSPSimPlanetHighLOD_s00ff_5d20::AbortUFOCelebration()
{
    if (mp18) {
        mp18->v0c((void*)1);
        if (mp18) {
            cVisualEffect* p = mp18;
            mp18 = 0;
            p->v04();
        }
    }
    if (mp1c) {
        mp1c->v0c((void*)1);
        if (mp1c) {
            cVisualEffect* p = mp1c;
            mp1c = 0;
            p->v04();
        }
    }
    ((Screen*)FUN_00b3d4d0())->setModal(0);
    cPlayerInventory* inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
    if (inv)
        inv->FUN_00c37130(1);
    ((SP::cSPUISpace_s0106_6a40*)FUN_010666a0())->FUN_01066dd0();
}

// @ 0x00ff6380
void __cdecl FUN_00ff6380()
{
    cPlanetModel_s00b8_32d0* pm = FUN_00b3d350();
    cZooMarkerMgr* mgr = (cZooMarkerMgr*)FUN_010212a0();
    for (ResourceKey* it = mgr->mBegin; it != mgr->mEnd; ++it) {
        Vec3 pt;
        pm->GetRandomSurfacePoint(&pt);
        SP::SetZooMarker(mgr, it, (rw::math::fpu::Vector3Template<float, 0> const*)&pt, 0);
    }
}

// @ 0x00ff63e0
void __cdecl FUN_00ff63e0()
{
    FUN_00b3d350();
    cZooMarkerMgr* mgr = (cZooMarkerMgr*)FUN_010212a0();
    for (ResourceKey* it = mgr->mBegin; it != mgr->mEnd; ++it)
        FUN_01043c60((int)mgr, (int)it);
    mgr->mFlags2c &= 0xfffff7ff;
    FUN_0067dcc0()->MessagePost(0x490d429, 0, 0, 0);
    ((SimSelf*)FUN_00b3d430())->FUN_00bbf2b0(0);
}

// @ 0x00ff6450
void cSPSimPlanetHighLOD_s00ff_5d20::FUN_00ff6450(Vec3* v)
{
    m158 = 1;
    m15c = *v;
    mTimer170.Restart();
    m168 = ((cTerraformingManager*)SP::TerraformingManager())->FUN_00bbc670(0);
    m198 = 0.0f;
    m194 = 0.0f;
    m190 = 0.0f;
    void* y = ((SP::cSPOLDPaletteItemUIDragAndBuy*)SP::GetActivePlanet())->GetPaletteItem();
    if (y != 0)
        ((CS*)y)->FUN_00c7e2f0(0);
    cMissionList* list = ((cMissionList*)((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->GetMissionList());
    for (void** it = list->mBegin; it != list->mEnd; ++it) {
        cSPMission* m = (cSPMission*)*it;
        if (((SP::cSPMission*)m)->GetMissionID() == 0x311cc10f) {
            if ((void*)((SP::cSPMission*)m)->GetTargetPlanet() == (void*)SP::GetActivePlanet())
                m->FUN_00c485e0();
        }
    }
}

// @ 0x00ff6520
void cSPSimPlanetHighLOD_s00ff_5d20::FUN_00ff6520(void* obj, f32 x)
{
    void* p = obj ? (void*)((char*)obj + 0x508) : 0;
    mp1b0->FUN_00ebdc20(p, x);
}

// eastl::promote_heap
static inline void promote_heap_00ff6570(int* first, int topPosition, int position, int value)
{
    for (int parentPosition = (position - 1) >> 1; (position > topPosition) && (*(first + parentPosition) < value); parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
// @ 0x00ff6570
__declspec(noinline) void __cdecl FUN_00ff6570(int* first, int topPosition, int heapSize, int position, int value)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (*(first + childPosition) < *(first + (childPosition - 1)))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap_00ff6570(first, topPosition, position, value);
}

static inline rw::math::fpu::Matrix33Template<float, 0> RotationOf(void* orientation)
{
    rw::math::fpu::Matrix33Template<float, 0> rotation;
    Matrix3FromQuaternion(&rotation, orientation);
    return rotation;
}
// The effect a reference holds, read once for the call.
static inline cVisualEffect* Effect(cVisualEffect*& effect) { return effect; }
static __forceinline void ReleaseEffect(cVisualEffect*& effect)
{
    if (effect) {
        cVisualEffect* const old = effect;
        effect = 0;
        old->v04();
    }
}
// @ 0x00ff65f0
void cSPSimPlanetHighLOD_s00ff_5d20::StartUFOCelebration(cCity* param)
{
    if (param == 0)
        return;
    cCity* old = mpCity;
    if (param != old) {
        ((RefObj*)param)->v00();
        mpCity = param;
        if (old)
            ((RefObj*)old)->v04();
    }
    if (mp18) {
        mp18->v0c((void*)1);
        ReleaseEffect(mp18);
    }
    if (mp1c) {
        mp1c->v0c((void*)1);
        ReleaseEffect(mp1c);
    }
    void* home = FUN_01021370();
    cPlayerInventory* inv = 0;
    if (FUN_010212a0() == home)
        inv = ((cPlayerInventory*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory());
    cCityHall* hall = mpCity->GetCityHall();
    if (inv != 0 && hall != 0) {
        cHallSub* sub = &hall->mSub;
        cHallBounds* bounds = &((cHallModelInfo*)sub->vac())->mBounds;
        f32 f = sub->v34() * bounds->mRadius;
        cSPVector3 tmp;
        const cSPVector3* const up = (const cSPVector3*)Normalize3((Vec3*)&tmp, sub->v2c());
        cSPVector3 offset;
        offset.x = up->x * f;
        offset.y = up->y * f;
        offset.z = up->z * f;
        cSPVector3 position = offset + *(const cSPVector3*)sub->v2c();
        inv->FUN_00c3aa40((Vec3*)&position, sub->v30());
        ((UFO*)inv)->func3daa0(sqrtf(position.x * position.x + position.y * position.y + position.z * position.z) + g_f1486110);
    }
    cEffectsManager* em = FUN_0067ddd0();
    ReleaseEffect(mp18);
    if (em->v2c(0x60713c20, 0, &mp18)) {
        cCityHall* hall2 = param->GetCityHall();
        if (hall2 != 0) {
            XformMsg m1;
            cHallSub* sub = &hall2->mSub;
            m1.SetTranslation(*(const cSPVector3*)sub->v2c());
            m1.SetRotation(RotationOf(sub->v30()));
            const f32 intensity = 1.0f;
            cHallSub* ufo = (cHallSub*)&inv->m34;
            Effect(mp18)->v40(9, ufo->v2c(), 1);
            mp18->v44(10, &intensity, 1);
            mp18->v18(&m1);
            mp18->v08(0);
            cCivilization* civ = ((cCivilization*)((SP::cCity*)param)->GetCivilization());
            if (civ != 0) {
                cGovernment* gov = ((cGovernment*)((CObjBef8e0_s00be_f8e0*)civ)->AsReference());
                if (gov != 0)
                    gov->FUN_01062e60(1);
            }
            cEffectsManager* em2 = FUN_0067ddd0();
            ReleaseEffect(mp1c);
            if (em2->v2c(0x5dd13c64, 0, &mp1c)) {
                XformMsg m2;
                m2.SetTranslation(*(const cSPVector3*)ufo->v2c());
                m2.SetRotation(RotationOf(sub->v30()));
                mp1c->v18(&m2);
                mp1c->v08(0);
            }
        }
    }
}

// @ 0x00ff69c0
__declspec(noinline) void __cdecl FUN_00ff69c0(u32* begin, u32* end)
{
    int count = (int)(end - begin);
    if (count >= 2) {
        int i = ((count - 2) >> 1) + 1;
        do {
            --i;
            FUN_00ff6570((int*)begin, i, count, i, (int)begin[i]);
        } while (i != 0);
    }
}

// @ 0x00ff6a00
__declspec(noinline) void __cdecl FUN_00ff6a00(u32* begin, u32* end)
{
    for (; (int)(end - begin) > 1; --end) {
        u32* p = end - 1;
        u32 v = *p;
        *p = *begin;
        FUN_00ff6570((int*)begin, 0, (int)(end - begin) - 1, 0, (int)v);
    }
}

// @ 0x00ff6a50
void cPlanetSimHost::LoadCivilization(cCivData* civ, cPlanetSimHost* host)
{
    struct SpeciesNameString {
        char16* mpBegin;
        char16* mpEnd;
        char16* mpCapacity;
        uint32_t mAllocator;
        __forceinline SpeciesNameString() : mpBegin((char16*)gEmptyString16), mpEnd((char16*)gEmptyString16), mpCapacity((char16*)gEmptyString16 + 1) { }
        __forceinline ~SpeciesNameString() {
            if ((mpCapacity - mpBegin) > 1 && mpBegin)
                operator delete[](mpBegin);
        }
    };
    struct CityNameString {
        char16* mpBegin;
        char16* mpEnd;
        char16* mpCapacity;
        uint32_t mAllocator;
        __forceinline CityNameString() : mpBegin((char16*)gEmptyString16), mpEnd((char16*)gEmptyString16), mpCapacity((char16*)gEmptyString16 + 1) { }
        __forceinline ~CityNameString() {
            const int bytes = ((char*)mpCapacity - (char*)mpBegin) & ~1;
            if (bytes > 2 && mpBegin) {
                if (bytes & 0x100)
                    operator delete[](mpBegin);
                else if (bytes & 0x200)
                    operator delete[](mpBegin);
                else
                    operator delete[](mpBegin);
            }
        }
        __forceinline const char16* c_str() const { return mpBegin; }
        __forceinline void operator=(const string16& x) {
            if ((const CityNameString*)&x != this)
                ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)x.mpBegin, (wchar_t const*)x.mpEnd);
        }
        __forceinline void operator=(const char16* p) {
            ((eastl::basic_string<wchar_t, eastl::allocator>*)this)->assign((wchar_t const*)p, (wchar_t const*)(p + string16::CharStrlen(p)));
        }
    };

    cGameNounManager_s00ff_6a50* nounManager = (cGameNounManager_s00ff_6a50*)SP::NounManager();
    int politicalID = civ->GetPoliticalID();
    int playerID = SP::GetPlayerEmpireID();
    if (nounManager == 0)
        return;

    cPlanet* planet = (cPlanet*)SP::GetActivePlanet();
    cTribeInfo* tribe = ((cTribeInfo*)((CPlanet*)planet)->FUN_00c71e30());
    cCivilization_s00ff_6a50* civilization = ((cCivilization_s00ff_6a50*)((SP::cGameNounManager*)nounManager)->GetCivilizationById(politicalID));
    if (civilization == 0) {
        cGameData* obj = nounManager->CreateNoun(0x18c816a);
        civilization = obj ? (cCivilization_s00ff_6a50*)obj->Cast(0x901f1362) : 0;
        ((cCivilization_s00bf_78d0*)civilization)->FUN_00bf8170(politicalID, politicalID == playerID, ((SP::cCivData*)civ)->GetColorID(), 0);
        if (tribe)
            civilization->mField40 = tribe->mID;
        SpeciesNameString name;
        ((SP::cSpeciesProfile*)planet->GetSpecies())->GetUiName((*(eastl::basic_string<wchar_t, eastl::allocator>*)&(name)));
        ((::cColorSet*)&civilization->mName)->LoadNames((wstr*)&(name));
        ((CStub*)civilization)->FUN_00befd80(((cCivData_s00fd_9410*)civ)->GetWealth(), 0);
    }
    if (civilization == 0)
        return;

    uint32_t instance = civ->mModelKeys.mpBegin->mInstance;
    if (instance != 0 && instance != 0xffffffff)
        civ->LoadModelKeys(&civilization->mModelKeys);
    else
        civ->DefaultModelKeys(&civilization->mModelKeys);

    int starPlayerID = ((C_00885c90*)SP::StarManager())->Get();
    if (civ->GetPoliticalID() == starPlayerID)
        ((::cCivilization_s00be_f8f0*)civilization)->SetColor((*(V3_ const*)(&kPlayerColorKey)));
    else
        ((::cCivilization_s00be_f8f0*)civilization)->SetColor((*(V3_ const*)(GetColorKey(((SP::cCivData*)civ)->GetColorID()))));
    ((::ICivilization_s00be_bdd0*)civilization)->Fn_00bebdd0((*(V3_ const*)(&host->mTribeData)));
    SP::GetActivePlanet();

    for (int i = 0, cityCount = (int)civ->GetCities().size(); i < cityCount; i++) {
        cCityData* data = civ->GetCities().mpBegin[i];
        const Vector3& pos = data->GetPosition();
        if (pos != *(const Vector3*)g_defaultVector) {
            CityNameString cityName;
            const string16& storedName = data->GetName();
            if (storedName.mpBegin != storedName.mpEnd)
                cityName = data->GetName();
            else
                cityName = ((cLocaleManager*)SP::NameGenerator())->GetText(0x58f4c251).c_str();

            cCity_s00ff_6a50* city = CreateCity(&pos, cityName.c_str());
            city->mOwner.SetOwner(data->GetBuildingLinks());
            city->mField2E8 = data->mFieldBC;
            city->mField2EC = data->mFieldC0;
            city->SetPoliticalID(politicalID);
            ((::cCity_s00bd_81d0*)city)->SetCityData((int)(data));
            city->mSpiceProduction = data->mSpiceProduction;
            ((City*)city)->F73d0(data->mSize, 0);
            ((::Sim*)city)->FUN_00bd7d10((int)((SP::cCityData*)data)->GetCaptureID(), ((cBuilding_s00b7_e0a0*)data)->GetValue());
            ((cCommunityEditor*)civilization)->ReduceCitiesOnPlanet((cCity_s00bf_4170*)city);

            if (data->mBuildings.mpBegin == data->mBuildings.mpEnd) {
                int a = 0, b = 0, c = 0, d = 0, e = 0;
                int cityMax = city->GetMaxSize();
                int dataMax = data->GetMaxSize();
                ((RWSystem_s0098_79d0*)data)->AddPlugin(min_ref(cityMax, dataMax));
                FUN_00ff5330(data->GetMaxSize(), &a, &b, &c, &d, &e);
                int turrets = FUN_00ff53f0(data->GetMaxSize());
                city->Layout(&pos, civilization->mWealth, turrets, d + c + b, politicalID == playerID, e,
                             data->mLayout, 0, 0, 1);
                data->RestoreWalls(city, planet->mType);
            } else {
                city->mSpatial.SetPosition(((cPlanetModel_s00ff_6a50*)SP::PlanetModel())->DirectionToSurfacePosition(pos));
                city->mSpatial.SetOrientation(data->GetOrientation());
                city->Initialize(data->mLayout, 0, 0, 1);
                city->GetState()->mbRestored = true;
                city->SetIsPlayer(politicalID == playerID);
                int cityMax = city->GetMaxSize();
                data->RestoreCityWalls(cityMax, planet->mType);
                ((cAgentAction*)city)->IncrementCounterBy(0);
                city->GetCityHall()->SetCity(city);

                for (unsigned int j = 0; j < data->mBuildings.size(); j++) {
                    cBuildingData* bd = data->mBuildings.mpBegin + j;
                    uint32_t classId = bd->mClassId;
                    if (classId == 0x18ea1eb) {
                        cBuilding* hall = city->GetCityHall();
                        hall->mSpatial.SetPosition(bd->mPosition);
                        hall->mSpatial.SetOrientation(bd->mOrientation);
                        hall->mSpatial.SetModelKey(civ->GetResourceKey(bd));
                        ((SP::cCombatant*)&hall->mCombatant)->SetHealthPoints(bd->mHealthPoints);
                        ((cCombatant_s00bf_c460*)&hall->mCombatant)->SetDamageState(bd->mDamageState);
                        ((cSpatialObject*)hall)->bcc6e0(bd->mConnected);
                        hall->mEffectiveness = bd->mEffectiveness;
                        ((cTribeTool*)hall)->bcc760(bd->mFreezeCount);
                    } else {
                        cBuilding* building = (cBuilding*)SP::NounManager()->CreateNoun((EA::COM::ClassId)classId);
                        if (building) {
                            building->SetCity(city);
                            building->mSpatial.SetPosition(bd->mPosition);
                            building->mSpatial.SetOrientation(bd->mOrientation);
                            building->mSpatial.SetModelKey(civ->GetResourceKey(bd));
                            ((SP::cCombatant*)&building->mCombatant)->SetHealthPoints(bd->mHealthPoints);
                            ((cCombatant_s00bf_c460*)&building->mCombatant)->SetDamageState(bd->mDamageState);
                            ((cSpatialObject*)building)->bcc6e0(bd->mConnected);
                            ((cOwnerT*)building)->SetFlag(bd->mbUnk25);
                            building->mEffectiveness = bd->mEffectiveness;
                            ((cTribeTool*)building)->bcc760(bd->mFreezeCount);
                            ((cSPPlanetNoun*)city)->PushVec340(building, 1);
                            cBuildingNet* net = city->GetGrid()->GetNet(building->mSpatial.GetModelID());
                            if (net)
                                ((SP::cActionCircle_s00af_9aa0::tSlot*)net)->Reserve((SP::cGameData_s00af_9aa0*)building);
                            if (bd->mDamageState == 2)
                                ((SP::cSPTimer*)&building->mTimer)->Restart();
                        }
                    }
                }

                for (unsigned int j = 0; j < data->mOrnaments.size(); j++) {
                    cOrnamentData* od = data->mOrnaments.mpBegin + j;
                    cOrnament* ornament = (cOrnament*)SP::NounManager()->CreateNoun((EA::COM::ClassId)od->mClassId);
                    if (ornament) {
                        ((::SimOrnament*)ornament)->SetStyleModel(0x2ae5ba7, (void*)civ->GetPoliticalID(), od->mModelKey.mInstance);
                        ornament->mSpatial.SetPosition(od->mPosition);
                        ornament->mSpatial.SetOrientation(od->mOrientation);
                        ((cSPPlanetNoun*)city)->PushVec308(ornament);
                    }
                }

                ((CStub*)city)->FUN_00bdbbb0();
                uint8_t turrets = data->GetTurretLocations();
                for (int t = 0; t < 8; t++) {
                    if (turrets & (1 << t))
                        ((cAgentAction*)city)->FaceSlot(t);
                }
            }

            ((S*)city->GetState())->FUN_00becd70(1);
            ((ILaneObject*)((ILaneObject*)city))->UpdateZone(0);
            cSimMessage* msg = new ("Simulator", 0, 0, 0, 0) cSimMessage();
            msg->mpData0 = city;
            SP::MessageServer()->MessagePost(0x56e50f1, (EA::Messaging::IMessageRC*)msg, 0, 0);
        }
    }

    const sp_vector<cVehicleData*>& vehicles = civ->GetVehicles();
    for (int i = 0, vehicleCount = (int)(vehicles.mpEnd - vehicles.mpBegin); i < vehicleCount; i++) {
        cVehicleData* vd = vehicles.mpBegin[i];
        Vector3 pos = vd->GetPosition();
        if (pos == *(const Vector3*)g_defaultVector) {
            cSimMessage* msg = new ("Simulator", 0, 0, 0, 0) cSimMessage();
            msg->mpData0 = civilization->GetCities()->mpBegin[0];
            msg->mpData1 = vd;
            msg->mpData2 = civ;
            SP::MessageServer()->MessagePost(0x5416d55, (EA::Messaging::IMessageRC*)msg, 0, 0);
        } else {
            cVehicle* vehicle = object_cast<cVehicle>(nounManager->CreateNoun(0x18c6de8), 0x137e8e0);
            if (vehicle)
                vehicle->AddRef();
            ((FeedbackSink*)civilization)->AddPair(vehicle);
            uint32_t modelType = 0xffffffff;
            switch (((int)((::cSPUILayeredObject*)vd)->GetWindow())) {
            case 0: modelType = 0xbc1041e6; break;
            case 1: modelType = 0xc15695da; break;
            case 2: modelType = 0x2090a11b; break;
            }
            vehicle->Init(((int)((::cSPUILayeredObject*)vd)->GetWindow()), ((C_007f54d0*)vd)->Get(), civilization->GetModelTypeKey(modelType));
            ((::cVehicle_s00a1_10b0*)vehicle)->SetVehicleData((int)(vd));
            ((::cVehicle_s00c9_eae0*)vehicle)->SetCivData((int)(civ));
            vehicle->mSpatial.SetPosition(pos);
            if (((::VPlanet*)planet)->FUN_00c70e00() == 5)
                vehicle->SetJustEyeCandy(true);
            // cInteractionAgent is a base of the vehicle at +5d0 in retail (SP/cVehicle.h lays it out at +4f8).
            struct VehicleHead { uint32_t pad00[0x5d0 / 4]; };
            struct InteractionAgent { uint32_t mVtable; };
            struct VehicleWithAgent : VehicleHead, InteractionAgent { };
            ((IBehaviorManager*)SP::BehaviorManager())->Register((uint32_t*)&static_cast<InteractionAgent&>(*(VehicleWithAgent*)vehicle));
            vehicle->Release();
        }
    }
}

// @ 0x00ff74f0
void cSPSimPlanetHighLOD_s00ff_6a50::Func_00ff74f0()
{
    ((cSPSimPlanetHighLOD_s00ff_5d20*)this)->StartUFOCelebration((cCity*)(((cGameNounManager_s00b2_5c30*)NounManager_s00ff_6a50())->FUN_00b25c30()));
    GetTriggerMgr()->setModal(true);
    ((SP::cSPUISpace_s0106_6a40*)FUN_010666a0())->FUN_01066d60();
}

// ---- stand-ins for the simulator feedback pool (slice s00ff7530), byte-exact ----
struct RefObj_s00ff80b0 {
    virtual void v00();      // +0x00 AddRef
    virtual void v04();      // +0x04 Release
    virtual void v08();      // +0x08
    virtual void* v0c(int);  // +0x0c
};
struct AutoRef_s00ff80b0 {
    RefObj_s00ff80b0* mpObj;                                   // +0x00
    AutoRef_s00ff80b0() : mpObj(0) {}
    AutoRef_s00ff80b0(const AutoRef_s00ff80b0& other) : mpObj(other.mpObj) { if (mpObj) mpObj->v00(); }
    ~AutoRef_s00ff80b0() { if (mpObj) mpObj->v04(); }
    void Release() { if (mpObj) mpObj->v04(); }
};
struct SimListNode_s00ff80b0 {
    SimListNode_s00ff80b0* mpNext;                             // +0x00
    SimListNode_s00ff80b0* mpPrev;                             // +0x04
};
struct SimPoolPayload_s00ff80b0 {
    AutoRef_s00ff80b0 mEvent;                                  // +0x00
    float   mF04;                                              // +0x04
    float   mF08;                                              // +0x08
    float   mF0c;                                              // +0x0c
};
struct SimPoolNode_s00ff80b0 : SimListNode_s00ff80b0 {
    SimPoolPayload_s00ff80b0 mData;                            // +0x08
};
struct FixedPoolBase_s00ff80b0 {
    void* mpHead;                                              // +0x00
    void* mpUnk04;                                             // +0x04
};
struct SimPool34_s00ff80b0 {
    SimListNode_s00ff80b0       mHead;                         // +0x00
    FixedPoolBase_s00ff80b0     mPool;                         // +0x08
    SimPoolNode_s00ff80b0*      mpPoolBegin;                   // +0x10
    SimPoolNode_s00ff80b0*      mpPoolEnd;                     // +0x14
    unsigned                    mNodeSize;                     // +0x18
    void Destroy();                                            // 0x00ff80b0
    void PopFront();                                           // 0x00ff8210
};
static inline void SimDeallocate_s00ff80b0(void* p) { operator delete[](p); }                 // 0x00f47380

// @ 0x00ff80b0
__forceinline void SimPool34::Destroy() { ((SimPool34_s00ff80b0*)this)->Destroy(); }
__forceinline void SimPool34::PopFront() { ((SimPool34_s00ff80b0*)this)->PopFront(); }
namespace SP { __forceinline void ListHead::FUN_00ff80b0() { ((SimPool34_s00ff80b0*)this)->Destroy(); } }
__declspec(noinline) void SimPool34_s00ff80b0::Destroy()
{
    SimPoolNode_s00ff80b0* node = static_cast<SimPoolNode_s00ff80b0*>(mHead.mpNext);
    while (node != &mHead) {
        SimPoolNode_s00ff80b0* current = node;
        node = static_cast<SimPoolNode_s00ff80b0*>(node->mpNext);
        if (current->mData.mEvent.mpObj != 0)
            current->mData.mEvent.mpObj->v04();
        if (current >= mpPoolBegin && current < mpPoolEnd) {
            current->mpNext = (SimPoolNode_s00ff80b0*)mPool.mpHead;
            mPool.mpHead = current;
        } else {
            SimDeallocate_s00ff80b0(current);
        }
    }
}

// @ 0x00ff8100  (lifted from retail by vs2005-cpp lift2il; byte-exact)
struct il2c_vc0_s00ff8100 { virtual void s0(); };
extern "C" char kEastlAllocFile[];                               // 0x013ebb38
// "Simulator" is g_13f09b4
// FUN_00f473a0 is operator new[]
extern "C" int __fastcall FUN_00ff8100(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1012;
    int t1013;
    int t1021;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 8));
    if (t1001 != (int)0) {
        t1004 = (int)(t1001);
        t1005 = (int)(*(int*)((char*)(t1001)));
        *(int*)((char*)((int)(self)) + 8) = (int)(t1005);
    } else {
        t1006 = (int)(*(int*)((char*)((int)(self)) + 24));
        t1009 = (int)operator new[]((unsigned int)(t1006), (char const*)((int)g_13f09b4), (int)((int)0), (unsigned int)((int)0), (char const*)((int)kEastlAllocFile), (unsigned int)((int)209));
        t1004 = (int)(t1009);
    }
    t1010 = (int)(t1004 + (int)8);
    if (t1010 != (int)0) {
        t1012 = (int)((int)(a4));
        t1013 = (int)(*(int*)((char*)(t1012)));
        *(int*)((char*)(t1010)) = (int)(t1013);
        if (t1013 != (int)0) {
            ((il2c_vc0_s00ff8100*)(t1013))->s0();
        }
        *(float*)((char*)(t1010) + 4) = (float)(*(float*)((char*)(t1012) + 4));
        *(float*)((char*)(t1010) + 8) = (float)(*(float*)((char*)(t1012) + 8));
        *(float*)((char*)(t1010) + 12) = (float)(*(float*)((char*)(t1012) + 12));
    }
    t1021 = (int)(t1004);
    return (int)(t1021);
}

// @ 0x00ff8210
__declspec(noinline) void SimPool34_s00ff80b0::PopFront()
{
    SimPoolNode_s00ff80b0* node = static_cast<SimPoolNode_s00ff80b0*>(mHead.mpNext);
    node->mpPrev->mpNext = node->mpNext;
    node->mpNext->mpPrev = node->mpPrev;
    if (node->mData.mEvent.mpObj != 0)
        node->mData.mEvent.mpObj->v04();
    if (node >= mpPoolBegin && node < mpPoolEnd) {
        node->mpNext = (SimPoolNode_s00ff80b0*)mPool.mpHead;
        mPool.mpHead = node;
    } else {
        SimDeallocate_s00ff80b0(node);
    }
}

// ---- stand-ins for the introsort helpers (slice s00ff7530), byte-exact ----
static inline void SimAdjustHeap_s00ff8260(int* first, int top, int len, int hole, int value) { FUN_00ff6570(first, top, len, hole, value); }  // 0x00ff6570
static inline void SimMakeHeap_s00ff8260(int* first, int* last) { FUN_00ff69c0((unsigned int*)first, (unsigned int*)last); }                               // 0x00ff69c0
static inline void SimSortHeap_s00ff8260(int* first, int* last) { FUN_00ff6a00((unsigned int*)first, (unsigned int*)last); }                               // 0x00ff6a00
int* SimPartition_s00ff8260(int* first, int* last, int pivot);                            // 0x00ff8170
void SimPartialSort_s00ff8260(int* first, int* middle, int* last);                        // 0x00ff81b0

// @ 0x00ff8170
int* SimPartition_s00ff8260(int* first, int* last, int pivot)
{
    for (;;) {
        const int value = *first;
        if (value < pivot) {
            ++first;
            continue;
        }
        --last;
        while (pivot < *last)
            --last;
        if (first >= last)
            return first;
        *first = *last;
        *last = value;
        ++first;
    }
}

// @ 0x00ff81b0
void SimPartialSort_s00ff8260(int* first, int* middle, int* last)
{
    SimMakeHeap_s00ff8260(first, middle);
    for (int* it = middle; it < last; ++it) {
        const int value = *it;
        if (value < *first) {
            *it = *first;
            SimAdjustHeap_s00ff8260(first, 0, (int)(middle - first), 0, value);
        }
    }
    SimSortHeap_s00ff8260(first, middle);
}

// Median of three iterators (inlined in the original).
__forceinline int* SimMedian_s00ff8260(int* a, int* b, int* c)
{
    if (*a < *b) {
        if (*b < *c)
            return b;
        else if (*a < *c)
            return c;
        else
            return a;
    } else if (*a < *c) {
        return a;
    } else if (*b < *c) {
        return c;
    } else {
        return b;
    }
}

// @ 0x00ff8260
__declspec(noinline) void SimQuickSortImpl_s00ff8260(int* first, int* last, int depth)
{
    while ((((int)last - (int)first) & ~3) > 0x70 && depth > 0) {
        int* pivot = SimMedian_s00ff8260(first, first + (last - first) / 2, last - 1);
        int* cut = SimPartition_s00ff8260(first, last, *pivot);
        --depth;
        SimQuickSortImpl_s00ff8260(cut, last, depth);
        last = cut;
    }
    if (depth == 0)
        SimPartialSort_s00ff8260(first, last, last);
}

// ---- stand-ins for RemovePortalEffect (slice s00ff7530) ----
struct RefObj_s00ff8300 {
    virtual void v00();
    virtual void v04();
    virtual void v08(int);
    virtual void* v0c(int);
    virtual void v10();
    virtual void v14();
    virtual void v18(const void*);
    virtual void v1c();
    virtual void v20(const void*);
};
struct AutoRef_s00ff8300 {
    RefObj_s00ff8300* mpObj;                                   // +0x00
    AutoRef_s00ff8300() : mpObj(0) {}
    ~AutoRef_s00ff8300() { if (mpObj) mpObj->v04(); }
    RefObj_s00ff8300** AsPPTypeParam() {
        if (mpObj) {
            RefObj_s00ff8300* pTemp = mpObj;
            mpObj = 0;
            pTemp->v04();
        }
        return &mpObj;
    }
};
struct SimRBNodeBase_s00ff8300 {
    SimRBNodeBase_s00ff8300* mpNodeRight;                      // +0x00
    SimRBNodeBase_s00ff8300* mpNodeLeft;                       // +0x04
    SimRBNodeBase_s00ff8300* mpNodeParent;                     // +0x08
    unsigned char  mColor;                                     // +0x0c
    unsigned char  mPad0d[3];
};
struct SimFBValue_s00ff8300 {
    unsigned mKey;                                             // node +0x10
    AutoRef_s00ff8300 mValue;                                  // node +0x14
};
struct SimFBNode_s00ff8300 : SimRBNodeBase_s00ff8300 {
    SimFBValue_s00ff8300 mValue;
};
static inline SimRBNodeBase_s00ff8300* RBTreeIncrement_s00ff8300(SimRBNodeBase_s00ff8300* pNode) { return (SimRBNodeBase_s00ff8300*)RBTreeIncrement((RBNode*)pNode); }  // 0x00921580
struct SimFBIterator_s00ff8300 {
    SimFBNode_s00ff8300* mpNode;
    SimFBIterator_s00ff8300() {}
    SimFBIterator_s00ff8300(SimFBNode_s00ff8300* p) : mpNode(p) {}
    SimFBIterator_s00ff8300(const SimFBIterator_s00ff8300& x) : mpNode(x.mpNode) {}
    SimFBIterator_s00ff8300& operator++() { mpNode = (SimFBNode_s00ff8300*)RBTreeIncrement_s00ff8300(mpNode); return *this; }
};
struct SimFBTree_s00ff8300 {
    unsigned char  mCompare;                                   // +0x00
    unsigned char  mPad01[3];
    SimRBNodeBase_s00ff8300 mAnchor;                           // +0x04
    unsigned mnSize;                                           // +0x14
    SimFBIterator_s00ff8300 end() { return SimFBIterator_s00ff8300((SimFBNode_s00ff8300*)&mAnchor); }
    __declspec(noalias) SimFBIterator_s00ff8300 find(const unsigned& key);  // 0x00e5c780
    __forceinline void erase(SimFBIterator_s00ff8300 position);
};
void __cdecl RBTreeErase_s00ff8300(SimRBNodeBase_s00ff8300* pNode, SimRBNodeBase_s00ff8300* pAnchor); // 0x00921880
static inline void SimDeallocate_s00ff8300(void* p) { operator delete[](p); }                 // 0x00f47380
__forceinline void SimFBTree_s00ff8300::erase(SimFBIterator_s00ff8300 position) {
    SimFBNode_s00ff8300* pErase = position.mpNode;
    --mnSize;
    ++position;
    RBTreeErase_s00ff8300(pErase, &mAnchor);
    pErase->~SimFBNode_s00ff8300();
    SimDeallocate_s00ff8300(pErase);
}
static inline uint32_t FNVHash_s00ff8300(const char* s, uint32_t seed, int lowerCase) { return EA::Hash::FNV1_String8(s, seed, lowerCase); }  // 0x00932e80
struct Matrix3_s00ff8300 { float m[9]; void Assign(const float* src); };         // 0x0041cb40
struct XformMsg_s00ff8300 {
    uint16_t mFlags;                                           // +0x00
    uint16_t mCount;                                           // +0x02
    cSPVector3 mPos;                                           // +0x04
    float    mScale;                                           // +0x10
    Matrix3_s00ff8300 mRot;                                    // +0x14
    __forceinline XformMsg_s00ff8300();
};
extern const Matrix3_s00ff8300 gIdentityRotation;     // 0x016db9d8
extern const cSPVector3 gDefaultTranslation;                // 0x016db9fc
__forceinline XformMsg_s00ff8300::XformMsg_s00ff8300()
    : mFlags(0), mCount(0), mPos(gDefaultTranslation), mScale(1.0f)
{
    mRot.Assign(gIdentityRotation.m);
}
struct EffectManager_s00ff8300 {
    virtual void e00(); virtual void e04(); virtual void e08(); virtual void e0c();
    virtual void e10(); virtual void e14(); virtual void e18(); virtual void e1c();
    virtual void e20(); virtual void e24(); virtual void e28();
    virtual bool CreateEffect(uint32_t hash, int flags, RefObj_s00ff8300** out);  // +0x2c
};
static inline EffectManager_s00ff8300* EffectsManager_s00ff8300() { return (EffectManager_s00ff8300*)SP::EffectsManager(); }          // 0x0067ddd0
static inline uint32_t HashName_s00ff8300(const char* name) { return FNVHash_s00ff8300(name, 0x811c9dc5, 1); }
struct cSPSimPlanetHighLOD_s00ff8300 {
    uint32_t mPad000[0x1c0 / 4];
    SimFBTree_s00ff8300 mFeedbackEvents;                       // +0x1c0
    void RemovePortalEffect(uint32_t key);                     // 0x00ff8300
};

// Removes the feedback event and, when it owns the rally-portal effect, clears that effect
// through the effects manager before unlinking the tree node.
// @ 0x00ff8300
void cSPSimPlanetHighLOD_s00ff8300::RemovePortalEffect(uint32_t key)
{
    SimFBIterator_s00ff8300 it = mFeedbackEvents.find(key);
    if (it.mpNode != mFeedbackEvents.end().mpNode) {
        RefObj_s00ff8300* pEvent = it.mpNode->mValue.mValue.mpObj;
        pEvent->v0c(0);
        AutoRef_s00ff8300 fx;
        if (EffectsManager_s00ff8300()->CreateEffect(HashName_s00ff8300("SG_ufo_raider_rally_portal"), 0, fx.AsPPTypeParam())) {
            XformMsg_s00ff8300 xform;
            pEvent->v20(&xform);
            fx.mpObj->v18(&xform);
            fx.mpObj->v08(0);
        }
        mFeedbackEvents.erase(it);
    }
}


struct FixedNodeAlloc00ff {
    void* mpHead;
    void* mpReserved;
    void* mpNext;
    void* mpCapacity;
    unsigned mnNodeSize;
    void Setup(void* mem) throw() {
        mpHead = 0;
        ((::FixedPool*)this)->init((unsigned char*)mem, 0xf0, 0x18, 4, 0);
        mpNext = mem;
        mpCapacity = (char*)mem + 0xf0;
        mnNodeSize = 0x18;
    }
    __forceinline FixedNodeAlloc00ff(void* mem) throw() { Setup(mem); }
    __forceinline FixedNodeAlloc00ff(const FixedNodeAlloc00ff& x) throw() { Setup(x.mpHead); }
};
struct ListNodeBase00ff { void* mpNext; void* mpPrev; };
struct FixedListBase00ff {
    ListNodeBase00ff mNode;
    FixedNodeAlloc00ff mAllocator;
    __forceinline FixedListBase00ff(const FixedNodeAlloc00ff& a) throw() : mNode(), mAllocator(a) { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
};
// @ 0x00ff8460
PooledRegion* PooledRegion::FUN_00ff8460()
{
    __assume(this != 0);
    new (this) FixedListBase00ff(FixedNodeAlloc00ff(mNodes));
    return this;
}

// eastl::Internal::Log2 (EASTL sort.h): the bit count that sets the introsort depth
static int Log2(int n)
{
    int i;
    for (i = 0; n; ++i)
        n >>= 1;
    return i - 1;
}

// @ 0x00ff84f0
void FUN_00ff84f0(int first, int last)
{
    if (first == last)
        return;
    int n = (last - first) >> 2;
    quick_sort_impl(first, last, 2 * Log2((last - first) >> 2));
    if (n > 28) {
        FUN_00ff5ba0((int*)first, (int*)(first + 0x70));
        FUN_00ff5be0((int*)(first + 0x70), (int*)last);
    } else {
        FUN_00ff5ba0((int*)first, (int*)last);
    }
}

struct ToolPoint {
    float x, y, z;
    ToolPoint() {}
    ToolPoint(float px, float py, float pz) { x = px; y = py; z = pz; }
};
struct S28 {                            // a tool that a planet's record remembers
    int       mToolID;                  // +0x00
    ToolPoint mPosition;                // +0x04
    short     mWord10;                  // +0x10
    char      mByte12;
    float     mHealth;                  // +0x14
    int       m18;                      // +0x18
    int       m1c[3];                   // +0x1c
    bool      m28;                      // +0x28
    S28() { m1c[0] = 0; m1c[1] = 0; m1c[2] = 0; m28 = true; m18 = 0; }
    void* FUN_00ac9200(S28* from);                              // 0x00ac9200, the copy constructor
};
struct VO { void FUN_00acb810(unsigned char* pos, unsigned char* val); };       // 0x00acb810, vector::DoInsertValue
struct ToolList {
    S28* mpBegin; S28* mpEnd; S28* mpCapacity;
    __forceinline void push_back(const S28& tool)
    {
        if (mpEnd < mpCapacity) {
            S28* const end = mpEnd++;
            if (end)
                end->FUN_00ac9200((S28*)&tool);
        } else {
            ((VO*)this)->FUN_00acb810((unsigned char*)mpEnd, (unsigned char*)&tool);
        }
    }
};
struct PropertyListObject { virtual int AddRef(); virtual int Release(); };
struct PropertyListRef {
    PropertyListObject* p;
    PropertyListRef() : p(0) {}
    ~PropertyListRef() { if (p) p->Release(); }
    __forceinline PropertyListRef* AsOut() { if (p) { PropertyListObject* const old = p; p = 0; old->Release(); } return this; }
};
struct PropertySource { virtual void p00(); virtual void p01(); virtual void p02(); virtual void p03(); virtual void p04(); virtual void p05(); virtual void p06(); virtual void p07(); virtual void p08(); virtual void p09(); virtual void p10(); virtual bool GetPropertyList(unsigned instance, unsigned group, PropertyListRef* out); };   // +0x2c
struct ToolSpatial {                    // SP::cSpatialObject
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void SetPosition(const ToolPoint& position);  // +0x38
    virtual void SetOrientation(const cSPQuaternion& rotation);   // +0x3c
};
struct ToolBase { virtual void t00(); virtual void t04(); virtual void t08(); virtual void* Cast(unsigned type); char pad4[0x34 - 4]; };   // Cast is +0x0c
struct ToolObject : ToolBase, ToolSpatial {
    char  pad38[0x224 - 0x38];
    int   m224;                         // +0x224
    char  pad228[0x508 - 0x228];
    SP::cCombatant* Combatant() { return (SP::cCombatant*)((char*)this + 0x508); }
};
struct T_00b1ed80 { void FUN_00c74a30(void* v); };              // 0x00c74a30
struct CCityGrow_s00c7_4860 { void FUN_00c74860(int a0); };     // 0x00c74860
struct cPlanetModel_s00b8_d190 { bool FUN_00b8e040(unsigned id); };   // 0x00b8e040
extern unsigned k_placeembassy;                                 // 0x016db738
extern const ToolPoint kToolUp;                                 // 0x016dba08
namespace SP { cSPQuaternion QuaternionFromDirections(const RwVector3& from, const RwVector3& to); }   // 0x00698180
struct cStarRecordRefView;
namespace SP { struct cPlayer_s00c7_a1f0 { void FUN_00c7ae80(cStarRecordRefView* star); }; }   // 0x00c7ae80
typedef cSPQuaternion (__cdecl* RotationBetween)(const ToolPoint& from, const ToolPoint& to);
static __forceinline ToolPoint Scaled(const ToolPoint& v, float s)
{
    ToolPoint r;
    r.x = v.x;
    r.y = v.y;
    r.z = v.z;
    r.x *= s;
    r.y *= s;
    r.z *= s;
    return r;
}
static __forceinline ToolPoint ToolDirection(const ToolPoint& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z)); }
// @ 0x00ff8560
extern "C" __declspec(noinline) void FUN_00ff8560(int toolID, float* where, float health) throw(...)
{
    const ToolPoint& position = *(const ToolPoint*)where;
    cPlanetRecordObj* const record = FUN_01021260()->mpRecord;
    if (!((cPlanetModel_s00b8_d190*)record)->FUN_00b8e040(toolID)) {
        S28 tool;
        tool.mPosition = position;
        tool.mToolID = toolID;
        tool.mHealth = health;
        ((ToolList*)((char*)record + 0x134))->push_back(tool);
    }
    PropertyListRef list;
    ((PropertySource*)SP_PropertyManager())->GetPropertyList(toolID, 0x30608f0b, list.AsOut());
    unsigned int model = 0;
    SP::GetPropertyAsKeyInstance((const SP::cPropertyList*)list.p, 0x4e3eca1, &model);
    ToolObject* object = (ToolObject*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x4e3fab5);
    object = object ? (ToolObject*)object->Cast(0x4e3faaf) : 0;
    object->SetPosition(position);
    object->SetOrientation(((RotationBetween)&SP::QuaternionFromDirections)(kToolUp, ToolDirection(position)));
    ((T_00b1ed80*)object)->FUN_00c74a30((void*)model);
    ((CCityGrow_s00c7_4860*)object)->FUN_00c74860(toolID);
    object->m224 = 0;
    object->Combatant()->SetHealthPoints(health);
    if (toolID == k_placeembassy)
        ((SP::cPlayer_s00c7_a1f0*)((SP::cTerrainEditor*)SP::NounManager())->GetCurrentTerrainSphere())->FUN_00c7ae80((cStarRecordRefView*)record);
    FUN_010421c0((MinimapSource*)object, (MinimapWin*)((MinimapHost_s0106_7e60*)FUN_010666a0())->GetPanel());
}

// @ 0x00ff8780
cSPSimPlanetHighLOD_s00ff_8460::~cSPSimPlanetHighLOD_s00ff_8460()
{
    extern char g_vtbl_01495000[];
    extern char g_vtbl_01494fdc[];
    extern char g_vtbl_013eb938[];

    *(void* volatile*)&mpVtbl0 = g_vtbl_01495000;
    *(void* volatile*)&mpVtbl8 = g_vtbl_01494fdc;

    if (RCObject* p = *(RCObject* volatile*)&mpFx28) {
        mpFx28 = 0;
        p->v08();
    }
    mSub1e4.Destroy();
    if (mpFx1dc) mpFx1dc->v04();
    struct SimTree1c0View : SimTree1c0 { void* mpNode1cc; };
    SimTree1c0View* pTree = (SimTree1c0View*)&mTree1c0;
    pTree->Destroy(pTree->mpNode1cc);
    if (mpFx1bc) mpFx1bc->v04();
    if (mpFx1b0) mpFx1b0->v08();
    if (mpArray19c && mpArray19c[-1] != 0)
        operator delete[](mpArray19c);
    mTimer170.Destroy();
    mPool34.Destroy();
    if (mpFx30) mpFx30->v04();
    if (mpFx2c) mpFx2c->v04();
    if (mpFx28) mpFx28->v08();
    if (mpFx1c) mpFx1c->v04();
    if (mpFx18) mpFx18->v04();

    mpVtbl8 = g_vtbl_013eb938;
    mpVtbl0 = g_13ec458;
}
namespace SP { void * GetActivePlanet(); }
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
namespace Ns00ae6240 { void VecT_clear_cb(void *); }
namespace Ns00ae6240 { struct IQuery0C; }
namespace Ns00ae6240 { void CollectSubsystemA(void *, Ns00ae6240::IQuery0C *); }
struct VObj;
bool CheckId(VObj *, int);
namespace SP { unsigned int GetPlayerEmpireID(); }
struct cVehicleTicker_s00dc_77d0 { cVehicleTicker_s00dc_77d0(); };
struct Big_s007cf5d0;
Big_s007cf5d0 ** __fastcall createBig(Big_s007cf5d0 **);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { class cSPEditorSpeciesManager; }
namespace SP { SP::cSPEditorSpeciesManager * GetSpeciesManagerInstance(); }
namespace EA { namespace Messaging { class Server; } }
namespace SP { EA::Messaging::Server * MessageServer(); }
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { void * CreateCityObject(rw::math::fpu::Vector3Template<float, 0> const *, void *); }
namespace SP { unsigned int GetPlayerEmpireID(); }
namespace SP { class cICheatManager; }
namespace SP { SP::cICheatManager * CheatManager(); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace SP { class cGameBehaviorManager; }
namespace SP { SP::cGameBehaviorManager * BehaviorManager(); }
namespace SP { class cSPSimTicker; }
namespace SP { SP::cSPSimTicker * SimTicker(); }
void HotSpotsShutdown();
namespace SP { class cTerrainSphere; }
namespace SP { SP::cTerrainSphere * ActiveTerrainSphere(); }

struct il2c_vc0_s00ff88c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_gm1_s00ff88c0 { void m(); };
typedef void (il2c_gm1_s00ff88c0::*il2c_gp1_s00ff88c0)();
struct il2c_vc2_s00ff88c0 {
    virtual void s0();
    virtual int s1();
};
struct C_00ff8100_s00ff88c0 { int FUN_00ff8100(unsigned int); };
// @ 0x00ff88c0
void cSPSimPlanetHighLOD_s00ff_8460::AddToList(const unsigned* pSrc, RCObject* pObj)
{
    int v_l16[4];
    int t1001 = *(int*)((char*)this + 52);
    int t1003 = (int)this + 52;
    int t1004 = 0;
    if (t1001 != t1003) {
        do {
            t1001 = *(int*)t1001;
            t1004 = t1004 + 1;
        } while (t1001 != t1003);
        if ((unsigned int)t1004 >= 10) {
            int t1007 = *(int*)t1003 + 8;
            if (t1007 != 0) {
                int t1008 = *(int*)t1007;
                if (t1008 != 0) {
                    ((il2c_vc0_s00ff88c0*)t1008)->s3(0);
                }
            }
            ((SimPool34_s00ff80b0*)t1003)->PopFront();
        }
    }
    (v_l16[0]) = 0;
    if ((int)pObj != 0) {
        (((il2c_gm1_s00ff88c0*)pObj)->*(*(il2c_gp1_s00ff88c0*)&(*(int*)*(int*)(char*)pObj)))();
        (v_l16[0]) = (int)pObj;
    }
    (v_l16[1]) = *(int*)(char*)pSrc;
    (v_l16[2]) = *(int*)((char*)pSrc + 4);
    (v_l16[3]) = *(int*)((char*)pSrc + 8);
    int t1031 = (int)((C_00ff8100_s00ff88c0*)t1003)->FUN_00ff8100((unsigned int)&v_l16);
    *(int*)t1031 = t1003;
    *(int*)((char*)t1031 + 4) = *(int*)((char*)t1003 + 4);
    int t1035 = *(int*)((char*)t1003 + 4);
    *(int*)t1035 = t1031;
    int t1036 = (v_l16[0]);
    *(int*)((char*)t1003 + 4) = t1031;
    if (t1036 != 0) {
        t1031 = (int)((il2c_vc2_s00ff88c0*)t1036)->s1();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ff8970 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00ff8970 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013f09b4[];
extern "C" unsigned char g_01494fdc[];
extern "C" unsigned char g_01495000[];
extern "C" unsigned char g_015b60e0[];
extern "C" unsigned char g_015b60e4[];
extern "C" unsigned char g_015b60e8[];
struct C_00b5b6c0_s00ff8970 { void FUN_00b5b6c0(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00ff8970
cSPSimPlanetHighLOD_s00ff_8460* __fastcall cSPSimPlanetHighLOD_ctor(cSPSimPlanetHighLOD_s00ff_8460* self)
{
    int t1034;
    int t1005 = (int)self;
    ((C_00b5b6c0_s00ff8970*)self)->FUN_00b5b6c0();
    int t1009 = 0;
    *(int*)t1005 = (int)g_01495000;
    *(int*)((char*)t1005 + 8) = (int)g_01494fdc;
    *(int*)((char*)t1005 + 16) = 1;
    *(unsigned char*)((char*)t1005 + 20) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1005 + 24) = t1009;
    *(int*)((char*)t1005 + 28) = t1009;
    *(int*)((char*)t1005 + 32) = t1009;
    *(int*)((char*)t1005 + 40) = t1009;
    *(int*)((char*)t1005 + 44) = t1009;
    _ReadWriteBarrier();
    *(int*)((char*)t1005 + 48) = t1009;
    ((PooledRegion*)(t1005 + 52))->FUN_00ff8460();
    *(unsigned char*)((char*)t1005 + 344) = (unsigned char)((unsigned char)t1009);
    *(float*)((char*)t1005 + 348) = (float)(float)(*(float*)g_015b60e0);
    *(float*)((char*)t1005 + 352) = (float)(float)(*(float*)g_015b60e4);
    *(float*)((char*)t1005 + 356) = (float)(float)(*(float*)g_015b60e8);
    ((SP::cGonzagoTimer*)(t1005 + 368))->SP::cGonzagoTimer::cGonzagoTimer();
    *(int*)((char*)t1005 + 412) = t1009;
    *(int*)((char*)t1005 + 416) = t1009;
    *(int*)((char*)t1005 + 420) = t1009;
    *(int*)((char*)t1005 + 432) = t1009;
    *(unsigned char*)((char*)t1005 + 436) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1005 + 440) = t1009;
    *(int*)((char*)t1005 + 444) = t1009;
    _ReadWriteBarrier();
    int t1021 = t1005 + 452;
    memset((void*)t1021, 0, 16);
    *(int*)t1021 = t1021;
    *(int*)((char*)t1005 + 456) = t1021;
    *(int*)((char*)t1005 + 460) = t1009;
    *(unsigned char*)((char*)t1005 + 464) = (unsigned char)((unsigned char)t1009);
    *(int*)((char*)t1005 + 468) = t1009;
    *(int*)((char*)t1005 + 476) = t1009;
    _ReadWriteBarrier();
    *(unsigned char*)((char*)t1005 + 480) = (unsigned char)((unsigned char)t1009);
    createBig((Big_s007cf5d0 **)(t1005 + 484));
    int t1027 = (int)operator new[](40, (char const *)g_013f09b4, (int)t1009, (unsigned int)t1009, (char const *)t1009, (int)t1009);
    if (t1027 != t1009) {
        t1034 = ((int)((cColonySimulator*)t1027)->ctor());
    } else {
        t1034 = 0;
    }
    int t1035 = *(int*)((char*)t1005 + 40);
    if (t1034 != t1035) {
        if (t1034 != t1009) {
            ((il2c_vc0_s00ff8970*)t1034)->s1();
        }
        *(int*)((char*)t1005 + 40) = t1034;
        if (t1035 != t1009) {
            ((il2c_vc1_s00ff8970*)t1035)->s2();
        }
    }
    return (cSPSimPlanetHighLOD_s00ff_8460*)t1005;
}

class cRewardTierOwner;
extern cRewardTierOwner* gSimUniverse;                              // 0x016dc798 (cSimulatorUniverse::sInstance)
struct EAVec;
struct StarGrid { void FUN_00bb1080(float* pos, void* crit, EAVec* out); };   // 0x00bb1080
extern "C" void Shuffle4(void** first, void** last, EA::Random::RandomLinearCongruential* rng) throw(...);   // 0x00b96130
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char* self, int, int, int);   // 0x00aea5d0, a vector's insert
// The ships that come to help an empire's star: the stars they come from, and what is asked of the callees.
namespace Reinforcements {
struct Place {
    float x, y, z;
    __forceinline Place(float px, float py, float pz) : x(px), y(py), z(pz) {}
    __forceinline Place operator-(const Place& b) const { return Place(x - b.x, y - b.y, z - b.z); }
    __forceinline float Length() const
    {
        float sum = y * y;
        sum += z * z;
        sum += x * x;
        return sqrtf(sum);
    }
};
struct Star {                                                      // SP::cStarRecord
    virtual void AddRef();
    virtual void Release();
    const Place& GetCities();                                      // 0x005c65e0 (returns its position here)
};
struct StarRef {                                                   // EA::AutoRefCount<SP::cStarRecord>
    Star* mpObject;
    __forceinline StarRef(Star* star) : mpObject(star) { if (mpObject) mpObject->AddRef(); }
    __forceinline StarRef(const StarRef& other) : mpObject(other.mpObject) { if (mpObject) mpObject->AddRef(); }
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
    __forceinline void Add(const StarRef& star)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) StarRef(star);
        else
            ((void (__thiscall*)(void*, StarRef*, const StarRef&))&::FUN_00aea5d0)(this, mpEnd, star);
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
struct Property {                                                  // SP::Property
    uint32_t mData[4];
    uint8_t  mFlags;
    uint8_t  mPad11;
    uint16_t mType;                                                // 9: an int, 13: a float
    __forceinline const int* GetInt() const { return (mFlags & 0x30) ? *(const int* const*)mData : (const int*)mData; }
};
struct Properties {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void V20();
    virtual bool GetProperty(uint32_t id, Property*& result);      // +0x24
};
struct Universe { char mPad00[0x10]; Properties* mpProperties; };
struct PropertiesRef {
    Properties* mpObject;
    __forceinline Properties* get() const { return mpObject; }
};
static __forceinline bool ReadInt(const PropertiesRef& source, uint32_t id, int& value)
{
    Properties* const list = source.get();
    Property* property;
    if (list && list->GetProperty(id, property) && property->mType == 9) {
        value = *property->GetInt();
        return true;
    }
    return false;
}
struct CombatTuning {
    char          mPad00[8];
    PropertiesRef mProperties;
};
struct FleetEmpire {
    char     mPad00[0x84];
    uint32_t mHomeStar;
    uint32_t GetUFOKey();                                          // 0x00c326b0
};
struct FleetSound {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c(); virtual void V10(); virtual void V14(); virtual void V18(); virtual void V1c();
    virtual void* GetSounds();                                     // +0x20
    virtual void V24(); virtual void V28(); virtual void V2c(); virtual void V30(); virtual void V34();
    virtual void Start(uint32_t event);                            // +0x38
    virtual void V3c();
    virtual void Set(uint32_t parameter, uint32_t value);          // +0x40
    virtual void V44(); virtual void V48(); virtual void V4c(); virtual void V50(); virtual void V54();
    virtual void Finish();                                         // +0x58
};
struct Ship { char mPad000[0x7b0]; Star* mpHome; };                // SP::cSPGameDataUFO
}

// @ 0x00ff8ad0
// Sends ships of the star's empire to its fight: the first from the star itself, the others from its stars nearby.
__declspec(noinline) void FUN_00ff8ad0(void)
{
    using namespace Reinforcements;
    Star* const here = (Star*)FUN_01021240();
    const unsigned int empireID = (unsigned int)((SP::cGameNounManager*)here)->GetAvatar();
    Reinforcements::FleetEmpire* const empire = (Reinforcements::FleetEmpire*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(empireID);
    if (!empire)
        return;

    float distance = 10.0f;
    Properties* const properties = ((Universe*)gSimUniverse)->mpProperties;
    if (properties) {
        Property* property;
        if (properties->GetProperty(0x55e7dad, property) && property->mType == 13)
            distance = *((EA::Variant*)property)->GetFloat();
    }

    StarFilter filter;
    filter.mMaxDistance = distance;
    filter.mTechLevels = 0x1f;
    filter.mStarTypes = 0x1ffd;
    Stars stars;
    ((StarGrid*)SP::StarManager())->FUN_00bb1080((float*)&here->GetCities(), &filter, (EAVec*)&stars);
    ::Shuffle4((void**)stars.mpBegin, (void**)stars.mpEnd, (EA::Random::RandomLinearCongruential*)&SP::sMathRandom);

    const Stars& own = *(const Stars*)&((SP::cEmpire*)empire)->GetStars();
    for (const StarRef* it = own.mpBegin; it != own.mpEnd; ++it) {
        Star* const star = it->mpObject;
        if (star != here) {
            if ((star->GetCities() - here->GetCities()).Length() < distance)
                stars.Add(StarRef(star));
        }
    }

    int count = 3;
    ReadInt(((CombatTuning*)GetSpaceCombatTuning())->mProperties, 0x5c2cc0e, count);

    const uint32_t key = empire->GetUFOKey();
    for (int i = 0; i < count; ++i) {
        uint32_t home = empire->mHomeStar;
        Ship* const ship = (Ship*)SP_CreateUFO(8, &home, (void*)key);
        ((SP::cSPSimulatorSpaceGame*)((void* (__cdecl*)())&::SpaceGameGet)())->AddNPC_UFO((SP::cSPGameDataUFO*)ship);
        Star* from = here;
        if (i > 0) {
            if (stars.mpBegin == stars.mpEnd)
                break;
            from = stars.mpEnd[-1].mpObject;
            --stars.mpEnd;
            stars.mpEnd->~StarRef();
        }
        ship->mpHome = from;
    }

    FleetSound* const sounds = (FleetSound*)SP_GetSystemAT();
    void* const player = sounds ? sounds->GetSounds() : 0;
    FleetSound* const sound = (FleetSound*)SP_GetSystemAT();
    if (sound) {
        sound->Start(0x3475365);
        sound->Set(0x3475381, 0x39604bdf);
        sound->Set(0x3475385, (uint32_t)player);
        sound->Finish();
    }
}

struct EventSlot;
struct EventMap { EventSlot& GetOrInsert(const uint32_t& key); };                 // 0x00dd85c0
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& facing, const rw::math::fpu::Vector3Template<float, 0>& up); }   // 0x0069b440

struct EffectTransform {                                       // cSPTransform with its constructor inlined
    uint16_t  mFlags;                                          // +0x00
    uint16_t  mModificationCount;                              // +0x02
    ToolPoint mTranslation;                                    // +0x04
    float     mScale;                                          // +0x10
    Matrix3_s00ff8300 mRotation;                               // +0x14
    __forceinline EffectTransform() : mFlags(0), mModificationCount(0)
    {
        const ToolPoint& origin = (const ToolPoint&)gDefaultTranslation;
        mTranslation.x = origin.x;
        mTranslation.y = origin.y;
        mTranslation.z = origin.z;
        mScale = 1.0f;
        mRotation.Assign(gIdentityRotation.m);
    }
    void SetRotation(const Matrix3_s00ff8300& rotation) { mRotation = rotation; mFlags |= 2; ++mModificationCount; }
    void SetTranslation(const ToolPoint& translation) { mTranslation = translation; mFlags |= 4; ++mModificationCount; }
};
static __forceinline ToolPoint UnitVector(const ToolPoint& v)
{
    float scale = 1.0f;
    float x = v.x;
    scale /= (float)sqrt(x * x + v.y * v.y + v.z * v.z);
    x *= scale;
    const float y = v.y * scale;
    scale *= v.z;
    return ToolPoint(x, y, scale);
}
static __forceinline ToolPoint VectorBetween(const ToolPoint& from, const ToolPoint& to)
{
    ToolPoint difference;
    difference.x = to.x - from.x;
    difference.y = to.y - from.y;
    difference.z = to.z - from.z;
    return difference;
}
// Plays the charge-up effect of a raider's rally portal, facing away from the player's UFO.
// @ 0x00ff8e00
void cSPSimPlanetHighLOD_s00ff_8460::SpawnRallyChargeup(const cSPVector3& position, uint32_t raider)
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    EA::Swarm::cIEffectsManager* const effects = (EA::Swarm::cIEffectsManager*)SP::EffectsManager();
    EA::Swarm::cIVisualEffect** const created = effect.AsPPTypeParam();
    const uint32_t effectId = EA::Hash::FNV1_String8("SG_ufo_raider_rally_chargeup", 0x811c9dc5, 1);
    if (effects->CreateVisualEffect(effectId, 0, created)) {
        EffectTransform transform;
        SP::cSPGameDataUFO* const player = (SP::cSPGameDataUFO*)((SP::cSPSimulatorSpaceGame*)SP_GetUFOSimulator())->GetPlayerInventory();
        const ToolPoint up = UnitVector((const ToolPoint&)player->GetPosition());
        const ToolPoint unit = UnitVector(VectorBetween((const ToolPoint&)player->GetPosition(), (const ToolPoint&)position));
        const ToolPoint facing(unit.x, unit.y, unit.z);
        Matrix3_s00ff8300 rotation;
        transform.SetRotation((const Matrix3_s00ff8300&)*SP::Matrix3FromFacingAndUp((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, (const rw::math::fpu::Vector3Template<float, 0>&)facing, (const rw::math::fpu::Vector3Template<float, 0>&)up));
        transform.SetTranslation((const ToolPoint&)position);
        effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
        effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        (EA::AutoRefCount<EA::Swarm::cIVisualEffect>&)((EventMap*)&mTree1c0)->GetOrInsert(raider) = effect;
    }
}

// @ 0x00ff9070
__declspec(noinline) void FUN_00ff9070(void)
{
    cGameNounManager_s00ff_8460* mgr = (cGameNounManager_s00ff_8460*)SP_NounManager();
    GameDataList* v = mgr->GetGameDataVector((void*)&FUN_00b21080, (void*)Fn_00d3d420,
                                             (void*)FUN_00b236c0, (void*)FUN_00b1e500,
                                             (void*)0x018c816a);
    GameDataRange* r1 = &v->mRange;
    for (void** it = r1->mpBegin; it != r1->mpEnd; ++it) {
        if ((uintptr_t)it & 0x10000) {
            void* obj = *it;
            GameDataSlotFn f = *(GameDataSlotFn*)((char*)*(void**)obj + 0x40);
            f(obj);
        } else {
            void* obj = *it;
            GameDataSlotFn f = *(GameDataSlotFn*)((char*)*(void**)obj + 0x40);
            f(obj);
        }
    }

    mgr = (cGameNounManager_s00ff_8460*)SP_NounManager();
    v = mgr->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                               (void*)FUN_00ad48b0, (void*)FUN_00b1e500,
                               (void*)0x018ebadc);
    GameDataRange* r2 = &v->mRange;
    for (void** it = r2->mpBegin; it != r2->mpEnd; ++it) {
        if ((uintptr_t)it & 0x10000) {
            void* obj = *it;
            GameDataSlotFn f = *(GameDataSlotFn*)((char*)*(void**)obj + 0x40);
            f(obj);
        } else {
            void* obj = *it;
            GameDataSlotFn f = *(GameDataSlotFn*)((char*)*(void**)obj + 0x40);
            f(obj);
        }
    }
}

struct cSpeciesProfile_s00ff_9100 {
    uint8_t mPad_000[0x504];                    // +0x000
    u32     mKey[3];                            // +0x504
};
struct cStarRecord_s00ff_9100 {
};
struct cPlanetRecordObj {
    cStarRecord_s00ff_9100* FUN_00b8de30();     // 0x00b8de30
};
struct cCityData_s00ff_9100 {
    cCityData_s00ff_9100* FUN_00ff23b0(cCity* pCity);   // 0x00ff23b0 (construct)
};
struct cCitySummary_s00ff_9100 {
    uint8_t mPad_00[0x3c];                      // +0x00
    void**  mpField3c;                          // +0x3c
    cCitySummary_s00ff_9100* FUN_00ff3360(cCivilization* pCivilization);   // 0x00ff3360 (construct)
    int  FUN_00ff0420();                        // 0x00ff0420 (GetAccessFlags)
};

struct R_s00ff9100 {
    static int __cdecl FUN_0067dcc0(...);
    static int __cdecl FUN_00b3d300(...);
    static int __cdecl FUN_00f473a0(...);
    static int __cdecl FUN_00ffbe50(...);
    static int __cdecl FUN_01021090(...);
    static int __cdecl FUN_01021260(...);
};
struct il2c_vc0_s00ff9100 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ff9100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(int);
};
struct il2c_vc2_s00ff9100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc3_s00ff9100 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
extern "C" unsigned char g_01465604[];
extern "C" unsigned char g_01465ae0[];
extern "C" unsigned char g_018c43e8[];
extern "C" unsigned char g_018c816a[];
struct C_00b21340_s00ff9100 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b8de30_s00ff9100 { int FUN_00b8de30(); };
struct C_00be8680_s00ff9100 { void FUN_00be8680(unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00c71030_s00ff9100 { int FUN_00c71030(unsigned int); };
struct C_00c710b0_s00ff9100 { void FUN_00c710b0(unsigned int); };
struct C_00ff0420_s00ff9100 { int FUN_00ff0420(); };
struct C_00ff23b0_s00ff9100 { int FUN_00ff23b0(unsigned int); };
struct C_00ff3360_s00ff9100 { int FUN_00ff3360(unsigned int); };
// @ 0x00ff9100
void* __stdcall FUN_00ff9100(void* pPosition, void* pParams)
{
    int t1001, t1011, t1012, t1016, t1021;
    unsigned char v_l5;
    int t1022;
    int t1025;
    int t1037;
    int t1038;
    int t1042;
    int t1054;
    int t99;
    int t1084;
    int t1089;
    int t1092;
    int t1102;
    int t1103;
    int t1140;
    int t1116;
    int t1120;
    int t1127;
    int t1128;
    int t1135;
    int t1159;
    int il2c_f1;
    t1001 = (int)SP::GetSpeciesManagerInstance();
    if (t1001 != 0) {
        t1011 = ((int)((SP::cSPEditorSpeciesManager_s004d_f2d0*)t1001)->GetAvatarProfile());
        t1012 = (int)SP::NounManager();
        t1016 = (int)((C_00b21340_s00ff9100*)t1012)->FUN_00b21340((unsigned int)((int)&::CreateGameDataVector), (unsigned int)((int)&::Fn_00d3d420), (unsigned int)((int)&::FUN_00acdff0), (unsigned int)((int)&::FUN_00b1e500), (unsigned int)g_018c43e8);
        t1021 = t1016 + 4;
        v_l5 = (unsigned char)(((unsigned char)((int)(((int)(*(int*)t1021))) == (int)(*(int*)((char*)t1021 + 4)))));
        t1022 = (int)SP::CreateCityObject((rw::math::fpu::Vector3Template<float, 0> const *)pPosition, (void *)0);
        t1025 = t1022;
        if (t1025 == 0) {
            return (void*)t1022;
        }
        t1037 = ((int)((SP::cGameNounManager*)(int)SP::NounManager())->GetPlayerCivilization());
        if (t1037 == 0) {
            t1038 = (int)SP::NounManager();
            t1042 = (int)((SP::cGameNounManager*)t1038)->CreateNoun((EA::COM::ClassId)(unsigned int)g_018c816a);
            if (t1042 != 0) {
                t1037 = ((int)((il2c_vc0_s00ff9100*)t1042)->s3((int)((-1877011614))));
            } else {
                t1037 = 0;
            }
            ((cCivilization_s00bf_78d0*)t1037)->FUN_00bf8170((int)((int)((SP::cGameNounManager*)(((int)SP::NounManager())))->GetPlayerPoliticalID()), (char)1, 87932146, (char)0);
        }
        ((cCommunityEditor*)t1037)->ReduceCitiesOnPlanet((cCity_s00bf_4170 *)t1025);
        ((C_00be8680_s00ff9100*)t1025)->FUN_00be8680((unsigned int)pPosition, (float)((float)0), 0, 0, 1, 0, (unsigned int)((-42983569)), 0, (unsigned int)pParams, 0);
        t99 = (int)SP::GetPlayerEmpireID();
        ((il2c_vc1_s00ff9100*)t1025)->s18(t99);
        ((ILaneObject*)t1025)->UpdateZone(false);
        t1084 = (int)SP::GetActivePlanet();
        il2c_f1 = 0;
        if (t1084 != 0) {
            t1089 = (int)((C_00b8de30_s00ff9100*)(((int)(*(int*)((char*)t1084 + 316)))))->FUN_00b8de30();
            t1092 = t1011 + 1284;
            ((MC_s00bb_9b90*)t1089)->f_00bb9b90(*(V3_ const*)t1092);
            ((S_00c70de0*)t1084)->m((void *)5);
            t1102 = 0;
            t1103 = (int)((cPlanet_s00c8_30f0*)t1084)->FUN_00c710c0();
            if (t1103 > 0) {
                do {
                    t1140 = (int)((C_00c71030_s00ff9100*)t1084)->FUN_00c71030((unsigned int)t1102);
                    if (((int)((C_00ff0420_s00ff9100*)t1140)->FUN_00ff0420()) == t99) {
                        t1128 = (int)operator new[](196, (char const *)g_01465ae0, 0, 0, (char const *)0, 0);
                        if (t1128 != 0) {
                            t1135 = ((int)((C_00ff23b0_s00ff9100*)t1128)->FUN_00ff23b0((unsigned int)t1025));
                        } else {
                            t1135 = 0;
                        }
                        ((cCity_s00bd_81d0*)t1025)->SetCityData((int)t1135);
                        ((cCitySummary*)t1140)->AddRecord((cCityData_s00ff_21d0 *)t1135);
                        il2c_f1 = 1;
                        break;
                    }
                    t1102 = t1102 + 1;
                } while (t1102 < t1103);
            }
            if (il2c_f1 == 0) {
                t1116 = (int)((::cCity*)t1025)->GetCivilization();
                if (t1116 != 0) {
                    t1120 = (int)operator new[](80, (char const *)g_01465604, 0, 0, (char const *)0, 0);
                    if (t1120 != 0) {
                        t1127 = ((int)((C_00ff3360_s00ff9100*)t1120)->FUN_00ff3360((unsigned int)t1116));
                    } else {
                        t1127 = 0;
                    }
                    ((C_00c710b0_s00ff9100*)t1084)->FUN_00c710b0((unsigned int)t1127);
                    ((ICivilization_s00be_bdd0*)t1116)->Fn_00bebdd0(*(V3_ const*)t1092);
                    ((cCity_s00bd_81d0*)t1025)->SetCityData((int)(((int)(*(int*)((char*)(((int)(*(int*)((char*)t1127 + 60)))))))));
                }
            }
        }
        t1159 = (int)SP::GetPlayerEmpire();
        if (t1159 != 0) {
            ((cEmpire_s00c3_49e0*)t1159)->AddPlanet((Obj_s00c3_49e0 *)(((int)(*(int*)((char*)(int)SP::GetActivePlanet() + 316)))));
        }
        if (v_l5 != 0) {
            ((il2c_vc2_s00ff9100*)(int)SP::MessageServer())->s5(71591219, 0, 0);
        }
        ((il2c_vc3_s00ff9100*)(int)SP::MessageServer())->s5(71247235, 0, 0);
        ((cSelf_fe0160_s00c6_ffa0*)t1084)->FUN_00c6ffa0();
        *(unsigned char*)((char*)R_s00ff9100::FUN_00ffbe50() + 24) = 0;
        return (void*)t1025;
    }
    return (void*)0;
}

// ---- stand-ins for the category refresh (slice s00ff9390) ----
#include "EA/Allocator/GlobalOperators.h"
extern "C" char g_13f09b4[];
extern "C" char kEastlAllocFile[];         // 0x013ebb38 "...EASTL/allocator.h"
struct SpUIntVector {
    unsigned* mpBegin; unsigned* mpEnd; unsigned* mpCapacity;
    void DoInsertValue(unsigned* position, const unsigned& value);     // 0x004558a0
};
// The body of 0x004558a0 (instantiate.cpp) is here as well: with it in view cl knows that it keeps none of the addresses it gets. Condensed, not verified against retail.
__declspec(noinline) inline void SpUIntVector::DoInsertValue(unsigned* position, const unsigned& value)
{
    if (mpEnd != mpCapacity) {
        const unsigned* source = &value;
        if (source >= position && source < mpEnd)
            ++source;
        *mpEnd = *(mpEnd - 1);
        for (unsigned* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned size = (unsigned)(mpEnd - mpBegin);
        const unsigned capacity = size ? size * 2 : 1;
        unsigned* const data = (unsigned*)operator new[](capacity * sizeof(unsigned), g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
        unsigned* end = data;
        for (unsigned* p = mpBegin; p != position; ++p, ++end)
            *end = *p;
        *end = value;
        ++end;
        for (unsigned* p = position; p != mpEnd; ++p, ++end)
            *end = *p;
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = data;
        mpEnd = end;
        mpCapacity = data + capacity;
    }
}
template <typename T>
struct PtrVector_s00ff9390 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    void FUN_004558a0(T* position, const T& value) { ((SpUIntVector*)this)->DoInsertValue((unsigned int*)position, (const unsigned int&)value); }   // 0x004558a0 SPVector::DoInsertValue
};
struct cGameNoun_s00ff9390 {
    virtual void v0();
    virtual void v1();
    virtual int GetPoliticalID();                                   // +0x4c
    void* GetCityTarget();                                          // 0x00c8e7e0
    void* GetTribe();                                               // 0x00bef8e0
};
struct cGameDataVector_s00ff9390 {
    uint32_t mPad;
    PtrVector_s00ff9390<cGameNoun_s00ff9390*> mData;              // +0x04
};
typedef void (*GameDataFn_s00ff9390)();
extern "C" void FUN_00accbb0(Owner*, Src*);  // 0x00accbb0
void FUN_00b236c0(Owner*, Src*);  // 0x00b236c0
#define GameData_cd7d10 ((GameDataFn_s00ff9390)CreateGameDataVector)  // 0x00cd7d10
#define GameData_d3d420 ((GameDataFn_s00ff9390)Fn_00d3d420)  // 0x00d3d420
#define GameData_acdff0 ((GameDataFn_s00ff9390)FUN_00acdff0)  // 0x00acdff0
#define GameData_accbb0 ((GameDataFn_s00ff9390)FUN_00accbb0)  // 0x00accbb0
#define GameData_b1e500 ((GameDataFn_s00ff9390)FUN_00b1e500)  // 0x00b1e500
#define GameData_b21080 ((GameDataFn_s00ff9390)FUN_00b21080)  // 0x00b21080
#define GameData_b236c0 ((GameDataFn_s00ff9390)FUN_00b236c0)  // 0x00b236c0
struct cGameNounManager_s00ff9390 {
    int GetPlayerEmpireOrMinus1() { return ((SP::cGameNounManager*)this)->GetPlayerPoliticalID(); }                                  // 0x00b1f9d0
    cGameDataVector_s00ff9390* GetGameDataVector(GameDataFn_s00ff9390 a, GameDataFn_s00ff9390 b,
                                                  GameDataFn_s00ff9390 c, GameDataFn_s00ff9390 d,
                                                  uint32_t type);  // 0x00b21340
    void* CreateNoun(uint32_t type) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)type); }                                // 0x00b20c60
};
static inline cGameNounManager_s00ff9390* NounManager_s00ff9390() { return (cGameNounManager_s00ff9390*)SP::NounManager(); }              // 0x00b3d300
struct CategoryCtx_s00ff9390 { void* FUN_01067e60() { return ((MinimapHost_s0106_7e60*)this)->GetPanel(); } };           // 0x01067e60
static inline CategoryCtx_s00ff9390* FUN_010666a0_s00ff9390() { return (CategoryCtx_s00ff9390*)FUN_010666a0(); }                  // 0x010666a0
void __cdecl FUN_01041d50(MinimapSource* src, cSPUIMinimapWin_s00e0_f050* win);  // 0x01041d50
void __cdecl FUN_01041f00(MinimapSource* src, cSPUIMinimapWin_s00e0_f050* win);  // 0x01041f00
static inline void FUN_01041c30_s00ff9390(cGameNoun_s00ff9390* n, void* w) { FUN_01041c30(n, (cSPUIMinimapWin_s00e0_f050*)w); }         // 0x01041c30
static inline void FUN_01041d50_s00ff9390(cGameNoun_s00ff9390* n, void* w) { FUN_01041d50((MinimapSource*)n, (cSPUIMinimapWin_s00e0_f050*)w); }         // 0x01041d50
static inline void FUN_01041f00_s00ff9390(cGameNoun_s00ff9390* n, void* w) { FUN_01041f00((MinimapSource*)n, (cSPUIMinimapWin_s00e0_f050*)w); }         // 0x01041f00
static inline void FUN_00ce8f70_s00ff9390(cGameNoun_s00ff9390* n, void* w) { FUN_00ce8f70(n, w); }         // 0x00ce8f70

void FUN_00ae5ea0();                                           // 0x00ae5ea0

namespace SP { class cCommodityNode; }

// @ 0x00ff9390
__declspec(noinline) void FUN_00ff9390()
{
    cGameNounManager_s00ff9390* nouns = NounManager_s00ff9390();
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>* cities = &nouns->GetGameDataVector(
        (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCity>::Create, (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCity>::Clear,
        GameData_acdff0, GameData_b1e500, 0x18c43e8)->mData;
    void* ctx = FUN_010666a0_s00ff9390()->FUN_01067e60();

    uint32_t cityCount = (uint32_t)(cities->mpEnd - cities->mpBegin);
    for (uint32_t i = 0; i < cityCount; i++)
        FUN_01041d50_s00ff9390((*cities)[i], ctx);

    PtrVector_s00ff9390<cGameNoun_s00ff9390*>* tribes = &nouns->GetGameDataVector(
        (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cTribe>::Create, (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cTribe>::Clear,
        GameData_accbb0, GameData_b1e500, 0x18c6d19)->mData;
    uint32_t tribeCount = (uint32_t)(tribes->mpEnd - tribes->mpBegin);
    for (uint32_t i = 0; i < tribeCount; i++)
        FUN_01041f00_s00ff9390((*tribes)[i], ctx);

    nouns = NounManager_s00ff9390();
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>* others = &nouns->GetGameDataVector(
        (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCommodityNode>::Create, (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCommodityNode>::Clear,
        FUN_00ae5ea0, GameData_b1e500, 0x403df5c)->mData;
    uint32_t count = (uint32_t)(others->mpEnd - others->mpBegin);
    cGameNoun_s00ff9390** temp;
    if (count != 0) {
        temp = (cGameNoun_s00ff9390**)operator new(count * 4, "Simulator", 0, 0,
                                          (const char*)kEastlAllocFile, 0xd1);
    } else {
        temp = 0;
    }

    cGameNoun_s00ff9390** end = others->mpEnd;
    cGameNoun_s00ff9390** src = others->mpBegin;
    cGameNoun_s00ff9390** dst = temp;
    while (src != end) {
        if (dst != 0) {
            cGameNoun_s00ff9390* noun = *src;
            *dst = noun;
            if (noun != 0)
                noun->v0();
        }
        ++src;
        ++dst;
    }
    for (cGameNoun_s00ff9390** p = temp; p != dst; ++p)
        FUN_00ce8f70_s00ff9390(*p, ctx);
    for (cGameNoun_s00ff9390** p = temp; p < dst; ++p) {
        if (*p != 0)
            (*p)->v1();
    }
    if (temp != 0 && ((int*)temp)[-1] != 0)
        operator delete[](temp);
}

// @ 0x00ff9520
void FUN_00ff9520()
{
    cGameNounManager_s00ff9390* nouns = NounManager_s00ff9390();
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>* cities = &nouns->GetGameDataVector(GameData_cd7d10, GameData_d3d420,
                                                               GameData_acdff0, GameData_b1e500,
                                                               0x18c43e8)->mData;
    CategoryCtx_s00ff9390* builder = FUN_010666a0_s00ff9390();
    void* ctx = builder->FUN_01067e60();

    uint32_t i = 0;
    int count = (int)(cities->mpEnd - cities->mpBegin);
    for (; i < count; i++) {
        FUN_01041c30_s00ff9390((*cities)[i], ctx);
        FUN_01041d50_s00ff9390((*cities)[i], ctx);
    }
}

// ---- stand-ins for planet activation (slice s00ff9390) ----
#define PCAT2_s00ff9800(a, b) a##b
#define PCAT_s00ff9800(a, b) PCAT2_s00ff9800(a, b)
#define PV_s00ff9800 virtual void PCAT_s00ff9800(pv_, __COUNTER__)();
#define PV2_s00ff9800 PV_s00ff9800 PV_s00ff9800
#define PV4_s00ff9800 PV2_s00ff9800 PV2_s00ff9800
#define PV8_s00ff9800 PV4_s00ff9800 PV4_s00ff9800
#define PV16_s00ff9800 PV8_s00ff9800 PV8_s00ff9800

struct Quaternion_s00ff9800 { float x, y, z, w; };
struct ResourceKey_s00ff9800 { uint32_t instanceID, typeID, groupID; };
inline bool operator==(const ResourceKey_s00ff9800& a, const ResourceKey_s00ff9800& b)
{
    return a.instanceID == b.instanceID && a.typeID == b.typeID && a.groupID == b.groupID;
}
template <typename T> inline T* find_s00ff9800(T* first, T* last, const T& value)
{
    while ((first != last) && !(*first == value)) ++first;
    return first;
}
template <typename T>
struct PtrVector_s00ff9800 {
    T* mpBegin; T* mpEnd; T* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    T& operator[](int i) { return mpBegin[i]; }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    T* erase(T* position)
    {
        if ((position + 1) < mpEnd) {
            T* d = position;
            for (T* s = position + 1; s != mpEnd; ++s, ++d)
                *d = *s;
        }
        --mpEnd;
        return position;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct Property_s00ff9800 {
    uint32_t mData[4]; uint8_t mFlags; uint8_t mPad11; uint16_t mType;
    float* GetValueFloat() { return (mFlags & 0x30) ? *(float**)this : (float*)this; }
};
struct PropertyList_s00ff9800 {
    PV8_s00ff9800 PV_s00ff9800
    virtual bool GetProperty(uint32_t id, Property_s00ff9800*& result);      // +0x24
};
struct PropertyListPtr_s00ff9800 {
    PropertyList_s00ff9800* mpObject;
    PropertyList_s00ff9800* get() const { return mpObject; }
};
inline bool GetFloat_s00ff9800(const PropertyListPtr_s00ff9800& listPtr, uint32_t id, float& value)
{
    PropertyList_s00ff9800* list = listPtr.get();
    Property_s00ff9800* prop;
    if (list && list->GetProperty(id, prop) && prop->mType == 0xd) {
        value = *prop->GetValueFloat();
        return true;
    }
    return false;
}
struct cSpaceCombatTuning_s00ff9800 {
    uint32_t mPad[2]; PropertyListPtr_s00ff9800 mpPropList;                   // +0x08
};
static inline cSpaceCombatTuning_s00ff9800* GetSpaceCombatTuning_s00ff9800() { return (cSpaceCombatTuning_s00ff9800*)GetSpaceCombatTuning(); }              // 0x01029940
struct cPlanetModelHelper_s00ff9800 {
    PV16_s00ff9800 PV4_s00ff9800 PV2_s00ff9800
    virtual void Release(uint32_t id, int flag);                             // +0x58
};
struct cPlanetModel_s00ff9800 {
    uint32_t mPad[9];
    cPlanetModelHelper_s00ff9800* mpHelper;                                  // +0x24
    cPlanetModelHelper_s00ff9800* GetHelper() { return mpHelper; }
    void GetRandomPosition(Vector3* out) { ((cPlanetModel_s00b8_4270__g8*)this)->FindSurfacePosition((RwVector3*)out); }                                    // 0x00b84730
    Quaternion_s00ff9800 BuildSurfaceOrientation(const Vector3& pos);        // 0x00b7f190
    void AddResourceNodes();                                                 // 0x00b8bba0
};
static inline cPlanetModel_s00ff9800* PlanetModel_s00ff9800() { return (cPlanetModel_s00ff9800*)SP::PlanetModel(); }                             // 0x00b3d350
struct cPlanetUpdater_s00ff9800 { void RefreshUpdater(int flags); };         // 0x00b2bf10
static inline cPlanetUpdater_s00ff9800* PlanetUpdater_s00ff9800() { return (cPlanetUpdater_s00ff9800*)SP::GamePlantManager(); }                         // 0x00b3d3b0
struct cBackgroundSim_s00ff9800 { bool IsBusy(); };                          // 0x00c8b560
static inline cBackgroundSim_s00ff9800* GetBackgroundSim_s00ff9800() { return (cBackgroundSim_s00ff9800*)SP::GetActiveStarID(); }                      // 0x01021230
struct cGameTimeManager_s00ff9800 { uint64_t GetGameTime(); };                // 0x00b316c0
static inline cGameTimeManager_s00ff9800* GameTimeManager_s00ff9800() { return (cGameTimeManager_s00ff9800*)SP::GameTimeManager(); }                     // 0x00b3d380
struct RelBook { float GetRel(unsigned int a, unsigned int b, int flag); };  // defined in SPGonzago/SPRelationshipSimulator.cpp
struct cRelationshipManager_s00ff9800 { float ApplyRelationship(int a, int b, int flag) { return ((RelBook*)this)->GetRel(a, b, flag); } };  // 0x00d00a10
static inline cRelationshipManager_s00ff9800* RelationshipManager_s00ff9800() { return (cRelationshipManager_s00ff9800*)SP::RelationshipManager(); }            // 0x00b3d2c0
struct cMarkerManager_s00ff9800 {
    void RefreshMarkers(uint32_t id) { ((cCastingManager*)this)->f_2560(id); }                                        // 0x00ad2560
    void RefreshAll() { RefreshMarkers(0x1654c05); }
    void AddMarker(const void* key, const void* data);                       // 0x00acf3e0
};
static inline cMarkerManager_s00ff9800* MarkerManager_s00ff9800() { return (cMarkerManager_s00ff9800*)SP::CastingManager(); }                         // 0x00b3d480
struct CObjC8e7e0_s00c8_e7e0 { void* AsReference(); };  // defined in SPGonzago/SmallFunctions.cpp
struct cGameNoun_s00ff9800 {
    virtual void v0(); virtual void v1();
    PV16_s00ff9800 PV_s00ff9800
    virtual int GetPoliticalID();                                            // +0x4c
    void* GetCityTarget() { return ((CObjC8e7e0_s00c8_e7e0*)this)->AsReference(); }                                                   // 0x00c8e7e0
    void* GetTribe();                                                        // 0x00bef8e0
};
inline void* CityOf_s00ff9800(cGameNoun_s00ff9800* p) { return p ? p->GetCityTarget() : 0; }
struct cRelationshipTarget_s00ff9800 { void UpdateTarget(int flag) { ((CReactionTarget*)this)->f01062e60(flag); } };       // 0x01062e60
struct rbtree_node_base_s00ff9800 { rbtree_node_base_s00ff9800* mpNodeRight; rbtree_node_base_s00ff9800* mpNodeLeft; rbtree_node_base_s00ff9800* mpNodeParent; char mColor; };
struct rbtree_iterator_s00ff9800 {
    rbtree_node_base_s00ff9800* mpNode;
    rbtree_iterator_s00ff9800() {}
    rbtree_iterator_s00ff9800(rbtree_node_base_s00ff9800* p) : mpNode(p) {}
    rbtree_iterator_s00ff9800(const rbtree_iterator_s00ff9800& x) : mpNode(x.mpNode) {}
    bool operator==(const rbtree_iterator_s00ff9800& x) const { return mpNode == x.mpNode; }
};
struct IDNameMap_s00ff9800 {
    uint32_t mCompare; rbtree_node_base_s00ff9800 mAnchor;                   // +0x04
    rbtree_iterator_s00ff9800 find(const uint32_t& key);                     // 0x00e5c780
    rbtree_iterator_s00ff9800 end() { return rbtree_iterator_s00ff9800(&mAnchor); }
};
struct cIdentity_s00ff9800 {
    uint32_t mPad[2]; IDNameMap_s00ff9800 mIDNameMap;                        // +0x08
    void SetName(const string16& name);                                      // 0x00b6f380
};
struct cEmpire_s00ff9800 {
    uint32_t mPad[3]; cIdentity_s00ff9800 mIdentity;                         // +0x0c
    uint32_t mPad2[(0x84 - 0x0c - 0x8 - 0x14) / 4];
    uint32_t mHomeStar;                                                      // +0x84
    uint32_t GetUFOKey();                                                    // 0x00c326b0
    void OnForeignPlanetVisited(cEmpire_s00ff9800* owner);                   // 0x010829f0
};
static inline cEmpire_s00ff9800* GetPlayerEmpire_s00ff9800() { return (cEmpire_s00ff9800*)SP::GetPlayerEmpire(); }                              // 0x01021300
static inline void CreateUFO_s00ff9800(int kind, uint32_t* star, uint32_t key) { SP_CreateUFO(kind, star, (void*)key); }            // 0x0102acb0
struct cSpeciesProfile_s00ff9800 { void GetUiName(string16& out); };         // 0x004da330
struct cToolData_s00ff9800 {
    Vector3 mPos;                                                            // +0x00
    uint8_t mPad0c[2]; uint8_t mKind; uint8_t mPad0f;
    float mScale;                                                            // +0x10
    uint32_t mTime;                                                          // +0x14
    ResourceKey_s00ff9800 mKey;                                              // +0x18
    uint8_t mFlags; uint8_t mPad25[3];                                       // +0x24
};
struct cToolEntry_s00ff9800 { uint32_t mType; cToolData_s00ff9800 mData; };  // 0x2c bytes
struct cPlanetRecordData_s00ff9800 {
    uint32_t mPad[0xd0 / 4];
    PtrVector_s00ff9800<ResourceKey_s00ff9800> mSavedKeys;                   // +0xd0
    uint32_t mPadDC[(0x124 - 0xdc) / 4];
    int mUFOCount;                                                           // +0x124
    float mUFOTime;                                                          // +0x128
    float mInterceptTime;                                                    // +0x12c
    uint32_t mPad130;
    PtrVector_s00ff9800<cToolEntry_s00ff9800> mToolEntries;                  // +0x134
    uint32_t mPad140[2];
    PtrVector_s00ff9800<uint32_t> mPendingIDs;                               // +0x148
};
struct cPlanet_s00c7_0c00 { bool FUN_00c70c00(); };  // defined in SPGonzago/SmallFunctions.cpp
struct ListProvider_s00c7_1010 { char* GetPtrList(); };  // defined in SPGonzago/SmallFunctions.cpp
struct PlanetCls { bool Explored(); };  // defined in SPGonzago/SPPlanet.cpp
struct cPlanet_s00ff9800 {
    uint32_t mPad[0x130 / 4];
    int mPopulation;                                                         // +0x130
    uint32_t mPad134[2];
    cPlanetRecordData_s00ff9800* mpRecord;                                   // +0x13c
    bool IsInitialized() { return ((PlanetCls*)this)->Explored(); }                                                    // 0x00c73250
    int GetPendingCount();                                                   // 0x00c70fb0
    void Initialize();                                                       // 0x00c74650
    cEmpire_s00ff9800* GetOwner() { return (cEmpire_s00ff9800*)((CPlanet*)this)->FUN_00c71e30(); }                                           // 0x00c71e30
    void* GetSimPlanetLowLOD();                                              // 0x008414c0
    bool IsSimActive() { return ((cPlanet_s00c7_0c00*)this)->FUN_00c70c00(); }                                                      // 0x00c70c00
    void* PlanetSimActivate() { return ((CPlanet*)this)->FUN_00c71e70(); }                                               // 0x00c71e70
    void SetDirty(int flag);                                                 // 0x00c70bf0
    bool IsDirty();                                                          // 0x00c70be0
    cSpeciesProfile_s00ff9800* GetSpecies();                                 // 0x00c70860
    bool HasCivilization();                                                  // 0x00c6ffb0
    void SetEmpty(int flag);                                                 // 0x00c6ffc0
    int GetCityCount() { return ((cPlanet_s00c8_30f0*)this)->FUN_00c710c0(); }                                                      // 0x00c710c0
    void* GetCity(int i);                                                    // 0x00c71030
    int GetTechLevel() { return ((cPlanet_s00c8_30f0*)this)->GetTechLevel(); }                                                      // 0x00c70e00
    PtrVector_s00ff9800<void*>* GetTribes() { return (PtrVector_s00ff9800<void*>*)((ListProvider_s00c7_1010*)this)->GetPtrList(); }                                 // 0x00c71010
    int GetUFOCount();                                                       // 0x00c70ba0
};
namespace G7 { struct SimCtx; void RefreshPlanet_s00ff9800(SimCtx*); }  // 0x00ba1ce0
static inline void RefreshPlanet_s00ff9800(cPlanet_s00ff9800* planet) { G7::RefreshPlanet_s00ff9800((G7::SimCtx*)planet); }                     // 0x00ba1ce0
void SetupTribe_s00ff9800(void* tribe, cSpeciesProfile_s00ff9800* species);   // 0x00c932a0
static inline int CountPlanetUFOs_s00ff9800(cPlanetRecordData_s00ff9800* rec) { return FUN_00ff5930(rec); }             // 0x00ff5930
static inline void CreateToolObject_s00ff9800(uint32_t type, cToolData_s00ff9800* data, float scale) { FUN_00ff8560((int)type, (float*)data, scale); }  // 0x00ff8560
extern "C" void __cdecl FUN_0102b780(void* param_1, float* param_2) throw(...);  // 0x0102b780
static inline void CreateUberTurret_s00ff9800(uint32_t type, cToolData_s00ff9800* data) { FUN_0102b780((void*)type, (float*)data); }
static inline void SetZooMarker_s00ff9800(cPlanetRecordData_s00ff9800* rec, ResourceKey_s00ff9800* key, cToolData_s00ff9800* data, int flag) { SP::SetZooMarker((cZooMarkerMgr*)rec, (ResourceKey const*)key, (rw::math::fpu::Vector3Template<float, 0> const*)data, (cSpaceNoun*)flag); }  // 0x01043fd0
struct ILocatable_s00ff9800 {
    PV8_s00ff9800 PV4_s00ff9800 PV2_s00ff9800
    virtual void SetPosition(const void* pos);                               // +0x38
    virtual void SetOrientation(const Quaternion_s00ff9800& q);              // +0x3c
};
struct cSpatialNoun_s00ff9800 {
    uint32_t mPad[0x70 / 4]; ILocatable_s00ff9800 mLocatable;                // +0x70
    void SetModel(uint32_t instance, int group, uint32_t type) { ((SimOrnament*)this)->SetStyleModel(instance, (void*)group, type); }              // 0x00c6f770
};
struct RandomLCG_s00ff9800 {
    double RandomDoubleUniform();                                            // 0x009360d0
    uint32_t RandomUint32Uniform(uint32_t n);                                // 0x00a68fb0
};
// 0x01601760 is SP::sMathRandom
extern uint32_t k_placeuberturret_s00ff9800;                                 // 0x016db6f0
struct IMessageManager_s00ff9800 {
    PV4_s00ff9800 PV2_s00ff9800
    virtual bool PostMSG(uint32_t id, void* data, void* p2, void* p3);        // +0x18
};
static inline EA::Messaging::Server* MessageServer_s00ff9800() { return SP::MessageServer(); }
struct ShaderMsgHandler;
void __fastcall ShaderMsgHandler_Init(ShaderMsgHandler* self);  // 0x01041bc0
struct cEffectRegistry_s00ff9800 { void RefreshEffects() { ShaderMsgHandler_Init((ShaderMsgHandler*)this); } };                 // 0x01041bc0
void* GetEffectRegistry();                       // 0x010408b0
struct cPlanetHelper68_s00ff9800 {
    virtual void Dispose(); virtual int AddRef(); virtual int Release();
    uint32_t mData[0x64 / 4];
    cPlanetHelper68_s00ff9800();                                             // 0x00ebc120
    void UpdateHelper();                                                     // 0x00ebd220
    void FUN_00ebd340();                                                     // 0x00ebd340
};
class TObj { public: void FUN_00dced90(); };  // defined in SPGonzago/SPVehicleBehaviorTree.cpp
struct cSimSingleton_s00ff9800 {
    uint32_t mData[0x58 / 4];
    cSimSingleton_s00ff9800();                                               // 0x00dc7d70
    void ResetSim() { ((TObj*)this)->FUN_00dced90(); }                                                         // 0x00dced90
    static cSimSingleton_s00ff9800* Get()
    {
        cSimSingleton_s00ff9800*& sInstance = *(cSimSingleton_s00ff9800**)&SP::gSim_1699ab8;   // 0x01699ab8
        cSimSingleton_s00ff9800* s = sInstance;
        if (!s) {
            s = new ("Simulator/SimSingleton", 0, 0, 0, 0) cSimSingleton_s00ff9800();
            sInstance = s;
        }
        return s;
    }
};
struct cSimTicker_s00ff9800 {
    PV16_s00ff9800 PV4_s00ff9800
    virtual void SetSingleton(cSimSingleton_s00ff9800* s);                    // +0x50
};
static inline cSimTicker_s00ff9800* SimTicker_s00ff9800() { return (cSimTicker_s00ff9800*)SP::SimTicker(); }                                 // 0x00b3d330
struct cCommandBase_s00ff9800 { cCommandBase_s00ff9800(); virtual void ParseLine(void* line); uint32_t mField4; uint32_t mField8; };
struct cCommandTerraform_s00ff9800 : cCommandBase_s00ff9800 { uint32_t mFieldC; cCommandTerraform_s00ff9800() {} virtual void ParseLine(void* line); };
static inline void CheatManager_s00ff9800() { SP::CheatManager(); }                                                // 0x0067de20
void FUN_00ff95a0();
struct cSPSimPlanetHighLOD_s00ff9800 {
    uint32_t mPad00[0x20 / 4];
    uint32_t mSimulationStepTime;                                            // +0x20
    uint32_t mPad24[(0x1b0 - 0x24) / 4];
    cPlanetHelper68_s00ff9800* mpHelper;                                     // +0x1b0
    bool mbInitialized;                                                      // +0x1b4
    int mUFOCount;                                                           // +0x1b8
    void SetupCity(void* city, cSpeciesProfile_s00ff9800* species);          // 0x00ff6a50
    static void SetupResourceNodes() { FUN_00ff95a0(); }                                        // 0x00ff95a0
    void UpdateInterceptorUFO() { FUN_00ff8ad0(); }                                             // 0x00ff8ad0
    void SpawnUFOs() { FUN_00ff9070(); }                                                        // 0x00ff9070
    void SpawnArtifact(cToolEntry_s00ff9800* entry) { ((cSPSimPlanetHighLOD_s00ff_5d20*)this)->SpawnArtifact((cArtifactParams*)entry); }                         // 0x00ff5d20
    void UpdatePopulation() { FUN_00ff9390(); }                                                 // 0x00ff9390
    void ActivatePlanet(cPlanet_s00ff9800* planet);                          // 0x00ff9800
};

// ---- stand-ins for the category-median flag pass (slice s00ff9390) ----
struct cCategoryObj_s00ff95a0 {
    char pad00[0x340];
    PtrVector_s00ff9390<void*> m340;
    char pad34c[0x354 - 0x34c];
    PtrVector_s00ff9390<void*> m354;
};
struct cCategoryNoun_s00ff95a0 {
    virtual void v0();
    virtual void v1();
    PV16_s00ff9800 PV_s00ff9800
    char pad04[0x89 - 0x04];
    uint8_t flag89;
    uint8_t flag8a;
    PtrVector_s00ff9390<cCategoryObj_s00ff95a0*>* GetCities();       // 0x00bef6c0
};
static inline int CategoryCount_s00ff95a0(cCategoryObj_s00ff95a0* obj)
{
    return obj->m340.size() + obj->m354.size();
}

struct CategoryTotals_00ff95a0 : PtrVector_s00ff9390<uint32_t> {     // eastl::vector<uint32_t, sp_vector_allocator>
    uint32_t mAllocator[2];
    CategoryTotals_00ff95a0() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~CategoryTotals_00ff95a0() { if (mpBegin && mpBegin[-1] != 0) operator delete[](mpBegin); }
    uint32_t count() const { return (uint32_t)(mpEnd - mpBegin); }
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            FUN_004558a0(mpEnd, value);
    }
};
// @ 0x00ff95a0
__declspec(noinline) void FUN_00ff95a0()
{
    cGameNounManager_s00ff9390* nouns = (cGameNounManager_s00ff9390*)SP::NounManager();
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>& others = nouns->GetGameDataVector(
        GameData_b21080, GameData_d3d420, GameData_b236c0, GameData_b1e500, 0x18c816a)->mData;
    const int count = others.size();
    if (count > 1) {
        // The number of objects in the cities of every noun that takes part.
        CategoryTotals_00ff95a0 totals;
        for (int i = 0; i < count; ++i) {
            cCategoryNoun_s00ff95a0* noun = (cCategoryNoun_s00ff95a0*)others[i];
            if (noun->flag89 == 0) {
                uint32_t total = 0;
                PtrVector_s00ff9390<cCategoryObj_s00ff95a0*>& cities = *noun->GetCities();
                const int cityCount = cities.size();
                for (int j = 0; j < cityCount; ++j)
                    total += CategoryCount_s00ff95a0(cities[j]);
                totals.push_back(total);
            }
        }

        FUN_00ff84f0((int)totals.mpBegin, (int)totals.mpEnd);
        const int median = totals[totals.count() / 2];

        // Flag the nouns below the median.
        for (int i = 0; i < count; ++i) {
            int total = 0;
            cCategoryNoun_s00ff95a0* noun = (cCategoryNoun_s00ff95a0*)others[i];
            PtrVector_s00ff9390<cCategoryObj_s00ff95a0*>& cities = *noun->GetCities();
            int j = 0;
            const int cityCount = cities.size();
            for (; j < cityCount; ++j)
                total += CategoryCount_s00ff95a0(cities[j]);
            ((cCategoryNoun_s00ff95a0*)others[i])->flag8a = total < median;
        }
    }
}

static __forceinline bool IsExpired_s00ff9800(const cToolData_s00ff9800* data)
{
    const uint32_t seconds = (uint32_t)(GameTimeManager_s00ff9800()->GetGameTime() / 1000);
    return (data->mFlags & 8) && data->mKind == 7 && data->mTime < seconds && seconds - data->mTime > 300;
}
static __forceinline cToolData_s00ff9800* EraseEntry_s00ff9800(PtrVector_s00ff9800<cToolEntry_s00ff9800>& v, cToolData_s00ff9800* data)
{
    cToolEntry_s00ff9800* next = (cToolEntry_s00ff9800*)((uint32_t*)data + 10);
    if (next < v.mpEnd) {
        cToolEntry_s00ff9800* last = v.mpEnd;
        cToolEntry_s00ff9800* d = (cToolEntry_s00ff9800*)((uint32_t*)data - 1);
        while (next != last)
            *d++ = *next++;
    }
    --v.mpEnd;
    return data;
}
// @ 0x00ff9800
void cSPSimPlanetHighLOD_s00ff9800::ActivatePlanet(cPlanet_s00ff9800* planet)
{
    PtrVector_s00ff9800<uint32_t>& pending = planet->mpRecord->mPendingIDs;
    for (int i = 0; i < pending.size(); i++)
        PlanetModel_s00ff9800()->GetHelper()->Release(pending[i], 1);
    pending.clear();

    if (!planet->IsInitialized() && planet->GetPendingCount() > 0)
        PlanetUpdater_s00ff9800()->RefreshUpdater(0);

    bool firstVisit = false;
    if (!planet->IsInitialized()) {
        firstVisit = true;
        mbInitialized = true;
        planet->Initialize();
    }

    cEmpire_s00ff9800* owner = planet->GetOwner();
    if (owner && owner != GetPlayerEmpire_s00ff9800())
        GetPlayerEmpire_s00ff9800()->OnForeignPlanetVisited(owner);

    mSimulationStepTime = 2000;
    void* lowLOD = planet->GetSimPlanetLowLOD();
    if (!planet->IsSimActive())
        lowLOD = planet->PlanetSimActivate();
    if (!lowLOD)
        return;

    cBackgroundSim_s00ff9800* bg = GetBackgroundSim_s00ff9800();
    if (bg && bg->IsBusy())
        planet->SetDirty(0);
    if (planet->IsDirty()) {
        RefreshPlanet_s00ff9800(planet);
        planet->SetDirty(0);
    }

    cGameNounManager_s00ff9390* nouns = NounManager_s00ff9390();
    ((SP::cGameNounManager*)nouns)->GetPlayerPoliticalID();
    cSpeciesProfile_s00ff9800* species = planet->GetSpecies();

    if (owner) {
        cIdentity_s00ff9800& identity = owner->mIdentity;
        if (identity.mIDNameMap.find(0) == identity.mIDNameMap.end()) {
            string16 name;
            ((SP::cSpeciesProfile*)species)->GetUiName((eastl::basic_string<wchar_t, eastl::allocator>&)name);
            identity.SetName(name);
        }
    }

    if (planet->HasCivilization()) {
        for (int i = 0, cityCount = planet->GetCityCount(); i < cityCount; i++)
            SetupCity(planet->GetCity(i), species);
        if (planet->GetTechLevel() == 4)
            SetupResourceNodes();
        PtrVector_s00ff9800<void*>* tribes = planet->GetTribes();
        int tribeCount = tribes->size();
        for (int i = 0; i < tribeCount; i++)
            SetupTribe_s00ff9800((*tribes)[i], species);

        cPlanetRecordData_s00ff9800* rec = planet->mpRecord;
        mUFOCount = CountPlanetUFOs_s00ff9800(rec);
        if (owner && owner != GetPlayerEmpire_s00ff9800()) {
            int missing = mUFOCount - planet->GetUFOCount();
            if (missing > 0) {
                float now = (float)GameTimeManager_s00ff9800()->GetGameTime() * 0.001f;
                if (rec->mUFOTime == 0.0f) {
                    rec->mUFOTime = now;
                    rec->mUFOCount = mUFOCount;
                } else {
                    float interval = 30.0f;
                    GetFloat_s00ff9800(GetSpaceCombatTuning_s00ff9800()->mpPropList, 0x5c2cbc5, interval);
                    float elapsed = now - rec->mUFOTime;
                    if (elapsed > (float)missing * interval) {
                        rec->mUFOTime = now;
                        rec->mUFOCount = mUFOCount;
                    } else {
                        int n = SseFloorToInt(elapsed / interval);
                        rec->mUFOCount += n;
                        rec->mUFOTime = (float)n * interval + rec->mUFOTime;
                    }
                }
                if (rec->mInterceptTime > 0.0f) {
                    float delay = 30.0f;
                    GetFloat_s00ff9800(GetSpaceCombatTuning_s00ff9800()->mpPropList, 0x5c2cbd6, delay);
                    if (now - rec->mInterceptTime > delay) {
                        rec->mInterceptTime = -rec->mInterceptTime;
                        ((void (__thiscall*)(void*))FUN_00ff8ad0)(this);
                    }
                }
            }
            uint32_t key = owner->GetUFOKey();
            for (int i = 0; i < planet->GetUFOCount(); i++) {
                uint32_t star = owner->mHomeStar;
                CreateUFO_s00ff9800(6, &star, key);
            }
        }
        ((void (__thiscall*)(void*))FUN_00ff9070)(this);
    } else {
        planet->SetEmpty(1);
    }

    MarkerManager_s00ff9800()->RefreshAll();

    cPlanetRecordData_s00ff9800* rec = planet->mpRecord;
    cToolEntry_s00ff9800* it = rec->mToolEntries.mpBegin;
    if (it != rec->mToolEntries.mpEnd) {
        cToolData_s00ff9800* data = &it->mData;
        do {
            bool erased = false;
            if (data->mFlags & 1) {
                const uint32_t type = it->mType;
                if (type != k_placeuberturret_s00ff9800)
                    FUN_00ff8560((int)type, (float*)data, data->mScale);
                else
                    FUN_0102b780((void*)type, (float*)data);
            } else if (data->mFlags & 4) {
                const ResourceKey_s00ff9800* key = &data->mKey;
                ResourceKey_s00ff9800* last = rec->mSavedKeys.mpEnd;
                if (find_s00ff9800(rec->mSavedKeys.mpBegin, rec->mSavedKeys.mpEnd, *key) != last)
                    ((cMarkerManager_s00ff9800*)SP::CastingManager())->AddMarker(key, data);
            } else if (data->mFlags & 0x40) {
                SP::SetZooMarker((cZooMarkerMgr*)rec, (const ResourceKey*)&data->mKey, (const rw::math::fpu::Vector3Template<float, 0>*)data, 0);
            } else if (data->mFlags & 0x80) {
                cSpatialNoun_s00ff9800* noun = (cSpatialNoun_s00ff9800*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c88e4);
                if (noun) {
                    ((SimOrnament*)noun)->SetStyleModel(0x345bd5d, (void*)-1, 0x1a4f418e);
                    ILocatable_s00ff9800* loc = &noun->mLocatable;
                    loc->SetPosition(data);
                    loc->SetOrientation(((cPlanetModel_s00ff9800*)SP::PlanetModel())->BuildSurfaceOrientation(data->mPos));
                }
            } else if (!IsExpired_s00ff9800(data)) {
                ((cSPSimPlanetHighLOD_s00ff_5d20*)this)->SpawnArtifact((cArtifactParams*)it);
            } else {
                data = EraseEntry_s00ff9800(rec->mToolEntries, data);
                erased = true;
            }
            if (!erased) {
                ++it;
                data = (cToolData_s00ff9800*)((char*)data + sizeof(cToolEntry_s00ff9800));
            }
        } while (it != rec->mToolEntries.mpEnd);
    }

    if ((float)((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomDoubleUniform() < 0.02f && rec->mSavedKeys.mpBegin != rec->mSavedKeys.mpEnd) {
        uint32_t index = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(rec->mSavedKeys.size());
        Vector3 pos;
        ((cPlanetModel_s00b8_4270__g8*)SP::PlanetModel())->FindSurfacePosition((RwVector3*)&pos);
        if (pos != *(const Vector3*)g_defaultVector)
            ((cMarkerManager_s00ff9800*)SP::CastingManager())->AddMarker(&rec->mSavedKeys[index], &pos);
    }

    cRelationshipManager_s00ff9800* relations = RelationshipManager_s00ff9800();
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>& cities = nouns->GetGameDataVector((GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCity>::Create, (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cCity>::Clear, GameData_acdff0,
                                                                GameData_b1e500, 0x18c43e8)->mData;
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>& tribes = nouns->GetGameDataVector((GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cTribe>::Create, (GameDataFn_s00ff9390)&SP::GameDataListOf<SP::cTribe>::Clear, GameData_accbb0,
                                                                GameData_b1e500, 0x18c6d19)->mData;
    int tribeCount = tribes.size();
    for (int i = 0; i < tribeCount; i++) {
        cGameNoun_s00ff9800* tribe = (cGameNoun_s00ff9800*)tribes[i];
        ((RelBook*)relations)->GetRel(tribe->GetPoliticalID(), SP::NounManager()->GetPlayerPoliticalID(), 0);
        cRelationshipTarget_s00ff9800* target = (cRelationshipTarget_s00ff9800*)CityOf_s00ff9800((cGameNoun_s00ff9800*)tribes[i]);
        if (target)
            ((CReactionTarget*)target)->f01062e60(0);
    }
    PtrVector_s00ff9390<cGameNoun_s00ff9390*>& others = nouns->GetGameDataVector(GameData_b21080, GameData_d3d420, GameData_b236c0,
                                                                GameData_b1e500, 0x18c816a)->mData;
    int otherCount = others.size();
    for (int i = 0; i < otherCount; i++) {
        cGameNoun_s00ff9800* noun = (cGameNoun_s00ff9800*)others[i];
        if (noun->GetPoliticalID() != ((SP::cGameNounManager*)nouns)->GetPlayerPoliticalID()) {
            ((RelBook*)relations)->GetRel(noun->GetPoliticalID(), ((SP::cGameNounManager*)nouns)->GetPlayerPoliticalID(), 0);
            CReactionTarget* target = (CReactionTarget*)noun->GetTribe();
            if (target)
                target->f01062e60(0);
        }
    }

    ((void (__thiscall*)(void*))FUN_00ff9390)(this);
    if (firstVisit) {
        planet->mPopulation = 0;
        int cityCount = cities.size();
        for (int i = 0; i < cityCount; i++) {
            uint32_t* c = (uint32_t*)cities[i];
            PtrVector_s00ff9800<void*>& b = *(PtrVector_s00ff9800<void*>*)(c + 0x354 / 4);
            PtrVector_s00ff9800<void*>& a = *(PtrVector_s00ff9800<void*>*)(c + 0x340 / 4);
            planet->mPopulation += a.size() + b.size();
        }
    }

    cSimSingleton_s00ff9800::Get()->ResetSim();
    SimTicker_s00ff9800()->SetSingleton(cSimSingleton_s00ff9800::Get());
    new ("App/cCommandTerraform", 0, 0, 0, 0) cCommandTerraform_s00ff9800();
    CheatManager_s00ff9800();
    MessageServer_s00ff9800()->MessagePost(0x490d429, 0, 0, 0);
    if (planet->GetTechLevel() == 4)
        PlanetModel_s00ff9800()->AddResourceNodes();

    if (!mpHelper) {
        ((cEffectRegistry_s00ff9800*)GetEffectRegistry())->RefreshEffects();
        cPlanetHelper68_s00ff9800* p = new ("Simulator", 0, 0, 0, 0) cPlanetHelper68_s00ff9800();
        if (p != mpHelper) {
            cPlanetHelper68_s00ff9800* old = mpHelper;
            if (p)
                p->AddRef();
            mpHelper = p;
            if (old)
                old->Release();
        }
    }
    mpHelper->UpdateHelper();
}

#undef PV16_s00ff9800
#undef PV8_s00ff9800
#undef PV4_s00ff9800
#undef PV2_s00ff9800
#undef PV_s00ff9800
#undef PCAT_s00ff9800
#undef PCAT2_s00ff9800

extern "C" void __cdecl FUN_00cd7d10(...);
extern "C" void __cdecl FUN_00d3d420(...);
extern "C" void __cdecl FUN_018ebadc(...);
struct il2c_vc0_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00ffa2c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc3_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc4_s00ffa2c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc6_s00ffa2c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc8_s00ffa2c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
};
struct il2c_vc10_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17();
};
struct il2c_vc11_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual void s7(int);
};
struct il2c_vc12_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20();
    virtual void s21(int);
};
struct il2c_vc13_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(int);
};
struct il2c_vc14_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15();
    virtual void s16(int, int);
};
struct il2c_vc15_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int, float);
};
struct il2c_vc16_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c_vc17_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(int, int, int);
};
struct il2c_vc18_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc19_s00ffa2c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc20_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc21_s00ffa2c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_0145f924[];
extern "C" unsigned char g_01495078[];
extern "C" unsigned char g_015b8690[];
extern "C" unsigned char g_01699ab8[];
struct C_00ad0bd0_s00ffa2c0 { void FUN_00ad0bd0(); };
struct C_00b21340_s00ffa2c0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b22bb0_s00ffa2c0 { void FUN_00b22bb0(); };
struct C_00c372b0_s00ffa2c0 { int FUN_00c372b0(); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00ffa2c0
namespace SP {
void cSPSimPlanetHighLOD_s00ff_a2c0::FUN_00ffa2c0()
{
    int t1005, t1007;
    int v_l4;
    int t1013;
    int t1019;
    int t1025;
    int t1026;
    int t1037;
    int t1042;
    int t1043;
    int t1049;
    int t1055;
    int t1061;
    int t1067;
    int t1073;
    int t1079;
    int t1106;
    int t1107;
    int t1111;
    int t1110;
    int t1112;
    int t1126;
    int t1132;
    int t1113;
    int t1118;
    int t1119;
    int t1120;
    int t1171;
    int t1172;
    int t1185;
    int t1186;
    int t1187;
    int t1204;
    int t1205;
    int t1242;
    int t1248;
    int t1254;
    int t1255;
    int t1256;
    int t1257;
    int t1270;
    t1005 = 0;
    m1b8 = t1005;
    t1007 = (int)((int(__cdecl*)(...))&FUN_01021260)();
    v_l4 = t1007;
    if (m1b4 != (unsigned char)t1005) {
        m1b4 = (unsigned char)((unsigned char)t1005);
        ((void(__cdecl*)(...))&FUN_00ba5270)((unsigned int)t1007, (unsigned int)t1005);
    }
    t1013 = *(int*)&m1dc;
    m1e0 = (unsigned char)((unsigned char)t1005);
    if (t1013 != t1005) {
        ((il2c_vc0_s00ffa2c0*)t1013)->s3(t1005);
        t1019 = *(int*)&m1dc;
        if (t1019 != t1005) {
            *(int*)&m1dc = t1005;
            ((il2c_vc1_s00ffa2c0*)t1019)->s1();
        }
    }
    t1025 = *(int*)((char*)this + 456);
    t1026 = (int)this + 452;
    if (t1025 != t1026) {
        do {
            ((il2c_vc2_s00ffa2c0*)*(int*)((char*)t1025 + 20))->s3(1);
            t1025 = (int)RBTreeIncrement((RBNode *)t1025);
        } while (t1025 != t1026);
    }
    t1037 = (int)this + 448;
    ((Tree00d0c930*)t1037)->Erase((Node00d0c930 *)((unsigned int)*(int*)((char*)this + 460)));
    t1042 = t1037 + 4;
    *(int*)t1042 = t1042;
    *(int*)((char*)t1037 + 8) = t1042;
    *(int*)((char*)t1037 + 12) = t1005;
    *(unsigned char*)((char*)t1037 + 16) = (unsigned char)((unsigned char)t1005);
    *(int*)((char*)t1037 + 20) = t1005;
    t1043 = *(int*)&m1bc;
    if (t1043 != t1005) {
        ((il2c_vc3_s00ffa2c0*)t1043)->s3(1);
        t1049 = *(int*)&m1bc;
        if (t1049 != t1005) {
            *(int*)&m1bc = t1005;
            ((il2c_vc4_s00ffa2c0*)t1049)->s1();
        }
    }
    t1055 = *(int*)&m18;
    if (t1055 != t1005) {
        ((il2c_vc5_s00ffa2c0*)t1055)->s3(1);
        t1061 = *(int*)&m18;
        if (t1061 != t1005) {
            *(int*)&m18 = t1005;
            ((il2c_vc6_s00ffa2c0*)t1061)->s1();
        }
    }
    t1067 = *(int*)&m1c;
    if (t1067 != t1005) {
        ((il2c_vc7_s00ffa2c0*)t1067)->s3(1);
        t1073 = *(int*)&m1c;
        if (t1073 != t1005) {
            *(int*)&m1c = t1005;
            ((il2c_vc8_s00ffa2c0*)t1073)->s1();
        }
    }
    t1079 = (int)((int(__cdecl*)(...))&FUN_00b3d300)();
    if (t1079 != t1005) {
        ((VO_s00ac_c140*)(int)((int(__cdecl*)(...))&FUN_00b3d480)())->FUN_00acc390();
        ((C_00ad0bd0_s00ffa2c0*)(int)((int(__cdecl*)(...))&FUN_00b3d480)())->FUN_00ad0bd0();
        ((il2c_vc9_s00ffa2c0*)(int)SP::BehaviorManager())->s12();
        t1106 = t1079;
        t1107 = (int)((C_00b21340_s00ffa2c0*)t1106)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00ad48b0, (unsigned int)&FUN_00b1e500, (unsigned int)&FUN_018ebadc);
        t1111 = t1107 + 4;
        t1110 = *(int*)t1111;
        t1112 = *(int*)((char*)t1111 + 4);
        t1126 = t1005;
        t1132 = t1005;
        if (t1110 != t1112) {
            do {
                t1113 = *(int*)t1110;
                if ((unsigned char)((int)((C_00c372b0_s00ffa2c0*)t1113)->FUN_00c372b0()) == (unsigned char)0) {
                    t1118 = *(int*)((char*)t1113 + 1736);
                    if (t1118 == 0 || (t1119 = (int)(t1118 + 8), t1120 = (int)(int)((::Stimuli*)t1119)->Find(16, 0), t1120 == 0)) {
                        switch ((unsigned int)(*(int*)((char*)t1113 + 1812))) {
                          case 7:
                            t1132 = t1132 + 1;
                            break;
                          case 6:
                            t1126 = t1126 + 1;
                        }
                    }
                }
                t1110 = t1110 + 4;
            } while (t1110 != t1112);
            t1005 = 0;
        }
        ((cPlanet_s00c8_30f0*)v_l4)->SetNumDefenderUFOs((int)t1126);
        *(int*)((char*)v_l4 + 264) = t1132;
        HotSpotsShutdown();
        ((cGameNounManager_s00b2_5c30*)((cGameNounManager_s00b2_5c30*)t1079))->FUN_00b25fe0();
        ((::cGameNounManager*)t1079)->Cleanup();
        ((SP::cGameNounManager*)t1079)->OnIdle();
        ((C_00b22bb0_s00ffa2c0*)t1079)->FUN_00b22bb0();
        ((il2c_vc10_s00ffa2c0*)(int)SP::BehaviorManager())->s17();
        ((il2c_vc11_s00ffa2c0*)(int)SP::CheatManager())->s7((int)(*(int*)g_015b8690));
        t1171 = (int)(*(int*)g_01699ab8);
        if (t1171 == t1005) {
            t1172 = (int)operator new[](88, (char const *)g_0145f924, (int)t1005, (unsigned int)t1005, (char const *)t1005, (int)t1005);
            if (t1172 != t1005) {
                t1171 = (int)(int)&((cVehicleTicker_s00dc_77d0*)t1172)->cVehicleTicker_s00dc_77d0::cVehicleTicker_s00dc_77d0();
            } else {
                t1171 = 0;
            }
            *(int*)g_01699ab8 = t1171;
        }
        ((BehaviorObj*)t1171)->RemoveNouns();
        t1185 = (int)SP::SimTicker();
        t1186 = (int)(*(int*)g_01699ab8);
        if (t1186 == t1005) {
            t1187 = (int)operator new[](88, (char const *)g_0145f924, (int)t1005, (unsigned int)t1005, (char const *)t1005, (int)t1005);
            if (t1187 != t1005) {
                t1186 = (int)(int)&((cVehicleTicker_s00dc_77d0*)t1187)->cVehicleTicker_s00dc_77d0::cVehicleTicker_s00dc_77d0();
            } else {
                t1186 = 0;
            }
            *(int*)g_01699ab8 = t1186;
        }
        ((il2c_vc12_s00ffa2c0*)t1185)->s21(t1186);
        if ((int)m10 != 1) {
            m10 = 1;
            t1204 = (int)EA::Hash::FNV1_String8((char const *)g_01495078, (unsigned int)(-2128831035), 1);
            *(float*)&(v_l4) = (float)m10;
            t1205 = (int)GetSystemAT();
            if (t1205 != t1005) {
                ((il2c_vc13_s00ffa2c0*)t1205)->s14(63820201);
                ((il2c_vc14_s00ffa2c0*)t1205)->s16(55006119, t1204);
                ((il2c_vc15_s00ffa2c0*)t1205)->s15(55006122, (float)((*(float*)&v_l4)));
                ((il2c_vc16_s00ffa2c0*)t1205)->s22();
            }
            ((il2c_vc17_s00ffa2c0*)(int)((int(__cdecl*)(...))&FUN_0067dcc0)())->s5(80151461, t1005, t1005);
        }
        t1242 = *(int*)&m28;
        if (t1242 != t1005) {
            *(int*)&m28 = t1005;
            ((il2c_vc18_s00ffa2c0*)t1242)->s2();
        }
        t1248 = *(int*)&m30;
        if (t1248 != t1005) {
            *(int*)&m30 = t1005;
            ((il2c_vc19_s00ffa2c0*)t1248)->s1();
        }
        t1254 = *(int*)((char*)this + 52);
        t1255 = (int)this + 52;
        if (t1254 != t1255) {
            do {
                t1256 = t1254 + 8;
                if (t1256 != t1005) {
                    t1257 = *(int*)t1256;
                    if (t1257 != t1005) {
                        ((il2c_vc20_s00ffa2c0*)t1257)->s3(t1005);
                    }
                }
                t1254 = *(int*)t1254;
            } while (t1254 != t1255);
        }
        ((SimPool34_s00ff80b0*)t1255)->Destroy();
        *(int*)t1255 = t1255;
        *(int*)((char*)t1255 + 4) = t1255;
        ((::cPlanetHelper68_s00ff9800*)(*(int*)&m1b0))->FUN_00ebd340();
        t1270 = *(int*)&m1b0;
        if (t1270 != t1005) {
            *(int*)&m1b0 = t1005;
            ((il2c_vc21_s00ffa2c0*)t1270)->s2();
            return;
        }
    }
    return;
}
}  // namespace SP

// @ 0x00ffa690
namespace SP {
__declspec(noinline) void FUN_00ffa690()
{
    struct GameTimeManager* gt = GameTimeManager300();
    uint64_t v = ((SP::cGameTimeManager*)gt)->GetTimeAtStartOfFrame();
    uint32_t u = (uint32_t)(v / 1000);

    PlanetRecord* pr = (PlanetRecord*)GetActivePlanetRecord();
    ElemList* list = &pr->mElemList;
    for (RecElem* e = list->m00; ; e = e + 1) {
        if (e == list->m04) break;
        if ((e->m28 & 8) && e->m12 == 7 && (uint32_t)e->m18 < u && (u - (uint32_t)e->m18) > 300) {
            list->FUN_00b8e540(e);
            break;
        }
    }
    cGameNounManager_s00ff_a2c0* nm = GetNounMgrA2();
    struct Vec_00ffa690 {
        Entity** mpBegin;
        Entity** mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
        Entity* operator[](int idx) const { return mpBegin[idx]; }
    };
    struct GdVec_00ffa690 { uint32_t m00; Vec_00ffa690 mVec; };
    GdVec_00ffa690* gv = (GdVec_00ffa690*)nm->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00ad4930, gFn_00b1e500, (void*)0x2dd8c42);
    Vec_00ffa690& vec = gv->mVec;
    int cnt = vec.size();
    for (int i = 0; i < cnt; i++) {
        Entity* e = vec[i];
        if (e->m658 == 7 && (uint32_t)e->m640 < u && (u - (uint32_t)e->m640) > 0x12c) {
            ((SP::cGameNounManager*)GetNounMgrA2())->RemoveNoun((SP::cGameData*)e);
            return;
        }
    }
}
}  // namespace SP

// @ 0x00ffa780
namespace SP {
struct NounVectorA7 {
    void** mpBegin;
    void** mpEnd;
    void** begin() const { return mpBegin; }
    void** end() const { return mpEnd; }
};
inline RwVector3 NounDifferenceA7(const RwVector3& a, const RwVector3& b) { RwVector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
inline float NounLengthA7(const RwVector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
__declspec(noinline) void cSPSimPlanetHighLOD_s00ff_a2c0::CreateReplacement()
{
    const int avatar = (int)((SP::cGameNounManager*)FUN_01021240())->GetAvatar();
    cEmpire_s00ff_a2c0* const empire = (cEmpire_s00ff_a2c0*)((::cStarManager_s00ba_8830*)StarManager())->GetEmpireByID(avatar);
    if (empire) {
        const int key = empire->GetUFOKey();
        cStarRecord_s00ff_a2c0* record = empire->m84;
        cSPGameDataUFO_s00ff_a2c0* const ufo = CreateUFO(6, &record, key);

        Inventory* const inventory = (Inventory*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
        const RwVector3* const position = inventory->m34.Slot2C();

        Entity* best = 0;
        float farthest = 0.0f;
        const NounVectorA7& nouns = *(const NounVectorA7*)&GetNounMgrA2()->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, (void*)0x18c43e8)->m04;
        for (void** it = nouns.begin(); it != nouns.end(); ++it) {
            Entity* const noun = (Entity*)*it;
            const RwVector3 difference = NounDifferenceA7(*noun->m120.Slot2C(), *position);
            const float distance = NounLengthA7(difference);
            if (distance > farthest) {
                farthest = distance;
                best = noun;
            }
        }
        if (best) {
            RwVector3 target;
            u32 unused;
            ((::cCity*)best)->FUN_00bd7f70((::Vec3*)&target, &unused);
            const float distance = NounLengthA7(target);
            ufo->FUN_00c3be70(&target);
            ((UFO*)ufo)->func3daa0(distance);
            ((::cSPGameDataUFO*)ufo)->PopToDestination();
            ((UFO*)ufo)->func3daa0(distance + 35.0f);
        }
    }
}
}  // namespace SP

namespace SP {
struct LootPosition_s00ff_a900 {
    float x, y, z;
    LootPosition_s00ff_a900(const LootPosition_s00ff_a900& v) : x(v.x), y(v.y), z(v.z) {}
};
static inline int Count_s00ff_a900(const NounVectorA7& v) { return v.mpEnd - v.mpBegin; }
struct Holder_s00ff_a900 {
    RefObj_s00ff_a2c0* p;
    RefObj_s00ff_a2c0* Get() const { return p; }
    void Reset() { RefObj_s00ff_a2c0* const old = p; if (old) { p = 0; old->Release(); } }
};
}  // namespace SP

// @ 0x00ffa900
namespace SP {
__declspec(noinline) void cSPSimPlanetHighLOD_s00ff_a2c0::BlowUpCity(void* city, int param3)
{
    if (city == ((Holder_s00ff_a900*)&m2c)->Get())
        ((Holder_s00ff_a900*)&m2c)->Reset();
    const int empId = SP::GetPlayerEmpireID();
    PlanetRecord* const pr = (PlanetRecord*)GetActivePlanetRecord();
    int avatar = -1;
    if (pr != 0 && ((::cBioElemSort*)pr)->SortBanners() != 0)
        avatar = (int)((SP::cGameNounManager*)((::cBioElemSort*)pr)->SortBanners())->GetAvatar();

    ((CStub*)city)->FUN_00bdc050();
    if (((Entity*)city)->m74c == empId) {
        const float r = sMathRandom.RandomDoubleUniform();
        if (GetSpaceCombatTuning()->GetLootCityMoneyChance() >= r)
            FUN_0102ba30(*(LootPosition_s00ff_a900*)((Entity*)city)->Slot64(), (LootSource_0102ba30*)city);
    }
    const NounVectorA7& cities = *(const NounVectorA7*)&GetNounMgrA2()->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, g_cityNounTypeId)->m04;
    const bool lastCity = Count_s00ff_a900(cities) == 1;
    if (pr == (PlanetRecord*)((cEmpire_s00ff_a2c0*)SP::GetPlayerEmpire())->GetHomePlanet() && lastCity) {
        RwVector3 v;
        ((cPlanetModel_s00b8_4270__g8*)SP::PlanetModel())->FindSurfacePosition(&v);
        ((AeObj*)FUN_00b26930())->FUN_00ae49d0((int)&FUN_01058c90, empId, &v, 0, 0xfd701f6f, 0, 0, 0);
    }
    ((SP::cGameNounManager*)GetNounMgrA2())->RemoveNoun((SP::cGameData*)city);
    if (param3 == empId && avatar != empId && Count_s00ff_a900(cities) == 1)
        FUN_0102b690(avatar, param3, 1);
}
}  // namespace SP

// @ 0x00ffaa90
namespace SP {
struct CityVector_s00ff_aa90 {                        // the vector inside the noun manager's game data list
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mAllocator;
};
struct CityIterator_s00ff_aa90 { void** mpCurrent; };
typedef void (__cdecl* UninitCopy_s00ff_aa90)(void*, CityIterator_s00ff_aa90, CityIterator_s00ff_aa90, void**, void*);
void cSPSimPlanetHighLOD_s00ff_a2c0::FUN_00ffaa90(int param)
{
    cGameNounManager_s00ff_a2c0* nounManager = GetNounMgrA2();
    GdVector* data = nounManager->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, (void*)0x18c43e8);
    CityVector_s00ff_aa90& cities = *(CityVector_s00ff_aa90*)&data->m04;
    const unsigned int size = (unsigned int)(cities.mpEnd - cities.mpBegin);
    struct LocalVector : TempC {
        uint32_t mRest[4];
    } local;
    ((::V_00b93c60*)&local)->init(size, (int)&cities.mAllocator);

    void** copyEnd;
    CityIterator_s00ff_aa90 last = { cities.mpEnd };
    CityIterator_s00ff_aa90 first = { cities.mpBegin };
    void** begin = (void**)local.mPtr;
    ((UninitCopy_s00ff_aa90)(void (*)(void**, void*, void*, void*, void*))&FUN_00829110)(&copyEnd, first, last, begin, (void*)param);
    const int count = (int)(copyEnd - begin);
    for (int i = 0; i < count; ++i)
        BlowUpCity(begin[i], param);
    for (void** p = begin; p < copyEnd; ++p) {
        if (*p != 0)
            ((RefObj_s00ff_a2c0*)*p)->Release();
    }
    if (begin != 0 && ((int*)begin)[-1] != 0)
        operator delete[](begin);
}
}  // namespace SP

// @ 0x00ffab60
namespace SP {
__declspec(noinline) void FUN_00ffab60()
{
    cGameNounManager_s00ff_a2c0* nm = GetNounMgrA2();
    GdVector* gv = nm->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, (void*)0x18c43e8);
    void*** range = &gv->m04;
    int cnt = (int)(range[1] - range[0]);
    for (int i = 0; i < cnt; i++) {
        Entity* e = ((Entity**)range[0])[i];
        SFXObj* s = e->Slot6C();
        ((S*)s)->FUN_00becd70(0);
    }
}
}  // namespace SP

extern "C" unsigned char g_01495078[];
struct S4_00ffabc0 {
    int* f_0;
    int f_4;
};
struct S5_00ffabc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    char pad_4[1672];
    int f_68c;
    char pad_690[132];
    int f_714;
};
struct S6_00ffabc0 {
    int f_0;
    int f_4;
};
struct S7_00ffabc0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(int);
    virtual void v15(int, float);
    virtual void v16(int, int);
    virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual int v22();
};
struct cEmpire;
unsigned char __fastcall FUN_00d01f50(::cRelationshipManager* self, void* dummy, ::cEmpire* a, ::cEmpire* b);   // SPRelationshipSimulator.cpp
// @ 0x00ffabc0
namespace SP {
__declspec(noinline) void cSPSimPlanetHighLOD_s00ff_a2c0::FUN_00ffabc0()
{
    int t1013;
    int t1014;
    int t1021;
    unsigned char v_l40;
    int v_l32_2;
    int n1;
    int t1099;
    int t1103;
    int t1104;
    float t1106;
    int t1107;
    int n2 = 1;
    int r1 = (int)GetActivePlanet();
    int n3 = r1;
    t1013 = (int)((::CPlanet*)r1)->FUN_00c71e30();
    int n4 = t1013;
    t1014 = (int)SP::GetPlayerEmpire();
    int n5 = t1014;
    if (t1013 == (int)0 || !(t1013 != t1014 && (t1021 = ((int(__thiscall*)(void*, int, int))&::FUN_00d01f50)(SP::RelationshipManager(), t1013, t1014), v_l40 = (unsigned char)((int)1), (unsigned char)(t1021) != (unsigned char)0))) {
    int & t1021_r = t1021;
        v_l40 = 0;
    }
    unsigned char n6 = 0;
    unsigned char n7 = 0;
    unsigned char n8 = 0;
    unsigned char n9 = 0;
    Inventory_s00c3_8500* obj1 = (Inventory_s00c3_8500*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory();
    cGameNounManager_s00ff_a2c0* obj2 = GetNounMgrA2();
    S4_00ffabc0* obj3 = (S4_00ffabc0*)((int)obj2->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00ad48b0, gFn_00b1e500, (void*)26131164) + 4);
    int n10 = (obj3->f_4 - (int)obj3->f_0) >> 2;
    int n11 = 0;
    if (n10 > 0) {
        do {
            S5_00ffabc0* obj4 = (S5_00ffabc0*)obj3->f_0[n11];
            int n12 = obj4->f_714;
            int r2 = obj4->v19();
            int n13 = r2;
            cEmpire_s00ff_a2c0* obj5 = (cEmpire_s00ff_a2c0*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(r2);
            if ((unsigned char)obj4->v11() == 0) {
                if (!((Entity*)obj4)->FUN_00c372b0()) {
                    if ((int)((SP::cCombatant*)((int)obj4 + 1288))->GetDamageState() != 2) {
                        if (n6 == 0 && (n12 == 4 || n12 == 2)) {
                            if (n13 == -1) {
                                n6 = 1;
                            } else {
                                cEmpire_s00ff_a2c0* obj6 = obj5;
                                if (obj6 != 0) {
                                    if (obj6->IsHostileToPlayer()) {
                                        n6 = 1;
                                    }
                                }
                            }
                        } else if (n7 == 0 && n12 == 8) {
                            cEmpire_s00ff_a2c0* obj7 = obj5;
                            if (obj7 != 0) {
                                if (obj7->IsHostileToPlayer()) {
                                    n7 = 1;
                                }
                            }
                        } else if (n8 == 0 && n12 == 6) {
                            if (obj4->f_68c == (int)obj1) {
                                n8 = 1;
                            }
                        } else if (n9 == 0) {
                            if (n12 == 11) {
                                n9 = 1;
                            }
                        }
                    }
                }
            }
            n1 = n11;
            n11 = n1 + 1;
        } while (n1 + 1 < n10);
        r1 = n3;
    }
    int n14 = 0;
    v_l32_2 = n14;
    cGameNounManager_s00ff_a2c0* obj8 = GetNounMgrA2();
    S6_00ffabc0* obj9 = (S6_00ffabc0*)((int)obj8->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, (void*)25969640) + 4);
    int n15 = (obj9->f_4 - obj9->f_0) >> 2;
    t1099 = ((cPlanet_s00c8_30f0*)r1)->GetTechLevel();
    if (t1099 == 5) {
        if (n4 != n5) {
            t1103 = 0;
            if (n15 > 0) {
                do {
                    t1099 = obj9->f_0;
                    t1104 = *(int*)((char*)t1099 + t1103 * 4);
                    if (100.0f >= *(float*)((char*)t1104 + 0x748)) {
                        if (v_l40 != (unsigned char)0 || (t1106 = *(float*)((char*)(t1104) + 544), !(!(t1106 > 0.0f) && (t1107 = (int)(t1104), t1099 = (int)((Entity*)t1107)->FUN_00c004c0(0), (unsigned char)(t1099) == (unsigned char)0)))) {
                            t1099 = ((S_00bd9b60*)t1104)->Count();
                            if (t1099 > 0) {
                                ++v_l32_2;
                            }
                        }
                    }
                    ++t1103;
                } while (t1103 < n15);
                n14 = v_l32_2;
            }
        }
    }
    if (v_l40 != 0) {
        if (n14 == 0) {
            n2 = 2;
        }
    }
    if (n14 == 1 || !(n6 == 0 && (n9 == 0 && (n8 == 0 && n7 == 0)))) {
        n2 = 3;
    }
    if (n14 > 1) {
        n2 = 4;
    }
    Inventory_s00c3_8500* obj10 = obj1;
    if (obj10 != 0) {
        t1099 = obj10->FUN_00c38500();
        if ((unsigned char)t1099 != 0) {
            n2 = 1;
        }
    }
    int n16 = n2;
    if (this->m10 != n16) {
        int r3 = (int)EA::Hash::FNV1_String8((const char*)g_01495078, 0x811c9dc5, 1);
        t1099 = (int)GetSystemAT();
        S7_00ffabc0* obj11 = (S7_00ffabc0*)t1099;
        if (obj11 != 0) {
            obj11->v14(63820201);
            obj11->v16(55006119, r3);
            obj11->v15(55006122, n16);
            t1099 = obj11->v22();
        }
        this->m10 = n16;
    }
    this->m14 = this->m10 != 1;
}
}  // namespace SP

extern char g_cityNounTypeId[];
namespace SP {
struct EntityRange_s00ffaf20 {
    Entity** mpBegin;
    Entity** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Entity*& operator[](int i) { return mpBegin[i]; }
};
static __forceinline const float& Max_s00ffaf20(const float& a, const float& b)
{
    return a < b ? b : a;
}
}
// @ 0x00ffaf20
namespace SP {
__declspec(noinline) void __stdcall FUN_00ffaf20(uint32_t param_1)
{
    PlanetRecord* pr = (PlanetRecord*)GetActivePlanetRecord();
    if (((SimCivObject_c7_s00b8_dab0*)pr)->GetRecordType() != 5) return;

    bool bVar2 = false;
    void* avatar = ((SP::cGameNounManager*)FUN_01021240())->GetAvatar();
    int pid = SP::GetPlayerEmpireID();
    if ((int)avatar == pid) {
        if (!FUN_0102adf0((Obj4c*)(GetActivePlanet()))) bVar2 = true;
    }
    cGameNounManager_s00ff_a2c0* nm = GetNounMgrA2();
    GdVector* gv = nm->GetGameDataVector(gFn_00cd7d10, gFn_00d3d420, gFn_00acdff0, gFn_00b1e500, g_cityNounTypeId);
    EntityRange_s00ffaf20* v = (EntityRange_s00ffaf20*)&gv->m04;
    int cnt = v->size();
    for (int i = 0; i < cnt; i++) {
        Entity* e = (*v)[i];
        int id = e->m74c;
        if (!bVar2 || id == -1) continue;
        float r = e->m748 - (float)param_1 * gF_15b60d8;
        r = Max_s00ffaf20(r, 0.0f);
        if (r == 0.0f) id = -1;
        ((::Sim*)e)->FUN_00bd7d10(id, r);
    }
}
}  // namespace SP

extern "C" void __cdecl FUN_00cd7d10(...);
struct il2c_vc0_s00ffb030 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00ffb030 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ffb030 {
    virtual void s0();
    virtual int s1(int);
};
struct il2c_vc3_s00ffb030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00ffb030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
};
struct il2c_vc5_s00ffb030 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00ffb030 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc7_s00ffb030 {
    virtual void s0(); virtual void s1();
    virtual int s2(int);
};
extern "C" unsigned char g_0142db2a[];
extern "C" unsigned char g_016db5c4[];
extern "C" unsigned char g_016db5c8[];
extern "C" unsigned char g_016db5cc[];
struct C_00b21340_s00ffb030 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b87bb0_s00ffb030 { void FUN_00b87bb0(); };
extern "C" int __cdecl FUN_01021090(...);
// @ 0x00ffb030
namespace SP {
void cSPSimPlanetHighLOD_s00ff_a2c0::FUN_00ffb030()
{
    m1e0 = 1;
    ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->FUN_00ffaa90((int)((unsigned int)(int)SP::GetPlayerEmpireID()));
    int t1011 = *(int*)&m1dc;
    int t1012 = (int)this + 476;
    if (t1011 != 0) {
        ((il2c_vc0_s00ffb030*)t1011)->s3(0);
        int t1018 = *(int*)t1012;
        if (t1018 != 0) {
            *(int*)t1012 = 0;
            ((il2c_vc1_s00ffb030*)t1018)->s1();
        }
    }
    int t1029 = (int)((int(__cdecl*)(...))&FUN_00b3d300)();
    int t1030 = (int)((C_00b21340_s00ffb030*)t1029)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Ns00ae6240::VecT_clear_cb, (unsigned int)&Ns00ae6240::CollectSubsystemA, (unsigned int)&CheckId, (unsigned int)g_0142db2a);
    int t1035 = t1030 + 4;
    int t1033 = *(int*)t1035;
    int t1034 = *(int*)((char*)t1035 + 4);
    if (t1033 != t1034) {
        do {
            int t1036 = *(int*)t1033;
            if (t1036 != 0) {
                int t1040 = (int)((il2c_vc2_s00ffb030*)t1036)->s1(37908676);
                if (t1040 != 0) {
                    int t1043 = *(int*)((char*)t1040 + 1304);
                    if (t1043 != 0) {
                        int t1047 = (int)((il2c_vc3_s00ffb030*)t1043)->s6();
                        if (*(int*)t1047 == (int)(*(int*)g_016db5c4)) {
                            if (*(int*)((char*)t1047 + 4) == (int)(*(int*)g_016db5c8)) {
                                if (*(int*)((char*)t1047 + 8) == (int)(*(int*)g_016db5cc)) {
                                    *(unsigned char*)((char*)t1036 + 16) = 1;
                                }
                            }
                        }
                    }
                }
            }
            t1033 = t1033 + 4;
        } while (t1033 != t1034);
    }
    ((cGameNounManager_s00b2_5c30*)((cGameNounManager_s00b2_5c30*)(int)((int(__cdecl*)(...))&FUN_00b3d300)()))->FUN_00b25fe0();
    ((C_00b87bb0_s00ffb030*)(int)((int(__cdecl*)(...))&FUN_00b3d350)())->FUN_00b87bb0();
    ((il2c_vc4_s00ffb030*)(int)SP::ActiveTerrainSphere())->s43();
    int t1076 = (int)((int(__cdecl*)(...))&FUN_0067ddd0)();
    int t1079 = *(int*)t1012;
    if (t1079 != 0) {
        *(int*)t1012 = 0;
        ((il2c_vc5_s00ffb030*)t1079)->s1();
    }
    int t1091 = (int)((il2c_vc6_s00ffb030*)t1076)->s11(1433328060, 0, t1012);
    if ((unsigned char)t1091 != (unsigned char)0) {
        t1091 = (int)((il2c_vc7_s00ffb030*)*(int*)t1012)->s2(0);
    }
}
}  // namespace SP

// @ 0x00ffb180
void cSPSimPlanetHighLOD_s00ff_b180::FUN_00ffb180()
{
    cGameNounManager_s00ff_b180* pManager = NounManager_s00ff_b180();
    tGameDataList* pList = pManager->GetGameDataVector((void*)CreateGameDataVector, (void*)Ns00ae6240::VecT_clear_cb,
                                                       (void*)Ns00ae6240::CollectSubsystemA, (void*)CheckId,
                                                       g_nounListHarvest);
    tPtrVector* pNouns = &pList->mData;
    void** pCur = pNouns->mpBegin;
    void** pEnd = pNouns->mpEnd;
    if (pCur != pEnd)
    {
        do
        {
            tHarvestNoun* pNoun = (tHarvestNoun*)*pCur;
            if (pNoun != 0)
            {
                tSimThing* pThing = pNoun->v04(0x024270c4);
                if (pThing != 0)
                {
                    tBombKey* pKey = pThing->mp518;
                    if (pKey != 0)
                    {
                        uint32_t* pValue = pKey->v18();
                        if (pValue[0] == SP::gKey_016db5c4 && pValue[1] == SP::gKey_016db5c8 &&
                            pValue[2] == SP::gKey_016db5cc)
                        {
                            pNoun->mb10 = false;
                        }
                    }
                }
            }
            ++pCur;
        } while (pCur != pEnd);
    }

    MessageServer_s00ff_b180()->MessagePost(0x04f4d25e, 0, 0, 0);
    mb1e0 = false;
    if (mp1dc != 0)
    {
        mp1dc->v0c(1);
        if (mp1dc != 0)
        {
            tEffectHandle* pOld = mp1dc;
            mp1dc = 0;
            pOld->Release();
        }
    }
}

// ---- 0x00ffb270: the ships over the planet
typedef EA::AutoRefCount<cSimGameData> UFORef;
struct UFOIterator { UFORef* mpCurrent; UFOIterator(UFORef* p) : mpCurrent(p) {} UFOIterator(const UFOIterator& x) : mpCurrent(x.mpCurrent) {} };
struct UFOCopyTag {};
extern "C" UFOIterator UninitCopyRefs_00829110(UFORef* first, UFORef* last, UFORef* dest, UFOCopyTag) throw(...);   // 0x00829110
static __forceinline UFOIterator CopyUFOs(UFOIterator first, UFOIterator last, UFOIterator dest)
{
    UFOCopyTag tag;
    return UninitCopyRefs_00829110(first.mpCurrent, last.mpCurrent, dest.mpCurrent, tag);
}
static __forceinline UFORef* CopyUFOArray(UFORef* first, UFORef* last, UFORef* dest)
{
    const UFOIterator end(CopyUFOs(first, last, dest));
    return end.mpCurrent;
}
// eastl::vector<EA::AutoRefCount<cSPGameDataUFO>, eastl::sp_vector_allocator> with its copy constructor and destructor inlined
struct UFOVector {
    UFORef* mpBegin; UFORef* mpEnd; UFORef* mpCapacity;
    __forceinline UFOVector(const UFOVector& x)
    {
        const unsigned n = (unsigned)(x.mpEnd - x.mpBegin);
        mpBegin = n ? (UFORef*)::operator new[](n * 4, g_szSimulator, 0, 0, (char const*)((int)kEastlAllocFile), 0xd1) : 0;
        mpEnd = CopyUFOArray(x.mpBegin, x.mpEnd, mpBegin);
    }
    __forceinline ~UFOVector()
    {
        for (UFORef* p = mpBegin; p < mpEnd; ++p)
            p->~UFORef();
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct CityRefs_s00ff_b270 { tUFOObject** mpBegin; tUFOObject** mpEnd; int size() const { return (int)(mpEnd - mpBegin); } bool empty() const { return mpBegin == mpEnd; } };
struct MinimapWin { bool FindIcon(unsigned int id, const float* dir, bool flag); };                                      // 0x00e0df70
typedef EA::AutoRefCount<tPropertyMap> TuningRef;
static __forceinline TuningRef& SpaceCombatProperties() { return *(TuningRef*)&((cSPSpaceCombatTuning_s00ff_b180*)SP::GetSpaceCombatTuning())->mp08; }
static __forceinline tPropertyMap* CombatTuning() { return SpaceCombatProperties(); }
static __forceinline void ReadFloatProperty(tPropertyMap* list, uint32_t id, float& value)
{
    tProperty* property;
    if (list && list->v24(id, &property) && property->mnType == 13)
        value = *((EA::Variant*)property)->GetFloat();
}
static __forceinline void ReadIntProperty(tPropertyMap* list, uint32_t id, int& value)
{
    tProperty* property;
    if (list && list->v24(id, &property) && property->mnType == 9)
        value = *((EA::Variant*)property)->GetInt();
}
static __forceinline void SetBehaviorFlag(cSimGameData* ufo, uint32_t flag, bool on)
{
    if (on)
        ufo->mp6c8->mn5fc |= flag;
    else
        ufo->mp6c8->mn5fc &= ~flag;
}
static __forceinline tGameDataList* ListOf(cGameNounManager_s00ff_b180* nouns, void* collect, void* type)
{
    return nouns->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420, collect, (void*)FUN_00b1e500, type);
}
#define FRAME_SECONDS (((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame() * 0.001f)

// Updates the ships over the planet: sends new defenders and reinforcements after a while, tells the ships what
// they may attack and runs their behavior.
// @ 0x00ffb270
void cSPSimPlanetHighLOD_s00ff_b180::SolarSystemUpdateNPC_UFOs(uint32_t nElapsedMS)
{
    cGameNounManager_s00ff_b180* const nouns = (cGameNounManager_s00ff_b180*)SP::NounManager();
    const float elapsed = nElapsedMS * 0.001f;
    const cSPSimPlanetHighLOD_s00ff_b180* const self = this;
    const bool isHostileToAll = IsHostileToAll(SP::GetActivePlanet());
    const bool isPeaceful = ((cSPMissionManager_s00fe_d430*)SP::GetMissionManager())->DoMissionsPreventHostility(SP::GetActivePlanet(), &g_missionPreventKey);
    const bool hasMission = FUN_0102adf0((Obj4c*)SP::GetActivePlanet());

    int defenders = 0;
    int raiders = 0;
    bool isPlayersEnemy = false;
    const UFOVector& allUFOs = *(const UFOVector*)&ListOf((cGameNounManager_s00ff_b180*)SP::NounManager(), (void*)FUN_00ad48b0, g_nounListUFO)->mData;
    for (UFORef* it = allUFOs.mpBegin, * const end = allUFOs.mpEnd; it != end; ++it) {
        cSimGameData* const ufo = it->mpObject;
        switch (ufo->mn714) {
        case 6:
            ++defenders;
            break;
        case 8:
            ++raiders;
            if (!isPlayersEnemy) {
                void* const empire = (void*)((::cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(ufo->v4c());
                if (empire && cEmpireIsHostileToPlayer(empire))
                    isPlayersEnemy = true;
            }
            break;
        }
    }
    MinimapWin* const minimap = (MinimapWin*)((MinimapHost_s0106_7e60*)FUN_010666a0())->GetPanel();

#define TARGET_CITY (*(EA::AutoRefCount<tUFOObject>*)&mp2c)
    if (!TARGET_CITY) {
        const CityRefs_s00ff_b270& cities = *(const CityRefs_s00ff_b270*)&ListOf((cGameNounManager_s00ff_b180*)SP::NounManager(), (void*)&FUN_00acdff0, g_cityNounTypeId)->mData;
        if (!cities.empty())
            TARGET_CITY = cities.mpBegin[((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(cities.size())];
    }
    if (TARGET_CITY && TARGET_CITY->v2c())
        TARGET_CITY.Reset();

    cPlanetRecord* const planet = ((cPlanetRecord*)SP::GetActivePlanet())->mp13c;
    if (((SimCivObject_c7_s00b8_dab0*)planet)->GetRecordType() == 5
        && ((SP::cGameNounManager*)((cBioElemSort*)planet)->SortBanners())->GetAvatar() != (void*)SP::GetPlayerEmpireID()) {
        const float now = FRAME_SECONDS;
        if (defenders < self->mn1b8) {
            float delay = 30.0f;
            ReadFloatProperty(CombatTuning(), 0x5c2cbc5, delay);
            if (now - planet->mf128 > delay) {
                planet->mf128 = now;
                ((SP::cSPSimPlanetHighLOD_s00ff_a2c0*)this)->CreateReplacement();
            }
        } else {
            planet->mf128 = now;
        }
        if (planet->mf12c > g_kRealZero) {
            float delay = 30.0f;
            ReadFloatProperty(CombatTuning(), 0x5c2cbd6, delay);
            int reinforcements = 3;
            ReadIntProperty(CombatTuning(), 0x5c2cc0e, reinforcements);
            if (now - planet->mf12c > delay) {
                if (raiders + defenders < self->mn1b8 + reinforcements) {
                    planet->mf12c = -planet->mf12c;
                    ((void (__thiscall*)(void*))&::FUN_00ff8ad0)(this);
                } else {
                    planet->mf12c = 0.0f;
                }
            }
        }
    }

    UFOVector ufos(*(const UFOVector*)&ListOf(nouns, (void*)FUN_00ad48b0, g_nounListUFO)->mData);
    const int count = ufos.size();
    int order = 0;
    for (int i = 0; i < count; ++i) {
        cSimGameData* const ufo = ufos.mpBegin[i].mpObject;
        if (minimap)
            minimap->FindIcon((unsigned int)ufo, (const float*)ufo->mObj34.v2c(), false);
        if (ufo->mn714 != 0 && !((SP::cSPGameDataUFO*)ufo)->TestFlag(SP::cSPGameDataUFO::kFlagPause)) {
            SetBehaviorFlag(ufo, 0x1000, isHostileToAll);
            SetBehaviorFlag(ufo, 0x2000, isPeaceful);
            SetBehaviorFlag(ufo, 0x4000, hasMission);
            SetBehaviorFlag(ufo, 0x8000, isPlayersEnemy);
            if (ufo->mn714 == 3) {
                ufo->mn6b0 = order;
                ++order;
            }
            ((SP::cSPGameDataUFO*)ufo)->TickUFOBehaviorTree(elapsed, FRAME_SECONDS);
        }
    }
}
#undef TARGET_CITY
#undef FRAME_SECONDS

// a counted reference to a city, as the vector below keeps them
struct tCityRef {
    cSimGameData* mpObject;
    tCityRef(cSimGameData* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    tCityRef(const tCityRef& r) : mpObject(r.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~tCityRef() { if (mpObject) mpObject->Release(); }
};
class tCityRefVector : public tCityVector {
public:
    uint32_t mAllocator[2];         // +0x0c

    __forceinline void push_back(const tCityRef& city)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) tCityRef(city);
        else
            DoInsertValue(mpEnd, (void* const&)city);
    }
};
// @ 0x00ffb830
void cSPSimPlanetHighLOD_s00ff_b180::CheckForCityDestruction()
{
    float fWater = ((SP::cPlanetModel*)SP::PlanetModel())->GetWaterHeight();
    float fWater2 = fWater * fWater;
    tCityRefVector cities;
    GetActivePlanet_s00ff_b180();
    if (!PlanetModel_s00ff_b180()->mp24->v50())
    {
        ((C_00ae6970*)&cities)->Run();
        return;
    }

    int32_t nEmpire = -1;
    cGameNounManager_s00ff_b180* pManager = NounManager_s00ff_b180();
    tPtrVector* pNouns = &pManager->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                       (void*)&FUN_00acdff0, (void*)FUN_00b1e500,
                                                       (void*)0x18c43e8)->mData;
    int32_t nCount = (int32_t)(pNouns->mpEnd - pNouns->mpBegin);
    for (int32_t i = 0; i < nCount; ++i)
    {
        cSimGameData* pCity = (cSimGameData*)pNouns->mpBegin[i];
        cCityHall_s00ff_b180* pHall = ((cCityHall_s00ff_b180*)((cCity_s00bd_9b40*)pCity)->GetCityHall());
        cSPVector3 vPos;
        const cSPVector3& vSurface = *((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&vPos, (const cSPVector3*)pCity->mObj120.v2c());
        bool bInside = vSurface.x * vSurface.x + vSurface.y * vSurface.y + vSurface.z * vSurface.z < fWater2;
        bool bDamaged = ((SP::cCombatant*)&((cCityHall_s00ff_b180*)((cCity_s00bd_9b40*)pCity)->GetCityHall())->mObj120)->GetDamageState() != 0;
        if (bDamaged || bInside)
        {
            int32_t nOwner = bDamaged ? pHall->mn15c : -1;
            nEmpire = nOwner;
            cities.push_back(tCityRef(pCity));
            if (SP::GetCurrentGameMode() == SP::kSpaceMode)
            {
                if (bInside && pCity->v4c() != SP::GetPlayerEmpireID())
                    SP::RelationshipManager()->RecordEvent(pCity->v4c(), SP::GetPlayerEmpireID(), (SP::eRelationshipEvents)0x0526e5cf, 1.0f);
                if (pCity->mf220 > g_kRealZero)
                {
                    tPtrVector* pNouns2 = &pManager->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420,
                                                                    (void*)&FUN_00acdff0, (void*)FUN_00b1e500,
                                                                    (void*)0x18c43e8)->mData;
                    int32_t nCount2 = (int32_t)(pNouns2->mpEnd - pNouns2->mpBegin);
                    for (int32_t k = 0; k < nCount2; ++k)
                    {
                        cSimGameData* pOther = (cSimGameData*)pNouns->mpBegin[k];
                        if (pOther->v4c() == pCity->v4c())
                            ((CStub*)pOther)->FUN_00bdbf10();
                    }
                }
            }
        }
    }

    for (void** pSlot = cities.mpBegin; pSlot != cities.mpEnd; ++pSlot)
        FUN_00ffa900((cSimGameData*)*pSlot, nEmpire);
    for (void** p = cities.mpBegin; p < cities.mpEnd; ++p)
    {
        if (*p != 0)
            ((tRefObject*)*p)->Release();
    }
    if (cities.mpBegin != 0 && ((int32_t*)cities.mpBegin)[-1] != 0)
        operator delete[](cities.mpBegin);
}

// The message that tells the interface where the player's ship is and which way it points.
struct tSlotMessage {
    void*      mpVtable;            // +0x00
    long       mnRefCount;          // +0x04
    tVector3*  mpPosition;          // +0x08
    uint32_t   mn0c;                // +0x0c
    tVector3*  mpDirection;         // +0x10
    uint32_t   mPad14[0x07];        // +0x14
    uint32_t   mnKey;               // +0x30
    uint32_t   mn34;                // +0x34
    uint32_t   mn38;                // +0x38
    uint32_t   mn3c;                // +0x3c

    __forceinline explicit tSlotMessage(uint32_t nKey) : mnKey(nKey)
    {
        mpVtable = g_slotMessageBaseVtable;
        _InterlockedExchange(&mnRefCount, 0);
        mpVtable = vtbl_SlotMessage;
        mn38 = 0;
    }
    __forceinline ~tSlotMessage() { ((SlotMessage*)this)->Destruct(); }
};

static __forceinline cSimGameData* GetPlayerShip_s00ffbb20()
{
    return (cSimGameData*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator_s00ff_b180())->GetPlayerInventory();
}

// @ 0x00ffbb20
void cSPSimPlanetHighLOD_s00ff_b180::OnTick(unsigned __int64 nTime)
{
    FUN_00ffabc0();
    SolarSystemUpdateNPC_UFOs((uint32_t)nTime);
    CheckForCityDestruction();

    void* const pEmpire = ((CPlanet*)GetActivePlanet_s00ff_b180())->FUN_00c71e30();
    if (pEmpire != 0 && pEmpire != SP::GetPlayerEmpire())
    {
        cGameNounManager_s00ff_b180* const pManager = NounManager_s00ff_b180();
        pManager->GetGameDataVector((void*)CreateGameDataVector, (void*)Fn_00d3d420, (void*)&FUN_00acdff0,
                                    (void*)FUN_00b1e500, (void*)0x18c43e8);
    }

    FUN_00ffaf20((uint32_t)nTime);
    FUN_00ffa690();
    ((Effects*)mp1b0)->Tick((float)nTime * 0.001f);

    cPlanetRecord* const pPlanet = GetActivePlanet_s00ff_b180();
    if (((::VPlanet*)pPlanet)->FUN_00c70e00() == 5)
    {
        void* const pItem = (void*)((SP::cSPOLDPaletteItemUIDragAndBuy*)pPlanet)->GetPaletteItem();
        mp28->v10(nTime, pItem);
    }
    if (((::VPlanet*)pPlanet)->FUN_00c70e00() == 5 || ((::VPlanet*)pPlanet)->FUN_00c70e00() == 4)
        FUN_00ffab60();

    // The terrain effect plays for as long as the soothing song does.
    cTerrainSphere* const pSphere = (cTerrainSphere*)((SP::cTerrainEditor*)NounManager_s00ff_b180())->GetCurrentTerrainSphere();
    if (((cPlayer*)pSphere)->IsSoothingSongActive())
    {
        if (!mpTerrainEffect)
        {
            if (EffectsManagerPtr()->v2c(0x20caebfa, 0, mpTerrainEffect.AsPPTypeParam()))
                mpTerrainEffect->v08(0);
        }
    }
    else if (mpTerrainEffect)
    {
        mpTerrainEffect->v0c(1);
        mpTerrainEffect.Reset();
    }

    if (SP::GetCurrentGameMode() == SP::kSpaceMode && mb158)
        FUN_00ff7530((uint32_t)nTime, (uint32_t)(nTime >> 32));

    tSlotMessage msg(0x19d6324);
    tDOMWrapper* const pNode = GetHud();
    tVector3 vPosition;
    vPosition.x = g_defaultVector[0];
    vPosition.y = g_defaultVector[1];
    vPosition.z = g_defaultVector[2];
    tVector3 vDirection;
    if (pNode != 0 && ((cHud_s00a9_8020*)pNode)->IsActive() && pNode->FUN_00ff0420() != 0)
    {
        vPosition = *(tVector3*)pNode->FUN_00ff0420()->mObjC0.v2c();
        tVector3 vResult;
        const tVector3* const pForward = ((tVector3* (__cdecl*)(void*, void*, uint32_t))&FUN_0095df60)(
            &vResult, g_szUFOString, (uint32_t)((tApp*)SP::App())->v50()->v1c());
        vDirection.x = pForward->x;
        vDirection.y = pForward->y;
        vDirection.z = pForward->z;
    }
    else
    {
        vPosition = *(tVector3*)GetPlayerShip_s00ffbb20()->mObj34.v2c();
        tVector3 vResult;
        const tVector3* const pForward = FUN_0059aed0(&vResult, g_szUFOString, (uint32_t)GetPlayerShip_s00ffbb20()->mObj34.v30());
        vDirection.x = pForward->x;
        vDirection.y = pForward->y;
        vDirection.z = pForward->z;
    }

    msg.mpPosition = &vPosition;
    msg.mpDirection = &vDirection;
    EA::Messaging::GetServer()->v14(msg.mnKey, &msg, 0);
}

Vec3 gUnsetArtifactPosition;
extern const f32 kUFOTransitionDistanceOffset = 130.0f;

// globals this file uses, with the values the game starts with
char g_szSimulator[] = "Simulator";  // 0x013f09b4
float g_kRealZero = 0.0f;  // 0x01485378
char g_szUFOString[116] = { 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, -1, -1, 127, 127, 0, 0, -118, 64, 0, 98, 97, 64, 0, 98, 98, 64, 0, 98, 99, 64, 0, 98, 100, 64, 0, 98, 101, 64, 0, 98, 102, 64, 98, 1, 98, 64, 0, 65, 70, 65, -1, -1, 127, 127, -1, -1, 127, 127, -1, -1, 127, 127, 0, 0, -128, 0, -37, 15, -55, 64, -61, -72, -78, 61, 53, -6, 14, 61, 0, 0, 32, 0, -2, -1, 127, 63 };  // 0x015b60ec
extern "C" uint32_t g_missionPreventKey = 0;  // 0x016db434
extern "C" char g_15b6160 = 0;  // 0x015b6160
