// src/game/SPGonzago/SPEatCarcass.cpp -- migrated from slice(s) s00d70fe0, s00d70080 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPEatCarcass.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "SP/cSPCreatureCitizen.h"
#include "SP/cTribe.h"
#include "Spui/cUIHints.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    bool ClosestBodyPosition(rw::math::fpu::Vector3Template<float, 0> const&, rw::math::fpu::Vector3Template<float, 0>&);  // 0x00a04d20
};
struct cSPCreatureBase_s00c0_bb10 {  // defined in SPGonzago/SmallFunctions.cpp
    float SomeValue();  // 0x00c0bb10
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();  // 0x00c0ee70
};
extern "C" bool __fastcall FUN_00c0b780(void* self) throw(...);                  // 0x00c0b780
extern "C" int __fastcall FUN_00c14940(char* self, int, int, int, int, int);     // 0x00c14940
extern "C" char* __fastcall FUN_00c0bc00(void* self) throw(...);                 // 0x00c0bc00
extern "C" int __fastcall FUN_00675370(char* p) throw(...);                      // 0x00675370
class cCreatureModeStrategy { public: static void NotifyEvent(float amount); };  // 0x00d2e8a0
namespace SP { class cAchievementsController { public: void AutoTest(unsigned id, int n); }; }  // 0x00676e90
namespace mig_006755c0 {  // defined in SPEngine/_at_00670000.cpp
struct UIntHashTable;
struct SortedListOwner;
void __fastcall FUN_00675770(UIntHashTable* pThis);                              // 0x00675770
bool __fastcall FUN_00675e80(SortedListOwner* pThis, int, unsigned int nKey);    // 0x00675e80
}
namespace rw { namespace math { namespace fpu {
bool operator!=(Vector3Template<float, 0> const& a, Vector3Template<float, 0> const& b);           // 0x0041dd30
unsigned char operator==(Vector3Template<float, 0> const& a, Vector3Template<float, 0> const& b);  // 0x004232c0
} } }
class cSPCreatureBase_s00d8_4c50;
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct Stimulus;
struct StimulusTarget;
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e070(int);  // 0x00c0e070
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);  // 0x00d99980
void* PosseSim_Instance();  // 0x00d539d0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cTribe;
class Citizen;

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
    bool IsNearGoal();                                // 0x00c42e20
};
}
namespace SP {
struct RefObj { PV virtual void Release(); };        // vtable slot 1
}
namespace SP {
struct AutoRefCount { RefObj* mp; void operator=(RefObj* p); };   // 0x00b5f950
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
};
}
namespace SP {
struct Stimulus { uint32_t m00, m04, m08; int m0c; };  // +0x0c = handle
}
namespace SP {
struct BehaviorStimuli {
    uint32_t pad[0x1d0 / 4];
    void      ClearAll(int a, unsigned flags);        // 0x00bc98f0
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
    Vec3* GetPosition();                              // 0x00c6acc0 (cNearNoun::GetPosition)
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

    __forceinline cSPCreatureBase_s00d7_0080* GetTargetAsCreature()  // 0x00c0ee70
    {
        return (cSPCreatureBase_s00d7_0080*)((::Simulator_cCreatureBase*)this)->GetTargetAsCreature();
    }
    void* ApplyCombatTarget();                        // 0x00c0ee90
    bool  FUN_00c0b770();                             // 0x00c0b770
    HomeInfo* GetHomeInfo();                          // 0x00c04590
    float FUN_00c0b9c0();                             // 0x00c0b9c0
    int   CountValid();                               // 0x00c0f570
    void  FUN_00c14750(int a);                        // 0x00c14750
    void  FUN_00c19940(int a);                        // 0x00c19940
    void  FUN_00c0d1e0(const Vec3* p);                // 0x00c0d1e0
    void  FUN_00c0b370(unsigned id);                  // 0x00c0b370
    int   InterruptAnimation(unsigned id, int a, int b);                  // 0x00c12310
    bool  AnimationFinished(int x) const;                                 // 0x00c123f0
    bool  AnimationFinishedHandle(int x) const;                           // 0x00c12400
    int   PlayAnimationWithTarget(unsigned id, const Vec3* t, int b);     // 0x00c14910
    int   PlayAnimationWithTarget2(unsigned id, void* t, int a, int b);   // 0x00c14940
    bool  WaitForAnimEventOrEnd(unsigned a, unsigned& out, unsigned id, void* h, bool b);  // 0x00c14ef0
};
}
namespace SP {
struct TargetOwner {
    PV8 PV8 PV4 PV2 PV                                // vtable slots 0 .. 22
    virtual cSPCreatureBase_s00d7_0080* GetTargetNPC(unsigned id);   // slot 23 = +0x5c
};
}
namespace SP {
struct TargetHolder { uint32_t m0; TargetOwner* m4; };
}
namespace SP {
}
namespace SP {
void EatFood(::Citizen* c, float amount, unsigned id, bool flag); // 0x00d85ad0
}
namespace SP {
void* __stdcall FUN_0067cac0(unsigned id);                        // 0x0067cac0
}
namespace SP {
// The slice models the hint id as an argument of FUN_0067cac0 and calls a
// zero-argument method on the result.  Retail passes that id to cUIHints::TriggerHint;
// call the real method through a pointer with the slice's call shape so the
// compiled bytes are unchanged.
inline void TriggerHintNoArg(cUIHints* p) {
    union {
        void (__thiscall cUIHints::*pm)(unsigned int);
        void (__thiscall *pf)(cUIHints*);
    } u;
    u.pm = &cUIHints::TriggerHint;
    u.pf(p);
}
}
namespace SP {
extern "C" cSPCreatureBase_s00d7_0080* FUN_00d57750(void* p) throw(...);                // 0x00d57750
}
namespace SP {
}
namespace SP {
extern float kA_1687a40 = 0.0f;     // 0x1687a40
}
namespace SP {
extern "C" const float kA_1582e60;     // 0x1582e60
}
namespace SP {
extern const float kZero;          // 0x1485378
}
namespace SP {
static const float kFive = 5.0f;          // 0x1486110
}
namespace SP {
extern const float kThree = 3.0f;         // 0x13eb95c
}
namespace SP {
extern const float kSeven = 7.0f;         // 0x13f8698
}
namespace SP {
unsigned gU_1584100 = 0x4f65994;        // 0x1584100
}
namespace SP {
unsigned gU_1584104 = 0x4f65995;        // 0x1584104
}
namespace SP {
struct EatState {                    // FUN_00d70ed0 / FUN_00d70b10 node state
    int         m00;                 // +0x00
    AutoRefCount m04;                // +0x04
    int8_t      m08;                 // +0x08
    int8_t      m09;                 // +0x09
    uint8_t     pad0a[2];
    int         m0c;                 // +0x0c
    int         m10;                 // +0x10
    int         m14;                 // +0x14
};
}
namespace SP {
struct EatCtx { uint32_t m0; cSPCreatureBase_s00d7_0080* m4; bool m8; int8_t m9; };  // FUN_00d70b10 arg2
}
namespace SP {
bool PUKE_Activate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
namespace SP {
bool WAIT_FOR_CARCASS_Activate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int st5, TargetHolder* holder);
}
namespace SP {
bool WAIT_FOR_CARCASS_BABY_Tick(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
void  FUN_00d70b10(float dt, SP::cSPCreatureBase_s00d7_0080* self, SP::EatCtx* ctx);             // 0x00d70b10
bool  FUN_00d70ed0(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, SP::EatState* st, SP::TargetHolder* holder);  // 0x00d70ed0
// ---- items of slice s00d70080 end

// ---- items of slice s00d70fe0 begin (TODO(rewrite): local stubs, replace by canonical classes)
float g_f01582e30 = 20.0f;          // 0x01582e30
extern float   g_f01687a00;          // 0x01687a00
static const float g_f0147bd2c = 1.5258789e-05f;          // 0x0147bd2c (1.5258789e-05)
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
extern Vector3 g_v0169ee40;          // 0x0169ee40, unit Z
class cPlanetModel {
public:
    void ToSurface(Vector3* out, const Vector3* in);            // 0x00b81630
};
// SP::PlanetModel() returns SP::cPlanetModel*, while the retail surface method is
// modelled by the ::cPlanetModel stand-in.  Call it through a pointer with the
// stand-in's call shape so the compiled bytes and reference symbol are unchanged.
inline void PlanetToSurface(SP::cPlanetModel* pm, Vector3* out, const Vector3* in) {
    union {
        void (__thiscall cPlanetModel::*pmf)(Vector3*, const Vector3*);
        void (__thiscall *pf)(SP::cPlanetModel*, Vector3*, const Vector3*);
    } u;
    u.pmf = &cPlanetModel::ToSurface;
    u.pf(pm, out, in);
}
class Stimuli {
public:
    void ClearAll(unsigned int, unsigned int);    // 0x00bc98f0
    Stimulus* Add(unsigned int, unsigned int, float, StimulusTarget*);  // 0x00bc97f0
    void ClearStimulus(int a);             // 0x00bc9770
    public: void* Find(unsigned int, unsigned int);  // 0x00bc96a0
};
class cSim5a8 {
public:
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
    virtual void* v2c();                    // +0x2c  GetPosition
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
    virtual bool v58();                     // +0x58
    virtual void* v5c(Vector3* out);        // +0x5c
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
    virtual void v70();
    virtual float v74();                    // +0x74  facing angle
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
    virtual void vec();                     // +0xec
    virtual void vf0();

    bool IsNearGoal();                      // 0x00c42e20
};
class cTribe;
class cSPCreatureBase {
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
virtual bool v2c();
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
    virtual void v84(int a, int b, int c);               // +0x84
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
virtual void ve8(int a);
virtual void vec();
virtual void vf0();

    void  UpdateLocomotion(int a);                       // 0x00c14750
    bool  AnimationFinished(int anim);                   // 0x00c12400
    int   PlayAnimation(int id, int a, int b);           // 0x00c12190
    __forceinline int PlayAnimationWithTargetObj(int id, void* target, int a, int b)  // 0x00c14940
    {
        return ((int(__thiscall*)(void*, int, void*, int, int))::FUN_00c14940)(this, id, target, a, b);
    }
    void  Attack(cSPCreatureBase* target, int a);        // 0x00c1e460
                                                         // 0x00c1c5c0
    void* GetFieldE7C();                                 // 0x00c0ee60
    __forceinline bool BehaviourFlag() { return ::FUN_00c0b780(this); }  // 0x00c0b780
    void* SomeObj();                                     // 0x00c0bc00
    void* PickAttackTarget(int, int, int, int, int, int, int);  // 0x00c12410

    char pad004[0x34 - 0x004];
    void* mpField34;         // +0x34
    char pad038[0x110 - 0x038];
    u32  mFlags110;          // +0x110
    char pad114[0x135 - 0x114];
    u8   mb135;              // +0x135
    char pad136[0x137 - 0x136];
    u8   mb137;              // +0x137
    char pad138[0x1e8 - 0x138];
    int  mField1e8;          // +0x1e8
    char pad1ec[0x1f4 - 0x1ec];
    void* mpField1f4;        // +0x1f4
    char pad1f8[0x5a8 - 0x1f8];
    cSim5a8 mObj5a8;         // +0x5a8
    char pad5a9[0x5e0 - 0x5a9];
    float mField5e0;         // +0x5e0
    char pad5e4[0xb20 - 0x5e4];
    void* mpFieldB20;        // +0xb20
    char pad_b24[0xb4c - 0xb24];
    void* mpStimuliMgr;      // +0xb4c
    cSPCreatureBase* mpTarget;  // +0xb50
    void* mpFieldB54;        // +0xb54
    u32  mFlagsB58;          // +0xb58
    char pad_b5c[0xb5e - 0xb5c];
    u8   mbB5e;              // +0xb5e
    u8   mbB5f;              // +0xb5f
    char pad_b60[0x1014 - 0xb60];
    cTribe* mpTribe;         // +0x1014
};
struct AutoRef {
    cSPCreatureBase* mp;
    AutoRef& operator=(cSPCreatureBase* v);              // 0x00b5f950
};
struct CarcassCtx {
    int      mState;        // +0x00
    AutoRef  mTarget;       // +0x04
    u8       mbField08;     // +0x08
    u8       mbField09;     // +0x09
    u16      pad0a;
    int      mAnimId;       // +0x0c
    int      mAnimArgA;     // +0x10
    int      mAnimArgB;     // +0x14
};
struct AchievementCtx {
    cSPCreatureBase* mpSelf;
    cSPCreatureBase* mpTarget;
    int              mField08;
};
class cStimulusPayload {
public:
virtual void v00();
virtual void v04();
virtual void v08();
    virtual cSPCreatureBase* Lookup(int id);             // +0x0c
};
class cStimulus {
public:
    char pad00[0x0c];
    int  mField0c;                                       // +0x0c
    char pad10[0x1c];
    cStimulusPayload* mpPayload;                         // +0x2c
};
void   FUN_00d85540(cSPCreatureBase_s00d8_4c50* self);   // 0x00d85540
void   FUN_00d39360(int event, void* data);              // 0x00d39360
struct cKillInfo;
struct cCreatureModeStrategy_s00d3_9360 { void OnCreatureEvent(unsigned int id, cKillInfo* info); }; // 0x00d39360
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }  // 0x0169e294
void __fastcall FUN_00d52e40(void* self, int, int arg);        // 0x00d52e40
struct AchievementsInsertRes { char pad[8]; bool second; };
struct AchievementsSet_00675b60 { AchievementsInsertRes* Insert(AchievementsInsertRes* out, const uint32_t* key); }; // 0x00675b60
extern "C" void*  GetController_00675250() throw(...);                                   // 0x00675250
__forceinline bool AchievementsHas(void* c, int id)      // 0x00675e80
{
    return ((bool(__thiscall*)(void*, int))mig_006755c0::FUN_00675e80)(c, id);
}
__forceinline void AchievementsClear(void* c)            // 0x00675770
{
    mig_006755c0::FUN_00675770((mig_006755c0::UIntHashTable*)c);
}
__forceinline void AchievementsAutoTest(void* c, int id, int v)  // 0x00676e90
{
    ((SP::cAchievementsController*)c)->AutoTest(id, v);
}
struct DeactivateCtx {
    char pad00[4];
    cSPCreatureBase* mpTarget;    // +0x04
};
// ---- items of slice s00d70fe0 end

// @ 0x00d70ab0
bool SP::PUKE_Activate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    int handle = -1;
    SP::Stimulus* stim = ((Stimulus*)((Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(0, 0x20000000));
    if (stim)
        handle = stim->m0c;
    st[0] = ((CreatureBase*)self)->PlayAnimation(0x931fdcda, 1, handle);
    bool on = ((self->mFlags.raw >> 9) & 1) != 0;
    if (on) {
        SP::TriggerHintNoArg((cUIHints*)SP::FUN_0067cac0(0xec1190b1));
    }
    return true;
}

// @ 0x00d70b10
__declspec(noinline) void FUN_00d70b10(float dt, SP::cSPCreatureBase_s00d7_0080* self, SP::EatCtx* ctx)
{
    if (ctx && ctx->m4 && self) {
        SP::cSPCreatureBase_s00d7_0080* carcass = ctx->m4;
        float eaten = SP::kA_1687a40 * dt;
        carcass->mB84 -= eaten;
        SP::EatFood((::Citizen*)self, eaten, 0x333b8596, ctx->m8);
        if (ctx->m9) {
            ((SP::cCombatant*)&self->mCombatant)->SetHealthPoints(
                SseClamp(SP::kA_1582e60 * dt + self->mCombatant.m38, 0.0f, self->mCombatant.GetHealth()));
        }
    }
}

// @ 0x00d70bf0
bool SP::WAIT_FOR_CARCASS_Activate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int, SP::TargetHolder* holder)
{
    SP::cSPCreatureBase_s00d7_0080* t = self->GetTargetAsCreature();
    if (!(t && t->m135 && t->mB5e)) {
        if (!holder)
            return false;
        SP::TargetOwner* o = holder->m4;
        if (!o)
            return false;
        t = o->GetTargetNPC(0xce9f6639);
    }
    if (t && t->m135 && t->mB5e) {
        self->AssignInteractor(&t->mCombatant, 1, 0);
        return true;
    }
    return false;
}

// The creature's combatant part, or null for no creature.
inline SP::Combatant* ToCombatant(SP::cSPCreatureBase_s00d7_0080* creature)
{
    if (!creature)
        return 0;
    return &creature->mCombatant;
}

inline Vector3 Subtract(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}

// @ 0x00d70c70
bool SP::WAIT_FOR_CARCASS_BABY_Tick(SP::cSPCreatureBase_s00d7_0080* agent, int, int, int, int, int* st)
{
    SP::cSPCreatureBase_s00d7_0080* self = agent;
    SP::cSPCreatureBase_s00d7_0080* t = self->GetTargetAsCreature();
    if (!(t && t->mB5e)) {
        SP::Stimulus* stim = ((Stimulus*)((Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(0x40000, 0));
        if (stim) {
            t = (cSPCreatureBase_s00d7_0080*)GetAnimalFromStimulus((cStimulusContext*)stim);
            if (!t)
                return false;
            if (t->mB5e)
                self->AssignInteractor(ToCombatant(t), 1, 0);
        }
    }
    if (!t || !t->mB5e || !t->m135)
        return false;

    switch (*st) {
    case 0: {
        const Vector3& selfPos = *(const Vector3*)self->mLoco.GetPosition();
        const Vector3& targetPos = *(const Vector3*)t->mLoco.GetPosition();
        cSPVector3 delta = Subtract(targetPos, selfPos);
        cSPVector3 facing;
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(t->mLoco.GetPosition()), (Vec3f*)(SP::normalized_safe(&facing, &delta)), SP::kThree, SP::kFive);
        if (self->mLoco.IsNearGoal()) {
            ((CreatureBase*)self)->PlayAnimation(0x120c5dd9, 1, -1);
            *st = 1;
        }
        break;
    }
    case 1:
        if (self->AnimationFinished(0)) {
            if (t->mpB50) {
                SP::cSPCreatureBase_s00d7_0080* ia = SP::FUN_00d57750(&t->mpB50);
                if (ia)
                    ((Stimuli*)&ia->mpBehaviorTree->mStimuli)->Add(0, 1, SP::kFive, (StimulusTarget*)self);
            }
            ((CreatureBase*)self)->PlayAnimation(0x120c5dd9, 1, -1);
        }
        break;
    case 2:
        if (self->mLoco.IsNearGoal())
            ((CreatureBase*)self)->PlayAnimation(0x520c5dca, 1, -1);
        break;
    }

    ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(t->mLoco.GetPosition()), SP::kFive, SP::kSeven);
    if (self->mLoco.IsNearGoal())
        ((CreatureBase*)self)->PlayAnimation(0xd1dce195, 1, -1);
    return true;
}

struct il2c_vc0_s00d70ed0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00d70ed0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc2_s00d70ed0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32();
    virtual void s33(int, int, int);
};
extern "C" unsigned char g_01584100[];
extern "C" unsigned char g_01584104[];
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950
// @ 0x00d70ed0
bool FUN_00d70ed0(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, SP::EatState* st, SP::TargetHolder* holder)
{
    int t1014, t1020;
    double t10;
    int t1025;
    bool t1052;
    if ((int)st != 0) {
        *(int*)((char*)st + 4) = 0;
    }
    int t1004 = (int)st + 4;
    *(int*)(char*)st = 0;
    int t1005 = *(int*)t1004;
    if (t1005 != 0) {
        *(int*)t1004 = 0;
        ((il2c_vc0_s00d70ed0*)t1005)->s1();
    }
    *(unsigned char*)((char*)st + 8) = 0;
    *(unsigned char*)((char*)st + 9) = 1;
    *(int*)((char*)st + 12) = 0;
    if (!(!(*(float*)((char*)*(int*)((char*)self + 2848) + 1424) > 0.0f))) {
        t1014 = (int)(*(int*)g_01584100);
    } else {
        t1014 = (int)(*(int*)g_01584104);
    }
    *(int*)((char*)st + 16) = t1014;
    *(int*)((char*)st + 20) = (int)((-1));
    int t1019 = ((int)((Simulator_cCreatureBase*)self)->GetTargetAsCreature());
    if (t1019 == 0 || !(*(unsigned char*)((char*)t1019 + 2910) != 0 && (*(unsigned char*)((char*)t1019 + 309) != 0 && (t1020 = t1019, t10 = (double)(((cSPCreatureBase_s00c0_bb10*)t1020)->*reinterpret_cast<double (cSPCreatureBase_s00c0_bb10::*)()>(&cSPCreatureBase_s00c0_bb10::SomeValue))(), !((double)0 >= t10))))) {
        if ((int)holder == 0 || (t1025 = (int)(*(int*)((char*)holder + 4)), t1025 == 0)) {
            t1052 = false;
            return t1052;
        }
        t1019 = ((int)((il2c_vc1_s00d70ed0*)t1025)->s23((int)((-828414407))));
    }
    if (t1019 != 0) {
        if (*(unsigned char*)((char*)t1019 + 2910) != 0) {
            if (*(unsigned char*)((char*)t1019 + 309) != 0) {
                if (((double)(((cSPCreatureBase_s00c0_bb10*)t1019)->*reinterpret_cast<double (cSPCreatureBase_s00c0_bb10::*)()>(&cSPCreatureBase_s00c0_bb10::SomeValue))()) > (double)0) {
                    int t1036 = t1019 + 1448;
                    int& ar1 = t1036;
                    ((il2c_vc2_s00d70ed0*)self)->s33((int)ar1, 0, 0);
                    ((EA::AutoRefCount<EA::UTFWinControls::IWinText>*)t1004)->operator=((EA::UTFWinControls::IWinText*)t1019);
                    return true;
                }
            }
        }
    }
    t1052 = false;
    return t1052;
}

// @ 0x00d70fe0
void FUN_00d70fe0(cSPCreatureBase* self, int, int, int, int, DeactivateCtx* ctx)
{
    cSPCreatureBase* target = ctx->mpTarget;
    if (target != 0)
    {
        if (target->mpTarget == self)
        {
            cSPCreatureBase* held = *(cSPCreatureBase* volatile*)&target->mpTarget;
            if (held != 0)
            {
                target->mpTarget = 0;
                held->v04();
            }
        }
    }
    cSPCreatureBase* target2 = ctx->mpTarget;
    if (target2 == (cSPCreatureBase*)((Simulator_cCreatureBase*)self)->GetTargetAsCreature())
        self->v84(0, 0, 0);
    Stimuli* stimuli = (Stimuli*)((char*)self->mpStimuliMgr + 8);
    stimuli->ClearAll(0x40000, 0);
    cSPCreatureBase* target3 = ctx->mpTarget;
    if (target3)
        target3->v04();
}

// @ 0x00d71060
bool EAT_CARCASS_Tick(cSPCreatureBase* self, int, int, int, int, CarcassCtx* ctx, int, float dt)
{
    struct Math {
        static __forceinline void* ToLocomotive(cSPCreatureBase* c) { return c ? (char*)c + 0xc0 : 0; }
        static __forceinline void Direction(cSPVector3* out, const Vector3& to, const Vector3& from)
        {
            cSPVector3 delta = Subtract(to, from);
            SP::normalized_safe(out, &delta);
        }
    };
    struct CreatureEvent {
        cSPCreatureBase* mpCreature;
        cSPCreatureBase* mpOther;
        int              mField08;
        int              mPad0c[3];
        __forceinline CreatureEvent(cSPCreatureBase* creature, cSPCreatureBase* other) : mpCreature(creature), mpOther(other), mField08(0) {}
    };
    struct InsertResult { void* mpNode; void* mpBucket; bool mbInserted; };
    cSPCreatureBase* creature = self;
    if (!ctx->mTarget.mp || !ctx->mTarget.mp->mbB5e || !ctx->mTarget.mp->mb135)
        return false;

    cSPCreatureBase* found = (cSPCreatureBase*)((Simulator_cCreatureBase*)creature)->GetTargetAsCreature();
    cSPCreatureBase* target;
    if (found)
    {
        if (found->mbB5e)
        {
            if (found->mb135 && found != ctx->mTarget.mp)
            {
                ctx->mState = 0;
                cSPCreatureBase* old = ctx->mTarget.mp;
                if (old && old->mpTarget)
                {
                    cSPCreatureBase* held = old->mpTarget;
                    old->mpTarget = 0;
                    held->v04();
                }
                ctx->mTarget = found;
                target = ctx->mTarget.mp;
            }
            else
                target = ctx->mTarget.mp;
        }
        else
            target = ctx->mTarget.mp;
    }
    else
        target = ctx->mTarget.mp;

    AutoRef& targetOwner = *(AutoRef*)&target->mpTarget;
    if (target->mpTarget != creature)
    {
        u32 f = creature->mFlagsB58 >> 9;
        bool b = (f & 1) != 0;
        if (b)
            targetOwner = creature;
        else
        {
            if (target->mpTarget != 0)
                return false;
            targetOwner = creature;
        }
    }

    switch (ctx->mState)
    {
    case 0:
    {
        float startAngle;
        if (ctx->mTarget.mp->mFlags110 & 0x1000)
            startAngle = *(float*)((char*)creature->mpFieldB20 + 0x55c);
        else
            startAngle = ((cLocomotiveObject*)((char*)ctx->mTarget.mp + 0xc0))->v74();

        if (ctx->mTarget.mp->mpFieldB54)
        {
            cSPVector3 spot;
            ::cAnimatingCreature_s00a0_4d20* body = (::cAnimatingCreature_s00a0_4d20*)ctx->mTarget.mp->mpFieldB54;
            if (!body->ClosestBodyPosition((*(rw::math::fpu::Vector3Template<float, 0> const*)(((cLocomotiveObject*)((char*)creature + 0xc0))->v2c())), (*(rw::math::fpu::Vector3Template<float, 0>*)(&spot))))
                *(Vector3*)&spot = *(Vector3*)((cLocomotiveObject*)((char*)ctx->mTarget.mp + 0xc0))->v2c();

            cSPVector3 surface = SP::PlanetModel()->DirectionToSurfaceOrWaterPosition(spot);
            cSPVector3 dirN;
            Math::Direction(&dirN, surface, *(const Vector3*)((cLocomotiveObject*)((char*)creature + 0xc0))->v2c());

            if (rw::math::fpu::operator==(dirN, g_v0169ee40))
            {
                *(Vector3*)&dirN = *(Vector3*)((cLocomotiveObject*)((char*)creature + 0xc0))->v5c(&cSPVector3());
            }
            else
            {
                cSPVector3 perp;
                SP::normalized_safe(&perp, &surface);
                float d = dirN.x * perp.x + perp.z * dirN.z + perp.y * dirN.y;
                float x = dirN.x - perp.x * d;
                float y = dirN.y - perp.y * d;
                float z = dirN.z - perp.z * d;
                perp.x = x;
                perp.y = y;
                perp.z = z;
                if (rw::math::fpu::operator!=(perp, g_v0169ee40))
                    *(Vector3*)&dirN = perp;
            }

            ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&spot), (Vec3f*)(&dirN), ((cLocomotiveObject*)((char*)creature + 0xc0))->v74(), ((cLocomotiveObject*)((char*)creature + 0xc0))->v74() + startAngle);
        }
        else
        {
            cLocomotiveObject* targetLoco = (cLocomotiveObject*)((char*)ctx->mTarget.mp + 0xc0);
            ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(targetLoco->v2c()), ((cLocomotiveObject*)((char*)creature + 0xc0))->v74(), ((cLocomotiveObject*)((char*)creature + 0xc0))->v74() + startAngle);
        }
        ctx->mState = 1;
        break;
    }

    case 1:
    {
        if (!((cLocomotiveObject*)((char*)creature + 0xc0))->IsNearGoal())
            break;

        ((cLocomotiveObject*)((char*)creature + 0xc0))->vec();
        ctx->mState = 2;
        FUN_00d85540((cSPCreatureBase_s00d8_4c50*)creature);
        {
            ctx->mAnimId = creature->PlayAnimationWithTargetObj(ctx->mAnimArgA, Math::ToLocomotive(ctx->mTarget.mp),
                                                            ctx->mAnimArgB, -1);
        }
        {
            u32 f = creature->mFlagsB58 >> 9;
            bool b = (f & 1) != 0;
            if (!b)
                break;
        }
        if (ctx->mTarget.mp->mbB5f)
            break;
        if (!creature->BehaviourFlag())
            break;
        ctx->mTarget.mp->mbB5f = 1;
        ctx->mbField08 = 1;
        cCreatureModeStrategy::NotifyEvent(g_f01582e30);

        ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0xd335362d, (cKillInfo*)&CreatureEvent(creature, ctx->mTarget.mp));
        {
            char* acc = (char*)FUN_00675370((char*)GetController_00675250());
            if (!((bool(__thiscall*)(void*, int))mig_006755c0::FUN_00675e80)(GetController_00675250(), 0xe25acf0e))
            {
                typedef InsertResult (AchievementsSet_00675b60::*InsertFn)(const uint32_t*);
                u32 key = *(const u32*)::FUN_00c0bc00(ctx->mTarget.mp);
                if ((((AchievementsSet_00675b60*)(acc + 0x40))->*(InsertFn)&AchievementsSet_00675b60::Insert)(&key).mbInserted == true)
                    ((SP::cAchievementsController*)GetController_00675250())->AutoTest(0xe25acf0e, 1);
                break;
            }
            AchievementsClear(acc + 0x40);
        }
        break;
    }

    case 2:
        if (creature->BehaviourFlag() && ((CCM_s00c0_ddb0*)creature)->e070(ctx->mAnimId))
            FUN_00d70b10(dt, (SP::cSPCreatureBase_s00d7_0080*)creature, (SP::EatCtx*)ctx);
        if (creature->AnimationFinished(ctx->mAnimId))
            ctx->mState = 3;
        break;

    case 3:
    {
        void* stim = ((Stimuli*)((char*)creature->mpStimuliMgr + 8))->Find(0, 1);
        if (stim)
        {
            cStimulusPayload* payload = ((cStimulus*)stim)->mpPayload;
            if (payload)
            {
                cSPCreatureBase* animal = payload->Lookup(0xd0036e08);
                if (animal && animal->mb135)
                {
                    int anim = creature->PlayAnimationWithTargetObj(0xb20c5df2,
                                                               (char*)animal + 0xc0, -1, -1);
                    ctx->mAnimId = anim;
                    ctx->mState = 5;
                    ((Stimuli*)((char*)creature->mpStimuliMgr + 8))->ClearAll(0, 1);
                }
            }
        }

        if (creature->BehaviourFlag())
        {
            if (ctx->mState != 5)
                FUN_00d70b10(dt, (SP::cSPCreatureBase_s00d7_0080*)creature, (SP::EatCtx*)ctx);
            ctx->mbField08 = 0;

            float v = ((SP::cSPCreatureBase*)creature)->GetHunger();
            bool ready = v >= g_f01687a00 &&
                         (ctx->mbField09 == 0 || ((SP::cCombatant*)&creature->mObj5a8)->GetHealthPointPercent() >= 1.0f);
            if (ready)
            {
                u32 f = creature->mFlagsB58 >> 9;
                bool b = (f & 1) != 0;
                if (b && !((SP::cSPCreatureBase*)creature)->IsAdult())
                {
                    creature->ve8(1);
                    void* posse = PosseSim_Instance();
                    if (posse)
                        ((void(__thiscall*)(void*, int))FUN_00d52e40)(posse, 1);
                }
                ctx->mState = 4;
                break;
            }

            float w = ((cSPCreatureBase_s00c0_bb10*)ctx->mTarget.mp)->SomeValue();
            if (w < g_f0147bd2c)
                ctx->mState = 4;
            else
                ctx->mState = 1;
            break;
        }
        else
        {
            void* s2 = ((Stimuli*)((char*)creature->mpStimuliMgr + 8))->Add(0, 0x20000000, 5.0f, 0);
            ((cStimulus*)s2)->mField0c = -1;
            ctx->mState = 4;
            break;
        }
    }

    case 4:
        return false;

    case 5:
        if (creature->AnimationFinished(ctx->mAnimId))
            ctx->mState = 3;
        break;

    }
    return true;}
