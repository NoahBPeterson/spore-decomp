// src/game/SPGonzago/SPCreatureSleep.cpp -- migrated from slice(s) s00d70080 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureSleep.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "SP/GonzagoSystems.h"
#include "SPGonzago/LayoutTables.h"
struct CLocoObject { bool IsNearGoal(); };         // 0x00c42e20
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
};
namespace SP { struct Vec3; }
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
namespace SP { class cSPCreatureBase; }
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
};
struct cSPCreatureBase_s00c1_8b40 {  // defined in SPGonzago/SPCreatureBase.cpp
    void FUN_00c19940(bool);  // 0x00c19940
};
struct LayoutTableManager;
LayoutTableManager* CreateLayoutManager();  // 0x00af13b0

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
    PV8 PV2                                           // 0x34 .. 0x5c
    virtual Vec3* GetDirection(Vec3* out);            // +0x5c
    PV4 PV                                            // 0x60 .. 0x70
    virtual float GetFootprintRadius();               // +0x74
    PV16 PV8 PV                                       // 0x78 .. 0xd8
    virtual void SlotDC(void* out);                   // +0xdc
    PV4 PV2                                           // 0xe0 .. 0xf4
    virtual bool SlotF8();                            // +0xf8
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
struct MemberList {
    int* mpBegin;
    int* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
}
namespace SP {
struct HomeInfo {
    uint32_t pad0[0x40 / 4];
    MemberList mMembers;                              // +0x40
    MemberList& GetMembers() { return mMembers; }
    uint32_t pad_48[(0x104 - 0x48) / 4];
    int m104;                                         // +0x104
    uint32_t pad_108[(0x160 - 0x108) / 4];
    SpatialObj* m160;                                 // +0x160
    cSPCreatureBase_s00d7_0080* m164;                            // +0x164
};
}
namespace SP {
struct Obj590 { uint32_t pad[0x590 / 4]; float m590; };   // reaches +0x590 (mpB20 target)
}
namespace SP {
class cSPCreatureBase_s00d7_0080 {
public:
    PV8 PV16 PV8 PV                                   // vtable slots 0 .. 32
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
    void*    mpB54;                                   // 0xb54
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
    HomeInfo* GetHomeInfo();                          // 0x00c04590
    float FUN_00c0bb10();                             // 0x00c0bb10
    float FUN_00c0b9c0();                             // 0x00c0b9c0
    int   CountValid();                               // 0x00c0f570
    void  FUN_00c0d1e0(const Vec3* p);                // 0x00c0d1e0
    void  FUN_00c0b370(unsigned id);                  // 0x00c0b370
    bool  AnimationFinished(int x) const;                                 // 0x00c123f0
    bool  AnimationFinishedHandle(int x) const;                           // 0x00c12400
    int   PlayAnimationWithTarget(unsigned id, const Vec3* t, int b);     // 0x00c14910
    int   PlayAnimationWithTarget2(unsigned id, void* t, int a, int b);   // 0x00c14940
    void  MoveToPointAndFacingAtSpeed(int stt, const Vec3* p, const Vec3* d, float f0, float f1); // 0x00c1c5c0
};
}
namespace SP {
struct LayoutMgr { };   // 0x00af0af0 (thiscall, pops 12)
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern const float kA_1687a20;     // 0x1687a20
}
namespace SP {
extern const float kA_1687a28;     // 0x1687a28
}
namespace SP {
static const float kA_13f08e4 = 1.25f;     // 0x13f08e4  (1.25)
}
namespace SP {
static const float kTwo = 2.0f;           // 0x1470f1c
}
namespace SP {
static const float kThree2 = 0.3f;        // 0x13eb8c8  (0.3)
}
namespace SP {
unsigned gU_15840fc = 0x81d12704;        // 0x15840fc
}
namespace SP {
bool SLEEP_Tick(cSPCreatureBase_s00d7_0080* self, int, int, unsigned events, int, void* memory, int, float dt);
}
namespace SP {
void SLEEP_Deactivate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
void  SP::SLEEP_Deactivate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st); // 0x00d70560
float FUN_00d705b0(SP::cSPCreatureBase_s00d7_0080* self);                                    // 0x00d705b0
// ---- items of slice s00d70080 end

// @ 0x00d70560
void SP::SLEEP_Deactivate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    self->mFlags.raw &= 0xfffffbff;
    self->mE38 = 0;
    if (!self->mB5e && st[0] == 4)
        ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x565220a, -1, 0);
    ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
}

// @ 0x00d705b0
float FUN_00d705b0(SP::cSPCreatureBase_s00d7_0080* self)
{
    SP::cSPCreatureBase_s00d7_0080** slot = &self->GetHomeInfo()->m164;
    SP::cSPCreatureBase_s00d7_0080* c = *slot;
    if (c && c->mpBehaviorTree->m1d8 == 0x2d852f4 && (c->mFlags.raw & 0x400))
        return 1.0f;
    return 0.0f;
}

struct SleepState {
    int mStep;        // 0 stand up, 1 pick a place, 2 walk there, 3 lie down, 4 asleep
    int mAnimation;
};

static __forceinline bool TestFlag(const SP::cSPCreatureBase_s00d7_0080* self, int bit) { return (self->mFlags.raw >> bit) & 1; }

// A creature sleeps while its herd does: an adult walks to a free place around the nest, a baby to one around its
// parent, lies down there and regains health.
// @ 0x00d705f0
bool SP::SLEEP_Tick(SP::cSPCreatureBase_s00d7_0080* self, int, int, unsigned events, int, void* memory, int, float dt)
{
    SleepState* const state = (SleepState*)memory;
    if (self->mE38) {
        if (TestFlag(self, 8))
            ((SP::cCombatant*)&self->mCombatant)->PartialRepair(self->mCombatant.GetHealth() * SP::kA_1687a28 * dt);
        else
            ((SP::cCombatant*)&self->mCombatant)->PartialRepair(self->mCombatant.GetHealth() * SP::kA_1687a20 * dt);
    }

    if (((SP::cSPCreatureBase*)self)->IsAdult()) {
        if (!((LayoutTableManager*)CreateLayoutManager())->LookupA((SP::cSPCreatureBase*)self, 2, 0))
            return false;
    } else {
        SP::cSPCreatureBase_s00d7_0080** slot = &self->GetHomeInfo()->m164;
        SP::cSPCreatureBase_s00d7_0080* parent = *slot;
        if (!parent || parent->mpBehaviorTree->m1d8 != 0x2d852f4)
            return false;
    }

    switch (state->mStep) {
    case 0: {
        unsigned event;
        if (((CreatureBase_s00c1_4350*)self)->WaitForAnimEventOrEnd(SP::gU_15840fc, &event, 0x3a74a08, 0, 1))
            ((cSPCreatureBase_s00c1_8b40*)self)->FUN_00c19940(0);
        if (self->AnimationFinishedHandle(state->mAnimation)) {
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
            state->mStep = 2;
        }
        break;
    }
    case 1: {
        cSPVector3 place;
        if (((SP::cSPCreatureBase*)self)->IsAdult()) {
            // around the nest: far enough out for every adult's footprint
            int adults = self->GetHomeInfo()->GetMembers().size() - self->GetHomeInfo()->m104;
            if (adults < 0)
                adults = 0;
            float inner;
            SP::SpatialObj** nest = &self->GetHomeInfo()->m160;
            if (*nest) {
                nest = &self->GetHomeInfo()->m160;
                inner = (*nest)->mLoco.GetFootprintRadius();
            } else {
                inner = 0.0f;
            }
            inner += self->mLoco.GetFootprintRadius();
            const float footprint = self->mLoco.GetFootprintRadius() * SP::kA_13f08e4;
            const float outer = sqrtf(inner * inner + (float)adults * footprint * footprint);
            const cSPVector3 center = *(const cSPVector3*)((SP::cNearNoun*)self->GetHomeInfo())->GetPosition();
            place = SP::PlanetModel()->MakeRandomWorldPosition(center, inner, outer);
        } else {
            SP::cSPCreatureBase_s00d7_0080** slot = &self->GetHomeInfo()->m164;
            SP::cSPCreatureBase_s00d7_0080* parent = *slot;
            const float inner = parent->mLoco.GetFootprintRadius();
            const float footprint = self->mLoco.GetFootprintRadius();
            place = SP::PlanetModel()->MakeRandomWorldPosition(*(const cSPVector3*)parent->mLoco.GetPosition(), inner,
                sqrtf(inner * inner + (float)self->GetHomeInfo()->m104 * footprint * footprint));
        }
        if (!self->mLoco.SlotF8())
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (Vec3f*)&place, SP::kThree2, SP::kTwo);
        state->mStep = 2;
        break;
    }
    case 2:
        if (((CLocoObject*)&self->mLoco)->IsNearGoal()) {
            state->mStep = 3;
            state->mAnimation = ((CreatureBase*)self)->PlayAnimation(0x5652208, 1, -1);
        }
        break;
    case 3:
        if (self->AnimationFinishedHandle(state->mAnimation)) {
            state->mStep = 4;
            self->mFlags.raw |= 0x400;
            self->mE38 = 1;
        }
        break;
    case 4:
        if ((self->mF90 || (events & 0x180000)) && self->AnimationFinishedHandle(state->mAnimation))
            state->mAnimation = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x5652209, -1, 0);
        break;
    }
    return true;
}
