// src/game/SPGonzago/_at_00d60000.cpp -- migrated from slice(s) s00d6dcd0, s00d6dcc0, s00d6f1c0, s00d65250, s00d61c20, s00d60ce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/Allocator/FixedAllocatorBase.h"
#include "game/types.h"
#include <intrin.h>
#include "SP/cCity.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cCityVisualizer.h"
#include <math.h>
#include <float.h>
#include "SP/cLocomotiveObject.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include "SP/GonzagoSystems.h"
#include "Spui/cUIHints.h"
#include "SP/PropertyHelpers.h"
#include "SP/SpeciesTuningStandIns.h"
// The game accessors this file reaches through its own views of the returned objects.
namespace SP { class cGameNounManager; cGameNounManager* NounManager(); }

void * PosseSim_Instance();
void SetCreatureDisplayMode(int, char);
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
    unsigned int FUN_00c03190(unsigned __int64, float, int, int, int, int);  // 0x00c03190
    int InterruptAnimationWithTarget(unsigned int, void*, int);  // 0x00c14990
};
// More definitions elsewhere that the views below forward to.
class CCM { public: void* e040(); };                              // SPGonzago/SPCreatureBase.cpp
class CCM_s00c0_ddb0 { public: bool e070(int); };                 // SPGonzago/SPCreatureBase.cpp
class CLocoObject { public: bool IsNearGoal(); };                 // SPGonzago/SPLocomotiveObject.cpp
struct EntryState { unsigned int CurrentId(); };                  // SPGonzago/_at_00bc0000.cpp
struct Stimulus;
struct StimulusTarget;
struct cPlanetModel_s00b7e3e0 { bool FUN_00b7e3e0(float*); };     // SPGonzago/SPPlanetModel.cpp
struct SVector3;
struct cPlanetModel_s00b8_bb70 { bool FindClosestWater(const SVector3*, float, SVector3*); };  // SPGonzago/SPPlanetModel.cpp
struct cSPVector3;
namespace SP {
class cPlanetModel_s00b8_15a0__match { public: cSPVector3* DirectionToSurfacePosition(cSPVector3*, const cSPVector3*) const; };
struct Vec3;
class cNearNoun { public: const Vec3* GetPosition(); };           // SPGonzago/SPNest.cpp
}
namespace rw { namespace math { namespace fpu { template <class T, int N> struct Vector3Template; } } }
namespace SP {
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, const rw::math::fpu::Vector3Template<float, 0>*);
}
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }  // 0x01601760
extern "C" void __fastcall FUN_00b3d850(void* it);                // SPGonzago/_at_00b30000.cpp
extern "C" void __fastcall FUN_00c0ba10(void* creature);          // SPGonzago/SPCreatureBase.cpp
int __stdcall SP_IsValidNeighbourEntry(void* elem);               // SPGonzago/_at_00c00000.cpp
extern "C" void* CreatureModeStrategy();                          // 0x00d38840
using SP::cGameNounManager;

// ---- items of slice s00d60ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
template <class T> static inline T& F(void* p, int off) { return *(T*)((char*)p + off); }
template <class R, class A, class B, class C> static inline R VC3(void* o, int slot, A a, B b, C c) {
    typedef R(__thiscall * Fn)(void*, A, B, C);
    return ((Fn)(*(void***)o)[slot])(o, a, b, c);
}
struct Creature { void ResetGateIndex(); };               // 0x00c227c0
typedef unsigned char u8;
struct Node {
    char pad0[0x6c];
    u32  mFlags;                // +0x6c
    int  Parent();              // 0x00ff0420
};
extern "C" Node* DramaManagerInstance() throw(...);          // 0x00d51660
struct CreatureB {
};
struct StimSetB {
};
struct AvatarN { };            // 0x00c04590
struct NounMgr { }; // 0x00b1fdb0
// ---- items of slice s00d60ce0 end

// ---- items of slice s00d61c20 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef int            s32;
typedef float          f32;
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct Vec3 { f32 x, y, z; };
extern const f32 g_f13ec4b8;   // 0x013ec4b8  1.0e-8f  (normalise epsilon)
extern const f32 g_f13f08e4;   // 0x013f08e4  1.25f
extern const f32 g_f1470f1c;   // 0x01470f1c  2.0f
struct cBehaviorTreeData;
struct HomeInfo;
struct cPlanetModel;
class cSPCreatureBase;
struct cAvatar {
    void* FUN_00d51660();                     // 0x00d51660 lazy cDramaManager singleton
};
struct cDramaManager {
    char mPad00[0x6c];
    u32  mMode6c;                             // +0x6c  bit 4 = "idle actives allowed"
};
extern "C" void*  BuildingTarget(void* pCreature) throw(...);  // 0x00d99500 (defined in _at_00d990a0.cpp)
struct AnimPlayRes {
    char mPad00[0xc];
    u32  mAnimId;                             // +0x0c
};
struct Stimuli {
    void*        Find(u32 lo, u32 hi);        // 0x00bc96a0 (ret 8), dev: PlayIdleAnimation
    Stimulus*    Add(u32 lo, u32 hi, float strength, StimulusTarget* target);
    void         ClearAll(u32 lo, u32 hi);    // 0x00bc98f0 (ret 8)
};
struct cBehaviorTreeData {
    char    mPad00[8];
    Stimuli mStimuli;                         // +0x08
    char    mPad09[0x1d8 - 9];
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

    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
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

    HomeInfo* FUN_00c04590();                 // 0x00c04590
    bool    AnimationFinished(u32 id);        // 0x00c12400 (ret 4)
};
struct cPlanetModel {
    void DirectionToSurfacePosition(Vec3* out, const Vec3* pos);              // 0x00b815a0 (ret 8)
    void MakeRandomWorldPosition(Vec3* out, const Vec3* center, f32 minR, f32 maxR);  // 0x00b81780 (ret 0x10)
};
// ---- items of slice s00d61c20 end

// ---- items of slice s00d65250 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IRef {
  virtual void AddRef();      // +0x00
  virtual void Release();     // +0x04
};
struct ListNode {
  ListNode* mpNext;           // +0x00
  ListNode* mpPrev;           // +0x04
  IRef* mpObject;             // +0x08
};
struct IntrusiveList {
  ListNode mHead;             // +0x00 (sentinel)
  uint32_t mPad0c[3];         // +0x0c
  ListNode* mpFree;           // +0x18

  void Remove(IRef** object);
  ListNode* DoCreateNode(IRef* const& value);
};
struct Manager {
  uint8_t mPad00[0x168];
  IntrusiveList mList;        // +0x168
};
struct FreeListAlloc {
  uint8_t mPad00[0x10];       // +0x00
  void* mpFree;               // +0x10
  bool AddCore(void* core, uint32_t count);
};
struct PoolBlock {
  uint32_t mPad00[2];         // +0x00
  IRef* mpObject;             // +0x08
};
struct Pool {
  uint8_t mPad00[8];          // +0x00
  FreeListAlloc mAlloc;       // +0x08

  void* Alloc(IRef** object);
};
typedef int (__thiscall* FnI)(void*);
class cSpatialObject;
float  ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, unsigned int nFlag);  // 0x00d99ac0
struct CreatureLocoT {
};
struct AimResult {
  uint8_t mValid;             // +0x00
  uint8_t mPad01[3];
  int mField04;               // +0x04
  int mField08;               // +0x08
  int mField0c;               // +0x0c
};
// ---- items of slice s00d65250 end

// ---- items of slice s00d6f1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
struct cBehaviorStimuli {
    uint8_t pad000[8];                                  // +0x00 .. +0x07

};
}
namespace SP {
struct cBehaviorTree {
    uint8_t        pad000[8];                           // +0x00 .. +0x07
    cBehaviorStimuli mStimuli;                          // +0x08
};
}
namespace SP {
class cAvatar_s00d6_f1c0 {
public:
    uint8_t  pad000[0x5a8];                             // +0x000 .. +0x5a7
    uint32_t mTargetHandle;                             // +0x5a8
};
}
namespace SP {
class cGameNounManager_s00d6_f1c0 {
public:
};
}
namespace SP {
}
namespace SP {
class cBehaviorActor {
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
    virtual void PushTargetAction(void* pTarget, int mode, int flags); // +0x84

    uint8_t        pad004[0xb48];                       // +0x004 .. +0xb4b
    cBehaviorTree* mpBehavior;                          // +0xb4c
};
}
// ---- items of slice s00d6f1c0 end

// ---- items of slice s00d6dcc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
class cSPCreatureBase_s00d6_dcc0 {
public:
    bool Hover(bool enable); // 0x00c13a30
};
}
// ---- items of slice s00d6dcc0 end

// ---- items of slice s00d6dcd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class Simulator_cCreatureBase {
public:
    int CountValid(); // 0x00c0f570
    public: void* GetTargetAsCreature();  // 0x00c0ee70
};
// ---- items of slice s00d6dcd0 end

// @ 0x00d61b20
void FUN_00d61b20(Creature* c)
{
    VC3<void, int, int, int>(c, 33, 0, 0, 0);
    ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
}

// @ 0x00d61b50
float FUN_00d61b50(int v)
{
    Node* n = DramaManagerInstance();
    if (((u8)(n->mFlags >> 4) & 1) != 0 && n->Parent() == v)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d61b80
void FUN_00d61b80(CreatureB* c, int a2, int a3, int a4, int a5, int* out)
{
    ((SP::cSPCreatureBase*)c)->SetForcedIdleAnimation(-1);
    ((Stimuli*)(F<char*>(c, 0xb4c) + 8))->ClearAll(0, 0x10);
    out[2] = -1;
}

// @ 0x00d61bb0
float FUN_00d61bb0()
{
    Node* n = DramaManagerInstance();
    if (((u8)(n->mFlags >> 4) & 1) != 0 && n->Parent() != 0)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d61be0
float FUN_00d61be0(void* a1)
{
    AvatarN* avatar = ((AvatarN*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    Node* n = DramaManagerInstance();
    if (((u8)(n->mFlags >> 4) & 1) != 0) {
        int x = ((int)((::COps_s00c0_4590*)avatar)->FUN_00c04590());
        int y = ((int)((::COps_s00c0_4590*)a1)->FUN_00c04590());
        if (y == x)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00d61c20
bool __cdecl FUN_00d61c20(cSPCreatureBase* c, int, int, int, int, int* st)
{
    cGameNounManager* nouns = SP::NounManager();
    nouns->GetAvatar();
    cDramaManager* dm = (cDramaManager*)DramaManagerInstance();
    if (((u8)(dm->mMode6c >> 4) & 1) == 0)
        return false;
    switch (*st) {
    case 0:
        if (c->mLoco.IsNearGoal())
            *st = 1;
        break;
    case 1: {
        AnimPlayRes* r = (AnimPlayRes*)c->mpBTree->mStimuli.Find(0, 0x10);
        if (r != 0)
            ((CreatureBase*)c)->PlayAnimation(r->mAnimId, 1, -1);
        c->mpBTree->mStimuli.ClearAll(0, 0x10);
        return true;
    }
    default:
        break;
    }
    return true;
}

// @ 0x00d61cb0
void __cdecl FUN_00d61cb0(cSPCreatureBase* c)
{
    ((SP::cSPCreatureBase*)c)->SetForcedIdleAnimation(-1);
    c->mpBTree->mStimuli.ClearAll(0, 0x10);
}

// ---- items of slice s00d63fd0 begin (creature behavior-tree handlers) ----
#define VT(o, off) ((*(void***)(o))[(off) / 4])
#define FIELD(T, o, off) (*(T*)((char*)(o) + (off)))
namespace ns_00d63fd0 {
typedef unsigned int uint32_t;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
// non-POD like the slice's Vector3: the user-written copy ctor decides the register/return order
struct Vector3_00d63fd0 : Vec3 {
    Vector3_00d63fd0() {}
    Vector3_00d63fd0(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3_00d63fd0(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct CopiedVector3 : Vec3 {
    CopiedVector3() {}
    CopiedVector3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
};
struct VectorValue : Vec3 {                         // what the vector operators return
    VectorValue() {}
    VectorValue(const float& ax, const float& ay, const float& az) : Vec3(ax, ay, az) {}
};
struct Stimuli_00d63fd0;
struct IdleAnim { uint32_t pad[3]; int id; };   // +0xc is the animation slot
struct Stimuli_00d63fd0 {
    IdleAnim* PlayIdleAnimation(int a, int b) { return (IdleAnim*)((::Stimuli*)this)->Find(a, b); }  // 0x00bc96a0
    void ClearAll(int a, int b) { ((::Stimuli*)this)->ClearAll(a, b); }  // 0x00bc98f0
    void SetStimulus(int a, int b, float strength, int c) { ((::Stimuli*)this)->Add(a, b, strength, (StimulusTarget*)c); }  // 0x00bc97f0
};
struct Brain {
    char pad[8];
    ::Stimuli mStimuli;                            // +0x08
    char pad1[0x1d8 - 8 - sizeof(::Stimuli)];
    uint32_t hash;                                 // +0x1d8
    Stimuli_00d63fd0* Stim() { return (Stimuli_00d63fd0*)((char*)this + 8); }
};
struct Loco {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vec3* GetPosition();  // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void SetSpeed(float speed);  // +0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54();
    virtual bool IsHidden();  // +0x58
    virtual Vector3_00d63fd0 GetDirection();  // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual void v6c(); virtual void v70();
    virtual float GetRadius();  // +0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void vd8(); virtual void vdc(); virtual void ve0(); virtual void ve4();
    virtual void ve8();
    virtual void StopMoving();  // +0xec
    bool IsNearGoal() { return ((::CLocoObject*)this)->IsNearGoal(); }  // 0x00c42e20
};
struct CCM;
struct cCreatureVirtuals_00d63fd0 {
    virtual void v00(); virtual void Release(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual float GetSpeed(int mode);  // +0x80
    virtual void SetPartner(void* point, int a, int b);  // +0x84
    virtual void v88(); virtual void v8c(); virtual void v90();
    virtual void v94(); virtual void v98(); virtual void v9c(); virtual void va0();
    virtual void va4(); virtual void va8(); virtual void vac();
    virtual uint32_t GetHintCount();  // +0xb0
    virtual void* GetHint(uint32_t index);  // +0xb4
    virtual void vb8(); virtual void vbc(); virtual void vc0(); virtual void vc4();
    virtual void vc8(); virtual void vcc();
    virtual bool IsActive();  // +0xd0
    virtual void vd4(); virtual void vd8(); virtual void vdc(); virtual void ve0();
    virtual void ve4();
    virtual void SetInteracting(int on);  // +0xe8
};
struct cNearNoun {
    char pad0[0x104];
    int f104;
    char pad1[0x5c];
    CCM* f164;
    Vec3* FUN_00c6acc0() { return (Vec3*)((::SP::cNearNoun*)this)->GetPosition(); }  // 0x00c6acc0
};
struct CCM {
    Loco* L() { return (Loco*)((char*)this + 0xc0); }
    Brain* B() { return FIELD(Brain*, this, 0xb4c); }
    bool AnimationFinished(int h);                              // 0x00c12400
    bool AnimationFinishedId(uint32_t id);                      // 0x00c123f0
    int PlayAnimation(uint32_t id, int a, int b) { return ((::CreatureBase*)this)->PlayAnimation(id, a != 0, b); }  // 0x00c12190
    int PlayAnimationWithTarget(uint32_t id, void* p, int x) { return ((::CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(id, p, x); }  // 0x00c14910
    int StartAnimationAt(uint32_t id, void* p, int x) { return ((::CreatureBase*)this)->InterruptAnimationWithTarget(id, p, x); }  // 0x00c14990
    uint32_t GetCurrentAnimationGUID() { return (uint32_t)((::CCM*)this)->e040(); }  // 0x00c0e040
    bool FUN_00c0e070(int h) { return ((::CCM_s00c0_ddb0*)this)->e070(h); }
    CCM* GetTargetAsCreature() { return (CCM*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    void MoveToPointAtSpeed(int mode, Vec3* p, float speed, float arg) {  // 0x00c1c1d0
        ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)mode, (::Vec3f*)p, speed, arg);
    }
    void MoveToPointAndFacingAtSpeed(int mode, Vec3* p, Vec3* f, float speed, float arg) {  // 0x00c1c5c0
        ((::cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAndFacingAtSpeed((void*)mode, (::Vec3f*)p, (::Vec3f*)f, speed, arg);
    }
    void FUN_00c14750(int a) { ((::CreatureBase_s00c1_4350*)this)->UpdateLocomotion(a); }
    cNearNoun* FUN_00c04590() { return (cNearNoun*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }
    bool FUN_00c0b770() { return ((::SP::cSPCreatureBase*)this)->IsAdult(); }
    void FUN_00c03190(int a, int b, float f, int c, int d, int e, int g) {
        ((::CreatureBase*)this)->FUN_00c03190((unsigned int)a | ((unsigned __int64)(unsigned int)b << 32), f, c, d, e, g);
    }
    void FUN_00c0ba10();
    void FUN_00c0b370(int a);
    float V80(int a) { return ((float(__thiscall*)(void*, int))VT(this, 0x80))(this, a); }
    void V84(void* p, int a, int b) { ((void(__thiscall*)(void*, void*, int, int))VT(this, 0x84))(this, p, a, b); }
    uint32_t VB0() { return ((uint32_t(__thiscall*)(void*))VT(this, 0xb0))(this); }
    void* VB4(uint32_t i) { return ((void*(__thiscall*)(void*, uint32_t))VT(this, 0xb4))(this, i); }
    bool VD0() { return ((bool(__thiscall*)(void*))VT(this, 0xd0))(this); }
    void VE8(int a) { ((void(__thiscall*)(void*, int))VT(this, 0xe8))(this, a); }
};
struct Node_00d63fd0 {
    char pad[0x6c];
    uint32_t flags;                           // +0x6c, bit 4 = valid
    CCM* GetOwner();     // 0x00ff0420
};
struct TuningObj_s00d64a90 {
    uint32_t GetActive() { return ((::TuningObj*)this)->GetActive(); }  // 0x004d3d40
    void* FUN_004d3d20();
};
struct ARef { CCM* p; ARef& operator=(CCM* x); }; // 0x00b5f950
struct Pred { bool Test(void* elem) { return SP_IsValidNeighbourEntry(elem) != 0; } };  // 0x00c02600
struct Iter {
    void** cur;
    void** end;
    Pred pred;
    Iter(void* container, char* tag);          // 0x00b41a40
    void Next() { FUN_00b3d850(this); }        // 0x00b3d850
};
struct Elem { char pad[8]; void* obj; };
struct cPlanetModel_00d63fd0 {
    void MakeRandomWorldPosition(Vec3* out, Vec3* center, float r0, float r1);  // 0x00b81780
    bool FUN_00b7e3e0(float *p) { return ((::cPlanetModel_s00b7e3e0*)this)->FUN_00b7e3e0(p); }
    void FUN_00b81630(Vec3* out, const Vec3& in);
    void FindClosestWater(Vec3* pos, float maxDist, Vec3* out) {                 // 0x00b8bb70
        ((::cPlanetModel_s00b8_bb70*)this)->FindClosestWater((const ::SVector3*)pos, maxDist, (::SVector3*)out);
    }
    Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* in) {               // 0x00b815a0
        return (Vec3*)((const ::SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((::cSPVector3*)out, (const ::cSPVector3*)in);
    }
    Vec3 DirectionToSurfacePosition(const Vec3& in) {                           // 0x00b815a0
        Vec3 r;
        DirectionToSurfacePosition(&r, &in);
        return r;
    }
};
cPlanetModel_00d63fd0* PlanetModel_00d63fd0(); // 0x00b3d350
struct cGameNounManager_00d63fd0 { CCM* GetAvatar() { return (CCM*)((::SP::cGameNounManager*)this)->GetAvatar(); } }; // 0x00b1fdb0
cGameNounManager_00d63fd0* NounManager_00d63fd0(); // 0x00b3d300
struct PosseSim { void FUN_00d52e40(int a); };
inline Node_00d63fd0* FUN_00d51660() { return (Node_00d63fd0*)::DramaManagerInstance(); }
extern "C" uint32_t* CreatureFlags();
inline void* cCreatureModeStrategy_Instance() { return ::CreatureModeStrategy(); }  // 0x00d38840
cUIHints* FUN_0067cac0();
inline void FUN_00449c20(Vec3* out, const Vec3& in) {  // 0x00449c20
    typedef ::rw::math::fpu::Vector3Template<float, 0> V;
    ::SP::normalized_safe((V*)out, (const V*)&in);
}
} float RandomRange(float lo, float hi); namespace ns_00d63fd0 { using ::RandomRange;         // random float in range (cdecl)
extern "C" CCM* FUN_00ac8960(void* p); // 0x00ac8960 (cdecl)
void EASTL_dealloc(void* p);                    // 0x00f47380 (cdecl)
struct MemBlock_00d63fd0 { int state; };
struct MB1 : MemBlock_00d63fd0 { int f04; int f08; int anim; };                       // 0x00d63fd0
struct MB2 : MemBlock_00d63fd0 { float timer; int anim; ARef target; };               // 0x00d64200
struct MB3 : MemBlock_00d63fd0 { int idx; int f08; int f0c; int anim; float timer; char flag; }; // 0x00d64a90

// statement-shape helpers from the slice (value types stay local to this namespace)
__declspec(noinline) inline Vec3 UnitVector_00449c20(const Vec3& v)   // 0x00449c20: out of line, but its body is visible to the callers
{
    const float scale = 1.0f / sqrtf(v.x * v.x + (v.y * v.y + v.z * v.z) + 1e-8f);
    return Vec3(v.x * scale, v.y * scale, v.z * scale);
}
static __forceinline Vec3 Minus(const Vec3& a, const Vec3& b) { return VectorValue(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline Vec3 Times(const Vec3& v, float s) { return VectorValue(v.x * s, v.y * s, v.z * s); }
static __forceinline Vec3 Times(float s, const Vec3& v) { return VectorValue(v.x * s, v.y * s, v.z * s); }
static __forceinline Vec3 Plus(const Vec3& a, const Vec3& b) { return VectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
// the first position sum of the behavior is compiled from these two, which fill a named result
static __forceinline Vec3 ScaledBy(const Vec3& v, float s) { VectorValue r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
static __forceinline Vec3 SumOf(const Vec3& a, const Vec3& b) { VectorValue r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline Vector3_00d63fd0 Subtract(const Vec3& a, const Vec3& b)
{
    return Vector3_00d63fd0(a.x - b.x, a.y - b.y, a.z - b.z);
}
static __forceinline Vector3_00d63fd0 Scale(const Vec3& v, float s)
{
    return Vector3_00d63fd0(v.x * s, v.y * s, v.z * s);
}
static __forceinline Vector3_00d63fd0 Add(const Vec3& a, const Vec3& b)
{
    return Vector3_00d63fd0(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline Vector3_00d63fd0 Normalize(Vec3 v)
{
    float sum = v.x * v.x;
    sum += v.y * v.y;
    sum += v.z * v.z;
    const float inv = (float)(1.0 / sqrt(sum + 1e-8f));
    return Vector3_00d63fd0(v.x * inv, v.y * inv, v.z * inv);
}
static __forceinline void* LoadPointer(void* const& m) { return m ? m : (void*)0; }
static __forceinline bool NodeFlag(const Node_00d63fd0* n, int bit) { return (n->flags >> bit) & 1; }
static __forceinline bool IsHintUsed(const uint32_t* bits, uint32_t id)
{
    if (id < 0x58)
        return (bits[id >> 5] & (1 << (id & 0x1f))) != 0;
    return false;
}
static __forceinline void NextValid(Iter& it)
{
    do {
        ++it.cur;
    } while (it.cur != it.end && !it.pred.Test(*it.cur));
}

// @ 0x00d64200
bool BehaviorTick_00d64200(CCM* c, double d, unsigned a, unsigned b,
                           MemBlock_00d63fd0* mem, void* x, float dt)
{
    MB2* m = (MB2*)mem;
    CCM** tp = &c->FUN_00c04590()->f164;
    CCM* tgt = *tp;
    if (!tgt || tgt->B()->hash != 0x2d852f1)
        return false;
    if (FIELD(Brain*, c, 0xb4c)->mStimuli.Find(0, 0x2000)) {
        m->state = 3;
        return true;
    }
    switch (m->state) {
    case 0: {
        Loco* loco = c->L();
        if (!loco->IsNearGoal())
            break;
        const int r = (int)SP::sMathRandom.RandomUint32Uniform(1000);
        if (r < 200 && c->FUN_00c04590()->f104 > 1) {
            char tag;
            for (Iter it(&FIELD(char, c, 0x1124), &tag); it.cur != it.end; it.Next()) {
                Elem* e = (Elem*)*it.cur;
                CCM* other = FUN_00ac8960(e->obj);
                if (other && other->FUN_00c04590() == c->FUN_00c04590() && !other->FUN_00c0b770()
                    && other->B()->hash == 0x510c229) {
                    m->target = other;
                    CCM* partner = m->target.p;
                    FIELD(Brain*, partner, 0xb4c)->mStimuli.Add(0, 0x2000, 5.0f, (StimulusTarget*)((int(__thiscall*)(void*))VT((char*)c + 0x5a8, 0xc))((char*)c + 0x5a8));
                    ((cCreatureVirtuals_00d63fd0*)m->target.p)->SetPartner((char*)c + 0x5a8, 1, 0);
                    ((cCreatureVirtuals_00d63fd0*)c)->SetPartner(LoadPointer((char*)other + 0x5a8), 1, 0);
                    Loco* ol = other->L();
                    Vec3 out;
                    ((cPlanetModel_00d63fd0*)SP::PlanetModel())->MakeRandomWorldPosition(&out, (Vec3*)ol->GetPosition(), ol->GetRadius(), ol->GetRadius() * 1.5f);
                    c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
                    m->state = 4;
                    break;
                }
            }
            break;
        }
        if (r < 600 && ((::cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)loco->GetPosition())) {
            m->state = 1;
            Vec3 out;
            ((cPlanetModel_00d63fd0*)SP::PlanetModel())->FUN_00b81630(&out, SumOf(*loco->GetPosition(), ScaledBy(loco->GetDirection(), loco->GetRadius())));
            c->StartAnimationAt(0x27079bb, &out, -1);
            m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
            break;
        }
        m->state = 3;
        m->anim = c->PlayAnimation(0x55bd71b, 1, -1);
        break;
    }
    case 1: {
        if (!c->AnimationFinishedId(0x27079bb))
            break;
        m->state = 2;
        m->timer = RandomRange(3.0f, 5.0f);
        if (c->GetCurrentAnimationGUID() == 0x27079c1)
            break;
        Loco* loco = c->L();
        Vec3 out;
        const float radius = loco->GetRadius();
        ((cPlanetModel_00d63fd0*)SP::PlanetModel())->FUN_00b81630(&out, Plus(*loco->GetPosition(), Times(loco->GetDirection(), radius)));
        m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
        break;
    }
    case 2: {
        m->timer -= dt;
        if (m->timer < 0.0f) {
            Loco* loco = c->L();
            m->state = 3;
            Vec3 out;
            const float radius = loco->GetRadius();
            ((cPlanetModel_00d63fd0*)SP::PlanetModel())->FUN_00b81630(&out, Plus(*loco->GetPosition(), Times(radius, loco->GetDirection())));
            m->anim = c->PlayAnimationWithTarget(0x27079c3, &out, -1);
        }
        break;
    }
    case 3: {
        if (!c->AnimationFinished(m->anim))
            break;
        m->state = 0;
        ((cCreatureVirtuals_00d63fd0*)c)->SetPartner(0, 0, 0);
        Loco* tl = tgt->L();
        Vec3 rp;
        ((cPlanetModel_00d63fd0*)SP::PlanetModel())->MakeRandomWorldPosition(&rp, (Vec3*)tl->GetPosition(), tl->GetRadius(), tl->GetRadius() + 3.0f);
        CopiedVector3 water = rp;
        ((::cPlanetModel_s00b8_bb70*)SP::PlanetModel())->FindClosestWater((const ::SVector3*)&rp, 20.0f, (::SVector3*)&water);
        Loco* loco = c->L();
        const Vec3 nd = UnitVector_00449c20(Minus(water, *loco->GetPosition()));
        const float f = loco->GetRadius();
        Vec3 shore;
        (Vec3&)water = *(const Vec3*)((const ::SP::cPlanetModel_s00b8_15a0__match*)SP::PlanetModel())->DirectionToSurfacePosition((::cSPVector3*)&shore, (const ::cSPVector3*)&Plus(water, Times(nd, f)));
        c->MoveToPointAtSpeed(2, &water, 1.0f, 2.0f);
        c->FUN_00c14750(0);
        break;
    }
    case 4: {
        Loco* loco = c->L();
        if (loco->IsNearGoal()) {
            if (((::cPlanetModel_s00b7e3e0*)SP::PlanetModel())->FUN_00b7e3e0((float*)loco->GetPosition())) {
                m->anim = ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x510d6cd, (void*)m->target.p->L()->GetPosition(), -1);
                CCM* partner = m->target.p;
                ((::CreatureBase*)partner)->InterruptAnimationWithTarget(0x55bd713, (void*)loco->GetPosition(), -1);
            }
            ((Brain*)FIELD(Brain*, m->target.p, 0xb4c))->Stim()->ClearAll(0, 0x2000);
            CCM* r = m->target.p;
            if (r) {
                m->target.p = 0;
                ((cCreatureVirtuals_00d63fd0*)r)->Release();
            }
            m->state = 3;
            break;
        }
        Loco* tl = m->target.p->L();
        Vec3 out;
        ((cPlanetModel_00d63fd0*)SP::PlanetModel())->MakeRandomWorldPosition(&out, (Vec3*)tl->GetPosition(), tl->GetRadius(), tl->GetRadius() * 1.5f);
        c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
        break;
    }
    }
    return true;
}

// @ 0x00d64a90
bool BehaviorTick_00d64a90(CCM* c, double d, unsigned a, unsigned b,
                           MemBlock_00d63fd0* mem, void* x, float dt)
{
    CCM* avatar = ((cGameNounManager_00d63fd0*)SP::NounManager())->GetAvatar();
    Node_00d63fd0* n = FUN_00d51660();
    if (!NodeFlag(n, 4) || n->GetOwner() != c) {
        const Vec3* from = c->L()->GetPosition();
        Loco* loco = avatar->L();
        const CopiedVector3 way = Subtract(*loco->GetPosition(), *from);
        const CopiedVector3 facing = Normalize(way);
        const float distance = loco->GetRadius() * 2.0f + 3.0f;
        const CopiedVector3 goal = Subtract(*loco->GetPosition(), Scale(facing, distance));
        Vec3 surface;
        ((cPlanetModel_00d63fd0*)SP::PlanetModel())->DirectionToSurfacePosition(&surface, (Vec3*)&goal);
        c->MoveToPointAndFacingAtSpeed(2, &surface, (Vec3*)&facing, 1.0f, 2.0f);
        mem->state = 10;
    }
    MB3* m = (MB3*)mem;
    switch (m->state) {
    case 0:
        if (FIELD(char, avatar, 0x135) != 0 && avatar->B()->hash == 0x9413edeb) {
            m->f0c = avatar->PlayAnimation(0xf41bb04c, 1, -1);
            m->anim = c->PlayAnimation(0xb52c67f7, 1, -1);
            m->state = 2;
        }
        break;
    case 2:
        if (avatar->FUN_00c0e070(m->f0c) || avatar->AnimationFinished(m->f0c)) {
            avatar->L()->SetSpeed(((cCreatureVirtuals_00d63fd0*)avatar)->GetSpeed(0));
            m->state = 1;
        }
        break;
    case 1:
        if (avatar->AnimationFinished(m->f0c) && c->AnimationFinished(m->anim)) {
            c->L()->StopMoving();
            m->anim = c->PlayAnimation(0x341b7a96, 1, -1);
            avatar->PlayAnimation(0x141b7a5c, 1, -1);
            m->state = 3;
        }
        break;
    case 3:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 4: {
        const uint32_t count = ((cCreatureVirtuals_00d63fd0*)avatar)->GetHintCount();
        while ((uint32_t)m->idx < count) {
            TuningObj_s00d64a90* hint = (TuningObj_s00d64a90*)((cCreatureVirtuals_00d63fd0*)avatar)->GetHint(m->idx);
            if (hint && FIELD(char, hint, 0x115) && !IsHintUsed(CreatureFlags() + 0xe, FIELD(uint32_t, hint, 8))) {
                m->anim = c->PlayAnimation(hint->GetActive(), 1, -1);
                void* text = hint->FUN_004d3d20();
                if (text)
                    FUN_0067cac0()->TriggerHint((unsigned int)text);
                cCreatureModeStrategy_Instance();
                SetCreatureDisplayMode(FIELD(int, hint, 0xc), 1);
                if (m->f08 != m->idx)
                    m->f08 = m->idx;
                m->state = 6;
                break;
            }
            m->idx++;
        }
        if (m->state != 6) {
            m->anim = c->PlayAnimation(0x341b7a08, 1, -1);
            avatar->FUN_00c03190(0, 0x10, FLT_MAX, -1, 0, 0, 0);
            char tag;
            for (Iter it(&FIELD(char, c, 0x1124), &tag); it.cur != it.end; NextValid(it)) {
                CCM* other = (CCM*)((Elem*)*it.cur)->obj;
                if (((cCreatureVirtuals_00d63fd0*)other)->IsActive() && !other->L()->IsHidden()) {
                    other->B()->Stim()->SetStimulus(0, 0x10, 5.0f, 0);
                    ((Brain*)FIELD(Brain*, other, 0xb4c))->Stim()->PlayIdleAnimation(0, 0x10)->id = 0x341b7a08;
                }
            }
            m->state = 9;
        }
        break;
    }
    case 6:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 5;
            m->timer = 3.0f;
            m->flag = 0;
        }
        break;
    case 5: {
        m->timer -= dt;
        IdleAnim* r = c->B()->Stim()->PlayIdleAnimation(0, 0x10);
        if (r) {
            if (r->id == m->idx) {
                m->anim = c->PlayAnimation(0xf41b7ae7, 1, -1);
                m->state = 7;
                if (m->f08 != -1)
                    m->f08 = -1;
                m->idx++;
            } else if (r->id == -1) {
                m->flag = 1;
            } else {
                m->anim = c->PlayAnimation(0xb41b7ade, 1, -1);
                m->state = 8;
            }
            c->B()->Stim()->ClearAll(0, 0x10);
        } else if (m->flag == 0 && m->timer <= 0.0f) {
            m->state = 4;
        }
        break;
    }
    case 7:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 8:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        break;
    case 9:
        if (c->AnimationFinished(m->anim)) {
            ((cCreatureVirtuals_00d63fd0*)avatar)->SetInteracting(1);
            PosseSim* posse = (ns_00d63fd0::PosseSim *)PosseSim_Instance();
            if (posse)
                posse->FUN_00d52e40(1);
            m->state = 10;
        }
        // fallthrough
    case 10: {
        const Vec3* home = avatar->FUN_00c04590()->FUN_00c6acc0();
        const Vec3* at = avatar->L()->GetPosition();
        const float dx = at->x - home->x;
        const float dy = at->y - home->y;
        const float dz = at->z - home->z;
        if (dx * dx + dy * dy + dz * dz > 25.0f || avatar->GetTargetAsCreature() == c)
            return false;
        break;
    }
    }
    return true;
}
}  // namespace ns_00d63fd0
#undef VT
#undef FIELD

// ---- items of slice s00d63fd0 (0x00d65150) begin ----
namespace port_00d65150 {
struct Vec3_00d65150 { float x, y, z; };
extern Vec3_00d65150 gDefaultFacing;            // 0x0169ec8c
struct LocomotionRequest {
    int*  mpBegin;                      // +0x00
    int*  mpEnd;                        // +0x04
    int*  mpCapacity;                   // +0x08
    int   pad0c[2];
    float mFacingX, mFacingY, mFacingZ; // +0x14
    float mfSpeed;                      // +0x20
    int   m24;                          // +0x24
    int   pad28[9];
    bool  mb4c;                         // +0x4c
    float m50, m54, m58;                // +0x50
    int   m5c;                          // +0x5c
    float m60;                          // +0x60
    float m64;                          // +0x64
    float m68;                          // +0x68
    float m6c;                          // +0x6c
    int   m70;                          // +0x70
    LocomotionRequest(float x, float y, float z)
    {
        mpBegin = 0;
        mpEnd = 0;
        mpCapacity = 0;
        mFacingX = x;
        mFacingY = y;
        mFacingZ = z;
        mfSpeed = 1.0f;
        m24 = 0;
        mb4c = false;
        m50 = 0.0f;
        m54 = 0.0f;
        m58 = 0.0f;
        m60 = 2.0f;
        m64 = 0.9f;
        m5c = 0;
        m68 = FLT_MAX;
        m6c = 0.0f;
        m70 = 0;
    }
};
struct LocomotionBody {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void Submit(const LocomotionRequest& request);      // +0xdc
};
struct BehaviorQueue_00d65150 { void Clear(int lo, int hi) { ((::Stimuli*)this)->ClearAll(lo, hi); } }; // 0x00bc98f0
struct BehaviorTree_00d65150 { char pad00[8]; BehaviorQueue_00d65150 mQueue; };
struct Creature_00d65150 {
    char           pad000[0xc0];
    LocomotionBody mBody;               // +0xc0
    char           pad0c4[0xb4c - 0xc4];
    BehaviorTree_00d65150*  mpBehavior; // +0xb4c
    void StopActions() { FUN_00c0ba10(this); }  // 0x00c0ba10
    void SetTarget(int target) { ((::SP::cSPCreatureBase*)this)->SetForcedIdleAnimation(target); }  // 0x00c0b370
};

// @ 0x00d65150
void EnterIdle(Creature_00d65150* creature)
{
    creature->StopActions();
    LocomotionRequest request(gDefaultFacing.x, gDefaultFacing.y, gDefaultFacing.z);
    creature->mBody.Submit(request);
    int* const buffer = request.mpBegin;
    if (buffer != 0 && buffer[-1] != 0)
        operator delete[](buffer);
    creature->mpBehavior->mQueue.Clear(0, 0x10);
    creature->SetTarget(-1);
}
}  // namespace port_00d65150

// @ 0x00d65250
void IntrusiveList::Remove(IRef** object)
{  ListNode* node = mHead.mpNext;
  while (node != &mHead) {
    if (node->mpObject == *object) {
      node = node->mpNext;
      ListNode* curr = node->mpPrev;
      curr->mpPrev->mpNext = curr->mpNext;
      curr->mpNext->mpPrev = curr->mpPrev;
      if (curr->mpObject != 0)
        curr->mpObject->Release();
      curr->mpNext = mpFree;
      mpFree = curr;
    } else {
      node = node->mpNext;
    }
  }}

// 0x00d652a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00d652a0/s00d652a0.cpp
void* Pool::Alloc(IRef** object)
{
  FreeListAlloc* alloc = &mAlloc;
  void* block;
  for (;;) {
    if (alloc->mpFree != 0) {
      block = alloc->mpFree;
      alloc->mpFree = *(void**)block;
      break;
    }
    if (!alloc->AddCore(0, 0)) {
      block = 0;
      break;
    }
  }

  PoolBlock* b = (PoolBlock*)block;
  if ((int*)b + 2 != 0) {
    IRef* o = *object;
    b->mpObject = o;
    if (o != 0)
      o->AddRef();
  }
  return block;
}

struct il2c_vc0_s00d652a0 { virtual void s0(); };

// @ 0x00d652a0
ListNode* IntrusiveList::DoCreateNode(IRef* const& value)
{
    int t1002;
    int t1003;
    int t1004;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1016;
    int t1018;
    int t1019;
    int il2c_f1;
    t1002 = (int)((int)(this) + (int)8);
    il2c_f1 = 0;
    do {
        if (*(int*)((char*)(t1002) + 16) != 0) {
            il2c_f1 = 1;
            break;
        }
        t1003 = t1002;
        t1004 = ((EA::Allocator::FixedAllocatorBase*)t1003)->AddCore(0, 0);
    } while ((unsigned char)(t1004) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1018 = *(int*)((char*)(t1002) + 16);
        t1019 = *(int*)((char*)(t1018));
        *(int*)((char*)(t1002) + 16) = t1019;
        t1007 = t1018;
    } else {
        t1007 = 0;
    }
    t1008 = (int)(t1007 + 8);
    if (t1008 != 0) {
        t1009 = (int)&value;
        t1010 = *(int*)((char*)(t1009));
        *(int*)((char*)(t1008)) = t1010;
        if (t1010 != 0) {
            ((il2c_vc0_s00d652a0*)(t1010))->s0();
        }
    }
    t1016 = t1007;
    return (ListNode*)t1016;
}

// @ 0x00d652f0
void FUN_00d652f0(IRef* object)
{  IRef* p = object;
  if (object != 0)
    object->AddRef();

  ((Manager*)((COps_s00c0_4590*)object)->FUN_00c04590())->mList.Remove(&p);

  if (object != 0)
    object->Release();}

// What FUN_00d65330 uses of a creature, its body (the spatial object at +0xc0) and its manager.
struct AttackerPoint {
    float x, y, z;
    AttackerPoint() {}
    AttackerPoint(float vx, float vy, float vz) : x(vx), y(vy), z(vz) {}
    float LengthSquared() const { float sum = y * y; sum += z * z; sum += x * x; return sum; }
};
static inline AttackerPoint operator-(const AttackerPoint& a, const AttackerPoint& b) { return AttackerPoint(a.x - b.x, a.y - b.y, a.z - b.z); }
struct AttackerBody {
    virtual void b00(); virtual void b04(); virtual void b08(); virtual void b0c();
    virtual void b10(); virtual void b14(); virtual void b18(); virtual void b1c();
    virtual void b20(); virtual void b24(); virtual void b28();
    virtual const AttackerPoint* GetPosition();                    // +0x2c
    virtual void b30(); virtual void b34(); virtual void b38(); virtual void b3c();
    virtual void b40(); virtual void b44(); virtual void b48(); virtual void b4c();
    virtual void b50(); virtual void b54(); virtual void b58(); virtual void b5c();
    virtual void b60(); virtual void b64(); virtual void b68(); virtual void b6c();
    virtual void b70(); virtual void b74(); virtual void b78(); virtual void b7c();
    virtual void b80(); virtual void b84(); virtual void b88(); virtual void b8c();
    virtual void b90(); virtual void b94(); virtual void b98(); virtual void b9c();
    virtual void ba0(); virtual void ba4(); virtual void ba8(); virtual void bac();
    virtual void bb0(); virtual void bb4(); virtual void bb8(); virtual void bbc();
    virtual void bc0(); virtual void bc4(); virtual void bc8(); virtual void bcc();
    virtual void bd0(); virtual void bd4(); virtual void bd8(); virtual void bdc();
    virtual void be0(); virtual void be4(); virtual void be8(); virtual void bec();
    virtual void bf0(); virtual void bf4();
    virtual bool IsMoving();                                       // +0xf8
};
struct Attacker : IRef {
    char         reserved04[0xc0 - 0x04];
    AttackerBody mBody;                                            // +0xc0
    char         reservedc4[0xf90 - 0xc4];
    bool         mbMelee;                                          // +0xf90
};
static __forceinline void LinkBefore(ListNode* node, ListNode* next)
{
    node->mpNext = next;
    node->mpPrev = next->mpPrev;
    next->mpPrev->mpNext = node;
    next->mpPrev = node;
}
struct AttackerIterator {
    ListNode* mpNode;
    AttackerIterator(ListNode* node) : mpNode(node) {}
    AttackerIterator(const AttackerIterator& x) : mpNode(x.mpNode) {}
};
static __forceinline AttackerIterator InsertBefore(IntrusiveList& list, AttackerIterator position, IRef* const& value)
{
    ListNode* const node = list.DoCreateNode(value);
    LinkBefore(node, position.mpNode);
    return AttackerIterator(node);
}
struct AttackerManager {
    char         reserved00[0x164];
    Attacker*    mpTarget;                                         // +0x164
    IntrusiveList mAttackers;                                      // +0x168
};
struct AttackerAim {
    bool          mbValid;                                         // +0x00
    AttackerPoint mPosition;                                       // +0x04
};
// @ 0x00d65330
// Adds the creature to the attackers of its manager's target: before the first one that is farther away when it may
// jump the queue, else last. Reports where the target stands.
bool FUN_00d65330(Attacker* attacker, int, int, unsigned int flags, int, AttackerAim* aim)
{
    Attacker* const creature = attacker;
    AttackerManager* const manager = (AttackerManager*)((COps_s00c0_4590*)creature)->FUN_00c04590();
    Attacker* const target = manager->mpTarget;
    if (!BuildingTarget(target))
        return false;
    aim->mbValid = false;
    aim->mPosition = *target->mBody.GetPosition();
    if (!creature->mBody.IsMoving())
        ((CreatureBase_s00c1_4350*)creature)->UpdateLocomotion(1);
    ComputeBodyDistance((cSpatialObject*)&target->mBody, (cSpatialObject*)&creature->mBody, 1);
    const AttackerPoint& goal = *target->mBody.GetPosition();
    IntrusiveList& attackers = manager->mAttackers;
    if (attackers.mHead.mpNext != &attackers.mHead) {
        const float distance = (goal - *creature->mBody.GetPosition()).LengthSquared();
        if (creature->mbMelee && (flags & 0x180000)) {
            for (AttackerIterator it(attackers.mHead.mpNext); it.mpNode != &attackers.mHead; it.mpNode = it.mpNode->mpNext) {
                Attacker* const other = (Attacker*)it.mpNode->mpObject;
                if ((goal - *other->mBody.GetPosition()).LengthSquared() > distance) {
                    IRef* ref = creature;
                    creature->AddRef();
                    InsertBefore(attackers, it, ref);
                    creature->Release();
                    return true;
                }
            }
        }
    }
    IRef* ref = creature;
    creature->AddRef();
    InsertBefore(attackers, AttackerIterator(&attackers.mHead), ref);
    creature->Release();
    return true;
}

// ---- items of slice s00d6ca30 begin ----
struct cAvatar_s00d6ca30 {
    char pad[0xb5e];
    bool mbBusy;   // +0xb5e
};
struct cGameNounManager_s00d6ca30 {
    cAvatar_s00d6ca30* GetAvatar() { return (cAvatar_s00d6ca30*)((SP::cGameNounManager*)this)->GetAvatar(); }   // 0x00b1fdb0
};
__forceinline cGameNounManager_s00d6ca30* SP_NounManager() { return (cGameNounManager_s00d6ca30*)SP::NounManager(); }   // 0x00b3d300

// ---- items of slice s00d6ca30 end ----

// @ 0x00d6ca30
float FUN_00d6ca30()
{
    cAvatar_s00d6ca30* a = SP_NounManager()->GetAvatar();
    if (a && !a->mbBusy) return 1.0f;
    return 0.0f;
}

// @ 0x00d6dcc0
namespace SP {
void __cdecl FUN_00d6dcc0(cSPCreatureBase_s00d6_dcc0* creature)
{
    creature->Hover(false);
}
}  // namespace SP

// @ 0x00d6dcd0
float __cdecl FUN_00d6dcd0(Simulator_cCreatureBase* creature)
{
    if (creature->CountValid() > 0)
        return 0.0f;
    return 1.0f;
}

// ---- items of slice s00d6dc40 begin ----
struct il2c_vc0_s00d6dc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct C_00b1fdb0 { int FUN_00b1fdb0() { return (int)((SP::cGameNounManager*)this)->GetAvatar(); } };
struct C_00c1d460 { void FUN_00c1d460(unsigned int, unsigned int); };

// @ 0x00d6dc40
extern "C" bool __cdecl FUN_00d6dc40(int a4, int a8, int a12, int a16, int a20, int a24)
{
    int t1001;
    int t1004;
    int t1005;
    int t1012;
    int t1014;
    float t1020;
    int t1021;
    int t1024;
    int t1025;
    float t10;
    int t1029;
    bool t1034;
    bool t1036;
    t1001 = (int)SP::NounManager();
    t1004 = t1001;
    t1005 = (int)((C_00b1fdb0*)(t1004))->FUN_00b1fdb0();
    if (t1005 != 0) {
        t1012 = (int)(t1005 + 1448);
        t1014 = a4;
        ((il2c_vc0_s00d6dc40*)(t1014))->s33(t1012, 1, 0);
        t1020 = 0.0f;
        *(int*)((char*)((int)(a24))) = 0;
        *(float*)((char*)((int)(a24)) + 4) = t1020;
        t1021 = (int)CreatureModeStrategy();
        t1024 = (int)(t1021 + 180);
        t1025 = *(int*)((char*)(t1024));
        t10 = (float)SP::GetPropertyFloat((const SP::cPropertyList *)((unsigned int)(t1025)), -1384830438, 4.0f);
        *(float*)((char*)((int)(a24)) + 8) = t10;
        t1029 = a4;
        ((C_00c1d460*)(t1029))->FUN_00c1d460(-1403677193, -1403677193);
        t1034 = true;
        return t1034;
    }
    t1036 = false;
    return t1036;
}

// hand-written creature-callback stand-ins (slice s00d6dc40.cpp)
struct cSpatial_s00d6dd30 { u32 m0; };
struct cHandle_s00d6dd30 { u32 m0; };
struct cNode_s00d6dd30;
struct cOrderMgr_s00d6dd30 {
    cNode_s00d6dd30* FindNode(int id, void* fn, void* arg);               // 0x00bca620
    cNode_s00d6dd30* Insert(int id, int n, int type, const char* name);   // 0x00bcb0b0
    void Attach(cNode_s00d6dd30* node, void* owner, int, int);            // 0x00bcb480
};
cOrderMgr_s00d6dd30* FUN_00bc9b00();            // 0x00bc9b00
struct cNode_s00d6dd30 {
    char pad[0x1a4];
    u32 m1a4; float m1a8; void* mpOwner; u32 m1b0; u32 m1b4;
    bool AtBegin();                              // 0x00bc9b50
    struct cCreature_s00d6dd30* CurrentId() { return (struct cCreature_s00d6dd30*)((EntryState*)this)->CurrentId(); }  // 0x00bc9b10
};
struct cCreatureBase_s00d6dd30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18();
    virtual unsigned GetId();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25();
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32();
    virtual void SetTarget(cHandle_s00d6dd30* h, int a, int b);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void Stop(int a);
    char pad4[0xbc];
};
struct cCreaturePadC4_s00d6dd30 { char padc4[0x4e4]; };
struct cCreature_s00d6dd30 : cCreatureBase_s00d6dd30, cSpatial_s00d6dd30, cCreaturePadC4_s00d6dd30, cHandle_s00d6dd30 {
    char pad5ac[0x574];
    u32 mTribeId;  // +0xb20
    char padb24[0x28];
    cOrderMgr_s00d6dd30* mpOrders;  // +0xb4c
    char padb50[0x8];
    u32 mFlags;  // +0xb58
    char padb5c[0x2];
    bool mbBusy;  // +0xb5e
    cCreature_s00d6dd30* Get() { return (cCreature_s00d6dd30*)((COps_s00c0_4590*)this)->FUN_00c04590(); }  // 0x00c04590
    cCreature_s00d6dd30* GetLeader();             // 0x00c00650
    void* GetLeaderSpot();                        // 0x00c0ee60
    void* Func_c1d460(int, int);                  // 0x00c1d460
};

bool FUN_00d6dcf0(cNode_s00d6dd30* node, cCreature_s00d6dd30* c)
{
    cCreature_s00d6dd30* owner = node->CurrentId();
    cCreature_s00d6dd30* cb = c->Get();
    cCreature_s00d6dd30* oa = owner->Get();
    if (owner->mTribeId == c->mTribeId && oa == cb)
        return true;
    return false;
}

// ---- items of slice s00d6dc40 end ----

struct View0_00d6f590 {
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
    virtual void s33(int, int, int);
};
struct View1_00d6f590 {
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
    virtual int s23(int);
};
struct View2_00d6f590 {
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
    virtual int s52();
};
struct View3_00d6f590 {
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
    virtual void s55(int);
};

namespace SP { void* SpeciesRelationshipManager(); }
namespace Simulator { struct cCreatureBase { int TimerDelta(cCreatureBase* other); }; }   // SPGonzago/SPCreatureBase.cpp
extern "C" char* __fastcall FUN_00c0bc00(void* self) throw(...);
struct Goal { int Resolve(const void* key, void* a, void* b); };           // SPGonzago/_at_00ba0000.cpp
extern "C" int g_0156c198;
extern "C" unsigned char g_0169ed94[];
extern "C" unsigned char g_0169ed98[];
extern "C" unsigned char g_0169ed9c[];
// @ 0x00d6f590
namespace SP {
bool __cdecl FUN_00d6f590(int creature, int a8, int a12, int a16, int a20, int result, int info)
{
    int t1000;
    int t1002;
    int t1005;
    int t1007;
    int t1010;
    int t1011;
    int t1014;
    int t1018;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    int t1030;
    int t1033;
    int t1034;
    int t1035;
    int v_l120;
    int t1038;
    int t1043;
    int t1048;
    int t1049;
    int t1052;
    float t1054;
    float t1055;
    float t1058;
    float t1059;
    float t1060;
    float t1061;
    float t1062;
    int t1064;
    int v_l116[29];
    float t1065;
    int t1069;
    int t1074;
    bool t1080;
    int il2c_f1;
    t1000 = (int)((int)(info));
    t1002 = (int)((int)0);
    if (t1000 == t1002 || (t1005 = (int)(*(int*)((char*)(t1000) + 4)), t1005 == t1002)) {
        t1007 = (int)SP::NounManager();
        t1010 = (int)(t1007);
        t1011 = (int)((SP::cGameNounManager*)t1010)->GetAvatar();
        if (t1011 != t1002) {
            t1005 = (int)(t1011 + (int)1448);
        } else {
            t1005 = (int)((int)0);
        }
    }
    t1014 = (int)((int)(creature));
    t1018 = (int)(t1014);
    ((View0_00d6f590*)(t1018))->s33((int)(t1005), (int)(t1002), (int)(t1002));
    do {
        if (t1005 != t1002) {
            t1024 = (int)(t1005);
            t1025 = (int)((View1_00d6f590*)(t1024))->s23((int)((int)(-828414407)));
            t1028 = (int)(t1025);
            if (t1028 != t1002) {
                t1029 = (int)(t1014);
                t1030 = (int)((Simulator::cCreatureBase*)t1029)->TimerDelta((Simulator::cCreatureBase*)t1028);
                if (t1030 >= (int)g_0156c198) {
                    t1033 = (int)((int)1);
                    break;
                }
            }
        } else {
            t1028 = (int)((int)0);
        }
        t1033 = (int)((int)0);
    } while (0);
    t1034 = (int)((int)(result));
    *(unsigned char*)((char*)(t1034)) = (unsigned char)((unsigned char)(t1033));
    t1035 = (int)SP::SpeciesRelationshipManager();
    v_l120 = (int)(t1035);
    il2c_f1 = 0;
    do {
        if (t1028 != t1002) {
            if (t1035 != t1002) {
                t1038 = (int)(t1014);
                t1043 = (int)((Goal*)v_l120)->Resolve(FUN_00c0bc00((void*)t1038), (void*)t1014, (void*)t1028);
                if (t1043 == (int)4 || t1043 == (int)6) {
                    *(unsigned char*)((char*)(t1034)) = (unsigned char)((int)1);
                    break;
                }
            }
        }
        if ((unsigned char)*(unsigned char*)((char*)(t1034)) == (unsigned char)(t1002)) {
            il2c_f1 = 1;
            break;
        }
    } while (0);
    do {
        if (il2c_f1 == 0) {
            t1048 = (int)(t1014);
            t1049 = (int)((View2_00d6f590*)(t1048))->s52();
            if ((unsigned char)(t1049) != (unsigned char)0) {
                t1052 = (int)((int)0);
                break;
            }
        }
        t1052 = (int)((int)1);
    } while (0);
    t1054 = (float)((float)0);
    *(int*)((char*)(t1034) + 4) = (int)(t1052);
    *(float*)((char*)(t1034) + 8) = (float)(t1054);
    *(int*)((char*)(t1034) + 12) = (int)(t1002);
    t1055 = (float)((float)(*(float*)g_0169ed94));
    (*(float*)&v_l116[5]) = (float)(t1055);
    t1058 = (float)((float)(*(float*)g_0169ed98));
    (*(float*)&v_l116[6]) = (float)(t1058);
    t1059 = (float)((float)(*(float*)g_0169ed9c));
    (*(float*)&v_l116[7]) = (float)(t1059);
    t1060 = (float)((float)(1.0f));
    (*(float*)&v_l116[8]) = (float)(t1060);
    t1061 = (float)((float)(2.0f));
    (*(float*)&v_l116[24]) = (float)(t1061);
    t1062 = (float)((float)(0.9f));
    t1064 = (int)((int)&v_l116);
    (*(float*)&v_l116[25]) = (float)(t1062);
    t1065 = (float)((float)(3.402823466e38f));
    (*(int*)&v_l116[0]) = (int)(t1002);
    (*(int*)&v_l116[1]) = (int)(t1002);
    (*(int*)&v_l116[2]) = (int)(t1002);
    (*(int*)&v_l116[9]) = (int)(t1002);
    (*(unsigned char*)&v_l116[19]) = (unsigned char)((unsigned char)(t1002));
    (*(float*)&v_l116[20]) = (float)(t1054);
    (*(float*)&v_l116[21]) = (float)(t1054);
    (*(float*)&v_l116[22]) = (float)(t1054);
    (*(int*)&v_l116[23]) = (int)(t1002);
    (*(float*)&v_l116[26]) = (float)(t1065);
    (*(float*)&v_l116[27]) = (float)(t1054);
    (*(int*)&v_l116[28]) = (int)(t1002);
    ((View3_00d6f590*)((t1014 + (int)(192))))->s55((int)(t1064));
    t1069 = (int)((*(int*)&v_l116[0]));
    if (t1069 != t1002) {
        if ((int)*(int*)((char*)(t1069) - 4) != t1002) {
            operator delete[]((void*)t1069);
        }
    }
    t1074 = (int)(t1014);
    ((SP::cSPCreatureBase*)t1074)->Hover(true);
    t1080 = true;
    return (bool)(t1080);
}
}  // namespace SP

// @ 0x00d6f760
namespace SP {
void __cdecl FUN_00d6f760(cBehaviorActor* pActor)
{
    pActor->PushTargetAction(0, 0, 0);
    ((Stimuli*)&pActor->mpBehavior->mStimuli)->ClearAll(0, 0x80);
}
}  // namespace SP

// @ 0x00d6f790
namespace SP {
bool __cdecl FUN_00d6f790(cBehaviorActor* pActor, int p1, int p2, int p3, int p4, int32_t* pOut)
{
    (void)p1;
    (void)p2;
    (void)p3;
    (void)p4;
    cAvatar_s00d6_f1c0* pAvatar = ((cAvatar_s00d6_f1c0*)((SP::cGameNounManager*)SP::NounManager())->GetAvatar());
    uint32_t* pTarget = pAvatar ? &pAvatar->mTargetHandle : 0;
    pActor->PushTargetAction(pTarget, 1, 0);
    pOut[0] = 0;
    pOut[1] = 0;
    return true;
}
}  // namespace SP

// ---- items of slice s00d6f7d0 begin ----
struct il2c_vc0_s00d6f7d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual int s33(int, int, int);
};
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int a, unsigned int b) { ((Stimuli*)this)->ClearAll(a, b); } };
// ---- items of slice s00d6f7d0 end ----

// @ 0x00d6f7d0
extern "C" void __cdecl FUN_00d6f7d0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1009;
    t1001 = a4;
    t1002 = *(int*)((char*)(t1001) + 2892);
    t1003 = (int)(t1002 + 8);
    ((C_00bc98f0*)(t1003))->FUN_00bc98f0(0, 1073741824);
    t1009 = t1001;
    ((il2c_vc0_s00d6f7d0*)(t1009))->s33(0, 0, 0);
    return;
}

// Globals this file owns
namespace port_00d65150 {
Vec3_00d65150 gDefaultFacing;   // 0x0169ec8c
}
