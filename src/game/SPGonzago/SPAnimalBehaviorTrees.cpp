// src/game/SPGonzago/SPAnimalBehaviorTrees.cpp -- migrated from slice(s) s00d896f0, s00d8f7a0, s00d8dcc0, s00d8bd30, s00d8b220, s00d89430, s00d83230, s00d80a50, s00d7eab0, s00aed700, s00d79470, s00d9bee0, s00d8e8d0, s00d8d820, s00d8cbb0, s00d8a2a0, s00d885a0, s00d87620, s00d86a30, s00d85ad0, s00d84c50, s00d83a60, s00d824a0, s00d81940, s00d7ff20, s00d7f790, s00d7e290, s00d7d370, s00d7c3e0, s00d7b550, s00d7a5c0, s00aee680 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPAnimalBehaviorTrees.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <intrin.h>
#include "game/types.h"
#include "SP/cCityData.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include <stddef.h>
#include "SP/cSPEditorPaintTheme.h"
#include "SP/cCombatant.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPlayerViews.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include "SP/cLocomotiveObject.h"
#include "cSPVector3.h"
#include "cSPBoundingBox.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "nSPBehaviorTree/decider.h"
#include "nSPBehaviorTree/decider_state.h"
#include <math.h>
#include "SP/cInteractableObject.h"
#include "SP/cCreatureAbility.h"
#include "SP/cGroupData.h"
#include "SP/cHerd.h"
#define SPECIESMANAGERTYPES_NO_GLOBALS
#include "SP/SpeciesManagerTypes.h"
#include "SP/cModifier.h"
#include "SP/cOrnament.h"
#include "SP/cSpeciesArchetype.h"
#include "SP/cGameData.h"
#include "SP/cActionCircle.h"
#include "SP/cInteractionAgent.h"
#include "SP/cInteractionTarget.h"
#include "SP/cTribe.h"
#include "SP/cSpaceTradeRouteManager.h"
#include "SP/cEmpire.h"
#include "SP/cSPMission.h"
#include "SP/cSPSpaceEconomyTuning.h"
#include "SP/cStarManager.h"
#include "SP/cString.h"
#include "SP/cTerrainSphere.h"
#include "SP/cTerrainEditor.h"
#include <intrin.h>
#include "SP/cModifiers.h"
#include "sse_helpers.h"
#include "SP/cCivilizationGlobalViews.h"
#include <float.h>    // FLT_MAX
#include "SP/cCity.h"
#include "SP/MathHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SPEditors/SPUIAssetGridHelpers.h"
using SP::cCity;
#include "SP/cILocomotion.h"
using SP::cILocomotion;
#include "SP/cPropertyList.h"
using SP::cPropertyList;
#include "EA/COM/IRefCount.h"
#include "EA/COM/AutoRefCount.h"
#include "EA/ResourceMan/Manager.h"
#include "EA/ResourceMan/Resource.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "EA/Variant.h"

// The real definitions this file's per-slice declarations stand for.
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/Allocator/ZoneObject.h"
#include "SPGonzago/LayoutTables.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/DirtyState.h"
#include "SP/cSPEditorPaintTheme.h"
namespace EA {
namespace Messaging { class Server; }
namespace ResourceMan { class Manager; }
namespace Swarm { class cIEffectsManager; }
}
namespace SP {
class cSPEditorSpeciesManager; class cPlanetModel; class cGameNounManager; class cBundleManager; class cStarManager;
class cRelationshipManager; class cGonzagoPhysics; class cGamePlantManager; class cPropertyList; class cSPCreatureBase;
cSPEditorSpeciesManager* GetSpeciesManagerInstance();   // 0x00401090
cPlanetModel* PlanetModel();                            // 0x00b3d350
cGameNounManager* NounManager();                        // 0x00b3d300
cBundleManager* BundleManager();                        // 0x00b3d2b0
cStarManager* StarManager();                            // 0x00b3d2a0
cRelationshipManager* RelationshipManager();            // 0x00b3d2c0
cGonzagoPhysics* GonzagoPhysics();                      // 0x00b3d310
cGamePlantManager* GamePlantManager();                  // 0x00b3d3b0
void* SpeciesRelationshipManager();                     // 0x00b3d4c0
void* TribeRelationshipManager();                       // 0x00b3d4d0
void* CinematicManager();                               // 0x00b3d4e0
EA::Messaging::Server* MessageServer();                 // 0x0067dcc0
EA::ResourceMan::Manager* ResourceManager();            // 0x0067dcd0
EA::Swarm::cIEffectsManager* EffectsManager();          // 0x0067ddd0
float GetPropertyFloat(const cPropertyList*, unsigned int, float);   // 0x004e1c70
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*);   // 0x00449c20
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&);   // 0x0059c190
}
namespace rw { namespace math { namespace fpu {
bool operator!=(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&);            // 0x0041dd30
unsigned char operator==(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&);   // 0x004232c0
}}}
struct cSPVector3;
extern "C" float VectorLength(const cSPVector3* v) throw(...);      // 0x0040ae50
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);   // 0x00436ce0
class cFruitGroupSlots { public: void GetFruitPos(float* out, int idx); };
struct SgEntry;
class SgEntryList { public: SgEntry* FUN_00b2a690(unsigned int, unsigned int, unsigned int); };
class COrder { public: float FUN_00ac7d10(float, int, int); };
void __fastcall FreeArrayBlock(void** pp);                          // 0x007a41a0
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
float __cdecl RandomRange(float lo, float hi);                      // 0x00572a10
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { ::cVec3 __cdecl Rotate(const ::cVec3& v, const ::cQuat& q); } }
struct VObj;
void* FUN_00ad2670(VObj* const& p);
extern "C" void* FUN_00ae6740(VObj* p) throw(...);
extern "C" void ZoneObject_delete(void* p) throw(...);
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj* p, int id) throw(...);

#include "SP/cSPTimer.h"
#include "SP/cGonzagoPhysics.h"
struct Vec3; struct SVector3; struct IRefCounted; struct Rec1c; struct cAgentOrder; struct ListEntry; struct SelItem;
struct IRefCount_s00bc_a040; struct Sub; struct V3_s00bc_6360; struct Vec3_s00b82470;
struct State1c { bool Has(unsigned int mask); Rec1c* Add(unsigned int id, float duration, IRefCounted* obj, unsigned int field8); };
struct EntryState { unsigned int CurrentId(); };
struct Reg { unsigned int findValue(int key); unsigned char isDisabled(int key); };
struct SimClass { int CreateEntryCopy(const Sub* src, const V3_s00bc_6360* a, const V3_s00bc_6360* b); };
struct cAgentOrderManager {
    int IsSourceAtEnd();
    int IsSourceEmpty();
    void FUN_00ac79e0(void* pTarget, unsigned int nField128);   // 0x00ac79e0
    void FUN_00ba48b0(int a, void* b, void* c);                 // 0x00ba48b0
    void DeactivateSlot(int id);
    unsigned int FindSlot(int a, int b, int c, int d);
    cAgentOrder* FindNode(int key, bool (*pred)(void*, void*), void* ctx);
    unsigned int Activate(int tmplIdx, int type, IRefCount_s00bc_a040* p1, float timeLeft, void* header, IRefCount_s00bc_a040* p2);
};
struct cVarListEditor { void ClearSelection(); void SetSelection(SelItem* item, int a, int b, void* c); };
struct CreatureBase { int func3C20(int param); int FUN_00c029b0(); bool FUN_00c02eb0(CreatureBase* other); int PlayAnimation(unsigned int id, bool stopCurrent, int slotArg); void PlayAnimationRange(unsigned int id, float a, float b); int InterruptAnimationWithTarget(unsigned int id, void* target, int arg4); };
struct Vec3f;
class cVObj;
class CreatureBase_s00c1_4350 { public: void UpdateLocomotion(int useStopMode); int PlayAnimationWithTarget(unsigned int id, void* target, int slotArg); char WaitForAnimEventOrEnd(int event, unsigned int* out, int stopSlot, int otherSlot, int); void* CreateBodyEffectByIndex(int partIdx, unsigned int effectId, unsigned int id); };
class cSPCreatureBase_s00c1_2310 { public: unsigned int InterruptAnimation(unsigned int animID, int slotArg, char pausePlayback); };
class cSPCreatureBase_s00c1_5310 { public: unsigned char FUN_00c159c0(unsigned int a, unsigned int b, unsigned char c); void* FUN_00c15bd0(unsigned int a, unsigned char b, unsigned int c); unsigned char FUN_00c15d50(unsigned int a, unsigned int b, unsigned int c); };
class cSPCreatureBase_s00c1_8b40 { public: unsigned int FUN_00c196a0(unsigned int a, bool b, bool c); void FUN_00c19940(bool b); };
class cSPCreatureBase_s00c1_bad0 { public: void MoveToPointAtSpeed(void* target, Vec3f* pos, float a, float b); void MoveToPointAndFacingAtSpeed(void* owner, Vec3f* pos, Vec3f* facing, float a, float b); };
class cSPCreatureBase_s00c1_c9f0 { public: cVObj* FUN_00c1d290(unsigned int a); cVObj* FUN_00c1d460(unsigned int a, unsigned int b); int ConditionalOverheadEffect(char a, unsigned int b, unsigned int c); };
struct cEmpire_s00c3_13c0 { bool GetOpenToTrades(); };
namespace SP { class cInteractiveOrnament { public: bool SetNextDestructedState(); void SetLifetime(float lifetime, bool flag); }; }
extern "C" void* __fastcall cEmpireGetHomePlanet(void* self) throw(...);
extern "C" int __fastcall cEmpireGetWeaponryLevel(void* self) throw(...);
extern "C" void* GetOrderManager() throw(...);
struct FindStuffState_s00a7_5010 { bool IsFinished(); };
namespace SP { class cSpaceTradeRouteManager; }
struct cStarManager_s00ba_6490 { SP::cSpaceTradeRouteManager* GetTradeInfo(); };
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);
extern "C" void** __fastcall FUN_00b3d870(void** self) throw(...);
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float* p); };
class cPlanetModel_s00b7_ea80 {
public:
    float GetRadiusAt(unsigned int coords);
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const Vec3* dir);
};
class cPlanetModel_s00b8_bb70 { public: bool FindClosestWater(const SVector3* origin, float maxDist, SVector3* out); };
class cPlanetModel_s00b82470 { public: Vec3_s00b82470* SnapA(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag); };
extern "C" void* FUN_00bd8440(VObj* const& p) throw(...);
namespace SP {
class cPlanetModel_s00b8_15a0__match { public: ::cSPVector3* DirectionToSurfacePosition(::cSPVector3* out, const ::cSPVector3* dir) const; };
}
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "SP/GonzagoSystems.h"
#include "SP/cPlanetRecord.h"
// Definitions the stand-ins below forward to.
struct SimCivObject_c7;
int SimCivObject_Func705c0(SimCivObject_c7* self, int amount);                  // 0x00c705c0
struct cSPMission_s00fe_e3d0;
struct cSPMissionManager_s00fe_e3d0 { cSPMission_s00fe_e3d0* GetActiveMissionForEmpireAndPlanet(void* empire, void* planet); char IsPlanetARaidTarget(void* planet, unsigned int* out); int HasMissionConversationWithEmpireAndPlanet(void* empire, void* planet); char FUN_00fee730(void* empire, void* planet); char FUN_00fee820(); char FUN_00feebb0(); char FUN_00feec30(); char FUN_00feecb0(); char FUN_00fee930(int badge); };
struct cRelationshipManager; struct cEmpire; struct CCreature; struct cStarRecordRef; struct cRoad;
unsigned char __fastcall FUN_00d01f50(cRelationshipManager*, void*, cEmpire*, cEmpire*);
unsigned char __fastcall FUN_00d01ff0(cRelationshipManager*, void*, cEmpire*, cEmpire*);
unsigned char __fastcall FUN_00c13c60(CCreature*, void*, int*, unsigned char, unsigned char);
extern "C" int __fastcall FUN_00c14940(char* self, int, int, int, int, int);
extern "C" bool __fastcall FUN_00c15150(char* self, int, int, int);
struct cLocomotive_s0104_c040 { float GetExtra(); };
struct S_00c69bb0 { void m(int n); };
struct O_00c70110;
struct P_00c70110 { P_00c70110& assign(O_00c70110* q); };
int* __fastcall GetApproachPoint(cRoad* pRoad);                                 // 0x00c421f0
struct PB_s00f1_ae10 { void Release(void* a, void* ev); };
namespace SP { struct cTelemetryItem_s00d3_9670; class cCreatureModeStrategy_s00d3_9670 { public: cTelemetryItem_s00d3_9670* AddStat(unsigned int kind, unsigned int sub); }; }
extern "C" bool __fastcall FUN_00c0b780(void* self) throw(...);
extern "C" bool __fastcall FUN_00c0b7a0(void* self) throw(...);
extern "C" void __fastcall FUN_00c0ba10(void* self) throw(...);
extern "C" char* __fastcall FUN_00c0bc00(void* self) throw(...);
namespace Simulator { struct cCreatureBase { bool CheckTargetA(void*); bool CheckTargetB(void*); bool CheckTargetC(void*); bool CheckTargetD(void*); void ClampHunger(float); }; }
bool __fastcall FUN_00c0bb90(Simulator::cCreatureBase*);
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase*);
class cCombatant;
class Simulator_cCreatureBase { public: void* GetTargetAsCreature(); void* ApplyCombatTarget(); bool IsSlotEmpty(unsigned int nIndex); int CountValid(); bool IsFull(); unsigned int FindFirstValid(); unsigned int FindByCombatant(int nCombatant); cCombatant* GetAt(unsigned int nIndex); struct cCombatantSlot* FindSlotByCombatant(int nCombatant, unsigned int* pIndex); };
class COps_s00c0_4590 { public: void* FUN_00c04590(); };
class cSPCreatureBase_s00c0_b750 { public: int FUN_00c0b750(); };
class Creature_s00c0_b760 { public: int FUN_00c0b760(); };
struct S_00c0f4f0 { int Count() const; };
struct C_s00c0_bd70 { bool Flag388(); void SetE84(void* p); };
struct CCB { float cfa0(int a, char b); };
struct CCB_s00c0_ce80 { void cff0(int a); void d0c0(unsigned int a, bool b); void d950(char a); bool d560(SP::cSPCreatureBase* other, float scale, float dist); };
struct CCM { void* e040(); };
struct CCM_s00c0_ddb0 { bool e0c0(int animation); bool e070(int a); bool e2c0(int a); char e420(); char e8d0(int otherAddr, int relationKind); };
// The planet model's surface lookup, for the callers that keep their own vector types.
template <class V> __forceinline V* PlanetDirectionToSurface(const void* planet, V* out, const V* dir) {   // 0x00b815a0
    return (V*)((const ::SP::cPlanetModel_s00b8_15a0__match*)planet)->DirectionToSurfacePosition((::cSPVector3*)out, (const ::cSPVector3*)dir);
}
// Definitions in other files that the stand-ins below forward to.
struct RefObj;
__forceinline void* LocoContextOf(void* loco);                                  // 0x00c41ec0
struct CLocoObject { bool IsNearGoal(); };                                      // 0x00c42e20
static __forceinline void* StimuliAny(void* stimuli) { return &((behavior_stimuli*)stimuli)->GetAny(); }
struct Loco_s00d2_0610 { int* GetVelocity(); };                                 // 0x00d20610
struct Obj { void ProcessEA(); };                                               // 0x00ca04a0
struct cVehicle_s00ca4320 { bool FUN_00ca4320(void* param); };
struct Object71d0;
extern "C" void* __fastcall FUN_00ca71d0(Object71d0* self) throw(...);
struct RelBook { float GetRel(unsigned int a, unsigned int b, int flag); int GetRelLevel(unsigned int a, unsigned int b, int flag); bool A1b50(unsigned int a, unsigned int b); };
struct cKillInfo;
class cCreatureModeStrategy_s00d3_9360 { public: void OnCreatureEvent(unsigned int id, cKillInfo* info); };   // 0x00d39360
struct PosseSim { void removeSlot(RefObj* p); };                                // 0x00d53330
void* PosseSim_Instance();                                                      // 0x00d539d0
struct cStimulusContext;
class cSPCreatureBase;
int QueryStimulus(cStimulusContext* pContext, unsigned int nStimulusID);        // 0x00d998d0
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase* pCreature);                  // 0x00d99470
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext* pContext);             // 0x00d99980

// Shared names these functions call and read (defined elsewhere in src/game).
class cSPCreatureBase;
class cSpatialObject;
struct cEmpireRef;
namespace rw { namespace math { namespace fpu { template <typename T, int N> class Vector3Template; } } }
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
cSPCreatureBase* WatchMemoryBlock(cStimulusContext* pContext);                 // 0x00d999d0
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext);              // 0x00d99a10
float DistanceBetweenBodies(const RwVector3* pA, float fRadiusA, const RwVector3* pB, float fRadiusB, bool bClamp);   // 0x00d99a60
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, unsigned int nFlag);   // 0x00d99ac0
// Forwarders for the names a claimed function body (0x00d8bb70) still uses.
__forceinline void* FUN_00d999d0(void* p) { return ::WatchMemoryBlock((::cStimulusContext*)p); }
namespace SP { class cEmpire; cEmpire* GetPlayerEmpire(); void* GetMissionManager(); }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }       // 0x01601760
namespace SP { extern const float kFlThirty; }                                  // 0x014853bc
extern float const kOne, g_f1470f1c, g_zero, kF_13eecd8, kVectorEpsilon, kFloatQuarter, kPointThree, kThree, kSixty, kForty,
    kFourHundred, kTen, gInitialBestSq, gkFoodSearchMinRadius, kFive, kOneAndAHalf, kThreeHundredFifty;
extern float kForageRadiusScaleMode6;                                           // 0x01582e9c
extern float gDefaultFloatValue;                                                // 0x015d9c6c
extern "C" const float kOffsetBase;                                             // 0x01582e04
extern "C" float g_13ec4b4;                                                     // 0x013ec4b4
extern "C" float g_01687a00;                                                    // 0x01687a00
extern int g_targetPlanetIndex;                                                 // 0x015b751c
extern "C" const char kAppZoneName[];                                           // 0x013ebc58
extern "C" char vtbl_Resource_PFRecordRead[];                                   // 0x013effa8
extern "C" void* const g_vtblBackgroundLoading[];                               // 0x013effb8
extern "C" void* gpGlobalUI;                                                    // 0x016c7aa4

void* GetExtinguishAnchor(cSPCreatureBase* pCreature);                          // 0x00d998f0
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase* pCreature) throw(...);   // 0x00d99500
struct cStreamSub_s00d99420; struct cStreamTable_s00d99420;
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* pTable, unsigned int nIndex);   // 0x00d99420
struct sStimulusFlat; struct sStimulusRotated;
void CopyStimulusFlat(const sStimulusFlat* pSrc, sStimulusRotated* pDst);       // 0x00d996e0
struct cTreeRing;
bool RingNodeMatches(cTreeRing* pRing, const unsigned int* pValue);             // 0x00d995c0
struct Tribe;
void __cdecl FUN_00d38d80(char) throw();                                       // 0x00d38d80
void __cdecl FUN_00d3bdb0(char) throw();                                       // 0x00d3bdb0
__forceinline void* NounPositionOf(void* noun);                                 // 0x00c6acc0
namespace SP {
struct Vec3;
class cHerd_s00c6_b660 { public: int ClaimEmptyGuardLocation(float unused, Vec3* out); Vec3* GetWateringHolePosition(); };
}
__forceinline void* HerdWateringHoleOf(void* herd);                             // 0x00c6bdc0
__forceinline int HerdClaimGuardLocation(void* herd, float unused, void* out);  // 0x00c6b8e0
struct VObj;
void* FUN_00d7cf70(VObj* const& p);
void* FUN_00d7cf90(VObj* const& p);
void SpawnLocatingCallEffect(unsigned int nTag, const rw::math::fpu::Vector3Template<float, 0>& pos);   // 0x00d39f70
void SpawnCreatureModeCallEffect(unsigned int nTag, const float* pPos);         // 0x00d39dc0
class tFindTable;
namespace SP {
extern "C" void* CreatureModeStrategy() throw(...);                             // 0x00d38840
class cSPDramaManagerObject;
extern "C" cSPDramaManagerObject* DramaManagerInstance() throw(...);            // 0x00d51660
extern "C" void* SpeciesArchetypes() throw(...);                                // 0x00d1e660
class cSPMission_s00c44f10 { public: ePlanetClueType GetPlanetClueType() const; };
class cHerd_s00c6_a550 { public: bool UnbrokenEggsInNest(); int ClearLocationStatus(int i); };
struct cGameData_s00c9_82a0;
class cTribe_s00c9_82a0 { public: void FindSpot(int spot, int index); void* ReserveToolSlot(int weight, int* outIndex, cGameData_s00c9_82a0* gameData); };   // 0x00c98750, 0x00c986d0
class cCreatureModeStrategy_s00d3_c970 { public: void SignalCreatureEvent(unsigned int eventId); };   // 0x00d3cdc0
}

namespace SP {
class cSpatialObject;
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::Variant;
namespace EA { namespace ResourceMan {

}}
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
void operator delete[](void*);  // 0x00f47380
int GetDesiredAvatarHerd(unsigned char);  // 0x00d40b40
void* FUN_01021370();  // 0x01021370
void UnregisterCell(void*, int);  // 0x00b530e0
float RandomRange(float, float);  // 0x00572a10
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::COM::IRefCount;
using SP::cString;
using EA::Random::RandomLinearCongruential;

struct Vec3Pod { float x, y, z; };

// unnamed retail callees and globals (address in the comment)
extern void* gBehaviorResourceBlock;
extern void* gRandomState;

// ---- items of slice s00aee680 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
class cUFOLocomotion : public cILocomotion {
public:
    struct CivilizationTextMask GetTextConditions(struct TextCivilization* target, void* unused, void* city);  // 0x00aee830
    uint8_t mPad18[0x08];                       // 0x18
};
class cBehaviorTable {
public:
    void* Find(void* pKey);
    void* FindSubRecord(void* pKey);
    uint32_t* CollectLongVectors(void* pKey);
    void CollectFilters(void* pKey, uint32_t* pMask, uint32_t* pList);

    uint8_t mPad00[0x10];                       // 0x00
    uint8_t mbFlag10;                           // 0x10
    uint8_t mbFlag11;                           // 0x11
    uint8_t mbFlag12;                           // 0x12
    uint8_t mbFlag13;                           // 0x13
    uint8_t mbFlag14;                           // 0x14
    uint8_t mPad15[0x03];                       // 0x15
    uint32_t mnId18;                            // 0x18
    uint32_t mnId1c;                            // 0x1c
    uint32_t mnId20;                            // 0x20
    uint32_t mnId24;                            // 0x24
    uint32_t mnId28;                            // 0x28
    uint8_t mPad2c[0x10];                       // 0x2c
    uint32_t mnEntryBegin3c;                    // 0x3c
    uint32_t mnEntryEnd40;                      // 0x40
};
class cBehaviorRecordSlot {
public:
    uint32_t mFilter[5];                        // 0x00
    uint32_t mMask[5];                          // 0x14
    SP::cString mText;                          // 0x28
    uint8_t mPad3c[0xc];                        // 0x3c
};
class cBehaviorRange {
public:
    void* mpBegin;                              // 0x00
    void* mpEnd;                                // 0x04
};
class cBehaviorSubRecord {
public:
    uint8_t mPad00[0x50];                       // 0x00
    uint32_t mnValue50;                         // 0x50
    uint32_t mnValue54;                         // 0x54
    uint32_t mnValue58;                         // 0x58
    uint32_t mnValue5c;                         // 0x5c
    uint8_t mPad60[0x04];                       // 0x60
    uint8_t mbFlag64;                           // 0x64
    uint8_t mPad65[0x5f];                       // 0x65
};
class cGameDataVector {
public:
    uint8_t mPad00[0x04];                       // 0x00
    void** mpBegin;                             // 0x04
    void** mpEnd;                               // 0x08
};

void* LookupResource(void* pKey);
void* LookupResourceRecord(void* pKey);
void NotifyAvoidanceUpdated(int a, void* pRecord);
void ApplyBehaviorRecordFlags(void* pRecord, void* pKey);
bool MatchesBehaviorFilter(void* pRecord, void* pKey);
void GatherBehaviorValues(void* pOut, void* pKey, int a, int b, int c);
void GatherBehaviorVectors(void* pOut, void* pKey, void* pExtra, int a, int b);
struct BehaviorTextMask {
    uint32_t mBits[5];
};
struct BehaviorTextRecords {
    cBehaviorRecordSlot* mpBegin;
    cBehaviorRecordSlot* mpEnd;
    cBehaviorRecordSlot* mpCapacity;
    eastl::allocator mAllocator;
};
struct BehaviorTextEntry {
    eastl::string8 mName;
    BehaviorTextRecords mRecords;                    // 0x10
};
struct BehaviorTextMap {
    typedef eastl::pair<const int, BehaviorTextEntry> value_type;
    typedef eastl::rbtree_iterator<value_type> iterator;
    eastl::less<int> mCompare;
    eastl::rbtree_node_base mAnchor;                   // 0x04
    uint32_t mSize;
    eastl::allocator mAllocator;

    iterator find(const int& key);                    // 0x00e39fb0
    BehaviorTextEntry& operator[](const int& key);     // 0x00682af0
    iterator end() { return iterator(&mAnchor); }
};
class BehaviorTextResourceView : public EA::ResourceMan::Resource {
public:
    uint8_t mOtherRecords[0x20];
    BehaviorTextMap mTextRecords;                     // 0x34
};
// The responses to an action (picked at random from each list), by action id, by entry.
struct BehaviorActionResponse {
    eastl::string8 mName;
    eastl::vector<uint32_t> mSecond;                   // 0x10
    eastl::vector<uint32_t> mFirst;                    // 0x24
};
// The operator[] instantiations of the two maps below, under the names SPEngine/_at_00680000.cpp defines them by.
// noalias: retail compiled their bodies in view and knew they do not keep the key's address, so the temporary keys of
// all four calls share one stack slot.
struct Obj1700_s0068_1f10;
struct Map2 { __declspec(noalias) Obj1700_s0068_1f10* operator[](const int* key); };   // 0x00683d10
struct ObjY;
struct MapC { __declspec(noalias) ObjY* Idx(const int& key); };                         // 0x00684980
struct BehaviorActionMap {
    typedef eastl::pair<const int, BehaviorActionResponse> value_type;
    typedef eastl::rbtree_iterator<value_type> iterator;
    eastl::less<int> mCompare;
    eastl::rbtree_node_base mAnchor;                   // 0x04
    uint32_t mSize;
    eastl::allocator mAllocator;

    __declspec(noinline) iterator find(const int& key)   // 0x00e39fb0
    {
        typedef eastl::rbtree_node<value_type> node;
        eastl::rbtree_node_base* current = mAnchor.mpNodeParent;
        eastl::rbtree_node_base* end = &mAnchor;
        while (current) {
            if (((node*)current)->mValue.first < key) current = current->mpNodeRight;
            else { end = current; current = current->mpNodeLeft; }
        }
        if (end != &mAnchor && !(key < ((node*)end)->mValue.first)) return iterator(end);
        return iterator(&mAnchor);
    }
    BehaviorActionResponse& operator[](const int& key) { return *(BehaviorActionResponse*)(*(Map2*)this)[&key]; }
};
struct BehaviorResponseSet {
    eastl::string8 mName;
    BehaviorActionMap mActions;                        // 0x10
};
struct BehaviorResponseMap {
    typedef eastl::pair<const int, BehaviorResponseSet> value_type;
    typedef eastl::rbtree_iterator<value_type> iterator;
    eastl::less<int> mCompare;
    eastl::rbtree_node_base mAnchor;                   // 0x04
    uint32_t mSize;
    eastl::allocator mAllocator;

    __declspec(noinline) iterator find(const int& key)   // 0x00e39fb0
    {
        typedef eastl::rbtree_node<value_type> node;
        eastl::rbtree_node_base* current = mAnchor.mpNodeParent;
        eastl::rbtree_node_base* end = &mAnchor;
        while (current) {
            if (((node*)current)->mValue.first < key) current = current->mpNodeRight;
            else { end = current; current = current->mpNodeLeft; }
        }
        if (end != &mAnchor && !(key < ((node*)end)->mValue.first)) return iterator(end);
        return iterator(&mAnchor);
    }
    BehaviorResponseSet& operator[](const int& key) { return *(BehaviorResponseSet*)((MapC*)this)->Idx(key); }
};
class BehaviorResponseResourceView : public EA::ResourceMan::Resource {
public:
    uint8_t mOtherRecords[0x3c];
    BehaviorResponseMap mResponses;                    // 0x50
};
class BehaviorTextSelector {
public:
    void SelectActionResponse(uint32_t entry, uint32_t action, uint32_t* first, uint32_t* second);
    bool SelectRecord(const BehaviorTextRecords* records, const BehaviorTextMask* mask,
                      SP::cString* text);             // 0x00aee680
    void SelectResourceText(unsigned instance, int entry, const BehaviorTextMask* mask,
                            SP::cString* text);
};

// ---- items of slice s00aee680 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d7a5c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1687a0c;         // threshold


extern "C" void* __cdecl FUN_00d99500(void*);
extern "C" float __cdecl FUN_00d38a30(int, void*);


extern "C" void* __fastcall FUN_00989360(void*);

extern "C" int   __fastcall FUN_00c02c70(void*);
typedef unsigned int uint;
struct sStimulusTarget {
  uint mtmp00;
  void* mpTarget04;                         // +0x04 target stimulus
};
struct LayoutMgr {
  
};

struct Iter {
  bool  __thiscall AtBegin();               // 0x00bc9b50
  __forceinline void* Cur() { return (void*)((::EntryState*)this)->CurrentId(); }                   // 0x00bc9b10
};
struct TerrainEditor {
  bool __thiscall Sub(int, int*);
};
struct GeneralFlagsB58 {
  unsigned int mBit0 : 1, mBit1 : 1, mBit2 : 1, mBit3 : 1, mBit4 : 1, mBit5 : 1, mBit6 : 1,
               mBit7 : 1, mBit8 : 1, mBit9 : 1, mBit10 : 1, mBit11 : 1, mBit12 : 1, mBit13 : 1,
               mBit14 : 1, mBit15 : 1, mBit16 : 1, mBit17 : 1, mBit18 : 1, mBit19 : 1,
               mBit20 : 1, mBit21 : 1, mBit22 : 1, mBit23 : 1, mBit24 : 1, mBit25 : 1,
               mBit26 : 1, mBit27 : 1, mBit28 : 1, mBit29 : 1, mBit30 : 1, mBit31 : 1;
};
struct StimuliContainer {
  uint pad0_5fc[0x5fc / 4];
  unsigned int mFlags5fc;                   // +0x5fc
};
struct CB {
  char pad0[0x110];
  unsigned int mFlags;                      // +0x110
  char pad114[0x137 - 0x114];
  unsigned char mb137;                      // +0x137
  char pad138[0x5a8 - 0x138];
  char mStim5a8[0x38];                      // +0x5a8
  float m_5e0;                              // +0x5e0
  char pad5e4[0xb20 - 0x5e4];
  void* mpSpecies;                          // +0xb20
  char padb24[0xb4c - 0xb24];
  StimuliContainer* mp_b4c;                 // +0xb4c
  char padb50[0xb58 - 0xb50];
  union {
    unsigned int mGeneralFlags;             // +0xb58
    GeneralFlagsB58 mFlagBitsB58;           // +0xb58
  };
  char padb5c[0xb5e - 0xb5c];
  unsigned char mbDead;                     // +0xb5e

  char* GetStim5a8() { return mStim5a8; }        // inline accessor

  __forceinline void* Get() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }                        // 00c04590
  __forceinline int GetSpeciesProfile() { return (int)((const ::SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }          // 00c0bbd0
  __forceinline void* GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }        // 00c0ee70
  __forceinline void ClampHunger(float value) { ((::Simulator::cCreatureBase*)this)->ClampHunger(value); }           // 00c0b9d0
  bool  __thiscall Prox(void*, float, float);    // 00c0d560
  bool  __thiscall AnimationFinished(int);       // 00c123f0
  bool  __thiscall AnimationFinishedX(int);      // 00c12400
  __forceinline int InterruptAnimation(int anim, int first, int second) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(anim, first, second); }   // 0x00c12310
  void  __thiscall Sub01(bool);                  // 00c14750
  __forceinline bool CheckA(void* value) { return ((::Simulator::cCreatureBase*)this)->CheckTargetC(value); }                // 00c0b860
  __forceinline bool CheckB(void* value) { return ((::Simulator::cCreatureBase*)this)->CheckTargetD(value); }                // 00c0b8a0
};
struct St {
  char pad0[4];
  int m4;                                   // +4
  unsigned char m8;                         // +8
  char pad9[0xc - 9];
  int mc;                                   // +0xc
  unsigned char m10;                        // +0x10
  unsigned char m11;                        // +0x11
  unsigned char m12;                        // +0x12
};
#define BS(cb) ((::Stimuli*)((char*)(cb)->mp_b4c + 8))
// ---- items of slice s00d7a5c0 end

// ---- items of slice s00d7b550 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float    g_fRepairRate;  // 0x01687a24 resting repair multiplier
extern uint32_t g_nGameTime;    // 0x01582e24 game clock, milliseconds

class cPosseSimulator;

class cSPCreatureBase;
class cNearNoun;
class cRandomLinearCongruential {
public:
    __forceinline uint32_t RandomUint32Uniform(uint32_t nRange) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(nRange); }
};
class cSpatialObject {
public:
    virtual void*     v00();            // +0x00
    virtual void*     v04();            // +0x04
    virtual void*     v08();            // +0x08
    virtual void*     v0c();            // +0x0c
    virtual void*     v10();            // +0x10
    virtual void*     v14();            // +0x14
    virtual void*     v18();            // +0x18
    virtual void*     v1c();            // +0x1c
    virtual void*     v20();            // +0x20
    virtual void*     v24();            // +0x24
    virtual void*     v28();            // +0x28
    virtual Vector3*  v2c();            // +0x2c position
    virtual void*     v30();            // +0x30
    virtual float     v34();            // +0x34
    virtual void*     v38();            // +0x38
    virtual void*     v3c();            // +0x3c
    virtual void      v40(float fScale);            // +0x40
    virtual void*     v44();            // +0x44
    virtual void*     v48();            // +0x48
    virtual void*     v4c();            // +0x4c
    virtual void*     v50();            // +0x50
    virtual void*     v54();            // +0x54
    virtual float     v58();            // +0x58
    virtual void*     v5c();            // +0x5c
    virtual void*     v60();            // +0x60
    virtual void*     v64();            // +0x64
    virtual void*     v68();            // +0x68
    virtual void*     v6c();            // +0x6c
    virtual void*     v70();            // +0x70
    virtual float     v74();            // +0x74
    virtual void*     v78();            // +0x78
    virtual void*     v7c();            // +0x7c
    virtual void*     v80();            // +0x80
    virtual void*     v84();            // +0x84
    virtual void*     v88();            // +0x88
    virtual void*     v8c();            // +0x8c
    virtual void*     v90();            // +0x90
    virtual void*     v94();            // +0x94
    virtual void*     v98();            // +0x98
    virtual void*     v9c();            // +0x9c
    virtual void*     va0();            // +0xa0
    virtual void*     va4();            // +0xa4
    virtual void*     va8();            // +0xa8
    virtual void*     vac();            // +0xac
    virtual void*     vb0();            // +0xb0
    virtual void*     vb4();            // +0xb4
    virtual void*     vb8();            // +0xb8
    virtual void*     vbc();            // +0xbc
    virtual void*     vc0();            // +0xc0
    virtual void*     vc4();            // +0xc4
    virtual void*     vc8();            // +0xc8
    virtual void*     vcc();            // +0xcc
    virtual void*     vd0();            // +0xd0
    virtual void*     vd4();            // +0xd4
    virtual void*     vd8();            // +0xd8
    virtual void*     vdc();            // +0xdc
    virtual void*     ve0();            // +0xe0
    virtual void*     ve4();            // +0xe4
    virtual void*     ve8();            // +0xe8
    virtual void      vec();            // +0xec
    virtual void*     vf0();            // +0xf0
    virtual void*     vf4();            // +0xf4
    virtual bool      vf8();            // +0xf8

    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                  // 0x00c42e20
};
class cSpatialObjectRanged {
public:
    virtual void*     v00();            // +0x00
    virtual void*     v04();            // +0x04
    virtual void*     v08();            // +0x08
    virtual void*     v0c();            // +0x0c
    virtual void*     v10();            // +0x10
    virtual void*     v14();            // +0x14
    virtual void*     v18();            // +0x18
    virtual void*     v1c();            // +0x1c
    virtual void*     v20();            // +0x20
    virtual void*     v24();            // +0x24
    virtual void*     v28();            // +0x28
    virtual Vector3*  v2c(float fRadius, float fDistance);  // +0x2c
};
class cCombatant {
public:
    virtual void*     v00();            // +0x00
    virtual void*     v04();            // +0x04
    virtual void*     v08();            // +0x08
    virtual void*     v0c();            // +0x0c
    virtual void*     v10();            // +0x10
    virtual void*     v14();            // +0x14
    virtual void*     v18();            // +0x18
    virtual void*     v1c();            // +0x1c
    virtual void*     v20();            // +0x20
    virtual void*     v24();            // +0x24
    virtual void*     v28();            // +0x28
    virtual void*     v2c();            // +0x2c
    virtual void*     v30();            // +0x30
    virtual void*     v34();            // +0x34
    virtual void*     v38();            // +0x38
    virtual void*     v3c();            // +0x3c
    virtual void*     v40();            // +0x40
    virtual void*     v44();            // +0x44
    virtual void*     v48();            // +0x48
    virtual void*     v4c();            // +0x4c
    virtual void*     v50();            // +0x50
    virtual void*     v54();            // +0x54
    virtual float     v58();            // +0x58 health

    void PartialRepair(float fAmount);              // 0x00bfd1a0
    __forceinline void NodeApply(int32_t nFlag) { ((::SP::cCombatant*)this)->NodeApply(nFlag); }               // 0x00bfc430
};
class tStimulus {
public:
    uint32_t mn00;              // +0x00
    uint32_t mn04;              // +0x04
    float    mf08;              // +0x08 timestamp
    int32_t  mn0c;              // +0x0c animation / interaction id
};
class cStimuliPlayer : public Stimuli {
};
class cBehaviorTree {
public:
    uint32_t        mPad00[2];          // +0x000
    cStimuliPlayer  mStimuli;           // +0x008

    __forceinline void ClearSelection() { ((::cVarListEditor*)this)->ClearSelection(); }                // 0x00bcb430
};
class cAnimalNoun;
class cNearNoun {
public:
    __forceinline Vector3* GetPosition() { return (Vector3*)NounPositionOf(this); }             // 0x00c6acc0

    uint8_t mPad000[0x160];             // +0x000
    cAnimalNoun* mpAnimal;              // +0x160
};
class cAnimalNoun {
public:
    uint32_t       mnVtable;            // +0x000
    uint8_t        mPad04[0x30];        // +0x004
    cSpatialObject mSpatial;            // +0x034
};
class cPlanetModel {
public:
    float GetScale();
    void MakeRandomWorldPosition(Vector3* pOut, Vector3* pIn, float fNear, float fRange);  // 0x00b81780
};

class cCreatureModeStrategy_s00d7_b550 {
public:
    static cCreatureModeStrategy_s00d7_b550* Instance(int32_t nTag);       // 0x00d38840
    void SignalCreatureEvent();                                // 0x00d3cdc0
};
class cPosseSimulator {
public:
    __forceinline void RemovePosseSlot(cSPCreatureBase* pCreature) { ((::PosseSim*)this)->removeSlot((::RefObj*)pCreature); }             // 0x00d53330
};
class cSPCreatureBase {
public:
virtual void* v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void* v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
virtual void* v20();
virtual void* v24();
virtual void* v28();
virtual void* v2c();
virtual void* v30();
virtual void* v34();
virtual void* v38();
virtual void* v3c();
virtual void* v40();
virtual void* v44();
virtual void* v48();
virtual void* v4c();
virtual void* v50();
virtual void* v54();
virtual void* v58();
virtual void* v5c();
virtual void* v60();
virtual void* v64();
virtual void* v68();
virtual void* v6c();
virtual void* v70();
virtual void* v74();
virtual void* v78();
virtual void* v7c();
    virtual float v80(int32_t nArg);                                        // +0x080
    virtual void  v84(void* pObject, int32_t nA, int32_t nB);   // +0x084
virtual void* v88();
virtual void* v8c();
virtual void* v90();
virtual void* v94();
virtual void* v98();
virtual void* v9c();
virtual void* va0();
virtual void* va4();
virtual void* va8();
virtual void* vac();
virtual void* vb0();
    virtual int32_t vb4(int32_t nAnimation);                    // +0x0b4
virtual void* vb8();
virtual void* vbc();
    virtual bool  vc0(void* pTarget, float fA, float fB);       // +0x0c0
virtual void* vc4();
virtual void* vc8();
virtual void* vcc();
    virtual bool  vd0();                                        // +0x0d0
    virtual void* vd4();
    virtual void* vd8();                                        // +0x0d8

    uint8_t        mPad04[0xbc];            // +0x004
    cSpatialObject mLoco;                   // +0x0c0 locomotion
    uint8_t        mPadc4[0x6b];            // +0x0c4
    bool           mbVisible;               // +0x12f
    uint8_t        mPad130;                 // +0x130
    bool           mbDirty131;              // +0x131
    uint8_t        mPad132[0x476];          // +0x132
    cCombatant     mCombatant;              // +0x5a8
    uint8_t        mPad5ac[0x34];           // +0x5ac
    float          mf5e0;                   // +0x5e0 previous health
    uint8_t        mPad5e4[0x53c];          // +0x5e4
    int32_t        mnB20;                   // +0xb20 noun id used to match creatures
    uint8_t        mPadb24[0x28];           // +0xb24
    cBehaviorTree* mpBehaviorTree;          // +0xb4c
    uint8_t        mPadb50[0x08];           // +0xb50
    uint32_t       mnFlags;                 // +0xb58 behaviour flags
    uint8_t        mPadb5c[0x02];           // +0xb5c
    bool           mbB5e;                   // +0xb5e
    uint8_t        mPadb5f[0x29];           // +0xb5f
    int32_t        mnB88;                   // +0xb88
    uint8_t        mPadb8c[0x2ac];          // +0xb8c
    bool           mbE38;                   // +0xe38
    uint8_t        mPade39[0x17f];          // +0xe39
    bool           mbFB8;                   // +0xfb8 resting
    bool           mbFB9;                   // +0xfb9 greeting
    uint8_t        mPadfba[0x4a];           // +0xfba
    EA::ResourceMan::Key mSpeciesKey;       // +0x1004
    uint8_t        mPad1010[0x0c];          // +0x1010
    int32_t        mn101c;                  // +0x101c
    uint8_t        mPad1020[0x604];         // +0x1020
    void*          mp1624;                  // +0x1624 animation request queue

    __forceinline bool FUN_00c0c130() { return ((const ::SP::cSPCreatureBase*)this)->IsStealthed(); }                                        // 0x00c0c130
    __forceinline int32_t CountValid() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }                                          // 0x00c0f570
    __forceinline uint32_t FUN_00c0ee60() { return (uint32_t)((::SP::cSPCreatureBase*)this)->GetTargetObject(); }                                        // 0x00c0ee60
    __forceinline void FUN_00c0cff0(int32_t nObject) { ((::CCB_s00c0_ce80*)this)->cff0(nObject); }                         // 0x00c0cff0
    __forceinline int32_t InterruptAnimation(uint32_t nAnim, int32_t nA, int32_t nB) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nAnim, nA, nB); }   // 0x00c12310
    __forceinline bool WaitForAnimEventOrEnd(uint32_t nEvent, int32_t* pnOut, int32_t nA,
                                   int32_t nB, int32_t nC) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(nEvent, (unsigned int*)pnOut, nA, nB, nC) != 0; }         // 0x00c14ef0
    __forceinline void FUN_00c1d460(uint32_t nKeyA, uint32_t nKeyB) { ((::cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d460(nKeyA, nKeyB); }   // 0x00c1d460
    __forceinline int32_t PlayAnimation(uint32_t nAnim, int32_t nA, int32_t nB) { return ((::CreatureBase*)this)->PlayAnimation(nAnim, nA, nB); }   // 0x00c12190
    __forceinline void ConditionalOverheadEffect(int32_t nA, uint32_t nKeyA, uint32_t nKeyB) { ((::cSPCreatureBase_s00c1_c9f0*)this)->ConditionalOverheadEffect(nA, nKeyA, nKeyB); }   // 0x00c1d5e0
    void     FUN_00c17350(uint32_t nKey, int32_t nFlag);            // 0x00c17350
    void     FUN_00c14750(bool bFlag);                              // 0x00c14750
    __forceinline void FUN_00c0ba10() { ::FUN_00c0ba10(this); }                                        // 0x00c0ba10
    __forceinline void FUN_00c0d0c0(uint32_t nMode, int32_t nFlag) { ((::CCB_s00c0_ce80*)this)->d0c0(nMode, nFlag != 0); }           // 0x00c0d0c0
    __forceinline void FUN_00c122c0(int32_t nAnim, float fA, float fB) { ((::CreatureBase*)this)->PlayAnimationRange(nAnim, fA, fB); }   // 0x00c122c0
    __forceinline void MoveToPointAtSpeed(int32_t nMode, Vector3* pPoint, float fA, float fB) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)nMode, (::Vec3f*)pPoint, fA, fB); }   // 0x00c1c1d0
    bool     IsAnimFinished(uint32_t nAnim);                        // 0x00c12400
    bool     AnimationFinished(uint32_t nAnim);                     // 0x00c123f0
    bool     FUN_00c0d560(void* pTarget, float fA, float fB);       // 0x00c0d560
    __forceinline void* GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                                 // 0x00c0ee70
    __forceinline cNearNoun* FUN_00c04590() { return (cNearNoun*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                                      // 0x00c04590
    void     PlayAnimationWithTarget(uint32_t nAnim, void* pTarget, int32_t nA, int32_t nB);
    void     SetStealthed(bool bStealthed, bool bPlayEffect);       // 0x00c1aed0
};
class cCreatureNotify {
public:
virtual void* v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void* v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
virtual void* v20();
virtual void* v24();
virtual void* v28();
virtual void* v2c();
virtual void* v30();
virtual void* v34();
virtual void* v38();
virtual void* v3c();
virtual void* v40();
virtual void* v44();
virtual void* v48();
virtual void* v4c();
virtual void* v50();
virtual void* v54();
virtual void* v58();
virtual void* v5c();
virtual void* v60();
virtual void* v64();
virtual void* v68();
virtual void* v6c();
virtual void* v70();
virtual void* v74();
virtual void* v78();
virtual void* v7c();
    virtual void* v80();                                        // +0x080
    virtual void  v84(void* pArgument, int32_t nA, int32_t nB); // +0x084
};
class cAnimRequests {
public:
    __forceinline void Add(uint32_t nChannel, float fTime, void* pTarget, int32_t nFlag) { ((::State1c*)this)->Add(nChannel, fTime, (::IRefCounted*)pTarget, (unsigned int)nFlag); } // 0x00bc9d40
    __forceinline bool Has(uint32_t nChannel) { return ((::State1c*)this)->Has(nChannel); }                                            // 0x00bc9a00
};
class cCreatureIterator {
public:
    bool             AtBegin() const;       // 0x00bc9b50
    __forceinline cSPCreatureBase* CurrentId() { return (cSPCreatureBase*)((::EntryState*)this)->CurrentId(); }        // 0x00bc9b10
};
class tIdleCtx {
public:
    int32_t mn00;               // +0x00 animation id
    float   mf04;               // +0x04 idle hold time
    uint8_t mb08;               // +0x08 startled
    uint8_t mb09;               // +0x09 has valid offspring
    uint8_t mPad0a[0x02];       // +0x0a
    float   mf0c;               // +0x0c idle hold reset
};
class tAnimCtx {
public:
    int32_t mn00;               // +0x00 state
    int32_t mn04;               // +0x04 animation id
    int32_t mn08;               // +0x08
};
class tConfusedCtx {
public:
    float   mf00;               // +0x00 countdown
    Vector3 mPos;               // +0x04 target position
    int32_t mn10;               // +0x10 animation id
};
class tGreetCtx {
public:
    bool    mb00;               // +0x00
    uint8_t mPad01[0x03];       // +0x01
    float   mf04;               // +0x04
    int32_t mn08;               // +0x08
    Vector3 mPos;               // +0x0c avatar position
    int32_t mn18;               // +0x18
};
class tFindEntry {
public:
    uint32_t mn00;              // +0x00
    bool     mb04;              // +0x04 entry holds a name
    uint8_t  mPad05[0x03];      // +0x05
    int32_t  mn08;              // +0x08 key
};
class tFindTable {
public:
    uint8_t     mPad00[0x18];   // +0x000
    uint32_t    mnCount;        // +0x018
    tFindEntry  mEntries[1];    // +0x01c first entry of the trailing array
};
// ---- items of slice s00d7b550 end

// ---- items of slice s00d7c3e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float sinf(float fValue);
class cSPVector3_s00d7_c3e0 {
public:
    float mx;
    float my;
    float mz;
};
class cStimulus {
public:
    __forceinline void GetAny() { StimuliAny(this); }                              // 0x00d997e0

    uint8_t mPad000[0x0c];                      // 0x000
    cSPVector3_s00d7_c3e0 mPosition;                       // 0x00c
    int32_t mnField18;                          // 0x018
    int32_t mnField1C;                          // 0x01c
    int32_t mnField20;                          // 0x020
};
class cBehaviorStimuli {
public:
    void ClearAll(int32_t nA, int32_t nFlags);  // 0x00bc98f0
    void* Play(int32_t nA, int32_t nFlags);     // 0x00bc96a0

    uint8_t mPad000[0x1c0];                     // 0x000
    uint64_t mnFlags1C0;                        // 0x1c0 (tree + 0x1c8)
};
class cBehaviorTree_s00d7_c3e0 {
public:
    uint8_t mPad000[0x08];                      // 0x000
    cBehaviorStimuli mStimuli;                  // 0x008
};
class cLocomotiveObject {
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
    virtual float* GetPosition();               // 0x02c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
    virtual void SetSpeed(float fSpeed);        // 0x040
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
    virtual bool IsMoving();                    // 0x0f8

    bool IsNearGoal();                          // 0x00c42e20
    __forceinline float* GetVelocity() { return (float*)((::Loco_s00d2_0610*)this)->GetVelocity(); }                       // 0x00d20610
};
class cCombatant_s00d7_c3e0 {
public:
    int32_t GetFileCount();                     // 0x008e7f80
    __forceinline float GetTargetDistance() { return ((const ::SP::cCombatant*)this)->GetHealthPointPercent(); }                  // 0x00bfc490

    uint8_t mPad000[0x38];                      // 0x000
    float mfHealth;                             // 0x038
    uint8_t mPad03c[0x04];                      // 0x03c
    int32_t mnAnimId;                           // 0x040
    uint8_t mPad044[0x534];                     // 0x044
};
class cCreatureData {
public:
    uint8_t mPad000[0x5e8];                     // 0x000
    int32_t mnAnimId;                           // 0x5e8
};
class cCreaturePart {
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
    virtual void EnterToolMode(void* pTool);    // 0x054
    virtual void ExitToolMode(void* pTool);     // 0x058

    void SetStimulusTarget(const struct V3_& target);
    __forceinline void SetStimulusTarget(const void* pTarget) { SetStimulusTarget(*(const struct V3_*)pTarget); }    // 0x00c41d60

    uint8_t mPad004[0x73];                      // 0x004
    uint8_t mbField077;                         // 0x077
    uint8_t mPad078[0x178];                     // 0x078
    int32_t mnField1F0;                         // 0x1f0
    uint8_t mPad1F4[0x74];                      // 0x1f4
    uint8_t mbField268;                         // 0x268
};
class cNearNoun_s00d7_c3e0 {
public:
    __forceinline float* GetPosition() { return (float*)NounPositionOf(this); }                       // 0x00c6acc0

    uint8_t mPad000[0x02];                      // 0x000
    uint8_t mbField002;                         // 0x002
};
class cMessageServer {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
    virtual void v10();
    virtual void Send(int32_t nId, int32_t nA, int32_t nB);   // 0x014
};
class cCreatureBase {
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
    virtual void* v2c();                        // 0x02c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
    virtual void AbortAnimation(int32_t nTime); // 0x048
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
    virtual void SetAnimState(cCombatant_s00d7_c3e0* pTarget, int32_t nA, int32_t nB);   // 0x084
virtual void v88();
virtual void v8c();
virtual void v90();
    virtual void AddWalkSpeed(float fSpeed);    // 0x094
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual void* FindPart(uint32_t nPartId);   // 0x0b8
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void StopMove(int32_t nA);          // 0x0c8
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
virtual void ve0();
    virtual void SetFocusTarget(const void* pTarget);   // 0x0e4

    bool HasAnimation(int32_t nId);             // 0x00c0e0c0
    __forceinline bool Flag388() { return ((::C_s00c0_bd70*)this)->Flag388(); }                             // 0x00c0c0e0
    __forceinline bool FUN_00c0b770() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }                        // 0x00c0b770
    __forceinline void FUN_00c0b370(int32_t nA) { ((::SP::cSPCreatureBase*)this)->SetForcedIdleAnimation((unsigned int)nA); }              // 0x00c0b370
    __forceinline void FUN_00c0d950(int32_t nA) { ((::CCB_s00c0_ce80*)this)->d950((char)nA); }              // 0x00c0d950
    bool FUN_00c0e2c0(uint32_t hAnim);          // 0x00c0e2c0
    bool AnimationFinished(uint32_t hAnim);     // 0x00c12400
    bool AnimationFinishedById(int32_t nAnim);  // 0x00c123f0
    __forceinline void* InterruptAnimation(int32_t nId, int32_t nA, int32_t nB) { return (void*)((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nId, nA, nB); }   // 0x00c12310
    __forceinline void* PlayAnimation(int32_t nId, int32_t nA, int32_t nB) { return (void*)((::CreatureBase*)this)->PlayAnimation(nId, nA, nB); }   // 0x00c12190
    void Hover(int32_t nA);                     // 0x00c13a30
    void UpdateLocomotion(bool bForceAnimation);              // 0x00c14750
    void FUN_00c17350(uint32_t nBitsA, int32_t nB);   // 0x00c17350
    __forceinline void FUN_00c1d460(uint32_t nBitsA, uint32_t nBitsB) { ((::cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d460(nBitsA, nBitsB); }   // 0x00c1d460
    void MoveToPointAtSpeed(int32_t nMode, float* pPoint);           // 0x00c1c1d0
    void SetStealthed(int32_t nA, int32_t nB);  // 0x00c1aed0
    __forceinline bool WaitForAnimEventOrEnd(int32_t nEvent, uint32_t* phAnim, int32_t nA, int32_t nB, int32_t nC) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(nEvent, phAnim, nA, nB, nC) != 0; }   // 0x00c14ef0
    void* Get();                                // 0x00c04590
    void* GetInRange(float fA, float fB);       // 0x00c04590
    __forceinline void* GetFocusTarget() { return ((::CreatureBase_s00c0_45a0*)this)->Sub4750(); }                     // 0x00c04750
    __forceinline cCreatureBase* ApplyCombatTarget() { return (cCreatureBase*)((::Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }         // 0x00c0ee90

    uint8_t mPad004[0x4c];                      // 0x004
    uint32_t mnFlags050;                        // 0x050
    uint8_t mPad054[0x23];                      // 0x054
    uint8_t mbField077;                         // 0x077
    uint8_t mPad078[0x48];                      // 0x078
    cLocomotiveObject mLocomotive;              // 0x0c0
    uint8_t mPad0C4[0x4c];                      // 0x0c4
    uint32_t mnFlags110;                        // 0x110
    uint8_t mPad114[0x23];                      // 0x114
    uint8_t mbField137;                         // 0x137
    uint8_t mPad138[0x470];                     // 0x138
    cCombatant_s00d7_c3e0 mCombatant;                      // 0x5a8
    cCreatureData* mpData;                      // 0xb20
    uint8_t mPadB24[0x24];                      // 0xb24
    void* mpFieldB48;                           // 0xb48
    cBehaviorTree_s00d7_c3e0* mpBehaviorTree;              // 0xb4c
    uint8_t mPadB50[0x0e];                      // 0xb50
    uint8_t mbFieldB5E;                         // 0xb5e
    uint8_t mPadB5F[0xb0e];                     // 0xb5f
    uint8_t mbField166D;                        // 0x166d
    uint8_t mPad166E[0x2e];                     // 0x166e
    float mfRadius169C;                         // 0x169c
public:
    bool CheckTargetC(void *);
public:
    void ClampHunger(float);
};
class cGameModeObject {
public:
    uint8_t mPad000[4];
};
class cGameStateObject {
public:
    uint8_t mPad000[0x78];                      // 0x000
    void* mpField078;                           // 0x078
    uint8_t mPad07C[0x50];                      // 0x07c
    int32_t mnField0CC;                         // 0x0cc
};
class cToolController {
public:
    void OnToolEnter(void* pTool, void* pPart);     // 0x00f1aff0
    __forceinline void OnToolExit(void* pTool, void* pPart) { ((::PB_s00f1_ae10*)this)->Release(pTool, pPart); }      // 0x00f1b180
};
class cGameNounManager_s00d7_c3e0 {
public:
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }
};
class cStimulusController {
public:
    void SetSlot(int32_t nIndex, void* pValue);  // 0x00bc9a30
};
class cSpriteEffect {
public:
    __forceinline void Start(int32_t nA);                     // 0x00d4d5c0
};
class cOrderNode {
public:
    uint8_t mPad000[0x10];                      // 0x000
    uint32_t mnField10;                         // 0x010
};
class cOrderManager {
public:
    __forceinline cOrderNode* FindNode(uint32_t nId, void* pFn, void* pArg) { return (cOrderNode*)((::cAgentOrderManager*)this)->FindNode((int)nId, (bool (*)(void*, void*))pFn, (void*)pArg); }   // 0x00bca620
};
class cAnimFilter {
public:
    bool Accept(uint8_t* pEntry);               // 0x00c02650

    uint8_t mPad000[0x18];                      // 0x000
};
class cAnimIterator {
public:
    __declspec(noinline) cAnimIterator* Advance();

    uint8_t** mppCurrent;                       // 0x000
    uint8_t** mppEnd;                           // 0x004
    cAnimFilter mFilter;                        // 0x008
};
class cForageList {
public:
    uint8_t mPad000[0x68];                      // 0x000
    uint8_t* mpBegin;                           // 0x068
    uint8_t* mpEnd;                             // 0x06c
    uint8_t mPad070[0x10];                      // 0x070
    uint32_t mnIndex;                           // 0x080
};
class cPlanetModel_s00d7_c3e0 {
public:
    cSPVector3_s00d7_c3e0* GetPosition(void* pOut, const void* pElement);  // 0x00b81630
};
class cStateBlock {
public:
    float mfField000;                           // 0x000
    float mfField004;                           // 0x004
    float mfField008;                           // 0x008
    float mfField00C;                           // 0x00c
    uint32_t mhAnimation;                       // 0x010
    uint8_t mbField014;                         // 0x014
    uint8_t mPad015[0x03];                      // 0x015
};
struct cStimulusSlot {
    uint8_t mPad000[0x24];                      // 0x000
    int32_t mnValue;                            // 0x024
    uint8_t mPad028[0x1c];                      // 0x028
};
struct cStimulusTable {
    cStimulusSlot mSlots[4];                    // 0x000
    uint8_t mbInitialized;                      // 0x110
};
cGameModeObject g_gameMode;
cGameStateObject* g_pGameState = nullptr;
cRandomLinearCongruential g_random;
cStimulusTable g_stimulusTable;
cSPVector3_s00d7_c3e0 g_vStimulusPosition;
cSPVector3_s00d7_c3e0 g_vCharmedFocus;
float g_fCelebrateStretch = 1.65f;                      // 0x01590c20
float g_fCelebrateRate = 2.0f;                          // 0x01590c1c
float g_fCelebratePhase = 10.0f;                        // 0x01590c18
float g_fCelebrateFreq = 3.1415927f;                    // 0x01590bdc
float g_fCelebrateMinScale = 1.5f;                      // 0x01590c10
float g_fCelebrateMaxScale = 0.75f;                     // 0x01590c14
float g_fHeldPanicSpeed = 5.0f;
float g_fChaseTimerStart = 30.0f;
float g_fZero = 0.0f;
extern float g_1582e0c;                               // 0x01582e0c  50.0
extern float g_1582e08;                               // 0x01582e08  10.0
extern float gCombatHealthThreshold;  // Combat health threshold from LoadCreatureGameplayTuning
uint32_t FUN_00efe5c0();                        // 0x00efe5c0

__forceinline cOrderManager* FUN_00bc9b00_s00d7_c3e0() { return (cOrderManager*)::GetOrderManager(); }   // 0x00bc9b00
void* FUN_00d995c0(int32_t nA, int32_t nB, void* pArg);    // 0x00d995c0



void FUN_00d7cdd0(cCreatureBase* pCreature, uint32_t* pState);
// ---- items of slice s00d7c3e0 end

// ---- items of slice s00d7d370 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
struct IPositionVtbl {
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
    virtual float* GetPosition();                      // +0x2c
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
virtual void p58();
virtual void p5c();
virtual void p60();
virtual void p64();
virtual void p68();
virtual void p6c();
    virtual void p70();
    virtual float GetRadius();                         // +0x74
};
}
namespace SP {
struct cLocation_s00d7_d370 {                          // the behavior tree data
    uint32_t  pad00[2];                                // +0x00
    ::Stimuli mStimuli;                                // +0x08
};
}
namespace SP {
struct cCreatureBase_s00d7_d370 {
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
virtual uint32_t v4c();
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
virtual void v16c();
virtual void v170();
virtual void v174();
virtual void v178();
virtual void v17c();
virtual void v180();
virtual void v184();
virtual void v188();
virtual void v18c();
virtual void v190();
virtual void v194();
virtual void v198();
virtual void v19c();
virtual void v1a0();
virtual void v1a4();
virtual void v1a8();
virtual void v1ac();
virtual void v1b0();
virtual void v1b4();
virtual void v1b8();
virtual void v1bc();
virtual void v1c0();
virtual void v1c4();
virtual void v1c8();
virtual void v1cc();
virtual void v1d0();
virtual void v1d4();
virtual void v1d8();
virtual void v1dc();
virtual void v1e0();
virtual void v1e4();
virtual void v1e8();
virtual void v1ec();
virtual void v1f0();
virtual void v1f4();
virtual void v1f8();
virtual void v1fc();
virtual void v200();
virtual void v204();
    virtual void* QueryInterface(uint32_t iid);        // +0x208 (slot 0x5c region used by callers)

    uint8_t     pad004[0xbc];                          // +0x004
    ::cSpatialObject mLocation;                        // +0x0c0 location / radius component
    uint8_t     padc4[0xa5c];                          // +0x0c4
    int32_t     mId;                                   // +0xb20
    uint8_t     padb24[0x28];                          // +0xb24
    cLocation_s00d7_d370*  mpLocomotive;               // +0xb4c
    cCreatureBase_s00d7_d370* mpHolder;                // +0xb50
    int32_t     mpOrnamentData;                        // +0xb54
    uint32_t    mFlags58;                              // +0xb58
    uint8_t     padb5c[0x2];                           // +0xb5c
    uint8_t     mbDead;                                // +0xb5e
    uint8_t     padb5f[0x2e1];                         // +0xb5f
    uint8_t*    mpSlotsBegin;                          // +0xe40 body part slots, 0x24 bytes each
    uint8_t*    mpSlotsEnd;                            // +0xe44
    uint8_t     mHoldingState[0x1bc];                  // +0xe48 holding block
    void*       mpTarget;                              // +0x1004
    uint8_t     pad1008[0x66c];                        // +0x1008
    void*       mpOwner;                               // +0x1674

    __forceinline ::cNearNoun* GetOwner() { return (::cNearNoun*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                           // 0x00c04590

    // called on the sub-object at +0xb4c (the locomotion component)
    uint32_t PlayIdleAnimation(uint32_t anim, int mode);

    __forceinline bool IsSlotEmpty(uint32_t index) { return ((::Simulator_cCreatureBase*)this)->IsSlotEmpty(index); }                  // 0x00c0f510
    __forceinline bool FUN_00c0b770() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }                               // 0x00c0b770
    __forceinline void ClampHunger(float fAmount) { ((::Simulator::cCreatureBase*)this)->ClampHunger(fAmount); }                   // 0x00c0b9d0
    __forceinline cCreatureBase_s00d7_d370* FUN_00c0ee90() { return (cCreatureBase_s00d7_d370*)((::Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }          // 0x00c0ee90
    __forceinline void MoveToPointAtSpeed(int nMode, float* pPoint, float fNear, float fFar) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)nMode, (::Vec3f*)pPoint, fNear, fFar); }   // 0x00c1c1d0
    bool GetBodyPartPositionAndOrientation(float* pPosition, float* pOrientation, int nPart,
                                           bool bLocal);   // 0x00c11b50
};
}
namespace SP {
struct behavior_stimuli_s00d7_d370 {
    uint8_t  pad00[0x08];
    void*    mpTarget;                                 // +0x08
    float    mDirectionX;                              // +0x0c
    float    mDirectionY;                              // +0x10
    float    mDirectionZ;                              // +0x14
    union {
        float mRadius;                                  // +0x18
        int   mnRadius;
    };
    int      mn1c;                                      // +0x1c
    uint8_t  mPointers[8];                             // +0x20 (pointer array: [3] and [4] used)

    __forceinline void GetAny() { StimuliAny(this); }  // 0x00d997e0 (SP::behavior_stimuli::GetAny)
};
}
namespace SP {
}
namespace SP {

}
namespace SP {
struct cGameNounManager_s00d7_d370;

}
namespace SP {
struct cSpeciesManager_s00d7_d370 {
    void* GetAvatarProfile();                            // 0x004df420
};


}
namespace SP {
}
namespace SP {
void*    __cdecl FUN_00d99500(void* pInterface);
}
namespace SP {
void*    __cdecl FUN_00d99470(void* pInterface);
}
namespace SP {
struct cHoldingState_s00d7_d370 {
    int FUN_00ba3f90(void* pBlock, void* pSelf, void* pOther);   // 0x00ba3f90 (thiscall, ret 0xc)
};

}
namespace SP {

}
namespace SP {
}
namespace SP {
__forceinline void* WatchMemoryBlock(uint32_t id) { return ::WatchMemoryBlock((::cStimulusContext*)id); }   // 0x00d999d0
extern float gClampHungerAmount;                         // 0x01687a0c
}
namespace SP {
struct cCommunity_s00d7_d370 {
    void* GetLeader();  // 0x00c00650 (SP::cCommunity::GetLeader)
};
}
namespace SP {
struct cGameNounManager_s00d7_d370 {
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }
    cCommunity_s00d7_d370* FUN_00b23a40(uint32_t nId);   // 0x00b23a40
};
}
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
struct IEmpty {};
}
namespace SP {
struct ICombatant : VPad<46, IEmpty> {               // slot +0xb8 queries the creature interface
    virtual void* QueryInterface(uint32_t iid);      // +0xb8
};
}
namespace SP {
struct cCombatantList {
    __forceinline uint32_t FindFirstValid() { return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }                    // 0x00c0f780
    ICombatant*  GetAt(uint32_t index);               // 0x00c0f8a0
};
}
// ---- items of slice s00d7d370 end

// ---- items of slice s00d7e290 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float DAT_01572070;
extern float DAT_01582ec0;
#pragma pack(push, 1)
#pragma pack(pop)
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
enum
{
    TAG_CREATURE_TARGET = 0x0ce9f6639,
    TAG_ANIM_TARGET     = 0x137e8e0,
    TAG_SOCIAL_ANIM     = 0x03a25119,
    TAG_ANIM_STATE      = 0x0915f7deb,
    TAG_INTERRUPT_ANIM  = 0x2481db0,
    TAG_LIST_STATE      = 0x2d852f3
};
struct cGameObj;                    // arg1 of every predicate; laid out below
struct cBehaviorMgr;                // the per-creature behaviour/stimuli block (cGameObj::mpB4c)
struct cHolder;                     // the per-creature speed holder (cGameObj::mpB54)
struct cSelf
{
    // behaviour stimuli block helpers (ecx = &cBehaviorMgr::mStimuli)
    __forceinline void* Find(int a, int b) { return ((::Stimuli*)this)->Find(a, b); }

    // noun / object services
    __forceinline cGameObj* FUN_00c04590() { return (cGameObj*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }
    __forceinline void*     FUN_00c6acc0() { return (void*)NounPositionOf(this); }
    __forceinline uint8_t   FUN_00c6ac40() { return ((::SP::cHerd_s00c6_a550*)this)->UnbrokenEggsInNest(); }
    __forceinline void*     FUN_00ca71d0() { return ::FUN_00ca71d0((::Object71d0*)this); }
    __forceinline cGameObj* FUN_00b1fdb0() { return (cGameObj*)((::SP::cGameNounManager*)this)->GetAvatar(); }
    void*     FUN_00b81630(void* a, void* b);

    // creature actions
    __forceinline void FUN_00c12310(int a, int b, void* c) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(a, b, (char)c); }   // 0x00c12310
    __forceinline void FUN_00c1c5c0(int a, Vector3* pPoint, Vector3* pFacing, float fNear, float fFar) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)a, (::Vec3f*)pPoint, (::Vec3f*)pFacing, fNear, fFar); }   // 0x00c1c5c0
    uint8_t FUN_00c0e0c0(int a);
    __forceinline void FUN_00c12190(int a, int b, int c) { ((::CreatureBase*)this)->PlayAnimation(a, b, c); }   // 0x00c12190
    __forceinline uint8_t FUN_00c42e20() { return (uint8_t)((::CLocoObject*)this)->IsNearGoal(); }
    __forceinline uint8_t FUN_00c0b860(void* a) { return (uint8_t)((::Simulator::cCreatureBase*)this)->CheckTargetC(a); }
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    __forceinline int FUN_00c0f570() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }
    __forceinline void* FUN_00c0f780() { return (void*)((::Simulator_cCreatureBase*)this)->FindFirstValid(); }
    void*   FUN_00c0f8a0(void* a);
};

void*  FUN_00d99470(void* a);

extern "C" StimulusTarget* FUN_00d2ec30(void* a);
struct cBehaviorMgr
{
    uint8_t  pad000[0x08];
    Stimuli  mStimuli;              // +0x008  idle/social animation stimulus block
    uint8_t  mLookup;               // +0x1d0  keyed lookup table root
    uint8_t  pad1d1[0x1d8 - 0x1d1];
    uint32_t mKind;                 // +0x1d8  behaviour-tree kind id
};
struct cHolder
{
    uint8_t pad000[0x80];
    float   mSpeed;                 // +0x080  movement speed driven by the root predicate
};
struct cOutRec
{
    void*    mpCur;                 // +0x00  object the record used to hold (cleared on success)
    void*    mpNew;                 // +0x04  object produced by the predicate
    void*    mpAux;                 // +0x08  auxiliary handle of the produced object
    uint8_t  pad00c[0x18 - 0x0c];
    int32_t  m18;                   // +0x18  result scalar (flag or truncated distance)
    uint32_t m1c;                   // +0x1c  record kind
    uint32_t m20;                   // +0x20  record payload
};
struct cKeySrc
{
    uint8_t  pad000[0x2d];
    uint32_t mKey;                  // +0x2d
};
struct cBodyC0 : public B28                                    // +0x0c0
{
    virtual float v74(void* a, float b) { (void)a; (void)b; return 0.0f; }
};
struct cBody5a8 : public B02                                   // +0x5a8
{
    virtual void* v0c() { return 0; }
};
struct cGameObj
{
    uint8_t  pad000[0x40];
    int32_t  mListBegin040;         // +0x040  action list begin (byte address)
    int32_t  mListEnd044;           // +0x044  action list end (byte address)
    uint8_t  pad048[0x0c0 - 0x48];
    cBodyC0  mC0;                   // +0x0c0  creature sub-object (vptr first)
    uint8_t  pad0c4[0x135 - 0xc4];
    uint8_t  mFlag135;              // +0x135  "has a weapon/prop attached"
    uint8_t  pad136[0x15c - 0x136];
    ::SP::cHerd::eCreaturePersonality mCreaturePersonality;   // +0x15c  when this is a herd
    uint8_t  pad160[0x164 - 0x160];
    void*    mpOwner164;            // +0x164  owning game object (back pointer)
    void*    mpLink168;             // +0x168  intrusive list link; == &mpLink168 when unlinked
    uint8_t  pad16c[0x5a8 - 0x16c];
    cBody5a8 m5a8;                  // +0x5a8  reported target sub-object (vptr first)
    uint8_t  pad5ac[0xb20 - 0x5ac];
    uint32_t mIdB20;                // +0xb20  unique object id
    uint8_t  padB24[0xb4c - 0xb24];
    cBehaviorMgr* mpB4c;            // +0xb4c
    uint8_t  padB50[0xb54 - 0xb50];
    cHolder* mpB54;                 // +0xb54
    uint8_t  padB58[0xb5e - 0xb58];
    uint8_t  mFlagB5e;              // +0xb5e  "movement locked"
    uint8_t  padB5f[0xb88 - 0xb5f];
    int32_t  mStageB88;             // +0xb88  development stage
    uint8_t  padB8c[0x1698 - 0xb8c];
    void*    mp1698;                // +0x1698  behaviour-tree root of this creature
};
// The game object as retail's hierarchy has it at +0x5a8: the reported target part is a base class, so a pointer to it
// is a derived-to-base conversion of the object pointer.
struct cGameObjHead { virtual void* v00(); uint8_t pad004[0x5a4]; };
struct cGameObjParts : cGameObjHead, cBody5a8 {};
inline cGameObjParts* PartsOf(cGameObj* pObject) { return reinterpret_cast<cGameObjParts*>(pObject); }
struct cOwnerLink
{
    cGameObj* mpOwner;              // +0x00  owning game object
    void*     mpLink;               // +0x04  intrusive link; == its own address while unlinked
};
struct cGameObjB
{
    uint32_t  pad000[0x59];         // +0x000 .. +0x163
    cOwnerLink mOwnerLink;          // +0x164  (same bytes as cGameObj::mpOwner164)
};
struct cSlotObj
{
    uint8_t pad000[0x77];
    uint8_t mHasGoal;               // +0x077  non-zero = the goal slot is already resolved
};
struct cTargetInfo
{
    void*   mpObj;                  // +0x00  described object
    uint8_t pad004[0x10 - 0x04];
    int32_t mKind;                  // +0x10  descriptor kind (1 = approachable object)
};
struct cVtV08  : B01 { virtual cSlotObj* v08() { return 0; } };                       // +0x08
struct cVtV0c  : B02 { virtual void* v0c() { return 0; } };                           // +0x0c
struct cVtV2cP : B10 { virtual Vector3* v2c() { return 0; } };                          // +0x2c (0 args)
struct cVtV2c1 : B10 { virtual int v2c(float a) { (void)a; return 0; } };             // +0x2c (1 arg)
struct cVtV2c3 : B10 { virtual Vector3* v2c(Vector3* a, float b, float c)
                       { (void)a; (void)b; (void)c; return 0; } };                    // +0x2c (3 args)
struct cVtV2cB : B10 { virtual uint8_t v2c() { return 0; } };                         // +0x2c (bool)
struct cVtV5c  : B22 { virtual cGameObj* v5c(int a) { (void)a; return 0; } };         // +0x5c (id)
struct cVtV5cV : B22 { virtual Vector3* v5c(Vector3* a) { (void)a; return 0; } };         // +0x5c (vec)
struct cVtV74I : B28 { virtual float v74(int a) { (void)a; return 0.0f; } };          // +0x74 (1 arg)
struct cVtV74B : B28 { virtual float v74(void* a, float b)
                       { (void)a; (void)b; return 0.0f; } };                          // +0x74 (2 args)
struct cVtV74F : B28 { virtual float v74() { return 0.0f; } };                        // +0x74 (0 args)
struct cVtVb8  : B45 { virtual StimulusTarget* vb8(int a) { (void)a; return 0; } };             // +0xb8
// ---- items of slice s00d7e290 end

// ---- items of slice s00d7f790 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
}
namespace SP {
struct Box {
    Vec3 lo, hi;
};
}
namespace SP {
template <int N, class B> struct VPad_s00d7_f790 : VPad_s00d7_f790<N - 1, B> { virtual void vpad(VPad_s00d7_f790<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad_s00d7_f790<0, B> : B {};
}
namespace SP {
struct SpatialObj0 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
    virtual const Vec3* GetPosition();                      // 0x2c
};
}
namespace SP {
struct SpatialObj1 : VPad_s00d7_f790<15, SpatialObj0> {
    virtual const Box* GetBoundingBox(Box* tmp);            // 0x6c
};
}
namespace SP {
struct SpatialObj : VPad_s00d7_f790<18, SpatialObj1> {
    virtual void* QueryInterface(uint32_t id);              // 0xb8
};
}
namespace SP {
struct AnimTarget {
virtual void a0();
virtual void a1();
    virtual SpatialObj* GetTarget();                        // 0x08
    uint8_t pad04[0x38 - 4];
    float   mWeight;                                        // +0x38
};
}
namespace SP {
struct Loco0 {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
virtual void a8();
virtual void a9();
virtual void a10();
    virtual const Vec3* GetPosition();                      // 0x2c
};
}
namespace SP {
struct Loco1 : VPad_s00d7_f790<11, Loco0> {
    virtual const Vec3* GetForward(Vec3* tmp);              // 0x5c
};
}
namespace SP {
struct Loco2 : VPad_s00d7_f790<5, Loco1> {
    virtual float GetHeight();                              // 0x74
};
}
namespace SP {
struct Loco : VPad_s00d7_f790<24, Loco2> {
    virtual float GetSpeed();                               // 0xd8
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                      // 0xc42e20
    __forceinline const Vec3* GetVelocity() { return (const Vec3*)((::Loco_s00d2_0610*)this)->GetVelocity(); }                              // 0xd20610
};
}
namespace SP {
struct AnimMgr {
    __forceinline AnimTarget* PlayIdleAnimation(int a, int b) { return (AnimTarget*)((::Stimuli*)this)->Find(a, b); }            // 0xbc96a0 (ret 8)
};
}
namespace SP {
struct AnimOwner {
    uint8_t pad00[8];
    AnimMgr mgr;                                            // +8
};
}
namespace SP {
struct InteractableSub {
    void Notify(void* timer);                               // 0xae6690 (ret 4)
};
}
namespace SP {
class cInteractableObject_s00d7_f790 { public:
    uint8_t pad00[0x10c];
    InteractableSub mSub;                                   // +0x10c
};
}
namespace SP {
class cPlanetModel_s00d7_f790 { public:
    __forceinline void DirectionToSurfacePosition(Vec3* out, const Vec3* pos) { PlanetDirectionToSurface(this, out, pos); }    // 0xb815a0 (ret 8)
    __forceinline float GetRadius() { return ((::cPlanetModel*)this)->GetScale(); }                                              // 0xb7e490
};
}
namespace SP {
struct cImpulseSystem {                                             // singleton at 0xb3d310
    uint8_t pad00[0x20];
    int     mField20;                                               // +0x20
    __forceinline void ApplyImpulse(SpatialObj* target, const Vec3* impulse, int flag) { ((::SP::cGonzagoPhysics*)this)->ApplyImpulse((::SP::cSpatialObject*)target, *(const ::cSPVector3*)impulse, flag != 0); }   // 0xb452f0 (ret 0xc)
    __forceinline void Follow(Loco* loco, SpatialObj* target, float t) { ((::SP::cGonzagoPhysics*)this)->IgnoreCollisions((::SP::cSpatialObject*)loco, (::SP::cSpatialObject*)target, t); }                   // 0xb4c600 (ret 0xc)
};
}
namespace SP {
class cSPCreatureBase_s00d7_f790 { public:
    uint8_t     pad00[0xc0];
    Loco        mLoco;                                      // +0xc0
    uint8_t     pad_c4[0x137 - 0xc4];
    bool        mbCanMove;                                  // +0x137
    uint8_t     pad_138[0x5a8 - 0x138];
    uint32_t    mNoAttackTimer[4];                          // +0x5a8
    uint8_t     pad_5b8[0xb4c - 0x5b8];
    AnimOwner*  mpAnimOwner;                                // +0xb4c
    __forceinline bool IsCreature() { return ((::C_s00c0_bd70*)this)->Flag388(); }                                               // 0xc0c0e0
    __forceinline bool WaitForAnimEventOrEnd(uint32_t ev, float* t, uint32_t anim, int a, int b) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, (unsigned int*)t, anim, a, b) != 0; }   // 0x00c14ef0
    __forceinline void FUN_00c15d50(SpatialObj* target, int a, int b) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)target, a, b); }   // 0x00c15d50
    __forceinline void PlayAnimationWithTarget(uint32_t anim, const Vec3* pos, int arg) { ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(anim, (void*)pos, arg); }   // 0xc14910 (ret 0xc)
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3* pos, const Vec3* facing, float speed, float arg) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)pos, (::Vec3f*)facing, speed, arg); }   // 0x00c1c5c0
    bool        AnimationFinished(uint32_t anim);                           // 0xc123f0
};
}
namespace SP {
template <class T> struct AutoRefCount {
    T* mpObject;
};
}
namespace SP {
struct ThrowState {
    int      mState;                                        // +0x00
    bool     mbDone;                                        // +0x04
    uint8_t  pad05[3];
    AutoRefCount<SpatialObj> mTarget;                       // +0x08
    bool     mbAlt;                                         // +0x0c
    uint8_t  pad0d[3];
    int      mArg;                                          // +0x10
};
}
namespace SP {
extern Vec3     g_defaultThrowPos;                          // 0x169f03c
}
namespace SP {
extern uint32_t g_throwEvent;                               // 0x1590c2c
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
void            FUN_00f20ba0(void* a, cSPCreatureBase_s00d7_f790* c);  // cdecl
}
namespace SP {

}
namespace SP {

}
namespace SP {
__forceinline Vec3* normalized_safe(Vec3* out, const Vec3* in) { return (Vec3*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }
}
namespace SP {

}
namespace SP {
template <class T> inline const T& max(const T& a, const T& b) { return a < b ? b : a; }
}
namespace SP {
template <class T> inline const T& min(const T& a, const T& b) { return b < a ? b : a; }
}
namespace SP {
inline float Clamp(float x, float lo, float hi)
{
    __asm {
        movss xmm0, x
        maxss xmm0, lo
        minss xmm0, hi
        movss x, xmm0
    }
    return x;
}
}
namespace SP {
// Helpers of THROW_OBJECT_Tick.
__forceinline Vec3 Sum_s00d7f790(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3 BoxCenter_s00d7f790(const Box& b)
{
    const Vec3 sum(Sum_s00d7f790(b.lo, b.hi));
    return Vec3(sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f);
}
__forceinline Vec3 Unit_s00d7f790(const Vec3& v)
{
    float z = v.z;
    float y = v.y;
    float x = v.x;
    float inv = 1.0f / (float)sqrt(x * x + y * y + z * z + 1e-8f);
    return Vec3(inv * x, inv * y, inv * z);
}
__forceinline Vec3 Scaled_s00d7f790(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
__forceinline void Set_s00d7f790(Vec3& v, float x, float y, float z)
{
    v.x = x;
    v.y = y;
    v.z = z;
}
__forceinline float Normalize_s00d7f790(Vec3& v)          // -> the old length
{
    float length = (float)sqrt(v.x * v.x + (v.y * v.y + v.z * v.z));
    float f = 1.0f / (length + 1.5258789e-05f);
    v.x *= f;
    v.y *= f;
    v.z *= f;
    return length;
}
__forceinline bool Attackable_s00d7f790(AnimTarget* attack, const AutoRefCount<SpatialObj>& object)
{
    SpatialObj* held = 0;
    SpatialObj* victim = 0;
    if (attack && attack->mWeight > 0.0f) {
        held = object.mpObject;
        victim = attack->GetTarget();
    }
    return held != victim;
}
inline uint32_t ThrowAnimID(const ThrowState* st)
{
    return (st->mbAlt ? 0x1485642 : 0) + 0x3ab8894;
}
}
// ---- items of slice s00d7f790 end

// ---- items of slice s00d7ff20 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace nSPBehaviorTree {
 struct behavior_memory_block_s00d7_ff20 { uint32_t Data[32]; }; 
}
using nSPBehaviorTree::behavior_memory_block_s00d7_ff20;
namespace SP {
struct Vector3_s00d7_ff20 {
    float x, y, z;
    Vector3_s00d7_ff20() {}
    Vector3_s00d7_ff20(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vector3_s00d7_ff20(const Vector3_s00d7_ff20& v) : x(v.x), y(v.y), z(v.z) {}
    static const Vector3_s00d7_ff20 ZERO;                                   // 0x169f03c
};
}
namespace SP {
inline Vector3_s00d7_ff20 operator-(const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b) { return Vector3_s00d7_ff20(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
inline float Dot(const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
inline bool NotEqual(const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
}
namespace SP {
__forceinline bool Vector3_NotEqual(const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b) { return ::rw::math::fpu::operator!=(*(const ::rw::math::fpu::Vector3Template<float, 0>*)&a, *(const ::rw::math::fpu::Vector3Template<float, 0>*)&b); }
}
namespace SP {
float Dot3(const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b);                   // 0x455cc0
}
namespace SP {
__forceinline Vector3_s00d7_ff20* Vector3_Normalize(Vector3_s00d7_ff20* out, const Vector3_s00d7_ff20* in) { return (Vector3_s00d7_ff20*)::Vector3_Normalize((::cSPVector3*)out, (const ::cSPVector3*)in); }
}
namespace SP {
__forceinline Vector3_s00d7_ff20* normalized_safe(Vector3_s00d7_ff20* out, const Vector3_s00d7_ff20* in) { return (Vector3_s00d7_ff20*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }
}
namespace SP {
struct ATTACK_memory_block {
    uint32_t mAttackIdx;      // +0x0
    float    mTimer;          // +0x4
    bool     mAttackRoar;     // +0x8
    bool     mDropItems;      // +0x9
    float    mChaseDistance;  // +0xc
};
}
namespace SP {
struct cLocomotionGoal { uint32_t pad[0x5c / 4]; int mState; };   // +0x5c
}
namespace SP {
#define PV(n) virtual void pv##n();
}
namespace SP {
class cSpatialObject_s00d7_ff20 { public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3_s00d7_ff20& GetPosition();                         // 0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual Vector3_s00d7_ff20 GetDirection();                               // 0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetFootprintRadius();                           // 0x74
};
}
namespace SP {
class cLocomotiveObject_s00d7_ff20 : public cSpatialObject_s00d7_ff20 { public:
    __forceinline const Vector3_s00d7_ff20& GetVelocity() { return *(const Vector3_s00d7_ff20*)((::Loco_s00d2_0610*)this)->GetVelocity(); }                                 // 0xd20610
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                            // 0xc42e20
    cLocomotionGoal* GetGoal();                                   // 0xc41ec0
};
}
namespace SP {
class cCombatant_s00d7_ff20 { public:
    PV(00) PV(01)
    virtual cSpatialObject_s00d7_ff20* ToSpatialObject();                    // 0x08
};
}
namespace SP {
class cCreatureAbility_s00d7_ff20 { public:
    uint32_t pad00[2];
    int   mType;              // +0x08
    uint32_t pad0c[(0xa8 - 0xc) / 4];
    float mRange;             // +0xa8
    uint32_t padac[(0xf4 - 0xac) / 4];
    float mRushingRange;      // +0xf4
    __forceinline float GetBound(bool b) { return ((::TuningObj*)this)->GetBound(b); }
};
}
namespace SP {
struct BehaviorNode { uint32_t pad[3]; uint32_t mAttackIdx; };  // +0xc
}
namespace SP {
struct cBehaviorTree_s00d7_ff20 { __forceinline BehaviorNode* PlayIdleAnimation(uint32_t mask, uint32_t b) { return (BehaviorNode*)((::Stimuli*)this)->Find(mask, b); } };   // 0xbc96a0
}
namespace SP {
struct cBehaviorTreeData_s00d7_ff20 { uint32_t pad[2]; cBehaviorTree_s00d7_ff20 mTree; };                    // +8
}
namespace SP {
class cSPTimer_s00d7_ff20 { public: __forceinline uint64_t GetElapsedTime() { return ((const ::SP::cSPTimer*)this)->GetElapsedTime(); } };                   // 0xbc3190
}
namespace SP {
class cSPCreatureBase_s00d7_ff20 { public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d)
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c)
    virtual cCreatureAbility_s00d7_ff20* GetAbility(int index);              // 0xb4

    uint32_t pad004[(0xc0 - 0x4) / 4];
    cLocomotiveObject_s00d7_ff20 mLoco;                                      // +0xc0
    uint32_t pad0c4[(0xb4c - 0xc4) / 4];
    cBehaviorTreeData_s00d7_ff20* mpBehaviorTreeData;                        // +0xb4c
    uint32_t padb50[2];
    uint32_t mGeneralFlags;                                       // +0xb58
    uint32_t padb5c[(0xb78 - 0xb5c) / 4];
    float mNoAttackTimer;                                         // +0xb78
    uint32_t padb7c[(0xe8c - 0xb7c) / 4];
    uint32_t mCurrentAttackIdx;                                   // +0xe8c
    uint32_t pade90[(0xfc0 - 0xe90) / 4];
    cSPTimer_s00d7_ff20 mAttackTimer;                                        // +0xfc0

    __forceinline cCombatant_s00d7_ff20* GetTarget() { return (cCombatant_s00d7_ff20*)((::SP::cSPCreatureBase*)this)->GetTargetObject(); }                                      // 0xc0ee60
    __forceinline cSPCreatureBase_s00d7_ff20* GetTargetAsCreature() { return (cSPCreatureBase_s00d7_ff20*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                       // 0xc0ee70
    __forceinline float FUN_00c0cfa0(int a, int b) { return (float)((::CCB*)this)->cfa0(a, (char)b); }                             // 0xc0cfa0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vector3_s00d7_ff20* p, const Vector3_s00d7_ff20* facing, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)facing, a, b); }   // 0x00c1c5c0
    __forceinline void PlayAnimation(uint32_t id, int a, int b) { ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0xc12190
    bool AnimationFinished(uint32_t id);                          // 0xc123f0
    __forceinline bool WaitForAnimEventOrEnd(uint32_t ev, void* p, int a, int b, int c) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, (unsigned int*)p, a, b, c) != 0; }   // 0x00c14ef0
    __forceinline void FUN_00c19940(int a) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(a); }   // 0x00c19940
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    void Attack(uint32_t idx, int* outAnim);                      // 0xc1e460
};
}
namespace SP {
class cPlanetModel_s00d7_ff20 { public: Vector3_s00d7_ff20* FUN_00b81630(Vector3_s00d7_ff20* out, const Vector3_s00d7_ff20* p); };   // 0xb81630
}
namespace SP {

}
namespace SP {
void* FUN_00d99470(cSPCreatureBase_s00d7_ff20* c);                           // 0xd99470
}
namespace SP {
float FUN_00d38a30(int which, cSPCreatureBase_s00d7_ff20* c);                // 0xd38a30
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern uint32_t g_AttackDropEvent;                                // 0x1590c30
}
namespace SP {
extern float g_AttackRoarDelay;                                   // 0x1687a34
}
namespace SP {
inline bool TestBit(uint32_t v, uint32_t n) { return (v >> n) & 1; }
}
namespace SP {
inline const float& Max(const float& a, const float& b) { return a < b ? b : a; }
}
// ---- items of slice s00d7ff20 end

// ---- items of slice s00d81940 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef int            s32;
typedef unsigned char  u8;
struct cNearNoun_s00d8_1940;
struct cSPCreatureBase_s00d8_1940;
struct cLocomotiveObject_s00d8_1940;
struct BehaviorEnv;
struct LOUNGE_Node;
struct VignetteDef;
struct VignetteRange;
struct VignetteMgr;
struct VignetteList;
struct cPlanetModel_s00d8_1940;
struct Archetype;
struct SpeciesMgr;
struct LayoutMgr_s00d8_1940;
struct cNearNoun_s00d8_1940 {
  u8    pad00[0x88];
  u32   mField_88;             // +0x088
  u8    pad8c[0xf0 - 0x8c];
  u32   mField_f0;             // +0x0f0
  u8    padf4[0x10c - 0xf4];
  s32   mCount_10c;            // +0x10c
  u32   mWorld_110;            // +0x110
  u8    pad114[0x160 - 0x114];
  void* mpField_160;           // +0x160
  u8    pad164[0x20c - 0x164];
  Vec3Pod  mWateringHole_20c;     // +0x20c

  __forceinline bool UnbrokenEggsInNest() { return ((::SP::cHerd_s00c6_a550*)this)->UnbrokenEggsInNest(); }   // 0x00c6ac40
  __forceinline const Vec3Pod* GetPosition() { return (const Vec3Pod*)NounPositionOf(this); }   // 0x00c6acc0
  __forceinline Vec3Pod* FUN_00c6bdc0() { return (Vec3Pod*)HerdWateringHoleOf(this); }        // 0x00c6bdc0
};
struct cLocomotiveObject_s00d8_1940 {
  void** mpVtable;             // +0x00
  __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }           // 0x00c42e20
};
struct LOUNGE_HandleTimer {
  s32   mHandle;               // +0x00
  float mTimer;                // +0x04
};
struct LOUNGE_Node {
  u8    pad00[0x10];
  s32   mState10;              // +0x010
  u8    pad14[0x1a4 - 0x14];
  LOUNGE_HandleTimer mHandleTimer; // +0x1a4
};
struct BehaviorEnv {
  u8    pad00[0x600];
  LOUNGE_Node* mpNode_600;     // +0x600
  u8    pad604[0x60c - 0x604];
  void* mpOrderHead_60c;       // +0x60c

  __forceinline void ClearSelection() { ((::cVarListEditor*)this)->ClearSelection(); }                                            // 0x00bcb430
  __forceinline void SetSelection(LOUNGE_Node* node, cSPCreatureBase_s00d8_1940* c, int a, int b) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)node, (int)c, a, (void*)b); } // 0x00bcb480
};
struct cSPCreatureBase_s00d8_1940 {
  u8   pad00[0xc0];
  cLocomotiveObject_s00d8_1940 mLoco;     // +0x0c0
  u8   padc4[0x330 - 0xc4];
  u8   mFlags_330;             // +0x330
  u8   pad331[0xb4c - 0x331];
  BehaviorEnv* mpEnv_0b4c;     // +0xb4c
  u8   padb50[0xb58 - 0xb50];
  u32  mFlags_b58;             // +0xb58
  u8   padb5c[0xb5e - 0xb5c];
  u8   mbB5e;                  // +0xb5e
  u8   padb5f[0xf90 - 0xb5f];
  u8   mDrinkFlag_f90;         // +0xf90
  u8   padf91[0x1674 - 0xf91];
  cNearNoun_s00d8_1940* mpNoun_1674;      // +0x1674

  cNearNoun_s00d8_1940* Get();                                                // 0x00c04590
  __forceinline Archetype* FUN_00c0c1a0() { return (Archetype*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }                                       // 0x00c0c1a0
  __forceinline void MoveToPointAtSpeed(int mode, Vec3Pod* target, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)target, a, b); }   // 0x00c1c1d0
  __forceinline void FUN_00c14750(bool b) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(b); }   // 0x00c14750
  bool AnimationFinished(u32 anim);                                // 0x00c123f0
  __forceinline void FUN_00c14990(u32 anim, const Vec3Pod* target, int a) { ((::CreatureBase*)this)->InterruptAnimationWithTarget(anim, (void*)target, a); }   // 0x00c14990
  __forceinline void PlayAnimationWithTarget(u32 anim, const Vec3Pod* target, int a) { ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(anim, (void*)target, a); }   // 0x00c14910
  u8   FUN_00c0e0c0(u32 anim);                                     // 0x00c0e0c0
};
struct Archetype {
  u8    pad00[0x394];
  float mLo_394;               // +0x394
  float mHi_398;               // +0x398
};
struct SpeciesMgr {
  Archetype* GetSpeciesArchetype(u32 a, u32 b); // 0x004e0050
};
struct cPlanetModel_s00d8_1940 {
  Vec3Pod* FUN_00b81630(Vec3Pod* out, const Vec3Pod* in);                       // 0x00b81630
  __forceinline void FindClosestWater(Vec3Pod* pos, float maxDist, Vec3Pod* out) { ((::cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const ::SVector3*)pos, maxDist, (::SVector3*)out); }          // 0x00b8bb70
  void  MakeRandomWorldPosition(Vec3Pod* out, Vec3Pod* center, float r0, float r1); // 0x00b81780
  __forceinline Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vec3Pod* pos) { return ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::Vec3*)pos); }            // 0x00b7f190
  void  RayCast(Vec3Pod* a, float dist, Vec3Pod* b, float c, int d, int e);  // 0x00b88770
};
struct VignetteDef {
  u8  pad00[4];
  s32 mField_04;               // +0x04 (insert key / radius multiplier)
  u8  pad08[0x7b4 - 8];
};
struct VignetteRange {
  VignetteDef* mpBegin;        // +0x00
  VignetteDef* mpEnd;          // +0x04
};
struct VignetteMgr {
  VignetteRange* Find(u32 key, int a);                              // 0x00bc7610 (ret 8)
  __forceinline int findValue(int id) { return (int)((::Reg*)this)->findValue(id); }                                        // 0x00bc3db0 (ret 4)
  __forceinline u8 isDisabled(int id) { return ((::Reg*)this)->isDisabled(id); }                                        // 0x00bc3df0 (ret 4)
  u8   FUN_00bc4900(int id, cSPCreatureBase_s00d8_1940* c, int a);             // 0x00bc4900 (ret 0xc)
  void FUN_00bc52a0(int id, cSPCreatureBase_s00d8_1940* c);                    // 0x00bc52a0 (ret 8)
  __forceinline int CreateEntryCopy(const VignetteDef* def, const Vec3Pod* a, const Vec3Pod* b) { return ((::SimClass*)this)->CreateEntryCopy((const ::Sub*)def, (const ::V3_s00bc_6360*)a, (const ::V3_s00bc_6360*)b); } // 0x00bc65f0 (ret 0xc)
};
struct VignetteList {
  ListEntry* Insert(const char* name, unsigned int typeId, int value, int flags);
  __forceinline LOUNGE_Node* Insert(u32 key, s32 id, const char* tag, const char* name) { return (LOUNGE_Node*)Insert((const char*)key, (unsigned int)id, (int)tag, (int)name); } // 0x00bcb0b0 (ret 0x10)
  __forceinline LOUNGE_Node* FindItem(u32 key, void* pred, void* ctx) { return (LOUNGE_Node*)((::cAgentOrderManager*)this)->FindNode((int)key, (bool (*)(void*, void*))pred, (void*)ctx); }              // 0x00bca620 (ret 0xc)
};
struct LayoutMgr_s00d8_1940 {
   // 0x00af0af0
};
struct LOUNGE_Mem {
  LOUNGE_Node* mpNode;         // +0x000
  u8   pad04[0x18 - 4];
  s32  mVignetteIndex;         // +0x018
  u32  mTableKey;              // +0x01c
};
struct DRINK_Mem {
  s32   mState;                // +0x00
  float mTimer;                // +0x04
  Vec3Pod  mTarget;               // +0x08
  Vec3Pod  mTarget2;              // +0x14
};


__forceinline VignetteList* FUN_00bc9b00() { return (VignetteList*)::GetOrderManager(); }                         // 0x00bc9b00


bool          FUN_00d7b290(void* a, void* b);         // 0x00d7b290

extern Vec3Pod  g_DefaultSurf;                           // 0x0169f03c
typedef void  (__thiscall* VoidSlot)(void*);
typedef float (__thiscall* FloatSlot)(void*);
typedef Vec3Pod* (__thiscall* Vec3Slot)(void*);
typedef Vec3Pod* (__thiscall* Vec3OutSlot)(void*, Vec3Pod*);
typedef bool  (__thiscall* BoolSlot)(void*);
#define VSLOT(T, p, off) ((T)((*(void***)(p))[(off) / 4]))
template <class T>
static const T& MaxRef(const T& a, const T& b)
{
  return a > b ? a : b;
}
// ---- items of slice s00d81940 end

// ---- items of slice s00d824a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
__forceinline float Clamp_s00d8_24a0(float value, float minValue, float maxValue) { return SseClamp(value, minValue, maxValue); }
}
namespace SP {
static inline const float& Min(const float& a, const float& b) { return (b < a) ? b : a; }
}
namespace SP {
struct LocoState {
    char pad00[0x5c];
    int  mHasPath;                                     // +0x5c
    const Vec3Pod* GetGoal();                             // 0xc423c0
};
}
namespace SP {
struct Loco_s00d8_24a0 {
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
    virtual const Vec3Pod* GetPosition();                 // +0x2c
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
    virtual const Vec3Pod* GetFacing(Vec3Pod* out);          // +0x5c
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual void s28();
    virtual float GetRadius();                         // +0x74
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void s55();
virtual void s56();
virtual void s57();
virtual void s58();
virtual void s59();
virtual void s60();
virtual void s61();
    virtual bool SlotF8();                             // +0xf8
    __forceinline const Vec3Pod& GetVelocity() { return *(const Vec3Pod*)((::Loco_s00d2_0610*)this)->GetVelocity(); }                         // cLocomotiveObject::GetVelocity 0xd20610
    __forceinline LocoState* GetState() { return (LocoState*)LocoContextOf(this); }                             // 0xc41ec0
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                 // cLocomotiveObject::IsNearGoal 0xc42e20
};
}
namespace SP {
struct Sub5a8 { __forceinline float GetHealthPointPercent() { return ((const ::SP::cCombatant*)this)->GetHealthPointPercent(); } };              // 0xbfc490
}
namespace SP {
struct CreatureTuning {                                // creature + 0xb20
    char  pad00[0x54c];
    float mHoverSpeed;                                 // +0x54c
    char  pad550[0x61c - 0x550];
    uint32_t mCanHover;                                // +0x61c
};
}
namespace SP {
class cSPCreatureBase_s00d8_24a0 { public:
    char      pad00[0xc0];
    Loco_s00d8_24a0      mLoco;                                   // +0xc0
    char      padC4[0x110 - 0xc4];
    uint32_t  mFlags;                                  // +0x110
    char      pad114[0x137 - 0x114];
    bool      mbFlying;                                // +0x137
    char      pad138[0x5a8 - 0x138];
    Sub5a8    m5a8;                                    // +0x5a8
    char      pad5a9[0xb20 - 0x5a9];
    CreatureTuning* mpTuning;                          // +0xb20

    __forceinline int FUN_00c029b0() { return ((::CreatureBase*)this)->FUN_00c029b0(); }                                                  // 0xc029b0
    __forceinline int FUN_00c0b750() { return ((::cSPCreatureBase_s00c0_b750*)this)->FUN_00c0b750(); }                                                  // 0xc0b750
    __forceinline int PlayAnimation(uint32_t id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0xc12190
    __forceinline void InterruptAnimation(uint32_t id, int a, int b) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }   // 0x00c12310
    bool AnimationFinished(uint32_t id);                                  // 0xc123f0
    bool AnimationFinished(int handle);                                   // 0xc12400
    void Hover(bool b);                                                   // 0xc13a30
    __forceinline void FUN_00c14750(bool b) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(b); }   // 0x00c14750
    void TryJumpToTarget(int a, const Vec3Pod* p, const Vec3Pod* d, float f, int b);  // 0xc190e0
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3Pod* p, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, speed, f); }   // 0x00c1c1d0
};
}
namespace SP {
class cGameNounManager_s00d8_24a0 { public: __forceinline cSPCreatureBase_s00d8_24a0* GetAvatar() { return (cSPCreatureBase_s00d8_24a0*)((::SP::cGameNounManager*)this)->GetAvatar(); } };   // 0xb1fdb0
}
namespace SP {
class cPlanetModel_s00d8_24a0 { public:
    __forceinline float GetRadiusAt(const Vec3Pod* p) { return ((::cPlanetModel_s00b7_ea80*)this)->GetRadiusAt((unsigned int)p); }                            // 0xb7ef70
    __forceinline const Vec3Pod* SnapA(Vec3Pod* out, const Vec3Pod* p, int a) { return (const Vec3Pod*)((::cPlanetModel_s00b82470*)this)->SnapA((::Vec3_s00b82470*)out, (const ::Vec3_s00b82470*)p, (char)a); }   // 0xb82b40 (surface snap)
};
}
namespace SP {
class cPosseSimulator_s00d8_24a0 { public:
    static cPosseSimulator_s00d8_24a0* Instance();                          // 0xd539d0
    void* FUN_00d53b50(cSPCreatureBase_s00d8_24a0* c, Vec3Pod* outPos);         // 0xd53b50
};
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
struct cSPVector3;
float __cdecl f_00c29530(const cSPVector3& position, const cSPVector3& velocity, float param3);
namespace SP {
__forceinline float FUN_00c29530(const Vec3Pod* p, const Vec3Pod* v, float s) { return ::f_00c29530(*(const ::cSPVector3*)p, *(const ::cSPVector3*)v, s); }   // 0xc29530
}
namespace SP {
extern char g_GameModeCreature;                                  // 0x1654c10
}
namespace SP {
}
namespace SP {
extern float g_PosseMaxFollowDist;                               // 0x1582e0c
}
namespace SP {
extern float g_PosseHoverDist;                                   // 0x1582fc0
}
namespace SP {
extern float g_PosseIdleChance;                                  // 0x1687a14
}
namespace SP {
extern Vec3Pod g_JumpDefault;                                       // 0x169f03c
}
namespace SP {
struct POSSE_IDLE_memory_block {
    bool  mbFollowing;      // +0x00
    float mTimer;           // +0x04
    cSPCreatureBase_s00d8_24a0** mpSlot;  // +0x08 (posse slot; first field is the member)
    Vec3Pod  mAvatarPos;       // +0x0c
    int   mAnimHandle;      // +0x18
};
}
namespace SP {
static __forceinline float InvLen(float lsq) { return 1.0f / sqrtf(lsq + 1e-8f); }
}
// ---- items of slice s00d824a0 end

// ---- items of slice s00d83a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
struct IdleNode {
    char pad00[0xc];
    int kind;                 // +0x0c (also read as a float radius by one handler)
    Vec3Pod pt;                  // +0x10
    void* hasPt;              // +0x1c
};
struct BTreePad8 { char pad[8]; };
struct Behaviors {            // behavior tree at creature + 0xb4c (+ 8)
    IdleNode* PlayIdleAnimation(int a, int mask);          // 0xbc96a0
    void ClearAll(int a, int mask);                        // 0xbc98f0
};
struct BTree : BTreePad8, Behaviors {};
struct Loco_s00d8_3a60 {                 // locomotion sub-object at creature + 0xc0 (has its own vtable)
    void** vt;
    bool IsNearGoal();        // 0xc42e20
};
struct Creature;
struct Creature {
    char pad00[0xc0];
    Loco_s00d8_3a60 loco;                // +0xc0
    char pad04[0xb4c - 0xc0 - sizeof(Loco_s00d8_3a60)];
    BTree* mpBehavior;        // +0xb4c

    __forceinline void PlayAnimation(unsigned id, int a, int b) { ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    bool AnimationFinished(unsigned id);                                   // 0xc123f0
    bool AnimationFinished2(int handle);                                   // 0xc12400
    __forceinline int FUN_00c0f570() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }                                                    // 0xc0f570
    __forceinline int FUN_00c0f8f0(int id) { return (int)((::Simulator_cCreatureBase*)this)->FindByCombatant(id); }                                              // 0xc0f8f0
    bool FUN_00c0e0c0(unsigned id);                                        // 0xc0e0c0
    __forceinline bool WaitForAnimEventOrEnd(int g, void* pc, unsigned id, int a, int b) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(g, (unsigned int*)pc, id, a, b) != 0; }   // 0x00c14ef0
    __forceinline int PlayAnimationWithTarget(unsigned id, void* center, int handle) { return ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, center, handle); }   // 0x00c14910
    int PlayAnimationWithTarget2(unsigned id, void* tgt, int a, int b);    // 0xc14940
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3Pod* p, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, speed, f); }   // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3Pod* p, const Vec3Pod* d, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)d, speed, f); }   // 0x00c1c5c0
    __forceinline bool FUN_00c15d50(void* p, int a, int b) { return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)p, a, b) != 0; }   // 0x00c15d50
    __forceinline void FUN_00c19940(int a) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(a); }   // 0x00c19940
    __forceinline void FUN_00c15150(unsigned id, int a) { ((void(__thiscall*)(void*, unsigned, int))::FUN_00c15150)(this, id, a); }                                 // 0xc15150
    __forceinline bool FUN_00c159c0(void* p, int a, int b) { return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c159c0((unsigned int)p, a, b) != 0; }   // 0x00c159c0
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    void* FUN_00c04590();                                                  // 0xc04590
    void SetStealthed(int a, int b);                                       // 0xc1aed0
    Creature* GetTargetAsCreature();                                       // 0xc0ee70
    bool FUN_00c0d560(void* obj, float a, float b);                        // 0xc0d560
    bool FUN_00c0b7a0();                                                   // 0xc0b7a0
};
struct S1 { int state; int target; };
// ---- items of slice s00d83a60 end

// ---- items of slice s00d84c50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_kZero;       // 0x01485378 (name used by a claimed function body)
extern float g_kQuarter;    // 0x013eb8a0 (name used by a claimed function body)
extern float g_kZeroV;      // 0x0169f03c
extern float g_kZeroV2;     // 0x0169f040
extern float g_kZeroV3;     // 0x0169f044
extern uint32_t g_1590c3c;  // 0x01590c3c animation event key handed to WaitForAnimEventOrEnd

__forceinline int32_t FUN_008e7f80(void* pCombatant) { return ((::SP::cCombatant*)pCombatant)->GetDamageState(); }
class cBehaviorTree_s00d8_4c50 {
public:
    uint32_t         mPad00[2];         // +0x000
    Stimuli          mStimuli;         // +0x008
    uint8_t          mPad1d0[0x1d8 - 0x1d0];
    int32_t          mn1d8;             // +0x1d8 interaction state
};
class tLoudnessStim {
public:
    float   mf00;               // +0x00 loudness this tick
    float   mf04;               // +0x04 loudness rate
    float   mf08;               // +0x08 loudness cap
    float   mf0c;               // +0x0c current loudness
    uint8_t mPad10[0x2c];       // +0x10
    void*   mpObj3c;            // +0x3c loudness source object
};
class tHeldStim {
public:
    float   mf00;               // +0x00 remaining alpha
    uint8_t mPad04[0x3c];       // +0x04
    void*   mpObj40;            // +0x40 held object
};
static const uint32_t kCreatureClassId = 0xd0036e08u;
static inline void* GetComponent(void* pObj)
{
    if (pObj == 0)
        return 0;
    return ((void* (__thiscall*)(void*, uint32_t))((*(void***)pObj)[0x0c / 4]))(
        pObj, kCreatureClassId);
}
class cSpatialObject_s00d8_4c50 {
public:
    virtual void*     v00();            // +0x00
    virtual void*     v04();            // +0x04
    virtual void*     v08();            // +0x08
    virtual void*     v0c();            // +0x0c
    virtual void*     v10();            // +0x10
    virtual void*     v14();            // +0x14
    virtual void*     v18();            // +0x18
    virtual void*     v1c();            // +0x1c
    virtual void*     v20();            // +0x20
    virtual void*     v24();            // +0x24
    virtual void*     v28();            // +0x28
    virtual Vector3*  v2c();            // +0x2c position
    virtual void*     v30();            // +0x30
    virtual void*     v34();            // +0x34
    virtual void*     v38();            // +0x38
    virtual void*     v3c();            // +0x3c
    virtual void*     v40();            // +0x40
    virtual void*     v44();            // +0x44
    virtual bool      v48();            // +0x48
    virtual void*     v4c();            // +0x4c
    virtual void*     v50();            // +0x50
    virtual void*     v54();            // +0x54
    virtual void*     v58();            // +0x58
    virtual Vector3*  v5c(Vector3* pOut);// +0x5c orientation
    virtual void*     v60();            // +0x60
    virtual void*     v64();            // +0x64
    virtual void*     v68();            // +0x68
    virtual void*     v6c();            // +0x6c
    virtual void*     v70();            // +0x70
    virtual float     v74();            // +0x74 radius
    virtual void*     v78();            // +0x78
    virtual void*     v7c();            // +0x7c
    virtual void*     v80();            // +0x80
    virtual void*     v84();            // +0x84
    virtual void*     v88();            // +0x88
    virtual void*     v8c();            // +0x8c
    virtual void*     v90();            // +0x90
    virtual void*     v94();            // +0x94
    virtual void*     v98();            // +0x98
    virtual void*     v9c();            // +0x9c
    virtual void*     va0();            // +0xa0
    virtual void*     va4();            // +0xa4
    virtual void*     va8();            // +0xa8
    virtual void*     vac();            // +0xac
    virtual void*     vb0();            // +0xb0
    virtual void*     vb4();            // +0xb4
    virtual void*     vb8();            // +0xb8
    virtual void*     vbc();            // +0xbc
    virtual void*     vc0();            // +0xc0
    virtual void*     vc4();            // +0xc4
    virtual void*     vc8();            // +0xc8
    virtual void*     vcc();            // +0xcc
    virtual void*     vd0();            // +0xd0
    virtual void*     vd4();            // +0xd4
    virtual void*     vd8();            // +0xd8
    virtual void*     vdc();            // +0xdc
    virtual void*     ve0();            // +0xe0
    virtual void*     ve4();            // +0xe4
    virtual void*     ve8();            // +0xe8
    virtual void      vec();            // +0xec
    virtual void*     vf0();            // +0xf0
    virtual void*     vf4();            // +0xf4
    virtual bool      vf8();            // +0xf8
};
struct cCombatant_s00d8_4c50 {
    uint32_t mVtable;                   // +0x00
};
class cSpatialHolder {
public:
virtual void*    v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void*    v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
virtual void*    v20();
virtual void* v24();
virtual void* v28();
    virtual Vector3* v2c();             // +0x2c
};
class cBehaviorObj {
public:
    virtual void*    v00();             // +0x00
    virtual void*    v04();             // +0x04
    virtual void*    v08();             // +0x08
    virtual void*    v0c();             // +0x0c
    virtual int32_t  v10();             // +0x10
};
class cProperty {
public:
    uint8_t  mPad00[0x12];              // +0x00
    uint16_t mnType;                    // +0x12
    float*   GetFloat();                // 0x0041ea70
};
class cPropertyHolder {
public:
virtual void* v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void* v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
    virtual void* v20();                // +0x20
    virtual bool  GetValue(uint32_t nKey, void** ppOut);   // +0x24
};
class cGameNounManager_s00d8_4c50 {
public:
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }
};
class cPlanetModel_s00d8_4c50 {
public:
    Vector3* FUN_00b81630(Vector3* pOut, Vector3* pIn);   // 0x00b81630
};

class cAgentOrderManager_s00d8_4c50 {
public:
    __forceinline void Activate(int32_t nA, int32_t nB, void* pSim, float fVal, void* pVec, void* pObj) { ((::cAgentOrderManager*)this)->Activate(nA, nB, (::IRefCount_s00bc_a040*)pSim, fVal, (void*)pVec, (::IRefCount_s00bc_a040*)pObj); }
};
class cNearNoun_s00d8_4c50 {
public:
    uint8_t mPad00[0x160];              // +0x00
    void*   mpSubObj160;                // +0x160
};
__forceinline cNearNoun_s00d8_4c50* __fastcall FUN_00c04590(void* pThis) { return (cNearNoun_s00d8_4c50*)((::COps_s00c0_4590*)pThis)->FUN_00c04590(); }    // 0x00c04590
class cSPCreatureBase_s00d8_4c50 {
public:
virtual void*   v00();
virtual void* v04();
virtual void* v08();
virtual void* v0c();
virtual void*   v10();
virtual void* v14();
virtual void* v18();
virtual void* v1c();
virtual void*   v20();
virtual void* v24();
virtual void* v28();
virtual void* v2c();
virtual void*   v30();
virtual void* v34();
virtual void* v38();
virtual void* v3c();
virtual void*   v40();
virtual void* v44();
    virtual void    v48(void* pArg);                            // +0x048
virtual void*   v4c();
virtual void* v50();
virtual void* v54();
virtual void* v58();
virtual void*   v5c();
virtual void* v60();
virtual void* v64();
virtual void* v68();
virtual void*   v6c();
virtual void* v70();
virtual void* v74();
virtual void* v78();
virtual void*   v7c();
virtual void* v80();
    virtual void    v84(void* pArg, int32_t nA, int32_t nB);    // +0x084
    virtual void*   v88();
    virtual void    v8c();                                      // +0x08c
virtual void*   v90();
virtual void* v94();
virtual void* v98();
virtual void* v9c();
virtual void*   va0();
virtual void* va4();
virtual void* va8();
virtual void* vac();
    virtual void*   vb0();
    virtual int32_t vb4(int32_t nIdx);                          // +0x0b4
    virtual void*   vb8();
    virtual void*   vbc();
    virtual bool    vc0(void* pTarget, float fA, float fB);     // +0x0c0
    virtual void*   vc4();
    virtual void    vc8(int32_t nFlag);                         // +0x0c8
virtual void*   vcc();
virtual void* vd0();
virtual void* vd4();
virtual void* vd8();
virtual void*   vdc();
virtual void* ve0();
    virtual void    ve4(void* pArg);                            // +0x0e4
virtual void*   ve8();
virtual void* vec();
virtual void* vf0();
virtual void* vf4();
virtual void*   vf8();
virtual void* vfc();
virtual void* v100();
virtual void* v104();

    uint8_t        mPad004[0x0c0 - 0x004];  // +0x004
    cSpatialObject_s00d8_4c50 mLoco;                   // +0x0c0 spatial/placement sub-object
    uint8_t        mPad0c4[0x130 - 0x0c4];  // +0x0c4
    void*          mpPropHolder130;         // +0x130 property holder
    uint8_t        mPad134[0x5a8 - 0x134];  // +0x134
    cCombatant_s00d8_4c50     mCombatant;              // +0x5a8
    uint8_t        mPad5ac[0x5e0 - 0x5ac];  // +0x5ac
    float          mf5e0;                   // +0x5e0 previous health
    uint8_t        mPad5e4[0xb48 - 0x5e4];  // +0x5e4
    void*          mpAgentOrderB48;         // +0xb48 agent order manager
    cBehaviorTree_s00d8_4c50* mpBehaviorTreeB4c;       // +0xb4c behaviour tree (its stimuli set sits at +8)
    uint8_t        mPadb50[0xe40 - 0xb50];  // +0xb50
    void*          mpArrayE40;              // +0xe40 lookup array, stride 36 bytes
    uint8_t        mPade44[0x1000 - 0xe44]; // +0xe44
    float          mf1000;                  // +0x1000 accumulated loudness
    uint8_t        mPad1004[0x1698 - 0x1004];
    void*          mpField1698;             // +0x1698 behaviour context object
    float          mf169c;                  // +0x169c

    void*    FUN_00c04590();                                    // 0x00c04590
    int32_t  FUN_00c0c140();                                    // 0x00c0c140
    __forceinline uint32_t FUN_00c0f780() { return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }   // FindFirstValid                 // 0x00c0f780
    void*    FUN_00c0f8a0(uint32_t nIdx);  // GetAt               // 0x00c0f8a0
    __forceinline void FUN_00c0d950(int32_t nFlag) { ((::CCB_s00c0_ce80*)this)->d950((char)nFlag); }                       // 0x00c0d950
    __forceinline void FUN_00c0b370(uint32_t nKey) { ((::SP::cSPCreatureBase*)this)->SetForcedIdleAnimation(nKey); }                       // 0x00c0b370
    __forceinline void FUN_00c14750(bool bFlag) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(bFlag); }   // 0x00c14750
    void     FUN_00c17350(uint32_t nKey, int32_t nFlag);        // 0x00c17350
    __forceinline int32_t PlayAnimation(uint32_t nAnim, int32_t nA, int32_t nB) { return ((::CreatureBase*)this)->PlayAnimation(nAnim, nA, nB); }   // 0x00c12190
    void     PlayAnimationWithTarget(uint32_t nAnim, void* pTarget, int32_t nA, int32_t nB);
    __forceinline bool WaitForAnimEventOrEnd(uint32_t nEvent, int32_t* pnOut, int32_t nA, int32_t nB, int32_t nC) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(nEvent, (unsigned int*)pnOut, nA, nB, nC) != 0; }   // 0x00c14ef0
    bool     AnimationFinished(uint32_t nAnim);                 // 0x00c123f0
    bool     IsAnimFinished(uint32_t nAnim);                    // 0x00c12400
    bool     FUN_00c0d560(void* pTarget, float fA, float fB);   // 0x00c0d560
    bool     FUN_00c0c130();                                    // 0x00c0c130
    __forceinline void* GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                             // 0x00c0ee70
    __forceinline void MoveToPointAtSpeed(int32_t nMode, Vector3* pPoint, float fA, float fB) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)nMode, (::Vec3f*)pPoint, fA, fB); }   // 0x00c1c1d0
    void     MoveToPointAndFacingAtSpeed(int32_t nMode, Vector3* pPoint, Vector3* pDir, float fA, float fB);
};
class tFriendlyCtx {
public:
    float   mf00;               // +0x00 countdown
    int32_t mn04;               // +0x04 current animation id
};
class tEpicCtx {
public:
    int32_t mn00;               // +0x00 fired animation handle
    bool    mb04;               // +0x04 started
    uint8_t mPad05[0x03];       // +0x05
    int32_t mn08;               // +0x08 valid index
};
// ---- items of slice s00d84c50 end

// ---- items of slice s00d85ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kOne;          // 0x01485720  1.0
extern const float kThree;        // 0x013eb95c  3.0
extern const float kFive;         // 0x01486110  5.0
extern const float kTen;          // 0x01473c70  10.0
extern const float kFifteen;      // 0x014007f4  15.0
extern const float kSixty;        // 0x013ebc4c  60.0
extern const float kFifty;        // 0x013f1cac  50.0
extern const float kPointNine;    // 0x013ec4b4  0.9
extern const float kHalf;         // 0x01471064  0.5
extern const float kFloatMax;     // 0x0147c030  FLT_MAX
extern const float kZero;         // 0x01485378  0.0
extern const float kPropDefault;  // 0x014853bc  default death time
extern const float kEffect14;     // 0x0169f03c
extern const float kEffect18;     // 0x0169f040
extern const float kEffect1c;     // 0x0169f044
extern const float kSpec04;       // 0x0169f0d4
extern const float kSpec08;       // 0x0169f0d8
extern const float kSpec0c;       // 0x0169f0dc
extern const float kRadiusScale;  // 0x01582e7c
extern const float kEvolveSpeed;  // 0x015d9c6c
extern const char  gModeCreatureA;  // 0x01654c10  (creature-mode sentinel)
extern const char  gModeCreatureB;  // 0x01654c01
extern const char  gModeCreatureC;  // 0x01654c02
extern const char  gSpecMatrix;     // 0x0169f0b0  (Matrix33 source)
extern "C" void* gPropertyList;              // 0x01581288
class cInteractableObject_s00d8_5ad0;
class cObj {
public:
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
    virtual void vf08(int a);                     // +0x08
    PV(3) PV(4) PV(5)
    virtual void vf18(void* p);                   // +0x18
    PV(7)
    virtual void vf20(void* p);                   // +0x20
    PV(9) PV(10)
    virtual const Vec3Pod* GetPosition();            // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual float GetRadius();                    // +0x74
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45)
    virtual cObj* Query(uint32_t id);             // +0xb8
    virtual void AddRefBundle();                  // +0xbc
    virtual void ReleaseBundle();                 // +0xc0
};
class cNoun {
public:
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool IsFinished();                    // +0x2c
};
class cLoco {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3Pod* GetPosition();            // +0x2c
    PV(12) PV(13) PV(14) PV(15)
    virtual void vf40(float f);                   // +0x40
    PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual float GetRadius();                    // +0x74
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53)
    PV(54)
    virtual void PlayEffectSpec(void* spec);      // +0xdc
    PV(56) PV(57) PV(58) PV(59) PV(60) PV(61)
    virtual bool vfF8();                          // +0xf8
    __forceinline float FUN_00c887c0();              // 0x00c887c0, ret 0
};
class BehaviorTreeHead : public Stimuli {
};
struct nSPBehaviorTree_s00d8_5ad0 {
    uint32_t pad00[2];                            // +0x00..+0x07
    BehaviorTreeHead mHead;                       // +0x08
};
class cAnimNode {
public:
    uint32_t pad00[3];                            // +0x00
    int      mKind;                               // +0x0c
    int      m10;                                 // +0x10
    int      mAnim14;                             // +0x14
    int      mAnim18;                             // +0x18
    uint32_t pad1c[4];                            // +0x1c..+0x2b
    cObj*    mpBundle2c;                          // +0x2c
};
class cB54 {
public:
    uint32_t pad00[0x80 / 4];                     // +0x00..+0x7f
    float    mf80;                                // +0x80
};
class Citizen;
class cGameNounManager_s00d8_5ad0 {
public:
    uint32_t pad00[0x54 / 4];                     // +0x000
    Citizen* mpAvatar;                            // +0x054
    uint32_t pad58[(0x70 - 0x58) / 4];            // +0x058
    void*    mpPlayer;                            // +0x070
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }
    __forceinline void* GetPlayerTribe() { return (void*)((const ::SP::cGameNounManager*)this)->GetPlayerTribe(); }            // 0x00bfc5f0, ret 0
    __forceinline void RemoveNoun(void* noun) { ((::SP::cGameNounManager*)this)->RemoveNoun((::SP::cGameData*)noun); }
};
class cCreatureSettings {
public:
    uint32_t pad00[0x504 / 4];                    // +0x000
    Vec3Pod     mPos504;                             // +0x504
    uint32_t pad510[(0x590 - 0x510) / 4];         // +0x510..+0x58f
    float    mf590;                               // +0x590
    uint32_t pad594[(0x73c - 0x594) / 4];         // +0x594..+0x73b
    cObj**   mpBegin73c;                          // +0x73c
    cObj**   mpEnd740;                            // +0x740
};
class cFoodTarget {
public:
    uint32_t pad00[2];                            // +0x00..+0x07
    int      mType08;                             // +0x08  0x1b = edible corpse
    uint32_t pad0c[0x100 / 4];                    // +0x0c..+0x10b
    float    mf10c;                               // +0x10c  freshness / value
    uint32_t pad110[8];                           // +0x110..+0x12f
    SP::cPropertyList* mpProps130;               // +0x130
};
class Citizen {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18)
    virtual int   vf4c();                         // +0x4c
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    virtual float vf80(int a);                    // +0x80
    virtual void  vf84(void* obj, int a, int b);  // +0x84
    PV(34)
    virtual void  vf8c();                         // +0x8c
    uint8_t  pad04[0xc0 - 4];                     // +0x04..+0xbf (vptr first)
    cLoco    mLoco;                               // +0xc0
    uint32_t padC4[(0x110 - 0xc4) / 4];           // +0xc4..+0x10f
    uint32_t mFlags110;                           // +0x110
    uint8_t  pad114[0x12f - 0x114];               // +0x114..+0x12e
    uint8_t  mb12f;                               // +0x12f
    uint8_t  pad130[1];                           // +0x130
    uint8_t  mb131;                               // +0x131
    uint8_t  pad132[0x137 - 0x132];               // +0x132..+0x136
    uint8_t  mb137;                               // +0x137
    uint8_t  pad138[0xb20 - 0x138];               // +0x138..+0xb1f
    cCreatureSettings* mpSettings;                // +0xb20
    uint8_t  padB24[0xb4c - 0xb24];               // +0xb24..+0xb4b
    nSPBehaviorTree_s00d8_5ad0*   mpBehavior;                // +0xb4c
    uint8_t  padB50[0xb54 - 0xb50];               // +0xb50..+0xb53
    cB54*    mpB54;                               // +0xb54
    union {
        volatile uint32_t mFlagsB58;              // +0xb58..+0xb5b
        uint32_t mFlagsB58Plain;                  // +0xb58..+0xb5b
        struct {
            uint16_t mB58lo;                      // +0xb58
            uint8_t  mbB5a;                       // +0xb5a
            uint8_t  mB58hi;                      // +0xb5b
        } mB58;
    };
    uint8_t  padB5c[0xb5e - 0xb5c];               // +0xb5c..+0xb5d
    uint8_t  mbB5e;                               // +0xb5e
    uint8_t  padB5f[0xb7c - 0xb5f];               // +0xb5f..+0xb7b
    float    mfB7c;                               // +0xb7c
    uint8_t  padB80[0xbbc - 0xb80];               // +0xb80..+0xbbb
    float    mfBbc;                               // +0xbbc
    uint8_t  padBC0[0x1004 - 0xbc0];              // +0xbc0..+0x1003
    Vec3Pod     mVec1004;                            // +0x1004
    uint8_t  pad1010[0x1674 - 0x1010];            // +0x1010..+0x1673
    void*    mpPlayer;                            // +0x1674

    cLoco* AsSpatialObject() { return &mLoco; }
    __forceinline float GetFood() { return ((::SP::cSPCreatureBase*)this)->GetHunger(); }                   // 0x00c0b9c0, ret 0
    __forceinline void SetFood(float f) { ((::Simulator::cCreatureBase*)this)->ClampHunger(f); }            // 0x00c0b9d0, ret 4
    __forceinline bool Flag388() { return ((::C_s00c0_bd70*)this)->Flag388(); }                   // 0x00c0c0e0, ret 0
    void* __thiscall GetPlayer();                 // 0x00c04590, ret 0
    void* __thiscall GetGameData();               // 0x00c04750, ret 0
    __forceinline void* GetFoodPos() { return ::FUN_00c0bc00(this); }                // 0x00c0bc00, ret 0
    __forceinline void FUN_00c0bbe0() { ::FUN_00c0bbe0((::Simulator::cCreatureBase*)this); }              // 0x00c0bbe0, ret 0
    void  __thiscall FUN_00c0d240();              // 0x00c0d240, ret 0
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    __forceinline void FUN_00c15bd0(int a, int b, int c) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0(a, b, c); }   // 0x00c15bd0
    __forceinline bool  __thiscall FUN_00c13c60(void* obj, int a, int b) { return ((unsigned char(__thiscall*)(void*, void*, int, int))::FUN_00c13c60)(this, obj, a, b) != 0; }  // 0x00c13c60, ret 0xc
    __forceinline bool FUN_00c0f5f0() { return ((::Simulator_cCreatureBase*)this)->IsFull(); }              // 0x00c0f5f0, ret 0
    __forceinline int FUN_00c0f8f0(void* obj) { return (int)((::Simulator_cCreatureBase*)this)->FindByCombatant((int)obj); }     // 0x00c0f8f0, ret 4
    __forceinline int FUN_00c0f4f0() { return ((const ::S_00c0f4f0*)this)->Count(); }              // 0x00c0f4f0, ret 0
    __forceinline void FUN_00c19940(int a) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(a); }   // 0x00c19940
    void  __thiscall SetStealthed(int a, int b);  // 0x00c1aed0, ret 8
    __forceinline int InterruptAnimation(unsigned id, int a, int b) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }   // 0x00c12310
    __forceinline int PlayAnimation(unsigned id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190, ret 0xc
    __forceinline void* GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }       // 0x00c0ee70, ret 0
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3Pod* p, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, f1, f2); }   // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3Pod* p, const Vec3Pod* dir, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)dir, f1, f2); }   // 0x00c1c5c0
    __forceinline void* SpecQuery(int a) { return ((::cSPCreatureBase_s00c1_c9f0*)this)->FUN_00c1d290(a); }   // 0x00c1d290
};


void  __cdecl FUN_00b453a0();                             // 0x00b453a0 (reads ecx + stack slot)
void  __cdecl FUN_00b57bf0(void* bundleA, void* bundleB, float f);  // 0x00b57bf0
extern "C" void  __cdecl FUN_00b54300(void* bundleA, void* obj);     // 0x00b54300




bool  __fastcall FUN_00c8e870(::Tribe* p);            // 0x00c8e870
class cMatrix3 {
public:
    __forceinline void Assign(const void* src) { ((::rw::math::fpu::Matrix33Template<float, 0>*)this)->Assign(*(const ::rw::math::fpu::Matrix33Template<float, 0>*)src); }
};
class cB4Obj;
class cCreatureModeStrategy {
public:
    static void NotifyEvent(float amount);   // 0x00d2e8a0
    uint32_t pad00[0xb4 / 4];                     // +0x000..+0x0b3
    EA::COM::AutoRefCount<cB4Obj> mProperties;    // +0x0b4
    __forceinline void SignalCreatureEvent(unsigned id) { ((::SP::cCreatureModeStrategy_s00d3_c970*)this)->SignalCreatureEvent(id); }  // 0x00d3cdc0
};

struct StateDeath {                                // 0x00d85c00
    float    mf0;                                  // +0x00  time/death duration
    float    mf4;                                  // +0x04
    float    mf8;                                  // +0x08
    float    mfc;                                  // +0x0c
    int      mEffect10;                            // +0x10  effect/anim key
    uint8_t  mb14;                                 // +0x14
    uint8_t  mb15;                                 // +0x15
    uint8_t  mb16;                                 // +0x16  corpse flag
    uint8_t  mb17;                                 // +0x17  eaten-by-avatar flag
};
struct StateSit {                                  // 0x00d86130
    uint32_t pad00[4];                             // +0x00..+0x0f
    float    mf10;                                 // +0x10
    uint32_t pad14[3];                             // +0x14..+0x1f
    EA::AutoRefCount<cNoun> mp20;                  // +0x20
};
struct StateEvolve {                               // 0x00d85f20
    int        m0;                                 // +0x00
    int        m4;                                 // +0x04
    int        m8;                                 // +0x08
    float      mf0c;                               // +0x0c  evolve duration
    float      mf10;                               // +0x10
    cSPVector3 mPos;                               // +0x14
    cObj*      m20;                                // +0x20
};
struct StateSitHead {                              // 0x00d86240
    int      m0;                                   // +0x00
    int      m4;                                   // +0x04
    uint8_t  mb08;                                 // +0x08
    uint8_t  pad09[3];                             // +0x09..+0x0b
    int      m0c;                                  // +0x0c
    uint8_t  mb10;                                 // +0x10
    uint8_t  mb11;                                 // +0x11
    uint8_t  mb12;                                 // +0x12
};
struct StateItemOnHead {                           // 0x00d86410 / 0x00d865c0
    int      m0;                                   // +0x00
    int      m4;                                   // +0x04
    int      m8;                                   // +0x08
    cObj*    mp0c;                                 // +0x0c
    cObj*    mp10;                                 // +0x10
    uint8_t  mb14;                                 // +0x14
};
struct StateReceive {                              // 0x00d86690 / 0x00d86850
    cObj*    mp0;                                  // +0x00
    int      m4;                                   // +0x04
    cObj*    mp8;                                  // +0x08
    int      m0c;                                  // +0x0c
};
struct StateReact {                                // 0x00d86810
    cObj*    mp0;                                  // +0x00
};
struct StateDig {                                  // 0x00d86940
    int      m0;                                   // +0x00
    uint32_t pad04;                                // +0x04
    cInteractableObject_s00d8_5ad0* mp8;                      // +0x08
};
struct RefHolder {
    cObj* mp;
    __forceinline void  __thiscall Assign(cObj* p) { ((::P_00c70110*)this)->assign((::O_00c70110*)p); }             // 0x00c70110, ret 4
};
struct AutoRef {
    cObj* mp;
    AutoRef& __thiscall operator=(cObj* p);       // 0x00b5f950, ret 4
};
class cOrnament_s00d8_5ad0 {
public:
    uint32_t pad00[(0x108 - 0) / 4];              // +0x000
    cObj*    mp108;                                // +0x108
    uint32_t pad10c[(0x16c - 0x10c) / 4];         // +0x10c
    int      mState16c;                            // +0x16c
};
class cInteractiveOrnament {
public:
    uint32_t pad00[(0x238 - 0) / 4];              // +0x000
    uint32_t mFlags238;                            // +0x238
    __forceinline void SetLifetime(float lifetime, int flag) { ((::SP::cInteractiveOrnament*)this)->SetLifetime(lifetime, flag); }   // 0x00c40830
};
class cInteractableObject_s00d8_5ad0 {
public:
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32) PV(33) PV(34)
    PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45)
    virtual cOrnament_s00d8_5ad0* Query(uint32_t id);        // +0xb8
    virtual void AddRefBundle();                  // +0xbc
    virtual void ReleaseBundle();                 // +0xc0
    uint8_t  pad04[0x70 - 4];                     // +0x04..+0x6f
    uint8_t  mb70;                                // +0x70
    uint8_t  pad71[0x108 - 0x71];                 // +0x71..+0x107
    cObj*    mp108;                               // +0x108
    uint8_t  pad10c[0x16c - 0x10c];               // +0x10c..+0x16b
    int      mState16c;                            // +0x16c
};
struct Mat33 { float m[9]; };
struct EffectSpecSmall {                          // 0x00d85e40: 0x38 bytes
    short    m00;                                  // +0x00
    short    m02;                                  // +0x02
    float    mf04;                                 // +0x04
    float    mf08;                                 // +0x08
    float    mf0c;                                 // +0x0c
    float    mf10;                                 // +0x10
    Mat33    mMat;                                 // +0x14
};
class cB4Obj {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool Query(uint32_t id, void** out);  // +0x24
};
class cPlayerNear {
public:
    uint8_t pad00[0x34];                           // +0x00..+0x33
    cLoco   mBundle;                               // +0x34
};
class cPlayerData {
public:
    uint8_t pad00[0x160];                          // +0x000..+0x15f
    cPlayerNear* mpNear160;                        // +0x160
    cPlayerNear* GetNest() const { return mpNear160; }
    __forceinline const Vec3Pod* GetPosition() { return (const Vec3Pod*)NounPositionOf(this); }   // 0x00c6acc0, ret 0
};
class cGlobalMgr {
public:
    __forceinline void FUN_00b453a0(void* loco) { ((::SP::cGonzagoPhysics*)this)->EnableCreatureCollisions((::SP::cSpatialObject*)loco); }      // 0x00b453a0, ret 4
};
// ---- items of slice s00d85ad0 end

// ---- items of slice s00d86a30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g1590c40;
typedef signed int s32_s00d8_6a30;
typedef float f32;
#define VT(p) (*(void***)(p))
#define MOPS(p) ((COps*)(p))
struct COps;
struct cSub34 { void* mVtbl; };
struct cNodeState {
    u32 m0;                         // +0x00
    union U4 { void* p; u32 u; u8 b; } m4;       // +0x04
    union U8 { void* p; u32 u; } m8;             // +0x08
    union UC { void* p; u32 u; u8 b; } mC;       // +0x0c
    union U10 { u32 u; f32 f; u8 b; u8 pad[3]; } m10; // +0x10
    union U14 { u32 u; f32 f; } m14;             // +0x14
    union U18 {
        u32 u;
        f32 f;
        struct { u8 b18; u8 b19; u8 pad[2]; } bytes;
    } m18;                           // +0x18
    union U1C { void* p; u8 b; } m1C; // +0x1c
    u32 m20;                         // +0x20
    u8 m24;                          // +0x24
    u8 pad25[3];
    union U28 { void* p; u32 u; } m28; // +0x28
    u8 m2C;                          // +0x2c
    u8 pad2D[3];
    u32 m30;                         // +0x30
};
struct cCreatureEntry {
    u32 mId;                         // +0x00
    u32 pad04[7];                    // +0x04
    void* mObj20;                    // +0x20
};
struct cB20 {
    u8 pad0[0x590];
    f32 m590;                        // +0x590
};
struct cBehaviorTree_s00d8_6a30 {
    u32 pad0[2];
    Stimuli mStimuli;                // +0x08
};
struct cCreatureSub { void* mVtbl; };
struct cCreature {
    u8 pad000[0xC0];
    cCreatureSub mC0;                // +0xc0
    u8 padC4[0x108 - 0xC4];
    void* m108;                      // +0x108
    u8 pad10C[0xB20 - 0x10C];
    cB20* mB20;                      // +0xb20
    u8 padB24[0xB4C - 0xB24];
    cBehaviorTree_s00d8_6a30* mB4C;             // +0xb4c
    u8 padB50[0xB58 - 0xB50];
    u32 mB58;                        // +0xb58
    u8 mB5C;                         // +0xb5c
    u8 padB5D[0xE40 - 0xB5D];
    cCreatureEntry* mE40;            // +0xe40
};
struct cAnimObj {
    void* mVtbl;                     // +0x00
    u32 pad04[2];
    u32 m0C;                         // +0x0c
    u32 m10;                         // +0x10
    u32 pad14[6];
    void* m2C;                       // +0x2c
    u32 pad30;
    cSub34 m34;                      // +0x34
    u8 pad38[0x68 - 0x38];
    void* m68;                       // +0x68
    u8 pad6C[0xA3 - 0x6C];
    u8 mA3;                          // +0xa3
    u8 padA4[0xA9 - 0xA4];
    u8 mA9;                          // +0xa9
    u8 padAA[0x108 - 0xAA];
    void* m108;                      // +0x108
    u8 pad10C[0x148 - 0x10C];
    u8 m148;                         // +0x148
    u8 pad149[0x16C - 0x149];
    u32 m16C;                        // +0x16c
};
struct cHolder_s00d8_6a30 {
    u8 pad0[0x160];
    cAnimObj* m160;                  // +0x160
};
struct COps {
    __forceinline u32 FUN_00c0f780() { return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }
    __forceinline void* Find(u32 a, u32 b) { return ((::Stimuli*)this)->Find(a, b); }
    __forceinline void FUN_00c14750(u32 a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    void* FUN_00b5f950(void* obj);
    u32 FUN_00c0ee60(u32 a, u32 b);
    __forceinline void* FUN_00c04590() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }
    __forceinline void FUN_00c15d50(void* a, u32 b, u32 c) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)a, b, c); }   // 0x00c15d50

    __forceinline s32_s00d8_6a30 FUN_00c0f4f0() { return (s32_s00d8_6a30)((const ::S_00c0f4f0*)this)->Count(); }
    __forceinline u8 FUN_00c0f5f0() { return (u8)((::Simulator_cCreatureBase*)this)->IsFull(); }
    __forceinline void FUN_00c15bd0(u32 a, u32 b, u32 c) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0(a, b, c); }   // 0x00c15bd0
    __forceinline void FUN_00c1c5c0(u32 a, void* b, void* pFacing, f32 fNear, f32 fFar) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)a, (::Vec3f*)b, (::Vec3f*)pFacing, fNear, fFar); }   // 0x00c1c5c0
    __forceinline u8 FUN_00c42e20() { return (u8)((::CLocoObject*)this)->IsNearGoal(); }
    __forceinline u32 FUN_00c14990(u32 a, void* b, s32_s00d8_6a30 c) { return ((::CreatureBase*)this)->InterruptAnimationWithTarget(a, b, c); }   // 0x00c14990
};






extern f32 g169f03c;
extern f32 g169f040;
extern f32 g169f044;
extern f32 g13ec4b4;
extern f32 g147c030;
static const f32 kZero_s00d8_6a30 = 0.0f;
static const f32 kTwo_s00d8_6a30 = 2.0f;
static const f32 kFour = 4.0f;
// ---- items of slice s00d86a30 end

// ---- items of slice s00d87620 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   uintptr_t;
struct SpatSub {
virtual void  pad00();
virtual void  pad01();
virtual void  pad02();
virtual void  pad03();
virtual void  pad04();
virtual void  pad05();
virtual void  pad06();
virtual void  pad07();
virtual void  pad08();
virtual void  pad09();
virtual void  pad0a();
virtual void  pad0b();
  virtual Vec3Pod* GetPosition(Vec3Pod* out);          // slot 11 (0x2c)
virtual void  pad0c();
virtual void  pad0d();
virtual void  pad0e();
virtual void  pad0f();
virtual void  pad10();
virtual void  pad11();
  virtual bool  Flag48();                        // slot 18 (0x48)
virtual void  pad13();
virtual void  pad14();
virtual void  pad15();
virtual void  pad16();
virtual void  pad17();
virtual void  pad18();
virtual void  pad19();
  virtual Vec3Pod* GetBounds();                     // slot 26 (0x68)
  virtual void  pad1b();
  virtual float GetScale74();                    // slot 29 (0x74)
virtual void  pad1d();
virtual void  pad1e();
virtual void  pad1f();
virtual void  pad20();
virtual void  pad21();
virtual void  pad22();
virtual void  pad23();
virtual void  pad24();
virtual void  pad25();
virtual void  pad26();
virtual void  pad27();
virtual void  pad28();
virtual void  pad29();
virtual void  pad2a();
virtual void  pad2b();
virtual void  pad2c();
virtual void  pad2d();
virtual void  pad2e();
virtual void  pad2f();
virtual void  pad30();
virtual void  pad31();
virtual void  pad32();
virtual void  pad33();
virtual void  pad34();
virtual void  pad35();
virtual void  pad36();
virtual void  pad37();
virtual void  pad38();
virtual void  pad39();
virtual void  pad3a();
  virtual void  Notify();                        // slot 59 (0xec)
};
struct AnimSub {
virtual void  pad00();
virtual void  pad01();
virtual void  pad02();
virtual void  pad03();
virtual void  pad04();
virtual void  pad05();
virtual void  pad06();
virtual void  pad07();
virtual void  pad08();
virtual void  pad09();
virtual void  pad0a();
virtual void  pad0b();
virtual void  pad0c();
virtual void  pad0d();
virtual void  pad0e();
virtual void  pad0f();
  virtual void  SetFloat40(float v);             // slot 16 (0x40)
virtual void  pad11();
virtual void  pad12();
virtual void  pad13();
virtual void  pad14();
virtual void  pad15();
virtual void  pad16();
virtual void  pad17();
virtual void  pad18();
virtual void  pad19();
virtual void  pad1a();
  virtual Vec3Pod* GetBox6c(Vec3Pod* out);             // slot 27 (0x6c)
  virtual float GetF70();                        // slot 28 (0x70)
  virtual float GetDist74();                     // slot 29 (0x74)
};
struct TimerSub {
virtual void  pad00();
virtual void  pad01();
virtual void  pad02();
virtual void  pad03();
virtual void  pad04();
virtual void  pad05();
virtual void  pad06();
virtual void  pad07();
virtual void  pad08();
virtual void  pad09();
virtual void  pad0a();
virtual void  pad0b();
virtual void  pad0c();
virtual void  pad0d();
virtual void  pad0e();
virtual void  pad0f();
virtual void  pad10();
virtual void  pad11();
  virtual float GetElapsed58();                  // slot 22 (0x58)
};
struct RefCnt {
  virtual void  AddRef();
  virtual void  Release();
};
struct AutoRef_s00d8_7620 { RefCnt* mp; };
struct Creature_s00d8_7620 {
  RefCnt*  mpVtbl;                 // 0x000
  u8       pad004[0xc0 - 4];
  SpatSub  mSpatial;               // 0x0c0
  u8       pad0c4[0x5a8 - 0xc4];
  TimerSub mTimer;                 // 0x5a8
  u8       pad5ac[0x5e0 - 0x5ac];
  float    mF_5e0;                 // 0x5e0
  u8       pad5e4[0xb20 - 0x5e4];
  void*    mpProfile_5b20;         // 0xb20
  u8       padB24[0xb4c - 0xb24];
  void*    mpStimuliMgr;           // 0xb4c  (manager; +8 is the behaviour_stimuli)
  void*    mpAnimWorld_5b54;       // 0xb54  (creature animation instance)
  u32      mFlags_5b58;            // 0xb58  (bit 9 tested)

  __forceinline bool FUN_00c0b7a0() { return ::FUN_00c0b7a0(this); }                                                  // 0x00c0b7a0
  __forceinline bool FUN_00c15d50(void* pTarget, u32 b, u32 c) { return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)pTarget, b, c) != 0; }   // 0x00c15d50
  bool FUN_00c1ac70(Vec3Pod* pPoint, u32 nSub, u32 b, u32 c, u32 d, float fRadius);   // 0x00c1ac70
};
struct FruitSlots_s00d8_7620 {
  __forceinline void GetFruitPos(Vec3Pod* out, int idx) { ((::cFruitGroupSlots*)this)->GetFruitPos((float*)out, idx); }
};
struct SgEntryList_s00d8_7620 {
  __forceinline void* FUN_00b2a690(u32 a, u32 b, u32 c) { return ((::SgEntryList*)this)->FUN_00b2a690(a, b, c); }
};
struct ActorSub {
  u8       pad000[0x34];
  AnimSub  mAnim;                  // 0x034
  u8       pad038[0x16c - 0x38];
  s32      mState_16c;             // 0x16c
};
struct Stimuli_s00d8_7620 {
  s32 pad[2];
  __forceinline void ClearAll(int value, int flag) { ((::Stimuli*)this)->ClearAll(value, flag); }              // 0xbc98f0
  void* Set(int, int, float, u32);      // 0xbc97f0
};
struct EatFruitNode {
  s32   mState;              // 0x00
  s32   mSub;                // 0x04
  RefCnt* mpActor;           // 0x08
  s32   mPad0c;              // 0x0c
  u32   mAnimKey;            // 0x10
  s32   mAnimHandle;         // 0x14
  u8    mbFlag18;            // 0x18
  u8    mPad19[3];
  RefCnt* mpInteract;        // 0x1c
  u32   mIndex;              // 0x20
  u8    mbFlag24;            // 0x24
  u8    mPad25[3];
  AutoRef_s00d8_7620 mTarget;           // 0x28
  u8    mbFlag2c;            // 0x2c
  u8    mPad2d[3];
  s32   mPartIndex;          // 0x30
};
struct PlanetModel_s00d8_7620 {
  __forceinline Vec3Pod* DirectionToSurfacePosition(Vec3Pod* out, Vec3Pod* in) { return PlanetDirectionToSurface(this, out, in); }   // 0x00b815a0
  Vec3Pod* GetSurfacePos(Vec3Pod* out, Vec3Pod* in);                // 0x00b81630
};

void* __cdecl FUN_00c3e790();                             // 0x00c3e790

extern const float g_kApproachRadius;                             // 0x0147c020


__forceinline Vec3Pod* normalized_safe(Vec3Pod* out, Vec3Pod* in) { return (Vec3Pod*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }


struct CreatBase {
  __forceinline bool  IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }            // 0xc42e20
  bool  Flag48();                // vtable 0x48 of the base
  u32   MoveToPointFacing(u32, Vec3Pod*, Vec3Pod*, float, float); // 0xc1c5c0
  __forceinline s32 WaitForAnimEventOrEnd(u32 anim, s32* first, s32 second, s32 third, s32 fourth) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(anim, (unsigned int*)first, second, third, fourth); }   // 0x00c14ef0
  void* InterruptAnimationWithTarget(u32, void*, s32);      // 0xc149c0
  __forceinline s32 PlayAnim(u32 anim, void* first, s32 second) { return ((::CreatureBase*)this)->InterruptAnimationWithTarget(anim, first, second); }   // 0x00c14990
  s32   GetBodyPartIndex(u32, s32);                         // 0xc17580
  bool  AnimationFinished(s32);                             // 0xc12400
  __forceinline bool IsEatingActive() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }                                   // 0xc0b770
};
// ---- items of slice s00d87620 end

// ---- items of slice s00d885a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct COps_s00d8_85a0 {
    __forceinline void* FUN_00c04590() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }                        // 0x00c04590 Get()
    __forceinline void* FUN_00b1fdb0() { return ((::SP::cGameNounManager*)this)->GetAvatar(); }
    __forceinline void* FUN_00c0ee70() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                        // 0x00c0ee70 GetTargetAsCreature
    __forceinline bool FUN_00c0c130() { return ((const ::SP::cSPCreatureBase*)this)->IsStealthed(); }                        // 0x00c0c130
    __forceinline void FUN_00c12310(u32 anim, s32 first, u32 second) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(anim, first, second); }   // 0x00c12310
    void  FUN_00c17350(u32, u32);                // 0x00c17350
    __forceinline void  FUN_00c6ac90(u32 index) { ((::SP::cHerd_s00c6_a550*)this)->ClearLocationStatus(index); }                     // 0x00c6ac90
    __forceinline void* FUN_00bc97f0(u32 value, u32 flag, f32 a2, void* a3) { return (void*)((::Stimuli*)this)->Add(value, flag, a2, (::StimulusTarget*)a3); }    // 0x00bc97f0 Set
    __forceinline u32 Find(u32 value, u32 flag) { return (u32)((::Stimuli*)this)->Find(value, flag); }                // 0x00bc96a0 Play
    void  FUN_00c13a30(u32);                     // 0x00c13a30 Hover
    __forceinline f32 FUN_009360d0() { return (f32)((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
    __forceinline bool  FUN_00c42e20() { return ((::CLocoObject*)this)->IsNearGoal(); }                        // 0x00c42e20 IsNearGoal
    bool  FUN_00c12400(u32);                     // 0x00c12400 AnimationFinished
    bool  FUN_00c0e0c0(s32);                     // 0x00c0e0c0
    __forceinline void FUN_00c14940(u32 n, void* p, s32 a, s32 b) { ((void(__thiscall*)(void*, u32, void*, s32, s32))::FUN_00c14940)(this, n, p, a, b); }    // 0x00c14940 PlayAnimationWithTarget
    __forceinline void FUN_00c1c1d0(u32 anim, Vec3Pod* first, f32 second, f32 third) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)anim, (::Vec3f*)first, second, third); }   // 0x00c1c1d0
    bool  FUN_00c0d560(void*, f32, f32);         // 0x00c0d560
    void* FUN_00ac9850();                        // 0x00ac9850 cLocomotionRequest ctor
    __forceinline void FUN_007a41a0() { ::FreeArrayBlock((void**)this); }
    __forceinline Vec3Pod* DirectionToSurfacePosition(Vec3Pod* value, Vec3Pod* flag) { return PlanetDirectionToSurface(this, value, flag); }            // 0x00b815a0 DirectionToSurfacePosition
    bool  FUN_00b7e3e0(void*);                   // 0x00b7e3e0
};
#define MOPS_s00d8_85a0(p) ((COps_s00d8_85a0*)(p))
void  __cdecl FUN_00d7d540(void*, f32, f32, void*);    // 0x00d7d540 StayBetween
f32   __cdecl FUN_00d38a30_s00d8_85a0(u32, void*);                // 0x00d38a30



bool  __cdecl FUN_00b7e3e0(void*);                     // 0x00b7e3e0
struct Creature_s00d8_85a0 {
    u8    pad000[0xb4c];
    void* mpStimuliMgr;      // 0xb4c
    u8    padB50[0xb5c - 0xb50];
    u8    mbFlag5c;          // 0xb5c
};
struct AlertNode {
    f32   mF_00;             // 0x00
    f32   mF_04;             // 0x04
    u32   mU_08;             // 0x08
    u32   mU_0c;             // 0x0c
    u32   mU_10;             // 0x10
    void* mpTarget;          // 0x14
    u32   mU_18;             // 0x18
};
struct AvatarNode {
    f32   mRandom;           // 0x00
    void* mpTarget;          // 0x04
};
struct PosseNode {
    f32   mTimer;            // 0x00
    f32   mTimer2;           // 0x04
    ::cSpatialObject* mpLeash;  // 0x08
    u8    mB_0c;             // 0x0c
    u8    mFlagD;            // 0x0d
    u8    mFlagE;            // 0x0e
    u8    mPad0f;            // 0x0f
    u32   mAnim;             // 0x10
};
struct CreatureManager {
    u8    pad000[0x164];
    void* mpOwner;           // 0x164
    void* mpListHead;        // 0x168
};
struct SpatialQuery {
    void* mpResult;          // 0x00
    u32   mU_04;             // 0x04
    u32   mU_08;             // 0x08
    u32   mU_0c;             // 0x0c
    u32   mU_10;             // 0x10
    f32   mF_14;             // 0x14
    f32   mF_18;             // 0x18
    f32   mF_1c;             // 0x1c
    f32   mF_20;             // 0x20
    u32   mU_24;             // 0x24
    u8    mPad28[0x4c - 0x28]; // 0x28
    u8    mB_4c;             // 0x4c
    u8    mPad4d[0x50 - 0x4d]; // 0x4d
    f32   mF_50;             // 0x50
    f32   mF_54;             // 0x54
    f32   mF_58;             // 0x58
    u32   mU_5c;             // 0x5c
    f32   mF_60;             // 0x60
    f32   mF_64;             // 0x64
    f32   mF_68;             // 0x68
    f32   mF_6c;             // 0x6c
    u32   mU_70;             // 0x70
};
extern f32 gF_01486110;      // 0x01486110
extern f32 gF_0169f03c;      // 0x0169f03c
extern f32 gF_0169f040;      // 0x0169f040
extern f32 gF_0169f044;      // 0x0169f044
extern f32 gF_169f0ec;       // 0x0169f0ec
// A default query: no result yet, unit weights, no limits.
struct DefaultSpatialQuery : SpatialQuery {
    DefaultSpatialQuery()
    {
        mpResult = 0;
        mU_04 = 0;
        mU_08 = 0;
        mF_14 = gF_0169f03c;
        mF_18 = gF_0169f040;
        mF_1c = gF_0169f044;
        mF_20 = kOne;
        mU_24 = 0;
        mB_4c = 0;
        mF_50 = 0.0f;
        mF_54 = 0.0f;
        mF_58 = 0.0f;
        mU_5c = 0;
        mF_60 = g_f1470f1c;
        mF_64 = g_13ec4b4;
        mF_68 = gInitialBestSq;
        mF_6c = 0.0f;
        mU_70 = 0;
    }
    ~DefaultSpatialQuery()
    {
        if (mpResult != 0 && *(u32*)((u8*)mpResult - 4) != 0)
            operator delete[](mpResult);
    }
};
// The creature's spatial part (+0xc0) as far as this file calls it.
struct SpatialQueryTarget {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4(), vb8(), vbc(), vc0(), vc4(), vc8(), vcc(), vd0(), vd4(), vd8();
    virtual void RunQuery(const SpatialQuery& query);   // +0xdc
};
// ---- items of slice s00d885a0 end

// ---- items of slice s00d8a2a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const double kTwoDouble;     // 0x013f1298  2.0 (double)
extern const float  kPointThree;    // 0x013eb8c8  0.3
extern const float  kPointZeroOne;  // 0x013eb960  0.01
extern const float  kFourHundred;   // 0x013f0e84  400.0
extern const float  kEatFoodRate;   // 0x01687a44
class cRefObject {
public:
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
    PV(2) PV(3) PV(4)
    virtual int  Query(uint32_t id);              // +0x14
    PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3Pod* GetPosition();            // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    virtual void* vf5c(uint32_t id);              // +0x5c (the interface with that id, or 0)
    PV(24) PV(25) PV(26) PV(27)
    virtual float vf70();                         // +0x70
    virtual float GetRadius();                    // +0x74
    PV(30) PV(31) PV(32)
    virtual void vf84(void* obj, int a, int b);   // +0x84
    PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46)
    virtual void AddRefBundle();                  // +0xbc
    virtual void ReleaseBundle();                 // +0xc0
};
class cSpatialObject_s00d8_a2a0 {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3Pod* GetPosition();            // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23)
    PV(24) PV(25) PV(26) PV(27)
    virtual float vf70();                         // +0x70
    virtual float GetRadius();                    // +0x74
};
class cLocomotiveObject_s00d8_a2a0 : public cSpatialObject_s00d8_a2a0 {
public:
    float DistanceSquaredToGoal();   // 0x00c422c0
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49) PV(50) PV(51) PV(52) PV(53)
    PV(54)
    virtual void PlayEffectSpec(void* spec);      // +0xdc
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                 // 0x00c42e20
    __forceinline float FUN_00c422c0() { return DistanceSquaredToGoal(); }              // 0x00c422c0
};
class BehaviorTreeHead_s00d8_a2a0 {
public:
    __forceinline cRefObject* Play(unsigned id, int flags) { return (cRefObject*)((::Stimuli*)this)->Find(id, flags); }   // 0x00bc96a0, ret 8
    __forceinline void ClearAll(unsigned a, unsigned mask) { ((::Stimuli*)this)->ClearAll(a, mask); }    // 0x00bc98f0, ret 8
};
struct nSPBehaviorTree_s00d8_a2a0 {
    uint32_t pad00[2];                             // +0x00..+0x07
    BehaviorTreeHead_s00d8_a2a0 mHead;                        // +0x08
};
class cAnimNode_s00d8_a2a0 {
public:
    uint32_t pad00[3];                            // +0x00
    union { int mKind; float mf0c; };             // +0x0c
    union { float mf10; int mi10; };              // +0x10
};
class cCreatureSettings_s00d8_a2a0 {
public:
    uint32_t pad00[0x590 / 4];                    // +0x000
    float    mf590;                               // +0x590
};
struct LocoEffectSpec {
    void*    mpData;                              // +0x00  owned heap buffer
    void*    mpEnd;                               // +0x04
    void*    mpCap;                               // +0x08
    uint32_t pad0c[2];                            // +0x0c..+0x13 (never touched)
    float    mf14;                                // +0x14
    float    mf18;                                // +0x18
    float    mf1c;                                // +0x1c
    float    mf20;                                // +0x20
    int      m24;                                 // +0x24
    uint32_t pad28[9];                            // +0x28..+0x4b
    uint8_t  mb4c;                                // +0x4c
    uint8_t  pad4d[3];                            // +0x4d..+0x4f
    float    mf50;                                // +0x50
    float    mf54;                                // +0x54
    float    mf58;                                // +0x58
    int      m5c;                                 // +0x5c
    float    mf60;                                // +0x60
    float    mf64;                                // +0x64
    float    mf68;                                // +0x68
    float    mf6c;                                // +0x6c
    int      m70;                                 // +0x70
};
inline void InitLocoEffectSpec(LocoEffectSpec* s)
{
    s->mpData = 0;
    s->mpEnd = 0;
    s->mpCap = 0;
    s->mf14 = kEffect14;
    s->mf18 = kEffect18;
    s->mf1c = kEffect1c;
    s->mf20 = kOne;
    s->m24 = 0;
    s->mb4c = 0;
    s->mf50 = 0.0f;
    s->mf54 = 0.0f;
    s->mf58 = 0.0f;
    s->m5c = 0;
    s->mf60 = g_f1470f1c;
    s->mf64 = kPointNine;
    s->mf68 = kFloatMax;
    s->mf6c = 0.0f;
    s->m70 = 0;
}
inline void FreeOwnedBuffer(void* p)
{
    if (p != 0 && *(int*)((char*)p - 4) != 0)
        operator delete[](p);
}
struct Citizen_s00d8_a2a0 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13)
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26)
    PV(27) PV(28) PV(29) PV(30) PV(31) PV(32)
    virtual void vf84(void* obj, int a, int b);   // +0x84
    uint32_t pad04[0xc0 / 4 - 1];                 // +0x04..+0xbf
    cLocomotiveObject_s00d8_a2a0   mLoco;                    // +0xc0 (vtable view, 4 bytes)
    uint32_t padLoco[(0x74 - 4) / 4];             // +0xc4..+0x133  rest of the locomotive object
    uint32_t pad1a0[(0xb20 - 0x134) / 4];         // +0x134..+0xb1f
    cCreatureSettings_s00d8_a2a0*  mpEatenState;             // +0xb20
    uint32_t padB24[(0xb4c - 0xb24) / 4];         // +0xb24..+0xb4b
    nSPBehaviorTree_s00d8_a2a0*    mpBehavior;               // +0xb4c
    uint32_t padB50[2];                           // +0xb50..+0xb57
    uint8_t  mbB58[6];                            // +0xb58..+0xb5d
    uint8_t  mbB5e;                               // +0xb5e

    __forceinline bool __thiscall FUN_00c13c60(void* obj, int a, int b) { return ((unsigned char(__thiscall*)(void*, void*, int, int))::FUN_00c13c60)(this, obj, a, b) != 0; }            // 0x00c13c60, ret 0xc
    __forceinline bool FUN_00c0f5f0() { return ((::Simulator_cCreatureBase*)this)->IsFull(); }                                   // 0x00c0f5f0, ret 0
    __forceinline void FUN_00c15bd0(int a, int b, int c) { ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15bd0(a, b, c); }   // 0x00c15bd0
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    __forceinline void FUN_00c0cff0(int a) { ((::CCB_s00c0_ce80*)this)->cff0(a); }                              // 0x00c0cff0, ret 4
    void __thiscall FUN_00c0d240();                                   // 0x00c0d240, ret 0
    void __thiscall SetStealthed(int a, int b);                       // 0x00c1aed0, ret 8
    void __thiscall Hover(int a);                                     // 0x00c13a30, ret 4
    __forceinline void InterruptAnimation(unsigned id, int a, int b) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }   // 0x00c12310
    __forceinline int PlayAnimation(unsigned id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    bool __thiscall AnimationFinished(int handle);                    // 0x00c12400, ret 4
    __forceinline int PlayAnimationWithTarget(unsigned id, const Vec3Pod* p, int handle) { return ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, (void*)p, handle); }   // 0x00c14910, ret 0xc
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3Pod* p, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, f1, f2); }   // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3Pod* p, const Vec3Pod* facing, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)facing, f1, f2); }   // 0x00c1c5c0
};
class cTargetObject {
public:
    virtual void AddRef();                        // +0x00
    virtual void Release();                       // +0x04
    PV(2) PV(3) PV(4)
    virtual int  Query(uint32_t id);              // +0x14
    PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool IsFinished();                    // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21) PV(22)
    uint32_t pad04[0xc];                          // +0x04..+0x33
    cSpatialObject_s00d8_a2a0 mBundle;                       // +0x34 (vtable view, 4 bytes)
    uint32_t padAc[(0x108 - 0x38) / 4];           // +0x38..+0x107
    int      mState108;                           // +0x108  (2..4 = interactable)
    uint32_t pad10c[7];                           // +0x10c..+0x127
    cRefObject* mpSpot;                           // +0x128
    uint32_t pad12c[2];                           // +0x12c..+0x133
    float    mf134;                               // +0x134
    void     FUN_00bcbc80();                      // 0x00bcbc80 (thiscall: reads this+0x114)
};
class cGroup : public cRefObject {
public:
    uint32_t pad04[(0xc0 - 4) / 4];               // +0x04..+0xbf
    cSpatialObject_s00d8_a2a0 mLoco;                         // +0xc0
    __forceinline void* At(unsigned idx) { return (void*)((::Simulator_cCreatureBase*)this)->GetAt((unsigned int)idx); }            // 0x00c0f8a0, ret 4
    __forceinline int IndexOf(const void* p) { return (int)((::Simulator_cCreatureBase*)this)->FindByCombatant((int)p); }      // 0x00c0f8f0, ret 4
};
class cAsset : public cRefObject {                // ref-counted bundle asset (acts as behaviour target)
public:
    uint32_t pad04[0x34 / 4 - 1];                 // +0x04..+0x33
    cSpatialObject_s00d8_a2a0 mBundle;                       // +0x34
};
class cAutoRef {
public:
    cAsset* mp;
    __forceinline void __thiscall Assign(cAsset* p) { ((::P_00c70110*)this)->assign((::O_00c70110*)p); }            // 0x00c70110, ret 4
};
class cSpotServer : public cRefObject {
public:
    uint32_t pad04[(0x260 - 4) / 4];              // +0x04..+0x25f
    cTargetObject* mp260;                         // +0x260
    __forceinline void FindSpot(int kind, int idx) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(kind, idx); }  // 0x00c98750, ret 8
    const Vec3Pod* __thiscall FUN_00c986d0(Vec3Pod* out, int kind, Citizen_s00d8_a2a0* c);  // 0x00c986d0, ret 0xc
};
class cGameMgr {
public:
    cRefObject* __thiscall GetContainer();        // 0x00ac79d0 (only used as an identity token)
    __forceinline float FUN_00ac7d10(float f, void* spot, void* node) { return ((::COrder*)this)->FUN_00ac7d10(f, (int)spot, (int)node); }
};
class cPlanetModel_s00d8_a2a0 {
public:
    __forceinline const Vec3Pod* DirectionToSurfacePosition(Vec3Pod* out, const Vec3Pod* p) { return PlanetDirectionToSurface(this, out, p); }  // 0x00b815a0, ret 8
};




void  __cdecl EatFood(Citizen_s00d8_a2a0* c, float amount, unsigned id, unsigned flags);  // 0x00d85ad0
__forceinline float GetPropertyTf(void* props, unsigned id, float def) { return ::SP::GetPropertyFloat((const ::SP::cPropertyList*)props, id, def); }
class cRandomLC {
public:
    __forceinline float RandomDoubleUniform() { return (float)((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
extern cRandomLC g_Random;                        // 0x01601760
class cArchetypeOwner {
public:
    uint32_t pad00[0x130 / 4];                    // +0x000
    void*    mpProps;                             // +0x130
};
class cSpeciesArchetype {
public:
    uint32_t pad00[0x1c / 4];                     // +0x000
    cArchetypeOwner* mpOwner;                     // +0x01c

    cArchetypeOwner*& GetOwner() { return mpOwner; }
};

static __forceinline cSPVector3 Difference_s00d8_a2a0(const Vec3Pod& a, const Vec3Pod& b)
{
    const ::SP::Vector3_s00d7_ff20 d(a.x - b.x, a.y - b.y, a.z - b.z);
    return cSPVector3(d.x, d.y, d.z);
}
static __forceinline cSpotServer* AsSpotServer_s00d8af20(cRefObject* spot) { return spot != 0 ? (cSpotServer*)spot->Query(0x4f396a66) : 0; }

struct StateReceiveItem {                          // 0xd8a2a0 / 0xd8a500
    int      m0;                                   // +0x00
    Vec3Pod     mTarget;                              // +0x04
    float    mf10;                                 // +0x10
    uint8_t  mb14;                                 // +0x14
    uint8_t  pad15[3];                             // +0x15
    cGroup*  mp18;                                 // +0x18
    cAutoRef m1c;                                  // +0x1c
    uint8_t  mb20;                                 // +0x20
    uint8_t  pad21[3];                             // +0x21
    int      m24;                                  // +0x24
};
struct StateUfoClump {                             // 0xd8a750 / 0xd8a8c0
    int   m0;                                      // +0x00
    cAsset* mp4;                                   // +0x04
};
struct StateEnterSpot {                            // 0xd8aa40
    cTargetObject* mp0;                            // +0x00
    uint32_t pad04[2];                             // +0x04..+0x0b
    int      m0c;                                  // +0x0c
};
struct StateSneak {                                // 0xd8ab30
    cTargetObject* mp0;                            // +0x00
    float    mf04;                                 // +0x04
    int      m08;                                  // +0x08
    int      m0c;                                  // +0x0c
};
struct StateBundle {                               // 0xd8ac30 / 0xd8af20 / 0xd8b1a0
    cTargetObject* mp0;                            // +0x00
    int      m04;                                  // +0x04  animation handle
    int      m08;                                  // +0x08  phase
    float    mf0c;                                 // +0x0c  remaining amount
    float    mf10;                                 // +0x10  total amount
    int      m14;                                  // +0x14  spot index
};
struct TickOut {
    float mf0;                                     // +0x00
    int   m4;                                      // +0x04
};
// ---- items of slice s00d8a2a0 end

// ---- items of slice s00d8cbb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float gStimulusValue;      // 0x01582fdc
extern const float gStimulusRange;      // 0x01582fe0
extern const float gRunSpeed;           // 0x01470f1c
extern const float gEggSightRangeSq;    // 0x013ec4d0
extern const float gFleeDistanceSq;     // 0x01486110
extern const float gStartleTrigger;     // 0x014853bc
extern const float gStartleStep;        // 0x014853e0
extern const float gInitialBestSq;      // 0x0147c030
struct Vec3_s00d8_cbb0 {
    float mX;
    float mY;
    float mZ;
};
struct Vec4 {
    float mX;
    float mY;
    float mZ;
    float mW;
};
struct Mat3 {
    float mElements[9];
};
class cCreature_s00d8_cbb0;
class cSpatial {
public:
    const Vec3_s00d8_cbb0* GetPosition() {
        return ((const Vec3_s00d8_cbb0* (__thiscall*)(cSpatial*))((void**)mpVtable)[0x2c / 4])(this);
    }
    const Vec4* GetOrientation() {
        return ((const Vec4* (__thiscall*)(cSpatial*))((void**)mpVtable)[0x30 / 4])(this);
    }

    void* mpVtable;                             // 0x00
};
class cAnimationChannel {
public:
    __forceinline void* PlayAnimation(int nFlags, int nMode) { return (void*)((::Stimuli*)this)->Find(nFlags, nMode); }   // 0x00bc96a0
    __forceinline void Play(uint32_t nFlags, int nA, float fValue, void* pTarget) { ((::Stimuli*)this)->Add(nFlags, nA, fValue, (::StimulusTarget*)pTarget); }   // 0x00bc97f0

    uint8_t mPad[0x1c8];
};
class cAnimator {
public:
    uint8_t mPad000[0x08];                      // 0x000
    cAnimationChannel mChannel;                 // 0x008
    uint32_t mThreatSet;                        // 0x1d0
    uint8_t mPad1d4[0x428];                     // 0x1d4
    uint32_t mnFlags;                           // 0x5fc
};
class cAnimationController {
public:
    char TestFlag(uint32_t nFlag);                                       // 0x00bc9a00
    __forceinline void SetFlag(uint32_t nFlag, float fValue, int nA, int nB) { ((::State1c*)this)->Add(nFlag, fValue, (::IRefCounted*)nA, (unsigned int)nB); }          // 0x00bc9d40
};
struct cNeighbourEntry {
    void* mpOwnerKey;                           // 0x00
    uint8_t mbFlag4;                            // 0x04
    uint8_t mbFlag5;                            // 0x05
    uint8_t mPad006[0x02];                      // 0x06
    cCreature_s00d8_cbb0* mpCreature;                      // 0x08
};
class cNeighbourFilter_s00d8_cbb0 {
public:
    cNeighbourFilter_s00d8_cbb0() {}
    char IsValid(cNeighbourEntry* pEntry);      // 0x00c02600
};
class cNeighbourIterator {
public:
    cNeighbourIterator() {}
    // 0x00b41a40. Its body is visible here because the caller's stack slot for the filter depends on it not being written.
    __declspec(noinline) cNeighbourIterator(void*** pRange, const cNeighbourFilter_s00d8_cbb0&)
    {
        mpCurrent = pRange[0];
        mpEnd = pRange[1];
        if (mpCurrent != mpEnd && !mFilter.IsValid((cNeighbourEntry*)*mpCurrent))
            Advance();
    }
    void Advance();                             // 0x00b3d850

    void** mpCurrent;                           // 0x00
    void** mpEnd;                               // 0x04
    cNeighbourFilter_s00d8_cbb0 mFilter;                   // 0x08
};
// An egg on the ground as the egg stimulus reads it; the generated SP/cEgg.h still has these members 0x80 bytes lower.
struct cNearbyEgg {
    enum { kBroken = 4 };                       // SP::cEgg::EggState

    uint8_t mPad000[0x34];                      // 0x000
    SP::cSpatialObject mSpatial;                // 0x034
    uint8_t mPad0b8[0x130];                     // 0x0b8
    int mnState;                                // 0x1e8
    uint8_t mPad1ec[0x08];                      // 0x1ec
    SP::cHerd* mpHerd;                          // 0x1f4
    uint8_t mPad1f8[0x20];                      // 0x1f8
    SP::cSPCreatureBase* mpToHatch;             // 0x218
};
struct cNearbyEggEntry {
    void* mpOwnerKey;                           // 0x00
    uint8_t mbFlag4;                            // 0x04
    uint8_t mPad05[0x03];                       // 0x05
    cNearbyEgg* mpEgg;                          // 0x08
};
class cNearbyEggIterator {
public:
    __forceinline void Advance() { ((::cAnimIterator*)this)->Advance(); }   // 0x00d7cf50

    cNearbyEggEntry** mpCurrent;                // 0x00
    cNearbyEggEntry** mpEnd;                    // 0x04
    uint8_t mFilter[4];      
};
class cProximityQuery {
public:
    int Count();                                // 0x00ba3f90

    uint8_t mData[0x24];
};
class cGameData {
public:
    void* const& GetActiveCreature() const { return mpActiveCreature; }
    struct List { void* mpNext; bool IsEmpty() const { return mpNext == this; } };
    const List& GetCollisionList() const { return *(const List*)&mpCollisionList; }
    uint8_t mPad000[0x15c];                     // 0x000
    uint32_t mnGameMode;                        // 0x15c
    void* mpLinkedObject;                       // 0x160
    void* mpActiveCreature;                     // 0x164
    void* mpCollisionList;                      // 0x168
    uint8_t mPad16c[0x4b8];                     // 0x16c
    uint32_t mnContextKey;                      // 0x624
};
class cBehaviorStimuli_s00d8_cbb0 {
public:
    __forceinline void* GetAny() { return (void*)StimuliAny(this); }                             // 0x00d997e0

    void* mpReserved0;                          // 0x00
    void* mpTargetEntry;                        // 0x04
    uint8_t mPad008[0x14];                      // 0x08
    float mfStimulusValue;                      // 0x1c
    uint8_t mPad020[0x04];                      // 0x20
    float mfStimulusWeight;                     // 0x24
};
struct cStimulusContext {
    uint8_t mPad000[0x2d];                      // 0x000
#pragma pack(push, 1)
    uint32_t mnKey;                             // 0x02d
#pragma pack(pop)
};
class cXformMsg {
public:
    cXformMsg();                                                // 0x00434040
    void SetPosition(const Vec3_s00d8_cbb0* pPosition);                    // 0x00571d40

    uint16_t mnFlags;                           // 0x00
    uint16_t mnCount;                           // 0x02
    uint8_t mPad004[0x10];                      // 0x04
    Mat3 mTransform;                            // 0x14
};
class cVisualEffect {
public:
    virtual void v00();
    virtual void Release();                     // vtable 0x04
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void Send(const cXformMsg* pMessage);   // vtable 0x18
};
class cEffectManager {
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
    virtual char CreateEffect(uint32_t nEffectId, int nMode, cVisualEffect** ppEffect);   // vtable 0x2c
};
class cActionState {
public:
    int mnState;                                // 0x00
    cCreature_s00d8_cbb0* mpTarget;                        // 0x04
    int mnAnimation;                            // 0x08
    uint32_t mnAnimationId;                     // 0x0c
    int mnEvent;                                // 0x10
    uint8_t mPad014[0x08];                      // 0x14
    uint8_t mbReady;                            // 0x1c
};
class cCreature_s00d8_cbb0 {
public:
    __forceinline cGameData* GetGameData() { return (cGameData*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                                        // 0x00c04590
    uint32_t GetTypeId() {
        return ((uint32_t (__thiscall*)(cCreature_s00d8_cbb0*))((void**)mpVtable)[0x20 / 4])(this);
    }
    char IsScareable() {
        return ((char (__thiscall*)(cCreature_s00d8_cbb0*))((void**)mpVtable)[0xd0 / 4])(this);
    }
    char v2c() {
        return ((char (__thiscall*)(cCreature_s00d8_cbb0*))((void**)mpVtable)[0x2c / 4])(this);
    }
    __forceinline char v0c0(cCreature_s00d8_cbb0* pOther, float fA, float fB) {
        return ((char (__thiscall*)(cCreature_s00d8_cbb0*, cCreature_s00d8_cbb0*, float, float))
                    ((void**)mpVtable)[0xc0 / 4])(this, pOther, fA, fB);
    }
    void* v084(void* pTarget, int nA, int nB) {
        return ((void* (__thiscall*)(cCreature_s00d8_cbb0*, void*, int, int))
                    ((void**)mpVtable)[0x84 / 4])(this, pTarget, nA, nB);
    }
    __forceinline void SetLinkedObject(int nValue) { ((::S_00c69bb0*)this)->m(nValue); }                                // 0x00c69bb0
    __forceinline void MoveToPointAtSpeed(int nMode, const Vec3_s00d8_cbb0* pPosition, float fA, float fB) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)nMode, (::Vec3f*)pPosition, fA, fB); }   // 0x00c1c1d0
    void MoveToPointAtSpeed(int nMode, const Vec3_s00d8_cbb0* pPosition);
    __forceinline char IsNearGoal() { return (char)((::CLocoObject*)this)->IsNearGoal(); }                                               // 0x00c42e20
    __forceinline int InterruptAnimation(uint32_t nAnimationId, int nFlags, int nMode) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nAnimationId, nFlags, nMode); }   // 0x00c12310
    char AnimationFinished(int nAnimation);                          // 0x00c12400
    __forceinline char WaitForAnimEventOrEnd(uint32_t nEventId, int* pOut, uint32_t nAnimationId, int nAnimation, int nMode) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(nEventId, (unsigned int*)pOut, nAnimationId, nAnimation, nMode); }   // 0x00c14ef0
    __forceinline uint32_t GetSpeciesProfile() { return (uint32_t)((const ::SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }                                    // 0x00c0bbd0
    __forceinline char Flag388() { return (char)((::C_s00c0_bd70*)this)->Flag388(); }                                                  // 0x00c0c0e0
    __forceinline char AcceptTarget(cCreature_s00d8_cbb0* pOther) { return (char)((::Simulator::cCreatureBase*)this)->CheckTargetC(pOther); }                            // 0x00c0b860
    char IsProximityClose(cCreature_s00d8_cbb0* pOther, float fA, float fB);    // 0x00c0d560
    int FindNearby(const uint32_t* pAbilityMask, float fDistance,
                   int nA, int nB, int nC, int nD, int nE);          // 0x00c12410
    __forceinline void PlayAnimation(uint32_t nAnimationId, int nA, int nFlags) { ((::CreatureBase*)this)->PlayAnimation(nAnimationId, nA, nFlags); }   // 0x00c12190

    void* mpVtable;                             // 0x000
    uint8_t mPad004[0x30];                      // 0x004
    cSpatial mSpatial;                          // 0x034
    uint8_t mPad038[0x88];                      // 0x038
    cSpatial mLocomotive;                       // 0x0c0
    uint8_t mPad0c4[0x4e4];                     // 0x0c4
    int mStimulusTarget;                        // 0x5a8
    uint8_t mPad5ac[0x574];                     // 0x5ac
    uint32_t mnId;                              // 0xb20
    uint8_t mPadb24[0x04];                      // 0xb24
    cProximityQuery mProximityQuery;            // 0xb28
    cAnimator* mpAnimator;                      // 0xb4c
    uint8_t mPadb50[0x08];                      // 0xb50
    uint32_t mnFlags;                           // 0xb58
    uint8_t mPadb5c[0x02];                      // 0xb5c
    uint8_t mbHidden;                           // 0xb5e
    uint8_t mPadb5f[0x45a];                     // 0xb5f
    uint8_t mbStimulusCooldown;                 // 0xfb9
    uint8_t mPadfba[0x62];                      // 0xfba
    uint32_t mnBehaviourState;                  // 0x101c
    uint8_t mPad1020[0x104];                    // 0x1020
    void** mpNeighboursBegin;                   // 0x1124
    void** mpNeighboursEnd;                     // 0x1128
    uint8_t mPad112c[0x2a8];                    // 0x112c
    cNearbyEggEntry** mpNearbyEggsBegin;        // 0x13d4
    cNearbyEggEntry** mpNearbyEggsEnd;          // 0x13d8
    uint8_t mPad13dc[0x248];                    // 0x13dc
    cAnimationController* mpAnimationController; // 0x1624
};
class cPlanetModel_s00d8_cbb0;
class cNounManager_s00d8_cbb0 {
public:
    __forceinline cCreature_s00d8_cbb0* GetAvatar() { return (cCreature_s00d8_cbb0*)((::SP::cGameNounManager*)this)->GetAvatar(); }
};

cProximityQuery* __stdcall ProximityQuery_Build(cProximityQuery* pQuery, cCreature_s00d8_cbb0* pOwner,
                                      cCreature_s00d8_cbb0* pTarget);  // 0x00b3d4c0
float GetStimulusValue(int nSlot, cCreature_s00d8_cbb0* pCreature);    // 0x00d38a30


__forceinline void* Object_LookupByKey(void* pObject, uint32_t nKey) { return ::FUN_00ac80d0_00ac80d0((::IObj*)pObject, nKey); }
void ClaimNearbyNestForAvatar(cCreature_s00d8_cbb0* pCreature);        // 0x00d40cc0

int ClaimContext_GetValue(void* pThis);                     // 0x0113ae10


__forceinline void Matrix3FromQuaternion(Mat3* pOut, const Vec4* pQuaternion) { ::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float, 0>*)pOut, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)pQuaternion); }
class cPlanetModel_s00d8_cbb0 {
public:
    __forceinline Vec3_s00d8_cbb0* DirectionToSurfacePosition(Vec3_s00d8_cbb0* pOut, const Vec3_s00d8_cbb0* pDirection) { return PlanetDirectionToSurface(this, pOut, pDirection); } // 0x00b815a0
};
// ---- items of slice s00d8cbb0 end

// ---- items of slice s00d8d820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float  gOneF_13f08e4;         // 0x013f08e4 (1.25f)
extern const double gOneD_13f1688;         // 0x013f1688 (1.0)
extern const double gSixtyD_140eb98;       // 0x0140eb98 (60.0)
extern const double gOneTwentyD_147c088;   // 0x0147c088 (120.0)
extern const float  gHalfF_1471064;        // 0x01471064 (0.5f)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PAD_VFUNC virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PAD_VFUNC PAD_VFUNC
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
typedef rw::math::fpu::Vector3Template<float, 0> float3;
struct Loco_s00d8_d820 {
    PV8 PV2 PAD_VFUNC                                   // 0x00..0x28
    virtual float3* Slot2c();                    // 0x2c  (current position)
    PV16 PAD_VFUNC                                      // 0x30..0x70
    virtual float   Slot74();                    // 0x74  (radius / scalar)
};
struct VtGrp {
    virtual void AddRef();                       // 0x00
    virtual void Release();                      // 0x04
};
struct cSPCreatureBase_s00d8_d820;
struct LoungeGroup;
struct LOUNGE_memory_block {
    int32_t mState;                              // +0x00
    float3  mMyPosition;                         // +0x04
    void*   mAnimHandle;                         // +0x10
    uint8_t mbOnlyGuard;                         // +0x14

    bool JoinGroup(cSPCreatureBase_s00d8_d820* creature, LoungeGroup* group);   // 0x00d8d820
    int32_t FindPartner(tFindTable* group, int32_t creature);                   // 0x00d7bcb0
};
struct TextRunIterator;
struct LoungeGroup {
    uint8_t  pad00[8];
    uint32_t mTag;                               // +0x08
    uint8_t  pad0c[0x18 - 0x0c];
    int32_t  mInt18;                             // +0x18
    uint8_t  pad1c[0x1a0 - 0x1c];
    void*    mpRef;                              // +0x1a0 (ref-counted)
    uint8_t  pad1a4[0x224 - 0x1a4];
    void*    mpCallback;                         // +0x224
    void SetWord(int i, uint32_t v);
    void Set3(int i, const float* v);
    __forceinline void Set3(int a, const float3* v) { Set3(a, (const float*)v); }  // 0x00bc9b80
    void  FUN_00bc9bc0(int a, float v);          // 0x00bc9bc0
    float Get(int i);
    float* At(int i);
};
struct TextRunIterator {
    bool AtBegin();                              // 0x00bc9b50
};
struct GameData {
    float GetValue();   // 0x00c887c0
    virtual void AddRef();                                            // 0x00
    virtual void Release();                                           // 0x04
    uint8_t  pad04[0x88 - 0x04];
    void*    mp88;                                                    // +0x88
    uint8_t  pad8c[0xf0 - 0x8c];
    void*    mpF0;                                                    // +0xf0
    uint8_t  padf4[0x15c - 0xf4];
    int32_t  m15c;                                                    // +0x15c
    void*    mp160;                                                   // +0x160
    __forceinline int   FUN_00c6b8e0(float dist, const float3* pos) { return HerdClaimGuardLocation(this, dist, (void*)pos); }                // 0x00c6b8e0
    __forceinline float3* GetPosition() { return (float3*)NounPositionOf(this); }   // 0x00c6acc0
};
__forceinline float cLoco::FUN_00c887c0() { return ((::GameData*)this)->GetValue(); }
struct Archetype_s00d8_d820 {
    uint8_t pad00[0x37c];
    float   m37c;                                // +0x37c
    float   m380;                                // +0x380
    float   m384;                                // +0x384
};
struct SpeciesMgr_s00d8_d820 {
    Archetype_s00d8_d820* GetSpeciesArchetype(void* a, void* b);   // 0x004e0050
};
struct OrderMgr;
struct cSPCreatureBase_s00d8_d820 {
    uint8_t   pad00[0xc0];
    Loco_s00d8_d820      mLoco;                             // +0xc0 (vptr only, 4 bytes)
    uint8_t   padC4[0xb4c - 0xc4];
    OrderMgr* mpOrder;                           // +0xb4c
    __forceinline GameData* FUN_00c04590() { return (GameData*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                    // 0x00c04590
    __forceinline Archetype_s00d8_d820* FUN_00c0c1a0() { return (Archetype_s00d8_d820*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }                   // 0x00c0c1a0
    __forceinline void MoveToPointAtSpeed(int a, const float3* pos, float b, float c) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)pos, b, c); }   // 0x00c1c1d0
    void      MoveToPointAndFacingAtSpeed(int a, const float3* pos, const float3* d, float b, float c);
};
struct OrderMgr {
    __forceinline void SetSelection(LoungeGroup* g, cSPCreatureBase_s00d8_d820* c, LOUNGE_memory_block* t, int z) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)g, (int)c, (int)t, (void*)z); } // 0x00bcb480
    __forceinline bool IsSourceAtEnd() { return ((::cAgentOrderManager*)this)->IsSourceAtEnd() != 0; }                        // 0x00bca280
};
struct PlanetObj {
    void    MakeRandomWorldPosition(const float3* out, void* a, float b, float c);  // 0x00b81780
    float3* FUN_00b81630(const float3* a, const float3* b);                          // 0x00b81630
};
struct RandomLCG_s00d8_d820 {
    __forceinline double RandomDoubleUniform() { return ((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};



unsigned char __cdecl FUN_00d88c10(void* p1);          // callback stored at group+0x224
// ---- items of slice s00d8d820 end

// ---- items of slice s00d8e8d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl FUN_00b3d240();



extern "C" int   __cdecl FUN_00a1ad10();
extern "C" void  __cdecl FUN_00d7a070(void* a, void* b);




struct RandomLCG {
    __forceinline u32 UniformU32(u32 n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }
    __forceinline double UniformDouble() { return ((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
struct BehaviorStimuli {
    u32   mnStimulusID;      // +0x00
    u32   mn04;              // +0x04
    u8    mPad08[0x10];      // +0x08
    void* mp18;              // +0x18
    void* mp1C;              // +0x1c

    __forceinline void GetAny() { StimuliAny(this); }           // 0x00d997e0
};
struct BehaviorTree {
    __forceinline int Play(u32 flags, u32 arg) { return (int)((::Stimuli*)this)->Find(flags, arg); }   // 0x00bc96a0
    __forceinline void Stim(u32 a, u32 b, float value, void* self) { ((::Stimuli*)this)->Add(a, b, value, (::StimulusTarget*)self); } // 0x00bc97f0
    __forceinline void ClearAll(u32 flags, u32 value) { ((::Stimuli*)this)->ClearAll(flags, value); }              // 0x00bc98f0
};
struct OrderManager {
    __forceinline int FindNode(u32 id, void* fn, void* arg) { return (int)((::cAgentOrderManager*)this)->FindNode((int)id, (bool (*)(void*, void*))fn, (void*)arg); }                       // 0x00bca620
    void Activate(int a, int b, void* c, float f, void* p, void* q);  // 0x00bca810
    __forceinline int FindSlot(int a, int b, int c, int d) { return ((::cAgentOrderManager*)this)->FindSlot(a, b, c, d); }                        // 0x00bca0c0
    void DeactivateSlot(int slot);                                    // 0x00bca040
};
__forceinline OrderManager* FUN_00bc9b00_s00d8_e8d0() { return (OrderManager*)::GetOrderManager(); }                       // 0x00bc9b00
struct BehaviorData {
    u8     mPad000[0x184];   // +0x000
    void** mpBegin;          // +0x184
    void** mpEnd;            // +0x188
    u8     mPad18C[0x4c];    // +0x18c
    u32    mn1D8;            // +0x1d8
    u32    mn1DC;            // +0x1dc
};
struct BtVector {
    void** mpBegin;          // +0x00
    void** mpEnd;            // +0x04
    void** mpCapacity;       // +0x08

    void** begin() { return mpBegin; }
    void** end() { return mpEnd; }
    void erase(void** pIterator);   // 0x00bf3420
};
struct BtChild {
    u8     mPad00[0x24];     // +0x00
    BtVector mCreatures;     // +0x24
};
struct cCreature_s00d8_e8d0;
struct CreatureContext {                 // object returned by cCreature::Get()
    u8           mPad000[0x40];   // +0x000
    void**       mpMembersBegin;  // +0x040
    void**       mpMembersEnd;    // +0x044
    u8           mPad048[0x114];  // +0x048
    u32          mn15C;           // +0x15c
    u8           mPad160[4];      // +0x160
    cCreature_s00d8_e8d0*   mp164;           // +0x164
    void*        mp168;           // +0x168
    u8           mPad16C[0x44];   // +0x16c

    __forceinline void* GetPosition() { return (void*)NounPositionOf(this); }   // 0x00c6acc0
};
struct Herd {
    __forceinline void* GetPosition() { return (void*)NounPositionOf(this); }   // 0x00c6acc0
};
extern "C" void* Instance();                         // 0x00bc30b0 cTimeOfDay::Instance
struct cTimeOfDay { int FUN_00bc2b80(void* pPosition); };   // 0x00bc2b80
__forceinline int IsNightAt(void* pPosition) { return ((cTimeOfDay*)Instance())->FUN_00bc2b80(pPosition); }
struct WorldEvent {                      // 0x7b4 bytes
    u32          mn000;           // +0x000
    int          mnMinMembers;    // +0x004  smallest herd that may do it
    u8           mPad008[0x7a0 - 0x008];
    int          mnTimeOfDay;     // +0x7a0  0 any, 1 or 2
    u32          mn7A4;           // +0x7a4
    u32          mnAgeMask;       // +0x7a8  0 any
    u8           mPad7AC[0x7b4 - 0x7ac];
};
struct WorldEventVector {
    WorldEvent*  mpBegin;         // +0x00
    WorldEvent*  mpEnd;           // +0x04
};
struct WE;
struct WEMap { WE* FUN_00bc7610(unsigned int nSet, char bB); };   // 0x00bc7610
__forceinline WorldEventVector* FindWorldEvents(u32 nSet) { return (WorldEventVector*)((WEMap*)SP::CinematicManager())->FUN_00bc7610(nSet, 0); }
struct DramaMgr {
    void ConsumeDramaEvents(unsigned int eventType);   // 0x00d4d5c0
    void Trigger(uint32_t nEvent, uint32_t nArg);   // 0x00d4d790
};
__forceinline void cSpriteEffect::Start(int32_t nA) { ((::DramaMgr*)this)->ConsumeDramaEvents(nA); }

struct cCreature_s00d8_e8d0 {
    void*          mpVftable;      // +0x000
    u8             mPad004[0x09c]; // +0x004
    u32            mn0A0;          // +0x0a0
    u8             mPad0A4[4];     // +0x0a4
    float          mf0A8;          // +0x0a8
    u8             mPad0AC[0x14];  // +0x0ac
    u8             mSpatial[0x40]; // +0x0c0
    u8             mPad100[0xa20]; // +0x100
    void*          mpB20;          // +0xb20 (interaction target object)
    u8             mPadB24[0x24];  // +0xb24
    OrderManager*  mpOrderMgr;     // +0xb48
    BehaviorData*  mpBt;           // +0xb4c
    u8             mPadB50[8];     // +0xb50
    u32            mnFlags;        // +0xb58
    u8             mPadB5C[2];     // +0xb5c
    u8             mbB5E;          // +0xb5e
    u8             mPadB5F[0x21];  // +0xb5f
    float          mfTurnRate;     // +0xb80
    u8             mPadB84[0x40c]; // +0xb84
    u8             mbF90;          // +0xf90

    // thiscall helpers (resolved by the linker).
    __forceinline void FUN_c196a0(void* a, u32 b, u32 c) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c196a0((unsigned int)a, b, c); }   // 0x00c196a0
    __forceinline u32 InterruptAnimation(u32 guid, int a, u32 b) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(guid, a, b); }   // 0x00c12310
    u8               AnimationFinished(u32 anim);                // 0x00c12400
    __forceinline double GetTime() { return ::SP::cSPCreatureBase::GetTime(); }                                  // 0x00c0e480
    __forceinline void* GetCurrentAnimationGUID() { return ((::CCM*)this)->e040(); }                  // 0x00c0e040
    __forceinline void PlayAnimation(u32 guid, int a, u32 b) { ((::CreatureBase*)this)->PlayAnimation(guid, a, b); }   // 0x00c12190
    void             SetStealthed(int a, int b);                 // 0x00c1aed0
    void             CreateBodyEffect(void* a, u32 b, u32 c);    // 0x00c1b0c0
    CreatureContext* Get();                                      // 0x00c04590
    __forceinline cCreature_s00d8_e8d0* GetTargetAsCreature() { return (cCreature_s00d8_e8d0*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                      // 0x00c0ee70
    __forceinline u32* FUN_c0bc00() { return (u32*)::FUN_00c0bc00(this); }                               // 0x00c0bc00
    __forceinline bool Flag388() { return ((::C_s00c0_bd70*)this)->Flag388(); }                                  // 0x00c0c0e0
    __forceinline bool FUN_c0bb90() { return ::FUN_00c0bb90((::Simulator::cCreatureBase*)this); }                               // 0x00c0bb90
    __forceinline bool FUN_c0b810(void* a) { return ((::Simulator::cCreatureBase*)this)->CheckTargetB(a); }                        // 0x00c0b810
    __forceinline bool FUN_c0b770() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }                               // 0x00c0b770
    __forceinline bool FUN_c0b7a0() { return ::FUN_00c0b7a0(this); }                               // 0x00c0b7a0
    __forceinline bool FUN_c0b780() { return ::FUN_00c0b780(this); }                               // 0x00c0b780
    __forceinline void* FUN_c0c1a0() { return (void*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }                               // 0x00c0c1a0
    __forceinline bool FUN_c0e8d0(void* a, int b) { return (bool)((::CCM_s00c0_ddb0*)this)->e8d0((int)a, b); }                 // 0x00c0e8d0
    void             FUN_c15150(void* a, int b);                 // 0x00c15150
};
struct TuningProfile {
    u8     mPad00[8];        // +0x00
    u32    mnType;           // +0x08
    u8     mPad0C[0x3c];     // +0x0c
    void** mpItemBegin;      // +0x48
    void** mpItemEnd;        // +0x4c
    u8     mPad50[0x50];     // +0x50
    float  mfA0;             // +0xa0
    u8     mPadA4[4];        // +0xa4
    float  mfA8;             // +0xa8
    u8     mPadAC[0x48];     // +0xac
    float  mfF4;             // +0xf4

    __forceinline u32 GetAt(u32 index) { return ((::TuningObj*)this)->GetAt(index); }   // 0x004d3cd0
};
struct SpatialVec {
    void** mpBegin;          // +0x00
    void** mpEnd;            // +0x04
    void** mpCap;            // +0x08
    void Destroy();          // 0x00ad92d0
};
void __fastcall FreeArrayBlock(void** pp);   // 0x007a41a0
struct IntVec16 {
    int* mpBegin;            // +0x00
    int* mpEnd;              // +0x04
    int* mpCap;              // +0x08
    int  mInline[16];        // +0x0c

    void push_back(int value); // 0x00422380
    __forceinline void Release() { FreeArrayBlock((void**)this); }   // 0x007a41a0
};
struct IntVec {                          // eastl::fixed_vector<uint32_t, 16>
    uint32_t* mpBegin;       // +0x00
    uint32_t* mpEnd;         // +0x04
    uint32_t* mpCapacity;    // +0x08
    uint32_t  mAllocator;    // +0x0c
    uint32_t* mpPoolBegin;   // +0x10
    uint32_t  mUnknown14;    // +0x14
    uint32_t  mBuffer[16];   // +0x18

    IntVec()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
    }
    ~IntVec()
    {
        if (mpBegin != 0 && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void PushByte(const uint32_t& nValue);    // 0x00422380
};
struct Stock {
    void** mpBegin;
    void** mpEnd;
};
struct NodeQuery {
    void*      mpTarget;     // watched object + 0x5a8, or null
    cCreature_s00d8_e8d0* mpSelf;       // creature running the decide
};
struct TickStatePlay {       // FUN_00d8e8d0 state
    void* mpOwner;           // +0x00
    u32   mnPhase;           // +0x04
    u32   mnAnim;            // +0x08
};
struct TickStateLocate {     // LOCATING_CALL_Tick state
    u32   mnPhase;           // +0x00
    u32   mn04;              // +0x04
    float mf08;              // +0x08
    float mf0C;              // +0x0c
    float mf10;              // +0x10
    u32   mn14;              // +0x14
    u8    mPad18[4];         // +0x18
    u8    mb1C;              // +0x1c
    u8    mPad1D[3];         // +0x1d
    u32   mn20;              // +0x20
    u32   mn24;              // +0x24
    u32   mn28;              // +0x28
    u8    mPad2C[0x14];      // +0x2c
    u32   mn40;              // +0x40
    u32   mn44;              // +0x44
    u32   mn48;              // +0x48
    u8    mPad4C[0x0c];      // +0x4c
    u32   mn58;              // +0x58
    u32   mn5C;              // +0x5c
    u32   mn60;              // +0x60
    u8    mPad64[0x0c];      // +0x64
    float mf70;              // +0x70
    float mf74;              // +0x74
    float mf78;              // +0x78
};
struct TickStateRelease {    // FUN_00d8f170 state
    u8          mPad00[0x0c]; // +0x00
    void*       mp0C;         // +0x0c
    void*       mp10;         // +0x10
    cCreature_s00d8_e8d0*  mp14;         // +0x14
    u32         mn18;         // +0x18
};
// ---- items of slice s00d8e8d0 end

// ---- items of slice s00d9bee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IEmpty_s00d9_bee0 {};
template <int N, class B> struct VPad_s00d9_bee0 : VPad_s00d9_bee0<N - 1, B> { virtual void vpad(VPad_s00d9_bee0<N, B>*) {} };
template <class B> struct VPad_s00d9_bee0<0, B> : B {};
struct cAgentOrderManager;

struct cSPCreatureBase_s00d9_bee0;
struct ICreatureNoun : VPad_s00d9_bee0<6, IRefCount> {              // slots 0x08..0x1c
    virtual u32 GetNounID();                             // +0x20 (slot 8)
};
struct ICreatureVerb : VPad_s00d9_bee0<24, ICreatureNoun> {         // slots 0x24..0x80
    virtual void* FUN_84(void* p, int a, int b);         // +0x84 (slot 33)
};
struct ICreatureCombat : VPad_s00d9_bee0<11, ICreatureVerb> {       // slots 0x88..0xb0
    virtual void* FUN_b4(int slot);                      // +0xb4 (slot 45)
};
struct ICreatureMisc : VPad_s00d9_bee0<7, ICreatureCombat> {        // slots 0xb8..0xd0
    virtual bool FUN_d4();                               // +0xd4 (slot 53)
};
struct ILocoPos : VPad_s00d9_bee0<11, IEmpty_s00d9_bee0> {
    virtual const Vector3* GetPosition();                   // +0x2c (slot 11)
};
struct ILocoRadius : VPad_s00d9_bee0<17, ILocoPos> {
    virtual float GetRadius();                           // +0x74 (slot 29)
};
struct cLocomotiveObject_s00d9_bee0 : VPad_s00d9_bee0<29, ILocoRadius> {
    virtual void FUN_ec();                               // +0xec (slot 59)

    __forceinline bool  IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                  // 0x00c42e20
    void* FUN_00c41ec0();                                // 0x00c41ec0  -> object with flags at +0x70
};
struct cEatTarget : IRefCount {                          // EAT_BUNDLE target object
    u8                pad04[0x34 - 0x04];
    cLocomotiveObject_s00d9_bee0 mLoco_34;                          // +0x34
    u8                pad38[0x128 - 0x38];
    u32               mField_128;                        // +0x128
};
struct behavior_stimuli_s00d9_bee0 {
    void* Play(int a, int b);                            // 0x00bc96a0
    void  ClearAll(int a, int b);                        // 0x00bc98f0
    void* GetAny();                                      // 0x00d997e0
};
struct cMemoryBlockSlot {                                // stride 0xc
    bool  mbUsed;                                        // +0x00
    u8    pad01[3];
    void* mpObject;                                      // +0x04
    u32   mExtra;                                        // +0x08
};
struct cMemoryBlock {
    u8              pad000[0x18];
    u32             mCount;                              // +0x18
    u8              pad01c[0x04];
    cMemoryBlockSlot mSlots_20[0x21];                    // +0x20 .. 0x1ac
    cSPCreatureBase_s00d9_bee0* mpOwner;                            // +0x1ac
};
struct cBehaviorTree_s00d9_bee0 {
    void*            mpVtbl;                             // +0x00
    u8               pad04[0x04];
    behavior_stimuli_s00d9_bee0 mStimuli_08;                        // +0x08
    u8               pad09[0x600 - 0x09];
    cMemoryBlock*    mpBlock_600;                        // +0x600

    void PopFront();                                     // 0x00bcaf40
};
struct cCreatureCombatPart {                             // subobject at creature+0x34
    u8    pad00[0x01];
    void* FUN_00cee330();                                // 0x00cee330
};
struct cSPCreatureBase_s00d9_bee0 : ICreatureMisc {
    u8                  pad04[0x34 - 0x04];
    cCreatureCombatPart mCombatPart_34;                  // +0x34
    u8                  pad35[0xc0 - 0x35];
    cLocomotiveObject_s00d9_bee0   mLoco_c0;                        // +0xc0
    u8                  padc4[0xb4c - 0xc4];
    cBehaviorTree_s00d9_bee0*      mpTree_b4c;                      // +0xb4c
    u32                 padb50[0x02];
    u32                 mFlags_b58;                      // +0xb58
    u8                  padb5c[0xfc8 - 0xb5c];
    u32                 mStealthTime_fc8;                // +0xfc8

    void*                  ApplyCombatTarget();          // 0x00c0ee90
    cSPCreatureBase_s00d9_bee0*       GetTargetAsCreature();        // 0x00c0ee70
    void*                  GetSocialGoal();              // 0x00c0e6a0
    void                   MoveToPointAtSpeed(int mode, const Vector3* p, float a, float b);       // 0x00c1c1d0
    void                   MoveToPointAndFacingAtSpeed(int mode, const Vector3* p, const Vector3* dir, float a, float b);
    __forceinline void* PlayAnimation(u32 id, int a, int b) { return (void*)((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    bool                   AnimationFinished(void* h);                                            // 0x00c12400
    void*                  PlayAnimationWithTarget(u32 id, void* target, int a, int b);           // 0x00c14940
    __forceinline void* PlayAnimationWithTargetPos(u32 id, const Vector3* p, int a) { return (void*)((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, (void*)p, a); }   // 0x00c14910
    void*                  FindSlotByCombatant(int slot, u32* out);                                // 0x00c0fa10
    void                   ApplyWave(float f);                                                    // 0x00c15dc0
};

struct EAT_BUNDLE_state {
    int              mState;                             // +0x00
    void*            mAnimHandle;                        // +0x04
    cEatTarget*      mpTarget;                           // +0x08
    u8               pad0c[0x0c];
    int              mCount_18;                          // +0x18
    int              mField_1c;                          // +0x1c
    int              mField_20;                          // +0x20

    void* GetAny();                                      // 0x00d997e0
};
// ---- items of slice s00d9bee0 end

// ---- items of slice s00d79470 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    cSPVector3 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return cSPVector3(inv * x, y * inv, z * inv);
    }
    float LengthSquared() const { return x * x + y * y + z * z; }
    cSPVector3& operator+=(const cSPVector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    bool operator==(const cSPVector3& v) const { return x == v.x && y == v.y && z == v.z; }
};
}
namespace SP {
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
inline cSPVector3 operator*(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
}
namespace SP {
}
namespace SP {
}
namespace SP {
class cSub58 {
public:
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual int Check();                             // +0x20
    uint8_t mData[0x20];
};
}
namespace SP {
class cObjectManager {
public:
    // Retail has eight 0x38-byte stimuli, followed by the two mask words.
    uint32_t mStimuliStorage[0x1c0 / 4];
    unsigned __int64 mMask;                          // +0x1c0
    void* Get(uint32_t mask, uint32_t zero);         // 0x00bc96a0
    void* GetZeroFirst(uint32_t zero, uint32_t mask); // 0x00bc96a0
    void Remove(uint32_t mask, uint32_t zero);       // 0x00bc98f0
};
}
namespace SP {
class cManagerOwner {
public:
    uint8_t mPad00[8];
    cObjectManager mManager;                         // +0x08
    uint8_t mPad1d0[0x1d8 - 0x1d0];
    uint32_t mField1d8;                              // +0x1d8
};
}
struct cCombatant_s00d8_bd30 { virtual void v00(); };       // SP::cCombatant, +0x5a8 (handed to the stimuli)
namespace SP {
class cLookupResultBase_s00d7_a560 {                 // primary bases, +0x000..+0x5a7
public:
    virtual void v00();
    uint8_t mPad04[0x5a8 - 4];
};
class cLookupResult : public cLookupResultBase_s00d7_a560, public cCombatant_s00d8_bd30 {   // cCombatant at +0x5a8
public:
    uint8_t mSub5ac[0xb20 - 0x5ac];                  // +0x5ac
    uint32_t mObjectID;                              // +0xb20
    uint8_t mPadB24[0xb4c - 0xb24];
    cManagerOwner* mpB4C;                            // +0xb4c
    uint8_t mPadB50[0xb58 - 0xb50];
    uint32_t mFlagsB58;                              // +0xb58
    uint8_t mPadB5C[2];
    uint8_t mByteB5E;                                // +0xb5e
};
}
namespace SP {
class cRawHandle {
public:
    uint8_t mPad00[0xc];
    uint32_t mState;                                 // +0x0c
    uint32_t mField10;                               // +0x10
    uint32_t mOpaque14[(0x2c - 0x14) / 4];
    void* mpInterface;                              // +0x2c
    uint32_t mOpaque30[2];
};
}
namespace SP {
class cGameState {
public:
    uint8_t mPad00[0x28];
    uint8_t mByte28;                                 // +0x28
    uint8_t mByte29;                                 // +0x29
    uint8_t mPad2a[2];
    int mState2c;                                    // +0x2c
};
}
namespace SP {
class cD51660Result {
public:
    uint8_t mPad00[0x6c];
    uint32_t mFlags6c;                               // +0x6c
};
}
namespace SP {
class cC04590Result {
public:
    uint8_t mPad00[0x190];
    uint8_t mFlag190;                                // +0x190
};
}
namespace SP {
class cEditorOutput {
public:
    uint8_t mFlag0;
    cCombatant_s00d8_bd30* mpData4;
    __forceinline void Clear() { StimuliAny(this); }                                    // 0x00d997e0
};
}
namespace SP {
class cEditorGameObject {
public:
    void* mpVtable0;
    void* mpVtable4;
    uint8_t mPad08[0x58 - 0x08];
    cSub58 mSub58;                                   // +0x58
    uint8_t mPad7c[0x110 - 0x7c];
    uint32_t mFlags110;                              // +0x110
    uint8_t mPad114[0x5e0 - 0x114];
    float mField5e0;                                 // +0x5e0
    uint8_t mPad5e4[0xb20 - 0x5e4];
    uint32_t mObjectID;                              // +0xb20
    uint8_t mPadB24[0xb4c - 0xb24];
    cManagerOwner* mpB4C;                            // +0xb4c
    uint8_t mPadB50[8];
    uint32_t mFlagsB58;                              // +0xb58
    uint8_t mPadB5C[2];
    uint8_t mByteB5E;                                // +0xb5e
    uint8_t mPadB5F[0x1004 - 0xb5f];
    uint32_t mField1004;                             // +0x1004
    uint8_t mPad1008[0x101c - 0x1008];
    uint32_t mField101c;                             // +0x101c

    void BaseDestroy();                              // 0x00abf190
    void Destroy();                                  // 0x00d79fd0
    cC04590Result* LookupC04590();                   // 0x00c04590
    bool IsEditorActionAvailable();                  // 0x00c0bb90
};
}
namespace SP {
}
namespace SP {
}
namespace SP {

}
namespace SP {
cGameState* GetGameState();                          // 0x00b3d4d0
}
namespace SP {
__forceinline uint32_t GetGameModeID() { return GetCurrentGameMode(); }                            // 0x00b5b800
}
namespace SP {

}
namespace SP {
__forceinline cC04590Result* __fastcall LookupC04590Fast(cEditorGameObject* p) { return (cC04590Result*)((::COps_s00c0_4590*)p)->FUN_00c04590(); } // 0x00c04590
}
namespace SP {
__forceinline bool __fastcall IsEditorActionAvailableFast(cEditorGameObject* p) { return ::FUN_00c0bb90((::Simulator::cCreatureBase*)p); } // 0x00c0bb90
}
// ---- items of slice s00d79470 end

// ---- items of slice s00aed700 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct StarRef;                      // opaque star handle (empire +0x84)
struct cPlanetRecord;
struct cPlanetRef;
struct BitsetFlags {
    uint mWord;
    bool test(uint bit) const { return ((mWord >> bit) & 1) != 0; }
};
struct cEmpire {
    char        pad0[0x50];
    BitsetFlags mFlags;              // +0x50
    int         mTrait;              // +0x54
    int         mArchetype;          // +0x58
    char        pad1[0x84 - 0x5c];
    StarRef*    mpStar;              // +0x84
    __forceinline cPlanetRef* GetHomePlanet() { return (cPlanetRef*)::cEmpireGetHomePlanet(this); }   // 0x00c31730
    int         GetMoney();              // 0x00c30cb0
    __forceinline bool GetOpenToTrades() { return ((::cEmpire_s00c3_13c0*)this)->GetOpenToTrades(); }   // 0x00c313c0
    __forceinline uint GetWeaponryLevel() { return ::cEmpireGetWeaponryLevel(this); }   // 0x00c317a0
};
struct cSPMissionObj204 {            // object returned by cSPMission::Cast(0x422227c)
    char pad[0x204];
    int  mnIndex;                    // +0x204
};
struct cSPMissionObj1f5 {            // object returned by cSPMission::Cast(0x35988ee)
    char pad[0x1f5];
    char mbFlag;                     // +0x1f5
    bool Check();                    // 0x00c609d0
};
struct cSPMission {
    // vtable: slot 3 (+0xc) = Cast, slot 78 (+0x138), slot 79 (+0x13c)
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Cast(uint id);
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
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual bool vFlagA();           // +0x138
    virtual bool vFlagB();           // +0x13c
    char pad[0x184 - 4];
    int  mnLimitA;                   // +0x184
    int  mnLimitB;                   // +0x188
    __forceinline cEmpire* GetOwnerEmpire() { return (cEmpire*)((const ::SP::cSPMission*)this)->GetOwnerEmpire(); }       // 0x00c451e0
    int  GetStateA();                // 0x00bddd00
    __forceinline int  GetStateB() { return (int)((const ::SP::cSPMission_s00c44f10*)this)->GetPlanetClueType(); }                // 0x00c44f10
};
struct cPlanetRef {
    char pad[0x184];
    int  mCommContext;               // +0x184
    int  GetCommContext();           // 0x00ce6950
    __forceinline int GetStarRecord() { return (int)((SP::cPlanetRecord*)this)->GetStarKey(); }            // 0x00b8d8f0
};
struct cSPMissionManager {
    __forceinline bool  IsPlanetARaidTarget(cPlanetRef* planet, int* pOut) { return ((::cSPMissionManager_s00fe_e3d0*)this)->IsPlanetARaidTarget(planet, (unsigned int*)pOut) != 0; }                  // 0x00fee590
    __forceinline void* GetActiveMissionForEmpire(cEmpire* e, cPlanetRef* planet) { return ((::cSPMissionManager_s00fe_e3d0*)this)->GetActiveMissionForEmpireAndPlanet(e, planet); }           // 0x00fee4f0
    __forceinline int   HasMissionConversationWith(StarRef* star, int ctx) { return ((::cSPMissionManager_s00fe_e3d0*)this)->HasMissionConversationWithEmpireAndPlanet(star, (void*)ctx); }                  // 0x00fee6b0
    __forceinline bool  HasPendingA(cEmpire* e, cPlanetRef* planet) { return ((::cSPMissionManager_s00fe_e3d0*)this)->FUN_00fee730(e, planet) != 0; }                         // 0x00fee730
    __forceinline bool  HasPendingB() { return ((::cSPMissionManager_s00fe_e3d0*)this)->FUN_00fee820() != 0; }                                                       // 0x00fee820
    __forceinline bool  CountA() { return ((::cSPMissionManager_s00fe_e3d0*)this)->FUN_00feebb0() != 0; }                                                            // 0x00feebb0
    __forceinline bool  CountB() { return ((::cSPMissionManager_s00fe_e3d0*)this)->FUN_00feec30() != 0; }                                                            // 0x00feec30
    __forceinline bool  CountC() { return ((::cSPMissionManager_s00fe_e3d0*)this)->FUN_00feecb0() != 0; }                                                            // 0x00feecb0
};
struct cSPSimulatorSpaceGameInv {
    char  pad[0x508];
    struct IMeter { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual float Get(); } mMeter;   // +0x508, Get = slot 22 (+0x58)
    char  pad2[0x540 - 0x508 - 4];
    float mfValue;                   // +0x540
};
struct cSPSimulatorSpaceGame {
    __forceinline cSPSimulatorSpaceGameInv* GetPlayerInventory() { return (cSPSimulatorSpaceGameInv*)((::SP::cSPSimulatorSpaceGame*)this)->GetPlayerInventory(); }
    bool  PlayerHasStarOf(cEmpireRef* e);                                      // 0x00fff270
};
struct cTerrainSphere {
    char pad[0x124c];
    int  mnA;                        // +0x124c
    int  mnB;                        // +0x1250
    bool HasFlag(uint id);                                                     // 0x00c772c0
};
struct cTerrainEditor {
    char pad[0x74];
    cTerrainSphere* mpSphere;        // +0x74
    __forceinline cTerrainSphere* GetCurrentTerrainSphere() { return (cTerrainSphere*)((::SP::cTerrainEditor*)this)->GetCurrentTerrainSphere(); }   // 0x00f67d90
};
struct RelationshipManager {
    __forceinline bool  HasContact(StarRef* a, StarRef* b) { return ((::RelBook*)this)->A1b50((unsigned int)a, (unsigned int)b); }                                  // 0x00d01b50
    __forceinline uint  GetRelationLevel(StarRef* a, StarRef* b, int mode) { return ((::RelBook*)this)->GetRelLevel((unsigned int)a, (unsigned int)b, mode); }                  // 0x00d00a70
    __forceinline float GetRelationValue(StarRef* a, StarRef* b, int mode) { return ((::RelBook*)this)->GetRel((unsigned int)a, (unsigned int)b, mode); }                  // 0x00d00a10
    __forceinline bool  IsAllied(cEmpire* a, cEmpire* b) { return ((unsigned char(__thiscall*)(void*, cEmpire*, cEmpire*))::FUN_00d01f50)(this, a, b) != 0; }                                    // 0x00d01f50
    __forceinline bool  IsAtWar(cEmpire* a, cEmpire* b) { return ((unsigned char(__thiscall*)(void*, cEmpire*, cEmpire*))::FUN_00d01ff0)(this, a, b) != 0; }                                     // 0x00d01ff0
};
struct cStarManager {
    int   LookupPlanetRecord(cPlanetRecord* r);                                // 0x00ba6dc0
    __forceinline struct TradeInfo* GetTradeInfo() { return (struct TradeInfo*)((::cStarManager_s00ba_6490*)this)->GetTradeInfo(); }                                          // 0x00ba6490
};
struct TradeInfo {
    bool  SystemHasTradeRouteWithPlayer(int star, StarRef* s);                 // 0x01037d30
    float GetPlayerProgressOnTradeRoute(int star, StarRef* s);                 // 0x01037dd0
};
struct cSPSpaceEconomyTuning {
    int   CalcAttackRequestCost(int rec);                                      // 0x01030650
    int   GetTradeCaptureOfferPrice(int i);                                    // 0x0102fa30
    int   GetPeaceOfferPrice(int i, ::SP::cEmpire* e);                         // 0x01030930
};
struct cSPRelationshipTuning {
    char  pad[0x78];
    int   mnLimit0;                  // +0x78
    int   mnLimit1;                  // +0x7c
    int   mnLimit2;                  // +0x80
    int   GetTradeLimit(cEmpire* e);                                           // 0x010407d0
};
struct cPlayerTribe {
    uint  GetKind();                                                           // 0x00fe42a0
};
struct cSpaceGame {
    __forceinline cPlayerTribe* GetPlayerTribe() { return (cPlayerTribe*)((const ::SP::cGameNounManager*)this)->GetPlayerTribe(); }                                           // 0x00bfc5f0
    char pad[0x70];
    cPlayerTribe* mpTribe;
};
struct cSimulatorUniverse {
    bool  FindEmbassyEntry(cStarRecordRef* pRef, char* pOut);                  // 0x0100e730
    __forceinline bool  CanSeePlanet(cPlanetRef* planet, cEmpire* e) { return FindEmbassyEntry((cStarRecordRef*)planet, (char*)e); }                        // 0x0100e730
};
struct cAttackRequestPlanets {
    cPlanetRecord** mpBegin;         // 0x016decac
    cPlanetRecord** mpEnd;           // 0x016decb0
};
struct SPVectorU;
extern SPVectorU g_attackRequestPlanets;     // 0x016decac
__forceinline cAttackRequestPlanets& AttackRequestPlanets() { return *(cAttackRequestPlanets*)&g_attackRequestPlanets; }
class cRewardTierOwner;
extern cRewardTierOwner* gSimUniverse;       // 0x016dc798 (cSimulatorUniverse::sInstance)
cSPSimulatorSpaceGame*  GetUFOSimulator();           // 0x00ffbe50
__forceinline cSPMissionManager* GetMissionManager() { return (cSPMissionManager*)::SP::GetMissionManager(); }   // 0x00feb9f0
__forceinline cEmpire* GetPlayerEmpire() { return (cEmpire*)::SP::GetPlayerEmpire(); }   // 0x01021300



extern "C" cSPSpaceEconomyTuning* GetSpaceEconomyTuning() throw(...);        // 0x0102f810
extern "C" cSPRelationshipTuning* GetSpaceRelationshipTuning() throw(...);   // 0x010407c0
extern "C" cSpaceGame* SpaceGameGet() throw(...);                             // 0x01002bd0
__forceinline int       CountTargets(cPlanetRef* planet, int kind) { return ::SimCivObject_Func705c0((::SimCivObject_c7*)planet, kind); }   // 0x00c705c0
struct PFRecordRead {
    void* vptr;         // +0x00
    int   ref;          // +0x04
    int   field08;      // +0x08
    int   field0c;      // +0x0c
    int   field10;      // +0x10
    int   field14;      // +0x14
    int   field18;      // +0x18
    int   field1c;      // +0x1c
    int   field20;      // +0x20
    int   field24;      // +0x24
    int   field28;      // +0x28
};
void* ZoneObject_new(int size, const char* name, int a, int b, int c, int d); // 0x00926020
struct ResourceManager {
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
    virtual void Register(int mode, PFRecordRead* record, int arg); // +0x44
};
ResourceManager* GetManager();                     // 0x0067dcd0
struct SubEntry {
    uint        mMaskLo[5];     // +0x00
    uint        mMaskHi[5];     // +0x14
    cString     mName;          // +0x28
    uint        mField3c;       // +0x3c
    uint        mField40;       // +0x40
    uint        mField44;       // +0x44
};
struct SubEntryVec {
    SubEntry*   mpBegin;
    SubEntry*   mpEnd;
    SubEntry*   mpCap;
};
struct OuterEntry {
    char        mPad00[0x28];
    uint        mMaskA[5];      // +0x28
    uint        mMaskB[5];      // +0x3c
    uint        mData[4];       // +0x50
    SubEntryVec mSubs;          // +0x60
    char        mPad6c[0xc4 - 0x6c];
};
struct OuterEntryVec {
    OuterEntry* mpBegin;
    OuterEntry* mpEnd;
    OuterEntry* mpCap;
};
struct CStringVec {
    cString*    mpBegin;
    cString*    mpEnd;
    cString*    mpCap;
};
struct Dword4Vec {
    uint*       mpBegin;
    uint*       mpEnd;
    uint*       mpCap;
};
struct ByteVec {
    uint8_t*    mpBegin;
    uint8_t*    mpEnd;
    uint8_t*    mpCap;
};
struct RandomGlobal {
    __forceinline uint RandomUint32Uniform(uint count) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(count); }
};
RandomGlobal g_Random_s00ae_d700;                            // 0x01601760
struct BehaviorValues { unsigned int v[4]; };                     // the record's +0x50..+0x5c
struct RelationBuilder {
virtual bool v0();
virtual bool v1();
virtual bool v2();
virtual bool v3();
virtual bool v4();
virtual bool v5();
virtual bool v6();
virtual bool v7();
virtual bool v8();
virtual bool v9();
    virtual bool Select(uint entryData, int category, void* arg3, void* arg4); // +0x28

    bool FUN_00aed580(OuterEntry* entry, uint* mask);                 // 0x00aed580
    bool FUN_00aee290(SubEntryVec* entries, uint* mask, void* arg3,
                      void* arg4, cString* outName, void* arg6);
    void FUN_00aee4c0(OuterEntryVec* entries, uint* mask, CStringVec* names,
                      Dword4Vec* datas, ByteVec* flags, void* context);
    BehaviorValues* GetBehaviorVectorFromResource(BehaviorValues* out, unsigned instance, int entry, uint* mask, void* first,
                                                  void* second, cString* text, CStringVec* names, Dword4Vec* datas,
                                                  ByteVec* flags, void* context);
};
// 160 flag bits and the parts of a tool's requirements 0x00aed580 reads.
struct Bits_s00aed580 {
    unsigned mWord[5];
    Bits_s00aed580& operator&=(const Bits_s00aed580& x)
    {
        for (unsigned i = 0; i < 5; i++)
            mWord[i] &= x.mWord[i];
        return *this;
    }
    Bits_s00aed580& operator^=(const Bits_s00aed580& x)
    {
        for (unsigned i = 0; i < 5; i++)
            mWord[i] ^= x.mWord[i];
        return *this;
    }
    bool any() const
    {
        for (unsigned i = 0; i < 5; i++) {
            if (mWord[i])
                return true;
        }
        return false;
    }
};
inline Bits_s00aed580 operator&(const Bits_s00aed580& a, const Bits_s00aed580& b) { return Bits_s00aed580(a).operator&=(b); }
inline Bits_s00aed580 operator^(const Bits_s00aed580& a, const Bits_s00aed580& b) { return Bits_s00aed580(a).operator^=(b); }
struct Ids_s00aed580 {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    unsigned operator[](int n) const { return mpBegin[n]; }
};
struct ToolRequirements_s00aed580 {
    Bits_s00aed580 mRequired;           // +0x00
    Bits_s00aed580 mForbidden;          // +0x14
    char mPad28[0x74 - 0x28];
    Ids_s00aed580 mTechs;               // +0x74
    char mPad80[0x9c - 0x80];
    Ids_s00aed580 mBadges;              // +0x9c
    char mPada8[0xb0 - 0xa8];
    Ids_s00aed580 mForbiddenBadges;     // +0xb0
};
namespace SP {
class cSPBadgeManager { public: bool FUN_00fe4180(uint32_t badge) const; };   // 0x00fe4180
extern "C" void* SpaceGameGet() throw(...);                                   // 0x01002bd0
}
// @ 0x00aed580  can the tool be used with these flags?
bool RelationBuilder::FUN_00aed580(OuterEntry* entry, uint* mask)
{
    const ToolRequirements_s00aed580* pReq = (const ToolRequirements_s00aed580*)entry;
    const Bits_s00aed580& flags = *(const Bits_s00aed580*)mask;
    if ((flags & pReq->mForbidden).any())
        return false;
    if (((flags & pReq->mRequired) ^ pReq->mRequired).any())
        return false;
    const int nTechs = pReq->mTechs.size();
    for (int i = 0; i < nTechs; ++i) {
        if (!((SP::cSPBadgeManager*)((const SP::cGameNounManager*)SP::SpaceGameGet())->GetPlayerTribe())->FUN_00fe4180(pReq->mTechs[i]))
            return false;
    }
    const int nBadges = pReq->mBadges.size();
    for (int i = 0; i < nBadges; ++i) {
        if (!((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->FUN_00fee930(pReq->mBadges[i]))
            return false;
    }
    const int nForbidden = pReq->mForbiddenBadges.size();
    for (int i = 0; i < nForbidden; ++i) {
        if (((cSPMissionManager_s00fe_e3d0*)SP::GetMissionManager())->FUN_00fee930(pReq->mForbiddenBadges[i]))
            return false;
    }
    return true;
}
// ---- items of slice s00aed700 end

// ---- items of slice s00d80a50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kFltMax;                                       // 0x0147c030
struct Loco_s00d8_0a50 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vec3Pod* GetPosition();                            // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a)
    PV(1b) PV(1c)
    virtual float GetFootprintRadius();                           // +0x74
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c)
    PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(3a)
    virtual void StopMoving();                                    // +0xec
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                            // 0x00c42e20
    __forceinline char* GetNavState() { 
return (char*)LocoContextOf(this); }                                          // 0x00c41ec0 (+0x64 float, +0x70 flags)
};
struct LocoObj : Loco_s00d8_0a50 {                                           // as returned by the avatar lookup
    char pad04[0x75 - 4];
    bool mFlag75;                                                 // +0x75
    const Vec3Pod* GetVelocity();                                    // 0x00d20610 (cLocomotiveObject::GetVelocity)
};
struct Avatar {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual LocoObj* Find(uint32_t id);                           // +0x5c
};
struct BoxHolder {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a)
    virtual const float* GetBox(float* out);                      // +0x6c  (6 floats: min xyz, max xyz)
    PV(1c)
    virtual float GetRadius();                                    // +0x74
};
struct TargetObj2 {                                               // target2 (creature-like)
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDead();                                        // +0x2c
    char pad04[0x34 - 4];
    BoxHolder mBox;                                               // +0x34
    char pad38[0x16c - 0x38];
    int mState;                                                   // +0x16c
};
struct TargetObj1 {                                               // target1 (fruit-like)
    char pad00[0x10];
    Vec3Pod mPos;                                                    // +0x10
    char pad1c[0x48 - 0x1c];
    uint64_t mSlotMask;                                           // +0x48
    char pad50[0x6c - 0x50];
    float mRadius;                                                // +0x6c

    __forceinline void GetFruitPos(Vec3Pod* out, int idx) { ((::cFruitGroupSlots*)this)->GetFruitPos((float*)out, idx); }
};
struct ARC1 {
    TargetObj1* p;
    void Assign(TargetObj1* o);      // 0x00b5f950
};
struct ARC2 {
    TargetObj2* p;
    void Assign(TargetObj2* o);      // 0x00b5f950
};
struct MemBlock {
    uint32_t idx;       // +0x00
    ARC1     t1;        // +0x04
    int      slot;      // +0x08
    ARC2     t2;        // +0x0c
    bool     moving;    // +0x10
};
struct Tuning {                                                   // creature tuning (vf+0xb4 result)
    char pad00[0xc];
    int mKind;                                                    // +0x0c
    char pad10[0xa8 - 0x10];
    float mA8;                                                    // +0xa8
    char padac[0xf4 - 0xac];
    float mF4;                                                    // +0xf4
    __forceinline float GetBound(bool b) { return ((::TuningObj*)this)->GetBound(b); }
};
struct IdleFinder {
    PV(00) PV(01) PV(02)
    virtual void* Find(uint32_t id);                              // +0x0c
};
struct IdleResult {
    char pad00[0x10];
    int mSlot;                                                    // +0x10
    char pad14[0x2c - 0x14];
    IdleFinder* mFinder;                                          // +0x2c
};
struct BehaviorTree_s00d8_0a50 {
    __forceinline IdleResult* PlayIdleAnimation(uint32_t id, int a) { return (IdleResult*)((::Stimuli*)this)->Find(id, a); }            // 0x00bc96a0
    __forceinline void ClearAll(uint32_t mask, int a) { ((::Stimuli*)this)->ClearAll(mask, a); }                          // 0x00bc98f0
};
struct Creature_s00d8_0a50 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d)
    PV(1e) PV(1f) PV(20)
    virtual void V84(int a, int b, int c);                        // +0x84
    PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c)
    virtual Tuning* GetTuning(uint32_t idx);                      // +0xb4
    char pad_04[0xc0 - 4];
    Loco_s00d8_0a50 mLoco;                                                   // +0xc0
    char pad_c4[0xb4c - 0xc4];
    char* mpBehavior;                                             // +0xb4c
    char pad_b50[0xb58 - 0xb50];
    uint32_t mFlagsB58;                                           // +0xb58

    __forceinline Avatar* GetAvatar() { return (Avatar*)((::SP::cSPCreatureBase*)this)->GetTargetObject(); }   // 0x00c0ee60
    void MoveToPointAndFacingAtSpeed(int mode, const Vec3Pod* pos, const Vec3Pod* facing, float speed, float arg);   // 0x00c1c5c0
    void FUN_00c03190(int a, int b, float f, int c, int d, void* e, int g);   // 0x00c03190
    __forceinline void FUN_00c03c20(uint32_t idx) { ((::CreatureBase*)this)->func3C20((int)idx); }                              // 0x00c03c20
    __forceinline int PlayAnimation(int id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    bool AnimationFinished(int handle);                           // 0x00c12400
    bool AnimationFinishedZero(int handle);                       // 0x00c123f0
    __forceinline void InterruptAnimation(int id, int a, int b) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }   // 0x00c12310
    __forceinline void* CreateBodyEffectByIndex(int idx, int a, int b) { return ((::CreatureBase_s00c1_4350*)this)->CreateBodyEffectByIndex(idx, a, b); }   // 0x00c14f70
    bool DetachBodyEffectById(int id, int a);                     // 0x00c15150
    bool FUN_00c0d560(void* target, float a, float b);            // 0x00c0d560
    bool MoveToPointAtSpeed(int mode, Vec3Pod* point, float a, float b); // 0x00c1c1d0
    bool FUN_00c0e0c0(int id);                                    // 0x00c0e0c0
    int  FUN_00c149c0(int id, void* target, int a, int b);        // 0x00c149c0
    __forceinline void* GetHerd() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }                                              // 0x00c04590
};
struct PlanetModelT {
    __forceinline Vec3Pod* DirectionToSurfacePosition(Vec3Pod* out, const Vec3Pod* in) { return PlanetDirectionToSurface(this, out, in); }  // 0x00b815a0
    Vec3Pod* FUN_00b81630(Vec3Pod* out, const Vec3Pod* in);                // 0x00b81630
};
extern const Vec3Pod kDefaultTarget;                                 // 0x0169f03c

__forceinline Vec3Pod* normalized_safe(Vec3Pod* out, const Vec3Pod* in) { return (Vec3Pod*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }
namespace nSPBehaviorTree {
 struct behavior_memory_block_s00d8_0a50 { uint32_t Data[32]; }; 
}
using nSPBehaviorTree::behavior_memory_block_s00d8_0a50;
#define VTFN(p, slot)  ((*(void***)(p))[slot])
typedef int  (__thiscall* TCI)(void*);
typedef unsigned char (__thiscall* TCU8)(void*);
typedef void (__thiscall* TCV)(void*);
struct MoveTarget_s00d8_1220 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDead();                                        // +0x2c
    char pad04[0x34 - 4];
    Loco_s00d8_0a50 mLoco;                                        // +0x34
    char pad38[0xa9 - 0x38];
    bool mbValid;                                                 // +0xa9
};
struct MoveMem
{
    int    state;                  // +0x00
    MoveTarget_s00d8_1220* target; // +0x04
    int    animHandle;             // +0x08
    int    animId;                 // +0x0c
    float  speed;                  // +0x10
};
struct AlertMem
{
    int    state;                  // +0x00
    int    effectIndex;            // +0x04
    int    pad08;                  // +0x08
    int    effectArg;              // +0x0c
    void*  effect;                 // +0x10 AutoRefCount payload
    int    pad14;                  // +0x14
    int    pad18;                  // +0x18
    uint8_t spawnEffect;           // +0x1c
    char   pad1d[3];
    float  timer;                  // +0x20
};
namespace nSPBehaviorTree
{
struct behavior_stimuli_s00d8_0a50
{
    __forceinline void GetAny() { StimuliAny(this); }                 // 0x00d997e0
};
}
typedef nSPBehaviorTree::behavior_stimuli_s00d8_0a50 Stimuli_s00d8_0a50;
struct StateObj
{
    int FUN_00ba3f90();            // 0x00ba3f90
};
struct EffectRef
{
    void* mpObject;
    void Assign(void* p);          // 0x00b5f950
};



static void* StimulusObject(void* stimuli)
{
    void* obj = *(void**)((char*)stimuli + 4);
    if (obj != 0)
        return ((void* (__thiscall*)(void*, int))VTFN(obj, 0x5c / 4))(obj, 0xce9f6639);
    return 0;
}
// ---- items of slice s00d80a50 end

// ---- items of slice s00d83230 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern unsigned char gAvatarIdleSuppressed;                  // 0x0169e381
const int kAvatarIdleGuid = 0x27844ad;
struct AnimProvider {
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
    virtual void QueryAnimation(int* pGuid, int unusedA, int* pDuration, int unusedB); // +0x58
};
struct ContextInfo {
    char mPad00[0x5c];
    int  mField5c;                                           // +0x5c

    Vector3* GetFallbackPoint();                             // 0x00c423c0
};
struct Spatial {
virtual void u00();
virtual void u01();
virtual void u02();
virtual void u03();
virtual void u04();
virtual void u05();
virtual void u06();
virtual void u07();
virtual void u08();
virtual void u09();
virtual void u10();
    virtual Vector3* GetPosition();                          // vtable +0x2c
virtual void u12();
virtual void u13();
virtual void u14();
virtual void u15();
virtual void u16();
virtual void u17();
virtual void u18();
virtual void u19();
virtual void u20();
virtual void u21();
virtual void u22();
virtual void u23();
virtual void u24();
virtual void u25();
virtual void u26();
virtual void u27();
virtual void u28();
virtual void u29();
virtual void u30();
virtual void u31();
virtual void u32();
virtual void u33();
virtual void u34();
virtual void u35();
virtual void u36();
virtual void u37();
virtual void u38();
virtual void u39();
virtual void u40();
virtual void u41();
virtual void u42();
virtual void u43();
virtual void u44();
virtual void u45();
virtual void u46();
virtual void u47();
virtual void u48();
virtual void u49();
virtual void u50();
virtual void u51();
virtual void u52();
virtual void u53();
virtual void u54();
virtual void u55();
virtual void u56();
virtual void u57();
virtual void u58();
virtual void u59();
virtual void u60();
virtual void u61();
    virtual bool CanStep();                                  // vtable +0xf8

    ContextInfo* GetContext();                               // 0x00c41ec0
    __forceinline Vector3* GetApproachPoint() { return (Vector3*)::GetApproachPoint((::cRoad*)this); }                             // 0x00c421f0
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                       // 0x00c42e20
};
__forceinline void* LocoContextOf(void* loco) { return ((Spatial*)loco)->GetContext(); }
struct CreatureTuning_s00d8_3230 {
    char mPad000[0x108];
    float mField108;                                         // +0x108

    __forceinline Vector3* GetPosition() { return (Vector3*)NounPositionOf(this); }   // 0x00c6acc0
};
struct PlayHandle {
    char  mPad000[8];
    float mSpeed;                                            // +0x08
    char  mPad00c[0x2c - 0x0c];
    int   mSoundId;                                          // +0x2c
};
struct Creature_s00d8_3230;
struct FindStuffState {
    char mPad000[0x1a4];
    Vector3 mDestination;                                    // +0x1a4

    bool IsFinished();                                       // 0x00a75010
    __forceinline Creature_s00d8_3230* CurrentId() { return (Creature_s00d8_3230*)((::EntryState*)this)->CurrentId(); }                                   // 0x00bc9b10
};
struct AgentManager {
    char mPad000[8];
    struct OrderQueue {
        char mPad[4];
        __forceinline PlayHandle* Play(int animId, int flags) { return (PlayHandle*)((::Stimuli*)this)->Find(animId, flags); }   // 0x00bc96a0
        __forceinline void PlayEx(int animId, int flags, float speed, int soundId) { ((::Stimuli*)this)->Add(animId, flags, speed, (::StimulusTarget*)soundId); } // 0x00bc97f0
        __forceinline void ClearAll(int reason, int flags) { ((::Stimuli*)this)->ClearAll(reason, flags); }                // 0x00bc98f0
    } mOrders;                                               // +0x08
    char mPad00c[0x600 - 0x0c];
    FindStuffState* mpFindStuff;                             // +0x600

    __forceinline bool IsSourceEmpty() { return ((::cAgentOrderManager*)this)->IsSourceEmpty() != 0; }                                    // 0x00bca2a0
    bool QueueOrder(Creature_s00d8_3230* pSelf, int* pState, int a);     // 0x00bcb510
};
struct Creature_s00d8_3230 {
    char mPad000[0xc0];
    Spatial mSpatial;                                        // +0x0c0
    char mPad0c4[0x137 - 0xc4];
    char mState137;                                          // +0x137
    char mPad138[0xb4c - 0x138];
    AgentManager* mpAgentManager;                            // +0x0b4c
    char mPadB50[0xb54 - 0xb50];
    AnimProvider* mpAnimProvider;                            // +0x0b54
    char mPadB58[0xb5e - 0xb58];
    char mFieldB5e;                                          // +0x0b5e
    char mPadB5f[0xe3c - 0xb5f];
    int  mFieldE3c;                                          // +0x0e3c

    __forceinline void UpdateLocomotion(int reason) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(reason); }   // 0x00c14750
    __forceinline bool CheckState() { return ((const ::SP::cSPCreatureBase*)this)->IsStealthed(); }                                       // 0x00c0c130
    bool IsAnimationFinished(int);                           // 0x00c123f0
    __forceinline bool HasAnimationEnded() { return ((::CCM_s00c0_ddb0*)this)->e420(); }                                // 0x00c0e420
    __forceinline int GetCurrentAnimationGUID() { return (int)((::CCM*)this)->e040(); }                          // 0x00c0e040
    __forceinline void PlayAnimation(int guid, int loop, int blend) { ((::CreatureBase*)this)->PlayAnimation(guid, loop, blend); }   // 0x00c12190

    void SetStealthed(int a, int b);                         // 0x00c1aed0
    CreatureTuning_s00d8_3230* Get();                                   // 0x00c04590
    __forceinline int SpeedClass() { return ((::cSPCreatureBase_s00c0_b750*)this)->FUN_00c0b750(); }                                       // 0x00c0b750
    bool AcceptTarget(int handle);                           // 0x00c0b7c0
    __forceinline void MoveToPointAtSpeed(int speedClass, const void* pPoint, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)speedClass, (::Vec3f*)pPoint, a, b); }   // 0x00c1c1d0
    __forceinline void InterruptAnimation(int animId, int a, int b) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(animId, a, b); }   // 0x00c12310
    __forceinline void PlayGesture(int animId, float a, float b) { ((::CreatureBase*)this)->PlayAnimationRange(animId, a, b); }   // 0x00c122c0
};
struct IdleTimer {
    float mElapsed;                                          // +0x00
    float mDuration;                                         // +0x04
};
struct LocoRef_s00d8_3230 {
    virtual void w00(); virtual void w01(); virtual void w02(); virtual void w03();
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w10();
    virtual Vector3* GetPosition();                          // vtable +0x2c
};
extern const float gkFoodSearchMinRadius;                    // 0x0147c034
extern const float gkFoodSearchDefaultRadius;                // 0x01582e8c
extern const float gkOne;                                    // 0x01485720
extern const float gkSearchTimeout;                          // 0x014853bc

struct PlanetModelResult {
    const void* GetPoint(Vector3* pOut, const Vector3* pDest);  // 0x00b81630
};




// behaviour node the search results hang off of
struct BehaviourNode {
    char mPad000[0x34];
    LocoRef_s00d8_3230 mSpatial34;                                      // +0x34
    char mPad038[0x120 - 0x38];
    LocoRef_s00d8_3230 mSpatial120;                                     // +0x120
    char mPad124[0x210 - 0x124];
    int* mpHandles;                                          // +0x210
    int* mpHandlesEnd;                                       // +0x214

    Vector3* GetPoint(Vector3* pOut, int n);                 // 0x00c91190
};

struct AltNode {
    virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03();
    virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
    virtual void a08(); virtual void a09(); virtual void a10();
    virtual bool IsBlocked();                                // vtable +0x2c
    char mPad004[0x34 - 0x04];
    LocoRef_s00d8_3230 mSpatial34;                                      // +0x34
};

// ---- items of slice s00d83230 end

// ---- items of slice s00d89430 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_169f03c;
extern float g_169f040;
extern float g_169f044;
extern float g_1470f1c;
struct cBehaviorTreeObj {
    __forceinline void ClearSelection() { ((::cVarListEditor*)this)->ClearSelection(); }
};
struct cSPCreatureBase_s00d8_9430 {
    char pad00[0xb4c];
    cBehaviorTreeObj* mpBehavior;       // +0xb4c

    void SetStealthed(bool a, bool b);  // 0x00c1aed0 (thiscall, ret 8)
    void Hover(bool b);                 // 0x00c13a30 (thiscall, ret 4)
};
namespace SP {
}
namespace SP {
typedef void* AnimHandle_T;             // nSPCreatureAnim::anim_handle_t*
}
namespace SP {
template <int N, class B> struct VPad_s00d8_9430 : VPad_s00d8_9430<N - 1, B> { virtual void vpad(VPad_s00d8_9430<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad_s00d8_9430<0, B> : B {};
}
namespace SP {
extern const float  g_1473c70_s00d8_9430;          // 0x01473c70  10.0
}
namespace SP {
extern const float  g_1486110_s00d8_9430;          // 0x01486110  20.0
}
namespace SP {
extern const float  g_1485378;          // 0x01485378  0.0
}
namespace SP {
extern const float  g_14853e0;          // 0x014853e0  4.0
}
namespace SP {
extern const float  g_13eb8c8;          // 0x013eb8c8  0.3
}
namespace SP {
extern const float  g_13eecd8;          // 0x013eecd8  20.0
}
namespace SP {
extern const double g_13f5650;          // 0x013f5650  4.0 (double)
}
namespace SP {
extern const double g_13f5628;          // 0x013f5628  3.0 (double)
}
namespace SP {
extern const double g_147c060;          // 0x0147c060  7.0 (double)
}
namespace SP {
const uint32_t      g_orderNodeType = 0x018eb45e;
}
namespace SP {
class cRandomLC_s00d8_9430 {
public:
    __forceinline double RandomDoubleUniform() { return ((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
}
namespace SP {
}
namespace SP {
struct RefA {
    virtual void AddRef();                                  // +0x00
    virtual void Release();                                 // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const cSPVector3* GetPosition();                      // +0x2c
};
}
namespace SP {
struct RefB : VPad_s00d8_9430<11, RefA> {
    virtual const cSPVector3* GetForward(cSPVector3* tmp);              // +0x5c
};
}
namespace SP {
struct cHeightSource {
    uint32_t pad00[4];                                      // +0x00..+0x0f
    float    mfOffset;                                      // +0x10
};
}
namespace SP {
struct RefC : VPad_s00d8_9430<2, RefB> {
    virtual cHeightSource* GetHeightSource();               // +0x68
};
}
namespace SP {
struct RefD : VPad_s00d8_9430<2, RefC> {
    virtual float GetHeight();                              // +0x74
};
}
namespace SP {
struct RefE : VPad_s00d8_9430<3, RefD> {
    virtual void Notify(int a, int b, int c);               // +0x84
};
}
namespace SP {
struct RefF : VPad_s00d8_9430<12, RefE> {
    virtual void* QueryInterface(uint32_t id);              // +0xb8
};
}
namespace SP {
struct RefObj : RefF {
    virtual void AddRefBundle();                            // +0xbc
    virtual void ReleaseBundle();                           // +0xc0
};
}
namespace SP {
template <class T> struct AutoRefCount_s00d8_9430 {
    T* mpObject;

    __forceinline void Assign(T* p) { ((::P_00c70110*)this)->assign((::O_00c70110*)p); }                                      // 0x00c70110 (ret 4)

    // Inlined by the original for the creature-typed holders.
    inline void Set(T* p)
    {
        T* old = mpObject;
        if (p != old) {
            if (p != 0)
                p->AddRef();
            mpObject = p;
            if (old != 0)
                old->Release();
        }
    }
};
}
namespace SP {
struct nSPBehaviorTree_s00d8_9430;
}
namespace SP {
class cCreatureAux;
}
namespace SP {
class cForageRadiusSource;
}
namespace SP {
struct LocoRequest {
    void*    mpData;                                        // +0x00  owned heap buffer
    void*    mpEnd;                                         // +0x04
    void*    mpCap;                                         // +0x08
    uint32_t m0c;                                           // +0x0c
    uint32_t m10;                                           // +0x10
    cSPVector3     mDirection;                                    // +0x14
    float    mf20;                                          // +0x20
    uint32_t m24;                                           // +0x24
    uint32_t m28, m2c, m30, m34, m38, m3c, m40, m44, m48;   // +0x28..+0x4b
    uint8_t  mb4c;                                          // +0x4c
    uint8_t  m4d, m4e, m4f;                                 // +0x4d..+0x4f
    float    mf50;                                          // +0x50
    float    mf54;                                          // +0x54
    float    mf58;                                          // +0x58
    uint32_t m5c;                                           // +0x5c
    float    mf60;                                          // +0x60
    float    mf64;                                          // +0x64
    float    mf68;                                          // +0x68
    float    mf6c;                                          // +0x6c
    uint32_t m70;                                           // +0x70
};
}
namespace SP {
struct Loco_s00d8_9430 : VPad_s00d8_9430<6, RefObj> {
    virtual void NavRequest(LocoRequest* request);           // +0xdc
};
}
namespace SP {
class cCreatureSettings_s00d8_9430 {
public:
    uint32_t pad00[0x590 / 4];                              // +0x000
    float    mf590;                                         // +0x590  (== 0.0 -> "not eaten")
};
}
namespace SP {
class cSPCreatureBase_s00d8_9430 : public RefObj {
public:
    uint32_t pad04[(0xc0 - 4) / 4];                         // +0x004..+0x0bf
    Loco_s00d8_9430     mLoco;                                         // +0x0c0  locomotion sub-object (4-byte view)
    uint8_t  padC4[0xb20 - 0xc4];                           // +0x0c4..+0xb1f
    cCreatureSettings_s00d8_9430* mpSettings;                          // +0xb20
    uint32_t padB24[(0xb4c - 0xb24) / 4];                   // +0xb24..+0xb4b
    nSPBehaviorTree_s00d8_9430* mpBehavior;                            // +0xb4c
    uint32_t padB50[2];                                     // +0xb50..+0xb57
    uint8_t  mbB58;                                         // +0xb58  bit 3 = item in hand
    uint8_t  padB59[0xe40 - 0xb59];                         // +0xb59..+0xe3f
    uint32_t* mpE40;                                        // +0xe40  36-byte-stride table

    char  FUN_00c0e070(AnimHandle_T handle);                // 0x00c0e070
    void  Hover(int b);                                     // 0x00c13a30
    __forceinline void* PlayAnimation(uint32_t id, int a, int b) { return (void*)((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    __forceinline void MoveToPointAtSpeed(int mode, const cSPVector3* pos, float speed, float arg) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)pos, speed, arg); }   // 0x00c1c1d0
    void  MoveToPointAndFacingAtSpeed(int mode, const cSPVector3* pos, const cSPVector3* facing,
                                      float speed, float arg);                  // 0x00c1c5c0
    RefObj* GetAt(uint32_t idx);                            // 0x00c0f8a0
    __forceinline uint32_t FindFirstValid() { return ((::Simulator_cCreatureBase*)this)->FindFirstValid(); }                              // 0x00c0f780
    __forceinline int CountValid() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }                                     // 0x00c0f570
    __forceinline cCreatureAux* GetAuxObject() { return (cCreatureAux*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                           // 0x00c04590
    __forceinline cForageRadiusSource* GetForageRadiusSource() { return (cForageRadiusSource*)((const ::SP::cSPCreatureBase*)this)->GetArchetype(); }           // 0x00c0c1a0
};
}
namespace SP {
class cNearNoun_s00d8_9430 {
public:
    uint32_t pad00[0x34 / 4];                               // +0x00..+0x33
    RefObj   mSpatial;                                      // +0x34
};
}
namespace SP {
class cCreatureAux {
public:
    uint32_t    pad00[0x15c / 4];                           // +0x000..+0x15b
    ::SP::cHerd::eCreaturePersonality mCreaturePersonality;    // +0x15c
    cNearNoun_s00d8_9430*  mpNoun;                                     // +0x160

    __forceinline const cSPVector3* GetNounPosition() { return (const cSPVector3*)NounPositionOf(this); }                          // 0x00c6acc0
};
}
namespace SP {
class BehaviorStimuli_s00d8_9430 : public ::Stimuli {
public:
    __forceinline void SetStimulus(uint32_t a, uint32_t b, float f, void* d) { Add(a, b, f, (::StimulusTarget*)d); }   // 0x00bc97f0 (ret 0x10)
};
}
namespace SP {
struct nSPBehaviorTree_s00d8_9430 {
    uint32_t        pad00[2];                               // +0x00..+0x07
    BehaviorStimuli_s00d8_9430 mStimuli;                               // +0x08

    __forceinline void Attach(void* node, cSPCreatureBase_s00d8_9430* c, void* block, void* fn) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)node, (int)c, (int)block, (void*)fn); }  // 0x00bcb480
    bool IsSourceAtEnd();                                   // 0x00bca280
};
}
namespace SP {
class cAnimNode_s00d8_9430 {
public:
    uint32_t pad00[3];                                      // +0x00
    union { int mKind; float mf0c; };                       // +0x0c
    union { float mf10; int mi10; };                        // +0x10  (item value / target index)
};
}
namespace SP {
class cOrderNodeDesc {
public:
    uint8_t pad00[0x1a4];                                   // +0x000
    cSPVector3    mSpawnPos;                                      // +0x1a4
};
}
namespace SP {
class cAgentOrderManager_s00d8_9430 {
public:
    __forceinline cOrderNodeDesc* FindNode(uint32_t id, void* fn, cSPCreatureBase_s00d8_9430* c) { return (cOrderNodeDesc*)((::cAgentOrderManager*)this)->FindNode((int)id, (bool (*)(void*, void*))fn, (void*)c); }         // 0x00bca620
    cOrderNodeDesc* CreateNode(uint32_t id, int count, uint32_t typeToken,
                               const char* name);                                 // 0x00bcb0b0
};
}
namespace SP {
__forceinline cAgentOrderManager_s00d8_9430* GetOrderManager() { return (cAgentOrderManager_s00d8_9430*)::GetOrderManager(); }                      // 0x00bc9b00
}
namespace SP {
struct FindStuffBlock {                                     // SP::FIND_STUFF_memory_block
    int   mState;                                           // +0x00
    float mTimer;                                           // +0x04
    float mStopDistance;                                    // +0x08
};
}
namespace SP {
struct DecorateNestBlock {                                  // SP::DECORATE_NEST_memory_block
    uint32_t mState;                                        // +0x00
    bool     mbDroppedItem;                                 // +0x04
    cSPVector3     mDesiredPos;                                   // +0x08
    AutoRefCount_s00d8_9430<RefObj> mpObject;                          // +0x14
    uint8_t  mbUseMouthAnim;                                // +0x18
};
}
namespace SP {
struct HitSelfWithItemBlock {                    // SP::HIT_SELF_WITH_ITEM_memory_block
    uint32_t mState;                                        // +0x00
    AutoRefCount_s00d8_9430<RefObj> mpObject;                          // +0x04
};
}
namespace SP {
struct DropItemsBlock {                                     // SP::DROP_ITEMS_memory_block
    uint32_t mState;                                        // +0x00
    bool     mbDroppedItems;                                // +0x04
    AutoRefCount_s00d8_9430<RefObj> mpObject;                          // +0x08
};
}
namespace SP {
struct OfferItemBlock {
    uint32_t mState;                                        // +0x00
    float    mOverallOfferTime;                             // +0x04
    float    mHeldOutItemTime;                              // +0x08
    cSPVector3     mDesiredPos;                                   // +0x0c
    AutoRefCount_s00d8_9430<cSPCreatureBase_s00d8_9430> mpRecipient;              // +0x18
    AutoRefCount_s00d8_9430<RefObj> mpObject;                          // +0x1c
    bool     mbUseMouth;                                    // +0x20
    int      mTargetIndex;                                  // +0x24
    AnimHandle_T mAnimHandle;                               // +0x28
};
}
namespace SP {
struct ReceiveItemBlock {
    uint32_t mState;                                        // +0x00
    float    mOverallReceiveTime;                           // +0x04
    float    mHeldOutItemTime;                              // +0x08
    cSPVector3     mDesiredPos;                                   // +0x0c
    AutoRefCount_s00d8_9430<cSPCreatureBase_s00d8_9430> mpGiver;                  // +0x18
    AutoRefCount_s00d8_9430<RefObj> mpObject;                          // +0x1c
    bool     mbUseMouth;                                    // +0x20
    int      mTargetIndex;                                  // +0x24
    AnimHandle_T mAnimHandle;                               // +0x28
};
}
namespace SP {

}
namespace SP {

}
namespace SP {

}
namespace SP {
class cForageRadiusSource {
public:
    uint8_t pad00[0x394];                                   // +0x000
    float   mf394;                                          // +0x394  lower bound
    float   mf398;                                          // +0x398  upper bound
};
}
namespace SP {

}
namespace SP {
__forceinline cSPVector3* normalized_safe(cSPVector3* out, const cSPVector3* in) { return (cSPVector3*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }
}
namespace SP {
__forceinline void* FUN_00bd8440(void* holder) { return ::FUN_00bd8440(*(::VObj* const*)holder); }                         // 0x00bd8440  Query(0x137e8e0)
}
namespace SP {
class cCreatureRefTarget {
public:
    uint8_t          pad00[0xaf0];                          // +0x000
    nSPBehaviorTree_s00d8_9430* mpBehavior;                            // +0xaf0
};
}
namespace SP {
}
namespace SP {

}
namespace SP {
inline void FreeOwnedBuffer_s00d8_9430(void* p)
{
    if (p != 0 && ((int*)p)[-1] != 0)
        operator delete[](p);
}
}
// ---- items of slice s00d89430 end

// ---- items of slice s00d8b220 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_0169f03c;      // creature colour, red
extern "C" float DAT_0169f040;      // creature colour, green
extern "C" float DAT_0169f044;      // creature colour, blue
extern "C" float DAT_013ec4b4;      // 0.9f
extern "C" float DAT_0147c030;      // FLT_MAX
extern "C" float DAT_0169f0f0;      // reloaded tummy values
extern "C" float DAT_0169f0f4 = 0.0f;
extern "C" float DAT_0169f0f8 = 0.0f;
extern "C" float DAT_0169f0fc = 0.0f;
typedef unsigned short u16;
typedef signed   int   i32;
#define VFUNC(obj, off) ((*(void***)(obj))[(off) / 4])
extern "C" u32   DAT_0158446c;      // time stamp copied into creature +0x1670
struct cBehaviorStimuli_s00d8_b220 {                     // nSPBehaviorTree + 0x08
    __forceinline void Notify(i32 kind, i32 value, float priority, void* source) { ((::Stimuli*)this)->Add(kind, value, priority, (::StimulusTarget*)source); }   // 0x00bc97f0
    i32  Play(i32 anim, i32 flags);                                   // 0x00bc96a0
    __forceinline void GetAny() { StimuliAny(this); }                                                    // 0x00d997e0
};
struct nSPBehaviorTree_s00d8_b220 {
    u8                 mPad00[8];
    cBehaviorStimuli_s00d8_b220   mStimuli;              // +0x08
};
struct cSettingsFlags {
    u8  mPad00[0x6c];
    u32 mBits0   : 3;                         // +0x6c
    u32 mbFlag3  : 1;                         // +0x6c bit 3
    u32 mRest    : 28;
};

struct Variant_s00d8_b220 {
    const float* mpData;                      // +0x00
    u32    mPad04[3];
    u8     mFlags10;                          // +0x10
    u8     mPad11;
    u16    mType12;                           // +0x12

    const float* GetFloat() const
    {
        if (mType12 == 0x0d || mType12 == 0x10) {
            if ((mFlags10 & 0x30) != 0)
                return mpData;
            return (const float*)(mType12 != 0 ? (const void*)this : 0);
        }
        return &gDefaultFloatValue;
    }
};
struct cModifiers {
    void Release() { ((void(__thiscall*)(void*))VFUNC(this, 0x04))(this); }
    bool GetProperty(u32 hash, const Variant_s00d8_b220** ppOut)
    {
        return ((bool(__thiscall*)(void*, u32, const Variant_s00d8_b220**))VFUNC(this, 0x24))(this, hash, ppOut);
    }
};
struct cModifiersPtr {                                   // EA::COM::AutoRefCount<SP::cModifiers>
    cModifiers* mpObject;
    cModifiersPtr() : mpObject(0) {}
    ~cModifiersPtr() { if (mpObject != 0) mpObject->Release(); }
    operator cModifiers*() const { return mpObject; }
};
struct cCreatureModeStrategy_s00d8_b220 {                // singleton @ 0x0169e294
    u8             mPad00[0xb4];
    cModifiersPtr  mpModifiers;               // +0xb4
};
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
struct cGameNounManager_s00d8_b220 {                     // SP::NounManager() 0x00b3d300
    __forceinline void* GetAvatar() { return (void*)((::SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
};

struct HitHelper {                            // singleton @ 0x0168ab6c
    void Process(const float* pPosition, float fRadius, void* pInfo, u32 nHash);   // 0x00bc8080
};
HitHelper* HitHelperInstance();               // 0x00bc8000
struct cNearbyComponent {
    void* QueryInterface(u32 iid) { return ((void*(__thiscall*)(void*, u32))VFUNC(this, 0x0c))(this, iid); }
    i32   GetTypeID()             { return ((i32(__thiscall*)(void*))VFUNC(this, 0x20))(this); }
    bool  IsAvailable()           { return ((bool(__thiscall*)(void*))VFUNC(this, 0x2c))(this); }
    i32   GetPoliticalID()        { return ((i32(__thiscall*)(void*))VFUNC(this, 0x4c))(this); }
};
struct cNearbyEntry {                         // element of creature +0x1124
    float  mfDistance00;                      // +0x00
    u32    mPad04;
    void*  mpCreature08;                      // +0x08
    float  mfPriority0c;                      // +0x0c
    u32    mPad10[4];
    cNearbyComponent* mpComp20;               // +0x20
    cNearbyComponent* mpComp24;               // +0x24
};
#define PRIORITY(pEntry) ((pEntry)->mfPriority0c)
struct cBehaviorAnchor { u32 mUnused; };
struct cNounBehaviorAnchor {
    u8 mPad[0x588];
    cBehaviorAnchor mAnchor;                  // +0x588
};
struct cComponentBehaviorAnchor {
    u8 mPad[0x120];
    cBehaviorAnchor mAnchor;                  // +0x120
};
struct cNeighbourFilter {
    bool IsValidEntry(void* entry);           // 0x00c02600
};
struct cNearbyIterator {                      // 0x0c bytes (0x00b3d850)
    cNearbyEntry**  mpCur;                    // +0x00
    cNearbyEntry**  mpEnd;                    // +0x04
    cNeighbourFilter mFilter;                 // +0x08
    void Next();                              // 0x00b3d850
    void Advance()
    {
        do {
            ++mpCur;
            if (mpCur == mpEnd)
                return;
        } while (!mFilter.IsValidEntry(*mpCur));
    }
};
struct cNounFilter {
    bool IsValidEntry(void* entry);           // 0x00c03520
};
struct cNounIterator {                        // 0x0c bytes (0x00b3d870)
    void**   mpCur;                           // +0x00
    void**   mpEnd;                           // +0x04
    cNounFilter mFilter;                      // +0x08
    void Next();                              // 0x00b3d870
    void Advance()
    {
        do {
            ++mpCur;
            if (mpCur == mpEnd)
                return;
        } while (!mFilter.IsValidEntry(*mpCur));
    }
};
struct cCombatantBlock {
    __forceinline i32 GetDamageState() { return ((::SP::cCombatant*)this)->GetDamageState(); }
};
struct cLocomotive {                          // embedded at creature +0xc0
    void*  m_vftable;                         // +0x000
    u8     mPad004[0x40 - 0x004];             // +0x004

    __forceinline float GetExtra() { return ((::cLocomotive_s0104_c040*)this)->GetExtra(); }                         // 0x0104c040 (reads +0x26c)
    float GetRadius() { return ((float(__thiscall*)(void*))VFUNC(this, 0x74))(this); }
    const float* GetPosition() { return ((const float*(__thiscall*)(void*))VFUNC(this, 0x2c))(this); }
    void IssueRequest(void* request) { ((void(__thiscall*)(void*, void*))VFUNC(this, 0xdc))(this, request); }
};
struct cCreatureBase_s00d8_b220 {
    void*  m_vftable;                         // +0x000
    u8     mPad004[0xc0 - 0x004];
    cLocomotive mLoco;                        // +0x0c0
    u8     mPad100[0x110 - 0x100];
    u32    mFlags110;                         // +0x110
    u8     mPad114[0x137 - 0x114];
    u8     mb137;                             // +0x137
    u8     mPad138[0x5a8 - 0x138];
    cCombatantBlock mCombatant;               // +0x5a8
    u8     mPad5ac[0xb20 - 0x5ac];
    void*  mpSpecies;                         // +0xb20
    u8     mPadB24[0xb4c - 0xb24];
    nSPBehaviorTree_s00d8_b220* mpBehaviorTree;          // +0xb4c
    u8     mPadB50[0xb58 - 0xb50];
    u32    mBitsB58  : 9;                     // +0xb58
    u32    mbFlagB59 : 1;                     // +0xb58 bit 9
    u32    mRestB58  : 22;
    u8     mPadB5c[0xb5e - 0xb5c];
    u8     mbDeadB5E;                         // +0xb5e
    u8     mPadB5f[0x101c - 0xb5f];
    i32    m101c;                             // +0x101c
    u8     mPad1020[0x1124 - 0x1020];
    cNearbyEntry** mpNearbyBegin;             // +0x1124
    cNearbyEntry** mpNearbyEnd;               // +0x1128
    u8     mPad112c[0x140c - 0x112c];
    void** mpIterBegin140c;                   // +0x140c
    void** mpIterEnd1410;                     // +0x1410
    u8     mPad1414[0x1670 - 0x1414];
    u32    m1670;                             // +0x1670

    i32  GetPoliticalID() { return ((i32(__thiscall*)(void*))VFUNC(this, 0x4c))(this); }
    __forceinline void* GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }              // 0x00c0ee70
    __forceinline i32 PlayAnimation(u32 id, i32 a, i32 b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    void SetStealthed(bool a, bool b);        // 0x00c1aed0
    __forceinline i32 InterruptAnimation(i32 id, i32 a, i32 b) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, b); }   // 0x00c12310
    bool AnimationFinished(i32 id);           // 0x00c123f0
    bool AnimationFinishedA(i32 id);          // 0x00c12400
    __forceinline bool CanReach(cCreatureBase_s00d8_b220* other) { return ((::Simulator::cCreatureBase*)this)->CheckTargetD(other); }      // 0x00c0b8a0
};
struct cLocoRequest {
    void* mpBegin;                            // +0x00
    void* mpEnd;                              // +0x04
    void* mpCapacity;                         // +0x08
    u32   mPad0c;                             // +0x0c
    u32   mPad10;                             // +0x10
    float mfColorR;                           // +0x14
    float mfColorG;                           // +0x18
    float mfColorB;                           // +0x1c
    float mfOne;                              // +0x20
    u32   mZero24;                            // +0x24
    u32   mPad28[9];                          // +0x28 .. +0x4b
    u8    mbFlag4c;                           // +0x4c
    u8    mPad4d[3];
    float mfZero50;                           // +0x50
    float mfZero54;                           // +0x54
    float mfZero58;                           // +0x58
    u32   mZero5c;                            // +0x5c
    float mfTime60;                           // +0x60
    float mfRate64;                           // +0x64
    float mfLimit68;                          // +0x68
    float mfZero6c;                           // +0x6c
    u32   mZero70;                            // +0x70

    cLocoRequest* Init();                     // 0x00ac9850 (constructor)
};
struct cChargeState {
    i32 mCurrentAnim;                         // +0x00
    i32 mAnimA;                               // +0x04
    i32 mAnimB;                               // +0x08
    i32 mAnimC;                               // +0x0c
    u8  mbInterrupted;                        // +0x10
    u8  mPad11[3];
    i32 mStage;                               // +0x14
};
struct cQueryInfo {
    cNearbyEntry** mpBegin;                   // +0x00
    cNearbyEntry** mpEnd;                     // +0x04
    cNearbyEntry** mpCapacity;                // +0x08
    u32   mPad0c;                             // +0x0c
    u32   mPad10;                             // +0x10
    u32   mZero14;                            // +0x14
};
static void SpReleaseVectorBuffer(void* pBuffer)
{
    if (pBuffer != 0 && ((i32*)pBuffer)[-1] != 0)
        operator delete[](pBuffer);
}
// A request with the default fields; its buffer is released when it goes out of scope.
struct cDefaultLocoRequest : cLocoRequest {
    cDefaultLocoRequest()
    {
        mpBegin    = 0;
        mpEnd      = 0;
        mpCapacity = 0;
        mfColorR   = DAT_0169f03c;
        mfColorG   = DAT_0169f040;
        mfColorB   = DAT_0169f044;
        mfOne      = 1.0f;
        mZero24    = 0;
        mbFlag4c   = 0;
        mfZero50   = 0.0f;
        mfZero54   = 0.0f;
        mfZero58   = 0.0f;
        mZero5c    = 0;
        mfTime60   = 2.0f;
        mfRate64   = 0.9f;
        mfLimit68  = 3.402823466e+38f;
        mfZero6c   = 0.0f;
        mZero70    = 0;
    }
    ~cDefaultLocoRequest() { SpReleaseVectorBuffer(mpBegin); }
};
// The locomotive part as far as its request slot goes.
struct cLocoRequestTarget {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4(), vb8(), vbc(), vc0(), vc4(), vc8(), vcc(), vd0(), vd4(), vd8();
    virtual void IssueRequest(const cLocoRequest& request);   // +0xdc
};
static __forceinline float GetPropFloat(cModifiers* pModifiers, u32 hash, const float& dflt)
{
    const Variant_s00d8_b220* pVariant;
    if (pModifiers != 0 && pModifiers->GetProperty(hash, &pVariant))
        return *pVariant->GetFloat();
    return dflt;
}
static __forceinline cLocoRequest* InitLocoRequest(cLocoRequest* pRequest)
{
    return pRequest->Init();
}
// ---- items of slice s00d8b220 end

// ---- items of slice s00d8bd30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kAvatarRange;                      // 01582e0c  (50.0)
extern const float kHeightScale;                      // 01447a20  (1.75)
struct Matrix3 { float m[9]; };                       // POD
struct Matrix3c {                                     // copy through movss
    float m[9];
    Matrix3c() {}
    Matrix3c(const Matrix3c& o) {
        m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2];
        m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5];
        m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8];
    }
};
struct BBox { float minx, miny, minz, maxx, maxy, maxz; };
extern const Matrix3c kMatrix3Identity;               // 0169f08c
struct cSPTransform_s00d8_bd30 {                                 // 0x38 bytes
    uint16_t mFlags;                                  // +0x00
    uint16_t mModificationCount;                      // +0x02
    Vec3Pod mTranslation;                             // +0x04
    float mScale;                                     // +0x10
    Matrix3 mRotation;                                // +0x14
};
#define VPAD(n) virtual void vpad##n()
struct cLocomotive_s00d8_bd30 {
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
    virtual Vec3Pod* GetPosition();                   // +0x2c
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
    virtual bool IsMovingFast();                      // +0x58
VPAD(23);
VPAD(24);
VPAD(25);
    virtual BBox* GetBounds();                        // +0x68
};
struct cTarget {
    uint32_t pad00[0x84 / 4];
    uint32_t mFlags84;                                // +0x84
    uint32_t pad88[(0x108 - 0x88) / 4];
    void* mpHolder;                                   // +0x108
    uint32_t pad10c[(0x16c - 0x10c) / 4];
    int mKind;                                        // +0x16c
};
struct cSpatial34 {                                   // sub-object at +0x34 of a fruit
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
    virtual Vec3Pod* GetPosition();                   // +0x2c
};
struct cFruitObj {                                    // record of the first list (rec->mpObj)
    uint32_t pad00[0x34 / 4];
    cSpatial34 mSpatial;                              // +0x34
    uint32_t pad38[(0x108 - 0x38) / 4];
    void* mpHolder;                                   // +0x108
};
struct cFruitRec1 { uint32_t pad00; uint8_t mEnabled; uint8_t pad05[3]; cFruitObj* mpObj; };   // +0x04 / +0x08
struct cHeld {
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
VPAD(28);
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
VPAD(42);
VPAD(43);
VPAD(44);
VPAD(45);
    virtual cTarget* CastTarget(uint32_t id);         // +0xb8
};
struct cGridCell {                                    // returned by cGrid::GetCell(x, y, z) (FUN_00b04c20)
    uint32_t pad00[0x48 / 4];
    uint32_t mMaskLo;                                 // +0x48
    uint32_t mMaskHi;                                 // +0x4c
};
struct cGrid { cGridCell* GetCell(uint32_t x, uint32_t y, uint32_t z); };      // 00b04c20 (ret 0xc; float bits passed as dwords)
struct cFruitObj2 {                                   // record of the second list (rec->mpObj)
    uint32_t pad00[0x4c / 4];
    Vec3Pod mPos;                                     // +0x4c
    uint32_t pad58[(0xa0 - 0x58) / 4];
    void* mpHolder;                                   // +0xa0
    uint32_t GetSlotCount();                          // 00b05980 (unsigned; 0 = none)
    uint32_t GetPointCount();                         // 00b058f0
    Vec3Pod* GetPoint(Vec3Pod* out, uint32_t i);      // 00b05a00 (ret 8)
};
struct cFruitRec2 { uint32_t pad00; uint8_t mEnabled; uint8_t pad05[3]; uint32_t pad08; cFruitObj2* mpObj; };   // +0x04 / +0x0c
struct cPlanetModel_s00d8_bd30 {
    __forceinline Vec3Pod* DirectionToSurfacePosition(Vec3Pod* out, const Vec3Pod* dir) { return PlanetDirectionToSurface(this, out, dir); }   // 00b815a0 (ret 8) 0x00b815a0
    __forceinline Quaternion* BuildSurfaceOrientation(Quaternion* out, const Vec3Pod* pos) { return ((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((::rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::Vec3*)pos); }            // 00b7f190 (ret 8)
};
struct cStim { uint32_t pad00[3]; int mIndex; };      // +0x0c
struct cStimSet {                                     // behavior stimuli at creature+0xb4c -> +8
    __forceinline void* PlayIdleAnimation(uint32_t a, uint32_t b) { return ((::Stimuli*)this)->Find(a, b); }                  // 00bc96a0 (ret 8)
    __forceinline cStim* Play(int type, int a, float prio, void* target) { return (cStim*)((::Stimuli*)this)->Add(type, a, prio, (::StimulusTarget*)target); }   // 00bc97f0 (ret 0x10)
};
struct cBodyStatus { uint32_t pad[0x590 / 4]; float mValue; };         // +0x590
struct cNounManager;
struct cAvatar { uint32_t pad[0xc0 / 4]; cLocomotive_s00d8_bd30 mLoco; };         // +0xc0
struct cGameNounManager_s00d8_bd30 { __forceinline cAvatar* GetAvatar() { return (cAvatar*)((::SP::cGameNounManager*)this)->GetAvatar(); } };   // 00b1fdb0
struct cPred { bool Test(cFruitRec1* r); };                           // 00c034d0 (thiscall functor, ret 4)
struct FilterIter {
    cFruitRec1** cur;
    cFruitRec1** end;
    cPred pred;
    void SkipToValid() { while (cur != end && !pred.Test(*cur)) ++cur; }
};
struct cCreature_s00d8_bd30 {
    uint32_t pad00[0xc0 / 4];
    cLocomotive_s00d8_bd30 mLoco;                                // +0xc0 (polymorphic base subobject: pad covers vptr slot)
    uint32_t pad_c4[(0xb20 - 0xc4) / 4];
    cBodyStatus* mpStatus;                            // +0xb20
    uint32_t padb24[(0xb34 - 0xb24) / 4];
    int mMode;                                        // +0xb34
    uint32_t padb38[(0xb4c - 0xb38) / 4];
    void* mpBehavior;                                 // +0xb4c
    uint32_t padb50[(0xb58 - 0xb50) / 4];
    uint32_t mFlagsB58;                               // +0xb58
    uint32_t padb5c[(0xe40 - 0xb5c) / 4];
    uint32_t pade40[(0xf90 - 0xe40) / 4];
    uint8_t mbF90;                                    // +0xf90
    uint8_t padf91[3];
    uint32_t padf94[(0x108c - 0xf94) / 4];
    cFruitRec2** mpRecs2Begin;                        // +0x108c
    cFruitRec2** mpRecs2End;                          // +0x1090
    uint32_t pad1094[(0x133c - 0x1094) / 4];
    cFruitRec1** mpRecs1Begin;                        // +0x133c
    cFruitRec1** mpRecs1End;                          // +0x1340

    uint32_t GetHeldCount();                          // 00c0f4f0
    cHeld* GetHeld(uint32_t i);                       // 00c0f8a0 (ret 4)
    void MoveHeldToFront(uint32_t i, int b);          // 00c13db0 (ret 8)
    bool IsBusyMode();                                // 00c0b770 (mode == 1)
    bool CanReachPointWithBodyPart(cSPTransform_s00d8_bd30* t, const Vec3Pod* pt, int part, int a, int b, int c, float tol);   // 00c175d0 (ret 0x1c)
};

__forceinline cPlanetModel_s00d8_bd30* PlanetModel_s00d8_bd30() { return (cPlanetModel_s00d8_bd30*)::SP::PlanetModel(); }   // 00b3d350
__forceinline Matrix3* Matrix3FromQuaternion(Matrix3* out, const Quaternion* q) { return (Matrix3*)::SP::Matrix3FromQuaternion((::rw::math::fpu::Matrix33Template<float, 0>*)out, *(const ::rw::math::fpu::QuaternionTemplate<float, 0>*)q); }
namespace nSPCreatureAnim { struct creature_static_data_s009b2340; }
namespace SP { void* FruitManager(); }                                 // 00b3d440
static inline cStimSet* Stim(cCreature_s00d8_bd30* c) { return (cStimSet*)((char*)c->mpBehavior + 8); }
struct cAICreature;
struct cStimuli_s00d8_bd30 {                                     // nSPBehaviorTree::behavior_stimuli
    void* mpField0;                                   // +0x00
    __forceinline void GetAny() { StimuliAny(this); }                                    // 00d997e0 (thiscall)
    struct cCombatant_s00d8_bd30* mpField4;           // +0x04 (the entity's cCombatant, +0x5a8)
    void* mpField8;                                   // +0x08
};
struct cNeighbourEntry_s00d8_bd30 {                              // entry of the creature+0x1124 list
    float mValue;                                     // +0x00
    uint8_t mEnabled;                                 // +0x04
    uint8_t pad05[3];
    cAICreature* mpObj;                               // +0x08
};
struct cNeighbourEntry2 {                             // entry of the creature+0x140c list
    uint32_t pad00[4];
    cAICreature* mpObj;                               // +0x10
};
struct cEntryPred {                                   // stateless filter predicate (+0x1124 list)
    bool Test(cNeighbourEntry_s00d8_bd30* e);                    // 00c02600 (thiscall, ret 4)
};
struct cEntryPred2 {                                  // stateless filter predicate (+0x140c list)
    bool Test(cNeighbourEntry2* e);                   // 00c03520 (thiscall, ret 4)
};
struct cEntryIter {                                   // filtered iterator over the +0x1124 list
    cNeighbourEntry_s00d8_bd30** mpCur;                          // +0x00
    cNeighbourEntry_s00d8_bd30** mpEnd;                          // +0x04
    cEntryPred mPred;                                 // +0x08
    void SkipToValid();                               // 00b3d850 (thiscall)
};
struct cEntryIter2 {                                  // filtered iterator over the +0x140c list
    cNeighbourEntry2** mpCur;                         // +0x00
    cNeighbourEntry2** mpEnd;                         // +0x04
    cEntryPred2 mPred;                                // +0x08
    void SkipToValid();                               // 00b3d870 (thiscall)
};
struct cAICreatureBase_s00d8_bd30 {                   // primary bases, +0x000..+0x5a7
VPAD(0);
VPAD(1);
VPAD(2);
VPAD(3);
VPAD(4);
VPAD(5);
VPAD(6);
VPAD(7);
    virtual uint32_t GetClassId();                    // slot 8 / vtable +0x20
    VPAD(9);
    uint32_t pad04[(0xc0 - 0x04) / 4];                // +0x04 (object holds only the vptr)
    cLocomotive_s00d8_bd30 mLoco;                                // +0xc0
    uint32_t pad_c4[(0x5a8 - 0xc4) / 4];
};
struct cAICreature : cAICreatureBase_s00d8_bd30, cCombatant_s00d8_bd30 {   // creature as seen by the behaviour-tree deciders
    uint32_t pad5ac[(0xb20 - 0x5ac) / 4];
    void* mpB20;                                      // +0xb20
    uint32_t padB24[(0xb4c - 0xb24) / 4];
    void* mpBehavior;                                 // +0xb4c
    uint32_t padB50[(0xb58 - 0xb50) / 4];
    uint32_t mFlagsB58;                               // +0xb58 (bit 8 = busy)
    uint8_t padB5c[0xb5e - 0xb5c];
    uint8_t mbB5e;                                    // +0xb5e
    uint8_t padB5f[0x1124 - 0xb5f];
    cNeighbourEntry_s00d8_bd30** mpEntries1Begin;                // +0x1124
    cNeighbourEntry_s00d8_bd30** mpEntries1End;                  // +0x1128
    uint8_t pad112c[0x140c - 0x112c];
    cNeighbourEntry2** mpEntries2Begin;               // +0x140c
    cNeighbourEntry2** mpEntries2End;                 // +0x1410

    __forceinline cAICreature* GetTargetAsCreature() { return (cAICreature*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }               // 00c0ee70 (thiscall)
    bool CanAttack(cAICreature* t, int a);            // 00c0e8d0 (thiscall, ret 8)
    __forceinline bool FUN_00c02eb0(cAICreature* t) { return ((::CreatureBase*)this)->FUN_00c02eb0((::CreatureBase*)t); }                // 00c02eb0 (thiscall, ret 4)
    __forceinline bool FUN_00c0b7c0(cAICreature* t) { return ((::Simulator::cCreatureBase*)this)->CheckTargetA(t); }                // 00c0b7c0 (thiscall, ret 4)
    __forceinline bool FUN_00c0b770() { return ((const ::SP::cSPCreatureBase*)this)->IsAdult(); }                              // 00c0b770 (thiscall)
    __forceinline bool FUN_00c0b8a0(cAICreature* t) { return ((::Simulator::cCreatureBase*)this)->CheckTargetD(t); }                // 00c0b8a0 (thiscall, ret 4)
    __forceinline bool FUN_00c0b780() { return ::FUN_00c0b780(this); }                              // 00c0b780 (thiscall)
    __forceinline bool FUN_00c0b860(cAICreature* t) { return ((::Simulator::cCreatureBase*)this)->CheckTargetC(t); }                // 00c0b860 (thiscall, ret 4)
    __forceinline bool Flag388() { return ((::C_s00c0_bd70*)this)->Flag388(); }                                   // 00c0c0e0 (thiscall)
};
bool __cdecl FUN_00d7e090(Vec3Pod* pos);               // 00d7e090
static __forceinline float Answer(cStimuli_s00d8_bd30* stim, uint8_t* out, cAICreature* target)
{
    if (stim)
        stim->GetAny();
    *out = 1;
    stim->mpField4 = target;
    return 1.0f;
}
// ---- items of slice s00d8bd30 end

// ---- items of slice s00d8dcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const u32 kGroupTypeTribe = 0x4472a59;
enum LoungeState {
    kLook1  = 0,
    kLook2  = 1,
    kSpice  = 2,
    kSocial = 3
};
static const u32 kIdleAnimSetA    = 0x731ea3ea;   // used when 0xc0b780 is true
static const u32 kIdleAnimSetB    = 0xb31eb92c;   // used when 0xc0b780 is false
static const u32 kIdleAnimLook4   = 0xf31ea59c;
static const u32 kIdleAnimLook8   = 0x051c689b;
static const u32 kIdleAnimSpiceA  = 0x731ea3ee;
static const u32 kIdleAnimSpiceB  = 0x731ea494;
static const u32 kIdleAnimSpice   = 0x0519e154;
static const u32 kIdleAnimSocialBase22 = 0x42a1ca0;
static const u32 kIdleAnimSocialBase23 = 0x42a1caa;
static const u32 kIdleAnimSocialBase24 = 0x42a1ca5;
static const u32 kIdleAnimSocialBase25 = 0x42a1caf;
struct cIdleAnimator {
    void** mpVtbl_00;
    // SP::cSPCreatureBase::PlayIdleAnimation 0x00bc96a0 (ret 8)
    __forceinline void* Play(u32 nFlags, u32 nArg) { return ((::Stimuli*)this)->Find(nFlags, nArg); }
};
struct LOUNGE_Group {
    u8  mPad_000[8];
    u32 mType_008;                       // kGroupTypeTribe for the tribe site
};
struct LOUNGE_Actor {
    u8  mPad_000[8];
    cIdleAnimator mIdle_008;
    u8  mPad_00c[0x600 - 0x0c];
    LOUNGE_Group* mpGroup_600;
};
struct cNearNoun_s00d8_dcc0 {
    u8  mPad_000[0x15c];
    u32 mMode_15c;                       // 4 / 8 select the "look" anim family
    __forceinline const Vec3Pod* GetPosition() { return (const Vec3Pod*)NounPositionOf(this); }   // 0x00c6acc0
};
struct cSPCreatureBase_s00d8_dcc0;
struct cLocomotiveObject_s00d8_dcc0 {
    PV16 PV8 PV4 PAD_VFUNC                              // 0x00..0x70
    // The creature's movement speed scale.  The original calls it twice per
    // move, once for the half speed and once for the full speed.
    virtual float GetSpeed();                           // 0x74
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                   // 0x00c42e20
};
struct cCreatureSenses {
    u8  mPad_000[0x5ac];
    float mSocialTimer_5ac;              // > 0 picks the social state
    u8  mPad_5b0[0x5e4 - 0x5b0];
    u32 mAnimCount_5e4;                  // social kind 0x25
    u32 mAnimCount_5e8;                  // social kind 0x22
    u32 mAnimCount_5ec;                  // social kind 0x24
    u32 mAnimCount_5f0;                  // social kind 0x23
    u8  mPad_5f4[0x620 - 0x5f4];
    u32 mSocialKind_620;                 // 0x22..0x25
};
struct LOUNGE_memory_block_s00d8_dcc0 {
    u32  mState_000;                     // LoungeState
    Vec3Pod mMyPosition_004;                // the group spot this block stands on
    u32  mAnimHandle_010;                // last animation handle handed out
    u8   mbOnlyGuard_014;                // restrict the group search to guards
};
struct cSPCreatureBase_s00d8_dcc0 {
    u8  mPad_000[0xc0];
    cLocomotiveObject_s00d8_dcc0 mLocomotive_0c0;
    u8  mPad_0c4[0xb20 - 0x0c4];
    cCreatureSenses* mpSenses_0b20;
    u8  mPad_0b24[0xb4c - 0x0b24];
    LOUNGE_Actor* mpLounge_0b4c;
    u32 mUnknown_0b50;
    void* mpAnimOwner_0b54;              // partner animation-list owner
    u8  mPad_0b58[0xf90 - 0x0b58];
    u8  mbLoungeGoalSet_f90;             // gate for the animation state machine

    __forceinline void d0c0(u32 nMode, char cArg) { ((::CCB_s00c0_ce80*)this)->d0c0(nMode, cArg != 0); }                                  // 0x00c0d0c0
    __forceinline cNearNoun_s00d8_dcc0* GetNoun() { return (cNearNoun_s00d8_dcc0*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }                                             // 0x00c04590
    __forceinline bool FUN_00c0b780() { return ::FUN_00c0b780(this); }                                              // 0x00c0b780
    __forceinline u32 PlayAnimation(u32 nAnimId, s32 nArg1, s32 nArg2) { return ((::CreatureBase*)this)->PlayAnimation(nAnimId, nArg1, nArg2); }   // 0x00c12190
    __forceinline u32 PlayAnimationWithTarget(u32 nAnimId, const void* pTarget, u32 nTargetId, s32 nArg) { return ((u32(__thiscall*)(void*, u32, const void*, u32, s32))::FUN_00c14940)(this, nAnimId, pTarget, nTargetId, nArg); }   // 0x00c14940
    bool AnimationFinished(u32 nAnimHandle);                          // 0x00c12400
};
struct IntRange {
    s32* mpBegin_00;
    s32* mpEnd_04;
};
struct Ctx_004d9030;
struct Tracker_004d9030 { bool HasRelevantPoints2(Ctx_004d9030* ctx); };         // 0x004d9030, the caller reads the range it returns



__forceinline Vec3Pod normalized_safe(const Vec3Pod& v) { Vec3Pod r; ::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)&r, (const ::rw::math::fpu::Vector3Template<float, 0>*)&v); return r; }
struct cRandomLinearCongruential_s00d8_dcc0 {
    // EA::Random::RandomLinearCongruential::RandomUint32Uniform 0x00a68fb0
    __forceinline u32 RandomUint32Uniform(u32 nMax) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(nMax); }
};
// ---- items of slice s00d8dcc0 end

// ---- items of slice s00d8f7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern "C" void*  memcpy(void* dst, const void* src, u32 n);
#define VTSLOT(obj, off) ((*(void***)(obj))[(off) / 4])
typedef void     (__thiscall *Fn_void_v)(void*);
typedef void     (__thiscall *Fn_void_vp)(void*, void*);
typedef void     (__thiscall *Fn_void_iii)(void*, i32, i32, i32);
typedef i32      (__thiscall *Fn_i_v)(void*);
typedef i32      (__thiscall *Fn_i_vp)(void*, void*, u32);
typedef float    (__thiscall *Fn_f_v)(void*);
typedef Vec3Pod* (__thiscall *Fn_v3_v)(void*);
typedef void*    (__thiscall *Fn_p_v)(void*);
typedef i32      (__thiscall *Fn_i_ff)(void*, float, float);
struct cSPCreatureBase_s00d8_f7a0;                       // defined below
struct behavior_stimuli_s00d8_f7a0 {                     // reached as nSPBehaviorTree + 0x08
    __forceinline void ClearAll(i32 kind, i32 value) { ((::Stimuli*)this)->ClearAll(kind, value); }       // 0x00bc98f0
    __forceinline i32 Play(i32 anim, i32 flags) { return (i32)((::Stimuli*)this)->Find(anim, flags); }   // 0x00bc96a0
};
struct nSPBehaviorTree_s00d8_f7a0 {
    u8               m_pad00[0x08];
    behavior_stimuli_s00d8_f7a0 m_stimuli;               // +0x08
};
struct cAgentOrderManager_s00d8_f7a0 {                   // creature + 0xb48
    __forceinline i32 Activate(i32 a, i32 b, void* sim, float f, void* p, void* sim2) { return (i32)((::cAgentOrderManager*)this)->Activate(a, b, (::IRefCount_s00bc_a040*)sim, f, (void*)p, (::IRefCount_s00bc_a040*)sim2); } // 0x00bca810
    void DeactivateSlot(i32 slot);                                        // 0x00bca040
};
struct cSpeciesProfile_s00d8_f7a0;                       // opaque
struct cGameNounManager_s00d8_f7a0 {                     // SP::NounManager() (0x00b3d300)
    __forceinline cSPCreatureBase_s00d8_f7a0* GetAvatar() { return (cSPCreatureBase_s00d8_f7a0*)((::SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
    i32* GetGameDataVector(void* a, void* b, void* c, void* d, void* id); // 0x00b21340
};
struct Property {
    float* mpData;      // +0x00
    u8     m_pad04[0xc];
    u8     m_flags10;   // +0x10
    u8     m_pad11;
    u16    m_type12;    // +0x12
};
struct cCreatureModeStrategy_s00d8_f7a0 {                // singleton @0x0169e294
    u8    m_pad00[0xb4];
    void* m_pPropOwner;                       // +0xb4  property-list owner
};
struct cContact_s00d8_f7a0 {
    u8 m_pad[0x8];
    __forceinline void NodeApply(i32 v) { ((::SP::cCombatant*)this)->NodeApply(v); }                  // 0x00bfc430
};
struct cHoldingState_s00d8_f7a0 {
    i32 FUN_00ba3f90();                        // 0x00ba3f90
};
struct cRefPtr_s00d8_f7a0 {
    void* mp;
    cRefPtr_s00d8_f7a0(void* pObj);            // 0x00572660
};
struct cRefPtrVec_s00d8_f7a0 {
    void push_back(const cRefPtr_s00d8_f7a0& rRef);   // 0x00e1c7f0
};
struct WordVector_s00d8_f7a0 {                 // an eastl::vector of 4-byte elements whose erase() is inlined
    u32* mpBegin;                              // +0x00
    u32* mpEnd;                                // +0x04
    u32* mpCapacity;                           // +0x08
    u32* erase(u32* first, u32* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
struct cAnimInstance_s00d8_f7a0 {
    ::nSPCreatureAnim::creature_static_data_s009b2340* mpStaticData;   // +0x00
    const ::nSPCreatureAnim::creature_static_data_s009b2340& GetStaticData() const { return *mpStaticData; }
};
struct cAnimatedModel_s00d8_f7a0 {
    u8 m_pad00[0x17c];
    cAnimInstance_s00d8_f7a0* mpInstance;      // +0x17c
    cAnimInstance_s00d8_f7a0* GetInstance() const { return mpInstance; }
};
struct cSPCreatureBase_s00d8_f7a0 {
    void*  m_vftable;                          // +0x000
    u8     m_pad004[0xc0 - 0x004];
    void*  m_spatial_vftable;                  // +0x0c0  embedded spatial object
    u8     m_pad0c4[0x5a8 - 0x0c4];
    cContact_s00d8_f7a0 m_contact5a8;          // +0x5a8
    u8     m_pad5b0[0xb20 - 0x5b0];
    void*  m_pB20;                             // +0xb20
    u8     m_padB24[0xb28 - 0xb24];
    u8     m_subB28[0x20];                     // +0xb28  (arg of FUN_00b3d4c0)
    cAgentOrderManager_s00d8_f7a0* m_pOrderMgr;           // +0xb48
    nSPBehaviorTree_s00d8_f7a0*    m_pBehaviorTree;       // +0xb4c
    u8     m_padB50[0xb54 - 0xb50];            // +0xb50
    cAnimatedModel_s00d8_f7a0* m_pB54;         // +0xb54
    u32    m_flagsB58;                         // +0xb58
    u8     m_padB5c[0xb5e - 0xb5c];
    u8     m_flagB5E;                          // +0xb5e
    u8     m_padB5f[0xe8c - 0xb5f];
    i32    m_combatActiveE8C;                  // +0xe8c
    i32    m_combatNextE90;                    // +0xe90
    float  m_combatStrikeE94;                  // +0xe94
    WordVector_s00d8_f7a0 m_wordsE98;          // +0xe98
    u8     m_padEA4[0x140c - 0xea4];
    void** m_iterBegin140C;                    // +0x140c
    void** m_iterEnd1410;                      // +0x1410

    bool HasFlag4() const { return (m_flagsB58 >> 4) & 1; }
    __forceinline i32 CanGrowl() { return (i32)((::C_s00c0_bd70*)this)->Flag388(); }                           // 0x00c0c0e0  (?Flag388@C@@QAE_NXZ)
    __forceinline void FUN_00c0cff0(i32 v) { ((::CCB_s00c0_ce80*)this)->cff0(v); }                  // 0x00c0cff0  ?cff0@CCB@@QAEXH@Z
    __forceinline void FUN_00c14750(i32 v) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(v); }   // 0x00c14750
    __forceinline cSPCreatureBase_s00d8_f7a0* GetTargetAsCreature() { return (cSPCreatureBase_s00d8_f7a0*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }   // 0x00c0ee70
    __forceinline bool Proximity(void* pTarget, float fNear, float fRange) { return (bool)((::CCB_s00c0_ce80*)this)->d560((::SP::cSPCreatureBase*)pTarget, fNear, fRange); }   // 0x00c0d560
    i32  InterruptAnimationWithTarget(u32 nAnim, void* pTarget, i32 nA, i32 nB);   // 0x00c149c0
};

__forceinline cSpeciesProfile_s00d8_f7a0* SP_GetSpeciesProfile(cSPCreatureBase_s00d8_f7a0* self) { return (cSpeciesProfile_s00d8_f7a0*)((const ::SP::cSPCreatureBase*)self)->GetSpeciesProfile(); }   // 0x00c0bbd0
__forceinline double SP_GetTime() { return ::SP::cSPCreatureBase::GetTime(); }                                // 0x00c0e480  (static)


void* FUN_00c04590(cSPCreatureBase_s00d8_f7a0* self);          // 0x00c04590
extern "C" u32    DAT_01582f00 = 0;
extern "C" u32    DAT_01582f04 = 0;
extern "C" u32    DAT_018c6d19 = 0;
namespace SP {
struct cRefSlot {                      // an AutoRefCount member
    IRefCount* mpObject;
    void Reset()
    {
        IRefCount* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct LocatingAction {
    u32   m_flags00;        // +0x00
    i32   m_target04;       // +0x04  -1, or the creature resolved by the query
    float m_time08;         // +0x08
    u32   m_key0c;          // +0x0c  0x4ec6cd85
    cRefSlot mpRef10;       // +0x10
    void* mpAnimal14;       // +0x14
    i32   m_orderSlot18;    // +0x18
    u8    m_flag1c;         // +0x1c
    u8    m_pad1d[3];
    float m_dist20;         // +0x20
};
}
namespace SP {
struct GrowlTracked;
struct GrowlTimer {                        // the memory of the behaviour that answers a creature's call
    float mTime;                           // +0x00
    float mWait;                           // +0x04  from the property list
    GrowlTracked* mpTracked;               // +0x08  counted
    bool  mbJoined;                        // +0x0c
    bool  mbAnswer;                        // +0x0d
    bool  mbFirst;                         // +0x0e
    i32   m10;                             // +0x10
    void Track(GrowlTracked* p);
};
}
namespace SP {
struct GrowlInput {
    u32 m00;
    struct GrowlCaster* mpTarget;          // +0x04
    struct GrowlCaster* mpTracked;         // +0x08
    u32 m0c[3];
    i32 mKind;                             // +0x18
};
}
// ---- items of slice s00d8f7a0 end

// ---- items of slice s00d896f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef uint32_t uint32;
struct Vec3 {
    float x, y, z;
};
extern Vec3 g_defaultFacing;
struct cLocoRequest_s00d8_96f0 {
    void*  mpBegin;                 // +0x00 (callee fills; buffer freed by the caller)
    void*  mpEnd;                   // +0x04
    void*  mpCapacity;              // +0x08
    uint32 pad0c[(0x14 - 0x0c) / 4];
    float  mfVec0;                  // +0x14
    float  mfVec1;                  // +0x18
    float  mfVec2;                  // +0x1c
    float  mfScalar;                // +0x20
    uint32 pad24;                   // +0x24
    uint32 pad28[(0x4c - 0x28) / 4];
    uint8_t mbFlag;                 // +0x4c
    uint8_t pad4d[3];
    float  mfZero50;                // +0x50
    float  mfZero54;                // +0x54
    float  mfZero58;                // +0x58
    uint32 mZero5c;                 // +0x5c
    float  mf60;                    // +0x60
    float  mf64;                    // +0x64
    float  mf68;                    // +0x68
    float  mfZero6c;                // +0x6c
    uint32 mZero70;                 // +0x70

    cLocoRequest_s00d8_96f0(float x, float y, float z);
};
inline cLocoRequest_s00d8_96f0::cLocoRequest_s00d8_96f0(float x, float y, float z)
{
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    mfVec0 = x;
    mfVec1 = y;
    mfVec2 = z;
    mfScalar = 1.0f;
    pad24 = 0;
    mbFlag = 0;
    mfZero50 = 0.0f;
    mfZero54 = 0.0f;
    mfZero58 = 0.0f;
    mf60 = 2.0f;
    mf64 = 0.9f;
    mZero5c = 0;
    mf68 = FLT_MAX;
    mfZero6c = 0.0f;
    mZero70 = 0;
}
class cLocoBody {
 public:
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
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void s31();
virtual void s32();
virtual void s33();
virtual void s34();
virtual void s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void s51();
virtual void s52();
virtual void s53();
virtual void s54();
    virtual void Submit(cLocoRequest_s00d8_96f0 const& req);   // +0xdc (slot 55)
};
// ---- items of slice s00d896f0 end

// ---- items of slice s00aecf90 (service singleton) begin
// The lazily created singleton behind 0x0167acf4 (a 4-byte object: just its vtable).
struct Service_s00ae_d4d0 {
    virtual void v00();
};
void* operator new(unsigned int size, const char* name, int flags, int debugFlags, int file, int line);  // 0x00f473a0
inline void operator delete(void*, const char*, int, int, int, int) {}
extern Service_s00ae_d4d0* g_pService_s00ae_d4d0;  // 0x0167acf4

// @ 0x00aed4d0
Service_s00ae_d4d0* GetService_s00ae_d4d0()
{
    if (g_pService_s00ae_d4d0 == 0)
        g_pService_s00ae_d4d0 = new ("Simulator", 0, 0, 0, 0) Service_s00ae_d4d0;
    return g_pService_s00ae_d4d0;
}
// ---- items of slice s00aecf90 (service singleton) end

// ---- items of slice s00aecf90 (service object) begin
// addresses retail relocates here, named so the build relocates them too


// scalar deleting destructor stand-in (ret 4, this in ECX)
struct ServiceObj_s00ae_d550 {
    void* m00;                          // +0x00 vtable
    void* m04;                          // +0x04
    void* m08;                          // +0x08 owned sub-object

    void* Destroy(int flags);           // 0x00aed550 (ret 4)
};

// @ 0x00aed550
void* ServiceObj_s00ae_d550::Destroy(int flags)
{
    if (m08 != 0)
        ((void (__thiscall*)(void*))((void**)*(void**)m08)[1])(m08);
    *(void**)this = (void*)g_vtblBackgroundLoading;   // base vtable
    if (flags & 1)
        ::ZoneObject_delete(this);
    return this;
}
// ---- items of slice s00aecf90 (service object) end

// @ 0x00aed700
uint* __stdcall BuildPlanetFlags(uint* out, cEmpire* a, cEmpire* b, cPlanetRef* planet, cSPMission* mission)
{
    memset(out, 0, 20);

    cSPSimulatorSpaceGameInv* inv = ((cSPSimulatorSpaceGameInv*)((::SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
    if (inv) {
        float fCur = inv->mfValue;
        if (fCur < inv->mMeter.Get())
            out[0] |= 0x80;
    }
    if (planet) {
        if (::SimCivObject_Func705c0((::SimCivObject_c7*)planet, 0) > 0)
            out[0] |= 0x10;
        unsigned int tmp;
        if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->IsPlanetARaidTarget(planet, &tmp))
            out[0] |= 0x100;
        else
            out[0] &= ~0x100u;
    }
    cEmpire* player = (cEmpire*)::SP::GetPlayerEmpire();
    if (a) {
        if (b) {
            int n = (AttackRequestPlanets().mpEnd - AttackRequestPlanets().mpBegin);
            if (n >= 1) out[4] |= 0x1000;
            if (n >= 2) out[4] |= 0x2000;
            if (n >= 3) out[4] |= 0x4000;
            if (n >= 4) out[4] |= 0x8000;
            if (AttackRequestPlanets().mpBegin != AttackRequestPlanets().mpEnd && g_targetPlanetIndex != -1) {
                int cost = GetSpaceEconomyTuning()->CalcAttackRequestCost(((cStarManager*)::SP::StarManager())->LookupPlanetRecord(AttackRequestPlanets().mpBegin[g_targetPlanetIndex]));
                if (cost <= player->GetMoney())
                    out[4] |= 0x10000;
            }
            if (b == a) {
                out[0] |= 2;
                if (planet) {
                    if (planet == b->GetHomePlanet())
                        out[0] |= 4;
                    else
                        out[0] |= 8;
                }
            }
            ::RelBook* rm = (::RelBook*)::SP::RelationshipManager();
            if (a != b) {
                unsigned int starB = (unsigned int)b->mpStar;
                unsigned int starA = (unsigned int)a->mpStar;
                if (rm->A1b50(starA, starB)) {
                    unsigned int sB2 = (unsigned int)b->mpStar;
                    unsigned int sA2 = (unsigned int)a->mpStar;
                    switch (rm->GetRelLevel(sA2, sB2, 1)) {
                    case 0:
                        out[1] |= 0x80000000;
                        out[2] |= 0x380;
                        break;
                    case 1:
                        out[2] |= 0x391;
                        break;
                    case 2:
                        out[2] |= 0x332;
                        break;
                    case 3:
                        out[2] |= 0x274;
                        break;
                    case 4:
                        out[2] |= 0x78;
                        break;
                    }
                }
                if (((unsigned char(__thiscall*)(void*, cEmpire*, cEmpire*))&::FUN_00d01f50)(::SP::RelationshipManager(), a, b))
                    out[0] |= 0x40;
                if (((unsigned char(__thiscall*)(void*, cEmpire*, cEmpire*))&::FUN_00d01ff0)(::SP::RelationshipManager(), a, b))
                    out[0] |= 0x20;
            }
            cTerrainSphere* sphere = (cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
            if (sphere->mnA > 0 && sphere->mnA > sphere->mnB)
                out[3] |= 0x20000;
            if (GetUFOSimulator()->PlayerHasStarOf((cEmpireRef*)a))
                out[3] |= 0x10000;
            if (a != player && a->mFlags.test(6))
                out[1] |= 8;
            if (planet) {
                if (SP::GetCurrentGameMode() == SP::kSpaceMode && gSimUniverse) {
                    if (((cSimulatorUniverse*)gSimUniverse)->FindEmbassyEntry((cStarRecordRef*)planet, (char*)a))
                        out[1] |= 0x10;
                    else
                        out[1] &= ~0x10u;
                }
                StarRef* st1 = a->mpStar;
                if (((TradeInfo*)((::cStarManager_s00ba_6490*)::SP::StarManager())->GetTradeInfo())->SystemHasTradeRouteWithPlayer((int)((SP::cPlanetRecord*)planet)->GetStarKey(), st1))
                    out[3] |= 0x40000;
                StarRef* st2 = a->mpStar;
                float fTrade = ((TradeInfo*)((::cStarManager_s00ba_6490*)::SP::StarManager())->GetTradeInfo())->GetPlayerProgressOnTradeRoute((int)((SP::cPlanetRecord*)planet)->GetStarKey(), st2);
                if (100.0f <= fTrade)
                    out[3] |= 0x80000;
            }
            if (player) {
                int money = player->GetMoney();
                if (money >= GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(0)) out[3] |= 0x100000;
                if (money >= GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(1)) out[3] |= 0x200000;
                if (money >= GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(2)) out[3] |= 0x400000;
                if (money >= GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(3)) out[3] |= 0x800000;
                if (money >= GetSpaceEconomyTuning()->GetTradeCaptureOfferPrice(4)) out[3] |= 0x1000000;
                if (money >= GetSpaceEconomyTuning()->GetPeaceOfferPrice(0, (::SP::cEmpire*)a)) out[3] |= 0x2000000;
                if (money >= GetSpaceEconomyTuning()->GetPeaceOfferPrice(1, (::SP::cEmpire*)a)) out[3] |= 0x4000000;
                if (money >= GetSpaceEconomyTuning()->GetPeaceOfferPrice(2, (::SP::cEmpire*)a)) out[3] |= 0x8000000;
                if (money >= GetSpaceEconomyTuning()->GetPeaceOfferPrice(3, (::SP::cEmpire*)a)) out[3] |= 0x10000000;
                if (money >= GetSpaceEconomyTuning()->GetPeaceOfferPrice(4, (::SP::cEmpire*)a)) out[3] |= 0x20000000;
                if (money >= GetSpaceRelationshipTuning()->GetTradeLimit(a)) out[3] |= 0x40000000;
            }
        }
        if (a != (cEmpire*)::SP::GetPlayerEmpire()) {
            switch (a->mArchetype) {
            case 0: case 9: case 18:
                out[0] |= 0x10200;
                break;
            case 1: case 10:
                out[0] |= 0x24000;
                break;
            case 2: case 11:
                out[0] |= 0x41000;
                break;
            case 3: case 12:
                out[0] |= 0x80400;
                break;
            case 4: case 13:
                out[0] |= 0x102000;
                break;
            case 5: case 14:
                out[0] |= 0x200200;
                break;
            case 6: case 15: case 17:
                out[0] |= 0x400800;
                break;
            case 7: case 16:
                out[0] |= 0x801000;
                break;
            case 8:
                out[0] |= 0x1008000;
                break;
            }
        }
        ::RelBook* rm2 = (::RelBook*)::SP::RelationshipManager();
        if (a->GetOpenToTrades()) {
            if (a == player) {
                out[1] |= 0x20;
            } else {
                unsigned int pStar = (unsigned int)player->mpStar;
                unsigned int aStar = (unsigned int)a->mpStar;
                if (0.0f < rm2->GetRel(aStar, pStar, 0))
                    out[1] |= 0x20;
            }
        }
        switch (a->mTrait) {
        case 1: out[1] |= 0x200; break;
        case 2: out[1] |= 0x400; break;
        case 3: out[1] |= 0x800; break;
        }
        switch (a->GetWeaponryLevel()) {
        case 0: case 1: case 2:
            out[4] |= 0x400000;
            break;
        case 3:
            out[4] |= 0x200000;
            break;
        case 4: case 5:
            out[4] |= 0x100000;
            break;
        }
        cTerrainSphere* sphere2 = (cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
        if (a != player && sphere2->HasFlag(0x5f1f0bc) && !sphere2->HasFlag(0x5f1f0ca))
            out[1] |= 0x1000;
        else
            out[1] &= ~0x1000u;
        if (a == player && planet == FUN_01021370()) {
            if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->FUN_00feebb0())
                out[4] |= 0x800000;
            if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->FUN_00feec30())
                out[4] |= 0x1000000;
            if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->FUN_00feecb0())
                out[4] |= 0x2000000;
        }
    }
    if (((::SP::cTerrainEditor*)::SP::NounManager()) && ((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere()
        && ((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->HasFlag(0x5f1f0cb))
        out[3] |= 0x80000000;
    if (mission) {
        cEmpire* owner = (cEmpire*)((const ::SP::cSPMission*)mission)->GetOwnerEmpire();
        if (owner) {
            switch (owner->mArchetype) {
            case 0: out[0] |= 0x2000000; break;
            case 1: out[0] |= 0x4000000; break;
            case 2: out[0] |= 0x8000000; break;
            case 3: out[0] |= 0x10000000; break;
            case 4: out[0] |= 0x20000000; break;
            case 5: out[0] |= 0x40000000; break;
            case 6: out[0] |= 0x80000000; break;
            case 7: out[1] |= 1; break;
            case 8: out[1] |= 2; break;
            }
            if (owner == player)
                out[1] |= 4;
        }
        switch (mission->GetStateA()) {
        case 0: out[1] |= 0x8000; break;
        case 1: out[1] |= 0x4000; break;
        }
        switch ((int)((const ::SP::cSPMission_s00c44f10*)mission)->GetPlanetClueType()) {
        case 0: out[1] |= 0x10000; break;
        case 1: out[1] |= 0x20000; break;
        }
        if (mission->vFlagA())
            out[1] |= 0x1000000;
        else
            out[1] &= ~0x1000000u;
        if (mission->vFlagB())
            out[1] |= 0x2000000;
        else
            out[1] &= ~0x2000000u;
        cSPMissionObj204* o204 = (cSPMissionObj204*)mission->Cast(0x422227c);
        if (o204 && o204->mnIndex >= 0) {
            uint bit = o204->mnIndex + 0x3a;
            if (bit < 0x9a)
                out[bit >> 5] |= 1u << (bit & 0x1f);
        }
        cSPMissionObj1f5* o1f5 = (cSPMissionObj1f5*)mission->Cast(0x35988ee);
        if (o1f5) {
            if (o1f5->Check())
                out[4] |= 0x20000;
            else
                out[4] &= ~0x20000u;
            if (o1f5->mbFlag)
                out[4] |= 0x40000;
            else
                out[4] &= ~0x40000u;
        }
        int limA = mission->mnLimitA;
        if (limA <= ((cEmpire*)::SP::GetPlayerEmpire())->GetMoney())
            out[1] |= 0x100000;
        else
            out[1] &= ~0x100000u;
        int limB = mission->mnLimitB;
        if (limB <= ((cEmpire*)::SP::GetPlayerEmpire())->GetMoney())
            out[1] |= 0x200000;
        else
            out[1] &= ~0x200000u;
    }
    if (a && planet) {
        if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->GetActiveMissionForEmpireAndPlanet(a, planet))
            out[1] |= 0x80000;
        else
            out[1] &= ~0x80000u;
        StarRef* star = a->mpStar;
        if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->HasMissionConversationWithEmpireAndPlanet(star, (void*)planet->GetCommContext()) > 0)
            out[1] |= 0x40000;
        else
            out[1] &= ~0x40000u;
        if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->FUN_00fee730(a, planet))
            out[1] |= 0x400000;
        else
            out[1] &= ~0x400000u;
        if (((::cSPMissionManager_s00fe_e3d0*)::SP::GetMissionManager())->FUN_00fee820())
            out[1] |= 0x800000;
        else
            out[1] &= ~0x800000u;
    }
    if (player) {
        int money2 = player->GetMoney();
        if (money2 >= GetSpaceRelationshipTuning()->mnLimit0) out[1] |= 0x40;
        if (money2 >= GetSpaceRelationshipTuning()->mnLimit1) out[1] |= 0x80;
        if (money2 >= GetSpaceRelationshipTuning()->mnLimit2) out[1] |= 0x100;
    }
    switch (((cPlayerTribe*)((const ::SP::cGameNounManager*)::SpaceGameGet())->GetPlayerTribe())->GetKind()) {
    case 0:  out[4] |= 1; break;
    case 1:  out[4] |= 2; break;
    case 2:  out[4] |= 4; break;
    case 3:  out[4] |= 8; break;
    case 4:  out[4] |= 0x10; break;
    case 5:  out[4] |= 0x20; break;
    case 6:  out[4] |= 0x40; break;
    case 7:  out[4] |= 0x80; break;
    case 8:  out[4] |= 0x100; break;
    case 9:  out[4] |= 0x200; break;
    case 10: out[4] |= 0x400; break;
    }
    if (((cTerrainSphere*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->HasFlag(0x4ed001a))
        out[4] |= 0x800;
    return out;}

// ---- items of slice s00aee0e0 begin (byte-exact lifter source) ----
struct il2c_vc0 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual int s17(int, int, int);
};




extern "C" unsigned char g_0145c0e4[];
extern "C" unsigned char g_0186ca75[];

// @ 0x00aee0e0
extern "C" void __cdecl FUN_00aee0e0(void)
{
    int t1002;
    int t1006;
    int t1007;
    int t1008;
    int t1010;
    int t1013;
    int t1015;
    t1002 = (int)((int)0);
    t1006 = (int)::EA::Allocator::ZoneObject::operator new(44, (const char*)kAppZoneName, t1002, t1002, (const char*)t1002, t1002);
    if (t1006 != t1002) {
        *(int*)((char*)(t1006)) = (int)((int)vtbl_Resource_PFRecordRead);
        t1007 = (int)((int)0);
        t1008 = (int)(t1006 + (int)4);
        _InterlockedExchange((long volatile*)(t1008), (long)(t1007));
        *(int*)((char*)(t1006)) = (int)((int)g_0145c0e4);
        *(int*)((char*)(t1006) + 8) = (int)(t1002);
        *(int*)((char*)(t1006) + 12) = (int)((int)g_0186ca75);
        *(int*)((char*)(t1006) + 16) = (int)(t1002);
        *(int*)((char*)(t1006) + 20) = (int)(t1002);
        *(int*)((char*)(t1006) + 24) = (int)(t1002);
        *(int*)((char*)(t1006) + 32) = (int)(t1002);
        *(int*)((char*)(t1006) + 36) = (int)(t1002);
        *(int*)((char*)(t1006) + 40) = (int)(t1002);
        t1010 = (int)(t1006);
    } else {
        t1010 = (int)((int)0);
    }
    t1013 = (int)::SP::ResourceManager();
    t1015 = (int)(t1013);
    ((il2c_vc0*)(t1015))->s17((int)((int)1), (int)(t1010), (int)(t1002));
    return;
}
// ---- items of slice s00aee0e0 end

struct S96600 { __declspec(noalias) void fn(unsigned int*, unsigned int*); };

struct BehaviorTextChoices : eastl::VectorBase<cBehaviorRecordSlot*, eastl::allocator> {
    BehaviorTextChoices() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~BehaviorTextChoices() {
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
    void Add(cBehaviorRecordSlot* choice) {
        if (mpEnd < mpCapacity) {
            cBehaviorRecordSlot** dest = mpEnd++;
            if (dest)
                *dest = choice;
        } else {
            ((S96600*)this)->fn((unsigned*)mpEnd, (unsigned*)&choice);
        }
    }
};

static __forceinline bool AnyBit(const BehaviorTextMask& mask)
{
    for (unsigned i = 0; i < 5; ++i)
        if (mask.mBits[i])
            return true;
    return false;
}
static __forceinline BehaviorTextMask operator&(BehaviorTextMask lhs, const uint32_t* rhs)
{
    for (unsigned i = 0; i < 5; ++i)
        lhs.mBits[i] &= rhs[i];
    return lhs;
}
static __forceinline BehaviorTextMask operator^(BehaviorTextMask lhs, const uint32_t* rhs)
{
    for (unsigned i = 0; i < 5; ++i)
        lhs.mBits[i] ^= rhs[i];
    return lhs;
}

// The behaviour category Select is called with: 6 in the civilisation game and without a context.
static __forceinline int BehaviorCategory(const void* context)
{
    if (SP::GetCurrentGameMode() == SP::kCivMode || context == 0)
        return 6;
    return *(const int*)((const char*)context + 0x58);
}

// @ 0x00aee290
// Picks one of the texts whose flags fit at random; with arg3 and arg4 given it selects the entry's data too.
bool RelationBuilder::FUN_00aee290(SubEntryVec* entries, uint* mask, void* arg3, void* arg4, cString* outName, void* arg6)
{
    const BehaviorTextMask& flags = *(const BehaviorTextMask*)mask;
    BehaviorTextChoices found;
    for (SubEntry* entry = entries->mpBegin; entry != entries->mpEnd; ++entry) {
        if (!AnyBit(flags & entry->mMaskHi) && !AnyBit((flags & entry->mMaskLo) ^ entry->mMaskLo))
            found.Add((cBehaviorRecordSlot*)entry);
    }

    int count = found.mpEnd - found.mpBegin;
    if (count > 0) {
        const uint32_t index = SP::sMathRandom.RandomUint32Uniform(count);
        const SubEntry* chosen = (const SubEntry*)found.mpBegin[index];
        *outName = chosen->mName;

        if (arg3 != 0 && arg4 != 0) {
            const int category = BehaviorCategory(arg6);
            Select(chosen->mField44, category, arg3, arg4);
            if (*(uint*)arg3 == 0)
                Select(0x27f8b66a, category, arg3, arg4);
        }
        return true;
    }
    return false;
}

// The three lists 0x00aee4c0 fills: eastl vectors whose growing insert is out of line.
struct RelationData_00aee4c0 { uint mValue[4]; };
struct NameList_00aee4c0 {
    cString* mpBegin; cString* mpEnd; cString* mpCap;
    __declspec(noalias) void DoInsertValue(cString* position, const cString& value);                               // 0x00aee150
};
struct DataList_00aee4c0 {
    RelationData_00aee4c0* mpBegin; RelationData_00aee4c0* mpEnd; RelationData_00aee4c0* mpCap;
    __declspec(noalias) void DoInsertValue(RelationData_00aee4c0* position, const RelationData_00aee4c0& value);   // 0x00c19d10
};
namespace mig_s00426430 { class ByteVector { public: __declspec(noalias) void DoInsertValue(char* position, const char* value); }; }   // 0x00426730
struct FlagList_00aee4c0 {
    bool* mpBegin; bool* mpEnd; bool* mpCap;
    __forceinline void DoInsertValue(bool* position, const bool& value) { ((mig_s00426430::ByteVector*)this)->DoInsertValue((char*)position, (const char*)&value); }
};
template <class List, class T> static __forceinline void PushBack_00aee4c0(List& list, const T& value)
{
    if (list.mpEnd < list.mpCap)
        ::new ((void*)list.mpEnd++) T(value);
    else
        list.DoInsertValue(list.mpEnd, value);
}
static __forceinline bool AreSame_00aee4c0(const Bits_s00aed580& a, const Bits_s00aed580& b)
{
    for (unsigned i = 0; i < 5; ++i) {
        if (a.mWord[i] != b.mWord[i])
            return false;
    }
    return true;
}

// @ 0x00aee4c0
// Lists every relation the flags allow: its name, its data, and whether all of its conditions are met.
void RelationBuilder::FUN_00aee4c0(OuterEntryVec* entries, uint* mask, CStringVec* names, Dword4Vec* datas, ByteVec* flags, void* context)
{
    const Bits_s00aed580& set = *(const Bits_s00aed580*)mask;
    for (OuterEntry* entry = entries->mpBegin; entry != entries->mpEnd; ++entry) {
        if (FUN_00aed580(entry, mask)) {
            cString name;
            FUN_00aee290(&entry->mSubs, mask, 0, 0, &name, 0);
            const bool allowed = (!((const Bits_s00aed580*)entry->mMaskA)->any()
                                  || AreSame_00aee4c0(set & *(const Bits_s00aed580*)entry->mMaskA, *(const Bits_s00aed580*)entry->mMaskA))
                && !(set & *(const Bits_s00aed580*)entry->mMaskB).any();
            PushBack_00aee4c0(*(NameList_00aee4c0*)names, name);
            PushBack_00aee4c0(*(DataList_00aee4c0*)datas, *(const RelationData_00aee4c0*)entry->mData);
            PushBack_00aee4c0(*(FlagList_00aee4c0*)flags, allowed);
        }
    }
}

// @ 0x00aee680
bool BehaviorTextSelector::SelectRecord(const BehaviorTextRecords* records, const BehaviorTextMask* mask,
                                        SP::cString* text)
{
    BehaviorTextChoices choices;
    for (cBehaviorRecordSlot* slot = records->mpBegin; slot != records->mpEnd; ++slot) {
        if (!AnyBit(*mask & slot->mMask) && !AnyBit((*mask & slot->mFilter) ^ slot->mFilter))
            choices.Add(slot);
    }
    int count = choices.mpEnd - choices.mpBegin;
    if (count > 0) {
        *text = choices.mpBegin[SP::sMathRandom.RandomUint32Uniform(count)]->mText;
        return true;
    }
    return false;
}

// The conditions of the behavior texts that a civilization can say, one bit each.
struct CivilizationTextMask {
    enum { kCount = 154 };
    uint32_t mBits[5];
    CivilizationTextMask() { memset(mBits, 0, sizeof(mBits)); }
    void Set(uint32_t i) { if (i < kCount) mBits[i >> 5] |= 1u << (i & 31); }
};
struct TextCivilization {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();               // +0x4c
    char pad04[0x94];
    float mMoney;                               // +0x98
    char pad9c[0x2ac - 0x9c];
    int m2ac;
    char pad2b0[0x20];
    int m2d0;
    char pad2d4[0x24];
    int m2f8;
    char pad2fc[0x24];
    bool m320;
    char pad321[0x27];
    bool m348;
    char pad349[0x27];
    bool m370;
    char pad371[0x27];
    bool m398;
    char pad399[0x27];
    bool m3c0;
};
struct TextCityList { SP::cCity** mpBegin; SP::cCity** mpEnd; };
int __cdecl FUN_00bef920(int type);                                      // 0x00bef920
struct CStub; struct CityObj;
namespace SP { int GetTributeAmount(CStub* civ, CityObj* city); }         // 0x00cfe820
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();             // 0x00cd7d10
struct Owner; struct Src; struct VObj; struct cLogHolder;
void FUN_00acdff0(Owner* o, Src* s);                                     // 0x00acdff0
extern "C" bool FUN_00b1e500(VObj* o, int id);                           // 0x00b1e500
extern "C" void Fn_00d3d420(cLogHolder* p) throw(...);                   // 0x00d3d420

// @ 0x00aee830  the conditions that hold when the civilization `target` speaks to the player.
CivilizationTextMask cUFOLocomotion::GetTextConditions(TextCivilization* target, void*, void* city)
{
    CivilizationTextMask result;
    uint32_t* const bits = result.mBits;
    SP::cGameNounManager* manager = SP::NounManager();
    TextCivilization* const player = (TextCivilization*)manager->GetPlayerCivilization();
    if (target && player && target != player) {
        const int playerID = player->GetPoliticalID();
        const int targetID = target->GetPoliticalID();
        RelBook* const relations = (RelBook*)SP::RelationshipManager();
        const int empireID = SP::NounManager()->GetPlayerPoliticalID();
        const int id = target->GetPoliticalID();
        if (relations->GetRelLevel(id, empireID, 1) <= 1)
            bits[0] |= 1u << 6;
        switch (relations->GetRelLevel(targetID, playerID, 1)) {
        case 0: result.Set(63); result.Set(71); result.Set(72); result.Set(73); break;
        case 1: result.Set(64); result.Set(68); result.Set(71); result.Set(72); result.Set(73); break;
        case 2: result.Set(65); result.Set(68); result.Set(69); result.Set(72); result.Set(73); break;
        case 3: result.Set(66); result.Set(68); result.Set(69); result.Set(70); result.Set(73); break;
        case 4: result.Set(67); result.Set(68); result.Set(69); result.Set(70); break;
        }
    }
    const float money = player->mMoney;
    if (money < 4000.0f) result.Set(74);
    if (money < 2000.0f) result.Set(75);
    if (money < 1000.0f) result.Set(76);
    if (money > 31999.998f) result.Set(77);
    if (money > 23999.999f) result.Set(78);
    if (money > 15999.999f) result.Set(79);
    if (money > 7999.999f) result.Set(80);
    if (money > 3999.999f) result.Set(81);
    if (target) {
        switch (FUN_00bef920(((cCivilization*)target)->FUN_00bf0f40())) {
        case 0: result.Set(85); break;
        case 1: result.Set(86); break;
        case 2: result.Set(87); break;
        }
        const TextCityList& tribes = *(const TextCityList*)((cCivilization_s00be_f6c0*)target)->GetTribes();
        const uint32_t cities = (uint32_t)(tribes.mpEnd - tribes.mpBegin);
        if (cities <= 3) result.Set(88);
        else if (cities <= 6) result.Set(89);
        if (cities > 6 && cities <= 9) result.Set(90);
        if (cities > 1) result.Set(91);
        if (cities > 9) result.Set(92);
        if (target->m2ac) result.Set(93);
        if (target->m2d0) result.Set(94);
        if (target->m2f8) result.Set(95);
        if (target->m320) result.Set(96);
        if (target->m348) result.Set(97);
        if (target->m370) result.Set(98);
        if (target->m398) result.Set(99);
        if (target->m3c0) result.Set(100);
        int others = 0;
        SP::cGameNounManager* const nouns = SP::NounManager();
        const TextCityList& list = *(const TextCityList*)((char*)nouns->GetGameDataVector(
            (SP::cGameNounManager::tGameDataVector* (__cdecl*)())CreateGameDataVector, (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*))Fn_00d3d420,
            (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))FUN_00acdff0, (bool (__cdecl*)(SP::cGameData*, unsigned int))FUN_00b1e500,
            0x18c43e8) + 4);
        const int count = list.mpEnd - list.mpBegin;
        for (int i = 0; i < count; ++i) {
            SP::cCity* const other = list.mpBegin[i];
            if ((TextCivilization*)other->GetCivilization() != target && (TextCivilization*)other->GetCivilization() != player)
                ++others;
        }
        for (uint32_t bit = 101; (int)(bit - 101) < 10; ++bit)
            if ((int)(bit - 101) < others)
                result.Set(bit);
        if (city && SP::GetTributeAmount((CStub*)target, (CityObj*)city) <= money)
            result.Set(111);
        if (((cCivilization*)player)->FUN_00bf19c0((cCivilization*)target))
            result.Set(147);
    }
    return result;
}

// @ 0x00aeebe0
void BehaviorTextSelector::SelectResourceText(unsigned instance, int entry,
                                            const BehaviorTextMask* mask, SP::cString* text)
{
    EA::ResourceMan::Resource* resource = nullptr;
    EA::ResourceMan::Key key;
    key.mType = 0x55ada24;
    key.mGroup = 0x55ada23;
    key.mInstance = instance;
    ((EA::ResourceMan::Manager*)::SP::ResourceManager())->GetResource(key, &resource, nullptr, nullptr, nullptr, nullptr);
    BehaviorTextResourceView* table = static_cast<BehaviorTextResourceView*>(resource);
    BehaviorTextMap* records = &table->mTextRecords;
    if (records->find(entry).mpNode != &table->mTextRecords.mAnchor) {
        BehaviorTextEntry& selected = (*records)[entry];
        SelectRecord(&selected.mRecords, mask, text);
        table = static_cast<BehaviorTextResourceView*>(resource);
    }
    if (table != nullptr)
        table->Release();
}

// The records of the behavior resource: four values, and the lists its text and its relations are picked from.
struct BehaviorValueRecord {
    uint8_t mPad00[0x18];
    BehaviorValues mValues;                           // 0x18
    SubEntryVec mTexts;                               // 0x28
    uint8_t mPad34[0x08];
    OuterEntryVec mRelations;                         // 0x3c
};
struct BehaviorValueMap {
    typedef eastl::pair<const int, BehaviorValueRecord> value_type;
    typedef eastl::rbtree_iterator<value_type> iterator;
    eastl::less<int> mCompare;
    eastl::rbtree_node_base mAnchor;                  // 0x04
    uint32_t mSize;
    eastl::allocator mAllocator;

    iterator find(const int& key);                    // 0x00e39fb0
    BehaviorValueRecord& operator[](const int& key);  // 0x00684610
};
class BehaviorValueResourceView : public EA::ResourceMan::Resource {
public:
    uint8_t mPad14[0x04];
    BehaviorValueMap mRecords;                        // 0x18
};

// @ 0x00aeec90
BehaviorValues* RelationBuilder::GetBehaviorVectorFromResource(BehaviorValues* out, unsigned instance, int entry, uint* mask,
                                                              void* first, void* second, cString* text, CStringVec* names,
                                                              Dword4Vec* datas, ByteVec* flags, void* context)
{
    EA::ResourceMan::Resource* resource = nullptr;
    EA::ResourceMan::Key key;
    key.mType = 0x55ada24;
    key.mGroup = 0x55ada23;
    key.mInstance = instance;
    ((EA::ResourceMan::Manager*)::SP::ResourceManager())->GetResource(key, &resource, nullptr, nullptr, nullptr, nullptr);
    BehaviorValueMap* records = &static_cast<BehaviorValueResourceView*>(resource)->mRecords;
    BehaviorValueResourceView* table = static_cast<BehaviorValueResourceView*>(resource);
    if (records->find(entry).mpNode != &table->mRecords.mAnchor) {
        BehaviorValueRecord& record = (*records)[entry];
        FUN_00aee4c0(&record.mRelations, mask, names, datas, flags, context);
        FUN_00aee290(&record.mTexts, mask, first, second, text, context);
        *out = record.mValues;
        if (resource != nullptr)
            resource->Release();
        return out;
    }
    out->v[1] = 0;
    out->v[2] = 0;
    out->v[3] = 0;
    if (table != nullptr)
        table->Release();
    return out;
}

// ---- items of slice s00aeeda0 begin (byte-exact lifter source) ----
struct il2c_vc0_s00ae_eda0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct il2c_vc1_s00ae_eda0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc2_s00ae_eda0 {
    virtual void s0();
    virtual int s1();
};
struct C_00684610_s00ae_eda0 { int FUN_00684610(unsigned int); };
struct C_00e39fb0_s00ae_eda0 { int FUN_00e39fb0(unsigned int, unsigned int); };

// @ 0x00aeeda0
extern "C" bool __stdcall FUN_00aeeda0(int a4, int a8)
{
    int t1000;
    int v_l16;
    int v_l12[3];
    int t1004;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1026;
    bool t1030;
    int t1033;
    int t1034;
    int t1035;
    int t1038;
    bool t1039;
    bool t1044;
    t1000 = (int)((int)(a4));
    v_l16 = (int)((int)0);
    (*(int*)&v_l12[1]) = (int)((int)89840164);
    (*(int*)&v_l12[2]) = (int)((int)89840163);
    (*(int*)&v_l12[0]) = (int)(t1000);
    t1004 = (int)::SP::ResourceManager();
    t1009 = (int)((int)&v_l16);
    t1010 = (int)((int)&v_l12);
    t1011 = (int)(t1004);
    ((il2c_vc0_s00ae_eda0*)(t1011))->s3((int)(t1010), (int)(t1009), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    t1015 = (int)(v_l16);
    t1016 = (int)((int)&a8);
    t1017 = (int)((int)&a4);
    t1018 = (int)(t1015 + (int)24);
    t1019 = (int)(t1018);
    t1020 = (int)((C_00e39fb0_s00ae_eda0*)(t1019))->FUN_00e39fb0((unsigned int)(t1017), (unsigned int)(t1016));
    t1023 = (int)(t1015 + (int)28);
    if ((int)*(int*)((char*)(t1020)) == t1023) {
        if (t1015 != (int)0) {
            t1026 = (int)(t1015);
            t1020 = (int)((il2c_vc1_s00ae_eda0*)(t1026))->s1();
        }
        t1030 = false;
        return (bool)(t1030);
    }
    t1033 = (int)((int)&a8);
    t1034 = (int)(t1018);
    t1035 = (int)((C_00684610_s00ae_eda0*)(t1034))->FUN_00684610((unsigned int)(t1033));
    t1038 = (int)(v_l16);
    t1039 = *(bool*)((char*)(t1035) + 20);
    if (t1038 != (int)0) {
        t1035 = (int)((il2c_vc2_s00ae_eda0*)(t1038))->s1();
    }
    t1044 = t1039;
    return t1044;
}
// ---- items of slice s00aeeda0 end

// @ 0x00aeee50
struct IntRbIter { void* mpNode; IntRbIter() {} IntRbIter(void* p) : mpNode(p) {} };
struct IntRbTree { IntRbIter find(const int32_t* pKey); };                     // 0x00e39fb0
struct MapB { void* Idx(const int& key); };                                   // 0x00684610
struct Lookup_s00aeee50 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int, int, int, int, int);
};
struct Ref_s00aeee50 { virtual void s0(); virtual void s1(); };
union Find_s00aeee50 { IntRbIter (IntRbTree::*real)(const int32_t*); IntRbIter* (IntRbTree::*raw)(IntRbIter*, const int32_t*); };
void __stdcall GetBehaviorFlags(int instanceID, int key, uint8_t* pFlag13, uint8_t* pFlag10, uint8_t* pFlag11, uint8_t* pFlag12)
{
    int id = instanceID;
    int record = 0;
    int resourceKey[3];
    resourceKey[1] = 89840164;
    resourceKey[2] = 89840163;
    resourceKey[0] = id;
    ((Lookup_s00aeee50*)::SP::ResourceManager())->s3((int)&resourceKey, (int)&record, 0, 0, 0, 0);
    int table = record;
    int map = table + 24;
    Find_s00aeee50 u; u.real = &IntRbTree::find;
    IntRbIter* it = (((IntRbTree*)map)->*u.raw)((IntRbIter*)&instanceID, &key);
    if (*(int*)it != table + 28) {
        int entry = (int)((MapB*)map)->Idx(*(const int*)&key);
        table = record;
        *pFlag13 = *(uint8_t*)(entry + 19);
        *pFlag10 = *(uint8_t*)(entry + 16);
        *pFlag11 = *(uint8_t*)(entry + 17);
        *pFlag12 = *(uint8_t*)(entry + 18);
    }
    if (table != 0)
        ((Ref_s00aeee50*)table)->s1();
}

// ---- items of slices s00aeef00 / s00aeefc0 begin (byte-exact lifter source) ----
struct BehaviorResourceKey { unsigned int instance, type, group; };
struct IBehaviorResource {
    virtual void AddRef();
    virtual void Release();                                       // +0x04
};
struct IBehaviorResourceManager {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool GetResource(const BehaviorResourceKey* key, IBehaviorResource** out, int, int, int, int);  // +0x0c
};
struct BehaviorRecordList { char pad[0x3c]; char* mpBegin; char* mpEnd; };   // 0xc4-byte records
struct BehaviorRecordMap {                                        // at the resource +0x18; its end node at +0x1c
    void** find(void** out, const unsigned int* key);             // 0x00e39fb0
    BehaviorRecordList* operator[](const unsigned int* key);      // 0x00684610
};
struct BehaviorOwner {
    IBehaviorResourceManager* ResourceManager();                  // 0x0067dcd0 (called with this in ecx)
    bool MatchesFilter(char* record, void* filter);               // 0x00aed580
    void ApplyRecord(char* recordPart, void* filter, int, int, void* extra, int);  // 0x00aee290
};

// @ 0x00aeef00
extern "C" int __fastcall FUN_00aeef00(BehaviorOwner* self, int unused, unsigned int instance, unsigned int id, void* filter)
{
    BehaviorResourceKey key;
    int count = 0;
    IBehaviorResource* res = (IBehaviorResource*)count;
    key.type = 0x55ada24;
    key.group = 0x55ada23;
    key.instance = instance;
    self->ResourceManager()->GetResource(&key, &res, count, count, count, count);
    IBehaviorResource* r = res;
    BehaviorRecordMap* map = (BehaviorRecordMap*)((char*)r + 0x18);
    void* it;
    if (*map->find(&it, &id) != (char*)r + 0x1c) {
        BehaviorRecordList* list = (*map)[&id];
        char* rec = list->mpBegin;
        if (rec != list->mpEnd) {
            do {
                if (self->MatchesFilter(rec, filter))
                    ++count;
                rec += 0xc4;
            } while (rec != list->mpEnd);
        }
        r = res;
    }
    if (r != 0)
        r->Release();
    return count;
}

// @ 0x00aeefc0
extern "C" BehaviorValues* __fastcall FUN_00aeefc0(BehaviorOwner* self, int unused, BehaviorValues* out,
                                                   unsigned int instance, unsigned int id, void* filter,
                                                   int wanted, void* extra)
{
    BehaviorResourceKey key;
    int count = 0;
    IBehaviorResource* res = (IBehaviorResource*)count;
    key.type = 0x55ada24;
    key.group = 0x55ada23;
    key.instance = instance;
    self->ResourceManager()->GetResource(&key, &res, count, count, count, count);
    IBehaviorResource* r = res;
    BehaviorRecordMap* map = (BehaviorRecordMap*)((char*)r + 0x18);
    void* it;
    if (*map->find(&it, &id) != (char*)r + 0x1c) {
        BehaviorRecordList* list = (*map)[&id];
        char* rec = list->mpBegin;
        if (rec != list->mpEnd) {
            do {
                if (self->MatchesFilter(rec, filter)) {
                    if (count == wanted) {
                        // the wanted-th matching record: apply it and copy its four values out
                        if (extra != 0)
                            self->ApplyRecord(rec + 0x60, filter, 0, 0, extra, 0);
                        *out = *(BehaviorValues*)(rec + 0x50);
                        if (res != 0)
                            res->Release();
                        return out;
                    }
                    ++count;
                }
                rec += 0xc4;
            } while (rec != list->mpEnd);
        }
        r = res;
    }
    out->v[1] = 0;
    out->v[2] = 0;
    out->v[3] = 0;
    if (r != 0)
        r->Release();
    return out;
}
// ---- items of slices s00aeef00 / s00aeefc0 end

// @ 0x00aef0e0
void BehaviorTextSelector::SelectActionResponse(uint32_t entry, uint32_t action, uint32_t* first, uint32_t* second)
{
    uint32_t actionID = 0x60678523;
    switch (action) {
    case 0: actionID = 0x24baa909; break;
    case 1: actionID = 0xda05d5c1; break;
    case 2: actionID = 0x519c1e5d; break;
    case 3: actionID = 0xd91d5c7b; break;
    case 4: actionID = 0x4bf9b404; break;
    case 5: actionID = 0xf9f35d90; break;
    case 7: actionID = 0x89f8a63a; break;
    case 8: actionID = 0x280852f1; break;
    case 9: actionID = 0x8278b673; break;
    case 10: actionID = 0x8278b67b; break;
    case 11: actionID = 0x8278b673; break;
    case 12: actionID = 0x8278b67d; break;
    case 13: actionID = 0x8278b67d; break;
    case 14: actionID = 0x8278b673; break;
    case 15: actionID = 0x8278b67b; break;
    case 16: actionID = 0x8278b67d; break;
    case 17: actionID = 0x8278b67b; break;
    case 18: actionID = 0x8278b673; break;
    }
    *first = 0;
    *second = 0;

    EA::ResourceMan::Resource* resource = nullptr;
    EA::ResourceMan::Key key;
    key.mType = 0x55ada24;
    key.mGroup = 0x55ada23;
    key.mInstance = 0x7c6dc224;
    ((EA::ResourceMan::Manager*)::SP::ResourceManager())->GetResource(key, &resource, nullptr, nullptr, nullptr, nullptr);
    BehaviorResponseResourceView* table = static_cast<BehaviorResponseResourceView*>(resource);
    BehaviorResponseMap* responses = &table->mResponses;
    if (responses->find(entry).mpNode != &table->mResponses.mAnchor) {
        BehaviorResponseSet* set = &(*responses)[entry];
        if (set) {
            BehaviorActionMap* actions = &set->mActions;
            if (actions->find(actionID).mpNode != &set->mActions.mAnchor) {
                BehaviorActionResponse& response = (*actions)[actionID];
                int count = response.mFirst.size();
                if (count > 0)
                    *first = response.mFirst[SP::sMathRandom.RandomUint32Uniform(count)];
                count = response.mSecond.size();
                if (count > 0)
                    *second = response.mSecond[SP::sMathRandom.RandomUint32Uniform(count)];
            }
        }
        table = static_cast<BehaviorResponseResourceView*>(resource);
    }
    if (table != nullptr)
        table->Release();
}
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase * GetAnimalFromStimulus(cStimulusContext *);
void * GetExtinguishAnchor(cSPCreatureBase *);
cSPCreatureBase * GetStimulusCreature(cStimulusContext *);
class cSpatialObject;
float ComputeBodyDistance(cSpatialObject *, cSpatialObject *, unsigned int);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
namespace SP { class cPlanetModel; }
namespace SP { SP::cPlanetModel * PlanetModel(); }
struct cStreamSub_s00d99420;
struct cStreamTable_s00d99420;
cStreamSub_s00d99420 * GetSlotSub(cStreamTable_s00d99420 *, unsigned int);
struct sStimulusFlat;
struct sStimulusRotated;
void CopyStimulusFlat(sStimulusFlat const *, sStimulusRotated *);
void UnregisterCell(void *, int);
int QueryStimulus(cStimulusContext *, unsigned int);
float RandomRange(float, float);

struct C_00bc96a0_s00d7a070 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0_s00d7a070 { int FUN_00bc98f0(unsigned int, unsigned int); };
// @ 0x00d7a070
namespace SP {
void UpdateEditorSelection(cEditorGameObject* p, uint32_t objectID)
{
    int t1006 = (int)((C_00bc96a0_s00d7a070*)(((int)(((int)(*(int*)((char*)p + 2892))) + 8))))->FUN_00bc96a0(1024, 0);
    if (t1006 != 0) {
        int t1010 = (int)GetAnimalFromStimulus((cStimulusContext *)t1006);
        if (t1010 != 0) {
            if ((int)objectID == 0 || *(int*)((char*)t1010 + 2848) == (int)objectID) {
                ((C_00bc98f0_s00d7a070*)(((int)(((int)(*(int*)((char*)p + 2892))) + 8))))->FUN_00bc98f0(1024, 0);
            }
        }
    }
    int t1020 = (int)((C_00bc96a0_s00d7a070*)(((int)(((int)(*(int*)((char*)p + 2892))) + 8))))->FUN_00bc96a0(512, 0);
    int t1023 = t1020;
    if (t1023 != 0) {
        t1020 = (int)GetAnimalFromStimulus((cStimulusContext *)t1023);
        if (t1020 != 0) {
            if (*(int*)((char*)t1023 + 12) == 1) {
                if (*(int*)((char*)t1023 + 16) == 0) {
                    int t1028 = (int)((C_00bc96a0_s00d7a070*)(((int)(((int)(*(int*)((char*)t1020 + 2892))) + 8))))->FUN_00bc96a0(1024, 0);
                    t1020 = (int)((int(__cdecl*)(...))&FUN_00d999d0)((unsigned int)(t1028));
                    if (t1020 != 0) {
                        if ((int)objectID != 0) {
                            if (*(int*)((char*)t1020 + 2848) != (int)objectID) {
                                return;
                            }
                        }
                        t1020 = (int)((C_00bc98f0_s00d7a070*)(((int)(((int)(*(int*)((char*)p + 2892))) + 8))))->FUN_00bc98f0(512, 0);
                    }
                }
            }
        }
    }
}
}  // namespace SP

// @ 0x00d7a260
namespace SP {
float IsDanceFinisher(cEditorGameObject* p)
{
    cRawHandle* raw = (cRawHandle*)((::Stimuli*)&p->mpB4C->mManager)->Find(0, 0x40000);
    if (raw && raw->mState == 6) {
        if (QueryStimulus((::cStimulusContext*)raw, 0xe9cb8ba) || QueryStimulus((::cStimulusContext*)raw, 0x137e8e0))
            return 1.0f;
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7a320
namespace SP {
float IsSub58FlagSet(cEditorGameObject* p)
{
    return p->mSub58.Check() != 0 ? 1.0f : 0.0f;
}
}  // namespace SP

// @ 0x00d7a360
namespace SP {
float CanUseEditorAction(cEditorGameObject* p)
{
    if (gkFoodSearchMinRadius >= p->mField5e0 &&
        p->mpB4C->mField1d8 != 0x3845d9d &&
        (p->mFlags110 & 0x100) == 0)
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7a3a0
namespace SP {
float IsC04590FlagSet(cEditorGameObject* p)
{
    // Reuse the by-value argument slot for the scalar return value.
    *(float*)&p = LookupC04590Fast(p)->mFlag190 ? kOne : 0.0f;
    return *(float*)&p;
}
}  // namespace SP

extern "C" unsigned char g_01654c10[];
extern "C" int __cdecl FUN_00b3d4d0(...);
extern "C" int __cdecl FUN_00b5b800(...);
// @ 0x00d7a3e0
namespace SP {
float IsPartyModeReady(cEditorGameObject* p)
{
    int t1004 = (int)FUN_00b3d4d0();
    int t1008 = *(int*)((char*)t1004 + 44);
    unsigned char t1009 = (unsigned char)(t1008 == 2);
    if ((int)FUN_00b5b800() == (int)g_01654c10) {
        if (t1009 == 0) {
            if (t1008 != 1) {
                return (float)((float)0);
            }
        }
    } else if (t1009 == 0) {
        return (float)((float)0);
    }
    if (*(unsigned char*)((char*)t1004 + 40) != 0) {
        return (float)((float)0);
    }
    if (*(unsigned char*)((char*)t1004 + 41) != 0) {
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)p + 2904) >> 9) & (unsigned char)1) != (unsigned char)0) {
            return (float)((float)0);
        }
    }
    return (float)((float)1);
}
}  // namespace SP

// @ 0x00d7a440
namespace SP {
float CanStartEditorAction(cEditorGameObject* p, uint32_t a, uint32_t b, uint32_t flags)
{
    if ((p->mField1004 != 0 && p->mField101c == 0) || (p->mFlagsB58 & 0x10000) != 0)
    {
        if ((flags & 0x10000) == 0)
            return 1.0f;
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7a470
namespace SP {
float IsD51660BitClear()
{
    cD51660Result* result = ((cD51660Result*)::SP::DramaManagerInstance());
    if (result) {
        uint32_t shifted = result->mFlags6c >> 1;
        _ReadWriteBarrier();
        bool isSet = (shifted & 1) != 0;
        if (!isSet) return 1.0f;
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7a490
namespace SP {
float IsEditorObjectBitClear(cEditorGameObject* p)
{
    float value = (p->mpB4C->mManager.mMask & (0x100ui64 << 32)) == 0 ? kOne : 0.0f;
    return value;
}
}  // namespace SP

// @ 0x00d7a4d0
namespace SP {
float IsLookupBFlagSet(cEditorGameObject* p)
{
    cLookupResult* result = (cLookupResult*)::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)(((::Stimuli*)&p->mpB4C->mManager)->Find(0x2000, 0))));
    // Reuse the by-value argument slot for the scalar return value.
    *(float*)&p = result != 0 && (bool)((result->mFlagsB58 >> 9) & 1) ? kOne : 0.0f;
    return *(float*)&p;
}
}  // namespace SP

// @ 0x00d7a530
namespace SP {
float IsEditorActionAvailableValue(cEditorGameObject* p)
{
    // Reuse the by-value argument slot for the scalar return value.
    *(float*)&p = IsEditorActionAvailableFast(p) ? kOne : 0.0f;
    return *(float*)&p;
}
}  // namespace SP

// @ 0x00d7a560
namespace SP {
float GetEditorSelection(cEditorGameObject* p, uint32_t a, uint32_t b, uint32_t c, cEditorOutput* output, uint8_t* flag)
{
    void* handle = ((::Stimuli*)&p->mpB4C->mManager)->Find(0x800000, 0);
    cLookupResult* result = handle ? (cLookupResult*)::GetAnimalFromStimulus((::cStimulusContext*)handle) : 0;
    if (result && result->mByteB5E == 0) {
        if (output)
            output->Clear();
        *flag = 1;
        output->mpData4 = result;
        return 1.0f;
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7a5c0
float __cdecl FUN_00d7a5c0(void* p)
{
  if (!::CreateLayoutManager()->LookupA((::SP::cSPCreatureBase*)p, 1, 0)) return 1.0f;
  return 0.0f;
}

// @ 0x00d7a5e0
float __cdecl FUN_00d7a5e0(CB* p)
{
  if (::CreateLayoutManager()->LookupA((::SP::cSPCreatureBase*)p, 1, 0)) {
    p->ClampHunger(g_1687a0c);
    return 1.0f;
  }
  return 0.0f;
}

// @ 0x00d7a620
float __cdecl FUN_00d7a620(CB* p)
{
  float& result = (float&)p;
  if (*(int*)((char*)p->Get() + 0x80) != -1)
    result = kOne;
  else
    result = 0.0f;
  return result;
}

// @ 0x00d7a660
float __cdecl FUN_00d7a660(CB* cb)
{
  int r = (int)BS(cb)->Find(0x40000, 0);
  if (r != 0) {
    CB* m = (CB*)::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)r));
    if (m != 0 && m->mbDead != 0 && m->mpSpecies != cb->mpSpecies)
      return 1.0f;
  }
  return 0.0f;
}

// @ 0x00d7a6b0
float __cdecl FUN_00d7a6b0(CB* cb)
{
  int r = (int)BS(cb)->Find(0, 0x100);
  if (r != 0) {
    int* p = (int*)(void*)QueryStimulus((::cStimulusContext*)((void*)r), 0x61494bd);
    if (p != 0 && p[0x108 / 4] >= 2 && p[0x108 / 4] <= 4) return 1.0f;
  }
  return 0.0f;
}

struct CBVirtuals_d7a700 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual bool IsInRange(void* target, float range, float pad);   // +0xc0
};

// @ 0x00d7a700
bool __cdecl FUN_00d7a700(void* a, CB* b)
{
  if (!((Iter*)a)->AtBegin()) {
    b->Get();
    CB* c = (CB*)((Iter*)a)->Cur();
    if (c->mpSpecies == b->mpSpecies) {
      if (b->Prox(c, 1.0f, 0.0f) || ((CBVirtuals_d7a700*)b)->IsInRange(c, 1.0f, 0.0f))
        return true;
    }
  }
  return false;
}

// @ 0x00d7a780
float __cdecl FUN_00d7a780(CB* cb)
{
  int r = (int)GetExtinguishAnchor((::cSPCreatureBase*)(::GetStimulusCreature((::cStimulusContext*)(BS(cb)->Find(0x400, 0)))));
  if (r != 0) return 1.0f;
  BS(cb)->ClearAll(0x400, 0);
  return 0.0f;
}

// @ 0x00d7a7d0
float __cdecl FUN_00d7a7d0(CB* cb, int, int, uint flags, void* st, char* out)
{
  if (flags & 0x80000000) return 0.0f;
  int* p = (int*)BS(cb)->Find(0x400, 0);
  if (p != 0 && p[3] != 3) {
    void* v = GetExtinguishAnchor((::cSPCreatureBase*)(::GetStimulusCreature((::cStimulusContext*)p)));
    if (v != 0) {
      if (st != 0) ((behavior_stimuli*)st)->GetAny();
      *out = 1;
      *(void**)((char*)st + 4) = v;
      return 1.0f;
    }
    BS(cb)->ClearAll(0x400, 0);
  }
  return 0.0f;
}

// @ 0x00d7a850
float __cdecl FUN_00d7a850(CB* cb, int, int, uint, void* st, char* out)
{
  int r = (int)BS(cb)->Find(0x400, 0);
  if (r != 0) {
    CB* v = (CB*)::GetStimulusCreature((::cStimulusContext*)r);
    if (v != 0) {
      CB* w = (CB*)((void* (__thiscall*)(CB*))(*(void***)v)[0xc / 4])(v);
      if (w != 0) {
        void* t = ((void* (__thiscall*)(CB*))(*(void***)w)[0x20 / 4])(w);
        if (t == (void*)0x18eb45e) {
          if (w->mbDead != 0) return 0.0f;
        } else {
          CB* x = (CB*)(void*)::FUN_00ac80d0_00ac80d0((::IObj*)w, 0x18eb4b7);
          if (x != 0) {
            if (x->mbDead != 0) return 0.0f;
            _ReadWriteBarrier();
          } else {
            if ((void*)::FUN_00ac80d0_00ac80d0((::IObj*)w, 0x18c6de8) == 0 && (void*)::FUN_00ac80d0_00ac80d0((::IObj*)w, 0x436f342) == 0 &&
                (void*)::FUN_00ac80d0_00ac80d0((::IObj*)w, 0x18ebadc) == 0)
              return 0.0f;
          }
        }
        if (st != 0) ((behavior_stimuli*)st)->GetAny();
        *out = 1;
        *(void**)((char*)st + 4) = v;
        return 1.0f;
      }
    }
  }
  return 0.0f;
}

// The creature with its locomotion part (+0xc0) and its stimulus-target part (+0x5a8) as base classes, so a
// pointer to a part is a derived-to-base conversion of the creature pointer.
struct CBHeadPart { char pad0[0xc0]; };
struct CBLocoPart { char mLoco0c0[0x5a8 - 0xc0]; };
struct CBStimPart { char mStim5a8[0x38]; };
struct CBParts : CBHeadPart, CBLocoPart, CBStimPart {};
inline CBParts* PartsOf(CB* pCreature) { return reinterpret_cast<CBParts*>(pCreature); }

// @ 0x00d7a920
float __cdecl FUN_00d7a920(CB* cb, int, int, uint, void* st, char* out)
{
  int* stimulus = (int*)BS(cb)->Find(0x80000, 0);
  if (stimulus != 0) {
    const bool eq1 = stimulus[3] == 1;
    CB* target = (CB*)::GetAnimalFromStimulus((::cStimulusContext*)stimulus);
    if (target != 0 && target->mbDead == 0 && !eq1 && target->mpSpecies != cb->mpSpecies) {
      const float nearRange = FUN_00d38a30(1, cb);
      const float farRange = FUN_00d38a30(2, cb);
      if (cb->Prox(target, nearRange, 0.0f) ||
          ((bool (__thiscall*)(CB*, void*, float, float))(*(void***)cb)[0xc0 / 4])(cb, target, farRange, 0.0f)) {
        const float dist = ::ComputeBodyDistance((::cSpatialObject*)(static_cast<CBLocoPart*>(PartsOf(target))), (::cSpatialObject*)(static_cast<CBLocoPart*>(PartsOf(cb))), 1);
        const float reach = FUN_00d38a30(5, cb);
        if (dist <= reach) {
        if (st != 0) ((behavior_stimuli*)st)->GetAny();
        *out = 1;
        *(void**)((char*)st + 4) = static_cast<CBStimPart*>(PartsOf(target));
        BS(cb)->ClearAll(0x80000, 0);
        return 1.0f;
        }
      }
    }
  }
  return 0.0f;
}

struct il2c_vc0_s00d7aa50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48(int, float, float);
};
struct C_00c0d560_s00d7aa50 { int FUN_00c0d560(unsigned int, float, float); };
// @ 0x00d7aa50
float __cdecl FUN_00d7aa50(CB* cb)
{
    int t1024;
    int t1002 = (int)(*(int*)&(*(float*)&cb));
    int t1005 = (int)((Simulator_cCreatureBase*)t1002)->GetTargetAsCreature();
    if (t1005 != 0) {
        *(float*)&((*(float*)&cb)) = (float)(float)((float(__cdecl*)(...))&FUN_00d38a30)(1, t1002);
        float v_l4 = (float)(float)((float(__cdecl*)(...))&FUN_00d38a30)(2, t1002);
        int t1018 = ((int)((Simulator_cCreatureBase*)t1002)->GetTargetAsCreature());
        t1005 = (int)((C_00c0d560_s00d7aa50*)t1002)->FUN_00c0d560(t1018, (float)((float)((*(float*)&cb))), (float)((float)0));
        if ((unsigned char)t1005 != (unsigned char)0 || (t1024 = t1002, t1005 = (int)((il2c_vc0_s00d7aa50*)t1024)->s48(t1018, (float)v_l4, (float)((float)0)), (unsigned char)t1005 != (unsigned char)0)) {
            return (float)((float)0);
        }
    }
    return (float)((float)1);
}

// @ 0x00d7aad0
float __cdecl FUN_00d7aad0(CB* cb)
{
  int r = (int)BS(cb)->Find(0, 0x4000);
  if (r != 0) {
    if (GetExtinguishAnchor((::cSPCreatureBase*)(::GetStimulusCreature((::cStimulusContext*)r))) != 0) return 1.0f;
  }
  return 0.0f;
}

struct il2c_vc0_s00d7ab10 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s00d7ab10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3();
};
struct il2c_vc2_s00d7ab10 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3_s00d7ab10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc4_s00d7ab10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct C_00bc96a0_s00d7ab10 { int FUN_00bc96a0(unsigned int, unsigned int); };
// @ 0x00d7ab10
float __cdecl FUN_00d7ab10(CB* cb, int, int, uint, void* st, char* out)
{
    float t24;
    float t23;
    int v_l8[2];
    int t1005 = (int)((C_00bc96a0_s00d7ab10*)(((int)(((int)(*(int*)((char*)cb + 2892))) + 8))))->FUN_00bc96a0(0, 16384);
    if (t1005 != 0) {
        int t1011 = (int)GetExtinguishAnchor((cSPCreatureBase *)((unsigned int)(int)GetStimulusCreature((cStimulusContext *)t1005)));
        if (t1011 != 0) {
            int t1018 = (int)cb + 192;
            if ((float)ComputeBodyDistance((cSpatialObject *)t1018, (cSpatialObject *)((int)((il2c_vc0_s00d7ab10*)t1011)->s2()), 1) > (float)(10.0f)) {
                if ((int)st != 0) {
                    ((behavior_stimuli*)st)->GetAny();
                }
                *(int*)((char*)st + 8) = ((int)((il2c_vc1_s00d7ab10*)t1011)->s3());
                float t19 = (float)((il2c_vc3_s00d7ab10*)((int)((il2c_vc2_s00d7ab10*)t1011)->s2()))->s29();
                float t21 = (float)((il2c_vc4_s00d7ab10*)t1018)->s29();
                *(int*)((char*)st + 28) = 1;
                *(int*)((char*)st + 32) = 0;
                *(int*)((char*)st + 24) = (unsigned int)(((float)((t21 + t19) + (float)(5.0f))));
                *(unsigned char*)(char*)out = 1;
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}

// @ 0x00d7ac10
float __cdecl FUN_00d7ac10(CB* cb, int, int, uint, void* st, char* out)
{
  int p = (int)BS(cb)->Find(0, 0x4000);
  if (p != 0) {
    int r = (int)GetExtinguishAnchor((::cSPCreatureBase*)(::GetStimulusCreature((::cStimulusContext*)p)));
    if (r != 0) {
      if (st != 0) ((behavior_stimuli*)st)->GetAny();
      *out = 1;
      *(void**)((char*)st + 4) = (void*)r;
      return 1.0f;
    }
  }
  return 0.0f;
}

// @ 0x00d7ac70
bool __cdecl FUN_00d7ac70(CB* cb)
{
  ((void (__thiscall*)(void*))(*(void***)((char*)cb + 0xc0))[0xec / 4])((char*)cb + 0xc0);
  return true;
}

// @ 0x00d7ac90
float __cdecl FUN_00d7ac90(CB* cb, int, int, uint flags, void* st, char* out)
{
  int* p = (int*)BS(cb)->Find(0x200, 0);
  if (p != 0) {
    CB* a = (CB*)::GetAnimalFromStimulus((::cStimulusContext*)p);
    if (a != 0 && p[3] == 1) {
      CB* q = *(CB**)((char*)p + 0x10);
      if (q == 0) {
        q = (CB*)::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)(BS(a)->Find(0x400, 0))));
        if (q == 0) return 0.0f;
      }
      bool b = ((bool (__thiscall*)(void*))(*(void***)((char*)q + 0xc0))[0x58 / 4])((char*)q + 0xc0);
      if (b && (flags & 0x6000000) != 0) return 0.0f;
      if (cb == q) return 0.0f;
      if (q->mbDead != 0) return 0.0f;
      float fA = FUN_00d38a30(1, cb);
      float fB = FUN_00d38a30(2, cb);
      if (!cb->Prox(q, fA, 0.0f) &&
          !((bool (__thiscall*)(CB*, void*, float, float))(*(void***)cb)[0xc0 / 4])(cb, q, fB, 0.0f))
        return 0.0f;
      if (st != 0) ((behavior_stimuli*)st)->GetAny();
      *out = 1;
      *(void**)((char*)st + 4) = static_cast<CBStimPart*>(PartsOf(q));
      return 1.0f;
    }
  }
  return 0.0f;
}

// @ 0x00d7adc0
float __cdecl FUN_00d7adc0(CB* cb)
{
  float health = cb->m_5e0;
  return g_01687a00 * health / ((float (__thiscall*)(void*))(*(void***)((char*)cb + 0x5a8))[0x58 / 4])((char*)cb + 0x5a8) < g_1687a0c ? kOne : 0.0f;
}

// @ 0x00d7ae20
float __cdecl FUN_00d7ae20(CB* cb, int, int, uint, void* st, char* out)
{
  struct StimQuery {
    static int Find(CB* c) { return (int)BS(c)->Find(0x100, 0); }
  };
  CB* m = (CB*)::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)(StimQuery::Find(cb))));
  if (m != 0) {
    if (st != 0) ((cBehaviorStimuli_s00d8_cbb0*)st)->GetAny();
    void* __restrict p = &m->mStim5a8;
    *out = 1;
    ((cBehaviorStimuli_s00d8_cbb0*)st)->mpTargetEntry = p;
    return 1.0f;
  }
  return 0.0f;
}

// The state reset at 0x00d997e0 initializes all 0x28 bytes of this view.
struct TargetState_s00d7_ae80 {
  uint32_t mUnknown00;
  void* mpTarget04;
  uint32_t mUnknown08[8];
  __forceinline TargetState_s00d7_ae80* Reset() { return (TargetState_s00d7_ae80*)StimuliAny(this); }          // 0x00d997e0
};
typedef char TargetState_s00d7_ae80_size[(sizeof(TargetState_s00d7_ae80) == 0x28) ? 1 : -1];
typedef char TargetState_s00d7_ae80_target[(offsetof(TargetState_s00d7_ae80, mpTarget04) == 4) ? 1 : -1];

// @ 0x00d7ae80
float __cdecl FUN_00d7ae80(CB* cb, int, int, uint, void* st, char* out)
{
  CB* m = (CB*)::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)(BS(cb)->Find(0, 8))));
  if (m != 0) {
    if (st != 0) ((TargetState_s00d7_ae80*)st)->Reset();
    void* __restrict p = &m->mStim5a8;
    *out = 1;
    ((TargetState_s00d7_ae80*)st)->mpTarget04 = p;
    return 1.0f;
  }
  return 0.0f;
}

// @ 0x00d7aed0
float __cdecl FUN_00d7aed0(CB* cb, int, int, uint, void* st, char* out)
{  CB* a = (CB*)(void*)BuildingTarget((::cSPCreatureBase*)(::GetAnimalFromStimulus((::cStimulusContext*)(BS(cb)->Find(0x80000000, 0)))));
  if (a != 0) {
    float f2 = FUN_00d38a30(2, cb);
    float f1 = FUN_00d38a30(1, cb);
    void* __restrict pA = (char*)a + 0xc0;
    void* __restrict pCb = (char*)cb + 0xc0;
    float d = ::ComputeBodyDistance((::cSpatialObject*)pCb, (::cSpatialObject*)pA, 1);
    bool bProx = cb->Prox(a, f1, d);
    if (!bProx && !((CBVirtuals_d7a700*)cb)->IsInRange(a, f2, d))
      return 0.0f;
    if (st != 0) ((behavior_stimuli*)st)->GetAny();
    *out = 1;
    void* __restrict p = &a->mStim5a8;
    *(void**)((char*)st + 4) = p;
    return 1.0f;
  }
  return 0.0f;}

// @ 0x00d7afb0
float __cdecl FUN_00d7afb0(CB* cb)
{  unsigned int f = cb->mGeneralFlags;
  if (((unsigned char)(f >> 8) & 1) == 0 && ((unsigned char)(f >> 4) & 1) != 0) {
    CB* a = (CB*)(void*)BuildingTarget((::cSPCreatureBase*)(::GetAnimalFromStimulus((::cStimulusContext*)(BS(cb)->Find(0x800, 0)))));
    if (a != 0) return 1.0f;
  }
  return 0.0f;}

// @ 0x00d7b000
float __cdecl FUN_00d7b000(CB* cb)
{
  bool busy = ((*(u32*)&cb->mFlagBitsB58 >> 8) & 1) != 0;
  if (!busy) {
    CB* a = (CB*)(void*)BuildingTarget((::cSPCreatureBase*)(::GetAnimalFromStimulus((::cStimulusContext*)(BS(cb)->Find(0x800, 0)))));
    if (a != 0 && (a->mp_b4c->mFlags5fc & 0x1000) != 0)
      return 1.0f;
  }
  return 0.0f;
}

// @ 0x00d7b060
namespace SP {
float __cdecl CURIOUS_Deactivate(CB* cb, int, int, uint, void* st, char* out)
{
  int nStim = (int)BS(cb)->Find(0x800, 0);
  if (nStim != 0) {
    CB* o = (CB*)::GetAnimalFromStimulus((::cStimulusContext*)nStim);
    if (o != 0) {
      if (o->GetSpeciesProfile() != cb->GetSpeciesProfile()) {
        if (cb->Prox(o, 1.0f, 0.0f) && cb->CheckA(o)) {
          if (st != 0) ((behavior_stimuli*)st)->GetAny();
          *out = 1;
          void* __restrict target = &o->mStim5a8;
          ((sStimulusTarget*)st)->mpTarget04 = target;
          BS(cb)->ClearAll(0x800, 0);
          return 1.0f;
        }
      }
    }
  }
  return 0.0f;
}
}  // namespace SP

// @ 0x00d7b110
namespace SP {
float __cdecl FRIENDLY_Deactivate(CB* cb, int, int, uint, void* st, char* out)
{
  int nStim = (int)BS(cb)->Find(0x800, 0);
  if (nStim != 0) {
    CB* o = (CB*)::GetAnimalFromStimulus((::cStimulusContext*)nStim);
    if (o != 0) {
      if (o->GetSpeciesProfile() != cb->GetSpeciesProfile()) {
        if (cb->CheckB(o)) {
          if (st != 0) ((behavior_stimuli*)st)->GetAny();
          *out = 1;
          void* __restrict target = &o->mStim5a8;
          ((sStimulusTarget*)st)->mpTarget04 = target;
          BS(cb)->ClearAll(0x800, 0);
          return 1.0f;
        }
      }
    }
  }
  return 0.0f;
}
}  // namespace SP

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_00989360_s00d7b1a0 { int FUN_00989360(); };
struct C_00c02c70_s00d7b1a0 { int FUN_00c02c70(); };
struct C_00c04590_s00d7b1a0 { int FUN_00c04590(); };
// @ 0x00d7b1a0
namespace SP {
float __cdecl FUN_00d7b1a0(CB* cb)
{
    _ReadWriteBarrier();
    int t1001 = (int)cb;
    _ReadWriteBarrier();
    int t1003 = (int)((C_00c02c70_s00d7b1a0*)t1001)->FUN_00c02c70();
    _ReadWriteBarrier();
    if (t1003 > 0) {
        int t1015 = ((int)((C_00989360_s00d7b1a0*)(int)SP::NounManager())->FUN_00989360());
        t1003 = (int)((C_00c04590_s00d7b1a0*)t1001)->FUN_00c04590();
        if (t1003 == t1015) {
            t1003 = (int)((SP::cTerrainEditor*)(int)SP::NounManager())->GetCurrentTerrainSphere();
            if (t1003 != 0) {
                *(int*)&(cb) = 0;
                t1003 = (int)((::SP::cPlayer_s00c7_7380*)t1003)->GetFlagValue(85238297, (int32_t*)&cb);
                if ((unsigned char)t1003 != (unsigned char)0) {
                    return (float)((float)0);
                }
            }
        }
        return (float)((float)1);
    }
    return (float)((float)0);
}
}  // namespace SP

// Herd watering-hole condition (0x00d7b200).
struct Vec3_s00d7b200 { float x, y, z; };
struct cHerd_s00d7b200 { __forceinline Vec3_s00d7b200* GetWateringHolePosition() { return (Vec3_s00d7b200*)HerdWateringHoleOf(this); } };   // 0x00c6bdc0
struct cCreature_s00d7b200 { __forceinline cHerd_s00d7b200* Get() { return (cHerd_s00d7b200*)((::COps_s00c0_4590*)this)->FUN_00c04590(); } };                  // 0x00c04590
struct cLayoutMgr_s00d7b200 {  };   // 0x00af0af0

extern Vec3_s00d7b200 marker_169f03c;                          // unset watering hole marker

// @ 0x00d7b200
float FUN_00d7b200(cCreature_s00d7b200* self)
{
    cCreature_s00d7b200* c = self;  // frees self's home slot for the returned float
    Vec3_s00d7b200* p = c->Get()->GetWateringHolePosition();
    bool on = false;
    if (p->x != marker_169f03c.x || p->y != marker_169f03c.y || p->z != marker_169f03c.z)
        on = ::CreateLayoutManager()->LookupA((::SP::cSPCreatureBase*)c, 0, 0);
    return on ? kOne : 0.0f;
}

// @ 0x00d7b290
struct C_00bc9b10_s00d7_b290 { __forceinline int CurrentId() { return (int)((::EntryState*)this)->CurrentId(); } };
struct C_00bc9b50_s00d7_b290 { int FUN_00bc9b50(); };
struct C_00c04590_s00d7_b290 { __forceinline int FUN_00c04590() { return (int)((::COps_s00c0_4590*)this)->FUN_00c04590(); } };
bool __cdecl FUN_00d7b290(void* a4, void* a8)
{
  int t1002, t1003, t1006, t1008, t1011, t1012, t1013, t1014;
  int t1017, t1018, t1019, t1022;
  bool t1025, t1028;
  t1002 = (int)(a4);
  t1003 = (int)(t1002);
  t1006 = (int)((C_00bc9b50_s00d7_b290*)(t1003))->FUN_00bc9b50();
  if ((unsigned char)(t1006) == (unsigned char)0) {
    t1008 = (int)(t1002);
    t1011 = (int)((C_00bc9b10_s00d7_b290*)(t1008))->CurrentId();
    t1012 = (int)(a8);
    t1013 = (int)(t1012);
    t1014 = (int)(t1011);
    t1017 = (int)((C_00c04590_s00d7_b290*)(t1013))->FUN_00c04590();
    t1018 = (int)(t1014);
    t1019 = (int)(t1017);
    t1006 = (int)((C_00c04590_s00d7_b290*)(t1018))->FUN_00c04590();
    t1022 = (int)(*(int*)((char*)(t1014) + 2848));
    if (t1022 == (int)*(int*)((char*)(t1012) + 2848)) {
      if (t1006 == t1019) {
        t1025 = true;
        return (bool)(t1025);
      }
    }
  }
  t1028 = false;
  return (bool)(t1028);
}

// @ 0x00d7b2e0
float __cdecl FUN_00d7b2e0(void* self, int, int, uint, void* st, char* out)
{
  if (st != 0) ((behavior_stimuli*)st)->GetAny();
  *out = 1;
  *(void**)st = 0;
  return 1.0f;
}

// @ 0x00d7b310
bool __cdecl FUN_00d7b310(void* a, void* b)
{
  if (!((Iter*)a)->AtBegin()) {
    CB* c = (CB*)((Iter*)a)->Cur();
    return (c)->Get() == ((CB*)b)->Get();
  }
  return false;
}

// @ 0x00d7b350
bool __cdecl FUN_00d7b350(CB* cb)
{  cb->mGeneralFlags |= 4;
  cb->Sub01(!((cSpatialObject*)((char*)cb + 0xc0))->vf8());
  int v = ((int (__thiscall*)(void*))(*(void***)((char*)cb + 0x58))[0x20 / 4])((char*)cb + 0x58);
  return v != 0;}

// @ 0x00d7b3a0
void __cdecl FUN_00d7b3a0(CB* cb)
{
  cb->mGeneralFlags &= 0xfffffffb;
  ((void (__thiscall*)(void*))(*(void***)((char*)cb + 0x58))[0x34 / 4])((char*)cb + 0x58);
}

// @ 0x00d7b3c0
bool __cdecl FUN_00d7b3c0(CB* cb)
{
  if (cb->AnimationFinished(0x65d31ac)) {
    ((void (__thiscall*)(CB*, int))(*(void***)cb)[0xc8 / 4])(cb, 0);
  }
  return true;
}

// @ 0x00d7b3f0
void __cdecl FUN_00d7b3f0(CB* cb)
{
  cb->mGeneralFlags &= 0xfffffffb;
}

// @ 0x00d7b400
bool __cdecl FUN_00d7b400(CB* cb, int, int, uint, void*, St* st)
{
  if (BS(cb)->Find(0x1000, 0) != 0) {
    if (st->m12 != 0) {
      if (cb->mb137 != 0 || (cb->mFlags & 0x1000) != 0) {
        st->mc = cb->InterruptAnimation(0x2481e14, -1, 0);
        st->m12 = 0;
      }
      return true;
    }
    if (st->m8 != 0) {
      if (cb->AnimationFinished(st->m4)) {
        BS(cb)->ClearAll(0x1000, 0);
        return false;
      }
      return true;
    }
    if (st->m10 != 0 || st->m11 != 0) {
      if (cb->AnimationFinishedX(st->mc)) return false;
    }
    return true;
  }
  return false;
}

// @ 0x00d7b4c0
void __cdecl FUN_00d7b4c0(CB* cb, int, int, uint, void*, St* st)
{
  BS(cb)->ClearAll(0x1000, 0);
  if (st->m8 != 0) {
    cb->Sub01(0);
    return;
  }
  if (st->m10 == 0 && st->m11 == 0)
    cb->InterruptAnimation(0x74339a43, -1, 0);
}

// @ 0x00d7b510
bool __cdecl FUN_00d7b510(CB* cb)
{
  BS(cb)->ClearAll(0, 0x4000000);
  return false;
}

// @ 0x00d7b530
bool __cdecl FUN_00d7b530(CB* cb)
{
  BS(cb)->ClearAll(0x100000, 0);
  return false;
}

// @ 0x00d7b550
void __cdecl FUN_00d7b550(cSPCreatureBase* pCreature)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x20000, 0);
}

struct il2c_gm0_s00d7b570 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0_s00d7b570::*il2c_gp0_s00d7b570)(unsigned int, unsigned int, unsigned int);
extern "C" unsigned char g_01582e9c[];
struct C_00bc96a0_s00d7b570 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c0ee60_s00d7b570 { int FUN_00c0ee60(); };
// @ 0x00d7b570
bool __cdecl FUN_00d7b570(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tIdleCtx* pCtx)
{
    int t1017, t1022, t1031;
    *(float*)((char*)pCtx + 4) = (float)(((float)((float)(5.0f))));
    int t1007 = (int)((C_00bc96a0_s00d7b570*)(((int)(((int)(*(int*)((char*)pCreature + 2892))) + 8))))->FUN_00bc96a0(16, 0);
    if (t1007 != 0) {
        *(int*)(char*)pCtx = (int)(((int)(*(int*)((char*)t1007 + 12))));
        do {
            if ((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)pCreature + 2904)))) >> 9))) & (unsigned char)1) != (unsigned char)0) {
                if ((unsigned char)((int)((SP::cSPCreatureBase*)(int)pCreature)->IsStealthed()) == (unsigned char)0) {
                    t1017 = 1;
                    break;
                }
            }
            t1017 = 0;
        } while (0);
        *(unsigned char*)((char*)pCtx + 8) = (unsigned char)((unsigned char)t1017);
        do {
            if ((unsigned char)t1017 != (unsigned char)0) {
                if (((int)((Simulator_cCreatureBase*)pCreature)->CountValid()) > 0) {
                    t1022 = 1;
                    break;
                }
            }
            t1022 = 0;
        } while (0);
        *(unsigned char*)((char*)pCtx + 9) = (unsigned char)((unsigned char)t1022);
        *(float*)((char*)pCtx + 12) = (float)(((float)((float)(*(float*)g_01582e9c))));
        *(int*)((char*)pCreature + 2904) |= 8192;
        ((SP::cCombatant*)(((int)((int)pCreature + 1448))))->NodeApply(1);
        int t1030 = ((int)(*(int*)(char*)pCreature)) + 132;
        (((il2c_gm0_s00d7b570*)pCreature)->*(*(il2c_gp0_s00d7b570*)&(*(int*)t1030)))((unsigned int)(((C_00c0ee60_s00d7b570*)pCreature)->FUN_00c0ee60()), 1, 1);
        return true;
    }
    return false;
}

// @ 0x00d7b630
bool __cdecl FUN_00d7b630(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x8000, 0);
    if (pStim != 0)
    {
        pCtx->mn00 = pStim->mn0c;
        pCtx->mn04 = 0;
        pCtx->mn08 = 0;
        return pCreature->vb4(pCtx->mn00) != 0;
    }
    return false;
}

// Creature behaviour helpers (0x00d7b680, 0x00d7c880, 0x00d7cae0).
typedef unsigned int u32;
struct cSpatial_s00d7b680 { u32 m0; __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); } /* 0x00c42e20 */ };
struct cOrderQueue_s00d7b680 { __forceinline void ClearAll(u32 mask, u32 flags) { ((::Stimuli*)this)->ClearAll(mask, flags); } };   // 0x00bc98f0
struct cQueueOwner_s00d7b680 { char pad[8]; cOrderQueue_s00d7b680 mQueue; };
struct cCreatureData_s00d7b680 {
    char pad0[0xa4];
    u32 mA4;  // +0xa4
    char pada8[0xe8];
    bool mb190;  // +0x190
    bool mb191;  // +0x191
};
struct cCreature_s00d7b680 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49();
    virtual void Stop(int a);
    char pad4[0xbc];
    cSpatial_s00d7b680 mSpatial;  // +0xc0
    char padc4[0xa5c];
    u32 mTribeId;  // +0xb20
    char padb24[0x28];
    cQueueOwner_s00d7b680* mpQueueOwner;  // +0xb4c
    __forceinline cCreatureData_s00d7b680* Get() { return (cCreatureData_s00d7b680*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }               // 0x00c04590 (Creature::Get)
};

// @ 0x00d7b680
void FUN_00d7b680(cCreature_s00d7b680* self)
{
    self->mpQueueOwner->mQueue.ClearAll(0x8000, 0);
}

// @ 0x00d7b6a0
bool __cdecl FUN_00d7b6a0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x400000, 0);
    if (pStim != 0)
    {
        cSPCreatureBase* pAnimal = (cSPCreatureBase*)GetAnimalFromStimulus((::cStimulusContext*)pStim);
        if (pAnimal != 0)
        {
            pCreature->v84(&pAnimal->mCombatant, 1, 0);
            pCtx->mn00 = 0;
            pCtx->mn04 = pCreature->InterruptAnimation(0x35387528, -1, 0);
            return true;
        }
    }
    return false;
}

// @ 0x00d7b710
bool __cdecl FUN_00d7b710(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{    cSPCreatureBase* p = pCreature;
    switch (pCtx->mn00)
    {
    case 0:
        {
            int32_t nEvent;
            if (((::CreatureBase_s00c1_4350*)p)->WaitForAnimEventOrEnd(0xbfa50b5a, (unsigned int*)&nEvent, -1, pCtx->mn04, 1))
            {
                p->FUN_00c1d460(0x4f26350b, 0x4f26350b);
                p->mpBehaviorTree->mStimuli.ClearAll(0x400000, 0);
                pCtx->mn04 = p->PlayAnimation(0xb346511c, 1, -1);
                pCtx->mn00 = 1;
            }
        }
        break;
    case 1:
        if (p->IsAnimFinished(pCtx->mn04))
            return false;
        break;
    }
    return true;
}

// Declared here, not at the top, so SP::cNearNoun does not hide global ::cNearNoun above.
namespace SP {
struct Vec3;
class cNearNoun { public: const Vec3* GetPosition(); };                         // 0x00c6acc0
}

// @ 0x00d7b7a0
bool __cdecl FUN_00d7b7a0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tConfusedCtx*)
{
    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x20000, 0);
    cAnimalNoun* pNoun = 0;
    bool bNear;
    if (pStim != 0 && (pNoun = (cAnimalNoun*)(void*)QueryStimulus((::cStimulusContext*)pStim, 0x1b92b27)) != 0)
    {
        if ((bool)((pCreature->mnFlags >> 9) & 1))
        {
            ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)2, (Vec3f*)pNoun->mSpatial.v2c(), 1.0f, 2.0f);
        }
        else
        {
            cSPCreatureBase* pAvatar = (cSPCreatureBase*)::SP::NounManager()->GetAvatar();
            float fReach = (bool)((pCreature->mnFlags >> 8) & 1) ? pAvatar->mLoco.v74() + pCreature->mLoco.v74() : pCreature->mLoco.v74();
            Vector3 vSpot;
            ((cPlanetModel*)::SP::PlanetModel())->MakeRandomWorldPosition(&vSpot, pNoun->mSpatial.v2c(), pNoun->mSpatial.v74(),
                                                                         2.0f * pCreature->mLoco.v74() + pNoun->mSpatial.v74());
            ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)2, (Vec3f*)&vSpot, fReach * 1.5f, fReach * 3.0f);
        }
        bNear = pCreature->mLoco.IsNearGoal();
    }
    else
    {
        ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)2, (Vec3f*)((SP::cNearNoun*)((COps_s00c0_4590*)pCreature)->FUN_00c04590())->GetPosition(), pCreature->mLoco.v74(), 2.0f * pCreature->mLoco.v74());
        bNear = pCreature->mLoco.IsNearGoal();
    }

    if (bNear)
        return false;
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x400, 0);
    return true;
}

// @ 0x00d7b970
bool __cdecl FUN_00d7b970(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, int32_t nObject, tAnimCtx*)
{
    if (pCreature->mLoco.IsNearGoal())
        return false;

    if (nObject != 0)
        pCreature->FUN_00c0cff0(nObject);

    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x400, 0);
    if (pStim != 0)
    {
        bool bTalked = false;
        tStimulus* pTalk = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x20000, 0);
        if (pTalk != 0)
            bTalked = pTalk->mn0c != 0;

        cSPCreatureBase* pWatcher = (cSPCreatureBase*)::WatchMemoryBlock((::cStimulusContext*)pStim);
        if (!bTalked && pWatcher != 0 && !pWatcher->mbB5e)
            return false;
    }
    return true;
}

// @ 0x00d7ba00
bool __cdecl FUN_00d7ba00(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    pCreature->PlayAnimation(0x261fc45, 1, -1);
    pCtx->mn00 = 0;
    return true;
}

// @ 0x00d7ba20
bool __cdecl FUN_00d7ba20(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx, uint32_t, float fRate)
{    if (pCreature->mbFB8)
        pCreature->mCombatant.PartialRepair(pCreature->mCombatant.v58() * g_fRepairRate * fRate);

    switch (pCtx->mn00)
    {
    case 0:
        if (pCreature->AnimationFinished(0x261fc45))
        {
            if ((unsigned char)(pCreature->mnFlags >> 9) & 1)
                ((::SP::cCreatureModeStrategy_s00d3_c970*)::SP::CreatureModeStrategy())->SignalCreatureEvent(0x135dd8ba);
            pCreature->mbE38 = true;
            pCreature->PlayAnimation(0x261faae, 1, -1);
            pCtx->mn00 = 1;
        }
        break;
    case 1:
        {
            float fPrevious = pCreature->mf5e0;
            pCreature->mbFB8 = true;
            if (pCreature->mCombatant.v58() <= fPrevious)
                return false;
        }
        break;
    }
    return true;}

// @ 0x00d7baf0
void __cdecl FUN_00d7baf0(cSPCreatureBase* pCreature)
{
    pCreature->mbE38 = false;
    pCreature->mbFB8 = false;
    pCreature->PlayAnimation(0x261fc47, 1, -1);
}

// @ 0x00d7bb20
bool __cdecl FUN_00d7bb20(cSPCreatureBase* pCreature)
{
    pCreature->ConditionalOverheadEffect(1, 0x6f623ffa, 0x12007c9a);
    return pCreature->AnimationFinished(0x52314083) ? false : true;
}

// @ 0x00d7bb50
void __cdecl FUN_00d7bb50(cSPCreatureBase* pCreature)
{
    pCreature->FUN_00c17350(0x12007c9a, 0);
    pCreature->v84(0, 0, 0);
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 8);
}

// @ 0x00d7bb90
bool __cdecl FUN_00d7bb90(cSPCreatureBase* pCreature)
{
    if (pCreature->AnimationFinished(0))
    {
        pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x20);
        return false;
    }
    return true;
}

// @ 0x00d7bbc0
void __cdecl FUN_00d7bbc0(cSPCreatureBase* pCreature)
{
    pCreature->v84(0, 0, 0);
}

// @ 0x00d7bbe0
bool __cdecl FUN_00d7bbe0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0, 0x8000000);
    if (pStim != 0)
    {
        cSPCreatureBase* pAnimal = (cSPCreatureBase*)GetAnimalFromStimulus((::cStimulusContext*)pStim);
        if (pAnimal != 0)
            pCreature->v84(&pAnimal->mCombatant, 1, 0);

        int32_t nAnim = pStim->mn0c;
        pCtx->mn00 = nAnim;
        pCreature->FUN_00c122c0(nAnim, 2.5f, 1.5f);
        return true;
    }
    return false;
}

// @ 0x00d7bc60
bool __cdecl FUN_00d7bc60(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    return pCreature->AnimationFinished(pCtx->mn00) ? false : true;
}

// @ 0x00d7bc80
void __cdecl FUN_00d7bc80(cSPCreatureBase* pCreature)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x8000000);
    pCreature->v84(0, 0, 0);
}

// @ 0x00d7bcb0
int32_t LOUNGE_memory_block::FindPartner(tFindTable* pTable, int32_t nKey)
{    int32_t nResult = 0;
    uint32_t nCount = pTable->mnCount;
    for (uint32_t i = 0; i < nCount; ++i)
    {
        tFindEntry* pEntry = &pTable->mEntries[i];
        if (nKey != pEntry->mn08 && pEntry->mb04 && pEntry->mn08 != 0)
        {
            nResult = pEntry->mn08;
            break;
        }
    }
    return nResult;}

// @ 0x00d7bd00
void __cdecl FUN_00d7bd00(cSPCreatureBase* pCreature)
{
    pCreature->FUN_00c0d0c0(6, 0);
    pCreature->mpBehaviorTree->ClearSelection();
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x40000000, 0);
}

// @ 0x00d7bd40
bool __cdecl FUN_00d7bd40(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tGreetCtx* pCtx)
{
    pCtx->mb00 = false;
    pCtx->mn08 = 0;

    cSPCreatureBase* pAvatar = (cSPCreatureBase*)::SP::NounManager()->GetAvatar();
    pCtx->mPos = *pAvatar->mLoco.v2c();
    pCtx->mn18 = 0;
    pCtx->mf04 = 0.0f;

    pCreature->FUN_00c14750(true);
    return true;
}

// @ 0x00d7bda0
void __cdecl FUN_00d7bda0(cSPCreatureBase* pCreature)
{
    pCreature->FUN_00c14750(true);
    ((::PosseSim*)PosseSim_Instance())->removeSlot((::RefObj*)pCreature);
}

// @ 0x00d7bdc0
bool __cdecl FUN_00d7bdc0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tConfusedCtx* pCtx)
{
    pCtx->mf00 = 0.0f;
    int32_t nTime = SP::sMathRandom.RandomUint32Uniform(10);
    pCtx->mPos.x = (nTime + 5);
    pCreature->FUN_00c0ba10();
    return true;
}

// @ 0x00d7be00
void __cdecl FUN_00d7be00(cSPCreatureBase* pCreature)
{
    pCreature->FUN_00c14750(!pCreature->mLoco.vf8());
}

// @ 0x00d7be30
bool __cdecl FUN_00d7be30(cCreatureIterator* pIterator, cSPCreatureBase* pTarget)
{
    if (!pIterator->AtBegin())
    {
        cSPCreatureBase* pCreature = pIterator->CurrentId();
        if (pCreature->mnB20 == pTarget->mnB20 &&
            (pTarget->FUN_00c0d560(pCreature, 1.0f, 0.0f) ||
             pTarget->vc0(pCreature, 1.0f, 0.0f)))
            return true;
    }
    return false;
}

// @ 0x00d7bea0
bool __cdecl FUN_00d7bea0(cCreatureIterator* pIterator, cSPCreatureBase* pTarget)
{
    if (!pIterator->AtBegin())
    {
        cSPCreatureBase* pCreature = pIterator->CurrentId();
        if (pCreature->mnB20 == pTarget->mnB20)
            return true;
    }
    return false;
}

// @ 0x00d7bee0
bool __cdecl FUN_00d7bee0(cSPCreatureBase*, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    pCtx->mn00 = 0;
    return true;
}

// @ 0x00d7bef0
bool __cdecl FUN_00d7bef0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tAnimCtx* pCtx)
{
    if (pCtx->mn00 != 0 && pCreature->IsAnimFinished(pCtx->mn00))
        return false;

    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x2000, 0);
    if (pCtx->mn00 != 0)
        return true;
    if (pStim != 0)
    {
        float fElapsed = g_nGameTime;
        if (!(pStim->mf08 < 10.0f - fElapsed * 0.001f))
            return true;
    }
    pCtx->mn00 = pCreature->InterruptAnimation(0x2481df9, -1, 0);
    return true;
}

// @ 0x00d7bf80
void __cdecl FUN_00d7bf80(cSPCreatureBase* pCreature)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x2000, 0);
}

// @ 0x00d7bfa0
bool __cdecl FUN_00d7bfa0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tConfusedCtx* pCtx)
{
    tStimulus* pStim = (tStimulus*)pCreature->mpBehaviorTree->mStimuli.Find(0x1000000, 0);
    if (pStim == 0)
        return false;

    cSPCreatureBase* pTarget = (cSPCreatureBase*)(void*)BuildingTarget((::cSPCreatureBase*)(GetAnimalFromStimulus((::cStimulusContext*)pStim)));
    if (pTarget != 0 && pTarget->FUN_00c0c130())
    {
        pCtx->mf00 = kThree;
        pCtx->mPos = *pTarget->mLoco.v2c();
        pCreature->FUN_00c1d460(0xc46ed8ab, 0xc46ed8ab);
        pCreature->MoveToPointAtSpeed(2, &pCtx->mPos, 1.0f, 2.0f);
        pCreature->v84(&pTarget->mCombatant, 0, 0);
        pCtx->mn10 = pCreature->PlayAnimation(0x3139a5d, 1, -1);
        return true;
    }
    return false;
}

// @ 0x00d7c090
void __cdecl FUN_00d7c090(cSPCreatureBase* pCreature)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0x1000000, 0);
    pCreature->FUN_00c17350(0xc46ed8ab, 0);
    pCreature->mLoco.vec();
    pCreature->FUN_00c14750(true);
    pCreature->v84(0, 0, 0);
}

// @ 0x00d7c0f0
bool __cdecl FUN_00d7c0f0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tConfusedCtx* pCtx, uint32_t, float fDelta)
{
    cSPCreatureBase* pSelf = pCreature;
    cSPCreatureBase* pTarget =
        (cSPCreatureBase*)(void*)BuildingTarget((::cSPCreatureBase*)(pSelf->GetTargetAsCreature()));
    if (pTarget != 0)
    {
        float fA = FUN_00d38a30(1, pSelf);
        float fB = FUN_00d38a30(2, pSelf);
        if (!pSelf->FUN_00c0d560(pTarget, fA, 0.0f) && !pSelf->vc0(pTarget, fB, 0.0f))
        {
            if (pSelf->mLoco.IsNearGoal())
            {
                pCtx->mf00 -= fDelta;
                if (gkFoodSearchMinRadius > pCtx->mf00)
                    return false;
            }

            if (pSelf->IsAnimFinished(pCtx->mn10))
                pCtx->mn10 = pSelf->PlayAnimation(0x3139a5d, 1, -1);
            return true;
        }
    }
    return false;
}

// @ 0x00d7c1d0
bool __cdecl FUN_00d7c1d0(cSPCreatureBase* pCreature)
{
    pCreature->PlayAnimation(0x915f7deb, 1, -1);
    return true;
}

// The creature as retail's class hierarchy has it: the spatial object (+0xc0) and the combatant (+0x5a8) are base
// classes, so a pointer to either part is a derived-to-base conversion of the creature pointer.
struct cCreatureHeadPart { virtual void* v00(); uint8_t mPad04[0xbc]; };
struct cCreatureSpatialPart : cCreatureHeadPart, cSpatialObject { uint8_t mPadc4[0x4e4]; };
struct cCreatureParts : cCreatureSpatialPart, cCombatant {};
inline cCreatureParts* Parts(cSPCreatureBase* pCreature) { return reinterpret_cast<cCreatureParts*>(pCreature); }

// @ 0x00d7c1f0
bool __cdecl FUN_00d7c1f0(cSPCreatureBase* pCreature)
{
    cSPCreatureBase* pAvatar = (cSPCreatureBase*)::SP::NounManager()->GetAvatar();
    if (pAvatar != 0)
    {
        float fDur = kSixty;
        pCreature->mbFB9 = false;
        ((cAnimRequests*)pCreature->mp1624)->Add(0x80, fDur, pAvatar, 0);
        pCreature->v84(static_cast<cCombatant*>(Parts(pAvatar)), 1, 0);
        int32_t nA = -1;
        pCreature->PlayAnimationWithTarget(0x5295983c, static_cast<cSpatialObject*>(Parts(pAvatar)), nA, nA);
        return true;
    }
    return false;
}

// @ 0x00d7c270
float __cdecl FUN_00d7c270(cSPCreatureBase* pCreature)
{
    cSPCreatureBase* pAvatar = (cSPCreatureBase*)::SP::NounManager()->GetAvatar();
    if (pAvatar != 0 && !pAvatar->mbB5e) {
        if (pAvatar->mpBehaviorTree->mStimuli.Find(0, 0x1000000) != 0)
            return 1.0f;

        if (pCreature->mbFB9)
        {
            if (((::State1c*)pCreature->mp1624)->Has(0x80))
                pCreature->mbFB9 = false;
        }
        if (!((::State1c*)pCreature->mp1624)->Has(0x80) && pCreature->mbFB9 &&
            pCreature->mpBehaviorTree->mStimuli.Find(0x4000000, 0) != 0)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d7c310
bool __cdecl FUN_00d7c310(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tGreetCtx*)
{
    uint32_t nAnim = 0x5295983c;
    if (!pCreature->vd0())
        nAnim = 0x26f1f86;
    return pCreature->AnimationFinished(nAnim) ? false : true;
}

// Creature behaviour callback (0x00d7c340).
typedef unsigned int u32;
struct cOrder_s00d7c340 { char pad[0xc]; u32 mValue; };
struct cOrderQueue_s00d7c340 { cOrder_s00d7c340* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner_s00d7c340 { char pad[8]; cOrderQueue_s00d7c340 mQueue; };
struct cSpatial_s00d7c340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual float GetSpeed();
};
struct cCreature_s00d7c340 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53();
    virtual unsigned GetKind();
    char pad4[0xbc];
    cSpatial_s00d7c340 mSpatial;  // +0xc0
    char padc4[0xa88];
    cQueueOwner_s00d7c340* mpQueueOwner;  // +0xb4c
    void SetStealthed(int a, int b);          // 0x00c1aed0
};
extern "C" float FUN_00c0b440(u32 v) throw(...);                // 0x00c0b440

struct cOut_s00d7c340 {
    float mSpeed;      // +0x00
    float mRatio;      // +0x04
    float m8;          // +0x08
    float mc;          // +0x0c
    int m10;           // +0x10
    bool m14;          // +0x14
};

// @ 0x00d7c340
bool FUN_00d7c340(cCreature_s00d7c340* self, int, int, int, int, cOut_s00d7c340* out)
{
    cOrder_s00d7c340* ord = self->mpQueueOwner->mQueue.Play(0, 0x1000);
    if (ord) {
    u32 v = ord->mValue;
    out->mSpeed = self->mSpatial.GetSpeed();
    self->SetStealthed(0, 0);
    u32 kind = self->GetKind();
    float ratio = FUN_00c0b440(v) / FUN_00c0b440(kind);
    out->m8 = 0.0f;
    out->mc = 11.0f / 3.0f;
    out->m10 = 0;
    out->m14 = false;
    out->mRatio = ratio;
    return true;
    }
    return false;
}

// @ 0x00d7c3e0
bool FUN_00d7c3e0(cCreatureBase* pOwner, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, cStateBlock* pState, int32_t nArg7, float fDelta)
{
    cCreatureBase* pCreature = pOwner;
    if (pState->mhAnimation == 0) {
        pState->mhAnimation = (uint32_t)pCreature->InterruptAnimation(0x5405ea0, -1, 0);
    }
    else if (pCreature->AnimationFinished(pState->mhAnimation)) {
        cMessageServer* pServer = ((cMessageServer*)::SP::MessageServer());
        pServer->Send(0x445f729, 0, 0);
        return false;
    }

    if (pState->mbField014 == 0) {
        uint32_t nEventAnimation;
        if (pCreature->WaitForAnimEventOrEnd(0x280852e4, &nEventAnimation, -1, 0, 1))
            pState->mbField014 = 1;
        else
            pState->mfField00C = pState->mfField00C - fDelta;
    }
    if (pState->mbField014 != 0) {
        pState->mfField008 += fDelta;

        // A sine wave whose size fades with the time left and whose frequency drops from g_fCelebratePhase.
        float fFraction = SseClamp(pState->mfField00C - pState->mfField008 * g_fCelebrateStretch, 0.0f, pState->mfField00C);
        float fFractionRatio = fFraction / pState->mfField00C;
        float fPhase = SseClamp(g_fCelebratePhase - pState->mfField008 * g_fCelebrateRate, 0.0f, g_fCelebratePhase);

        float fTime = pState->mfField008;
        float fInvTotal = 1.0f / pState->mfField00C;
        float fAngle = g_fCelebrateFreq * (fTime * fInvTotal);
        float fWave = -(sinf(fAngle * fPhase) * fFractionRatio);

        float fScale;
        if (fWave < 0.0f)
            fScale = SseClamp(g_fCelebrateMaxScale * ((pState->mfField00C - fTime) * fInvTotal), 0.1f, g_fCelebrateMaxScale) * fWave;
        else
            fScale = g_fCelebrateMinScale * fWave;
        if (fFractionRatio <= 0.0f)
            fScale = 0.0f;
        pCreature->mLocomotive.SetSpeed((pState->mfField000 - pState->mfField004) * fScale + pState->mfField000);
    }
    return true;
}

// @ 0x00d7c5e0
void FUN_00d7c5e0(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, float* pfValue)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x1000);
    pCreature->mLocomotive.SetSpeed(*pfValue);
}

// @ 0x00d7c620
bool FUN_00d7c620(cCreatureBase* pCreature)
{
    uint32_t nFlags = pCreature->mnFlags110;

    if ((nFlags & 0x100) != 0) {
        if (!pCreature->HasAnimation(0x48601c0))
            pCreature->PlayAnimation(0x48601c0, 1, -1);
        return true;
    }

    if (pCreature->mbField137 == 0 && (nFlags & 0x1000) == 0) {
        if (!pCreature->HasAnimation(0x493840c))
            pCreature->PlayAnimation(0x493840c, 1, -1);
        return true;
    }

    pCreature->AddWalkSpeed(g_fHeldPanicSpeed);
    return false;
}

// @ 0x00d7c6b0
void FUN_00d7c6b0(cCreatureBase* pCreature)
{
    pCreature->Hover(0);

    if (pCreature->mbFieldB5E == 0) {
        pCreature->UpdateLocomotion(0);
        pCreature->SetAnimState(nullptr, 0, 0);
    }
}

// @ 0x00d7c6f0
bool FUN_00d7c6f0(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, uint32_t* phAnim)
{
    void* pStimulus = ((::Stimuli*)&pCreature->mpBehaviorTree->mStimuli)->Find(0, 0x800);
    void* pAnimal = GetAnimalFromStimulus((::cStimulusContext*)pStimulus);

    if (pStimulus != nullptr) {
        if (pAnimal != nullptr)
            pCreature->SetAnimState((cCombatant_s00d7_c3e0*)((uint8_t*)pAnimal + 0x5a8), 1, 0);

        *phAnim = (uint32_t)pCreature->InterruptAnimation(0xd37174e6, -1, 0);
        pCreature->FUN_00c1d460(0x3e2b4e6c, 0x3e2b4e6c);
        return true;
    }

    return false;
}

// @ 0x00d7c770
void FUN_00d7c770(cCreatureBase* pCreature)
{
    pCreature->SetAnimState(nullptr, 0, 0);
    pCreature->FUN_00c17350(0x3e2b4e6c, 0);
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x800);
}

// @ 0x00d7c7b0
bool FUN_00d7c7b0(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, uint32_t* phAnim)
{
    if (pCreature->AnimationFinished(*phAnim))
        return false;
    return true;
}

// @ 0x00d7c7d0
void FUN_00d7c7d0(cCreatureBase* pCreature)
{
    if (pCreature->mbFieldB5E == 0) {
        pCreature->UpdateLocomotion(1);
        pCreature->SetAnimState(nullptr, 0, 0);
    }
}

// @ 0x00d7c800
bool FUN_00d7c800(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, uint32_t* phAnim)
{
    return (pCreature->AnimationFinished(*phAnim) == false);
}

// @ 0x00d7c820
bool FUN_00d7c820(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, float* pfTimer)
{
    cNearNoun_s00d7_c3e0* pNearNoun = (cNearNoun_s00d7_c3e0*)pCreature->GetInRange(1.0f, 2.0f);
    float* pPosition = pNearNoun->GetPosition();
    pCreature->MoveToPointAtSpeed(2, pPosition);
    pCreature->SetStealthed(1, 1);
    *pfTimer = g_fChaseTimerStart;

    cSpriteEffect* pChase = ((cSpriteEffect*)::SP::DramaManagerInstance());
    if (pChase != nullptr)
        pChase->Start(1);
    return true;
}

// @ 0x00d7c880
bool FUN_00d7c880(cCreature_s00d7b680* self, int, int, int, int, float* timer, int, float dt)
{
    *timer -= dt;
    if (self->mSpatial.IsNearGoal() || *timer < 0.0f)
        self->Stop(0);
    return true;
}

// @ 0x00d7c8d0
float FUN_00d7c8d0(cCreatureBase* pCreature)
{
    if (g_fZero < pCreature->mfRadius169C)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d7c8f0
bool FUN_00d7c8f0(cCreatureBase* pCreature)
{
    if (!(g_fZero < pCreature->mfRadius169C))
        return false;

    if (pCreature->mLocomotive.IsNearGoal()) {
        if (pCreature->AnimationFinishedById(0)) {
            uint32_t nAnimId = pCreature->mpData->mnAnimId;
            ((::CreatureBase*)pCreature)->PlayAnimation(g_random.RandomUint32Uniform(nAnimId) + 0x42a1ca0, 1, -1);
        }
    }
    return true;
}

// @ 0x00d7c960
void FUN_00d7c960(cCreatureBase* pCreature)
{
    pCreature->SetAnimState(nullptr, 0, 0);
    pCreature->UpdateLocomotion(1);
    pCreature->AbortAnimation(-1);
    pCreature->SetFocusTarget(&g_vCharmedFocus);
    pCreature->FUN_00c0d950(0);
}

// @ 0x00d7c9b0
void FUN_00d7c9b0(cCreatureBase* pCreature)
{
    pCreature->AbortAnimation(-1);
    pCreature->SetFocusTarget(&g_vCharmedFocus);
    pCreature->FUN_00c0d950(0);
}

// @ 0x00d7c9e0
float FUN_00d7c9e0(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, cStimulus* pStimulus, uint8_t* pbOut)
{
    if (pCreature->mfRadius169C < 2.0f) {
        if (pStimulus != nullptr)
            pStimulus->GetAny();

        *pbOut = 1;
        pStimulus->mnField18 = pCreature->Flag388() ? 0x924525ac + 0x74339a43
                                                    : 0x74339a43;
        pStimulus->mnField1C = 1;
        pStimulus->mnField20 = 0;
        pStimulus->mPosition = g_vStimulusPosition;
        return 1.0f;
    }

    return 0.0f;
}

// @ 0x00d7ca60
void FUN_00d7ca60(cCreatureBase* pCreature)
{
    pCreature->SetAnimState(nullptr, 0, 0);
    pCreature->FUN_00c0b370(-1);
    pCreature->UpdateLocomotion(1);
}

// @ 0x00d7ca90
void FUN_00d7ca90(cCreatureBase* pCreature)
{
    int32_t nInitialized = 1;

    if (!g_stimulusTable.mbInitialized) {
        g_stimulusTable.mbInitialized = nInitialized;
        g_stimulusTable.mSlots[0].mnValue = 0;
        g_stimulusTable.mSlots[1].mnValue = nInitialized;
        g_stimulusTable.mSlots[2].mnValue = 2;
        g_stimulusTable.mSlots[3].mnValue = 3;
    }

    cStimulusController* pController = (cStimulusController*)pCreature->mpFieldB48;
    if (pController != nullptr)
        pController->SetSlot(nInitialized, &g_stimulusTable);
}

// @ 0x00d7cae0
float FUN_00d7cae0(cCreature_s00d7b680* self)
{
    cCreatureData_s00d7b680* d = self->Get();
    if (self->mTribeId != d->mA4 && !d->mb191 && !d->mb190)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d7cb20
int32_t FUN_00d7cb20(cCreatureBase* pCreature)
{
    if ((pCreature->mpBehaviorTree->mStimuli.mnFlags1C0 & 4) != 0)
        return 1;
    return 0;
}

// @ 0x00d7cb50
void FUN_00d7cb50(cCreatureBase* pCreature)
{
    if (pCreature->mbFieldB5E == 0)
        pCreature->UpdateLocomotion(pCreature->mLocomotive.IsMoving() == false);
}

// @ 0x00d7cb90
bool FUN_00d7cb90(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, float* pfTimer, int32_t nArg7, float fDelta)
{
    if (pCreature->mLocomotive.IsNearGoal()) {
        *pfTimer = *pfTimer - fDelta;

        if (!pCreature->HasAnimation(0xf14faa34))
            pCreature->PlayAnimation(0xf14faa34, 1, -1);

        return (0.0f < *pfTimer) ? 1 : 0;
    }

    return true;
}

// @ 0x00d7cc00
float FUN_00d7cc00(int32_t nToolId)
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1) {
        if (FUN_00efe5c0() == nToolId)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d7cc30
bool FUN_00d7cc30(cCreatureBase* pCreature)
{
    pCreature->InterruptAnimation(0x7c7b2f5, -1, 0);
    return true;
}

// @ 0x00d7cc50
void FUN_00d7cc50(cCreatureBase* pCreature)
{
    pCreature->InterruptAnimation(0x7c7af05, -1, 0);
}

// @ 0x00d7cc70
bool FUN_00d7cc70(int32_t nToolId)
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1) {
        if (FUN_00efe5c0() == nToolId)
            return true;
    }
    return false;
}

// @ 0x00d7cca0
float FUN_00d7cca0(cCreatureBase* pCreature)
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1) {
        cNearNoun_s00d7_c3e0* pNearNoun = (cNearNoun_s00d7_c3e0*)pCreature->GetFocusTarget();
        if (pNearNoun != nullptr && pNearNoun->mbField002 != 0)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d7cce0
bool FUN_00d7cce0(cCreatureBase* pCreature)
{
    pCreature->InterruptAnimation(0xf14faa46, -1, 1);
    return true;
}

// @ 0x00d7cd00
bool FUN_00d7cd00(cCreatureBase* pCreature)
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1) {
        cNearNoun_s00d7_c3e0* pNearNoun = (cNearNoun_s00d7_c3e0*)pCreature->GetFocusTarget();
        if (pNearNoun != nullptr && pNearNoun->mbField002 != 0)
            return true;
    }
    return false;
}

// @ 0x00d7cd40
float FUN_00d7cd40()
{
    if (SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1)
        return 1.0f;
    return 0.0f;
}

// cdecl with six arguments: calls the thiscall method 0xc12190 (ret 0xc) on the first
// argument with (0x7c7a9f7, 1, -1), stores the result through the sixth argument and
// returns true.
struct ThisX_00d7cd60 {
    __forceinline int Callee_00c12190(int a, int b, int c) { return ((::CreatureBase*)this)->PlayAnimation(a, b, c); }   // 0x00c12190
};

// @ 0x00d7cd60
bool FUN_00d7cd60(ThisX_00d7cd60* a, int b, int c, int d, int e, int* out)
{
    *out = a->Callee_00c12190(0x7c7a9f7, 1, -1);
    return true;
}

// @ 0x00d7cd80
bool FUN_00d7cd80(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, uint32_t* phAnim)
{
    if (!(SP::GetCurrentGameMode() == 0x1654c10 && g_pGameState->mnField0CC == 1))
        return false;

    if (pCreature->FUN_00c0e2c0(*phAnim))
        *phAnim = (uint32_t)pCreature->PlayAnimation(0x7c7a9f7, 0, -1);
    return true;
}

// @ 0x00d7cdd0
void FUN_00d7cdd0(cCreatureBase* pCreature, uint32_t* pState)
{
    int32_t nId;
    if (pCreature->Flag388()) {
        pState[1] = 2;
        nId = 0x7c7a30d;
    } else if (!pCreature->FUN_00c0b770()) {
        pState[1] = 0;
        nId = 0x7c7a30c;
    } else {
        pState[1] = 1;
        nId = 0x7c7a30b;
    }
    *pState = (uint32_t)pCreature->InterruptAnimation(nId, -1, 0);
}

// @ 0x00d7ce70
void FUN_00d7ce70(cCreatureBase* pCreature)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x200000);
}

struct C_00c12400_s00d7ce90 { int FUN_00c12400(unsigned int); };
// @ 0x00d7ce90
bool FUN_00d7ce90(cCreatureBase* pCreature, int32_t nArg2, int32_t nArg3, int32_t nArg4, int32_t nArg5, uint32_t* pState)
{
    bool t1028;
    if ((unsigned char)((int)((C_00c12400_s00d7ce90*)(int)pCreature)->FUN_00c12400((unsigned int)*(int*)(char*)pState)) != (unsigned char)0) {
        return false;
    }
    if ((unsigned char)((int)((C_s00c0_bd70*)(int)pCreature)->Flag388()) != (unsigned char)0) {
        if (*(int*)((char*)pState + 4) == 2) {
            t1028 = true;
            return t1028;
        }
        ((void(__cdecl*)(...))&FUN_00d7cdd0)(pCreature, pState);
        t1028 = true;
        return t1028;
    }
    if ((unsigned char)((int)((SP::cSPCreatureBase*)(int)pCreature)->IsAdult()) != (unsigned char)0) {
        if (*(int*)((char*)pState + 4) != 1) {
            ((void(__cdecl*)(...))&FUN_00d7cdd0)(pCreature, pState);
            t1028 = true;
            return t1028;
        }
    }
    if ((unsigned char)((int)((SP::cSPCreatureBase*)(int)pCreature)->IsAdult()) != (unsigned char)0) {
        t1028 = true;
        return t1028;
    }
    if (*(int*)((char*)pState + 4) == 0) {
        t1028 = true;
        return t1028;
    }
    ((void(__cdecl*)(...))&FUN_00d7cdd0)(pCreature, pState);
    t1028 = true;
    return t1028;
}

// @ 0x00d7cef0
void FUN_00d7cef0(cCreatureBase* pCreature)
{    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x20000);

    if (pCreature->mCombatant.GetFileCount() == 2) {
        pCreature->mbField166D = 1;
        int32_t nAnim = pCreature->Flag388() ? 0x7a96805 : 0x7a96801;
        pCreature->InterruptAnimation(nAnim, -1, 0);
        return;
    }

    pCreature->UpdateLocomotion(0);}

// @ 0x00d7cf50
cAnimIterator* cAnimIterator::Advance()
{
    do {
        mppCurrent = mppCurrent + 1;
        if (mppCurrent == mppEnd)
            break;
    } while (!mFilter.Accept(*mppCurrent));

    return this;
}

struct R_s00d7cfb0 {
    static int __cdecl FUN_00b3d350(...);
};
struct C_00b81630_s00d7cfb0 { int FUN_00b81630(unsigned int, unsigned int); };
struct C_00c04590_s00d7cfb0 { int FUN_00c04590(); };
struct il2c_vr_s00d7cfb0 { __forceinline int d4_s00d7cfb0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00d7cfb0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00d7cfb0
bool FindForageDestination(cCreatureBase* pCreature, cSPVector3_s00d7_c3e0* pOut)
{
    int t1002 = (int)((C_00c04590_s00d7cfb0*)pCreature)->FUN_00c04590();
    if (t1002 != 0) {
        int t1008 = *(int*)((char*)t1002 + 128);
        if ((unsigned int)t1008 < (unsigned int)((((il2c_vr_s00d7cfb0*)((char*)t1002 + 104))->d4_s00d7cfb0()) / 12)) {
            int v_l12[3];
            int t1018 = ((int)(*(int*)((char*)t1002 + 104))) + (t1008 * 12);
            int t1024 = (int)((C_00b81630_s00d7cfb0*)((int)SP::PlanetModel()))->FUN_00b81630((unsigned int)(((int)((int)&v_l12))), t1018);
            *(int*)(char*)pOut = (int)(((int)(*(int*)t1024)));
            *(int*)((char*)pOut + 4) = (int)(((int)(*(int*)((char*)t1024 + 4))));
            *(int*)((char*)pOut + 8) = (int)(((int)(*(int*)((char*)t1024 + 8))));
            return true;
        }
    }
    return false;
}

// @ 0x00d7d020
bool FUN_00d7d020(cCreatureBase* pCreature)
{
    cCreatureBase* pAvatar = (cCreatureBase*)((cGameNounManager_s00d7_c3e0*)::SP::NounManager())->GetAvatar();
    if (pAvatar != nullptr) {
        const float* pMinePosition = pCreature->mLocomotive.GetPosition();
        const float* pAvatarPosition = pAvatar->mLocomotive.GetPosition();
        cSPVector3_s00d7_c3e0 vDelta;
        vDelta.mx = pAvatarPosition[0] - pMinePosition[0];
        vDelta.my = pAvatarPosition[1] - pMinePosition[1];
        vDelta.mz = pAvatarPosition[2] - pMinePosition[2];
        float fDistanceSq = vDelta.mz * vDelta.mz;
        fDistanceSq += vDelta.mx * vDelta.mx;
        fDistanceSq += vDelta.my * vDelta.my;
        if (!(fDistanceSq >= g_1582e0c * g_1582e0c)) {
            const float* pVelocity = pAvatar->mLocomotive.GetVelocity();
            float fVx = pVelocity[0];
            float fVy = pVelocity[1];
            float fVz = pVelocity[2];
            float fSpeedSq = fVz * fVz;
            fSpeedSq += fVy * fVy;
            fSpeedSq += fVx * fVx;
            float fDot = fVz * vDelta.mz;
            fDot += fVx * vDelta.mx;
            fDot += fVy * vDelta.my;
            bool bApproaching = fSpeedSq > 0.5f && fDot > 0.0f;
            bool bClose = fDistanceSq < g_1582e08 * g_1582e08;
            if (!bApproaching || bClose)
                return true;
        }
    }
    return false;
}

// @ 0x00d7d160
bool FUN_00d7d160(cCreatureBase* pCreature)
{
    if (!FUN_00d7d020(pCreature))
        return false;

    cCreatureBase* pAvatar = (cCreatureBase*)((cGameNounManager_s00d7_c3e0*)::SP::NounManager())->GetAvatar();
    if (pAvatar == nullptr)
        return false;

    void* aQuery[2];
    aQuery[0] = (pCreature != nullptr) ? &pCreature->mCombatant : nullptr;
    aQuery[1] = nullptr;

    cOrderNode* pNode = (cOrderNode*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x60995fc, (bool (*)(void*, void*))FUN_00d995c0, aQuery);
    cCreatureBase* pTarget = pCreature->ApplyCombatTarget();

    if (pNode != nullptr) {
        float health = ((const ::SP::cCombatant*)&pCreature->mCombatant)->GetHealthPointPercent();
        if (health < gCombatHealthThreshold) {
            if (pNode->mnField10 > 1)
                return false;
            if (pTarget != nullptr && pTarget->mCombatant.mfHealth > pCreature->mCombatant.mfHealth)
                return false;
        }
    }

    return true;
}

// @ 0x00d7d220
void FUN_00d7d220(cCreatureBase* pCreature, void* pTool)
{
    pCreature->mnFlags050 = pCreature->mnFlags050 | 0x100;
    pCreature->mbField077 = 0;

    cCreaturePart* pToolPart = (cCreaturePart*)pCreature->FindPart(0x398420d);
    if (pToolPart != nullptr)
        pToolPart->EnterToolMode(pTool);

    cCreaturePart* pHandPart = (cCreaturePart*)pCreature->FindPart(0x116dd1b);
    if (pHandPart != nullptr) {
        pHandPart->mbField268 = 0;
        pHandPart->SetStimulusTarget(&g_vStimulusPosition);
        pHandPart->mnField1F0 = 3;
    }

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        cCreaturePart* pFakePart = (cCreaturePart*)pCreature->FindPart(0x17f243b);
        if (pFakePart != nullptr)
            ((cToolController*)g_pGameState->mpField078)->OnToolEnter(pTool, pFakePart);
    }
}

// @ 0x00d7d2c0
void FUN_00d7d2c0(cCreatureBase* pCreature, void* pTool)
{
    pCreature->mnFlags050 = pCreature->mnFlags050 & 0xfffffeff;

    cCreaturePart* pToolPart = (cCreaturePart*)pCreature->FindPart(0x398420d);
    if (pToolPart != nullptr)
        pToolPart->ExitToolMode(pTool);

    cCreaturePart* pHandPart = (cCreaturePart*)pCreature->FindPart(0x116dd1b);
    if (pHandPart != nullptr) {
        if (pCreature->FindPart(0xce9f6639) == nullptr)
            pHandPart->mbField268 = 1;
        pHandPart->mbField077 = 0;
        pHandPart->mnField1F0 = 3;
    }

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        cCreaturePart* pFakePart = (cCreaturePart*)pCreature->FindPart(0x17f243b);
        if (pFakePart != nullptr)
            ((cToolController*)g_pGameState->mpField078)->OnToolExit(pTool, pFakePart);
    }
}

// @ 0x00d7d370
namespace SP {
uint32_t __cdecl FUN_00d7d370(cCreatureBase_s00d7_d370* pCreature, float* pPosition)
{
    uint32_t best = 0xffffffff;
    float bestDistance = FLT_MAX;

    uint32_t i = 0;
    uint32_t count = (pCreature->mpSlotsEnd - pCreature->mpSlotsBegin) / 0x24;
    for (; i < count; ++i) {
        if (!pCreature->IsSlotEmpty(i))
            continue;
        uint32_t* pSlot = (uint32_t*)(pCreature->mpSlotsBegin + i * 0x24);
        float position[3] = { g_kZeroV, g_kZeroV2, g_kZeroV3 };
        float orientation[4];
        if (!pCreature->GetBodyPartPositionAndOrientation(position, orientation, *pSlot, true))
            continue;
        float dx = position[0] - pPosition[0];
        float dy = position[1] - pPosition[1];
        float dz = position[2] - pPosition[2];
        float distance = dy * dy + (dx * dx + dz * dz);
        if (distance < bestDistance) {
            bestDistance = distance;
            best = *pSlot;
        }
    }
    return best;
}
}  // namespace SP

// @ 0x00d7d4a0
namespace SP {
void __cdecl ManageInteractiveOrnamentEventSFX(int* pEvent, uint8_t* pObject)
{
    if (!pEvent || !pObject)
        return;
    int32_t* pData = *(int32_t**)(pObject + 0xb54);
    if (!pData)
        return;

    switch (pEvent[0x110 / 4]) {
    case 1:
        pData[0x170 / 4] = 0x72776c66;
        return;
    case 2:
        pData[0x170 / 4] = 0x656e6f62;
        return;
    case 3:
        pData[0x170 / 4] = 0x6b697473;
        return;
    case 4:
        pData[0x170 / 4] = 0x69757266;
        return;
    case 5:
        pData[0x170 / 4] = 0x6b636f72;
        return;
    case 6:
        pData[0x170 / 4] = 0x6c6c6873;
        return;
    default:
        pData[0x170 / 4] = 0x746c6664;
        return;
    }
}
}  // namespace SP

#pragma float_control(precise, off, push)   // retail inlines fsqrt (the file's /fp:fast); keeps it so when built without that flag
#include "SPGonzago/VectorOperators.h"

// 0x00436ce0: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in)
{
    const float length = sqrtf(in->x * in->x + in->y * in->y + in->z * in->z);
    out->x = in->x / length;
    out->y = in->y / length;
    out->z = in->z / length;
    return out;
}

namespace SP {
typedef ::rw::math::fpu::Vector3Template<float, 0> Vector3Base;
typedef ::rw::math::fpu::Vector3Value Vector3Value;
inline Vector3Value VectorDifference(const Vector3Base& a, const Vector3Base& b) { return Vector3Value(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vector3Value VectorSum(const Vector3Base& a, const Vector3Base& b) { return Vector3Value(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3Value VectorScaled(const Vector3Base& v, float scale) { return Vector3Value(v.x * scale, v.y * scale, v.z * scale); }
inline float VectorMagnitude(const Vector3Base& v)
{
    float lengthSquared = v.y * v.y;
    lengthSquared += v.z * v.z;
    lengthSquared += v.x * v.x;
    return sqrtf(lengthSquared);
}
inline const float& SmallerOf(const float& a, const float& b) { return b < a ? b : a; }

// Sends the creature towards pTo, but no further from pFrom than pFrom's radius plus fDistance.
// @ 0x00d7d540
void StayBetween(cCreatureBase_s00d7_d370* pCreature, float fDistance, ::cSpatialObject* pFrom, ::cSpatialObject* pTo)
{
    if (!pCreature || !pFrom || !pTo)
        return;

    const Vector3Base& from = *(const Vector3Base*)pFrom->v2c();
    const ::cSPVector3 offset = VectorDifference(*(const Vector3Base*)pTo->v2c(), from);
    float length = VectorMagnitude(offset);
    float step = SmallerOf(pFrom->v74() + fDistance, length);

    ::cSPVector3 direction;
    ::cSPVector3 target = step > g_kZero
        ? VectorSum(*(const Vector3Base*)pFrom->v2c(), VectorScaled(*::Vector3_Normalize(&direction, &offset), step))
        : Vector3Value(*(const Vector3Base*)pTo->v2c());

    ::cSPVector3 surface;
    ((const cPlanetModel_s00b8_15a0__match*)PlanetModel())->DirectionToSurfacePosition(&surface, &target);
    pCreature->MoveToPointAtSpeed(2, &surface.x, 1.0f, g_f1470f1c);
}
}  // namespace SP
#pragma float_control(pop)

// @ 0x00d7d720
namespace SP {
float __cdecl FUN_00d7d720(cCreatureBase_s00d7_d370* pCreature)
{
    if (FUN_00d7d020((::cCreatureBase*)pCreature))
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7d740
namespace SP {
float __cdecl IsFarFromLeader(int* pCreature, double, unsigned int, behavior_stimuli_s00d7_d370* pStimuli, bool& rbHandled, void*, void*)
{
    cCreatureBase_s00d7_d370* pSelf = (cCreatureBase_s00d7_d370*)pCreature;
    cCommunity_s00d7_d370* pCommunity = ((cGameNounManager_s00d7_d370*)::SP::NounManager())->FUN_00b23a40(pSelf->v4c());
    if (pCommunity) {
        cCreatureBase_s00d7_d370* pLeader = (cCreatureBase_s00d7_d370*)pCommunity->GetLeader();
        if (!pLeader->mbDead) {
            float radius = kOffsetBase;
            Vector3* pLeaderPos = pLeader->mLocation.v2c();
            Vector3* pSelfPos = pSelf->mLocation.v2c();
            float dx = pSelfPos->x - pLeaderPos->x;
            float dy = pSelfPos->y - pLeaderPos->y;
            float dz = pSelfPos->z - pLeaderPos->z;
            if (dx * dx + dy * dy + dz * dz > radius * radius) {
                if (pStimuli)
                    pStimuli->GetAny();
                rbHandled = true;
                pStimuli->mpTarget = pLeader;
                pStimuli->mnRadius = SseRoundToInt(radius * 0.5f);
                pStimuli->mn1c = 0;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7d840
namespace SP {
float __cdecl FUN_00d7d840(cCreatureBase_s00d7_d370* pCreature)
{
    if (pCreature->mpTarget) {
        ::cSpatialObject* pLocation = &pCreature->mLocation;
        float radius = pLocation->v74();
        ::cNearNoun* pOwner = pCreature->GetOwner();
        ::cAnimalNoun* pAnimal = pOwner->mpAnimal;
        if (pAnimal)
            radius = radius + pAnimal->mSpatial.v74();
        ::Vector3* pTarget = pOwner->GetPosition();
        ::Vector3* pSelf = pLocation->v2c();
        float dx = pSelf->x - pTarget->x;
        float dy = pSelf->y - pTarget->y;
        float dz = pSelf->z - pTarget->z;
        float d2 = dx * dx;
        d2 = d2 + dy * dy;
        d2 = d2 + dz * dz;
        return (radius * radius > d2);
    }
    return 0.0f;
}
}  // namespace SP

extern "C" unsigned char g_01687a0c[];
struct C_00bc96a0_s00d7d910 { int FUN_00bc96a0(unsigned int, unsigned int); };
// @ 0x00d7d910
namespace SP {
float __cdecl FUN_00d7d910(int* pCreature)
{
    int t1004 = (int)((C_00bc96a0_s00d7d910*)(((int)(((int)(*(int*)((char*)pCreature + 2892))) + 8))))->FUN_00bc96a0(262144, 0);
    int t1007 = (int)((int(__cdecl*)(...))&FUN_00d999d0)((unsigned int)(t1004));
    if (t1007 != 0) {
        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)t1007 + 2904)))) >> 9))) & (unsigned char)1)) != (unsigned char)0) {
            if (((int)(*(int*)((char*)t1007 + 2848))) != *(int*)((char*)pCreature + 2848)) {
                int t1013 = *(int*)((char*)t1007 + 2896);
                if (t1013 != 0) {
                    if (t1013 != (int)pCreature) {
                        return (float)((float)0);
                    }
                }
                ((Simulator::cCreatureBase*)pCreature)->ClampHunger((float)((float)(*(float*)g_01687a0c)));
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}
}  // namespace SP

// ---- items of slice s00d7d370 begin (byte-exact lifter source) ----
namespace SP {
extern float g_petInteractionRadius;                       // 0x01582f90
struct cStimuliTarget_s00d7_d980 { __forceinline void FUN_00d997e0() { StimuliAny(this); } };            // 0x00d997e0
struct cCreatureTimeStamp_s00d7_d980 { __forceinline int FUN_00c0ee60() { return (int)((::SP::cSPCreatureBase*)this)->GetTargetObject(); } };         // 0x00c0ee60
struct cCreatureLocative_s00d7_d980 { uint8_t pad00[0xc0]; IPositionVtbl mPositionable; };
struct cStimuliHeader_s00d7_d980 { int mType; int mTimeStamp; };
struct cHeldPet_s00d7_d980 { uint8_t pad000[0xb58]; uint32_t mFlags; bool TestFlag(int n) const { return (mFlags >> n) & 1; } };
struct cPetOffset_s00d7_d980 {
    float x, y, z;
    cPetOffset_s00d7_d980() {}
    cPetOffset_s00d7_d980(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cPetOffset_s00d7_d980(const cPetOffset_s00d7_d980& o) : x(o.x), y(o.y), z(o.z) {}
    cPetOffset_s00d7_d980 operator-(const cPetOffset_s00d7_d980& o) const { cPetOffset_s00d7_d980 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r;}
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct cNounMgrObj_s00d7_d980 { void* FUN_00989360(); };            // 0x00989360  reads [this + 0x58]
struct cTuningObj_s00d7_d980 { __forceinline void* FUN_00c6acc0() { return (void*)NounPositionOf(this); } };            // 0x00c6acc0
}
// @ 0x00d7d980
namespace SP {
float __cdecl FUN_00d7d980(cCreatureBase_s00d7_d370* pCreature, int mode, int arg3, uint32_t flags,
                            behavior_stimuli_s00d7_d370* pStimuli, void* pContext)
{
    if (!(flags & 0x1000)) {
        float* pSelf = ((cCreatureLocative_s00d7_d980*)pCreature)->mPositionable.GetPosition();
        void* pObject = ((cNounMgrObj_s00d7_d980*)((void*)::SP::NounManager()))->FUN_00989360();
        if (pObject) {
            float* pOther = (float*)((cTuningObj_s00d7_d980*)pObject)->FUN_00c6acc0();
            if ((*(cPetOffset_s00d7_d980*)pSelf - *(cPetOffset_s00d7_d980*)pOther).LengthSquared() < g_petInteractionRadius * g_petInteractionRadius) {
                uint32_t id = ((cCreatureBase_s00d7_d370*)((char*)*(int**)((char*)pCreature + 0xb4c) + 8))->PlayIdleAnimation(0x400, 0);
                char* pAnim = (char*)::WatchMemoryBlock((::cStimulusContext*)id);
                if (!pAnim || !((cHeldPet_s00d7_d980*)pAnim)->TestFlag(9)) {
                    if (pStimuli)
                        ((cStimuliTarget_s00d7_d980*)pStimuli)->FUN_00d997e0();
                    *(bool*)pContext = true;
                    ((cStimuliHeader_s00d7_d980*)pStimuli)->mTimeStamp = ((cCreatureTimeStamp_s00d7_d980*)pCreature)->FUN_00c0ee60();
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}
}  // namespace SP
// ---- items of slice s00d7d370 end

// @ 0x00d7da70
namespace SP {
float HOLDING_CREATURE_Decide(void * pCreature, double a2, unsigned int a3, nSPBehaviorTree::behavior_memory_block * a4, bool & a5, nSPBehaviorTree::decider * a6, nSPBehaviorTree::decider_state * a7)
{
    int* pBlock = (int*)(void*)GetSlotSub((::cStreamTable_s00d99420*)((char*)*(int**)((char*)pCreature + 0xb4c) + 0x1d0),
                                     (unsigned int)(*(uint32_t*)((char*)a7 + 0x2d)));
    void* pInterface;
    if (pBlock && *pBlock)
        pInterface = ((cVtV5c*)*pBlock)->v5c(TAG_CREATURE_TARGET);
    else
        pInterface = 0;

    cGameObj* pTarget = (cGameObj*)(void*)BuildingTarget((::cSPCreatureBase*)pInterface);
    if (pTarget != 0
        && pTarget->mIdB20 == (uint32_t)((cSpeciesManager_s00d7_d370*)::SP::GetSpeciesManagerInstance())->GetAvatarProfile()
        && ((cCreatureBase_s00d7_d370*)pCreature)->FUN_00c0b770()) {
        int result = ((cHoldingState_s00d7_d370*)::SP::SpeciesRelationshipManager())->FUN_00ba3f90((char*)pCreature + 0xb28, pCreature, pTarget);
        if (result == 2 || result == 5) {
            cOutRec* out = (cOutRec*)a4;
            if (out != 0)
                ((behavior_stimuli*)out)->GetAny();
            a5 = true;
            cBody5a8* const& pNew = &pTarget->m5a8;   // via a reference: lea eax,[esi+0x5a8], not add esi
            out->mpNew = pNew;
            out->m18 = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7db30
namespace SP {
static __forceinline float SquaredDistance(const Vector3& a, const Vector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// The same sum, added up in the order y, z, x.
static __forceinline float SquaredDistanceYZX(const Vector3& a, const Vector3& b)
{
    const float dx = a.x - b.x;
    const float dy = a.y - b.y;
    const float dz = a.z - b.z;
    float sum = dy * dy;
    sum += dz * dz;
    sum += dx * dx;
    return sum;
}

// 1 when the avatar and this creature both stand within touching distance of the creature's nearby animal.
float __cdecl FUN_00d7db30(int* pCreature)
{
    cCreatureBase_s00d7_d370* const pSelf = (cCreatureBase_s00d7_d370*)pCreature;
    cCreatureBase_s00d7_d370* pAvatar = (cCreatureBase_s00d7_d370*)(void*)::BuildingTarget((::cSPCreatureBase*)::SP::NounManager()->GetAvatar());
    if (!pAvatar || pAvatar->mbDead)
        return 0.0f;

    cAnimalNoun* const* ppAnimal = &pSelf->GetOwner()->mpAnimal;
    cAnimalNoun* pAnimal = *ppAnimal;
    if (!pAnimal)
        return 0.0f;
    const int32_t kind = *(int32_t*)((char*)pAvatar->mpLocomotive + 0x1d8);
    if (kind != 0x2d852f0 && kind != (int32_t)0xd23fe7cau)
        return 0.0f;

    ::cSpatialObject* const pSelfLocation = &pSelf->mLocation;
    ::cSpatialObject* const pAnimalLocation = &pAnimal->mSpatial;
    float range = pAnimalLocation->v74();
    range += pSelfLocation->v74();
    range *= range;
    if (SquaredDistanceYZX(*pAvatar->mLocation.v2c(), *pAnimalLocation->v2c()) >= range)
        return 0.0f;
    if (SquaredDistance(*pSelfLocation->v2c(), *pAnimalLocation->v2c()) >= range)
        return 0.0f;
    return 1.0f;
}
}  // namespace SP

// @ 0x00d7dca0
namespace SP {
float __cdecl FUN_00d7dca0(cCombatantList* pList)
{
    ICombatant* pCombatant = pList->GetAt(pList->FindFirstValid());
    if (pCombatant) {
        float& r = (float&)pList;
        if (pCombatant->QueryInterface(0xce9f6639))
            r = 1.0f;
        else
            r = 0.0f;
        return r;
    }
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7dd00
namespace SP {
float __cdecl FUN_00d7dd00(cCreatureBase_s00d7_d370* pCreature)
{
    ::cNearNoun* pOwner = pCreature->GetOwner();

    if ((unsigned char)(pCreature->mFlags58 >> 8) & 1 || !(0.0f < *(float*)((char*)pOwner + 0x108)))
        return 0.0f;

    Vector3* pOther = pOwner->GetPosition();
    Vector3* pSelf = pCreature->mLocation.v2c();
    float dx = pSelf->x - pOther->x;
    float dy = pSelf->y - pOther->y;
    float dz = pSelf->z - pOther->z;
    float limit = *(float*)((char*)pOwner + 0x108);
    float squared = dz * dz;
    squared += dx * dx;
    squared += dy * dy;
    if (!(squared > limit * limit))
        return 0.0f;

    cCreatureBase_s00d7_d370* pAnim = pCreature->FUN_00c0ee90();
    if (!pAnim || !((unsigned char)(pAnim->mFlags58 >> 9) & 1))
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7ddd0
namespace SP {
float __cdecl FUN_00d7ddd0(cCreatureBase_s00d7_d370* pCreature)
{
    ::Stimulus* pStimulus = (::Stimulus*)pCreature->mpLocomotive->mStimuli.Find(0x2000000, 0);
    cCreatureBase_s00d7_d370* pTarget =
        (cCreatureBase_s00d7_d370*)ExtinguishTarget((::cSPCreatureBase*)::WatchMemoryBlock((::cStimulusContext*)pStimulus));
    if (pTarget && pTarget != pCreature) {
        ::Vector3 vTarget;
        vTarget.x = pStimulus->x;
        vTarget.y = pStimulus->y;
        vTarget.z = pStimulus->z;
        float fRange = pStimulus->radius;
        const ::Vector3& vSelf = *(const ::Vector3*)pCreature->mLocation.v2c();
        ::Vector3 vDelta;
        vDelta.x = vTarget.x - vSelf.x;
        vDelta.y = vTarget.y - vSelf.y;
        vDelta.z = vTarget.z - vSelf.z;
        fRange += pCreature->mLocation.v74();
        if (vDelta.x * vDelta.x + vDelta.y * vDelta.y + vDelta.z * vDelta.z < fRange * fRange)
            return 1.0f;
    }
    pCreature->mpLocomotive->mStimuli.ClearAll(0x2000000, 0);
    return 0.0f;
}
}  // namespace SP

// @ 0x00d7df00
namespace SP {
struct StimulusTarget_00d7df00 {
    void* data;
    void* target;
    __forceinline void FUN_00d997e0() { StimuliAny(this); }
};
float __cdecl FUN_00d7df00(cCreatureBase_s00d7_d370* creature, int, int, int,
                            StimulusTarget_00d7df00* output, bool* active)
{
    ((::cCreatureBase*)((cGameNounManager_s00d7_c3e0*)::SP::NounManager())->GetAvatar())->ApplyCombatTarget();
    void* stimulus = (void*)((cCreatureBase_s00d7_d370*)((char*)creature->mpLocomotive + 8))->PlayIdleAnimation(0x400, 0);
    cCreatureBase_s00d7_d370* animal = stimulus ? (cCreatureBase_s00d7_d370*)::GetAnimalFromStimulus((::cStimulusContext*)stimulus) : 0;
    if (!animal || animal->mbDead || !FUN_00d7d160((::cCreatureBase*)creature))
        return 0.0f;
    if (output)
        output->FUN_00d997e0();
    *active = true;
    void* __restrict target = &((CB*)animal)->mStim5a8;
    output->target = target;
    return 1.0f;
}
}  // namespace SP

// Creature behaviour condition (0x00d7df80): an animal near the avatar.
typedef unsigned int u32;
struct Vec3_s00d7df80 { float x, y, z; };
struct cHandle_s00d7df80 { u32 m0; };
struct cSpatial_s00d7df80 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const Vec3_s00d7df80* GetPosition();
};
struct cOrder_s00d7df80 { u32 m0; };
struct cOrderQueue_s00d7df80 { cOrder_s00d7df80* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner_s00d7df80 { char pad[8]; cOrderQueue_s00d7df80 mQueue; };
struct cCreature_s00d7df80 {
    virtual void vtbl0();
    char pad4[0xbc];
    cSpatial_s00d7df80 mSpatial;  // +0xc0
    char padc4[0x4e4];
    cHandle_s00d7df80 mHandle;  // +0x5a8
    char pad5ac[0x5a0];
    cQueueOwner_s00d7df80* mpQueueOwner;  // +0xb4c
    char padb50[0xe];
    bool mbBusy;  // +0xb5e
    __forceinline void ApplyCombatTarget() { ((::Simulator_cCreatureBase*)this)->ApplyCombatTarget(); }                // 0x00c0ee90
};

struct cNounMgr_s00d7df80 { cCreature_s00d7df80* GetAvatar(); };          // 0x00b1fdb0



extern float g_1582e08;                               // 0x01582e08
struct behavior_stimuli_s00d7df80 { u32 m0; cHandle_s00d7df80* mpTarget; __forceinline void GetAny() { StimuliAny(this); } };   // 0x00d997e0

// @ 0x00d7df80
float FUN_00d7df80(cCreature_s00d7df80* self, int, int, int, behavior_stimuli_s00d7df80* stim, bool* flag)
{
    struct Pad_s00d7df80 { char b[0x5a8]; };
    struct W_s00d7df80 : Pad_s00d7df80, cHandle_s00d7df80 {};
    cCreature_s00d7df80* avatar = ((cNounMgr_s00d7df80*)::SP::NounManager())->GetAvatar();
    avatar->ApplyCombatTarget();
    cOrder_s00d7df80* q = self->mpQueueOwner->mQueue.Play(0x400, 0);
    if (q) {
        cCreature_s00d7df80* animal = (cCreature_s00d7df80*)::GetAnimalFromStimulus((::cStimulusContext*)q);
        const Vec3_s00d7df80* a = self->mSpatial.GetPosition();
        const Vec3_s00d7df80* b = avatar->mSpatial.GetPosition();
        float dx = b->x - a->x;
        float dy = b->y - a->y;
        float dz = b->z - a->z;
        float s = dz * dz;
        s += dx * dx;
        s += dy * dy;
        bool near = s < g_1582e08 * g_1582e08;
        if (animal && !animal->mbBusy && FUN_00d7d020((::cCreatureBase*)self) && near) {
            if (stim)
                stim->GetAny();
            *flag = true;
            stim->mpTarget = (W_s00d7df80*)animal;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7e090
namespace SP {
bool __cdecl FUN_00d7e090(cCreatureBase_s00d7_d370* pCreature)
{
    const Vector3* pPosition = (const Vector3*)pCreature;
    const Vector3* pAvatar = ((cCreatureBase_s00d7_d370*)((cGameNounManager_s00d7_d370*)::SP::NounManager())->GetAvatar())->mLocation.v2c();
    float dx = pAvatar->x - pPosition->x;
    float dy = pAvatar->y - pPosition->y;
    float dz = pAvatar->z - pPosition->z;
    if (dz * dz + dy * dy + dx * dx < g_PosseMaxFollowDist * g_PosseMaxFollowDist)
        return true;
    return false;
}
}  // namespace SP

// Creature behaviour conditions (0x00d7e100, 0x00d7e1c0): a busy creature that can be approached.
typedef unsigned int u32;
struct Vec3_s00d7e100 { float x, y, z; };
struct cHandle_s00d7e100 { u32 m0; };
struct cSpatial_s00d7e100 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual const Vec3_s00d7e100* GetPosition();
};
struct cOrder_s00d7e100 { u32 m0; };
struct cOrderQueue_s00d7e100 { cOrder_s00d7e100* Play(u32 mask, u32 flags); };   // 0x00bc96a0
struct cQueueOwner_s00d7e100 { char pad[8]; cOrderQueue_s00d7e100 mQueue; };
struct cCreature_s00d7e100 {
    virtual void vtbl0();
    char pad4[0xbc];
    cSpatial_s00d7e100 mSpatial;  // +0xc0
    char padc4[0x4e4];
    cHandle_s00d7e100 mHandle;  // +0x5a8
    char pad5ac[0x5a0];
    cQueueOwner_s00d7e100* mpQueueOwner;  // +0xb4c
    cCreature_s00d7e100* mpPartner;  // +0xb50
    char padb54[0x4];
    u32 mFlags;  // +0xb58
    char padb5c[0x2];
    bool mbBusy;  // +0xb5e
    char padb5f[0x25];
    float mScore;  // +0xb84
    bool Bit8() const { return (mFlags >> 8) & 1; }
    bool Func_c0e8d0(cCreature_s00d7e100* other, int mode);   // 0x00c0e8d0
};


float e100_FUN_00d38a30(int mode, cCreature_s00d7e100* c);           // 0x00d38a30
bool FUN_00d7e090(const Vec3_s00d7e100* p);                     // 0x00d7e090
struct behavior_stimuli_s00d7e100 { u32 m0; cHandle_s00d7e100* mpTarget; __forceinline void GetAny() { StimuliAny(this); } };   // 0x00d997e0

// @ 0x00d7e100
float FUN_00d7e100(cCreature_s00d7e100* self, int, int, int, behavior_stimuli_s00d7e100* stim, bool* flag)
{
    struct PadBase_s00d7e100 { char pad[0x5a8]; };
    struct Deriv_s00d7e100 : PadBase_s00d7e100, cHandle_s00d7e100 {};
    cOrder_s00d7e100* q = self->mpQueueOwner->mQueue.Play(0x40000, 0);
    if (q) {
        cCreature_s00d7e100* other = (cCreature_s00d7e100*)::WatchMemoryBlock((::cStimulusContext*)q);
        if (other && other->mbBusy && other->mScore > 0.0f && !self->Func_c0e8d0(other, 6)
            && (!other->mpPartner || other->mpPartner == self)
            && (!self->Bit8() || FUN_00d7e090(other->mSpatial.GetPosition()))) {
            if (stim)
                stim->GetAny();
            cHandle_s00d7e100* h = static_cast<cHandle_s00d7e100*>(reinterpret_cast<Deriv_s00d7e100*>(other));
            *flag = true;
            stim->mpTarget = h;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7e1c0
float FUN_00d7e1c0(cCreature_s00d7e100* self, int, int, int, behavior_stimuli_s00d7e100* stim, bool* flag)
{
    struct PadBase_s00d7e100 { char pad[0x5a8]; };
    struct Deriv_s00d7e100 : PadBase_s00d7e100, cHandle_s00d7e100 {};
    cOrder_s00d7e100* q = self->mpQueueOwner->mQueue.Play(0x40000, 0);
    if (q) {
        cCreature_s00d7e100* other = (cCreature_s00d7e100*)::GetAnimalFromStimulus((::cStimulusContext*)q);
        if (other) {
            e100_FUN_00d38a30(2, self);
            if (other->mbBusy && other->mScore > 0.0f && !self->Func_c0e8d0(other, 6)
                && (!other->mpPartner || other->mpPartner == self)
                && (!self->Bit8() || FUN_00d7e090(other->mSpatial.GetPosition()))) {
                if (stim)
                    stim->GetAny();
                *flag = true;
                stim->mpTarget = static_cast<cHandle_s00d7e100*>(reinterpret_cast<Deriv_s00d7e100*>(other));
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00d7e290
float FUN_00d7e290(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    void* slot = ((::Stimuli*)&a1->mpB4c->mStimuli)->Find(0x400, 0);

    cGameObj* found = (cGameObj*)GetExtinguishAnchor((::cSPCreatureBase*)(::GetStimulusCreature((::cStimulusContext*)slot)));
    if (found != 0)
    {
        cGameObj* cur = ((cVtV5c*)found)->v5c(TAG_CREATURE_TARGET);
        if (cur != 0)
        {
            int32_t stage = a1->mStageB88;
            if (stage >= 5 || stage >= cur->mStageB88)
                return 0.0f;
        }

        a1->mpB4c->mStimuli.ClearAll(0x400, 0);
        if (a5 != 0)
            ((behavior_stimuli*)a5)->GetAny();
        *a6 = 1;
        a5->mpNew = found;
        return 1.0f;
    }

    a1->mpB4c->mStimuli.ClearAll(0x400, 0);
    return 0.0f;
}

// @ 0x00d7e340
float FUN_00d7e340(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    cGameObj* self = a1;
    cGameObj* av = ((cSelf*)((void*)::SP::NounManager()))->FUN_00b1fdb0();
    if (av != 0)
    {
        cGameObj* idAv = ((cSelf*)av)->FUN_00c04590();
        if (idAv == ((cSelf*)self)->FUN_00c04590())
        {
            void* slot = ((::Stimuli*)&av->mpB4c->mStimuli)->Find(0x400, 0);
            if (slot != 0)
            {
                float radius2 = DAT_01582ec0 * DAT_01582ec0;
                Vector3* ref = (Vector3*)((cSelf*)((cSelf*)av)->FUN_00c04590())->FUN_00c6acc0();

                Vector3* p1 = ((cVtV2cP*)&self->mC0)->v2c();
                Vector3 d1;
                d1.x = p1->x - ref->x;
                d1.y = p1->y - ref->y;
                d1.z = p1->z - ref->z;

                Vector3* p2 = ((cVtV2cP*)&av->mC0)->v2c();
                float d2x = p2->x - ref->x;
                float d2y = p2->y - ref->y;
                float d2z = p2->z - ref->z;

                if (radius2 > d2x * d2x + d2y * d2y + d2z * d2z)   // avatar inside the radius
                {
                    if (radius2 > d1.z * d1.z + (d1.x * d1.x + d1.y * d1.y))   // and so are we
                    {
                        cGameObj* target = (cGameObj*)(void*)ExtinguishTarget((::cSPCreatureBase*)(::WatchMemoryBlock((::cStimulusContext*)((::cStimulusContext*)slot))));
                        if (target != 0)
                        {
                            if (target->mIdB20 != a1->mIdB20)
                            {
                                if (a5 != 0)
                                    ((behavior_stimuli*)a5)->GetAny();
                                *a6 = 1;
                                a5->mpNew = static_cast<cBody5a8*>(PartsOf(target));
                                return 1.0f;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00d7e4e0
float FUN_00d7e4e0(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{    cGameObj* found = (cGameObj*)GetExtinguishAnchor((::cSPCreatureBase*)a1->mp1698);
    if (found != 0)
    {
        void* r = ((cVtV5c*)found)->v5c(TAG_ANIM_TARGET);
        if (r != 0)
        {
            cTargetInfo* info = (cTargetInfo*)((cSelf*)r)->FUN_00ca71d0();
            if (info->mKind == 1)
            {
                if (info->mpObj != 0)
                {
                    if (((cVtV2cB*)info->mpObj)->v2c() == 0)
                    {
                        cGameObj* obj = (cGameObj*)info->mpObj;
                        if (obj != (&a1->m5a8)->v0c())
                        {
                            if (a5 != 0)
                                ((behavior_stimuli*)a5)->GetAny();
                            *a6 = 1;
                            a5->mpNew = ::FUN_00ae6740((::VObj*)info->mpObj);
                            return 1.0f;
                        }
                    }
                }
            }
        }
    }
    return 0.0f;}

class cSpatial_d7e580 {
public:
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vector3& GetPosition() const;          // +0x2c
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual float GetFootprintRadius() const;            // +0x74

    uint8_t mPad04[0x77 - 0x04];
    bool mbOnGround;                                     // +0x77
};
struct cPart0_d7e580 { virtual void p00(); uint8_t mPad04[0xc0 - 0x04]; };
struct cBody_d7e580 : cPart0_d7e580, cSpatial_d7e580 {};

class cSurface_d7e580 {
public:
    const Vector3* FUN_00b81630(Vector3* pOut, const Vector3* pIn);
};
// @ 0x00d7e580
float FUN_00d7e580(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    void* const pTarget = a1->mp1698;
    SP::cCombatant* const found = (SP::cCombatant*)GetExtinguishAnchor((::cSPCreatureBase*)pTarget);
    if (found != 0)
    {
        const Vector3* goal;
        Vector3 surface;
        if (((cSpatial_d7e580*)found->AsSpatialObject())->mbOnGround)
            goal = &((cSpatial_d7e580*)found->AsSpatialObject())->GetPosition();
        else
            goal = ((cSurface_d7e580*)((void*)::SP::PlanetModel()))->FUN_00b81630(&surface, &((cSpatial_d7e580*)found->AsSpatialObject())->GetPosition());
        const cSpatial_d7e580* const other = ((cSpatial_d7e580*)found->AsSpatialObject());
        cSpatial_d7e580* const self = (cBody_d7e580*)a1;
        if (::DistanceBetweenBodies((const RwVector3*)((const RwVector3*)(&self->GetPosition())), self->GetFootprintRadius(), (const RwVector3*)((const RwVector3*)goal), other->GetFootprintRadius(), true) > DAT_01572070 * 2.0f + kForty)
        {
            if (a5 != 0)
                ((behavior_stimuli*)a5)->GetAny();

            a5->mpAux = found->AsGameData();
            a5->m18 = (uint32_t)(((cSpatial_d7e580*)found->AsSpatialObject())->GetFootprintRadius() + self->GetFootprintRadius() + kFive);
            a5->m1c = 3;
            a5->m20 = 0;
            *a6 = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7e6e0
bool FUN_00d7e6e0(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    cGameObj* found = (cGameObj*)GetExtinguishAnchor((::cSPCreatureBase*)a1->mp1698);
    if (found != 0)
    {
        cSlotObj* node = ((cVtV08*)found)->v08();

        Vector3* pa = ((cVtV2cP*)&a1->mC0)->v2c();
        Vector3* pb = ((cVtV2cP*)node)->v2c();

        Vector3 dif;
        dif.x = pb->x - pa->x;
        dif.y = pb->y - pa->y;
        dif.z = pb->z - pa->z;

        float inv = 1.0f / sqrtf(dif.x * dif.x + dif.y * dif.y + dif.z * dif.z + kVectorEpsilon);

        Vector3 nrm;
        nrm.x = dif.x * inv;
        nrm.y = dif.y * inv;
        nrm.z = dif.z * inv;

        Vector3* fwd = ((cVtV5cV*)&a1->mC0)->v5c(&dif);
        if (fwd->x * nrm.x + fwd->y * nrm.y + fwd->z * nrm.z < 0.0f)
        {
            ((cSelf*)a1)->FUN_00c12310(TAG_INTERRUPT_ANIM, -1, 0);
            Vector3* pt = ((cVtV2cP*)&a1->mC0)->v2c();
            ((cSelf*)a1)->FUN_00c1c5c0(2, pt, &nrm, 1.0f, g_f1470f1c);
        }
    }

    if (((cSelf*)&a1->mC0)->FUN_00c42e20())
        if (!((cSelf*)a1)->FUN_00c0e0c0(TAG_ANIM_STATE))
            ((cSelf*)a1)->FUN_00c12190(TAG_ANIM_STATE, 1, -1);

    return true;
}

// ---- items of slice s00d7e290 begin (lifter source) ----

static __inline bool ProbeSelfLinked_s00d7_e860(cGameObj* list)
{
    return list->mpLink168 != (void*)&list->mpLink168;
}
struct cSelfOut_s00d7_e860 { __forceinline void FUN_00d997e0() { StimuliAny(this); } };     // 0x00d997e0 out-record release helper
struct il2c_vc0_s00d7e860 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct C_00c04590_s00d7e860 { int FUN_00c04590(); };
struct C_00d997e0_s00d7e860 { void FUN_00d997e0(); };
// @ 0x00d7e860
float FUN_00d7e860(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6,
                    void* a7, cKeySrc* a8)
{
    int t1029, t1033, t1036;
    if ((int)a5 != 0) {
        ((behavior_stimuli*)((C_00d997e0_s00d7e860*)a5))->GetAny();
    }
    *(unsigned char*)(char*)a6 = 1;
    int t1013 = (int)GetSlotSub((cStreamTable_s00d99420 *)(((int)(((int)(*(int*)((char*)a1 + 2892))) + 464))), (unsigned int)(((int)(*(int*)((char*)a8 + 45)))));
    CopyStimulusFlat((sStimulusFlat const *)t1013, (sStimulusRotated *)a5);
    int t1023 = ((int)((C_00c04590_s00d7e860*)a1)->FUN_00c04590()) + 356;
    do {
        if ((int)a1 == *(int*)t1023) {
            int t1028 = ((int)((C_00c04590_s00d7e860*)a1)->FUN_00c04590()) + 360;
            if (*(int*)t1028 != t1028) {
                t1029 = 1;
                break;
            }
        }
        t1029 = 0;
    } while (0);
    int t1030 = *(int*)((char*)a5 + 4);
    *(int*)((char*)a5 + 24) = t1029;
    if (t1030 != 0) {
        t1033 = (int)((il2c_vc0_s00d7e860*)t1030)->s23((int)((-828414407)));
    } else {
        t1033 = 0;
    }
    t1036 = (int)((int(__cdecl*)(...))&FUN_00d99470)((unsigned int)(t1033));
    if (t1036 != 0) {
        t1036 = (int)((Simulator::cCreatureBase*)a1)->CheckTargetC((void *)t1036);
        if ((unsigned char)t1036 != (unsigned char)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}
// ---- items of slice s00d7e290 end

// @ 0x00d7e910
// Decides whether a creature takes what it holds to its nest: herds of decorators and monkeys do.
float DECORATE_NEST_Decide(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{    void* slot = ((::Stimuli*)&a1->mpB4c->mStimuli)->Find(0, 0x8000);
    if (slot != 0)
        return 1.0f;

    cGameObj* o = ((cSelf*)a1)->FUN_00c04590();
    if (o->mCreaturePersonality == ::SP::cHerd::kDecorator || o->mCreaturePersonality == ::SP::cHerd::kMonkey)
    {
        if (((cSelf*)a1)->FUN_00c0f570() > 0)
        {
            void* e = ((cSelf*)a1)->FUN_00c0f8a0(((cSelf*)a1)->FUN_00c0f780());
            if (e != 0)
            {
                StimulusTarget* r = ((cVtVb8*)e)->vb8(TAG_SOCIAL_ANIM);
                if (r != 0)
                {
                    a1->mpB4c->mStimuli.Add(0, 0x8000, kTen, r);
                    return 1.0f;
                }
                StimulusTarget* r2 = FUN_00d2ec30(e);
                if (r2 != 0 && o->mCreaturePersonality == ::SP::cHerd::kMonkey)
                {
                    a1->mpB4c->mStimuli.Add(0, 0x8000, kTen, r2);
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;}

// @ 0x00d7e9d0
float FUN_00d7e9d0(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    cOwnerLink* link = &((cGameObjB*)((cSelf*)a1)->FUN_00c04590())->mOwnerLink;
    cGameObj* o = link->mpOwner;
    if (o != 0)
    {
        if (o->mpB4c->mKind == TAG_LIST_STATE)
        {
            if (a5 != 0)
                ((behavior_stimuli*)a5)->GetAny();
            *a6 = 1;
            a5->mpCur = 0;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7ea20
float FUN_00d7ea20(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    cGameObj* o = ((cSelf*)a1)->FUN_00c04590();

    if (((o->mListEnd044 - o->mListBegin040) >> 2) > 1u)
    {
        if (((cSelf*)o)->FUN_00c6ac40())
        {
            if (a5 != 0)
                ((behavior_stimuli*)a5)->GetAny();
            *a6 = 1;
            a5->mpCur = 0;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d7ea70
void FUN_00d7ea70(cGameObj* a1, void* a2, void* a3, void* a4, cOutRec* a5, uint8_t* a6, void* a7, cKeySrc* a8)
{
    if (a1->mFlagB5e == 0 && a1->mFlag135 != 0)
        ((cSelf*)a1)->FUN_00c14750(0);

    cHolder* holder = a1->mpB54;
    if (holder != 0)
        holder->mSpeed = kOne;
}

// Definitions the cocoon behaviour below calls, declared as src/game defines them.
int GetSetting1();                                                 // 0x00401010 the bake manager
class cSpeciesProfile_s00c2_2010;
class cSPCreatureBase_s00c2_2010 {
public:
    void FUN_00c222f0(cSpeciesProfile_s00c2_2010* pProfile);       // 0x00c222f0 set the species profile
    void FUN_00c21090();                                           // 0x00c21090 rebuild the item inventory
};
class cNoun_s00b2_30b0;
class cGameNounManager_s00b2_30b0 {
public:
    cNoun_s00b2_30b0* FUN_00b23650(void* pType, void* pId, void* pOwner, void* pPosition, void* pOrientation);  // 0x00b23650
};
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);  // 0x00b5f950

class IBakeManager_s00d7eab0 {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14)
    virtual bool IsModelReady(void* pSpeciesKey);      // +0x3c
};
struct cSpatialModel_s00d7eab0 {
    uint32_t mn00;                                     // +0x00
    uint32_t mnFlags;                                  // +0x04 bit 0: hidden
};
class cCocoonSpatial_s00d7eab0 {
public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    PV(17) PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32)
    PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42)
    virtual cSpatialModel_s00d7eab0* GetModel();       // +0xac
    uint8_t  mPad04[0x4c];                             // +0x04
    uint32_t mnFlags;                                  // +0x50
    uint8_t  mPad54[0x1b];                             // +0x54
    bool     mbVisible;                                // +0x6f
    uint8_t  mPad70;                                   // +0x70
    bool     mbDirty;                                  // +0x71
};
class cCocoon_s00d7eab0 {
public:
    PV(0)
    virtual void Release();                            // +0x04
    PV(2)
    virtual cCocoonSpatial_s00d7eab0* AsInterface(uint32_t nId);  // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool IsDestroyed();                        // +0x2c
};
struct cCocoonRef_s00d7eab0 {
    cCocoon_s00d7eab0* mpObject;

    __forceinline void Assign(cNoun_s00b2_30b0* pNoun) {
        *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)pNoun;
    }
    __forceinline void Reset() {
        cCocoon_s00d7eab0* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
    }
};
extern "C" cCocoonSpatial_s00d7eab0* FUN_00ad7360(const cCocoonRef_s00d7eab0& cocoon) throw(...);  // 0x00ad7360
struct tCocoonCtx_s00d7eab0 {
    int32_t  mnState;                                  // +0x00
    int32_t  mnAnim;                                   // +0x04 animation handle
    uint32_t mnFinishAnim;                             // +0x08
    float    mfTimer;                                  // +0x0c
    float    mfScale;                                  // +0x10
    uint8_t  mPad14[0x0c];                             // +0x14
    cCocoonRef_s00d7eab0 mCocoon;                      // +0x20
};

// @ 0x00d7eab0
// Behavior step: walk to the goal, enter a cocoon (noun 0x2a8fb3f), change to the herd's current species inside it, and
// come out again once the new model is ready.
bool __cdecl FUN_00d7eab0(cSPCreatureBase* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tCocoonCtx_s00d7eab0* pCtx,
                          uint32_t, float fElapsed)
{
    cSPCreatureBase* p = pCreature;
    cCocoonRef_s00d7eab0* pCocoon = &pCtx->mCocoon;
    if (pCocoon->mpObject) {
        cCocoonSpatial_s00d7eab0* pSpatial = pCocoon->mpObject->AsInterface(0x1186577);
        if (pSpatial) {
            cSpatialModel_s00d7eab0* pModel = pSpatial->GetModel();
            if (pModel)
                pModel->mnFlags &= ~1;
        }
    }

    switch (pCtx->mnState) {
    case 0:
        if (p->mLoco.IsNearGoal()) {
            pCtx->mnState = 1;
            pCtx->mnAnim = p->PlayAnimation(0x374361a, 1, -1);
            p->mbDirty131 = true;
            p->mbVisible = false;
            cSPCreatureBase* pAvatar = (cSPCreatureBase*)::SP::NounManager()->GetAvatar();
            if (pAvatar && pAvatar->GetTargetAsCreature() == p)
                pAvatar->v84(0, 0, 0);
        } else if (p->mn101c != 0) {
            return false;
        }
        break;
    case 1:
        if (p->IsAnimFinished(pCtx->mnAnim))
            pCtx->mnState = 2;
        break;
    case 2: {
        bool bChanged = (p->mnFlags >> 16) & 1;
        p->mnFlags |= 0x10000;
        if (!bChanged) {
            SP::cSpeciesProfile_s004d_f2d0* pProfile =
                ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetProfile(p->mSpeciesKey);
            if (pProfile) {
                ((cSPCreatureBase_s00c2_2010*)p)->FUN_00c222f0((cSpeciesProfile_s00c2_2010*)pProfile);
                ((cSPCreatureBase_s00c2_2010*)p)->FUN_00c21090();
                p->mnFlags &= ~0x80;
                SP::cHerd* pHerd = (SP::cHerd*)p->FUN_00c04590();
                SP::cSpeciesArchetype* pArchetype = (SP::cSpeciesArchetype*)
                    ((SP::cSPEditorSpeciesManager_s004d_f2d0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(
                        pHerd->mArchetype, pHerd->mGeneration);
                if (pArchetype) {
                    p->mnB88 = pArchetype->foodChainLevel;
                    ((::C_s00c0_bd70*)p)->SetE84(pArchetype);
                    pHerd->UpdateFromArchetype(pArchetype, true);
                }
            }
        }
        pCtx->mfScale = p->v80(0);
        ((SP::cCombatant*)&p->mCombatant)->Repair(false);
        pCtx->mnState = 3;
        pCtx->mnAnim = p->InterruptAnimation(0x374361b, -1, 0);
        SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)&p->mLoco);
        void* pPosition = p->mLoco.v2c();
        void* pOrientation = p->mLoco.v30();
        pCocoon->Assign(((cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23650(
            (void*)0x2a8fb3f, (void*)0x69793182, 0, pPosition, pOrientation));
        if (pCocoon->mpObject) {
            cCocoonSpatial_s00d7eab0* pSpatial = FUN_00ad7360(*pCocoon);
            if (pSpatial) {
                pSpatial->mnFlags &= ~0x200;
                pSpatial->mbDirty = true;
                pSpatial->mbVisible = false;
            }
        }
        break;
    }
    case 3: {
        bool bReady = ((IBakeManager_s00d7eab0*)GetSetting1())->IsModelReady(::FUN_00c0bc00(p));
        pCtx->mfTimer -= fElapsed;
        if (pCtx->mfTimer < 0.0f && !bReady) {
            p->mLoco.v40(pCtx->mfScale);
            ::FUN_00c0bbe0((::Simulator::cCreatureBase*)p);
            pCtx->mfScale = 0.0f;
            p->mnFlags &= ~0x10000;
            pCtx->mnState = 4;
            pCtx->mnAnim = p->InterruptAnimation(0x374361c, -1, 0);
        }
        break;
    }
    case 4:
        if (p->IsAnimFinished(pCtx->mnAnim)) {
            pCtx->mnAnim = p->PlayAnimation(0x37048ee, 1, -1);
            pCtx->mnState = 5;
        }
        break;
    case 5:
        if (p->IsAnimFinished(pCtx->mnAnim)) {
            SP::GonzagoPhysics()->EnableCreatureCollisions(p ? (SP::cSpatialObject*)&p->mLoco : 0);
            if (pCocoon->mpObject && !pCocoon->mpObject->IsDestroyed()) {
                cCocoon_s00d7eab0* pObject = pCocoon->mpObject;
                SP::NounManager()->RemoveNoun((SP::cGameData*)pObject);
                pCocoon->Reset();
            }
            pCtx->mnState = 6;
            pCtx->mnFinishAnim = SP::sMathRandom.RandomUint32Uniform(3) + 0x37048f6;
            pCtx->mnAnim = p->PlayAnimation(pCtx->mnFinishAnim, 1, -1);
        }
        break;
    case 6:
        if (p->IsAnimFinished(pCtx->mnAnim))
            return false;
        break;
    }
    return true;
}

// Behavior step: ask the action target (looked up by id through the owner's virtual) whether it is busy; when it is
// not, a creature at its goal in state 0x100 releases it. Returns true while the creature is not yet at its goal.

struct Target_s00d7f730 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual bool IsBusy();                               // slot 0xb (+0x2c)
};
struct Owner_s00d7f730 {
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
    virtual void v2c(); virtual void v2d();
    virtual Target_s00d7f730* FindTarget(unsigned int id);         // slot 0x2e (+0xb8)
};
struct Creature_s00d7f730 {
    char pad[0xc0];
    CLocoObject mSpatial;                                    // +0xc0
};
struct State_s00d7f730 {
    Owner_s00d7f730* mpOwner;
    int mState;
};
void FUN_00f0a750(void*);

// @ 0x00d7f730
bool __cdecl FUN_00d7f730(Creature_s00d7f730* pCreature, int, int, int, int, State_s00d7f730* pState)
{
    Target_s00d7f730* pTarget = pState->mpOwner ? pState->mpOwner->FindTarget(0x17f243b) : 0;
    if (!pTarget->IsBusy()) {
        if (pCreature->mSpatial.IsNearGoal()) {
            if (pState->mState == 0x100)
                FUN_00f0a750(pTarget);
            return false;
        }
        return true;
    }
    return false;
}

// @ 0x00d7f790
namespace SP {
bool THROW_OBJECT_Tick(cSPCreatureBase_s00d7_f790* c, int, int, int, int, ThrowState* st)
{
    AnimTarget* idle = (AnimTarget*)((::Stimuli*)&c->mpAnimOwner->mgr)->Find(0, 0x40000);
    AutoRefCount<SpatialObj>& target = st->mTarget;
    if (!target.mpObject)
        return false;

    SpatialObj* goal = 0;
    if (idle)
        goal = (SpatialObj*)QueryStimulus((::cStimulusContext*)idle, 0x1186577);
    Vec3 pos(g_defaultThrowPos);
    AnimTarget* context;
    AnimTarget* attack;

    if (goal && goal != target.mpObject) {
        Box box;
        pos = BoxCenter_s00d7f790(*goal->GetBoundingBox(&box));
    }
    else if (c->IsCreature()
             && (context = (AnimTarget*)((::Stimuli*)&c->mpAnimOwner->mgr)->Find(0x400, 0)) != 0
             && Attackable_s00d7f790(attack = (AnimTarget*)::GetStimulusCreature((::cStimulusContext*)context), target)) {
        pos = *attack->GetTarget()->GetPosition();
    }
    else {
        Loco& loco = c->mLoco;
        float distance = loco.GetHeight() + 50.0f;
        Vec3 forward;
        const Vec3 offset(Scaled_s00d7f790(Unit_s00d7f790(*loco.GetForward(&forward)), distance));
        const Vec3& position = *loco.GetPosition();
        const Vec3 sum(position.x + offset.x, position.y + offset.y, position.z + offset.z);
        pos.x = sum.x;
        pos.y = sum.y;
        pos.z = sum.z;
    }

    switch (st->mState) {
    case 0:
        if (c->mbCanMove) {
            Vec3 point(*c->mLoco.GetPosition());
            Vec3 surface;
            ((const ::SP::cPlanetModel_s00b8_15a0__match*)::SP::PlanetModel())->DirectionToSurfacePosition((::cSPVector3*)&surface, (const ::cSPVector3*)&pos);
            const Vec3 difference(surface.x - point.x, surface.y - point.y, surface.z - point.z);
            const Vec3 d(difference);
            Vec3 facing;
            normalized_safe(&facing, &d);
            point.x = facing.x + point.x;
            point.y = facing.y + point.y;
            point.z = facing.z + point.z;
            ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&point, (::Vec3f*)&facing, 1.0f, 2.0f);
            st->mState = 1;
        }
        break;
    case 1:
        if (c->mLoco.IsNearGoal()) {
            ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(ThrowAnimID(st), (void*)&pos, st->mArg);
            st->mState = 2;
            return true;
        }
        break;
    case 2: {
        float evt;
        char released = ((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(g_throwEvent, (unsigned int*)&evt, ThrowAnimID(st), 0, 1);
        if (!st->mbDone && released) {
            FUN_00f20ba0(::FUN_00ad2670(*(::VObj* const*)&target), c);
            ((::cSPCreatureBase_s00c1_5310*)c)->FUN_00c15d50((unsigned int)target.mpObject, 0, 0);
            cInteractableObject_s00d7_f790* io = (cInteractableObject_s00d7_f790*)::FUN_00d7cf90(*(::VObj* const*)&target);
            if (io)
                io->mSub.Notify(&c->mNoAttackTimer);
            ::cPlanetModel* planet = (::cPlanetModel*)::SP::PlanetModel();
            float radius = planet->GetScale();
            float speed = c->mLoco.GetSpeed() * 0.05f;
            speed = max(speed, 10.0f);
            if (c->IsCreature())
                speed = min(speed, 20.0f);
            else if (((cImpulseSystem*)::SP::GonzagoPhysics())->mField20 == 0)
                speed = SseClamp(speed, 10.0f, 30.0f);

            Box box;
            const Vec3 middle(BoxCenter_s00d7f790(*target.mpObject->GetBoundingBox(&box)));
            Vec3 direction;
            Set_s00d7f790(direction, pos.x - middle.x, pos.y - middle.y, pos.z - middle.z);
            float length = Normalize_s00d7f790(direction);
            float forward = ::VectorLength((const ::cSPVector3*)c->mLoco.GetVelocity()) + speed;
            float up = -(radius * (0.5f * (length / speed)));
            if (up > speed)
                up = speed;

            Box box2;
            const Vec3 center(BoxCenter_s00d7f790(*target.mpObject->GetBoundingBox(&box2)));
            const Vec3 impulse(Sum_s00d7f790(Scaled_s00d7f790(direction, forward), Scaled_s00d7f790(*normalized_safe(&Vec3(), &center), up)));
            ((::SP::cGonzagoPhysics*)::SP::GonzagoPhysics())->ApplyImpulse((::SP::cSpatialObject*)target.mpObject, *(const ::cSPVector3*)&impulse, true);
            SpatialObj* thrown = target.mpObject;
            ((::SP::cGonzagoPhysics*)::SP::GonzagoPhysics())->IgnoreCollisions((::SP::cSpatialObject*)&c->mLoco, (::SP::cSpatialObject*)thrown, 0.5f);
            st->mbDone = true;
        }
        else if (target.mpObject) {
            void* iface = target.mpObject->QueryInterface(0x398420d);
            if (iface)
                ManageInteractiveOrnamentEventSFX((int*)iface, (uint8_t*)c);
        }
        if (c->AnimationFinished(ThrowAnimID(st)))
            return false;
        break;
    }
    }
    return true;
}
}  // namespace SP

// @ 0x00d7ff20
namespace SP {
bool ATTACK_Tick(void* pSelf, double, uint32_t, uint32_t, behavior_memory_block_s00d7_ff20* pMemory, behavior_memory_block_s00d7_ff20*, float dt)
{
    cSPCreatureBase_s00d7_ff20* creature = (cSPCreatureBase_s00d7_ff20*)pSelf;
    // The creature is a noun whose second base is its locomotive object, at 0xc0.
    struct Noun { virtual void v00() {} char pad[0xbc]; };
    struct Creature : Noun, cLocomotiveObject_s00d7_ff20 {};
    ATTACK_memory_block* mem = (ATTACK_memory_block*)pMemory;
    // The math library's operators return its base vector; cSPVector3 is built from one by a converting constructor.
    struct V3 : Vector3_s00d7_ff20 {
        V3() {}
        V3(const Vector3_s00d7_ff20& v) { x = v.x; y = v.y; z = v.z; }
        static __forceinline Vector3_s00d7_ff20 Scale(const Vector3_s00d7_ff20& v, float s) { return Vector3_s00d7_ff20(v.x * s, v.y * s, v.z * s); }
        // Codeless: Reserve4 and Name only take symbol numbers, by which cl orders the operands of sums and products.
        // The dead stores of zero below, the early k and invLen do the same.
        static __forceinline void Reserve4() { int n0 = 0, n1 = 0, n2 = 0, n3 = 0; }
        static __forceinline void Name(const float& f) { float n = f; }
        static __forceinline void Set(Vector3_s00d7_ff20& out, float ax, float ay, float az) {
            out.x = ax;
            out.y = ay;
            out.z = az;
        }
        static __forceinline void Subtract(Vector3_s00d7_ff20& out, const Vector3_s00d7_ff20& a, const Vector3_s00d7_ff20& b) {
            float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
            out.x = dx;
            out.y = dy;
            out.z = dz;
        }
        static __forceinline void ScaleInto(Vector3_s00d7_ff20& out, const Vector3_s00d7_ff20& v, float s) { Set(out, v.x * s, v.y * s, v.z * s); }
        static __forceinline float LengthSquared(const Vector3_s00d7_ff20& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
        static __forceinline float Length(const Vector3_s00d7_ff20& v) { return sqrtf(LengthSquared(v)); }
        static __forceinline Vector3_s00d7_ff20 Normalized(const Vector3_s00d7_ff20& v) { return Scale(v, 1.0f / sqrtf(LengthSquared(v))); }
        static __forceinline Vector3_s00d7_ff20 NormalizedSafe(const Vector3_s00d7_ff20& v) { return Scale(v, 1.0f / sqrtf(LengthSquared(v) + 1e-08f)); }
    };

    cCombatant_s00d7_ff20* target = creature->GetTarget();
    if (!target) return false;
    cSPCreatureBase_s00d7_ff20* targetCreature = creature->GetTargetAsCreature();
    if (targetCreature && !(void*)ExtinguishTarget((::cSPCreatureBase*)targetCreature)) return false;

    BehaviorNode* node = (BehaviorNode*)((::Stimuli*)&creature->mpBehaviorTreeData->mTree)->Find(0x10, 0);
    if (node) mem->mAttackIdx = node->mAttackIdx;

    uint32_t attackIdx = mem->mAttackIdx;
    if (attackIdx == -1) attackIdx = creature->mCurrentAttackIdx;
    cCreatureAbility_s00d7_ff20* ability = (attackIdx != -1) ? creature->GetAbility(attackIdx) : 0;

    const Vector3_s00d7_ff20& targetPos = target->ToSpatialObject()->GetPosition();
    Creature* self = (Creature*)pSelf;
    cLocomotiveObject_s00d7_ff20* loco = self;
    const Vector3_s00d7_ff20* position;
    // Equal arms: cl merges them, and they only raise the register priority of the position.
    if (loco)
        position = &loco->GetPosition();
    else
        position = &loco->GetPosition();
    const Vector3_s00d7_ff20& myPos = *position;
    float targetRadius = target->ToSpatialObject()->GetFootprintRadius();
    float myRadius = loco->GetFootprintRadius();
    float radiusSum = myRadius + targetRadius;
    float scale = FUN_00d38a30(0, creature);

    float minRange, maxRange, bound;
    if (ability) {
        maxRange = (ability->mRushingRange + ability->mRange) * scale;
        minRange = ability->mRange * scale;
        bound = ((::TuningObj*)ability)->GetBound(TestBit(creature->mGeneralFlags, 9));
    } else {
        maxRange = 0.0f;
        minRange = 0.0f;
        bound = 0.0f;
    }
    float nearDist = minRange + radiusSum;
    float farDist = nearDist + myRadius;

    if (mem->mAttackIdx != -1) {
        float dist = ::DistanceBetweenBodies((const RwVector3*)((const RwVector3*)&targetPos), targetRadius, (const RwVector3*)((const RwVector3*)&myPos), myRadius, true);
        Vector3_s00d7_ff20 goal(targetPos);
        if (targetCreature) {
            float speed = creature->FUN_00c0cfa0(2, 0);
            if (speed > 1.5258789e-05f && dist <= FUN_00d38a30(5, creature)) {
                Vector3_s00d7_ff20 dir;
                {
                    V3 diff(targetPos - myPos);
                    normalized_safe(&dir, &diff);
                }
                Vector3_s00d7_ff20 desired(dir.x * speed, dir.y * speed, dir.z * speed);
                const Vector3_s00d7_ff20& vel = targetCreature->mLoco.GetVelocity();
                Vector3_s00d7_ff20 rel;
                rel.y = 0.0f;
                rel.x = 0.0f;
                V3::Set(rel, vel.x - desired.x, vel.y - desired.y, vel.z - desired.z);
                float len = V3::Length(rel);
                if (len > 0.0f) {
                    float t = dist / len;
                    const Vector3_s00d7_ff20& v = targetCreature->mLoco.GetVelocity();
                    Vector3_s00d7_ff20 lead(v.x * t, v.y * t, v.z * t);
                    Vector3_s00d7_ff20 sum(goal.x + lead.x, goal.y + lead.y, goal.z + lead.z);
                    goal.x = sum.x;
                    goal.y = sum.y;
                    goal.z = sum.z;
                }
            }
        }
        {
            Vector3_s00d7_ff20 surface;
            goal = *((cPlanetModel_s00d7_ff20*)::SP::PlanetModel())->FUN_00b81630(&surface, &goal);
        }

        Vector3_s00d7_ff20 offset;
        offset.x = 0.0f;
        V3::Subtract(offset, goal, myPos);
        V3 toGoal(offset);
        V3 facing(V3::NormalizedSafe(toGoal));
        V3::Name(offset.y);
        V3::Name(offset.z);
        creature->MoveToPointAndFacingAtSpeed(2, &goal, &facing, nearDist, farDist);

        if (targetCreature) {
            cLocomotiveObject_s00d7_ff20* targetLoco = &targetCreature->mLoco;
            if (NotEqual(targetLoco->GetVelocity(), Vector3_s00d7_ff20::ZERO)) {
                Vector3_s00d7_ff20 n;
                const Vector3_s00d7_ff20* pn = normalized_safe(&n, &targetLoco->GetVelocity());
                if (Dot(loco->GetDirection(), *pn) > 0.0f)
                    loco->GetGoal()->mState = 2;
            }
        }

        Vector3_s00d7_ff20 delta;
        delta.x = 0.0f;
        V3::Subtract(delta, targetPos, myPos);
        V3 toTarget(delta);
        Vector3_s00d7_ff20 unitFwd;
        unitFwd.x = 0.0f;
        V3::ScaleInto(unitFwd, toTarget, 1.0f / sqrtf(V3::LengthSquared(toTarget)));
        V3 fwd(unitFwd);
        V3::Name(unitFwd.y);
        V3::Name(unitFwd.z);
        V3::Name(delta.y);
        V3::Name(delta.z);
        facing = fwd;
        float invUp = 1.0f / sqrtf(myPos.x * myPos.x + myPos.y * myPos.y + myPos.z * myPos.z);
        float k = 0.0f;
        Vector3_s00d7_ff20 unitUp;
        unitUp.x = 0.0f;
        V3::Set(unitUp, myPos.x * invUp, myPos.y * invUp, myPos.z * invUp);
        V3 up(unitUp);
        V3::Name(unitUp.y);
        V3::Name(unitUp.z);
        k = Dot(up, fwd);
        Vector3_s00d7_ff20 tangent(fwd.x - up.x * k, fwd.y - up.y * k, fwd.z - up.z * k);
        if (NotEqual(tangent, Vector3_s00d7_ff20::ZERO)) {
            Vector3_s00d7_ff20 t;
            (Vector3_s00d7_ff20&)facing = *Vector3_Normalize(&t, &tangent);
        }

        V3::Reserve4();
        mem->mChaseDistance = Max(mem->mChaseDistance, minRange);

        if (mem->mDropItems) {
            uint32_t eventParam;
            if (creature->WaitForAnimEventOrEnd(g_AttackDropEvent, &eventParam, -1, 0, 1)
                || creature->AnimationFinished(0x3a74a0b))
                creature->FUN_00c19940(1);
            if (creature->AnimationFinished(0x3a74a0b)) {
                mem->mDropItems = false;
                creature->FUN_00c14750(0);
                return true;
            }
            creature->PlayAnimation(0x3a74a0b, 1, -1);
            return true;
        }

        if (dist <= maxRange && dist >= bound && Dot(loco->GetDirection(), facing) > 0.85f) {
            creature->Attack(mem->mAttackIdx, 0);
            mem->mAttackIdx = -1;
            if (node) node->mAttackIdx = -1;
            if (ability->mType == 0x1d) return false;
        } else if (mem->mAttackRoar && creature->mNoAttackTimer <= 0.0f
                   && ((const ::SP::cSPTimer*)&creature->mAttackTimer)->GetElapsedTime() * 0.001f > g_AttackRoarDelay) {
            if (creature->AnimationFinished(0x2481df9)) {
                mem->mAttackRoar = false;
                creature->FUN_00c14750(0);
            } else {
                creature->PlayAnimation(0x2481df9, 1, -1);
            }
        } else if (loco->IsNearGoal()) {
            creature->PlayAnimation(0x26ede51, 1, -1);
        } else {
            creature->PlayAnimation(0x39e477b, 1, -1);
        }
        return true;
    } else {
        if (creature->mCurrentAttackIdx != -1) {
            {
                const Vector3_s00d7_ff20& tp = target->ToSpatialObject()->GetPosition();
                const Vector3_s00d7_ff20& mp = loco->GetPosition();
                V3 diff(tp - mp);
                Vector3_s00d7_ff20 dir;
                ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&tp,
                    (::Vec3f*)::Vector3_Normalize((::cSPVector3*)&dir, (const ::cSPVector3*)&diff), nearDist, farDist);
            }
            if (targetCreature) {
                cLocomotiveObject_s00d7_ff20* targetLoco = &targetCreature->mLoco;
                typedef ::rw::math::fpu::Vector3Template<float, 0> RwVector;
                if (::rw::math::fpu::operator!=(*(const RwVector*)((::Loco_s00d2_0610*)targetLoco)->GetVelocity(),
                                                *(const RwVector*)&Vector3_s00d7_ff20::ZERO)) {
                    Vector3_s00d7_ff20 n;
                    if (Dot3(loco->GetDirection(), *normalized_safe(&n, &targetLoco->GetVelocity())) > 0.0f)
                        loco->GetGoal()->mState = 2;
                }
            }
            return true;
        }

        BehaviorNode* watch = (BehaviorNode*)((::Stimuli*)&creature->mpBehaviorTreeData->mTree)->Find(2, 0);
        if (node) {
            cSPCreatureBase_s00d7_ff20* watched = (cSPCreatureBase_s00d7_ff20*)::WatchMemoryBlock((::cStimulusContext*)watch);
            if (watched && watched == targetCreature) return false;
        }

        mem->mTimer -= dt;
        if (mem->mTimer < 0.0f) return false;

        if (creature->AnimationFinished(0) && creature->mCurrentAttackIdx == -1) {
            if (loco->IsNearGoal())
                creature->PlayAnimation(0x26ede51, 1, -1);
            else
                creature->PlayAnimation(0x39e477b, 1, -1);
        }

        Vector3_s00d7_ff20 diff;
        diff.x = targetPos.x - myPos.x;
        float invLen = 0.0f;
        diff.y = targetPos.y - myPos.y;
        diff.z = targetPos.z - myPos.z;
        float chase = mem->mChaseDistance + radiusSum;
        float len = V3::Length(diff);
        if ((len > chase && loco->GetGoal()->mState != 0)
            || (len > chase + 1.0f && loco->GetGoal()->mState == 0)) {
            invLen = 1.0f / len;
            Vector3_s00d7_ff20 unit = V3::Scale(diff, invLen);
            Vector3_s00d7_ff20 facing(unit.x + 1.5258789e-05f, unit.y + 1.5258789e-05f, unit.z + 1.5258789e-05f);
            creature->MoveToPointAndFacingAtSpeed(2, &targetPos, &facing, chase, chase);
        } else {
            return true;
        }
    }

    creature->PlayAnimation(0x39e477b, 1, -1);
    return true;
}
}  // namespace SP

// @ 0x00d80a50
bool MOVE_WITHIN_RANGE_Tick(void* pSelf, double, uint32_t flags, uint32_t, behavior_memory_block_s00d8_0a50* pMemory, behavior_memory_block_s00d8_0a50*, float dt)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    MemBlock* m = (MemBlock*)pMemory;
    Vec3Pod target;

    Avatar* av = c->GetAvatar();
    LocoObj* avatarObj = av ? av->Find(0x1186577) : 0;

    ARC1& t1 = m->t1;
    if (!t1.p && !m->t2.p && !(avatarObj && avatarObj->mFlag75)) return false;

    ARC2& t2 = m->t2;
    if ((!t2.p || (t2.p->mState != 6 && !t2.p->IsDead()))
        && (!t1.p || (((1ULL << m->slot) & t1.p->mSlotMask) != 0))) {
        IdleResult* idle = (IdleResult*)((::Stimuli*)(c->mpBehavior + 8))->Find(0x20, 0);
        if (idle) {
            bool found = false;
            IdleFinder* f = idle->mFinder;
            if (f) {
                TargetObj2* f2 = (TargetObj2*)f->Find(0x2c9cc8e);
                if (f2) {
                    if (t2.p != f2) t2.Assign(f2);
                    found = true;
                }
            }
            if (!found) {
                IdleFinder* f_2 = idle->mFinder;
                if (f_2) {
                    TargetObj1* f1 = (TargetObj1*)f_2->Find(0x581147f);
                    if (f1) {
                        if (t1.p != f1 || m->slot != idle->mSlot) {
                            t1.Assign(f1);
                            m->slot = idle->mSlot;
                        }
                        found = true;
                    }
                }
            }
            if (found) c->V84(0, 0, 0);
        }

        Tuning* tune = c->GetTuning(m->idx);

        float slack = 0.0f;
        float speed = 0.01f;
        float minDist = 0.0f;
        target.x = kDefaultTarget.x;
        target.y = kDefaultTarget.y;
        target.z = kDefaultTarget.z;
        float radius = 0.0f;
        float dist;
        Vec3Pod dir;

        struct V3Sub {
            static __forceinline Vec3Pod Sub(const Vec3Pod& a, const Vec3Pod& b) {
                Vec3Pod r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r;
            }
        };
        struct Vector : Vec3Pod {
            __forceinline Vector(float px, float py, float pz) { x = px; y = py; z = pz; }
        };
        if (t2.p) {
            if (t2.p->mState != 0) {
                float box[6];
                const float* r = t2.p->mBox.GetBox(box);
                const Vec3Pod& lo = *(const Vec3Pod*)r;
                const Vec3Pod& hi = *(const Vec3Pod*)(r + 3);
                const Vector sum(lo.x + hi.x, lo.y + hi.y, lo.z + hi.z);
                const float half = 0.5f;
                Vec3Pod center = { sum.x * half, sum.y * half, sum.z * half };
                target = center;
                radius = t2.p->mBox.GetRadius();
            }
            Loco_s00d8_0a50* loco = &c->mLoco;
            dist = ::DistanceBetweenBodies((const RwVector3*)&target, radius, (const RwVector3*)(loco->GetPosition()), loco->GetFootprintRadius(), true);
            const Vec3Pod* p = loco->GetPosition();
            struct V3H {
                static __forceinline Vec3Pod Norm(const Vec3Pod& v) {
                    float len2 = (v.z * v.z + v.y * v.y) + v.x * v.x;
                    float inv = 1.0f / sqrtf(len2 + 1e-8f);
                    float s = inv;
                    const Vector unit(s * v.x, v.y * s, v.z * s);
                    Vec3Pod r = { unit.x, unit.y, unit.z };
                    return r;
                }
            };
            Vec3Pod dv = V3Sub::Sub(*p, target);
            dir = V3H::Norm(dv);
        } else if (t1.p) {
            t1.p->GetFruitPos(&target, m->slot);
            {
                Vec3Pod surface;
                target = *(const Vec3Pod*)((const ::SP::cPlanetModel_s00b8_15a0__match*)::SP::PlanetModel())->DirectionToSurfacePosition((::cSPVector3*)&surface, (const ::cSPVector3*)&target);
            }
            radius = 0.45f;
            Loco_s00d8_0a50* loco = &c->mLoco;
            dist = ::DistanceBetweenBodies((const RwVector3*)&target, radius, (const RwVector3*)(loco->GetPosition()), loco->GetFootprintRadius(), true);
            const Vec3Pod& o1pos = t1.p->mPos;
            {
                const Vector offset(target.x - o1pos.x, target.y - o1pos.y, target.z - o1pos.z);
                Vec3Pod d = { offset.x, offset.y, offset.z };
                Vec3Pod unit;
                dir = *normalized_safe(&unit, &d);
            }
            speed = loco->GetFootprintRadius() * 0.25f;
            float dx = target.x - o1pos.x, dy = target.y - o1pos.y, dz = target.z - o1pos.z;
            float d2 = (dy * dy + dz * dz) + dx * dx;
            float R = t1.p->mRadius;
            slack = (R * R > d2) ? R - sqrtf(d2) : 0.0f;
        } else {
            float sc = FUN_00d38a30(0, c);
            Loco_s00d8_0a50* loco = &c->mLoco;
            typedef float (*BodyDistanceFn)(::cSpatialObject*, ::cSpatialObject*, bool);   // the callee reads its flag as a bool
            dist = ((BodyDistanceFn)&::ComputeBodyDistance)((::cSpatialObject*)loco, (::cSpatialObject*)avatarObj, tune->mKind != 1);
            slack = (tune->mF4 + tune->mA8) * sc;
            bool flag9 = ((c->mFlagsB58 >> 9) & 1) != 0;
            minDist = ((::TuningObj*)tune)->GetBound(flag9);
            target = *avatarObj->GetPosition();
            radius = avatarObj->GetFootprintRadius();
            const Vec3Pod* p = loco->GetPosition();
            const Vector offset(p->x - target.x, p->y - target.y, p->z - target.z);
            Vec3Pod d = { offset.x, offset.y, offset.z };
            Vec3Pod unit;
            dir = *normalized_safe(&unit, &d);
        }

        Loco_s00d8_0a50* loco = &c->mLoco;
        if (t1.p) {
            if (m->moving && loco->IsNearGoal()) {
                loco->StopMoving();
                if (t2.p) {
                    c->FUN_00c03190(1, 0, kFltMax, 0, 0, t2.p, 0);
                } else if (t1.p) {
                    c->FUN_00c03190(1, 0, kFltMax, m->slot, 0, t1.p, 0);
                } else if (tune->mKind == 1) {
                    ((::CreatureBase*)c)->func3C20((int)m->idx);
                }
                ((::Stimuli*)(c->mpBehavior + 8))->ClearAll(0x100000, 0);
                return false;
            }
        } else {
            if (slack + 0.01f >= dist && dist >= minDist - 0.01f) {
                loco->StopMoving();
                if (t2.p) {
                    c->FUN_00c03190(1, 0, kFltMax, 0, 0, t2.p, 0);
                } else if (t1.p) {
                    c->FUN_00c03190(1, 0, kFltMax, m->slot, 0, t1.p, 0);
                } else if (tune->mKind == 1) {
                    ((::CreatureBase*)c)->func3C20((int)m->idx);
                }
                ((::Stimuli*)(c->mpBehavior + 8))->ClearAll(0x100000, 0);
                return false;
            }
        }

        float f = loco->GetFootprintRadius() + radius + slack;
        const Vec3Pod& u = dir;
        float ux = u.x, uy = u.y, uz = u.z;
        if (((PlanetModelT*)::SP::PlanetModel())) {
            const Vector moved(ux * f + target.x, uy * f + target.y, uz * f + target.z);
            target.x = moved.x; target.y = moved.y; target.z = moved.z;
            Vec3Pod ground;
            target = *((PlanetModelT*)::SP::PlanetModel())->FUN_00b81630(&ground, &target);
        }
        {
            Vector facing(-ux, -uy, -uz);
            c->MoveToPointAndFacingAtSpeed(2, &target, &facing, speed, speed + 0.1f);
        }
        m->moving = true;
        if (m->t1.p) *(float*)(loco->GetNavState() + 0x64) = 0.89f;
        Avatar* av2 = c->GetAvatar();
        if (av2) {
            LocoObj* o = av2->Find(0x116dd1b);
            if (o) {
                const Vec3Pod* v = o->GetVelocity();
                if (v->x * v->x + v->y * v->y + v->z * v->z > 0.01f) {
                    struct NavState_ { char pad[0x70]; uint32_t flags; };
                    NavState_* ns = (NavState_*)loco->GetNavState();
                    ns->flags |= 1;
                }
            }
        }
        return true;
    }
    return false;
}

// @ 0x00d81220
bool FUN_00d81220(void* pSelf, int, int, int, int, MoveMem* m, int, float)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (m->target == 0 || !m->target->mbValid || m->target->IsDead())
        return false;

    switch (m->state) {
    case 0: {
        const Vec3Pod* a = m->target->mLoco.GetPosition();
        const Vec3Pod* b = c->mLoco.GetPosition();
        const SP::Vector3_s00d7_ff20 offset(a->x - b->x, a->y - b->y, a->z - b->z);
        Vec3Pod delta = { offset.x, offset.y, offset.z };
        Vec3Pod face;
        normalized_safe(&face, &delta);
        c->MoveToPointAndFacingAtSpeed(2, a, &face, m->speed, 2.0f);
        if (c->mLoco.IsNearGoal())
            m->state = 1;
        break;
    }
    case 1:
        if (m->animHandle == 0) {
            m->animHandle = ((::CreatureBase*)c)->PlayAnimation(m->animId, 1, -1);
        } else if (c->AnimationFinished(m->animHandle)) {
            m->state = 2;
        }
        break;
    case 2:
        return false;
    }
    return true;
}

struct il2c_gm0_s00d81340 { void m(); };
typedef void (il2c_gm0_s00d81340::*il2c_gp0_s00d81340)();
struct il2c_vc1_s00d81340 {
    virtual void s0(); virtual void s1();
};
struct C_00b5f950_s00d81340 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0_s00d81340 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c12190_s00d81340 { void FUN_00c12190(unsigned int, unsigned int, unsigned int); };
struct C_00c123f0_s00d81340 { int FUN_00c123f0(unsigned int); };
struct C_00c15150_s00d81340 { void FUN_00c15150(unsigned int, unsigned int); };
// @ 0x00d81340
bool ALERT_Tick(void* pSelf, int, int, int, int, AlertMem* m, int, float dt)
{
    float t1041;
    switch ((unsigned int)(((int)(*(int*)(char*)m)))) {
      case 0:
        if (((unsigned char)((unsigned char)(((int)((unsigned int)(((int)(*(int*)((char*)pSelf + 2904)))) >> 9))) & (unsigned char)1)) == (unsigned char)0) {
            (((il2c_gm0_s00d81340*)(((int)((int)pSelf + 192))))->*(*(il2c_gp0_s00d81340*)&(*(int*)((char*)(((int)(*(int*)((char*)pSelf + 192)))) + 236))))();
        }
        ((cSPCreatureBase_s00c1_2310*)pSelf)->InterruptAnimation(40227211, (int)(-1), (char)0);
        ((C_00c12190_s00d81340*)pSelf)->FUN_00c12190(40227212, 1, (unsigned int)((-1)));
        if (*(unsigned char*)((char*)m + 28) != 0) {
            int t1021 = *(int*)((char*)m + 12);
            int t1024 = (int)((CreatureBase_s00c1_4350*)pSelf)->CreateBodyEffectByIndex((int)(((int)(*(int*)((char*)m + 4)))), (unsigned int)t1021, (unsigned int)t1021);
            ((C_00b5f950_s00d81340*)(((int)((int)m + 16))))->FUN_00b5f950(t1024);
        }
        *(int*)(char*)m = 1;
      default:
        for (;;) {
            return true;
          case 1:
            if (((int)((C_00bc96a0_s00d81340*)(((int)(((int)(*(int*)((char*)pSelf + 2892))) + 8))))->FUN_00bc96a0(2048, 0)) != 0) {
                continue;
            }
            t1041 = *(float*)((char*)m + 32) - (float)dt;
            *(float*)((char*)m + 32) = (float)t1041;
            if (!(((float)((float)0)) > t1041)) {
                continue;
            }
            *(int*)(char*)m = 2;
            return true;
          case 2:
            if (*(int*)((char*)m + 16) != 0) {
                ((C_00c15150_s00d81340*)pSelf)->FUN_00c15150((unsigned int)(((int)(*(int*)((char*)m + 12)))), 0);
                int t1053 = *(int*)((char*)m + 16);
                if (t1053 != 0) {
                    *(int*)((char*)m + 16) = 0;
                    ((il2c_vc1_s00d81340*)t1053)->s1();
                }
            }
            ((C_00c12190_s00d81340*)pSelf)->FUN_00c12190(40227213, 1, (unsigned int)((-1)));
            *(int*)(char*)m = 3;
            return true;
          case 3:
            if ((unsigned char)(((int)((C_00c123f0_s00d81340*)pSelf)->FUN_00c123f0(0))) != 0) {
                break;
            }
        }
        return false;
    }
}

// ---- 0x00d81480
void FUN_00c12400();
extern "C" int __fastcall FUN_00c149c0(char* self, int edx_unused, int a4, int a8, int a12, int a16);
struct ActionMemory_s00d81480 {
    float mTimeLeft;             // +0x00
    float mStuckTime;            // +0x04
    float mPosition[3];          // +0x08
    cSPCreatureBase* mpTarget;   // +0x14
    int mAnimation;              // +0x18
};
struct Spatial_s00d81480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual const float* GetPosition();                                                  // +0x2c

    __forceinline void Approach(ActionMemory_s00d81480* pMemory, cSPCreatureBase* pCreature) {
        if (((CLocoObject*)this)->IsNearGoal()) {
            const float* pGoal = pMemory->mPosition;
            const float* pPosition = GetPosition();
            float dx = pPosition[0] - pGoal[0];
            float dy = pPosition[1] - pGoal[1];
            float dz = pPosition[2] - pGoal[2];
            float distanceSquared = dx * dx;
            distanceSquared += dy * dy;
            distanceSquared += dz * dz;
            if (distanceSquared > 1.0f)
                ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)2, (Vec3f*)pGoal, 1.0f, 2.0f);
        }
    }
};
struct Creature_s00d81480 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual bool UseAbilityOn(cSPCreatureBase* pTarget, float range, float arg);         // +0xc0
    char pad04[0xc0 - 4];
    Spatial_s00d81480 mSpatial;                 // +0xc0
    char padC4[0xb4c - 0xc4];
    int mpBehavior;                             // +0xb4c
};
struct Target_s00d81480 {
    char pad000[0xc0];
    char mSpatial[4];                           // +0xc0
    char padC4[0xb58 - 0xc4];
    unsigned int mFlags;                        // +0xb58
};

// @ 0x00d81480
extern "C" bool __cdecl FUN_00d81480(int creature, int, int, int, int, ActionMemory_s00d81480* pMemory, int, float dt)
{
    char* __restrict rCreature = (char*)creature;
    char* __restrict rMemory = (char*)pMemory;
    int targetArg = *(int*)&((ActionMemory_s00d81480*)rMemory)->mpTarget;
    int& rTargetArg = targetArg;
    int result = (int)ExtinguishTarget((cSPCreatureBase*)rTargetArg);
    Target_s00d81480* pTarget = (Target_s00d81480*)result;
    if (pTarget == 0) {
        ((Stimuli*)(*(int*)&((Creature_s00d81480*)creature)->mpBehavior + 8))->ClearAll(256, result);
        return false;
    }
    Creature_s00d81480* pCreature = (Creature_s00d81480*)creature;
    int animation = pMemory->mAnimation;
    if (animation != 0) {
        if (((bool (__thiscall*)(void*, int))&FUN_00c12400)(pCreature, animation)) {
            ((Stimuli*)(pCreature->mpBehavior + 8))->ClearAll(256, 0);
            return false;
        }
    } else {
        ((cSPCreatureBase_s00c1_c9f0*)pCreature)->ConditionalOverheadEffect(1, -944347755, 302021776);
        float range = FUN_00d38a30(1, pCreature);
        float arg = FUN_00d38a30(2, pCreature);
        if (!((SP::cSPCreatureBase*)pCreature)->CanHear((SP::cSPCreatureBase*)pTarget, range, 0.0f)) {
            if (!pCreature->UseAbilityOn((cSPCreatureBase*)pTarget, arg, 0.0f)) {
                float zero = 0.0f;
                float timeLeft = pMemory->mTimeLeft - dt;
                pMemory->mTimeLeft = timeLeft;
                if (zero > timeLeft) {
                    float stuckTime = pMemory->mStuckTime - dt;
                    pMemory->mStuckTime = stuckTime;
                    if (zero > stuckTime)
                        return false;
                    unsigned int flags = pTarget->mFlags;
                    unsigned char isDown = (unsigned char)((unsigned int)pTarget->mFlags >> 9) & 1;
                    unsigned char isDead;
                    if (isDown != 0 || (isDead = (unsigned char)((unsigned char)(flags >> 8) & 1), isDead != 0))
                        pCreature->mSpatial.Approach(pMemory, (cSPCreatureBase*)pCreature);
                }
                if (((CCM_s00c0_ddb0*)pCreature)->e0c0(51616339))
                    return true;
                ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(51616339, -1, 0);
                return true;
            }
        }
        void* __restrict pTargetSpatial = pTarget->mSpatial;
        pMemory->mAnimation = ((int (__thiscall*)(void*, int, void*, int, int))&FUN_00c149c0)(pCreature, 51616380, pTargetSpatial, -1, -1);
    }
    return true;
}

// @ 0x00d81670
float FUN_00d81670(void* pSelf, int, int, int, void* stimuli, bool* out, int, void* data)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (stimuli != 0)
        ((Stimuli_s00d8_0a50*)stimuli)->GetAny();
    *out = true;

    void* a = (void*)GetSlotSub((::cStreamTable_s00d99420*)(c->mpBehavior + 0x1d0), (unsigned int)(*(int*)((char*)data + 0x2d)));
    CopyStimulusFlat((const ::sStimulusFlat*)a, (::sStimulusRotated*)stimuli);
    void* id = StimulusObject(stimuli);
    int result = (int)ExtinguishTarget((::cSPCreatureBase*)id);
    if (result == 0)
        return 0.0f;

    StateObj* state = (StateObj*)((void* (__stdcall*)(void*, void*, int))::SP::SpeciesRelationshipManager)((char*)c + 0xb28, c, result);
    int r = state->FUN_00ba3f90();
    if (r == 4 || r == 6)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d81700
float FUN_00d81700(void* pSelf, int, int, int, void* stimuli, bool* out, int, void* data)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (stimuli != 0)
        ((Stimuli_s00d8_0a50*)stimuli)->GetAny();
    *out = true;

    void* a = (void*)GetSlotSub((::cStreamTable_s00d99420*)(c->mpBehavior + 0x1d0), (unsigned int)(*(int*)((char*)data + 0x2d)));
    CopyStimulusFlat((const ::sStimulusFlat*)a, (::sStimulusRotated*)stimuli);
    void* id = StimulusObject(stimuli);
    int result = (int)ExtinguishTarget((::cSPCreatureBase*)id);
    if (result != 0) {
        void* herd = c->GetHerd();
        int herdState = herd ? *(int*)((char*)herd + 0x15c) : 0;
        if (herd == 0 || (herdState != 10 && herdState != 1)) {
            StateObj* state = (StateObj*)((void* (__stdcall*)(void*, void*, int))::SP::SpeciesRelationshipManager)((char*)c + 0xb28, c, result);
            if (state->FUN_00ba3f90() == 3)
                return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d817b0
float FUN_00d817b0(void* pSelf, int, int, int, void* stimuli, bool* out, int, void* data)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (stimuli != 0)
        ((Stimuli_s00d8_0a50*)stimuli)->GetAny();
    *out = true;

    void* a = (void*)GetSlotSub((::cStreamTable_s00d99420*)(c->mpBehavior + 0x1d0), (unsigned int)(*(int*)((char*)data + 0x2d)));
    CopyStimulusFlat((const ::sStimulusFlat*)a, (::sStimulusRotated*)stimuli);
    void* id = StimulusObject(stimuli);
    if ((int)ExtinguishTarget((::cSPCreatureBase*)id) == 0)
        return 0.0f;
    return 1.0f;
}

// @ 0x00d81820
float FUN_00d81820(void* pSelf, int, int, int, void* stimuli, bool* out, int, void* data)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (stimuli != 0)
        ((Stimuli_s00d8_0a50*)stimuli)->GetAny();
    *out = true;

    void* a = (void*)GetSlotSub((::cStreamTable_s00d99420*)(c->mpBehavior + 0x1d0), (unsigned int)(*(int*)((char*)data + 0x2d)));
    CopyStimulusFlat((const ::sStimulusFlat*)a, (::sStimulusRotated*)stimuli);
    void* id = StimulusObject(stimuli);
    int result = (int)ExtinguishTarget((::cSPCreatureBase*)id);
    if (result != 0) {
        StateObj* state = (StateObj*)((void* (__stdcall*)(void*, void*, int))::SP::SpeciesRelationshipManager)((char*)c + 0xb28, c, result);
        if (state->FUN_00ba3f90() == 1)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d818b0
float FUN_00d818b0(void* pSelf, int, int, int, void* stimuli, bool* out, int, void* data)
{
    Creature_s00d8_0a50* c = (Creature_s00d8_0a50*)pSelf;
    if (stimuli != 0)
        ((Stimuli_s00d8_0a50*)stimuli)->GetAny();
    *out = true;

    void* a = (void*)GetSlotSub((::cStreamTable_s00d99420*)(c->mpBehavior + 0x1d0), (unsigned int)(*(int*)((char*)data + 0x2d)));
    CopyStimulusFlat((const ::sStimulusFlat*)a, (::sStimulusRotated*)stimuli);
    void* id = StimulusObject(stimuli);
    int result = (int)ExtinguishTarget((::cSPCreatureBase*)id);
    if (result == 0)
        return 0.0f;

    StateObj* state = (StateObj*)((void* (__stdcall*)(void*, void*, int))::SP::SpeciesRelationshipManager)((char*)c + 0xb28, c, result);
    int r = state->FUN_00ba3f90();
    if (r == 2 || r == 5)
        return 1.0f;
    return 0.0f;
}

static __forceinline cSPVector3 VectorBetween(const cSPVector3& from, const cSPVector3& to) { return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z); }
static __forceinline cSPVector3 VectorSum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 VectorTimes(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline cSPVector3 TimesVector(float f, const cSPVector3& v) { return cSPVector3(f * v.x, f * v.y, f * v.z); }
static __forceinline cSPVector3 VectorNormalized(const cSPVector3& v) { return TimesVector(1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-08f), v); }

// @ 0x00d81940
bool __cdecl FUN_00d81940(cSPCreatureBase_s00d8_1940* c, u32, u32, u32, u32, DRINK_Mem* mem)
{
  cNearNoun_s00d8_1940* noun = c->Get();
  mem->mState = 0;
  mem->mTimer = 0.0f;

  cPlanetModel_s00d8_1940* pm = ((cPlanetModel_s00d8_1940*)::SP::PlanetModel());
  cSPVector3 pos;
  pm->MakeRandomWorldPosition((Vec3Pod*)&pos, (Vec3Pod*)((SP::cHerd_s00c6_b660*)noun)->GetWateringHolePosition(), 3.0f, 10.0f);

  cSPVector3 water(pos);
  pm->FindClosestWater((Vec3Pod*)&pos, 20.0f, (Vec3Pod*)&water);

  const cSPVector3& me = *(const cSPVector3*)VSLOT(Vec3Slot, &c->mLoco, 0x2c)(&c->mLoco);
  cSPVector3 toWater = VectorNormalized(VectorBetween(me, water));

  float radius = VSLOT(FloatSlot, &c->mLoco, 0x74)(&c->mLoco);
  cSPVector3 target = VectorSum(water, VectorTimes(toWater, radius));

  cSPVector3 surf;
  Vec3Pod* ground = (Vec3Pod*)pm->FUN_00b81630((Vec3Pod*)&surf, (Vec3Pod*)&target);
  mem->mTarget = *ground;
  mem->mTarget2 = *ground;
  pm->RayCast(&mem->mTarget, 10.0f, &mem->mTarget2, 1.0f, 0, 5);
  ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&mem->mTarget2, 1.0f, 2.0f);
  ((::CB*)c)->Sub01(!VSLOT(BoolSlot, &c->mLoco, 0xf8)(&c->mLoco));
  return true;
}

// What a creature's body tells about its place (cLocomotiveObject's spatial interface).
template <int N, class Base> struct SpatialPad : SpatialPad<N - 1, Base> { virtual void Pad(SpatialPad<N, Base>*); };
template <class Base> struct SpatialPad<0, Base> : Base {};
struct SpatialRoot {};
struct SpatialPosition : SpatialPad<11, SpatialRoot> { virtual const cSPVector3& GetPosition() const; };   // +0x2c
struct SpatialFacing : SpatialPad<11, SpatialPosition> { virtual cSPVector3 GetFacing() const; };          // +0x5c
struct CreatureSpatial : SpatialPad<5, SpatialFacing> { virtual float GetRadius() const; };                // +0x74
#define BODY_OF(creature) ((const CreatureSpatial*)&(creature)->mLoco)
typedef rw::math::fpu::Vector3Template<float, 0> PlainVector;
static __forceinline PlainVector SumOf(const PlainVector& a, PlainVector b) { PlainVector r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline PlainVector ScaledBy(const PlainVector& v, float f) { PlainVector r; r.x = v.x * f; r.y = v.y * f; r.z = v.z * f; return r; }

// @ 0x00d81b60
// Walks up to the water, bends down, drinks for a while and gets up again.
bool __cdecl FUN_00d81b60(cSPCreatureBase_s00d8_1940* owner, u32, u32, u32 flags, u32, DRINK_Mem* mem, u32, float dt)
{
  cSPCreatureBase_s00d8_1940* const creature = owner;
  if (!::CreateLayoutManager()->LookupA((::SP::cSPCreatureBase*)creature, 0, 0))
    return false;

  switch (mem->mState) {
  case 0:   // on its way
    if (creature->mLoco.IsNearGoal()) {
      mem->mState = 1;
      creature->MoveToPointAtSpeed(2, &mem->mTarget, 1.0f, 2.0f);
    }
    break;

  case 1:   // at the water
    if (creature->mLoco.IsNearGoal()) {
      mem->mState = 3;
      if (creature->mDrinkFlag_f90 == 0 && (flags & 0x180000) == 0)
        mem->mState = 2;
      else {
        creature->mFlags_b58 |= 0x400;
        const cSPVector3 point = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->DirectionToSurfaceOrWaterPosition(SumOf(BODY_OF(creature)->GetPosition(), ScaledBy(BODY_OF(creature)->GetFacing(), BODY_OF(creature)->GetRadius())));
        creature->FUN_00c14990(0x27079bb, (const Vec3Pod*)&point, -1);
        creature->PlayAnimationWithTarget(0x27079c1, (const Vec3Pod*)&point, -1);
      }
    }
    break;

  case 2:   // waiting for the player to look
    if (creature->mDrinkFlag_f90 != 0 || (flags & 0x180000) != 0)
      mem->mState = 1;
    break;

  case 3:   // bending down
    if (creature->AnimationFinished(0x27079bb)) {
      mem->mState = 4;
      mem->mTimer = RandomRange(5.0f, 10.0f);
      if (!creature->FUN_00c0e0c0(0x27079c1)) {
        const cSPVector3 point = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->DirectionToSurfaceOrWaterPosition(SumOf(BODY_OF(creature)->GetPosition(), ScaledBy(BODY_OF(creature)->GetFacing(), BODY_OF(creature)->GetRadius())));
        creature->PlayAnimationWithTarget(0x27079c1, (const Vec3Pod*)&point, -1);
      }
    }
    break;

  case 4:   // drinking
    mem->mTimer -= dt;
    if (mem->mTimer < 0.0f) {
      mem->mState = 5;
      const cSPVector3 point = ((const ::SP::cPlanetModel*)::SP::PlanetModel())->DirectionToSurfaceOrWaterPosition(SumOf(BODY_OF(creature)->GetPosition(), ScaledBy(BODY_OF(creature)->GetFacing(), BODY_OF(creature)->GetRadius())));
      creature->PlayAnimationWithTarget(0x27079c3, (const Vec3Pod*)&point, -1);
    }
    break;

  case 5:   // getting up
    if (creature->AnimationFinished(0x27079c3))
      mem->mState = 1;
    break;
  }
  return true;
}

extern "C" char g_147c040[];   // 0x0147c040
extern "C" char g_147c048[];   // 0x0147c048

// ---- items of slice s00d81f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d81f40 {

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3* GetPosition();                   // slot 0xb (+0x2c)
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual const Vec3* GetDirection(Vec3* pTemp);       // slot 0x17 (+0x5c)
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c();
    virtual float GetSpeed();                            // slot 0x1d (+0x74)
};

struct PlanetModel {
    void GetPoint(Vec3* pOut, const Vec3* pIn);          // 0x00b81630
};
extern "C" PlanetModel* __cdecl FUN_00b3d350();

struct Creature {
    char pad[0xc0];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
    char pad2[0xb58 - 0xc4];
    unsigned int mFlags;                                 // +0xb58
    char pad3[0xb5e - 0xb5c];
    char mDisabled;                                      // +0xb5e
    __forceinline void UpdateLocomotion(int force) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(force); }   // 0x00c14750
    __forceinline int PlayAnimationWithTarget(unsigned int id, const Vec3* pTarget, int a) { return ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, (void*)pTarget, a); }   // 0x00c14910
};

struct Vec3Value : Vec3 {
    Vec3Value() {}
    Vec3Value(float a, float b, float c) { x = a; y = b; z = c; }
};

// @ 0x00d81f40
void __cdecl FUN_00d81f40(Creature* pCreature, int, int, int, int, int* pState)
{
    pCreature->mFlags &= ~0x400u;
    if (pCreature->mDisabled == 0) {
        const int state = *pState;
        if (state == 3 || state == 4) {
            Locomotion* pLoco = (Locomotion*)&pCreature->mpLoco;
            float speed = pLoco->GetSpeed();
            Vec3 facing;
            const Vec3* pDir = pLoco->GetDirection(&facing);
            Vec3Value step(pDir->x * speed, pDir->y * speed, pDir->z * speed);

            const Vec3* pPos = pLoco->GetPosition();
            Vec3Value sum(pPos->x + step.x, pPos->y + step.y, pPos->z + step.z);
            Vec3Value target(sum.x, sum.y, sum.z);

            Vec3 surface;
            FUN_00b3d350()->GetPoint(&surface, &target);
            pCreature->PlayAnimationWithTarget(0x27079c3, &surface, -1);
        } else {
            pCreature->UpdateLocomotion(0);
        }
    }
}

}  // namespace s00d81f40
// ---- items of slice s00d81f40 end

// @ 0x00d82040
LOUNGE_Node* __cdecl FindGuardOrLoungeGroup(cSPCreatureBase_s00d8_1940* c, u8 onlyGuard)
{
  LOUNGE_Node* result = 0;
  if (c) {
    cNearNoun_s00d8_1940* noun = c->Get();
    if (noun->UnbrokenEggsInNest()) {
      result = (LOUNGE_Node*)((VignetteList*)::GetOrderManager())->Insert(
          (const char*)0x4472a59, noun->mWorld_110, 0x18eb45e, (int)g_147c048);
    } else {
      if (noun->mCount_10c > 0)
        result = (LOUNGE_Node*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x4472a59, FUN_00d7b290, c);
      if (!result && !onlyGuard) {
        result = (LOUNGE_Node*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x439e33e, FUN_00d7b290, c);
        if (!result) {
          Archetype* arch = ((SpeciesMgr*)::SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(
              c->Get()->mField_88, c->Get()->mField_f0);
          if (!arch)
            arch = c->FUN_00c0c1a0();

          float groupSize;
          if (arch)
            groupSize = RandomRange(arch->mLo_394, arch->mHi_398);
          else
            groupSize = RandomRange(kFive, kTen);

          u32 n = SseRoundToInt(groupSize);
          n = MaxRef(n, 1u);
          result = (LOUNGE_Node*)((VignetteList*)::GetOrderManager())->Insert(
              (const char*)0x439e33e, n, 0x18eb45e, (int)g_147c040);
        }
      }
    }
  }
  return result;
}

extern "C" char g_147c050[];   // 0x0147c050
extern const Quaternion g_169f0e0;   // 0x0169f0e0
__forceinline void SetVector_s00d8_21a0(::rw::math::fpu::Vector3Template<float, 0>& v, const Vec3Pod& other) { v.x = other.x; v.y = other.y; v.z = other.z; }
// Virtual slots of the locomotion interface: 0x5c facing, 0x74 radius, 0xec stop
struct Locomotion_s00d8_21a0 {
  typedef ::rw::math::fpu::Vector3Template<float, 0> (__thiscall Locomotion_s00d8_21a0::*FacingSlot)();
  __forceinline void Stop() { VSLOT(VoidSlot, this, 0xec)(this); }
  __forceinline float GetRadius() { return VSLOT(FloatSlot, this, 0x74)(this); }
  __forceinline ::rw::math::fpu::Vector3Template<float, 0> GetFacing()
  {
    FacingSlot* const slots = *(FacingSlot**)this;
    return (this->*slots[0x5c / 4])();
  }
};
struct LocomotionRadius_s00d8_21a0 {
#define PAD_s00d8_21a0(n) virtual void Pad##n##0(); virtual void Pad##n##1(); virtual void Pad##n##2(); virtual void Pad##n##3(); virtual void Pad##n##4(); virtual void Pad##n##5(); virtual void Pad##n##6();
  PAD_s00d8_21a0(0) PAD_s00d8_21a0(1) PAD_s00d8_21a0(2) PAD_s00d8_21a0(3)
#undef PAD_s00d8_21a0
  virtual void Pad40();
  virtual float GetRadius();                                             // +0x74
};
struct PlanetModel_s00d8_21a0 {
  ::rw::math::fpu::Vector3Template<float, 0> MakeRandomWorldPosition(const ::rw::math::fpu::Vector3Template<float, 0>& center, float minRadius, float maxRadius);   // 0x00b81780
};
struct HandleTimer_s00d8_21a0 : LOUNGE_HandleTimer {
  HandleTimer_s00d8_21a0() { mHandle = -1; }
  void* operator new(size_t, void* p) { return p; }
};
__forceinline void PickVignettePosition_s00d8_21a0(::rw::math::fpu::Vector3Template<float, 0>* pos, float radius, Locomotion_s00d8_21a0* loco, const VignetteDef* def)
{
  *pos = ((PlanetModel_s00d8_21a0*)::SP::PlanetModel())->MakeRandomWorldPosition(*pos, radius, def->mField_04 * loco->GetRadius() + radius);
}

// @ 0x00d821a0
void __cdecl SP_LOUNGE_VIGNETTE_Activate(cSPCreatureBase_s00d8_1940* c, u32, u32, u32, u32, u32, LOUNGE_Mem* mem)
{
  Locomotion_s00d8_21a0* const loco = (Locomotion_s00d8_21a0*)&c->mLoco;
  loco->Stop();

  LOUNGE_Node* node;
  LOUNGE_Node* const current = mem->mpNode;
  if (!current) {
    cNearNoun_s00d8_1940* noun = c->Get();
    VignetteRange* range = ((VignetteMgr*)::SP::CinematicManager())->Find(mem->mTableKey, 0);
    VignetteDef* def = &range->mpBegin[mem->mVignetteIndex];

    ::rw::math::fpu::Vector3Template<float, 0> pos;
    SetVector_s00d8_21a0(pos, *noun->GetPosition());
    ::rw::math::fpu::Vector3Template<float, 0> facing;
    SetVector_s00d8_21a0(facing, g_DefaultSurf);
    float radius;
    if (noun->mpField_160) {
      {
        facing = ((Locomotion_s00d8_21a0*)((char*)noun->mpField_160 + 0x34))->GetFacing();
      }
      radius = ((LocomotionRadius_s00d8_21a0*)((char*)noun->mpField_160 + 0x34))->GetRadius();
      PickVignettePosition_s00d8_21a0(&pos, radius, loco, def);
    } else {
      {
        Quaternion q;
        Vec3Pod rotated;
        ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation((::rw::math::fpu::QuaternionTemplate<float, 0>*)&q, (const ::Vec3*)&pos);
        SetVector_s00d8_21a0(facing, *((Vec3Pod* (__cdecl*)(Vec3Pod*, const Quaternion*, const Quaternion*))&::mig59acb0::port59aed0::Rotate)(
            &rotated, &g_169f0e0, &q));
      }
      radius = loco->GetRadius();
      PickVignettePosition_s00d8_21a0(&pos, radius, loco, def);
    }

    const int numCreatures = def->mField_04;
    node = (LOUNGE_Node*)((VignetteList*)::GetOrderManager())->Insert((const char*)0x564c368, numCreatures, 0x18eb45e, (int)g_147c050);
    LOUNGE_HandleTimer* vignette = &node->mHandleTimer;
    new (vignette) HandleTimer_s00d8_21a0;
    vignette->mHandle = ((::SimClass*)::SP::CinematicManager())->CreateEntryCopy((const ::Sub*)def, (const ::V3_s00bc_6360*)&pos, (const ::V3_s00bc_6360*)&facing);
    vignette->mTimer = 20.0f;
  } else {
    node = current;
  }

  c->mpEnv_0b4c->SetSelection(node, c, 0, 0);
  ((VignetteMgr*)::SP::CinematicManager())->FUN_00bc4900(node->mHandleTimer.mHandle, c, 0);
}

// @ 0x00d823b0
void __cdecl FUN_00d823b0(cSPCreatureBase_s00d8_1940* c)
{
  LOUNGE_Node* node = c->mpEnv_0b4c->mpNode_600;
  if (node) {
    ((VignetteMgr*)::SP::CinematicManager())->FUN_00bc52a0(node->mHandleTimer.mHandle, c);
    if (node->mState10 == 1)
      node->mHandleTimer.mHandle = 0;
  }
  c->mpEnv_0b4c->ClearSelection();
  if (c->mbB5e == 0)
    c->FUN_00c14750(1);
}

// @ 0x00d82410
bool __cdecl FUN_00d82410(cSPCreatureBase_s00d8_1940* c, u32, u32, u32, u32, u32, u32, float dt)
{
  LOUNGE_Node* node = c->mpEnv_0b4c->mpNode_600;
  LOUNGE_HandleTimer* ht = &node->mHandleTimer;
  if (ht->mHandle != -1) {
    VignetteMgr* mgr = ((VignetteMgr*)::SP::CinematicManager());
    if (((::Reg*)mgr)->findValue(ht->mHandle)) {
      ht->mTimer -= dt;
      if (ht->mTimer < 0.0f)
        return false;
    }
    if (!c->mLoco.IsNearGoal() && (c->mFlags_330 & 1))
      return false;
    return ((::Reg*)mgr)->isDisabled(ht->mHandle) == 0;
  }
  return false;
}

// @ 0x00d824a0
namespace SP {
bool __cdecl POSSE_IDLE_Tick(cSPCreatureBase_s00d8_24a0* self, int, int, int, int, POSSE_IDLE_memory_block* mem, int, float dt)
{
    // The creature is a noun whose second base is its locomotive object, at 0xc0.
    struct Noun { virtual void v00() {} char pad[0xbc]; };
    struct Creature : Noun, Loco_s00d8_24a0 {};
    struct B3 : Vec3Pod {
        B3() {}
        B3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    };
    // The math library's operators return its base vector; cSPVector3 is built from one by a converting constructor.
    struct V3 : Vec3Pod {
        V3() {}
        V3(const Vec3Pod& v) { x = v.x; y = v.y; z = v.z; }
        static __forceinline B3 Scale(const Vec3Pod& v, float s) { return B3(v.x * s, v.y * s, v.z * s); }
        static __forceinline void Set(Vec3Pod& out, float ax, float ay, float az) {
            out.x = ax;
            out.y = ay;
            out.z = az;
        }
        static __forceinline void AddInto(Vec3Pod& out, const Vec3Pod& a, const Vec3Pod& b) {
            Vec3Pod t;
            Set(t, a.x + b.x, a.y + b.y, a.z + b.z);
            Set(out, t.x, t.y, t.z);
        }
        static __forceinline void SubInto(Vec3Pod& out, const Vec3Pod& a, const Vec3Pod& b) { Set(out, a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline void ScaleInto(Vec3Pod& out, const Vec3Pod& v, float s) { Set(out, v.x * s, v.y * s, v.z * s); }
        static __forceinline float Dot(const Vec3Pod& a, const Vec3Pod& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline float DotUp(const Vec3Pod& a, const Vec3Pod& b) { return (a.z * b.z + a.y * b.y) + a.x * b.x; }
        static __forceinline float LengthSquared(const Vec3Pod& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
        static __forceinline float DistanceSquared(const Vec3Pod& a, const Vec3Pod& b) {
            Vec3Pod d;
            d.y = 0.0f;
            d.x = 0.0f;
            d.z = 0.0f;
            SubInto(d, a, b);
            return LengthSquared(d);
        }
        static __forceinline float Length(const Vec3Pod& v) { return sqrtf(LengthSquared(v)); }
        static __forceinline float InverseLength(const Vec3Pod& v) { return 1.0f / sqrtf(LengthSquared(v) + 1e-8f); }
        static __forceinline void NormalizeInto(Vec3Pod& out, const Vec3Pod& v) {
            float s = InverseLength(v);
            Vec3Pod p;
            p.x = v.x;
            p.x *= s;
            Set(out, p.x, v.y * s, v.z * s);
        }
        static __forceinline B3 Normalized(const Vec3Pod& v) { return Scale(v, InverseLength(v)); }
        static __forceinline B3 Direction(const Vec3Pod& a, const Vec3Pod& b) {
            Vec3Pod d;
            d.y = 0.0f;
            d.z = 0.0f;
            d.x = 0.0f;
            SubInto(d, a, b);
            return Scale(d, InverseLength(d));
        }
        // out = p + v * s. v.x is scaled in place; q holds the other two products.
        static __forceinline void AddScaled(Vec3Pod& out, Vec3Pod& q, const Vec3Pod& p, Vec3Pod& v, float s) {
            v.x = v.x * s;
            q.y = v.y * s;
            q.z = v.z * s;
            Vec3Pod t;
            Set(t, v.x + p.x, p.y + q.y, p.z + q.z);
            Set(out, t.x, t.y, t.z);
        }
        // The part of v at right angles to n; w holds the copy of v.
        static __forceinline void RejectInto(Vec3Pod& out, Vec3Pod& w, const Vec3Pod& v, const Vec3Pod& n) {
            w.y = 0.0f;
            w.z = 0.0f;
            w.z = v.z;
            w.y = v.y;
            w.x = v.x;
            SubInto(out, w, Scale(n, (w.z * n.z + w.x * n.x) + w.y * n.y));
        }
        // The length with its squared sum kept in memory.
        static __forceinline float LengthXyz(const Vec3Pod& v) {
            float sum = LengthSquared(v);
            const float& s = sum;
            return sqrtf(s);
        }
    };

    bool isCreatureGame = SP::GetCurrentGameMode() == 0x1654c10;
    cSPCreatureBase_s00d8_24a0* avatar = ((cGameNounManager_s00d8_24a0*)::SP::NounManager())->GetAvatar();
    POSSE_IDLE_memory_block* memory = (POSSE_IDLE_memory_block*)(void*)mem;
    float dist = ::ComputeBodyDistance((::cSpatialObject*)(Loco_s00d8_24a0*)(Creature*)avatar, (::cSpatialObject*)(Loco_s00d8_24a0*)(Creature*)self, 1);
    Vec3Pod part;
    part.x = 0.0f;
    part.y = 0.0f;
    const Vec3Pod& avatarPos = *((Creature*)avatar)->GetPosition();
    part.z = 0.0f;
    float far2 = kOffsetBase * 2.0f;
    float farDist = Min(far2, g_PosseMaxFollowDist) + 1.0f;

    if (V3::LengthSquared(((Creature*)avatar)->GetVelocity()) > 0.1f &&
        (memory->mbFollowing || V3::DistanceSquared(*((Creature*)avatar)->GetPosition(), memory->mAvatarPos) > 3.0f || dist >= kOffsetBase)) {
        // Follow the moving avatar.
        memory->mbFollowing = true;
        (((::CreatureBase_s00c1_4350*)self)->*(void (::CreatureBase_s00c1_4350::*)(bool))&::CreatureBase_s00c1_4350::UpdateLocomotion)(
            !((Creature*)self)->SlotF8());
        memory->mAnimHandle = 0;
        memory->mTimer -= dt;
        if (((Creature*)self)->GetState()->mHasPath != 0 && !(0.0f > memory->mTimer))
            return true;
        memory->mTimer = 0.5f;

        int mode = avatar->FUN_00c0b750();
        if (dist >= kOffsetBase)
            mode = 3;
        else if (mode == 0)
            mode = 2;

        Vec3Pod dir;
        Vec3Pod up;
        Vec3Pod side;
        float fwdOff;
        float sideOff;
        fwdOff = 0.0f;
        sideOff = 0.0f;
        dir.x = 0.0f;
        dir.y = 0.0f;
        dir.z = 0.0f;
        up.y = 0.0f;
        up.z = 0.0f;
        // Codeless stores: like the other 0.0f stores at declarations, they only set the order of the operand keys.
        Vec3Pod reserved[9];
        reserved[0].x = 0.0f; reserved[0].y = 0.0f; reserved[0].z = 0.0f;
        reserved[1].x = 0.0f; reserved[1].y = 0.0f; reserved[1].z = 0.0f;
        reserved[2].x = 0.0f; reserved[2].y = 0.0f; reserved[2].z = 0.0f;
        reserved[3].x = 0.0f; reserved[3].y = 0.0f; reserved[3].z = 0.0f;
        reserved[4].x = 0.0f; reserved[4].y = 0.0f; reserved[4].z = 0.0f;
        reserved[5].x = 0.0f; reserved[5].y = 0.0f; reserved[5].z = 0.0f;
        reserved[6].x = 0.0f; reserved[6].y = 0.0f; reserved[6].z = 0.0f;
        reserved[7].x = 0.0f; reserved[7].y = 0.0f; reserved[7].z = 0.0f;
        reserved[8].x = 0.0f; reserved[8].y = 0.0f; reserved[8].z = 0.0f;
        side.x = 0.0f;
        side.y = 0.0f;
        side.z = 0.0f;
        up.x = 0.0f;
        {
            Vec3Pod heading;
            V3::NormalizeInto(heading, ((Creature*)avatar)->GetVelocity());
            V3::Set(dir, heading.x, heading.y, heading.z);
        }
        V3::NormalizeInto(up, avatarPos);

        if (((Creature*)avatar)->GetState()->mHasPath != 0)
            (Vec3Pod&)dir = V3::Direction(*((Creature*)avatar)->GetState()->GetGoal(), avatarPos);

        // Side direction: the movement direction without its vertical part.
        V3::SubInto(side, dir, V3::Scale(up, V3::DotUp(up, dir)));
        float lsq = V3::LengthSquared(side);
        if (lsq < 1.5258789e-05f)
            return true;
        V3::ScaleInto(side, side, 1.0f / sqrtf(lsq + 1e-8f));
        V3::Set(dir, side.z * up.y - side.y * up.z, side.x * up.z - up.x * side.z, up.x * side.y - side.x * up.y);

        // Keep the perpendicular on the far side from the creature.
        {
            Vec3Pod away;
            away.x = 0.0f;
            away.y = 0.0f;
            away.z = 0.0f;
            V3::SubInto(away, avatarPos, *((Creature*)self)->GetPosition());
            if (V3::Dot(V3::Normalized(away), dir) > 0.0f)
                V3::ScaleInto(dir, dir, -1.0f);
        }

        if (isCreatureGame && !(avatar->mFlags & 0x1000) &&
            V3::Length(avatarPos) > ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->GetRadiusAt((unsigned int)&avatarPos)) {
            sideOff = -((Creature*)avatar)->GetRadius();
            fwdOff = ((Creature*)self)->GetRadius();
        } else {
            sideOff = 20.0f;
            float reach = ((Creature*)self)->GetRadius();
            fwdOff = reach + ((Creature*)avatar)->GetRadius() + 1.0f;
        }

        bool hover = !avatar->mbFlying && !(avatar->mFlags & 0x1000) && self->mbFlying;

        Vec3Pod dest;
        {
            if (isCreatureGame && hover) {
                float hoverSpeed = avatar->mpTuning->mHoverSpeed;
                const Vec3Pod& velocity = ((Creature*)avatar)->GetVelocity();
                Vec3Pod moving;
                moving.x = 0.0f;
                Vec3Pod lateral;
                lateral.y = 0.0f;
                lateral.z = 0.0f;
                float ahead;
                V3::RejectInto(lateral, moving, velocity, up);
                float k = ::f_00c29530((const ::cSPVector3&)avatarPos, *(const ::cSPVector3*)((::Loco_s00d2_0610*)(Loco_s00d8_24a0*)(Creature*)avatar)->GetVelocity(), hoverSpeed);
                float speed;
                if (hoverSpeed > 0.0f)
                    speed = g_PosseHoverDist;
                else
                    speed = sqrtf(V3::LengthSquared(lateral));
                ahead = SseClamp(speed * k, 2.0f, 10.0f);
                {
                    Vec3Pod target;
                    V3::AddScaled(target, part, avatarPos, lateral, ahead);
                    Vec3Pod snapped;
                    dest = *(const Vec3Pod*)((::cPlanetModel_s00b82470*)::SP::PlanetModel())->SnapA((::Vec3_s00b82470*)&snapped, (const ::Vec3_s00b82470*)&target, 0);
                }
            } else {
                Vec3Pod target;
                Vec3Pod along;
                along.x = dir.x;
                along.x *= fwdOff;
                along.y = dir.y;
                along.y *= fwdOff;
                along.z = dir.z;
                along.z *= fwdOff;
                Vec3Pod sum;
                V3::AddScaled(sum, part, avatarPos, side, sideOff);
                V3::Set(target, sum.x + along.x, sum.y + along.y, sum.z + along.z);
                Vec3Pod snapped;
                dest = *(const Vec3Pod*)((::cPlanetModel_s00b82470*)::SP::PlanetModel())->SnapA((::Vec3_s00b82470*)&snapped, (const ::Vec3_s00b82470*)&target, 0);
            }
        }

        if (hover) {
            if (avatar->mpTuning->mCanHover > 0 && self->mpTuning->mCanHover > 0) {
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)&dest, 1.0f, 2.0f);
                self->Hover(true);
                return true;
            }
            self->TryJumpToTarget(0, &dest, &g_JumpDefault, 0.0f, 0);
            return true;
        }
        self->Hover(false);
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)&dest, 1.0f, 2.0f);
        return true;
    }

    if (!memory->mbFollowing && !(dist > farDist) && (memory->mpSlot == 0 || *memory->mpSlot == self)) {
        // Settled at the slot: idle animations.
        if (!((Creature*)self)->IsNearGoal())
            return true;
        if (!self->mbFlying)
            return true;
        if (g_PosseIdleChance > self->m5a8.GetHealthPointPercent() * 100.0f && self->AnimationFinished(0xd1dce195u)) {
            self->InterruptAnimation(0xd1dce195u, -1, 0);
            return true;
        }
        if (!self->AnimationFinished(memory->mAnimHandle))
            return true;
        switch (self->FUN_00c029b0()) {
        case 1:
            memory->mAnimHandle = self->PlayAnimation(0x2481e15, 1, -1);
            return true;
        case 2:
            memory->mAnimHandle = self->PlayAnimation(0x2481e16, 1, -1);
            return true;
        case 3:
            memory->mAnimHandle = self->PlayAnimation(0x2481e17, 1, -1);
            return true;
        }
        return true;
    } else {
        // (Re)join the posse: walk to the slot the posse simulator assigns, or behind the avatar.
        memory->mbFollowing = false;
        memory->mAvatarPos = *((Creature*)avatar)->GetPosition();
        (((::CreatureBase_s00c1_4350*)self)->*(void (::CreatureBase_s00c1_4350::*)(bool))&::CreatureBase_s00c1_4350::UpdateLocomotion)(
            !((Creature*)self)->SlotF8());
        memory->mTimer = 0.0f;
        memory->mAnimHandle = 0;
        int mode = 2;
        if (dist >= kOffsetBase)
            mode = 3;

        Vec3Pod dest;
        memory->mpSlot = (cSPCreatureBase_s00d8_24a0**)cPosseSimulator_s00d8_24a0::Instance()->FUN_00d53b50(self, &dest);
        if (memory->mpSlot == 0) {
            float inv;
            inv = 0.0f;
            Vec3Pod ahead;
            ahead.x = 0.0f;
            float r;
            r = 0.0f;
            ahead.y = 0.0f;
            ahead.z = 0.0f;
            float reach = ((Creature*)self)->GetRadius();
            r = (reach + ((Creature*)avatar)->GetRadius()) * 2.0f;
            Vec3Pod facing;
            const Vec3Pod& look = *((Creature*)avatar)->GetFacing(&facing);
            inv = V3::InverseLength(look);
            V3::ScaleInto(ahead, look, inv);
            V3::ScaleInto(part, ahead, r);
            Vec3Pod target;
            V3::AddInto(target, avatarPos, part);
            Vec3Pod snapped;
            dest = *(const Vec3Pod*)((::cPlanetModel_s00b82470*)::SP::PlanetModel())->SnapA((::Vec3_s00b82470*)&snapped, (const ::Vec3_s00b82470*)&target, 0);
        }

        if (isCreatureGame && !(avatar->mFlags & 0x1000) &&
            V3::LengthXyz(avatarPos) > ((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->GetRadiusAt((unsigned int)&avatarPos)) {
            Vec3Pod out;
            out.x = 0.0f;
            float inv;
            inv = 0.0f;
            out.y = 0.0f;
            out.z = 0.0f;
            V3::SubInto(out, dest, avatarPos);
            inv = V3::InverseLength(out);
            Vec3Pod unit;
            unit.x = 0.0f;
            unit.y = 0.0f;
            unit.z = 0.0f;
            V3::ScaleInto(unit, out, inv);
            float r;
            r = 0.0f;
            float reach = ((Creature*)self)->GetRadius();
            r = reach + ((Creature*)avatar)->GetRadius();
            V3::ScaleInto(part, unit, r);
            V3::AddInto(dest, avatarPos, part);
        }

        if (!avatar->mbFlying && !(avatar->mFlags & 0x1000) && ((Creature*)avatar)->GetState()->mHasPath != 0) {
            self->TryJumpToTarget(0, &dest, &g_JumpDefault, 0.0f, 0);
            return true;
        }
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)&dest, 1.0f, 2.0f);
        return true;
    }
}
}  // namespace SP

// Helpers of FindStuffTick.
struct TickState_s00d83370 {
    int   mField0;
    float mField4;
    float mField8;
};
__forceinline float DistanceSq_s00d83370(const Vector3& a, const Vector3& b)
{
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    return x * x + y * y + z * z;
}
__forceinline bool Farther_s00d83370(const Vector3& a, const Vector3& b, float limit)
{
    return DistanceSq_s00d83370(a, b) > limit * limit;
}
__forceinline void PlaceOf_s00d83370(Creature_s00d8_3230* self, BehaviourNode* pNode, Vector3& place, bool& havePlace)
{
    place = *pNode->mSpatial120.GetPosition();
    int* pEnd = pNode->mpHandlesEnd;
    for (int* pIt = pNode->mpHandles; pIt != pEnd; ++pIt) {
        int handle = *pIt;
        if (self->AcceptTarget(handle)) {
            place = *((BehaviourNode*)handle)->mSpatial34.GetPosition();
            havePlace = true;
            return;
        }
    }
    Vector3 scratch;
    place = *pNode->GetPoint(&scratch, 1);
    havePlace = true;
}

// @ 0x00d83230
bool AvatarIdleTick(Creature_s00d8_3230* self, int arg2, int arg3, int arg4, int arg5, IdleTimer* pTimer, int arg7, float deltaTime)
{
    pTimer->mElapsed += deltaTime;

    if (self->mState137 == 0) {
        self->UpdateLocomotion(0);
        return true;
    }

    bool hasIdleAnim = false;
    AnimProvider* pProvider = self->mpAnimProvider;
    if (pProvider != 0) {
        int guid;
        int duration;
        pProvider->QueryAnimation(&guid, 0, &duration, 0);
        if (guid == kAvatarIdleGuid)
            hasIdleAnim = duration > 0;
    }

    if (self->mSpatial.GetContext()->mField5c != 0
            || self->CheckState()
            || gAvatarIdleSuppressed != 0
            || hasIdleAnim) {
        pTimer->mElapsed = 0.0f;
        if (self->GetCurrentAnimationGUID() == kAvatarIdleGuid)
            self->UpdateLocomotion(gAvatarIdleSuppressed);
        return true;
    }

    if (self->GetCurrentAnimationGUID() == kAvatarIdleGuid) {
        pTimer->mElapsed = 0.0f;
        return true;
    }

    if (pTimer->mElapsed > pTimer->mDuration) {
        if (self->mFieldE3c != -1)
            return true;

        if (!self->HasAnimationEnded() && !self->IsAnimationFinished(0))
            return true;

        pTimer->mElapsed = 0.0f;
        unsigned int roll = SP::sMathRandom.RandomUint32Uniform(10);
        pTimer->mDuration = (int)(roll + 5);
        self->PlayAnimation(kAvatarIdleGuid, 1, -1);
        return true;
    }
    return true;
}

// @ 0x00d83370
bool FindStuffTick(Creature_s00d8_3230* self, int arg2, int arg3, unsigned int flags, int arg5,
                   int* pState, int arg7, float deltaTime)
{
    FindStuffState* pFind = self->mpAgentManager->mpFindStuff;
    TickState_s00d83370* pTick = (TickState_s00d83370*)pState;
    if (pFind != 0 && !pFind->IsFinished()) {
        unsigned int skipDistanceCheck = flags & 0x10000;
        if (skipDistanceCheck)
            self->SetStealthed(1, 1);

        Creature_s00d8_3230* pCurrent = pFind->CurrentId();
        if (pCurrent != self) {
            Vector3* pSelfPos = self->mSpatial.GetPosition();
            Vector3* pDestination = &pFind->mDestination;

            PlayHandle* pHandle = (PlayHandle*)((::Stimuli*)&pCurrent->mpAgentManager->mOrders)->Find(0x80000000, 0);
            if (pHandle != 0) {
                Creature_s00d8_3230* pWatched = (Creature_s00d8_3230*)::WatchMemoryBlock((::cStimulusContext*)pHandle);
                if (pWatched != 0 && pWatched->mFieldB5e == 0)
                    ((::Stimuli*)&self->mpAgentManager->mOrders)->Add(0x80000000, 0, pHandle->mSpeed, (::StimulusTarget*)pHandle->mSoundId);
            }

            ContextInfo* pInfo = self->mSpatial.GetContext();
            float radiusSq = pTick->mField8 * pTick->mField8;
            const Vector3* pFrom = pInfo->mField5c != 0 ? pInfo->GetFallbackPoint() : pSelfPos;
            float dx = pFrom->x - pDestination->x;
            float dy = pFrom->y - pDestination->y;
            float dz = pFrom->z - pDestination->z;
            float distSq = dx * dx;
            distSq += dy * dy;
            distSq += dz * dz;
            if (distSq > radiusSq) {
                int current = ((::cSPCreatureBase_s00c0_b750*)pCurrent)->FUN_00c0b750();
                int speedClass = current == 0 ? 2 : current;
                Vector3 target;
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)speedClass,
                    (::Vec3f*)((PlanetModelResult*)::SP::PlanetModel())->GetPoint(&target, pDestination), pTick->mField8, pTick->mField8);
                if (!self->mSpatial.CanStep())
                    ((::CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
                pTick->mField0 = 2;
            }
            else if (((::CLocoObject*)&self->mSpatial)->IsNearGoal() && pTick->mField0 == 2) {
                ((::CreatureBase*)self)->PlayAnimationRange(0x715be665, 0.5f, 0.0f);
                pTick->mField0 = 3;
            }
        }
        else {
            if (pTick->mField0 > 1)
                pTick->mField0 = 0;

            if (!(char)((::cAgentOrderManager*)self->mpAgentManager)->IsSourceEmpty()
                    && self->mpAgentManager->QueueOrder(self, pState, 0))
                return true;

            pTick->mField4 -= deltaTime;
            if (pTick->mField0 != 0)
                return true;

            Vector3* pSelfPos = self->mSpatial.GetPosition();
            float radius = self->Get()->mField108 > gkFoodSearchMinRadius ? self->Get()->mField108 : gkFoodSearchDefaultRadius;
            float radiusSq = radius * radius;

            bool haveVec = false;
            bool nearGoal = ((::CLocoObject*)&self->mSpatial)->IsNearGoal();
            if (!nearGoal && (flags & 0x10) != 0)
                self->SetStealthed(1, 0);

            Vector3 vec;
            PlayHandle* pIdle = (PlayHandle*)((::Stimuli*)&self->mpAgentManager->mOrders)->Find(0x80000000, 0);
            if (pIdle != 0) {
                Creature_s00d8_3230* pWatch = (Creature_s00d8_3230*)::WatchMemoryBlock((::cStimulusContext*)pIdle);
                if (pWatch != 0 && pWatch->mFieldB5e == 0
                        && (skipDistanceCheck || DistanceSq_s00d83370(*pWatch->mSpatial.GetPosition(), *pSelfPos) < radiusSq)) {
                    vec = *pWatch->mSpatial.GetPosition();
                    haveVec = true;
                    if (((const ::SP::cSPCreatureBase*)pWatch)->IsStealthed())
                        vec = *(Vector3*)((::SP::cNearNoun*)self->Get())->GetPosition();
                }
            }

            PlayHandle* pObj = (PlayHandle*)((::Stimuli*)&self->mpAgentManager->mOrders)->Find(0, 0x100);
            if (pObj != 0) {
                BehaviourNode* pNode = (BehaviourNode*)(void*)QueryStimulus((::cStimulusContext*)pObj, 0x4f396a66);
                if (pNode != 0) {
                    PlaceOf_s00d83370(self, pNode, vec, haveVec);
                }
                else {
                    AltNode* pAlt = (AltNode*)(void*)QueryStimulus((::cStimulusContext*)pObj, 0x4ffcdeda);
                    if (pAlt == 0 || pAlt->IsBlocked()) {
                        ((::Stimuli*)&self->mpAgentManager->mOrders)->ClearAll(0, 0x100);
                        return false;
                    }
                    vec = *pAlt->mSpatial34.GetPosition();
                    haveVec = true;
                }
            }

            if (nearGoal) {
                pTick->mField4 = gkSearchTimeout;
                if (!haveVec) {
                    haveVec = FindForageDestination((cCreatureBase*)self, (cSPVector3_s00d7_c3e0*)&vec);
                    if (DistanceSq_s00d83370(vec, *self->mSpatial.GetPosition()) < gkOne || !haveVec)
                        vec = *(Vector3*)((::SP::cNearNoun*)self->Get())->GetPosition();
                }
            }
            else if (!haveVec) {
                return true;
            }

            pFind->mDestination = vec;

            bool moved = nearGoal && DistanceSq_s00d83370(vec, *self->mSpatial.GetPosition()) > gkOne;
            if (!nearGoal) {
                if (!Farther_s00d83370(*(Vector3*)::GetApproachPoint((::cRoad*)&self->mSpatial), vec, pTick->mField8))
                    return true;
            }
            else if (!moved) {
                return true;
            }

            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&vec, 1.0f, 2.0f);
            if (!self->mSpatial.CanStep())
                ((::cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x2481de5, -1, 0);
        }
        return true;
    }
    return false;
}

// @ 0x00d83a60
bool __cdecl HIT_SELF_WITH_ITEM_Tick(Creature* c, void* a2, void* a3, void* a4, void* a5, S1* st)
{    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->target != 0 && r->kind == 1) {
        switch (st->state) {
        case 0:
            if (c->FUN_00c0f570() == 0) {
                st->state = 3;
                return false;
            } else {
                unsigned f = (unsigned)-1;
                int target = st->target;
                int idx = c->FUN_00c0f8f0(target);
                if (idx != -1)
                    f = AT(unsigned, AT(void*, c, 0xe40), idx * 0x24);
                c->PlayAnimation(0x3a8a036, 1, f);
                st->state = 1;
                return true;
            }
        case 1:
            if (c->FUN_00c0f570() == 0 || !c->FUN_00c0e0c0(0x3a8a036))
                st->state = 3;
            if (c->AnimationFinished(0x3a8a036))
                st->state = 2;
            return true;
        case 2:
            return false;
        case 3:
            return false;
        }
    }
    return false;}

// ---- items of slice s00d83a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d83a60 {

struct Vec3 { float x, y, z; };
inline bool TestBit(unsigned v, unsigned n) { return (v >> n) & 1; }

#define AT(T, p, off) (*(T*)((char*)(p) + (off)))
#define VT(p) (*(void***)(p))

typedef float (__thiscall* FnF0)(void*);
typedef void* (__thiscall* FnP0)(void*);
typedef void (__thiscall* FnV0)(void*);
typedef void (__thiscall* FnV2)(void*, void*, void*);
typedef unsigned (__thiscall* FnU0)(void*);

// Result of PlayIdleAnimation (a behavior-tree node record).
struct IdleNode {
    char pad00[0xc];
    int kind;                 // +0x0c (also read as a float radius by one handler)
    Vec3 pt;                  // +0x10
    void* hasPt;              // +0x1c
};

struct BTreePad8 { char pad[8]; };
struct Behaviors {            // behavior tree at creature + 0xb4c (+ 8)
    IdleNode* PlayIdleAnimation(int a, int mask);          // 0xbc96a0
    __forceinline IdleNode* FUN_00bc97f0(int a, int b, float f, void* o) { return (IdleNode*)((::Stimuli*)this)->Add(a, b, f, (::StimulusTarget*)o); }  // 0xbc97f0
    void ClearAll(int a, int mask);                        // 0xbc98f0
};
struct BTree : BTreePad8, Behaviors {};

struct Loco {                 // locomotion sub-object at creature + 0xc0 (has its own vtable)
    void** vt;
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }        // 0xc42e20
};

struct Creature;
struct Planet {
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* p);   // 0xb815a0
    void* BuildSurfaceOrientation(void* out, const Vec3* p);      // 0xb7f190
    bool FUN_00b7e3e0(const Vec3* p);                             // 0xb7e3e0
    bool FUN_00b88770(const Vec3* p, float f, Vec3* out, float one, int a, int b);   // 0xb88770
};

struct Manager {              // FUN_00b3d4d0() result
    char pad00[0x28];
    char b28;
    char b29;
    char pad2a[2];
    int f2c;
    bool FUN_00adb360(void* loco);                        // 0xadb360
};

struct Rng { __forceinline unsigned RandomUint(unsigned n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); } };            // EA::Random::RandomLinearCongruential

struct Sub120 { bool FUN_00bfc480(); };
struct Obj1 { void FUN_00bcf490(unsigned v); void FUN_00bcda90(); __forceinline void FUN_00ca04a0() { ((::Obj*)this)->ProcessEA(); } bool FUN_00c9ef20(); __forceinline void FUN_00ca4320(unsigned v) { ((::cVehicle_s00ca4320*)this)->FUN_00ca4320((void*)v); } };


struct Creature {
    char pad00[0xc0];
    Loco loco;                // +0xc0
    char pad04[0xb4c - 0xc0 - sizeof(Loco)];
    BTree* mpBehavior;        // +0xb4c

    void PlayAnimation(unsigned id, int a, int b);                         // 0xc12190
    bool AnimationFinished(unsigned id);                                   // 0xc123f0
    bool AnimationFinished2(int handle);                                   // 0xc12400
    __forceinline int FUN_00c0f570() { return ((::Simulator_cCreatureBase*)this)->CountValid(); }                                                    // 0xc0f570
    __forceinline int FUN_00c0f8f0(int id) { return (int)((::Simulator_cCreatureBase*)this)->FindByCombatant(id); }                                              // 0xc0f8f0
    bool FUN_00c0e0c0(unsigned id);                                        // 0xc0e0c0
    __forceinline bool WaitForAnimEventOrEnd(int g, void* pc, unsigned id, int a, int b) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(g, (unsigned int*)pc, id, a, b) != 0; }   // 0x00c14ef0
    __forceinline int PlayAnimationWithTarget(unsigned id, void* center, int handle) { return ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, center, handle); }   // 0x00c14910
    int PlayAnimationWithTarget2(unsigned id, void* tgt, int a, int b);    // 0xc14940
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3* p, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, speed, f); }   // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* d, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)d, speed, f); }   // 0x00c1c5c0
    __forceinline bool FUN_00c15d50(void* p, int a, int b) { return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c15d50((unsigned int)p, a, b) != 0; }   // 0x00c15d50
    __forceinline void FUN_00c19940(int a) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c19940(a); }   // 0x00c19940
    __forceinline void FUN_00c15150(unsigned id, int a) { ((void(__thiscall*)(void*, unsigned, int))::FUN_00c15150)(this, id, a); }                                 // 0xc15150
    __forceinline bool FUN_00c159c0(void* p, int a, int b) { return ((::cSPCreatureBase_s00c1_5310*)this)->FUN_00c159c0((unsigned int)p, a, b) != 0; }   // 0x00c159c0
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }   // 0x00c14750
    __forceinline bool IsAvatar() const { unsigned f = AT(unsigned, this, 0xb58); return ((f >> 9) & 1) != 0; }
    __forceinline void* FUN_00c04590() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }                                                  // 0xc04590
    void SetStealthed(int a, int b);                                       // 0xc1aed0
    __forceinline Creature* GetTargetAsCreature() { return (Creature*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }                                       // 0xc0ee70
    bool FUN_00c0d560(void* obj, float a, float b);                        // 0xc0d560
    __forceinline bool FUN_00c0b7a0() { return ::FUN_00c0b7a0(this); }                                                   // 0xc0b7a0
};

unsigned __cdecl GetCurrentGameMode();

__forceinline Vec3* normalized_safe(Vec3* out, const Vec3* in) { return (Vec3*)::SP::normalized_safe((::rw::math::fpu::Vector3Template<float, 0>*)out, (const ::rw::math::fpu::Vector3Template<float, 0>*)in); }

extern Vec3 g_DefaultPoint;                                 // 0x169f03c
extern int g_Handle1590c34;                                 // 0x1590c34
extern int g_Handle1590c38;                                 // 0x1590c38

struct MC { __forceinline Vec3* FUN_00c6acc0() { return (Vec3*)NounPositionOf(this); } };



Obj1* __cdecl FUN_00cb4610(void* p);
Obj1* __cdecl FUN_00bd8440(void* p);
extern "C" int FUN_00ebfdc0(int obj) throw(...);

float __cdecl FUN_00d38a30(int k, void* c);
void* __cdecl FUN_00d99470(void* c);


struct GameAsset { void FUN_00f1aff0(void* a, void* b); };   // 0xf1aff0

// ---------------------------------------------------------------------------------------------------
struct S1 { int state; int target; };
struct Rec36 { unsigned v[9]; };

// ---------------------------------------------------------------------------------------------------
struct S2 { int state; char done; char pad5[3]; void* handle; };

// @ 0x00d83b40
bool __cdecl Tick_AnimEvent(Creature* creature, void* a2, void* a3, void* a4, void* a5, S2* st)
{
    Creature* c = creature;
    switch (st->state) {
    case 0: {
        if (c->FUN_00c0f570() == 0 && (AT(unsigned, c, 0xb58) & 8) == 0) {
            st->state = 3;
            return false;
        }
        c->PlayAnimation(0x3a74a08, 1, -1);
        st->state = 1;
        return true;
    }
    case 1: {
        unsigned int event;
        char ended = ((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(g_Handle1590c34, &event, 0x3a74a08, 0, 1);
        if (st->done == 0 && ended) {
            if (st->handle != 0) {
                c->FUN_00c15d50(st->handle, 0, 0);
            } else {
                c->FUN_00c19940(0);
                if (AT(unsigned, c, 0xb58) & 8) {
                    c->FUN_00c15150(0x3a78161, 1);
                    AT(unsigned, c, 0xb58) &= ~8u;
                }
            }
            st->done = 1;
        }
        if (c->AnimationFinished(0x3a74a08))
            st->state = (st->done == 0) + 2;
        return true;
    }
    case 2:
        return false;
    case 3:
        return false;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
template <class T> struct Ref {
    T* mpObject;
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};

#define PV(n) virtual void pv##n();
struct Vec3_00d83a60 : Vec3 {
    Vec3_00d83a60() {}
    Vec3_00d83a60(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    void Set(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
inline Vec3_00d83a60 operator+(const Vec3& a, const Vec3& b) { return Vec3_00d83a60(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vec3_00d83a60 operator-(const Vec3& a, const Vec3& b) { return Vec3_00d83a60(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3_00d83a60 operator*(const Vec3& a, float f) { return Vec3_00d83a60(a.x * f, a.y * f, a.z * f); }
struct BoundingBox {
    Vec3 lower, upper;
    Vec3_00d83a60 GetCenter() const { return (lower + upper) * 0.5f; }
};
// Virtual view of a spatial object (the same vtable Loco has).
struct SpatialView {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3* GetPosition();                     // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual void SetTransform(const Vec3* position, const void* orientation);   // +0x44
    PV(18) PV(19) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25)
    virtual void  pv26();                                  // +0x68
    virtual const BoundingBox* GetBoundingBox(BoundingBox* out);   // +0x6c
    PV(28)
    virtual float GetRadius();                             // +0x74
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41) PV(42) PV(43)
    PV(44) PV(45)
    virtual void* Cast(uint32_t type);                     // +0xb8
    virtual void AddRef();                                 // +0xbc
    virtual void Release();                                // +0xc0
    PV(49) PV(50) PV(51) PV(52) PV(53) PV(54) PV(55) PV(56) PV(57) PV(58)
    virtual void StopMoving();                             // +0xec
};
#undef PV

// ---------------------------------------------------------------------------------------------------
struct S3 {
    int state;                // +0x00
    float timer;              // +0x04
    float timer2;             // +0x08
    char pad0c[0xc];
    Creature* tgt;            // +0x18
    void* tgtObj;             // +0x1c
    bool flag;                // +0x20
    char pad21[3];
    int arg;                  // +0x24
    int handle;               // +0x28
};

// @ 0x00d83c30
// Holds an item out to another creature until it is taken (RECEIVE_ITEM_Tick), or gives up.
bool __cdecl OFFER_ITEM_Tick(Creature* c, void* a2, void* a3, void* a4, void* a5, S3* st, float time, float dt)
{
    BoundingBox bounds0;
    BoundingBox bounds1;
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 6) {
        bool bb = (AT(unsigned, st->tgt, 0xb58) >> 9) & 1;
        float lim = 20.0f;
        if (GetCurrentGameMode() == 0x1654c10) {
            lim = 5.0f;
            bb = false;
        }
        if (st->timer > lim && st->state != 2) {
            if (bb) {
                st->state = 3;
            } else {
                void* x = AT(void*, st->tgt, 0xb4c);
                if (x != 0 && AT(int, x, 0x1d8) != 0x39f8e85)
                    st->state = 3;
            }
        }
        st->timer += dt;

        switch (st->state) {
        case 0: {
            if (c->FUN_00c0f8f0((int)st->tgtObj) == -1) {
                st->state = 3;
                return false;
            }
            SpatialView* loco = (SpatialView*)&c->loco;
            if (c->loco.IsNearGoal()) {
                loco->StopMoving();
                SpatialView* target = (SpatialView*)&st->tgt->loco;
                loco->GetPosition();
                target->GetPosition();
                loco->pv26();
                Vec3_00d83a60 center = ((SpatialView*)&st->tgt->loco)->GetBoundingBox(&bounds0)->GetCenter();
                st->handle = ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(st->flag ? 0x4f7caa9 : 0x39e4c65, &center, st->arg);
                st->state = 1;
            }
            break;
        }
        case 1: {
            if (c->FUN_00c0f8f0((int)st->tgtObj) == -1)
                st->state = 2;
            else if (st->timer2 > 15.0f)
                st->state = 3;
            if (c->AnimationFinished2(st->handle) && !c->FUN_00c0e0c0(st->flag ? 0x4f7caaa : 0x39e4c68)) {
                const BoundingBox& box = *((SpatialView*)&st->tgt->loco)->GetBoundingBox(&bounds1);
                Vec3_00d83a60 center = (box.upper + box.lower) * 0.5f;
                st->handle = ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(st->flag ? 0x4f7caaa : 0x39e4c68, &center, st->arg);
            }
            float& t2 = st->timer2;
            t2 += dt;
            break;
        }
        case 2:
            return false;
        case 3:
            return false;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
// @ 0x00d83f10
bool __cdecl Tick_Interact(Creature* c, void* a2, void* a3, void* a4, void* a5, S3* st, float dt)
{
    BoundingBox bounds0;
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 6) {
        st->timer = st->timer + dt;

        switch (st->state) {
        case 0: {
            if (c->FUN_00c0f8f0((int)st->tgtObj) == -1) {
                st->state = 3;
                return false;
            }
            SpatialView* loco = (SpatialView*)&c->loco;
            if (c->loco.IsNearGoal()) {
                loco->StopMoving();
                SpatialView* target = (SpatialView*)st->tgt;
                loco->GetPosition();
                target->GetPosition();
                loco->pv26();
                const BoundingBox& box = *((SpatialView*)st->tgt)->GetBoundingBox(&bounds0);
                Vec3_00d83a60 center = (box.upper + box.lower) * 0.5f;
                st->handle = c->PlayAnimationWithTarget(st->flag ? 0x4f7caa9 : 0x39e4c65, &center, st->arg);
                st->state = 1;
                Obj1* p = FUN_00cb4610(&st->tgt);
                if (p) p->FUN_00bcda90();
                Obj1* q = FUN_00bd8440(&st->tgt);
                if (q) q->FUN_00ca04a0();
            }
            break;
        }
        case 1: {
            if (c->AnimationFinished2(st->handle)) {
                void* item = ::FUN_00ad2670(*(::VObj* const*)(&st->tgtObj));
                Obj1* building = FUN_00cb4610(&st->tgt);
                Obj1* vehicle = FUN_00bd8440(&st->tgt);
                if (building) {
                    c->FUN_00c15d50(st->tgtObj, 1, 0);
                    if (((Sub120*)((char*)building + 0x120))->FUN_00bfc480()) {
                        if (GetCurrentGameMode() == 0x1654c10)
                            ((GameAsset*)AT(void*, gpGlobalUI, 0x78))->FUN_00f1aff0(building, item);
                        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)item);
                        st->state = 2;
                    } else {
                        building->FUN_00bcf490((unsigned)item);
                        st->state = 2;
                    }
                } else if (vehicle) {
                    c->FUN_00c15d50(st->tgtObj, 1, 0);
                    if (vehicle->FUN_00c9ef20()) {
                        ::SP::NounManager()->RemoveNoun((::SP::cGameData*)item);
                    } else {
                        vehicle->FUN_00ca4320((unsigned)item);
                    }
                    st->state = 2;
                } else {
                    st->state = 3;
                }
            }
            float& t2 = st->timer2;
            t2 += dt;
            break;
        }
        case 2:
            return false;
        case 3:
            return false;
        default:
            return false;
        }
        return true;
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
struct CopyT : Vec3 { CopyT() {} CopyT(const Vec3& v) { x = v.x; y = v.y; z = v.z; } };
struct VecT : Vec3 { VecT() {} VecT(float a, float b, float c) { x = a; y = b; z = c; } };
static __forceinline VecT Sub(const Vec3& a, const Vec3& b) { return VecT(a.x - b.x, a.y - b.y, a.z - b.z); }

// ---------------------------------------------------------------------------------------------------
struct S5 {
    int state;                                  // +0x00
    Vec3 pt;                                    // +0x04
    float timer;                                // +0x10
    char done;                                  // +0x14
    char pad15[3];
    Creature* tgt;                              // +0x18
    ::EA::COM::AutoRefCount<Creature> tgtObj;   // +0x1c
    bool flag;                                  // +0x20
    char pad21[3];
    int handle;                                 // +0x24
};

// @ 0x00d841a0
// Takes the item another creature holds out (OFFER_ITEM_Tick): eats it, or takes it to the nest.
bool __cdecl RECEIVE_ITEM_Tick(Creature* c, void* a2, void* a3, void* a4, void* a5, S5* st, void* a7, float dt)
{
    IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x40000);
    if (r != 0 && st->tgt != 0 && st->tgtObj != 0 && r->kind == 7) {
        if (st->timer > 0.0f && st->state != 2) {
            void* x = AT(void*, st->tgt, 0xb4c);
            if (x != 0 && AT(int, x, 0x1d8) != 0x39f6486)
                st->state = 3;
        }
        st->timer += dt;

        switch (st->state) {
        case 0: {
            Loco* loco = &c->loco;
            if (loco->IsNearGoal()) {
                st->handle = c->PlayAnimationWithTarget2(st->flag ? 0x4f7caf0 : 0x39e4c77, st->tgtObj.get(), -1, -1);
                st->state = 1;
                return true;
            } else {
                Vec3 surface;
                st->pt = *((Planet*)::SP::PlanetModel())->DirectionToSurfacePosition(&surface, (Vec3*)((FnP0)VT(st->tgtObj.get())[11])(st->tgtObj.get()));
                Loco* target = &st->tgt->loco;
                float reach = ((FnF0)VT(loco)[29])(loco) * 0.3f;
                reach = ((FnF0)VT(loco)[29])(loco) + reach;
                reach = ((FnF0)VT(target)[29])(target) + reach;
                Vec3* me = (Vec3*)((FnP0)VT(loco)[11])(loco);
                Vec3 facing;
                const CopyT diff = Sub(st->pt, *me);
                ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&st->pt, (::Vec3f*)normalized_safe(&facing, &diff), reach, 2.0f);
            }
            return true;
        }
        case 1: {
            int eventData;
            char ev = ((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(g_Handle1590c38, (unsigned int*)&eventData, st->flag ? 0x4f7caf0 : 0x39e4c77, 0, 1);
            if (st->done == 0) {
                if ((ev || c->AnimationFinished2(st->handle)) && st->tgt->FUN_00c15d50(st->tgtObj.get(), 0, 0) &&
                    c->FUN_00c159c0(st->tgtObj.get(), 0, 1))
                    st->done = 1;
            }
            if (st->done != 0)
                st->state = 2;
            else if (c->AnimationFinished2(st->handle))
                st->state = 3;
            return true;
        }
        case 2: {
            if (!c->AnimationFinished2(st->handle))
                return true;
            if (TestBit(AT(unsigned, c, 0xb58), 9))
                return false;
            void* item = ::FUN_00ad2670(*(::VObj* const*)(&st->tgtObj));
            void* food = (void*)::FUN_00ac80d0_00ac80d0((::IObj*)item, 0x2c9cc91);
            if (food != 0) {
                if (c->FUN_00c0b7a0()) {
                    ((::cBehaviorTree*)c->mpBehavior)->mStimuli.Add(1, 0, 60.0f, (::StimulusTarget*)food);
                    break;
                } else {
                    ((::cBehaviorTree*)c->mpBehavior)->mStimuli.Add(0, 0x8000, 60.0f, 0);
                }
            } else {
                if (((FnU0)VT(item)[8])(item) != 0x2a8fb3f) {
                    if (((FnU0)VT(item)[8])(item) != 0x3a2511e)
                        return false;
                    void* part = (void*)::FUN_00ac80d0_00ac80d0((::IObj*)item, 0x3a2511e);
                    if (part == 0)
                        return false;
                    if (AT(int, part, 0x110) == ::SP::kInteractableObjectStick) {
                        IdleNode* n = (IdleNode*)((::cBehaviorTree*)c->mpBehavior)->mStimuli.Add(0, 0x40000, 60.0f, 0);
                        if (n != 0)
                            n->kind = 1;
                        return false;
                    }
                }
                ((::cBehaviorTree*)c->mpBehavior)->mStimuli.Add(0, 0x8000, 60.0f, 0);
            }
            return false;
        }
        case 3:
            return false;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------------------------------
// @ 0x00d84520
bool __cdecl Tick_Stealth(Creature* c)
{
    if (!((Manager*)::SP::TribeRelationshipManager())->FUN_00adb360(c ? (void*)&c->loco : 0)) {
        if (GetCurrentGameMode() == 0x1654c10) {
            unsigned fl = AT(unsigned, c, 0xb58);
            if (TestBit(fl, 8)) {
                void* game = AT(void*, gpGlobalUI, 0x78);
                int mode = AT(int, game, 0x90);
                if (mode == 5) {
                    c->PlayAnimation(0x7ba46b7, 1, -1);
                    return true;
                }
                if (mode == 6)
                    return true;
                if (AT(int, game, 0xb0) == 0)
                    c->PlayAnimation(0x7b66a9b, 1, -1);
                else
                    c->PlayAnimation(0x7ba46be, 1, -1);
                return true;
            }
            if (!TestBit(fl, 9)) {
                c->PlayAnimation(FUN_00ebfdc0((int)c), 1, -1);
                return true;
            }
        } else {
            ((FnV0)VT(&c->loco)[59])(&c->loco);
        }
        c->FUN_00c14750(0);
        return true;
    }
    c->SetStealthed(0, 0);
    return true;
}

// ---------------------------------------------------------------------------------------------------
struct Quat { float x, y, z, w; };
static __forceinline Vec3 MakeV(float a, float b, float c) { Vec3 r; r.x = a; r.y = b; r.z = c; return r; }
static __forceinline float Distance(const Vec3& v)
{
    return (float)sqrt((double)(v.x * v.x + v.z * v.z + v.y * v.y));
}
static __forceinline Vec3 Neg(const Vec3& v) { return MakeV(-v.x, -v.y, -v.z); }
static __forceinline Vec3 Mul(const Vec3& v, float s) { return MakeV(v.x * s, v.y * s, v.z * s); }
static __forceinline Vec3 Add(const Vec3& a, const Vec3& b) { return MakeV(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline Vec3 Cross(const Vec3& a, const Vec3& b)
{
    return MakeV(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
static __forceinline void StoreF(Vec3& c, const Vec3& v) { c.x = v.x; c.y = v.y; c.z = v.z; }
static __forceinline void DivEq(Vec3& v, float s) { float inv = kOne / s; v.x *= inv; v.y *= inv; v.z *= inv; }
static __forceinline float Diff(Vec3& d, const Vec3& a, const Vec3& b)
{
    const CopyT t = Sub(a, b);
    d.x = t.x;
    d.y = t.y;
    d.z = t.z;
    return Distance(d);
}
// @ 0x00d84610
bool __cdecl Tick_Wander(Creature* c)
{
    Manager* m = ((Manager*)::SP::TribeRelationshipManager());
    int sv = m->f2c;
    if (!m->FUN_00adb360(c ? (void*)&c->loco : 0)) {
        IdleNode* r = c->mpBehavior->PlayIdleAnimation(0, 0x2000000);
        Planet* pm = ((Planet*)::SP::PlanetModel());
        if (r != 0 && c->FUN_00c04590() != 0 && pm != 0) {
            float rad = *(float*)&r->kind;
            Vec3 tgt;
            StoreF(tgt, MakeV(r->pt.x, r->pt.y, r->pt.z));
            bool hasPt = r->hasPt != 0;
            const Vec3* me = ((MC*)c->FUN_00c04590())->FUN_00c6acc0();
            Vec3 dir;
            float dist = Diff(dir, *me, tgt);
            if (dist > rad) {
                if (hasPt) {
                    Quat orientation;
                    ((SpatialView*)&c->loco)->SetTransform(me, pm->BuildSurfaceOrientation(&orientation, me));
                    ((SpatialView*)&c->loco)->StopMoving();
                } else {
                    c->MoveToPointAtSpeed(2, me, 1.0f, 2.0f);
                }
            } else {
                if (dist <= 1.52587890625e-05f)
                    dist = Diff(dir, *((SpatialView*)&c->loco)->GetPosition(), tgt);
                DivEq(dir, dist + 9.99999993922529e-09f);
                Vec3 cand;
                cand.x = g_DefaultPoint.x;
                cand.y = g_DefaultPoint.y;
                cand.z = g_DefaultPoint.z;
                int i;
                for (i = 0; i < 4; ++i) {
                    switch (i) {
                    case 0:
                        StoreF(cand, Add(Mul(dir, rad), tgt));
                        break;
                    case 1:
                        StoreF(cand, Add(Mul(Neg(dir), rad), tgt));
                        break;
                    case 2:
                        StoreF(cand, Add(Mul(Cross(dir, tgt), rad), tgt));
                        break;
                    case 3:
                        StoreF(cand, Add(Mul(Neg(Cross(dir, tgt)), rad), tgt));
                        break;
                    }
                    if (!pm->FUN_00b7e3e0(&cand))
                        break;
                    {
                        Vec3 hit;
                        if (pm->FUN_00b88770(&cand, 10.0f, &hit, 1.0f, 0, 0)) {
                            cand = hit;
                            break;
                        }
                    }
                }
                if (i >= 4)
                    cand = *((SpatialView*)&c->loco)->GetPosition();
                {
                    Vec3 surface;
                    cand = *pm->DirectionToSurfacePosition(&surface, &cand);
                }
                if (hasPt) {
                    Quat orientation;
                    ((SpatialView*)&c->loco)->SetTransform(&cand, pm->BuildSurfaceOrientation(&orientation, &cand));
                    ((SpatialView*)&c->loco)->StopMoving();
                } else {
                    c->MoveToPointAtSpeed(2, &cand, 1.0f, 2.0f);
                }
            }
            c->mpBehavior->ClearAll(0, 0x2000000);
            c->FUN_00c14750(0);
        }
    }
    bool two = sv == 2;
    bool ok = (GetCurrentGameMode() == 0x1654c10) ? (two || sv == 1) : two;
    return ok && m->b28 == 0 && !(m->b29 != 0 && c->IsAvatar());
}

// ---------------------------------------------------------------------------------------------------
struct S8 { float timer; int anim; };

// @ 0x00d84b30
bool __cdecl Tick_Look(Creature* c, void* a2, void* a3, void* a4, void* a5, S8* st, void* a7, float dt)
{
    typedef bool (__thiscall* InRangeFn)(void*, void*, float, float);
    Creature* self = c;
    float nearRange = FUN_00d38a30(1, self);
    float farRange = FUN_00d38a30(2, self);
    Creature* target = (Creature*)(void*)ExtinguishTarget((::cSPCreatureBase*)(c->GetTargetAsCreature()));
    if (target != 0) {
        if (c->FUN_00c0d560(target, nearRange, 0.0f) || ((InRangeFn)VT(c)[48])(c, target, farRange, 0.0f)) {
            if ((st->anim == 0 && c->AnimationFinished(0)) || c->AnimationFinished(st->anim)) {
                float previous = st->timer;
                st->timer = previous - dt;
                if (st->timer < 0.0f) {
                    int anim;
                    do {
                        anim = SP::sMathRandom.RandomUint32Uniform(3) + 0x404fc23;
                    } while (anim == st->anim);
                    void* __restrict goal = &target->loco;
                    c->PlayAnimationWithTarget2(anim, goal, -1, -1);
                    st->timer = ::RandomRange(1.0f, 2.0f);
                    st->anim = anim;
                }
            }
            return true;
        }
    }
    return false;
}

}  // namespace s00d83a60
// ---- items of slice s00d83a60 end

// @ 0x00d84c50
bool __cdecl FRIENDLY_Tick(cSPCreatureBase_s00d8_4c50* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tFriendlyCtx* pCtx, uint32_t, float fDelta)
{
    cSPCreatureBase_s00d8_4c50* pc = pCreature;
    float fNear = FUN_00d38a30(1, pc);
    float fFar = FUN_00d38a30(2, pc);

    cSPCreatureBase_s00d8_4c50* pTarget =
        (cSPCreatureBase_s00d8_4c50*)(void*)ExtinguishTarget((::cSPCreatureBase*)(pCreature->GetTargetAsCreature()));
    if (pTarget != 0)
    {
        if (pCreature->FUN_00c0d560(pTarget, fNear, 0.0f) ||
            pCreature->vc0(pTarget, fFar, 0.0f))
        {
            if ((pCtx->mn04 == 0 && pCreature->AnimationFinished(0)) ||
                pCreature->AnimationFinished(pCtx->mn04))
            {
                float fPrev = pCtx->mf00;
                pCtx->mf00 = fPrev - fDelta;
                if (pCtx->mf00 < 0.0f)
                {
                    uint32_t nAnim;
                    do
                    {
                        nAnim = SP::sMathRandom.RandomUint32Uniform(4) + 0x4001125;
                    }
                    while (nAnim == pCtx->mn04);

                    void* __restrict target = &pTarget->mLoco;
                    pCreature->PlayAnimationWithTarget(nAnim, target, -1, -1);
                    pCtx->mf00 = RandomRange(1.0f, g_f1470f1c);
                    pCtx->mn04 = nAnim;
                }
            }
            return true;
        }
    }
    return false;
}

// @ 0x00d84d70
bool __cdecl EPIC_BITE_HELD_CREATURE_Activate(cSPCreatureBase_s00d8_4c50* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tEpicCtx* pCtx)
{
    uint32_t nAnim = 0xffffffffu;
    int32_t nIdx = pCreature->FUN_00c0f780();
    pCtx->mn08 = nIdx;

    if (nIdx != -1)
        nAnim = ((int32_t*)pCreature->mpArrayE40)[nIdx * 9];

    pCtx->mn00 = pCreature->PlayAnimation(0x4bc0476, 1, nAnim);
    pCtx->mb04 = false;
    return true;
}

static __forceinline Vector3 Negated(const Vector3& v)
{
    Vector3 vOut;
    vOut.x = -v.x;
    vOut.y = -v.y;
    vOut.z = -v.z;
    return vOut;
}

// @ 0x00d84dc0
bool __cdecl FUN_00d84dc0(cSPCreatureBase_s00d8_4c50* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, tEpicCtx* pCtx)
{
    bool bResult = !pCreature->IsAnimFinished(pCtx->mn00);
    int32_t nEvent = 0;
    if (!pCtx->mb04 && pCreature->WaitForAnimEventOrEnd(g_1590c3c, &nEvent, -1, 0, 1)) {
        pCtx->mb04 = true;
        ::SP::cSpatialObject* pBitten = (::SP::cSpatialObject*)pCreature->FUN_00c0f8a0(pCtx->mn08);
        if (pBitten) {
            ::SP::cCombatant* pTarget = (::SP::cCombatant*)pBitten->AsInterface((::EA::COM::InterfaceId)0x13f94d4);
            if (pTarget) {
                ::SP::cCombatant* pSelf = pCreature ? (::SP::cCombatant*)&pCreature->mCombatant : 0;
                // the bite pushes the target away from the way the epic faces
                pTarget->TakeHit(pTarget->GetMaxHealthPoints() * 0.25f, (unsigned int)-1, ::SP::cCombatant::kMelee,
                                 Negated(((::SP::cSpatialObject*)&pCreature->mLoco)->GetFacing()), pSelf);
            }
        }
    }
    return bResult;
}

// the target delta is built in a stack Vector3 by its 3-float ctor; the x87 length sums z*z + (y*y + x*x)
struct Delta3_d84ec0 { float x, y, z; Delta3_d84ec0(float a, float b, float c) : x(a), y(b), z(c) {} };
// @ 0x00d84ec0
bool __cdecl FUN_00d84ec0(cSPCreatureBase_s00d8_4c50* pCreature)
{
    cBehaviorObj* pBehavior = (cBehaviorObj*)pCreature->mpField1698;
    if (pBehavior == 0)
        return false;

    void* pOther = pBehavior->v08();

    Vector3* pA = pCreature->mLoco.v2c();
    Vector3* pB = ((cSpatialHolder*)pOther)->v2c();

    const Delta3_d84ec0 d(pB->x - pA->x, pB->y - pA->y, pB->z - pA->z);

    float fLen = sqrtf(d.z * d.z + (d.y * d.y + d.x * d.x) + kVectorEpsilon);
    float fInv = 1.0f / fLen;

    Vector3 vDir;
    vDir.x = fInv * d.x;
    vDir.y = fInv * d.y;
    vDir.z = fInv * d.z;

    pCreature->MoveToPointAndFacingAtSpeed(2, pCreature->mLoco.v2c(), &vDir, 1.0f, g_f1470f1c);

    int32_t nIdx = pBehavior->v10();
    pCreature->v48((void*)nIdx);

    void* pObj = ((SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(nIdx);
    if (pObj != 0)
    {
        pCreature->ve4(((char*)pObj + 0xc4));
        pCreature->FUN_00c0d950(1);
    }
    return true;
}

// @ 0x00d85000
bool __cdecl FUN_00d85000(cSPCreatureBase_s00d8_4c50* pCreature)
{
    cBehaviorObj* pBehavior = (cBehaviorObj*)pCreature->mpField1698;
    if (pBehavior == 0)
        return false;

    int32_t nIdx = pBehavior->v10();
    pCreature->v48((void*)nIdx);

    void* pObj = ((SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(nIdx);
    if (pObj != 0)
    {
        pCreature->ve4(((char*)pObj + 0xc4));
        pCreature->FUN_00c0d950(1);
    }
    return true;
}

// @ 0x00d85060
bool __cdecl FUN_00d85060(cSPCreatureBase_s00d8_4c50* pCreature)
{
    if (g_zero < pCreature->mf169c)
    {
        void* pObj = GetExtinguishAnchor((::cSPCreatureBase*)pCreature->mpField1698);
        if (pObj != 0)
        {
            if (FUN_008e7f80(pObj) != 2)
                return true;
        }
    }
    return false;
}

// @ 0x00d850a0
bool __cdecl STALK_AVATAR_Activate(cSPCreatureBase_s00d8_4c50* pCreature)
{
    cSPCreatureBase_s00d8_4c50* pAvatar = (cSPCreatureBase_s00d8_4c50*)((cGameNounManager_s00d8_4c50*)::SP::NounManager())->GetAvatar();

    void* pSim = (pAvatar != 0) ? ((char*)pAvatar + 0x5a8) : 0;
    pCreature->v84(pSim, 1, 0);

    float fReach = pCreature->mLoco.v74();
    float fTotal = pAvatar->mLoco.v74() + fReach + kThree;

    Vector3 vOri;
    pAvatar->mLoco.v5c(&vOri);

    Vector3* pPos = pAvatar->mLoco.v2c();
    Vector3 vOut;
    vOut.x = pPos->x + vOri.x * fTotal;
    vOut.y = pPos->y + vOri.y * fTotal;
    vOut.z = pPos->z + vOri.z * fTotal;

    pCreature->MoveToPointAtSpeed(2, &vOut, kOne, g_f1470f1c);
    pCreature->FUN_00c0b370(0x337d8b6b);
    return true;
}

// @ 0x00d851c0
bool __cdecl FUN_00d851c0(cSPCreatureBase_s00d8_4c50* pCreature)
{
    void* pInfo = ((void*)::SP::DramaManagerInstance());
    if (((char*)pInfo)[0x10] == 0)
    {
        pCreature->mpBehaviorTreeB4c->mStimuli.ClearAll(0, 0x80000000);
        return false;
    }

    cSPCreatureBase_s00d8_4c50* pAvatar = (cSPCreatureBase_s00d8_4c50*)((cGameNounManager_s00d8_4c50*)::SP::NounManager())->GetAvatar();

    Vector3* pA = pCreature->mLoco.v2c();
    Vector3* pB = pAvatar->mLoco.v2c();

    float fDx = pB->x - pA->x;
    float fDy = pB->y - pA->y;
    float fDz = pB->z - pA->z;

    float fTotal = pAvatar->mLoco.v74() + pCreature->mLoco.v74() + kThree;

    if (fDx * fDx + fDy * fDy + fDz * fDz > fTotal + g_f1470f1c)
    {
        Vector3 vOri;
        pAvatar->mLoco.v5c(&vOri);

        Vector3* pPos = pAvatar->mLoco.v2c();
        Vector3 vOut;
        vOut.x = pPos->x + vOri.x * fTotal;
        vOut.y = pPos->y + vOri.y * fTotal;
        vOut.z = pPos->z + vOri.z * fTotal;

        pCreature->MoveToPointAtSpeed(2, &vOut, kOne, g_f1470f1c);
    }
    return true;
}

// @ 0x00d85370
bool __cdecl AddLoudness(tLoudnessStim* pStim)
{
    cSPCreatureBase_s00d8_4c50* pComp = (cSPCreatureBase_s00d8_4c50*)GetComponent(pStim->mpObj3c);
    if (pComp != 0)
    {
        pComp->mf1000 = pComp->mf1000 + pStim->mf00;
        return true;
    }
    return false;
}

// @ 0x00d853b0
bool __cdecl RemoveLoudness(tLoudnessStim* pStim)
{
    cSPCreatureBase_s00d8_4c50* pComp = (cSPCreatureBase_s00d8_4c50*)GetComponent(pStim->mpObj3c);
    if (pComp != 0)
    {
        pComp->mf1000 = pComp->mf1000 - (pStim->mf0c + pStim->mf00);
        return true;
    }
    return false;
}

// @ 0x00d85400
bool __cdecl UpdateLoudness(tLoudnessStim* pStim, float fDelta)
{
    cSPCreatureBase_s00d8_4c50* pComp = (cSPCreatureBase_s00d8_4c50*)GetComponent(pStim->mpObj3c);
    if (pComp != 0)
    {
        const float& fCur = pStim->mf0c;
        float fTmp = pStim->mf04 * fDelta + fCur;
        float fMax = pStim->mf08;
        float* pfVal = (fMax < fTmp) ? &fMax : &fTmp;
        float fVal = *pfVal;
        float delta = fVal - fCur;
        pStim->mf0c = fVal;
        pComp->mf1000 = pComp->mf1000 + delta;
        return true;
    }
    return false;
}

struct il2c_vc0_s00d85480 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct C_00bc98f0_s00d85480 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c17350_s00d85480 { void FUN_00c17350(unsigned int, unsigned int); };
// @ 0x00d85480
bool __cdecl AddHeldObject(tHeldStim* pStim)
{
    int t1007;
    if (*(int*)((char*)pStim + 64) != 0) {
        int t1001 = *(volatile int*)((char*)pStim + 64);
        if (t1001 != 0) {
            t1007 = ((int)((il2c_vc0_s00d85480*)t1001)->s3((int)((-805081592))));
        } else {
            t1007 = 0;
        }
        int t1009 = *(int*)((char*)t1007 + 2892) + 8;
        ((Stimuli*)t1009)->Add(0, 67108864, (float)((float)(3.402823466e38f)), (StimulusTarget *)0);
        ((C_00bc98f0_s00d85480*)(*(int*)((char*)t1007 + 2892) + 8))->FUN_00bc98f0(4194304, 0);
        ((C_00c17350_s00d85480*)t1007)->FUN_00c17350(1327904011, 0);
        return true;
    }
    return false;
}

// @ 0x00d854f0
bool __cdecl AddAlphaFade(tHeldStim* pStim, float fDelta)
{
    cSPCreatureBase_s00d8_4c50* pComp = (cSPCreatureBase_s00d8_4c50*)GetComponent(pStim->mpObj40);
    if (pComp != 0)
    {
        pStim->mf00 = pStim->mf00 - fDelta;
        if (pStim->mf00 < 0.0f && pComp->mpBehaviorTreeB4c->mn1d8 != 0x341bd4be)
            return false;
        return true;
    }
    return false;
}

// The first 0x20 bytes of an order slot; cAgentOrderManager::Activate copies them from its caller.
struct tAgentOrderData {
    float mfData[8];
};
// Reads a float property (type 0xd); leaves fValue alone when the holder does not have it.
static inline void ReadFloatProperty(cPropertyHolder* pHolder, uint32_t nKey, float& fValue)
{
    void* pProperty;
    if (pHolder != 0 && pHolder->GetValue(nKey, &pProperty) && ((cProperty*)pProperty)->mnType == 0xd)
        fValue = *((cProperty*)pProperty)->GetFloat();
}
// @ 0x00d85540
void __cdecl FUN_00d85540(cSPCreatureBase_s00d8_4c50* pCreature)
{
    float fFirst = kFive;
    float fSecond = kOne;
    float fThird = kOne;
    float fFourth = kFive;

    const int32_t nTool = pCreature->FUN_00c0c140();
    if (nTool != -1)
    {
        cSPCreatureBase_s00d8_4c50* pTool = (cSPCreatureBase_s00d8_4c50*)pCreature->vb4(nTool);
        if (pTool != 0)
        {
            ReadFloatProperty((cPropertyHolder*)pTool->mpPropHolder130, 0xc96f8475, fFirst);
            ReadFloatProperty((cPropertyHolder*)pTool->mpPropHolder130, 0x59d21726, fSecond);
            ReadFloatProperty((cPropertyHolder*)pTool->mpPropHolder130, 0x5c542ce7, fThird);
            ReadFloatProperty((cPropertyHolder*)pTool->mpPropHolder130, 0x34bcf3d4, fFourth);
        }
    }

    tAgentOrderData data;
    data.mfData[0] = fSecond;
    data.mfData[1] = fThird;
    data.mfData[2] = fFourth;
    data.mfData[3] = 0.0f;

    ((cAgentOrderManager_s00d8_4c50*)pCreature->mpAgentOrderB48)->Activate(0, 1, pCreature, fFirst, &data, 0);
}

// @ 0x00d856e0
bool __cdecl FUN_00d856e0(cSPCreatureBase_s00d8_4c50* pCreature)
{
    cSPCreatureBase_s00d8_4c50* pAvatar = (cSPCreatureBase_s00d8_4c50*)((cGameNounManager_s00d8_4c50*)::SP::NounManager())->GetAvatar();

    Vector3* pA = pCreature->mLoco.v2c();
    Vector3* pB = pAvatar->mLoco.v2c();

    float fDx = pB->x - pA->x;
    float fDy = pB->y - pA->y;
    float fDz = pB->z - pA->z;

    float fLen = sqrtf(fDx * fDx + fDy * fDy + fDz * fDz);
    Vector3 vDir;
    vDir.x = fDx; vDir.y = fDy; vDir.z = fDz;
    if (fLen > gkFoodSearchMinRadius)
    {
        float fInv = kOne / fLen;
        vDir.x = fDx * fInv;
        vDir.y = fDy * fInv;
        vDir.z = fDz * fInv;
    }

    if (fLen > SP::kFlThirty && !pCreature->mLoco.v48())
    {
        pCreature->v8c();
        pCreature->vc8(0);
        return true;
    }

    Vector3* pPos = pCreature->mLoco.v2c();
    Vector3 vOut;
    vOut.x = pPos->x - vDir.x * kF_13eecd8;
    vOut.y = pPos->y - vDir.y * kF_13eecd8;
    vOut.z = pPos->z - vDir.z * kF_13eecd8;

    pCreature->MoveToPointAtSpeed(2, &vOut, kOne, g_f1470f1c);
    return true;
}

// Vector maths of FUN_00d858a0: a sum takes its first operand by value, component by component.
struct Vec3_s00d858a0 {
    float x, y, z;
    Vec3_s00d858a0() {}
    Vec3_s00d858a0(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00d858a0(const Vec3_s00d858a0& o) : x(o.x), y(o.y), z(o.z) {}
};
__forceinline Vec3_s00d858a0 operator*(const Vec3_s00d858a0& v, float s) { return Vec3_s00d858a0(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3_s00d858a0 operator+(Vec3_s00d858a0 a, const Vec3_s00d858a0& b) { return Vec3_s00d858a0(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline void SubTo(Vec3_s00d858a0& d, const Vector3* a, const Vector3* b)
{
    d.x = a->x - b->x; d.y = a->y - b->y; d.z = a->z - b->z;
}
__forceinline void ToSurface(Vector3* out, const Vec3_s00d858a0& pos) { ((cPlanetModel_s00d8_4c50*)::SP::PlanetModel())->FUN_00b81630(out, (Vector3*)&pos); }

// @ 0x00d858a0
bool __cdecl FUN_00d858a0(cSPCreatureBase_s00d8_4c50* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, float* pOut)
{
    void*& pNounSlot = FUN_00c04590(pCreature)->mpSubObj160;
    void* pNoun = pNounSlot;
    ((::cSPCreatureBase*)pCreature)->FUN_00c14750(!pCreature->mLoco.vf8());

    cSpatialObject_s00d8_4c50* pNounLoco = (cSpatialObject_s00d8_4c50*)((char*)pNoun + 0x34);
    Vector3* pFrom = pNounLoco->v2c();
    Vector3* pTo = pCreature->mLoco.v2c();
    Vec3_s00d858a0 d;
    SubTo(d, pTo, pFrom);
    float fLengthSq = d.y * d.y;
    fLengthSq += d.x * d.x;
    fLengthSq += d.z * d.z;
    float fInv = 1.0f / sqrtf(fLengthSq + kVectorEpsilon);
    Vec3_s00d858a0 vAway(d.x * fInv, d.y * fInv, d.z * fInv);

    // Away from the noun, or where the creature faces when it stands on the noun.
    Vec3_s00d858a0 vDir = vAway;
    if (vAway.x == g_kZeroV && vAway.y == g_kZeroV2 && vAway.z == g_kZeroV3)
    {
        Vec3_s00d858a0 vFacing;
        vDir = *(Vec3_s00d858a0*)pCreature->mLoco.v5c((Vector3*)&vFacing);
    }

    float fReach = pCreature->mLoco.v74() + pNounLoco->v74();
    Vector3 vSurface;
    ToSurface(&vSurface, *(Vec3_s00d858a0*)pNounLoco->v2c() + vDir * fReach);
    pCreature->MoveToPointAtSpeed(2, &vSurface, 1.0f, g_f1470f1c);

    cSPCreatureBase_s00d8_4c50* pAvatar = (cSPCreatureBase_s00d8_4c50*)((cGameNounManager_s00d8_4c50*)::SP::NounManager())->GetAvatar();
    pCreature->v84(pAvatar ? &pAvatar->mCombatant : 0, 1, 0);

    *pOut = kFive;
    return true;
}

extern "C" unsigned char g_01654c10[];
bool ParseHelper(SP::cPropertyList* list, uint32_t id, bool def);  // 0x0064f350
extern "C" int __cdecl FUN_00b5b800(...);
struct C_00c0b9d0_s00d85ad0 { void FUN_00c0b9d0(float); };
// @ 0x00d85ad0
namespace SP {
void __cdecl EatFood(Citizen* c, float amount, unsigned id, bool flag)
{
    int t1019, t1022, t1024, t30, t1040, t1029, t1030;
    unsigned char t1034;
    int t1035, t1036;
    float t1039;
    if ((int)c != 0) {
        ((Simulator::cCreatureBase*)((C_00c0b9d0_s00d85ad0*)c))->ClampHunger((float)((((float)((SP::cSPCreatureBase*)c)->GetHunger()) + (float)amount)));
        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)c + 2904) >> 9) & (unsigned char)1) != (unsigned char)0) {
            if ((int)FUN_00b5b800() != (int)g_01654c10) {
                ((SP::cCreatureModeStrategy_s00d3_c970*)(((int)CreatureModeStrategy())))->SignalCreatureEvent((unsigned int)(-748824381));
            }
            if (flag != 0) {
                t1040 = 0;
                t1022 = *(int*)((char*)c + 2848);
                t1024 = *(int*)((char*)t1022 + 1852);
                t30 = *(int*)((char*)t1022 + 1856);
                if (t1024 != t30) {
                    do {
                        t1029 = *(int*)t1024;
                        if (*(int*)((char*)t1029 + 8) == 27) {
                            t1030 = *(int*)((char*)t1029 + 304);
                            t1034 = (unsigned char)((unsigned char)(int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&ParseHelper)((unsigned int)t1030, (unsigned int)594566092, (unsigned int)0));
                            t1035 = *(int*)((char*)t1029 + 304);
                            t1036 = (int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&ParseHelper)((unsigned int)t1035, 1033561523, 0);
                            do {
                                if ((int)id != 859538838) {
                                    if ((int)id == (-751073901) && (unsigned char)t1036 == (unsigned char)0) {
                                        continue;
                                    }
                                } else if (t1034 == (unsigned char)0) {
                                    break;
                                }
                                if (t1040 != 0 && (t1039 = (float)(*(float*)((char*)t1029 + 268)), !(t1039 > (float)*(float*)((char*)t1040 + 268)))) {
                                    break;
                                }
                                t1040 = t1029;
                            } while (0);
                        }
                        t1024 = t1024 + 4;
                    } while (t1024 != t30);
                    if (t1040 != 0) {
                        ::cCreatureModeStrategy::NotifyEvent((float)(*(float*)((char*)t1040 + 268)));
                    }
                }
            }
        }
    }
    return;
}
}  // namespace SP

// @ 0x00d85c00
namespace SP {
bool __cdecl DEATH_Activate(Citizen* c, void*, void*, void*, void*, StateDeath* st)
{
    st->mb16 = c->mbB5e;
    st->mb17 = 0;
    c->vf8c();
    c->mfB7c = 1.0f;
    c->mpB54->mf80 = 1.0f;
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (SP::GetCurrentGameMode() == SP::kTribeMode) {
        void* tribe = ((cGameNounManager_s00d8_5ad0*)::SP::NounManager())->GetPlayerTribe();
        if (tribe == 0)
            st->mf0 = kFifteen;
        else if (FUN_00c8e870((::Tribe*)tribe) && c->vf4c() == -1)
            st->mf0 = SP::GetPropertyFloat((SP::cPropertyList*)gPropertyList, 0x7c399e92, kSixty);
        else
            st->mf0 = SP::GetPropertyFloat((SP::cPropertyList*)gPropertyList, 0xdef7dd75, kPropDefault);
    } else if (mode == SP::kCreatureMode) {
        st->mf0 = kSixty;
    } else if (mode == 0x1654c10) {
        char* data = (char*)c->GetGameData();
        if (data != 0 && data[2] != 0) {
            st->mf0 = kFloatMax;
            st->mb17 = 1;
        } else {
            st->mf0 = kFifteen;
        }
    } else {
        st->mf0 = kFifteen;
    }
    st->mf4 = 3.0f;
    st->mf8 = 3.0f;
    st->mfc = 1.0f;
    st->mb14 = 0;
    st->mb15 = 0;
    int kind = 2;
    cAnimNode* node = (cAnimNode*)((::Stimuli*)&c->mpBehavior->mHead)->Find(0x400, 0);
    if (node != 0)
        kind = node->mKind;
    switch (kind) {
    case 5:
        st->mEffect10 = 0x54ac179;
        break;
    case 0x11:
        st->mEffect10 = 0x60db981;
        break;
    case 0x12:
        st->mEffect10 = 0x779e183;
        break;
    default:
        st->mEffect10 = 0xf14faa46;
        break;
    }
    if (st->mb16 == 0 && st->mb17 == 0) {
        if ((unsigned char)(c->mFlagsB58 >> 9) & 1)
            c->GetFood();
        if (c->mLoco.FUN_00c887c0() > kFifty)
            st->mEffect10 = 0x92aa59ce;
        if (c->Flag388()) {
            char* data = (char*)c->GetPlayer();
            int n = *(int*)(data + 0xf4) - 1;
            float f = SseMaxZero((float)n);
            *(int*)(data + 0xf4) = (int)f;
        }
    } else {
        st->mEffect10 = c->Flag388() ? 0x5807345 : 0x5807346;
    }
    return true;
}
}  // namespace SP

// @ 0x00d85e40
namespace SP {
bool __cdecl FUN_00d85e40(Citizen* c)
{
    cObj* fx = (cObj*)c->SpecQuery(0xf6ceaad6);
    if (fx != 0) {
        EffectSpecSmall spec;
        spec.m00 = 0;
        spec.m02 = 0;
        spec.mf04 = kSpec04;
        spec.mf08 = kSpec08;
        spec.mf0c = kSpec0c;
        spec.mf10 = kOne;
        ((cMatrix3*)&spec.mMat)->Assign(&gSpecMatrix);
        fx->vf20(&spec);
        spec.mf10 = c->mLoco.GetRadius() * kRadiusScale;
        spec.m02++;
        fx->vf18(&spec);
        fx->vf08(0);
    }
    c->InterruptAnimation(0x65d31ac, -1, 0);
    c->mFlagsB58 |= 4;
    return true;
}
}  // namespace SP

static __forceinline const float* VariantGetFloat_00d85f20(const EA::Variant* info)
{
    unsigned short t = info->mTypeId;
    if (t == 0xd || t == 0x10) {
        if ((info->mFlags & 0x30) != 0)
            return (const float*)info->mPointer.mpData;
        return (const float*)((t != 0 ? -1 : 0) & (int)info);
    }
    return &gDefaultFloatValue;
}
static inline float GetPropFloat_00d85f20(cB4Obj* list, uint32_t id, float defVal)
{
    EA::Variant* info;
    if (list != 0 && list->Query(id, (void**)&info))
        return *VariantGetFloat_00d85f20(info);
    return defVal;
}

// @ 0x00d85f20
namespace SP {
bool __cdecl EVOLVE_Activate(Citizen* c, void*, void*, void*, void*, StateEvolve* st)
{
    if (st != 0)
        st->m20 = 0;
    bool instant = (c->mB58.mbB5a & 1) != 0;
    st->m8 = 0x37048f6;
    st->mf0c = GetPropFloat_00d85f20(((::cCreatureModeStrategy*)::SP::CreatureModeStrategy())->mProperties.get(), 0xc4f054b6, 60.0f);
    st->mf10 = 0.0f;
    st->mPos = *(const ::cSPVector3*)c->mLoco.GetPosition();
    st->m4 = 0;
    if (instant) {
        st->m0 = 2;
        c->mb131 = 1;
        c->mb12f = 0;
        Citizen* avatar = (Citizen*)::SP::NounManager()->GetAvatar();
        if (avatar != 0 && avatar->GetTargetAsCreature() == c)
            avatar->vf84(0, 0, 0);
    } else {
        st->m0 = 0;
        float near = 5.0f;
        float range = 10.0f;
        cPlayerData* player = (cPlayerData*)c->GetPlayer();
        if (player->GetNest() != 0) {
            near = player->GetNest()->mBundle.GetRadius();
            range = c->mLoco.GetRadius() * 2.0f + player->GetNest()->mBundle.GetRadius();
        }
        st->mPos = ::SP::PlanetModel()->MakeRandomWorldPosition(
                      *(const ::cSPVector3*)((::SP::cNearNoun*)player)->GetPosition(), near, range);
        c->MoveToPointAtSpeed(2, (const Vec3Pod*)&st->mPos, 1.0f, 2.0f);
    }
    c->FUN_00c14750(0);
    c->mFlagsB58Plain |= 4;
    return true;
}
}  // namespace SP

// @ 0x00d86130
void __cdecl FUN_00d86130(Citizen* c, void*, void*, void*, void*, StateSit* st)
{
    Vec3Pod* food = (Vec3Pod*)c->GetFoodPos();
    if (*(int*)&c->mVec1004.x == *(int*)&food->x &&
        *(int*)&c->mVec1004.y == *(int*)&food->y &&
        *(int*)&c->mVec1004.z == *(int*)&food->z) {
        *(int*)&c->mVec1004.x = 0;
        if (st->mf10 != kZero) {
            c->mLoco.vf40(st->mf10);
            c->FUN_00c0bbe0();
        }
    } else {
        c->AsSpatialObject()->vf40(c->vf80(0));
        c->FUN_00c0bbe0();
    }
    ::SP::GonzagoPhysics()->EnableCreatureCollisions((::SP::cSpatialObject*)&c->mLoco);
    c->mb131 = 0;
    c->mb12f = 1;
    c->FUN_00c14750(0);
    c->mFlagsB58 &= 0xfffefffb;
    if (cNoun* noun = st->mp20.get()) {
        // cNoun::IsFinished is the virtual at +0x2c. Keep the table load separate from the call.
        typedef bool (__thiscall *IsFinishedFn)(cNoun*);
        IsFinishedFn* table = *reinterpret_cast<IsFinishedFn**>(noun);
        if (!table[0x2c / sizeof(void*)](noun))
            ::SP::NounManager()->RemoveNoun((::SP::cGameData*)st->mp20.get());
    }
    st->~StateSit();
}

// @ 0x00d86240
bool __cdecl FUN_00d86240(Citizen* c, void*, void*, void*, void*, StateSitHead* st)
{
    cAnimNode* node = (cAnimNode*)c->mpBehavior->mHead.Find(0x1000, 0);
    if (node != 0) {
        st->mb10 = (cObj*)QueryStimulus((::cStimulusContext*)node, 0x3a25119) != 0;
        st->m0c = 0;
        st->mb08 = node->mKind == 1;
        st->mb11 = node->mKind == 2;
        st->mb12 = 0;
        if (st->mb08) {
            st->m0 = node->mAnim14;
            st->m4 = node->mAnim18;
            c->InterruptAnimation(st->m0, -1, 0);
            c->PlayAnimation(st->m4, 1, -1);
        } else if (st->mb11) {
            st->m0c = c->InterruptAnimation(0x63bfcaa, -1, 0);
        } else if (st->mb10) {
            st->m0c = c->InterruptAnimation(0x61c2bfe, -1, 0);
        } else if (c->mb137 == 0 && (c->mFlags110 & 0x1000) == 0) {
            st->mb12 = 1;
        } else {
            st->m0c = c->InterruptAnimation(0x2481e14, -1, 0);
        }
        c->SetStealthed(0, 0);
        LocoEffectSpec spec;
        InitLocoEffectSpec(&spec);
        c->mLoco.PlayEffectSpec(&spec);
        FreeOwnedBuffer(spec.mpData);
        return true;
    }
    return false;
}

// @ 0x00d86410
bool __cdecl FUN_00d86410(Citizen* c, void*, void*, void*, void*, StateItemOnHead* st)
{
    if (st != 0) {
        st->mp0c = 0;
        st->mp10 = 0;
    }
    st->m0 = 0;
    st->m4 = -1;
    st->m8 = -1;
    st->mb14 = 0;
    cAnimNode* node = (cAnimNode*)c->mpBehavior->mHead.Find(0, 0x40000);
    if (node == 0 || node->mKind != 4)
        return false;
    if (!c->FUN_00c0f4f0()) {
        c->mpBehavior->mHead.ClearAll(0, 0x40000);
        return false;
    }
    ((::P_00c70110*)&st->mp0c)->assign((::O_00c70110*)QueryStimulus((::cStimulusContext*)node, 0x1186577));
    ((AutoRef*)&st->mp10)->operator=((cObj*)QueryStimulus((::cStimulusContext*)node, 0x2c9cc8e));
    if (st->mp0c != 0 && c->FUN_00c0f8f0(st->mp0c) != -1)
        return false;
    if (c->FUN_00c0f5f0()) {
        c->FUN_00c15bd0(0, 0, 0);
        if (c->FUN_00c0f5f0())
            return false;
    }
    if (c->mpSettings->mf590 == 0.0f)
        st->mb14 = 1;
    if (st->mp0c != 0) {
        if (!c->FUN_00c13c60(st->mp0c, 0, 0))
            return false;
        cInteractableObject_s00d8_5ad0* obj = (cInteractableObject_s00d8_5ad0*)FUN_00d7cf70(*(::VObj* const*)&st->mp0c);
        if (obj != 0 && obj->mState16c != 2)
            return false;
        cInteractableObject_s00d8_5ad0* p = (cInteractableObject_s00d8_5ad0*)FUN_00d7cf90(*(::VObj* const*)&st->mp0c);
        if (p != 0) {
            if (p->mp108 != 0 && p->mp108 != (cObj*)c && ((unsigned char)(c->mFlagsB58 >> 9) & 1) == 0)
                return false;
            ((AutoRef*)&p->mp108)->operator=((cObj*)c);
        }
    } else {
        if (st->mp10 != 0 && ((cInteractableObject_s00d8_5ad0*)st->mp10)->mState16c != 0)
            return false;
    }
    if (!c->mLoco.vfF8())
        c->FUN_00c14750(1);
    c->vf84(0, 0, 0);
    return true;
}

struct il2c_vc0_s00d865c0 {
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
struct il2c_vc1_s00d865c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d865c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc3_s00d865c0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00d865c0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc5_s00d865c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct C_00bc98f0_s00d865c0 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c14750_s00d865c0 { int FUN_00c14750(unsigned int); };
// @ 0x00d865c0
void __cdecl FUN_00d865c0(Citizen* c, void*, void*, void*, void*, StateItemOnHead* st)
{
    ((C_00bc98f0_s00d865c0*)(*(int*)((char*)c + 2892) + 8))->FUN_00bc98f0(0, 262144);
    if (*(int*)((char*)st + 12) != 0) {
        int t1009 = *(int*)(char*)st;
        if (t1009 == 2 || t1009 == 0) {
            int t1010 = *(volatile int*)((char*)st + 12);
            if (t1010 != 0) {
                int t1013 = (int)((il2c_vc0_s00d865c0*)t1010)->s46(60310029);
                if (t1013 != 0) {
                    if (*(int*)((char*)t1013 + 264) == (int)c) {
                        int t1016 = *(volatile int*)((char*)t1013 + 264);
                        if (t1016 != 0) {
                            *(int*)((char*)t1013 + 264) = 0;
                            ((il2c_vc1_s00d865c0*)t1016)->s1();
                        }
                    }
                }
            }
        }
    }
    int t1022 = *(int*)((char*)st + 12);
    if (t1022 != 0) {
        *(int*)((char*)st + 12) = 0;
        ((il2c_vc2_s00d865c0*)t1022)->s48();
    }
    int t1028 = *(int*)((char*)st + 16);
    if (t1028 != 0) {
        *(int*)((char*)st + 16) = 0;
        ((il2c_vc3_s00d865c0*)t1028)->s1();
    }
    ((C_00c14750_s00d865c0*)c)->FUN_00c14750(0);
    int t1038 = *(int*)((char*)st + 16);
    if (t1038 != 0) {
        ((il2c_vc4_s00d865c0*)t1038)->s1();
    }
    int t1043 = *(int*)((char*)st + 12);
    if (t1043 != 0) {
        ((il2c_vc5_s00d865c0*)t1043)->s48();
        return;
    }
}

__forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// @ 0x00d86690
bool __cdecl FUN_00d86690(Citizen* c, void*, void*, void*, void*, StateReceive* st)
{
    if (st != 0)
        st->mp0 = 0;
    cAnimNode* node = (cAnimNode*)c->mpBehavior->mHead.Find(0, 0x40000);
    cObj* p = (cObj*)QueryStimulus((::cStimulusContext*)node, 0x1186577);
    cObj* old = st->mp0;
    if (p != old) {
        if (p != 0)
            p->AddRefBundle();
        st->mp0 = p;
        if (old != 0)
            old->ReleaseBundle();
    }
    st->m4 = node->m10;
    const cSPVector3 pos(*(const cSPVector3*)st->mp0->GetPosition());
    float r = st->mp0->GetRadius();
    // Both arms are the same call: cl drops the test, but the block it starts makes r + 5.0f an SSE add as in retail.
    const cSPVector3* cp = (const cSPVector3*)(c->mpBehavior ? c->mLoco.GetPosition() : c->mLoco.GetPosition());
    const cSPVector3 delta(pos.x - cp->x, pos.y - cp->y, pos.z - cp->z);
    const cSPVector3 dir = Scaled(delta, 1.0f / sqrtf(delta.x * delta.x + delta.z * delta.z + delta.y * delta.y));
    c->MoveToPointAndFacingAtSpeed(2, (const Vec3Pod*)&pos, (const Vec3Pod*)&dir, r, r + 5.0f);
    return true;
}

// @ 0x00d86810
namespace SP {
void __cdecl REACT_TO_AVATAR_Deactivate(Citizen* c, void*, void*, void*, void*, StateReact* st)
{
    c->mpBehavior->mHead.ClearAll(0, 0x40000);
    if (st != 0 && st->mp0 != 0)
        st->mp0->ReleaseBundle();
}
}  // namespace SP

// @ 0x00d86850
bool __cdecl FUN_00d86850(Citizen* c, void*, void*, void*, void*, StateReceive* st)
{
    if (st != 0)
        st->mp8 = 0;
    st->mp0 = 0;
    st->m4 = -1;
    st->m0c = 0;
    cAnimNode* node = (cAnimNode*)c->mpBehavior->mHead.Find(0, 0x40000);
    if (node == 0 || node->mKind != 5)
        return false;
    ((::P_00c70110*)&st->mp8)->assign((::O_00c70110*)QueryStimulus((::cStimulusContext*)node, 0x1186577));
    if (st->mp8 == 0)
        return false;
    c->FUN_00c19940(0);
    if (st->mp8 == 0)
        return false;
    cInteractableObject_s00d8_5ad0* obj = (cInteractableObject_s00d8_5ad0*)st->mp8->Query(0x398420d);
    if (obj == 0)
        return false;
    if (obj->mp108 != 0 && obj->mp108 != (cObj*)c && ((unsigned char)(c->mFlagsB58 >> 9) & 1) == 0)
        return false;
    cLoco* __restrict loco = &c->mLoco;
    FUN_00b57bf0(loco, (char*)obj + 0x34, kFloatMax);
    ((AutoRef*)&obj->mp108)->operator=((cObj*)c);
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00d86940 {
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
struct il2c_vc1_s00d86940 {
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
struct il2c_vc2_s00d86940 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00d86940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48();
};
struct il2c_vc4_s00d86940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct C_00bc98f0_s00d86940 { void FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00c14750_s00d86940 { int FUN_00c14750(unsigned int); };
template<class HsT> __forceinline HsT& hs_bind(HsT& x) { HsT& r = x; return r; }
// @ 0x00d86940
void __cdecl FUN_00d86940(Citizen* c, void*, void*, void*, void*, StateDig* st)
{
    ((C_00bc98f0_s00d86940*)(*(int*)((char*)c + 2892) + 8))->FUN_00bc98f0(0, 262144);
    if (*(int*)(char*)st == 2) {
        UnregisterCell((void *)((unsigned int)*(int*)((char*)st + 8)), 0);
        *(unsigned char*)((char*)*(int*)((char*)st + 8) + 112) = 0;
        int t1014 = *(int*)((char*)st + 8);
        if (t1014 != 0) {
            int t1017 = (int)((il2c_vc0_s00d86940*)t1014)->s46(60969241);
            if (t1017 != 0) {
                ((SP::cInteractiveOrnament*)t1017)->SetLifetime((float)((float)(0.5f)), true);
            }
        }
    } else {
        int t1025 = (int)c + 192;
        int t1024 = *(int*)((char*)st + 8);
        _ReadWriteBarrier();
        ((void(__cdecl*)(...))&FUN_00b54300)((unsigned int)(hs_bind(t1025)), t1024);
    }
    int t1030 = (int)((C_00c14750_s00d86940*)c)->FUN_00c14750(0);
    int t1033 = *(int*)((char*)st + 8);
    if (t1033 != 0) {
        t1030 = (int)((il2c_vc1_s00d86940*)t1033)->s46(60310029);
        if (t1030 != 0) {
            if (*(int*)((char*)t1030 + 264) == (int)c) {
                int t1038 = *(volatile int*)((char*)t1030 + 264);
                if (t1038 != 0) {
                    *(int*)((char*)t1030 + 264) = 0;
                    t1030 = (int)((il2c_vc2_s00d86940*)t1038)->s1();
                }
            }
        }
    }
    int t1043 = *(int*)((char*)st + 8);
    if (t1043 != 0) {
        *(int*)((char*)st + 8) = 0;
        t1030 = (int)((il2c_vc3_s00d86940*)t1043)->s48();
    }
    int t1048 = *(int*)((char*)st + 8);
    if (t1048 != 0) {
        ((il2c_vc4_s00d86940*)t1048)->s48();
        return;
    }
}

// What this node's tick reads of the object being dug up, its ornament and the event it reports.
struct DigTarget_s00d8_6a30 : s00d83a60::SpatialView {
    char pad04[0x71 - 0x04];
    bool mb71;                              // +0x71, set once the digger has arrived
};
typedef EA::AutoRefCount<DigTarget_s00d8_6a30> DigTargetRef;
struct DigOwner_s00d8_6a30 {
    virtual void AddRef();
    virtual void Release();
};
struct DigOrnament_s00d8_6a30 {
    char pad00[0xa3];
    bool mbA3;                              // +0xa3, cleared once it is dug up
    char padA4[0x108 - 0xa4];
    EA::AutoRefCount<DigOwner_s00d8_6a30> mpOwner;   // +0x108
};
inline DigOrnament_s00d8_6a30* DigCastOrnament(DigTarget_s00d8_6a30* p) { return p ? (DigOrnament_s00d8_6a30*)p->Cast(0x3a25119) : 0; }

struct DigVector {
    float x, y, z;
    DigVector() {}
    DigVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
inline DigVector operator+(const DigVector& a, const DigVector& b) { return DigVector(a.x + b.x, a.y + b.y, a.z + b.z); }
inline DigVector operator-(const DigVector& a, const DigVector& b) { return DigVector(a.x - b.x, a.y - b.y, a.z - b.z); }
inline DigVector operator*(const DigVector& a, float f) { return DigVector(a.x * f, a.y * f, a.z * f); }
inline DigVector DigCenter(const s00d83a60::BoundingBox* b) { return (*(const DigVector*)&b->lower + *(const DigVector*)&b->upper) * 0.5f; }

struct DigObjectEvent {
    cCreature* mpCreature;                  // +0x00
    void* mpObject;                         // +0x04
    int32_t mn08;                           // +0x08
    int32_t mUnset0c[3];                    // +0x0c, not written by this node
};

// @ 0x00d86a30
bool FUN_00d86a30(cCreature* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, cNodeState* state)
{
    cCreature* creature = pCreature;
    DigTargetRef& target = *(DigTargetRef*)&state->m8;
    if (state->m8.p != 0)
    {
        DigOrnament_s00d8_6a30* ornament = DigCastOrnament(target);
        if (ornament != 0 && (ornament->mpOwner == 0 || ornament->mpOwner == (DigOwner_s00d8_6a30*)creature ||
                              (bool)((creature->mB58 >> 9) & 1)))
        {
            ornament->mpOwner = (DigOwner_s00d8_6a30*)creature;

            DigVector position(g169f03c, g169f040, g169f044);
            DigVector center(g169f03c, g169f040, g169f044);
            DigTarget_s00d8_6a30* object = target;
            if (object == 0)
                return false;

            float radius = object->GetRadius();
            {
                s00d83a60::BoundingBox bounds;
                center = DigCenter(object->GetBoundingBox(&bounds));
            }
            position = *(const DigVector*)object->GetPosition();

            switch (state->m0)
            {
                DigObjectEvent event;
            case 0:
            {
                s00d83a60::SpatialView* loco = (s00d83a60::SpatialView*)&creature->mC0;
                float reach = loco->GetRadius() + radius + 0.1f;
                DigVector toObject = position - *(const DigVector*)loco->GetPosition();
                DigVector facing;
                {
                    DigVector offset(toObject.x, toObject.y, toObject.z);
                    ((cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&position,
                        (Vec3f*)::Vector3_Normalize((::cSPVector3*)&facing, (const ::cSPVector3*)&offset), reach, reach + 1.0f);
                }
                if (((::CLocoObject*)loco)->IsNearGoal())
                {
                    if (target != 0)
                        target->mb71 = true;
                    state->m4.u = 0x3df6dff;
                    state->mC.u = ((::CreatureBase*)creature)->InterruptAnimationWithTarget(0x3df6dff, &center, -1);
                    FUN_00d85540((cSPCreatureBase_s00d8_4c50*)creature);
                    state->m0 = 1;
                }
                break;
            }
            case 1:
            {
                unsigned int slot;
                if (((::CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd((int)g1590c40, &slot, state->m4.u, 0, 1) ||
                    ((bool (__thiscall*)(void*, int))&::FUN_00c12400)(creature, state->mC.u))
                {
                    ((::SP::cInteractiveOrnament*)ornament)->SetNextDestructedState();
                    ornament->mbA3 = false;
                    state->m0 = 2;
                    event.mpObject = ::FUN_00ad2670(*(::VObj* const*)&target);
                    event.mpCreature = creature;
                    event.mn08 = 0;
                    ((::cCreatureModeStrategy_s00d3_9360*)::SP::CreatureModeStrategy())->OnCreatureEvent(0xd3353638, (::cKillInfo*)&event);
                }
                break;
            }
            case 2:
                return false;
            }
            return true;
        }
        return false;
    }
    return false;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00d86d30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
struct il2c_vc1_s00d86d30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
};
struct il2c_vc2_s00d86d30 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
};
// @ 0x00d86d30
u8 FUN_00d86d30(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    if ((int)state != 0) {
        *(int*)((char*)state + 8) = 0;
    }
    *(int*)(char*)state = 0;
    _ReadWriteBarrier();
    int t1006 = *(int*)((char*)state + 8);
    if (t1006 != 0) {
        *(int*)((char*)state + 8) = 0;
        ((il2c_vc0_s00d86d30*)t1006)->s48();
    }
    *(unsigned char*)((char*)state + 4) = 0;
    *(unsigned char*)((char*)state + 12) = 0;
    *(int*)((char*)state + 16) = (int)((-1));
    int t1014 = (int)((Simulator_cCreatureBase*)creature)->FindFirstValid();
    if (t1014 != (-1)) {
        int t1018 = t1014 + (t1014 * 8);
        int t1020 = ((int)(*(int*)((char*)creature + 3648))) + (t1018 * 4);
        *(int*)((char*)state + 16) = *(int*)((char*)(((int)(*(int*)((char*)creature + 3648)))) + t1018*4);
        int t1021 = *(int*)((char*)t1020 + 32);
        if (t1021 != 0) {
            int t1022 = *(int*)((char*)state + 8);
            if (t1021 != t1022) {
                ((il2c_vc1_s00d86d30*)t1021)->s47();
                *(int*)((char*)state + 8) = t1021;
                if (t1022 != 0) {
                    ((il2c_vc2_s00d86d30*)t1022)->s48();
                }
            }
            if (!(*(float*)((char*)(((int)(*(int*)((char*)creature + 2848)))) + 1424) != (float)(0.0f))) {
                *(unsigned char*)((char*)state + 12) = 1;
            }
            return (u8)(true);
        }
    }
    return (u8)(false);
}

// @ 0x00d86df0
void FUN_00d86df0(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{    void** slot = &state->m8.p;
    if (void* p = *slot) {
        *slot = 0;
        ((void (__thiscall*)(void*))VT(p)[0xc0 / 4])(p);
    }
    creature->mB4C->mStimuli.ClearAll(0, 0x40000);
    MOPS(creature)->FUN_00c14750(0);
    if (state && state->m8.p) {
        void* q = state->m8.p;
        return ((void (__thiscall*)(void*))VT(q)[0xc0 / 4])(q);
    }}

// @ 0x00d86e50
u8 FUN_00d86e50(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    if (state) {
        state->m4.u = 0;
        state->mC.u = 0;
    }
    cSPCreatureBase_s00d8_4c50* cr = (cSPCreatureBase_s00d8_4c50*)creature;
    cAnimObj* anim = (cAnimObj*)((::Stimuli*)&creature->mB4C->mStimuli)->Find(0x20, 0);
    if (anim) {
        state->m10.b = 0;
        state->m0 = anim->m0C;
        void* pActor = anim->m2C;
        if (pActor) {
            void* obj = ((void* (__thiscall*)(void*, u32))VT(pActor)[0xc / 4])(pActor, 0x2c9cc8e);
            if (obj) {
                void* prev = state->mC.p;
                if (obj != prev) {
                    ((void (__thiscall*)(void*))VT(obj)[0 / 4])(obj);
                    state->mC.p = obj;
                    if (prev)
                        ((void (__thiscall*)(void*))VT(prev)[4 / 4])(prev);
                }
                ((void (__thiscall*)(void*, u32, u32, u32))VT(creature)[0x84 / 4])(creature, 0, 0, 0);
                return 1;
            }
        }
        void* pActor2 = anim->m2C;
        if (pActor2) {
            void* obj = ((void* (__thiscall*)(void*, u32))VT(pActor2)[0xc / 4])(pActor2, 0x581147f);
            if (obj) {
                MOPS(&state->m4.p)->FUN_00b5f950(obj);
                state->m8.u = anim->m10;
                cr->v84(0, 0, 0);
                return 1;
            }
        }
        u32 flags = creature->mB58;
        if (((u8)(flags >> 9) & 1) != 0) {
            cAnimObj* v = (cAnimObj*)cr->vb4(state->m0);
            if (v) {
                u32 r = 0;
                if (v->m0C == 1)
                    r = 1;
                else if (v->m0C == 0)
                    r = 2;
                void** slot = VT(creature) + 0x84 / 4;
                ((u32 (__thiscall*)(void*, u32))*slot)(
                    creature, MOPS(creature)->FUN_00c0ee60(1, r));
            }
        }
        return 1;
    }
    return 0;
}

// @ 0x00d86f90
void FUN_00d86f90(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    ((SpatialQueryTarget*)&creature->mC0)->RunQuery(DefaultSpatialQuery());
    creature->mB4C->mStimuli.ClearAll(0x20, 0);
    if (state) {
        void* first = state->mC.p;
        if (first)
            ((void (__thiscall*)(void*))VT(first)[4 / 4])(first);
        void* second = state->m4.p;
        if (second)
            return ((void (__thiscall*)(void*))VT(second)[4 / 4])(second);
    }
}

struct il2c_vc0_s00d870b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d870b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00d870b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37();
    virtual int s38();
};
struct C_00b5f950_s00d870b0 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0_s00d870b0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c04590_s00d870b0 { int FUN_00c04590(); };
extern "C" int __cdecl FUN_00d998d0(...);
// @ 0x00d870b0
u8 FUN_00d870b0(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    int t1014;
    int t1005 = 0;
    if ((int)state != t1005) {
        *(int*)((char*)state + 4) = t1005;
        *(int*)((char*)state + 16) = t1005;
        *(int*)((char*)state + 20) = t1005;
        *(int*)((char*)state + 24) = t1005;
    }
    int t1006 = (int)state + 4;
    *(int*)(char*)state = t1005;
    int t1007 = *(int*)t1006;
    if (t1007 != t1005) {
        *(int*)t1006 = t1005;
        ((il2c_vc0_s00d870b0*)t1007)->s1();
    }
    *(int*)((char*)state + 8) = t1005;
    *(int*)((char*)state + 12) = 88001833;
    *(unsigned char*)((char*)state + 28) = 0;
    int t1016 = (int)((C_00bc96a0_s00d870b0*)(((int)(((int)(*(int*)((char*)creature + 2892))) + 8))))->FUN_00bc96a0(2097152, t1005);
    if (t1016 != t1005) {
        int t1019 = (int)QueryStimulus((cStimulusContext *)t1016, 28912423);
        if (t1019 != 0) {
            if (*(unsigned char*)((char*)t1019 + 169) != 0) {
                if ((unsigned char)((int)((il2c_vc1_s00d870b0*)t1019)->s11()) == (unsigned char)0) {
                    if (((int)((C_00c04590_s00d870b0*)creature)->FUN_00c04590()) != 0) {
                        int t1037 = ((int)((C_00c04590_s00d870b0*)creature)->FUN_00c04590()) + 352;
                        if (*(int*)t1037 != 0) {
                            ((C_00b5f950_s00d870b0*)t1006)->FUN_00b5f950(t1019);
                            int t1046 = ((int)((C_00c04590_s00d870b0*)creature)->FUN_00c04590()) + 352;
                            int t1051 = (int)((il2c_vc2_s00d870b0*)(((int)(*(int*)t1046 + 52))))->s38();
                            *(int*)((char*)state + 16) = *(int*)t1051;
                            *(int*)((char*)state + 20) = *(int*)((char*)t1051 + 4);
                            *(int*)((char*)state + 24) = *(int*)((char*)t1051 + 8);
                            return (u8)(true);
                        }
                    }
                }
            }
        }
    }
    return (u8)(false);
}

// @ 0x00d871a0
void FUN_00d871a0(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    void** slot = &state->m4.p;
    if (void* p = *slot) {
        *slot = 0;
        ((void (__thiscall*)(void*))VT(p)[4 / 4])(p);
    }
    creature->mB4C->mStimuli.ClearAll(0x200000, 0);
    void* ms = ((void*)::SP::MessageServer());
    ((void (__thiscall*)(void*, u32, u32, u32))VT(ms)[0x14 / 4])(ms, 0x445f729, 0, 0);
    if (state && state->m4.p) {
        void* q = state->m4.p;
        return ((void (__thiscall*)(void*))VT(q)[4 / 4])(q);
    }
}

struct il2c_vc0_s00d87200 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d87200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00d87200 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct C_00b5f950_s00d87200 { void FUN_00b5f950(unsigned int); };
struct C_00bc96a0_s00d87200 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d998d0(...);
// @ 0x00d87200
u8 FUN_00d87200(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    if ((int)state != 0) {
        *(int*)((char*)state + 4) = 0;
    }
    int t1004 = (int)state + 4;
    *(int*)(char*)state = 0;
    int t1005 = *(int*)t1004;
    if (t1005 != 0) {
        *(int*)t1004 = 0;
        ((il2c_vc0_s00d87200*)t1005)->s1();
    }
    *(int*)((char*)state + 8) = 0;
    *(int*)((char*)state + 12) = 88001834;
    int t1014 = (int)((C_00bc96a0_s00d87200*)(((int)(((int)(*(int*)((char*)creature + 2892))) + 8))))->FUN_00bc96a0(2097152, 0);
    if (t1014 != 0) {
        int t1017 = (int)QueryStimulus((cStimulusContext *)t1014, 28912423);
        if (t1017 != 0) {
            if (*(unsigned char*)((char*)t1017 + 169) != 0) {
                if ((unsigned char)((int)((il2c_vc1_s00d87200*)t1017)->s11()) == (unsigned char)0) {
                    ((C_00b5f950_s00d87200*)t1004)->FUN_00b5f950(t1017);
                    float t17 = (float)((il2c_vc2_s00d87200*)((((int)(*(int*)t1004)) + 52)))->s29();
                    *(float*)((char*)state + 16) = (float)(float)RandomRange((float)((t17 + t17)), (float)(((float)(4.0f) * t17)));
                    return (u8)(true);
                }
            }
        }
    }
    return (u8)(false);
}

// @ 0x00d872d0
void FUN_00d872d0(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    void** slot = &state->m4.p;
    if (void* p = *slot) {
        *slot = 0;
        ((void (__thiscall*)(void*))VT(p)[4 / 4])(p);
    }
    creature->mB4C->mStimuli.ClearAll(0x200000, 0);
    if (state && state->m4.p) {
        void* q = state->m4.p;
        return ((void (__thiscall*)(void*))VT(q)[4 / 4])(q);
    }
}

// Drops the reference a slot holds and leaves the slot empty.
static inline void ReleaseRef(void*& rRef)
{
    if (rRef) {
        void* p = rRef;
        rRef = 0;
        ((void (__thiscall*)(void*))VT(p)[4 / 4])(p);
    }
}

// @ 0x00d87320
u8 FUN_00d87320(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    if (state) {
        state->m8.p = 0;
        state->m1C.p = 0;
        state->m28.p = 0;
    }
    state->m4.u = 0x10;
    ReleaseRef(state->m8.p);
    state->m10.u = 0xffffffff;
    state->m18.bytes.b18 = 0;
    state->m18.bytes.b19 = 0;
    state->m14.u = 0;
    state->m20 = 0xffffffff;
    state->m2C = 0;
    state->m30 = 0xffffffff;
    cAnimObj* anim = (cAnimObj*)((::Stimuli*)&creature->mB4C->mStimuli)->Find(1, 0);
    if (anim) {
        cAnimObj* o1 = (cAnimObj*)(void*)QueryStimulus((::cStimulusContext*)anim, 0x2c9cc8e);
        void* prev = state->m8.p;
        if (o1 != prev) {
            if (o1)
                ((void (__thiscall*)(void*))VT(o1)[0 / 4])(o1);
            state->m8.p = o1;
            if (prev)
                ((void (__thiscall*)(void*))VT(prev)[4 / 4])(prev);
        }
        if (state->m8.p == 0) {
            cAnimObj* o2 = (cAnimObj*)(void*)QueryStimulus((::cStimulusContext*)anim, 0x581147f);
            void* prev2 = state->m1C.p;
            if (o2 != prev2) {
                if (o2)
                    ((void (__thiscall*)(void*))VT(o2)[0 / 4])(o2);
                state->m1C.p = o2;
                if (prev2)
                    ((void (__thiscall*)(void*))VT(prev2)[4 / 4])(prev2);
            }
            state->m20 = anim->m0C;
        }
    }
    void** slot;
    if (state->m8.p != 0 || state->m1C.p != 0) {
        slot = state->m8.p ? (void**)((u8*)state->m8.p + 0x108)
                           : (void**)((u8*)state->m1C.p + 0x68);
        if (!(((u8)(creature->mB58 >> 9) & 1) || *slot == 0 || *slot == creature))
            return 0;
    } else {
        return 0;
    }
    void* old = *slot;
    if (creature != old) {
        ((void (__thiscall*)(void*))VT(creature)[0 / 4])(creature);
        *slot = creature;
        if (old)
            ((void (__thiscall*)(void*))VT(old)[4 / 4])(old);
    }
    state->m0 = 0;
    creature->mB5C = 0;
    if (MOPS(creature)->FUN_00c0f4f0() == 0)
        return 0;
    if (MOPS(creature)->FUN_00c0f4f0() > 0) {
        if (MOPS(creature)->FUN_00c0f5f0()) {
            MOPS(creature)->FUN_00c15bd0(0, 0, 0);
            if (MOPS(creature)->FUN_00c0f5f0())
                return 0;
        }
    }
    state->m24 = (state->m8.p && ((u8)(creature->mB58 >> 9) & 1)) ? 0 : 1;
    return 1;
}

// The node's object with its +0x34 part as a base class, so a pointer to that part is a derived-to-base
// conversion of the object pointer.
struct cAnimObjHeadPart { u8 pad00[0x34]; };
struct cAnimObjParts : cAnimObjHeadPart, cSub34 {};
inline cAnimObjParts* PartsOf(cAnimObj* pObject) { return reinterpret_cast<cAnimObjParts*>(pObject); }

// @ 0x00d874e0
void FUN_00d874e0(cCreature* creature, u32 a2, u32 a3, u32 a4, u32 a5, cNodeState* state)
{
    cAnimObj* anim = (cAnimObj*)((::Stimuli*)&creature->mB4C->mStimuli)->Find(1, 0);
    cAnimObj* obj = anim ? (cAnimObj*)(void*)QueryStimulus((::cStimulusContext*)anim, 0x2c9cc8e) : 0;
    if (state->m1C.p != 0 || obj == 0 || obj == (cAnimObj*)state->m8.p)
        creature->mB4C->mStimuli.ClearAll(1, 0);

    if (state->m18.bytes.b18) {
        if (state->m8.p) {
            MOPS(creature)->FUN_00c15d50(static_cast<cSub34*>(PartsOf((cAnimObj*)state->m8.p)), 0, 0);
            if (((cAnimObj*)state->m8.p)->m148 & 1)
                ::SP::NounManager()->RemoveNoun((::SP::cGameData*)state->m8.p);
        }
        state->m18.bytes.b18 = 0;
    }

    if (state->m8.p != 0 || state->m1C.p != 0) {
        void** slot = state->m8.p ? (void**)((u8*)state->m8.p + 0x108)
                                  : (void**)((u8*)state->m1C.p + 0x68);
        if (*slot == creature && *slot != 0) {
            void* old = *slot;
            *slot = 0;
            ((void (__thiscall*)(void*))VT(old)[4 / 4])(old);
        }
    }

    if (state->m0 != 5 && state->m8.p && ((cAnimObj*)state->m8.p)->m16C == 3)
        FUN_00d7d2c0((cCreatureBase*)&((cAnimObj*)state->m8.p)->m34, creature);

    void* p = state->m8.p;
    if (p) {
        state->m8.p = 0;
        ((void (__thiscall*)(void*))VT(p)[4 / 4])(p);
    }
    void* q = state->m28.p;
    if (q) {
        state->m28.p = 0;
        ((void (__thiscall*)(void*))VT(q)[4 / 4])(q);
    }
    if (state->m28.p)
        ((void (__thiscall*)(void*))VT(state->m28.p)[4 / 4])(state->m28.p);
    if (state->m1C.p)
        ((void (__thiscall*)(void*))VT(state->m1C.p)[4 / 4])(state->m1C.p);
    if (state->m8.p) {
        void* r = state->m8.p;
        return ((void (__thiscall*)(void*))VT(r)[4 / 4])(r);
    }
}

// @ 0x00d87620
int __cdecl EAT_FRUIT_Tick(Creature_s00d8_7620* pCreature, u32 a2, u32 a3, u32 flags, u32 a5, EatFruitNode* pNode)
{
  (void)a2; (void)a3; (void)a5;

  AutoRef_s00d8_7620* pRef;        // local_118: address of an AutoRefCount member
  RefCnt*  pOld;        // local_110: previous pointer of that member
  u32      anim;        // Play() result / animation handle
  Vec3Pod     vA, vB, vC;  // scratch vector slots on the stack
  float    fDist;       // local_118 reinterpreted as float
  float    fExtra;      // local_110 reinterpreted as float
  float    fSpeed;

  ActorSub* pActor = (ActorSub*)pNode->mpActor;

  if (pNode->mpActor == 0) {
    if (pNode->mpInteract == 0)
      return 0;
    pRef = (AutoRef_s00d8_7620*)((u8*)pNode->mpInteract + 0x68);
  } else {
    if (pActor->mState_16c == 6)
      return 0;
    pRef = (AutoRef_s00d8_7620*)((u8*)pNode->mpActor + 0x108);
  }

  if (((pCreature->mFlags_5b58 >> 9) & 1) != 0 || pRef->mp == 0) {
    pOld = pRef->mp;
    if (pOld != (RefCnt*)pCreature) {
      pCreature->mpVtbl->AddRef();
      pRef->mp = (RefCnt*)pCreature;
      if (pOld != 0)
        pOld->Release();
    }
  }

  anim = ((CreatBase*)pCreature)->PlayAnim(1, 0, 1);
  if (anim == 0)
    anim = 0;
  else
    anim = (u32)QueryStimulus((::cStimulusContext*)anim, 0x2c9cc8e);

  fDist = 0.0f;
  fExtra = 0.0f;

  switch (pNode->mState) {
  case 0: {
    if (anim != 0 && (u32)pNode->mpActor != anim) {
      pNode->mState = 7;
      return 0;
    }
    vA.x = vB.x = vC.x = (*(float*)0x169f03c);
    vA.y = vB.y = vC.y = (*(float*)0x169f040);
    vA.z = vB.z = vC.z = (*(float*)0x169f044);
    fDist = 0.0f;
    if (pNode->mpInteract == 0) {
      if (pNode->mpActor != 0) {
        Vec3Pod* pBox = pActor->mAnim.GetBox6c(&vC);
        vB.x = (pBox[0].x + pBox[1].x) * 0.5f;   // .x of first/second element
        vB.y = (pBox[1].y + pBox[0].y) * 0.5f;
        vB.z = (pBox[1].z + pBox[0].z) * 0.5f;
        Vec3Pod* pSurf = ((PlanetModel_s00d8_7620*)::SP::PlanetModel())->GetSurfacePos(&vA, &vB);
        vC.x = pSurf[0].x; vC.y = pSurf[0].y; vC.z = pSurf[0].z;
        Vec3Pod* pPos = pCreature->mSpatial.GetPosition(&vA);
        vA.x = pPos[0].x - vC.x;
        vA.y = pPos[0].y - vC.y;
        vA.z = pPos[0].z - vC.z;
        Vec3Pod* pN = normalized_safe(&vC, &vA);
        vB.x = pN[0].x; vB.y = pN[0].y; vB.z = pN[0].z;
        fDist = pActor->mAnim.GetDist74();
      }
    } else {
      ((FruitSlots_s00d8_7620*)pNode->mpInteract)->GetFruitPos(&vB, pNode->mIndex);
      Vec3Pod* pDir = ((PlanetModel_s00d8_7620*)::SP::PlanetModel())->DirectionToSurfacePosition(&vA, &vB);
      vC.x = pDir[0].x; vC.y = pDir[0].y; vC.z = pDir[0].z;
      fDist = vC.y - *((u8*)pNode->mpInteract + 0x14);
      fExtra = vC.z - *(float*)((u8*)pNode->mpInteract + 0x18);
      vA.x = vC.x - *(float*)((u8*)pNode->mpInteract + 0x10);
      (void)normalized_safe(&vB, &vA);
      vB.x = vB.x; // placeholder, filled below
      float dy = vC.z - *(float*)((u8*)pNode->mpInteract + 0x18);
      float dx = vC.x - *(float*)((u8*)pNode->mpInteract + 0x10);
      float dz = vC.y - *(float*)((u8*)pNode->mpInteract + 0x14);
      (void)dy; (void)dz;
      vA.x = dx * dx + dy * dy + dz * dz;
      fSpeed = *(float*)((u8*)pNode->mpInteract + 0x6c);
      if (fSpeed * fSpeed <= vA.x)
        fDist = 0.0f;
      else
        fDist = fSpeed - sqrtf(vA.x);
    }
    fExtra = pCreature->mSpatial.GetScale74() + fExtra + fDist;
    if (((PlanetModel_s00d8_7620*)::SP::PlanetModel()) != 0) {
      vB.x = vB.x * fExtra + vC.x;
      vB.y = vB.y * fExtra + vC.y;
      vB.z = vB.z * fExtra + vC.z;
      Vec3Pod* pSurf = ((PlanetModel_s00d8_7620*)::SP::PlanetModel())->GetSurfacePos(&vA, &vB);
      vC.x = pSurf[0].x; vC.y = pSurf[0].y; vC.z = pSurf[0].z;
    }
    if (pNode->mbFlag24) {
      if (pNode->mpInteract != 0)
        pNode->mbFlag24 = 0;
      if (((pCreature->mFlags_5b58 >> 9) & 1) == 0) {
        *(u32*)&vA.x = *(u32*)&vB.x ^ 0x80000000u;
        vA.y = -vB.y;
        vA.z = -vB.z;
        ((CreatBase*)pCreature)->MoveToPointFacing(2, &vA, &vC, 0.2f, 0.5f);
      } else {
        Vec3Pod* pPos = pCreature->mSpatial.GetPosition(&vC);
        Vec3Pod* pSurf = ((PlanetModel_s00d8_7620*)::SP::PlanetModel())->GetSurfacePos(&vA, &vB);
        vB.x = pSurf[0].x - pPos[0].x;
        vB.y = pSurf[0].y - pPos[0].y;
        vB.z = pSurf[0].z - pPos[0].z;
        (void)normalized_safe(&vA, &vB);
        fSpeed = pCreature->mSpatial.GetScale74() + 0.01f;
        ((CreatBase*)pCreature)->MoveToPointFacing(2, &vA, &vA, fSpeed, fSpeed);
      }
    }
    if (!((CreatBase*)&pCreature->mSpatial)->IsNearGoal())
      return 1;
    {
      void* pAvatar = ((void*)::SP::GetSpeciesManagerInstance());
      (void)pAvatar;
      float food = *(float*)((u8*)pCreature->mpProfile_5b20 + 0x590);
      if (food == 0.0f || !((CreatBase*)pCreature)->IsEatingActive())
        pNode->mSub = 2;
      else
        pNode->mSub = 0xb;
    }
    if (pNode->mpInteract == 0) {
      if (pNode->mpActor != 0) {
        pNode->mState = 2;
        s32 h = -1;
        if (((CreatBase*)&pCreature->mSpatial)->Flag48() && (flags & 0x100000))
          h = (s32)::SP::FUN_00d7d370((::SP::cCreatureBase_s00d7_d370*)pCreature, (float*)&vC);
        if (pNode->mSub == 0xb) pNode->mAnimKey = 0x4eea0d5;
        else                    pNode->mAnimKey = 0x4eea0d2;
        s32 r = ((CreatBase*)pCreature)->PlayAnim(pNode->mAnimKey, &vC, h);
        pNode->mAnimHandle = r;
      }
    } else {
      Vec3Pod* pDir = ((PlanetModel_s00d8_7620*)::SP::PlanetModel())->DirectionToSurfacePosition(&vA, &vB);
      vC.x = vB.x - pDir[0].x;
      fDist = vB.y - pDir[0].y;
      fExtra = vB.z - pDir[0].z;
      Vec3Pod* pExt = pActor->mAnim.GetBox6c(&vA);
      float d = (*(float*)((u8*)pExt + 0x14) - *(float*)((u8*)pExt + 8)) * 1.75f;
      bool bNear = pCreature->FUN_00c1ac70(&vB, pNode->mSub, 0xffffffff, 0, 0, g_kApproachRadius);
      (void)bNear;
      if ((fExtra * fExtra + fDist * fDist) + vC.x * vC.x <= d * d) {
        pNode->mState = 1;
        if (pNode->mSub == 0xb) pNode->mAnimKey = 0x4eea0d6;
        else                    pNode->mAnimKey = 0x4eea0d3;
        (void)d; (void)pExt;
      } else {
        pNode->mState = 6;
        if (pNode->mSub == 0xb) pNode->mAnimKey = 0x4eea0d7;
        else                    pNode->mAnimKey = 0x4eea0d4;
        s32 h = -1;
        if (((CreatBase*)&pCreature->mSpatial)->Flag48() && (flags & 0x100000))
          h = (s32)::SP::FUN_00d7d370((::SP::cCreatureBase_s00d7_d370*)pCreature, (float*)&vC);
        pNode->mAnimHandle = ((CreatBase*)pCreature)->PlayAnim(pNode->mAnimKey, &vC, h);
      }
    }
    break;
  }
  case 1:
  case 2: {
    if (pNode->mpActor != 0 && pActor->mState_16c != 0 &&
        pActor->mState_16c != 2 && pActor->mState_16c != 3) {
      pNode->mState = 5;
      ((Stimuli_s00d8_7620*)((u8*)pCreature->mpStimuliMgr + 8))->ClearAll(1, 0);
      return 0;
    }
    s32 h = -1;
    u32 key = (pNode->mSub == 0xb) ? 0xb9ce16b9 : 0x68629eb3;
    u8 done = (u8)((CreatBase*)pCreature)->WaitForAnimEventOrEnd(key, &h, -1, pNode->mAnimHandle, 1);
    pNode->mbFlag18 = done;
    if (done) {
      if (pNode->mbFlag2c && pNode->mTarget.mp != 0 && pNode->mTarget.mp != (RefCnt*)0xffffffff) {
        void* pMgr = FUN_00c3e790();
        if (pMgr != 0) { (void)pMgr; }
      }
      if (pNode->mpInteract != 0) {
        u8* pInteract = (u8*)pNode->mpInteract;
        (void)((SgEntryList_s00d8_7620*)::SP::GamePlantManager())->FUN_00b2a690(*(u32*)(pInteract + 0x58), *(u32*)(pInteract + 0x50), *(u32*)(pInteract + 0x54));
      }
      if (pNode->mpActor == 0) {
        pNode->mState = 5;
        ((Stimuli_s00d8_7620*)((u8*)pCreature->mpStimuliMgr + 8))->ClearAll(1, 0);
        return 0;
      }
      pNode->mState = 3;
    }
    return 1;
  }
  case 3: {
    if (!pNode->mbFlag18) {
      s32 h = -1;
      if (((CreatBase*)pCreature)->WaitForAnimEventOrEnd(0x9cd2c8df, &h, pNode->mAnimHandle, 0, 1)) {
        pNode->mState = 4;
        FUN_00d85540((cSPCreatureBase_s00d8_4c50*)pCreature);
        if (pActor->mState_16c == 3) {
          if (pNode->mbFlag18) {
            pCreature->FUN_00c15d50(pRef->mp ? (u8*)pRef->mp + 0x34 : 0, 0, 0);
            pNode->mbFlag18 = 0;
          }
        }
        (void)pCreature->FUN_00c0b7a0();
      }
    }
    break;
  }
  case 6: {
    if (((CreatBase*)pCreature)->AnimationFinished(pNode->mAnimHandle)) {
      pNode->mState = 4;
      return 0;
    }
    break;
  }
  default:
    return 0;
  }
  return 1;
}

// ---- items of slice s00d88490 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d88490 {

struct Vec3 { float x, y, z; };

struct PathQuery {
    void* mpResult;       // +0x00 vector of results (begin)
    void* mpEnd;          // +0x04
    void* mpCap;          // +0x08
    int mUnk0c;           // +0x0c
    int mUnk10;           // +0x10
    Vec3 mWeights;        // +0x14
    float mScale;         // +0x20
    int mField24;         // +0x24
    char mUnk28[0x4c - 0x28];
    char mFlag;           // +0x4c
    char mPad4d[3];
    float mDir[3];        // +0x50
    int mField5c;         // +0x5c
    float mRange;         // +0x60
    float mAvoidScale;    // +0x64
    float mMaxDist;       // +0x68
    float mField6c;       // +0x6c
    int mField70;         // +0x70
};
struct Locomotion {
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
    virtual void v34(); virtual void v35(); virtual void v36();
    virtual void RunQuery(PathQuery* pQuery);            // slot 0x37 (+0xdc)
};
struct Target {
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
    virtual void Notify();                               // slot 0x30 (+0xc0)
};
struct Holder {
    int unk0;
    int unk4;
    Target* mpTarget;                                    // +8
};
struct Creature {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20();
    virtual void Stop(int a, int b, int c);              // slot 0x21 (+0x84)
    char pad[0xc0 - 4];
    Locomotion* mpLoco;                                  // +0xc0 (object with a vtable at its start)
};
extern "C" Vec3 g_169f03c;
extern "C" float g_1470f1c;                              // 2.0f

// @ 0x00d88490
void __cdecl FUN_00d88490(Creature* pCreature, int, int, int, int, Holder* pHolder)
{
    if (pHolder) {
        Target* pTarget = pHolder->mpTarget;
        if (pTarget)
            pTarget->Notify();
    }
    pCreature->Stop(0, 0, 0);
    PathQuery query;
    query.mWeights.x = g_169f03c.x;
    query.mWeights.y = g_169f03c.y;
    query.mWeights.z = g_169f03c.z;
    query.mScale = kOne;
    query.mpResult = 0;
    query.mpEnd = 0;
    query.mpCap = 0;
    query.mField24 = 0;
    query.mFlag = 0;
    query.mDir[0] = 0.0f;
    query.mDir[1] = 0.0f;
    query.mDir[2] = 0.0f;
    query.mField5c = 0;
    query.mRange = g_1470f1c;
    query.mAvoidScale = g_13ec4b4;
    query.mMaxDist = gInitialBestSq;
    query.mField6c = 0.0f;
    query.mField70 = 0;
    ((Locomotion*)&pCreature->mpLoco)->RunQuery(&query);
    if (query.mpResult && ((int*)query.mpResult)[-1])
        operator delete[](query.mpResult);
}

}  // namespace s00d88490
// ---- items of slice s00d88490 end

// What this node's tick reads of the creature, its owner noun and the locomotive's goal list.
struct GrowlOwner {
    char pad000[0x164];
    void* mpLeader;                         // +0x164
    struct Members {
        void* mpNext;                       // +0x00
        bool empty() const { return mpNext == (const void*)this; }
    } mMembers;                             // +0x168
    const Members& GetMembers() const { return mMembers; }
};
struct GrowlCreature {
    virtual void v000(), v004(), v008(), v00c(), v010(), v014(), v018(), v01c(), v020(), v024(), v028(), v02c(), v030(), v034(), v038(), v03c(), v040(), v044(), v048(), v04c(), v050(), v054(), v058(), v05c(), v060(), v064(), v068(), v06c(), v070(), v074(), v078(), v07c(), v080(), v084(), v088(), v08c(), v090(), v094(), v098(), v09c(), v0a0(), v0a4(), v0a8(), v0ac(), v0b0(), v0b4(), v0b8(), v0bc();
    virtual bool CanSee(void* target, float range, float distance);   // +0xc0
    char pad004[0xc0 - 0x04];
    char mLoco[0xb4c - 0xc0];               // +0xc0
    char* mpBehaviorTree;                   // +0xb4c, its stimuli are at +8
    char padB50[0xb5c - 0xb50];
    bool mbB5c;                             // +0xb5c
};
struct GrowlGoals {
    struct Goal { Vec3Pod mPosition; char pad0c[0x3c - 0x0c]; };
    Goal* mpBegin;                          // +0x00
    Goal* mpEnd;                            // +0x04
    char pad08[0x14 - 0x08];
    Goal mDefault;                          // +0x14
    char pad50[0x5c - 0x50];
    int32_t mnCount;                        // +0x5c
    bool IsEmpty() const { return mnCount == 0; }
    const Vec3Pod& Last() const { return mpBegin == mpEnd ? mDefault.mPosition : mpEnd[-1].mPosition; }
};
__forceinline float GrowlDistanceSquared(const Vec3Pod& a, const Vec3Pod& b)
{
    float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return x * x + y * y + z * z;
}
// The creature seen as its noun part followed by its locomotive part, for the null-checked upcast.
struct GrowlNounPart { char pad[0xc0]; };
struct GrowlLocoPart { void* vfptr; };
struct GrowlParts : GrowlNounPart, GrowlLocoPart {};
__forceinline ::cSpatialObject* GrowlLocomotive(GrowlCreature* creature)
{
    return (::cSpatialObject*)static_cast<GrowlLocoPart*>((GrowlParts*)creature);
}
// @ 0x00d885a0
bool __cdecl FUN_00d885a0(void* pCreature, u32, u32, u32, u32, PosseNode* node, u32, f32 dt)
{
    GrowlCreature* self = (GrowlCreature*)pCreature;
    void* const& leader = ((GrowlOwner*)((::COps_s00c0_4590*)self)->FUN_00c04590())->mpLeader;
    if (self == leader &&
        !((GrowlOwner*)((::COps_s00c0_4590*)self)->FUN_00c04590())->GetMembers().empty())
        node->mFlagE = 1;

    node->mTimer -= dt;
    if (node->mAnim != 0)
        return !((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, node->mAnim);

    GrowlCreature* target = (GrowlCreature*)ExtinguishTarget((::cSPCreatureBase*)((::Simulator_cCreatureBase*)self)->GetTargetAsCreature());
    if (target == 0)
        return false;
    if (((const ::SP::cSPCreatureBase*)target)->IsStealthed())
    {
        ((::Stimuli*)(self->mpBehaviorTree + 8))->Add(0x1000000, 0, 10.0f, (::StimulusTarget*)target);
        return false;
    }

    self->mbB5c = true;
    if (node->mpLeash != 0)
        SP::StayBetween((SP::cCreatureBase_s00d7_d370*)self, 1.0f, node->mpLeash, GrowlLocomotive(target));
    if (!((::CCM_s00c0_ddb0*)self)->e0c0(0x2481dfc))
        ((void (__thiscall*)(void*, u32, void*, s32, s32))::FUN_00c14940)(self, 0x2481dfc, GrowlLocomotive(target), -1, -1);

    ::cSpatialObject* const loco = (::cSpatialObject*)self->mLoco;
    ::cSpatialObject* const targetLoco = (::cSpatialObject*)target->mLoco;
    ::ComputeBodyDistance(loco, targetLoco, 1);

    if (node->mTimer < 0.0f)
    {
        node->mTimer2 -= dt;
        float hearRange = ::FUN_00d38a30(1, self);
        float sightRange = ::FUN_00d38a30(2, self);
        const Vec3Pod& from = *(const Vec3Pod*)((s00d83a60::SpatialView*)loco)->GetPosition();
        const Vec3Pod& to = *(const Vec3Pod*)((s00d83a60::SpatialView*)targetLoco)->GetPosition();
        float distance = SseMaxZero(sqrtf(GrowlDistanceSquared(to, from)) - (((s00d83a60::SpatialView*)loco)->GetRadius() + ((s00d83a60::SpatialView*)targetLoco)->GetRadius()));
        bool noticed = ((const ::SP::cSPCreatureBase*)self)->CanHear((const ::SP::cSPCreatureBase*)target, hearRange, distance) ||
                       self->CanSee(target, sightRange, distance);
        if (node->mTimer2 < 0.0f)
        {
            cLocoRequest request;
            void (__thiscall** slot)(void*, const cLocoRequest&) = &(*(void (__thiscall***)(void*, const cLocoRequest&))loco)[0xdc / 4];
            (*slot)(loco, *(const cLocoRequest*)InitLocoRequest(&request));
            ::FreeArrayBlock((void**)&request);
            return false;
        }
        if (!noticed)
            return noticed;
    }
    else if (node->mFlagD != 0)
    {
        const GrowlGoals* goals = (const GrowlGoals*)((::Spatial*)loco)->GetContext();
        bool stale = goals->IsEmpty();
        if (!stale)
            stale = GrowlDistanceSquared(*(const Vec3Pod*)((s00d83a60::SpatialView*)targetLoco)->GetPosition(), goals->Last()) > ((s00d83a60::SpatialView*)targetLoco)->GetRadius();
        if (stale)
        {
            if (node->mFlagE == 0)
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)((s00d83a60::SpatialView*)targetLoco)->GetPosition(), 1.0f, 2.0f);
        }
    }
    return true;
}

struct il2c_s12_s00d888b0 { int d[3]; };
struct il2c_vc0_s00d888b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00d888b0 {
    virtual void s0();
};
struct il2c_vc2_s00d888b0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00d888b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00d888b0 {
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
};
// @ 0x00d888b0
u8 __cdecl FUN_00d888b0(void* p1, u32 a2, u32 a3, u32 a4, u32 a5, AlertNode* node, void* ctx)
{
    int t1031;
    int t1033, t1035;
    int t1001 = (int)node;
    if (t1001 != 0) {
        *(int*)((char*)t1001 + 20) = 0;
    }
    int t1004 = *(int*)((char*)ctx + 4);
    if (t1004 != 0) {
        int t1007 = (int)((il2c_vc0_s00d888b0*)t1004)->s23((int)((-828414407)));
        if (t1007 != 0) {
            int t1012 = *(int*)((char*)t1001 + 20);
            if (t1007 != t1012) {
                ((il2c_vc1_s00d888b0*)t1007)->s0();
                *(int*)((char*)t1001 + 20) = t1007;
                if (t1012 != 0) {
                    ((il2c_vc2_s00d888b0*)t1012)->s1();
                }
            }
            *(il2c_s12_s00d888b0*)((char*)t1001 + 8) = *(il2c_s12_s00d888b0*)((int)((il2c_vc3_s00d888b0*)((t1007 + 192)))->s11());
            *(float*)t1001 = (float)(float)(3.0f);
            *(float*)((char*)t1001 + 4) = (float)(float)(5.0f);
            *(int*)((char*)t1001 + 24) = 0;
            ((il2c_vc4_s00d888b0*)((int)p1 + 192))->s59();
            return (u8)(true);
        }
    }
    return (u8)(false);
}

// @ 0x00d88970
void __cdecl FUN_00d88970(void* p1, u32 a2, u32 a3, u32 a4, u32 a5, void* node)
{
    if (node != 0) {
        void* obj = *(void**)((u8*)node + 0x14);
        if (obj != 0)
            ((void (__thiscall*)(void*))VT(obj)[1])(obj);
    }
    ((void (__thiscall*)(void*))VT((u8*)p1 + 0xc0)[0xec / 4])((u8*)p1 + 0xc0);
    MOPS_s00d8_85a0(p1)->FUN_00c17350(0x12007c90, 0);
}

static __forceinline cSPVector3 VectorSumByAxis(const cSPVector3& a, const cSPVector3& b)
{
    float3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return cSPVector3(sum.x, sum.y, sum.z);
}

// @ 0x00d889b0
namespace SP {
bool JOIN_POSSE_Activate(void * p1, double a2, unsigned int a3, unsigned int a4, nSPBehaviorTree::behavior_memory_block * a5, nSPBehaviorTree::behavior_memory_block * a6)
{
    void* mgr = ((void*)::SP::NounManager());
    void* avatar = MOPS_s00d8_85a0(mgr)->FUN_00b1fdb0();
    if (avatar != 0)
        ((void (__thiscall*)(void*, void*, u32, u32))VT(p1)[0x84 / 4])(p1, (u8*)avatar + 0x5a8, 1, 0);
    MOPS_s00d8_85a0(p1)->FUN_00c12310(0xb225328f, -1, 0);

    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
    if (((EA::Swarm::cIEffectsManager*)::SP::EffectsManager())->CreateVisualEffect(0x33adb87, 0, effect.AsPPTypeParam())) {
        ::SP::cSpatialObject* spatial = (::SP::cSpatialObject*)((u8*)p1 + 0xc0);
        // stand the effect just above the creature, turned the way it faces
        ::cSPVector3 up = VectorNormalized(spatial->GetPosition());
        const ::cSPVector3* top = &spatial->GetLocalExtents().mMax;
        float height = top->z + 0.2f;
        ::cSPVector3 above = VectorSumByAxis(spatial->GetPosition(), VectorTimes(up, height));
        cSPTransform_s00d8_bd30 where;
        where.mFlags = 0;
        where.mModificationCount = 0;
        where.mTranslation.x = kSpec04;
        where.mTranslation.y = kSpec08;
        where.mTranslation.z = kSpec0c;
        where.mScale = 1.0f;
        ((cMatrix3*)&where.mRotation)->Assign(&gSpecMatrix);
        where.mTranslation = *(const Vec3Pod*)&above;
        where.mFlags |= 4;
        where.mModificationCount++;
        Matrix3 facing;
        Matrix3FromQuaternion(&facing, (const Quaternion*)&spatial->GetOrientation());
        where.mRotation = facing;
        where.mFlags |= 2;
        where.mModificationCount++;
        effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&where);
        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
    }
    return 1;
}
}  // namespace SP

struct il2c_vc0_s00d88c10 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00d88c10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
// @ 0x00d88c10
u8 __cdecl FUN_00d88c10(void* p1)
{
    int t1003 = *(int*)((char*)p1 + 432);
    if (*(int*)((char*)p1 + 416) != 0) {
        int t1004 = *(volatile int*)((char*)p1 + 416);
        if (t1004 != 0) {
            int t1007 = (int)((il2c_vc0_s00d88c10*)t1004)->s3(1386897687);
            if (t1007 != 0) {
                if (t1003 != (-1)) {
                    if ((unsigned char)((int)((il2c_vc1_s00d88c10*)t1007)->s11()) == (unsigned char)0) {
                        ((SP::cHerd_s00c6_a550*)t1007)->ClearLocationStatus((int)t1003);
                        return (u8)(true);
                    }
                }
            }
        }
    }
    return (u8)(false);
}

struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cVec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    cVec3 operator+(const cVec3& o) const { return cVec3(x + o.x, y + o.y, z + o.z); }
    cVec3 operator-(const cVec3& o) const { return cVec3(x - o.x, y - o.y, z - o.z); }
    cVec3 operator*(float s) const { return cVec3(x * s, y * s, z * s); }
};
static inline cVec3 Normalize_s00d8_8c70(const cVec3& v)
{
    const float inverse = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z + 1.0e-8f);
    return cVec3(v.x * inverse, v.y * inverse, v.z * inverse);
}
struct cQuat {
    float x, y, z, w;
    cQuat() {}
    cQuat(const cVec3& axis, float angle)
    {
        const float half = angle * 0.5f;
        const cVec3 v = axis * (float)sin(half);
        x = v.x;
        y = v.y;
        z = v.z;
        w = (float)cos(half);
    }
};
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) ::cVec3 __cdecl Rotate(const ::cVec3& v, const ::cQuat& q); } }
struct SpatialObject_s00d8_8c70 {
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
    virtual const cVec3& GetPosition();                            // +0x2c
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
    virtual cVec3 GetDirection();                                  // +0x5c
};
struct CreatureHead_s00d8_8c70 {
    virtual void Slot00();
    char pad004[0xc0 - 4];
};
struct Creature_s00d8_8c70 : CreatureHead_s00d8_8c70, SpatialObject_s00d8_8c70 {         // the spatial object is at +0xc0
};
struct CircleState_s00d8_8c70 {
    float mAngle;
    Creature_s00d8_8c70* mpTarget;                                      // +0x04
};
static inline cVec3 Lerp_s00d8_8c70(const cVec3& a, const cVec3& b, float t)
{
    return (b - a) * t + a;
}
static inline void Set_s00d8_8c70(cVec3& out, const cVec3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

static inline void MakeTarget_s00d8_8c70(cVec3& out, const cVec3& from, const cVec3& delta)
{
    Set_s00d8_8c70(out, from + delta);
}

// @ 0x00d88c70
void __cdecl CircleTarget(const CircleState_s00d8_8c70* pState, Creature_s00d8_8c70* pCreature)
{
    Creature_s00d8_8c70* pTarget = pState->mpTarget;
    if (pTarget) {
        const cVec3& pos = pTarget->GetPosition();
        const cVec3 up = Normalize_s00d8_8c70(pos);
        Creature_s00d8_8c70* pCentre = pState->mpTarget;
        const cQuat rotation(up, pState->mAngle * gF_169f0ec);
        cVec3 offset = Lerp_s00d8_8c70(up, ::mig59acb0::port59aed0::Rotate(pCentre->GetDirection(), rotation), 0.3f);
        offset *= 350.0f;
        cVec3 target;
        MakeTarget_s00d8_8c70(target, pCreature->GetPosition(), offset);
        ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)3, (Vec3f*)&target, 1.0f, 2.0f);
    }
}

struct il2c_vc0_s00d88e50 {
    virtual void s0();
};
struct il2c_vc1_s00d88e50 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_01601760[];
struct C_00bc96a0_s00d88e50 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c12310_s00d88e50 { void FUN_00c12310(unsigned int, unsigned int, unsigned int); };
struct C_00c13a30_s00d88e50 { void FUN_00c13a30(unsigned int); };
// @ 0x00d88e50
u8 __cdecl FUN_00d88e50(void* p1, u32 a2, u32 a3, u32 a4, u32 a5, AvatarNode* node)
{
    char* __restrict rp_a4 = (char*)p1;
    char* __restrict rp_a24 = (char*)node;
    if ((int)node != 0) {
        *(int*)(rp_a24 + 4) = 0;
    }
    int t1007 = (int)((C_00bc96a0_s00d88e50*)(*(int*)(rp_a4 + 2892) + 8))->FUN_00bc96a0(0, 4);
    if (t1007 != 0) {
        int t1010 = (int)((int(__cdecl*)(...))&FUN_00d999d0)((unsigned int)(t1007));
        if (t1010 != 0) {
            *(float*)rp_a24 = (float)((float)((::EA::Random::RandomLinearCongruential*)g_01601760)->RandomDoubleUniform());
            int t1019 = *(int*)(rp_a24 + 4);
            if (t1010 != t1019) {
                ((il2c_vc0_s00d88e50*)t1010)->s0();
                *(int*)(rp_a24 + 4) = t1010;
                if (t1019 != 0) {
                    ((il2c_vc1_s00d88e50*)t1019)->s1();
                }
            }
            ((C_00c13a30_s00d88e50*)p1)->FUN_00c13a30(1);
            ((cSPCreatureBase_s00c1_2310*)((C_00c12310_s00d88e50*)p1))->InterruptAnimation(1917730852, (int)(-1), (char)0);
            CircleTarget((const CircleState_s00d8_8c70*)node, (Creature_s00d8_8c70*)p1);
            return (u8)(true);
        }
    }
    return (u8)(false);
}

// @ 0x00d88ef0
void __cdecl FUN_00d88ef0(void* p1, u32 a2, u32 a3, u32 a4, u32 a5, void* node)
{
    void* mgr = *(void**)((u8*)p1 + 0xb4c);
    ((Stimuli*)((u8*)mgr + 8))->ClearAll(0, 4);
    if (node != 0) {
        void* obj = *(void**)((u8*)node + 4);
        if (obj != 0)
            ((void (__thiscall*)(void*))VT(obj)[1])(obj);
    }
}

// @ 0x00d88f20
u8 __cdecl FUN_00d88f20(void* p1, u32 a2, u32 a3, u32 a4, u32 a5, void* p6)
{
    if (MOPS_s00d8_85a0((u8*)p1 + 0xc0)->FUN_00c42e20())
        CircleTarget((const CircleState_s00d8_8c70*)p6, (Creature_s00d8_8c70*)p1);
    return 1;
}

// @ 0x00d88f50
u8 __cdecl FUN_00d88f50(void* p1)
{
    ((SpatialQueryTarget*)((u8*)p1 + 0xc0))->RunQuery(DefaultSpatialQuery());
    return 1;
}

// Vector maths of POSSE_FIND_FOOD_Tick.
static __forceinline cSPVector3 VectorDifference(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline rw::math::fpu::Vector3Value VectorTotal(const RwVector3& a, const RwVector3& b) { return rw::math::fpu::Vector3Value(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 ScaledCopy(const cSPVector3& v, float scale)
{
    cSPVector3 scaled(v);
    scaled.x *= scale;
    scaled.y *= scale;
    scaled.z *= scale;
    return scaled;
}
static __forceinline cSPVector3 ScaledVector(const RwVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cSPVector3 DirectionOf(const RwVector3& v)
{
    const float square = v.x * v.x + v.y * v.y + v.z * v.z;
    const float scale = 1.0f / sqrtf(square + 1e-08f);
    cSPVector3 direction(v);
    direction.x *= scale;
    direction.y *= scale;
    direction.z *= scale;
    return direction;
}
static __forceinline cSPVector3 UpDirectionAt(const RwVector3& position)
{
    const float square = position.x * position.x + position.y * position.y + position.z * position.z;
    const float scale = 1.0f / sqrtf(square + 1e-08f);
    cSPVector3 up;
    up.x = scale * position.x;
    up.y = scale * position.y;
    up.z = scale * position.z;
    return up;
}
// The rotation by an angle in radians about a unit axis.
struct AxisAngleRotation : Quaternion {
    void SetImaginary(const RwVector3& v) { x = v.x; y = v.y; z = v.z; }
    AxisAngleRotation(const RwVector3& axis, float angle)
    {
        angle *= 0.5f;
        SetImaginary(ScaledCopy(axis, sinf(angle)));
        w = cosf(angle);
    }
};
static inline cSPVector3 VectorRotated(const cSPVector3& v, const Quaternion& q)
{
    const float xx = q.x * q.x;
    const float yy = q.y * q.y;
    const float zz = q.z * q.z;
    const float xy = q.y * q.x;
    const float xz = q.z * q.x;
    const float yz = q.z * q.y;
    const float wx = q.w * q.x;
    const float wy = q.w * q.y;
    const float wz = q.w * q.z;
    return cSPVector3(2.0f * ((xy - wz) * v.y + (wy + xz) * v.z) + (1.0f - 2.0f * (yy + zz)) * v.x,
                      2.0f * ((wz + xy) * v.x + (yz - wx) * v.z) + (1.0f - 2.0f * (zz + xx)) * v.y,
                      2.0f * ((xz - wy) * v.x + (wx + yz) * v.y) + (1.0f - 2.0f * (yy + xx)) * v.z);
}

extern float gPosseFoodSearchAngle;                              // 0x01590bd8, 45 degrees in radians
static __forceinline double ClampStopDistance(double x, double lo, double hi) { return x >= hi ? hi : (lo > x ? lo : x); }

// A creature of the avatar's posse, with the stimuli its behavior tree collects.
struct PosseTreeData { u32 mPad00[2]; Stimuli mStimuli; };
struct PosseCreature {
    char mPad000[0xc0];
    SP::Loco_s00d8_24a0 mLoco;                                   // +0x0c0
    char mPad0c4[0xb4c - 0xc4];
    PosseTreeData* mpBehaviorTreeData;                           // +0xb4c
    SP::Loco_s00d8_24a0* GetLoco() { return &mLoco; }
};

// @ 0x00d89030
// POSSE_FIND_FOOD: once the creature is where it was going, it wanders to a dry point 10 to 20 units from the
// avatar, an eighth of a turn round from where it stands now.  Eight tries for a point that is not under water.
bool POSSE_FIND_FOOD_Tick(PosseCreature* creature, double, unsigned int, unsigned int, void*, void*)
{
    if (!creature->mpBehaviorTreeData->mStimuli.Find(0x20000000, 0))
        return false;
    SP::Loco_s00d8_24a0* const body = &creature->mLoco;
    if (body->IsNearGoal()) {
        unsigned int tries = 0;
        bool found = false;
        while (!found && tries < 8) {
            ++tries;
            PosseCreature* const avatar = (PosseCreature*)SP::NounManager()->GetAvatar();
            const cSPVector3 away = DirectionOf(VectorDifference(*(const cSPVector3*)body->GetPosition(), *(const cSPVector3*)avatar->GetLoco()->GetPosition()));
            const cSPVector3& avatarPosition = *(const cSPVector3*)avatar->GetLoco()->GetPosition();
            const cSPVector3 up = UpDirectionAt(avatarPosition);
            const RwVector3 direction = VectorRotated(away, AxisAngleRotation(up, gPosseFoodSearchAngle));
            const float distance = (float)ClampStopDistance((SP::sMathRandom.RandomDoubleUniform() + 1.0) * 10.0, 10.0, 20.0);
            const cSPVector3 target = VectorTotal(ScaledVector(direction, distance), *(const cSPVector3*)avatar->GetLoco()->GetPosition());
            cSPVector3 surface;
            const Vec3Pod destination = *(const Vec3Pod*)((const SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &target);
            if (!((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)&destination)) {
                ((cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAtSpeed((void*)2, (Vec3f*)&destination, 1.0f, 20.0f);
                found = true;
            }
        }
    }
    return true;
}

static __forceinline const uint32_t& MaxCount(const uint32_t& a, const uint32_t& b) { return a > b ? a : b; }

// @ 0x00d89430
namespace SP {
bool FIND_STUFF_Activate(cSPCreatureBase_s00d8_9430* c, int, int, int, uint32_t actionId, FindStuffBlock* st, cOrderNodeDesc** ppNode)
{
    cOrderNodeDesc* node = 0;
    if (ppNode != 0)
        node = *ppNode;

    void* fn = 0;
    const char* name = 0;
    switch (actionId) {
    case 0x435cfe8:
        fn = (void*)&::FUN_00d7a700;
        name = "Forage";
        break;
    case 0x435dd79:
        fn = (void*)&::FUN_00d7be30;
        name = "FindFood";
        break;
    case 0x44d4fef:
        fn = (void*)&::FUN_00d7bea0;
        name = "FoodRaid";
        break;
    }

    if (node == 0) {
        if (fn != 0)
            node = (cOrderNodeDesc*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(actionId, (bool (*)(void*, void*))fn, c);
        if (node == 0) {
            cForageRadiusSource* src = c->GetForageRadiusSource();
            float groupSize = src != 0 ? RandomRange(src->mf394, src->mf398) : RandomRange(5.0f, 10.0f);
            uint32_t count = SseRoundToInt(groupSize);
            count = MaxCount(count, 1);
            node = (cOrderNodeDesc*)((VignetteList*)::GetOrderManager())->Insert((const char*)actionId, count, 0x018eb45e, (int)name);
            node->mSpawnPos = *c->mLoco.GetPosition();
        }
    }

    c->mpBehavior->Attach(node, c, st, fn);
    st->mTimer = 10.0f;
    st->mState = c->mpBehavior->IsSourceAtEnd() ? 0 : 2;

    double spread = SP::sMathRandom.RandomDoubleUniform() * 4.0 + 3.0;
    st->mStopDistance = (float)ClampStopDistance(spread, 3.0, 7.0);

    ((cLocoRequestTarget*)&c->mLoco)->IssueRequest(cDefaultLocoRequest());
    c->Notify(0, 0, 0);
    c->Hover(1);
    return true;
}
}  // namespace SP

// @ 0x00d896f0
void FUN_00d896f0(cSPCreatureBase* self)
{
    self->SetStealthed(false, false);

    // Defaults from the request's constructor, facing lanes from the creature's default vector.
    cLocoRequest_s00d8_96f0 req(g_defaultFacing.x, g_defaultFacing.y, g_defaultFacing.z);

    // Locomotion body's vtable slot +0xdc, submitted with the filled record.
    ((cLocoBody*)&self->mLoco)->Submit(req);

    void* buf = req.mpBegin;
    if (buf != 0 && ((int*)buf)[-1] != 0)
        operator delete[](buf);

    self->mpBehaviorTree->ClearSelection();
    ((::SP::cSPCreatureBase*)self)->Hover(false);
}

// Vector maths of the activations that step a creature towards or away from something, component by component.
struct StepVector {
    float x, y, z;
    StepVector() {}
    StepVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    StepVector(const StepVector& o) : x(o.x), y(o.y), z(o.z) {}
    StepVector& operator=(const StepVector& o) { x = o.x; y = o.y; z = o.z; return *this; }
    StepVector& operator+=(const StepVector& o) { x += o.x; y += o.y; z += o.z; return *this; }
};
static inline StepVector operator*(float s, const StepVector& v) { return StepVector(s * v.x, s * v.y, s * v.z); }
static inline StepVector operator+(const StepVector& a, const StepVector& b) { return StepVector(a) += b; }
static inline StepVector operator-(const StepVector& a, const StepVector& b) { StepVector d; d.x = a.x - b.x; d.y = a.y - b.y; d.z = a.z - b.z; return d; }
static inline StepVector operator*(const StepVector& v, float s) { return StepVector(v.x * s, v.y * s, v.z * s); }
static inline StepVector operator-(const StepVector& v) { return StepVector(-v.x, -v.y, -v.z); }
static inline float SquaredLength(const StepVector& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    return square;
}
static inline StepVector normalized_safe(StepVector v)
{
    StepVector r;
    ::SP::normalized_safe((RwVector3*)&r, (const RwVector3*)&v);
    return r;
}

// @ 0x00d897f0
namespace SP {
bool DECORATE_NEST_Activate(cSPCreatureBase_s00d8_9430* c, int, int, int, int, DecorateNestBlock* st)
{
    if (st != 0)
        st->mpObject.mpObject = 0;

    void* node = ((::Stimuli*)&c->mpBehavior->mStimuli)->Find(0, 0x8000);
    cCreatureAux* aux = (cCreatureAux*)((::COps_s00c0_4590*)c)->FUN_00c04590();
    if (node != 0 && aux->mpNoun != 0 && ((::Simulator_cCreatureBase*)c)->CountValid() > 0) {
        ::cCombatant* object = ((::Simulator_cCreatureBase*)c)->GetAt(((::Simulator_cCreatureBase*)c)->FindFirstValid());
        if (object != 0) {
            st->mbUseMouthAnim = c->mpSettings->mf590 == 0.0f ? 1 : 0;
            ((::P_00c70110*)&st->mpObject)->assign((::O_00c70110*)object);

            // Head for the edge of the nest on the creature's side; from inside the nest, for the opposite side.
            const StepVector& nestPosition = *(const StepVector*)NounPositionOf(aux);
            const StepVector& position = *(const StepVector*)c->mLoco.GetPosition();
            StepVector away = position - nestPosition;
            float distanceSq = SquaredLength(away);
            StepVector direction = normalized_safe(away);
            cNearNoun_s00d8_9430* nest = aux->mpNoun;
            float nestHeightSq = nest->mSpatial.GetHeight() * nest->mSpatial.GetHeight();
            if (distanceSq < nestHeightSq)
                direction = -direction;

            RefObj* nestSpatial = &aux->mpNoun->mSpatial;
            cHeightSource* source = c->mLoco.GetHeightSource();
            float reach = source->mfOffset + nestSpatial->GetHeight();
            StepVector offset = direction * reach;
            *(StepVector*)&st->mDesiredPos = *(const StepVector*)NounPositionOf(aux) + offset;
            ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&st->mDesiredPos, c->mLoco.GetHeight(), 2.0f);
            if (aux->mCreaturePersonality == ::SP::cHerd::kDecorator)
                ((::CreatureBase*)c)->PlayAnimation(0x32859f13, 1, -1);

            st->mbDroppedItem = false;
            st->mState = 0;
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00d89a80
namespace SP {
void DECORATE_NEST_Deactivate(cSPCreatureBase_s00d8_9430* c, int, int, int, int, DecorateNestBlock* st)
{
    c->mpBehavior->mStimuli.ClearAll(0, 0x8000);
    if (st != 0) {
        RefObj* p = st->mpObject.mpObject;
        if (p != 0)
            p->ReleaseBundle();
    }
}
}  // namespace SP

// @ 0x00d89ac0
namespace SP {
// Starts when the player clicks their own creature while holding an ornament, or when a creature is given a stick.
bool HIT_SELF_WITH_ITEM_Activate(cSPCreatureBase_s00d8_9430* c, int, int, int, int, HitSelfWithItemBlock* st)
{
    if (st != 0)
        st->mpObject.mpObject = 0;

    cAnimNode_s00d8_9430* node = (cAnimNode_s00d8_9430*)c->mpBehavior->mStimuli.Find(0, 0x40000);
    if (node == 0 || c->CountValid() <= 0 || node->mKind != 1)
        return false;

    uint32_t idx = c->FindFirstValid();
    RefObj* target = c->GetAt(idx);
    if (target == 0)
        return false;

    st->mpObject.Assign(target);
    st->mState = 0;
    return true;
}
}  // namespace SP

// ---- items of slice s00d89b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d89b30 {

struct OrderQueue {
    __forceinline void ClearAll(unsigned int lo, unsigned int hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }   // 0x00bc98f0
};

struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};

struct Target {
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
    virtual void Notify();   // slot 0x30 (+0xc0)
};

struct Holder {
    int unk0;
    Target* mpTarget;
};

struct Creature {
    char pad[0xb4c];
    StimOwner* mpStim;
};

// @ 0x00d89b30
void __cdecl FUN_00d89b30(Creature* pCreature, int, int, int, int, Holder* pHolder)
{
    pCreature->mpStim->mQueue.ClearAll(0, 0x40000);
    if (pHolder) {
        Target* pTarget = pHolder->mpTarget;
        if (pTarget)
            pTarget->Notify();
    }
}

}  // namespace s00d89b30
// ---- items of slice s00d89b30 end

extern "C" void __cdecl FUN_01186577(...);
struct C_00bc96a0_s00d89b70 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c0f570_s00d89b70 { int FUN_00c0f570(); };
extern "C" int __cdecl FUN_00d998d0(...);
// @ 0x00d89b70
namespace SP {
bool FUN_00d89b70(cSPCreatureBase_s00d8_9430* c, int, int, int, int, DropItemsBlock* st)
{
    if ((int)st != 0) {
        *(int*)((char*)st + 8) = 0;
    }
    int t1006 = (int)((C_00bc96a0_s00d89b70*)(((int)(((int)(*(int*)((char*)c + 2892))) + 8))))->FUN_00bc96a0(0, 262144);
    if (t1006 != 0) {
        if (*(int*)((char*)t1006 + 12) == 2) {
            int t1010 = (int)st + 8;
            ((P_00c70110*)t1010)->assign((O_00c70110 *)((unsigned int)QueryStimulus((cStimulusContext *)t1006, (unsigned int)((unsigned int)&FUN_01186577))));
            int il2c_f1 = 0;
            int il2c_f2 = 0;
            if (((int)((Simulator_cCreatureBase*)((C_00c0f570_s00d89b70*)c))->CountValid()) <= 0) {
                if (*(int*)t1010 != 0) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    if (((unsigned char)(*(unsigned char*)((char*)c + 2904) & 8)) == 0) {
                        il2c_f2 = 1;
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    *(unsigned char*)((char*)st + 4) = 0;
                    *(int*)(char*)st = 0;
                    return true;
                }
            }
            return false;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00d89c00
namespace SP {
void FUN_00d89c00(cSPCreatureBase_s00d8_9430* c, int, int, int, int, DropItemsBlock* st)
{
    c->mpBehavior->mStimuli.ClearAll(0, 0x40000);

    RefObj** slot = &st->mpObject.mpObject;
    if (RefObj* old = *slot) {
        *slot = 0;
        old->ReleaseBundle();
    }
    if (st != 0) {
        RefObj* p = st->mpObject.mpObject;
        if (p != 0)
            p->ReleaseBundle();
    }
}
}  // namespace SP

namespace SP {
static __forceinline cSPVector3 OfferOffset(const cSPVector3& to, const cSPVector3& from)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
static __forceinline cSPVector3 OfferScaled(const cSPVector3& v, float f)
{
    return cSPVector3(v.x * f, v.y * f, v.z * f);
}
static __forceinline cSPVector3 OfferSum(const cSPVector3& a, const cSPVector3& b)
{
    return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline float OfferSquaredLength(const cSPVector3& v)
{
    float sum = v.z * v.z;
    sum += v.y * v.y;
    sum += v.x * v.x;
    return sum;
}
static __forceinline void OfferNormalize(cSPVector3& out, cSPVector3 v)
{
    normalized_safe(&out, &v);
}
static __forceinline void OfferStore(cSPVector3& out, const cSPVector3& v)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

// @ 0x00d89c50
bool OFFER_ITEM_Activate(cSPCreatureBase_s00d8_9430* c, int, int, int, int, OfferItemBlock* st)
{
    if (st != 0) {
        st->mpRecipient.mpObject = 0;
        st->mpObject.mpObject = 0;
    }

    cAnimNode_s00d8_9430* node = (cAnimNode_s00d8_9430*)c->mpBehavior->mStimuli.Find(0, 0x40000);
    if (node == 0 || node->mKind != 6)
        return false;

    const int idx = node->mi10;
    st->mpRecipient.Set((cSPCreatureBase_s00d8_9430*)(RefObj*)QueryStimulus((::cStimulusContext*)node, 0xd0036e08));
    ((::P_00c70110*)&st->mpObject)->assign((::O_00c70110*)c->GetAt(idx));
    st->mTargetIndex = -1;
    if (st->mpRecipient.mpObject == 0 || st->mpObject.mpObject == 0 || idx == -1)
        return false;

    st->mTargetIndex = c->mpE40[idx * 9];

    // Walk three tenths of the way to the recipient, or stay if it is within two body lengths, and face it.
    Loco_s00d8_9430* const recipient = &st->mpRecipient.mpObject->mLoco;
    Loco_s00d8_9430* const self = &c->mLoco;
    const cSPVector3& position = *self->GetPosition();
    const cSPVector3 toRecipient(OfferOffset(*recipient->GetPosition(), position));
    cSPVector3 facing;
    OfferNormalize(facing, toRecipient);

    const float squaredDistance = OfferSquaredLength(toRecipient);
    if (squaredDistance > self->GetHeight() * self->GetHeight() * 4.0f) {
        const float distance = sqrtf(squaredDistance);
        const cSPVector3 desired(OfferSum(*self->GetPosition(), OfferScaled(OfferScaled(facing, distance), 0.3f)));
        OfferStore(st->mDesiredPos, desired);
    }
    else {
        st->mDesiredPos = *self->GetPosition();
    }

    c->MoveToPointAndFacingAtSpeed(2, &st->mDesiredPos, &facing, self->GetHeight(), 2.0f);
    st->mOverallOfferTime = 0.0f;
    st->mHeldOutItemTime = 0.0f;
    st->mState = 0;
    st->mbUseMouth = (c->mpSettings->mf590 == 0.0f);
    st->mAnimHandle = 0;
    return true;
}
}  // namespace SP

// @ 0x00d89f30
namespace SP {
void OFFER_ITEM_Deactivate(cSPCreatureBase_s00d8_9430* c, int, int, int, int, OfferItemBlock* st)
{
    if (c->FUN_00c0e070(st->mAnimHandle))
        st->mAnimHandle = (SP::AnimHandle_T)((::CreatureBase*)c)->PlayAnimation((st->mbUseMouth ? 0x156e127 : 0) + 0x3a0e984, 1, -1);

    c->mpBehavior->mStimuli.ClearAll(0, 0x40000);
    if (st->mpObject.mpObject != 0)
        st->mpObject.mpObject->ReleaseBundle();
    if (st->mpRecipient.mpObject != 0)
        st->mpRecipient.mpObject->Release();
}
}  // namespace SP

static __forceinline SP::cSPVector3 Scaled(const SP::cSPVector3& v, float f)
{
    SP::cSPVector3 vOut;
    vOut.x = v.x * f;
    vOut.y = v.y * f;
    vOut.z = v.z * f;
    return vOut;
}
static __forceinline SP::cSPVector3 Sum(const SP::cSPVector3& a, const SP::cSPVector3& b)
{
    float3 v;
    v.x = a.x + b.x;
    v.y = a.y + b.y;
    v.z = a.z + b.z;
    return SP::cSPVector3(v.x, v.y, v.z);
}
static __forceinline void NegateInto(const SP::cSPVector3& a, SP::cSPVector3& out)
{
    float3 v;
    v.x = -a.x;
    v.y = -a.y;
    v.z = -a.z;
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

// @ 0x00d89fb0
namespace SP {
bool FUN_00d89fb0(cSPCreatureBase_s00d8_9430* c, int, int, int, int, ReceiveItemBlock* st)
{
    if (st != 0) {
        st->mpGiver.mpObject = 0;
        st->mpObject.mpObject = 0;
    }

    cAnimNode_s00d8_9430* node = (cAnimNode_s00d8_9430*)c->mpBehavior->mStimuli.Find(0, 0x40000);
    if (node == 0 || node->mKind != 6)
        return false;

    int idx = node->mi10;
    ((::P_00c70110*)&st->mpGiver)->assign((::O_00c70110*)QueryStimulus((::cStimulusContext*)node, 0x1186577));
    ((::P_00c70110*)&st->mpObject)->assign((::O_00c70110*)c->GetAt(idx));
    st->mTargetIndex = -1;
    if (st->mpGiver.mpObject == 0 || st->mpObject.mpObject == 0 || idx == -1)
        return false;

    st->mTargetIndex = c->mpE40[idx * 9];

    // stand in front of the giver, both bodies' lengths away, and face it
    struct Approach {
        cSPVector3 facing;
        cSPVector3 forward;
        cSPVector3 scratch;
    } target;
    float reach = c->mLoco.GetHeight() + st->mpGiver.mpObject->GetHeight();
    cSPCreatureBase_s00d8_9430* giver = st->mpGiver.mpObject;
    cSPVector3 off = Scaled(*giver->GetForward(&target.forward), reach);
    cSPVector3 spot = Sum(*giver->GetPosition(), off);
    st->mDesiredPos = *(const cSPVector3*)((const ::SP::cPlanetModel_s00b8_15a0__match*)::SP::PlanetModel())
                           ->DirectionToSurfacePosition((::cSPVector3*)&target.scratch, (const ::cSPVector3*)&spot);

    float speed = c->mLoco.GetHeight();
    const cSPVector3& current = *st->mpGiver.mpObject->GetForward(&target.scratch);
    NegateInto(current, target.facing);
    c->MoveToPointAndFacingAtSpeed(2, &st->mDesiredPos, &target.facing, speed, g_1470f1c);

    st->mOverallReceiveTime = 0.0f;
    st->mHeldOutItemTime = 0.0f;
    st->mState = 0;
    st->mbUseMouth = (c->mpSettings->mf590 == 0.0f);
    st->mAnimHandle = 0;

    cCreatureRefTarget* other = (cCreatureRefTarget*)FUN_00bd8440(&st->mpGiver);
    if (other != 0)
        other->mpBehavior->mStimuli.SetStimulus(0x8000, 0, g_13eecd8, 0);
    return true;
}
}  // namespace SP

// @ 0x00d8a220
namespace SP {
void FUN_00d8a220(cSPCreatureBase_s00d8_9430* c, int, int, int, int, ReceiveItemBlock* st)
{
    if (c->FUN_00c0e070(st->mAnimHandle))
        st->mAnimHandle = (SP::AnimHandle_T)((::CreatureBase*)c)->PlayAnimation((st->mbUseMouth ? 0x156e127 : 0) + 0x3a0e984, 1, -1);

    c->mpBehavior->mStimuli.ClearAll(0, 0x40000);
    if (st->mpObject.mpObject != 0)
        st->mpObject.mpObject->ReleaseBundle();
    if (st->mpGiver.mpObject != 0)
        st->mpGiver.mpObject->ReleaseBundle();
}
}  // namespace SP

// @ 0x00d8a2a0
bool __cdecl FUN_00d8a2a0(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateReceiveItem* st)
{
    if (st != 0) {
        st->mp18 = 0;
        st->m1c.mp = 0;
    }
    cAnimNode_s00d8_a2a0* node = (cAnimNode_s00d8_a2a0*)((::Stimuli*)&c->mpBehavior->mHead)->Find(0, 0x40000);
    if (node == 0 || node->mKind != 7)
        return false;

    int index = node->mi10;
    cGroup* grp = (cGroup*)(cRefObject*)QueryStimulus((::cStimulusContext*)node, 0xd0036e08);
    cGroup* old = st->mp18;
    if (grp != old) {
        if (grp != 0)
            grp->AddRef();
        st->mp18 = grp;
        if (old != 0)
            old->Release();
    }
    ((::P_00c70110*)&st->m1c)->assign((::O_00c70110*)st->mp18->At(index));

    if (st->mp18 == 0 || st->m1c.mp == 0)
        return false;
    if (!c->FUN_00c13c60(st->m1c.mp, 1, 0))
        return false;
    if (c->FUN_00c0f5f0()) {
        c->FUN_00c15bd0(0, 0, 0);
        if (c->FUN_00c0f5f0())
            return false;
    }
    if (st->mp18->IndexOf(st->m1c.mp) == -1)
        return false;

    {
        cSPVector3 surface;
        st->mTarget = *(const Vec3Pod*)((const ::SP::cPlanetModel_s00b8_15a0__match*)::SP::PlanetModel())->DirectionToSurfacePosition(&surface, (const cSPVector3*)st->m1c.mp->GetPosition());
    }

    cSpatialObject_s00d8_a2a0& other = st->mp18->mLoco;
    float speed = other.GetRadius() + (c->mLoco.GetRadius() + c->mLoco.GetRadius() * kPointThree);

    const Vec3Pod& position = *c->mLoco.GetPosition();
    cSPVector3 facing;
    ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&st->mTarget, (::Vec3f*)::SP::normalized_safe(&facing, &Difference_s00d8_a2a0(st->mTarget, position)), speed, g_f1470f1c);
    c->FUN_00c14750(1);
    c->vf84(0, 0, 0);
    st->mf10 = 0.0f;
    st->mb14 = 0;
    st->mb20 = c->mpEatenState->mf590 == 0.0f ? 1 : 0;
    st->m24 = 0;
    st->m0 = 0;
    return true;
}

// @ 0x00d8a500
void __cdecl FUN_00d8a500(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateReceiveItem* st)
{
    c->mpBehavior->mHead.ClearAll(0, 0x40000);
    if (st != 0) {
        cAsset* asset = st->m1c.mp;
        if (asset != 0)
            asset->ReleaseBundle();
        cGroup* grp = st->mp18;
        if (grp != 0)
            grp->Release();
    }
}

// @ 0x00d8a550
void __cdecl FUN_00d8a550(Citizen_s00d8_a2a0* c)
{
    c->mpBehavior->mHead.ClearAll(0, 0x2000000);
    if (c->mbB5e != 0)
        return;
    LocoEffectSpec spec;
    InitLocoEffectSpec(&spec);
    c->mLoco.PlayEffectSpec(&spec);
    FreeOwnedBuffer(spec.mpData);
    c->FUN_00c0cff0(0);
    c->FUN_00c14750(0);
}

// @ 0x00d8a660
bool __cdecl FUN_00d8a660(Citizen_s00d8_a2a0* c)
{
    c->InterruptAnimation(0x48601c0, -1, 0);
    LocoEffectSpec spec;
    InitLocoEffectSpec(&spec);
    c->mLoco.PlayEffectSpec(&spec);
    FreeOwnedBuffer(spec.mpData);
    return true;
}

// @ 0x00d8a750
bool __cdecl FUN_00d8a750(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, TickOut* out, StateUfoClump* st)
{
    if (st != 0 && st->mp4 != 0) {
        c->vf84(st->mp4, 1, 0);
        cAsset* const target = st->mp4;
        void* const creature = target != 0 ? target->vf5c(0x1186577) : 0;
        if (creature != 0)
            c->InterruptAnimation(0x2481de5, -1, 0);

        out->mf0 = RandomRange(1.0f, 2.0f);
        out->m4 = 0;

        ((cLocoRequestTarget*)&c->mLoco)->IssueRequest(cDefaultLocoRequest());
        return true;
    }
    return false;
}

// RandomRange (0x00572a10), inlined.
static inline double RandomRangeInline(float a, float b)
{
    const double lo = a;
    const double hi = b;
    const double r = SP::sMathRandom.RandomDoubleUniform();
    const double d = lo + (hi - lo) * r;
    if (d >= hi)
        return hi;
    if (d < lo)
        return lo;
    return d;
}

// @ 0x00d8a8c0
bool __cdecl FUN_00d8a8c0(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, TickOut* out, StateUfoClump* st)
{
    if (st->mp4 != 0) {
        c->vf84(st->mp4, 1, 0);
        cAsset* const target = st->mp4;
        void* const creature = target != 0 ? target->vf5c(0x1186577) : 0;
        if (creature != 0)
            c->InterruptAnimation(0x2481de5, -1, 0);

        out->mf0 = (float)RandomRangeInline(1.0f, 2.0f);
        out->m4 = 0;

        ((cLocoRequestTarget*)&c->mLoco)->IssueRequest(cDefaultLocoRequest());
        c->Hover(1);
        return true;
    }
    return false;
}

struct il2c_vc0_s00d8aa40 {
    virtual void s0();
};
struct il2c_vc1_s00d8aa40 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d8aa40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc3_s00d8aa40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct il2c_gm4_s00d8aa40 { int m(); };
typedef int (il2c_gm4_s00d8aa40::*il2c_gp4_s00d8aa40)();
struct C_00bc96a0_s00d8aa40 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c14750_s00d8aa40 { void FUN_00c14750(unsigned int); };
struct C_00c1c1d0_s00d8aa40 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
extern "C" int __cdecl FUN_00d998d0(...);
// @ 0x00d8aa40
bool __cdecl FUN_00d8aa40(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateEnterSpot* st)
{
    if ((int)(*(int*)&(*(float*)&st)) != 0) {
        *(int*)((char*)((int)(*(int*)&(*(float*)&st)))) = 0;
    }
    int t1007 = ((int)((C_00bc96a0_s00d8aa40*)(((int)(*(int*)((char*)c + 2892) + 8))))->FUN_00bc96a0(0, 256));
    if (t1007 != 0) {
        int t1011 = ((int)QueryStimulus((cStimulusContext *)t1007, 102012093));
        if (t1011 != ((int)(*(int*)((char*)((int)(*(int*)&(*(float*)&st))))))) {
            int t1014 = *(int*)((char*)((int)(*(int*)&(*(float*)&st))));
            if (t1011 != 0) {
                ((il2c_vc0_s00d8aa40*)t1011)->s0();
            }
            *(int*)((char*)((int)(*(int*)&(*(float*)&st)))) = t1011;
            if (t1014 != 0) {
                ((il2c_vc1_s00d8aa40*)t1014)->s1();
            }
        }
        if (((int)(*(int*)((char*)((int)(*(int*)&(*(float*)&st)))))) != 0) {
            int t1028 = *(int*)((char*)((int)(*(int*)&(*(float*)&st))));
            if (((int)(*(int*)((char*)t1028 + 264))) >= 2) {
                if (*(int*)((char*)t1028 + 264) <= 4) {
                    int t1032 = (int)&*(int*)((char*)t1028 + 52);
                    float t90003 = ((float)((il2c_vc2_s00d8aa40*)((int)&*(int*)((char*)c + 192)))->s29());
                    t90003 = ((float)((il2c_vc3_s00d8aa40*)t1032)->s28()) + t90003 + 0.01f;
                    *(int*)((char*)((int)(*(int*)&(*(float*)&st))) + 12) = 0;
                    ((C_00c14750_s00d8aa40*)c)->FUN_00c14750(0);
                    int t1048 = *(int*)((char*)((int)(*(int*)&(*(float*)&st))));
                    ((C_00c1c1d0_s00d8aa40*)(int)c)->FUN_00c1c1d0(2, (unsigned int)((int)(((il2c_gm4_s00d8aa40*)(((int)&*(int*)((char*)t1048 + 52))))->*(*(il2c_gp4_s00d8aa40*)&(*(int*)((char*)(((int)(*(int*)((char*)t1048 + 52)))) + 44))))()), t90003, t90003);
                    return true;
                }
            }
        }
    }
    return false;
}

// @ 0x00d8ab30
bool __cdecl FUN_00d8ab30(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateSneak* st, void*, float dt)
{
    if (st->mp0 == 0
        || st->mp0->IsFinished()
        || st->mp0->mState108 < 2
        || st->mp0->mState108 > 4)
        return false;

    switch (st->m0c) {
    case 0:
        if (c->mLoco.IsNearGoal()) {
            cArchetypeOwner*& owner = ((cSpeciesArchetype*)::SP::SpeciesArchetypes())->mpOwner;
            void* props = owner->mpProps;
            st->mf04 = GetPropertyTf(props, 0x62dca9c8, kTen);
            c->SetStealthed(0, 0);
            st->m0c = 1;
        }
        break;

    case 1:
        st->mf04 = st->mf04 - dt;
        if (st->mf04 <= 0.0f) {
            st->m08 = 0;
            st->mp0->FUN_00bcbc80();
        }
        if (!c->AnimationFinished(st->m08))
            break;
        st->m08 = c->PlayAnimation(0x65d1437, 1, -1);
        break;

    default:
        return false;
    }
    return true;
}

// @ 0x00d8ac30
void __cdecl FUN_00d8ac30(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateBundle* st)
{
    if (st != 0 && st->mp0 != 0)
        st->mp0->Release();
    if (c->mbB5e == 0) {
        c->FUN_00c0d240();
        c->FUN_00c14750(0);
        c->SetStealthed(0, 0);
    }
}

struct NounView_s00d8ac70 {                         // the noun a stimulus carries
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c();
    virtual uint32_t GetNounID();                 // +0x20
};
struct StimulusHandle_s00d8ac70 {
    uint32_t pad00[2];                            // +0x00..+0x07
    NounView_s00d8ac70* mpNoun;                   // +0x08
};
static __forceinline cTargetObject* AsBundle_s00d8ac70(NounView_s00d8ac70* noun) { return noun->GetNounID() == 0x18c431c ? (cTargetObject*)noun : 0; }
static __forceinline void AssignBundle_s00d8ac70(cTargetObject*& held, cTargetObject* bundle)
{
    cTargetObject* old = held;
    if (bundle != old) {
        if (bundle != 0)
            bundle->AddRef();
        held = bundle;
        if (old != 0)
            old->Release();
    }
}

typedef rw::math::fpu::Vector3Template<float, 0> Vector3_s00d8ac70;
static __forceinline Vector3_s00d8ac70 Minus_s00d8ac70(const Vector3_s00d8ac70& a, const Vector3_s00d8ac70& b)
{
    Vector3_s00d8ac70 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline cSPVector3 Times_s00d8ac70(const cSPVector3& a, float s) { return cSPVector3(a.x * s, a.y * s, a.z * s); }
static __forceinline cSPVector3 Plus_s00d8ac70(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Negated_s00d8ac70(const cSPVector3& a) { return cSPVector3(-a.x, -a.y, -a.z); }
static __forceinline float CombinedRadius_s00d8ac70(cSpatialObject_s00d8_a2a0* a, cSpatialObject_s00d8_a2a0* b)
{
    float radius = a->GetRadius();
    return radius + b->GetRadius();
}

// Starts eating from the food bundle a stimulus points at: takes a reference on the bundle, then walks the creature to
// a free spot around the owning tribe's food pile (facing it), or straight to a bundle that belongs to no tribe.
// @ 0x00d8ac70
bool __cdecl FUN_00d8ac70(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateBundle* st, StimulusHandle_s00d8ac70* stimulus)
{
    Citizen_s00d8_a2a0* creature = c;
    if (st != 0)
        st->mp0 = 0;
    if (stimulus != 0 && stimulus->mpNoun != 0) {
        AssignBundle_s00d8ac70(st->mp0, AsBundle_s00d8ac70(stimulus->mpNoun));
        if (st->mp0 != 0) {
            st->m08 = 0;
            st->mf0c = 10.0f;
            st->mf10 = 60.0f;
            st->m04 = 0;
            cAnimNode_s00d8_a2a0* node = (cAnimNode_s00d8_a2a0*)((::Stimuli*)&creature->mpBehavior->mHead)->Find(0, 0x100);
            if (node != 0) {
                st->mf0c = node->mf0c;
                st->mf10 = node->mf10;
            }
            st->m14 = -1;

            cSpotServer* tribe = AsSpotServer_s00d8af20(st->mp0->mpSpot);
            float reach = CombinedRadius_s00d8ac70(&creature->mLoco, &st->mp0->mBundle);
            if (tribe != 0) {
                const cSPVector3* slot = (const cSPVector3*)((::SP::cTribe_s00c9_82a0*)tribe)->ReserveToolSlot(0xd, &st->m14, (::SP::cGameData_s00c9_82a0*)creature);
                if (st->m14 < 0)
                    return false;
                cSPVector3 center = *(const cSPVector3*)tribe->mp260->mBundle.GetPosition();
                const cSPVector3 offset = Minus_s00d8ac70(*slot, center);
                cSPVector3 direction;
                float radius;
                {
                    cSPVector3 normal;
                    ::SP::normalized_safe(&normal, &offset);
                    radius = CombinedRadius_s00d8ac70(&creature->mLoco, &tribe->mp260->mBundle);
                    direction.x = normal.x;
                    direction.y = normal.y;
                    direction.z = normal.z;
                }
                cSPVector3 target = Plus_s00d8ac70(Times_s00d8ac70(direction, radius), center);
                ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&target, (::Vec3f*)&Negated_s00d8ac70(direction), radius, radius);
            } else {
                ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAtSpeed((void*)2, (::Vec3f*)st->mp0->mBundle.GetPosition(), reach, reach);
            }
            creature->FUN_00c14750(0);
            return true;
        }
    }
    return false;
}

// @ 0x00d8af20
bool __cdecl FUN_00d8af20(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateBundle* st, void*, float dt)
{
    Citizen_s00d8_a2a0* creature = c;
    if (st->mp0 != 0 && !st->mp0->IsFinished()) {
        cRefObject* holder = st->mp0->mpSpot;
        if (holder != ((cGameMgr*)::SP::BundleManager())->GetContainer() && AsSpotServer_s00d8af20(st->mp0->mpSpot) == 0) {
            ((::Stimuli*)&creature->mpBehavior->mHead)->ClearAll(0, 0x100);
            return false;
        }
        cSpotServer* spot = AsSpotServer_s00d8af20(st->mp0->mpSpot);

        switch (st->m08) {
        case 0:
            if (creature->mLoco.FUN_00c422c0() <= kFourHundred)
                creature->SetStealthed(1, 0);
            if (creature->mLoco.IsNearGoal())
                st->m08 = 1;
            break;

        case 1: {
            creature->SetStealthed(0, 0);
            float ratio = st->mf0c / st->mf10;
            EatFood(creature, kEatFoodRate * ratio * dt, 0x133b8599, 0);
            float delta = ratio * dt;
            st->mf0c -= delta;
            st->mf10 -= dt;
            cTargetObject* node = st->mp0;
            float before = node->mf134;
            ((::COrder*)::SP::BundleManager())->FUN_00ac7d10(delta, (int)node->mpSpot, (int)node);
            if (before - delta <= 0.0f || st->mf0c <= 0.0f)
                st->m08 = 2;
            else if (st->m04 == 0 || creature->AnimationFinished(st->m04))
                st->m04 = ((::CreatureBase_s00c1_4350*)creature)->PlayAnimationWithTarget(spot != 0 ? 0x6568320 : 0x6568374, (void*)st->mp0->mBundle.GetPosition(), -1);
            break;
        }

        case 2:
            if (st->mp0 != 0) {
                if (spot != 0)
                    spot->FindSpot(0xd, st->m14);
                st->m14 = -1;
                cTargetObject* ref = st->mp0;
                if (ref != 0) {
                    st->mp0 = 0;
                    ref->Release();
                }
            }
            if (st->m04 == 0 || creature->AnimationFinished(st->m04)) {
                ((::Stimuli*)&creature->mpBehavior->mHead)->ClearAll(0, 0x100);
                return false;
            }
            break;

        default:
            break;
        }
        return true;
    }
    ((::Stimuli*)&creature->mpBehavior->mHead)->ClearAll(0, 0x100);
    return false;
}

// @ 0x00d8b1a0
void __cdecl FUN_00d8b1a0(Citizen_s00d8_a2a0* c, void*, void*, void*, void*, StateBundle* st)
{
    if (st != 0 && st->mp0 != 0)
        st->mp0->Release();
    if (st->mp0 != 0) {
        cRefObject* spot0 = st->mp0->mpSpot;
        if (spot0 != 0) {
            cSpotServer* spot = (cSpotServer*)spot0->Query(0x4f396a66);
            if (spot != 0)
                spot->FindSpot(0xd, st->m14);
        }
        st->m14 = -1;
    }
    if (c->mbB5e == 0) {
        c->FUN_00c0d240();
        c->FUN_00c14750(0);
        c->SetStealthed(0, 0);
    }
}

// @ 0x00d8b220
bool FUN_00d8b220(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, void* pStimuli, i32* pAnim)
{
    ((cLocoRequestTarget*)&self->mLoco)->IssueRequest(cDefaultLocoRequest());

    *pAnim = self->PlayAnimation(0xb27c9fde, 1, -1);
    return true;
}

// @ 0x00d8b320
void ReloadModifierTuning()
{
    cModifiers* pModifiers = SP::g_CreatureModeStrategy != 0
        ? ((cCreatureModeStrategy_s00d8_b220*)SP::g_CreatureModeStrategy)->mpModifiers
        : cModifiersPtr();

    float valueA = GetPropFloat(pModifiers, 0x4247bf2b, kFive);
    float valueB = GetPropFloat(pModifiers, 0x703b9a9d, kFourHundred);
    float valueC = GetPropFloat(pModifiers, 0x7d10c1b8, kFive);

    DAT_0169f0f0 = valueC;
    DAT_0169f0f4 = valueA;
    DAT_0169f0f8 = valueB;
    DAT_0169f0fc = 0.0f;
}

// @ 0x00d8b4c0
bool FUN_00d8b4c0(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, void* pStimuli, cChargeState* pState)
{
    i32 anim = self->mpBehaviorTree->mStimuli.Play(0, 0x00020000);
    if (anim != 0) {
        pState->mAnimA = *(i32*)(anim + 0x0c);
        pState->mAnimB = *(i32*)(anim + 0x14);
        pState->mAnimC = *(i32*)(anim + 0x18);
        pState->mbInterrupted = 0;

        self->SetStealthed(false, false);

        ((cLocoRequestTarget*)&self->mLoco)->IssueRequest(cDefaultLocoRequest());

        pState->mStage = 0;
        return true;
    }
    return false;
}

struct cPlayedAnim { i32 mPad00[3]; i32 mStart; i32 mPad10; i32 mLoop; i32 mFinish; };

// @ 0x00d8b5f0
bool FUN_00d8b5f0(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, void* pStimuli, cChargeState* pState)
{
    const cPlayedAnim* anim = (const cPlayedAnim*)self->mpBehaviorTree->mStimuli.Play(0, 0x00020000);
    if (anim != 0) {
        if (pState->mStage != 2 && anim->mStart != pState->mAnimA) {
            pState->mAnimA = anim->mStart;
            pState->mAnimB = anim->mLoop;
            pState->mAnimC = anim->mFinish;
            pState->mbInterrupted = 0;
            pState->mStage = 0;
        }

        if (pState->mStage == 0) {
            if (!pState->mbInterrupted && (self->mb137 != 0 || (self->mFlags110 & 0x1000) != 0)) {
                ((cLocoRequestTarget*)&self->mLoco)->IssueRequest(cDefaultLocoRequest());
                pState->mCurrentAnim = ((::cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(anim->mStart, -1, 0);
                pState->mbInterrupted = 1;
                const bool flagged = self->mbFlagB59;
                if (flagged)
                    self->m1670 = DAT_0158446c;
            }
            if (pState->mbInterrupted && self->AnimationFinishedA(pState->mCurrentAnim)) {
                if (self->mCombatant.GetDamageState() == 2) {
                    if (pState->mAnimC == -1)
                        return false;
                    pState->mCurrentAnim = self->InterruptAnimation(pState->mAnimC, -1, 0);
                    pState->mStage = 2;
                } else {
                    if (pState->mAnimB == -1)
                        return false;
                    pState->mCurrentAnim = self->InterruptAnimation(pState->mAnimB, -1, 0);
                    pState->mStage = 1;
                }
                pState->mbInterrupted = 1;
            }
        }

        if (pState->mStage == 2) {
            if (pState->mbInterrupted && self->AnimationFinished(pState->mAnimC))
                return false;
        } else if (pState->mStage == 1) {
            if (pState->mbInterrupted && self->AnimationFinished(pState->mAnimB))
                return false;
        }
        return true;
    }
    return false;
}

// @ 0x00d8b790
extern "C" unsigned char g_013f94d4[];
struct il2c_gm0_s00d8b790 { float m(); };
typedef float (il2c_gm0_s00d8b790::*il2c_gp0_s00d8b790)();
struct il2c_vc1_s00d8b790 {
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
    virtual int s11();
};
struct il2c_vc2_s00d8b790 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc3_s00d8b790 {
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
    virtual signed char s11();
};
struct il2c_vc4_s00d8b790 {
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
    virtual signed char s11();
};
struct il2c_vc5_s00d8b790 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc6_s00d8b790 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc7_s00d8b790 {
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
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual int s19();
};
struct il2c_vc8_s00d8b790 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};

float FUN_00d8b790(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, void* pStimuli, i32* pOut)
{
    int a4 = (int)self;

    int t1006;
    float t2;
    float v_l156;
    float t4;
    float t5;
    int t1016;
    int v_l152[38];
    int t1018;
    int t1019;
    int t1023;
    int t1036;
    int t1041;
    int t1042;
    int t1043;
    int t1044;
    signed char t1047;
    int t1050;
    signed char t1053;
    int t1062;
    int t1065;
    int t1071;
    int t1077;
    int t1080;
    int t1087;
    int il2c_f1;
    int il2c_f2;
    t1006 = (int)((int)(a4) + (int)192);
    t2 = (float)(((il2c_gm0_s00d8b790*)(((int)(t1006))))->*(*(il2c_gp0_s00d8b790*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 192)))) + 116))))();
    v_l156 = t2;
    t4 = (float)((cLocomotive*)(t1006))->GetExtra();
    t1016 = (int)((int)&v_l152[6]);
    t1018 = (int)((int)((char*)&v_l152 + 152));
    (*(int*)&v_l152[0]) = (int)(t1016);
    (*(int*)&v_l152[1]) = (int)(t1016);
    (*(int*)&v_l152[2]) = (int)(t1018);
    (*(int*)&v_l152[5]) = (int)((int)0);
    t5 = t4 + v_l156;
    t1019 = (int)((int)&v_l152);
    HitHelperInstance()->Process((const float*)(((il2c_vc1_s00d8b790*)(t1006))->s11()), t5, (void*)t1019, (u32)-1177465807);
    t1036 = (int)(((int)((il2c_vc2_s00d8b790*)((int)(a4)))->s19()));
    t1041 = (int)((*(int*)&v_l152[0]));
    t1042 = (int)(t1041);
    *(int*)&v_l156 = (int)((*(int*)&v_l152[1]));
    if (t1041 != (*(int*)&v_l152[1])) {
        il2c_f1 = 0;
        il2c_f2 = 0;
        for (;;) {
            t1043 = (int)(*(int*)((char*)(t1042)));
            t1044 = (int)(*(int*)((char*)(t1043) + 32));
            if (t1044 != (int)0) {
                t1047 = (signed char)((il2c_vc3_s00d8b790*)(t1044))->s11();
                if ((unsigned char)(t1047) == (unsigned char)0) {
                    t1050 = (int)(*(int*)((char*)(t1043) + 36));
                    if (t1050 != (int)0) {
                        t1053 = (signed char)((il2c_vc4_s00d8b790*)(t1050))->s11();
                        if ((unsigned char)(t1053) == (unsigned char)0) {
                            if (((int)((il2c_vc5_s00d8b790*)(((int)(*(int*)((char*)(t1043) + 36)))))->s19()) == t1036) {
                                t1062 = (int)(*(int*)((char*)(t1043) + 32));
                                t1065 = (t1062 != (int)0) ? ((int)((il2c_vc6_s00d8b790*)(t1062))->s3((int)((int)g_013f94d4))) : ((int)((int)0));
                                if (((int)GetExtinguishAnchor((cSPCreatureBase*)t1065)) != (int)0) {
                                    t1071 = (int)(*(int*)((char*)(t1043) + 32));
                                    t1087 = (int)((int)*(int*)((char*)((int)(a4)) + 2892) + (int)8);
                                    ((::Stimuli*)(t1087))->Add(1024, 0, *(float*)((char*)(t1043) + 12), (StimulusTarget*)(t1071));
                                    il2c_f1 = 1;
                                    break;
                                }
                            } else {
                                t1062 = (int)(*(int*)((char*)(t1043) + 32));
                                if (((int)((il2c_vc7_s00d8b790*)(t1062))->s19()) == t1036) {
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            t1042 = (int)(t1042 + (int)4);
            if (!(t1042 != (*(int*)&v_l156))) {
                il2c_f2 = 1;
                break;
                break;
            }
        }
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                t1077 = (int)(*(int*)((char*)(t1043) + 36));
                t1080 = (t1077 != (int)0) ? ((int)((il2c_vc8_s00d8b790*)(t1077))->s3((int)((int)g_013f94d4))) : ((int)((int)0));
                GetExtinguishAnchor((cSPCreatureBase*)t1080);
                t1071 = (int)(*(int*)((char*)(t1043) + 36));
                t1087 = (int)((int)*(int*)((char*)((int)(a4)) + 2892) + (int)8);
                ((::Stimuli*)(t1087))->Add(1024, 0, *(float*)((char*)(t1043) + 12), (StimulusTarget*)(t1071));
            }
        }
        t1041 = (int)((*(int*)&v_l152[0]));
    }
    if (t1041 != (int)0) {
        if ((int)*(int*)((char*)(t1041) - 4) != (int)0) {
            ::operator delete[]((void*)t1041);
        }
    }
    return (float)0;
}

// @ 0x00d8b910
float FUN_00d8b910(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, cBehaviorStimuli_s00d8_b220* pStimuli, u8* pOut)
{
    cSettingsFlags* pSettings = ((cSettingsFlags*)::SP::DramaManagerInstance());
    if (pSettings != 0 && (char)(*(u32*)((char*)pSettings + 0x6c) >> 3) & 1) {
        void* pFound = 0;
        cNearbyIterator it;
        it.mpCur = self->mpNearbyBegin;
        it.mpEnd = self->mpNearbyEnd;
        if (it.mpCur != it.mpEnd) {
            if (!it.mFilter.IsValidEntry(*it.mpCur))
                it.Next();
            while (it.mpCur != it.mpEnd) {
                cNearbyEntry* pEntry = *it.mpCur;
                if (pEntry->mpCreature08 != 0) {
                    if ((void*)ExtinguishTarget((::cSPCreatureBase*)pEntry->mpCreature08) != 0) {
                        pFound = pEntry->mpCreature08;
                        break;
                    }
                }
                it.Advance();
            }
        }

        if (pFound == 0 && self->m101c == 1)
            pFound = ((cGameNounManager_s00d8_b220*)::SP::NounManager())->GetAvatar();
        if (pFound != 0) {
            if (pStimuli != 0)
                pStimuli->GetAny();
            *pOut = 1;
            *(void**)(pStimuli + 4) = pFound ? (u8*)pFound + 0x5a8 : 0;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d8ba20
float FUN_00d8ba20(cCreatureBase_s00d8_b220* self, i32 a1, i32 a2, u32 a3, cBehaviorStimuli_s00d8_b220* pStimuli, u8* pOut)
{    i32 myID = self->GetPoliticalID();

    cNounIterator it;
    it.mpCur = self->mpIterBegin140c;
    it.mpEnd = self->mpIterEnd1410;
    if (it.mpCur != it.mpEnd) {
        if (!it.mFilter.IsValidEntry(*it.mpCur))
            it.Next();
        while (it.mpCur != it.mpEnd) {
            cNearbyEntry* pEntry = (cNearbyEntry*)*it.mpCur;
            cNearbyComponent* pComp = (cNearbyComponent*)pEntry->mpCreature08;
            if (pComp != 0 && pComp->GetTypeID() == 0x0436f342 && pComp->GetPoliticalID() != myID) {
                if (pStimuli != 0)
                    pStimuli->GetAny();
                void* __restrict pAnchor = &((cNounBehaviorAnchor*)pComp)->mAnchor;
                *pOut = 1;
                *(void**)(pStimuli + 4) = pAnchor;
                return 1.0f;
            }
            cNearbyComponent* pOther = (cNearbyComponent*)pEntry->mpCreature08;
            if (pOther != 0) {
                pOther = (cNearbyComponent*)pOther->QueryInterface(0x0e9cb8ba);
                if (pOther != 0 && pOther->GetPoliticalID() != myID
                    && pOther->QueryInterface(0x1007ae63) == 0) {
                    if (pStimuli != 0)
                        pStimuli->GetAny();
                    *pOut = 1;
                    void* __restrict pAnchor = &((cComponentBehaviorAnchor*)pOther)->mAnchor;
                    *(void**)(pStimuli + 4) = pAnchor;
                    return 1.0f;
                }
            }
            it.Advance();
        }
    }
    return 0.0f;}

// @ 0x00d8bb70
float FUN_00d8bb70(cCreatureBase_s00d8_b220* pCreature, i32 a1, i32 a2, u32 a3, cBehaviorStimuli_s00d8_b220* pStimuli, u8* pOut)
{
    cCreatureBase_s00d8_b220* self = pCreature;
    float reach = FUN_00d38a30(3, self);

    cCreatureBase_s00d8_b220* pTarget = (cCreatureBase_s00d8_b220*)self->GetTargetAsCreature();
    if (pTarget != 0 && pTarget->mpSpecies != self->mpSpecies && pTarget->mbDeadB5E == 0) {
        // __restrict on both bodies and the anchors: retail computes and stores them in this order.
        ::cSpatialObject* __restrict pSelfBody = (::cSpatialObject*)&self->mLoco;
        ::cSpatialObject* __restrict pTargetBody = (::cSpatialObject*)&pTarget->mLoco;
        if (::ComputeBodyDistance(pTargetBody, pSelfBody, 1) <= FUN_00d38a30(5, self)) {
            if (pStimuli != 0)
                pStimuli->GetAny();
            void* __restrict pAnchor = &pTarget->mCombatant;
            *pOut = 1;
            *(void**)(pStimuli + 4) = pAnchor;
            return 1.0f;
        }
    }

    i32 anim = self->mpBehaviorTree->mStimuli.Play(0x400, 0);
    cCreatureBase_s00d8_b220* pOther = (cCreatureBase_s00d8_b220*)FUN_00d999d0((void*)anim);
    if (pOther != 0 && pOther->mbDeadB5E == 0) {
        if (pStimuli != 0)
            pStimuli->GetAny();
        void* __restrict pAnchor = &pOther->mCombatant;
        *pOut = 1;
        *(void**)(pStimuli + 4) = pAnchor;
        return 1.0f;
    }

    cNearbyIterator it;
    it.mpCur = self->mpNearbyBegin;
    it.mpEnd = self->mpNearbyEnd;
    if (it.mpCur != it.mpEnd) {
        if (!it.mFilter.IsValidEntry(*it.mpCur))
            it.Next();
        while (it.mpCur != it.mpEnd) {
            cNearbyEntry* pEntry = *it.mpCur;
            if (pEntry->mfDistance00 > reach)
                break;
            cCreatureBase_s00d8_b220* pNear = (cCreatureBase_s00d8_b220*)pEntry->mpCreature08;
            if (pNear->mpSpecies != self->mpSpecies && pNear->mbDeadB5E == 0 && self->CanReach(pNear)) {
                if (pStimuli != 0)
                    pStimuli->GetAny();
                *pOut = 1;
                void* __restrict pAnchor = &pNear->mCombatant;
                *(void**)(pStimuli + 4) = pAnchor;
                return 1.0f;
            }
            it.Advance();
        }
    }
    return 0.0f;
}

// @ 0x00d8bd30
float __cdecl Decide(cCreature_s00d8_bd30* c, int p2, int p3, uint32_t flags)
{
{
    void* idle = ((::Stimuli*)((char*)c->mpBehavior + 8))->Find(1, 0);
    if (idle) {
        cTarget* t = (cTarget*)QueryStimulus((::cStimulusContext*)idle, 0x2c9cc8e);
        if (t) {
            int k = t->mKind;
            if (k == 0 || k == 2 || k == 3) {
                if (t->mpHolder == 0 || t->mpHolder == c) {
                    if ((t->mFlags84 & 0x10) == 0)
                        return 1.0f;
                }
            }
        }
    }
    if ((flags & 0x180000) && (c->mbF90 || c->mLoco.IsMovingFast())) {
        // (1) fruit currently held by the creature
        uint32_t i = 0;
        uint32_t n = c->GetHeldCount();
        for (; i < n; ++i) {
            cHeld* h = c->GetHeld(i);
            if (h) {
                cTarget* t = h->CastTarget(0x2c9cc8e);
                if (t && t->mKind == 3 && t->mpHolder == c) {
                    if (i != 0)
                        c->MoveHeldToFront(i, 0);
                    ((::Stimuli*)((char*)c->mpBehavior + 8))->Add(1, 0, 15.0f, (::StimulusTarget*)t);
                    return 1.0f;
                }
            }
        }

        // (2) first list: registered fruit records
        FilterIter fi;
        fi.cur = c->mpRecs1Begin;
        fi.end = c->mpRecs1End;
        if (fi.cur != fi.end) {
            if (!fi.pred.Test(*fi.cur)) {
                do {
                    ++fi.cur;
                } while (fi.cur != fi.end && !fi.pred.Test(*fi.cur));
            }
            for (; fi.cur != fi.end; ) {
            cFruitRec1* r = *fi.cur;
            cFruitObj* o = r->mpObj;
            if (r->mEnabled) {
                bool near = true;
                if (((uint8_t)(c->mFlagsB58 >> 8)) & 1) {
                    Vec3Pod* p = o->mSpatial.GetPosition();
                    cAvatar* av = (cAvatar*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar();
                    Vec3Pod* a = av->mLoco.GetPosition();
                    float dx = a->x - p->x; float dy = a->y - p->y; float dz = a->z - p->z;
                    float d2 = dx * dx;
                    d2 += dy * dy;
                    d2 += dz * dz;
                    struct RngH { static __forceinline bool LT(float d2) { return d2 < kAvatarRange * kAvatarRange; } };
                    near = RngH::LT(d2);
                }
                if (near) {
                    if (o->mpHolder == 0 || o->mpHolder == c) {
                        ((::Stimuli*)((char*)c->mpBehavior + 8))->Add(1, 0, 15.0f, (::StimulusTarget*)o);
                        return 1.0f;
                    }
                }
            }
            do {
                ++fi.cur;
            } while (fi.cur != fi.end && !fi.pred.Test(*fi.cur));
            }
        }

        // (3) second list: fruit on the planet surface
        cPlanetModel_s00d8_bd30* pm = (cPlanetModel_s00d8_bd30*)::SP::PlanetModel();
        cFruitRec2** rb = c->mpRecs2Begin;
        cFruitRec2** re = c->mpRecs2End;
        for (; rb != re; ++rb) {
            cFruitRec2* r = *rb;
            if (!r->mEnabled)
                continue;
            cFruitObj2* o = r->mpObj;
            if (o->GetSlotCount() <= 0)
                continue;
            if (o->mpHolder != 0 && o->mpHolder != c)
                continue;
            cGridCell* cell = ((cGrid*)::SP::FruitManager())->GetCell(((uint32_t*)&o->mPos)[0], ((uint32_t*)&o->mPos)[1], ((uint32_t*)&o->mPos)[2]);
            uint32_t j = 0;
            uint32_t cnt = o->GetPointCount();
            if (cell != 0) {
                for (; cell != 0 && j < cnt; ++j) {
                Vec3Pod pt;
                o->GetPoint(&pt, j);
                uint64_t bit = (uint64_t)1 << j;
                if ((bit & *(const uint64_t*)&cell->mMaskLo) == 0)
                    continue;
                if (((uint8_t)(c->mFlagsB58 >> 8)) & 1) {
                    cAvatar* av = (cAvatar*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar();
                    Vec3Pod* a = av->mLoco.GetPosition();
                    float dx = a->x - pt.x, dy = a->y - pt.y, dz = a->z - pt.z;
                    float d2 = dz * dz + dy * dy + dx * dx;
                    struct RngH { static __forceinline bool LT(float d2) { return d2 < kAvatarRange * kAvatarRange; } };
                    if (!RngH::LT(d2))
                        continue;
                }
                Vec3Pod surf;
                pm->DirectionToSurfacePosition(&surf, &pt);
                float ex = pt.x - surf.x, ey = pt.y - surf.y, ez = pt.z - surf.z;
                float dist2 = ez * ez + ex * ex + ey * ey;
                BBox* bb = c->mLoco.GetBounds();
                float reach = (bb->maxz - bb->minz) * kHeightScale;
                float reach2 = reach * reach;
                cSPTransform_s00d8_bd30 t;
                t.mScale = 1.0f;
                struct Row3c { float x, y, z; };
                Row3c r0 = { kMatrix3Identity.m[0], kMatrix3Identity.m[1], kMatrix3Identity.m[2] };
                *(Row3c*)(t.mRotation.m)     = r0;
                Row3c r1 = { kMatrix3Identity.m[3], kMatrix3Identity.m[4], kMatrix3Identity.m[5] };
                *(Row3c*)(t.mRotation.m + 3) = r1;
                Row3c r2 = { kMatrix3Identity.m[6], kMatrix3Identity.m[7], kMatrix3Identity.m[8] };
                *(Row3c*)(t.mRotation.m + 6) = r2;
                t.mTranslation = surf;
                t.mFlags = 4;
                t.mModificationCount = 1;
                Quaternion qtmp;
                Quaternion* qp = pm->BuildSurfaceOrientation(&qtmp, &t.mTranslation);
                Matrix3 mtmp;
                t.mRotation = *Matrix3FromQuaternion(&mtmp, qp);
                t.mFlags |= 2;
                t.mModificationCount++;
                int part;
                if (c->mpStatus->mValue != 0.0f && c->IsBusyMode())
                    part = 0xb;
                else
                    part = 2;
                if (reach2 >= dist2 || c->CanReachPointWithBodyPart(&t, &pt, part, -1, 0, 0, 0.2f)) {
                    cStim* st = (cStim*)((::Stimuli*)((char*)c->mpBehavior + 8))->Add(1, 0, 5.0f, (::StimulusTarget*)cell);
                    if (st) {
                        st->mIndex = j;
                        return 1.0f;
                    }
                }
            }
            }
        }
    }
    return 0.0f;
}
}

// @ 0x00d8c3e0
float __cdecl FUN_00d8c3e0(cAICreature* pCreature, int, int, uint32_t flags, cStimuli_s00d8_bd30* stim, uint8_t* out)
{
    cAICreature* self = pCreature;
    cAICreature* t = self->GetTargetAsCreature();
    if (t) {
        if (!self->CanAttack(t, 4) && t->mbB5e == 0 && self->FUN_00c02eb0(t)) {
            if (((uint8_t)(self->mFlagsB58 >> 8) & 1) == 0 || FUN_00d7e090(t->mLoco.GetPosition()))
                return Answer(stim, out, t);
        }
    }
    void* anim = ((::Stimuli*)((char*)self->mpBehavior + 8))->Find(0x80000000, 0);
    if (anim) {
        cAICreature* idle = (cAICreature*)::WatchMemoryBlock((::cStimulusContext*)anim);
        if (idle && idle->mbB5e == 0) {
            Vec3Pod* p = self->mLoco.GetPosition();
            Vec3Pod* q = idle->mLoco.GetPosition();
            Vec3Pod d;
            d.x = q->x - p->x;
            d.y = q->y - p->y;
            d.z = q->z - p->z;
            float reach = FUN_00d38a30(5, self);
            if (d.x * d.x + d.y * d.y + d.z * d.z <= reach * reach)
                return Answer(stim, out, idle);
        }
    }
    cEntryIter it;
    it.mpCur = self->mpEntries1Begin;
    it.mpEnd = self->mpEntries1End;
    if (it.mpCur != it.mpEnd) {
        if (!it.mPred.Test(*it.mpCur))
            it.SkipToValid();
        while (it.mpCur != it.mpEnd) {
            cNeighbourEntry_s00d8_bd30* e = *it.mpCur;
            cAICreature* n = e->mpObj;
            if ((flags & 8) != 0 || n == 0 || n->GetClassId() != 0x18eb4b7) {
                if (n->mbB5e == 0 && !self->CanAttack(n, 4) && self->FUN_00c02eb0(n)
                    && (((uint8_t)(self->mFlagsB58 >> 8) & 1) == 0 || FUN_00d7e090(n->mLoco.GetPosition())))
                    return Answer(stim, out, n);
            }
            do {
                ++it.mpCur;
                if (it.mpCur == it.mpEnd)
                    break;
            } while (!it.mPred.Test(*it.mpCur));
        }
    }
    return 0.0f;
}

// ---- items of slice s00d8c690 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace s00d8c690 {

struct Vec3 { float x, y, z; };

struct Locomotion {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual bool IsReady();                              // slot 0x16 (+0x58)
};
struct Community { char data[1]; };
struct ObjCore {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual unsigned int GetType();                      // slot 8 (+0x20)
    char pad[0xc0 - 4];
    Locomotion mLoco;                                    // +0xc0 (embedded, vtable at its start)
    char pad2[0x5a8 - 0xc4];
};
// The object derives from its community record, which sits at +0x5a8.
struct Obj : ObjCore, Community {
    char pad3[0xb5e - 0x5a9];
    char mDisabled;                                      // +0xb5e
    __forceinline int GetAge() { return ((::Creature_s00c0_b760*)this)->FUN_00c0b760(); }                                        // 0x00c0b760
};
struct Entry {
    char pad[4];
    char mFlag4;
    char mFlag5;
    char pad2[2];
    Obj* mpObj;                                          // +8
};
// A filtering iterator: the current and end positions plus the predicate that skips entries.
struct NeighbourFilter {
    bool IsValidNeighbourEntry(Entry* pEntry);           // 0x00c02600
};
struct Iter {
    Entry** mpCur;
    Entry** mpEnd;
    NeighbourFilter mFilter;                             // +8
    void Advance();                                      // 0x00b3d850 (advance to the next valid entry)
};

struct Result {
    __forceinline void* GetAny() { return (void*)StimuliAny(this); }                                      // 0x00d997e0
    int pad;
    Community* mpTarget;                                 // +4
};
struct Group_s00d8c690 {
    char pad[0x1124];
    Entry** mpBegin;                                     // +0x1124
    Entry** mpEnd;                                       // +0x1128
};

// @ 0x00d8c690
float __cdecl FUN_00d8c690(Group_s00d8c690* pGroup, int, int, int, Result* pResult, char* pFound)
{
    Iter it;
    it.mpCur = pGroup->mpBegin;
    it.mpEnd = pGroup->mpEnd;
    if (it.mpCur != it.mpEnd && !it.mFilter.IsValidNeighbourEntry(*it.mpCur))
        it.Advance();
    while (it.mpCur != it.mpEnd) {
        Entry* pEntry = *it.mpCur;
        if (pEntry->mFlag4 || pEntry->mFlag5) {
            Obj* pObj = pEntry->mpObj;
            if (pObj && pObj->GetType() == 0x18eb4b7 && pObj->mLoco.IsReady() && !pObj->mDisabled && !pObj->GetAge()) {
                if (pResult)
                    pResult->GetAny();
                *pFound = 1;
                pResult->mpTarget = pObj;
                return 1.0f;
            }
        }
        do {
            ++it.mpCur;
            if (it.mpCur == it.mpEnd)
                return 0.0f;
        } while (!it.mFilter.IsValidNeighbourEntry(*it.mpCur));
    }
    return 0.0f;
}

}  // namespace s00d8c690
// ---- items of slice s00d8c690 end

// @ 0x00d8c780
float __cdecl FUN_00d8c780(cAICreature* c, int, int, int, cStimuli_s00d8_bd30* stim, uint8_t* out)
{
    cEntryIter2 it;
    it.mpCur = c->mpEntries2Begin;
    it.mpEnd = c->mpEntries2End;
    if (it.mpCur != it.mpEnd) {
        if (!it.mPred.Test(*it.mpCur))
            it.SkipToValid();
        while (it.mpCur != it.mpEnd) {
            cAICreature* t = (*it.mpCur)->mpObj;
            if (t && t->GetClassId() == 0x18c431c && c->FUN_00c0b7c0(t)) {
                if (stim)
                    stim->GetAny();
                *out = 1;
                stim->mpField8 = t;
                return 1.0f;
            }
            do {
                ++it.mpCur;
                if (it.mpCur == it.mpEnd)
                    break;
            } while (!it.mPred.Test(*it.mpCur));
        }
    }
    return 0.0f;
}

// @ 0x00d8c850
float __cdecl FUN_00d8c850(cAICreature* c, int, int, int, cStimuli_s00d8_bd30* stim, uint8_t* out)
{
    bool busy = ((c->mFlagsB58 >> 8) & 1) != 0;
    if (busy)
        return 0.0f;
    float reach = FUN_00d38a30(3, c);
    cEntryIter it;
    it.mpCur = c->mpEntries1Begin;
    it.mpEnd = c->mpEntries1End;
    if (it.mpCur != it.mpEnd) {
        if (!it.mPred.Test(*it.mpCur))
            it.SkipToValid();
        while (it.mpCur != it.mpEnd) {
            cNeighbourEntry_s00d8_bd30* e = *it.mpCur;
            cAICreature* t = e->mpObj;
            if ((e->mValue <= reach || t->Flag388())
                && !t->mLoco.IsMovingFast()
                && t->mpB20 != c->mpB20
                && t->FUN_00c0b770()
                && t->mbB5e == 0
                && c->FUN_00c0b8a0(t))
                return Answer(stim, out, t);
            do {
                ++it.mpCur;
                if (it.mpCur == it.mpEnd)
                    break;
            } while (!it.mPred.Test(*it.mpCur));
        }
    }
    return 0.0f;
}

// @ 0x00d8c9c0
float __cdecl FUN_00d8c9c0(cAICreature* c, int, int, int, cStimuli_s00d8_bd30* stim, uint8_t* out)
{
    cEntryIter it;
    it.mpCur = c->mpEntries1Begin;
    it.mpEnd = c->mpEntries1End;
    if (it.mpCur != it.mpEnd) {
        if (!it.mPred.Test(*it.mpCur))
            it.SkipToValid();
        while (it.mpCur != it.mpEnd) {
            cNeighbourEntry_s00d8_bd30* e = *it.mpCur;
            cAICreature* t = e->mpObj;
            if (t->mpB20 != c->mpB20 && e->mEnabled != 0 && (void*)ExtinguishTarget((::cSPCreatureBase*)t) != 0
                && e->mValue < FUN_00d38a30(3, c))
                return Answer(stim, out, t);
            do {
                ++it.mpCur;
                if (it.mpCur == it.mpEnd)
                    break;
            } while (!it.mPred.Test(*it.mpCur));
        }
    }
    return 0.0f;
}

// @ 0x00d8cab0
float __cdecl FUN_00d8cab0(cAICreature* c, int, int, int, cStimuli_s00d8_bd30* stim, uint8_t* out)
{
    cEntryIter it;
    it.mpCur = c->mpEntries1Begin;
    it.mpEnd = c->mpEntries1End;
    if (it.mpCur != it.mpEnd) {
        if (!it.mPred.Test(*it.mpCur))
            it.SkipToValid();
        while (it.mpCur != it.mpEnd) {
            cNeighbourEntry_s00d8_bd30* e = *it.mpCur;
            cAICreature* t = (cAICreature*)(void*)ExtinguishTarget((::cSPCreatureBase*)e->mpObj);
            if (t && !c->CanAttack(t, 4) && e->mEnabled != 0
                && e->mValue < FUN_00d38a30(3, c)
                && t->FUN_00c0b780()
                && c->FUN_00c0b860(t))
                return Answer(stim, out, t);
            do {
                ++it.mpCur;
                if (it.mpCur == it.mpEnd)
                    break;
            } while (!it.mPred.Test(*it.mpCur));
        }
    }
    return 0.0f;
}

struct cLocomotiveView_00d8cbb0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54();
    virtual bool IsPresent();            // +0x58
};
struct cNeighbourWalk_00d8cbb0 : cNeighbourIterator {
    cNeighbourWalk_00d8cbb0(void** first, void** last)
    {
        mpCurrent = first;
        mpEnd = last;
        if (mpCurrent != mpEnd && !mFilter.IsValid((cNeighbourEntry*)*mpCurrent))
            Advance();
    }
    void Next()
    {
        do {
            ++mpCurrent;
        } while (mpCurrent != mpEnd && !mFilter.IsValid((cNeighbourEntry*)*mpCurrent));
    }
};
// The creature's bases as far as this function converts to them (a base conversion compiles to lea, a member's address to add).
struct cCreatureNounBase { uint8_t mPad000[0xc0]; };
struct cCreatureLocomotiveBase { uint8_t mPad000[0x4e8]; };                                   // +0x0c0
struct cCreatureCombatantBase { void* mpVtable; };                                           // +0x5a8
struct cCreatureBases : cCreatureNounBase, cCreatureLocomotiveBase, cCreatureCombatantBase {};
static inline float BodyDistance(cCreatureLocomotiveBase* a, cCreatureLocomotiveBase* b)
{
    return ::ComputeBodyDistance((::cSpatialObject*)a, (::cSpatialObject*)b, 1);
}
static inline cCreature_s00d8_cbb0* ToCreature_00d8cbb0(cCreature_s00d8_cbb0* noun)
{
    return noun != 0 && noun->GetTypeId() == 0x018eb4b7 ? noun : 0;
}

// @ 0x00d8cbb0
float StimulusProbe_Neighbour(cCreature_s00d8_cbb0* pCreature, int nUnused1, int nUnused2, uint32_t nFlags, cBehaviorStimuli_s00d8_cbb0* pStimuli, uint8_t* pbFlag)
{
    if (pCreature->mnBehaviourState == 1) {
        if ((nFlags & 0x408) != 0) {
            if (!pCreature->IsScareable()) {
                cCreature_s00d8_cbb0* const avatar = (cCreature_s00d8_cbb0*)::SP::NounManager()->GetAvatar();
                if (avatar != 0 && !avatar->mbHidden) {
                    cGameData* const gameData = pCreature->GetGameData();
                    if (!(gameData != 0 && (gameData->mnGameMode == 10 || gameData->mnGameMode == 1)
                          && ProximityQuery_Build(&pCreature->mProximityQuery, pCreature, avatar)->Count() == 3)) {
                        if (pStimuli != 0)
                            StimuliAny(pStimuli);
                        *pbFlag = 1;
                        pStimuli->mpTargetEntry = static_cast<cCreatureCombatantBase*>((cCreatureBases*)avatar);
                        return 1.0f;
                    }
                }
            }
        } else {
            const bool cooldownExpired = pCreature->mbStimulusCooldown != 0 && !pCreature->mpAnimationController->TestFlag(0x200);
            cNeighbourWalk_00d8cbb0 iterator(pCreature->mpNeighboursBegin, pCreature->mpNeighboursEnd);
            for (; iterator.mpCurrent != iterator.mpEnd; iterator.Next()) {
                cNeighbourEntry* const entry = (cNeighbourEntry*)*iterator.mpCurrent;
                if (!(entry->mbFlag4 != 0 || entry->mbFlag5 != 0) || !((cLocomotiveView_00d8cbb0*)&entry->mpCreature->mLocomotive)->IsPresent())
                    continue;
                cCreature_s00d8_cbb0* other;
                if (!entry->mpCreature->mbHidden && (other = ToCreature_00d8cbb0(entry->mpCreature)) != 0
                    && (cooldownExpired || BodyDistance((cCreatureBases*)pCreature, (cCreatureBases*)other) < gStimulusRange)) {
                    pCreature->mbStimulusCooldown = 0;
                    ((::State1c*)pCreature->mpAnimationController)->Add(0x200, gStimulusValue, 0, 0);
                    if (pStimuli != 0)
                        StimuliAny(pStimuli);
                    *pbFlag = 1;
                    pStimuli->mpTargetEntry = static_cast<cCreatureCombatantBase*>((cCreatureBases*)other);
                    pStimuli->mfStimulusWeight = gStimulusValue;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

struct AbilityTarget {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58();
    virtual void* Cast(uint32_t type);   // +0x5c
};

// @ 0x00d8cde0
float StimulusProbe_SelfState(cCreature_s00d8_cbb0* pCreature, int nUnused1, int nUnused2, int nUnused3, cBehaviorStimuli_s00d8_cbb0* pStimuli, uint8_t* pbFlag, int nUnused4, cStimulusContext* pContext)
{
    void* const& pActive = pCreature->GetGameData()->mpActiveCreature;
    if (pCreature == pActive
        && !pCreature->GetGameData()->GetCollisionList().IsEmpty())
        return 0.0f;

    if (pStimuli != 0)
        pStimuli->GetAny();
    *pbFlag = 1;

    void* const pSet = (void*)GetSlotSub((::cStreamTable_s00d99420*)(&pCreature->mpAnimator->mThreatSet), (unsigned int)pContext->mnKey);
    CopyStimulusFlat((const ::sStimulusFlat*)pSet, (::sStimulusRotated*)pStimuli);

    AbilityTarget* const pTarget = (AbilityTarget*)pStimuli->mpTargetEntry;
    cCreature_s00d8_cbb0* const pOther = (cCreature_s00d8_cbb0*)(void*)ExtinguishTarget((::cSPCreatureBase*)(pTarget != 0 ? pTarget->Cast(0xce9f6639) : 0));
    if (pOther != 0) {
        const float fFirst = GetStimulusValue(2, pCreature);
        const float fSecond = GetStimulusValue(1, pCreature);
        const float fDistance = ::ComputeBodyDistance((::cSpatialObject*)static_cast<SP::cSpatialObject*>((SP::cSPCreatureBase*)pCreature), (::cSpatialObject*)static_cast<SP::cSpatialObject*>((SP::cSPCreatureBase*)pOther), 1);

        // the abilities to look through (an 88-bit set): all, or all but bit 31
        uint32_t nMask[3];
        memset(nMask, 0, sizeof(nMask));
        uint32_t i = 0;
        do {
            nMask[i] = ~nMask[i];
            ++i;
        } while (i < 3);
        nMask[2] &= 0xffffff;
        if (pCreature->Flag388())
            nMask[0] &= 0x7fffffff;

        if (pCreature->AcceptTarget(pOther)) {
            if (pCreature->FindNearby(nMask, fDistance, 0, 0, 0, 0, 0) != -1
                || GetStimulusValue(5, pCreature) >= fDistance
                || pCreature->IsProximityClose(pOther, fSecond, fDistance)
                || pCreature->v0c0(pOther, fFirst, fDistance))
                return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00d8cf80
float NEARBY_ENEMY_EGG_Decide(cCreature_s00d8_cbb0* pCreature)
{
    cStimulusContext* pStimulus = (cStimulusContext*)((::Stimuli*)&pCreature->mpAnimator->mChannel)->Find(0x80, 0);
    cNearbyEgg* pKnownEgg = (cNearbyEgg*)QueryStimulus(pStimulus, 0x2a0349a);
    if (pKnownEgg != 0 && pKnownEgg->mnState != cNearbyEgg::kBroken && pKnownEgg->mpToHatch == 0)
        return 1.0f;

    cNearbyEggIterator iterator;
    iterator.mpCurrent = pCreature->mpNearbyEggsBegin;
    iterator.mpEnd = pCreature->mpNearbyEggsEnd;
    if (iterator.mpCurrent != iterator.mpEnd) {
        if (!((cAnimFilter*)&iterator.mFilter)->Accept((uint8_t*)*iterator.mpCurrent))
            iterator.Advance();
        while (iterator.mpCurrent != iterator.mpEnd) {
            cNearbyEggEntry* pEntry = *iterator.mpCurrent;
            cNearbyEgg* pEgg = pEntry->mpEgg;
            SP::cHerd* pHerd = pEgg->mpHerd;
            if (pHerd != 0
                && pHerd->mpOwnerSpecies != (SP::cSpeciesProfile*)pCreature->GetSpeciesProfile()
                && pEntry->mbFlag4 != 0 && pEgg->mnState != cNearbyEgg::kBroken) {
                const cSPVector3& herdPosition = *(const cSPVector3*)NounPositionOf(pEgg->mpHerd);
                const cSPVector3& eggPosition = pEgg->mSpatial.GetPosition();
                float fX = eggPosition.x - herdPosition.x;
                float fY = eggPosition.y - herdPosition.y;
                float fZ = eggPosition.z - herdPosition.z;
                if (fZ * fZ + fY * fY + fX * fX > gEggSightRangeSq && pEgg->mpToHatch == 0) {
                    pCreature->mpAnimator->mChannel.Play(0x80, 0, 15.0f, pEgg);
                    return 1.0f;
                }
            }
            do {
                ++iterator.mpCurrent;
                if (iterator.mpCurrent == iterator.mpEnd)
                    break;
            } while (!((cAnimFilter*)&iterator.mFilter)->Accept((uint8_t*)*iterator.mpCurrent));
        }
    }
    return 0.0f;
}

static inline float DistanceSquared(const Vec3_s00d8_cbb0& a, const Vec3_s00d8_cbb0& b)
{
    float y = a.mY, x = a.mX, z = a.mZ;
    x -= b.mX;
    y -= b.mY;
    z -= b.mZ;
    return x * x + y * y + z * z;
}

// @ 0x00d8d110
float StimulusProbe_ClosestNeighbour(cCreature_s00d8_cbb0* pCreature, int nUnused1, int nUnused2, uint32_t nFlags, cBehaviorStimuli_s00d8_cbb0* pStimuli, uint8_t* pbFlag)
{
    if ((nFlags & 0x40000) != 0)
        return 0.0f;

    float bestDistance = gInitialBestSq;
    const bool hidden = ((nFlags >> 0x17) & 1) != 0;
    cCreature_s00d8_cbb0* best = 0;
    cNeighbourWalk_00d8cbb0 iterator(pCreature->mpNeighboursBegin, pCreature->mpNeighboursEnd);
    for (; iterator.mpCurrent != iterator.mpEnd; iterator.Next()) {
        cCreature_s00d8_cbb0* const other = ((cNeighbourEntry*)*iterator.mpCurrent)->mpCreature;
        if (other != 0 && other->mnId != pCreature->mnId && !other->mbHidden && other->mpAnimator != 0) {
            bool otherHidden = false;
            if (other->GetTypeId() == 0x018eb45e)
                otherHidden = ((other->mpAnimator->mnFlags >> 0x17) & 1) != 0;
            else if (other->GetTypeId() == 0x018eb4b7)
                otherHidden = ((::Stimuli*)&other->mpAnimator->mChannel)->Find(0x1000, 0) != 0;
            if (hidden != otherHidden) {
                const float distance = DistanceSquared(*other->mLocomotive.GetPosition(), *pCreature->mLocomotive.GetPosition());
                if (distance < bestDistance) {
                    bestDistance = distance;
                    best = other;
                }
            }
        }
    }
    if (best != 0) {
        if (pStimuli != 0)
            StimuliAny(pStimuli);
        *pbFlag = 1;
        pStimuli->mpTargetEntry = static_cast<cCreatureCombatantBase*>((cCreatureBases*)best);
        return 1.0f;
    }
    return 0.0f;
}

namespace SP { class cNest; }
bool FUN_00d40cc0(SP::cNest* pNest);
// The transform an effect is placed with.
struct XformMsg {
    XformMsg();                                             // 0x00434040
    __forceinline void SetTranslation(const Vec3_s00d8_cbb0& position) { ((DirtyState*)this)->SetKey(*(const DirtyStateKey*)&position); }
    void SetRotation(const Matrix3& rotation) { mRotation = rotation; mFlags |= 2; mModificationCount++; }

    uint16_t mFlags;                                        // 0x00
    uint16_t mModificationCount;                            // 0x02
    float mTranslation[3];                                  // 0x04
    float mScale;                                           // 0x10
    Matrix3 mRotation;                                      // 0x14
};
// The nest as a noun part and a spatial part, and the memory of this action.
struct ClaimNounPart {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28();
    virtual bool IsDestroyed();                             // +0x2c
    char pad04[0x34 - 0x04];
};
struct ClaimSpatialPart {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28();
    virtual const Vec3_s00d8_cbb0& GetPosition() const;     // +0x2c
    virtual const Quaternion& GetOrientation() const;       // +0x30
    char pad04[0xa8 - 0x38];
};
struct ClaimNest : ClaimNounPart, ClaimSpatialPart {
    char padA8;
    bool mbActive;                                          // +0xa9
    __forceinline void SetLinked(int id) { ((::S_00c69bb0*)this)->m(id); }
};
struct ClaimNestRef { ClaimNest* mpObject; ClaimNest* operator->() const { return mpObject; } operator ClaimNest*() const { return mpObject; } };
struct ClaimState {
    int mnState;                                            // +0x00
    ClaimNestRef mpTarget;                                  // +0x04
    int mnAnimation;                                        // +0x08
    uint32_t mnAnimationId;                                 // +0x0c
    int pad10[3];                                           // +0x10
    bool mbReady;                                           // +0x1c
};
// The noun of the neighbour entry an iterator stands on.
__forceinline void* ClaimObject(const cNeighbourIterator& i) { return (*(cNeighbourEntry**)i.mpCurrent)->mpCreature; }
struct ClaimLinkRef { S_00c69bb0* mpObject; S_00c69bb0* operator->() const { return mpObject; } };
struct ClaimGameData { uint8_t pad[0x160]; ClaimLinkRef mHome; const ClaimLinkRef& GetHome() const { return mHome; } };
// @ 0x00d8d300
bool __cdecl CLAIM_NEST_Tick(void* pCreature, u32, u32, u32, u32, ClaimState* pState, u32, f32)
{
    ClaimState* state = pState;
    cCreature_s00d8_cbb0* creature = (cCreature_s00d8_cbb0*)pCreature;
    if (state->mpTarget == 0 || !state->mpTarget->mbActive || state->mpTarget->IsDestroyed())
        return false;

    switch (state->mnState) {
    case 0:
        creature->MoveToPointAtSpeed(2, &state->mpTarget->GetPosition(), 1.0f, 2.0f);
        if (((::CLocoObject*)&creature->mLocomotive)->IsNearGoal())
            state->mnState = 1;
        break;
    case 1:
        if (state->mnAnimation == 0) {
            state->mnAnimation = ((::cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(state->mnAnimationId, -1, 0);
            break;
        }
        if (((bool (__thiscall*)(void*, int))&::FUN_00c12400)(creature, state->mnAnimation) && state->mbReady == 1) {
            state->mnState = 3;
            break;
        }
        {
            unsigned int event = 0xffffffff;
            char done = ((::CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xed41b225, &event, state->mnAnimationId, state->mnAnimation, 1);
            if (state->mbReady == 0 && done) {
                state->mbReady = 1;
                const ClaimLinkRef& home = ((ClaimGameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590())->mHome;
                home->m(0);
                FUN_00d40cc0((SP::cNest*)(ClaimNest*)state->mpTarget);
                state->mpTarget->SetLinked(((SP::cSPEditorPaintTheme*)::SP::DramaManagerInstance())->GetPropThemeID());

                {
                    for (cNeighbourIterator near((void***)&creature->mpNeighboursBegin, cNeighbourFilter_s00d8_cbb0()); near.mpCurrent != near.mpEnd; ::FUN_00b3d850((void**)&near)) {
                        cCreature_s00d8_cbb0* other = (cCreature_s00d8_cbb0*)::FUN_00ac80d0_00ac80d0((::IObj*)ClaimObject(near), 0x18eb45e);
                        if (other != 0 && !(bool)((other->mnFlags >> 9) & 1) && other->IsScareable())
                            ((::Stimuli*)&other->mpAnimator->mChannel)->Add(0x200000, 0, 5.0f, (::StimulusTarget*)(ClaimNest*)state->mpTarget);
                    }
                }

                {
                    EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
                    if (((EA::Swarm::cIEffectsManager*)::SP::EffectsManager())->CreateVisualEffect(0x7a33577b, 0, effect.AsPPTypeParam())) {
                        ::XformMsg where;
                        where.SetTranslation(state->mpTarget->GetPosition());
                        Matrix3 facing;
                        Matrix3FromQuaternion(&facing, &state->mpTarget->GetOrientation());
                        where.SetRotation(facing);
                        effect->SetSourceTransform(*(const EA::Swarm::cTransform*)&where);
                        effect->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
                    }
                }
                break;
            }
        }
        break;
    case 3:
        return false;
    }
    return true;
}

// Helpers of STARTLED_RESPONSE_Activate.
static inline StepVector NormalizedSafe(const StepVector& v)
{
    float square = v.z * v.z;
    square += v.x * v.x;
    square += v.y * v.y;
    const float inverse = 1.0f / sqrtf(square + 1.0e-8f);
    return inverse * v;
}
static inline const StepVector& LocomotionPosition(cSPCreatureBase* pCreature)
{
    return *(const StepVector*)static_cast<cSpatialObject*>(Parts(pCreature))->v2c();
}

// @ 0x00d8d5b0
bool STARTLED_RESPONSE_Activate(cSPCreatureBase* pCreature, int nUnused1, int nUnused2, int nUnused3, int nUnused4, int nUnused5, cActionState* pState)
{
    AbilityTarget* pTarget = (AbilityTarget*)pState->mpTarget;
    if (pTarget != 0) {
        cSPCreatureBase* pThreat = (cSPCreatureBase*)pTarget->Cast(0xce9f6639);
        if (pThreat != 0) {
            pCreature->v84(static_cast<cCombatant*>(Parts(pThreat)), 1, 0);
            pThreat->SetStealthed(false, false);

            if (((::Simulator::cCreatureBase*)pCreature)->CheckTargetD(pThreat)) {
                // Step away from the threat.
                const StepVector& vThreatPosition = LocomotionPosition(pThreat);
                const StepVector& vPosition = LocomotionPosition(pCreature);
                const StepVector vStep = gStartleStep * NormalizedSafe(vPosition - vThreatPosition);
                const StepVector vAim = LocomotionPosition(pCreature) + vStep;
                StepVector vSurface;
                ((::cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed((void*)3,
                    (::Vec3f*)((const ::SP::cPlanetModel_s00b8_15a0__match*)::SP::PlanetModel())->DirectionToSurfacePosition((::cSPVector3*)&vSurface, (const ::cSPVector3*)&vAim),
                    1.0f, gRunSpeed);

                // Startle the creatures of the same species nearby.
                cCreature_s00d8_cbb0* pSelf = (cCreature_s00d8_cbb0*)pCreature;
                cNeighbourIterator iterator;
                iterator.mpCurrent = pSelf->mpNeighboursBegin;
                iterator.mpEnd = pSelf->mpNeighboursEnd;
                if (iterator.mpCurrent != iterator.mpEnd) {
                    if (!iterator.mFilter.IsValid((cNeighbourEntry*)*iterator.mpCurrent))
                        iterator.Advance();
                    while (iterator.mpCurrent != iterator.mpEnd) {
                        cCreature_s00d8_cbb0* pNearby = ((cNeighbourEntry*)*iterator.mpCurrent)->mpCreature;
                        if (pNearby != 0 && (uint32_t)((cSPCreatureBase*)pNearby)->v20() == 0x018eb45e
                            && ((const ::SP::cSPCreatureBase*)pNearby)->GetSpeciesProfile()
                                   == ((const ::SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile())
                            ((::Stimuli*)&pNearby->mpAnimator->mChannel)->Add(0, 0x40, gStartleTrigger, (::StimulusTarget*)pThreat);
                        do {
                            ++iterator.mpCurrent;
                            if (iterator.mpCurrent == iterator.mpEnd)
                                break;
                        } while (!iterator.mFilter.IsValid((cNeighbourEntry*)*iterator.mpCurrent));
                    }
                }
            }

            ((::cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(0x92314082, -1, 0);
            ((::CreatureBase*)pCreature)->PlayAnimation(0x52314083, 1, -1);
            return true;
        }
    }
    return false;
}

// RandomRange (0x00572a10) with double bounds, inlined.
static inline double RandomLoungeTime(double lo, double hi)
{
    const double r = SP::sMathRandom.RandomDoubleUniform();
    const double d = lo + (hi - lo) * r;
    if (d >= hi)
        return hi;
    if (lo > d)
        return lo;
    return d;
}
typedef bool (::cAgentOrderManager::*SourceAtEndFn)();

// @ 0x00d8d820
bool LOUNGE_memory_block::JoinGroup(cSPCreatureBase_s00d8_d820* creature, LoungeGroup* group)
{
    creature->mpOrder->SetSelection(group, creature, this, 0);
    if ((((::cAgentOrderManager*)creature->mpOrder)->*(SourceAtEndFn)&::cAgentOrderManager::IsSourceAtEnd)()) {
        // A new group: size it by the species' spacing and place it.
        const Archetype_s00d8_d820* archetype = ((SpeciesMgr_s00d8_d820*)::SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(
            ((GameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590())->mp88, ((GameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590())->mpF0);
        if (archetype == 0)
            archetype = creature->FUN_00c0c1a0();
        const float scale = archetype != 0 ? archetype->m384 : gOneF_13f08e4;

        Loco_s00d8_d820* const loco = &creature->mLoco;
        float distance = 0.0f;
        const float spacing = loco->Slot74() * scale;
        float radius = sqrtf(group->mInt18 * spacing * spacing);
        ::cSPVector3 position(*loco->Slot2c());
        GameData* const herd = (GameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590();
        int location;
        if (group->mTag == 0x4472a59) {
            position = *(const ::cSPVector3*)loco->Slot2c();
            location = herd->FUN_00c6b8e0(radius, &position);
            if (location == -1)
                return false;
        }
        else {
            position = *(const ::cSPVector3*)herd->GetPosition();
            location = -1;
            if (char* const nest = (char*)herd->mp160) {
                Loco_s00d8_d820* const nestLoco = (Loco_s00d8_d820*)(nest + 0x34);
                const float ownRadius = loco->Slot74();
                distance = nestLoco->Slot74() + ownRadius;
                const float outer = loco->Slot74() * scale;
                radius = sqrtf(group->mInt18 * outer * outer + distance * distance);
            }
        }
        group->SetWord(3, location);
        group->Set3(0, &position);
        group->FUN_00bc9bc0(4, radius);
        group->FUN_00bc9bc0(5, distance);
        group->mpCallback = &FUN_00d88c10;
        *(EA::AutoRefCount<GameData>*)&group->mpRef = (GameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590();
    }

    // Pick a spot in the group's ring.
    const float range = group->Get(4);
    const float inner = group->Get(5);
    float* const centre = group->At(0);
    ::cSPVector3 spot;
    ((PlanetObj*)::SP::PlanetModel())->MakeRandomWorldPosition(&spot, centre, inner, range + inner);
    if (((GameData*)((::COps_s00c0_4590*)creature)->FUN_00c04590())->m15c == 8) {
        ::cSPVector3 surface;
        (::cSPVector3&)mMyPosition = *(const ::cSPVector3*)((PlanetObj*)::SP::PlanetModel())->FUN_00b81630(&surface, &spot);
    }
    else
        (::cSPVector3&)mMyPosition = spot;
    mState = 0;

    const Archetype_s00d8_d820* const kind = creature->FUN_00c0c1a0();
    const float time = kind != 0 ? RandomRange(kind->m37c, kind->m380) : (float)RandomLoungeTime(60.0, 120.0);
    ((Stimuli*)(creature->mpOrder + 8))->Add(0x40000000, 0, time, 0);
    return true;
}


static __forceinline ::cSPVector3 Difference(const ::cSPVector3& a, const ::cSPVector3& b)
{
    float3 vOut;
    vOut.x = a.x - b.x;
    vOut.y = a.y - b.y;
    vOut.z = a.z - b.z;
    return vOut;
}

// @ 0x00d8db70
namespace SP {
// Joins the lounge (or guard) group handed over by the trigger, or the nearest one, and walks to a spot in it; in a
// tribe's group the creature faces away from the herd's centre.
bool LOUNGE_Activate(cSPCreatureBase_s00d8_d820* creature, void*, void*, void*, int onlyGuard, LOUNGE_memory_block* block, LoungeGroup** trigger)
{
    LoungeGroup* group = *trigger;
    block->mbOnlyGuard = (onlyGuard != 0);
    bool findGroup = true;
    if (group != 0)
        findGroup = ((TextRunIterator*)group)->AtBegin();
    if (findGroup)
        group = (LoungeGroup*)FindGuardOrLoungeGroup((cSPCreatureBase_s00d8_1940*)creature, block->mbOnlyGuard);
    if (group != 0 && block->JoinGroup(creature, group)) {
        block->mAnimHandle = 0;
        if (group->mTag == 0x4472a59) {
            float3 vFacing;
            ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed(
                (void*)2, (::Vec3f*)&block->mMyPosition,
                (::Vec3f*)SP::normalized_safe(&vFacing, &Difference((const ::cSPVector3&)block->mMyPosition,
                                                                    (const ::cSPVector3&)*creature->FUN_00c04590()->GetPosition())),
                creature->mLoco.Slot74() * 0.5f, creature->mLoco.Slot74());
            return true;
        }
        ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&block->mMyPosition,
                                                                      creature->mLoco.Slot74() * 0.5f, creature->mLoco.Slot74());
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00d8dcc0
namespace SP {
static __forceinline u32 RandomAnimation_s00d8_dcc0(u32 nCount) { return SP::sMathRandom.RandomUint32Uniform(nCount); }
static __forceinline IntRange* GetAnimationTargets_s00d8_dcc0(cCreatureSenses* pSenses, void* pOwner)
{
    typedef IntRange* (Tracker_004d9030::*GetTargetsFn)(Ctx_004d9030*);
    return (((Tracker_004d9030*)pSenses)->*(GetTargetsFn)&Tracker_004d9030::HasRelevantPoints2)((Ctx_004d9030*)pOwner);
}

bool LOUNGE_Tick(cSPCreatureBase_s00d8_dcc0* pCreature, u32 nArg1, u32 nArg2, u32 nFlags, u32 nArg4, LOUNGE_memory_block_s00d8_dcc0* pBlock)
{
    LOUNGE_Actor* pLounge = pCreature->mpLounge_0b4c;
    LOUNGE_Group* pGroup = pLounge->mpGroup_600;
    if (pGroup == 0)
        return false;

    // A running idle animation means the creature is already busy: skip the
    // approach step and fall through to the animation state machine.
    if (pLounge->mIdle_008.Play(0x40000000, 0) == 0) {
        LOUNGE_Group* pDestination =
            (LOUNGE_Group*)FindGuardOrLoungeGroup((cSPCreatureBase_s00d8_1940*)pCreature, pBlock->mbOnlyGuard_014);
        if (pDestination != 0 && pDestination != pGroup) {
            pCreature->d0c0(6, 1);
            ((::LOUNGE_memory_block*)pBlock)->JoinGroup((::cSPCreatureBase_s00d8_d820*)pCreature, (::LoungeGroup*)pDestination);

            if (pGroup->mType_008 == kGroupTypeTribe) {
                float3 vFacing;
                ((::cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAndFacingAtSpeed(
                    (void*)2, (::Vec3f*)&pBlock->mMyPosition_004,
                    (::Vec3f*)SP::normalized_safe(&vFacing, &Difference((const ::cSPVector3&)pBlock->mMyPosition_004,
                                                              (const ::cSPVector3&)*pCreature->GetNoun()->GetPosition())),
                    pCreature->mLocomotive_0c0.GetSpeed() * 0.5f, pCreature->mLocomotive_0c0.GetSpeed());
                return true;
            }
            ((::cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAtSpeed(
                (void*)2, (::Vec3f*)&pBlock->mMyPosition_004,
                pCreature->mLocomotive_0c0.GetSpeed() * 0.5f, pCreature->mLocomotive_0c0.GetSpeed());
            return true;
        }
    }

    // --- animation state machine -------------------------------------------
    if (pCreature->mbLoungeGoalSet_f90 == 0 && (nFlags & 0x180000) == 0)
        return true;
    if (!pCreature->mLocomotive_0c0.IsNearGoal())
        return true;
    if (pBlock->mAnimHandle_010 != 0 &&
        !pCreature->AnimationFinished(pBlock->mAnimHandle_010))
        return true;

    const bool bLookMode   = (pCreature->GetNoun()->mMode_15c == 4);
    const bool bSocialMode = (pCreature->GetNoun()->mMode_15c == 8);

    u32 nAnimId;
    if (pCreature->FUN_00c0b780()) {
        switch (pBlock->mState_000) {
        case kLook1:
            if (pCreature->mpSenses_0b20->mSocialTimer_5ac > 0.0f)
                pBlock->mState_000 = kSocial;
            else
                pBlock->mState_000 = kLook2;
            nAnimId = kIdleAnimSetA;
            break;

        case kSocial:
            pBlock->mState_000 = kLook2;
            switch (pCreature->mpSenses_0b20->mSocialKind_620) {
            case 0x22:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5e8) + kIdleAnimSocialBase22;
                break;
            case 0x25:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5e4) + kIdleAnimSocialBase25;
                break;
            case 0x24:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5ec) + kIdleAnimSocialBase24;
                break;
            case 0x23:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5f0) + kIdleAnimSocialBase23;
                break;
            default:
                return true;
            }
            break;

        case kLook2:
            pBlock->mState_000 = kSpice;
            nAnimId = kIdleAnimSetA;
            break;

        case kSpice: {
            pBlock->mState_000 = kLook1;
            const int nRoll = SP::sMathRandom.RandomUint32Uniform(8);
            if (bLookMode && nRoll < 2)
                nAnimId = kIdleAnimLook4;
            else if (bSocialMode && nRoll < 2)
                nAnimId = kIdleAnimLook8;
            else if (nRoll < 4)
                nAnimId = kIdleAnimSpiceA;
            else
                nAnimId = kIdleAnimSpice;
            break;
        }

        default:
            return true;
        }
    } else {
        switch (pBlock->mState_000) {
        case kLook1:
            if (pCreature->mpSenses_0b20->mSocialTimer_5ac > 0.0f)
                pBlock->mState_000 = kSocial;
            else
                pBlock->mState_000 = kLook2;
            nAnimId = kIdleAnimSetB;
            break;

        case kSocial:
            pBlock->mState_000 = kLook2;
            switch (pCreature->mpSenses_0b20->mSocialKind_620) {
            case 0x22:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5e8) + kIdleAnimSocialBase22;
                break;
            case 0x25:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5e4) + kIdleAnimSocialBase25;
                break;
            case 0x24:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5ec) + kIdleAnimSocialBase24;
                break;
            case 0x23:
                nAnimId = RandomAnimation_s00d8_dcc0(pCreature->mpSenses_0b20->mAnimCount_5f0) + kIdleAnimSocialBase23;
                break;
            default:
                return true;
            }
            break;

        case kLook2:
            pBlock->mState_000 = kSpice;
            nAnimId = kIdleAnimSetB;
            break;

        case kSpice: {
            pBlock->mState_000 = kLook1;
            const int nRoll = SP::sMathRandom.RandomUint32Uniform(8);
            if (bLookMode && nRoll < 2)
                nAnimId = kIdleAnimLook4;
            else if (bSocialMode && nRoll < 2)
                nAnimId = kIdleAnimLook8;
            else if (nRoll < 4)
                nAnimId = kIdleAnimSpiceB;
            else
                nAnimId = kIdleAnimSpice;
            break;
        }

        default:
            return true;
        }
    }

    // A random index that ran past the table leaves the sentinel behind.
    if (nAnimId == 0xffffffff)
        return true;

    // Prefer an animation aimed at the group partner when one is available.
    cSPCreatureBase_s00d8_dcc0* pPartner =
        (cSPCreatureBase_s00d8_dcc0*)((::LOUNGE_memory_block*)pBlock)->FindPartner((::tFindTable*)pGroup, (int)pCreature);
    if (pPartner != 0 && pPartner->mpAnimOwner_0b54 != 0 && pPartner->mpSenses_0b20 != 0) {
        const IntRange* pIds = GetAnimationTargets_s00d8_dcc0(pPartner->mpSenses_0b20, pPartner->mpAnimOwner_0b54);
        if (pIds->mpBegin_00 != pIds->mpEnd_04) {
            const s32 nTargetId = *GetAnimationTargets_s00d8_dcc0(pPartner->mpSenses_0b20, pPartner->mpAnimOwner_0b54)->mpBegin_00;
            if (nTargetId != -1) {
                pBlock->mAnimHandle_010 = pCreature->PlayAnimationWithTarget(
                    nAnimId, &pPartner->mLocomotive_0c0, nTargetId, -1);
                return true;
            }
        }
    }

    pBlock->mAnimHandle_010 = pCreature->PlayAnimation(nAnimId, 1, -1);
    return true;
}
}

// ---- supporting types for 0x00d8e190 ----
extern int gDropItemAnimEvent;                           // 0x01590c44
struct DecorateNestCreature : SP::cSPCreatureBase_s00d8_9430 {
    __forceinline void* const& GetNeighbours() const { return *(void* const*)((const char*)this + 0x1124); }
    __forceinline int* FindSlotByCombatant(int combatant, unsigned int* index) { return (int*)((::Simulator_cCreatureBase*)this)->FindSlotByCombatant(combatant, index); }   // 0x00c0fa10
    bool AnimationFinished(int animation);               // 0x00c123f0
};
struct DecorateNestLoco : SP::VPad_s00d8_9430<11, SP::RefA> {
    virtual StepVector GetForward();                     // +0x5c, by value: retail passes a hidden result
};
static __forceinline SP::RefObj* ItemOf(const SP::DecorateNestBlock* st) { return st->mpObject.mpObject; }
// retail's normalized_safe returns its vector by value; the definition spells the hidden result as a parameter
typedef StepVector (__cdecl* NormalizeByValue)(const StepVector& v);
typedef RwVector3* (__cdecl* NormalizeInto)(RwVector3* out, const RwVector3* v);
static __forceinline StepVector SumOf(const StepVector& a, const StepVector& b)
{
    cSPVector3 sum(a.x + b.x, a.y + b.y, a.z + b.z);
    return (const StepVector&)sum;
}

// @ 0x00d8e190
namespace SP {
// The creature has walked up to its nest with an item: drops it there and lets the others of the nest know.
bool DECORATE_NEST_Tick(cSPCreatureBase_s00d8_9430* self, int, int, int, int, DecorateNestBlock* pMemory)
{
    DecorateNestCreature* const c = (DecorateNestCreature*)self;
    DecorateNestBlock* const st = pMemory;
    cCreatureAux* const aux = c->GetAuxObject();
    if (aux->mpNoun != 0 && st->mpObject.mpObject != 0) {
        switch (st->mState) {
        case 0: {
            if (c->CountValid() == 0) {
                st->mState = 3;
                return false;
            }
            Loco_s00d8_9430* const loco = &c->mLoco;
            if (!((::CLocoObject*)loco)->IsNearGoal())
                return true;
            int slot = -1;
            if (const int* const found = c->FindSlotByCombatant((int)ItemOf(st), 0))
                slot = *found;
            if (aux->mCreaturePersonality == ::SP::cHerd::kDecorator) {
                ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(st->mbUseMouthAnim ? 0x04f3ded5 : 0x32859f21,
                    (void*)&(SumOf(*(const StepVector*)loco->GetPosition(),
                                   ((NormalizeByValue)(NormalizeInto)&::SP::normalized_safe)(((DecorateNestLoco*)loco)->GetForward()))), slot);
            }
            else {
                ((::CreatureBase*)c)->PlayAnimation(st->mbUseMouthAnim ? 0x04f3ded5 : 0x039e4c3c, 1, slot);
            }
            st->mState = 1;
            break;
        }
        case 1:
            if (!st->mbDroppedItem) {
                if (c->CountValid() == 0) {
                    st->mState = 3;
                    return false;
                }
                unsigned int animation;
                const char dropped = ((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(gDropItemAnimEvent, &animation, -1, 0, 1);
                if (!st->mbDroppedItem && (dropped || c->AnimationFinished(0))
                    && ((::cSPCreatureBase_s00c1_5310*)c)->FUN_00c15d50((unsigned int)ItemOf(st), 0, 1)) {
                    st->mbDroppedItem = true;
                    if (aux->mCreaturePersonality == ::SP::cHerd::kDecorator) {
                        void* const item = ::FUN_00ad2670(*(::VObj* const*)&st->mpObject);
                        for (::cNeighbourIterator near((void***)&c->GetNeighbours(), ::cNeighbourFilter_s00d8_cbb0()); near.mpCurrent != near.mpEnd; ::FUN_00b3d850((void**)&near)) {
                            DecorateNestCreature* const other = (DecorateNestCreature*)::FUN_00ac80d0_00ac80d0((::IObj*)::ClaimObject(near), g_orderNodeType);
                            if (other != 0 && aux == other->GetAuxObject())
                                other->mpBehavior->mStimuli.SetStimulus(0, 0x100000, 10.0f, item);
                        }
                    }
                }
            }
            if (c->AnimationFinished(0))
                st->mState = st->mbDroppedItem ? 2 : 3;
            break;
        case 2:
        case 3:
            return false;
        default:
            return false;
        }
        return true;
    }
    return false;
}
}  // namespace SP

// ---- supporting types for 0x00d8e410 ----
struct V3_;
struct Obj0xc0 { void SetAngularDir(const V3_& v); };                    // 0x00c41d90, SmallFunctions.cpp
struct cCreatureFactory { void FUN_00c20210(void* show, void* value); };  // 0x00c20210, SPCreatureBase.cpp
struct ObjVec_s00ad_92d0 { void Destroy(); };                            // 0x00ad92d0, SmallFunctions.cpp
extern "C" void* FUN_00ae66f0(void* object) throw(...);                  // 0x00ae66f0, SmallFunctions.cpp
bool FUN_00d9a9c0(void* object, void* creature);                         // 0x00d9a9c0, SPCommonBehaviorTreeUtil.cpp
extern void* gShowParameter_s00d8e410;                                   // 0x01584448
struct Vector_s00d8e410 { float x, y, z; };
struct Animation_s00d8e410 { char pad00[0x80]; float mOpacity; };        // +0x80
#define V4_s00d8e410(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
struct Body_s00d8e410 {
    V4_s00d8e410(0) V4_s00d8e410(1)
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector_s00d8e410* GetPosition();       // +0x2c
    V4_s00d8e410(3) V4_s00d8e410(4)
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    V4_s00d8e410(6)
    virtual void v70();
    virtual float GetRadius();                           // +0x74
};
struct RestingBody_s00d8e410 {
    V4_s00d8e410(0) V4_s00d8e410(1) V4_s00d8e410(2) V4_s00d8e410(3)
    virtual void v40(); virtual void v44();
    virtual bool IsOnGround();                           // +0x48 (name inferred)
};
struct Found_s00d8e410 {                                 // up to eight nearby objects without an allocation
    void** mpBegin;
    void** mpEnd;
    void** mpCapacity;
    int    mAllocator[3];
    void*  mBuffer[8];
    Found_s00d8e410() { mAllocator[2] = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 8; }
    ~Found_s00d8e410() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
};
struct View_s00d8e410 {
    V4_s00d8e410(0) V4_s00d8e410(1) V4_s00d8e410(2) V4_s00d8e410(3)
    virtual void v40(); virtual void v44();
    virtual bool FindNearbyObjects(const Vector_s00d8e410& center, float radius, Found_s00d8e410* found, int unused,
                                   bool (*filter)(void*, void*), void* creature);   // +0x48
};
struct Corpse_s00d8e410 {
    V4_s00d8e410(0) V4_s00d8e410(1) V4_s00d8e410(2) V4_s00d8e410(3) V4_s00d8e410(4) V4_s00d8e410(5) V4_s00d8e410(6)
    V4_s00d8e410(7) V4_s00d8e410(8) V4_s00d8e410(9) V4_s00d8e410(10) V4_s00d8e410(11)
    virtual void vc0(); virtual void vc4();
    virtual void Remove(int);                            // +0xc8 (name inferred)
    char     pad004[0xc0 - 4];
    void*    mBody;                                      // +0xc0
    char     pad0c4[0x110 - 0xc4];
    unsigned int mFlags110;                              // +0x110
    char     pad114[0x137 - 0x114];
    bool     mb137;                                      // +0x137
    char     pad138[0xb50 - 0x138];
    int      mB50;                                       // +0xb50
    Animation_s00d8e410* mpAnimation;                    // +0xb54
    unsigned int mFlagsB58;                              // +0xb58
    char     padB5c[2];
    bool     mbDead;                                     // +0xb5e
    char     padB5f[0xb84 - 0xb5f];
    float    mB84;                                       // +0xb84
    char     padB88[0xe78 - 0xb88];
    bool     mbE78;                                      // +0xe78
    char     padE79[0x166d - 0xe79];
    bool     mb166d;                                     // +0x166d

    Body_s00d8e410* Body() { return (Body_s00d8e410*)&mBody; }
    bool IsOnGround() { return ((RestingBody_s00d8e410*)&mBody)->IsOnGround(); }
};
#undef V4_s00d8e410
struct DeadState_s00d8e410 {                             // the state of the behaviour
    float mTimeLeft;                                     // +0x00
    float mFadeTimeLeft;                                 // +0x04
    float mCheckTimeLeft;                                // +0x08
    float mOpacity;                                      // +0x0c
    int   mAnimation;                                    // +0x10
    bool  mbFading;                                      // +0x14
    bool  mbStarted;                                     // +0x15
    bool  mb16;                                          // +0x16
    bool  mbStay;                                        // +0x17
};

static inline cSPVector3 Offset_s00d8e410(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
typedef void (cCreatureFactory::*ShowFn_s00d8e410)(bool show, void* value);

// @ 0x00d8e410
// A dead creature lies where it fell, then fades out and is removed.
bool FUN_00d8e410(SP::cSPCreatureBase* base, int, int, unsigned int flags, int, DeadState_s00d8e410* state, int, float dt)
{
    Corpse_s00d8e410* const creature = (Corpse_s00d8e410*)base;
    if (::SP::GetCurrentGameMode() == 0x1654c10) {
        const char* const info = (const char*)((CreatureBase_s00c0_45a0*)creature)->Sub4750();
        if (!creature->mbE78 && info && info[2]) {
            state->mTimeLeft = FLT_MAX;
            state->mbStay = true;
        }
    }

    if (state->mbFading) {
        if (state->mbStay) {
            state->mbFading = false;
            if (creature->mpAnimation)
                creature->mpAnimation->mOpacity = 1.0f;
            return true;
        }
        if (creature->mpAnimation) {
            state->mFadeTimeLeft -= dt;
            if (state->mFadeTimeLeft <= 0.0f) {
                creature->Remove(0);
                return true;
            }
            const float keep = powf(0.1f, dt);
            creature->mpAnimation->mOpacity = creature->mpAnimation->mOpacity * keep + (1.0f - keep) * 0.01f;
        }
        return true;
    }

    if (!creature->mb137 && !(creature->mFlags110 & 0x1000))
        return true;
    if (creature->mbDead) {

    if (creature->mb137) {
        ((cCreaturePart*)creature->Body())->SetStimulusTarget(&g_DefaultSurf);
        ((Obj0xc0*)creature->Body())->SetAngularDir((const V3_&)g_DefaultSurf);
    }
    if (!state->mbStarted || !((CCM_s00c0_ddb0*)creature)->e0c0(state->mAnimation)) {
        if (!state->mbStarted) {
            state->mbStarted = true;
            ((cSPCreatureBase_s00c1_8b40*)creature)->FUN_00c19940(false);
        }
        if (!creature->mb166d)
            ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(state->mAnimation, -1, state->mbStay);
    }

    const bool onGround = creature->IsOnGround();
    const bool low = creature->mB84 < 1.0f;
    const bool creatureGame = ::SP::GetCurrentGameMode() == ::SP::kCreatureMode;
    const bool tribeGame = ::SP::GetCurrentGameMode() == ::SP::kTribeMode;
    if ((!onGround || low || !creatureGame) && !state->mbStay) {
        state->mTimeLeft -= dt;
        if (!((unsigned char)(creature->mFlagsB58 >> 9) & 1) && !creature->mB50 && (low || state->mTimeLeft <= 0.0f)) {
            if (onGround) {
                state->mbFading = true;
            }
            else {
                creature->Remove(0);
                return true;
            }
        }
    }

    (((cCreatureFactory*)creature)->*(ShowFn_s00d8e410)&cCreatureFactory::FUN_00c20210)(creature->IsOnGround() || (flags & 0x100000), gShowParameter_s00d8e410);

    if (tribeGame && creature->IsOnGround() && (flags & 0x100000) && !((C_s00c0_bd70*)creature)->Flag388() && creature->mpAnimation) {
        state->mCheckTimeLeft -= dt;
        if (creature->mB50) {
            state->mOpacity = 1.0f;
        }
        else if (state->mCheckTimeLeft < 0.0f) {
            state->mCheckTimeLeft = 1.0f;
            state->mOpacity = 1.0f;
            const Vector_s00d8e410& position = *creature->Body()->GetPosition();
            const float radius = creature->Body()->GetRadius();
            Found_s00d8e410 found;
            if (((View_s00d8e410*)::SP::GameViewManager())->FindNearbyObjects(position, radius + radius, &found, 0, &FUN_00d9a9c0, creature)) {
                const unsigned int count = found.mpEnd - found.mpBegin;
                for (unsigned int i = 0; i < count; ++i) {
                    void* const object = found.mpBegin[i];
                    Corpse_s00d8e410* const other = (Corpse_s00d8e410*)FUN_00ae66f0(object);
                    if (!other || other->mbDead)
                        continue;
                    const Vector_s00d8e410& at = *other->Body()->GetPosition();
                    const cSPVector3 offset = Offset_s00d8e410((const cSPVector3&)at, (const cSPVector3&)position);
                    const float reach = other->Body()->GetRadius() + radius;
                    if (offset.z * offset.z + (offset.x * offset.x + offset.y * offset.y) < reach * reach) {
                        state->mOpacity = ::SP::GetPropertyFloat((const ::SP::cPropertyList*)gPropertyList, 0xfd4fd8dc, 0.4f);
                        break;
                    }
                }
            }
        }
        const float keep = powf(0.1f, dt);
        creature->mpAnimation->mOpacity = creature->mpAnimation->mOpacity * keep + (1.0f - keep) * state->mOpacity;
    }
    return true;
    }
    return false;
}

// @ 0x00d8e8d0
bool __cdecl FUN_00d8e8d0(cCreature_s00d8_e8d0* creature, u32, u32, u32, u32, TickStatePlay* st)
{
    switch (st->mnPhase) {
    case 0: {
        cCreature_s00d8_e8d0* const c = creature;
        TuningProfile* prof = (TuningProfile*)
            ((u32(__thiscall*)(cCreature_s00d8_e8d0*, void*))(*(void***)c)[0xb4 / 4])(c, st->mpOwner);
        c->FUN_c196a0(st->mpOwner, 1, 0);

        u32 count = ((char*)prof->mpItemEnd - (char*)prof->mpItemBegin) >> 2;
        u32 pick;
        if (count > 0)
            pick = ::SP::sMathRandom.RandomUint32Uniform(count);
        else
            pick = 0;
        st->mnAnim = ((::cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(((::TuningObj*)prof)->GetAt(pick), -1, 0);
        st->mnPhase = 2;

        Found_s00d8e410 vec;
        switch (prof->mnType) {
        case 0x31: {
            ::SP::SpeciesRelationshipManager();
            View_s00d8e410* view = (View_s00d8e410*)::SP::GameViewManager();
            const float radius = prof->mfF4 + prof->mfA8;
            view->FindNearbyObjects(
                *((Body_s00d8e410*)c->mSpatial)->GetPosition(), radius, &vec, 0, &FUN_00d9a9c0, c);
            u32 n = (vec.mpEnd - vec.mpBegin);
            u32& i = (u32&)creature;
            for (i = 0; i < n; ++i) {
                void* sp = vec.mpBegin[i];
                if (sp == 0)
                    continue;
                cCreature_s00d8_e8d0* cr = (cCreature_s00d8_e8d0*)
                    ((void*(__thiscall*)(void*, u32))(*(void***)sp)[0xb8 / 4])(sp, 0xd0036e08);
                if (cr == 0)
                    continue;

                if (((u8(__thiscall*)(void*))(*(void***)cr->mSpatial)[0x58 / 4])(cr->mSpatial))
                    continue;
                if (cr->mbB5E != 0)
                    continue;
                if (cr->mpB20 == c->mpB20)
                    continue;
                if (cr->Flag388())
                    continue;
                ((BehaviorTree*)((char*)cr->mpBt + 8))->Stim(0, 0x4000000, 3.402823466e38F, c);
                ((::cAgentOrderManager*)cr->mpOrderMgr)->Activate(1, 1, 0, prof->mfA0, 0, (::IRefCount_s00bc_a040*)cr);
                ((BehaviorTree*)((char*)cr->mpBt + 8))->ClearAll(0x400, 0);
                int slot = cr->mpOrderMgr->FindSlot(2, 1, 0, 0);
                if (slot != -1)
                    ((::cAgentOrderManager*)cr->mpOrderMgr)->DeactivateSlot(slot);
            }
            break;
        }
        case 0x32: {
            ::SP::SpeciesRelationshipManager();
            View_s00d8e410* view = (View_s00d8e410*)::SP::GameViewManager();
            const float radius = prof->mfF4 + prof->mfA8;
            view->FindNearbyObjects(
                *((Body_s00d8e410*)c->mSpatial)->GetPosition(), radius, &vec, 0, &FUN_00d9a9c0, c);
            u32 n = (vec.mpEnd - vec.mpBegin);
            u32& i = (u32&)creature;
            for (i = 0; i < n; ++i) {
                void* sp = vec.mpBegin[i];
                if (sp == 0)
                    continue;
                cCreature_s00d8_e8d0* cr = (cCreature_s00d8_e8d0*)
                    ((void*(__thiscall*)(void*, u32))(*(void***)sp)[0xb8 / 4])(sp, 0xd0036e08);
                if (cr == 0)
                    continue;

                if (((u8(__thiscall*)(void*))(*(void***)cr->mSpatial)[0x58 / 4])(cr->mSpatial) == 0 &&
                    cr->mbB5E == 0 &&
                    cr->mpB20 != c->mpB20 &&
                    cr->Flag388() == 0) {
                    ((BehaviorTree*)((char*)cr->mpBt + 8))->Stim(0, 0x4000000, 3.402823466e38F, c);
                    ((BehaviorTree*)((char*)cr->mpBt + 8))->Stim(0x400000, 0, 3.402823466e38F, c);
                    ((BehaviorTree*)((char*)cr->mpBt + 8))->Stim(0, 0x10000, 5.0f, c);
                    FUN_00d7a070(cr, c->mpB20);
                    tAgentOrderData tmp;
                    tmp.mfData[0] = prof->mfA0;
                    ((::cAgentOrderManager*)cr->mpOrderMgr)->Activate(2, 1, 0, 3.402823466e38F, &tmp, (::IRefCount_s00bc_a040*)cr);
                    ((BehaviorTree*)((char*)cr->mpBt + 8))->ClearAll(0x400, 0);
                    int slot = cr->mpOrderMgr->FindSlot(1, 1, 0, 0);
                    if (slot != -1)
                        ((::cAgentOrderManager*)cr->mpOrderMgr)->DeactivateSlot(slot);
                } else if (cr->mpB20 == c->mpB20) {
                    ((BehaviorTree*)((char*)cr->mpBt + 8))->Stim(0, 0x10000, 5.0f, 0);
                    FUN_00d7a070(cr, 0);
                }
            }
            break;
        }
        case 0x33:
            ((DramaMgr*)::SP::DramaManagerInstance())->Trigger(8, 0);
            break;
        }
        break;
    }
    case 2:
        if (creature->AnimationFinished(st->mnAnim))
            st->mnPhase = 3;
        break;
    case 3:
        return false;
    }
    return true;
}

template <int N> struct Slots_00d8ed40 : Slots_00d8ed40<N - 1> { virtual void Slot(Slots_00d8ed40<N>*); };
template <> struct Slots_00d8ed40<0> {};
struct LocatingBody_00d8ed40 : Slots_00d8ed40<11> {                    // the creature's spatial object
    virtual const Vector3& GetPosition();                              // +0x2c
};
struct LocatingMotion_00d8ed40 : Slots_00d8ed40<59> { virtual void Stop(); };          // +0xec
struct LocatingObject_00d8ed40 : Slots_00d8ed40<46> { virtual void* Cast(u32 type); };   // +0xb8
struct LocatingFound_00d8ed40 {                                        // up to 256 nearby objects without an allocation
    LocatingObject_00d8ed40** mpBegin;
    LocatingObject_00d8ed40** mpEnd;
    LocatingObject_00d8ed40** mpCapacity;
    int   mAllocator[3];
    LocatingObject_00d8ed40* mBuffer[256];
    LocatingFound_00d8ed40() { mAllocator[2] = 0; mpBegin = mBuffer; mpEnd = mBuffer; mpCapacity = mBuffer + 256; }
    ~LocatingFound_00d8ed40() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
    u32 size() const { return (u32)(mpEnd - mpBegin); }
};
struct LocatingView_00d8ed40 : Slots_00d8ed40<18> {
    virtual bool FindNearbyObjects(const Vector3& center, float radius, LocatingFound_00d8ed40* found, int unused, void* filter, void* argument);   // +0x48
};
struct Vec3;
class cCreatureModeStrategy_s00d3_a830 { public: Vec3* CalcVisiblePosition(Vec3* out, const Vec3* in, float maxDistance); };   // 0x00d3b0c0
struct LocatingKey_00d8ed40 { u32 mInstance, mType, mGroup; };
__forceinline bool operator==(const LocatingKey_00d8ed40& a, const LocatingKey_00d8ed40& b) { return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup; }
__forceinline bool IsSameSpecies_00d8ed40(cCreature_s00d8_e8d0* a, cCreature_s00d8_e8d0* b) { return *(const LocatingKey_00d8ed40*)b->FUN_c0bc00() == *(const LocatingKey_00d8ed40*)a->FUN_c0bc00(); }
__forceinline int SizeAfter_00d8ed40(const u32* total) { return (int)((void**)total[2] - (void**)total[1]); }   // of the vector behind a total
void FUN_00c123f0();                                                  // 0x00c123f0
// @ 0x00d8ed40
// A creature calls to find its own kind: plays the call, alerts the creatures around it and marks where the herd is.
bool SP_LOCATING_CALL_Tick(cCreature_s00d8_e8d0* c, u32, u32, u8 flags, u32, TickStateLocate* st)
{
    LocatingBody_00d8ed40* const body = (LocatingBody_00d8ed40*)c->mSpatial;
    const Vector3& position = body->GetPosition();
    switch (st->mnPhase) {
    case 0:
        if (!(bool)((c->mnFlags >> 9) & 1))
            ((LocatingMotion_00d8ed40*)body)->Stop();
        if (st->mb1C) {
            st->mn14 = 0xe1b24ddb;
            ((CreatureBase_s00c1_4350*)c)->CreateBodyEffectByIndex(st->mn04, 0xe1b24ddb, 0xe1b24ddb);
        }
        st->mnPhase = 1;
        c->InterruptAnimation(0x265d18b, -1, 0);
        c->PlayAnimation(0x265d18c, 1, -1);
        break;

    case 1: {
        c->GetTime();
        c->SetStealthed(0, 0);
        void* const drama = ::SP::DramaManagerInstance();
        if ((float)(c->GetTime() - st->mf10) > 0.1f) {
            LocatingFound_00d8ed40 found;
            ((LocatingView_00d8ed40*)::SP::GameViewManager())->FindNearbyObjects(position, c->mfTurnRate, &found, 0, 0, 0);
            const bool allCreatures = SizeAfter_00d8ed40(&st->mn20) == (int)st->mn20;
            const bool allHerds = SizeAfter_00d8ed40(&st->mn40) == (int)st->mn40;
            const bool allNests = SizeAfter_00d8ed40(&st->mn58) == (int)st->mn58;
            for (u32 i = 0, count = found.size(); i < count; ++i) {
                LocatingObject_00d8ed40* const object = found.mpBegin[i];
                if (!object)
                    continue;
                cCreature_s00d8_e8d0* const other = (cCreature_s00d8_e8d0*)object->Cast(0xd0036e08);
                if (!other || other == c)
                    continue;
                if ((IsSameSpecies_00d8ed40(c, other) && !allCreatures) || !allHerds || !allNests)
                    ((BehaviorTree*)((char*)other->mpBt + 8))->Stim(0x800, 0, 0.5f, c);
            }
            if ((bool)((c->mnFlags >> 9) & 1) && drama) {
                cCreature_s00d8_e8d0* const caller = (cCreature_s00d8_e8d0*)((const ::SP::cCityData*)drama)->GetCaptureID();
                if (caller)
                    ((BehaviorTree*)((char*)caller->mpBt + 8))->Stim(0x800, 0, 2.0f, c);
                else if (c->FUN_c0b770())
                    *(float*)((char*)drama + 0x3c) = 0.0f;
            }
            st->mf10 = (float)c->GetTime();
        }

        if ((bool)((c->mnFlags >> 9) & 1) && st->mb1C && ::SP::CreatureModeStrategy() && (flags & 8)) {
            const float* const at = (const float*)((CreatureContext*)GetDesiredAvatarHerd(0))->GetPosition();
            Vector3 herd;
            herd.x = at[0];
            herd.y = at[1];
            herd.z = at[2];
            if (herd != (const Vector3&)g_DefaultSurf) {
                Vector3& shown = *(Vector3*)&st->mf70;
                if (shown == (const Vector3&)g_DefaultSurf)
                    {
                    Vector3 visible;
                    shown = *(const Vector3*)((cCreatureModeStrategy_s00d3_a830*)::SP::CreatureModeStrategy())->CalcVisiblePosition((Vec3*)&visible, (const Vec3*)&herd, 30.0f);
                }
                if (c->GetTime() > st->mf0C * 0.45f + st->mf08 && !SizeAfter_00d8ed40(&st->mn20))
                    SpawnLocatingCallEffect(0x2f5e1db4, shown);
                if (*(u32*)((char*)c->mpB20 + 0x618) == 0)
                    SpawnCreatureModeCallEffect(0x4b6d9fa0, &shown.x);
                else
                    SpawnCreatureModeCallEffect(0xdf70858a, &shown.x);
            }
        }

        if (c->GetTime() > st->mf0C + st->mf08 ||
            (c->GetCurrentAnimationGUID() != (void*)0x265d18c && c->GetCurrentAnimationGUID() != (void*)0x265d18b)) {
            st->mnPhase = 2;
            ((BehaviorTree*)((char*)c->mpBt + 8))->ClearAll(0x800, 0);
        }
        break;
    }

    case 2:
        if (((bool (__thiscall*)(void*, int))&FUN_00c123f0)(c, 0)) {
            st->mnPhase = 3;
            c->PlayAnimation(0x265d18d, 1, -1);
            return false;
        }
        break;
    }
    return true;
}

// @ 0x00d8f170
void __cdecl FUN_00d8f170(cCreature_s00d8_e8d0* c, u32 a2, u32 a3, u32 a4, u32 a5, TickStateRelease* st)
{
    c->mpOrderMgr->DeactivateSlot(st->mn18);

    if (st->mp10 != 0) {
        c->FUN_c15150(st->mp0C, 0);
        void* obj = st->mp10;
        if (obj != 0) {
            st->mp10 = 0;
            ((void(__fastcall*)(void*))(*(void***)obj)[1])(obj);
        }
    }

    if (st->mp14 != 0) {
        BehaviorData* bt = st->mp14->mpBt;
        if (bt != 0 && bt->mn1D8 == 0x2d852ed) {
            int idx = bt->mn1DC * 0xac;
            BtChild* child = (BtChild*)((char*)bt + idx + 0x160);
            void** end = child->mCreatures.end();
            void** it = child->mCreatures.begin();
            if (it != end) {
                do {
                    if (*it == c)
                        break;
                    ++it;
                } while (it != end);
                if (it != child->mCreatures.end())
                    child->mCreatures.erase(it);
            }
        }
    }

    void* guid = c->GetCurrentAnimationGUID();
    if (guid == (void*)0x265d18b || c->GetCurrentAnimationGUID() == (void*)0x265d18c)
        c->PlayAnimation(0x265d18d, 1, -1);

    if (st->mp10 != 0)
        ((void(__fastcall*)(void*))(*(void***)st->mp10)[1])(st->mp10);
}

extern const float g_fAllyRange;                   // 0x01582ebc  10.0
extern const uint32_t g_nAllyLimit;                // 0x01582ee8  4
struct cNounManager { void* GetItemID(); };                           // 0x00b1f9c0, the list of creatures
struct V4 { void push_back(void** pValue); };                         // 0x00c072f0
// The help stimulus an ally sends out, and what the decision reads of the creatures around it.
struct AllyStimulus {
    int mnId;                                       // +0x00
    void* mpSource;                                 // +0x04
    int mnDuration;                                 // +0x08
    int mnKind;                                     // +0x0c
    struct AllyCreature* mpEnemy;                   // +0x10
    int mnUrgency;                                  // +0x14
};
struct AllyStatus {
    virtual void v00(), v04(), v08();
    virtual IObj* GetObject();                      // +0x0c
};
struct AllyLoco {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54();
    virtual bool IsMoving();                        // +0x58
    char pad04[0x5a8 - 0x0c4];
};
struct AllyNoun { virtual void v00(); char pad[0xc0 - 0x04]; };
struct AllyCreature : AllyNoun, AllyLoco /* +0xc0 */, AllyStatus /* +0x5a8 */ {
    char pad5ac[0xb4c - 0x5ac];
    char* mpBehaviorTree;                           // +0xb4c, its stimuli are at +8
    char padB50[0xb58 - 0xb50];
    uint32_t mnFlags;                               // +0xb58
    char padB5c[2];
    bool mbHidden;                                  // +0xb5e
};
struct AllyArchetype { char pad[0x3f0]; uint32_t mnMaxAttackers; };
struct AllyOwner {
    char pad000[0x164];
    void* mpLeader;                                 // +0x164
    struct Members { void* mpNext; bool empty() const { return mpNext == (const void*)this; } } mMembers;   // +0x168
    const Members& GetMembers() const { return mMembers; }
};
struct AllyList { AllyCreature** mpBegin; AllyCreature** mpEnd; };
// Up to four candidates without an allocation.
struct AllyCandidates {
    void** mpBegin;                                 // +0x00
    void** mpEnd;                                   // +0x04
    void** mpCapacity;                              // +0x08
    int mAllocator[2];                              // +0x0c
    void* mpPool;                                   // +0x14
    void* mBuffer[4];                               // +0x18
    __forceinline AllyCandidates() : mpPool(0) { mpBegin = mBuffer; mpEnd = mpBegin; mpCapacity = mBuffer + 4; }
    __forceinline ~AllyCandidates() { ::FreeArrayBlock((void**)this); }
};
struct AllyQuery { AllyStatus* mpTarget; AllyCreature* mpSelf; };
struct AllyResult { int mnId; AllyStatus* mpTarget; };
// @ 0x00d8f250
float __cdecl SP_ALLY_IN_NEED_FIGHT_Decide(void* pCreature, u32, u32, u32 nFlags, AllyResult* pResult, u8* pbFound)
{
    do {
        AllyCreature* self = (AllyCreature*)pCreature;
        AllyStimulus* stimulus = (AllyStimulus*)((::Stimuli*)(self->mpBehaviorTree + 8))->Find(0x200, 0);
        if (stimulus == 0)
            break;
        AllyCreature* ally = (AllyCreature*)::GetAnimalFromStimulus((::cStimulusContext*)stimulus);
        bool urgent = stimulus->mnUrgency == 1;
        if (ally == 0 || stimulus->mnKind != 1)
            break;

        AllyCreature* enemy = stimulus->mpEnemy;
        if (enemy == 0)
            enemy = (AllyCreature*)::WatchMemoryBlock((::cStimulusContext*)((::Stimuli*)(ally->mpBehaviorTree + 8))->Find(0x400, 0));
        if (enemy != 0 && enemy->IsMoving() && (nFlags & 0x6000000) != 0)
            break;

        AllyOwner* owner = (AllyOwner*)((::COps_s00c0_4590*)self)->FUN_00c04590();
        if (enemy == 0 || enemy->mbHidden)
            break;
        if (owner != 0 && owner->mpLeader == self && !owner->GetMembers().empty())
            break;

        AllyCreature* fighter = (AllyCreature*)::FUN_00ac80d0_00ac80d0(enemy->GetObject(), 0x18eb45e);
        if (!urgent) {
            if (::FUN_00c0bb90((::Simulator::cCreatureBase*)self))
                break;
            if (!((::Simulator::cCreatureBase*)self)->CheckTargetB(enemy))
                break;
            if (!(::ComputeBodyDistance((::cSpatialObject*)(AllyLoco*)enemy, (::cSpatialObject*)(AllyLoco*)self, 1) < g_fAllyRange))
                break;
        }

        bool picked = false;
        if ((bool)((enemy->mnFlags >> 9) & 1) && ((::Simulator_cCreatureBase*)fighter)->GetTargetAsCreature() != self) {
            AllyCandidates candidates;
            const AllyList& creatures = *(const AllyList*)((cNounManager*)::SP::NounManager())->GetItemID();
            for (AllyCreature** it = creatures.mpBegin, ** end = creatures.mpEnd; it != end; ++it) {
                AllyCreature* other = *it;
                void* candidate = other;
                if (!((::CCM_s00c0_ddb0*)self)->e8d0((int)other, 4) &&
                    ::ComputeBodyDistance((::cSpatialObject*)(AllyLoco*)self, (::cSpatialObject*)(AllyLoco*)other, 1) < g_fAllyRange)
                    ((V4*)&candidates)->push_back(&candidate);
            }
            if (candidates.mpBegin != candidates.mpEnd) {
                uint32_t count = candidates.mpEnd - candidates.mpBegin;
                uint32_t index = SP::sMathRandom.RandomUint32Uniform(count + 1);
                if (index != count) {
                    enemy = (AllyCreature*)candidates.mpBegin[index];
                    picked = true;
                }
            }
        }

        if (!picked) {
            AllyQuery query;
            query.mpTarget = enemy;
            query.mpSelf = self;
            int order = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x60995fc, (bool (*)(void*, void*))&::RingNodeMatches, &query);
            uint32_t limit = g_nAllyLimit;   // how many may already fight the target
            if ((bool)((self->mnFlags >> 8) & 1))
                limit = 0x20;
            else if (((const ::SP::cSPCreatureBase*)self)->GetArchetype() != 0)
                limit = ((const AllyArchetype*)((const ::SP::cSPCreatureBase*)self)->GetArchetype())->mnMaxAttackers;
            if (order == 0) {
                if (((const ::SP::cSPCreatureBase*)ally)->IsAdult())
                    break;
            } else if (*(uint32_t*)(order + 0x10) >= limit)
                break;
        }

        if (pResult != 0)
            StimuliAny(pResult);
        *pbFound = 1;
        pResult->mpTarget = enemy;
        return 1.0f;
    } while (0);
    return 0.0f;
}

// @ 0x00d8f560
float __cdecl FUN_00d8f560(cCreature_s00d8_e8d0* c, u32 a2, u32 a3, u32 flags, BehaviorStimuli* bs, u8* out)
{
    if (c->mbF90 == 0 || (flags & 0x40000) != 0)
        return 0.0f;

    int node = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x564c368, FUN_00d7b310, c);
    if (node != 0) {
        if (bs != 0)
            bs->GetAny();
        *out = 1;
        bs->mnStimulusID = (u32)node;
        return 1.0f;
    }

    if (SP::sMathRandom.RandomDoubleUniform() > g_kQuarter)
        return 0.0f;

    CreatureContext* herd = c->Get();
    u32 nSet = herd->mn15C == 7 ? 0x564c4af : 0x564c4d5;
    WorldEventVector& events = *FindWorldEvents(nSet);
    if (events.mpBegin == events.mpEnd)
        return 0.0f;

    int nTimeOfDay = IsNightAt(herd->GetPosition()) ? 1 : 2;
    int nMembers = (int)(herd->mpMembersEnd - herd->mpMembersBegin);
    u32 nAgeMask = 0;
    if (c->FUN_c0b7a0())
        nAgeMask = 1;
    if (c->FUN_c0b780())
        nAgeMask |= 2;

    IntVec candidates;
    for (uint32_t i = 0, nEvents = (uint32_t)(events.mpEnd - events.mpBegin); (int)i < (int)nEvents; ++i) {
        const WorldEvent& event = events.mpBegin[i];
        if ((event.mnTimeOfDay == 0 || event.mnTimeOfDay == nTimeOfDay) && event.mnMinMembers <= nMembers &&
            (event.mnAgeMask == 0 || (nAgeMask & event.mnAgeMask) != 0))
            candidates.PushByte(i);
    }
    if (candidates.mpBegin != candidates.mpEnd) {
        uint32_t nChosen = candidates.mpBegin[SP::sMathRandom.RandomUint32Uniform(candidates.size())];
        if (bs != 0)
            bs->GetAny();
        bs->mp18 = (void*)nChosen;
        bs->mp1C = (void*)nSet;
        *out = 1;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d8f7a0
namespace SP {
void LOCATING_CALL_Activate(cSPCreatureBase_s00d8_f7a0* pCreature)
{
    // an empty navigation goal: stop where it stands
    ((cLocoRequestTarget*)&pCreature->m_spatial_vftable)->IssueRequest(cDefaultLocoRequest());
    pCreature->FUN_00c0cff0(0);
    pCreature->FUN_00c14750(0);
    pCreature->m_pBehaviorTree->m_stimuli.ClearAll(0x10, 0);
    pCreature->m_pBehaviorTree->m_stimuli.ClearAll(2, 0);
    pCreature->m_flagsB58 &= 0xffffdfff;
    pCreature->m_contact5a8.NodeApply(0);

    pCreature->m_combatActiveE8C = -1;
    pCreature->m_combatNextE90   = -1;
    pCreature->m_combatStrikeE94 = 0.0f;

    pCreature->m_wordsE98.clear();

    cSPCreatureBase_s00d8_f7a0* pTarget = pCreature->GetTargetAsCreature();
    if (pTarget != 0 && pTarget->m_flagB5E != 0)
        ((Fn_void_iii)VTSLOT(pCreature, 0x84))(pCreature, 0, 0, 0);
}
}  // namespace SP

// ---- items of slice s00d8fb20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---------------------------------------------------------------------------
// 0x00d8f930: the same code as 0x00d8f930, for the type used here.
// ---------------------------------------------------------------------------
inline void* operator new(unsigned int, void* p) { return p; }
namespace port_00d8f930 {
struct Vector3_s00d8f930 {
    float x, y, z;
};
extern Vector3_s00d8f930 gvNone;                                              // 0x0169f03c
struct Target {
    int mnData[5];
};
struct TargetVector {
    Target*     mpBegin;
    Target*     mpEnd;
    Target*     mpCapacity;
    const char* mpName;
    int         mnFlags;
    TargetVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    Target* erase(Target* first, Target* last);                     // 0x00e25bd0
    void clear() { erase(mpBegin, mpEnd); }
};
struct AttackState {
    int          mnPhase;
    int          mnAnim;                // +0x04
    float        mfStart;               // +0x08
    float        mfSpeed;
    float        mfData10;
    int          mnData14;
    int          mnEffect;              // +0x18
    bool         mbPlayer;              // +0x1c
    int          mnDamage;              // +0x20
    TargetVector mTargets;              // +0x24
    double       mfTotal;               // +0x38
    int          mnData40;
    TargetVector mHit;                  // +0x44
    int          mnData58;
    TargetVector mMissed;               // +0x5c
    Vector3_s00d8f930      mvPoint;               // +0x70
};
inline void* operator new(unsigned, void* p) { return p; }
struct PropertyList {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct ListPtr {
    PropertyList* mpObject;
    ListPtr() : mpObject(0) {}
    ListPtr(const ListPtr& x) : mpObject(x.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }
    ~ListPtr()
    {
        if (mpObject)
            mpObject->Release();
    }
    operator PropertyList*() const { return mpObject; }
};
struct GameMode {
    char    mPad00[0xb4];
    ListPtr mpProperties;               // +0xb4
};
int __cdecl GetInt(PropertyList* pList, unsigned nId, int nDefault);        // 0x004e1c30
float __cdecl GetFloat(PropertyList* pList, unsigned nId, float fDefault);  // 0x004e1c70
struct Skeleton;
struct IdVector {
    int* mpBegin;
    int* mpEnd;
    bool empty() const { return mpBegin == mpEnd; }
    int& operator[](int n) { return mpBegin[n]; }
    int& at(int n) { return mpBegin[n]; }
    int& front() { return *mpBegin; }
    int* begin() { return mpBegin; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct AnimationSet {
    IdVector* Find(Skeleton* pSkeleton);                            // 0x004d9030
};
struct Creature;
struct EffectList {
    int Start(int nKind, int nMode, Creature* pCreature, float fTime, void* pTarget, int n);  // 0x00bca810
};
struct Tribe;
struct Creature {
    char          mPad00[0xb20];
    AnimationSet* mpAnimations;         // +0xb20
    char          mPadb24[0x24];
    EffectList*   mpEffects;            // +0xb48
    int           mnDatab4c[2];
    Skeleton*     mpSkeleton;           // +0xb54
    unsigned      mnFlags;              // +0xb58
    bool IsPlayer() const { return (mnFlags >> 9) & 1; }
    bool HasAnimation() const { return !mpAnimations->Find(mpSkeleton)->empty(); }
    int GetAnimation() const { return *mpAnimations->Find(mpSkeleton)->begin(); }
    bool HasAnimations() const { return mpSkeleton && mpAnimations; }
    IdVector& GetIds() const { return *mpAnimations->Find(mpSkeleton); }
    __forceinline Tribe* GetTribe() { return (Tribe*)((const ::SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }                                              // 0x00c0bbd0
};
struct Game {
    __forceinline Creature* GetPlayer() { return (Creature*)((::SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
};

__forceinline float GetTime() { return (float)::SP::cSPCreatureBase::GetTime(); }                                                    // 0x00c0e480
struct Advisor {
    __forceinline void Show(unsigned nId, int n) { ((::SP::cCreatureModeStrategy_s00d3_9670*)this)->AddStat(nId, n); }                                 // 0x00d39670
};
__forceinline Advisor* GetAdvisor() { return (Advisor*)::SP::CreatureModeStrategy(); }                                              // 0x00d38840

// @ 0x00d8f930
bool __cdecl StartAttack(Creature& creature, int, int, int nFlags, int nMode, AttackState* pState)
{
    new (pState) AttackState;
    pState->mnAnim = -1;
    if (creature.mpSkeleton && creature.mpAnimations && !creature.GetIds().empty()) {
        Skeleton* const pSkeleton = creature.mpSkeleton;
        pState->mnAnim = *creature.mpAnimations->Find(pSkeleton)->begin();
    }
    if (pState->mnAnim == -1)
        return false;
    PropertyList* const pList = (::SP::g_CreatureModeStrategy ? ((GameMode*)::SP::g_CreatureModeStrategy)->mpProperties : (const ListPtr&)ListPtr()).mpObject;
    pState->mnDamage = GetInt(pList, 0x2a829109, 3);
    pState->mnData40 = GetInt(pList, 0xd1a03cb4, 3);
    pState->mnData58 = GetInt(pList, 0x2713641e, 3);
    pState->mfSpeed = GetFloat(pList, 0xad752a1a, 4.0f);
    pState->mnEffect = creature.mpEffects->Start(0, 1, &creature, 0.0f, 0, 0);
    pState->mnData14 = 0;
    pState->mfStart = GetTime();
    pState->mfData10 = 0.0f;
    pState->mnPhase = 0;
    pState->mTargets.clear();
    pState->mHit.clear();
    pState->mMissed.clear();
    pState->mfTotal = 0.0;
    pState->mvPoint = gvNone;
    pState->mbPlayer = false;
    if ((((Game*)::SP::NounManager())->GetPlayer() && ((Game*)::SP::NounManager())->GetPlayer()->GetTribe() == creature.GetTribe()) || nMode == 1)
        pState->mbPlayer = true;
    if ((nFlags & 8) && creature.IsPlayer())
        ((::SP::cCreatureModeStrategy_s00d3_9670*)::SP::CreatureModeStrategy())->AddStat(0x472d925, 0);
    return true;
}
}  // namespace port_00d8f930

namespace s00d8fb20 {

struct OrderQueue {
    __forceinline void ClearAll(unsigned int lo, unsigned int hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }     // 0x00bc98f0
};
struct StimOwner {
    char pad[8];
    OrderQueue mQueue;
};
struct OrderManager {
    __forceinline void DeactivateSlot(int slot) { ((::cAgentOrderManager*)this)->DeactivateSlot(slot); }                       // 0x00bca040
};
struct RefVector {
    void* mpBegin;
    void* mpEnd;
    void* mpCap;
    void Release(void** pBegin, void** pEnd);            // 0x00e25bd0 (ret 8)
    __forceinline void Destroy() { ((::cStarRecordVector_s00ae_6970*)this)->Destroy(); }
};
struct Creature {
    char pad[0xb48];
    OrderManager* mpOrders;                              // +0xb48
    StimOwner* mpStim;                                   // +0xb4c
    __forceinline int PlayAnimation(unsigned int id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a, b); }   // 0x00c12190
    bool DetachBodyEffectById(void* pId, void* pFlag);   // 0x00c15150
};
struct State {
    int mState;
    char pad[0x14 - 4];
    void* mpEffect;                                      // +0x14
    int mSlot;                                           // +0x18
    char pad2[0x24 - 0x1c];
    RefVector mVecA;                                     // +0x24
    char pad3[0x44 - 0x30];
    RefVector mVecB;                                     // +0x44
    char pad4[0x5c - 0x50];
    RefVector mVecC;                                     // +0x5c
};

// @ 0x00d8fb20
void __cdecl FUN_00d8fb20(Creature* pCreature, int, int, int, int, State* pState)
{
    if (pState->mState != 3)
        pCreature->PlayAnimation(0x265d18d, 1, -1);
    pCreature->mpOrders->DeactivateSlot(pState->mSlot);
    pCreature->mpStim->mQueue.ClearAll(0x800, 0);
    pState->mVecA.Release((void**)pState->mVecA.mpBegin, (void**)pState->mVecA.mpEnd);
    pState->mVecB.Release((void**)pState->mVecB.mpBegin, (void**)pState->mVecB.mpEnd);
    pState->mVecC.Release((void**)pState->mVecC.mpBegin, (void**)pState->mVecC.mpEnd);
    FUN_00d38d80(0);
    FUN_00d3bdb0(0);
    if (pState->mpEffect) {
        pCreature->DetachBodyEffectById(pState->mpEffect, 0);
        pState->mpEffect = 0;
    }
    pState->mVecC.Destroy();
    pState->mVecB.Destroy();
    pState->mVecA.Destroy();
}

}  // namespace s00d8fb20
// ---- items of slice s00d8fb20 end

struct IRefCountPtr {
    IRefCount* mp;
    IRefCountPtr(IRefCount* p);                          // 0x00572660
};
struct P;
struct W00e1c7f0 { void FUN_00e1c7f0(const P& v); };     // 0x00e1c7f0  vector<AutoRefCount>::push_back
namespace nSPCreatureAnim {
struct context_target;
struct creature_static_data_s009b2340;
unsigned long __cdecl EvaluateContextTargetQuery(unsigned long* pResult, unsigned long nMaxResults,
    const creature_static_data_s009b2340& data, const context_target& target, unsigned long bMirror, bool bNoRecurse);  // 0x009b2340
}
namespace SP {
// A body-part query: any part with the capability mCaps.
struct cPartQuery {
    u32 mFlags;                                          // +0x00
    u32 mCaps;                                           // +0x04
    u32 mPad08;                                          // +0x08
    u32 mPad0c;                                          // +0x0c
    cPartQuery(u32 caps) : mFlags(0), mPad08(0), mPad0c(0) { mCaps = caps; }
};
static inline const ::nSPCreatureAnim::context_target& AsContextTarget(const cPartQuery& query)
{
    return reinterpret_cast<const ::nSPCreatureAnim::context_target&>(query);
}
struct cCreatureRef_s00d8_fbe0 : ::IRefCountPtr {
    cCreatureRef_s00d8_fbe0(cSPCreatureBase_s00d8_f7a0* creature) : ::IRefCountPtr((IRefCount*)creature) {}
    ~cCreatureRef_s00d8_fbe0() { if (mp) mp->Release(); }
};
struct cRefPtrRange {
    void** mpBegin;                                      // +0x00
    void** mpEnd;                                        // +0x04
    void** mpCapacity;                                   // +0x08
    u32 size() const { return (u32)(mpEnd - mpBegin); }
};
// What a creature's running locating call (behaviour 0x2d852ed) keeps for the creatures that answer it.
struct LocatingCallMemory {
    u8           mPad00[0x20];
    u32          mnMaxResponders;                        // +0x20
    cRefPtrRange mResponders;                            // +0x24
    u8           mPad30[0x38 - 0x30];
    double       mfLastResponse;                         // +0x38
};
// The part of the behaviour tree that says which behaviour runs, and the memory of each level.
struct cBehaviorTreeMemory {
    struct Level { u8 mMemory[0xac]; };
    u8    mPad000[0x1d8];
    u32   mnBehavior;                                    // +0x1d8
    i32   mnLevels;                                      // +0x1dc
    u8    mPad1e0[0x20c - 0x1e0];
    Level mLevels[1];                                    // +0x20c
    LocatingCallMemory* GetMemory() { return (LocatingCallMemory*)&mLevels[mnLevels - 1]; }
};
}

// @ 0x00d8fbe0
namespace SP {
bool LOCATING_CALL_RESPOND_Activate(cSPCreatureBase_s00d8_f7a0* pCreature, i32, i32, i32, i32 nMode, LocatingAction* pOut)
{
    if (pOut != 0)
        pOut->mpRef10.mpObject = 0;
    bool joined = false;
    pOut->m_target04 = -1;

    if (pCreature->m_pB54 != 0) {
        unsigned long part;
        if (::nSPCreatureAnim::EvaluateContextTargetQuery(&part, 1, pCreature->m_pB54->GetInstance()->GetStaticData(),
                AsContextTarget(cPartQuery(0x74756f6d)), 0, false) != 0)      // 'mout', the mouth
            pOut->m_target04 = part;
    }
    if (pOut->m_target04 == -1)
        return false;

    port_00d8f930::PropertyList* const pList = (::SP::g_CreatureModeStrategy
        ? ((port_00d8f930::GameMode*)::SP::g_CreatureModeStrategy)->mpProperties
        : (const port_00d8f930::ListPtr&)port_00d8f930::ListPtr()).mpObject;
    pOut->m_dist20 = ::SP::GetPropertyFloat((const ::SP::cPropertyList*)pList, 0x996644a3, 3.0f);
    pOut->m_orderSlot18 = (i32)((::cAgentOrderManager*)pCreature->m_pOrderMgr)->Activate(0, 1, (::IRefCount_s00bc_a040*)pCreature, 0.0f, 0, 0);

    pOut->mpRef10.Reset();
    pOut->m_flag1c = 0;
    if ((((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar()
            && ((const ::SP::cSPCreatureBase*)((::SP::cGameNounManager*)::SP::NounManager())->GetAvatar())->GetSpeciesProfile()
                == ((const ::SP::cSPCreatureBase*)pCreature)->GetSpeciesProfile())
        || nMode == 1)
        pOut->m_flag1c = 1;

    pOut->m_time08  = (float)::SP::cSPCreatureBase::GetTime();
    pOut->m_flags00 = 0;
    pOut->m_key0c   = 0x4ec6cd85;

    // Join the caller's locating call: up to mnDamage creatures are listed, a creature with flag bit 4 only refreshes its time.
    ::cSPCreatureBase* pAnimal = GetAnimalFromStimulus((::cStimulusContext*)((::Stimuli*)&pCreature->m_pBehaviorTree->m_stimuli)->Find(0x800, 0));
    if (pAnimal != 0) {
        pOut->mpAnimal14 = pAnimal;
        cBehaviorTreeMemory* pTree = (cBehaviorTreeMemory*)((cSPCreatureBase_s00d8_f7a0*)pAnimal)->m_pBehaviorTree;
        if (pTree != 0 && pTree->mnBehavior == 0x2d852ed) {
            LocatingCallMemory* pCall = pTree->GetMemory();
            cRefPtrRange& callers = pCall->mResponders;
            if (callers.size() < pCall->mnMaxResponders) {
                ((::W00e1c7f0*)&callers)->FUN_00e1c7f0((const ::P&)(const cCreatureRef_s00d8_fbe0&)cCreatureRef_s00d8_fbe0(pCreature));
                pCall->mfLastResponse = ::SP::cSPCreatureBase::GetTime();
                joined = true;
            } else if (pCreature->HasFlag4()) {
                pCall->mfLastResponse = ::SP::cSPCreatureBase::GetTime();
                joined = true;
            }
        }
    }
    return joined;
}
}  // namespace SP

namespace SP {
#define SLOTS(n) virtual void v##n##0(); virtual void v##n##4(); virtual void v##n##8(); virtual void v##n##c();
struct GrowlCreature;
struct GrowlCaster { virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(u32 type);                                     // +0x0c
    SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) virtual void v50(); virtual void v54(); virtual void v58();
    virtual void* Cast(u32 type);                                            // +0x5c
};
struct GrowlTracked { SLOTS(0) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) SLOTS(5) SLOTS(6) SLOTS(7) SLOTS(8) SLOTS(9) SLOTS(a)
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void AddTracker();                                               // +0xbc
    virtual void RemoveTracker();                                            // +0xc0
};
inline void GrowlTimer::Track(GrowlTracked* p)
{
    GrowlTracked* old = mpTracked;
    if (p != old) {
        if (p)
            p->AddTracker();
        mpTracked = p;
        if (old)
            old->RemoveTracker();
    }
}
struct GrowlSpatial { SLOTS(0) SLOTS(1) virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3Pod& GetPosition();                                    // +0x2c
    SLOTS(3) SLOTS(4) SLOTS(5) SLOTS(6) virtual void v70();
    virtual float GetRadius();                                               // +0x74
    virtual void v78(); virtual void v7c(); SLOTS(8) SLOTS(9) SLOTS(a) SLOTS(b) SLOTS(c) virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void Move(const ::cLocoRequest_s00d8_96f0& request);             // +0xdc
    u8 mPad04[0x5a8 - 0xc4];
};
struct GrowlContact { i32 m00; };
// A creature: its spatial part is at +0xc0, its contact part a base class at +0x5a8.
struct GrowlCreatureHead { SLOTS(0) SLOTS(1) SLOTS(2) SLOTS(3) SLOTS(4) SLOTS(5) SLOTS(6) SLOTS(7) virtual void v80();
    virtual void Notify(GrowlContact* contact, i32 a, i32 b);                // +0x84
    virtual void v88(); virtual void v8c(); SLOTS(9) SLOTS(a) SLOTS(b)
    virtual bool CanSee(GrowlCreature* other, float range, float distance);  // +0xc0
    u8 mPad04[0xbc];
    GrowlSpatial mSpatial;                                                   // +0xc0
};

#undef SLOTS
// The herd of a creature; its leader and members are a base class at +0x164.
struct HerdHead { u8 mPad[0x164]; };
struct HerdMembers { void* mpNext; bool empty() const { return mpNext == this; } };
struct HerdLink {
    GrowlCreature* mpLeader;                                                 // +0x164
    HerdMembers mMembers;                                                    // +0x168
    bool IsLeader(GrowlCreature* p) const { return p == mpLeader; }
};
struct Herd : HerdHead, HerdLink {};
struct GrowlCreature : GrowlCreatureHead, GrowlContact {};
// The creatures that answered a locating call, in the memory of the behaviour that makes it.
struct LocatingCallAnswers {
    u8           mPad00[0x40];
    u32          mnMaxAnswers;                                               // +0x40
    cRefPtrRange mAnswers;                                                   // +0x44
};

inline GrowlCreature* CastToCreature(GrowlCaster* p) { return p ? (GrowlCreature*)p->Cast(0xce9f6639) : 0; }
inline GrowlTracked* CastToTracked(GrowlCaster* p) { return p ? (GrowlTracked*)p->AsInterface(0x1186577) : 0; }
struct GrowlProperties { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(u32 id, Property*& property);                   // +0x24
};
__forceinline const float& FloatOf(Property* p)
{
    if (p->m_type12 == 13 || p->m_type12 == 16) {
        if (p->m_flags10 & 0x30)
            return *p->mpData;
        return *(const float*)(p->m_type12 != 0 ? p : 0);
    }
    return ::gDefaultFloatValue;
}
__forceinline float FloatProperty(GrowlProperties* list, u32 id, float value)
{
    Property* property;
    return list && list->GetProperty(id, property) ? FloatOf(property) : value;
}
inline float Distance(const Vec3Pod& a, const Vec3Pod& b)
{
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}
struct GrowlMove : ::cLocoRequest_s00d8_96f0 {
    GrowlMove(const Vec3Pod& v) : ::cLocoRequest_s00d8_96f0(v.x, v.y, v.z) {}
    ~GrowlMove() { if (mpBegin && ((u32*)mpBegin)[-1]) operator delete[](mpBegin); }
};

// @ 0x00d8fdf0  starts answering the call of another creature: joins its locating call when it is heard or seen.
bool GROWL_TIMER_Activate(GrowlCreature* self, i32, i32, i32, u32 nDuration, GrowlTimer* pTimer, GrowlInput* pInput)
{
    if (pTimer)
        pTimer->mpTracked = 0;
    pTimer->mWait = FloatProperty((GrowlProperties*)((port_00d8f930::GameMode*)::SP::g_CreatureModeStrategy)->mpProperties.mpObject, 0x6848e35e, 10.0f);
    pTimer->mbJoined = false;
    pTimer->mbAnswer = false;
    pTimer->m10 = 0;
    GrowlCreature* const pTarget = pInput ? CastToCreature(pInput->mpTarget) : 0;
    pTimer->Track(pInput ? CastToTracked(pInput->mpTracked) : 0);
    pTimer->mbFirst = pInput ? pInput->mKind == 1 : false;
    const float hearing = ::FUN_00d38a30(1, (::cSPCreatureBase*)self);
    const float sight = ::FUN_00d38a30(2, (::cSPCreatureBase*)self);
    if (!ExtinguishTarget((::cSPCreatureBase*)pTarget))
        return false;
    float distance = Distance(pTarget->mSpatial.GetPosition(), self->mSpatial.GetPosition());
    distance = SseMaxZero(distance - (self->mSpatial.GetRadius() + pTarget->mSpatial.GetRadius()));
    if (!((cSPCreatureBase_s00d8_f7a0*)self)->Proximity(pTarget, hearing, distance) && !self->CanSee(pTarget, sight, distance))
        return false;
    cBehaviorTreeMemory* const pTree = (cBehaviorTreeMemory*)((cSPCreatureBase_s00d8_f7a0*)pTarget)->m_pBehaviorTree;
    if (pTree && pTree->mnBehavior == 0x2d852ed) {
        LocatingCallAnswers* const pCall = (LocatingCallAnswers*)pTree->GetMemory();
        if (pCall->mAnswers.size() >= pCall->mnMaxAnswers)
            return false;
        {
            const cCreatureRef_s00d8_fbe0 ref((cSPCreatureBase_s00d8_f7a0*)self);
            ((::W00e1c7f0*)&pCall->mAnswers)->FUN_00e1c7f0((const ::P&)ref);
        }
        pTimer->mbJoined = true;
        port_00d8f930::PropertyList* const pList = (::SP::g_CreatureModeStrategy
            ? ((port_00d8f930::GameMode*)::SP::g_CreatureModeStrategy)->mpProperties
            : (const port_00d8f930::ListPtr&)port_00d8f930::ListPtr()).mpObject;
        const float chance = ::SP::GetPropertyFloat((const ::SP::cPropertyList*)pList, 0xd5f935bc, 0.0f);
        if (!((::C_s00c0_bd70*)self)->Flag388() && ::SP::sMathRandom.RandomDoubleUniform() < chance)
            pTimer->mbAnswer = true;
    }
    self->Notify(pTarget, 1, 0);
    ((cSPCreatureBase_s00d8_f7a0*)self)->InterruptAnimationWithTarget(0x2481dfc, &pTarget->mSpatial, -1, -1);
    self->mSpatial.Move(GrowlMove((const Vec3Pod&)port_00d8f930::gvNone));

    cSPCreatureBase_s00d8_f7a0* const pVictim = ((cSPCreatureBase_s00d8_f7a0*)self)->GetTargetAsCreature();
    if (nDuration == 0 && pVictim) {
        if (((cHoldingState_s00d7_d370*)::SP::SpeciesRelationshipManager())->FUN_00ba3f90((char*)pVictim + 0xb28, pVictim, self) == 5)
            pTimer->mTime = (float)DAT_01582f04;
        else
            pTimer->mTime = (float)DAT_01582f00;
        if (((Herd*)((::COps_s00c0_4590*)self)->FUN_00c04590())->IsLeader(self) && !((Herd*)((::COps_s00c0_4590*)self)->FUN_00c04590())->mMembers.empty() && pTimer->mTime < 1.5258789e-05f) {
            if (DAT_01582f00 > 0)
                pTimer->mTime = (float)DAT_01582f00;
            else
                pTimer->mTime = 5.0f;
        }
    } else {
        pTimer->mTime = (float)nDuration;
    }
    return ((cSPCreatureBase_s00d8_f7a0*)self)->GetTargetAsCreature() != 0;
}
}  // namespace SP

// @ 0x00d9c9c0
bool __cdecl EAT_BUNDLE_Tick(cSPCreatureBase_s00d9_bee0* c, int, int, int, int, EAT_BUNDLE_state* s, bool* out)
{
    switch (s->mState) {
    case 0:
        if (c->mLoco_c0.IsNearGoal()) {
            void* t = s->mpTarget ? ((u8*)s->mpTarget + 0x34) : 0;
            s->mAnimHandle = c->PlayAnimationWithTarget(0x7204469e, t, -1, -1);
            s->mState = 1;
        }
        break;
    case 1:
        if (c->AnimationFinished(s->mAnimHandle)) {
            void* t = s->mpTarget ? ((u8*)s->mpTarget + 0x34) : 0;
            s->mAnimHandle = c->PlayAnimationWithTarget(0x720446a7, t, -1, -1);
            s->mState = 2;
            return true;
        }
        break;
    case 2:
        if (c->AnimationFinished(s->mAnimHandle)) {
            const Vector3* pp = s->mpTarget->mLoco_34.GetPosition();
            Vector3 pos;
            pos.x = pp->x;
            pos.y = pp->y;
            pos.z = pp->z;
            ((cAgentOrderManager*)::SP::BundleManager())->FUN_00ac79e0(s->mpTarget, s->mpTarget->mField_128);
            if (s->mpTarget != 0) {
                cEatTarget* old = s->mpTarget;
                s->mpTarget = 0;
                old->Release();
            }
            ((cAgentOrderManager*)::SP::SpeciesRelationshipManager())->FUN_00ba48b0(3, (u8*)c + 0xb28, c);
            s->mAnimHandle = c->PlayAnimationWithTargetPos(0xd20446b0, &pos, -1);
            s->mState = 3;
            return true;
        }
        break;
    case 3:
        if (c->AnimationFinished(s->mAnimHandle)) {
            s->mState = 4;
            return true;
        }
        break;
    case 4:
        return false;
    }
    return true;
}

// Declared last: inside namespace SP these names would hide the global ones the code above uses.
__forceinline void* NounPositionOf(void* noun) { return (void*)((::SP::cNearNoun*)noun)->GetPosition(); }
__forceinline void* HerdWateringHoleOf(void* herd) { return ((::SP::cHerd_s00c6_b660*)herd)->GetWateringHolePosition(); }
__forceinline int HerdClaimGuardLocation(void* herd, float unused, void* out) { return ((::SP::cHerd_s00c6_b660*)herd)->ClaimEmptyGuardLocation(unused, (::SP::Vec3*)out); }
