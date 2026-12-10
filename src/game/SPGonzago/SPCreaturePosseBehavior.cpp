// src/game/SPGonzago/SPCreaturePosseBehavior.cpp -- migrated from slice(s) s00d70080, s00d6f1c0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreaturePosseBehavior.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cGameNounManager.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#pragma warning(disable : 4100)


// ---- items of slice s00d70080 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
namespace SP {
struct Vec3 { float x, y, z; };
}
namespace SP {
class cSPCreatureBase_s00d7_0080;
}
namespace SP {
struct Loco {
    PV8 PV2 PV                                        // 0x00 .. 0x28
    virtual Vec3* GetPosition();                      // +0x2c
    virtual void* Slot30();                           // +0x30
    PV4                                               // 0x34 .. 0x40
    virtual void SetPositionAndOrientation(Vec3* p, void* o);   // +0x44
    virtual bool Slot48();                            // +0x48 (true when the creature cannot be pushed)
    PV4                                               // 0x4c .. 0x58
    virtual Vec3* GetDirection(Vec3* out);            // +0x5c
    PV4                                               // 0x60 .. 0x6c
    virtual float GetRadius();                        // +0x70
    virtual float GetFootprintRadius();               // +0x74
    PV16 PV8 PV                                       // 0x78 .. 0xd8
    virtual void SlotDC(void* out);                   // +0xdc
    PV4 PV2                                           // 0xe0 .. 0xf4
    virtual bool SlotF8();                            // +0xf8
    bool IsNearGoal();                                // 0x00c42e20
};
}
namespace SP {
union FlagWord {
    uint32_t raw;
    struct { unsigned :8; unsigned f8:1; unsigned f9:1; unsigned f10:1; unsigned :21; } bits;
};
}
namespace SP {
struct Combatant {
    PV8 PV8 PV4 PV2                                   // 0x00 .. 0x54 (vtable slots 0..21)
    virtual float GetHealth();                        // +0x58
    uint32_t pad04[13];                               // 0x04 .. 0x38
    float    m38;                                     // +0x38 == creature +0x5e0
    void PartialRepair(float);                        // 0x00bfd1a0
    void FUN_00f924e0(float);                         // 0x00f924e0
};
}
namespace SP {
struct Stimulus { uint32_t m00, m04, m08; int m0c; };  // +0x0c = handle
}
namespace SP {
struct BehaviorStimuli {
    uint32_t pad[0x1d0 / 4];
    Stimulus* Play(int a, unsigned flags);            // 0x00bc96a0
    void      ClearAll(int a, unsigned flags);        // 0x00bc98f0
    void      Slot7f0(int a, int b, float f, void* c);// 0x00bc97f0
};
}
namespace SP {
struct BehaviorTree {
    uint32_t pad0[2];                                 // 0x00
    BehaviorStimuli mStimuli;                         // 0x08
    int m1d8;                                         // 0x1d8 (retail behaviour id)
};
}
namespace SP {
struct SpatialObj { uint32_t pad[0x34 / 4]; Loco mLoco; };   // loco embedded at +0x34
}
namespace SP {
struct HomeInfo {
    uint32_t pad0[0x40 / 4];
    int* m40;                                         // +0x40
    int* m44;                                         // +0x44
    uint32_t pad_48[(0x104 - 0x48) / 4];
    int m104;                                         // +0x104
    uint32_t pad_108[(0x160 - 0x108) / 4];
    SpatialObj* m160;                                 // +0x160
    cSPCreatureBase_s00d7_0080* m164;                            // +0x164
    uint8_t pad_168[0x192 - 0x168];
    uint8_t m192;                                     // +0x192
    Vec3* GetPosition();                              // 0x00c6acc0 (cNearNoun::GetPosition)
};
}
namespace SP {
struct Obj590 { uint32_t pad[0x590 / 4]; float m590; };   // reaches +0x590 (mpB20 target)
}
namespace SP {
struct AnimInstance {
    void HitBody(int a, const Vec3* v, int b, int c, float f);   // 0x009bb680
};
}
namespace SP {
struct Obj_b54 { uint32_t pad[0x17c / 4]; AnimInstance* m17c; };
}
namespace SP {
class cSPCreatureBase_s00d7_0080 {
public:
    virtual void AddRef();                            // slot 0
    virtual void Release();                           // slot 1
    PV16 PV8 PV4 PV2 PV                               // vtable slots 2 .. 32
    virtual void AssignInteractor(Combatant* c, int a, int b);   // slot 33 = +0x84

    uint8_t  pad_004[0xc0 - 0x004];                   // 0x004 .. 0xc0
    Loco     mLoco;                                   // 0xc0
    uint8_t  pad_c4[0x135 - 0xc4];                    // 0xc4 .. 0x135
    int8_t   m135;                                    // 0x135
    uint8_t  pad_136[0x5a8 - 0x136];                  // 0x136 .. 0x5a8
    Combatant mCombatant;                             // 0x5a8
    uint8_t  pad_5e4[0xb20 - 0x5e4];                  // 0x5e4 .. 0xb20
    Obj590*  mpB20;                                   // 0xb20
    uint8_t  pad_b24[0x28];                           // 0xb24 .. 0xb4c
    BehaviorTree* mpBehaviorTree;                     // 0xb4c
    void*    mpB50;                                   // 0xb50
    Obj_b54* mpB54;                                   // 0xb54
    FlagWord mFlags;                                  // 0xb58
    uint8_t  pad_b5c[2];                              // 0xb5c .. 0xb5e
    int8_t   mB5e;                                    // 0xb5e
    uint8_t  pad_b5f[0xb84 - 0xb5f];                  // 0xb5f .. 0xb84
    float    mB84;                                    // 0xb84
    uint8_t  pad_b88[0xe38 - 0xb88];                  // 0xb88 .. 0xe38
    int8_t   mE38;                                    // 0xe38
    uint8_t  pad_e39[0xf90 - 0xe39];                  // 0xe39 .. 0xf90
    int8_t   mF90;                                    // 0xf90

    cSPCreatureBase_s00d7_0080* GetTargetAsCreature();           // 0x00c0ee70
    void* ApplyCombatTarget();                        // 0x00c0ee90
    bool  FUN_00c0b770();                             // 0x00c0b770
    HomeInfo* GetHomeInfo();                          // 0x00c04590
    float FUN_00c0bb10();                             // 0x00c0bb10
    float FUN_00c0b9c0();                             // 0x00c0b9c0
    int   CountValid();                               // 0x00c0f570
    void  FUN_00c14750(int a);                        // 0x00c14750
    void  FUN_00c19940(int a);                        // 0x00c19940
    void  FUN_00c0d1e0(const Vec3* p);                // 0x00c0d1e0
    void  FUN_00c0b370(unsigned id);                  // 0x00c0b370
    int   PlayAnimation(unsigned id, int a, int b);                       // 0x00c12190
    int   InterruptAnimation(unsigned id, int a, int b);                  // 0x00c12310
    bool  AnimationFinished(int x) const;                                 // 0x00c123f0
    bool  AnimationFinishedHandle(int x) const;                           // 0x00c12400
    int   PlayAnimationWithTarget(unsigned id, const Vec3* t, int b);     // 0x00c14910
    int   PlayAnimationWithTarget2(unsigned id, void* t, int a, int b);   // 0x00c14940
    bool  WaitForAnimEventOrEnd(unsigned a, unsigned& out, unsigned id, void* h, bool b);  // 0x00c14ef0
    void  C0bf10(int a, int b, int c, int d, float e, int f, int g, int h, int i, int j, char k);   // 0x00c0bf10
    void  MoveToPointAtSpeed(int stt, const Vec3* p, float f0, float f1);                   // 0x00c1c1d0
    void  MoveToPointAndFacingAtSpeed(int stt, const Vec3* p, const Vec3* d, float f0, float f1); // 0x00c1c5c0
};
}
namespace SP {
struct cGameNounManager_s00d7_0080 {
    cSPCreatureBase_s00d7_0080* GetAvatar();                     // 0x00b1fdb0
};
}
namespace SP {
struct WARN_AVATAR_memory_block {
    Vec3* FindAnimTargetPosition(Vec3* out, cSPCreatureBase_s00d7_0080* self);
};
}
namespace SP {
cGameNounManager_s00d7_0080* NounManager();                                  // 0x00b3d300
}
namespace SP {
Vec3* FUN_0059aed0(Vec3* out, const void* basis, void* x);        // 0x0059aed0
}
namespace SP {
extern const float kEps_13ec4b8;   // 0x13ec4b8
}
namespace SP {
extern const float kZero;          // 0x1485378
}
namespace SP {
extern const float kFive;          // 0x1486110
}
namespace SP {
extern const char  gBasis_169ee04[];   // 0x169ee04
}
namespace SP {
bool WARN_AVATAR_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
namespace SP {
bool AVATAR_PARTY_Activate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
// ---- items of slice s00d70080 end

namespace SP {
extern const float kPartySpeed_1470f1c;    // 0x1470f1c
extern const float kInterruptRange_1473c70;   // 0x1473c70
extern const float kPartyGap_13eb95c;      // 0x13eb95c
extern const float kPartyFar_1582e0c;      // 0x1582e0c
extern const float kHitScale_1582e10;      // 0x1582e10
extern const float kHitImpulse_1550ac4;    // 0x1550ac4
extern const float kMinLen_147bcdc;        // 0x147bcdc
extern const float kOne_1485720;           // 0x1485720
cSPCreatureBase_s00d7_0080* GetAnimalFromStimulus(Stimulus* s);    // 0x00d99980
float ComputeBodyDistance(Loco* a, Loco* b, unsigned c);           // 0x00d99ac0
Vec3* normalized_safe(Vec3* out, const Vec3* in);                  // 0x00449c20
bool FUN_00d9a360(Vec3* io, Vec3* out);                            // 0x00d9a360
struct PlanetModelObj {
    void  SnapB(Vec3* out, const Vec3* in, char flag);             // 0x00b82970
    void* BuildSurfaceOrientation(void* out, const Vec3* p);       // 0x00b7f190
};
PlanetModelObj* PlanetModel();                                     // 0x00b3d350
}

namespace SP {
bool CRY_TO_AVATAR_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
bool AVATAR_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
bool POSSE_PARTY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
float FUN_00d6fd70(cSPCreatureBase_s00d7_0080* self);
bool FUN_00d6fef0(cSPCreatureBase_s00d7_0080* self);
}

// @ 0x00d6f800
bool SP::CRY_TO_AVATAR_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    (void)st;
    SP::cSPCreatureBase_s00d7_0080* avatar = SP::NounManager()->GetAvatar();
    if (avatar) {
        SP::Vec3* from = self->mLoco.GetPosition();
        SP::Vec3* to = avatar->mLoco.GetPosition();
        float dz = to->z - from->z;
        float dy = to->y - from->y;
        float dx = to->x - from->x;
        float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + SP::kEps_13ec4b8);
        SP::Vec3 dir;
        dir.x = dx * inv;
        dir.y = dy * inv;
        dir.z = dz * inv;
        self->MoveToPointAndFacingAtSpeed(2, self->mLoco.GetPosition(), &dir, 1.0f, SP::kPartySpeed_1470f1c);
    }
    self->PlayAnimation(0x34000b03, 1, -1);
    return true;
}

// @ 0x00d6f910
bool SP::AVATAR_PARTY_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    if (st[1]) {
        unsigned out;
        if (self->WaitForAnimEventOrEnd(0xa88053eb, out, 0xd403b867, 0, true)) {
            SP::cSPCreatureBase_s00d7_0080* t = (SP::cSPCreatureBase_s00d7_0080*)st[2];
            if (t) {
                t->mpBehaviorTree->mStimuli.Slot7f0(0, 0x40000000, SP::kFive, 0);
                st[1] = 0;
            }
        }
    }
    SP::Stimulus* stim = self->mpBehaviorTree->mStimuli.Play(0, 0x40000000);
    SP::cSPCreatureBase_s00d7_0080* animal = SP::GetAnimalFromStimulus(stim);
    if (animal) {
        self->AssignInteractor(&animal->mCombatant, 1, 0);
        if (animal->mpBehaviorTree->m1d8 != 0x73fefa0d) {
            animal->C0bf10(0, 0x40000000, 0x20030030, 0x40040000, SP::kInterruptRange_1473c70, 0x100000, 0, 0, 0, 0, 0);
            self->InterruptAnimation(0x5403b863, -1, 0);
        } else {
            SP::cSPCreatureBase_s00d7_0080* old = (SP::cSPCreatureBase_s00d7_0080*)st[2];
            if (animal != old) {
                animal->AddRef();
                st[2] = (int)animal;
                if (old)
                    old->Release();
            }
            st[1] = self->InterruptAnimation(0xd403b867, -1, 0);
        }
    }
    self->mpBehaviorTree->mStimuli.ClearAll(0, 0x40000000);
    return true;
}

// @ 0x00d6fa60
bool SP::POSSE_PARTY_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    SP::cSPCreatureBase_s00d7_0080* avatar = SP::NounManager()->GetAvatar();
    if (avatar->mpBehaviorTree->m1d8 != 0x13fefca7)
        return false;
    SP::Loco* avLoco = &avatar->mLoco;
    SP::Loco* selfLoco = self ? &self->mLoco : 0;
    if (SP::ComputeBodyDistance(selfLoco, avLoco, 1) > SP::kFive) {
        *st = 0;
        self->FUN_00c14750(0);
        SP::Vec3* ap = avLoco->GetPosition();
        SP::Vec3* sp = self->mLoco.GetPosition();
        float dx = sp->x - ap->x;
        float dy = sp->y - ap->y;
        float dz = sp->z - ap->z;
        float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + SP::kEps_13ec4b8);
        SP::Vec3 dir;
        dir.x = dx * inv;
        dir.y = dy * inv;
        dir.z = dz * inv;
        float gap = avLoco->GetRadius() + self->mLoco.GetRadius() + SP::kPartyGap_13eb95c;
        SP::Vec3 off;
        off.x = dir.x * gap;
        off.y = dir.y * gap;
        off.z = dir.z * gap;
        SP::Vec3* p = avLoco->GetPosition();
        SP::Vec3 target;
        target.x = p->x + off.x;
        target.y = p->y + off.y;
        target.z = p->z + off.z;
        self->MoveToPointAtSpeed(2, &target, 1.0f, SP::kPartySpeed_1470f1c);
        return true;
    }
    bool played = self->mpBehaviorTree->mStimuli.Play(0, 0x40000000) != 0;
    self->mpBehaviorTree->mStimuli.ClearAll(0, 0x40000000);
    if (played) {
        SP::Vec3* ap = avLoco->GetPosition();
        SP::Vec3* sp = self->mLoco.GetPosition();
        SP::Vec3 d;
        d.x = sp->x - ap->x;
        d.y = sp->y - ap->y;
        d.z = sp->z - ap->z;
        SP::Vec3 nTmp;
        SP::Vec3* n = SP::normalized_safe(&nTmp, &d);
        SP::Vec3 hit;
        hit.x = n->x * SP::kHitScale_1582e10;
        hit.y = n->y * SP::kHitScale_1582e10;
        hit.z = n->z * SP::kHitScale_1582e10;
        self->mpB54->m17c->HitBody(0, &hit, 0, 0, SP::kHitImpulse_1550ac4);
        self->InterruptAnimation(0x5462de8f, -1, 0);
        if ((unsigned)st[1] <= 5) {
            st[1] = st[1] + 1;
            self->PlayAnimation(0x3462df0b, 1, -1);
        } else {
            self->PlayAnimation(0x7462df68, 1, -1);
        }
    }
    return true;
}

// @ 0x00d6fd70
float SP::FUN_00d6fd70(SP::cSPCreatureBase_s00d7_0080* self)
{
    SP::cSPCreatureBase_s00d7_0080* avatar = SP::NounManager()->GetAvatar();
    if (self->GetHomeInfo() && self->GetHomeInfo()->m192)
        return 0.0f;
    if (self->mLoco.Slot48())
        return 0.0f;
    float limit = SP::kPartyFar_1582e0c * SP::kPartyGap_13eb95c;
    SP::Vec3* ap = avatar->mLoco.GetPosition();
    float inv = 1.0f / sqrtf(ap->x * ap->x + ap->y * ap->y + ap->z * ap->z + SP::kEps_13ec4b8);
    SP::Vec3 up;
    up.x = ap->x * inv;
    up.y = ap->y * inv;
    up.z = ap->z * inv;
    SP::Vec3* sp = self->mLoco.GetPosition();
    float dot = sp->x * up.x + sp->z * up.z + sp->y * up.y;
    float rx = sp->x - up.x * dot;
    float rz = sp->z - up.z * dot;
    float ry = sp->y - dot * up.y;
    if (rz * rz + ry * ry + rx * rx > limit * limit)
        return 1.0f;
    return 0.0f;
}

// @ 0x00d6fef0
bool SP::FUN_00d6fef0(SP::cSPCreatureBase_s00d7_0080* self)
{
    SP::Vec3 head, dir;
    if (SP::FUN_00d9a360(&head, &dir)) {
        SP::cSPCreatureBase_s00d7_0080* avatar = SP::NounManager()->GetAvatar();
        SP::Loco* avLoco = &avatar->mLoco;
        SP::Loco* selfLoco = &self->mLoco;
        float rAv = avLoco->GetFootprintRadius();
        float limit = selfLoco->GetFootprintRadius() + rAv + SP::kPartyFar_1582e0c;
        float len = sqrtf(dir.z * dir.z + dir.x * dir.x + dir.y * dir.y);
        if (len > SP::kMinLen_147bcdc) {
            float inv = SP::kOne_1485720 / len;
            dir.x = dir.x * inv;
            dir.y = dir.y * inv;
            dir.z = dir.z * inv;
        }
        float scale = len > limit ? len : limit;
        SP::Vec3 off;
        off.x = dir.x * scale;
        off.y = dir.y * scale;
        off.z = dir.z * scale;
        SP::Vec3* ap = avLoco->GetPosition();
        SP::Vec3 w;
        w.x = ap->x - off.x;
        w.y = ap->y - off.y;
        w.z = ap->z - off.z;
        SP::Vec3 snapped;
        SP::PlanetModel()->SnapB(&snapped, &w, 0);
        char orient[16];
        void* o = SP::PlanetModel()->BuildSurfaceOrientation(orient, &snapped);
        selfLoco->SetPositionAndOrientation(&snapped, o);
    }
    return false;
}

// @ 0x00d70080
SP::Vec3* SP::WARN_AVATAR_memory_block::FindAnimTargetPosition(SP::Vec3* out, SP::cSPCreatureBase_s00d7_0080* self)
{
    (void)this;
    SP::cSPCreatureBase_s00d7_0080* avatar = SP::NounManager()->GetAvatar();
    SP::Vec3* ap = avatar->mLoco.GetPosition();
    out->x = ap->x;
    out->y = ap->y;
    out->z = ap->z;

    SP::Vec3* sp = self->mLoco.GetPosition();
    SP::Vec3* ap2 = avatar->mLoco.GetPosition();
    float dy = ap2->y - sp->y;
    float dz = ap2->z - sp->z;
    float dx = ap2->x - sp->x;
    float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + SP::kEps_13ec4b8);
    float nx = dx * inv, ny = dy * inv, nz = dz * inv;

    SP::Vec3 face;
    SP::Vec3* fp = self->mLoco.GetDirection(&face);
    float dot = fp->x * nx + fp->y * ny + fp->z * nz;
    if (dot < 0.0f) {
        void* x = self->mLoco.Slot30();
        SP::Vec3 tmp;
        SP::Vec3* v = SP::FUN_0059aed0(&tmp, SP::gBasis_169ee04, x);
        float vx = v->x * SP::kFive;
        float vy = v->y * SP::kFive;
        float vz = v->z * SP::kFive;
        float dot2 = v->x * fp->x + v->y * fp->y + v->z * fp->z;
        SP::Vec3* p = self->mLoco.GetPosition();
        if (dot2 > SP::kZero) {
            out->x = p->x + vx;
            out->y = p->y + vy;
            out->z = p->z + vz;
        } else {
            out->x = p->x - vx;
            out->y = p->y - vy;
            out->z = p->z - vz;
        }
    }
    return out;
}

// @ 0x00d70280
bool SP::WARN_AVATAR_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    SP::Vec3 va, vb;
    switch (*st) {
    case 0:
        if (self->AnimationFinishedHandle(st[1])) {
            *st = 1;
            st[2] = self->PlayAnimationWithTarget(
                0xf403b869,
                ((SP::WARN_AVATAR_memory_block*)st)->FindAnimTargetPosition(&vb, self), -1);
        }
        break;
    case 1: {
        SP::Vec3* p = ((SP::WARN_AVATAR_memory_block*)st)->FindAnimTargetPosition(&va, self);
        self->FUN_00c0d1e0(p);
        if (self->AnimationFinishedHandle(st[2]))
            return false;
        break;
    }
    }
    return true;
}

// @ 0x00d70310
bool SP::AVATAR_PARTY_Activate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    if (st)
        st[2] = 0;
    self->FUN_00c0b370(0x5406e32d);
    st[1] = 0;
    return true;
}
