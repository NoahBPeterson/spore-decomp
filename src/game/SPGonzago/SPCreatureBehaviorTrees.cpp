// src/game/SPGonzago/SPCreatureBehaviorTrees.cpp -- migrated from slice(s) s00d9fb20, s00da3b90, s00da1330, s00da5900, s00da49f0, s00da2360, s00d9ec20, s00d9dce0, s00d9bee0, s00d9af60 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureBehaviorTrees.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "sort_heap_by_position.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include <math.h>
#include "SP/cActionCircle.h"
#include "SP/cCommunity.h"
#include "SP/cGameData.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSPTimer.h"
#include "SP/cSpatialObject.h"
#include <stdlib.h>
#include <string.h>
#include "SP/cBehaviorTreeData.h"
#include "SP/cTribe.h"
#include "SP/cObstacleManager.h"
#include <new>
#include "nSPBehaviorTree/behavior_memory_block.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/COM/IRefCount.h"
using EA::COM::IRefCount;
using SP::cTribe;
#include "EA/Text/GlyphLayoutInfo.h"
#include "EA/Text/AnalysisInfo.h"
#include "sse_helpers.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cRelationshipManager.h"
#include "SP/SpeciesTuningStandIns.h"
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
#include "Spui/cUIHints.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "SPGonzago/CivModeCallees.h"
namespace SP { class cHintManager; }
namespace SP { SP::cHintManager * HintManager(); }
using EA::AutoRefCount;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
using SP::cGameNounManager;
struct ContextInfo;
struct SocialGoalRuntime;
struct Vec3f;
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
    bool SetCurrent(unsigned int);  // 0x00bc9b20
};
struct FindStuffState_s00a7_5010 {  // defined in Swarm/SmallFunctions.cpp
    bool IsFinished();  // 0x00a75010
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct SocialWidget_s00e3_1a90 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsBusy();  // 0x00e31a90
};
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
    void* ApplyCombatTarget();  // 0x00c0ee90, the target when it is an animal
};
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
namespace SP {
struct cPlayer_s00c7_7380 {  // defined in SPGonzago/SPPlayer.cpp
    bool HasFlagOrInsert(unsigned int);  // 0x00c77bf0
}; }
struct S {  // defined in SPGonzago/_at_00d90000.cpp
    void FUN_00d9d100(void*, int);  // 0x00d9d100
    int FUN_00d9d840(int);  // 0x00d9d840
};
class cVObj;
struct Stimulus;
struct StimulusTarget;
namespace SP { class cGameData_s00af_9aa0; }
namespace SP { class cSpatialObject; }
struct Stimuli {  // defined in SPGonzago/SPBehaviorTreeHelpers.cpp
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
namespace SP {
class cGonzagoPhysics {  // defined in SPGonzago/_at_00b40000.cpp
public:
    void EnableCreatureCollisions(SP::cSpatialObject*);  // 0x00b453a0
    void DisableCreatureCollisions(SP::cSpatialObject*);  // 0x00b45410
}; }
struct SpeciesDB {  // defined in SPBake/SPEditorSpeciesManager.cpp
    unsigned int FindField10(int);  // 0x004d4750
};
struct cAnimatingCreature_s00a0_27a0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool QueryB(int);  // 0x00a02b70
};
namespace SP { namespace Audio {
struct cEapdMessage {  // defined in SPAudio/SPAudioEapdMessage.cpp
    bool GetNextFloat(float*);  // 0x00a34e30
}; } }
namespace SP { namespace cActionCircle_s00af_9aa0 {
struct tSlot {  // defined in SPGonzago/SPFormationUtilities.cpp
    void Reserve(SP::cGameData_s00af_9aa0*);  // 0x00afa030
}; } }
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void ClearSelection();  // 0x00bcb430
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int);  // 0x00c0e0c0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void e640(int);  // 0x00c0e640
    int e6a0();  // 0x00c0e6a0
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
    void UpdateLocomotion(int);  // 0x00c14750
};
struct cSPCreatureBase_s00c1_5310 {  // defined in SPGonzago/SPCreatureBase.cpp
    void ApplyWave(float);  // 0x00c15dc0
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
struct cPlayer {  // defined in SPGonzago/SPPlayer.cpp
    void AddTraitProgress(float, bool);  // 0x00c756a0
};
struct cHashTableD {  // defined in SPGonzago/SPPlayer.cpp
    bool Contains(unsigned int);  // 0x00c772c0
};
struct RelBook {  // defined in SPGonzago/SPRelationshipSimulator.cpp
    float GetRel(unsigned int, unsigned int, int);  // 0x00d00a10
    float CalculateAbsolute(unsigned int, unsigned int, int);  // 0x00d05a20
};
struct cScaleHelper {  // defined in SPGonzago/_at_00d90000.cpp
    void FUN_00d9ccc0(float, float);  // 0x00d9ccc0
    void AddBandScore();  // 0x00d9cd90
};
struct cSPUISocialRainbow_s00e3_3270 {  // defined in SPGonzago/SPUISocialRainbow.cpp
    void Reset();  // 0x00e33ce0
    void StartFill(int, int, float, float, float, unsigned int, void*);  // 0x00e33ab0
};
struct cAgentOrder;
struct AgentNode;
struct NodeArgs;
struct IRefCount_s00bc_a040;
struct cAgentOrderManager {  // defined in SPGonzago/_at_00bc0000.cpp
    cAgentOrder* FindNode(int, bool (*)(void*, void*), void*);  // 0x00bca620
    unsigned int FindSlot(int, int, int, int);  // 0x00bca0c0
    unsigned int Activate(int, int, IRefCount_s00bc_a040*, float, void*, IRefCount_s00bc_a040*);  // 0x00bca810
    AgentNode* FindNode(unsigned int id, void* fn, NodeArgs* args);              // 0x00bca620 (ret 0xc)
    AgentNode* CreateNode(unsigned int id, unsigned int size, void* fn, const char* name); // 0x00bcb0b0 (ret 0x10)
};
extern "C" int F4797a0(int, int, int, int) throw(...);  // 0x004797a0, defined in SPGonzago/InteractionAgent.cpp
struct TuningRange;
struct cStimulusContext;
namespace SP { void* TribeModeStrategy(); }  // 0x00cd40b0
namespace SP { float RandomInRange(TuningRange const&); }  // 0x004df2d0
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(cVec3 const&, cQuat const&); } }  // 0x0059aed0
struct CopyImpl {  // defined in UTFSpore_Win32/ealog_imp.cpp
    static EA::AutoRefCount<EA::COM::IUnknown32>* do_copy(const EA::AutoRefCount<EA::COM::IUnknown32>*, const EA::AutoRefCount<EA::COM::IUnknown32>*, EA::AutoRefCount<EA::COM::IUnknown32>*) throw(...);  // 0x006782c0
};
namespace eastl { template <int b> struct fill_imp { template <class I, class T> static void do_fill(I, I, T const&); }; }  // 0x00a177f0
struct ThiscallStub {  // defined in SPGonzago/_at_00ac0000.cpp
    int FUN_00ac0730(void*, void*);  // 0x00ac0730
};
struct COrder {  // defined in SPGonzago/_at_00ac0000.cpp
    int FUN_00ac7ab0(float, COrder*, int);  // 0x00ac7ab0
    float FUN_00ac7d10(float, int, int);  // 0x00ac7d10
};
extern "C" bool __stdcall FUN_00ac7de0(int, int) throw(...);  // 0x00ac7de0
struct V_00b93c60 {  // defined in SPGonzago/SPLinkMissingB.cpp
    V_00b93c60* init(unsigned int, int);  // 0x00b93c60
};
struct CModeObj {  // defined in SPGonzago/_at_00ba0000.cpp
    void Method(int, unsigned int, void*);  // 0x00ba48b0
};
void __fastcall FUN_00bc9b60(char*);  // 0x00bc9b60
bool __stdcall FUN_00c0b2f0(unsigned int, unsigned int, unsigned int*);  // 0x00c0b2f0
struct cCreature {  // defined in SPGonzago/SmallFunctions.cpp
    void SetInteractionTarget(float);  // 0x00c0b970
};
extern "C" void __fastcall FUN_00c0ba10(void*) throw(...);  // 0x00c0ba10
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void OneShotOverheadEffect(unsigned int);  // 0x00c11920
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct CLocoObject {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool IsNearGoal();  // 0x00c42e20
};
void* TribeArchetypeData(unsigned int);  // 0x00c8ea70
class cRelationshipManager {  // defined in SPGonzago/SPRelationshipSimulator.cpp
public:
    int Classify(float);  // 0x00d00780
};
struct SocialGoalRuntime;
struct SocialGoalContext_s00d2_ba50 {  // defined in SPGonzago/SmallFunctions.cpp
    SocialGoalRuntime* GetRuntime();  // 0x00d2ba50
};
struct cCreatureModeStrategy {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    static void NotifyEvent(float);  // 0x00d2e8a0
};
namespace lk { extern "C" void* CreatureModeStrategy() throw(...); }  // 0x00d38840
class cSPCreatureBase;
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase*) throw();  // 0x00d99470
cSPCreatureBase* FireTarget(cSPCreatureBase*);  // 0x00d994c0
struct behavior_stimuli;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);  // 0x00d99980
int QueryStimulus(cStimulusContext*, unsigned int);  // 0x00d998d0
class cSpatialObject;
float ComputeBodyDistance(cSpatialObject*, cSpatialObject*, unsigned int) throw();  // 0x00d99ac0
struct Obj_s00d9a960;
bool Func_00d9a960(Obj_s00d9a960*, int) throw();  // 0x00d9a960
struct Creature;
void __stdcall FUN_00d9b230(Creature*, char*, unsigned int);  // 0x00d9b230
struct HeapVal_d9d9a0;
void FUN_00d9d9a0(HeapVal_d9d9a0*, int, int, int, HeapVal_d9d9a0, bool (*)(HeapVal_d9d9a0 const*, HeapVal_d9d9a0 const*));  // 0x00d9d9a0
struct ARCObj;
struct IRefLite;
extern "C" ARCObj* FUN_00b6f4f0(ARCObj*, ARCObj*, ARCObj*, IRefLite**) throw(...);  // 0x00b6f4f0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0
struct Vec3;
Vec3* CopyVec3Range(Vec3*, Vec3*, Vec3*);  // 0x007ec550
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* WatchMemoryBlock(cStimulusContext*);  // 0x00d999d0
void* CopyVec12(void*, unsigned int, void const*);  // 0x006a4100
void SetGlobalProperty(int, float);  // 0x005ca880
void FUN_00d9aa20(void*);  // 0x00d9aa20
using EA::Text::GlyphLayoutInfo;

// unnamed retail callees and globals (address in the comment)
extern float const kOne;                 // 0x01485720 (1.0f)

// ---- items of slice s00d9af60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float g_1486110;            // 0x01486110 (5.0f)
extern float g_01582f24;                 // 0x01582f24 (2.0f)
extern float g_01582f1c;                 // 0x01582f1c (0.1f)
typedef unsigned int uint;
struct Creature;                       // cSPCreatureBase / cSPCreatureCitizen
struct Loco {                          // cLocomotiveObject, embedded in the creature at +0xc0
    char pad0[0xc0];
};
struct AnimHandle {
    char  pad0[0xc];
    int   mState;         // +0xc
    int   mId;            // +0x10
    int   mKind;          // +0x14
    float mValue;         // +0x18
    int   mExtra;         // +0x1c
};
struct BehaviorStimuli {
    AnimHandle* Find(uint flags, uint a) { return (AnimHandle*)((::Stimuli*)this)->Find(flags, a); }
    AnimHandle* Play(uint flags, uint a) { return (AnimHandle*)((::Stimuli*)this)->Find(flags, a); }
    void        ClearAll(uint flags, uint a) { ((::Stimuli*)this)->ClearAll(flags, a); }
    void        ClearAll(unsigned __int64 flags) { ((::Stimuli*)this)->ClearAll((uint)flags, (uint)(flags >> 32)); }
    void        SetStimulus(uint flags, uint a, float f);// 0x00bc97f0 (ret 0x10)
    void        SetStimulus(uint flags, uint a, float f, int b) { ((::Stimuli*)this)->Add(flags, a, f, (StimulusTarget*)b); }
    void*       GetAny();                                 // 0x00d997e0 (ret)
};
struct GoalTableEntry {               // at behaviour-tree-data + 0x1d0
    char pad0[8];
    int  mKey;                        // +0x08 (== 0x546e8804 when the table is live)
    int  mIndex;                      // +0x0c
};
struct BehaviorTreeData {
    char            pad0[0x8];
    BehaviorStimuli mStimuli;    // +0x08
    char            pad8[0x164 - 0x09];
    char            mTable[1];    // +0x164 (stride-0xac entries, field 0 read by 0x00d9b480)
    char            pad164[0x1d0 - 0x165];
    GoalTableEntry  mGoalTable;   // +0x1d0
    char            pad1e0[0x600 - 0x1e0];
    struct OrderNode* mpOrderNode;  // +0x600 (id at OrderNode +0x1a8)
};
struct BehaviorMgr;                       // cAgentOrderManager singleton
struct BehaviorMgr {
    AnimHandle* FindNode(uint type, void* fn, void* blk) { return (AnimHandle*)((cAgentOrderManager*)this)->FindNode(type, (bool (*)(void*, void*))fn, blk); }
    AnimHandle* AddOrder(uint type, uint size, uint nounId, const char* name);     // 0x00bcb0b0 (ret 0x10)
    void        SetNode(AnimHandle* st, void* creature, void* res, void* fn);      // 0x00bcb480 (ret 0x10)
    void        Activate(int a, int b, void* c, float f, void* d, void* e) { ((cAgentOrderManager*)this)->Activate(a, b, (IRefCount_s00bc_a040*)c, f, d, (IRefCount_s00bc_a040*)e); }
    int         FindSlot(int a, int b, int c, int d) { return ((cAgentOrderManager*)this)->FindSlot(a, b, c, d); }
    Creature*   At(int idx);                                                       // 0x00bc9b10 (ret; [ecx+0x14]+idx)
    Creature*   At() { return (Creature*)((EntryState*)this)->CurrentId(); }
    bool        IsEmpty();                                                         // 0x00bc9b50 (ret)
    char        pad0[0x1a4];
    int         mKey1a4;                                                           // +0x1a4
    int         mKey1a8;                                                           // +0x1a8
};
struct Creature {
virtual void s00();
virtual void s01();
virtual void s02();
    virtual Creature* AsCreature(uint id);
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
virtual void s0a();
virtual void s0b();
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
virtual void s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void s1a();
virtual void s1b();
virtual void s1c();
virtual void s1d();
virtual void s1e();
virtual void s1f();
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
virtual void s2a();
virtual void s2b();
virtual void s2c();
virtual void s2d();
virtual void s2e();
virtual void s2f();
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
virtual void s3a();
virtual void s3b();
virtual void s3c();
virtual void s3d();
virtual void s3e();
virtual void s3f();
    virtual void s40();
    virtual void SetTarget(void* o, int a, int b);        // +0x84 (slot 0x84/4)
    virtual void* QueryObject(uint instanceID, uint group, void* out);  // +0x18c (slot 0x18c/4)
    char   pad4[0xc - 4];
    float  mX;                                            // +0x0c (compared by 0x00d9b4e0)
    char   pad10[0x34 - 0x10];
    int    mSub34;                                        // +0x34 (agent-order node key)
    char   pad38[0xc0 - 0x38];
    Loco   mLoco;                                         // +0xc0
    char   padc0[0x1a4 - 0x180];
    int    mOrderKey1a4;                                  // +0x1a4
    int    mOrderKey1a8;                                  // +0x1a8 (compared by 0x00d9b2d0)
    char   pad1ac[0xb20 - 0x1ac];
    void*  mpAux;                                         // +0xb20
    char   padb24[0xb28 - 0xb24];
    char   mGroupData[0x20];                              // +0xb28
    BehaviorMgr* mpAgentOrders;                           // +0xb48
    BehaviorTreeData* mpBehaviorTreeData;                 // +0xb4c
    char   padb50[0xb54 - 0xb50];
    struct AnimObj* mpAnimating;                          // +0xb54 (cAnimatingCreature*)
    uint   mFlagsB58;                                     // +0xb58

    uint   GetNounID();                                   // virtual +0x20
    int    GetSocialGoal();                               // 0x00c0e6a0
    int    GetTribe() { return (int)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
    bool   IsLeader() { return ((SP::cSPCreatureCitizen*)this)->IsLeader(); }
    bool   IsAnimFinished(void* h);                       // 0x00c12400 (ret 0x1c)
    uint   InterruptAnim(uint a, int b, int c);           // 0x00c12310
    void   FUN_00c14750(bool v);                          // 0x00c14750
    int    FUN_00c0c1a0();                                // 0x00c0c1a0
    float  func4140(int a);                               // 0x00c04140 (ret 4)
};
struct AnimObj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual bool GetProgress(int id, float* a, float* b); // vtable slot 0x5c
};
static bool Anim_QueryB(Creature* c, int id) { return ((cAnimatingCreature_s00a0_27a0*)c->mpAnimating)->QueryB(id); }
static bool Anim_GetProgress(Creature* c, int id, float* a, float* b) { return c->mpAnimating->GetProgress(id, a, b); }
struct cSPUISocialRainbow {
    void StartFill(int side, int seg, float minRate, float rate, float frac, uint color, int p); // 0x00e33ab0 (ret 0x1c)
    void SetCurrent(int i, float t);                 // 0x00e319d0
    bool HasAnim(int i, char flag);                  // 0x00e31aa0
    void Mode(int p);                                // 0x00e31cb0
    void StartDrain(int i, float t, float v);        // 0x00e32460
    void Stop(int i);                                // 0x00e324f0
};
struct SocialWidget {
    bool  Check0(int a, int b) { return ((cSPUISocialRainbow*)this)->HasAnim(a, (char)b); }   // 0x00e31aa0
    bool  IsBusy() { return ((::SocialWidget_s00e3_1a90*)this)->IsBusy(); }          // 0x00e31a90
    float Get(int a);                        // 0x00e31a30 (ret 4)
    void  Set(int a, float f) { ((cSPUISocialRainbow*)this)->SetCurrent(a, f); }     // 0x00e319d0
    void  Fade(int a, float f, float g) { ((cSPUISocialRainbow*)this)->StartDrain(a, f, g); }   // 0x00e32460
    void  Clear(int a) { ((cSPUISocialRainbow*)this)->Stop(a); }                     // 0x00e324f0
    void  Reset();                           // 0x00e31c90 (ret)
    void  SetNode(int a) { ((cSPUISocialRainbow*)this)->Mode(a); }                   // 0x00e31cb0
};
struct SocialValues {
    float mTotal;                       // +0x00
    float mFillRate;                    // +0x04
    float mDrainAmount;                 // +0x08
    bool  mbDrain;                      // +0x0c
    bool  mbFailed;                     // +0x0d
    char  pad0e[2];
    float mPendingDrain;                // +0x10
    bool  mbTimerRunning;               // +0x14
    char  pad15[3];
    int   mHandle0;                     // +0x18 (behaviour node / anim handle)
    int   mHandle1;                     // +0x1c
    SocialWidget* mpWidget;             // +0x20 (cSPUISocialRainbow-ish UI object)

    bool  AnyActive();                                             // 0x00d9b010 (thiscall)
    void  SetDrainDelay(bool v);                                  // 0x00d9b040
    void  StartFillRight(float rate, int d);                     // 0x00d9b090
    void  StartFillLeft(float rate, int d);                        // 0x00d9b0d0
    void  Update(float a0, int a1, Creature* c0, Creature* c1);   // 0x00d9ba60 (thiscall, ret 0x10)
    double Fraction0(Creature* creature);
    double Fraction1(Creature* creature);
};
struct cCreatureDisplayStrategy {
    char   pad00[0x14];
    int    mGoal14;               // +0x14 (== SocialValues.mHandle kind to match)
    int    mUnk18;                // +0x18
    int    mUnk1c;                // +0x1c
    char   pad20[0x24 - 0x20];
    char   mb24;                  // +0x24
    char   mb25;                  // +0x25
    char   pad26[0x38 - 0x26];
    SocialWidget* mpWidget38;     // +0x38 (same widget as SocialValues.mpWidget)
    char   pad3c[0x40 - 0x3c];
    char   mb40;                  // +0x40
    char   pad41[0x58 - 0x41];
    uint   mFlags58;              // +0x58

    int    Drain(Creature* c);    // 0x00d9b110 (thiscall, ret 4)
};
struct SocialProposeBlock {
    int    mState;                                       // +0x00
    void*  mpTarget;                                     // +0x04
    char   pad8[0x34 - 0x8];
    int    mAux34;                                       // +0x34
    SocialWidget* mpWidget;                              // +0x38
    char   pad3c[0x40 - 0x3c];
    bool   mbAddAsPosse;                                 // +0x40
    char   pad41[0x58 - 0x41];
    uint   mFlags58;                                     // +0x58

    int RewardPlayer(Creature* c, uint param);           // 0x00d9bc70 (ret 8)
};
extern "C" void*  GetSystemAT() throw(...);                            // 0x00a206f0
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }
struct cKillInfo {
    void* mpVictim;
    Creature* mpAttacker;
    int mField08;
};
struct SocialEvent {
    cKillInfo info;
    unsigned reserved[3];  // Event occupies 24 bytes, only its prefix is read for this type.
};
struct cCreatureModeStrategy_s00d3_9360 {
    void OnCreatureEvent(unsigned int eventID, cKillInfo* info);
};
extern "C" void*  GetCreatureMissionManager() throw(...);                                    // 0x00d37cb0
float  FUN_00c03440(int a);                               // 0x00c03440
// The goal resolver is the object FUN_00b3d4c0 returns (a global at 0x0167eb4c); the three values retail pushes before
// calling it are the arguments of the member called on the result.
struct GoalResolver {
    int  Resolve(void* group, Creature* c, uint param) { return ((::Goal*)this)->Resolve(group, c, (void*)param); }
    void Method(int mode, void* group, Creature* c) { ((CModeObj*)this)->Method(mode, (uint)group, c); }
};
// distance-to-point comparator (its operator() is OriginCompare::Compare at 0x00ac0730)
struct OriginCompare {
    float x, y, z;
    bool Compare(void* a, void* b) { return (char)((ThiscallStub*)this)->FUN_00ac0730(a, b) != 0; }
};
// ---- items of slice s00d9af60 end

// ---- items of slice s00d9bee0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float g_1470f1c = 2.0f;    // 0x01470f1c  2.0f
extern "C" float g_13ec480;    // 0x013ec480  0.2f
extern const float kArrivalDistance;   // 0x01468908  2.1f
extern "C" float g_1471064;    // 0x01471064  0.5f
extern "C" float g_1582f18 = 0.1f;    // 0x01582f18
#pragma warning(disable : 4100)
typedef unsigned int u32;
typedef unsigned char u8;
struct IEmpty {};
template <int N, class B> struct VPad : VPad<N - 1, B> { virtual void vpad(VPad<N, B>*) {} };
template <class B> struct VPad<0, B> : B {};
struct Vec3 {
    float x, y, z;
};
class cSPCreatureBase;
struct ICreatureNoun : VPad<6, IRefCount> {              // slots 0x08..0x1c
    virtual u32 GetNounID();                             // +0x20 (slot 8)
};
struct ICreatureVerb : VPad<24, ICreatureNoun> {         // slots 0x24..0x80
    virtual void* FUN_84(void* p, int a, int b);         // +0x84 (slot 33)
};
struct ICreatureCombat : VPad<10, ICreatureVerb> {       // slots 0x88..0xb0
    virtual void* FUN_b4(int slot);                      // +0xb4 (slot 45)
};
struct ICreatureMisc : VPad<7, ICreatureCombat> {        // slots 0xb8..0xd0
    virtual bool FUN_d4();                               // +0xd4 (slot 53)
};
struct ILocoPos : VPad<11, IEmpty> {
    virtual const Vec3* GetPosition();                   // +0x2c (slot 11)
};
struct ILocoRadius : VPad<17, ILocoPos> {
    virtual float GetRadius();                           // +0x74 (slot 29)
};
struct cLocomotiveObject : VPad<29, ILocoRadius> {
    virtual void FUN_ec();                               // +0xec (slot 59)

    bool  IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }
    void* FUN_00c41ec0();                                // 0x00c41ec0  -> object with flags at +0x70
};
struct cLocoGoal {                                       // object returned by FUN_00c41ec0
    u8  pad000[0x70];
    u32 mFlags_70;                                       // +0x70
};
struct behavior_stimuli {
    void* Play(int a, int b) { return ((::Stimuli*)this)->Find(a, b); }
    void  ClearAll(int a, int b) { ((::Stimuli*)this)->ClearAll(a, b); }
    ::Stimulus* Add(int a, int b, float duration, ::StimulusTarget* source) { return ((::Stimuli*)this)->Add(a, b, duration, source); }
    behavior_stimuli& GetAny();                          // 0x00d997e0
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
    cSPCreatureBase* mpOwner;                            // +0x1ac
    int             mField_1b0;                          // +0x1b0
};
struct cBehaviorTree {
    void*            mpVtbl;                             // +0x00
    u8               pad04[0x04];
    behavior_stimuli mStimuli_08;                        // +0x08
    u8               pad09[0x1c8 - 0x09];
    unsigned __int64 mActive_1c8;                        // +0x1c8, one bit per stimulus kind
    u8               pad1d0[0x600 - 0x1d0];
    cMemoryBlock*    mpBlock_600;                        // +0x600

    void PopFront();                                     // 0x00bcaf40
};
struct cCreatureCombatPart {                             // subobject at creature+0x34
    u8    pad00[0x01];
    void* FUN_00cee330();                                // 0x00cee330
};
class cSPCreatureBase : public ICreatureMisc {
public:
    u8                  pad04[0x34 - 0x04];
    cCreatureCombatPart mCombatPart_34;                  // +0x34
    u8                  pad35[0xc0 - 0x35];
    cLocomotiveObject   mLoco_c0;                        // +0xc0
    u8                  padc4[0xb4c - 0xc4];
    cBehaviorTree*      mpTree_b4c;                      // +0xb4c
    u32                 padb50[0x02];
    u32                 mFlags_b58;                      // +0xb58
    u8                  padb5c[0xfc8 - 0xb5c];
    u32                 mStealthTime_fc8;                // +0xfc8

    bool                   IsPosse() const { return (mFlags_b58 >> 8) & 1; }          // kGeneralFlag_IsPosse (SP/cSPCreatureBase.h)
    bool                   IsAvatar() const { return (mFlags_b58 >> 9) & 1; }         // kGeneralFlag_IsAvatar
    bool                   IsTargeting(cSPCreatureBase* target) { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature() == target; }
    void*                  ApplyCombatTarget();          // 0x00c0ee90
    cSPCreatureBase*       GetTargetAsCreature();        // 0x00c0ee70
    void*                  GetSocialGoal();              // 0x00c0e6a0
    void                   MoveToPointAtSpeed(int mode, const Vec3* p, float a, float b);       // 0x00c1c1d0
    void                   MoveToPointAndFacingAtSpeed(int mode, const Vec3* p, const Vec3* dir,
                                                        float a, float b);                        // 0x00c1c5c0
    __forceinline void* PlayAnimation(u32 id, int a, int b) { return (void*)((CreatureBase*)this)->PlayAnimation(id, a != 0, b); }
    bool                   AnimationFinished(void* h);                                            // 0x00c12400
    void*                  PlayAnimationWithTarget(u32 id, void* target, int a, int b);           // 0x00c14940
    void*                  PlayAnimationWithTargetPos(u32 id, const Vec3* p, int a);              // 0x00c14910
    void*                  FindSlotByCombatant(int slot, u32* out);                                // 0x00c0fa10
};
struct cNounManager {
    void* GetItemID();                                   // 0x00b1f9c0
};
struct cSpeciesDB {
};
struct IListItemVtbl : VPad<45, IEmpty> {
    virtual void* FUN_b4(int idx);                       // +0xb4 (slot 45)
};
struct cListItem : IListItemVtbl {
    u8         pad04[0xb20 - 0x04];
    cSpeciesDB* mpDB_b20;                                // +0xb20
};
struct cAbility {                                        // TuningObj-ish, only fields used
    u8    pad000[0x08];
    int   mField_08;                                     // +0x08
    u8    pad0c[0x04];
    u32   mField_10;                                     // +0x10
    u8    pad14[0x104 - 0x14];
    float mFloat_104;                                    // +0x104

    int   GetAt(int i);                                  // 0x004d3cd0
};
struct SocialStimulus {                                  // what a creature is doing to another one
    u8    pad00[0x0c];
    int   mKind;                                         // +0x0c, 0 to be answered, 1 the partner's, 2 done
    int   mSocial;                                       // +0x10
    int   mResponse;                                     // +0x14, the social that answers it
    float mGroupContribution;                            // +0x18
    void* mAnimHandle;                                   // +0x1c
};
struct SOCIAL_RESPOND_memory_block {
    cSPCreatureBase* Target() const { return mpTarget; }
    int              mState;                             // +0x00
    cSPCreatureBase* mpTarget;                           // +0x04
    void*            mAnimHandle;                        // +0x08
    int              mSocialIdx;                         // +0x0c
    int              mAbilityType;                       // +0x10
    int              mExpectedAbilityType;               // +0x14
    float            mCountdown;                         // +0x18

    float FUN_00d9c100(cSPCreatureBase* c, cAbility* ability);   // 0x00d9c100
    int   CalculateGroupContribution(cSPCreatureBase* c);        // 0x00d9c020
    static u32 MoveToTarget(cSPCreatureBase* c, u32 idx, int* param3, int* param4);  // 0x00d9bee0
};
// ---- items of slice s00d9bee0 end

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

    void CallVoid() { CallVoid(0xec); }         // +0xec
    char CallChar() { return CallChar(0xf8); }  // +0xf8

    cMethodTable* mpTable;                      // 0x000
};
class cBehaviorStimuli {
public:
    void ClearAll(uint32_t nFlags, uint32_t nValue) { ((::Stimuli*)this)->ClearAll(nFlags, nValue); }
    void* Play(uint32_t nFlags, uint32_t nValue) { return ((::Stimuli*)this)->Find(nFlags, nValue); }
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
    int32_t InterruptAnimation(uint32_t nAnimId, int32_t nA, int32_t nB);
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
class cNounManager_s00d9_dce0 {
public:
    void* GetInfo(void* pObject);
    void SetInfo(void* pObject, void* pInfo);
    float GetDistance(float fValue, void* pObject, int32_t nMode) { return ((COrder*)this)->FUN_00ac7d10(fValue, (int)pObject, nMode); }
    void MoveTo(float fValue, void* pLocation, int32_t nMode) { ((COrder*)this)->FUN_00ac7ab0(fValue, (COrder*)pLocation, nMode); }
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
struct cPoolSlotBits {
    uint32_t mnLink : 30;               // bits 0..29
    uint32_t mbFlag : 1;                // bit 30
    uint32_t mbUsed : 1;                // bit 31
};
struct cPoolSlot {
    union {
        uint32_t mnLinkFlags;                   // 0x000
        cPoolSlotBits mBits;
    };
    uint8_t mObject[0x20c];                     // 0x004
};
class cSocialBandPool {
public:
    cPoolObject* GetObject(uint32_t nIndex);
    void ReleaseObject(uint32_t nIndex);
    uint32_t GetNextFreeSlot(uint32_t nIndex);

    cPoolSlot* mpBegin;                         // 0x000
    cPoolSlot* mpEnd;                           // 0x004
    uint8_t mPad008[0x0c];                      // 0x008
    uint32_t mnTailIndex;                       // 0x014
    uint32_t mnHeadIndex;                       // 0x018
};
cSocialBandPool gSocialBandPool;                // 0x015935a8
void* NounManager_s00d9_dce0();
void* WorldManager();
char IsValidBehaviorTarget(void* pTarget);
void SetBehaviorState(cSimCreature* pCreature, int32_t nState);
int32_t GetWorldConstant(int32_t nValue, uint32_t nSalt, int32_t nDefault);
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
    cNounManager_s00d9_dce0* pManager = (cNounManager_s00d9_dce0*)NounManager_s00d9_dce0();
    void* pInfo = pManager->GetInfo(pLocation);
    ((cNounManager_s00d9_dce0*)NounManager_s00d9_dce0())->SetInfo(pTarget, pInfo);
}
// ---- items of slice s00d9dce0 end

// ---- items of slice s00d9ec20 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma pack(push, 4)
typedef bool (__cdecl* CompareFn)(const void* a, const void* b);
struct tBandPad_s00d9_f1c0 { uint8_t pad[0x5a8]; };
struct tBandAspect_s00d9_f1c0 { int mField; };            // second base of the band target, at +0x5a8
struct tBandTarget_s00d9_f1c0 : tBandPad_s00d9_f1c0, tBandAspect_s00d9_f1c0 {};
struct cSocialBand_s00d9_ec20 {
    int   mField00;                     // +0x00
    int   mField04;                     // +0x04
    int   mTribeID;                     // +0x08
    int   mField0c;                     // +0x0c
    Vec3  mPos;                         // +0x10
    uint8_t pad1c[0xe4 - 0x1c];         // +0x1c .. +0xe3
    tBandTarget_s00d9_f1c0* mpTarget;   // +0xe4

    void Free();                        // 0x008e2b20 (Vec2b::Free shape)
};
struct cLocomotiveObject;
struct cSPCreatureBase_s00d9_ec20 {
virtual void v00();
virtual int v04();
virtual void v08();
    virtual void* v0c(unsigned int iid);        // +0x0c
virtual void v10();
virtual int v14();
virtual void v18();
virtual int  v1c();
virtual int v20();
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
    virtual void v84(int a, int b, int c);      // +0x84
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();

    cLocomotiveObject* GetLocomotive();          // +0xb4c -> object
    void PlayAnimation(int id, int a, int b);    // 0x00c12190
    int  InterruptAnimation(int id, int a, int b);   // 0x00c12310 / 0x00c11xxx
    bool AnimationFinished(int handle);          // 0x00c123f0 / 0x00c12400
    bool WaitForAnimEventOrEnd(int id, void* out, int a, int handle, int b); // 0x00c14ef0
    void OneShotOverheadEffect(int id);          // 0x00c11920
};
void   Fabced0(void* a, void* b, void* c);                      // 0x00abced0 copy_backward
void Fd9d9a0(void* first, int hole, int len, int extra, int a, int b, int c, int d,
             int e, int f, int g, int h, CompareFn cmp);    // 0x00d9d9a0
struct Vec3Data { float x, y, z; };
struct Vector3 : Vec3Data {
    Vector3() {}
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
};
struct KeyCmp {
    Vector3 mKey;
    bool Compare(const char* a, const char* b) { return (char)((ThiscallStub*)this)->FUN_00ac0730((void*)a, (void*)b) != 0; }
};
void Fd9da80(int* first, int hole, int len, int extra, int v, Vector3 vec); // 0x00d9da80
struct PaintSystem {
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
virtual void vA0();
virtual void vA4();
virtual void vA8();
virtual void vAC();
virtual void vB0();
virtual void vB4();
virtual void vB8();

    int*   mpField1e4;                  // +0x1e4
    int*   mpField1f4;                  // +0x1f4
    char   mActionCircle[0x100];        // +0x178
    void*  mpField0e8;                  // +0x0e8
    void*  mpField0e4;                  // +0x0e4
    char   mVec2b8c[0x18];              // +0x08c
    char   mVec78[0x14];                // +0x078
    char   mVec64[0x14];                // +0x064
    void*  mpField0c;                   // +0x0c
    void*  mpField08;                   // +0x08
};
struct SocialBandState {
    int mMode;                          // +0x00
    int mField04;                       // +0x04
    int mAnimHandle;                    // +0x08
};
struct SocialBandSlot {
    unsigned int mBits : 31;    // +0x00
    unsigned int mUsed : 1;     // bit 31
    int mBand[0x20c / 4];       // +0x04 the band object
};
// ---- items of slice s00d9ec20 end

// ---- items of slice s00da2360 begin (TODO(rewrite): local stubs, replace by canonical classes)
void operator delete[](void* p);   // 0x00f47380
namespace SP {
struct cSPVector3 {
    float x, y, z;
    cSPVector3() {}
    cSPVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    cSPVector3(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    cSPVector3 Normalized() const
    {
        float inv = 1.0f / sqrtf(x * x + y * y + z * z + 1e-8f);
        return cSPVector3(inv * x, y * inv, z * inv);
    }
    cSPVector3& operator+=(const cSPVector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    cSPVector3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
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
inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
}
namespace SP {
extern const cSPVector3 kZeroVector;   // 0x0169f32c
}
namespace SP {
template<class T, int N> struct FixedVector {
    T*       mpBegin;
    T*       mpEnd;
    T*       mpCapacity;
    uint32_t mAllocator[2];
    int      mBufferHeader;
    T        mBuffer[N];

    __forceinline FixedVector() : mpBegin(mBuffer), mpEnd(mBuffer), mpCapacity(mBuffer + N), mBufferHeader(0) {}
    __forceinline ~FixedVector() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }

    __forceinline uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    __forceinline bool empty() const { return mpBegin == mpEnd; }
    void DoInsertValue(T* pos, const T& value);   // 0x00b96600
    __forceinline void push_back(const T& value)
    {
        if (mpEnd < mpCapacity) {
            T* p = mpEnd++;
            if (p) *p = value;
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};
}
namespace SP {
class cPlanetModel_s00da_2360 {
public:
    cSPVector3 DirectionToSurfacePosition(const cSPVector3& dir) const;   // 0x00b815a0
};
}
namespace SP {
}
namespace SP {
class cSpatialObject_s00da_2360 {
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
};
}
namespace SP {
class cGameData_s00da_2360 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual uint32_t GetNounID();   // +0x20
};
}
namespace SP {
class cSPCreatureBase_s00da_2360 : public cGameData_s00da_2360 {
public:
    uint32_t pad04[0x2f];
    cSpatialObject_s00da_2360 mSpatial;        // +0xc0
    uint32_t padc4[0x3a1];
    int mBandRole;                  // +0x102c

    enum eSpeedState { kSpeedRun = 2 };
    void MoveToPointAndFacingAtSpeed(eSpeedState speed, const cSPVector3& point,
                                     const cSPVector3& facing, float f1, float f2);   // 0x00c1c5c0
    const cSPVector3& GetPosition() { return mSpatial.GetPosition(); }
};
}
namespace SP {
class cSPCreatureCitizen_s00da_2360 : public cSPCreatureBase_s00da_2360 {
public:
    static const uint32_t NOUN_ID = 0x018eb4b7;
    int GetBandRole() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
};
}
namespace SP {
static const uint32_t kAnimalNounID = 0x018eb45e;
}
namespace SP {
inline cSPCreatureCitizen_s00da_2360* CitizenCast(cSPCreatureBase_s00da_2360* p)
{
    if (p && p->GetNounID() == cSPCreatureCitizen_s00da_2360::NOUN_ID)
        return (cSPCreatureCitizen_s00da_2360*)p;
    return 0;
}
}
namespace SP {
class cCommunity_s00da_2360 {
public:
    cSPCreatureBase_s00da_2360* GetLeader() const;   // 0x00c00650
};
}
namespace SP {
struct cBandSkill {
    float GetSkill(int level);   // 0x00ce6a40
};
}
namespace SP {
cBandSkill gBandSkill;    // 0x01581208
}
namespace SP {
struct tSlot_s00da_2360 {                   // cActionCircle::tSlot (0x18 bytes)
    bool mbOccupied;             // +0x0
    uint32_t pad04[2];
    cSPVector3 mPosition;        // +0xc
};
}
namespace SP {
class cActionCircle_s00da_2360 {
public:
    uint32_t pad00[0x14];
    tSlot_s00da_2360* mSlotsBegin;          // +0x50 (mSlots)
    tSlot_s00da_2360* mSlotsEnd;            // +0x54
    int FindNearestFreeSlot(const cSPVector3& point);   // 0x00afa5d0
    tSlot_s00da_2360* GetSlot(int index);                          // 0x00af9ff0
};
}
namespace SP {
struct cSocialBand {
    uint32_t pad00[2];
    cCommunity_s00da_2360* mpCommunity;     // +0x8
    uint32_t pad0c;
    cSPVector3 mStageArea;       // +0x10
    cSPVector3 mStageFacing;     // +0x1c
    uint32_t pad28[0xf];
    cSPCreatureBase_s00da_2360** mMembersBegin;   // +0x64
    cSPCreatureBase_s00da_2360** mMembersEnd;     // +0x68
    uint32_t pad6c[0x22];
    cSPVector3* mBandSectionPositions; // +0xf4 (mpBegin of the 6 section positions)
    uint32_t padf8[0x20];
    cActionCircle_s00da_2360 mActionCircle;       // +0x178
};
}
namespace SP {
typedef FixedVector<cGameData_s00da_2360*, 4> MemberVector;
}
namespace SP {
struct BandSection {
    cSPVector3 mCenter;          // +0x00
    float mDistSq;               // +0x0c
    MemberVector mMembers;       // +0x10

    BandSection() : mCenter(kZeroVector) {}
    __forceinline void Add(cSPCreatureBase_s00da_2360* pCreature)
    {
        mMembers.push_back(pCreature);
        mCenter += pCreature->GetPosition();
    }
};
}
namespace SP {
void SortSectionMembers(cGameData_s00da_2360** first, cGameData_s00da_2360** last, cSPVector3 center);
}
namespace SP {
int __cdecl CompareSectionDistance(const void* a, const void* b);
}
namespace SP {
static const int kNumSectionPositions = 6;
}
// ---- items of slice s00da2360 end

// ---- items of slice s00da49f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct RefCounted {
    void** mpVTable;                                                         // +0x00
    void AddRef()  { ((void(__thiscall*)(void*))mpVTable[0])(this); }
    void Release() { ((void(__thiscall*)(void*))mpVTable[1])(this); }
};
struct cActionCircle {
    uint8_t mData[0x64];                                                     // +0x00
    void* Init();                                                            // 0x00afba10
    cActionCircle* Assign(const cActionCircle* pSrc);                        // 0x00d5d4b0
    cActionCircle* CopyInit(const cActionCircle* pSrc);                      // 0x00c278e0
};
struct VecFalseType { VecFalseType() {} };                                   // eastl::false_type: "not an integral type"
struct VecRefIterator {                                                     // eastl::generic_iterator over the refs
    void* mpIterator;
    explicit VecRefIterator(void* p) : mpIterator(p) {}
};
extern "C" VecRefIterator UninitCopyRefs_00829110(VecRefIterator first, VecRefIterator last, VecRefIterator dest, VecFalseType) throw(...); // 0x00829110
static __forceinline void* UninitializedCopyRefs(void* first, void* last, void* dest)
{
    const VecRefIterator end(UninitCopyRefs_00829110(VecRefIterator(first), VecRefIterator(last), VecRefIterator(dest), VecFalseType()));
    return end.mpIterator;
}
struct VecA {                                                               // +0x064, size 0x14
    void* mpBegin;                                                           // +0x00
    void* mpEnd;                                                             // +0x04
    void* mpCap;                                                             // +0x08
    void* mpField70;                                                         // +0x70
    void* mpField74;                                                         // +0x74
    void* Assign(const VecA* pSrc);                                          // 0x01011cc0
    void  InitBuffer(int nCount, void* pSrcBuf) { ((V_00b93c60*)this)->init(nCount, (int)pSrcBuf); }
    __forceinline void CopyInit(const VecA& x)
    {
        InitBuffer((void**)x.mpEnd - (void**)x.mpBegin, (void*)&x.mpField70);
        mpEnd = UninitializedCopyRefs(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecB {                                                               // +0x078, size 0x10
    void* mpBegin;                                                           // +0x00
    void* mpEnd;                                                             // +0x04
    void* mpCap;                                                             // +0x08
    void* mpField84;                                                         // +0x84
    void* Assign(const VecB* pSrc);                                          // 0x01011cc0
    void  InitBuffer(int nCount, void* pSrcBuf) { ((V_00b93c60*)this)->init(nCount, (int)pSrcBuf); }
    __forceinline void CopyInit(const VecB& x)
    {
        InitBuffer((void**)x.mpEnd - (void**)x.mpBegin, (void*)&x.mpField84);
        mpEnd = UninitializedCopyRefs(x.mpBegin, x.mpEnd, mpBegin);
    }
};
struct VecC {                                                               // +0x08c, size 0x58
    void* mpBegin;                                                           // +0x8c
    void* mpEnd;                                                             // +0x90
    void* mpCap;                                                             // +0x94
    void* mpField98;                                                         // +0x98
    void* mpBufPtr;                                                          // +0x9c
    void* mpFieldA0;                                                         // +0xa0
    uint8_t mBuf[0x40];                                                      // +0xa4
    void* Erase(void* pFirst, void* pLast);                                  // 0x00e25bd0
    void* Assign(void* pFirst, void* pLast, VecFalseType);                   // 0x00bdf600
    __forceinline VecC& operator=(const VecC& x)
    {
        if (this != &x) {
            Erase(mpBegin, mpEnd);
            Assign(x.mpBegin, x.mpEnd, VecFalseType());
        }
        return *this;
    }
    __forceinline void CopyInit(const VecC& x)
    {
        mpBufPtr = mBuf;
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCap = (uint8_t*)mpBegin + 0x40;
        Assign(x.mpBegin, x.mpEnd, VecFalseType());
    }
};
struct VecD {                                                               // +0x0f4, size 0x5c
    void* mpBegin;                                                           // +0xf4
    void* mpEnd;                                                             // +0xf8
    void* mpCap;                                                             // +0xfc
    void* mpField100;                                                        // +0x100
    void* mpField104;                                                        // +0x104
    uint8_t mBuf[0x48];                                                      // +0x108
    void* InitFixed(int n);                                                  // 0x00da1d40
    void* Erase(void* pFirst, void* pLast);                                  // 0x009e0480
    void* Assign(void* pFirst, void* pLast, VecFalseType);                   // 0x00da1250
    __forceinline VecD& operator=(const VecD& x)
    {
        if (this != &x) {
            Erase(mpBegin, mpEnd);
            Assign(x.mpBegin, x.mpEnd, VecFalseType());
        }
        return *this;
    }
    __forceinline void CopyInit(const VecD& x)
    {
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCap = (uint8_t*)mpBegin + 0x48;
        Assign(x.mpBegin, x.mpEnd, VecFalseType());
    }
};
struct VecE {                                                               // +0x150, size 0x28
    void* mpBegin;                                                           // +0x150
    void* mpEnd;                                                             // +0x154
    void* mpCap;                                                             // +0x158
    void* mpField15c;                                                        // +0x15c
    void* mpField160;                                                        // +0x160
    uint8_t mBuf[0x14];                                                      // +0x164
    void* InitFixed(int n);                                                  // 0x00da3b30
    __forceinline int* Erase(int* pFirst, int* pLast)
    {
        memcpy(pFirst, pLast, (char*)mpEnd - (char*)pLast);
        mpEnd = (int*)mpEnd - (pLast - pFirst);
        return pFirst;
    }
    void* Assign(void* pFirst, void* pLast, VecFalseType);                   // 0x00da1e70
    __forceinline VecE& operator=(const VecE& x)
    {
        if (this != &x) {
            Erase((int*)mpBegin, (int*)mpEnd);
            Assign(x.mpBegin, x.mpEnd, VecFalseType());
        }
        return *this;
    }
    __forceinline void CopyInit(const VecE& x)
    {
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCap = (uint8_t*)mpBegin + 0x14;
        Assign(x.mpBegin, x.mpEnd, VecFalseType());
    }
};
struct VecF {                                                               // +0x1e4, size 0x28
    void* mpBegin;                                                           // +0x1e4
    void* mpEnd;                                                             // +0x1e8
    void* mpCap;                                                             // +0x1ec
    void* mpField1f0;                                                        // +0x1f0
    void* mpBufPtr;                                                          // +0x1f4
    void* mpField1f8;                                                        // +0x1f8
    uint8_t mBuf[0x10];                                                      // +0x1fc
    __forceinline int* Erase(int* pFirst, int* pLast)
    {
        memcpy(pFirst, pLast, (char*)mpEnd - (char*)pLast);
        mpEnd = (int*)mpEnd - (pLast - pFirst);
        return pFirst;
    }
    void* Assign(void* pFirst, void* pLast, VecFalseType);                   // 0x00da1f10
    __forceinline VecF& operator=(const VecF& x)
    {
        if (this != &x) {
            Erase((int*)mpBegin, (int*)mpEnd);
            Assign(x.mpBegin, x.mpEnd, VecFalseType());
        }
        return *this;
    }
    __forceinline void CopyInit(const VecF& x)
    {
        mpBufPtr = mBuf;
        mpEnd = mBuf;
        mpBegin = mBuf;
        mpCap = (uint8_t*)mpBegin + 0x10;
        Assign(x.mpBegin, x.mpEnd, VecFalseType());
    }
};
extern void* g_vtbl_0147c1e0[];
struct cSocialBand_s00da_49f0 {
    void** mpVTable;                                                         // +0x000
    void* mpField04;                                                         // +0x004
    RefCounted* mpField08;                                                   // +0x008
    RefCounted* mpField0c;                                                   // +0x00c
    cSPVector3 mField10;                                                     // +0x010 (Init leaves 0x10..0x30 untouched)
    cSPVector3 mField1c;                                                     // +0x01c
    cSPVector3 mField28;                                                     // +0x028
    float mField34;                                                          // +0x034
    float mField38;                                                          // +0x038
    float mField3c;                                                          // +0x03c
    float mField40;                                                          // +0x040
    uint32_t mField44;                                                       // +0x044
    uint32_t mField48;                                                       // +0x048
    float mField4c;                                                          // +0x04c
    uint8_t mField50;                                                        // +0x050
    uint8_t mField51;                                                        // +0x051
    uint8_t mField52;                                                        // +0x052
    uint8_t mPad53;                                                          // +0x053
    float mField54;                                                          // +0x054
    uint8_t mField58;                                                        // +0x058
    uint8_t mPad59[3];                                                       // +0x059
    float mField5c;                                                          // +0x05c
    uint32_t mField60;                                                       // +0x060
    VecA mVecA;                                                              // +0x064
    VecB mVecB;                                                              // +0x078
    uint32_t mField88;                                                       // +0x088
    VecC mVecC;                                                              // +0x08c
    RefCounted* mpFieldE4;                                                   // +0x0e4
    RefCounted* mpFieldE8;                                                   // +0x0e8
    uint32_t mFieldEc;                                                       // +0x0ec
    uint32_t mFieldF0;                                                       // +0x0f0
    VecD mVecD;                                                              // +0x0f4
    VecE mVecE;                                                              // +0x150
    cActionCircle mActionCircle;                                             // +0x178
    int32_t mField1dc;                                                       // +0x1dc
    uint32_t mField1e0;                                                      // +0x1e0
    VecF mVecF;                                                              // +0x1e4

    cSocialBand_s00da_49f0* Init();                                                     // 0x00da4f00 (default ctor)
    cSocialBand_s00da_49f0* CopyInit(const cSocialBand_s00da_49f0* pSrc);                          // 0x00da52e0 (copy ctor)
    cSocialBand_s00da_49f0* Assign(const cSocialBand_s00da_49f0* pSrc);                            // 0x00da5030 (operator=)
};
inline void BandRelease(cSocialBand_s00da_49f0* pBand)
{
    ((void(__thiscall*)(void*, int))pBand->mpVTable[0])(pBand, 0);
}
struct cSocialBandEntry {
    union {
        uint32_t mSlotInfo;                                                  // +0x000 the whole word
        struct {
            uint32_t mSlotIndex : 31;                                        // bits 0..30
            uint32_t mIsEmpty   : 1;                                         // bit 31
        };
    };
    cSocialBand_s00da_49f0 mBand;                                                       // +0x004
    cSocialBandEntry* Assign(const cSocialBandEntry& rhs);                   // 0x00da5550
};
void* FUN_00da55c0(cSocialBandEntry* pFirst, cSocialBandEntry* pLast, cSocialBandEntry* pDest); // 0x00da55c0
extern "C" void  FUN_00da5620(cSocialBandEntry* pSrcBegin, cSocialBandEntry* pSrcEnd, cSocialBandEntry* pDestEnd) throw(...); // 0x00da5620
char* FUN_00d9b7f0(char* first, char* last, char* out);  // 0x00d9b7f0
struct cSocialBandPool_s00da_49f0 {
    cSocialBandEntry* mpBegin;                                               // +0x00
    cSocialBandEntry* mpEnd;                                                 // +0x04
    cSocialBandEntry* mpCap;                                                 // +0x08

    void Reserve(uint n);                                                    // 0x00da5660
    void Insert(cSocialBandEntry* pPos, cSocialBandEntry* pValue);           // 0x00da5720
    void DoInsertEntry();                                                    // 0x00da58a0
};
struct cTuningObj {
    uint8_t mPad00[8];                                                       // +0x00
    int32_t mField08;                                                        // +0x08
    uint8_t mPad0c[4];                                                       // +0x0c
    int32_t mField10;                                                        // +0x10
    uint8_t mPad14[0x28];                                                    // +0x14
    float mField3c;                                                          // +0x3c
    uint32_t GetAt(uint i) { return ((::TuningObj*)this)->GetAt(i); }
};
struct cSPCreatureBase_s00da_49f0;
struct cLocomotiveObject_s00da_49f0 {
    uint8_t mData[0x40];                                                     // +0x00
    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }
};
struct cSocialProgressValues : SocialValues {
    void Update(float dt, int32_t a, cSPCreatureBase_s00da_49f0* pCreature, cSPCreatureBase_s00da_49f0* pTarget) { ((SocialValues*)this)->Update(dt, a, (Creature*)pCreature, (Creature*)pTarget); }
    void FUN_00d9b090(float v, int32_t anim) { ((SocialValues*)this)->StartFillRight(v, anim); }
};
struct SocialProposeMemoryBlock {
    uint8_t mPad00[4];                                                       // +0x00
    cSPCreatureBase_s00da_49f0* mpField04;                                              // +0x04
    int32_t mField08;                                                        // +0x08
    int32_t mField0c;                                                        // +0x0c
    int32_t mField10;                                                        // +0x10
    int32_t mField14;                                                        // +0x14
    cSocialProgressValues mProgress;                                         // +0x18
    int32_t mField3c;                                                        // +0x3c
    uint8_t mField40;                                                        // +0x40
    uint8_t mPad41[3];                                                       // +0x41
    float mField44;                                                          // +0x44
    float mField48;                                                          // +0x48
    int32_t mField4c;                                                        // +0x4c
    int32_t mField50;                                                        // +0x50
    int32_t mField54;                                                        // +0x54
    uint32_t mField58;                                                       // +0x58

    int32_t RewardPlayer(cSPCreatureBase_s00da_49f0* pCreature, cSPCreatureBase_s00da_49f0* pTarget) { return ((SocialProposeBlock*)this)->RewardPlayer((Creature*)pCreature, (uint)pTarget); }
    void FUN_00d9b230(cSPCreatureBase_s00da_49f0* pCreature, void* pBlock, int32_t anim) { ((void (__thiscall*)(void*, cSPCreatureBase_s00da_49f0*, void*, int32_t))&::FUN_00d9b230)(this, pCreature, pBlock, anim); }
    void FUN_00d9b110(cSPCreatureBase_s00da_49f0* pCreature) { ((cCreatureDisplayStrategy*)this)->Drain((Creature*)pCreature); }
};
struct cSocialProposeBrain {
    uint8_t mPad000[0x1a4];                                                  // +0x00
    SocialProposeMemoryBlock mPropose;                                       // +0x1a4
    bool ShouldSkip() { return ((FindStuffState_s00a7_5010*)this)->IsFinished(); }
};
struct BehaviorStimuli_s00da_49f0 {
    void* Play(int flags, int a) { return ((::Stimuli*)this)->Find(flags, a); }
    void  ClearAll(int flags, int a) { ((::Stimuli*)this)->ClearAll(flags, a); }
};
struct cSPCreatureBase_s00da_49f0 {
    void** mpVTable;                                                         // +0x000
    uint8_t mPad004[0xc0 - 4];                                               // +0x004
    cLocomotiveObject_s00da_49f0 mLoco;                                                 // +0x0c0
    uint8_t mPad100[0xb4c - 0x100];                                          // +0x100
    void* mpFieldb4c;                                                        // +0xb4c
    uint8_t mPadb50[0xb5c - 0xb50];                                          // +0xb50
    uint8_t mFieldb5c;                                                       // +0xb5c
    uint8_t mPadb5d[0x1020 - 0xb5d];                                         // +0xb5d
    void** mpField1020;                                                      // +0x1020

    __forceinline int32_t PlayAnimation(int32_t anim, int a, int b) { return ((CreatureBase*)this)->PlayAnimation(anim, a != 0, b); }
    int32_t InterruptAnimation(int32_t anim, int a, int b) { return ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(anim, a, (char)b); }
    bool    AnimationFinished(int32_t h);                                    // 0x00c12400
    void*   GetTargetAsCreature() { return ((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }
};
struct SocialProposeState {
    int32_t mState;                                                          // +0x00
    int32_t mAnimHandle;                                                     // +0x04
    uint8_t mFlag8;                                                          // +0x08
    uint8_t mPad9[3];                                                        // +0x09
    int32_t mField0c;                                                        // +0x0c
};
// ---- items of slice s00da49f0 end

// ---- items of slice s00da5900 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl FUN_00d994c0(void* block);           // 0x00d994c0
struct cTribe;
struct cSPCreatureCitizen;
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
    virtual void SetOrientation(Quaternion* q);          // +0x3c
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

    void  ClearAll(u32 lo, u32 hi) { ((::Stimuli*)this)->ClearAll(lo, hi); }
    void* Play(u32 lo, u32 hi) { return ((::Stimuli*)this)->Find(lo, hi); }
    void  GetAny();                                // 0x00d997e0
};
struct AgentNode;
struct behavior_stimuli_s00da_5900;
struct cBehaviorTreeData {
    char             mPad00[8];
    behavior_stimuli_s00da_5900 mStimuli;                     // +0x08
    char             mPad[0x60c - 0x8 - sizeof(behavior_stimuli_s00da_5900)];
    int*   FirstPending();                         // 0x00bca2c0
    void   PopFront();                             // 0x00bcaf40
    void   OrderOp(AgentNode* node, cSPCreatureCitizen* c, void* a, void* fn);  // 0x00bcb480
};
struct cSPCreatureCitizen {
virtual void v00();
virtual void v01();
virtual void v02();
    virtual cSPCreatureCitizen* GetByHash(u32 hash);   // +0x0c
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
    cBehaviorTreeData* mpBTree;                    // +0xb4c
    char               mPadb4c[0xb5e - 0xb4c - 4];
    bool               mbDead;                     // +0xb5e

    cTribe* GetTribe() { return ((SP::cSPCreatureCitizen*)this)->GetTribe(); }
    bool    IsLeader() { return ((SP::cSPCreatureCitizen*)this)->IsLeader(); }
    void    ForceOrdersUpdate();                   // 0x00c26450
    cSPCreatureCitizen* GetTargetAsCreature();     // 0x00c0ee70
    void    SetInteractionTarget(float f) { ((::cCreature*)this)->SetInteractionTarget(f); }
};
struct cGameNounManager_s00da_5900 {
    cTribe* GetPlayerTribe() { return (cTribe*)((SP::cGameNounManager*)this)->GetPlayerTribe(); }
};
struct cSocialBand_s00da_5900 {
    cSocialBand_s00da_5900();
    cSocialBand_s00da_5900(const cSocialBand_s00da_5900&);
    ~cSocialBand_s00da_5900();
    void Start(void* a, void* b, void* c, void* d);   // 0x00da1330
    void Bind(void* a);                               // 0x00da1b00
    u32 mData[0x20c / 4];
};
struct cSocialBandEntry_s00da_5900 {
    u32         mFlags;                            // +0x0
    cSocialBand_s00da_5900 mItem;                             // +0x4
};
struct cSocialBandPool_s00da_5900 {
    u8*               mpBegin;                     // +0x0 (byte view of the entry array)
    u8*               mpEnd;                       // +0x4
    char              mPad08[0x14 - 0x8];
    u32               mMinFree;                    // +0x14
    u32               mFreeHead;                   // +0x18

    void DoInsertEntry();                          // 0x00da58a0
    u32  create(const cSocialBand_s00da_5900& item);          // 0x00da5900
    u32  CreateObject();                           // 0x00da5a00
};
struct AgentNode {
    char mPad000[0x1a8];
    u32  mBand;                                    // +0x1a8
    char mPad1ac[0x224 - 0x1ac];
    void* mFn224;                                  // +0x224
    void* mFn228;                                  // +0x228
};
struct NodeArgs {
    cTribe* a;
    cTribe* b;
    cSPVector3    pos;
};
extern "C" cAgentOrderManager* GetOrderManager() throw(...);           // returns FUN_00bc9b00()
bool __cdecl FUN_00da05f0(int param_1);            // 0x00da05f0
struct cTribeModeStrategy {
    char mPad00[0x94];
    cSPCreatureCitizen** mpBegin;                  // +0x94
    cSPCreatureCitizen** mpEnd;                    // +0x98
    static cTribeModeStrategy* Instance();         // 0x00cd40b0
    bool IsObjectAllowed(unsigned int);  // 0x00cd6ef0
};
// ---- items of slice s00da5900 end

// ---- items of slice s00da1330 begin (TODO(rewrite): local stubs, replace by canonical classes)
static float sMarkerAngle = 0.7853982f;      // 0x01593470
extern const float kBehaviorFloatMax;                          // 0x0147c190
extern const float kSmallEpsilon;                      // 0x0147c194
extern const float g_reactionTimer;                    // 0x0158132c
struct IRef { virtual void AddRef(); virtual void Release(); };
struct PosSub {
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
    virtual Vec3* GetPos();                       // +0x2c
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
    virtual float* GetRange();                    // +0x68: floats at +8 and +0x14
};
struct KeyedRef : IRef {
virtual void v2();
virtual void SetParam(uint32_t id);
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
    virtual uint32_t GetKey();                    // +0x4c
};
struct Entity : KeyedRef {
    char pad04[0xc0 - 4];
    PosSub sub;                                   // +0xc0
    char padC4[0xb20 - 0xc4];
    uint32_t levelId;                             // +0xb20
};
struct Community : KeyedRef {
    Entity* GetLeader();                          // 0x00c00650 (thiscall)
};
struct Object2 : KeyedRef {                       // object bound at +0xc; its +0x2cc float is cleared at the end
    char pad04[0x2cc - 4];
    float f2cc;
};
struct Strategy;
struct StrategyObj { char pad[0x50]; IRef* held; };     // field at +0x50
struct Strategy {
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
    virtual StrategyObj* GetObj();                // +0x6c
    bool Has(int id) { return ((cTribeModeStrategy*)this)->IsObjectAllowed(id); }
    static __forceinline Strategy* __cdecl Instance() { return (Strategy*)SP::TribeModeStrategy(); }
};
struct IMessageServer {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void Post(void* sender, uint32_t msg);   // +0x24
};
struct RelationshipManager {
    int Classify(float score) { return ((::cRelationshipManager*)this)->Classify(score); }
};
struct Effect {                                      // object embedded at +0x178
    void Init(const Vec3* pos, float f, const Vec3* dir, float g);   // 0x00af9cf0 (thiscall, ret 0x10)
    void SetMode(int mode, float v);                                 // 0x00afef10 (thiscall, ret 8)
};
struct ModeStrategy { void SetFlag(int a0); };          // 0x00e31160
struct MarkerRef : IRef {
    void SetFlag(int flag) { ((ModeStrategy*)this)->SetFlag(flag); }   // 0x00e31160
    void Reset();                                    // 0x00e31550 (thiscall)
    void SetMode(int mode);                          // 0x00e311b0 (thiscall, ret 4)
};
struct IntVec {                                      // eastl::vector<int> at +0x1e4
    int* mpBegin; int* mpEnd; int* mpCapacity;
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void DoInsertValue(int* pos, const int& v);      // 0x00cd0550 (thiscall, ret 8)
    void push_back(const int& v)
    {
        if (mpEnd < mpCapacity) {
            int* p = mpEnd;
            mpEnd = p + 1;
            if (p)
                *p = v;
        } else {
            DoInsertValue(mpEnd, v);
        }
    }
};
template <class T> static inline void AssignRef(T*& slot, T* v)
{
    T* old = slot;
    if (v != old) {
        if (v)
            v->AddRef();
        slot = v;
        if (old)
            old->Release();
    }
}
struct RefToSkin {                                     // EA::AutoRefCount<...>, out-of-line ctor
    Entity* mpObj;
    RefToSkin(Entity* o);                              // 0x00572660 (thiscall, ret 4)
    ~RefToSkin() { if (mpObj) mpObj->Release(); }
};
struct SkinVec {                                       // vector at +0x8c
    void* mpBegin; void* mpEnd; void* mpCapacity;
    void Insert(const RefToSkin& v);                   // 0x00e26c40 (thiscall, ret 4)
};
typedef rw::math::fpu::Vector3Template<float, 0> ApproachPoint;
struct CommunityApproach {
    char pad00[8];
    Community* mCommunity;       // +0x08
    Object2* mObj2;              // +0x0c
    ApproachPoint mTarget;       // +0x10
    ApproachPoint mDir;          // +0x1c
    ApproachPoint mAim;          // +0x28
    char pad34[0x5c - 0x34];
    float mSavedF;               // +0x5c
    char pad60[0x8c - 0x60];
    SkinVec mSkins;              // +0x8c
    char pad98[0xe4 - 0x98];
    Entity* mEntity;             // +0xe4
    MarkerRef* mMarker;          // +0xe8
    int mMode;                   // +0xec
    char padF0[0xf4 - 0xf0];
    ApproachPoint* mVerts;       // +0xf4
    char padF8[0x150 - 0xf8];
    uint32_t* mZeroes;           // +0x150
    char pad154[0x178 - 0x154];
    Effect mEffect;              // +0x178
    char padE[0x1e4 - 0x178 - 4];
    IntVec mCommands;            // +0x1e4

    void Start(Community* comm, Object2* o2, Entity* ent, Entity* other);   // 0x00da1330
};
struct Creature_s00da_1330;
struct OrderNode;
struct RefVec {                                        // SPVector<AutoRefCount>
    AutoRefCount<Entity>* mpBegin;                             // +0x00
    AutoRefCount<Entity>* mpEnd;                               // +0x04
    AutoRefCount<Entity>* mpCapacity;                          // +0x08
    __declspec(noalias) void DoInsertPtr(AutoRefCount<Entity>* pos, const AutoRefCount<Entity>& v);   // 0x00aea5d0 (thiscall, ret 8)

    void push_back(const AutoRefCount<Entity>& v)
    {
        AutoRefCount<Entity>* p = mpEnd;
        if (p < mpCapacity) {
            mpEnd = p + 1;
            if (p) {
                Entity* o = v.mpObject;
                p->mpObject = o;
                if (o)
                    o->AddRef();
            }
        } else {
            DoInsertPtr(p, v);
        }
    }
};
__forceinline void PushCreature(RefVec& list, Entity* e)
{
    AutoRefCount<Entity> ref(e);
    list.push_back(ref);
}
struct TribeSlot {                                     // what the current goal keeps about the band
    char pad00[4];
    int mState;                                        // +0x04
    char pad08[4];
    uint32_t mAnimIndex;                               // +0x0c
    uint8_t mFlag10;                                   // +0x10
};
struct TribeGoal {                                     // 0xac bytes
    char pad00[0x2c];
    TribeSlot mSlot;                                   // +0x2c
    char pad40[0xac - 0x40];
};
struct TribeGoalStack {
    char pad00[0x0c];
    int mCount;                                        // +0x0c
    TribeGoal mGoals[1];                               // +0x10
    TribeGoal& Top() { return mGoals[mCount - 1]; }
};
struct Anim {                                          // sub-object at +8 of the +0xb4c holder
    void* Play(int a, uint32_t flags);                 // 0x00bc96a0 (thiscall, ret 8)
};
struct TribeHolder {                                   // creature +0xb4c
    char pad00[8];
    Anim anim;                                         // +0x08
    char pad0c[0x1d0 - 0x0c];
    TribeGoalStack mGoals;                             // +0x1d0
    void FUN_00bcb480(OrderNode* n, Creature_s00da_1330* c, void* r, void* fn);   // 0x00bcb480 (ret 0x10)
};
struct Creature_s00da_1330 : Entity {
    char padB24[0xb4c - 0xb24];
    TribeHolder* mTribe;                               // +0xb4c
    char padB50[0xb58 - 0xb50];
    uint32_t mFlags;                                   // +0xb58
    uint32_t GetTribe() { return (uint32_t)((SP::cSPCreatureCitizen*)this)->GetTribe(); }
    int FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
    void FUN_00c0b2f0(uint32_t anim, uint32_t index, uint32_t* out) { ((void (__thiscall*)(void*, uint32_t, uint32_t, uint32_t*))&::FUN_00c0b2f0)(this, anim, index, out); }
    int InterruptAnimation(int anim, int a, int b) { return ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(anim, a, (char)b); }
};
extern "C" Creature_s00da_1330* __cdecl FUN_00c0c380(Entity* e) throw(...);             // 0x00c0c380
struct Owner {                                         // object at band +0x0c
    char pad00[0x550];
    void* mBandInfo;                                   // +0x550
};
struct Msg {                                           // audio EAPD message
    uint32_t GetType();                                // 0x00fcc210 (thiscall)
};
struct MsgSink {
};
struct Random {
    uint32_t RandomUint32Uniform(uint32_t n) { return ((EA::Random::RandomLinearCongruential*)this)->RandomUint32Uniform(n); }
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
struct SocialBand;                                     // band object returned by the pool
struct BandKey { uint32_t mTribe1, mTribe2; Vec3 mPos; };
struct OrderNode { char pad00[0x1a8]; uint32_t mBandId; };
struct OrderManager {
    OrderNode* FindNode(uint32_t id, void* fn, void* ctx) { return (OrderNode*)((cAgentOrderManager*)this)->FindNode(id, (bool (*)(void*, void*))fn, ctx); }
};
void* __cdecl WatchMemoryBlock(void* block);                            // 0x00d999d0
struct ReactResult {
    uint32_t f0, f1, f2, f3;
};
struct ReactRunner {
    void FUN_00d9d100(Creature_s00da_1330* c, void* band) { ((::S*)this)->FUN_00d9d100(c, (int)band); }
};
extern "C" void __cdecl FUN_00e26de0(void* begin, void* end, void* fn) throw(...);   // 0x00e26de0
struct SocialBand {
    char pad00[4];
    int mState04;                                      // +0x04 (6 = done)
    char pad08[4];
    Owner* mOwner;                                     // +0x0c
    char pad10[0x44 - 0x10];
    uint32_t mCount;                                   // +0x44
    uint32_t mLimit;                                   // +0x48
    float mDelay;                                      // +0x4c
    char pad50[1];
    uint8_t mFlag51;                                   // +0x51
    char pad52[2];
    float mTimer;                                      // +0x54
    uint8_t mFlag58;                                   // +0x58
    char pad59[0x60 - 0x59];
    uint32_t mHandle;                                  // +0x60
    RefVec mListA;                                     // +0x64
    char pad70[0x78 - 0x70];
    RefVec mListB;                                     // +0x78
    char pad84[0x8c - 0x84];
    SkinVec mSkins;                                    // +0x8c
    char pad98[0x1dc - 0x98];
    int mMode;                                         // +0x1dc
    uint32_t mChosen;                                  // +0x1e0
    IntVec mCommands;                                  // +0x1e4

    void AddCreature(Creature_s00da_1330* e);                     // 0x00da1b00
    void AddOther(Creature_s00da_1330* e);                        // 0x00da1b90
    bool OnMessage(uint32_t msg, Msg* m);              // 0x00da1fc0
};
struct Elem32 { uint32_t mWords[8]; };                 // 32-byte value element
struct BigVec {                                        // eastl::vector<32-byte element>
    void* mpBegin; void* mpEnd; void* mpCapacity;
    __forceinline uint32_t size() const { return (uint32_t)((int)((char*)mpEnd - (char*)mpBegin) >> 5); }
    void DoInsert(void* pos, uint32_t n, const Elem32& value);     // 0x00d9fb20 (thiscall, ret 0xc)
    void Erase(void* first, void* last);                           // 0x00899420 (thiscall, ret 8)
    void resize(uint32_t n);                           // 0x00da1db0
};
struct IntV {                                          // eastl::vector<int>
    int* mpBegin; int* mpEnd; int* mpCapacity;
    void assign(const int* first, const int* last, int tag);       // 0x00da1e70
};
// ---- items of slice s00da1330 end

// ---- items of slice s00da3b90 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const float kAngleA;   // 0x01593470 (pi/4)
extern const float kAngleB;   // 0x01593474 (pi/2)
extern const float kAngleC;   // 0x01593478 (pi)
unsigned int gSocialTimeA = 1;             // 0x01582f14
unsigned int gSocialTimeB = 1;             // 0x01582f10
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Quat_s00da_3b90 {
    float x, y, z, w;
    Quat_s00da_3b90() {}
    Quat_s00da_3b90(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
    Quat_s00da_3b90(const Quat_s00da_3b90& q) : x(q.x), y(q.y), z(q.z), w(q.w) {}
};
inline Quat_s00da_3b90 AxisAngle(const cSPVector3& axis, float angle)
{
    float h = angle * 0.5f;
    float s = sinf(h);
    float c = cosf(h);
    return Quat_s00da_3b90(axis.x * s, axis.y * s, axis.z * s, c);
}
struct Loco_s00da_3b90 {
    PV8 PV2 PV                       // slots 0..10
    virtual const cSPVector3* GetPosition();   // slot 11 (+0x2c)
    PV8 PV8 PV                       // slots 12..28
    virtual float GetRadius();           // slot 29 (+0x74)
    PV8 PV8 PV8 PV4 PV               // slots 30..58
    virtual void Stop();                 // slot 59 (+0xec)
};
struct Obj {
    virtual int pv_0();
    virtual int Release();
};
struct Creature_s00da_3b90;
struct Planet {
    cSPVector3* DirectionToSurfacePosition(cSPVector3* out, const cSPVector3* p);   // 0x00b815a0
};
struct Creature_s00da_3b90 {
    char pad00[0xc0];
    Loco_s00da_3b90 loco;                                                     // +0xc0
    void MoveToPointAtSpeed(int mode, const cSPVector3* p, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (Vec3f*)p, speed, f); }
};
struct Cand {
    int kind;
    cSPVector3 dir;
    cSPVector3 pos;
    float dist2;
};
struct CandVec {
    Cand* mpBegin;
    Cand* mpEnd;
    Cand* mpCapacity;
    int mAlloc;
    Cand* mpPool;
    void Resize(unsigned n) { ((BigVec*)this)->resize(n); }        // 0x00da1db0
};
void __cdecl SortCands(Cand* first, Cand* last, bool (__cdecl* less)(const Cand*, const Cand*));   // 0x00da1e00
bool __cdecl CandLess(const Cand* a, const Cand* b) { return a->dist2 < b->dist2; }
struct SocialRespond;
inline cSPVector3 Target(const cSPVector3& origin, const cSPVector3& dir, float scale)
{
    return cSPVector3(dir.x * scale + origin.x, origin.y + dir.y * scale, origin.z + dir.z * scale);
}
struct SocialGoalRuntime;
// A counted reference to a creature; assigning it is an out-of-line call.
struct CreatureRef {
    Creature_s00da_3b90* mp;
    CreatureRef& Assign(Creature_s00da_3b90* p);      // 0x00b5f950 (ret 4)
    operator Creature_s00da_3b90*() const { return mp; }
    Creature_s00da_3b90* operator->() const { return mp; }
};
struct SocialRespond {
    CreatureRef mOwner;                         // +0x00
    CreatureRef mPartner;                       // +0x04
    uint32_t mStartTime;             // +0x08 (number of proposed socials)
    uint32_t pad0c[3];               // +0x0c..+0x14
    float mDuration;                 // +0x18
    float mProposalTime;             // +0x1c
    uint32_t pad20[2];               // +0x20,+0x24
    float mResponseTime;             // +0x28
    uint32_t pad2c[3];               // +0x2c..+0x34
    SocialGoalRuntime* mRuntime;     // +0x38
    int mSocialGoal;                 // +0x3c
    uint32_t pad40[4];               // +0x40..+0x4f
    uint32_t mCount;                 // +0x50
    uint32_t pad54;                  // +0x54
    uint32_t mFlags;                 // +0x58
    Obj** mTargets;                  // +0x5c

    int Activate(Creature_s00da_3b90* c, int slot);
    SocialRespond* Deactivate();     // 0x00d9f7e0
};
struct CreatureEx;
struct BehaviorBlock;
struct BehaviorMemory;
struct AnimState;
struct OrderState;
struct AnimRecord;
struct SocialGoal;
struct NounManager_s00da_3b90;
struct TerrainSphere;
struct SocialProposalContext;
struct CreatureModeStrategy;
struct SomeGlobal;
struct LocoEx {
    PV8 PV8 PV4 PV2                      // slots 0..21
    virtual bool IsMoving();             // slot 22 (+0x58)
    PV8 PV8 PV8 PV8 PV4                  // slots 23..58
    virtual void Stop();                 // slot 59 (+0xec)
};
struct IntVector {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    unsigned int Count() const { return (unsigned int)(mpEnd - mpBegin); }
    int& operator[](unsigned int i) { return mpBegin[i]; }
    void Resize(unsigned int count);
};
// An object near a creature, and an iterator that skips the entries that are no longer valid.
struct NearObject {
    PV8                                  // slots 0..7
    virtual unsigned int GetType();      // slot 8 (+0x20)
};
struct NearEntry_s00da_3b90 {
    uint32_t pad00[2];
    NearObject* mObject;                      // +0x08
};
struct NearVector {
    NearEntry_s00da_3b90** mpBegin;
    NearEntry_s00da_3b90** mpEnd;
    NearEntry_s00da_3b90** mpCapacity;
};
int __stdcall SP_IsValidNeighbourEntry(void* entry);   // 0x00c02600, called with the filter in ecx
struct ValidEntryFilter {
    bool operator()(NearEntry_s00da_3b90* const& entry) { return ((bool (__thiscall*)(ValidEntryFilter*, NearEntry_s00da_3b90*))SP_IsValidNeighbourEntry)(this, entry); }
};
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);           // 0x00b3d850 (operator++)
struct NearIterator_s00da_3b90 {
    NearEntry_s00da_3b90** mpCurrent;
    NearEntry_s00da_3b90** mpEnd;
    ValidEntryFilter mFilter;
    NearIterator_s00da_3b90(NearEntry_s00da_3b90** begin, NearEntry_s00da_3b90** end) : mpCurrent(begin), mpEnd(end)
    {
        if (mpCurrent != mpEnd && !mFilter(*mpCurrent))
            FUN_00b3d850((void**)this);
    }
    void operator++()
    {
        do {
            ++mpCurrent;
        } while (mpCurrent != mpEnd && !mFilter(*mpCurrent));
    }
    NearEntry_s00da_3b90* operator*() const { return *mpCurrent; }
};
static __forceinline NearObject* AsCreatureObject(NearObject* object) { return object && object->GetType() == 0x18eb45e ? object : 0; }
template <class T> static __forceinline const T& MaxOf(const T& a, const T& b) { return a < b ? b : a; }
struct SpeciesKey {
    uint32_t mInstance, mType, mGroup;
    bool operator==(const SpeciesKey& other) const { return mInstance == other.mInstance && mType == other.mType && mGroup == other.mGroup; }
};
struct ObjRef {
    Obj* mpObject;
    void reset()
    {
        Obj* const old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct ObjRefVector {
    ObjRef* mpBegin;
    ObjRef* mpEnd;
    ObjRef* mpCapacity;
    ObjRef& operator[](unsigned int i) { return mpBegin[i]; }
};
struct AnimRecord {
    char pad00[0x0c];
    int mStatus;                              // +0x0c
};
struct OrderState {
    char pad00[0x08];
    ::Stimuli mStimuli;                       // +0x08
    void InitializeBehavior(BehaviorBlock* block, CreatureEx* owner, int flags, void* callback); // 0x00bcb480
};
struct SocialEntry {
    char pad00[0x3c];
    float mWeight;                            // +0x3c
};
struct AnimState {
    char pad00[0x6d4];
    struct EntryVector {
        SocialEntry** mpBegin;
        SocialEntry** mpEnd;
        SocialEntry** mpCapacity;
        SocialEntry*& operator[](unsigned int i) { return mpBegin[i]; }
    } mSocialEntries;                         // +0x6d4
    char pad6e0[0x7a4 - 0x6e0];
    IntVector mSocialIds;                     // +0x7a4
};
struct SocialGoal {
    char pad00[0x424];
    unsigned int mProposalStart;              // +0x424
    float mField428;                          // +0x428
    float mField42c;                          // +0x42c
    int mMaxProposals;                        // +0x430
};
struct SocialGoalRuntime_s00e3_1b20 { void SetCount(int a0); };   // 0x00e31b20
struct SocialGoalRuntime {
    void SetActive(int active);               // 0x00e31a10
};
struct ProposeResult {
    unsigned int mField00;                    // +0x00
    unsigned int mField04;                    // +0x04
    bool mActive;                             // +0x08
    char pad09[3];
    int mSlot;                                // +0x0c
};
struct BehaviorBlock {
    char pad00[0x1a4];
    SocialRespond mPropose;                   // +0x1a4
    char pad204[0x228 - 0x204];
    void* mVtable;                            // +0x228
};
struct BehaviorMemory {
    BehaviorBlock* Construct(uint type, uint size, uint tag, const char* name);   // 0x00bcb0b0 (ret 0x10)
};
struct CreatureEx {
    PV8 PV8 PV8 PV8 PV                        // slots 0..32
    virtual void SetSocialTarget(void* target, int, int);   // slot 33 (+0x84)
    char pad04[0xbc];                         // +0x004..+0x0bf
    LocoEx mLoco;                             // +0x0c0
    char padC4[0x5a8 - 0xc4];
    void* mCaster;                            // +0x5a8
    char pad5ac[0xb20 - 0x5ac];
    AnimState* mAnimState;                    // +0xb20
    uint32_t padB24;
    SpeciesKey mSpecies;                      // +0xb28
    char padB34[0xb4c - 0xb34];
    OrderState* mOrders;                      // +0xb4c
    char padB50[0xb58 - 0xb50];
    unsigned char mFlagsB58;                  // +0xb58
    char padB59[0x1020 - 0xb59];
    IntVector mProposedSocials;               // +0x1020
    char pad102c[0x1124 - 0x102c];
    NearVector mSocialStimuli;                 // +0x1124

    SocialGoal* GetSocialGoal();              // 0x00c0c1a0
};
struct TerrainSphere;
struct SPGameMode_s00da_3b90 {
    TerrainSphere* GetCurrentTerrainSphere(); // 0x00f67d90
    TerrainSphere* AddFlag(uint id);          // 0x00c77bf0 (ret 4)
};
struct TerrainSphere {
};
struct NounManager_s00da_3b90 {
    TerrainSphere* GetCurrentTerrainSphere(); // 0x00f67d90
    void* GetAvatar();                        // 0x00b1fdb0
};
struct NounManager_s00da_c77bf0 {
    bool AddFlag(uint id);                    // 0x00c77bf0 (ret 4)
};
struct CreatureModeStrategy {
    char pad00[0x68];
    struct ContextRef {
        SocialGoalContext_s00d2_ba50* mpObject;
        SocialGoalContext_s00d2_ba50* operator->() const { return mpObject; }
    } mContext;                               // +0x68
};
struct PBObj {
    void FireType4(Creature* c);              // 0x00f1d430 (ret 4)
};
struct SomeGlobal {
    char pad00[0x6c];
    void* mObject;                            // +0x6c
    char pad70[0x78 - 0x70];
    PBObj* mpPB;                              // +0x78
};
extern SomeGlobal* gSomeGlobal;               // 0x016c7aa4
extern "C" CreatureEx* BuildingTarget(void* animal) throw(...);                            // 0x00d99500
void* FUN_005e1fc0(void* object);                                 // 0x005e1fc0, a getter shared by several classes (object in ecx)
// ---- items of slice s00da3b90 end

// ---- items of slice s00d9fb20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void  FUN_00e31160(int);               // 0x00e31160
extern const float g_zero;                        // 0x01485378 0.0f
extern "C" float gDAT_158137c;                    // clamp upper bound
extern "C" float gDAT_158131c = 0.0f;                                   // 0x0158131c
extern "C" char const kEastlAllocFile[];                           // 0x013ebb38 EASTL allocator.h path
#define EASTL_FILE                                                            \
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct Cmp3 {
    float a, b, c;
    Cmp3(const Cmp3& x) : a(x.a), b(x.b), c(x.c) {}
};      // 12-byte by-value sort predicate
extern "C" void  FUN_00d9d8d0(void** out, GlyphLayoutInfo* a, GlyphLayoutInfo* b, GlyphLayoutInfo* c,
                              GlyphLayoutInfo* d);
extern "C" void  FUN_00d9d940(GlyphLayoutInfo* dst, unsigned n, const GlyphLayoutInfo* src,
                              GlyphLayoutInfo* pos);
extern "C" GlyphLayoutInfo* FUN_00d9db30(GlyphLayoutInfo* first, GlyphLayoutInfo* last,
                                         GlyphLayoutInfo* dst);
extern "C" GlyphLayoutInfo* FUN_00898f90(GlyphLayoutInfo* first, GlyphLayoutInfo* last,
                                         GlyphLayoutInfo* dst);
extern "C" void  FUN_00898520(GlyphLayoutInfo* first, GlyphLayoutInfo* last,
                             const GlyphLayoutInfo* value);
extern "C" int* Fd9f660(int* first, int* last, void* pivot, Vector3 key) throw(...);
extern "C" void Fd9f6f0(int* first, int* mid, int* last, Vector3 vec) throw(...);
struct GlyphVec {
    GlyphLayoutInfo* mpBegin;    // +0x00
    GlyphLayoutInfo* mpEnd;      // +0x04
    GlyphLayoutInfo* mpCap;      // +0x08
    GlyphLayoutInfo* mpInline;   // +0x10
    void insert(GlyphLayoutInfo* position, unsigned n, const GlyphLayoutInfo* value);
};
typedef bool (__cdecl* GlyphPred)(const GlyphLayoutInfo&, const GlyphLayoutInfo&);
struct X;                                          // opaque gameplay object
struct Poly {                                      // object with a virtual at vtable +0x84
virtual void a00();
virtual void a04();
virtual void a08();
virtual void a0c();
virtual void a10();
virtual void a14();
virtual void a18();
virtual void a1c();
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
virtual void a58();
virtual void a5c();
virtual void a60();
virtual void a64();
virtual void a68();
virtual void a6c();
virtual void a70();
virtual void a74();
virtual void a78();
virtual void a7c();
virtual void a80();
virtual void a84(int, int, int);
};
struct Rel {                                       // object with a virtual release at vtable +4
    virtual void v0();
    virtual void v4();
    virtual void v8();
};
struct VObj {                                      // object with a virtual query at vtable +0xc
    virtual void p0();
    virtual void p1();
    virtual void p2();
    virtual void* p3(u32);
};
struct AT {                                        // EA::Audio::GetSystemAT object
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
virtual void v38(int);
virtual void v3c(int, float);
virtual void v40(int, int);
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
};
struct MS {                                        // SP::MessageServer object
virtual void m00();
virtual void m04();
virtual void m08();
virtual void m0c();
virtual void m10();
virtual void m14();
virtual void m18();
virtual void m1c();
virtual void m20();
virtual void m24();
virtual void m28();
    virtual void m2c(void*, int, int);
};
struct VecErase {
    int* mpBegin;
    int* mpEnd;
    void erase(void*, void*);
};
struct cSPCreatureBase_s00d9_fb20 {
    int  FUN_00c22dc0() { return ((SP::cSPCreatureCitizen*)this)->GetSpecializedTool(); }
    int  InterruptAnimation(int nId, int nUnused, int nFlags) { return ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(nId, nUnused, (char)nFlags); }
    void FUN_00c17350(int nId, int nUnused);                    // 0x00c17350
};
struct X : CommunityApproach {
    void  FUN_00c17350(int, int);
    void  FUN_0067c8c0();
    void  FUN_00d9ff00();
    void  FUN_00da0070(int*);
    void  FUN_00da0120(int*);
    void  FUN_00da01a0();
};
// ---- items of slice s00d9fb20 end

// ---- declarations moved with the functions from SPGonzago/_at_00d90000.cpp ----
extern "C" extern char  kWildAnimalSocial[];   // 0x0147c198
extern "C" extern char  kGiftInField[];        // 0x0147c1ac
struct cSPCreatureCitizen_s00da_5900;
bool   FUN_00da6270(cSPCreatureCitizen_s00da_5900* c, int state);   // 0x00da6270
__forceinline void FUN_00da6270(Creature* c, int state) { FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, state); }
void*  GetObjectFromId(void* pId);
struct DrainTimerMemory {
    uint32_t pad0[6];
    unsigned __int64 mStimuliToClear;                     // +0x18
};
struct cFoundTarget {
    void* mpObject;                             // 0x000
    uint32_t mnField04;                         // 0x004
    uint32_t mnField08;                         // 0x008
    uint32_t mnField0c;                         // 0x00c
    float mfField10;                            // 0x010
    uint32_t mnField14;                         // 0x014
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
// ---- end moved declarations ----

// @ 0x00d9b010
bool SocialValues::AnyActive()
{
    return mpWidget->Check0(1, 1) || mpWidget->Check0(0, 1);
}

// @ 0x00d9b040
void SocialValues::SetDrainDelay(bool v)
{
    mbTimerRunning = v;
    mpWidget->Fade(1, 0.5f, 0.0f);
    mpWidget->Fade(0, 0.5f, 0.0f);
}

// @ 0x00d9b090
__declspec(noinline) void SocialValues::StartFillRight(float rate, int d)
{
    float r = rate / mTotal;
    ((::cSPUISocialRainbow_s00e3_3270*)mpWidget)->StartFill(0, 1, 0.0f, 0.0f, r, 0xff7bcc76, (void*)(1));
    mHandle0 = d;
}

// @ 0x00d9b0d0
__declspec(noinline) void SocialValues::StartFillLeft(float rate, int d)
{
    float r = rate / mTotal;
    ((cSPUISocialRainbow*)mpWidget)->StartFill(1, 1, 0.0f, 0.0f, r, 0xff7bcc76, 1);
    mHandle1 = d;
}

// @ 0x00d9b110
__declspec(noinline) int cCreatureDisplayStrategy::Drain(Creature* c)
{
    cCreatureDisplayStrategy* self = this;
    AnimHandle* h = (AnimHandle*)((::Stimuli*)&c->mpBehaviorTreeData->mStimuli)->Find(0x10000000, 0);
    if (h != 0) {
        int st = h->mState;
        switch (st) {
        case 1:
            self->mb40 = 0;
            if (self->mFlags58 & 1) {
                self->mpWidget38->Clear(0);
                self->mb24 = 0;
                self->mb25 = 0;
            }
            {
                int slot = c->mpAgentOrders->FindSlot(2, 1, 0, 0);
                bool found = slot != -1;
                float f = h->mValue;
                if (found) f = g_01582f24 * f;
                if (h->mKind == self->mGoal14) {
                    ((SocialValues*)((char*)self + 0x18))->StartFillLeft(f, h->mExtra);
                } else {
                    ((SocialValues*)((char*)self + 0x18))->StartFillLeft(g_01582f1c * f, h->mExtra);
                }
            }
            self->mFlags58 |= 2;
            break;
        case 2:
            if (h->mKind == self->mGoal14) {
                self->mFlags58 |= 0xc;
            } else {
                self->mFlags58 = (self->mFlags58 & ~8u) | 4u;
            }
            break;
        }
        ((::Stimuli*)&c->mpBehaviorTreeData->mStimuli)->ClearAll(0x10000000, 0);
        return st;
    }
    return -1;
}

// @ 0x00d9b230
struct SocialBandMember_00d9b230 {
    char      mActive;
    char      mPad[3];
    Creature* mpCreature;
    uint      mPad8;
};
struct SocialBandList_00d9b230 {
    char                     mPad00[0x18];
    uint                     mCount;
    uint                     mPad1c;
    SocialBandMember_00d9b230 mMembers[1];
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
__declspec(noinline) void __stdcall FUN_00d9b230(Creature* self, char* list, uint param)
{
    SocialBandList_00d9b230* band = (SocialBandList_00d9b230*)list;
    for (uint i = 0; i < band->mCount; ++i) {
        if (band->mMembers[i].mpCreature != 0 && self != band->mMembers[i].mpCreature && band->mMembers[i].mActive != 0) {
            Creature* pc = band->mMembers[i].mpCreature;
            _ReadWriteBarrier();
            if (pc != 0) {
                ((::Stimuli*)&pc->mpBehaviorTreeData->mStimuli)->Add(0x10000000, 0, g_1486110, 0);
                AnimHandle* h = (AnimHandle*)((::Stimuli*)&pc->mpBehaviorTreeData->mStimuli)->Find(0x10000000, 0);
                h->mState = 3;
                h->mId = param;
            }
        }
    }
}

// ---- moved from slice s00d9b2b0 ----
// @ 0x00d9b2b0
bool __cdecl FUN_00d9b2b0(const void* a, const void* b)
{
    float va = *(const float*)((const char*)a + 0x1c);
    float vb = *(const float*)((const char*)b + 0x1c);
    return va < vb;
}

// @ 0x00d9b2d0
bool FUN_00d9b2d0(BehaviorMgr* mgr, int* pair)
{
    Creature* c0 = *(Creature**)pair;
    int dummy;
    if ((int)((SP::cSPCreatureCitizen*)c0)->GetTribe() == (dummy = 0, (int)((SP::cSPCreatureCitizen*)((EntryState*)mgr)->CurrentId())->GetTribe()))
        return pair[1] == mgr->mKey1a8;
    return false;
}

// @ 0x00d9b320
float FUN_00d9b320(Creature* self, int a, int b, int c, int d, void* stimuli, char* outFlag)
{
    AnimHandle* h = (AnimHandle*)((::Stimuli*)&self->mpBehaviorTreeData->mStimuli)->Find(0, 0x200);
    if (h != 0) {
        int f = QueryStimulus((cStimulusContext*)h, 0x4ffcdeda);
        if (f != 0) {
            void* __restrict pSub = &self->mSub34;
            void* v = ((void* (__stdcall*)(int, void*))&SP::BundleManager)(f, pSub);
            ((void (__thiscall*)(void*))FUN_00ac7de0)(v);
            void* p = (void*)d;
            if (p) ((::behavior_stimuli*)p)->GetAny();
            *(int*)((char*)p + 8) = f;
            *(int*)((char*)p + 0x18) = h->mState;
            *(char*)stimuli = 1;
            return 1.0f;
        }
    }
    (void)a;(void)b;(void)c;(void)outFlag;
    return 0.0f;
}
unsigned char CancelSocialAction(void *);
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase * WatchMemoryBlock(cStimulusContext *);
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900 *, int);
cSPCreatureBase * FireTarget(cSPCreatureBase *);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct cStarRecordVector_s00ae_6970 { void Destroy(); };

extern "C" void __cdecl FUN_00db4a20(...);
extern "C" void __cdecl FUN_018eb4b7(...);
extern "C" unsigned char g_0147c198[];
struct C_00bc96a0_s00d9b3a0 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620_s00d9b3a0 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb0b0_s00d9b3a0 { int FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480_s00d9b3a0 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d999d0(...);
// @ 0x00d9b3a0
bool FUN_00d9b3a0(Creature* self)
{
    int v_l8[2];
    int t1004 = (int)((C_00bc96a0_s00d9b3a0*)(((int)(((int)(*(int*)((char*)self + 2892))) + 8))))->FUN_00bc96a0(134217728, 0);
    if (t1004 == 0) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)self, 20);
        return false;
    }
    int t1016 = (int)BuildingTarget((void*)((unsigned int)(int)WatchMemoryBlock((cStimulusContext *)t1004)));
    if (t1016 == 0) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)self, 20);
        return false;
    }
    int t1026 = (int)&v_l8;
    (v_l8[0]) = (int)self;
    (v_l8[1]) = t1016;
    int t1031 = (int)((C_00bca620_s00d9b3a0*)((int)GetOrderManager()))->FUN_00bca620(107537413, (unsigned int)((int)&FUN_00d9b2d0), t1026);
    if (t1031 == 0) {
        t1031 = (int)((C_00bcb0b0_s00d9b3a0*)((int)GetOrderManager()))->FUN_00bcb0b0(107537413, 32, (unsigned int)&FUN_018eb4b7, (unsigned int)g_0147c198);
        *(int*)((char*)t1031 + 548) = (int)((int)&CancelSocialAction);
        *(int*)((char*)t1031 + 420) = 0;
        *(int*)((char*)t1031 + 428) = 0;
        *(int*)((char*)t1031 + 424) = t1016;
    }
    ((C_00bcb480_s00d9b3a0*)(((int)(*(int*)((char*)self + 2892)))))->FUN_00bcb480((unsigned int)t1031, (unsigned int)self, 0, 0);
    return true;
}

// @ 0x00d9b480
bool FUN_00d9b480(Creature* a, Creature* b)
{
    BehaviorTreeData* ta = a->mpBehaviorTreeData;
    BehaviorTreeData* tb = b->mpBehaviorTreeData;
    GoalTableEntry* ga = &ta->mGoalTable;
    GoalTableEntry* gb = &tb->mGoalTable;
    if (ga->mKey != 0x546e8804 || gb->mKey != 0x546e8804) return false;
    int ia = ga->mIndex;
    int ib = gb->mIndex;
    int va = *(int*)((char*)ga - 0x6c + ia * 0xac);
    int vb = *(int*)((char*)gb - 0x6c + ib * 0xac);
    return va < vb;
}

// @ 0x00d9b4e0
int FUN_00d9b4e0(Creature** a, Creature** b)
{
    Creature* ca = *a;
    Creature* cb = *b;
    _ReadWriteBarrier();
    float fa = ca->mX;
    float fb = cb->mX;
    if (fb > fa) return -1;
    if (fa > fb) return 1;
    return 0;
}

// @ 0x00d9b510
void FUN_00d9b510(Creature* self, int a, int b, int c2, int d, void* flag)
{
    if (self->IsLeader() && *(char*)((char*)flag + 8) == 0) {
        int* ms = (int*)SP::MessageServer();
        typedef void (__thiscall *MsgFn)(int*, uint, int, int);
        ((MsgFn)(*(void***)ms)[0x14 / 4])(ms, 0x445f729, 0, 0);
    }
    self->mpBehaviorTreeData->mStimuli.ClearAll(0x800000, 0);
    (void)a;(void)b;(void)c2;(void)d;
}

// @ 0x00d9b560
bool FUN_00d9b560(Creature* self, int a, int b, int c2, int d, void* flag)
{
    if (self->IsAnimFinished(*(void**)((char*)flag + 4))) {
        if (self->IsLeader()) {
            *(char*)((char*)flag + 8) = 1;
            int* ms = (int*)SP::MessageServer();
            typedef void (__thiscall *MsgFn)(int*, uint, int, int);
            ((MsgFn)(*(void***)ms)[0x14 / 4])(ms, 0x445f729, 0, 0);
        }
        return false;
    }
    return true;
}

// @ 0x00d9b5b0
bool FUN_00d9b5b0(int a, int b, int c, int d, int e, int* out, int* in)
{
    out[0] = in[6];
    out[1] = in[7];
    long long v;
    if (in[8] != 0) v = 1i64 << in[8];
    else v = 0;
    *(long long*)(out + 6) = v;
    struct Triple { int a, b, c; };
    *(Triple*)(out + 2) = *(Triple*)(in + 3);
    out[5] = 0;
    (void)a;(void)b;(void)c;(void)d;(void)e;
    return true;
}

// @ 0x00d9b610
void FUN_00d9b610(Creature* self, int a, int b, int c2, int d, DrainTimerMemory* p)
{
    typedef bool (__thiscall *LocoFn)(void*);
    void* loco = (void*)((char*)self + 0xc0);
    bool r = ((LocoFn)(*(void***)loco)[0xf8 / 4])(loco);
    self->FUN_00c14750(!r);
    unsigned __int64 stimuli = p->mStimuliToClear;
    if (stimuli != 0) {
        self->mpBehaviorTreeData->mStimuli.ClearAll(stimuli);
    }
    (void)a;(void)b;(void)c2;(void)d;
}

extern "C" void __cdecl FUN_00db4a20(...);
extern "C" void __cdecl FUN_018eb4b7(...);
extern "C" unsigned char g_0147c1ac[];
struct C_00bc96a0_s00d9b660 { int FUN_00bc96a0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00bc9b00(...);
struct C_00bca620_s00d9b660 { int FUN_00bca620(unsigned int, unsigned int, unsigned int); };
struct C_00bcb0b0_s00d9b660 { int FUN_00bcb0b0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00bcb480_s00d9b660 { void FUN_00bcb480(unsigned int, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d999d0(...);
// @ 0x00d9b660
bool FUN_00d9b660(Creature* self)
{
    int v_l8[2];
    int t1004 = (int)((C_00bc96a0_s00d9b660*)(((int)(((int)(*(int*)((char*)self + 2892))) + 8))))->FUN_00bc96a0(4096, 0);
    if (t1004 == 0) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)self, 21);
        return false;
    }
    int t1016 = (int)FireTarget((cSPCreatureBase *)((unsigned int)(int)WatchMemoryBlock((cStimulusContext *)t1004)));
    if (t1016 == 0) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900 *)self, 21);
        return false;
    }
    int t1026 = (int)&v_l8;
    (v_l8[0]) = (int)self;
    (v_l8[1]) = t1016;
    int t1031 = (int)((C_00bca620_s00d9b660*)((int)GetOrderManager()))->FUN_00bca620(359379398, (unsigned int)((int)&FUN_00d9b2d0), t1026);
    if (t1031 == 0) {
        t1031 = (int)((C_00bcb0b0_s00d9b660*)((int)GetOrderManager()))->FUN_00bcb0b0(359379398, 32, (unsigned int)&FUN_018eb4b7, (unsigned int)g_0147c1ac);
        *(int*)((char*)t1031 + 548) = (int)((int)&CancelSocialAction);
        *(int*)((char*)t1031 + 420) = 0;
        *(int*)((char*)t1031 + 428) = 0;
        *(int*)((char*)t1031 + 424) = t1016;
        *(int*)((char*)t1031 + 432) = 0;
    }
    ((C_00bcb480_s00d9b660*)(((int)(*(int*)((char*)self + 2892)))))->FUN_00bcb480((unsigned int)t1031, (unsigned int)self, 0, 0);
    ((cAgentOrderManager*)(((int)(*(int*)((char*)self + 2888)))))->Activate(1, 2, (IRefCount_s00bc_a040 *)self, (float)((float)(3.402823466e38f)), (void *)0, (IRefCount_s00bc_a040 *)0);
    return true;
}

// @ 0x00d9b770
void FUN_00d9b770(Creature** first, Creature** last, OriginCompare cmp)
{
    if (first == last) return;
    for (Creature** cur = first + 1; cur != last; ++cur) {
        Creature* val = *cur;
        Creature** hole = cur;
        Creature** scan = cur - 1;
        while (hole != first) {
            Loco* lp = *scan ? &(*scan)->mLoco : 0;
            Loco* lv = val ? &val->mLoco : 0;
            if (!cmp.Compare(lv, lp)) break;
            *hole = *scan;
            --hole;
            --scan;
        }
        *hole = val;
    }
}

// Slot-0 view of the band held in each entry (its virtual release, called with 0).
struct cSocialBandRelease { virtual void Release(int flags); };

// @ 0x00d9b7f0
char* FUN_00d9b7f0(char* first, char* last, char* out)
{
    while (first != last) {
        if (!(bool)((*(unsigned*)first >> 31) & 1))
            ((cSocialBandRelease*)(first + 4))->Release(0);

        first += 0x210;
        out += 0x210;
    }
    return out;
}

// @ 0x00d9b840
Creature** FUN_00d9b840(Creature** a, Creature** b, Creature** c, OriginCompare cmp)
{
#define LOCO_OF(p) (*(p) ? &(*(p))->mLoco : 0)
    if (cmp.Compare(LOCO_OF(a), LOCO_OF(b))) {
        if (cmp.Compare(LOCO_OF(b), LOCO_OF(c))) return b;
        if (cmp.Compare(LOCO_OF(a), LOCO_OF(c))) return c;
        return a;
    } else {
        if (cmp.Compare(LOCO_OF(a), LOCO_OF(c))) return a;
        if (cmp.Compare(LOCO_OF(b), LOCO_OF(c))) return c;
        return b;
    }
#undef LOCO_OF
}

// A 32-byte heap element, copied by value.
struct HeapElem32 { int d[8]; };

// @ 0x00d9b950
void FUN_00d9b950(HeapElem32* base, int hole, int parent, HeapElem32 val,
                  bool (__cdecl* cmp)(const HeapElem32*, const HeapElem32*))
{
    int p = (parent - 1) >> 1;
    while (parent > hole) {
        if (!cmp(&base[p], &val)) break;
        base[parent] = base[p];
        parent = p;
        p = (p - 1) >> 1;
    }
    base[parent] = val;
}

// @ 0x00d9b9b0
void FUN_00d9b9b0(Creature** base, int hole, int parent, Creature* val, OriginCompare cmp)
{
    for (int p = (parent - 1) >> 1; parent > hole; p = (p - 1) >> 1) {
        Loco* lval = val ? &val->mLoco : 0;
        Creature* pv = base[p];
        Loco* lpv = pv ? &pv->mLoco : 0;
        if (!cmp.Compare(lpv, lval)) break;
        base[parent] = base[p];
        parent = p;
    }
    base[parent] = val;
}

// @ 0x00d9ba30
bool FUN_00d9ba30(BehaviorMgr* self, uint v)
{
    if (!self->IsEmpty() && self->mKey1a4 == (int)v) return true;
    return false;
}

static __forceinline const float& LowerOf(const float& a, const float& b) { return a > b ? b : a; }
__forceinline double SocialValues::Fraction0(Creature* creature)
{
    if (!((cAnimatingCreature_s00a0_27a0*)creature->mpAnimating)->QueryB(mHandle0))
        return 1.0;
    float length, position;
    if (creature->mpAnimating->GetProgress(mHandle0, &length, &position))
        return LowerOf(position / length, 1.0f);
    return 0.0;
}
__forceinline double SocialValues::Fraction1(Creature* creature)
{
    if (!((cAnimatingCreature_s00a0_27a0*)creature->mpAnimating)->QueryB(mHandle1))
        return 1.0;
    float length, position;
    if (creature->mpAnimating->GetProgress(mHandle1, &length, &position))
        return LowerOf(position / length, 1.0f);
    return 0.0;
}
// @ 0x00d9ba60
__declspec(noinline) void SocialValues::Update(float dt, int player, Creature* c0, Creature* c1)
{
    if (((::SocialWidget_s00e3_1a90*)mpWidget)->IsBusy() || mbTimerRunning)
        return;
    if (mbFailed || mbDrain) {
        if (mbDrain && mDrainAmount > 0.0f) {
            mDrainAmount -= dt;
            return;
        }
        if (mbDrain) {
            mbFailed = true;
            mbDrain = false;
            mpWidget->Fade(0, mFillRate, 0.0f);
        }
        return;
    }
    const float left = mpWidget->Get(0);
    const float right = mpWidget->Get(1);
    if (c0 && mHandle0)
        mpWidget->Set(0, Fraction0(c0));
    if (c1 && mHandle1)
        mpWidget->Set(1, Fraction1(c1));
    if (mpWidget->Check0(0, 0) && player)
        SetGlobalProperty(0xd02c025e, left);
    if (mpWidget->Check0(1, 0) && player)
        SetGlobalProperty(0xeb1b600f, right);
}

// @ 0x00d9bc70
__declspec(noinline) int SocialProposeBlock::RewardPlayer(Creature* c, uint param)
{
    int result = -1;
    ((SP::cPlayer_s00c7_7380*)((NounManager_s00da_3b90*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x34220e8e);
    void* avatar = SP::NounManager()->GetAvatar();
    Creature* target = c ? c->AsCreature(0xd0036e08) : 0;
    void* group = c->mGroupData;
    int node = ((::Goal*)SP::SpeciesRelationshipManager())->Resolve((void const*)(group), (void*)(c), (void*)(param));
    int goal = ((::CCM_s00c0_ddb0*)c)->e6a0();
    if (goal != 0) {
        int m = 0x738bf75b;
        switch (node) {
            case 2:
            case 5:  m = 0xd37db8f6; break;
            case 1:  m = 0xf37db906; break;
            case 3:  m = 0x538bf747; break;
            default: break;
        }
        if (goal == 4) mFlags58 |= 0x10;
        result = m;
        ((CModeObj*)SP::SpeciesRelationshipManager())->Method(3, (uint)group, c);
        if (goal != 4) {
            float zero = 0.0f;
            float t = mpWidget->Get(1) - 0.5f;
            const float& frac = t < zero ? zero : t;
            int av = ((int)((SP::cSPCreatureBase*)c)->GetArchetype());
            float dist = FUN_00c03440(*(int*)(av + 0x330)) * *(float*)(av + 0x328) * frac;
            float total = ((::CreatureBase_s00c0_45a0*)target)->func4140(1) + dist;
            cCreatureModeStrategy::NotifyEvent(total);
            ((cPlayer*)((NounManager_s00da_3b90*)SP::NounManager())->GetCurrentTerrainSphere())->AddTraitProgress(total, 1);
            SocialEvent event;
            cKillInfo& msg = event.info;
            msg.mpVictim = avatar;
            msg.mpAttacker = target;
            msg.mField08 = 0;
            ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0x60b4123, &msg);
        }
    }
    c->mFlagsB58 |= 0x80;
    void* p = GetCreatureMissionManager();
    if (p) {
        int* ip = (int*)GetCreatureMissionManager();
        typedef void (__thiscall *Fn)(int*, int);
        ((Fn)(*(void***)ip)[0x28 / 4])(ip, 0);
    }
    if (SP::GetCurrentGameMode() == 0x1654c10) {
        gSomeGlobal->mpPB->FireType4(c);
    }
    int* audio = (int*)GetSystemAT();
    if (audio) {
        typedef void (__thiscall *AudioFn)(int*, int);
        ((AudioFn)(*(void***)audio)[0x38 / 4])(audio, 0x3cdd1a9);
        typedef void (__thiscall *AudioFn2)(int*, int, int);
        ((AudioFn2)(*(void***)audio)[0x40 / 4])(audio, 0x34753a7, 0x8da68d69);
        typedef void (__thiscall *AudioFn3)(int*, int, float);
        ((AudioFn3)(*(void***)audio)[0x3c / 4])(audio, 0x34753aa, 1.0f);
        typedef void (__thiscall *AudioFn4)(int*);
        ((AudioFn4)(*(void***)audio)[0x58 / 4])(audio);
    }
    mpWidget->Reset();
    int n = ((::Goal*)SP::SpeciesRelationshipManager())->Resolve((void const*)(group), (void*)(c), (void*)(param));
    mpWidget->SetNode(n);
    return result;
}

// @ 0x00d9bee0
u32 SOCIAL_RESPOND_memory_block::MoveToTarget(cSPCreatureBase* c, u32 idx, int* param3, int* param4)
{
    struct Cand { int kind; Vec3 dir; Vec3 pos; float dist2; };
    struct CandVec { Cand* mpBegin; __forceinline Cand& operator[](u32 i) { return mpBegin[i]; } };
    struct TargetVec {
        AutoRefCount<cSPCreatureBase>* mpBegin;
        __forceinline AutoRefCount<cSPCreatureBase>& operator[](u32 i) { return mpBegin[i]; }
    };
    CandVec& cands = *(CandVec*)param3;
    TargetVec& targets = *(TargetVec*)param4;
    // Skip a candidate while the creature holding it is no farther from its spot than recorded; give up after the third.
    while (targets[cands[idx].kind] != 0) {
        cSPCreatureBase* cur = targets[cands[idx].kind];
        const Vec3& pos = cands[idx].pos;
        float dist2 = cands[idx].dist2;
        const Vec3* p = cur->mLoco_c0.GetPosition();
        float lim = dist2 + 0.2f;
        float dx = p->x - pos.x;
        float dy = p->y - pos.y;
        float dz = p->z - pos.z;
        if (lim < (dx * dx + dz * dz) + dy * dy)
            break;
        ++idx;
        if (idx >= 3)
            return 0xffffffff;
    }
    int kind = cands[idx].kind;
    // volatile: retail keeps the record offset on the stack across the calls below.
    const volatile u32 offset = idx * sizeof(Cand);
    targets[kind] = c;
    const float speed = g_1470f1c;
    Cand* first = cands.mpBegin;
    _ReadWriteBarrier();  // the vector is read before the offset
    ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)(2), (Vec3f*)&((Cand*)((char*)first + offset))->pos, 1.0f, speed);
    int result = ((Cand*)((char*)cands.mpBegin + offset))->kind;
    return result;
}

struct il2c_vc0_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
};
struct il2c_vc1_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
};
struct il2c_vc2_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc3_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc4_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc5_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual float s29();
};
struct il2c_vc6_s00d9c020 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
// @ 0x00d9c020
int SOCIAL_RESPOND_memory_block::CalculateGroupContribution(cSPCreatureBase* c)
{
    int t1002 = (int)(*(int*)&(*(float*)&c));
    int t1007 = (int)this;
    int t1008 = t1002 + 192;
    int t1012 = (*(int*)&mpTarget) + 192;
    ((il2c_vc0_s00d9c020*)t1008)->s11();
    ((il2c_vc1_s00d9c020*)t1012)->s11();
    int t1025 = (*(int*)&mpTarget) + 192;
    *(float*)&((*(float*)&c)) = (float)((float)((il2c_vc2_s00d9c020*)t1025)->s29());
    *(float*)&((*(float*)&c)) = (float)(((((float)((il2c_vc3_s00d9c020*)t1008)->s29()) + (float)((*(float*)&c))) + (float)(2.0f)));
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)t1002 + 2904) >> 8) & (unsigned char)1) != (unsigned char)0) {
        int t1041 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetAvatar();
        float t13 = (float)((il2c_vc4_s00d9c020*)((t1041 + 192)))->s29();
        *(float*)&((*(float*)&c)) = (float)(((t13 + t13) + (float)((*(float*)&c))));
    }
    float t17 = (float)((il2c_vc5_s00d9c020*)t1008)->s29();
    int t1056 = *(int*)&mpTarget;
    ((cSPCreatureBase_s00c1_bad0*)t1002)->MoveToPointAtSpeed((void *)2, (Vec3f *)((int)((il2c_vc6_s00d9c020*)((t1056 + 192)))->s11()), (float)((float)((*(float*)&c))), (float)((t17 + (float)((*(float*)&c)))));
    int t1068 = (int)((Spatial*)t1008)->GetContext();
    *(int*)((char*)t1068 + 112) |= 2;
    return (t1068 + 112);
}

struct il2c_vc0_s00d9c100 {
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
    virtual int s45(int);
};


// @ 0x00d9c100
float SOCIAL_RESPOND_memory_block::FUN_00d9c100(cSPCreatureBase* c, cAbility* ability)
{
    int t1000;
    int t1001;
    int t1002;
    unsigned char t1;
    float t1005;
    int t1008;
    int t1011;
    int t1012;
    int t1015;
    int t1016;
    int t1018;
    int t1020;
    int t1021;
    int t1026;
    int t1027;
    float t1030;
    float t1031;
    float t1032;
    float a4 = *(float*)&c;
    int a8 = (int)ability;
    t1000 = (int)c;
    t1001 = (int)(*(int*)((char*)(t1000) + 2904));
    t1002 = (int)((unsigned int)(t1001) >> (int)9);
    t1 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    if (t1 != (unsigned char)0) {
        t1005 = (float)(*(float*)((char*)((int)(a8)) + 60));
        *(float*)&(a4) = (float)(t1005);
        t1008 = (int)SP::NounManager();
        t1011 = (int)(t1008);
        t1012 = (int)((cNounManager*)t1011)->GetItemID();
        t1015 = (int)(*(int*)((char*)(t1012)));
        t1016 = (int)(*(int*)((char*)(t1012) + 4));
        if (t1015 != t1016) {
            do {
                t1018 = (int)(*(int*)((char*)(t1015)));
                t1020 = (int)(*(int*)((char*)(t1018) + 2848));
                t1021 = (int)((SpeciesDB*)(t1020))->FindField10((unsigned int)((int)(*(int*)((char*)((int)(a8)) + 16))));
                if (t1021 != (int)(-1)) {
                    t1026 = (int)(t1018);
                    t1027 = (int)((il2c_vc0_s00d9c100*)(t1026))->s45((int)(t1021));
                    if (t1027 != (int)0) {
                        t1030 = (float)(*(float*)((char*)((int)(a8)) + 60));
                        t1031 = (float)(t1030 * (float)g_1582f18);
                        t1032 = (float)(t1031 + (float)(a4));
                        *(float*)&(a4) = (float)(t1032);
                    }
                }
                t1015 = (int)(t1015 + (int)4);
            } while (t1015 != t1016);
        }
        return (float)((float)(a4));
    }
    return (float)((float)0);
}

// @ 0x00d9c1a0
// Answers another creature's social: walk to it, wait for its turn, play the social it expects. A posse member only does so
// while the avatar has the same target; when the avatar answers, the rest of the posse joins in.
bool __cdecl SOCIAL_RESPOND_Tick(cSPCreatureBase* owner, int, int, int, int, SOCIAL_RESPOND_memory_block* memory, int, float dt)
{
    cSPCreatureBase* const creature = owner;
    if (!creature->IsTargeting(memory->Target()) || !ExtinguishTarget(memory->Target()))
        return false;
    if (creature->IsPosse()) {
        cSPCreatureBase* avatar = (cSPCreatureBase*)SP::NounManager()->GetAvatar();
        if (!avatar->IsTargeting(memory->Target()))
            return false;
    }
    switch (memory->mState) {
    case 0: {   // walking to the other creature
        bool arrived = false;
        memory->mCountdown -= dt;
        if (memory->mCountdown < 0.0f) {
            memory->mCountdown = g_1471064;
            memory->CalculateGroupContribution(creature);
            arrived = true;
        }
        if (ComputeBodyDistance((cSpatialObject*)&creature->mLoco_c0, memory->Target() ? (cSpatialObject*)&memory->Target()->mLoco_c0 : 0, 1) < kArrivalDistance
            || (arrived && creature->mLoco_c0.IsNearGoal())) {
            creature->mLoco_c0.FUN_ec();
            if (creature->IsAvatar()) {
                if (SP::GetCurrentGameMode() == 0x1654c10)
                    memory->mAnimHandle = creature->PlayAnimation(0x7a3d058, 1, -1);
                else
                    memory->mAnimHandle = creature->PlayAnimation(0xb4212a07, 1, -1);
                memory->mState = 1;
            } else
                memory->mState = 2;
        }
        break;
    }
    case 1:   // greeting it
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            memory->mAnimHandle = 0;
            memory->Target()->mpTree_b4c->mStimuli_08.Add(0x10000, 0, 5.0f, (StimulusTarget*)creature);
            SocialStimulus* stimulus = (SocialStimulus*)((::Stimuli*)&memory->Target()->mpTree_b4c->mStimuli_08)->Find(0x10000, 0);
            stimulus->mKind = 1;
            if (!memory->Target()->FUN_d4() || ((::CCM_s00c0_ddb0*)memory->Target())->e6a0()) {
                memory->mState = 2;
                return true;
            }
            return false;
        }
        break;
    case 2: {   // watching for its social
        SocialStimulus* stimulus = (SocialStimulus*)((::Stimuli*)&creature->mpTree_b4c->mStimuli_08)->Find(0x10000000, 0);
        if (stimulus && stimulus->mKind == 0) {
            memory->mSocialIdx = stimulus->mSocial;
            if (memory->mSocialIdx != -1) {
                cAbility* ability = (cAbility*)creature->FUN_b4(memory->mSocialIdx);
                memory->mAnimHandle = creature->PlayAnimation(((::TuningObj*)ability)->GetAt(0), 1, -1);
                memory->mAbilityType = ability->mField_08;
                memory->mExpectedAbilityType = ability->mField_10;
                memory->mState = 3;
                if (creature->IsAvatar()) {
                    ((cSPCreatureBase_s00c1_5310*)creature)->ApplyWave(ability->mFloat_104);
                    memory->Target()->mpTree_b4c->mStimuli_08.Add(0x10000000, 0, 3.402823466e+38f, 0);
                    SocialStimulus* response = (SocialStimulus*)((::Stimuli*)&memory->Target()->mpTree_b4c->mStimuli_08)->Find(0x10000000, 0);
                    response->mKind = 1;
                    response->mSocial = ability->mField_08;
                    response->mResponse = ability->mField_10;
                    response->mGroupContribution = memory->FUN_00d9c100(creature, ability);
                    response->mAnimHandle = memory->mAnimHandle;
                    // the rest of the posse joins in
                    cSPCreatureBase*** pack = (cSPCreatureBase***)((cNounManager*)SP::NounManager())->GetItemID();
                    for (cSPCreatureBase **it = pack[0], **end = pack[1]; it != end; ++it) {
                        cSPCreatureBase* member = *it;
                        int social = ((SpeciesDB*)((cListItem*)member)->mpDB_b20)->FindField10(ability->mField_10);
                        if (social != -1) {
                            member->mpTree_b4c->mStimuli_08.Add(0x10000000, 0, 2.0f, 0);
                            SocialStimulus* order = (SocialStimulus*)((::Stimuli*)&member->mpTree_b4c->mStimuli_08)->Find(0x10000000, 0);
                            order->mKind = 0;
                            order->mSocial = social;
                        }
                    }
                }
            }
            creature->mpTree_b4c->mStimuli_08.ClearAll(0x10000000, 0);
            return true;
        }
        break;
    }
    case 3:   // answering
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            if (creature->IsAvatar()) {
                memory->Target()->mpTree_b4c->mStimuli_08.Add(0x10000000, 0, 3.402823466e+38f, 0);
                SocialStimulus* response = (SocialStimulus*)((::Stimuli*)&memory->Target()->mpTree_b4c->mStimuli_08)->Find(0x10000000, 0);
                response->mKind = 2;
                response->mSocial = memory->mAbilityType;
                response->mResponse = memory->mExpectedAbilityType;
            }
            memory->mSocialIdx = 0;
            memory->mState = 2;
            memory->mAnimHandle = 0;
        }
        break;
    }
    return true;
}

// @ 0x00d9e570
// A tribe member fishes for the creature it targets: it takes food out of the tribe's store as a bundle, carries the
// bundle to the target, puts it on the ground in front of itself and tells the target where the food is.
#include "SP/MathHelpers.h"
#include "SP/PropertyHelpers.h"
#include "SPGonzago/TribeFishCallees.h"
extern "C" SP::cPropertyList* g_158128c;      // 0x0158128c, the tuning property list
extern "C" float g_1581338;                    // 0x01581338
namespace SP {
struct EngSub34 {  // defined in SPGonzago/_at_00ce0000.cpp; here the tribe's food store, a base of the tribe at +0x20c
    float GetTotalAmount() const;  // 0x00cee380
    int   mField_00;
};
}
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
// The tribe and the bundle stay views. The functions called on the tribe's food store (0x00cee380) and on the bundle's
// spatial object (0x00c88530) are defined on other stand-ins, which have to be bases here: converting a real SP::cTribe
// or SP::cGameBundle pointer to them adds a null check that retail does not have.
struct cFishTribeHead {
    u8 pad000[0x20c];
};
struct cFishTribe : cFishTribeHead, SP::EngSub34 {};
struct SpatialA : SP::cSpatialObject {  // defined in SPGonzago/_at_00c80000.cpp
    void SetValue(float);  // 0x00c88530
};
struct cFishBundleHead {
    virtual void v00();
    u8 pad04[0x30];
};
struct cFishBundle : cFishBundleHead, SpatialA {};   // a food bundle; its spatial object is the base at +0x34
struct cFishCarrierHead {
    virtual void v00();
    u8 pad04[0x30];
};
// The creature as what carries bundles. The container has to be a base here: passed as the address of
// cSPCreatureBase::mCombatPart_34 it is loaded into another register than retail's.
struct cFishCarrier : cFishCarrierHead, SP::cGameBundleContainer {};
namespace SP { class cBundleManager; }
struct cFishStimulus {
    u8          pad00[0x0c];
    SP::cTribe* mpTribe;                       // +0x0c
};
struct TribeFish_memory_block {
    int          mState;                       // +0x00
    void*        mAnimHandle;                  // +0x04
    cFishBundle* mpBundle;                     // +0x08
};
typedef rw::math::fpu::Vector3Template<float, 0> FishVector;
static inline FishVector FishSub(const FishVector& a, const FishVector& b)
{
    FishVector r = { a.x - b.x, a.y - b.y, a.z - b.z };
    return r;
}
static inline FishVector FishAdd(const FishVector& a, const FishVector& b)
{
    FishVector r = { a.x + b.x, a.y + b.y, a.z + b.z };
    return r;
}
static inline FishVector FishScale(const FishVector& a, float s)
{
    FishVector r = { a.x * s, a.y * s, a.z * s };
    return r;
}

bool __cdecl TribeFish_Tick(cSPCreatureBase* creature, int, int, int, int, TribeFish_memory_block* pMemory)
{
    TribeFish_memory_block* const memory = pMemory;
    cMemoryBlock* const block = creature->mpTree_b4c->mpBlock_600;
    cSPCreatureBase* const target = FireTarget((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature());
    if (!target)
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x15);
    switch (memory->mState) {
    case 0: {   // the cast: drop what it still carries
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            cFishBundle* const held = (cFishBundle*)((cFishCarrier*)creature)->GetBundle();
            if (held)
                ((void (__thiscall*)(SP::cBundleManager*, cFishBundle*, void*))FUN_00ac7de0)(SP::BundleManager(), held, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
        }
        if (creature->AnimationFinished(memory->mAnimHandle))
            memory->mState = 1;
        break;
    }
    case 1: {   // the catch: food leaves the tribe's store as a bundle, then the walk to the target starts
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            ((cSPCreatureCitizen_s00c2_5a50*)creature)->SetCurrentToolEffect(0, (unsigned int)-1);
            float amount = SP::GetPropertyFloat(g_158128c, 0xfd444753, 10.0f);
            if (!((cFishTribe*)((SP::cSPCreatureCitizen*)creature)->GetTribe()) || amount > ((cFishTribe*)((SP::cSPCreatureCitizen*)creature)->GetTribe())->GetTotalAmount())
                return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x15);
            amount = ((COrder*)SP::BundleManager())->FUN_00ac7d10(amount, (int)(SP::EngSub34*)((cFishTribe*)((SP::cSPCreatureCitizen*)creature)->GetTribe()), 0);
            memory->mpBundle = (cFishBundle*)((COrder*)SP::BundleManager())->FUN_00ac7ab0(amount, (COrder*)(SP::cGameBundleContainer*)(cFishCarrier*)creature, 5);
            ((cTribe_s00c9_47d0*)((SP::cSPCreatureCitizen*)creature)->GetTribe())->SquirtFishingSplash(-amount);
            memory->mpBundle->SetScale(0.4f);
            memory->mpBundle->SetValue(g_1581338);
            block->mField_1b0 = 1;
        }
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            const cSPVector3& targetPos = ((SP::cLocomotiveObject*)&((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature())->mLoco_c0)->GetPosition();
            const cSPVector3& pos = ((SP::cLocomotiveObject*)&creature->mLoco_c0)->GetPosition();
            const cSPVector3 toTarget = FishSub(targetPos, pos);
            cSPVector3 facing;
            SP::normalized_safe(&facing, &toTarget);
            SP::cLocomotiveObject& other = *(SP::cLocomotiveObject*)&((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature())->mLoco_c0;
            // slot 29 of the spatial object (0x00c37030) is the footprint radius
            const float mine = ((SP::cLocomotiveObject*)&creature->mLoco_c0)->SpatialSlot29();
            const float range = mine + other.SpatialSlot29() + 1.0f;
            creature->MoveToPointAndFacingAtSpeed(2, (const Vec3*)&targetPos, (const Vec3*)&facing, range, range);
            memory->mState = 2;
        }
        break;
    }
    case 2:   // walking
        if (creature->mLoco_c0.IsNearGoal()) {
            memory->mAnimHandle = (void*)((CreatureBase*)creature)->PlayAnimation(0x5654df5, true, -1);
            memory->mState = 3;
        }
        break;
    case 3: {   // putting the bundle down in front of itself
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            cFishBundle* const held = (cFishBundle*)((cFishCarrier*)creature)->GetBundle();
            if (held) {
                ((void (__thiscall*)(SP::cBundleManager*, cFishBundle*, void*))FUN_00ac7de0)(SP::BundleManager(), held, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
                SP::cLocomotiveObject& loco = *(SP::cLocomotiveObject*)&creature->mLoco_c0;
                const float reach = loco.SpatialSlot29() + 0.5f;
                const cSPVector3 ahead = FishScale(loco.GetFacing(), reach);
                const cSPVector3 from = FishAdd(loco.GetPosition(), ahead);
                const cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition(from);
                held->SetPosition(surface);
                Quaternion orientation;
                held->SetOrientation(*(const cSPQuaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&surface));
                memory->mpBundle = held;
            }
        }
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            cSPCreatureBase* const other = FireTarget((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature());
            if (!other)
                return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x15);
            cFishStimulus* const stimulus = (cFishStimulus*)((::Stimuli*)&other->mpTree_b4c->mStimuli_08)->Add(0x100000, 0, 3.402823466e+38f, (StimulusTarget*)memory->mpBundle);
            stimulus->mpTribe = ((SP::cSPCreatureCitizen*)other)->GetTribe();
            memory->mState = 4;
        }
        break;
    }
    case 4:   // done once the target no longer has the food stimulus
        if (!(target->mpTree_b4c->mActive_1c8 & 0x100000))
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x15);
        break;
    }
    return true;
}

// @ 0x00d9dce0
// A tribe member fishes for the animal it targets, to tame it: it takes food out of the tribe's store as a bundle,
// carries the bundle to the animal and puts it on the ground in front of itself. Once the animal has taken the food
// and the species relationship is 6, the animal joins the tribe's herd and the tribe member gets order 0x19 with it.
extern "C" int GetTutorialToolPrice(void* properties, unsigned int id, int defaultValue);   // 0x004e1c30, any int property (as SPGonzago/ToolPositionCallees.h has it)
#include "SP/cSpeciesArchetype.h"
char __cdecl FUN_00db5e80(void* pAnimal, void* pTribe);                  // 0x00db5e80, SPGonzago/SPTribeBehaviorTrees.cpp
struct Tribe;
unsigned int __fastcall GetTribeDiet(Tribe* pSelf);                      // 0x00c8e990, SPGonzago/SPTribe.cpp
struct cCreatureCitizen {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void* GiveOrder(void* pOrderInfo, void* pTarget, void* pParams);     // 0x00c275b0
};
struct cFeedStimulus {
    u8           pad00[0x0c];
    unsigned int mPoliticalID;                 // +0x0c
};

bool __cdecl TribeDomesticate_Tick(cSPCreatureBase* creature, int, int, int, int, TribeFish_memory_block* pMemory)
{
    SP::cSPCreatureCitizen* const citizen = (SP::cSPCreatureCitizen*)creature;
    TribeFish_memory_block* const memory = pMemory;
    cSPCreatureBase* const animal = (cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->ApplyCombatTarget();
    if (!BuildingTarget(animal))
        return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
    bool tamed = false;   // set once the animal has joined the herd: the behaviour ends then
    switch (memory->mState) {
    case 0: {   // the cast: drop what it still carries
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            cFishBundle* const held = (cFishBundle*)((cFishCarrier*)creature)->GetBundle();
            if (held)
                ((void (__thiscall*)(SP::cBundleManager*, cFishBundle*, void*))FUN_00ac7de0)(SP::BundleManager(), held, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
        }
        if (creature->AnimationFinished(memory->mAnimHandle))
            memory->mState = 1;
        break;
    }
    case 1: {   // the catch: as much food as the animal's species asks for leaves the tribe's store
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            ((cSPCreatureCitizen_s00c2_5a50*)creature)->SetCurrentToolEffect(0, (unsigned int)-1);
            int price = 5;
            const SP::cSpeciesArchetype* const archetype = ((SP::cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->ApplyCombatTarget())->GetArchetype();
            if (archetype)
                price = GetTutorialToolPrice(archetype->mpPropertyList, 0xeb69140e, price);
            cCreatureCombatPart* const carrier = &creature->mCombatPart_34;
            carrier->FUN_00cee330();
            const float taken = ((COrder*)SP::BundleManager())->FUN_00ac7d10((float)price, (int)(SP::EngSub34*)((cFishTribe*)citizen->GetTribe()), 0);
            if ((float)price > taken) {
                // not enough: the food goes back into the store
                ((COrder*)SP::BundleManager())->FUN_00ac7ab0(taken, (COrder*)(SP::EngSub34*)((cFishTribe*)citizen->GetTribe()), GetTribeDiet((Tribe*)citizen->GetTribe()));
                return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
            }
            ((cTribe_s00c9_47d0*)citizen->GetTribe())->ShowFishingString(-taken, &((SP::cLocomotiveObject*)&creature->mLoco_c0)->GetPosition());
            ((COrder*)SP::BundleManager())->FUN_00ac7ab0((float)price, (COrder*)carrier, 6);
        }
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            const cSPVector3& targetPos = ((SP::cLocomotiveObject*)&((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature())->mLoco_c0)->GetPosition();
            const cSPVector3& pos = ((SP::cLocomotiveObject*)&creature->mLoco_c0)->GetPosition();
            const cSPVector3 toTarget = FishSub(targetPos, pos);
            cSPVector3 facing;
            SP::normalized_safe(&facing, &toTarget);
            const float range = ((SP::cLocomotiveObject*)&creature->mLoco_c0)->SpatialSlot29() + ((SP::cLocomotiveObject*)&((cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature())->mLoco_c0)->SpatialSlot29() + 1.0f;
            creature->MoveToPointAndFacingAtSpeed(2, (const Vec3*)&targetPos, (const Vec3*)&facing, range, range);
            memory->mState = 2;
        }
        break;
    }
    case 2:   // walking
        if (creature->mLoco_c0.IsNearGoal()) {
            memory->mAnimHandle = (void*)((CreatureBase*)creature)->PlayAnimation(0x5654df5, true, -1);
            memory->mState = 3;
        }
        break;
    case 3: {   // putting the bundle down in front of itself
        unsigned int event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, 0, (int)memory->mAnimHandle, 0)) {
            cFishBundle* const held = (cFishBundle*)((cFishCarrier*)creature)->GetBundle();
            if (held) {
                ((void (__thiscall*)(SP::cBundleManager*, cFishBundle*, void*))FUN_00ac7de0)(SP::BundleManager(), held, ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer());
                SP::cLocomotiveObject& loco = *(SP::cLocomotiveObject*)&creature->mLoco_c0;
                const float reach = loco.SpatialSlot29() + 0.5f;
                const cSPVector3 ahead = FishScale(loco.GetFacing(), reach);
                const cSPVector3 from = FishAdd(loco.GetPosition(), ahead);
                const cSPVector3 surface = SP::PlanetModel()->DirectionToSurfacePosition(from);
                held->SetPosition(surface);
                Quaternion orientation;
                held->SetOrientation(*(const cSPQuaternion*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation(&orientation, (const Vec3*)&surface));
                memory->mpBundle = held;
            }
        }
        if (creature->AnimationFinished(memory->mAnimHandle)) {
            cSPCreatureBase* const other = (cSPCreatureBase*)BuildingTarget(((Simulator_cCreatureBase*)creature)->ApplyCombatTarget());
            if (!other)
                return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
            cFeedStimulus* const stimulus = (cFeedStimulus*)((::Stimuli*)&other->mpTree_b4c->mStimuli_08)->Add(0, 0x200, 3.402823466e+38f, (StimulusTarget*)memory->mpBundle);
            stimulus->mPoliticalID = citizen->GetPoliticalID();
            memory->mState = 4;
        }
        break;
    }
    case 4: {   // once the animal has taken the food it joins the herd
        if (animal->mpTree_b4c->mActive_1c8 & 0x20000000000ui64)
            break;
        if (((Goal*)SP::SpeciesRelationshipManager())->Resolve(&((SP::cSPCreatureBase*)animal)->mSpeciesKey, 0, 0) != 6)
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
        if (!FUN_00db5e80(animal, citizen->GetTribe()))
            return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
        cMemoryBlock* const block = creature->mpTree_b4c->mpBlock_600;
        unsigned int i = 0;
        if (i < block->mCount) {
            cMemoryBlockSlot* slot = block->mSlots_20;
            do {
                if (slot->mbUsed)
                    FUN_00da6270((cSPCreatureCitizen_s00da_5900*)slot->mpObject, 0x14);
                ++slot;
                ++i;
            } while (i < block->mCount);
        }
        ((cCreatureCitizen*)creature)->GiveOrder((void*)0x19, animal, 0);
        tamed = true;
        break;
    }
    }
    if (!tamed)
        return true;
    return FUN_00da6270((cSPCreatureCitizen_s00da_5900*)creature, 0x14);
}

// @ 0x00d9eb70
__declspec(noinline) cPoolObject* cSocialBandPool::GetObject(uint32_t nIndex)
{
    uint32_t nCount = (uint32_t)(mpEnd - mpBegin);
    uint32_t nSlot = nIndex & 0xbfffffff;
    if (nSlot < (uint32_t)nCount) {
        bool used = mpBegin[nSlot].mBits.mbUsed;
        if (!used)
            return (cPoolObject*)mpBegin[nSlot].mObject;
    }
    return nullptr;
}

// @ 0x00d9ebc0
__declspec(noinline) void cSocialBandPool::ReleaseObject(uint32_t nIndex)
{
    cPoolSlot* pSlot = mpBegin + nIndex;
    ((cPoolObject*)pSlot->mObject)->Destroy(0);

    uint32_t nHead = *(volatile uint32_t*)&mnHeadIndex;
    pSlot->mnLinkFlags = (pSlot->mnLinkFlags & 0xc0000000) | (nHead & 0x3fffffff) |
                         0x80000000;
    mnHeadIndex = nIndex;
    if (mnTailIndex == nIndex)
        mnTailIndex = ((::S*)this)->FUN_00d9d840(nIndex);
}

void Fd9ec20(int* first, int* last, CompareFn cmp); // 0x00d9ec20, the old view for the callers
struct CreatureV3 {
    float x, y, z;
    CreatureV3(const CreatureV3& v) : x(v.x), y(v.y), z(v.z) {}
};
// a 32-byte record: a 4-byte key and seven floats (memberwise copy, block assignment)
struct CreatureRec {
    unsigned int mKey;
    CreatureV3 mA;
    CreatureV3 mB;
    float mC;
};
typedef bool (*CreatureCmp)(const CreatureRec& a, const CreatureRec& b);
// @ 0x00d9ec20
void InsertionSort_d9ec20(CreatureRec* first, CreatureRec* last, CreatureCmp compare)
{
    // eastl::insertion_sort
    if (first != last) {
        CreatureRec *iCurrent, *iNext, *iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const CreatureRec temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

void Fd9ed10(int* first, int* last, CompareFn cmp); // 0x00d9ed10, the old view for the callers
// @ 0x00d9ed10
void InsertionSortSimple_d9ed10(CreatureRec* first, CreatureRec* last, CreatureCmp compare)
{
    // eastl::insertion_sort_simple (unguarded)
    for (CreatureRec* current = first; current != last; ++current) {
        CreatureRec* end = current;
        CreatureRec* prev = current;
        const CreatureRec temp(*current);
        for (--prev; compare(temp, *prev); --end, --prev)
            *end = *prev;
        *end = temp;
    }
}

struct CreatureHeapEntry {
    int id;
    Vector3 position;
    Vector3 direction;
    float weight;
    CreatureHeapEntry(const CreatureHeapEntry& other)
        : id(other.id), position(other.position), direction(other.direction), weight(other.weight) {}
};

typedef void (*AdjustHeapFn)(CreatureHeapEntry*, int, int, int, CreatureHeapEntry, CompareFn);  // 0x00d9d9a0

// @ 0x00d9edf0
void Fd9edf0(int* first, int* last, CompareFn cmp)
{
    CreatureHeapEntry* entries = reinterpret_cast<CreatureHeapEntry*>(first);
    int count = reinterpret_cast<CreatureHeapEntry*>(last) - entries;
    if (count >= 2) {
        int parent = ((count - 2) >> 1) + 1;
        do {
            --parent;
            ((AdjustHeapFn)&::FUN_00d9d9a0)(entries, parent, count, parent, entries[parent], cmp);
        } while (parent != 0);
    }
}

// @ 0x00d9ee70
void Fd9ee70(int* first, int* last, CompareFn cmp)
{
    CreatureHeapEntry* begin = reinterpret_cast<CreatureHeapEntry*>(first);
    CreatureHeapEntry* end = reinterpret_cast<CreatureHeapEntry*>(last);
    while (end - begin > 1) {
        int count = end - begin;
        CreatureHeapEntry value(end[-1]);
        end[-1] = *begin;
        ((AdjustHeapFn)&::FUN_00d9d9a0)(begin, 0, count - 1, 0, value, cmp);
        --end;
    }
}

// @ 0x00d9ef40
void Fd9ef40(int* first, int* last, Vector3 vec)
{
    int n = (last - first);
    if (n < 2)
        return;
    int hole = ((n - 2) >> 1) + 1;
    do {
        --hole;
        Fd9da80(first, hole, n, hole, first[hole], vec);
    } while (hole != 0);
}

// @ 0x00d9efa0
void SortCreatureHeap(int* first, int* last, Vector3 position)
{
    GonzagoHeap::sort<int*>(first, last, position, Fd9da80);
}

struct il2c_vc0_s00d9f010 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d9f010 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00d9f010 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00d9f010 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_013eb394[];
struct FixedPtrVec { void Free(); };                                              // 0x008e2b20
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00d9f010
__declspec(noinline) cSocialBand_s00da_5900::~cSocialBand_s00da_5900()
{
    int t1002 = (int)this;
    int t1003 = *(int*)((char*)t1002 + 484);
    if (t1003 != 0) {
        if (t1003 != *(int*)((char*)t1002 + 500)) {
            operator delete[]((void *)t1003);
        }
    }
    ((SP::cActionCircle_s00af_ab70*)(t1002 + 376))->~cActionCircle_s00af_ab70();
    int t1011 = *(int*)((char*)t1002 + 232);
    if (t1011 != 0) {
        ((il2c_vc0_s00d9f010*)t1011)->s1();
    }
    int t1017 = *(int*)((char*)t1002 + 228);
    if (t1017 != 0) {
        ((il2c_vc1_s00d9f010*)t1017)->s1();
    }
    ((FixedPtrVec*)(t1002 + 140))->Free();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 120))->Destroy();
    ((cStarRecordVector_s00ae_6970*)(t1002 + 100))->Destroy();
    int t1035 = *(int*)((char*)t1002 + 12);
    if (t1035 != 0) {
        ((il2c_vc2_s00d9f010*)t1035)->s1();
    }
    int t1040 = *(int*)((char*)t1002 + 8);
    if (t1040 != 0) {
        ((il2c_vc3_s00d9f010*)t1040)->s1();
    }
    *(int*)t1002 = (int)g_013eb394;
}

// @ 0x00d9f0a0
bool FindSocialBandGroup(cSPCreatureBase_s00d9_ec20* self, const int* key)
{
    if (((BehaviorMgr*)self)->IsEmpty())
        return false;
    cSocialBand_s00d9_ec20* band = (cSocialBand_s00d9_ec20*)gSocialBandPool.GetObject(*(unsigned int*)((char*)self + 0x1a8));
    if (band->mTribeID != key[0])
        return false;
    if (band->mField0c != key[1])
        return false;
    float dx = band->mPos.x - *(float*)&key[2];
    float dy = band->mPos.y - *(float*)&key[3];
    float dz = band->mPos.z - *(float*)&key[4];
    float xy = dx * dx;
    xy += dy * dy;
    if (xy + dz * dz < 400.0f)
        return true;
    return false;
}

// @ 0x00d9f130
int FindPrimaryAgentForSocialBandGroup(cSPCreatureBase_s00d9_ec20* self, void* agent)
{
    int t1004;
    int t1005;
    int t1013;
    int t1012;
    int t1018;
    unsigned char t2;
    int t1019;
    int t1021;
    int t1022;
    int t1023;
    unsigned char t1029;
    int t1032;
    int a4 = (int)self;
    int a8 = (int)agent;
    t1004 = (int)((int)(int)gSocialBandPool.mpBegin);
    t1005 = (int)(((int)((int)(int)gSocialBandPool.mpEnd)) - t1004);
    t1013 = (int)(t1005 / (int)528);
    t1012 = (int)(((int)(*(int*)((char*)((int)(a4)) + 424))) & (int)(-1073741825));
    do {
        if ((unsigned int)(t1012) < (unsigned int)(t1013)) {
            t1018 = (int)((unsigned int)(((int)(*(int*)((char*)(((int)(((int)(t1012) * 528) + t1004))))))) >> (int)31);
            t2 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1);
            if (t2 == (unsigned char)0) {
                t1019 = (int)(((int)(((int)(t1012) * 528) + t1004)) + (int)4);
                break;
            }
        }
        t1019 = (int)((int)0);
    } while (0);
    if ((int)(a8) != (int)0) {
        t1021 = (int)(*(int*)((char*)(t1019) + 8));
        t1022 = (int)((int)(a8));
        t1023 = (int)((SP::cSPCreatureCitizen*)(t1022))->GetTribe();
        if (t1023 == t1021) {
            t1029 = (unsigned char)((int)(*(int*)((char*)(((int)(*(int*)((char*)((int)(a8)) + 2892)))) + 472)) != (int)((int)(-1267824637)));
            return (int)(t1029);
        }
    }
    t1032 = (int)((int)2);
    return (int)(t1032);
}

// @ 0x00d9f1c0
#define F1C0_CAT2(a, b) a##b
#define F1C0_CAT(a, b) F1C0_CAT2(a, b)
#define F1C0_PAD virtual void F1C0_CAT(pad_, __COUNTER__)();
#define F1C0_PAD2 F1C0_PAD F1C0_PAD
#define F1C0_PAD4 F1C0_PAD2 F1C0_PAD2
#define F1C0_PAD8 F1C0_PAD4 F1C0_PAD4
#define F1C0_PAD16 F1C0_PAD8 F1C0_PAD8
struct tSpatialSub_s00d9_f1c0 {                            // object embedded at creature +0xc0
    F1C0_PAD16 F1C0_PAD16 F1C0_PAD16 F1C0_PAD8 F1C0_PAD2 F1C0_PAD   // slots 0 .. 0xe8
    virtual void Slot_ec();                                // +0xec
};
struct tBrainEntry_s00d9_f1c0 {                            // object at brain +0x600 (id at +0x1a8)                            // object at brain +0x600 (id at +0x1a8)
};
static __forceinline cSocialBand_s00d9_ec20* GetBand_d9f1c0(uint32_t nIndex)
{
    uint32_t nCount = (uint32_t)((cPoolSlot*)gSocialBandPool.mpEnd - (cPoolSlot*)gSocialBandPool.mpBegin);
    uint32_t nSlot = nIndex & 0xbfffffff;
    if (nSlot < nCount) {
        bool used = ((cPoolSlot*)gSocialBandPool.mpBegin)[nSlot].mBits.mbUsed;
        if (!used)
            return (cSocialBand_s00d9_ec20*)((cPoolSlot*)gSocialBandPool.mpBegin)[nSlot].mObject;
    }
    return 0;
}
bool SOCIAL_BAND_REACT_Activate(cSPCreatureBase_s00d9_ec20* self, double a2, unsigned int a3, unsigned int a4, nSPBehaviorTree::behavior_memory_block* a5, nSPBehaviorTree::behavior_memory_block* a6, float a7)
{
    nSPBehaviorTree::behavior_memory_block* pBlock = a5;
    if (pBlock) {
        pBlock->Data[0] = 0;
        pBlock->Data[1] = 0;
        pBlock->Data[2] = 0;
        pBlock->Data[3] = 0;
        ((char*)pBlock)[0x10] = 0;
    }
    void* pIface = self ? self->v0c(0x4f176642) : 0;
    tBrainEntry_s00d9_f1c0* pEntry = *(tBrainEntry_s00d9_f1c0**)(*(char**)((char*)self + 0xb4c) + 0x600);
    cSocialBand_s00d9_ec20* band = GetBand_d9f1c0(*(uint32_t*)((char*)pEntry + 0x1a8));
    if (pIface) {
        char* pCurrent = (char*)((::EntryState*)pEntry)->CurrentId();
        if (*(int*)(*(char**)(pCurrent + 0xb4c) + 0x1d8) != (int)0xb46e8803)
            ((::EntryState*)pEntry)->SetCurrent((unsigned int)(self));
    }
    ((tSpatialSub_s00d9_f1c0*)((char*)self + 0xc0))->Slot_ec();
    tBandAspect_s00d9_f1c0* pAspect = band->mpTarget;
    self->v84((int)pAspect, 0, 2);
    pBlock->Data[1] = 0;
    pBlock->Data[0] = 0;
    return true;
}

void FUN_00c123f0();                                                           // 0x00c123f0
void FUN_00c12400();                                                           // 0x00c12400
struct cBandCreature_00d9f2c0 {
    char   mPad000[0xc0];
    char   mLoco[0xb4c - 0xc0];                                                // +0xc0
    char*  mpBehavior;                                                         // +0xb4c
    int  PlayAnimation(unsigned int id) { return ((CreatureBase*)this)->PlayAnimation(id, 1, -1); }
    bool AnimationFinished(int slot) { return ((bool (__thiscall*)(void*, int))&FUN_00c123f0)(this, slot); }
};
struct cPlayingBand_00d9f2c0 { int mWord0; int mStage; char mPad08[0x38 - 0x08]; float mScore; };   // a social band: +0x04, +0x38
static inline const int& LesserOf(const int& a, const int& b) { return b < a ? b : a; }

// @ 0x00d9f2c0
// A creature watching a band play: walk up, listen, then show a score from 1 to 10 and cheer for a perfect one.
namespace SP {
bool SOCIAL_BAND_REACT_Tick(void * self, double a2, unsigned int a3, unsigned int a4, nSPBehaviorTree::behavior_memory_block * a5, nSPBehaviorTree::behavior_memory_block * a6, float a7)
{
    SocialBandState* const state = (SocialBandState*)a5;
    cBandCreature_00d9f2c0* const creature = (cBandCreature_00d9f2c0*)self;
    char* const target = *(char**)(creature->mpBehavior + 0x600);
    cPlayingBand_00d9f2c0* const band = (cPlayingBand_00d9f2c0*)GetBand_d9f1c0(*(uint32_t*)(target + 0x1a8));
    if (((::FindStuffState_s00a7_5010*)target)->IsFinished())
        return false;
    if (((Stimuli*)(creature->mpBehavior + 8))->Find(0, 0x80))
        return false;
    switch (state->mMode) {
    case 0:
        if (((SP::cSPCreatureCitizen*)creature)->ApplyOrder(0, true) && ((CLocoObject*)creature->mLoco)->IsNearGoal())
            state->mMode = 1;
        break;
    case 1:
        if (band->mStage == 5) {
            state->mAnimHandle = creature->PlayAnimation(0x750923cf);
            state->mField04 = 0;
            state->mMode = 2;
        } else if (creature->AnimationFinished(0)) {
            creature->PlayAnimation(0x7477fc4c);
        }
        break;
    case 2:
        if (band->mStage == 6) {
            switch (LesserOf(SseTruncToInt(band->mScore), 10)) {
            case 0:
            case 1: ((CCM_s00c0_ddb0*)creature)->e640('1rcs'); break;
            case 2: ((CCM_s00c0_ddb0*)creature)->e640('2rcs'); break;
            case 3: ((CCM_s00c0_ddb0*)creature)->e640('3rcs'); break;
            case 4: ((CCM_s00c0_ddb0*)creature)->e640('4rcs'); break;
            case 5: ((CCM_s00c0_ddb0*)creature)->e640('5rcs'); break;
            case 6: ((CCM_s00c0_ddb0*)creature)->e640('6rcs'); break;
            case 7: ((CCM_s00c0_ddb0*)creature)->e640('7rcs'); break;
            case 8: ((CCM_s00c0_ddb0*)creature)->e640('8rcs'); break;
            case 9: ((CCM_s00c0_ddb0*)creature)->e640('9rcs'); break;
            case 10: ((CCM_s00c0_ddb0*)creature)->e640('0rcs'); break;
            }
            state->mAnimHandle = ((cSPCreatureBase_s00c1_2310*)creature)->InterruptAnimation(0x5472be56, -1, 0);
            state->mMode = 4;
        }
        break;
    case 4: {
        uint32_t event;
        if (((CreatureBase_s00c1_4350*)creature)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, state->mAnimHandle, 1)) {
            if (band->mScore >= 10.0f)
                ((CreatureBase*)creature)->OneShotOverheadEffect(0x95aac3b8);
            state->mMode = 5;
        }
        break;
    }
    case 5:
        if (((bool (__thiscall*)(void*, int))&FUN_00c12400)(creature, state->mAnimHandle))
            return false;
        break;
    }
    return true;
}
}  // namespace SP

// @ 0x00d9f530
int* Fd9f530(unsigned int id)
{
    SocialBandSlot* const slots = (SocialBandSlot*)gSocialBandPool.mpBegin;
    const unsigned int count = (unsigned int)((SocialBandSlot*)gSocialBandPool.mpEnd - slots);
    const unsigned int u = id & 0xbfffffff;
    if (u < count) {
        const bool used = slots[u].mUsed;
        if (!used)
            return slots[u].mBand;
    }
    return 0;
}

// @ 0x00d9f580
void Fd9f580(int* first, int* mid, int* last, CompareFn cmp)
{
    Fd9edf0(first, mid, cmp);
    if (mid < last) {
        int count = (int)(((char*)last - (char*)mid - 1) >> 5) + 1;
        int* e = mid + 3;
        do {
            int* prev = e - 3;
            if (cmp(prev, first)) {
                int v0 = prev[0], v1 = e[-2], v2 = e[-1], v3 = e[0];
                int v4 = e[1], v5 = e[2], v6 = e[3], v7 = e[4];
                for (int i = 0; i < 8; ++i)
                    prev[i] = first[i];
                Fd9d9a0(first, 0, (int)((char*)mid - (char*)first) >> 5, 0,
                         v0, v1, v2, v3, v4, v5, v6, v7, cmp);
            }
            e += 8;
            --count;
        } while (count != 0);
    }
    Fd9ee70(first, mid, cmp);
}

// @ 0x00d9f660
extern "C" int* Fd9f660(int* first, int* last, void* pivot, Vector3 key) throw(...)
{
    for (;;) {
        while (true) {
            char* pv = pivot ? (char*)pivot + 0xc0 : 0;
            char* q = *first ? (char*)*first + 0xc0 : 0;
            if (!((KeyCmp*)(void*)&key)->Compare(q, pv))
                break;
            ++first;
        }
        do {
            --last;
            char* r = *last ? (char*)*last + 0xc0 : 0;
            char* pv2 = pivot ? (char*)pivot + 0xc0 : 0;
            if (!((KeyCmp*)(void*)&key)->Compare(pv2, r))
                break;
        } while (true);
        if (first >= last)
            return first;
        int t = *first;
        *first = *last;
        *last = t;
        ++first;
    }
}

// @ 0x00d9f6f0
extern "C" void Fd9f6f0(int* first, int* mid, int* last, Vector3 vec) throw(...)
{
    Fd9ef40(first, mid, vec);
    for (int* p = mid; p < last; ++p) {
        char* a0 = *first ? (char*)*first + 0xc0 : 0;
        char* ap = *p ? (char*)*p + 0xc0 : 0;
        if (((KeyCmp*)(void*)&vec)->Compare(ap, a0)) {
            int v = *p;
            int f = *(volatile int*)first;
            *p = f;
            Fd9da80(first, 0, (int)((char*)mid - (char*)first) >> 2, 0, v, vec);
        }
    }
    SortCreatureHeap(first, mid, vec);
}

// @ 0x00d9f7e0
__declspec(noinline) SocialRespond* SocialRespond::Deactivate()
{
    float t1001;
    int t1003;
    int t1004;
    int t1005;
    int t1006;
    t1001 = (float)((float)0);
    t1003 = (int)this;
    t1004 = (int)((int)0);
    *(int*)((char*)(t1003)) = (int)(t1004);
    *(int*)((char*)(t1003) + 4) = (int)(t1004);
    *(int*)((char*)(t1003) + 12) = (int)(t1004);
    *(int*)((char*)(t1003) + 20) = (int)(t1004);
    *(int*)((char*)(t1003) + 8) = (int)((int)1);
    *(unsigned char*)((char*)(t1003) + 36) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 37) = (unsigned char)((unsigned char)(t1004));
    *(unsigned char*)((char*)(t1003) + 44) = (unsigned char)((unsigned char)(t1004));
    *(float*)((char*)(t1003) + 24) = (float)(t1001);
    *(float*)((char*)(t1003) + 28) = (float)(t1001);
    *(float*)((char*)(t1003) + 40) = (float)(t1001);
    *(int*)((char*)(t1003) + 60) = (int)(t1004);
    *(unsigned char*)((char*)(t1003) + 64) = (unsigned char)((unsigned char)(t1004));
    *(int*)((char*)(t1003) + 76) = (int)(t1004);
    *(int*)((char*)(t1003) + 80) = (int)(t1004);
    *(int*)((char*)(t1003) + 84) = (int)(t1004);
    *(int*)((char*)(t1003) + 88) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1003 + (int)116);
    *(float*)((char*)(t1003) + 68) = (float)(t1001);
    *(float*)((char*)(t1003) + 72) = (float)(t1001);
    *(int*)((char*)(t1003) + 108) = (int)(t1005);
    *(int*)((char*)(t1003) + 96) = (int)(t1005);
    *(int*)((char*)(t1003) + 92) = (int)(t1005);
    _ReadWriteBarrier();
    t1006 = (int)(t1005 + (int)12);
    *(int*)((char*)(t1003) + 100) = (int)(t1006);
    return (SocialRespond*)t1003;
}

// @ 0x00d9f990
struct Vec3Vector_s00d9_f990 {
    Vec3Data* mpBegin;   // +0x00
    Vec3Data* mpEnd;     // +0x04
    Vec3Data* mpCap;     // +0x08
};
void __fastcall Fd9f990(Vec3Vector_s00d9_f990* self, int /*unused edx*/, Vec3Data* pos, unsigned int n, const Vec3Data* value)   // ecx = vector, 3 stack args
{
    if ((unsigned int)(self->mpCap - self->mpEnd) < n) {
        unsigned int count = (unsigned int)(self->mpEnd - self->mpBegin);
        unsigned int newcap = count * 2;
        if (count == 0)
            newcap = 1;
        if (newcap <= count + n)
            newcap = count + n;
        Vec3Data* nb = (Vec3Data*)CopyVec3Range((Vec3*)self->mpBegin, (Vec3*)pos, 0);
        CopyVec12(nb, n, value);
        Vec3Data* nc = (Vec3Data*)CopyVec3Range((Vec3*)pos, (Vec3*)self->mpEnd, (Vec3*)(nb + n));
        self->mpBegin = 0;
        self->mpEnd = nc;
        self->mpCap = (Vec3Data*)(newcap * sizeof(Vec3Data));
    } else if (n != 0) {
        Vec3Data tmp = *value;
        Vec3Data* cur = self->mpEnd;
        unsigned int elems = (unsigned int)(cur - pos);
        if (n < elems) {
            Vec3Data* p = cur - n;
            Vec3Data* out;
            ((void (__cdecl*)(void*, void*, void*, void*, const void*))&F4797a0)(&out, p, cur, cur, pos);
            self->mpEnd += n;
            Fabced0(out, p, cur);
            eastl::fill_imp<0>::do_fill((EA::Text::AnalysisInfo*)out, (EA::Text::AnalysisInfo*)out + n, *(const EA::Text::AnalysisInfo*)&tmp);
            return;
        }
        unsigned int extra = n - elems;
        CopyVec12(cur, extra, &tmp);
        self->mpEnd += extra;
        Vec3Data* out;
        ((void (__cdecl*)(void*, void*, void*, void*, const void*))&F4797a0)(&out, pos, cur, self->mpEnd, pos);
        self->mpEnd += elems;
        eastl::fill_imp<0>::do_fill((EA::Text::AnalysisInfo*)pos, (EA::Text::AnalysisInfo*)cur, *(const EA::Text::AnalysisInfo*)&tmp);
    }
}

// Declarations the functions below use (from s00d9fb20.cpp).
namespace port_00d9fb20 {
__forceinline void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
{
    return ::operator new[]((int)size, name, flags, debugFlags, file, line);
}
}

namespace port_00d9fb20 {
__forceinline void __cdecl Deallocate(void* p) { ::operator delete[](p); }
}

namespace port_00d9fb20 {
extern const char kAllocatorName[];
}

namespace port_00d9fb20 {
extern const char kAllocatorFile[];
}

namespace port_00d9fb20 {
struct Element {
    int   m00;
    float m04;
    float m08;
    float m0c;
    float m10;
    float m14;
    float m18;
    float m1c;
    Element(const Element& x) : m00(x.m00), m04(x.m04), m08(x.m08), m0c(x.m0c), m10(x.m10), m14(x.m14), m18(x.m18), m1c(x.m1c) {}
};
}

namespace port_00d9fb20 {
struct ElementIterator {
    Element* mpCurrent;
    ElementIterator() : mpCurrent(0) {}
};
}

namespace port_00d9fb20 {
struct NotTrivial {};
}

namespace port_00d9fb20 {
ElementIterator UninitializedCopyImpl(const Element* first, const Element* last, Element* dest, NotTrivial);
}

namespace port_00d9fb20 {
Element* UninitializedCopyPtrImpl(Element* first, Element* last, Element* dest);
}

namespace port_00d9fb20 {
void UninitializedFillNImpl(Element* dest, unsigned n, const Element* value, NotTrivial);
}

namespace port_00d9fb20 {
Element* CopyBackward(Element* first, Element* last, Element* destEnd);
}

namespace port_00d9fb20 {
void Fill(Element* first, Element* last, const Element* value);
}

namespace port_00d9fb20 {
static __forceinline Element* UninitializedCopy(Element* first, Element* last, Element* dest)
{
    NotTrivial tag;
    const ElementIterator it(UninitializedCopyImpl(first, last, dest, tag));
    return it.mpCurrent;
}
}

namespace port_00d9fb20 {
static __forceinline void UninitializedFillN(Element* dest, unsigned n, const Element* value)
{
    NotTrivial tag;
    UninitializedFillNImpl(dest, n, value, tag);
}
}

namespace port_00d9fb20 {
static __forceinline Element* UninitializedCopyPtr(Element* first, Element* last, Element* dest)
{
    return UninitializedCopyPtrImpl(first, last, dest);
}
}

namespace port_00d9fb20 {
// eastl::fixed_vector<Element>
struct ElementVector {
    Element* mpBegin;       // +0x00
    Element* mpEnd;         // +0x04
    Element* mpCapacity;    // +0x08
    int      mAllocator;    // +0x0c
    Element* mpPoolBegin;   // +0x10
    void InsertValues(Element* position, unsigned n, const Element& value);
};
}

namespace port_00d9fb20 {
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
        T* pNewEnd = UninitializedCopyPtr(self->mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, &value);
        pNewEnd = UninitializedCopyPtr(position, self->mpEnd, pNewEnd + n);
        if (self->mpBegin && self->mpBegin != self->mpPoolBegin)
            Deallocate(self->mpBegin);
        self->mpBegin = pNewData;
        self->mpEnd = pNewEnd;
        self->mpCapacity = pNewData + nNewSize;
    }
}
}

namespace port_00d9fb20 {
// @ 0x00d9fb20
__declspec(noinline) void ElementVector::InsertValues(Element* position, unsigned n, const Element& value)
{
    DoInsertValues(this, position, n, value);
}
}

// @ 0x00d9fd00
void __cdecl FUN_00d9fd00(void** first, void** last, int depth, Cmp3 cmp)
{
    while (last - first > 28 && depth > 0) {
        void** cut = (void**)Fd9f660((int*)first, (int*)last, *((void** (__cdecl*)(void**, void**, void**, Cmp3))&FUN_00d9b840)(first, first + (last - first) / 2, last - 1, cmp), (const Vector3&)cmp);
        FUN_00d9fd00(cut, last, --depth, cmp);
        last = cut;
    }
    if (depth == 0)
        Fd9f6f0((int*)first, (int*)last, (int*)last, (const Vector3&)cmp);
}

// @ 0x00d9fe20
GlyphLayoutInfo* __cdecl FUN_00d9fe20(GlyphLayoutInfo* first, GlyphLayoutInfo* last, GlyphLayoutInfo pivot, GlyphPred pred)
{
    int t17;
    int t18;
    int t1006;
    int t1007;
    int t1009;
    int t1012;
    int t1013;
    int t1016;
    int t1017;
    float t1020;
    int t1021;
    float t1022;
    float t1023;
    float t1024;
    float t1025;
    float t1026;
    float t1027;
    int t1028;
    int t1030;
    int t1035;
    int v_l32[8];
    int t1036;
    int t1043;
    t17 = (int)first;
    t18 = (int)last;
    for (;;) {
        t1006 = (int)pred;
        t1007 = (int)((int)&pivot);
        t1009 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t17), (int)(t1007));
        if ((unsigned char)(t1009) != (unsigned char)0) {
            t17 = (int)(t17 + (int)32);
        } else {
            t18 = (int)(t18 - (int)32);
            t1012 = (int)((int)&pivot);
            t1013 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t1012), (int)(t18));
            if ((unsigned char)(t1013) != (unsigned char)0) {
                do {
                    t18 = (int)(t18 - (int)32);
                    t1016 = (int)((int)&pivot);
                    t1017 = (int)((int (__cdecl*)(int, int))(t1006))((int)(t1016), (int)(t18));
                } while ((unsigned char)(t1017) != (unsigned char)0);
            }
            if ((unsigned int)(t17) >= (unsigned int)(t18)) {
                break;
            }
            t1020 = (float)(*(float*)((char*)(t17) + 4));
            t1021 = (int)(*(int*)((char*)(t17)));
            (*(float*)&v_l32[1]) = (float)(t1020);
            t1022 = (float)(*(float*)((char*)(t17) + 8));
            (*(float*)&v_l32[2]) = (float)(t1022);
            t1023 = (float)(*(float*)((char*)(t17) + 12));
            (*(float*)&v_l32[3]) = (float)(t1023);
            t1024 = (float)(*(float*)((char*)(t17) + 16));
            (*(float*)&v_l32[4]) = (float)(t1024);
            t1025 = (float)(*(float*)((char*)(t17) + 20));
            (*(float*)&v_l32[5]) = (float)(t1025);
            t1026 = (float)(*(float*)((char*)(t17) + 24));
            (*(float*)&v_l32[6]) = (float)(t1026);
            t1027 = (float)(*(float*)((char*)(t17) + 28));
            t1028 = (int)(t17);
            t1030 = (int)(t18);
            memcpy((void*)(t1028), (const void*)(t1030), (unsigned int)((int)32));
            t1035 = (int)((int)&v_l32);
            t1036 = (int)(t18);
            (*(int*)&v_l32[0]) = (int)(t1021);
            (*(float*)&v_l32[7]) = (float)(t1027);
            memcpy((void*)(t1036), (const void*)(t1035), (unsigned int)((int)32));
            t17 = (int)(t17 + (int)32);
        }
    }
    t1043 = (int)(t17);
    return (GlyphLayoutInfo*)t1043;
}

struct Hints_00d9ff00 {
};
// @ 0x00d9ff00
void X::FUN_00d9ff00()
{
    if (mObj2 != 0 && mSavedF > g_zero) {
        const float* p = &mSavedF;
        if (gDAT_158137c > *p)
            p = &gDAT_158137c;
        mObj2->f2cc = *p;
    }
    ((VecErase*)&mSkins)->erase(mSkins.mpBegin, mSkins.mpEnd);
    if (mCommunity != 0) {
        Community* c = mCommunity;
        mCommunity = 0;
        c->Release();
    }
    if (mObj2 != 0) {
        Object2* o = mObj2;
        mObj2 = 0;
        o->Release();
    }
    if (mEntity != 0) {
        Entity* e = mEntity;
        mEntity = 0;
        e->Release();
    }
    AT* at = (AT*)GetSystemAT();
    if (at != 0) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, 0x1c0ea007);
        at->v3c(0x34753aa, 1.0f);
        at->v58();
    }
    at = (AT*)GetSystemAT();
    if (at != 0) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, 0x203e9874);
        at->v3c(0x34753aa, 0.0f);
        at->v58();
    }
    MS* ms = (MS*)SP::MessageServer();
    ms->m2c(this, 0x41638ca, 0xffffd8f1);
    if (mMarker != 0)
        mMarker->SetFlag(0);
    ((cUIHints*)SP::HintManager())->UnTriggerHint(0xe807e90c, true);
}

// @ 0x00da0070
void X::FUN_00da0070(int* pCreature)
{
    VecErase* v = (VecErase*)((char*)this + 0x64);
    int* end = v->mpEnd;
    int mgr = *(int*)(*(int*)((char*)pCreature + 0xb4c) + 0x600);
    int* it = v->mpBegin;
    while (it != end && *it != (int)pCreature)
        ++it;
    IRefLite** __restrict pp = (IRefLite**)&pCreature;
    if (it != end)
        it = (int*)FUN_00b6f4f0((ARCObj*)(it + 1), (ARCObj*)end, (ARCObj*)it, pp);
    v->erase(it, end);
    Poly* p = (Poly*)((VObj*)pCreature)->p3(0x4f176642);
    if (p != 0) {
        SP::cSPCreatureCitizen* c = (SP::cSPCreatureCitizen*)p;
        if (c->IsLeader())
            FUN_00bc9b60((char*)mgr);
    }
    if (v->mpBegin == v->mpEnd)
        FUN_00bc9b60((char*)mgr);
    *(int*)((char*)pCreature + 0xb58) &= 0xffffffdf;
    SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)(SP::cSPCreatureCitizen*)pCreature);
}

// @ 0x00da0120
void X::FUN_00da0120(int* pCreature)
{
    int** v = (int**)((char*)this + 0x78);
    int mgr = *(int*)(*(int*)((char*)pCreature + 0xb4c) + 0x600);
    int* it = v[0];
    int* end = v[1];
    while (it != end) {
        if (*it == (int)pCreature)
            break;
        ++it;
    }
    IRefLite** __restrict pp = (IRefLite**)&pCreature;
    if (it != end)
        it = (int*)FUN_00b6f4f0((ARCObj*)(it + 1), (ARCObj*)end, (ARCObj*)it, pp);
    ((VecErase*)v)->erase(it, end);
    if (v[0] == v[1])
        FUN_00bc9b60((char*)mgr);
    *(int*)((char*)pCreature + 0xb58) |= 0x20;
    PosSub* sub = (PosSub*)((char*)pCreature + 0xc0);
    __assume(sub != 0);
    SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)sub);
}

// @ 0x00da01a0
void X::FUN_00da01a0()
{
    char* self = (char*)this;
    *(char*)(self + 0x58) = 1;
    *(char*)(self + 0x51) = 0;

    unsigned nC = 0;
    unsigned nB = 0;
    unsigned nA = 0;

    // pass 1: interrupt the animations named by the state query of every tracked object
    int* pEndA = *(int**)(self + 0x68);
    for (int* it = *(int**)(self + 0x64); it != pEndA; ++it) {
        if (*it == 0)
            continue;
        void* pObj = ((VObj*)*it)->p3(0x4f176642);
        if (pObj == 0)
            continue;
        cSPCreatureBase_s00d9_fb20* pCreature = (cSPCreatureBase_s00d9_fb20*)pObj;
        BehaviorTreeData* pBT = *(BehaviorTreeData**)((char*)pCreature + 0xb4c);
        nSPBehaviorTree::behavior_tree_memory* pMem = (nSPBehaviorTree::behavior_tree_memory*)&pBT->mGoalTable;
        nSPBehaviorTree::behavior_memory_block* pBlock = &pMem->Blocks[pMem->CurrentTreeDepth - 1].BehaviorBlock;
        int nState = pCreature->FUN_00c22dc0();
        if (*(char*)&pBlock->Data[4] != 0) {
            *(char*)&pBlock->Data[4] = 0;
            switch (nState) {
            case 4:
                pBlock->Data[1] = pCreature->InterruptAnimation(0x5508f836, -1, 0);
                ++nA;
                break;
            case 5:
                pBlock->Data[1] = pCreature->InterruptAnimation(0x7508f905, -1, 0);
                ++nB;
                break;
            case 6:
                pBlock->Data[1] = pCreature->InterruptAnimation(0xb508f8da, -1, 0);
                ++nC;
                break;
            }
        }
        if (*(float*)(self + 0x54) > 0.0f) {
            *(char*)&pBlock->Data[4] = 0;
            *(float*)(self + 0x54) = 0.0f;
        }
    }

    AT* at = (AT*)GetSystemAT();
    if (at != 0) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, 0x3415c241);
        at->v3c(0x34753aa, (float)nB);
        at->v58();
    }
    at = (AT*)GetSystemAT();
    if (at != 0) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, 0xe3f56950);
        at->v3c(0x34753aa, (float)nC);
        at->v58();
    }
    at = (AT*)GetSystemAT();
    if (at != 0) {
        at->v38(0x3cdd1a9);
        at->v40(0x34753a7, 0x29e31a31);
        at->v3c(0x34753aa, (float)nA);
        at->v58();
    }

    unsigned nSel = 0;
    switch (*(int*)(self + 0x1dc)) {
    case 0: nSel = nB; break;
    case 1: nSel = nC; break;
    case 2: nSel = nA; break;
    }

    unsigned nTotal = nA + nB + nC;

    if (nSel >= *(unsigned*)(self + 0x1e0)) {
        ((cScaleHelper*)this)->FUN_00d9ccc0(*(float*)(self + 0x3c), 1.0f);
        at = (AT*)GetSystemAT();
        if (at != 0) {
            at->v38(0x3cdd1a9);
            at->v40(0x34753a7, 0x52fb8f90);
            at->v3c(0x34753aa, 1.0f);
            at->v58();
        }
    } else if (nSel > 0) {
        ((cScaleHelper*)this)->FUN_00d9ccc0(((float)nSel / (float)*(unsigned*)(self + 0x1e0)) * *(float*)(self + 0x3c), 1.0f);
        at = (AT*)GetSystemAT();
        if (at != 0) {
            at->v38(0x3cdd1a9);
            at->v40(0x34753a7, 0x52fb8f90);
            at->v3c(0x34753aa, 1.0f);
            at->v58();
        }
    } else if (nTotal > 0) {
        ((cScaleHelper*)this)->FUN_00d9ccc0((float)nTotal * gDAT_158131c, 1.0f);
    }

    // pass 2: restart the animation of every object that is still in the live set
    int* pEndB = *(int**)(self + 0x7c);
    for (int* it = *(int**)(self + 0x78); it != pEndB; ++it) {
        cSPCreatureBase_s00d9_fb20* pCreature = (cSPCreatureBase_s00d9_fb20*)*it;
        BehaviorTreeData* pBT = *(BehaviorTreeData**)((char*)pCreature + 0xb4c);
        nSPBehaviorTree::behavior_tree_memory* pMem = (nSPBehaviorTree::behavior_tree_memory*)&pBT->mGoalTable;
        nSPBehaviorTree::behavior_memory_block* pBlock = &pMem->Blocks[pMem->CurrentTreeDepth - 1].BehaviorBlock;
        int* pLiveEnd = (int*)mSkins.mpEnd;
        int* pFound = (int*)mSkins.mpBegin;
        while (pFound != pLiveEnd && *pFound != (int)pCreature)
            ++pFound;
        if (pFound != (int*)mSkins.mpEnd) {
            pCreature->FUN_00c17350(0x950a2438, 0);
            if (nSel >= *(unsigned*)(self + 0x1e0)) {
                pBlock->Data[1] = 3;
                pBlock->Data[2] = pCreature->InterruptAnimation(0xf50923e7, -1, 0);
            } else if (nSel > 0) {
                pBlock->Data[1] = 2;
                pBlock->Data[2] = pCreature->InterruptAnimation(0xd50923db, -1, 0);
            } else {
                pBlock->Data[1] = 1;
                pBlock->Data[2] = pCreature->InterruptAnimation(0x95092408, -1, 0);
            }
        } else {
            pBlock->Data[2] = pCreature->InterruptAnimation(0x750923cf, -1, 0);
        }
    }

    // clear the live-set vector and release its ref-counted entries (inlined erase(begin, end))
    Rel** pBeginLive = (Rel**)mSkins.mpBegin;
    Rel** pEndLive = (Rel**)mSkins.mpEnd;
    Rel** pFirst = (Rel**)CopyImpl::do_copy((const EA::AutoRefCount<EA::COM::IUnknown32>*)pEndLive, (const EA::AutoRefCount<EA::COM::IUnknown32>*)pEndLive, (EA::AutoRefCount<EA::COM::IUnknown32>*)pBeginLive);
    Rel** pStop = (Rel**)mSkins.mpEnd;
    for (Rel** p = pFirst; p < pStop; ++p) {
        Rel* pRef = *p;
        if (pRef != 0)
            pRef->v4();
    }
    mSkins.mpEnd = (Rel**)mSkins.mpEnd - (pEndLive - pBeginLive);
}

extern "C" void FUN_00d9cf70(int);              // 0x00d9cf70
unsigned char CancelSocialAction(void*);         // 0x00db4a20

struct PoolSlot_s00da05f0 { u32 mHdr; int data[0x20c / 4];
    bool IsFree() const { return ((mHdr >> 31) & 1) != 0; } };
struct SlotPool_s00da05f0 {
    PoolSlot_s00da05f0* mBegin; PoolSlot_s00da05f0* mEnd;
    int size() const { return (int)(mEnd - mBegin); }
    int* Get(u32 h) {
        u32 i = h & 0xbfffffff;
        if (i < (u32)size() && !mBegin[i].IsFree())
            return mBegin[i].data;
        return 0;
    }
};

// @ 0x00da05f0
bool __cdecl FUN_00da05f0(int param_1)
{
    int* piVar2 = ((SlotPool_s00da05f0*)&gSocialBandPool)->Get(*(u32*)(param_1 + 0x1a8));
    FUN_00d9cf70(piVar2[3]);
    ((X*)piVar2)->FUN_00d9ff00();
    gSocialBandPool.ReleaseObject(*(u32*)(param_1 + 0x1a8) & 0xbfffffff);
    CancelSocialAction((int*)param_1);
    return 1;
}

// @ 0x00da0680
void __cdecl FUN_00da0680(int* pCreature)
{
    Creature* c = (Creature*)pCreature;
    if (c->mpBehaviorTreeData->mpOrderNode != 0)
        ((X*)gSocialBandPool.GetObject(c->mpBehaviorTreeData->mpOrderNode->mBandId))->FUN_00da0070(pCreature);
    FUN_00c0ba10(c);
    c->mpBehaviorTreeData->mStimuli.ClearAll(0x10000, 0);
    ((Poly*)c)->a84(0, 0, 0);
    ((cVarListEditor*)c->mpBehaviorTreeData)->ClearSelection();
}

// @ 0x00da06f0
void __cdecl FUN_00da06f0(int* pCreature)
{
    Creature* c = (Creature*)pCreature;
    if (c->mpBehaviorTreeData->mpOrderNode != 0)
        ((X*)gSocialBandPool.GetObject(c->mpBehaviorTreeData->mpOrderNode->mBandId))->FUN_00da0120(pCreature);
    ((SP::cSPTimer*)((char*)c + 0xfd0))->Restart();
    ((X*)c)->FUN_00c17350(0x950a2438, 0);
    c->mpBehaviorTreeData->mStimuli.ClearAll(0, 0x200000);
    c->mpBehaviorTreeData->mStimuli.ClearAll(0, 0x2000000);
    ((Poly*)c)->a84(0, 0, 0);
    ((cVarListEditor*)c->mpBehaviorTreeData)->ClearSelection();
}

// ---- items moved from slice s00da0780: creature obstacle-avoidance tick ----
// Spatial object with its own vtable (the creature embeds one at +0xc0). Virtual calls are made through the
// vtable by slot index (the original's call sequence is `mov eax,[ecx]; mov edx,[eax+N]; call edx`).
struct SpObj_s00da0780 {
    void** vt;
    char pad04[0x77 - 4];
    char mOnPlanet;                             // +0x77
    Vec3* GetPosition() { return ((Vec3*(__thiscall*)(SpObj_s00da0780*))vt[11])(this); }               // +0x2c
    void* GetOrientation() { return ((void*(__thiscall*)(SpObj_s00da0780*))vt[12])(this); }            // +0x30
    float GetRadius() { return ((float(__thiscall*)(SpObj_s00da0780*))vt[29])(this); }                 // +0x74
    void* QueryInterface(unsigned id) { return ((void*(__thiscall*)(SpObj_s00da0780*, unsigned))vt[46])(this, id); }  // +0xb8
    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }
};

// Obstacle record as read from the first query (position at +0x38, radius at +0x44).
struct Obstacle_s00da0780 {
    char pad00[0x38];
    Vec3 pos;
    float radius;
};

// eastl::vector<T, sp_vector_allocator> with 16 inline slots; the allocator keeps an element-count cookie word
// in front of the buffer (0 for the inline buffer, so it is never freed).
template<class T> struct InlineVec16_s00da0780 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t allocPad[2];
    uint32_t cookie;
    T buf[16];
    InlineVec16_s00da0780() { mpBegin = buf; mpEnd = buf; mpCapacity = buf + 16; cookie = 0; }
    ~InlineVec16_s00da0780()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// eastl::vector<EA::AutoRefCount<SP::cSpatialObject>, sp_vector_allocator>; the dtor releases and is out of line.
struct ObjVec16_s00da0780 : InlineVec16_s00da0780<SpObj_s00da0780*> {
    ~ObjVec16_s00da0780();                                // 0xad92d0
};

struct TickCreature_s00da0780 {
    char pad00[0xc0];
    SpObj_s00da0780 loco;                                 // +0xc0
    char pad01[0x330 - 0xc0 - sizeof(SpObj_s00da0780)];
    uint8_t flags330;
    void MoveToPointAtSpeed(int mode, const Vec3* p, float speed, float f) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (Vec3f*)p, speed, f); }
};

struct Mat3_s00da0780 { float m[9]; };
struct PlanetModelT_s00da0780 {
    float GetWaterHeight() { return ((SP::cPlanetModel*)this)->GetWaterHeight(); }
    Vec3* ToSurface(Vec3* out, const Vec3* p);             // 0xb81630
};
struct ObjectQuery_s00da0780 {                             // FUN_00b3d3c0() result
    void FUN_00b79c30(const Vec3* pos, InlineVec16_s00da0780<Obstacle_s00da0780*>* out, int mask, float radius, int a, int b) { ((SP::cObstacleManager*)this)->Query((ObstaclePoint*)pos, (PointerVec*)out, mask, radius, (char)a, (ObstaclePoint*)b); }
};
struct SpatialQuery_s00da0780 {                            // FUN_00b3d240() result
    void** vt;
    void QueryObjects(const Vec3* pos, float radius, ObjVec16_s00da0780* out, int a, bool (__cdecl* filter)(void*), int b)   // slot 18 (+0x48)
    {
        ((void(__thiscall*)(SpatialQuery_s00da0780*, const Vec3*, float, ObjVec16_s00da0780*, int, bool (__cdecl*)(void*), int))vt[18])(this, pos, radius, out, a, filter, b);
    }
};

namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, rw::math::fpu::QuaternionTemplate<float, 0> const&); }  // 0x0059c190
extern float g_0169f378;                                    // 2*pi @ 0x0169f378
extern Vec3 g_0169f37c;                                     // ring basis U @ 0x0169f37c
extern Vec3 g_0169f388;                                     // ring basis V @ 0x0169f388

struct State_s00da0780 {
    TickCreature_s00da0780* target;
    int pad04[4];
    int state;                                              // +0x14
};

// 1/|d| with a small bias; d lives in memory.
static inline float InvLength_s00da0780(const Vec3& d)
{
    return 1.0f / (float)sqrt(d.x * d.x + d.z * d.z + d.y * d.y + 1e-8f);
}
template<class T> inline const T& min_s00da0780(const T& a, const T& b) { return (a < b) ? a : b; }

// @ 0x00da0780
bool __cdecl Tick_Avoid(TickCreature_s00da0780* c, void* a2, void* a3, void* a4, void* a5, State_s00da0780* st)
{
    if (!ExtinguishTarget((cSPCreatureBase*)st->target))
        return false;
    switch (st->state) {
    case 0: {
        SpObj_s00da0780* loco = &c->loco;
        loco->GetPosition();
        const int kMaxSamples = 6;
        float radA = loco->GetRadius();
        float radB = loco->GetRadius() + 0.25f;
        float ringRadius = radA + radB;
        int n = SseFloorToInt(g_0169f378 / (2.0f * asinf(radB / ringRadius)));
        int samples = min_s00da0780(n, kMaxSamples);
        float step = g_0169f378 / (float)samples;

        PlanetModelT_s00da0780* pm = (PlanetModelT_s00da0780*)SP::PlanetModel();
        Vec3* pos = loco->GetPosition();
        Mat3_s00da0780 rot;
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&rot, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)loco->GetOrientation());
        float water = pm->GetWaterHeight();
        float water2 = water * water;
        bool aboveWater = (pos->x * pos->x + pos->y * pos->y + pos->z * pos->z) > water2;

        float queryRadius = 2.0f * radB + radA;
        InlineVec16_s00da0780<Obstacle_s00da0780*> obstacles;
        ((ObjectQuery_s00da0780*)SP::ObstacleManager())->FUN_00b79c30(pos, &obstacles, 0x1f, queryRadius, 0, 0);
        ObjVec16_s00da0780 objects;
        ((SpatialQuery_s00da0780*)SP::GameViewManager())->QueryObjects(pos, queryRadius, &objects, 0, (bool (__cdecl*)(void*))&Func_00d9a960, 1);

        // Direction away from the target.
        Vec3* tp = st->target->loco.GetPosition();
        Vec3 away;
        {
            Vec3 d;
            d.x = pos->x - tp->x;
            d.y = pos->y - tp->y;
            d.z = pos->z - tp->z;
            float inv = InvLength_s00da0780(d);
            away.x = inv * d.x;
            away.y = d.y * inv;
            away.z = d.z * inv;
        }

        Vec3 bestFree = *pos;      // best clear point
        Vec3 bestHit = *pos;       // best point that lands on an object with interface 0xce9f6639
        float freeScore = -1.0f;
        float hitScore = -1.0f;

        Vec3 ring[6];    // the original also fills this scratch array (never read)
        float ang = 0.0f;
        for (int i = 0; i < samples; ++i) {
            float s = sinf(ang);
            float co = cosf(ang);
            Vec3 q;
            q.x = (s * g_0169f37c.x + co * g_0169f388.x) * ringRadius;
            q.y = (s * g_0169f37c.y + co * g_0169f388.y) * ringRadius;
            q.z = (s * g_0169f37c.z + co * g_0169f388.z) * ringRadius;
            ring[i] = q;
            Vec3 p;
            p.x = rot.m[0] * q.x + rot.m[3] * q.y + rot.m[6] * q.z + pos->x;
            p.y = rot.m[1] * q.x + rot.m[4] * q.y + rot.m[7] * q.z + pos->y;
            p.z = rot.m[2] * q.x + rot.m[5] * q.y + rot.m[8] * q.z + pos->z;
            Vec3 S;
            pm->ToSurface(&S, &p);
            bool skip = (aboveWater && water2 > S.x * S.x + S.y * S.y + S.z * S.z);
            if (!skip) {
                for (Obstacle_s00da0780** it = obstacles.mpBegin; it != obstacles.mpEnd; ++it) {
                    Obstacle_s00da0780* o = *it;
                    float r = o->radius + radB;
                    float ez = S.z - o->pos.z;
                    float ey = S.y - o->pos.y;
                    float ex = S.x - o->pos.x;
                    if (r * r > (ez * ez + ey * ey) + ex * ex) {
                        skip = true;
                        break;
                    }
                }
            }
            if (!skip) {
                for (SpObj_s00da0780** it = objects.mpBegin; it != objects.mpEnd; ++it) {
                    SpObj_s00da0780* o = *it;
                    if (o == &c->loco)
                        continue;
                    float rad = o->GetRadius();
                    Vec3 tmp;
                    Vec3* op = o->GetPosition();
                    if (o->mOnPlanet == 0)
                        op = pm->ToSurface(&tmp, op);
                    float ex = S.x - op->x;
                    float ez = S.z - op->z;
                    float ey = S.y - op->y;
                    float rr2 = rad + radB;
                    if (rr2 * rr2 > (ex * ex + ez * ez) + ey * ey) {
                        if (o->QueryInterface(0xce9f6639)) {
                            Vec3 d;
                            d.x = S.x - pos->x;
                            d.z = S.z - pos->z;
                            d.y = S.y - pos->y;
                            float inv = InvLength_s00da0780(d);
                            float score = (inv * d.x) * away.x + (d.z * inv) * away.z + (d.y * inv) * away.y;
                            if (score > hitScore) {
                                hitScore = score;
                                bestHit = S;
                            }
                        }
                        skip = true;
                        break;
                    }
                }
            }
            if (!skip) {
                Vec3 d;
                d.x = S.x - pos->x;
                d.z = S.z - pos->z;
                d.y = S.y - pos->y;
                float inv = InvLength_s00da0780(d);
                float score = (inv * d.x) * away.x + (d.z * inv) * away.z + (d.y * inv) * away.y;
                if (score > freeScore) {
                    freeScore = score;
                    bestFree = S;
                }
            }
            ang += step;
        }
        if (bestFree.x == pos->x && bestFree.y == pos->y && bestFree.z == pos->z)
            bestFree = bestHit;
        c->MoveToPointAtSpeed(2, &bestFree, 1.0f, 2.0f);
        st->state = 1;
        return true;
    }
    case 1:
        if (!c->loco.IsNearGoal()) {
            if (!(c->flags330 & 1))
                return true;
        }
        return false;
    default:
        return false;
    }
}

// items of slice s00da0780 (the ref-counted reporter vector)

struct ILogReporter;                        // EA::Trace::ILogReporter (only used behind the pointer)

// EA::AutoRefCount<EA::Trace::ILogReporter>: one owning pointer, default-constructed to null.
struct LogReporterRef {
    ILogReporter* mpObject;                 // +0x00
    LogReporterRef() : mpObject(0) {}
};

// eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator>
struct LogReporterVector {
    LogReporterRef* mpBegin;                // +0x00
    LogReporterRef* mpEnd;                  // +0x04
    LogReporterRef* mpCapacity;             // +0x08

    void DoInsertValues(LogReporterRef* position, unsigned n, const LogReporterRef& value); // 0x00cbc200
    void erase(LogReporterRef* first, LogReporterRef* last);                               // 0x00e25bd0
    void resize(unsigned n);
};

// @ 0x00da1010
__declspec(noinline) void LogReporterVector::resize(unsigned n)
{
    if (n > (unsigned)(mpEnd - mpBegin))
        DoInsertValues(mpEnd, n - (unsigned)(mpEnd - mpBegin), LogReporterRef());
    else
        erase(mpBegin + n, mpEnd);
}

// eastl::sort over the 0x20-byte layout record (one flags word + seven floats).
struct GlyphLayoutInfo_s00da1140 {
    int   miFlags;                          // +0x00
    float mf04, mf08, mf0c, mf10, mf14, mf18, mf1c;

    GlyphLayoutInfo_s00da1140() {}
    GlyphLayoutInfo_s00da1140(const GlyphLayoutInfo_s00da1140& o)
        : miFlags(o.miFlags), mf04(o.mf04), mf08(o.mf08), mf0c(o.mf0c),
          mf10(o.mf10), mf14(o.mf14), mf18(o.mf18), mf1c(o.mf1c) {}
};

typedef bool (__cdecl* GlyphSortPred)(const GlyphLayoutInfo_s00da1140& a, const GlyphLayoutInfo_s00da1140& b);

// eastl::get_partition(first, last, pivot, less) @ 0x00d9fe20
GlyphLayoutInfo_s00da1140* __cdecl get_partition(GlyphLayoutInfo_s00da1140* first, GlyphLayoutInfo_s00da1140* last,
                                       GlyphLayoutInfo_s00da1140 pivot, GlyphSortPred less);            // 0x00d9fe20
// eastl::partial_sort(first, middle, last, less) @ 0x00d9f580
__forceinline void partial_sort(GlyphLayoutInfo_s00da1140* first, GlyphLayoutInfo_s00da1140* middle, GlyphLayoutInfo_s00da1140* last,
                                GlyphSortPred less)                                        // 0x00d9f580
{
    Fd9f580((int*)first, (int*)middle, (int*)last, (CompareFn)less);
}

const int kQuickSortLimit = 28;

// eastl::median(a, b, c, less): the middle of three elements, returned by reference.
inline const GlyphLayoutInfo_s00da1140& median(const GlyphLayoutInfo_s00da1140& a, const GlyphLayoutInfo_s00da1140& b,
                                      const GlyphLayoutInfo_s00da1140& c, GlyphSortPred less)
{
    if (less(a, b)) {
        if (less(b, c))
            return b;
        if (less(a, c))
            return c;
        return a;
    }
    if (less(a, c))
        return a;
    if (less(b, c))
        return c;
    return b;
}

// @ 0x00da1140
void __cdecl quick_sort_impl(GlyphLayoutInfo_s00da1140* first, GlyphLayoutInfo_s00da1140* last, int depth,
                             GlyphSortPred less)
{
    while ((last - first) > kQuickSortLimit && depth > 0) {
        GlyphLayoutInfo_s00da1140* position = get_partition(first, last,
            median(*first, *(first + (last - first) / 2), *(last - 1), less), less);
        --depth;
        quick_sort_impl(position, last, depth, less);
        last = position;
    }
    if (depth == 0)
        partial_sort(first, last, last, less);
}

// eastl::vector<EA::Text::AnalysisInfo, ...> (12-byte elements) range assign.
using EA::Text::AnalysisInfo;

// eastl::do_copy<EA::Text::AnalysisInfo*> @ 0x00b84c80: copy [first,last) to result, return the advanced destination.
AnalysisInfo* __cdecl do_copy(AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* result); // 0x00b84c80

// eastl::uninitialized_copy_impl for the 12-byte element; the advanced destination is handed back
// through the first parameter.
void __cdecl uninitialized_copy_impl(AnalysisInfo** out, AnalysisInfo* first, AnalysisInfo* last,
                                     AnalysisInfo* result, AnalysisInfo* position);         // 0x00951740

struct AnalysisInfoVector {
    AnalysisInfo* mpBegin;                  // +0x00
    AnalysisInfo* mpEnd;                    // +0x04
    AnalysisInfo* mpCapacity;               // +0x08

    void assign(AnalysisInfo* first, AnalysisInfo* last, int tag);
};

// @ 0x00da1250
void AnalysisInfoVector::assign(AnalysisInfo* first, AnalysisInfo* last, int tag)
{
    struct Local {
        struct FalseType {};
        struct HasTrivialCopy : public FalseType {};
        struct Iter {
            AnalysisInfo* mIterator;
            Iter() {}
            explicit Iter(AnalysisInfo* x) : mIterator(x) {}
            AnalysisInfo* base() const { return mIterator; }
        };
        static inline AnalysisInfo* uninitialized_copy_ptr(
            AnalysisInfo* first, AnalysisInfo* last, AnalysisInfo* result)
        {
            typedef void (__cdecl* Fn)(Iter*, Iter, Iter, Iter, HasTrivialCopy);
            Iter i;
            ((Fn)&uninitialized_copy_impl)(
                &i, Iter(first), Iter(last), Iter(result), HasTrivialCopy());
            return i.base();
        }
        static inline AnalysisInfo* DoRealloc(
            unsigned n, AnalysisInfo* first, AnalysisInfo* last)
        {
            AnalysisInfo* const p = 0;
            uninitialized_copy_ptr(first, last, p);
            return p;
        }
    };

    const unsigned n = (unsigned)(last - first);

    if (n > (unsigned)(mpCapacity - mpBegin)) {
        AnalysisInfo* const pNewData = Local::DoRealloc(n, first, last);
        mpBegin = pNewData;
        mpEnd = mpBegin + n;
        mpCapacity = mpEnd;
        return;
    }

    unsigned size = (unsigned)(mpEnd - mpBegin);
    if (n <= size) {
        mpEnd = do_copy(first, last, mpBegin);
        return;
    }

    AnalysisInfo* position = first + size;
    do_copy(first, position, mpBegin);
    mpEnd = Local::uninitialized_copy_ptr(position, last, mpEnd);
}

// The vector arithmetic of CommunityApproach::Start. Operand and component order follow the library's own unoptimised
// copies (0x0041dba0, 0x0041dc10, 0x0041db10).
static __forceinline void SetPoint(ApproachPoint& r, const float& x, const float& y, const float& z)
{
    r.x = x;
    r.y = y;
    r.z = z;
}

static __forceinline void StorePoint(ApproachPoint& d, const ApproachPoint& v)
{
    d.x = v.x;
    d.y = v.y;
    d.z = v.z;
}

static __forceinline cSPVector3 PointScaled(const cSPVector3& v, const float& s)
{
    cSPVector3 r;
    SetPoint(r, v.x * s, v.y * s, v.z * s);
    return r;
}

static __forceinline cSPVector3 PointTimes(const cSPVector3& v, float s)
{
    cSPVector3 r(v.x * s, v.y * s, v.z * s);
    return r;
}

static __forceinline cSPVector3 PointDifference(const cSPVector3& a, const ApproachPoint& b)
{
    cSPVector3 r(a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}

static __forceinline cSPVector3 PointMinus(const cSPVector3& a, const cSPVector3& b)
{
    cSPVector3 r;
    SetPoint(r, a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}

static __forceinline cSPVector3 PointBehind(const cSPVector3& a, const cSPVector3& b)
{
    ApproachPoint r;
    SetPoint(r, a.x - b.x, a.y - b.y, a.z - b.z);
    return r;
}

static __forceinline cSPVector3 PointSum(const cSPVector3& a, const ApproachPoint& b)
{
    cSPVector3 r(a.x + b.x, a.y + b.y, a.z + b.z);
    return r;
}

static __forceinline float PointLengthSquared(const cSPVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static __forceinline double PointLengthSquaredWide(const cSPVector3& v)
{
    return v.x * v.x + v.y * v.y + v.z * v.z;
}

static __forceinline ApproachPoint PointDivided(const cSPVector3& v, const float& s)
{
    const float inverse = 1.0f / s;
    ApproachPoint r;
    SetPoint(r, v.x * inverse, v.y * inverse, v.z * inverse);
    return r;
}

static __forceinline cSPVector3 PointOver(const cSPVector3& v, const float& s)
{
    const float inverse = 1.0f / s;
    cSPVector3 r(v.x * inverse, v.y * inverse, v.z * inverse);
    return r;
}

// the direction between two points
static __forceinline cSPVector3 PointDirection(const cSPVector3& v)
{
    return PointDivided(v, (float)sqrt(PointLengthSquaredWide(v) + 1e-8f));
}

// the planet's up direction at a point on its surface
static __forceinline cSPVector3 PointUp(const cSPVector3& v)
{
    return PointScaled(v, 1.0f / sqrtf(PointLengthSquared(v) + 1e-8f));
}

static __forceinline cSPVector3 PointUpAgain(const cSPVector3& v)
{
    return PointOver(v, sqrtf(PointLengthSquared(v) + 1e-8f));
}

static __forceinline Quat_s00da_3b90 PointTurn(const cSPVector3& axis, float angle)
{
    const float half = angle * 0.5f;
    const cSPVector3 v(PointTimes(axis, (float)sin((double)half)));
    return Quat_s00da_3b90(v.x, v.y, v.z, (float)cos((double)half));
}

template <class T> static __forceinline const T& LargerOf(const T& a, const T& b) { return a < b ? b : a; }

static __forceinline int RelationClass(Object2* object, Community* community)
{
    RelationshipManager* const relations = (RelationshipManager*)SP::RelationshipManager();
    return relations->Classify(((RelBook*)relations)->GetRel(object->GetKey(), community->GetKey(), 0));
}

static __forceinline void AssignMarker(MarkerRef*& slot, IRef* const& held)
{
    AssignRef<MarkerRef>(slot, (MarkerRef*)held);
}

// @ 0x00da1330
// Sets up a band's approach to a community: the target point and the direction to it, the six corner points of the
// approach area, the marker effect half way, the mode from how the two sides get on, and the commands that are allowed.
void CommunityApproach::Start(Community* comm, Object2* o2, Entity* ent, Entity* other)
{
    AssignRef<Community>(mCommunity, comm);
    AssignRef<Object2>(mObj2, o2);
    AssignRef<Entity>(mEntity, ent);

    PosSub& place = ent->sub;
    mTarget = *(const ApproachPoint*)place.GetPos();
    mDir = PointDirection(PointDifference((const cSPVector3&)mTarget, *(const ApproachPoint*)comm->GetLeader()->sub.GetPos()));

    float skill = SP::gBandSkill.GetSkill(other->levelId);
    skill = LargerOf(SP::gBandSkill.GetSkill(ent->levelId), skill);

    mVerts[0] = (const ApproachPoint&)SP::kZeroVector;
    StorePoint(mVerts[1], PointDifference((const cSPVector3&)mTarget, PointScaled((const cSPVector3&)mDir, skill * 2.0f + 15.0f)));
    StorePoint(mVerts[4], PointDifference((const cSPVector3&)mTarget, PointScaled((const cSPVector3&)mDir, skill * 2.0f + 22.0f)));

    typedef cSPVector3 (__cdecl *RotateFn)(const ApproachPoint&, const Quat_s00da_3b90&);
    {
        const cSPVector3 up(PointUp((const cSPVector3&)mTarget));
        const ApproachPoint& turned = ((RotateFn)&mig59acb0::port59aed0::Rotate)(mDir, PointTurn(up, sMarkerAngle));
        StorePoint(mVerts[2], PointMinus((const cSPVector3&)mTarget, PointScaled((const cSPVector3&)turned, skill * 2.0f + 15.0f)));
    }
    {
        const cSPVector3 up(PointUp((const cSPVector3&)mTarget));
        const ApproachPoint& turned = ((RotateFn)&mig59acb0::port59aed0::Rotate)(mDir, PointTurn(up, -sMarkerAngle));
        StorePoint(mVerts[3], PointMinus((const cSPVector3&)mTarget, PointScaled((const cSPVector3&)turned, skill * 2.0f + 15.0f)));
    }
    mVerts[5] = mTarget;

    mZeroes[0] = 0;
    mZeroes[1] = 0;
    mZeroes[2] = 0;
    mZeroes[3] = 0;
    mZeroes[4] = 0;

    const cSPVector3 middle(PointBehind((const cSPVector3&)mTarget, PointScaled(PointScaled((const cSPVector3&)mDir, skill * 2.0f + 15.0f), 0.5f)));
    mEffect.Init((const Vec3*)&middle, 45.0f, (const Vec3*)&mDir, 0.0f);
    mEffect.SetMode(0, skill * 1.5f);
    FUN_00d9aa20(&mEffect);

    ((IMessageServer*)SP::MessageServer())->Post(this, 0x41638ca);

    const int relation = RelationClass(o2, comm);
    switch (relation) {
    case 2:
        mMode = 1;
        break;
    case 3:
        mMode = 2;
        break;
    default:
        mMode = 0;
        break;
    }

    if (mMode != 0) {
        AssignMarker(mMarker, Strategy::Instance()->GetObj()->held);
        mMarker->Reset();
        const float* const range = place.GetRange();
        const float reach = range[5] - range[2];
        StorePoint(mAim, PointSum((const cSPVector3&)mTarget, PointTimes(PointUpAgain((const cSPVector3&)mTarget), reach)));
        mMarker->SetMode(relation);
    }

    if (((cTribeModeStrategy*)SP::TribeModeStrategy())->IsObjectAllowed(6))
        mCommands.push_back(7);
    if (((cTribeModeStrategy*)SP::TribeModeStrategy())->IsObjectAllowed(4))
        mCommands.push_back(5);
    if (((cTribeModeStrategy*)SP::TribeModeStrategy())->IsObjectAllowed(5))
        mCommands.push_back(6);

    mSavedF = mObj2->f2cc;
    mObj2->f2cc = 0.0f;
}

// @ 0x00da1b00
__declspec(noinline) void SocialBand::AddCreature(Creature_s00da_1330* e)
{
    if (e)
        e->SetParam(0x4f176642);
    {
        AutoRefCount<Entity> ref(e);
        mListA.push_back(ref);
    }
    e->mFlags |= 0x20;
    PosSub* sub = &e->sub;
    __assume(sub != 0);
    SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)sub);
}

// @ 0x00da1b90
void SocialBand::AddOther(Creature_s00da_1330* e)
{
    {
        AutoRefCount<Entity> ref(e);
        mListB.push_back(ref);
    }
    e->mFlags |= 0x20;
    PosSub* sub = &e->sub;
    __assume(sub != 0);
    SP::GonzagoPhysics()->DisableCreatureCollisions((SP::cSpatialObject*)sub);
}

struct il2c_vc0_s00da1c10 {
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


// @ 0x00da1c10
bool FUN_00da1c10(Creature_s00da_1330* c, int a8, int a12, int a16, int a20, ReactResult* res)
{
    int t1007;
    int t1010;
    int t1013;
    int t1017;
    int v_l20[5];
    int t1021;
    int t1027;
    int t1032;
    int t1038;
    int t1041;
    int t1048;
    int t1051;
    int a4 = (int)c;
    int a24 = (int)res;
    if ((int)(a24) != (int)0) {
        *(int*)((char*)((int)(a24)) + 4) = (int)((int)5);
        *(int*)((char*)((int)(a24)) + 8) = (int)((int)0);
        *(int*)((char*)((int)(a24)) + 12) = (int)((int)0);
    }
    t1007 = (int)((Anim*)(((int)(((int)(*(int*)((char*)((int)(a4)) + 2892))) + (int)8))))->Play(0, 2097152);
    if (t1007 != (int)0) {
        t1010 = (int)WatchMemoryBlock((void*)t1007);
        t1013 = (int)FireTarget((cSPCreatureBase*)t1010);
        if (t1013 != (int)0) {
            t1017 = (int)((SP::cSPCreatureCitizen*)(t1013))->GetTribe();
            (*(int*)&v_l20[0]) = (int)(t1017);
            t1021 = (int)((SP::cSPCreatureCitizen*)(a4))->GetTribe();
            (*(int*)&v_l20[1]) = (int)(t1021);
            t1027 = (int)((il2c_vc0_s00da1c10*)(((int)((int)(a4) + (int)192))))->s11();
            (*(int*)&v_l20[2]) = (int)(((int)(*(int*)((char*)(t1027)))));
            t1032 = (int)((int)&v_l20);
            (*(int*)&v_l20[3]) = (int)(((int)(*(int*)((char*)(t1027) + 4))));
            (*(int*)&v_l20[4]) = (int)(((int)(*(int*)((char*)(t1027) + 8))));
            t1038 = (int)((cAgentOrderManager*)GetOrderManager())->FindNode(0xf445d1cc, (bool (*)(void*, void*))&FindSocialBandGroup, (void*)t1032);
            t1041 = (int)(t1038);
            if (t1041 != (int)0) {
                ((TribeHolder*)(*(int*)((char*)((int)(a4)) + 2892)))->FUN_00bcb480((OrderNode*)t1041, (Creature_s00da_1330*)a4, (void*)a24, (void*)&FindSocialBandGroup);
                t1048 = (int)gSocialBandPool.GetObject(*(int*)((char*)(t1041) + 424));
                t1051 = (int)(t1048);
                ((SocialBand*)t1051)->AddOther((Creature_s00da_1330*)a4);
                ((Stimuli*)(*(int*)((char*)((int)(a4)) + 2892) + 8))->Add(0, 33554432, (float)(3.402823466e38f), 0);
                ((ReactRunner*)a24)->FUN_00d9d100((Creature_s00da_1330*)a4, (void*)t1051);
                ((CreatureBase_s00c1_4350*)a4)->UpdateLocomotion(1);
                *(int*)((char*)((int)(a24))) = (int)((int)0);
                return (bool)((true));
            }
        }
    }
    return (bool)((false));
}

__forceinline void BigVec::DoInsert(void* pos, uint32_t n, const Elem32& value)
{
    ((port_00d9fb20::ElementVector*)this)->InsertValues((port_00d9fb20::Element*)pos, n, (const port_00d9fb20::Element&)value);
}

// @ 0x00da1db0
__declspec(noinline) void BigVec::resize(uint32_t n)
{
    if (n > size()) {
        Elem32 value;
        DoInsert(mpEnd, n - size(), value);
    } else {
        Erase((char*)mpBegin + n * 0x20, mpEnd);
    }
}

// @ 0x00da1e70
void IntV::assign(const int* first, const int* last, int)
{
    int* begin = mpBegin;
    int* cap = mpCapacity;
    int bytes = (int)((const char*)last - (const char*)first);
    int capBytes = (int)((char*)cap - (char*)begin);
    int n = bytes >> 2;
    int capN = capBytes >> 2;
    if ((uint32_t)n > (uint32_t)capN) {
        memcpy(0, first, bytes);
        mpBegin = 0;
        mpCapacity = (int*)(n * 4);
        mpEnd = (int*)(n * 4);
        return;
    }
    int size = (int)((char*)mpEnd - (char*)begin) >> 2;
    if ((uint32_t)n <= (uint32_t)size) {
        mpEnd = (int*)memcpy(begin, first, bytes) + n;
        return;
    }
    const char* mid = (const char*)first + size * 4;
    memcpy(begin, first, (int)(mid - (const char*)first));
    mpEnd = (int*)memcpy(mpEnd, mid, (int)((const char*)last - mid))
          + ((int)((const char*)last - mid) >> 2);
}

inline const uint32_t& MinOf(const uint32_t& a, const uint32_t& b)
{
    return b < a ? b : a;
}

inline TribeGoalStack& GoalsOf(Creature_s00da_1330* citizen)
{
    return citizen->mTribe->mGoals;
}

// @ 0x00da1fc0
// Messages of the band's music: a beat starts the next move of every player, two messages set the delay and the number of
// beats, and the last one starts a round, in which a random number of listeners react to a random command.
bool SocialBand::OnMessage(uint32_t msg, Msg* m)
{
    if (msg == 0x41638ca) {
        switch (m->GetType()) {
        case 0xaceb7ea7:
            if (mCount < mLimit && mState04 != 6) {
                ++mCount;
                if (!mFlag58)
                    mTimer = g_reactionTimer;
                for (AutoRefCount<Entity> *it = mListA.mpBegin, *end = mListA.mpEnd; it != end; ++it) {
                    Creature_s00da_1330* player = (Creature_s00da_1330*)it->mpObject;
                    if (Creature_s00da_1330* citizen = FUN_00c0c380(player)) {
                        TribeSlot* const slot = &GoalsOf(citizen).Top().mSlot;
                        const int tool = citizen->FUN_00c22dc0();
                        if (!slot->mFlag10) {
                            const uint32_t step = MinOf(mCount, 5);
                            uint32_t anim = 0;
                            switch (tool) {
                            case 4: anim = 0xb508f7e9 + step; break;
                            case 5: anim = 0xf508f8ee + step; break;
                            case 6: anim = 0x5508f8cd + step; break;
                            }
                            if (anim != 0) {
                                uint32_t animID;
                                player->FUN_00c0b2f0(anim, slot->mAnimIndex, &animID);
                                slot->mState = player->InterruptAnimation(animID, -1, 0);
                            }
                        }
                        if (mFlag58)
                            slot->mFlag10 = 0;
                    }
                }
            }
            break;

        case 0x79836ba6: {
            float delay = 0.0f;
            ((SP::Audio::cEapdMessage*)m)->GetNextFloat(&delay);
            if (delay > kSmallEpsilon)
                mDelay = delay;
            break;
        }

        case 0xf69ff317: {
            float limit = 0.0f;
            ((SP::Audio::cEapdMessage*)m)->GetNextFloat(&limit);
            if (limit > kSmallEpsilon)
                mLimit = SseRoundToInt(limit);
            break;
        }

        case 0xff77507f:
            if (mCount < mLimit && mState04 != 6) {
                mFlag58 = 0;
                if (mOwner->mBandInfo) {
                    const char* archetype = (const char*)TribeArchetypeData((unsigned int)mOwner->mBandInfo);
                    if (mCommands.size() > 0) {
                        if (mHandle > 1) {
                            ((cUIHints*)SP::HintManager())->TriggerHint(0xe807e90c);
                            mHandle = 0;
                        }
                        mFlag51 = 1;
                        mChosen = SseRoundToInt(SP::RandomInRange(*(const TuningRange*)(archetype + 0x98)));

                        uint32_t effect = 0x9de794a4;
                        const uint32_t pick = SP::sMathRandom.RandomUint32Uniform(mCommands.size());
                        switch (mCommands.mpBegin[pick]) {
                        case 5: mMode = 2; effect = 0xc3933f3f; break;
                        case 6: mMode = 0; effect = 0x4ea19703; break;
                        case 7: mMode = 1; effect = 0x9de794a4; break;
                        }

                        FUN_00e26de0(mListB.mpBegin, mListB.mpEnd, (void*)&FUN_00d9b480);
                        mChosen = MinOf(mChosen, mListB.mpEnd - mListB.mpBegin);
                        for (uint32_t i = 0; i < mChosen; ++i) {
                            Creature_s00da_1330* listener = (Creature_s00da_1330*)mListB.mpBegin[i].mpObject;
                            TribeSlot* const slot = &GoalsOf(listener).Top().mSlot;
                            if (slot->mState == 5 || slot->mState == 4)
                                continue;
                            slot->mState = 4;
                            listener->InterruptAnimation(0x61e0675, -1, 0);
                            ((cSPCreatureBase_s00c1_c9f0*)listener)->FUN_00c1d460(effect, 0x950a2438);
                            RefToSkin ref(listener);
                            mSkins.Insert(ref);
                        }
                    } else {
                        mChosen = 0;
                        mMode = -1;
                    }
                }
            }
            break;
        }
    }
    return false;
}

// @ 0x00da2360
namespace SP {
void SOCIAL_BAND_PLAY_Tick(cSocialBand* pBand)
{
    cPlanetModel_s00da_2360* pPlanet = (cPlanetModel_s00da_2360*)SP::PlanetModel();
    float skill = gBandSkill.GetSkill(*(int*)((char*)pBand->mpCommunity->GetLeader() + 0xb20)) + 1.0f;

    BandSection* sorted[4];
    BandSection* assigned[kNumSectionPositions] = { 0 };
    BandSection sections[5];

    cSPVector3 center(kZeroVector);
    for (cSPCreatureBase_s00da_2360 **it = pBand->mMembersBegin, **end = pBand->mMembersEnd; it != end; ++it) {
        cSPCreatureBase_s00da_2360* pCreature = *it;
        cSPCreatureCitizen_s00da_2360* pCitizen = CitizenCast(pCreature);
        center += pCreature->GetPosition();
        if (pCitizen) {
            switch (pCitizen->GetBandRole()) {
            case 11: {
                float dist = skill * 2.0f + 3.0f;
                cSPVector3 point = pBand->mStageArea - pBand->mStageFacing * dist;
                int index = pBand->mActionCircle.FindNearestFreeSlot(point);
                if (index != -1) {
                    tSlot_s00da_2360* pSlot = pBand->mActionCircle.GetSlot(index);
                    ((SP::cActionCircle_s00af_9aa0::tSlot*)pSlot)->Reserve((SP::cGameData_s00af_9aa0*)pCitizen);
                    pCitizen->MoveToPointAndFacingAtSpeed(cSPCreatureBase_s00da_2360::kSpeedRun, pSlot->mPosition,
                                                          pBand->mStageFacing, 1.0f, 2.0f);
                }
                break;
            }
            case 5:
                sections[0].Add(pCitizen);
                break;
            case 6:
                sections[1].Add(pCitizen);
                break;
            case 4:
                sections[2].Add(pCitizen);
                break;
            default:
                sections[3].Add(pCitizen);
                break;
            }
        } else if (pCreature->GetNounID() == kAnimalNounID) {
            sections[3].Add(pCreature);
        }
    }

    float invCount = 1.0f / (float)(uint32_t)(pBand->mMembersEnd - pBand->mMembersBegin);
    center.x *= invCount;
    center.y *= invCount;
    center.z = invCount * center.z;

    for (int i = 0; i < 5; ++i) {
        BandSection& section = sections[i];
        section.mDistSq = 3.402823466e+38f;
        uint32_t n = section.mMembers.size();
        if (n > 0) {
            section.mCenter *= 1.0f / (float)n;
            SortSectionMembers(section.mMembers.mpBegin, section.mMembers.mpEnd, section.mCenter);
            section.mDistSq = (section.mCenter - center).LengthSquared();
        }
    }

    sorted[0] = &sections[0];
    sorted[1] = &sections[1];
    sorted[2] = &sections[2];
    sorted[3] = &sections[3];
    qsort(sorted, 4, sizeof(BandSection*), CompareSectionDistance);

    for (uint32_t i = 0; i < 4; ++i) {
        BandSection* pSection = sorted[i];
        cSPVector3 dir = (pSection->mCenter - center).Normalized();
        int best = 0;
        float bestScore = 0.0f;
        for (int j = 1; j < kNumSectionPositions; ++j) {
            if (assigned[j] == 0 && j != 5) {
                cSPVector3 toPos = pBand->mBandSectionPositions[j] - center;
                float inv = 1.0f / (sqrtf(toPos.LengthSquared()) + 1.5258789e-05f);
                float score = (Dot(toPos * inv, dir) + 1.0f) * inv;
                if (score > bestScore) {
                    best = j;
                    bestScore = score;
                }
            }
        }
        assigned[best] = pSection;
    }

    for (int i = 1; i < kNumSectionPositions; ++i) {
        BandSection* pSection = assigned[i];
        if (pSection && !pSection->mMembers.empty()) {
            cSPVector3 surfacePos = pPlanet->DirectionToSurfacePosition(pBand->mBandSectionPositions[i]);
            uint32_t count = pSection->mMembers.size();
            for (uint32_t j = 0; j < count; ++j) {
                cSPCreatureBase_s00da_2360* pMember = static_cast<cSPCreatureBase_s00da_2360*>(pSection->mMembers.mpBegin[j]);
                const cSPVector3& pos = pMember->GetPosition();
                cSPVector3 dir = (pos - pSection->mCenter).Normalized();
                if (dir == kZeroVector)
                    dir = (pos - surfacePos).Normalized();

                tSlot_s00da_2360* pSlots = pBand->mActionCircle.mSlotsBegin;
                int numSlots = pBand->mActionCircle.mSlotsEnd - pSlots;
                int bestSlot = -1;
                float bestScore = 0.0f;
                for (uint32_t k = 0; k < (uint32_t)numSlots; ++k) {
                    if (!pSlots[k].mbOccupied) {
                        cSPVector3 toSlot = pSlots[k].mPosition - surfacePos;
                        float inv = 1.0f / sqrtf(toSlot.LengthSquared());
                        float score = (Dot(toSlot * inv, dir) + 1.0f) * inv;
                        if (score > bestScore) {
                            bestSlot = k;
                            bestScore = score;
                        }
                    }
                }
                if (bestSlot != -1) {
                    tSlot_s00da_2360* pSlot = &pSlots[bestSlot];
                    ((SP::cActionCircle_s00af_9aa0::tSlot*)pSlot)->Reserve((SP::cGameData_s00af_9aa0*)pMember);
                    pMember->MoveToPointAndFacingAtSpeed(cSPCreatureBase_s00da_2360::kSpeedRun, pSlot->mPosition,
                                                         pBand->mStageFacing, 1.0f, 2.0f);
                }
            }
        }
    }
}
}  // namespace SP

// ---- a member of the tribe's band
#include "SPGonzago/TribeBandCallees.h"
namespace nTribeBand {
#define BV1(n) virtual void s##n();
#define BV4(n) virtual void s##n##a(); virtual void s##n##b(); virtual void s##n##c(); virtual void s##n##d();
struct cSpatial {
    BV4(0) BV4(4) BV1(8) BV1(9) BV1(10)
    virtual const cSPVector3& GetPosition();                 // +0x2c
    char     pad04[0x270 - 0x4];
    uint32_t mMoveFlags;                                     // +0x270, bit 0: standing still
    __forceinline bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }
};
struct cSocialAbility { char pad00[8]; int mType; };               // +0x08, eCommand
struct cGoal { int mState; char pad04[0xac - 0x4]; };
struct cGoalStack {                                          // the behaviours a creature is busy with
    char     pad00[8];
    uint32_t mBehavior;                                      // +0x08
    int      mCount;                                         // +0x0c
    char     pad10[0x2c];
    cGoal    mGoals[1];                                      // +0x3c, what each behaviour remembers
    __forceinline const cGoal& Top() const { return mGoals[mCount - 1]; }
};
struct cGroupOrder {
    char     pad000[0x1a8];
    uint32_t mBand;                                          // +0x1a8, index in gSocialBandPool
    __forceinline bool IsFinished() { return ((::FindStuffState_s00a7_5010*)this)->IsFinished(); }
    __forceinline uint32_t GetCurrent() { return ((::EntryState*)this)->CurrentId(); }
};
struct cBehaviorData {
    char         pad000[8];
    char         mStimuli[0x1d0 - 0x8];                      // +0x008
    cGoalStack   mGoals;                                     // +0x1d0
    char         pad2b8[0x600 - 0x1d0 - sizeof(cGoalStack)];
    cGroupOrder* mpOrder;                                    // +0x600
    __forceinline ::Stimuli& GetStimuli() { return *(::Stimuli*)mStimuli; }
};
struct cMemberBase {
    BV1(0) BV1(1) BV1(2)
    virtual void* AsInterface(uint32_t type);                // +0x0c
    BV4(4) BV4(8) BV4(12) BV4(16) BV4(20) BV4(24) BV4(28) BV4(32) BV4(36) BV1(40)
    BV4(41)
    virtual cSocialAbility* GetAbility(uint32_t index);            // +0xb4
    char     pad004[0xc0 - 0x4];
};
struct cMember : cMemberBase, cSpatial {                     // SP::cSPCreatureBase
    char           pad334[0xb4c - 0x334];
    cBehaviorData* mpBehavior;                               // +0xb4c
    char           padb50[0xb58 - 0xb50];
    uint32_t       mFlags;                                   // +0xb58
    bool           mbArrived;                                // +0xb5c
    __forceinline cSpatial& AsSpatial() { return *this; }
    __forceinline SP::cSPCreatureCitizen* AsCitizen() { return (SP::cSPCreatureCitizen*)AsInterface(0x4f176642); }
    __forceinline bool AnimationFinished(int id) { return ((bool (__thiscall*)(void*, int))(void (*)())::FUN_00c123f0)(this, id); }
    __forceinline bool IsAnimationOver(const int& id) { return ((bool (__thiscall*)(void*, int))(void (*)())::FUN_00c12400)(this, id); }
    __forceinline int PlayAnimation(uint32_t id, bool queued) { return ((::CreatureBase*)this)->PlayAnimation(id, queued, -1); }
    __forceinline int InterruptAnimation(uint32_t id) { return ((::cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, -1, 0); }
    __forceinline void PickAnimation(uint32_t set, uint32_t* index) { ((void (__thiscall*)(void*, uint32_t, uint32_t*))&::FUN_00c0b270)(this, set, index); }
    __forceinline void GetAnimation(uint32_t set, uint32_t index, uint32_t* id) { ((void (__thiscall*)(void*, uint32_t, uint32_t, uint32_t*))&::FUN_00c0b2f0)(this, set, index, id); }
};
struct cMemberList {
    cMember** mpBegin;
    cMember** mpEnd;
};
struct cGroup {                                              // SP::cTribe
    BV4(0) BV4(4) BV4(8) BV4(12) BV1(16) BV1(17) BV1(18)
    virtual uint32_t GetPoliticalID();                       // +0x4c
    BV4(20) BV4(24) BV4(28) BV4(32)
    virtual cMemberList& GetMembers();                       // +0x90
    char     pad004[0x2cc - 0x4];
    float    mSocialTimer;                                   // +0x2cc
};
struct cScoreView {                                          // the performance display above the band
    __forceinline void SetPosition(float x, float y) { ((void (__thiscall*)(void*, float, float))&::FUN_00b267f0)(this, x, y); }
    __forceinline void SetVisible(int visible) { ((::ModeStrategy*)this)->SetFlag(visible); }
    __forceinline bool IsFull() { return (char)::FUN_00e31110((::CardView*)this) != 0; }
    __forceinline void Finish() { ::FUN_00e31190((::CardView*)this); }
    __forceinline bool IsBusy() { return ((::C_00e31210*)this)->Ne(); }
};
enum eBandState { kGather = 0, kWalk = 1, kArrived = 2, kTuneUp = 3, kWaitForMusic = 4, kPlaying = 5, kDone = 6 };
enum eMemberState {
    kStart = 0, kFindPlace = 1, kTakePlace = 2, kRaiseInstrument = 3, kIdle = 4, kPlay = 5, kPlayed = 7, kReact = 8, kFinished = 9
};
enum eGoal { kMakeFriends = 1, kMakeAllies = 2 };          // chosen by what the other tribe thinks when the show starts
struct cBand {                                               // SP::cSocialBand
    char        pad000[4];
    int         mState;                                      // +0x004, eBandState
    cGroup*     mpPlayers;                                   // +0x008
    cGroup*     mpAudience;                                  // +0x00c
    cSPVector3  mStagePosition;                              // +0x010
    cSPVector3  mStageFacing;                                // +0x01c
    cSPVector3  mViewPosition;                               // +0x028
    char        pad034[4];
    float       mScore;                                      // +0x038
    char        pad03c[0x44 - 0x3c];
    uint32_t    mBeat;                                       // +0x044
    uint32_t    mBeatCount;                                  // +0x048
    float       mBeatLength;                                 // +0x04c
    bool        mbPlaying;                                   // +0x050
    bool        mbWaitingForCommand;                         // +0x051
    bool        mbMemberBusy;                                // +0x052
    char        pad053;
    float       mCommandTimer;                               // +0x054
    char        pad058[0x5c - 0x58];
    float       mSocialTimer;                                // +0x05c
    int         mMissedCommands;                             // +0x060
    cMemberList mMembers;                                    // +0x064
    char        pad06c[0x78 - 0x6c];
    cMemberList mListeners;                                  // +0x078
    char        pad080[0xe8 - 0x80];
    cScoreView* mpScoreView;                                 // +0x0e8
    int         mGoal;                                       // +0x0ec, eGoal
    int         mHintState;                                  // +0x0f0: 0 nothing, 1 the player gave a command, 2 hint removed
    __forceinline void AnswerCommand() { ((::X*)this)->FUN_00da01a0(); }
};
struct cMemberState {
    int      mState;                                         // +0x00, eMemberState
    int      mAnimation;                                     // +0x04
    char     pad08[4];
    uint32_t mAnimationIndex;                                // +0x0c
    bool     mbGaveCommand;                                  // +0x10
};
struct cBandSlot { uint32_t mIndex : 31; uint32_t mbUsed : 1; char mBand[0x20c]; };
struct cBandPool {
    cBandSlot* mpBegin;
    cBandSlot* mpEnd;
    __forceinline cBand* Get(uint32_t index) const
    {
        const uint32_t slot = index & 0xbfffffff;
        if (slot < (uint32_t)(mpEnd - mpBegin)) {
            const bool used = mpBegin[slot].mbUsed;
            if (!used)
                return (cBand*)mpBegin[slot].mBand;
        }
        return 0;
    }
};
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
static __forceinline bool AllReady(cBand* band)
{
    for (cMember **it = band->mMembers.mpBegin, **end = band->mMembers.mpEnd; it != end; ++it) {
        const cGoalStack& goals = (*it)->mpBehavior->mGoals;
        if (goals.mBehavior != 0xb46e8803 || goals.Top().mState != kFindPlace)
            return false;
    }
    return true;
}
static __forceinline bool AllInPlace(cBand* band)
{
    for (cMember **it = band->mMembers.mpBegin, **end = band->mMembers.mpEnd; it != end; ++it) {
        cMember* const member = *it;
        if (!member->IsNearGoal()) {
            if (member->mMoveFlags & 1)
                ((::cSPCreatureBase_s00c1_bad0*)member)->MoveToPointAndFacingAtSpeed((void*)2, (::Vec3f*)&member->GetPosition(), (::Vec3f*)&band->mStageFacing, 1.0f, 2.0f);
            return false;
        }
    }
    return true;
}
static __forceinline bool AllIdle(cMember** it, cMember** end)
{
    for (; it != end; ++it) {
        if ((*it)->mpBehavior->mGoals.Top().mState != kIdle)
            return false;
    }
    return true;
}
static __forceinline void RaiseRelation(cBand* band, float target, float relation)
{
    const float change = target - relation;
    if (change > g_zero)
        SP::RelationshipManager()->RecordEvent(band->mpAudience->GetPoliticalID(), band->mpPlayers->GetPoliticalID(), (SP::eRelationshipEvents)0x530cf07, change);
}
static __forceinline void PlayIdleAnimation(cMember* self, SP::cSPCreatureCitizen* citizen)
{
    if (self->AnimationFinished(0) && citizen) {
        if (citizen->IsLeader()) {
            self->PlayAnimation(0xf477f9b6, true);
        } else {
            switch (citizen->GetSpecializedTool()) {
            case SP::kTribeToolHorn: self->PlayAnimation(0xf477f9ba, true); break;
            case SP::kTribeToolMaraca: self->PlayAnimation(0xf477f9bf, true); break;
            case SP::kTribeToolDidgeridoo: self->PlayAnimation(0xf477f9b8, true); break;
            default: self->PlayAnimation(0xf477f9bc, true); break;
            }
        }
    }
}
#undef BV1
#undef BV4
}
extern float gBandViewRange;             // 0x01581330
extern float gBandSuccessScore;          // 0x01581320
extern float g_1581368;                  // 0x01581368, the relationship a neutral tribe is raised to
extern float gBandAllyRelation;          // 0x0158136c, the relationship a friendly tribe is raised to
extern Vec3 g_0167ea30;                  // 0x0167ea30, the point the planet view looks at

// @ 0x00da2fd0
// A tribe member's part in the band that plays for another tribe. One member also runs the show for everybody: it waits until all have
// found their place, follows the music, and at the end raises the relationship: a neutral tribe becomes a friend, a friend an ally.
// Afterwards everybody celebrates or looks disappointed, depending on the score. (Name descriptive.)
bool SOCIAL_BAND_MEMBER_Tick(nTribeBand::cMember* self, int, int, int, int, nTribeBand::cMemberState* state, int, float dt)
{
    using namespace nTribeBand;
    SP::cSPCreatureCitizen* const citizen = self ? self->AsCitizen() : 0;
    void* const animal = self ? self->AsInterface(0xd0036e08) : 0;
    cGroupOrder* const order = self->mpBehavior->mpOrder;
    cBand* const band = ((const cBandPool&)gSocialBandPool).Get(order->mBand);
    if (order->IsFinished()) {
        if (citizen)
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)citizen, 0x1a);
        return false;
    }

    if (order->GetCurrent() == (uint32_t)self) {
        if (band->mpScoreView) {
            float x, y;
            FUN_00e50750((int)&band->mViewPosition, &x, &y);
            band->mpScoreView->SetPosition(x, y);
            cScoreView* const view = band->mpScoreView;
            const float range = gBandViewRange;
            if (SquaredBetween((const cSPVector3&)g_0167ea30, band->mViewPosition) < range * range)
                view->SetVisible(1);
            else
                view->SetVisible(0);
        }
        if (band->mState != kDone) {
            const cMemberList& audience = band->mpAudience->GetMembers();
            for (cMember **it = audience.mpBegin, **end = audience.mpEnd; it != end; ++it) {
                cMember* const member = *it;
                cMember* const listener = (cMember*)FireTarget((cSPCreatureBase*)member);
                if (listener && 400.0f > SquaredBetween(band->mStagePosition, listener->GetPosition()))
                    listener->mpBehavior->GetStimuli().Add(0, 0x200000, g_1486110, (StimulusTarget*)self);
            }
        }
        switch (band->mHintState) {
        case 1:
            band->mHintState = 2;
            ((SP::cPlayer_s00c7_7380*)((NounManager_s00da_3b90*)SP::NounManager())->GetCurrentTerrainSphere())->HasFlagOrInsert(0x157bdf98);
            ((cUIHints*)SP::HintManager())->UnTriggerHint(0xe807e90c, true);
            break;
        case 2:
            band->AnswerCommand();
            band->mHintState = 0;
            break;
        }
        if (band->mCommandTimer > 0.0f) {
            band->mCommandTimer -= dt;
            if (0.0f >= band->mCommandTimer) {
                band->AnswerCommand();
                ++band->mMissedCommands;
                band->mCommandTimer = 0.0f;
            }
        }

        switch (band->mState) {
        case kGather:
            if (!AllReady(band))
                break;
            if (!((cHashTableD*)((NounManager_s00da_3b90*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(0x157bdf98))
                ((cUIHints*)SP::HintManager())->TriggerHint(0xe807e90c);
            SP::SOCIAL_BAND_PLAY_Tick((SP::cSocialBand*)band);
            band->mState = kWalk;
            break;

        case kWalk:
            if (AllInPlace(band))
                band->mState = kArrived;
            break;

        case kArrived:
            band->mState = kTuneUp;
            break;

        case kTuneUp: {
            bool ready = true;
            cMember** it = band->mMembers.mpBegin;
            cMember** const end = band->mMembers.mpEnd;
            for (; it != end; ++it) {
                if ((*it)->mpBehavior->mGoals.Top().mState != kIdle) {
                    ready = false;
                    break;
                }
            }
            if (!ready || band->mListeners.mpBegin == band->mListeners.mpEnd)
                break;
            SetGlobalProperty(0x3f9f7e1a, band->mStagePosition.x);
            SetGlobalProperty(0x3f9f7e1b, band->mStagePosition.y);
            SetGlobalProperty(0x3f9f7e18, band->mStagePosition.z);
            uint32_t horns = 0;
            uint32_t didgeridoos = 0;
            uint32_t maracas = 0;
            for (it = band->mMembers.mpBegin; it != end; ++it) {
                cMember* const member = *it;
                SP::cSPCreatureCitizen* const player = member ? member->AsCitizen() : 0;
                if (player) {
                    switch (player->GetSpecializedTool()) {
                    case SP::kTribeToolHorn: ++horns; break;
                    case SP::kTribeToolMaraca: ++maracas; break;
                    case SP::kTribeToolDidgeridoo: ++didgeridoos; break;
                    }
                }
            }
            band->mbPlaying = true;
            SetGlobalProperty(0x40f3a3b0, (float)maracas);
            SetGlobalProperty(0x71d8757f, (float)didgeridoos);
            SetGlobalProperty(0xe491e7a0, (float)horns);
            band->mState = kWaitForMusic;
            break;
        }

        case kWaitForMusic:
            if (band->mBeatCount && band->mBeatLength > kSmallEpsilon) {
                band->mState = kPlaying;
                ((::cScaleHelper*)band)->AddBandScore();
            }
            break;

        case kPlaying:
            if (band->mpScoreView) {
                if (band->mpScoreView->IsFull()) {
                    if (band->mBeat < band->mBeatCount)
                        SetGlobalProperty(0x203e9874, 1.0f);
                    band->mpScoreView->Finish();
                    const float relation = ((RelBook*)SP::RelationshipManager())->CalculateAbsolute(band->mpAudience->GetPoliticalID(), band->mpPlayers->GetPoliticalID(), 0);
                    switch (band->mGoal) {
                    case kMakeFriends: RaiseRelation(band, g_1581368, relation); break;
                    case kMakeAllies: RaiseRelation(band, gBandAllyRelation, relation); break;
                    }
                    band->mpAudience->mSocialTimer = 0.0f;
                    band->mSocialTimer = 0.0f;
                    band->mState = kDone;
                } else if (!band->mbMemberBusy && band->mBeat >= band->mBeatCount && !band->mpScoreView->IsBusy() && 0.0f >= band->mCommandTimer) {
                    if (band->mpScoreView)
                        ((::CardView*)band->mpScoreView)->show();
                    band->mState = kDone;
                }
            } else if (!band->mbMemberBusy && band->mBeat >= band->mBeatCount && 0.0f >= band->mCommandTimer) {
                band->mState = kDone;
            }
            break;
        }
        band->mbMemberBusy = false;
    }

    AnimHandle* const command = (AnimHandle*)((::Stimuli*)self->mpBehavior->mStimuli)->Find(0x10000000, 0);
    if (command) {
        const uint32_t index = command->mState;
        cSocialAbility* const ability = self->GetAbility(index);
        if (ability) {
            const int type = ability->mType;
            if (type == 7 || type == 6 || type == 5) {
                state->mbGaveCommand = true;
                band->mbWaitingForCommand = false;
                if (band->mHintState == 0)
                    band->mHintState = 1;
            }
        }
        self->mpBehavior->GetStimuli().ClearAll(0x10000000, 0);
    }

    switch (state->mState) {
    case kStart:
        if (!citizen || citizen->ApplyToolOrder(0x2e000, true)) {
            state->mState = kFindPlace;
            return true;
        }
        break;

    case kFindPlace:
        if (band->mState >= kArrived) {
            self->mFlags &= ~0x20u;
            SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject*)&self->AsSpatial());
            state->mState = kTakePlace;
            return true;
        }
        break;

    case kTakePlace:
        if (self->IsNearGoal()) {
            self->mbArrived = true;
            state->mState = kIdle;
            if (citizen) {
                const SP::eTribeToolType tool = citizen->GetSpecializedTool();
                if (tool == SP::kTribeToolHorn || tool == SP::kTribeToolDidgeridoo || tool == SP::kTribeToolMaraca) {
                    state->mState = kRaiseInstrument;
                    return true;
                }
            }
        }
        break;

    case kRaiseInstrument:
        if (band->mState >= kArrived) {
            if (citizen) {
                uint32_t set = 0;
                switch (citizen->GetSpecializedTool()) {
                case SP::kTribeToolHorn: set = 0x1472ce9a; break;
                case SP::kTribeToolMaraca: set = 0x547436f1; break;
                case SP::kTribeToolDidgeridoo: set = 0x147436a2; break;
                }
                if (set) {
                    uint32_t animation;
                    self->PickAnimation(set, &state->mAnimationIndex);
                    self->GetAnimation(set, state->mAnimationIndex, &animation);
                    state->mAnimation = self->InterruptAnimation(animation);
                }
            }
            state->mState = kIdle;
            return true;
        }
        PlayIdleAnimation(self, citizen);
        break;

    case kIdle:
        if (band->mState >= kWaitForMusic)
            state->mState = kPlay;
        PlayIdleAnimation(self, citizen);
        break;

    case kPlay:
        if (citizen) {
            if (citizen->IsLeader()) {
                state->mAnimation = self->PlayAnimation(0xb51e24d4, true);
            } else {
                uint32_t set = 0;
                switch (citizen->GetSpecializedTool()) {
                case SP::kTribeToolHorn: set = 0xb508f7e9; break;
                case SP::kTribeToolMaraca: set = 0xf508f8ee; break;
                case SP::kTribeToolDidgeridoo: set = 0x5508f8cd; break;
                }
                if (set) {
                    uint32_t animation;
                    self->GetAnimation(set, state->mAnimationIndex, &animation);
                    state->mAnimation = self->InterruptAnimation(animation);
                } else {
                    state->mAnimation = self->PlayAnimation(0x946ed014, true);
                }
            }
        } else if (animal) {
            SpeciesDB* const profile = (SpeciesDB*)((SP::cSPCreatureBase*)self)->GetSpeciesProfile();
            const uint32_t index = profile->FindField10(1);
            cSocialAbility* const ability = self->GetAbility(index);
            if (ability) {
                const uint32_t animation = ((::TuningObj*)ability)->GetAt(0);
                self->PlayAnimation(animation, false);
                self->PlayAnimation(animation, false);
                self->PlayAnimation(animation, false);
                state->mAnimation = self->PlayAnimation(animation, false);
            }
        }
        state->mState = kPlayed;
        return true;

    case kPlayed:
        band->mbMemberBusy = true;
        if (band->mBeat < band->mBeatCount && band->mState != kDone)
            break;
        if (self->IsAnimationOver(state->mAnimation) || !band->mpScoreView || !band->mpScoreView->IsBusy()) {
            band->mbPlaying = false;
            if (citizen) {
                uint32_t set = 0;
                switch (citizen->GetSpecializedTool()) {
                case SP::kTribeToolHorn: set = 0xd472ce9c; break;
                case SP::kTribeToolMaraca: set = 0x547436f2; break;
                case SP::kTribeToolDidgeridoo: set = 0x147436a3; break;
                }
                if (set) {
                    uint32_t animation;
                    self->GetAnimation(set, state->mAnimationIndex, &animation);
                    state->mAnimation = self->InterruptAnimation(animation);
                }
            }
            state->mState = kReact;
            return true;
        }
        break;

    case kReact:
        if (self->IsAnimationOver(state->mAnimation) && !band->mbMemberBusy) {
            if (band->mScore > gBandSuccessScore) {
                if (citizen && citizen->IsLeader())
                    state->mAnimation = self->PlayAnimation(0xd478051a, true);
                else
                    state->mAnimation = self->PlayAnimation(0x547462ff, true);
            } else {
                state->mAnimation = self->PlayAnimation(0x14780312, true);
            }
            state->mState = kFinished;
        }
        break;
    }
    return true;
}

// @ 0x00da3b90
int SocialRespond::Activate(Creature_s00da_3b90* c, int slot)
{
    cSPVector3 p0 = *mOwner->loco.GetPosition();
    float rr = c->loco.GetRadius() + 1.0f;
    float t = rr + rr;
    float r5 = t + 5.0f;
    float sq = r5 * r5;
    cSPVector3 b = *c->loco.GetPosition();
    Planet* planet = (Planet*)SP::PlanetModel();

    if (mFlags & 0x20) {
        float dx = b.x - p0.x, dy = b.y - p0.y, dz = b.z - p0.z;
        float d2 = (dz * dz + dy * dy) + dx * dx;
        if (sq > d2) {
            float inv = 1.0f / sqrtf(d2 + 1e-8f);
            cSPVector3 tgt(dx * inv * sq + p0.x, p0.y + dy * inv * sq, p0.z + dz * inv * sq);
            cSPVector3 out;
            planet->DirectionToSurfacePosition(&out, &tgt);
            c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
            if (slot != -1) {
                Obj** pp = &mTargets[slot];
                Obj* o = *pp;
                if (o) {
                    *pp = 0;
                    o->Release();
                    return -1;
                }
            }
        } else {
            c->loco.Stop();
        }
        return -1;
    }

    if (slot != -1 && mTargets[slot] == (Obj*)c)
        return slot;

    Cand stackBuf[3];
    CandVec cands;
    cands.mpBegin = stackBuf;
    cands.mpEnd = stackBuf;
    cands.mpCapacity = stackBuf + 3;
    cands.mpPool = stackBuf;
    cands.Resize(3);

    Creature_s00da_3b90* partner = mPartner;
    const cSPVector3* po = mOwner->loco.GetPosition();
    const cSPVector3* pp = partner->loco.GetPosition();
    float fx = pp->x - po->x;
    float fz = pp->z - po->z;
    float fy = pp->y - po->y;
    float inv1 = 1.0f / sqrtf((fy * fy + (fz * fz + fx * fx)) + 1e-8f);
    cSPVector3 fwd(inv1 * fx, inv1 * fy, inv1 * fz);

    const cSPVector3* up = mOwner->loco.GetPosition();
    float inv2 = 1.0f / sqrtf(((up->x * up->x + up->y * up->y) + up->z * up->z) + 1e-8f);
    cSPVector3 axis(inv2 * up->x, inv2 * up->y, inv2 * up->z);
    Quat_s00da_3b90 q1 = AxisAngle(axis, kAngleB + kAngleA);
    Quat_s00da_3b90 q2 = AxisAngle(axis, kAngleC + kAngleA);

    Cand* cd = cands.mpBegin;
    cd[0].kind = 0;
    cd[0].dir = ((cSPVector3 (*)(const cSPVector3&, const Quat_s00da_3b90&))&mig59acb0::port59aed0::Rotate)(fwd, q1);
    cSPVector3 tg0 = Target(p0, cd[0].dir, t);
    cSPVector3 s0;
    cd[0].pos = *planet->DirectionToSurfacePosition(&s0, &tg0);
    {
        float ex = b.x - cd[0].pos.x, ez = b.z - cd[0].pos.z, ey = b.y - cd[0].pos.y;
        cd[0].dist2 = (ex * ex + ez * ez) + ey * ey;
    }

    cd[1].kind = 1;
    cd[1].dir = ((cSPVector3 (*)(const cSPVector3&, const Quat_s00da_3b90&))&mig59acb0::port59aed0::Rotate)(fwd, q2);
    cSPVector3 tg1 = Target(p0, cd[1].dir, t);
    cSPVector3 s1;
    cd[1].pos = *planet->DirectionToSurfacePosition(&s1, &tg1);
    {
        float ex = b.x - cd[1].pos.x, ez = b.z - cd[1].pos.z, ey = b.y - cd[1].pos.y;
        cd[1].dist2 = (ex * ex + ez * ez) + ey * ey;
    }

    cd[2].kind = 2;
    {
        float inv3 = 1.0f / sqrtf(((fwd.x * fwd.x + fwd.z * fwd.z) + fwd.y * fwd.y) + 1e-8f);
        cd[2].dir.y = -(inv3 * fwd.y);
        cd[2].dir.x = -(inv3 * fwd.x);
        cd[2].dir.z = -(inv3 * fwd.z);
    }
    cSPVector3 tg2 = Target(p0, cd[2].dir, t);
    cSPVector3 s2;
    cd[2].pos = *planet->DirectionToSurfacePosition(&s2, &tg2);
    {
        float ex = b.x - cd[2].pos.x, ez = b.z - cd[2].pos.z, ey = b.y - cd[2].pos.y;
        cd[2].dist2 = (ex * ex + ez * ez) + ey * ey;
    }

    SortCands(cands.mpBegin, cands.mpEnd, CandLess);

    unsigned pick = 0;
    for (unsigned i = 0; i < 3; ++i) {
        if (mCount > 2 || cands.mpBegin[i].kind != 2) {
            pick = i;
            break;
        }
    }
    int result = SOCIAL_RESPOND_memory_block::MoveToTarget((cSPCreatureBase*)c, pick, (int*)&cands, (int*)&mTargets);
    if (result == -1) {
        float dx = b.x - p0.x, dz = b.z - p0.z, dy = b.y - p0.y;
        float d2 = (dx * dx + dz * dz) + dy * dy;
        if (d2 < sq) {
            float inv = 1.0f / sqrtf(d2 + 1e-8f);
            cSPVector3 tgt(inv * dx * sq + p0.x, p0.y + inv * dy * sq, p0.z + inv * dz * sq);
            cSPVector3 out;
            planet->DirectionToSurfacePosition(&out, &tgt);
            c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
        }
    }
    if (cands.mpBegin && cands.mpBegin != cands.mpPool)
        operator delete[](cands.mpBegin);
    return result;
}

int FUN_00dd3d10();                    // 0x00dd3d10, returns 2
// @ 0x00da4400
// Starts the "propose" side of the social game. When this creature is the one that was asked (its idle record is
// not active), it joins the other creature's SOCIAL_RESPOND block instead.
bool __cdecl SocialProposeActivate(CreatureEx* owner, int, int, int, int, ProposeResult* out)
{
    if (out) {
        out->mField00 = 0;
        out->mField04 = 0;
        out->mActive = false;
        out->mSlot = -1;
    }

    AnimRecord* anim = (AnimRecord*)owner->mOrders->mStimuli.Find(0x10000, 0);
    if (anim)
        out->mActive = anim->mStatus == 1;

    if (out->mActive) {
        CreatureEx* target = BuildingTarget(GetAnimalFromStimulus((cStimulusContext*)anim));
        if (!target)
            return false;
        SocialGoal* goal = owner->GetSocialGoal();
        if (!goal)
            return false;
        const IntVector& socialIds = owner->mAnimState->mSocialIds;
        const uint32_t socialIdCount = socialIds.Count();
        if (socialIdCount == 0)
            return false;
        int goalType = ((CCM_s00c0_ddb0*)owner)->e6a0();
        if (goalType == 0)
            return false;

        BehaviorBlock* block = ((BehaviorMemory*)GetOrderManager())->Construct(0x14fcf96e, 0x20, 0x18eb45e, "SocialPropose");
        block->mVtable = (void*)&FUN_00dd3d10;
        owner->mOrders->InitializeBehavior(block, owner, 0, (void*)&FUN_00d9ba30);

        SocialRespond* self = &block->mPropose;
        if (self)
            self->Deactivate();
        self->mOwner.Assign((Creature_s00da_3b90*)owner);
        self->mSocialGoal = goalType;
        self->mPartner.Assign((Creature_s00da_3b90*)target);
        if (goalType == 4)
            self->mCount = 0;
        else
            self->mCount = MaxOf(goal->mMaxProposals - 1, 0);

        ((LogReporterVector*)&self->mTargets)->resize(3);
        for (uint32_t i = 0; i < 3; ++i)
            ((ObjRefVector&)self->mTargets)[i].reset();

        uint32_t weightSum = 0;
        self->mStartTime = goal->mProposalStart;
        if (!((SP::cSPCreatureBase*)owner)->IsAdult())
            self->mStartTime = MaxOf(self->mStartTime - gSocialTimeA, 1u);
        else if (owner->mFlagsB58 & 1)
            self->mStartTime += gSocialTimeB;

        // The socials to propose are drawn again only when their number has changed.
        AnimState* state = owner->mAnimState;
        if (owner->mProposedSocials.Count() != self->mStartTime) {
            owner->mProposedSocials.Resize(self->mStartTime);
            for (uint32_t i = 0; i < self->mStartTime; ++i) {
                owner->mProposedSocials[i] = state->mSocialIds[SP::sMathRandom.RandomUint32Uniform(socialIdCount)];
                weightSum += (uint32_t)state->mSocialEntries[owner->mProposedSocials[i]]->mWeight;
            }
        }
        else {
            for (uint32_t i = 0; i < self->mStartTime; ++i)
                weightSum += (uint32_t)state->mSocialEntries[owner->mProposedSocials[i]]->mWeight;
        }

        if (self->mCount > 0) {
            bool found = false;
            for (NearIterator_s00da_3b90 it(owner->mSocialStimuli.mpBegin, owner->mSocialStimuli.mpEnd); it.mpCurrent != it.mpEnd; ++it) {
                CreatureEx* other = BuildingTarget(AsCreatureObject((*it)->mObject));
                if (other && other != owner && !other->mLoco.IsMoving() && other->mSpecies == owner->mSpecies) {
                    other->mOrders->mStimuli.Add(0x10000, 0, 10.0f, (StimulusTarget*)owner);
                    ((AnimRecord*)other->mOrders->mStimuli.Find(0x10000, 0))->mStatus = 2;
                    found = true;
                }
            }
            if (!found)
                self->mCount = 0;
        }

        uint32_t socialCount = self->mStartTime;
        float proposalTime = goal->mField42c;
        float responseTime = goal->mField428;
        self->mRuntime = SP::GetCurrentGameMode() == 0x1654c10
                             ? ((SocialGoalRuntime* (__thiscall*)(void*))FUN_005e1fc0)(gSomeGlobal->mObject)
                             : ((CreatureModeStrategy*)lk::CreatureModeStrategy())->mContext->GetRuntime();
        ((cSPUISocialRainbow_s00e3_3270*)self->mRuntime)->Reset();
        self->mRuntime->SetActive(0);
        ((SocialGoalRuntime_s00e3_1b20*)self->mRuntime)->SetCount(socialCount);
        self->mDuration = (float)weightSum * 2.0f;
        self->mProposalTime = proposalTime;
        self->mResponseTime = responseTime;

        CreatureRef& partner = self->mPartner;
        ((cSPUISocialRainbow*)self->mRuntime)->Mode(((::Goal*)SP::SpeciesRelationshipManager())->Resolve(&owner->mSpecies, owner, partner));
        self->mRuntime->SetActive(1);
        if (!((cHashTableD*)((NounManager_s00da_3b90*)SP::NounManager())->GetCurrentTerrainSphere())->Contains(0x34220e8e))
            ((cUIHints*)SP::HintManager())->TriggerHint(0x1ea83595);
        owner->SetSocialTarget(partner ? &((CreatureEx*)partner.mp)->mCaster : 0, 1, 2);
        owner->mLoco.Stop();
    }
    else {
        CreatureEx* target = BuildingTarget(GetAnimalFromStimulus((cStimulusContext*)anim));
        if (!target)
            return false;
        BehaviorBlock* block = (BehaviorBlock*)((cAgentOrderManager*)GetOrderManager())->FindNode(0x14fcf96e, (bool (*)(void*, void*))&FUN_00d9ba30, target);
        if (!block)
            return false;
        SocialRespond* self = &block->mPropose;
        if (self->mFlags & 0x20) {
            owner->mOrders->mStimuli.ClearAll(0x10000, 0);
            return false;
        }
        owner->mOrders->InitializeBehavior(block, owner, 0, (void*)&FUN_00d9ba30);
        owner->SetSocialTarget(self->mPartner ? &((CreatureEx*)self->mPartner.mp)->mCaster : 0, 0, 2);
        out->mSlot = self->Activate((Creature_s00da_3b90*)owner, out->mSlot);
    }

    owner->mOrders->mStimuli.ClearAll(0x10000, 0);
    return true;
}

// ---- supporting types for 0x00d9f840: the end of a creature's part in a social proposal ----
namespace SP {
struct cBehaviorSpaceTurret;
int __cdecl AddPosseMember(cBehaviorSpaceTurret* pTurret, void* pCreature);  // 0x00d54330
}
void* PosseSim_Instance();                                                   // 0x00d539d0
struct Proposer_s00d9f840 {                                                  // a creature
  virtual void AddRef();
  virtual void Release();                                                    // +0x04
  virtual void v08();
  virtual void* Cast(uint32_t type);                                         // +0x0c
#define V_s00d9f840(n) virtual void a##n(); virtual void b##n(); virtual void c##n(); virtual void d##n();
  V_s00d9f840(1) V_s00d9f840(2) V_s00d9f840(3) V_s00d9f840(4) V_s00d9f840(5) V_s00d9f840(6) V_s00d9f840(7)
#undef V_s00d9f840
  virtual void v80();
  virtual void SetTarget(void* target, int, int);                            // +0x84
};
struct ProposerRef_s00d9f840 {                                               // a counted reference
  Proposer_s00d9f840* mp;
  ProposerRef_s00d9f840& operator=(Proposer_s00d9f840* other) { Reset(); mp = other; return *this; }
  ~ProposerRef_s00d9f840() { if (mp) mp->Release(); }
  void Reset() { Proposer_s00d9f840* const old = mp; if (old) { mp = 0; old->Release(); } }
};
struct ProposerVector_s00d9f840 {
  ProposerRef_s00d9f840* mpBegin;
  ~ProposerVector_s00d9f840() { ((FixedPtrVec*)this)->Free(); }
  ProposerRef_s00d9f840& operator[](uint32_t n) { return *(mpBegin + n); }
};
struct Proposal_s00d9f840 {                                                  // the data of the action
  ProposerRef_s00d9f840 mOwner;                                              // +0x00
  ProposerRef_s00d9f840 mPartner;                                            // +0x04
  char pad08[0x38 - 0x08];
  SocialGoalRuntime* mRuntime;                                               // +0x38
  char pad3c[0x58 - 0x3c];
  uint32_t mFlags;                                                           // +0x58
  ProposerVector_s00d9f840 mTargets;                                         // +0x5c
};
struct Action_s00d9f840 {
  char pad00[0x10];
  int mUsers;                                                                // +0x10
  char pad14[0x1a4 - 0x14];
  char mData[0x84];                                                          // +0x1a4
};

static __forceinline bool HasTarget_s00d9f840(const Proposer_s00d9f840* creature)
{
  return (*(const uint32_t*)((const char*)creature + 0xb58) >> 9) & 1;
}

// @ 0x00d9f840
// A creature leaves a social proposal: hide the progress display, take the creature out of the
// proposal, and destroy the proposal with its last user.
void SOCIAL_PROPOSE_Deactivate(Proposer_s00d9f840* creature, double, unsigned int, unsigned int, SocialProposeState* state, void*, float)
{
  char* const brain = *(char**)((char*)creature + 0xb4c);
  Action_s00d9f840* const action = *(Action_s00d9f840**)(brain + 0x600);
  if (action) {
    Proposal_s00d9f840* proposal = (Proposal_s00d9f840*)action->mData;
    if (state->mFlag8) {
      proposal->mRuntime->SetActive(0);
      if (proposal->mFlags & 0x10) {
        void* const avatar = creature->Cast(0xd0036e08);
        if (avatar)
          ((int (__thiscall*)(void*, void*))&SP::AddPosseMember)(PosseSim_Instance(), avatar);
      }
      cSPCreatureBase* const partner = (cSPCreatureBase*)proposal->mPartner.mp;
      if (ExtinguishTarget(partner)) {
        if (HasTarget_s00d9f840(proposal->mPartner.mp)) {
          if (((::Simulator_cCreatureBase*)proposal->mPartner.mp)->GetTargetAsCreature() == creature)
            proposal->mPartner.mp->SetTarget(0, 0, 0);
        }
      }
    }
    for (uint32_t i = 0; i < 3; ++i) {
      if (proposal->mTargets[i].mp == creature)
        proposal->mTargets[i].Reset();
    }
    proposal = (Proposal_s00d9f840*)action->mData;
    if (action->mUsers == 1) {
      if (proposal)
        proposal->~Proposal_s00d9f840();
      proposal->mOwner.mp = 0;
    }
    (*(cVarListEditor**)((char*)creature + 0xb4c))->ClearSelection();
  }
  ((Stimuli*)(*(char**)((char*)creature + 0xb4c) + 8))->ClearAll(0x10000000, 0);
  ((Stimuli*)(*(char**)((char*)creature + 0xb4c) + 8))->ClearAll(0x10000, 0);
  creature->SetTarget(0, 0, 0);
}

extern float g_01582f20;                             // 0x01582f20, 10.0f
extern float g_01582f28;                             // 0x01582f28, 10.0f
struct tTuning_00da49f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac(); virtual void vb0();
    virtual cTuningObj* GetTuning(void* element);   // +0xb4
};
static __forceinline void*& ElementAt_00da49f0(void** begin, uint index) { return *(begin + index); }

// @ 0x00da49f0
// One tick of a creature proposing to another: walk up, wait for the answer, play the stages of the proposal and pay the
// reward. False when the behaviour is over.
bool SP_SOCIAL_PROPOSE_Tick(cSPCreatureBase_s00da_49f0* pCreature, int, int, int, int, SocialProposeState* pStateArg, int, float dt)
{
    SocialProposeState* const pState = pStateArg;
    cSocialProposeBrain* const pB = *(cSocialProposeBrain**)((uint8_t*)pCreature->mpFieldb4c + 0x600);
    SocialProposeMemoryBlock* const pMem = &pB->mPropose;
    if (pB->ShouldSkip())
        return false;

    if (pState->mFlag8) {
        cSPCreatureBase_s00da_49f0* const pOther = pMem->mpField04;
        if (!ExtinguishTarget((cSPCreatureBase*)pOther))
            return false;
        if (pMem->mpField04->GetTargetAsCreature() != pCreature)
            return false;
        if (*(uint32_t*)((uint8_t*)pMem->mpField04->mpFieldb4c + 0x1d8) != 0x941bd4bf)
            return false;
        pMem->mProgress.Update(dt, pMem->mField3c, pCreature, pMem->mpField04);
        if (pMem->mProgress.mpWidget->IsBusy() && pState->mState != 8) {
            const int32_t anim = pMem->RewardPlayer(pCreature, pMem->mpField04);
            if (anim != -1) {
                pState->mAnimHandle = pCreature->PlayAnimation(anim, 1, -1);
                pMem->FUN_00d9b230(pCreature, pB, anim);
            }
            pState->mState = 8;
        }
    }

    switch (pState->mState) {
    case 0:
        if (pCreature->mLoco.IsNearGoal()) {
            if (pState->mFlag8) {
                if ((uint)pMem->mField50 > 0) {
                    pMem->mField48 = g_01582f28;
                    pState->mAnimHandle = pCreature->InterruptAnimation(0x61e0673, -1, 0);
                    pState->mState = 2;
                } else {
                    pState->mState = 4;
                }
            } else if (pState->mField0c != -1 && (uint)pMem->mField4c < (uint)pMem->mField50) {
                pCreature->mFieldb5c = 1;
                pMem->mField4c++;
                pState->mState = 5;
            } else {
                pCreature->mFieldb5c = 1;
            }
        }
        if (!pState->mFlag8)
            pState->mField0c = ((SocialRespond*)pMem)->Activate((Creature_s00da_3b90*)pCreature, pState->mField0c);
        break;
    case 2:
        pMem->mField48 -= dt;
        if (pCreature->AnimationFinished(pState->mAnimHandle)) {
            pCreature->PlayAnimation(0x61e0674, 1, -1);
            pState->mState = 3;
        }
        break;
    case 5: {
        void* const pAction = ((::Stimuli*)((uint8_t*)pCreature->mpFieldb4c + 8))->Find(0x10000000, 0);
        if (pAction && *(int32_t*)((uint8_t*)pAction + 0xc) == 3)
            pCreature->InterruptAnimation(*(int32_t*)((uint8_t*)pAction + 0x10), -1, 0);
        ((BehaviorStimuli_s00da_49f0*)((uint8_t*)pCreature->mpFieldb4c + 8))->ClearAll(0x10000000, 0);
        break;
    }
    case 3:
        pMem->mField48 -= dt;
        if (pMem->mField48 < 0.0f || pMem->mField4c == pMem->mField50) {
            pMem->mProgress.mTotal *= (float)(uint)(pMem->mField4c + 1);
            pMem->mField54 = pMem->mField4c;
            pMem->mField58 |= 0x20;
            pState->mState = 4;
        }
        break;
    case 4:
        if ((uint)pMem->mField0c < (uint)pMem->mField08) {
            cTuningObj* const pTune = ((tTuning_00da49f0*)pCreature)->GetTuning(ElementAt_00da49f0(pCreature->mpField1020, pMem->mField0c));
            const int32_t anim = pTune->GetAt(0);
            pState->mAnimHandle = pCreature->InterruptAnimation(anim, -1, 0);
            pMem->mProgress.FUN_00d9b090((float)(uint)(pMem->mField54 + 1) * pTune->mField3c, pState->mAnimHandle);
            pMem->mField10 = pTune->mField08;
            pMem->mField14 = pTune->mField10;
            pState->mState = 6;
            pMem->mField58 &= ~0xfu;
            pMem->mField40 = 1;
            pMem->FUN_00d9b230(pCreature, pB, anim);
        } else {
            cSocialProgressValues& progress = pMem->mProgress;
            if (progress.AnyActive())
                break;
            progress.SetDrainDelay(true);
            pState->mAnimHandle = pCreature->PlayAnimation(0x53685d8f, 1, -1);
            pMem->FUN_00d9b230(pCreature, pB, 0x53685d8f);
            pState->mState = 8;
        }
        break;
    case 6:
        if (!(pMem->mField58 & 2) && (pMem->mField58 & 1)) {
            pMem->mField44 -= dt;
            if (pMem->mField44 <= 0.0f)
                return false;
        }
        if (!(pMem->mField58 & 1) && pCreature->AnimationFinished(pState->mAnimHandle)) {
            pMem->mField58 |= 1;
            pState->mAnimHandle = pCreature->PlayAnimation(0x61e0675, 1, -1);
            pMem->FUN_00d9b230(pCreature, pB, 0x61e0675);
            if (!(pMem->mField58 & 2))
                pMem->mField44 = g_01582f20;
        }
        if ((pMem->mField58 & 1) && !(pMem->mField58 & 2)) {
            cSocialProgressValues& progress = pMem->mProgress;
            if (!progress.AnyActive() && !progress.mbFailed && !progress.mbDrain) {
                progress.mbDrain = 1;
                progress.mDrainAmount = progress.mPendingDrain;
            }
        }
        if (pMem->mProgress.mbFailed && !((CCM*)pCreature)->e0c0(0x61e0670)) {
            pState->mAnimHandle = pCreature->PlayAnimation(0x61e0670, 1, -1);
            pMem->FUN_00d9b230(pCreature, pB, 0x61e0670);
        }
        pMem->FUN_00d9b110(pCreature);
        if ((pMem->mField58 & 1) && (pMem->mField58 & 4) && !pMem->mProgress.AnyActive()) {
            pMem->mField0c++;
            if (pMem->mField58 & 8) {
                pState->mState = 4;
            } else {
                pState->mAnimHandle = pCreature->PlayAnimation(0x68d8f9c, 1, -1);
                pState->mState = 7;
                pMem->FUN_00d9b230(pCreature, pB, 0x68d8f9c);
            }
        }
        break;
    case 7:
        if (pCreature->AnimationFinished(pState->mAnimHandle)) {
            pState->mAnimHandle = 0;
            pState->mState = 4;
        }
        break;
    case 8:
        if (pCreature->AnimationFinished(pState->mAnimHandle))
            return false;
        break;
    }
    return true;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0147c1e0[];
struct C_00da1d40_s00da4f00 { void FUN_00da1d40(unsigned int); };
struct C_00da3b30_s00da4f00 { void FUN_00da3b30(unsigned int); };
// @ 0x00da4f00
cSocialBand_s00da_49f0* cSocialBand_s00da_49f0::Init()
{
    int t1003 = 0;
    int t1006 = (int)this;
    *(int*)t1006 = (int)g_0147c1e0;
    *(int*)((char*)t1006 + 4) = t1003;
    *(int*)((char*)t1006 + 8) = t1003;
    *(int*)((char*)t1006 + 12) = t1003;
    *(float*)((char*)t1006 + 52) = (float)(float)0;
    *(float*)((char*)t1006 + 56) = (float)(float)0;
    *(float*)((char*)t1006 + 60) = (float)(float)0;
    *(float*)((char*)t1006 + 64) = (float)(float)0;
    *(int*)((char*)t1006 + 68) = t1003;
    *(int*)((char*)t1006 + 72) = t1003;
    *(float*)((char*)t1006 + 76) = (float)(float)0;
    *(unsigned char*)((char*)t1006 + 80) = (unsigned char)((unsigned char)t1003);
    *(unsigned char*)((char*)t1006 + 81) = (unsigned char)((unsigned char)t1003);
    *(unsigned char*)((char*)t1006 + 82) = (unsigned char)((unsigned char)t1003);
    *(float*)((char*)t1006 + 84) = (float)(float)0;
    *(unsigned char*)((char*)t1006 + 88) = (unsigned char)((unsigned char)t1003);
    *(float*)((char*)t1006 + 92) = (float)(float)0;
    *(int*)((char*)t1006 + 96) = t1003;
    *(int*)((char*)t1006 + 100) = t1003;
    *(int*)((char*)t1006 + 104) = t1003;
    *(int*)((char*)t1006 + 108) = t1003;
    *(int*)((char*)t1006 + 120) = t1003;
    *(int*)((char*)t1006 + 124) = t1003;
    *(int*)((char*)t1006 + 128) = t1003;
    _ReadWriteBarrier();
    int t1007 = t1006 + 164;
    *(int*)((char*)t1006 + 156) = t1007;
    *(int*)((char*)t1006 + 144) = t1007;
    *(int*)((char*)t1006 + 140) = t1007;
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 148) = (t1007 + 64);
    *(int*)((char*)t1006 + 228) = t1003;
    _ReadWriteBarrier();
    int t1009 = t1006 + 244;
    *(int*)((char*)t1006 + 232) = t1003;
    _ReadWriteBarrier();
    int t1010 = t1009 + 20;
    *(int*)((char*)t1006 + 240) = t1003;
    *(int*)((char*)t1009 + 4) = t1010;
    *(int*)t1009 = t1010;
    _ReadWriteBarrier();
    *(int*)((char*)t1009 + 8) = (t1010 + 72);
    ((C_00da1d40_s00da4f00*)t1009)->FUN_00da1d40(6);
    int t1015 = t1006 + 336;
    int t1016 = t1015 + 20;
    *(int*)((char*)t1015 + 4) = t1016;
    *(int*)t1015 = t1016;
    _ReadWriteBarrier();
    *(int*)((char*)t1015 + 8) = (t1016 + 20);
    ((C_00da3b30_s00da4f00*)t1015)->FUN_00da3b30(5);
    ((SP::cActionCircle*)(t1006 + 376))->SP::cActionCircle::cActionCircle();
    *(int*)((char*)t1006 + 480) = t1003;
    _ReadWriteBarrier();
    int t1025 = t1006 + 508;
    *(int*)((char*)t1006 + 476) = (int)((-1));
    *(int*)((char*)t1006 + 500) = t1025;
    *(int*)((char*)t1006 + 488) = t1025;
    *(int*)((char*)t1006 + 484) = t1025;
    _ReadWriteBarrier();
    *(int*)((char*)t1006 + 492) = (t1025 + 16);
    return (cSocialBand_s00da_49f0*)t1006;
}

// The three vectors above assign through functions other code already has under the names of its own vectors.
struct false_type {};
struct LogReporterVec { void do_assign(void** first, void** last, false_type); };   // 0x00bdf600, SPGonzago/SPCity.cpp
__forceinline void* VecC::Assign(void* pFirst, void* pLast, VecFalseType tag) { return (this->*(void* (VecC::*)(void*, void*, VecFalseType))&LogReporterVec::do_assign)(pFirst, pLast, tag); }
__forceinline void* VecD::Assign(void* pFirst, void* pLast, VecFalseType tag) { return (this->*(void* (VecD::*)(void*, void*, VecFalseType))&AnalysisInfoVector::assign)(pFirst, pLast, tag); }
__forceinline void* VecE::Assign(void* pFirst, void* pLast, VecFalseType tag) { return (this->*(void* (VecE::*)(void*, void*, VecFalseType))&IntV::assign)(pFirst, pLast, tag); }

// @ 0x00da5030
cSocialBand_s00da_49f0* cSocialBand_s00da_49f0::Assign(const cSocialBand_s00da_49f0* pSrc)
{
    mpField04 = pSrc->mpField04;

    AssignRef(mpField08, pSrc->mpField08);
    AssignRef(mpField0c, pSrc->mpField0c);

    mField10 = pSrc->mField10;
    mField1c = pSrc->mField1c;
    mField28 = pSrc->mField28;
    mField34 = pSrc->mField34;
    mField38 = pSrc->mField38;
    mField3c = pSrc->mField3c;
    mField40 = pSrc->mField40;
    mField44 = pSrc->mField44;
    mField48 = pSrc->mField48;
    mField4c = pSrc->mField4c;
    mField50 = pSrc->mField50;
    mField51 = pSrc->mField51;
    mField52 = pSrc->mField52;
    mField54 = pSrc->mField54;
    mField58 = pSrc->mField58;
    mField5c = pSrc->mField5c;
    mField60 = pSrc->mField60;

    mVecA.Assign(&pSrc->mVecA);
    mVecB.Assign(&pSrc->mVecB);

    mVecC = pSrc->mVecC;

    AssignRef(mpFieldE4, pSrc->mpFieldE4);
    AssignRef(mpFieldE8, pSrc->mpFieldE8);
    mFieldEc = pSrc->mFieldEc;
    mFieldF0 = pSrc->mFieldF0;

    mVecD = pSrc->mVecD;
    mVecE = pSrc->mVecE;

    mActionCircle.Assign(&pSrc->mActionCircle);

    mField1dc = pSrc->mField1dc;
    mField1e0 = pSrc->mField1e0;

    mVecF = pSrc->mVecF;

    return this;
}

// @ 0x00da52e0
cSocialBand_s00da_49f0* cSocialBand_s00da_49f0::CopyInit(const cSocialBand_s00da_49f0* pSrc)
{
    mpVTable = g_vtbl_0147c1e0;
    mpField04 = pSrc->mpField04;
    mpField08 = pSrc->mpField08;
    if (mpField08)
        mpField08->AddRef();
    mpField0c = pSrc->mpField0c;
    if (mpField0c)
        mpField0c->AddRef();

    mField10.x = pSrc->mField10.x;
    mField10.y = pSrc->mField10.y;
    mField10.z = pSrc->mField10.z;
    mField1c.x = pSrc->mField1c.x;
    mField1c.y = pSrc->mField1c.y;
    mField1c.z = pSrc->mField1c.z;
    mField28.x = pSrc->mField28.x;
    mField28.y = pSrc->mField28.y;
    mField28.z = pSrc->mField28.z;
    mField34 = pSrc->mField34;
    mField38 = pSrc->mField38;
    mField3c = pSrc->mField3c;
    mField40 = pSrc->mField40;
    mField44 = pSrc->mField44;
    mField48 = pSrc->mField48;
    mField4c = pSrc->mField4c;
    mField50 = pSrc->mField50;
    mField51 = pSrc->mField51;
    mField52 = pSrc->mField52;
    mField54 = pSrc->mField54;
    mField58 = pSrc->mField58;
    mField5c = pSrc->mField5c;
    mField60 = pSrc->mField60;

    mVecA.CopyInit(pSrc->mVecA);

    mVecB.CopyInit(pSrc->mVecB);

    mVecC.CopyInit(pSrc->mVecC);

    mpFieldE4 = pSrc->mpFieldE4;
    if (mpFieldE4)
        mpFieldE4->AddRef();
    mpFieldE8 = pSrc->mpFieldE8;
    if (mpFieldE8)
        mpFieldE8->AddRef();
    mFieldEc = pSrc->mFieldEc;
    mFieldF0 = pSrc->mFieldF0;

    mVecD.CopyInit(pSrc->mVecD);

    mVecE.CopyInit(pSrc->mVecE);

    mActionCircle.CopyInit(&pSrc->mActionCircle);

    mField1dc = pSrc->mField1dc;
    mField1e0 = pSrc->mField1e0;

    mVecF.CopyInit(pSrc->mVecF);

    return this;
}

// @ 0x00da5550
cSocialBandEntry* cSocialBandEntry::Assign(const cSocialBandEntry& rhs)
{
    if (!rhs.mIsEmpty) {
        if (mIsEmpty) {
            if (&mBand)
                mBand.CopyInit(&rhs.mBand);
        } else {
            mBand.Assign(&rhs.mBand);
        }
    } else {
        if (!mIsEmpty)
            BandRelease(&mBand);
    }
    mSlotInfo = rhs.mSlotInfo;
    return this;
}

// @ 0x00da55c0
void* FUN_00da55c0(cSocialBandEntry* pFirst, cSocialBandEntry* pLast, cSocialBandEntry* pDest)
{
    while (pFirst != pLast) {
        if (pDest) {
            pDest->mSlotInfo = pFirst->mSlotInfo;
            if (!(bool)((pFirst->mSlotInfo >> 31) & 1)) {
                cSocialBand_s00da_49f0* pBand = &pDest->mBand;
                if (pBand)
                    pBand->CopyInit(&pFirst->mBand);
            }
        }
        ++pFirst;
        ++pDest;
    }
    return pDest;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00da5660
void cSocialBandPool_s00da_49f0::Reserve(uint n)
{
    int t1020;
    int t1004 = (int)this;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 528)) {
        if ((int)n != 0) {
            int t1016 = (int)n * 528;
            t1020 = (int)operator new[]((unsigned int)t1016, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1020 = 0;
        }
        int t1023 = *(int*)((char*)t1004 + 4);
        int t1027 = *(int*)t1004;
        ((void(__cdecl*)(...))&FUN_00da55c0)(t1027, t1023, t1020);
        ((void(__cdecl*)(...))&FUN_00d9b7f0)(t1027, t1023, t1020);
        int t1031 = *(int*)t1004;
        if (t1031 != 0) {
            operator delete[]((void *)t1031);
        }
        int t1047 = (((*(int*)((char*)t1004 + 4) - *(int*)t1004) / 528) * 528) + t1020;
        *(int*)t1004 = t1020;
        *(int*)((char*)t1004 + 4) = t1047;
        *(int*)((char*)t1004 + 8) = (((int)n * 528) + t1020);
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00da5720 {
    __forceinline void f_s00da5720(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-524));
            ((cSocialBand_s00da_49f0*)((int)this))->CopyInit((cSocialBand_s00da_49f0 const *)t1013);
        }
    }
};
struct il2c_m2_00da5720 {
    __forceinline void f_s00da5720(int a8) {
        int t1060;
        if ((int)this != (int)0) {
            t1060 = (int)((int)(a8) + (int)4);
            ((cSocialBand_s00da_49f0*)((int)this))->CopyInit((cSocialBand_s00da_49f0 const *)t1060);
        }
    }
};
struct il2c_m3_00da5720 {
    __forceinline void f_s00da5720() {
        int t1072;
        t1072 = (int)(*(int*)((char*)this));
        if (t1072 != (int)0) {
            operator delete[]((void *)t1072);
        }
    }
};
// @ 0x00da5720
void cSocialBandPool_s00da_49f0::Insert(cSocialBandEntry* pPos, cSocialBandEntry* pValue)
{
    int t1077, t1078;
    int t1003 = (int)this;
    int t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        int t1008 = (int)pValue;
        if ((unsigned int)pValue >= (unsigned int)pPos) {
            if ((unsigned int)pValue < t1004) {
                t1008 = (int)pValue + 528;
            }
        }
        if (t1004 != 0) {
            char* il2c_t0 = (char*)t1004 - 528;
            char* op1 = il2c_t0;
            *(int*)t1004 = (int)(((int)(*(int*)op1)));
            if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)il2c_t0))) >> 31) & (unsigned char)1) == (unsigned char)0) {
                ((il2c_m1_00da5720*)((int)(t1004 + 4)))->f_s00da5720(t1004);
            }
        }
        int t1017 = *(int*)((char*)t1003 + 4);
        ((void(__cdecl*)(...))&FUN_00da5620)(pPos, (unsigned int)(t1017 + (-528)), t1017);
        ((cSocialBandEntry*)pPos)->Assign(*(cSocialBandEntry const*)t1008);
        *(int*)((char*)t1003 + 4) += 528;
        return;
    }
    int t1037 = (t1004 - *(int*)t1003) / 528;
    if (t1037 != 0) {
        t1077 = t1037 + t1037;
    } else {
        t1077 = 1;
    }
    if (t1077 != 0) {
        int t1039 = t1077 * 528;
        t1078 = (int)operator new[]((unsigned int)t1039, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1078 = 0;
    }
    int t1044 = *(int*)t1003;
    int t1051 = (int)((int(__cdecl*)(...))&FUN_00da55c0)(t1044, pPos, t1078);
    ((void(__cdecl*)(...))&FUN_00d9b7f0)(t1044, pPos, t1078);
    if (t1051 != 0) {
        *(int*)t1051 = (int)(((int)(*(int*)(char*)pValue)));
        if ((unsigned char)((unsigned char)((unsigned int)(((int)(*(int*)(char*)pValue))) >> 31) & (unsigned char)1) == (unsigned char)0) {
            ((il2c_m2_00da5720*)((int)(t1051 + 4)))->f_s00da5720((int)pValue);
        }
    }
    int t1065 = t1051 + 528;
    int t1064 = *(int*)((char*)t1003 + 4);
    int t1080 = (int)((int(__cdecl*)(...))&FUN_00da55c0)(pPos, t1064, t1065);
    ((void(__cdecl*)(...))&FUN_00d9b7f0)(pPos, t1064, t1065);
    ((il2c_m3_00da5720*)t1003)->f_s00da5720();
    *(int*)t1003 = t1078;
    *(int*)((char*)t1003 + 4) = t1080;
    *(int*)((char*)t1003 + 8) = ((t1077 * 528) + t1078);
}

// @ 0x00da58a0
__declspec(noinline) void cSocialBandPool_s00da_49f0::DoInsertEntry()
{    cSocialBandEntry temp;
    cSocialBandEntry* p = mpEnd;
    if (p < mpCap) {
        mpEnd = (cSocialBandEntry*)((uint8_t*)p + 0x210);
        if (p)
            p->mSlotInfo = 0x80000000u;
        return;
    }
    temp.mSlotInfo = 0x80000000u;
    Insert(p, &temp);
    if (!(bool)((temp.mSlotInfo >> 31) & 1))
        BandRelease(&temp.mBand);
}

__forceinline void cSocialBandPool_s00da_5900::DoInsertEntry() { ((cSocialBandPool_s00da_49f0*)this)->DoInsertEntry(); }
__forceinline cSocialBand_s00da_5900::cSocialBand_s00da_5900(const cSocialBand_s00da_5900& other)
{
    ((cSocialBand_s00da_49f0*)this)->CopyInit((const cSocialBand_s00da_49f0*)&other);
}
__forceinline void cSocialBand_s00da_5900::Start(void* a, void* b, void* c, void* d)
{
    ((CommunityApproach*)this)->Start((Community*)a, (Object2*)b, (Entity*)c, (Entity*)d);
}
__forceinline void cSocialBand_s00da_5900::Bind(void* a) { ((SocialBand*)this)->AddCreature((Creature_s00da_1330*)a); }

// @ 0x00da5900
u32 cSocialBandPool_s00da_5900::create(const cSocialBand_s00da_5900& item)
{
    u32 nIndex = mFreeHead;
    if (nIndex != 0x3fffffff) {
        mFreeHead = ((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mFlags & 0x3fffffff;
        ((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mFlags &= 0x7fffffff;
        cSocialBand_s00da_5900* pItem = &((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mItem;
        if (pItem)
            ::new (pItem) cSocialBand_s00da_5900(item);
    } else {
        const cSocialBand_s00da_5900 temp(item);
        nIndex = (u32)((mpEnd - mpBegin) / 0x210);
        DoInsertEntry();
        if (nIndex != 0)
            ((cSocialBandEntry_s00da_5900*)(mpBegin + (nIndex - 1) * 0x210))->mFlags &= 0xbfffffff;
        u32& f2 = ((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mFlags;
        f2 |= 0x40000000;
        u32& f3 = ((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mFlags;
        f3 &= 0x7fffffff;
        cSocialBand_s00da_5900* pItem = &((cSocialBandEntry_s00da_5900*)(mpBegin + nIndex * 0x210))->mItem;
        if (pItem)
            ::new (pItem) cSocialBand_s00da_5900(temp);
    }
    if (mMinFree > nIndex)
        mMinFree = nIndex;
    return nIndex;
}

// @ 0x00da5a00
u32 cSocialBandPool_s00da_5900::CreateObject()
{
    u32 storage[sizeof(cSocialBand_s00da_5900) / sizeof(u32)];
    u32 index = create(*::new (storage) cSocialBand_s00da_5900);
    ((cSocialBand_s00da_5900*)storage)->~cSocialBand_s00da_5900();
    return index | 0x40000000;
}

// @ 0x00da5a40
bool __cdecl FUN_00da5a40(cSPCreatureCitizen* c)
{
    cSPCreatureCitizen* pCitizen;
    cSPCreatureCitizen* pTarget;
    cTribe*             playerTribe;
    cTribe*             otherTribe;
    AgentNode*          node;

    pCitizen = c != 0 ? c->GetByHash(0x4f176642) : 0;
    if (c != 0)
        c->GetByHash(0xd0036e08);

    void* block = ((::Stimuli*)&c->mpBTree->mStimuli)->Find(0x10000, 0);
    pTarget = block != 0 ? (cSPCreatureCitizen*)FUN_00d994c0(WatchMemoryBlock(block)) : 0;
    if (pTarget == 0)
        return false;

    playerTribe = SP::NounManager()->GetPlayerTribe();
    if (pCitizen != 0)
        playerTribe = ((SP::cSPCreatureCitizen*)pCitizen)->GetTribe();
    otherTribe = ((SP::cSPCreatureCitizen*)pTarget)->GetTribe();

    NodeArgs args;
    args.a = playerTribe;
    args.b = otherTribe;
    args.pos = *pTarget->mPos.GetPos();

    node = GetOrderManager()->FindNode(0xf445d1cc, (void*)&FindSocialBandGroup, &args);
    if (node == 0) {
        if (pCitizen == 0)
            return false;
        node = GetOrderManager()->CreateNode(0xf445d1cc, 0x20, (void*)0x18eb4b7, "Social");
        node->mFn224 = (void*)&FUN_00da05f0;
        node->mFn228 = (void*)&FindPrimaryAgentForSocialBandGroup;
        u32 bandIndex = ((cSocialBandPool_s00da_5900*)&gSocialBandPool)->CreateObject();
        node->mBand = bandIndex;
        ((cSocialBand_s00da_5900*)gSocialBandPool.GetObject(bandIndex))->Start(playerTribe, otherTribe, pTarget, pCitizen);
        ((Stimuli*)&pTarget->mpBTree->mStimuli)->Add(0, 0x200000, 5.0f, (StimulusTarget*)c);
    }

    c->mpBTree->OrderOp(node, c, 0, (void*)&FindSocialBandGroup);
    ((cSocialBand_s00da_5900*)gSocialBandPool.GetObject(node->mBand))->Bind(c);
    ((::cCreature*)c)->SetInteractionTarget(0.0f);

    if (pCitizen != 0 && ((SP::cSPCreatureCitizen*)pCitizen)->IsLeader()) {
        cTribeModeStrategy* st = cTribeModeStrategy::Instance();
        cSPCreatureCitizen** it = st->mpBegin;
        cSPCreatureCitizen** end = st->mpEnd;
        for (; it != end; ++it) {
            cSPCreatureCitizen* member = *it;
            ((Stimuli*)&member->mpBTree->mStimuli)->Add(0x100000, 0, 3.402823466e+38f, 0);
            ((Stimuli*)&member->mpBTree->mStimuli)->Add(0x10000, 0, 5.0f, (StimulusTarget*)pTarget);
        }
    }
    return true;
}

extern const float kArrivalDistance = 2.1f;
