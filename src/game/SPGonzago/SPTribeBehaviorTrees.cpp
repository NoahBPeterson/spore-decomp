// src/game/SPGonzago/SPTribeBehaviorTrees.cpp -- migrated from slice(s) s00dbaa40, s00db7fc0, s00db7d60, s00db09c0, s00dbe140, s00dba2f0, s00db86a0, s00db7b60, s00db6e60, s00db5e80, s00db10d0, s00db0130, s00dadce0, s00da5900, s00e11ab0, s00db9380, s00db3e90, s00db2fd0, s00db2060, s00daf820, s00dae980, s00dacd40, s00dabdf0, s00dab1f0, s00daa530, s00da9600, s00da8630, s00da7780, s00da6880, s00d9dce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeBehaviorTrees.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_147c2c4[];

#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "sse_helpers.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cTribe.h"
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "nSPBehaviorTree/decider.h"
#include "nSPBehaviorTree/decider_state.h"
#include <math.h>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cSPCreatureBase.h"
#include <intrin.h>
#include "SP/cPlanetModel.h"
#include "SP/cActionCircle.h"
#include "SP/cGameNounManager.h"
#include <new>
#include "SP/cAgentOrder.h"
#include "SP/cSPPlanetaryArtifact.h"
#include "SP/cSPTimer.h"
#include <string.h>
#include <stddef.h>
#include "SP/cReservationGrid.h"
#include "SP/cSPUIEventLog.h"
#include "SPGonzago/LayoutTables.h"
#define STANDIN_CTRIBEHUT
#define STANDIN_ANIMCREATURE_00A027A0
#define STANDIN_SELF_GUARDED_ONLY
#include "SPGonzago/StandInCallees.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/cSPIdentity.h"
using SP::cSPTimer;
using SP::cGameNounManager;
using SP::cCombatant;
#include "EA/UTFWin/IWinProc.h"
using EA::UTFWin::IWinProc;
#include "EA/UTFWin/Image.h"
using EA::UTFWin::Image;
#include "EA/Messaging/IHandlerRC.h"
using EA::Messaging::IHandlerRC;
#include "rw/math/vpu/Quaternion.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GameMode.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/DirtyState.h"
#include "SP/cRelationshipManager.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "SP/cSpatialObject.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct DirtyStateKey;
struct ListEntry;
struct P;
struct Quat;
struct TrayData;
struct V3_;
struct Vec3;
struct Vec3f;
struct Map100;
struct cVector3;
struct node_005941f0;
namespace EA { namespace ResourceMan { class Key; } }
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct pool_005941f0 {  // defined in SPEditors/MoreSmallFunctions.cpp
    void FUN_005941f0(node_005941f0**, unsigned int);  // 0x005941f0
};
struct FixedPool {  // defined in UTFSpore_Win32/_at_009205e0_b.cpp
    void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int);  // 0x00921260
};
struct IVerbTray_s00a4_2730 {  // defined in SPAudio/SmallFunctions.cpp
    TrayData* GetData();  // 0x00a42730
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, Vec3 const*);  // 0x00b7f190
};
struct cCreaturePart_s00c4_1d60 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
struct cMoverTarget_s00c4_1d90 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetAngularDir(V3_ const&);  // 0x00c41d90
};
struct Citizen_s00c9_d150 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void FUN_00c9d150();  // 0x00c9d150
};
struct W00e1c7f0 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00e1c7f0(const struct P& p);
};
typedef rw::math::fpu::Vector3Template<float, 0> rwVec3;
typedef rw::math::fpu::Matrix33Template<float, 0> rwMat33;
typedef rw::math::fpu::QuaternionTemplate<float, 0> rwQuat;
namespace rw { namespace math { namespace fpu { bool operator!=(const rwVec3&, const rwVec3&); } } }  // 0x0041dd30
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP {
class cPropertyList; class cBundleManager; class cGonzagoPhysics; class cPlanetModel; class cRelationshipManager; class cGameNounManager;
class cSPUIEventLog; class cGameViewManager; class cAStar; class cGameData_s00af_9aa0; 
rwVec3* normalized_safe(rwVec3*, const rwVec3*);                  // 0x00449c20
float GetPropertyFloat(const cPropertyList*, unsigned int, float);  // 0x004e1c70
rwMat33* Matrix3FromQuaternion(rwMat33*, const rwQuat&);           // 0x0059c190
EA::Swarm::cIEffectsManager* EffectsManager();                     // 0x0067ddd0
cGameViewManager* GameViewManager();                               // 0x00b3d240
cAStar* GamePathManager();                                         // 0x00b3d290
cBundleManager* BundleManager();                                   // 0x00b3d2b0
cRelationshipManager* RelationshipManager();                       // 0x00b3d2c0
cGameNounManager* NounManager();                                   // 0x00b3d300
cGonzagoPhysics* GonzagoPhysics();                                 // 0x00b3d310
cPlanetModel* PlanetModel();                                       // 0x00b3d350
cSPUIEventLog* EventLog();                                         // 0x00b3d3e0
void* FruitManager();                                              // 0x00b3d440
class cAchievementsController {
public:
    int FUN_006766E0(unsigned int);        // 0x006766e0
    char AwardAchievement(unsigned int);   // 0x00676710
};
}
struct ObjVec_s00ad_92d0 { void Destroy(); };  // 0x00ad92d0
struct C_005941f0 { void FUN_005941f0(struct node_005941f0**, unsigned int); };
struct PoolRehashPolicy { int GetBucketCount(int); };  // 0x009213c0
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
struct IntVec { __declspec(noalias) void DoPushBackAux(unsigned int*, const unsigned int&); };  // 0x004281d0 (touches only the vector and the value)
bool remove_1st(int*, int*);  // 0x00acca00
struct COrder {
    int FUN_00ac7ab0(float, COrder*, int);   // 0x00ac7ab0
    float FUN_00ac7d10(float, int, int);     // 0x00ac7d10
    void FUN_00ac7eb0(COrder*, COrder*);     // 0x00ac7eb0
};
struct cTriggerMgr { int PostTrigger(int, int, int, unsigned int*, int, int); };  // 0x00ae0930
void __fastcall FreeArrayBlock(void**);  // 0x007a41a0
namespace SP {
struct cPollinator {  // defined in SPEditors/SPPollinator.cpp
    void UpdateProperty(unsigned int, EA::ResourceMan::Key const&);  // 0x0060d860
}; }
struct cVec3c {  // defined in SPGonzago/_at_00b40000.cpp
    void* InitCopy(cVec3c const*);  // 0x00b45c10
};
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
    bool SetCurrent(unsigned int);  // 0x00bc9b20
};
struct FloatArray {  // defined in SPGonzago/_at_00bc0000.cpp
    void SetWord(int, unsigned int);  // 0x00bc9bf0
};
struct RawList {  // defined in SPGonzago/_at_00bc0000.cpp
    ListEntry* Insert(char const*, unsigned int, int, int);  // 0x00bcb0b0
};
struct cSPCreatureBase_s00c2_2fc0 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void PerformSocialAction(int, unsigned int);  // 0x00c23300
};
struct cCreatureView_s00c2_3750 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    unsigned int GetCreatureToolInteraction();  // 0x00c23750
};
struct cTribeModeStrategy_s00cd6980 {  // defined in SPGonzago/SPTribeModeStrategy.cpp
    void RaiseEvent(unsigned int);  // 0x00cd6980
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
namespace SP { void* TribeModeStrategy(); }  // 0x00cd40b0
struct VObj;
void* FUN_00b4d960(VObj*);  // 0x00b4d960
struct Owner;
struct Src;
void FUN_00ad48b0(Owner*, Src*);  // 0x00ad48b0
void FUN_00db2c00(void*);  // 0x00db2c00
struct cStimulusContext;
namespace SP { extern float kPartyWalkSpeedA; }  // 0x01572070 (0.4f)
using SP::kPartyWalkSpeedA;
int QueryStimulus(cStimulusContext*, unsigned int);  // 0x00d998d0
__forceinline void* FUN_00d998d0(void* obj, unsigned int id) { return (void*)QueryStimulus((cStimulusContext*)obj, id); }
struct cSPCreatureCitizen_s00da_5900;
struct cSPCreatureCitizen;
struct Elem250;
struct Creature;
struct HeapElem32;
struct OriginCompare;
class cSPCreatureBase;
class cSpatialObject;
struct S_00dba5f0;
namespace SP { class cSPCreatureCitizen; class cTribe; struct cHealOtherEntry;
cHealOtherEntry* FUN_00db99a0(cHealOtherEntry* pFirst, cHealOtherEntry* pLast, cHealOtherEntry* pDst); }
namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
bool __cdecl FUN_00da6270(cSPCreatureCitizen_s00da_5900* c, int order);              // 0x00da6270
void __cdecl FUN_00da61e0(cSPCreatureCitizen_s00da_5900* c, int order);              // 0x00da61e0
bool __cdecl FUN_00da6240(SP::cSPCreatureCitizen* c, unsigned __int64 flags);        // 0x00da6240
void __cdecl FUN_00da63e0(SP::cSPCreatureCitizen* c, SP::cTribe* tribe);             // 0x00da63e0
float __cdecl FUN_00da6920(cSPCreatureCitizen* c, unsigned int a, unsigned int b, unsigned char flags);  // 0x00da6920
unsigned char __cdecl FUN_00da6b10(cSPCreatureCitizen* a, cSPCreatureCitizen* b);    // 0x00da6b10
Elem250* FUN_00da82a0(Elem250* first, Elem250* last, Elem250* dest);                 // 0x00da82a0
float FUN_00da82f0(Creature* p, int v);                                              // 0x00da82f0
extern "C" float TribeMemberStateFraction(Creature* pCreature, int state) throw(...);  // 0x00da83b0
void FUN_00d9b950(HeapElem32*, int, int, HeapElem32, bool (__cdecl*)(const HeapElem32*, const HeapElem32*));  // 0x00d9b950
void FUN_00d9b9b0(Creature**, int, int, Creature*, OriginCompare);                   // 0x00d9b9b0
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext* pContext);                  // 0x00d99980
cSPCreatureBase* WatchMemoryBlock(cStimulusContext* pContext);                       // 0x00d999d0
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext);                    // 0x00d99a10
void* GetExtinguishAnchor(cSPCreatureBase* pCreature);                               // 0x00d998f0
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, unsigned int nFlags);  // 0x00d99ac0
rw::math::fpu::Vector3Template<float, 0>* FUN_00d9a4a0(rw::math::fpu::Vector3Template<float, 0>* out, void* a2, void* obj);  // 0x00d9a4a0
S_00dba5f0* FUN_00dba5f0(S_00dba5f0* first, S_00dba5f0* last, S_00dba5f0* dest);    // 0x00dba5f0
namespace SP { void* CinematicManager(); }  // 0x00b3d4e0
namespace SP { void* CastingManager(); }  // 0x00b3d480
struct ContextInfo;
struct IRefCount_s00bc_a040;
struct Stimulus;
struct StimulusTarget;
struct behavior_stimuli;
struct cAgentOrder;
class cActionCircle;
struct Creature;
struct IObj;
struct Map121;
struct O_00c70110;
struct Sub;
struct V3_s00bc_6360;
struct WE;
namespace SP { class cHerd; }
namespace SP { class cSpatialObject; }
namespace SP { struct cGameData_s00c9_82a0; }
namespace SP { struct cSPQuaternion_s00af_9aa0; }
namespace SP { struct cSPVector3_s00af_9aa0; }
struct Interp {  // defined in Spui/SPUIBehaviorWinAction.cpp
    void SetTimeFunction(IObj*);  // 0x007fdb60
    void SetValueInterp(IObj*);  // 0x007fdb90
};
namespace SP {
struct cActionCircle_s00af_9aa0 {  // defined in SPGonzago/SPFormationUtilities.cpp
    void SetRelative(SP::cSPVector3_s00af_9aa0 const*, rw::math::fpu::QuaternionTemplate<float, 0> const*, float);  // 0x00af9d60
    class tSlot { public: void Clear(); void Reserve(SP::cGameData_s00af_9aa0*); void ReserveId(unsigned int); };
    tSlot* SlotAt(unsigned int); tSlot* FindFreeSlot(); int IsNonDefault() const;  // 0x00af9ff0 0x00af9f30 0x00af9ee0
}; }
struct Reg_s00bc_4730 {  // defined in SPGonzago/_at_00bc0000.cpp
    bool tryMove(Creature*, Creature*, int);  // 0x00bc4900
    void enable(unsigned int, Creature*);  // 0x00bc52a0
    void resetByKey(unsigned int);  // 0x00bc5040
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
};
struct cSPCreatureCitizen_s00c2_5a50 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void SetCurrentToolEffect(int, unsigned int);  // 0x00c24f40
    void FUN_00c25f80();  // 0x00c25f80
    void ForceOrdersUpdate();  // 0x00c26450
    int FUN_00c26120();  // 0x00c26120
    int FUN_00c26170();  // 0x00c26170
    void SetCurrentToolEffectFromSpecializedTool(void*);  // 0x00c26310
    bool IsWaitingForTool(int);  // 0x00c26380
};
struct cTribe_s00c9_7220 {  // defined in SPGonzago/SPTribe.cpp
    void UpdateRegionSlot(unsigned int, unsigned int*);  // 0x00c97d40
    int FindRegionIndex(unsigned int, int);  // 0x00c97c40
    Vec3* RandomRegionPoint(Vec3*, unsigned int, int);  // 0x00c979e0
    Vec3* RandomRegionPointAt(int, Vec3*, unsigned int);  // 0x00c97b10
    int InsertRegionValue(unsigned int, void*);  // 0x00c97ca0
};
struct cReservationGrid {  // defined in SPGonzago/SPReservationGrid.cpp
    bool ReserveRCoord(unsigned int);  // 0x00cc8140
    void GetRCluster(void*, Map121*, unsigned int);  // 0x00cc8670
    cVector3* PosFromRCoord(cVector3&, unsigned int);  // 0x00cc78f0
    unsigned int GetClosestInRVector(Map100 const&, cVector3 const&);  // 0x00cc79d0
};
struct Property_s0057_27b0 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetUInt32Value();  // 0x005727b0
};
struct ReservationGrid_s0098_f5a0 {  // defined in UTFSpore_Win32/SmallFunctions.cpp
    void* GetReservedSpots();  // 0x0098f5a0
};
struct CAStar {  // defined in SPGonzago/_at_00ac4060.cpp
    bool release(void*);  // 0x00ac4ef0
};
struct SoundSlots;  // defined in SPGonzago/_at_00bc0000.cpp
void __fastcall FUN_00bc2180(SoundSlots*, int, int);  // 0x00bc2180
extern "C" bool __stdcall FUN_00ac7de0(int, int);  // 0x00ac7de0
extern "C" bool __fastcall FUN_00ac7ef0(char*, int, int, int);  // 0x00ac7ef0
extern "C" __declspec(noalias) void __fastcall FUN_00aea5d0(char*, int, int, int);  // 0x00aea5d0  inserts into a vector of references
extern "C" void __fastcall FUN_00af9cf0(char*, int, int, int, int, int);  // 0x00af9cf0
extern "C" int __fastcall FUN_00b21340(char*, int, int, int, int, int, int);  // 0x00b21340
extern "C" int __fastcall FUN_00c14940(char*, int, int, int, int, int);  // 0x00c14940
extern "C" int __fastcall FUN_00c149c0(char*, int, int, int, int, int);  // 0x00c149c0
int __stdcall FUN_00c22c40(int);  // 0x00c22c40
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText*);  // 0x00b5f950
typedef EA::AutoRefCount<EA::UTFWinControls::IWinText> RefCountWinText;
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 __cdecl Rotate(const cVec3&, const cQuat&); } }  // 0x0059aed0
namespace mig_006755c0 { struct SortedListOwner; bool __fastcall FUN_00675e80(SortedListOwner*, int, unsigned int); }  // 0x00675e80
struct S_00cc7f90 { int b[1]; };  // defined in SPGonzago/SmallFunctions.cpp
void* FUN_00daed70();  // 0x00daed70
template <> EA::Variant& EA::Variant::operator=<unsigned int>(const unsigned int&);  // 0x00427fd0
struct VtblObj { VtblObj(); };  // defined in SPGonzago/_at_00ac12f0_b.cpp
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
struct S_00bc9be0 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x00bc9be0
};
struct Citizen_s00bf_3a90 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00bf3a90();  // 0x00bf3a90
};
struct cCombatant_s00bf_c460 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetDamageState(int);  // 0x00bfc460
};
struct Creature_s00c0_b760 {  // defined in SPGonzago/SmallFunctions.cpp
    int FUN_00c0b760();  // 0x00c0b760
};
struct cAvatar_s00c0_c120 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsDisplayMode();  // 0x00c0c120
};
struct Citizen_s00c2_2860 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetOrdersLocked(bool);  // 0x00c22860
};
struct P_00c70110 {  // defined in SPGonzago/SmallFunctions.cpp
    P_00c70110& assign(O_00c70110*);  // 0x00c70110
};
struct cTribe_s00c9_d010 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c9d010();  // 0x00c9d010
};
struct cTribe_s00c9_d020 {  // defined in SPGonzago/SmallFunctions.cpp
    void FUN_00c9d020();  // 0x00c9d020
};
struct ReservationGrid_s00cc_7070 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetKeepClearSpots();  // 0x00cc7070
};
struct cSList_s00fc_c200 {  // defined in SPMovie/SmallFunctions.cpp
    void SetField18(int);  // 0x00fcc200
};
struct cEapdMessage {  // defined in SPGonzago/SPLinkMissingB.cpp
    unsigned int GetType();  // 0x00fcc210
};
struct GameCreature {  // defined in SPGonzago/_at_00ac0000.cpp
    void FUN_00aca360(void*);  // 0x00aca360
};
#include "SPGonzago/SpawnTribesmenCallees.h"
namespace SP {
struct cActionCircle_s00af_ab70 {  // defined in SPGonzago/SPFormationUtilities.cpp
    cActionCircle_s00af_ab70();   // 0x00afba10
    ~cActionCircle_s00af_ab70();
    void ClearSlots();  // 0x00afafd0
}; }
struct cSurfaceDecal {  // defined in SPGonzago/SurfaceDecalManager.cpp
    void Emit(unsigned int, float);  // 0x00afef10
};
namespace SP {
class cGonzagoPhysics { public:  // defined in SPGonzago/_at_00b40000.cpp
    void EnableCreatureCollisions(SP::cSpatialObject*);  // 0x00b453a0
    void DisableCreatureCollisions(SP::cSpatialObject*);  // 0x00b45410
}; }
struct Reg {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int findValue(int);  // 0x00bc3db0
    unsigned char isDisabled(int);  // 0x00bc3df0
};
struct SimClass {  // defined in SPGonzago/_at_00bc0000.cpp
    int CreateEntry(int, int, V3_s00bc_6360 const*, V3_s00bc_6360 const*);  // 0x00bc64a0
    int CreateEntryCopy(Sub const*, V3_s00bc_6360 const*, V3_s00bc_6360 const*);  // 0x00bc65f0
};
struct WEMap {  // defined in SPGonzago/_at_00bc0000.cpp
    WE* FUN_00bc7610(unsigned int, char);  // 0x00bc7610
};
struct VarSource;
extern "C" unsigned int g_1590b30[32];  // defined in SPGonzago/GlobalConstants.cpp
bool FUN_00d9a9c0(void* a1, void* a2);  // 0x00d9a9c0, defined in SPGonzago/SPCommonBehaviorTreeUtil.cpp
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void SetListObject(VarSource* item);  // 0x00bcb660
    int SelectByName(const char* name, int a, const char* c);  // 0x00bcb510
    void ClearSelection();  // 0x00bcb430
    void SetSelection(struct SelItem*, int, int, void*);  // 0x00bcb480
};
struct cAnimalTrap {  // defined in SPGonzago/_at_00bc0000.cpp
    void SetState(int);  // 0x00bcb960
};
struct cTribeTool {  // defined in SPGonzago/_at_00bc0000.cpp
    void bcc010();  // 0x00bcc010
};
struct Stimulus;
struct StimulusTarget;
struct SelItem;
struct ListEntry;
struct Stimuli
{
    char  pad00[8];
    void* mp08;                  // +0x08
    char  pad0c[0x18 - 0x0c];
    int   mi18;                  // +0x18
    void  GetAny();              // 0x00d997e0 thiscall
    void  ResetStimuli();        // 0x00bc97b0
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void  ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
struct IRefCount_s00bc_a040;
struct cAgentOrderManager {
    unsigned int FindSlot(int, int, int, int);                    // 0x00bca0c0
    int IsSourceEmpty();                                          // 0x00bca2a0
    cAgentOrder* FirstPending();  // 0x00bca2c0
    void PopFront();  // 0x00bcaf40
    unsigned int Activate(int, int, IRefCount_s00bc_a040*, float, void*, IRefCount_s00bc_a040*);  // 0x00bca810
    cAgentOrder* FindNode(int, bool (*)(void*, void*), void*);    // 0x00bca620
};
struct VignetteList {  // defined in SPGonzago/_at_00bc0000.cpp
    ListEntry* Insert(const char*, unsigned int, int, int);  // 0x00bcb0b0
};
struct cTimeOfDay {  // defined in SPGonzago/_at_00bc0000.cpp
    int FUN_00bc2b80(void*);  // 0x00bc2b80
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cCreatureBase_s00c0_b700 {  // defined in SPGonzago/SmallFunctions.cpp
    bool GetFlagB64();  // 0x00c0b700
};
namespace SP { void* CastingManager(); void* TribeRelationshipManager(); void* CinematicManager(); }  // 0x00b3d480 0x00b3d4d0 0x00b3d4e0
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d0c0(unsigned int, bool);  // 0x00c0d0c0
    void d950(char);  // 0x00c0d950
    void __thiscall cff0(int);  // 0x00c0cff0
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int);  // 0x00c0e0c0
    void* e040();  // 0x00c0e040
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
    struct cCombatantSlot* FindSlotByCombatant(int, unsigned int*);  // 0x00c0fa10
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct cSPCreatureBase_s00c1_8b40 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int FUN_00c196a0(unsigned int, bool, bool);  // 0x00c196a0
    bool TryJumpToTarget(int, const Vec3f*, const Vec3f*, float, bool);  // 0x00c190e0
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
    void C0bf10(int, int, int, int, float, int, int, int, int, int, char);  // 0x00c0bf10
};
struct CitizenCall {  // defined in SPGonzago/SPCreatureCitizen.cpp
    bool FUN_00c24560();  // 0x00c24560
    unsigned int FUN_00c24680(unsigned int, unsigned int, float, unsigned int, void*, unsigned int);  // 0x00c24680
};
extern "C" bool __fastcall FUN_00c0b780(Simulator::cCreatureBase*);  // 0x00c0b780
extern "C" bool __fastcall FUN_00c0b7a0(Simulator::cCreatureBase*);  // 0x00c0b7a0
bool __fastcall FUN_00c0ba30(Simulator::cCreatureBase*);             // 0x00c0ba30
void __cdecl FUN_00c0d3a0(int);                                     // 0x00c0d3a0
extern "C" void __fastcall FUN_00c0ba10(Simulator::cCreatureBase*);  // 0x00c0ba10
struct cCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void* GetActiveTool();  // 0x00c23290
};
struct cCreatureCitizen_s00c2_78e0 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void SetSpecializedTool(int);  // 0x00c279a0
};
struct cActionCircleMap {  // defined in SPGonzago/_at_00c20000.cpp
    __declspec(noalias) cActionCircle* FindOrAdd(int*);  // 0x00c27d20
};
struct cPlanetaryArtifact {  // defined in SPGonzago/SPPlanetaryArtifact.cpp
    bool FUN_00c74ca0();  // 0x00c74ca0
};
namespace SP {
struct cTribe_s00c9_82a0 {  // defined in SPGonzago/SPTribe.cpp
    void* ReserveToolSlot(int, int*, SP::cGameData_s00c9_82a0*);  // 0x00c986d0
    void FindSpot(int, int);  // 0x00c98750
}; }
struct cTribeTool_s00c9_c1b0 {  // defined in SPGonzago/SPTribeTool.cpp
    unsigned int GetToolIconKey();  // 0x00c9d110
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    int GetRelLevel(unsigned int, unsigned int, int);  // 0x00d00a70
    float CalculateAbsolute(unsigned int, unsigned int, int);
};
struct MinimapWin {  // defined in SPGonzago/SPUIMinimapWin.cpp
    void Update();  // 0x00e0e1a0
};
namespace Simulator {
struct cBuilding {  // defined in SPGonzago/SPUIPosse.cpp
    float GetCost();  // 0x00fc7f80
}; }
void operator delete[](void*);  // 0x00f47380
struct cRoadTail;
struct S00cce910;
class cSPCreatureBase;
struct cStreamTable_s00d99420;
struct cStreamSub_s00d99420;
struct sStimulusFlat;
struct sStimulusRotated;
int* __fastcall FUN_00c423c0(cRoadTail*);  // 0x00c423c0
void* __fastcall FUN_00cce910(S00cce910*);  // 0x00cce910
uint32_t FUN_00c9cec0(int);  // 0x00c9cec0
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420*, uint32_t);  // 0x00d99420
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase*);  // 0x00d99470
cSPCreatureBase* FireTarget(cSPCreatureBase*);  // 0x00d994c0
extern "C" cSPCreatureBase* BuildingTarget(cSPCreatureBase*) throw(...);  // 0x00d99500
void CopyStimulusFlat(const sStimulusFlat*, sStimulusRotated*);  // 0x00d996e0
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* __cdecl CreateGameDataVector();  // 0x00cd7d10
namespace SP { struct cSPCreatureBase_s00d3_8930; }
void FUN_00d38cc0(SP::cSPCreatureBase_s00d3_8930*, int);  // 0x00d38cc0
struct ACCircle_c278e0 { ACCircle_c278e0(const ACCircle_c278e0&); };  // 0x00c278e0
struct cActionCircle_s00d5_ccf0 { cActionCircle_s00d5_ccf0& operator=(const cActionCircle_s00d5_ccf0&); };  // 0x00d5d4b0
struct cCreaturePart { void SetStimulusTarget(V3_ const&); };  // 0x00c41d60
struct CLocoObject { bool IsNearGoal(); };  // 0x00c42e20
struct FnC8E7C0_s00c8_e7c0 { bool f(); };  // 0x00c8e7c0
struct S_00c8e820 { unsigned int get(int) const; };  // 0x00c8e820
struct ObjV_s00c8_fee0 { void* GetDomesticatedAnimalsHerd(); };  // 0x00c8fee0
namespace SP {
struct tVec3;
class cTribe_s00c8_fbb0 { public: void* GetChieftain(); tVec3* GetClosestWater(); };  // 0x00c8fd30 0x00c8fe20
}
struct cTribe_s00c9_0b40 { float* GetToolPosition(float*, int); };  // 0x00c91190
struct cTribe_s00c9_47d0 { void SquirtFishingSplash(float); void RemoveRefObject(void*); };  // 0x00c94b50 0x00c950f0
namespace SP { class cTribe_s00c9_5980 { public: void AddChatArea_5cc0(void*); }; }  // 0x00c95cc0
struct cTribeModeStrategy_s00cd_ab10 { void FUN_00cdab10(); };  // 0x00cdab10
struct cStarRecordRef_s00ce_6950 { void* GetCommContext(); };  // 0x00ce6950
namespace SP {
struct cGameBundle_s00cee330;
struct cGameBundleContainer_s00cee330 { cGameBundle_s00cee330* GetBundle() const; };  // 0x00cee330
struct cGameBundle_s00cee540;
struct cSPVector3_s00cee540;
struct cGameBundleContainer_s00cee540 { cGameBundle_s00cee540* FUN_00cee540(cSPVector3_s00cee540 const&, float) const; };  // 0x00cee540
struct EngSub34 { float GetTotalAmount() const; };  // 0x00cee380
}
struct V_00d01790 { void f(unsigned int); };  // 0x00d01790
struct cVec3 { float x, y, z; };
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }  // 0x0059aed0
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
using SP::sMathRandom;
unsigned __int64 FUN_00da6090_s00da_5900(unsigned int);  // 0x00da6090
void FUN_00d9aa20(void*);  // 0x00d9aa20
float RandomRange(float, float);  // 0x00572a10
using rw::math::vpu::Quaternion;

// ---- items of slice s00d9dce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define nullptr 0
struct cMethodTable {
    void* mpSlots[0x100];                       // 0x000
};
class cDispatchObject {
public:
    void* Call(int nSlot) {
        return ((void* (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    char CallChar(int nSlot) {
        return ((char (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    void CallVoid(int nSlot) {
        ((void (*)(cDispatchObject*))mpTable->mpSlots[nSlot >> 2])(this);
    }

    cMethodTable* mpTable;                      // 0x000
};
class cBehaviorStimuli {
public:
    __forceinline void ClearAll(uint32_t nFlags, uint32_t nValue) { ((::Stimuli*)this)->ClearAll(nFlags, nValue); }
    __forceinline void* Play(uint32_t nFlags, uint32_t nValue) { return (void*)((::Stimuli*)this)->Find((unsigned int)nFlags, (unsigned int)nValue); }
};
class nBehaviorTree {
public:
    uint8_t mPad000[0x08];                      // 0x000
    cBehaviorStimuli mStimuli;                  // 0x008

    uint8_t mPad_600[0x600 - 0x008 - sizeof(cBehaviorStimuli)];
    void* mpCurrentTask;                        // 0x600
};
struct cBehaviorTask {
    int32_t mnState;                            // 0x000
    uint32_t mnAnimId;                          // 0x004
};
struct cLeaderChoice {
    void* mpLeader;                             // 0x000
    uint32_t mnAnimId;                          // 0x004
    uint8_t mbChanged;                          // 0x008
};
struct cActionCircleLink {
    uint8_t mPad000[0x20c];                     // 0x000
    uint32_t mnLink;                            // 0x20c
};
struct cTargetData {
    uint8_t mPad000[0x43c];                     // 0x000
    int32_t mnCount;                            // 0x43c
};
class cLocationComponent {
public:
    void* GetObject();
    void* GetOwner();
};
class cActionObject;
class cSimCreature {
public:
    void* GetCombatTarget();
    void* GetTargetCreature();
    void* GetActionObject();
    int32_t GetBehaviorPhase();
    char IsGroupLeader();
    __forceinline int32_t InterruptAnimation(uint32_t nAnimId, int32_t nA, int32_t nB) { return (int32_t)((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nAnimId, nA, (char)nB); }  // 0x00c12310
    char AnimationFinished(uint32_t nAnimId);
    char WaitForAnimEvent(uint32_t nEventId, void* pData, int32_t nA,
                          uint32_t nAnimId, int32_t nB);
    void SetCombatEngaged(char bEngaged);
    void StopLocomotion(int32_t nA, int32_t nB);
    void* GetTargetData();
    void UpdatePose();
    void ResetPose();
    void UpdateTargetPose();
    void UpdateAttackTarget();
    void NotifyTargetLost();
    void UpdateWorldTarget();
    void* GetTargetRecord();

    uint8_t mPad000[0x34];                      // 0x000
    cLocationComponent mLocation;               // 0x034
    uint8_t mPad038[0x88];                      // 0x038
    cDispatchObject mMovement;                  // 0x0c0
    uint8_t mPad0c4[0xa88];                     // 0x0c4
    nBehaviorTree* mpBehaviorTree;              // 0xb4c
};
class cActionObject {
public:
    float GetRadius();
    void* GetBounds();
    void SetTarget(float fValue);
    void MoveTowards(float fValue);
};
class cNounManager {
public:
    void* GetInfo(void* pObject);
    void SetInfo(void* pObject, void* pInfo);
    float GetDistance(void* pObject, float fValue, int32_t nMode);
    void MoveTo(void* pObject, void* pTarget, float fValue, int32_t nMode);
};
class cWorldManager {
public:
    void* FindObject(void* pObject);
    void* GetObjectData(void* pObject);
};
class cEpisodeObject {
public:
    void* GetRecord();
};
class cPoolObject {
public:
    virtual void Destroy(char bFree);           // slot 0x00
    virtual void AddRef();                      // slot 0x04
};
class cGroupMovement {
public:
    static bool PickLeader(cSimCreature* pCreature, void* pA, void* pB, void* pC,
                           void* pD, cLeaderChoice* pChoice);

    uint8_t mPad000[0x214];                     // 0x000
};
void* NounManager_s00d9_dce0();
void* WorldManager();
char IsValidCombatTarget(void* pTarget);
void SetBehaviorState(cSimCreature* pCreature, int32_t nState);
int32_t GetUniverseConstant(int32_t nValue, uint32_t nSalt, int32_t nDefault);
void* CreateEpisodeObject(void* pA, void* pB);
static uint32_t* GetActionLink(cSimCreature* pCreature)
{
    cActionCircleLink* pLink = (cActionCircleLink*)pCreature->GetActionObject();
    if (pLink == nullptr)
        return nullptr;
    return &pLink->mnLink;
}
static void AttachTargetInfo(cSimCreature* pCreature, void* pTarget,
                             void* pLocation)
{
    cNounManager* pManager = (cNounManager*)NounManager_s00d9_dce0();
    void* pInfo = pManager->GetInfo(pLocation);
    ((cNounManager*)NounManager_s00d9_dce0())->SetInfo(pTarget, pInfo);
}
// ---- items of slice s00d9dce0 end

// ---- items of slice s00da6880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_f147c218;          // 0x0147c218
extern const float g_f147c21c;          // 0x0147c21c
extern const float kFlagellaTurnSpeed;          // 0x01473c70 duration (20.0f), next to the 0x0147c21c family
extern const float g_13ec4d0;          // 0x013ec4d0 (100.0f)
extern "C" const float DAT_013eecd8;          // 0x013eecd8 (20.0f)
extern "C" const float g_f1486110;          // 0x01486110 (5.0f)
extern float kMadMax;          // 0x01687a0c
extern "C" float g_01687a10;          // 0x01687a10
extern float g_1687A14;          // 0x01687a14
extern const float g_f169f408;          // 0x0169f408
typedef unsigned char  u8;
typedef unsigned int   u32;
struct cSPCreatureCitizen;
struct cTribe;
struct behavior_stimuli;
struct cBehaviorTreeData;
class cTool;
__forceinline void* FUN_00d999d0(void* block) { return (void*)WatchMemoryBlock((cStimulusContext*)block); }
extern "C" void* __cdecl FUN_00ac80d0_00ac80d0(void* block, u32 key) throw(...);               // 0x00ac80d0
void* __stdcall FUN_00b3d2c0(int a, int b, int c);                // 0x00b3d2c0 RelationshipManager
struct Obj50g {                                                  // FUN_00b3d480 result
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
virtual void g38();
virtual void g3c();
virtual void g40();
virtual void g44();
virtual void g48();
virtual void g4c();
    virtual void v50(void* p);                                   // +0x50
};
struct VF8 {                                                     // 8 filler virtual slots
virtual void f00();
virtual void f01();
virtual void f02();
virtual void f03();
virtual void f04();
virtual void f05();
virtual void f06();
virtual void f07();
};
struct VF16 : VF8 {
virtual void f08();
virtual void f09();
virtual void f10();
virtual void f11();
virtual void f12();
virtual void f13();
virtual void f14();
virtual void f15();
};
struct Crt : VF8 {
    virtual int   v20();                                         // +0x20
virtual void  d24();
virtual void d28();
    virtual char  v2c();                                         // +0x2c
virtual void  d30();
virtual void d34();
virtual void d38();
virtual void d3c();
virtual void  d40();
virtual void d44();
virtual void d48();
    virtual int   v4c();                                         // +0x4c
virtual void  d50();
virtual void d54();
virtual void  d58();
virtual void d5c();
virtual void d60();
virtual void d64();
virtual void  d68();
virtual void d6c();
virtual void d70();
virtual void d74();
virtual void  d78();
virtual void d7c();
virtual void d80();
virtual void d84();
virtual void  d88();
virtual void d8c();
virtual void d90();
virtual void d94();
virtual void  d98();
virtual void d9c();
virtual void da0();
virtual void da4();
virtual void  da8();
virtual void dac();
virtual void db0();
virtual void db4();
virtual void  db8();
virtual void dbc();
    virtual char  vc0(void*, float, float);                      // +0xc0
};
struct Sub58 {                                                   // embedded sub-object at citizen+0x58
virtual void  s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void  s10();
virtual void s14();
virtual void s18();
virtual void s1c();
    virtual int   v20();                                         // +0x20
virtual void  d24();
virtual void d28();
virtual void d2c();
virtual void d30();
    virtual void  v34();                                         // +0x34
};
struct StimTimer : ::SP::EngSub34 {                                               // sub-object with a stim timer
    char  mData[4];
    __forceinline void* GetPtr330() { return ((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // 0x00cee330
    void* GetPtr340();                                           // 0x00cee340
};
struct CeeObj {                                                  // object returned by 0x00cee330
    char  mPad000[0x12c];
    u32   mState12c;                                             // +0x12c
};
struct Combatant {                                               // combat sub-object (+0x120 / +0x5a8)
virtual void c00();
virtual void c04();
virtual void c08();
virtual void c0c();
virtual void c10();
virtual void c14();
    virtual void v18(float, int, int, void*, int);               // +0x18
virtual void c1c();
virtual void c20();
virtual void c24();
virtual void c28();
    virtual int  v2c(float);                                     // +0x2c
    __forceinline int GetDamageState() { return ((SP::cCombatant*)this)->GetDamageState(); }                                      // 0x008e7f80
};
struct SpatC0 {                                                  // embedded sub-object at citizen+0xc0
virtual void  p00();
virtual void p04();
virtual void p08();
virtual void p0c();
virtual void  p10();
virtual void p14();
virtual void p18();
virtual void p1c();
virtual void  p20();
virtual void p24();
virtual void p28();
virtual void p2c();
virtual void  p30();
virtual void p34();
virtual void p38();
virtual void p3c();
virtual void  p40();
virtual void p44();
virtual void p48();
virtual void p4c();
virtual void  p50();
virtual void p54();
    virtual char  v58();                                         // +0x58
virtual void  d5c();
virtual void d60();
virtual void d64();
virtual void d68();
virtual void  d6c();
virtual void d70();
    virtual float v74(float);                                    // +0x74
virtual void  d78();
virtual void d7c();
virtual void d80();
virtual void d84();
virtual void  d88();
virtual void d8c();
virtual void d90();
virtual void d94();
virtual void  d98();
virtual void d9c();
virtual void da0();
virtual void da4();
virtual void  da8();
virtual void dac();
virtual void db0();
virtual void db4();
virtual void  db8();
virtual void dbc();
virtual void dc0();
virtual void dc4();
virtual void  dc8();
virtual void dcc();
virtual void dd0();
virtual void dd4();
virtual void  dd8();
virtual void ddc();
virtual void de0();
virtual void de4();
virtual void  de8();
virtual void dec();
virtual void df0();
virtual void df4();
    virtual char  vf8();                                         // +0xf8
    __forceinline char IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
struct AnimPlayRes {
    char  mPad000[0xc];
    u32   mAnimId;                                               // +0xc
    u32   mAnim;                                                 // +0x10
};
struct behavior_stimuli {
    int   mStimulusID;                                           // +0x0
    void* mTarget;                                               // +0x4
    void* mValue;                                                // +0x8
    char  mPad0c[0x18 - 0xc];
    int   mF18;                                                  // +0x18

    __forceinline void ClearAll(u32 lo, u32 hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }                             // 0x00bc98f0
    AnimPlayRes* Play(u32 lo, u32 hi);                           // 0x00bc96a0
    __forceinline void PlayWith(u32 lo, u32 hi, float dur, void* target) { ((::Stimuli*)this)->Add(lo, hi, dur, (::StimulusTarget*)target); }    // 0x00bc97f0
    behavior_stimuli& GetAny();                                             // 0x00d997e0
};
struct cBehaviorTreeData {
    char             mPad00[8];
    behavior_stimuli mStimuli;                                   // +0x08
    char             mPad1c[0x1c8 - 0x08 - sizeof(behavior_stimuli)];
    u32              mFlags1c8;                                  // +0x1c8
    char             mPad1cc[0x1d8 - 0x1cc];
    u32              mKey1d8;                                    // +0x1d8

    __forceinline void PopFront() { ((::cAgentOrderManager*)this)->PopFront(); }                                             // 0x00bcaf40
};
class cTool { public:                                                   // a tool object (has a combatant)
    char      mPad000[0x120];
    Combatant mCombat;                                           // +0x120
};
struct cTribe : VF16 {                                            // +0x60 slot60, +0xac slotac
virtual void  d40();
virtual void d44();
virtual void d48();
virtual void d4c();
virtual void  d50();
virtual void d54();
virtual void d58();
virtual void d5c();
    virtual float v60();                                         // +0x60
virtual void  d64();
virtual void d68();
virtual void d6c();
virtual void d70();
virtual void  d74();
virtual void d78();
virtual void d7c();
virtual void d80();
virtual void  d84();
virtual void d88();
virtual void d8c();
virtual void d90();
virtual void  d94();
virtual void d98();
virtual void d9c();
virtual void da0();
virtual void  da4();
virtual void da8();
    virtual cTool* vac();                                        // +0xac

    char      mPad004[0x120 - 4];                                // +0x04
    Combatant mCombat;                                           // +0x120
    char      mPad124[0x20c - 0x124];                            // +0x124
    StimTimer mTimer20c;                                         // +0x20c
    char      mPad210[0x556 - 0x210];                            // +0x210
    u8        mFlag556;                                          // +0x556

    __forceinline cSPCreatureCitizen* GetChieftain() { return (cSPCreatureCitizen*)((SP::cTribe_s00c8_fbb0*)this)->GetChieftain(); }  // 0x00c8fd30
    cTool*              GetToolOfType(int type);                 // 0x00c8f6e0
    __forceinline char FUN_c8f730(u32 a) { return (char)HasTool((int)a); }  // 0x00c8f730
    bool                HasTool(int nId);                   // 0x00c8f730
    int                 GetAdultPopulation();                    // 0x00c8f370
    void                SetStimuli(int nA1, int nA2, float fA3, void* pA4); // 0x00c8f470
};
struct RelMgr {                                                  // FUN_00b3d2c0 result
    int FUN_d00a70();                                            // 0x00d00a70
};
struct LayoutMgr {
};
struct ResAnim : VF8 {
virtual void a20();
virtual void a24();
virtual void a28();
virtual void a2c();
virtual void a30();
virtual void a34();
virtual void a38();
virtual void a3c();
virtual void a40();
virtual void a44();
virtual void a48();
virtual void a4c();
virtual void a50();
virtual void a54();
    virtual int  v58();                                          // +0x58
};
struct cSPCreatureCitizen : Crt {
    char      mPad004[0x34 - 0x04];                              // +0x04
    StimTimer mTimer34;                                          // +0x34
    char      mPad038[0x58 - 0x38];                              // +0x38
    Sub58     mSub58;                                            // +0x58
    char      mPad05c[0xc0 - 0x5c];                              // +0x5c
    SpatC0    mSubC0;                                            // +0xc0
    char      mPad0c4[0x135 - 0xc4];                             // +0xc4
    u8        mFlag135;                                          // +0x135
    char      mPad136[0x330 - 0x136];                            // +0x136
    u8        mFlag330;                                          // +0x330
    char      mPad331[0x5a8 - 0x331];                            // +0x331
    Combatant mCombat;                                           // +0x5a8
    char      mPad5ac[0xb48 - 0x5ac];                            // +0x5ac
    cAgentOrderManager* mpOrders;                                // +0xb48
    cBehaviorTreeData*  mpBTree;                                 // +0xb4c
    char      mPadb50[0xb58 - 0xb50];
    u32       mFlagsB58;                                         // +0xb58
    char      mPadb5c[0xb5e - 0xb5c];
    u8        mbDead;                                            // +0xb5e
    char      mPadb5f[0xb84 - 0xb5f];
    float     mfB84;                                             // +0xb84

    __forceinline cTribe* GetTribe() { return (cTribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline int FUN_c22dc0() { return (int)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }  // 0x00c22dc0
    float   FUN_c0b9c0();                                        // 0x00c0b9c0
    __forceinline int FUN_c0ee60() { return (int)((SP::cSPCreatureBase*)this)->GetTargetObject(); }  // 0x00c0ee60
    char    FUN_bc9b50();                                        // 0x00bc9b50
    __forceinline cSPCreatureCitizen* FUN_bc9b10() { return (cSPCreatureCitizen*)((::EntryState*)this)->CurrentId(); }                            // 0x00bc9b10
    __forceinline char IsSomething() { return (char)::FUN_00c0b780((::Simulator::cCreatureBase*)this); }  // 0x00c0b780
    __forceinline int FUN_c22dd0();                                        // 0x00c22dd0
    __forceinline char FUN_c0b7a0() { return (char)::FUN_00c0b7a0((::Simulator::cCreatureBase*)this); }  // 0x00c0b7a0
    __forceinline char Proximity(void* t, float a, float b) { return (char)((::SP::cSPCreatureBase*)this)->CanHear((SP::cSPCreatureBase*)t, a, b); }  // 0x00c0d560
    __forceinline u32 InterruptAnimation(u32 id, int a, int b) { return (u32)((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, (char)b); }  // 0x00c12310
    __forceinline void PlayAnimation(u32 id, int a, int b);                 // 0x00c12190
    void    FUN_c14750(bool a);                                  // 0x00c14750
    __forceinline void FUN_c279a0(int a) { ((::cCreatureCitizen_s00c2_78e0*)this)->SetSpecializedTool(a); }  // 0x00c279a0
    __forceinline void SetCurrentToolEffect(int a, int b) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)a, (unsigned int)b); }  // 0x00c24f40
    __forceinline void ForceOrdersUpdate() { ((::cSPCreatureCitizen_s00c2_5a50*)this)->ForceOrdersUpdate(); }  // 0x00c26450
    __forceinline void MoveToPointAtSpeed(int a, void* p, float b, float c) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)p, b, c); }  // 0x00c1c1d0
    char    AnimationFinished(u32 id);                           // 0x00c12400
};
extern const u32 g_a147c220[10] = { 1, 2, 3, 9, 8, 7, 4, 5, 6, 10 };      // 0x0147c220 tool-type table
void  __cdecl FUN_00b81780(void* model);                        // 0x00b81780 MakeRandomWorldPosition
struct MoveGoal {                                                // FUN_00c41ec0() result (flags word at +0x70)
    char mPad0[0x70];
    u32 mFlags70;                                                // +0x70
};
// ---- items of slice s00da6880 end

// ---- items of slice s00da7780 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short u16;
typedef int            i32;
typedef float          f32;
struct Creature;
struct cTribe_s00da_7780;
struct Strategy;
struct PtrVec { Creature** mBegin; Creature** mEnd; };
struct AutoRefCount {
    u32  mPtr;
    AutoRefCount* AsPPTypeParam();   // 0x00a16f40, releases the held object and returns the slot
    __forceinline void operator=(void* p) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)p); }  // 0x00b5f950
};
#pragma pack(push, 1)
struct OrderSub39 {
    u32          mField00;                 // +0x39 +0x00
    u8           pad_04[0xc];
    u8           mByte10;                  // +0x49 (sub +0x10)
    u8           pad_11[1];
    u16          mField12;                 // +0x4b (sub +0x12)
};
struct OrderRec {
    u32          mField00;                 // +0x00
    u8           pad_04[0x24];
    AutoRefCount mRef28;                   // +0x28
    u8           pad_2c[0xd];
    OrderSub39   mSub39;                   // +0x39
    u8           pad_4d[0x2b];
    u32          mField78;                 // +0x78
    u32          mField7c;                 // +0x7c
    u8           pad_80[0x2c];
};
#pragma pack(pop)
struct BehaviorStimuli {
    u32   mField00;                        // +0x00
    void* mField04;                        // +0x04
    u8    pad_08[0x38];
    u32 Play(u32 a, u32 flags);
    __forceinline u32 ClearAll(u32 a, u32 flags) { ((::Stimuli*)this)->ClearAll(a, flags); return 0; }
    __forceinline void GetAny() { ((::behavior_stimuli*)this)->GetAny(); }
};
struct AgentOrderManager {
    u8 pad_00[8];
    BehaviorStimuli mStimuli;              // +0x08
    u8 pad_48[0x118];
    OrderRec mRecs[1];                     // +0x160
    u32 FUN_00bc5040(u32 a);
    u32 FUN_00bc3db0(u32 a);
    u32 FUN_00bc3df0(u32 a);
};
struct SubObj58 {
    void* vptr;
    i32 V_2c() { return (*(i32 (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
};
struct Ret7780 {
    u8  pad_000[0x12c];
    i32 mField12c;
};
struct Locomotive {
    u8  pad_00[0x24];
    SubObj58 mSub58;                       // creature +0x58
    u8  pad_28[0x64];
    __forceinline Ret7780* FUN_00cee330() { return (Ret7780*)((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }
};
struct Obj0xc0 {
    void* vptr;                            // +0x00
    u8    pad_04[0x4c];
    u8    V_58()      { return (*(u8 (__thiscall**)(void*))(*(char**)this + 0x58))(this); }
    u8    V_f8()      { return (*(u8 (__thiscall**)(void*))(*(char**)this + 0xf8))(this); }
    void  V_ec()      { (*(void (__thiscall**)(void*))(*(char**)this + 0xec))(this); }
    void  V_54(u32 a) { (*(void (__thiscall**)(void*, u32))(*(char**)this + 0x54))(this, a); }
    void* V_2c()      { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
    __forceinline void FUN_00c41d60(void* p) { ((::cCreaturePart*)this)->SetStimulusTarget(*(const V3_*)p); }
    __forceinline void FUN_00c41d90(void* p) { SetAngularDir(*(const V3_*)p); }
    void  SetAngularDir(const V3_& v);  // 0x00c41d90
};
struct cSub558 {
    u8 mData[0x10];
    void FUN_00cc7f90(u32 a);
};
struct Chieftain_s00da6820;
struct cTribe_s00da_7780 {
    void* vptr;                            // +0x00
    u8  pad_004[0x268];
    i32 mField26c;                         // +0x26c
    cSPTimer mTimer270;                    // +0x270
    u8  pad_290[0x2c8];
    cSub558 mSub558;                       // +0x558
    __forceinline Chieftain_s00da6820* GetChieftain() { return (Chieftain_s00da6820*)((SP::cTribe_s00c8_fbb0*)this)->GetChieftain(); }  // 0x00c8fd30
    void FindSpot(u32 a, u32 b);
    void V_9c(Creature* p, u32 a) { (*(void (__thiscall**)(void*, Creature*, u32))(*(char**)this + 0x9c))(this, p, a); }
};
struct CCB;
struct Strategy {
    void* vptr;                            // +0x00
    void* V_6c_a()      { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x6c))(this); }
    CCB*  V_6c_b(Creature* p) { return (*(CCB* (__thiscall**)(void*, Creature*))(*(char**)this + 0x6c))(this, p); }
};
struct Manager0 {
    void* vptr;                            // +0x00
    void  FUN_00ac7de0(void* q, void* c);
};
struct Mgr310 {
    void* vptr;                            // +0x00
    void FUN_00b453a0();
    void FUN_00b45410();
};
struct CCB {
    void FUN_00ccbb60();
};
struct EventLog {
    void PostFeedbackEvent();
};
struct Elem250 {
    u32   mFlags;                          // +0x00
    void* mpObj;                           // +0x04
    u8    pad_08[0x248];
};
struct Out9 { f32 f0; f32 f4; f32 f8; f32 fc; u8 b10; u8 b11; };
struct Creature {
    void Func_c17350(int, int);  // 0x00c17350
    void* vptr;                            // +0x000
    u8  pad_004[0x30];                     // 0x004..0x034
    Locomotive mLoco;                      // +0x034
    Obj0xc0 mObjC0;                        // +0x0c0
    u32 mFlags110;                         // +0x110
    u8  pad_114[0x1b];                     // 0x114..0x12f
    u8  mByte12f;                          // +0x12f
    u8  pad_130[0x7];                      // 0x130..0x137
    u8  mByte137;                          // +0x137
    u8  pad_138[0xa14];                    // 0x138..0xb4c
    AgentOrderManager* mpAgentOrders;      // +0xb4c
    u8  pad_b50[0xe];                      // 0xb50..0xb5e
    u8  mByte_b5e;                         // +0xb5e

    // vtable dispatch helpers
    void  V_8c()      { (*(void (__thiscall**)(void*))(*(char**)this + 0x8c))(this); }
    void  V_84(u32 a, u32 b, u32 c) { (*(void (__thiscall**)(void*, u32, u32, u32))(*(char**)this + 0x84))(this, a, b, c); }
    void* V_b4(void* a) { return (*(void* (__thiscall**)(void*, void*))(*(char**)this + 0xb4))(this, a); }
    PtrVec* V_90()    { return (*(PtrVec* (__thiscall**)(void*))(*(char**)this + 0x90))(this); }

    // methods (extern)
    __forceinline cTribe_s00da_7780* GetTribe() { return (cTribe_s00da_7780*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    Creature* FUN_00bc9b10();
    __forceinline void FUN_00c14750(i32 a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }  // 0x00c14750
    u8    FUN_00c0e0c0(u32 a);
    __forceinline u8 WaitForAnimEventOrEnd(u32 a, u32* out, u32 b, void* c, u32 d) { return (u8)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)a, (unsigned int*)out, (int)b, (int)c, (int)d); }  // 0x00c14ef0
    u8    AnimationFinished(u32 a);
    u8    FUN_00c0b770();
    void* FUN_00c22a70();
    void* FUN_00c22dc0();
    void* FUN_00c26120();
    u8    FUN_00c25480(void* a, u32 b);
    void  SetCurrentToolEffect(u32 a, i32 b);
    void  RebuildCitizenOrderListDefault();
    __forceinline void d0c0(u32 a, i32 b) { ((::CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }  // 0x00c0d0c0
    void SetActionLocked(bool locked);             // 0x00c14750
    void  ForceOrdersUpdate();
    __forceinline u8 FUN_00c04710() { return ((::CreatureBase_s00c0_45a0*)this)->Flag04710(); }
};
extern f32 g_scale15;  // 0x014007f4
extern f32 g_14853bc;
extern float k1485720;  // 0x01485720
extern f32 g_13eb95c;
extern float g_169f3b8[3];  // 0x0169f3b8
__forceinline Strategy* FUN_00cd40b0() { return (Strategy*)SP::TribeModeStrategy(); }
typedef void (__thiscall *ElemFn0)(void*, u32);
// ---- items of slice s00da7780 end

// (struct definitions hoisted so VA-ordered functions can use them)
// Retail citizen exposes the combatant as a secondary interface at +0x5a8.
struct StimulusCitizenPrefix {
    virtual void v00();
    char pad004[0x5a8 - 4];
};
struct StimulusCombatantCitizen : StimulusCitizenPrefix, Combatant {};
struct TribeReservationState {
    u32 mState;
    u32 mReservation;
    u32 mUnknown08, mUnknown0c, mUnknown10;
    Creature* mpOwner;
};
struct TribeSpotState {
    u32 mState;
    u32 mUnknown04;
    u32 mIndex;
    void* mpReservation;
};
struct TribeMemberStateInterface {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28();
    virtual int GetState(); // slot 0x2c
};

// ---- items of slice s00da8630 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_f400 = 400.0f;         // 0x013f0e84  400.0
extern "C" int g_flag169f3b4 = 0;                              // 0x0169f3b4
extern "C" float g_dist169f3b0 = 0.0f;                              // 0x0169f3b0
typedef unsigned int   uint;
typedef long double    float10;
struct Vec3 { float x, y, z; };
struct PlayObj {
    void* Play(int a, int flags);                     // 0x00bc96a0 (thiscall)
    void  ClearAll(int a, int flags);                 // 0x00bc98f0 (thiscall)
};
void* GetAny(void* stimuli);                          // 0x00d997e0 (thiscall on stimuli)
__forceinline void* GetAnimalFromStimulus(void* s) { return (void*)GetAnimalFromStimulus((cStimulusContext*)s); }
struct cWatchedObject : Crt {
    u8   mPad004[0xa9 - sizeof(Crt)];
    u8   mFlagA9;                                                // +0xa9
    u8   mPadAa[0x21c - 0xaa];
    int  mField21c;                                              // +0x21c
};
__forceinline bool FUN_00da6270(cSPCreatureCitizen* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }

// ---- items of slice s00da8630 end

// ---- items of slice s00da9600 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef          int   s32;
#define F10 float
typedef float* (__thiscall *TFV)(void*);
typedef float  (__thiscall *TFF)(void*);
typedef int    (__thiscall *TFI)(void*);
typedef void*  (__thiscall *TFVU)(void*, u32);
typedef char   (__thiscall *TFCFF)(void*, float, float);
typedef u32    (__thiscall *TFU)(void*);
typedef char   (__thiscall *TFCI)(void*, int, float, float);
typedef s32    (__thiscall *TCi_p)(void*);
typedef void*  (__thiscall *TCp_p)(void*);
typedef s32    (__thiscall *TCi_pu)(void*, u32);
typedef s32    (__thiscall *TClookup)(void*, u32, void*);        // FUN_00af0bd0 (ecx = mgr)
float  __cdecl FUN_00c0b9c0(void* self);              // 0x00c0b9c0 (thiscall)
__forceinline void* FUN_00c22f50(void* self) { return (void*)((const SP::cSPCreatureCitizen*)self)->GetTribe(); }  // 0x00c22f50
s32    __cdecl FUN_00c22dc0(void* self);              // 0x00c22dc0 (thiscall)
s32    __cdecl FUN_00c22dd0(void* self);              // 0x00c22dd0 (thiscall)
s32    __cdecl FUN_00c0d560(void* self, float a, float b); // 0x00c0d560 (thiscall)
void*  __cdecl FUN_00c420d0();                       // 0x00c420d0 (thiscall: ecx = self+0xc0)
__forceinline void* FUN_00d99470(void* a) { return ExtinguishTarget((cSPCreatureBase*)a); }  // 0x00d99470
__forceinline void* FUN_00d994c0(void* a) { return FireTarget((cSPCreatureBase*)a); }  // 0x00d994c0
__forceinline void* FUN_00d99420(void* a, u32 b) { return GetSlotSub((cStreamTable_s00d99420*)a, b); }  // 0x00d99420
__forceinline void FUN_00d996e0(void* a, void* b) { CopyStimulusFlat((const sStimulusFlat*)a, (sStimulusRotated*)b); }  // 0x00d996e0
__forceinline void* FUN_00d997e0(void* self) { return &((behavior_stimuli*)self)->GetAny(); }  // 0x00d997e0 behavior_stimuli::GetAny (thiscall)
__forceinline void FUN_00c8f470(void* self, u32 a, u32 b, float c, void* d) { ((cTribe*)self)->SetStimuli((int)a, (int)b, c, d); }  // 0x00c8f470 SetStimuli (thiscall)
void   __cdecl FUN_00c24680(u32 a, u32 b, float c, u32 d, u32 e, u32 f); // 0x00c24680
void*  __cdecl FUN_00bc96a0(void* self, u32 a, u32 b); // 0x00bc96a0 Play (thiscall)
void   __cdecl FUN_00bc97f0(u32 a, u32 b, void* c, void* d); // 0x00bc97f0
__forceinline float FUN_00da82f0(void* tribe, u32 key) { return FUN_00da82f0((Creature*)tribe, (int)key); }
__forceinline float FUN_00da83b0(void* tribe, void* a) { return TribeMemberStateFraction((Creature*)tribe, (int)a); }
s32    __cdecl FUN_00d00a70(void* a, void* b, u32 c);  // 0x00d00a70
__forceinline char FUN_00da6b10(void* a, void* b) { return FUN_00da6b10((cSPCreatureCitizen*)a, (cSPCreatureCitizen*)b); }
void*  __cdecl FUN_00ffbe50(void);                    // 0x00ffbe50 SP::GetUFOSimulator
s32    __cdecl FUN_00c38990(void* self, u32 a);       // 0x00c38990 (thiscall)
namespace SP { extern "C" void* GetSpaceRelationshipTuning() throw(...); }  // 0x010407c0
// ---- items of slice s00da9600 end

// ---- items of slice s00daa530 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned int kDefaultUInt32Value;  // 0x015d1164
__forceinline void* FUN_00d99500(void* a) { return BuildingTarget((cSPCreatureBase*)a); }  // 0x00d99500
__forceinline void* FUN_00d99a10(void* a) { return (void*)GetStimulusCreature((cStimulusContext*)a); }
#define PVN(n) virtual void pv##n();
struct behavior_stimuli_s00da_a530 {
    int32_t  mStimulusID;        // +0x00
    void*    mTarget;            // +0x04
    void*    mValue;             // +0x08
    float    mF0c;               // +0x0c
    float    mF10;               // +0x10
    float    mF14;               // +0x14
    uint32_t mF18;               // +0x18
    void*    mF1c;               // +0x1c
    uint32_t mF20;               // +0x20

};
union AV { float f; uint32_t u; void* p; };
struct AnimPlayRes_s00da_a530 {
    char pad000[8];
    AV   mF08;                   // +0x08
    AV   mF0c;                   // +0x0c
    AV   mF10;                   // +0x10
    AV   mF14;                   // +0x14
    AV   mF18;                   // +0x18
    AV   mF1c;                   // +0x1c
};
struct StimuliMgr {
    char  mPad[0x1c0];                                                 // +0x00

    AnimPlayRes_s00da_a530* Play(uint32_t lo, uint32_t hi);                       // 0x00bc96a0
    __forceinline void ClearAll(uint32_t lo, uint32_t hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }                          // 0x00bc98f0
    __forceinline void PlayWith(uint32_t lo, uint32_t hi, float v, void* t) { ((::Stimuli*)this)->Add(lo, hi, v, (::StimulusTarget*)t); }        // 0x00bc97f0
};
struct StimOwner { int32_t mId; };   // stimuli owner block at btree+0x1d0
#pragma pack(push, 4)
struct cBehaviorTreeData_s00da_a530 {
    char        pad004[8];
    StimuliMgr  mStimuli;                        // +0x08
    union {
        unsigned long long mStimFlags;           // +0x1c8  64-bit stimulus mask
        struct { uint32_t mFlags1c8; uint32_t mFlags1cc; };
    };
    StimOwner   mOwner1d0;                       // +0x1d0
    char        pad1d4[0x1d8 - 0x1d4];
    uint32_t    mKey1d8;                         // +0x1d8
    char        pad1dc[0x5fc - 0x1dc];
    uint32_t    mFlags5fc;                       // +0x5fc   (0x800000 tested)

    void* FirstPending();                        // 0x00bca2c0
    __forceinline void PopFront() { ((::cAgentOrderManager*)this)->PopFront(); }                            // 0x00bcaf40
};
#pragma pack(pop)
struct Sub58_s00da_a530 {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6)
    virtual char    s1c();                       // +0x1c
    virtual void*   s20();                       // +0x20
    PVN(9)
    virtual void*   s28();                       // +0x28
};
struct PosObj {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual Vec3* v2c();                         // +0x2c
    PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) virtual char v48();                          /* +0x48 */ PVN(19) PVN(20) PVN(21)
    virtual int32_t v58();                       // +0x58
    PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28)
    virtual float v74();                         // +0x74

    __forceinline void* FUN_00c420d0();  // 0x00c420d0 (non-virtual)
};
struct Tribe {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21) PVN(22) PVN(23)
    virtual float v60();                         // +0x60
    PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30) PVN(31) PVN(32) PVN(33) PVN(34)
    PVN(35)
    virtual void* v90();                         // +0x90
    char        pad004[0x120 - 0x04];
    PosObj      mObj120;                         // +0x120 (embedded)
    char        pad124[0x26c - 0x124];
    int32_t     mToolId26c;                      // +0x26c
};
struct Combatant_s00da_a530 {
    char pad000[4];                              // combat block at +0x5a8
};
struct Creature_s00da_a530 {
    void**               mpVtbl;                 // +0x00
    char                 pad004[0x58 - 0x04];
    Sub58_s00da_a530                mSub58;                 // +0x58
    char                 pad05c[0xc0 - 0x5c];
    PosObj               mC0;                    // +0xc0
    char                 padC4[0x5a8 - 0xc4];
    Combatant_s00da_a530 mCombat;                // +0x5a8
    char                 pad5ac[0xb20 - 0x5ac];
    int32_t              mIdB20;                 // +0xb20
    char                 padB24[0xb4c - 0xb24];
    cBehaviorTreeData_s00da_a530*   mpB4C;                  // +0xb4c

    __forceinline Tribe* GetTribe() { return (Tribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    bool    FUN_00c12400(uint32_t id);           // 0x00c12400 AnimationFinished
    __forceinline int32_t FUN_00c12190(uint32_t id, int32_t a, int32_t b);  // 0x00c12190 PlayAnimation
    __forceinline int32_t FUN_00c22a70() { return (int32_t)((SP::cSPCreatureCitizen*)this)->GetCurrentToolEffect(); }  // 0x00c22a70
    __forceinline int32_t FUN_00c22dc0() { return (int32_t)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }  // 0x00c22dc0
    __forceinline char FUN_00c0ba30() { return (char)::FUN_00c0ba30((::Simulator::cCreatureBase*)this); }  // 0x00c0ba30
    char    FUN_00c0b770();                      // 0x00c0b770
};
struct Has5C {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21) PVN(22)
    virtual void* v5c(uint32_t hash);            // +0x5c
};
struct Has34 {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12)
    char  pad004[0x34 - 0x04];
    PosObj m34;                                  // +0x34
};
struct HasB8 {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30)
    PVN(31) PVN(32) PVN(33) PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40)
    PVN(41) PVN(42) PVN(43) PVN(44) PVN(45)
    virtual Creature_s00da_a530* v_b8(uint32_t hash);       // +0xb8
};
struct CrtVt {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20)
    PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30)
    PVN(31) PVN(32) PVN(33) PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40)
    PVN(41) PVN(42) PVN(43) PVN(44)
    virtual void* v45(uint32_t hash);            // +0xb4
};
struct Obj70 {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6)
    virtual int32_t o1c();                       // +0x1c
    PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17)
    PVN(18) PVN(19) PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27)
    char    pad004[0x70 - 0x04];
    int32_t m70;                                 // +0x70
};
struct TgtE {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual char  e2c();                         // +0x2c
    PVN(12)
    char    pad004[0x34 - 0x04];
    PosObj m34;                                  // +0x34

    char FUN_00c38990(int32_t a);                // 0x00c38990
};
struct ObjC {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7)
    virtual void* v20();                         // +0x20

    __forceinline char FUN_00c0c0e0() { return (char)((::C_s00c0_bd70*)this)->Flag388(); }  // 0x00c0c0e0
};
struct ResObj {
    PVN(0) PVN(1)
    virtual void* v08();                         // +0x08
    virtual void* v0c();                         // +0x0c
    PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13)
    PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21) PVN(22) PVN(23)
    virtual void v60();                          // +0x60
    virtual void v64();                          // +0x64
};
struct SelObj0 {
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10)
    virtual Vec3* v2c();                         // +0x2c
    PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18) PVN(19) PVN(20) PVN(21)
    PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30) PVN(31)
    PVN(32) PVN(33) PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40) PVN(41)
    PVN(42) PVN(43) PVN(44) PVN(45) PVN(46)
    virtual void mbc();                          // +0xbc
    virtual void mc0();                          // +0xc0
};
struct SelObj {
    char    pad000[0x1c];
    void**  mpBegin;                             // +0x1c
    void**  mpEnd;                               // +0x20
    char    pad024[0x18c - 0x24];
    void*   mpBest;                              // +0x18c
    char    pad190[0x194 - 0x190];
    float   mX;                                  // +0x194
    float   mY;                                  // +0x198
    float   mZ;                                  // +0x19c
};
struct PState { char pad00[0x2d]; uint32_t m2d; };              // 00daa530 arg8
struct StateAC {
    Obj70*   mpObj;          // +0x00
    int32_t  mPad04;         // +0x04
    uint8_t  mFlag08;        // +0x08
    char     mPad09[0x10 - 0x09];
    uint64_t mVal10;         // +0x10
};
struct StateF0 { int32_t m00; float m04; uint8_t mFlag08; };     // 00daadf0
struct StateEC { TgtE*   pObj; float mRadius2; };                // 00daaec0
struct State60 { int32_t m00; float m04; float m08; };           // 00daaf60
struct OrderSub {                       // lives at record+0x39
    uint32_t* mObj;         // +0x00
    char      pad004[0x0c];
    uint8_t   mFlag;        // +0x10
    char      pad011[1];
    int16_t   mShort;       // +0x12
};
struct OrderRec_s00da_a530 {
    int32_t  mType;          // +0x00
    char     pad004[0x35];
    OrderSub mSub;           // +0x39
};
struct SimB {
    int32_t  FUN_00bc3db0(uint32_t id);                 // 0x00bc3db0
    int32_t* FUN_00bc7610(uint32_t a, uint32_t b);      // 0x00bc7610
};
// ---- items of slice s00daa530 end

// ---- items of slice s00dab1f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct Spatial {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vec3* GetPosition();             // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual bool vf58();                           // +0x58
    PV(23) PV(24) PV(25) PV(26)
    virtual const float* FUN_v6c(float* out);      // +0x6c (six-float box)
    PV(28)
    virtual float GetRadius();                     // +0x74
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct Citizen;
struct Tribe_s00da_b1f0 {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    PV(21) PV(22) PV(23)
    virtual float FUN_v60();                       // +0x60
    __forceinline float* FUN_00c986d0(uint32_t param, int* out, Citizen* c) { return (float*)((::SP::cTribe_s00c9_82a0*)this)->ReserveToolSlot(param, out, (::SP::cGameData_s00c9_82a0*)c); }  // 0x00c986d0, ret 0xc
    uint32_t pad04[(0x120 - 4) / 4];
    Spatial  mPos;                                 // +0x120
};
struct AnimCtl {
    uint32_t PlayIdleAnimation(int id, int flags);              // 0x00bc96a0, ret 8
    __forceinline void FUN_00bc97f0(int a, int b, float c, int d) { ((::Stimuli*)this)->Add(a, b, c, (::StimulusTarget*)d); }            // ret 0x10
};
struct AnimOwner {
    uint32_t pad[2];
    AnimCtl  mCtl;                                 // +0x08
};
struct Citizen {
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool vf2c();                           // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31) PV(32)
    virtual void vf84(void* part, int a, int b);   // +0x84

    __forceinline Tribe_s00da_b1f0* GetTribe() { return (Tribe_s00da_b1f0*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    int    FUN_00bf3a90();                         // 0x00bf3a90
    void   FUN_00c9d150();                         // 0x00c9d150
    bool   AnimationFinished(int id);              // 0x00c12400, ret 4
    int    PlayAnimationWithTarget(int id, Vec3* p, int a);   // 0x00c14910, ret 0xc
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, Vec3* p, Vec3* d, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)d, (float)a, (float)b); }  // 0x00c1c5c0

    uint32_t  pad04[(0x34 - 4) / 4];
    Spatial   mBundle;                             // +0x34
    uint32_t  pad38[(0xc0 - 0x38) / 4];
    Spatial   mLoco;                               // +0xc0
    uint32_t  padc4[(0x120 - 0xc4) / 4];
    uint8_t   mPart120[16];                        // +0x120
    uint32_t  pad130[(0xb48 - 0x130) / 4];
    void*     mpB48;                               // +0xb48
    AnimOwner* mpAnim;                             // +0xb4c
};
struct GetToolState {
    Citizen* mpOther;   // +0x00
    float    mPosX;     // +0x04
    float    mPosY;     // +0x08
    float    mPosZ;     // +0x0c
    uint32_t mTribe;    // +0x10
    int      mState;    // +0x14
    int      miResult;  // +0x18
    int      miAnim;    // +0x1c
    Citizen* GetTool() const { return mpOther; }
};
struct ToolNode {
    uint32_t pad[0x1b0 / 4];
    Vec3     mPos;                                 // +0x1b0
};
struct TaskMgr {
    __forceinline ToolNode* Find(uint32_t kind, void* fn, void* key) { return (ToolNode*)((::cAgentOrderManager*)this)->FindNode((int)kind, (bool (*)(void*, void*))fn, (void*)key); }   // 0x00bca620, ret 0xc
};
extern "C" TaskMgr* GetOrderManager() throw(...);                                   // 0x00bc9b00
extern "C" bool __cdecl FUN_00dabbe0(int a4, int a8);                                // 0x00dabbe0 (Find callback)
struct IteratorB9 {
    bool     FUN_00bc9b50();                       // 0x00bc9b50
    __forceinline Citizen* FUN_00bc9b10() { return (Citizen*)((::EntryState*)this)->CurrentId(); }                       // 0x00bc9b10
};
namespace SP {
__forceinline Vec3* normalized_safe(Vec3* out, const Vec3* in) { return (Vec3*)SP::normalized_safe((rwVec3*)out, (const rwVec3*)in); }
}
// ---- items of slice s00dab1f0 end

// ---- items of slice s00dabdf0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float DAT_01572070 = 0.4f;
extern "C" float gGroupMaxSpeed = 0.6f;  // 0x0157206c
float DAT_01581298 = 0.0f;
extern "C" float g_15812A0 = 0.0f;
extern "C" float g_158129C = 0.0f;
extern "C" float g_01687a00;  // 0x01687a00
extern float k1485720;  // 0x01485720
typedef unsigned char  byte;
#define VT(o, off)  (*(void***)(o))[(off) / 4]
typedef void  (__thiscall *Fn_v) (void*);
typedef void* (__thiscall *Fn_p) (void*);
typedef bool  (__thiscall *Fn_b) (void*);
typedef float (__thiscall *Fn_f) (void*);
typedef double (__thiscall *Fn_d)(void*);       // the same slot, its x87 result used unrounded
typedef void* (__thiscall *Fn_p1)(void*, void*);
typedef float (__thiscall *Fn_f1)(void*, float);
typedef void* (__thiscall *Fn_ac)(void*);
struct Vec3_s00da_bdf0
{
    float x, y, z;

    Vec3_s00da_bdf0() {}
    Vec3_s00da_bdf0(float a, float b, float c) { x = a; y = b; z = c; }
    Vec3_s00da_bdf0 operator-(const Vec3_s00da_bdf0& o) const { return Vec3_s00da_bdf0(x - o.x, y - o.y, z - o.z); }
    Vec3_s00da_bdf0 operator-() const { return Vec3_s00da_bdf0(-x, -y, -z); }
};
struct Citizen_s00da_bdf0;
struct CTribe;
struct CTool;
typedef CTool* (__thiscall *Fn_acTool)(void*);
struct CBehaviour;
struct LayoutMgr_s00da_bdf0;
struct CTool34                    // secondary object carried at +0x34
{
    void** mpVtbl;               // +0x00 of the subobject
};
struct CTool
{
    void**   mpVtbl;             // +0x00
    char     pad04[0x30];
    CTool34  m34;                // +0x34
    char     pad38[0xbc - 0x38];
    void*    mpBcu;              // +0xbc
    char     padC0[0x12c - 0xc0];
    int      m12c;               // +0x12c
    char     pad130[0x21c - 0x130];
    int      m21c;               // +0x21c

    void FUN_00c8ef20(Vec3_s00da_bdf0* out);
    const Vec3_s00da_bdf0* GetPosition() { return (const Vec3_s00da_bdf0*)((Fn_p)VT(&m34, 0x2c))(&m34); }
    double GetRadius() { return ((Fn_d)VT(&m34, 0x74))(&m34); }
};
struct ToolRef                   // counted pointer
{
    CTool* mpObject;
    CTool* get() const { return mpObject; }
    operator CTool*() const { return mpObject; }
    CTool* operator->() const { return mpObject; }
    ToolRef& operator=(CTool* p)
    {
        CTool* const pOld = mpObject;
        if (p != pOld)
        {
            if (p) ((Fn_v)VT(p, 0))(p);
            mpObject = p;
            if (pOld) ((Fn_v)VT(pOld, 4))(pOld);
        }
        return *this;
    }
};
struct CSelf34
{
    __forceinline float FUN_00cee380() { return ((const ::SP::EngSub34*)this)->GetTotalAmount(); }  // this = citizen + 0x34
};
struct CreatureBase              // primary base of Citizen, +0x00..+0xbf
{
    char     pad00[0x34];
    CSelf34  m34;                // +0x34
    char     pad38[0xc0 - 0x38];
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
    int InterruptAnimationWithTarget(unsigned int, void*, int);  // 0x00c14990
};
__forceinline int32_t Creature_s00da_a530::FUN_00c12190(uint32_t id, int32_t a, int32_t b) { return (int32_t)((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }
__forceinline void cSPCreatureCitizen::PlayAnimation(u32 id, int a, int b) { ((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }
struct C41Obj
{
    char pad00[0x5c];
    int  m5c;                    // +0x5c

    __forceinline Vec3_s00da_bdf0* FUN_00c423c0() { return (Vec3_s00da_bdf0*)::FUN_00c423c0((::cRoadTail*)this); }  // this = object returned by FUN_00c41ec0
};
struct CLoco                     // secondary base of Citizen at +0xc0
{
    void**  mpVtbl;              // +0xc0 (absolute)
    char    pad04[0x50 - 0x04];
    int     m110;                // +0x110 (absolute)
    char    pad54[0x270 - 0x54];

    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }
    const Vec3_s00da_bdf0* GetPosition() { return (const Vec3_s00da_bdf0*)((Fn_p)VT(this, 0x2c))(this); }
    float   GetSpeed() { return ((Fn_f)VT(this, 0x74))(this); }
    void    Stop() { ((Fn_v)VT(this, 0xec))(this); }
    void    AddFlags(int flags) { m110 |= flags; }
    C41Obj* GetPath() { return (C41Obj*)((Spatial*)this)->GetContext(); }
};
struct CCombatant
{
    int  mDummy[2];

};
struct CB54Obj
{
    char  pad00[0x80];
    float mf80;                  // +0x80
};
struct CNeighborInfo
{
    char     pad00[0x10];
    unsigned mi10;               // +0x10
    char     pad14[0x1a4 - 0x14];
    unsigned mi1a4;              // +0x1a4
};
struct CB4CObj
{
    char           pad00[0x600];
    CNeighborInfo* mp600;        // +0x600
};
struct Citizen_s00da_bdf0 : CreatureBase, CLoco
{
    int        m330;             // +0x330
    char       pad334[0x5a8 - 0x334];
    CCombatant mCombat;          // +0x5a8
    char       pad5b0[0xb4c - 0x5b0];
    CB4CObj*   mpB4C;            // +0xb4c
    char       padB50[4];
    CB54Obj*   mpB54;            // +0xb54
    int        mB58;             // +0xb58

    __forceinline CTribe* GetTribe() { return (CTribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }  // 0x00c14750
    __forceinline void    FUN_00c0ba10() { ::FUN_00c0ba10((::Simulator::cCreatureBase*)this); }
    __forceinline bool FUN_00c25480(int a, int b) { return (bool)((SP::cSPCreatureCitizen*)this)->ApplyOrder((unsigned int)a, b != 0); }  // 0x00c25480
    __forceinline void MoveToPointAtSpeed(int mode, const Vec3_s00da_bdf0* point, float s1, float s2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)point, s1, s2); }  // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3_s00da_bdf0* point, const Vec3_s00da_bdf0* facing, float s1, float s2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)point, (::Vec3f*)facing, s1, s2); }
    int     FUN_00c22820();
    void    PlayAnimationWithTarget(unsigned anim, void* target, int a, int b);
    __forceinline bool WaitForAnimEventOrEnd(unsigned id, bool* out, int a, int b, int c) { return (bool)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)id, (unsigned int*)out, (int)a, (int)b, (int)c); }  // 0x00c14ef0
    bool    AnimationFinished(int a);
    __forceinline void PlayAnimation(unsigned anim, int a, int b) { ((::CreatureBase*)this)->PlayAnimation(anim, a != 0, b); }  // 0x00c12190
    __forceinline int FUN_00c22c40(int a) { return ((int (__thiscall*)(void*, int))::FUN_00c22c40)(this, a); }  // 0x00c22c40
    __forceinline void SetCurrentToolEffect(int a, int b) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)a, (unsigned int)b); }  // 0x00c24f40
    void    SetOpacity(const float& opacity) { mB58 |= 0x800; mpB54->mf80 = opacity; }
};
struct CTribe120
{
    void** mpVtbl;               // +0x120 (absolute)
};
struct CTribe20c
{
    __forceinline CTool* FUN_00cee330() { return (CTool*)((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // this = tribe + 0x20c
};
struct CTribe
{
    char      pad00[0x120];
    CTribe120 m120;              // +0x120
    char      pad124[0x20c - 0x124];
    CTribe20c m20c;              // +0x20c
    char      pad210[0x260 - 0x210];
    ToolRef   mp260;             // +0x260
    char      pad264[0x100];

    CTool* V_Ac() { return ((Fn_acTool)VT(this, 0xac))(this); }
    __forceinline const Vec3_s00da_bdf0* GetPosition() { return (const Vec3_s00da_bdf0*)((Fn_p)VT(&m120, 0x2c))(&m120); }

    __forceinline int FUN_00c97ca0(int id, Citizen_s00da_bdf0* c) { return ((::cTribe_s00c9_7220*)this)->InsertRegionValue(id, c); }
    __forceinline int FUN_00c97c40(int id, Citizen_s00da_bdf0* c) { return ((::cTribe_s00c9_7220*)this)->FindRegionIndex(id, (int)c); }
    __forceinline void FUN_00c97d40(int id, Citizen_s00da_bdf0* c) { ((::cTribe_s00c9_7220*)this)->UpdateRegionSlot(id, (unsigned int*)c); }
    __forceinline void FUN_00c979e0(Vec3_s00da_bdf0* out, int id, Citizen_s00da_bdf0* c) { ((::cTribe_s00c9_7220*)this)->RandomRegionPoint((::Vec3*)out, id, (int)c); }
    __forceinline void FUN_00c97b10(Vec3_s00da_bdf0* out, int id, Citizen_s00da_bdf0* c) { ((::cTribe_s00c9_7220*)this)->RandomRegionPointAt((int)out, (::Vec3*)id, (unsigned int)c); }
};
struct CBehaviour
{
    __forceinline bool FUN_00ac7ef0(Citizen_s00da_bdf0* self, CTool* target) { return ((bool (__thiscall*)(void*, Citizen_s00da_bdf0*, CTool*))::FUN_00ac7ef0)(this, self, target); }
    __forceinline float FUN_00ac7d10(float f, int a, CTool* target) { return ((COrder*)this)->FUN_00ac7d10(f, a, (int)target); }
};
struct LayoutMgr_s00da_bdf0
{
    bool FUN_00af0bd0();
};
struct CXY
{
    void FUN_00cc5170();
};
struct EatTickState
{
    int     mi00;                // +0x00  place in the queue, -1 when not queued
    bool    mb04;                // +0x04
    int     mi08;                // +0x08
    ToolRef mp0c;                // +0x0c
    int     mi10;                // +0x10
};
struct HiveState
{
    bool  mb00;                  // +0x00  counted as a user of the tool
    int   mi04;                  // +0x04
    int   mi08;                  // +0x08
    float mf0c;                  // +0x0c
    float mf10;                  // +0x10
};
__forceinline bool FUN_00da6270(Citizen_s00da_bdf0* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }
CXY*        __stdcall FUN_00cc8b10(Citizen_s00da_bdf0* self);           // __stdcall
__forceinline Vec3_s00da_bdf0* normalized_safe(Vec3_s00da_bdf0* out, const Vec3_s00da_bdf0* in) { return (Vec3_s00da_bdf0*)SP::normalized_safe((rwVec3*)out, (const rwVec3*)in); }
__forceinline Vec3_s00da_bdf0 normalized_safe(const Vec3_s00da_bdf0& v) { Vec3_s00da_bdf0 r; SP::normalized_safe((rwVec3*)&r, (const rwVec3*)&v); return r; }
struct C580Ref
{
    virtual void r00();
    virtual void r04();
};
struct C580Obj : C580Ref
{
    char    pad04[0x11c];
    C580Ref* mp120;              // +0x120
};
struct C580
{
    char     pad00[4];
    void*    m04;                // +0x04
    char     pad08[0xc];
    C580Obj* mp14;               // +0x14

    void FUN_00dac580();
};
struct C90
{
    char pad00[8];
    int  m08;                    // +0x08
};
struct C5d0Obj
{
    char  pad00[0x64];
    void* mp64;                  // +0x64
    char  pad68[0x90 - 0x68];
    C90*  mp90;                  // +0x90
};
struct C05Vt
{
    virtual void  a00();
    virtual void  a04();
    virtual void  a08();
    virtual void* a0c(int id);
};
struct C05Result
{
    char  pad00[0xb5e];
    byte  mb5e;                  // +0xb5e
    char  padB5f[0xb84 - 0xb5f];
    float mfB84;                 // +0xb84
};

// vtable-only view of an interface object (slot +0x0c returns a C05Result).
struct C05Iface
{
    virtual void  a00();
    virtual void  a04();
    virtual void  a08();
    virtual C05Result* a0c(int id);
};
struct St630
{
    byte  mb0;                   // +0x00
    char  pad1[3];
    int   mi4;                   // +0x04
    int   mi8;                   // +0x08
};
struct St730
{
    byte  mb0;                   // +0x00
    char  pad1[3];
    int   mi4;                   // +0x04
};
struct Cb3d310Res
{
    void FUN_00b453a0();
    void FUN_00b45410();
};
// ---- items of slice s00dabdf0 end

// ---- items of slice s00dacd40 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct Quat { float x, y, z, w; };
}
namespace SP {
#define PV(n) virtual void pv##n();
}
namespace SP {
class cSPCreatureCitizen_s00da_cd40;
}
namespace SP {
class cTribe_s00da_cd40;
}
namespace SP {
struct Loco {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const cSPVector3* GetPosition();                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual cSPVector3 GetFacing() const;                         // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetRadius();                               // +0x74
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(3a)
    virtual void vfec();                                     // +0xec
    char pad00[0x50 - 0x04];                                 // to +0x50 (vptr is +0x00)
    unsigned mFlags50;                                       // +0x50
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0xc42e20 (direct call, this = loco)
};
}
namespace SP {
struct Obj5a8 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual float GetFloat();                                // +0x58
    char pad00[0x80 - 0x04];                                 // to +0x80
};
}
namespace SP {
struct AnimState { char pad00[0x80]; float mWeight; };       // +0x80
}
namespace SP {
struct TribeSlot { cSPVector3 mPos; int mUnk0c; bool mbOccupied; };
}
namespace SP {
struct ToolObj {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const cSPVector3* GetPosition();                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetRadius();                               // +0x74
};
}
namespace SP {
struct TribeTool {
    char pad00[0x34];
    ToolObj mTool;                                           // +0x34
    char pad34[0x244 - 0x34 - sizeof(ToolObj)];
    int  mToolFlags;                                         // +0x244
};
}
namespace SP {
struct VignetteDef {
    char pad00[4];
    int  mKey;                                               // +0x04
    char pad08[0x7b4 - 8];
};
}
namespace SP {
struct VignetteRange { VignetteDef* mpBegin; VignetteDef* mpEnd; };
}
namespace SP {
struct VignetteMgr {
    VignetteRange* Find(unsigned key, int a);                // 0xbc7610 (ret 8)
    __forceinline void* FUN_00bc3db0(int id) { return (void*)((::Reg*)this)->findValue(id); }                              // 0xbc3db0 (ret 4)
    __forceinline bool FUN_00bc3df0(int id) { return ((::Reg*)this)->isDisabled(id) != 0; }                              // 0xbc3df0 (ret 4)
    bool  FUN_00bc4900(int id, cSPCreatureCitizen_s00da_cd40* c, bool instant);  // 0xbc4900 (ret 0xc)
    int   FUN_00bc65f0(const void* a, const cSPVector3* b, const cSPVector3* c);   // 0xbc65f0 (ret 0xc)
};
}
namespace SP {
struct VignetteList {
    __forceinline void* FUN_00bcb0b0(unsigned key, int id, void* tag, const char* name) { return (void*)((::VignetteList*)this)->Insert((const char*)key, (unsigned int)id, (int)tag, (int)name); }   // 0xbcb0b0 (ret 0x10)
};
}
namespace SP {
struct VignetteState {                                       // what the idle vignette keeps in its order node
    VignetteState() : mSlot(-1), mHandle(-1) {}
    int   mSlot;                                             // +0x00 (claimed tribe slot)
    int   mHandle;                                           // +0x04 (handle inside the vignette table)
    float mTimer;                                            // +0x08 (time left, in seconds)
};
struct VignetteNode {
    char  pad00[0x10];
    int   mState10;                                          // +0x10 (1 while the vignette is running)
    char  pad14[0x1a4 - 0x14];
    VignetteState mState;                                    // +0x1a4
};
}
namespace SP {
struct BehaviorEnv {
    char pad00[8];
    struct Sub {
        __forceinline void FUN_00bc97b0() { ((::Stimuli*)this)->ResetStimuli(); }                                 // 0xbc97b0 (clears the agent's order deque)
        __forceinline void FUN_00bc97f0(int a, int b, float c, cSPCreatureCitizen_s00da_cd40* d) { ((::Stimuli*)this)->Add(a, b, c, (::StimulusTarget*)d); }   // 0xbc97f0
        char pad[0x1f0];
    } mSub;                                                  // +0x08
    char pad1f8[0x600 - 0x1f8];
    VignetteNode* mpVignette;                                // +0x600
    char pad604[0x60c - 0x604];
    void* mpOrderHead;                                       // +0x60c (first pending agent order)
    __forceinline void FUN_00bcb430() { ((::cVarListEditor*)this)->ClearSelection(); }                                    // 0xbcb430 (drops the vignette)
    __forceinline void FUN_00bcb480(VignetteNode* node, cSPCreatureCitizen_s00da_cd40* c, int a, int b) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)node, (int)c, (int)a, (void*)b); }  // 0xbcb480
};
}
namespace SP {
struct CorralVector {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const cSPVector3* GetPosition();                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16)
    virtual cSPVector3 GetFacing() const;                          // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetRadius();                               // +0x74
};
}
namespace SP {
struct Corral { char pad00[0x70]; CorralVector mVec; };
}
namespace SP {
class cTribe_s00da_cd40 { public:
    char pad00[0x294];
    TribeSlot* mpSlotsBegin;                                 // +0x294
    TribeSlot* mpSlotsEnd;                                   // +0x298
    char pad29c[0x2c8 - 0x29c];
    float mTimer;                                            // +0x2c8
    char pad2cc[0x556 - 0x2cc];
    bool  mbFlag556;                                         // +0x556
    char pad557[0x19c4 - 0x557];
    Corral* mpCorral;                                        // +0x19c4

    __forceinline TribeTool* GetToolOfType(int type) { return (TribeTool*)((::cTribe*)this)->GetToolOfType(type); }  // 0xc8f6e0 (thiscall, ret 4)
    float*     FUN_00c986d0(int toolType, int* out, cSPCreatureCitizen_s00da_cd40* c);  // 0xc986d0 (thiscall, ret 0xc)
    __forceinline void FUN_00c95cc0(cSPCreatureCitizen_s00da_cd40* c) { ((::SP::cTribe_s00c9_5980*)this)->AddChatArea_5cc0(c); }  // 0xc95cc0 (thiscall, ret 4)
    Corral*    GetCorral();                                  // 0xc8fed0 (thiscall)
};
}
namespace SP {
class cPlanetModel_s00da_cd40 { public:
    void  DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* in);      // 0xb815a0 (ret 8)
    __forceinline Quat* BuildSurfaceOrientation(Quat* out, const cSPVector3* pos) { return (Quat*)((::cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::Vec3*)pos); }        // 0xb7f190 (ret 8)
    void  MakeRandomWorldPosition(cSPVector3* out, float a, float b);       // 0xb81780
};
}
namespace SP {
struct PlanetObj {
};
}
namespace SP {
struct ToolState {                                           // behavior memory block of CHIEFTAIN_TOOL_INSPECT
    int  mAnimId;                                            // +0x00 (running inspect animation)
    int  mState;                                             // +0x04 (0 walk, 1 inspect, 2 wait)
    int  mAnim;                                              // +0x08 (animation handle written by the helper)
    int  mToolType;                                          // +0x0c
    cSPVector3 mToolPos;                                           // +0x10
    int  mPad1c;                                             // +0x1c
};
}
namespace SP {
struct VignetteMem {                                         // behavior memory block of IDLE_VIGNETTE_*
    VignetteNode* mpActive;                                  // +0x00 (vignette node, 0 until activated)
    char  pad04[4];
    int   mField08;                                          // +0x08
    int   mKey;                                              // +0x0c
    void* mSkip10;                                           // +0x10
    char  pad14[4];
    int   mVignetteIndex;                                    // +0x18
    int   mSlot;                                             // +0x1c
    unsigned mTableKey;                                      // +0x20
};
}
namespace SP {
struct DomesticateState {                                    // behavior memory block of TRIBE_DOMESTICATE
    int mState;                                              // +0x00
    int mAnimId;                                             // +0x04
    int mAnimId2;                                            // +0x08
    int mNoun;                                               // +0x0c
};
}
namespace SP {
class cSPCreatureCitizen_s00da_cd40 { public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e)
    PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d)
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23)
    virtual void vf90();                                     // +0x90
    char pad04[0xc0 - 0x04];                                 // to +0xc0 (vptr is +0x00)
    Loco mLoco;                                              // +0xc0
    char padc4[0x12f - 0xc0 - sizeof(Loco)];
    bool mbF12f;                                             // +0x12f
    char pad130[0x330 - 0x130];
    unsigned mFlags330;                                      // +0x330 (bit 0: movement finished)
    char pad334[0x5a8 - 0x334];
    Obj5a8    mObj5a8;                                       // +0x5a8
    char pad5ac[0xb20 - 0x5a8 - sizeof(Obj5a8)];
    void* mpSpecies;                                         // +0xb20
    char padb24[0xb4c - 0xb24];
    BehaviorEnv* mpEnv;                                      // +0xb4c
    char padb50[0xb54 - 0xb50];
    AnimState* mpAnim;                                       // +0xb54
    unsigned   mFlagsB58;                                    // +0xb58
    char padb5c[0xb5e - 0xb5c];
    bool       mbB5e;                                        // +0xb5e

    __forceinline cTribe_s00da_cd40* GetTribe() { return (cTribe_s00da_cd40*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }  // 0x00c14750
    __forceinline void SetCurrentToolEffect(int effect, int a) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)effect, (unsigned int)a); }  // 0x00c24f40
    bool     AnimationFinished(unsigned id);                 // 0xc12400
    __forceinline unsigned PlayAnimationWithTarget2(unsigned id, const cSPVector3* target, int a, int b) { return ((unsigned (__thiscall*)(void*, unsigned, const cSPVector3*, int, int))::FUN_00c14940)(this, id, target, a, b); }  // 0xc14940
    unsigned InterruptAnimationWithTarget(unsigned id, const cSPVector3* target, int a, int b);   // 0xc149c0
    __forceinline bool WaitForAnimEventOrEnd(unsigned ev, int* out, int a, int b, int c) { return (bool)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)ev, (unsigned int*)out, (int)a, (int)b, (int)c); }  // 0x00c14ef0
    __forceinline void MoveToPointAtSpeed(int mode, const cSPVector3* p, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, s0, s1); }  // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const cSPVector3* p, const cSPVector3* facing, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)facing, (float)s0, (float)s1); }  // 0x00c1c5c0
    __forceinline bool FUN_00c25480(int a, int b) { return (bool)((SP::cSPCreatureCitizen*)this)->ApplyOrder((unsigned int)a, b != 0); }  // 0x00c25480
    __forceinline void TryJumpToTarget(int a, const cSPVector3* p, void* b, float c, int d) { ((::cSPCreatureBase_s00c1_8b40*)this)->TryJumpToTarget(a, (const ::Vec3f*)p, (const ::Vec3f*)b, c, d != 0); }  // 0x00c190e0
    __forceinline void d0c0(unsigned a, char b) { ((::CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }  // 0x00c0d0c0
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
__forceinline cSPVector3* normalized_safe(cSPVector3* out, const cSPVector3* in) { return (cSPVector3*)SP::normalized_safe((rwVec3*)out, (const rwVec3*)in); }
}
namespace SP {
__forceinline cSPVector3* FUN_0059aed0(cSPVector3* out, const Quat* a, const Quat* b) { return ((cSPVector3* (__cdecl*)(cSPVector3*, const Quat*, const Quat*))::mig59acb0::port59aed0::Rotate)(out, a, b); }  // 0x59aed0
}
namespace SP {
__forceinline void* FUN_00d99500(int noun) { return ::BuildingTarget((::cSPCreatureBase*)noun); }  // 0xd99500
}
namespace SP {
__forceinline void FUN_00da61e0(cSPCreatureCitizen_s00da_cd40* c, int a) { FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)c, a); }
}
namespace SP {
__forceinline unsigned FUN_00da6270(cSPCreatureCitizen_s00da_cd40* c, int a) { return ((unsigned (__cdecl*)(cSPCreatureCitizen_s00da_cd40*, int))((bool (__cdecl*)(cSPCreatureCitizen_s00da_5900*, int))FUN_00da6270))(c, a); }
}
namespace SP {
float*          FUN_00c986d0(cTribe_s00da_cd40* tribe, int toolType, int* out, cSPCreatureCitizen_s00da_cd40* c);  // 0xc986d0
}
namespace SP {
__forceinline void FUN_00d9a4a0(cSPVector3* out, cSPCreatureCitizen_s00da_cd40* c, ToolObj* tool) { ::FUN_00d9a4a0((rw::math::fpu::Vector3Template<float, 0>*)out, c, tool); }
}
namespace SP {
__forceinline void* FUN_00c41ec0(Loco* loco) { return ((::Spatial*)loco)->GetContext(); }  // 0xc41ec0 -> loco+0x1f4
}
namespace SP {
__forceinline void* FUN_00c423c0(void* p) { return ::FUN_00c423c0((::cRoadTail*)p); }  // 0xc423c0
}
namespace SP {
}
namespace SP {
extern "C" float gGroupMaxSpeed;                                    // 0x0157206c (0.6f)
}
namespace SP {
float gFloatMax = 3.402823466e+38f;                                      // 0x0142ef7c (FLT_MAX)
}
// ---- items of slice s00dacd40 end

// ---- items of slice s00dae980 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float    g_147c218, g_1581368, g_1581378, g_1485378;
extern float    g_1486110, g_169f3b8_s00da_e980, g_169f3bc, g_169f3c0;
extern float    g_13eecd8, g_1470f1c;
extern "C" void* gPropertyList;   // 0x01581288
extern uint8_t  DAT_01581374;
#define PV_s00da_e980(n) virtual void v##n();
struct PtrList { int* mpBegin; int* mpEnd; };
struct GObj {
    virtual void Slot0();                    // 0x00
    virtual void Release();                  // 0x04
    PV_s00da_e980(2) PV_s00da_e980(3) PV_s00da_e980(4)
    virtual void Slot5();                    // 0x14
    PV_s00da_e980(6)
    virtual int32_t Slot7();                 // 0x1c
    PV_s00da_e980(8) PV_s00da_e980(9)
    virtual GObj* Slot10();                  // 0x28
    virtual Vec3* Slot11();                  // 0x2c
    PV_s00da_e980(12)
    virtual void Slot13();                   // 0x34
    PV_s00da_e980(14) PV_s00da_e980(15) PV_s00da_e980(16) PV_s00da_e980(17) PV_s00da_e980(18)
    virtual void* Slot19();                   // 0x4c
    PV_s00da_e980(20) PV_s00da_e980(21)
    virtual uint8_t Slot22();                // 0x58
    virtual GObj* Slot23(int);               // 0x5c
    virtual float Slot24f();                 // 0x60
    PV_s00da_e980(25) PV_s00da_e980(26) PV_s00da_e980(27) PV_s00da_e980(28)
    virtual float Slot29f();                 // 0x74
    PV_s00da_e980(30) PV_s00da_e980(31) PV_s00da_e980(32)
    virtual void Slot33(void*, int, int);    // 0x84
    PV_s00da_e980(34) PV_s00da_e980(35)
    virtual PtrList* Slot36();               // 0x90
    PV_s00da_e980(37) PV_s00da_e980(38) PV_s00da_e980(39) PV_s00da_e980(40) PV_s00da_e980(41) PV_s00da_e980(42) PV_s00da_e980(43) PV_s00da_e980(44)
    virtual int32_t Slot45(int);             // 0xb4
    virtual GObj* Slot46(int);               // 0xb8
    PV_s00da_e980(47) PV_s00da_e980(48) PV_s00da_e980(49) PV_s00da_e980(50) PV_s00da_e980(51) PV_s00da_e980(52) PV_s00da_e980(53) PV_s00da_e980(54) PV_s00da_e980(55) PV_s00da_e980(56)
    PV_s00da_e980(57) PV_s00da_e980(58)
    virtual void Slot59();                   // 0xec

    __forceinline void Func_c17350(int a0, int a1) { ((::Creature*)this)->Func_c17350((int)a0, (int)a1); }  // 0x00c17350
    PtrList* FUN_00c420d0();                 // 0x00c420d0 (thiscall, non-virtual)
    __forceinline uint8_t IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20 (thiscall, non-virtual)
};
__forceinline void* PosObj::FUN_00c420d0() { return ((GObj*)this)->FUN_00c420d0(); }  // 0x00c420d0
struct Sub5 {
    PV_s00da_e980(0) PV_s00da_e980(1) PV_s00da_e980(2) PV_s00da_e980(3) PV_s00da_e980(4) PV_s00da_e980(5) PV_s00da_e980(6) PV_s00da_e980(7) PV_s00da_e980(8) PV_s00da_e980(9) PV_s00da_e980(10)
    PV_s00da_e980(11) PV_s00da_e980(12) PV_s00da_e980(13) PV_s00da_e980(14) PV_s00da_e980(15) PV_s00da_e980(16) PV_s00da_e980(17) PV_s00da_e980(18) PV_s00da_e980(19) PV_s00da_e980(20) PV_s00da_e980(21)
    virtual float Slot22f();                 // 0x58
};
struct VObj0 { virtual void Slot0(int); };   // slot 0 takes one argument here
struct Slot250 {
    int32_t mFlags;                          // +0x000
    VObj0   mObj;                            // +0x004
    char    pad008[0x250 - 0x008];
};
struct SlotTable {
    int* mpBase;                             // +0x000
    int  FUN_00daed20(int idx);
};
struct StimuliBlock {
    int  PlayIdleAnimation(int, int);        // 0x00bc96a0
    __forceinline void FUN_00bc97f0(int p0, int p1, float p2, void* p3) { ((::Stimuli*)this)->Add(p0, p1, p2, (::StimulusTarget*)p3); }
};
typedef StimuliBlock StimuliMgr_s00da_e980;
struct Holder {
    char  pad000[8];
    StimuliBlock mStimuli;                   // +0x008
    char  pad009[0x600 - 0x008 - sizeof(StimuliBlock)];
    void* mp600;                             // +0x600 (tribe behaviour-tree node state)
};
struct TribeObj;
struct Sub34 {
    __forceinline void* FUN_00cee330() { return ((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // 0x00cee330 (thiscall)
};
struct CC {
    GObj    base;                            // +0x000
    char    pad004[0x034 - 0x004];
    Sub34   m34;                             // +0x034
    char    pad038[0x058 - 0x038];
    GObj    m58;                             // +0x058
    char    pad05c[0x0c0 - 0x05c];
    GObj    mC0;                             // +0x0c0
    char    pad0c4[0x120 - 0x0c4];
    GObj    m120;                            // +0x120
    char    pad124[0x556 - 0x124];
    uint8_t m556;                            // +0x556
    char    pad557[0x5a8 - 0x557];
    uint8_t m5a8[0x5e0 - 0x5a8];
    float   m5e0;                            // +0x5e0
    char    pad5e4[0xb20 - 0x5e4];
    void*   mpB20;                           // +0xb20
    char    padB24[0xb4c - 0xb24];
    Holder* mpB4C;                           // +0xb4c
    char    padB50[0xb58 - 0xb50];
    uint32_t mFlagsB58;                      // +0xb58
    uint8_t mByteB5c;                        // +0xb5c
    uint8_t padB5d;
    uint8_t mByteB5e;                        // +0xb5e

    bool AnimationFinished(int);             // 0x00c12400
    __forceinline int FUN_00c22dc0() { return (int)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }  // 0x00c22dc0
    bool IsLeader();                         // 0x00c232d0
    __forceinline TribeObj* GetTribe() { return (TribeObj*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline void MoveToPointAtSpeed(int a0, Vec3* a1, float a2, float a3) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a0, (::Vec3f*)a1, a2, a3); }  // 0x00c1c1d0
};
struct State780 { GObj* mp0; };              // +0x00
struct State270 { GObj* mp0; GObj* mp4; };
struct S5 { char pad00[4]; uint8_t mb04; char pad05[0x0c - 0x05]; GObj* mp0c; };
struct Out { int32_t f0, f4, f8, fC, f10; };
struct A6 {
    char     pad00[4];
    GObj*    mp4;                            // +0x04
    char     pad08[0x18 - 0x08];
    uint32_t m18;                            // +0x18
};
struct ActState { GObj* mp0; float mf4; };   // +0x00, +0x04
__forceinline uint32_t FUN_00da6270(CC* c, int a) { return ((uint32_t (__cdecl*)(CC*, int))((bool (__cdecl*)(cSPCreatureCitizen_s00da_5900*, int))FUN_00da6270))(c, a); }
struct RefHolder { char pad0[4]; __forceinline void Assign(void* p) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)p); } };    // 0x00b5f950 (thiscall)
struct NodeState980 {
    char      pad000[0x1a4];
    int32_t   mMode;                                       // +0x1a4
    RefHolder mpRef1a8;                                    // +0x1a8
    uint8_t   mFlag1ac;                                    // +0x1ac
    uint8_t   FUN_00a75010();                              // 0x00a75010 (thiscall)
};
struct RelMgr_s00da_e980 {
    float CalculateRelationshipAbsolute(void*, void*);
    void  FUN_00d00780(float);
    void  RecordEvent(void*, void*);
};
struct NounMgrX {
    int   GetPlayerEmpireOrMinus1();
    void* SetGameDataOwner2();
};
struct Container {
    __forceinline void* getContainer() { return ((cGroundEditorRes_00ac79d0*)this)->getContainer(); }
    __forceinline void  FUN_00ac7de0(void* a, void* b) { ((void (__thiscall*)(void*, void*, void*))::FUN_00ac7de0)(this, a, b); }
};
struct TribeObj : GObj {
    char    pad004[0x120 - 0x004];
    GObj    m120;                                          // +0x120
    char    pad124[0x2cc - 0x124];
    float   m2cc;                                          // +0x2cc
    char    pad2d0[0x556 - 0x2d0];
    uint8_t m556;                                          // +0x556
};
struct StateFlee { int32_t mMode; float mTimer; uint8_t mFlag8; };
void*     NounByTag(int, float);                           // 0x00b3d300 with args
__forceinline Vec3* normalized_safe(Vec3* out, Vec3* in) { return (Vec3*)SP::normalized_safe((rwVec3*)out, (const rwVec3*)in); }
__forceinline void FUN_00da63e0(void* c, void* t) { FUN_00da63e0((SP::cSPCreatureCitizen*)c, (SP::cTribe*)t); }
__forceinline Vec3* FUN_0059aed0(Vec3* out, Vec3* a, Vec3* b) { return ((Vec3* (__cdecl*)(Vec3*, Vec3*, Vec3*))mig59acb0::port59aed0::Rotate)(out, a, b); }  // 0x0059aed0 (cdecl)
Vec3*     MakeRandomWorldPosition(Vec3*, void*, float, float);   // 0x00b81780
Vec3*     DirectionToSurfacePosition(Vec3*, Vec3*);        // 0x00b815a0
// ---- items of slice s00dae980 end

// ---- items of slice s00daf820 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kDot01;        // 0x013eb960  0.01f
extern "C" const float g_13f9428;       // 0x013f9428  0.001f
extern const float g_f1470f1c;  // 0x01470f1c  2.0f
extern const float kFive;         // 0x01486110  5.0f
extern uint8_t    DAT_01654c02;   // 0x01654c02
class cTribeModeStrategy;
extern "C" cTribeModeStrategy* __stdcall TribeMissionManager(uint32_t guid) throw(...); // 0x00cd3440
#define PV_s00da_f820(n) virtual void pv##n();
class IWin;
extern IWin*      g_pPropertyMgr; // 0x0158128c
class IWin {
 public:
    PV_s00da_f820(0)                                      // +0x00 AddRef
    PV_s00da_f820(1)                                      // +0x04 Release
};
class cLoco : public IWin {                    // creature +0xc0
 public:
    PV_s00da_f820(2) PV_s00da_f820(3) PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    virtual float* pv11();                     // +0x2c  world position
    PV_s00da_f820(12) PV_s00da_f820(13) PV_s00da_f820(14) PV_s00da_f820(15) PV_s00da_f820(16) PV_s00da_f820(17) PV_s00da_f820(18) PV_s00da_f820(19) PV_s00da_f820(20) PV_s00da_f820(21)
    virtual char   pv22();                     // +0x58
    PV_s00da_f820(23) PV_s00da_f820(24) PV_s00da_f820(25) PV_s00da_f820(26) PV_s00da_f820(27) PV_s00da_f820(28) PV_s00da_f820(29) PV_s00da_f820(30) PV_s00da_f820(31) PV_s00da_f820(32)
    PV_s00da_f820(33) PV_s00da_f820(34) PV_s00da_f820(35) PV_s00da_f820(36) PV_s00da_f820(37) PV_s00da_f820(38) PV_s00da_f820(39) PV_s00da_f820(40) PV_s00da_f820(41) PV_s00da_f820(42)
    PV_s00da_f820(43) PV_s00da_f820(44) PV_s00da_f820(45) PV_s00da_f820(46) PV_s00da_f820(47) PV_s00da_f820(48) PV_s00da_f820(49) PV_s00da_f820(50) PV_s00da_f820(51) PV_s00da_f820(52)
    PV_s00da_f820(53) PV_s00da_f820(54) PV_s00da_f820(55) PV_s00da_f820(56) PV_s00da_f820(57) PV_s00da_f820(58)
    virtual void   pv59();                     // +0xec
    PV_s00da_f820(60) PV_s00da_f820(61)
    virtual char   pv62();                     // +0xf8
    __forceinline char FUN_00c42e20() { return (char)((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20 IsNearGoal
};
class cM120 : public IWin {                    // object +0x120
 public:
    PV_s00da_f820(2) PV_s00da_f820(3) PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    virtual float* pv11();                     // +0x2c
    PV_s00da_f820(12) PV_s00da_f820(13) PV_s00da_f820(14) PV_s00da_f820(15) PV_s00da_f820(16) PV_s00da_f820(17) PV_s00da_f820(18) PV_s00da_f820(19) PV_s00da_f820(20) PV_s00da_f820(21)
    PV_s00da_f820(22) PV_s00da_f820(23)
    virtual double pv24();                     // +0x60
};
class cSpat34 : public IWin {                  // object +0x34
 public:
    PV_s00da_f820(2) PV_s00da_f820(3) PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    virtual Vector3* pv11();                   // +0x2c
};
class cM5a8 : public IWin {                    // creature +0x5a8
 public:
    PV_s00da_f820(2) PV_s00da_f820(3) PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    PV_s00da_f820(11) PV_s00da_f820(12) PV_s00da_f820(13) PV_s00da_f820(14) PV_s00da_f820(15) PV_s00da_f820(16) PV_s00da_f820(17) PV_s00da_f820(18) PV_s00da_f820(19) PV_s00da_f820(20)
    PV_s00da_f820(21)
    virtual double pv22();                     // +0x58
};
class cMAnimPlayer {
 public:
    void* Play(int a, int b);                  // 0x00bc96a0
};
class cOrderMgr : public IWin {                // creature +0xb4c
 public:
    uint8_t      pad04[4];                     // +0x04
    cMAnimPlayer mAnim;                        // +0x08
    __forceinline void FUN_00bcb480(void* node, void* a, int b, int c) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)node, (int)a, (int)b, (void*)c); }    // 0x00bcb480
};
class cTribe_s00da_f820 : public IWin {                   // beast / tribe node object
 public:
    PV_s00da_f820(2)
    virtual IWin*  pv3(uint32_t id);           // +0x0c
    PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    PV_s00da_f820(11) PV_s00da_f820(12) PV_s00da_f820(13) PV_s00da_f820(14) PV_s00da_f820(15) PV_s00da_f820(16) PV_s00da_f820(17) PV_s00da_f820(18) PV_s00da_f820(19) PV_s00da_f820(20)
    PV_s00da_f820(21)
    virtual IWin*  pv22();                     // +0x58
    PV_s00da_f820(23)
    virtual double pv24();                     // +0x60
    PV_s00da_f820(25) PV_s00da_f820(26) PV_s00da_f820(27) PV_s00da_f820(28) PV_s00da_f820(29) PV_s00da_f820(30) PV_s00da_f820(31) PV_s00da_f820(32)
    PV_s00da_f820(33) PV_s00da_f820(34) PV_s00da_f820(35) PV_s00da_f820(36) PV_s00da_f820(37) PV_s00da_f820(38) PV_s00da_f820(39) PV_s00da_f820(40) PV_s00da_f820(41) PV_s00da_f820(42)
    virtual void*  pv43();                     // +0xac
    uint8_t  pad04[0x30];                      // +0x04..+0x34
    cSpat34  m34;                              // +0x34
    uint8_t  pad38[0xe8];                      // +0x38..+0x120
    cM120    m120;                             // +0x120
    void  FUN_00c9d010();                      // 0x00c9d010
    void* FUN_00c9d9e0();                      // 0x00c9d9e0
    void  FUN_00c9d020();                      // 0x00c9d020
    void* GetToolOfType(int t);                // 0x00c8f6e0
    __forceinline void FindSpot(void* a, int b) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot((int)a, b); }  // 0x00c98750
};
class cPlanetModel_s00da_f820 : public IWin {
 public:
    void MakeRandomWorldPosition();            // 0x00b81780
};
extern "C" cPlanetModel_s00da_f820* __stdcall PlanetModel(Vector3* out, float* pos, float a, float b); // 0x00b3d350
class cTribeModeStrategy : public IWin {
 public:
    void* FUN_00b6fa60();                      // 0x00b6fa60
    unsigned char F_cd5550();             // 0x00cd5550
};
struct RefText {
    IWin* mpRef;
    __forceinline RefText& operator=(IWin* p) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)p); return *this; }  // 0x00b5f950
};
class cCreature : public IWin {
public:
    void SetInteractionTarget(float);  // 0x00c0b970
private:                // cSPCreatureCitizen
 public:
    PV_s00da_f820(2) PV_s00da_f820(3) PV_s00da_f820(4) PV_s00da_f820(5) PV_s00da_f820(6) PV_s00da_f820(7) PV_s00da_f820(8) PV_s00da_f820(9) PV_s00da_f820(10)
    PV_s00da_f820(11) PV_s00da_f820(12) PV_s00da_f820(13) PV_s00da_f820(14) PV_s00da_f820(15) PV_s00da_f820(16) PV_s00da_f820(17) PV_s00da_f820(18) PV_s00da_f820(19) PV_s00da_f820(20)
    PV_s00da_f820(21) PV_s00da_f820(22) PV_s00da_f820(23) PV_s00da_f820(24) PV_s00da_f820(25) PV_s00da_f820(26) PV_s00da_f820(27) PV_s00da_f820(28) PV_s00da_f820(29) PV_s00da_f820(30)
    PV_s00da_f820(31) PV_s00da_f820(32)
    virtual void pv33(void* a, int b, int c);  // +0x84
    uint8_t  pad04[0xbc];                      // +0x04..+0xc0
    cLoco    mLoco_c0;                         // +0xc0
    uint8_t  padc4[0x4e4];                     // +0xc4..+0x5a8
    cM5a8    m5a8;                             // +0x5a8
    uint8_t  pad5ac[0x34];                     // +0x5ac..+0x5e0
    float    m5e0;                             // +0x5e0
    uint8_t  pad5e4[0x568];                    // +0x5e4..+0xb4c
    cOrderMgr* mB4c;                           // +0xb4c
    __forceinline double FUN_00c0b9c0() { return (double)((SP::cSPCreatureBase*)this)->GetHunger(); }  // 0x00c0b9c0
    __forceinline char PutAwayToolExceptFor(int t);        // 0x00c22ca0
    __forceinline void SetToolOnAnimEvent(int a) { ((SP::cSPCreatureCitizen*)this)->SetToolOnAnimEvent((SP::eTribeToolType)a); }  // 0x00c263e0
    void   FUN_00c14750(bool v);               // 0x00c14750
    __forceinline void FUN_00c17350(uint32_t a, void* b) { ((::Creature*)this)->Func_c17350((int)a, (int)b); }  // 0x00c17350
    __forceinline cTribe_s00da_f820* GetTribe() { return (cTribe_s00da_f820*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    char   FUN_00c123f0(int anim);             // 0x00c123f0 AnimationFinished
    char   FUN_00c0e0c0(int anim);             // 0x00c0e0c0
    __forceinline void MoveToPointAtSpeed(int a, const Vector3* p, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)p, f1, f2); }  // 0x00c1c1d0
    __forceinline void* FUN_00c22dd0();                     // 0x00c22dd0
    __forceinline void* FUN_00c22dc0() { return (void*)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }  // 0x00c22dc0
    __forceinline void FUN_00c24f40(int a, int b) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)a, (unsigned int)b); }  // 0x00c24f40
    __forceinline void FUN_00c0b970(float f) { SetInteractionTarget(f); }  // 0x00c0b970
    __forceinline void SetCurrentToolEffectFromSpecializedTool(int a) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffectFromSpecializedTool((void*)a); }  // 0x00c26310
};
struct HealState {                     // SP::TRIBE_HEAL_SELF_Tick arg 6
    int32_t  m00;                      // +0x00 state
    uint8_t  m04;                      // +0x04
    uint8_t  pad05[3];
    float    m08;                      // +0x08
    cTribe_s00da_f820*  m0c;                      // +0x0c
};
struct RefTribe {
    cTribe_s00da_f820* mpRef;
};
struct CharState {                     // FUN_00dafc80 arg 6
    int32_t m00;                       // +0x00
    RefTribe m04;                       // +0x04
    Vector3 m08;                       // +0x08
    uint8_t m14;                       // +0x14
    uint8_t pad15[3];
    int32_t m18;                       // +0x18
};
struct GetState {                      // FUN_00dafc00 arg 6
    RefText m00;                       // +0x00
    uint8_t pad04[0xc];                // +0x04..+0x10
    void*   m10;                       // +0x10
    uint8_t pad14[4];                  // +0x14..+0x18
    int32_t m18;                       // +0x18
};
struct DeactState {                    // TRIBE_GET_TOOL_Deactivate arg 6
    uint8_t pad00[4];                  // +0x00..+0x04
    RefTribe m04;                       // +0x04
    uint8_t pad08[0xc];                // +0x08..+0x14
    uint8_t m14;                       // +0x14
    uint8_t pad15[3];
    int32_t m18;                       // +0x18
};
static void RefAssign(void** pp, void* p)
{
    void* old = *pp;
    if (p != old)
    {
        if (p != 0) ((IWin*)p)->pv0();
        *pp = p;
        if (old != 0) ((IWin*)old)->pv1();
    }
}
struct A7Obj {                       // owner object passed as arg 7
    uint8_t pad00[8];
    cTribe_s00da_f820* m08;                     // +0x08
};
class cBehaviorMgr : public IWin {             // SP::BehaviorManager()
 public:
    PV_s00da_f820(2) PV_s00da_f820(3)
    virtual uint32_t pv4();                    // +0x10
};
// ---- items of slice s00daf820 end

// ---- items of slice s00db2060 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void *FUN_00b3d350(void *pOut, const void *pIn);
extern "C" float  sqrtf(float);
extern "C" void *FUN_00c9d9e0();
typedef void  (__thiscall *F0v)(void *);
typedef void *(__thiscall *F0p)(void *);
typedef void  (__thiscall *F1p)(void *, void *);
typedef void  (__thiscall *F1u)(void *, u32);
typedef int   (__thiscall *F1i_r)(void *, u32);
typedef void *(__thiscall *F1u_p)(void *, u32);
static inline void *VS(void *o, int off) { return *(void **)((char *)(*(void **)o) + off); }
static inline void *vc_p(void *o, int off) { return ((F0p)VS(o, off))(o); }
static inline void  vc_v(void *o, int off) { ((F0v)VS(o, off))(o); }
static inline void RefStore(void **ppDst, void *pNew)
{
    void *pOld = *ppDst;
    if (pNew == pOld)
        return;
    if (pNew != 0)
        vc_v(pNew, 0);
    *ppDst = pNew;
    if (pOld != 0)
        vc_v(pOld, 4);
}
struct TaskCtx {
    int   mState;    // +0x00
    void *mpRefA;    // +0x04
    void *mpRefB;    // +0x08
    void *mpRefC;    // +0x0c
    float mPosX;     // +0x10
    float mPosY;     // +0x14
    float mPosZ;     // +0x18
    char  mFlag1c;   // +0x1c
    char  mFlag1d;   // +0x1d
    int   mSpotIndex;// +0x20
    float mTimer;    // +0x24
};
#define TCAL __fastcall
extern "C" void  TCAL SP__InterruptAnimation(void *pThis, int d, u32 a, u32 b, u32 c);
extern "C" char  TCAL SP__AnimationFinished(void *pThis, int d, int a);
extern "C" void *TCAL SP__FUN_00bca2c0(void *pThis, int d);
static inline void *PlayIdleAnimation(void *p, u32 a, u32 b) { return ((::Stimuli*)p)->Find(a, b); }
static inline void  InterruptAnimation(void *p, u32 a, u32 b, u32 c) { SP__InterruptAnimation(p, 0, a, b, c); }
static inline void  PlayAnimation(void *p, u32 a, u32 b, u32 c) { ((::CreatureBase*)p)->PlayAnimation(a, b != 0, c); }
static inline void  MoveToPointAtSpeed(void *p, int a, void *q, float f1, float f2) { ((::cSPCreatureBase_s00c1_bad0*)p)->MoveToPointAtSpeed((void*)a, (::Vec3f*)q, f1, f2); }
static inline char  AnimationFinished(void *p, int a) { return SP__AnimationFinished(p, 0, a); }
static inline char  IsNearGoal(void *p) { return ((::CLocoObject*)p)->IsNearGoal(); }
static inline void  FUN_00c14750(void *p, int a) { ((::CreatureBase_s00c1_4350*)p)->UpdateLocomotion(a); }
static inline char  FUN_00c25480(void *p, int a, int b) { return ((SP::cSPCreatureCitizen*)p)->ApplyOrder((unsigned int)a, b != 0); }
static inline void  FindSpot(void *p, int a, int b) { ((::SP::cTribe_s00c9_82a0*)p)->FindSpot(a, b); }
static inline void *FUN_00bca2c0(void *p) { return SP__FUN_00bca2c0(p, 0); }
// ---- items of slice s00db2060 end

// ---- items of slice s00db2fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kPropDefaultA;                                // 0x013ec5b4
extern const float kPropDefaultB;                                // 0x01473c70
extern const float kSpeedScale;                                  // 0x0140e968
extern const float g_01470f1c;                                  // 0x01470f1c
extern float g_169f3b8[3];  // 0x0169f3b8
extern "C" const char  kEastlAllocFile[];                                 // 0x013ebb38
extern "C" char g_13f09b4[];                                        // 0x013f09b4
#define PV_s00db_2fd0(n) virtual void pv##n();
class cPropSet;
enum { kPoolSlotStride = 0x250 };                                // bytes per pool slot
class IWin_s00db_2fd0 {
 public:
    PV_s00db_2fd0(0)
    virtual void  Release();                                     // +0x04
    virtual void  pv02(int a);                                   // +0x08
    virtual void* pv03(int index);                               // +0x0c
    virtual char  pv04();                                        // +0x10
    PV_s00db_2fd0(5)
    virtual void  pv06(void* msg);                               // +0x18
    PV_s00db_2fd0(7) PV_s00db_2fd0(8) PV_s00db_2fd0(9) PV_s00db_2fd0(10)
    virtual void* pv11();                                        // +0x2c
    virtual void* pv12();                                        // +0x30
    virtual void* pv13();                                        // +0x34
    virtual void  pv14(void* p);                                 // +0x38
    PV_s00db_2fd0(15) PV_s00db_2fd0(16) PV_s00db_2fd0(17) PV_s00db_2fd0(18) PV_s00db_2fd0(19) PV_s00db_2fd0(20) PV_s00db_2fd0(21) PV_s00db_2fd0(22)
    virtual void* pv23(float* out);                              // +0x5c
    PV_s00db_2fd0(24) PV_s00db_2fd0(25) PV_s00db_2fd0(26) PV_s00db_2fd0(27)
    virtual double pv28();                                       // +0x70
    PV_s00db_2fd0(29) PV_s00db_2fd0(30) PV_s00db_2fd0(31) PV_s00db_2fd0(32)
    virtual void  pv33();                                        // +0x84
    PV_s00db_2fd0(34) PV_s00db_2fd0(35) PV_s00db_2fd0(36) PV_s00db_2fd0(37) PV_s00db_2fd0(38) PV_s00db_2fd0(39) PV_s00db_2fd0(40) PV_s00db_2fd0(41) PV_s00db_2fd0(42) PV_s00db_2fd0(43) PV_s00db_2fd0(44)
    virtual cPropSet* pv45(void* a);                             // +0xb4

};
class AutoRefCountText {
 public:
    AutoRefCountText& operator=(IWin_s00db_2fd0* p);                         // 0x00b5f950

    IWin_s00db_2fd0* mpRef;                                                 // +0x00
};
class cPropSet {
 public:
    uint8_t pad00[0x130];
    void*   mpProps_130;                                         // +0x130
};
class cSporeNounManager {
 public:
    __forceinline IWin_s00db_2fd0* FUN_00daed70() { return (IWin_s00db_2fd0*)::FUN_00daed70(); }  // 0x00daed70
};
class cPlanetModel {
 public:
    __forceinline double FUN_00b7e4d0() { return ((SP::cPlanetModel*)this)->GetMinAltitude(); }                                       // 0x00b7e4d0
    char   RayCast(float* ray);                                  // 0x00b88770
    char   FUN_00b88f60(float dist, float* from, float* out);    // 0x00b88f60
};
class cSimLoco {
 public:
    PV_s00db_2fd0(0) PV_s00db_2fd0(1) PV_s00db_2fd0(2) PV_s00db_2fd0(3) PV_s00db_2fd0(4) PV_s00db_2fd0(5) PV_s00db_2fd0(6) PV_s00db_2fd0(7) PV_s00db_2fd0(8) PV_s00db_2fd0(9) PV_s00db_2fd0(10)
    virtual void* pv11(float a, void* b, float c, int d, int e); // +0x2c
    virtual void* pv12();                                        // +0x30

    __forceinline char IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
class cSPCreatureBase : public IWin_s00db_2fd0 {
 public:
    int FUN_00c22dd0();  // 0x00c22dd0
    void FUN_00c22ae0(); // 0x00c22ae0
 public:
    __forceinline void* PlayAnimation(int animId, int a, int b) { return (void*)((::CreatureBase*)this)->PlayAnimation(animId, a != 0, b); }  // 0x00c12190
    __forceinline char WaitForAnimEventOrEnd(int ev, int* out, int a, int anim, int b) { return (char)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)ev, (unsigned int*)out, (int)a, (int)anim, (int)b); }  // 0x00c14ef0
    char  AnimationFinished(int anim);                           // 0x00c12400
    __forceinline void SetCurrentToolEffect(int a, int b) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)a, (unsigned int)b); }  // 0x00c24f40
    __forceinline void FUN_00c196a0(void* a, int b, int c) { ((::cSPCreatureBase_s00c1_8b40*)this)->FUN_00c196a0((unsigned int)a, b != 0, c != 0); }  // 0x00c196a0
    void  MoveToPointAndFacingAtSpeed(int a, void* b, float c, float d); // 0x00c1c5c0
    __forceinline void* InterruptAnimation(int a, int b, int c) { return (void*)((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(a, b, (char)c); }  // 0x00c12310
    __forceinline void* FUN_00c22820() { return (void*)((SP::cSPCreatureCitizen*)this)->GetFavoredGrasperlikeAppendage(); }  // 0x00c22820
    __forceinline void SetCurrentToolEffectFromSpecializedTool(int a) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffectFromSpecializedTool((void*)a); }  // 0x00c26310

    uint8_t pad00[0xbc];                                         // IWin's vptr occupies +0x00..+0x04
    cSimLoco mLoco_c0;                                           // +0xc0
    public: char PutAwayToolExceptFor(int);  // 0x00c22ca0
};
__forceinline char cCreature::PutAwayToolExceptFor(int t) { return (char)((::cSPCreatureBase*)this)->PutAwayToolExceptFor(t); }
__forceinline void* cCreature::FUN_00c22dd0() { return (void*)((::cSPCreatureBase*)this)->FUN_00c22dd0(); }
__forceinline int cSPCreatureCitizen::FUN_c22dd0() { return (int)((::cSPCreatureBase*)this)->FUN_00c22dd0(); }
class cEffectsManager {
 public:
    PV_s00db_2fd0(0) PV_s00db_2fd0(1) PV_s00db_2fd0(2) PV_s00db_2fd0(3) PV_s00db_2fd0(4) PV_s00db_2fd0(5) PV_s00db_2fd0(6) PV_s00db_2fd0(7) PV_s00db_2fd0(8) PV_s00db_2fd0(9) PV_s00db_2fd0(10)
    virtual char AddEffect(int id, int a, void* out);             // +0x2c
};
class XformMsg {
 public:
    XformMsg();                                                  // 0x00434040
    void FUN_00571d40(const float* pos);                         // 0x00571d40

    uint16_t mFlags_00;                                          // +0x00
    uint16_t mCount_02;                                          // +0x02
    uint8_t  pad04[0x0c];                                        // +0x04
    float    mScale_10;                                          // +0x10
    float    mMatrix_14[9];                                      // +0x14
};
__forceinline void FUN_00da61e0(void* c, int a) { FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)c, a); }
__forceinline void FUN_00da6240(void* a, uint32_t b, int c) { FUN_00da6240((SP::cSPCreatureCitizen*)a, b); }
namespace SP { __forceinline void SpawnLocatingCallResponse(void* a, void* b) { ::FUN_00d38cc0((SP::cSPCreatureBase_s00d3_8930*)a, (int)b); } }               // 0x00d38cc0
__forceinline char Vector3_NotEqual(const float* a, const float* b) { return *(const rwVec3*)a != *(const rwVec3*)b; }
__forceinline float* normalized_safe(float* out, const float* in) { return (float*)SP::normalized_safe((rwVec3*)out, (const rwVec3*)in); }
__forceinline void Matrix3FromQuaternion(float* out, const float* q) { SP::Matrix3FromQuaternion((rwMat33*)out, *(const rwQuat*)q); }
class cGroupMovement_s00db_2fd0 {
 public:
    virtual void FUN_vtbl0(int a);                               // +0x00
};
struct cPoolSlotBits {
    uint32_t mNext : 30;                                         // index of next free slot
    uint32_t mUsed : 1;                                          // +0x1e
    uint32_t mFree : 1;                                          // +0x1f
};
struct cPoolSlot {
    union {
        uint32_t      mLink_00;                                  // +0x00
        cPoolSlotBits mBits;
    };
    cGroupMovement_s00db_2fd0 mObject;                                      // +0x04
};
struct cPoolNode {
    union {
        cPoolNode* mpFreeLink_00;                                // +0x00 free-list link
        uint32_t   mValue_00;                                    // +0x00 payload
    };
    uint32_t   mValue_04;                                        // +0x04
    uint32_t   mValue_08;                                        // +0x08
    uint32_t   mValue_0c;                                        // +0x0c
    cPoolNode* mpNext_10;                                        // +0x10
};
struct cPoolFind {
    cPoolNode* mpNode_00;                                        // +0x00
    cPoolNode** mpSlot_04;                                       // +0x04
};
class cResizableObjectPoolT {
 public:
    cGroupMovement_s00db_2fd0* GetObject(uint32_t index);                   // 0x00db3c40
    void  ReleaseSlot(uint32_t index);                           // 0x00db3c90
    cPoolFind* FindFreeSlot(cPoolFind* out, cPoolNode* node,
                            cPoolNode** head);                   // 0x00db3da0
    void  AllocNode(cPoolNode* src);                             // 0x00db3e30

    uint8_t*       mpBegin_00;                                   // +0x00
    uint8_t*       mpEnd_04;                                     // +0x04
    uint8_t        pad08[4];                                     // +0x08
    int32_t        mCount_0c;                                    // +0x0c
    uint8_t        pad10[4];                                     // +0x10
    uint32_t       mIndex_14;                                    // +0x14
    uint32_t       mFreeHead_18;                                 // +0x18
    cPoolNode*     mpFreeList_1c;                                // +0x1c
    uint8_t        pad20[4];                                     // +0x20
    cPoolNode*     mpDeleteBegin_24;                             // +0x24
    cPoolNode*     mpDeleteEnd_28;                               // +0x28
    uint32_t       mNodeSize_2c;                                 // +0x2c
    cPoolNode*     mpSentinel_30;                                // +0x30
};
struct REACT_State {
    IWin_s00db_2fd0*            mpObj_00;                                   // +0x00 target
    int32_t          mPhase_04;                                  // +0x04 phase 0..6
    int32_t          mAnim_08;                                   // +0x08 animation handle
    AutoRefCountText mText_0c;                                   // +0x0c <IWinText> reference
};
struct SimuState {
    IWin_s00db_2fd0*   mpObj_00;                                            // +0x00
    int32_t mPhase_04;                                           // +0x04 phase 0, 2..9
    float   mPos_08[3];                                          // +0x08 destination
    int32_t mAnim_14;                                            // +0x14 animation handle
    IWin_s00db_2fd0*   mpEffect_18;                                         // +0x18 visual effect
};
// ---- items of slice s00db2fd0 end

// ---- items of slice s00db3e90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* gSocialQueryManager;
extern void* gPlanetModelPointer;
extern float gMaxFloat;
typedef int intptr_t;
struct Vec3_s00db_3e90 {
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
class IRefCounted {
public:
    virtual void AddRef();
    virtual void Release();
    virtual void v08();
    virtual void* Query(const void* pType);
    virtual void v10();
};
struct cMethodTable_s00db_3e90 {
    void* mSlots[0x100];
};
struct cObject {
    cMethodTable_s00db_3e90* mpMethods;                    // 0x00

    void* Call(int nSlot) {
        return ((void* (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    void* Call(int nSlot, void* pArg1) {
        return ((void* (*)(void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1);
    }
    void* Call(int nSlot, uint32_t nArg1) {
        return ((void* (*)(void*, uint32_t))mpMethods->mSlots[nSlot >> 2])(this, nArg1);
    }
    void* Call(int nSlot, uint32_t nArg1, void* pArg2) {
        return ((void* (*)(void*, uint32_t, void*))mpMethods->mSlots[nSlot >> 2])(this, nArg1, pArg2);
    }
    void* Call(int nSlot, void* pArg1, void* pArg2) {
        return ((void* (*)(void*, void*, void*))mpMethods->mSlots[nSlot >> 2])(this, pArg1, pArg2);
    }
    float CallFloat(int nSlot) {
        return ((float (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
    char CallChar(int nSlot) {
        return ((char (*)(void*))mpMethods->mSlots[nSlot >> 2])(this);
    }
};
class cPlanetModel_s00db_3e90 {
public:
    Vec3_s00db_3e90* DirectionToSurfacePosition(Vec3_s00db_3e90* pOut, const Vec3_s00db_3e90* pDirection);  // 0x00b815a0 (cPlanetModel::DirectionToSurfacePosition)
};
class cBehaviorStimuli_s00db_3e90 {
public:
    void* mPointers[8];                         // 0x00
};
struct cSocialTarget {
    cObject* mpObject;                          // 0x00
    float mfValue;                              // 0x04
    float mfX;                                  // 0x08
    float mfY;                                  // 0x0c
    float mfZ;                                  // 0x10
};
struct cGroupMovement_s00db_3e90 {
    uint8_t mPad000[0x18c];                     // 0x000
    float mfCooldown;                           // 0x18c
    float mfValue2;                             // 0x190
    float mfX;                                  // 0x194
    float mfY;                                  // 0x198
    float mfZ;                                  // 0x19c
    uint8_t mPad1a0[0x20];                      // 0x1a0
    float mfRangeSq;                            // 0x1c0
    cObject* mpOwner;                           // 0x1c4

    void Stop();
};
struct cActionState {
    void* mpTarget;                             // 0x00
    int mnState;                                // 0x04
    int mnAnimation;                            // 0x08
    int mnLoopCount;                            // 0x0c
    int mnEffectId;                             // 0x10
};
struct cSocialData {
    cObject* mpOwner;                           // 0x00
    uint8_t mPad04[0x08];                       // 0x04
    uint32_t mnHandle;                          // 0x0c
    float mfOffset;                             // 0x10
    float mfX;                                  // 0x14
    float mfY;                                  // 0x18
    float mfZ;                                  // 0x1c
    Vec4 mRotation;                             // 0x20
    uint8_t mbSnap;                             // 0x30
};
class cSocialActionHost {
public:
    void ReleaseTarget(cActionState* pState);
    static float TryTribeTool(cSocialActionHost* self, uint32_t nA, uint32_t nB, uint32_t nFlags,
                              cBehaviorStimuli_s00db_3e90* pStimuli, uint8_t* pbFlag);
    int Cancel();

    uint8_t mPad000[0x0c];                      // 0x000
    cObject* mpSocialQuery;                     // 0x00c
    uint8_t mPad010[0x48];                      // 0x010
    void** mpBuckets;                           // 0x058
    uint32_t mnBucketCount;                     // 0x05c
    uint8_t mPad060[0xb4 - 0x60];               // 0x060
    void* mpTarget;                             // 0x0b4
    uint8_t mPad0b8[0x1a4 - 0xb8];              // 0x0b8
    uint32_t mnGroupHandle;                     // 0x1a4
    uint8_t mPad1a8[0x84];                      // 0x1a8
};
class cGroupMovementPool {
public:
};
class cTribe_s00db_3e90 {
public:
};
void* ResizablePoolGet(uint32_t nHandle);
char IsSocialQueryActive();
cObject* GetSocialQueryObject();
void* GetSocialQueryManager();
void* CreateSocialEffect(void* pThis);
void PlaceTargetsEntry(void* pThis, cSocialData* pData, bool bSnap);
bool PlayIdleAnimation(cObject* pCreature, int nA, uint32_t nFlags);
__forceinline void* WatchMemoryBlock(void* pAnimation) { return (void*)WatchMemoryBlock((cStimulusContext*)pAnimation); }
int StartAnimation(cSocialActionHost* pHost, uint32_t nAnimId);
void ConfigureSocialQuery(cSocialActionHost* pHost, uint8_t* pBuffer, const char* pName);
void ResetGroupMovement(uint32_t nHandle);
void* GetCurrentActionTarget(cSocialActionHost* pHost, uint32_t nKey);
void BeginAnimation(cObject* pCreature, int nA, int nB);
void* FindNearbyObjects(cSocialActionHost* pHost, float fRadius, uint32_t nFlags,
                        void* pCallback, int nMode);
char AnimationFinished(cObject* pCreature, int nAnimation);
void ClearStimuli(cObject* pCreature, int nA, uint32_t nFlags);
int PressBehaviourButton(int nA, uint32_t nFlags, float fValue, int nB);
int FinishAction(cSocialActionHost* pHost, int nState);
void* LookupToolByKey(uint32_t nKey);
char SpendTribePoints(int nCost, int nMode);
float RandomRange(float fMin, float fMax);
float GetCreativeCreatureRate();
void SetSocialTargetPointers(cBehaviorStimuli_s00db_3e90* pStimuli, int nValue);
void AddSocialTarget(cObject* pObject, uint32_t nKey, const Vec3_s00db_3e90* pPosition,
                     const Vec3_s00db_3e90* pDirection, cObject* pOwner, const Vec3_s00db_3e90* pFacing);
float GetNearbyRadius(cObject* pObject);
void* GetNearbyEntry(int nIndex);
int GetCombatantDamageState(cObject* pCombatant);
__forceinline void Matrix3FromQuaternion(float* pOut, const Vec4* pQuaternion) { SP::Matrix3FromQuaternion((rwMat33*)pOut, *(const rwQuat*)pQuaternion); }
extern uint8_t gEmptySocialTarget[0x20];
extern cGroupMovementPool gGroupMovementPool;
// ---- items of slice s00db3e90 end

// ---- items of slice s00db9380 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
}
namespace SP {
struct Vec2 { float x, y; Vec2() {} Vec2(float a, float b) : x(a), y(b) {} };
}
namespace SP {
struct Loco_s00db_9380 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a)
    virtual const cSPVector3* GetPosition();                       // +0x2c
    PV(0c) PV(0d) PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual bool IsAlive();                                  // +0x58
    virtual const cSPVector3* GetFacing(cSPVector3* out);                // +0x5c
    PV(18) PV(19) PV(1a) PV(1b) PV(1c)
    virtual float GetRadius();                               // +0x74
    PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35)
    PV(36) PV(37) PV(38) PV(39) PV(3a)
    virtual void vfec();                                     // +0xec
};
}
namespace SP {
struct cCombatObj {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d)
    PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    virtual float GetMaxHealth();                            // +0x58
    char pad00[0x38 - 0x04];
    float mHealth;                                           // +0x38
};
}
namespace SP {
class cHealTuningRecord;
}
namespace SP {
class cMotionQueue {
  public:
    __forceinline void Play(int nA, int nB, float fC, void* pD) { ((::Stimuli*)this)->Add(nA, nB, fC, (::StimulusTarget*)pD); }             // 0xbc97f0 (thiscall, cleans 0x10)
};
}
namespace SP {
class cCreatureEnv {
  public:
    void*        mpField00;                                    // +0x00
    int          mField04;                                     // +0x04
    cMotionQueue mMotion;                                      // +0x08
};
}
namespace SP {
class cAutoRefTarget {
  public:
    virtual void AddRef();                                     // +0x00
    virtual void Release();                                    // +0x04
};
}
namespace SP {
class cAutoRefCount {
  public:
    void Init(cAutoRefTarget* pObject);                        // 0x572660
    void Destroy()
    {
        if (mpObject)
            mpObject->Release();
    }

    cAutoRefTarget* mpObject;                                  // +0x00
};
}
namespace SP {
class cAutoRefVector {
  public:
    __forceinline void PushBack(cAutoRefCount* pRef) { ((::W00e1c7f0*)this)->FUN_00e1c7f0(*(const ::P*)pRef); }  // 0xe1c7f0

    cAutoRefCount* mpBegin;                                    // +0x00
    cAutoRefCount* mpEnd;                                      // +0x04
    cAutoRefCount* mpCapacity;                                 // +0x08
};
}
struct EastlIntVector { void swap(EastlIntVector&); };              // 0x00ebf480
namespace SP {
struct TreeVec {                                                  // eastl::vector<cFruit*>
    uint32_t* mpBegin;                                            // +0x00
    uint32_t* mpEnd;                                              // +0x04
    uint32_t* mpCapacity;                                         // +0x08
    uint32_t mPad0c[2];                                           // +0x0c
    uint32_t mOverflow;                                           // +0x14 (written by the fixed vector only)

    int size() const { return (int)(mpEnd - mpBegin); }
    __forceinline void Reserve(unsigned int n) { ((::V_00d01790*)this)->f(n); }  // 0x00d01790
    __forceinline void Swap(TreeVec& other) { ((::EastlIntVector*)this)->swap(*(::EastlIntVector*)&other); }  // 0x00ebf480
};
template <int N> struct FixedTreeVec : TreeVec {                  // eastl::fixed_vector<cFruit*, N>
    uint32_t mBuffer[N];                                          // +0x18

    FixedTreeVec() { mOverflow = 0; mpBegin = mBuffer; mpEnd = mpBegin; mpCapacity = mpBegin + N; }
    ~FixedTreeVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct cHealActionState {
    int  mToolId;                                            // +0x00 (tribe tool / noun handle)
    int  mStep;                                              // +0x04
    int  mAnimId;                                            // +0x08
    cHealTuningRecord* mpTuning;                             // +0x0c
    bool mbDone;                                             // +0x10
    TreeVec mTrees;                                          // +0x14 (the fruit trees in reach)
};
}
namespace SP {
class cRefCounted {
  public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d)
    PV(0e) PV(0f) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b)
    PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(2a) PV(2b) PV(2c) PV(2d) PV(2e)
    virtual void AddRef();                                   // +0xbc
    virtual void Release();                                  // +0xc0
};
}
namespace SP {
class cSPCreatureCitizen_s00db_9380 {
  public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d)
    PV(0e) PV(0f) PV(10) PV(11)
    virtual void v48(int nArg);                              // +0x48
    virtual int  v4c();                                      // +0x4c
    PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b)
    PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(2a) PV(2b) PV(2c)
    virtual cHealTuningRecord* GetToolTuning(int nToolId);   // +0xb4

    // --- direct entry points used by this slice ---
    void     InterruptAnimationWithTarget(unsigned nAnimationId, void* pTarget, int nA, int nB); // 0xc149c0
    bool     AnimationFinished(unsigned nAnimationId);       // 0xc12400
    __forceinline unsigned GetCurrentAnimationGUID() { return (unsigned)((::CCM*)this)->e040(); }  // 0x00c0e040
    unsigned GetAnimationVariant();                          // 0xc22820
    __forceinline bool WaitForAnimEventOrEnd(unsigned nEvent, int* pOutValue, int nArg, int nAnimationId, int nFlag) { return (bool)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)nEvent, (unsigned int*)pOutValue, (int)nArg, (int)nAnimationId, (int)nFlag); }  // 0x00c14ef0
    __forceinline void SetCurrentToolEffect(int nEffect, int nArg) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffect((int)nEffect, (unsigned int)nArg); }  // 0x00c24f40
    __forceinline void SetToolState(int nArg) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffectFromSpecializedTool((void*)nArg); }  // 0xc26310
    void     CancelTool(int nToolId, bool bA, bool bB);      // 0xc196a0
    void     MoveToPointAtSpeed(int nMode, const cSPVector3* pPoint);   // 0xc1c1d0
    void     SetFlag(int nId, void* pArg);                   // 0xc0b370

    char     pad00[0x24 - 0x04];
    int      mSpeciesKey;                                    // +0x24
    char     pad28[0xc0 - 0x28];
    Loco_s00db_9380     mLoco;                                          // +0xc0
    char     padc4[0x5a8 - 0xc0 - sizeof(Loco_s00db_9380)];
    cCombatObj mCombat;                                      // +0x5a8
    char     pad5ac[0xb20 - 0x5a8 - sizeof(cCombatObj)];
    void*    mpSpecies;                                      // +0xb20
    char     padb24[0xb4c - 0xb24];
    cCreatureEnv* mpEnv;                                     // +0xb4c
    char     padb50[0xb58 - 0xb50];
    unsigned mFlagsB58;                                      // +0xb58
    char     padb5c[0xb5e - 0xb5c];
    bool     mbB5e;                                          // +0xb5e
};
}
namespace SP {
class cIdVector {
  public:
    int* mpBegin;                                            // +0x00
    int* mpEnd;                                              // +0x04
    int* mpCapacity;                                         // +0x08
};
}
namespace SP {
class cHealTuningRecord {
  public:

    char        pad00[8];
    int         mId;                                         // +0x08
    char        pad0c[0x3c];
    cIdVector   mAnimIds;                                    // +0x48
    char        pad54[0xa8 - 0x54];
    float       mHoldDistance;                               // +0xa8
    char        padac[0xf4 - 0xac];
    float       mRadius;                                     // +0xf4
    char        padf8[0x130 - 0xf8];
    void*       mpProperties;                                // +0x130

    float GetReach() const { return mRadius + mHoldDistance; }
};
}
namespace SP {
class cGrowArray {
  public:
    void Copy(const cGrowArray& src);                        // 0xb45c10
    cGrowArray& operator=(const cGrowArray& src);            // 0xc1b790

    void*    mpBegin;                                        // +0x00
    void*    mpEnd;                                          // +0x04
    void*    mpCapacity;                                     // +0x08
    void*    mpAllocator;                                    // +0x0c
    unsigned mCount;                                         // +0x10
};
}
namespace SP {
class cSmallList {
  public:
    cSmallList& operator=(const cSmallList& src);            // 0xdb5b30

    void Init()                                              // empty small list backed by the inline buffer
    {
        void** pInline = mInline;
        void** pCapacity = (void**)((char*)pInline + 8 * sizeof(void*));
        mpBegin = pInline;
        mpEnd = pInline;
        mCount = 0;
        mpCapacity = pCapacity;
    }

    void*    mpBegin;                                        // +0x00
    void*    mpEnd;                                          // +0x04
    void*    mpCapacity;                                     // +0x08
    void*    mpField0c;                                      // +0x0c
    void*    mpField10;                                      // +0x10
    unsigned mCount;                                         // +0x14
    void*    mInline[8];                                     // +0x18
};
}
namespace SP {
class cHealTrack {
  public:
    void Copy(const cHealTrack& src);                        // 0xdb7fc0
    cHealTrack& operator=(const cHealTrack& src);            // 0xdb5e20

    char mBody[0x138];
};
}
namespace SP {
class cActionCircle_s00db_9380 {
  public:
    cActionCircle_s00db_9380() {}
    __forceinline void Copy(const cActionCircle_s00db_9380& src) { ((::ACCircle_c278e0*)this)->ACCircle_c278e0::ACCircle_c278e0((const ::ACCircle_c278e0&)src); }  // 0x00c278e0 (copy construction)
    __forceinline cActionCircle_s00db_9380& operator=(const cActionCircle_s00db_9380& src) { *(::cActionCircle_s00d5_ccf0*)this = (const ::cActionCircle_s00d5_ccf0&)src; return *this; }  // 0x00d5d4b0

    int mBody[0x19];
};
}
namespace SP {
class cHealOtherBase {
  public:
    cHealOtherBase() {}
    cHealOtherBase(const cHealOtherBase& src) : mFlags(src.mFlags) {}

    virtual void v00();

    int mFlags;                                              // +0x04
};
}
namespace SP {
union cHealCounter {
    int   mValue;
    float mValueAsFloat;
};
}
namespace SP {
class cHealOtherData : public cHealOtherBase {
  public:
    __declspec(nothrow) cHealOtherData(const cHealOtherData& src);
    cHealOtherData& operator=(const cHealOtherData& src);

    cGrowArray    mEntries;                                  // +0x008
    cSmallList    mTargets;                                  // +0x01c
    cHealTrack    mTrack;                                    // +0x054
    cRefCounted*  mpSubject;                                 // +0x18c
    cRefCounted*  mpObject;                                  // +0x190
    // copied as plain integers by the assignment but as floats by the copy constructor
    cHealCounter   mCounters[6];                             // +0x194
    float          mRadii[8];                                // +0x1ac
    int           mAnimIndex;                                // +0x1cc
    bool          mbFlag1d0;                                 // +0x1d0
    bool          mbFlag1d1;                                 // +0x1d1
    cActionCircle_s00db_9380 mCircle;                                   // +0x1d4
    int           mRandSeed;                                 // +0x238
    bool          mbFlag23c;                                 // +0x23c
    int           mTuningIndex;                              // +0x240
    bool          mbFlag244;                                 // +0x244
    int           mSubAnim;                                  // +0x248
};
}
namespace SP {
struct cHealOtherEntry {
    int            mFlags;
    cHealOtherData mData;
};
}
namespace SP {
extern "C" void* gPropertyList;                              // 0x01581288
}
namespace SP {
extern char   gNounQueryOptions;                              // 0x018ebadc
}
namespace SP {
class cPlanetModel_s00db_9380 {
  public:
    const cSPVector3* DirectionToSurfacePosition(cSPVector3* pOut, const cSPVector3* pIn, float fA, float fB); // 0xb815a0
};
}
namespace SP {
}
namespace SP {
struct cNoun;
}
namespace SP {
struct cNounRange { void* mpOwner; cNoun** mpBegin; cNoun** mpEnd; };
}
namespace SP {
class cGameNounManager_s00db_9380 {
  public:
    cNounRange* GetGameDataList(bool (*pf0)(cNoun*), bool (*pf1)(cNoun*), bool (*pf2)(cNoun*),
                                bool (*pf3)(cNoun*), char* pOptions);   // 0xb21340
};
}
namespace SP {
}
namespace SP {
struct cNoun {
    bool IsHealBlocked(int nKind);                            // 0xc38990
    char pad00[0x34];
    Loco_s00db_9380 mSpatial;                                            // +0x34
};
}
namespace SP {
using ::CreateGameDataVector;                                             // 0xcd7d10
}
namespace SP {
extern "C" bool Fn_00d3d420(cNoun* pNoun) throw(...);                           // 0xd3d420
}
namespace SP {
}
namespace SP {
extern "C" bool FUN_00b1e500(cNoun* pNoun) throw(...);                         // 0xb1e500
}
namespace SP {
struct behavior_stimuli_s00db_9380 {
    void* mpObject;                                           // +0x00
    void* mpTarget;                                           // +0x04
    char  pad08[0x10];
    int   mnDistance;                                         // +0x18
};
}
namespace SP {
class cActionSystem {
  public:
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d)
    PV(0e) PV(0f) PV(10) PV(11)
    virtual bool v48(const cSPVector3* pPos, float fRadius, void* pOut, int nFlags,
                     bool (*pfnFilter)(void*, void*), void* pCreature);   // +0x48
};
}
namespace SP {
}
namespace SP {
class cSpeciesCounterMap {
  public:
    int* Find(const int& nKey);                               // 0x564a10
};
}
namespace SP {
class cTribeModeStrategy_s00db_9380 {
  public:
    char               pad00[0x7c];
    cSpeciesCounterMap mCounters;                             // +0x7c
    char               pad80[0x94 - 0x80];
    cAutoRefVector     mHealTargets;                          // +0x94
    char               pad98[0x1a0 - 0xa0];
    float              mHealAmount;                           // +0x1a0
};
}
namespace SP {
__forceinline cTribeModeStrategy_s00db_9380* cTribeModeStrategy_Instance() { return (cTribeModeStrategy_s00db_9380*)::SP::TribeModeStrategy(); }  // 0xcd40b0
}
namespace SP {
class cSpatialObjectList {
  public:
    void*    mpBegin;                                         // +0x00
    void*    mpEnd;                                           // +0x04
    void*    mpCapacity;                                      // +0x08
    void*    mpField0c;                                       // +0x0c
    void*    mpField10;                                       // +0x10
    unsigned mCount;                                          // +0x14
    void*    mInline[8];                                      // +0x18
};
}
namespace SP {
}
namespace SP {
extern "C" Vec2  GetPropertyAsVector2(void* pProperties, unsigned nPropertyId, Vec2 vDefault) throw(...); // 0x6a10c0
}
namespace SP {
extern "C" int   GetTutorialToolPrice(void* pProperties, unsigned nPropertyId, int nDefault) throw(...); // 0x4e1c30
}
namespace SP {
}
namespace SP {
extern "C" void* GetController_00675250() throw(...);                               // 0x675250
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
__forceinline void* ResolveNoun(int nHandle) { return ::ExtinguishTarget((::cSPCreatureBase*)nHandle); }  // 0xd99470
}
namespace SP {
__forceinline float GetSeparation(Loco_s00db_9380* pA, Loco_s00db_9380* pB, int nFlags) { return ComputeBodyDistance((::cSpatialObject*)pA, (::cSpatialObject*)pB, nFlags); }
}
namespace SP {
}
namespace SP {
__forceinline int CreatureStateCode(void* pCreature) { return (int)((SP::cSPCreatureBase*)pCreature)->GetTargetObject(); }  // 0x00c0ee60
}
namespace SP {
__forceinline bool CreatureFlag388(void* pCreature) { return ((::C_s00c0_bd70*)pCreature)->Flag388(); }  // 0x00c0c0e0
}
namespace SP {
}
namespace SP {
__forceinline void CreatureSnapshot(void* pCreature) { ::FUN_00c0d3a0((int)pCreature); }  // 0x00c0d3a0
}
namespace SP {
}
namespace SP {
}
namespace SP {
__forceinline void FUN_00da61e0(cSPCreatureCitizen_s00db_9380* c, int a) { FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)c, a); }
}
namespace SP {
__forceinline bool FUN_00da6270(cSPCreatureCitizen_s00db_9380* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }
}
namespace SP {
}
namespace SP {
struct SlotList;
void  FUN_00dae730(SlotList* list);                                   // 0xdae730
__forceinline void FUN_00dae730(cHealActionState* pState) { FUN_00dae730((SlotList*)pState); }
}
namespace SP {
void  FUN_00db9f60(cHealActionState* pState, const cSPVector3* pPos); // 0xdb9f60
}
namespace SP {
}
namespace SP {
extern "C" void  SortVec(void** pBegin, void** pEnd, cSPVector3 vPos) throw(...);    // 0xc7dc70
}
namespace SP {
}
namespace SP {
extern const float gHealTimeLimit;                            // 0x147c218 (FLT_MAX)
}
namespace SP {
extern const float kHalfDegree;                               // 0x145cff0 (0.008726646)
}
// ---- items of slice s00db9380 end

// ---- items of slice s00e11ab0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint32;
namespace Math {
struct Rectangle {
    float x1, y1, x2, y2;
    Rectangle(float l, float t, float r, float b) : x1(l), y1(t), x2(r), y2(b) {}
    float GetWidth() const { return x2 - x1; }
    float GetHeight() const { return y2 - y1; }
};
}
class IWindow;
class Object {
public:
    virtual int AddRef();                        // 0x00
    virtual int Release();                       // 0x04
    virtual void v08();                          // 0x08
    virtual void* Cast(uint32 typeID) const;     // 0x0c
};
class IWindow : public Object {
public:
    virtual IWindow* GetParent() const;                        // 0x10
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual const Math::Rectangle& GetRealArea() const;        // 0x38
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void SetControlID(uint32 controlID);               // 0x50
    virtual void v54();
    virtual void v58();
    virtual void SetShadeColor(uint32 color);                  // 0x5c
    virtual void SetArea(const Math::Rectangle& area);         // 0x60
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void SetFlag(uint32 flag, bool value);             // 0x7c
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual int Invalidate();                                  // 0x90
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
    virtual void AddWindow(IWindow* pWindow);                  // 0xd8
    virtual void vdc();
    virtual void DisposeWindowFamily(IWindow* pChild);         // 0xe0
    virtual void ve4();
    virtual void BringToFront(IWindow* pWindow);               // 0xe8
    virtual void vec();
    virtual IWindow* FindWindowByID(uint32 controlID, bool bRecursive);  // 0xf0
    virtual void vf4();
    virtual void vf8();
    virtual void vfc();
    virtual void v100();
    virtual void AddWinProc(IWinProc* pWinProc);               // 0x104
};
class UILayout;
template <class T> class AutoRefCount_s00e1_1ab0 {
public:
    T* mpObject;
    AutoRefCount_s00e1_1ab0() : mpObject(0) {}
    ~AutoRefCount_s00e1_1ab0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s00e1_1ab0& operator=(T* p);                   // out of line (0x00b5f950)
    T* get() const { return mpObject; }
};
template <class T> inline T* object_cast(Object* p, uint32 typeID) {
    return p ? (T*)p->Cast(typeID) : 0;
}
namespace SPUIHelpers {
Image* GetImageFromLayout(UILayout* pLayout, uint32 controlID);
}
namespace SPUIHelpers {
void SetDrawableImage(IWindow* pWindow, Image* pImage, int index);
}
namespace SPUIHelpers {
void AnchorWindowToWindow(IWindow* pAnchor, IWindow* pWindow, uint32 flags, int offset);
}
namespace SPUIHelpers {
float GetElapsedSeconds();
}
class ICoreAllocator;
extern "C" ICoreAllocator* GetDefaultAllocator_009512c0() throw(...);                                  // 0x009512c0
void* operator new(size_t size, size_t align, const char* pName, ICoreAllocator* pAlloc);  // 0x009512d0
class WinPrimary {
public:
    virtual void p00();
};
class cSPUIImageWin : public WinPrimary, public IWindow {
public:
    cSPUIImageWin();                                               // 0x007f3160
    uint32 pad[(0x20c - 8) / 4];
};
class cSPUIAnimatedIconWin;
class IAnimatedIcon {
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
    virtual void SetPeriod(int msec);                          // 0x8c
    bool SetImage(void* pImage, int columns, int rows, int frames);   // 0x007f59e0
};
class cSPUIAnimatedIconWin : public WinPrimary, public IWindow {
public:
    cSPUIAnimatedIconWin();                                        // 0x007f5c20
    uint32 pad[(0x2c8 - 8) / 4];
};
class IBehaviorAction {
public:
    virtual void a00();
};
class IBehaviorEventBase {
public:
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
    virtual void AddAction(IBehaviorAction* pAction);          // 0x30
};
class cSPUIBehaviorWinBoolStateEvent : public Object {
public:
    cSPUIBehaviorWinBoolStateEvent(int state, uint32 eventID, uint32 controlID, int flags);  // 0x007ff470
    uint32 pad04[(0x18 - 4) / 4];
    IBehaviorEventBase mEvents;                                    // +0x18
    uint32 pad1c[(0x90 - 0x1c) / 4];
};
class cSPUIBehaviorWinInterpolatorScale {
public:
    cSPUIBehaviorWinInterpolatorScale();                           // 0x007ff620
virtual void i00();
virtual void i04();
virtual void i08();
virtual void i0c();
virtual void i10();
virtual void i14();
virtual void i18();
virtual void i1c();
virtual void i20();
virtual void i24();
virtual void i28();
virtual void i2c();
    virtual void SetRange(float from, float to);              // 0x30
    uint32 pad[(0x24 - 4) / 4];
};
class cSPUIBehaviorTimeFunctionDampedPeriodic {
public:
    cSPUIBehaviorTimeFunctionDampedPeriodic(int mode);             // 0x007fd610
    void SetParameters(float period, float phase, float offset, float amplitude,
                       float damping, int repeat);                 // 0x007fd650
    uint32 pad[0x50 / 4];
};
class cSPUIBehaviorActionWinInterpolator : public IBehaviorAction {
public:
    cSPUIBehaviorActionWinInterpolator();                          // 0x007fdab0
    uint32 pad[(0x60 - 4) / 4];
};
namespace SP {
class cGameModeManager {
public:
    uint32 GetActiveModeID();                                      // 0x00a42730
};
cGameModeManager* GameModeManager();                               // 0x00b3d320
}
namespace SP {
}
namespace SP {
class cGameBehaviorManager;
class cBundleManager;
cGameBehaviorManager* BehaviorManager();                           // 0x00b3d260
cBundleManager* BundleManager();                                   // 0x00b3d2b0
cGameNounManager* NounManager();                                   // 0x00b3d300
}
static const uint32 kModeEditor = 0x1654c05;
static const uint32 kModeCiv    = 0x1654c04;
class IVisibility {
public:
virtual void q00();
virtual void q04();
virtual void q08();
virtual void q0c();
virtual void q10();
virtual void q14();
virtual void q18();
virtual void q1c();
virtual void q20();
virtual void q24();
virtual void q28();
virtual void q2c();
virtual void q30();
virtual void q34();
virtual void q38();
virtual void q3c();
virtual void q40();
virtual void q44();
virtual void q48();
virtual void q4c();
virtual void q50();
virtual void q54();
    virtual bool IsVisible();                                  // 0x58
};
struct cMapObject {                    // a city / vehicle that owns a minimap icon
    uint32 pad[0x34 / 4];
    IVisibility mVisibility;           // +0x34
};
struct cPlacedObject {                 // result of the 0x00ac86d0 lookup
    uint32 pad[0x120 / 4];
    IVisibility mVisibility;           // +0x120
};
extern "C" void* FUN_00ac8730(uint32 key) throw(...);                            // 0x00ac8730 (cdecl)
extern "C" cPlacedObject* FUN_00ac86d0(uint32 key) throw(...);                   // 0x00ac86d0 (cdecl)
struct KeyVector { uint32* mpBegin; uint32* mpEnd; };
struct cKeyListOwner {
    KeyVector& GetKeys();                                          // 0x00bef6c0
};
struct FeedbackFlags { uint32 m0; bool mbSeen; };
struct FeedbackFlagsMap {
    FeedbackFlags& operator[](const uint32& key);                  // 0x00e11910
};
extern FeedbackFlagsMap gMinimapFeedbackFlags;
struct cIconInfo;
struct MinimapMsg {
    void* vtable;
    int mRefCount;
    uint32 mKey;          // +0x08 object / control id
    uint32 m0c;
    uint32 mValue;        // +0x10 color / id
    uint32 m14;
    uint32 mType;         // +0x18 (also a cIconInfo* for 0x1c8c174)
    uint32 m1c;
    uint32 mEmpireID;     // +0x20
};
class RefObject {
public:
    virtual int AddRef();
    virtual int Release();
};
struct cIconInfo {                     // size 0x24
    uint32 mType;                      // +0x00
    float mX, mY, mZ;                  // +0x04
    uint32 mFlags;                     // +0x10
    AutoRefCount_s00e1_1ab0<RefObject> mpObject;  // +0x14
    float mTimeout;                    // +0x18
    uint32 mAnimState;                 // +0x1c
    uint32 m20;                        // +0x20
    cIconInfo(const cIconInfo& other);                             // 0x00e0bd70
};
struct IconMapNode {
    IconMapNode* mpNodeRight;
    IconMapNode* mpNodeLeft;
    IconMapNode* mpNodeParent;
    char mColor;
    uint32 mKey;                       // +0x10
    cIconInfo mValue;                  // +0x14
};
__forceinline IconMapNode* RBTreeIncrement(const IconMapNode* pNode) { return (IconMapNode*)RBTreeIncrement((RBNode*)pNode); }
struct IconMapIterator {
    IconMapNode* mpNode;
    IconMapIterator() : mpNode(0) {}
    IconMapIterator(IconMapNode* p) : mpNode(p) {}
    IconMapIterator(const IconMapIterator& x) : mpNode(x.mpNode) {}
    cIconInfo* operator->() const { return &mpNode->mValue; }
    IconMapIterator& operator++() { mpNode = RBTreeIncrement(mpNode); return *this; }
    bool operator==(const IconMapIterator& x) const { return mpNode == x.mpNode; }
    bool operator!=(const IconMapIterator& x) const { return mpNode != x.mpNode; }
};
struct IconMap {                       // eastl::map<uint32, cIconInfo>
    uint32 mCompare;                   // +0x00
    IconMapNode* mAnchorRight;         // +0x04 anchor
    IconMapNode* mAnchorLeft;          // +0x08
    IconMapNode* mAnchorParent;        // +0x0c
    char mAnchorColor;                 // +0x10
    uint32 mnSize;
    uint32 mAllocator;
    IconMapIterator find(const uint32& key);                       // 0x00e5c780
    IconMapIterator begin() { return IconMapIterator(mAnchorLeft); }
    IconMapIterator end() { return IconMapIterator((IconMapNode*)&mAnchorRight); }
};
class MinimapWinPrimary {
public:
virtual void w00();
virtual void w04();
virtual void w08();
virtual void w0c();
virtual void w10();
virtual void w14();
virtual void w18();
virtual void w1c();
virtual void w20();
virtual void w24();
virtual void w28();
virtual void w2c();
virtual void w30();
virtual void w34();
virtual void w38();
virtual void w3c();
virtual void w40();
virtual void w44();
virtual void w48();
virtual void w4c();
virtual void w50();
virtual void w54();
virtual void w58();
virtual void w5c();
virtual void w60();
virtual void w64();
virtual void w68();
virtual void w6c();
virtual void w70();
virtual void w74();
virtual void w78();
virtual void w7c();
virtual void w80();
virtual void w84();
virtual void w88();
    virtual void RebuildLayout();                              // 0x8c
};
class MinimapWindowPart : public IWindow {
public:
    uint32 padWindow[(0x214 - 8) / 4];
};
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveIcon(uint32_t, int, int); };
struct cIconInfo;
struct cSPUIMinimapWin_s00e1_00e0 { bool AddIcon(uint32_t, const cIconInfo*, int, bool); };
class cSPUIMinimapWin : public MinimapWinPrimary, public MinimapWindowPart, public IHandlerRC {
public:
    bool HandleMessage(uint32 messageID, void* pMessage);

    __forceinline void RemoveIcon(uint32 id, bool bRemoveWindow, int flags) { ((::cSPUIMinimapWin_s00e0_f050*)this)->RemoveIcon(id, bRemoveWindow, flags); }  // 0x00e0f9c0
    __forceinline void AddIcon(uint32 id, const cIconInfo& info, int a, int b) { ((::cSPUIMinimapWin_s00e1_00e0*)this)->AddIcon(id, (const ::cIconInfo*)&info, a, b != 0); }  // 0x00e10580
    void SetIconColor(uint32 id, uint32 color);                    // 0x00e0c490

    void ShowAttackIcon(IWindow* pWin, IconMapIterator it, uint32 id, uint32 color,
                        uint32 imageID, float decay, float duration);
    void ShowCommIcon(IWindow* pWin, IconMapIterator it, uint32 id, uint32 color,
                      uint32 imageID, float width, float height, int rows, int frames);

    uint32 padHandler[(0x24 - 4) / 4];
    bool mbPaused;                                 // +0x238 (handler +0x24)
    uint32 pad239[(0x38 - 0x28) / 4];
    AutoRefCount_s00e1_1ab0<RefObject> mpPendingTexture;      // +0x24c (handler +0x38)
    uint32 pad250[(0x44 - 0x3c) / 4];
    UILayout* mpLayout;                            // +0x258 (handler +0x44)
    uint32 pad25c[(0x108 - 0x48) / 4];
    IconMap mIconInfos;                            // +0x31c (handler +0x108)
    uint32 pad338[(0x148 - 0x124) / 4];
    uint32 mPendingFlags;                          // +0x35c (handler +0x148)
};
static inline void ReleaseRef(AutoRefCount_s00e1_1ab0<RefObject>& p) {
    RefObject* old = p.mpObject;
    if (old) {
        p.mpObject = 0;
        old->Release();
    }
}
__forceinline void cSPUIMinimapWin::ShowAttackIcon(IWindow* pWin, IconMapIterator it, uint32 id,
                                            uint32 color, uint32 imageID, float decay,
                                            float duration) {
    IWindow* pIcon = pWin->GetParent()->FindWindowByID(id, false);
    if (!pIcon) {
        AutoRefCount_s00e1_1ab0<Image> image;
        image = SPUIHelpers::GetImageFromLayout(mpLayout, imageID);

        pIcon = new (4, "UI/CivMinimap/AttackIcon", GetDefaultAllocator_009512c0()) cSPUIImageWin();
        SPUIHelpers::SetDrawableImage(pIcon, image.get(), -1);

        float width = pWin->GetRealArea().GetWidth();
        float height = pWin->GetRealArea().GetHeight();
        pIcon->SetControlID(id);
        pIcon->SetArea(Math::Rectangle(0.0f, 0.0f, width, height));
        pIcon->SetFlag(1, true);
        pIcon->SetFlag(0x10, true);
        pWin->GetParent()->AddWindow(pIcon);
        SPUIHelpers::AnchorWindowToWindow(pWin, pIcon, 0x300, 0);
        if (!(it->mFlags & 1)) {
            pIcon->GetParent()->BringToFront(pIcon);
        }
        pIcon->SetShadeColor(color);

        cSPUIBehaviorWinBoolStateEvent* pEvent =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator_009512c0())
                cSPUIBehaviorWinBoolStateEvent(1, 0x25a5f84, id, 0);
        pIcon->AddWinProc(object_cast<IWinProc>(pEvent, 0x2f009dd0));
        it->mAnimState = 0;

        cSPUIBehaviorWinInterpolatorScale* pScale =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator_009512c0()) cSPUIBehaviorWinInterpolatorScale();
        pScale->SetRange(1.5f, 2.5f);

        cSPUIBehaviorTimeFunctionDampedPeriodic* pTime =
            new (4, "CivMinimap/AttackAnimation", GetDefaultAllocator_009512c0()) cSPUIBehaviorTimeFunctionDampedPeriodic(1);
        pTime->SetParameters(100.0f, 0.0f, 0.0f, 2.0f, 0.0f, -1);
        pTime->SetParameters(decay, 0.0f, 0.0f, 2.0f, 1e-5f, -1);

        cSPUIBehaviorActionWinInterpolator* pAction =
            new (8, "CivMinimap/AttackAnimation", GetDefaultAllocator_009512c0()) cSPUIBehaviorActionWinInterpolator();
        ((Interp*)pAction)->SetValueInterp((IObj*)pScale);
        ((Interp*)pAction)->SetTimeFunction((IObj*)pTime);
        pEvent->mEvents.AddAction(pAction);
    }
    it->mTimeout = SPUIHelpers::GetElapsedSeconds() + duration;
    pIcon->Invalidate();
}
__forceinline void cSPUIMinimapWin::ShowCommIcon(IWindow* pWin, IconMapIterator it, uint32 id,
                                          uint32 color, uint32 imageID, float width,
                                          float height, int rows, int frames) {
    IWindow* pIcon = pWin->GetParent()->FindWindowByID(id, false);
    if (!pIcon) {
        AutoRefCount_s00e1_1ab0<Image> image;
        image = SPUIHelpers::GetImageFromLayout(mpLayout, imageID);

        pIcon = new (8, "UI/CivMinimap/CommIcon", GetDefaultAllocator_009512c0()) cSPUIAnimatedIconWin();
        pIcon->SetControlID(id);
        pIcon->SetArea(Math::Rectangle(0.0f, 0.0f, width, height));
        pIcon->SetFlag(1, true);
        pIcon->SetFlag(0x10, true);
        pWin->GetParent()->AddWindow(pIcon);
        SPUIHelpers::AnchorWindowToWindow(pWin, pIcon, 0x300, 0);
        if (!(it->mFlags & 1)) {
            pIcon->GetParent()->BringToFront(pIcon);
        }
        pIcon->SetShadeColor(color);

        IAnimatedIcon* pAnim = (IAnimatedIcon*)pIcon->Cast(0x106f146);
        pAnim->SetImage(image.get(), 4, rows, frames);
        pAnim->SetPeriod(500);
    }
    pIcon->Invalidate();
}
// ---- items of slice s00e11ab0 end

// ---- items of slice s00da5900 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned __int64   u64;
void  __cdecl FUN_00da62d0(void* c, void* tribe, u32 lo, u32 hi);         // 0x00da62d0 (this slice)
__forceinline void FUN_00da6270(void* c, int a) { FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }
u64   __cdecl FUN_00da6090_s00da_5900(u32 index);            // 0x00da6090 (this slice)
struct cTribe_s00da_5900;
struct cSPCreatureCitizen_s00da_5900;
struct HRes {
virtual void h00();
virtual void h01();
virtual void h02();
virtual void h03();
virtual void h04();
virtual void h05();
virtual void h06();
virtual void h07();
virtual void h08();
virtual void h09();
virtual void h10();
    virtual cSPVector3* GetPos();                        // slot +0x2c
    virtual cSPVector3* GetDir();                        // slot +0x30
    char  mPad[0x38 - 4];                          // vfptr + pad
    float mf38;                                    // +0x38
};
struct AppA {
virtual void a00();
virtual void a01();
virtual void a02();
    virtual HRes* GetByHash(u32 hash);             // +0x0c
virtual void a04();
virtual void a05();
virtual void a06();
virtual void a07();
virtual void a08();
virtual void a09();
virtual void a10();
    virtual bool Available();                      // +0x2c (returns a char)
};
struct Spat {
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
    virtual cSPVector3* GetPos();                        // +0x2c
    virtual void s12();                            // +0x30
    virtual void s13();                            // +0x34
    virtual void SetFacing(cSPVector3* v);               // +0x38
    virtual void SetOrientation(RwQuaternion* q);          // +0x3c
};
struct SpatialPos {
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
    virtual cSPVector3* GetPos();                        // +0x2c
};
struct CombatSub {
virtual void c00();
virtual void c01();
virtual void c02();
virtual void c03();
virtual void c04();
virtual void c05();
virtual void c06();
virtual void c07();
virtual void c08();
virtual void c09();
virtual void c10();
virtual void c11();
virtual void c12();
virtual void c13();
virtual void c14();
virtual void c15();
virtual void c16();
virtual void c17();
virtual void c18();
virtual void c19();
virtual void c20();
virtual void c21();
    virtual float GetMaxHealth();                  // +0x58
};
struct behavior_stimuli_s00da_5900 {
    int   mStimulusID;                             // +0x0
    void* mTarget;                                 // +0x4
    int   mValue;                                  // +0x8 (duration)
    char  mPad0c[0x18 - 0xc];
    int   mF18;                                    // +0x18

    __forceinline void ClearAll(u32 lo, u32 hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }                // 0x00bc98f0 (ret 8)
    void* Play(u32 lo, u32 hi);                    // 0x00bc96a0 (ret 8)
    void  PlayWith(u32 lo, u32 hi, float duration, void* target);   // 0x00bc97f0 (ret 0x10)
    __forceinline void GetAny() { ((::behavior_stimuli*)this)->GetAny(); }                // 0x00d997e0
};
struct AgentNode;
struct behavior_stimuli_s00da_5900;
struct cBehaviorTreeData_s00da_5900 {
    char             mPad00[8];
    behavior_stimuli_s00da_5900 mStimuli;                     // +0x08
    char             mPad[0x60c - 0x8 - sizeof(behavior_stimuli_s00da_5900)];
    __forceinline int* FirstPending() { return (int*)((::cAgentOrderManager*)this)->FirstPending(); }                         // 0x00bca2c0
    __forceinline void PopFront() { ((::cAgentOrderManager*)this)->PopFront(); }                             // 0x00bcaf40
    void   OrderOp(AgentNode* node, cSPCreatureCitizen_s00da_5900* c, void* a, void* fn);  // 0x00bcb480
};
struct cSPCreatureCitizen_s00da_5900 {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cSPCreatureCitizen_s00da_5900* GetByHash(u32 hash);   // +0x0c
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
    virtual AppA* GetApp();                        // +0x30

    char               mPad04[0x34 - 4];
    Spat               mSpat;                      // +0x34
    char               mPad34[0xc0 - 0x34 - sizeof(Spat)];
    SpatialPos         mPos;                       // +0xc0
    char               mPadc0[0x5a8 - 0xc0 - sizeof(SpatialPos)];
    CombatSub          mCombat;                    // +0x5a8
    char               mPad5a8[0x5e0 - 0x5a8 - sizeof(CombatSub)];
    float              mF5e0;                      // +0x5e0
    char               mPad5e0[0xb4c - 0x5e0 - 4];
    cBehaviorTreeData_s00da_5900* mpBTree;                    // +0xb4c
    char               mPadb4c[0xb5e - 0xb4c - 4];
    bool               mbDead;                     // +0xb5e

    __forceinline cTribe_s00da_5900* GetTribe() { return (cTribe_s00da_5900*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    bool    IsLeader();                            // 0x00c232d0
    void    ForceOrdersUpdate();                   // 0x00c26450
    __forceinline cSPCreatureCitizen_s00da_5900* GetTargetAsCreature() { return (cSPCreatureCitizen_s00da_5900*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    void    SetInteractionTarget(float f);         // 0x00c0b970
};
struct cTribe_s00da_5900 {
    char  mPad00[0x2c8];
    float mF2c8;                                   // +0x2c8
    char  mPad2cc[0x556 - 0x2cc];
    u8    mF556;                                   // +0x556
    __forceinline u32 GetAdultPopulation() { return (u32)((::cTribe*)this)->GetAdultPopulation(); }  // 0x00c8f370
};
struct AgentNode {
    char mPad000[0x1a8];
    u32  mBand;                                    // +0x1a8
    char mPad1ac[0x224 - 0x1ac];
    void* mFn224;                                  // +0x224
    void* mFn228;                                  // +0x228
};
// ---- items of slice s00da5900 end

// ---- items of slice s00dadce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VFILL(n) virtual void vs##n() {}
struct RegionOwner {
    VFILL(0) VFILL(1) VFILL(2) VFILL(3) VFILL(4) VFILL(5) VFILL(6) VFILL(7)
    VFILL(8) VFILL(9) VFILL(10) VFILL(11) VFILL(12) VFILL(13) VFILL(14) VFILL(15)
    VFILL(16) VFILL(17) VFILL(18) VFILL(19) VFILL(20) VFILL(21) VFILL(22)
    virtual struct Region* FindRegion(uint32_t key);
};
struct RegionPosition {
    VFILL(0) VFILL(1) VFILL(2) VFILL(3) VFILL(4) VFILL(5) VFILL(6) VFILL(7)
    VFILL(8) VFILL(9) VFILL(10)
    virtual float* GetPosition();
};
struct RegionBase_s00da_dfb0 {                            // primary base, +0x000..+0x5a7
    virtual void v00();
    char pad4[0xc0 - 4];
    RegionPosition sub;                                   // +0xc0
    char pad1[0x5a8 - 0xc0 - sizeof(RegionPosition)];
};
struct RegionTarget_s00da_dfb0 { virtual void v00(); };   // +0x5a8, the interface handed to the host
struct Region : RegionBase_s00da_dfb0, RegionTarget_s00da_dfb0 {};
struct SpawnHost {
    VFILL(0) VFILL(1) VFILL(2) VFILL(3) VFILL(4) VFILL(5) VFILL(6) VFILL(7)
    VFILL(8) VFILL(9) VFILL(10) VFILL(11) VFILL(12) VFILL(13) VFILL(14) VFILL(15)
    VFILL(16) VFILL(17) VFILL(18) VFILL(19) VFILL(20) VFILL(21) VFILL(22) VFILL(23)
    VFILL(24) VFILL(25) VFILL(26) VFILL(27) VFILL(28) VFILL(29) VFILL(30) VFILL(31)
    VFILL(32)
    virtual void Attach(struct RegionTarget_s00da_dfb0* p, bool a, bool b);
};
struct SpawnIn {
    int32_t pad0;
    RegionOwner* owner;                                   // +0x4
    int32_t pad1;
    float x, y, z;                                        // +0xc, +0x10, +0x14
};
struct SpawnOut {
    int32_t zero0;                                        // +0x0
    float radius;                                         // +0x4
    float x, y, z;                                        // +0x8, +0xc, +0x10
    int32_t zero1;                                        // +0x14
};
static double ClampRadius(double v)
{
    if (2.0 <= v)
        return 2.0;
    if (v < 1.0)
        return 1.0;
    return v;
}
namespace SP {
}
namespace SP {
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
}
namespace SP {
template <class B> struct VPad<0, B> : B {};
}
namespace SP {
extern const float g_1473c70;           // 0x01473c70  10.0  vignette timeout
}
namespace SP {
extern const float g_1486110_s00da_dce0;           // 0x01486110  20.0  attack stimulus value
}
namespace SP {
extern const float g_1470f1c_s00da_dce0;           // 0x01470f1c  2.0   upper bound / speed
}
namespace SP {
extern const float g_1486114;           // 0x01486114  height jitter bound
}
namespace SP {
extern const float g_1485720_s00da_dce0;           // 0x01485720  1.0
}
namespace SP {
extern const float g_147c218_s00da_dce0;           // 0x0147c218  "no target" stimulus value
}
namespace SP {
extern const float g_13ebc4c;           // 0x013ebc4c  60.0  worship stimulus value
}
namespace SP {
}
namespace SP {
__forceinline void* WatchMemoryBlock(uint32_t block) { return (void*)::WatchMemoryBlock((cStimulusContext*)block); }
}
namespace SP {
struct RefA {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual const Vector3* GetPosition();                              // +0x2c
};
}
namespace SP {
struct RefB : VPad<10, RefA> { virtual bool IsAtGoal(); };          // +0x58
}
namespace SP {
struct RefC : VPad<5, RefB> { virtual float GetSpeed(); };          // +0x70
}
namespace SP {
struct RefD : RefC { virtual float GetDistance(); };                // +0x74
}
namespace SP {
struct RefE : VPad<17, RefD> {
    virtual void AddRefBundle();                                    // +0xbc
    virtual void ReleaseBundle();                                   // +0xc0
};
}
namespace SP {
struct RefObj : VPad<10, RefE> { virtual void NotifyEc(); };        // +0xec
}
namespace SP {
struct Loco_s00da_dce0 : RefObj {
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
    void* FUN_00c420d0();                                          // 0x00c420d0  nearby list
};
}
namespace SP {
struct cTargetV0 { virtual void q00(); };
}
namespace SP {
struct cTargetQuery : VPad<21, cTargetV0> {
    virtual void Query(int* id, int a, int* count, int b);          // +0x58
};
}
namespace SP {
struct cCreatureV0 {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
    virtual void pv2();                                             // +0x08
    virtual void* GetAnimEvent(uint32_t eventId);                    // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool IsTargetable();                                    // +0x2c
};
}
namespace SP {
struct cCreatureV1 : VPad<7, cCreatureV0> { virtual void* GetRid(); };            // +0x4c
}
namespace SP {
struct cCreatureV2 : VPad<13, cCreatureV1> {
    virtual void Notify(void* p, int a, int b);                     // +0x84
};
}
namespace SP {
struct cCreatureV3 : VPad<11, cCreatureV2> { virtual void* LookupOrder(uint32_t key); };  // +0xb4
}
namespace SP {
struct cOrderValue {
    uint32_t pad00;                                                 // +0x00
    uint32_t pad04;                                                 // +0x04
    int32_t  mTag;                                                  // +0x08
};
}
namespace SP {
class cAnimNode {                                                   // result of Play()
public:
    uint32_t pad00[3];                                              // +0x00..+0x0b
    int32_t  mKind;                                                 // +0x0c
};
}
namespace SP {
struct BehaviorStimuli_s00da_dce0 {
    cAnimNode* Play(uint32_t id, int flags);                        // 0x00bc96a0
    __forceinline void ClearAll(uint32_t a, uint32_t mask) { ((::Stimuli*)this)->ClearAll(a, mask); }                 // 0x00bc98f0
    __forceinline void SetStimulus(uint32_t a, uint32_t b, float f, void* d) { ((::Stimuli*)this)->Add(a, b, f, (::StimulusTarget*)d); }   // 0x00bc97f0
};
}
namespace SP {
struct cBundleQuery {                                               // creature +0x34
    __forceinline void* FUN_00cee330() { return ((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // 0x00cee330
};
}
namespace SP {
struct cBundleObj {
    uint8_t pad00[0x134];                                           // +0x000..+0x133
    float   mf134;                                                  // +0x134
};
}
namespace SP {
struct cSPTimer_s00da_dce0 {                                                   // creature +0xfd0
    __forceinline void Restart() { ((SP::cSPTimer*)this)->Restart(); }                                                 // 0x00bc3130
};
}
namespace SP {
struct cTribe_s00da_dce0;
}
namespace SP {
struct cTribeVec;
}
namespace SP {
struct cOrderNode;
}
namespace SP {
struct cAgentOrder_s00da_dce0;
}
namespace SP {
struct nSPBehaviorTree;
}
namespace SP {
struct cArtifact;
}
namespace SP {
class cSPCreatureBase_s00da_dce0 : public cCreatureV3 {
public:
    uint32_t pad04[(0x34 - 4) / 4];                                 // +0x004..+0x033
    cBundleQuery mBundle;                                           // +0x034
    uint8_t  pad35[0xc0 - 0x35];                                    // +0x035..+0x0bf
    Loco_s00da_dce0     mLoco;                                                 // +0x0c0
    uint8_t  padC4[0x135 - 0xc4];                                   // +0x0c4..+0x134
    uint8_t  mb135;                                                 // +0x135  targetable flag
    uint8_t  pad136[0x5a8 - 0x136];                                 // +0x136..+0x5a7
    uint8_t  mb5a8;                                                 // +0x5a8  handed to Notify
    uint8_t  pad5a9[0xb4c - 0x5a9];                                 // +0x5a9..+0xb4b
    nSPBehaviorTree* mpBehavior;                                    // +0xb4c
    uint32_t padB50;                                                // +0xb50
    cTargetQuery* mpB54;                                            // +0xb54
    uint8_t  padB58[0xfd0 - 0xb58];                                 // +0xb58..+0xfcf
    cSPTimer_s00da_dce0 mTimer;                                                // +0xfd0

    char     FUN_00c0e0c0(uint32_t id);                             // 0x00c0e0c0
    __forceinline void FUN_00c0d0c0(uint32_t a, char b) { ((::CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }  // 0x00c0d0c0
    void*    GetTargetAsCreature();                                 // 0x00c0ee70
    bool     AnimationFinished(uint32_t handle);                    // 0x00c12400
    __forceinline uint32_t PlayAnimationWithTargetObj(uint32_t id, void* target, int a, int b) { return ((uint32_t (__thiscall*)(void*, uint32_t, void*, int, int))::FUN_00c14940)(this, id, target, a, b); }  // 0x00c14940
    __forceinline uint32_t InterruptAnimationWithTargetObj(uint32_t id, void* target, int a, int b) { return ((uint32_t (__thiscall*)(void*, uint32_t, void*, int, int))::FUN_00c149c0)(this, id, target, a, b); }  // 0x00c149c0
    __forceinline void MoveToPointAtSpeed(int mode, const Vector3* pos, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)pos, a, b); }  // 0x00c1c1d0
    __forceinline void ForceOrdersUpdate() { ((::cSPCreatureCitizen_s00c2_5a50*)this)->ForceOrdersUpdate(); }  // 0x00c26450
    __forceinline cTribe_s00da_dce0* GetTribe() { return (cTribe_s00da_dce0*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    bool     IsLeader();                                            // 0x00c232d0
};
}
namespace SP {
struct cTribeVec {                                                  // {begin, end} of dwords
    uint32_t* begin;
    uint32_t* end;
};
}
namespace SP {
struct cSlotObjBase {
virtual void q00();
virtual void q04();
virtual void q08();
virtual void q0c();
virtual void q10();
virtual void q14();
virtual void q18();
virtual void q1c();
virtual void q20();
virtual void q24();
virtual void q28();
    virtual void* Slot2c();                                         // +0x2c
};
}
namespace SP {
struct cSlotObj : VPad<11, cSlotObjBase> {
    virtual void* Slot5c(void* out);                                // +0x5c
};
}
namespace SP {
struct cTribeV0 { virtual void t00(); };
}
namespace SP {
struct cTribe_s00da_dce0 : VPad<35, cTribeV0> {
    uint32_t pad04[(0x120 - 4) / 4];                                // +0x004..+0x11f
    cSlotObj mSub;                                                  // +0x120
    uint8_t  pad124[0x20c - 0x124];                                 // +0x124..+0x20b
    uint8_t  m20c;                                                  // +0x20c
    uint8_t  pad20d[0x26c - 0x20d];                                 // +0x20d..+0x26b
    int32_t  m26c;                                                  // +0x26c  cached vignette id

    virtual cTribeVec* GetMembers();                                // +0x90 0x00c8e810
    __forceinline void FUN_00c94b50(float v) { ((::cTribe_s00c9_47d0*)this)->SquirtFishingSplash(v); }  // 0x00c94b50
};
}
namespace SP {
struct cVecRange {                                                  // generic {begin, end}
    uint32_t* begin;
    uint32_t* end;
};
}
namespace SP {
struct cListItemV0 { virtual void q00(); };
}
namespace SP {
struct cListItem : VPad<45, cListItemV0> {
    virtual void* Query(uint32_t id);                               // +0xb8
};
}
namespace SP {
struct cArtifactV0 {
    virtual void AddRef();                                          // +0x00
    virtual void Release();                                         // +0x04
};
}
namespace SP {
struct cArtifact : cArtifactV0 {
    uint8_t  pad04[0x34 - 4];                                       // +0x004..+0x033
    cSlotObj mSub;                                                  // +0x034
    uint8_t  pad35[0xab - 0x35];                                    // +0x035..+0x0aa
    uint8_t  mbab;                                                  // +0x0ab

    bool IsRare();                                                  // 0x00c74ca0
};
}
namespace SP {
class cOrderNode {
public:
    uint32_t  pad00[4];                                             // +0x000..+0x00f
    int       mState;                                               // +0x010
    uint8_t   pad14[0x1a0 - 0x14];                                  // +0x014..+0x19f
    cArtifact* mpObject;                                            // +0x1a0

    uint32_t GetId1(int a);                                         // 0x00bc9be0  (ret 4)
    uint32_t GetId3(int a, void* b, int c);                         // 0x00bc9be0  (ret 0xc)
    bool     IsDone();                                              // 0x00bc9b50
    void     FUN_00bc9bf0(int a, void* b);                          // 0x00bc9bf0  (ret 8)
};
}
namespace SP {
struct cOrderPayload {
    uint32_t mValue;                                                // +0x00
    uint8_t  pad04[0x10 - 4];                                       // +0x04..+0x0f
    uint8_t  mFlags10;                                              // +0x10  pointer/value tag bits
    uint8_t  pad11;                                                 // +0x11
    uint16_t mTag12;                                                // +0x12
    uint32_t* FUN_005727b0();                                       // 0x005727b0 (thiscall)
};
}
namespace SP {
#pragma pack(push, 1)
struct cAgentOrder_s00da_dce0 {
    uint32_t mTag;                                                  // +0x00  0x16 = order record
    uint8_t  pad04[0x39 - 4];                                       // +0x04..+0x38
    cOrderPayload mPayload;                                         // +0x39
};
#pragma pack(pop)
}
namespace SP {
class cAgentOrderManager_s00da_dce0 {
public:
    __forceinline cOrderNode* FindNode(uint32_t id, void* fn, cSPCreatureBase_s00da_dce0* c) { return (cOrderNode*)((::cAgentOrderManager*)this)->FindNode((int)id, (bool (*)(void*, void*))fn, (void*)c); }                 // 0x00bca620
    __forceinline cOrderNode* CreateNode(uint32_t id, int count, uint32_t token, const char* name) { return (cOrderNode*)((::VignetteList*)this)->Insert((const char*)id, (unsigned int)count, (int)token, (int)name); } // 0x00bcb0b0
};
}
namespace SP {
__forceinline cAgentOrderManager_s00da_dce0* GetOrderManager() { return (cAgentOrderManager_s00da_dce0*)::GetOrderManager(); }  // 0x00bc9b00
}
namespace SP {
struct nSPBehaviorTree {
    uint32_t pad00[2];                                              // +0x000..+0x007
    BehaviorStimuli_s00da_dce0 mStimuli;                                       // +0x008
    uint8_t  pad0c[0x600 - 0x0c];                                   // +0x00c..+0x5ff
    cOrderNode* mpNode;                                             // +0x600
    int32_t  m604;                                                  // +0x604

    cAgentOrder_s00da_dce0* FirstPending();                                    // 0x00bca2c0
    __forceinline void Attach(void* node, cSPCreatureBase_s00da_dce0* c, void* block, void* fn) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)node, (int)c, (int)block, (void*)fn); }  // 0x00bcb480
    void Refresh();                                                 // 0x00bcb430
};
}
namespace SP {
struct cSomeMgr {
    cVecRange* FUN_00bc7610(uint32_t key, int zero);                // 0x00bc7610 (ret 8)
    uint32_t   FUN_00bc65f0();                                      // 0x00bc65f0
    __forceinline bool FUN_00bc3df0(uint32_t id) { return ((::Reg*)this)->isDisabled(id) != 0; }                           // 0x00bc3df0 (ret 4)
    void       FUN_00bc5040(uint32_t id);                           // 0x00bc5040 (ret 4)
    uint32_t   FUN_00bc4900(uint32_t id);                           // 0x00bc4900 (ret 4)
    uint32_t   FUN_00bc4900(void* id, void* c, uint32_t flagWord);  // 0x00bc4900 (ret 0xc)
    int32_t    FUN_00bc3db0(uint32_t x);                            // 0x00bc3db0
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
}
namespace SP {
struct cRelationshipMgr {
    int32_t FUN_00d00a70(uint32_t a, uint32_t b, int one);          // 0x00d00a70
};
}
namespace SP {
}
namespace SP {
struct cEconomyMgr {
    void FUN_00ac7eb0(void* a, void* b);                            // 0x00ac7eb0
};
}
namespace SP {
}
namespace SP {
struct cSlotFiller {
    void FillSlots(void*);                                               // 0x00b033b0
};
}
namespace SP {
}
namespace SP {
struct cPlanetQuery {
    void FUN_00b45410();                                            // 0x00b45410
};
}
namespace SP {
}
namespace SP {
extern "C" void FUN_00da80f0() throw(...);                                                // 0x00da80f0  worship order fn
}
namespace SP {
struct AwarenessAttackBlock {                                       // attack tick / deactivate
    uint32_t mId;                                                   // +0x00
    int32_t  mCount;                                                // +0x04
};
}
namespace SP {
struct GreetBlock {                                                 // AWARENESS_GREET
    uint32_t mOrder;                                                // +0x00
};
}
namespace SP {
struct ChaseBlock {                                                 // pursuit of one target
    uint32_t mState;                                                // +0x00
    float    mfTimer;                                               // +0x04
    Vector3     mPos;                                                  // +0x08
    uint32_t mHandle;                                               // +0x14
};
}
namespace SP {
struct VignetteBlock {
    float    mfTimeout;                                             // +0x00
    uint8_t  mb4;                                                   // +0x04
    uint8_t  pad5[3];                                               // +0x05
    int32_t  mVignette;                                             // +0x08
};
}
namespace SP {
struct DomesticationBlock {
    uint32_t mId;                                                   // +0x00
    uint8_t  mb4;                                                   // +0x04
    uint8_t  pad5[3];                                               // +0x05
};
}
namespace SP {
struct VignetteRequest {
    uint8_t  pad00[0x18];                                           // +0x00..+0x17
    uint32_t mIndex;                                                // +0x18
    uint32_t mKey;                                                  // +0x1c
};
}
namespace SP {
struct SlotList {                                                   // +0x14 begin, +0x18 end
    uint8_t  pad00[0x14];                                           // +0x00..+0x13
    uint32_t* mpBegin;                                              // +0x14
    uint32_t* mpEnd;                                                // +0x18
};
}
namespace SP {

}
namespace SP {
struct OrderValueBlock {
    uint32_t mValue;                                                // +0x00
    uint32_t mZero4;                                                // +0x04
    uint32_t mZero8;                                                // +0x08
};
}
// ---- items of slice s00dadce0 end

// ---- items of slice s00db0130 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* gPropertyList;                          // 0x1581288
extern const float kDefaultFeedbackTimerLimit;                          // 0x013ebc5c
extern const float kF147c218;                          // 0x0147c218
#define PV_s00db_0130(n) virtual void pv##n();
struct IRef { virtual void AddRef(); virtual void Release(); };
struct Spatial_s00db_0130 {
    PV_s00db_0130(0) PV_s00db_0130(1) PV_s00db_0130(2) PV_s00db_0130(3) PV_s00db_0130(4) PV_s00db_0130(5) PV_s00db_0130(6) PV_s00db_0130(7) PV_s00db_0130(8) PV_s00db_0130(9) PV_s00db_0130(10)
    virtual const cSPVector3* GetPosition();                 // +0x2c
    PV_s00db_0130(12) PV_s00db_0130(13) PV_s00db_0130(14) PV_s00db_0130(15) PV_s00db_0130(16) PV_s00db_0130(17) PV_s00db_0130(18) PV_s00db_0130(19) PV_s00db_0130(20) PV_s00db_0130(21)
    virtual bool vf58();                               // +0x58
    virtual const cSPVector3* GetOffset(cSPVector3* out);          // +0x5c
    PV_s00db_0130(24) PV_s00db_0130(25) PV_s00db_0130(26) PV_s00db_0130(27) PV_s00db_0130(28)
    virtual float GetRadius();                         // +0x74
    __forceinline char* FUN_00cee330() { return (char*)((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // bundle query: returns the first bundle entry or 0
};
struct IWinTextHolder {                                // EA::AutoRefCount<...> out of line operator=
    IRef* mp;
    IWinTextHolder() : mp(0) {}
    __forceinline void Assign(IRef* p) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)p); }  // 0x00b5f950, ret 4
};
struct TargetHolder {
    IRef* mp;
    TargetHolder() : mp(0) {}
    void __thiscall Assign(void* p);                   // 0x00c35d50, ret 4
};
struct Tribe_s00db_0130 : IRef {
    PV_s00db_0130(2) PV_s00db_0130(3) PV_s00db_0130(4) PV_s00db_0130(5) PV_s00db_0130(6) PV_s00db_0130(7) PV_s00db_0130(8) PV_s00db_0130(9) PV_s00db_0130(10) PV_s00db_0130(11) PV_s00db_0130(12) PV_s00db_0130(13)
    PV_s00db_0130(14) PV_s00db_0130(15) PV_s00db_0130(16) PV_s00db_0130(17) PV_s00db_0130(18) PV_s00db_0130(19) PV_s00db_0130(20) PV_s00db_0130(21) PV_s00db_0130(22) PV_s00db_0130(23) PV_s00db_0130(24)
    virtual void vf64();                               // +0x64
    uint32_t pad04[(0x120 - 4) / 4];
    Spatial_s00db_0130  mPos;                                     // +0x120
    uint32_t pad124[(0x260 - 0x124) / 4];
    struct Obj260* mpObj;                              // +0x260
    uint32_t pad264[1];
    float    mfRadius;                                 // +0x268
    __forceinline cSPVector3* FUN_00c91190(cSPVector3* out, int a) { return (cSPVector3*)((::cTribe_s00c9_0b40*)this)->GetToolPosition((float*)out, a); }  // ret 8
};
struct Obj260 {
    uint32_t pad[0x34 / 4];
    Spatial_s00db_0130  mSpatial;                                 // +0x34
};
struct AnimCtl_s00db_0130 {
    void* __thiscall PlayIdleAnimation(unsigned id, int a);        // 0x00bc96a0, ret 8
    __forceinline void  __thiscall FUN_00bc97f0(int a, int b, float c, int d) { ((::Stimuli*)this)->Add(a, b, c, (::StimulusTarget*)d); }   // ret 0x10
};
struct GiftTask;
struct Citizen_s00db_0130;
struct AnimOwner_s00db_0130 {
    uint32_t pad[2];
    AnimCtl_s00db_0130  mCtl;                                     // +8
    __forceinline void __thiscall FUN_00bcb480(GiftTask* t, Citizen_s00db_0130* c, int a, int b) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)t, (int)c, (int)a, (void*)b); }   // ret 0x10
};
struct MgrB48 {
};
struct Combatant_s00db_0130 {                          // the creature's cCombatant base (0xc8 bytes)
    virtual void v0();
    uint32_t pad04[(0xc8 - 4) / 4];
};
struct CitizenParts_s00db_0130 : IRef {                // the bases in front of cCombatant
    PV_s00db_0130(2) PV_s00db_0130(3) PV_s00db_0130(4) PV_s00db_0130(5) PV_s00db_0130(6) PV_s00db_0130(7) PV_s00db_0130(8) PV_s00db_0130(9) PV_s00db_0130(10) PV_s00db_0130(11) PV_s00db_0130(12) PV_s00db_0130(13)
    PV_s00db_0130(14) PV_s00db_0130(15) PV_s00db_0130(16) PV_s00db_0130(17) PV_s00db_0130(18) PV_s00db_0130(19) PV_s00db_0130(20) PV_s00db_0130(21) PV_s00db_0130(22) PV_s00db_0130(23) PV_s00db_0130(24) PV_s00db_0130(25) PV_s00db_0130(26)
    PV_s00db_0130(27) PV_s00db_0130(28) PV_s00db_0130(29) PV_s00db_0130(30) PV_s00db_0130(31) PV_s00db_0130(32)
    virtual void vf84(Combatant_s00db_0130* pTarget, int a, int b);   // +0x84
    __forceinline Tribe_s00db_0130* GetTribe() { return (Tribe_s00db_0130*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    uint32_t pad04[(0x34 - 4) / 4];
    Spatial_s00db_0130  mBundle;                                  // +0x34
    uint32_t pad38[(0xc0 - 0x38) / 4];
    Spatial_s00db_0130  mLoco;                                    // +0xc0
    uint32_t padc4[(0x5a8 - 0xc4) / 4];
};
struct Citizen_s00db_0130 : CitizenParts_s00db_0130, Combatant_s00db_0130 {   // cCombatant at +0x5a8
    uint32_t pad670[(0xb48 - 0x670) / 4];
    MgrB48*    mpB48;                                  // +0xb48
    AnimOwner_s00db_0130* mpAnim;                                 // +0xb4c
};
struct Target {
virtual void AddRef();
virtual void Release();
    uint32_t pad04[(0x34 - 4) / 4];
    Spatial_s00db_0130  mSpatial;                                 // +0x34
    uint32_t pad38[(0x128 - 0x38) / 4];
    void*    mp128;                                    // +0x128
};
struct TargetQuery {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual IRef* Query(uint32_t id);                  // +0xc
};
struct ParamObj {
    uint32_t pad[2];
    TargetQuery* mpQuery;                              // +8
};
struct EffectCircle {                                  // 100 bytes, "Simulator/GiftActionCircle"
    uint32_t data[25];
    EffectCircle();                                    // 0x00afba10
    __forceinline void FUN_00af9cf0(const cSPVector3* p, float r, const cSPVector3* dir, float z) { ((void (__thiscall*)(void*, const cSPVector3*, float, const cSPVector3*, float))::FUN_00af9cf0)(this, p, r, dir, z); }  // 0x00af9cf0
    __forceinline void FUN_00afef10(int a, float s) { ((cSurfaceDecal*)this)->Emit(a, s); }  // 0x00afef10
};
void* __cdecl operator new(unsigned size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct TaskBase0 {
    uint32_t pad0[6];
    int      mCount;                                   // +0x18
    uint32_t pad1c[(0x1a4 - 0x1c) / 4];
    __forceinline void __thiscall FUN_00bc9b20(Citizen_s00db_0130* c) { ((::EntryState*)this)->SetCurrent((unsigned int)c); }          // ret 4
};
struct GiftBase {                                      // sub-object at +0x1a4
    cSPVector3  pos;                                         // +0
    cSPVector3  dir;                                         // +0xc
    int   mi18;
    float f1c;
    bool  mbFlag;                                      // +0x20
    EffectCircle* mpEffect;                            // +0x24
    uint32_t pad28;
    EA::AutoRefCount<Tribe_s00db_0130>   mpTribe;      // +0x2c
    EA::AutoRefCount<Citizen_s00db_0130> mpOther;      // +0x30
};
struct GiftTask : TaskBase0 {
    GiftBase mGift;                                    // +0x1a4
};
struct cPlanetModel_s00db_0130 {
    cSPVector3* __thiscall DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* dir);   // 0xB815A0
};
struct GiftState {                                     // behaviour state block
    int            mDone;                              // +0
    IWinTextHolder mHolder4;                           // +4
    EA::AutoRefCount<Tribe_s00db_0130>   mpTribe;      // +8
    EA::AutoRefCount<Citizen_s00db_0130> mpCitizen;    // +0xc
    EA::AutoRefCount<Target>             mpTarget;     // +0x10
    TargetHolder   mHolder14;                          // +0x14
    cSPVector3           mTargetPos;                         // +0x18
    int            mi24;
    uint32_t       pad28[(0x34 - 0x28) / 4];
    float          mf34;
};
namespace SP {
}
namespace SP {
}
namespace SP {
bool __cdecl TRIBE_NPC_GIFT_Activate(Citizen_s00db_0130* c, int p2, int p3, int p4, int p5, GiftState* st, ParamObj* prm);
}
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* in);   // 0x436CE0
__forceinline IRef* FUN_00d998d0_s00db_0130(void* obj, uint32_t id) { return (IRef*)QueryStimulus((cStimulusContext*)obj, id); }
static inline cSPVector3 operator-(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 operator*(const cSPVector3& a, float k) { return cSPVector3(a.x * k, a.y * k, a.z * k); }
static inline cSPVector3 VectorSum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline void AssignComponents(cSPVector3& out, const cSPVector3& v) { out.x = v.x; out.y = v.y; out.z = v.z; }
__forceinline float TribeRadius(Citizen_s00db_0130* pCitizen) { return pCitizen->GetTribe()->mfRadius; }
// Centres the gift circle on the ground below the spot and draws its decal.
__forceinline void PlaceGiftCircle(GiftBase* pGift, Citizen_s00db_0130* pCitizen, const cSPVector3& spot, float radius)
{
    cSPVector3 center;
    ((cPlanetModel_s00db_0130*)SP::PlanetModel())->DirectionToSurfacePosition(&center, &spot);
    pGift->mpEffect->FUN_00af9cf0(&center, radius, &pGift->dir, 0.0f);
    pGift->mpEffect->FUN_00afef10(0, TribeRadius(pCitizen) * 0.5f + 1.0f);
    FUN_00d9aa20(pGift->mpEffect);
}
// ---- items of slice s00db0130 end

// ---- items of slice s00db10d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_169f3b8[3];  // 0x0169f3b8
extern const float g_zero;  // 0x01485378
extern const float k1473c70;
extern float       k157206c, k1572070;
extern "C" void* gPropertyManager;                    // 0x0158128c
extern const char kDomesticate[] = "Domesticate";                     // 0x0147c260
extern float       k1485720;                           // 0x01485720
#define PV_s00db_10d0(n) virtual void pv##n();
struct VAny {
    virtual IRef* AddRef0();                           // 0x00
    virtual void  Rel4();                              // 0x04
    PV_s00db_10d0(2)
    virtual IRef* Query0c(uint32_t id);                // 0x0c
    PV_s00db_10d0(4)
    virtual IRef* Query14(uint32_t id);                // 0x14
    virtual void  AddRef18();                          // 0x18
    virtual void  Rel1c();                             // 0x1c
    PV_s00db_10d0(8) PV_s00db_10d0(9) PV_s00db_10d0(10)
    virtual void* Call2c();                            // 0x2c
    virtual void* Call30();                            // 0x30
    PV_s00db_10d0(13)
    virtual float Call38(int a);                       // 0x38
    PV_s00db_10d0(15) PV_s00db_10d0(16) PV_s00db_10d0(17) PV_s00db_10d0(18) PV_s00db_10d0(19) PV_s00db_10d0(20) PV_s00db_10d0(21) PV_s00db_10d0(22)
    virtual IRef* Query5c(uint32_t id);                // 0x5c
    PV_s00db_10d0(24) PV_s00db_10d0(25) PV_s00db_10d0(26) PV_s00db_10d0(27) PV_s00db_10d0(28)
    virtual float GetRadius();                         // 0x74
    PV_s00db_10d0(30) PV_s00db_10d0(31) PV_s00db_10d0(32) PV_s00db_10d0(33) PV_s00db_10d0(34) PV_s00db_10d0(35) PV_s00db_10d0(36) PV_s00db_10d0(37) PV_s00db_10d0(38) PV_s00db_10d0(39)
    PV_s00db_10d0(40) PV_s00db_10d0(41) PV_s00db_10d0(42) PV_s00db_10d0(43) PV_s00db_10d0(44) PV_s00db_10d0(45) PV_s00db_10d0(46) PV_s00db_10d0(47) PV_s00db_10d0(48) PV_s00db_10d0(49)
    PV_s00db_10d0(50) PV_s00db_10d0(51) PV_s00db_10d0(52) PV_s00db_10d0(53) PV_s00db_10d0(54)
    virtual void  CallDc(void* p);                     // 0xdc
    PV_s00db_10d0(56) PV_s00db_10d0(57) PV_s00db_10d0(58)
    virtual void  CallEc();                            // 0xec
};
struct VSpatial {
    PV_s00db_10d0(0) PV_s00db_10d0(1) PV_s00db_10d0(2) PV_s00db_10d0(3) PV_s00db_10d0(4) PV_s00db_10d0(5) PV_s00db_10d0(6) PV_s00db_10d0(7) PV_s00db_10d0(8) PV_s00db_10d0(9) PV_s00db_10d0(10)
    virtual const cSPVector3* GetPosition();                 // +0x2c
    PV_s00db_10d0(12) PV_s00db_10d0(13) PV_s00db_10d0(14) PV_s00db_10d0(15) PV_s00db_10d0(16) PV_s00db_10d0(17) PV_s00db_10d0(18) PV_s00db_10d0(19) PV_s00db_10d0(20) PV_s00db_10d0(21)
    virtual bool vf58();                               // +0x58
    virtual const cSPVector3* GetOffset(cSPVector3* out);          // +0x5c
    PV_s00db_10d0(24) PV_s00db_10d0(25) PV_s00db_10d0(26) PV_s00db_10d0(27) PV_s00db_10d0(28)
    virtual float GetRadius();                         // +0x74
    PV_s00db_10d0(30) PV_s00db_10d0(31) PV_s00db_10d0(32) PV_s00db_10d0(33) PV_s00db_10d0(34) PV_s00db_10d0(35) PV_s00db_10d0(36) PV_s00db_10d0(37) PV_s00db_10d0(38) PV_s00db_10d0(39)    PV_s00db_10d0(40) PV_s00db_10d0(41) PV_s00db_10d0(42) PV_s00db_10d0(43) PV_s00db_10d0(44) PV_s00db_10d0(45) PV_s00db_10d0(46) PV_s00db_10d0(47) PV_s00db_10d0(48) PV_s00db_10d0(49)
    PV_s00db_10d0(50) PV_s00db_10d0(51) PV_s00db_10d0(52) PV_s00db_10d0(53) PV_s00db_10d0(54)
    virtual void vfDC(void* p);                        // +0xdc
    PV_s00db_10d0(56) PV_s00db_10d0(57) PV_s00db_10d0(58)
    virtual void vfEC();                               // +0xec
    __forceinline int IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
struct VLoco : VSpatial { uint32_t pad[(0xc0 - sizeof(VSpatial)) / 4]; };
struct Bundle { uint32_t mDummy; char* __thiscall Get(); };   // 0x00cee330
struct Stimuli_s00db_10d0 {                                       // nSPBehaviorTree behaviour stimuli, at Omgr+8
    __forceinline void* __thiscall Play(unsigned id, int a) { return (void*)((::Stimuli*)this)->Find((unsigned int)id, (unsigned int)a); }         // 0x00bc96a0
    __forceinline void  __thiscall ClearAll(int a, int b) { ((::Stimuli*)this)->ClearAll(a, b); }           // 0x00bc98f0
};
struct Citizen_s00db_10d0;
struct OrderMgr {
    __forceinline void  __thiscall FUN_00bcb430() { ((::cVarListEditor*)this)->ClearSelection(); }                                   // 0x00bcb430
    __forceinline void* __thiscall FindNode(int kind, void* fn, Citizen_s00db_10d0* c) { return (void*)((::cAgentOrderManager*)this)->FindNode((int)kind, (bool (*)(void*, void*))fn, (void*)c); }         // 0x00bca620
    __forceinline void* __thiscall Create(int kind, int n, int p, const char* name) { return (void*)((::VignetteList*)this)->Insert((const char*)kind, (unsigned int)n, (int)p, (int)name); } // 0x00bcb0b0
    __forceinline void  __thiscall FUN_00bcb480(void* order, Citizen_s00db_10d0* c, int a, int b) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)order, (int)c, (int)a, (void*)b); }// 0x00bcb480
    void* __thiscall FirstPending();                                   // 0x00bca2c0
    uint32_t pad0[2];
    Stimuli_s00db_10d0 mStimuli;                                  // +8
};
struct GC { void* mp; };
struct Mgr {
    uint32_t pad[0x1c / 4];
    void*    mp1c;
    GC*  __thiscall GetContainer();                    // 0x00ac79d0
    __forceinline void FUN_00ac7de0(void* a0, void* a1) { ((void (__thiscall*)(void*, void*, void*))::FUN_00ac7de0)(this, a0, a1); }    // 0x00ac7de0
    void __thiscall FUN_00ac7ab0(float f, void* a, int b);  // 0x00ac7ab0
    void QueryTrees(float* pPos, void** ppVec, unsigned int mask, float radius, int sort, float* pSortPos, int needFruit);  // 0x00b0a0c0
    void*    mp20[8];
};
struct Tribe_s00db_10d0;
struct Citizen_s00db_10d0 {
    unsigned int GetCreatureToolInteraction();  // 0x00c23750
    virtual void AddRef();
    virtual void Release();
    PV_s00db_10d0(0) PV_s00db_10d0(1) PV_s00db_10d0(2) PV_s00db_10d0(3) PV_s00db_10d0(4) PV_s00db_10d0(5) PV_s00db_10d0(6) PV_s00db_10d0(7) PV_s00db_10d0(8) PV_s00db_10d0(9) PV_s00db_10d0(10) PV_s00db_10d0(11) PV_s00db_10d0(12) PV_s00db_10d0(13)
    PV_s00db_10d0(14) PV_s00db_10d0(15) PV_s00db_10d0(16) PV_s00db_10d0(17) PV_s00db_10d0(18) PV_s00db_10d0(19) PV_s00db_10d0(20) PV_s00db_10d0(21) PV_s00db_10d0(22) PV_s00db_10d0(23) PV_s00db_10d0(24) PV_s00db_10d0(25) PV_s00db_10d0(26)
    PV_s00db_10d0(27) PV_s00db_10d0(28) PV_s00db_10d0(29) PV_s00db_10d0(30)
    virtual void vf84(void* part, int a, int b);       // +0x84
    virtual void vf88();
    virtual void vf8c();
    virtual void vf90();
    uint32_t pad04[(0x34 - 4) / 4];
    Bundle   mBundle;                                  // +0x34
    uint32_t pad38[(0xc0 - 0x38) / 4];
    VLoco    mLoco;                                    // +0xc0 (0xc0 bytes, locomotive object)
    uint32_t pad180[(0xb48 - 0x180) / 4];
    void*    mpB48;                                    // +0xb48
    OrderMgr* mpOrderMgr;                              // +0xb4c
    Citizen_s00db_10d0* mpb50;                                    // +0xb50
    uint32_t padb54[1];
    uint8_t  mb58[6];                                  // +0xb58
    uint8_t  mb5e;                                     // +0xb5e
    uint32_t padb5f[(0xfc4 - 0xb5f) / 4];
    void*    mpFC4;                                    // +0xfc4
    void*    mpFC8;                                    // +0xfc8
    uint32_t padfcc[(0x1002 - 0xfcc) / 4];
    uint8_t  mb1002;                                   // +0x1002
    uint32_t pad1003[(0x1004 - 0x1003)];
    cSPVector3     m1004;                                    // +0x1004
    uint32_t pad1010[(0x1014 - 0x1010) / 4];
    int      m1014;                                    // +0x1014

    __forceinline Tribe_s00db_10d0* GetTribe() { return (Tribe_s00db_10d0*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline void FUN_00c0d0c0(unsigned a, unsigned b) { ((::CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }  // 0x00c0d0c0
    __forceinline void InterruptAnimation(uint32_t a, int b, int c) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(a, b, (char)c); }  // 0x00c12310
    __forceinline void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }  // 0x00c14750
    __forceinline void* FUN_00c23750();                  // 0x00c23750
    void   __thiscall SetStealthed(int a, int b);      // 0x00c1aed0
    void   __thiscall SetSprinting(int a);             // 0x00c1ad10
    uint8_t __thiscall OrdersLocked();                 // 0x00c22850
    void   __thiscall SetOrdersLocked(char b);         // 0x00c22860
    void   __thiscall SetFacing(float x, float y, float z);  // 0x00c227f0
    void   __thiscall FUN_00c23300(void* bundle, int a);     // 0x00c23300
    void   __thiscall FUN_00c25f80();                  // 0x00c25f80
    __forceinline int FUN_00c25480(int a, int b) { return (int)((SP::cSPCreatureCitizen*)this)->ApplyOrder((unsigned int)a, b != 0); }  // 0x00c25480
    __forceinline void ForceOrdersUpdate() { ((::cSPCreatureCitizen_s00c2_5a50*)this)->ForceOrdersUpdate(); }  // 0x00c26450
    __forceinline void MoveToPointAtSpeed(int a, void* p, float x, float y) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)p, x, y); }  // 0x00c1c1d0
    __forceinline void MoveToPointAndFacingAtSpeed(int a, void* p, void* r, float b, float c) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)a, (::Vec3f*)p, (::Vec3f*)r, b, c); }  // 0x00c1c5c0
    __forceinline void FUN_00c14990(uint32_t a, void* p, int b) { ((::CreatureBase*)this)->InterruptAnimationWithTarget(a, p, b); }  // 0x00c14990
    __forceinline int WaitForAnimEventOrEnd(uint32_t a, void* out, int b, int c, int d) { return (int)((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd((int)a, (unsigned int*)out, (int)b, (int)c, (int)d); }  // 0x00c14ef0
    void   __thiscall FUN_00c950f0(Citizen_s00db_10d0* c);        // 0x00c950f0
};
__forceinline void* Citizen_s00db_10d0::FUN_00c23750() { return (void*)((::Citizen_s00db_10d0*)this)->GetCreatureToolInteraction(); }
struct Tribe_s00db_10d0 {
    PV_s00db_10d0(0) PV_s00db_10d0(1) PV_s00db_10d0(2) PV_s00db_10d0(3) PV_s00db_10d0(4) PV_s00db_10d0(5) PV_s00db_10d0(6) PV_s00db_10d0(7) PV_s00db_10d0(8) PV_s00db_10d0(9) PV_s00db_10d0(10) PV_s00db_10d0(11) PV_s00db_10d0(12) PV_s00db_10d0(13)
    PV_s00db_10d0(14) PV_s00db_10d0(15)
    __forceinline void* GetToolOfType(int type) { return ((::cTribe*)this)->GetToolOfType(type); }  // 0x00c8f6e0
    __forceinline void FindSpot(int type, int id) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(type, id); }  // 0x00c98750
    __forceinline void  __thiscall ReleaseSpot(int type, void* ref) { ((::cTribe_s00c9_7220*)this)->UpdateRegionSlot(type, (unsigned int*)ref); }  // 0x00c97d40
};
struct StEat {
    int      m00;      // +0x00
    Citizen_s00db_10d0* mp04;     // +0x04
    int      m08;      // +0x08
    IRef*    mp0c;     // +0x0c
    IRef*    mp10;     // +0x10
    IRef*    mp14;     // +0x14
    IRef*    mp18;     // +0x18
    float    mf1c;     // +0x1c
    uint8_t  mb20;     // +0x20
    uint8_t  pad21[3];
    cSPVector3     vec24;    // +0x24
    int      m30;      // +0x30
    float    mf34;     // +0x34
};
struct StEatD {
    int      m00;      // +0x00
    Citizen_s00db_10d0* mp04;     // +0x04
    int      m08;      // +0x08
    Citizen_s00db_10d0* mp0c;     // +0x0c
    IRef*    mp10;     // +0x10
    IRef*    mp14;     // +0x14
    IRef*    mp18;     // +0x18
    float    mf1c;     // +0x1c
    int      m20;      // +0x20
    cSPVector3     vec24;    // +0x24
    int      m30;      // +0x30
    float    mf34;     // +0x34
};
struct StOrders {
    int      m00;      // +0x00
    float    mf04;     // +0x04
    float    mf08;     // +0x08
    IRef*    mp0c;     // +0x0c
    IRef*    mp10;     // +0x10
    cSPVector3     vec14;    // +0x14
};
struct StTool {
    int      m00;      // +0x00
    void*    mp04;     // +0x04
    int      m08;      // +0x08
    int      m0cTool;  // +0x0c
    cSPVector3     vec10;    // +0x10
};
struct StDom {
    int      m00;      // +0x00
    void*    mp04;     // +0x04
    int      m08;      // +0x08
    Citizen_s00db_10d0* mp0c;     // +0x0c
};
struct ParamObj_s00db_10d0 {
    uint32_t    m0;                                    // +0x00
    VAny*       mp4;                                   // +0x04
    VAny*       mp8;                                   // +0x08
    uint32_t    pad0c[3];
    uint32_t    mp18;                                  // +0x18
};
__forceinline int FUN_00d998d0_s00db_10d0(void* p, uint32_t id) { return QueryStimulus((cStimulusContext*)p, id); }
__forceinline void* FUN_00d99980(void* p) { return (void*)GetAnimalFromStimulus((cStimulusContext*)p); }
__forceinline int FUN_00da6270(Citizen_s00db_10d0* c, int a) { return ((int (__cdecl*)(Citizen_s00db_10d0*, int))((bool (__cdecl*)(cSPCreatureCitizen_s00da_5900*, int))FUN_00da6270))(c, a); }
float __cdecl FUN_00bc2240(void* a, float x, float y, float z);  // 0x00bc2240
void  __cdecl FUN_00bc2180(void* a);                   // 0x00bc2180
void* __stdcall GetSetting9(int a, int b);             // 0x00401090
void* __fastcall GetSpeciesArchetype(void* p);         // 0x004e0050
void* __cdecl normalized_safe(cSPVector3* out, cSPVector3 d, float a, float b);  // 0x00449c20
void* __cdecl TribeModeInstance();                     // 0x00cd40b0
struct StEatSub {
    char     pad00[0x21c];
    Citizen_s00db_10d0* mp21c;    // +0x21c
};
struct Loc74 {
    int   m00, m04, m08;
    uint32_t pad0c;
    float f10, f14, f18, f1c, f20;
    uint32_t pad24;
    uint32_t pad28[9];
    uint8_t b4c;
    uint8_t pad4d[3];
    float f50, f54, f58, f5c;
    float f60, f64, f68, f6c;
    uint32_t i70;
};
static void InitLoc74(Loc74* loc)
{
    loc->m00 = 0; loc->m04 = 0; loc->m08 = 0;
    loc->f14 = g_169f3b8[0]; loc->f18 = g_169f3b8[1]; loc->f1c = g_169f3b8[2];
    loc->f20 = 1.0f;
    loc->pad24 = 0;
    loc->b4c = 0;
    loc->f50 = 0.0f; loc->f54 = 0.0f; loc->f58 = 0.0f; *(uint32_t*)&loc->f5c = 0;
    loc->f60 = 2.0f; loc->f64 = 0.9f; loc->f68 = 3.402823466e+38f; loc->f6c = 0.0f; loc->i70 = 0;
}
// ---- items of slice s00db10d0 end

// ---- items of slice s00db5e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define G147C218       (*(const float*)0x0147c218)   // FLT_MAX, initial nearest-spot distance
typedef char   (__thiscall* FnC0)(void*);
typedef u32    (__thiscall* FnU0)(void*);
typedef float  (__thiscall* FnF0)(void*);
typedef void*  (__thiscall* FnP0)(void*);
typedef float* (__thiscall* FnFP0)(void*);
struct Cont2                          // { begin, end } pair returned by several containers
{
    char* mBegin;
    char* mEnd;
};
struct ObjV
{
    __forceinline void* FUN_00c04590() { return ((::COps_s00c0_4590*)this)->FUN_00c04590(); }                        // 0x00c04590  Get() -> herd
    __forceinline void* FUN_00c0bbd0() { return (void*)((SP::cSPCreatureBase*)this)->GetSpeciesProfile(); }  // 0x00c0bbd0
    void  FUN_00c042e0();                        // 0x00c042e0
    __forceinline char FUN_00c0b770() { return ((SP::cSPCreatureBase*)this)->IsAdult(); }                        // 0x00c0b770
    __forceinline char FUN_00c24560() { return (char)((::CitizenCall*)this)->FUN_00c24560(); }  // 0x00c24560
    __forceinline void* FUN_00c22f50() { return (void*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline char FUN_00c8e7c0() { return ((::FnC8E7C0_s00c8_e7c0*)this)->f(); }  // 0x00c8e7c0
    __forceinline void* GetDomesticatedAnimalsHerd() { return ((::ObjV_s00c8_fee0*)this)->GetDomesticatedAnimalsHerd(); }  // 0x00c8fee0
    void  FUN_00c8fef0();                        // 0x00c8fef0  cTribe::InitDomesticatedAnimalsHerd
    __forceinline void* FUN_00c8e820(int i) { return (void*)((::S_00c8e820*)this)->get(i); }  // 0x00c8e820
    char  FUN_00feba90();                        // 0x00feba90  cSPTimer::IsRunning
    __forceinline long long FUN_00bc3190() { return ((SP::cSPTimer*)this)->GetElapsedTime(); }                    // 0x00bc3190  cSPTimer::GetElapsedTime
    __forceinline int FUN_00bc2b80(void* p0) { return ((::cTimeOfDay*)this)->FUN_00bc2b80(p0); }                   // 0x00bc2b80
    int   FUN_00bc3db0(int);                     // 0x00bc3db0
    void* FUN_00bc7610(int, int);                // 0x00bc7610
    __forceinline int FUN_00bca620(u32 p0, void* p1, void* p2) { return (int)((::cAgentOrderManager*)this)->FindNode((int)p0, (bool (*)(void*, void*))p1, (void*)p2); }       // 0x00bca620  cAgentOrderManager::FindNode
    __forceinline void* FUN_00d997e0() { return &((::behavior_stimuli*)this)->GetAny(); }  // 0x00d997e0  behavior_stimuli::GetAny
    int   FUN_00d00a70(u32, u32, int);           // 0x00d00a70
    void* FUN_00bfc5f0();                        // 0x00bfc5f0
    // ctor / dtor helpers
    void  FUN_00ac5430();                        // 0x00ac5430  base dtor
};
u8    __cdecl FUN_00da7140(void*, void*);                // 0x00da7140  order-node predicate
extern "C" void* Instance();                                             // 0x00bc30b0
namespace SP { namespace Achievements { void* __cdecl GetController(u32); } }                         // 0x00675250  Achievements::Controller
extern "C" void* __cdecl Pollinator_0067cb30(u32, void*) throw(...);                  // 0x0067cb30
struct IVec;
IVec* FUN_00e398e0(u32, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0>*, u32, u32, u32);  // 0x00e398e0
struct FVecV
{
    u32*  mBegin;        // 0x00
    u32*  mCur;          // 0x04
    u32*  mCap;          // 0x08
    u32*  mFieldC;       // 0x0c
    u32*  mHeapBase;     // 0x10
    u32*  mField14;      // 0x14
    u32   mInline[16];   // 0x18
    __forceinline void FUN_004281d0(u32* pos, const u32& v) { ((IntVec*)this)->DoPushBackAux(pos, v); }  // 0x004281d0
};
struct VignetteSpot
{
    float x;              // +0x00
    float y;              // +0x04
    float z;              // +0x08
    float mField0C;       // +0x0c
    u8    mFlag10;        // +0x10  non-zero = unusable spot
    u8    mPad11[3];
};
struct VignetteRecord
{
    u8    mPad00[4];
    int   mMaxCitizens04;          // +0x04
    u8    mPad08[0x78c - 0x08];
    float mfMinCost078C;           // +0x78c
    float mfMaxCost0790;           // +0x790
    u8    mPad794[0x7a0 - 0x794];
    int   mnTimeOfDay07A0;         // +0x7a0  0 = any
    int   mnRelation07A4;          // +0x7a4  -1 = any
    u8    mPad7A8[4];
    u32   muToolMask07AC;          // +0x7ac  0 = any
    u8    mPad7B0[4];
};
// ---- items of slice s00db5e80 end

// ---- items of slice s00db6e60 begin (TODO(rewrite): local stubs, replace by canonical classes)
class IEffect {                                                  // an entry in the effect system
public:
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
    virtual void* Cast(uint32_t typeId);                         // +0x0b8
    virtual void AddRef();                                       // +0x0bc
    virtual void Release();                                      // +0x0c0
};
class cLocomotiveObject_s00db_6e60 {                                        // the creature's +0xc0 sub-object
public:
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
    virtual bool v058();                                         // +0x058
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
    virtual void AddRef();                                       // +0x0bc
    virtual void Release();                                      // +0x0c0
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
    virtual void v0ec();                                         // +0x0ec
};
class IGameObject {                                              // cSPCreatureBase's root object
public:
virtual void v000();
virtual void v004();
virtual void v008();
virtual void v00c();
virtual void v010();
virtual void v014();
virtual void v018();
virtual void v01c();
    virtual uint32_t GetClassId();                               // +0x020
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
    virtual void v084(int, int, int);                            // +0x084
};
template <class T>
class AutoRefCount_s00db_6e60 {
public:
    T* mpObject;                                                 // +0x00
    AutoRefCount_s00db_6e60() : mpObject(0) {}
    AutoRefCount_s00db_6e60(T* object) : mpObject(object) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s00db_6e60(const AutoRefCount_s00db_6e60& other) : mpObject(other.mpObject)
    {
        if (mpObject) mpObject->AddRef();
    }
    ~AutoRefCount_s00db_6e60() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
class cGroupMovement_s00db_6e60;
class cCurvePoint {                                              // one sample of the group's curve
public:
    float mX;                                                    // +0x00
    float mY;                                                    // +0x04
    float mZ;                                                    // +0x08
    float mW;                                                    // +0x0c
    uint32_t mFlags;                                             // +0x10
    uint32_t mPad14[(0x38 - 0x14) / 4];                          // +0x14
    uint8_t mTail;                                               // +0x38
    uint8_t mPad39[3];                                           // +0x39
    void CopyFrom(const cCurvePoint* src);                       // 0x00ac1ff0 (ret 4)
};
class cCurveVector {                                             // SpVector<cCurvePoint>
public:
    cCurvePoint* mpBegin;                                        // +0x00
    cCurvePoint* mpEnd;                                          // +0x04
    cCurvePoint* mpEndOfStorage;                                 // +0x08
    cCurveVector() : mpBegin(0), mpEnd(0), mpEndOfStorage(0) {}
    void DoInsertValue(cCurvePoint* pos, const cCurvePoint* value);   // 0x00ac45e0 (ret 8)
    __forceinline void push_back(const cCurvePoint& value)
    {
        if (mpEnd < mpEndOfStorage) {
            cCurvePoint* slot = mpEnd;
            ++mpEnd;
            if (slot)
                slot->CopyFrom(&value);
        } else {
            DoInsertValue(mpEnd, &value);
        }
    }
};
template <class T>
class AutoRefVector {                                            // eastl::vector<EA::AutoRefCount<T>>
public:
    AutoRefCount_s00db_6e60<T>* mpBegin;                                    // +0x00
    AutoRefCount_s00db_6e60<T>* mpEnd;                                      // +0x04
    AutoRefCount_s00db_6e60<T>* mpEndOfStorage;                             // +0x08
    void DoInsertValue(AutoRefCount_s00db_6e60<T>* pos, const AutoRefCount_s00db_6e60<T>& value);   // 0x00bab900 (ret 8)
    __forceinline void push_back(const AutoRefCount_s00db_6e60<T>& value)
    {
        if (mpEnd < mpEndOfStorage) {
            AutoRefCount_s00db_6e60<T>* slot = mpEnd;
            ++mpEnd;
            if (slot)
                ::new ((void*)slot) AutoRefCount_s00db_6e60<T>(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
template <class T, int N>
class FixedAutoRefVector : public AutoRefVector<T> {             // eastl::fixed_vector<EA::AutoRefCount<T>, N>
public:
    uint32_t mPad0c[2];                                          // +0x0c
    uint32_t mOverflow;                                          // +0x14
    uint32_t mBuffer[N];                                         // +0x18
    FixedAutoRefVector()
    {
        mpBegin = (AutoRefCount_s00db_6e60<T>*)mBuffer;
        mpEnd = mpBegin;
        mpEndOfStorage = mpBegin + N;
        mOverflow = 0;
    }
};
class cEntityInfo {                                              // what the group knows per member
public:
    float mDoneTime;                                             // +0x00
    float mDistanceFromSlot2;                                    // +0x04
    int32_t mSlotIdx;                                            // +0x08
};
class cInfoNode {
public:
    cLocomotiveObject_s00db_6e60* mpKey;                                    // +0x00
    cEntityInfo mInfo;                                           // +0x04
    cInfoNode* mpNext;                                           // +0x10
};
class cMovementIterator {                                        // eastl::hashtable_iterator
public:
    cInfoNode*  mpNode;                                          // +0x00
    cInfoNode** mpBucket;                                        // +0x04

    cMovementIterator(cInfoNode* node, cInfoNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit cMovementIterator(cInfoNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    cMovementIterator(const cMovementIterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    bool operator!=(const cMovementIterator& other) const { return mpNode != other.mpNode; }
    cInfoNode* operator->() const { return mpNode; }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct cFreeListNode {
    cFreeListNode* mpNext;                                           // +0x00
};
struct cEntityKeyHash { };                                       // eastl::hash<cLocomotiveObject*>
struct cEntityKeyEqual { };                                      // eastl::equal_to<cLocomotiveObject*>
struct cEntityKeyFunctions : cEntityKeyHash, cEntityKeyEqual { cEntityKeyFunctions() {} };
class cEntityInfoMap {                                           // eastl::hash_map<cLocomotiveObject*, cEntityInfo>
public:
    int32_t mnBucketCount;                                       // +0x00
    cInfoNode** mppBucketArray;                                  // +0x04
    uint32_t mnBucket;                                            // +0x08
    uint32_t mnElementCount;                                     // +0x0c
    uint32_t mPad10[3];                                          // +0x10 (rehash policy)
    cFreeListNode* mpFreeList;                                       // +0x1c
    uint32_t mPad20;                                             // +0x20
    cFreeListNode* mpPoolBegin;                                      // +0x24
    cFreeListNode* mpPoolEnd;                                        // +0x28
    uint32_t mPad2c;                                             // +0x2c
    cFreeListNode* mpInlineBuckets;                                  // +0x30
    uint32_t mPad34[(0x138 - 0x34) / 4];                         // +0x34 (the inline nodes and buckets)

    cEntityInfoMap(const cEntityKeyHash& hash = cEntityKeyFunctions(), const cEntityKeyEqual& equal = cEntityKeyFunctions());   // 0x00db5c20
    __forceinline void FUN_005941f0(cInfoNode** buckets, uint32_t bucketCount) { ((C_005941f0*)this)->FUN_005941f0((node_005941f0**)buckets, bucketCount); }  // 0x005941f0
    cMovementIterator end() { return cMovementIterator(mppBucketArray + mnBucket); }
    // find and erase have their bodies in view: cl then knows that they keep none of the addresses they get.
    __declspec(noinline) cMovementIterator find(cLocomotiveObject_s00db_6e60* const& key)   // 0x00db4780 (ret 8)
    {
        const uint32_t bucketCount = mnBucket;
        const uint32_t index = (uint32_t)key % bucketCount;
        cInfoNode** const buckets = mppBucketArray;
        for (cInfoNode* node = buckets[index]; node; node = node->mpNext) {
            if (node->mpKey == key)
                return cMovementIterator(node, buckets + index);
        }
        return cMovementIterator(buckets + bucketCount);
    }
    __declspec(noinline) cMovementIterator erase(cMovementIterator it)                      // 0x00db3da0 (ret 0xc)
    {
        cMovementIterator next(it.mpNode, it.mpBucket);
        cInfoNode* const node = it.mpNode;
        cInfoNode* current = *it.mpBucket;
        next.increment();
        if (current == node)
            *it.mpBucket = current->mpNext;
        else {
            while (current->mpNext != node)
                current = current->mpNext;
            current->mpNext = node->mpNext;
        }
        FreeNode((cFreeListNode*)node);
        --mnElementCount;
        return next;
    }
    void FreeNode(cFreeListNode* node)
    {
        if (node != mpInlineBuckets) {
            if (node >= mpPoolBegin && node < mpPoolEnd) {
                node->mpNext = mpFreeList;
                mpFreeList = node;
            } else
                operator delete[](node);
        }
    }
    __declspec(noalias) cEntityInfo* FindOrAdd(cLocomotiveObject_s00db_6e60* const& key);       // 0x00db5cf0 (ret 4)
};
namespace SP {
class cActionCircle_s00db_6e60 {
public:
    class tSlot {
    public:
        bool mOccupied;                                          // +0x00
        uint32_t mPad04;                                         // +0x04
        uint32_t mReservingId;                                   // +0x08
        float mPos[3];                                           // +0x0c
        __forceinline void Clear() { ((cActionCircle_s00af_9aa0::tSlot*)this)->Clear(); }                                            // 0x00afa0a0
    };
    uint32_t mPad00[0x50 / 4];                                   // +0x00
    tSlot* mpSlotBegin;                                          // +0x50
    uint32_t mSlotCount;                                         // +0x54
    uint32_t mPad58;                                             // +0x58
    __forceinline cActionCircle_s00db_6e60() { ((cActionCircle_s00af_ab70*)this)->cActionCircle_s00af_ab70::cActionCircle_s00af_ab70(); }  // 0x00afba10
    __forceinline tSlot* SlotAt(uint32_t index) { return (tSlot*)((cActionCircle_s00af_9aa0*)this)->SlotAt(index); }                               // 0x00af9ff0 (ret 4)
};  // namespace SP
}
struct Vector3_s00db_6e60 {
    float mX;                                                    // +0x00
    float mY;                                                    // +0x04
    float mZ;                                                    // +0x08
    Vector3_s00db_6e60() {}
    Vector3_s00db_6e60(const Vector3_s00db_6e60& v) : mX(v.mX), mY(v.mY), mZ(v.mZ) {}
};
extern float g_169f3b8[3];                                                         // 0x0169f3b8 (the zero vector)
class cRefCountedObject_s00db_6e60 {
public:
    void* mpVtable;                                              // +0x000
    uint32_t mRefCount;                                          // +0x004
    __forceinline cRefCountedObject_s00db_6e60() { ((::VtblObj*)this)->VtblObj::VtblObj(); }  // 0x00ac14d0
};
class cGroupMovementHeader_s00db_6e60 : public cRefCountedObject_s00db_6e60 {
public:
    cGroupMovementHeader_s00db_6e60() { mpVtable = g_147c2c4; }
};
class cGroupMovement_s00db_6e60 : public cGroupMovementHeader_s00db_6e60 {  // the group object (retail layout)
public:
    cCurveVector mCurve;                                         // +0x008
    uint32_t mPad14[2];                                          // +0x014
    FixedAutoRefVector<cLocomotiveObject_s00db_6e60, 8> mEntities;          // +0x01c
    cEntityInfoMap mInfoMap;                                     // +0x054
    AutoRefCount_s00db_6e60<IEffect> mpEffect18c;                // +0x18c (an owned reference)
    AutoRefCount_s00db_6e60<IEffect> mpObject;                   // +0x190 (an owned reference)
    Vector3_s00db_6e60 mGoal;                                               // +0x194
    Vector3_s00db_6e60 mGoalDirection;                           // +0x1a0
    float mf1ac;                                                 // +0x1ac
    float mf1b0;                                                 // +0x1b0
    float mf1b4;                                                 // +0x1b4
    float mf1b8;                                                 // +0x1b8
    float mf1bc;                                                 // +0x1bc
    float mfRangeSq;                                             // +0x1c0
    float mf1c4;                                                 // +0x1c4
    float mf1c8;                                                 // +0x1c8
    int32_t mFlags1cc;                                           // +0x1cc
    bool mbFlag1d0;                                              // +0x1d0
    bool mbFlag1d1;                                              // +0x1d1
    uint8_t mPad1d2[2];                                          // +0x1d2
    SP::cActionCircle_s00db_6e60 mActionCircle;                             // +0x1d4
    uint32_t mPad230[2];                                         // +0x230
    uint32_t mField238;                                          // +0x238
    bool mbFlag23c;                                              // +0x23c
    uint32_t mField240;                                          // +0x240
    bool mbFlag244;                                              // +0x244
    uint32_t mSoundId248;                                        // +0x248

    cGroupMovement_s00db_6e60();                                 // 0x00db6c50

    void FUN_00db6e60(bool bSkipPoint);                          // 0x00db6e60 (ret 4)
    void AddEntity(cLocomotiveObject_s00db_6e60* loco);                  // 0x00db6ef0 (ret 4)
    void RemoveEntity(cLocomotiveObject_s00db_6e60* loco);                  // 0x00db6fa0 (ret 4)
};
struct cGroupMovementPool_s00db_6e60 {
    cGroupMovement_s00db_6e60* GetObject(uint32_t slotRef);                 // 0x00db3c40 (ret 4)
};
extern cGroupMovementPool_s00db_6e60 gGroupMovementPool_s00db_6e60;                    // 0x0159d548
struct cEntryState;
class cLocomotionMgr {                                           // the creature's +0xb4c
public:
    uint32_t mPad000[(0x600 - 0x000) / 4];                       // +0x000
    cEntryState* mpEntry;                                        // +0x600 (an owned reference)
    uint32_t mId604;                                             // +0x604
    void ReleaseEntry();                                         // 0x00bcb430
};
struct cEntryState {                                             // cLocomotionMgr::mpEntry
    uint32_t mPad000[(0x1a4 - 0x000) / 4];                       // +0x000
    uint32_t mGroupSlotRef;                                      // +0x1a4
    __forceinline void* CurrentId() { return (void*)((::EntryState*)this)->CurrentId(); }                                           // 0x00bc9b10
};
struct cSoundSlots {
    __forceinline void Release(uint32_t slot) { ((void (__thiscall*)(void*, uint32_t))(void (__fastcall*)(SoundSlots*, int, int))::FUN_00bc2180)(this, slot); }  // 0x00bc2180 (ret 4)
};
struct cTribeModeStrategy_s00db_6e60 {
    uint32_t mPad000[(0x1c8 - 0x000) / 4];                       // +0x000
    cSoundSlots* mpSoundSlots;                                   // +0x1c8
    __forceinline static cTribeModeStrategy_s00db_6e60* Instance() { return (cTribeModeStrategy_s00db_6e60*)SP::TribeModeStrategy(); }  // 0x00cd40b0
};
struct cEffectPlayer {
    void PlayEffect(IEffect* effect);                            // 0x00aca360 (ret 4)
};
cEffectPlayer* EffectPlayer();                                   // 0x00b3d480
bool RemoveEntity(AutoRefVector<cLocomotiveObject_s00db_6e60>* list,
                  cLocomotiveObject_s00db_6e60** value);                    // 0x00afc4b0
class cSPCreatureBase_s00db_6e60 : public IGameObject {                      // the creature the move driver gets
public:
    uint32_t mPad004[(0xc0 - 0x004) / 4];                        // +0x004
    cLocomotiveObject_s00db_6e60 mLocomotive;                               // +0x0c0
    uint32_t mPadAfterLoco[(0xb4c - 0x0c0 - sizeof(cLocomotiveObject_s00db_6e60)) / 4];
    cLocomotionMgr* mpLocomotionMgr;                             // +0xb4c
    uint32_t mPadB50[(0xb64 - 0xb50) / 4];                       // +0xb50
    bool mbFlagB64;                                              // +0xb64

    void UpdateLocomotion(int);                                  // 0x00c14750 (ret 4)
    void SetSprinting(int);                                      // 0x00c1ad10 (ret 4)
    void Hover(int);                                             // 0x00c13a30 (ret 4)
};
struct cMoveArg {                                                // the payload the move driver receives
    uint32_t mPad00[4];                                          // +0x00
    bool mFlag;                                                  // +0x10
    uint8_t mPad11[0xb];                                         // +0x11
    IEffect* mpEffect;                                           // +0x1c
};
// ---- items of slice s00db6e60 end

// ---- items of slice s00db7b60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefCounted {
  virtual void AddRef();
  virtual void Release();
};
struct IndexSource : RefCounted {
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
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
  virtual int GetValue();
};
struct Sink : RefCounted {
    __forceinline void FUN_00c98750(int value, int index) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(value, index); }
};
struct Message {
  unsigned int type;     // 0x00
  RefCounted* ref4;      // 0x04
  IndexSource* source;   // 0x08
  Sink* sink;            // 0x0c
  char pad10[0x0c];
  int index;             // 0x1c
};
struct Info {
  char pad0[8];
  float f8;              // 0x08
  char padc[0x20];
  int f2c;               // 0x2c
};
struct Channel {
  Info* FUN_00bc96a0(int a, int b);
  __forceinline void FUN_00bc97f0(int a, int b, float f, int c) { ((::Stimuli*)this)->Add(a, b, f, (::StimulusTarget*)c); }
};
struct Player;
struct Slot {
  bool active;
  Player* player;
  int pad;
};
struct Releaser {
  __forceinline void FUN_00bc2180(int h) { ((void (__thiscall*)(void*, int))(void (__fastcall*)(SoundSlots*, int, int))::FUN_00bc2180)(this, h); }  // 0x00bc2180
};
template <class T> struct Ptr {
  T* p;
  T* operator->() { return p; }
};
struct Mgr_s00db_7b60 {
  char pad[0x1c8];
  Ptr<Releaser> rel;
};
__forceinline Mgr_s00db_7b60* FUN_00cd40b0_s00db_7b60() { return (Mgr_s00db_7b60*)SP::TribeModeStrategy(); }
struct SubState {
  char pad0[0x18];
  int count;             // 0x18
  char pad1c[0x0c];
  int handle;            // 0x28
  RefCounted* a;         // 0x2c
  RefCounted* b;         // 0x30
};
struct Session {
  char pad0[0x10];
  int mode;              // 0x10
  char pad14[4];
  unsigned int numSlots; // 0x18
  char pad1c[4];
  Slot slots[1];         // 0x20
  char pad2c[0x1a4 - 0x20 - sizeof(Slot)];
  SubState sub;          // 0x1a4
  __forceinline Player* FUN_00bc9b10() { return (Player*)((::EntryState*)this)->CurrentId(); }
};
struct Game {
  char pad0[8];
  Channel channel;       // 0x08
  char pad9[0x600 - 9];
  Session* session;      // 0x600
  __forceinline void FUN_00bcb430() { ((::cVarListEditor*)this)->ClearSelection(); }
};
struct Vec {
  int* mpBegin;
  int* mpEnd;
  int* erase(int* first, int* last) {
    memcpy(first, last, (char*)mpEnd - (char*)last);
    mpEnd -= (last - first);
    return first;
  }
  void clear() { erase(mpBegin, mpEnd); }
};
struct Player {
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
  virtual void Reset(int a, int b, int c);
  char pad4[0xb4c - 4];
  Game* game;            // 0xb4c
  char padb50[0xe];
  bool flagB5E;          // 0xb5e
  char padb5f[0xe8c - 0xb5f];
  int e8c;
  int e90;
  float e94;
  Vec vec;               // 0xe98
    __forceinline void SetCurrentToolEffectFromSpecializedTool(int a) { ((::cSPCreatureCitizen_s00c2_5a50*)this)->SetCurrentToolEffectFromSpecializedTool((void*)a); }
  __forceinline void FUN_00c14750(int a0) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a0); }  // 0x00c14750
  bool FUN_00c0c120();
  void FUN_00c1ad10(int);
  __forceinline void FUN_00c0ba10() { ::FUN_00c0ba10((::Simulator::cCreatureBase*)this); }
};
// ---- items of slice s00db7b60 end

// ---- items of slice s00db86a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
extern "C" float gGroupMaxSpeed;   // 0x0157206c
#pragma intrinsic(sqrt)
inline float sqrtf_s00db_86a0(float x) { return (float)sqrt((double)x); }
#define PV_s00db_86a0(n) virtual void pad##n();
struct Matrix3 {
    float m[3][3];
};
__forceinline void Matrix3FromQuaternion(Matrix3* out, const Quaternion* q) { SP::Matrix3FromQuaternion((rwMat33*)out, *(const rwQuat*)q); }
struct Waypoint {
    Vector3 pos;      // 0x00
    float weight;     // 0x0c
    int flags;        // 0x10
    Vector3 v14;      // 0x14
    Vector3 v20;      // 0x20
    Vector3 v2c;      // 0x2c
    bool b38;         // 0x38
    Waypoint(const Vector3& p) { pos.x = p.x; pos.y = p.y; pos.z = p.z; weight = 1.0f; flags = 0; b38 = false; }
    Waypoint(const Waypoint& o);
};
struct WaypointVector {   // eastl::vector<Waypoint>
    Waypoint* mpBegin;
    Waypoint* mpEnd;
    Waypoint* mpCapacity;
    int mAllocator;
    Waypoint* erase(Waypoint* first, Waypoint* last);   // 0x00ac4570
    void push_back(const Waypoint& v);                  // 0x00ac4de0
    void clear() { erase(mpBegin, mpEnd); }
    int size() const { return (int)(mpEnd - mpBegin); }
    Waypoint& operator[](int i) { return mpBegin[i]; }
};
struct CastIface {   // result of Cast(0x017f243b)
    PV_s00db_86a0(0) PV_s00db_86a0(1) PV_s00db_86a0(2) PV_s00db_86a0(3) PV_s00db_86a0(4) PV_s00db_86a0(5) PV_s00db_86a0(6) PV_s00db_86a0(7) PV_s00db_86a0(8) PV_s00db_86a0(9) PV_s00db_86a0(10)
    virtual bool IsBusy();   // 0x2c
};
struct LocoState {
    char pad0[0x5c];
    int mHasGoal;            // 0x5c
    const Vector3* GetGoal();                 // 0x00c423c0
};
struct Object_s00db_86a0;
struct Creature_s00db_86a0 {   // SP::cSPCreatureBase (Cast 0xce9f6639)
    char pad0[0xf90];
    bool bF90;               // 0xf90
    __forceinline int GetMode() { return (int)((SP::cSPCreatureBase*)this)->GetSimulationLOD(); }  // 0x00c0c2f0
    __forceinline void MoveToPointAtSpeed(int how, const Vector3* pos, float a, float b) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)how, (::Vec3f*)pos, a, b); }  // 0x00c1c1d0
};
struct Object_s00db_86a0 {
    PV_s00db_86a0(0) PV_s00db_86a0(1) PV_s00db_86a0(2) PV_s00db_86a0(3) PV_s00db_86a0(4) PV_s00db_86a0(5) PV_s00db_86a0(6) PV_s00db_86a0(7) PV_s00db_86a0(8) PV_s00db_86a0(9) PV_s00db_86a0(10)
    virtual const Vector3* GetPosition();      // 0x2c
    PV_s00db_86a0(12) PV_s00db_86a0(13) PV_s00db_86a0(14) PV_s00db_86a0(15) PV_s00db_86a0(16) PV_s00db_86a0(17) PV_s00db_86a0(18) PV_s00db_86a0(19) PV_s00db_86a0(20) PV_s00db_86a0(21)
    virtual bool v58(int);                     // 0x58
    PV_s00db_86a0(23) PV_s00db_86a0(24) PV_s00db_86a0(25) PV_s00db_86a0(26) PV_s00db_86a0(27) PV_s00db_86a0(28) PV_s00db_86a0(29) PV_s00db_86a0(30) PV_s00db_86a0(31) PV_s00db_86a0(32)
    PV_s00db_86a0(33) PV_s00db_86a0(34) PV_s00db_86a0(35) PV_s00db_86a0(36) PV_s00db_86a0(37) PV_s00db_86a0(38) PV_s00db_86a0(39) PV_s00db_86a0(40) PV_s00db_86a0(41) PV_s00db_86a0(42)
    PV_s00db_86a0(43) PV_s00db_86a0(44) PV_s00db_86a0(45)
    virtual void* Cast(uint32_t id);           // 0xb8 0x00bef670
    PV_s00db_86a0(47)
    virtual void vc0();                        // 0xc0
    PV_s00db_86a0(49) PV_s00db_86a0(50) PV_s00db_86a0(51) PV_s00db_86a0(52) PV_s00db_86a0(53) PV_s00db_86a0(54) PV_s00db_86a0(55)
    virtual void MoveTo(const Vector3* pos, float a, float b, int c);   // 0xe0
    PV_s00db_86a0(57) PV_s00db_86a0(58)
    virtual void StopMoving();                 // 0xec

    char fpad4[0x75 - 4];
    bool mbAlive;                              // 0x75

    LocoState* GetLoco();                      // 0x00c41ec0
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
struct ObjectView {
    PV_s00db_86a0(0) PV_s00db_86a0(1) PV_s00db_86a0(2) PV_s00db_86a0(3) PV_s00db_86a0(4) PV_s00db_86a0(5) PV_s00db_86a0(6) PV_s00db_86a0(7) PV_s00db_86a0(8) PV_s00db_86a0(9) PV_s00db_86a0(10)
    PV_s00db_86a0(11) PV_s00db_86a0(12) PV_s00db_86a0(13) PV_s00db_86a0(14) PV_s00db_86a0(15) PV_s00db_86a0(16) PV_s00db_86a0(17) PV_s00db_86a0(18) PV_s00db_86a0(19) PV_s00db_86a0(20) PV_s00db_86a0(21)
    virtual bool v58();                        // 0x58
};
struct PlanetModel_s00db_86a0 {
    __forceinline void BuildSurfaceOrientation(Quaternion* out, const Vector3* pos) { ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)out, (const ::Vec3*)pos); }   // 0x00b7f190
    Vector3 DirectionToSurfacePosition(const Vector3& dir);              // 0x00b815a0
};
struct cGroupFollower;
struct AStarMethod { int unused; };
extern AStarMethod gAStarSearchLandAvoidCities;    // 0x01565b68
struct Pathfinder {
    void Cancel(cGroupFollower* owner);        // 0x00ac4ef0
    void FindPath(AStarMethod* method, const Vector3* start, const Vector3* goal, float a, float b,
                  WaypointVector* out, cGroupFollower* owner, int canSwim);   // 0x00ac65d0
};
struct FormationSlot {   // 0x18 bytes
    bool mbTaken;          // 0x00
    char pad1[7];
    int mOwnerRef;         // 0x08
    Vector3 mOffset;       // 0x0c
    int GetOwner();                            // 0x00fcc210
    void Assign(int who);                      // 0x00afa030
};
struct Formation {
    char pad0[0x14];
    Vector3 mPosition;     // 0x14
    char pad20[0x2c - 0x20];
    RwQuaternion mOrientation;  // 0x2c (4-byte aligned: mFormation is at 0x1d4)
    char pad3c[0x50 - 0x3c];
    FormationSlot* mpSlotsBegin;   // 0x50
    FormationSlot* mpSlotsEnd;     // 0x54
    char pad58[0x64 - 0x58];
    void Place(const Vector3* pos, const Quaternion* q, float spacing);   // 0x00af9d60
    void Layout(int a, float spacing);                                    // 0x00afef10
    void Reset();                                                         // 0x00afafd0
    __forceinline FormationSlot* GetSlot(int index) { return (FormationSlot*)((SP::cActionCircle_s00af_9aa0*)this)->SlotAt(index); }  // 0x00af9ff0
};
struct MemberInfo {
    float mTimeNear;      // 0x0
    float mDistSq;        // 0x4
    int mSlot;            // 0x8
};
struct MemberMap {   // eastl::hash_map<Object*, MemberInfo>
    struct Node {
        uint32_t mKey;       // 0x00
        MemberInfo mValue;   // 0x04
        Node* mpNext;        // 0x10
    };
    struct iterator {
        Node* mpNode;
        Node** mpBucket;
        iterator(Node* node, Node** bucket) : mpNode(node), mpBucket(bucket) {}
        iterator(Node** bucket) : mpNode(*bucket), mpBucket(bucket) {}
        bool operator==(const iterator& o) const { return mpNode == o.mpNode; }
        iterator(const iterator& o) : mpNode(o.mpNode), mpBucket(o.mpBucket) {}
    };
    struct Value {           // value_type: the key and its info
        uint32_t mKey;
        MemberInfo mInfo;
        Value(const uint32_t& key, const MemberInfo& info) : mKey(key), mInfo(info) {}
    };
    struct InsertResult { Node* mpNode; Node** mpBucket; bool mbInserted; };
    struct UniqueKeys {};
    int mUnk00;                 // 0x00
    Node** mpBucketArray;       // 0x04
    uint32_t mnBucketCount;     // 0x08
    char pad0c[0x20 - 0x0c];
    InsertResult FUN_00db47e0(const Value* value, UniqueKeys tag);   // 0x00db47e0 (DoInsertValue)
    MemberInfo& operator[](Object_s00db_86a0* const& key);   // 0x00db5cf0
};
typedef void (*FollowCallback)(cGroupFollower* self, Formation* f, int b);
template <class T> inline const T& max_(const T& a, const T& b) { return (a < b) ? b : a; }
uint32_t __fastcall FUN_00daad10(SelObj*);                         // 0x00daad10
struct cGroupFollower {
    char pad0[8];
    WaypointVector mPath;            // 0x08
    char pad18[4];
    Object_s00db_86a0** mMembersBegin;          // 0x1c
    Object_s00db_86a0** mMembersEnd;            // 0x20
    char pad24[0x54 - 0x24];
    MemberMap mInfo;                 // 0x54
    char pad74[0x18c - 0x74];
    Object_s00db_86a0* mpLeader;                // 0x18c
    Object_s00db_86a0* mpTarget;                // 0x190
    Vector3 mTargetPos;              // 0x194
    Vector3 mPathGoal;               // 0x1a0
    float mRepathTimer;              // 0x1ac
    float mRepathInterval;           // 0x1b0
    float mSpacing;                  // 0x1b4
    float m1b8;                      // 0x1b8
    float mRadius;                   // 0x1bc
    float m1c0;                      // 0x1c0
    float mSpread;                   // 0x1c4
    float mAvgDistSq;                // 0x1c8
    int mState;                      // 0x1cc
    bool mbReset;                    // 0x1d0
    bool mbRepath;                   // 0x1d1
    char pad1d2[2];
    Formation mFormation;            // 0x1d4
    FollowCallback mCallback;        // 0x238
    char pad23c[4];
    int mPathIndex;                  // 0x240

    __forceinline void ResetMembers() { FUN_00daad10((SelObj*)this); }  // 0x00daad10
    void ApplyFormation(Matrix3* m);           // 0x00db80c0
    void Update(float dt);
};
struct cHexPointGenerator_s00af_c640 {   // the formation's point generator; defined in SPGonzago/_at_00af0000.cpp
    void GenerateRing(int ringCount);    // 0x00afcc80
};
extern float g_169f3b8[3];  // 0x0169f3b8 (the zero vector)

// eastl::hash_map<Object*, MemberInfo>::find and operator[] as retail inlines them here.
__forceinline MemberMap::Node* FindNode_s00db_80c0(MemberMap::Node* node, const uint32_t& key)
{
    for (; node; node = node->mpNext) {
        if (key == node->mKey)
            return node;
    }
    return 0;
}
__forceinline MemberMap::iterator FindMember_s00db_80c0(MemberMap& map, const uint32_t& key)
{
    const uint32_t n = key % map.mnBucketCount;
    MemberMap::Node* const node = FindNode_s00db_80c0(map.mpBucketArray[n], key);
    return node ? MemberMap::iterator(node, map.mpBucketArray + n) : MemberMap::iterator(map.mpBucketArray + map.mnBucketCount);
}
__forceinline MemberInfo& MemberAt_s00db_80c0(MemberMap& map, Object_s00db_86a0* const& key)
{
    MemberMap::Node* const found = FindMember_s00db_80c0(map, (const uint32_t&)key).mpNode;
    if (found == map.mpBucketArray[map.mnBucketCount]) {
        MemberInfo info; info.mTimeNear = 0.0f; info.mDistSq = 0.0f; info.mSlot = -1; MemberMap::Value value((const uint32_t&)key, info);
        return map.FUN_00db47e0(&value, MemberMap::UniqueKeys()).mpNode->mValue;
    }
    return found->mValue;
}
// A Vector3 with the constructors retail's has: copies go through floats (movss), not integers.
struct FVec3_s00db_80c0 {
    float x, y, z;
    FVec3_s00db_80c0() {}
    FVec3_s00db_80c0(float px, float py, float pz) : x(px), y(py), z(pz) {}
    FVec3_s00db_80c0(const FVec3_s00db_80c0& v) : x(v.x), y(v.y), z(v.z) {}
    FVec3_s00db_80c0& operator=(const FVec3_s00db_80c0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
// Sort functor for 0x00c7dac0: nearest to mPosition first.
struct SpatialObjectDistanceLess {
    FVec3_s00db_80c0 mPosition;
    SpatialObjectDistanceLess(const FVec3_s00db_80c0& p) : mPosition(p) {}
};
void sort(Object_s00db_86a0** first, Object_s00db_86a0** last, SpatialObjectDistanceLess compare);   // 0x00c7dac0
__forceinline FVec3_s00db_80c0 Add_s00db_80c0(const FVec3_s00db_80c0& a, const Vector3& b) { return FVec3_s00db_80c0(a.x + b.x, b.y + a.y, b.z + a.z); }
__forceinline FVec3_s00db_80c0 Sub_s00db_80c0(const Vector3& a, const Vector3& b) { return FVec3_s00db_80c0(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline FVec3_s00db_80c0 Sub_s00db_80c0(const Vector3& a, const FVec3_s00db_80c0& b) { return FVec3_s00db_80c0(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline FVec3_s00db_80c0 Scale_s00db_80c0(const FVec3_s00db_80c0& a, float s) { return FVec3_s00db_80c0(a.x * s, a.y * s, a.z * s); }
__forceinline FVec3_s00db_80c0 Normalized_s00db_80c0(const FVec3_s00db_80c0& v)
{
    float inv = 1.0f / sqrtf_s00db_86a0(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return Scale_s00db_80c0(v, inv);
}

// @ 0x00db80c0
// Releases every member's formation slot, sorts the members around their centre, and gives each the free slot whose
// direction from the formation's origin best matches its own (adding rings to the formation until one is free).
void cGroupFollower::ApplyFormation(Matrix3* m)
{
    struct CopiedVector : public Vector3 {
        CopiedVector(const Vector3& v) { x = v.x; (*this)[1] = v.y; z = v.z; }
    };
    struct Unit {
        static __forceinline Vector3 Scaled(Vector3 v, float s) { const FVec3_s00db_80c0 r(v.x * s, v.y * s, v.z * s); return (const Vector3&)r; }
        static __forceinline Vector3 Of(CopiedVector v) { return Scaled(v, 1.0f / sqrtf_s00db_86a0(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
    };
    struct PointerRange {
        Object_s00db_86a0** mpBegin;
        Object_s00db_86a0** mpEnd;
        __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    };
    struct SlotRange {
        FormationSlot* mpBegin;
        FormationSlot* mpEnd;
        __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    };
    // Symbol numbering only: these helpers emit no code. cl 15 orders the operands of a commutative + or * by its symbol
    // numbers, and retail's order needs the counts below. Take16 uses 16 numbers per call, Hold<n> keeps n of them.
    struct Numbers {
        static __forceinline void Take16(int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0, int = 0) {}
        static __forceinline void Hold5() { int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0; }
        static __forceinline void Hold12(int = 0, int = 0, int = 0, int = 0, int = 0) { int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0, n10 = 0, n11 = 0; }
        static __forceinline void Early() // 10 x 16
        {
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16();
        }
        static __forceinline void Later() // 32 x 16
        {
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
        }
        static __forceinline void Mid() // 20 x 16
        {
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16(); Take16();
            Take16(); Take16(); Take16(); Take16();
        }
    };
    struct Members {
        static __forceinline void SortByDistance(Object_s00db_86a0** first, Object_s00db_86a0** last, const SpatialObjectDistanceLess& compare) { sort(first, last, compare); }
        static __forceinline void Flatten(Vector3& v) { const int up = 2; v[up] = 0.0f; }
        static __forceinline float Along(Vector3 a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline bool Same(const Vector3& v, const Vector3& w) { return v[0] == w[0] && v[1] == w[1] && v[2] == w[2]; }
        static __forceinline bool IsZero(const Vector3& v) { return Same(v, (const Vector3&)g_169f3b8); }
        static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.z * b.z + a.y * b.y; }
        static __forceinline MemberInfo& At(MemberMap& map, Object_s00db_86a0* const& key)
        {
            MemberMap::Node* const found = FindMember_s00db_80c0(map, (const uint32_t&)key).mpNode;
            Numbers::Hold12();
            if (found != map.mpBucketArray[map.mnBucketCount])
                return found->mValue;
            MemberInfo info; info.mTimeNear = 0.0f; info.mDistSq = 0.0f; info.mSlot = -1;
            const MemberMap::Value value((const uint32_t&)key, info);
            const MemberMap::InsertResult added = map.FUN_00db47e0(&value, MemberMap::UniqueKeys());
            return added.mpNode->mValue;
        }
        static __forceinline MemberInfo& Info(MemberMap& map, Object_s00db_86a0* object) { return map[object]; }
    };
    FVec3_s00db_80c0 center(g_169f3b8[0], g_169f3b8[1], g_169f3b8[2]);
    Numbers::Hold5();
    const uint32_t count = ((const PointerRange&)mMembersBegin).size();
    for (Object_s00db_86a0 **it = mMembersBegin, **end = mMembersEnd; it != end; ++it) {
        Object_s00db_86a0* const obj = *it;
        MemberInfo& info = Members::Info(mInfo, obj);
        if (info.mSlot != -1) {
            FormationSlot* slot = mFormation.GetSlot(info.mSlot);
            if (slot && slot->mbTaken && slot->mOwnerRef == 0)
                ((SP::cActionCircle_s00af_9aa0::tSlot*)slot)->Clear();
        }
        info.mSlot = -1;
        center = Add_s00db_80c0(center, *obj->GetPosition());
    }
    float inv = 1.0f / (float)count;
    center.x *= inv;
    center.y *= inv;
    center.z *= inv;

    Members::SortByDistance(mMembersBegin, mMembersEnd, SpatialObjectDistanceLess(center));

    for (Object_s00db_86a0 **it2 = mMembersBegin, **it2End = mMembersEnd; it2 != it2End; ++it2) {
        Object_s00db_86a0* obj = *it2;
        const Vector3* const pos = obj->GetPosition();
        float invLen = 0.0f;
        const FVec3_s00db_80c0 delta = Sub_s00db_80c0(*pos, center);
        FVec3_s00db_80c0 local(Members::Along((const Vector3&)delta, (const Vector3&)m->m[0]), Members::Along((const Vector3&)delta, (const Vector3&)m->m[1]), 0.0f);
        Members::Flatten((Vector3&)local);
        const Vector3 unit = Unit::Of((const Vector3&)local);
        FVec3_s00db_80c0 dir((const FVec3_s00db_80c0&)unit);
        Numbers::Early();
        if (Members::IsZero(unit)) {
            const FVec3_s00db_80c0 away = Sub_s00db_80c0(*pos, mTargetPos);
            const Vector3& side = (const Vector3&)m->m[1];
            const Vector3& ahead = (const Vector3&)m->m[2];
            const Vector3 n = Unit::Of((const Vector3&)away);
            const FVec3_s00db_80c0 turned(side.x * n.y + n.z * ahead.x + m->m[0][0] * n.x,
                ahead.y * n.z + side.y * n.y + m->m[0][1] * n.x,
                ahead.z * n.z + side.z * n.y + m->m[0][2] * n.x);
            dir = turned;
        }

        int bestIndex = -1;
        uint32_t i = 0;
        float best = 0.0f;
        for (;;) {
            uint32_t numSlots = ((const SlotRange&)mFormation.mpSlotsBegin).size();
            if (i < numSlots) {
                for (; i < numSlots; ++i) {
                    FormationSlot* slot = &mFormation.mpSlotsBegin[i];
                    if (!slot->mbTaken) {
                        const Vector3& o = slot->mOffset;
                        if (Members::IsZero(o)) {
                            bestIndex = i;
                            break;
                        }
                        invLen = 1.0f / sqrtf_s00db_86a0(o.x * o.x + o.z * o.z + o.y * o.y);
                        const FVec3_s00db_80c0 u(o.x * invLen, invLen * o.y, o.z * invLen);
                        float score = (Members::Dot((const Vector3&)u, (const Vector3&)dir) + 1.0f) * invLen;
                        if (score > best) {
                            bestIndex = i;
                            best = score;
                        }
                    }
                }
                if (bestIndex != -1)
                    break;
            }
            mRepathTimer = 0.0f;
            ((cHexPointGenerator_s00af_c640*)&mFormation)->GenerateRing(1);
        }

        Numbers::Mid();
        MemberInfo& chosen = Members::At(mInfo, obj);
        const int index = bestIndex;
        SP::cActionCircle_s00af_9aa0::tSlot* const bestSlot = (SP::cActionCircle_s00af_9aa0::tSlot*)&mFormation.mpSlotsBegin[index];
        chosen.mSlot = index;
        bestSlot->Reserve((SP::cGameData_s00af_9aa0*)obj->Cast(0x017f243b));
        Numbers::Take16();
        Numbers::Later();
    }
}
// ---- items of slice s00db86a0 end

// ---- items of slice s00dba2f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void FUN_00ae72d0();
extern "C" void FUN_00b1e500();
extern "C" void* FUN_00d997e0();
struct PointerList {
    void** mpBegin;     // +0
    void** mpEnd;       // +4
    void** mpCapacity;  // +8
};
struct GameObjectRef {
    int         mTag;      // +0
    PointerList mObjects;  // +4
};
struct cVehiclePartA {
    char mPad[0x508];
};
struct cVehiclePartB {
    void* mpRecorded;
};
struct cVehicleLayout : cVehiclePartA, cVehiclePartB {
};
struct cNounDirectory {
    __forceinline GameObjectRef* FUN_00b21340(void* a, void* b, void* c, void* d, void* e) { return ((GameObjectRef* (__thiscall*)(void*, void*, void*, void*, void*, void*))::FUN_00b21340)(this, a, b, c, d, e); }  // 0x00b21340
};
typedef bool  (__thiscall* FnBoolVoid)(void*);
typedef void* (__thiscall* FnPtrInt)(void*, int);
#define TCS(ret, params, name) ((ret(__thiscall*)params) name)
struct cHealOtherData_s00db_a2f0 {
    virtual void Reset(int value);                           // vtable slot 0
    uint32_t mPad04;                                         // +0x04

    void Copy(const cHealOtherData_s00db_a2f0* src);                    // 0x00db97f0
    cHealOtherData_s00db_a2f0& operator=(const cHealOtherData_s00db_a2f0& rhs);    // 0x00dba120
};

struct cHealOther {
    int32_t        mTag;                                     // +0x00
    cHealOtherData_s00db_a2f0 mData;                                    // +0x04

    cHealOther* Assign(const cHealOther* other);
};
static inline uint8_t TagIsNegative(int32_t tag)
{
    return ((uint32_t)tag >> 31) & 1;
}
// ---- items of slice s00dba2f0 end

// ---- items of slice s00dbe140 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kF147c21c;   // 0x0147c21c
extern const float kF1485720;   // 0x01485720
extern const float DAT_01471064;   // 0x01471064
extern const float kF13eedb8;   // 0x013eedb8
char kMoveName[] = "Move";        // "Move" 0x0147c2d8
extern char kStrA[];            // 0x01581234
extern char kStrB[];            // 0x0158123c
#define SLOT(n) virtual void s##n();
struct SpatialObj {
    SLOT(0) SLOT(1) SLOT(2)
    virtual void* Cast(uint32_t typeId);                       // +0xc
    SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10)
    virtual const cSPVector3* GetPosition();                         // +0x2c
    SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21)
    SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28)
    virtual float GetRadius();                                 // +0x74
    SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36) SLOT(37) SLOT(38) SLOT(39) SLOT(40)
    SLOT(41) SLOT(42) SLOT(43) SLOT(44) SLOT(45)
    virtual void* QueryComponent(uint32_t id);                 // +0xb8
    virtual void AddRef2();                                    // +0xbc
    virtual void Release2();                                   // +0xc0
};
struct AnimEntry {
    char pad0[0xc];
    float mValue;                  // +0xc
    char pad10[0x1c];
    SpatialObj* mpObject;          // +0x2c
};
struct AnimSub {
    AnimEntry* PlayIdleAnimation(uint32_t a, uint32_t b);       // 0x00bc96a0 (ret 8)
};
struct AnimRecord {
    uint32_t mType;
    char pad4[0x4c - 4];
};
struct MoveState {
    char pad0[0x18c];
    Object_s00db_86a0* mpLeader;   // +0x18c (cGameObjectPtr)
    SpatialObj* mpTarget;          // +0x190 (cGameObjectPtr)
    cSPVector3 mDest;              // +0x194
    char pad1a0[0x1a4 - 0x1a0];
    int mMoveHandle;               // +0x1a4
    char pad1a8[0x1b4 - 0x1a8];
    float mF1b4;
    float mF1b8;
    float mF1bc;
    float mF1c0;
    char pad1c4[4];
    float mF1c8;
    char pad1cc[0x224 - 0x1cc];
    void* mpFunc224;               // +0x224
    char pad228[0x238 - 0x228];
    void* mpFunc;                  // +0x238
    char mb23c;                    // +0x23c
    char pad23d[0x244 - 0x23d];
    char mb244;                    // +0x244
    char pad245[3];
    int mI248;                     // +0x248
    __forceinline void AddEntity(void* loco) { ((cGroupMovement_s00db_6e60*)this)->AddEntity((cLocomotiveObject_s00db_6e60*)loco); }  // ret 4
};
struct MoveStateOwner {
    char pad[0x1a4];
    int mMoveHandle;               // +0x1a4
};
struct MovePool {
    int CreateObject();                                         // 0x00dbe4e0
    __forceinline MoveState* GetObject(int handle) { return (MoveState*)((cResizableObjectPoolT*)this)->GetObject(handle); }  // 0x00db3c40 (ret 4)
};
extern MovePool gMovePool;                                      // 0x0159d548
struct MoveFinder {
    __forceinline MoveState* FUN_00bca620(uint32_t type, void* fn, void* blk) { return (MoveState*)((::cAgentOrderManager*)this)->FindNode((int)type, (bool (*)(void*, void*))fn, (void*)blk); }                       // ret 0xc
    __forceinline MoveState* FUN_00bcb0b0(uint32_t type, uint32_t size, uint32_t nounId, const char* name) { return (MoveState*)((::VignetteList*)this)->Insert((const char*)type, (unsigned int)size, (int)nounId, (int)name); }  // ret 0x10
};
struct Tribe_s00db_e140 { char pad[0x268]; float mField268; };
struct Locomotion {
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10)
    virtual const cSPVector3* GetPosition();                    // +0x2c
    SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21)
    virtual bool IsActive();                                    // +0x58
    SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28)
    virtual float GetRadius();                                  // +0x74
};
struct CreatureSub { __forceinline int FUN_00cee330() { return (int)((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); } };                     // citizen+0x34
struct BoundsHelper {
    void FUN_00acd2d0(void* o);                                 // ret 4
    __forceinline int FUN_00ac79d0() { return (int)((cGroundEditorRes_00ac79d0*)this)->getContainer(); }
    __forceinline void FUN_00ac7de0(int a0, int a1) { ((void (__thiscall*)(void*, int, int))::FUN_00ac7de0)(this, a0, a1); }                            // ret 8
};
struct NounMgr { __forceinline Tribe_s00db_e140* FUN_00bfc5f0() { return (Tribe_s00db_e140*)((SP::cGameNounManager*)this)->GetPlayerTribe(); } };
struct AuxStruct {
    char pad0[0x61c];
    int mField61c;
};
struct AnimMgr {
    char pad0[8];
    AnimSub mSub;                                               // +8
    char pad9[0x600 - 9];
    MoveStateOwner* mpOwner;                                    // +0x600
    AnimRecord* FUN_00bca2c0();                                 // plain thiscall
    __forceinline void FUN_00bcb480(MoveState* st, void* creature, void* res, void* fn) { ((::cVarListEditor*)this)->SetSelection((::SelItem*)st, (int)creature, (int)res, (void*)fn); }   // ret 0x10
};
struct Creature_s00db_e140 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
    virtual uint32_t GetNounID();                               // +0x20
    SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18)
    virtual uint32_t GetPoliticalID();                          // +0x4c
    SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26) SLOT(27) SLOT(28) SLOT(29) SLOT(30)
    SLOT(31) SLOT(32)
    virtual void SetTarget(void* o, int a, int b);              // +0x84
    char pad4[0x34 - 4];
    CreatureSub mSub34;                                         // +0x34
    char pad38[0xc0 - 0x38];
    Locomotion mLoco;                                           // +0xc0 (own vtable)
    char padc4[0xb20 - 0xc4];
    AuxStruct* mpAux;                                           // +0xb20
    char padb24[0xb4c - 0xb24];
    AnimMgr* mpAnimMgr;                                         // +0xb4c
    char padb50[0xb64 - 0xb50];
    char mbB64;                                                 // +0xb64
    __forceinline Tribe_s00db_e140* GetTribe() { return (Tribe_s00db_e140*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    int FUN_00c0c160();
    __forceinline void FUN_00c14750(int v) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(v); }  // 0x00c14750
    __forceinline char FUN_00c0b700() { return ((::cCreatureBase_s00c0_b700*)this)->GetFlagB64(); }
};
struct MoveParams {
    char pad0[8];
    SpatialObj* mpTarget;       // +8
    cSPVector3 mDest;                 // +0xc
    uint32_t mA;                // +0x18
    int mB;                     // +0x1c
    uint32_t mC;                // +0x20
};
struct MoveResult {
    float mF0;
    float mF4;
    float mF8;
    float mFC;
    uint8_t mB10;
    uint8_t mB11;
    char pad12[6];
    int mState;                 // +0x18
    SpatialObj* mpObject;       // +0x1c
};
struct MoveBlock {
    Creature_s00db_e140* mpCreature;
    SpatialObj* mpTarget;
    cSPVector3 mDest;
};
extern float g_169f3b8[3];  // 0x0169f3b8
float __cdecl FUN_004df2d0(const char* v);
__forceinline bool FUN_00da6270(Citizen* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }
struct Vec3Holder { __forceinline const cSPVector3* FUN_00cce910() { return (const cSPVector3*)::FUN_00cce910((::S00cce910*)this); } };              // thiscall on rec+0x39
static const uint32_t kNounCitizen = 0x18eb4b7;
const char kAllocatorFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";
void* __cdecl ea_operator_new(uint32_t size, const char* tag, int a, int b, const char* file, int line); // 0x00f473a0
void  __cdecl ea_operator_delete(void* p);                              // 0x00f47380
__forceinline void* FUN_00db99a0(void* first, void* last, void* dest) { return SP::FUN_00db99a0((SP::cHealOtherEntry*)first, (SP::cHealOtherEntry*)last, (SP::cHealOtherEntry*)dest); }
__forceinline void FUN_00da82a0(void* first, void* last, void* dest) { FUN_00da82a0((Elem250*)first, (Elem250*)last, (Elem250*)dest); }
__forceinline void FUN_00dba5f0(void* first, void* last, void* dest) { FUN_00dba5f0((S_00dba5f0*)first, (S_00dba5f0*)last, (S_00dba5f0*)dest); }
void __fastcall FUN_00db6db0(cGroupMovement_s00db_6e60*);          // 0x00db6db0
struct GmObj {
    char mData[0x24c];
    __forceinline GmObj* Init() { return (GmObj*)new (this) cGroupMovement_s00db_6e60; }  // 0x00db6c50
    __forceinline void Destroy() { FUN_00db6db0((cGroupMovement_s00db_6e60*)this); }  // 0x00db6db0
    void   CopyFrom(const GmObj* src);        // 0x00db97f0
};
struct SlotEntry {
    uint32_t mId;                             // +0x00  free-list link / flags
    GmObj    mObj;                            // +0x04
    __forceinline void AssignFrom(const SlotEntry* src) { ((cHealOther*)this)->Assign((const cHealOther*)src); }  // 0x00dba580
};
struct GmPayloadVirtual {
    virtual void Destroy(unsigned flags);     // slot 0 (??_G)
};
struct SlotVector {
    SlotEntry* mpBegin;                       // +0x00
    SlotEntry* mpEnd;                         // +0x04
    SlotEntry* mpCapacity;                    // +0x08
    char       mPad0c[8];                     // +0x0c
    uint32_t   mLowestFree;                   // +0x14
    uint32_t   mNextFree;                     // +0x18

    void     Reserve(uint32_t n);                        // 0x00dbe140
    void     Insert(SlotEntry* pos, const SlotEntry* val); // 0x00dbe200
    void     PushDefault();                              // 0x00dbe380
    uint32_t CreateSlot(const GmObj* src);               // 0x00dbe3e0
};
struct GroupMovementPool : SlotVector {
    uint32_t CreateObject();                  // 0x00dbe4e0
};
__forceinline int MovePool::CreateObject() { return ((GroupMovementPool*)this)->CreateObject(); }
// ---- items of slice s00dbe140 end

// ---- items of slice s00db86a0_b begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Follower {
    char pad[0x24c];
    void Update(float dt);                       // 0x00db86a0
};
struct GroupRecord {
    u32     mFlags;                              // +0x00
    Follower mFollower;                          // +0x04
};
GroupRecord* gGroupBegin = 0;                 // 0x0159d548
GroupRecord* gGroupEnd = 0;                   // 0x0159d54c
u32 gGroupFirst = 0x3fffffff;                 // 0x0159d55c
struct Tribe_s00db_86a0__b;
struct Locomotive_s00db_86a0__b {
    virtual void v00();                          // +0x00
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
    virtual Vec3* GetPosition();                 // +0x2c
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
    virtual u8   V_58();                         // +0x58
    virtual void v5c();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual float V_74();                        // +0x74
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
struct Creature_s00db_86a0__b;
struct Sub120 {
    void* vptr;                                  // +0x00
    Vec3* V_2c()      { return (*(Vec3* (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
};
struct Sub558 {
    void* vptr;                                  // +0x00
    void FUN_00cc7f90(S_00cc7f90);               // 0x00cc7f90
};
struct Tribe_s00db_86a0__b {
    void* vptr;                                  // +0x000
    char  pad004[0x60 - 0x004];
    float V_60()      { return (*(float (__thiscall**)(void*))(*(char**)this + 0x60))(this); }
    char  pad060[0x120 - 0x060];
    Sub120 mSub120;                              // +0x120
    char  pad124[0x558 - 0x124];
    Sub558 mSub558;                              // +0x558
};
struct Creature_s00db_86a0__b {
    void* vptr;                                  // +0x000
    char  pad004[0xc0 - 0x004];
    Locomotive_s00db_86a0__b mLoco;                            // +0x0c0
    char  pad0c4[0xf90 - 0x0c0 - sizeof(Locomotive_s00db_86a0__b)];
    u8    mByteF90;                              // +0xf90

    __forceinline Tribe_s00db_86a0__b* GetTribe() { return (Tribe_s00db_86a0__b*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    void   UpdateLocomotion(int a);              // 0x00c14750
    bool   AnimationFinished(u32 id);            // 0x00c123f0
    u32    PlayAnimation(u32 id, int a, int b);  // 0x00c12190
    __forceinline void MoveToPointAtSpeed(int a, const Vec3* p, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (::Vec3f*)p, s0, s1); }  // 0x00c1c1d0
    int    FUN_00c26120();                       // 0x00c26120
    __forceinline bool FUN_00c25480(int a, int b) { return (bool)((SP::cSPCreatureCitizen*)this)->ApplyOrder((unsigned int)a, b != 0); }  // 0x00c25480
};
struct IdleBlock {
    u32  mState;                                 // +0x00
    u32  mReservedSpot;                          // +0x04
    u32  mAnimationID;                           // +0x08
    int  mLoopCount;                             // +0x0c
    float mTimer;                                // +0x10
    Creature_s00db_86a0__b* mpTribeMember;                     // +0x14

    void   EnterWalk();
    Vec3*  ChooseDestinationPoint(Vec3* out, const Vec3* in);   // 0x00db7d60
    void   PickNewActivity();                    // 0x00da7cc0
};
// ---- items of slice s00db86a0_b end

// ---- items of slice s00d9cd90 begin (local stubs; names suffixed because the module declares the same callees with other types)
__forceinline char FUN_00cd5550_s00d9_cd90(void* self) { return (char)((cTribeModeStrategy*)self)->F_cd5550(); }  // 0x00cd5550
extern "C" void* __cdecl FUN_00c00650_s00d9_cd90(void* community);            // 0x00c00650 GetLeader
struct CamInfo { float mData[11]; void* mpOwner; CamInfo* initDefault(void* owner); };  // 0x00ad7a30, defined in SPGonzago/_at_00ad79d0.cpp
struct CActTarget_s00ad_7ad0 { void Dtor(); };  // 0x00ad7ad0, defined in SPGonzago/SmallFunctions.cpp
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // 0x00ae09b0, defined in SPGonzago/_at_00ae0000.cpp
__forceinline void FUN_00cdab10_s00d9_cd90(void* strategy) { ((cTribeModeStrategy_s00cd_ab10*)strategy)->FUN_00cdab10(); }  // IncrementGoalProgress
extern "C" void  __cdecl FUN_00bc97f0_s00d9_cd90(int a, int b, float d, void* p); // 0x00bc97f0
__forceinline void* FUN_00cd40b0_s00d9_cd90() { return SP::TribeModeStrategy(); }  // 0x00cd40b0 cTribeModeStrategy::Instance
inline void* VFn_s00d9_cd90(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
struct S_s00d9_cd90 {
};
// ---- items of slice s00d9cd90 end

// ---- items of slice s00db09c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRef_s00db_09c0 {
    virtual void v00();          // +0x00
    virtual void Release();      // +0x04
};
struct IRef1c {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void Release();      // +0x1c
};
struct Spatial_s00db_09c0 {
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
    virtual bool IsBundle();     // +0x58
};
struct Tribe_s00db_09c0 {
    __forceinline void FUN_00c97d40(int a, IRef_s00db_09c0* b) { ((::cTribe_s00c9_7220*)this)->UpdateRegionSlot(a, (unsigned int*)b); }  // 0x00c97d40
    __forceinline void FindSpot(int type, int spot) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(type, spot); }  // 0x00c98750
};
struct AnimNode {
    char  pad00[8];
    float mf08;                  // +0x08 duration
    char  pad0c[0x2c - 0x0c];
    int   mWho;                  // +0x2c
};
struct AnimCtlSub {
    AnimNode* __thiscall Play(int a, int flags);                         // 0x00bc96a0
    __forceinline void __thiscall Stim(int a, int flags, float f, int who) { ((::Stimuli*)this)->Add(a, flags, f, (::StimulusTarget*)who); }            // 0x00bc97f0
};
struct AnimPool;
struct AnimCtl_s00db_09c0 {
    char       pad00[8];
    AnimCtlSub mSub;             // +0x08 the behaviour object
    char       pad09[0x600 - 0x08 - sizeof(AnimCtlSub)];
    AnimPool*  mpPool;           // +0x600
    __forceinline void __thiscall FUN_00bcb430() { ((::cVarListEditor*)this)->ClearSelection(); }                                       // 0x00bcb430
};
struct PoolEntry {
    unsigned char mbActive;      // +0x00
    char   pad04[3];
    IRef_s00db_09c0*  mpObj;                // +0x04
    char   pad08[4];             // stride 0xc
};
struct PoolNode {
    int    mUseCount;            // +0x00
    char   pad04[0x18 - 0x04];
    int    miCount;              // +0x18
    char   pad1c[0x28 - 0x1c];
    void*  mp28;                 // +0x28
    IRef_s00db_09c0*  mp2c;                 // +0x2c
    IRef_s00db_09c0*  mp30;                 // +0x30
};
struct AnimPool {
    char       pad00[0x10];
    int        mi10;             // +0x10
    char       pad14[0x18 - 0x14];
    uint32_t   mi18;             // +0x18
    char       pad1c[0x20 - 0x1c];
    PoolEntry  mEntries[1];      // +0x20, inline array of mi18 entries
    char       pad2c[0x1a4 - 0x20 - sizeof(PoolEntry)];
    PoolNode   mNode;            // +0x1a4
    PoolNode* GetNode() { return &mNode; }
    __forceinline void* __thiscall FUN_00bc9b10() { return (void*)((::EntryState*)this)->CurrentId(); }                                      // 0x00bc9b10
};
struct Manager {
    __forceinline void FUN_00bc2180(void* a) { ((void (__thiscall*)(void*, void*))(void (__fastcall*)(SoundSlots*, int, int))::FUN_00bc2180)(this, a); }  // 0x00bc2180
};
struct Strategy_s00db_09c0 {
    char  pad00[0x1c8];
    Manager* mpMgr;              // +0x1c8
};
Strategy_s00db_09c0* __cdecl TribeModeStrategy_Instance();    // 0x00cd40b0
struct EatState {
    int     mPhase;              // +0x00
    IRef_s00db_09c0*   mpOwner;             // +0x04
    IRef_s00db_09c0*   mpTarget;            // +0x08
    IRef_s00db_09c0*   mp0c;                // +0x0c
    IRef_s00db_09c0*   mp10;                // +0x10
    IRef1c* mp14;                // +0x14
    char    pad18[0x24 - 0x18];
    int     mSpot;               // +0x24
};
struct Citizen_s00db_09c0 {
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
    virtual void vf84(int a, int b, int c);       // +0x84

    void __thiscall UpdateLocomotion(int a);      // 0x00c14750
    bool __thiscall FUN_00c0c120();               // 0x00c0c120
    void __thiscall SetSprinting(int a);          // 0x00c1ad10
    __forceinline Tribe_s00db_09c0* GetTribe() { return (Tribe_s00db_09c0*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50

    char      pad04[0xc0 - 0x04];
    Spatial_s00db_09c0   mLoco;              // +0xc0
    char      padc4[0xb4c - 0xc0 - sizeof(Spatial_s00db_09c0)];
    AnimCtl_s00db_09c0*  mpAnim;             // +0xb4c
};
// ---- items of slice s00db09c0 end

// ---- items of slice s00db7d60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3_s00db7d60 {
    float x;
    float y;
    float z;

    // Retail copies a whole position one float at a time through the x87
    // (fld/fstp), so the type has a user copy assignment; plain copies of it
    // (the initialisation of a local) stay in dword/SSE form.
    Vec3_s00db7d60& operator=(const Vec3_s00db7d60& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        return *this;
    }
};
struct ReservedSpot_s00db7d60 {
    unsigned mX;
    unsigned mY;
    unsigned mZ;
    unsigned mID;
    bool     mbReserved;
    bool     mbHasCitizen;
    unsigned char mPad12[2];
};
struct ReservedPair_s00db7d60 {
    unsigned mKey;
    ReservedSpot_s00db7d60 mSpot;
};
struct ClusterMap_s00db7d60 {
    ReservedPair_s00db7d60* mpBegin;         // +0x00
    ReservedPair_s00db7d60* mpEnd;           // +0x04
    ReservedPair_s00db7d60* mpCapacityEnd;   // +0x08
    void*                   mpUnk0c;         // +0x0c
    ReservedPair_s00db7d60* mpBuffer;        // +0x10
    void*                   mpUnk14;         // +0x14
    ReservedPair_s00db7d60  mData[121];      // +0x18 (size 0xb58)
    unsigned char mbCompare;                 // +0xb70
    unsigned char mPad[3];

    // Written in the order the retail constructor's inlined stores appear.
    ClusterMap_s00db7d60() {
        mpBuffer = mData;
        mpEnd = mData;
        mpBegin = mData;
        mpCapacityEnd = mData + 121;
    }
    // Teardown is written out rather than left to a destructor: retail has no
    // unwind frame, only the two inlined copies of this check.
    void Destroy() {
        if (mpBegin != 0 && mpBegin != mpBuffer)
            operator delete[](mpBegin);
    }
};
struct ReservationGrid_s00db7d60 {
    unsigned mGridRes;                       // +0x0000
    float    mSquareSize;                    // +0x0004
    unsigned char mReservedSpots[0x97c];     // +0x0008
    unsigned char mKeepClearSpots[0x97c];    // +0x0984
    float mGridMax;                          // +0x1300
    float mGridMin;                          // +0x1304
    float mGridAvg;                          // +0x1308

    void* GetReservedSpots();                                        // 0x0098f5a0
    void* GetKeepClearSpots();                                       // 0x00cc7070
    void  GetRCluster(const Vec3_s00db7d60* pos, ClusterMap_s00db7d60* cluster,
                      unsigned face);                                // 0x00cc8670
    void  FilterRCluster(ClusterMap_s00db7d60* dst, void* src);      // 0x00cc7fa0
    __forceinline unsigned GetClosestInRVector(ClusterMap_s00db7d60* cluster,
                                 const Vec3_s00db7d60* pos) { return ((::cReservationGrid*)this)->GetClosestInRVector(*(const ::Map100*)cluster, *(const ::cVector3*)pos); }         // 0x00cc79d0
    bool  ReserveRCoord(unsigned rcoord);                            // 0x00cc8140
    __forceinline Vec3_s00db7d60* PosFromRCoord(Vec3_s00db7d60* out, unsigned rcoord) { return (Vec3_s00db7d60*)((::cReservationGrid*)this)->PosFromRCoord(*(::cVector3*)out, rcoord); }  // 0x00cc78f0
    void  FreeRCoord(unsigned rcoord);                               // 0x00cc7f90
};
struct Tribe_s00db7d60 {
    void* mpVtbl;                            // +0x0000
    unsigned char mPad004[0x558 - 0x004];
    ReservationGrid_s00db7d60 mGrid;         // +0x0558

    void* V_AC() {
        return (*(void* (__thiscall**)(void*))(*(char**)this + 0xac))(this);
    }
    __forceinline Vec3_s00db7d60* GetToolPosition(Vec3_s00db7d60* out, int kind) { return (Vec3_s00db7d60*)((::cTribe_s00c9_0b40*)this)->GetToolPosition((float*)out, kind); }  // 0x00c91190
};
struct Tool_s00db7d60 {
    void* mpVtbl;                            // +0x0000

    int V_74() {
        return (*(int (__thiscall**)(void*))(*(char**)this + 0x74))(this);
    }
};
struct Creature_s00db7d60 {
    void* mpVtbl;                            // +0x0000

    void* GetActiveTool();                                           // 0x00c23290
    __forceinline Tribe_s00db7d60* GetTribe() { return (Tribe_s00db7d60*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
};
struct PlanetModel_s00db7d60 {
    void* mpVtbl;                            // +0x0000

    Vec3_s00db7d60* MakeRandomWorldPosition(Vec3_s00db7d60* out,
                                            const Vec3_s00db7d60* toolPos,
                                            float minOffset,
                                            float maxOffset);        // 0x00b81780
    Vec3_s00db7d60* DirectionToSurfacePosition(Vec3_s00db7d60* out,
                                               const Vec3_s00db7d60* dir); // 0x00b815a0
};
struct IdleBlock_s00db7d60 {
    unsigned mState;                         // +0x00
    unsigned mReservedSpot;                  // +0x04
    unsigned mAnimationID;                   // +0x08
    int      mLoopCount;                     // +0x0c
    float    mTimer;                         // +0x10
    Creature_s00db7d60* mpTribeMember;       // +0x14

    Vec3_s00db7d60* ChooseDestinationPoint(Vec3_s00db7d60* out,
                                 const Vec3_s00db7d60* in);
};
__forceinline Vec3* IdleBlock::ChooseDestinationPoint(Vec3* out, const Vec3* in) { return (Vec3*)((IdleBlock_s00db7d60*)this)->ChooseDestinationPoint((Vec3_s00db7d60*)out, (const Vec3_s00db7d60*)in); }
// ---- items of slice s00db7d60 end

// ---- items of slice s00db7fc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct EmptyA_00db7fc0 {};
struct EmptyB_00db7fc0 {};
struct EmptyC_00db7fc0 {};
struct EmptyD_00db7fc0 {};
struct EmptyE_00db7fc0 {};
struct FixedPoolBase_00db7fc0 {
    void* mpHead;                               // +0x00
    void* mpReserved;                           // +0x04
    void* mpNext;                               // +0x08
    void* mpCapacity;                           // +0x0c
    unsigned mnNodeSize;                        // +0x10
    __forceinline void init(void* p, unsigned int size, unsigned int node, unsigned int al, unsigned int off) { ((FixedPool*)this)->init((unsigned char*)p, size, node, al, off); }  // 0x00921260
};
struct TempAlloc_00db7fc0 {                     // temporary allocator on the stack
    FixedPoolBase_00db7fc0 mPool;               // +0x00
    void* mpBucketBuffer;                       // +0x14
    TempAlloc_00db7fc0(char* p, void* bb, unsigned sz, unsigned node, unsigned al)
    {
        mPool.mpHead = 0;
        mPool.init(p, sz, node, al, 0);
        mPool.mpNext = p;
        mPool.mpCapacity = p + sz;
        mPool.mnNodeSize = node;
        mpBucketBuffer = bb;
    }
    TempAlloc_00db7fc0(const TempAlloc_00db7fc0& x)
    {
        char* p = (char*)x.mPool.mpHead;
        mPool.mpHead = 0;
        mPool.init(p, 0xa0, 0x14, 4, 0);
        mPool.mpNext = p;
        mPool.mpCapacity = p + 0xa0;
        mPool.mnNodeSize = 0x14;
        mpBucketBuffer = x.mpBucketBuffer;
    }
};
struct RehashPolicy_00db7fc0 {
    float    mLoadFactor;                       // +0x00
    float    mGrowthFactor;                     // +0x04
    unsigned mnNextResize;                      // +0x08
    RehashPolicy_00db7fc0(float f = 1.0f, float g = 2.0f)
        : mLoadFactor(f), mGrowthFactor(g), mnNextResize(0) {}
    unsigned get_next_bucket_count(unsigned n) const { return ((PoolRehashPolicy*)this)->GetBucketCount(n); } // 0x009213c0
};
extern void* gpEmptyBucketArray_00db7fc0[2];
struct HashNode_00db7fc0;
struct HT_00db7fc0 {
    EmptyA_00db7fc0 mFunctors;                  // +0x00 (padded to 4)
    HashNode_00db7fc0** mpBucketArray;          // +0x04
    unsigned mnBucketCount;                     // +0x08
    unsigned mnElementCount;                    // +0x0c
    RehashPolicy_00db7fc0 mRehashPolicy;        // +0x10
    TempAlloc_00db7fc0 mAllocator;              // +0x1c .. +0x33

    HashNode_00db7fc0** DoAllocateBuckets(unsigned n);
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (HashNode_00db7fc0**)&gpEmptyBucketArray_00db7fc0[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    __declspec(noinline) HT_00db7fc0(
        unsigned nBucketCount, const EmptyA_00db7fc0&, const EmptyB_00db7fc0&,
        const EmptyC_00db7fc0&, const EmptyD_00db7fc0&,
        const EmptyE_00db7fc0&, const TempAlloc_00db7fc0& a)
        : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(a) // 0x00db3cf0
    {
        if (nBucketCount < 2)
            reset();
        else {
            mnBucketCount = mRehashPolicy.get_next_bucket_count(nBucketCount);
            mpBucketArray = DoAllocateBuckets(mnBucketCount);
        }
    }
    void   Sub_00db5d70(HashNode_00db7fc0* node, HashNode_00db7fc0** bucket,
                        HashNode_00db7fc0* endNode, HashNode_00db7fc0** endBucket); // 0x00db5d70
    void   Rehash(unsigned int n);                       // 0x00daee00

    void set_rehash_policy(const RehashPolicy_00db7fc0& policy)
    {
        mRehashPolicy = policy;
        unsigned n = policy.get_next_bucket_count(mnElementCount);
        if (n > mnBucketCount)
            Rehash(n);
    }
};
struct HM_00db7fc0 : HT_00db7fc0 {
    HM_00db7fc0(unsigned n, const EmptyA_00db7fc0& a, const EmptyE_00db7fc0& e,
                const TempAlloc_00db7fc0& alloc)
        : HT_00db7fc0(n, a, EmptyB_00db7fc0(), EmptyC_00db7fc0(), EmptyD_00db7fc0(), e, alloc) {}
};
struct Table_00db7fc0 : HM_00db7fc0 {
    void*  mBucketBuffer[10];                   // +0x34 .. +0x5b
    char   mTempArena[0xa0];                    // +0x5c .. +0xfb

    Table_00db7fc0(const Table_00db7fc0& other);
};
// ---- items of slice s00db7fc0 end

// ---- items of slice s00dbaa40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PickContext;
struct Node;
struct Action;
struct NodeVtable {
    void* unused[0x58 / 4];                            // 0x00 .. 0x54
    int (__thiscall* GetKind)(Node* self);             // 0x58
};
struct Action {
    int GetState();                                    // 0x008e7f80, 2 means unusable
};
struct Node {
    NodeVtable* vtable;                                // 0x000
    unsigned char reserved[0x120 - 4];                 // 0x004 .. 0x11f
    Action action;                                     // 0x120
    __forceinline int Classify() { return (int)GetToolIconKey(); }  // 0x00c9d110, 1 for the preferred node
    unsigned int GetToolIconKey();                     // 0x00c9d110
    void AddStrikePoint(bool);
    float GetTimeSinceCreation();                      // 0x00c9d160
};
struct NodeList {
    Node** begin;                                      // 0x00
    Node** end;                                        // 0x04
};
struct TableIterator {
    int IsValid();                                     // 0x00af9f30, nonzero when the entry is usable
};
struct SelectionTable {
    __forceinline TableIterator* Find(const int& kind) { return (TableIterator*)((::cActionCircleMap*)this)->FindOrAdd((int*)&kind); }  // 0x00c27d20
};
struct ContextVtable {
    void* unused0[0xac / 4];                           // 0x00 .. 0xa8
    Node* (__thiscall* GetCurrent)(PickContext* self); // 0xac
    void* unused1[3];                                  // 0xb0 .. 0xb8
    NodeList* (__thiscall* GetNodes)(PickContext* self); // 0xbc
};
struct PickContext {
    ContextVtable* vtable;                             // 0x000
    unsigned char reserved[0x394 - 4];                 // 0x004 .. 0x393
    SelectionTable table;                              // 0x394
};
// ---- items of slice s00dbaa40 end

struct il2c_vc0_s00d9cf70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00d9cf70 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc2_s00d9cf70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35();
    virtual int s36();
};
extern "C" unsigned char g_0147c1b8[];
// @ 0x00d9cf70
void __cdecl FUN_00d9cf70(void* p)
{
    int self = (int)p;
    int level = ((RelBook*)SP::RelationshipManager())->GetRelLevel(((il2c_vc0_s00d9cf70*)self)->s19(), ((SP::cGameNounManager*)SP::NounManager())->GetPlayerPoliticalID(), 1);
    if (level == 4) {
        if ((unsigned char)FUN_00cd5550_s00d9_cd90(FUN_00cd40b0_s00d9_cd90()) == 0) {
            int community = (int)((SP::cGameNounManager*)SP::NounManager())->GetPlayerTribe();
            if (community != 0) {
                {
                    CamInfo info;
                    int leader = ((int (__thiscall*)(void*))FUN_00c00650_s00d9_cd90)((void*)community);
                    int cit;
                    if (leader != 0) {
                        cit = ((il2c_vc1_s00d9cf70*)leader)->s3(1326933570);
                    } else {
                        cit = 0;
                    }
                    int members = ((il2c_vc2_s00d9cf70*)community)->s36();
                    int it = *(int*)members;
                    int end = *(int*)(members + 4);
                    for (; it != end; it += 4) {
                        ((::Stimuli*)(*(int*)(*(int*)it + 2892) + 8))->Add(8388608, 0, 5.0f, (::StimulusTarget*)self);
                    }
                    int own = ((il2c_vc2_s00d9cf70*)self)->s36();
                    int jt = *(int*)own;
                    int jend = *(int*)(own + 4);
                    for (; jt != jend; jt += 4) {
                        ((::Stimuli*)(*(int*)(*(int*)jt + 2892) + 8))->Add(8388608, 0, 5.0f, (::StimulusTarget*)self);
                    }
                    int trigger = (int)((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)g_0147c1b8, 1, 1, 0, 0, 0);
                    int target;
                    if (cit != 0) {
                        target = cit + 192;
                    } else {
                        target = 0;
                    }
                    ((Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction((int)0xcd5f0ca4u, (int)info.initDefault((void*)target), trigger);
                    ((CActTarget_s00ad_7ad0*)&info)->Dtor();
                }
                FUN_00cdab10_s00d9_cd90(FUN_00cd40b0_s00d9_cd90());
                return;
            }
        }
    }
}

// ---- declarations for the functions moved here from _at_00d90000.cpp ----
#include "SP/MathHelpers.h"
#include "SP/cCityData.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
extern "C" float g_13ec4b8;    // 0x013ec4b8  1e-8f
extern "C" float g_145b9c0;    // 0x0145b9c0
__forceinline void* FUN_00d999d0(int handle) { return (void*)WatchMemoryBlock((cStimulusContext*)handle); }
extern "C" char  __cdecl FUN_00a75010(void* x);                    // 0x00a75010
extern "C" int   __cdecl FUN_00afa5d0(void* pos);                  // 0x00afa5d0 FindClosestFreeSlot
__forceinline void* FUN_00c41ec0(void* x) { return ((Spatial*)x)->GetContext(); }  // 0x00c41ec0
__forceinline char FUN_00c42e20(void* x) { return (char)((CLocoObject*)x)->IsNearGoal(); }  // 0x00c42e20 IsNearGoal
extern "C" char  __cdecl FUN_00c123f0(void* creature, int x);      // 0x00c123f0 AnimationFinished
extern "C" char  __cdecl FUN_00ac0730(void* a, void* b);            // 0x00ac0730
struct SOCIAL_RESPOND_memory_block { int CalculateGroupContribution(cSPCreatureBase*); };  // 0x00d9c020
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase*);   // 0x00d99470
inline void* VFn(void* o, int byteoff) { return (*(void***)o)[byteoff / 4]; }
inline void* VCall0(void* o, int off) { return ((void* (*)(void*))VFn(o, off))(o); }
struct S {
  void  FUN_00d9d100(void* creature, int target);    // 0x00d9d100
  int   FUN_00d9d840(int idx);                       // 0x00d9d840
  void  FUN_00d9d890(int* first, int* last);         // 0x00d9d890
};
struct Elem20 { int a; float f[7]; };

struct IEmpty {};
struct cSPCreatureBase_s00d9_bee0;
struct IRefCount_s00d9_bee0 {
    virtual void AddRef();                               // +0x00 (slot 0)
    virtual void Release();                              // +0x04 (slot 1)
};
struct ICreatureNoun : SP::VPad<6, IRefCount_s00d9_bee0> {              // slots 0x08..0x1c
    virtual u32 GetNounID();                             // +0x20 (slot 8)
};
struct ICreatureVerb : SP::VPad<24, ICreatureNoun> {         // slots 0x24..0x80
    virtual void* FUN_84(void* p, int a, int b);         // +0x84 (slot 33)
};
struct ICreatureCombat : SP::VPad<11, ICreatureVerb> {       // slots 0x88..0xb0
    virtual void* FUN_b4(int slot);                      // +0xb4 (slot 45)
};
struct ICreatureMisc : SP::VPad<7, ICreatureCombat> {        // slots 0xb8..0xd0
    virtual bool FUN_d4();                               // +0xd4 (slot 53)
};
struct ILocoPos : SP::VPad<11, IEmpty> {
    virtual const Vec3* GetPosition();                   // +0x2c (slot 11)
};
struct ILocoRadius : SP::VPad<17, ILocoPos> {
    virtual float GetRadius();                           // +0x74 (slot 29)
};
struct cLocomotiveObject_s00d9_bee0 : SP::VPad<29, ILocoRadius> {
    virtual void FUN_ec();                               // +0xec (slot 59)
    bool  IsNearGoal();                                  // 0x00c42e20
    void* FUN_00c41ec0();                                // 0x00c41ec0
};
struct behavior_stimuli_s00d9_bee0 {
    void* Play(int a, int b);                            // 0x00bc96a0
    void  FUN_00bc97f0(int a, int b, float c, void* d);  // 0x00bc97f0
    __forceinline void ClearAll(int a, int b) { ((::Stimuli*)this)->ClearAll(a, b); }                        // 0x00bc98f0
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
    cSPCreatureBase_s00d9_bee0* mpOwner;                 // +0x1ac
    u32             mField_1b0;                          // +0x1b0
};
struct cBehaviorTree {
    void*            mpVtbl;                             // +0x00
    u8               pad04[0x04];
    behavior_stimuli_s00d9_bee0 mStimuli_08;             // +0x08
    u8               pad09[0x600 - 0x08 - sizeof(behavior_stimuli_s00d9_bee0)];
    cMemoryBlock*    mpBlock_600;                        // +0x600
    __forceinline void PopFront() { ((::cAgentOrderManager*)this)->PopFront(); }                                     // 0x00bcaf40
};
struct cCreatureCombatPart {                             // subobject at creature+0x34
    u8    pad00[0x01];
    __forceinline void* FUN_00cee330() { return ((const ::SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }  // 0x00cee330
};
struct cSPCreatureBase_s00d9_bee0 : ICreatureMisc {
    u8                  pad04[0x34 - 0x04];
    cCreatureCombatPart mCombatPart_34;                  // +0x34
    u8                  pad35[0xc0 - 0x35];
    cLocomotiveObject_s00d9_bee0   mLoco_c0;             // +0xc0
    u8                  padc4[0x330 - 0xc4];
    u32                 mMoveFlags_330;                  // +0x330, bit 0: at the goal
    u8                  pad334[0xb4c - 0x334];
    cBehaviorTree*      mpTree_b4c;                      // +0xb4c
    u32                 padb50[0x02];
    u32                 mFlags_b58;                      // +0xb58
    u8                  padb5c[0xfc8 - 0xb5c];
    u32                 mStealthTime_fc8;                // +0xfc8

    void*                  ApplyCombatTarget();          // 0x00c0ee90
    __forceinline cSPCreatureBase_s00d9_bee0* GetTargetAsCreature() { return (cSPCreatureBase_s00d9_bee0*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    void*                  GetSocialGoal();              // 0x00c0e6a0
    void                   MoveToPointAtSpeed(int mode, const Vec3* p, float a, float b);       // 0x00c1c1d0
    void                   MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* dir,
                                                         float a, float b);                       // 0x00c1c5c0
    __forceinline void* PlayAnimation(u32 id, int a, int b) { return (void*)((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }  // 0x00c12190
    bool                   AnimationFinished(void* h);                                          // 0x00c12400
    void*                  PlayAnimationWithTarget(u32 id, void* target, int a, int b);          // 0x00c14940
    void*                  PlayAnimationWithTargetPos(u32 id, const Vec3* p, int a);             // 0x00c14910
    __forceinline void* FindSlotByCombatant(int slot, u32* out) { return (void*)((::Simulator_cCreatureBase*)this)->FindSlotByCombatant(slot, (unsigned int*)out); }  // 0x00c0fa10
    void                   ApplyWave(float f);                                                   // 0x00c15dc0
};
struct cCombatTarget {                                   // result of cCreatureCombatPart::FUN_00cee330
    u8  pad000[0x12c];
    int mType_12c;                                       // +0x12c
    u8  pad130[0x04];
    u8  mSlot_134[0x01];                                 // +0x134
};
struct CONJURE_FOOD_out {
    int   mState;                                        // +0x00
    void* mAnimHandle;                                   // +0x04
    int   mField_08;                                     // +0x08
    int   mField_0c;                                     // +0x0c
    char  pad10[0x08];                                   // +0x10 .. +0x17
    float mf18;                                          // +0x18
};

struct Vec3_s00d9d340 { float x, y, z; };
struct Locomotion_s00d9d340 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00d9d340* GetPosition();   // slot 0xb (+0x2c)
};
struct OrderQueue_s00d9d340 {
    void* Play(unsigned int lo, unsigned int hi);   // 0x00bc96a0
};
struct StimOwner_s00d9d340 {
    char pad[8];
    OrderQueue_s00d9d340 mQueue;
};
struct Creature_s00d9d340 {
    char pad[0xc0];
    Locomotion_s00d9d340* mpLoco;   // +0xc0
    char pad2[0xb4c - 0xc4];
    StimOwner_s00d9d340* mpStim;   // +0xb4c
};
struct Result_s00d9d340 {
    __forceinline void* GetAny() { return &((::behavior_stimuli*)this)->GetAny(); }  // 0x00d997e0
    char pad[8];
    Creature_s00d9d340* mpTarget;   // +8
    char pad2[0x18 - 0xc];
    int mField18;
    int mField1c;
};

struct SlotNode_00d9d840 { unsigned flags; char pad[0x210 - 4]; };

struct Vec3_d9d9a0 { float x, y, z; Vec3_d9d9a0(const Vec3_d9d9a0& v) : x(v.x), y(v.y), z(v.z) {} };
struct HeapVal_d9d9a0 { int a; Vec3_d9d9a0 p; Vec3_d9d9a0 q; float w; };
typedef bool (__cdecl* HeapCmp_d9d9a0)(const HeapVal_d9d9a0*, const HeapVal_d9d9a0*);


struct HeapBase0_d9da80 { char pad[0xc0]; };
struct HeapBase1_d9da80 { int key; };
struct HeapNode_d9da80 : HeapBase0_d9da80, HeapBase1_d9da80 { };
struct HeapCmp_d9da80 {
  float x, y, z;
  HeapCmp_d9da80(const HeapCmp_d9da80& o) : x(o.x), y(o.y), z(o.z) {}
};



struct cBehaviorCallback {
    void* mpTarget;                             // 0x000
    void* mpOwner;                              // 0x004
    void* mpHandler;                            // 0x008
};
class cBehaviorHandler {
public:
    virtual void Method00();                    // slot 0x00
    virtual void Method04();                    // slot 0x04
};
void* __stdcall BehaviorManager(cSimCreature* pCreature);
// ---- end declarations for moved functions ----

// @ 0x00d9d0e0
char __cdecl FUN_00d9d0e0(void* p)
{
  char* e = (char*)p;
  int a = *(int*)(e + 0xb4c);
  int b = *(int*)((char*)a + 0x600);
  char c = ((char(__thiscall*)(void*))FUN_00a75010)((void*)b);
  return c == 0;
}

// @ 0x00d9d100
void S::FUN_00d9d100(void* creature, int target)
{
  char* self = (char*)this;
  char* t = (char*)target;
  float pos[3];
  float* p = (float*)(*(int*)(t + 0xf4) + 0x3c);
  pos[0] = p[0];
  pos[1] = p[1];
  pos[2] = p[2];
  int slot = ((int (__thiscall*)(void*, void*))FUN_00afa5d0)((void*)(t + 0x178), pos);
  *(int*)(self + 0xc) = slot;
  if (slot == -1) return;
  void* slotObj = ((SP::cActionCircle_s00af_9aa0*)(t + 0x178))->SlotAt(slot);
  ((SP::cActionCircle_s00af_9aa0::tSlot*)slotObj)->Reserve((SP::cGameData_s00af_9aa0*)creature);
  cSPVector3 facing(*(float*)(t + 0x1c), *(float*)(t + 0x20), *(float*)(t + 0x24));
  cSPVector3 away(-facing.x, -facing.y, -facing.z);
  ((cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)((void*)((char*)slotObj + 0xc)), (::Vec3f*)(&away), 1.0f, 2.0f);
  void* r = ((Spatial*)((char*)creature + 0xc0))->GetContext();
  *(unsigned*)((char*)r + 0x70) |= 2;
}

// The state record of the SWARM behaviour.
struct SwarmMemory {
    enum { kStart = 0, kApproach = 1, kInterrupt = 2, kAnimate = 3 };
    u32         mAnimation;                              // +0x00
    int         mRepeatCount;                            // +0x04
    cSPVector3  mPosition;                               // +0x08
    int         mState;                                  // +0x14
};
extern const cSPVector3 kTribeBehaviorZeroVector;        // 0x0169f32c
__forceinline bool operator!=(const cSPVector3& a, const cSPVector3& b) { return a.x != b.x || a.y != b.y || a.z != b.z; }
__forceinline cSPVector3 VectorBetween(const cSPVector3& a, const cSPVector3& b)
{
    const Vector3f difference = cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z);
    return cSPVector3(difference);
}
typedef rwVec3* NormalizedSafe_t(rwVec3*, const rwVec3*);  // SP::normalized_safe with its returned vector written out
typedef cSPVector3 NormalizedSafeByValue_t(const cSPVector3&);

// @ 0x00d9d1e0
// SWARM: walk to the place, facing the way walked, then play the animation the given number of times
bool SWARM_Tick(cSPCreatureBase_s00d9_bee0* self, int, int, int, int, SwarmMemory* memory)
{
    switch (memory->mState) {
    case SwarmMemory::kStart:
        if (memory->mPosition != kTribeBehaviorZeroVector) {
            ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)self->mLoco_c0.GetPosition(),
                (::Vec3f*)&((NormalizedSafeByValue_t*)(NormalizedSafe_t*)SP::normalized_safe)(
                    VectorBetween(memory->mPosition, *(const cSPVector3*)self->mLoco_c0.GetPosition())), 1.0f, 2.0f);
            memory->mState = SwarmMemory::kApproach;
        } else {
            memory->mState = SwarmMemory::kInterrupt;
        }
        break;
    case SwarmMemory::kApproach:
        if (((CLocoObject*)&self->mLoco_c0)->IsNearGoal() || (self->mMoveFlags_330 & 1))
            memory->mState = SwarmMemory::kInterrupt;
        break;
    case SwarmMemory::kInterrupt:
        ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(memory->mAnimation, -1, 0);
        memory->mState = SwarmMemory::kAnimate;
        break;
    case SwarmMemory::kAnimate:
        if (((bool (__thiscall*)(void*, int))FUN_00c123f0)(self, 0)) {
            if (--memory->mRepeatCount == 0)
                return false;
            memory->mState = SwarmMemory::kInterrupt;
        }
        break;
    }
    return true;
}

// @ 0x00d9d340
float __cdecl FUN_00d9d340(Creature_s00d9d340* pCreature, int, int, int, Result_s00d9d340* pResult, char* pFound)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0x1000, 0);
    if (pRecord) {
    Creature_s00d9d340* pTarget = (Creature_s00d9d340*)FUN_00d994c0(FUN_00d999d0((int)pRecord));
    if (!pTarget) {
        FUN_00da6270((Creature*)pCreature, 0x15);
        return 0.0f;
    }
    const Vec3_s00d9d340* pPos = ((Locomotion_s00d9d340*)&pCreature->mpLoco)->GetPosition();
    const Vec3_s00d9d340* pTargetPos = ((Locomotion_s00d9d340*)&pTarget->mpLoco)->GetPosition();
    float dx = pTargetPos->x - pPos->x;
    float dy = pTargetPos->y - pPos->y;
    float dz = pTargetPos->z - pPos->z;
    float s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    if (s > g_145b9c0) {
        if (pResult)
            pResult->GetAny();
        pResult->mpTarget = pTarget;
        pResult->mField18 = 0xf;
        pResult->mField1c = 2;
        *pFound = 1;
        return 1.0f;
    }
    }
    return 0.0f;
}

// @ 0x00d9d420
float FUN_00d9d420(cSPCreatureBase_s00d9_bee0* pCreature)
{
    void* pRecord = pCreature->mpTree_b4c->mStimuli_08.Play(0x1000, 0);
    if (pRecord) {
        cSPCreatureBase_s00d9_bee0* pTarget = (cSPCreatureBase_s00d9_bee0*)FUN_00d994c0(FUN_00d999d0((int)pRecord));
        if (!pTarget) {
            FUN_00da6270((Creature*)pCreature, 0x15);
        } else {
            cMemoryBlock* pBlock = pCreature->mpTree_b4c->mpBlock_600;
            if (pBlock && pBlock->mpOwner == 0 && pBlock->mField_1b0 == 0) {
                const Vec3* pTargetPos = pTarget->mLoco_c0.GetPosition();
                const Vec3* pPos = pCreature->mLoco_c0.GetPosition();
                float dx = pPos->x - pTargetPos->x;
                float dy = pPos->y - pTargetPos->y;
                float dz = pPos->z - pTargetPos->z;
                float myDist = dx * dx + dy * dy;
                myDist += dz * dz;
                for (unsigned int i = 0; i < pBlock->mCount; ++i) {
                    cMemoryBlockSlot* pMember = &pBlock->mSlots_20[i];
                    if (pMember->mbUsed) {
                        cSPCreatureBase_s00d9_bee0* pMem = (cSPCreatureBase_s00d9_bee0*)pMember->mpObject;
                        if (pMem == pCreature)
                            continue;
                        const Vec3* pOther = pMem->mLoco_c0.GetPosition();
                        float ox = pOther->x - pTargetPos->x;
                        float oy = pOther->y - pTargetPos->y;
                        float oz = pOther->z - pTargetPos->z;
                        if (myDist > ox * ox + oy * oy + oz * oz)
                            return 0.0f;
                    }
                }
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00d9d570
void __cdecl FUN_00d9d570(void* owner)
{
  char* self = (char*)owner;
  int arr = *(int*)(*(int*)(self + 0xb4c) + 0x600);
  if (arr != 0 && *(int*)(arr + 0x1ac) == (int)self) *(int*)(arr + 0x1ac) = 0;
  ((::cVarListEditor*)*(void**)(self + 0xb4c))->ClearSelection();
}

struct CombatantPart_d9d5b0 { u8 mPad[4]; };                // SP::cCombatant as a base of the two nouns below
struct CreatureNoun_d9d5b0 { u8 mPad[0x5a8]; };
struct CreatureTarget_d9d5b0 : CreatureNoun_d9d5b0, CombatantPart_d9d5b0 {};   // combatant at +0x5a8
struct BundleNoun_d9d5b0 { u8 mPad[0x34]; };
struct BundleTarget_d9d5b0 : BundleNoun_d9d5b0, CombatantPart_d9d5b0 {         // combatant at +0x34
    u8  mPad38[0x12c - 0x38];
    int mType;                                               // +0x12c
};
__forceinline cLocomotiveObject_s00d9_bee0* Locomotion(cSPCreatureBase_s00d9_bee0* c) { return &c->mLoco_c0; }

// @ 0x00d9d5b0
bool TRIBE_RESET_TOOL_Tick(cSPCreatureBase_s00d9_bee0* self, int, int, int, int, CONJURE_FOOD_out* st)
{
    void* stimulus = self->mpTree_b4c->mStimuli_08.Play(0x1000, 0);
    if (!stimulus) {
        FUN_00da6270((Creature*)self, 0x15);
        return false;
    }
    CreatureTarget_d9d5b0* target = (CreatureTarget_d9d5b0*)FUN_00d994c0(FUN_00d999d0((int)stimulus));
    if (!target) {
        FUN_00da6270((Creature*)self, 0x15);
        return false;
    }

    CombatantPart_d9d5b0* targetCombatant = target;
    self->FUN_84(targetCombatant, 1, 2);
    cMemoryBlock* order = self->mpTree_b4c->mpBlock_600;
    order->mpOwner = self;
    for (u32 i = 0; i < order->mCount; ++i) {
        cMemoryBlockSlot* s = &order->mSlots_20[i];
        if (s->mbUsed) {
            cSPCreatureBase_s00d9_bee0* other = (cSPCreatureBase_s00d9_bee0*)s->mpObject;
            if (other != self) {
                other->mpTree_b4c->PopFront();
                other->mpTree_b4c->mStimuli_08.ClearAll(0x1d3fbffa, 0x8124080);
            }
        }
    }

    BundleTarget_d9d5b0* bundle = (BundleTarget_d9d5b0*)self->mCombatPart_34.FUN_00cee330();
    if (!bundle) {
        st->mAnimHandle = (void*)((::CreatureBase*)self)->PlayAnimation(0x2c39200, true, self->mStealthTime_fc8);
        st->mState = 1;
    } else if (bundle->mType != 5) {
        u32 variant = self->mStealthTime_fc8;
        CombatantPart_d9d5b0* bundleCombatant = bundle;
        u32* slot = (u32*)((::Simulator_cCreatureBase*)self)->FindSlotByCombatant((int)bundleCombatant, 0);
        if (slot)
            variant = *slot;
        st->mAnimHandle = (void*)((::CreatureBase*)self)->PlayAnimation(0x4ffb325, true, variant);
        st->mState = 0;
    } else {
        const Vec3* pTargetPos = Locomotion(self->GetTargetAsCreature())->GetPosition();
        const Vec3* pPos = Locomotion(self)->GetPosition();
        Vec3 d;
        d.x = pTargetPos->x - pPos->x;
        d.y = pTargetPos->y - pPos->y;
        d.z = pTargetPos->z - pPos->z;
        float distSq = d.x * d.x;
        distSq += d.y * d.y;
        distSq += d.z * d.z;
        float inv = 1.0f / (float)sqrt(distSq + g_13ec4b8);
        Vec3 dir;
        dir.x = inv * d.x;
        dir.y = inv * d.y;
        dir.z = inv * d.z;
        float targetRadius = Locomotion(self->GetTargetAsCreature())->GetRadius();
        float reach = Locomotion(self)->GetRadius() + targetRadius + k1485720;
        ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)pTargetPos, (::Vec3f*)&dir, reach, reach);
        st->mState = 2;
    }
    st->mField_08 = 0;
    return true;
}

// @ 0x00d9d800
void __cdecl FUN_00d9d800(void* owner)
{
  char* self = (char*)owner;
  int arr = *(int*)(*(int*)(self + 0xb4c) + 0x600);
  if (arr != 0 && *(int**)(arr + 0x1ac) == (int*)self) *(int*)(arr + 0x1ac) = 0;
  ((void (__thiscall*)(void*, int, int, int))VFn(self, 0x84))(self, 0, 0, 0);
}

// @ 0x00d9d840
int S::FUN_00d9d840(int index)
{
    for (;;)
    {
        bool stop = (((SlotNode_00d9d840*)*(char**)this)[index].flags >> 0x1e) & 1;
        if (stop)
            return 0x3fffffff;
        ++index;
        bool empty = (((SlotNode_00d9d840*)*(char**)this)[index].flags >> 0x1f) & 1;
        if (!empty)
            return index;
    }
}

// @ 0x00d9d890
void S::FUN_00d9d890(int* first, int* last)
{
  for (; first < last; first += 0x84) {
    bool flag = (((unsigned)*first) >> 31) & 1;
    if (!flag) {
      void* obj = (void*)(first + 1);
      (*(void (__thiscall***)(void*, int))obj)[0](obj, 0);
    }
  }
}

struct XVec_d9d8d0 { float x, y, z; XVec_d9d8d0(const XVec_d9d8d0& o) : x(o.x), y(o.y), z(o.z) {} };
struct XQuat_d9d8d0 { float x, y, z, w; XQuat_d9d8d0(const XQuat_d9d8d0& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Xform_d9d8d0 { int mFlags; XVec_d9d8d0 mPosition; XQuat_d9d8d0 mRotation; };
struct FalseType_d9d8d0 { FalseType_d9d8d0() {} };
template <typename T> struct It_d9d8d0 {
  T mIterator;
  It_d9d8d0() {}
  It_d9d8d0(const It_d9d8d0& x) : mIterator(x.mIterator) {}
  It_d9d8d0& operator++() { ++mIterator; return *this; }
  bool operator!=(const It_d9d8d0& x) const { return mIterator != x.mIterator; }
};
// @ 0x00d9d8d0
It_d9d8d0<Xform_d9d8d0*> __cdecl FUN_00d9d8d0(It_d9d8d0<const Xform_d9d8d0*> first, It_d9d8d0<const Xform_d9d8d0*> last, It_d9d8d0<Xform_d9d8d0*> dest, FalseType_d9d8d0)
{
  It_d9d8d0<Xform_d9d8d0*> current = dest;
  for (; first != last; ++first, ++current)
    ::new ((void*)current.mIterator) Xform_d9d8d0(*first.mIterator);
  return current;
}

// @ 0x00d9d940
void __cdecl FUN_00d9d940(void* dst, unsigned n, void* src)
{  struct Inner {
    float f0, f1, f2, f3, f4, f5, f6;
    Inner& operator=(const Inner& o) {
      f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3;
      f4 = o.f4; f5 = o.f5; f6 = o.f6;
      return *this;
    }
  };
  struct S {
    int a;
    Inner rest;
    S& operator=(const S& o) {
      a = o.a;
      rest = o.rest;
      return *this;
    }
  };
  S* d = (S*)dst;
  const S* s = (const S*)src;
  while (n > 0) {
    if (d != 0)
      *d = *s;
    --n;
    ++d;
  }
}

// @ 0x00d9d9a0
void __cdecl FUN_00d9d9a0(HeapVal_d9d9a0* arr, int a, int n, int i, HeapVal_d9d9a0 v, HeapCmp_d9d9a0 cmp)
{
  char* base = (char*)arr;
  int child = i * 2 + 2;
  if (child < n) {
    do {
      if (cmp(arr + child, arr + (child - 1))) --child;
      *(Elem20*)(base + i * 0x20) = *(Elem20*)(base + child * 0x20);
      i = child;
      child = i * 2 + 2;
    } while (child < n);
  }
  if (child == n) {
    *(Elem20*)(base + i * 0x20) = *(Elem20*)(base + (child - 1) * 0x20);
    i = child - 1;
  }
  ((void (__cdecl*)(HeapVal_d9d9a0*, int, int, HeapVal_d9d9a0, HeapCmp_d9d9a0))FUN_00d9b950)(arr, a, i, v, cmp);
}

// @ 0x00d9da80
// eastl::adjust_heap over HeapNode* with the distance comparator
void __cdecl FUN_00d9da80(HeapNode_d9da80** first, int top, int n, int i,
                          HeapNode_d9da80* value, HeapCmp_d9da80 cmp)
{
  int child = i * 2 + 2;
  for (; child < n; child = i * 2 + 2) {
    if (((char (__thiscall*)(void*, HeapBase1_d9da80*, HeapBase1_d9da80*))FUN_00ac0730)(
            &cmp, first[child], first[child - 1]))
      --child;
    first[i] = first[child];
    i = child;
  }
  if (child == n) {
    first[i] = first[child - 1];
    i = child - 1;
  }
  ((void (__cdecl*)(HeapNode_d9da80**, int, int, HeapNode_d9da80*, HeapCmp_d9da80))FUN_00d9b9b0)(first, top, i, value, cmp);
}

// @ 0x00d9db30
int __cdecl FUN_00d9db30(int src, int last, int dst)
{
    int t1005;
    int t1006;
    if (src != last) {
        t1005 = dst + 12;
        t1006 = src + 12;
        do {
            if (dst != 0) {
                *(int*)dst = *(int*)src;
                *(float*)((char*)t1005 - 8) = *(float*)((char*)t1006 - 8);
                *(float*)((char*)t1005 - 4) = *(float*)((char*)t1006 - 4);
                *(float*)t1005 = *(float*)t1006;
                *(float*)((char*)t1005 + 4) = *(float*)((char*)t1006 + 4);
                *(float*)((char*)t1005 + 8) = *(float*)((char*)t1006 + 8);
                *(float*)((char*)t1005 + 12) = *(float*)((char*)t1006 + 12);
                *(float*)((char*)t1005 + 16) = *(float*)((char*)t1006 + 16);
            }
            src += 32;
            t1006 += 32;
            dst += 32;
            t1005 += 32;
        } while (src != last);
    }
    return dst;
}

// @ 0x00d9dba0
char __cdecl FUN_00d9dba0(cSPCreatureBase_s00d9_bee0* self, int, int, int, int, CONJURE_FOOD_out* blk)
{
    int zero = 0;
    if (blk != 0) blk->mAnimHandle = (void*)zero;
    float scale = k1485720;
    blk->mField_08 = zero;
    blk->mField_0c = -1;
    blk->mf18 = scale;
    int h = (int)self->mpTree_b4c->mStimuli_08.Play(0x10000, 0);
    if (h != 0) {
        cSPCreatureBase_s00d9_bee0* nw = (cSPCreatureBase_s00d9_bee0*)ExtinguishTarget((cSPCreatureBase*)FUN_00d999d0((int)h));
        int old = (int)blk->mAnimHandle;
        if ((int)nw != old) {
            if (nw != 0) nw->AddRef();
            blk->mAnimHandle = (void*)nw;
            if (old != 0) ((IRefCount_s00d9_bee0*)old)->Release();
        }
        int cur = (int)blk->mAnimHandle;
        if (cur != 0) {
            self->FUN_84((void*)(cur + 0x5a8), 1, 2);
            ((SOCIAL_RESPOND_memory_block*)blk)->CalculateGroupContribution((cSPCreatureBase*)self);
            blk->mState = zero;
            self->mpTree_b4c->mStimuli_08.ClearAll(0x10000, 0);
            ((cCreature*)self)->SetInteractionTarget(0.0f);
            self->mFlags_b58 |= 0x20;
            return 1;
        }
    }
    return 0;
}

// @ 0x00d9dc80
void __cdecl FUN_00d9dc80(cSPCreatureBase_s00d9_bee0* self, int a, int b, int c, int d, void* block)
{
  char* blk = (char*)block;
  bool busy = ((self->mFlags_b58 >> 9) & 1) != 0;
  if (!busy)
    self->FUN_84(0, 0, 0);
  self->mpTree_b4c->mStimuli_08.ClearAll(0x10000000, 0);
  FUN_00c0ba10((Simulator::cCreatureBase*)self);
  self->mFlags_b58 &= 0xffffffdfu;
  if (blk != 0) {
    int* q = *(int**)(blk + 4);
    if (q != 0) {
      ((void (__thiscall*)(int*))((void**)(*q))[1])(q);
    }
  }
  (void)a;(void)b;(void)c;(void)d;
}

// @ 0x00d9dce0
char RunCombatBehavior(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cBehaviorTask* pTask)
{
    uint8_t mEventData[0x44];
    void* pTarget = pCreature->GetCombatTarget();
    if (!IsValidCombatTarget(pTarget)) {
        SetBehaviorState(pCreature, 0x14);
        return 0;
    }

    switch (pTask->mnState) {
    case 0:
        if (pCreature->WaitForAnimEvent(0xbfa50b5a, mEventData, 0,
                                        pTask->mnAnimId, 0)) {
            void* pLocation = pCreature->mLocation.GetObject();
            if (pLocation != nullptr)
                AttachTargetInfo(pCreature, pTarget, pLocation);
        }
        if (pCreature->AnimationFinished(pTask->mnAnimId))
            pTask->mnState = 1;
        break;

    case 1:
        if (pCreature->WaitForAnimEvent(0xbfa50b5a, mEventData, 0,
                                        pTask->mnAnimId, 0)) {
            pCreature->StopLocomotion(0, -1);
            int32_t nCount = 5;
            void* pData = ((cSimCreature*)pTarget)->GetTargetData();
            if (pData != nullptr)
                nCount = GetUniverseConstant(((cTargetData*)pData)->mnCount,
                                             0xeb69140e, 5);
            void* pLocation = pCreature->mLocation.GetObject();
            uint32_t* pLink = GetActionLink(pCreature);
            float fDistance = ((cNounManager*)NounManager_s00d9_dce0())->GetDistance(
                pLink, (float)nCount, 0);
            if (fDistance < 0.0f) {
                float fRadius = ((cActionObject*)pCreature->GetActionObject())
                                    ->GetRadius();
                ((cNounManager*)NounManager_s00d9_dce0())->MoveTo(
                    pLocation, pLink, pTask->mnAnimId ? fDistance : fRadius, 6);
                SetBehaviorState(pCreature, 0x14);
                return 0;
            }
            pCreature->mMovement.CallVoid(0x2c);
            ((cNounManager*)NounManager_s00d9_dce0())->MoveTo(pLocation, pLink, -fDistance,
                                                   6);
        }
        if (pCreature->AnimationFinished(pTask->mnAnimId))
            pTask->mnState = 2;
        break;

    case 2:
        pCreature->NotifyTargetLost();
        pCreature->ResetPose();
        break;

    case 3:
        if (pCreature->WaitForAnimEvent(0xbfa50b5a, mEventData, 0,
                                        pTask->mnAnimId, 0)) {
            void* pLocation = pCreature->mLocation.GetObject();
            if (pLocation != nullptr)
                AttachTargetInfo(pCreature, pTarget, pLocation);
            void* pWorld = WorldManager();
            void* pRecord = ((cWorldManager*)pWorld)->FindObject(pLocation);
            if (pRecord != nullptr) {
                void* pEpisode = ((cWorldManager*)WorldManager())
                                     ->GetObjectData(pRecord);
                if (pEpisode != nullptr)
                    ((cEpisodeObject*)pEpisode)->GetRecord();
            }
        }
        if (pCreature->AnimationFinished(pTask->mnAnimId))
            pTask->mnState = 4;
        break;

    case 4:
        if (pCreature->GetBehaviorPhase() == 1) {
            void* pEpisode = CreateEpisodeObject(pA, pB);
            if (pEpisode != nullptr)
                ((cEpisodeObject*)pEpisode)->GetRecord();
        }
        pCreature->UpdatePose();
        SetBehaviorState(pCreature, 0x14);
        pCreature->UpdateAttackTarget();
        SetBehaviorState(pCreature, 0x14);
        break;

    default:
        break;
    }
    return 1;
}

struct Vec3_s00d9_e250 {
    float x, y, z;
    Vec3_s00d9_e250(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00d9_e250(const Vec3_s00d9_e250& o) : x(o.x), y(o.y), z(o.z) {}
    Vec3_s00d9_e250 operator+(const Vec3_s00d9_e250& o) const { return Vec3_s00d9_e250(x + o.x, y + o.y, z + o.z); }
    Vec3_s00d9_e250 operator-(const Vec3_s00d9_e250& o) const { return Vec3_s00d9_e250(x - o.x, y - o.y, z - o.z); }
    Vec3_s00d9_e250 operator*(float s) const { return Vec3_s00d9_e250(x * s, y * s, z * s); }
};
static inline Vec3_s00d9_e250 Normalize_s00d9_e250(const Vec3_s00d9_e250& v)
{
    float square = v.z * v.z;
    square += v.y * v.y;
    square += v.x * v.x;
    const float inverse = 1.0f / (float)sqrt(square + 1.0e-8f);
    return Vec3_s00d9_e250(v.x * inverse, v.y * inverse, v.z * inverse);
}
struct SpatialObject_s00d9_e250 {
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
    virtual const Vec3_s00d9_e250& GetPosition();                            // +0x2c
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
    virtual float GetBoundingRadius();                          // +0x70
};
struct Object_s00d9_e250 {
    virtual void AddRef();
    virtual void Release();
    virtual void Slot08();
    virtual Object_s00d9_e250* Cast(unsigned type);                     // +0x0c
};
struct Bundle_s00d9_e250 : Object_s00d9_e250 {
    char pad04[0x34 - 4];
    SpatialObject_s00d9_e250 mSpatial;                                  // +0x34
};
struct BundlePtr_s00d9_e250 {
    Bundle_s00d9_e250* mpObject;
    BundlePtr_s00d9_e250() : mpObject(0) {}
    BundlePtr_s00d9_e250& operator=(Bundle_s00d9_e250* pObject)
    {
        Bundle_s00d9_e250* const pOld = mpObject;
        if (pObject != pOld) {
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    operator Bundle_s00d9_e250*() const { return mpObject; }
    Bundle_s00d9_e250* operator->() const { return mpObject; }
};
struct Creature_s00d9_e250 {
    char pad000[0xc0];
    SpatialObject_s00d9_e250 mSpatial;                                  // +0xc0
    __forceinline void MoveToPointAtSpeed(int gait, const Vec3_s00d9_e250& target, float scale, float distance) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)gait, (::Vec3f*)&target, scale, distance); }  // 0x00c1c1d0
};
struct FetchState_s00d9_e250 {
    int mPhase;
    int mTimer;
    BundlePtr_s00d9_e250 mBundle;                                       // +0x08
    int mReason;                                                // +0x0c
    FetchState_s00d9_e250() {}
};
struct StimulusView_s00d9e250 {
    char pad00[8];
    Object_s00d9_e250* mpSource;                                        // +0x08
    char pad0c[0x18 - 0xc];
    int mReason;                                                // +0x18
};
// @ 0x00d9e250
bool __cdecl StartFetchingBundle_s00d9_e250(Creature_s00d9_e250* pCreature, int, int, int, int, FetchState_s00d9_e250* pState, const StimulusView_s00d9e250* pStimulus)
{
    new (pState) FetchState_s00d9_e250;
    if (pStimulus) {
        pState->mReason = pStimulus->mReason;
        Object_s00d9_e250* pSource = pStimulus->mpSource;
        pState->mBundle = pSource ? (Bundle_s00d9_e250*)pSource->Cast(0x4ffcdeda) : 0;
        if (pState->mBundle) {
            const Vec3_s00d9_e250 position = pState->mBundle->mSpatial.GetPosition();
            const Vec3_s00d9_e250 direction = Normalize_s00d9_e250(pCreature->mSpatial.GetPosition() - position);
            const Vec3_s00d9_e250 target = position + direction * (pCreature->mSpatial.GetBoundingRadius() * 0.5f);
            pCreature->MoveToPointAtSpeed(2, target, 1.0f, 2.0f);
            pState->mPhase = 0;
            ((VO*)SP::CastingManager())->FUN_00acd2d0(pCreature);
        }
    }
    return true;
}

// @ 0x00d9e420
void FinishBehaviorTask(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cBehaviorCallback* pCallback)
{
    pCreature->mpBehaviorTree->mStimuli.ClearAll(0, 0x200);
    void* pManager = BehaviorManager(pCreature);
    ((cEpisodeObject*)pManager)->GetRecord();
    if (pCallback == nullptr)
        return;
    cBehaviorHandler* pHandler = (cBehaviorHandler*)pCallback->mpHandler;
    if (pHandler != nullptr)
        pHandler->Method04();
}

struct il2c_vc0_s00d9e460 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc1_s00d9e460 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc2_s00d9e460 { virtual void s0(); };
struct il2c_vc3_s00d9e460 { virtual void s0(); virtual void s1(); };
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// @ 0x00d9e460
bool cGroupMovement::PickLeader(cSimCreature* pCreature, void* pA, void* pB, void* pC, void* pD, cLeaderChoice* pChoice)
{
    char* __restrict rp_creature = (char*)pCreature;
    char* __restrict rp_choice = (char*)pChoice;
    if (pChoice != 0) {
        *(int*)rp_choice = 0;
    }
    int movement = (int)pCreature + 192;
    *(unsigned char*)(rp_choice + 8) = 0;
    _ReadWriteBarrier();
    if ((unsigned char)((il2c_vc0_s00d9e460*)movement)->s22() == 0) {
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398225, -1, 0);
        return true;
    }
    if ((unsigned char)((SP::cSPCreatureCitizen*)pCreature)->IsLeader() != 0) {
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398215, -1, 0);
        _ReadWriteBarrier();
        int pStimulus = (int)((::Stimuli*)(*(int*)(rp_creature + 2892) + 8))->Find(8388608, 0);
        int pTarget = pStimulus + 44;
        int pFound = *(int*)pTarget;
        int pLeader;
        if (pFound != 0) {
            pLeader = ((il2c_vc1_s00d9e460*)pFound)->s3(1329162854);
        } else {
            pLeader = 0;
        }
        int pPrevious = *(int*)rp_choice;
        if (pLeader != pPrevious) {
            if (pLeader != 0) {
                ((il2c_vc2_s00d9e460*)pLeader)->s0();
            }
            *(int*)rp_choice = pLeader;
            if (pPrevious != 0) {
                ((il2c_vc3_s00d9e460*)pPrevious)->s1();
            }
        }
        return true;
    }
    switch ((unsigned int)((SP::cSPCreatureCitizen*)pCreature)->GetSpecializedTool()) {
    default:
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398225, -1, 0);
        return true;
    case 6:
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398216, -1, 0);
        return true;
    case 5:
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398222, -1, 0);
        return true;
    case 4:
        *(int*)(rp_choice + 4) = ((cSPCreatureBase_s00c1_2310*)pCreature)->InterruptAnimation(106398219, -1, 0);
        return true;
    }
}

// @ 0x00da6090
u64 __cdecl FUN_00da6090_s00da_5900(u32 index)
{
    switch (index) {
    case 0:  return 8;
    case 1:  return 0x10;
    case 2:  return 0x20;
    case 3:  return 0x40;
    case 4:  return 0x80;
    case 28: return 0x800000000000000;
    case 5:  return 0x100;
    case 6:  return 0x200;
    case 7:  return 0x400;
    case 8:  return 0x800;
    case 9:  return 0x2000;
    case 10: return 0x8000;
    case 11: return 0x20000;
    case 12: return 0x40000;
    case 13: return 0x80000;
    case 14: return 0x100000;
    case 15: return 0x200000;
    case 20: return 0x8000000;
    case 21: return 0x1000;
    case 22: return 0x10000000;
    case 24: return 0x1000000;
    case 25: return 0x10000000000000;
    case 26: return 0x10000;
    case 27: return 0x4000000;
    default: return 0;
    }
}

// @ 0x00da61e0
void __cdecl FUN_00da61e0(cSPCreatureCitizen_s00da_5900* c, int order)
{
    int* p = ((int*)((cAgentOrderManager*)c->mpBTree)->FirstPending());
    if (p != 0 && *p == order) {
        c->mpBTree->PopFront();
        c->mpBTree->mStimuli.ClearAll(0x1d3fbffa, 0x8124080);
        return;
    }
    u64 v = FUN_00da6090_s00da_5900((u32)order);
    c->mpBTree->mStimuli.ClearAll((u32)v, (u32)(v >> 32));
}

// @ 0x00da6240
__declspec(noinline) bool __cdecl FUN_00da6240(SP::cSPCreatureCitizen* c, unsigned __int64 flags)
{
    ((::Stimuli*)&c->mpBehaviorTreeData->mStimuli)->ClearAll((unsigned int)flags, (unsigned int)(flags >> 32));
    ((cSPCreatureCitizen_s00c2_5a50*)c)->ForceOrdersUpdate();
    return false;
}

// @ 0x00da6270
__declspec(noinline) bool __cdecl FUN_00da6270(cSPCreatureCitizen_s00da_5900* c, int order)
{
    int* p = ((int*)((cAgentOrderManager*)c->mpBTree)->FirstPending());
    if (p != 0 && *p == order) {
        c->mpBTree->PopFront();
        c->mpBTree->mStimuli.ClearAll(0x1d3fbffa, 0x8124080);
    } else {
        u64 v = FUN_00da6090_s00da_5900((u32)order);
        c->mpBTree->mStimuli.ClearAll((u32)v, (u32)(v >> 32));
    }
    ((cSPCreatureCitizen_s00c2_5a50*)c)->ForceOrdersUpdate();
    return false;
}

// ---- helpers moved from src/game/SPGonzago/_at_00da0000.cpp (slice s00da5900)
extern const float _HK_REAL_ONE;                    // 0x01485720 = 1.0f
class cSPCreatureBase;
cSPCreatureBase* FireTarget(cSPCreatureBase*);       // 0x00d994c0
__forceinline void* FUN_00d998f0(void* block) { return GetExtinguishAnchor((cSPCreatureBase*)block); }
struct Res58 {
virtual void r00();
virtual void r01();
virtual void r02();
virtual void r03();
virtual void r04();
virtual void r05();
virtual void r06();
virtual void r07();
virtual void r08();
virtual void r09();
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
    virtual cTribe* GetTribeField();               // +0x58
};
struct ResTribe {
    char    mPad00[0x1f8];
    cTribe* mpTribe;                               // +0x1f8
    cTribe* Get();                                 // 0x00c9d9e0
};
struct ResBlock {
    char    mPad00[0xc];
    cTribe* mpTribe;                               // +0xc
};
struct ResId {
virtual void i00();
virtual void i01();
virtual void i02();
virtual void i03();
virtual void i04();
virtual void i05();
virtual void i06();
virtual void i07();
    virtual int GetId();                           // +0x20
};
struct ResNode {
virtual void n00();
virtual void n01();
virtual void n02();
    virtual ResId* GetSub();                       // +0x0c
};
struct ResTime {
    int GetValue();                                // 0x00cee340
};
struct Res4f {
    char    mPad00[0x20c];
    ResTime mTime;                                 // +0x20c
};

// @ 0x00da62d0
void __cdecl FUN_00da62d0(void* c, void* tribe, u32 lo, u32 hi)
{
    cSPCreatureCitizen_s00da_5900* pc = (cSPCreatureCitizen_s00da_5900*)c;
    cTribe_s00da_5900* pt = (cTribe_s00da_5900*)tribe;
    void* block = pc->mpBTree->mStimuli.Play(lo, hi);
    if (block == 0)
        return;

    cSPCreatureCitizen_s00da_5900* other = (cSPCreatureCitizen_s00da_5900*)FireTarget((cSPCreatureBase*)(FUN_00d999d0(block)));
    void* r1 = FUN_00d998d0(block, 0x116d858);
    void* r2 = FUN_00d998d0(block, 0xee02c7);
    void* r3 = FUN_00d998d0(block, 0x4f396a66);

    if ((other != 0 && other->GetTribe() == pt)
        || (r3 != 0 && (cTribe_s00da_5900*)r3 == pt)
        || (r2 != 0 && (cTribe_s00da_5900*)((Res58*)r2)->GetTribeField() == pt)
        || (r1 != 0 && (cTribe_s00da_5900*)((ResTribe*)r1)->Get() == pt))
    {
        pc->mpBTree->mStimuli.ClearAll(lo, hi);
        int* p = (int*)((::cAgentOrderManager*)pc->mpBTree)->FirstPending();
        if (p != 0) {
          u64 k = FUN_00da6090_s00da_5900((u32)*p);
          if (lo == (u32)k && hi == (u32)(k >> 32)) {
            ((::cAgentOrderManager*)pc->mpBTree)->PopFront();
            pc->mpBTree->mStimuli.ClearAll(0x1d3fbffa, 0x8124080);
          }
        }
    }
}

// @ 0x00da63e0
void __cdecl FUN_00da63e0(SP::cSPCreatureCitizen* c, SP::cTribe* tribe)
{
    FUN_00da62d0(c, tribe, 0, 0x80);
    FUN_00da62d0(c, tribe, 0x400, 0);
    FUN_00da62d0(c, tribe, 0, 0x2000);
    FUN_00da62d0(c, tribe, 0, 0x20000);
    FUN_00da62d0(c, tribe, 0, 0x4000);
    FUN_00da62d0(c, tribe, 0x800, 0);
    FUN_00da62d0(c, tribe, 0x200000, 0);
    FUN_00da62d0(c, tribe, 0, 0x1000000);
}

// @ 0x00da6470
float __cdecl FUN_00da6470(cSPCreatureCitizen_s00da_5900* c)
{
    return (c->mF5e0 <= 1.5258789e-05f) ? _HK_REAL_ONE : 0.0f;
}

// @ 0x00da64b0
float __cdecl FUN_00da64b0(cSPCreatureCitizen_s00da_5900* c)
{
    if (c->mF5e0 <= 1.5258789e-05f && !c->mbDead) {
        cTribe_s00da_5900* t = c->GetTribe();
        if (t != 0)
            return (t->GetAdultPopulation() < 2) ? _HK_REAL_ONE : 0.0f;
    }
    return 0.0f;
}

// @ 0x00da6510
float __cdecl FUN_00da6510(cSPCreatureCitizen_s00da_5900* c)
{
    cSPCreatureCitizen_s00da_5900* cCopy = c;
    if (SP::GetCurrentGameMode() != SP::kTribeMode)
        return 0.0f;
    cTribe_s00da_5900* t = cCopy->GetTribe();
    if (t == 0)
        return 0.0f;
    return (cCopy->mF5e0 <= 1.5258789e-05f || t->mF2c8 > 0.0f) ? _HK_REAL_ONE : 0.0f;
}

// @ 0x00da6570
float __cdecl FUN_00da6570(cSPCreatureCitizen_s00da_5900* c)
{
    void* block = c->mpBTree->mStimuli.Play(0x100000, 0);
    if (block != 0 && (cTribe_s00da_5900*)((ResBlock*)block)->mpTribe == c->GetTribe())
        return 1.0f;
    return 0.0f;
}

// @ 0x00da65b0
float __cdecl FUN_00da65b0(cSPCreatureCitizen_s00da_5900* c)
{
    void* block = c->mpBTree->mStimuli.Play(0x100000, 0);
    c->GetTargetAsCreature();
    if (block != 0 && (cTribe_s00da_5900*)((ResBlock*)block)->mpTribe == c->GetTribe())
        return 1.0f;
    return 0.0f;
}

// @ 0x00da65f0
float __cdecl FUN_00da65f0(cSPCreatureCitizen_s00da_5900* c)
{
    c->mpBTree->mStimuli.ClearAll(0x4000, 0);
    return 1.0f;
}

// @ 0x00da6610
float __cdecl FUN_00da6610(cSPCreatureCitizen_s00da_5900* c)
{
    int& flag = (int&)c;
    flag = (u8)c->GetTribe()->mF556;
    return (float)flag;
}

// @ 0x00da6630
float __cdecl FUN_00da6630(cSPCreatureCitizen_s00da_5900* c, void* a, void* b, void* d, behavior_stimuli_s00da_5900* stimuli, u8* out)
{
    void* block = c->mpBTree->mStimuli.Play(0x8000, 0);
    void* n1 = FUN_00d99a10(block);
    if (n1 != 0) {
        ResNode* n2 = (ResNode*)FUN_00d998f0(n1);
        if (n2 != 0) {
            ResId* n3 = n2->GetSub();
            if (n3->GetId() != 0x2a034cd) {
                if (stimuli != 0)
                    stimuli->GetAny();
                stimuli->mTarget = n2;
                *out = 1;
                return 1.0f;
            }
        }
    } else {
        c->mpBTree->mStimuli.ClearAll(0x8000, 0);
    }
    return 0.0f;
}

// @ 0x00da66c0
float __cdecl FUN_00da66c0(cSPCreatureCitizen_s00da_5900* c, void* a, void* b, void* d, behavior_stimuli_s00da_5900* stimuli, u8* out)
{
    void* block = c->mpBTree->mStimuli.Play(0x100, 0);
    cSPCreatureCitizen_s00da_5900* other = (cSPCreatureCitizen_s00da_5900*)FUN_00d999d0(block);
    if (other != 0 && !other->mbDead) {
        float val = other->mF5e0;
        float health = other->mCombat.GetMaxHealth();
        if (val < health) {
            if (stimuli != 0)
                stimuli->GetAny();
            stimuli->mTarget = &other->mCombat;
            *out = 1;
            return 1.0f;
        }
    }
    FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 5);
    return 0.0f;
}

// @ 0x00da6750
float __cdecl FUN_00da6750(cSPCreatureCitizen_s00da_5900* c, void* a, void* b, void* d, behavior_stimuli_s00da_5900* stimuli, u8* out)
{
    void* n1 = FUN_00d99a10(c->mpBTree->mStimuli.Play(0x400, 0));
    void* n2 = FUN_00d998f0(n1);
    if (n2 != 0) {
        if (stimuli != 0)
            stimuli->GetAny();
        stimuli->mTarget = n2;
        stimuli->mF18 = 7;
        *out = 1;
        return 1.0f;
    }
    c->mpBTree->mStimuli.ClearAll(0x400, 0);
    return 0.0f;
}

// @ 0x00da67c0
float __cdecl FUN_00da67c0(cSPCreatureCitizen_s00da_5900* c, void* a, void* b, void* d, behavior_stimuli_s00da_5900* stimuli, u8* out)
{
    void* r = FUN_00d998d0(c->mpBTree->mStimuli.Play(0x800, 0), 0x4f396a66);
    if (r != 0) {
        int v = ((Res4f*)r)->mTime.GetValue();
        if (v != 0) {
            if (stimuli != 0)
                stimuli->GetAny();
            stimuli->mValue = v;
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00da6820
struct OrderQueue_s00da6820 {
    void* Play(unsigned int lo, unsigned int hi);                 // 0x00bc96a0
};
struct StimOwner_s00da6820 {
    char mPad[8];
    OrderQueue_s00da6820 mQueue;                                  // +0x08
};
struct Chieftain_s00da6820 {
    char mPad[0xb4c];
    StimOwner_s00da6820* mpStim;                                  // +0xb4c
};
float __cdecl FUN_00da6820(Creature* pCreature, int, int, unsigned int flags)
{
    bool on = false;
    if (flags & 2) {
        Chieftain_s00da6820* pChief = pCreature->GetTribe()->GetChieftain();
        if (pChief && pChief->mpStim->mQueue.Play(0, 0x80))
            on = true;
    }
    return on ? k1485720 : 0.0f;
}

// @ 0x00da6880
struct cSPCreatureCitizen_s00da_6880_Base : Crt {
    char      mPad004[0x34 - 0x04];
    StimTimer mTimer34;
    char      mPad038[0x58 - 0x38];
    Sub58     mSub58;
    char      mPad05c[0xc0 - 0x5c];
    SpatC0    mSubC0;
    char      mPad0c4[0x135 - 0xc4];
    u8        mFlag135;
    char      mPad136[0x330 - 0x136];
    u8        mFlag330;
    char      mPad331[0x5a8 - 0x331];
};
struct cSPCreatureCitizen_s00da_6880 : cSPCreatureCitizen_s00da_6880_Base, Combatant {
    char      mPad5ac[0xb48 - 0x5ac];
    cAgentOrderManager* mpOrders;
    cBehaviorTreeData*  mpBTree;
    char      mPadb50[0xb58 - 0xb50];
    u32       mFlagsB58;
    char      mPadb5c[0xb5e - 0xb5c];
    u8        mbDead;

    __forceinline cTribe* GetTribe() { return (cTribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
};
float __cdecl FUN_00da6880(cSPCreatureCitizen_s00da_6880* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    cSPCreatureCitizen_s00da_6880* ch = (cSPCreatureCitizen_s00da_6880*)c->GetTribe()->GetChieftain();
    if (ch != 0) {
        AnimPlayRes* play = ch->mpBTree->mStimuli.Play(0, 0x80);
        if (play != 0) {
            cSPCreatureCitizen_s00da_6880* s = (cSPCreatureCitizen_s00da_6880*)FUN_00d999d0(play);
            if (s != 0 && s->mbDead == 0) {
                if (s->v20() == 0x18eb45e || s->mSubC0.v58() != 0) {
                    if (stim != 0)
                        stim->GetAny();
                    stim->mTarget = static_cast<Combatant*>(s);
                    stim->mF18 = 7;
                    *out = 1;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00da6920
float __cdecl FUN_00da6920(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags)
{
    if ((flags & 2) != 0) {
        c->GetTribe();
        AnimPlayRes* p = c->mpBTree->mStimuli.Play(0, 0x24000);
        if (p != 0) {
            cSPCreatureCitizen* q = (cSPCreatureCitizen*)FUN_00d998d0(p, 0xce9f6639);
            if (q != 0 && q->mFlag135 != 0) {
                AnimPlayRes* r = q->mpBTree->mStimuli.Play(0x200000, 0);
                if (r != 0) {
                    if (FUN_00d998d0(r, 0xee02c7) != 0)
                        return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00da69e0
float __cdecl FUN_00da69e0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags)
{
    if ((flags & 2) != 0) {
        c->GetTribe();
        AnimPlayRes* p = c->mpBTree->mStimuli.Play(0, 0x20000);
        if (p != 0) {
            cSPCreatureCitizen* q = (cSPCreatureCitizen*)FUN_00d998d0(p, 0xce9f6639);
            if (q != 0 && q->mFlag135 != 0) {
                if (q->v20() == 0x18eb45e)
                    return 1.0f;
                AnimPlayRes* r = q->mpBTree->mStimuli.Play(0x200000, 0);
                if (r != 0)
                    return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00da6aa0
float __cdecl FUN_00da6aa0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    c->GetTribe();
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(0, 0x20000);
    if (play != 0) {
        cSPCreatureCitizen* s = (cSPCreatureCitizen*)FUN_00d999d0(play);
        if (s != 0 && s->mbDead == 0) {
            if (stim != 0)
                stim->GetAny();
            stim->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(s));
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00da6b10
u8 __cdecl FUN_00da6b10(cSPCreatureCitizen* a, cSPCreatureCitizen* b)
{
    u8 set = 0;
    int id1 = a->v4c();
    int id2 = b->v4c();
    if (id1 != id2) {
        if (b->mpOrders->FindSlot(0, 2, 0, 0) != -1 ||
            b->mpOrders->FindSlot(1, 2, 0, 0) != -1 ||
            b->mpBTree->mKey1d8 == 0xd59a3b60)
            set = true;
        u32 v = ((RelBook*)SP::RelationshipManager())->GetRelLevel(id1, id2, 1);
        if (set || v > 1)
            set = 0;
        else
            set = 1;
    }
    return set;
}

// @ 0x00da6bb0
float __cdecl FUN_00da6bb0(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* s = (cSPCreatureCitizen*)FUN_00d999d0(c->mpBTree->mStimuli.Play(0, 0x4000));
    if (s != 0) {
        if (s->v2c() == 0 && s->mFlag135 != 0 && s->mbDead == 0) {
            if (c->Proximity(s, 1.0f, 0.0f) != 0 || c->vc0(s, 1.0f, 0.0f) != 0) {
                void* r = FUN_00ac80d0_00ac80d0(s, 0x18eb45e);
                if (r != 0) {
                    c->mpBTree->mStimuli.PlayWith(0x8000, 0, g_f147c218, r);
                    return 0.0f;
                }
                void* r2 = FUN_00ac80d0_00ac80d0(s, 0x18eb4b7);
                if (r2 != 0)
                    c->mpBTree->mStimuli.PlayWith(0x400, 0, g_f147c218, r2);
            }
        }
    }
    return 0.0f;
}

// @ 0x00da6cb0
float __cdecl FUN_00da6cb0(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* citizen = c;
    if (((SP::cSPCreatureBase*)citizen)->GetHunger() < g_f147c21c)
        return 0.0f;
    return ((SP::cCombatant*)&citizen->mCombat)->GetHealthPointPercent() * g_13ec4d0 < g_1687A14 ? 1.0f : 0.0f;
}

// @ 0x00da6d10
float __cdecl FUN_00da6d10(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* citizen = c;
    if (((SP::cSPCreatureBase*)citizen)->GetHunger() < g_f147c21c)
        return 0.0f;
    return ((SP::cCombatant*)&citizen->mCombat)->GetHealthPointPercent() * g_13ec4d0 < g_01687a10 ? 1.0f : 0.0f;
}

// @ 0x00da6d70
float __cdecl FUN_00da6d70(cSPCreatureCitizen* c)
{
    if (((cTribe*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mTimer20c.GetTotalAmount() > 0.0f ||
        c->mTimer34.GetTotalAmount() > 0.0f) {
        if (((SP::cSPCreatureBase*)c)->GetHunger() < g_1687A14 && c->mpBTree->mKey1d8 != 0x461300f)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00da6de0
float __cdecl FUN_00da6de0(cSPCreatureCitizen* c)
{
    if (((cTribe*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mTimer20c.GetTotalAmount() > 0.0f ||
        c->mTimer34.GetTotalAmount() > 0.0f) {
        if (((SP::cSPCreatureBase*)c)->GetHunger() < g_01687a10 && c->mpBTree->mKey1d8 != 0x461300f)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00da6e50
float __cdecl FUN_00da6e50(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* cCopy = c;
    float r;
    if (((cTribe*)((SP::cSPCreatureCitizen*)cCopy)->GetTribe())->mTimer20c.GetTotalAmount() == 0.0f &&
        cCopy->mTimer34.GetTotalAmount() == 0.0f &&
        ((SP::cSPCreatureBase*)cCopy)->GetHunger() < kMadMax)
        r = 1.0f;
    else
        r = 0.0f;
    return r;
}

// @ 0x00da6ed0
float __cdecl FUN_00da6ed0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    float v = 0.0f;
    if ((flags & 1) == 0) {
        if (((cTribe*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mTimer20c.GetTotalAmount() > 0.0f ||
            c->mTimer34.GetTotalAmount() > 0.0f) {
            if (CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)c, 1, &v) != 0) {
                c->GetTribe();
                if (stim != 0)
                    stim->GetAny();
                stim->mF18 = 1;
                *out = 1;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00da6f60
float __cdecl FUN_00da6f60(cSPCreatureCitizen* c)
{
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(0x40, 0);
    ResAnim* r = (ResAnim*)FUN_00d998d0(play, 0x116d858);
    bool hit = (r->v58() == 1 || r->v58() == 2 || r->v58() == 3);
    float res;
    if (hit)
        res = 1.0f;
    else
        res = 0.0f;
    return res;
}

// @ 0x00da6fe0
float __cdecl FUN_00da6fe0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(0, 0x80);
    cSPCreatureCitizen* s = (cSPCreatureCitizen*)FUN_00d999d0(play);
    if (s != 0 && s->mbDead == 0) {
        if (((SP::cCombatant*)&c->mCombat)->GetHealthPointPercent() * g_13ec4d0 < g_01687a10) {
            if (stim != 0)
                stim->GetAny();
            stim->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(s));
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00da7060
float __cdecl FUN_00da7060(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(0, 0x80);
    cSPCreatureCitizen* s = (cSPCreatureCitizen*)FUN_00d999d0(play);
    if (s != 0 && s->mbDead == 0) {
        if (stim != 0)
            stim->GetAny();
        stim->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(s));
        *out = 1;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00da70c0
float __cdecl FUN_00da70c0(void* a)
{
    ((Obj50g*)SP::CastingManager())->v50(a);
    return 0.0f;
}

// @ 0x00da70e0
float __cdecl FUN_00da70e0(cSPCreatureCitizen* c)
{
    c->mpBTree->mStimuli.ClearAll(0, 0x800000);
    int v = c->FUN_c22dc0();
    if (v == 0 || v == 0xb)
        return 0.0f;
    cTribe* tribe = c->GetTribe();
    cTool* tool = tribe->GetToolOfType(v);
    if (tool != 0 && tool->mCombat.GetDamageState() != 2)
        return 0.0f;
    return 1.0f;
}

// @ 0x00da7140
u8 __cdecl FUN_00da7140(cSPCreatureCitizen* a, cSPCreatureCitizen* b)
{
    if (a->FUN_bc9b50() == 0) {
        cSPCreatureCitizen* x = a->FUN_bc9b10();
        if (((cTribe*)((SP::cSPCreatureCitizen*)x)->GetTribe()) == ((cTribe*)((SP::cSPCreatureCitizen*)b)->GetTribe()))
            return 1;
    }
    return 0;
}

// @ 0x00da7180
float __cdecl FUN_00da7180(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    if ((flags & 1) == 0) {
        cTribe* t = c->GetTribe();
        if (t != 0) {
            cTool* tool = t->vac();
            if (tool != 0) {
                if (tool->mCombat.GetDamageState() != 2 &&
                    ((SP::cCombatant*)&tool->mCombat)->GetHealthPointPercent() < 1.0f) {
                    if (stim != 0)
                        stim->GetAny();
                    stim->mValue = tool;
                    *out = 1;
                    return 1.0f;
                }
            }
            for (u32 i = 0; i < 10; i++) {
                cTool* tl = t->GetToolOfType(*(const u32*)((const char*)g_a147c220 + i * 4));
                if (tl != 0) {
                    if (tl->mCombat.GetDamageState() != 2 &&
                        ((SP::cCombatant*)&tl->mCombat)->GetHealthPointPercent() < 1.0f) {
                        if (stim != 0)
                            stim->GetAny();
                        stim->mValue = tl;
                        *out = 1;
                        return 1.0f;
                    }
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00da7270
u8 __cdecl FUN_00da7270(cSPCreatureCitizen* c)
{
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(1, 0);
    if (play == 0 || play->mAnimId == 1)
        c->mSub58.v34();
    c->mpBTree->mStimuli.ClearAll(1, 0);
    return 0;
}

// @ 0x00da72c0
u8 __cdecl FUN_00da72c0(SP::cSPCreatureCitizen* c)
{
    ((::Stimuli*)&c->mpBehaviorTreeData->mStimuli)->ClearAll(0x4000, 0);
    return 0;
}

// @ 0x00da72e0
unsigned __cdecl FUN_00da72e0(cSPCreatureCitizen* c)
{
    return c->mSub58.v20() != 0;
}

// @ 0x00da7300
u8 __cdecl FUN_00da7300(cSPCreatureCitizen* c)
{
    return c->mSub58.v20() != 0;
}

// @ 0x00da7320
void __cdecl FUN_00da7320(cSPCreatureCitizen* c)
{
    c->mSub58.v34();
}

// @ 0x00da7330
void __cdecl FUN_00da7330(cSPCreatureCitizen* c)
{
    c->FUN_c14750(0);
}
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase * WatchMemoryBlock(cStimulusContext *);
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900 *, int);
namespace SP { class cSPCreatureCitizen; }
namespace SP { class cTribe; }
void FUN_00da63e0(SP::cSPCreatureCitizen *, SP::cTribe *);
cSPCreatureBase * GetAnimalFromStimulus(cStimulusContext *);
struct Elem250;
Elem250 * FUN_00da82a0(Elem250 *, Elem250 *, Elem250 *);
namespace SP { struct cHealOtherEntry; }
namespace SP { SP::cHealOtherEntry * FUN_00db99a0(SP::cHealOtherEntry *, SP::cHealOtherEntry *, SP::cHealOtherEntry *); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct S_00dba5f0;
S_00dba5f0 * FUN_00dba5f0(S_00dba5f0 *, S_00dba5f0 *, S_00dba5f0 *);
namespace SP { class cGonzagoPhysics; }
namespace SP { SP::cGonzagoPhysics * GonzagoPhysics(); }
namespace SP { void * CinematicManager(); }
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const *, unsigned int, float); }

void* __cdecl FUN_00b3d350_s00da_6880(void* out, u32 v);   // 0x00b3d350 PlanetModel

struct il2c_fr0_s00da7340 {
    int v_l12[2];
    int v_l4;
};
struct il2c_vc0_s00da7340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual float s24();
};
struct il2c_vc1_s00da7340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29(float);
};
struct il2c_vc2_s00da7340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(float);
};
struct il2c_vc3_s00da7340 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct C_00b3d350_s00da7340 { int FUN_00b3d350(); };
struct C_00b81780_s00da7340 { void FUN_00b81780(unsigned int, unsigned int); };
struct C_00c1c1d0_s00da7340 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
// @ 0x00da7340
u8 __cdecl FUN_00da7340(cSPCreatureCitizen* c)
{
    int t1032;
    il2c_fr0_s00da7340 fr0;
    int t1005 = (int)((SP::cSPCreatureCitizen*)c)->GetTribe();
    int t1009 = t1005 + 288;
    int t1012 = (int)c + 192;
    float t3 = (float)((il2c_vc0_s00da7340*)t1005)->s24();
    float t6 = (float)((il2c_vc1_s00da7340*)t1012)->s29((float)t3);
    int t1025 = (int)((il2c_vc2_s00da7340*)t1009)->s11((float)t6);
    int t1028 = (int)&fr0.v_l4;
    ((C_00b81780_s00da7340*)(((int)((C_00b3d350_s00da7340*)t1028)->FUN_00b3d350())))->FUN_00b81780(t1028, t1025);
    ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(46370194, (int)(-1), (char)0);
    float t18 = (float)((il2c_vc3_s00da7340*)t1012)->s29();
    ((C_00c1c1d0_s00da7340*)c)->FUN_00c1c1d0(3, (unsigned int)(((int)((int)&fr0.v_l12))), (float)t18, (float)((t18 + t18)));
    int t1056 = ((int)((Spatial*)t1012)->GetContext()) + 112;
    *(int*)t1056 |= 2;
    return (u8)(true);
}

// @ 0x00da73e0
u32 __cdecl FUN_00da73e0(cSPCreatureCitizen* c)
{
    u32 r;
    if (c->mSubC0.IsNearGoal() != 0 || (c->mFlag330 & 1) != 0)
        r = 0;
    else
        r = 1;
    return r;
}

// @ 0x00da7410
void __cdecl FUN_00da7410(cSPCreatureCitizen* c)
{
    c->mpBTree->mStimuli.PlayWith(0, 0x8000, kFlagellaTurnSpeed, 0);
    c->FUN_c14750(0);
}

// @ 0x00da7450
u8 __cdecl FUN_00da7450(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, float* out)
{
    *out = DAT_013eecd8;
    return 1;
}

// @ 0x00da7470
u8 __cdecl FUN_00da7470(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, void* p5, float* out, float unused7, float delta)
{
    cTribe* t = c->GetTribe();
    if (t != 0 && t->mFlag556 != 0) {
        float n = *out - delta;
        *out = n;
        if (n < 0.0f) {
            c->mCombat.v18(g_f147c218, -1, 2, (void*)&g_f169f408, 0);
            return 0;
        }
    }
    return 1;
}

// @ 0x00da74e0
void __cdecl FUN_00da74e0(cSPCreatureCitizen* c)
{
    struct BTreeFlags { char pad[0x1c8]; unsigned __int64 mFlags64; };
    char v = c->mSubC0.vf8();
    c->FUN_c14750(v == 0);
    if ((((BTreeFlags*)c->mpBTree)->mFlags64 & 0x2000000ui64) == 0)
        c->mpBTree->mStimuli.ClearAll(0, 0x20);
}

// @ 0x00da7530
u32 __cdecl FUN_00da7530(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, void* p5, float* out, float unused7, float delta)
{
    AnimPlayRes* play = c->mpBTree->mStimuli.Play(0, 8);
    if (play != 0) {
        *out = g_f1486110;
        c->InterruptAnimation(play->mAnimId, -1, 0);
        c->PlayAnimation(play->mAnim, 1, -1);
        c->mpBTree->mStimuli.ClearAll(0, 8);
    }
    float n = *out - delta;
    *out = n;
    return n > 0.0f;
}

// @ 0x00da75c0
void __cdecl FUN_00da75c0(cSPCreatureCitizen* c)
{
    if (c->mbDead == 0 && c->mFlag135 != 0)
        c->FUN_c14750(0);
}

// @ 0x00da75e0
u8 __cdecl FUN_00da75e0(cSPCreatureCitizen* a, cSPCreatureCitizen* b)
{
    if (a->FUN_bc9b50() == 0) {
        cSPCreatureCitizen* x = a->FUN_bc9b10();
        if (b != 0 && x != 0) {
            cTribe* tb = b->GetTribe();
            cTribe* tx = x->GetTribe();
            int cb = b->FUN_c0ee60();
            int cx = x->FUN_c0ee60();
            if (tx == tb && cb == cx)
                return 1;
        }
    }
    return 0;
}

// @ 0x00da7640
u8 __cdecl FUN_00da7640(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, void* p5, u32* out)
{
    c->mpBTree->PopFront();
    c->mpBTree->mStimuli.ClearAll(0x1d3fbffa, 0x81240a0);
    c->ForceOrdersUpdate();
    *out = c->InterruptAnimation(0x575f108, -1, 0);
    c->FUN_c279a0(0);
    c->SetCurrentToolEffect(0, -1);
    return 1;
}

// @ 0x00da76a0
u8 __cdecl FUN_00da76a0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, void* p5, u32* out)
{
    if (*out != 0) {
        if (c->AnimationFinished(*out) == 0)
            return 1;
    }
    return 0;
}

// @ 0x00da76c0
float __cdecl FUN_00da76c0(cSPCreatureCitizen* c, u32 a, u32 b, u8 flags, behavior_stimuli* stim, u8* out)
{
    cTribe* t = c->GetTribe();
    if (t != 0) {
        void* p = t->mTimer20c.GetPtr340();
        if (p != 0) {
            if (stim != 0)
                stim->GetAny();
            stim->mValue = p;
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00da7710
u8 __cdecl FUN_00da7710(cSPCreatureCitizen* c)
{
    c->mFlagsB58 |= 0x8000;
    return 1;
}

// @ 0x00da7730
void __cdecl FUN_00da7730(cSPCreatureCitizen* c)
{
    c->mFlagsB58 &= 0xffff7fff;
    c->mpBTree->mStimuli.ClearAll(0, 2);
}

// @ 0x00da7760
float __cdecl FUN_00da7760(cSPCreatureCitizen* c)
{
    CeeObj* p = (CeeObj*)c->mTimer34.GetPtr330();
    if (p != 0 && p->mState12c != 1)
        return 1.0f;
    return 0.0f;
}

// @ 0x00da7780
f32 FUN_00da7780(Creature* p)
{
    Ret7780* q = p->mLoco.FUN_00cee330();
    if (q == 0)
        return 0.0f;
    i32 v = q->mField12c;
    if (v == 3 || v == 0)
        return 0.0f;
    return 1.0f;
}

// @ 0x00da77b0
f32 FUN_00da77b0(Creature* p)
{
    Ret7780* q = p->mLoco.FUN_00cee330();
    if (q != 0 && q->mField12c != 2)
        return 1.0f;
    return 0.0f;
}

// @ 0x00da77d0
f32 FUN_00da77d0(Creature* p)
{
    OrderRec* q = ((OrderRec*)((cAgentOrderManager*)p->mpAgentOrders)->FirstPending());
    if (q != 0 && q->mField00 == 8)
        return 0.0f;
    return 1.0f;
}

// @ 0x00da77f0
bool FUN_00da77f0(Creature* p, i32, i32, i32, i32 mode)
{
    Ret7780* q = p->mLoco.FUN_00cee330();
    if (q != 0) {
        if (mode == 0) {
            void* c = ((cGroundEditorRes_00ac79d0*)((Manager0*)SP::BundleManager()))->getContainer();
            ((Manager0*)SP::BundleManager())->FUN_00ac7de0(q, c);
        } else if (mode == 1) {
            ((cSPCreatureBase_s00c1_2310*)p)->InterruptAnimation(0x4ffb325, -1, 0);
            return 1;
        }
    }
    return 0;
}

// @ 0x00da7850
void FUN_00da7850(Creature* p, i32, i32, i32, i32 mode)
{
    if (((const SP::cGameBundleContainer_s00cee330*)&p->mLoco)->GetBundle() != 0 && mode == 1) {
        void* c = ((cGroundEditorRes_00ac79d0*)((Manager0*)SP::BundleManager()))->getContainer();
        ((Manager0*)SP::BundleManager())->FUN_00ac7de0(((const SP::cGameBundleContainer_s00cee330*)&p->mLoco)->GetBundle(), c);
    }
}

// @ 0x00da7890
bool FUN_00da7890(Creature* p)
{
    Ret7780* q = p->mLoco.FUN_00cee330();
    if (q != 0) {
        u32 local = 0xffffffffu;
        if (p->WaitForAnimEventOrEnd(0xbfa50b5a, &local, 0x4ffb325, 0, 1) != 0)
            ((Manager0*)SP::BundleManager())->FUN_00ac7de0(q, ((cGroundEditorRes_00ac79d0*)((Manager0*)SP::BundleManager()))->getContainer());
    }
    return p->FUN_00c0e0c0(0x4ffb325);
}

// @ 0x00da7900
bool FUN_00da7900(Creature* p, i32, i32, i32, i32, u32* out)
{
    u32 anim = p->mpAgentOrders->mStimuli.Play(0, 0x4000000);
    if (anim != 0) {
        *out = ((CreatureBase*)p)->PlayAnimation(0x5f73e48, 1, -1);
        return 1;
    }
    return 0;
}

// @ 0x00da7940
void FUN_00da7940(Creature* p)
{
    p->FUN_00c14750(0);
    p->mpAgentOrders->mStimuli.ClearAll(0, 0x4000000);
}

// @ 0x00da7970
bool FUN_00da7970(Creature* p, i32, i32, i32, i32, Out9* out)
{
    void* sub = (p != 0) ? (void*)&p->mObjC0 : 0;
    SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)sub);
    p->V_8c();
    p->mByte12f = 0;
    if (p->GetTribe() != 0)
        ((cTribe_s00c9_47d0*)p->GetTribe())->RemoveRefObject(p);
    p->mObjC0.V_ec();
    p->mObjC0.V_54(0);
    p->mObjC0.FUN_00c41d60(g_169f3b8);
    p->mObjC0.FUN_00c41d90(g_169f3b8);
    if (p->mObjC0.V_58() != 0) {
        Strategy* st = FUN_00cd40b0();
        if (st != 0 && st->V_6c_a() != 0)
            st->V_6c_b(p)->FUN_00ccbb60();
    }
    out->f0 = (p->mObjC0.V_58() != 0) ? g_14853bc : g_scale15;
    f32 c = g_13eb95c;
    out->f4 = c;
    out->f8 = c;
    out->fc = k1485720;
    out->b10 = 0;
    out->b11 = 0;
    if (((Creature_s00c0_b760*)p)->FUN_00c0b760() == 0 && p->mObjC0.V_58() != 0)
        SP::EventLog()->PostFeedbackEvent(0xee0e963f, 0x182cd6ce, (const float*)p->mObjC0.V_2c(), false, 1, 0);
    if (p->GetTribe() != 0)
        p->GetTribe()->V_9c(p, 0);
    return 1;
}

// @ 0x00da7c50
void FinishTribeSpot(Creature* pCreature, u32, u32, u32, u32, TribeSpotState* pState)
{
    if (pState->mpReservation && pState->mIndex != 0xffffffffu)
        ((SP::cTribe_s00c9_82a0*)((SP::cSPCreatureCitizen*)pCreature)->GetTribe())->FindSpot((int)pState->mpReservation, pState->mIndex);
    if (!pCreature->mByte_b5e) {
        pCreature->mObjC0.V_ec();
        pCreature->SetActionLocked(!pCreature->mObjC0.V_f8());
    }
}

// @ 0x00da7dc0
void ReleaseTribeReservation(Creature* pCreature, u32, u32, u32, u32, TribeReservationState* pState)
{
    pCreature->d0c0(6, 0);
    pCreature->SetActionLocked(!pCreature->mObjC0.V_f8());
    if (pState->mReservation != 0xffffffffu) {
        cTribe_s00da_7780* tribe = pState->mpOwner->GetTribe();
        tribe->mSub558.FUN_00cc7f90(pState->mReservation);
        pState->mReservation = 0xffffffffu;
    }
}

// @ 0x00da82a0
Elem250* FUN_00da82a0(Elem250* first, Elem250* last, Elem250* dst)
{
    if (first != last) {
        Elem250* p = first;
        Elem250* d = dst;
        do {
            if (((u8)(p->mFlags >> 31) & 1) == 0) {
                ElemFn0 fn = *(ElemFn0*)p->mpObj;
                fn(&p->mpObj, 0);
            }
            ++p;
            ++d;
        } while (p != last);
        dst = d;
    }
    return dst;
}

// @ 0x00da82f0
f32 FUN_00da82f0(Creature* p, i32 v)
{
    i32 n = 0;
    PtrVec* vec = p->V_90();
    Creature** it = vec->mBegin;
    Creature** end = vec->mEnd;
    if (it != end) {
        do {
            n += ((*it)->mpAgentOrders->mRecs[0].mField78 == v);
            ++it;
        } while (it != end);
    }
    i32 cnt = (i32)(vec->mEnd - vec->mBegin);
    return (f32)n / (f32)(u32)cnt;
}

// @ 0x00da8370
extern "C" bool FUN_00da8370(Creature* p, i32 v, void* a) throw(...)
{
    if (p != 0) {
        OrderRec* q = ((OrderRec*)((cAgentOrderManager*)p->mpAgentOrders)->FirstPending());
        if (q != 0 && q->mField00 == (u32)v) {
            q->mRef28.operator=(a);
            return 1;
        }
    }
    return 0;
}

// @ 0x00da83b0
extern "C" float TribeMemberStateFraction(Creature* pCreature, int state) throw(...)
{
    int count = 0;
    PtrVec* members = pCreature->V_90();
    Creature** first = members->mBegin;
    Creature** last = members->mEnd;
    for (; first != last; ++first)
        count += (reinterpret_cast<TribeMemberStateInterface*>(&(*first)->mLoco.mSub58)->GetState() == state);
    return (float)count / (unsigned)(members->mEnd - members->mBegin);
}

// @ 0x00da8430
struct AnimObj {
    void* V_8()        { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x08))(this); }
    void* V_c()        { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x0c))(this); }
    void* V_20()       { return (*(void* (__thiscall**)(void*))(*(char**)this + 0x20))(this); }
    f32*  V_2c()       { return (*(f32* (__thiscall**)(void*))(*(char**)this + 0x2c))(this); }
    void* V_5c(u32 a)  { return (*(void* (__thiscall**)(void*, u32))(*(char**)this + 0x5c))(this, a); }
};
struct ObjR_s00da84f0 { u8 pad_00[0x08]; i32 mField08; };
extern f32 g_14774d0;   // 0x014774d0
f32 FUN_00da8430(Creature* p)
{
    u32 h = p->mpAgentOrders->mStimuli.Play(0, 0x4000000);
    if (h != 0) {
        AnimObj* a = (AnimObj*)FUN_00d99a10((void*)h);
        if (a != 0) {
            if (a->V_8() != 0) {
                AnimObj* b = (AnimObj*)a->V_8();
                f32* f1 = b->V_2c();
                f32* f2 = (f32*)p->mObjC0.V_2c();
                f32 dx = f2[0] - f1[0];
                f32 dy = f2[1] - f1[1];
                f32 dz = f2[2] - f1[2];
                f32 d2 = dx * dx;
                d2 = d2 + dy * dy;
                d2 = d2 + dz * dz;
                if (d2 < g_14774d0)
                    return 1.0f;
            }
        }
    }
    return 0.0f;
}

// @ 0x00da84f0
long double FUN_00da84f0(Creature* p)
{
    OrderRec* q = ((OrderRec*)((cAgentOrderManager*)p->mpAgentOrders)->FirstPending());
    if (q == 0 || q->mField00 != 0x16)
        return 0;
    OrderSub39* r = &q->mSub39;
    u16 s = r->mField12;
    i32* src;
    if (s == 10 || s == 0x10) {
        if ((r->mByte10 & 0x30) != 0)
            src = (i32*)r->mField00;
        else
            src = (s != 0) ? (i32*)r : (i32*)0;
    } else {
        src = (i32*)&::kDefaultUInt32Value;
    }
    ObjR_s00da84f0* o = (ObjR_s00da84f0*)p->V_b4((void*)*src);
    bool on = o != 0 && o->mField08 == 0x39;
    return on ? _HK_REAL_ONE : 0.0f;
}

// @ 0x00da8580
f32 FUN_00da8580(Creature* p, i32, i32, i32, BehaviorStimuli* s, u8* out)
{
    AnimObj* a = (AnimObj*)FUN_00d99a10((void*)p->mpAgentOrders->mStimuli.Play(0x8000, 0));
    if (a != 0) {
        AnimObj* b = (AnimObj*)FUN_00d998f0(a);
        if (b != 0) {
            void* c = b->V_5c(0xd0036e08);
            AnimObj* d = (AnimObj*)b->V_c();
            if (d->V_20() != (void*)0x2a034cd) {
                if (c == 0 || ((Creature*)c)->FUN_00c04710() == 0) {
                    if (s != 0)
                        s->GetAny();
                    s->mField04 = b;
                    *out = 1;
                    return 1.0f;
                }
            }
        }
    }
    p->mpAgentOrders->mStimuli.ClearAll(0x8000, 0);
    return 0.0f;
}

// A tribe member's choice of what to walk towards: the nouns, the tribe and the stimuli as this decider calls them.
namespace ApproachTarget {
template <int N, class B> struct Slots : Slots<N - 1, B> { virtual void Slot(Slots<N, B>*); };
template <class B> struct Slots<0, B> : B {};
struct NoBase {};
struct Body : Slots<11, NoBase> {                               // SP::cSpatialObject
    virtual const cSPVector3& GetPosition();                    // +0x2c
    char pad04[0x75 - 0x04];
    bool mbInWorld;                                             // +0x75
};
struct Noun : Slots<3, NoBase> {                                // SP::cGameData
    virtual void* Cast(uint32_t nTypeID);                       // +0x0c
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual bool IsDestroyed();                                 // +0x2c
};
struct Candidate : Slots<2, NoBase> {                              // SP::cCombatant
    virtual Body* AsSpatialObject();                            // +0x08
    virtual Noun* AsGameData();                                 // +0x0c
};
struct Tribe : Slots<24, NoBase> {
    virtual float GetPriority();                                // +0x60
};
struct Brain {
    char      pad00[8];
    ::Stimuli mStimuli;                                         // +0x08
};
struct Creature {
    char   pad000[0xc0];
    Body   mBody;                                               // +0xc0
    char   pad138[0xb4c - 0xc0 - sizeof(Body)];
    Brain* mpBrain;                                             // +0xb4c
    __forceinline Candidate* GetTarget() { return (Candidate*)((SP::cSPCreatureBase*)this)->GetTargetObject(); }
    __forceinline Tribe* GetTribe() { return (Tribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
};
struct Choice {                                                 // what the behavior remembers
    char     pad00[8];
    Noun*    mpTarget;                                          // +0x08
    char     pad0c[0x18 - 0x0c];
    uint32_t mRange;                                            // +0x18
    int      mGait;                                             // +0x1c
};
struct Interest {
    uint64_t mFlags;                                            // the stimulus
    int      mGait;
    uint32_t mRange;                                            // how close is close enough
};
struct Delta {
    float x, y, z;
    __forceinline Delta(const cSPVector3& a, const cSPVector3& b) : x(a.x - b.x), y(a.y - b.y), z(a.z - b.z) {}
    __forceinline float LengthSquared() const { return x * x + y * y + z * z; }
};
__forceinline const float& Larger(const float& a, const float& b) { return a < b ? b : a; }
}
struct C_00c0c1b0 { int Get(); };                               // 0x00c0c1b0, the gait of an order

// @ 0x00da8630
float FUN_00da8630(ApproachTarget::Creature* self, int, int, int, behavior_stimuli* memory, bool* found)
{
    using namespace ApproachTarget;
    Candidate* const target = self->GetTarget();
    Noun* noun = 0;
    Body* body = 0;
    if (target && !target->AsGameData()->IsDestroyed() && target->AsSpatialObject()->mbInWorld) {
        noun = target->AsGameData();
        body = target->AsSpatialObject();
    }
    uint32_t range = 20;
    int gait = ((C_00c0c1b0*)self)->Get();
    if (!noun) {
        void* stimulus = 0;
        uint64_t flags = 0;
        const Interest interests[8] = {
            { 0x00008000, 1, 40 },
            { 0x00000400, 1, 40 },
            { 0x00200000, 1, SseRoundToInt(self->GetTribe()->GetPriority()) },
            { 0x00000100, 3, 20 },
            { 0x00010000, 2, 20 },
            { 0x04000000, 1, 20 },
            { 0x00080000, 3, 20 },
            { 0x01000000, 3, SseRoundToInt(self->GetTribe()->GetPriority()) },
        };
        for (uint32_t i = 0; i < 8; ++i) {
            if (stimulus)
                break;
            const Interest& interest = interests[i];
            flags = interest.mFlags;
            gait = interest.mGait;
            range = interest.mRange;
            stimulus = self->mpBrain->mStimuli.Find((uint32_t)flags, (uint32_t)(flags >> 32));
        }
        if (!stimulus)
            return 0.0f;
        noun = (Noun*)QueryStimulus((cStimulusContext*)stimulus, 0x17f243b);
        body = noun ? (Body*)noun->Cast(0x1186577) : 0;
        if (!noun || noun->IsDestroyed() || !body || !body->mbInWorld) {
            self->mpBrain->mStimuli.ClearAll((uint32_t)flags, (uint32_t)(flags >> 32));
            return 0.0f;
        }
    }
    if (body) {
        const float distance = Delta(body->GetPosition(), self->mBody.GetPosition()).LengthSquared();
        const float reach = Larger((float)range, 50.0f);
        if (distance > reach * reach) {
            if (memory)
                memory->GetAny();
            ((Choice*)memory)->mpTarget = noun;
            ((Choice*)memory)->mRange = range;
            ((Choice*)memory)->mGait = gait;
            *found = true;
            return 1.0f;
        }
    }
    return 0.0f;
}

// A tribe member's search for an outsider it can sense: the nouns and creatures as this decider calls them.
namespace SenseOutsider {
template <int N, class B> struct Slots : Slots<N - 1, B> { virtual void Slot(Slots<N, B>*); };
template <class B> struct Slots<0, B> : B {};
struct NoBase {};
struct NounCastSlots : Slots<8, NoBase> {
    virtual uint32_t GetNounID();                               // +0x20
};
struct OwnerSlots : Slots<10, NounCastSlots> {
    virtual void* GetTribe();                                   // +0x4c
};
struct FindSlots : Slots<26, OwnerSlots> {
    virtual FindSlots* Cast(uint32_t nTypeID);                  // +0xb8
    virtual void SlotBC();
    virtual bool CanSee(void* pOther, float fScale, float fDistance);   // +0xc0
};
struct Body : Slots<11, NoBase> {
    virtual const cSPVector3& GetPosition();                    // +0x2c
};
struct Brain {
    char      pad00[8];
    ::Stimuli mStimuli;                                         // +0x08
};
struct Creature : FindSlots {
    char   pad004[0xc0 - 0x04];
    Body   mBody;                                               // +0xc0
    char   pad0c4[0xb4c - 0xc4];
    Brain* mpBrain;                                             // +0xb4c
};
struct NeighborList {
    FindSlots** mpBegin;                                        // +0x00
    FindSlots** mpEnd;                                          // +0x04
};
struct Delta {
    float x, y, z;
    Delta(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
static inline float DistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    const Delta d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.z * d.z + (d.y * d.y + d.x * d.x);
}
}

// A carnivorous tribe member's look for an animal to hunt.
namespace HuntTarget {
using SenseOutsider::Slots;
using SenseOutsider::NoBase;
struct Body : Slots<11, NoBase> {                               // SP::cSpatialObject
    virtual const cSPVector3& GetPosition();                    // +0x2c
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual bool IsMoving();                                    // +0x48
};
struct Noun : Slots<8, NoBase> {
    virtual uint32_t GetNounID();                               // +0x20
    virtual void Slot24();
    virtual void Slot28();
    virtual bool IsDestroyed();                                 // +0x2c
    char  pad004[0x135 - 0x04];
    bool  mbAdult;                                              // +0x135
    char  pad136[0xb50 - 0x136];
    int   mHunters;                                             // +0xb50
    char  padb54[0xb5e - 0xb54];
    bool  mbWild;                                               // +0xb5e
    char  padb5f[0xb84 - 0xb5f];
    float mFood;                                                // +0xb84
};
static __forceinline float DistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    const SenseOutsider::Delta d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.y * d.y + d.x * d.x + d.z * d.z;
}
}

// @ 0x00da8a40
float FUN_00da8a40(cSPCreatureCitizen* self, int, int, uint32_t flags, behavior_stimuli* memory, bool* found)
{
    HuntTarget::Body* const body = (HuntTarget::Body*)&self->mSubC0;
    if (!body->IsMoving() && (flags & 0x300) != 0)
        return 0.0f;
    if (self->IsSomething()) {
        const cSPVector3& position = body->GetPosition();
        float nearest = g_f147c218;
        HuntTarget::Noun* best = 0;
        HuntTarget::Noun* second = 0;
        SenseOutsider::NeighborList* const neighbors = (SenseOutsider::NeighborList*)((GObj*)body)->FUN_00c420d0();
        for (SenseOutsider::FindSlots **it = neighbors->mpBegin, **end = neighbors->mpEnd; it != end; ++it) {
            SenseOutsider::FindSlots* const neighbor = *it;
            if (!neighbor)
                continue;
            HuntTarget::Noun* const animal = (HuntTarget::Noun*)neighbor->Cast(0x17f243b);
            if (animal && animal->GetNounID() == 0x18eb45e && !animal->IsDestroyed() && animal->mbAdult && animal->mbWild && animal->mFood > 0.0f) {
                const float distance = HuntTarget::DistanceSquared(position, ((SenseOutsider::Body*)neighbor)->GetPosition());
                if (distance < nearest) {
                    nearest = distance;
                    second = best;
                    if (animal->mHunters == 0)
                        best = animal;
                }
            }
        }
        if (!best)
            best = second;
        if (best) {
            if (memory)
                memory->GetAny();
            memory->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(best));
            *found = true;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00da8c40
float FUN_00da8c40(SP::cSPCreatureBase* pActor)
{
    using namespace SenseOutsider;
    SenseOutsider::Creature* pCreature = (SenseOutsider::Creature*)pActor;
    const cSPVector3& position = pCreature->mBody.GetPosition();
    void* pTribe = pCreature->GetTribe();
    float nearest = 3.4028234663852886e+38f;
    SenseOutsider::Creature* pNearest = 0;

    NeighborList* pNeighbors = (NeighborList*)((GObj*)&pCreature->mBody)->FUN_00c420d0();
    for (FindSlots **it = pNeighbors->mpBegin, **end = pNeighbors->mpEnd; it != end; ++it) {
        if (*it == 0)
            continue;
        FindSlots* pNoun = (*it)->Cast(0x17f243b);
        if (pNoun == 0)
            continue;
        SenseOutsider::Creature* pOther = (SenseOutsider::Creature*)BuildingTarget((cSPCreatureBase*)(pNoun->GetNounID() == 0x18eb45e ? pNoun : 0));
        if (pOther == 0 || !((SP::cSPCreatureBase*)pOther)->IsAdult() || ((C_s00c0_bd70*)pOther)->Flag388())
            continue;
        if (pOther->GetTribe() == pTribe || ((CreatureBase_s00c0_45a0*)pOther)->Flag04710())
            continue;
        const float distanceSquared = DistanceSquared(position, pOther->mBody.GetPosition());
        if (distanceSquared < nearest) {
            const float distance = sqrtf(distanceSquared);
            if (((SP::cSPCreatureBase*)pCreature)->CanHear((SP::cSPCreatureBase*)pOther, 1.0f, distance) || pCreature->CanSee(pOther, 1.0f, distance)) {
                nearest = distanceSquared;
                pNearest = pOther;
            }
        }
    }
    if (pNearest)
        pCreature->mpBrain->mStimuli.Add(0x8000, 0, 3.4028234663852886e+38f, (::StimulusTarget*)pNearest);
    return 0.0f;
}

template <class T> struct SpVector;
namespace SP {
class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3* out, cSPVector3 const* dir) const; };   // 0x00b815a0
}
struct cTribe_s00c9_a080 {                                       // defined in SPGonzago/SPTribe.cpp
    const SpVector<cSPVector3>& GetClosestForests();             // 0x00c97020
    SP::cTribeTool* GetBackupTool(SP::eTribeToolType type) const;   // 0x00c96150
};
struct ForestList { const cSPVector3* mpBegin; const cSPVector3* mpEnd; };
struct ForestGoal {                                              // what the behavior remembers
    char       pad00[0x0c];
    cSPVector3 mPosition;                                        // +0x0c
    int        mGait;                                            // +0x18
};

static __forceinline float ForestDistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    const SenseOutsider::Delta d(a.x - b.x, a.y - b.y, a.z - b.z);
    return d.x * d.x + d.y * d.y + d.z * d.z;
}

// @ 0x00da8e20
// Goes to the closest forest, or back to the hut when that is near.
float FUN_00da8e20(cSPCreatureCitizen* self, int, int, int, behavior_stimuli* memory, bool* found)
{
    cTribe* const tribe = self->GetTribe();
    const ForestList& forests = (const ForestList&)((cTribe_s00c9_a080*)tribe)->GetClosestForests();
    if (forests.mpBegin != forests.mpEnd) {
        cSPVector3 position;
        ((SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition(&position, forests.mpBegin);
        if (ForestDistanceSquared(((SenseOutsider::Body*)&self->mSubC0)->GetPosition(), position) < 900.0f)
            position = ((SenseOutsider::Body*)&tribe->mCombat)->GetPosition();
        if (memory)
            memory->GetAny();
        ((ForestGoal*)memory)->mPosition = position;
        ((ForestGoal*)memory)->mGait = 2;
        *found = true;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00da8960
float10 FUN_00da8960(cSPCreatureCitizen* self, int a2, int a3, int a4, behavior_stimuli* stimuli, char* out)
{
    AnimPlayRes* anim = self->mpBTree->mStimuli.Play(0x4000000, 0);
    if (self->IsSomething()) {
        cSPCreatureCitizen* animal = (cSPCreatureCitizen*)GetAnimalFromStimulus(anim);
        if (animal && animal->mbDead != 0 && animal->mfB84 > 0.0f) {
            if (stimuli)
                stimuli->GetAny();
            stimuli->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(animal));
            *out = 1;
            return (float10)1;
        }
    }
    cWatchedObject* watched = (cWatchedObject*)FUN_00d998d0(anim, 0x2a0349a);
    if (watched && watched->mFlagA9 != 0) {
        bool b = watched->v2c();
        if (!b && watched->mField21c == 0) {
            if (stimuli)
                stimuli->GetAny();
            stimuli->mValue = watched;
            *out = 1;
            return (float10)1;
        }
    }
    FUN_00da6270(self, 0x1b);
    return (float10)0;
}

static float g_1581224;   // squared search radius
static float g_1581220;   // result timer

__forceinline void* GetTribe(void* c) { return (void*)((const SP::cSPCreatureCitizen*)c)->GetTribe(); }  // 0x00c22f50
__forceinline void* GetChieftain(void* tribe) { return ((SP::cTribe_s00c8_fbb0*)tribe)->GetChieftain(); }  // 0x00c8fd30 (thiscall, ecx = tribe)
struct ChiefTarget {
    int pad[2];
    void* chief;
    int pad0c[3];
    int value;
    __forceinline void FUN_00d997e0() { ((::behavior_stimuli*)this)->GetAny(); }
};

// @ 0x00da8f20
float __cdecl f00da8f20(char* creature, int, int, int, ChiefTarget* output, bool* active)
{
    char* chief = (char*)GetChieftain(GetTribe(creature));
    if (!chief)
        return 0.0f;
    typedef Vector3* (__thiscall* GetPosition)(void*);
    Vector3* a = ((GetPosition)(*(void***)(creature + 0xc0))[0x2c / 4])(creature + 0xc0);
    Vector3* b = ((GetPosition)(*(void***)(chief + 0xc0))[0x2c / 4])(chief + 0xc0);
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    if (dy*dy + (dx*dx + dz*dz) > g_1581224 * g_1581224) {
        if (output)
            output->FUN_00d997e0();
        output->chief = chief;
        output->value = SseRoundToInt(g_1581220);
        *active = true;
        return 1.0f;
    }
    return 0.0f;
}

extern float g_half;         // 0x01471064  0.5
struct RandomLCG {
    u32 RandomUint32Uniform(u32 n);
};


// @ 0x00da8fe0
float10 f00da8fe0(void)
{
    double lo = 0.1f;
    double x = SP::sMathRandom.RandomDoubleUniform() * (1.0 - 0.1f) + lo;
    if (x >= 1.0) {
        x = 1.0;
    } else if (x < lo) {
        x = lo;
    }
    return (float10)x * (float10)g_half;
}

// @ 0x00da9020
struct CreatureTribeRef_s00da_9020 { __forceinline void* GetTribe() { return (void*)((const SP::cSPCreatureCitizen*)this)->GetTribe(); } };  // 0x00c22f50

float10 IN_HUT_IN_DANGER_Decide(int self, double d, int a3, int a4, int a5, int a6, int a7)
{
    if (((float10 (__cdecl*)(void*, double, int, int, int, int, int))FUN_00da6920)((void*)self, d, a3, a4, a5, a6, a7) == 0.0f)
        return (float10)0;
    void* tribe = ((CreatureTribeRef_s00da_9020*)self)->GetTribe();
    void* target = (*(void*(__thiscall**)(void*))(*(int*)tribe + 0xac))(tribe);
    int kind = *(int*)(*(int*)(self + 0xb4c) + 0x1d8);
    if (kind != 0x4e3ed72 && kind != 0x4611758)
        return (float10)0;
    void* targetPos = (char*)target + 0x34;
    Vec3* a = (*(Vec3*(__thiscall**)(void*))(*(int*)targetPos + 0x2c))(targetPos);
    void* selfPos = (char*)self + 0xc0;
    Vec3* b = (*(Vec3*(__thiscall**)(void*))(*(int*)selfPos + 0x2c))(selfPos);
    Vec3 delta;
    delta.x = b->x - a->x;
    delta.y = b->y - a->y;
    delta.z = b->z - a->z;
    float rA = (*(float(__thiscall**)(void*))(*(int*)targetPos + 0x70))(targetPos);
    float rB = (*(float(__thiscall**)(void*))(*(int*)selfPos + 0x70))(selfPos);
    float r = rA - rB;
    if (r * r > delta.x * delta.x + delta.y * delta.y + delta.z * delta.z)
        return (float10)1;
    return (float10)0;
}

// @ 0x00da9160
float10 InitNearHutForReaction(Citizen_s00da_bdf0* self, int a1, int a2, int a3, Stimuli* stimuli, char* out)
{
    CTool* tool = (CTool*)self->GetTribe()->V_Ac();
    if (tool == 0)
        return (float10)0;

    Vec3_s00da_bdf0* a = (Vec3_s00da_bdf0*)((Fn_p)VT((char*)self + 0xc0, 0x2c))((char*)self + 0xc0);
    Vec3_s00da_bdf0* b = (Vec3_s00da_bdf0*)((Fn_p)VT((char*)tool + 0x34, 0x2c))((char*)tool + 0x34);

    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float d = (dz * dz + dx * dx) + dy * dy;

    if (d > g_1581224 * g_1581224)
    {
        if (stimuli)
            ((behavior_stimuli*)stimuli)->GetAny();
        stimuli->mp08 = tool;
        stimuli->mi18 = SseRoundToInt(g_1581220);
        *out = 1;
        return (float10)1;
    }
    return (float10)0;
}

// @ 0x00da9220
bool FUN_00da9220(Creature_s00da_a530* c, behavior_stimuli_s00da_a530* st, char* out, int a4, int a5)
{
    AnimPlayRes_s00da_a530* ent = c->mpB4C->mStimuli.Play(a4, a5);
    if (ent) {
        if ((g_flag169f3b4 & 1) == 0) {
            g_flag169f3b4 |= 1;
            g_dist169f3b0 = g_f400;
        }
        Vec3* pos = c->mC0.v2c();
        float dx = pos->x - ent->mF14.f;
        float dy = pos->y - ent->mF18.f;
        float dz = pos->z - ent->mF1c.f;
        float dist = dx * dx;
        dist += dy * dy;
        dist += dz * dz;
        if (g_dist169f3b0 > dist) {
            if (st != 0)
                ((behavior_stimuli*)st)->GetAny();
            *out = 1;
            st->mF18 = ent->mF0c.u;
            st->mF1c = ent->mF10.p;
            *(Vec3*)&st->mF0c = *(Vec3*)&ent->mF14;
            c->mpB4C->mStimuli.ClearAll(a4, a5);
            return 1;
        }
        c->mpB4C->mStimuli.ClearAll(a4, a5);
    }
    return 0;
}

// @ 0x00da9330
float10 f00da9330(Creature_s00da_a530* c, int a2, int a3, int a4, behavior_stimuli_s00da_a530* st, char* out)
{
    if (FUN_00da9220(c, st, out, 0, 1))
        return (float10)1;
    return (float10)0;
}

// @ 0x00da9360
float10 f00da9360(Creature_s00da_a530* c, int a2, int a3, int a4, behavior_stimuli_s00da_a530* st, char* out)
{
    if (FUN_00da9220(c, st, out, 0, 4))
        return (float10)1;
    return (float10)0;
}

struct il2c_vc0_s00da9390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc1_s00da9390 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46();
    virtual int s47();
};
extern "C" unsigned char g_0158126c[];
// @ 0x00da9390
float __cdecl f00da9390(int self, int a8, int a12, int flags, int memory, int found)
{
    int best2;
    if (*(unsigned char*)(self + 3984) != 0) {
        if ((flags & 1024) == 0) {
            *(float*)&best2 = 3.402823466e38f;
            int pos = ((il2c_vc0_s00da9390*)(self + 192))->s11();
            int best = 0;
            int tribe = (int)((SP::cSPCreatureCitizen*)self)->GetTribe();
            int tools = ((il2c_vc1_s00da9390*)tribe)->s47();
            int it = *(int*)tools;
            int end = *(int*)(tools + 4);
            if (it != end) {
                do {
                    int tool = *(int*)it;
                    if (((Citizen_s00bf_3a90*)tool)->FUN_00bf3a90() == 0) {
                        if (*(float*)g_0158126c > ((::Node*)tool)->GetTimeSinceCreation()) {
                            int q = ((il2c_vc0_s00da9390*)(tool + 52))->s11();
                            float py = *(float*)(pos + 4);
                            float dy = py - *(float*)(q + 4);
                            float px = *(float*)pos;
                            float dx = px - *(float*)q;
                            float pz = *(float*)(pos + 8);
                            float dz = pz - *(float*)(q + 8);
                            float dy1 = dy;
                            float yy = dy1 * dy;
                            float xx = dx * dx;
                            float dz1 = dz;
                            float zz = dz1 * dz;
                            float xy = xx + yy;
                            float dist = xy + zz;
                            if (*(float*)&best2 > dist) {
                                best = tool;
                                *(float*)&best2 = dist;
                            }
                        }
                    }
                    it += 4;
                } while (it != end);
                if (best != 0) {
                    if (memory != 0) {
                        ((::behavior_stimuli*)memory)->GetAny();
                    }
                    *(int*)(memory + 8) = best;
                    *(unsigned char*)found = 1;
                    return 1.0f;
                }
            }
            return 0.0f;
        }
    }
    return 0.0f;
}

void* TribeArchetypeData(unsigned int);                                      // 0x00c8ea70
struct TribeMembers { cSPCreatureCitizen** mpBegin; cSPCreatureCitizen** mpEnd; };
struct TribeRoles {                                              // a tribe's archetype
    char  pad00[0x54];
    float mShare[10];                                            // +0x54, how much of the tribe has each tool
};

// @ 0x00da94c0
// SP::NPC_PICK_ROLE_Decide: picks a tool that too few members of the tribe have.
float FUN_00da94c0(cSPCreatureCitizen* self, int, int, uint32_t flags, behavior_stimuli* memory, bool* found)
{
    if ((flags & 0x21) == 0) {
        cTribe* const tribe = self->GetTribe();
        int counts[14];
        memset(counts, 0, sizeof(counts));
        const TribeMembers& members = *(*(const TribeMembers* (__thiscall**)(void*))(*(char**)tribe + 0x90))(tribe);
        for (cSPCreatureCitizen **it = members.mpBegin, **end = members.mpEnd; it != end; ++it)
            ++counts[(*it)->FUN_c22dc0()];
        --counts[self->FUN_c22dc0()];
        const uint32_t archetype = *(uint32_t*)((char*)tribe + 0x550);
        ResAnim* tool = 0;
        if (archetype) {
            const TribeRoles* const roles = (const TribeRoles*)TribeArchetypeData(archetype);
            const float scale = 1.0f / (float)(uint32_t)(members.mpEnd - members.mpBegin);
            for (uint32_t i = 1; i <= 9; ++i) {
                if (roles->mShare[i] > counts[i] * scale) {
                    tool = (ResAnim*)tribe->GetToolOfType(i);
                    if (tool)
                        break;
                    tool = (ResAnim*)((cTribe_s00c9_a080*)tribe)->GetBackupTool((SP::eTribeToolType)i);
                    if (tool)
                        break;
                }
            }
            if (tool) {
                const int kind = tool->v58();
                if (kind == self->FUN_c22dc0())
                    return 0.0f;
                if (memory)
                    memory->GetAny();
                memory->mValue = tool;
                *found = true;
                return 1.0f;
            }
        }
    }
    return 0.0f;
}

struct TribeIntruder {                                       // SP::cSPCreatureCitizen as the intruder scan reads it
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7)
    virtual uint32_t GetNounID();                            // +0x20
    PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14) PVN(15) PVN(16) PVN(17) PVN(18)
    virtual int GetPoliticalID();                            // +0x4c
    PVN(20) PVN(21) PVN(22) PVN(23) PVN(24) PVN(25) PVN(26) PVN(27) PVN(28) PVN(29) PVN(30) PVN(31) PVN(32) PVN(33)
    PVN(34) PVN(35) PVN(36) PVN(37) PVN(38) PVN(39) PVN(40) PVN(41) PVN(42) PVN(43) PVN(44) PVN(45) PVN(46) PVN(47)
    virtual bool CanSee(TribeIntruder* pTarget, float fScale, float fRange);   // +0xc0
    char   mPad004[0xc0 - 0x04];
    PosObj mLoco;                                            // +0xc0
};
struct IntrudedTribe {                                       // SP::cTribe as the intruder scan reads it
    PVN(0) PVN(1) PVN(2) PVN(3) PVN(4) PVN(5) PVN(6) PVN(7) PVN(8) PVN(9) PVN(10) PVN(11) PVN(12) PVN(13) PVN(14)
    PVN(15) PVN(16) PVN(17) PVN(18)
    virtual int GetPoliticalID();                            // +0x4c
    PVN(20) PVN(21) PVN(22) PVN(23)
    virtual float GetTerritoryRadius();                      // +0x60
    char   mPad004[0x120 - 0x04];
    PosObj mLoco;                                            // +0x120
};
struct NearbyObjects { HasB8** mpBegin; HasB8** mpEnd; };
static __forceinline float AnimalDistanceSquared(const Vec3& a, const Vec3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dz * dz + (dy * dy + dx * dx);
}
static __forceinline float CitizenDistanceSquared(const Vec3& a, const Vec3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dz * dz + dy * dy + dx * dx;
}
// The two sums differ only in the order of the additions, which is the order retail uses in each branch.
// @ 0x00da9600
// SP::TRIBE_AREA_INTRUDERS_Decide: tells the tribe about the first foreign creature seen inside its territory.
float __cdecl TRIBE_AREA_INTRUDERS_Decide(void* pCreature)
{
    cSPCreatureCitizen* c = (cSPCreatureCitizen*)pCreature;
    IntrudedTribe* tribe = (IntrudedTribe*)c->GetTribe();
    if (tribe) {
        TribeIntruder* self = (TribeIntruder*)c;
        Vec3* pTribePos = tribe->mLoco.v2c();
        float radius = tribe->GetTerritoryRadius();
        float radiusSq = radius * radius;
        int tribeID = tribe->GetPoliticalID();
        NearbyObjects* nearby = (NearbyObjects*)self->mLoco.FUN_00c420d0();
        HasB8** end = nearby->mpEnd;
        for (HasB8** it = nearby->mpBegin; it != end; ++it) {
            TribeIntruder* other = (TribeIntruder*)ExtinguishTarget((cSPCreatureBase*)(*it ? (*it)->v_b8(0xce9f6639) : 0));
            if (other && other->GetPoliticalID() != tribeID &&
                (((SP::cSPCreatureBase*)self)->CanHear((SP::cSPCreatureBase*)other, 1.0f, 0.0f) || self->CanSee(other, 1.0f, 0.0f))) {
                bool intruding = false;
                if (other->GetNounID() == 0x18eb45e)
                    intruding = AnimalDistanceSquared(*other->mLoco.v2c(), *pTribePos) < radiusSq;
                else if (other->GetNounID() == 0x18eb4b7 && FUN_00da6b10(c, (cSPCreatureCitizen*)other))
                    intruding = CitizenDistanceSquared(*other->mLoco.v2c(), *pTribePos) < radiusSq;
                if (intruding) {
                    ((cTribe*)c->GetTribe())->SetStimuli(0, 0x4000, 5.0f, other);
                    return 0.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00da9800
float __cdecl FUN_00da9800(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* citizen = c;
    if (((SP::cSPCreatureBase*)citizen)->GetHunger() < g_f147c21c)
        return 0.0f;
    if (!(((SP::cCombatant*)&citizen->mCombat)->GetHealthPointPercent() * g_13ec4d0 < g_1687A14))
        return 0.0f;
    const cSPVector3& home = ((SP::cSpatialObject*)&citizen->GetTribe()->mCombat)->GetPosition();
    const cSPVector3& pos = ((SP::cSpatialObject*)&citizen->mSubC0)->GetPosition();
    cSPVector3 d;
    d.x = pos.x - home.x;
    d.y = pos.y - home.y;
    d.z = pos.z - home.z;
    float radius = citizen->GetTribe()->v60();
    if ((d.z * d.z + d.x * d.x) + d.y * d.y < radius * radius)
        return 1.0f;
    return 0.0f;
}

// @ 0x00da9900
F10 __cdecl FUN_00da9900(void* p)
{
  float fThreshold = 0.0f;
  if (CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)p, 2, &fThreshold) == 0) return 0.0f;
  void* tribe = ((cSPCreatureCitizen*)p)->GetTribe();
  F10 fValue = (F10)FUN_00da82f0(tribe, 0x4611758);
  if (fValue < (F10)fThreshold) return 1.0f;
  return 0.0f;
}

union ArgSlot_da9a00 { cSPCreatureCitizen* c; float f; };

// ---- items of slice s00da9950 begin
struct C_00af0bd0_s00da9950 { int FUN_00af0bd0(unsigned int, unsigned int, unsigned int); };
// ---- items of slice s00da9950 end

struct C_00cee380_s00da9950 { double FUN_00cee380(); };
struct C_00d997e0_s00da9950 { __forceinline int FUN_00d997e0() { return (int)&((::behavior_stimuli*)this)->GetAny(); } };
// @ 0x00da9950
extern "C" float __cdecl FUN_00da9950(int a4, int a8, int a12, int a16, int a20, int a24)
{
    float v_l4;
    int t1006;
    double t5;
    double t8;
    int t1018;
    int t1015;
    int t1026;
    float t18;
    v_l4 = (float)(((float)((float)0)));
    if (((unsigned char)((unsigned char)(a16) & (unsigned char)1)) == (unsigned char)0) {
        t5 = (double)((C_00cee380_s00da9950*)(((int)(((int)(((int)((SP::cSPCreatureCitizen*)(((int)((int)(a4)))))->GetTribe()))) + (int)524))))->FUN_00cee380();
        if (!(t5 > (double)0)) {
            t8 = (double)((C_00cee380_s00da9950*)(((int)((int)(a4) + (int)52))))->FUN_00cee380();
            if (!(t8 > (double)0)) {
                return (float)((float)0);
            }
        }
        t1015 = (int)CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)((int)(a4)), 1, (float*)&v_l4);
        if ((unsigned char)(t1015) != (unsigned char)0) {
            t1026 = (int)((SP::cSPCreatureCitizen*)(((int)((int)(a4)))))->GetTribe();
            t18 = (float)FUN_00da82f0((Creature*)(t1026), 73478159);
            if (v_l4 > t18) {
                if ((int)(a20) != (int)0) {
                    t1015 = (int)((C_00d997e0_s00da9950*)(((int)((int)(a20)))))->FUN_00d997e0();
                }
                *(int*)((char*)((int)(a20)) + 24) = (int)((int)1);
                *(unsigned char*)((char*)((int)(a24))) = (unsigned char)((int)1);
                return (float)((float)1);
            }
        }
    }
    return (float)((float)0);
}

// @ 0x00da9a00
F10 __cdecl FUN_00da9a00(ArgSlot_da9a00 a, u32, u32, u8 param_4, behavior_stimuli* stim, u8* outflag)
{
  SP::eGameMode gm = SP::GetCurrentGameMode();
  if (gm == SP::kTribeMode) return 0.0f;

  float fStack_4 = 0.0f;
  cSPCreatureCitizen* p = *(cSPCreatureCitizen* volatile*)&a.c;
  do {
    if (p->FUN_c0b7a0() == 0) break;

    if (CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)p, 4, &fStack_4) == 0) break;

    cTribe* tribe = p->GetTribe();
    a.f = FUN_00da82f0(tribe, 0x569236e);
    int iVar4 = p->FUN_c22dc0();
    bool bTrigger = (iVar4 == 7);
    if (!bTrigger && (param_4 & 1) == 0) {
      bTrigger = (tribe->GetToolOfType(7) == 0 && a.f < fStack_4);
    }
    if (bTrigger) {
      if ((param_4 & 1) == 0) {
        if (stim != 0)
          stim->GetAny();
        stim->mF18 = 1;
        *outflag = 1;
      }
      return 1.0f;
    }
  } while (0);
  return 0.0f;
}

extern "C" char g_01654c02;                              // 0x01654c02 (tribe game mode id, relocated in retail)
struct cWaterPoint_00da9ad0 {
    float x, y, z;
    bool operator==(const cWaterPoint_00da9ad0& o) const { return x == o.x && y == o.y && z == o.z; }
    bool operator!=(const cWaterPoint_00da9ad0& o) const { return !(*this == o); }
};
extern float g_169f3b8[3];  // 0x0169f3b8
struct cCreature_00da9ad0;
struct TribeWaterCheck_00da9ad0 { bool AlwaysTrue(); };    // 0x00b1fbf0
__forceinline const cWaterPoint_00da9ad0* GetClosestWater(cTribe* tribe) { return (const cWaterPoint_00da9ad0*)((SP::cTribe_s00c8_fbb0*)tribe)->GetClosestWater(); }  // 0x00c8fe20
struct cLayoutTableManager_00da9ad0 {
    bool LookupB(cCreature_00da9ad0* p, int n, float* out);  // 0x00af0bd0
};
struct cAnimPlay_00da9ad0 {
    char pad00[0x14];
    int mF14;
};
struct cStimuli_00da9ad0 {
    cAnimPlay_00da9ad0* Play(int a, int flags);           // 0x00bc96a0
    __forceinline void ClearAll(int a, int flags) { ((::Stimuli*)this)->ClearAll(a, flags); }                      // 0x00bc98f0
};
struct cBehaviorTree_00da9ad0 {
    char pad00[8];
    cStimuli_00da9ad0 mStimuli;
};
struct cCreature_00da9ad0 {
    char pad000[0xb4c];
    cBehaviorTree_00da9ad0* mpBTree;                      // +0xb4c
    __forceinline cTribe* GetTribe() { return (cTribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline int GetSpecializedTool() { return (int)((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }  // 0x00c22dc0
    __forceinline void FUN_00c24680(int a, int b, float c, void* d, int e, int f) { ((::CitizenCall*)this)->FUN_00c24680(a, b, c, (unsigned int)d, (void*)e, f); }  // 0x00c24680
};
struct cToolSource_00da9ad0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6();
    virtual void* v1c();
};
extern u32 DAT_0169ef30;          // 0x0169ef30
__forceinline float FUN_00da83b0(cTribe* tribe, void* a) { return TribeMemberStateFraction((Creature*)tribe, (int)a); }

// @ 0x00da9ad0
float __cdecl FUN_00da9ad0(cCreature_00da9ad0* p, u32, u32, u8 param_4)
{
    if (SP::GetCurrentGameMode() == (SP::eGameMode)(u32)&g_01654c02) return 0.0f;

    float fStack = 0.0f;
    cTribe* tribe = p->GetTribe();
    if (((TribeWaterCheck_00da9ad0*)tribe)->AlwaysTrue() && *GetClosestWater(tribe) != *(const cWaterPoint_00da9ad0*)g_169f3b8
        && CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)p, 5, &fStack)) {
        bool bTrigger = p->GetSpecializedTool() == 8;
        if (!bTrigger && (param_4 & 1) == 0)
            bTrigger = tribe->GetToolOfType(8) == 0 && FUN_00da83b0(tribe, ((cToolSource_00da9ad0*)DAT_0169ef30)->v1c()) < fStack;
        if (!bTrigger)
            return 0.0f;
        p->FUN_00c24680(0, 0x800, 3.402823466e+38f, (cToolSource_00da9ad0*)DAT_0169ef30, 0, 0);
        p->mpBTree->mStimuli.Play(0, 0x800)->mF14 = 1;
        p->mpBTree->mStimuli.ClearAll(1, 0);
        return 1.0f;
    }
    return 0.0f;
}

union ArgSlot_da9c10 { cSPCreatureCitizen* c; float f; };

// @ 0x00da9c10
F10 __cdecl FUN_00da9c10(ArgSlot_da9c10 a, u32, u32, u8 param_4)
{
  cSPCreatureCitizen* p = *(cSPCreatureCitizen* volatile*)&a.c;
  do {
    if (p->IsSomething() == 0) break;
    SP::eGameMode gm = SP::GetCurrentGameMode();
    if (gm == SP::kTribeMode) break;

    a.f = 0.0f;
    if (CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)p, 3, &a.f) == 0) break;

    bool b = (p->FUN_c22dd0() == 1);
    if (!b) {
      cTribe* tribe = p->GetTribe();
      char cVar2 = tribe->FUN_c8f730(1);
      if ((param_4 & 1) == 0 && cVar2 != 0) {
        F10 fVar5 = FUN_00da82f0(tribe, 0x5218bb3);
        if (fVar5 < a.f) b = true;
      }
    }
    if (b) return 1.0f;
  } while (0);
  return 0.0f;
}

struct Loc_da9ca0 {
  virtual void l0(); virtual void l1(); virtual void l2(); virtual void l3(); virtual void l4(); virtual void l5(); virtual void l6(); virtual void l7(); virtual void l8(); virtual void l9(); virtual void l10();
  virtual float* GetPosition();        // +0x2c
  virtual void l12(); virtual void l13(); virtual void l14(); virtual void l15(); virtual void l16(); virtual void l17(); virtual void l18(); virtual void l19(); virtual void l20(); virtual void l21(); virtual void l22(); virtual void l23(); virtual void l24(); virtual void l25(); virtual void l26(); virtual void l27(); virtual void l28();
  virtual float GetRadius();           // +0x74
};
struct Stim_da9ca0 { void* FUN_00bc96a0(u32 a, u32 b); };  // 0x00bc96a0 Play
struct Tgt_da9ca0 {
  char pad[0xc0];
  Loc_da9ca0 loc;                      // +0xc0
};
struct Self_da9ca0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
  virtual char Try(void* target, float a, float b);   // +0xc0
  char pad04[0xbc];
  Loc_da9ca0 loc;                      // +0xc0
  __forceinline char FUN_00c0d560(void* target, float a, float b) { return (char)((::SP::cSPCreatureBase*)this)->CanHear((SP::cSPCreatureBase*)target, a, b); }  // 0x00c0d560
};
// @ 0x00da9ca0
F10 __cdecl FUN_00da9ca0(int* p)
{
  if (*(int*)(p[0x2d3] + 0x1d8) == 0x5218bb3) return 0.0f;

  Tgt_da9ca0* pTarget = (Tgt_da9ca0*)FUN_00d999d0(((Stim_da9ca0*)(p[0x2d3] + 8))->FUN_00bc96a0(0, 0x80));
  if (pTarget != 0 && *(char*)((char*)pTarget + 0xb5e) == 0) {
    Self_da9ca0* self = (Self_da9ca0*)p;
    float* t = pTarget->loc.GetPosition();
    float* s = self->loc.GetPosition();
    float dx = s[0] - t[0];
    float dy = s[1] - t[1];
    float dz = s[2] - t[2];
    float dist = sqrtf(dz * dz + dy * dy + dx * dx);
    float d = dist - (self->loc.GetRadius() + pTarget->loc.GetRadius());
    if (self->FUN_00c0d560(pTarget, 1.0f, d) || self->Try(pTarget, 1.0f, d))
      return 1.0f;
  }
  return 0.0f;
}

// @ 0x00da9db0
// SP::TRIBE_STEAL_BABY_Activate
#pragma pack(push, 1)
struct DeciderState_da9db0 {                                  // nSPBehaviorTree::decider_state, packed as retail has it
    nSPBehaviorTree::decider* Current;                        // +0x00
    unsigned int              CurrentIdx;                     // +0x04
    bool                      CurrentDelegated;               // +0x08
    unsigned int              PreviousActiveIdx;              // +0x09
    unsigned int              ActiveIdx;                      // +0x0d
    unsigned int              RunIdx;                         // +0x11
    char                      mShuffle[0x18];                 // +0x15
    unsigned int              Depth;                          // +0x2d
};
#pragma pack(pop)
struct BehaviorTreeData_da9db0 {                              // SP::cBehaviorTreeData, retail's larger stimuli block
    nSPBehaviorTree::decider*             mpBehaviorTree;     // +0x000
    char                                  mPad004[4];
    StimuliMgr                            mStimuli;           // +0x008
    u64                                   mStimulusFlags;     // +0x1c8
    nSPBehaviorTree::behavior_tree_memory mMemory;            // +0x1d0
};
struct Citizen_da9db0 : Crt {
    char                      mPad004[0xb4c - sizeof(Crt)];
    BehaviorTreeData_da9db0*  mpBehaviorData;                 // +0xb4c
};
struct SpatialList_da9db0 {
    SP::cSpatialObject** mpBegin;
    SP::cSpatialObject** mpEnd;
};

float __cdecl FUN_00da9db0(cSPCreatureCitizen* c, double time, u32 flags, u32 flagsHigh, void* stimuli, void* result,
                           const DeciderState_da9db0* state)
{
    PosObj* loco = (PosObj*)&c->mSubC0;
    if (!loco->v48() && (flags & 0x300) != 0)
        return 0.0f;

    if (state->ActiveIdx != 0xffffffff) {
        const unsigned int depth = state->Depth + 1;
        if (depth < 6) {
            Citizen_da9db0* self = (Citizen_da9db0*)c;
            const nSPBehaviorTree::decider_memory_block& block = self->mpBehaviorData->mMemory.Blocks[depth];
            double elapsed = time - block.StartTime;
            if (((SP::cSpatialObject*)loco)->GetIsPlayerOwned() &&
                !(block.DeciderID == self->mpBehaviorData->mMemory.CurrentDeciderID && elapsed > 10.0))
                return 0.0f;

            RelBook* relations = (RelBook*)SP::RelationshipManager();
            const int empire = self->v4c();
            SpatialList_da9db0* nearby = (SpatialList_da9db0*)loco->FUN_00c420d0();
            SP::cSpatialObject** it = nearby->mpBegin;
            SP::cSpatialObject** end = nearby->mpEnd;
            if (it == end)
                return 0.0f;
            do {
                if (*it != 0) {
                    Citizen_da9db0* other = (Citizen_da9db0*)(*it)->AsInterface(EA::COM::InterfaceId(0x4f176642));
                    if (other != 0) {
                        int otherEmpire = other->v4c();
                        if (otherEmpire == empire || relations->GetRelLevel(empire, otherEmpire, 1) >= 3) {
                            AnimPlayRes_s00da_a530* stimulus = other->mpBehaviorData->mStimuli.Play(0, 0x80);
                            if (stimulus != 0) {
                                Crt* target = (Crt*)FireTarget((cSPCreatureBase*)FUN_00d999d0((void*)stimulus));
                                if (target == 0 || target->v4c() != empire) {
                                    self->mpBehaviorData->mStimuli.PlayWith(
                                        0, 0x80, stimulus->mF08.f,
                                        ((nSPBehaviorTree::behavior_stimuli::stimulus*)stimulus)->Interface.get());
                                    break;
                                }
                            }
                        }
                    }
                }
            } while (++it != end);
        }
    }
    return 0.0f;
}

// @ 0x00da9f40
F10 __cdecl FUN_00da9f40(int* p, u32, u32, u32 nFlags)
{
    void* pLoco = (char*)p + 0xc0;
    if (!(*(char(__thiscall**)(void*))(*(void***)pLoco + 0x48 / 4))(pLoco) && (nFlags & 0x300) != 0)
        return 0.0f;

    SP::cRelationshipMgr* rm = ((SP::cRelationshipMgr*)SP::RelationshipManager());
    int nEmpireId = ((TFI)(*(void***)p)[0x4c / 4])((void*)p);
    int** ppList = (int**)((PosObj*)pLoco)->FUN_00c420d0();
    int* ppCur = ppList[0];
    int* ppEnd = ppList[1];
    if (ppCur == ppEnd)
        return 0.0f;
    do {
        if (*ppCur != 0) {
            int* pCitizen = (int*)((TFVU)(*(void***)(void*)*ppCur)[0xb8 / 4])((void*)*ppCur, 0x4f176642);
            if (pCitizen != 0) {
                int nOtherEmpire = ((TFI)(*(void***)pCitizen)[0x4c / 4])((void*)pCitizen);
                if (nOtherEmpire == nEmpireId || ((RelBook*)rm)->GetRelLevel((u32)nEmpireId, (u32)nOtherEmpire, 1) >= 3) {
                    int pStimulus = (int)((AnimCtl*)(pCitizen[0x2d3] + 8))->PlayIdleAnimation(0, 0x80);
                    if (pStimulus != 0) {
                        void* pStimBlock = FUN_00d999d0((void*)pStimulus);
                        int* pWatched = (int*)FUN_00d994c0(pStimBlock);
                        if (!(pWatched != 0 && ((TFI)(*(void***)pWatched)[0x4c / 4])((void*)pWatched) == nEmpireId)) {
                            pStimulus = (int)((AnimCtl*)(pCitizen[0x2d3] + 8))->PlayIdleAnimation(0, 0x80);
                            if (pStimulus != 0) {
                                ((AnimCtl*)(p[0x2d3] + 8))->FUN_00bc97f0(0, 0x80, *(float*)(pStimulus + 8), *(int*)(pStimulus + 0x2c));
                                return 0.0f;
                            }
                        }
                    }
                }
            }
        }
    } while (++ppCur != ppEnd);
    return 0.0f;
}

struct il2c_vc0_s00daa070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc1_s00daa070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm2_s00daa070 { int m(); };
typedef int (il2c_gm2_s00daa070::*il2c_gp2_s00daa070)();
struct il2c_vc3_s00daa070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct il2c_vc4_s00daa070 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27();
    virtual float s28();
};
struct il2c_Vf_s00daa070 { float x, y, z; };
// @ 0x00daa070
F10 __cdecl FUN_00daa070(void* p, u32, u32, u32 nFlags)
{
    il2c_Vf_s00daa070 il2c_v0;
    if (((unsigned char)((unsigned char)nFlags & 2)) != 0) {
        int t1012 = (int)((il2c_vc0_s00daa070*)((int)((SP::cSPCreatureCitizen*)p)->GetTribe()))->s43();
        int t1019 = (int)((il2c_vc1_s00daa070*)(((int)(((int)(t1012 + 52))))))->s11();
        int t1027 = (int)(((il2c_gm2_s00daa070*)(((int)(((int)((int)p + 192))))))->*(*(il2c_gp2_s00daa070*)&(*(int*)((char*)(((int)(*(int*)((char*)p + 192)))) + 44))))();
        il2c_v0.x = (float)(((float)(((float)(*(float*)t1027)) - *(float*)t1019)));
        il2c_v0.y = (float)(((float)(((float)(*(float*)((char*)t1027 + 4))) - *(float*)((char*)t1019 + 4))));
        il2c_v0.z = (float)(((float)(((float)(*(float*)((char*)t1027 + 8))) - *(float*)((char*)t1019 + 8))));
        *(float*)&(nFlags) = (float)((float)((il2c_vc3_s00daa070*)(((int)(((int)(t1012 + 52))))))->s28());
        float t1048 = il2c_v0.z;
        *(float*)&(nFlags) = (float)(((*(float*)&nFlags) - ((float)((il2c_vc4_s00daa070*)(((int)(((int)((int)p + 192))))))->s28())));
        float t1051 = il2c_v0.y;
        float t1054 = il2c_v0.x;
        float t1058 = (*(float*)&nFlags);
        if (((float)(((float)(((float)(((float)t1048) * t1048)) + ((float)(((float)t1051) * t1051)))) + ((float)(((float)t1054) * t1054)))) > ((float)(((float)t1058) * t1058))) {
            ((SP::cSPCreatureCitizen*)p)->CheckAwareness();
        }
        *(int*)((char*)(((int)(*(int*)((char*)p + 2892)))) + 1532) &= (-129);
    }
    return (F10)((float)((float)0));
}

struct R_s00daa170 {
    static int __cdecl FUN_00b3d2c0(...);
    static int __cdecl FUN_00d999d0(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00daa170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00daa170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00daa170 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct C_00bc96a0_s00daa170 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc98f0_s00daa170 { int FUN_00bc98f0(unsigned int, unsigned int); };
struct C_00d00a70_s00daa170 { int FUN_00d00a70(unsigned int, unsigned int, unsigned int); };
// @ 0x00daa170
F10 __cdecl FUN_00daa170(int* p, u32, u32, u32, void* stim, u8* outflag)
{
    int t1011;
    int v_l12[3];
    int t1054;
    int t1055;
    int t1058;
    int t1059;
    int t1007 = (int)((C_00bc96a0_s00daa170*)(*(int*)((char*)p + 2892) + 8))->FUN_00bc96a0(4194304, 0);
    if (t1007 != 0) {
        t1011 = (int)WatchMemoryBlock((cStimulusContext *)t1007);
        int t1070 = t1011;
        if (t1070 == 0) {
            return (F10)((float)0);
        }
        t1011 = (int)((il2c_vc0_s00daa170*)t1070)->s19();
        int t1020 = t1011;
        if (t1020 == -1) {
            return (F10)((float)0);
        }
        *(float*)&v_l12[0] = *(float*)((char*)t1007 + 12);
        *(float*)&v_l12[1] = *(float*)((char*)t1007 + 16);
        *(float*)&v_l12[2] = *(float*)((char*)t1007 + 20);
        t1011 = (int)((il2c_vc1_s00daa170*)(t1070 + 192))->s11();
        float t1034 = *(float*)&v_l12[0] - *(float*)(char*)t1011;
        float t1032 = *(float*)&v_l12[1] - *(float*)((char*)t1011 + 4);
        float t1030 = *(float*)&v_l12[2] - *(float*)((char*)t1011 + 8);
        if (t1030 * t1030 + t1032 * t1032 + t1034 * t1034 > 1.0f) {
            return (F10)((float)0);
        }
        int t1043 = (int)R_s00daa170::FUN_00b3d2c0();
        int t1050 = (int)((il2c_vc2_s00daa170*)p)->s19();
        if (t1050 == t1020 || (t1054 = t1043, t1055 = (int)((C_00d00a70_s00daa170*)t1054)->FUN_00d00a70(t1050, t1020, 1), !(t1055 < 3 && (t1058 = t1043, t1059 = (int)((C_00d00a70_s00daa170*)t1058)->FUN_00d00a70(t1020, t1050, 1), t1059 < 3)))) {
            if ((int)stim != 0) {
                ((behavior_stimuli*)stim)->GetAny();
            }
            *(unsigned char*)(char*)outflag = 1;
            int t1071 = (int)(t1070 + 1448); int& ax1 = t1071;
            *(int*)((char*)stim + 12) = (*(int*)&v_l12);
            char * op1 = (char*)stim + 4;
            *(int*)op1 = (int)ax1;
            *(int*)((char*)stim + 16) = (*(int*)&v_l12[1]);
            *(int*)((char*)stim + 20) = (*(int*)&v_l12[2]);
            ((C_00bc98f0_s00daa170*)(*(int*)((char*)p + 2892) + 8))->FUN_00bc98f0(4194304, 0);
            return (F10)((float)1);
        }
    }
    t1011 = (int)((C_00bc98f0_s00daa170*)(*(int*)((char*)p + 2892) + 8))->FUN_00bc98f0(4194304, 0);
    return (F10)((float)0);
}

// @ 0x00daa2f0
// The two fields of the space relationship tuning that the UFO check reads (no header has the class's members yet).
static inline bool IsAbductionEnabled()
{
  return *((const bool*)SP::GetSpaceRelationshipTuning() + 0x4c);
}
static inline float GetAbductionRange()
{
  return ((const float*)SP::GetSpaceRelationshipTuning())[0x44 / 4];
}
struct cUfoHead_daa2f0 { char mPad000[0x508]; };
struct cUfoTarget_daa2f0 { int mId; };
struct cUfo_daa2f0 : cUfoHead_daa2f0, cUfoTarget_daa2f0 {};
F10 __cdecl FUN_00daa2f0(int pSelf, u32, u32, u32, behavior_stimuli* stim, u8* outflag)
{
  int nCreature = pSelf;
  if (!IsAbductionEnabled()) return 0.0f;

  if (FUN_00ffbe50() != 0) {
    TgtE* pUfo = (TgtE*)((SP::cSPSimulatorSpaceGame*)FUN_00ffbe50())->GetPlayerInventory();
    if (pUfo != 0 && !pUfo->FUN_00c38990(1)) {
      cSPVector3 vDelta = ((SP::cSpatialObject*)(nCreature + 0xc0))->GetPosition() -
                          ((SP::cSpatialObject*)&pUfo->m34)->GetPosition();
      float r = GetAbductionRange();
      if (vDelta.x * vDelta.x + vDelta.y * vDelta.y + vDelta.z * vDelta.z < r * r) {
        if (stim != 0) {
          stim->GetAny();
        }
        *outflag = 1;
        stim->mTarget = static_cast<cUfoTarget_daa2f0*>((cUfo_daa2f0*)pUfo);
        stim->mF18 = SseTruncToInt(GetAbductionRange());
        return 1.0f;
      }
    }
  }
  return 0.0f;
}

// @ 0x00daa420
struct Vec3_daa420 { float x, y, z; };
F10 __cdecl FUN_00daa420(int pSelf, u32, u32, u32, void* stim, u8* outflag, u32, int in20)
{
  if (stim != 0) {
    ((behavior_stimuli*)stim)->GetAny();
  }
  *outflag = 1;
  void* pEntry = GetSlotSub((cStreamTable_s00d99420*)(*(int*)(pSelf + 0xb4c) + 0x1d0), *(u32*)(in20 + 0x2d));
  CopyStimulusFlat((const sStimulusFlat*)pEntry, (sStimulusRotated*)stim);
  float fRadius = (float)*(unsigned*)((char*)stim + 0x18) * 0.5f;
  int* pTargetObj = *(int**)((char*)stim + 0x4);
  int pTargetLoc = pTargetObj ? (*(int(__thiscall**)(void*, u32))(*(void***)pTargetObj + 0x5c / 4))(pTargetObj, 0xb033b403) : 0;
  float* pT = ((TFV)(*(void***)(pTargetLoc + 0x34))[0x2c / 4])((void*)(pTargetLoc + 0x34));
  Vec3_daa420 t;
  t.x = pT[0]; t.y = pT[1]; t.z = pT[2];
  float* pPos = ((TFV)(*(void***)(pSelf + 0xc0))[0x2c / 4])((void*)(pSelf + 0xc0));
  float dx = pPos[0] - t.x;
  float dy = pPos[1] - t.y;
  float dz = pPos[2] - t.z;
  if (dz * dz + dy * dy + dx * dx < fRadius * fRadius) {
    return 1.0f;
  }
  return 0.0f;
}

// @ 0x00daa530
float __cdecl FUN_00daa530(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t, behavior_stimuli_s00da_a530* stim, uint8_t* out, uint32_t, PState* in20)
{
    if (stim != 0) ((behavior_stimuli*)stim)->GetAny();
    *out = 1;
    void* pEntry = FUN_00d99420(&c->mpB4C->mOwner1d0, *(uint32_t*)((char*)in20 + 0x2d));
    FUN_00d996e0(pEntry, stim);
    float fRadius = (float)stim->mF18;
    Has5C* pTargetObj = (Has5C*)stim->mTarget;
    Has34* pObj = pTargetObj ? (Has34*)pTargetObj->v5c(0xb033b403) : 0;

    Vec3* pT = pObj->m34.v2c();
    Vec3 t;
    t.x = pT->x;
    t.y = pT->y;
    t.z = pT->z;

    Vec3* pPos = c->mC0.v2c();
    float dx = pPos->x - t.x;
    float dy = pPos->y - t.y;
    float dz = pPos->z - t.z;

    if (dz * dz + dy * dy + dx * dx < fRadius * fRadius) return 1.0f;
    return 0.0f;
}

// @ 0x00daa640
float __cdecl FUN_00daa640(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t, behavior_stimuli_s00da_a530* stim, uint8_t* out)
{
    void* pList = c->mC0.FUN_00c420d0();
    HasB8** ppCur = (HasB8**)(*(void**)pList);
    HasB8** ppEnd = (HasB8**)(*((void**)pList + 1));
    for (;;) {
        if (ppCur == ppEnd) return 0.0f;
        if (*ppCur != 0) {
            Creature_s00da_a530* pCandidate = (*ppCur)->v_b8(0xce9f6639);
            if (pCandidate != 0) {
                Creature_s00da_a530* pCreature = (Creature_s00da_a530*)FUN_00d99500(pCandidate);
                if (pCreature != 0) {
                    if ((pCreature->mpB4C->mFlags5fc & 0x800000) != 0) {
                        if (stim != 0) ((behavior_stimuli*)stim)->GetAny();
                        void* pTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(pCreature));
                        stim->mTarget = pTarget;
                        *out = 1;
                        return 1.0f;
                    }
                } else {
                    pCandidate = (Creature_s00da_a530*)FUN_00d994c0(pCandidate);
                    if (pCandidate != 0 && c->mIdB20 != pCandidate->mIdB20 &&
                        pCandidate->mpB4C->mStimuli.Play(0x1000, 0) != 0) {
                        if (stim != 0) ((behavior_stimuli*)stim)->GetAny();
                        stim->mTarget = static_cast<Combatant*>(reinterpret_cast<StimulusCombatantCitizen*>(pCandidate));
                        *out = 1;
                        return 1.0f;
                    }
                }
            }
        }
        ppCur++;
    }
}

struct cVec3_00daa740 {
    float x, y, z;
    cVec3_00daa740() {}
    cVec3_00daa740(float a, float b, float c) : x(a), y(b), z(c) {}
    cVec3_00daa740 operator-(const cVec3_00daa740& o) const { return cVec3_00daa740(x - o.x, y - o.y, z - o.z); }
    float SqLength() const { return (z * z + y * y) + x * x; }
};
// @ 0x00daa740
float __cdecl FUN_00daa740(Creature_s00da_a530* c)
{
    AnimPlayRes_s00da_a530* pStimulus = c->mpB4C->mStimuli.Play(0x2000000, 0);
    Creature_s00da_a530* pOther = (Creature_s00da_a530*)FUN_00d994c0(FUN_00d999d0(pStimulus));
    if (pOther != 0 && pOther != c) {
        if (!((c->mpB4C->mKey1d8 == 0x461300f || c->mpB4C->mKey1d8 == 0x4623e0c) && (pOther->mpB4C->mKey1d8 == 0x461300f || pOther->mpB4C->mKey1d8 == 0x4623e0c)) && !(c->mpB4C->mKey1d8 == 0x4611758 && pOther->mpB4C->mKey1d8 == 0x4611758)) {
            cVec3_00daa740 target(pStimulus->mF0c.f, pStimulus->mF10.f, pStimulus->mF14.f);
            float fRange = pStimulus->mF18.f;
            cVec3_00daa740 delta = target - *(cVec3_00daa740*)c->mC0.v2c();
            fRange = c->mC0.v74() + fRange;
            if (delta.SqLength() < fRange * fRange)
                return 1.0f;
        }
    }
    c->mpB4C->mStimuli.ClearAll(0x2000000, 0);
    return 0.0f;
}

// 0x00daa8c0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift; byte-exact.
// Machine-shaped on purpose (the hand-written version in match/slices/s00daa530 is not byte-exact).
struct C_00bc7610 { int FUN_00bc7610(unsigned int, unsigned int); };
struct C_00bc96a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00c22f50 { __forceinline int FUN_00c22f50() { return (int)((const SP::cSPCreatureCitizen*)this)->GetTribe(); } };
struct C_00d997e0 { __forceinline int FUN_00d997e0() { return (int)&((::behavior_stimuli*)this)->GetAny(); } };

// @ 0x00daa8c0
extern "C" float __cdecl FUN_00daa8c0(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int x4;
    int t1001;
    int t1003;
    int t1006;
    int t1015;
    int t1018;
    int t1019;
    int t1020;
    int t1022;
    int t1025;
    int t1032;
    int t1043;
    int t1058;
    t1001 = (int)((int)(a4));
    t1003 = (int)((C_00c22f50*)(((int)(t1001))))->FUN_00c22f50();
    *(int*)&(x4) = (int)(t1003);
    t1006 = (int)SP::TribeRelationshipManager();
    if ((int)*(int*)((char*)(t1006) + 44) == (int)1) {
        return (float)((float)0);
    }
    t1015 = (int)((C_00bc96a0*)(((int)(((int)(*(int*)((char*)(t1001) + 2892))) + (int)8))))->FUN_00bc96a0((unsigned int)((int)0), (unsigned int)((int)64));
    t1018 = (int)(*(int*)((char*)(t1015) + 20));
    t1019 = (int)(*(int*)((char*)(t1015) + 12));
    t1020 = (int)(*(int*)((char*)(t1015) + 16));
    if (t1018 == (int)2110541438) {
        t1022 = (int)((SP::cSPCreatureBase*)(((int)(t1001))))->IsAdult();
        if ((unsigned char)(t1022) != (unsigned char)0) {
            t1025 = (int)((int)(x4));
            if ((int)*(int*)((char*)(t1025) + 620) == (int)(-1)) {
                return (float)((float)0);
            }
        }
    }
    ((::Stimuli*)(((int)(((int)(*(int*)((char*)(t1001) + 2892))) + (int)8))))->ClearAll((unsigned int)((int)0), (unsigned int)((int)64));
    t1032 = (int)(*(int*)((char*)(((int)((int)(x4)))) + 620));
    if (t1032 != (int)(-1)) {
        t1025 = (int)((::Reg*)SP::CinematicManager())->findValue((unsigned int)(t1032));
        if (t1025 == (int)0) {
            return (float)((float)0);
        }
    }
    t1043 = (int)((C_00bc7610*)((int)SP::CinematicManager()))->FUN_00bc7610((unsigned int)(t1018), (unsigned int)((int)0));
    t1025 = (int)(((int)(((int)(*(int*)((char*)(t1043) + 4))) - (int)*(int*)((char*)(t1043)))) / (int)1972);
    if ((unsigned int)(t1019) > (unsigned int)(t1025)) {
        return (float)((float)0);
    }
    t1058 = (int)((int)(a20));
    if (t1058 != (int)0) {
        t1025 = (int)((C_00d997e0*)(((int)(t1058))))->FUN_00d997e0();
    }
    *(int*)((char*)(t1058) + 28) = (int)(t1018);
    *(int*)((char*)(t1058) + 24) = (int)(((int)(((int)(t1020 << (int)16)) | ((int)((unsigned short)(t1019))))));
    *(unsigned char*)((char*)(((int)((int)(a24))))) = (unsigned char)((int)1);
    return (float)((float)1);
}

// @ 0x00daa9b0
float __cdecl FUN_00daa9b0(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t,
                           behavior_stimuli_s00da_a530* stim, uint8_t* out)
{
    AnimPlayRes_s00da_a530* iVar4 = c->mpB4C->mStimuli.Play(0, 0x80000);
    float uVar1 = iVar4->mF08.f;
    ResObj* piVar5 = (ResObj*)FUN_00d99a10(iVar4);
    if (piVar5 != 0) piVar5->v60();
    c->mpB4C->mStimuli.ClearAll(0, 0x80000);
    if (piVar5 != 0) {
        if (stim != 0) ((behavior_stimuli*)stim)->GetAny();
        *out = 1;
        stim->mF18 = 0x2cc62c6;

        ObjC* piVar6 = (ObjC*)piVar5->v0c();
        if (piVar6 != 0) {
            if (piVar6->v20() == (void*)0x18eb45e && piVar6->FUN_00c0c0e0() != 0)
                stim->mF18 = 0x65e6623;
        }
        stim->mF1c = (void*)3;
        stim->mF20 = 0x33;

        PosObj* piVar7 = (PosObj*)piVar5->v08();
        Vec3* puVar8 = piVar7->v2c();
        *(Vec3*)&stim->mF0c = *puVar8;

        void* piVar9 = c->GetTribe()->v90();
        Creature_s00da_a530** ppc = (Creature_s00da_a530**)(*(void**)piVar9);
        for (; ppc != (Creature_s00da_a530**)(*((void**)piVar9 + 1)); ppc++) {
            Creature_s00da_a530* pcVar2 = *ppc;
            if (pcVar2 != c) {
                Vec3* pfVar10 = pcVar2->mC0.v2c();
                float fVar12 = pfVar10->x - stim->mF0c;
                float fVar13 = pfVar10->y - stim->mF10;
                float fVar14 = pfVar10->z - stim->mF14;
                float fDistSq = fVar12 * fVar12;
                fDistSq += fVar13 * fVar13;
                fDistSq += fVar14 * fVar14;
                if (fDistSq < 400.0f && (pcVar2->mpB4C->mStimFlags & 0x0008000000000000ULL) == 0) {
                    void* uVar11 = piVar5->v0c();
                    pcVar2->mpB4C->mStimuli.PlayWith(0, 0x80000, uVar1, uVar11);
                }
            }
        }
        piVar5->v64();
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00daab90
struct il2c_vc0_s00da_ab90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual int s45(int);
};
struct C_00bca2c0_s00da_ab90 { __forceinline int FUN_00bca2c0() { return (int)((::cAgentOrderManager*)this)->FirstPending(); } };   // 0x00bca2c0
extern "C" float __cdecl FUN_00daab90(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1012;
    int t1015;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 2892));
    t1003 = (int)((C_00bca2c0_s00da_ab90*)(t1002))->FUN_00bca2c0();
    if (t1003 != (int)0) {
        if ((int)*(int*)((char*)(t1003)) == (int)22) {
            t1006 = (int)(t1003 + (int)57);
            t1007 = (int)(*(unsigned short*)((char*)(t1006) + 18));
            do {
                if ((unsigned short)(t1007) != (unsigned short)10) {
                    if ((unsigned short)(t1007) != (unsigned short)16) {
                        t1008 = (int)((int)&::kDefaultUInt32Value);
                        break;
                    }
                }
                if ((unsigned char)((unsigned char)*(unsigned char*)((char*)(t1006) + 16) & (unsigned char)48) != (unsigned char)0) {
                    t1008 = (int)(*(int*)((char*)(t1006)));
                } else {
                    t1009 = (int)((unsigned short)(t1007));
                    t1008 = (int)(((int)(t1009) != (int)((int)0)) ? (int)(t1006) : (int)((int)0));
                }
            } while (0);
            t1012 = (int)(*(int*)((char*)(t1008)));
            t1015 = (int)(t1001);
            t1003 = (int)((il2c_vc0_s00da_ab90*)(t1015))->s45((int)(t1012));
            if (t1003 != (int)0) {
                if ((int)*(int*)((char*)(t1003) + 8) == (int)55) {
                    return (float)((float)1);
                }
            }
        }
    }
    return (float)((float)0);
}

static __forceinline bool IsSameKind(Obj70* pTarget, Obj70* pWanted)
{
    return pTarget->o1c() == pWanted->o1c() && pTarget->m70 != 0;
}
// @ 0x00daac00
bool __cdecl FUN_00daac00(Creature_s00da_a530* pCreature, uint32_t, uint32_t, uint32_t, uint32_t, void* pStateBlock)
{
    cSPCreatureCitizen_s00c2_5a50* pCitizen = (cSPCreatureCitizen_s00c2_5a50*)pCreature;
    StateAC* pState = (StateAC*)pStateBlock;
    bool bContinue = false;

    if (pState->mpObj != 0 && pCreature->mSub58.s1c()) {
        void* pHeld = pCreature->mSub58.s28();
        void* pUsed = pCreature->mSub58.s20();
        Obj70* pHeldObject = (Obj70*)pHeld;
        Obj70* pUsedObject = (Obj70*)pUsed;
        if (pHeldObject && IsSameKind(pHeldObject, pState->mpObj))
            return true;
        if (pUsedObject && IsSameKind(pUsedObject, pState->mpObj))
            return true;
    }

    uint64_t nStimulus = pState->mVal10;
    pState->mFlag08 = 1;
    int32_t* pPending = (int32_t*)((cAgentOrderManager*)pCreature->mpB4C)->FirstPending();
    if (pPending && nStimulus == FUN_00da6090_s00da_5900(*pPending)) {
        pCreature->mpB4C->PopFront();
        ((nSPBehaviorTree::behavior_stimuli*)&pCreature->mpB4C->mStimuli)->ClearAll(0x081240801d3fbffaui64);
    } else {
        ((nSPBehaviorTree::behavior_stimuli*)&pCreature->mpB4C->mStimuli)->ClearAll(pState->mVal10);
    }
    pCitizen->ForceOrdersUpdate();
    return bContinue;
}

// @ 0x00daad10
uint32_t __fastcall FUN_00daad10(SelObj* p)
{
    float local = g_f147c218;
    void** pEnd = p->mpEnd;
    void** ppCur = p->mpBegin;
    for (; ppCur != pEnd; ppCur++) {
        SelObj0* pCandidate = (SelObj0*)*ppCur;
        Vec3* pPos = pCandidate->v2c();
        float dx = p->mX - pPos->x;
        float dy = p->mY - pPos->y;
        float dz = p->mZ - pPos->z;
        float d2 = (dz * dz + dy * dy) + dx * dx;
        if (d2 < local) {
            SelObj0* pPrevBest = (SelObj0*)p->mpBest;
            local = d2;
            if (pCandidate != pPrevBest) {
                pCandidate->mbc();
                p->mpBest = pCandidate;
                if (pPrevBest != 0) pPrevBest->mc0();
            }
        }
    }
    return (uint32_t)(uintptr_t)p->mpBest;
}

// @ 0x00daadf0
bool __cdecl FUN_00daadf0(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t, uint32_t, StateF0* out)
{    out->m00 = 0;
    out->m04 = 0.0f;
    Tribe* pTribe = c->GetTribe();
    float fRadius = pTribe->v60();
    c->mpB4C->mStimuli.ClearAll(0x200000, 0);
    Vec3* pTribePos = pTribe->mObj120.v2c();
    Vec3* pSelfPos = c->mC0.v2c();
    struct V3 {
        float x, y, z;
        V3 operator-(const V3& o) const {
            V3 r;
            r.x = x - o.x;
            r.y = y - o.y;
            r.z = z - o.z;
            return r;
        }
        float LenSq() const { return z * z + (x * x + y * y); }
    };
    V3 d = *(const V3*)pSelfPos - *(const V3*)pTribePos;
    int res = (d.LenSq() < fRadius * fRadius) ? 1 : 0;
    out->mFlag08 = (uint8_t)res;
    return true;}

// @ 0x00daaec0
bool __cdecl FUN_00daaec0(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t, uint32_t, StateEC* out)
{    if ((char)out->pObj->e2c() == 0 && (char)out->pObj->FUN_00c38990(1) == 0) {
        Vec3* pTargetPos = out->pObj->m34.v2c();
        Vec3* pSelfPos = c->mC0.v2c();
        struct V3 {
            float x, y, z;
            V3 operator-(const V3& o) const {
                V3 r;
                r.x = x - o.x;
                r.y = y - o.y;
                r.z = z - o.z;
                return r;
            }
            float LenSq() const { return z * z + (x * x + y * y); }
        };
        V3 d = *(const V3*)pSelfPos - *(const V3*)pTargetPos;
        return d.LenSq() < out->mRadius2;
    }
    return false;}

// @ 0x00daaf60
uint8_t __cdecl FUN_00daaf60(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, State60* out)
{
    out->m04 = 0.0f;
    double fRandom = sMathRandom.RandomDoubleUniform();
    double fClamped = fRandom;
    if (fClamped >= 1.0)
        fClamped = 1.0;
    else if (fClamped < 0.0)
        fClamped = 0.0;
    out->m00 = 0;
    out->m08 = (float)fClamped;
    return 1;
}

struct ToolAnims_s00da_afb0 { char pad00[0x28]; int32_t mIdleAnim; int32_t mAltIdleAnim; };
__forceinline void* FUN_00cee330_s00da_afb0(void* p) { return ((const SP::cGameBundleContainer_s00cee330*)p)->GetBundle(); }  // 0x00cee330
__forceinline int32_t FUN_00c9cec0_s00da_afb0(uint32_t a) { return (int32_t)::FUN_00c9cec0((int)a); }  // 0x00c9cec0
struct IdleInPlaceState { int32_t mAnim; float mElapsed; float mNextAnimDelay; };
struct CommCtx_s00da_afb0 {
    float   FUN_00ce6900();   // 0x00ce6900
    __forceinline int32_t FUN_00ce6950() { return (int32_t)((::cStarRecordRef_s00ce_6950*)this)->GetCommContext(); }  // 0x00ce6950
    int32_t FUN_005f33f0();   // 0x005f33f0
};
namespace SP {
struct cBandSkill;
extern cBandSkill gBandSkill;   // 0x01581208
// @ 0x00daafb0
bool __cdecl IDLE_IN_PLACE_Tick(Creature_s00da_a530* c, uint32_t, uint32_t, uint32_t, uint32_t,
                                void* pState, uint32_t, float dt)
{
    IdleInPlaceState* st = (IdleInPlaceState*)pState;
    CommCtx_s00da_afb0& tuning = (CommCtx_s00da_afb0&)gBandSkill;
    c->mpB4C->mStimuli.Play(0, 0x20);
    st->mElapsed += dt;

    Vec3* pTribePos = c->GetTribe()->mObj120.v2c();
    Vec3* pPos = c->mC0.v2c();
    Vec3 d;
    d.x = pPos->x - pTribePos->x;
    d.y = pPos->y - pTribePos->y;
    d.z = pPos->z - pTribePos->z;
    float radius = c->GetTribe()->v60();
    float distSq = d.y * d.y + (d.x * d.x + d.z * d.z);
    bool bInside = distSq < radius * radius;
    if (bInside || c->FUN_00c0ba30() || !(char)c->mC0.v58()) {
        if (st->mElapsed > tuning.FUN_00ce6900() || (bInside && FUN_00cee330_s00da_afb0((char*)c + 0x34)))
            return false;
    }

    if (st->mAnim == 0 || c->FUN_00c12400(st->mAnim))
        st->mNextAnimDelay -= dt;
    if (st->mNextAnimDelay < 0.0f) {
        st->mNextAnimDelay = RandomRange(tuning.FUN_005f33f0() * 0.001f, tuning.FUN_00ce6950() * 0.001f);

        int32_t anim = 0x27844ad;
        if (c->FUN_00c22a70()) {
            int32_t tool = c->FUN_00c22dc0();
            if (tool) {
                ToolAnims_s00da_afb0* pTool = (ToolAnims_s00da_afb0*)FUN_00c9cec0_s00da_afb0(tool);
                if (pTool->mIdleAnim && pTool->mAltIdleAnim)
                    anim = (float)sMathRandom.RandomDoubleUniform() > 0.5f ? pTool->mIdleAnim : pTool->mAltIdleAnim;
                else if (pTool->mIdleAnim)
                    anim = pTool->mIdleAnim;
                else if (pTool->mAltIdleAnim)
                    anim = pTool->mAltIdleAnim;
            }
        } else if (FUN_00cee330_s00da_afb0((char*)c + 0x34)) {
            anim = 0x5f0f5c8;
        }
        st->mAnim = c->FUN_00c12190(anim, 1, -1);
    }
    return true;
}
}  // namespace SP

namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3Base_b1f0;
struct CompVec3_b1f0 : Vector3Base_b1f0 {
    CompVec3_b1f0(float px, float py, float pz) { x = px; y = py; z = pz; }
};
struct AssignVec3_b1f0 : Vector3Base_b1f0 {
    AssignVec3_b1f0() {}
    AssignVec3_b1f0(const Vector3Base_b1f0& v) { x = v.x; y = v.y; z = v.z; }
    AssignVec3_b1f0& operator=(const Vector3Base_b1f0& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static __forceinline CompVec3_b1f0 vsub_b1f0(const Vector3Base_b1f0& a, const Vector3Base_b1f0& b) { return CompVec3_b1f0(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline CompVec3_b1f0 vadd_b1f0(const Vector3Base_b1f0& a, const Vector3Base_b1f0& b) { return CompVec3_b1f0(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline CompVec3_b1f0 vmul_b1f0(const Vector3Base_b1f0& a, float s) { return CompVec3_b1f0(a.x * s, a.y * s, a.z * s); }
static __forceinline CompVec3_b1f0 vneg_b1f0(const Vector3Base_b1f0& a) { return CompVec3_b1f0(-a.x, -a.y, -a.z); }
static __forceinline cSPVector3 dirto_b1f0(const Vector3Base_b1f0& to, const Vector3Base_b1f0& from)
{
    cSPVector3 delta = vsub_b1f0(to, from);
    cSPVector3 direction;
    normalized_safe(&direction, &delta);
    return direction;
}
struct BBox_b1f0 { Vector3Base_b1f0 mMin; Vector3Base_b1f0 mMax; };

// @ 0x00dab1f0
bool TRIBE_GET_TOOL_Tick(Citizen* c, int p2, float p3, int p4, int p5, GetToolState* st)
{
    if (st->mpOther && !st->mpOther->vf2c()) {
        const Vec3* p = st->mpOther->mBundle.GetPosition();
        cSPVector3 dd = vsub_b1f0(*(const cSPVector3*)p, *(const cSPVector3*)&st->mPosX);
        float d2 = (dd.y * dd.y + dd.z * dd.z) + dd.x * dd.x;
        if (!(d2 > 1.0f)) {
            if (((Citizen_s00bf_3a90*)st->mpOther)->FUN_00bf3a90() > 0) {
                if (c->mLoco.vf58()) return false;
            }
            float box[6];
            AssignVec3_b1f0 mid;
            switch (st->mState) {
            case 0: {
                Spatial* pBundle = &st->mpOther->mBundle;
                float selfRadius = c->mLoco.GetRadius();
                float toolRadius = pBundle->GetRadius();
                float radius = selfRadius + toolRadius;
                const cSPVector3* pSlotPos = (const cSPVector3*)((SP::cTribe_s00c9_82a0*)((SP::cSPCreatureCitizen*)c)->GetTribe())->ReserveToolSlot(
                    st->mTribe, &st->miResult, (SP::cGameData_s00c9_82a0*)c);
                if (st->miResult < 0) {
                    st->mpOther->FUN_00c9d150();
                    return false;
                }
                void* part = st->mpOther ? (void*)st->mpOther->mPart120 : (void*)0;
                c->vf84(part, 1, 4);

                cSPVector3 direction = dirto_b1f0(*pSlotPos, *(const cSPVector3*)st->mpOther->mBundle.GetPosition());
                float distance = radius + 0.1f;
                cSPVector3 goal = vadd_b1f0(*(const cSPVector3*)st->GetTool()->mBundle.GetPosition(), vmul_b1f0(direction, distance));
                ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&goal, (::Vec3f*)&cSPVector3(vneg_b1f0(direction)), kPartyWalkSpeedA, gGroupMaxSpeed);
                st->mState = 1;
                break;
            }
            case 1:
                if (!c->mLoco.IsNearGoal()) break;
                st->mState = 2;
                {
                    const BBox_b1f0* m = (const BBox_b1f0*)st->mpOther->mBundle.FUN_v6c(box);
                    mid = vmul_b1f0(vadd_b1f0(m->mMin, m->mMax), 0.5f);
                    st->miAnim = ((CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x51c73a5, &mid, -1);
                    break;
                }
            case 2:
                if (c->AnimationFinished(st->miAnim)) {
                    st->mpOther->FUN_00c9d150();
                    return false;
                }
                break;
            }
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00dabc30
bool FUN_00dabc30(Citizen* c)
{
    if (c->mpAnim->mCtl.PlayIdleAnimation(0, 0x80) != 0) return false;

    struct Key { Tribe_s00da_b1f0* mTribe; Citizen* mCitizen; } key;
    key.mTribe = (Tribe_s00da_b1f0*)((SP::cSPCreatureCitizen*)c)->GetTribe();
    key.mCitizen = c;

    ToolNode* task = (ToolNode*)((::cAgentOrderManager*)GetOrderManager())->FindNode(0x567cb99, (bool (*)(void*, void*))FUN_00dabbe0, &key);
    if (task) {
        struct W : Vec3 {
            W(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
            W(float a, float b, float c) { x = a; y = b; z = c; }
            W operator-() const { return W(-x, -y, -z); }
        };
        W n = -W(task->mPos);
        ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)(Vec3*)c->mLoco.GetPosition(), (::Vec3f*)&n, 1.0f, 2.0f);
    }
    return task != 0;
}

// @ 0x00dabd10
bool FUN_00dabd10(IteratorB9* pIter, Citizen* pSelf)
{
    Citizen* other;
    if (pIter->FUN_00bc9b50() || (other = pIter->FUN_00bc9b10(), ((Tribe_s00da_b1f0*)((SP::cSPCreatureCitizen*)other)->GetTribe()) != ((Tribe_s00da_b1f0*)((SP::cSPCreatureCitizen*)pSelf)->GetTribe()))) return false;

    float r = other->GetTribe()->FUN_v60();
    float rr = r + r;

    const Vec3* a = pSelf->mLoco.GetPosition();
    const Vec3* b = other->mLoco.GetPosition();
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float d2 = dx * dx;
    d2 += dy * dy;
    d2 += dz * dz;
    return d2 < rr * rr;
}

template <class T> static inline const T& MinRef(const T& a, const T& b) { return a < b ? a : b; }
template <class T> static inline const T& MaxRef(const T& a, const T& b) { return a > b ? a : b; }
static __forceinline float DistanceSquared(const Vec3_s00da_bdf0& a, const Vec3_s00da_bdf0& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    float sum = dx * dx;
    sum += dz * dz;
    sum += dy * dy;
    return sum;
}

static __forceinline Vec3_s00da_bdf0 Copy(const Vec3_s00da_bdf0& v) { return Vec3_s00da_bdf0(v.x, v.y, v.z); }
static __forceinline void ShowTool(Citizen_s00da_bdf0* self, CTool* tool)
{
    const int kind = tool ? tool->m12c : 0;
    ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(self->FUN_00c22c40(kind), (unsigned int)-1);
}
// @ 0x00dabdf0
// @ 0x00dabdf0
bool FUN_00dabdf0(Citizen_s00da_bdf0* self, int a2, int a3, int a4, int a5, void* state, float time, float dt)
{
    CBehaviour* beh = ((CBehaviour*)SP::BundleManager());
    EatTickState* st = (EatTickState*)state;
    CTool* target = st->mp0c;

    if (target == 0 || ((Fn_b)VT(target, 0x2c))(target) || !beh->FUN_00ac7ef0(self, target))
    {
        target = (CTool*)((const ::SP::cGameBundleContainer_s00cee330*)&((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe())->m20c)->GetBundle();
        if (target == 0)
            return FUN_00da6270(self, 0);
        st->mp0c = target;
    }
    if (!beh->FUN_00ac7ef0(self, target))
        return FUN_00da6270(self, 0);

    switch (st->mi08)
    {
    case 0:
        if (self->m34.FUN_00cee380() > 0.0f)
        {
            self->FUN_00c14750(0);
            st->mi08 = 3;
            break;
        }
        else
        {
            self->FUN_00c25480(0, 1);
            self->Stop();
            st->mi08 = 4;
            break;
        }
        break;

    case 4:
        {
            CTribe* t = ((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe());
            Vec3_s00da_bdf0 vec;
            t->FUN_00c979e0(&vec, 0xd, self);

            C41Obj* obj = self->GetPath();
            if (obj->m5c == 0 || DistanceSquared(*obj->FUN_00c423c0(), vec) > DAT_01572070)
            {
                const float speed = self->GetSpeed();
                self->MoveToPointAtSpeed(2, &vec, speed * 3.0f, speed * 4.0f);
            }
            self->FUN_00c25480(0, 0);

            if (self->IsNearGoal())
            {
                self->mpB4C->mp600->mi1a4++;
                st->mi00 = t->FUN_00c97ca0(0xd, self);

                Vec3_s00da_bdf0 place;
                t->FUN_00c97b10(&place, 0xd, self);
                const Vec3_s00da_bdf0 toolPos = Copy(*t->mp260->GetPosition());
                const Vec3_s00da_bdf0 dir = toolPos - place;
                const Vec3_s00da_bdf0 facing = normalized_safe(dir);
                self->MoveToPointAndFacingAtSpeed(2, &place, &facing, DAT_01572070, gGroupMaxSpeed);
                st->mi08 = 5;
                break;
            }
        }
        break;

    case 5:
        {
            self->FUN_00c25480(0, 0);
            CTribe* t = ((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe());
            bool changed = false;
            const int place = t->FUN_00c97c40(0xd, self);
            if (place != st->mi00)
            {
                st->mi00 = place;
                changed = true;
            }

            CNeighborInfo* nb = self->mpB4C->mp600;
            if (st->mi00 == 0 && !changed)
            {
                if (nb->mi1a4 >= (nb->mi10 >> 1) && self->IsNearGoal())
                {
                    const Vec3_s00da_bdf0* pt = (const Vec3_s00da_bdf0*)((SP::cTribe_s00c9_82a0*)((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe()))->ReserveToolSlot(
                        0xd, &st->mi10, (SP::cGameData_s00c9_82a0*)self);
                    if (st->mi10 < 0)
                        break;

                    st->mi00 = -1;
                    ((cTribe_s00c9_7220*)t)->UpdateRegionSlot(0xd, (unsigned int*)self);

                    const Vec3_s00da_bdf0 toolPos = Copy(*((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe())->mp260->GetPosition());
                    const Vec3_s00da_bdf0 dir = Copy(*pt - toolPos);
                    const Vec3_s00da_bdf0 away = normalized_safe(dir);
                    self->MoveToPointAndFacingAtSpeed(2, pt, &(const Vec3_s00da_bdf0&)Copy(-Copy(away)), DAT_01572070, gGroupMaxSpeed);
                    st->mi08 = 1;
                    break;
                }
            }
            else if (changed)
            {
                Vec3_s00da_bdf0 where;
                t->FUN_00c97b10(&where, 0xd, self);
                const Vec3_s00da_bdf0 toolPos = Copy(*((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe())->mp260->GetPosition());
                const Vec3_s00da_bdf0 dir = toolPos - where;
                const Vec3_s00da_bdf0 facing = normalized_safe(dir);
                self->MoveToPointAndFacingAtSpeed(2, &where, &facing, DAT_01572070, gGroupMaxSpeed);
                break;
            }

            if (st->mi00 == 0 && (self->m330 & 1) != 0)
            {
                st->mi00 = -1;
                ((cTribe_s00c9_7220*)t)->UpdateRegionSlot(0xd, (unsigned int*)self);
                st->mi08 = 0;
                break;
            }
        }
        break;

    case 1:
        if (self->FUN_00c25480(0, 0) && self->IsNearGoal())
        {
            CTool34* const body = target ? &target->m34 : 0;
            self->PlayAnimationWithTarget(0x2796b31, body, -1, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
            st->mi08 = 2;
            break;
        }
        break;

    case 2:
        {
            bool fired;
            if (self->WaitForAnimEventOrEnd(0xbfa50b5a, &fired, -1, 0, 1))
            {
                ShowTool(self, target);
                st->mi08 = 3;
                break;
            }
        }
        break;

    case 3:
        if (self->AnimationFinished(0))
        {
            self->PlayAnimation(0x2796b38, 1, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
            ShowTool(self, target);
            st->mi08 = 6;
            break;
        }
        break;

    case 6:
        if (self->AnimationFinished(0))
        {
            beh->FUN_00ac7d10(DAT_01581298, 0, target);
            ((SP::cCombatant*)&self->mCombat)->PartialRepair(g_15812A0 * DAT_01581298);
            ((Simulator::cCreatureBase*)self)->ClampHunger(((SP::cSPCreatureBase*)self)->GetHunger() + g_158129C * DAT_01581298);
            st->mi08 = st->mi10 >= 0;
            self->SetCurrentToolEffect(0, -1);
        }

        if (st->mb04)
        {
            if (((SP::cSPCreatureBase*)self)->IsAdult())
                ((Simulator::cCreatureBase*)self)->ClampHunger(g_01687a00);
            if (!CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)self, 1, 0))
            {
                if (!((SP::cSPCreatureBase*)self)->IsAdult())
                    FUN_00cc8b10(self)->FUN_00cc5170();
                CTribe* const home = ((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe());
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&((SP::cSpatialObject*)&home->m120)->GetPosition(), 7.5f, 10.0f);
                st->mi08 = 7;
                break;
            }
        }
        else if (((SP::cSPCreatureBase*)self)->GetHunger() >= g_01687a00)
        {
            if (!((SP::cSPCreatureBase*)self)->IsAdult())
                FUN_00cc8b10(self)->FUN_00cc5170();
            CTribe* const home = ((CTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe());
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&((SP::cSpatialObject*)&home->m120)->GetPosition(), 7.5f, 10.0f);
            st->mi08 = 7;
            break;
        }
        break;

    case 7:
        if (self->IsNearGoal() || (self->m330 & 1) != 0)
            return FUN_00da6270(self, 0);
        break;
    }
    return true;
}

template <typename T> static inline void ReleaseRef(T*& pRef)
{
    T* const pOld = pRef;
    if (pOld)
    {
        pRef = 0;
        pOld->r04();
    }
}

// @ 0x00dac580
__declspec(noinline) void C580::FUN_00dac580()
{
    C580Obj* const o = mp14;
    if (o && o->mp120 == m04)
        ReleaseRef(o->mp120);
    ReleaseRef(mp14);
}

// @ 0x00dac5d0
bool FUN_00dac5d0(C5d0Obj* p)
{
    if (p->mp64 == 0 || (p->mp90 != 0 && p->mp90->m08 == 0x2e81370))
        return false;
    _ReadWriteBarrier();

    C05Iface* iface = (C05Iface*)p->mp64;
    C05Result* r = 0;
    return iface != 0
        && (r = iface->a0c(0xd0036e08)) != 0
        && r->mb5e != 0
        && r->mfB84 > g_1485378;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc1_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc2_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc3_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual float s24();
};
struct il2c_vc5_s00dac630 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual float s24();
};
struct C_00c14750_s00dac630 { void FUN_00c14750(unsigned int); };
struct C_00c1c1d0_s00dac630 { void FUN_00c1c1d0(unsigned int, unsigned int, float, float); };
struct il2c_Vf_s00dac630 { float x, y, z; };
// @ 0x00dac630
bool FUN_00dac630(Citizen_s00da_bdf0* self, int a2, int a3, int a4, int a5, St630* st)
{
    int v_l12[3];
    il2c_Vf_s00dac630 il2c_v0;
    int v_l24[3];
    *(unsigned char*)(char*)st = 0;
    *(int*)((char*)st + 4) = (int)((-1));
    ((C_00c14750_s00dac630*)self)->FUN_00c14750(0);
    int t1011 = (int)((SP::cSPCreatureCitizen*)self)->GetTribe();
    int t1018 = (int)((il2c_vc0_s00dac630*)t1011)->s43();
    float t19 = (float)((il2c_vc1_s00dac630*)((int)(t1018 + 52)))->s29();
    int t1032 = (int)((il2c_vc2_s00dac630*)((int)(t1018 + 52)))->s23(((int)&v_l12));
    il2c_v0.x = (*(float*)t1032 * t19);
    il2c_v0.y = (*(float*)((char*)t1032 + 4) * t19);
    il2c_v0.z = (*(float*)((char*)t1032 + 8) * t19);
    int t1045 = (int)((il2c_vc3_s00dac630*)((int)(t1018 + 52)))->s11();
    float t1048 = *(float*)t1045;
    float t1049 = *(float*)((char*)t1045 + 4);
    float t1050 = *(float*)((char*)t1045 + 8);
    _ReadWriteBarrier();
    (*(float*)&v_l24[0]) = (t1048 + il2c_v0.x);
    (*(float*)&v_l24[1]) = (t1049 + il2c_v0.y);
    (*(float*)&v_l24[2]) = (t1050 + il2c_v0.z);
    float t11 = (float)((il2c_vc4_s00dac630*)t1011)->s24();
    ((C_00c1c1d0_s00dac630*)self)->FUN_00c1c1d0(2, (unsigned int)&v_l24, (float)((il2c_vc5_s00dac630*)t1011)->s24(), t11);
    *(int*)((char*)st + 8) = 0;
    return true;
}

// @ 0x00dac730
void FUN_00dac730(Citizen_s00da_bdf0* self, int a2, int a3, int a4, int a5, St730* st)
{
    self->FUN_00c0ba10();

    self->mB58 &= 0xfffff7ff;
    self->mpB54->mf80 = k1485720;

    if (st->mb0 != 0)
    {
        if (self->GetTribe() != 0)
        {
            CTool* o = self->GetTribe()->V_Ac();
            if (o != 0)
            {
                CTool* o2 = self->GetTribe()->V_Ac();
                int* q = &o2->m21c;
                (*q)--;
            }
        }
    }

    if (st->mi4 != -1)
    {
        ((cTribe_s00c9_7220*)self->GetTribe())->UpdateRegionSlot(0xc, (unsigned int*)self);
    }

    self->m110 &= 0xffffff7f;

    CLoco&      loco = static_cast<CLoco&>(*self);
    SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)&loco);
    _ReadWriteBarrier();
}

// @ 0x00dac7e0
// @ 0x00dac7e0
bool FUN_00dac7e0(CreatureBase* creature, int a2, int a3, int a4, int a5, void* state, float time, float dt)
{
    Citizen_s00da_bdf0* self = static_cast<Citizen_s00da_bdf0*>(creature);
    HiveState* st = (HiveState*)state;
    switch (st->mi08)
    {
    case 0:
        if (self->IsNearGoal())
            st->mi08 = 1;
        break;

    case 1:
        {
            CTribe* t = self->GetTribe();
            Vec3_s00da_bdf0 vec;
            t->FUN_00c979e0(&vec, 0xc, self);

            C41Obj* obj = self->GetPath();
            if (obj->m5c == 0 || DistanceSquared(*obj->FUN_00c423c0(), vec) > DAT_01572070)
            {
                const float speed = self->GetSpeed();
                self->MoveToPointAtSpeed(2, &vec, speed * 4.0f, speed * 6.0f);
            }

            if (self->IsNearGoal())
            {
                st->mi04 = t->FUN_00c97ca0(0xc, self);
                st->mi08 = 2;
            }
        }
        break;

    case 2:
        {
            CTribe* t = self->GetTribe();
            bool changed = false;
            const int place = t->FUN_00c97c40(0xc, self);
            if (place != st->mi04)
            {
                st->mi04 = place;
                changed = true;
            }

            if (st->mi04 == 0 && !changed)
            {
                if (self->IsNearGoal() || (self->m330 & 1) != 0)
                {
                    st->mi04 = -1;
                    ((cTribe_s00c9_7220*)t)->UpdateRegionSlot(0xc, (unsigned int*)self);
                    st->mi08 = 3;
                }
            }
            else if (changed)
            {
                const float speed = self->GetSpeed();
                Vec3_s00da_bdf0 vec;
                t->FUN_00c97b10(&vec, 0xc, self);
                self->MoveToPointAtSpeed(2, &vec, speed + DAT_01572070, speed + speed);
            }
        }
        break;

    case 3:
        {
            if (self->IsNearGoal())
            {
                SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)static_cast<CLoco*>(self));
                self->AddFlags(0x80);

                const Vec3_s00da_bdf0* p = self->GetTribe()->V_Ac()->GetPosition();
                self->MoveToPointAtSpeed(2, p, DAT_01572070, gGroupMaxSpeed);
                st->mi08 = 4;

                const Vec3_s00da_bdf0* toolPos = self->GetTribe()->V_Ac()->GetPosition();
                st->mf0c = (float)sqrt((double)DistanceSquared(*self->CLoco::GetPosition(), *toolPos));

                const float reach = (float)(st->mf0c - self->GetTribe()->V_Ac()->GetRadius()) + 1.0f;
                st->mf10 = 1.0f / MaxRef(reach, 1.0f);
            }
        }
        break;

    case 4:
        {
            if (self->IsNearGoal())
            {
                st->mi08 = 5;
                self->Stop();
                int* const users = &self->GetTribe()->V_Ac()->m21c;
                (*users)++;
                st->mb00 = true;
                st->mi08 = 5;
            }

            const Vec3_s00da_bdf0* toolPos = self->GetTribe()->V_Ac()->GetPosition();
            const float distance = (float)sqrt((double)DistanceSquared(*self->CLoco::GetPosition(), *toolPos));
            float value = (st->mf0c - distance) * st->mf10;
            value = 1.0f - MinRef(value, 1.0f);
            self->SetOpacity(MinRef(value, 1.0f));
        }
        break;

    case 5:
        {
            const float done = (float)!CreateLayoutManager()->LookupB((SP::cSPCreatureBase*)self, 2, 0);
            self->GetTribe();
            if (done != g_1485378)
            {
                st->mb00 = false;
                int* const users = &self->GetTribe()->V_Ac()->m21c;
                (*users)--;

                const float speed = self->GetSpeed();
                Vec3_s00da_bdf0 vec;
                self->GetTribe()->V_Ac()->FUN_00c8ef20(&vec);
                self->MoveToPointAtSpeed(2, &vec, speed * 2.0f, speed * 2.0f);
                st->mi08 = 6;
            }
        }
        break;

    case 6:
        if (self->IsNearGoal())
            return FUN_00da6270(self, 6);
        break;
    }
    return true;
}

// ---- items of slice s00daccf0 begin
struct Scale_s00daccf0 { char mPad[0x80]; float mValue; };   // +0x80
struct ObjMgr_s00daccf0 {
};
struct Creature_s00daccf0 {
    char mPad[0xc0];
    char mObj[1];                                            // +0xc0
    char mPad2[0xb54 - 0xc1];
    Scale_s00daccf0* mpScale;                                // +0xb54
    char mPad3[0xb5e - 0xb58];
    char mFlag;                                              // +0xb5e
    __forceinline void UpdateLocomotion(int force) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(force); }  // 0x00c14750
};
// ---- items of slice s00daccf0 end

// @ 0x00daccf0
void __cdecl FUN_00daccf0(Creature_s00daccf0* pCreature)
{
    struct PadBase { char pad[0xc0]; };
    struct ObjBase { char mObj[1]; };
    struct Deriv : PadBase, ObjBase {};

    if (pCreature->mFlag == 0)
        pCreature->UpdateLocomotion(1);
    if (pCreature->mpScale)
        pCreature->mpScale->mValue = ::k1485720;
    if (SP::GonzagoPhysics())
        SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)static_cast<ObjBase*>(reinterpret_cast<Deriv*>(pCreature))->mObj);
}

struct il2c_vc0_s00dacd40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_gm1_s00dacd40 { void m(); };
typedef void (il2c_gm1_s00dacd40::*il2c_gp1_s00dacd40)();
struct C_00c14750_s00dacd40 { void FUN_00c14750(unsigned int); };
// @ 0x00dacd40
namespace SP {
void FUN_00dacd40(cSPCreatureCitizen_s00da_cd40* c)
{
    int t1052;
    int t1004 = (int)((SP::cSPCreatureCitizen*)c)->GetTribe();
    if (*(unsigned char*)((char*)t1004 + 1366) == 0) {
        if (*(float*)((char*)t1004 + 712) > (float)0) {
            int t1012 = (int)c + 1448;
            *(float*)((char*)t1004 + 712) = (float)(float)0;
            ((SP::cCombatant*)t1012)->SetHealthPoints((float)((float)((il2c_vc0_s00dacd40*)t1012)->s22()));
            ((SP::cCityData*)t1012)->SetVehicleSpeciality((SP::eVehiclePurpose)0);
            (((il2c_gm1_s00dacd40*)c)->*(*(il2c_gp1_s00dacd40*)&(*(int*)((char*)*(int*)(char*)c + 144))))();
            ((SP::cTribe_s00c9_5980*)t1004)->AddChatArea_5cc0(c);
        }
        ((::Stimuli*)(*(int*)((char*)c + 2892) + 8))->ResetStimuli();
        *(int*)((char*)c + 2904) &= (-2049);
        *(float*)((char*)*(int*)((char*)c + 2900) + 128) = (float)(float)(1.0f);
        ((C_00c14750_s00dacd40*)c)->FUN_00c14750(1);
        int t1048 = (int)c + 192;
        *(unsigned char*)((char*)c + 303) = 1;
        ((SP::cGonzagoPhysics*)SP::GonzagoPhysics())->EnableCreatureCollisions((SP::cSpatialObject*)t1048);
        *(int*)((char*)t1048 + 80) &= (-129);
        ((::cSPCreatureCitizen_s00c2_5a50*)c)->SetCurrentToolEffect(17, (unsigned int)((-1)));
    }
}
}  // namespace SP

namespace SP {
typedef rw::math::fpu::Vector3Template<float, 0> Vector3Base;
struct ComponentVector3 : Vector3Base {                          // a Vector3Base built from its components
    ComponentVector3(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static __forceinline ComponentVector3 operator-(const Vector3Base& a, const Vector3Base& b) { return ComponentVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline ComponentVector3 operator+(const Vector3Base& a, const Vector3Base& b) { return ComponentVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline ComponentVector3 operator*(const Vector3Base& a, float s) { return ComponentVector3(a.x * s, a.y * s, a.z * s); }
static __forceinline ComponentVector3 operator-(const Vector3Base& a) { return ComponentVector3(-a.x, -a.y, -a.z); }
static __forceinline cSPVector3 DirectionTo(const Vector3Base& to, const Vector3Base& from)
{
    cSPVector3 delta = to - from;
    cSPVector3 direction;
    normalized_safe(&direction, &delta);
    return direction;
}
// @ 0x00dace20
bool CHIEFTAIN_TOOL_INSPECT_Tick(cSPCreatureCitizen_s00da_cd40* pSelf, int, int, int, int, ToolState* pState)
{
    cSPCreatureCitizen_s00da_cd40* pCitizen = pSelf;
    cTribe* pTribe = ((cSPCreatureCitizen*)pCitizen)->GetTribe();
    TribeTool* pTribeTool = (TribeTool*)((::cTribe*)pTribe)->GetToolOfType(pState->mToolType);
    if (!pTribeTool)
        return false;
    if (((Citizen_s00bf_3a90*)pTribeTool)->FUN_00bf3a90() > 0)
        return false;

    ToolObj* pTool = &pTribeTool->mTool;
    const cSPVector3* pToolPos = pTool->GetPosition();
    float dx = pToolPos->x - pState->mToolPos.x;
    float dy = pToolPos->y - pState->mToolPos.y;
    float dz = pToolPos->z - pState->mToolPos.z;
    float movedSq = dx * dx + dy * dy + dz * dz;
    if (movedSq > 1.0f)
        return false;

    switch (pState->mState) {
    case 0: {
        pState->mState = 1;
        Loco* pLoco = &pCitizen->mLoco;
        float toolRadius = pTool->GetRadius();
        float selfRadius = pLoco->GetRadius();
        float radius = toolRadius + selfRadius;
        const cSPVector3* pSlotPos = (const cSPVector3*)((cTribe_s00c9_82a0*)pTribe)->ReserveToolSlot(
            pState->mToolType, &pState->mAnim, (cGameData_s00c9_82a0*)pCitizen);
        if (pState->mAnim < 0)
            return false;

        cSPVector3 direction = DirectionTo(*pSlotPos, *pTool->GetPosition());
        float distance = radius + 0.1f;
        cSPVector3 goal = *pTool->GetPosition() + direction * distance;
        pCitizen->MoveToPointAndFacingAtSpeed(2, &goal, &cSPVector3(-direction), kPartyWalkSpeedA, gGroupMaxSpeed);
        break;
    }
    case 1:
        if (pCitizen->mLoco.IsNearGoal()) {
            unsigned anim = 0x4c70750 + sMathRandom.RandomUint32Uniform(3);
            cSPVector3 toolPos;
            FUN_00d9a4a0(&toolPos, pCitizen, pTool);
            pState->mAnimId = ((CreatureBase_s00c1_4350*)pCitizen)->PlayAnimationWithTarget(anim, &toolPos, -1);
            pState->mState = 2;
            return true;
        }
        break;
    case 2:
        if (pCitizen->AnimationFinished(pState->mAnimId))
            return false;
        break;
    }
    return true;
}
}  // namespace SP

namespace SP {
extern const cSPVector3 g_169f408_s00da_d0c0;                // 0x0169f408
typedef ComponentVector3 (__cdecl* RotateFn)(const cSPVector3& v, const Quat& rotation);   // 0x0059aed0
// @ 0x00dad0c0
bool IDLE_VIGNETTE_Activate(cSPCreatureCitizen_s00da_cd40* c, int, int, int, int, int, VignetteMem* mem)
{
    c->mLoco.vfec();
    VignetteNode* node;
    if (mem->mpActive) {
        node = mem->mpActive;
    } else {
        cTribe_s00da_cd40* tribe = c->GetTribe();
        unsigned slot = (unsigned)mem->mSlot;
        if (slot >= (unsigned)(tribe->mpSlotsEnd - tribe->mpSlotsBegin))
            return false;

        ::cPlanetModel_s00b7_ea80* planet = (::cPlanetModel_s00b7_ea80*)PlanetModel();
        TribeSlot* tribeSlot = &tribe->mpSlotsBegin[slot];
        tribeSlot->mbOccupied = true;
        cSPVector3 surface;
        ((cPlanetModel_s00da_cd40*)planet)->DirectionToSurfacePosition(&surface, &tribeSlot->mPos);

        VignetteRange* range = ((VignetteMgr*)CinematicManager())->Find(mem->mTableKey, 0);
        VignetteDef* def = &range->mpBegin[mem->mVignetteIndex];
        int key = def->mKey;
        node = (VignetteNode*)((::VignetteList*)::GetOrderManager())->Insert(
            (const char*)0x55241ec, key, 0x18eb4b7, (int)"IdleVignette");
        VignetteState* state = &node->mState;
        new (state) VignetteState;

        Quat orientation;
        planet->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&orientation, (const ::Vec3*)&surface);
        cSPVector3 direction = ((RotateFn)&::mig59acb0::port59aed0::Rotate)(g_169f408_s00da_d0c0, orientation);
        state->mHandle = ((SimClass*)CinematicManager())->CreateEntryCopy(
            (Sub const*)def, (V3_s00bc_6360 const*)&surface, (V3_s00bc_6360 const*)&direction);
        state->mTimer = 20.0f;
        state->mSlot = slot;
    }
    c->mpEnv->FUN_00bcb480(node, c, 0, 0);
    bool started = ((VignetteMgr*)CinematicManager())->FUN_00bc4900(node->mState.mHandle, c, false);
    c->d0c0(6, true);
    return started;
}
}  // namespace SP

struct il2c_gm0_s00dad260 { void m(); };
typedef void (il2c_gm0_s00dad260::*il2c_gp0_s00dad260)();
struct C_00bc52a0_s00dad260 { void FUN_00bc52a0(unsigned int, unsigned int); };
struct C_00c14750_s00dad260 { void FUN_00c14750(unsigned int); };
// @ 0x00dad260
namespace SP {
void FUN_00dad260(cSPCreatureCitizen_s00da_cd40* c)
{
    int t1009;
    char* __restrict rp_a4 = (char*)c;
    int t1004 = *(int*)((char*)*(int*)(rp_a4 + 2892) + 1536);
    if (t1004 != 0) {
        int t1005 = *(int*)((char*)t1004 + 424);
        ((C_00bc52a0_s00dad260*)(((int (__thiscall*)(void*))&SP::CinematicManager)((void*)t1005)))->FUN_00bc52a0((unsigned int)t1005, (unsigned int)c);
        if (*(int*)((char*)t1004 + 16) == 1) {
            int t1022 = ((int)((SP::cSPCreatureCitizen*)c)->GetTribe()) + 660;
            int t1019 = *(int*)t1022;
            int t1021 = *(int*)((char*)t1004 + 420);
            if ((unsigned int)t1021 < (unsigned int)((*(int*)((char*)t1022 + 4) - t1019) / 20)) {
                *(unsigned char*)((char*)t1019 + (t1021 + (t1021 * 4))*4 + 16) = 0;
            }
            *(int*)((char*)t1004 + 420) = 0;
        }
    }
    (((il2c_gm0_s00dad260*)((int)c + 192))->*(*(il2c_gp0_s00dad260*)&(*(int*)((char*)*(int*)(rp_a4 + 192) + 236))))();
    ((C_00c14750_s00dad260*)c)->FUN_00c14750(1);
    ((cVarListEditor*)*(int*)(rp_a4 + 2892))->ClearSelection();
    ((CCB_s00c0_ce80*)c)->d0c0(6, false);
}
}  // namespace SP

extern "C" int __cdecl FUN_00b3d4e0(...);
// @ 0x00dad320
namespace SP {
bool FUN_00dad320(cSPCreatureCitizen_s00da_cd40* c, int, int, int, int, int, int, float dt)
{
    bool t1030;
    int t1004 = ((int)(*(int*)((char*)(((int)(*(int*)((char*)c + 2892)))) + 1536))) + 420;
    if (*(int*)((char*)t1004 + 4) != (-1)) {
        int t1006 = (int)SP::CinematicManager();
        if (((int)((Reg*)t1006)->findValue((int)(((int)(*(int*)((char*)t1004 + 4)))))) != 0) {
            float t1016 = ((float)(*(float*)((char*)t1004 + 8))) - (float)dt;
            *(float*)((char*)t1004 + 8) = (float)t1016;
            if (((float)((float)0)) > t1016) {
                return false;
            }
        }
        return ((((int)((unsigned char)((int)((Reg*)t1006)->isDisabled((int)(((int)(*(int*)((char*)t1004 + 4))))))) == 0)));
    }
    return false;
}
}  // namespace SP

namespace SP {
static __forceinline ::cSPCreatureBase_s00c1_bad0* Mover(cSPCreatureCitizen_s00da_cd40* c) { return (::cSPCreatureBase_s00c1_bad0*)c; }
static __forceinline Loco* AsTarget(cSPCreatureCitizen_s00da_cd40* c) { return c ? &c->mLoco : 0; }
static inline float CombinedRadius(Loco* a, CorralVector* b)
{
    float radius = a->GetRadius();
    radius += b->GetRadius();
    return radius;
}
static __forceinline float DistanceSquared(const Vector3Base& to, const Vector3Base& from)
{
    const cSPVector3 way = to - from;
    return way.x * way.x + way.y * way.y + way.z * way.z;
}
static __forceinline float DistanceSquaredToGoal(Loco& from, void* goal)
{
    const Vector3Base& start = *from.GetPosition();
    const Vector3Base& end = *(const Vector3Base*)FUN_00c423c0(goal);
    return DistanceSquared(end, start);
}
}  // namespace SP

// Walk up to an animal, greet it, lead it to the tribe's pen and leave it somewhere inside.
// @ 0x00dad390
namespace SP {
bool TRIBE_DOMESTICATE_Tick(cSPCreatureCitizen_s00da_cd40* c, int, int, int, int, DomesticateState* mem)
{
    const float kMinSpeed = 1.0f;
    const float kMaxSpeed = 2.0f;
    const int kDomesticateOrder = 0x19;
    cSPCreatureCitizen_s00da_cd40* animal = (cSPCreatureCitizen_s00da_cd40*)FUN_00d99500(mem->mNoun);
    if (!animal)
        return ::FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, kDomesticateOrder);

    switch (mem->mState) {
    case 0: {
        animal->mpEnv->mSub.FUN_00bc97f0(4, 0, g_f147c218, c);
        animal->FUN_00c14750(1);
        animal->mLoco.vfec();
        float radius = animal->mLoco.GetRadius();
        radius += c->mLoco.GetRadius();
        Mover(c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)animal->mLoco.GetPosition(), radius + kPartyWalkSpeedA, radius + gGroupMaxSpeed);
        mem->mState = 1;
        return true;
    }
    case 1: {
        if (!c->mLoco.IsNearGoal())
            return true;
        cSPVector3 dir = DirectionTo(*animal->mLoco.GetPosition(), *c->mLoco.GetPosition());
        Mover(c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)c->mLoco.GetPosition(), (::Vec3f*)&dir, kMinSpeed, kMaxSpeed);
        Mover(animal)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)animal->mLoco.GetPosition(), (::Vec3f*)&cSPVector3(-dir), kMinSpeed, kMaxSpeed);
        animal->FUN_00c14750(1);
        mem->mState = 2;
        return true;
    }
    case 2: {
        if (!c->mLoco.IsNearGoal() || !animal->mLoco.IsNearGoal())
            return true;
        mem->mAnimId = ((CreatureBase*)c)->PlayAnimation(0x5654d97, 1, ((SP::cSPCreatureCitizen*)c)->GetFavoredGrasperlikeAppendage());
        mem->mAnimId2 = ((cSPCreatureBase_s00c1_2310*)animal)->InterruptAnimation(0x5bace5e, -1, 0);
        mem->mState = 3;
        return true;
    }
    case 3: {
        int ev = -1;
        if (!((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0x7d7502fc, (unsigned int*)&ev, 0, mem->mAnimId, 1))
            return true;
        c->SetCurrentToolEffect(0xc, ev);
        mem->mAnimId = c->PlayAnimationWithTarget2(0x5654df6, (const cSPVector3*)AsTarget(animal), -1, -1);
        mem->mState = 4;
        return true;
    }
    case 4: {
        if (!c->AnimationFinished(mem->mAnimId))
            return true;
        mem->mAnimId = c->PlayAnimationWithTarget2(0x5654df7, (const cSPVector3*)AsTarget(animal), -1, -1);
        mem->mState = 5;
        ::cAgentOrder* pending = ((::cAgentOrderManager*)c->mpEnv)->FirstPending();
        if (pending && *(int*)pending == kDomesticateOrder)
            *(EA::Variant*)((char*)pending + 0x39) = *(const unsigned int*)mem;
        return true;
    }
    case 5: {
        if (!c->FUN_00c25480(0xc, 0) || !c->AnimationFinished(mem->mAnimId))
            return true;
        c->GetTribe();
        Corral* const corral = c->GetTribe()->GetCorral();
        Loco* const target = AsTarget(animal);
        CorralVector& pen = corral->mVec;
        const float radius = CombinedRadius(AsTarget(animal), &pen) + 1.5f;
        const Vector3Base offset = pen.GetFacing() * radius;
        const cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition((const cSPVector3&)(*(const Vector3Base*)pen.GetPosition() - offset));
        Mover(animal)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&surface, (::Vec3f*)&pen.GetFacing(), kMinSpeed, kMaxSpeed);
        if (((int*)animal->mpSpecies)[0x544 / 4] > ((int*)c->mpSpecies)[0x544 / 4])
            animal->d0c0(6, 1);
        mem->mAnimId = c->InterruptAnimationWithTarget(0x5654df8, (const cSPVector3*)target, -1, -1);
        mem->mState = 6;
        return true;
    }
    case 6: {
        const float animalRadius = animal->mLoco.GetRadius();
        const float radius = animalRadius + c->mLoco.GetRadius();
        void* goal = FUN_00c41ec0(&c->mLoco);
        if (!*(int*)((char*)goal + 0x5c)
            || DistanceSquaredToGoal(animal->mLoco, goal) > (radius + 2.0f) * (radius + 2.0f)) {
            const float behind = -(RandomRange(0.0f, 1.0f) + radius);
            const Vector3Base offset = animal->mLoco.GetFacing() * behind;
            const cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition((const cSPVector3&)(*(const Vector3Base*)animal->mLoco.GetPosition() + offset));
            Mover(c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&surface, kMinSpeed, kMaxSpeed);
        }
        if ((animal->mLoco.IsNearGoal() || (animal->mFlags330 & 1)) && (c->mLoco.IsNearGoal() || (c->mFlags330 & 1))) {
            c->GetTribe();
            Corral* const corral = c->GetTribe()->GetCorral();
            const float room = SseMaxZero(corral->mVec.GetRadius() - animal->mLoco.GetRadius() * 2.0f);
            const cSPVector3 spot = SP::PlanetModel()->MakeRandomWorldPosition(*corral->mVec.GetPosition(), 0.0f, room);
            animal->TryJumpToTarget(0, &spot, g_169f3b8, 0.0f, 1);
            Mover(animal)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&spot, kMinSpeed, kMaxSpeed);
            animal->d0c0(6, 0);
            Mover(c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)animal->mLoco.GetPosition(), kMinSpeed, kMaxSpeed);
            mem->mAnimId = ((CreatureBase*)c)->PlayAnimation(0x5654df9, 1, -1);
            mem->mState = 7;
            FUN_00da61e0(c, kDomesticateOrder);
        }
        return true;
    }
    case 7: {
        if (!c->AnimationFinished(mem->mAnimId))
            return true;
        mem->mAnimId = ((CreatureBase*)c)->PlayAnimation(0x5654df4, 1, -1);
        mem->mState = 8;
        return true;
    }
    case 8: {
        int ev = -1;
        if (!((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbfa50b5a, (unsigned int*)&ev, 0, mem->mAnimId, 1))
            return true;
        mem->mState = 0;
        return ::FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, kDomesticateOrder);
    }
    }
    return true;
}
}  // namespace SP

// ---- items of slice s00dadbc0 begin
struct Vec3_s00dadbc0 { float x, y, z; };
struct Locomotion_s00dadbc0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a();
    virtual const Vec3_s00dadbc0* GetPosition();             // slot 0xb (+0x2c)
};
struct OrderQueue_s00dadbc0 {
    void* Play(unsigned int lo, unsigned int hi);            // 0x00bc96a0
};
struct StimOwner_s00dadbc0 {
    char mPad[8];
    OrderQueue_s00dadbc0 mQueue;
};
struct Creature_s00dadbc0 {
    char mPad[0xc0];
    Locomotion_s00dadbc0* mpLoco;                            // +0xc0
    char mPad2[0xb4c - 0xc4];
    StimOwner_s00dadbc0* mpStim;                             // +0xb4c
    __forceinline void MoveToPointAndFacingAtSpeed(int mode, const Vec3_s00dadbc0* pPos, const Vec3_s00dadbc0* pFacing, float speed, float arg) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)pPos, (::Vec3f*)pFacing, (float)speed, (float)arg); }  // 0x00c1c5c0
};
namespace moved_dadbc0 {
extern "C" float g_1470f1c;                                 // 0x01470f1c = 2.0f
extern "C" float g_13ec4b8;                                 // 0x013ec4b8 = kVectorEpsilon
}
// ---- items of slice s00dadbc0 end

// @ 0x00dadbc0
bool __cdecl FUN_00dadbc0(Creature_s00dadbc0* pCreature)
{
    void* pRecord = pCreature->mpStim->mQueue.Play(0, 0x2000);
    if (pRecord) {
    Creature_s00dadbc0* pTarget = (Creature_s00dadbc0*)FUN_00d999d0(pRecord);
    if (pTarget) {
    Locomotion_s00dadbc0* pLoco = (Locomotion_s00dadbc0*)&pCreature->mpLoco;
    const Vec3_s00dadbc0* pPos = pLoco->GetPosition();
    const Vec3_s00dadbc0* pTargetPos = ((Locomotion_s00dadbc0*)&pTarget->mpLoco)->GetPosition();
    Vec3_s00dadbc0 d;
    d.x = pTargetPos->x - pPos->x;
    d.y = pTargetPos->y - pPos->y;
    d.z = pTargetPos->z - pPos->z;
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    float inv = 1.0f / (float)sqrt(s + moved_dadbc0::g_13ec4b8);
    Vec3_s00dadbc0 dir;
    dir.x = inv * d.x;
    dir.y = inv * d.y;
    dir.z = inv * d.z;
    ((cSPCreatureBase_s00c1_bad0*)pCreature)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)pLoco->GetPosition(), (::Vec3f*)&dir, 1.0f, moved_dadbc0::g_1470f1c);
    return true;
    }
    }
    return false;
}

// @ 0x00dadce0
namespace SP {
bool AWARENESS_ATTACK_Tick(cSPCreatureBase_s00da_dce0* c, int, int, int, int, AwarenessAttackBlock* st, int)
{
    cAnimNode* anim = c->mpBehavior->mStimuli.Play(0, 0x2000);
    if (anim != 0) {
        cSPCreatureBase_s00da_dce0* blk = (cSPCreatureBase_s00da_dce0*)WatchMemoryBlock((uint32_t)anim);
        if (blk != 0) {
            if (!c->mLoco.IsNearGoal())
                return true;
            uint32_t id = 0;
            int count = 0;
            c->mpB54->Query((int*)&id, 0, &count, 0);
            if (id == 0x4cff8) {
                if (count < 3)
                    return true;
                void* ev = blk->GetAnimEvent(0xee3f516e);
                c->mpBehavior->mStimuli.SetStimulus(0, 0x80, g_1486110_s00da_dce0, ev);
            } else {
                if (!c->FUN_00c0e0c0(0x4cff8)) {
                    ((SP::cSPTimer*)&c->mTimer)->Restart();
                    void* __restrict target = &blk->mLoco;
                    c->PlayAnimationWithTargetObj(0x4cff8, target, -1, -1);
                }
                return true;
            }
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00daddd0
namespace SP {
bool AWARENESS_GREET_Activate(cSPCreatureBase_s00da_dce0* c, int, int, int, int, GreetBlock* st, int)
{
    cAnimNode* anim = c->mpBehavior->mStimuli.Play(0, 0x1000);
    if (anim != 0) {
        cSPCreatureBase_s00da_dce0* blk = (cSPCreatureBase_s00da_dce0*)WatchMemoryBlock((uint32_t)anim);
        if (blk != 0) {
            c->mLoco.GetPosition();
            blk->mLoco.GetPosition();
            ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)c->mLoco.GetPosition(), 1.0f, g_1470f1c_s00da_dce0);

            cRelationshipMgr* rm = ((cRelationshipMgr*)SP::RelationshipManager());
            uint32_t ridA = (uint32_t)c->GetRid();
            uint32_t ridB = (uint32_t)blk->GetRid();
            uint32_t relation = ((RelBook*)rm)->GetRelLevel(ridA, ridB, 1);

            switch (relation) {
            case 0:
            case 1:
                st->mOrder = 0x3603ac2;
                c->Notify(&blk->mb5a8, 1, 1);
                break;
            case 2:
                st->mOrder = 0x3603ac1;
                c->Notify(&blk->mb5a8, 1, 0);
                break;
            default:
                st->mOrder = 0x3603ac1;
                c->Notify(&blk->mb5a8, 1, 2);
                break;
            }
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00daded0
namespace SP {
bool FUN_00daded0(cSPCreatureBase_s00da_dce0* c, int, int, int, int, uint32_t* st, int)
{
    if (c->mLoco.IsNearGoal()) {
        uint32_t id = 0;
        int count = 0;
        c->mpB54->Query((int*)&id, 0, &count, 0);

        if (id == *st) {
            if (count < 3)
                return true;
            c->mTimer.Restart();
            c->mpBehavior->mStimuli.ClearAll(0, 0x1000);
            c->ForceOrdersUpdate();
            return false;
        }

        if (!c->FUN_00c0e0c0(*st)) {
            cAnimNode* anim = c->mpBehavior->mStimuli.Play(0, 0x1000);
            if (anim == 0)
                return false;
            cSPCreatureBase_s00da_dce0* blk = (cSPCreatureBase_s00da_dce0*)WatchMemoryBlock((uint32_t)anim);
            if (blk == 0)
                return false;
            c->InterruptAnimationWithTargetObj(*st, &blk->mLoco, -1, -1);
        }
    }
    return true;
}
}  // namespace SP

// @ 0x00dadfb0
bool SpawnPlacementTest(SpawnHost* host, int32_t, int32_t, int32_t, int32_t, SpawnOut* out, SpawnIn* in)
{
    RegionOwner* owner = in->owner;
    if (owner != 0) {
        Region* region = owner->FindRegion(0xce9f6639);
        if (region != 0) {
            host->Attach(region, true, false);
            out->zero0 = 0;
            out->radius = (float)ClampRadius(sMathRandom.RandomDoubleUniform() + 1.0);
            *(uint32_t*)&out->x = *(uint32_t*)&in->x;     // integer copies, as in the original
            *(uint32_t*)&out->y = *(uint32_t*)&in->y;
            *(uint32_t*)&out->z = *(uint32_t*)&in->z;
            out->zero1 = 0;
            const float* p = region->sub.GetPosition();
            float dx = out->x - p[0];
            float dy = out->y - p[1];
            float dz = out->z - p[2];
            float d2 = dx * dx;
            d2 += dy * dy;
            d2 += dz * dz;
            return 1.0f > d2;
        }
    }
    return false;
}

struct il2c_gm2_s00dae0b0 { float m(); };
typedef float (il2c_gm2_s00dae0b0::*il2c_gp2_s00dae0b0)();
struct il2c_loco_s00dae0b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual float v28();
    virtual float v29();
};
struct il2c_vc11_s00dae0b0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void FUN_00c12400();   // 0x00c12400
extern "C" float g_0147c218;
// @ 0x00dae0b0
namespace SP {
bool FUN_00dae0b0(cSPCreatureBase_s00da_dce0* c, int, int, int, int, ChaseBlock* st, int, float dt)
{
    int self = (int)c;
    char* __restrict rp_self = (char*)self;
    char* __restrict rp_st = (char*)st;
    float t;
    float zero;
    int target = (int)((::Simulator_cCreatureBase*)self)->GetTargetAsCreature();
    if (target != 0) {
        int r1 = ((il2c_vc11_s00dae0b0*)target)->v11();
        if ((unsigned char)r1 == 0) {
            if (*(unsigned char*)(target + 0x135) != (unsigned char)r1) {
                il2c_loco_s00dae0b0* loco = (il2c_loco_s00dae0b0*)(target + 0xc0);
                il2c_loco_s00dae0b0* obj3 = loco;
                float* pos = (float*)((int)st + 8);
                float* p = (float*)obj3->v11();
                float dx = p[0] - pos[0];
                float py = p[1];
                _ReadWriteBarrier();
                float dy = py - pos[1];
                float pz = p[2];
                _ReadWriteBarrier();
                float dz = pz - pos[2];
                float dx1 = dx;
                float dy1 = dy;
                float dz1 = dz;
                float d2 = dx1 * dx;
                d2 += dy1 * dy;
                d2 += dz1 * dz;
                if (!(d2 > 1.0f)) {
                    switch ((unsigned int)*(int*)st) {
                    case 2:
                        if (((bool (__thiscall*)(void*, int))&::FUN_00c12400)((void*)self, *(int*)(rp_st + 20))) {
                            *(int*)rp_st = 1;
                            *(float*)(rp_st + 4) = RandomRange(1.0f, 2.0f);
                            return true;
                    case 1:
                            if (((::CLocoObject*)(self + 192))->IsNearGoal()) {
                                t = *(float*)(rp_st + 4) - dt;
                                zero = 0.0f;
                                *(float*)(rp_st + 4) = t;
                                if (zero > t) {
                                    *(int*)(rp_st + 20) = ((int (__thiscall*)(void*, unsigned int, void*, int, int))&::FUN_00c14940)((void*)self, 46370828, loco, -1, -1);
                                    *(int*)rp_st = 2;
                                    return true;
                    case 0:
                                    ((::CCB_s00c0_ce80*)self)->d0c0(6, true);
                                    int vtbl = *(int*)(rp_self + 192);
                                    il2c_loco_s00dae0b0* own = (il2c_loco_s00dae0b0*)(self + 192);
                                    float speed = (((il2c_gm2_s00dae0b0*)own)->*(*(il2c_gp2_s00dae0b0*)&(*(int*)((char*)vtbl + 112))))();
                                    float scale = RandomRange(1.0f, 2.5f);
                                    il2c_loco_s00dae0b0* theirs = loco;
                                    float height = scale * speed;
                                    float other = theirs->v28();
                                    il2c_loco_s00dae0b0* own2 = own;
                                    float dist = other + height;
                                    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)pos, dist, own2->v29() + dist);
                                    *(int*)rp_st = 1;
                                }
                            }
                        }
                    }
                    return true;
                }
            }
        }
    }
    ((::Stimuli*)(*(int*)(rp_self + 2892) + 8))->Add(0, 32, g_0147c218, 0);
    return false;
}
}  // namespace SP

// @ 0x00dae2a0
namespace SP {
bool TRIBE_VIGNETTE_Activate(cSPCreatureBase_s00da_dce0* c, int, int, int, int, VignetteBlock* st, VignetteRequest* req)
{
    st->mfTimeout = 10.0f;
    st->mb4 = 0;
    st->mVignette = -1;

    uint32_t packed = req->mIndex;
    int index = packed & 0xffff;
    bool instant = (packed & 0xffff0000) != 0;
    uint32_t key = req->mKey;

    cTribe_s00da_dce0* tribe = c->GetTribe();
    if (tribe->m26c == -1) {
        VignetteRange* range = ((VignetteMgr*)CinematicManager())->Find(key, 0);
        if (range != 0 && index < (uint32_t)(range->mpEnd - range->mpBegin)) {
            cSPVector3 direction;
            VignetteDef* def = &range->mpBegin[index];
            tribe->m26c = ((SimClass*)CinematicManager())->CreateEntryCopy((Sub const*)def,
                (V3_s00bc_6360 const*)tribe->mSub.Slot2c(), (V3_s00bc_6360 const*)tribe->mSub.Slot5c(&direction));
        }
    }
    if (tribe->m26c != -1) {
        cBundleObj* bundle = (cBundleObj*)c->mBundle.FUN_00cee330();
        if (bundle != 0) {
            ((::cTribe_s00c9_47d0*)((SP::cSPCreatureCitizen*)c)->GetTribe())->SquirtFishingSplash(bundle->mf134);
            cTribe_s00da_dce0* owner = c->GetTribe();
            ((COrder*)SP::BundleManager())->FUN_00ac7eb0((COrder*)bundle, owner != 0 ? (COrder*)&owner->m20c : 0);
        }

        c->mLoco.NotifyEc();
        SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)&c->mLoco);

        int vignette = tribe->m26c;
        st->mVignette = vignette;
        return ((VignetteMgr*)CinematicManager())->FUN_00bc4900(vignette, (cSPCreatureCitizen_s00da_cd40*)c, instant);
    }
    return false;
}
}  // namespace SP

struct il2c_vc0_s00dae420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual int s36();
};
struct il2c_vc2_s00dae420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45();
    virtual int s46(int);
};
struct il2c_vc3_s00dae420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc4_s00dae420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc5_s00dae420 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58();
    virtual void s59();
};
struct il2c_vc6_s00dae420 { virtual void s0(); virtual void s1(); };
struct il2c_gm1_s00dae420 { void m(); };
typedef void (il2c_gm1_s00dae420::*il2c_gp1_s00dae420)();
extern "C" unsigned char g_0147c260[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct LoungeGroup { void SetWord(int, unsigned int); };  // 0x00bc9bf0, SPGonzago/_at_00bc0000.cpp
// @ 0x00dae420
namespace SP {
float WORSHIP_ARTIFACT_Decide(cSPCreatureBase_s00da_dce0* c, int, int, int, int, int*, int*)
{
    int self = (int)c;
    int art;
    int bounds[3];
    if (((::Stimuli*)(*(int*)(self + 0xb4c) + 8))->Find(0, 262144) != 0) {
        return 0.0f;
    }
    if (((SP::cSPCreatureCitizen*)self)->GetTribe() != 0) {
        int* members = (int*)((il2c_vc0_s00dae420*)((SP::cSPCreatureCitizen*)self)->GetTribe())->s36();
        if ((unsigned int)((members[1] - members[0]) >> 2) < 8) {
            return 0.0f;
        }
    }
    int mgr = (int)SP::CinematicManager();
    int node = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(98805087, (bool (*)(void*, void*))&FUN_00da80f0, (void*)self);
    int found = 0;
    if (node != 0) {
        if (!((cOrderNode*)node)->IsDone()) {
            if (!(bool)((::Reg*)mgr)->isDisabled(((S_00bc9be0*)node)->get(0))) {
                (((il2c_gm1_s00dae420*)(self + 192))->*(*(il2c_gp1_s00dae420*)&(*(int*)((char*)*(int*)(self + 192) + 236))))();
                ((::cVarListEditor*)*(int*)(self + 0xb4c))->SetSelection((::SelItem*)node, self, 0, 0);
                ((::Reg_s00bc_4730*)mgr)->tryMove((::Creature*)((S_00bc9be0*)node)->get(0), (::Creature*)self, 0);
                _ReadWriteBarrier();
                return 1.0f;
            }
        }
    } else {
        int* range = (int*)((GObj*)(self + 192))->FUN_00c420d0();
        int it = range[0];
        int end = range[1];
        if (it != end) {
            do {
                if (*(int*)it != 0) {
                    art = ((il2c_vc2_s00dae420*)*(int*)it)->s46(48073779);
                    if (art != 0) {
                        if (((cPlanetaryArtifact*)art)->FUN_00c74ca0()) {
                            if (*(unsigned char*)(art + 0xab) != 0) {
                                found = 1;
                                break;
                            }
                        }
                    }
                }
                it += 4;
            } while (it != end);
        }
    }
    if (found == 0) {
        return 0.0f;
    }
    int sub = art + 0x34;
    int target = ((::SimClass*)mgr)->CreateEntry(-756287636, -1602165043,
        (V3_s00bc_6360 const*)((il2c_vc3_s00dae420*)sub)->s11(), (V3_s00bc_6360 const*)((il2c_vc4_s00dae420*)sub)->s23((int)&bounds));
    int count = ((::Reg*)mgr)->findValue(target);
    int created = (int)((::VignetteList*)::GetOrderManager())->Insert((const char*)98805087, count, 26129591, (int)g_0147c260);
    ((il2c_vc5_s00dae420*)(self + 192))->s59();
    ((::cVarListEditor*)*(int*)(self + 0xb4c))->SetSelection((::SelItem*)created, self, 0, 0);
    ((::LoungeGroup*)created)->SetWord(0, target);
    int old = *(int*)(created + 0x1a0);
    if (art != old) {
        ((il2c_vc6_s00dae420*)art)->s0();
        *(int*)(created + 0x1a0) = art;
        if (old != 0) {
            ((il2c_vc6_s00dae420*)old)->s1();
        }
    }
    ((::Reg_s00bc_4730*)mgr)->tryMove((::Creature*)((S_00bc9be0*)created)->get(0), (::Creature*)self, 0);
    return 1.0f;
}
}  // namespace SP

// @ 0x00dae630
namespace SP {
bool FUN_00dae630(cSPCreatureBase_s00da_dce0* c, int, int, int, int, DomesticationBlock* st, int)
{
    st->mId = 0;
    st->mb4 = 0;
    cOrderNode* node = c->mpBehavior->mpNode;
    if (node != 0) {
        uint32_t id = ((S_00bc9be0*)node)->get(0);
        st->mId = id;
        if (!((Reg*)SP::CinematicManager())->isDisabled(id)) {
            st->mb4 = 1;
            return true;
        }
    }
    return false;
}
}  // namespace SP

// @ 0x00dae680
namespace SP {
void FUN_00dae680(cSPCreatureBase_s00da_dce0* c, int, int, int, int, DomesticationBlock* st, int)
{
    cOrderNode* node = c->mpBehavior->mpNode;
    if (node != 0) {
        uint32_t id = st->mId;
        if (((S_00bc9be0*)node)->get(0) == id) {
            if (node->mState == 1) {
                ((Reg_s00bc_4730*)SP::CinematicManager())->resetByKey(id);
                if (st->mb4 != 0) {
                    cTribe_s00da_dce0* tribe = c->GetTribe();
                    if (tribe != 0) {
                        cTribeVec* v = tribe->GetMembers();
                        for (uint32_t* it = v->begin; it != v->end; ++it)
                            ((cSPCreatureBase_s00da_dce0*)*it)->mpBehavior->mStimuli
                                .SetStimulus(0, 0x40000, g_13ebc4c, 0);
                    }
                }
            }
            ((cVarListEditor*)c->mpBehavior)->ClearSelection();
        }
    }
}
}  // namespace SP

// @ 0x00dae730
namespace SP {
__declspec(noinline) void FUN_00dae730(SlotList* list)
{
    for (uint32_t* it = list->mpBegin; it != list->mpEnd; ++it)
        ((cSlotFiller*)SP::FruitManager())->FillSlots((void*)*it);
}
}  // namespace SP

// @ 0x00dae760
namespace SP {
float FUN_00dae760(cSPCreatureBase_s00da_dce0* c)
{
    if (!((SP::cSPCreatureCitizen*)c)->IsLeader())
        return 0.0f;
    if (!c->mLoco.IsAtGoal())
        return 0.0f;
    cAgentOrder_s00da_dce0* order = ((cAgentOrder_s00da_dce0*)((cAgentOrderManager*)c->mpBehavior)->FirstPending());
    if (order == 0 || order->mTag != 0x16)
        return 0.0f;
    uint32_t id = *((uint32_t*)((Property_s0057_27b0*)&order->mPayload)->GetUInt32Value());
    cOrderValue* value = (cOrderValue*)c->LookupOrder(id);
    if (value != 0 && value->mTag == 0x34)
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00dae7d0
namespace SP {
float FUN_00dae7d0(cSPCreatureBase_s00da_dce0* c)
{
    if (!((SP::cSPCreatureCitizen*)c)->IsLeader())
        return 0.0f;
    if (!c->mLoco.IsAtGoal())
        return 0.0f;
    cAgentOrder_s00da_dce0* order = ((cAgentOrder_s00da_dce0*)((cAgentOrderManager*)c->mpBehavior)->FirstPending());
    if (order == 0 || order->mTag != 0x16)
        return 0.0f;
    uint32_t id = *((uint32_t*)((Property_s0057_27b0*)&order->mPayload)->GetUInt32Value());
    cOrderValue* value = (cOrderValue*)c->LookupOrder(id);
    if (value != 0 && value->mTag == 0x36)
        return 1.0f;
    return 0.0f;
}
}  // namespace SP

// @ 0x00dae840
namespace SP {
bool FUN_00dae840(cSPCreatureBase_s00da_dce0* c, int, int, int, int, OrderValueBlock* st, int)
{
    cAgentOrder_s00da_dce0* order = ((cAgentOrder_s00da_dce0*)((cAgentOrderManager*)c->mpBehavior)->FirstPending());
    if (order == 0 || order->mTag != 0x16)
        return false;

    cOrderPayload* pl = &order->mPayload;
    uint16_t tag = pl->mTag12;
    uint32_t* src;
    if (tag == 0xa || tag == 0x10) {
        if ((pl->mFlags10 & 0x30) != 0)
            src = *(uint32_t**)pl;
        else
            src = tag != 0 ? (uint32_t*)pl : 0;
    }
    else {
        src = (uint32_t*)&::kDefaultUInt32Value;
    }

    uint32_t value = *src;
    st->mValue = value;
    st->mZero4 = 0;
    st->mZero8 = 0;
    return c->LookupOrder(st->mValue) != 0;
}
}  // namespace SP

struct il2c_gm0_s00dae8c0 { int m(); };
typedef int (il2c_gm0_s00dae8c0::*il2c_gp0_s00dae8c0)();
struct il2c_vc1_s00dae8c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual int s45(int);
};
struct C_00bc96a0_s00dae8c0 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bc9b50_s00dae8c0 { int FUN_00bc9b50(); };
// @ 0x00dae8c0
namespace SP {
float FUN_00dae8c0(cSPCreatureBase_s00da_dce0* c)
{
    int t1019;
    char* __restrict rp_a4 = (char*)c;
    int t1008 = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(1961539576, 0, (void*)c);
    if ((unsigned char)((int)((SP::cSPCreatureCitizen*)(int)c)->IsLeader()) != (unsigned char)0) {
        t1019 = (int)(((il2c_gm0_s00dae8c0*)((int)c + 192))->*(*(il2c_gp0_s00dae8c0*)&(*(int*)((char*)*(int*)(rp_a4 + 192) + 88))))();
        if ((unsigned char)t1019 != (unsigned char)0) {
            if (t1008 != 0) {
                return (float)((float)0);
            }
            t1019 = (int)((cAgentOrderManager*)*(int*)(rp_a4 + 2892))->FirstPending();
            if (t1019 == 0) {
                return (float)((float)0);
            }
            if (*(int*)t1019 != 22) {
                return (float)((float)0);
            }
            int t1029 = *(int*)((int)((Property_s0057_27b0*)(t1019 + 57))->GetUInt32Value());
            t1019 = (int)((il2c_vc1_s00dae8c0*)c)->s45(t1029);
            if (t1019 == 0) {
                return (float)((float)0);
            }
            if (*(int*)((char*)t1019 + 8) != 56) {
                return (float)((float)0);
            }
            return (float)((float)1);
        }
    }
    t1019 = (int)((C_00bc96a0_s00dae8c0*)(*(int*)(rp_a4 + 2892) + 8))->FUN_00bc96a0(0, 268435456);
    if (t1019 != 0) {
        if (*(int*)((char*)t1019 + 12) != 1) {
            return (float)((float)0);
        }
    }
    if (t1008 != 0) {
        t1019 = (int)((C_00bc9b50_s00dae8c0*)t1008)->FUN_00bc9b50();
        if ((unsigned char)t1019 == (unsigned char)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}
}  // namespace SP

struct R_s00dae980 {
    static int __cdecl FUN_00b3d2c0(...);
    static bool __cdecl FUN_00da6270(...);
    static void __cdecl FUN_00da63e0(...);
};
struct S8_00dae980;
struct S1_00dae980;
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_gm0_s00dae980 { int m(); };
typedef int (il2c_gm0_s00dae980::*il2c_gp0_s00dae980)();
struct il2c_gm1_s00dae980 { int m(); };
typedef int (il2c_gm1_s00dae980::*il2c_gp1_s00dae980)();
extern "C" float g_0147c218;
extern "C" float g_01581368;
extern "C" unsigned char g_01581374[];
extern "C" float g_01581378;
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00b5f950_s00dae980 { void FUN_00b5f950(S1_00dae980*); };
struct C_00bc97f0_s00dae980 { void FUN_00bc97f0(S1_00dae980*, unsigned int, float, S1_00dae980*); };
struct C_00d00780_s00dae980 { void FUN_00d00780(float); };
struct S1_00dae980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual int v36();
    char pad_4[712];
    float f_2cc;
};
struct S2_00dae980 {
    int f_0;
    int f_4;
};
struct S3_00dae980 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual int v19();
    int FUN_00c12310(unsigned int, unsigned int, unsigned int);
    bool FUN_00c12400(unsigned int);
    int FUN_00c232d0();
    char pad_4[2888];
    S8_00dae980* f_b4c;
};
struct S5_00dae980 {
    char pad_0[2892];
    int f_b4c;
};
struct S8_00dae980 {
    char pad_0[1536];
    int f_600;
};
struct S9_00dae980 {
    char pad_0[420];
    int f_1a4;
    char pad_1a8[4];
    unsigned char f_1ac;
};
struct S10_00dae980 {
    bool FUN_00a75010();
};
// @ 0x00dae980
uint8_t __cdecl FUN_00dae980(CC* self, int a1, int a2, int a3, int a4, int* a5)
{
    S1_00dae980* obj1;
    S9_00dae980* obj2 = (S9_00dae980*)((S3_00dae980*)self)->f_b4c->f_600;
    if (((S10_00dae980*)((S3_00dae980*)self)->f_b4c->f_600)->FUN_00a75010()) {
        return (uint8_t)(false);
    }
    int r1 = (int)((SP::cSPCreatureCitizen*)((S3_00dae980*)self))->IsLeader();
    int il2c_f1b = 0;
    int il2c_f2c = 0;
    if ((unsigned char)r1 != 0) {
        int t1019 = (int)((S3_00dae980*)self) + 192;
        if ((unsigned char)((int)(((il2c_gm0_s00dae980*)t1019)->*(*(il2c_gp0_s00dae980*)&(*(int*)((char*)(((int)(*(int*)t1019))) + 88))))()) != (unsigned char)0) {
            switch ((unsigned int)obj2->f_1a4) {
              default:
                il2c_f1b = 1;
                break;
              case 2:
                obj1 = 0;
                ((C_00bc97f0_s00dae980*)((int)((S3_00dae980*)self)->f_b4c + 8))->FUN_00bc97f0(obj1, 32, g_0147c218, obj1);
                _ReadWriteBarrier();
                return (uint8_t)((bool)(unsigned char)FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)(((S3_00dae980*)self)), 22));
              case 1:
                if (!((S3_00dae980*)self)->FUN_00c12400(((S2_00dae980*)a5)->f_4)) {
                    il2c_f2c = 1;
                    break;
                }
                obj2->f_1a4 = 2;
                return (uint8_t)(true);
              case 0:
                ((S2_00dae980*)a5)->f_4 = ((cSPCreatureBase_s00c1_2310*)((S3_00dae980*)self))->InterruptAnimation((unsigned int)(-1259686100), (int)(-1), (char)0);
                obj2->f_1a4 = 1;
                return (uint8_t)(true);
            }
        }
    }
    if (il2c_f2c == 0) {
        if (il2c_f1b == 0) {
            switch ((unsigned int)((S2_00dae980*)a5)->f_0) {
              case 2:
                if (((S3_00dae980*)self)->FUN_00c12400(((S2_00dae980*)a5)->f_4)) {
                    return (uint8_t)(false);
                  case 1:
                    if (((S3_00dae980*)self)->FUN_00c12400(((S2_00dae980*)a5)->f_4)) {
                        ((S2_00dae980*)a5)->f_4 = ((cSPCreatureBase_s00c1_2310*)((S3_00dae980*)self))->InterruptAnimation(92143877, (int)(-1), (char)0);
                        ((S2_00dae980*)a5)->f_0 = 2;
                        return (uint8_t)(true);
                      case 0:
                        int t1086 = (int)((S3_00dae980*)self) + 192;
                        int t1087 = (int)(((il2c_gm1_s00dae980*)t1086)->*(*(il2c_gp1_s00dae980*)&(*(int*)((char*)(((int)(*(int*)t1086))) + 88))))();
                        if ((unsigned char)t1087 == 0) {
                            if (obj2->f_1ac == (unsigned char)t1087) {
                                obj2->f_1ac = 1;
                                float f1 = ((RelBook*)R_s00dae980::FUN_00b3d2c0())->CalculateAbsolute((unsigned int)(((S3_00dae980*)self)->v19()), (unsigned int)((int)((SP::cGameNounManager*)FUN_00b3d300())->GetPlayerPoliticalID()), 0);
                                float f2 = f1;
                                ((C_00d00780_s00dae980*)R_s00dae980::FUN_00b3d2c0())->FUN_00d00780(f1);
                                float f3 = g_01581368 - f2;
                                float f4 = f3;
                                if (f3 > 0.0f) {
                                    ((SP::cRelationshipManager*)R_s00dae980::FUN_00b3d2c0())->RecordEvent((unsigned int)(((S3_00dae980*)self)->v19()), (unsigned int)((int)((SP::cGameNounManager*)FUN_00b3d300())->GetPlayerPoliticalID()), (SP::eRelationshipEvents)87084807, f4);
                                }
                                ((C_00b5f950_s00dae980*)((int)obj2 + 424))->FUN_00b5f950(((S1_00dae980*)((SP::cSPCreatureCitizen*)self)->GetTribe()));
                                if (*g_01581374 != 0) {
                                    ((S1_00dae980*)((SP::cSPCreatureCitizen*)self)->GetTribe())->f_2cc = g_01581378;
                                    S1_00dae980* obj3 = (S1_00dae980*)((SP::cGameNounManager*)FUN_00b3d300())->GetPlayerTribe();
                                    S2_00dae980* obj4 = (S2_00dae980*)((S1_00dae980*)((SP::cSPCreatureCitizen*)self)->GetTribe())->v36();
                                    int n1 = obj4->f_0;
                                    int n2 = obj4->f_4;
                                    int n3 = obj4->f_4;
                                    if (n1 != n2) {
                                        do {
                                            S5_00dae980* obj5 = (S5_00dae980*)*(int*)n1;
                                            FUN_00da63e0((SP::cSPCreatureCitizen *)obj5, (SP::cTribe *)obj3);
                                            ((C_00bc97f0_s00dae980*)(obj5->f_b4c + 8))->FUN_00bc97f0(0, 4194304, 5.0f, obj3);
                                            n1 += 4;
                                        } while (n1 != n3);
                                    }
                                    S2_00dae980* obj6 = (S2_00dae980*)obj3->v36();
                                    int n4 = obj6->f_0;
                                    int n5 = obj6->f_4;
                                    if (n4 != n5) {
                                        do {
                                            S5_00dae980* obj7 = (S5_00dae980*)*(int*)n4;
                                            FUN_00da63e0((SP::cSPCreatureCitizen *)obj7, (SP::cTribe *)(((S1_00dae980*)((SP::cSPCreatureCitizen*)self)->GetTribe())));
                                            ((C_00bc97f0_s00dae980*)(obj7->f_b4c + 8))->FUN_00bc97f0(0, 4194304, 5.0f, ((S1_00dae980*)((SP::cSPCreatureCitizen*)self)->GetTribe()));
                                            n4 += 4;
                                        } while (n4 != n5);
                                    }
                                }
                            }
                        }
                        int r2 = ((cSPCreatureBase_s00c1_2310*)((S3_00dae980*)self))->InterruptAnimation(1424674173, (int)(-1), (char)0);
                        ((S2_00dae980*)a5)->f_0 = 1;
                        ((S2_00dae980*)a5)->f_4 = r2;
                    }
                }
            }
        }
    }
    return (uint8_t)(true);
}

// @ 0x00daeca0
uint8_t __cdecl FUN_00daeca0(CC* self, int a1, int a2, int a3, int a4, Out* a5)
{
    OrderRec* order = (OrderRec*)((cAgentOrderManager*)self->mpB4C)->FirstPending();
    if (order != 0 && order->mField00 == 0x16) {
        OrderSub39* sub = &order->mSub39;
        uint16_t s = sub->mField12;
        int32_t* src;
        if (s == 0x0a || s == 0x10) {
            if ((sub->mByte10 & 0x30) != 0)
                src = (int32_t*)sub->mField00;
            else
                src = (int32_t*)(s ? sub : 0);
        } else {
            src = (int32_t*)&::kDefaultUInt32Value;
        }
        int32_t v = *src;
        a5->f0 = v;
        a5->f4 = 0;
        a5->f8 = 0;
        a5->fC = 0;
        a5->f10 = -1;
        return (uint8_t)(self->base.Slot45(a5->f0) != 0 ? 1 : 0);
    }
    return 0;
}

// @ 0x00daed20
struct SlotNode_00daed20 { unsigned flags; char pad[0x250 - 4]; };   // one 0x250-byte record of the table
int SlotTable::FUN_00daed20(int idx)
{
    for (;;)
    {
        bool stop = (((SlotNode_00daed20*)mpBase)[idx].flags >> 0x1e) & 1;
        if (stop)
            return 0x3fffffff;
        ++idx;
        bool empty = (((SlotNode_00daed20*)mpBase)[idx].flags >> 0x1f) & 1;
        if (!empty)
            return idx;
    }
}

// ---- items of slice s00dae980 (sparse hash-table rehash helper) ----
struct HNode_s00dae980 {
    uint32_t mKey;                           // +0x00
    char     pad04[0x10 - 0x04];
    HNode_s00dae980* mpNext;                 // +0x10
};
struct FixedBucketPool_s00dae980 {           // eastl::fixed_hashtable_allocator
    struct Link { Link* mpNext; };
    Link*  mpHead;                           // +0x00 (free list)
    Link*  mpNext;                           // +0x04
    void*  mpPoolBegin;                      // +0x08
    void*  mpPoolEnd;                        // +0x0c
    uint32_t mnNodeSize;                     // +0x10
    void*  mpBucketBuffer;                   // +0x14 (inline buckets)

    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                ((Link*)p)->mpNext = mpHead;
                mpHead = (Link*)p;
            } else
                operator delete[](p);
        }
    }
};
struct HTable2_s00dae980 {
    char      pad000[4];
    HNode_s00dae980** mpBuckets;             // +0x04
    uint32_t  mnBuckets;                     // +0x08
    char      pad00c[0x1c - 0x0c];
    FixedBucketPool_s00dae980 mAllocator;    // +0x1c

    HNode_s00dae980** FUN_00daed90(uint32_t n);  // 0x00daed90 (thiscall)
    void Rehash(uint32_t n);               // 0x00daee00 (thiscall, rehash)
    void FreeBuckets(HNode_s00dae980** buckets, uint32_t count)
    {
        if (count > 1)
            mAllocator.deallocate(buckets);
    }
};

// @ 0x00daee00
void HTable2_s00dae980::Rehash(uint32_t n)
{
    HNode_s00dae980** newbuckets = FUN_00daed90(n);
    for (uint32_t i = 0; i < mnBuckets; ++i) {
        HNode_s00dae980* node;
        while ((node = mpBuckets[i]) != 0) {
            const uint32_t h = node->mKey % n;
            mpBuckets[i] = node->mpNext;
            node->mpNext = newbuckets[h];
            newbuckets[h] = node;
        }
    }
    FreeBuckets(mpBuckets, mnBuckets);
    mnBuckets = n;
    mpBuckets = newbuckets;
}
__forceinline void HT_00db7fc0::Rehash(unsigned int n) { ((HTable2_s00dae980*)this)->Rehash(n); }

// @ 0x00daeea0
void __stdcall FUN_00daeea0(Slot250* a, Slot250* b)
{
    for (; a < b; ++a) {
        if (((u8)((uint32_t)a->mFlags >> 31) & 1) == 0)
            a->mObj.Slot0(0);
    }
}

extern "C" void __cdecl FUN_009c37dc(...);
struct il2c_vc0_s00daeee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc1_s00daeee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00daeee0 {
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
struct il2c_vc3_s00daeee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc4_s00daeee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual float s22();
};
struct il2c_vc5_s00daeee0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
extern "C" unsigned char g_01581288[];
struct C_00d997e0_s00daeee0 { void FUN_00d997e0(); };
// @ 0x00daeee0
long double __cdecl FUN_00daeee0(CC* self, int a1, int a2, int a3, void* a4, uint8_t* a5)
{
    int t1005;
    int v_l8;
    int t1019;
    int t1075;
    float t8;
    float t28;
    int t1028;
    int t1031;
    int t1032;
    int t1033;
    int t1036;
    int t1039;
    float v_l4;
    int t1058;
    float t1062;
    float t1064;
    float t1066;
    float t1067;
    float t1070;
    float t1073;
    float t1074;
    int t1077;
    int t1082;
    t1005 = (int)self;
    if (((int)((SP::cSPCreatureCitizen*)t1005)->GetSpecializedTool()) == 9) {
        v_l8 = ((int)((il2c_vc0_s00daeee0*)(int)self)->s19());
        t1019 = (int)((il2c_vc1_s00daeee0*)((int)((int)self + 192)))->s11();
        t1075 = 0;
        t8 = (float)SP::GetPropertyFloat((SP::cPropertyList const *)(*(int*)g_01581288), (unsigned int)((int)&FUN_009c37dc), 20.0f);
        t28 = t8 * t8;
        t1028 = (int)((GObj*)((int)((int)self + 192)))->FUN_00c420d0();
        t1031 = *(int*)t1028;
        t1032 = *(int*)((char*)t1028 + 4);
        if (t1031 != t1032) {
            do {
                t1033 = *(int*)t1031;
                if (t1033 != 0) {
                    t1036 = (int)((il2c_vc2_s00daeee0*)t1033)->s46((int)((-828414407)));
                } else {
                    t1036 = 0;
                }
                t1039 = (int)((int(__cdecl*)(...))&FUN_00d99470)((unsigned int)(t1036));
                if (t1039 != 0) {
                    if (((int)((il2c_vc3_s00daeee0*)t1039)->s19()) == v_l8) {
                        v_l4 = *(float*)((char*)t1039 + 1504);
                        if (((float)((il2c_vc4_s00daeee0*)((t1039 + 1448)))->s22()) > v_l4) {
                            t1058 = (int)((il2c_vc5_s00daeee0*)((t1039 + 192)))->s11();
                            t1062 = *(float*)((char*)t1019 + 4) - (float)*(float*)((char*)t1058 + 4);
                            t1064 = *(float*)t1019 - (float)*(float*)t1058;
                            t1066 = *(float*)((char*)t1019 + 8) - (float)*(float*)((char*)t1058 + 8);
                            t1067 = t1062;
                            t1070 = t1066;
                            t1073 = ((t1064 * t1064) + (t1067 * t1062)) + (t1070 * t1066);
                            t1074 = t28;
                            if (t1074 > t1073) {
                                t28 = t1073;
                                t1075 = t1039;
                            }
                        }
                    }
                }
                t1031 = t1031 + 4;
            } while (t1031 != t1032);
            if (t1075 != 0) {
                if ((int)a4 != 0) {
                    t1077 = (int)a4;
                    ((behavior_stimuli*)((C_00d997e0_s00daeee0*)t1077))->GetAny();
                    t1082 = t1075 + 1448;
                } else {
                    t1082 = t1075 + 1448;
                }
                *(int*)((char*)a4 + 4) = t1082;
                *(unsigned char*)(char*)a5 = (unsigned char)1;
                return (long double)((float)1);
            }
        }
    }
    return (long double)((float)0);
}

// @ 0x00daf270
void __cdecl FUN_00daf270(CC* self, int a1, int a2, int a3, int a4, State270* a5)
{
    if (a5->mp0 != 0) {
        GObj* p = self->m58.Slot10();
        if (p != 0) {
            int32_t x = a5->mp0->Slot7();
            if (p->Slot7() == x)
                self->m58.Slot13();
        }
    }
    GObj* p4 = a5->mp4;
    if (p4 != 0)
        p4->Slot5();
    if (a5->mp0 != 0)
        a5->mp0->Release();
}

struct FleeSpatial_00daf2e0 : SP::cSpatialObject { };

typedef rw::math::fpu::Vector3Template<float, 0> FleeVector;
static inline FleeVector FleeDifference(const FleeVector& a, const FleeVector& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    FleeVector difference;
    difference.x = x;
    difference.y = y;
    difference.z = z;
    return difference;
}
static inline cSPVector3 FleeScaled(const cSPVector3& v, const float& scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static inline cSPVector3 FleeProduct(const cSPVector3& v, float scale)
{
    float x = v.x;
    float y = v.y;
    float z = v.z;
    const float factor = scale;
    x *= factor;
    y *= factor;
    z *= factor;
    return cSPVector3(x, y, z);
}
static inline cSPVector3 FleeSum(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return cSPVector3(sum.x, sum.y, sum.z);
}

// The rotation by an angle about an axis.
struct FleeRotation {
    float x, y, z, w;
    FleeRotation(const cSPVector3& axis, const float& angle)
    {
        cSPVector3 v = FleeProduct(axis, (float)sin(angle * 0.5f));
        x = v.x;
        y = v.y;
        z = v.z;
        w = (float)cos(angle * 0.5f);
    }
};

// SP::normalized_safe seen as the function that returns its vector by value.
typedef rwVec3*    (*NormalizeOutFn)(rwVec3*, const rwVec3*);
typedef cSPVector3 (*NormalizeValueFn)(const cSPVector3&);
typedef const cSPVector3& (*RotateOutFn)(cSPVector3*, const cSPVector3&, const FleeRotation&);

static inline void FleeNormalize(cSPVector3* out, const cSPVector3& v) { SP::normalized_safe((rwVec3*)out, (const rwVec3*)&v); }
static __forceinline void FleeDirection(cSPVector3* out, const cSPVector3& to, const cSPVector3& from)
{
    cSPVector3 difference = FleeDifference(to, from);
    FleeNormalize(out, difference);
}
static __forceinline const cSPVector3& FleeRotated(cSPVector3* out, const cSPVector3& v, const cSPVector3& axis, const float& angle)
{
    return ((RotateOutFn)mig59acb0::port59aed0::Rotate)(out, v, FleeRotation(axis, angle));
}

// Runs for up to 7 seconds. With tribe byte 0x556 set the citizen runs away from the tribe, within 80 degrees of the
// straight line; otherwise it picks a random spot around the tribe. The locals `away` and `rotated` stand before
// `position` because cl orders the operands of the sum by symbol number.
// @ 0x00daf2e0
bool TRIBE_FLEE_Tick(CC* citizen, int, int, int, int bAlert, StateFlee* state, int, float dt)
{
    CC* self = citizen;
    if (state->mTimer > 7.0f)
        return false;
    state->mTimer += dt;

    switch (state->mMode) {
    case 0: {
        int stimulus = self->mpB4C->mStimuli.PlayIdleAnimation(0, 0x8000);
        if (stimulus != 0 && *(int*)(stimulus + 0xc) == 0x5f0abb4)
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5f0abb4, -1, 0);
        else if (bAlert == 1)
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(sMathRandom.RandomUint32Uniform(3) + 0x2481dc8, -1, 0);
        else
            ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x2c38d92, -1, 0);

        TribeObj* tribe = self->GetTribe();
        float radius = tribe->Slot24f();
        cSPVector3 destination = *(const cSPVector3*)g_169f3b8;
        if (tribe->m556 != 0) {
            cSPVector3 away;
            cSPVector3 rotated;
            const cSPVector3& position = ((FleeSpatial_00daf2e0*)&self->mC0)->GetPosition();
            FleeDirection(&away, ((FleeSpatial_00daf2e0*)&self->mC0)->GetPosition(), ((FleeSpatial_00daf2e0*)&tribe->m120)->GetPosition());
            float angle = RandomRange(-1.3962634f, 1.3962634f);
            cSPVector3 target = FleeSum(position, FleeScaled(
                FleeRotated(&rotated, away, ((NormalizeValueFn)(NormalizeOutFn)SP::normalized_safe)(position), angle), radius));
            destination = SP::PlanetModel()->DirectionToSurfacePosition(target);
        } else {
            destination = SP::PlanetModel()->MakeRandomWorldPosition(
                ((FleeSpatial_00daf2e0*)&tribe->m120)->GetPosition(), radius, self->mC0.Slot29f() + radius);
        }
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)3, (::Vec3f*)&destination, 1.0f, 2.0f);

        void* bundle = self->m34.FUN_00cee330();
        if (bundle != 0)
            ((::Manager0*)SP::BundleManager())->FUN_00ac7de0(bundle, ((Container*)SP::BundleManager())->getContainer());
        state->mMode = 1;
        break;
    }
    case 1:
        if (self->mC0.IsNearGoal()) {
            if (state->mFlag8 == 0)
                return false;
            state->mMode = 0;
            return true;
        }
        break;
    }
    return true;
}

// @ 0x00daf620
bool __cdecl TRIBE_COWER_Activate(CC* self, int a1, int a2, int a3, int a4, ActState* a5, A6* a6)
{
    if (a5 != 0)
        a5->mp0 = 0;
    GObj* m = a6->mp4;
    GObj* o;
    if (m != 0)
        o = m->Slot23(0xb033b403);
    else
        o = 0;
    GObj* old = a5->mp0;
    if (o != old) {
        if (o != 0)
            o->Slot0();
        a5->mp0 = o;
        if (old != 0)
            old->Release();
    }
    float f = (float)a6->m18;
    a5->mf4 = f * f;
    ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x2481dce, -1, 0);
    return a5->mp0 != 0;
}

// @ 0x00daf6b0
void __cdecl FUN_00daf6b0(CC* self, int a1, int a2, int a3, int a4, void** p)
{
    ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
    if (p != 0 && *p != 0)
        ((GObj*)*p)->Release();
}

// @ 0x00daf6e0
uint8_t __cdecl FUN_00daf6e0(CC* self, int a1, int a2, int a3, int a4, GObj** a5, A6* a6)
{
    if (a5 != 0)
        *a5 = 0;
    GObj* m = a6->mp4;
    GObj* o;
    if (m != 0)
        o = m->Slot23(0xce9f6639);
    else
        o = 0;
    GObj* old = *a5;
    if (o != old) {
        if (o != 0)
            o->Slot0();
        *a5 = o;
        if (old != 0)
            old->Release();
    }
    if (*a5 != 0) {
        ((SP::cSPCreatureCitizen*)self)->RebuildCitizenOrderListDefault();
        GObj* q = *a5;
        void* arg = (q != 0) ? (void*)((char*)q + 0x5a8) : 0;
        self->base.Slot33(arg, 1, 4);
        return 1;
    }
    return (uint8_t)FUN_00da6270(self, 5);
}

// @ 0x00daf780
void __cdecl FUN_00daf780(CC* self, int a1, int a2, int a3, int a4, State780* a5)
{
    GObj* o = a5->mp0;
    if (o != 0)
        o->Func_c17350(0x562d214, 0);
    self->base.Slot33(0, 0, 0);
    self->mC0.Slot59();
    if (self->mByteB5e == 0)
        ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
    GObj* o2 = a5->mp0;
    if (o2 != 0)
        o2->Release();
}

// @ 0x00daf7f0
void __cdecl FUN_00daf7f0(CC* self, int a1, int a2, int a3, int a4, S5* a5)
{
    if (a5->mb04 != 0)
        ((CreatureBase*)self)->PlayAnimation(0x2796b28, 1, -1);
    GObj* o = a5->mp0c;
    if (o != 0)
        o->Release();
}

__forceinline char FUN_00da6270_s00da_f820(void* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }

// @ 0x00daf820
char SP_TRIBE_HEAL_SELF_Tick(cCreature* pCreature, void* a2, void* a3, void* a4, void* a5, HealState* pState)
{
    cCreature* creature = pCreature;
    HealState* state = pState;
    if (((SP::cSPCreatureBase*)creature)->GetHunger() == 0.0f)
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 5);
    switch (state->m00)
    {
    case 0:
        if (creature->PutAwayToolExceptFor(0))
        {
            creature->SetToolOnAnimEvent(0);
        }
        else
        {
            cTribe_s00da_f820* tribe = state->m0c;
            const cSPVector3& tribePosition = ((SP::cSpatialObject*)&tribe->m120)->GetPosition();
            const cSPVector3& position = ((SP::cSpatialObject*)&creature->mLoco_c0)->GetPosition();
            cSPVector3 delta;
            delta.x = position.x - tribePosition.x;
            delta.y = position.y - tribePosition.y;
            delta.z = position.z - tribePosition.z;
            float radius = ((IntrudedTribe*)tribe)->GetTerritoryRadius();
            if (delta.x * delta.x + delta.y * delta.y + delta.z * delta.z > radius * radius)
            {
                cSPVector3 target = SP::PlanetModel()->MakeRandomWorldPosition(
                    ((SP::cSpatialObject*)&tribe->m120)->GetPosition(), 2.0f, ((IntrudedTribe*)tribe)->GetTerritoryRadius());
                creature->MoveToPointAtSpeed(2, (const Vector3*)&target, 1.0f, 2.0f);
            }
            else
            {
                creature->mLoco_c0.pv59();
            }
            state->m00 = 1;
        }
        break;
    case 1:
        if (creature->mLoco_c0.FUN_00c42e20())
        {
            // heal 1% of the full health per second, times the factor of the tribe's healing tool
            float amount = ((SP::Obj5a8*)&creature->m5a8)->GetFloat() * 0.01f;
            if (((cTribe*)state->m0c)->GetToolOfType(9))
                state->m08 = SP::GetPropertyFloat((const SP::cPropertyList*)g_pPropertyMgr, 0xf3faac05u, 5.0f) * amount * 0.001f;
            else
                state->m08 = SP::GetPropertyFloat((const SP::cPropertyList*)g_pPropertyMgr, 0xa1b01538u, 2.0f) * amount * 0.001f;
            ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(0x2796b22, -1, 0);
            ((CreatureBase*)creature)->PlayAnimation(0x2796b25, 1, -1);
            state->m00 = 2;
            state->m04 = 1;
        }
        break;
    case 2:
        if (creature->FUN_00c123f0(0x2796b22))
        {
            if (!creature->FUN_00c0e0c0(0x2796b25))
                ((CreatureBase*)creature)->PlayAnimation(0x2796b25, 1, -1);
            state->m00 = 3;
        }
        break;
    case 3:
    {
        ((SP::cCombatant*)&creature->m5a8)->PartialRepair(((cBehaviorMgr*)SP::BehaviorManager())->pv4() * state->m08);
        float health = creature->m5e0;
        float maxHealth = ((SP::Obj5a8*)&creature->m5a8)->GetFloat();
        if (health >= maxHealth)
        {
            ((CreatureBase*)creature)->PlayAnimation(0x2796b28, 1, -1);
            state->m00 = 4;
            state->m04 = 0;
        }
        break;
    }
    case 4:
        if (creature->FUN_00c123f0(0x2796b28))
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 5);
        break;
    }
    return 1;
}

// ---- items of slice s00dafb60 begin
extern "C" void __cdecl FUN_0116d858(...);
struct il2c_vc0_s00dafb60 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00dafb60 {
    virtual void s0();
};
struct il2c_vc2_s00dafb60 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00dafb60 {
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
    virtual int s22();
};
struct il2c_vc4_s00dafb60 {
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
// ---- items of slice s00dafb60 end

// @ 0x00dafb60
extern "C" bool __cdecl FUN_00dafb60(int a4, int a8, int a12, int a16, int a20, int a24, int a28)
{
    int t1003;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1025;
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    int t1041;
    int t1042;
    bool t1043;
    bool t1045;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24))) = (int)((int)0);
    }
    t1003 = (int)(*(int*)((char*)((int)(a28)) + 8));
    if (t1003 != (int)0) {
        t1008 = (int)((il2c_vc0_s00dafb60*)(t1003))->s3((int)((int)&FUN_0116d858));
        t1011 = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(*(int*)((char*)((int)(a24))));
    if (t1011 != t1012) {
        if (t1011 != (int)0) {
            t1015 = (int)(t1011);
            ((il2c_vc1_s00dafb60*)(t1015))->s0();
        }
        *(int*)((char*)((int)(a24))) = (int)(t1011);
        if (t1012 != (int)0) {
            t1021 = (int)(t1012);
            ((il2c_vc2_s00dafb60*)(t1021))->s1();
        }
    }
    t1025 = (int)(*(int*)((char*)((int)(a24))));
    *(int*)((char*)((int)(a24)) + 24) = (int)((int)(-1));
    if (t1025 != (int)0) {
        *(int*)((char*)((int)(a24)) + 20) = (int)((int)0);
        *(int*)((char*)((int)(a24)) + 28) = (int)((int)0);
        t1030 = (int)((il2c_vc3_s00dafb60*)(t1025))->s22();
        *(int*)((char*)((int)(a24)) + 16) = (int)(t1030);
        t1033 = (int)(*(int*)((char*)((int)(a24))));
        t1037 = (int)((il2c_vc4_s00dafb60*)((t1033 + (int)(52))))->s11();
        t1040 = (int)(*(int*)((char*)(t1037)));
        *(int*)((char*)((int)(a24)) + 4) = (int)(t1040);
        t1041 = (int)(*(int*)((char*)(t1037) + 4));
        *(int*)((char*)((int)(a24)) + 8) = (int)(t1041);
        t1042 = (int)(*(int*)((char*)(t1037) + 8));
        *(int*)((char*)((int)(a24)) + 12) = (int)(t1042);
        t1043 = true;
        return (bool)(t1043);
    }
    t1045 = false;
    return (bool)(t1045);
}

// @ 0x00dafc00
void FUN_00dafc00(cCreature* a1, void* a2, void* a3, void* a4, void* a5, GetState* a6)
{
    a1->FUN_00c14750(a1->mLoco_c0.pv62() == 0);
    a1->pv33(0, 0, 0);
    cTribe_s00da_f820* t = a1->GetTribe();
    if (t != 0 && a6->m18 >= 0 && a6->m00.mpRef != 0)
        t->FindSpot(a6->m10, a6->m18);
    if (a6 != 0 && a6->m00.mpRef != 0)
        a6->m00.mpRef->pv1();
}

// @ 0x00dafc80
char FUN_00dafc80(cCreature* a1, void* a2, void* a3, void* a4, void* a5, CharState* a6, A7Obj* a7)
{
    if (a6 != 0)
        a6->m04.mpRef = 0;
    void* play = a1->mB4c->mAnim.Play(0x40, 0);
    a6->m00 = 2;
    RefAssign((void**)&a6->m04.mpRef, FUN_00d998d0(play, 0x116d858));
    a6->m18 = -1;
    if (a7 != 0)
    {
        cTribe_s00da_f820* o = a7->m08;
        IWin* nb = o != 0 ? o->pv3(0x116d858) : (IWin*)0;
        RefAssign((void**)&a6->m04.mpRef, nb);
    }
    ((cTribe_s00c9_d010*)a6->m04.mpRef)->FUN_00c9d010();
    Vector3* p = a6->m04.mpRef->m34.pv11();
    a6->m08 = *p;
    a6->m14 = 0;
    a1->pv33(a6->m04.mpRef != 0 ? (void*)&a6->m04.mpRef->m120 : 0, 1, 0);
    a1->FUN_00c14750(1);
    return 1;
}

// @ 0x00dafd90
void FUN_00dafd90(cCreature* a1, void* a2, void* a3, void* a4, void* a5, DeactState* a6)
{
    a1->FUN_00c14750(0);
    a1->FUN_00c17350(0x55559ef, 0);
    a1->pv33(0, 0, 0);
    if (a6->m04.mpRef != 0)
        ((cTribe_s00c9_d020*)a6->m04.mpRef)->FUN_00c9d020();
    if (a6->m14 != 0 && SP::GetCurrentGameMode() == SP::kTribeMode && a1->mLoco_c0.pv22() != 0)
    {
        if (TribeMissionManager(0x7d7315c8)->FUN_00b6fa60() != 0)
            ((cTribeModeStrategy_s00cd6980*)SP::TribeModeStrategy())->RaiseEvent(0x7d7315c8);
    }
    cTribe_s00da_f820* t = a1->GetTribe();
    if (t != 0 && a6->m18 >= 0)
        ((SP::cTribe_s00c9_82a0*)t)->FindSpot((int)a6->m04.mpRef->pv22(), a6->m18);
    cTribe_s00da_f820* s = a6->m04.mpRef;
    if (s != 0)
        s->pv1();
}

// @ 0x00dafe60
extern const float kF1581370;                          // 0x01581370
extern "C" const char kTribeRaid[] = "TribeRaid";                    // 0x0147c274
struct ToolState {                                     // TRIBE_DESTROY_TOOL_Activate arg 6
    int32_t m00;                       // +0x00
    RefText m04;                       // +0x04
    RefText m08;                       // +0x08
    RefText m0c;                       // +0x0c
    Vector3 m10;                       // +0x10
    int32_t m1c;                       // +0x1c
    uint8_t pad20[0xc];                // +0x20..+0x2c
    float   m2c;                       // +0x2c
    int32_t m30;                       // +0x30
};
struct RaidSub {
    uint8_t pad00[0x18];               // +0x00..+0x18
    int32_t m18;                       // +0x18
    float   m1c;                       // +0x1c
    union { int32_t m20; uint8_t m20b; };  // +0x20
    uint8_t pad24[4];                  // +0x24
    int32_t m28;                       // +0x28
    int32_t m2c;                       // +0x2c
    int32_t m30;                       // +0x30
};
struct RaidNode {
    uint8_t  pad00[0x1a4];             // +0x00..+0x1a4
    RaidSub  mSub;                     // +0x1a4
    uint8_t  pad1d8[0x60];
};
class cRaidMgr : public IWin {
  public:
};
char SP_TRIBE_DESTROY_TOOL_Activate(cCreature* a1, void* a2, void* a3, void* a4, void* a5,
                                    ToolState* a6)
{
    if (a6 != 0)
    {
        a6->m04.mpRef = 0;
        a6->m08.mpRef = 0;
        a6->m0c.mpRef = 0;
    }
    void* play = a1->mB4c->mAnim.Play(0x200000, 0);
    a6->m00 = 5;
    RefAssign((void**)&a6->m08.mpRef, (void*)::QueryStimulus((::cStimulusContext*)play, 0x116d858));
    RefAssign((void**)&a6->m04.mpRef, (void*)::QueryStimulus((::cStimulusContext*)play, 0xee02c7));
    void* r = (void*)::QueryStimulus((::cStimulusContext*)play, 0x4f396a66);
    if (a6->m08.mpRef == 0 && a6->m04.mpRef == 0 && r != 0)
        a6->m04 = (IWin*)((cTribe_s00da_f820*)r)->pv43();
    cSpat34* s;
    if (a6->m08.mpRef != 0)
    {
        RefAssign((void**)&a6->m0c.mpRef, ((cTribe_s00da_f820*)a6->m08.mpRef)->FUN_00c9d9e0());
        a1->pv33(a6->m08.mpRef != 0 ? (void*)&((cTribe_s00da_f820*)a6->m08.mpRef)->m120 : 0, 1, 1);
        s = &((cTribe_s00da_f820*)a6->m08.mpRef)->m34;
    }
    else
    {
        if (a6->m04.mpRef == 0)
            return 0;
        RefAssign((void**)&a6->m0c.mpRef, ((cTribe_s00da_f820*)a6->m04.mpRef)->pv22());
        a1->pv33(a6->m04.mpRef != 0 ? (void*)&((cTribe_s00da_f820*)a6->m04.mpRef)->m120 : 0, 1, 1);
        s = &((cTribe_s00da_f820*)a6->m04.mpRef)->m34;
    }
    a6->m10 = *s->pv11();
    a6->m1c = -1;
    a6->m2c = 0.0f;
    a6->m30 = 1;
    RaidNode* node = (RaidNode*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x567cb98, (bool (*)(void*, void*))FUN_00da75e0, a1);
    if (node == 0)
    {
        node = (RaidNode*)((::VignetteList*)::GetOrderManager())->Insert((const char*)0x567cb98, 0xf, 0x18eb4b7, (int)kTribeRaid);
        RaidSub* e = &node->mSub;
        if (e != 0)
        {
            e->m2c = 0;
            e->m30 = 0;
        }
        e->m20b = 0;
        e->m18 = 0;
        e->m1c = kF1581370;
        e->m28 = 0;
    }
    a1->mB4c->FUN_00bcb480(node, a1, 0, 0);
    if (a1->mLoco_c0.pv22() == 0 && node->mSub.m20b == 0)
    {
        if (a1->mB4c->mAnim.Play(0, 0x1000000))
            a6->m00 = 1;
    }
    if (a1->FUN_00c22dd0() != (void*)1 && a1->FUN_00c22dc0() != (void*)9)
    {
        a1->FUN_00c24f40(0, -1);
        a1->FUN_00c0b970(0.0f);
        return 1;
    }
    a1->SetCurrentToolEffectFromSpecializedTool(-1);
    a1->FUN_00c0b970(0.0f);
    return 1;
}

// @ 0x00db0130
bool __cdecl SP::TRIBE_NPC_GIFT_Activate(Citizen_s00db_0130* c, int, int, int, int, GiftState* pState, ParamObj* prm)
{
    GiftState* st = pState;
    ParamObj* pp = prm;
    new (st) GiftState;
    void* anim = c->mpAnim->mCtl.PlayIdleAnimation(0x2000, 0);
    if (anim) {
        st->mpTribe = (Tribe_s00db_0130*)FUN_00d998d0_s00db_0130(anim, 0x4f396a66);
        if (!st->mpTribe) {
            st->mpCitizen = (Citizen_s00db_0130*)FUN_00d998d0_s00db_0130(anim, 0x4f176642);
            if (st->mpCitizen)
                ((IWinTextHolder*)&st->mpTribe)->Assign((IRef*)st->mpCitizen->GetTribe());
        }
    }
    if (!st->mpTribe)
        return false;

    st->mi24 = -1;
    st->mf34 = 0.0f;
    if (pp) {
        TargetQuery* q = pp->mpQuery;
        st->mpTarget = (Target*)(q ? q->Query(0x4ffcdeda) : 0);
    }

    struct { Tribe_s00db_0130* t; Citizen_s00db_0130* c; } key = { st->mpTribe, st->mpCitizen };
    GiftTask* task = (GiftTask*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x567cb99, (bool (*)(void*, void*))FUN_00dabbe0, &key);
    if (!task) {
        task = (GiftTask*)((::VignetteList*)::GetOrderManager())->Insert((const char*)0x567cb99, 0xf, 0x18eb4b7, (int)"TribeNPCGift");
        GiftBase* g = &task->mGift;
        new (g) GiftBase;
        float dflt = kDefaultFeedbackTimerLimit;
        g->mbFlag = false;
        g->mi18 = 0;
        g->f1c = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0xd9471e5f, dflt);
        g->mpTribe = st->mpTribe;
        g->mpOther = st->mpCitizen;
        if (g->mpOther)
            g->mpOther->mpAnim->mCtl.FUN_00bc97f0(0, 2, 1.0f, 0);

        Spatial_s00db_0130* loco = &c->mLoco;
        if (loco->vf58()) {
            if (g->mpOther) {
                st->mi24 = -1;
                Spatial_s00db_0130* other = &g->mpOther->mLoco;
                const cSPVector3* from = loco->GetPosition();
                const cSPVector3* to = other->GetPosition();
                cSPVector3 heading, up;
                AssignComponents(up, *to - *from);
                SP::normalized_safe(&heading, &up);
                g->pos = *g->mpOther->mLoco.GetPosition();
                Vector3_Normalize(&up, &g->pos);
                float dot = heading.x * up.x + up.z * heading.z + up.y * heading.y;
                AssignComponents(g->dir, heading - up * dot);
                cSPVector3 unit;
                g->dir = *SP::normalized_safe(&unit, &g->dir);
            } else {
                st->mi24 = -1;
                g->pos = *st->mpTribe->mpObj->mSpatial.GetPosition();
                cSPVector3 offset;
                g->dir = *st->mpTribe->mpObj->mSpatial.GetOffset(&offset);
            }
        } else {
            st->mpTribe->vf64();
            cSPVector3 spot, tmp, away;
            float k;
            {
                cSPVector3 tool;
                tool = *st->mpTribe->FUN_00c91190(&tmp, 1);
                spot.x = tool.x;
                spot.y = tool.y;
                spot.z = tool.z;
                k = (loco->GetRadius() + 1.0f) * 4.0f;
                const cSPVector3* home = st->mpTribe->mPos.GetPosition();
                away.x = tool.x - home->x;
                away.y = tool.y - home->y;
                away.z = tool.z - home->z;
            }
            {
                cSPVector3 delta(away);
                AssignComponents(spot, VectorSum(*SP::normalized_safe(&tmp, &delta) * k, spot));
            }
            g->pos = *((cPlanetModel_s00db_0130*)SP::PlanetModel())->DirectionToSurfacePosition(&tmp, &spot);
            {
                cSPVector3 delta;
                AssignComponents(delta, *st->mpTribe->mPos.GetPosition() - spot);
                SP::normalized_safe(&spot, &delta);
            }
            g->dir = spot;
        }

        if (st->mpTarget) {
            st->mTargetPos = *st->mpTarget->mSpatial.GetPosition();
            st->mHolder14.Assign(st->mpTarget->mp128);
        }

        if (g->mpOther) {
            float a = TribeRadius(c) * 0.5f;
            a = a + a;
            float radius = (float)sqrt((double)((float)task->mCount * a * a));
            g->mpEffect = new ("Simulator/GiftActionCircle", 0, 0, 0, 0) EffectCircle();
            float otherRadius = TribeRadius(g->mpOther);
            float distance = TribeRadius(c) + otherRadius + radius;
            cSPVector3 spot;
            AssignComponents(spot, *g->mpOther->mLoco.GetPosition() - g->dir * distance);
            PlaceGiftCircle(g, c, spot, radius);
        } else {
            float objRadius = st->mpTribe->mpObj->mSpatial.GetRadius();
            float reach = TribeRadius(c) + objRadius;
            float a = TribeRadius(c) * 0.5f;
            a = a + a;
            float radius = (float)sqrt((double)((float)task->mCount * a * a));
            g->mpEffect = new ("Simulator/GiftActionCircle", 0, 0, 0, 0) EffectCircle();
            float distance = radius + reach;
            cSPVector3 spot;
            AssignComponents(spot, g->pos - g->dir * distance);
            PlaceGiftCircle(g, c, spot, radius);
        }
    }
    c->mpAnim->FUN_00bcb480(task, c, 0, 0);
    char* b = c->mBundle.FUN_00cee330();
    if (b) {
        if (*(int*)(b + 0x12c) == 5 && task->mGift.mbFlag != true) {
            task->FUN_00bc9b20(c);
            st->mHolder4.Assign((IRef*)b);
            task->mGift.mbFlag = true;
        } else {
            ((void (__thiscall*)(void*, void*, void*))::FUN_00ac7de0)(SP::BundleManager(), b, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
        }
    }
    st->mDone = 1;
    ((cAgentOrderManager*)c->mpB48)->Activate(1, 2, (IRefCount_s00bc_a040*)c, 3.402823466e+38f, 0, 0);
    if (task->mGift.mpOther)
        c->vf84(task->mGift.mpOther, 0, 2);
    return true;
}

// @ 0x00db09c0
void __cdecl FUN_00db09c0(Citizen_s00db_09c0* c, int, int, int, int, EatState* st)
{
    ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
    c->vf84(0, 0, 0);

    if (st->mPhase == 4) {
        ((cTribe_s00c9_7220*)((SP::cSPCreatureCitizen*)c)->GetTribe())->UpdateRegionSlot(0xd, (unsigned int*)c);
    } else if (st->mPhase == 5) {
        ((SP::cTribe_s00c9_82a0*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FindSpot(0xd, st->mSpot);
    } else {
        if (c->mLoco.IsBundle())
            ((SP::cTribe_s00c9_82a0*)st->mpTarget)->FindSpot(0xd, st->mSpot);
    }

    AnimPool* pool = c->mpAnim->mpPool;
    if (pool != 0) {
        AnimNode* anim = c->mpAnim->mSub.Play(0, 0x80);
        if (anim != 0) {
            // The pool keeps its entries in the inline array at +0x20 (stride 0xc),
            // and every entry but this citizen's own is retargeted at the new clip.
            for (uint32_t i = 0; i < pool->mi18; i++) {
                PoolEntry* e = &pool->mEntries[i];
                if (e->mbActive) {
                    IRef_s00db_09c0* obj = e->mpObj;
                    if (obj != (IRef_s00db_09c0*)c) {
                        AnimCtl_s00db_09c0* other = ((Citizen_s00db_09c0*)obj)->mpAnim;
                        other->mSub.Stim(
                            0, 0x80, anim->mf08, anim->mWho);
                    }
                }
            }
        }

        PoolNode* node = pool->GetNode();
        if ((void*)c == pool->FUN_00bc9b10()) {
            // The manager is reached through a reference to the strategy's
            // pointer member: that keeps the original's "form the member
            // address, then load the manager" sequence.
            Manager*& mgr = ((Strategy_s00db_09c0*)SP::TribeModeStrategy())->mpMgr;
            mgr->FUN_00bc2180(node->mp28);
            node->mp28 = 0;
        }

        if (st->mPhase == 0x12)
            node->miCount--;

        if (pool->mi10 == 1) {
            if (node != 0) {
                IRef_s00db_09c0* a = node->mp30;
                if (a != 0)
                    a->Release();
                IRef_s00db_09c0* b = node->mp2c;
                if (b != 0)
                    b->Release();
            }
        }
        ((cVarListEditor*)c->mpAnim)->ClearSelection();
    }

    if (((cAvatar_s00c0_c120*)c)->IsDisplayMode())
        c->SetSprinting(0);

    IRef1c* p14 = st->mp14;
    if (p14 != 0)
        p14->Release();
    IRef_s00db_09c0* p10 = st->mp10;
    if (p10 != 0)
        p10->Release();
    IRef_s00db_09c0* p0c = st->mp0c;
    if (p0c != 0)
        p0c->Release();
    IRef_s00db_09c0* pTarget = st->mpTarget;
    if (pTarget != 0)
        pTarget->Release();
    IRef_s00db_09c0* pOwner = st->mpOwner;
    if (pOwner != 0)
        pOwner->Release();
}

// The "TribeEat" task state as the post-tick reads it.
struct EatState_s00db0cb0 {
    int     mPhase;                        // +0x00
    char    pad04[0x0c - 0x04];
    IRef_s00db_09c0*   mpHolderC;          // +0x0c
    int     mSpot;                         // +0x10
};

// @ 0x00db0cb0
void __cdecl FUN_00db0cb0(Citizen_s00db_09c0* c, int, int, int, int, EatState_s00db0cb0* state)
{
    ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
    ((cSPCreatureCitizen_s00c2_5a50*)c)->FUN_00c25f80();

    ((SP::cTribe_s00c9_82a0*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FindSpot(0xd, state->mSpot);
    if (state->mPhase != -1)
        ((cTribe_s00c9_7220*)((SP::cSPCreatureCitizen*)c)->GetTribe())->UpdateRegionSlot(0xd, (unsigned int*)c);

    c->vf84(0, 0, 0);

    AnimPool* pool = c->mpAnim->mpPool;
    pool->mNode.mUseCount--;
    ((cVarListEditor*)c->mpAnim)->ClearSelection();

    IRef_s00db_09c0* h = state->mpHolderC;
    if (h != 0)
        h->Release();
}

// @ 0x00db0d40
struct Vec3_s00db_0d40 { float x, y, z; };
struct Spatial_s00db_0d40 {
    virtual void q00(); virtual void q01(); virtual void q02(); virtual void q03();
    virtual void q04(); virtual void q05(); virtual void q06(); virtual void q07();
    virtual void q08(); virtual void q09(); virtual void q10();
    virtual const Vec3_s00db_0d40& GetPosition();                 // +0x2c
    virtual void q12(); virtual void q13(); virtual void q14();
    virtual float GetRadius();                                   // +0x3c
};
struct Bundle_s00db_0d40 {
    char pad00[0x34];
    Spatial_s00db_0d40 mSpatial;                                 // +0x34
};
struct BundleContainer_s00db_0d40 : Spatial_s00db_0d40 {
};
struct BundleMgr_s00db_0d40 {
};
struct Planet_s00db_0d40 {
    float __thiscall DistanceBetweenPoints(const Vec3_s00db_0d40& a, const Vec3_s00db_0d40& b); // 0x00b81470
};
struct Stimuli_s00db_0d40 {
    char pad00[8];
    Bundle_s00db_0d40* mpTarget;                                 // +0x08
    __forceinline void GetAny() { ((::behavior_stimuli*)this)->GetAny(); }  // 0x00d997e0
};
struct CreatureBase_s00db_0d40 { __forceinline bool IsAdult() { return ((SP::cSPCreatureBase*)this)->IsAdult(); } };   // 0x00c0b770
struct Citizen_s00db_0d40 : CreatureBase_s00db_0d40 {
    char pad04[0x34];
    BundleContainer_s00db_0d40 mBundles;                         // +0x34
    char pad38[0xc0 - 0x38];
    Spatial_s00db_0d40 mSpatial;                                 // +0xc0
};
extern "C" void* gPropertyManager;                    // 0x0158128c
extern float g_kTwentyFive;  // 0x013ebc5c
float __cdecl SAVE_BUNDLE_Decide(CreatureBase_s00db_0d40* creature, int, int, int,
                                 Stimuli_s00db_0d40* stimuli, bool* out)
{
    Citizen_s00db_0d40* citizen = static_cast<Citizen_s00db_0d40*>(creature);
    if (citizen->IsAdult()) {
        BundleContainer_s00db_0d40& held = citizen->mBundles;
        if (((const SP::cGameBundleContainer_s00cee330*)&held)->GetBundle() != 0)
            return 0.0f;
        if (((const SP::cGameBundleContainer_s00cee330*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer())->GetBundle() == 0)
            return 0.0f;

        Spatial_s00db_0d40& self = citizen->mSpatial;
        Bundle_s00db_0d40* bundle = (Bundle_s00db_0d40*)((const SP::cGameBundleContainer_s00cee540*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer())
                                      ->FUN_00cee540(*(const SP::cSPVector3_s00cee540*)&self.GetPosition(), held.GetRadius());
        float radius = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyManager, 0x1cd417cf, g_kTwentyFive);
        if (bundle == 0)
            return 0.0f;

        float distance = ((Planet_s00db_0d40*)SP::PlanetModel())->DistanceBetweenPoints(bundle->mSpatial.GetPosition(), self.GetPosition());
        if (radius > distance) {
            if (stimuli != 0)
                stimuli->GetAny();
            stimuli->mpTarget = bundle;
            *out = true;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00db0e30
struct Vec3_s00db_0e30 { float x, y, z; };
struct IRef_s00db_0e30 { virtual void AddRef(); virtual void Release(); };
struct Spatial_s00db_0e30 {
    virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
    virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
    virtual void r08(); virtual void r09(); virtual void r10();
    virtual const Vec3_s00db_0e30* GetPosition();               // +0x2c
    virtual void r12(); virtual void r13(); virtual void r14(); virtual void r15();
    virtual void r16(); virtual void r17(); virtual void r18(); virtual void r19();
    virtual void r20(); virtual void r21(); virtual void r22();
    virtual bool IsBundle();                                    // +0x58
    virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27();
    virtual void r28();
    virtual float GetRadius();                                  // +0x74
    float __thiscall GetValue();                                // +0x3c (non-virtual in this layout)
};
struct Target_s00db_0e30 : IRef_s00db_0e30 {
    char pad04[0x34 - 4];
    Spatial_s00db_0e30 mSpatial;                                // +0x34
    char pad38[0x120 - 0x38];
    IRef_s00db_0e30* mpOwner;                                   // +0x120
    char pad124[0x128 - 0x124];
    int  mi128;                                                 // +0x128
    char pad12c[0x134 - 0x12c];
    float mf134;                                                // +0x134
};
struct AutoRef_s00db_0e30 {
    IRef_s00db_0e30* mp;
    void __thiscall Assign(IRef_s00db_0e30* p);                 // 0x00b5f950
};
static void ReleaseSlot_s00db_0e30(AutoRef_s00db_0e30* slot)
{
    IRef_s00db_0e30* p = slot->mp;
    if (p != 0) {
        slot->mp = 0;
        p->Release();
    }
}
struct OwnerSpatial_s00db_0e30 {
    virtual void t00(); virtual void t01(); virtual void t02(); virtual void t03();
    virtual void t04(); virtual void t05(); virtual void t06(); virtual void t07();
    virtual void t08(); virtual void t09(); virtual void t10();
    virtual const Vec3_s00db_0e30* GetPosition();               // +0x2c
    virtual void t12(); virtual void t13(); virtual void t14();
    virtual float GetValue();                                   // +0x3c
};
struct ProbeTarget_s00db_0e30 {
    virtual void u00(); virtual void u01(); virtual void u02(); virtual void u03();
    virtual void u04(); virtual void u05(); virtual void u06(); virtual void u07();
    __forceinline void* FUN_00cee540(Spatial_s00db_0e30* v, float f) { return ((const ::SP::cGameBundleContainer_s00cee540*)this)->FUN_00cee540(*(const ::SP::cSPVector3_s00cee540*)v, f); }  // 0x00cee540
    void* __thiscall FUN_00cee4a0(Spatial_s00db_0e30* v);          // 0x00cee4a0
};
struct Container_s00db_0e30 {
    bool __thiscall FUN_00ac7ef0(IRef_s00db_0e30* owner, IRef_s00db_0e30* target); // 0x00ac7ef0
};
struct SpotOwner_s00db_0e30 {
    __forceinline void FindSpot(int type, int spot) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(type, spot); }  // 0x00c98750
};
struct EatState_s00db_0e30 {
    int      mPhase;                                            // +0x00
    IRef_s00db_0e30* mOwner;                                    // +0x04
    IRef_s00db_0e30* mExtra;                                    // +0x08
    AutoRef_s00db_0e30 mHolderC;                                // +0x0c
    int      mTenth;                                            // +0x10
    AutoRef_s00db_0e30 mHolder14;                               // +0x14
    AutoRef_s00db_0e30 mHolder18;                               // +0x18
    char     pad1c[8];
    Vec3_s00db_0e30 mPos;                                       // +0x24
    int      mSpot;                                             // +0x30
    float    mRange;                                            // +0x34

    bool FUN_00db0e30(char probe);
    char FUN_00db1030();
    __forceinline void FUN_00dac580_ecx() { ((C580*)this)->FUN_00dac580(); }  // 0x00dac580, same function as the cdecl stand-in
};
__forceinline char FUN_00da6270_s00db_0e30(IRef_s00db_0e30* c, int a) { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, a); }
extern "C" void* gPropertyManager;                    // 0x0158128c
extern float g_169f3b8[3];  // 0x0169f3b8
extern float gF_13f7670;  // 0x013f7670

bool EatState_s00db_0e30::FUN_00db0e30(char probe)
{
    if (!(mHolder14.mp != 0 && ((Target_s00db_0e30*)mHolder14.mp)->mi128 != 0 &&
          ((Container_s00db_0e30*)SP::BundleManager())->FUN_00ac7ef0(mOwner, mHolder14.mp))) {
        if (mHolder14.mp != 0) {
            IRef_s00db_0e30* o = ((Target_s00db_0e30*)mHolder14.mp)->mpOwner;
            if (o == mOwner && o != 0) {
                ((Target_s00db_0e30*)mHolder14.mp)->mpOwner = 0;
                o->Release();
            }
        }
        if (mHolder14.mp != 0) {
            IRef_s00db_0e30* cur = mHolder14.mp;
            mHolder14.mp = 0;
            cur->Release();
        }
    }

    float range = ((OwnerSpatial_s00db_0e30*)((char*)mOwner + 0x34))->GetValue();

    if (probe && mHolder14.mp != 0 && ((Target_s00db_0e30*)mHolder14.mp)->mpOwner != 0 &&
        ((Target_s00db_0e30*)mHolder14.mp)->mpOwner != mOwner &&
        range >= ((Target_s00db_0e30*)mHolder14.mp)->mf134)
        FUN_00dac580_ecx();

    if (mHolder14.mp == 0) {
        const Vec3_s00db_0e30& pos = mPos;
        if (pos.x == g_169f3b8[0] && pos.y == g_169f3b8[1] && pos.z == g_169f3b8[2]) {
        } else {
            ProbeTarget_s00db_0e30* const hc = (ProbeTarget_s00db_0e30*)mHolderC.mp;
            if (hc == 0) {
                FUN_00dac580_ecx();
            } else {
                if (probe)
                    mHolder14.Assign((IRef_s00db_0e30*)hc->FUN_00cee540((Spatial_s00db_0e30*)&pos, range));
                else
                    mHolder14.Assign((IRef_s00db_0e30*)hc->FUN_00cee4a0((Spatial_s00db_0e30*)&pos));

                float prop = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyManager, 0x88eae712, gF_13f7670);
                bool tooFar = false;
                if (mHolder14.mp != 0) {
                    const Vec3_s00db_0e30* p = ((Target_s00db_0e30*)mHolder14.mp)->mSpatial.GetPosition();
                    float dx = p->x - pos.x;
                    float dy = p->y - pos.y;
                    float dz = p->z - pos.z;
                    if (dx * dx + dy * dy + dz * dz > prop * prop)
                        tooFar = true;
                }
                if (tooFar) {
                    FUN_00dac580_ecx();
                } else {
                    if (mHolder14.mp != 0 && probe && ((Target_s00db_0e30*)mHolder14.mp)->mpOwner == 0)
                        ((AutoRef_s00db_0e30*)((char*)mHolder14.mp + 0x120))->Assign(mOwner);
                }
            }
        }
    } else {
        if (probe && ((Target_s00db_0e30*)mHolder14.mp)->mpOwner == 0)
            ((AutoRef_s00db_0e30*)((char*)mHolder14.mp + 0x120))->Assign(mOwner);
    }
    return mHolder14.mp != 0;
}

static inline void ResetRef(IRef_s00db_0e30*& ref) { IRef_s00db_0e30* old = ref; if (old) { ref = 0; old->Release(); } }
// @ 0x00db1030
char EatState_s00db_0e30::FUN_00db1030()
{
    EatState_s00db_0e30* st = this;
    if (st->mSpot != -1) {
        ((SpotOwner_s00db_0e30*)st->mHolder18.mp)->FindSpot(0xd, st->mSpot);
        st->mSpot = -1;
        ResetRef(st->mHolder18.mp);
    }

    Target_s00db_0e30* tgt = (Target_s00db_0e30*)st->mHolder14.mp;
    if (tgt && tgt->mpOwner == st->mOwner)
        ResetRef(tgt->mpOwner);
    ResetRef(st->mHolder14.mp);

    if (st->FUN_00db0e30(1)) {
        st->mPhase = 1;
        return 1;
    }
    return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)st->mOwner, 0xe);
}


struct cFacing_00db1390 {
    float x, y, z;
    cFacing_00db1390() {}
    cFacing_00db1390(const cFacing_00db1390& o) : x(o.x), y(o.y), z(o.z) {}
};
extern float g_169f3b8[3];  // 0x0169f3b8
struct cBundle_00db1390;
struct cLoco_00db1390;
struct cBundleContainer_00db1390 {
    cBundle_00db1390* mpBundle;
};
struct cBundle_00db1390 {
    char pad000[0x12c];
    int  mState;                                            // +0x12c
    char pad130[4];
    float mf134;
};
struct cSoundSlots_00db1390 {
    int  Play(void* tool, cSPVector3 position);             // 0x00bc2240
    __forceinline void Stop(int id) { ((void (__thiscall*)(void*, int))(void (__fastcall*)(SoundSlots*, int, int))::FUN_00bc2180)(this, id); }  // 0x00bc2180
};
struct cSoundHandle_00db1390 {
    cSoundSlots_00db1390* mp;
    cSoundSlots_00db1390* operator->() const { return mp; }
    void Stop(const int& id) { mp->Stop(id); }
};
struct cStrategy_00db1390 {
    char pad000[0x1c8];
    cSoundHandle_00db1390 mSounds;                          // +0x1c8
};
struct cBundleManager_00db1390 {
    void Move(cBundle_00db1390* b, cLoco_00db1390* pTo);    // 0x00ac7de0
    void Cleanup(cBundle_00db1390* b, cBundleContainer_00db1390* c);  // 0x00ac79e0
};
struct cCitizen_00db1390;
struct cTribe_00db1390 {
    virtual void AddRef();
    virtual void Release();
    __forceinline void FindSpot(int type, int id) { ((::SP::cTribe_s00c9_82a0*)this)->FindSpot(type, id); }  // 0x00c98750
    __forceinline void ReleaseSpot(int type, cCitizen_00db1390* ref) { ((::cTribe_s00c9_7220*)this)->UpdateRegionSlot(type, (unsigned int*)ref); }  // 0x00c97d40
};
struct cRefObj_00db1390 {
    virtual void AddRef();
    virtual void Release();
};
template <class T> struct cRefPtr_00db1390 {
    T* mp;
    cRefPtr_00db1390() : mp(0) {}
    T* operator->() const { return mp; }
    operator T*() const { return mp; }
    cRefPtr_00db1390& operator=(T* p) {
        if (p != mp) {
            T* old = mp;
            if (p) p->AddRef();
            mp = p;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cLoco_00db1390 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void* AsInterface(uint32_t id); virtual void AddRef(); virtual void Release();
};
struct cHeld_00db1390 : cRefObj_00db1390 {
    char pad004[0x34 - 4];
    VSpatial mSpatial;                                      // +0x34
    char pad038[0x120 - 0x38];
    cRefPtr_00db1390<cCitizen_00db1390> mpOwner;            // +0x120
    char pad124[4];
    cLoco_00db1390* mpContainer;                            // +0x128
    int mState;                                             // +0x12c
};
struct cCitizenBase_00db1390 {
    virtual void AddRef();
    virtual void Release();
    char pad004[0x34 - 4];
};
struct cCitizen_00db1390 : cCitizenBase_00db1390, cBundleContainer_00db1390 {
    char pad038[0xc0 - 0x38];
    VLoco mLoco;                                            // +0xc0
    char pad180[0xb4c - 0x180];
    OrderMgr* mpOrderMgr;                                   // +0xb4c
    __forceinline bool GetBundleAttach() { return (bool)((SP::cSPCreatureCitizen*)this)->GetBundleAttach(); }  // 0x00c22850
    void SetFacing(cFacing_00db1390 v);                    // 0x00c227f0
    __forceinline void SetOrdersLocked(bool b) { ((::Citizen_s00c2_2860*)this)->SetOrdersLocked(b); }  // 0x00c22860
    __forceinline void FUN_00c23300(cBundle_00db1390* b, int n) { ((::cSPCreatureBase_s00c2_2fc0*)this)->PerformSocialAction((int)b, (unsigned int)n); }  // 0x00c23300
    void SetStealthed(bool a, bool b);                     // 0x00c1aed0
    void SetSprinting(bool a);                             // 0x00c1ad10
    __forceinline cTribe_00db1390* GetTribe() { return (cTribe_00db1390*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    __forceinline void FUN_00c25f80() { ((::cSPCreatureCitizen_s00c2_5a50*)this)->FUN_00c25f80(); }  // 0x00c25f80
};
struct cEatState_00db1390 {
    int m00;
    cCitizen_00db1390* mp04;
    int m08;
    cRefPtr_00db1390<cLoco_00db1390> mp0c;                  // +0x0c
    cRefPtr_00db1390<cRefObj_00db1390> mp10;                // +0x10
    cRefPtr_00db1390<cHeld_00db1390> mp14;                  // +0x14
    cRefPtr_00db1390<cTribe_00db1390> mp18;                 // +0x18
    float mf1c;
    bool mb20;
    cFacing_00db1390 mvec24;
    int m30;                                               // +0x30
    int mnSound;                                           // +0x34
};

struct cBundleStimulus {
    char            pad000[8];
    VAny*           mpInterface;                            // +0x08
    cTribe_00db1390* mpTribe;                               // +0x0c
};
__forceinline void StartToolSound(int& sound, void* tool, const cSPVector3& position)
{
    if (!sound)
        sound = ((cStrategy_00db1390*)SP::TribeModeStrategy())->mSounds->Play(tool, position);
}
// SP::TRIBE_SAVE_BUNDLE_Activate: picks up the bundle to save, adopts it and starts the stealth sound.
// @ 0x00db10d0
bool __cdecl TRIBE_SAVE_BUNDLE_Activate(cCitizen_00db1390* c, int, int, int, int flags, void* pState, cBundleStimulus* prm)
{
    cEatState_00db1390* st = (cEatState_00db1390*)pState;
    new (st) cEatState_00db1390;
    st->m08 = 0;
    st->m30 = -1;
    st->mf1c = 0.0f;
    st->mnSound = 0;

    cBundleStimulus* stimulus = (cBundleStimulus*)((::Stimuli*)&c->mpOrderMgr->mStimuli)->Find(0x100000, 0);
    if (prm) {
        VAny* object = prm->mpInterface;
        st->mp14 = object ? (cHeld_00db1390*)object->Query0c(0x4ffcdeda) : 0;
    } else if (stimulus) {
        st->mp14 = (cHeld_00db1390*)QueryStimulus((cStimulusContext*)stimulus, 0x4ffcdeda);
        if (stimulus->mpTribe == (cTribe_00db1390*)((SP::cSPCreatureCitizen*)c)->GetTribe())
            flags &= 8;
    }

    if (st->mp14 &&
        ((st->mp0c ? st->mp0c->AsInterface(0x135b1e8) : 0) == ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer() ||
         !st->mp0c || !st->mp0c->AsInterface(0x4f396a66))) {
        st->mvec24 = *(const cFacing_00db1390*)st->mp14->mSpatial.GetPosition();
        st->mp0c = st->mp14->mpContainer;
        if (st->mp14->mState == 5)
            st->mp14->mpOwner = c;
    } else if (!((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle()) {
        st->mp0c = (cLoco_00db1390*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer();
    }

    if (flags & 2) {
        c->SetStealthed(true, false);
        void* tool = (void*)((::Citizen_s00db_10d0*)c)->GetCreatureToolInteraction();
        if (tool)
            StartToolSound(st->mnSound, tool, *c->mLoco.GetPosition());
    }

    st->mp04 = c;
    st->mb20 = false;
    st->m00 = 0;
    if (((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle()) {
        if ((flags & 2) && ((cBundle_00db1390*)((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle())->mState != 7) {
            ((cBundleManager_00db1390*)SP::BundleManager())->Move(
                (cBundle_00db1390*)((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle(),
                (cLoco_00db1390*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
            return true;
        }
        st->m00 = 9;
    }
    return true;
}
// @ 0x00db1390
void __cdecl FUN_00db1390(cCitizen_00db1390* c, int, int, int, int ea, cEatState_00db1390* st)
{
    cBundle_00db1390* bundle = (cBundle_00db1390*)((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle();
    if (!c->GetBundleAttach()) {
        c->SetFacing(*(const cFacing_00db1390*)g_169f3b8);
        c->SetOrdersLocked(true);
        if (bundle != 0)
            c->FUN_00c23300(bundle, -1);
    }
    if (bundle != 0 && bundle->mf134 == g_zero)
        ((cBundleManager_00db1390*)SP::BundleManager())->Cleanup((cBundle_00db1390*)((const SP::cGameBundleContainer_s00cee330*)&c->mpBundle)->GetBundle(), c);

    if (ea & 2) {
        c->SetStealthed(false, false);
        c->SetSprinting(false);
        ((cStrategy_00db1390*)SP::TribeModeStrategy())->mSounds.Stop(st->mnSound);
        st->mnSound = 0;
    }
    if (st->mp18 != 0 && st->m30 != -1)
        ((SP::cTribe_s00c9_82a0*)(cTribe_00db1390*)st->mp18)->FindSpot(0xd, st->m30);
    if (c->GetTribe() != 0)
        ((cTribe_s00c9_7220*)c->GetTribe())->UpdateRegionSlot(0xd, (unsigned int*)c);
    ((cSPCreatureCitizen_s00c2_5a50*)c)->FUN_00c25f80();
    {
        cHeld_00db1390* o = st->mp14;
        if (o != 0) {
            if (o->mpOwner == st->mp04)
                o->mpOwner = 0;
        }
    }
    st->mp14 = 0;
    if (st->mp18) st->mp18->Release();
    if (st->mp14) st->mp14->Release();
    if (st->mp10) st->mp10->Release();
    if (st->mp0c) st->mp0c->Release();
}

struct il2c_vc0_s00db1520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00db1520 {
    virtual void s0();
};
struct il2c_vc2_s00db1520 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00db1520 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s00db1520 {
    virtual void s0();
};
struct il2c_vc5_s00db1520 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc6_s00db1520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc7_s00db1520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc8_s00db1520 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
extern "C" int __cdecl FUN_00401090(...);
struct C_004e0050_s00db1520 { int FUN_004e0050(unsigned int, unsigned int); };
struct C_00bc98f0_s00db1520 { void FUN_00bc98f0(unsigned int, unsigned int); };
// @ 0x00db1520
int __cdecl FUN_00db1520(Citizen_s00db_10d0* c, int, int, int, int, StOrders* st, ParamObj_s00db_10d0* prm)
{
    int t1032;
    float t1049;
    int t1062;
    int t1003 = 0;
    if ((int)st != t1003) {
        *(int*)((char*)st + 12) = t1003;
        *(int*)((char*)st + 16) = t1003;
    }
    int t1007 = *(int*)((char*)prm + 4);
    if (t1007 != t1003) {
        t1003 = ((int)((il2c_vc0_s00db1520*)t1007)->s23((int)((-805081592))));
    }
    int t1013 = *(int*)((char*)st + 12);
    if (t1003 != t1013) {
        if (t1003 != 0) {
            ((il2c_vc1_s00db1520*)t1003)->s0();
        }
        *(int*)((char*)st + 12) = t1003;
        if (t1013 != 0) {
            ((il2c_vc2_s00db1520*)t1013)->s1();
        }
    }
    int t1026 = *(int*)((char*)prm + 8);
    if (t1026 != 0) {
        t1032 = ((int)((il2c_vc3_s00db1520*)t1026)->s3(44053658));
    } else {
        t1032 = 0;
    }
    int t1033 = *(int*)((char*)st + 16);
    if (t1032 != t1033) {
        if (t1032 != 0) {
            ((il2c_vc4_s00db1520*)t1032)->s0();
        }
        *(int*)((char*)st + 16) = t1032;
        if (t1033 != 0) {
            ((il2c_vc5_s00db1520*)t1033)->s1();
        }
    }
    int t1046 = *(int*)((char*)st + 12);
    do {
        if (t1046 != 0) {
            if (*(int*)((char*)t1046 + 2896) != 0) {
                t1049 = (float)(1.0f);
                break;
            }
        }
        t1049 = (float)0;
    } while (0);
    int t1051 = *(int*)((char*)st + 16);
    *(float*)((char*)st + 4) = (float)t1049;
    *(int*)(char*)st = 0;
    do {
        if (t1051 != 0) {
            int t1055 = (int)((il2c_vc6_s00db1520*)(t1051 + 52))->s11();
            *(int*)((char*)st + 20) = *(int*)t1055;
            *(int*)((char*)st + 24) = *(int*)((char*)t1055 + 4);
            *(int*)((char*)st + 28) = *(int*)((char*)t1055 + 8);
            int t1061 = *(int*)((char*)st + 16);
            if (t1061 != 0) {
                t1062 = t1061 + 288;
                break;
            }
        } else {
            int t1066 = (int)((il2c_vc7_s00db1520*)((t1046 + 192)))->s11();
            *(int*)((char*)st + 20) = *(int*)t1066;
            *(int*)((char*)st + 24) = *(int*)((char*)t1066 + 4);
            *(int*)((char*)st + 28) = *(int*)((char*)t1066 + 8);
            int t1072 = *(int*)((char*)st + 12);
            if (t1072 != 0) {
                t1062 = t1072 + 1448;
                break;
            }
        }
        t1062 = 0;
    } while (0);
    ((il2c_vc8_s00db1520*)c)->s33(t1062, 0, 0);
    int t1080 = *(int*)((char*)st + 16);
    *(float*)((char*)st + 8) = (float)(float)0;
    if (t1080 != 0) {
        *(float*)((char*)st + 8) = (float)(*(float*)((char*)*(int*)((char*)*(int*)((char*)t1080 + 500) + 164) + 1392));
        int t1084 = *(int*)((char*)t1080 + 500);
        int t1091 = (int)((C_004e0050_s00db1520*)((int)FUN_00401090()))->FUN_004e0050((unsigned int)((int)(*(int*)((char*)t1084 + 136))), (unsigned int)((int)(*(int*)((char*)t1084 + 240))));
        if (t1091 != 0) {
            *(float*)((char*)st + 8) = (float)(*(float*)((char*)t1091 + 872));
        }
    }
    ((C_00bc98f0_s00db1520*)(*(int*)((char*)c + 2892) + 8))->FUN_00bc98f0(67108864, 0);
    if (*(int*)((char*)st + 12) == 0) {
        if (*(int*)((char*)st + 16) == 0) {
            return 0;
        }
    }
    return 1;
}

struct il2c_vc0_s00db16d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00db16d0 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm2_s00db16d0 { int m(unsigned int, unsigned int, unsigned int); };
typedef int (il2c_gm2_s00db16d0::*il2c_gp2_s00db16d0)(unsigned int, unsigned int, unsigned int);
struct il2c_vc3_s00db16d0 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc4_s00db16d0 {
    virtual void s0(); virtual void s1();
};
// @ 0x00db16d0
void __cdecl FUN_00db16d0(Citizen_s00db_10d0* c, int, int, int, int, StEatD* st)
{
    int t1023, t1031;
    int t1004 = *(int*)((char*)st + 12);
    if (t1004 != 0) {
        if (*(int*)((char*)t1004 + 2896) == (int)c) {
            int t1005 = *(volatile int*)((char*)t1004 + 2896);
            if (t1005 != 0) {
                *(int*)((char*)t1004 + 2896) = 0;
                ((il2c_vc0_s00db16d0*)t1005)->s1();
            }
        }
    }
    int t1011 = *(int*)((char*)st + 16);
    if (t1011 != 0) {
        if (*(int*)((char*)t1011 + 540) == (int)c) {
            int t1012 = *(volatile int*)((char*)t1011 + 540);
            if (t1012 != 0) {
                *(int*)((char*)t1011 + 540) = 0;
                ((il2c_vc1_s00db16d0*)t1012)->s1();
            }
        }
    }
    ((SP::cTribe_s00c9_82a0*)(((int)((SP::cSPCreatureCitizen*)c)->GetTribe())))->FindSpot(13, (int)(((int)(*(int*)((char*)st + 32)))));
    ((cTribe_s00c9_7220*)(((int)((SP::cSPCreatureCitizen*)c)->GetTribe())))->UpdateRegionSlot(13, (unsigned int *)c);
    (((il2c_gm2_s00db16d0*)c)->*(*(il2c_gp2_s00db16d0*)&(*(int*)((char*)(((int)(*(int*)(char*)c))) + 132))))(0, 0, 0);
    int t1041 = *(int*)((char*)st + 16);
    if (t1041 != 0) {
        ((il2c_vc3_s00db16d0*)t1041)->s1();
    }
    int t1046 = *(int*)((char*)st + 12);
    if (t1046 != 0) {
        ((il2c_vc4_s00db16d0*)t1046)->s1();
        return;
    }
}

struct TribeStockView {
    char  mPad00[0x2c0];
    float mfStock;                                               // +0x2c0
};

// The nest egg the citizen collects.
struct EggStimulus_00db1790 {
    PV_s00db_10d0(0) PV_s00db_10d0(1) PV_s00db_10d0(2) PV_s00db_10d0(3) PV_s00db_10d0(4) PV_s00db_10d0(5)
    PV_s00db_10d0(6) PV_s00db_10d0(7) PV_s00db_10d0(8) PV_s00db_10d0(9) PV_s00db_10d0(10)
    virtual bool  IsTaken();                                     // +0x2c
    virtual VAny* GetHolder();                                   // +0x30
    char     mPad04[0x70 - 4];
    VSpatial mSpatial;                                           // +0x70
};

typedef ::rw::math::fpu::Vector3Template<float, 0> EggVector;
static inline EggVector EggOffset(const EggVector& to, const EggVector& from)
{
    const float x = to.x - from.x;
    const float y = to.y - from.y;
    const float z = to.z - from.z;
    EggVector offset;
    offset.x = x;
    offset.y = y;
    offset.z = z;
    return offset;
}
template <class T> static inline const T& SmallerOf(const T& a, const T& b) { return b < a ? b : a; }

// SP::normalized_safe seen as the function that returns its vector by value.
typedef rwVec3*     (*NormalizeFn)(rwVec3*, const rwVec3*);
typedef cSPVector3  (*NormalizeByValueFn)(const cSPVector3&);

// States: 0 walk to the egg, 1 turn to it, 2 play the pick-up animation, 4 move the stock into the carried bundle on its event.
// @ 0x00db1790
bool TRIBE_COLLECT_EGGS_Tick(Citizen_s00db_10d0* c, int, int, int, int, void* memory)
{
    StEat* st = (StEat*)memory;
    EggStimulus_00db1790* egg = (EggStimulus_00db1790*)FUN_00d998d0_s00db_10d0(((::Stimuli*)&c->mpOrderMgr->mStimuli)->Find(0x80000, 0), 0x175cdc9);
    if (egg->IsTaken())
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 0xd);

    float minimum = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyManager, 0xd2078a9b, k1473c70);
    VAny* holder = egg->GetHolder();
    TribeStockView* nest = holder ? (TribeStockView*)holder->Query0c(0x4f396a66) : 0;
    if (nest == 0 || minimum > nest->mfStock)
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 0xd);

    switch (st->m00) {
    case 0: {
        if (c->mpFC4 == c->mpFC8)
            c->FUN_00c25480(0, 0);
        VLoco& loco = c->mLoco;
        VSpatial& target = egg->mSpatial;
        float range = target.GetRadius();
        range += loco.GetRadius();
        ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)target.GetPosition(), range + k1572070, range + k157206c);
        st->m00 = 1;
        break;
    }
    case 1:
        if (c->mpFC4 == c->mpFC8)
            c->FUN_00c25480(0, 0);
        if (c->mLoco.IsNearGoal()) {
            ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)c->mLoco.GetPosition(),
                (::Vec3f*)&(const cSPVector3&)((NormalizeByValueFn)(NormalizeFn)SP::normalized_safe)(
                    EggOffset(*egg->mSpatial.GetPosition(), *c->mLoco.GetPosition())),
                1.0f, 2.0f);
            st->m00 = 2;
        }
        break;
    case 2:
        if ((c->mpFC4 != c->mpFC8 || c->FUN_00c25480(0, 0)) && c->mLoco.IsNearGoal()) {
            ((::CreatureBase*)c)->InterruptAnimationWithTarget(0x2796b30, (void*)egg->mSpatial.GetPosition(), (int)c->mpFC8);
            st->m00 = 4;
        }
        break;
    case 4: {
        float when;
        if (((::CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbfa50b5a, (unsigned int*)&when, -1, 0, 1)) {
            VAny* carried = (VAny*)&c->mBundle;
            float amount = SmallerOf<float>(nest->mfStock, carried->Call38(4));
            nest->mfStock -= amount;
            ((COrder*)SP::BundleManager())->FUN_00ac7ab0(amount, (COrder*)carried, 4);
            st->m00 = 5;
        }
        break;
    }
    }
    return true;
}

struct EntityRef;
struct TribeStrategy_s00cc_8ed0 { void FUN_00cc9d50(EntityRef* ref); };   // 0x00cc9d50, defined in SPGonzago/SPTribeDisplayStrategy.cpp
extern float g_1581228;   // 0x01581228, 0.0f
// What the behavior remembers between two calls.
struct StDying_00db1aa0 {
    int   mPhase;        // +0x00
    float m04;           // +0x04
    float m08;           // +0x08
    float m0c;           // +0x0c
    float m10;           // +0x10
    float mDelay;        // +0x14
    bool  mb18;          // +0x18
    bool  mb19;          // +0x19
};
struct Loco_00db1aa0 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12) PV(13) PV(14)
    virtual void vf54(int a);                                // +0x54
    virtual bool IsAlive();                                  // +0x58
    PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f) PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27)
    PV(28) PV(29) PV(2a) PV(2b) PV(2c) PV(2d) PV(2e) PV(2f) PV(30) PV(31) PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38)
    PV(39) PV(3a)
    virtual void vfec();                                     // +0xec
    char     mPad04[0x50 - 0x04];
    unsigned mFlags50;                                       // +0x50
};
struct Creature_00db1aa0 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a) PV(1b) PV(1c) PV(1d) PV(1e) PV(1f)
    PV(20) PV(21) PV(22)
    virtual void vf8c();                                     // +0x8c
    char     mPad004[0xc0 - 0x04];
    Loco_00db1aa0 mLoco;                                     // +0xc0
    char     mPad114[0x12f - 0xc0 - sizeof(Loco_00db1aa0)];
    bool     mbF12f;                                         // +0x12f
    char     mPad130[0xb58 - 0x130];
    unsigned mFlagsB58;                                      // +0xb58
    __forceinline SP::cTribe_s00da_cd40* GetTribe() { return (SP::cTribe_s00da_cd40*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
};
struct Strategy_00db1aa0 {
    PV(00) PV(01) PV(02) PV(03) PV(04) PV(05) PV(06) PV(07) PV(08) PV(09) PV(0a) PV(0b) PV(0c) PV(0d) PV(0e) PV(0f)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(1a)
    virtual TribeStrategy_s00cc_8ed0* GetDisplayStrategy();  // +0x6c
};

// @ 0x00db1aa0
// A tribe member leaves the game: off the ground, out of its tribe, and the tribe's timer starts.
bool FUN_00db1aa0(Creature_00db1aa0* self, int, int, int, int, StDying_00db1aa0* st)
{
    SP::cTribe_s00da_cd40* tribe = self->GetTribe();
    SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)(self != 0 ? &self->mLoco : 0));
    Loco_00db1aa0& loco = self->mLoco;
    loco.mFlags50 |= 0x80;
    self->vf8c();
    self->mbF12f = false;
    if (self->GetTribe() != 0)
        ((cTribe_s00c9_47d0*)self->GetTribe())->RemoveRefObject(self);
    loco.vfec();
    loco.vf54(0);
    ((::cCreaturePart*)&loco)->SetStimulusTarget(*(const V3_*)g_169f3b8);
    ((Obj0xc0*)&loco)->SetAngularDir(*(const V3_*)g_169f3b8);
    self->mFlagsB58 |= 0x800;
    if (self->mLoco.IsAlive()) {
        Strategy_00db1aa0* strategy = (Strategy_00db1aa0*)SP::TribeModeStrategy();
        if (strategy != 0 && strategy->GetDisplayStrategy() != 0)
            strategy->GetDisplayStrategy()->FUN_00cc9d50((EntityRef*)self);
        st->mDelay = g_1581228;
    } else {
        st->mDelay = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0xa9a67944, g_1581228);
    }
    if (st->mDelay < 0.0f)
        st->mDelay = 1.0f;
    if (tribe->mTimer <= 0.0f)
        tribe->mTimer = st->mDelay;
    st->m04 = 5.0f;
    st->m08 = 3.0f;
    st->m0c = 3.0f;
    st->m10 = 1.0f;
    st->mb18 = false;
    st->mb19 = false;
    st->mPhase = 0;
    return true;
}

// @ 0x00db1c10
char __cdecl FUN_00db1c10(Citizen_s00db_10d0* c, int, int, int, int, StEat* st)
{
    ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x48601c0, -1, 0);
    Loc74 loc;
    InitLoc74(&loc);
    c->mLoco.vfDC(&loc);
    {
        void* p = *(void**)&loc;
        if (p != 0 && *(int*)((char*)p - 4) != 0)
            operator delete[](p);
    }
    c->mpOrderMgr->mStimuli.ClearAll(0x1d3fbffa, 0x81240a0);
    c->ForceOrdersUpdate();
    (void)st;
    return 1;
}

// @ 0x00db1d20
char __cdecl FUN_00db1d20(Citizen_s00db_10d0* c, int, int, int, int, StTool* st, ParamObj_s00db_10d0* ctx)
{
    st->m00 = 0;
    st->m08 = -1;
    st->m0cTool = (int)ctx->mp18;
    st->mp04 = 0;
    Loc74 loc;
    InitLoc74(&loc);
    c->mLoco.vfDC(&loc);
    {
        void* p = *(void**)&loc;
        if (p != 0 && *(int*)((char*)p - 4) != 0)
            operator delete[](p);
    }
    ((SP::cSPCreatureCitizen*)c)->RebuildCitizenOrderListDefault();
    Tribe_s00db_10d0* const tribe = c->GetTribe();
    void* tool = ((cTribe*)tribe)->GetToolOfType(st->m0cTool);
    if (tool == 0)
        return 0;
    const cSPVector3* v = ((VSpatial*)((char*)tool + 0x34))->GetPosition();
    st->vec10 = *v;
    return 1;
}

struct R_s00db1e70 {
    static void __cdecl FUN_018eb4b7(...);
    static int __cdecl FUN_00bc9b00(...);
    static int __cdecl FUN_00d99500(...);
    static int __cdecl FUN_00d99980(...);
    static bool __cdecl FUN_00da6270(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
bool FUN_00da7e20(Creature*, Creature*);  // 0x00da7e20
struct il2c_vc0_s00db1e70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc1_s00db1e70 {
    virtual void s0();
};
struct il2c_vc2_s00db1e70 {
    virtual void s0(); virtual void s1();
};
struct il2c_gm3_s00db1e70 { void m(); };
typedef void (il2c_gm3_s00db1e70::*il2c_gp3_s00db1e70)();
extern "C" unsigned char g_0147c260[];
struct C_005727b0_s00db1e70 { int FUN_005727b0(); };
struct C_00bc96a0_s00db1e70 { int FUN_00bc96a0(unsigned int, unsigned int); };
struct C_00bca2c0_s00db1e70 { int FUN_00bca2c0(); };
// @ 0x00db1e70
char __cdecl FUN_00db1e70(Citizen_s00db_10d0* c, int, int, int, int, StDom* st)
{
    if ((int)st != 0) {
        *(int*)((char*)st + 12) = 0;
    }
    int t1007 = (int)((C_00bc96a0_s00db1e70*)(((int)(((int)(*(int*)((char*)c + 2892))) + 8))))->FUN_00bc96a0(0, 1048576);
    int t1013 = (int)BuildingTarget((cSPCreatureBase*)((unsigned int)(int)GetAnimalFromStimulus((cStimulusContext *)t1007)));
    if (t1013 != 0) {
        *(int*)(char*)st = 0;
        int ab1 = (int)(t1013 + 1448); int& ar1 = ab1;
        ((il2c_vc0_s00db1e70*)c)->s33((int)ar1, 1, 2);
        int t1028 = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(90530944, (bool (*)(void*, void*))&::FUN_00da7e20, (void*)c);
        if (t1028 == 0) {
            int t1032 = *(int*)((char*)st + 12);
            if (t1013 != t1032) {
                ((il2c_vc1_s00db1e70*)t1013)->s0();
                *(int*)((char*)st + 12) = t1013;
                if (t1032 != 0) {
                    ((il2c_vc2_s00db1e70*)t1032)->s1();
                }
            }
            *(int*)((char*)st + 8) = 0;
            *(int*)((char*)st + 4) = 0;
            int t1050 = (int)((VignetteList*)((int)GetOrderManager()))->Insert((char const *)90530944, 1, (int)((int)&R_s00db1e70::FUN_018eb4b7), (int)g_0147c260);
            ((cVarListEditor*)(((int)(*(int*)((char*)c + 2892)))))->SetSelection((SelItem *)t1050, (int)c, 0, (void *)0);
            int t1059 = (int)c + 192;
            (((il2c_gm3_s00db1e70*)t1059)->*(*(il2c_gp3_s00db1e70*)&(*(int*)((char*)(((int)(*(int*)t1059))) + 236))))();
            int t1064 = (int)((cAgentOrderManager*)((C_00bca2c0_s00db1e70*)(((int)(*(int*)((char*)c + 2892))))))->FirstPending();
            if (t1064 != 0) {
                if (*(int*)t1064 == 25) {
                    int t1068 = t1064 + 57;
                    if (*(unsigned short*)((char*)t1068 + 18) == 10) {
                        *(int*)(char*)st = (int)(((int)(*(int*)((int)((Property_s0057_27b0*)((C_005727b0_s00db1e70*)t1068))->GetUInt32Value()))));
                        return true;
                    }
                    ((EA::Variant*)t1068)->operator=<unsigned int>(*(const unsigned int*)st);
                }
            }
            return true;
        }
    }
    _ReadWriteBarrier();
    return (char)((bool)((unsigned char)(bool)FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)c, 25)));
}

// @ 0x00db1fb0
void __cdecl FUN_00db1fb0(Citizen_s00db_10d0* c, int, int, int, int, StDom* st)
{
    if (BuildingTarget((cSPCreatureBase*)st->mp0c) != 0) {
        Citizen_s00db_10d0* related = *(Citizen_s00db_10d0* volatile*)&st->mp0c;
        related->mpOrderMgr->mStimuli.ClearAll(4, 0);
        st->mp0c->FUN_00c0d0c0(6, 0);
    }
    ((cVarListEditor*)c->mpOrderMgr)->ClearSelection();
    if (c->mb5e == 0) {
        c->mLoco.vfEC();
        if (st->m00 != 0) {
            c->InterruptAnimation(0x5654df4, -1, 0);
            c->FUN_00c14750(0);
        }
    }
    c->vf84(0, 0, 0);
    Citizen_s00db_10d0* pRef = st->mp0c;
    if (pRef)
        pRef->Release();
}

struct CreatureAnimView {
    char  mPad00[0xb4c];
    char* mpAnimOwner;                                           // +0xb4c
};
struct IdlePlayResult {
    char mPad00[0x0c];
    int  mKind;                                                  // +0x0c
    char mPad10[0x04];
    u32  mAnimA;                                                 // +0x14
    int  mAnimB;                                                 // +0x18
};

extern "C" float g_13ec4b4;                                        // 0x013ec4b4  0.9
// SP::tNavigationGoal with the fields of its default constructor; the path buffer goes with it.
struct DefaultMoveGoal_db2060 {
    SP::tNavigationWaypoint* mpPathBegin;                        // +0x00
    SP::tNavigationWaypoint* mpPathEnd;                          // +0x04
    SP::tNavigationWaypoint* mpPathCapacity;                     // +0x08
    u32         mPathAllocator[2];                               // +0x0c
    float       mDestinationX;                                   // +0x14
    float       mDestinationY;                                   // +0x18
    float       mDestinationZ;                                   // +0x1c
    float       mStopDistance;                                   // +0x20
    u32         mWaypointType;                                   // +0x24
    float       mTriangle[9];                                    // +0x28
    u8          mWaypointFlags;                                  // +0x4c
    float       mFacingX;                                        // +0x50
    float       mFacingY;                                        // +0x54
    float       mFacingZ;                                        // +0x58
    u32         mMovementMode;                                   // +0x5c
    float       mAcceptableStopDistance;                         // +0x60
    float       mStopFacing;                                     // +0x64
    float       mCachedDistanceToGoal;                           // +0x68
    float       mNoProgressTime;                                 // +0x6c
    u32         mMovementFlags;                                  // +0x70

    DefaultMoveGoal_db2060()
    {
        mpPathBegin = 0;
        mpPathEnd = 0;
        mpPathCapacity = 0;
        mDestinationX = g_169f3b8[0];
        mDestinationY = g_169f3b8[1];
        mDestinationZ = g_169f3b8[2];
        mStopDistance = k1485720;
        mWaypointType = 0;
        mWaypointFlags = 0;
        mFacingX = 0.0f;
        mFacingY = 0.0f;
        mFacingZ = 0.0f;
        mMovementMode = 0;
        mAcceptableStopDistance = g_f1470f1c;
        mStopFacing = g_13ec4b4;
        mCachedDistanceToGoal = g_147c218;
        mNoProgressTime = 0.0f;
        mMovementFlags = 0;
    }
    ~DefaultMoveGoal_db2060()
    {
        if (mpPathBegin != 0 && ((int*)mpPathBegin)[-1] != 0)
            operator delete[](mpPathBegin);
    }
};
struct Locomotive_db2060 : SP::cSpatialObject {                  // the locomotive part as far as its goal slot goes
    virtual void vc4(), vc8(), vcc(), vd0(), vd4(), vd8();
    virtual void SetNavigationGoal(const DefaultMoveGoal_db2060& goal);  // +0xdc
};
struct IdleAnimState_db2060 {
    u32  mStartAnim;                                             // +0x00
    u32  mLoopAnim;                                              // +0x04
    bool mbHasStartAnim;                                         // +0x08
};

// @ 0x00db2060
bool FUN_00db2060(cSPCreatureCitizen* c, double time, u32 flags, u32 flagsHigh, IdleAnimState_db2060* state)
{
    AnimPlayRes_s00da_a530* stimulus = ((StimuliMgr*)&c->mpBTree->mStimuli)->Play(0, 0x10000);
    if (stimulus != 0) {
        state->mbHasStartAnim = stimulus->mF0c.u == 1;
        state->mStartAnim = stimulus->mF14.u;
        state->mLoopAnim = stimulus->mF18.u;
        if (state->mbHasStartAnim) {
            c->InterruptAnimation(state->mStartAnim, -1, 0);
            c->PlayAnimation(state->mLoopAnim, 1, -1);
        } else {
            c->PlayAnimation(0x2481e14, 1, -1);
        }
        ((Locomotive_db2060*)&c->mSubC0)->SetNavigationGoal(DefaultMoveGoal_db2060());
        return true;
    }
    return false;
}

struct TaskOwnerView {
    char  mPad00[0x08];
    void* mpOwner;                                               // +0x08
};

struct il2c_ref_s00db21b0 { virtual void s0(); virtual void s1(); };
struct il2c_so3_s00db21b0 { int m0; int m1; int m2; };
struct il2c_vc3i_s00db21b0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc43_s00db21b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41(); virtual void s42();
    virtual int s43();
};
struct il2c_vc22_s00db21b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc33_s00db21b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc11_s00db21b0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
// @ 0x00db21b0
char FUN_00db21b0(void *pCreature, u32 a2, u32 a3, u32 a4, u32 a5, TaskCtx *pCtx, void *pTask, u32 a8, u32 a9)
{
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a8; (void)a9;
    int self = (int)pCreature;
    int ctx = (int)pCtx;
    int task = (int)pTask;
    int fromMain;
    int fromAlt;
    int focus;
    int zero = 0;
    if (ctx != zero) {
        *(int*)(ctx + 4) = zero;
        *(int*)(ctx + 8) = zero;
        *(int*)(ctx + 12) = zero;
    }
    int stimulus = (int)((::Stimuli*)(*(int*)(self + 0xb4c) + 8))->Find(16777216, zero);
    *(int*)ctx = 1;
    int main_ = (int)::QueryStimulus((::cStimulusContext*)stimulus, 18274392);
    int oldMain = *(int*)(ctx + 8);
    if (main_ != oldMain) {
        if (main_ != 0) {
            ((il2c_ref_s00db21b0*)main_)->s0();
        }
        *(int*)(ctx + 8) = main_;
        if (oldMain != 0) {
            ((il2c_ref_s00db21b0*)oldMain)->s1();
        }
    }
    int alt = (int)::QueryStimulus((::cStimulusContext*)stimulus, 15598279);
    int oldAlt = *(int*)(ctx + 4);
    if (alt != oldAlt) {
        if (alt != 0) {
            ((il2c_ref_s00db21b0*)alt)->s0();
        }
        *(int*)(ctx + 4) = alt;
        if (oldAlt != 0) {
            ((il2c_ref_s00db21b0*)oldAlt)->s1();
        }
    }
    int extra = (int)::QueryStimulus((::cStimulusContext*)stimulus, 1329162854);
    if (task != 0) {
        int owner = *(int*)(task + 8);
        if (owner != 0) {
            fromMain = ((il2c_vc3i_s00db21b0*)owner)->s3(18274392);
        } else {
            fromMain = 0;
        }
        int curMain = *(int*)(ctx + 8);
        if (fromMain != curMain) {
            if (fromMain != 0) {
                ((il2c_ref_s00db21b0*)fromMain)->s0();
            }
            *(int*)(ctx + 8) = fromMain;
            if (curMain != 0) {
                ((il2c_ref_s00db21b0*)curMain)->s1();
            }
        }
        int owner2 = *(int*)(task + 8);
        if (owner2 != 0) {
            fromAlt = ((il2c_vc3i_s00db21b0*)owner2)->s3(15598279);
        } else {
            fromAlt = 0;
        }
        int curAlt = *(int*)(ctx + 4);
        if (fromAlt != curAlt) {
            if (fromAlt != 0) {
                ((il2c_ref_s00db21b0*)fromAlt)->s0();
            }
            *(int*)(ctx + 4) = fromAlt;
            if (curAlt != 0) {
                ((il2c_ref_s00db21b0*)curAlt)->s1();
            }
        }
    }
    if (*(int*)(ctx + 8) == 0) {
        int slot = ctx + 4;
        if (*(int*)slot == 0) {
            if (extra != 0) {
                ((RefCountWinText*)slot)->operator=((EA::UTFWinControls::IWinText*)((il2c_vc43_s00db21b0*)extra)->s43());
            }
        }
    }
    int tool = *(int*)(ctx + 8);
    if (tool != 0) {
        int reward = ((SP::cSPSpaceToolData*)tool)->GetMilitaryRewardCount();
        int cur = *(int*)(ctx + 12);
        if (reward != cur) {
            if (reward != 0) {
                ((il2c_ref_s00db21b0*)reward)->s0();
            }
            *(int*)(ctx + 12) = reward;
            if (cur != 0) {
                ((il2c_ref_s00db21b0*)cur)->s1();
            }
        }
        int target = *(int*)(ctx + 8);
        *(unsigned char*)(ctx + 28) = 1;
        if (target != 0) {
            target += 288;
        } else {
            target = 0;
        }
        ((il2c_vc33_s00db21b0*)self)->s33(target, 1, 3);
        focus = *(int*)(ctx + 8);
    } else {
        int other = *(int*)(ctx + 4);
        *(unsigned char*)(ctx + 28) = 0;
        if (other == 0) {
            return 0;
        }
        int outer = ((il2c_vc22_s00db21b0*)other)->s22();
        int cur = *(int*)(ctx + 12);
        if (outer != cur) {
            if (outer != 0) {
                ((il2c_ref_s00db21b0*)outer)->s0();
            }
            *(int*)(ctx + 12) = outer;
            if (cur != 0) {
                ((il2c_ref_s00db21b0*)cur)->s1();
            }
        }
        int target = *(int*)(ctx + 4);
        if (target != 0) {
            target += 288;
        } else {
            target = 0;
        }
        ((il2c_vc33_s00db21b0*)self)->s33(target, 1, 3);
        focus = *(int*)(ctx + 4);
    }
    focus += 52;
    il2c_so3_s00db21b0* position = (il2c_so3_s00db21b0*)((il2c_vc11_s00db21b0*)focus)->s11();
    float timer = 0.0f;
    *(il2c_so3_s00db21b0*)(ctx + 16) = *position;
    *(int*)(ctx + 32) = -1;
    *(float*)(ctx + 36) = timer;
    *(unsigned char*)(ctx + 29) = 0;
    return 1;
}

struct il2c_gm0_s00db2410 { void m(unsigned int, unsigned int, unsigned int); };
typedef void (il2c_gm0_s00db2410::*il2c_gp0_s00db2410)(unsigned int, unsigned int, unsigned int);
struct il2c_vc1_s00db2410 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc2_s00db2410 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00db2410 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00db2410 {
    virtual void s0(); virtual void s1();
};
struct C_00c14750_s00db2410 { void FUN_00c14750(unsigned int); };
struct C_00c98750_s00db2410 { void FUN_00c98750(unsigned int, unsigned int); };
// @ 0x00db2410
void FUN_00db2410(void *pCreature, u32 a2, u32 a3, u32 a4, u32 a5, TaskCtx *pCtx)
{
    ((C_00c14750_s00db2410*)pCreature)->FUN_00c14750(0);
    int t1008 = (int)pCreature;
    (((il2c_gm0_s00db2410*)t1008)->*(*(il2c_gp0_s00db2410*)&(*(int*)((char*)*(int*)(char*)pCreature + 132))))(0, 0, 0);
    if (*(int*)(char*)pCtx == 5) {
        if (*(unsigned char*)((char*)pCtx + 28) != 0) {
            ((Node*)*(int*)((char*)pCtx + 8))->AddStrikePoint(false);
        } else {
            ((::cTribeHut*)*(int*)((char*)pCtx + 4))->SetRefCountDelta(0);
        }
    }
    int t1021 = *(int*)((char*)pCtx + 32);
    if (t1021 >= 0) {
        if (*(unsigned char*)((char*)pCtx + 28) != 0) {
            int t1024 = *(int*)((char*)pCtx + 12);
            ((SP::cTribe_s00c9_82a0*)((C_00c98750_s00db2410*)t1024))->FindSpot((int)((int)((il2c_vc1_s00db2410*)*(int*)((char*)pCtx + 8))->s22()), (int)t1021);
        } else {
            ((SP::cTribe_s00c9_82a0*)((C_00c98750_s00db2410*)*(int*)((char*)pCtx + 12)))->FindSpot(12, (int)t1021);
        }
    }
    int t1039 = *(int*)((char*)pCtx + 12);
    if (t1039 != 0) {
        ((il2c_vc2_s00db2410*)t1039)->s1();
    }
    int t1045 = *(int*)((char*)pCtx + 8);
    if (t1045 != 0) {
        ((il2c_vc3_s00db2410*)t1045)->s1();
    }
    int t1051 = *(int*)((char*)pCtx + 4);
    if (t1051 != 0) {
        ((il2c_vc4_s00db2410*)t1051)->s1();
        return;
    }
}

struct cFruitGroupSlots {                                        // a fruit tree, defined in SPGonzago/SPPlanet.cpp
    u32          mPad00[3];
    cSPTransform mTransform;                                     // +0x0c
    u32          mPad44[5];
    u32          mSizeBracket;                                   // +0x58
    void GetFruitPos(float* out, int index);                     // 0x00b02b90
};
struct TreeEffectState {                                         // the state of a behavior that marks trees
    char               mPad00[0x14];
    cFruitGroupSlots** mpTreesBegin;                             // +0x14
    cFruitGroupSlots** mpTreesEnd;                               // +0x18
};
extern const cSPVector3 kIdentityAxisX;                          // 0x0169f414
extern const cSPVector3 kIdentityAxisY;                          // 0x0169f420
extern const cSPVector3 kIdentityAxisZ;                          // 0x0169f42c
extern const cSPVector3 kTreeEffectOrigin;                       // 0x0169f438  zero
extern u32 gMediumTreeEffect;                                     // 0x0159d564
extern u32 gSmallTreeEffect;                                    // 0x0159d568
extern u32 gLargeTreeEffect;                                     // 0x0159d56c

inline cSPMatrix3::cSPMatrix3() {}
__forceinline cSPTransform::cSPTransform()
    : mFlags(0), mModificationCount(0), mTranslation(kTreeEffectOrigin), mScale(1.0f)
{
    mRotation.xAxis = cSPVector3(kIdentityAxisX);
    mRotation.yAxis = cSPVector3(kIdentityAxisY);
    mRotation.zAxis = cSPVector3(kIdentityAxisZ);
}
static __forceinline cSPVector3 SumOf(const Vector3& a, const Vector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 DifferenceOf(const Vector3& a, const Vector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 ScaledBy(const Vector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline float LengthSquaredOf(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float LengthOf(const Vector3& v) { return (float)sqrt(LengthSquaredOf(v)); }
static __forceinline cSPVector3 NormalizedOf(const Vector3& v) { return ScaledBy(v, 1.0f / (float)sqrt(LengthSquaredOf(v) + 1e-8f)); }

// ---- declarations for functions moved in from src/game/SPGonzago/_at_00db0000.cpp ----
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Reg_s00db2ba0 { unsigned char isDisabled(); };                 // 0x00bc3df0
struct Component_s00db2ba0 { char pad[0x77]; char mFlag; };
struct Obj_s00db2ba0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Component_s00db2ba0* GetComponent(unsigned int id);
};
struct TreeBlock_s00db2ba0 { char pad[0x1a0]; Obj_s00db2ba0* mpObj; };
struct Tree_s00db2ba0 { char pad[0x600]; TreeBlock_s00db2ba0* mpBlock; };
struct Creature_s00db2ba0 { char pad[0xb4c]; Tree_s00db2ba0* mpTree; };

struct Ref_s00db32e0 { virtual void v0(); virtual void Release(); };
struct Ctx_s00db32e0 {
    unsigned int mKey; unsigned int m04; unsigned int mPosX; unsigned int mPosY; unsigned int mPosZ; unsigned int m14; Ref_s00db32e0* mRef;
};
struct Variant_s00db32e0 { void* mPointer; char mPad[0xc]; unsigned char mFlags; char mPad11; unsigned short mTypeId; };
struct Order_s00db32e0 { int mKind; };

extern float g_169f3b8[3];  // 0x0169f3b8



extern void __cdecl FUN_00d9cf70(void* p);                            // 0x00d9cf70
struct Inner_s00db3c10 { virtual void pad0(); virtual void Release(); };
struct Obj_s00db3c10 { char pad0[0x1a8]; Inner_s00db3c10* f1a8; };


// @ 0x00db2ba0
bool __cdecl FUN_00db2ba0(Creature_s00db2ba0* pCreature, int, int, int, int, int* pId)
{
    TreeBlock_s00db2ba0* pBlock = pCreature->mpTree->mpBlock;
    if (pBlock && ((Reg*)SP::CinematicManager())->isDisabled(*pId) && pBlock->mpObj) {
        _ReadWriteBarrier();
        Obj_s00db2ba0* pObj = pBlock->mpObj;
        if (pObj) {
            Component_s00db2ba0* pComp = pObj->GetComponent(0x1186577);
            if (pComp && pComp->mFlag)
                return true;
        }
    }
    return false;
}

// Starts an effect at each tree, as far above the tree's origin as its first fruit is.
// @ 0x00db2c00
void FUN_00db2c00(void* behaviorState)
{
    TreeEffectState* const state = (TreeEffectState*)behaviorState;
    for (cFruitGroupSlots** it = state->mpTreesBegin; it != state->mpTreesEnd; ++it) {
        cFruitGroupSlots* const tree = *it;
        u32 effectId = 0;
        switch (tree->mSizeBracket) {
        case 0x6d60a1cc: effectId = gLargeTreeEffect; break;
        case 0x3a8be428: effectId = gSmallTreeEffect; break;
        case 0x029c388a: effectId = gMediumTreeEffect; break;
        }

        EA::AutoRefCount<EA::Swarm::cIVisualEffect> effect;
        if (SP::EffectsManager()->CreateVisualEffect(effectId, 0, effect.AsPPTypeParam())) {
            cSPTransform transform;
            const Vector3& origin = tree->mTransform.mTranslation;
            cSPVector3 position;
            tree->GetFruitPos(&position.x, 0);
            const float fruitDistance = LengthOf(DifferenceOf(origin, position));
            const cSPVector3 raised = SumOf(origin, ScaledBy(NormalizedOf(origin), fruitDistance));
            position.x = raised.x;
            position.y = raised.y;
            position.z = raised.z;
            transform.SetTranslation(position);
            transform.SetRotation(tree->mTransform.mRotation);
            effect->SetSourceTransform((const EA::Swarm::cTransform&)transform);
            effect->Start(EA::Swarm::cIVisualEffect::kSoftTransition);
        }
    }
}

struct OrderSource { __forceinline void* GetOrder() { return ((::cAgentOrderManager*)this)->FirstPending(); } }; // 0x00bca2c0

// @ 0x00db2f10
char FUN_00db2f10(void *pObj, u32 a2, u32 a3, u32 a4, u32 a5, TaskCtx *pCtx)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    if (pCtx != 0)
        pCtx->mpRefC = 0;

    void *pOrder = (*(OrderSource **)((char *)pObj + 0xb4c))->GetOrder();
    if (pOrder == 0 || *(int *)pOrder != 0x16)
        return 0;

    // the order's third user-data Variant (+0x39) is the key
    const EA::Variant& userData = *(const EA::Variant *)((char *)pOrder + 0x39);
    u16 typeId = userData.mTypeId;
    const void *pKeyObj;
    if (typeId == 0xa || typeId == 0x10) {
        if (userData.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            pKeyObj = userData.mPointer.mpData;
        else
            pKeyObj = typeId ? &userData : 0;
    } else {
        pKeyObj = &::kDefaultUInt32Value;
    }

    u32 key = *(const u32 *)pKeyObj;
    pCtx->mState = key;
    pCtx->mpRefA = 0;
    pCtx->mpRefB = 0;

    return ((CC*)pObj)->base.Slot45(pCtx->mState) != 0 ? 1 : 0;
}

// @ 0x00db2fa0
void FUN_00db2fa0(TaskCtx *p1, u32 a2, u32 a3, u32 a4, u32 a5, TaskCtx *pCtx)
{
    (void)p1; (void)a2; (void)a3; (void)a4; (void)a5;
    void** slot = (void**)&pCtx->mpRefC;
    if (*slot != 0) {
        void *p = *slot;
        *slot = 0;
        vc_v(p, 4);
    }
    if (pCtx != 0 && pCtx->mpRefC != 0)
        vc_v(pCtx->mpRefC, 4);
}

static inline SP::cSpatialObject* SpatialOf(cSPCreatureBase* creature) { return (SP::cSpatialObject*)&creature->mLoco_c0; }
static inline SP::cSpatialObject* SpatialOf(const AutoRefCountText& trap) { return (SP::cSpatialObject*)((char*)trap.mpRef + 0x34); }
struct TrapVector : rw::math::fpu::Vector3Template<float, 0> {
    TrapVector() {}
    TrapVector(float px, float py, float pz) { x = px; y = py; z = pz; }
};
static inline TrapVector Scaled(const rw::math::fpu::Vector3Template<float, 0>& a, float s) { return TrapVector(a.x * s, a.y * s, a.z * s); }
static inline TrapVector Sum(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b) { return TrapVector(a.x + b.x, a.y + b.y, a.z + b.z); }

// @ 0x00db2fd0
char FUN_00db2fd0(cSPCreatureBase* pCreature, void* a2, void* a3, void* a4, void* a5, REACT_State* pState)
{
    cSPCreatureBase* creature = pCreature;
    REACT_State* state = pState;
    int phase = state->mPhase_04;
    switch (phase)
    {
    case 0:
        creature->FUN_00c196a0(state->mpObj_00, 1, 0);
        FUN_00da61e0(creature, 0x16);
        creature->pv45(state->mpObj_00);
        state->mAnim_08 = (int)((::CreatureBase*)creature)->PlayAnimation(0x60db980, 1, -1);
        state->mPhase_04 = 1;
        break;
    case 1:
    {
        int out = -1;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xe95450e, (unsigned int*)&out, 0, state->mAnim_08, 1))
        {
            creature->SetCurrentToolEffect(0, out);
            state->mPhase_04 = 2;
        }
        break;
    }
    case 2:
    {
        int out = -1;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0x81d12704, (unsigned int*)&out, 0, state->mAnim_08, 1))
        {
            // put the new trap in front of the creature
            state->mText_0c = (IWin_s00db_2fd0*)((void* (__fastcall*)(void*))&FUN_00daed70)(SP::NounManager());
            SP::cSpatialObject* trap = SpatialOf(state->mText_0c);
            SP::cSpatialObject* loco = SpatialOf(creature);
            float distance = loco->GetRadius() + trap->GetRadius();
            const cSPVector3& position = Sum(Scaled(loco->GetFacing(), distance), loco->GetPosition());
            ((cAnimalTrap*)state->mText_0c.mpRef)->SetState(0);
            SpatialOf(state->mText_0c)->SetPosition(position);
            SpatialOf(state->mText_0c)->SnapToGround();
            state->mPhase_04 = 3;
        }
        break;
    }
    case 3:
    {
        int out = -1;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, (unsigned int*)&out, 0, state->mAnim_08, 1))
        {
            AutoRefCountText& trap = state->mText_0c;
            ((cAnimalTrap*)trap.mpRef)->SetState(1);
            SpatialOf(state->mText_0c)->SnapToGround();
            state->mPhase_04 = 4;
        }
        break;
    }
    case 4:
        if (creature->AnimationFinished(state->mAnim_08))
        {
            state->mAnim_08 = (int)((::CreatureBase*)creature)->PlayAnimation(0x2c39200, 1, (int)creature->FUN_00c22820());
            state->mPhase_04 = 5;
        }
        break;
    case 5:
    {
        int out = -1;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0x7d7502fc, (unsigned int*)&out, 0, state->mAnim_08, 1))
        {
            creature->SetCurrentToolEffectFromSpecializedTool(out);
            state->mPhase_04 = 6;
        }
        break;
    }
    case 6:
        if (creature->AnimationFinished(state->mAnim_08))
        {
            AutoRefCountText& trap = state->mText_0c;
            ((cAnimalTrap*)trap.mpRef)->SetState(2);
            ((cTribeTool*)trap.mpRef)->bcc010();
            FUN_00da6240(creature, 0x10000000, 0);
            return 0;
        }
        break;
    }
    return 1;
}

// @ 0x00db32e0
bool FUN_00db32e0(void* pObj, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, Ctx_s00db32e0* pCtx)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    if (pCtx != 0)
        pCtx->mRef = 0;

    Order_s00db32e0* pOrder = (Order_s00db32e0*)((::cAgentOrderManager*)*(void**)((char*)pObj + 0xb4c))->FirstPending();
    if (pOrder == 0 || pOrder->mKind != 0x16)
        return false;

    const Variant_s00db32e0& userData = *(const Variant_s00db32e0*)((char*)pOrder + 0x39);
    const void* pKeyObj;
    if (userData.mTypeId != 0xa && userData.mTypeId != 0x10)
        pKeyObj = (unsigned int*)&::kDefaultUInt32Value;
    else if (userData.mFlags & 0x30)
        pKeyObj = userData.mPointer;
    else
        pKeyObj = userData.mTypeId ? &userData : 0;

    pCtx->mKey = *(const unsigned int*)pKeyObj;
    pCtx->m04 = 0;
    pCtx->mPosX = ((unsigned int*)g_169f3b8)[0];
    pCtx->mPosY = ((unsigned int*)g_169f3b8)[1];
    pCtx->mPosZ = ((unsigned int*)g_169f3b8)[2];
    pCtx->m14 = 0;
    _ReadWriteBarrier();
    Ref_s00db32e0* pRef = pCtx->mRef;
    if (pRef != 0) {
        pCtx->mRef = 0;
        pRef->Release();
    }
    return ((int (__thiscall*)(void*, unsigned int))(*(void***)pObj)[0xb4 / 4])(pObj, pCtx->mKey) != 0;
}

// @ 0x00db3390
void FUN_00db3390(cSPCreatureBase* a1, void* a2, void* a3, void* a4, void* a5, SimuState* state)
{
    if (state->mpEffect_18 != 0)
    {
        state->mpEffect_18->pv03(0);
        if (state->mpEffect_18 != 0)
        {
            IWin_s00db_2fd0* old = state->mpEffect_18;
            state->mpEffect_18 = 0;
            old->Release();
        }
    }
    if (state->mpEffect_18 != 0)
        state->mpEffect_18->Release();
}

namespace RayCast_s00b88770 {                      // defined in SPGonzago/SPPlanetModel.cpp
struct cPlanetModel {
    bool RayCast(const Vec3* pos, float maxDist, Vec3* out, float step, bool wantFlag, unsigned minVal);   // 0x00b88770
    bool RayCellNormal(const Vec3* dir, float maxDist, Vec3* out);                                         // 0x00b88f60
};
}
namespace SP { rwMat33* Matrix3FromFacingAndUp(rwMat33*, const rwVec3&, const rwVec3&); }   // 0x0069b440
// ---- fishing with a tribe's spear: views of the classes it uses, with their inlined members ----
namespace nTribeFishing {
typedef rw::math::fpu::Vector3Template<float, 0> cVectorBase;
struct cVectorResult;                    // what the vector operators return
struct cVector : cVectorBase {
    cVector() {}
    cVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    __forceinline cVector(const cVectorResult& v);
    __forceinline cVector& operator=(const cVectorResult& v);
};
struct cVectorResult : cVector {
    cVectorResult() {}
    cVectorResult(float px, float py, float pz) : cVector(px, py, pz) {}
};
__forceinline cVector::cVector(const cVectorResult& v) { x = v.x; y = v.y; z = v.z; }
__forceinline cVector& cVector::operator=(const cVectorResult& v) { x = v.x; y = v.y; z = v.z; return *this; }
struct cRotation : rwMat33 { cRotation() {} };
static __forceinline cVectorResult operator-(const cVector& a, const cVector& b)
{
    cVectorResult difference;
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return difference;
}
static __forceinline cVectorResult operator+(const cVector& a, const cVector& b) { return cVectorResult(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cVectorResult operator*(const cVector& a, float scale) { return cVectorResult(a.x * scale, a.y * scale, a.z * scale); }
static __forceinline cVectorResult operator-(const cVector& a) { return cVectorResult(-a.x, -a.y, -a.z); }
static __forceinline float LengthSquared(const cVector& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline cVector Normalized(const cVectorResult& v)
{
    const cVector vector(v);
    cVector normal;
    SP::normalized_safe(&normal, &vector);
    return normal;
}
static __forceinline cRotation ToRotation(const rwQuat& orientation)
{
    cRotation rotation;
    SP::Matrix3FromQuaternion(&rotation, orientation);
    return cRotation(rotation);
}
struct cEffectTransform : XformMsg {     // EA::Swarm::cTransform
    void SetTranslation(const cVector& position) { ((DirtyState*)this)->SetKey(*(const DirtyStateKey*)&position); }
    __forceinline void SetRotation(const cRotation& rotation) { *(cRotation*)mMatrix_14 = rotation; mFlags_00 |= 2; ++mCount_02; }
    __forceinline void SetScale(float scale) { mScale_10 = scale; ++mCount_02; }
};
static __forceinline void SetOrientation(cEffectTransform& transform, const cRotation& rotation)
{
    transform.SetRotation(rotation);
    transform.SetScale(1.0f);
}
struct cSpearEffect {                   // EA::Swarm::cIVisualEffect
    virtual int AddRef();
    virtual int Release();
    virtual void Start(int transition);                      // +0x08
    virtual void Stop(int transition);                       // +0x0c
    virtual bool IsRunning();                                // +0x10
    virtual void SetVisible(bool visible);
    virtual void SetSourceTransform(const cEffectTransform& transform);   // +0x18
};
struct cSpearEffectRef {                // EA::AutoRefCount
    cSpearEffect* mpObject;
    cSpearEffectRef() : mpObject(0) {}
    ~cSpearEffectRef() { if (mpObject) mpObject->Release(); }
    cSpearEffect* operator->() const { return mpObject; }
};
#define FV1(n) virtual void f##n();
#define FV4(n) virtual void f##n##a(); virtual void f##n##b(); virtual void f##n##c(); virtual void f##n##d();
struct cEffects {                        // EA::Swarm::cIEffectsManager
    FV4(0) FV4(4) FV1(8) FV1(9) FV1(10)
    virtual bool CreateVisualEffect(uint32_t id, uint32_t group, cSpearEffect** ppEffect);   // +0x2c
};
struct cLocomotion {                     // SP::cLocomotiveObject
    FV4(0) FV4(4) FV1(8) FV1(9) FV1(10)
    virtual const cVector& GetPosition();                    // +0x2c
    virtual const rwQuat& GetOrientation();                  // +0x30
};
struct cHandTool { char pad000[0x130]; const SP::cPropertyList* mpProperties; };
struct cFisher {                         // SP::cSPCreatureCitizen
    FV4(0) FV4(4) FV4(8) FV4(12) FV4(16) FV4(20) FV4(24) FV4(28) FV4(32) FV4(36) FV4(40) FV1(44)
    virtual cHandTool* GetTool(uint32_t id);                 // +0xb4
    char        pad004[0xc0 - 0x4];
    cLocomotion mLocomotion;                                 // +0x0c0
};
#undef FV1
#undef FV4
struct cFishingState {                   // SimuState
    uint32_t         mToolID;
    int              mStep;
    cVector          mTarget;                                // +0x08, the spot in the water
    int              mAnimation;                             // +0x14
    cSpearEffectRef mEffect;                                // +0x18
};
enum eStep {
    kStart = 0, kTakeSpear = 2, kThrow = 3, kLanded = 4, kPullOut = 5, kPulledOut = 6, kMissed = 7, kPutAway = 8, kDone = 9
};
typedef RayCast_s00b88770::cPlanetModel cTerrain;
}

// @ 0x00db33d0
// A citizen goes to the nearest shore, throws the spear at a spot in the water and pulls it out again.
char FUN_00db33d0(cSPCreatureBase* creature, void* a2, void* a3, void* a4, void* a5, SimuState* pState)
{
    using namespace nTribeFishing;
    cFisher* const self = (cFisher*)creature;
    cFishingState* const state = (cFishingState*)pState;
    switch (state->mStep) {
    case kStart: {
        ((::cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(state->mToolID, true, false);
        FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)self, 0x16);
        cHandTool* const tool = self->GetTool(state->mToolID);
        const SP::cPropertyList* properties = tool->mpProperties;
        const float searchDistance = SP::GetPropertyFloat(properties, 0xc492c89f, 1000.0f);
        properties = tool->mpProperties;
        const float range = SP::GetPropertyFloat(properties, 0x191dcad8, 10.0f);
        const int waterCells = SseRoundToInt(SP::PlanetModel()->GetMinAltitude() * range * 0.015625f);
        cVector water, shore;
        if (((cTerrain*)SP::PlanetModel())->RayCast((const Vec3*)&self->mLocomotion.GetPosition(), searchDistance, (Vec3*)&water, 1.0f, true, waterCells)
            && ((cTerrain*)SP::PlanetModel())->RayCast((const Vec3*)&water, range, (Vec3*)&shore, 1.0f, false, 0)) {
            cVector inland;
            if (!((cTerrain*)SP::PlanetModel())->RayCellNormal((const Vec3*)&shore, range, (Vec3*)&inland)) {
                const cVector way = shore - water;
                inland = *(cVector*)SP::normalized_safe(&cVector(), &way);
            }
            state->mTarget = -inland * range + shore;
            const cVector facing = -inland;
            ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&self->mLocomotion.GetPosition(), (Vec3f*)&facing, 1.0f, 2.0f);
        }
        state->mAnimation = ((::cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x6006755, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage(), 0);
        state->mStep = kTakeSpear;
        return true;
    }
    case kTakeSpear: {
        uint32_t effect = -1;
        if (((CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0xe95450e, &effect, 0, state->mAnimation, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(0, effect);
            state->mAnimation = ((::CreatureBase*)self)->PlayAnimation(0x6006752, true, -1);
            state->mStep = kThrow;
            return true;
        }
        break;
    }
    case kThrow:
        if (((::CLocoObject*)&self->mLocomotion)->IsNearGoal() && ((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, state->mAnimation)) {
            const SP::cPropertyList* const properties = self->GetTool(state->mToolID)->mpProperties;
            const float reach = SP::GetPropertyFloat(properties, 0x84f97568, 10.0f);
            if (state->mTarget != *(const cVector*)g_169f3b8
                && LengthSquared(state->mTarget - self->mLocomotion.GetPosition()) < reach * reach) {
                if (((cEffects*)SP::EffectsManager())->CreateVisualEffect(0x3f370771, 0, (cSpearEffect**)((::AutoRefCount*)&state->mEffect)->AsPPTypeParam())) {
                    cEffectTransform transform;
                    transform.SetTranslation(state->mTarget);
                    cVector up;
                    SP::normalized_safe(&up, &state->mTarget);
                    const cVector facing = Normalized(state->mTarget - self->mLocomotion.GetPosition());
                    SetOrientation(transform, *(cRotation*)SP::Matrix3FromFacingAndUp(&cRotation(), facing, up));
                    state->mEffect->SetSourceTransform(transform);
                    state->mEffect->Start(0);
                }
                cSpearEffectRef throwEffect;
                if (((cEffects*)SP::EffectsManager())->CreateVisualEffect(0x6d8f14ef, 0, (cSpearEffect**)((::AutoRefCount*)&throwEffect)->AsPPTypeParam())) {
                    cEffectTransform transform;
                    transform.SetTranslation(self->mLocomotion.GetPosition());
                    SetOrientation(transform, ToRotation(self->mLocomotion.GetOrientation()));
                    throwEffect->SetSourceTransform(transform);
                    throwEffect->Start(0);
                }
                state->mAnimation = ((::CreatureBase*)self)->PlayAnimation(0x60ca7f9, true, -1);
                state->mStep = kLanded;
                return true;
            }
            if (state->mTarget != *(const cVector*)g_169f3b8) {
                ::FUN_00d38cc0((SP::cSPCreatureBase_s00d3_8930*)self, (int)&state->mTarget);
                if (((cEffects*)SP::EffectsManager())->CreateVisualEffect(0xa86f8d7e, 0, (cSpearEffect**)((::AutoRefCount*)&state->mEffect)->AsPPTypeParam())) {
                    cEffectTransform transform;
                    transform.SetTranslation(state->mTarget);
                    SetOrientation(transform, ToRotation(self->mLocomotion.GetOrientation()));
                    state->mEffect->SetSourceTransform(transform);
                    state->mEffect->Start(0);
                }
            }
            ((::cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x60ca7fa, -1, 0);
            state->mAnimation = ((::CreatureBase*)self)->PlayAnimation(0x609ea41, true, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
            state->mStep = kMissed;
            return true;
        }
        break;
    case kLanded:
        if (((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, state->mAnimation)) {
            state->mStep = kPullOut;
            return true;
        }
        break;
    case kPullOut:
        if ((!state->mEffect.mpObject || !state->mEffect->IsRunning()) && ((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, state->mAnimation)) {
            state->mAnimation = ((::CreatureBase*)self)->PlayAnimation(0x60ca7fb, true, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
            state->mStep = kPulledOut;
            return true;
        }
        break;
    case kPulledOut:
        if (((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, state->mAnimation)) {
            state->mAnimation = ((::CreatureBase*)self)->PlayAnimation(0x609ea41, true, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
            state->mStep = kPutAway;
        }
        break;
    case kMissed: {
        uint32_t effect = -1;
        if (((CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0xe95450e, &effect, 0, state->mAnimation, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(0, effect);
            state->mStep = kPutAway;
            return true;
        }
        break;
    }
    case kPutAway: {
        uint32_t tool = -1;
        if (((CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0x7d7502fc, &tool, 0, state->mAnimation, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffectFromSpecializedTool((void*)tool);
            state->mStep = kDone;
            return true;
        }
        break;
    }
    case kDone:
        if (((bool (__thiscall*)(void*, int))&::FUN_00c12400)(self, state->mAnimation)) {
            FUN_00da6240((SP::cSPCreatureCitizen*)self, 0x10000000);
            return false;
        }
        break;
    }
    return true;
}

// @ 0x00db3c10
bool __cdecl FUN_00db3c10(Obj_s00db3c10* self)
{
    if (self->f1a8)
        FUN_00d9cf70(self->f1a8);
    Inner_s00db3c10* inner = self->f1a8;
    if (inner)
        inner->Release();
    return true;
}

// @ 0x00db3c40
__declspec(noinline) cGroupMovement_s00db_2fd0* cResizableObjectPoolT::GetObject(uint32_t index)
{
    uint32_t i = index & 0xbfffffff;
    int32_t  count = (int32_t)(mpEnd_04 - mpBegin_00) / kPoolSlotStride;

    if (i < (uint32_t)count)
    {
        bool free = ((cPoolSlot*)(mpBegin_00 + i * kPoolSlotStride))->mBits.mFree;
        if (!free)
            return &((cPoolSlot*)(mpBegin_00 + i * kPoolSlotStride))->mObject;
    }
    return 0;
}

// @ 0x00db3c90
void cResizableObjectPoolT::ReleaseSlot(uint32_t index)
{
    cPoolSlot* slot = (cPoolSlot*)(mpBegin_00 + index * kPoolSlotStride);

    slot->mObject.FUN_vtbl0(0);
    uint32_t freeHead = *(volatile uint32_t*)&mFreeHead_18;
    slot->mBits.mNext = freeHead;
    slot->mBits.mFree = 1;
    mFreeHead_18 = index;
    if (mIndex_14 == index)
        mIndex_14 = ((SlotTable*)this)->FUN_00daed20(index);
}

// @ 0x00db3da0
cPoolFind* cResizableObjectPoolT::FindFreeSlot(cPoolFind* out, cPoolNode* node, cPoolNode** head)
{
    cPoolNode** slot = head;
    out->mpSlot_04 = slot;
    out->mpNode_00 = node->mpNext_10;
    while (out->mpNode_00 == 0)
    {
        out->mpSlot_04 += 1;
        out->mpNode_00 = *out->mpSlot_04;
    }

    cPoolNode* prev = *head;
    cPoolNode* q;
    if (prev == node)
    {
        q = prev->mpNext_10;
        *head = q;
    }
    else
    {
        q = prev->mpNext_10;
        while (q != node)
        {
            prev = q;
            q = q->mpNext_10;
        }
        prev->mpNext_10 = q->mpNext_10;
    }
    (void)slot;

    if (node != mpSentinel_30)
    {
        if (node >= (cPoolNode*)mpDeleteBegin_24 && node < (cPoolNode*)mpDeleteEnd_28)
        {
            node->mpFreeLink_00 = mpFreeList_1c;
            mpFreeList_1c = node;
            mCount_0c--;
            return out;
        }
        operator delete[](node);
    }
    mCount_0c--;
    return out;
}

// @ 0x00db3e30
void cResizableObjectPoolT::AllocNode(cPoolNode* src)
{
    cPoolNode* node = mpFreeList_1c;

    if (node != 0)
        mpFreeList_1c = node->mpFreeLink_00;
    else
    {
        uint32_t size = mNodeSize_2c;
        node = (cPoolNode*)operator new[](size, g_13f09b4, 0, 0, kEastlAllocFile, 0xd1);
    }

    if (node != 0)
    {
        node->mValue_00 = src->mValue_00;
        node->mValue_04 = src->mValue_04;
        node->mValue_08 = src->mValue_08;
        node->mValue_0c = src->mValue_0c;
    }
    node->mpNext_10 = 0;
}

// The order record handed to the find callback below.
struct MoveOrder {
    char pad0[0xc];
    uint32_t mType;                // +0xc
    char pad10[0x1a4 - 0x10];
    int mMoveHandle;               // +0x1a4
};
// The creature behind a followed object, when it is one.
__forceinline Creature_s00db_e140* AsCreature(Object_s00db_86a0* const& object)
{
    return object ? (Creature_s00db_e140*)object->Cast(0xce9f6639) : 0;
}
__forceinline float SquaredDistance(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}
// The same sum, added up in the order y, z, x.
__forceinline float SquaredDistanceYZX(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    float sum = dy * dy;
    sum += dz * dz;
    sum += dx * dx;
    return sum;
}

// @ 0x00db3e90
// Order search callback: can the creature of the request join the group movement of this order?
bool __cdecl MatchesMoveOrder(MoveOrder* order, const MoveBlock* request)
{
    if (!((IteratorB9*)order)->FUN_00bc9b50()) {
        Creature_s00db_e140* const creature = request->mpCreature;
        SpatialObj* const target = request->mpTarget;
        const MoveState* const group = gMovePool.GetObject(order->mMoveHandle);

        Creature_s00db_e140* other;
        if (group->mpLeader)
            other = AsCreature(group->mpLeader);
        else if (order->mType == 0x18eb4b7 || order->mType == 0x18eb45e)
            other = (Creature_s00db_e140*)((::EntryState*)order)->CurrentId();
        else
            return false;

        if (other) {
            const uint32_t nounID = creature->GetNounID();
            if (other->GetNounID() == nounID) {
                const uint32_t politicalID = creature->GetPoliticalID();
                if (other->GetPoliticalID() == politicalID) {
                    const cSPVector3* const position = creature->mLoco.GetPosition();
                    const cSPVector3* const otherPosition = other->mLoco.GetPosition();
                    if (SquaredDistanceYZX(*otherPosition, *position) < 5625.0f) {
                        if (target)
                            return group->mpTarget == target;
                        return SquaredDistance(group->mDest, request->mDest) < group->mF1c0;
                    }
                }
            }
        }
    }
    return false;
}

struct SocialTargetRef {             // refcounted target: slot 0 is the deleting destructor
    virtual void Destroy(uint32_t flags);
    int mnRefCount;                   // +0x04
};

struct SocialTargetRefPtr {          // counted reference to a social target
    SocialTargetRefPtr() : mpObject(0) {}
    SocialTargetRefPtr& operator=(SocialTargetRef* pTarget);   // 0x00572680
    SocialTargetRef* mpObject;
};

struct cSocialTargetState {
    cSocialTargetState();
    uint32_t mnTargetKey;                       // 0x00
    int mnPhase;                                // 0x04
    int mnAnimation;                            // 0x08
    SocialTargetRefPtr mpTarget;                // 0x0c
    bool mbPlaced;                              // 0x10
    void* mpBlock;                              // 0x14 (array block, element count stored just before it)
    void* mpBlockEnd;                           // 0x18
    void* mpBlockCapacity;                      // 0x1c
};
inline cSocialTargetState::cSocialTargetState() : mpBlock(0), mpBlockEnd(0), mpBlockCapacity(0) {}

// @ 0x00db4050
bool ResolveSocialTargetState(CC* pHost, uint32_t, uint32_t, uint32_t, uint32_t, cSocialTargetState* pState)
{
    new (pState) cSocialTargetState;

    void* pOrder = (*(OrderSource**)((char*)pHost + 0xb4c))->GetOrder();
    if (pOrder == 0 || *(int*)pOrder != 0x16)
        return false;

    // the order's third user-data Variant (+0x39) is the key
    const EA::Variant& userData = *(const EA::Variant*)((char*)pOrder + 0x39);
    const uint16_t typeId = userData.mTypeId;
    const void* pKey;
    if (typeId == 0xa || typeId == 0x10) {
        if (userData.mFlags & (EA::Variant::kfCArray | EA::Variant::kfRawPointer))
            pKey = userData.mPointer.mpData;
        else
            pKey = typeId ? &userData : 0;
    } else {
        pKey = &::kDefaultUInt32Value;
    }

    pState->mnTargetKey = *(const uint32_t*)pKey;
    pState->mnPhase = 0;
    pState->mnAnimation = 0;
    pState->mbPlaced = false;
    pState->mpTarget = (SocialTargetRef*)pHost->base.Slot45(pState->mnTargetKey);
    return pState->mpTarget.mpObject != 0;
}

// @ 0x00db40f0
void ReleaseSocialTargetState(void*, void*, void*, void*, void*, cSocialTargetState* pState)
{
    if (pState == nullptr)
        return;

    void* pBlock = pState->mpBlock;
    if (pBlock != nullptr) {
        int nRefs = ((int*)pBlock)[-1];
        if (nRefs != 0)
            operator delete[](pBlock);
    }

    SocialTargetRef* pTarget = pState->mpTarget.mpObject;
    if (pTarget == nullptr)
        return;
    int nRefs = pTarget->mnRefCount;
    pTarget->mnRefCount = nRefs - 1;
    if (nRefs - 1 == 0) {
        pTarget->mnRefCount = 1;
        _ReadWriteBarrier();
        pTarget->Destroy(1);
    }
}

// What the tribe's social action uses of a citizen.
struct cSocialBlock_s00db4140 {
    uint32_t mTarget;                            // +0x00, +0x1a4 of the vignette
    uint32_t mAnimation;                         // +0x04
    bool     mbPlaced;                           // +0x08
    cSocialBlock_s00db4140() : mAnimation(0) {}
};
struct cSocialVignette_s00db4140 {
    char m_pad00[0x1a4];
    char mBlock[0x224 - 0x1a4];                  // +0x1a4
    bool (__cdecl* mpfnDestroyBlock)(Obj_s00db3c10*);   // +0x224
};
struct cToolTuning_s00db4140 {
    char  m_pad00[8];
    int   mKind;                                 // +0x08
    char  m_pad0c[0xa8 - 0x0c];
    float mfRadius;                              // +0xa8
};
struct cSocialBrain_s00db4140 {
    char    m_pad00[8];
    Stimuli mStimuli;                            // +0x08
};
struct cSocialLoco_s00db4140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3* GetPosition();        // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual bool GetIsPlayerOwned();             // +0x58
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void vbc(); virtual void vc0(); virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0();
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4(); virtual void ve8();
    virtual void StopMovement();                 // +0xec
};
struct cSocialCitizen_s00db4140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void SetTarget(void* target, bool a, bool b);          // +0x84
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual cToolTuning_s00db4140* GetToolTuning(uint32_t tool);   // +0xb4

    char m_pad04[0xc0 - 4];
    cSocialLoco_s00db4140 mLoco;                 // +0xc0
    char m_padc4[0x5a8 - 0xc4];
    int  mTarget;                                // +0x5a8
    char m_pad5ac[0xb4c - 0x5ac];
    cSocialBrain_s00db4140* mpBrain;             // +0xb4c
};
struct cSocialNoun_s00db4140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* AsInterface(uint32_t id);      // +0xb8
};
struct cSocialGameView_s00db4140 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void FindObjects(const Vector3* position, float radius, void* list, int zero, bool (*filter)(void*, void*), void* context);   // +0x48
};
struct cNounList_s00db4140 {
    cSocialNoun_s00db4140** mpBegin;
    cSocialNoun_s00db4140** mpEnd;
    cSocialNoun_s00db4140** mpCapacity;
    uint32_t mAllocator[2];
    cNounList_s00db4140() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct cActionResult_s00db4140 { int mState; int mPhase; };

// @ 0x00db4140
// Starts the social power: the leader plays its vignette and calls the citizens around, the others face the leader.
bool StartSocialPower(cSocialCitizen_s00db4140* self, void*, void*, void*, void*, cActionResult_s00db4140* result)
{
    ::cAgentOrder* vignette = ((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x74eab7f8, 0, self);
    if (((SP::cSPCreatureCitizen*)self)->IsLeader() && self->mLoco.GetIsPlayerOwned()) {
        cSocialVignette_s00db4140* const created = (cSocialVignette_s00db4140*)((::VignetteList*)::GetOrderManager())->Insert(
            (const char*)0x74eab7f8, 0x20, 0x18eb4b7, (int)"SocialPower");
        vignette = (::cAgentOrder*)created;
        cSocialBlock_s00db4140* const block = (cSocialBlock_s00db4140*)created->mBlock;
        new (block) cSocialBlock_s00db4140;
        block->mTarget = 0;
        block->mbPlaced = false;
        created->mpfnDestroyBlock = &FUN_00db3c10;

        const int* const order = (const int*)((::cAgentOrderManager*)self->mpBrain)->FirstPending();
        if (order && *order == 0x16) {
            const uint32_t tool = *(const uint32_t*)((::Property_s0057_27b0*)((char*)order + 0x39))->GetUInt32Value();
            cToolTuning_s00db4140* const tuning = self->GetToolTuning(tool);
            if (tuning && tuning->mKind == 0x38) {
                ((::cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(tool, true, false);
                FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)self, 0x16);

                cNounList_s00db4140 nouns;
                ((cSocialGameView_s00db4140*)SP::GameViewManager())->FindObjects(self->mLoco.GetPosition(), tuning->mfRadius, &nouns, 0,
                                                                                &FUN_00d9a9c0, 0);
                for (cSocialNoun_s00db4140 **it = nouns.mpBegin, **end = nouns.mpEnd; it != end; ++it) {
                    if (!*it)
                        continue;
                    cSocialCitizen_s00db4140* const citizen = (cSocialCitizen_s00db4140*)(*it)->AsInterface(0x4f176642);
                    if (!citizen || !FireTarget((cSPCreatureBase*)citizen) || citizen == self)
                        continue;
                    int* const stimulus = (int*)citizen->mpBrain->mStimuli.Add(0, 0x10000000, 5.0f, (StimulusTarget*)self);
                    if (stimulus)
                        stimulus[3] = 1;
                }
                ((::ObjVec_s00ad_92d0*)&nouns)->Destroy();
            }
        }
    } else {
        void* const stimulus = self->mpBrain->mStimuli.Find(0, 0x10000000);
        if (stimulus) {
            cSocialCitizen_s00db4140* const leader = (cSocialCitizen_s00db4140*)WatchMemoryBlock((cStimulusContext*)stimulus);
            self->SetTarget(leader ? &leader->mTarget : 0, true, false);
        }
    }
    ((::cVarListEditor*)self->mpBrain)->SetSelection((::SelItem*)vignette, (int)self, 0, 0);
    self->mLoco.StopMovement();
    result->mState = 0;
    result->mPhase = 0;
    return true;
}

// ---- the attack with the held tool on everything around the creature ----
void* FUN_00c75aa0(VObj*);                                                              // 0x00c75aa0
extern const float g_f147c218;                                                          // 0x0147c218, the largest float
extern "C" char g_13f94d4[];                                                            // 0x013f94d4, the type id of a combatant
namespace AreaAttack {
#define V2(n) virtual void n##0(); virtual void n##1();
#define V8(n) V2(n##a) V2(n##b) V2(n##c) V2(n##d)
struct Vec3Data { float x, y, z; };
struct Vec3 : Vec3Data {
    Vec3() {}
    Vec3(const Vec3Data& other) { x = other.x; y = other.y; z = other.z; }
};
__forceinline Vec3 operator-(const Vec3& a, const Vec3& b)
{
    Vec3Data difference = Vec3Data();
    difference.x = a.x - b.x;
    difference.y = a.y - b.y;
    difference.z = a.z - b.z;
    return Vec3(difference);
}
struct Spatial { V8(a) V2(b) virtual void c(); virtual const Vec3& GetPosition(); };    // +0x2c
struct HitEffect { int mPad00[5]; uint32_t mSoundID, mEffectID; };                      // +0x14, +0x18
struct Combatant {
    V2(a) V2(b) V2(c)
    virtual void TakeDamage(float damage, int ownerID, int unknown, const Vec3& direction, Combatant* attacker);   // +0x18
    __forceinline float GetHealthPointPercent() { return ((SP::cCombatant*)this)->GetHealthPointPercent(); }
};
struct Object {
    V8(a) V2(b) virtual void c();
    virtual const Vec3& GetPosition();                                                  // +0x2c
    V8(d) V2(e)
    virtual bool IsDead();                                                              // +0x58
    virtual void f(); V8(g) V8(h) V2(i) V2(j) V2(k)
    virtual Combatant* Cast(const void* type);                                          // +0xb8
};
struct Tool {
    char  mPad000[0x3c];
    float mDamage;                        // +0x3c
    char  mPad040[0xa8 - 0x40];
    float mExtraRange;                    // +0xa8
    char  mPad0ac[0xf4 - 0xac];
    float mRange;                         // +0xf4
    __forceinline float GetRange() const { return mRange + mExtraRange; }
};
struct Brain { char mPad00[8]; Stimuli mStimuli; };
struct Creature {
    V8(a) V8(b) V2(c) virtual void c2();
    virtual int GetOwnerID();                                                           // +0x4c
    V8(d) V8(e) V8(f) virtual void g();
    virtual Tool* GetTool(uint32_t id);                                                 // +0xb4
    char      mPad004[0xc0 - 4];
    Spatial   mSpatial;                   // +0xc0
    char      mPad0c4[0x5a8 - 0xc4];
    Combatant mCombatant;                 // +0x5a8
    char      mPad5ac[0xb4c - 0x5ac];
    Brain*    mpBrain;                    // +0xb4c

};
struct ObjectVector {
    Object** mpBegin; Object** mpEnd; Object** mpCapacity;
    uint32_t mAllocator[2];
    __forceinline ObjectVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~ObjectVector() { ((ObjVec_s00ad_92d0*)this)->Destroy(); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Object* operator[](uint32_t i) const { return mpBegin[i]; }
};
struct ViewManager { V8(a) V8(b) V2(c) virtual bool FindObjects(const Vec3& center, float radius, ObjectVector* objects, int a, int b, int c); };   // +0x48
#undef V8
#undef V2
struct State {
    uint32_t mToolID;                     // +0x00
    int      mStep;                       // +0x04
    int      mAnimation;                  // +0x08
    int      mLoops;                      // +0x0c
    uint32_t mEffect;                     // +0x10
};
// The definition says it returns nothing, but the effect is left in eax.
__forceinline HitEffect* ApplyHit(void* object, int a, int b, int c, int d, int e, int f)
{
    typedef HitEffect* (C_s00c0_bd70::*Apply)(int, int, int, int, float, int, int, int, int, int, char);
    return (((C_s00c0_bd70*)object)->*(Apply)&C_s00c0_bd70::C0bf10)(a, b, c, d, 5.0f, e, f, 1, 0, 0, 0);
}

// @ 0x00db4370
// Swing the held tool up to four times, then hit every living thing within its range once.
bool Tick(Creature* attacker, int, int, int, int, State* state)
{
    Creature* const creature = attacker;
    switch (state->mStep) {
    case 0:
        creature->GetTool(state->mToolID);
        ((cSPCreatureBase_s00c1_8b40*)creature)->FUN_00c196a0(state->mToolID, true, false);
        FUN_00da61e0((cSPCreatureCitizen_s00da_5900*)creature, 0x16);
        state->mAnimation = ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(0x6006753, -1, 0);
        state->mStep = 1;
        break;
    case 1: {
        const bool playing = !((bool (__thiscall*)(void*, int))&FUN_00c12400)(creature, state->mAnimation);
        if (playing) {
            unsigned int event = (unsigned)-1;
            if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0x7d7502fc, &event, 0, state->mAnimation, 1)) { ((cSPCreatureCitizen_s00c2_5a50*)creature)->SetCurrentToolEffect(0x16, event); state->mEffect = event; }
            event = (unsigned)-1;
            if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xe95450e, &event, 0, state->mAnimation, 1)) { ((cSPCreatureCitizen_s00c2_5a50*)creature)->SetCurrentToolEffect(0, event); state->mLoops++; state->mEffect = (unsigned)-1; }
        }
        if (state->mLoops > 3) { ((SP::cSPCreatureCitizen*)creature)->RebuildCitizenOrderListDefault(); state->mStep = 2; }
        else if (!playing) state->mStep = state->mLoops > 0 ? 2 : 3;
        break;
    }
    case 2: {
        struct FoundStimulus { int mPad00[3]; int mCount; };
        const FoundStimulus* const stimulus = (const FoundStimulus*)creature->mpBrain->mStimuli.Find(0, 0x10000000);
        if ((stimulus && stimulus->mCount == 2) || ((bool (__thiscall*)(void*, int))&FUN_00c12400)(creature, state->mAnimation)) {
            Tool* const tool = creature->GetTool(state->mToolID);
            ObjectVector objects;
            if (tool && ((ViewManager*)SP::GameViewManager())->FindObjects(creature->mSpatial.GetPosition(), tool->GetRange(), &objects, 0, 0, 0)) {
                for (uint32_t i = 0, n = objects.size(); i < n; ++i) {
                    Object* const object = objects[i];
                    if (!object) continue;
                    Combatant* const target = object->Cast(g_13f94d4);
                    if (target && target != &creature->mCombatant && !object->IsDead() && target->GetHealthPointPercent() > 0.0f) {
                        const float damage = tool->mDamage;
                        const Vec3& to = object->GetPosition();
                        const Vec3 direction = creature->mSpatial.GetPosition() - to;
                        Vec3 unit;
                        target->TakeDamage(damage, creature->GetOwnerID(), 1, (const Vec3&)*SP::normalized_safe((rwVec3*)&unit, (const rwVec3*)&direction), &creature->mCombatant);
                        void* const hitCreature = FUN_00b4d960((VObj*)object);
                        HitEffect* effect = 0;
                        if (hitCreature) effect = ApplyHit(hitCreature, 0x1000, 0, 0x1000, 0, 0, 0x4000000);
                        else {
                            void* const hitBuilding = FUN_00c75aa0((VObj*)object);
                            if (hitBuilding) effect = ApplyHit(hitBuilding, 0, 0x10000, 0, 0x10000, 0, 0x10);
                        }
                        if (effect) { effect->mSoundID = 0x60affe5; effect->mEffectID = 0x60affe6; }
                    }
                }
            }
            creature->mpBrain->mStimuli.ClearAll(0, 0x10000000);
            state->mStep = 3;
        }
        break;
    }
    case 3:
        if (((bool (__thiscall*)(void*, int))&FUN_00c12400)(creature, state->mAnimation)) {
            creature->mpBrain->mStimuli.Add(0, 0x20, g_f147c218, 0);
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x16);
        }
        break;
    }
    return true;
}
}

void ShuffleSlots(int* begin, int* end, void* rng);  // 0x00afb8a0
extern "C" unsigned char g_01601760[];
// @ 0x00db4900
float cSocialActionHost::TryTribeTool(cSocialActionHost* self, uint32_t nA, uint32_t nB, uint32_t nFlags, cBehaviorStimuli_s00db_3e90* pStimuli, uint8_t* pbFlag)
{
    int flags = (int)nFlags;
    int stimuli = (int)pStimuli;
    if (*((unsigned char*)self + 3984) != 0) {
        if ((flags & 1024) == 0) {
            int tribe = (int)((SP::cSPCreatureCitizen*)self)->GetTribe();
            int tools[9];
            tools[0] = 1;
            tools[1] = 2;
            tools[2] = 3;
            tools[3] = 4;
            tools[4] = 5;
            tools[5] = 6;
            tools[6] = 7;
            tools[7] = 8;
            tools[8] = 9;
            ShuffleSlots(tools, tools + 9, g_01601760);
            int i = 0;
            do {
                int tool = (int)((cTribe*)tribe)->GetToolOfType(tools[i]);
                if (tool != 0 && (*(unsigned char*)(tool + 132) & 16) == 0 &&
                    (int)((SP::cCombatant*)(tool + 288))->GetDamageState() != 2 &&
                    ((Citizen_s00bf_3a90*)tool)->FUN_00bf3a90() == 0) {
                    if (stimuli != 0) {
                        ((::behavior_stimuli*)stimuli)->GetAny();
                    }
                    *(int*)(stimuli + 24) = tools[i];
                    *pbFlag = 1;
                    return RandomRange(0.1f, 1.0f) * 0.5f;
                }
                i++;
            } while ((unsigned int)i < 9);
            return 0.0f;
        }
    }
    return 0.0f;
}

// @ 0x00db4a20
uint8_t CancelSocialAction(void* pThis)
{
    uint32_t nHandle = *(uint32_t*)((uint8_t*)pThis + 0x1a4);
    if (nHandle > 0) {
        cGroupMovement_s00db_3e90* pGroup = (cGroupMovement_s00db_3e90*)((cResizableObjectPoolT*)&gGroupMovementPool)->GetObject(nHandle);
        pGroup->Stop();
        ((cResizableObjectPoolT*)&gGroupMovementPool)->ReleaseSlot(nHandle & 0xbfffffff);
    }
    return 1;
}

// ---- placing the targets of a group movement: views of the classes it uses, with their inlined members ----
#include "SP/cObstacleManager.h"
namespace SP { cObstacleManager* ObstacleManager(); }              // 0x00b3d3c0
struct Obj_s00d9a960;
bool Func_00d9a960(Obj_s00d9a960*, int) throw();                // 0x00d9a960, SPGonzago/SPCommonBehaviorTreeUtil.cpp
namespace nMovementTargets {
struct cVector {
    float x, y, z;
    cVector() {}
    cVector(const cVector& v) : x(v.x), y(v.y), z(v.z) {}
    cVector(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
struct cRotation { float m[9]; };
struct cRotationQuat { float x, y, z, w; };
static __forceinline cVector Sum(const cVector& a, cVector b) { b.x += a.x; b.y += a.y; b.z += a.z; return b; }
static __forceinline cVector Rotated(const cRotation& r, const cVector& v)
{
    float x = r.m[0] * v.x;
    x += r.m[6] * v.z;
    x += r.m[3] * v.y;
    float y = r.m[1] * v.x;
    y += r.m[7] * v.z;
    y += r.m[4] * v.y;
    float z = r.m[2] * v.x;
    z += r.m[5] * v.y;
    z += r.m[8] * v.z;
    return cVector(x, y, z);
}
static __forceinline float SquaredXZY(float x, float y, float z) { float sum = x * x; sum += z * z; sum += y * y; return sum; }
static __forceinline float SquaredZYX(float x, float y, float z) { float sum = z * z; sum += y * y; sum += x * x; return sum; }
template<class T> __forceinline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }

// eastl::fixed_vector<T, 64> with the sp allocator, whose count word before the elements is 0 for the ones inside
template<class T> struct __declspec(align(8)) cList {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mCount;
    T mElements[64];
    cList() { mCount = 0; mpBegin = mElements; mpEnd = mElements; mpCapacity = mElements + 64; }
    ~cList()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};
struct cBlockedArea {
    char pad00[0x38];
    cVector mPosition;                           // +0x38
    float mRadius;                               // +0x44
};
struct cNoun {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const cVector& GetPosition();        // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70();
    virtual float GetRadius();                   // +0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void* AsInterface(uint32_t id);      // +0xb8
    virtual void vbc();
    virtual void Release();                      // +0xc0
    char pad04[0x73];
    bool mbOnSurface;                            // +0x77
};
struct cNounList : cList<cNoun*> {
    ~cNounList()
    {
        cNoun** const end = mpEnd;
        for (cNoun** it = mpBegin; it < end; ++it)
            if (*it)
                (*it)->Release();
    }
};
struct cGameView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void FindObjects(const cVector* position, float radius, cNounList* list, int zero, bool (*filter)(Obj_s00d9a960*, int), int context);   // +0x48
};
struct cSlot {                                   // SP::cActionCircle::tSlot
    bool mbOccupied;
    char pad01[7];
    uint32_t mReservingID;                       // +0x08
    cVector mPosition;                           // +0x0c
};
struct cFormation {                              // SP::cActionCircle
    char pad00[0xc];
    float mRadius;                               // +0x0c
    float mSlotRadius;                           // +0x10
    cVector mCenter;                             // +0x14
    char pad20[8];
    bool mbRelative;                             // +0x28
    cRotationQuat mRotation;                     // +0x2c
    cSlot* SlotAt(uint32_t index) { return (cSlot*)((SP::cActionCircle_s00af_9aa0*)this)->SlotAt(index); }
};
// eastl::hash_set of the members' ids
struct cMemberNode { uint32_t mID; int mValue[3]; cMemberNode* mpNext; };
struct cMemberNodeIterator {
    cMemberNode* mpNode;
    cMemberNode** mpBucket;
    cMemberNodeIterator(cMemberNode* node, cMemberNode** bucket) : mpNode(node), mpBucket(bucket) {}
    cMemberNodeIterator(cMemberNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
};
struct cMemberIterator : cMemberNodeIterator {
    cMemberIterator(cMemberNode* node, cMemberNode** bucket) : cMemberNodeIterator(node, bucket) {}
    cMemberIterator(cMemberNode** bucket) : cMemberNodeIterator(bucket) {}
    cMemberIterator(const cMemberIterator& other) : cMemberNodeIterator(other.mpNode, other.mpBucket) {}
};
static __forceinline bool operator==(const cMemberNodeIterator& a, const cMemberNodeIterator& b) { return b.mpNode == a.mpNode; }
struct cMembers {
    int mFunctions;
    cMemberNode** mpBuckets;
    uint32_t mBucketCount;
    uint32_t mCount;
    cMemberIterator end() { return cMemberIterator(mpBuckets + mBucketCount); }
    static cMemberNode* FindNode(cMemberNode* node, const uint32_t& id)
    {
        for (; node; node = node->mpNext)
            if (id == node->mID)
                return node;
        return 0;
    }
    cMemberIterator find(const uint32_t& id)
    {
        const uint32_t bucket = id % mBucketCount;
        cMemberNode* const node = FindNode(mpBuckets[bucket], id);
        return node ? cMemberIterator(node, mpBuckets + bucket) : cMemberIterator(mpBuckets + mBucketCount);
    }
};
// SP::cPlanetModel::DirectionToSurfaceOrWaterPosition returns its vector through a hidden first argument.
typedef const cVector* (SP::cPlanetModel::*cSurfaceIntoBuffer)(cVector* out, const cVector& direction) const;
struct cGroupMovement {
    char pad00[0x54];
    cMembers mMembers;                           // +0x54
};
}

// @ 0x00db4a60
// Reserves the places of a formation that cannot be used: with `avoidObstacles` those in the water or in an obstacle (id 1),
// and always those where something that is no member of the group stands (id 2).
void PlaceMovementTargets(nMovementTargets::cGroupMovement* group, nMovementTargets::cFormation* formation, bool avoidObstacles)
{
    using namespace nMovementTargets;
    typedef SP::cActionCircle_s00af_9aa0::tSlot tSlot;
    const float radius = formation->mRadius;
    const cVector& center = formation->mCenter;
    const float slotRadius = formation->mSlotRadius;
    cList<cBlockedArea*> obstacles;
    if (avoidObstacles)
        SP::ObstacleManager()->Query((ObstaclePoint*)&center, (PointerVec*)&obstacles, 0x1f, radius, 0, 0);
    cNounList nouns;
    ((cGameView*)SP::GameViewManager())->FindObjects(&center, radius, &nouns, 0, &::Func_00d9a960, 1);
    cRotation rotation;
    SP::Matrix3FromQuaternion((rwMat33*)&rotation, (const rwQuat&)formation->mRotation);
    SP::cPlanetModel* const planet = SP::PlanetModel();
    const float waterHeight = planet->GetWaterHeight();
    const float waterHeightSquared = waterHeight * waterHeight;

    uint32_t index = 0;
    for (cSlot* slot = formation->SlotAt(index); slot; slot = formation->SlotAt(index)) {
        ++index;
        if (slot->mbOccupied && slot->mReservingID)
            ((tSlot*)slot)->Clear();
        cVector position(slot->mPosition);
        if (formation->mbRelative) {
            cVector direction = Sum(center, Rotated(rotation, position));
            cVector surface;
            position = *(const cVector*)((SP::cPlanetModel_s00b8_15a0__match*)planet)->DirectionToSurfacePosition((cSPVector3*)&surface, (const cSPVector3*)&direction);
        }
        if (avoidObstacles) {
            if (waterHeightSquared >= SquaredXZY(position.x, position.y, position.z)) {
                ((tSlot*)slot)->ReserveId(1);
                continue;
            }
            cBlockedArea** const end = obstacles.mpEnd;
            for (cBlockedArea** it = obstacles.mpBegin; it != end; ++it) {
                cBlockedArea* const obstacle = *it;
                const cVector offset(position.x - obstacle->mPosition.x, position.y - obstacle->mPosition.y, position.z - obstacle->mPosition.z);
                const float distance = obstacle->mRadius + slotRadius;
                if (SquaredXZY(offset.x, offset.y, offset.z) < distance * distance)
                    ((tSlot*)slot)->ReserveId(1);
            }
        }
        cNoun** it = nouns.mpBegin;
        cNoun** const end = nouns.mpEnd;
        for (; it != end; ++it) {
            cNoun* const noun = *it;
            const uint32_t id = noun ? (uint32_t)noun->AsInterface(0x116dd1b) : 0;
            if (group->mMembers.end() == group->mMembers.find(id)) {
                const float nounRadius = Larger(noun->GetRadius() - slotRadius, 0.1f);
                cVector surface;
                const cVector& place = noun->mbOnSurface ? noun->GetPosition()
                    : *(planet->*reinterpret_cast<cSurfaceIntoBuffer>(&SP::cPlanetModel::DirectionToSurfaceOrWaterPosition))(&surface, noun->GetPosition());
                const cVector offset(position.x - place.x, position.y - place.y, position.z - place.z);
                const float x = offset.x, y = offset.y, z = offset.z;
                const float distance = nounRadius + slotRadius;
                if (SquaredZYX(x, y, z) < distance * distance)
                    ((tSlot*)slot)->ReserveId(2);
            }
        }
    }
}

// ---- items of slice s00db4f60 (eastl vector / hashtable copy helpers) ----
namespace VectorCopy_s00db4f60 {
    struct Tag { Tag() {} };
    template<class T> struct Iterator {
        T* current;
        Iterator();
    };
    inline bool ownsStorage(const void* data) {
        return data && static_cast<const int*>(data)[-1] != 0;
    }
}

namespace SP {

struct RefVec_s00db5b30 {
    cSpatialObject** mpBegin;      // +0x00
    cSpatialObject** mpEnd;        // +0x04
    cSpatialObject** mpCapacity;   // +0x08
    cSpatialObject** FUN_00db48a0(unsigned n, cSpatialObject** first, cSpatialObject** last); // 0xdb48a0
    void FUN_00ad80d0(cSpatialObject** first, cSpatialObject** last);                         // 0xad80d0
    RefVec_s00db5b30* FUN_00db5b30(RefVec_s00db5b30* other);                                  // 0xdb5b30
};

extern "C" cSpatialObject** FUN_00c83c90(cSpatialObject** first, cSpatialObject** last,
                                         cSpatialObject** dst);                       // 0xc83c90


__forceinline cSmallList& cSmallList::operator=(const cSmallList& src) { ((RefVec_s00db5b30*)this)->FUN_00db5b30((RefVec_s00db5b30*)&src); return *this; }
// @ 0x00db5b30
RefVec_s00db5b30* RefVec_s00db5b30::FUN_00db5b30(RefVec_s00db5b30* other)
{
    typedef VectorCopy_s00db4f60::Iterator<cSpatialObject*> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_00bdaa40(cSpatialObject**, cSpatialObject**, cSpatialObject**, VectorCopy_s00db4f60::Tag); // 0x00bdaa40

    if (other != this) {
        const unsigned n = other->mpEnd - other->mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            cSpatialObject** data = FUN_00db48a0(n, other->mpBegin, other->mpEnd);
            FUN_00ad80d0(mpBegin, mpEnd);
            if (VectorCopy_s00db4f60::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            FUN_00c83c90(other->mpBegin, other->mpBegin + (mpEnd - mpBegin), mpBegin);
            cSpatialObject** dest = mpEnd;
            cSpatialObject** last = other->mpEnd;
            cSpatialObject** first = other->mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_00bdaa40(first, last, dest, VectorCopy_s00db4f60::Tag());
        } else {
            cSpatialObject** tail = FUN_00c83c90(other->mpBegin, other->mpEnd, mpBegin);
            FUN_00ad80d0(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return this;
}

// ---- 0x00db5c20 / 0x00db5e20: eastl fixed hashtable copy ----
struct ImageCursor_s00db5c20 {
    float mField00;                // +0x00
    float mField04;                // +0x04
    int   mField08;                // +0x08
    ImageCursor_s00db5c20() : mField00(0.0f), mField04(0.0f), mField08(-1) {}
};

struct HashNode_s00db5c20 {
    unsigned    mKey;              // +0x00
    ImageCursor_s00db5c20 mValue;  // +0x04
    HashNode_s00db5c20* mpNext;    // +0x10
};

struct FixedPoolBase_s00db5c20 {
    void* mpHead;                  // +0x00  free-list head
    __forceinline void init(void* p, unsigned size, unsigned node, unsigned al, unsigned off) { ((FixedPool*)this)->init((unsigned char*)p, size, node, al, off); }  // 0x00921260
};

struct PrimeRehashPolicy_s00db5c20 {
    float    mLoadFactor;          // +0x00
    float    mGrowthFactor;        // +0x04
    unsigned mnNextResize;         // +0x08
    unsigned get_next_bucket_count(unsigned n) { return ((PoolRehashPolicy*)this)->GetBucketCount(n); }                                            // 0x9213c0
};

struct TempAlloc_s00db5c20 {
    FixedPoolBase_s00db5c20 mPool; // +0x00
    void*         mUnk04;          // +0x04
    void*         mBegin;          // +0x08
    void*         mEnd;            // +0x0c
    unsigned      mCount;          // +0x10
    void*         mExtra;          // +0x14
};

struct HashTable_s00db5c20 {
    void* mUnk00;                  // +0x00
    HashNode_s00db5c20** mpBucketArray;  // +0x04
    unsigned mnBucketCount;        // +0x08
    unsigned mnElementCount;       // +0x0c
    PrimeRehashPolicy_s00db5c20 mRehashPolicy; // +0x10
    FixedPoolBase_s00db5c20 mPool; // +0x1c
    char     mPoolPad[0x14];       // +0x20..+0x34
    void*    mPoolControl;         // +0x34
    char     mPad38[0x24];         // +0x38..+0x5c
    char     mTempArena[0xa0];     // +0x5c..+0xfc
    __forceinline void FUN_005941f0(HashNode_s00db5c20** buckets, unsigned count) { ((C_005941f0*)this)->FUN_005941f0((node_005941f0**)buckets, count); }  // 0x005941f0
    void FUN_00db5d70(HashNode_s00db5c20* node, HashNode_s00db5c20** bucket, HashNode_s00db5c20* endNode, HashNode_s00db5c20** endBucket); // 0xdb5d70
    HashTable_s00db5c20* FUN_00db5e20(HashTable_s00db5c20* other);                                     // 0xdb5e20
    void FUN_00db3cf0(unsigned bucketCount, void* p2, void* r3, void* r4, void* v5, void* r6, void* temp); // 0xdb3cf0
    __forceinline void Rehash(unsigned n) { ((::HTable2_s00dae980*)this)->Rehash(n); }  // 0xdaee00
    HashTable_s00db5c20* FUN_00db5c20(void* p2, void* p3);                                             // 0xdb5c20
};
__forceinline cHealTrack& cHealTrack::operator=(const cHealTrack& src) { ((HashTable_s00db5c20*)this)->FUN_00db5e20((HashTable_s00db5c20*)&src); return *this; }


// @ 0x00db5c20
HashTable_s00db5c20* HashTable_s00db5c20::FUN_00db5c20(void* p2, void* p3)
{
    {
        TempAlloc_s00db5c20 temp;
        temp.mPool.mpHead = 0;
        uint8_t* nodes = (uint8_t*)mTempArena;
        temp.mPool.init(nodes, 0xa0, 0x14, 4, 0);
        temp.mBegin = nodes;
        nodes += 0xa0;
        temp.mEnd = nodes;
        temp.mCount = 0x14;
        temp.mExtra = &mPoolControl;
        unsigned buckets = FixedHash::GetPrevBucketCount(9);
        FUN_00db3cf0(buckets, p2, (void*)&p3, (void*)&(&p2)[1], p3, (void*)&p3, &temp);
    }
    {
        PrimeRehashPolicy_s00db5c20 scratch;
        scratch.mLoadFactor = 10000.0f;
        scratch.mGrowthFactor = 2.0f;
        scratch.mnNextResize = 0;
        mRehashPolicy = scratch;
        unsigned n = scratch.get_next_bucket_count(mnElementCount);
        if (n > mnBucketCount)
            Rehash(n);
    }
    return this;
}

// @ 0x00db5e20
HashTable_s00db5c20* HashTable_s00db5c20::FUN_00db5e20(HashTable_s00db5c20* other)
{
    if (this != other) {
        FUN_005941f0(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        HashNode_s00db5c20** bucket = other->mpBucketArray;
        HashNode_s00db5c20** endBucket = bucket + other->mnBucketCount;
        HashNode_s00db5c20* node = *bucket;
        HashNode_s00db5c20* endNode = *endBucket;
        if (node == 0) {
            ++bucket;
            while (*bucket == 0)
                ++bucket;
            node = *bucket;
        }
        FUN_00db5d70(node, bucket, endNode, endBucket);
    }
    return this;
}

} // namespace SP

struct SpatialView_s00db_5e80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* GetPosition();                                   // +0x2c
};
struct CombatantView_s00db_5e80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual bool IsPlayer();                                              // +0x58
};
struct AnimalView_s00db_5e80 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void SetPoliticalID(u32 politicalID);                         // +0x48
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78();
    virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8();
    virtual void vac(); virtual void vb0(); virtual void vb4(); virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual void vc4(); virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4(); virtual void vd8();
    virtual void vdc(); virtual void ve0();
    virtual void SetIDColor(const cSPColorRGB& color);                    // +0xe4
    u8    mPad004[0xc0 - 4];
    SpatialView_s00db_5e80 mLoco;                                         // +0x0c0
    u8    mPad0C4[0xb20 - 0xc4];
    int   mSpecies;                                                       // +0xb20
    u8    mPadB24[0xb5e - 0xb24];
    bool  mbDead;                                                         // +0xb5e
};
struct TribeHead_s00db_5e80 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48();
    virtual u32 GetPoliticalID();                                         // +0x4c
};
struct TribeView_s00db_5e80 : TribeHead_s00db_5e80 {
    u8    mPad004[0x120 - 4];
    CombatantView_s00db_5e80 mCombatant;                                  // +0x120
    u8    mPad124[0x234 - 0x124];
    u32   mPoliticalID;                                                   // +0x234
    u32   GetIdentity() const { return mPoliticalID; }
};
typedef EA::AutoRefCount<AnimalView_s00db_5e80> AnimalRef_s00db_5e80;
struct AnimalRefs_s00db_5e80 {
    AnimalRef_s00db_5e80* mpBegin;
    AnimalRef_s00db_5e80* mpEnd;
    AnimalRef_s00db_5e80* mpCapacity;
};
struct HerdView_s00db_5e80 {
    u8    mPad000[0x40];
    AnimalRefs_s00db_5e80 mAnimals;                                       // +0x040
};
struct SpeciesKey_s00db_5e80 {
    u32 mInstance, mType, mGroup;
    SpeciesKey_s00db_5e80() : mInstance(0), mType(0), mGroup(0) {}
};
static __forceinline void AddAnimal_s00db_5e80(AnimalRefs_s00db_5e80& animals, AnimalView_s00db_5e80* animal)
{
    AnimalRef_s00db_5e80 added(animal);
    if (animals.mpEnd < animals.mpCapacity)
        ::new ((void*)animals.mpEnd++) AnimalRef_s00db_5e80(added);
    else
        ((void (__thiscall*)(void*, void*, const void*))FUN_00aea5d0)(&animals, animals.mpEnd, &added);
}
extern "C" u32 __fastcall FUN_00c0bc00(void* creature);                  // 0x00c0bc00  the species key
extern "C" void* GetController_00675250();                               // 0x00675250
extern "C" cSList_s00fc_c200* g_pSList;                                  // 0x0169b41c
extern const u32 g_nMaxDomesticatedAnimals;                              // 0x01581270

// @ 0x00db5e80
// Moves an animal into the tribe's herd of domesticated animals.  Refused when the herd is full or already holds a living
// animal of the same species.  The player's log gets the outcome, and enough
// of them give the player an achievement.
char __cdecl FUN_00db5e80(void* pAnimal, void* pTribe)
{
    TribeView_s00db_5e80* tribe = (TribeView_s00db_5e80*)pTribe;
    u32 message = 0xab6fe2a9;
    bool domesticated = false;

    HerdView_s00db_5e80* herd = (HerdView_s00db_5e80*)((ObjV_s00c8_fee0*)tribe)->GetDomesticatedAnimalsHerd();
    AnimalView_s00db_5e80* animal = (AnimalView_s00db_5e80*)pAnimal;
    if (!herd) {
        ((ObjV*)tribe)->FUN_00c8fef0();
        herd = (HerdView_s00db_5e80*)((ObjV_s00c8_fee0*)tribe)->GetDomesticatedAnimalsHerd();
    }
    if (herd && (HerdView_s00db_5e80*)((COps_s00c0_4590*)animal)->FUN_00c04590() != herd) {
        u32 count = 0;
        domesticated = true;
        for (AnimalRef_s00db_5e80 *it = herd->mAnimals.mpBegin, *end = herd->mAnimals.mpEnd; it != end; ++it) {
            AnimalView_s00db_5e80* other = *it;
            if (!other->mbDead) {
                ++count;
                if (other->mSpecies == animal->mSpecies)
                    domesticated = false;
            }
        }

        if (!domesticated) {
            message = 0xbea77fd3;
        } else if (count >= g_nMaxDomesticatedAnimals) {
            message = 0xab6fe2a9;
        } else {
            message = 0x4f7d2332;
            FUN_00c0d3a0((int)animal);
            remove_1st((int*)&((HerdView_s00db_5e80*)((COps_s00c0_4590*)animal)->FUN_00c04590())->mAnimals, (int*)&pAnimal);
            ((CreatureBase_s00c0_45a0*)animal)->SetHerd((SP::cHerd*)herd);
            AddAnimal_s00db_5e80(herd->mAnimals, animal);
            ((ObjV*)animal)->FUN_00c042e0();

            const cSPColorRGB& color = (const cSPColorRGB&)SP::cSPIdentity::GetIDColor(tribe->mPoliticalID);
            animal->SetIDColor(color);
            ((CCB_s00c0_ce80*)animal)->d950(1);
            animal->SetPoliticalID(tribe->GetPoliticalID());
            ((cTribeModeStrategy_s00cd6980*)SP::TribeModeStrategy())->RaiseEvent(0x84f037b0);

            if (tribe->mCombatant.IsPlayer()) {
                if (count + 1 >= (u32)((SP::cAchievementsController*)GetController_00675250())->FUN_006766E0(0x9073fca4))
                    ((SP::cAchievementsController*)GetController_00675250())->AwardAchievement(0x9073fca4);
                ((void (__cdecl*)(u32, const void*, u32, const void*, u32, u32, u32))FUN_00e398e0)(
                    0x7a7d8111, (const char*)((S_00c8e820*)tribe)->get(0) + 0x504, FUN_00c0bc00(animal), &SpeciesKey_s00db_5e80(),
                    tribe->GetIdentity(), 0, 0);
                ((SP::cPollinator*)((void* (__cdecl*)())Pollinator_0067cb30)())->UpdateProperty(
                    0x3110f7cf,
                    *(const EA::ResourceMan::Key*)((const char*)((const SP::cSPCreatureBase*)animal)->GetSpeciesProfile() + 0x504));
            }
        }
    }

    if (tribe->mCombatant.IsPlayer()) {
        g_pSList->SetField18(animal->mSpecies);
        SP::EventLog()->PostFeedbackEvent(message, 0x182cd6ce, animal->mLoco.GetPosition(), false, 1, 0);
    }
    return domesticated;
}

// SP::cTribe, its members and its tools as far as FUN_00db6130 needs them.
#define PV_s00db_6130(n) virtual void pv##n();
struct TribeView_s00db_6130 {
    PV_s00db_6130(00) PV_s00db_6130(01) PV_s00db_6130(02) PV_s00db_6130(03) PV_s00db_6130(04) PV_s00db_6130(05)
    PV_s00db_6130(06) PV_s00db_6130(07) PV_s00db_6130(08) PV_s00db_6130(09) PV_s00db_6130(0a) PV_s00db_6130(0b)
    PV_s00db_6130(0c) PV_s00db_6130(0d) PV_s00db_6130(0e) PV_s00db_6130(0f) PV_s00db_6130(10) PV_s00db_6130(11)
    PV_s00db_6130(12)
    virtual unsigned int v4c();                                  // +0x4c
    PV_s00db_6130(14) PV_s00db_6130(15) PV_s00db_6130(16) PV_s00db_6130(17)
    virtual float v60();                                         // +0x60
    PV_s00db_6130(19) PV_s00db_6130(1a) PV_s00db_6130(1b) PV_s00db_6130(1c) PV_s00db_6130(1d) PV_s00db_6130(1e)
    PV_s00db_6130(1f) PV_s00db_6130(20) PV_s00db_6130(21) PV_s00db_6130(22) PV_s00db_6130(23)
    virtual const Cont2& v90();                                  // +0x90  the members
    PV_s00db_6130(25) PV_s00db_6130(26) PV_s00db_6130(27) PV_s00db_6130(28) PV_s00db_6130(29) PV_s00db_6130(2a)
    PV_s00db_6130(2b) PV_s00db_6130(2c) PV_s00db_6130(2d) PV_s00db_6130(2e)
    virtual const Cont2& vbc();                                  // +0xbc  the tools

    char pad04[0x26c - 0x04];
    int  m26c;                                                   // +0x26c  a fixed vignette, -1 = none
    char mTimer[sizeof(SP::cSPTimer)];                           // +0x270

    SP::cSpatialObject* Spatial() { return (SP::cSpatialObject*)((char*)this + 0x120); }
    SP::cSPTimer* Timer() { return (SP::cSPTimer*)mTimer; }
};
struct TribeToolView_s00db_6130 {
    PV_s00db_6130(00) PV_s00db_6130(01) PV_s00db_6130(02) PV_s00db_6130(03) PV_s00db_6130(04) PV_s00db_6130(05)
    PV_s00db_6130(06) PV_s00db_6130(07) PV_s00db_6130(08) PV_s00db_6130(09) PV_s00db_6130(0a) PV_s00db_6130(0b)
    PV_s00db_6130(0c) PV_s00db_6130(0d) PV_s00db_6130(0e) PV_s00db_6130(0f) PV_s00db_6130(10) PV_s00db_6130(11)
    PV_s00db_6130(12) PV_s00db_6130(13) PV_s00db_6130(14) PV_s00db_6130(15)
    virtual int v58();                                           // +0x58  the tool's type
};
struct cMember_s00db_6130 {
    char pad000[0x135];
    bool m135;                                                   // +0x135
    char pad136[0xb58 - 0x136];
    u8   mB58;                                                   // +0xb58
    char padb59[0xb5e - 0xb59];
    bool mB5e;                                                   // +0xb5e

    SP::cSpatialObject* Spatial() { return (SP::cSpatialObject*)((char*)this + 0xc0); }
};
struct RecordVec_s00db_6130 {                                    // eastl::vector<VignetteRecord>
    VignetteRecord* mpBegin;
    VignetteRecord* mpEnd;

    int size() const { return (int)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    const VignetteRecord& operator[](int i) const { return mpBegin[i]; }
};
struct IntVec_s00db_6130 : public eastl::fixed_vector<int, 16> { // eastl::fixed_vector<int, 16> with its inline members
    IntVec_s00db_6130()
    {
        mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + 16;
    }
    ~IntVec_s00db_6130()
    {
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    void push_back(const int& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) int(value);
        else
            ((::IntVec*)this)->DoPushBackAux((unsigned int*)mpEnd, *(const unsigned int*)&value);
    }
};
static inline cSPVector3 Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline float DistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    float dz = a.z - b.z;
    return dx * dx + dy * dy + dz * dz;
}

// @ 0x00db6130
float __cdecl FUN_00db6130(void* citizen_, void* a2, void* a3, void* a4, char* stimuli_, u8* flag_)
{
    SP::cSPCreatureCitizen* citizen = (SP::cSPCreatureCitizen*)citizen_;
    TribeView_s00db_6130* tribe = (TribeView_s00db_6130*)citizen->GetTribe();
    if (((::FnC8E7C0_s00c8_e7c0*)tribe)->f())
        return 0.0f;
    if (tribe->Timer()->IsRunning() && tribe->Timer()->GetElapsedTime() * 0.001f < 60.0f)
        return 0.0f;

    const cSPVector3& center = tribe->Spatial()->GetPosition();
    float radius = tribe->v60();
    float radiusSquared = radius * radius;
    cSPVector3 offset = Difference(((cMember_s00db_6130*)citizen)->Spatial()->GetPosition(), center);
    if (offset.x * offset.x + offset.z * offset.z + offset.y * offset.y > radiusSquared)
        return 0.0f;

    if (tribe->m26c != -1) {
        if ((int)((Reg*)SP::CinematicManager())->findValue(tribe->m26c) > 0) {
            if (stimuli_ != 0)
                ((behavior_stimuli*)stimuli_)->GetAny();
            *(u32*)(stimuli_ + 0x18) = 0;
            *(u32*)(stimuli_ + 0x1c) = 0;
            *flag_ = 1;
            return 1.0f;
        }
        return 0.0f;
    }

    const RecordVec_s00db_6130& records = *(RecordVec_s00db_6130*)((WEMap*)SP::CinematicManager())->FUN_00bc7610(0x55172d5, 0);
    if (records.empty())
        return 0.0f;

    int timeOfDay = ((::cTimeOfDay*)Instance())->FUN_00bc2b80((void*)&center) ? 1 : 2;
    float cost = ((Simulator::cBuilding*)tribe)->GetCost();

    // the grown-up members in reach
    int count = 0;
    const Cont2& members = tribe->v90();
    for (cMember_s00db_6130** it = (cMember_s00db_6130**)members.mBegin, **end = (cMember_s00db_6130**)members.mEnd; it != end; ++it) {
        cMember_s00db_6130* member = *it;
        if (((SP::cSPCreatureBase*)member)->IsAdult() && member->m135 && !member->mB5e
            && ((::CitizenCall*)member)->FUN_00c24560() && !(member->mB58 & 0x10)
            && DistanceSquared(member->Spatial()->GetPosition(), center) < radiusSquared)
            ++count;
    }

    if (count > 0) {
        int relation = -1;
        unsigned int id = tribe->v4c();
        TribeView_s00db_6130* playerTribe = (TribeView_s00db_6130*)SP::NounManager()->GetPlayerTribe();
        if (playerTribe && playerTribe != tribe) {
            unsigned int playerId = playerTribe->v4c();
            relation = ((RelBook*)SP::RelationshipManager())->GetRelLevel(id, playerId, 1);
        }

        unsigned int toolMask = 0;
        const Cont2& tools = tribe->vbc();
        for (TribeToolView_s00db_6130** it = (TribeToolView_s00db_6130**)tools.mBegin, **end = (TribeToolView_s00db_6130**)tools.mEnd; it != end; ++it)
            toolMask |= 1 << (*it)->v58();

        IntVec_s00db_6130 candidates;
        for (int i = 0, n = records.size(); i < n; ++i) {
            const VignetteRecord& record = records[i];
            if (record.mfMinCost078C > cost || cost > record.mfMaxCost0790)
                continue;
            if ((record.mnTimeOfDay07A0 == 0 || record.mnTimeOfDay07A0 == timeOfDay)
                && (record.mnRelation07A4 == -1 || relation == -1 || record.mnRelation07A4 == relation)
                && record.mMaxCitizens04 <= count
                && (record.muToolMask07AC == 0 || (toolMask & record.muToolMask07AC) == record.muToolMask07AC))
                candidates.push_back(i);
        }

        if (candidates.mpBegin != candidates.mpEnd) {
            int chosen = candidates.mpBegin[sMathRandom.RandomUint32Uniform(candidates.size())];
            if (stimuli_ != 0)
                ((behavior_stimuli*)stimuli_)->GetAny();
            *(u32*)(stimuli_ + 0x18) = chosen;
            *(u32*)(stimuli_ + 0x1c) = 0x55172d5;
            *flag_ = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

struct VignetteSpotVec_s00db_65a0 {                              // eastl::vector<VignetteSpot>
    VignetteSpot* mpBegin;
    VignetteSpot* mpEnd;

    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    const VignetteSpot& operator[](unsigned int i) const { return mpBegin[i]; }
};

// @ 0x00db65a0
float __cdecl FUN_00db65a0(void* citizen_, void* a2, void* a3, u32 nFlags, char* stimuli_, u8* flag_)
{
    cMember_s00db_6130* citizen = (cMember_s00db_6130*)citizen_;
    if (*((char*)citizen + 0xf90) == 0 || (nFlags & 0x400) != 0)
        return 0.0f;

    bool bit5 = ((nFlags >> 5) & 1) != 0;
    bool adult = ((SP::cSPCreatureBase*)citizen)->IsAdult();

    // A citizen that is already ordered around skips the probability roll entirely.
    if (!bit5 && adult == true) {
        int node = (int)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x55241ec, (bool (*)(void*, void*))(u8 (__cdecl*)(cSPCreatureCitizen*, cSPCreatureCitizen*))FUN_00da7140, citizen);
        if (node != 0) {
            if (stimuli_ != 0)
                ((behavior_stimuli*)stimuli_)->GetAny();
            *flag_ = 1;
            *(int*)stimuli_ = node;
            return 1.0f;
        }
    }

    float probability = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x633e78a1, 0.5f);
    if (sMathRandom.RandomDoubleUniform() > probability)
        return 0.0f;

    unsigned int kind;
    if (!adult)
        kind = 0x7dcc4e7e;
    else
        kind = bit5 ? 0xba991155 : 0x5523ddc;

    const RecordVec_s00db_6130& records = *(RecordVec_s00db_6130*)((WEMap*)SP::CinematicManager())->FUN_00bc7610(kind, 0);
    if (records.empty())
        return 0.0f;

    // the nearest free spot of the tribe
    TribeView_s00db_6130* tribe = (TribeView_s00db_6130*)((SP::cSPCreatureCitizen*)citizen)->GetTribe();
    int spot = -1;
    float nearest = 3.402823466e+38f;
    const cSPVector3& position = citizen->Spatial()->GetPosition();
    const VignetteSpotVec_s00db_65a0& spots = *(VignetteSpotVec_s00db_65a0*)((char*)tribe + 0x294);
    for (unsigned int i = 0, n = spots.size(); i < n; ++i) {
        const VignetteSpot& s = spots[i];
        if (s.mFlag10)
            continue;
        cSPVector3 offset(position.x - s.x, position.y - s.y, position.z - s.z);
        float distance = offset.x * offset.x + offset.z * offset.z + offset.y * offset.y;
        if (distance < nearest) {
            nearest = distance;
            spot = i;
        }
    }

    if (spot != -1) {
        const cSPVector3& center = tribe->Spatial()->GetPosition();
        int timeOfDay = ((::cTimeOfDay*)Instance())->FUN_00bc2b80((void*)&center) ? 1 : 2;
        float cost = ((Simulator::cBuilding*)tribe)->GetCost();
        int count = 0;
        float radius = tribe->v60();
        float radiusSquared = radius * radius;

        const Cont2& members = tribe->v90();
        for (cMember_s00db_6130** it = (cMember_s00db_6130**)members.mBegin, **end = (cMember_s00db_6130**)members.mEnd; it != end; ++it) {
            cMember_s00db_6130* member = *it;
            if (((SP::cSPCreatureBase*)member)->IsAdult() && member->m135 && !member->mB5e
                && ((::CitizenCall*)member)->FUN_00c24560() && !(member->mB58 & 0x10)
                && *(u32*)(*(char**)((char*)member + 0xb4c) + 0x1d8) != 0x5524115
                && DistanceSquared(member->Spatial()->GetPosition(), center) < radiusSquared)
                ++count;
        }

        unsigned int toolMask = 0;
        const Cont2& tools = tribe->vbc();
        for (TribeToolView_s00db_6130** it = (TribeToolView_s00db_6130**)tools.mBegin, **end = (TribeToolView_s00db_6130**)tools.mEnd; it != end; ++it)
            toolMask |= 1 << (*it)->v58();

        int relation = -1;
        unsigned int id = tribe->v4c();
        TribeView_s00db_6130* playerTribe = (TribeView_s00db_6130*)SP::NounManager()->GetPlayerTribe();
        if (playerTribe && playerTribe != tribe) {
            unsigned int playerId = playerTribe->v4c();
            relation = ((RelBook*)SP::RelationshipManager())->GetRelLevel(id, playerId, 1);
        }

        IntVec_s00db_6130 candidates;
        for (int i = 0, n = records.size(); i < n; ++i) {
            const VignetteRecord& record = records[i];
            if (record.mfMinCost078C > cost || cost > record.mfMaxCost0790)
                continue;
            if ((record.mnTimeOfDay07A0 == 0 || record.mnTimeOfDay07A0 == timeOfDay)
                && (record.mnRelation07A4 == -1 || relation == -1 || record.mnRelation07A4 == relation)
                && record.mMaxCitizens04 <= count
                && (record.muToolMask07AC == 0 || (toolMask & record.muToolMask07AC) == record.muToolMask07AC))
                candidates.push_back(i);
        }

        if (candidates.mpBegin != candidates.mpEnd) {
            int chosen = candidates.mpBegin[sMathRandom.RandomUint32Uniform(candidates.size())];
            if (stimuli_ != 0)
                ((behavior_stimuli*)stimuli_)->GetAny();
            *(u32*)(stimuli_ + 0x18) = chosen;
            *(u32*)(stimuli_ + 0x1c) = spot;
            *(u32*)(stimuli_ + 0x20) = kind;
            *flag_ = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// The map is built by the hash table's defined constructor function.
__forceinline cEntityInfoMap::cEntityInfoMap(const cEntityKeyHash& hash, const cEntityKeyEqual& equal) { ((SP::HashTable_s00db5c20*)this)->FUN_00db5c20((void*)&hash, (void*)&equal); }  // 0x00db5c20

// @ 0x00db6c50
cGroupMovement_s00db_6e60::cGroupMovement_s00db_6e60()
    : mGoal(*(const Vector3_s00db_6e60*)g_169f3b8), mGoalDirection(*(const Vector3_s00db_6e60*)g_169f3b8), mf1ac(0.0f), mf1b0(0.25f), mf1b4(1.0f),
      mf1b8(1.0f), mf1bc(1.5f), mfRangeSq(1.0f / 65536.0f), mf1c4(1.0f), mf1c8(0.0f), mFlags1cc(1), mbFlag1d0(true),
      mbFlag1d1(true), mField238(0), mbFlag23c(true), mField240(0), mbFlag244(false), mSoundId248(0)
{
}

// @ 0x00db6db0
void __fastcall FUN_00db6db0(cGroupMovement_s00db_6e60* self)
{
    self->mpVtable = g_147c2c4;
    ((SP::cActionCircle_s00af_ab70*)&self->mActionCircle)->~cActionCircle_s00af_ab70();
    if (self->mpObject != 0)
        self->mpObject->Release();
    if (self->mpEffect18c != 0)
        self->mpEffect18c->Release();

    cEntityInfoMap& map = self->mInfoMap;
    map.FUN_005941f0(map.mppBucketArray, map.mnBucket);
    cFreeListNode* buckets = (cFreeListNode*)map.mppBucketArray;
    map.mnElementCount = 0;
    if (map.mnBucket > 1 && buckets != map.mpInlineBuckets) {
        if (buckets < map.mpPoolBegin || buckets >= map.mpPoolEnd) {
            operator delete[](buckets);
        } else {
            buckets->mpNext = map.mpFreeList;
            map.mpFreeList = buckets;
        }
    }

    ((ObjVec_s00ad_92d0*)&self->mEntities)->Destroy();
    cCurvePoint* points = self->mCurve.mpBegin;
    if (points != 0 && ((uint32_t*)points)[-1] != 0)
        operator delete[](points);
    ((ObjV*)self)->FUN_00ac5430();
}

// @ 0x00db6e60
void cGroupMovement_s00db_6e60::FUN_00db6e60(bool bSkipPoint)
{
    if (bSkipPoint)
        return;
    cCurvePoint point;
    point.mX = mGoal.mX;
    point.mY = mGoal.mY;
    point.mZ = mGoal.mZ;
    point.mW = 1.0f;
    point.mFlags = 0;
    point.mTail = 0;
    mCurve.push_back(point);
}

// @ 0x00db6ef0
void cGroupMovement_s00db_6e60::AddEntity(cLocomotiveObject_s00db_6e60* loco)
{
    {
        AutoRefCount_s00db_6e60<cLocomotiveObject_s00db_6e60> holder(loco);
        mEntities.push_back(holder);
    }
    cEntityInfo info;
    info.mDoneTime = 0.0f;
    info.mDistanceFromSlot2 = 0.0f;
    info.mSlotIdx = -1;
    *mInfoMap.FindOrAdd(loco) = info;
    mbFlag1d0 = true;
    mFlags1cc = 1;
}

// @ 0x00db6fa0
void cGroupMovement_s00db_6e60::RemoveEntity(cLocomotiveObject_s00db_6e60* loco)
{
    const cMovementIterator it = mInfoMap.find(loco);
    if (it != mInfoMap.end()) {
        const int32_t slotIdx = it->mInfo.mSlotIdx;
        if (slotIdx != -1) {
            SP::cActionCircle_s00db_6e60::tSlot* const slot = mActionCircle.SlotAt((uint32_t)slotIdx);
            if (slot != 0 && slot->mOccupied && slot->mReservingId == 0)
                slot->Clear();
        }
        mInfoMap.erase(it);
    }
    ::RemoveEntity(&mEntities, &loco);
    mbFlag1d0 = true;
}

extern "C" void __cdecl FUN_018eb4b7(...);
struct il2c_gm0_s00db7050 { void m(); };
typedef void (il2c_gm0_s00db7050::*il2c_gp0_s00db7050)();
struct il2c_vc1_s00db7050 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct il2c_vc2_s00db7050 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00db7050 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21();
    virtual int s22();
};
struct il2c_vc4_s00db7050 {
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
struct il2c_vc5_s00db7050 {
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
extern "C" unsigned char g_0159d548[];
extern "C" unsigned char g_017f243b[];
struct C_00aca360_s00db7050 { int FUN_00aca360(unsigned int); };
extern "C" int __cdecl FUN_00b3d480(...);
struct C_00bcb430_s00db7050 { void FUN_00bcb430(); };
struct C_00c13a30_s00db7050 { void FUN_00c13a30(unsigned int); };
struct C_00c14750_s00db7050 { void FUN_00c14750(unsigned int); };
struct C_00c1ad10_s00db7050 { void FUN_00c1ad10(unsigned int); };
struct C_00db3c40_s00db7050 { int FUN_00db3c40(unsigned int); };
// @ 0x00db7050
void FUN_00db7050(cSPCreatureBase_s00db_6e60* creature, uint32_t a2, int32_t a3, uint32_t a4, uint32_t a5, cMoveArg* arg)
{
    int t1008 = (int)creature + 192;
    *(unsigned char*)((char*)creature + 2916) = (unsigned char)(unsigned char)(*(unsigned char*)((char*)arg + 16));
    (((il2c_gm0_s00db7050*)t1008)->*(*(il2c_gp0_s00db7050*)&(*(int*)((char*)*(int*)((char*)creature + 192) + 236))))();
    ((C_00c14750_s00db7050*)creature)->FUN_00c14750(0);
    ((C_00c1ad10_s00db7050*)creature)->FUN_00c1ad10(0);
    ((C_00c13a30_s00db7050*)creature)->FUN_00c13a30(0);
    ((il2c_vc1_s00db7050*)creature)->s33(0, 0, 0);
    int t1033 = *(int*)((char*)*(int*)((char*)creature + 2892) + 1536);
    if (t1033 != 0) {
        int t1036 = (int)((C_00db3c40_s00db7050*)(int)g_0159d548)->FUN_00db3c40((unsigned int)((int)(*(int*)((char*)t1033 + 420))));
        if (((int)((il2c_vc2_s00db7050*)creature)->s8()) == (int)&FUN_018eb4b7) {
            if ((int)creature == ((int)((EntryState*)t1033)->CurrentId())) {
                if (*(int*)((char*)t1036 + 584) != 0) {
                    int t1054 = (int)((int(__cdecl*)(...))&FUN_00cd40b0)() + 456;
                    ((void (__thiscall*)(void*, int))(void (__fastcall*)(SoundSlots*, int, int))::FUN_00bc2180)((void*)*(int*)t1054, *(int*)((char*)t1036 + 584));
                    *(int*)((char*)t1036 + 584) = 0;
                }
            }
        }
        ((cGroupMovement_s00db_6e60*)t1036)->RemoveEntity((cLocomotiveObject_s00db_6e60 *)t1008);
        if (*(unsigned char*)((char*)t1036 + 572) != 0) {
            ((cVarListEditor*)((C_00bcb430_s00db7050*)*(int*)((char*)creature + 2892)))->ClearSelection();
        }
    }
    int t1070 = (int)((il2c_vc3_s00db7050*)t1008)->s22();
    if ((unsigned char)t1070 != (unsigned char)0) {
        if (*(int*)((char*)arg + 28) != 0) {
            int t1073 = *(volatile int*)((char*)arg + 28);
            if (t1073 != 0) {
                t1070 = (int)((il2c_vc4_s00db7050*)t1073)->s46((int)g_017f243b);
                if (t1070 != 0) {
                    t1070 = (int)((C_00aca360_s00db7050*)((int)FUN_00b3d480()))->FUN_00aca360(t1070);
                }
            }
        }
    }
    int t1084 = *(int*)((char*)arg + 28);
    if (t1084 != 0) {
        ((il2c_vc5_s00db7050*)t1084)->s48();
        return;
    }
}

// ---- SP::MOVE_Tick and the local views it needs
#include "SP/cSpeciesProfile.h"
struct TuningRange;
#include <float.h>
namespace SP { float RandomInRange(const TuningRange& range); }            // 0x004df2d0
extern float g_01581230;                                                    // 0x01581230
extern float g_0158122c;                                                    // 0x0158122c
extern float g_01581264;                                                    // 0x01581264
struct cMoveOrder_s00db_7190 {                                              // what the movement tick queues
    void* mpCreature;                                                       // +0x00
    void* mpEffect;                                                         // +0x04
    Vector3_s00db_6e60 mGoal;                                               // +0x08
};
struct cMoveMemory_s00db_7190 {                                             // the tick's behaviour-tree memory
    float mPathTimer;                                                       // +0x00
    float mJumpTimer;                                                       // +0x04
    float mSprintTimer;                                                     // +0x08
    float mAirTime;                                                         // +0x0c
    bool mbUnused10;                                                        // +0x10
    bool mbSprinting;                                                       // +0x11
    uint32_t mUnused14;                                                     // +0x14
    uint32_t mOrderType;                                                    // +0x18
};
#pragma pack(push, 4)
struct cMoverTree_s00db_7190 {                                              // the behaviour-tree data (retail offsets)
    void* mpBehaviorTree;                                                   // +0x000
    uint32_t mPad004;
    Stimuli mStimuli;                                                       // +0x008
    uint8_t mPad024[0x1cc - 0x008 - sizeof(Stimuli)];
    unsigned __int64 mFlags1cc;                                             // +0x1cc
    uint8_t mPad1d4[0x600 - 0x1d4];
    cEntryState* mpEntry;                                                   // +0x600
};
#pragma pack(pop)
struct cMoverView_s00db_7190 {                                              // creature fields the headers place elsewhere
    uint8_t mPad000[0x110];
    uint32_t mLocoFlags;                                                    // +0x110
    uint8_t mPad114[0x137 - 0x114];
    bool mbLocoActive;                                                      // +0x137
    uint8_t mPad138[0x5a8 - 0x138];
    uint32_t mCombatant;                                                    // +0x5a8
};
struct IMoverVirtuals_s00db_7190 {                                          // primary-vtable slots used here
    virtual void v000(); virtual void v004(); virtual void v008();
    virtual void* AsInterface(uint32_t typeId);                             // +0x0c
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual uint32_t GetNounType();                                         // +0x20
    virtual void v024(); virtual void v028(); virtual void v02c(); virtual void v030();
    virtual void v034(); virtual void v038(); virtual void v03c(); virtual void v040();
    virtual void v044(); virtual void v048(); virtual void v04c(); virtual void v050();
    virtual void v054(); virtual void v058(); virtual void v05c(); virtual void v060();
    virtual void v064(); virtual void v068(); virtual void v06c(); virtual void v070();
    virtual void v074(); virtual void v078(); virtual void v07c(); virtual void v080();
    virtual void v084(); virtual void v088(); virtual void v08c(); virtual void v090();
    virtual void v094(); virtual void v098(); virtual void v09c(); virtual void v0a0();
    virtual void v0a4(); virtual void v0a8(); virtual void v0ac(); virtual void v0b0();
    virtual void v0b4(); virtual void v0b8(); virtual void v0bc(); virtual void v0c0();
    virtual void v0c4(); virtual void v0c8(); virtual void v0cc(); virtual void v0d0();
    virtual void v0d4(); virtual void v0d8(); virtual void v0dc(); virtual void v0e0();
    virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void OnDisplaced(uint32_t stimulusId);                          // +0xf0
};
struct cMoveSounds_s00db_7190 {                                             // the tribe mode's looping sounds
    uint32_t Start(uint32_t tool, cSPVector3 position);                     // 0x00bc2240
    void Move(uint32_t handle, cSPVector3 position);                        // 0x00bc23d0
};
struct CCM_s00c0_ddb0 {                                                     // defined in SPGonzago/SPCreatureBase.cpp
    char e120(int animId);                                                  // 0x00c0e120
};
struct cSoundOwner_s00db_7190 {                                             // the tribe mode strategy's sound slots
    uint8_t mPad000[0x1c8];
    EA::AutoRefCount<cMoveSounds_s00db_7190> mSounds;                       // +0x1c8
};
static __forceinline cSoundOwner_s00db_7190* TribeSounds_s00db_7190() { return (cSoundOwner_s00db_7190*)SP::TribeModeStrategy(); }
static __forceinline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline float Dot_s00db_7190(const cSPVector3& a, const cSPVector3& b) { return a.z * b.z + a.y * b.y + a.x * b.x; }
static __forceinline const float& MinRef_s00db_7190(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline cGroupMovement_s00db_6e60* PeekGroup_s00db_7190(uint32_t ref)
{
    cResizableObjectPoolT* const pool = (cResizableObjectPoolT*)&gGroupMovementPool_s00db_6e60;
    const uint32_t i = ref & 0xbfffffff;
    const int32_t count = (int32_t)(pool->mpEnd_04 - pool->mpBegin_00) / kPoolSlotStride;
    if (i < (uint32_t)count) {
        const bool free = ((cPoolSlot*)(pool->mpBegin_00 + i * kPoolSlotStride))->mBits.mFree;
        if (!free)
            return (cGroupMovement_s00db_6e60*)&((cPoolSlot*)(pool->mpBegin_00 + i * kPoolSlotStride))->mObject;
    }
    return 0;
}

namespace SP {

// @ 0x00db7190
bool MOVE_Tick(cSPCreatureCitizen* creature, int, int, int, uint32_t flags, cMoveMemory_s00db_7190* memory, int, float dt)
{
    struct cSoundsRef { cMoveSounds_s00db_7190* mp; cMoveSounds_s00db_7190* operator->() const { return mp; } };
    struct cStrategyView { uint8_t mPad000[0x1c8]; cSoundsRef mSounds; };
    struct cCreaturePart { uint8_t mPad000[0xc0]; };
    struct cLocoBase { uint32_t mVtable; };
    struct cMemberView : cCreaturePart, cLocoBase {};
    struct Timers { static __forceinline void CountDown(float& timer, float dt) { timer -= dt; }
        static __forceinline void CountUp(float& timer, float dt) { timer += dt; }
    };
    struct VectorOps { static __forceinline cSPVector3 Divide(const cSPVector3& v, float s) { return v * (1.0f / s); }
        static __forceinline cSPVector3 Copied(const cSPVector3& v) { return v; }
    };
    struct cEffectRef {
        IEffect* mpObject;
        __forceinline void Reset()
        {
            IEffect* const old = mpObject;
            if (old) {
                mpObject = 0;
                old->Release();
            }
        }
    };
    struct cEffectHolder { IEffect* mpObject; __forceinline IEffect* Get() const { return mpObject; } };
    struct cOrderTree : cMoverTree_s00db_7190 { __forceinline cEntryState* GetEntry() const { return mpEntry; } };
    struct cEntryView : cEntryState { __forceinline uint32_t GetSlotRef() const { return mGroupSlotRef; } };
    struct cAnimHolder { char* mpObject; __forceinline char* Get() const { return mpObject; } };
    struct cProfileHolder {
        SP::cSpeciesProfile* mpProfile;
        __forceinline SP::cSpeciesProfile* Get() const { return mpProfile; }
    };
    struct cStimulusBits { uint8_t mPad000[0x1c8]; unsigned __int64 mFlags; };
    cSPCreatureCitizen* const citizen =
        (creature && ((IMoverVirtuals_s00db_7190*)creature)->GetNounType() == 0x18eb4b7) ? creature : 0;
    cMoverView_s00db_7190* const view = (cMoverView_s00db_7190*)creature;

    cMoverTree_s00db_7190* tree = (cMoverTree_s00db_7190*)creature->mpBehaviorTreeData;
    cEntryState* entry = tree->mpEntry;
    const uint32_t slotRef = entry->mGroupSlotRef;
    cGroupMovement_s00db_6e60* group = PeekGroup_s00db_7190(slotRef);

    memory->mPathTimer -= dt;
    if (memory->mPathTimer < 0.0f) {
        memory->mPathTimer = 1.0f;
        cMoveOrder_s00db_7190 order;
        order.mGoal = group->mGoal;
        order.mpCreature = creature;
        order.mpEffect = ((cEffectHolder*)&group->mpObject)->Get();
        if (!(char)((::cAgentOrderManager*)creature->mpBehaviorTreeData)->IsSourceEmpty() &&
            (char)((::cVarListEditor*)creature->mpBehaviorTreeData)
                ->SelectByName((const char*)creature, (int)memory, (const char*)&order)) {
            cGroupMovement_s00db_6e60* const old = (cGroupMovement_s00db_6e60*)((cResizableObjectPoolT*)&gGroupMovementPool_s00db_6e60)->GetObject(slotRef);
            if (old)
                old->RemoveEntity((cLocomotiveObject_s00db_6e60*)(cLocoBase*)(cMemberView*)creature);
            entry = ((cOrderTree*)creature->mpBehaviorTreeData)->GetEntry();
            group = (cGroupMovement_s00db_6e60*)((cResizableObjectPoolT*)&gGroupMovementPool_s00db_6e60)->GetObject(((cEntryView*)entry)->GetSlotRef());
            group->AddEntity((cLocomotiveObject_s00db_6e60*)(cLocoBase*)(cMemberView*)creature);
        }
    }

    Timers::CountDown(memory->mJumpTimer, dt);
    Timers::CountDown(memory->mSprintTimer, dt);
    if (!view->mbLocoActive || (view->mLocoFlags & 0x1000))
        Timers::CountUp(memory->mAirTime, dt);

    const bool bRun = (flags >> 2) & 1;
    cSpatialObject* const loco = (cSpatialObject*)&((cSPCreatureBase_s00db_6e60*)creature)->mLocomotive;
    const bool bNearGoal = ((::CLocoObject*)loco)->IsNearGoal();

    if (((IMoverVirtuals_s00db_7190*)creature)->GetNounType() == 0x18eb4b7) {
        void* const current = entry->CurrentId();
        if (creature == current) {
            cAgentOrder* const pending = (cAgentOrder*)((::cAgentOrderManager*)creature->mpBehaviorTreeData)->FirstPending();
            if (pending && pending->mType == memory->mOrderType && *(uint16_t*)((char*)pending + 0x4b) == 0x31) {
                const cSPVector3 position(*((Vec3Holder*)((char*)pending + 0x39))->FUN_00cce910());
                if (*(const rwVec3*)&position != *(const rwVec3*)&group->mGoal) {
                    group->mbFlag1d1 = true;
                    *(rwVec3*)&group->mGoal = position;
                    ((cEffectRef*)&group->mpObject)->Reset();
                }
            }
            if (loco->GetIsPlayerOwned()) {
                const cSPVector3& where = loco->GetPosition();
                if (group->mSoundId248 == 0) {
                    const uint32_t tool = ((::Citizen_s00db_10d0*)current)->GetCreatureToolInteraction();
                    if (tool)
                        group->mSoundId248 = ((cStrategyView*)SP::TribeModeStrategy())->mSounds->Start(tool, where);
                } else {
                    ((cStrategyView*)SP::TribeModeStrategy())->mSounds->Move(group->mSoundId248, where);
                }
            }
        }
    }

    bool bNoOrder = false;
    if (((IMoverVirtuals_s00db_7190*)creature)->GetNounType() == 0x18eb4b7) {
        const int order = ((cSPCreatureCitizen_s00c2_5a50*)citizen)->FUN_00c26170();
        if (citizen->ApplyOrder((unsigned int)order, true)) {
            const unsigned int current = (unsigned int)((::CCM*)creature)->e040();
            const bool bRest = (flags >> 3) & 1;
            const bool bArrived = ((::CLocoObject*)loco)->IsNearGoal();
            const bool bBusy = current == 0x25b3bc0 || current == 0x5261d56 || current == 0x5261d78 ||
                               current == 0x772ff58 || current == 0x77300f2 || current == 0x77300fb ||
                               current == 0x7995fdc || current == 0x7982fb2;
            if (creature->mGeneralFlags & 0x1000) {
                if (bArrived)
                    creature->Hover(false);
            } else if (!bBusy && (view->mbLocoActive || (view->mLocoFlags & 0x1000))) {
                int anim = -1;
                if (!bArrived) {
                    if (bRun) {
                        anim = 0x591b056;
                        if (citizen->IsLeader()) {
                            anim = 0x62ff867;
                        } else if (((::cSPCreatureBase*)citizen)->FUN_00c22dd0() == 1) {
                            const uint32_t* const info = (const uint32_t*)FUN_00c9cec0(citizen->GetSpecializedTool());
                            const int replacement = (int)info[0x34 / 4];
                            if (replacement)
                                anim = replacement;
                        }
                    } else if (bRest) {
                        anim = 0x62eed44;
                        if (((::cSPCreatureBase*)citizen)->FUN_00c22dd0() == 2) {
                            const uint32_t* const info = (const uint32_t*)FUN_00c9cec0(citizen->GetSpecializedTool());
                            const int replacement = (int)info[0x34 / 4];
                            if (replacement)
                                anim = replacement;
                        }
                    } else {
                        void* const stimulus = ((cMoverTree_s00db_7190*)creature->mpBehaviorTreeData)->mStimuli.Find(0, 0x80);
                        if (ExtinguishTarget(WatchMemoryBlock((cStimulusContext*)stimulus)) &&
                            ((SP::cCombatant*)&view->mCombatant)->GetHealthPointPercent() * 100.0f < g_01687a10)
                            anim = 0x2c38d92;
                    }
                }
                if (anim != -1) {
                    if (!((::CCM*)creature)->e0c0(anim)) {
                        ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(anim, -1, 0);
                        ((cAnimatingCreature_s00a0_27a0*)((cAnimHolder*)&creature->mAnimCreature)->Get())->Attach(*(int*)(((cAnimHolder*)&creature->mAnimCreature)->Get() + 0x18c));
                        *(int*)(((cAnimHolder*)&creature->mAnimCreature)->Get() + 0x18c) = 0;
                    } else if (!((CCM_s00c0_ddb0*)creature)->e120(anim)) {
                        ((::CreatureBase*)creature)->PlayAnimation(anim, true, -1);
                    }
                } else {
                    ((CreatureBase_s00c1_4350*)creature)->UpdateLocomotion(0);
                }
            }
        } else {
            bNoOrder = true;
        }
    }

    if (!bNearGoal && !bRun && !bNoOrder) {
        if (((cProfileHolder*)&creature->mProfile)->Get()->glide_level && (memory->mJumpTimer < 0.0f || memory->mAirTime > g_01581230)) {
            if (!(creature->mGeneralFlags & 0x1000)) {
                memory->mJumpTimer = RandomInRange(*(const TuningRange*)kStrA);
                memory->mAirTime = 0.0f;
                creature->Hover(true);
            } else if (memory->mAirTime > g_01581230) {
                memory->mJumpTimer = RandomInRange(*(const TuningRange*)kStrA);
                memory->mAirTime = 0.0f;
                creature->Hover(false);
            }
        } else if (view->mbLocoActive && ((cProfileHolder*)&creature->mProfile)->Get()->jump_level > 0 && memory->mJumpTimer < 0.0f &&
                   !((C_s00c0_bd70*)creature)->Flag388()) {
            cSPVector3 target(*(const cSPVector3*)((char*)((::Spatial*)loco)->GetContext() + 0x14));
            const cSPVector3& position = loco->GetPosition();
            cSPVector3 direction = target - position;
            float length = sqrtf(Dot_s00db_7190(direction, direction));
            direction = VectorOps::Divide(direction, length);
            if (Dot_s00db_7190(loco->GetFacing(), direction) > 0.8f) {
                const float fastest = g_0158122c;
                direction = direction * MinRef_s00db_7190(fastest, length);
                target = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(VectorOps::Copied(direction + loco->GetPosition()));
                memory->mJumpTimer = RandomInRange(*(const TuningRange*)kStrB);
                ((cSPCreatureBase_s00c1_8b40*)creature)->TryJumpToTarget(0, (const Vec3f*)&target, (const Vec3f*)g_169f3b8, 0.0f, false);
            } else {
                memory->mJumpTimer = *(const float*)kStrB * 0.5f;
            }
        } else if (group->mbFlag244 && memory->mSprintTimer < 0.0f) {
            memory->mSprintTimer = 1.0f;
            cLocomotiveObject_s00db_6e60* const key = &((cSPCreatureBase_s00db_6e60*)creature)->mLocomotive;
            const float distance = group->mInfoMap.FindOrAdd(key)->mDistanceFromSlot2;
            const float limit = group->mf1c8;
            creature->SetSprinting(memory->mbSprinting = distance > limit && sqrtf(distance) - sqrtf(limit) > g_01581264);
        }
    }

    cLocomotiveObject_s00db_6e60* const self = &((cSPCreatureBase_s00db_6e60*)creature)->mLocomotive;
    cEntityInfoMap& infoMap = group->mInfoMap;
    cInfoNode* const node = infoMap.find(self).mpNode;
    if (node != infoMap.mppBucketArray[infoMap.mnBucket] && node->mInfo.mDoneTime > 0.0f) {
        if (citizen) {
            if (((cSpatialObject*)&((cSPCreatureBase_s00db_6e60*)citizen)->mLocomotive)->GetIsPlayerOwned())
                ((IMoverVirtuals_s00db_7190*)citizen)->OnDisplaced(0x29c);
            ((cMoverTree_s00db_7190*)citizen->mpBehaviorTreeData)->mStimuli.Add(0, 0x20, FLT_MAX, 0);
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)citizen, memory->mOrderType);
        }
        return false;
    }
    if (citizen) {
        if (((cSpatialObject*)&((cSPCreatureBase_s00db_6e60*)citizen)->mLocomotive)->GetIsPlayerOwned() &&
            (((cStimulusBits*)citizen->mpBehaviorTreeData)->mFlags & 0x8000000000ui64)) {
            citizen->SetSprinting(true);
            return true;
        }
    } else if (((IMoverVirtuals_s00db_7190*)creature)->GetNounType() == 0x18eb45e) {
        void* const object = ((IMoverVirtuals_s00db_7190*)creature)->AsInterface(0xd0036e08);
        if (object && *(float*)((char*)object + 0x169c) > 0.0f)
            creature->SetSprinting(true);
    }
    return true;
}

}  // namespace SP

// @ 0x00db7b60
void FUN_00db7b60(Player* self, int a2, int a3, int a4, int a5, Message* msg)
{
  if (!self->flagB5E)
    ((cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffectFromSpecializedTool((void*)-1);
  self->FUN_00c14750(0);
  self->e8c = -1;
  self->e90 = -1;
  self->e94 = 0.0f;
  self->vec.clear();
  self->Reset(0, 0, 0);
  Game* game = self->game;
  Session* session = game->session;
  if (session) {
    SubState* sub = &session->sub;
    if (msg->type >= 1 && msg->type <= 4) {
      Info* info = game->channel.FUN_00bc96a0(0, 0x80);
      if (info) {
        for (unsigned int i = 0; i < session->numSlots; i++) {
          Slot* s = &session->slots[i];
          if (s->active) { Player* p = s->player; if (p != self)
            p->game->channel.FUN_00bc97f0(0, 0x80, info->f8, info->f2c); }
        }
      }
    }
    if (self == session->FUN_00bc9b10() && sub->handle) {
      ((Mgr_s00db_7b60*)SP::TribeModeStrategy())->rel->FUN_00bc2180(sub->handle);
      sub->handle = 0;
    }
    if (msg->type == 3)
      sub->count--;
    if (session->mode == 1 && sub) {
      if (sub->b) sub->b->Release();
      if (sub->a) sub->a->Release();
    }
    ((cVarListEditor*)self->game)->ClearSelection();
  }
  if (((cAvatar_s00c0_c120*)self)->IsDisplayMode())
    self->FUN_00c1ad10(0);
  int index = msg->index;
  if (index >= 0) {
    IndexSource* src = msg->source;
    if (src) { Sink* sink = msg->sink; ((SP::cTribe_s00c9_82a0*)sink)->FindSpot(src->GetValue(), index); }
    else ((SP::cTribe_s00c9_82a0*)msg->sink)->FindSpot(12, index);
  }
  self->FUN_00c0ba10();
  { RefCounted* p = msg->sink; if (p) p->Release(); }
  { RefCounted* p = msg->source; if (p) p->Release(); }
  { RefCounted* p = msg->ref4; if (p) p->Release(); }
}

// @ 0x00db7d60
__declspec(noinline) Vec3_s00db7d60* IdleBlock_s00db7d60::ChooseDestinationPoint(Vec3_s00db7d60* out, const Vec3_s00db7d60* in)
{
    PlanetModel_s00db7d60* pm;
    float radius;
    Vec3_s00db7d60 pos;
    Vec3_s00db7d60 scratch;
    Vec3_s00db7d60 surf;

    Tool_s00db7d60* tool = (Tool_s00db7d60*)((cCreatureBase*)mpTribeMember)->GetActiveTool();
    radius = (float)tool->V_74() * 0.3f;
    Tribe_s00db7d60* tribe = ((Tribe_s00db7d60*)((SP::cSPCreatureCitizen*)mpTribeMember)->GetTribe());
    if (tribe->V_AC() != 0) {
        pm = ((PlanetModel_s00db7d60*)SP::PlanetModel());

        // The caller's hint wins; otherwise a random spot around the tool.
        // The tool position only exists on that path, in its own scope.
        const Vec3_s00db7d60* src;
        if (in != 0) {
            src = in;
        } else {
            Vec3_s00db7d60 toolPos;
            src = pm->MakeRandomWorldPosition(&scratch,
                                              (Vec3_s00db7d60*)((cTribe_s00c9_0b40*)tribe)->GetToolPosition((float*)&toolPos, 0),
                                              0.0f, radius + 2.0f);
        }
        pos.x = src->x;
        pos.y = src->y;
        pos.z = src->z;

        if (mReservedSpot != 0xffffffffu) {
            Tribe_s00db7d60* t = ((Tribe_s00db7d60*)((SP::cSPCreatureCitizen*)mpTribeMember)->GetTribe());
            t->mGrid.FreeRCoord(mReservedSpot);
            mReservedSpot = 0xffffffffu;
        }

        {
            ClusterMap_s00db7d60 cluster;
            ReservationGrid_s00db7d60* grid = &tribe->mGrid;
            ((cReservationGrid*)grid)->GetRCluster(&pos, (Map121*)&cluster, 4);
            grid->FilterRCluster(&cluster, ((ReservationGrid_s0098_f5a0*)grid)->GetReservedSpots());
            grid->FilterRCluster(&cluster, ((ReservationGrid_s00cc_7070*)grid)->GetKeepClearSpots());

            if (cluster.mpBegin == cluster.mpEnd) {
                if (in != 0) {
                    *out = *in;
                    cluster.Destroy();
                    return out;
                }
            } else {
                unsigned index = grid->GetClosestInRVector(&cluster, &pos);
                if (index != 0xffffffffu && ((cReservationGrid*)grid)->ReserveRCoord(index)) {
                    Vec3_s00db7d60* cell = (Vec3_s00db7d60*)((cReservationGrid*)grid)->PosFromRCoord(*(cVector3*)&scratch, index);
                    Vec3_s00db7d60* s = pm->DirectionToSurfacePosition(&surf, cell);
                    Vec3_s00db7d60 spot = *s;
                    mReservedSpot = index;
                    out->x = spot.x;
                    out->y = spot.y;
                    out->z = spot.z;
                    cluster.Destroy();
                    return out;
                }
            }
            cluster.Destroy();
        }
    }

    ((cTribe_s00c9_0b40*)tribe)->GetToolPosition((float*)out, 0);
    return out;
}

// @ 0x00db7fc0
Table_00db7fc0::Table_00db7fc0(const Table_00db7fc0& other)
    : HM_00db7fc0(FixedHash::GetPrevBucketCount(9),
                  EmptyA_00db7fc0(), EmptyE_00db7fc0(),
                  TempAlloc_00db7fc0(mTempArena, mBucketBuffer, 0xa0, 0x14, 4))
{
    set_rehash_policy(RehashPolicy_00db7fc0(10000.0f, 2.0f));
    HashNode_00db7fc0** bucket = other.mpBucketArray;
    HashNode_00db7fc0** endBucket = bucket + other.mnBucketCount;
    HashNode_00db7fc0* node = *bucket;
    HashNode_00db7fc0* endNode = *endBucket;
    if (node == 0) {
        ++bucket;
        while (*bucket == 0)
            ++bucket;
        node = *bucket;
    }
    Sub_00db5d70(node, bucket, endNode, endBucket);
}

// @ 0x00db86a0
void cGroupFollower::Update(float dt)
{
    // A Vector3 that is built through floats, as retail's is, and assigned as a whole.
    struct Vec : public Vector3 {
        __forceinline Vec(float px, float py, float pz) { x = px; y = py; z = pz; }
        __forceinline Vec(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
        __forceinline Vec& operator=(const Vector3& v) { *(Vector3*)this = v; return *this; }
    };
    // Symbol numbering only: these helpers emit no code. cl 15 orders the operands of a commutative + or * by its symbol
    // numbers, and retail's order needs the counts below. Hold16 and Hold6 keep that many numbers each.
    struct Numbers {
        static __forceinline void Hold6() { int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0; }
        static __forceinline void Hold16() { int n0 = 0, n1 = 0, n2 = 0, n3 = 0, n4 = 0, n5 = 0, n6 = 0, n7 = 0, n8 = 0, n9 = 0, n10 = 0, n11 = 0, n12 = 0, n13 = 0, n14 = 0, n15 = 0; }
        static __forceinline void Early() { Hold6(); Hold16(); Hold16(); Hold16(); } // 54
        static __forceinline void Mid() // 13 x 16
        {
            Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16();
            Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16();
        }
        static __forceinline void Late() // 16 x 16
        {
            Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16();
            Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16(); Hold16();
        }
    };
    struct Math {
        static __forceinline Vec Difference(const Vector3& a, const Vector3& b) { return Vec(a.x - b.x, a.y - b.y, a.z - b.z); }
        static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
        static __forceinline float DistanceSquared(const Vector3& a, const Vector3& b) { return LengthSquared(Difference(a, b)); }
    };
    struct Members {
        static __forceinline MemberInfo& Info(MemberMap& map, Object_s00db_86a0* object) { return map[object]; }
        static __forceinline void Transform(Vector3& result, const Matrix3& m, const Vector3& v, const Vector3& t)
        {
            result.x = v.x * m.m[0][0] + v.z * m.m[2][0] + v.y * m.m[1][0] + t.x;
            result.y = v.x * m.m[0][1] + v.z * m.m[2][1] + v.y * m.m[1][1] + t.y;
            result.z = v.x * m.m[0][2] + v.z * m.m[2][2] + v.y * m.m[1][2] + t.z;
        }
        static __forceinline float Square(float value) { return value * value; }
        static __forceinline void AddTime(MemberInfo& member, float step) { member.mTimeNear += step; }
        static __forceinline void Assign(Vector3& position, const Vector3& value)
        {
            Vector3 copy;
            copy[0] = value.x;
            copy[1] = value.y;
            copy[2] = value.z;
            position = copy;
        }
        static __forceinline void* Cast(Object_s00db_86a0* const& pointer, uint32_t id) { return pointer ? pointer->Cast(id) : 0; }
        static __forceinline void Reset(Object_s00db_86a0*& pointer)
        {
            Object_s00db_86a0* const old = pointer;
            if (old) {
                pointer = 0;
                old->vc0();
            }
        }
    };
    if (!((mRepathTimer -= dt) < 0.0f || mbRepath))
        return;
    if (mMembersBegin == mMembersEnd)
        return;

    mRepathTimer = mRepathInterval;
    if (mbReset) {
        ResetMembers();
        mbReset = false;
    }

    Numbers::Early();
    if (mpTarget) {
        if (!mpTarget->mbAlive) {
            Members::Reset(mpTarget);
            return;
        }
        CastIface* const busy = (CastIface*)Members::Cast(mpTarget, 0x017f243b);
        if (!busy || !busy->IsBusy()) {
            Vec pos(*mpTarget->GetPosition());
            if (mTargetPos != pos) {
                mTargetPos = pos;
                const float limit = mRadius > 0.0f ? mRadius * mRadius : 100.0f;
                mbRepath = Math::DistanceSquared(mPathGoal, mTargetPos) > limit;
                if (mbRepath)
                    mPathGoal = pos;
            }
        }
    }

    bool grew = false;
    float spread = (float)sqrt((float)(int)(mMembersEnd - mMembersBegin) * Members::Square(mSpacing * 2.0f));
    if (spread > mSpread) {
        grew = true;
        mSpread = spread;
    }
    const float spacing = mSpacing * 2.0f + mSpread;

    if (mbRepath) {
        mPathIndex = 0;
        mPath.clear();
        if (Math::DistanceSquared(*mpLeader->GetPosition(), mTargetPos) > 10000.0f) {
            ((CAStar*)((Pathfinder*)SP::GamePathManager()))->release(this);
            Object_s00db_86a0* leader = mpLeader;
            ((Pathfinder*)SP::GamePathManager())->FindPath(&gAStarSearchLandAvoidCities, leader->GetPosition(), &mTargetPos,
                                      m1b8, mRadius, &mPath, this, leader->v58(0));
        } else {
            mPath.push_back(Waypoint(mTargetPos));
        }
        mbRepath = false;
        mState = 1;
    }

    const Waypoint* const begin = mPath.mpBegin;
    if (begin != mPath.mpEnd) {
        const WaypointVector* const path = &mPath;
        const int current = mPathIndex;
        const int last = (int)(path->mpEnd - begin) - 1;
        Numbers::Mid();
        Vec wp(path->mpBegin[current].pos);
        const bool isLast = current == last;
        if (!isLast) {
            if (Math::DistanceSquared(*mpLeader->GetPosition(), wp) < spacing * spacing) {
                mPathIndex += 1;
                wp = mPath[mPathIndex].pos;
                mState = 1;
            }
        } else {
            wp = mTargetPos;
        }

        PlanetModel_s00db_86a0* planet = ((PlanetModel_s00db_86a0*)SP::PlanetModel());
        RwQuaternion orient;
        planet->BuildSurfaceOrientation((Quaternion*)&orient, &wp);
        Matrix3 mat;
        SP::Matrix3FromQuaternion((rwMat33*)&mat, orient);

        if ((char)((SP::cActionCircle_s00af_9aa0*)&mFormation)->IsNonDefault() && !grew) {
            Members::Assign(mFormation.mPosition, wp);
            mFormation.mOrientation = orient;
        } else {
            ((SP::cActionCircle_s00af_9aa0*)&mFormation)->SetRelative((SP::cSPVector3_s00af_9aa0 const*)&wp, (const rwQuat*)&orient, spacing);
            ((cSurfaceDecal*)&mFormation)->Emit(0, mSpacing);
        }

        int mode;
        bool flag;
        Creature_s00db_86a0* cr;
        if (mpLeader && (cr = (Creature_s00db_86a0*)mpLeader->Cast(0xce9f6639)) != 0) {
            mode = cr->GetMode();
            flag = cr->bF90;
        } else {
            mode = 2;
            flag = false;
        }
        if (mCallback && (((ObjectView*)mpLeader)->v58() || mode == 2 || (flag && mode == 1)))
            mCallback(this, &mFormation, 1);
        else
            ((SP::cActionCircle_s00af_ab70*)&mFormation)->ClearSlots();

        if (mState == 2 || mState == 1) {
            ApplyFormation(&mat);
            mState = 0;
        }

        mAvgDistSq = 0.0f;
        float minSpeed = kPartyWalkSpeedA;
        float maxSpeed = gGroupMaxSpeed;
        if (isLast && mRadius > 1.5258789e-05f) {
            minSpeed = max_(minSpeed, mRadius);
            maxSpeed = max_(maxSpeed, mRadius);
        }

        for (Object_s00db_86a0 **it = mMembersBegin, **itEnd = mMembersEnd; it != itEnd; ++it) {
            Object_s00db_86a0* obj = *it;
            int key;
            if (obj)
                key = (int)obj->Cast(0x017f243b);
            else
                key = 0;
            MemberInfo& info = Members::Info(mInfo, obj);
            Vec target(mTargetPos);
            if (info.mSlot == -2) {
                mAvgDistSq += Math::DistanceSquared(*obj->GetPosition(), mTargetPos);
            } else {
                FormationSlot* const slot = info.mSlot < 0 ? 0 : mFormation.GetSlot(info.mSlot);
                if (!slot) {
                    obj->StopMoving();
                    mState = 2;
                    continue;
                }
                if (slot->mbTaken && (slot->mOwnerRef != 0 || ((cEapdMessage*)slot)->GetType() != key)) {
                    obj->StopMoving();
                    info.mSlot = -1;
                    mState = 2;
                    mRepathTimer = 0.0f;
                    continue;
                }
                slot->Assign(key);
                Vector3 moved;
                Members::Transform(moved, mat, slot->mOffset, wp);
                const Vec dir(moved);
                target = planet->DirectionToSurfacePosition(dir);
                mAvgDistSq += (info.mDistSq = Math::DistanceSquared(*obj->GetPosition(), target));
            }

            if (info.mTimeNear < 1.5258789e-05f) {
                LocoState* loco = ((LocoState*)((Spatial*)obj)->GetContext());
                bool move = true;
                if (loco->mHasGoal != 0) {
                    move = Math::DistanceSquared(*loco->GetGoal(), target) > minSpeed * minSpeed;
                }
                if (move) {
                    Creature_s00db_86a0* c = (Creature_s00db_86a0*)obj->Cast(0xce9f6639);
                    if (c)
                        c->MoveToPointAtSpeed(2, &target, minSpeed, maxSpeed);
                    else
                        obj->MoveTo(&target, minSpeed, maxSpeed, 0);
                }
            }
            if (obj->IsNearGoal() && isLast)
                Members::AddTime(Members::Info(mInfo, obj), dt);
        }

        mAvgDistSq = mAvgDistSq / (float)(unsigned)(mMembersEnd - mMembersBegin);
        Numbers::Late();
    }
}

// @ 0x00db90c0
void FUN_00db90c0(float dt)
{    GroupRecord* p = gGroupFirst < 0x3fffffffu ? &gGroupBegin[gGroupFirst] : gGroupEnd;
    GroupRecord* last = gGroupEnd;
    if (gGroupEnd == p)
        return;
    do {
        ((cGroupFollower*)&p->mFollower)->Update(dt);
        u32 f;
        do {
            GroupRecord* cur = p;
            ++p;
            f = cur->mFlags;
        } while (!((u8)(f >> 30) & 1) && ((u8)(p->mFlags >> 31) & 1));
    } while (last != p);}

// @ 0x00db9130
void IdleBlock::EnterWalk()
{
    u32 invalid = 0xffffffffu;
    if (mReservedSpot != invalid) {
        Tribe_s00db_86a0__b* t = ((Tribe_s00db_86a0__b*)((SP::cSPCreatureCitizen*)mpTribeMember)->GetTribe());
        t->mSub558.FUN_00cc7f90(*(S_00cc7f90*)&mReservedSpot);
        mReservedSpot = invalid;
    }
    ((CreatureBase_s00c1_4350*)mpTribeMember)->UpdateLocomotion(1);

    Vec3* pos;
    if (mpTribeMember->mLoco.V_58()) {
        Tribe_s00db_86a0__b* t = ((Tribe_s00db_86a0__b*)((SP::cSPCreatureCitizen*)mpTribeMember)->GetTribe());
        float r = mpTribeMember->mLoco.V_74();
        r = r + t->V_60() + 5.0f;
        Vec3* home = t->mSub120.V_2c();
        Vec3* self = mpTribeMember->mLoco.GetPosition();
        float dx = self->x - home->x;
        float dy = self->y - home->y;
        float dz = self->z - home->z;
        float d2 = dx * dx;
        d2 = d2 + dy * dy;
        d2 = d2 + dz * dz;
        if (d2 < r * r)
            pos = mpTribeMember->mLoco.GetPosition();
        else
            pos = 0;
    } else {
        pos = 0;
    }

    Vec3 buf;
    ((cSPCreatureBase_s00c1_bad0*)mpTribeMember)->MoveToPointAtSpeed((void*)2, (::Vec3f*)((IdleBlock_s00db7d60*)this)->ChooseDestinationPoint((Vec3_s00db7d60*)&buf, (const Vec3_s00db7d60*)pos), 1.0f, 2.0f);
    mState = 2;
}

// @ 0x00db9280
bool FUN_00db9280(Creature_s00db_86a0__b* self, int, int, u32 flags, int, IdleBlock* mem, int, float dt)
{
    switch (mem->mState) {
    case 0:
        if (((SP::cSPCreatureCitizen*)self)->ApplyOrder(((cSPCreatureCitizen_s00c2_5a50*)self)->FUN_00c26120(), false))
            mem->EnterWalk();
        break;
    case 1:
        if (!self->AnimationFinished(mem->mAnimationID))
            return true;
        if (mem->mLoopCount == 0) {
            mem->mTimer -= dt;
            if (mem->mTimer < 0.0f) {
                mem->mState = self->mLoco.V_58() ? 2 : 0;
                return true;
            }
        } else {
            --mem->mLoopCount;
            if (mem->mAnimationID != 0xffffffffu) {
                ((CreatureBase*)self)->PlayAnimation(mem->mAnimationID, 1, -1);
                return true;
            }
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
            return true;
        }
        break;
    case 2:
        if (self->mLoco.IsNearGoal() && (self->mByteF90 || (flags & 0x1800) != 0))
            mem->PickNewActivity();
        break;
    }
    return true;
}

// @ 0x00db9380
namespace SP {
bool FUN_00db9380(cSPCreatureCitizen_s00db_9380* c, int, int, int, int, cHealActionState* st)
{
    cSPCreatureCitizen_s00db_9380* self = c;
    switch (st->mStep) {
    case 0: {
        unsigned nAnimId = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x6006755, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage(), 0);
        ++st->mStep;
        st->mAnimId = nAnimId;
        return true;
    }

    case 1: {
        int nTool = -1;
        if (((::CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0xe95450e, (unsigned int*)&nTool, 0, st->mAnimId, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(0, nTool);
            ++st->mStep;
        }
        break;
    }

    case 2: {
        int nTool = -1;
        if (((::CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0x7d7502fc, (unsigned int*)&nTool, 0, st->mAnimId, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(0x15, nTool);
            ++st->mStep;
            st->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x609ea47, 1, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
        }
        break;
    }

    case 3: {
        if (self->GetCurrentAnimationGUID() != 0x609ea47)
            return true;
        ++st->mStep;
        st->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x609ea41, 1, ((SP::cSPCreatureCitizen*)self)->GetFavoredGrasperlikeAppendage());
        ((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c196a0(st->mToolId, true, false);
        FUN_00da61e0(self, 0x16);

        cHealTuningRecord* pTuning = self->GetToolTuning(st->mToolId);
        Loco_s00db_9380* pSelf = &self->mLoco;
        pSelf->GetPosition();   // the game asks for it here and drops the result

        cSpatialObjectList candidates;
        candidates.mCount = 0;
        candidates.mpBegin = candidates.mInline;
        candidates.mpEnd = candidates.mInline;
        candidates.mpCapacity = candidates.mInline + 8;

        cActionSystem* pSystem = ((cActionSystem*)SP::GameViewManager());
        if (pSystem->v48(pSelf->GetPosition(), pTuning->GetReach(),
                         &candidates, 0, &FUN_00d9a9c0, self)) {
            float fHealAmount = SP::GetPropertyFloat((const SP::cPropertyList*)pTuning->mpProperties, 0x83028513, 60.0f);
            cTribeModeStrategy_Instance()->mHealAmount = fHealAmount;

            void* pProperties = pTuning->mpProperties;
            int nBudget = GetTutorialToolPrice(pProperties, 0x217997f4, 4);
            cAutoRefVector& targets = cTribeModeStrategy_Instance()->mHealTargets;
            nBudget -= targets.mpEnd - targets.mpBegin;

            SortVec((void**)candidates.mpBegin, (void**)candidates.mpEnd, *pSelf->GetPosition());

            for (unsigned i = 0, nCount = (void**)candidates.mpEnd - (void**)candidates.mpBegin; i < nCount; ++i) {
                if (nBudget <= 0)
                    break;
                void* pObject = ((void**)candidates.mpBegin)[i];
                void* pVictim = FUN_00b4d960((VObj*)pObject);
                if (!pVictim)
                    continue;
                if (CreatureFlag388(pVictim))
                    continue;
                if (((cSPCreatureCitizen_s00db_9380*)pVictim)->mbB5e)
                    continue;
                if (!((SP::cSPCreatureBase*)pVictim)->IsAdult())
                    continue;
                cAutoRefCount ref;
                ref.Init((cAutoRefTarget*)pVictim);
                ((::W00e1c7f0*)&cTribeModeStrategy_Instance()->mHealTargets)->FUN_00e1c7f0(*(const ::P*)&ref);
                ref.Destroy();
                CreatureSnapshot(pVictim);
                cSPCreatureCitizen_s00db_9380* pTarget = (cSPCreatureCitizen_s00db_9380*)pVictim;
                ((::cVarListEditor*)pTarget->mpEnv)->SetListObject((::VarSource*)g_1590b30);
                pTarget->v48(self->v4c());
                pTarget->mpEnv->mMotion.Play(4, 0, 5.0f, self);
                ((cSPCreatureCitizen_s00db_9380*)pVictim)->mLoco.vfec();
                ((cSPCreatureBase_s00c1_2310*)pVictim)->InterruptAnimation(0x609ea4c, -1, 0);
                ((SP::cSPCreatureBase*)pVictim)->SetForcedIdleAnimation(0x609ea52);
                ((cSPCreatureCitizen_s00db_9380*)pVictim)->mFlagsB58 |= 0x4000;
                --nBudget;
            }
        }
        ((ObjVec_s00ad_92d0*)&candidates)->Destroy();
        return true;
    }

    case 4: {
        int nTool = -1;
        if (((::CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0xe95450e, (unsigned int*)&nTool, 0, st->mAnimId, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffect(0, nTool);
            ++st->mStep;
        }
        break;
    }

    case 5: {
        int nTool = -1;
        if (((::CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(0x7d7502fc, (unsigned int*)&nTool, 0, st->mAnimId, 1)) {
            ((::cSPCreatureCitizen_s00c2_5a50*)self)->SetCurrentToolEffectFromSpecializedTool((void*)nTool);
            ++st->mStep;
        }
        break;
    }

    case 6:
        if (self->AnimationFinished(st->mAnimId)) {
            self->mpEnv->mMotion.Play(0, 0x20, gHealTimeLimit, 0);
            return false;
        }
        break;
    }
    return true;
}
}  // namespace SP

// @ 0x00db97f0
namespace SP {
cHealOtherData::cHealOtherData(const cHealOtherData& src)
: cHealOtherBase(src)
{
    mEntries.Copy(src.mEntries);

    mTargets.Init();
    mTargets = src.mTargets;

    mTrack.Copy(src.mTrack);

    mpSubject = src.mpSubject;
    if (mpSubject)
        mpSubject->AddRef();

    mpObject = src.mpObject;
    if (mpObject)
        mpObject->AddRef();

    for (int i = 0; i < 6; ++i)
        mCounters[i].mValueAsFloat = src.mCounters[i].mValueAsFloat;
    for (int i = 0; i < 8; ++i)
        mRadii[i] = src.mRadii[i];

    mAnimIndex = src.mAnimIndex;
    mbFlag1d0 = src.mbFlag1d0;
    mbFlag1d1 = src.mbFlag1d1;
    mCircle.Copy(src.mCircle);
    mRandSeed = src.mRandSeed;
    mbFlag23c = src.mbFlag23c;
    mTuningIndex = src.mTuningIndex;
    mbFlag244 = src.mbFlag244;
    mSubAnim = src.mSubAnim;
}
}  // namespace SP

// @ 0x00db99a0
namespace SP {
cHealOtherEntry* FUN_00db99a0(cHealOtherEntry* pFirst, cHealOtherEntry* pLast, cHealOtherEntry* pDst)
{
    if (pFirst != pLast) {
        do {
            if (pDst) {
                pDst->mFlags = pFirst->mFlags;
                bool bEmpty = ((unsigned)pFirst->mFlags >> 31) & 1;
                if (!bEmpty && &pDst->mData)
                    ::new (static_cast<void*>(&pDst->mData)) cHealOtherData(pFirst->mData);
            }
            ++pFirst;
            ++pDst;
        } while (pFirst != pLast);
    }
    return pDst;
}
}  // namespace SP

namespace SP {
inline float NounDistanceSquared(const rw::math::fpu::Vector3Template<float, 0>& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
inline rw::math::fpu::Vector3Template<float, 0> NounDifference(const cSPVector3& a, const cSPVector3& b) { rw::math::fpu::Vector3Template<float, 0> r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
struct NounVector {
  cNoun** mpBegin;
  cNoun** mpEnd;
  cNoun** begin() const { return mpBegin; }
  cNoun** end() const { return mpEnd; }
};
struct NounPart { char mPad000[0x508]; };
struct NounCombatBase { int mField; };
struct NounCombatant : NounPart, NounCombatBase {};
}
// @ 0x00db9a00
namespace SP {
float __cdecl FUN_00db9a00(cNoun* pNearest, void*, void*, unsigned nFlags, behavior_stimuli_s00db_9380* pStimuli, bool* pbFound)
{
    static const double kDist = 2900.0;
    if (nFlags & 1)
        return 0.0f;

    ((cPlanetModel_s00db_9380*)SP::PlanetModel());

    const cSPVector3* pSourcePos = ((cSPCreatureCitizen_s00db_9380*)pNearest)->mLoco.GetPosition();
    pNearest = 0;                                             // the parameter is reused for the result, as in retail
    float fBestDistance = (float)kDist;
    cGameNounManager_s00db_9380* const pManager = ((cGameNounManager_s00db_9380*)SP::NounManager());
    cNounRange* pRange = pManager->GetGameDataList((bool (*)(cNoun*))CreateGameDataVector, Fn_00d3d420,
                                                  (bool (__cdecl*)(cNoun*))&FUN_00ad48b0, FUN_00b1e500,
                                                  &gNounQueryOptions);
    const NounVector& nouns = *(const NounVector*)&pRange->mpBegin;
    for (cNoun **pIt = nouns.begin(), **pEnd = nouns.end(); pIt != pEnd; ++pIt) {
            cNoun* const pNoun = *pIt;
            if (!pNoun->IsHealBlocked(1)) {
                const cSPVector3* const pPosition = pNoun->mSpatial.GetPosition();
                float fDy = pPosition->y;
                float fDx = pPosition->x;
                float fDz = pPosition->z;
                fDx -= pSourcePos->x;
                fDy -= pSourcePos->y;
                fDz -= pSourcePos->z;
                const float fDistance = fDx * fDx + fDy * fDy + fDz * fDz;
                if (fDistance < fBestDistance) {
                    pNearest = pNoun;
                    fBestDistance = fDistance;
                }
            }
    }

    if (pNearest)
    {
        if (pStimuli)
            ((behavior_stimuli*)pStimuli)->GetAny();
        *pbFound = true;
        pStimuli->mpTarget = static_cast<NounCombatBase*>((NounCombatant*)pNearest);
        pStimuli->mnDistance = SseTruncToInt((float)sqrt(kDist));
        return 1.0f;
    }
    return 0.0f;
}
}  // namespace SP

namespace SP {
static __forceinline float HealthOf(const cCombatObj& combat) { return combat.mHealth; }
static __forceinline float RadiusOf(cSPCreatureCitizen_s00db_9380* citizen) { return citizen->mLoco.GetRadius(); }
static __forceinline bool IsPlaying(cSPCreatureCitizen_s00db_9380* citizen, int animation) { return ((CCM*)citizen)->e0c0(animation); }
static __forceinline float LerpOf(float a, float b, float t) { return (b - a) * t + a; }
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline cSPVector3 Reversed(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// True when other faces self within half of the healing cone. The difference and the facing share one buffer.
static __forceinline bool IsFacing(Loco_s00db_9380* self, Loco_s00db_9380* other)
{
    const float cosLimit = (float)cos((double)(SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0x362cc818, 45.0f) * kHalfDegree));
    const cSPVector3& theirs = *other->GetPosition();
    cSPVector3 v = *self->GetPosition();
    v.x -= theirs.x;
    v.y -= theirs.y;
    v.z -= theirs.z;
    cSPVector3 scratch = v;
    cSPVector3 toward;
    SP::normalized_safe((rwVec3*)&toward, (const rwVec3*)&scratch);
    return Dot(toward, Reversed(*other->GetFacing(&scratch))) > cosLimit;
}

static __forceinline void WalkTo(cSPCreatureCitizen_s00db_9380* citizen, const cSPVector3& target)
{
    ((cSPCreatureBase_s00c1_bad0*)citizen)->MoveToPointAtSpeed((void*)2, (Vec3f*)&(const cSPVector3&)SP::PlanetModel()->DirectionToSurfacePosition(target), 1.0f, 2.0f);
}

// @ 0x00db9b30
bool TRIBE_HEAL_OTHER_Tick(cSPCreatureCitizen_s00db_9380* c, int, int, int, int, cHealActionState* st, int, float dt)
{
    cSPCreatureCitizen_s00db_9380* const subject = (cSPCreatureCitizen_s00db_9380*)ResolveNoun(st->mToolId);
    if (!subject)
        return FUN_00da6270(c, 5);

    if (HealthOf(subject->mCombat) < subject->mCombat.GetMaxHealth()) {
        Loco_s00db_9380* const other = &subject->mLoco;
        Loco_s00db_9380* const self = &c->mLoco;
        const float reach = RadiusOf(subject) + RadiusOf(c);
        const float separation = GetSeparation(self, other, 1);
        Vec2 range(1.0f, 5.0f);
        ((bool (__cdecl*)(void*, unsigned, Vec2*))GetPropertyAsVector2)(gPropertyList, 0x1e6bcc1d, &range);
        const float healRate = SP::GetPropertyFloat((const SP::cPropertyList*)gPropertyList, 0xd21a82b1, 1.0f);
        const bool inRange = range.y > separation;
        const float distance = LerpOf(range.x, range.y, 0.5f) + reach;
        const cSPVector3 target = Difference(cSPVector3(*other->GetPosition()), Scaled(((cSpatialObject*)other)->GetFacing(), distance));

        if (!inRange) {
            if (IsPlaying(c, 0x562cfbf))
                ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
            WalkTo(c, target);
        } else {
            if (!IsPlaying(c, 0x562cfbf))
                ((unsigned (__thiscall*)(void*, unsigned, void*, int, int))::FUN_00c149c0)(c, 0x562cfbf, other, -1, -1);
            ((SP::cCombatant*)&subject->mCombat)->PartialRepair(healRate * dt);

            if (HealthOf(subject->mCombat) >= subject->mCombat.GetMaxHealth() && self->IsAlive() && other->IsAlive()
                && SP::GetCurrentGameMode() == SP::kTribeMode) {
                SP::cAchievementsController* const achievements = (SP::cAchievementsController*)GetController_00675250();
                if (!((bool (__thiscall*)(void*, unsigned))mig_006755c0::FUN_00675e80)(achievements, 0x90ec8983)) {
                    const int species = subject->mSpeciesKey;
                    int& count = *((cTribeModeStrategy_s00db_9380*)::SP::TribeModeStrategy())->mCounters.Find(species);
                    ++count;
                    if ((unsigned)count >= (unsigned)achievements->FUN_006766E0(0x90ec8983))
                        achievements->AwardAchievement(0x90ec8983);
                }
                c->mpEnv->mMotion.Play(0, 0x20, gHealTimeLimit, 0);
            }

            // A subject with a target of its own has to face the healer; it also may not drift too far away.
            if ((CreatureStateCode(subject) && !IsFacing(self, other)) || separation > LerpOf(range.x, range.y, 0.75f))
                WalkTo(c, target);
        }
        return true;
    }
    return FUN_00da6270(c, 5);
}
}  // namespace SP

// @ 0x00db9f60
namespace SP {
void FUN_00db9f60(cHealActionState* pState, const cSPVector3* pPos)
{
    FixedTreeVec<256> found;
    const cHealTuningRecord* pTuning = pState->mpTuning;
    ((::Mgr*)SP::FruitManager())->QueryTrees((float*)pPos, (void**)&found, 6, pTuning->mHoldDistance, 0, 0, 0);
    pState->mTrees.Reserve(found.size());
    pState->mTrees.Swap(found);
}
}  // namespace SP

// @ 0x00dba000
namespace SP {
bool FUN_00dba000(cSPCreatureCitizen_s00db_9380* c, int, int, int, int, cHealActionState* st)
{
    switch (st->mStep) {
    case 0: {
        ((cSPCreatureBase_s00c1_8b40*)c)->FUN_00c196a0(st->mToolId, true, false);

        cIdVector* pAnimIds = &st->mpTuning->mAnimIds;
        unsigned nAnimCount = pAnimIds->mpEnd - pAnimIds->mpBegin;
        unsigned nIndex = nAnimCount > 0 ? sMathRandom.RandomUint32Uniform(nAnimCount) : 0;
        st->mAnimId = ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(((TuningObj*)st->mpTuning)->GetAt(nIndex), -1, 0);

        if (st->mpTuning->mId == 0x35) {
            FUN_00db9f60(st, c->mLoco.GetPosition());
            FUN_00dae730(st);
        }
        st->mStep = 1;
        return true;
    }
    case 1:
        if (c->AnimationFinished(st->mAnimId)) {
            FUN_00db2c00(st);
            st->mbDone = true;
            st->mStep = 2;
            return true;
        }
        break;
    case 2:
        if (st->mpTuning->mId == 0x35 && !st->mbDone) {
            FUN_00db2c00(st);
            st->mbDone = true;
        }
        c->mpEnv->mMotion.Play(0, 0x20, gHealTimeLimit, 0);
        return FUN_00da6270(c, 0x16);
    }
    return true;
}
}  // namespace SP

// @ 0x00dba120
namespace SP {
cHealOtherData& cHealOtherData::operator=(const cHealOtherData& src)
{
    mFlags = src.mFlags;
    mEntries = src.mEntries;
    mTargets = src.mTargets;
    mTrack = src.mTrack;

    if (src.mpSubject != mpSubject) {
        cRefCounted* pNew = src.mpSubject;
        cRefCounted* pOld = mpSubject;
        if (pNew)
            pNew->AddRef();
        mpSubject = pNew;
        if (pOld)
            pOld->Release();
    }
    if (src.mpObject != mpObject) {
        cRefCounted* pNew = src.mpObject;
        cRefCounted* pOld = mpObject;
        if (pNew)
            pNew->AddRef();
        mpObject = pNew;
        if (pOld)
            pOld->Release();
    }

    for (int i = 0; i < 6; ++i)
        mCounters[i].mValue = src.mCounters[i].mValue;
    for (int i = 0; i < 8; ++i)
        mRadii[i] = src.mRadii[i];

    mAnimIndex = src.mAnimIndex;
    mbFlag1d0 = src.mbFlag1d0;
    mbFlag1d1 = src.mbFlag1d1;
    mCircle = src.mCircle;

    mRandSeed = src.mRandSeed;
    mbFlag23c = src.mbFlag23c;
    mTuningIndex = src.mTuningIndex;
    mbFlag244 = src.mbFlag244;
    mSubAnim = src.mSubAnim;
    return *this;
}
}  // namespace SP

// @ 0x00dba2f0
float FUN_00dba2f0(Creature_s00da_a530* owner, void* unused2, void* unused3, void* unused4, behavior_stimuli* stimuli, unsigned char* found)
{
    PosObj* loco = &owner->mC0;
    if (!loco->v48())
        return 0.0f;

    cNounDirectory* nouns = (cNounDirectory*)SP::NounManager();
    GameObjectRef* data = nouns->FUN_00b21340((unsigned char*)::CreateGameDataVector, (unsigned char*)SP::Fn_00d3d420, (void*)FUN_00ae72d0, (void*)FUN_00b1e500, (void*)0x18c6de8);
    PointerList* objects = &data->mObjects;
    if (objects->mpBegin == objects->mpEnd)
        return 0.0f;

    PointerList* list = (PointerList*)loco->FUN_00c420d0();
    void** it = list->mpBegin;
    void** end = list->mpEnd;
    while (it != end) {
        void* obj = *it;
        void* vehicle = 0;
        if (obj)
            vehicle = ((FnPtrInt)((void**)*(void***)obj)[0xb8 / 4])(obj, 0x137e8e0);
        if (vehicle) {
            if (stimuli)
                stimuli->GetAny();
            cVehiclePartB* part = (cVehiclePartB*)(cVehicleLayout*)vehicle;
            stimuli->mTarget = part;
            *found = 1;
            return 1.0f;
        }
        ++it;
    }
    return 0.0f;
}

// ---- items of 0x00dba3a0
extern "C" void FUN_00accbb0();
struct cSpatialView_s00dba3a0 {
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10)
    virtual const cSPVector3* GetPosition();                                 // +0x2c
};
struct cCitizenView_s00dba3a0 { char mPad00[0xc0]; cSpatialView_s00dba3a0 mSpatial; };
struct cTribeView_s00dba3a0 { char mPad00[0x120]; cSpatialView_s00dba3a0 mSpatial; };
struct cNearestTribeData_s00dba3a0 {
    int mState;                                  // +0x00
    bool mbActive;                               // +0x04
    float mTime;                                 // +0x08
    EA::AutoRefCount<SP::cTribe> mpTribe;        // +0x0c
};

// @ 0x00dba3a0
// Records the citizen's tribe, or the nearest tribe whose relationship level with it is at least 4.
extern "C" bool FUN_00dba3a0(SP::cSPCreatureCitizen* citizen, int, int, int, int, cNearestTribeData_s00dba3a0* data)
{
    if (data)
        data->mpTribe.mpObject = 0;
    data->mbActive = false;
    data->mTime = 0.0f;
    data->mState = 0;

    ((cSPCreatureCitizen_s00c2_5a50*)citizen)->IsWaitingForTool(0);
    const cSPVector3* position = ((cCitizenView_s00dba3a0*)citizen)->mSpatial.GetPosition();
    SP::cTribe* tribe = citizen->GetTribe();
    data->mpTribe = tribe;

    const cSPVector3* tribePosition = ((cTribeView_s00dba3a0*)tribe)->mSpatial.GetPosition();
    float dx = position->x - tribePosition->x;
    float dy = position->y - tribePosition->y;
    float dz = position->z - tribePosition->z;
    float nearest = dz * dz + dy * dy + dx * dx;

    unsigned int politicalID = tribe->GetPoliticalID();
    cNounDirectory* nouns = (cNounDirectory*)SP::NounManager();
    PointerList* tribes = &nouns->FUN_00b21340((void*)::CreateGameDataVector, (void*)SP::Fn_00d3d420, (void*)FUN_00accbb0,
                                               (void*)FUN_00b1e500, (void*)0x18c6d19)->mObjects;
    for (void** it = tribes->mpBegin, ** end = tribes->mpEnd; it != end; ++it) {
        SP::cTribe* other = (SP::cTribe*)*it;
        if (other != tribe &&
            ((RelBook*)SP::RelationshipManager())->GetRelLevel(other->GetPoliticalID(), politicalID, 1) >= 4) {
            const cSPVector3* otherPosition = ((cTribeView_s00dba3a0*)other)->mSpatial.GetPosition();
            float ox = position->x - otherPosition->x;
            float oy = position->y - otherPosition->y;
            float oz = position->z - otherPosition->z;
            float distance = oz * oz + oy * oy + ox * ox;
            if (nearest > distance) {
                nearest = distance;
                data->mpTribe = other;
            }
        }
    }
    return true;
}

// @ 0x00dba580
// ---- items of slice s00dbab60 begin (local stubs)
extern uint8_t  DAT_01581374;
extern int      FUN_00d00780(float v);
extern void     FUN_00b3d2c0(float v);
extern float    SP_normalized_safe(float* a, float* b, float lo, float hi);
extern void cSPCreatureBase_PlayAnimation(void* self, uint32_t clip);
extern void cSPCreatureBase_InterruptAnimation(void* self, uint32_t clip);
extern void cSPCreatureBase_MoveToPointAtSpeed(void* self, void* dst, float speed);
extern void cSPCreatureBase_MoveToPointAndFacingAtSpeed(void* self, int mode, void* dst, float speed, int a, int b);
extern void cSPCreatureBase_SetSprinting(void* self, int on);
extern void cSPCreatureBase_Attack(void* self, void* target);
extern void cSPCreatureBase_PlayIdleAnimation(void* self);
extern uint32_t FUN_00bc2240(uint32_t id, void* a, void* b, void* c);
extern void     FUN_00bc23d0(void* p, void* a, void* b, void* c);
__forceinline uint32_t FUN_00da6270_s00db_ab60(void* c, int a) { return ((uint32_t (__cdecl*)(void*, int))((bool (__cdecl*)(cSPCreatureCitizen_s00da_5900*, int))FUN_00da6270))(c, a); }
// ---- items of slice s00dbab60 end

cHealOther* cHealOther::Assign(const cHealOther* other)
{
    // a signed source tag says "hand over an unowned payload"
    uint8_t argNeg = TagIsNegative(other->mTag);
    if (argNeg) {
        if (!TagIsNegative(mTag)) {
            mData.Reset(0);
            mTag = other->mTag;
            return this;
        }
    }
    if (!argNeg) {
        if (TagIsNegative(mTag)) {
            cHealOtherData_s00db_a2f0* data = &mData;
            if (data)
                data->Copy(&other->mData);
        } else {
            mData = other->mData;
        }
    }
    mTag = other->mTag;
    return this;
}

// ---- items of slice s00dbab60 begin (local stubs)
extern uint8_t  DAT_01581374;
extern int      FUN_00d00780(float v);
extern void     FUN_00b3d2c0(float v);
extern float    SP_normalized_safe(float* a, float* b, float lo, float hi);
extern void cSPCreatureBase_PlayAnimation(void* self, uint32_t clip);
extern void cSPCreatureBase_InterruptAnimation(void* self, uint32_t clip);
extern void cSPCreatureBase_MoveToPointAtSpeed(void* self, void* dst, float speed);
extern void cSPCreatureBase_MoveToPointAndFacingAtSpeed(void* self, int mode, void* dst, float speed, int a, int b);
extern void cSPCreatureBase_SetSprinting(void* self, int on);
extern void cSPCreatureBase_Attack(void* self, void* target);
extern void cSPCreatureBase_PlayIdleAnimation(void* self);
extern uint32_t FUN_00bc2240(uint32_t id, void* a, void* b, void* c);
extern void     FUN_00bc23d0(void* p, void* a, void* b, void* c);

// ---- items of slice s00dba630 (tribe destination-point selection) ----
typedef rw::math::fpu::Vector3Template<float, 0> Vec3Base_a630;
struct CompVec3_a630 : Vec3Base_a630 {
    CompVec3_a630(float ax, float ay, float az) { x = ax; y = ay; z = az; }
};
struct Vec3_s00dba630 : Vec3Base_a630 {
    Vec3_s00dba630() {}
    Vec3_s00dba630(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vec3_s00dba630(const Vec3Base_a630& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_s00dba630(const Vec3_s00dba630& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_s00dba630& operator=(const CompVec3_a630& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static __forceinline CompVec3_a630 operator-(const Vec3Base_a630& a, const Vec3Base_a630& b) { return CompVec3_a630(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline CompVec3_a630 operator*(const Vec3Base_a630& a, float f) { return CompVec3_a630(a.x * f, a.y * f, a.z * f); }
static __forceinline float DistSq_zyx_a630(const Vec3Base_a630& a, const Vec3Base_a630& b) {
    Vec3_s00dba630 d = a - b;
    float s = d.z * d.z; s += d.y * d.y; s += d.x * d.x;
    return s;
}
static __forceinline float DistSq_xzy_a630(const Vec3Base_a630& a, const Vec3Base_a630& b) {
    Vec3_s00dba630 d = a - b;
    float s = d.x * d.x; s += d.z * d.z; s += d.y * d.y;
    return s;
}
struct Goal_s00dba630 { char pad[0x5c]; int mFlag5c; };
struct Circle_s00dba630 {
    char pad0[0xc];
    float mRadius;
    char pad1[4];
    Vec3_s00dba630 mCenter;
};
struct Citizen_s00dba630 {
    char pad0[0xc0];
    char mLocoStorage[0x270];
    unsigned mFlags330;
};
struct Loco_s00dba630 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3_s00dba630* GetPosition();                 // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70();
    virtual float GetRadius();                                   // +0x74
};
extern "C" float gGroupMaxSpeed;   // 0x0157206c

extern "C" const float g_014853e0;   // 0x014853e0
extern f32 g_14774d0;   // 0x014774d0

extern "C" float g_1488874;   // 0x01488874

// @ 0x00dba630
int FUN_00dba630(Citizen_s00dba630* c, int a)
{
    if (c->mFlags330 & 4)
        return -1;

    Loco_s00dba630* loco = (Loco_s00dba630*)c->mLocoStorage;
    int slot = -1;
    Goal_s00dba630* goal = (Goal_s00dba630*)((Spatial*)loco)->GetContext();
    cTribe_s00c9_7220* tribe = (cTribe_s00c9_7220*)((const SP::cSPCreatureCitizen*)c)->GetTribe();
    int idx = tribe->FindRegionIndex(a, (int)c);

    Vec3_s00dba630 pos = *loco->GetPosition();
    float speed = kPartyWalkSpeedA;
    float radius = loco->GetRadius();

    if (idx == -1) {
        pos = *(const Vec3_s00dba630*)tribe->RandomRegionPoint((Vec3*)&Vec3_s00dba630(), a, (int)c);
        float r = loco->GetRadius();
        if (DistSq_zyx_a630(pos, *loco->GetPosition()) < (r * 3.0f) * (r * 3.0f)) {
            tribe->InsertRegionValue(a, c);
            pos = *(const Vec3_s00dba630*)tribe->RandomRegionPointAt((int)&Vec3_s00dba630(), (Vec3*)a, (unsigned int)c);
        } else {
            speed = r * 3.0f;
            radius = r * 4.0f;
        }
    } else {
        pos = *(const Vec3_s00dba630*)tribe->RandomRegionPointAt((int)&Vec3_s00dba630(), (Vec3*)a, (unsigned int)c);
    }

    do {
        if (goal->mFlag5c != 0) {
            if (!(2500.0f > DistSq_zyx_a630(*loco->GetPosition(), pos)))
                break;
            if (!(DistSq_zyx_a630(pos, *(const Vec3_s00dba630*)::FUN_00c423c0((cRoadTail*)goal)) > 1.0f))
                break;
        } else {
            if (!(DistSq_xzy_a630(*loco->GetPosition(), pos) > 1.0f))
                break;
        }
        ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&pos, speed, radius);
    } while (0);

    if (idx == 0 && ((CLocoObject*)loco)->IsNearGoal()) {
        pos = *(const Vec3_s00dba630*)((SP::cTribe_s00c9_82a0*)tribe)->ReserveToolSlot(a, &slot, (SP::cGameData_s00c9_82a0*)c);
        if (slot != -1) {
            tribe->UpdateRegionSlot(a, (unsigned int*)c);
            int key = a;
            Circle_s00dba630* circ = (Circle_s00dba630*)((cActionCircleMap*)((char*)tribe + 0x394))->FindOrAdd(&key);
            float cr = circ->mRadius;
            Vec3_s00dba630 v = circ->mCenter;
            float r = loco->GetRadius() + cr + 0.1f;
            Vec3_s00dba630 dir = v - pos;
            Vec3_s00dba630 n;
            SP::normalized_safe((rwVec3*)&n, (const rwVec3*)&dir);
            pos = v - n * r;
            ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&pos, (::Vec3f*)&n, kPartyWalkSpeedA, gGroupMaxSpeed);
        }
    }
    return slot;
}
#undef TCS_a630

// @ 0x00dbaa40
Action* PickAction(PickContext* ctx)
{
    Node* primary = 0;
    Node* secondary = 0;

    NodeList* nodes = ctx->vtable->GetNodes(ctx);
    Node** it = nodes->begin;
    Node** end = nodes->end;
    for (; it != end; ++it) {
        Node* node = *it;
        if ((1 << node->vtable->GetKind(node)) & 0x3fe) {
            if (node->action.GetState() != 2) {
                if (((SP::cActionCircle_s00af_9aa0*)ctx->table.Find(node->vtable->GetKind(node)))->FindFreeSlot()) {
                    if (node->Classify() == 1)
                        primary = node;
                    else
                        secondary = node;
                }
            }
        }
    }

    if (primary == 0)
        primary = secondary;

    Action* result = primary != 0 ? &primary->action : 0;
    if (primary == 0) {
        if (ctx->vtable->GetCurrent(ctx)->action.GetState() != 2) {
            Node* current = ctx->vtable->GetCurrent(ctx);
            if (current != 0)
                return &current->action;
            return 0;
        }
    }
    return result;
}

#include "SPGonzago/TribeAttackCallees.h"
// ---- the attack on another tribe's buildings (views of the classes it uses) ----
namespace nTribeAttack {
#define AV1(n) virtual void s##n();
#define AV4(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d();
struct cSpatial {
    AV4(0) AV4(4) AV1(8) AV1(9) AV1(10)
    virtual const cSPVector3& GetPosition();                 // +0x2c
    AV4(12) AV4(16) AV1(20) AV1(21)
    virtual bool IsMoving();                                 // +0x58
    AV4(23) AV1(27) AV1(28)
    virtual float GetRadius();                               // +0x74
    AV4(30) AV4(34) AV4(38) AV4(42) AV4(46) AV4(50) AV1(54)
    virtual void SetNavigationGoal(const void* goal);        // +0xdc
    AV1(56) AV1(57) AV1(58)
    virtual void StopMoving();                               // +0xec
};
struct cBuilding {                       // a tribe's hut or tool
    virtual int AddRef();
    virtual int Release();
    AV4(2) AV4(6) AV1(10)
    virtual bool IsDestroyed();                              // +0x2c
    AV4(12) AV4(16) AV1(20) AV1(21)
    virtual int GetToolType();                               // +0x58
    char     pad004[0x34 - 0x4];
    cSpatial mSpatial;                                       // +0x034
    char     pad038[0x120 - 0x38];
    SP::cCombatant* AsCombatant() { return (SP::cCombatant*)mCombatant; }
    char     mCombatant[4];                                  // +0x120
};
struct cBuildingRef {                    // EA::AutoRefCount<cBuilding>
    cBuilding* mpObject;
    cBuilding* get() const { return mpObject; }
    cBuilding* operator->() const { return mpObject; }
    __forceinline void Reset()
    {
        cBuilding* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
    void Assign(void* p) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)p); }
};
struct cTargetTribe {
    AV4(0) AV4(4) AV4(8) AV4(12) AV1(16) AV1(17) AV1(18)
    virtual uint32_t GetPoliticalID();                       // +0x4c
    char     pad004[0x120 - 0x4];
    cSpatial mSpatial;                                       // +0x120
};
struct cAttackParty {                    // what the attacking group shares
    char  pad00[0x18];
    int   mnArrived;                                         // +0x18
    float mShoutTime;                                        // +0x1c
    bool  mbAttacking;                                       // +0x20
};
struct cSounds;
typedef int (__thiscall *PlaySoundFn)(cSounds*, uint32_t id, cSPVector3 position);
typedef void (__thiscall *MoveSoundFn)(cSounds*, int sound, cSPVector3 position);
struct cSoundsRef { cSounds* mp; cSounds* operator->() const { return mp; } };
struct cModeStrategy { char pad000[0x1c8]; cSoundsRef mpSounds; };
struct cGroup : ::EntryState {
    char         pad000[0x10];
    int          mnMembers;                                  // +0x010
    char         pad014[0x1a4 - 0x14];
    cAttackParty mParty;                                     // +0x1a4
    char         pad1c5[0x1cc - 0x1c8];
    int          mSound;                                     // +0x1cc
};
struct cBrain {
    char      pad000[8];
    ::Stimuli mStimuli;                                      // +0x008
    char      pad024[0x600 - 8 - sizeof(::Stimuli)];
    cGroup*   mpGroup;                                       // +0x600
};
struct cAbility {
    char     pad000[8];
    uint32_t mType;                                          // +0x008
    int      mCategory;                                      // +0x00c
    char     pad010[0x44 - 0x10];
    float    mDamage;                                        // +0x044
    char     pad048[0xa0 - 0x48];
    float    mDuration;                                      // +0x0a0
    char     pad0a4[0x114 - 0xa4];
    bool     mbPassive;                                      // +0x114
};
struct cAbilityState { int mField0; float mCharge; int mField8[2]; };
struct cAttacker {
    AV4(0) AV4(4) AV4(8) AV4(12) AV1(16) AV1(17) AV1(18)
    virtual uint32_t GetPoliticalID();                       // +0x4c
    AV4(20) AV4(24) AV4(28) AV1(32)
    virtual void SetTarget(void* target, int a, int b);      // +0x84
    AV4(34) AV4(38) AV1(42) AV1(43)
    virtual uint32_t GetAbilityCount();                      // +0xb0
    virtual cAbility* GetAbility(uint32_t index);            // +0xb4
    char     pad004[0x34 - 0x4];
    char     mBundleContainer[0xc0 - 0x34];                  // +0x034
    cSpatial mLocomotion;                                    // +0x0c0
    char     pad0c4[0xb4c - 0xc4];
    cBrain*  mpBrain;                                        // +0xb4c
    char     padb50[0xb80 - 0xb50];
    float    mTurnRate;                                      // +0xb80
    char     padb84[0xc28 - 0xb84];
    cAbilityState* mpAbilityStates;                          // +0xc28
    char     padc2c[0xe8c - 0xc2c];
    int      mCurrentAttack;                                 // +0xe8c

    __forceinline void PlayAnimation(uint32_t id) { ((::CreatureBase*)this)->PlayAnimation(id, true, -1); }
    __forceinline void InterruptAnimation(uint32_t id) { ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, -1, 0); }
    __forceinline bool IsPlaying(int id) { return ((::CCM*)this)->e0c0(id); }
    __forceinline bool AnimationFinished() { return ((bool (__thiscall*)(void*, int))(void (*)())::FUN_00c123f0)(this, 0); }
    __forceinline void SetSprinting(bool sprint) { ((SP::cSPCreatureBase*)this)->SetSprinting(sprint); }
    __forceinline bool IsSprinting() { return ((::cAvatar_s00c0_c120*)this)->IsDisplayMode(); }
    __forceinline void MoveTo(const cSPVector3& position, float nearDistance, float farDistance) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&position, nearDistance, farDistance); }
    __forceinline bool Fail() { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)this, 0xf); }
};
struct cAttackState {
    uint32_t      mState;                                    // +0x00
    cBuildingRef  mpHut;                                     // +0x04
    cBuildingRef  mpTool;                                    // +0x08
    cTargetTribe* mpTribe;                                   // +0x0c
    cSPVector3    mTargetPosition;                           // +0x10
    int           mSlot;                                     // +0x1c
    cSPVector3    mSlotPosition;                             // +0x20
    float         mTimer;                                    // +0x2c
    int           mnTriesLeft;                               // +0x30
};
struct cAbilityMask {                    // eastl::bitset<88>
    uint32_t mWord[3];
    cAbilityMask() { memset(mWord, 0, sizeof(mWord)); }
    __forceinline void flip()
    {
        uint32_t i = 0;
        do {
            mWord[i] = ~mWord[i];
            ++i;
        } while (i < 3);
        mWord[2] &= 0xffffff;
    }
    void reset(uint32_t i) { mWord[i >> 5] &= ~(1u << (i & 31)); }
    __forceinline bool test(uint32_t i) const { if (i < 88) return (mWord[i >> 5] & (1u << (i & 31))) != 0; return false; }
};
struct cMoveGoal {                       // SP::tNavigationGoal
    void* mpPath;
    char  pad04[0x74 - 0x4];
    cMoveGoal(const cSPVector3& position, float stopDistance, float acceptableDistance) { ((::cNavigationGoal*)this)->InitAt((float*)&position, stopDistance, acceptableDistance); }
    ~cMoveGoal() { FreeArrayBlock(&mpPath); }
};
static __forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b) 
{
    cSPVector3 offset;
    offset.x = a.x - b.x;
    offset.y = a.y - b.y;
    offset.z = a.z - b.z;
    return cSPVector3(offset.x, offset.y, offset.z);
}
static __forceinline cSPVector3 OffsetFrom(cSPVector3 a, const cSPVector3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}
static __forceinline float Square(float x) { return x * x; }
static __forceinline float LengthSquared(const cSPVector3& v) { float sum = v.x * v.x; sum += v.z * v.z; sum += v.y * v.y; return sum; }
static __forceinline cSPVector3 PointAlong(const cSPVector3& from, cSPVector3 direction, float distance)
{
    const float x = direction.x * distance + from.x;
    const float y = direction.y * distance + from.y;
    const float z = direction.z * distance + from.z;
    cSPVector3 point;
    point.x = x;
    point.y = y;
    point.z = z;
    return point;
}
static __forceinline cSPVector3 Opposite(cSPVector3 v)
{
    const float x = -v.x;
    const float y = -v.y;
    const float z = -v.z;
    return cSPVector3(x, y, z);
}
// The conversions to a base class at offset 0; each tests its pointer.
static __forceinline void* AsNoun(const cBuildingRef& building) { return building.get() ? building.get() : 0; }
static __forceinline PickContext* AsPickContext(cTargetTribe* tribe) { return tribe ? (PickContext*)tribe : 0; }
enum eState {
    kStart = 0, kWalk = 1, kArrive = 2, kShout = 3, kShoutEnd = 4, kApproach = 5, kRun = 6, kReserveSlot = 7,
    kAttack = 8, kAttacking = 9, kWaitForSlot = 10, kDestroyed = 11, kLeave = 12
};
}

// ---- the repair of a tribe's huts and tools, with the views above
struct SpaceTool_s0104_bdb0 { float Get02(); };              // 0x0104bdb0, the health at which a building counts as repaired
namespace nTribeRepair {
using namespace nTribeAttack;
struct cRepairTuning {                   // gBandSkill
    char  pad000[0x7c];
    float mRepairRate;                                       // +0x07c, share of the full health per second
};
struct cRepairState {
    int           mStep;                                     // +0x00
    cBuilding*    mpHut;                                     // +0x04
    cBuilding*    mpTool;                                    // +0x08
    SP::cTribe_s00c9_82a0* mpTribe;                          // +0x0c
    cSPVector3    mTargetPosition;                           // +0x10
    bool          mbTool;                                    // +0x1c, the target is the tool, not the hut
    bool          mbRepaired;                                // +0x1d
    int           mSlot;                                     // +0x20
    float         mTimer;                                    // +0x24
};
struct cLocoInfo { char pad00[0x5c]; int mHasGoal; };
struct cRepairer {
    AV4(0) AV4(4) AV4(8) AV4(12) AV4(16) AV4(20) AV4(24) AV4(28) AV1(32)
    virtual void SetTarget(void* target, int a, int b);      // +0x84
    char     pad004[0xc0 - 0x4];
    cSpatial mLocomotion;                                    // +0x0c0

    __forceinline void Order(bool repaired) { ((SP::cSPCreatureCitizen*)this)->ApplyOrder(repaired ? 0x13 : 0x14, false); }
    __forceinline void PlayAnimation(uint32_t id) { ((::CreatureBase*)this)->PlayAnimation(id, true, -1); }
    __forceinline bool IsPlaying(int id) { return ((::CCM*)this)->e0c0(id); }
    __forceinline bool AnimationFinished() { return ((bool (__thiscall*)(void*, int))(void (*)())::FUN_00c123f0)(this, 0); }
};
static __forceinline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 Normalized(const cSPVector3& v)
{
    cSPVector3 result;
    SP::normalized_safe((rwVec3*)&result, (const rwVec3*)&v);
    return result;
}
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
// Tells the building that a repairer starts or stops.
static __forceinline void Count(cRepairState* state, bool starts)
{
    if (state->mbTool)
        ((::Node*)state->mpTool)->AddStrikePoint(starts);
    else
        ((::cTribeHut*)state->mpHut)->SetRefCountDelta(starts);
}
static __forceinline const cSPVector3* TakeSlot(SP::cTribe_s00c9_82a0* tribe, int toolType, int& slot, cRepairer* self)
{
    return (const cSPVector3*)tribe->ReserveToolSlot(toolType, &slot, (SP::cGameData_s00c9_82a0*)self);
}
}

#undef AV1
#undef AV4

// @ 0x00db24c0
// A citizen repairs a hut or a tool of the tribe: walks up to it, takes a slot around it, then works until its health is full.
bool TRIBE_REPAIR_Tick(nTribeRepair::cRepairer* self, int, int, int, int, nTribeRepair::cRepairState* state, int, float dt)
{
    using namespace nTribeRepair;
    if (!state->mpTool && !state->mpHut)
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, 0x18);
    int toolType = 12;
    state->mTimer -= dt;
    cSPVector3 position;
    float radius;
    SP::cCombatant* combatant;
    if (state->mbTool) {
        position = state->mpTool->mSpatial.GetPosition();
        radius = state->mpTool->mSpatial.GetRadius();
        combatant = state->mpTool ? state->mpTool->AsCombatant() : 0;
        toolType = state->mpTool->GetToolType();
    } else {
        position = state->mpHut->mSpatial.GetPosition();
        radius = state->mpHut->mSpatial.GetRadius();
        combatant = state->mpHut ? state->mpHut->AsCombatant() : 0;
    }
    if (SquaredDistance(position, state->mTargetPosition) > 1.0f)
        return false;                                        // it moved
    const bool repaired = combatant->GetHealthPointPercent() >= ((SpaceTool_s0104_bdb0&)SP::gBandSkill).Get02();
    const float reach = Square(self->mLocomotion.GetRadius() + radius + 12.0f);

    switch (state->mStep) {
    case 1: {
        self->Order(repaired);
        cLocoInfo* const info = (cLocoInfo*)((::Spatial*)&self->mLocomotion)->GetContext();
        if (!info->mHasGoal || SquaredDistance(*(const cSPVector3*)::FUN_00c423c0((::cRoadTail*)info), position) > 0.4f)
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (::Vec3f*)&position, 1.0f, 2.0f);
        if (SquaredDistance(self->mLocomotion.GetPosition(), position) < reach)
            state->mStep = 2;
        break;
    }
    case 2: {
        self->Order(repaired);
        const cSPVector3* const slot = TakeSlot(state->mpTribe, toolType, state->mSlot, self);
        if (state->mSlot < 0)
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, 0x18);
        const float distance = self->mLocomotion.GetRadius() + radius;
        const cSPVector3 slotPosition = *slot;
        const cSPVector3 offset = Difference(slotPosition, position);
        const cSPVector3 direction = Normalized(offset);
        const cSPVector3 point = Sum(SP::Scaled(direction, distance + 0.1f), position);
        const cSPVector3 facing = SP::Reversed(direction);
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&point, (::Vec3f*)&facing, 0.4f, 0.6f);
        state->mStep = 3;
        return true;
    }
    case 3:
        if (((SP::cSPCreatureCitizen*)self)->ApplyOrder(repaired ? 0x13 : 0x14, false)) {
            state->mbRepaired = repaired;
            if (((::CLocoObject*)&self->mLocomotion)->IsNearGoal() && self->AnimationFinished() && !self->IsPlaying(0x562bd84) && !self->IsPlaying(0x563e05c)) {
                self->mLocomotion.StopMoving();
                if (state->mbRepaired) {
                    self->PlayAnimation(0x563e05c);
                } else {
                    self->PlayAnimation(0x562bd7f);
                    self->PlayAnimation(0x562bd84);
                }
                Count(state, true);
                state->mStep = 5;
                return true;
            }
        }
        break;
    case 5: {
        if (state->mbRepaired && !self->IsPlaying(0x563e05c))
            self->PlayAnimation(0x563e05c);
        if (repaired != state->mbRepaired) {
            Count(state, false);
            if (!state->mbRepaired)
                self->PlayAnimation(0x562bd89);
            state->mStep = 3;
        }
        if (combatant->GetHealthPointPercent() != 1.0f && combatant->mHealthPoints > 0.0f) {
            const float most = combatant->GetMaxHealthPoints();
            const float health = combatant->mHealthPoints;
            combatant->SetHealthPoints(Smaller(health + combatant->GetMaxHealthPoints() * ((cRepairTuning&)SP::gBandSkill).mRepairRate * dt, most));
            return true;
        }
        Count(state, false);
        state->mStep = 4;
        return true;
    }
    case 4:
        if (self->AnimationFinished()) {
            const float distance = self->mLocomotion.GetRadius() + radius + 4.0f;
            self->SetTarget(0, 0, 0);
            {
                cMoveGoal goal(SP::PlanetModel()->MakeRandomWorldPosition(position, distance, distance + 2.0f), 1.0f, 2.0f);
                self->mLocomotion.SetNavigationGoal(&goal);
            }
            ((::CCB_s00c0_ce80*)self)->cff0(2);
            state->mpTribe->FindSpot(toolType, state->mSlot);
            state->mSlot = -1;
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)self, 0x18);
        }
        break;
    }
    return true;
}

// @ 0x00dbab60
// A citizen on a raid: the group gathers and shouts, then each attacks the tribe's tools and huts until none is left.
// (Name descriptive.)
bool TRIBE_ATTACK_BUILDINGS_Tick(nTribeAttack::cAttacker* creature, int, int, int, int, nTribeAttack::cAttackState* state, int, float dt)
{
    using namespace nTribeAttack;
    if ((!state->mpTool.get() || state->mpTool->IsDestroyed()) && (!state->mpHut.get() || state->mpHut->IsDestroyed()))
        return creature->Fail();

    cAttacker* const self = creature;
    void* const stimulus = self->mpBrain->mStimuli.Find(0, 0x400000);
    if (stimulus) {
        cTargetTribe* const tribe = (cTargetTribe*)QueryStimulus((cStimulusContext*)stimulus, 0x4f396a66);
        if (tribe && tribe == state->mpTribe) {
            self->mpBrain->mStimuli.ClearAll(0, 0x400000);
            return self->Fail();
        }
    }
    cSpatial* const locomotion = &self->mLocomotion;
    if (!locomotion->IsMoving() && (state->mState < kShoutEnd || *g_01581374)) {
        if (((::cRelationshipManager*)SP::RelationshipManager())->Classify(
                ((RelBook*)SP::RelationshipManager())->GetRel(self->GetPoliticalID(), state->mpTribe->GetPoliticalID(), 1)) >= 2)
            return self->Fail();
    }
    int toolType = 12;
    state->mTimer -= dt;

    cSPVector3 position;
    float radius;
    SP::cCombatant* target;
    if (state->mpTool.get()) {
        position = state->mpTool->mSpatial.GetPosition();
        radius = state->mpTool->mSpatial.GetRadius();
        target = state->mpTool.get() ? state->mpTool->AsCombatant() : 0;
        toolType = state->mpTool->GetToolType();
    } else {
        position = state->mpHut->mSpatial.GetPosition();
        radius = state->mpHut->mSpatial.GetRadius();
        target = state->mpHut.get() ? state->mpHut->AsCombatant() : 0;
    }
    const cSPVector3 moved = Offset(position, state->mTargetPosition);
    float movedSquared = moved.z * moved.z;
    movedSquared += moved.y * moved.y;
    movedSquared += moved.x * moved.x;
    if (movedSquared > 1.0f)
        return false;

    const float nearDistance = locomotion->GetRadius() + radius + 6.0f;
    const float farSquared = Square(nearDistance + 6.0f);
    cGroup* const group = self->mpBrain->mpGroup;
    if (group) {
        const uint32_t leader = group->CurrentId();
        if (locomotion->IsMoving() && (uint32_t)self == leader) {
            const cSPVector3& at = locomotion->GetPosition();
            if (group->mSound == 0)
                group->mSound = ((PlaySoundFn)(int (__fastcall*)(SoundSlots*, int, void*, float, float, float))::FUN_00bc2240)(
                    ((cModeStrategy*)SP::TribeModeStrategy())->mpSounds.operator->(), 0xad1a17d, at);
            else
                ((MoveSoundFn)(void (__fastcall*)(SoundSlots*, int, int, float, float, float))::FUN_00bc23d0)(
                    ((cModeStrategy*)SP::TribeModeStrategy())->mpSounds.operator->(), group->mSound, at);
        }
    }

    switch (state->mState) {
    case kStart:
        return self->Fail();

    case kWalk: {
        const cSPVector3* __restrict const at = &locomotion->GetPosition();
        const cSPVector3 delta = OffsetFrom(position, *at);
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&locomotion->GetPosition(),
            (::Vec3f*)&((NormalizeValueFn)(NormalizeOutFn)SP::normalized_safe)(delta), 1.0f, 2.0f);
        state->mState = kArrive;
        break;
    }

    case kArrive:
        if (((::CLocoObject*)locomotion)->IsNearGoal()) {
            locomotion->StopMoving();
            cAttackParty& party = self->mpBrain->mpGroup->mParty;
            ++party.mnArrived;
            self->PlayAnimation(0x567db46);
            self->mpBrain->mStimuli.ClearAll(0, 0x1000000);
            ((cTribe*)state->mpTribe)->SetStimuli(0, 0x4000, 5.0f, self);
            state->mState = kShout;
            break;
        }
        break;

    case kShout: {
        cGroup* const party = self->mpBrain->mpGroup;
        if (!self->IsPlaying(0x567db46) && !self->IsPlaying(0x567db4b)) {
            const int pick = sMathRandom.RandomUint32Uniform(6);
            if (pick > 1) {
                self->PlayAnimation(0x567db46);
            } else if (pick > 0) {
                self->PlayAnimation(0x591b041);
            } else {
                switch (((SP::cSPCreatureCitizen*)self)->GetSpecializedTool()) {
                case 1: self->PlayAnimation(0x591b019); break;
                case 2: self->PlayAnimation(0x591aff8); break;
                case 3: self->PlayAnimation(0x591b031); break;
                default: self->PlayAnimation(0x591b041); break;
                }
            }
        }
        const uint32_t leader = party->CurrentId();
        if ((uint32_t)self == leader && party->mParty.mnArrived == party->mnMembers && party->mParty.mShoutTime > 0.0f)
            party->mParty.mShoutTime -= dt;
        if (0.0f >= party->mParty.mShoutTime) {
            self->InterruptAnimation(0x567db4b);
            state->mState = kShoutEnd;
            if ((uint32_t)self == leader) {
                party->mParty.mbAttacking = true;
                break;
            }
        }
        break;
    }

    case kShoutEnd:
        if (self->AnimationFinished()) {
            if (state->mpTribe->mSpatial.IsMoving())
                self->mpBrain->mpGroup->CurrentId();
            state->mState = kApproach;
            break;
        }
        break;

    case kApproach: {
        const cSPVector3 delta = Offset(locomotion->GetPosition(), position);
        self->SetSprinting(true);
        self->PlayAnimation(0x4cffb);
        if (farSquared > LengthSquared(delta)) {
            ((cTribe*)state->mpTribe)->SetStimuli(0, 0x4000, 5.0f, self);
            state->mState = kReserveSlot;
            break;
        }
        self->MoveTo(position, nearDistance, nearDistance);
        state->mState = kRun;
        break;
    }

    case kRun: {
        const cSPVector3 delta = Offset(locomotion->GetPosition(), position);
        if (farSquared > LengthSquared(delta)) {
            ((cTribe*)state->mpTribe)->SetStimuli(0, 0x4000, 5.0f, self);
            state->mState = kReserveSlot;
            break;
        }
        break;
    }

    case kReserveSlot: {
        SP::cTribe_s00c9_82a0* const tribe = (SP::cTribe_s00c9_82a0*)state->mpTribe;
        const cSPVector3* const slot = (const cSPVector3*)tribe->ReserveToolSlot(toolType, &state->mSlot, (SP::cGameData_s00c9_82a0*)self);
        if (state->mSlot < 0) {
            locomotion->StopMoving();
            state->mTimer = g_13eb95c;
            state->mState = kWaitForSlot;
            break;
        }
        const float distance = locomotion->GetRadius() + radius;
        const cSPVector3 delta = Offset(*slot, position);
        cSPVector3 direction;
        SP::normalized_safe((rwVec3*)&direction, (const rwVec3*)&delta);
        const cSPVector3 goal = FleeSum(FleeScaled(direction, distance + 0.1f), position);
        const cSPVector3 facing = SP::Reversed(direction);
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&goal, (::Vec3f*)&facing, kPartyWalkSpeedA, gGroupMaxSpeed);
        state->mSlotPosition = goal;
        state->mState = kAttack;
        break;
    }

    case kAttack:
        if (((::CLocoObject*)locomotion)->IsNearGoal()) {
            if (self->IsSprinting())
                self->SetSprinting(false);
            void* const bundle = ((const SP::cGameBundleContainer_s00cee330*)self->mBundleContainer)->GetBundle();
            if (bundle)
                ((void (__thiscall*)(void*, void*, void*))::FUN_00ac7de0)(SP::BundleManager(), bundle, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
            if (target->GetDamageState() != 2) {
                if (!(0.0f > state->mTimer))
                    break;
                int best = -1;
                cAbilityMask allowed;
                allowed.flip();
                allowed.reset(31);
                float bestDamage = 0.0f;
                for (uint32_t i = 0, count = self->GetAbilityCount(); i < count; ++i) {
                    const cAbilityState& abilityState = self->mpAbilityStates[i];
                    const cAbility* const ability = self->GetAbility(i);
                    if (abilityState.mCharge >= 1.0f && allowed.test(ability->mType) && ability->mCategory == 1 &&
                        !ability->mbPassive && ability->mDamage > bestDamage) {
                        best = i;
                        bestDamage = ability->mDamage;
                    }
                }
                if (best != -1) {
                    const cAbility* const ability = self->GetAbility(best);
                    ((sl_s00c1_e460::SP::cSPCreatureBase*)self)->Attack(best, 0);
                    state->mTimer = SP::RandomInRange(DAT_01581244) + ability->mDuration;
                    state->mState = kAttacking;
                    break;
                }
                state->mTimer = 0.5f;
                break;
            }
            state->mState = kDestroyed;
            break;
        }
        break;

    case kAttacking:
        if (!((const SP::cSPCreatureBase*)self)->IsStealthed())
            self->mTurnRate = ((float (__thiscall*)(void*))(float (*)())::FUN_00c0c070)(self) * DAT_01582ea8;
        if (self->mCurrentAttack == -1) {
            state->mState = target->GetDamageState() == 2 ? kDestroyed : kAttack;
            self->MoveTo(state->mSlotPosition, 1.0f, 2.0f);
            break;
        }
        break;

    case kDestroyed:
        if (self->AnimationFinished()) {
            ((SP::cTribe_s00c9_82a0*)state->mpTribe)->FindSpot(toolType, state->mSlot);
            state->mSlot = -1;
            state->mState = kLeave;
            if (locomotion->IsMoving()) {
                state->mpTool.Reset();
                state->mpHut.Reset();
                Action* const action = PickAction(AsPickContext(state->mpTribe));
                state->mpTool.Assign(FUN_00da8260((VObj*)action));
                if (state->mpTool.get()) {
                    state->mState = kApproach;
                    self->SetTarget(state->mpTool->AsCombatant(), 1, 1);
                    FUN_00da8370((Creature*)self, 0xf, AsNoun(state->mpTool));
                    state->mTargetPosition = state->mpTool->mSpatial.GetPosition();
                    return true;
                }
                state->mpHut.Assign(FUN_00cce8d0((VObj*)action));
                if (state->mpHut.get()) {
                    state->mState = kApproach;
                    self->SetTarget(state->mpHut->AsCombatant(), 1, 1);
                    FUN_00da8370((Creature*)self, 0xf, AsNoun(state->mpHut));
                    state->mTargetPosition = state->mpHut->mSpatial.GetPosition();
                    return true;
                }
            }
            const float distance = locomotion->GetRadius() + radius + 4.0f;
            self->SetTarget(0, 0, 0);
            {
                cMoveGoal goal(SP::PlanetModel()->MakeRandomWorldPosition(position, distance, distance + 2.0f), 1.0f, 2.0f);
                locomotion->SetNavigationGoal(&goal);
            }
            ((::CCB_s00c0_ce80*)self)->cff0(2);
            break;
        }
        break;

    case kWaitForSlot:
        if (0.0f > state->mTimer) {
            --state->mnTriesLeft;
            if (state->mnTriesLeft <= 0) {
                Action* const action = PickAction(AsPickContext(state->mpTribe));
                if (action) {
                    ((RefCountWinText&)state->mpTool) = (EA::UTFWinControls::IWinText*)((FUN_00da8260((VObj*)action)));
                    ((RefCountWinText&)state->mpHut) = (EA::UTFWinControls::IWinText*)((FUN_00cce8d0((VObj*)action)));
                    state->mState = kApproach;
                    self->SetTarget(action, 1, 1);
                    break;
                }
            }
            state->mState = kReserveSlot;
            break;
        }
        break;

    case kLeave:
        if (self->AnimationFinished())
            return self->Fail();
        break;
    }
    return true;
}

// ---- a tribe member gathering food, with the views above
#include "SPGonzago/TribeGatherCallees.h"
namespace nTribeGather {
#define AV1(n) virtual void s##n();
#define AV4(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d();
struct cSpatial {
    AV4(0) AV4(4) AV1(8) AV1(9) AV1(10)
    virtual const cSPVector3& GetPosition();                 // +0x2c
    AV4(12) AV4(16) AV1(20) AV1(21)
    virtual bool GetIsPlayerOwned();                         // +0x58
    virtual cSPVector3 GetFacing();                          // +0x5c
    AV4(24) AV1(28)
    virtual float GetRadius();                               // +0x74
    AV4(30) AV4(34) AV4(38) AV4(42) AV4(46) AV4(50) AV4(54) AV1(58)
    virtual void StopMoving();                               // +0xec
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }
    __forceinline cSpatial& AsSpatial() { return *this; }
    __forceinline float GetSearchRadius() { return ((::cLocomotive_s0104_c040*)this)->GetExtra(); }
};
struct cInteractor { virtual int AddRef(); virtual int Release(); };
template <class T> struct cRef {         // EA::AutoRefCount<T>
    T* mpObject;
    __forceinline T* get() const { return mpObject; }
    __forceinline T* operator->() const { return mpObject; }
    __forceinline operator T*() const { return mpObject; }
    __forceinline void Reset()
    {
        T* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
    // The assignment the game did not inline.
    __forceinline void Assign(void* object) { ((RefCountWinText*)this)->operator=((EA::UTFWinControls::IWinText*)object); }
};
struct cGameObject {
    virtual int AddRef();
    virtual int Release();
    AV4(2) AV4(6) AV1(10)
    virtual bool IsDestroyed();                              // +0x2c
};
template <int kSize> struct cGameObjectPart : cGameObject { char pad004[kSize - 0x4]; };
struct cAnimal : cGameObjectPart<0xc0>, cSpatial {
    char     pad0c4[0x135 - 0xc4];
    bool     mbInWorld;                                      // +0x135
    char     pad136[0xb50 - 0x136];
    cRef<cInteractor> mpWhoIsInteractingWithMe;              // +0xb50
    char     padb54[0xb84 - 0xb54];
    float    mFoodValue;                                     // +0xb84
    __forceinline float GetFoodValue() { return ((::cSPCreatureBase_s00c0_bb10*)this)->SomeValue(); }
    __forceinline void SetFoodValue(float food) { ((SP::cSPCreatureBase*)this)->SetFoodValue(food); }
};
struct cEggHerd { virtual int AddRef(); virtual int Release(); char pad04[0x94]; uint32_t mSpecies[3]; };    // SP::cHerd
struct cNestEgg : cGameObjectPart<0x34>, cSpatial {
    char     pad038[0x1e8 - 0x38];
    int      mState;                                         // +0x1e8, SP::cEgg::EggState
    char     pad1ec[0x1f4 - 0x1ec];
    cRef<cEggHerd> mpHerd;                                   // +0x1f4
    char     pad1f8[0x21c - 0x1f8];
    cRef<cInteractor> mpWhoIsInteractingWithMe;              // +0x21c
    __forceinline bool IsWhole() const { return mState == SP::cEgg_s00c6_a550::kWell || mState == SP::cEgg_s00c6_a550::kLaid; }
};
struct cBundleHead { virtual int AddRef(); char pad004[0x34 - 0x4]; };
struct cFoodBundle : cBundleHead, cSpatial {
    char     pad038[0x12c - 0x38];
    int      mKind;                                          // +0x12c, eFood
    char     pad130[4];
    float    mAmount;                                        // +0x134
    __forceinline float GetAmount() const { return mAmount; }
    __forceinline int GetKind() const { return mKind; }
};
struct cCarrier {                        // SP::cGameBundleContainer
    AV4(0) AV4(4) AV4(8) AV1(12) AV1(13)
    virtual float GetCapacity(int kind);                     // +0x38
    virtual float GetTotalCapacity();                        // +0x3c
    __forceinline cCarrier& AsCarrier() { return *this; }
    __forceinline cFoodBundle* GetBundle() { return (cFoodBundle*)((const SP::cGameBundleContainer_s00cee330*)this)->GetBundle(); }
};
struct cFirePit { char pad00[0x34]; cSpatial mSpatial; };
struct cIdentity {
    void*    mpVTable;
    uint32_t mPoliticalID;
    __forceinline const cIdentity& AsIdentity() const { return *this; }
};
struct cTribeHead {
    char      pad000[0x20c];
    char      mFoodPile[0x230 - 0x20c];                      // +0x20c, SP::cGameBundleContainer
};
struct cHomeTribe : cTribeHead, cIdentity {
    char      pad238[0x260 - 0x238];
    cFirePit* mpFirePit;                                     // +0x260
};
struct cCarrierPart : cCarrier { char pad038[0xc0 - 0x38]; };
struct cGatherer : cGameObjectPart<0x34>, cCarrierPart, cSpatial {
    char     pad0c4[0xfc8 - 0xc4];
    int      mHand;                                          // +0xfc8, the limb that holds things
    __forceinline cHomeTribe* GetTribe() { return (cHomeTribe*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
    __forceinline bool Fail() { return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)this, 0x1b); }
    __forceinline bool AnimationFinished(int id) { return ((bool (__thiscall*)(void*, int))(void (*)())::FUN_00c123f0)(this, id); }
    __forceinline void InterruptAnimation(uint32_t id, cSpatial* target, int slot) { ((int (__thiscall*)(void*, uint32_t, void*, int, int))::FUN_00c149c0)(this, id, target, -1, slot); }
    __forceinline void PlayAnimation(uint32_t id, cSpatial* target, int slot) { ((int (__thiscall*)(void*, uint32_t, void*, int, int))::FUN_00c14940)(this, id, target, -1, slot); }
    __forceinline bool WaitForAnimation(uint32_t* event) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(0xbfa50b5a, event, -1, 0, 1) != 0; }
};
enum eState {
    kStart = 0, kWalk = 1, kReachAnimal = 2, kTakeMeat = 3, kReachEgg = 4, kTakeEgg = 5, kPickUp = 6, kPickedUp = 7,
    kWalkHome = 8, kGoHome = 9, kDropOff = 10, kFindAnimal = 11
};
enum eFood { kMeat = 2, kEggs = 4 };
struct cGatherState {
    int            mState;                                   // +0x00
    float          mWait;                                    // +0x04
    float          mEggFood;                                 // +0x08, food in the egg; 0 when gathering meat
    cRef<cAnimal>  mpAnimal;                                 // +0x0c
    cRef<cNestEgg> mpEgg;                                    // +0x10
    cSPVector3     mSearchPosition;                          // +0x14
    int            mSpot;                                    // +0x20, the place beside the food pile
    __forceinline cSpatial* GetAnimalSpatial() { return mpAnimal ? &mpAnimal->AsSpatial() : 0; }
    __forceinline void ReleaseAnimal(cGatherer* self)
    {
        if (mpAnimal && mpAnimal->mpWhoIsInteractingWithMe.get() == (cInteractor*)self)
            mpAnimal->mpWhoIsInteractingWithMe.Reset();
    }
};
// eastl::fixed_vector<EA::AutoRefCount<T>, 8>
struct cFoundList {
    void**   mpBegin;
    void**   mpEnd;
    void**   mpCapacity;
    uint32_t mAllocator[2];
    uint32_t mCount;
    void*    mElements[8];
    __forceinline cFoundList() { mCount = 0; mpBegin = mElements; mpEnd = mElements; mpCapacity = mElements + 8; }
    __forceinline ~cFoundList() { ((::ObjVec_s00ad_92d0*)this)->Destroy(); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline void* operator[](uint32_t i) const { return mpBegin[i]; }
};
struct cGameView {
    AV4(0) AV4(4) AV4(8) AV4(12) AV1(16) AV1(17)
    virtual bool FindObjects(const cSPVector3& center, float radius, cFoundList* found, int a, void* filter, int b);   // +0x48
};
static __forceinline bool IsZero(const cSPVector3& v)
{
    return ((const EggVector&)v == *(const EggVector*)g_169f3b8) != 0;
}
static __forceinline const float& Smaller(const float& a, const float& b) { return b < a ? b : a; }
static __forceinline float SumOfRadii(cSpatial& a, cSpatial& b) { const float radius = a.GetRadius(); return b.GetRadius() + radius; }
static __forceinline cSPVector3 VectorTo(cSpatial& from, cSpatial& to)
{
    const cSPVector3& start = from.GetPosition();
    const cSPVector3& end = to.GetPosition();
    return nTribeAttack::Offset(end, start);
}
static __forceinline void GetDirectionTo(cSPVector3& direction, cSpatial& from, cSpatial& to)
{
    const cSPVector3 offset = VectorTo(from, to);
    SP::normalized_safe((rwVec3*)&direction, (const rwVec3*)&offset);
}
static __forceinline float SquaredBetween(const cSPVector3& a, const cSPVector3& b)
{
    const float x = a.x - b.x;
    const float y = a.y - b.y;
    const float z = a.z - b.z;
    float sum = z * z;
    sum += y * y;
    sum += x * x;
    return sum;
}
#undef AV1
#undef AV4
}

// @ 0x00dbd4d0
// A tribe member gathers food: walks to a dead animal or a nest's egg, takes a load, and brings it to the tribe's food pile.
// Someone else at the food: it waits a second or picks another animal. After meat it looks for the next dead animal near
// the first one; an egg is a single trip. (Name descriptive.)
bool TRIBE_GATHER_FOOD_Tick(nTribeGather::cGatherer* self, int, int, int, int, nTribeGather::cGatherState* state, int, float dt)
{
    using namespace nTribeGather;
    cHomeTribe* const tribe = self->GetTribe();
    if (state->mpEgg && state->mpEgg->IsDestroyed())
        return self->Fail();
    if (state->mpAnimal && (state->mpAnimal->IsDestroyed() || !state->mpAnimal->mbInWorld)) {
        if (state->mpAnimal->mpWhoIsInteractingWithMe.get() == (cInteractor*)self)
            state->mpAnimal->mpWhoIsInteractingWithMe.Reset();
        state->mpAnimal.Reset();
        state->mState = kFindAnimal;
    }

    switch (state->mState) {
    case kStart: {
        const float margin = self->GetRadius() * 2.0f;
        const cSPVector3& position = state->mpAnimal ? state->mpAnimal->GetPosition() : state->mpEgg->GetPosition();
        const float radius = state->mpAnimal ? state->mpAnimal->GetRadius() : state->mpEgg->GetRadius();
        const float reach = self->GetRadius() + radius + margin;
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)3, (::Vec3f*)&position, reach, reach + k157206c);
        state->mState = kWalk;
        return true;
    }

    case kWalk: {
        if (!((SP::cSPCreatureCitizen*)self)->ApplyToolOrder(0x6000e, true) || !self->IsNearGoal())
            break;
        cFoodBundle* const carried = self->GetBundle();
        if (carried && carried->GetAmount() == self->GetCapacity(carried->GetKind())) {
            self->StopMoving();
            state->mState = kGoHome;
            return true;
        }
        state->mWait -= dt;
        if (state->mWait > 0.0f)
            break;
        const float extra = k1572070;
        cSPVector3 direction;
        if (state->mpAnimal) {
            if (!(state->mpAnimal->mFoodValue > 0.0f) || (state->mpAnimal->mpWhoIsInteractingWithMe && state->mpAnimal->mpWhoIsInteractingWithMe.get() != (cInteractor*)self)) {
                state->mState = kFindAnimal;
                return true;
            }
            state->mpAnimal->mpWhoIsInteractingWithMe.Assign(self);
            const float range = SumOfRadii(self->AsSpatial(), state->mpAnimal->AsSpatial()) + extra;
            GetDirectionTo(direction, self->AsSpatial(), state->mpAnimal->AsSpatial());
            if (IsZero(direction))
                direction = self->GetFacing();
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)3, (::Vec3f*)&state->mpAnimal->GetPosition(), (::Vec3f*)&direction, range, range);
            state->mState = kReachAnimal;
            return true;
        }
        if (state->mpEgg->IsDestroyed() || !state->mpEgg->IsWhole())
            return self->Fail();
        if (state->mpEgg->mpWhoIsInteractingWithMe && state->mpEgg->mpWhoIsInteractingWithMe.get() != (cInteractor*)self) {
            state->mState = kFindAnimal;
            return true;
        }
        state->mpEgg->mpWhoIsInteractingWithMe.Assign(self);
        const float range = SumOfRadii(self->AsSpatial(), state->mpEgg->AsSpatial()) + extra;
        GetDirectionTo(direction, self->AsSpatial(), state->mpEgg->AsSpatial());
        if (IsZero(direction))
            direction = self->GetFacing();
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)3, (::Vec3f*)&state->mpEgg->GetPosition(), (::Vec3f*)&direction, range, range);
        state->mState = kReachEgg;
        return true;
    }

    case kReachAnimal:
        if (!self->IsNearGoal())
            break;
        self->InterruptAnimation(0x2c39201, state->GetAnimalSpatial(), -1);
        state->mState = kTakeMeat;
        return true;

    case kTakeMeat:
        if (!self->AnimationFinished(0x2c39201))
            break;
        self->PlayAnimation(0x2796b30, state->GetAnimalSpatial(), self->mHand);
        state->mState = kPickUp;
        break;

    case kReachEgg:
        if (!self->IsNearGoal())
            break;
        if (!state->mpEgg->IsWhole())
            return self->Fail();
        ((::CreatureBase*)self)->InterruptAnimationWithTarget(0x2c3920d, (void*)&state->mpEgg->GetPosition(), -1);
        state->mState = kTakeEgg;
        return true;

    case kTakeEgg:
        if (!self->AnimationFinished(0))
            break;
        ((::CreatureBase_s00c1_4350*)self)->PlayAnimationWithTarget(0x2796b30, (void*)&state->mpEgg->GetPosition(), self->mHand);
        ((SP::cEgg_s00c6_a550*)state->mpEgg.get())->SetState(SP::cEgg_s00c6_a550::kBroken);
        if (self->GetIsPlayerOwned()) {                      // the eggs' species turns against the player
            cEggHerd* const nest = state->mpEgg->mpHerd;
            if (nest && nest != ((::ObjV_s00c8_fee0*)((SP::cSPCreatureCitizen*)self)->GetTribe())->GetDomesticatedAnimalsHerd())
                ((::CModeObj*)SP::SpeciesRelationshipManager())->Method(7, (uint)state->mpEgg->mpHerd->mSpecies, 0);
        }
        state->mState = kPickUp;
        return true;

    case kPickUp: {
        uint32_t event;
        if (!self->WaitForAnimation(&event))
            break;
        const int kind = state->mpEgg ? kEggs : kMeat;
        float amount = state->mpEgg ? state->mEggFood : state->mpAnimal->GetFoodValue();
        amount = Smaller(amount, self->GetCapacity(kind));
        cFoodBundle* const carried = self->GetBundle();
        if (carried) {
            const float load = carried->mAmount;
            amount = Smaller(self->GetTotalCapacity() - load, amount);
        }
        if (amount > 0.0f)
            ((COrder*)SP::BundleManager())->FUN_00ac7ab0(amount, (COrder*)&self->AsCarrier(), kind);
        cAnimal* const animal = state->mpAnimal;
        if (animal)
            animal->SetFoodValue(animal->GetFoodValue() - amount);
        state->mState = kPickedUp;
        return true;
    }

    case kPickedUp:
        if (!self->AnimationFinished(0))
            break;
        if (state->mpAnimal) {
            state->mpAnimal->mpWhoIsInteractingWithMe.Reset();
            state->mpAnimal.Reset();
        } else if (state->mpEgg) {
            state->mpEgg->mpWhoIsInteractingWithMe.Reset();
            state->mpEgg.Reset();
        } else {
            return false;
        }
        ((::cSPCreatureBase*)self)->FUN_00c22ae0();          // eats some of the load when hungry
        if (!self->GetBundle()) {
            state->mState = kFindAnimal;
            return true;
        }
        self->StopMoving();
        state->mState = kGoHome;
        return true;

    case kGoHome:
        state->mSpot = FUN_00dba630((Citizen_s00dba630*)self, 13);
        if (state->mSpot == -1)
            break;
        state->mState = kWalkHome;
        return true;

    case kWalkHome: {
        if (!self->IsNearGoal())
            break;
        cFoodBundle* const carried = self->GetBundle();
        if (!carried)
            return self->Fail();
        int hand = self->mHand;
        int* const slot = (int*)((::Simulator_cCreatureBase*)self)->FindSlotByCombatant((int)(cSpatial*)carried, 0);
        if (slot)
            hand = *slot;
        self->InterruptAnimation(0x4ffb325, tribe->mpFirePit ? &tribe->mpFirePit->mSpatial : 0, hand);
        state->mState = kDropOff;
        return true;
    }

    case kDropOff: {
        uint32_t event;
        if (!self->WaitForAnimation(&event))
            break;
        cFoodBundle* const carried = self->GetBundle();
        if (carried) {
            if (self->GetIsPlayerOwned()) {
                uint32_t effect = 0;
                switch (carried->mKind) {
                case kMeat: effect = 0x2f9d3836; break;
                case kEggs: effect = 0xabce4576; break;
                }
                if (effect) {
                    const float amount = carried->mAmount;
                    const u32 id = ((cHomeTribe*)((SP::cSPCreatureCitizen*)self)->GetTribe())->AsIdentity().mPoliticalID;
                    ((void (__cdecl*)(u32, const void*, const void*, const void*, u32, u32, u32))FUN_00e398e0)(
                        effect, (const char*)((::S_00c8e820*)((SP::cSPCreatureCitizen*)self)->GetTribe())->get(0) + 0x504, &SpeciesKey_s00db_5e80(), &SpeciesKey_s00db_5e80(),
                        id, 0, (u32)amount);
                }
            }
            ((::cTribe_s00c9_47d0*)((SP::cSPCreatureCitizen*)self)->GetTribe())->SquirtFishingSplash(carried->mAmount);
            cHomeTribe* const home = self->GetTribe();
            ((COrder*)SP::BundleManager())->FUN_00ac7eb0((COrder*)carried, home ? (COrder*)home->mFoodPile : 0);
        }
        ((SP::cTribe_s00c9_82a0*)tribe)->FindSpot(13, state->mSpot);
        state->mState = kFindAnimal;
        return true;
    }

    case kFindAnimal: {
        if (state->mEggFood > 0.0f)
            return self->Fail();
        state->ReleaseAnimal(self);
        state->mpAnimal.Reset();

        cAnimal* second = 0;
        cAnimal* best = 0;
        cFoundList found;
        cSpatial* const locomotion = &self->AsSpatial();
        const float searchRadius = locomotion->GetSearchRadius();
        if (((cGameView*)SP::GameViewManager())->FindObjects(state->mSearchPosition, searchRadius, &found, 0, (void*)&FUN_00dac5d0, 0)) {
            float nearest = 3.402823466e+38f;
            for (uint32_t i = 0, count = found.size(); i < count; ++i) {
                cAnimal* const animal = (cAnimal*)FUN_00b4d960((VObj*)found[i]);
                const float distance = SquaredBetween(state->mSearchPosition, animal->GetPosition());
                if (nearest > distance) {
                    nearest = distance;
                    second = best;
                    if (!animal->mpWhoIsInteractingWithMe)
                        best = animal;
                    else if (!best)
                        second = animal;
                }
            }
        }
        if (!best)
            best = second;
        if (best) {
            state->ReleaseAnimal(self);
            state->mpAnimal.Assign(best);
            state->mWait = best->mpWhoIsInteractingWithMe ? k1485720 : 0.0f;
            state->mState = kStart;
            FUN_00da8370((Creature*)self, 0x1b, best);
            return true;
        }
        if (self->GetBundle()) {
            locomotion->StopMoving();
            state->mState = kGoHome;
            break;
        }
        return self->Fail();
    }
    }
    return true;
}

struct R_s00dbe140 {
    static void __cdecl FUN_00da82a0(...);
    static void __cdecl FUN_00db99a0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00dbe140
void SlotVector::Reserve(uint32_t n)
{
    int t1021;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 592)) {
        if ((int)n != 0) {
            int t1017 = (int)n * 592;
            t1021 = (int)operator new[]((unsigned int)t1017, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1021 = 0;
        }
        int t1024 = *(int*)((char*)t1004 + 4);
        int t1028 = *(int*)t1004;
        SP::FUN_00db99a0((SP::cHealOtherEntry *)t1028, (SP::cHealOtherEntry *)t1024, (SP::cHealOtherEntry *)t1021);
        FUN_00da82a0((Elem250 *)t1028, (Elem250 *)t1024, (Elem250 *)t1021);
        int t1032 = *(int*)t1004;
        if (t1032 != 0) {
            operator delete[]((void *)t1032);
        }
        int t1049 = (((*(int*)((char*)t1004 + 4) - *(int*)t1004) / 592) * 592) + t1021;
        *(int*)t1004 = t1021;
        *(int*)((char*)t1004 + 4) = t1049;
        *(int*)((char*)t1004 + 8) = (((int)n * 592) + t1021);
    }
}

struct R_s00dbe200 {
    static void __cdecl FUN_00da82a0(...);
    static int __cdecl FUN_00db99a0(...);
    static void __cdecl FUN_00dba5f0(...);
};
extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00dbe200 {
    __forceinline void f_s00dbe200(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-588));
            ((SP::cHealOtherData*)((int)this))->SP::cHealOtherData::cHealOtherData(*(SP::cHealOtherData const*)t1013);
        }
    }
};
struct il2c_m2_00dbe200 {
    __forceinline void f_s00dbe200(int a8) {
        int t1061;
        if ((int)this != (int)0) {
            t1061 = (int)((int)(a8) + (int)4);
            ((SP::cHealOtherData*)((int)this))->SP::cHealOtherData::cHealOtherData(*(SP::cHealOtherData const*)t1061);
        }
    }
};
struct il2c_m3_00dbe200 {
    __forceinline void f_s00dbe200() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            operator delete[]((void *)t1073);
        }
    }
};
// @ 0x00dbe200
void SlotVector::Insert(SlotEntry* pos, const SlotEntry* val)
{
    int t1078, t1079, t1045, t1052;
    int t1065, t1066, t1081;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)val;
        if ((unsigned int)val >= (unsigned int)pos) {
            if ((unsigned int)val < t1004) {
                t1008 = (int)val + 592;
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 592;
            char* op1 = il2c_t0;
            *(int*)t1004 = (int)(((int)(*(int*)op1)));
            if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)il2c_t0))) >> 31) & (unsigned char)1) == (unsigned char)0) {
                ((il2c_m1_00dbe200*)((int)(t1004 + 4)))->f_s00dbe200(t1004);
            }
        }
        int t1017 = *(int*)((char*)t1003 + 4);
        FUN_00dba5f0((S_00dba5f0 *)pos, (S_00dba5f0 *)(t1017 + (-592)), (S_00dba5f0 *)t1017);
        ((cHealOther*)pos)->Assign((cHealOther const *)t1008);
        *(int*)((char*)t1003 + 4) += 592;
        return;
    }
    int t1038 = (t1004 - *(int*)t1003) / 592;
    if (t1038 != 0) {
        t1078 = t1038 + t1038;
    } else {
        t1078 = 1;
    }
    if (t1078 != 0) {
        int t1040 = t1078 * 592;
        t1079 = (int)operator new[]((unsigned int)t1040, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1079 = 0;
    }
    t1045 = *(int*)t1003;
    t1052 = (int)SP::FUN_00db99a0((SP::cHealOtherEntry *)t1045, (SP::cHealOtherEntry *)pos, (SP::cHealOtherEntry *)t1079);
    FUN_00da82a0((Elem250 *)t1045, (Elem250 *)pos, (Elem250 *)t1079);
    if (t1052 != 0) {
        *(int*)t1052 = (int)(((int)(*(int*)(char*)val)));
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)(char*)val))) >> 31) & (unsigned char)1) == (unsigned char)0) {
            ((il2c_m2_00dbe200*)((int)(t1052 + 4)))->f_s00dbe200((int)val);
        }
    }
    t1066 = t1052 + 592;
    t1065 = *(int*)((char*)t1003 + 4);
    t1081 = (int)SP::FUN_00db99a0((SP::cHealOtherEntry *)pos, (SP::cHealOtherEntry *)t1065, (SP::cHealOtherEntry *)t1066);
    FUN_00da82a0((Elem250 *)pos, (Elem250 *)t1065, (Elem250 *)t1066);
    ((il2c_m3_00dbe200*)t1003)->f_s00dbe200();
    *(int*)t1003 = t1079;
    *(int*)((char*)t1003 + 4) = t1081;
    *(int*)((char*)t1003 + 8) = ((t1078 * 592) + t1079);
}

// @ 0x00dbe380
void SlotVector::PushDefault()
{
    SlotEntry* const end = mpEnd;
    if (end < mpCapacity) {
        mpEnd = end + 1;
        if (end) { end->mId = 0x80000000; return; }
    } else {
        SlotEntry tmp;
        tmp.mId = 0x80000000;
        Insert(end, &tmp);
        bool empty = (bool)((tmp.mId >> 0x1f) & 1);
        if (!empty) ((GmPayloadVirtual*)&tmp.mObj)->Destroy(0);
    }
}

// @ 0x00dbe3e0
uint32_t SlotVector::CreateSlot(const GmObj* src)
{
    uint32_t n = mNextFree;
    if (n != 0x3fffffff) {
        mNextFree = mpBegin[n].mId & 0x3fffffff;
        mpBegin[n].mId &= 0x7fffffff;
        mpBegin[n].mObj.CopyFrom(src);
    } else {
        GmObj temp;
        temp.CopyFrom(src);
        n = (uint32_t)(mpEnd - mpBegin);
        PushDefault();
        if (n)
            mpBegin[n - 1].mId &= 0xbfffffff;
        {
            SlotEntry& slot = mpBegin[n];
            slot.mId |= 0x40000000;
        }
        {
            SlotEntry& slot = mpBegin[n];
            slot.mId &= 0x7fffffff;
        }
        mpBegin[n].mObj.CopyFrom(&temp);
        temp.Destroy();
    }
    if (mLowestFree > n) mLowestFree = n;
    return n;
}

// @ 0x00dbe4e0
__declspec(noinline) uint32_t GroupMovementPool::CreateObject()
{
    GmObj gm;
    uint32_t const id = CreateSlot(gm.Init());
    gm.Destroy();
    return id | 0x40000000;
}

static __forceinline bool SameVector_00dbe520(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
// The callbacks of a movement order: 0x00db4a60 places its targets, 0x00db3e90 compares it with another.
static __forceinline void* PlaceTargetsCallback_00dbe520()
{
    return (void*)&PlaceMovementTargets;
}
static __forceinline void* CheckTargetCallback_00dbe520()
{
    return (void*)&MatchesMoveOrder;
}

// Starts a creature moving: to its order's target, to the place it was sent, or on with what it was doing.
// @ 0x00dbe520
bool __cdecl FUN_00dbe520(Creature_s00db_e140* a1, int a2, int a3, int a4, unsigned flags, MoveResult* res, MoveParams* mp)
{
    (void)a2; (void)a3; (void)a4;
    if (res) res->mpObject = 0;
    Creature_s00db_e140* const self = a1;
    Creature_s00db_e140* const citizen = self && self->GetNounID() == kNounCitizen ? self : 0;
    cSPVector3 dest(*(const cSPVector3*)g_169f3b8);
    SpatialObj* target = 0;
    int ebp = 0;
    float f18 = 0.0f;
    float f10 = kPartyWalkSpeedA;
    float f14 = kPartyWalkSpeedA;
    float f1c = 1.52587890625e-05f;

    bool bHaveTarget = false;
    if (self->GetNounID() == kNounCitizen) {
        AnimEntry* r = self->mpAnimMgr->mSub.PlayIdleAnimation(0x80, 0);
        if (r) {
            f10 = r->mValue;
            target = r->mpObject;
            bHaveTarget = true;
        } else {
            r = self->mpAnimMgr->mSub.PlayIdleAnimation(0, 0x8000000);
            if (r) {
                f10 = r->mValue;
                target = r->mpObject;
                bHaveTarget = true;
            }
        }
    }
    if (!bHaveTarget && mp) {
        target = mp->mpTarget;
        dest = mp->mDest;
        f18 = (float)mp->mA;
        ebp = mp->mB;
        if (mp->mC > 0) f1c = (float)mp->mC;
    }
    AnimRecord* const rec = ((AnimRecord*)((cAgentOrderManager*)self->mpAnimMgr)->FirstPending());
    SpatialObj* const tgt = target ? (SpatialObj*)target->Cast(0x1186577) : 0;
    res->mState = 4;
    if (rec) {
        int t = rec->mType;
        if (t == 4 || t == 0x1c) res->mState = t;
    }
    if (tgt) {
        SpatialObj* const old = res->mpObject;
        if (tgt != old) {
            tgt->AddRef2();
            res->mpObject = tgt;
            if (old) old->Release2();
        }
        dest = *tgt->GetPosition();
        f14 = tgt->GetRadius();
        if (flags & 2) {
            void* o = tgt->QueryComponent(0x13f94d4);
            self->SetTarget(o, 1, ebp);
        }
        if (self->mLoco.IsActive()) {
            void* o2 = tgt->QueryComponent(0x17f243b);
            if (o2) ((VO*)SP::CastingManager())->FUN_00acd2d0(o2);
        }
    } else if (rec && rec->mType == (uint32_t)res->mState && *(uint16_t*)((char*)rec + 0x4b) == 0x31) {
        cSPVector3 tmp(*((Vec3Holder*)((char*)rec + 0x39))->FUN_00cce910());
        dest = tmp;
    } else if (SameVector_00dbe520(dest, *(const cSPVector3*)g_169f3b8)) {
        if (!citizen)
            return false;
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)citizen, res->mState);
    }
    if (!SameVector_00dbe520(dest, *(const cSPVector3*)g_169f3b8)) {
        if (citizen) {
            CreatureSub* const sub = &citizen->mSub34;
            if (((const ::SP::cGameBundleContainer_s00cee330*)sub)->GetBundle()) {
                AnimEntry* const carry = citizen->mpAnimMgr->mSub.PlayIdleAnimation(0x1208d40, 0);
            if (carry) {
                    ((void (__thiscall*)(void*, int, int))::FUN_00ac7de0)(SP::BundleManager(), (int)((const ::SP::cGameBundleContainer_s00cee330*)sub)->GetBundle(), (int)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
                }
            }
        }

        MoveStateOwner* const owner = self->mpAnimMgr->mpOwner;
        int handle;
        MoveResult* resOut;
        if (owner) {
            handle = owner->mMoveHandle;
            if (handle == 0) {
                handle = gMovePool.CreateObject();
                owner->mMoveHandle = handle;
                MoveState* gm = (MoveState*)gGroupMovementPool_s00db_6e60.GetObject(handle);
                Tribe_s00db_e140* tribe = ((NounMgr*)SP::NounManager())->FUN_00bfc5f0();
                if (citizen) tribe = citizen->GetTribe();
                float spd;
                if (tribe)
                    spd = tribe->mField268 * 0.5f;
                else
                    spd = self->mLoco.GetRadius() * 1.6f;
                gm->mF1b4 = spd + 1.0f;
                gm->mpFunc = PlaceTargetsCallback_00dbe520();
                ((P_00c70110*)&gm->mpTarget)->assign((O_00c70110*)tgt);
                gm->mDest = dest;
                gm->mF1b8 = f14 + f18;
                gm->mF1bc = (f14 + f10) + f18;
                gm->mF1c0 = f1c;
                gm->mF1c8 = 3.402823466e+38f;
                gm->mb244 = self->FUN_00c0c160() != -1;
                gm->mb23c = 0;
            }
            MoveState* const movement = (MoveState*)gGroupMovementPool_s00db_6e60.GetObject(handle);
            movement->AddEntity(self ? &self->mLoco : 0);
            resOut = res;
        } else {
            MoveBlock blk;
            blk.mpCreature = self;
            blk.mDest = dest;
            blk.mpTarget = tgt;
            MoveState* st = (MoveState*)((::cAgentOrderManager*)::GetOrderManager())->FindNode(0x4eb9c78, (bool (*)(void*, void*))(void*)&MatchesMoveOrder, &blk);
            if (!st) {
                st = (MoveState*)((::VignetteList*)::GetOrderManager())->Insert((const char*)0x4eb9c78, 0x20, (int)self->GetNounID(), (int)kMoveName);
                st->mpFunc224 = (void*)&CancelSocialAction;
                int const h = gMovePool.CreateObject();
                st->mMoveHandle = h;
                MoveState* gm = (MoveState*)gGroupMovementPool_s00db_6e60.GetObject(h);
                float spd;
                if (citizen)
                    spd = ((Tribe_s00db_e140*)((SP::cSPCreatureCitizen*)citizen)->GetTribe())->mField268 * 0.5f;
                else
                    spd = self->mLoco.GetRadius();
                gm->mF1b4 = spd + 1.0f;
                gm->mpFunc = PlaceTargetsCallback_00dbe520();
                ((P_00c70110*)&gm->mpTarget)->assign((O_00c70110*)tgt);
                gm->mDest = dest;
                gm->mF1b8 = f14 + f18;
                gm->mF1bc = (f14 + f10) + f18;
                gm->mF1c0 = f1c;
                gm->mF1c8 = 3.402823466e+38f;
                gm->mb244 = self->FUN_00c0c160() != -1;
                gm->mI248 = 0;
            }
            resOut = res;
            ((::cVarListEditor*)self->mpAnimMgr)->SetSelection((::SelItem*)st, (int)self, (int)resOut, (void*)&MatchesMoveOrder);
            MoveState* const movement = (MoveState*)gGroupMovementPool_s00db_6e60.GetObject(st->mMoveHandle);
            movement->AddEntity(self ? &self->mLoco : 0);
        }

        self->FUN_00c14750(1);
        if (self->mpAux->mField61c)
            resOut->mF4 = FUN_004df2d0(kStrA);
        else
            resOut->mF4 = FUN_004df2d0(kStrB);
        resOut->mF8 = 0.0f;
        resOut->mFC = 0.0f;
        resOut->mB10 = self->FUN_00c0b700();
        resOut->mB11 = 0;
        resOut->mF0 = 1.0f;
        self->mbB64 = 0;
        return true;
    }
    return false;
}

// @ 0x00e11ab0
bool cSPUIMinimapWin::HandleMessage(uint32 messageID, void* pMessage)
{
    MinimapMsg* msg = (MinimapMsg*)pMessage;
    IWindow* attackWin = 0;
    IconMapIterator attackIt;
    uint32 attackID = 0;
    uint32 attackColor = 0;

    switch (messageID) {
    case 0x19d6324:
        SetIconColor(msg->mKey, msg->mValue);
        break;

    case 0x164b4eb:
        if (msg) {
            uint32 color = msg->mValue;
            IWindow* pWin = FindWindowByID(msg->mKey, false);
            if (pWin) {
                pWin->SetShadeColor(color);
            }
        }
        break;

    case 0x1c3d2e0:
        mPendingFlags |= (uint32)pMessage;
        break;

    case 0x1c8c174:
        if (msg) {
            RemoveIcon(msg->mKey, true, 0);
            uint32 id = msg->mValue;
            cIconInfo info(*(const cIconInfo*)msg->mType);
            AddIcon(id, info, 0, 0);
        }
        break;

    case 0x1e8c9df:
        RemoveIcon(msg->mKey, true, 0);
        break;

    case 0x354b9e8: {
        if (SP::GameModeManager()->GetActiveModeID() == kModeEditor) break;
        uint32 key = msg->mKey;
        uint32 color = msg->mValue;
        cMapObject* pObject = (cMapObject*)key;
        if (SP::GameModeManager()->GetActiveModeID() != kModeEditor && pObject &&
            !pObject->mVisibility.IsVisible())
            break;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        attackWin = pWin; attackIt = it; attackID = key + 1; attackColor = color;
        break;
    }

    case 0x30aa01b: {
        if (!msg) break;
        void* pA = FUN_00ac8730(msg->mKey);
        cPlacedObject* pB = FUN_00ac86d0(msg->mKey);
        if (!pA && !pB) break;
        uint32 color = msg->mValue;
        uint32 key = pA ? (uint32)pA : (uint32)pB;
        uint32 empireID = msg->mEmpireID;
        SP::cCivilization* pCiv = pA ? 0 : SP::NounManager()->GetPlayerCivilization();
        if (SP::GameModeManager()->GetActiveModeID() != kModeEditor && pB && pCiv &&
            !pB->mVisibility.IsVisible()) {
            if (SP::NounManager()->GetPlayerPoliticalID() != empireID) break;
        }
        if (msg->mType == 1) {
            IconMapIterator it = mIconInfos.find(key);
            if (it == mIconInfos.end()) break;
            IWindow* pWin = FindWindowByID(key, true);
            if (!pWin) break;
            if (!(it->mFlags & 1)) {
                BringToFront(pWin);
            }
            attackWin = pWin; attackIt = it; attackID = key + 1; attackColor = color;
        } else {
            IconMapIterator it = mIconInfos.find(key);
            if (it == mIconInfos.end()) break;
            IWindow* pWin = FindWindowByID(key, true);
            if (!pWin) break;
            if (!(it->mFlags & 1)) {
                BringToFront(pWin);
            }
            attackWin = pWin; attackIt = it; attackID = key + 1; attackColor = color;
        }
        break;
    }

    case 0x3ac86ad:   // game paused: freeze attack animations
        if (SP::GetCurrentGameMode() == SP::kCivMode && !mbPaused) {
            mbPaused = true;
            float now = SPUIHelpers::GetElapsedSeconds();
            IWindow* pChild = 0;
            for (IconMapIterator it = mIconInfos.begin(); it != mIconInfos.end(); ++it) {
                uint32 key = it.mpNode->mKey;
                if (it->mFlags & 0x40103) {
                    IWindow* pWin = FindWindowByID(key, true);
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 1, true);
                    }
                    if (pChild) {
                        pChild->SetFlag(1, false);
                        it->mTimeout -= now;
                    }
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 3, true);
                    }
                    if (pChild) {
                        pWin->GetParent()->DisposeWindowFamily(pChild);
                    }
                }
            }
        }
        break;

    case 0x3ac86b5:   // game resumed
        if (SP::GetCurrentGameMode() == SP::kCivMode && mbPaused) {
            mbPaused = false;
            float now = SPUIHelpers::GetElapsedSeconds();
            IWindow* pChild = 0;
            for (IconMapIterator it = mIconInfos.begin(); it != mIconInfos.end(); ++it) {
                uint32 key = it.mpNode->mKey;
                if (it->mFlags & 0x40103) {
                    IWindow* pWin = FindWindowByID(key, true);
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 1, true);
                    }
                    if (pChild) {
                        it->mTimeout += now;
                    }
                    if (pWin) {
                        pChild = pWin->GetParent()->FindWindowByID(key + 3, true);
                    }
                    if (pChild) {
                        pWin->GetParent()->DisposeWindowFamily(pChild);
                    }
                }
            }
        }
        break;

    case 0x44448ed: {
        uint32 mode = SP::GetCurrentGameMode();
        if (mode == kModeEditor || mode == kModeCiv) {
            mPendingFlags |= 2;
        }
        break;
    }

    case 0x44edd9c:
        ReleaseRef(mpPendingTexture);
        Invalidate();
        RebuildLayout();
        mPendingFlags |= 4;
        ((MinimapWin*)this)->Update();
        break;

    case 0x53039b6: {
        if (SP::GameModeManager()->GetActiveModeID() == kModeEditor) break;
        uint32 color = msg->mValue;
        uint32 key = msg->mKey;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        ShowAttackIcon(pWin, it, key + 1, color, 0x5e51b9d, 50.0f, 10.0f);
        break;
    }

    case 0x55d55d9: {
        if (!msg) break;
        uint32 key = msg->mKey;
        if (!key) break;
        uint32 color = msg->mValue;
        cMapObject* pObject = (cMapObject*)key;
        if (SP::GameModeManager()->GetActiveModeID() != kModeEditor && pObject &&
            !pObject->mVisibility.IsVisible())
            break;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        attackWin = pWin; attackIt = it; attackID = key + 1; attackColor = color;
        break;
    }

    case 0x58b817b: {
        if (!msg) break;
        uint32 key = msg->mKey;
        if (!key) break;
        uint32 color = msg->mValue;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        ShowCommIcon(pWin, it, key + 3, color, 0x5e51bed, 42.0f, 42.0f, 4, 0xf);
        break;
    }

    case 0x58b8189: {
        if (!msg) break;
        uint32 key = msg->mKey;
        if (!key) break;
        uint32 color = msg->mValue;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        ShowCommIcon(pWin, it, key + 3, color, 0x5e51bdf, 65.0f, 43.0f, 2, 7);
        break;
    }

    case 0x58b8f28: {
        if (!msg) break;
        cKeyListOwner* pOwner = (cKeyListOwner*)msg->mKey;
        if (!pOwner) break;
        uint32 color = msg->mValue;
        KeyVector& keys = pOwner->GetKeys();
        for (uint32* pKey = keys.mpBegin; pKey != keys.mpEnd; ++pKey) {
            uint32 key = *pKey;
            IconMapIterator it = mIconInfos.find(key);
            if (it == mIconInfos.end()) continue;
            IWindow* pWin = FindWindowByID(key, true);
            if (!pWin) continue;
            if (!(it->mFlags & 1)) {
                BringToFront(pWin);
            }
            ShowCommIcon(pWin, it, key + 3, color, 0x5e51bdf, 65.0f, 43.0f, 2, 7);
        }
        break;
    }

    case 0x5c3bed8: {
        uint32 color = msg->mValue;
        uint32 key = msg->mKey;
        IconMapIterator it = mIconInfos.find(key);
        if (it == mIconInfos.end()) break;
        IWindow* pWin = FindWindowByID(key, true);
        if (!pWin) break;
        if (!(it->mFlags & 1)) {
            BringToFront(pWin);
        }
        attackWin = pWin; attackIt = it; attackID = key + 1; attackColor = color;
        break;
    }

    case 0x66603cd:
        gMinimapFeedbackFlags[msg->mKey].mbSeen = true;
        break;
    }
    if (attackWin) {
        ShowAttackIcon(attackWin, attackIt, attackID, attackColor, 0x5e51b8c, 10.0f, 2.0f);
    }
    return false;
}

// globals this file uses, with the values the game starts with
f32 g_13eb95c = 3.0f;  // 0x013eb95c
float g_13eecd8 = 20.0f;  // 0x013eecd8
float g_147c218 = 3.402823466e+38f;  // 0x0147c218
f32 g_14853bc = 30.0f;  // 0x014853bc
float k1485720 = 1.0f;  // 0x01485720
float g_1486110 = 5.0f;  // 0x01486110
char kStrA[8];  // 0x01581234
char kStrB[8];  // 0x0158123c
float g_1581368 = 0.0f;  // 0x01581368
uint8_t DAT_01581374 = 0;  // 0x01581374
float g_1581378 = 0.0f;  // 0x01581378
float g_169f3b8[3] = { 0.0f, 0.0f, 0.0f };  // 0x0169f3b8

// 0x00dabbe0: C++ lifted from retail's machine code by vs2005-cpp lift2il + il2c_lift (a meaning-preserving rewrite); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct C_00bc9b50 { int FUN_00bc9b50(); };

// @ 0x00dabbe0
extern "C" bool __cdecl FUN_00dabbe0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    bool t1011;
    bool t1013;
    t1002 = (int)((int)(a4));
    t1003 = (int)((C_00bc9b50*)(t1002))->FUN_00bc9b50();
    if ((unsigned char)(t1003) == (unsigned char)0) {
        t1007 = (int)(*(int*)((char*)((int)(a8))));
        t1008 = (int)(*(int*)((char*)((int)(a4)) + 464));
        t1009 = (int)(*(int*)((char*)((int)(a8)) + 4));
        t1010 = (int)(*(int*)((char*)((int)(a4)) + 468));
        if (t1007 != (int)0) {
            if (t1008 != (int)0) {
                if (t1007 == t1008) {
                    if (t1009 == (int)0 || !(t1010 != (int)0 && t1009 != t1010)) {
                        t1011 = true;
                        return (bool)(t1011);
                    }
                }
            }
        }
    }
    t1013 = false;
    return (bool)(t1013);
}

// A citizen approaches a tribal tool, reserves a place beside it and equips it on the animation event.
struct EquipToolState {
    int phase;
    nTribeAttack::cBuilding* tool;
    cSPVector3 start;
    bool equipped;
    int slot;
    int retry;
};

static inline float ToolDistanceSquared(const cSPVector3& a, const cSPVector3& b)
{
    const float dx = a.x - b.x, dy = a.y - b.y, dz = a.z - b.z;
    return dz * dz + dy * dy + dx * dx;
}

// @ 0x00dab510
bool EquipToolTick(nTribeAttack::cAttacker* c, int, int, int, int, EquipToolState* state)
{
    SP::cSPCreatureCitizen* citizen = (SP::cSPCreatureCitizen*)c;
    const float range = ((Tribe_s00da_b1f0*)citizen->GetTribe())->FUN_v60();
    nTribeAttack::cBuilding* tool = state->tool;
    if (tool && !tool->IsDestroyed() && tool->AsCombatant()->GetDamageState() != 2) {
        nTribeAttack::cSpatial* object = &tool->mSpatial;
        const cSPVector3& position = object->GetPosition();
        const float dx = position.x - state->start.x;
        const float dy = position.y - state->start.y;
        const float dz = position.z - state->start.z;
        float separation = dx * dx;
        separation += dz * dz;
        separation += dy * dy;
        if (separation > 1.0f)
            return false;

        switch (state->phase) {
        case 2: {
            if (citizen->IsLeader() && ToolDistanceSquared(c->mLocomotion.GetPosition(),
                    *(const cSPVector3*)((Tribe_s00da_b1f0*)citizen->GetTribe())->mPos.GetPosition()) < range * range) {
                c->mLocomotion.StopMoving();
                c->InterruptAnimation(0x57662a6);
                state->phase = 8;
                break;
            }
            state->phase = 3;
            nTribeAttack::cSpatial* self = &c->mLocomotion;
            const float toolRadius = object->GetRadius();
            const float selfRadius = self->GetRadius();
            const float radii = toolRadius + selfRadius;
            const float distance = ToolDistanceSquared(self->GetPosition(), object->GetPosition());
            const float reach = radii + range;
            if (distance > reach * reach)
                ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed(
                    (void*)2, (Vec3f*)&object->GetPosition(), range * 0.5f + radii, 2.0f);
            break;
        }
        case 3: {
            const float toolRadius = object->GetRadius();
            const float selfRadius = c->mLocomotion.GetRadius();
            const float radii = toolRadius + selfRadius;
            const float distance = ToolDistanceSquared(c->mLocomotion.GetPosition(), object->GetPosition());
            const float reach = radii + range;
            if (distance <= reach * reach) {
                state->phase = 4;
                if (citizen->GetSpecializedTool() == tool->GetToolType())
                    return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 3);
                if (citizen->IsLeader()) {
                    c->mLocomotion.StopMoving();
                    c->InterruptAnimation(0x57662a6);
                    state->phase = 8;
                    return true;
                }
            }
            break;
        }
        case 5:
            if (state->retry-- < 1)
                state->phase = 2;
            break;
        case 4: {
            Tribe_s00da_b1f0* tribe = ((Tribe_s00da_b1f0*)citizen->GetTribe());
            const cSPVector3* slot = (const cSPVector3*)((SP::cTribe_s00c9_82a0*)tribe)->ReserveToolSlot(
                tool->GetToolType(), &state->slot, (SP::cGameData_s00c9_82a0*)c);
            if (state->slot < 0) {
                const cSPVector3& origin = c->mLocomotion.GetPosition();
                const cSPVector3* __restrict target = &object->GetPosition();
                cSPVector3 delta = SP::vsub_b1f0(*target, origin);
                rwVec3 normal;
                ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed(
                    (void*)2, (Vec3f*)&c->mLocomotion.GetPosition(),
                    (Vec3f*)SP::normalized_safe(&normal, &delta), 1.0f, 2.0f);
                state->retry = 45;
                state->phase = 5;
                break;
            }
            const float toolRadius = object->GetRadius();
            const float selfRadius = c->mLocomotion.GetRadius();
            const float radii = toolRadius + selfRadius;
            cSPVector3 direction = SP::dirto_b1f0(*slot, object->GetPosition());
            cSPVector3 goal = SP::vadd_b1f0(object->GetPosition(), SP::vmul_b1f0(direction, radii + 0.1f));
            ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed(
                (void*)2, (Vec3f*)&goal, (Vec3f*)&cSPVector3(SP::vneg_b1f0(direction)),
                kPartyWalkSpeedA, gGroupMaxSpeed);
            state->phase = 1;
            break;
        }
        case 1:
            if (((CLocoObject*)&c->mLocomotion)->IsNearGoal())
                state->phase = 6;
            break;
        case 6:
            if (c->AnimationFinished()) {
                ((int (__thiscall*)(void*, unsigned, nTribeAttack::cSpatial*, int, unsigned))FUN_00c14940)(
                    c, 0x3cdacc0, object, -1, citizen->GetFavoredGrasperlikeAppendage());
                state->phase = 7;
            }
            break;
        case 7: {
            unsigned event = -1;
            if (((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0x7d7502fc, &event, -1, 0, 1)) {
                ((cCreatureCitizen_s00c2_78e0*)c)->SetSpecializedTool(tool->GetToolType());
                ((cSPCreatureCitizen_s00c2_5a50*)c)->SetCurrentToolEffectFromSpecializedTool((void*)event);
                unsigned effect;
                switch (tool->GetToolType()) {
                case 8: effect = 0xcad01625; break;
                case 7: effect = 0x85a02492; break;
                case 4: case 5: case 6: effect = 0x21c934a7; break;
                default: effect = 0xfbeaecdb; break;
                }
                ((cSPCreatureBase_s00c1_c9f0*)c)->FUN_00c1d460(effect, 0x55559ef);
                state->equipped = true;
                state->phase = 8;
            }
            break;
        }
        case 8:
            if (c->AnimationFinished())
                return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 3);
            break;
        }
        return true;
    }
    return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 3);
}
