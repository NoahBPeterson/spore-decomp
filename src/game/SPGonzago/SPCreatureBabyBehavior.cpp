// src/game/SPGonzago/SPCreatureBabyBehavior.cpp -- migrated from slice(s) s00d63fd0, s00d63560, s00d61c20 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureBabyBehavior.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.


#include "game/types.h"
#include "SP/cLocomotiveObject.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "nSPBehaviorTree/behavior_memory_block.h"
#include <float.h>
#include "SP/GonzagoSystems.h"
#include "Spui/cUIHints.h"
#include "SP/SpeciesTuningStandIns.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/MathHelpers.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct ContextInfo;
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cCreature {  // defined in SPGonzago/SmallFunctions.cpp
    void SetInteractionTarget(float);  // 0x00c0b970
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
struct Stimulus;
struct StimulusTarget;
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct SVector3;
struct cPlanetModel_s00b8_bb70 {  // defined in SPGonzago/SPPlanetModel.cpp
    bool FindClosestWater(SVector3 const*, float, SVector3*);  // 0x00b8bb70
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e070(int);  // 0x00c0e070
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
    void* GetTargetAsCreature();  // 0x00c0ee70
};

// ---- items of slice s00d61c20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            s32;
typedef float          f32;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Vec3 { f32 x, y, z; };
extern const f32 kVectorEpsilon;   // 0x013ec4b8  1.0e-8f  (normalise epsilon)
extern const f32 gOneF_13f08e4;   // 0x013f08e4  1.25f
extern const f32 g_f1470f1c;   // 0x01470f1c  2.0f
extern const f32 kFleeStepDistance;   // 0x0147bbdc  15.0f
extern const f32 kGrowFraction;   // 0x01485544  0.75f
extern "C" const f32 g_f1486110;   // 0x01486110  5.0f
extern const f32 g_1488874;   // 0x01488874  0.1f
struct cBehaviorTreeData;
struct HomeInfo;
struct cPlanetModel;
class cSPCreatureBase;
struct cStimulusContext;
struct Combatant;
struct RandomLCG {
};
cSPCreatureBase*  __cdecl WatchMemoryBlock(cStimulusContext* block);  // 0x00d999d0
extern "C" void*  BuildingTarget(void* pCreature) throw(...);  // 0x00d99500 (defined in _at_00d990a0.cpp)
float             __cdecl DistanceBetweenBodies(const Vector3* a, float ra, const Vector3* b, float rb, bool clamp);  // 0x00d99a60
cSPCreatureBase*  __cdecl ExtinguishTarget(cSPCreatureBase* c);       // 0x00d99470
static __forceinline cPlanetModel* PlanetModel() { return (cPlanetModel*)::SP::PlanetModel(); }  // 0x00b3d350
static __forceinline Vec3* normalized_safe(Vec3* out, const Vec3* in) { return (Vec3*)::SP::normalized_safe((Vector3*)out, (Vector3*)in); }  // 0x00449c20
struct AnimPlayRes {
    char mPad00[0xc];
    u32  mAnimId;                             // +0x0c
};
struct Stimuli {
    AnimPlayRes* Play(u32 lo, u32 hi);        // 0x00bc96a0 (ret 8)
    void         ClearAll(u32 lo, u32 hi);    // 0x00bc98f0 (ret 8)
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
};
struct cBehaviorTreeData {
    char    mPad00[8];
    Stimuli mStimuli;                         // +0x08
    char    mPad09[0x1d0 - 9];
    u32     mKey1d0;                          // +0x1d0
    char    mPad1d4[4];
    u32     mKey1d8;                          // +0x1d8
    char    mPad1dc[0x600 - 0x1dc];
    void*   mPtr600;                          // +0x600
};
struct Loco {                                 // embedded at cSPCreatureBase+0xc0
    PV8 PV2 PV
    virtual Vec3* GetPosition();              // vtable +0x2c
    PV8 PV2 PV
    virtual Vec3* GetDirection(Vec3* out);    // vtable +0x5c
    PV4 PV
    virtual f32   GetFootprintRadius();       // vtable +0x74

    bool IsNearGoal();                        // 0x00c42e20
};
struct Combatant {                            // embedded at cSPCreatureBase+0x5a8
};
struct HomeInfo {
    char mPad000[0x104];
    s32  m104;                                // +0x104
    char mPad108[0x164 - 0x108];
    void* mOwner;                             // +0x164  (the "owner" creature)
};
class cSPCreatureBase {
public:
    PV8 PV8 PV8 PV8 PV                        // vtable 0x00 .. 0x80
    virtual void v84(void*, int, int);        // vtable +0x84

    char  mPad04[0xc0 - 4];                   // +0x04
    Loco  mLoco;                              // +0xc0
    char  mPadc4[0x5a8 - 0xc4];               // +0xc4
    u32   mTargetHandle;                      // +0x5a8
    char  mPad5ac[0xb4c - 0x5ac];             // +0x5ac
    cBehaviorTreeData* mpBTree;               // +0xb4c
    char  mPadb50[0xb58 - 0xb50];             // +0xb50
    u32   mFlagsB58;                          // +0xb58
    char  mPadb5c[0xf90 - 0xb5c];             // +0xb5c
    u8    mFlagF90;                           // +0xf90

    void*   FUN_00c0b370(s32 id);             // 0x00c0b370 (ret 4)
    HomeInfo* FUN_00c04590();                 // 0x00c04590
    bool    AnimationFinished(u32 id);        // 0x00c12400 (ret 4)
};
struct cPlanetModel {
    void DirectionToSurfacePosition(Vec3* out, const Vec3* pos);              // 0x00b815a0 (ret 8)
    void MakeRandomWorldPosition(Vec3* out, const Vec3* center, f32 minR, f32 maxR);  // 0x00b81780 (ret 0x10)
};
// ---- items of slice s00d61c20 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern const f32 kVectorEpsilon;   // 0x013ec4b8  1.0e-8f  (normalise epsilon)
extern const f32 gOneF_13f08e4;   // 0x013f08e4  1.25f
extern const f32 g_f1470f1c;   // 0x01470f1c  2.0f
extern const f32 kFleeStepDistance;   // 0x0147bbdc  15.0f
extern const f32 kGrowFraction;   // 0x01485544  0.75f
extern "C" const f32 g_f1486110;   // 0x01486110  5.0f
extern const f32 g_1488874;   // 0x01488874  0.1f

// ---- items of slice s00d63560 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define CAT2_(a, b) a##b
#define CAT_(a, b) CAT2_(a, b)
#define PV_s00d6_3560 virtual void CAT_(_pv, __COUNTER__)();
#define PV2_s00d6_3560 PV_s00d6_3560 PV_s00d6_3560
#define PV4_s00d6_3560 PV2_s00d6_3560 PV2_s00d6_3560
#define PV8_s00d6_3560 PV4_s00d6_3560 PV4_s00d6_3560
#define PV16 PV8_s00d6_3560 PV8_s00d6_3560
namespace SP {
}
namespace SP {
struct Goal {                       // returned by Loco::GetState (FUN_00c41ec0)
    uint32_t pad00[0x5c / 4];
    int      mHasPath;              // +0x5c
    uint32_t pad60[(0x70 - 0x60) / 4];
    uint32_t mMoveFlags;            // +0x70
};
}
struct Loco_s00d2_0610 { int* GetVelocity(); };   // 0x00d20610, defined in SPGonzago/SmallFunctions.cpp
namespace SP {
class Loco_s00d6_3560 {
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
    virtual Vector3* GetPosition();                       // +0x2c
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
    virtual Vector3* GetFacing(Vector3* out);                // +0x5c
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
    virtual bool PrepareMove();                        // +0xf8

    __forceinline const Vector3& GetVelocity() { return *(const Vector3*)((::Loco_s00d2_0610*)this)->GetVelocity(); }   // 0x00d20610
    __forceinline Goal* GetState() { return (Goal*)((::Spatial*)this)->GetContext(); }   // 0x00c41ec0
    Vector3* GetGoalPosition();                           // 0x00c421f0
};
}
namespace SP {
class CreatureHead {                                   // bytes 0x00..0xbf of the creature
public:
    virtual void h00();
    PV4_s00d6_3560 PV8_s00d6_3560 PV16 PV4_s00d6_3560                       // slots 1..32
    virtual void FinishAction(int, int, int); // +0x84 (slot 33)
    uint8_t pad04[0xbc];
};
}
namespace SP {
struct Herd;
}
namespace SP {
class cSPCreatureBase_s00d6_3560 : public CreatureHead, public Loco_s00d6_3560 {
public:

    uint32_t padc4[(0x330 - 0xc4) / 4];
    uint32_t mFlags330;
    uint8_t pad334[0xb5e - 0x334];
    uint8_t mFieldB5e;                     // +0xb5e
};
}
namespace SP {
struct ListNode {
    ListNode* mpNext;
    ListNode* mpPrev;
    cSPCreatureBase_s00d6_3560* mValue;
};
}
namespace SP {
struct ListIter {
    ListNode* mpNode;
    ListIter() {}
    ListIter(ListNode* n) : mpNode(n) {}
    ListIter(const ListIter& x) : mpNode(x.mpNode) {}
};
}
namespace SP {
struct Herd {
    uint32_t pad00[0x164 / 4];
    cSPCreatureBase_s00d6_3560* mpLeader;                         // +0x164
    ListNode mMembers;                                 // +0x168 (sentinel; mpNext = first)
};
}
namespace SP {
struct FollowState {
    char mActive;                                      // +0
    char pad01[3];
    Vector3 mAnchor;                                      // +4
};
}
namespace SP {
float FUN_00d99ac0(Loco_s00d6_3560* a, Loco_s00d6_3560* b, int flag);        // cdecl, x87 return
}

namespace SP {
void  FindInList(ListIter* out, ListIter first, ListIter last, cSPCreatureBase_s00d6_3560* const* value);   // 0x00d61ce0 (cdecl)
}

namespace SP {
class cPlanetModel_s00d6_3560 {
public:
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* dir);   // 0x00b815a0
    Vector3* MakeRandomWorldPosition(Vector3* out, const Vector3* center, float minR, float maxR);   // 0x00b81780 (ret 0x10)
    void PrepareSurface(Vector3* out, const Vector3* in);   // 0x00b81630 (ret 8)
};
}
namespace SP {
static __forceinline cPlanetModel_s00d6_3560* GetPlanetModel() { return (cPlanetModel_s00d6_3560*)::SP::PlanetModel(); }  // 0x00b3d350
}
namespace SP {
extern "C" float kOffsetBase;                             // follow distance (10.0) 0x01582e04
}
namespace SP {
struct NavOutput {
    Vector3     mPosition;      // +0x00
    uint32_t mField0c;       // +0x0c
};
}
namespace SP {
struct RefCounted {
    virtual void r00();
    virtual void Release();  // +0x04
};
}
namespace SP {
struct CreatureActionArgs {
    int         mState;      // +0x00
    int         mPad04;      // +0x04
    int         mPad08;      // +0x08
    RefCounted* mpObject;    // +0x0c
};
}
// ---- items of slice s00d63560 end

// ---- items of slice s00d63fd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VT(o, off) ((*(void***)(o))[(off) / 4])
#define FIELD(T, o, off) (*(T*)((char*)(o) + (off)))
struct Stimuli_s00d6_3fd0;
struct IdleAnim { uint32_t pad[3]; int id; };   // +0xc is the animation slot
struct Stimuli_s00d6_3fd0 {
    IdleAnim* PlayIdleAnimation(int a, int b);           // 0x00bc96a0
};
struct Brain {
    char pad[8];
    Stimuli_s00d6_3fd0 mStim;                      // +0x08 (empty class: the member is its address)
    char pad2[0x1d8 - 9];
    uint32_t hash;                                 // +0x1d8
    Stimuli_s00d6_3fd0* Stim() { return &mStim; }
};
struct Loco_s00d6_3fd0 {   // cLocomotiveObject sub-object at cSPCreatureBase+0xc0
    bool IsNearGoal();                                         // 0x00c42e20
    Vector3* GetPosition() { return ((Vector3*(__thiscall*)(Loco_s00d6_3fd0*))VT(this, 0x2c))(this); }
    float Slot74() { return ((float(__thiscall*)(Loco_s00d6_3fd0*))VT(this, 0x74))(this); }
    Vector3* GetDirection(Vector3* buf) { return ((Vector3*(__thiscall*)(Loco_s00d6_3fd0*, Vector3*))VT(this, 0x5c))(this, buf); }
    void Slot40(float f) { ((void(__thiscall*)(Loco_s00d6_3fd0*, float))VT(this, 0x40))(this, f); }
    bool Slot58() { return ((bool(__thiscall*)(Loco_s00d6_3fd0*))VT(this, 0x58))(this); }
    void SlotEC() { ((void(__thiscall*)(Loco_s00d6_3fd0*))VT(this, 0xec))(this); }
    void SlotDC(void* p) { ((void(__thiscall*)(Loco_s00d6_3fd0*, void*))VT(this, 0xdc))(this, p); }
};
struct cSPCreatureBase_s00d6_3fd0;
struct GroupData {                  // result of FUN_00c04590
    char pad0[0x104];
    int f104;
    char pad1[0x5c];
    cSPCreatureBase_s00d6_3fd0* f164;
};
struct cSPCreatureBase_s00d6_3fd0 {
    char mPad000[0xb4c];
    Brain* mpBrain;                                                  // +0xb4c
    Loco_s00d6_3fd0* L() { return (Loco_s00d6_3fd0*)((char*)this + 0xc0); }
    Brain* B() { return mpBrain; }
    // non-virtual members
    bool AnimationFinished(int h);                              // 0x00c12400
    bool AnimationFinishedId(uint32_t id);                      // 0x00c123f0
    int PlayAnimationWithTarget(uint32_t id, void* p, int x);   // 0x00c14910
    int StartAnimationAt(uint32_t id, void* p, int x);          // 0x00c14990
    uint32_t GetCurrentAnimationGUID();                         // 0x00c0e040
    cSPCreatureBase_s00d6_3fd0* GetTargetAsCreature();                     // 0x00c0ee70
    void MoveToPointAtSpeed(int mode, Vector3* p, float speed, float arg);                    // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(int mode, Vector3* p, Vector3* f, float speed, float arg);  // 0x00c1c5c0
    void FUN_00c14750(int a);
    GroupData* FUN_00c04590();
    bool FUN_00c0b770();
    void FUN_00c03190(int a, int b, float f, int c, int d, int e, int g);
    void FUN_00c0ba10();
    void FUN_00c0b370(int a);
    // virtuals
    float V80(int a) { return ((float(__thiscall*)(void*, int))VT(this, 0x80))(this, a); }
    void V84(void* p, int a, int b) { ((void(__thiscall*)(void*, void*, int, int))VT(this, 0x84))(this, p, a, b); }
    uint32_t VB0() { return ((uint32_t(__thiscall*)(void*))VT(this, 0xb0))(this); }
    void* VB4(uint32_t i) { return ((void*(__thiscall*)(void*, uint32_t))VT(this, 0xb4))(this, i); }
    bool VD0() { return ((bool(__thiscall*)(void*))VT(this, 0xd0))(this); }
    void VE8(int a) { ((void(__thiscall*)(void*, int))VT(this, 0xe8))(this, a); }
};
struct Node {                                // FUN_00d51660 result
    char pad[0x6c];
    uint32_t flags;                           // +0x6c, bit 4 = valid
    cSPCreatureBase_s00d6_3fd0* GetOwner();              // 0x00ff0420
};
class cSPDramaManagerObject;
namespace SP { extern "C" cSPDramaManagerObject* DramaManagerInstance() throw(...); }   // 0x00d51660
extern "C" uint32_t* CreatureFlags() throw(...);
namespace nSPBehaviorTree {
 struct behavior_memory_block_s00d6_3fd0 { int state; }; 
}
using nSPBehaviorTree::behavior_memory_block_s00d6_3fd0;
struct MB1 : behavior_memory_block_s00d6_3fd0 { int f04; int f08; int anim; };                       // 0x00d63fd0
// ---- items of slice s00d63fd0 end

// The slice's own stub definitions (the item section of match/slices/s00d626d0/s00d626d0.cpp, under its names).
// rewrite.py emits an item section only for a slice with a converted function, and this slice has none, so the verbatim
// bodies of 0x00d626d0 / 0x00d62d90 / 0x00d62f60 / 0x00d630c0 found none of their types.  Vec3_s00d626d0 / Loco_s00d626d0 / HomeInfo_s00d626d0 /
// cSPCreatureBase_s00d626d0 already have this file's own definitions (the other slices' items) and their names must stay free for
// those, so the slice's layouts sit in namespace s00d626d0_sp and the bodies take that scope with
// `using namespace s00d626d0_sp;`.  The layouts are the slice's; its comments below are its own.
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4

namespace s00d626d0_sp {

struct Vec3_s00d626d0 { float x, y, z; Vec3_s00d626d0() {} Vec3_s00d626d0(float a, float b, float c) : x(a), y(b), z(c) {} };

struct Loco_s00d626d0 {                                          // sub-object at creature+0xc0 (own vtable)
    PV8 PV2 PV                                         // 0x00 .. 0x28
    virtual Vec3_s00d626d0* GetPosition();                       // +0x2c
    PV8 PV2 PV                                         // 0x30 .. 0x58
    virtual Vec3_s00d626d0* GetDirection(Vec3_s00d626d0* out);             // +0x5c
    PV4 PV                                             // 0x60 .. 0x70
    virtual float GetFootprintRadius();                // +0x74
    bool IsNearGoal();                                 // 0x00c42e20
};

struct HomeInfo_s00d626d0 {                                      // FUN_00c04590() result
    uint32_t pad[0x104 / 4];
    int m104;                                          // +0x104
    uint32_t pad108[(0x164 - 0x108) / 4];
    void* m164;                                        // +0x164
    void** M164() { return &m164; }
};

class cSPCreatureBase_s00d626d0 {
public:
    PV8 PV8 PV8 PV8 PV                                 // 0x00 .. 0x80
    virtual void SetFocusObject(void* p, int a, int b);   // +0x84
    uint32_t padc4[(0xc0 - 4) / 4];
    Loco_s00d626d0 mLoco;                                        // +0xc0
    uint8_t padc4_5a8[0x5a8 - 0xc4];                   // +0xc4
    uint32_t mFocus5a8;                                // +0x5a8, sub-object handed to SetFocusObject
    uint8_t pad5ac_b58[0xb58 - 0x5ac];                 // +0x5ac
    uint32_t mB58;                                     // +0xb58

    __forceinline cSPCreatureBase_s00d626d0* GetTargetAsCreature() { return (cSPCreatureBase_s00d626d0*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    bool FUN_00c0e0c0(int id);                         // ret 4
    __forceinline void MoveToPointAtSpeed(int a, const Vec3_s00d626d0* p, float s0, float s1) { ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)a, (Vec3f*)p, s0, s1); }   // 0x00c1c1d0
    __forceinline HomeInfo_s00d626d0* FUN_00c04590() { return (HomeInfo_s00d626d0*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }   // helper object
};

}  // namespace s00d626d0_sp

// (Vec3_s00d626d0 to cSPCreatureBase_s00d626d0 are above; these two sit apart so their names stay free in this file)
namespace s00d626d0_sp {

struct BehaviourState_s00d626d0                                 // 0x1c bytes, passed as the last tick argument
{
    int   mState;                                      // +0x00
    int   mValue04;                                    // +0x04
    int   mValue08;                                    // +0x08
    int   mAnimationId;                                // +0x0c
    int   mValue10;                                    // +0x10
    float mTimer;                                      // +0x14
    bool  mFlag;                                       // +0x18
};

struct cGameNounManager_s00d626d0 {
};

struct LocoGoalFlags_s00d626d0 {                       // the goal's flag word; Set returns the word, as retail's leftover address shows
    uint32_t mBits;
    LocoGoalFlags_s00d626d0& operator|=(uint32_t mask) { mBits |= mask; return *this; }
};
struct LocoGoal_s00d626d0 {                            // Spatial::GetContext() result
    uint8_t                 mPad00[0x70];
    LocoGoalFlags_s00d626d0 mFlags;                    // +0x70
};

class cUIHints_s00d626d0 {
public:
};
cUIHints_s00d626d0* FUN_0067cac0();                              // 0x0067cac0

// The learnables context the action reads its focus creature from.
class cSPLearnContext_s00d626d0 {
public:
    cSPCreatureBase_s00d626d0* GetFocusCreature();               // 0x00ff0420
};
struct Node_s00d626d0 { unsigned int flags; Node_s00d626d0* GetOwner(); };  // its result, as 0x00d63fd0 reads it

class cPlanetModel_s00d626d0 {
public:
    void DirectionToSurfacePosition(Vec3_s00d626d0* out, const Vec3_s00d626d0* in);          // 0x00b815a0, ret 8
    Vec3_s00d626d0* MakeRandomWorldPosition(Vec3_s00d626d0* out, const Vec3_s00d626d0* center, float minR, float maxR);   // 0x00b81780, ret 16
};

static __forceinline cSPCreatureBase* ExtinguishTarget(cSPCreatureBase_s00d626d0* c) { return ::ExtinguishTarget((cSPCreatureBase*)c); }  // 0x00d99470
static __forceinline float DistanceBetweenBodies(const Vec3_s00d626d0* a, float ra, const Vec3_s00d626d0* b, float rb, bool clamp) { return ::DistanceBetweenBodies((const Vector3*)a, ra, (const Vector3*)b, rb, clamp); }  // 0x00d99a60
static __forceinline cPlanetModel_s00d626d0* PlanetModel() { return (cPlanetModel_s00d626d0*)::SP::PlanetModel(); }  // 0x00b3d350
static __forceinline Vec3_s00d626d0* normalized_safe(Vec3_s00d626d0* out, const Vec3_s00d626d0* in) { return (Vec3_s00d626d0*)::SP::normalized_safe((Vector3*)out, (Vector3*)in); }  // 0x00449c20

}  // namespace s00d626d0_sp

struct Iter_s00d61ce0 { void* node; explicit Iter_s00d61ce0(void* n) : node(n) {} Iter_s00d61ce0& operator--() { node = ((void**)node)[1]; return *this; } u32& operator*() const { return ((u32*)node)[2]; } Iter_s00d61ce0(const Iter_s00d61ce0& x) : node(x.node) {} 
  Iter_s00d61ce0& operator++() { node = *(void**)node; return *this; } };

#pragma warning(disable: 4700)   // "uninitialized local": the verbatim bodies model retail's fixed offsets

// @ 0x00d61ce0
extern "C" Iter_s00d61ce0 __cdecl FUN_00d61ce0(Iter_s00d61ce0 begin, Iter_s00d61ce0 end, const u32& key) throw(...)
{
    while (begin.node != end.node && ((u32*)begin.node)[2] != key)
        ++begin;
    return begin;
}

// @ 0x00d61d10
bool __cdecl FUN_00d61d10(cSPCreatureBase* c, int, int, int, int, int* st)
{
    st[0] = 0;
    st[1] = 0;
    if (c->mFlagF90 != 0) {
        s32 r = SP::sMathRandom.RandomUint32Uniform(1000);
        if (r < 0x15e) {
            st[1] = (int)((CreatureBase*)c)->PlayAnimation(0x315be650, 1, -1);
            return true;
        }
        if (r < 0x2bc) {
            st[1] = (int)((CreatureBase*)c)->PlayAnimation(0x315be65a, 1, -1);
            return true;
        }
        st[1] = (int)((CreatureBase*)c)->PlayAnimation(0x715be665, 1, -1);
        return true;
    }
    return true;
}

// @ 0x00d61d90
f32 __cdecl FUN_00d61d90(cSPCreatureBase* c)
{
    HomeInfo* h = c->FUN_00c04590();
    void** ownerSlot = &h->mOwner;
    void* owner = *ownerSlot;
    if (BuildingTarget(owner) == 0)
        return 0.0f;
    return 1.0f;
}

// @ 0x00d61dc0
f32 __cdecl FUN_00d61dc0(cSPCreatureBase* c)
{
    HomeInfo* h = c->FUN_00c04590();
    void** ownerSlot = &h->mOwner;
    cSPCreatureBase* owner = (cSPCreatureBase*)*ownerSlot;
    if (owner != 0 && owner->mpBTree->mKey1d8 == 0x2d852f1 &&
        (owner->mFlagsB58 & 0x400) != 0)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d61e00
f32 __cdecl FUN_00d61e00(cSPCreatureBase* c)
{
    HomeInfo* h = c->FUN_00c04590();
    void** ownerSlot = &h->mOwner;
    cSPCreatureBase* owner = (cSPCreatureBase*)*ownerSlot;
    if (owner != 0) {
        void* r = owner->mpBTree->mPtr600;
        if (r != 0 && *(u32*)((char*)r + 8) == 0x2d852e6)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d61e40
bool __cdecl FUN_00d61e40(cSPCreatureBase* c, int, int, int, int, int* st)
{
    HomeInfo* h = c->FUN_00c04590();
    void** ownerSlot = &h->mOwner;
    cSPCreatureBase* owner = (cSPCreatureBase*)*ownerSlot;

    f32 r = c->mLoco.GetFootprintRadius() * gOneF_13f08e4;
    f32 len = sqrtf(r * ((f32)c->FUN_00c04590()->m104 * r));
    f32 back = owner->mLoco.GetFootprintRadius() + len;

    Vec3 dirTmp;
    Vec3* dir = owner->mLoco.GetDirection(&dirTmp);
    f32 inv = 1.0f / sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z + kVectorEpsilon);
    Vec3 n;
    n.x = dir->x * inv;
    n.y = dir->y * inv;
    n.z = dir->z * inv;

    Vec3 off;
    off.x = n.x * back;
    off.y = n.y * back;
    off.z = n.z * back;

    Vec3* pos = owner->mLoco.GetPosition();
    f32 wx = pos->x - off.x;
    f32 wy = pos->y - off.y;
    f32 wz = pos->z - off.z;
    Vec3 want;
    want.x = wx;
    want.y = wy;
    want.z = wz;

    Vec3 surf;
    ((cPlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition(&surf, &want);

    Vec3 rnd;
    ((cPlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(&rnd, &surf, 0.0f, len);

    cSPCreatureBase* tc = ((cSPCreatureBase*)((Simulator_cCreatureBase*)owner)->GetTargetAsCreature());
    c->v84(tc != 0 ? &tc->mTargetHandle : 0, 1, 0);
    ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&rnd), 1.0f, g_f1470f1c);

    st[0] = 0;
    st[1] = 0;
    return true;
}

namespace SP {
// The engine's inline vector helpers in the form this function uses them.
static __forceinline float LengthSquaredOf(const cSPVector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
static __forceinline rw::math::fpu::Vector3Template<float, 0> TimesScalar(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline rw::math::fpu::Vector3Template<float, 0> OffsetBetween(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b)
{
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

static __forceinline cSpatialObject* BodyOf(::cSPCreatureBase* creature) { return (cSpatialObject*)&creature->mLoco; }   // +0xc0
static __forceinline cCombatant* CombatantOf(::cSPCreatureBase* creature) { return (cCombatant*)&creature->mTargetHandle; }   // +0x5a8

// The parent runs no behaviour yet, or the one the baby may join (0x2d852e6).
static __forceinline bool ParentIsFighting(::cSPCreatureBase* parent)
{
    void* const active = parent->mpBTree->mPtr600;
    return !active || *(u32*)((char*)active + 8) == 0x2d852e6;
}

// The room the brood needs: the baby's footprint times the number of babies.
static __forceinline float BroodRadius(::cSPCreatureBase* baby)
{
    const float footprint = baby->mLoco.GetFootprintRadius() * 1.25f;
    return sqrtf(footprint * footprint * (f32)baby->FUN_00c04590()->m104);
}

}  // namespace SP

// A baby stays behind its fighting parent: it takes a random place there, plays a cheering animation once it has
// arrived (another one when the parent is winning), and moves on when the animation has ended.
// @ 0x00d62010
namespace SP {
bool BABY_FIGHT_Tick(::cSPCreatureBase* baby, int, int, int, int, int* st)
{
    void** ownerSlot = &baby->FUN_00c04590()->mOwner;
    ::cSPCreatureBase* parent = (::cSPCreatureBase*)*ownerSlot;
    if (parent && BuildingTarget(parent)
        && ::ExtinguishTarget((::cSPCreatureBase*)((Simulator_cCreatureBase*)parent)->GetTargetAsCreature()) && ParentIsFighting(parent)) {
        ::cSPCreatureBase* const enemy = (::cSPCreatureBase*)((Simulator_cCreatureBase*)parent)->GetTargetAsCreature();
        const bool winning = CombatantOf(parent)->GetHealthPointPercent() > 0.75f
                          || CombatantOf(parent)->GetHealthPointPercent() > CombatantOf(enemy)->GetHealthPointPercent();
        Vec3 spot;
        switch (*st) {
        case 0:
            if (baby->mLoco.IsNearGoal()) {
                const float radius = BroodRadius(baby);
                const float scale = winning ? 1.0f : 1.25f;
                const float distance = (parent->mLoco.GetFootprintRadius() + radius) * scale;
                const cSPVector3 behind = PlanetModel()->DirectionToSurfacePosition(
                    OffsetBetween(BodyOf(parent)->GetPosition(), TimesScalar(((cSPVector3 (*)(const cSPVector3&))normalized_safe)(BodyOf(parent)->GetFacing()), distance)));
                if (LengthSquaredOf(OffsetBetween(BodyOf(baby)->GetPosition(), behind)) > radius * radius) {
                    ((::cPlanetModel*)PlanetModel())->MakeRandomWorldPosition(&spot, (const Vec3*)&behind, 0.0f, radius);
                    baby->v84(enemy ? &enemy->mTargetHandle : 0, 1, 0);
                    ((::cSPCreatureBase_s00c1_bad0*)baby)->MoveToPointAtSpeed((void*)2, (Vec3f*)&spot, 1.0f, 2.0f);
                } else {
                    if (winning)
                        st[1] = ((CreatureBase*)baby)->PlayAnimation(0x566b3a0, 1, -1);
                    else if ((int)sMathRandom.RandomUint32Uniform(100) > 90)
                        st[1] = ((CreatureBase*)baby)->PlayAnimation(0xd1dce195, 1, -1);
                    else
                        st[1] = ((CreatureBase*)baby)->PlayAnimation(0x566b326, 1, -1);
                    *st = 1;
                }
            }
            break;
        case 1:
            if (baby->AnimationFinished((u32)st[1])) {
                const float radius = BroodRadius(baby);
                const float scale = winning ? 1.0f : 1.25f;
                const float distance = (parent->mLoco.GetFootprintRadius() + radius) * scale;
                const cSPVector3 behind = PlanetModel()->DirectionToSurfacePosition(
                    OffsetBetween(BodyOf(parent)->GetPosition(), TimesScalar(((cSPVector3 (*)(const cSPVector3&))normalized_safe)(BodyOf(parent)->GetFacing()), distance)));
                ((::cPlanetModel*)PlanetModel())->MakeRandomWorldPosition(&spot, (const Vec3*)&behind, 0.0f, radius);
                baby->v84(enemy ? &enemy->mTargetHandle : 0, 1, 0);
                ((::cSPCreatureBase_s00c1_bad0*)baby)->MoveToPointAtSpeed((void*)2, (Vec3f*)&spot, 1.0f, 2.0f);
                *st = 0;
            }
            break;
        }
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00d624f0
bool __cdecl FUN_00d624f0(cSPCreatureBase* c, int, int, int, int, int* st)
{
    *st = 0;

    cSPCreatureBase* blk = 0;
    AnimPlayRes* r = c->mpBTree->mStimuli.Play(0, 2);
    if (r != 0)
        blk = WatchMemoryBlock((cStimulusContext*)r);
    c->mpBTree->mStimuli.ClearAll(0, 2);
    if (blk == 0)
        return false;

    ((CreatureBase*)c)->PlayAnimation(0x566b36b, 1, -1);
    c->v84((void*)((char*)blk + 0x5a8), 0, 0);

    Vec3* b = c->mLoco.GetPosition();
    Vec3* a = blk->mLoco.GetPosition();
    f32 dx = b->x - a->x;
    f32 dy = b->y - a->y;
    f32 dz = b->z - a->z;
    f32 inv = 1.0f / sqrtf(dy * dy + dx * dx + dz * dz + kVectorEpsilon);

    Vec3 want;
    Vec3* p = c->mLoco.GetPosition();
    want.x = p->x + dx * inv * kFleeStepDistance;
    want.y = p->y + dy * inv * kFleeStepDistance;
    want.z = p->z + dz * inv * kFleeStepDistance;

    Vec3 surf;
    PlanetModel()->DirectionToSurfacePosition(&surf, &want);

    Vec3 rnd;
    PlanetModel()->MakeRandomWorldPosition(&rnd, &surf, g_1488874, g_f1486110);

    ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&rnd), 1.0f, g_f1470f1c);
    return true;
}

// ---- slice s00d626d0 (SPGonzago/SPCreatureBabyBehaviour.obj): behaviour functions ----
// The bodies are the slice's text.  Names adjusted: its stub types carry the suffix _s00d626d0 (this file already
// has the global Vec3 / Loco / HomeInfo / cSPCreatureBase of other slices); the slice's three file-local helpers
// SubTo / RunAway / Normalize (from its preamble) are repeated ahead of their first use; and the functions are
// ISliceSP::NAME, a namespace of the slice's own, because `bool SP::NAME(..)` at file scope after the preamble's
// `namespace SP { .. }` block is C2039 here.
namespace using_t_sp { using namespace SP; using namespace s00d626d0_sp; }

namespace SP {
__declspec(noinline) inline cSPVector3 UnitVector_00449c20(const cSPVector3& v)   // 0x00449c20
{
    const float s = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    return cSPVector3(v.x * s, v.y * s, v.z * s);
}
static __forceinline rw::math::fpu::Vector3Template<float, 0> Minus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline rw::math::fpu::Vector3Template<float, 0> Plus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline rw::math::fpu::Vector3Template<float, 0> Times(const cSPVector3& a, float s)
{
    rw::math::fpu::Vector3Template<float, 0> r;
    r.x = a.x * s;
    r.y = a.y * s;
    r.z = a.z * s;
    return r;
}
template <class T> struct HerdMemberRef { T* mp; operator T*() const { return mp; } };
static __forceinline ::cSPCreatureBase* AliveCreature(const HerdMemberRef<void>& ref) { return (::cSPCreatureBase*)BuildingTarget(ref); }
static __forceinline const cSPVector3& PositionOf(::cSPCreatureBase* creature) { return *(const cSPVector3*)creature->mLoco.GetPosition(); }
// The baby flees: to its parent and away from the threat until the parent is nearer, then it hides behind the parent.
// @ 0x00d626d0
bool BABY_FLEE_Tick(::cSPCreatureBase* baby, int, int, int, int, int* st)
{
    ::cSPCreatureBase* const parent = AliveCreature((const HerdMemberRef<void>&)baby->FUN_00c04590()->mOwner);
    if (!parent)
        return false;
    if (*st == 2 && baby->mLoco.IsNearGoal())
        return false;

    ::cSPCreatureBase* const threat = (::cSPCreatureBase*)((Simulator_cCreatureBase*)baby)->GetTargetAsCreature();
    if (!::ExtinguishTarget(threat))
        *st = 2;
    if (!((s00d626d0_sp::cSPCreatureBase_s00d626d0*)baby)->FUN_00c0e0c0(0x566b36b))
        ((CreatureBase*)baby)->PlayAnimation(0x566b36b, 1, -1);

    switch (*st) {
    case 0:
        if (baby->mLoco.IsNearGoal()) {
            const cSPVector3 toParent = UnitVector_00449c20(Minus(*(const cSPVector3*)parent->mLoco.GetPosition(), *(const cSPVector3*)baby->mLoco.GetPosition()));
            cSPVector3 away = UnitVector_00449c20(Minus(*(const cSPVector3*)baby->mLoco.GetPosition(), *(const cSPVector3*)threat->mLoco.GetPosition()));
            away = UnitVector_00449c20(Plus(away, toParent));
            const cSPVector3 surface = PlanetModel()->DirectionToSurfacePosition(Plus(*(const cSPVector3*)baby->mLoco.GetPosition(), Times(away, 15.0f)));
            const cSPVector3 spot = PlanetModel()->MakeRandomWorldPosition(surface, 0.1f, 3.0f);
            ((::cSPCreatureBase_s00c1_bad0*)baby)->MoveToPointAtSpeed((void*)2, (Vec3f*)&surface, 1.0f, 2.0f);
            *st = 1;
        }
        break;
    case 1: {
        const float threatDistance = DistanceBetweenBodies((const Vector3*)baby->mLoco.GetPosition(), baby->mLoco.GetFootprintRadius(),
                                                           (const Vector3*)threat->mLoco.GetPosition(), threat->mLoco.GetFootprintRadius(), true);
        const float parentDistance = DistanceBetweenBodies((const Vector3*)baby->mLoco.GetPosition(), baby->mLoco.GetFootprintRadius(),
                                                           (const Vector3*)parent->mLoco.GetPosition(), parent->mLoco.GetFootprintRadius(), true);
        const cSPVector3 toParent = UnitVector_00449c20(Minus(PositionOf(parent), PositionOf(baby)));
        cSPVector3 away = UnitVector_00449c20(Minus(PositionOf(baby), PositionOf(threat)));
        away = UnitVector_00449c20(Plus(away, toParent));
        const cSPVector3 surface = PlanetModel()->DirectionToSurfacePosition(Plus(PositionOf(baby), Times(away, 15.0f)));
        const cSPVector3 spot = PlanetModel()->MakeRandomWorldPosition(surface, 0.1f, 3.0f);
        ((::cSPCreatureBase_s00c1_bad0*)baby)->MoveToPointAtSpeed((void*)2, (Vec3f*)&surface, 1.0f, 2.0f);
        if (threatDistance > parentDistance) {
            *st = 2;
            return true;
        }
        break;
    }
    case 2: {
        const float footprint = baby->mLoco.GetFootprintRadius() * 1.25f;
        const float room = sqrtf(baby->FUN_00c04590()->m104 * footprint * footprint);
        const float distance = parent->mLoco.GetFootprintRadius() + room;
        const cSPVector3 surface = PlanetModel()->DirectionToSurfacePosition(
            Minus(BodyOf(parent)->GetPosition(), Times(UnitVector_00449c20(BodyOf(parent)->GetFacing()), distance)));
        const cSPVector3 spot = PlanetModel()->MakeRandomWorldPosition(surface, 0.0f, room);
        ((::cSPCreatureBase_s00c1_bad0*)baby)->MoveToPointAtSpeed((void*)2, (Vec3f*)&spot, 1.0f, 2.0f);
        return true;
    }
    }
    return true;
}
}  // namespace SP
namespace ISliceSP {
using namespace SP;
using namespace s00d626d0_sp;
using s00d626d0_sp::PlanetModel;

namespace {
__forceinline void SubTo(Vec3_s00d626d0& d, const Vec3_s00d626d0* a, const Vec3_s00d626d0* b)
{
    d.x = a->x - b->x; d.y = a->y - b->y; d.z = a->z - b->z;
}

__forceinline void Normalize(Vec3_s00d626d0& out, const Vec3_s00d626d0& d)
{
    // component order and the +1e-8 guard as in the engine's inline vector helper
    float inv = 1.0f / sqrtf(d.y * d.y + d.x * d.x + d.z * d.z + 1e-8f);
    out.x = d.x * inv;
    out.y = d.y * inv;
    out.z = d.z * inv;
}
}  // anonymous namespace

namespace {
// d / |d| with the +1e-8 guard of the engine's vector helpers (x87, as in the original).
__forceinline void Normalize(Vec3& out, const Vec3& d)
{
    // component order and the +1e-8 guard as in the engine's inline vector helper
    float inv = 1.0f / sqrtf(d.y * d.y + d.x * d.x + d.z * d.z + 1e-8f);
    out.x = d.x * inv;
    out.y = d.y * inv;
    out.z = d.z * inv;
}

}

// A position with the user-written copies of the engine's vector class (Vec3_s00d626d0 above is a plain aggregate).
struct Position_s00d62d90 {
    float x, y, z;
    Position_s00d62d90() {}
    Position_s00d62d90(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Position_s00d62d90(const Position_s00d62d90& o) : x(o.x), y(o.y), z(o.z) {}
    Position_s00d62d90& operator=(const Position_s00d62d90& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
static __forceinline Position_s00d62d90 operator-(const Position_s00d62d90& a, const Position_s00d62d90& b)
{
    return Position_s00d62d90(a.x - b.x, a.y - b.y, a.z - b.z);
}

// Learns-by-watching behaviour: walk to a point `reach` in front of the avatar, facing the avatar,
// flag the locomotive object, then reset the behaviour state and refresh the UI hints.

// @ 0x00d62d90
bool FUN_00d62d90(cSPCreatureBase_s00d626d0* self, int, int, int, int, BehaviourState_s00d626d0* st)
{
    cSPCreatureBase_s00d626d0* avatar = ((cSPCreatureBase_s00d626d0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());

    Vec3_s00d626d0* pSelf = self->mLoco.GetPosition();
    Vec3_s00d626d0* pAvatar = avatar->mLoco.GetPosition();
    Vec3_s00d626d0 d; SubTo(d, pAvatar, pSelf);
    float s = d.y * d.y;
    s += d.x * d.x;
    s += d.z * d.z;
    float inv = 1.0f / sqrtf(s + 1e-8f);
    Vec3_s00d626d0 dir(d.x * inv, d.y * inv, d.z * inv);

    float reach = self->mLoco.GetFootprintRadius() * 2.0f + 0.5f;
    Vec3_s00d626d0 off(dir.x * reach, dir.y * reach, dir.z * reach);

    Position_s00d62d90 target;
    target = *(Position_s00d62d90*)avatar->mLoco.GetPosition() - *(Position_s00d62d90*)&off;
    Vec3_s00d626d0 surf;
    s00d626d0_sp::PlanetModel()->DirectionToSurfacePosition(&surf, (Vec3_s00d626d0*)&target);
    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&surf), (Vec3f*)(&dir), 1.0f, 2.0f);

    LocoGoal_s00d626d0* goal = (LocoGoal_s00d626d0*)((Spatial*)&self->mLoco)->GetContext();
    goal->mFlags |= 2;

    ((SP::cSPCreatureBase*)self)->SetForcedIdleAnimation(0x341b7b33);

    st->mState = 0;
    st->mValue04 = 0;
    st->mValue08 = -1;
    st->mValue10 = 0;
    st->mAnimationId = 0;
    st->mTimer = 0.0f;
    st->mFlag = false;

    ((cUIHints*)FUN_0067cac0())->UpdateHints(false, true);
    return true;
}

// Learn-abilities activation: turn towards the focused creature and start the "listening" animation
// when the ability-learned flag of the creature is set.

// @ 0x00d62f60
bool LEARN_ABILITIES_Activate(cSPCreatureBase_s00d626d0* self, int, int, int, int, BehaviourState_s00d626d0* state)
{
    // The state pointer is copied at entry, which frees the parameter's home slot for a later temporary (codegen 20.21).
    BehaviourState_s00d626d0* st = state;
    cSPCreatureBase_s00d626d0* focus = ((cSPLearnContext_s00d626d0*)::SP::DramaManagerInstance())->GetFocusCreature();
    if (focus == 0)
        return false;

    st->mAnimationId = 0;
    st->mValue04 = 0;
    ((SP::cSPCreatureBase*)self)->SetForcedIdleAnimation(0xf4165aa3);

    Vec3_s00d626d0* pSelf = self->mLoco.GetPosition();
    Vec3_s00d626d0* pFocus = focus->mLoco.GetPosition();
    Vec3_s00d626d0 d; SubTo(d, pFocus, pSelf);
    float s = d.x * d.x;
    s += d.y * d.y;
    s += d.z * d.z;
    float inv = 1.0f / sqrtf(s + 1e-8f);
    Vec3_s00d626d0 dir(d.x * inv, d.y * inv, d.z * inv);
    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(self->mLoco.GetPosition()), (Vec3f*)(&dir), 1.0f, 2.0f);

    if (((unsigned char)(self->mB58 >> 8)) & 1)
    {
        st->mAnimationId = ((CreatureBase*)self)->PlayAnimation(0xf41bb04c, 1, -1);
        st->mState = 1;
    }
    else
        st->mState = 2;

    ((cCreature*)self)->SetInteractionTarget(0.0f);
    return true;
}

// Baby idle tick: the avatar is handed to the creature as its focus object, then it either wanders to a
// random point around the avatar (far away) or stands a little in front of it (near), and the state is reset.

inline rw::math::fpu::Vector3Template<float, 0> Difference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline rw::math::fpu::Vector3Template<float, 0> Scaled(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
inline float LengthSquared(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
inline float InverseLength(const cSPVector3& v) { return 1.0f / sqrtf(LengthSquared(v) + 1e-8f); }
inline float Length(const cSPVector3& v) { return sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f); }
// The same operations returning the game's own vector class. Two stack temporaries of these may share a slot without
// counting as address-taken, which the order of the loads in BABY_IDLE_Tick depends on.
inline cSPVector3 ScaledVector(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
inline cSPVector3 OffsetBetweenPoints(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
// The same unit vector in two forms: they compile differently, and the function below needs both.
inline cSPVector3 UnitVector(const cSPVector3& v) { return Scaled(v, InverseLength(v)); }
inline cSPVector3 UnitVectorByLength(const cSPVector3& v) { return Scaled(v, 1.0f / Length(v)); }

// @ 0x00d630c0
bool BABY_IDLE_Tick(cSPCreatureBase_s00d626d0* self, int, int, int, int, BehaviourState_s00d626d0* st)
{
    cSPCreatureBase_s00d626d0* avatar = ((cSPCreatureBase_s00d626d0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    self->SetFocusObject(avatar != 0 ? &avatar->mFocus5a8 : 0, 1, 0);
    ((SP::cSPCreatureBase*)self)->SetForcedIdleAnimation(0x341b7b33);

    const cSPVector3& here = *(const cSPVector3*)self->mLoco.GetPosition();
    const cSPVector3 d = Difference(*(const cSPVector3*)avatar->mLoco.GetPosition(), here);
    const float dist2 = LengthSquared(d);
    const cSPVector3 dir = UnitVector(d);
    const float reach = self->mLoco.GetFootprintRadius() * 2.0f + 5.0f;

    if (dist2 > 100.0f)
    {
        // far: a random point `reach` away from the avatar, facing it
        const cSPVector3 point = ((SP::cPlanetModel*)SP::PlanetModel())->MakeRandomWorldPosition(*(const cSPVector3*)avatar->mLoco.GetPosition(), reach, reach);
        const cSPVector3 facing = UnitVectorByLength(OffsetBetweenPoints(*(const cSPVector3*)avatar->mLoco.GetPosition(), point));
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&point), (Vec3f*)(&facing), 1.0f, 2.0f);
    }
    else
    {
        // near: stand `reach` in front of the avatar on the surface, facing it
        const cSPVector3 point = ((SP::cPlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition(Difference(*(const cSPVector3*)avatar->mLoco.GetPosition(), ScaledVector(dir, reach)));
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&point), (Vec3f*)(&dir), 1.0f, 2.0f);
    }

    st->mState = 0;
    return true;
}

namespace SP {
static __forceinline Vector3 VectorOf(float x, float y, float z) { Vector3 v; v.x = x; v.y = y; v.z = z; return v; }
static __forceinline Vector3 Sum(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b) { return VectorOf(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vector3 Scaled(const Vector3& v, float s) { Vector3 r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Vector3 ScaledBy(float s, const Vector3& v) { return VectorOf(s * v.x, s * v.y, s * v.z); }
static __forceinline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float LengthSquared(const Vector3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
static __forceinline float SpeedSquared(const Vector3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
static __forceinline float Square(float f) { return f * f; }
static __forceinline cSPVector3 Unit(const Vector3& v) { return Scaled(v, 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f)); }
static __forceinline cSpatialObject* BodyOf(cSPCreatureBase_s00d6_3560* creature) { return (cSpatialObject*)&static_cast<Loco_s00d6_3560&>(*creature); }
struct GoalFlags { uint32_t mBits; __forceinline GoalFlags& operator|=(uint32_t mask) { mBits |= mask; return *this; } };
static __forceinline bool KeepsGoal(Loco_s00d6_3560* loco) { *(GoalFlags*)&loco->GetState()->mMoveFlags |= 1; return true; }
}  // namespace SP

// @ 0x00d63560
// A baby follows the herd's leader: behind the herd member in front of it while the leader walks, behind the
// leader itself when it stands (state->mAnchor remembers where the leader stopped).
namespace SP {
bool FUN_00d63560(cSPCreatureBase_s00d6_3560* self, int, int, int, int, FollowState* state, int, float lookahead)
{
    FollowState* const follow = (FollowState*)state;
    cSPCreatureBase_s00d6_3560* key = self;
    Herd* const herd = (Herd*)((COps_s00c0_4590*)self)->FUN_00c04590();
    cSPCreatureBase_s00d6_3560* const leader = herd->mpLeader;
    if (!BuildingTarget(leader))
        return false;

    const float distance = FUN_00d99ac0(leader, self, 1);
    const Vector3& leaderPosition = *leader->GetPosition();

    if (SpeedSquared(leader->GetVelocity()) > 0.1f
        && ((Simulator_cCreatureBase*)leader)->ApplyCombatTarget() != self
        && (follow->mActive || LengthSquared(Difference(leaderPosition, follow->mAnchor)) > Square(leader->GetRadius())
            || distance >= kOffsetBase)) {
        // the leader is walking: go behind the member in front of this one (the leader for the first)
        follow->mActive = 1;
        if (!self->PrepareMove())
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(1);

        cSPCreatureBase_s00d6_3560* target = leader;
        Iter_s00d61ce0 found = ::FUN_00d61ce0(Iter_s00d61ce0(herd->mMembers.mpNext), Iter_s00d61ce0(&herd->mMembers), (const u32&)key);
        if (found.node != &herd->mMembers && found.node != herd->mMembers.mpNext)
            target = (cSPCreatureBase_s00d6_3560*)*--found;

        int speed = 2;
        if (FUN_00d99ac0(target, self, 1) >= kOffsetBase)
            speed = 3;

        const cSPVector3 ahead = ::SP::PlanetModel()->DirectionToSurfacePosition(Sum(*target->GetPosition(), Scaled(target->GetVelocity(), lookahead)));
        cSPVector3 goal;
        if (target == leader) {
            const float back = target->GetRadius() * 2.0f;
            goal = ::SP::PlanetModel()->DirectionToSurfacePosition(Difference(ahead, Scaled(((cSPVector3 (*)(const Vector3&))&::SP::normalized_safe)(target->GetVelocity()), back)));
        } else {
            const float back = target->GetRadius();
            goal = ::SP::PlanetModel()->DirectionToSurfacePosition(Difference(ahead, ScaledBy(back, ((cSPVector3 (*)(const Vector3&))&::SP::normalized_safe)(target->GetVelocity()))));
        }
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)speed, (Vec3f*)&goal, 1.0f, 2.0f);
        return KeepsGoal(self);
    } else if (!follow->mActive && !(distance >= kOffsetBase)) {
        // the leader stands and this one is close: stay, unless the leader turned its back on it
        if (self->GetState()->mHasPath != 0 && !(self->mFlags330 & 1))
            return true;
        if (Dot(BodyOf(leader)->GetFacing(), Difference(*self->GetPosition(), *leader->GetPosition())) > 0.0f
            && ((Simulator_cCreatureBase*)leader)->ApplyCombatTarget() != self) {
            follow->mAnchor = *leader->GetPosition();
            if (!self->PrepareMove())
                ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(1);
            const float back = leader->GetRadius() * 2.0f;
            const cSPVector3 goal = ::SP::PlanetModel()->DirectionToSurfacePosition(Difference(leaderPosition, Scaled(((cSPVector3 (*)(const Vector3&))&::SP::normalized_safe)(BodyOf(leader)->GetFacing()), back)));
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&goal, (Vec3f*)&BodyOf(leader)->GetFacing(), 1.0f, 2.0f);
            return KeepsGoal(self);
        }
        return true;
    } else {
        // the leader stopped: remember where, and go two radii behind it
        follow->mActive = 0;
        follow->mAnchor = *leader->GetPosition();
        if (!self->PrepareMove())
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(1);
        int speed = 2;
        if (distance >= kOffsetBase)
            speed = 3;
        // The doubled parentheses are not noise: each pair is one more value number in cl, and those numbers
        // decide which operand of the two multiplies in Unit() is loaded first.
        const float back = ((leader->GetRadius() * 2.0f));
        const Vector3 direction = Unit(BodyOf(leader)->GetFacing());
        const cSPVector3 goal = ::SP::PlanetModel()->DirectionToSurfacePosition(Difference(leaderPosition, Scaled(direction, back)));
        if (self->GetState()->mHasPath != 0 && !(LengthSquared(Difference(*self->GetGoalPosition(), goal)) > Square(kOffsetBase)))
            return true;
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)speed, (Vec3f*)&goal, 1.0f, 2.0f);
        return KeepsGoal(self);
    }
}
}  // namespace SP

// @ 0x00d63c90
extern "C" float g_13eb95c = 3.0f;   // 0x013eb95c
namespace SP {
bool FUN_00d63c90(cSPCreatureBase_s00d6_3560* self, int, int, int, int, NavOutput* out)
{
    if (out != 0)
        out->mField0c = 0;

    Herd* herd = ((Herd*)((COps_s00c0_4590*)self)->FUN_00c04590());
    cSPCreatureBase_s00d6_3560* leader = herd->mpLeader;
    Loco_s00d6_3560* loco = leader;                       // Loco sub-object at leader+0xc0

    out->mPosition.x = 0.0f;
    out->mPosition.y = 0.0f;
    out->mPosition.z = 0.0f;

    float searchRadius = loco->GetRadius() + g_13eb95c;
    float radius = loco->GetRadius();
    Vector3* leaderPos = loco->GetPosition();

    Vector3 randomPos;
    GetPlanetModel()->MakeRandomWorldPosition(&randomPos, leaderPos, radius, searchRadius);

    Vector3 water = randomPos;
    ((cPlanetModel_s00b8_bb70*)GetPlanetModel())->FindClosestWater((SVector3 const*)&randomPos, 20.0f, (SVector3*)&water);

    Vector3* selfPos = self->GetPosition();
    float dx = water.x - selfPos->x;
    float dy = water.y - selfPos->y;
    float dz = water.z - selfPos->z;
    float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + 1e-8f);

    Vector3 target;
    target.x = water.x + dx * inv * radius;
    target.y = water.y + dy * inv * radius;
    target.z = water.z + dz * inv * radius;

    Vector3 surf = target;
    Vector3* dest = GetPlanetModel()->DirectionToSurfacePosition(&surf, &target);
    Vector3 moveTo = *dest;
    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&moveTo), 1.0f, 2.0f);
    ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);

    (void)searchRadius;
    return true;
}
}  // namespace SP

namespace SP {
struct V3b : Vector3 {
    V3b() {}
    V3b(float a, float b, float c) { x = a; y = b; z = c; }
};
}  // namespace SP

// @ 0x00d63ea0
namespace SP {
void FUN_00d63ea0(cSPCreatureBase_s00d6_3560* self, int, int, int, int, CreatureActionArgs* args)
{
    if (self->mFieldB5e == 0) {
        int state = args->mState;
        if (state == 1 || state == 2) {
            Loco_s00d6_3560* loco = self;
            float radius = loco->GetRadius();
            Vector3 facing;
            Vector3* f = loco->GetFacing(&facing);
            V3b off(f->x * radius, f->y * radius, f->z * radius);

            Vector3* pos = loco->GetPosition();
            V3b t0(pos->x + off.x, pos->y + off.y, pos->z + off.z);
            V3b target(t0.x, t0.y, t0.z);

            Vector3 surface;
            GetPlanetModel()->PrepareSurface(&surface, &target);
            ((CreatureBase_s00c1_4350*)self)->PlayAnimationWithTarget(0x27079c3, &surface, -1);
        } else {
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        }
        self->FinishAction(0, 0, 0);
    }

    if (args != 0) {
        RefCounted* o = args->mpObject;
        if (o != 0)
            o->Release();
    }
}
}  // namespace SP

static __forceinline bool BitSet(uint32_t v, int b)
{
    bool r = ((v >> b) & 1) != 0;
    return r;
}

// @ 0x00d63fd0
bool BehaviorTick_00d63fd0(cSPCreatureBase_s00d6_3fd0* c, double d, unsigned a, unsigned b, behavior_memory_block_s00d6_3fd0* mem, void* x, float dt)
{
    MB1* m = (MB1*)mem;
    Node* n = (Node*)::SP::DramaManagerInstance();
    bool ok = ((n->flags >> 4) & 1) != 0;
    if (!ok)
        return false;
    cSPCreatureBase_s00d6_3fd0* owner = n->GetOwner();
    if (!owner)
        return false;
    if ((unsigned)m->state > 3)
        return true;
    switch (m->state) {
    case 1:
        if (((CCM_s00c0_ddb0*)c)->e070(m->anim) || c->AnimationFinished(m->anim)) {
            Loco_s00d6_3fd0* loco = c->L();
            void(__thiscall** slot)(Loco_s00d6_3fd0*, float) = (void(__thiscall**)(Loco_s00d6_3fd0*, float))&VT(loco, 0x40);
            float v = c->V80(0);
            (*slot)(loco, v);
            m->state = 0;
            return true;
        }
        break;
    case 0:
        if (c->AnimationFinished(m->anim)) {
            m->state = 2;
            return true;
        }
        break;
    case 2: {
        IdleAnim* r = c->mpBrain->mStim.PlayIdleAnimation(0, 0x10);
        if (r) {
            int v = r->id;
            m->f04 = v;
            if (v != -1) {
                TuningObj* t = ((TuningObj**)FIELD(void*, FIELD(void*, c, 0xb20), 0x6d4))[v];
                m->anim = ((CreatureBase*)c)->PlayAnimation(t->GetActive(), 1, -1);
                ((Stimuli*)&c->mpBrain->mStim)->ClearAll(0, 0x10);
                m->state = 3;
                if (BitSet(FIELD(uint32_t, c, 0xb58), 9)) {
                    uint32_t idx = FIELD(uint32_t, t, 8);
                    uint32_t* bits = (uint32_t*)((char*)CreatureFlags() + 0x38);
                    if (idx < 0x58)
                        bits[idx >> 5] |= 1 << (idx & 0x1f);
                    ((Stimuli*)&owner->mpBrain->mStim)->Add(0, 0x10, FLT_MAX, 0);
                    owner->mpBrain->mStim.PlayIdleAnimation(0, 0x10)->id = -1;
                    return true;
                }
            } else {
                m->state = 4;
                m->anim = ((CreatureBase*)c)->PlayAnimation(0xd41b79ed, 1, -1);
                return true;
            }
        }
        break;
    }
    case 3:
        if (c->AnimationFinished(m->anim)) {
            if (BitSet(FIELD(uint32_t, c, 0xb58), 9)) {
                ((Stimuli*)&owner->mpBrain->mStim)->Add(0, 0x10, FLT_MAX, 0);
                owner->mpBrain->mStim.PlayIdleAnimation(0, 0x10)->id = m->f04;
            }
            m->f04 = 0;
            m->anim = 0;
            m->state = 2;
        }
        break;
    }
    return true;
}
}  // namespace ISliceSP

namespace SP {
struct Vec3;
class cNearNoun {   // defined in SPGonzago/SPNest.cpp
public:
    const Vec3* GetPosition();                  // 0x00c6acc0
};
}
struct BabyState_s00d63370 {
    int mState;                                 // +0x00
    u32 mAnimId;                                // +0x04
};
// A null test retail keeps on the leader it has just loaded.
template <class T>
static __forceinline T* Load_s00d63370(T* const& m)
{
    return m ? m : (T*)0;
}
// @ 0x00d63370
bool BabyStayNearLeader_Tick(::cSPCreatureBase* self, int, int, unsigned flags, int, BabyState_s00d63370* st)
{
    HomeInfo* herd = self->FUN_00c04590();
    const Vec3* leaderPos;
    if (BuildingTarget(Load_s00d63370(herd->mOwner))) {
        Loco* leaderLoco = &((::cSPCreatureBase*)herd->mOwner)->mLoco;
        const Vec3* p = self->mLoco.GetPosition();
        const Vec3* q = leaderLoco->GetPosition();
        float dx = q->x - p->x;
        float dy = q->y - p->y;
        float dz = q->z - p->z;
        if (dz * dz + dy * dy + dx * dx > 25.0f)
            return false;
        if (self->mpBTree->mKey1d0 == 0xf3e481f8 && ((::cSPCreatureBase*)herd->mOwner)->mpBTree->mKey1d8 != 0x2d852f3)
            return false;
        leaderPos = ((::cSPCreatureBase*)herd->mOwner)->mLoco.GetPosition();
    } else {
        leaderPos = (const Vec3*)((::SP::cNearNoun*)herd)->GetPosition();
    }
    cSPVector3 pos;
    static_cast<Vector3&>(pos) = *(const Vector3*)leaderPos;

    if (!self->mFlagF90 && !(flags & 0x100000))
        return true;

    switch (st->mState) {
    case 0:
        if (self->AnimationFinished(st->mAnimId)) {
            ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2,
                (Vec3f*)&((::SP::cPlanetModel*)::SP::PlanetModel())->MakeRandomWorldPosition(pos, 3.0f, 5.0f), 1.0f, 3.0f);
            st->mState = 1;
        }
        break;
    case 1:
        if (self->mLoco.IsNearGoal()) {
            int roll = ::SP::sMathRandom.RandomUint32Uniform(1000);
            if (roll < 350)
                st->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x315be650, 1, -1);
            else if (roll < 700)
                st->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x315be65a, 1, -1);
            else
                st->mAnimId = ((CreatureBase*)self)->PlayAnimation(0x715be665, 1, -1);
            st->mState = 0;
        }
        break;
    }
    return true;
}
