// src/game/SPGonzago/_at_00d60000.cpp -- migrated from slice(s) s00d6dcd0, s00d6dcc0, s00d6f1c0, s00d65250, s00d61c20, s00d60ce0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d60000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "SP/cCity.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cCityVisualizer.h"
#include <math.h>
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
