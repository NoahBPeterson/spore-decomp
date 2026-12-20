// src/game/SPGonzago/_at_00d60000.cpp -- migrated from slice(s) s00d6dcd0, s00d6dcc0, s00d6f1c0, s00d65250, s00d61c20, s00d60ce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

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
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
using SP::cGameNounManager;

// ---- items of slice s00d60ce0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int u32;
template <class T> static inline T& F(void* p, int off) { return *(T*)((char*)p + off); }
template <class R, class A, class B, class C> static inline R VC3(void* o, int slot, A a, B b, C c) {
    typedef R(__thiscall * Fn)(void*, A, B, C);
    return ((Fn)(*(void***)o)[slot])(o, a, b, c);
}
struct Creature { void FUN_00c227c0(); };               // 0x00c227c0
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
    AnimPlayRes* Play(u32 lo, u32 hi);        // 0x00bc96a0 (ret 8)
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

    bool IsNearGoal();                        // 0x00c42e20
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
        AnimPlayRes* r = c->mpBTree->mStimuli.Play(0, 0x10);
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

    f32 r = c->mLoco.GetFootprintRadius() * g_f13f08e4;
    f32 len = sqrtf(r * ((f32)c->FUN_00c04590()->m104 * r));
    f32 back = owner->mLoco.GetFootprintRadius() + len;

    Vec3 dirTmp;
    Vec3* dir = owner->mLoco.GetDirection(&dirTmp);
    f32 inv = 1.0f / sqrtf(dir->x * dir->x + dir->y * dir->y + dir->z * dir->z + g_f13ec4b8);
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

// ---- items of slice s00d63fd0 begin (creature behavior-tree handlers) ----
#define VT(o, off) ((*(void***)(o))[(off) / 4])
#define FIELD(T, o, off) (*(T*)((char*)(o) + (off)))
namespace ns_00d63fd0 {
typedef unsigned int uint32_t;
struct Vec3 { float x, y, z; };
struct Stimuli_00d63fd0;
struct IdleAnim { uint32_t pad[3]; int id; };   // +0xc is the animation slot
struct Stimuli_00d63fd0 {
    IdleAnim* PlayIdleAnimation(int a, int b);           // 0x00bc96a0
    void ClearAll(int a, int b);                         // 0x00bc98f0
    void SetStimulus(int a, int b, float strength, int c); // 0x00bc97f0
};
struct Brain {
    char pad[0x1d8];
    uint32_t hash;                                 // +0x1d8
    Stimuli_00d63fd0* Stim() { return (Stimuli_00d63fd0*)((char*)this + 8); }
};
struct Loco {
    bool IsNearGoal();                                         // 0x00c42e20
    Vec3* GetPosition() { return ((Vec3*(__thiscall*)(Loco*))VT(this, 0x2c))(this); }
    float Slot74() { return ((float(__thiscall*)(Loco*))VT(this, 0x74))(this); }
    Vec3* GetDirection(Vec3* buf) { return ((Vec3*(__thiscall*)(Loco*, Vec3*))VT(this, 0x5c))(this, buf); }
    void Slot40(float f) { ((void(__thiscall*)(Loco*, float))VT(this, 0x40))(this, f); }
    bool Slot58() { return ((bool(__thiscall*)(Loco*))VT(this, 0x58))(this); }
    void SlotEC() { ((void(__thiscall*)(Loco*))VT(this, 0xec))(this); }
    void SlotDC(void* p) { ((void(__thiscall*)(Loco*, void*))VT(this, 0xdc))(this, p); }
};
struct cSPCreatureBase_00d63fd0;
struct GroupData {
    char pad0[0x104];
    int f104;
    char pad1[0x5c];
    cSPCreatureBase_00d63fd0* f164;
    Vec3* FUN_00c6acc0();           // 0x00c6acc0 (thiscall, ecx = the group data)
};
struct cSPCreatureBase_00d63fd0 {
    Loco* L() { return (Loco*)((char*)this + 0xc0); }
    Brain* B() { return FIELD(Brain*, this, 0xb4c); }
    bool AnimationFinished(int h);                              // 0x00c12400
    bool AnimationFinishedId(uint32_t id);                      // 0x00c123f0
    int PlayAnimation(uint32_t id, int a, int b);               // 0x00c12190
    int PlayAnimationWithTarget(uint32_t id, void* p, int x);   // 0x00c14910
    int StartAnimationAt(uint32_t id, void* p, int x);          // 0x00c14990
    uint32_t GetCurrentAnimationGUID();                         // 0x00c0e040
    bool FUN_00c0e070(int h);
    cSPCreatureBase_00d63fd0* GetTargetAsCreature();            // 0x00c0ee70
    void MoveToPointAtSpeed(int mode, Vec3* p, float speed, float arg); // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(int mode, Vec3* p, Vec3* f, float speed, float arg);  // 0x00c1c5c0
    void FUN_00c14750(int a);
    GroupData* FUN_00c04590();
    bool FUN_00c0b770();
    void FUN_00c03190(int a, int b, float f, int c, int d, int e, int g);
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
    cSPCreatureBase_00d63fd0* GetOwner();     // 0x00ff0420
};
struct TuningObj_s00d64a90 {
    uint32_t GetActive();                     // 0x004d3d40
    void* FUN_004d3d20();
};
struct ARef { cSPCreatureBase_00d63fd0* p; ARef& operator=(cSPCreatureBase_00d63fd0* x); }; // 0x00b5f950
struct Pred { bool Test(void* elem); };       // 0x00c02600
struct Iter {
    void** cur;
    void** end;
    Pred pred;
    Iter(void* container, char* tag);          // 0x00b41a40
    void Next();                               // 0x00b3d850
};
struct Elem { char pad[8]; void* obj; };
struct cPlanetModel_00d63fd0 {
    void MakeRandomWorldPosition(Vec3* out, Vec3* center, float r0, float r1);  // 0x00b81780
    bool FUN_00b7e3e0(Vec3* p);
    void FUN_00b81630(Vec3* out, Vec3* in);
    void FindClosestWater(Vec3* pos, float maxDist, Vec3* out);                 // 0x00b8bb70
    Vec3* DirectionToSurfacePosition(Vec3* out, Vec3* in);                      // 0x00b815a0
};
cPlanetModel_00d63fd0* PlanetModel_00d63fd0(); // 0x00b3d350
struct cGameNounManager_00d63fd0 { cSPCreatureBase_00d63fd0* GetAvatar(); }; // 0x00b1fdb0
cGameNounManager_00d63fd0* NounManager_00d63fd0(); // 0x00b3d300
struct RandomLC_s00d64200 { uint32_t RandomUint32Uniform(uint32_t n); }; // 0x00a68fb0
extern RandomLC_s00d64200 g_Random_01601760;   // 0x01601760
struct PosseSim { void FUN_00d52e40(int a); };
PosseSim* cPosseSimulator_Instance();           // 0x00d539d0
Node_00d63fd0* FUN_00d51660();
uint32_t* FUN_00d2e340();
void* cCreatureModeStrategy_Instance();         // 0x00d38840
void FUN_00d2e4a0(int a, int b);
struct Obj67c { void FUN_0067c830(void* p); };
Obj67c* FUN_0067cac0();
void FUN_00449c20(Vec3* out, Vec3* in);         // SP::normalized_safe (cdecl)
float FUN_00572a10(float lo, float hi);         // random float in range (cdecl)
cSPCreatureBase_00d63fd0* interface_cast_Creature(void* p); // 0x00ac8960 (cdecl)
void EASTL_dealloc(void* p);                    // 0x00f47380 (cdecl)
struct MemBlock_00d63fd0 { int state; };
struct MB1 : MemBlock_00d63fd0 { int f04; int f08; int anim; };                       // 0x00d63fd0
struct MB2 : MemBlock_00d63fd0 { float timer; int anim; ARef target; };               // 0x00d64200
struct MB3 : MemBlock_00d63fd0 { int idx; int f08; int f0c; int anim; float timer; char flag; }; // 0x00d64a90

// @ 0x00d64200
bool BehaviorTick_00d64200(cSPCreatureBase_00d63fd0* c, double d, unsigned a, unsigned b,
                           MemBlock_00d63fd0* mem, void* x, float dt)
{
    MB2* m = (MB2*)mem;
    cSPCreatureBase_00d63fd0* tgt = c->FUN_00c04590()->f164;
    if (!tgt)
        return false;
    if (tgt->B()->hash != 0x2d852f1)
        return false;
    if (c->B()->Stim()->PlayIdleAnimation(0, 0x2000)) {
        m->state = 3;
        return true;
    }
    Loco* loco = c->L();
    switch (m->state) {
    case 0: {
        if (!loco->IsNearGoal())
            return true;
        int r = (int)g_Random_01601760.RandomUint32Uniform(1000);
        if (r < 200 && c->FUN_00c04590()->f104 > 1) {
            char tag;
            Iter it(&FIELD(char, c, 0x1124), &tag);
            if (it.cur == it.end)
                return true;
            cSPCreatureBase_00d63fd0* other;
            for (;;) {
                Elem* e = (Elem*)*it.cur;
                other = interface_cast_Creature(e->obj);
                if (other && other->FUN_00c04590() == c->FUN_00c04590() && !other->FUN_00c0b770()
                    && other->B()->hash == 0x510c229)
                    break;
                it.Next();
                if (it.cur == it.end)
                    return true;
            }
            m->target = other;
            cSPCreatureBase_00d63fd0* P = m->target.p;
            void* mine = (char*)c + 0x5a8;
            int v = ((int(__thiscall*)(void*))VT(mine, 0xc))(mine);
            P->B()->Stim()->SetStimulus(0, 0x2000, 5.0f, v);
            P->V84(mine, 1, 0);
            c->V84((char*)other + 0x5a8, 1, 0);
            Loco* ol = other->L();
            Vec3 out;
            PlanetModel_00d63fd0()->MakeRandomWorldPosition(&out, ol->GetPosition(), ol->Slot74(), ol->Slot74() * 1.5f);
            c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
            m->state = 4;
            return true;
        }
        if (r < 600 && PlanetModel_00d63fd0()->FUN_00b7e3e0(loco->GetPosition())) {
            m->state = 1;
            float f = loco->Slot74();
            Vec3 buf;
            Vec3* dir = loco->GetDirection(&buf);
            Vec3 t;
            t.x = dir->x * f; t.y = dir->y * f; t.z = dir->z * f;
            Vec3* pos = loco->GetPosition();
            Vec3 q;
            q.x = pos->x + t.x; q.y = pos->y + t.y; q.z = pos->z + t.z;
            Vec3 out;
            PlanetModel_00d63fd0()->FUN_00b81630(&out, &q);
            c->StartAnimationAt(0x27079bb, &out, -1);
            m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
            return true;
        }
        m->state = 3;
        m->anim = c->PlayAnimation(0x55bd71b, 1, -1);
        return true;
    }
    case 1: {
        if (!c->AnimationFinishedId(0x27079bb))
            return true;
        m->state = 2;
        m->timer = FUN_00572a10(3.0f, 5.0f);
        if (c->GetCurrentAnimationGUID() == 0x27079c1)
            return true;
        float f = loco->Slot74();
        Vec3 buf;
        Vec3* dir = loco->GetDirection(&buf);
        Vec3 t;
        t.x = dir->x * f; t.y = dir->y * f; t.z = dir->z * f;
        Vec3* pos = loco->GetPosition();
        Vec3 q;
        q.x = pos->x + t.x; q.y = pos->y + t.y; q.z = pos->z + t.z;
        Vec3 out;
        PlanetModel_00d63fd0()->FUN_00b81630(&out, &q);
        m->anim = c->PlayAnimationWithTarget(0x27079c1, &out, -1);
        return true;
    }
    case 2: {
        float tm = m->timer - dt;
        m->timer = tm;
        if (!(tm < 0.0f))
            return true;
        m->state = 3;
        float f = loco->Slot74();
        Vec3 buf;
        Vec3* dir = loco->GetDirection(&buf);
        Vec3 t;
        t.x = dir->x * f; t.y = dir->y * f; t.z = dir->z * f;
        Vec3* pos = loco->GetPosition();
        Vec3 q;
        q.x = pos->x + t.x; q.y = pos->y + t.y; q.z = pos->z + t.z;
        Vec3 out;
        PlanetModel_00d63fd0()->FUN_00b81630(&out, &q);
        m->anim = c->PlayAnimationWithTarget(0x27079c3, &out, -1);
        return true;
    }
    case 3: {
        if (!c->AnimationFinished(m->anim))
            return true;
        m->state = 0;
        c->V84(0, 0, 0);
        Loco* tl = tgt->L();
        Vec3 rp;
        PlanetModel_00d63fd0()->MakeRandomWorldPosition(&rp, tl->GetPosition(), tl->Slot74(), tl->Slot74() + 3.0f);
        Vec3 water = rp;
        PlanetModel_00d63fd0()->FindClosestWater(&rp, 20.0f, &water);
        Vec3* pc = loco->GetPosition();
        Vec3 d3;
        d3.x = water.x - pc->x; d3.y = water.y - pc->y; d3.z = water.z - pc->z;
        Vec3 nd;
        FUN_00449c20(&nd, &d3);
        float f = loco->Slot74();
        Vec3 p2;
        p2.x = nd.x * f + water.x;
        p2.y = nd.y * f + water.y;
        p2.z = nd.z * f + water.z;
        Vec3 sp;
        Vec3* res = PlanetModel_00d63fd0()->DirectionToSurfacePosition(&sp, &p2);
        Vec3 dest = *res;
        c->MoveToPointAtSpeed(2, &dest, 1.0f, 2.0f);
        c->FUN_00c14750(0);
        return true;
    }
    case 4: {
        if (loco->IsNearGoal()) {
            if (PlanetModel_00d63fd0()->FUN_00b7e3e0(loco->GetPosition())) {
                cSPCreatureBase_00d63fd0* T = m->target.p;
                m->anim = c->PlayAnimationWithTarget(0x510d6cd, T->L()->GetPosition(), -1);
                T = m->target.p;
                T->StartAnimationAt(0x55bd713, loco->GetPosition(), -1);
            }
            m->target.p->B()->Stim()->ClearAll(0, 0x2000);
            cSPCreatureBase_00d63fd0* r = m->target.p;
            if (r) {
                m->target.p = 0;
                ((void(__thiscall*)(void*))VT(r, 4))(r);
            }
            m->state = 3;
            return true;
        }
        Loco* tl = m->target.p->L();
        Vec3 out;
        PlanetModel_00d63fd0()->MakeRandomWorldPosition(&out, tl->GetPosition(), tl->Slot74(), tl->Slot74() * 1.5f);
        c->MoveToPointAtSpeed(2, &out, 1.0f, 2.0f);
        return true;
    }
    }
    return true;
}

// @ 0x00d64a90
bool BehaviorTick_00d64a90(cSPCreatureBase_00d63fd0* c, double d, unsigned a, unsigned b,
                           MemBlock_00d63fd0* mem, void* x, float dt)
{
    MB3* m = (MB3*)mem;
    cSPCreatureBase_00d63fd0* avatar = NounManager_00d63fd0()->GetAvatar();
    Node_00d63fd0* n = FUN_00d51660();
    if (!(((n->flags >> 4) & 1) && n->GetOwner() == c)) {
        Vec3* pc = c->L()->GetPosition();
        Loco* al = avatar->L();
        Vec3* pa = al->GetPosition();
        Vec3 dv;
        dv.x = pa->x - pc->x; dv.y = pa->y - pc->y; dv.z = pa->z - pc->z;
        float inv = (float)(1.0 / sqrt(dv.x * dv.x + dv.y * dv.y + dv.z * dv.z + 1e-8f));
        Vec3 nv;
        nv.x = inv * dv.x; nv.y = dv.y * inv; nv.z = dv.z * inv;
        float f = al->Slot74();
        f = (f + f) + 3.0f;
        Vec3 off;
        off.x = nv.x * f; off.y = nv.y * f; off.z = nv.z * f;
        Vec3* ap = al->GetPosition();
        Vec3 p2;
        p2.x = ap->x - off.x; p2.y = ap->y - off.y; p2.z = ap->z - off.z;
        Vec3 sp;
        PlanetModel_00d63fd0()->DirectionToSurfacePosition(&sp, &p2);
        c->MoveToPointAndFacingAtSpeed(2, &sp, &nv, 1.0f, 2.0f);
        m->state = 10;
    } else if ((unsigned)m->state > 10) {
        return true;
    }
    switch (m->state) {
    case 0:
        if (FIELD(char, avatar, 0x135) == 0)
            return true;
        if (avatar->B()->hash != 0x9413edeb)
            return true;
        m->f0c = avatar->PlayAnimation(0xf41bb04c, 1, -1);
        m->anim = c->PlayAnimation(0xb52c67f7, 1, -1);
        m->state = 2;
        return true;
    case 2:
        if (!avatar->FUN_00c0e070(m->f0c) && !avatar->AnimationFinished(m->f0c))
            return true;
        avatar->L()->Slot40(avatar->V80(0));
        m->state = 1;
        return true;
    case 1:
        if (!avatar->AnimationFinished(m->f0c))
            return true;
        if (!c->AnimationFinished(m->anim))
            return true;
        c->L()->SlotEC();
        m->anim = c->PlayAnimation(0x341b7a96, 1, -1);
        avatar->PlayAnimation(0x141b7a5c, 1, -1);
        m->state = 3;
        return true;
    case 3:
    case 7:
    case 8:
        if (c->AnimationFinished(m->anim)) {
            m->anim = 0;
            m->state = 4;
        }
        return true;
    case 4: {
        unsigned count = avatar->VB0();
        void* o = 0;
        bool bFound = false;
        while ((unsigned)m->idx < count) {
            o = avatar->VB4(m->idx);
            if (o && FIELD(char, o, 0x115)) {
                uint32_t id = FIELD(uint32_t, o, 8);
                uint32_t* bits = (uint32_t*)((char*)FUN_00d2e340() + 0x38);
                if (id >= 0x58 || !(bits[id >> 5] & (1 << (id & 0x1f)))) {
                    bFound = true;
                    break;
                }
            }
            m->idx++;
        }
        if (bFound) {
            TuningObj_s00d64a90* t = (TuningObj_s00d64a90*)o;
            m->anim = c->PlayAnimation(t->GetActive(), 1, -1);
            void* r = t->FUN_004d3d20();
            if (r)
                FUN_0067cac0()->FUN_0067c830(r);
            cCreatureModeStrategy_Instance();
            FUN_00d2e4a0(FIELD(int, t, 0xc), 1);
            if (m->f08 != m->idx)
                m->f08 = m->idx;
            m->state = 6;
            return true;
        }
        if (m->state == 6)
            return true;
        m->anim = c->PlayAnimation(0x341b7a08, 1, -1);
        avatar->FUN_00c03190(0, 0x10, FLT_MAX, -1, 0, 0, 0);
        {
            char tag;
            Iter it(&FIELD(char, c, 0x1124), &tag);
            if (it.cur != it.end) {
                for (;;) {
                    Elem* e = (Elem*)*it.cur;
                    cSPCreatureBase_00d63fd0* other = (cSPCreatureBase_00d63fd0*)e->obj;
                    if (other->VD0() && !other->L()->Slot58()) {
                        other->B()->Stim()->SetStimulus(0, 0x10, 5.0f, 0);
                        other->B()->Stim()->PlayIdleAnimation(0, 0x10)->id = 0x341b7a08;
                    }
                    bool bAgain = false;
                    while (++it.cur != it.end) {
                        if (it.pred.Test(*it.cur)) {
                            bAgain = true;
                            break;
                        }
                    }
                    if (!bAgain)
                        break;
                }
            }
        }
        m->state = 9;
        return true;
    }
    case 6:
        if (!c->AnimationFinished(m->anim))
            return true;
        m->anim = 0;
        m->state = 5;
        m->timer = 3.0f;
        m->flag = 0;
        return true;
    case 5: {
        m->timer = m->timer - dt;
        IdleAnim* r = c->B()->Stim()->PlayIdleAnimation(0, 0x10);
        if (r) {
            int v = r->id;
            if (v == m->idx) {
                m->anim = c->PlayAnimation(0xf41b7ae7, 1, -1);
                m->state = 7;
                if (m->f08 != -1)
                    m->f08 = -1;
                m->idx++;
            } else if (v == -1) {
                m->flag = 1;
            } else {
                m->anim = c->PlayAnimation(0xb41b7ade, 1, -1);
                m->state = 8;
            }
            c->B()->Stim()->ClearAll(0, 0x10);
            return true;
        }
        if (m->flag != 0)
            return true;
        if (!(m->timer <= 0.0f))
            return true;
        m->state = 4;
        return true;
    }
    case 9:
        if (c->AnimationFinished(m->anim)) {
            avatar->VE8(1);
            PosseSim* ps = cPosseSimulator_Instance();
            if (ps)
                ps->FUN_00d52e40(1);
            m->state = 10;
        }
        // fallthrough
    case 10: {
        Vec3* g = avatar->FUN_00c04590()->FUN_00c6acc0();
        Vec3* ap = avatar->L()->GetPosition();
        float dz = ap->z - g->z;
        float dy = ap->y - g->y;
        float dx = ap->x - g->x;
        if (dz * dz + dy * dy + dx * dx > 25.0f)
            return false;
        if (avatar->GetTargetAsCreature() != c)
            return true;
        return false;
    }
    }
    return true;
}
}  // namespace ns_00d63fd0
#undef VT
#undef FIELD

// ---- items of slice s00d63fd0 (0x00d65150) begin ----
namespace port_00d65150 {
void __cdecl Deallocate_00f47380(void* p);      // 0x00f47380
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
struct BehaviorQueue_00d65150 { void Clear(int lo, int hi); }; // 0x00bc98f0
struct BehaviorTree_00d65150 { char pad00[8]; BehaviorQueue_00d65150 mQueue; };
struct Creature_00d65150 {
    char           pad000[0xc0];
    LocomotionBody mBody;               // +0xc0
    char           pad0c4[0xb4c - 0xc4];
    BehaviorTree_00d65150*  mpBehavior; // +0xb4c
    void StopActions();                 // 0x00c0ba10
    void SetTarget(int target);         // 0x00c0b370
};

// @ 0x00d65150
void EnterIdle(Creature_00d65150* creature)
{
    creature->StopActions();
    LocomotionRequest request(gDefaultFacing.x, gDefaultFacing.y, gDefaultFacing.z);
    creature->mBody.Submit(request);
    int* const buffer = request.mpBegin;
    if (buffer != 0 && buffer[-1] != 0)
        Deallocate_00f47380(buffer);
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
struct C_00926650 { int FUN_00926650(unsigned int, unsigned int); };

// @ 0x00d652a0
extern "C" int __fastcall FUN_00d652a0(char* self, int edx_unused, int a4)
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
    t1002 = (int)((int)(self) + (int)8);
    il2c_f1 = 0;
    do {
        if ((int)*(int*)((char*)(t1002) + 16) != (int)0) {
            il2c_f1 = 1;
            break;
        }
        t1003 = (int)(t1002);
        t1004 = (int)((C_00926650*)(t1003))->FUN_00926650((unsigned int)((int)0), (unsigned int)((int)0));
    } while ((unsigned char)(t1004) != (unsigned char)0);
    if (il2c_f1 != 0) {
        t1018 = (int)(*(int*)((char*)(t1002) + 16));
        t1019 = (int)(*(int*)((char*)(t1018)));
        *(int*)((char*)(t1002) + 16) = (int)(t1019);
        t1007 = (int)(t1018);
    } else {
        t1007 = (int)((int)0);
    }
    t1008 = (int)(t1007 + (int)8);
    if (t1008 != (int)0) {
        t1009 = (int)((int)(a4));
        t1010 = (int)(*(int*)((char*)(t1009)));
        *(int*)((char*)(t1008)) = (int)(t1010);
        if (t1010 != (int)0) {
            ((il2c_vc0_s00d652a0*)(t1010))->s0();
        }
    }
    t1016 = (int)(t1007);
    return (int)(t1016);
}

// @ 0x00d652f0
void FUN_00d652f0(IRef* object)
{  IRef* p = object;
  if (object != 0)
    object->AddRef();

  ((Manager*)((COps_s00c0_4590*)object)->FUN_00c04590())->mList.Remove(&p);

  if (object != 0)
    object->Release();}

// @ 0x00d65330
uint32_t FUN_00d65330(int* self, uint32_t arg2, uint32_t arg3, int arg4, uint32_t arg5, AimResult* out)
{
  void* ctx = SP::StarManager();
  int* world = (int*)((uint8_t*)ctx + 0x164);
  void* handle = BuildingTarget(world);
  if (handle == 0)
    return 0;

  int* anchor = (int*)((uint8_t*)world + 0xc0);
  out->mValid = 0;
  int* pos = (int*)((FnI)(*(void***)anchor)[0x2c / 4])(anchor);
  *(int*)&out->mField04 = pos[0];
  *(int*)&out->mField08 = pos[1];
  *(int*)&out->mField0c = pos[2];

  // the creature's spatial sub-object is embedded at +0xc0 (retail: lea ebp, [esi + 0xc0])
  void* spatial = (uint8_t*)self + 0xc0;
  char ok = (char)((FnI)(*(void***)spatial)[0xf8 / 4])(spatial);
  if (ok == 0)
    ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(1);

  ComputeBodyDistance((cSpatialObject*)anchor, (cSpatialObject*)spatial, 1);

  float* a = (float*)((FnI)(*(void***)anchor)[0x2c / 4])(anchor);
  int* list = (int*)((uint8_t*)ctx + 0x168);
  (void)list;
  (void)a;
  (void)arg2; (void)arg3; (void)arg4; (void)arg5;
  return 0;
}

struct BehaviorTypeQuery {
  struct Tree {
    uint8_t mPad000[0x600];
    int* mpBehavior;
  };
  struct Creature {
    uint8_t mPad000[0xb4c];
    Tree* mpBehaviorTree;
  };
  uint8_t mPad000[0x28];
  Creature* mpCreature;
  int* GetBehavior() const {
    // Keep each dependent load at its original evaluation boundary.
    Creature* creature = mpCreature;
    _ReadWriteBarrier();
    Tree* tree = creature->mpBehaviorTree;
    _ReadWriteBarrier();
    return tree->mpBehavior;
  }
  bool IsType();
};

// @ 0x00d65850
bool BehaviorTypeQuery::IsType()
{
  int* p = GetBehavior();
  bool result = false;
  if (p != 0)
    result = p[2] == 0x060995fc;
  return result;
}

// ---- items of slice s00d652a0 begin (0x00d65870) ----
namespace port_00d65870 {
struct Vector3_s00d65870 {
    float x, y, z;
    Vector3_s00d65870() {}
    Vector3_s00d65870(float fX, float fY, float fZ) : x(fX), y(fY), z(fZ) {}
    Vector3_s00d65870 operator-(const Vector3_s00d65870& v) const { return Vector3_s00d65870(x - v.x, y - v.y, z - v.z); }
    float LengthSquared() const { return x * x + y * y + z * z; }
};
struct Component {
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
    virtual bool IsPassive() = 0;                                   // +0x2c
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
    virtual const Vector3_s00d65870& GetPosition() = 0;              // +0x2c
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
    virtual Component* Cast(unsigned nType) = 0;                    // +0xb8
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
    virtual void Slote4() = 0;
    virtual void Slote8() = 0;
    virtual void Slotec() = 0;
    virtual void Slotf0() = 0;
    virtual void Slotf4() = 0;
    virtual bool IsMoving() = 0;                                    // +0xf8
    char mPad04[0x71];
    bool mbSolid;                       // +0x75
};
struct Creature {
    char mPad00[0xc0];
    char mSpatial[4];                   // +0xc0
    SpatialObject& Spatial() { return *(SpatialObject*)mSpatial; }
    void MoveTo(int nSpeed, const Vector3_s00d65870& vPosition);     // 0x00c1c1d0
    void SetIdle(int n);                                            // 0x00c14750
};
struct PlanetModel {
    Vector3_s00d65870 FindPosition(const Vector3_s00d65870& vPosition, float fMin, float fMax, float a, float b);  // 0x00b81780
};
PlanetModel* GetPlanetModel();                                      // 0x00b3d350
float __cdecl GetAverageTime(int n, Creature* pCreature);           // 0x00d38a30
extern float gfApproachDistance;                                    // 0x01582e94
struct ApproachInfo {
    int            mnData00[7];
    float          mfTime;              // +0x1c
    SpatialObject* mpTarget;            // +0x20
};

// @ 0x00d65870
bool __cdecl UpdateApproach(ApproachInfo& info, Creature& creature)
{
    SpatialObject* const pTarget = info.mpTarget;
    if (pTarget) {
        Component* const pComponent = pTarget->Cast(0x17f243b);
        const Vector3_s00d65870& vTarget = pTarget->GetPosition();
        SpatialObject& spatial = creature.Spatial();
        const Vector3_s00d65870& vPosition = spatial.GetPosition();
        const Vector3_s00d65870 vDelta(vPosition.x - vTarget.x, vPosition.y - vTarget.y, vPosition.z - vTarget.z);
        const float fDistance = vDelta.LengthSquared();
        if (pComponent) {
            if (pComponent->IsPassive() || !pTarget->mbSolid)
                return true;
        }
        if (GetAverageTime(5, &creature) < info.mfTime && fDistance > gfApproachDistance * gfApproachDistance) {
            creature.MoveTo(2, GetPlanetModel()->FindPosition(pTarget->GetPosition(), spatial.GetRadius(), spatial.GetRadius() + 2.0f, 1.0f, 2.0f));
            if (!spatial.IsMoving())
                creature.SetIdle(0);
            return true;
        }
    }
    return false;
}
}  // namespace port_00d65870
// ---- items of slice s00d652a0 end ----

// ---- items of slice s00d6ca30 begin ----
struct cAvatar_s00d6ca30 {
    char pad[0xb5e];
    bool mbBusy;   // +0xb5e
};
struct cGameNounManager_s00d6ca30 {
    cAvatar_s00d6ca30* GetAvatar();   // 0x00b1fdb0
};
cGameNounManager_s00d6ca30* SP_NounManager();   // 0x00b3d300

struct cCreatureAI_s00d6cb80 {
    char pad[0xb58];
    unsigned mFlags;   // +0xb58
    bool Bit4() const { return (mFlags >> 4) & 1; }
};
// ---- items of slice s00d6ca30 end ----

// @ 0x00d6ca30
float FUN_00d6ca30()
{
    cAvatar_s00d6ca30* a = SP_NounManager()->GetAvatar();
    if (a && !a->mbBusy) return 1.0f;
    return 0.0f;
}

// @ 0x00d6cb80
float FUN_00d6cb80(cCreatureAI_s00d6cb80* c)
{
    cAvatar_s00d6ca30* a = SP_NounManager()->GetAvatar();
    if (a && !a->mbBusy) { int b = c->Bit4(); return (float)b; }
    return 0.0f;
}

// ---- items of slice s00d6cc00 begin ----
struct il2c_vc0_s00d6cc00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
struct C_00c17350 { int FUN_00c17350(unsigned int, unsigned int); };
// ---- items of slice s00d6cc00 end ----

// @ 0x00d6cc00
extern "C" void __cdecl FUN_00d6cc00(int a4)
{
    int t1001;
    int t1004;
    int t1008;
    t1001 = (int)((int)(a4));
    t1004 = (int)(t1001);
    ((il2c_vc0_s00d6cc00*)(t1004))->s33((int)((int)0), (int)((int)0), (int)((int)0));
    t1008 = (int)(t1001);
    ((C_00c17350*)(t1008))->FUN_00c17350((unsigned int)((int)(-1878663151)), (unsigned int)((int)0));
    return;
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
extern "C" float __cdecl FUN_004e1c70(unsigned int, unsigned int, float);
struct C_00b1fdb0 { int FUN_00b1fdb0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c1d460 { void FUN_00c1d460(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00d38840(...);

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
    t1001 = (int)FUN_00b3d300();
    t1004 = (int)(t1001);
    t1005 = (int)((C_00b1fdb0*)(t1004))->FUN_00b1fdb0();
    if (t1005 != (int)0) {
        t1012 = (int)(t1005 + (int)1448);
        t1014 = (int)((int)(a4));
        ((il2c_vc0_s00d6dc40*)(t1014))->s33((int)(t1012), (int)((int)1), (int)((int)0));
        t1020 = (float)((float)0);
        *(int*)((char*)((int)(a24))) = (int)((int)0);
        *(float*)((char*)((int)(a24)) + 4) = (float)(t1020);
        t1021 = (int)FUN_00d38840();
        t1024 = (int)(t1021 + (int)180);
        t1025 = (int)(*(int*)((char*)(t1024)));
        t10 = (float)FUN_004e1c70((unsigned int)(t1025), (unsigned int)((int)(-1384830438)), (float)((float)(4.0f)));
        *(float*)((char*)((int)(a24)) + 8) = (float)(t10);
        t1029 = (int)((int)(a4));
        ((C_00c1d460*)(t1029))->FUN_00c1d460((unsigned int)((int)(-1403677193)), (unsigned int)((int)(-1403677193)));
        t1034 = true;
        return (bool)(t1034);
    }
    t1036 = false;
    return (bool)(t1036);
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
    struct cCreature_s00d6dd30* CurrentId();     // 0x00bc9b10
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
    cCreature_s00d6dd30* Get();                   // 0x00c04590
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

// @ 0x00d6dd30
bool FUN_00d6dd30(cCreature_s00d6dd30* c)
{
    cNode_s00d6dd30* node = FUN_00bc9b00()->FindNode(0x053031f1, (void*)FUN_00d6dcf0, c);
    if (node == 0) {
        node = FUN_00bc9b00()->Insert(0x053031f1, 2, 0x018eb45e, "PlayFight");
        node->m1a4 = 0;
        node->m1a8 = 5.0f;
        node->mpOwner = 0;
        node->m1b0 = 0;
        node->m1b4 = 0;
    } else {
        if (node->AtBegin() == false)
            node->mpOwner = c;
        else
            return false;
    }
    c->mpOrders->Attach(node, c, 0, 0);
    return true;
}
// ---- items of slice s00d6dc40 end ----

// @ 0x00d6f590
namespace SP {
void __fastcall FUN_00d6f590(cBehaviorActor* this_, int unused)
{
    (void)this_;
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
struct C_00bc98f0 { void FUN_00bc98f0(unsigned int, unsigned int); };
// ---- items of slice s00d6f7d0 end ----

// @ 0x00d6f7d0
extern "C" void __cdecl FUN_00d6f7d0(int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1009;
    t1001 = (int)((int)(a4));
    t1002 = (int)(*(int*)((char*)(t1001) + 2892));
    t1003 = (int)(t1002 + (int)8);
    ((C_00bc98f0*)(t1003))->FUN_00bc98f0((unsigned int)((int)0), (unsigned int)((int)1073741824));
    t1009 = (int)(t1001);
    ((il2c_vc0_s00d6f7d0*)(t1009))->s33((int)((int)0), (int)((int)0), (int)((int)0));
    return;
}
