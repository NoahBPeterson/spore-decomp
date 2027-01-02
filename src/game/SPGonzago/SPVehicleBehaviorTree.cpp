// src/game/SPGonzago/SPVehicleBehaviorTree.cpp -- migrated from slice(s) s00dcf2e0, s00dcd720, s00dca100, s00dc7eb0, s00dc77d0, s00dc57a0, s00dc3940, s00dc2720, s00b5b540, s00dd0230, s00dce4d0, s00dcc830, s00dcb8e0, s00dc8d10, s00dc67d0, s00dc48e0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPVehicleBehaviorTree.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_145efd8[];
extern "C" char g_145efe8[];
extern "C" char g_147c444[];
extern "C" char g_147c468[];
extern "C" char g_147c4b4[];
extern "C" char g_147c4d8[];

#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cPlanetModel.h"
#include "SP/cLocomotiveObject.h"

// unnamed retail callees and globals (address in the comment)
extern "C" const float g_13ec4d0;      // 0x013ec4d0
float DAT_01473c70 = 10.0f;   // 0x01473c70
float DAT_0169fa68 = 0.0f;   // 0x0169fa68
float DAT_0169fa6c = 0.0f;   // 0x0169fa6c
float DAT_0169fa70 = 0.0f;   // 0x0169fa70
extern void* __stdcall SP_PlanetModel(void* a);  // 0xb3d350
extern void* SP_PlanetModel();                   // 0xb3d350
#include <math.h>
#include "SP/cActionCircle.h"
#include "EA/AutoRefCount.h"
#include "SP/cCity.h"
#include "SP/cCityWalls.h"
#include "SP/cCommunity.h"
#include "SP/cCulturalTarget.h"
#include "SP/cGameData.h"
#include "SP/cGameNounManager.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/cRelationshipManager.h"
#include "SP/cSpatialObject.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cVehicle.h"
#include <new>
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cCulturalConvertCityOrder.h"
#include "SP/cCivData.h"
#include "SP/cCombatant.h"
#include "SP/cMilitaryAttackCityOrder.h"
#include "SP/cString.h"
#include "SP/cVehicleGroupOrder.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cGonzagoSimulator.h"
#include "cSPVector3.h"
#define STANDIN_ONLY
#define STANDIN_PLANET_ORIENT
#include "SPGonzago/StandInCallees.h"
#undef STANDIN_ONLY
#define STANDIN_CCITYWALLS
#include "SPGonzago/StandInCallees.h"
#include "SP/cEmpire.h"
#include <intrin.h>
#include "SP/cCivilization.h"
#include "SP/cPlanet.h"
#include "SP/cSPTimer.h"
#include "SP/cStarRecord.h"
#include "SP/cBuilding.h"
#include "SP/cMovingFormation.h"
#include <float.h>
#include <string.h>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cTerrainEditor.h"
using SP::cCommunity;
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cGameTimeManager.h"
#include "SP/cSPIdentity.h"
#include "SP/cPlayerViews.h"
#include "cSPColorRGB.h"
#include "cSPColorRGBA.h"
inline cSPColorRGBA::cSPColorRGBA(cSPColorRGB const& rgb, float alpha) { x = rgb.x; y = rgb.y; z = rgb.z; w = alpha; }
// Real callees of the stand-ins below.
struct RefObj;
struct cCity_s00ca_75e0;
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }
int GetRecorderState();
void RecordEvent2(unsigned int, unsigned int);
float RandomRange(float, float);
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }
extern "C" void* __cdecl GetSystemAT() throw(...);                              // 0x00a206f0
namespace rw { namespace math { namespace fpu { unsigned char operator==(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&); } } }
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }
struct cSPQuaternion;
namespace nSPCreatureAnim { cSPVector3 QuatRotate(const cSPQuaternion&, const cSPVector3&); }
struct AnimGoal; struct QueuedBlender;
AnimGoal* __cdecl FindGoalByHandle(QueuedBlender*, uint32_t);
class GroundCoverTransform { public: void Init(); };
struct S_00a02c30 { int f(); };
struct SpaceTool { void FUN_00aeb760(int, int, int, int, int, int); };
int __fastcall FUN_00ac15e0(char*);
struct Sim { bool HasId(int); };

typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
class cNounEntity;
struct IP_00bab900;
struct cGameObject;
struct cSpatialVec {  // defined in SPGonzago/_at_00b48110.cpp
    cGameObject** erase(cGameObject**, cGameObject**);  // 0x00b48e40
};
struct V_00bab900 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void f(IP_00bab900*, IP_00bab900 const&);  // 0x00bab900
};
struct cCivNoun_s00be_f8c0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Fbef8c0();  // 0x00bef8c0
};
struct cCivilization {  // defined in SPGonzago/SPCivilization.cpp
    int FUN_00bf0d10(cNounEntity*);  // 0x00bf0d10
};
struct CommodityNode {  // defined in SPGonzago/_at_00bf0000.cpp
    void FUN_00bff290(int);  // 0x00bff290
    void FUN_00bff140(struct ::RefObj*);  // 0x00bff140
};
struct Owner;
struct Src;
void FUN_00ace0f0(Owner*, Src*);  // 0x00ace0f0
struct VObj;
extern "C" void* FUN_00cb45b0(VObj*) throw(...);  // 0x00cb45b0
struct ContextInfo;
struct EntityVector;
struct Node00eb6280;
struct O_00ae6690;
struct RefObj3;
struct RefObj4;
struct Vec;
struct cCityHall;
struct ObjVec_s00ad_92d0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Destroy();  // 0x00ad92d0
};
struct P_00ae6690 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00ae6690& assign(O_00ae6690*);  // 0x00ae6690
};
struct C_00ae6970 {  // defined in SPGonzago/SPSimulatorSerialization.cpp
    void Run();  // 0x00ae6970
};
struct cGameData_s00b1_8460 {  // defined in SPGonzago/SmallFunctions.cpp
    void* AsInterface(unsigned int) const;  // 0x00b18460
};
struct cCity_s00bd_9b40 {  // defined in SPGonzago/SmallFunctions.cpp
    cCityHall* GetCityHall();  // 0x00bd9b40
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct City_s00c8_e810 {  // defined in SPGonzago/SmallFunctions.cpp
    Vec* GetMembers();  // 0x00c8e810
};
struct cVehicle_s00c9_e860 {  // defined in SPGonzago/SmallFunctions.cpp
    EntityVector* GetHostiles();  // 0x00c9e860
};
struct Obj_s00c9_e880 {  // defined in SPGonzago/SmallFunctions.cpp
    float* C9e880();  // 0x00c9e880
};
struct cVehicle_s00c9_ec40 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c9ec40(int);  // 0x00c9ec40
};
struct RemoveArg_s00ca_0000 {  // defined in SPGonzago/SmallFunctions.cpp
    void Method(RefObj3*);  // 0x00ca0000
};
struct cVehicle_s00dc_4d00 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetTarget(RefObj4*);  // 0x00dc4d00
};
struct Tree00eb6280 {  // defined in SPGonzago/SPLinkMissingB.cpp
    void Erase(Node00eb6280*);  // 0x00eb6280
};
struct cCity_s00fa_0e00 {  // defined in SPTerrain/SmallFunctions.cpp
    int* GetLocation();  // 0x00fa0e00
};
class tSlot;
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct cVGOImpl {  // defined in SPGonzago/SPGameNounManager.cpp
    void DtorBody();  // 0x00b22180
};
struct IdHost {  // defined in SPGonzago/SPCity.cpp
    bool AddUniqueId(unsigned int);  // 0x00bdf6d0
};
struct cSlotVec {  // defined in SPGonzago/SPFormationUtilities.cpp
    tSlot* EraseRange(tSlot*, tSlot*);  // 0x00afc0d0
};
void operator delete[](void*);  // 0x00f47380
namespace SP { class cGameData_s00af_9aa0; }
namespace SP {
struct cCivilization_s00be_eb70 {  // defined in SPGonzago/SPCivilization.cpp
    float GetMoney();  // 0x00bef6d0
    void SpendMoney(float);  // 0x00bef710
    bool IsBelowTopState();  // 0x00bef7e0
    void* GetSpeciesProfile();  // 0x00bef950
}; }
struct cCommunity_s00bf_d9f0 {  // defined in SPGonzago/_at_00bf0000.cpp
    void Deactivate();  // 0x00bfe4d0
    void* Front();  // 0x00bfec10
    void* GetNoun();  // 0x00bfdf80
    float GetPhaseRatio();  // 0x00bfdea0
    void Activate(int, struct ::RefObj*);  // 0x00bfe450
};
struct CStub_s00c9_ef20 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00c9f2d0(int);  // 0x00c9f2d0
    void UpdatePosseState();  // 0x00c9f5c0
    void* GetNearestCity();  // 0x00c9f3d0
    void ModifyOrderTarget(void*);  // 0x00c9fa30
    void* FUN_00c9f1c0();  // 0x00c9f1c0
    void FUN_00ca8180();   // 0x00ca8180 (EndAngryCrowdAttack)
};
namespace SP { namespace cActionCircle_s00af_9aa0 {
struct tSlot {  // defined in SPGonzago/SPFormationUtilities.cpp
    void Reserve(SP::cGameData_s00af_9aa0*);  // 0x00afa030
}; } }
namespace SP {
struct cActionCircle_s00af_ab70 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void ClearSlots();  // 0x00afafd0
    void RemoveAgent(SP::cGameData*);  // 0x00afae50
}; }
extern "C" int __fastcall FUN_00af9cf0(char* self, int, int center, float radius, int facing, float altitude);  // _at_00af9cf0.cpp
namespace SP {
struct cActionCircle_s00af_d1c0 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void SetSpiralSlots(float, int);  // 0x00afd1c0
}; }
struct cCity_s00bd_a190 {  // defined in SPGonzago/SPCity.cpp
    bool HasTradePartnerCiv(int);  // 0x00bdb200
};
struct cSPPlanetNoun {  // defined in SPGonzago/SPCity.cpp
    void OnNoun(int);  // 0x00be1820
};
struct cCityTradeValue_s00bd9440 {  // defined in SPGonzago/SPCity.cpp
    float ScaleTradeValue(float);  // 0x00bd9440
};
struct SelfB_s00bdd120 {  // defined in SPGonzago/SPCity.cpp
    void FUN_00bdd120(float, int);  // 0x00bdd120
};
int GetRecorderState();  // 0x00435e90
struct cAgentAction {  // defined in SPGonzago/SPCity.cpp
    bool RemoveID(unsigned int);  // 0x00be3230
};
struct CStub {  // defined in SPGonzago/_at_00be0000.cpp
    void FUN_00c9fb40(float a, int b, int c, float d, float e);  // 0x00c9fb40
    void FUN_00befd80(float, unsigned char);  // 0x00befd80
    void* GetChaseTarget();  // 0x00c9fee0
    float* FUN_00c9fdc0(float*);  // 0x00c9fdc0
    void FUN_00bdb3b0(int, int);  // 0x00bdb3b0
    float FUN_00bf0640(struct CivObject*);  // 0x00bf0640
    float FUN_00bf06d0(int);  // 0x00bf06d0
};
struct RefOps {  // defined in SPGonzago/SPVehicle.cpp
    void* AssignA(RefOps*);  // 0x00ca0940
};
struct StringOwner {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca7250(char*);  // 0x00ca7250
};
namespace Simulator {
struct cVehicle_s00ca_75e0 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca80e0(unsigned int);  // 0x00ca80e0
    void EndAngryCrowdAttack();  // 0x00ca8180
    bool FUN_00ca8340(struct ::cCity_s00ca_75e0*);  // 0x00ca8340
}; }
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
};
struct BehaviorObj;
// Forwarders from this file's local stand-ins to the definitions of their callees.
namespace SP { class cGameData; class cTerrainSphere; void* GetActivePlanet(); struct RefVec_s00db5b30 { RefVec_s00db5b30* FUN_00db5b30(RefVec_s00db5b30* other); }; }
struct cVehicle_s00caa610; struct CVehicle_s00cac360; struct IRefV_s00cab550; struct cVehicle_s00dc9430; struct cVehicle_s8f30; struct Vec3;
struct Obj; struct CVehicle; struct cVehicle; struct IRefCounted; struct RefObj4;
struct VehicleExt_s00cab550 { void FUN_00cabe70(); void FUN_00cac000(IRefV_s00cab550* target, int a, int b); };
__forceinline void PopFrontOrder(void* v) { void __fastcall FUN_00caa900(cVehicle_s00caa610*); FUN_00caa900(static_cast<cVehicle_s00caa610*>(v)); }
__forceinline void UpdateHostiles(void* v) { static_cast<VehicleExt_s00cab550*>(v)->FUN_00cabe70(); }
__forceinline void SetOrders(void* v, void* target, int a, int b) { static_cast<VehicleExt_s00cab550*>(v)->FUN_00cac000(static_cast<IRefV_s00cab550*>(target), a, b); }
__forceinline void UpdateMovement(void* v) { void __fastcall FUN_00cacbe0(CVehicle_s00cac360*); FUN_00cacbe0(static_cast<CVehicle_s00cac360*>(v)); }
class Tribe; class RefObject_s00cb_e640; struct Vec3f_s00cb_e640;
struct cPathArcBuilder_s00cb_e640 { void Start(Tribe* owner, RefObject_s00cb_e640* previous, const Vec3f_s00cb_e640* position, float speed, unsigned char flag); };
__forceinline void FireArc(void* builder, void* owner, void* previous, const void* position, float speed, unsigned char flag) { static_cast<cPathArcBuilder_s00cb_e640*>(builder)->Start(static_cast<Tribe*>(owner), static_cast<RefObject_s00cb_e640*>(previous), static_cast<const Vec3f_s00cb_e640*>(position), speed, flag); }
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };
__forceinline int StarCommContext(void* star) { return reinterpret_cast<int>(static_cast<cStarRecordRef_s00ce_6950*>(star)->GetCommContext()); }
namespace mig_cf_9040 { class cCivilization_s00cf_9040; struct cCivModeStrategy_s00cf_9040 { unsigned int PostFeedbackEvent(cCivilization_s00cf_9040* civilization, unsigned int a, unsigned int b, const void* position, const void* extra, int c, int d); }; }
__forceinline void PostCivFeedback(void* strategy, void* civilization, unsigned int a, unsigned int b, const void* position, const void* extra, int c, int d) { static_cast<mig_cf_9040::cCivModeStrategy_s00cf_9040*>(strategy)->PostFeedbackEvent(static_cast<mig_cf_9040::cCivilization_s00cf_9040*>(civilization), a, b, position, extra, c, d); }
struct cStreamTable_s00d99420; struct cStreamSub_s00d99420;
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* table, unsigned int index);
__forceinline void SetChaseTarget(void* v, void* target) { static_cast<cVehicle_s00dc_4d00*>(v)->SetTarget(static_cast<RefObj4*>(target)); }
__forceinline char FireTargetCheck(const void* mine, const void* theirs) { char IsValidFireTarget(Obj*, Obj*); return IsValidFireTarget(static_cast<Obj*>(const_cast<void*>(mine)), static_cast<Obj*>(const_cast<void*>(theirs))); }
__forceinline void AdjustFireRanges(float* range, float* minRange, void* vehicle, void* target) { void FUN_00dc4ed0(float*, float*, Obj*, Obj*); FUN_00dc4ed0(range, minRange, static_cast<Obj*>(vehicle), static_cast<Obj*>(target)); }
__forceinline void MoveToDiplomacyPoint(void* v, void* city) { void FUN_00dc5050(Obj*, Obj*); FUN_00dc5050(static_cast<Obj*>(v), static_cast<Obj*>(city)); }
__forceinline void MoveToProposalPoint(void* v, void* city) { void FUN_00dc51c0(Obj*, Obj*); FUN_00dc51c0(static_cast<Obj*>(v), static_cast<Obj*>(city)); }
__forceinline void AcknowledgeUnit(void* v) { void FUN_00dcc610(BehaviorObj*); FUN_00dcc610(static_cast<BehaviorObj*>(v)); }
__forceinline bool MoveTick(void* v) { bool StandardVehicleMoveTick(CVehicle*); return StandardVehicleMoveTick(static_cast<CVehicle*>(v)); }
__forceinline void HoldPosition(void* v) { void __cdecl Fdc95e0(cVehicle*); Fdc95e0(static_cast<cVehicle*>(v)); }
__forceinline void ReleaseHeldObject(void* v) { void FUN_00dc9680(IRefCounted*); FUN_00dc9680(static_cast<IRefCounted*>(v)); }
__forceinline bool ParkingSpace(void* v, void* out) { bool __cdecl FUN_00dc8f30(cVehicle_s8f30*, Vec3*); return FUN_00dc8f30(static_cast<cVehicle_s8f30*>(v), static_cast<Vec3*>(out)); }
__forceinline void ReparkVehicle(void* v) { void AttemptRepark(cVehicle_s00dc9430*); AttemptRepark(static_cast<cVehicle_s00dc9430*>(v)); }
__forceinline void* BestOpportunity(void* v, void* civ, bool a, bool b, char c) { void* GetBestOpportunityTarget(cVehicle*, void*, bool, bool, char); return GetBestOpportunityTarget(static_cast<cVehicle*>(v), civ, a, b, c); }
extern "C" void* __cdecl SP_FindClosestVehicleWrap(void* vehicles, void* position);
__forceinline void* ClosestVehicle(void* vehicles, void* position) { return SP_FindClosestVehicleWrap(vehicles, position); }
void* FUN_00dcc440(BehaviorObj* self, int specialty, void* exclude);
struct Vector3;
struct Float3;
struct ContextInfo;
struct PtrList;
struct cRoad;
struct Object71d0;
struct Bits3_s00bf9300;
struct C_00bd81a0 { int* Get(); };                                             // 0x00bd81a0
struct CivHelper_s00bf9300 { Bits3_s00bf9300* FUN_00bf9700(int); };            // 0x00bf9700
extern "C" void __fastcall FUN_00bf0330(char*, int, int);                      // 0x00bf0330
void* FUN_00bfe7a0();                                                          // 0x00bfe7a0
struct C_s00c0_bd70 { bool Flag388(); };                                       // 0x00c0c0e0
void NoOp();                                                                   // 0x00c2e4e0
extern "C" bool __fastcall cEmpireIsHostileToPlayer(void*) throw(...);         // 0x00c309e0
struct GObj { PtrList* FUN_00c420d0(); };                                      // 0x00c420d0
int* __fastcall GetApproachPoint(cRoad*);                                      // 0x00c421f0
struct Simulator_cCreatureBase { bool IsWithinGoalRadius(float); };            // 0x00c42210
class CLocoObject { public: bool IsNearGoal(); };                              // 0x00c42e20
struct cTerrainSphere_s00c7_5420 { int GetIndex(); };                          // 0x00c75420
struct SpatialA { void SetValue(float); };                                     // 0x00c88530
extern "C" unsigned int RadiusTableValue(int, int) throw(...);                 // 0x00c9e6d0
struct cGameData_s00ca_3030 {  // defined in SPGonzago/SPVehicle.cpp
    void FUN_00ca31f0();                                                       // 0x00ca31f0
    void FUN_00ca33b0(const Vector3*);                                         // 0x00ca33b0
};
extern "C" void* __fastcall FUN_00ca71d0(Object71d0*) throw(...);              // 0x00ca71d0
void FUN_00dcc610(BehaviorObj*);  // 0x00dcc610
float fn264b0(void*);  // 0x00f264b0
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
using SP::cCombatant;
#pragma pack(push,1)
#pragma pack(pop)

// ---- items of slice s00dc48e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kMinusOne;          // 0x013eb1bc
float DAT_013eecd8 = 20.0f;   // 0x013eecd8
extern const float g_13ec4b8;          // 0x013ec4b8
extern const float g_f1470f1c;         // 0x01470f1c
float DAT_014763b0 = 16.0f;   // 0x014763b0
float DAT_0147c368 = 4.0f;   // 0x0147c368
float DAT_0147c36c = 8.0f;   // 0x0147c36c
float DAT_0147c390 = 60.0f;   // 0x0147c390
extern const float g_zero;             // 0x01485378
extern const float gkOne;              // 0x01485720
struct Obj;
typedef void          (__thiscall *VfnRaw)(void);
typedef void          (__thiscall *Vfn0)(void*);
typedef void*         (__thiscall *VfnP)(void*);
typedef unsigned int  (__thiscall *VfnR)(void*);
typedef unsigned char (__thiscall *VfnB)(void*);
typedef void          (__thiscall *VfnI)(void*, int);
typedef void*         (__thiscall *VfnPI)(void*, int);
typedef void          (__thiscall *VfnV)(void*, void*);
typedef void*         (__thiscall *VfnVV)(void*, void*, void*);
typedef void          (__thiscall *VfnF3)(void*, float*, float, float);
enum VtSlot {
    kVt00 = 0x00 / 4, kVt04 = 0x04 / 4, kVt08 = 0x08 / 4, kVt0C = 0x0c / 4,
    kVt10 = 0x10 / 4, kVt2C = 0x2c / 4, kVt50 = 0x50 / 4, kVt5C = 0x5c / 4,
    kVt60 = 0x60 / 4, kVt64 = 0x64 / 4, kVt6C = 0x6c / 4, kVtB8 = 0xb8 / 4,
    kVtC0 = 0xc0 / 4, kVtE8 = 0xe8 / 4, kVtEC = 0xec / 4
};
struct Vtbl { VfnRaw mSlots[0xf0 / 4]; };
struct Sub {
    Vtbl* mpVtbl;                 // +0x00
    __forceinline char IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }           // 0xc42e20  SP::cLocomotiveObject::IsNearGoal
    __forceinline char Cbfc600() { return (char)((::SP::cCombatant*)this)->IsStunned(); }              // 0xbfc600
    __forceinline void* Cc421f0() { return ::GetApproachPoint((::cRoad*)this); }              // 0xc421f0
};
struct City        { };                  // 0xfa0e00
struct PlanetModel {
    int    GetContinent();                                   // 0xb88590
    int    GetContinent(void* a);                            // 0xb88590
    float* CalcSurface(void* a, void* b);                    // 0xb81630
    float* DirectionToSurfacePosition(float* a, float* b);   // 0xb815a0
    char   Cb7e3e0(float* v);                                // 0xb7e3e0
};
struct CityVisualizer { void RequestPosition(float* v, uint32_t k); }; // 0xbec2d0
struct Bec660         { void Run(float* v, void* o); };                // 0xbec660
struct AnimCtx   { Obj* mpTarget; };                       // +0x00
struct Obj {
    Vtbl*  mpVtbl;                          // +0x000
    uint8_t mPad004[0x34 - 0x04];           // +0x004
    Sub    mSub34;                          // +0x034
    uint8_t mPad038[0x50 - 0x38];           // +0x038
    int    mField50;                        // +0x050
    uint8_t mPad054[0x5c - 0x54];           // +0x054
    int    mField5c;                        // +0x05C
    uint8_t mPad060[0x108 - 0x60];          // +0x060
    Sub    mSub108;                         // +0x108
    uint8_t mPad10c[0x120 - 0x10c];         // +0x10C
    Sub    mSub120;                         // +0x120
    uint8_t mPad124[0x224 - 0x124];         // +0x124
    float  mF224;                           // +0x224
    uint8_t mPad228[0x2a4 - 0x228];         // +0x228
    uint8_t mByte2a4;                       // +0x2A4
    uint8_t mPad2a5[0x508 - 0x2a5];         // +0x2A5
    Sub    mSub508;                         // +0x508
    uint8_t mPad50c[0xaf0 - 0x50c];         // +0x50C
    Obj*   mpBehaviorTree;                  // +0xAF0
    uint8_t mPadaf4[0xb1c - 0xaf4];         // +0xAF4
    int    mStateB1c;                       // +0xB1C
    uint8_t mPadb20[0xb7c - 0xb20];         // +0xB20
    Obj*   mpObjB7c;                        // +0xB7C
    uint8_t mPadb80[0xb8c - 0xb80];         // +0xB80
    Obj**  mpVecBeginB8c;                   // +0xB8C
    Obj**  mpVecEndB90;                     // +0xB90

    __forceinline void* Ca71d0() { return (void*)::FUN_00ca71d0((::Object71d0*)this); }                        // 0xca71d0
    __forceinline void   Caa900() { PopFrontOrder(this); }                        // 0xcaa900
    void*  C9f1c0();                        // 0xc9f1c0
    void   C6c0200();                       // 0x6c0200
    char   C9e960(float* p);                // 0xc9e960  SP::cVehicle::CanOccupyTerrain
    void   C9fb40(float x, float y, float z, float a, float b); // 0xc9fb40
    __forceinline void   Cabe70() { UpdateHostiles(this); }                        // 0xcabe70
    int    GetFileCount();                  // 0x8e7f80
};
struct KeyLookup {
    Obj*  mpObj;                    // +0x00
    void* Match2E9(int key);        // 0x00dc4c20
    void* Match3DF(int key);        // 0x00dc4c40
    void  Reset();                  // 0x00dc4c60
};
// ---- items of slice s00dc48e0 end

// ---- items of slice s00dc67d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
extern "C" char    g_1654c10;                                     // 0x01654c10 (game-mode object)
#pragma intrinsic(sqrt)
#define PV(n) virtual void pad##n();
#define NOINLINE __declspec(noinline)
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3 operator+(const Vector3& v) const { return Vector3(*this) += v; }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
};
struct cSpatialObject {
    // slots: 0x00-0x28 (11 dwords), then GetPosition
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3& GetPosition();                          // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14)
    PV(15)
    virtual bool Vf58();                                           // +0x58
    // 0x5c..0xb4 must be 23 slots (0x16)
    PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24)
    PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d)
    virtual void* IsType(uint32_t typeID);                         // +0xb8
    virtual void Vbc();                                            // +0xbc
    virtual void Vc0();                                            // +0xc0
    virtual void Stop(float speed, int mode);                      // +0xc4
    virtual float GetDesiredSpeed();                               // +0xc8
    virtual float GetMaxSpeed();                                   // +0xcc
    PV(34) PV(35) PV(36)
    virtual void Vdc(void* out);                                   // +0xdc
    virtual void MoveSlow(const Vector3& pos, float speed, float minRange, int flags);   // +0xe0
    virtual void Ve4(const Vector3& v, float f);                   // +0xe4
    virtual void MoveWithinRange(const Vector3& pos, float minRange, float maxRange); // +0xe8
    virtual void Vec();                                            // +0xec
};
struct cGameData {
    PV(00) PV(01)
    virtual cSpatialObject* GetSpatial();                          // +0x08
    virtual void* CastSelf();                                      // +0x0c
    virtual uint32_t GetOwnerID();                                 // +0x10
    PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13)
    virtual void SetAttackTarget(cGameData* target);               // +0x50
};
struct cInteractable {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
    PV(14) PV(15) PV(16)
    virtual void* CastType(uint32_t typeID);                       // +0x5c
};
struct cGameDataObj {
    PV(00) PV(01) PV(02)
    virtual void* Cast(uint32_t typeID);                           // +0x0c
};
struct Info {
    cGameDataObj* mpObject;                                        // +0x00
    uint32_t dpad04[3];
};
struct cCity {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a)
    PV(1b) PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    PV(39) PV(3a) PV(3b) PV(3c) PV(3d) PV(3e) PV(3f) PV(40) PV(41) PV(42) PV(43) PV(44) PV(45) PV(46) PV(47)
    PV(48) PV(49) PV(4a) PV(4b) PV(4c) PV(4d) PV(4e) PV(4f) PV(50) PV(51) PV(52) PV(53)
    virtual const Vector3& GetPosition();                          // +0x2c
};
struct cCitySpatial {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3& GetPosition();                          // +0x2c
};
struct EntityVector { void** mpBegin; void** mpEnd; };
struct cVehicleBase {
    virtual void AddRef();
    virtual void Release();
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
    uint32_t dpad04[(0x34 - 4) / 4];
    cSpatialObject mLoco;                                          // +0x34

    cSpatialObject* GetLocomotive() { return &mLoco; }
};
struct cMoverLike {
    uint32_t pad00[(0x7c) / 4];
    float    m7c;                                                  // +0x7c
    float    m80;                                                  // +0x80
};
struct cVehicle : cVehicleBase {
    uint32_t pad38[(0x2a4 - 0x34 - sizeof(cSpatialObject)) / 4];
    uint8_t  mFlags2a4;                                            // +0x2a4
    uint32_t pad2a5[(0x508 - 0x2a4 - 1) / 4];
    cGameData mGameData;                                           // +0x508
    uint32_t pad50c[(0xaf0 - 0x508 - sizeof(cGameData)) / 4];
    int      mAf0;                                                 // +0xaf0
    uint32_t padAf4[(0xb1c - 0xaf0 - 4) / 4];
    int      mB1c;                                                 // +0xb1c
    int      mState;                                               // +0xb20
    uint32_t padB24[(0xb7c - 0xb20 - 4) / 4];
    void*    mB7c;                                                 // +0xb7c
    Vector3  mPos;                                                 // +0xb80
    uint32_t padB8c[(0xd04 - 0xb80 - sizeof(Vector3)) / 4];
    void*    mD04;                                                 // +0xd04

    const Vector3& GetPosition();                                  // 0x00c9e880 -> +0xb80
    bool CanOccupyTerrain(int data);                               // 0x00c9e960
    __forceinline Info* FUN_00ca71d0() { return (Info*)::FUN_00ca71d0((::Object71d0*)this); }                                          // 0x00ca71d0
    __forceinline void FUN_00ca7250(const char* msg) { ((::StringOwner*)this)->FUN_00ca7250((char*)msg); }  // 0x00ca7250 (SP::cVehicle::SetBTEndInfo)
    void FUN_00c9fb40(Vector3 pos, float minRange, float maxRange); // 0x00c9fb40 (SP::cVehicle::SetPositionCriteria)
    __forceinline void FUN_00caa900() { PopFrontOrder(this); }                                           // 0x00caa900
    void FUN_00ca03a0(void* p);                                    // 0x00ca03a0
    void FUN_00ca33b0(void* p);                                    // 0x00ca33b0
    __forceinline void Fc9e8a0(Vector3* dest, float* minDist, float* maxDist) { GetC3C((::Float3*)dest, minDist, maxDist); }   // 0x00c9e8a0
    void UpdateDamageState();  // 0x00c9e700
    void GetC3C(::Float3*, float*, float*);  // 0x00c9e8a0
    void PlaySomething();  // 0x00c9eea0
    __forceinline void SetPathTarget(const Vector3& pos) { ((::cGameData_s00ca_3030*)this)->FUN_00ca33b0((const ::Vector3*)&pos); }                         // 0x00ca33b0
    void ConsumeTimer();                                           // 0x00c9ee50
    __forceinline void FUN_00cabe70() { UpdateHostiles(this); }                                           // 0x00cabe70
    void FUN_00c420d0(void* out);                                   // 0x00c420d0 (list at +0x278 from loco)
    float GetModeRadius();  // 0x00c9eb80
};
struct cRefObj {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    virtual void AddRef();                                         // +0x60
    virtual void Release();                                        // +0x64
    // 0x68 .. 0xb8 -> 21 slots
    PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24)
    PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d) PV(2e)
    virtual void Vbc();                                            // +0xbc
    virtual void Vc0();                                            // +0xc0
};
struct cNounManager {
    __forceinline void* GetEmpire(uint32_t id) { return ((::SP::cGameNounManager*)this)->GetCivilizationById(id); }
};
struct cRelationshipManager {
    float RelationshipBetween(class cInterface* a, class cInterface* b, void* c);   // 0x00d00d60
    bool FUN_00ae2e20(uint32_t a, uint32_t b);                     // 0x00ae2e20
};
#define SP_RelationshipManager() ((cRelationshipManager*)::SP::RelationshipManager())
struct cActionCircleSlot {                                         // 0x18 bytes
    uint32_t m0;
    uint32_t m4;
    uint32_t m8;
    Vector3  mPos;
};
struct cActionCircle {
    uint32_t pad0[0x50 / 4];
    cActionCircleSlot* mpBegin;                                    // +0x50
    cActionCircleSlot* mpEnd;                                      // +0x54
};
struct cTicker {
};
Vector3 g_169fa68;                                          // 0x0169fa68 (Vector3)
void __cdecl operator delete(void*);                               // 0x00f47380
extern "C" void Start3dSoundByName_00571f80(void* name, void* sys, float x, float y, float z) throw(...);   // 0x00571f80
extern "C" void* __cdecl GetSystemAT() throw(...);                              // 0x00a206f0
int  __cdecl PlayIdleAnim(void* creature, int a, int b);           // 0x00bc96a0
static __forceinline void* FUN_00c420d0(void* loco) { return ((::GObj*)loco)->FUN_00c420d0(); }                            // 0x00c420d0
struct ClosestVehicleFlags { bool value; };
void* __cdecl FUN_00dc6680(void* a, void* b, ClosestVehicleFlags c);             // 0x00dc6680 (FindClosestVehicle)
void* __cdecl FUN_00afa070(cActionCircleSlot* slot, uint32_t id);  // 0x00afa070 (thiscall slot)
inline void* VCall1(void* obj, int slot)
{
    void** vt = *(void***)obj;
    return ((void* (__thiscall*)(void*))vt[slot / 4])(obj);
}
inline void* VFn(void* obj, int slot)
{
    void** vt = *(void***)obj;
    return vt[slot / 4];
}
struct cRefBase {
    virtual void AddRef();
    virtual void Release();
};
__forceinline bool IsValidFireTarget(cGameData* mine, cGameData* theirs) { return FireTargetCheck(mine, theirs) != 0; }        // 0x00dc4e20
extern "C" bool ContainsInt(void* a, void* b) throw(...);                               // 0x00bda6a0
static __forceinline void* FUN_00bd81a0(void* self) { return ((::C_00bd81a0*)self)->Get(); }                                    // 0x00bd81a0
__forceinline void FUN_00dc4d00(void* self, cSpatialObject* t) { SetChaseTarget(self, t); }                 // 0x00dc4d00
void  FUN_00dc4610(void* self);                                    // 0x00dc4610
void* FUN_00bdca30(void* self, void* out, float a);                // 0x00bdca30
int   FUN_00cabe70(void* self);                                    // 0x00cabe70
void  FUN_00ca80e0(void* self, int id);                            // 0x00ca80e0
void  FUN_00c9ec40(void* self, int a);                             // 0x00c9ec40
void  FUN_00bff290(void* self, void* v);                           // 0x00bff290
void  FUN_00ca33b0(void* self, void* p);                           // 0x00ca33b0
struct NodeState6ce0 {
    uint32_t mState;                                               // +0x00
    cCommunity* mpCommunity;                                       // +0x04
    cRefObj* mpObj;                                                // +0x08
};
struct NodeState7080 {
    cRefObj* mpObj;                                                // +0x00
    Vector3  mPos;                                                 // +0x04
    float    mf10;                                                 // +0x10
};
struct NodeState7150 {
    float mf0;                                                     // +0x00
    bool  mb4;                                                     // +0x04
};
struct NodeState7300 {
    uint32_t mState;                                               // +0x00
    cCommunity* mpCommunity;                                       // +0x04
};
struct RemoveList {
    uint32_t pad0[0x10 / 4];
    void** mpBegin;                                                // +0x10
    void** mpEnd;                                                  // +0x14
};
struct SpotHolder {
    void**   mpBegin;                                              // +0x00
    void**   mpEnd;                                                // +0x04
    uint32_t pad08[(0x60 - 0x08) / 4];
    void*    m60;                                                  // +0x60 (spatial whose position is the anchor)
};
struct RefHolder76e0 {
    void*    mpIndirect;                                           // +0x00 (pointer to the held object)
    uint32_t pad04[0x54 / 4];
    cRefObj* mp58;                                                 // +0x58
};
struct BufHolder {
    uint32_t pad0[2];
    void*    mp8;                                                  // +0x08
};
char* g_sVehiclesToRemoveBegin = 0;                             // 0x016a0058
char* g_sVehiclesToRemoveEnd = 0;                               // 0x016a005c
// ---- items of slice s00dc67d0 end

// ---- items of slice s00dc8d10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct CVehicle
{
    /* 000h */ uint8_t  mPad_000[0x2a4];
    /* 2a4h */ uint32_t mFlags_2a4;    // bit 1 = repark pending, bit 2 = reparked

    __forceinline void OnMoveTick() { UpdateMovement(this); }                 // 0x00cacbe0
};
__forceinline void AttemptRepark(CVehicle* pVeh) { ReparkVehicle(pVeh); }    // 0x00dc9430
struct IRefCounted
{
    virtual void AddRef();
    virtual void Release();
};
struct AutoRefCount
{
    /* 000h */ IRefCounted* mpObject;

    AutoRefCount(IRefCounted* pObject) : mpObject(pObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }

    AutoRefCount(const AutoRefCount& other) : mpObject(other.mpObject)
    {
        if (mpObject)
            mpObject->AddRef();
    }

    ~AutoRefCount()
    {
        if (mpObject)
            mpObject->Release();
    }
};
template<class T>
class SPVector
{
public:
    /* 000h */ T* mpBegin;
    /* 004h */ T* mpEnd;
    /* 008h */ T* mpCapacity;

    void DoInsertPtr(T* pPos, const T& x);      // 0x00aea5d0

    void push_back(const T& x)
    {
        if (mpEnd < mpCapacity)
        {
            T* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                new (p) T(x);
        }
        else
        {
            DoInsertPtr(mpEnd, x);
        }
    }
};
SPVector<AutoRefCount> gLocomotiveList;         // 0x016a0058
// ---- items of slice s00dc8d10 end

// ---- items of slice s00dcb8e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float sqrtf(float);
extern void*    gVehicleTicker;            // 0x01699ab8
extern uint32_t gVehicleServiceTable708;   // 0x0147c708
extern uint32_t gVehicleServiceTable714;   // 0x0147c714
typedef int    (__thiscall* FnI)(void*);
typedef float* (__thiscall* FnFP)(void*);
typedef void*  (__thiscall* FnVP)(void*, int);
struct VTable { void* p[64]; };
static inline int CallV(void* obj, int slot)
{
  return ((FnI)(*(VTable**)obj)->p[slot / 4])(obj);
}
static inline int CallVBool(void* obj, int slot)
{
  return ((FnI)(*(VTable**)obj)->p[slot / 4])(obj) & 1;
}
static inline float* CallVPos(void* obj, int slot)
{
  return ((FnFP)(*(VTable**)obj)->p[slot / 4])(obj);
}
static inline void* CallVArgP(void* obj, int slot, int arg)
{
  return ((FnVP)(*(VTable**)obj)->p[slot / 4])(obj, arg);
}
typedef void (__thiscall* FnVFP)(void*, const void*, float);
static void CallVFloatArg(void* obj, int slot, const void* p, float f)
{
  ((FnVFP)(*(VTable**)obj)->p[slot / 4])(obj, p, f);
}
struct Vector24 {
  uint8_t   mPad00[0x24];     // +0x00
  uint32_t* mpBegin;          // +0x24
  uint32_t* mpEnd;            // +0x28
  uint32_t* mpCap;            // +0x2c

  void PushUnique(uint32_t value);   // 0x00dcc300
};
struct Locomotive {
  virtual void v00();         // +0x00 (vptr lives here)

  __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }          // 0x00c42e20
};
struct VectorErase {
  void* mpBegin;              // +0x00
  void* mpEnd;                // +0x04
  void* mpCap;                // +0x08

};
struct Brain {
  void*    mpObj0;            // +0x00
  uint8_t  mPad04[0x0c];      // +0x04
  int      mMode10;           // +0x10
};
// 0x00ca71d0, declared near the top: Brain* GetBrain(this)
struct BehaviorObj {
  uint8_t   mPad00[0x10];     // +0x000
  uint32_t* mpNouns;          // +0x010
  uint32_t* mpNounsEnd;       // +0x014
  uint8_t   mPad18[0x0c];     // +0x018
  uint32_t* mpVec24;          // +0x024
  uint32_t* mpVec24End;       // +0x028
  uint32_t* mpVec24Cap;       // +0x02c
  uint8_t   mPad30[0x04];     // +0x030
  Locomotive mLoco;           // +0x034
  VectorErase mVec38;         // +0x038
  uint8_t   mPad44[0x0c];     // +0x044
  uint32_t* mpVec50;          // +0x050
  uint32_t* mpVec50End;       // +0x054
  uint32_t* mpVec50Cap;       // +0x058
  uint8_t   mPad5c[0x34];     // +0x05c
  int       mField90;         // +0x090
  uint8_t   mPad94[0x210];    // +0x094
  uint32_t  mFlags2a4;        // +0x2a4
  uint8_t   mPad2a8[0x260];   // +0x2a8
  void*     mpObj508;         // +0x508
  uint8_t   mPad50c[0x5e4];   // +0x50c
  void*     mpObjAf0;         // +0xaf0
  uint8_t   mPadAf4[0x0c];    // +0xaf4
  int       mFieldB00;        // +0xb00
  uint32_t  mFieldB04;        // +0xb04
  uint32_t  mFieldB08;        // +0xb08
  uint8_t   mPadB0c[0x14];    // +0xb0c
  int       mFieldB20;        // +0xb20
  uint8_t   mPadB24[0x04];    // +0xb24
  int       mFieldB28;        // +0xb28
  uint8_t   mPadB2c[0x2c];    // +0xb2c
  float     mFieldB58;        // +0xb58
  uint8_t   mPadB5c[0x20];    // +0xb5c
  void*     mpObjB7c;         // +0xb7c

  Brain* GetBrain() { return ((Brain* (__thiscall*)(BehaviorObj*))(void*)FUN_00ca71d0)(this); }  // 0x00ca71d0
  __forceinline void   FUN_00cacbe0() { UpdateMovement(this); }                        // 0x00cacbe0
  void   RemoveNouns();                         // 0x00dcc2c0
  __forceinline void   FUN_00caa900() { PopFrontOrder(this); }                        // 0x00caa900
};
struct CombatCtx {
  void* mpTarget;             // +0x00
  float mPosX;                // +0x04
  float mPosY;                // +0x08
  float mPosZ;                // +0x0c
  float mTimer;               // +0x10
};
struct TimerCtx {
  float   mTimer;             // +0x00
  uint8_t mFlag;              // +0x04
};
struct StateCtx {
  uint8_t mPad00[0x20];       // +0x00
  uint8_t mFlag20;            // +0x20
  uint8_t mFlag21;            // +0x21
};
struct TradeCtx {
  int     mField0;            // +0x00
  int     mField4;            // +0x04
  uint8_t mFlag8;             // +0x08
};
void*  AllocSimObject(uint32_t size, const char* name, int a, int b, int c, int d);
void*  __stdcall VectorInsertU32(uint32_t* pos, uint32_t* value); // 0x004558a0
void*  __fastcall SimSingleton_ctor(void* mem);         // 0x00dc7d70
__forceinline void FUN_00dc9680(BehaviorObj* self) { ReleaseHeldObject(self); }                 // 0x00dc9680
__forceinline void FUN_00dc5050(BehaviorObj* self, void* city) { MoveToDiplomacyPoint(self, city); }     // 0x00dc5050
static __forceinline void FUN_00ca7250(BehaviorObj* self, const char* msg) { ((::StringOwner*)self)->FUN_00ca7250((char*)msg); } // 0x00ca7250
void   FUN_00caa900(BehaviorObj* self);                 // 0x00caa900
void   FUN_00ca80e0(BehaviorObj* self, int value);      // 0x00ca80e0
void   FUN_00cacbe0(BehaviorObj* self);                 // 0x00cacbe0
__forceinline void   AttemptRepark(BehaviorObj* self) { ReparkVehicle(self); }                // 0x00dc9430
__forceinline void FUN_00dc4ed0(float* a, float* b, BehaviorObj* self, void* obj) { AdjustFireRanges(a, b, self, obj); } // 0x00dc4ed0
void   FUN_00ca97a0(float* pos, float a, float b);      // 0x00ca97a0
void   FUN_00c9fb40(float x, float y, float z, float a, float b); // 0x00c9fb40
static __forceinline int GetDamageState(void* combatant) { return ((const ::SP::cCombatant*)combatant)->GetDamageState(); }
static __forceinline char Flag388(void* obj) { return ((::C_s00c0_bd70*)obj)->Flag388(); }                   // 0x00c0c0e0
void*  FUN_00dcc440(BehaviorObj* self, int specialty, void* exclude); // 0x00dcc440
void   FUN_00dcc610(BehaviorObj* self);                 // 0x00dcc610
__forceinline uint8_t StandardVehicleMoveTick(BehaviorObj* self) { return MoveTick(self); }     // anonymous namespace
namespace s00f3a1e0 { extern float g_13f1164; }                                  // 0x013f1164  move-point height constant
// ---- items of slice s00dcb8e0 end

// ---- items of slice s00dcc830 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
class cRefCounted {
public:
    virtual void r00();
    virtual void Release();                              // +0x04
};
}
namespace SP {
class cAnimatingCreature_s00dc_c830 {
public:
};
}
namespace SP {
struct cOrderVTable0 { int mSlot0; };
}
namespace SP {
struct cOrderVTable1 { int mSlot0; };
}
namespace SP {
extern cOrderVTable0 gCulturalConvertCityOrderVtbl0;
}
namespace SP {
extern cOrderVTable1 gCulturalConvertCityOrderVtbl1;
}
namespace SP {
class cCulturalConvertCityOrder_s00dc_c830 {
public:
    cOrderVTable0* volatile mpVtbl0;                     // +0x00
    cOrderVTable1* volatile mpVtbl1;                     // +0x04
    uint8_t            pad008[0x8c];                     // +0x08 .. +0x93
    cRefCounted*       mpField94;                        // +0x94
    uint8_t            pad098[4];                        // +0x98 .. +0x9b
    cAnimatingCreature_s00dc_c830* mpField9c;                       // +0x9c
    cRefCounted*       mpFieldA0;                        // +0xa0
    cRefCounted*       mpFieldA4;                        // +0xa4

    ~cCulturalConvertCityOrder_s00dc_c830();

    // Body of the vehicle-group-order base destructor (0x00b22180).
};
}
namespace SP {
class cVehicleTree_s00dc_b8e0 {
public:
    void MoveToPointOrder_Activate();
};
}
namespace SP {
class cVehicleTree {
public:
    void OfferToBuyCityOrder_Activate();
    void MoveToPointOrder_Activate();
};
}
namespace SP {
class cVehicleTicker {
public:
    void* GetGroupOrder();
    void OnTick(uint64_t deltaMs);                      // 0x00dcedb0

    // The group order as retail's vtable has it.
    struct cGroupOrder {
        virtual int AddRef(); virtual int Release(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
        virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
        virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
        virtual void v48(); virtual void v4c(); virtual void v50();
        virtual bool OnTick(float deltaTime);           // +0x54
    };
    struct GroupOrderVector {   // eastl::vector<EA::AutoRefCount<cGroupOrder> >
        EA::AutoRefCount<cGroupOrder>* mpBegin;
        EA::AutoRefCount<cGroupOrder>* mpEnd;
        EA::AutoRefCount<cGroupOrder>* mpCapacity;
        int size() const { return (int)(mpEnd - mpBegin); }
        EA::AutoRefCount<cGroupOrder>& operator[](int i) { return mpBegin[i]; }
        EA::AutoRefCount<cGroupOrder>& back() { return *(mpEnd - 1); }
        void pop_back() { --mpEnd; mpEnd->~AutoRefCount(); }
    };
    struct SoundIdVector {      // eastl::vector<int>
        int* mpBegin;
        int* mpEnd;
        int* mpCapacity;
        int size() const { return (int)(mpEnd - mpBegin); }
        bool empty() const { return mpBegin == mpEnd; }
        int& operator[](int i) { return mpBegin[i]; }
        int* erase(int* first, int* last)
        {
            memcpy(first, last, (char*)mpEnd - (char*)last);
            mpEnd -= last - first;
            return first;
        }
        void clear() { erase(mpBegin, mpEnd); }
    };

    uint8_t pad00[0x10];
    GroupOrderVector mGroupOrders;                      // +0x10
    uint8_t pad1c[8];
    SoundIdVector mVoxSoundIds;                         // +0x24
    uint8_t pad30[0x50 - 0x30];
    uint64_t mRefreshTimeMs;                            // +0x50
};
}
// ---- items of slice s00dcc830 end

// ---- items of slice s00dce4d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  __cdecl FUN_00dc8d10(void*, int, void**);
extern "C" void  __cdecl FUN_00ae6e70(void*, void*);
struct cFormationRecord_s00dcd590 { cFormationRecord_s00dcd590* FUN_00dcd590(const cFormationRecord_s00dcd590* src); };  // 0x00dcd590
SP::cMovingFormation* FUN_00dcec60(SP::cMovingFormation*, SP::cMovingFormation*, SP::cMovingFormation*);
extern "C" void* __cdecl FUN_00dcd6e0(void*, void*, void*);
struct S_00dc4cc0;
S_00dc4cc0* FUN_00dc4cc0(S_00dc4cc0*, S_00dc4cc0*, S_00dc4cc0*);
extern "C" char const kEastlAllocFile[];                                // 0x013ebb38 eastl allocator tag
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector() throw(...);
extern "C" void  __cdecl Fn_00d3d420() throw(...);
extern "C" void  __cdecl FUN_00b1e500();
extern char DAT_018eb45e;
#define VF(p, off) (*(void**)((char*)(*(void**)(p)) + (off)))
class TObj {
public:
    // ---- reused __thiscall callees (addresses in comments) -------------------
    __forceinline void F_db5b30(void* p) { reinterpret_cast<SP::RefVec_s00db5b30*>(this)->FUN_00db5b30(static_cast<SP::RefVec_s00db5b30*>(p)); }                 // 0xdb5b30
    void   F_dc8ed0(void*);                 // 0xdc8ed0  hashtable::operator=
    void   F_d5d4b0(void*);                 // 0xd5d4b0  cActionCircle::operator=
    void*  F_ac15e0();                      // 0xac15e0
    void*  F_b21340(void*, void*, void*, void*, void*);   // 0xb21340 GetGameDataVector
    __forceinline char F_c0c0e0() { return ((::C_s00c0_bd70*)this)->Flag388(); }                      // 0xc0c0e0  C::Flag388

    // ---- slice targets -------------------------------------------------------
    void  FUN_00dce4d0(void*, uint32_t);
    void  FUN_00dce970(void*);
    void  FUN_00dceca0();
    void  FUN_00dced90();
    void  FUN_00dcedb0(void*, uint32_t);
    void FUN_00dcf180(void* position, const void* value);
    __forceinline void* FUN_00dcea90(void* p) { return &(*reinterpret_cast<SP::cMovingFormation*>(this) = *static_cast<SP::cMovingFormation*>(p)); }   // 0x00dcea90, SP::cMovingFormation::operator=
};
#define ASSIGN_REF(dst, val) do {                     \
    void* _n = (val);                                 \
    void* _o = (dst);                                 \
    if (_n != _o) {                                   \
        if (_n) ((void(__thiscall*)(void*))VF(_n, 0xbc))(_n); \
        (dst) = _n;                                   \
        if (_o) ((void(__thiscall*)(void*))VF(_o, 0xc0))(_o); \
    }                                                 \
} while (0)
// ---- items of slice s00dce4d0 end

// ---- items of slice s00dd0230 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
class cSpatialObject_s00dd_0230 : public IRefCounted {
public:
    virtual void* v08();                                // +0x08 (slot 2)
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual const cSPVector3& GetPosition();            // +0x2c (slot 11)
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
    virtual bool v50();                                 // +0x50 (slot 20)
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
    virtual void* Cast();                               // +0xb8 (slot 46)
    virtual void vb8();                                 // +0xbc (slot 47)
    virtual void vc0();                                 // +0xc0 (slot 48)
    cSpatialObject_s00dd_0230* CastObject();                       // +0xb8 (typed form)
};
class cLocomotive : public cSpatialObject_s00dd_0230 {
public:
virtual void vbc();
virtual void vc0();
virtual void vc4();
    virtual void MoveTo(const cSPVector3& dst, float a, float b, bool rel);   // +0xe0
    virtual void MoveAround(const cSPVector3& c, float r);                    // +0xe4
    virtual void MoveTowards(const cSPVector3& dst);                          // +0xe8
};
class cCity_s00dd_0230 : public IRefCounted {
public:
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool v2c();                                 // vtable +0x2c (slot 11)
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
    virtual uint32_t v4c();                             // vtable +0x4c (slot 19)
    char pad04[0x120 - 4];
    struct cCityDisplay {                               // embedded object at +0x120
        char pad00[0x50];
        uint32_t mFlags;                                // +0x50 (absolute +0x170)
    } mDisplay;                                         // +0x120
    char pad174[0x44c - 0x174];
    void* mpSomething_44c;                              // +0x44c
    cCity_s00dd_0230* GetCivilization();                           // 0x00bd9bf0
};
class cVehicle_s00dd_0230 {
public:
    char pad00[0x34];
    cLocomotive mLoco;                                  // +0x34
    char padLoco[0x508 - 0x34 - sizeof(cLocomotive)];
    cCombatant mCombatant;                              // +0x508
    char padCombat[0xb1c - 0x508 - sizeof(cCombatant)];
    uint32_t mLocomotion;                               // +0xb1c
    char padB20[0xb7c - 0xb1c - 4];
    cSpatialObject_s00dd_0230* mpChaseTargetRef;                   // +0xb7c

    __forceinline void* GetTreeData() { return (void*)::FUN_00ca71d0((::Object71d0*)this); }                                // 0x00ca71d0 (thiscall)
    __forceinline void Flush() { PopFrontOrder(this); }                                       // 0x00caa900 (thiscall)
};
__forceinline bool __cdecl IsValidFireTarget(cCombatant* pCombatant, cSpatialObject_s00dd_0230* pTarget) { return FireTargetCheck(pCombatant, pTarget) != 0; }   // 0x00dc4e20
class cVehicleGroupOrder : public IRefCounted {
public:
    virtual void v08();
    virtual void* FindOrderByType(uint32_t type);       // vtable +0x0c (slot 3)
    char pad04[0x50 - 4];
    cVehicle_s00dd_0230** mVehiclesBegin;                          // +0x50
    cVehicle_s00dd_0230** mVehiclesEnd;                            // +0x54
};
class cVehicleTicker_s00dd_0230 {
public:
    cVehicleTicker_s00dd_0230();                                   // 0x00dc7d70
    cVehicleGroupOrder* GetGroupOrder(void* pData);      // 0x00dcd430
    char pad00[0x58];                                   // sizeof == 0x58
};
cVehicleTicker_s00dd_0230* gVehicleTicker_s00dd_0230;                          // 0x01699ab8
class cMilitaryAttackCityOrder : public cVehicleGroupOrder {
public:
    char pad58[0x80 - 0x58];
    uint32_t mBanner_80;                                // +0x80
    uint32_t mMode;                                     // +0x84 (1..5 selector)
    uint32_t mBanner_88;                                // +0x88
    uint32_t mField_8c;                                 // +0x8c
    float mStatScale;                                   // +0x90
    cCity_s00dd_0230* mpCity;                                      // +0x94
    uint32_t mAttackerId;                               // +0x98
    char pad9c[0xac - 0x9c];

    cSpatialObject_s00dd_0230* GetCurrentTarget(cVehicle_s00dd_0230* pVehicle);        // 0x00dcfc90
    uint32_t GetCityBannerId();                                  // 0x00dd0550
    void* QueryInterface(uint32_t type);                         // 0x00dd0590
    bool IsInSimulatorContext();                                 // 0x00dd05e0
    bool IsActive();                                             // 0x00dd0600
    void* QueryInterface2(uint32_t type);                        // 0x00dd0610
    uint32_t GetIconKey();                                       // 0x00dd0650
    uint32_t GetPaletteItemPriority();                           // 0x00641770
    uint32_t GetMissionKey();                                    // 0x00dd06a0
    bool OnTick(float dt);                                       // 0x00dd0380 (override, slot 20)
};
uint32_t __cdecl GetPaletteItemPriority();                          // 0x00641770
// ---- items of slice s00dd0230 end

// ---- items of slice s00b5b540 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct AdjustThunk_00b5b5d0 {
    void* FUN_00b5b5d0_adjust(unsigned id);
};
// ---- items of slice s00b5b540 end

// ---- items of slice s00dc2720 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable: 4100)
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
class cSpatialObject_s00dc_2720;
}
namespace SP {
class cSpatialSub;
}
namespace SP {
class cCombatant_s00dc_2720;
}
namespace SP {
class RefCounted {
public:
    virtual void AddRef();                                    // +0x00
    virtual void Release();                                   // +0x04
};
}
namespace SP {
class cCombatant_s00dc_2720 : public RefCounted {
public:
    virtual void v02();
    virtual cSpatialObject_s00dc_2720* GetOwnerNoun();                   // +0x0c
};
}
namespace SP {
class cLocomotion {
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
    virtual const SP::Vec3* GetPosition();                        // +0x2c  0x00c0d6b0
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
    virtual const SP::Vec3* GetFacing(SP::Vec3* out);                 // +0x5c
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
    virtual bool TestGround();                                // +0x48
virtual void v33();
virtual void v34();
virtual void v35();
    virtual bool IsFlying();                                  // +0x58
};
}
namespace SP {
struct cBehaviorTreeData_s00dc_2720 {
    uint32_t pad00[0x1d8 / 4];
    uint32_t mTreeId;                                         // +0x1d8  behaviour-tree fourcc
};
}
namespace SP {
class cSpatialSub {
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
    virtual const SP::Vec3* GetPosition();                        // +0x2c
};
}
namespace SP {
class cGroup {
public:
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cSpatialObject_s00dc_2720* FindMember(uint32_t key);         // +0x0c
};
}
namespace SP {
class cSpatialObject_s00dc_2720 : public RefCounted {
public:
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
    virtual int  GetTypeHash();                               // +0x20  0x00c0...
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
    virtual int  GetRingKey();                                // +0x60
    virtual void v19();
    uint8_t  pad04[0xc0 - 0x04];
    cLocomotion mLoco;                                        // +0xc0 locomotion sub-object
    uint8_t  padc4[0x120 - 0xc4];
    cSpatialSub mSpatial120;                                  // +0x120 spatial sub-object
    uint8_t  pad124[0x135 - 0x124];
    bool     mbValid135;                                      // +0x135 the leader is usable
    uint8_t  pad136[0x5a8 - 0x136];
    cCombatant_s00dc_2720 mCombatant5a8;                                 // +0x5a8 combatant sub-object
    uint8_t  pad5ac[0x624 - 0x5ac];
    bool     mbDirty624;                                      // +0x624 behaviour state changed
    uint8_t  pad625[0x68c - 0x625];
    int      mFamily68c;                                      // +0x68c family / house id
    bool     mbFlag690;                                       // +0x690
    uint8_t  pad691[0x694 - 0x691];
    SP::Vec3     mBasis694;                                       // +0x694 ring direction
    uint8_t  pad6a0[0x6b0 - 0x6a0];
    int      mRingIndex6b0;                                   // +0x6b0 index within the ring
    float    mField6b4;                                       // +0x6b4
    float    mField6b8;                                       // +0x6b8
    uint8_t  pad6bc[0x6c8 - 0x6bc];
    void*    mpEnv;                                           // +0x6c8 behaviour environment / tree
    uint8_t  pad6cc[0x714 - 0x6cc];
    int      mState714;                                       // +0x714 tuning / model state
    uint8_t  pad718[0x74c - 0x718];
    bool     mbEnabled74c;                                    // +0x74c behaviour switched on
    uint8_t  pad74d[0xb20 - 0x74d];
    void*    mpSpecies;                                       // +0xb20 species profile
    uint8_t  padb24[0xb34 - 0xb24];
    int      mRankB34;                                        // +0xb34 (== 1 for a follower)
    uint8_t  padb38[0xb4c - 0xb38];
    cBehaviorTreeData_s00dc_2720* mpGameData;                            // +0xb4c behaviour-tree data
    uint8_t  padb50[0xb5e - 0xb50];
    bool     mbDeadB5e;                                       // +0xb5e dead / despawned
    uint8_t  padb5f[4];
    // ---- predicates / lookups (plain members, direct calls in the original) ----
    bool          IsBaby();                                   // 0x00c0b770
    __forceinline bool IsEpic() { return ((::C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
    cCombatant_s00dc_2720*   GetCombatantTarget();                       // 0x00c0ee60
    cGroup*       GetTargetGroup();                           // 0x00c38b00
    // ---- posse-member interface (0x00c3daa0 / 0x00c3be70) ----
    void SetTargetDistance(float distance);                   // 0x00c3daa0
    void SetTargetPosition(const SP::Vec3& position);             // 0x00c3be70
};
}
namespace EA {
template <class T>
class AutoRefCount_s00dc_2720 {
public:
    T* mpObj;                                                 // +0x00
    AutoRefCount_s00dc_2720() : mpObj(0) {}
    explicit AutoRefCount_s00dc_2720(T* p) : mpObj(p) { if (mpObj) mpObj->AddRef(); }
    AutoRefCount_s00dc_2720(const AutoRefCount_s00dc_2720& o) : mpObj(o.mpObj) { if (mpObj) mpObj->AddRef(); }
    ~AutoRefCount_s00dc_2720() { if (mpObj) mpObj->Release(); }
    AutoRefCount_s00dc_2720& operator=(const AutoRefCount_s00dc_2720& o) {
        if (mpObj != o.mpObj) {
            T* p = o.mpObj;
            if (p) p->AddRef();
            T* old = mpObj;
            mpObj = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* Get() const { return mpObj; }
};  // namespace EA
}
namespace eastl {
struct AgentDistanceCompare {
    SP::Vec3 mOrigin;
    bool FUN_00ac0730(const SP::cSpatialSub* a, const SP::cSpatialSub* b) const;
};
}
// (global Vec3 used below; SP::Vec3 stays qualified)
using SP::cSpatialObject_s00dc_2720;
using SP::cSpatialSub;
using SP::cLocomotion;
using SP::cCombatant_s00dc_2720;
using SP::cGroup;
using eastl::AgentDistanceCompare;
void FUN_00b2af00(cSpatialObject_s00dc_2720** a, cSpatialObject_s00dc_2720** b);                     // swap the two slots
void FUN_00aca890(cSpatialObject_s00dc_2720** begin, cSpatialObject_s00dc_2720** first, AgentDistanceCompare pred);
void FUN_00aca900(cSpatialObject_s00dc_2720** begin, cSpatialObject_s00dc_2720** first, AgentDistanceCompare pred);
extern "C" void FUN_00aca0c0(cSpatialObject_s00dc_2720** begin, int zero, int count, int start,
                  EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720> value, AgentDistanceCompare pred) throw(...);
static __forceinline cSpatialSub* ObjectSpatial(cSpatialObject_s00dc_2720* o)
{
    return o ? &o->mSpatial120 : 0;
}
// ---- items of slice s00dc2720 end

// ---- items of slice s00dc3940 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* g_sounds_45a0[1];                    // 0x0147c3a8
extern char* g_sounds_4610[1];                    // 0x0147c3b4
#define VFN(p, off)     (((void**)*(void**)(p))[(off) / 4])
#define VC0(p, off)     ((int(__thiscall*)(void*))VFN(p, off))(p)
#define D(p, off) (*(int*)((char*)(p) + (off)))
extern "C" void*  GetSystemAT() throw(...);                                           // 0x00a206f0
// ---- items of slice s00dc3940 end

// ---- items of slice s00dc57a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
struct Vec3f { float x, y, z; };
struct Sub508 {
    float Get();                // thiscall, x87 float return (FUN_00bfc400)
};
struct Obj_s00dc_57a0 {
    char vtbl_pad[4];           // vtable pointer lives at +0; slots called via typed pointers below
};
struct Self {
    char pad[0x508];
    Sub508 mSub;                // +0x508
    Obj_s00dc_57a0* GetObj();              // thiscall, no args (GetChaseTarget)
    void Apply(Vec3f v);        // thiscall, Vec3f by value, callee pops 0xc (FUN_00c9fb40)
    void Take(Vec3f* p);        // thiscall, one pointer arg, callee pops 4 (FUN_00ca97a0)
};
void Helper(float* a, float* b, Self* self, Obj_s00dc_57a0* obj);
typedef Vec3f* (__thiscall *Vfn2)(Obj_s00dc_57a0* self, float a, float b); // vslot 11, two float args
// ---- items of slice s00dc57a0 end

// ---- items of slice s00dc77d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_00b5b6f0(void* pTicker);        // 0x00b5b6f0  ticker registration
extern "C" void __cdecl FUN_00b5b690(void* pTicker);        // 0x00b5b690  ticker base teardown
struct cSrc5 {                     // param_2: object pointer at +0, uint at +0x14
  void*    mpObj;                  // +0x00 AutoRefCount<T> (raw pointer)
  uint32_t pad0[4];                // +0x04..+0x13
  uint32_t mVal;                   // +0x14
};
struct cSub5 {                     // sub-object at +0x64 (size 0x14)
  uint8_t pad[0x14];
};
struct cMgr5 {                     // returned by SP::GamePathManager (cdecl, no args)
  uint32_t Get();                  // 0x00ac15e0 thiscall, returns eax
};
struct cEffect5 {                  // EA::Swarm::cIVisualEffect (AutoRefCount target at +0x94)
};
struct cAnim5 {                    // SP::cAnimatingCreature (AutoRefCount target at +0x9c)
};
struct cConvertCityOrder5 {
  uint8_t   pad0[0x64];
  cSub5     mSub64;                // +0x64
  uint32_t  m78;                   // +0x78
  uint8_t   pad1[0x90 - 0x7c];
  uint32_t  mGen90;                // +0x90
  void*     mEffect94;             // +0x94 AutoRefCount<cIVisualEffect>
  uint32_t  m98;                   // +0x98
  void*     mAnim9c;               // +0x9c AutoRefCount<cAnimatingCreature>
  uint8_t   pad2[0xac - 0xa0];
  uint8_t   mbFlagAC;              // +0xac

  void Init(cSrc5* src);           // 0x00dc7e00 thiscall, ret 4
  void FUN_00dc7dd0(cSrc5* src);   // 0x00dc7dd0 thiscall, ret 4
};
class cTreeSub {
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
  virtual float* v2c();                                  // 0x2c  world position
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
  virtual long double v74();                             // 0x74  radius (x87)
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
  virtual void vec();                                    // 0xec  path-failure notify
};
class cStarEntry {
public:
  virtual void v00();
  virtual void v04();                                    // 0x04  Release
  virtual void v08();
  virtual void* v0c(uint32_t id);                        // 0x0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
  virtual float* v2c();                                  // 0x2c  world position
};
struct cStarRecordVector {   // eastl::vector<AutoRefCount<cStarEntry> >
  cStarEntry** mpBegin;      // +0x00
  cStarEntry** mpEnd;        // +0x04
  cStarEntry** mpCapacity;   // +0x08
  int32_t mAllocator[2];     // +0x0c
  cStarRecordVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~cStarRecordVector()                                       // 0x00ae6970
  {
    cStarEntry** const pLast = mpEnd;
    for (cStarEntry** pp = mpBegin; pp < pLast; ++pp) {
      if (*pp != 0)
        (*pp)->v04();
    }
    if (mpBegin != 0 && ((int32_t*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
class cStarCollector {
public:
  void Collect(int32_t id, cStarRecordVector* pOut);     // 0x00f40d00 thiscall, ret 8
};
class cStarSource {
public:
  uint8_t pad00[0x74];
  cStarCollector* mp74;      // 0x74
};
struct cVehicleTreeState {
  uint8_t pad00[0x4b8];
  int32_t m4b8;              // 0x4b8
  uint8_t pad4bc[8];
  int32_t m4c4;              // 0x4c4
};
class cVehicleTree_s00dc_77d0 {
public:
  uint8_t pad04[0x34];
  cTreeSub mSub34;                                       // 0x34
};
class cSimBase {
public:
  cSimBase();                                            // 0x00b5b6c0
};
struct cGroupOrderVector {   // eastl::vector<AutoRefCount<cVehicleGroupOrder>>
  void* mpBegin;             // +0x00
  void* mpEnd;               // +0x04
  void* mpCapacity;          // +0x08
};
struct cSpatialVector {      // eastl::vector<AutoRefCount<cSpatialObject>>
  void* mpBegin;             // +0x00
  void* mpEnd;               // +0x04
  void* mpCapacity;          // +0x08
};
class cVehicleTicker_s00dc_77d0 : public cSimBase {
public:
  cVehicleTicker_s00dc_77d0();                                      // 0x00dc7d70
  void Destroy();                                        // 0x00dc7cc0

  void* mpVt00;     // 0x00
  uint32_t pad04;            // 0x04
  void* mpVt08;     // 0x08
  uint32_t pad0c;            // 0x0c
  cGroupOrderVector mGroupOrders;   // 0x10
  uint8_t pad1c[8];          // 0x1c
  cSpatialVector mVoxSoundIds;      // 0x24
  uint8_t pad30[8];          // 0x30
  cSpatialVector m38;        // 0x38
};
struct cVehTicker;
extern cVehTicker* DAT_01699ab8;    // 0x01699ab8
// ---- items of slice s00dc77d0 end

// ---- items of slice s00dc7eb0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl CopyImpl_do_copy(void* src, void* end, void* dst);
struct CultureHashPayload {
    uint32_t mField00;              // +0x00
    float mField04;                 // +0x04
    float mField08;                 // +0x08
    float mField0c;                 // +0x0c
    float mField10;                 // +0x10
    float mField14;                 // +0x14
    float mField18;                 // +0x18
    float mField1c;                 // +0x1c

    CultureHashPayload& operator=(const CultureHashPayload& src)
    {
        mField04 = src.mField04;
        mField00 = src.mField00;
        mField08 = src.mField08;
        mField0c = src.mField0c;
        mField10 = src.mField10;
        mField14 = src.mField14;
        mField18 = src.mField18;
        mField1c = src.mField1c;
        return *this;
    }
};
struct CultureHashNode {
    CultureHashPayload mPayload;    // +0x00
    CultureHashNode* mpNext;        // +0x20
};
struct CultureHashTail {
    uint32_t a, b, c;               // +0x00..+0x0b
};
struct CultureHash {
    uint32_t mField00;              // +0x00
    CultureHashNode** mBuckets;     // +0x04
    uint32_t mBucketCount;          // +0x08
    uint32_t mElementCount;         // +0x0c
    CultureHashTail mTail;          // +0x10..+0x1b

    CultureHash(const CultureHash& src);
    void Swap(CultureHash& other);
};
struct DecalMapTree {
    uint32_t mPad[0x1c / 4];
    void Find(void* out, const void* key, uint32_t hash);
};
struct Removable {
    virtual void AddRef();
    virtual void Release();
};
union TaggedPtr {
    uint32_t mValue;                // +0x00
    Removable* mPtr;                // +0x00
    struct {
        uint8_t mTag;               // +0x00
        uint8_t mRest[3];           // +0x01
    } mBytes;
};
struct DecalRemover {
    uint32_t mPad[0x34 / 4];        // +0x00..0x33
    DecalMapTree mMap;              // +0x34
    void Remove(Removable* p);
};
struct RemoveLocals {
    Removable* key;                 // +0x00
    uint32_t it[2];                 // +0x04
};
struct RemoveArg : Removable {
    uint32_t mPad04[(0x34 - 0x04) / 4]; // +0x04..0x33
    uint32_t mField34;                  // +0x34
};
struct DecalEntry {
    uint8_t mData[0x178];
    void RemoveDecal(void* arg);        // 0x00afedf0
};
struct DecalManager {
    virtual void pad00();
    virtual void pad04();
    virtual void pad08();
    virtual void pad0c();
    virtual void pad10();
    virtual void pad14();
    virtual void pad18();
    virtual void pad1c();
    virtual void pad20();
    virtual void pad24();
    virtual void pad28();
    virtual bool Skip();                // +0x2c
    uint32_t mPad04[(0x50 - 0x04) / 4]; // +0x04..0x4f
    Removable** mVec50Begin;            // +0x50
    Removable** mVec50End;              // +0x54
    uint32_t mPad58[(0x7c - 0x58) / 4]; // +0x58..0x7b
    DecalEntry* mDecalBegin;            // +0x7c
    DecalEntry* mDecalEnd;              // +0x80
    void Remove(RemoveArg* arg);
};
// ---- items of slice s00dc7eb0 end

// ---- items of slice s00dca100 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpatialObject_s00dc_a100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const RwVector3& GetPosition();                          // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool IsPlayerControlled();                             // +0x58
    virtual RwVector3 GetVelocity();                                 // +0x5c

    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                             // 0x00c42e20
    bool Fc42210(float f);                                         // 0x00c42210
};
struct cSPTimer_s00dc_a100 {
};
struct cCivilization_s00dc_a100 {
    char    pad[0xc4];
    RwVector3 mPos;                                                  // +0xc4
};
struct cCity_s00dc_a100;
struct cCivNoun {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09)
    PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    void FUN_00bef8c0();                                            // 0x00bef8c0
    virtual int Vf4c();                                            // +0x4c
    char     pad0[0x104];
    cSPTimer_s00dc_a100 mTimer108;                                            // +0x108
    char     pad10c[0x128 - 0x10c];
    cSPTimer_s00dc_a100 mTimer128;                                            // +0x128
    char     pad12c[0x434 - 0x129];
    uint32_t mState434;                                            // +0x434
    int      mField438;                                            // +0x438
    cCivilization_s00dc_a100* GetPosHolder();                                 // placeholder
    void Fbf0330(cCity_s00dc_a100* city);                                     // 0x00bf0330
    RwVector3 mPosC4();                                              // placeholder
    float Fbf0640();                                               // 0x00bf0640
    float Fbf06d0();                                               // 0x00bf06d0
};
struct cCivNounPos {            // the +0xc4 position of a noun
    char    pad[0xc4];
    RwVector3 mPos;
};
struct cCity_s00dc_a100 {
virtual void pad0();
virtual void pad1();
virtual void pad2();
    virtual cCity_s00dc_a100* Cast(uint32_t typeID);                          // +0x0c
    PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char           pad50[0x120 - 4];
    cSpatialObject_s00dc_a100 mSpatial;                                       // +0x120
    char           pad124[0x590 - 0x124];
    cCivilization_s00dc_a100* mpCivilization;                                 // +0x590
    char           pad594[0x728 - 0x594];
    cSPTimer_s00dc_a100       mCommTimer;                                     // +0x728

};
struct cGameData_s00dc_a100 {      // embedded at +0x508 of the vehicle
    PV(00) PV(01) PV(02) PV(03)
    virtual int GetNounID();                                       // +0x10
};
struct CityRef {
    cCity_s00dc_a100* mpCity;
};
struct cVehicle_s00dc_a100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char           pad4[0x30];
    cSpatialObject_s00dc_a100 mLoco;                                          // +0x34
    char           pad38[0x2a4 - 0x38];
    union {
        uint8_t    mPathFlags;                                     // +0x2a4
        uint32_t   mPathFlags32;
    };
    char           pad2a8[0x508 - 0x2a8];
    cGameData_s00dc_a100      mGameData;                                      // +0x508

    __forceinline CityRef* Fca71d0() { return (CityRef*)::FUN_00ca71d0((::Object71d0*)this); }                                            // 0x00ca71d0
    __forceinline void Fcaa900() { PopFrontOrder(this); }                                                // 0x00caa900
    void Fcac000(cCity_s00dc_a100* city, int a, int b);                       // 0x00cac000
    __forceinline void Fcacbe0() { UpdateMovement(this); }                                                // 0x00cacbe0
};
__forceinline void __cdecl AttemptRepark(cVehicle_s00dc_a100* v) { ReparkVehicle(v); }                            // 0x00dc9430
struct cCommunitySpatial {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual RwVector3* GetPoint(float f, int n);                     // +0x2c
    PV(0c) PV(0d)
    virtual void SetPosition(const RwVector3& pos);                  // +0x38
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool IsPlayerControlled();                             // +0x58
};
struct cCommunity_s00dc_a100 {
    PV(00) PV(01) PV(02)
    virtual cCommunity_s00dc_a100* Cast(uint32_t typeID);                     // +0x0c
    PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char pad4[0x30];
    cCommunitySpatial mSpatial;                                    // +0x34
};
struct cPathArcBuilder {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09)
    PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11)
    virtual void SetCiv(int civ);                                  // +0x48
    char pad4[0x30];
    cCommunitySpatial mSpatial;                                    // +0x34
    __forceinline void Start(cCivNoun* civ, cCommunity_s00dc_a100* city, const RwVector3* pos, float speed, int flag) { FireArc(this, civ, city, pos, speed, (unsigned char)flag); }  // 0x00cbe640
};
struct cGameNounManager_s00dc_a100 {
    __forceinline cPathArcBuilder* Fbfe7a0() { return (cPathArcBuilder*)::FUN_00bfe7a0(); }                                    // 0x00bfe7a0
};
struct cRelationshipManager_s00dc_a100 {
    float Fd00d60(cCivilization_s00dc_a100* civ, cCivNoun* noun, int n);      // 0x00d00d60
    float RecordEvent(int a, int b, int id, float value);          // 0x00d06240
};
struct cScoreTable {
    float Fceee30(cCity_s00dc_a100* city, cCivNoun* noun);                    // 0x00ceee30
};
struct cStrategy {
    void Fcf9040(cCity_s00dc_a100* city, uint32_t a, uint32_t b, const RwVector3& pos, const Vector4* v, int c, int d);   // 0x00cf9040
};
struct cStarRecord_s00dc_a100 {
    char pad[0x184];
    int  mCommContext;                                             // +0x184
    int  GetCommContext();                                         // 0x00ce6950
    int  GetCommContext(uint32_t id, uint32_t group, int mode);    // 0x00ce6950
};
struct cPlanet_s00dc_a100 {
    char         pad[0x13c];
    cStarRecord_s00dc_a100* mpStarRecord;                                     // +0x13c
};
struct cCommManager {
    __forceinline void ShowCommEvent(cCity_s00dc_a100* a, cCity_s00dc_a100* b, int ctx, uint32_t id, uint32_t grp, int e) { ((::SpaceTool*)this)->FUN_00aeb760((int)a, (int)b, ctx, id, grp, e); }
    void ShowCommEvent(cCivNoun* noun, int a, int ctx);                                  // 0x00aeb760
};
struct cSomething {
    void Fae37c0(int n, RwVector3 pos);                              // 0x00ae37c0
};
struct cAudioSystem {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    virtual void PlaySoundAt(uint32_t id, const RwVector3& pos, const RwVector3& vel);   // +0x60
};
namespace EA {
namespace Random {
class RandomLinearCongruential_s00dc_a100 { public:
    __forceinline uint32_t RandomUint32Uniform(uint32_t n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }
};
}
}
cScoreTable g_ScoreTable;                                   // 0x0169c254
extern cAudioSystem*      __cdecl AudioSystem();                   // 0x00b3d240
#define CommManager() ((cCommManager*)::SP::GetCommManager())
extern "C" cStrategy*         __cdecl CivModeStrategy() throw(...);               // 0x00cf74c0
extern "C" cSomething*        __cdecl FUN_00b26930() throw(...);                       // 0x00b26930
__forceinline cPlanet_s00dc_a100* __cdecl GetActivePlanet() { return static_cast<cPlanet_s00dc_a100*>(SP::GetActivePlanet()); }               // 0x01021260
extern void __cdecl PlayEffectAt(uint32_t id, RwVector3 pos);        // 0x00dc4560
__forceinline bool __cdecl StandardVehicleMoveTick(cVehicle_s00dc_a100* v) { return MoveTick(v); }          // 0x00dc95b0
struct TradeMem {
    int     mState;        // 0 heading to city, 1 at city
    float   mTime;
    bool    mFlag8;
    char    pad9[3];
    int     mFieldC;       // selects the mineral / relationship branch at state 1
};
static __forceinline bool Fail(cVehicle_s00dc_a100* self, const char* msg)
{
    ((StringOwner*)self)->FUN_00ca7250((char*)msg);
    self->Fcaa900();
    return false;
}
static __forceinline bool AlreadyExists(cVehicle_s00dc_a100* self, cCity_s00dc_a100* city, const char* msg)
{
    ((StringOwner*)self)->FUN_00ca7250((char*)msg);
    self->Fcac000(city, 5, 0);
    return false;
}
// ---- items of slice s00dca100 end

// ---- items of slice s00dcd720 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cSpatialObject_s00dc_d720 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3& GetPosition();                          // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool Vf58();                                           // +0x58
    __forceinline bool FUN_00c42210(float f) { return ((::Simulator_cCreatureBase*)this)->IsWithinGoalRadius(f); }                                    // 0x00c42210
    PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d)
    virtual void* IsType(uint32_t typeID);                         // +0xb8
};
struct cGameData_s00dc_d720 {
    PV(00) PV(01)
    virtual cSpatialObject_s00dc_d720* GetSpatial();                          // +0x08
    PV(03)
    virtual uint32_t GetOwnerID();                                 // +0x10
    PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13)
    virtual void SetAttackTarget(cGameData_s00dc_d720* target);               // +0x50
    __forceinline float GetRange() { return ((::SP::cCombatant*)this)->GetWeaponRange(); }                                              // 0x00bfc400
};
struct cEntityBase {
    virtual void AddRef();
    PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07)
    virtual uint32_t GetTypeID();                                  // +0x20
    uint32_t dpad04[(0x120 - 4) / 4];
};
struct cEntity : cEntityBase, cGameData_s00dc_d720 {
    uint32_t pad124[(0x290 - 0x120 - sizeof(cGameData_s00dc_d720)) / 4];
    int mf290;                                                     // +0x290
    uint32_t pad294;
    int mf298;                                                     // +0x298
    int mf29c;                                                     // +0x29c
    bool FUN_00bd3280(void* vehicle);                              // 0x00bd3280
};
struct cBuildingBase {
    virtual void AddRef();
    uint32_t dpad04[(0x588 - 4) / 4];
};
struct cBuilding_s00dc_d720 : cBuildingBase, cGameData_s00dc_d720 {
    bool FUN_00bd3550(void* vehicle);                              // 0x00bd3550
};
struct cCulturalConvertCityOrder_s00dc_d720 {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDone();                                         // +0x2c
};
struct OrderRef {                                                  // EA::AutoRefCount<cCulturalConvertCityOrder>
    cCulturalConvertCityOrder_s00dc_d720* mpObject;
    OrderRef& operator=(cCulturalConvertCityOrder_s00dc_d720* p);             // 0x00b5f950
};
struct cCity_s00dc_d720;
struct cVehicle_s00dc_d720;
struct BuildingVector;
struct EntityVector_s00dc_d720;
struct cCulturalTargetBase {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    uint32_t dpad04[(0x38 - 4) / 4];
};
struct cCulturalTargetGameData : cGameData_s00dc_d720 {
    uint32_t pad3c[(0x100 - 0x38 - sizeof(cGameData_s00dc_d720)) / 4];
};
struct cCulturalTarget_s00dc_d720 : cCulturalTargetBase, cCulturalTargetGameData, cSpatialObject_s00dc_d720 {   // +0x38, +0x100
    uint32_t pad104[(0x1d8 - 0x100 - sizeof(cSpatialObject_s00dc_d720)) / 4];
    int mf1d8;                                                     // +0x1d8
    uint32_t mf1dc;                                                // +0x1dc

    uint32_t GetController() const { return mf1dc; }
    cCity_s00dc_d720* FUN_00bd84e0();                                         // 0x00bd84e0 (the target's city)
};
extern "C" cCulturalTarget_s00dc_d720* __cdecl FUN_00bd8420(void* info) throw(...);                 // 0x00bd8420
struct Civilization {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
};
struct cCity_s00dc_d720 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    bool FUN_00bd7e20();                                           // 0x00bd7e20
    void FUN_00be5700(BuildingVector* out);                        // 0x00be5700
    cCulturalTarget_s00dc_d720* FUN_00bd8d70(cVehicle_s00dc_d720* v);                    // 0x00bd8d70
};
struct EntityVector_s00dc_d720 { cEntity** mpBegin; cEntity** mpEnd; };
struct BuildingVector {                                            // fixed eastl::vector<AutoRefCount<cBuilding>>
    cBuilding_s00dc_d720** mpBegin;
    cBuilding_s00dc_d720** mpEnd;
    cBuilding_s00dc_d720** mpCapacity;
    uint32_t mAllocPad;
    cBuilding_s00dc_d720** mpFixedBuffer;                                     // +0x10
    uint32_t mCookie;
    cBuilding_s00dc_d720* mBuffer[32];
    BuildingVector()
    {
        mpFixedBuffer = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 32;
    }
    ~BuildingVector();                                             // 0x008e2b20
};
struct BuildingRange {                                             // a loop's cursor and end, kept as one local
    cBuilding_s00dc_d720** mpCurrent;
    cBuilding_s00dc_d720** mpEnd;
    BuildingRange(cBuilding_s00dc_d720** begin, cBuilding_s00dc_d720** end) : mpCurrent(begin), mpEnd(end) {}
};
struct cEmpire_s00dc_d720 {
};
struct Info_s00dc_d720 {                                                      // FUN_00ca71d0 result
    cGameDataObj* mpObject;
    uint32_t dpad04[3];
    int mKind;                                                     // +0x10
};
struct cVehicleTicker_s00dc_d720 {
    void* GetGroupOrder(Info_s00dc_d720* info);                               // 0x00dcd430
};
cVehicleTicker_s00dc_d720* __cdecl FUN_00c9efc0();                            // 0x00c9efc0 (ticker singleton)
extern "C" cCulturalConvertCityOrder_s00dc_d720* __cdecl FUN_00dc4c80(void* groupOrder) throw(...); // 0x00dc4c80 (interface_cast)
struct VehicleList { cVehicle_s00dc_d720** mpBegin; cVehicle_s00dc_d720** mpEnd; };
struct cNounManager_s00dc_d720 {
    VehicleList* GetVehicles();                                    // 0x00ae73b0
};
struct cVehicleBase_s00dc_d720 {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
    uint32_t dpad04[(0x34 - 4) / 4];
    cSpatialObject_s00dc_d720 mLoco;                                          // +0x34
    uint32_t pad38[(0x508 - 0x38) / 4];
};
struct cVehicle_s00dc_d720 : cVehicleBase_s00dc_d720, cGameData_s00dc_d720 {                        // game data base at +0x508
    uint32_t pad50c[(0xb20 - 0x508 - sizeof(cGameData_s00dc_d720)) / 4];
    int mState;                                                    // +0xb20

    __forceinline void FUN_00caa900() { PopFrontOrder(this); }                                           // 0x00caa900 (finish the order)
    __forceinline Info_s00dc_d720* FUN_00ca71d0() { return (Info_s00dc_d720*)::FUN_00ca71d0((::Object71d0*)this); }                                          // 0x00ca71d0
};
extern "C" cEntity* __cdecl FUN_00dc4ca0(cSpatialObject_s00dc_d720* target) throw(...);             // 0x00dc4ca0
__forceinline bool __cdecl IsValidFireTarget(cGameData_s00dc_d720* mine, cGameData_s00dc_d720* theirs) { return FireTargetCheck(mine, theirs) != 0; }   // 0x00dc4e20 (anonymous namespace)
struct State {
    uint32_t mPoliticalID;
    OrderRef mOrder;                                               // +4
};
// ---- items of slice s00dcd720 end

// ---- items of slice s00dcf2e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    float LengthSquared() const { float s = x * x; s += y * y; s += z * z; return s; }
    cSPVector3 Normalized() const
    {
        cSPVector3 r(*this);
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        r.x *= inv;
        r.y *= inv;
        r.z *= inv;
        return r;
    }
    bool operator==(const cSPVector3& v) const { return x == v.x && y == v.y && z == v.z; }
};
}
namespace SP {
inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
}
namespace SP {
class cSpatialObject_s00dc_f2e0 {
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
    virtual const cSPVector3& GetPosition();   // +0x2c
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
    virtual float GetFootprintRadius();        // +0x74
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
    virtual void* Cast(uint32_t type);         // +0xb8
    virtual void AddRef();                     // +0xbc
    virtual void Release();                    // +0xc0
};
}
namespace SP {
struct cMoveRequest {
    char pad0[0x14];
    cSPVector3 mDst;                       // +0x14 (used when the waypoint list is empty)
    char pad20[0x5c - 0x20];
    int mField5C;                          // +0x5c
    const cSPVector3* GetDestination();    // 0x00c423c0
};
}
namespace SP {
class cLocomotive_s00dc_f2e0 : public cSpatialObject_s00dc_f2e0 {
public:
    virtual void vc4();
    virtual float GetDesiredSpeed();       // +0xc8
virtual void vcc();
virtual void vd0();
virtual void vd4();
virtual void vd8();
virtual void vdc();
    virtual void MoveTo(const cSPVector3& dst, float goalStopDistance, float acceptableStopDistance, bool relative);   // +0xe0
    virtual void MoveAround(const cSPVector3& center, float radius);   // +0xe4
    virtual void MoveToRange(const cSPVector3& dst, float minRange, float maxRange);   // +0xe8
    char pad0[0x270 - 0x4];
    uint32_t mFlags;                       // +0x2a4 in the vehicle
    char pad1[0x4d4 - 0x274];
};
}
namespace SP {
class cCity_s00dc_f2e0;
}
namespace SP {
struct HostileVec;
}
namespace SP {
class cCombatant_s00dc_f2e0 {
public:
virtual void v00();
virtual void v04();
    virtual cSpatialObject_s00dc_f2e0* GetSpatialObject();       // +0x08
    virtual void v0c();
virtual void v10();
virtual float GetRadius();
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
    virtual bool CanAttack(cCombatant_s00dc_f2e0* pTarget);   // +0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void v58();
    virtual void* Cast(uint32_t type);                 // +0x5c
    virtual void AddRef();                             // +0x60
    virtual void Release();                            // +0x64
    char pad[0xb1c - 0x508 - 4];
};
}
namespace SP {
class cVehicle_s00dc_f2e0 {
public:
    void* mpVtable;                        // +0x00
    char pad04[0x30];
    cLocomotive_s00dc_f2e0 mLoco;                     // +0x34
    cCombatant_s00dc_f2e0 mCombatant;                 // +0x508
    int mLocomotion;                       // +0xb1c
    __forceinline void FUN_00cacbe0() { UpdateMovement(this); }

    bool CanAttack(cCombatant_s00dc_f2e0* pTarget)
    {
        typedef bool (__thiscall *Fn)(cVehicle_s00dc_f2e0*, cCombatant_s00dc_f2e0*);
        return ((Fn)((void**)mpVtable)[0x40 / 4])(this, pTarget);
    }
    void Release()
    {
        typedef void (__thiscall *Fn)(cVehicle_s00dc_f2e0*);
        ((Fn)((void**)mpVtable)[4 / 4])(this);
    }
};
}
namespace SP {
static const uint32_t kVehicleType = 0x137e8e0;
}
namespace SP {
struct tSlot_s00dc_f2e0 {                   // cActionCircle::tSlot (0x18 bytes)
    bool mbOccupied;             // +0x0
    uint32_t pad04[2];
    cSPVector3 mPosition;        // +0xc
};
}
namespace SP {
struct SlotVec {
    tSlot_s00dc_f2e0* mpBegin;
    tSlot_s00dc_f2e0* mpEnd;
    tSlot_s00dc_f2e0* mpCapacity;

    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    tSlot_s00dc_f2e0& operator[](int i) { return mpBegin[i]; }
};
}
namespace SP {
extern "C" float FUN_00af9e20(float entityRadius, int count) throw(...);   // 0x00af9e20 (cdecl)
}
namespace SP {
class cActionCircle_s00dc_f2e0 {
public:
    cSPVector3 mFacing;          // +0x00
    float mRadius;               // +0x0c
    float mSlotRadius;           // +0x10
    cSPVector3 mCenter;          // +0x14
    char pad20[0x50 - 0x20];
    SlotVec mSlots;              // +0x50
    char pad5c[0x64 - 0x5c];
};
}
namespace SP {
struct Formation;
}
namespace SP {
typedef void (__cdecl *SlotFunc)(Formation*, cActionCircle_s00dc_f2e0*, int);
}
namespace SP {

}
namespace SP {

}
namespace SP {

}
namespace SP {
struct EntityVec {
    EA::AutoRefCount<cLocomotive_s00dc_f2e0>* mpBegin;
    EA::AutoRefCount<cLocomotive_s00dc_f2e0>* mpEnd;

    bool empty() const { return mpBegin == mpEnd; }
    int size() const { return (int)(mpEnd - mpBegin); }
    EA::AutoRefCount<cLocomotive_s00dc_f2e0>& operator[](int i) { return mpBegin[i]; }
    EA::AutoRefCount<cLocomotive_s00dc_f2e0>& front() { return *mpBegin; }
};
struct Formation {
    EntityVec mEntities;                    // +0x00
    char pad08[0x58 - 0x08];
    EA::AutoRefCount<cLocomotive_s00dc_f2e0> mpLeader;       // +0x58
    char pad5c[4];
    EA::AutoRefCount<cSpatialObject_s00dc_f2e0> mpTarget;    // +0x60
    char pad64[0x7c - 0x64];
    float mMinDistance;          // +0x7c
    float mMaxDistance;          // +0x80
    float mEntityRadius;         // +0x84
    char pad88[0x94 - 0x88];
    float mTimerInterval;        // +0x94
    bool mbWaitingForPath;       // +0x98
    char pad99[0x104 - 0x99];
    cActionCircle_s00dc_f2e0 mCircle;       // +0x104
    SlotFunc mpSlotValidationFunc;   // +0x168
    void* mpLeaderSelectFunc;    // +0x16c
    void* mpMoveCommandFunc;     // +0x170
    char pad174[4];

    Formation();                 // 0x00afbaf0
    ~Formation();                // 0x00afbde0
    void AddEntity(cLocomotive_s00dc_f2e0* p);      // 0x00afed00
};
}
void __fastcall RemoveEntity(void* self, void* edx, void* key);   // 0x00afedf0
namespace SP {
struct FormationVec {
    Formation* mpBegin;
    Formation* mpEnd;
    Formation* mpCapacity;
    void erase(Formation* first, Formation* last);                // 0x00dcf110

    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) Formation();
        } else {
            ((::TObj*)this)->FUN_00dcf180(mpEnd, &(const Formation&)Formation());
        }
    }
    Formation& operator[](int i) { return mpBegin[i]; }
    Formation& back() { return *(mpEnd - 1); }
};
}
extern "C" char g_13f09b4[];                 // 0x013f09b4, the allocation's name
struct PtrVec_s00cd0550 {
    void**  mpBegin;    // +0x00
    void**  mpEnd;      // +0x04
    void**  mpCap;      // +0x08
    void*   mPad0c;     // +0x0c
    void**  mpBuf;      // +0x10  points at the inline storage
    void insert(void** position, void** value);
};
// The body is visible because 0x00dcf2e0 only keeps the vector's address in its register when cl has seen it.
// @ 0x00cd0550 ?insert@PtrVec_s00cd0550@@QAEXPAPAX0@Z  (a visible copy; its row is with SPGonzago/SPTribeModeStrategy.cpp)
inline __declspec(noinline) void PtrVec_s00cd0550::insert(void** position, void** value)
{
    typedef void* VoidPtr;
    if (mpEnd != mpCap) {
        void* const* source = value;
        if (source >= position && source < mpEnd)
            ++source;
        ::new ((void*)mpEnd) VoidPtr(*(mpEnd - 1));
        memmove(mpEnd - (mpEnd - 1 - position), position, (const char*)(mpEnd - 1) - (const char*)position);
        *position = *source;
        ++mpEnd;
    } else {
        const unsigned oldCount = (unsigned)(mpEnd - mpBegin);
        const unsigned newCount = oldCount > 0 ? 2 * oldCount : 1;
        void** const newData = newCount ? (void**)operator new[](newCount * sizeof(void*), g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 0xd1) : 0;
        void** newEnd = (void**)memcpy(newData, mpBegin, (const char*)position - (const char*)mpBegin) + (position - mpBegin);
        ::new ((void*)newEnd) VoidPtr(*value);
        ++newEnd;
        newEnd = (void**)memcpy(newEnd, position, (const char*)mpEnd - (const char*)position) + (mpEnd - position);
        if (mpBegin && mpBegin != mpBuf)
            operator delete[](mpBegin);
        mpBegin = newData;
        mpEnd = newEnd;
        mpCap = newData + newCount;
    }
}
namespace SP {
template<class T, int N> struct SpFixedVec {
    T*       mpBegin;
    T*       mpEnd;
    T*       mpCapacity;
    uint32_t mAllocator;
    T*       mpFixed;
    uint32_t mPadding;
    T        mBuffer[N];

    __forceinline SpFixedVec() : mpFixed(mBuffer) { mpBegin = mpEnd = mBuffer; mpCapacity = mBuffer + N; }
    // eastl::vector's destructor: destroys the elements, then frees the buffer
    __forceinline ~SpFixedVec()
    {
        for (T* p = mpBegin; p < mpEnd; ++p)
            p->~T();
        if (mpBegin && mpBegin != mpFixed)
            operator delete[](mpBegin);
    }

    __forceinline int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p) *p = value;
        } else {
            ((::PtrVec_s00cd0550*)this)->insert((void**)mpEnd, (void**)&value);
        }
    }
    __forceinline void erase(T* position)
    {
        if (position + 1 < mpEnd) {
            T* first = position + 1;
            memcpy(position, first, (size_t)((char*)mpEnd - (char*)first));
        }
        --mpEnd;
    }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
};
}
namespace SP {
typedef SpFixedVec<cVehicle_s00dc_f2e0*, 60> VehicleVec;
}
namespace SP {
__forceinline void __cdecl AttemptRepark(cVehicle_s00dc_f2e0* pVehicle) { ReparkVehicle(pVehicle); }   // anonymous namespace, 0x00dc9430
}
namespace SP {
inline cVehicle_s00dc_f2e0* AsVehicle(const EA::AutoRefCount<cLocomotive_s00dc_f2e0>& p) { return p ? (cVehicle_s00dc_f2e0*)p->Cast(kVehicleType) : 0; }
}
namespace SP {
struct InvitedVehicles {
    char pad00[4];               // +0x34
    void* mpHead;                // +0x38
    void* mpTail;                // +0x3c
    uint32_t mAllocator;         // +0x40
    uint32_t mSize;              // +0x44
    uint32_t mFlags;             // +0x48

    void Reset()
    {
        mpHead = &mpHead;
        mpTail = &mpHead;
        mAllocator = 0;
        mSize = 0;
        mFlags = 0;
    }
};
}
namespace SP {
struct VehiclePtrVec {
    cVehicle_s00dc_f2e0** mpBegin;          // +0x50
    cVehicle_s00dc_f2e0** mpEnd;            // +0x54
    cVehicle_s00dc_f2e0** mpCapacity;       // +0x58
    void erase(cVehicle_s00dc_f2e0** first, cVehicle_s00dc_f2e0** last);   // 0x00e25bd0
};
}
namespace SP {
class cVehicleGroupOrder_s00dc_f2e0 {
public:
    char pad0[0x34];
    InvitedVehicles mInvitedVehicles;   // +0x34
    char pad4c[0x50 - 0x4c];
    cVehicle_s00dc_f2e0** mpVehiclesBegin;  // +0x50
    cVehicle_s00dc_f2e0** mpVehiclesEnd;    // +0x54
    cVehicle_s00dc_f2e0** mpVehiclesCapacity;   // +0x58
    char pad5c[0x78 - 0x5c];
    uint32_t mGroupMoveId;       // +0x78
    FormationVec mFormations;    // +0x7c

    void FormationMoveToTargets(int);   // 0x00dcf2e0
    void Clear();                       // 0x00dcfc40

    __forceinline void ClearBaseMembers()
    {
        cVehicle_s00dc_f2e0** pVehicleEnd = mpVehiclesEnd;
        cVehicle_s00dc_f2e0** pVehicleBegin = mpVehiclesBegin;
        ((VehiclePtrVec*)&mpVehiclesBegin)->erase(pVehicleBegin, pVehicleEnd);

        InvitedVehicles* pInvited = &mInvitedVehicles;
        ((Tree00eb6280*)pInvited)->Erase((Node00eb6280*)pInvited->mAllocator);
        FormationVec* pFormations = &mFormations;
        void** pHead = &pInvited->mpHead;
        *pHead = pHead;
        pInvited->mpTail = pHead;
        pInvited->mAllocator = 0;
        *(uint8_t*)&pInvited->mSize = 0;
        pInvited->mFlags = 0;

        Formation* pFormBegin = pFormations->mpBegin;
        Formation* pFormEnd = pFormations->mpEnd;
        pFormations->erase(pFormBegin, pFormEnd);
    }
};
}
namespace SP {
static const uint32_t kBuildingType = 0xe9cb8ba;
}
namespace SP {
static const uint32_t kProtectBuildingFlag = 0x1007ae63;
}
namespace SP {
class cLocomotiveView {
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
    virtual const cSPVector3& GetPosition();      // +0x2c
};
}
namespace SP {
class cBuilding_s00dc_f2e0 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual int HasFlag(uint32_t flag);            // +0x0c
    char pad04[0x120 - 0x04];
    cCombatant_s00dc_f2e0 mCombatant;                         // +0x120
};
}
namespace SP {
class cCityMemberView {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual int HasFlag(uint32_t flag);            // +0x0c
    char pad04[0x34 - 0x04];
    cLocomotiveView mLoco;                         // +0x34
    char padLoco[0x120 - 0x34 - sizeof(cLocomotiveView)];
    cCombatant_s00dc_f2e0 mCombatant;                         // +0x120
};
}
namespace SP {
struct cTargetProviderView {
    char pad00[0x588];
    cCombatant_s00dc_f2e0 mCombatant;                         // +0x588
};
}
namespace SP {
struct MemberVec {
    cCityMemberView** mpBegin;
    cCityMemberView** mpEnd;
    cCityMemberView** mpCapacity;
};
}
namespace SP {
struct HostileVec {
    cCombatant_s00dc_f2e0** mpBegin;
    cCombatant_s00dc_f2e0** mpEnd;
    cCombatant_s00dc_f2e0** mpCapacity;
};
}
namespace SP {
typedef SpFixedVec<cTargetProviderView*, 16> TargetVec;
}
namespace SP {
class cCivilization_s00dc_f2e0 {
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
    virtual uint32_t GetOwnerId();                 // +0x4c
};
}
namespace SP {
class cCity_s00dc_f2e0 {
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
    virtual bool IsDestroyed();                    // +0x2c

    void CollectTargets(TargetVec* out);           // 0x00be5700
    cCombatant_s00dc_f2e0* GetBestOpportunityTarget(cVehicle_s00dc_f2e0* pVehicle, cCivilization_s00dc_f2e0* pCiv,
                                         int a, int b, int c);   // 0x00dc69a0
};
}
namespace SP {
struct CombatantRef {
    cCombatant_s00dc_f2e0* mpObject;                          // +0x00
    void Release();                                // 0x00ae6670
};
}
namespace SP {
struct CombatantRefVec {
    CombatantRef* mpBegin;
    CombatantRef* mpEnd;
    CombatantRef* mpCapacity;
};
}
namespace SP {
class cMilitaryAttackCityOrder_s00dc_f2e0 : public cVehicleGroupOrder_s00dc_f2e0 {
public:
    char pad88[0x94 - 0x88];
    EA::AutoRefCount<cCity_s00dc_f2e0> mpCity;                           // +0x94
    uint32_t mAttackerId;                          // +0x98
    CombatantRefVec mCurrentBestTarget;            // +0x9c
    char padA8[0xb0 - 0xa8];
    CombatantRefVec mNextBuildingTarget;           // +0xb0

    cCombatant_s00dc_f2e0* GetCurrentTarget(cVehicle_s00dc_f2e0* pVehicle);   // 0x00dcfc90
};
}
namespace SP {
class cCulturalTarget_s00dc_f2e0 {
public:
    virtual void v00();
    virtual void Release();                        // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
    virtual void v28();
    virtual bool IsDestroyed();                    // +0x2c

};
}
namespace SP {
class cCulturalConvertCityOrder_s00dc_f2e0 : public cVehicleGroupOrder_s00dc_f2e0 {
public:
    char pad88[0x94 - 0x88];
    cCulturalTarget_s00dc_f2e0* mpCulturalTarget;             // +0x94
    uint32_t mAttackerId;                          // +0x98
    void* mpHologram;                              // +0x9c
    cVehicle_s00dc_f2e0* mpHoloVehicle;                       // +0xa0
    void* mpHoloEffect;                            // +0xa4

    ~cCulturalConvertCityOrder_s00dc_f2e0();                  // 0x00dd0180
    void ClearHologramEffects();                   // 0x00dc6530
};
}
namespace SP {
__forceinline bool __cdecl IsValidFireTarget(cCombatant_s00dc_f2e0* pSelf, cCombatant_s00dc_f2e0* pTarget) { return FireTargetCheck(pSelf, pTarget) != 0; }   // 0x00dc4e20
}
namespace SP {
extern "C" cBuilding_s00dc_f2e0* __cdecl FUN_00cb4630(CombatantRef* pRef) throw(...);             // 0x00cb4630
}
// ---- items of slice s00dcf2e0 end

// @ 0x00b5b5d0
void* AdjustThunk_00b5b5d0::FUN_00b5b5d0_adjust(unsigned id)
{
    char* self = (char*)this;
    if (id == 0x11416b8) return self - 8;
    if (id == 0x179c807) return (self - 8) ? self : 0;
    return 0;
}

// @ 0x00b5b600
const char* __stdcall FUN_00b5b600(int) { return "U"; }

struct CursorRef { cSpatialObject_s00dc_2720* mpPtr; };   // by value, no count of its own
// @ 0x00dc2e40
cSpatialObject_s00dc_2720** FUN_00dc2e40(cSpatialObject_s00dc_2720** first, cSpatialObject_s00dc_2720** last, CursorRef cursor, AgentDistanceCompare pred)
{
    for (;;) {
        while (pred.FUN_00ac0730(ObjectSpatial(*first), ObjectSpatial(cursor.mpPtr)))
            ++first;
        do {
            --last;
        } while (pred.FUN_00ac0730(ObjectSpatial(cursor.mpPtr), ObjectSpatial(*last)));

        if (first >= last)
            break;
        FUN_00b2af00(first, last);
        ++first;
    }
    if (cursor.mpPtr)
        cursor.mpPtr->Release();
    return first;
}

void FUN_00dc2ee0(cSpatialObject_s00dc_2720** begin, cSpatialObject_s00dc_2720** first, cSpatialObject_s00dc_2720** last, AgentDistanceCompare pred); // 0x00dc2ee0, the old view for the callers
// the object's reference counting lives in vtable slots 0x0/0x4
struct VehicleObjBody {
    virtual void AddRef();
    virtual void Release();
    char mBody[0x11c];
};
// the positioned interface the comparator reads, at +0x120
struct VehicleBase {
    virtual void b00();
};
struct VehicleObj : VehicleObjBody, VehicleBase {
};
// an intrusive pointer (eastl-style assignment through the pTemp form)
struct VehicleRef {
    VehicleObj* mpObject;
    VehicleRef(const VehicleRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~VehicleRef() { if (mpObject) mpObject->Release(); }
    VehicleRef& operator=(const VehicleRef& x) { return operator=(x.mpObject); }
    VehicleRef& operator=(VehicleObj* pObject) {
        if (pObject != mpObject) {
            VehicleObj* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator VehicleObj*() const { return mpObject; }
};
struct VehicleV3 {
    float x, y, z;
    VehicleV3(const VehicleV3& v) : x(v.x), y(v.y), z(v.z) {}
};
// orders objects by their distance from a point (the comparison itself is out of line)
struct VehicleCmp {
    VehicleV3 mP;
    bool operator()(VehicleBase* a, VehicleBase* b) const;   // 0x00ac0730
};
void MakeHeap_dc2ee0(VehicleRef* first, VehicleRef* last, VehicleCmp compare);   // 0x00aca890 eastl::make_heap
void AdjustHeap_dc2ee0(VehicleRef* first, int topPosition, int heapSize, int position, VehicleRef value, VehicleCmp compare); // 0x00aca0c0 eastl::adjust_heap
void SortHeap_dc2ee0(VehicleRef* first, VehicleRef* last, VehicleCmp compare);   // 0x00aca900 eastl::sort_heap
// @ 0x00dc2ee0
__declspec(noinline) void PartialSort_dc2ee0(VehicleRef* first, VehicleRef* middle, VehicleRef* last, VehicleCmp compare)
{
    // eastl::partial_sort
    MakeHeap_dc2ee0(first, middle, compare);
    for (VehicleRef* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const VehicleRef temp(*i);
            *i = *first;
            AdjustHeap_dc2ee0(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    SortHeap_dc2ee0(first, middle, compare);
}

  // holds a Vector3 (memberwise copy)
const VehicleRef& Median_dc3040(const VehicleRef& a, const VehicleRef& b, const VehicleRef& c, VehicleCmp compare);     // 0x00dbf230 eastl::median
VehicleRef* GetPartition_dc3040(VehicleRef* first, VehicleRef* last, VehicleRef pivotValue, VehicleCmp compare);       // 0x00dc2e40 eastl::get_partition

// @ 0x00dc3040
void QuickSortImpl_dc3040(VehicleRef* first, VehicleRef* last, int kRecursionCount, VehicleCmp compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        VehicleRef* const position(GetPartition_dc3040(first, last,
            Median_dc3040(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_dc3040(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_dc2ee0(first, last, last, compare);
}

// ---- declarations for the functions moved here from _at_00dc0000.obj ----
extern "C" double sin(double);
extern "C" double cos(double);

extern const float g_ringBasis[7];                            // 0x0169fa08 .. 0x0169fa20
extern const float kRingRadiusNear;                           // 0x0159d59c
extern const float kRingRadiusB;                              // 0x0159d594
extern const float kRingRadiusC;                              // 0x0159d598
extern const float kRingRadiusD;                              // 0x0159d590
extern const float kRingRadiusE;                              // 0x0159d5e0
extern const float kRingWeightA;                              // 0x013eb1bc
extern const float kRingWeightB;                              // 0x0159d5ec
extern const float kRingWeightC;                              // 0x0159d5e4
extern const float kRingField6b4;                             // 0x0159d618
extern const float kRingField6b8;                             // 0x0159d61c
extern const RwVector3  g_originThread;                            // 0x0169f444
namespace eastl {
template <class T>
class vector_s00dc_2720 {
public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    vector_s00dc_2720() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    vector_s00dc_2720(T* begin, T* end, T* capacity)
        : mpBegin(begin), mpEnd(end), mpCapacity(capacity) {}
    void push_back(const T& value) {
        if (mpEnd < mpCapacity) {
            *mpEnd = value;
            ++mpEnd;
        } else {
            DoInsertValue(mpEnd, value);  // 0x00621fc0
        }
    }
    void DoInsertValue(T* position, const T& value);          // 0x00aea5d0
    ~vector_s00dc_2720();                                                // 0x00ad92d0
};
}
enum {
    kGroupMemberKey = 0xee9b2232,
};
struct RingStateOut {
    float mWeight;
    float mRadius;
    float mSpacing;
    int   mField0C;
    bool  mbFlag10;
    RwVector3  mOrigin;
};
struct GameDataVector {
    uint32_t mPad;
    EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720>* mpBegin;
    EA::AutoRefCount_s00dc_2720<cSpatialObject_s00dc_2720>* mpEnd;
};
class cGameNounManager_s00dc_2720 {
public:
    void* GetGameDataVector(void* a, void* b, void* c, void* d, void* e);   // 0x00b21340
};
inline cGameNounManager_s00dc_2720* NounManager() { return (cGameNounManager_s00dc_2720*)::SP::NounManager(); }
struct Component;
struct Behaviour_s00c3_8b00 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetTargetComponent();  // 0x00c38b00
};

extern const float k3940_6b4;                     // 0x0159d5b4
extern const float k3940_6b8;                     // 0x0159d5b8
extern const float k3940_out0;                    // 0x0169f444
extern const float k3940_out1;                    // 0x0169f448
extern const float k3940_out2;                    // 0x0169f44c
extern const float k3940_basis[9];                // 0x0169fa0c
extern const float k3c20_basis[9];                // 0x0169fa18
extern const float k3c20_scale;                   // 0x0169fa08
extern "C" const float g_ang_0[5];                // 0x016dc0d4
extern "C" const float g_ring_0[15];              // 0x016dba24
extern const float k3940_randmul;                 // 0x0147c320
extern const float k3940_randlo;                  // 0x0147c318
extern const float k3940_randhi;                  // 0x01423748
extern const int   k3eb0_lim_a;                   // 0x0159d580
extern const float k3e10_lim_b;                   // 0x01485378
extern const int   k3eb0_lim_c;                   // 0x0159d584
extern const int   k43a0_lim_d;                   // 0x0159d588
static const float k3f10_near = 999999.0f;                    // 0x01469358
extern const float k4460_r;                       // 0x0159d5dc
extern const float k3c20_n;                       // 0x0159d58c
extern const int   k43a0_tool;                    // 0x0169f754
#define VC0V(p, off)    ((void(__thiscall*)(void*))VFN(p, off))(p)
#define VC1(p, off, a)  ((int(__thiscall*)(void*, int))VFN(p, off))(p, (int)(a))
#define VCV(p, off, a)  ((void(__thiscall*)(void*, int))VFN(p, off))(p, (int)(a))
#define F(p, off) (*(float*)((char*)(p) + (off)))
#define B(p, off) (*(unsigned char*)((char*)(p) + (off)))
struct NounVec {
    int** mpBegin;
    int** mpEnd;
    int** mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    void* operator[](int i) const { return (void*)mpBegin[i]; }
};
struct IntVec { uint32_t pad; NounVec mData; };
struct cGameNounManager_s00dc_3940 {
    IntVec* GetGameDataVector(void* f1, void* f2, void* f3, void* f4, uint32_t id);
    IntVec* GetSomething();                       // 0x00ad49b0
};
inline cGameNounManager_s00dc_3940* NounManager_s00dc_3940() { return (cGameNounManager_s00dc_3940*)::SP::NounManager(); }
struct Stim {
    char pad[8];
    void* p8;                                     // +0x08
};
struct PFIndex_s00dc_4670 { int GetFileCount(); };           // 0x008e7f80
struct Damage508 { __forceinline char IsReady() { return (char)((::SP::cCombatant*)this)->IsStunned(); } };             // 0x00bfc600
struct FilterObj {
    char Accept(int a);                           // 0x00c004c0
};
struct GroundObj {
    void SetPosition(float* pos);                 // 0x00c3be70
};
extern "C" void FUN_00ad48b0() throw(...);                                 // 0x00ad48b0
void FUN_00ad4930(Owner*, Src*);                     // 0x00ad4930
extern "C" void FUN_00dc3250() throw(...);                                 // 0x00dc3250
float* FUN_0059aed0(float* out, const float* m, const float* q);   // 0x0059aed0
void*  FUN_00401010();                                             // 0x00401010
extern "C" void*  SpaceGameGet() throw(...);                                          // 0x01002bd0
int    FUN_00c38b00(void* self);                                   // 0x00c38b00
int    FUN_00c38b80(void* self);                                   // 0x00c38b80
void*  FUN_010212a0();                                             // 0x010212a0
extern "C" char   FUN_01029a10(void* self, int target) throw(...);                       // 0x01029a10
extern "C" void   FUN_00c37130(void* self, int a) throw(...);                            // 0x00c37130
void   FUN_00c3b630(void* self, void* a);                          // 0x00c3b630
void   FUN_00dc3170(int a, int b, float x, float y, float z);      // 0x00dc3170
void   FUN_00b93c60(void* self, int count, void* src);             // 0x00b93c60
void FUN_00acdff0(Owner*, Src*);  // 0x00acdff0
struct PlanetModel_s00dc_3940 {
    void ToGround(Vec3f* out);                                     // 0x00b81720
    Vec3f* MakeRandomWorldPosition(Vec3f* out, const Vec3f* p, float a, float b); // 0x00b81780
};
struct Avatar { void Notify(int id); };                            // 0x00ff8300
struct Empire_s00dc_43a0 { __forceinline char IsHostileToPlayer() { return ::cEmpireIsHostileToPlayer(this); } };            // 0x00c309e0
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int);  // 0x00ba9370
};
struct StarManager { };             // 0x00ba9370
#define SP_StarManager() ((StarManager*)::SP::StarManager())
struct Stimuli_s00dc_3af0 {
    void* Find(unsigned int, unsigned int);                        // 0x00bc96a0
};
struct BehaviorStimuli { };
struct CmdObj_s00c9_ee70 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void SetParam(float);  // 0x00c9ee70
};
// ---- end declarations for moved functions ----

                                                   

                                                   
// @ 0x00dc3e10
double __cdecl FUN_00dc3e10(int, int, int, int, Stim* stim, char* out)
{
    cGameNounManager_s00dc_3940* nm = NounManager_s00dc_3940();
    IntVec* vec = nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                        (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x18c43e8);
    NounVec& v = vec->mData;
    int** p = v.mpBegin;
    int** end = v.mpEnd;
    for (; p != end; ++p) {
        void* o = (void*)*p;
        if (D(o, 0x224) < k3eb0_lim_a &&
            (((FilterObj*)o)->Accept(0) || F(o, 0x220) > k3e10_lim_b)) {
            if (stim != 0)
                ((behavior_stimuli*)stim)->GetAny();
            stim->p8 = o;
            *out = 1;
            return 1.0;
        }
    }
    return 0.0;
}

// @ 0x00dc3eb0
double __cdecl FUN_00dc3eb0()
{
    cGameNounManager_s00dc_3940* nm = NounManager_s00dc_3940();
    IntVec* vec = nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                        (void*)&FUN_00ad4930, (void*)&FUN_00b1e500, 0x2dd8c42);
    NounVec& v = vec->mData;
    int n = v.size();
    for (int i = 0; i < n; ++i) {
        void* o = v[i];
        if (D(o, 0x658) == 4)
            return 0.0;
    }
    return 1.0;
}

                                           
// @ 0x00dc43a0
double __cdecl FUN_00dc43a0(void* self, int, int, int, Stim* stim, char* out)
{
    Empire_s00dc_43a0* e = ((Empire_s00dc_43a0*)((::cStarManager_s00ba_8830*)SP_StarManager())->GetEmpireByID(VC0(self, 0x4c)));
    if (e != 0 && e->IsHostileToPlayer()) {
        cGameNounManager_s00dc_3940* nm = NounManager_s00dc_3940();
        IntVec* vec = nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                       (void*)&FUN_00dc3250, (void*)&FUN_00b1e500, 0x4e3fab5);
        NounVec& v = vec->mData;
        int** p = v.mpBegin;
        int** end = v.mpEnd;
        for (; p != end; ++p) {
            void* o = (void*)*p;
            if (D(o, 0x64c) != k43a0_tool || D(o, 0x638) >= k43a0_lim_d)
                continue;
            if (stim != 0)
                ((behavior_stimuli*)stim)->GetAny();
            stim->p8 = (void*)VC1(o, 0xc, 0x17f243b);
            *out = 1;
            return 1.0;
        }
    }
    return 0.0;
}

// @ 0x00dc4460
char __cdecl FUN_00dc4460(void* self)
{
    if (B(self, 0x74c) != 0) {
        PlanetModel_s00dc_3940* pm = (PlanetModel_s00dc_3940*)SP_PlanetModel();
        Vec3f pos;
        pm->ToGround(&pos);
        if (D(self, 0x714) == 6) {
            cGameNounManager_s00dc_3940* nm = NounManager_s00dc_3940();
            IntVec* vec = nm->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420,
                                                           (void*)&FUN_00acdff0, (void*)&FUN_00b1e500, 0x18c43e8);
            NounVec& v = vec->mData;
            if (v.mpBegin != v.mpEnd) {
                uint32_t idx = ::SP::sMathRandom.RandomUint32Uniform((uint32_t)v.size());
                void* o = v[idx];
                Vec3f tmp;
                Vec3f* r = pm->MakeRandomWorldPosition(&tmp, (const Vec3f*)VC0((char*)o + 0x120, 0x2c), 0.0f, k4460_r);
                pos = *r;
            }
        }
        ((GroundObj*)self)->SetPosition(&pos.x);
        B(self, 0x624) = 1;
    }
    VCV((char*)self + 0x508, 0x50, 0);
    return 1;
}

// @ 0x00dc4560
extern "C" __declspec(noinline) void __cdecl FUN_00dc4560(void* name, cSPVector3 position) throw(...)
{
    void* sys = GetSystemAT();
    void* h = sys != 0 ? (void*)VC0(sys, 0x20) : 0;
    Start3dSoundByName_00571f80(name, h, position.x, position.y, position.z);
}

// @ 0x00dc45a0
void __cdecl FUN_00dc45a0(void* self)
{
    float* p = (float*)VC0((char*)self + 0x34, 0x2c);
    if (SP::GetCurrentGameMode() == 0x1654c10)
        return;
    void* sys = GetSystemAT();
    void* h = sys != 0 ? (void*)VC0(sys, 0x20) : 0;
    Start3dSoundByName_00571f80(g_sounds_45a0[D(self, 0xb20)], h, p[0], p[1], p[2]);
}

// @ 0x00dc4610
__declspec(noinline) void __cdecl FUN_00dc4610(void* self)
{
    float* p = (float*)VC0((char*)self + 0x34, 0x2c);
    void* sys = GetSystemAT();
    void* h = sys != 0 ? (void*)VC0(sys, 0x20) : 0;
    Start3dSoundByName_00571f80(g_sounds_4610[D(self, 0xb20)], h, p[0], p[1], p[2]);
}

// @ 0x00dc4670
double __cdecl FUN_00dc4670(void* self)
{
    return ((PFIndex_s00dc_4670*)((char*)self + 0x508))->GetFileCount() == 2 ? 1.0 : 0.0;
}

// @ 0x00dc4690
double __cdecl FUN_00dc4690(void* self)
{
    return ((Damage508*)((char*)self + 0x508))->IsReady() ? 1.0 : 0.0;
}

// @ 0x00dc46b0
double __cdecl FUN_00dc46b0(void* self)
{
    return (B(self, 0x2a4) & 2) != 0 ? 1.0 : 0.0;
}

// @ 0x00dc46d0
char __cdecl FUN_00dc46d0(void* self)
{
    ((Stimuli*)((char*)D(self, 0xaf0) + 8))->ClearAll(1, 0);
    VC0V((char*)self + 0x34, 0xec);
    VCV((char*)self + 0x508, 0x50, 0);
    return 0;
}

// @ 0x00dc4710
void __cdecl FUN_00dc4710(void* self)
{
    ((::CmdObj_s00c9_ee70*)self)->SetParam(0.0f);
}

// ---- items of slice s00dc4720 begin (from match/slices/s00dc4720/s00dc4720.cpp)
struct Obj_s00dc4720 {
    bool Test(SP::Vec3* pos);                                      // direct call
};
// ---- items of slice s00dc4720 end

// @ 0x00dc4720
__declspec(noinline) bool FUN_00dc4720(Obj_s00dc4720* obj, SP::Vec3 center, SP::Vec3* out, float a, float b)
{
    for (int i = 5; i != 0; --i) {
        *(cSPVector3*)out = SP::PlanetModel()->MakeRandomWorldPosition((const cSPVector3&)center, a, b);
        *(cSPVector3*)out = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(*(const cSPVector3*)out);
        if (obj->Test(out))
            return true;
    }
    return false;
}

// @ 0x00dc47b0
void __cdecl FUN_00dc47b0(void* self)
{
    ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x16);
    ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x17);
}

// @ 0x00dc47d0
void __cdecl FUN_00dc47d0(void* self)
{
    ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x13);
}

// @ 0x00dc47e0
char __cdecl FUN_00dc47e0(int, int, int, int, int, float* out)
{
    if (out != 0)
        *out = 0.0f;
    return 1;
}

// @ 0x00dc4800
double __cdecl FUN_00dc4800(void* self)
{
    return B(self, 0xbcc) != 0 ? 1.0 : 0.0;
}

// ---- support declarations for the functions moved here from _at_00dc0000.cpp ----
struct CheckObj {
    __forceinline void DoAction() { UpdateMovement(this); }                              // 0x00cacbe0
};
struct CivMode     { char   IsCivTriggerActive(); };              // 0xcf7a90
struct TriggerMgr {
    uint8_t mPad00[0x28];         // +0x00
    uint8_t mByte28;              // +0x28
    uint8_t mPad29[0x2c - 0x29];
    int     mState2c;             // +0x2c
};
struct StateObj  { uint8_t mPad00[0x4b8]; int mState; };   // +0x4b8
struct OrderInfo { uint8_t mPad00[0x10];  int mKind;  };   // +0x10
struct OrderInfo2{ uint8_t mPad00[0x2d];  int mValue; };   // +0x2d
struct BehaviorTreeStim {
};
struct BehaviorTree {
    uint8_t         mPad00[8];                                    // +0x000
    BehaviorTreeStim mStimA;                                      // +0x008
    uint8_t         mPadA[0x1d0 - 0x008 - sizeof(BehaviorTreeStim)];
    BehaviorTreeStim mStimB;                                      // +0x1d0
};
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* table, unsigned int index);       // 0xd99420
extern void* GetTriggerMgr();                    // 0xb3d4d0
struct sStimulusFlat;
struct sStimulusRotated;
void CopyStimulusFlat(sStimulusFlat const*, sStimulusRotated*);  // 0x00d996e0
struct StimuliDc4ae0 { void* Find(unsigned int, unsigned int); };  // 0x00bc96a0 (Stimuli::Find)

// @ 0x00dc4820
void __cdecl FUN_00dc4820(void* self)
{
    VCV((char*)self + 0x508, 0x50, 0);
    ((void(__thiscall*)(void*, float, int))VFN((char*)self + 0x34, 0xc4))((char*)self + 0x34, 0.0f, 0);
    ((cGameData_s00ca_3030*)self)->FUN_00ca33b0((Vector3 const*)(VC0((char*)self + 0x34, 0x2c)));
    ((cVehicle*)self)->ConsumeTimer();
}

// @ 0x00dc4870
char __cdecl FUN_00dc4870(int, int, int, int, int, float* out)
{
    if (out != 0)
        *out = 1.5f;
    return 1;
}

// @ 0x00dc4890
char __cdecl FUN_00dc4890(void* self, int, int, int, int, float* out, int, float delta)
{
    if (((::CStub*)self)->GetChaseTarget() == 0)
        return 0;
    if ((D(self, 0x2a4) & 4) != 0) {
        ((CheckObj*)self)->DoAction();
        return 1;
    }
    if ((D(self, 0x2a4) & 8) == 0)
        return 0;
    float v = *out + delta;
    float lim = 3.0f;
    *out = v;
    if (lim > v)
        return 1;
    return 0;
}

// @ 0x00dc48e0
char FUN_00dc48e0(Obj* self)
{
    return self->mSub34.IsNearGoal() == 0;
}

// @ 0x00dc4900
char FUN_00dc4900(void* a0, void* a1, void* a2, void* a3, void* a4, int* pOut)
{
    if (pOut)
        *pOut = 1;
    return 1;
}

// @ 0x00dc4920
char FUN_00dc4920(Obj* self)
{
    return self->mSub508.Cbfc600() != 0;
}

// @ 0x00dc4940
char FUN_00dc4940(Obj* self)
{
    OrderInfo* info = (OrderInfo*)self->Ca71d0();
    if (info->mKind == 0xc) {
        ((VfnI)self->mSub508.mpVtbl->mSlots[kVt50])(&self->mSub508, 0);
        ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
        return 1;
    }
    ((StringOwner*)self)->FUN_00ca7250((char*)"(51) MTP: bad orders");
    self->Caa900();
    return 0;
}

// @ 0x00dc4990
char FUN_00dc4990(Obj* self)
{
    CivMode* mode = (CivMode*)CivModeStrategy();
    if (mode->IsCivTriggerActive())
        return 1;
    self->Caa900();
    return 0;
}

// @ 0x00dc49b0
float FUN_00dc49b0(Obj* self)
{
    StateObj* o = (StateObj*)((CStub_s00c9_ef20*)self)->FUN_00c9f1c0();
    if (o->mState == 3)
        return 1.0f;
    return 0.0f;
}

// @ 0x00dc49d0
void FUN_00dc49d0(Obj* self)
{
    ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
}

// @ 0x00dc49f0
char FUN_00dc49f0(Obj* self)
{
    ((SP::cCivData*)self)->GetColorID();
    ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
    return 1;
}

// @ 0x00dc4a10
char FUN_00dc4a10(void* a0, void* a1, void* a2, void* a3, void* a4, float* pOut)
{
    if (pOut)
        *pOut = 2.0f;
    return 1;
}

// @ 0x00dc4a30
void FUN_00dc4a30(Obj* self)
{
    BehaviorTree* bt = (BehaviorTree*)self->mpBehaviorTree;
    ((Stimuli*)&bt->mStimA)->ClearAll(0x10000, 0);
    ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
}

// @ 0x00dc4a60
#pragma pack(push,1)
struct OrderInfo2Packed { uint8_t mPad00[0x2d]; int mValue; };
#pragma pack(pop)
float FUN_00dc4a60(Obj* self, void* a1, void* a2, void* a3, BehaviorTreeStim* a4, uint8_t* a5, void* a6, OrderInfo2* a7)
{
    if (a4)
        ((behavior_stimuli*)a4)->GetAny();
    *a5 = 1;
    void* r = GetSlotSub((cStreamTable_s00d99420*)&((BehaviorTree*)self->mpBehaviorTree)->mStimB, ((OrderInfo2Packed*)a7)->mValue);
    CopyStimulusFlat((sStimulusFlat const*)r, (sStimulusRotated*)a4);
    return 1.0f;
}

// @ 0x00dc4ab0
float FUN_00dc4ab0(void* a0, void* a1, void* a2, uint32_t a3)
{
    if (a3 & 0x400)
        return 0.0f;
    return 1.0f;
}

// @ 0x00dc4ac0
char FUN_00dc4ac0(Obj* self)
{
    ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
    return 1;
}

// @ 0x00dc4ae0
char FUN_00dc4ae0(Obj* self)
{
    return ((StimuliDc4ae0*)((char*)self->mpBehaviorTree + 8))->Find(0x8000, 0) != 0;
}

// @ 0x00dc4b00
float FUN_00dc4b00(void)
{
    TriggerMgr* t = (TriggerMgr*)GetTriggerMgr();
    if (t->mState2c == 2 && t->mByte28 == 0)
        return 1.0f;
    return 0.0f;
}

// @ 0x00dc4b20
char FUN_00dc4b20(Obj* self)
{
    ((Vfn0)self->mSub34.mpVtbl->mSlots[kVtEC])(&self->mSub34);
    ((VfnI)self->mSub508.mpVtbl->mSlots[kVt50])(&self->mSub508, 0);
    return 1;
}

// @ 0x00dc4b50
char FUN_00dc4b50(void)
{
    TriggerMgr* t = (TriggerMgr*)GetTriggerMgr();
    if (t->mState2c == 2 && t->mByte28 == 0)
        return 1;
    return 0;
}

// moved from _at_00dc0000.cpp: declarations used by 0x00dc4b70
extern "C" uint8_t DAT_015a2560;   // 0x015a2560
extern "C" uint8_t DAT_015a25e8;   // 0x015a25e8
extern uint8_t gSpecialModeInitDone;
extern uint8_t gDefaultModeInitDone;
struct cGridQueue;
extern "C" bool Grid_HasValidIndex(cGridQueue*) throw(...);
struct VarSource;
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void SetListObject(VarSource*);  // 0x00bcb660
    void Reset();  // 0x00bcb3d0
};

// @ 0x00dc4b70
void FUN_00dc4b70(Obj* self)
{
    SP::eGameMode mode = SP::GetCurrentGameMode();
    if (mode != 0x1654c10) {
        if (gDefaultModeInitDone == 0) {
            Grid_HasValidIndex((cGridQueue*)&DAT_015a2560);
            gDefaultModeInitDone = 1;
        }
        ((cVarListEditor*)self->mpBehaviorTree)->SetListObject((VarSource*)&DAT_015a2560);
    } else {
        if (gSpecialModeInitDone == 0) {
            Grid_HasValidIndex((cGridQueue*)&DAT_015a25e8);
            gSpecialModeInitDone = 1;
        }
        ((cVarListEditor*)self->mpBehaviorTree)->SetListObject((VarSource*)&DAT_015a25e8);
    }
}

// @ 0x00dc4c20
void* KeyLookup::Match2E9(int key)
{
    if (key == 0x2e9ae69)
        return this;
    else
        return key == 0x2e98ab4 ? this : ((cGameData_s00b1_8460*)this)->AsInterface(key);
}

// @ 0x00dc4c40
void* KeyLookup::Match3DF(int key)
{
    if (key == 0x3df2cb9)
        return this;
    else
        return key == 0x2e98ab4 ? this : ((cGameData_s00b1_8460*)this)->AsInterface(key);
}

// @ 0x00dc4c60
__declspec(noinline) void KeyLookup::Reset()
{
    Obj* p = mpObj;
    mpObj = 0;
    if (p)
        ((Vfn0)p->mpVtbl->mSlots[kVt04])(p);
}

// @ 0x00dc4d40
char FUN_00dc4d40(Obj* self, Obj* ctx)
{    switch (self->mStateB1c) {
    case 0: {
        Sub* s2 = &ctx->mSub120;
        int c1 = ((PlanetModel*)SP_PlanetModel())->GetContinent(
            (void*)((VfnP)self->mSub34.mpVtbl->mSlots[kVt2C])(&self->mSub34));
        int c2 = ((PlanetModel*)SP_PlanetModel())->GetContinent(
            (void*)((VfnP)s2->mpVtbl->mSlots[kVt2C])(s2));
        return (int)(c2 == c1);
    }
    case 1: {
        float* p = ((float*)((cCity_s00fa_0e00*)ctx)->GetLocation());
        float v[3];
        v[0] = p[0];
        v[1] = p[1];
        v[2] = p[2];
        if (v[0] != DAT_0169fa68 || v[1] != DAT_0169fa6c || v[2] != DAT_0169fa70)
            return self->C9e960(v);
        return 0;
    }
    case 2:
        return 1;
    }
    return 0;}

// @ 0x00dc4e20
__declspec(noinline) char IsValidFireTarget(Obj* ctx, Obj* target)
{
    if (!target)
        return 0;
    Obj* r = (Obj*)((VfnPI)target->mpVtbl->mSlots[kVt5C])(target, 0x17f243b);
    if (r && ((VfnB)r->mpVtbl->mSlots[kVt2C])(r))
        return 0;
    if (target->GetFileCount() == 2)
        return 0;
    unsigned int a = ((VfnR)ctx->mpVtbl->mSlots[kVt10])(ctx);
    unsigned int b = ((VfnR)target->mpVtbl->mSlots[kVt10])(target);
    if (b == a) {
        unsigned int a2 = ((VfnR)ctx->mpVtbl->mSlots[kVt10])(ctx);
        if (a2 != (unsigned int)-1)
            return 0;
    }
    Obj* h = (Obj*)((VfnPI)target->mpVtbl->mSlots[kVt5C])(target, 0x403df5f);
    if (!h)
        return 1;
    unsigned int hv = ((VfnR)h->mSub108.mpVtbl->mSlots[kVt10])(&h->mSub108);
    if (hv == (unsigned int)-1)
        return 0;
    if (h->mF224 >= g_13ec4d0)
        return 0;
    return 1;
}

// @ 0x00dc4ed0
__declspec(noinline) void FUN_00dc4ed0(float* pMin, float* pRange, Obj* self, Obj* other)
{
    bool state = self->mStateB1c == 2;
    bool flag = false;
    Obj* r = other ? (Obj*)((VfnPI)other->mpVtbl->mSlots[kVtB8])(other, 0x137e8e0) : 0;
    if (r && r->mStateB1c == 2)
        flag = true;
    if (state != flag) {
        float f = state ? ((cVehicle*)self)->GetModeRadius() : ((cVehicle*)r)->GetModeRadius();
        float base = *pRange;
        if (f >= base) {
            *pRange = DAT_01473c70;
            *pMin = 0.0f;
            return;
        }
        float g = sqrtf(base * base - f * f);
        *pRange = g;
        if (*pMin > g)
            *pMin = g;
    }
}
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT * CreateGameDataVector();
struct Obj;
char IsValidFireTarget(Obj *, Obj *);
struct cRoad;
int * __fastcall GetApproachPoint(cRoad *);
struct cVehicle;
void * GetBestOpportunityTarget(cVehicle *, void *, bool, bool, char);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
struct CopyImpl { static EA::AutoRefCount<EA::COM::IUnknown32> * do_copy(EA::AutoRefCount<EA::COM::IUnknown32> const *, EA::AutoRefCount<EA::COM::IUnknown32> const *, EA::AutoRefCount<EA::COM::IUnknown32> *); };

struct R_s00dc4f90 {
    static unsigned char g_013f94d4[];
    static int __cdecl FUN_00dc4e20(...);
};
struct il2c_vc0_s00dc4f90 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00dc4f90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual int s20();
};
struct il2c_vc2_s00dc4f90 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
extern "C" unsigned char g_0147c3d8[];
extern "C" unsigned char g_0147c3ec[];
// @ 0x00dc4f90
char FUN_00dc4f90(Obj* self)
{
    int t1014;
    int t1007 = *(int*)((int)FUN_00ca71d0((Object71d0*)self));
    int il2c_f1 = 0;
    if (t1007 != 0) {
        int t1010 = (int)((il2c_vc0_s00dc4f90*)t1007)->s3((int)((int)R_s00dc4f90::g_013f94d4));
        if (t1010 != 0) {
            if ((int)self != 0) {
                t1014 = (int)self + 1288;
            } else {
                t1014 = 0;
            }
            if ((unsigned char)(int)IsValidFireTarget((Obj *)t1014, (Obj *)t1010) == 0) {
                il2c_f1 = 1;
            }
            if (il2c_f1 == 0) {
                int t1021 = (int)((il2c_vc1_s00dc4f90*)(((int)self + 52)))->s20();
                if ((unsigned char)t1021 != (unsigned char)0) {
                    t1021 = (int)((il2c_vc2_s00dc4f90*)t1010)->s2();
                    *(int*)((char*)t1021 + 80) |= 2048;
                }
                return true;
            }
        }
    }
    if (il2c_f1 == 0) {
        ((StringOwner*)self)->FUN_00ca7250((char *)g_0147c3ec);
        PopFrontOrder(self);
        return false;
    }
    ((StringOwner*)self)->FUN_00ca7250((char *)g_0147c3d8);
    PopFrontOrder(self);
    return false;
}

// @ 0x00dc5030
char FUN_00dc5030(Obj* self, void* a1, void* a2, void* a3, void* a4, Obj** a5)
{
    Obj* o = *a5;
    if (((VfnB)o->mpVtbl->mSlots[kVt2C])(o)) {
        self->Caa900();
        return 0;
    }
    return 1;
}

struct il2c_gm0_s00dc5050 { void m(unsigned int, float, float); };
typedef void (il2c_gm0_s00dc5050::*il2c_gp0_s00dc5050)(unsigned int, float, float);
struct il2c_gm1_s00dc5050 { int m(); };
typedef int (il2c_gm1_s00dc5050::*il2c_gp1_s00dc5050)();
struct il2c_vc2_s00dc5050 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26();
    virtual int s27();
};
struct il2c_vc3_s00dc5050 {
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
    virtual void s55(); virtual void s56(); virtual void s57();
    virtual void s58(int, float, float);
};
struct il2c_bi_fff_s00dc5050 { float m0; float m1; float m2; __forceinline il2c_bi_fff_s00dc5050(float p0, float p1, float p2) { m0 = p0; m1 = p1; m2 = p2; } il2c_bi_fff_s00dc5050(const il2c_bi_fff_s00dc5050&); };
extern "C" unsigned char g_0169fa68[];
extern "C" unsigned char g_0169fa6c[];
extern "C" unsigned char g_0169fa70[];
struct C_00c9fb40_s00dc5050 { void FUN_00c9fb40(il2c_bi_fff_s00dc5050, float, float); };
// @ 0x00dc5050
__declspec(noinline) void FUN_00dc5050(Obj* self, Obj* ctx)
{
    int t1025;
    float t1052, t1054, t1055;
    int t1003 = *(int*)((char*)self + 2844);
    {
        int v_l12[3];
        if (t1003 == 1) {
            int t1005 = (int)((cCity_s00fa_0e00*)ctx)->GetLocation();
            float t1008 = *(float*)t1005;
            (*(float*)&v_l12[0]) = t1008;
            float t1009 = *(float*)((char*)t1005 + 4);
            (*(float*)&v_l12[1]) = t1009;
            float t1010 = *(float*)((char*)t1005 + 8);
            (*(float*)&v_l12[2]) = t1010;
            if (!(t1008 != *(float*)g_0169fa68)) {
                if (!(t1009 != *(float*)g_0169fa6c)) {
                    if (t1010 == *(float*)g_0169fa70) {
                        return;
                    }
                }
            }
            (((il2c_gm0_s00dc5050*)(((int)((int)self + 52))))->*(*(il2c_gp0_s00dc5050*)&(*(int*)((char*)(((int)(*(int*)((char*)self + 52)))) + 232))))((unsigned int)(((int)((int)&v_l12))), 4.0f, 8.0f);
        } else {
            int t1022 = (int)self + 52;
            ((::cCityWalls*)((int)((il2c_vc2_s00dc5050*)(int)ctx)->s27()))->FindNearestPosition((RwVector3*)&v_l12, (const RwVector3*)(((int)(((il2c_gm1_s00dc5050*)t1022)->*(*(il2c_gp1_s00dc5050*)&(*(int*)((char*)(((int)(*(int*)((char*)self + 52)))) + 44))))())), t1003);
            if (!((*(float*)&v_l12[0]) != *(float*)g_0169fa68)) {
                if (!((*(float*)&v_l12[1]) != *(float*)g_0169fa6c)) {
                    if ((*(float*)&v_l12[2]) == *(float*)g_0169fa70) {
                        return;
                    }
                }
            }
            ((il2c_vc3_s00dc5050*)t1022)->s58((int)((int)((int)&v_l12)), 4.0f, 8.0f);
        }
        t1052 = (*(float*)&v_l12[0]);
        t1054 = (*(float*)&v_l12[1]);
        t1055 = (*(float*)&v_l12[2]);
    }
    ((C_00c9fb40_s00dc5050*)self)->FUN_00c9fb40((il2c_bi_fff_s00dc5050(t1052, t1054, t1055)), 4.0f, 8.0f);
}

class cPlanetModel_s00b8_15a0__match { public: ::cSPVector3* DirectionToSurfacePosition(::cSPVector3* out, ::cSPVector3 const* dir) const; };  // 0x00b815a0

// The parts of a city, its walls and the planet the diplomacy moves need.
namespace diplomacy_move {
struct cDiplomacyCity {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a)
    virtual SP::cCityWalls* GetWalls();                              // +0x6c

    const Vector3& GetLocation() { return *(const Vector3*)((cCity_s00fa_0e00*)this)->GetLocation(); }
    const Vector3& GetCenter(RwVector3* out) { return *(const Vector3*)((cCity_s00bd_91e0*)this)->GetWallsCenter(out); }
};
inline Vector3 operator*(float f, const Vector3& v) { return Vector3(f * v.x, f * v.y, f * v.z); }
inline void Set(cSPVector3& out, const Vector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
inline bool IsZero(const Vector3& v) { return v.x == DAT_0169fa68 && v.y == DAT_0169fa6c && v.z == DAT_0169fa70; }
__forceinline void MoveTo(::cVehicle* vehicle, const Vector3& position)
{
    vehicle->GetLocomotive()->MoveWithinRange(position, DAT_0147c368, DAT_0147c36c);
    vehicle->FUN_00c9fb40(position, DAT_0147c368, DAT_0147c36c);
}
inline Vector3 NormalSafe(const Vector3& v)
{
    const float l = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8);
    const float s = gkOne / l;
    return Vector3(s * v.x, s * v.y, s * v.z);
}
inline Vector3 Normal(const Vector3& v)
{
    const float l = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    const float s = gkOne / l;
    return Vector3(s * v.x, s * v.y, s * v.z);
}
}

// @ 0x00dc51c0
__declspec(noinline) void FUN_00dc51c0(Obj* self, Obj* ctx)
{
    using namespace diplomacy_move;
    ::cVehicle* const vehicle = (::cVehicle*)self;
    if (vehicle->mB1c == 1) {
        const Vector3 start = ((cDiplomacyCity*)ctx)->GetLocation();
        if (IsZero(start))
            return;
        cSPVector3 position;
        RwVector3 center;
        float distance = DAT_013eecd8;
        do {
            const Vector3 away = start - ((cDiplomacyCity*)ctx)->GetCenter(&center);
            Set(position, start + NormalSafe(away) * distance);
            position = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(position);
            distance -= g_f1470f1c;
        } while (!((cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0(&position.x) && distance > g_zero);
        MoveTo(vehicle, (const Vector3&)position);
    } else {
        cSPVector3 position = ((cDiplomacyCity*)ctx)->GetWalls()->GetOuterGatePosition((SP::tGateIndexValues)5);
        {
            RwVector3 center;
            const Vector3 away = (const Vector3&)position - ((cDiplomacyCity*)ctx)->GetCenter(&center);
            Set(position, (const Vector3&)position + Normal(away) * DAT_013eecd8);
        }
        {
            cSPVector3 surface;
            position = *((const cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &position);
        }
        MoveTo(vehicle, (const Vector3&)position);
    }
}

struct il2c_vc0_s00dc54e0 {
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
struct il2c_vc1_s00dc54e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00dc54e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00dc54e0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_017f243b[];
struct il2c_Vf_s00dc54e0 { float x, y, z, w; };
// @ 0x00dc54e0
float FUN_00dc54e0(Obj* self)
{
    int t1015, t1017;
    il2c_Vf_s00dc54e0 il2c_v1;
    il2c_Vf_s00dc54e0 il2c_v0;
    float t1055;
    int t1002 = (int)(*(int*)&(*(float*)&self));
    int t1004 = (int)((CStub*)t1002)->GetChaseTarget();
    if (t1004 != 0) {
        int t1011 = (int)((il2c_vc0_s00dc54e0*)t1004)->s46((int)g_017f243b);
        if (t1011 == 0 || (t1015 = t1011, t1017 = (int)((il2c_vc1_s00dc54e0*)t1015)->s11(), (unsigned char)t1017 == (unsigned char)0)) {
            if ((unsigned char)(*(unsigned char*)((char*)t1002 + 676) & 6) == 0) {
                int t1023 = (int)((il2c_vc2_s00dc54e0*)t1004)->s11();
                il2c_v0.z = *(float*)t1023;
                int t1029 = t1002 + 52;
                il2c_v0.w = *(float*)((char*)t1023 + 4);
                il2c_v1.x = *(float*)((char*)t1023 + 8);
                int t1033 = (int)((il2c_vc3_s00dc54e0*)t1029)->s11();
                il2c_v1.y = (float)(*(float*)t1033 - il2c_v0.z);
                il2c_v1.z = (float)(*(float*)((char*)t1033 + 4) - il2c_v0.w);
                il2c_v1.w = (float)(*(float*)((char*)t1033 + 8) - il2c_v1.x);
                il2c_v0.x = (float)(double)sqrt((double)((((il2c_v1.w * il2c_v1.w) + (il2c_v1.z * il2c_v1.z)) + (il2c_v1.y * il2c_v1.y))));
                il2c_v0.y = (float)((float)((SP::cCombatant*)(t1002 + 1288))->GetWeaponRange());
                float t1050 = (float)(-1.0f);
                if (*(int*)((char*)((int)((Spatial*)t1029)->GetContext()) + 92) != 0) {
                    int t1052 = (int)GetApproachPoint((cRoad *)t1029);
                    float t23 = *(float*)t1052 - il2c_v0.z;
                    t1050 = (float)(-1.0f);
                    float t24 = *(float*)((char*)t1052 + 4) - il2c_v0.w;
                    float t25 = *(float*)((char*)t1052 + 8) - il2c_v1.x;
                    *(float*)&((*(float*)&self)) = (float)(double)sqrt((double)(((t23 * t23) + ((t24 * t24) + (t25 * t25)))));
                    t1055 = (float)((*(float*)&self));
                } else {
                    t1055 = t1050;
                }
                float t1056 = il2c_v0.x;
                float t1057 = il2c_v0.y;
                int il2c_f1 = 0;
                int il2c_f2 = 0;
                do {
                    if (t1056 > t1057) {
                        if (t1055 > t1057) {
                            break;
                        }
                        if (t1055 == t1050) {
                            break;
                        }
                    }
                    float t1059 = (float)(16.0f);
                    if (!(t1059 > t1056)) {
                        il2c_f1 = 1;
                        break;
                    }
                    if (!(t1059 > t1055)) {
                        if (t1055 != t1050) {
                            il2c_f2 = 1;
                            break;
                        }
                    }
                } while (0);
                if (il2c_f2 == 0) {
                    if (il2c_f1 == 0) {
                        return (float)((float)1);
                    }
                }
            }
        }
    }
    return (float)((float)0);
}

struct R_s00dc5670 {
    static unsigned char g_013f94d4[];
    static int __cdecl FUN_00dc4e20(...);
};
struct il2c_vc0_s00dc5670 {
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
struct il2c_vc1_s00dc5670 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc2_s00dc5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc3_s00dc5670 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct C_00bfc400_s00dc5670 { float FUN_00bfc400(); };
struct C_00c9fee0_s00dc5670 { int FUN_00c9fee0(); };
// @ 0x00dc5670
char FUN_00dc5670(Obj* self, void* a1, void* a2, uint32_t flags)
{
    int t1015;
    float t1037;
    int t1002 = (int)(*(int*)&(*(float*)&self));
    int t1005 = (int)((CStub*)((C_00c9fee0_s00dc5670*)t1002))->GetChaseTarget();
    if (t1005 != 0) {
        int t1011 = (int)((il2c_vc0_s00dc5670*)t1005)->s46((int)((int)R_s00dc5670::g_013f94d4));
        if (t1011 != 0) {
            if (t1002 != 0) {
                t1015 = t1002 + 1288;
            } else {
                t1015 = 0;
            }
            if ((unsigned char)(int)IsValidFireTarget((Obj *)t1015, (Obj *)t1011) != 0) {
                int t1029 = (int)((il2c_vc2_s00dc5670*)((int)((il2c_vc1_s00dc5670*)t1011)->s2()))->s11();
                int t1034 = (int)((Obj_s00c9_e880*)t1002)->C9e880();
                float t14 = *(float*)t1034 - *(float*)t1029;
                float t15 = *(float*)((char*)t1034 + 4) - *(float*)((char*)t1029 + 4);
                float t16 = *(float*)((char*)t1034 + 8) - *(float*)((char*)t1029 + 8);
                float v_l4 = (float)(double)sqrt((double)((((t14 * t14) + (t16 * t16)) + (t15 * t15))));
                if (((int)flags & 256) != 0) {
                    t1037 = (float)(60.0f);
                } else {
                    t1037 = (float)0;
                }
                int t1039 = t1002 + 1288;
                *(float*)&((*(float*)&self)) = (float)t1037;
                if (v_l4 >= (((float)((SP::cCombatant*)((C_00bfc400_s00dc5670*)t1039))->GetWeaponRange()) + (float)((*(float*)&self)))) {
                    return false;
                }
                ((il2c_vc3_s00dc5670*)t1039)->s20(t1011);
                return true;
            }
        }
    }
    return false;
}

// @ 0x00dc5760
void FUN_00dc5760(Obj* self)
{
    Obj* p = self->mpObjB7c;
    if (p) {
        self->mpObjB7c = 0;
        ((Vfn0)p->mpVtbl->mSlots[kVtC0])(p);
    }
    ((VfnI)self->mSub508.mpVtbl->mSlots[kVt50])(&self->mSub508, 0);
    self->Cabe70();
}

// ---- functions of slice s00dc57a0 (self-contained stand-ins, suffixed _s57a0) ----
extern float   DAT_013f9428;    // 0x013f9428
extern float   g_floatEpsilon;    // 0x01471064
extern "C" const float g_f1486110;    // 0x01486110
extern void*   DAT_0147c3fc[];  // 0x0147c3fc
struct CSimSingleton;
extern CSimSingleton* gEditorSimSingleton;    // 0x0168d824
struct EngineSlot_s57a0 { uint8_t pad000[0xb8]; int32_t mIndex; };
struct EngineRoot_s57a0 { uint8_t pad000[0x78]; EngineSlot_s57a0* mpSlot; };
extern void* gpGlobalUI;    // 0x016c7aa4
enum {
    kVt00_s57a0 = 0x00/4, kVt04_s57a0 = 0x04/4, kVt08_s57a0 = 0x08/4, kVt0C_s57a0 = 0x0c/4,
    kVt10_s57a0 = 0x10/4, kVt18_s57a0 = 0x18/4, kVt20_s57a0 = 0x20/4, kVt2C_s57a0 = 0x2c/4,
    kVt3C_s57a0 = 0x3c/4, kVt4C_s57a0 = 0x4c/4, kVt58_s57a0 = 0x58/4, kVt5C_s57a0 = 0x5c/4,
    kVt60_s57a0 = 0x60/4, kVt64_s57a0 = 0x64/4, kVt6C_s57a0 = 0x6c/4, kVt74_s57a0 = 0x74/4,
    kVtB8_s57a0 = 0xb8/4, kVtBC_s57a0 = 0xbc/4, kVtC0_s57a0 = 0xc0/4, kVtC4_s57a0 = 0xc4/4,
    kVtCC_s57a0 = 0xcc/4, kVtE0_s57a0 = 0xe0/4, kVtE4_s57a0 = 0xe4/4, kVtE8_s57a0 = 0xe8/4,
    kVtEC_s57a0 = 0xec/4
};
struct Vtbl_s57a0 { void* mSlots[0x100]; };
struct Vec3f_s57a0 { float x, y, z; };
struct Obj_s57a0;
struct Sub_s57a0 {
    Vtbl_s57a0* mpVtbl;
    float Cbfc400();
};
struct State_s57a0 { uint8_t pad000[0x4b8]; int32_t mState; };
struct HitInfo_s57a0 { uint8_t pad000[0x4]; Vec3f_s57a0 v4; uint8_t pad010[0x18]; int32_t mField28; };
struct StimEntry_s57a0 { float mField00; uint8_t pad004[0x30]; };
struct AnimCreat_s57a0 { Vtbl_s57a0* mpVtbl; void Release(); };
struct BehaviorStim_s57a0 {
    int32_t mStimulusID; Obj_s57a0* mpTarget; int32_t mField08;
    Obj_s57a0* PlayIdleAnimation(int a, int b);
    __forceinline void GetAny() { reinterpret_cast<behavior_stimuli*>(this)->GetAny(); }
};
struct BehaviorTree_s57a0 {
    Vtbl_s57a0* mpVtbl; uint8_t pad004[0x4]; BehaviorStim_s57a0 mStimA;
    uint8_t pad014[0x1bc]; BehaviorStim_s57a0 mStimB; uint8_t pad1dc[0x40c];
    void* mpField5e8; uint8_t pad5ec[0x10]; void* mpField5fc;
    __forceinline void Cb3d0() { ((::cVarListEditor*)this)->Reset(); }
};
struct Spot_s57a0 { Vtbl_s57a0* mpVtbl; Vector3 DirectionToSurfacePosition(const Vector3& dir); };
struct AudioSys_s57a0 { Vtbl_s57a0* mpVtbl; };
struct Alloc_s57a0 { void* Ctor(); };
struct Simulator_s57a0 { Obj_s57a0* PickNearest(Obj_s57a0* c, float a, float b); };
struct GameTimeMgr_s57a0 { __forceinline uint64_t Now() { return ((::SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); } };
struct Obj_s57a0 {
    Vtbl_s57a0* mpVtbl;
    uint8_t mPad004[0x28]; Obj_s57a0* mpField2c; uint8_t mPad030[0x4];
    Sub_s57a0 mSub34;
    uint8_t mPad038[0x18]; int32_t mField50; int32_t mField54;
    uint8_t mPad058[0x44]; AnimCreat_s57a0* mpAnim9c;
    uint8_t mPad0A0[0x4]; Obj_s57a0* mpFieldA4; Obj_s57a0* mpFieldA8; uint8_t mByteAc;
    uint8_t mPad0AD[0x1F7]; uint8_t mByte2a4;
    uint8_t mPad2A5[0x263]; Sub_s57a0 mSub508;
    uint8_t mPad50C[0x34]; float mF540;
    uint8_t mPad544[0x5AC]; BehaviorTree_s57a0* mpBehaviorTree;
    uint8_t mPadAF4[0xC]; int32_t mFieldB00;
    uint8_t mPadB04[0x1C]; int32_t mFieldB20;
    uint8_t mPadB24[0x58]; Obj_s57a0* mpObjB7c;
    uint8_t mPadB80[0x4F]; uint8_t mByteBcf;

    Obj_s57a0* C9fee0();
    Obj_s57a0* C9fff0();
    __forceinline State_s57a0* C9f1c0() { return (State_s57a0*)((::CStub_s00c9_ef20*)this)->FUN_00c9f1c0(); }
    __forceinline Obj_s57a0** Ca71d0() { return (Obj_s57a0**)::FUN_00ca71d0((::Object71d0*)this); }
    HitInfo_s57a0* C9c0200();
    int32_t GetFileCount();
    void Apply(Vec3f_s57a0 v, float a, float b);
    void Take(Vec3f_s57a0* p, float a, float b);
    char C9e940(Vec3f_s57a0* p);
    __forceinline void C4d00(void* v) { SetChaseTarget(this, v); }
    void Cdc6530();
    void Cdc65b0();
    bool Cdc6420(void* a1);
};
struct OutB50_s57a0 { int32_t u0; Obj_s57a0* mTarget; float f2; };
struct OutBF0_s57a0 { int32_t i0; float f4; Vec3f_s57a0 v8; float f14; };
struct OutCE0_s57a0 { int32_t u0; float f4; float f8; uint8_t bC; uint8_t padD[0x3]; float f10; float f14; float f18; };
struct Out6070_s57a0 { float f0; Obj_s57a0* mTarget; };
struct Out6140_s57a0 { int32_t i0; Obj_s57a0* mTarget; };
struct Out6160_s57a0 { float f0; EA::AutoRefCount<SP::cCombatant> mTarget; };
struct Ctx6070_s57a0 { int32_t i0; Obj_s57a0* mpTarget; };
struct PtrVec_s57a0 { void** mpBegin; void** mpEnd; };
typedef void  (__thiscall *Vfn0_s57a0)(void*);
typedef char  (__thiscall *VfnC_s57a0)(void*);
typedef float (__thiscall *VfnF_s57a0)(void*);
typedef void* (__thiscall *VfnP_s57a0)(void*);
typedef void* (__thiscall *VfnPI_s57a0)(void*, void*);
typedef void* (__thiscall *VfnPU_s57a0)(void*, unsigned int);
typedef unsigned int (__thiscall *VfnU_s57a0)(void*);
typedef float* (__thiscall *VfnFF_s57a0)(void*, float, float);
typedef void  (__thiscall *VfnF1_s57a0)(void*, float);
typedef void  (__thiscall *VfnF2_s57a0)(void*, Vec3f_s57a0*, float);
typedef void  (__thiscall *VfnF3_s57a0)(void*, Vec3f_s57a0*, float, float);
typedef void  (__thiscall *VfnF3I_s57a0)(void*, Vec3f_s57a0*, float, float, int);
typedef float (__thiscall *VfnFI_s57a0)(void*, int);
typedef void  (__thiscall *VfnI1_s57a0)(void*, int);
typedef void* (__thiscall *VfnP2_s57a0)(void*, void*, int);
typedef void  (__thiscall *VfnV2_s57a0)(void*, void*, int);
typedef void* (__thiscall *VfnP3_s57a0)(void*, void*, void*, void*);
__forceinline void FUN_00dc4ed0(float* a, float* b, Obj_s57a0* self, Obj_s57a0* other) { AdjustFireRanges(a, b, self, other); }
__forceinline char FUN_00dc4e20(void* a, Obj_s57a0* b) { return FireTargetCheck(a, b); }
__forceinline void FUN_00dc4610(Obj_s57a0* self) { FUN_00dc4610(static_cast<void*>(self)); }
char   FUN_00dc5bc0(Obj_s57a0* self);
__forceinline float FUN_00f264b0(void* p) { return fn264b0(p); }
__forceinline void* FUN_00f473a0(unsigned int size, const char* name, unsigned int flags, unsigned int align, void* allocator, unsigned int line) { return operator new[](size, name, (int)flags, align, (const char*)allocator, (int)line); }
void   FUN_00bc86e0(double t, void* vtbl, Obj_s57a0* self, void* stimB, void* a4, void* a5);
#define EA_Audio_GetSystemAT() ((AudioSys_s57a0*)::GetSystemAT())
#define SP_GameTimeManager() ((GameTimeMgr_s57a0*)::SP::GameTimeManager())

// The city, the effect player and the spatial object as retail's vtables have them.
struct cCityView_s57a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual bool v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48();
    virtual unsigned int GetPoliticalID();                                          // +0x4c
};
struct cEffectPlayerView_s57a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void PlayEffect(unsigned int effect, const ::cSPVector3& position, const ::cSPVector3& facing);   // +0x60
};
struct cSpatialView_s57a0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual ::cSPBoundingBox* GetWorldExtents(::cSPBoundingBox* pOut) const;        // +0x6c  the result's address is the first argument
};
static inline ::cSPVector3 SumOf_s57a0(const ::cSPVector3& a, const ::cSPVector3& b) { return ::cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline ::cSPVector3 DifferenceOf_s57a0(const ::cSPVector3& a, const ::cSPVector3& b) { return ::cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline ::cSPVector3 ScaledBy_s57a0(const ::cSPVector3& v, float scale) { return ::cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static inline float LengthOf_s57a0(const ::cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
static inline ::cSPVector3 CenterOf_s57a0(const ::cSPBoundingBox& box) { return ScaledBy_s57a0(SumOf_s57a0(box.mMax, box.mMin), 0.5f); }
static inline float HealthOf_s57a0(const Obj_s57a0* vehicle) { return vehicle->mF540; }

// @ 0x00dc57a0
namespace SP {
namespace VehicleTree {
// An idle vehicle near one of its own cities is repaired, one percent of its health a second, with an effect every 1.5 seconds.
bool DoNothing_Tick(void* pObject, void*, void*, void*, void*, float* pEffectTimer, void*, float dt)
{
    Obj_s57a0* vehicle = (Obj_s57a0*)pObject;
    cCityView_s57a0* city = (cCityView_s57a0*)((::CStub_s00c9_ef20*)vehicle)->GetNearestCity();
    if (city == 0)
        return true;
    if (city->v2c())
        return true;

    ::SP::cCombatant& combatant = *(::SP::cCombatant*)&vehicle->mSub508;
    if (!(HealthOf_s57a0(vehicle) < combatant.GetMaxHealthPoints()))
        return true;
    if (city->GetPoliticalID() != combatant.GetOwner())
        return true;

    const ::SP::cSpatialObject& spatial = *(const ::SP::cSpatialObject*)&vehicle->mSub34;
    {
        ::cSPVector3 center;
        if (!(LengthOf_s57a0(DifferenceOf_s57a0(*(const ::cSPVector3*)((::cCity_s00bd_91e0*)city)->GetWallsCenter(&center),
                                                spatial.GetPosition())) <= 120.0f))
            return true;
    }

    float health = HealthOf_s57a0(vehicle) + combatant.GetMaxHealthPoints() * dt * 0.01f;
    if (health > combatant.GetMaxHealthPoints()) {
        health = combatant.GetMaxHealthPoints();
        ((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(combatant.GetOwner())->mbHasHealedVehicle = true;
    }
    combatant.SetHealthPoints(health);
    if (vehicle->mByteBcf && combatant.GetHealthPointPercent() > 0.75f)
        vehicle->mByteBcf = 0;

    if (*pEffectTimer <= 0.0f) {
        cEffectPlayerView_s57a0* effects = (cEffectPlayerView_s57a0*)::SP::GameViewManager();
        ::cSPBoundingBox box;
        const ::cSPBoundingBox* extents = ((const cSpatialView_s57a0&)spatial).GetWorldExtents(&box);
        const ::cSPVector3 middle = CenterOf_s57a0(*extents);
        effects->PlayEffect(0x498da10, middle, spatial.GetFacing());
        do
            *pEffectTimer += 1.5f;
        while (*pEffectTimer <= 0.0f);
    }
    *pEffectTimer -= dt;
    return true;
}
}  // namespace SP::VehicleTree
}

namespace approach_fire {
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual const Vector3& GetFirePosition();
};
struct Weapon { __forceinline float GetRange() const { return ((::SP::cCombatant*)this)->GetWeaponRange(); } };          // 0x00bfc400
struct Vehicle {
    char   pad000[0x508];
    Weapon mWeapon;                  // +0x508
    __forceinline Target* GetTarget() const { return (Target*)((::CStub*)this)->GetChaseTarget(); }                                    // 0x00c9fee0
    void AimAt(const Vector3& position, float range, float minRange);   // 0x00ca97a0
    void MoveTo(Vector3 position, float range, float minRange);   // 0x00c9fb40
};
__forceinline void __cdecl AdjustRanges(float* pRange, float* pMinRange, Vehicle* pVehicle, Target* pTarget) { AdjustFireRanges(pRange, pMinRange, pVehicle, pTarget); }  // 0x00dc4ed0
}
// @ 0x00dc59d0
char ComputeAndApply(Self* self, uint32 a2, uint32 a3, uint32 a4, uint32 a5, float* out)
{
    using namespace approach_fire;
    Vehicle* const pVehicle = (Vehicle*)self;
    if (out)
        *out = 0.0f;
    Target* const pTarget = pVehicle->GetTarget();
    if (!pTarget)
        return 0;
    float range = 8.0f;
    float minRange = pVehicle->mWeapon.GetRange() * 0.75f;
    const float stopRange = pVehicle->mWeapon.GetRange() - 1.0f;
    AdjustRanges(&range, &minRange, pVehicle, pTarget);
    pVehicle->AimAt(pTarget->GetFirePosition(), range, minRange);
    pVehicle->MoveTo(pTarget->GetFirePosition(), range, stopRange);
    return 1;
}

namespace order_fire {
struct Vector3 { float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {} };
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual const Vector3& GetFirePosition();
};
struct Current {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsBusy();
};
struct Weapon { __forceinline float GetRange() const { return ((::SP::cCombatant*)this)->GetWeaponRange(); } };          // 0x00bfc400
struct Vehicle {
    char   pad000[0x508];
    Weapon mWeapon;                  // +0x508
    Current* GetCurrentOrder() const;   // 0x00c9fff0
    __forceinline Target*  GetTarget() const { return (Target*)((::CStub*)this)->GetChaseTarget(); }         // 0x00c9fee0
    void MoveTo(Vector3 position, float range, float minRange);   // 0x00c9fb40
};
__forceinline void __cdecl AdjustRanges(float* pRange, float* pMinRange, Vehicle* pVehicle, Target* pTarget) { AdjustFireRanges(pRange, pMinRange, pVehicle, pTarget); }  // 0x00dc4ed0
}
// @ 0x00dc5aa0
char FUN_00dc5aa0(Obj_s57a0* self)
{
    using namespace order_fire;
    Vehicle* const pVehicle = (Vehicle*)self;
    Current* pOrder = pVehicle->GetCurrentOrder();
    if (pOrder && !pOrder->IsBusy()) {
        Target* pTarget = pVehicle->GetTarget();
        if (pTarget) {
            float a = 8.0f;
            float b = pVehicle->mWeapon.GetRange() - 1.0f;
            AdjustRanges(&a, &b, pVehicle, pTarget);
            pVehicle->MoveTo(pTarget->GetFirePosition(), a, b);
            return 1;
        }
    }
    return 0;
}

// @ 0x00dc5b50
char FUN_00dc5b50(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4, OutB50_s57a0* out)
{
    if (out)
    {
        out->u0 = 0;
        out->mTarget = 0;
        out->f2 = 0.0f;
    }

    Obj_s57a0* t = *self->Ca71d0();
    Obj_s57a0* r = t ? (Obj_s57a0*)((VfnPI_s57a0)t->mpVtbl->mSlots[kVt0C_s57a0])(t, (void*)0x403df5f)
                     : 0;

    Obj_s57a0* old = out->mTarget;
    if (r != old)
    {
        if (r)
            ((Vfn0_s57a0)r->mpVtbl->mSlots[kVt00_s57a0])(r);
        out->mTarget = r;
        if (old)
            ((Vfn0_s57a0)old->mpVtbl->mSlots[kVt04_s57a0])(old);
    }
    out->u0 = 0;
    return 1;
}

// @ 0x00dc5bc0
extern "C" bool __cdecl FUN_00dc5bc0(Obj* self)
{
    Obj* held = self->mpObjB7c;
    if (held != 0) {
        self->mpObjB7c = 0;
        ((Vfn0)held->mpVtbl->mSlots[kVtC0])(held);
    }
    return true;
}

// @ 0x00dc5bf0
char FUN_00dc5bf0(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4, OutBF0_s57a0* out)
{
    if (out)
    {
        out->i0 = 0;
        out->f4 = 0.0f;
    }

    HitInfo_s57a0* h = self->C9c0200();
    if (h)
    {
        out->v8 = h->v4;

        int idx = ((EngineRoot_s57a0*)gpGlobalUI)->mpSlot->mIndex;
        out->f14 = ((StimEntry_s57a0*)h->mField28)[idx].mField00;
    }
    else
    {
        Vec3f_s57a0* p = (Vec3f_s57a0*)((VfnP_s57a0)self->mSub34.mpVtbl->mSlots[kVt2C_s57a0])(&self->mSub34);
        out->v8 = *p;
    }

    ((Vfn0_s57a0)self->mSub34.mpVtbl->mSlots[kVtEC_s57a0])(&self->mSub34);
    return 1;
}

// @ 0x00dc5c90
float FUN_00dc5c90(Obj_s57a0* self)
{
    int idx = ((EngineRoot_s57a0*)gpGlobalUI)->mpSlot->mIndex;
    if (self->C9f1c0()->mState == 4)
        return 1.0f;
    if (self->C9f1c0()->mState == 6 && self->mFieldB00 <= idx)
        return 1.0f;
    return 0.0f;
}

// @ 0x00dc5ce0
char FUN_00dc5ce0(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4, OutCE0_s57a0* out)
{
    if (out)
    {
        out->f4  = g_f1470f1c;
        out->u0  = 0;
        out->f8  = 0.0f;
        out->bC  = 1;
        out->f10 = DAT_0169fa68;
        out->f14 = DAT_0169fa6c;
        out->f18 = DAT_0169fa70;
    }
    return 1;
}

inline bool HasTargetToFlee(Obj_s57a0* self, Obj_s57a0* stimulus)
{
    return stimulus && self->C9f1c0()->mState != 1;
}
inline cGameData* CastToNoun(cGameDataObj* object)
{
    return object ? (cGameData*)object->Cast(0x13f94d4) : 0;
}

namespace flee_target {
// a sum is built member by member, the other results through Vector3's constructor
struct SumVector3 : Vector3 {
    SumVector3(float sumX, float sumY, float sumZ) { x = sumX; y = sumY; z = sumZ; }
};
inline Vector3 Difference(const Vector3& a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline SumVector3 Sum(const Vector3& a, const Vector3& b) { return SumVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline Vector3 Product(const Vector3& v, float scale) { return Vector3(v.x * scale, v.y * scale, v.z * scale); }
inline Vector3 Quotient(const Vector3& v, float divisor) { return Product(v, 1.0f / divisor); }
inline float Length(const Vector3& v) { return (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z); }
}
// @ 0x00dc5d40
char FUN_00dc5d40(Obj_s57a0* self, int, int, int, int, float* pAccum, void*, float delta)
{
    using namespace flee_target;
    Obj_s57a0* stimulus = self->mpBehaviorTree->mStimA.PlayIdleAnimation(0x10000, 0);
    if (!HasTargetToFlee(self, stimulus))
        return 0;

    cGameData* target = CastToNoun((cGameDataObj*)stimulus->mpField2c);
    if (((Obj_s57a0*)target)->GetFileCount() == 2)
        return 0;

    cSpatialObject* targetSpatial = target->GetSpatial();
    const Vector3& targetPos = targetSpatial->GetPosition();
    cSpatialObject* spatial = (cSpatialObject*)&self->mSub34;
    const Vector3& here = spatial->GetPosition();
    const Vector3 away = Difference(here, targetPos);
    const float dist = Length(away);

    float range = FUN_00f264b0(target->CastSelf());
    if (range == 0.0f)
        range = FUN_00f264b0(self);
    range *= 1.2f;
    if (dist > range)
        return 0;

    *pAccum += delta;
    if (*pAccum > 2.0f) {
        *pAccum = 0.0f;
        const Vector3 dir = Quotient(away, dist);
        Vector3 pos = Sum(spatial->GetPosition(), Product(dir, spatial->GetMaxSpeed() * 2.5f));
        pos = ((Spot_s57a0*)::SP::PlanetModel())->DirectionToSurfacePosition(pos);
        if (self->C9e940((Vec3f_s57a0*)&pos)) {
            spatial->MoveSlow(pos, 1.0f, 2.0f, 0);
            return 1;
        }
        self->Take((Vec3f_s57a0*)&targetSpatial->GetPosition(), range, range + 32.0f);
    }
    return 1;
}

// @ 0x00dc5fe0
float FUN_00dc5fe0(Obj_s57a0* self, void* a1, void* a2, void* a3,
                   BehaviorStim_s57a0* stim, uint8_t* pFlag)
{
    Obj_s57a0* c = self ? (Obj_s57a0*)&self->mSub508 : 0;

    if (!gEditorSimSingleton)
    {
        void* p = FUN_00f473a0(0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        gEditorSimSingleton = (CSimSingleton*)(p ? ((Alloc_s57a0*)p)->Ctor() : 0);
    }

    Simulator_s57a0* sim = (Simulator_s57a0*)gEditorSimSingleton;
    Obj_s57a0* hit = sim->PickNearest(c, 0.0f, 0.0f);
    if (hit)
    {
        if (stim)
            stim->GetAny();
        *pFlag = 1;
        stim->mpTarget = hit;
        stim->mField08 = 0;
        stim->mStimulusID = 0;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dc6070
static inline void AssignTarget_s00dc_6070(Obj_s57a0*& slot, Obj_s57a0* p)
{
    if (p != slot)
    {
        Obj_s57a0* old = slot;
        if (p)
            ((Vfn0_s57a0)p->mpVtbl->mSlots[kVt60_s57a0])(p);
        slot = p;
        if (old)
            ((Vfn0_s57a0)old->mpVtbl->mSlots[kVt64_s57a0])(old);
    }
}
char FUN_00dc6070(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4,
                  Out6070_s57a0* out, Ctx6070_s57a0* ctx, void* a7)
{
    if (out)
        out->mTarget = 0;

    Obj_s57a0* c = self ? (Obj_s57a0*)&self->mSub508 : 0;
    if (!IsValidFireTarget((Obj*)c, (Obj*)ctx->mpTarget))
        return 0;

    float f0 = g_f1486110;
    Obj_s57a0* p = ctx->mpTarget;
    _ReadWriteBarrier();
    out->f0 = f0;
    AssignTarget_s00dc_6070(out->mTarget, p);

    Sub_s57a0*   s34 = &self->mSub34;
    Vec3f_s57a0* v   = (Vec3f_s57a0*)((VfnP_s57a0)s34->mpVtbl->mSlots[kVt2C_s57a0])(s34);

    AudioSys_s57a0* sys = EA_Audio_GetSystemAT();
    void* h = sys ? (void*)((VfnP_s57a0)sys->mpVtbl->mSlots[kVt20_s57a0])(sys) : 0;

    Start3dSoundByName_00571f80(DAT_0147c3fc[self->mFieldB20], h, v->x, v->y, v->z);
    return 1;
}

// @ 0x00dc6140
void FUN_00dc6140(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4, Out6140_s57a0* out)
{
    if (!out)
        return;
    Obj_s57a0* p = out->mTarget;
    if (!p)
        return;
    ((Vfn0_s57a0)p->mpVtbl->mSlots[kVt64_s57a0])(p);
}

// @ 0x00dc6160
char FUN_00dc6160(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4,
                  Out6160_s57a0* out, void* a6, float delta)
{
    out->f0 = out->f0 - delta;

    Obj_s57a0* c = self ? (Obj_s57a0*)&self->mSub508 : 0;
    if (!FUN_00dc4e20(c, (Obj_s57a0*)out->mTarget.get()))
        return 0;

    SP::cSpatialObject* t = out->mTarget
        ? (SP::cSpatialObject*)out->mTarget->AsInterface((EA::COM::InterfaceId)0x1186577)
        : 0;
    if (t)
    {
        const cSPVector3& p1 = ((SP::cSpatialObject*)&self->mSub34)->GetPosition();
        const cSPVector3& p2 = t->GetPosition();

        float dx = p2.x - p1.x;
        float dy = p2.y - p1.y;
        float dz = p2.z - p1.z;
        float dist = sqrtf((dy * dy + dx * dx) + dz * dz);
        if (dist > FUN_00f264b0(self))
        {
            *(EA::AutoRefCount<SP::cSpatialObject>*)&self->mpObjB7c = 0;
            return 0;
        }
    }

    if (out->f0 < 0.0f)
    {
        self->C4d00(t);
        return 0;
    }
    return 1;
}

// @ 0x00dc6250
float FUN_00dc6250(Obj_s57a0* self, void* a1, void* a2, void* a3, void* a4, void* a5)
{
    Obj_s57a0* c = self ? (Obj_s57a0*)&self->mSub508 : 0;

    if (!gEditorSimSingleton)
    {
        void* p = FUN_00f473a0(0x24, "Simulator/SimSingleton", 0, 0, 0, 0);
        gEditorSimSingleton = (CSimSingleton*)(p ? ((Alloc_s57a0*)p)->Ctor() : 0);
    }

    Simulator_s57a0* sim = (Simulator_s57a0*)gEditorSimSingleton;
    Obj_s57a0* hit = sim->PickNearest(c, 0.0f, 0.0f);
    if (hit)
    {
        Obj_s57a0* p = (Obj_s57a0*)((VfnP_s57a0)hit->mpVtbl->mSlots[kVt08_s57a0])(hit);
        Obj_s57a0* old = self->mpObjB7c;
        if (p != old)
        {
            if (p)
                ((Vfn0_s57a0)p->mpVtbl->mSlots[kVtBC_s57a0])(p);
            self->mpObjB7c = p;
            if (old)
                ((Vfn0_s57a0)old->mpVtbl->mSlots[kVtC0_s57a0])(old);
        }

        FUN_00dc4610(self);
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dc6300
float FUN_00dc6300(Obj_s57a0* self)
{
    Obj_s57a0* h = self->mpBehaviorTree->mStimA.PlayIdleAnimation(0x10000, 0);
    if (h)
    {
        Obj_s57a0* src = h->mpField2c;
        Obj_s57a0* t = src ? (Obj_s57a0*)((VfnPI_s57a0)src->mpVtbl->mSlots[kVt0C_s57a0])(src, (void*)0x13f94d4)
                           : 0;
        if (FUN_00dc4e20(&self->mSub508, t))
        {
            Vtbl_s57a0* vt = t->mpVtbl;
            Obj_s57a0*  g  = (Obj_s57a0*)((VfnP_s57a0)vt->mSlots[kVt08_s57a0])(t);
            self->C4d00((void*)g);
            FUN_00dc4610(self);
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00dc6370
void FUN_00dc6370(Obj_s57a0* self)
{
    if (self && self->mpBehaviorTree && self->mpBehaviorTree->mpVtbl &&
        SP_GameTimeManager())
    {
        double t = (double)::SP::GameTimeManager()->GetTimeAtStartOfFrame() * DAT_013f9428;
        FUN_00bc86e0(t, self->mpBehaviorTree->mpVtbl, self,
                     &self->mpBehaviorTree->mStimB,
                     self->mpBehaviorTree->mpField5e8,
                     self->mpBehaviorTree->mpField5fc);
        self->mpBehaviorTree->Cb3d0();
    }
}

// @ 0x00dc6420
bool Obj_s57a0::Cdc6420(void* a1)
{
    return mField50 != mField54;
}

// ---- items of slice s00dc6430 begin (from match/slices/s00dc6430/s00dc6430.cpp)
extern "C" char  g_137e8e0[]; // 0x0137e8e0
struct cTransform_s00dc6430 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual SP::Vec3* GetPosition();                       // slot 0x2c  (index 11)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48();
    virtual void SetValue(float v);                    // slot 0xc4  (index 49)
    virtual void v50();
    virtual float GetValue(int which);                 // slot 0xcc  (index 51)
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void MoveSlow(const SP::Vec3*, float, float, int); // slot 0xe0 (index 56)
    virtual void MoveStep(const SP::Vec3*, float);             // slot 0xe4 (index 57)
    virtual void MoveFast(const SP::Vec3*, float, float);      // slot 0xe8 (index 58)
};
struct cObject_s00dc6430 {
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
    virtual void v44(); virtual void v45();
    virtual ::cVehicle* QueryInterface(const void* pTypeId); // slot 0xb8 (index 46)
};
// ---- items of slice s00dc6430 end

// @ 0x00dc6430
extern "C" __declspec(noinline) void FUN_00dc6430(cObject_s00dc6430* pObj, const SP::Vec3* pTarget, float a3, float a4, int a5, float a6)
{
    if (!pObj)
        return;
    ::cVehicle* pVeh = pObj->QueryInterface(g_137e8e0);
    if (!pVeh || (pVeh->mFlags2a4 & 4))
        return;
    cTransform_s00dc6430* pXform = (cTransform_s00dc6430*)pVeh->GetLocomotive();
    if (a3 > g_zero) {
        pXform->MoveFast(pTarget, a3, a4);
    } else {
        const SP::Vec3* pPos = pXform->GetPosition();
        float dx = pPos->x - pTarget->x;
        float dy = pPos->y - pTarget->y;
        float dz = pPos->z - pTarget->z;
        float dist = (float)sqrt((dx * dx + dz * dz) + dy * dy);
        if (dist < g_13ec4d0)
            pXform->MoveSlow(pTarget, 1.0f, g_f1470f1c, 0);
        else
            pXform->MoveStep(pTarget, 1.0f);
    }
    pXform->SetValue(pXform->GetValue(0) * a6);
}

// @ 0x00dc65b0
__declspec(noinline) void Obj_s57a0::Cdc65b0()
{
    if (mByteAc)
        return;
    mByteAc = 1;

    AnimCreat_s57a0* p = mpAnim9c;
    void* h = (void*)((VfnP2_s57a0)p->mpVtbl->mSlots[kVt08_s57a0])(p, (void*)0x64be2be, 0);
    mpFieldA8 = (Obj_s57a0*)h;
    ((VfnV2_s57a0)mpAnim9c->mpVtbl->mSlots[kVt0C_s57a0])(mpAnim9c, h, 1);
    ((VfnPI_s57a0)mpAnim9c->mpVtbl->mSlots[kVt18_s57a0])(mpAnim9c, mpFieldA8);

    if (mpFieldA4)
    {
        ((VfnI1_s57a0)mpFieldA4->mpVtbl->mSlots[kVt0C_s57a0])(mpFieldA4, 0);
        Obj_s57a0* old = mpFieldA4;
        mpFieldA4 = 0;
        if (old)
            ((Vfn0_s57a0)old->mpVtbl->mSlots[kVt04_s57a0])(old);
    }
}

// ---- 0x00dc6530 / 0x00dc6640: behaviour-tree "order / fire" callbacks ----
enum { kVt74_s00dc6530 = 0x74 / 4, kVt3C_s00dc6530 = 0x3c / 4 };
typedef void* (__thiscall *VfnPP_s00dc6530)(void*, void*);
typedef void  (__thiscall *VfnI1_s00dc6530)(void*, int);

struct AnimCreat_s00dc6530 {
    Vtbl* mpVtbl;
    void  Release();                                  // 0x00a05270
};
struct Obj_s00dc6530 {
    Vtbl* mpVtbl;                                     // +0x000
    uint8_t mPad004[0x9c - 0x04];                     // +0x004
    AnimCreat_s00dc6530* mpAnim9c;                    // +0x09C
    uint8_t mPad0a0[0x4];                             // +0x0A0
    Obj_s00dc6530* mpFieldA4;                         // +0x0A4

    void Cdc6530();                                   // 0x00dc6530
};

// @ 0x00dc6530
__declspec(noinline) void Obj_s00dc6530::Cdc6530()
{
    if (mpAnim9c)
    {
        Obj_s00dc6530* mgr = (Obj_s00dc6530*)SP::GameViewManager();
        AnimCreat_s00dc6530* h = (AnimCreat_s00dc6530*)((VfnP)mgr->mpVtbl->mSlots[kVt74_s00dc6530])(mgr);
        ((VfnPP_s00dc6530)h->mpVtbl->mSlots[kVt3C_s00dc6530])(h, mpAnim9c);

        AnimCreat_s00dc6530* q = mpAnim9c;
        if (q)
        {
            mpAnim9c = 0;
            q->Release();
        }
    }

    if (mpFieldA4)
    {
        ((VfnI1_s00dc6530)mpFieldA4->mpVtbl->mSlots[kVt0C])(mpFieldA4, 0);
        Obj_s00dc6530* old = mpFieldA4;
        mpFieldA4 = 0;
        if (old)
            ((Vfn0)old->mpVtbl->mSlots[kVt04])(old);
    }
}

struct PtrVec_s00dc6640 { void** mpBegin; void** mpEnd; };

// @ 0x00dc6640
bool FUN_00dc6640(PtrVec_s00dc6640* v, Obj** pSelf)
{
    void** end = v->mpEnd;
    void** it  = v->mpBegin;

    if (it != end)
    {
        do
        {
            Obj* s = *pSelf;
            void* target = s ? (void*)&s->mSub34 : 0;
            if (*it == target)
                break;
        } while (++it != end);
    }
    return it != end;
}

// Relationship level between the owners of two nouns.
__forceinline int GetRelationshipLevel(cInteractable* a, cInteractable* b)
{
    uint32_t theirs = b->GetPoliticalID();
    uint32_t mine = a->GetPoliticalID();
    RelBook* relationships = (RelBook*)SP_RelationshipManager();
    return relationships->GetRelLevel(mine, theirs, 1);
}

// @ 0x00dc67d0
NOINLINE bool IsOpportunityTarget(cVehicle* self, cInteractable* target, cInteractable* owner, bool hostileOnly, bool skipCreatures)
{
    if (!IsValidFireTarget((Obj*)(self ? &self->mGameData : 0), (Obj*)target))
        return false;
    cInteractable* noun = target ? (cInteractable*)target->CastType(0x17f243b) : 0;
    if (!noun)
        return false;

    bool hostile = ((SP::cCombatant*)target)->IsHostileTo(self->mGameData.GetOwnerID());
    cInteractable* vehicle = (cInteractable*)target->CastType(0x137e8e0);
    if (vehicle) {
        if (hostileOnly && !hostile)
            return false;
        if (owner && vehicle->GetPoliticalID() != owner->GetPoliticalID())
            return false;
        if (GetRelationshipLevel((cInteractable*)self, noun) <= 1 || hostile)
            return true;
    }
    cInteractable* building = (cInteractable*)target->CastType(0x436f315);
    if (building) {
        if (self->mState == 1 && ((cBuilding_s00dc_d720*)building)->FUN_00bd3550(self))
            return false;
        if (hostileOnly && !hostile)
            return false;
        if (owner && building->GetPoliticalID() != owner->GetPoliticalID())
            return false;
        if (SP_RelationshipManager()->FUN_00ae2e20(((cInteractable*)self)->GetPoliticalID(), noun->GetPoliticalID()) || hostile)
            return true;
    }
    SP::cSpatialObject_s00dc_2720* creature = (SP::cSpatialObject_s00dc_2720*)target->CastType(0xce9f6639);
    if (creature && creature->IsEpic() && !skipCreatures && hostile)
        return true;
    return false;
}

struct GameDataCheck_dc69a0 {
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
    virtual bool CanTarget(void* target);                            // +0x40
};
// @ 0x00dc69a0
NOINLINE void* GetBestOpportunityTarget(cVehicle* self, void* a1, bool a2, bool a3, char a4)
{
    EntityVector v = *((cVehicle_s00c9_e860*)self)->GetHostiles();
    for (void** it = v.mpBegin; it != v.mpEnd; ++it) {
        void* cur = *it;
        if (IsOpportunityTarget(self, (cInteractable*)cur, (cInteractable*)a1, a2, a3)) {
            if (!a4)
                return cur;
            if (((GameDataCheck_dc69a0*)&self->mGameData)->CanTarget(cur))
                return cur;
        }
    }
    return 0;
}

// @ 0x00dc6a20
namespace SP {
__declspec(noinline) void RemoveVehicles()
{
    while (g_sVehiclesToRemoveBegin != g_sVehiclesToRemoveEnd) {
        void* n = *(void**)(g_sVehiclesToRemoveEnd - 4);
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n);
        g_sVehiclesToRemoveEnd = g_sVehiclesToRemoveEnd - 4;
        void* p = *(void**)g_sVehiclesToRemoveEnd;
        if (p)
            ((cRefBase*)p)->Release();
    }
}
}  // namespace SP

extern const float g_13f1f04;                                      // 0x013f1f04
// The city a defend order names, as far as the order reads it.
struct DefendedCity_s00dc6a70 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
    uint32_t mUnk04[(0x120 - 4) / 4];
    cCitySpatial mSpatial;                                         // +0x120
};

static __forceinline bool SamePolity(cVehicle* vehicle, DefendedCity_s00dc6a70* city)
{
    const uint32_t id = vehicle->GetPoliticalID();
    return city->GetPoliticalID() == id;
}

// @ 0x00dc6a70
// Every three seconds: attack whoever threatens the city this vehicle defends, or go back to its spawn point.
bool DefendCityOrder_Tick(cVehicle* pVehicle, int, int, int, int, float* timer, cCity*, float delta)
{
    cVehicle* self = pVehicle;
    *timer += delta;
    if (*timer > 3.0f) {
        *timer = 0.0f;
        cGameDataObj* target = self->FUN_00ca71d0()->mpObject;
        DefendedCity_s00dc6a70* city;
        if (target && (city = (DefendedCity_s00dc6a70*)target->Cast(0xee9b2232)) != 0 && !city->IsDestroyed()
            && SamePolity(self, city)) {
            EntityVector* attackers = (EntityVector*)FUN_00bd81a0(city);
            cGameData* best = (cGameData*)FUN_00cb45b0((VObj*)((::CStub*)self)->GetChaseTarget());
            {
                cGameData* current = best;
                if (best && (!IsValidFireTarget(self ? &self->mGameData : 0, best) || !ContainsInt(attackers, &current)))
                    best = 0;
            }
            if (!best) {
                float bestDistance = 3.402823466e+38F;
                const Vector3 position = self->mLoco.GetPosition();
                EntityVector range = *attackers;   // walks a copy of the list's bounds
                for (; range.mpBegin != range.mpEnd; ++range.mpBegin) {
                    cGameData* candidate = (cGameData*)*range.mpBegin;
                    if (IsOpportunityTarget(self, (cInteractable*)candidate, 0, false, false)) {
                        const float distance = (position - candidate->GetSpatial()->GetPosition()).Length();
                        if (bestDistance > distance) {
                            bestDistance = distance;
                            best = candidate;
                        }
                    }
                }
            }
            FUN_00dc4d00(self, best ? best->GetSpatial() : 0);
            self->mGameData.SetAttackTarget(best);
            if (((::CStub*)self)->GetChaseTarget() == 0) {
                const Vector3& cityPosition = city->mSpatial.GetPosition();
                if ((self->mLoco.GetPosition() - cityPosition).Length() > g_13f1f04) {
                    const ::SP::eVehicleLocomotion locomotion = (::SP::eVehicleLocomotion)self->mB1c;
                    self->mLoco.Ve4((const Vector3&)((::SP::cCity*)city)->GetVehicleSpawnPoint(locomotion), 1.0f);
                }
            }
        } else {
            self->FUN_00ca7250("(44) DC: defended city destroyed");
            self->FUN_00caa900();
            return false;
        }
    }
    return true;
}

// @ 0x00dc6ce0
void Node6ce0(cVehicle* self, int, int, int, int, NodeState6ce0* st)
{
    if (st->mState == 4)
        ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0xe);
    if (st->mState == 7)
        ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x11);
    if (st->mpCommunity) {
        if (((cCommunity_s00bf_d9f0*)st->mpCommunity)->Front() == self && *(int*)((char*)st->mpCommunity + 0x1ec) == 1)
            ((cCommunity_s00bf_d9f0*)st->mpCommunity)->Deactivate();
        ((::CommodityNode*)st->mpCommunity)->FUN_00bff290((int)(self));
    }
    ((cVehicle_s00c9_ec40*)self)->FUN_00c9ec40(1);
    cRefBase* o = (cRefBase*)st->mpObj;
    if (o)
        o->Release();
    cRefBase* c = (cRefBase*)st->mpCommunity;
    if (c)
        c->Release();
}

struct il2c_vc0_s00dc6d60 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s00dc6d60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct C_00bfc400_s00dc6d60 { float FUN_00bfc400(); };
struct C_00c9e880_s00dc6d60 { int FUN_00c9e880(); };
// @ 0x00dc6d60
float Node6d60(cVehicle* self, int, int, uint32_t flags)
{
    float t1031;
    int t1003 = (int)(*(int*)&(*(float*)&self));
    int t1004 = (int)GetBestOpportunityTarget((cVehicle *)t1003, (void *)0, false, false, (char)0);
    if (t1004 != 0) {
        int t1016 = (int)((il2c_vc1_s00dc6d60*)((int)((il2c_vc0_s00dc6d60*)t1004)->s2()))->s11();
        int t1021 = (int)((Obj_s00c9_e880*)((C_00c9e880_s00dc6d60*)t1003))->C9e880();
        float t10 = *(float*)t1021 - *(float*)t1016;
        float t11 = *(float*)((char*)t1021 + 4) - *(float*)((char*)t1016 + 4);
        float t12 = *(float*)((char*)t1021 + 8) - *(float*)((char*)t1016 + 8);
        int t1024 = t1003 + 1288;
        double t18 = (double)sqrt((double)(((t10 * t10) + ((t11 * t11) + (t12 * t12)))));
        if (((float)((SP::cCombatant*)((C_00bfc400_s00dc6d60*)t1024))->GetWeaponRange()) > (float)t18) {
            return (float)((float)1);
        }
        if ((unsigned char)(*(unsigned char*)((char*)t1003 + 676) & 6) == 0) {
            if (((int)flags & 256) != 0) {
                t1031 = (float)(60.0f);
            } else {
                t1031 = (float)0;
            }
            *(float*)&((*(float*)&self)) = (float)t1031;
            if ((((float)((SP::cCombatant*)((C_00bfc400_s00dc6d60*)t1024))->GetWeaponRange()) + (float)((*(float*)&self))) > (float)t18) {
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}

// @ 0x00dc6e30
bool Node6e30(cVehicle* self, int, int, int, int)
{
    cGameData* t = (cGameData*)GetBestOpportunityTarget(self, 0, 0, 0, 0);
    if (t) {
        cSpatialObject* sp = t->GetSpatial();
        void* old = self->mB7c;
        if (sp != old) {
            if (sp)
                sp->Vbc();
            self->mB7c = sp;
            if (old)
                ((cSpatialObject*)old)->Vc0();
        }
        self->mGameData.SetAttackTarget(t);
        return true;
    }
    self->FUN_00cabe70();
    return false;
}

// @ 0x00dc7080
bool Node7080(cVehicle* self, int, int, int, int, NodeState7080* st)
{
    if (st)
        st->mpObj = 0;
    st->mf10 = 0.0f;
    cSpatialObject* sp = ((cSpatialObject*)((::CStub*)self)->GetChaseTarget());
    cRefObj* p = sp ? (cRefObj*)sp->IsType(0x13f94d4) : 0;
    cRefObj* old = st->mpObj;
    if (p != old) {
        if (p)
            p->AddRef();
        st->mpObj = p;
        if (old)
            old->Release();
    }
    if (!st->mpObj)
        return false;
    st->mPos = g_169fa68;
    if (SP::GetCurrentGameMode() == 0x1654c10)
        FUN_00dc4610(self);
    return true;
}

// @ 0x00dc7130
void Node7130(int, int, int, int, int, cRefObj** pp)
{
    if (pp && *pp)
        (*pp)->Release();
}

// SP::tNavigationGoal with its inlined default constructor and destructor (the header declares them only).
struct MoveGoal_dc7150 {
    SP::tNavigationWaypoint* mpPathBegin;
    SP::tNavigationWaypoint* mpPathEnd;
    SP::tNavigationWaypoint* mpPathCapacity;
    uint32_t mPathAllocator[2];
    Vector3  mDestination;
    float    mStopDistance;
    uint32_t mWaypointType;
    float    mTriangle[9];
    uint8_t  mWaypointFlags;
    Vector3  mFacing;
    uint32_t mMovementMode;
    float    mAcceptableStopDistance;
    float    mStopFacing;
    float    mCachedDistanceToGoal;
    float    mNoProgressTime;
    uint32_t mMovementFlags;

    MoveGoal_dc7150()
        : mpPathBegin(0), mpPathEnd(0), mpPathCapacity(0), mDestination(g_169fa68), mStopDistance(1.0f),
          mWaypointType(0), mWaypointFlags(0), mFacing(0.0f, 0.0f, 0.0f), mMovementMode(0),
          mAcceptableStopDistance(2.0f), mStopFacing(0.9f), mCachedDistanceToGoal(FLT_MAX),
          mNoProgressTime(0.0f), mMovementFlags(0) {}
    ~MoveGoal_dc7150() { if (mpPathBegin && ((int*)mpPathBegin)[-1] != 0) operator delete[](mpPathBegin); }
};
extern "C" void* g_147c438[3];                                    // 0x0147c438 stop sound per vehicle locomotion type
extern "C" uint32_t g_147c42c[3];                                 // 0x0147c42c UI sound per vehicle locomotion type
inline void* GetAudioContext_dc7150()
{
    void* audio = GetSystemAT();
    return audio ? (void*)VCall1(audio, 0x20) : 0;
}

// @ 0x00dc7150
bool Node7150(cVehicle* self, int, int, int, int, NodeState7150* st)
{
    st->mf0 = 0.0f;
    st->mb4 = false;
    self->mLoco.Stop(0.0f, 0);
    self->mLoco.Vdc(&MoveGoal_dc7150());
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        const Vector3& pos = self->mLoco.GetPosition();
        Start3dSoundByName_00571f80(g_147c438[self->mState], GetAudioContext_dc7150(), pos.x, pos.y, pos.z);
    } else if (self->mLoco.Vf58()) {
        RecordEvent2(g_147c42c[self->mState], (unsigned int)GetAudioContext_dc7150());
    }
    if (self->mD04)
        self->FUN_00ca03a0((void*)0x2481db4);
    return true;
}

// @ 0x00dc7300
void Node7300(cVehicle* self, int, int, int, int, NodeState7300* st)
{
    if (st->mState == 4)
        ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0xe);
    if (st->mState == 6)
        ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x11);
    if (st->mpCommunity)
        ((::CommodityNode*)st->mpCommunity)->FUN_00bff290((int)(self));
    ((cVehicle_s00c9_ec40*)self)->FUN_00c9ec40(1);
    cRefBase* c = (cRefBase*)st->mpCommunity;
    if (c)
        c->Release();
}

// @ 0x00dc7350
bool Node7350(int, int, int, int, int, void** pp)
{
    if (pp)
        *pp = 0;
    return true;
}

// @ 0x00dc7370
void Node7370(int, int, int, int, int, cRefBase** pp)
{
    if (pp && *pp)
        (*pp)->Release();
}

struct il2c_vc0_s00dc7390 {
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
struct il2c_gm1_s00dc7390 { int m(); };
typedef int (il2c_gm1_s00dc7390::*il2c_gp1_s00dc7390)();
struct il2c_vc2_s00dc7390 {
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
struct il2c_vc3_s00dc7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00dc7390 {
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
struct il2c_vc5_s00dc7390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc6_s00dc7390 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc7_s00dc7390 {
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
struct il2c_vc8_s00dc7390 {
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
struct il2c_gm9_s00dc7390 { void m(unsigned int); };
typedef void (il2c_gm9_s00dc7390::*il2c_gp9_s00dc7390)(unsigned int);
extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_01601760[];
extern "C" unsigned char g_017f243b[];
struct C_008e7f80_s00dc7390 { int FUN_008e7f80(); };
struct C_009360d0_s00dc7390 { float FUN_009360d0(); };
struct C_00bc96a0_s00dc7390 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c9fee0_s00dc7390 { int FUN_00c9fee0(); };
// @ 0x00dc7390
bool Node7390(cVehicle* self)
{
    int t1013, t1015, t1018, t1019;
    struct { int il2c_p; int t42; } il2c_h;
    int t1041;
    int t1063;
    float t29;
    int t1004 = (int)((C_00bc96a0_s00dc7390*)(((int)(((int)(*(int*)((char*)self + 2800))) + 8))))->FUN_00bc96a0(8192, 0);
    if (t1004 != 0) {
        if (!((float)(1.5258789e-5f) > *(float*)((char*)t1004 + 8))) {
            int t1009 = (int)((CStub*)((C_00c9fee0_s00dc7390*)self))->GetChaseTarget();
            if (t1009 == 0 || (t1013 = t1009, t1015 = (int)((il2c_vc0_s00dc7390*)t1013)->s46((int)g_013f94d4), !(t1015 != 0 && (t1018 = t1015, t1019 = (int)((C_008e7f80_s00dc7390*)t1018)->FUN_008e7f80(), t1019 != 2)))) {
                int t1027 = 0;
                int t41 = (int)(((il2c_gm1_s00dc7390*)(((int)((int)self + 1288))))->*(*(il2c_gp1_s00dc7390*)&(*(int*)((char*)(((int)(*(int*)((char*)self + 1288)))) + 16))))();
                int t1032 = (int)((GObj*)(((int)((int)self + 52))))->FUN_00c420d0();
                int t1035 = *(int*)t1032;
                il2c_h.t42 = (int)(*(int*)((char*)t1032 + 4));
                if (t1035 != il2c_h.t42) {
                    do {
                        int t1038 = *(int*)t1035;
                        if (t1038 != 0) {
                            t1041 = (int)((il2c_vc2_s00dc7390*)t1038)->s46((int)g_017f243b);
                        } else {
                            t1041 = 0;
                        }
                        if ((unsigned char)((int)((il2c_vc3_s00dc7390*)t1041)->s11()) == (unsigned char)0) {
                            int t1050 = *(int*)t1035;
                            if (t1050 != 0) {
                                int t1053 = (int)((il2c_vc4_s00dc7390*)t1050)->s46((int)g_013f94d4);
                                if (t1053 != 0) {
                                    if (((int)((il2c_vc5_s00dc7390*)t1053)->s4()) == t41) {
                                        if (t1027 == 0 || (t1063 = (int)g_01601760, t29 = (float)((C_009360d0_s00dc7390*)t1063)->FUN_009360d0(), 0.5f > t29)) {
                                            t1027 = t1053;
                                        }
                                    }
                                }
                            }
                        }
                        t1035 = t1035 + 4;
                    } while (t1035 != il2c_h.t42);
                    if (t1027 != 0) {
                        int t1070 = (int)((il2c_vc6_s00dc7390*)t1027)->s2();
                        int t1073 = *(int*)((char*)self + 2940);
                        if (t1070 != t1073) {
                            if (t1070 != 0) {
                                ((il2c_vc7_s00dc7390*)t1070)->s47();
                            }
                            *(int*)((char*)self + 2940) = t1070;
                            if (t1073 != 0) {
                                ((il2c_vc8_s00dc7390*)t1073)->s48();
                            }
                        }
                    }
                }
            }
            return true;
        }
    }
    (((il2c_gm9_s00dc7390*)(((int)((int)(((int)self)) + 1288))))->*(*(il2c_gp9_s00dc7390*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(((int)self))) + 1288)))) + 80))))((unsigned int)(0));
    return false;
}

// @ 0x00dc7510
void Node7510(cVehicle* self, int, int, int, int, cRefObj** pp)
{
    if (pp && *pp)
        (*pp)->Vc0();
    self->mLoco.Vec();
}

// @ 0x00dc7540
void __fastcall ClearOrders(RemoveList* self)
{    while (self->mpBegin != self->mpEnd) {
        void* n = self->mpEnd[-1];
        ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n);
        self->mpEnd = self->mpEnd - 1;
        cRefBase* p = (cRefBase*)*self->mpEnd;
        if (p)
            p->Release();
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void __cdecl FUN_0137e8e0(...);
struct il2c_vc0_s00dc7590 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00dc7590 {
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
struct C_00afa070_s00dc7590 { void FUN_00afa070(unsigned int); };
struct C_00c9e960_s00dc7590 { int FUN_00c9e960(unsigned int); };
// @ 0x00dc7590
extern "C" __declspec(noinline) void __cdecl PopToNearestValidSpot(SpotHolder* self, cActionCircle* circle, bool flag) throw(...)
{
    int v_l24[6];
    int t12;
    float t1049;
    if ((unsigned char)((*(int*)&flag)) != 0) {
        ((SP::cActionCircle_s00af_ab70*)circle)->ClearSlots();
    }
    if (*(int*)(char*)self != *(int*)((char*)self + 4)) {
        int t1012 = (int)((il2c_vc0_s00dc7590*)*(int*)((char*)self + 96))->s11();
        (*(float*)&v_l24[3]) = *(float*)t1012;
        (*(float*)&v_l24[4]) = *(float*)((char*)t1012 + 4);
        float t1017 = *(float*)((char*)t1012 + 8);
        _ReadWriteBarrier();
        int t1018 = *(int*)(char*)self;
        _ReadWriteBarrier();
        int t1019 = *(int*)t1018;
        (*(float*)&v_l24[5]) = t1017;
        if (t1019 != 0) {
            *(int*)&((*(int*)&flag)) = ((int)((il2c_vc1_s00dc7590*)t1019)->s46((int)((int)&FUN_0137e8e0)));
        } else {
            *(int*)&((*(int*)&flag)) = 0;
        }
        int t1033 = (*(int*)((char*)circle + 84) - *(int*)((char*)circle + 80)) / 24;
        if (t1033 > 0) {
            int t1036 = 0;
            int t1037 = t1033;
            do {
                int t1040 = *(int*)((char*)circle + 80) + t1036;
                (*(float*)&v_l24[0]) = *(float*)((char*)t1040 + 12);
                (*(float*)&v_l24[1]) = *(float*)((char*)t1040 + 16);
                (*(float*)&v_l24[2]) = *(float*)((char*)t1040 + 20);
                if ((unsigned char)((int)((C_00c9e960_s00dc7590*)(int)((*(int*)&flag)))->FUN_00c9e960((unsigned int)((int)&v_l24))) == (unsigned char)0) {
                    t12 = 1;
                    ((C_00afa070_s00dc7590*)t1040)->FUN_00afa070(t12);
                } else {
                    float t13 = (*(float*)&v_l24[3]) - (*(float*)&v_l24[0]);
                    float t14 = (*(float*)&v_l24[4]) - (*(float*)&v_l24[1]);
                    float t15 = (*(float*)&v_l24[5]) - (*(float*)&v_l24[2]);
                    float t21 = (float)sqrt((double)(t13 * t13 + (t14 * t14 + t15 * t15)));
                    if (t21 > *(float*)((char*)self + 128) || (t1049 = *(float*)((char*)self + 124), t1049 > t21)) {
                        t12 = 2;
                        ((C_00afa070_s00dc7590*)t1040)->FUN_00afa070(t12);
                    }
                }
                t1036 = t1036 + 24;
                t1037 = t1037 - 1;
            } while (t1037 != 0);
        }
    }
}

// Makes the first entity of a formation its leader (a cMovingFormation::mpLeaderSelectFunc; name descriptive).
// @ 0x00dc76e0
extern "C" __declspec(noinline) void SelectFirstAsLeader(RefHolder76e0* self) throw(...)
{
    cRefObj* p = *(cRefObj**)self->mpIndirect;
    cRefObj* old = self->mp58;
    if (p != old) {
        if (p)
            p->Vbc();
        self->mp58 = p;
        if (old)
            old->Vc0();
    }
}

// @ 0x00dc7780
extern "C" __declspec(noinline) void* __cdecl SP_FindClosestVehicleWrap(void* a, void* b)
{
    ClosestVehicleFlags flags;
    flags.value = false;
    return FUN_00dc6680(a, b, flags);
}

// @ 0x00dc77a0
void Node77a0(cVehicle* self, int, int, int, int, BufHolder* h)
{
    if (h) {
        void* p = h->mp8;
        if (p && *(int*)((char*)p - 4) != 0)
            operator delete(p);
    }
    self->mLoco.Vec();
}

static __forceinline float StarDistanceSquared(const Vec3f& a, const Vec3f& b)
{
  const float dx = a.x - b.x;
  const float dz = a.z - b.z;
  const float dy = a.y - b.y;
  return dx * dx + dy * dy + dz * dz;
}

// @ 0x00dc77d0
namespace SP {
namespace VehicleTree {
void* Idle_Activate(void* pTree)
{
  const int32_t id = ((cVehicleTreeState*)((CStub_s00c9_ef20*)pTree)->FUN_00c9f1c0())->m4c4;
  if (id == -1)
    return 0;

  cStarRecordVector vec;
  ((cStarSource*)gpGlobalUI)->mp74->Collect(id, &vec);
  if (vec.mpBegin == vec.mpEnd)
    return 0;

  const Vec3f& source = *(const Vec3f*)((cVehicleTree_s00dc_77d0*)pTree)->mSub34.v2c();
  Vec3f position;
  position.x = source.x;
  position.y = source.y;
  position.z = source.z;
  cStarEntry* pBest = 0;
  float fBest = 3.402823466e+38F;
  const int32_t nCount = (int32_t)(vec.mpEnd - vec.mpBegin);
  for (int32_t i = 0; i < nCount; ++i) {
    cStarEntry* pEntry = vec.mpBegin[i];
    if (pEntry == 0)
      continue;
    cStarEntry* pObj = (cStarEntry*)pEntry->v0c(0x1186577);
    if (pObj == 0)
      continue;
    const float fDist = StarDistanceSquared(*(const Vec3f*)pObj->v2c(), position);
    if (fDist < fBest) {
      fBest = fDist;
      pBest = pObj;
    }
  }
  return pBest;
}
}
}  // namespace SP::VehicleTree

// ---- function migrated from slice s00dc77d0 ----
class cVehicleTree {   // the tree type of FUN_00dc7940
public:
  uint8_t pad04[0x34];
  cTreeSub mSub34;                                       // +0x34
};

// @ 0x00dc7940
long double FUN_00dc7940(cVehicleTree* pTree)
{
  if (((cVehicleTreeState*)((CStub_s00c9_ef20*)pTree)->FUN_00c9f1c0())->m4b8 == 5) {
    if (SP::VehicleTree::Idle_Activate(pTree))
      return 1.0;
  }
  return 0.0;
}

// ---- vehicle path follower ----
struct O_00c70110;
struct P_00c70110 { P_00c70110& assign(O_00c70110* p); };           // 0x00c70110 AutoRefCount assignment
struct cVehicle_s00ca_8710 {
    void MoveWithFlag(int target, float stopDistance, float range); // 0x00ca97a0
    void UpdateCrowdTimers();                                       // 0x00ca96b0
};
struct Vec3_s00c9_fb40 : public ::cSPVector3 {
    Vec3_s00c9_fb40(const RwVector3& v) : ::cSPVector3(v) {}
};
struct Vehicle_s00c9_fb40 {
    void SetTarget(Vec3_s00c9_fb40 position, float minRange, float maxRange);   // 0x00c9fb40
};

class cPathSubject {                         // what a path target answers for id 0x017f243b
public:
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(uint32_t id);          // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsRemoved();                        // +0x2c
};
class cPathBody {                            // a path target, and the locomotion part of a vehicle
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const RwVector3& GetPosition();          // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetRadius();                       // +0x74
    virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4();
    virtual cPathSubject* AsSubject(uint32_t id);    // +0xb8
    virtual void vbc();
    virtual void Release();                          // +0xc0
    virtual void vc4(); virtual void vc8(); virtual void vcc();
    virtual void vd0(); virtual void vd4(); virtual void vd8(); virtual void vdc();
    virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void Stop();                             // +0xec
};
struct cPathMemory {                         // the behavior's memory block
    cPathBody* mpTarget;                             // +0x00
    float mSearchTime;                               // +0x04  since the last search for a target
    float mMoveTime;                                 // +0x08  since the last movement update
    bool mStopped;                                   // +0x0c
    RwVector3 mDestination;                          // +0x10

    __forceinline void ReleaseTarget()
    {
        cPathBody* const target = mpTarget;
        if (target) {
            mpTarget = 0;
            target->Release();
        }
    }
    __forceinline void SetTarget(cPathBody* target) { ((P_00c70110*)this)->assign((O_00c70110*)target); }
};
struct cPathVehicle {
    uint8_t pad00[0x34];
    cPathBody mLocomotion;                           // +0x34
    uint8_t pad38[0x2a4 - 0x38];
    uint8_t mFlags;                                  // +0x2a4
};

static inline ::cSPVector3 PathDifference(const RwVector3& a, const RwVector3& b) { return ::cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline ::cSPVector3 PathFromTo(const RwVector3& from, const RwVector3& to) { return ::cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z); }
static inline float PathLength(const RwVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline float PathSquaredLength(const RwVector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// @ 0x00dc7970
// Follows the nearest star record: looks for a new target every 2 seconds and updates the movement every second.
bool FUN_00dc7970(cPathVehicle* vehicle, int, int, int, int, void* memoryBlock, int, float elapsed)
{
    cPathMemory* const memory = (cPathMemory*)memoryBlock;
    SP::GetCurrentGameMode();
    if (vehicle->mFlags & 8) {
        ((::StringOwner*)vehicle)->FUN_00ca7250((char*)"(22) Vehicle Movement Tracking : path failure");
        PopFrontOrder(vehicle);
        return false;
    }

    memory->mSearchTime += elapsed;
    elapsed += memory->mMoveTime;
    memory->mMoveTime = elapsed;

    if (memory->mpTarget) {
        cPathSubject* const subject = memory->mpTarget->AsSubject(0x17f243b);
        if (subject->IsRemoved()) {
            memory->ReleaseTarget();
        } else {
            const SP::cCombatant* const combatant = (const SP::cCombatant*)subject->AsInterface(0x13f94d4);
            if (combatant && combatant->GetDamageState() == 2) {
                memory->ReleaseTarget();
                vehicle->mLocomotion.Stop();
                memory->mStopped = true;
            }
        }
    }

    if (memory->mSearchTime > 2.0f) {
        cPathBody* const nearest = (cPathBody*)SP::VehicleTree::Idle_Activate(vehicle);
        if (nearest && nearest != memory->mpTarget) {
            if (memory->mpTarget == 0
                || PathLength(PathDifference(nearest->GetPosition(), vehicle->mLocomotion.GetPosition())) < 32.0f)
                memory->SetTarget(nearest);
        }
        memory->mSearchTime = 0.0f;
    }

    if (memory->mpTarget && memory->mMoveTime > 1.0f) {
        const RwVector3& target = memory->mpTarget->GetPosition();
        cPathBody& locomotion = vehicle->mLocomotion;
        float range = memory->mpTarget->GetRadius();
        range += locomotion.GetRadius();
        const RwVector3& own = locomotion.GetPosition();
        const ::cSPVector3 position = target;
        const float distance = PathLength(PathFromTo(own, position));
        if (distance - range < 4.0f) {
            if (!memory->mStopped) {
                locomotion.Stop();
                memory->mStopped = true;
            }
        } else if (memory->mDestination == *(const RwVector3*)&g_169fa68) {
            memory->mDestination = target;
            ((cVehicle_s00ca_8710*)vehicle)->MoveWithFlag((int)&target, 0.0f, range + 4.0f);
            ((Vehicle_s00c9_fb40*)vehicle)->SetTarget(target, range, range + 8.0f);
            memory->mStopped = false;
        } else if (PathSquaredLength(PathFromTo(memory->mDestination, position)) > 256.0f) {
            memory->mDestination = *(const RwVector3*)&g_169fa68;
        }
        memory->mMoveTime = 0.0f;
    }
    return true;
}

// @ 0x00dc7cc0
extern "C" char g_vt_147c4d8;   // 0x0147c4d8 cVehicleTicker primary vftable
extern "C" char g_vt_147c4b4;   // 0x0147c4b4 cVehicleTicker second vftable
extern "C" char g_vt_147c468;   // 0x0147c468 SimSingleton primary vftable
extern "C" char g_vt_147c444;   // 0x0147c444 SimSingleton second vftable
extern "C" char g_13ec458[];   // 0x013ec458 RefCountVTemplate<int> vftable
extern "C" char g_vt_13eb938;   // 0x013eb938 GmeEditorResBase vftable
void cVehicleTicker_s00dc_77d0::Destroy()
{
  cSpatialVector* pVec38 = &m38;
  mpVt00 = &g_vt_147c4d8;
  mpVt08 = &g_vt_147c4b4;
  ((ObjVec_s00ad_92d0*)pVec38)->Destroy();
  if (mVoxSoundIds.mpBegin != 0 && ((int32_t*)mVoxSoundIds.mpBegin)[-1] != 0)
    operator delete[](mVoxSoundIds.mpBegin);
  ((C_00ae6970*)&mGroupOrders)->Run();
  mpVt00 = &g_vt_147c468;
  mpVt08 = &g_vt_147c444;
  FUN_00b5b690(this);
  if (DAT_01699ab8 == (cVehTicker*)this)
    DAT_01699ab8 = 0;
  mpVt00 = &g_13ec458;
  _ReadWriteBarrier();
  mpVt08 = &g_vt_13eb938;
}

// @ 0x00dc7d70
cVehicleTicker_s00dc_77d0::cVehicleTicker_s00dc_77d0()
{
  mpVt00 = (void*)g_147c468;
  mpVt08 = (void*)g_147c444;
  DAT_01699ab8 = (cVehTicker*)this;
  FUN_00b5b6f0(this);
  mpVt00 = (void*)g_147c4d8;
  mpVt08 = (void*)g_147c4b4;
  // Keep the vector initialization stores in their observed order.
  *(void* volatile*)&mGroupOrders.mpBegin = 0;
  *(void* volatile*)&mGroupOrders.mpEnd = 0;
  *(void* volatile*)&mGroupOrders.mpCapacity = 0;
  *(void* volatile*)&mVoxSoundIds.mpBegin = 0;
  *(void* volatile*)&mVoxSoundIds.mpEnd = 0;
  *(void* volatile*)&mVoxSoundIds.mpCapacity = 0;
  *(void* volatile*)&m38.mpBegin = 0;
  *(void* volatile*)&m38.mpEnd = 0;
  *(void* volatile*)&m38.mpCapacity = 0;
}

// @ 0x00dc7dd0
void cConvertCityOrder5::FUN_00dc7dd0(cSrc5* src)
{
  ((RefOps*)&mSub64)->AssignA((RefOps*)src);
  cMgr5* mgr = (cMgr5*)SP::GamePathManager();
  mGen90 = mgr->Get();
}

// @ 0x00dc7e00
void cConvertCityOrder5::Init(cSrc5* src)
{
  ((RefOps*)&mSub64)->AssignA((RefOps*)src);
  cMgr5* mgr = (cMgr5*)SP::GamePathManager();
  mGen90 = mgr->Get();

  void* obj = src->mpObj;
  void* nw;
  if (obj) {
    nw = ((void* (__thiscall*)(void*, uint32_t))((*(void***)obj)[3]))(obj, 0x3d5c477);
  } else {
    nw = 0;
  }
  void* old = mEffect94;
  if (nw != old) {
    if (nw) ((void (__thiscall*)(void*))((*(void***)nw)[0]))(nw);
    mEffect94 = nw;
    if (old) ((void (__thiscall*)(void*))((*(void***)old)[1]))(old);
  }
  m98 = src->mVal;
  ((IdHost*)mEffect94)->AddUniqueId(m78);
  if (mAnim9c) {
    cAnim5* a = (cAnim5*)mAnim9c;
    mAnim9c = 0;
    ((cAnimatingCreature_s00a0_4d20*)a)->Release();
  }
  mbFlagAC = 0;
}

// ---- function migrated from slice s00dc7eb0 ----
extern "C" char g_13f09b4[];                 // 0x013f09b4 (CultureHash allocation tag)
namespace eastl { extern void* gpEmptyBucketArray[]; }   // 0x0154df28

// @ 0x00dc8a60
__declspec(noinline) CultureHash::CultureHash(const CultureHash& src)
{
    mField00 = src.mField00;
    mBucketCount = src.mBucketCount;
    mElementCount = src.mElementCount;
    mTail.a = src.mTail.a;
    mTail.b = src.mTail.b;
    mTail.c = src.mTail.c;

    if (mElementCount != 0) {
        uint32_t count = mBucketCount;
        uint32_t byteSize = count * 4;
        CultureHashNode** buckets = (CultureHashNode**)FUN_00f473a0(
            byteSize + 4, g_13f09b4, 0, 0, (void*)kEastlAllocFile, 0xd1);
        memset(buckets, 0, byteSize);
        buckets[count] = (CultureHashNode*)0xffffffff;
        mBuckets = buckets;

        uint32_t i = 0;
        if (src.mBucketCount > 0) {
            do {
                CultureHashNode* srcNode = src.mBuckets[i];
                CultureHashNode** dstSlot = &mBuckets[i];
                while (srcNode) {
                    CultureHashNode* newNode = (CultureHashNode*)FUN_00f473a0(
                        sizeof(CultureHashNode), g_13f09b4, 0, 0,
                        (void*)kEastlAllocFile, 0xd1);
                    if (newNode) {
                        const CultureHashPayload& from = srcNode->mPayload;
                        CultureHashPayload& to = newNode->mPayload;
                        double firstValue = from.mField04;
                        _ReadWriteBarrier();
                        uint32_t id = from.mField00;
                        to.mField04 = (float)firstValue;
                        to.mField00 = id;
                        to.mField08 = from.mField08;
                        to.mField0c = from.mField0c;
                        to.mField10 = from.mField10;
                        to.mField14 = from.mField14;
                        to.mField18 = from.mField18;
                        to.mField1c = from.mField1c;
                    }
                    newNode->mpNext = 0;
                    *dstSlot = newNode;
                    srcNode = srcNode->mpNext;
                    dstSlot = &newNode->mpNext;
                }
                ++i;
            } while (i < src.mBucketCount);
        }
    } else {
        mBucketCount = 1;
        mBuckets = (CultureHashNode**)eastl::gpEmptyBucketArray;
        mElementCount = 0;
        mTail.c = 0;
    }
}

// @ 0x00dc8ba0
__declspec(noinline) void CultureHash::Swap(CultureHash& other)
{
    CultureHashTail t = mTail;
    mTail = other.mTail;
    other.mTail = t;
    _ReadWriteBarrier();

    CultureHashNode** bp = mBuckets;
    mBuckets = other.mBuckets;
    other.mBuckets = bp;
    _ReadWriteBarrier();

    uint32_t bc = mBucketCount;
    mBucketCount = other.mBucketCount;
    other.mBucketCount = bc;
    _ReadWriteBarrier();

    uint32_t ec = mElementCount;
    mElementCount = other.mElementCount;
    other.mElementCount = ec;
}

// @ 0x00dc8c00
__declspec(noinline) void DecalRemover::Remove(Removable* p)
{
    RemoveLocals locals;
    locals.key = p;
    if (p)
        p->AddRef();
    TaggedPtr key;
    key.mBytes.mTag = 0;
    mMap.Find(locals.it, &locals.key, key.mValue);
    if (p)
        p->Release();
}

struct il2c_vc0_s00dc8c50 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00dc8c50 {
    virtual void s0(); virtual void s1();
};
struct C_00afedf0_s00dc8c50 { void FUN_00afedf0(unsigned int); };
// @ 0x00dc8c50
__declspec(noinline) void DecalManager::Remove(RemoveArg* arg)
{
    int t1043;
    ((RemoveArg_s00ca_0000*)arg)->Method((RefObj3 *)0);
    if ((unsigned char)((int)((il2c_vc0_s00dc8c50*)(int)this)->s11()) == (unsigned char)0) {
        int t1015 = *(int*)&mVec50End;
        int t1016 = *(int*)&mVec50Begin;
        for (; t1016 != t1015; t1016 = (int)(t1016 + 4)) {
            if (*(int*)t1016 == (int)arg) {
                break;
            }
        }
        if (t1016 != *(int*)&mVec50End) {
            int t1018 = t1016 + 4;
            int t1017 = *(volatile int*)&mVec50End;
            if ((unsigned int)t1018 < t1017) {
                CopyImpl::do_copy((EA::AutoRefCount<EA::COM::IUnknown32> const *)t1018, (EA::AutoRefCount<EA::COM::IUnknown32> const *)t1017, (EA::AutoRefCount<EA::COM::IUnknown32> *)t1016);
            }
            *(int*)&mVec50End += (-4);
            int t1022 = *(volatile int*)&mVec50End;
            int t1023 = *(int*)t1022;
            if (t1023 != 0) {
                ((il2c_vc1_s00dc8c50*)t1023)->s1();
            }
        }
        int t1038 = ((*(int*)&mDecalEnd) - *(int*)&mDecalBegin) / 376;
        if (t1038 > 0) {
            int t1041 = 0;
            int t1042 = t1038;
            do {
                if ((int)arg != 0) {
                    t1043 = (int)arg + 52;
                } else {
                    t1043 = 0;
                }
                ((C_00afedf0_s00dc8c50*)((*(int*)&mDecalBegin) + t1041))->FUN_00afedf0(t1043);
                t1041 = t1041 + 376;
                t1042 = t1042 - 1;
            } while (t1042 != 0);
        }
    }
}

// ---- 0x00dc8d10: eastl pointer-vector insert(position, n, value) ----
struct IAgentObject_s00dc8d10 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void AddRef() throw();                                         // +0x60
    virtual void Release();                                        // +0x64
};
struct AgentRef_s00dc8d10 {
    IAgentObject_s00dc8d10* mpObject;
    AgentRef_s00dc8d10(const AgentRef_s00dc8d10& o) throw() : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AgentRef_s00dc8d10() { if (mpObject) mpObject->Release(); }
};
struct AgentIter_s00dc8d10 {
    AgentRef_s00dc8d10* mpCurrent;
    AgentIter_s00dc8d10() : mpCurrent(0) {}
    explicit AgentIter_s00dc8d10(AgentRef_s00dc8d10* p) : mpCurrent(p) {}
};
struct AgentTag_s00dc8d10 {};
AgentIter_s00dc8d10 __cdecl AgentUninitCopy_00dc6730(AgentIter_s00dc8d10 first, AgentIter_s00dc8d10 last, AgentIter_s00dc8d10 dest, AgentTag_s00dc8d10);   // 0x00dc6730
void __cdecl AgentCopyBackward_s00dc8d10(AgentRef_s00dc8d10* first, AgentRef_s00dc8d10* last, AgentRef_s00dc8d10* destEnd);   // 0x00ae68d0
void __cdecl AgentFill_s00dc8d10(AgentRef_s00dc8d10* first, AgentRef_s00dc8d10* last, const AgentRef_s00dc8d10* value);   // 0x00dc6780
void __cdecl AgentFillN_s00dc8d10(AgentRef_s00dc8d10* dest, unsigned n, const AgentRef_s00dc8d10* value, AgentTag_s00dc8d10);   // 0x00b0ce40
__forceinline void* __cdecl AgentAllocate_s00dc8d10(unsigned n, const char* name, int flags, unsigned debugFlags, const char* file, int line) { return operator new[](n, name, flags, debugFlags, file, line); }   // 0x00f473a0
__forceinline void __cdecl AgentDeallocate_s00dc8d10(void* p) { operator delete[](p); }   // 0x00f47380
static __forceinline AgentRef_s00dc8d10* AgentCopyTail_s00dc8d10(AgentRef_s00dc8d10* first, AgentRef_s00dc8d10* last, AgentRef_s00dc8d10* dest)
{
    AgentTag_s00dc8d10 tag;
    AgentIter_s00dc8d10 output(dest);
    AgentIter_s00dc8d10 end(last);
    AgentIter_s00dc8d10 begin(first);
    const AgentIter_s00dc8d10 i = AgentUninitCopy_00dc6730(begin, end, output, tag);
    return i.mpCurrent;
}
static __forceinline void AgentFillTail_s00dc8d10(AgentRef_s00dc8d10* dest, unsigned n, const AgentRef_s00dc8d10* value)
{
    AgentTag_s00dc8d10 tag;
    AgentFillN_s00dc8d10(dest, n, value, tag);
}
static __forceinline AgentRef_s00dc8d10* AgentRelocate_s00dc8d10(AgentRef_s00dc8d10* first, AgentRef_s00dc8d10* last, AgentRef_s00dc8d10* dest)
{
    return (AgentRef_s00dc8d10*)memcpy(dest, first, (unsigned)last - (unsigned)first) + (last - first);
}
struct AgentVector_s00dc8d10 {
    AgentRef_s00dc8d10 *mpBegin, *mpEnd, *mpCapacity;
    static AgentRef_s00dc8d10* DoAllocate(unsigned n)
    {
        return n ? (AgentRef_s00dc8d10*)AgentAllocate_s00dc8d10(n * sizeof(AgentRef_s00dc8d10), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    }
    static void DoFree(AgentRef_s00dc8d10* p) { if (p && ((int*)p)[-1] != 0) AgentDeallocate_s00dc8d10(p); }
    __forceinline void Insert(AgentRef_s00dc8d10* position, unsigned n, const AgentRef_s00dc8d10& value)
    {
        if (n <= (unsigned)(mpCapacity - mpEnd)) {
            if (n > 0) {
                const AgentRef_s00dc8d10 temp(value);
                const unsigned nExtra = (unsigned)(mpEnd - position);
                AgentRef_s00dc8d10* const pEnd = mpEnd;
                if (n < nExtra) {
                    AgentCopyTail_s00dc8d10(pEnd - n, pEnd, pEnd);
                    mpEnd += n;
                    AgentCopyBackward_s00dc8d10(position, pEnd - n, pEnd);
                    AgentFill_s00dc8d10(position, position + n, &temp);
                } else {
                    AgentFillTail_s00dc8d10(pEnd, n - nExtra, &temp);
                    mpEnd += n - nExtra;
                    AgentCopyTail_s00dc8d10(position, pEnd, mpEnd);
                    mpEnd += nExtra;
                    AgentFill_s00dc8d10(position, pEnd, &temp);
                }
            }
        } else {
            const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nGrowSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
            const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
            AgentRef_s00dc8d10* const pNewData = DoAllocate(nNewSize);
            AgentRef_s00dc8d10* pNewEnd = AgentRelocate_s00dc8d10(mpBegin, position, pNewData);
            AgentFillTail_s00dc8d10(pNewEnd, n, &value);
            pNewEnd += n;
            pNewEnd = AgentRelocate_s00dc8d10(position, mpEnd, pNewEnd);
            DoFree(mpBegin);
            mpBegin = pNewData;
            mpEnd = pNewEnd;
            mpCapacity = pNewData + nNewSize;
        }
    }
};
struct AgentPointerVector_s00dc8d10 : AgentVector_s00dc8d10 {
    unsigned mAllocator[2];

    AgentPointerVector_s00dc8d10(const AgentPointerVector_s00dc8d10& source);
    void InsertValues(AgentRef_s00dc8d10* position, unsigned n, const AgentRef_s00dc8d10& value);
};

struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(size_t n, int a); };   // 0x00b93c60, eastl::VectorBase(n, allocator)

// @ 0x00b0d5c0
__declspec(noinline) AgentPointerVector_s00dc8d10::AgentPointerVector_s00dc8d10(const AgentPointerVector_s00dc8d10& source)
{
    reinterpret_cast<V_00b93c60*>(this)->init(source.mpEnd - source.mpBegin, reinterpret_cast<int>(source.mAllocator));
    AgentTag_s00dc8d10 tag;
    AgentIter_s00dc8d10 dest(mpBegin);
    AgentIter_s00dc8d10 last(source.mpEnd);
    AgentIter_s00dc8d10 first(source.mpBegin);
    const AgentIter_s00dc8d10 copied = AgentUninitCopy_00dc6730(first, last, dest, tag);
    mpEnd = copied.mpCurrent;
}

// @ 0x00dc8d10
__declspec(noinline) void AgentPointerVector_s00dc8d10::InsertValues(AgentRef_s00dc8d10* position, unsigned n, const AgentRef_s00dc8d10& value)
{
    Insert(position, n, value);
}

// ---- 0x00dc8ed0: hashtable copy-and-swap assignment ----
struct CultureHashNode_s00dc8ed0;
struct CultureHash_s00dc8ed0 {
    uint32_t mAllocator;
    CultureHashNode_s00dc8ed0** mBuckets;
    uint32_t mBucketCount;
    uint32_t mElementCount;
    uint32_t mRehashPolicy[3];
    uint32_t mHashPolicy;

    CultureHash_s00dc8ed0(const CultureHash_s00dc8ed0& other);   // 0x00dc8a60
    __forceinline void Swap(CultureHash_s00dc8ed0& other) { reinterpret_cast<CultureHash*>(this)->Swap(reinterpret_cast<CultureHash&>(other)); }                     // 0x00dc8ba0
    void FreeChains(CultureHashNode_s00dc8ed0** buckets, uint32_t count);   // 0x00ba2980
    CultureHash_s00dc8ed0& operator=(const CultureHash_s00dc8ed0& other);
};

// @ 0x00dc8ed0
CultureHash_s00dc8ed0& CultureHash_s00dc8ed0::operator=(const CultureHash_s00dc8ed0& other)
{
    if (this != &other) {
        CultureHash_s00dc8ed0 temporary(other);
        Swap(temporary);
        temporary.FreeChains(temporary.mBuckets, temporary.mBucketCount);
        temporary.mElementCount = 0;
        if (temporary.mBucketCount > 1)
            operator delete[](temporary.mBuckets);
    }
    return *this;
}

// ---- 0x00dc9430: vehicle repark attempt ----
extern float DAT_014763b0;
extern const float g_13ef54c;
extern "C" char  g_137e8e0_s00dc9430[];

struct Vec3_s00dc9430 {
    float x, y, z;
    Vec3_s00dc9430() {}
    Vec3_s00dc9430(const Vec3_s00dc9430& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00dc9430(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00dc9430 operator-(const Vec3_s00dc9430& o) const { return Vec3_s00dc9430(x - o.x, y - o.y, z - o.z); }
    float Length() const { return sqrtf(z * z + y * y + x * x); }
};
struct cSPTimer_s00dc9430 : SP::cSPTimer {
};
struct cContext_s00dc9430 {
    uint8_t mPad_000[0x20];
    float   mValue;
};
struct cVehicle_s00dc9430;
struct cTransform_s00dc9430 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10();
    virtual Vec3_s00dc9430* GetPosition();                        // slot 0x2c
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual float GetRadius();                // slot 0x74
    virtual void V30(); virtual void V31(); virtual void V32(); virtual void V33();
    virtual void V34(); virtual void V35(); virtual void V36(); virtual void V37();
    virtual void V38(); virtual void V39(); virtual void V40(); virtual void V41();
    virtual void V42(); virtual void V43(); virtual void V44(); virtual void V45();
    virtual void V46(); virtual void V47(); virtual void V48(); virtual void V49();
    virtual void V50(); virtual void V51(); virtual void V52(); virtual void V53();
    virtual void V54(); virtual void V55(); virtual void V56();
    virtual void SetTarget(void* pOut, float value);              // slot 0xe4
    __forceinline cContext_s00dc9430* GetContext() { return (cContext_s00dc9430*)((::Spatial*)this)->GetContext(); }                             // 0x00c41ec0
    __forceinline Vec3_s00dc9430* GetPositionTable() { return (Vec3_s00dc9430*)((::GObj*)this)->FUN_00c420d0(); }                           // 0x00c420d0
};
struct cQueryable_s00dc9430 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void V20(); virtual void V21(); virtual void V22(); virtual void V23();
    virtual void V24(); virtual void V25(); virtual void V26(); virtual void V27();
    virtual void V28(); virtual void V29(); virtual void V30(); virtual void V31();
    virtual void V32(); virtual void V33(); virtual void V34(); virtual void V35();
    virtual void V36(); virtual void V37(); virtual void V38(); virtual void V39();
    virtual void V40(); virtual void V41(); virtual void V42(); virtual void V43();
    virtual void V44(); virtual void V45();
    virtual cVehicle_s00dc9430* QueryInterface(const void* pTypeId);   // slot 0xb8
};
struct cVehicle_s00dc9430 {
    uint8_t mPad_000[0x34];
    cTransform_s00dc9430 mTransform;
    uint8_t mPad_038[0x2a4 - 0x38];
    uint32_t mFlags;

    cSPTimer_s00dc9430* GetTimer();                                // 0x00c9e9d0
    __forceinline float* GetWanderPoint(Vec3_s00dc9430& out) { return ((::CStub*)this)->FUN_00c9fdc0((float*)&out); }                    // 0x00c9fdc0
    void SetPositionCriteria(Vec3_s00dc9430 pos, float a, float b);// 0x00c9fb40
    __forceinline void PlaySomething() { ((::cVehicle*)this)->PlaySomething(); }                                          // 0x00c9eea0
};
__forceinline bool FUN_00dc8f30_s00dc9430(cVehicle_s00dc9430* pVeh, void* pOut) { return ParkingSpace(pVeh, pOut); }
struct cVehicleList_s00dc9430 { cQueryable_s00dc9430** mpBegin; cQueryable_s00dc9430** mpEnd; };

struct Delta_s00dc9430 {
    float x, y, z;
    Delta_s00dc9430() {}
    Delta_s00dc9430(float a, float b, float c) : x(a), y(b), z(c) {}
    Delta_s00dc9430(const Delta_s00dc9430& o) : x(o.x), y(o.y), z(o.z) {}
};

inline Delta_s00dc9430 SubCopy_s00dc9430(const Vec3_s00dc9430& a, const Vec3_s00dc9430& b)
{
    Delta_s00dc9430 r(a.x, a.y, a.z);
    r.x -= b.x;
    r.y -= b.y;
    r.z -= b.z;
    return r;
}

inline cTransform_s00dc9430* Loco(cVehicle_s00dc9430* pVeh) { return &pVeh->mTransform; }

// @ 0x00dc9430
__declspec(noinline) void AttemptRepark(cVehicle_s00dc9430* pVeh)
{
    cSPTimer_s00dc9430* pTimer = pVeh->GetTimer();
    if (pTimer->IsRunning())
    {
        if (pTimer->GetElapsedTime() <= 250)
            return;
    }

    Vec3_s00dc9430 pos;
    Vec3_s00dc9430 wander;
    if (FUN_00dc8f30_s00dc9430(pVeh, &pos))
    {
        pTimer->Stop();
        cTransform_s00dc9430* pXform = &pVeh->mTransform;
        float value = pXform->GetContext()->mValue;
        pXform->SetTarget(&pos, value);
        return;
    }

    pTimer->Restart();
    if (pVeh->mFlags & 2)
    {
        pVeh->GetWanderPoint(wander);
        cTransform_s00dc9430* pXform = &pVeh->mTransform;
        cVehicleList_s00dc9430 nearby = *(cVehicleList_s00dc9430*)pXform->GetPositionTable();
        for (; nearby.mpBegin != nearby.mpEnd; ++nearby.mpBegin)
        {
            cQueryable_s00dc9430* pObj = *nearby.mpBegin;
            if (!pObj)
                continue;
            cVehicle_s00dc9430* pOther = pObj->QueryInterface(g_137e8e0_s00dc9430);
            if (!pOther)
                continue;
            cTransform_s00dc9430* pOtherXform = &pOther->mTransform;
            Delta_s00dc9430 d = SubCopy_s00dc9430(*pOtherXform->GetPosition(), wander);
            float dist = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
            if (dist < Loco(pOther)->GetRadius() + Loco(pVeh)->GetRadius())
                pOther->PlaySomething();
        }
    }
}

// @ 0x00dc95b0
__declspec(noinline) bool StandardVehicleMoveTick(CVehicle* pVeh)
{
    if (pVeh->mFlags_2a4 & 2)
    {
        AttemptRepark(pVeh);
        return true;
    }
    if (pVeh->mFlags_2a4 & 4)
        pVeh->OnMoveTick();
    return true;
}

struct il2c_vc0_s00dc9680 {
    virtual void s0();
};
struct il2c_vc1_s00dc9680 {
    virtual void s0();
};
struct il2c_vc2_s00dc9680 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016a0058[];
extern "C" unsigned char g_016a005c[];
extern "C" unsigned char g_016a0060[];
struct C_00aea5d0_s00dc9680 { void FUN_00aea5d0(unsigned int, unsigned int); };
// @ 0x00dc9680
__declspec(noinline) void FUN_00dc9680(IRefCounted* pObject)
{
    int x4;
    int t1001 = (int)pObject;
    *(int*)&(x4) = t1001;
    if (t1001 != 0) {
        ((il2c_vc0_s00dc9680*)t1001)->s0();
    }
    if ((unsigned int)(((int)((int)(*(int*)g_016a005c)))) < (unsigned int)((int)(*(int*)g_016a0060))) {
        int t1009 = ((int)((int)(*(int*)g_016a005c)));
        *(int*)g_016a005c = (((int)((int)(*(int*)g_016a005c))) + 4);
        if (t1009 != 0) {
            *(int*)t1009 = t1001;
            if (t1001 == 0) {
                return;
            }
            ((il2c_vc1_s00dc9680*)t1001)->s0();
        }
    } else {
        ((C_00aea5d0_s00dc9680*)g_016a0058)->FUN_00aea5d0((unsigned int)(*(int*)g_016a005c), (unsigned int)&x4);
        t1001 = (int)x4;
    }
    if (t1001 != 0) {
        ((il2c_vc2_s00dc9680*)t1001)->s1();
        return;
    }
}

// ---- functions migrated from slice s00dc95e0 / s00dc96f0 / s00dc9770 ----
__forceinline void __cdecl AttemptRepark(cVehicle* v) { ReparkVehicle(v); }                           // 0x00dc9430

// @ 0x00dc95e0
__declspec(noinline) void __cdecl Fdc95e0(cVehicle* v)
{
    if (v->mFlags2a4 & 4)
        return;
    if (v->mLoco.GetDesiredSpeed() > 0.0f)
        return;

    Vector3 dest;
    float minDist;
    float maxDist;
    v->Fc9e8a0(&dest, &minDist, &maxDist);

    const Vector3& pos = v->mLoco.GetPosition();
    double dx = pos.x - dest.x;
    double dy = pos.y - dest.y;
    double dz = pos.z - dest.z;
    float dist = (float)sqrt(dx * dx + dy * dy + dz * dz);
    if (dist < minDist || dist > maxDist)
        AttemptRepark(v);
}

struct cVehicleOrder {
    PV(00)
    virtual void Release();                                        // +0x04
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDone();                                         // +0x2c
    __forceinline void Cancel(cVehicle* owner) { reinterpret_cast<DecalManager*>(this)->Remove(reinterpret_cast<RemoveArg*>(owner)); }                                  // 0x00dc8c50
};

// @ 0x00dc96f0
void Node96f0(cVehicle* self, int, int, int, int, cVehicleOrder** ppOrder)
{
    cVehicleOrder* pOrder = *ppOrder;
    if (pOrder && !pOrder->IsDone())
        pOrder->Cancel(self);
    if (*ppOrder)
        (*ppOrder)->Release();
    self->mGameData.SetAttackTarget(0);
    self->mLoco.Stop(0.0f, 0);
    self->SetPathTarget(self->mLoco.GetPosition());
    self->ConsumeTimer();
}

// @ 0x00dca070
struct cTreeContext {
    void* mpPad00;                                                 // +0x00
    cVehicleOrder* mpOrder;                                        // +0x04
};
void __cdecl FUN_00dca070(cVehicle* self, int, int, int, int, cTreeContext* ctx)
{
    cVehicleOrder* order = ctx->mpOrder;
    if (order) {
        if (!order->IsDone())
            order->Cancel(self);
    }
    cVehicleOrder* pOrder = ctx->mpOrder;
    if (pOrder)
        pOrder->Release();
    ((CStub_s00c9_ef20*)self)->FUN_00ca8180();
    self->mGameData.SetAttackTarget(0);
    self->mLoco.Stop(0.0f, 0);
    self->SetPathTarget(self->mLoco.GetPosition());
    self->ConsumeTimer();
}

// ---- port of slice s00dca100 (verbatim logic, renamed stand-ins) ----
namespace port_a100 {
struct Vector3_s00dca100 {
    float x, y, z;
    Vector3_s00dca100() {}
    Vector3_s00dca100(const Vector3_s00dca100& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vector4_s00dca100 {
    float x, y, z, w;
};

// Spatial-object interface (vehicle +0x34 / city +0x120).
struct cSpatialObject_s00dca100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const cSPVector3& GetPosition();                          // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool IsPlayerControlled();                             // +0x58
    virtual cSPVector3 GetVelocity();                                 // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetRadius();                                     // +0x74
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b)
    PV(2c) PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    virtual void MoveTo(const cSPVector3& position, float range);  // +0xe4

    __forceinline bool FUN_00c42e20() { return ((::CLocoObject*)this)->IsNearGoal(); }                                             // 0x00c42e20
    __forceinline bool FUN_00c42210(float f) { return ((::Simulator_cCreatureBase*)this)->IsWithinGoalRadius(f); }                                         // 0x00c42210
};

struct cSPTimer_s00dca100 {
    __forceinline void Restart() { ((::SP::cSPTimer*)this)->Restart(); }
    __forceinline uint64_t GetElapsedTime() { return ((::SP::cSPTimer*)this)->GetElapsedTime(); }
};

struct cCivilization_s00dca100 {
    char    pad[0xc4];
    cSPColorRGB mPos;                                                  // +0xc4
};

struct cCity_s00dca100;
struct cVehicle;
struct cCivNoun {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09)
    PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char     pad0[0x104];
    cSPTimer_s00dca100 mTimer108;                                            // +0x108
    char     pad109[0x128 - 0x109];
    cSPTimer_s00dca100 mTimer128;                                            // +0x128
    char     pad12c[0x434 - 0x129];
    uint32_t mState434;                                            // +0x434
    int      mField438;                                            // +0x438
    cCivilization_s00dca100* GetPosHolder();                                 // placeholder
    __forceinline bool FUN_00bef7e0() { return ((::SP::cCivilization_s00be_eb70*)this)->IsBelowTopState(); }                                                // 0x00bef7e0 (mState434 <= 4)
    __forceinline void FUN_00bf0330(cCity_s00dca100* city) { ((void (__thiscall*)(void*, void*))(void*)::FUN_00bf0330)(this, city); }                                     // 0x00bf0330
    __forceinline void FUN_00bef8c0() { ((::cCivNoun*)this)->FUN_00bef8c0(); }                                                // 0x00bef8c0 (mTimer108.Restart)
    Vector3_s00dca100 mPosC4();                                              // placeholder
    float FUN_00bf0640();                                               // 0x00bf0640
    float FUN_00bf06d0();                                               // 0x00bf06d0
    float FUN_00bef6d0();                                              // 0x00bef6d0
    void  FUN_00bef710(float amount);                                // 0x00bef710
    void  FUN_00befd80(float f, int n);                       // 0x00befd80
};
struct cCivNounPos_s00dca100 {            // the +0xc4 position of a noun
    char    pad[0xc4];
    cSPColorRGB mPos;
};

struct cCity_s00dca100 {
    virtual void pad0(); virtual void pad1(); virtual void pad2();
    virtual cCity_s00dca100* Cast(uint32_t typeID);                          // +0x0c
    PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char           pad50[0x120 - 4];
    cSpatialObject_s00dca100 mSpatial;                                       // +0x120
    char           pad124[0x590 - 0x124];
    cCivilization_s00dca100* mpCivilization;                                 // +0x590
    char           pad594[0x728 - 0x594];
    cSPTimer_s00dca100 mCommTimer;                                     // +0x728

    __forceinline bool FUN_00bdb200(int nounID) { return ((::cCity_s00bd_a190*)this)->HasTradePartnerCiv(nounID); }                                      // 0x00bdb200
    __forceinline void FUN_00bdb3b0(struct cVehicle* v, int n) { ((::CStub*)this)->FUN_00bdb3b0((int)v, n); }                       // 0x00bdb3b0
    __forceinline void FUN_00be1820(int nounID) { ((::cSPPlanetNoun*)this)->OnNoun(nounID); }                                      // 0x00be1820
    float FUN_00be1860(int politicalID, float cargoValue, struct cVehicle* vehicle);   // 0x00be1860
    __forceinline cCivilization_s00dca100* FUN_00bd9bf0() { return (cCivilization_s00dca100*)((SP::cCity*)this)->GetCivilization(); }                              // 0x00bd9bf0
};

struct cGameData {      // embedded at +0x508 of the vehicle
    PV(00) PV(01) PV(02) PV(03)
    virtual int GetNounID();                                       // +0x10
};

struct CityRef_s00dca100 {
    cCity_s00dca100* mpCity;
};

struct cVehicle {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char           pad4[0x30];
    cSpatialObject_s00dca100 mLoco;                                          // +0x34
    char           pad38[0x2a4 - 0x38];
    union {
        uint8_t    mPathFlags;                                     // +0x2a4
        uint32_t   mPathFlags32;
    };
    char           pad2a8[0x508 - 0x2a8];
    cGameData      mGameData;                                      // +0x508
    char           pad50c[0xb28 - 0x50c];
    int            mCargoState;                                    // +0xb28  1: no cargo, 2: carries goods
    char           padb2c[0xb58 - 0xb2c];
    float          mCargoValue;                                    // +0xb58
    char           padb5c[0xc50 - 0xb5c];
    float          mTradeValue;                                    // +0xc50

    __forceinline cCity_s00dca100* GetNearestCity() { return (cCity_s00dca100*)((::CStub_s00c9_ef20*)this)->GetNearestCity(); }   // 0x00c9f3d0
    __forceinline CityRef_s00dca100* FUN_00ca71d0() { return (CityRef_s00dca100*)::FUN_00ca71d0((::Object71d0*)this); }                                            // 0x00ca71d0
    __forceinline void FUN_00ca7250(const char* msg) { ((::StringOwner*)this)->FUN_00ca7250((char*)msg); }                                 // 0x00ca7250
    __forceinline void FUN_00caa900() { PopFrontOrder(this); }                                                // 0x00caa900
    __forceinline void FUN_00cac000(cCity_s00dca100* city, int a, int b) { SetOrders(this, city, a, b); }                       // 0x00cac000
    __forceinline void FUN_00cacbe0() { UpdateMovement(this); }                                                // 0x00cacbe0
    __forceinline void FUN_00ca80e0(int n) { ((::Simulator::cVehicle_s00ca_75e0*)this)->FUN_00ca80e0(n); }                                           // 0x00ca80e0
};

void __cdecl FUN_00dc9430(cVehicle* v);                            // 0x00dc9430

// The object returned by cCity_s00dca100::Cast(0x403df5f): a community whose spatial
// interface sits at +0x34 (rather than the cCity_s00dca100 +0x120 layout).
struct cCommunitySpatial_s00dca100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual Vector3_s00dca100* GetPoint(float f, int n);                     // +0x2c
    PV(0c) PV(0d)
    virtual void SetPosition(const Vector3_s00dca100& pos);                  // +0x38
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool IsPlayerControlled();                             // +0x58
};

struct cCommunity_s00dca100 {
    PV(00) PV(01) PV(02)
    virtual cCommunity_s00dca100* Cast(uint32_t typeID);                     // +0x0c
    PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                            // +0x4c
    char pad4[0x30];
    cCommunitySpatial_s00dca100 mSpatial;                                    // +0x34
    cCivNoun* FUN_00bfdf80();                                           // 0x00bfdf80
};

struct cPathArcBuilder_s00dca100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09)
    PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11)
    virtual void SetCiv(int civ);                                  // +0x48
    char pad4[0x30];
    cCommunitySpatial_s00dca100 mSpatial;                                    // +0x34
    void FUN_00cbe640(cCivNoun* civ, cCommunity_s00dca100* city, const Vector3_s00dca100* pos, float speed, int flag);  // 0x00cbe640
};

struct cCivNounMgr_s00dca100 {
    __forceinline cCivNoun* GetCivilizationById(int id) { return (cCivNoun*)((::SP::cGameNounManager*)this)->GetCivilizationById(id); }
};
struct cGameNounManager_s00dca100 {
    __forceinline cCivNoun* GetCivilizationById(int id) { return (cCivNoun*)((::SP::cGameNounManager*)this)->GetCivilizationById(id); }
    cPathArcBuilder_s00dca100* Fbfe7a0();                                    // 0x00bfe7a0
};
struct cRelationshipManager_s00dca100 {
    __forceinline float FUN_00d00d60(cCivilization_s00dca100* civ, cCivNoun* noun, int n) { return reinterpret_cast<cRelationshipManager*>(this)->RelationshipBetween(reinterpret_cast<cInterface*>(civ), reinterpret_cast<cInterface*>(noun), (void*)n); }      // 0x00d00d60
    float FUN_00d06240(int a, int b, int id, float value);          // 0x00d06240
};
struct cScoreTable_s00dca100 {
    float FUN_00ceee30(cCity_s00dca100* city, cCivNoun* noun);                    // 0x00ceee30
};
struct cStrategy_s00dca100 {
    __forceinline void FUN_00cf9040(cCity_s00dca100* city, uint32_t a, uint32_t b, const Vector3_s00dca100& pos, const Vector4_s00dca100* v, int c, int d) { PostCivFeedback(this, city, a, b, &pos, v, c, d); }   // 0x00cf9040
};
struct cStarRecord_s00dca100 {
    char pad[0x184];
    int  mCommContext;                                             // +0x184
    __forceinline int  FUN_00ce6950() { return StarCommContext(this); }                                         // 0x00ce6950
    int  FUN_00ce6950(uint32_t id, uint32_t group, int mode);    // 0x00ce6950
};
struct cPlanet_s00dca100 {
    char         pad[0x13c];
    cStarRecord_s00dca100* mpStarRecord;                                     // +0x13c
};
struct cCommManager_s00dca100 {
    __forceinline void FUN_00aeb760(cCity_s00dca100* a, cCity_s00dca100* b, int ctx, uint32_t id, uint32_t grp, int e) { ((::SpaceTool*)this)->FUN_00aeb760((int)a, (int)b, ctx, id, grp, e); }
    void FUN_00aeb760(cCivNoun* noun, int a, int ctx);                                  // 0x00aeb760
};
struct cSomething_s00dca100 {
    void FUN_00ae37c0(int n, cSPVector3 pos);                              // 0x00ae37c0
};
struct cAudioSystem_s00dca100 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    virtual void PlaySoundAt(uint32_t id, const cSPVector3& pos, const cSPVector3& vel);   // +0x60
};

namespace EA { namespace Random {
class RandomLinearCongruential_s00dca100 { public:
    __forceinline double RandomDoubleUniform() { return ((::EA::Random::RandomLinearCongruential*)this)->RandomDoubleUniform(); }
};
}}

#define NounManagerOpsA100() ((port_a100::cGameNounManager_s00dca100*)::SP::NounManager())
#define RelationshipManagerOpsA100() ((port_a100::cRelationshipManager_s00dca100*)::SP::RelationshipManager())
#define GameViewManagerOpsA100() ((port_a100::cAudioSystem_s00dca100*)::SP::GameViewManager())
#define CommManagerOpsA100() ((port_a100::cCommManager_s00dca100*)::SP::GetCommManager())
__forceinline cStrategy_s00dca100* __cdecl FUN_00cf74c0() { return reinterpret_cast<cStrategy_s00dca100*>(::CivModeStrategy()); }               // 0x00cf74c0
#define RelationshipTickerOpsA100() ((port_a100::cSomething_s00dca100*)::FUN_00b26930())
__forceinline cPlanet_s00dca100* __cdecl FUN_01021260() { return static_cast<cPlanet_s00dca100*>(SP::GetActivePlanet()); }               // 0x01021260
#define CurrentGameModeOpsA100() ((void*)::SP::GetCurrentGameMode())
__forceinline bool __cdecl FUN_00dc95b0(cVehicle* v) { return MoveTick(v); }          // 0x00dc95b0


static __forceinline bool Fail(cVehicle* self, const char* msg)
{
    self->FUN_00ca7250(msg);
    self->FUN_00caa900();
    return false;
}

static __forceinline bool AlreadyExists(cVehicle* self, cCity_s00dca100* city, const char* msg)
{
    self->FUN_00ca7250(msg);
    self->FUN_00cac000(city, 5, 0);
    return false;
}
}  // namespace port_a100

// @ 0x00dca100
namespace SP { namespace VehicleTree {
bool EstablishTradeRouteOrder_Tick(cVehicle_s00dc_a100* self, int, int, int, int, TradeMem* context, int, float dt)
{
    using port_a100::cCity_s00dca100;
    using port_a100::cCivNoun;
    using port_a100::cGameData;
    using port_a100::cSpatialObject_s00dca100;
    using port_a100::cStarRecord_s00dca100;
    using port_a100::Fail;
    using port_a100::AlreadyExists;
    port_a100::cVehicle* veh = (port_a100::cVehicle*)self;
    TradeMem* mem = context;
    if (veh->mPathFlags & 8)
        return Fail(veh, "(31) TR: path failure");

    cCity_s00dca100* target = veh->FUN_00ca71d0()->mpCity;
    cCity_s00dca100* city = target ? target->Cast(0xee9b2232) : 0;
    if (city && !city->IsDestroyed()) {
        int politicalID = veh->Vf4c();
        if (politicalID != city->Vf4c()) {
            switch (mem->mState) {
            case 1: {
                int ownID = veh->Vf4c();
                bool bSame = city->Vf4c() == ownID;
                bool bA = city->mSpatial.IsPlayerControlled() && !bSame;
                bool bB = !city->mSpatial.IsPlayerControlled() && !bSame;
                bool bC = false;
                int iState = -1;
                cGameData* gd = &veh->mGameData;
                cCivNoun* civNoun = (cCivNoun*)::SP::NounManager()->GetCivilizationById(gd->GetNounID());

                if (mem->mTime <= 0.0f) {
                    ::FUN_00dc4560((void*)0x6b36f685, veh->mLoco.GetPosition());
                    if (city->FUN_00bdb200(gd->GetNounID()) == 1)
                        return AlreadyExists(veh, city, "(34) TR: already exists");
                    if (bA && !civNoun->FUN_00bef7e0())
                        civNoun->FUN_00bf0330(city);
                } else if (bA && civNoun->FUN_00bef7e0()) {
                    iState = civNoun->mState434;
                    if (iState == 1 || iState == 2) {
                        civNoun->mState434 = 0xffffffff;
                        civNoun->mField438 = 0;
                        bC = (iState == 1);
                    }
                }

                mem->mTime += dt;
                if (((bB || bSame) && mem->mTime > 3.0f) || iState == 1 || iState == 2) {
                    mem->mTime = 0.0f;
                    veh->FUN_00ca80e0(0x13);
                    civNoun->mTimer128.Restart();
                    if (city->FUN_00bdb200(gd->GetNounID()) == 1)
                        return AlreadyExists(veh, city, "(35) TR: already exists");
                    cSpatialObject_s00dca100* loco = &veh->mLoco;
                    if (loco->IsPlayerControlled())
                        ((port_a100::cSomething_s00dca100*)::FUN_00b26930())->FUN_00ae37c0(2, city->mSpatial.GetPosition());

                    SP::cGameNounManager* nouns = ::SP::NounManager();
                    cCivNoun* civNoun2 = (cCivNoun*)nouns->GetCivilizationById(gd->GetNounID());
                    ((::cRelationshipManager*)::SP::RelationshipManager())->RelationshipBetween((::cInterface*)((SP::cCity*)city)->GetCivilization(), (::cInterface*)civNoun2, (void*)1);
                    float score = ((port_a100::cScoreTable_s00dca100&)::g_ScoreTable).FUN_00ceee30(city, civNoun2);

                    if ((bA && bC) || (bB && ::SP::sMathRandom.RandomDoubleUniform() < score) || bSame) {
                        ::FUN_00dc4560((void*)0xd5475761, loco->GetPosition());
                        city->FUN_00be1820(gd->GetNounID());
                        GameViewManagerOpsA100()->PlaySoundAt(0x4288913, loco->GetPosition(), loco->GetVelocity());
                        veh->FUN_00cac000(city, 5, 0);
                        if (!bSame) {
                            if (loco->IsPlayerControlled()) {
                                cSPColorRGBA color(city->FUN_00bd9bf0()->mPos, 1.0f);
                                ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)city, 0xb327dc63, 0xaa9a8ed7,
                                    &loco->GetPosition(), &color, 0, 0);
                                cStarRecord_s00dca100* star = port_a100::FUN_01021260()->mpStarRecord;
                                ((::SpaceTool*)::SP::GetCommManager())->FUN_00aeb760((int)city, (int)city, (int)((cStarRecordRef_s00ce_6950*)star)->GetCommContext(), 0xdbf385bf, 0x9cecad2c, 0);
                            } else if (city->mSpatial.IsPlayerControlled()) {
                                cSPColorRGBA color(((port_a100::cCivNounPos_s00dca100*)::SP::NounManager()->GetCivilizationById(gd->GetNounID()))->mPos, 1.0f);
                                ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)city, 0xe1f6430a, 0xaa9a8ed7,
                                    &loco->GetPosition(), &color, 0, 0);
                            }
                        }
                        return true;
                    } else {
                        ::FUN_00dc4560((void*)0x5bc0bd48, loco->GetPosition());
                        if (loco->IsPlayerControlled() && city->mCommTimer.GetElapsedTime() > 40000) {
                            cSPColorRGBA color(city->FUN_00bd9bf0()->mPos, 1.0f);
                            ((mig_cf_9040::cCivModeStrategy_s00cf_9040*)::CivModeStrategy())->PostFeedbackEvent((mig_cf_9040::cCivilization_s00cf_9040*)city, 0x8b24acc6, 0xaa9a8ed7,
                                &loco->GetPosition(), &color, 0, 0);
                            cStarRecord_s00dca100* star = port_a100::FUN_01021260()->mpStarRecord;
                            ((::SpaceTool*)::SP::GetCommManager())->FUN_00aeb760((int)city, (int)city, (int)((cStarRecordRef_s00ce_6950*)star)->GetCommContext(), 0xdbf385bf, 0x26546f31, 0);
                            city->mCommTimer.Restart();
                        }
                        veh->FUN_00caa900();
                        if (bA)
                            civNoun->FUN_00bef8c0();
                        return true;
                    }
                }
                break;
            }
            case 0:
                if (veh->mLoco.FUN_00c42e20()) {
                    mem->mTime = 0.0f;
                    mem->mState = 1;
                    break;
                }
                if (!mem->mFlag8 && veh->mLoco.FUN_00c42210(150.0f)) {
                    mem->mFlag8 = true;
                    city->FUN_00bdb3b0(veh, 1);
                }
                return port_a100::FUN_00dc95b0(veh);
            default:
                return Fail(veh, "(36) TR: unknown exit");
            }
            return true;
        }
    }
    return Fail(veh, "(32) TR: bad city");
}
}}  // namespace SP::VehicleTree


// @ 0x00dcaad0
namespace SP { namespace VehicleTree {
bool MoveToPointOrder_Tick(cVehicle_s00dc_a100* self)
{
    if (self->mPathFlags32 & 2)
        AttemptRepark(self);
    else if (self->mPathFlags32 & 4)
        self->Fcacbe0();

    if (self->mLoco.IsNearGoal()) {
        ((StringOwner*)self)->FUN_00ca7250((char*)("(43) MTP: normal completion"));
        self->Fcaa900();
        return false;
    }
    return true;
}
}}  // namespace SP::VehicleTree

// ---- functions migrated from slice s00dcab20 ----
struct Quaternion_s00dc_ab20 { float x, y, z, w; };
struct FleeSpatial {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3& GetPosition();                           // +0x2c
    PV(0c) PV(0d) PV(0e)
    virtual void SetOrientation(const Quaternion_s00dc_ab20& q);    // +0x3c
    virtual void SetScale(float s);                                 // +0x40
    PV(11) PV(12) PV(13)
    virtual bool Vf50();                                            // +0x50
    PV(15)
    virtual bool IsPlayerControlled();                              // +0x58
    virtual Vector3 GetVelocity();                                  // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    virtual void MoveTo(const Vector3& dst, float speed);           // +0xe4
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                              // 0x00c42e20
};
struct FleeVehicle {
    char        pad0[0x34];
    FleeSpatial mLoco;                                              // +0x34
    char        pad38[0x2a4 - 0x38];
    uint32_t    mFlags2a4;                                          // +0x2a4
    __forceinline void Fca7250(const char* msg) { ((::StringOwner*)this)->FUN_00ca7250((char*)msg); }                                  // 0x00ca7250
    __forceinline void Fcacbe0() { UpdateMovement(this); }                                                 // 0x00cacbe0
};
__forceinline void __cdecl AttemptRepark(FleeVehicle* self) { ReparkVehicle(self); }                      // 0x00dc9430
__forceinline bool __cdecl FUN_00dc8f30(FleeVehicle* self, Vector3* out) { return ParkingSpace(self, out); }         // 0x00dc8f30
extern wchar_t gEmptyString16[];
extern const float g_fleeNearDistance;                              // 0x0147c368
extern "C" char g_fleeNormalEnd[];                                  // 0x0147c698

namespace port_ab20 {

struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Quaternion_s00dcab20 { float x, y, z, w; };
struct ResourceKey { uint32_t instanceID; uint32_t typeID; uint32_t groupID; };

struct string16 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    string16() : mpBegin(::gEmptyString16), mpEnd(::gEmptyString16), mpCapacity(::gEmptyString16 + 1) {}
    ~string16() { FUN_00933960(); }
    void FUN_00933960();                                              // 0x00933960
    string16& sprintf(const wchar_t* fmt, ...);                       // 0x0041e050
    const wchar_t* c_str() const { return mpBegin; }
};

struct cSpatialObject {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const Vector3& GetPosition();                             // +0x2c
    PV(0c) PV(0d) PV(0e)
    virtual void SetOrientation(const Quaternion_s00dcab20& q);        // +0x3c
    virtual void SetScale(float s);                                   // +0x40
    PV(11) PV(12) PV(13)
    virtual bool Vf50();                                              // +0x50
    PV(15)
    virtual bool IsPlayerControlled();                                // +0x58
    virtual Vector3 GetVelocity();                                    // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f)
    PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    virtual void MoveTo(const Vector3& dst, float speed);             // +0xe4
    virtual void MoveToRange(const Vector3& dst, float minR, float maxR); // +0xe8
    char pad4[0x4c];
    uint32_t mFlags;                                                  // +0x50
    void Mark() { mFlags |= 0x800; }
};

struct cPlanetModel {
    Vector3 FUN_00b81780(const Vector3& center, float minR, float maxR); // 0x00b81780
    Quaternion_s00dcab20 FUN_00b7f190(const Vector3& pos);              // 0x00b7f190
};
struct cSPUIEventLog {
    uint32_t FUN_00dd8640(uint32_t id, uint32_t group, const Vector3* pos, int a, int b, int c); // 0x00dd8640
    const string16* FUN_00dd68e0(uint32_t eventID);                    // 0x00dd68e0
    void FUN_00dd6df0(uint32_t eventID, const wchar_t* text);          // 0x00dd6df0
};
struct cAudioSystem {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b)
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    virtual void PlaySoundAt(uint32_t id, const Vector3& pos, const Vector3& vel); // +0x60
};
struct cVehicle;
struct cSpawnedNoun {
    char pad0[0x34];
    cSpatialObject mSpatial;                                          // +0x34
};
struct cCivNoun {
    const ResourceKey* FUN_00bf9770(uint32_t id);                     // 0x00bf9770
    cSpawnedNoun* FUN_00bf57b0(int civ, int b, ResourceKey key, const Vector3* pos, bool flag); // 0x00bf57b0
};
struct cCameraController {
    const Vector3& FUN_00b10260();                                    // 0x00b10260
};

struct cHarvestCrew {
    char pad[0xb4c];
    struct Sub { char pad[8]; int m8; }* mpB4c;                       // +0xb4c
};
struct CrewVec { cHarvestCrew** mpBegin; cHarvestCrew** mpEnd; };
struct cTargetOwner {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23)
    virtual CrewVec* GetCrew();                                       // +0x90
    char pad4[0x120 - 4];
    cSpatialObject mSpatial;                                          // +0x120
    char pad174[0x557 - 0x174];
    bool mbHarvested;                                                 // +0x557
};
struct cHarvestTarget {
    virtual int AddRef();
    virtual int Release();                                            // +4
    PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool IsDestroyed();                                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual cTargetOwner* GetOwner();                                 // +0x58
    char pad4[0x30];
    cSpatialObject mSpatial;                                          // +0x34
    char pad88[0x220 - 0x88];
    bool mbCrewAlerted;                                               // +0x220
};
struct cCommodityNode_s00dcab20 {
    char pad0[0x34];
    cSpatialObject mSpatial;                                          // +0x34
    char pad88[0x1ec - 0x88];
    int mState;                                                       // +0x1ec
};
struct cGameData {
    PV(00) PV(01) PV(02) PV(03)
    virtual int GetNounID();                                          // +0x10
    PV(05)
    virtual void Vf18(float f);                                       // +0x18
    PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual float Vf58(int a, int b, void* c, int d);                 // +0x58
};
struct cVehicle {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual int Vf4c();                                               // +0x4c
    char pad4[0x30];
    cSpatialObject mLoco;                                             // +0x34
    char pad88[0x2a4 - 0x88];
    uint8_t mPathFlags;                                               // +0x2a4
    char pad2a5[0x508 - 0x2a5];
    cGameData mGameData;                                              // +0x508
    char pad50c[0xb20 - 0x50c];
    int mCivType;                                                     // +0xb20
    void FUN_00c9fb40(Vector3 pos, float a, float b);                 // 0x00c9fb40
};
struct HarvestResourceOrder_memory_block {
    int mState;
    cCommodityNode_s00dcab20* mpMineral;
    cHarvestTarget* mpTribe;
    float mHarvestTime;
};

struct Transform_s00dcab20 {
    uint32_t mData[14];
    Transform_s00dcab20();                                            // 0x00434040
    void FUN_00571d40(const Vector3& v);                              // 0x00571d40
};
struct cRefCounted { virtual int AddRef(); virtual int Release(); };
struct cEffectText : cRefCounted {
    int pad4[2];
    string16 mText;                                                   // +0xc
    cEffectText();                                                    // 0x0057a6d0
};
struct cIVisualEffect_s00dcab20 : cRefCounted {
    virtual void Start(int flags);                                    // +8
    PV(03) PV(04) PV(05)
    virtual void SetTransform(const Transform_s00dcab20& xf);          // +0x18
    PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12)
    virtual void SetObject(int slot, cRefCounted* obj);               // +0x4c
};
struct IEffectsManager {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual bool CreateVisualEffect(uint32_t id, int flags, cIVisualEffect_s00dcab20** ppEffect); // +0x2c
};
struct EffectRef {
    cIVisualEffect_s00dcab20* mpObject;
    EffectRef() : mpObject(0) {}
    ~EffectRef() { if (mpObject) mpObject->Release(); }
    cIVisualEffect_s00dcab20** FUN_00a16f40();                         // 0x00a16f40
};
struct TextRef {
    cEffectText* mpObject;
    __declspec(noalias) TextRef(cEffectText* p);                      // 0x00572660
    ~TextRef() { if (mpObject) mpObject->Release(); }
};

inline cAudioSystem* Sounds() { return (cAudioSystem*)::SP::GameViewManager(); }
inline IEffectsManager* Effects() { return (IEffectsManager*)::SP::EffectsManager(); }
template <class T> inline T* Ptr(T* p) { return p; }
__forceinline float Length(const Vector3& a, const Vector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    float d = x * x;
    d += z * z;
    d += y * y;
    return (float)sqrt(d);
}
typedef Vector3 (__cdecl* Normalize)(const Vector3&);
extern float __cdecl FUN_00455cc0(const Vector3& a, const Vector3& b); // 0x00455cc0
extern void __cdecl FUN_00881ae0(int64_t value, wchar_t* buf, int bufLen); // 0x00881ae0

struct cKeyTable;
extern cKeyTable g_0168cb0c;                                          // 0x0168cb0c
extern uint32_t g_0147c68c[];                                         // 0x0147c68c

__forceinline bool HarvestFail(cVehicle* self, HarvestResourceOrder_memory_block* mem)
{
    if (mem->mpTribe) {
        cHarvestTarget* const target = mem->mpTribe;
        mem->mpTribe = 0;
        target->Release();
    }
    PopFrontOrder(self);
    return false;
}

}  // namespace port_ab20

// @ 0x00dcab20
namespace SP { namespace VehicleTree {
bool HarvestResourceOrder_Tick(port_ab20::cVehicle* self, int, int, int, int,
                               port_ab20::HarvestResourceOrder_memory_block* mem)
{
    using namespace port_ab20;
    typedef port_ab20::Vector3 Vector;
    typedef port_ab20::cSpatialObject Spatial;
    if (Ptr(mem->mpMineral) && self->mLoco.Vf50())
        mem->mpMineral->mSpatial.mFlags |= 0x800;
    if (mem->mpTribe) {
        port_ab20::cTargetOwner* const owner = mem->mpTribe->GetOwner();
        if (!owner || owner->IsDestroyed())
            return port_ab20::HarvestFail(self, mem);
        if (self->mLoco.Vf50() && mem->mpTribe->GetOwner())
            mem->mpTribe->GetOwner()->mSpatial.Mark();
    }

    switch (mem->mState) {
    case 0:
        if (mem->mpTribe) {
            ((::cVehicle_s00dc_4d00*)self)->SetTarget((::RefObj4*)&mem->mpTribe->mSpatial);
            const Vector& from = mem->mpTribe->mSpatial.GetPosition();
            Vector position;
            // one value on both sides: cl joins them again, the extra block only decides which register `self` gets
            if (mem->mpMineral)
                position.x = from.x;
            else
                position.x = from.x;
            position.y = from.y;
            position.z = from.z;
            self->FUN_00c9fb40(position, 4.0f, 8.0f);
            self->mLoco.MoveTo(position, 1.0f);
            mem->mState = 1;
            return true;
        } else if (!mem->mpMineral) {
            ((::StringOwner*)self)->FUN_00ca7250("(50) HR: no spice target found");
            PopFrontOrder(self);
            return false;
        } else {
            ((::cVehicle_s00dc_4d00*)self)->SetTarget((::RefObj4*)&mem->mpMineral->mSpatial);
            const Vector position(mem->mpMineral->mSpatial.GetPosition());
            self->FUN_00c9fb40(position, 12.0f, 48.0f);
            self->mLoco.MoveToRange(position, 12.0f, 24.0f);
            mem->mState = 1;
        }
        break;
    case 1:
        if (self->mPathFlags & 8) {
            ((::StringOwner*)self)->FUN_00ca7250("(45) HR: path failure");
            PopFrontOrder(self);
            return false;
        }
        if (((::CLocoObject*)&self->mLoco)->IsNearGoal()) {
            if (mem->mpMineral)
                ((::CommodityNode*)mem->mpMineral)->FUN_00bff140((::RefObj*)self);
            mem->mState = 2;
            return true;
        }
        MoveTick(self);
        if (mem->mpTribe) {
            if (mem->mpTribe->IsDestroyed())
                return port_ab20::HarvestFail(self, mem);
            const Vector& from = mem->mpTribe->mSpatial.GetPosition();
            const Vector& to = self->mLoco.GetPosition();
            if (port_ab20::Length(to, from) < 30.0f && !mem->mpTribe->mbCrewAlerted) {
                const port_ab20::CrewVec& crew = *mem->mpTribe->GetOwner()->GetCrew();
                for (port_ab20::cHarvestCrew **it = crew.mpBegin, **end = crew.mpEnd; it != end; ++it)
                    if (*it)
                        ((::Stimuli*)&(*it)->mpB4c->m8)->Add(0, 0x8000, 10.0f, 0);
                mem->mpTribe->mbCrewAlerted = true;
                return true;
            }
        }
        break;
    case 2:
        if (mem->mpTribe) {
            if (mem->mpTribe->IsDestroyed())
                return port_ab20::HarvestFail(self, mem);
            if (mem->mpTribe->GetOwner()->mbHarvested)
                return port_ab20::HarvestFail(self, mem);
            if (!((::Sim*)::FUN_00b26930())->HasId((int)mem->mpTribe->GetOwner())) {
                if (mem->mpTribe->GetOwner()->mbHarvested)
                    return true;
                mem->mpTribe->GetOwner()->mbHarvested = true;
                {
                    Spatial* const source = &mem->mpTribe->mSpatial;
                    port_ab20::Sounds()->PlaySoundAt(0x674a629, source->GetPosition(), source->GetVelocity());
                }
                self->mGameData.Vf18(self->mGameData.Vf58(-1, 0, (char*)&::g_169fa68, 0) * 0.5f);
                Spatial* const loco = &self->mLoco;
                if (loco->IsPlayerControlled())
                    ((port_ab20::cSPUIEventLog*)::SP::EventLog())->FUN_00dd8640(0x7e8864b1, 0xaa9a8ed7, 0, 0, 1, 0);
                PopFrontOrder(self);
                const Vector away = ((port_ab20::cPlanetModel*)::SP::PlanetModel())->FUN_00b81780(mem->mpTribe->mSpatial.GetPosition(), 20.0f, 20.0f);
                loco->MoveTo(away, 1.0f);
                return false;
            }
            {
                Spatial* const source = &mem->mpTribe->mSpatial;
                port_ab20::Sounds()->PlaySoundAt(0x631456d0, source->GetPosition(), source->GetVelocity());
            }
            port_ab20::cCivNoun* const civ = (port_ab20::cCivNoun*)((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(self->mGameData.GetNounID());
            if (civ) {
                if (::SP::sMathRandom.RandomUint32Uniform(2) == 0) {
                    const int first = ::SP::sMathRandom.RandomUint32Uniform(400);
                    const int second = ::SP::sMathRandom.RandomUint32Uniform(400);
                    const int amount = 400 + first + second + ::SP::sMathRandom.RandomUint32Uniform(200);
                    ((::CStub*)civ)->FUN_00befd80((float)amount, 1);
                    Spatial* const loco = &self->mLoco;
                    if (loco->IsPlayerControlled()) {
                        const uint32_t eventID = ((port_ab20::cSPUIEventLog*)::SP::EventLog())->FUN_00dd8640(0x4b7ae141, 0x2bb7aff, &mem->mpTribe->mSpatial.GetPosition(), 0, 0, 0);
                        const port_ab20::string16* const text = ((port_ab20::cSPUIEventLog*)::SP::EventLog())->FUN_00dd68e0(eventID);
                        if (text) {
                            port_ab20::string16 line;
                            line.sprintf(text->c_str(), amount);
                            ((port_ab20::cSPUIEventLog*)::SP::EventLog())->FUN_00dd6df0(eventID, line.c_str());
                        }
                        if (::SP::ActiveGameCamera()) {
                            const Vector view(((port_ab20::cCameraController*)::SP::ActiveGameCamera())->FUN_00b10260());
                            if (port_ab20::FUN_00455cc0(((port_ab20::Normalize)&::SP::normalized_safe)(loco->GetPosition()), ((port_ab20::Normalize)&::SP::normalized_safe)(view)) > 0.6f) {
                                port_ab20::EffectRef effect;
                                port_ab20::Effects()->CreateVisualEffect(0xdbf1ae1f, 0, effect.FUN_00a16f40());
                                if (effect.mpObject) {
                                    port_ab20::Transform_s00dcab20 transform;
                                    transform.FUN_00571d40(loco->GetPosition());
                                    effect.mpObject->SetTransform(transform);
                                    port_ab20::TextRef label(new ("Simulator", 0, 0, 0, 0) port_ab20::cEffectText());
                                    wchar_t number[64];
                                    port_ab20::FUN_00881ae0(amount, number, 64);
                                    number[63] = 0;
                                    label.mpObject->mText.sprintf(L"%lc%lc%ls", 0x268a, 0x2b, number);
                                    effect.mpObject->SetObject(8, label.mpObject);
                                    effect.mpObject->Start(0);
                                }
                            }
                        }
                        {
                            Spatial* const source = &mem->mpTribe->mSpatial;
                            port_ab20::Sounds()->PlaySoundAt(0x5dfc872, source->GetPosition(), source->GetVelocity());
                        }
                    }
                } else {
                    Spatial* const loco = &self->mLoco;
                    if (loco->IsPlayerControlled())
                        ((port_ab20::cSPUIEventLog*)::SP::EventLog())->FUN_00dd8640(0x9964ae79, 0x2bb7aff, &mem->mpTribe->mSpatial.GetPosition(), 0, 0, 0);
                    int kind = self->mCivType;
                    if (loco->IsPlayerControlled())
                        kind = ::SP::sMathRandom.RandomUint32Uniform(3);
                    uint32_t model = 0xffffffff;
                    switch (kind) {
                    case 0: model = 0x7d433fad; break;
                    case 1: model = 0x9ad7d4aa; break;
                    case 2: model = 0xf670aa43; break;
                    }
                    port_ab20::ResourceKey key = *civ->FUN_00bf9770(model);
                    if (!key.instanceID)
                        key = *(const port_ab20::ResourceKey*)((::CivHelper_s00bf9300*)&port_ab20::g_0168cb0c)->FUN_00bf9700((int)::RadiusTableValue(kind, 0));
                    const Vector position = ((port_ab20::cPlanetModel*)::SP::PlanetModel())->FUN_00b81780(mem->mpTribe->mSpatial.GetPosition(), 10.0f, 10.0f);
                    port_ab20::cSpawnedNoun* const vehicle = civ->FUN_00bf57b0(kind, 0, key, &position, ::SP::GetCurrentGameMode() == 0x1654c05);
                    if (vehicle) {
                        Spatial* const place = &vehicle->mSpatial;
                        port_ab20::Ptr(place)->SetOrientation(((port_ab20::cPlanetModel*)::SP::PlanetModel())->FUN_00b7f190(position));
                        place->SetScale(0.1f);
                        ((::SpatialA*)place)->SetValue(1.0f);
                        if (self->mLoco.IsPlayerControlled())
                            ((::Simulator::cVehicle_s00ca_75e0*)vehicle)->FUN_00ca80e0(10);
                        if (self->mLoco.IsPlayerControlled())
                            ::RecordEvent2(port_ab20::g_0147c68c[kind], ::GetRecorderState());
                    }
                    {
                        Spatial* const source = &mem->mpTribe->mSpatial;
                        port_ab20::Sounds()->PlaySoundAt(0x5dfc876, source->GetPosition(), source->GetVelocity());
                    }
                    if (self->mLoco.IsPlayerControlled()) {
                        if (((::cTerrainSphere_s00c7_5420*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere())->GetIndex() >= 1) {
                            port_ab20::ResourceKey found;
                            found.instanceID = 0x521f703;
                            found.typeID = 0;
                            found.groupID = 0xaa9a8ed7;
                            ::SP::cPlayer_s00c7_7380* const sphere = (::SP::cPlayer_s00c7_7380*)((::SP::cTerrainEditor*)::SP::NounManager())->GetCurrentTerrainSphere();
                            if (sphere)
                                sphere->AddToSet((const uint32_t*)&found);
                        }
                    }
                }
            }
            ((::SP::cGameNounManager*)::SP::NounManager())->RemoveNoun((::SP::cGameData*)mem->mpTribe->GetOwner());
            return port_ab20::HarvestFail(self, mem);
        }
        if ((port_ab20::cVehicle*)((::cCommunity_s00bf_d9f0*)mem->mpMineral)->Front() == self) {
            port_ab20::cCommodityNode_s00dcab20* const node = mem->mpMineral;
            if (node->mState == 0) {
                ((::cCommunity_s00bf_d9f0*)node)->Activate(self->Vf4c(), (::RefObj*)self);
                return true;
            }
            if (node->mState == 3) {
                PopFrontOrder(self);
                return false;
            }
        } else {
            HoldPosition(self);
            return true;
        }
        break;
    }
    return true;
}
}}  // namespace SP::VehicleTree

// @ 0x00dcb660
namespace SP { namespace VehicleTree {
bool FleeToClosestCity_Tick(FleeVehicle* self, int, int, int, int,
                            float* timer, int, float dt)
{
    if (self->mFlags2a4 & 2)
        AttemptRepark(self);
    else if (self->mFlags2a4 & 4)
        self->Fcacbe0();

    *timer += dt;

    if (self->mLoco.IsNearGoal() && *timer > g_fleeNearDistance) {
        self->Fca7250(g_fleeNormalEnd);
        return false;
    }
    if ((self->mFlags2a4 & 6) != 0 && *timer > DAT_01473c70)
        return false;
    return true;
}

// @ 0x00dcb6e0
bool FleeToClosestCity_Init(FleeVehicle* self, int, int, int, int,
                            int* timer, int, int)
{
    if (--*timer <= 0) {
        Vector3 local;
        if (FUN_00dc8f30(self, &local)) {
            self->mLoco.MoveTo(local, 1.0f);
            return false;
        }
        *timer = (int)::SP::sMathRandom.RandomUint32Uniform(6) + 2;
    }
    return true;
}
}}  // namespace SP::VehicleTree

namespace port_00dcb740 {
struct Vector3_s00dcb740 {
    float x, y, z;
    Vector3_s00dcb740() {}
    Vector3_s00dcb740(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00dcb740 operator-(const Vector3_s00dcb740& v) const { return Vector3_s00dcb740(x - v.x, y - v.y, z - v.z); }
};
Vector3_s00dcb740 __cdecl Normalize(const Vector3_s00dcb740& v);                        // 0x00449c20
struct Quaternion_s00dcb740 {
    float x, y, z, w;
};
struct Attackable;
struct SpatialObject {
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
    virtual const Vector3_s00dcb740& GetPosition() = 0;                       // +0x2c
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void SetOrientation(const Quaternion_s00dcb740& q) = 0;           // +0x3c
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
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual Attackable* Cast(unsigned nType) = 0;                   // +0xb8
    __forceinline bool IsStuck() { return ((::CLocoObject*)this)->IsNearGoal(); }                                                 // 0x00c42e20
};
struct Actor {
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
    virtual int GetOwner() = 0;                                     // +0x4c
};
struct Attackable {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual Actor* GetActor() = 0;                                  // +0x0c
};
struct AmmoModel {
    int GetCount();                                                 // 0x01050020
};
struct Weapon {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual int GetType() = 0;                                      // +0x10
    virtual AmmoModel* GetAmmo() = 0;                               // +0x14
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
    virtual bool IsReady(Attackable* p) = 0;                        // +0x40
    virtual bool IsInRange(Attackable* p) = 0;                      // +0x44
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Fire(Attackable* p) = 0;                           // +0x50
};
struct Creature : Actor {
    char mPad04[0x30];
    char mSpatial[0x4d4];               // +0x34
    char mWeapon[0x618];                // +0x508
    int  mnPhase;                       // +0xb20
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    Weapon& GetWeapon() { return *(Weapon*)mWeapon; }
    __forceinline SpatialObject* GetTarget() { return (SpatialObject*)((::CStub*)this)->GetChaseTarget(); }                                     // 0x00c9fee0
    __forceinline void Stop() { PopFrontOrder(this); }                                                    // 0x00caa900
};
struct WeaponInfo {
    char  mPad00[0x98];
    float mfRange;                      // +0x98
};
struct WeaponCatalog {
    __forceinline WeaponInfo* GetCivilizationById(int nType) { return (WeaponInfo*)((::SP::cGameNounManager*)this)->GetCivilizationById(nType); }
};
#define NounManagerOpsB740() ((port_00dcb740::WeaponCatalog*)::SP::NounManager())
struct PlanetModel {
    Quaternion_s00dcb740 FindOrientation(const Vector3_s00dcb740& vPosition, const Vector3_s00dcb740& vDirection);  // 0x00b7f250
};
#define PlanetModelOpsB740() ((port_00dcb740::PlanetModel*)::SP::PlanetModel())
__forceinline void __cdecl ContinueMove(Creature* pCreature) { MoveTick(pCreature); }                     // 0x00dc95b0

// @ 0x00dcb740
bool __cdecl UpdateAttack(Creature* pCreature)
{
    Creature& creature = *pCreature;
    SpatialObject* const pObject = creature.GetTarget();
    if (!pObject)
        return false;
    Attackable* const pAttackable = pObject->Cast(0x13f94d4);
    if (!pAttackable)
        return false;
    Actor* const pTarget = pAttackable->GetActor();
    const int nOwner = creature.GetOwner();
    if (pTarget->GetOwner() == nOwner)
        return false;
    Weapon& weapon = creature.GetWeapon();
    WeaponInfo* const pInfo = (WeaponInfo*)::SP::NounManager()->GetCivilizationById(weapon.GetType());
    if (creature.mnPhase == 2) {
        const float fRange = pInfo->mfRange;
        if ((float)weapon.GetAmmo()->GetCount() >= fRange) {
            creature.Stop();
            return false;
        }
    }
    SpatialObject& spatial = creature.Spatial();
    if (spatial.IsStuck()) {
        if (creature.mnPhase == 0) {
            const Vector3_s00dcb740& vFrom = spatial.GetPosition();
            const Vector3_s00dcb740 v = pObject->GetPosition() - vFrom;
            Vector3_s00dcb740 vDelta;
            vDelta.x = v.x;
            vDelta.y = v.y;
            vDelta.z = v.z;
            const Quaternion_s00dcb740 q = PlanetModelOpsB740()->FindOrientation(spatial.GetPosition(), Normalize(vDelta));
            spatial.SetOrientation(q);
        }
    } else
        ContinueMove(&creature);
    if (weapon.IsInRange(pAttackable) && weapon.IsReady(pAttackable))
        weapon.Fire(pAttackable);
    return true;
}
}  // namespace port_00dcb740

struct cNavigationGoal { cNavigationGoal* InitToward(float* p, float* q, float a, float b); };   // 0x00ad2a50 (SPGonzago/SPCinematicActions.cpp)
namespace port_00dcb8e0 {
// SP::tNavigationGoal, set to a destination and a facing, with its inlined destructor.
struct cFacingGoal {
    void* mpPathBegin;
    char  mPad04[0x70];
    __forceinline cFacingGoal() {}
    ~cFacingGoal() { if (mpPathBegin && ((int*)mpPathBegin)[-1] != 0) operator delete[](mpPathBegin); }
};
struct cPoliticalObject {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48();
    virtual int GetPoliticalID();                    // +0x4c
};
struct cLocomotion {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cSPVector3& GetPosition();         // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0();
    virtual void SetSpeed(float speed);              // +0xc4
    virtual float GetSpeed();                        // +0xc8
    virtual float GetStandardSpeed(int kind);        // +0xcc
    virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void SetGoal(const cFacingGoal& goal);   // +0xdc
    virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void Stop();                             // +0xec
};
struct cAttackTarget {
    virtual void v00(); virtual void v04();
    virtual cLocomotion* GetSpatialObject();         // +0x08
    virtual cPoliticalObject* GetGameData();         // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void SetAttackTarget(cAttackTarget* target);   // +0x50
};
struct cBehaviors { char mPad[0x1c8]; uint64_t mFlags; };
struct cVehicle : cPoliticalObject {
    char          mPad04[0x30];
    cLocomotion   mLocomotion;                       // +0x034
    char          mPad38[0x4d0];
    cAttackTarget mCombatant;                        // +0x508
    char          mPad50c[0x5e4];
    cBehaviors*   mpBehaviors;                       // +0xaf0
};
struct cPlaceContext {                         // what Spatial::GetContext returns
    char mPad[0x5c];
    int  mRoad;                                      // +0x5c
};
struct AttackMemory {
    cAttackTarget* mpTarget;                         // +0x00
    cSPVector3     mDestination;                     // +0x04
    float          mOutOfRangeTime;                  // +0x10
};
static inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct RawVector { float x, y, z; };
static inline cSPVector3 RawDifference(const cSPVector3& a, const cSPVector3& b) { RawVector r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return cSPVector3(r.x, r.y, r.z); }
static inline float Distance(const cSPVector3& a, const cSPVector3& b) { const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z; return sqrtf(x * x + y * y + z * z); }
typedef rw::math::fpu::Vector3Template<float, 0> FpuVector3;
static inline bool IsSame(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }

// @ 0x00dcb8e0
// A vehicle's attack order: drives into weapon range of the target, or turns to it, and drops it when it gets away.
bool AttackTarget_Tick(cVehicle* self, int, int, int, int, AttackMemory* memory, int, float elapsed)
{
    if (self->GetPoliticalID() != -1
        && memory->mpTarget->GetGameData()->GetPoliticalID() == self->GetPoliticalID()
        && !(self->mpBehaviors->mFlags & 0x2000))
        return false;
    if (((const SP::cCombatant*)memory->mpTarget)->GetDamageState() == 2)
        return false;

    cSPVector3 target = memory->mpTarget->GetSpatialObject()->GetPosition();
    cLocomotion& locomotion = self->mLocomotion;
    const float distance = Length(Difference(target, locomotion.GetPosition()));
    float limit = 0.0f;
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        limit = fn264b0(self);
        if (distance > limit) {
            const float before = memory->mOutOfRangeTime;
            memory->mOutOfRangeTime = before + elapsed;
            if (memory->mOutOfRangeTime > 5.0f) {
                self->mCombatant.SetAttackTarget(0);
                locomotion.Stop();
                return false;
            }
        } else {
            memory->mOutOfRangeTime = 0.0f;
        }
    }

    cAttackTarget& combatant = self->mCombatant;
    const bool inRange = distance < ((SP::cCombatant&)combatant).GetWeaponRange();
    if (SP::GetCurrentGameMode() == 0x1654c10
        && ((cVehicleTreeState*)((CStub_s00c9_ef20*)self)->FUN_00c9f1c0())->m4b8 == 1) {
        if (!inRange) {
            combatant.SetAttackTarget(0);
            locomotion.Stop();
            return false;
        }
        combatant.SetAttackTarget(memory->mpTarget);
        const cSPVector3 direction = RawDifference(target, locomotion.GetPosition());
        cSPVector3 facing;
        cLocomotion* __restrict loco = &locomotion;
        {
            cFacingGoal goal;
            loco->SetGoal(*(const cFacingGoal*)((::cNavigationGoal*)&goal)->InitToward((float*)&locomotion.GetPosition(), (float*)::SP::normalized_safe((FpuVector3*)&facing, (const FpuVector3*)&direction), 1.0f, 2.0f));
        }
        loco->SetSpeed(locomotion.GetStandardSpeed(0));
        return true;
    }

    if (inRange) {
        cAttackTarget* const attacked = memory->mpTarget;
        combatant.SetAttackTarget(attacked);
        if (limit == 0.0f || limit > distance)
            return true;
    }

    float range = ((SP::cCombatant&)combatant).GetWeaponRange();
    if (limit != 0.0f && range > limit)
        range = limit;
    float roadDistance;
    if (((cPlaceContext*)((::Spatial&)locomotion).GetContext())->mRoad != 0)
        roadDistance = Length(Difference(*(const cSPVector3*)GetApproachPoint((cRoad*)&locomotion), target));
    else
        roadDistance = -1.0f;
    if (roadDistance > range || roadDistance < 8.0f) {
        if (IsSame(memory->mDestination, *(const cSPVector3*)&g_169fa68)) {
            float stopDistance = 8.0f;
            float moveRange = range * 0.75f;
            const float maxRange = range - 1.0f;
            memory->mDestination = target;
            cAttackTarget* __restrict attacked = memory->mpTarget;
            FUN_00dc4ed0(&stopDistance, &moveRange, (Obj*)self, (Obj*)attacked->GetSpatialObject());
            ((cVehicle_s00ca_8710*)self)->MoveWithFlag((int)&target, stopDistance, moveRange);
            ((Vehicle_s00c9_fb40*)self)->SetTarget(target, stopDistance, maxRange);
        } else if (Distance(target, memory->mDestination) > 16.0f) {
            memory->mDestination = *(const cSPVector3*)&g_169fa68;
        }
    }

    cAttackTarget* const opportunity = (cAttackTarget*)GetBestOpportunityTarget((::cVehicle*)self, 0, 0, 0, 0);
    if (opportunity)
        combatant.SetAttackTarget(opportunity);
    else
        ((VehicleExt_s00cab550*)self)->FUN_00cabe70();
    if (locomotion.GetSpeed() > 0.0f)
        StandardVehicleMoveTick((CVehicle*)self);
    return true;
}
}  // namespace port_00dcb8e0


// ---- items of slice s00dc9430 begin (only FUN_00dcbe50 is moved here)

// Declarations the functions below use (from s00dcb8e0.cpp).
void*  SP_GetCurrentGameMode();

class cPlanetRef { public: int GetCommContext(); };   // 0x00ce6950
struct il2c7b0_gm0 { int m(); };
typedef int (il2c7b0_gm0::*il2c7b0_gp0)();
struct il2c7b0_vc1 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
};
struct il2c7b0_vc3 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c7b0_vc6 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
};
struct il2c7b0_gm7 { void m(); };
typedef void (il2c7b0_gm7::*il2c7b0_gp7)();
struct il2c7b0_vc8 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c7b0_gm9 { void m(unsigned int); };
typedef void (il2c7b0_gm9::*il2c7b0_gp9)(unsigned int);
struct il2c7b0_gm10 { int m(); };
typedef int (il2c7b0_gm10::*il2c7b0_gp10)();
struct il2c7b0_gm11 { void m(unsigned int); };
typedef void (il2c7b0_gm11::*il2c7b0_gp11)(unsigned int);
struct il2c7b0_vc12 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c7b0_vc13 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c7b0_vc15 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c7b0_gm16 { void m(unsigned int); };
typedef void (il2c7b0_gm16::*il2c7b0_gp16)(unsigned int);
struct il2c7b0_gm17 { int m(); };
typedef int (il2c7b0_gm17::*il2c7b0_gp17)();
struct il2c7b0_gm18 { void m(unsigned int); };
typedef void (il2c7b0_gm18::*il2c7b0_gp18)(unsigned int);
struct il2c7b0_vc19 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};

extern "C" unsigned char g_0147c568[];
extern "C" unsigned char g_0147c580[];
extern "C" unsigned char g_0147c598[];
extern "C" unsigned char g_0147c5b4[];
extern "C" unsigned char g_0147c5d0[];
extern "C" unsigned char g_0147c5ec[];
extern "C" unsigned char g_0147c608[];
extern "C" unsigned char g_0147c620[];
extern "C" unsigned char g_01654c04[];
struct S2_00dca7b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
};
struct S3_00dca7b0 {
    struct S5_00dca7b0* f_0;
};
struct S4_00dca7b0 {
    int f_0;
    float f_4;
    char pad_8[4];
    int f_c;
};
struct S5_00dca7b0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
};

// @ 0x00dca7b0
extern "C" bool __cdecl OfferToBuyCityOrder_Tick(int self, int arg2, int arg3, int arg4, int arg5, TradeMem* mem)
{
    S4_00dca7b0* arg6 = (S4_00dca7b0*)mem;
        int t1020;
    int t1024;
    int t1034;
    int obj1;
    int t1134;
    int t103;
    int t104;
    int t1151;
    float f1;
    int t1208;
    int t106;
    int t107;
    int t1225;
    unsigned char n1 = (int)SP::GetCurrentGameMode() == (int)g_01654c04;
    if ((unsigned char)(*(unsigned char*)((char*)self + 0x2a4) & 8) != 0) {
        ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c620);
        PopFrontOrder((void*)self);
        return false;
    }
    t1020 = self + 1288;
    t1024 = (int)(((il2c7b0_gm0*)(((int)(t1020))))->*(*(il2c7b0_gp0*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 1288)))) + 16))))();
    t1034 = (int)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(t1024);
    ((il2c7b0_vc1*)t1020)->s4();
    S5_00dca7b0* obj2 = ((S3_00dca7b0*)FUN_00ca71d0((Object71d0*)self))->f_0;
    if (obj2 != 0) {
        S2_00dca7b0* obj3 = (S2_00dca7b0*)obj2->v3(67362655);
        if (obj3 != 0) {
            if (obj3->v19() != ((il2c7b0_vc3*)self)->s19()) {
                if (obj3->v19() != -1) {
                    ((il2c7b0_vc6*)((int)obj3 + 52))->s22();
                    if (n1 != 0) {
                        (((il2c7b0_gm7*)(((int)((int)(self) + (int)52))))->*(*(il2c7b0_gp7*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 52)))) + 88))))();
                    }
                    switch ((unsigned int)arg6->f_0) {
                      case 1:
                        obj1 = t1034;
                        if (arg6->f_c == 0) {
                            float f2 = ((CStub*)obj1)->FUN_00bf0640((CivObject*)obj3);
                            if (((SP::cCivilization_s00be_eb70*)t1034)->GetMoney() >= f2) {
                                ((CStub*)((cCommunity_s00bf_d9f0*)obj3)->GetNoun())->FUN_00befd80(f2, 0);
                                ((SP::cCivilization_s00be_eb70*)t1034)->SpendMoney(f2);
                                cPlanetRef* obj4 = (cPlanetRef*)*(int*)((char*)::SP::GetActivePlanet() + 0x13c);
                                ((SpaceTool*)::SP::GetCommManager())->FUN_00aeb760((int)((cCommunity_s00bf_d9f0*)obj3)->GetNoun(), 0, obj4->GetCommContext(), -604797505, 1290123637, 0);
                                t1134 = (int)((void* (__fastcall*)(void*))&FUN_00bfe7a0)((void*)SP::NounManager());
                                t103 = *(int*)t1134;
                                (((il2c7b0_gm9*)(((int)(t1134))))->*(*(il2c7b0_gp9*)&(*(int*)((char*)(((int)(t103))) + 72))))((unsigned int)(((il2c7b0_vc8*)(((int)(t1034))))->s19()));
                                t104 = *(int*)((char*)t1134 + 0x34);
                                t1151 = (int)(((il2c7b0_gm10*)(((int)((int)(self) + (int)52))))->*(*(il2c7b0_gp10*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 52)))) + 44))))();
                                (((il2c7b0_gm11*)(((int)(t1134 + (int)52))))->*(*(il2c7b0_gp11*)&(*(int*)((char*)(((int)(t104))) + 56))))((unsigned int)(t1151));
                                ((cPathArcBuilder_s00cb_e640*)t1134)->Start((Tribe*)t1034, (RefObject_s00cb_e640*)obj3, (const Vec3f_s00cb_e640*)((il2c7b0_vc12*)((int)obj3 + 52))->s11(), 20.0f, 1);
                                ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c5ec);
                                PopFrontOrder((void*)self);
                                return false;
                            }
                            ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c5d0);
                            PopFrontOrder((void*)self);
                            return false;
                        }
                        f1 = ((CStub*)obj1)->FUN_00bf06d0((int)obj3);
                        if (((SP::cCivilization_s00be_eb70*)t1034)->GetMoney() >= f1) {
                            ((SP::cCivilization_s00be_eb70*)t1034)->SpendMoney(f1);
                            SP::RelationshipManager()->RecordEvent(obj3->v19(), ((il2c7b0_vc13*)t1034)->s19(), (SP::eRelationshipEvents)86435067, 1.0f);
                            t1208 = (int)((void* (__fastcall*)(void*))&FUN_00bfe7a0)((void*)SP::NounManager());
                            t106 = *(int*)t1208;
                            (((il2c7b0_gm16*)(((int)(t1208))))->*(*(il2c7b0_gp16*)&(*(int*)((char*)(((int)(t106))) + 72))))((unsigned int)(((il2c7b0_vc15*)(((int)(t1034))))->s19()));
                            t107 = *(int*)((char*)t1208 + 0x34);
                            t1225 = (int)(((il2c7b0_gm17*)(((int)((int)(self) + (int)52))))->*(*(il2c7b0_gp17*)&(*(int*)((char*)(((int)(*(int*)((char*)((int)(self)) + 52)))) + 44))))();
                            (((il2c7b0_gm18*)(((int)(t1208 + (int)52))))->*(*(il2c7b0_gp18*)&(*(int*)((char*)(((int)(t107))) + 56))))((unsigned int)(t1225));
                            ((cPathArcBuilder_s00cb_e640*)t1208)->Start((Tribe*)t1034, (RefObject_s00cb_e640*)obj3, (const Vec3f_s00cb_e640*)((il2c7b0_vc19*)((int)obj3 + 52))->s11(), 20.0f, 1);
                            ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c5b4);
                            PopFrontOrder((void*)self);
                            return false;
                        }
                        ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c598);
                        PopFrontOrder((void*)self);
                        return false;
                      case 0:
                        if (((CLocoObject*)(self + 52))->IsNearGoal()) {
                            arg6->f_4 = 0.0f;
                            arg6->f_0 = 1;
                            return true;
                        }
                        if (MoveTick((void*)self)) {
                            return true;
                        }
                        ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c580);
                        PopFrontOrder((void*)self);
                        return false;
                    }
                    ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c608);
                    PopFrontOrder((void*)self);
                    return false;
                }
            }
        }
    }
    ((StringOwner*)self)->FUN_00ca7250((char*)g_0147c568);
    PopFrontOrder((void*)self);
    return false;
}
// @ 0x00dcbe00
bool FUN_00dcbe00(BehaviorObj* self, int, int, int, int, TimerCtx* ctx, int, float dt)
{
    float* timer = (float*)ctx;
    *timer = *timer + dt;
    float threshold;
    if ((int)SP_GetCurrentGameMode() == (int)&g_1654c10)
        threshold = 0;
    else
        threshold = 3.0f;
    if (*timer > threshold) {
        if (*((unsigned char*)ctx + 4) == 0) {
            *((unsigned char*)ctx + 4) = 1;
            FUN_00dc9680(self);
        }
    }
    return true;
}

// ---- items of slice s00dc9430 end

// @ 0x00dcbe50
bool FUN_00dcbe50(cPathVehicle* pVeh)
{
    cPathBody* const pLocomotion = &pVeh->mLocomotion;
    const float radius = pLocomotion->GetRadius();
    ((Vehicle_s00c9_fb40*)pVeh)->SetTarget(pLocomotion->GetPosition(), radius * g_13ef54c, radius * DAT_014763b0);
    ReparkVehicle(pVeh);                                 // 0x00dc9430
    return true;
}

// @ 0x00dcbeb0
bool FUN_00dcbeb0(BehaviorObj* self)
{
  if (self->mLoco.IsNearGoal()) {
    ((Stimuli*)((uint8_t*)self->mpObjAf0 + 8))->ClearAll(0x1000, 0);
    return 0;
  }
  if ((self->mFlags2a4 & 2) != 0) {
    AttemptRepark(self);
    return 1;
  }
  if ((self->mFlags2a4 & 4) != 0)
    self->FUN_00cacbe0();
  return 1;
}

namespace port_00dcbf00 {
struct Vector3_s00dcbf00 {
    float x, y, z;
    Vector3_s00dcbf00() {}
    Vector3_s00dcbf00(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00dcbf00 operator-(const Vector3_s00dcbf00& v) const { return Vector3_s00dcbf00(x - v.x, y - v.y, z - v.z); }
    Vector3_s00dcbf00(const Vector3_s00dcbf00& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SpatialObject {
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
    virtual float GetRadius() = 0;                                  // +0x74
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual void Slotac() = 0;
    virtual void Slotb0() = 0;
    virtual void Slotb4() = 0;
    virtual void Slotb8() = 0;
    virtual void Slotbc() = 0;
    virtual void Slotc0() = 0;
    virtual void Slotc4() = 0;
    virtual void Slotc8() = 0;
    virtual void Slotcc() = 0;
    virtual void Slotd0() = 0;
    virtual void Slotd4() = 0;
    virtual void Slotd8() = 0;
    virtual void Slotdc() = 0;
    virtual void Slote0() = 0;
    virtual void Snap(Vector3_s00dcbf00* pPosition, float fRadius) = 0;       // +0xe4
    __forceinline bool IsStuck() { return ((::CLocoObject*)this)->IsNearGoal(); }                                                 // 0x00c42e20
};
struct Creature {
    char mPad00[0x34];
    char mSpatial[0x270];               // +0x34
    unsigned char mnFlags;              // +0x2a4
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    __forceinline void LogState(const char* pText) { ((::StringOwner*)this)->FUN_00ca7250((char*)pText); }                               // 0x00ca7250
    __forceinline void Stop() { PopFrontOrder(this); }                                                    // 0x00caa900
    void MoveTo(Vector3_s00dcbf00 vPosition, float fDelay, float fSpeed);     // 0x00c9fb40
};
__forceinline bool __cdecl ContinueMove(Creature* pCreature) { return MoveTick(pCreature); }                     // 0x00dc95b0
static __forceinline float RandomFloat(float fMin, float fMax) { return ::RandomRange(fMin, fMax); }
float __cdecl GetSpeed(SpatialObject* pObject);                     // 0x00eec820
bool __cdecl FindPoint(Creature* pCreature, Vector3_s00dcbf00 vHome, Vector3_s00dcbf00* pPoint, float fMin, float fMax);  // 0x00dc4720
struct WanderState {
    int     mnPhase;
    float   mfTimer;
    Vector3_s00dcbf00 mvHome;                     // +0x08
    float   mfRadius;                   // +0x14
};

// @ 0x00dcbf00
bool __cdecl UpdateWander(Creature& creature, int, int, int, int, void* pData, int, float fTime)
{
    WanderState* const pState = (WanderState*)pData;
    if (creature.mnFlags & 8) {
        creature.LogState("(22) Vehicle Movement Wander : path failure");
        creature.Stop();
        return false;
    }
    switch (pState->mnPhase) {
    case 0:
        pState->mfTimer -= fTime;
        if (pState->mfTimer <= 0.0f) {
            SpatialObject& spatial = creature.Spatial();
            const float fSpeed = GetSpeed(&spatial);
            const float fLimit = pState->mfRadius;
            if (fLimit > fSpeed) {
                Vector3_s00dcbf00 vTarget;
                if (FindPoint(&creature, pState->mvHome, &vTarget, fSpeed, fLimit)) {
                    pState->mnPhase = 1;
                    pState->mfTimer = 0.0f;
                    spatial.Snap(&vTarget, spatial.GetRadius());
                    creature.MoveTo(vTarget, 0.0f, fSpeed);
                }
            }
        }
        return true;
    case 1:
        pState->mfTimer += fTime;
        if (!creature.Spatial().IsStuck() && !(pState->mfTimer > 1.2e+02f))
            return ContinueMove(&creature);
        pState->mfTimer = RandomFloat(1.0f, 3.0f);
        pState->mnPhase = 0;
        return true;
    default:
        creature.LogState("(29) Vehicle Movement Wander : unknown exit");
        creature.Stop();
        return false;
    }
}
}  // namespace port_00dcbf00

bool StepIndex(int32_t* pnValue, int32_t* pnStep, bool* pbBounced, int32_t nLimit, int32_t nMode);   // 0x00d99630
// How a vehicle follows its patrol path, waits at each stop and scatters.
namespace vehicle_patrol {
struct Locomotive {
#define V(n) virtual void v##n();
    V(00) V(04) V(08) V(0c) V(10) V(14) V(18) V(1c) V(20) V(24) V(28) virtual const cSPVector3& GetPosition();   // +0x2c
    V(30) V(34) V(38) V(3c) V(40) V(44) V(48) V(4c) V(50) V(54) V(58) V(5c) V(60) V(64) V(68) V(6c) V(70) virtual float GetScale();   // +0x74
    V(78) V(7c) V(80) V(84) V(88) V(8c) V(90) V(94) V(98) V(9c) V(a0) V(a4) V(a8) V(ac) V(b0) V(b4) V(b8) V(bc) V(c0) V(c4) V(c8) V(cc) V(d0) V(d4) V(d8) V(dc) V(e0)
    virtual void MoveTo(const cSPVector3& position, float range);   // +0xe4
};
struct Vehicle {
    char pad000[0x34]; Locomotive mLocomotive;   // +0x034
    char pad038[0x2a4 - 0x38]; uint32_t mFlags;  // +0x2a4
    uint32_t GetFlags() const { return mFlags; }
    char pad2a8[0xb00 - 0x2a8]; int mPatrolCount, mPathIndex, mPathStep;   // +0xb00, +0xb04, +0xb08
    char padb0c[0xb1c - 0xb0c]; int mMode;       // +0xb1c
    int GetMode() const { return mMode; }
};
struct PatrolState {
    int m00; float mTimer; const cSPVector3* mpPath; const cSPVector3* mpPathEnd; char pad10[0x1c - 0x10]; int mPathMode;   // +0x1c
    bool mbWaiting, mbScattered;                 // +0x20, +0x21
};
typedef void (CStub::*SetTargetFn)(cSPVector3 position, float minRange, float maxRange);
__forceinline void SendTo(Vehicle* vehicle, const cSPVector3& position)
{
    Locomotive& locomotive = vehicle->mLocomotive;
    locomotive.MoveTo(position, locomotive.GetScale());
    (((CStub*)vehicle)->*reinterpret_cast<SetTargetFn>(&CStub::FUN_00c9fb40))(position, 0.0f, locomotive.GetScale());
}
}  // namespace vehicle_patrol

// @ 0x00dcc0a0
bool FUN_00dcc0a0(vehicle_patrol::Vehicle* vehicle, int, int, int, int, vehicle_patrol::PatrolState* data, int, float dt)
{
    using namespace vehicle_patrol;
    vehicle_patrol::PatrolState* const state = data;
    if (vehicle->GetFlags() & 8) {
        state->mbScattered = true;
        const cSPVector3 position = SP::PlanetModel()->MakeRandomWorldPosition(vehicle->mLocomotive.GetPosition(), 1.0f, 8.0f);
        SendTo(vehicle, position);
        return true;
    }
    if (state->mbWaiting) {
        state->mTimer -= dt;
        if (state->mTimer <= 0.0f || vehicle->GetMode() == 2) {
            state->mbWaiting = false;
            state->mTimer = 0.0f;
            const cSPVector3 position = state->mpPath[vehicle->mPathIndex];
            SendTo(vehicle, position);
        }
        return true;
    }
    if (!((CLocoObject*)&vehicle->mLocomotive)->IsNearGoal() && !(state->mTimer > 120.0f)) {
        state->mTimer += dt;
        return StandardVehicleMoveTick((CVehicle*)vehicle);
    }
    state->mbWaiting = true;
    if (state->mbScattered) {
        state->mbScattered = false;
        return true;
    }
    const int count = (int)(state->mpPathEnd - state->mpPath);
    bool reversed;
    if (!StepIndex(&vehicle->mPathIndex, &vehicle->mPathStep, &reversed, count, state->mPathMode)) {
        ++vehicle->mPatrolCount;
        vehicle->mPathIndex = 0;
        vehicle->mPathStep = 1;
        return false;
    }
    if (reversed == true)
        state->mTimer = RandomRange(0.1f, 0.3f);
    else
        state->mTimer = 0.0f;
    FUN_00dc45a0(vehicle);
    return true;
}

// @ 0x00dcc2c0
void BehaviorObj::RemoveNouns()
{  VectorErase* vec = &mVec38;
  ((::cSpatialVec*)vec)->erase((cGameObject**)vec->mpBegin, (cGameObject**)vec->mpEnd);

  int count = (int)(mpNounsEnd - mpNouns);
  for (int i = 0; i < count; ++i) {
    uint32_t noun = mpNouns[i];
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)noun);
  }}

namespace port_00dcc300 {
inline void* operator new(unsigned, void* p) { return p; }
typedef uint32_t ItemPtr;
static inline ItemPtr* find(ItemPtr* first, ItemPtr* last, const ItemPtr& value)
{
    while (first != last && !(*first == value))
        ++first;
    return first;
}
struct ItemVector {
    ItemPtr* mpBegin;
    ItemPtr* mpEnd;
    ItemPtr* mpCapacity;
    ItemPtr* begin() { return mpBegin; }
    ItemPtr* end() { return mpEnd; }
    void DoInsertValue(ItemPtr* position, const ItemPtr& value);    // 0x004558a0
    bool contains(const ItemPtr& value) { return find(begin(), end(), value) != end(); }
    void push_back(const ItemPtr& value)
    {
        if (mpEnd < mpCapacity)
            new ((void*)mpEnd++) ItemPtr(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct ItemOwner {
    int        mnData00[9];
    ItemVector mItems;              // +0x24
};
}  // namespace port_00dcc300

// @ 0x00dcc300
__declspec(noinline) void Vector24::PushUnique(uint32_t value)
{
    port_00dcc300::ItemOwner* owner = (port_00dcc300::ItemOwner*)this;
    if (owner->mItems.contains(value))
        return;
    owner->mItems.push_back(value);
}

// A group order with the vehicles it has invited and the ones that take part.
namespace vehicle_group_order {
template <class T> struct AutoRef {
    T* mpObject;
    AutoRef(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRef(const AutoRef& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRef() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
};
struct cVehicleGroupOrder;
struct cVehicle {
    virtual int AddRef();
    virtual int Release();
    void SetOrder(cVehicleGroupOrder* order) { ((RemoveArg_s00ca_0000*)this)->Method((RefObj3*)order); }
    void SetGroupId(uint32_t id);               // 0x00c9ee20
};
struct SetNode;
struct SetIterator { SetNode* mpNode; SetIterator() {}  explicit SetIterator(SetNode* n) : mpNode(n) {} };
inline bool operator!=(const SetIterator a, const SetIterator& b) { return a.mpNode != b.mpNode; }
struct VehicleSet {
    int mCompare; int mAnchor[4]; uint32_t mnSize; int mAllocator;
    SetIterator find(const AutoRef<cVehicle>& key);   // 0x00e5c780
    int contains(const AutoRef<cVehicle>& key) { return find(key) != end(); }
    SetIterator end() { return SetIterator((SetNode*)&mAnchor); }
};
struct VehicleVector {
    AutoRef<cVehicle>* mpBegin; AutoRef<cVehicle>* mpEnd; AutoRef<cVehicle>* mpCapacity; int mAllocator[2];
    AutoRef<cVehicle>* begin() { return mpBegin; }
    AutoRef<cVehicle>* end() { return mpEnd; }
    __declspec(noalias) void DoInsertValue(AutoRef<cVehicle>* position, const AutoRef<cVehicle>& value);   // 0x00aea5d0
    void push_back(const AutoRef<cVehicle>& value)
    {
        if (mpEnd < mpCapacity) ::new (mpEnd++) AutoRef<cVehicle>(value);
        else DoInsertValue(mpEnd, value);
    }
};
template <class I, class T> inline I Find(I first, I last, const T& value) { while (first != last && !(*first == value)) ++first; return first; }
struct SetNode { SetNode* mpRight; SetNode* mpLeft; SetNode* mpParent; int mColor; AutoRef<cVehicle> mValue; };
// The one copy of eastl::rbtree::find (0x00e5c780). Its body is here, as in the original template: cl then knows that the
// search leaves the order and the vehicle alone.
__declspec(noinline) SetIterator VehicleSet::find(const AutoRef<cVehicle>& key)
{
    SetNode* current = (SetNode*)mAnchor[2];
    SetNode* rangeEnd = (SetNode*)&mAnchor;
    while (current) {
        if (!(current->mValue.mpObject < key.mpObject)) { rangeEnd = current; current = current->mpLeft; }
        else current = current->mpRight;
    }
    if (rangeEnd != (SetNode*)&mAnchor && !(key.mpObject < rangeEnd->mValue.mpObject)) return SetIterator(rangeEnd);
    return SetIterator((SetNode*)&mAnchor);
}
struct cVehicleGroupOrder {
    char pad[0x34];
    VehicleSet mInvitations;       // +0x34
    VehicleVector mVehicles;       // +0x50
    char pad64[0x90 - 0x64];
    uint32_t mGroupId;             // +0x90
    void ActivateInvitation(cVehicle* vehicle);
};
}  // namespace vehicle_group_order

// Moves an invited vehicle to the active ones, once, and gives it this order and its group.
// @ 0x00dcc350
void vehicle_group_order::cVehicleGroupOrder::ActivateInvitation(cVehicle* vehicle)
{
    int invited = mInvitations.contains(vehicle);
    if (invited) {
        if (Find(mVehicles.begin(), mVehicles.end(), vehicle) == mVehicles.end()) {
            mVehicles.push_back(vehicle);
            vehicle->SetOrder(this);
            vehicle->SetGroupId(mGroupId);
        }
    }
}

// A city and the reference-counted list of cities a civilization holds.
struct cReferencedCity {
  virtual void AddRef();                               // +0x00
  virtual void Release();                              // +0x04
};
struct cCityListRef { cReferencedCity* mpObject; ~cCityListRef() { if (mpObject) mpObject->Release(); } };
struct cCityListTag { cCityListTag() {} };
struct cCityListIterator {
  cCityListRef* mpRef;
  explicit cCityListIterator(cCityListRef* pRef) : mpRef(pRef) {}
  cCityListRef* base() const { return mpRef; }
};
extern "C" __declspec(noalias) cCityListIterator __cdecl UninitCopyRefs_00829110(
    cCityListIterator first, cCityListIterator last, cCityListIterator dest, cCityListTag tag) throw(...);   // 0x00829110
struct cCityListAllocator { const char* mpName; uint32_t mFlags; };
struct cCityListBase {
  cCityListRef* mpBegin;
  cCityListRef* mpEnd;
  cCityListRef* mpCapacity;
  cCityListAllocator mAllocator;
  int size() const { return (int)(mpEnd - mpBegin); }
};
struct cCityListStorage : cCityListBase {
  cCityListStorage(uint32_t count, const cCityListAllocator& allocator) { ((V_00b93c60*)this)->init(count, (int)&allocator); }
  ~cCityListStorage() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct cCityList : cCityListStorage {
  cCityList(const cCityListBase& other) : cCityListStorage((uint32_t)other.size(), other.mAllocator)
  {
    const cCityListIterator end(UninitCopyRefs_00829110(cCityListIterator(other.mpBegin), cCityListIterator(other.mpEnd), cCityListIterator(mpBegin), cCityListTag()));
    mpEnd = end.base();
  }
  ~cCityList() { for (cCityListRef* pRef = mpBegin; pRef < mpEnd; ++pRef) pRef->~cCityListRef(); }
};
struct CivVec;
struct CivView { CivVec* FUN_00bef6c0(); };                                // 0x00bef6c0, the cities of a civilization
struct cCityVehicles { int FUN_00bd81d0(); };                              // 0x00bd81d0, the vehicle specialty of a city
void SortCitiesByDistance(cCityListRef* first, cCityListRef* last, cSPVector3 position);   // 0x00dc3170

// The nearest city of the vehicle's civilization it can reach: the first of the wanted specialty (-1 for any), else the
// nearest of another specialty.
// @ 0x00dcc440
void* FUN_00dcc440(BehaviorObj* self, int specialty, void* exclude)
{
  void* fallback = 0;
  SP::cCivilization* civilization = SP::NounManager()->GetCivilizationById(CallV(&self->mpObj508, 0x10));
  if (civilization != 0) {
    PlanetModel* planet = (PlanetModel*)SP::PlanetModel();
    planet->GetContinent((void*)CallV(&self->mLoco, 0x2c));
    cCityList cities(*(const cCityListBase*)((CivView*)civilization)->FUN_00bef6c0());
    cSPVector3 position = *(const cSPVector3*)CallV(&self->mLoco, 0x2c);
    SortCitiesByDistance(cities.mpBegin, cities.mpEnd, position);
    for (cCityListRef* pRef = cities.mpBegin; pRef != cities.mpEnd; ++pRef) {
      cReferencedCity* city = pRef->mpObject;
      if (city != exclude && !((cCity*)city)->IsDestroyed() && FUN_00dc4d40((Obj*)self, (Obj*)city)) {
        if (specialty == -1 || ((cCityVehicles*)city)->FUN_00bd81d0() == specialty)
          return city;
        if (fallback == 0)
          fallback = city;
      }
    }
  }
  return fallback;
}

// @ 0x00dcc5c0
void FUN_00dcc5c0(BehaviorObj* self)
{
  int index = self->mFieldB20;

  if (gVehicleTicker == 0)
    gVehicleTicker = new ("Simulator/SimSingleton", 0, 0, 0, 0) cVehicleTicker_s00dd_0230;

  ((Vector24*)gVehicleTicker)->PushUnique(
      (&gVehicleServiceTable708)[index]);
}

// @ 0x00dcc610
__declspec(noinline) void FUN_00dcc610(BehaviorObj* self)
{
  if (!((char (__thiscall*)(void*))(*(void***)&self->mLoco)[0x58 / 4])(&self->mLoco))
    return;

  int mode = 0;
  Brain* brain = self->GetBrain();

  switch (brain->mMode10) {
  case 1: {
    void* nearby = ((CStub*)self)->GetChaseTarget();
    if (nearby != 0) {
      void* p = CallVArgP(nearby, 0xb8, 0xd0036e08);
      if (p != 0 && Flag388(p))
        mode = 1;
    }
    break;
  }
  case 8: {
    int r = CallV(brain->mpObj0, 0x20);
    mode = (r != 0x403df5c) + 2;
    break;
  }
  }

  int index = self->mFieldB20;

  if (gVehicleTicker == 0)
    gVehicleTicker = new ("Simulator/SimSingleton", 0, 0, 0, 0) cVehicleTicker_s00dd_0230;

  ((Vector24*)gVehicleTicker)->PushUnique(
      (&gVehicleServiceTable714)[index + mode * 3]);
}

// @ 0x00dcc6e0
bool FUN_00dcc6e0(BehaviorObj* self)
{
  Brain* brain = self->GetBrain();

  void* found;
  if (brain->mpObj0 != 0)
    found = CallVArgP(brain->mpObj0, 0x0c, 0x01186577);
  else
    found = 0;

  void* old = self->mpObjB7c;
  if (found != old) {
    if (found != 0)
      CallV(found, 0xbc);
    self->mpObjB7c = found;
    if (old != 0)
      CallV(old, 0xc0);
  }

  FUN_00dcc610(self);
  return true;
}

// @ 0x00dcc750
bool TradeWithCityOrder_Activate(BehaviorObj* self, int a2, int a3, int a4, int a5, TradeCtx* ctx)
{
  if (ctx != 0) {
    ctx->mField0 = 0;
    ctx->mFlag8 = 0;
  }
  ctx->mFlag8 = 0;

  if (self->mFieldB28 == 1 && self->mFieldB58 != 0.0f) {
    ctx->mField0 = 3;
    Brain* brain = self->GetBrain();
    if (brain->mpObj0 != 0) {
      void* city = CallVArgP(brain->mpObj0, 0x0c, 0xee9b2232);
      if (city != 0) {
        if (!((cCity*)city)->IsDestroyed()) {
          FUN_00dc5050(self, city);
          ((Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(0x14);
          return true;
        }
      }
    }
    ((StringOwner*)self)->FUN_00ca7250((char*)("(20) trade: no city"));
    self->FUN_00caa900();
    return false;
  }

  ctx->mField0 = 0;
  void* city = FUN_00dcc440(self, 2, 0);
  if (city == 0) {
    ((StringOwner*)self)->FUN_00ca7250((char*)("(19) trade: no city"));
    self->FUN_00caa900();
    return false;
  }
  FUN_00dc5050(self, city);
  return true;
}

// Drives a trade vehicle between its home city and the city it trades with.
// @ 0x00dcc830
namespace SP { namespace VehicleTree {
bool TradeWithCityOrder_Tick(cVehicle_s00dc_a100* self, int, int, int, int, TradeMem* context, int, float dt)
{
    using port_a100::cCity_s00dca100;
    using port_a100::cSpatialObject_s00dca100;
    using port_a100::Fail;
    port_a100::cVehicle* veh = (port_a100::cVehicle*)self;

    TradeMem* mem = context;
    if (veh->mPathFlags & 8)
        return Fail(veh, "(22) trade: path failure");

    cCity_s00dca100* target = veh->FUN_00ca71d0()->mpCity;
    cCity_s00dca100* city = target ? target->Cast(0xee9b2232) : 0;
    if (city && !city->IsDestroyed() && city->FUN_00bdb200(veh->Vf4c())) {
        bool restart = false;
        switch (mem->mState) {
        case 0: {
            cSpatialObject_s00dca100* loco = &veh->mLoco;
            if (loco->FUN_00c42e20()) {
                mem->mState = 1;
                restart = true;
                break;
            }
            if (!mem->mFlag8 && loco->FUN_00c42210(150.0f)) {
                mem->mFlag8 = true;
                cCity_s00dca100* home = veh->GetNearestCity();
                if (home && !home->IsDestroyed())
                    home->FUN_00bdb3b0(veh, 0);
            }
            return port_a100::FUN_00dc95b0(veh);
        }
        case 1: {
            if (mem->mTime == 0.0f && veh->mCargoState == 2)
                veh->FUN_00ca80e0(0x17);
            const float time = mem->mTime + dt;
            mem->mTime = time;
            if (time > 2.0f) {
                mem->mTime = 0.0f;
                if (!city->IsDestroyed()) {
                    cCity_s00dca100* home = veh->GetNearestCity();
                    if (home && !home->IsDestroyed()) {
                        float value;
                        if (veh->mCargoState == 2)
                            value = home->FUN_00be1860(((port_a100::cCivNoun*)city->FUN_00bd9bf0())->Vf4c(), veh->mCargoValue, veh);
                        else
                            value = home->FUN_00be1860(((port_a100::cCivNoun*)city->FUN_00bd9bf0())->Vf4c(), 0.0f, veh);
                        veh->mCargoValue = value;
                        veh->mCargoState = 1;
                        mem->mState = 2;
                        mem->mFlag8 = false;
                        cSpatialObject_s00dca100* loco = &veh->mLoco;
                        const float radius = loco->GetRadius();
                        ((::Vehicle_s00c9_fb40*)veh)->SetTarget(loco->GetPosition(), radius + radius, radius * 4.0f);
                        ::cSPVector3 parking;
                        if (ParkingSpace(veh, &parking))
                            loco->MoveTo(parking, 1.0f);
                        veh->FUN_00ca80e0(0x14);
                        return true;
                    }
                    veh->FUN_00ca7250("(25) trade: bad domestic city");
                    veh->mCargoValue = 0.0f;
                    veh->FUN_00caa900();
                    return false;
                }
                return Fail(veh, "(24) trade: bad foreign city");
            }
            break;
        }
        case 2:
            if (veh->mLoco.FUN_00c42e20()) {
                MoveToDiplomacyPoint(veh, city);
                mem->mState = 3;
            }
            return true;
        case 3: {
            cSpatialObject_s00dca100* loco = &veh->mLoco;
            if (loco->FUN_00c42e20()) {
                mem->mState = 4;
                restart = true;
                break;
            }
            if (!mem->mFlag8 && loco->FUN_00c42210(150.0f)) {
                mem->mFlag8 = true;
                city->FUN_00bdb3b0(veh, 0);
            }
            if (port_a100::FUN_00dc95b0(veh))
                break;
            return Fail(veh, "(26) trade: foreign city move failure");
        }
        case 4: {
            if (mem->mTime == 0.0f && veh->mCargoState == 1)
                veh->FUN_00ca80e0(0x16);
            const float time = mem->mTime + dt;
            mem->mTime = time;
            if (time > 2.0f) {
                mem->mTime = 0.0f;
                if (!city->IsDestroyed()) {
                    cSpatialObject_s00dca100* loco = &veh->mLoco;
                    if (loco->IsPlayerControlled() && ::SP::sMathRandom.RandomUint32Uniform(3) == 0) {
                        const ::cSPVector3& position = loco->GetPosition();
                        const float x = position.x, y = position.y, z = position.z;
                        Start3dSoundByName_00571f80((void*)0xb1a2a04e, (void*)GetRecorderState(), x, y, z);
                    }
                    const float value = city->FUN_00be1860(veh->Vf4c(), veh->mCargoValue, veh);
                    const float tradeValue = veh->mTradeValue;
                    ((::SelfB_s00bdd120*)city)->FUN_00bdd120(((::cCityTradeValue_s00bd9440*)city)->ScaleTradeValue(tradeValue), veh->Vf4c());
                    veh->mCargoValue = value;
                    veh->mCargoState = 2;
                    mem->mFlag8 = false;
                    veh->FUN_00ca80e0(0x15);
                    const float radius = loco->GetRadius();
                    ((::Vehicle_s00c9_fb40*)veh)->SetTarget(loco->GetPosition(), radius + radius, radius * 4.0f);
                    ::cSPVector3 parking;
                    if (ParkingSpace(veh, &parking))
                        loco->MoveTo(parking, 1.0f);
                    mem->mState = 5;
                    return true;
                }
                return Fail(veh, "(27) trade: bad foreign city");
            }
            break;
        }
        case 5:
            if (veh->mLoco.FUN_00c42e20()) {
                cCity_s00dca100* home = (cCity_s00dca100*)FUN_00dcc440((BehaviorObj*)veh, 2, city);
                if (home && !home->IsDestroyed()) {
                    MoveToDiplomacyPoint(veh, home);
                    mem->mState = 0;
                    return true;
                }
                return Fail(veh, "(28) trade: bad domestic city");
            }
            break;
        default:
            return Fail(veh, "(29) trade: unknown exit");
        }
        if (restart)
            mem->mTime = 0.0f;
        return true;
    }
    veh->FUN_00ca7250("(23) trade: bad foreign city");
    FUN_00dcc5c0((BehaviorObj*)veh);
    veh->FUN_00caa900();
    return false;
}
}}  // namespace SP::VehicleTree

struct OfferToBuyState_s00dcce90 {
    uint32_t mState;                                               // +0x00
    float    mf4;                                                  // +0x04
    float    mf8;                                                  // +0x08
    uint32_t mStimulusParam;                                       // +0x0c first payload word of the 0x800 stimulus
};
// @ 0x00dcce90
bool OfferToBuyCityOrder_Activate(cVehicle* self, int, int, int, int, OfferToBuyState_s00dcce90* st)
{
    if (st != 0) {
        st->mState = 0;
        st->mf4 = 0.0f;
        st->mf8 = 0.0f;
    }
    cGameDataObj* order = self->FUN_00ca71d0()->mpObject;
    if (order) {
        cVehicleBase* mineral = (cVehicleBase*)order->Cast(0x403df5f);
        if (mineral && mineral->GetPoliticalID() != self->GetPoliticalID() && mineral->GetPoliticalID() != -1) {
            self->GetLocomotive()->MoveWithinRange(mineral->mLoco.GetPosition(), DAT_01473c70, DAT_013eecd8);
            self->FUN_00c9fb40(mineral->mLoco.GetPosition(), DAT_01473c70, DAT_013eecd8);
            Stimulus* stim = (Stimulus*)((Stimuli*)(self->mAf0 + 8))->Find(0x800, 0);
            st->mStimulusParam = stim->pad0c[0];
            st->mState = 0;
            FUN_00dcc610((BehaviorObj*)self);
            return true;
        }
    }
    self->FUN_00ca7250("(35) BC: bad mineral");
    self->FUN_00caa900();
    return false;
}

// ---- items of slice s00dccdf0 begin (from match/slices/s00dccdf0/s00dccdf0.cpp)
extern "C" char g_147c86c[];   // 0x0147c86c  "(30) TR: bad foreign city"
struct cResult_s00dccdf0 {
    void*    mpValue;      // +0x00
    uint32_t mUnused4;     // +0x04
    uint8_t  mFlag;        // +0x08
};
struct cCity_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool IsInvalid();                          // slot 0x2c  (index 11)
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetOwner();                            // slot 0x4c  (index 19)
};
struct cTarget_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual cCity_s00dccdf0* QueryInterface(uint32_t id);  // slot 0xc  (index 3)
};
struct cLink_s00dccdf0 { cTarget_s00dccdf0* mpTarget; };
struct cBehavior_s00dccdf0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual int GetOwner();                            // slot 0x4c  (index 19)
    __forceinline cLink_s00dccdf0* GetLink() { return (cLink_s00dccdf0*)::FUN_00ca71d0((::Object71d0*)this); }                        // 0x00ca71d0
    __forceinline void SetError(const char* text) { ((::StringOwner*)this)->FUN_00ca7250((char*)text); }                   // 0x00ca7250
    __forceinline void SetState(uint32_t state) { ((::Simulator::cVehicle_s00ca_75e0*)this)->FUN_00ca80e0(state); }                     // 0x00ca80e0
    __forceinline void Finish() { PopFrontOrder(this); }                                     // 0x00caa900
};
__forceinline void FUN_00dc51c0(cBehavior_s00dccdf0* b, cCity_s00dccdf0* c) { MoveToProposalPoint(b, c); }  // 0x00dc51c0
__forceinline void FUN_00dcc610(cBehavior_s00dccdf0* b) { AcknowledgeUnit(b); }                    // 0x00dcc610
// ---- items of slice s00dccdf0 end

// @ 0x00dccdf0
bool FUN_00dccdf0(cBehavior_s00dccdf0* pBehavior, int a2, int a3, int a4, int a5, cResult_s00dccdf0* pOut)
{
    if (pOut) {
        pOut->mpValue = 0;
        pOut->mFlag = 0;
    }
    pOut->mpValue = 0;
    pOut->mFlag = 0;
    cTarget_s00dccdf0* pTarget = pBehavior->GetLink()->mpTarget;
    if (pTarget) {
        cCity_s00dccdf0* pCity = pTarget->QueryInterface(0xee9b2232);
        if (pCity && !pCity->IsInvalid() && pBehavior->GetOwner() != pCity->GetOwner()) {
            FUN_00dc51c0(pBehavior, pCity);
            pBehavior->SetState(0x12);
            FUN_00dcc610(pBehavior);
            return true;
        }
    }
    pBehavior->SetError(g_147c86c);
    pBehavior->Finish();
    return false;
}

// @ 0x00dccfd0
namespace SP {
bool __cdecl MoveToPointOrder_Activate(BehaviorObj* self)
{
    Brain* brain = ((Brain* (__thiscall*)(BehaviorObj*))(void*)FUN_00ca71d0)(self);
    if (brain->mMode10 == 6) {
        ((void (__thiscall*)(BehaviorObj*, Vector3, float, float))FUN_00c9fb40)(self, *(Vector3*)((char*)brain + 0x04), 0.0f, s00f3a1e0::g_13f1164);
        ((::cSpatialObject*)((char*)self + 0x34))->Ve4(*(Vector3*)((char*)brain + 0x04), 1.0f);
        FUN_00dcc610(self);
        return true;
    } else {
        ((void (__thiscall*)(BehaviorObj*, const char*))FUN_00ca7250)(self, "(42) MTP: bad orders");
        PopFrontOrder(self);
        return false;
    }
}
}  // namespace SP

// @ 0x00dcd050
namespace SP {
struct Out_s00dcd050 {
    void* mp0;      // +0x00
    void* mp4;      // +0x04
    void* mp8;      // +0x08
    float mf0c;     // +0x0c
};
bool __cdecl FUN_00dcd050(BehaviorObj* self, int, int, int, int, Out_s00dcd050* out)
{
    if (out) {
        out->mp0 = 0;
        out->mp4 = 0;
        out->mp8 = 0;
        out->mf0c = 0.0f;
    }

    Brain* brain = self->GetBrain();
    void* t = 0;
    if (brain->mpObj0)
        t = ((void* (__thiscall*)(void*, uint32_t))VF(brain->mpObj0, 0x0c))(brain->mpObj0, 0x403df5f);
    void* old4 = out->mp4;
    if (t != old4) {
        if (t)
            ((void (__thiscall*)(void*))VF(t, 0))(t);
        out->mp4 = t;
        if (old4)
            ((void (__thiscall*)(void*))VF(old4, 4))(old4);
    }

    brain = self->GetBrain();
    void* t2;
    if (brain->mpObj0)
        t2 = ((void* (__thiscall*)(void*, uint32_t))VF(brain->mpObj0, 0x0c))(brain->mpObj0, 0xee02c7);
    else
        t2 = 0;
    void* old8 = out->mp8;
    if (t2 != old8) {
        if (t2)
            ((void (__thiscall*)(void*))VF(t2, 0))(t2);
        out->mp8 = t2;
        if (old8)
            ((void (__thiscall*)(void*))VF(old8, 4))(old8);
    }

    void* io = out->mp8;
    void* sub;
    if (io) {
        sub = (char*)io + 0x34;
    } else {
        void* q = out->mp4;
        if (q) {
            int id = ((int (__thiscall*)(void*))VF(q, 0x4c))(q);
            if (id != -1) {
                if (((int (__thiscall*)(void*))VF(self, 0x4c))(self) != id)
                    return false;
            }
        }
        void* r = out->mp4;
        sub = r ? (char*)r + 0x34 : 0;
    }

    void* oldB7c = self->mpObjB7c;
    if (sub != oldB7c) {
        if (sub)
            ((void (__thiscall*)(void*))VF(sub, 0xbc))(sub);
        self->mpObjB7c = sub;
        if (oldB7c)
            ((void (__thiscall*)(void*))VF(oldB7c, 0xc0))(oldB7c);
    }

    FUN_00dcc610(self);
    return true;
}
}  // namespace SP

// @ 0x00dcd180
namespace SP {
bool __cdecl FUN_00dcd180(BehaviorObj* self, int, int, int, int, float* out)
{
    if (out)
        *out = 0.0f;

    void* sub = &self->mpObj508;
    void* v = ((void* (__thiscall*)(void*))VF(sub, 0x10))(sub);
    void* r = (void*)((SP::cGameNounManager*)((void* (__stdcall*)(void))SP::NounManager)())->GetCivilizationById((unsigned int)v);
    if (r) {
        void* city = ((void* (__cdecl*)(BehaviorObj*, int, void*))FUN_00dcc440)(self, -1, 0);
        if (city) {
            FUN_00dc5050(self, city);
            void* loco = (char*)self + 0x34;
            if (((char (__thiscall*)(void*))VF(loco, 0x58))(loco)) {
                void* obj = (void*)GetSystemAT();
                RecordEvent2(0x67fa83cd, obj ? ((uint32_t (__thiscall*)(void*))VF(obj, 0x20))(obj) : 0);
            }
        }
    }
    return true;
}
}  // namespace SP

namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class Allocator> class vector_s5690 { public: void DoInsertValue(T* position, const T& value); };  // 0x004b5ad0
} }
struct D_00510350 { void FUN_00510350(int a4, int a8, int a12, int a16); };  // 0x00510350, eastl::vector<cSPVector3>::insert(position, first, last)
extern void* gpGlobalUI;                                // 0x016c7aa4
namespace SP {
static inline ::cSPVector3 Scaled(const ::cSPVector3& v, float s) { return ::cSPVector3(v.x * s, v.y * s, v.z * s); }
static inline RwVector3 Sum(const RwVector3& a, const RwVector3& b)
{
    RwVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
struct cRoutePoints {
    ::cSPVector3* mpBegin;                                // +0x00
    ::cSPVector3* mpEnd;                                  // +0x04
    ::cSPVector3* mpCapacity;                             // +0x08
    uint32_t mAllocator[2];                             // +0x0c
    cRoutePoints() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void push_back(const ::cSPVector3& value)
    {
        if (mpEnd < mpCapacity)
            new (mpEnd++) ::cSPVector3(value);
        else
            ((s004b5690::eastl::vector_s5690< ::cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
    }
    void insert(::cSPVector3* position, const ::cSPVector3* first, const ::cSPVector3* last)
    {
        int tag;
        ((D_00510350*)this)->FUN_00510350((int)position, (int)first, (int)last, tag);
    }
    ::cSPVector3* end() { return mpEnd; }
};
// One way to leave the city, and the vehicle's place in it.
struct cDeparturePath {
    uint8_t mPad00[0x1c];
    ::cSPVector3* mpPointsBegin;                          // +0x1c
    ::cSPVector3* mpPointsEnd;                            // +0x20
    uint8_t mPad24[0x0c];
    int mKind;                                          // +0x30
};
struct cDeparture {
    uint32_t mField00;
    ::cSPVector3 mStart;                                  // +0x04
    uint8_t mPad10[0x18];
    cDeparturePath* mpPaths;                            // +0x28
};
struct cGameModeData { uint8_t mPad00[0xb8]; int mPathIndex; };                          // +0xb8
struct cGameGlobals { uint8_t mPad00[0x78]; cGameModeData* mpModeData; };                // +0x78
struct cVehicleOrderInfo { uint8_t mPad00[0x4b8]; int mOrder; };                         // +0x4b8
struct cLeaveCityStatus {
    int mStep;                                          // +0x00
    float mTime;                                        // +0x04
    cRoutePoints mRoute;                                // +0x08
    int mMoveKind;                                      // +0x1c
    bool mbReady;                                       // +0x20
    bool mbArrived;                                     // +0x21
    cLeaveCityStatus() : mStep(0), mTime(0.0f), mbArrived(false) {}
};
struct cVehicleLocomotion {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const ::cSPVector3& GetPosition();            // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual ::cSPVector3 GetFacing();                     // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc();
    virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void Stop();                                // +0xec
};

// Plan the way out of the city: along the departure path when the vehicle has one, else 64 units straight ahead.
// @ 0x00dcd220
bool __cdecl FUN_00dcd220(BehaviorObj* self, int, int, int, int, cLeaveCityStatus* status)
{
    if (status)
        new (status) cLeaveCityStatus;

    const cDeparture* departure = (const cDeparture*)((SP::cCivData*)self)->GetColorID();
    if (departure) {
        status->mRoute.push_back(departure->mStart);
        int index = ((cGameGlobals*)gpGlobalUI)->mpModeData->mPathIndex;
        status->mRoute.insert(status->mRoute.end(), departure->mpPaths[index].mpPointsBegin, departure->mpPaths[index].mpPointsEnd);
        switch (((cVehicleOrderInfo*)((CStub_s00c9_ef20*)self)->FUN_00c9f1c0())->mOrder) {
        case 4:
            status->mMoveKind = departure->mpPaths[index].mKind == 2 ? 2 : 0;
            break;
        case 6:
            status->mMoveKind = 1;
            break;
        default:
            status->mMoveKind = 0;
            break;
        }
    } else {
        status->mRoute.push_back(departure->mStart);
        cVehicleLocomotion* loco = (cVehicleLocomotion*)&self->mLoco;
        const ::cSPVector3 step = Scaled(loco->GetFacing(), 64.0f);
        const ::cSPVector3 target = Sum(loco->GetPosition(), step);
        ::cSPVector3 surface;
        status->mRoute.push_back(*((const cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, &target));
        status->mMoveKind = 0;
    }
    status->mbReady = true;
    ((cVehicleLocomotion*)&self->mLoco)->Stop();
    return true;
}
}  // namespace SP

// @ 0x00dcd430
namespace SP {
void* __thiscall cVehicleTicker::GetGroupOrder()
{
    return 0;
}
}  // namespace SP

// @ 0x00dcd530
namespace SP {
cCulturalConvertCityOrder_s00dc_c830::~cCulturalConvertCityOrder_s00dc_c830()
{
    mpVtbl0 = (cOrderVTable0*)g_145efe8;
    mpVtbl1 = (cOrderVTable1*)g_145efd8;
    _ReadWriteBarrier();
    if (mpFieldA4)
        mpFieldA4->Release();
    if (mpFieldA0)
        mpFieldA0->Release();
    if (mpField9c)
        ((cAnimatingCreature_s00a0_4d20*)mpField9c)->Release();
    if (mpField94)
        mpField94->Release();
    ((cVGOImpl*)this)->DtorBody();
}
}  // namespace SP

struct ACCircle_c278e0 { ACCircle_c278e0(const ACCircle_c278e0& o); };   // 0x00c278e0, SPGonzago/SPCreatureCitizen.cpp
struct il2c590_vc0 {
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
};
struct il2c590_vc1 {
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
};
struct il2c590_vc2 {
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
};

// @ 0x00dcd590
// copy constructor of a 376-byte formation record
cFormationRecord_s00dcd590* cFormationRecord_s00dcd590::FUN_00dcd590(const cFormationRecord_s00dcd590* src)
{
    int t1002;
    int t1003;
    int t1006;
    int t1010;
    int t1011;
    int t1015;
    int t1021;
    int t1027;
    int t1033;
    unsigned char t1034;
    int t1035;
    int t1039;
    int t1040;
    int t1044;
    int t1045;
    int t1046;
    int t1047;
    int t1049;
    t1002 = (int)((int)this);
    t1003 = (int)(t1002 + (int)24);
    *(int*)((char*)(t1002)) = (int)(t1003);
    *(int*)((char*)(t1002) + 4) = (int)(t1003);
    t1006 = (int)(t1003 + (int)32);
    *(int*)((char*)(t1002) + 20) = (int)((int)0);
    *(int*)((char*)(t1002) + 8) = (int)(t1006);
    ((SP::RefVec_s00db5b30*)this)->FUN_00db5b30((SP::RefVec_s00db5b30*)src);
    t1010 = (int)((int)src + (int)56);
    t1011 = (int)(t1002 + (int)56);
    ((CultureHash*)t1011)->CultureHash::CultureHash(*(const CultureHash*)t1010);
    t1015 = (int)(*(int*)((char*)((int)src) + 88));
    *(int*)((char*)(t1002) + 88) = (int)(t1015);
    if (t1015 != (int)0) {
        ((il2c590_vc0*)(t1015))->s47();
    }
    t1021 = (int)(*(int*)((char*)((int)src) + 92));
    *(int*)((char*)(t1002) + 92) = (int)(t1021);
    if (t1021 != (int)0) {
        ((il2c590_vc1*)(t1021))->s47();
    }
    t1027 = (int)(*(int*)((char*)((int)src) + 96));
    *(int*)((char*)(t1002) + 96) = (int)(t1027);
    if (t1027 != (int)0) {
        ((il2c590_vc2*)(t1027))->s47();
    }
    t1033 = (int)((int)src + (int)160);
    *(float*)((char*)(t1002) + 100) = (float)(*(float*)((char*)((int)src) + 100));
    *(float*)((char*)(t1002) + 104) = (float)(*(float*)((char*)((int)src) + 104));
    *(float*)((char*)(t1002) + 108) = (float)(*(float*)((char*)((int)src) + 108));
    *(float*)((char*)(t1002) + 112) = (float)(*(float*)((char*)((int)src) + 112));
    *(float*)((char*)(t1002) + 116) = (float)(*(float*)((char*)((int)src) + 116));
    *(float*)((char*)(t1002) + 120) = (float)(*(float*)((char*)((int)src) + 120));
    *(float*)((char*)(t1002) + 124) = (float)(*(float*)((char*)((int)src) + 124));
    *(float*)((char*)(t1002) + 128) = (float)(*(float*)((char*)((int)src) + 128));
    *(float*)((char*)(t1002) + 132) = (float)(*(float*)((char*)((int)src) + 132));
    *(float*)((char*)(t1002) + 136) = (float)(*(float*)((char*)((int)src) + 136));
    *(float*)((char*)(t1002) + 140) = (float)(*(float*)((char*)((int)src) + 140));
    *(float*)((char*)(t1002) + 144) = (float)(*(float*)((char*)((int)src) + 144));
    *(float*)((char*)(t1002) + 148) = (float)(*(float*)((char*)((int)src) + 148));
    t1034 = (unsigned char)(*(unsigned char*)((char*)((int)src) + 152));
    *(unsigned char*)((char*)(t1002) + 152) = (unsigned char)(t1034);
    t1035 = (int)(t1002 + (int)160);
    *(float*)((char*)(t1002) + 156) = (float)(*(float*)((char*)((int)src) + 156));
    ((ACCircle_c278e0*)t1035)->ACCircle_c278e0::ACCircle_c278e0(*(const ACCircle_c278e0*)t1033);
    t1039 = (int)((int)src + (int)260);
    t1040 = (int)(t1002 + (int)260);
    ((ACCircle_c278e0*)t1040)->ACCircle_c278e0::ACCircle_c278e0(*(const ACCircle_c278e0*)t1039);
    t1044 = (int)(*(int*)((char*)((int)src) + 360));
    *(int*)((char*)(t1002) + 360) = (int)(t1044);
    t1045 = (int)(*(int*)((char*)((int)src) + 364));
    *(int*)((char*)(t1002) + 364) = (int)(t1045);
    t1046 = (int)(*(int*)((char*)((int)src) + 368));
    *(int*)((char*)(t1002) + 368) = (int)(t1046);
    t1047 = (int)(*(int*)((char*)((int)src) + 372));
    *(int*)((char*)(t1002) + 372) = (int)(t1047);
    t1049 = (int)(t1002);
    return (cFormationRecord_s00dcd590*)t1049;
}

// ---- 0x00dcd720: lifted byte-exact source (SP::FindNearestReachableCommodity) ----
extern "C" void FUN_00ae5ea0();


struct il2c_vc0_s00dcd720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc1_s00dcd720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual int s19();
};
struct il2c_vc2_s00dcd720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual int s19();
};
struct il2c_vc3_s00dcd720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11();
};
struct il2c_vc4_s00dcd720 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual int s19();
};

struct C_00b21340_s00dcd720 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b81470_s00dcd720 { float FUN_00b81470(unsigned int, unsigned int); };
struct C_00b88590_s00dcd720 { int FUN_00b88590(unsigned int); };
struct C_00bfdea0_s00dcd720 { __forceinline float FUN_00bfdea0() { return ((::cCommunity_s00bf_d9f0*)this)->GetPhaseRatio(); } };

// @ 0x00dcd720
extern "C" int __cdecl FUN_00dcd720(float a4, int a8)
{
    int t1001;
    int t1002;
    int t1009;
    int t1012;
    int v_l16;
    int t1108;
    int t1013;
    int t1016;
    int t1017;
    int t1020;
    int t1023;
    int t1024;
    int t1025;
    int t1032;
    int t1035;
    float t1036;
    float v_l28;
    int t1037;
    int v_l32;
    int t1042;
    int t1045;
    int t1046;
    int v_l24;
    int t1051;
    int t48;
    int t1055;
    int t1056;
    int t1057;
    int t1058;
    int t1106;
    int t1059;
    int t1060;
    int t1061;
    int t1065;
    float t1068;
    int v_l12[3];
    float t1069;
    int t1070;
    float t1071;
    int t1072;
    int t1073;
    int t1076;
    int t1077;
    int t1080;
    int t1083;
    int t1084;
    int t1085;
    float t30;
    int t1089;
    int t1090;
    float t33;
    int t1098;
    float t1101;
    float t1102;
    float t1103;
    int t1104;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    int il2c_f4;
    t1001 = (int)((int)(*(int*)&a4));
    if (t1001 == (int)0) {
        t1002 = (int)((int)0);
        return (int)(t1002);
    }
    t1009 = (int)((il2c_vc0_s00dcd720*)((t1001 + (int)(52))))->s11();
    t1012 = (int)(t1009);
    v_l16 = (int)(t1012);
    t1108 = (int)((int)0);
    t1013 = (int)::SP::NounManager();
    t1016 = (int)(t1013);
    t1017 = (int)((C_00b21340_s00dcd720*)(t1016))->FUN_00b21340((unsigned int)((int)&CreateGameDataVector), (unsigned int)((int)&Fn_00d3d420), (unsigned int)((int)&FUN_00ae5ea0), (unsigned int)((int)&FUN_00b1e500), (unsigned int)((int)67362652));
    t1020 = (int)(t1017);
    t1023 = (int)(t1001);
    t1024 = (int)(t1020 + (int)4);
    t1032 = (int)((SP::cGameNounManager*)((int)::SP::NounManager()))->GetCivilizationById((unsigned int)(((il2c_vc1_s00dcd720*)(t1023))->s19()));
    il2c_f1 = 0;
    if (t1032 != (int)0) {
        t1035 = (int)(*(int*)((char*)(t1024)));
        if (t1035 != (int)*(int*)((char*)(t1024) + 4)) {
            t1036 = (float)((float)(3.402823466e38f));
            v_l28 = (float)(t1036);
            t1037 = (int)::SP::PlanetModel();
            v_l32 = (int)(t1037);
            if (t1037 != (int)0) {
                il2c_f1 = 1;
            }
        }
    }
    if (il2c_f1 == 0) {
        t1042 = (int)((int)0);
        return (int)(t1042);
    }
    t1045 = (int)(t1037);
    t1046 = (int)((C_00b88590_s00dcd720*)(t1045))->FUN_00b88590((unsigned int)(t1012));
    v_l24 = (int)(t1046);
    t1051 = (int)(t1001);
    t48 = (int)((il2c_vc2_s00dcd720*)(t1051))->s19();
    t1055 = (int)(*(int*)((char*)(t1024) + 4));
    t1056 = (int)(t1055 - (int)*(int*)((char*)(t1024)));
    t1057 = (int)((int)(-1));
    t1058 = (int)(t1056 >> (int)2);
    t1106 = (int)((int)0);
    do {
        t1059 = (int)((int)0);
        if ((unsigned int)(t1058) > (unsigned int)0) {
            do {
                t1060 = (int)(*(int*)((char*)(t1024)));
                t1061 = (int)(*(int*)((char*)(t1060) + (t1059)*4));
                t1065 = (int)((il2c_vc3_s00dcd720*)((t1061 + (int)(52))))->s11();
                t1068 = (float)(*(float*)((char*)(t1065)));
                (*(float*)&v_l12[0]) = (float)(t1068);
                t1069 = (float)(*(float*)((char*)(t1065) + 4));
                t1070 = (int)((int)&v_l12);
                (*(float*)&v_l12[1]) = (float)(t1069);
                t1071 = (float)(*(float*)((char*)(t1065) + 8));
                t1072 = (int)(v_l32);
                (*(float*)&v_l12[2]) = (float)(t1071);
                t1073 = (int)((C_00b88590_s00dcd720*)(t1072))->FUN_00b88590((unsigned int)(t1070));
                il2c_f2 = 0;
                if (t1073 == v_l24) {
                    if (t1106 == (int)0) {
                        t1076 = (int)(*(int*)((char*)(t1024)));
                        t1077 = (int)(*(int*)((char*)(t1076) + (t1059)*4));
                        t1080 = (int)((il2c_vc4_s00dcd720*)(t1077))->s19();
                        t1057 = (int)(t1080);
                        if (t1057 != (int)(-1)) {
                            if (t1057 != t48) {
                                il2c_f2 = 1;
                            }
                        }
                    }
                    if (il2c_f2 == 0) {
                        t1083 = (int)(v_l16);
                        t1084 = (int)((int)&v_l12);
                        t1085 = (int)(v_l32);
                        t30 = (float)((C_00b81470_s00dcd720*)(t1085))->FUN_00b81470((unsigned int)(t1084), (unsigned int)(t1083));
                        *(float*)&(a4) = (float)(t30);
                        il2c_f3 = 0;
                        il2c_f4 = 0;
                        if ((unsigned char)(a8) != (unsigned char)0) {
                            t1089 = (int)(*(int*)((char*)(t1024)));
                            t1090 = (int)(*(int*)((char*)(t1089) + (t1059)*4));
                            t33 = (float)((C_00bfdea0_s00dcd720*)(t1090))->FUN_00bfdea0();
                            *(float*)&(a4) = (float)(((float)(a4) / (((t33 * t33) * (float)(4.0f)) + (float)(1.0f))));
                            if (t1057 != (int)(-1)) {
                                t1098 = (int)((SP::cGameNounManager*)((int)::SP::NounManager()))->GetCivilizationById((unsigned int)(t1057));
                                if (t1098 != (int)0) {
                                    t1101 = (float)((float)(a4));
                                    t1102 = (float)(t1101 * (float)(4.0f));
                                    if ((unsigned char)*(unsigned char*)((char*)(t1098) + 138) != (unsigned char)0) {
                                        il2c_f3 = 1;
                                    }
                                    if (il2c_f3 == 0) {
                                        t1102 = (float)(t1102 * (float)(2.0f));
                                        il2c_f4 = 1;
                                    }
                                }
                            }
                        }
                        if (il2c_f4 == 0) {
                            if (il2c_f3 == 0) {
                                t1102 = (float)((float)(a4));
                            }
                        }
                        t1103 = (float)(v_l28);
                        if (t1103 > t1102) {
                            t1104 = (int)(*(int*)((char*)(t1024)));
                            t1108 = (int)(*(int*)((char*)(t1104) + (t1059)*4));
                            v_l28 = (float)(t1102);
                        }
                    }
                }
                t1059 = (int)(t1059 + (int)1);
            } while ((unsigned int)(t1059) < (unsigned int)(t1058));
            if (t1108 != (int)0) {
                break;
            }
        }
        t1106 = (int)(t1106 + (int)1);
    } while (t1106 < (int)2);
    return (int)(t1108);
}

// @ 0x00dcdac0
namespace SP { namespace VehicleTree {
bool ConvertCityOrder_Tick(cVehicle_s00dc_d720* self, int, int, int, int, State* st)
{
    if (st->mOrder.mpObject->IsDone()) {
        self->FUN_00caa900();
        return false;
    }
    Info_s00dc_d720* info = self->FUN_00ca71d0();
    if (info->mKind == 3) {
        if (info->mpObject) {
            cCulturalTarget_s00dc_d720* tgt = (cCulturalTarget_s00dc_d720*)info->mpObject->Cast(0x3d5c477);
            if (tgt && !tgt->IsDestroyed()) {
                cCity_s00dc_d720* city = tgt->FUN_00bd84e0();
                if (city && !city->IsDestroyed()) {
                    Civilization* cityCiv = (Civilization*)((SP::cCity*)city)->GetCivilization();
                    if (cityCiv->GetPoliticalID() != st->mPoliticalID) {
                        ((StringOwner*)self)->FUN_00ca7250((char*)("(6.5) Convert city order complete"));
                        self->FUN_00caa900();
                        return false;
                    }
                    int numOnTarget = 0;
                    int numWithoutEntity = 0;
                    VehicleList* list = ((cNounManager_s00dc_d720*)SP::NounManager())->GetVehicles();
                    int n = (int)(list->mpEnd - list->mpBegin);
                    for (int i = 0; i < n; ++i) {
                        cVehicle_s00dc_d720* v = list->mpBegin[i];
                        if (v == self)
                            continue;
                        if (v->GetPoliticalID() != self->GetPoliticalID() || v->mState != 1)
                            continue;
                        Info_s00dc_d720* vi = v->FUN_00ca71d0();
                        if (vi->mKind != 3)
                            continue;
                        cCulturalTarget_s00dc_d720* vt = FUN_00bd8420(vi);
                        if (!vt || vt->FUN_00bd84e0() != city)
                            continue;
                        if ((cSpatialObject_s00dc_d720*)((::CStub*)v)->GetChaseTarget() == static_cast<cSpatialObject_s00dc_d720*>(vt))
                            ++numOnTarget;
                        if (!FUN_00dc4ca0((cSpatialObject_s00dc_d720*)((::CStub*)v)->GetChaseTarget()))
                            ++numWithoutEntity;
                    }
                    if (numWithoutEntity > 0) {
                        cEntity* e = FUN_00dc4ca0((cSpatialObject_s00dc_d720*)((::CStub*)self)->GetChaseTarget());
                        if (e && e->mf290 <= 1 && !(char)((SP::cCombatant*)((char*)e + 0x120))->IsStunned())
                            return true;
                    }
                    if (numOnTarget >= 1 || !city->FUN_00bd7e20()) {
                        cBuilding_s00dc_d720* best = 0;
                        float bestDist = 3.402823466e+38F;
                        BuildingVector found;
                        city->FUN_00be5700(&found);
                        BuildingRange range(found.mpBegin, found.mpEnd);
                        for (; range.mpCurrent != range.mpEnd; ++range.mpCurrent) {
                            cBuilding_s00dc_d720* o = *range.mpCurrent;
                            if (IsValidFireTarget(self, o) && !o->FUN_00bd3550(self)) {
                                VehicleList* list2 = ((cNounManager_s00dc_d720*)SP::NounManager())->GetVehicles();
                                int n2 = (int)(list2->mpEnd - list2->mpBegin);
                                for (int j = 0; j < n2; ++j) {
                                    cVehicle_s00dc_d720* v = list2->mpBegin[j];
                                    if (v->GetPoliticalID() != self->GetPoliticalID() || v->mState != 1)
                                        continue;
                                    Info_s00dc_d720* vi = v->FUN_00ca71d0();
                                    if (vi->mKind != 3)
                                        continue;
                                    cCulturalTarget_s00dc_d720* vt = FUN_00bd8420(vi);
                                    if (!vt || vt->FUN_00bd84e0() != city)
                                        continue;
                                    float d = (o->GetSpatial()->GetPosition() - v->mLoco.GetPosition()).Length();
                                    if (d < o->GetRange() + 10.0f) {
                                        float d2 = (o->GetSpatial()->GetPosition() - self->mLoco.GetPosition()).Length();
                                        if (d2 < bestDist) {
                                            best = o;
                                            bestDist = d2;
                                        }
                                        break;
                                    }
                                }
                            }
                        }
                        if (best) {
                            ((cVehicle_s00dc_4d00*)self)->SetTarget((RefObj4*)best->GetSpatial());
                            self->SetAttackTarget(best);
                            return true;
                        }
                        if (((CStub_s00c9_ef20*)self)->GetNearestCity() == city) {
                            cGameData_s00dc_d720* g = (cGameData_s00dc_d720*)GetBestOpportunityTarget((::cVehicle*)self, ((SP::cCity*)city)->GetCivilization(), 1, 1, 1);
                            if (g) {
                                int cnt = 0;
                                if (self->mLoco.Vf58()) {
                                    VehicleList* list3 = ((cNounManager_s00dc_d720*)SP::NounManager())->GetVehicles();
                                    int n3 = (int)(list3->mpEnd - list3->mpBegin);
                                    for (int k = 0; k < n3; ++k) {
                                        cVehicle_s00dc_d720* v = list3->mpBegin[k];
                                        if (v == self)
                                            continue;
                                        if (v->GetPoliticalID() != self->GetPoliticalID() || v->mState != 1)
                                            continue;
                                        int kind = v->FUN_00ca71d0()->mKind;
                                        if (kind != 1 && kind != 3)
                                            continue;
                                        if ((cSpatialObject_s00dc_d720*)((::CStub*)v)->GetChaseTarget() == g->GetSpatial())
                                            ++cnt;
                                    }
                                }
                                if (cnt < 2) {
                                    ((cVehicle_s00dc_4d00*)self)->SetTarget((RefObj4*)g->GetSpatial());
                                    self->SetAttackTarget(g);
                                    return true;
                                }
                            }
                        }
                    }
                    if (((CStub_s00c9_ef20*)self)->GetNearestCity() == city && !city->FUN_00bd7e20()) {
                        EntityVector_s00dc_d720* members = ((EntityVector_s00dc_d720*)((City_s00c8_e810*)city)->GetMembers());
                        for (unsigned i = 0; i < (unsigned)(members->mpEnd - members->mpBegin); ++i) {
                            cEntity* m = members->mpBegin[i];
                            if (IsValidFireTarget(self, m) && !m->FUN_00bd3280(self) && m->GetTypeID() == 0x1a56aba
                                && ((m->mf298 - m->mf29c) > 0 || m->mf290 > 0)) {
                                if (((::cCivilization*)((SP::cGameNounManager*)SP::NounManager())->GetCivilizationById(self->GetPoliticalID()))->FUN_00bf0d10((cNounEntity*)m) == 0) {
                                    ((cVehicle_s00dc_4d00*)self)->SetTarget((RefObj4*)(m->GetSpatial()));
                                    self->SetAttackTarget(m);
                                    return true;
                                }
                            }
                        }
                    }
                    cSpatialObject_s00dc_d720* ts = ((cSpatialObject_s00dc_d720*)((::CStub*)self)->GetChaseTarget());
                    cEntity* te = ts ? (cEntity*)ts->IsType(0x1a55e4d) : 0;
                    if (!te || te->mf290 > 1 || (char)((SP::cCombatant*)((char*)te + 0x120))->IsStunned()) {
                        if (self->mLoco.FUN_00c42210(90.0f) && tgt->mf1d8 == 2 && tgt->GetController() != self->GetOwnerID()) {
                            cCulturalTarget_s00dc_d720* nt = city->FUN_00bd8d70(self);
                            if (nt) {
                                ((CStub_s00c9_ef20*)self)->ModifyOrderTarget(nt);
                                cCulturalConvertCityOrder_s00dc_d720* ord = FUN_00dc4c80(FUN_00c9efc0()->GetGroupOrder(self->FUN_00ca71d0()));
                                if (ord && !ord->IsDone()) {
                                    st->mPoliticalID = nt->GetOwnerID();
                                    ((DecalManager*)st->mOrder.mpObject)->Remove((RemoveArg*)self);
                                    ((DecalRemover*)ord)->Remove((RemoveArg*)((Removable*)((Removable*)self)));
                                    ((vehicle_group_order::cVehicleGroupOrder*)ord)->ActivateInvitation((vehicle_group_order::cVehicle*)self);
                                    st->mOrder = ord;
                                    ((cVehicle_s00dc_4d00*)self)->SetTarget((RefObj4*)static_cast<cSpatialObject_s00dc_d720*>(nt));
                                    self->SetAttackTarget(nt);
                                    return true;
                                }
                            } else {
                                ((StringOwner*)self)->FUN_00ca7250((char*)("(7) No culture target when rescanning"));
                                self->FUN_00caa900();
                                return false;
                            }
                        }
                        ((cVehicle_s00dc_4d00*)self)->SetTarget((RefObj4*)static_cast<cSpatialObject_s00dc_d720*>(tgt));
                        self->SetAttackTarget(tgt);
                    }
                    return true;
                }
                ((StringOwner*)self)->FUN_00ca7250((char*)("(8) bad city"));
            }
        }
        ((StringOwner*)self)->FUN_00ca7250((char*)("(9) bad culture target"));
    }
    ((StringOwner*)self)->FUN_00ca7250((char*)("(10) orders mismatch"));
    self->FUN_00caa900();
    return false;
}
}}  // namespace SP::VehicleTree

// ---- items of slice s00dcd720_g7 (0x00dce330) begin: self-contained stand-ins, named *_s00dce330 ----
#define PV_s00dce330(n) virtual void pad_s00dce330_##n();
struct Vector3_s00dce330 {
    float x, y, z;
    Vector3_s00dce330() {}
    Vector3_s00dce330(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3_s00dce330(const Vector3_s00dce330& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3_s00dce330 operator-(const Vector3_s00dce330& v) const { return Vector3_s00dce330(x - v.x, y - v.y, z - v.z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
struct cSpatialObject_s00dce330 {
    PV_s00dce330(00) PV_s00dce330(01) PV_s00dce330(02) PV_s00dce330(03) PV_s00dce330(04) PV_s00dce330(05) PV_s00dce330(06) PV_s00dce330(07) PV_s00dce330(08) PV_s00dce330(09) PV_s00dce330(0a)
    virtual const Vector3_s00dce330& GetPosition_s00dce330();                          // +0x2c
    PV_s00dce330(0c) PV_s00dce330(0d) PV_s00dce330(0e) PV_s00dce330(0f) PV_s00dce330(10) PV_s00dce330(11) PV_s00dce330(12) PV_s00dce330(13) PV_s00dce330(14) PV_s00dce330(15)
    virtual bool Vf58_s00dce330();                                           // +0x58
    PV_s00dce330(17) PV_s00dce330(18) PV_s00dce330(19) PV_s00dce330(1a) PV_s00dce330(1b) PV_s00dce330(1c) PV_s00dce330(1d) PV_s00dce330(1e) PV_s00dce330(1f) PV_s00dce330(20) PV_s00dce330(21) PV_s00dce330(22) PV_s00dce330(23) PV_s00dce330(24) PV_s00dce330(25) PV_s00dce330(26) PV_s00dce330(27) PV_s00dce330(28) PV_s00dce330(29) PV_s00dce330(2a) PV_s00dce330(2b) PV_s00dce330(2c) PV_s00dce330(2d)
    virtual void* IsType_s00dce330(uint32_t typeID);                         // +0xb8
    PV_s00dce330(2f) PV_s00dce330(30) PV_s00dce330(31) PV_s00dce330(32) PV_s00dce330(33) PV_s00dce330(34) PV_s00dce330(35) PV_s00dce330(36) PV_s00dce330(37) PV_s00dce330(38)
    virtual void MoveTo_s00dce330(const Vector3_s00dce330& p, float speed);          // +0xe4
    virtual void FlyToPoint_s00dce330(const Vector3_s00dce330& p, float a, float b);   // +0xe8
    bool FUN_00c42210_s00dce330(float f);                                    // 0x00c42210
    __forceinline bool IsNearGoal_s00dce330() { return ((::CLocoObject*)this)->IsNearGoal(); }                                             // 0x00c42e20
};
struct cGameData_s00dce330 {
    PV_s00dce330(00) PV_s00dce330(01)
    virtual cSpatialObject_s00dce330* GetSpatial_s00dce330();                // +0x08
    PV_s00dce330(03)
    virtual uint32_t GetOwnerID_s00dce330();                                 // +0x10
    PV_s00dce330(05) PV_s00dce330(06) PV_s00dce330(07) PV_s00dce330(08) PV_s00dce330(09) PV_s00dce330(0a) PV_s00dce330(0b) PV_s00dce330(0c) PV_s00dce330(0d) PV_s00dce330(0e) PV_s00dce330(0f) PV_s00dce330(10) PV_s00dce330(11) PV_s00dce330(12) PV_s00dce330(13)
    virtual void SetAttackTarget_s00dce330(cGameData_s00dce330* target);     // +0x50
    float GetRange_s00dce330();                                              // 0x00bfc400
    bool FUN_00bfc600_s00dce330();                                           // 0x00bfc600
};
struct cCity_s00dce330 { };
struct cVehicle_s00dce330;
struct cVehicleVector_s00dce330 { cVehicle_s00dce330** mpBegin; cVehicle_s00dce330** mpEnd; };
struct cEmpire_s00dce330 {
    cVehicleVector_s00dce330* FUN_00bef6c0_s00dce330();                      // 0x00bef6c0
};
struct cVehicleBase_s00dce330 {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PV_s00dce330(02) PV_s00dce330(03) PV_s00dce330(04) PV_s00dce330(05) PV_s00dce330(06) PV_s00dce330(07) PV_s00dce330(08) PV_s00dce330(09) PV_s00dce330(0a)
    virtual bool IsDestroyed_s00dce330();                          // +0x2c
    PV_s00dce330(0c) PV_s00dce330(0d) PV_s00dce330(0e) PV_s00dce330(0f)
    PV_s00dce330(10) PV_s00dce330(11) PV_s00dce330(12)
    virtual uint32_t GetPoliticalID_s00dce330();                   // +0x4c
    uint32_t dpad04[(0x34 - 4) / 4];
    cSpatialObject_s00dce330 mLoco;                                // +0x34
    uint32_t pad38[(0x2a4 - 0x38) / 4];
    uint32_t mFlags2a4;                                            // +0x2a4
    uint32_t pad2a8[(0x508 - 0x2a8) / 4];
};
struct cVehicle_s00dce330 : cVehicleBase_s00dce330, cGameData_s00dce330 {    // game data base at +0x508
    uint32_t pad50c[(0xb20 - 0x508 - sizeof(cGameData_s00dce330)) / 4];
    int mState;                                                    // +0xb20
    __forceinline cCity_s00dce330* GetNearestCity_s00dce330() { return (cCity_s00dce330*)((::CStub_s00c9_ef20*)this)->GetNearestCity(); }                     // 0x00c9f3d0
    __forceinline bool FUN_00ca8340_s00dce330(cVehicle_s00dce330* v) { return ((::Simulator::cVehicle_s00ca_75e0*)this)->FUN_00ca8340((::cCity_s00ca_75e0*)v); }            // 0x00ca8340
    void FUN_00c9fb40(Vector3_s00dce330 p, float a, float b); // 0x00c9fb40
    __forceinline void FUN_00cacbe0_s00dce330() { UpdateMovement(this); }                                  // 0x00cabe70
};
struct cNounManager_s00dce330 {
    __forceinline cEmpire_s00dce330* GetCivilizationById(uint32_t id) { return (cEmpire_s00dce330*)((::SP::cGameNounManager*)this)->GetCivilizationById(id); }
};
#define NounManagerOpsCE330() ((cNounManager_s00dce330*)::SP::NounManager())
struct cRandomGlobal_s00dce330 {
    float RandomDouble_s00dce330();                                // 0x009360d0
    __forceinline uint32_t RandomUint32Uniform(uint32_t n) { return ((::EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }
};
#define Random_s00dce330() (&::SP::sMathRandom)
__forceinline void __cdecl FUN_00dc5050_s00dce330(cVehicle_s00dce330* self, cVehicle_s00dce330* pick) { MoveToDiplomacyPoint(self, pick); } // 0x00dc5050
__forceinline void __cdecl AttemptRepark_s00dce330(cVehicle_s00dce330* v) { ReparkVehicle(v); }       // 0x00dc9430
__forceinline cVehicle_s00dce330* FindNearestReachableCommodity_s00dce330(cVehicle_s00dce330* self, bool weighted) { return ((cVehicle_s00dce330* (__cdecl*)(cVehicle_s00dce330*, bool))::FUN_00dcd720)(self, weighted); } // 0x00dcd720

// @ 0x00dce330
bool FUN_00dce330(cVehicle_s00dce330* self)
{
    if (self->mLoco.IsNearGoal_s00dce330()) {
        uint32_t id = self->GetPoliticalID_s00dce330();
        cEmpire_s00dce330* empire = (cEmpire_s00dce330*)::SP::NounManager()->GetCivilizationById(id);
        if (empire == 0)
            return true;

        cVehicleVector_s00dce330* vec = empire->FUN_00bef6c0_s00dce330();
        if ((uint32_t)(vec->mpEnd - vec->mpBegin) > 1 || ((cRandomGlobal_s00dce330*)(void*)&::SP::sMathRandom)->RandomDouble_s00dce330() < 0.5f) {
            cVehicle_s00dce330* pick = vec->mpBegin[Random_s00dce330()->RandomUint32Uniform((uint32_t)(vec->mpEnd - vec->mpBegin))];
            if ((cVehicle_s00dce330*)self->GetNearestCity_s00dce330() != pick && self->FUN_00ca8340_s00dce330(pick) && !pick->IsDestroyed_s00dce330()) {
                FUN_00dc5050_s00dce330(self, pick);
                return true;
            }
            return true;
        }

        {
            cVehicle_s00dce330* v = FindNearestReachableCommodity_s00dce330(self, true);
            if (v == 0)
                return true;
            Vector3_s00dce330 vp = v->mLoco.GetPosition_s00dce330();
            self->FUN_00c9fb40(vp, 12.0f, 48.0f);
            self->mLoco.FlyToPoint_s00dce330(vp, 12.0f, 24.0f);
            return true;
        }
    }

    if (self->mFlags2a4 & 2) {
        AttemptRepark_s00dce330(self);
        return true;
    }
    if (self->mFlags2a4 & 4)
        self->FUN_00cacbe0_s00dce330();
    return true;
}
// ---- items of slice s00dcd720_g7 (0x00dce330) end

// ---- items of slice s00dce4d0_lift begin ----
struct HarvestSpiceState_s00dce4d0 {
    int mState;
    EA::AutoRefCount<cVehicle_s00dce330> mTarget;                                   // +4
    float mTimer;                                                       // +8
};

// @ 0x00dce4d0
extern "C" bool __cdecl FUN_00dce4d0(cVehicle_s00dce330* self, int, int, int, int, HarvestSpiceState_s00dce4d0* mem, int, float dt)
{
    switch (mem->mState) {
    case 0:
        if (!mem->mTarget || SP::sMathRandom.RandomDoubleUniform() < 0.3) {
            mem->mTarget.Reset();
            mem->mTarget = FindNearestReachableCommodity_s00dce330(self, true);
        }
        if (!mem->mTarget) {
            ((::StringOwner*)self)->FUN_00ca7250((char*)"(50) HR: no spice target found");
            PopFrontOrder(self);
            return false;
        }
        {
            SetChaseTarget(self, &mem->mTarget.mpObject->mLoco);
            Vector3_s00dce330 pos = mem->mTarget.mpObject->mLoco.GetPosition_s00dce330();
            self->FUN_00c9fb40(pos, 12.0f, 48.0f);
            self->mLoco.FlyToPoint_s00dce330(pos, 12.0f, 24.0f);
            mem->mState = 1;
            return true;
        }

    case 1:
        if (self->mFlags2a4 & 8) {
            ((::StringOwner*)self)->FUN_00ca7250((char*)"(45) HR: path failure");
            PopFrontOrder(self);
            return false;
        }
        if (self->mLoco.IsNearGoal_s00dce330()) {
            mem->mTarget.mpObject->mLoco.GetPosition_s00dce330();
            self->mLoco.GetPosition_s00dce330();
            ((::CommodityNode*)mem->mTarget.mpObject)->FUN_00bff140((::RefObj*)self);
            mem->mState = 2;
            return true;
        }
        MoveTick(self);
        return true;

    case 2:
        if (((::cCommunity_s00bf_d9f0*)mem->mTarget.mpObject)->Front() == (void*)self) {
            Vector3_s00dce330 pos = mem->mTarget.mpObject->mLoco.GetPosition_s00dce330();
            self->mLoco.MoveTo_s00dce330(pos, 1.5f);
            self->FUN_00c9fb40(pos, 0.0f, 1.5f);
            mem->mState = 3;
            ((::cVehicle_s00c9_ec40*)self)->FUN_00c9ec40(2);
            return true;
        }
        HoldPosition(self);
        return true;

    case 3:
        if (self->mLoco.IsNearGoal_s00dce330()) {
            mem->mState = 4;
            mem->mTimer = 0.0f;
            ((::Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(12);
            return true;
        }
        MoveTick(self);
        return true;

    case 4:
        mem->mTimer += dt;
        if (mem->mTimer > 5.0f) {
            ((::Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(13);
            ((::Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(15);
            ((::cVehicle_s00c9_ec40*)self)->FUN_00c9ec40(3);
            mem->mState = 5;
            ((::CommodityNode*)mem->mTarget.mpObject)->FUN_00bff290((int)self);
            cVehicle_s00dce330* empire = (cVehicle_s00dce330*)SP::NounManager()->GetCivilizationById(self->GetOwnerID_s00dce330());
            if (empire == 0 || empire->IsDestroyed_s00dce330())
                return false;
            cVehicle_s00dce330* city = (cVehicle_s00dce330*)FUN_00dcc440((BehaviorObj*)self, -1, 0);
            if (city == 0 || city->IsDestroyed_s00dce330()) {
                PopFrontOrder(self);
                return false;
            }
            MoveToDiplomacyPoint(self, city);
            return true;
        }
        break;

    case 5:
        if (self->mLoco.IsNearGoal_s00dce330()) {
            mem->mState = 6;
            mem->mTimer = 0.0f;
            ((::Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(16);
            return true;
        }
        MoveTick(self);
        return true;

    case 6:
        mem->mTimer += dt;
        if (mem->mTimer > 1.5f) {
            mem->mState = 0;
            ((::Simulator::cVehicle_s00ca_75e0*)self)->FUN_00ca80e0(17);
            ((::cVehicle_s00c9_ec40*)self)->FUN_00c9ec40(1);
        }
        break;
    }
    return true;
}
// ---- items of slice s00dce4d0_lift end

// ---- items of slice s00dce8c0 begin (from match/slices/s00dce8c0/s00dce8c0.cpp)
extern "C" char g_18c43e8[];                    // 0x018c43e8
struct cTarget_s00dce8c0 {
    virtual void v00();
    virtual void Release();                     // slot 0x04  (index 1)
    virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10();
    virtual bool IsInvalid();                   // slot 0x2c  (index 11)
};
struct cTargetRef_s00dce8c0 {
    cTarget_s00dce8c0* mpTarget;
    void Release() {
        cTarget_s00dce8c0* pOld = mpTarget;
        mpTarget = 0;
        if (pOld)
            pOld->Release();
    }
    bool IsValid() {
        if (mpTarget && mpTarget->IsInvalid())
            Release();
        return mpTarget != 0;
    }
    void Assign(cTarget_s00dce8c0* p);          // 0x00b5f950
};
struct cPosition_s00dce8c0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10();
    virtual SP::Vec3* GetPosition();                // slot 0x2c  (index 11)
};
struct cGameDataVector_s00dce8c0 {
    uint32_t mUnused0;
    uint8_t  mData[1];                          // list header at +4
};
struct cFlag_s00dce8c0 { bool mValue; };
struct cBehavior_s00dce8c0 {
    uint8_t mPad000[0x34];                      // +0x000
    cPosition_s00dce8c0 mPosition;              // +0x034
    __forceinline void SetTarget(cTarget_s00dce8c0* target, int a, int b) { SetOrders(this, target, a, b); } // 0x00cac000
};
extern "C" cTarget_s00dce8c0* FUN_00ac9310(void*, SP::Vec3*, cFlag_s00dce8c0);  // 0x00ac9310
// ---- items of slice s00dce8c0 end

// @ 0x00dce8c0
bool FUN_00dce8c0(cBehavior_s00dce8c0* pBehavior, int a2, int a3, int a4, int a5, cTargetRef_s00dce8c0* pRef)
{
    if (!pRef->IsValid()) {
        cGameNounManager_s00dc_2720* pMgr = NounManager();
        cGameDataVector_s00dce8c0* pVec = (cGameDataVector_s00dce8c0*)pMgr->GetGameDataVector(
            (void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00acdff0,
            (void*)&FUN_00b1e500, g_18c43e8);
        cFlag_s00dce8c0 flag;
        SP::Vec3* pPos = pBehavior->mPosition.GetPosition();
        flag.mValue = false;
        cTarget_s00dce8c0* pFound = FUN_00ac9310(pVec->mData, pPos, flag);
        if (pFound && !pFound->IsInvalid()) {
            pRef->Assign(pFound);
            pBehavior->SetTarget(pFound, 2, 0);
        }
    }
    return true;
}

namespace target_update {
struct RefObject {
    virtual void AddRef();
    virtual void Release();
};
struct Castable {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void* AsType(unsigned id);
};
struct TargetInfo {
    Castable* mpObject;
    char      pad04[0x10];
    unsigned  mField14;
};
struct TargetRecord {
    __forceinline void Assign(const TargetInfo& info) { ((::RefOps*)this)->AssignA((::RefOps*)&info); }            // 0x00ca0940
};
struct PathManager { __forceinline unsigned GetTime() const { return ::FUN_00ac15e0((char*)this); } };    // 0x00ac15e0
#define GetPathManager() ((PathManager*)::SP::GamePathManager())
template <class T> struct Vector {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    int mAllocator[2];
    __forceinline void insert(T* position, unsigned n, const T& value) { reinterpret_cast<AgentPointerVector_s00dc8d10*>(this)->InsertValues(reinterpret_cast<AgentRef_s00dc8d10*>(position), n, reinterpret_cast<const AgentRef_s00dc8d10&>(value)); }   // 0x00dc8d10
    void erase(T* first, T* last);                          // 0x00ae6e70
    void resize(unsigned n)
    {
        if (n > (unsigned)(mpEnd - mpBegin)) {
            T value = 0;
            insert(mpEnd, n - (unsigned)(mpEnd - mpBegin), value);
        } else
            erase(mpBegin + n, mpEnd);
    }
};
struct RefPtr {
    RefObject* mpObject;
    RefPtr& operator=(RefObject* pObject)
    {
        if (pObject != mpObject) {
            RefObject* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct Order {
    char             pad00[0x64];
    TargetRecord     mTarget;           // +0x64
    char             pad65[0x90 - 0x65];
    unsigned         mStartTime;        // +0x90
    RefPtr           mpTargetObject;    // +0x94
    unsigned         mField98;          // +0x98
    Vector<void*>    mFirst;            // +0x9c
    Vector<void*>    mSecond;           // +0xb0
    void SetTarget(const TargetInfo& target);
};
}
// @ 0x00dce970
void target_update::Order::SetTarget(const TargetInfo& target)
{
    mTarget.Assign(target);
    mStartTime = ::FUN_00ac15e0((char*)GetPathManager());
    mpTargetObject = target.mpObject ? (RefObject*)target.mpObject->AsType(0xee9b2232) : 0;
    mField98 = target.mField14;
    mTarget.Assign(target);
    mFirst.resize(3);
    mSecond.resize(3);
}

// @ 0x00dcea90
__declspec(noinline) SP::cMovingFormation& SP::cMovingFormation::operator=(const SP::cMovingFormation& rhs)
{
    ((TObj*)mEntities)->F_db5b30((void*)rhs.mEntities);
    ((TObj*)&mInfoMap)->F_dc8ed0((void*)&rhs.mInfoMap);
    ASSIGN_REF(*(void**)&mpLeader, *(void**)&rhs.mpLeader);
    ASSIGN_REF(*(void**)&mpLastLeader, *(void**)&rhs.mpLastLeader);
    ASSIGN_REF(*(void**)&mpObject, *(void**)&rhs.mpObject);
    mDestination = rhs.mDestination;
    mCachedObjectPosition = rhs.mCachedObjectPosition;
    mMinDistance = rhs.mMinDistance;
    mMaxDistance = rhs.mMaxDistance;
    mEntityRadius = rhs.mEntityRadius;
    mStopDistance = rhs.mStopDistance;
    mAcceptableStopDistance = rhs.mAcceptableStopDistance;
    mTimer = rhs.mTimer;
    mTimerInterval = rhs.mTimerInterval;
    mbWaitingForPath = rhs.mbWaitingForPath;
    mAppropriateGroupStopRadius = rhs.mAppropriateGroupStopRadius;
    mActionCircle = rhs.mActionCircle;
    mFinalActionCircle = rhs.mFinalActionCircle;
    mpSlotValidationFunc = rhs.mpSlotValidationFunc;
    mpLeaderSelectFunc = rhs.mpLeaderSelectFunc;
    mpMoveCommandFunc = rhs.mpMoveCommandFunc;
    mFormationId = rhs.mFormationId;
    return *this;
}

struct il2c_fr0_s00dceca0 {
    int v_l12;
    char pad0[4];
    int v_l4;
};
extern "C" void __cdecl FUN_018eb45e(...);
struct il2c_vc0_s00dceca0 {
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
struct il2c_vc1_s00dceca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46();
    virtual int s47();
};
struct il2c_vc2_s00dceca0 {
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
struct C_00b21340_s00dceca0 { int FUN_00b21340(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00b48e40_s00dceca0 { void FUN_00b48e40(unsigned int, unsigned int); };
// @ 0x00dceca0
__declspec(noinline) void TObj::FUN_00dceca0()
{
    il2c_fr0_s00dceca0 fr0;
    int t1005 = (int)this + 56;
    ((C_00b48e40_s00dceca0*)t1005)->FUN_00b48e40((unsigned int)*(int*)t1005, (unsigned int)*(int*)((char*)this + 60));
    int t1014 = (int)SP::NounManager();
    int t1015 = (int)((C_00b21340_s00dceca0*)t1014)->FUN_00b21340((unsigned int)&CreateGameDataVector, (unsigned int)&Fn_00d3d420, (unsigned int)&FUN_00ace0f0, (unsigned int)&FUN_00b1e500, (unsigned int)&FUN_018eb45e);
    int t1020 = t1015 + 4;
    int t1018 = *(int*)((char*)t1020 + 4);
    int t1019 = *(int*)t1020;
    fr0.v_l4 = t1018;
    if (t1019 != t1018) {
        do {
            int t1022 = *(int*)t1019;
            if (t1022 != 0) {
                if (*(unsigned char*)((char*)t1022 + 309) != 0) {
                    t1020 = (int)((C_s00c0_bd70*)t1022)->Flag388();
                    if ((unsigned char)t1020 != (unsigned char)0) {
                        int t1026 = t1022 + 192;
                        fr0.v_l12 = t1026;
                        if (t1026 != 0) {
                            ((il2c_vc0_s00dceca0*)t1026)->s47();
                            t1018 = fr0.v_l4;
                        }
                        t1020 = *(int*)((char*)t1005 + 4);
                        do {
                            if ((unsigned int)t1020 < (unsigned int)*(int*)((char*)t1005 + 8)) {
                                *(int*)((char*)t1005 + 4) = (t1020 + 4);
                                if (t1020 != 0) {
                                    *(int*)t1020 = t1026;
                                    if (t1026 == 0) {
                                        break;
                                    }
                                    t1020 = (int)((il2c_vc1_s00dceca0*)t1026)->s47();
                                }
                            } else {
                                ((::V_00bab900*)t1005)->f((::IP_00bab900*)t1020, *(const ::IP_00bab900*)&fr0.v_l12);
                                t1026 = fr0.v_l12;
                            }
                            if (t1026 != 0) {
                                t1020 = (int)((il2c_vc2_s00dceca0*)t1026)->s48();
                            }
                        } while (0);
                    }
                }
            }
            t1019 = t1019 + 4;
        } while (t1019 != t1018);
    }
}

// @ 0x00dced90
void TObj::FUN_00dced90()
{
    ((TObj*)this)->FUN_00dceca0();
    *(uint32_t*)((char*)this + 0x50) = 0x3e8;
    *(uint32_t*)((char*)this + 0x54) = 0;
}

// ---- the tick of the vehicle ticker
extern "C" void FUN_00ae72d0();
struct CVehicle_s00cac360; void __fastcall FUN_00cac710(CVehicle_s00cac360*);
struct Node_s00bc_8ff0;
struct Cursor;
bool __cdecl WalkTree(float, double, Node_s00bc_8ff0*, int, Cursor*, int, int, int);  // 0x00bc8ff0

namespace {

// The running behavior tree of a vehicle: the shared node tree, its stimuli and the cursor that walks it.
struct cTickedBehaviorTree {
    Node_s00bc_8ff0* mpRoot;                            // +0x000
    int mField04;                                       // +0x004
    Stimuli mStimuli;                                   // +0x008
    uint8_t mCursor[0x5e8 - 0x1d0];                     // +0x1d0 (a Cursor)
    int mField5e8;                                      // +0x5e8
    uint8_t pad5ec[0x5fc - 0x5ec];
    int mField5fc;                                      // +0x5fc
};

// The interaction part of a vehicle, as retail's vtable has it.
struct cVehicleInteractionAgent {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual SP::cInteraction* GetActiveInteraction();   // +0x20
};

struct cTickedVehicle {
    uint8_t pad000[0x5d0];
    cVehicleInteractionAgent mInteractionAgent;         // +0x5d0
    uint8_t pad5d4[0xaf0 - 0x5d4];
    cTickedBehaviorTree* mpBehaviorTree;                // +0xaf0
};

struct cTickedVehicleList {
    cTickedVehicle** mpBegin;
    cTickedVehicle** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    cTickedVehicle* operator[](int i) const { return mpBegin[i]; }
};

struct cTickedVehicleData {
    bool mDirty;                                        // +0x00
    cTickedVehicleList mVehicles;                       // +0x04
};

struct cVehicleNouns {
    cTickedVehicleData* GetGameDataVector(void* create, void* clear, void* add, void* matches, uint32_t type);  // 0x00b21340
};

inline cTickedVehicleList& GetVehicles()
{
    cVehicleNouns* nouns = (cVehicleNouns*)SP::NounManager();
    return nouns->GetGameDataVector((void*)&CreateGameDataVector, (void*)&Fn_00d3d420, (void*)&FUN_00ae72d0,
                                    (void*)&FUN_00b1e500, 0x18c6de8)->mVehicles;
}

// The audio system as retail's vtable has it.
struct cVoxAudioSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c();
    virtual int GetNextHandle();                        // +0x20
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void BeginEvent(uint32_t event);            // +0x38
    virtual void v3c();
    virtual void SetParameter(uint32_t name, int value);  // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual void SendEvent();                           // +0x58
};

inline cVoxAudioSystem* GetVoxAudioSystem() { return (cVoxAudioSystem*)::GetSystemAT(); }

inline int GetNextVoxHandle()
{
    cVoxAudioSystem* audio = GetVoxAudioSystem();
    return audio ? audio->GetNextHandle() : 0;
}

inline void StartVox(int soundId, int handle)
{
    cVoxAudioSystem* audio = GetVoxAudioSystem();
    if (audio) {
        audio->BeginEvent(0x3475365);
        audio->SetParameter(0x3475381, soundId);
        audio->SetParameter(0x3475385, handle);
        audio->SendEvent();
    }
}

}  // namespace

// @ 0x00dcedb0
void SP::cVehicleTicker::OnTick(uint64_t deltaMs)
{
    if (deltaMs > mRefreshTimeMs) {
        ((TObj*)this)->FUN_00dceca0();
        mRefreshTimeMs = 1000;
    } else {
        mRefreshTimeMs -= deltaMs;
    }

    if (SP::GetCurrentGameMode() == SP::kCivMode)
        SP::NounManager()->GetPlayerCivilization()->mbOwnsDamagedVehicle = false;

    cTickedVehicleList& vehicles = GetVehicles();
    const int numVehicles = vehicles.size();
    const float deltaTime = (float)((float)deltaMs * 0.001f);
    for (int i = 0; i < numVehicles; ++i) {
        cTickedVehicle* vehicle = vehicles[i];
        FUN_00cac710((CVehicle_s00cac360*)vehicle);
        ((CStub_s00c9_ef20*)vehicle)->FUN_00c9f2d0((int)deltaMs);
        ((cVehicle_s00ca_8710*)vehicle)->UpdateCrowdTimers();
        ((::cVehicle*)vehicle)->UpdateDamageState();
        if (vehicle->mInteractionAgent.GetActiveInteraction() == 0 && vehicle->mpBehaviorTree->mpRoot != 0) {
            const int changed = (int)vehicle->mpBehaviorTree->mStimuli.UpdateStimuli(deltaTime);
            const double now = (float)SP::GameTimeManager()->GetTimeAtStartOfFrame() * 0.001f;
            cTickedBehaviorTree* tree = vehicle->mpBehaviorTree;
            WalkTree(deltaTime, now, tree->mpRoot, (int)vehicle, (Cursor*)tree->mCursor, tree->mField5e8, tree->mField5fc, changed);
        }
        ((CStub_s00c9_ef20*)vehicle)->UpdatePosseState();
        ((cGameData_s00ca_3030*)vehicle)->FUN_00ca31f0();
    }

    SP::RemoveVehicles();

    int numOrders = mGroupOrders.size();
    for (int i = 0; i < numOrders; ++i) {
        if (!mGroupOrders[i]->OnTick(deltaTime)) {
            SP::NounManager()->RemoveNoun((SP::cGameData*)mGroupOrders[i].get());
            mGroupOrders[i] = mGroupOrders.back();
            mGroupOrders.pop_back();
            --i;
            --numOrders;
        }
    }

    if (!mVoxSoundIds.empty()) {
        const int numSounds = mVoxSoundIds.size();
        for (int i = 0; i < numSounds; ++i)
            StartVox(mVoxSoundIds[i], GetNextVoxHandle());
        mVoxSoundIds.clear();
    }
}

// @ 0x00dcf180
void TObj::FUN_00dcf180(void* position, const void* value)
{
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1072;
    int t1071;
    int t1073;
    t1003 = (int)this;
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)value);
        if ((unsigned int)((int)value) >= (unsigned int)((int)position)) {
            if ((unsigned int)((int)value) < (unsigned int)(t1004)) {
                t1008 = (int)((int)value + (int)376);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-376));
            ((cFormationRecord_s00dcd590*)t1004)->FUN_00dcd590((const cFormationRecord_s00dcd590*)t1009);
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-376));
        FUN_00dcec60((SP::cMovingFormation*)position, (SP::cMovingFormation*)t1014, (SP::cMovingFormation*)t1013);
        t1018 = (int)((int)position);
        ((SP::cMovingFormation*)t1018)->operator=(*(const SP::cMovingFormation*)t1008);
        *(int*)((char*)(t1003) + 4) += (int)376;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)376);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)376);
        t1070 = (int)operator new[]((unsigned int)t1035, (const char*)g_13f09b4, 0, 0, (const char*)kEastlAllocFile, 209);
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = (int)FUN_00dcd6e0((void*)t1042, (void*)position, (void*)t1070);
    t1047 = (int)(t1043);
    FUN_00dc4cc0((S_00dc4cc0*)t1042, (S_00dc4cc0*)position, (S_00dc4cc0*)t1070);
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        ((cFormationRecord_s00dcd590*)t1052)->FUN_00dcd590((const cFormationRecord_s00dcd590*)value);
    }
    t1057 = (int)(t1047 + (int)376);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = (int)FUN_00dcd6e0((void*)position, (void*)t1056, (void*)t1057);
    FUN_00dc4cc0((S_00dc4cc0*)position, (S_00dc4cc0*)t1056, (S_00dc4cc0*)t1057);
    if (*(int*)t1003 != 0 && *(int*)(*(int*)t1003 - 4) != 0)
        operator delete[]((void*)*(int*)t1003);
    t1071 = (int)(t1069 * (int)376);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}

namespace SP {
inline float InvLength(cSPVector3 v) { float s = v.z * v.z; s += v.x * v.x; s += v.y * v.y; return 1.0f / sqrtf(s + 1e-8f); }
inline cSPVector3 operator*(cSPVector3 v, float s) { v.x *= s; v.y *= s; v.z *= s; return v; }
inline cSPVector3 Normalize(const cSPVector3& v) { return v * InvLength(v); }
inline float DistanceSquared(const cSPVector3& a, const cSPVector3& b) { cSPVector3 d = a - b; return d.LengthSquared(); }
inline float Distance(const cSPVector3& a, const cSPVector3& b) { float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z; return sqrtf(dx * dx + dy * dy + dz * dz); }
}
namespace SP {
inline uint32_t GetLocomotion(cVehicle_s00dc_f2e0* p) { return p->mLocomotion; }
}
// @ 0x00dcf2e0
namespace SP {
void cVehicleGroupOrder_s00dc_f2e0::FormationMoveToTargets(int)
{
    int numVehicles = (int)(mpVehiclesEnd - mpVehiclesBegin);
    for (int i = 0; i < numVehicles; i++) {
        cVehicle_s00dc_f2e0* pVehicle = mpVehiclesBegin[i];
        cSpatialObject_s00dc_f2e0* pTarget = ((cSpatialObject_s00dc_f2e0*)((::CStub*)pVehicle)->GetChaseTarget());
        if (pTarget) {
            int current = -1;
            int best = -1;
            float bestDistance = FLT_MAX;
            int numFormations = mFormations.size();
            for (int j = 0; j < numFormations; j++) {
                Formation& formation = mFormations[j];
                if (formation.mEntities.empty())
                    continue;
                cVehicle_s00dc_f2e0* pOther = AsVehicle(formation.mpLeader);
                if (!pOther)
                    pOther = AsVehicle(formation.mEntities.front());
                if (pOther && formation.mpTarget == pTarget && GetLocomotion(pOther) == GetLocomotion(pVehicle)) {
                    if (DistanceSquared(pOther->mLoco.GetPosition(), pTarget->GetPosition()) < bestDistance)
                        best = j;
                    if (::FUN_00dc6640((PtrVec_s00dc6640*)&formation.mEntities, (::Obj**)&pVehicle))
                        current = j;
                }
            }
            if (current != best) {
                if (current != -1) {
                    ((void (__thiscall*)(void*, void*))&::RemoveEntity)(&mFormations[current], pVehicle ? &pVehicle->mLoco : 0);
                    ((SP::cActionCircle_s00af_ab70*)&mFormations[current].mCircle)->RemoveAgent((SP::cGameData*)pVehicle);
                }
                if (best != -1) {
                    mFormations[best].AddEntity(pVehicle ? &pVehicle->mLoco : 0);
                    ((::Vehicle_s00c9_fb40*)pVehicle)->SetTarget(*(const RwVector3*)&pTarget->GetPosition(), mFormations[best].mMinDistance, mFormations[best].mMaxDistance);
                }
                current = best;
            }

            if (current == -1) {
                mFormations.push_back();
                Formation& formation = mFormations.back();
                formation.mpSlotValidationFunc = (SlotFunc)::PopToNearestValidSpot;
                formation.mpLeaderSelectFunc = (void*)::SelectFirstAsLeader;
                formation.mpMoveCommandFunc = (void*)::FUN_00dc6430;
                formation.mpTarget = pTarget;
                formation.mMinDistance = 8.0f;
                formation.mMaxDistance = ((SP::cCombatant*)&pVehicle->mCombatant)->GetWeaponRange() * 0.75f;
                formation.mEntityRadius = pVehicle->mLoco.GetFootprintRadius() + 2.0f;
                formation.mTimerInterval = 0.1f;
                formation.AddEntity(&pVehicle->mLoco);
                formation.mpLeader = &pVehicle->mLoco;
                formation.mbWaitingForPath = true;
                pVehicle->mLoco.MoveToRange(pTarget->GetPosition(), formation.mMinDistance, formation.mMaxDistance * 0.5f);
                ((::Vehicle_s00c9_fb40*)pVehicle)->SetTarget(*(const RwVector3*)&pTarget->GetPosition(), 0.0f, 1.0f);
                ((cSlotVec*)&formation.mCircle.mSlots)->EraseRange((tSlot*)formation.mCircle.mSlots.mpBegin, (tSlot*)formation.mCircle.mSlots.mpEnd);
            }
            else {
                Formation& formation = mFormations[current];
                cActionCircle_s00dc_f2e0& circle = formation.mCircle;
                if ((pVehicle ? &pVehicle->mLoco : 0) == formation.mpLeader) {
                    cMoveRequest* pRequest = ((cMoveRequest*)((Spatial*)&pVehicle->mLoco)->GetContext());
                    if (pRequest->mField5C) {
                        cSPVector3 destination = *pRequest->GetDestination();
                        if (circle.mSlots.empty()) {
                            cSPVector3 facing = Normalize(pTarget->GetPosition() - destination);
                            ((int (__thiscall*)(void*, const cSPVector3&, float, const cSPVector3&, float))&::FUN_00af9cf0)(&circle, destination, FUN_00af9e20(formation.mEntityRadius, formation.mEntities.size()), facing, 0.0f);
                            ((SP::cActionCircle_s00af_d1c0*)&circle)->SetSpiralSlots(formation.mEntityRadius, formation.mEntities.size());
                            formation.mpSlotValidationFunc(&formation, &circle, 1);
                        }
                    }
                } else {
                    cLocomotive_s00dc_f2e0* pLoco = &pVehicle->mLoco;
                    if (pLoco->GetDesiredSpeed() == 0.0f && !(pVehicle->mLoco.mFlags & 4) && !circle.mSlots.empty()) {
                        const cSPVector3& center = circle.mCenter;
                        cSPVector3 delta = pLoco->GetPosition() - center;
                        float radius = circle.mRadius;
                        if (sqrtf(delta.y * delta.y + delta.z * delta.z + delta.x * delta.x) > radius * 2.0f)
                            pLoco->MoveAround(center, radius * 1.75f);
                    }
                }
            }
        }
    }
    int numFormations = mFormations.size();
    for (int j = 0; j < numFormations; j++) {
        Formation& formation = mFormations[j];
        EA::AutoRefCount<cLocomotive_s00dc_f2e0>* pEnd = formation.mEntities.mpEnd;
        EA::AutoRefCount<cLocomotive_s00dc_f2e0>* pBegin = formation.mEntities.mpBegin;
        if (pBegin == pEnd || formation.mCircle.mSlots.empty())
            continue;
        cActionCircle_s00dc_f2e0& circle = formation.mCircle;
        VehicleVec vehicles;
        int numVehiclesLeft = (int)(pEnd - pBegin);
        for (int k = 0; k < numVehiclesLeft; k++) {
            cVehicle_s00dc_f2e0* pVehicle = AsVehicle(formation.mEntities[k]);
            if (Distance(pVehicle->mLoco.GetPosition(), circle.mCenter) < circle.mRadius * 2.0f)
                vehicles.push_back(pVehicle);
        }
        numVehiclesLeft = vehicles.size();
        int numSlots = circle.mSlots.size();
        if (numSlots > 0 && numVehiclesLeft > 0) {
            formation.mpSlotValidationFunc(&formation, &circle, 1);
            for (int s = 0; s < numSlots; s++) {
                if (numVehiclesLeft <= 0)
                    break;
                tSlot_s00dc_f2e0& slot = circle.mSlots[s];
                if (!slot.mbOccupied) {
                    ClosestVehicleFlags flags;
                    flags.value = false;
                    cVehicle_s00dc_f2e0* pClosest = (cVehicle_s00dc_f2e0*)::FUN_00dc6680(&vehicles, &slot.mPosition, flags);
                    if (pClosest) {
                        ((SP::cActionCircle_s00af_9aa0::tSlot*)&slot)->Reserve((SP::cGameData_s00af_9aa0*)pClosest);
                        cSPVector3 position;
                        if (!(*(const cSPVector3*)((CStub*)pClosest)->FUN_00c9fdc0((float*)&position) == slot.mPosition))
                            pClosest->mLoco.MoveTo(slot.mPosition, 1.0f, 2.0f, false);
                        for (cVehicle_s00dc_f2e0** it = vehicles.mpBegin; it != vehicles.mpEnd; ++it) {
                            if (*it == pClosest) {
                                vehicles.erase(it);
                                break;
                            }
                        }
                        --numVehiclesLeft;
                    }
                }
            }
            if (!vehicles.empty()) {
                for (int k = 0; k < vehicles.size(); k++) {
                    cVehicle_s00dc_f2e0* pVehicle = vehicles.mpBegin[k];
                    uint32_t flags = pVehicle->mLoco.mFlags;
                    if (flags & 2)
                        AttemptRepark(pVehicle);
                    else if (flags & 4)
                        pVehicle->FUN_00cacbe0();
                }
            }
        }
        ((void (__thiscall*)(void*))&::NoOp)(&circle);   // the circle's debug drawing, empty in retail
    }
}
}  // namespace SP

// @ 0x00dcfc40
namespace SP {
void cVehicleGroupOrder_s00dc_f2e0::Clear()
{
    ClearBaseMembers();
}
}  // namespace SP

// @ 0x00dcfc90
void* GetBestOpportunityTarget(cVehicle*, void*, bool, bool, char);   // 0x00dc69a0
struct FixedPtrVec { void Free(); };                                  // 0x008e2b20
namespace SP {
// The objects this function reaches through their combatant base. Each head is
// polymorphic so that the bases keep their order.
template <class T> struct CombatantHandle {
    T* mp;
    CombatantHandle& operator=(T* p)
    {
        if (p != mp) {
            T* const old = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (old)
                old->Release();
        }
        return *this;
    }
    void reset()
    {
        T* const old = mp;
        mp = 0;
        if (old)
            old->Release();
    }
};
template <class T, int N> struct FixedTargetVector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mOverflow;
    void* mpPool;
    uint32_t mPad;
    char mBuffer[sizeof(T) * N];
    T* GetBuffer()
    {
        void* pRaw = mBuffer;
        return static_cast<T*>(pRaw);
    }
    FixedTargetVector() : mpPool(mBuffer)
    {
        mpBegin = mpEnd = GetBuffer();
        mpCapacity = mpBegin + N;
    }
    ~FixedTargetVector() { ((FixedPtrVec*)this)->Free(); }   // 0x008e2b20
};
struct cAttackerHead {
    virtual void v00();
    char pad04[0x30];
};
struct cAttackerView : cAttackerHead, cLocomotive_s00dc_f2e0, cCombatant_s00dc_f2e0 {
    int mLocomotion;                               // +0xb1c
};
struct cTargetProviderHead {
    virtual void v00();
    char pad04[0x584];
};
struct cTargetProviderObject : cTargetProviderHead, cCombatant_s00dc_f2e0 {   // combatant at +0x588
};
struct cCityBuildingHead {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual int HasFlag(uint32_t flag);            // +0x0c
    char pad04[0x34 - 4];
};
struct cCityBuildingLoco : cLocomotiveView {          // +0x34
    char pad[0x120 - 0x34 - sizeof(cLocomotiveView)];
};
struct cCityBuildingView : cCityBuildingHead, cCityBuildingLoco, cCombatant_s00dc_f2e0 {   // combatant at +0x120
};

cCombatant_s00dc_f2e0* cMilitaryAttackCityOrder_s00dc_f2e0::GetCurrentTarget(cVehicle_s00dc_f2e0* pAttacker)
{
    cAttackerView* const pVehicle = (cAttackerView*)pAttacker;
    if (mpCity->IsDestroyed())
        return 0;
    if (mpVehiclesBegin == mpVehiclesEnd)
        return 0;
    if (((cCivilization_s00dc_f2e0*)((SP::cCity*)mpCity.get())->GetCivilization())->GetOwnerId() == mAttackerId)
        return 0;

    CombatantHandle<cCombatant_s00dc_f2e0>& current = *(CombatantHandle<cCombatant_s00dc_f2e0>*)&mCurrentBestTarget.mpBegin[pVehicle->mLocomotion];
    CombatantRef& next = mNextBuildingTarget.mpBegin[pVehicle->mLocomotion];

    struct TargetRange {
        cTargetProviderObject** cursor;
        const void* end;
    } range;
    bool abandon = true;
    if (current.mp && IsValidFireTarget(&static_cast<cCombatant_s00dc_f2e0&>(*pVehicle), current.mp)) {
        cCityBuildingView* pBuilding = (cCityBuildingView*)(current.mp ? current.mp->Cast(kBuildingType) : 0);
        cAttackerView* pTargetVehicle = (cAttackerView*)(current.mp ? current.mp->Cast(kVehicleType) : 0);
        if (pBuilding) {
            if (pBuilding->HasFlag(kProtectBuildingFlag) && ((cCity_s00bd_91e0*)mpCity.get())->CountEmptyBuildings() > 1)
                abandon = true;
            else if (((cCity_s00bd_91e0*)mpCity.get())->CountEmptyTurrets() > 0)
                abandon = true;
            else {
                HostileVec* pHostiles = (HostileVec*)((cVehicle_s00c9_e860*)pVehicle)->GetHostiles();
                abandon = pHostiles->mpBegin != pHostiles->mpEnd;
            }
        } else {
            if (pTargetVehicle) {
                if (pVehicle->CanAttack(pTargetVehicle))
                    abandon = false;
                else
                    abandon = true;
            } else
                abandon = false;
        }
    }
    if (abandon) {
        current.reset();
        mFormations.erase(mFormations.mpBegin, mFormations.mpEnd);

        bool keepNext = false;
        if (next.mpObject && IsValidFireTarget(&static_cast<cCombatant_s00dc_f2e0&>(*pVehicle), next.mpObject)) {
            cCityBuildingView* pNextBuilding = (cCityBuildingView*)FUN_00cb4630(&next);
            if (!pNextBuilding)
                keepNext = true;
            else if (!(pNextBuilding->HasFlag(kProtectBuildingFlag) && ((cCity_s00bd_91e0*)mpCity.get())->CountEmptyBuildings() > 1)
                     && ((cCity_s00bd_91e0*)mpCity.get())->CountEmptyTurrets() <= 0)
                keepNext = true;
        }

        if (!keepNext) {
            next.Release();
            float bestDist = FLT_MAX;
            MemberVec* pMembers = (MemberVec*)((City_s00c8_e810*)mpCity.get())->GetMembers();
            cCityMemberView** ppMember = pMembers->mpBegin;
            range.end = pMembers->mpEnd;
            for (; ppMember != range.end; ++ppMember) {
                cCityBuildingView* pMember = (cCityBuildingView*)*ppMember;
                if (pMember->HasFlag(kProtectBuildingFlag))
                    continue;
                cCombatant_s00dc_f2e0* pTarget = &static_cast<cCombatant_s00dc_f2e0&>(*pMember);
                if (!IsValidFireTarget(&static_cast<cCombatant_s00dc_f2e0&>(*pVehicle), pTarget))
                    continue;
                const cSPVector3& a = pVehicle->GetPosition();
                const cSPVector3& b = pMember->GetPosition();
                cSPVector3 d = b - a;
                float dist = sqrtf((d.z * d.z + d.x * d.x) + d.y * d.y);
                if (bestDist > dist) {
                    ((P_00ae6690*)&next)->assign((O_00ae6690*)pTarget);
                    bestDist = dist;
                }
            }
            if (!next.mpObject) {
                cCombatant_s00dc_f2e0* pHall = (cCityBuildingView*)((cCity_s00bd_9b40*)mpCity.get())->GetCityHall();
                ((P_00ae6690*)&next)->assign((O_00ae6690*)pHall);
            }
        }

        {
            cTargetProviderObject* pBest = 0;
            float bestDist = FLT_MAX;
            FixedTargetVector<cTargetProviderObject*, 32> targets;
            mpCity->CollectTargets((TargetVec*)&targets);
            range.cursor = targets.mpBegin;
            range.end = targets.mpEnd;
            for (; range.cursor != range.end; ++range.cursor) {
                cTargetProviderObject* pCandidate = *range.cursor;
                cCombatant_s00dc_f2e0* pTarget = pCandidate;
                if (!IsValidFireTarget(&static_cast<cCombatant_s00dc_f2e0&>(*pVehicle), pTarget))
                    continue;
                cSpatialObject_s00dc_f2e0* pSpatial = pCandidate->GetSpatialObject();
                const cSPVector3& a = pVehicle->GetPosition();
                const cSPVector3& b = pSpatial->GetPosition();
                cSPVector3 d = b - a;
                float dist = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
                if (((SP::cCombatant*)static_cast<cCombatant_s00dc_f2e0*>(pCandidate))->GetWeaponRange() + 5.0f > dist) {
                    if (bestDist > dist) {
                        pBest = pCandidate;
                        bestDist = dist;
                    }
                }
            }
            if (pBest)
                current = pBest;
        }

        if (!current.mp) {
            if (((CStub_s00c9_ef20*)pVehicle)->GetNearestCity() == mpCity) {
                cCombatant_s00dc_f2e0* pOpportunity = (cCombatant_s00dc_f2e0*)GetBestOpportunityTarget(
                    (::cVehicle*)pVehicle, ((SP::cCity*)mpCity.get())->GetCivilization(), true, true, 1);
                if (pOpportunity) {
                    cAttackerView* pOpportunityVehicle = (cAttackerView*)pOpportunity->Cast(kVehicleType);
                    if (pOpportunityVehicle)
                        ((P_00ae6690*)&current)->assign((O_00ae6690*)static_cast<cCombatant_s00dc_f2e0*>(pOpportunityVehicle));
                }
            }
        }
        if (!current.mp)
            current = next.mpObject;
    }
    return current.mp;
}
}  // namespace SP

namespace convert_city {
template <class T> struct Vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    int mAllocator[2];
    void erase(T* first, T* last);
    void clear() { erase(mpBegin, mpEnd); }
};
struct Vehicle;
struct Formation;
struct Vehicle { virtual void AddRef(); virtual void Release(); };
struct IdNode { IdNode* mpNext; IdNode* mpPrev; };
struct IdTree {
    __forceinline void DoNukeSubtree(void* node) { reinterpret_cast<Tree00eb6280*>(this)->Erase(static_cast<Node00eb6280*>(node)); }                 // 0x00eb6280
};
struct InvitedList : IdTree {
    int     mCompare;
    IdNode  mAnchor;          // +0x04
    void*   mpRoot;           // +0x0c
    char    mColor;           // +0x10
    int     mnSize;           // +0x14
    void reset()
    {
        mAnchor.mpNext = &mAnchor;
        mAnchor.mpPrev = &mAnchor;
        mpRoot = 0;
        mColor = 0;
        mnSize = 0;
    }
    void clear()
    {
        DoNukeSubtree(mpRoot);
        reset();
    }
};
struct FormationVector {
    Formation* mpBegin;
    Formation* mpEnd;
    void erase(Formation* first, Formation* last);     // 0x00dcf110
    void clear() { erase(mpBegin, mpEnd); }
};
struct CulturalTarget {
    virtual void v00(); virtual void Release(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual bool IsDestroyed();
    __forceinline void RemoveID(unsigned id) { ((::cAgentAction*)this)->RemoveID(id); }                        // 0x00be3230
};
struct VehiclePtrVector {
    Vehicle** mpBegin;
    Vehicle** mpEnd;
    void erase(Vehicle** first, Vehicle** last);       // 0x00e25bd0
    void clear() { erase(mpBegin, mpEnd); }
};
template <class T> struct Ref {
    T* mpObject;
    void reset()
    {
        T* const pTemp = mpObject;
        if (pTemp) {
            mpObject = 0;
            pTemp->Release();
        }
    }
    Ref& operator=(T* pObject)
    {
        T* const pTemp = mpObject;
        mpObject = pObject;
        if (pTemp)
            pTemp->Release();
        return *this;
    }
};
struct ConvertCityOrder {
    char              pad00[0x34];
    InvitedList       mInvited;           // +0x34
    char              pad4c[0x50 - 0x4c];
    VehiclePtrVector  mVehicles;          // +0x50
    char              pad58[0x78 - 0x58];
    unsigned          mGroupMoveId;       // +0x78
    FormationVector   mFormations;        // +0x7c
    char              pad84[0x94 - 0x84];
    Ref<CulturalTarget> mpCulturalTarget; // +0x94
    unsigned          mAttackerId;        // +0x98
    void*             mpHologram;         // +0x9c
    Ref<Vehicle>      mpHoloVehicle;      // +0xa0
    __forceinline void ClearHologramEffects() { reinterpret_cast<Obj_s00dc6530*>(this)->Cdc6530(); }          // 0x00dc6530
    __forceinline void ClearBaseMembers()
    {
        mVehicles.clear();
        mInvited.clear();
        mFormations.clear();
    }
    void Shutdown();
};
}
// @ 0x00dd0180
void convert_city::ConvertCityOrder::Shutdown()
{
    ClearBaseMembers();
    CulturalTarget* const pTarget = mpCulturalTarget.mpObject;
    if (pTarget) {
        if (!pTarget->IsDestroyed())
            mpCulturalTarget.mpObject->RemoveID(mGroupMoveId);
    }
    mpCulturalTarget.reset();
    ClearHologramEffects();
    mpHoloVehicle = 0;
}

// @ 0x00dd0230
bool __cdecl VehicleTree_AttackCityOrder_Activate(cVehicle_s00dd_0230* pVehicle, uint32_t, uint32_t, uint32_t, uint32_t, cMilitaryAttackCityOrder** ppOrder)
{
    if (ppOrder != 0)
        *ppOrder = 0;

    void* pData = pVehicle->GetTreeData();

    if (gVehicleTicker_s00dd_0230 == 0)
        gVehicleTicker_s00dd_0230 = new ("Simulator/SimSingleton", 0, 0, 0, 0) cVehicleTicker_s00dd_0230;

    cVehicleGroupOrder* pOrder = gVehicleTicker_s00dd_0230->GetGroupOrder(pData);
    cMilitaryAttackCityOrder* pCityOrder;
    if (pOrder != 0
        && (pCityOrder = (cMilitaryAttackCityOrder*)pOrder->FindOrderByType(0x2e9ae69)) != 0) {
        ((DecalRemover*)pCityOrder)->Remove((RemoveArg*)((Removable*)pVehicle));
        ((vehicle_group_order::cVehicleGroupOrder*)pCityOrder)->ActivateInvitation((vehicle_group_order::cVehicle*)pVehicle);
        {
            cMilitaryAttackCityOrder* pOld = *ppOrder;
            if (pCityOrder != pOld) {
                pCityOrder->AddRef();
                *ppOrder = pCityOrder;
                if (pOld != 0)
                    pOld->Release();
            }
        }

        cSpatialObject_s00dd_0230* pTarget = pCityOrder->GetCurrentTarget(pVehicle);
        if (pTarget != 0 && IsValidFireTarget(pVehicle ? &pVehicle->mCombatant : 0, pTarget)) {
            ((cVehicle_s00dc_4d00*)pVehicle)->SetTarget((RefObj4*)(pTarget->v08()));
            FUN_00dcc610((BehaviorObj*)pVehicle);
            return true;
        }

        if (pVehicle->mpChaseTargetRef != 0) {
            cSpatialObject_s00dd_0230* pOld = pVehicle->mpChaseTargetRef;
            pVehicle->mpChaseTargetRef = 0;
            pOld->vc0();
        }
        ((StringOwner*)pVehicle)->FUN_00ca7250("(3.1) No target");
        pVehicle->Flush();
        return false;
    }

    ((StringOwner*)pVehicle)->FUN_00ca7250("(3) No attack order");
    pVehicle->Flush();
    return false;
}

#include "eastl/memory.h"

// @ 0x00dcec20
template SP::cMovingFormation* eastl::copy_impl::do_copy<SP::cMovingFormation>(SP::cMovingFormation*, SP::cMovingFormation*, SP::cMovingFormation*);

// ---- remaining functions migrated from slices (nonmatching) ----

namespace port_7eb0 {
#define PV7(n) virtual void pad##n();
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float _x, float _y, float _z) : x(_x), y(_y), z(_z) {}
    Vector3(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    Vector3 operator-(const Vector3& v) const { return Vector3(x - v.x, y - v.y, z - v.z); }
    Vector3 operator+(const Vector3& v) const { return Vector3(x + v.x, y + v.y, z + v.z); }
    Vector3 operator*(float f) const { return Vector3(x * f, y * f, z * f); }
    Vector3& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    Vector3 operator-() const { return Vector3(-x, -y, -z); }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    Vector3 Normalized() const
    {
        float squared = x * x;
        squared += z * z;
        squared += y * y;
        const float inv = 1.0f / (float)sqrt(squared + 1e-8f);
        return Vector3(x * inv, y * inv, z * inv);
    }
};
__forceinline Vector3 Sub(Vector3 a, const Vector3& b) { return Vector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline Vector3 Sub2(const Vector3& a, const Vector3& b) { const float x = a.x, y = a.y, z = a.z; return Vector3(x - b.x, y - b.y, z - b.z); }
__forceinline Vector3 Sub3(const Vector3& a, const Vector3& b) { const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z; Vector3 r; r.x = x; r.y = y; r.z = z; return r; }
__forceinline Vector3 Sub4(const Vector3& a, const Vector3& b) { Vector3 r(a); r.x -= b.x; r.y -= b.y; r.z -= b.z; return r; }
__forceinline Vector3 Sub5(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return Vector3(r); }
struct Quaternion_s7eb0 { float x, y, z, w; };
struct IVisualEffect; struct cEffectPtr { IVisualEffect* p; cEffectPtr(IVisualEffect* q) : p(q) {} IVisualEffect* operator->() const { return p; } };
typedef Quaternion_s7eb0 Quaternion;
struct Matrix3 { float m[9]; };
struct BoundingBox { Vector3 lower; Vector3 upper; Vector3 GetCenter() const { return (lower + upper) * 0.5f; } };
struct Transform_s7eb0 {
    uint16_t mFlags;
    uint16_t mnChanges;
    Vector3  mOffset;
    float    mScale;
    Matrix3  mRotation;
    Transform_s7eb0();
    __forceinline void Init() { ((::GroundCoverTransform*)this)->Init(); }
    void SetOffset(const Vector3& v) { mOffset = v; mFlags |= 4; mnChanges++; }
    void SetRotation(const Matrix3& m) { mRotation = m; mFlags |= 2; mnChanges++; }
};
typedef Transform_s7eb0 Transform;

__forceinline float DistanceBetween(const Vector3& a, const Vector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    float d = x * x;
    d += z * z;
    d += y * y;
    return (float)sqrt(d);
}
struct cSpatialObject {
    PV7(00) PV7(01) PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a)
    virtual const Vector3& GetPosition();
    PV7(0c) PV7(0d) PV7(0e) PV7(0f) PV7(10) PV7(11) PV7(12) PV7(13)
    virtual bool Vf50();
    PV7(15) PV7(16) PV7(17) PV7(18) PV7(19) PV7(1a)
    virtual BoundingBox GetBoundingBox();
    PV7(1c) PV7(1d) PV7(1e) PV7(1f)
    PV7(20) PV7(21) PV7(22) PV7(23) PV7(24) PV7(25) PV7(26) PV7(27) PV7(28) PV7(29) PV7(2a) PV7(2b) PV7(2c) PV7(2d)
    virtual void* IsType(uint32_t typeID);
};
struct cCity {
    PV7(00) PV7(01) PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a)
    PV7(0b) PV7(0c) PV7(0d) PV7(0e) PV7(0f) PV7(10) PV7(11) PV7(12)
    virtual uint32_t GetPoliticalID();
    uint32_t pad4[0x16c / 4];
    uint32_t mFlags;
};
struct cGameDataObj {
    PV7(00) PV7(01) PV7(02)
    virtual void* Cast(uint32_t typeID);
};
struct cCulturalTarget_s7eb0 {
    virtual void AddRef();
    virtual void Release();
    PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a)
    virtual bool IsDestroyed();
    virtual cGameDataObj* GetOwner();
    uint32_t pad4[0xfc / 4];
    cSpatialObject mSpatial;
};
typedef cCulturalTarget_s7eb0 cCulturalTarget;
struct cPoliticalSub {
    PV7(00) PV7(01) PV7(02) PV7(03)
    virtual uint32_t GetPoliticalID();
};
template <class T> inline T* Ptr(T* p) { return p; }
struct cVehicle {
    virtual void AddRef();
    virtual void Release();
    uint32_t pad4[0x30 / 4];
    cSpatialObject mSpatial;
    uint32_t pad38[(0x508 - 0x38) / 4];
    cPoliticalSub mPolitical;
};
struct cVehicleRef {
    cVehicle* mpObject;
    cVehicleRef& operator=(cVehicle* p);
};
struct cAnimModel {
    uint32_t pad0[0x18 / 4];
    Vector3 mPosition;
    uint32_t pad24[(0x3c - 0x24) / 4];
    Quaternion mOrientation;
    uint32_t pad4c[(0x2e4 - 0x4c) / 4];
    char* mpRig;
};
struct cAnimatingCreature_s7eb0 {
    virtual void v0();
    virtual void PlayAnimation(uint32_t id, int a);
    virtual uint32_t LoadAnimation(uint32_t id, int a);
    virtual void SetAnimation(uint32_t anim, int a);
    PV7(04) PV7(05)
    virtual void Vf18(uint32_t anim);
    void SetPosition(const Vector3& v) { mPosition = v; }
    Vector3 mPosition;
    Quaternion mOrientation;
    uint32_t pad20[(0x3c - 0x20) / 4];
    float mf3c;
    uint32_t pad40[(0x74 - 0x40) / 4];
    float mColor[4];
    bool mb84;
    uint32_t pad88[(0x170 - 0x88) / 4];
    uint32_t mf170;
    uint32_t pad174[2];
    cAnimModel* mpModel;
    uint32_t pad180;
    uint32_t mf184;
    void FUN_00a05270();
    float FUN_00a049f0(uint32_t anim);
    void FUN_00a04c80(int n);
};
typedef cAnimatingCreature_s7eb0 cAnimatingCreature;
struct IVisualEffect {
    virtual void AddRef();
    virtual void Release();
    virtual void Start(int flags);
    PV7(03) PV7(04) PV7(05)
    virtual void SetTransform(const Transform& xf);
    PV7(07) PV7(08) PV7(09) PV7(0a) PV7(0b) PV7(0c) PV7(0d) PV7(0e) PV7(0f) PV7(10)
    virtual void SetParams(int id, const void* data, int count);
};
struct IEffectsManager {
    PV7(00) PV7(01) PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a)
    virtual bool CreateVisualEffect(uint32_t instanceID, uint32_t groupID, IVisualEffect*& dst);
};
#define EffectsManagerOps7EB0() ((port_7eb0::IEffectsManager*)::SP::EffectsManager())
struct cCreatureFactory {
    PV7(00) PV7(01) PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a) PV7(0b)
    virtual cAnimatingCreature* CreateCreature(void* desc, int a, void* b, void* c, int d);
};
struct cFactoryOwner {
    PV7(00) PV7(01) PV7(02) PV7(03) PV7(04) PV7(05) PV7(06) PV7(07) PV7(08) PV7(09) PV7(0a) PV7(0b)
    PV7(0c) PV7(0d) PV7(0e) PV7(0f) PV7(10) PV7(11) PV7(12) PV7(13) PV7(14) PV7(15) PV7(16) PV7(17)
    PV7(18) PV7(19) PV7(1a) PV7(1b) PV7(1c)
    virtual cCreatureFactory* GetFactory();
};
#define GameViewManagerOps7EB0() ((port_7eb0::cFactoryOwner*)::SP::GameViewManager())
struct cEmpire {
    uint32_t pad0[0x40 / 4];
    uint32_t mf40;
    uint32_t pad44[(0x88 - 0x44) / 4];
    uint8_t pad88;
    bool mb89;
};
extern char g_15a2674;
struct cCursor {                                    // walks a list of vehicles
    cVehicle **mpCurrent, **mpEnd;
    template <class R> cCursor(const R& range) : mpCurrent(range.mpBegin), mpEnd(range.mpEnd) {}
    bool IsValid() const { return mpCurrent != mpEnd; }
    void Next() { ++mpCurrent; }
    cVehicle* Get() const { return *mpCurrent; }
};
struct cVehicleVector {
    cVehicle** mpBegin;
    cVehicle** mpEnd;
    cVehicle** mpCapacity;
    uint32_t   mAllocator[2];
    bool empty() const { return mpBegin == mpEnd; }
    cVehicle** begin() { return mpBegin; }
    cVehicle** end() { return mpEnd; }
};
template <class T> static inline void ResetRef(T*& p)
{
    T* pTemp = p;
    p = 0;
    if (pTemp)
        pTemp->Release();
}
template <class T> static inline void ClearRef(T*& p)
{
    T* const pTemp = p;
    if (pTemp) {
        p = 0;
        pTemp->Release();
    }
}
__forceinline float DistanceBetween(cSpatialObject* a, cSpatialObject* b)
{
    const Vector3& from = Ptr(b)->GetPosition();
    const Vector3& to = Ptr(a)->GetPosition();
    const float x = to.x - from.x;
    const float y = to.y - from.y;
    const float z = to.z - from.z;
    return (float)sqrt(z * z + y * y + x * x);
}
}
struct cConvertCityOrder_s7eb0 {
    uint32_t pad0[0x50 / 4];
    port_7eb0::cVehicleVector mActiveVehicles;
    port_7eb0::cVehicleRef m64;
    uint32_t pad68[(0x78 - 0x68) / 4];
    uint32_t m78;
    uint32_t pad7c[(0x94 - 0x7c) / 4];
    port_7eb0::cCulturalTarget* mpCulturalTarget;
    uint32_t mAttackerId;
    port_7eb0::cAnimatingCreature* mpHologram;
    port_7eb0::cVehicleRef mpHoloVehicle;
    port_7eb0::IVisualEffect* mpHoloEffect;
    uint32_t mHoloAnim;
    bool mbHoloAnimPending;
    bool OnTick(float deltaTime);
};
// @ 0x00dc7eb0
bool cConvertCityOrder_s7eb0::OnTick(float deltaTime)
{
    using namespace port_7eb0;
    typedef port_7eb0::Vector3 Vector;
    if (!mpCulturalTarget || mpCulturalTarget->IsDestroyed())
        return false;

    if (mbHoloAnimPending && mpHologram && mpHologram->FUN_00a049f0(mHoloAnim) >= 1.0f) {
        ((::Obj_s00dc6530*)this)->Cdc6530();
        mbHoloAnimPending = false;
    }

    port_7eb0::cVehicleVector& vehicles = mActiveVehicles;
    if (vehicles.empty()) {
        if (mpHologram) {
            if (!mbHoloAnimPending) {
                ((::Obj_s57a0*)this)->Cdc65b0();
                ((::KeyLookup*)&m64)->Reset();
                if (mpCulturalTarget && !mpCulturalTarget->IsDestroyed())
                    ((::cAgentAction*)mpCulturalTarget)->RemoveID(m78);
                port_7eb0::ClearRef(mpCulturalTarget);
            }
            return true;
        }
        return false;
    }

    port_7eb0::cCity* city = 0;
    port_7eb0::cGameDataObj* const owner = mpCulturalTarget->GetOwner();
    if (owner)
        city = (port_7eb0::cCity*)owner->Cast(0xee9b2232);
    const bool converted = mAttackerId == city->GetPoliticalID();

    if (((port_7eb0::cEmpire*)((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(mAttackerId))->mb89) {
        for (port_7eb0::cCursor it(vehicles); it.IsValid(); it.Next()) {
            if (it.Get()->mSpatial.Vf50()) {
                city->mFlags |= 0x800;
                break;
            }
        }
    }

    if (!mpHologram) {
        port_7eb0::cVehicle* best = 0;
        float bestDistance = 3.402823466e+38f;
        for (port_7eb0::cCursor it(vehicles); it.IsValid(); it.Next()) {
            port_7eb0::cVehicle* const vehicle = it.Get();
            port_7eb0::cSpatialObject* const target = (port_7eb0::cSpatialObject*)((::CStub*)vehicle)->GetChaseTarget();
            if (target && target->IsType(0x3d5c477)) {
                const Vector& from = ((port_7eb0::cSpatialObject*)((::CStub*)vehicle)->GetChaseTarget())->GetPosition();
                const float distance = port_7eb0::DistanceBetween(vehicle->mSpatial.GetPosition(), from);
                if (distance < bestDistance) {
                    bestDistance = distance;
                    best = vehicle;
                }
            }
        }
        if (best) {
            port_7eb0::cPoliticalSub& combatant = best->mPolitical;
            const float range = ((::SP::cCombatant*)&combatant)->GetWeaponRange();
            if (bestDistance < range) {
                port_7eb0::cFactoryOwner* const owners = GameViewManagerOps7EB0();
                port_7eb0::cCreatureFactory* const factory = owners->GetFactory();
                port_7eb0::cEmpire* const empire = (port_7eb0::cEmpire*)((::SP::cGameNounManager*)::SP::NounManager())->GetCivilizationById(combatant.GetPoliticalID());
                port_7eb0::cAnimatingCreature* const created = factory->CreateCreature((char*)((::SP::cCivilization_s00be_eb70*)empire)->GetSpeciesProfile() + 0x504, 2, (char*)&::g_169fa68, &port_7eb0::g_15a2674, 1);
                port_7eb0::cAnimatingCreature* const old = mpHologram;
                if (created != old) {
                    if (created)
                        ((::S_00a02c30*)created)->f();
                    mpHologram = created;
                    if (old)
                        old->FUN_00a05270();
                }
                mpHologram->FUN_00a04c80(6);
                mpHologram->mf170 = 0x52594c50;
                if (mpHologram) {
                    Vector position(best->mSpatial.GetPosition());
                    const Vector up = position.Normalized();
                    mpHologram->SetPosition(position += up * 15.0f);

                    if (((::CStub*)best)->GetChaseTarget()) {
                        const Vector& target = ((port_7eb0::cSpatialObject*)((::CStub*)best)->GetChaseTarget())->GetPosition();
                        Vector direction;
                        {
                            const Vector away(port_7eb0::Sub5(position, target));
                            ::SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&direction, (const rw::math::fpu::Vector3Template<float, 0>*)&away);
                        }
                        {
                            port_7eb0::cAnimatingCreature* const hologram = mpHologram;
                            port_7eb0::Quaternion turned;
                            hologram->mOrientation = *(const port_7eb0::Quaternion*)((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation2(
                                (rw::math::fpu::QuaternionTemplate<float, 0>*)&turned, (const Vec3*)&position, (const Vec3*)&direction);
                        }
                    } else {
                        port_7eb0::cAnimatingCreature* const hologram = mpHologram;
                        const float dx = hologram->mPosition.x, dy = hologram->mPosition.y, dz = hologram->mPosition.z;
                        const Vector at(hologram->mPosition);
                        const Vector down(-at);
                        port_7eb0::Quaternion turned;
                        hologram->mOrientation = *(const port_7eb0::Quaternion*)((::cPlanetModel_s00b7_ea80*)::SP::PlanetModel())->BuildSurfaceOrientation(
                            (rw::math::fpu::QuaternionTemplate<float, 0>*)&turned, (const Vec3*)&down);
                    }

                    mpHologram->mf3c = 1.0f;
                    const Vector color(*(const Vector*)&::SP::cSPIdentity::GetIDColor(empire->mf40));
                    mpHologram->mColor[0] = color.x;
                    mpHologram->mColor[1] = color.y;
                    mpHologram->mColor[2] = color.z;
                    mpHologram->mColor[3] = 1.0f;
                    mpHologram->mb84 = false;
                    const uint32_t animation = mpHologram->LoadAnimation(0x8bff672a, 0);
                    mHoloAnim = animation;
                    mpHologram->SetAnimation(mHoloAnim, 1);
                    mpHologram->Vf18(mHoloAnim);
                    mpHologram->PlayAnimation(0x564fb23, 0);
                    mpHoloVehicle = best;

                    port_7eb0::IEffectsManager* const effects = EffectsManagerOps7EB0();
                    port_7eb0::ClearRef(mpHoloEffect);
                    if (effects->CreateVisualEffect(0xc2670644, 0, mpHoloEffect)) {
                        port_7eb0::Transform transform;
                        ((::GroundCoverTransform*)&transform)->Init();
                        transform.SetOffset(mpHoloVehicle.mpObject->mSpatial.GetPosition());
                        mpHoloEffect->SetTransform(transform);
                        mpHoloEffect->SetParams(5, &color, 3);
                        { port_7eb0::cEffectPtr effect(mpHoloEffect); effect->Start(0); }
                    }
                }
            }
        }
    } else {
        port_7eb0::cVehicleRef& leader = mpHoloVehicle;
        if (leader.mpObject) {
            if (!::ContainsInt(&vehicles, &leader)) {
                port_7eb0::ResetRef(leader.mpObject);
                if (!vehicles.empty()) {
                    const Vector position(mpHologram->mPosition);
                    leader = (port_7eb0::cVehicle*)ClosestVehicle(&vehicles, (void*)&position);
                    const float distance = port_7eb0::DistanceBetween(&leader.mpObject->mSpatial, &mpCulturalTarget->mSpatial);
                    const float reach = ((::SP::cCombatant*)&port_7eb0::Ptr(leader.mpObject)->mPolitical)->GetWeaponRange();
                    if (distance > reach) {
                        ((::KeyLookup*)&leader)->Reset();
                        ((::Obj_s57a0*)this)->Cdc65b0();
                    }
                }
            }

            if (leader.mpObject) {
                if (mHoloAnim) {
                    char* const goal = (char*)::FindGoalByHandle((::QueuedBlender*)port_7eb0::Ptr(mpHologram)->mf184, mHoloAnim);
                    if (goal && *(uint32_t*)(goal + 0xc0))
                        mpHologram->mf3c = 20.0f;
                }

                if (mpHoloEffect && leader.mpObject) {
                    port_7eb0::Transform transform;
                    ((::GroundCoverTransform*)&transform)->Init();
                    const Vector center(leader.mpObject->mSpatial.GetBoundingBox().GetCenter());
                    const Vector offset = Vector(center);
                    transform.SetOffset(offset);
                    {
                    port_7eb0::Matrix3 rotation;
                    ::SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rotation, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&mpHologram->mOrientation);
                    transform.SetRotation(rotation);
                    }
                    mpHoloEffect->SetTransform(transform);

                    Vector points[11];
                    Vector point(center);
                    points[0].x = point.x;
                    points[0].y = point.y;
                    points[0].z = point.z;
                    port_7eb0::cAnimModel* const model = mpHologram->mpModel;
                    const char* const rig = model->mpRig;
                    const Vector tip((*(const Vector*)&::nSPCreatureAnim::QuatRotate(*(const cSPQuaternion*)&model->mOrientation, *(const cSPVector3*)(rig + 0x10)) + model->mPosition));
                    const Vector beam(tip.x - center.x, tip.y - center.y, tip.z - center.z);
                    const float length = beam.Length();
                    const Vector step((beam * (1.0f / length)) * (length * 0.1f));
                    for (int i = 1; i < 11; ++i) {
                        const Vector next(step + point);
                        point.x = next.x;
                        point.y = next.y;
                        point.z = next.z;
                        points[i].x = point.x;
                        points[i].y = point.y;
                        points[i].z = point.z;
                    }
                    mpHoloEffect->SetParams(0xd, points, 0x21);
                }
            }
        }
    }
    return !converted;
}

#define CAT2_8F30(a, b) a##b
#define CAT_8F30(a, b) CAT2_8F30(a, b)
#define PAD1_8F30 virtual void CAT_8F30(pad8f30_, __COUNTER__)();
#define PAD4_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
#define PAD8_8F30 PAD4_8F30 PAD4_8F30
#define PAD16_8F30 PAD8_8F30 PAD8_8F30

// rw::math::fpu::Vector3Template and cSPVector3 as this function uses them: the operators return the template type,
// so assigning their result copies float by float, while a plain vector-to-vector assignment copies the words.
struct Vec3Template {
    float x, y, z;
    Vec3Template() {}
    float GetX() const { return x; }
    float GetY() const { return y; }
    float GetZ() const { return z; }
    Vec3Template(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Vec3 : Vec3Template {
    Vec3() {}
    Vec3(const Vec3Template& v) { x = v.GetX(); y = v.GetY(); z = v.GetZ(); }
    Vec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    Vec3& operator=(const Vec3Template& v) { x = v.GetX(); y = v.GetY(); z = v.GetZ(); return *this; }
};
inline Vec3Template operator-(const Vec3Template& a, const Vec3Template& b)
{
    Vec3Template r;
    r.x = a.GetX() - b.GetX();
    r.y = a.GetY() - b.GetY();
    r.z = a.GetZ() - b.GetZ();
    return r;
}
inline Vec3Template operator+(const Vec3Template& a, const Vec3Template& b)
{
    Vec3Template r;
    r.x = a.GetX() + b.GetX();
    r.y = a.GetY() + b.GetY();
    r.z = a.GetZ() + b.GetZ();
    return r;
}
inline Vec3Template operator*(const Vec3Template& v, const float& s)
{
    Vec3Template r;
    r.x = v.GetX() * s;
    r.y = v.GetY() * s;
    r.z = v.GetZ() * s;
    return r;
}
inline Vec3Template operator/(const Vec3Template& v, float s)
{
    float inv = 1.0f / s;
    Vec3Template r;
    r.x = v.GetX() * inv;
    r.y = v.GetY() * inv;
    r.z = v.GetZ() * inv;
    return r;
}
inline float Dot(const Vec3Template& a, const Vec3Template& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
inline float MagnitudeSquared(const Vec3Template& v) { return Dot(v, v); }
inline float Magnitude(const Vec3Template& v) { return sqrtf(MagnitudeSquared(v)); }
inline Vec3Template NormalizedSafe(const Vec3Template& v)
{
    float length = sqrtf(MagnitudeSquared(v) + g_13ec4b8);
    return v / length;
}

extern "C" float g_1488874;
extern "C" char g_169fa32;

struct cVehicle_s8f30;
struct cQueryable {
    PAD16_8F30 PAD8_8F30 PAD4_8F30
    virtual float GetRadius();
    PAD16_8F30 PAD1_8F30
    virtual cVehicle_s8f30* QueryInterface(const void* id);
};
struct cSpatial {
    PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual const Vec3* GetPosition();
    PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual Vec3 GetFacing();
    PAD4_8F30 PAD1_8F30
    virtual float GetRadius();
};
struct cObjectList {
    cQueryable** mpBegin;
    cQueryable** mpEnd;
    cQueryable** mpCap;
    cObjectList() : mpBegin(0), mpEnd(0), mpCap(0) {}
    ~cObjectList();
    void Erase(cQueryable**, cQueryable**);
    cQueryable** begin() { return mpBegin; }
    cQueryable** end() { return mpEnd; }
    void clear() { Erase(begin(), end()); }
};
struct cIndexList {
    int* mpBegin;
    int* mpEnd;
    int* mpCap;
    cIndexList() : mpBegin(0), mpEnd(0), mpCap(0) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    int& operator[](int index) { return *(mpBegin + index); }
    ~cIndexList();
};
struct cPoint {
    char pad0[0xc];
    const Vec3& GetPosition() const { return mPos; }
    Vec3 mPos;
    char pad18[0];
};
class cVector3;
class cIntVector;
class cSurfaceDecalManager { public: void SortDecals(const cVector3* pPosition, cIntVector* pOrder); };   // 0x00afeff0, defined in SurfaceDecalManager.cpp
struct cPointList {
    char pad0[0x50];
    cPoint* mpPoints;
    char pad54[0x10];
    cPoint* GetSlot(int index) { return &mpPoints[index]; }
    cPointList();
    ~cPointList();
    void SetAtCenter(const Vec3*, float, const Vec3*, float);
    void Emit(unsigned, float);
    void Draw();
};
struct cVehicle_s8f30 {
    char pad0[0x34];
    cSpatial mLoco;
    bool FUN_00c9e940(const Vec3*);
};
struct cNearbyFinder {
    PAD16_8F30 PAD1_8F30 PAD1_8F30
    virtual void Find(const Vec3*, float, cObjectList*, int, int, int);
};
struct cPlanetModelStub {
    const Vec3* DirectionToSurface(Vec3*, const Vec3*);
};
#define NearbyFinderOps() ((cNearbyFinder*)::SP::GameViewManager())
#define SurfacePlanetModelOps() ((cPlanetModelStub*)::SP::PlanetModel())

// @ 0x00dc8f30
__declspec(noinline) bool __cdecl FUN_00dc8f30(cVehicle_s8f30* v, Vec3* pOut)
{
    float radius = v->mLoco.GetRadius();

    Vec3 center;
    float minDist;
    float maxDist;
    ((::cVehicle*)v)->GetC3C((::Float3*)&center, &minDist, &maxDist);

    static cObjectList sNearby;
    NearbyFinderOps()->Find(&center, maxDist, &sNearby, 0, 0, 0);

    cPointList points;
    Vec3 dir = Magnitude(center - *v->mLoco.GetPosition()) > g_1488874
        ? Vec3(NormalizedSafe(center - *v->mLoco.GetPosition()))
        : v->mLoco.GetFacing();

    points.SetAtCenter(&center, maxDist, &dir, ((::cVehicle*)v)->GetModeRadius());
    points.Emit(0, radius);

    static cIndexList sOrder;
    ((cSurfaceDecalManager*)&points)->SortDecals((const cVector3*)v->mLoco.GetPosition(), (cIntVector*)&sOrder);
    if (g_169fa32)
        points.Draw();

    int count = sOrder.size();
    for (int i = 0; i < count; i++) {
        Vec3 p = points.GetSlot(sOrder[i])->GetPosition();
        if (minDist > Magnitude(p - center))
            continue;
        if (!v->FUN_00c9e940(&p))
            continue;

        cQueryable** it = sNearby.begin();
        cQueryable** end = sNearby.end();
        for (; it != end; ++it) {
            cQueryable* obj = *it;
            if (!obj)
                continue;
            cVehicle_s8f30* other = obj->QueryInterface(g_137e8e0);
            if (!other)
                continue;
            Vec3 t;
            Vec3 surface;
            ((::CStub*)other)->FUN_00c9fdc0((float*)&t);
            float r = ((::cVehicle*)other)->GetModeRadius();
            t = *SurfacePlanetModelOps()->DirectionToSurface(&surface, &t) + NormalizedSafe(t) * r;
            float cd = Magnitude(t - p);
            if (cd < obj->GetRadius() + radius)
                break;
        }
        if (it == end) {
            *pOut = p;
            sNearby.clear();
            return true;
        }
    }

    sNearby.clear();
    return false;
}

// ---- the air attack of 0x00dc9770
extern "C" const float g_16a006c;   // 0x016a006c
inline Vec3& operator/=(Vec3& v, float s)
{
    float inv = 1.0f / s;
    v.x *= inv;
    v.y *= inv;
    v.z *= inv;
    return v;
}
inline Vec3& operator*=(Vec3& v, float s)
{
    v.x *= s;
    v.y *= s;
    v.z *= s;
    return v;
}
struct Waypoint {              // _at_00ac12f0_b.cpp
    Vec3 mPosition;            // +0x00
    float mSpeed;              // +0x0c
    int mField10;              // +0x10
    float mPad14[9];
    bool mField38;             // +0x38
    Waypoint(const Vec3& position, float speed = 1.0f, int field10 = 0, bool field38 = false) : mPosition(position), mSpeed(speed), mField10(field10), mField38(field38) {}
    Waypoint(const Waypoint& other);                                   // 0x00ac1ff0
};
struct T3c;
struct Vec3c { void DoInsertValue(T3c* position, const T3c& value); };   // _at_00ac0000.cpp, 0x00ac45e0
struct cRoadTail;
int* __fastcall FUN_00c423c0(cRoadTail* path);                         // SPLocomotiveObject.cpp, 0x00c423c0, the last waypoint
namespace SP {
// 0x00449c20. The body stands here so that cl sees that the address of its argument does not escape.
inline __declspec(noinline) rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-8f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}
}
namespace air_attack {
struct cPath {                 // the waypoints the vehicle still has to fly to
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DoInsertValue(Waypoint* position, const Waypoint& value) { ((::Vec3c*)this)->DoInsertValue((::T3c*)position, (const ::T3c&)value); }
    void push_back(const Waypoint& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Waypoint(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct cLocomotive {
    PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual const Vec3& GetPosition();                 // +0x2c
    PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual Vec3 GetVelocity();                        // +0x5c
    PAD16_8F30 PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual float GetSpeed();                          // +0xcc
    PAD4_8F30 PAD1_8F30
    virtual void MoveTo(const Vec3& position, float speed);   // +0xe4
    char mPad04[0x1e8 - 4];
    float mSpeedScale;                                 // +0x1e8, +0x21c in the vehicle
    char mPad1ec[0x4d4 - 0x1ec];
    cPath* GetPath() { return (cPath*)((::Spatial*)this)->GetContext(); }
    const Vec3& GetLastPathPosition() { return *(const Vec3*)::FUN_00c423c0((::cRoadTail*)((::Spatial*)this)->GetContext()); }
    __forceinline void AddWaypoint(const Vec3& position) { GetPath()->push_back(Waypoint(position)); }
};
struct cTarget {
    PAD8_8F30 PAD1_8F30 PAD1_8F30 PAD1_8F30
    virtual const Vec3& GetPosition();                 // +0x2c
    PAD16_8F30 PAD16_8F30 PAD1_8F30 PAD1_8F30
    virtual void* AsInterface(unsigned type);          // +0xb8
};
struct cVehicleHead {
    PAD1_8F30
    char mPad04[0x30];
};
struct cVehicle : cVehicleHead, cLocomotive /* +0x34 */, ::SP::cCombatant /* +0x508 */ {
    cTarget* GetTarget() { return (cTarget*)((::CStub*)this)->GetChaseTarget(); }
    void SetStrafeDistance(float distance) { ((::CmdObj_s00c9_ee70*)this)->SetParam(distance); }
    float GetModeRadius() { return ((::cVehicle*)this)->GetModeRadius(); }
};
inline Vec3 Cross(const Vec3Template& a, const Vec3Template& b)
{
    Vec3 r;
    r.x = a.y * b.z - a.z * b.y;
    r.y = a.z * b.x - a.x * b.z;
    r.z = a.x * b.y - a.y * b.x;
    return r;
}
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
inline const Vec3& Normalize(Vec3* out, const Vec3& v) { return *(const Vec3*)::SP::normalized_safe((Vector3f*)out, (const Vector3f*)&v); }
}  // namespace air_attack

namespace SP { namespace VehicleTree {
// An aircraft flies away from its target first, then makes strafing runs: each run gets three points on the planet's surface.
// @ 0x00dc9770
bool AirAttack_Tick(air_attack::cVehicle* self, int, int, int, int, int* pState)
{
    air_attack::cTarget* target = self->GetTarget();
    if (!target) {
        self->SetStrafeDistance(0.0f);
        *pState = 0;
    }

    switch (*pState) {
    case 0:   // fly away from the target
        if (target) {
            ::Vec3 targetPosition = target->GetPosition();
            ::Vec3 offset = targetPosition - self->GetPosition();
            offset /= Magnitude(offset);
            ::Vec3 away = targetPosition - offset * 120.0f;
            self->MoveTo(away, 1.0f);
            *pState = 1;
        }
        break;

    case 1:   // until only a few waypoints are left
        if (self->GetPath()->size() < 4)
            *pState = 2;
        break;

    case 2: {   // strafe: fire only while flying towards the target
        ::Vec3 position = self->GetPosition();
        ::Vec3 targetPosition = target->GetPosition();
        ::Vec3 direction = targetPosition - position;
        float distance = Magnitude(direction);
        direction /= distance;
        if (Dot(self->GetVelocity(), direction) < 0.1f)
            self->FireAtTarget(0);
        else {
            ::SP::cCombatant* attackTarget = (::SP::cCombatant*)target->AsInterface((unsigned)g_013f94d4);
            self->FireAtTarget(attackTarget);
        }
        if (distance < 100.0f)
            self->SetStrafeDistance(self->GetSpeed() * 0.5f);

        if (self->GetPath()->size() < 4) {
            ::Vec3 last = self->GetLastPathPosition();
            direction = targetPosition - last;
            distance = Magnitude(direction);
            direction *= 1.0f / distance;

            // over the target
            ::Vec3 spot = last + direction * distance;
            spot = *(const ::Vec3*)&::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(*(const ::cSPVector3*)&spot);
            float radius = self->GetModeRadius();
            spot = air_attack::Normalize(&::Vec3(), spot) * radius + spot;
            self->AddWaypoint(spot);

            // 2.1 seconds past it
            const float speedScale = self->mSpeedScale;
            spot = last + direction * (self->GetSpeed() * (1.0f / g_16a006c * (g_16a006c / speedScale)) * 2.1f + distance);
            spot = *(const ::Vec3*)&::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(*(const ::cSPVector3*)&spot);
            radius = self->GetModeRadius();
            spot = air_attack::Normalize(&::Vec3(), spot) * radius + spot;
            self->AddWaypoint(spot);

            // then off to a random side
            ::Vec3 up;
            air_attack::Normalize(&up, targetPosition);
            ::Vec3 side = air_attack::Cross(up, direction);
            if ((float)::SP::sMathRandom.RandomDoubleUniform() < 0.5f)
                side *= -1.0f;
            ::Vec3 toSide = direction * (float)::SP::sMathRandom.RandomDoubleUniform() + side;
            side = air_attack::Normalize(&::Vec3(), toSide);
            ::Vec3 sideSpot = side * 90.0f + targetPosition;
            sideSpot = *(const ::Vec3*)&::SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(*(const ::cSPVector3*)&sideSpot);
            radius = self->GetModeRadius();
            sideSpot = air_attack::Normalize(&::Vec3(), sideSpot) * radius + sideSpot;
            self->AddWaypoint(sideSpot);
        }
        break;
    }
    }
    return true;
}
}}  // namespace SP::VehicleTree

namespace port_dcd930 {
#define PVS(n) virtual void pad##n();
struct Vector3 { float x, y, z; };

struct cSpatialObject {
    PVS(00) PVS(01) PVS(02) PVS(03) PVS(04) PVS(05) PVS(06) PVS(07) PVS(08) PVS(09) PVS(0a)
    virtual const Vector3& GetPosition();                          // +0x2c
    PVS(0c) PVS(0d) PVS(0e) PVS(0f) PVS(10) PVS(11) PVS(12) PVS(13) PVS(14) PVS(15)
    virtual bool Vf58();                                           // +0x58
    PVS(17) PVS(18) PVS(19) PVS(1a) PVS(1b) PVS(1c) PVS(1d) PVS(1e) PVS(1f)
    PVS(20) PVS(21) PVS(22) PVS(23) PVS(24) PVS(25) PVS(26) PVS(27) PVS(28) PVS(29) PVS(2a) PVS(2b) PVS(2c) PVS(2d)
    virtual void* IsType(uint32_t typeID);                         // +0xb8
    PVS(2f) PVS(30) PVS(31) PVS(32) PVS(33) PVS(34) PVS(35) PVS(36) PVS(37) PVS(38) PVS(39)
    virtual void FlyToPoint(const Vector3& p, float a, float b);   // +0xe8
    bool FUN_00c42210(float f);                                    // 0x00c42210
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }                                             // 0x00c42e20
};
struct cGameData {
    PVS(00) PVS(01)
    virtual cSpatialObject* GetSpatial();                          // +0x08
    PVS(03)
    virtual uint32_t GetOwnerID();                                 // +0x10
    PVS(05) PVS(06) PVS(07) PVS(08) PVS(09) PVS(0a) PVS(0b) PVS(0c) PVS(0d) PVS(0e) PVS(0f) PVS(10) PVS(11) PVS(12) PVS(13)
    virtual void SetAttackTarget(cGameData* target);               // +0x50
    __forceinline float GetRange() { return ((::SP::cCombatant*)this)->GetWeaponRange(); }                                              // 0x00bfc400
    bool FUN_00bfc600();                                           // 0x00bfc600
};
struct cCulturalTargetBase {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PVS(02) PVS(03) PVS(04) PVS(05) PVS(06) PVS(07) PVS(08) PVS(09) PVS(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    uint32_t dpad04[(0x38 - 4) / 4];
};
struct cCulturalTarget_sd930 : cCulturalTargetBase {
    cGameData mGameData;                                           // +0x38
    uint32_t pad3c[(0x100 - 0x38 - sizeof(cGameData)) / 4];
    cSpatialObject mSpatial;                                       // +0x100
    uint32_t pad104[(0x1d8 - 0x100 - sizeof(cSpatialObject)) / 4];
    int mf1d8;                                                     // +0x1d8
    uint32_t mf1dc;                                                // +0x1dc
    cCulturalTarget_sd930* FUN_00bd8d70(void* v);                        // 0x00bd8d70
};
typedef cCulturalTarget_sd930 cCulturalTarget;
struct cCulturalConvertCityOrder_sd930 {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PVS(02) PVS(03) PVS(04) PVS(05) PVS(06) PVS(07) PVS(08) PVS(09) PVS(0a)
    virtual bool IsDone();                                         // +0x2c
    void FUN_00dc8c50(void* vehicle);                              // 0x00dc8c50
    __forceinline void FUN_00dc8c00(void* vehicle) { reinterpret_cast< ::DecalRemover*>(this)->Remove(static_cast< ::Removable*>(vehicle)); }                              // 0x00dc8c00
    void FUN_00dcc350(void* vehicle);                              // 0x00dcc350
};
typedef cCulturalConvertCityOrder_sd930 cCulturalConvertCityOrder;
struct OrderRef {
    cCulturalConvertCityOrder* mpObject;
    OrderRef& operator=(cCulturalConvertCityOrder* p);             // 0x00b5f950
};
struct cGameDataObj {
    PVS(00) PVS(01) PVS(02)
    virtual void* Cast(uint32_t typeID);                           // +0x0c
};
struct Info {
    cGameDataObj* mpObject;
    uint32_t dpad04[3];
    int mKind;                                                     // +0x10
};
struct cVehicleTicker {
    void* GetGroupOrder(Info* info);                               // 0x00dcd430
};
cVehicleTicker* __cdecl FUN_00c9efc0();                            // 0x00c9efc0

struct cVehicleBase {
    virtual void AddRef();
    virtual void Release();                                        // +0x04
    PVS(02) PVS(03) PVS(04) PVS(05) PVS(06) PVS(07) PVS(08) PVS(09) PVS(0a)
    virtual bool IsDestroyed();                                    // +0x2c
    PVS(0c) PVS(0d) PVS(0e) PVS(0f)
    PVS(10) PVS(11) PVS(12)
    virtual uint32_t GetPoliticalID();                             // +0x4c
    uint32_t dpad04[(0x34 - 4) / 4];
    cSpatialObject mLoco;                                          // +0x34
    uint32_t pad38[(0x2a4 - 0x38) / 4];
    uint32_t mFlags2a4;                                            // +0x2a4
    uint32_t pad2a8[(0x508 - 0x2a8) / 4];
};
struct cVehicle : cVehicleBase, cGameData {
    uint32_t pad50c[(0xb20 - 0x508 - sizeof(cGameData)) / 4];
    int mState;                                                    // +0xb20
    __forceinline void FUN_00caa900() { PopFrontOrder(this); }                                           // 0x00caa900
    __forceinline void FUN_00ca7250(const char* msg) { ((::StringOwner*)this)->FUN_00ca7250((char*)msg); }                            // 0x00ca7250
    __forceinline Info* FUN_00ca71d0() { return (Info*)::FUN_00ca71d0((::Object71d0*)this); }                                          // 0x00ca71d0
    cSpatialObject* GetTarget();                                   // 0x00c9fee0
    __forceinline void FUN_00dc4d00(cSpatialObject* s) { SetChaseTarget(this, s); }                          // 0x00dc4d00
    __forceinline void ModifyOrderTarget(cCulturalTarget* t) { ((::CStub_s00c9_ef20*)this)->ModifyOrderTarget(t); }                         // 0x00c9fa30
};
struct State {
    uint32_t mPoliticalID;
    OrderRef mOrder;                                               // +4
};
__forceinline void FUN_00dcc610(cVehicle* v) { AcknowledgeUnit(v); }                                    // 0x00dcc610
}
typedef port_dcd930::cVehicle cVehicle_sd930;
typedef port_dcd930::State State_sd930;
// @ 0x00dcd930
bool ConvertCityOrder_Activate(cVehicle_sd930* vehicle, int, int, int, int, State_sd930* st)
{
    typedef port_dcd930::Info Info;
    typedef port_dcd930::cCulturalTarget cCulturalTarget;
    typedef port_dcd930::cCulturalConvertCityOrder cCulturalConvertCityOrder;
    typedef port_dcd930::cGameDataObj cGameDataObj;
    if (st != 0)
        st->mOrder.mpObject = 0;

    bool result = true;
    cVehicle_sd930* self = vehicle;
    Info* info = self->FUN_00ca71d0();
    if (info->mKind == 3) {
        cCulturalTarget* city = info->mpObject
            ? (cCulturalTarget*)info->mpObject->Cast(0xee9b2232) : 0;
        cCulturalTarget* target = info->mpObject
            ? (cCulturalTarget*)info->mpObject->Cast(0x3d5c477) : 0;

        bool cityAlive = city != 0 && !city->IsDestroyed();
        bool targetAlive = target != 0 && !target->IsDestroyed();
        if (!cityAlive && !targetAlive) {
            self->FUN_00ca7250("(6) Invalid city or culture target");
            result = false;
        } else if (cityAlive) {
            target = city->FUN_00bd8d70(self);
            if (target != 0) {
                self->ModifyOrderTarget(target);
            } else {
                self->FUN_00ca7250("(4) No culture target");
                result = false;
            }
        }

        if (result) {
            uint32_t targetOwner = target->mf1dc;
            uint32_t ownerID = self->GetOwnerID();
            if (targetOwner != (uint32_t)-1 && targetOwner != ownerID) {
                self->FUN_00ca7250("(5) Culture target same political ID");
                result = false;
            } else {
                void* groupOrder = port_dcd930::FUN_00c9efc0()->GetGroupOrder(info);
                if (groupOrder != 0) {
                    cCulturalConvertCityOrder* ord =
                        (cCulturalConvertCityOrder*)((cGameDataObj*)groupOrder)->Cast(0x3df2cb9);
                    if (ord != 0 && !ord->IsDone()) {
                        st->mPoliticalID = target->mGameData.GetOwnerID();
                        ord->FUN_00dc8c00(self);
                        ord->FUN_00dcc350(self);
                        st->mOrder = ord;
                        self->FUN_00dc4d00(&target->mSpatial);
                        self->SetAttackTarget(&target->mGameData);
                    }
                }
            }
        }
    }
    if (!result)
        self->FUN_00caa900();
    else
        port_dcd930::FUN_00dcc610(self);
    return result;
}
