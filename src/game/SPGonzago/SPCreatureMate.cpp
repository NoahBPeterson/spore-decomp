// src/game/SPGonzago/SPCreatureMate.cpp -- migrated from slice(s) s00d6ca50 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureMate.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cHerd.h"
#include "SP/cGameNounManager.h"
#include "SP/cLocomotiveObject.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/cIModelManager.h"
#include "SP/cIModelWorld.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount.h"
#include "EA/Messaging/Server.h"
#include "SP/cPlanetModel.h"
#include "SP/MathHelpers.h"
#include "EA/Random/RandomLinearCongruential.h"
struct Vec3f;
namespace SP { struct Vec3; }
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
struct ContextInfo;
struct CamInfo {  // defined in SPGonzago/_at_00ad79d0.cpp
    CamInfo* initDefault(void*);  // 0x00ad7a30
};
struct CActTarget_s00ad_7ad0 {  // defined in SPGonzago/SmallFunctions.cpp
    void Dtor();  // 0x00ad7ad0
};
struct cCreature_s00c0_2c70 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetValue2c70();  // 0x00c02c70
};
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct Spatial {  // defined in SPGonzago/SPLinkMissingB.cpp
    ContextInfo* GetContext();  // 0x00c41ec0
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
struct cGameObject;
struct cSim_s00b4_8110 {  // defined in SPGonzago/_at_00b40000.cpp
    void Fn_00b48770(cGameObject*, bool);  // 0x00b48770
};
class cVObj;
struct cSPCreatureAnimal;
namespace SP { class cSpatialObject; }
namespace SP {
class cGonzagoPhysics {  // defined in SPGonzago/_at_00b40000.cpp
public:
    void EnableCreatureCollisions(SP::cSpatialObject*);  // 0x00b453a0
    void DisableCreatureCollisions(SP::cSpatialObject*);  // 0x00b45410
}; }
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
};
struct CCM { bool e0c0(int); };  // defined in SPGonzago/SPCreatureBase.cpp
namespace Ns00ae08b0 { struct cTriggerMgr { void PostAction(int, int, int); }; }  // _at_00ae0000.cpp
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d1e0(int);  // 0x00c0d1e0
    void d240();  // 0x00c0d240
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
    void FUN_00c02c20(int);                      // 0x00c02c20
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
struct cSPDramaManager {  // defined in SPGonzago/SPDramaManager.cpp
    void MatedWith(cSPCreatureAnimal*);  // 0x00d4b180
};
class cSPCreatureBase;
struct cStimulusContext;
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext*);  // 0x00d99980
int GetDesiredAvatarHerd(unsigned char);  // 0x00d40b40
extern "C" void Start3dSoundByName_00571f80(unsigned int, unsigned int, float, float, float) throw(...);  // 0x00571f80

// unnamed retail callees and globals (address in the comment)
extern "C" float kOffsetBase;   // 0x01582e04  broken-path radius 1
extern float DAT_01582f8c;   // 0x01582f8c  broken-path radius 2
extern "C" void*        __cdecl   DramaManagerInstance() throw(...);                         // 0xd51660


// ---- items of slice s00d6ca50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vtbl { void* mSlots[0x120 / 4]; };
typedef void  (__thiscall *VFn_v)(void*);
typedef void* (__thiscall *VFn_p)(void*);
typedef char  (__thiscall *VFn_c)(void*);
typedef float (__thiscall *VFn_f)(void*);
typedef void  (__thiscall *VFn_viii)(void*, int, int, int);
typedef float (__thiscall *VFn_fi)(void*, int);
#define VSLOT(o, n) (((Vtbl*)*(void**)(o))->mSlots[(n) / 4])
extern "C" float kOffsetBase;   // 0x01582e04  broken-path radius 1
extern float DAT_01582f8c;   // 0x01582f8c  broken-path radius 2
extern "C" void*        __cdecl   DramaManagerInstance() throw(...);                         // 0xd51660
struct Engine {
    void*  FUN_00b1f9c0();              // 0xb1f9c0 cSpaceInventoryItem::GetItemID
};
struct Container { uint32_t* mBegin; uint32_t* mEnd; };
struct BehaviorStimuli {
    void* mPad;                             // keeps the member 4 bytes wide
};
struct BehaviorTree {
    uint8_t         mPad00[8];              // +0x000
    BehaviorStimuli mStimuli;               // +0x008
    uint8_t         mPad0c[0x1d8 - 0x0c];   // +0x00c
    uint32_t        mKey;                   // +0x1d8  state hash for this tree
};
struct MatingCallState { uint32_t mMode; float mTime; float mThreshold; };
struct MateLeadState   { uint32_t mMode; uint32_t mPad04; uint8_t mFlag08; };
struct StateD3c0       { uint32_t mMode; uint32_t mPad04; uint8_t mFlag08; uint8_t mPad09[3]; uint32_t mField0c; };
// Position-query view of the retail spatial interface at the noun's +0x34 base.
struct MatingSpatialView {
    virtual void reserved00(); virtual void reserved04(); virtual void reserved08();
    virtual void reserved0c(); virtual void reserved10(); virtual void reserved14();
    virtual void reserved18(); virtual void reserved1c(); virtual void reserved20();
    virtual void reserved24(); virtual void reserved28();
    virtual float* GetPosition(); // slot +0x2c
};
struct MatingObjectRef {
    virtual void AddRef();
    virtual void Release();
};
struct AutoRefCount { void* mpObj; void operator=(void* p); };
struct BehaviorState {
    uint32_t     mMode;     // +0x00
    uint8_t      mFlag04;   // +0x04
    uint8_t      mPad05[3];
    AutoRefCount mEgg;      // +0x08
    void*        mpPrev;    // +0x0c
    int32_t      mAnim;     // +0x10
};
struct StateNode {
    uint8_t  mPad0000[0x34];            // +0x0000
    uint8_t  mSub34;                    // +0x0034  embedded dispatchable sub-object
    uint8_t  mPad0035[0x84 - 0x35];     // +0x0035
    uint32_t mFlags84;                  // +0x0084
    uint8_t  mPad0088[0xa5 - 0x88];     // +0x0088
    uint8_t  mFlagA5;                   // +0x00a5
    uint8_t  mPad00a6[0x1f0 - 0xa6];    // +0x00a6
    int32_t  mField1f0;                 // +0x01f0
};
class CLocoObject { public:
    bool IsNearGoal();                  // 0x00c42e20
};
struct Locomotive {
    Vtbl*   mpVtable;                   // +0x00
    uint8_t mPad04[0x60];               // methods only; layout is opaque
};
struct CreatureFlags {
    uint32_t mBit0_3   : 4;
    uint32_t mBit4     : 1;
    uint32_t mBit5     : 1;
    uint32_t mBit6     : 1;
    uint32_t mBit7_8   : 2;
    uint32_t mBit9     : 1;
    uint32_t mBit10_31 : 22;
};
struct Creature {
    Vtbl*         mpVtable;             // +0x0000
    uint8_t       mPad0004[0xc0 - 0x04];
    Locomotive    mLoco;                // +0x00c0
    uint8_t       mPadLoco[0xb4c - 0xc0 - sizeof(Locomotive)];
    BehaviorTree* mpBehaviorTree;       // +0x0b4c
    uint32_t      mB50;                 // +0x0b50
    uint32_t      mB54;                 // +0x0b54
    CreatureFlags mFlags;               // +0x0b58  bit 4 / 6 / 9 state bits
    uint16_t      mB5c;                 // +0x0b5c
    uint8_t       mDead;                // +0x0b5e
    uint8_t       mB5f;                 // +0x0b5f

    // ---- thiscall methods (this == creature) --------------------------------
    char  FUN_00c123f0(int anim);                    // 0xc123f0 AnimationFinished
    char  FUN_00c12400(int anim);                    // 0xc12400 AnimationFinished
    char  FUN_00c14ef0(int ev, void* out, int a, int b, int c) { return ((::CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, (unsigned int*)out, a, b, c); }  // 0xc14ef0
    void  Func_c17350(int a, int b);                 // 0xc17350
    void  FUN_00c1aed0(int a, int b);                // 0xc1aed0 SetStealthed
    void  FUN_00c1ad10(int a);                       // 0xc1ad10 SetSprinting
    char  FUN_00c0e0c0(int a) { return ((::CCM*)this)->e0c0(a); }                       // 0xc0e0c0
};
struct Herd {
    uint8_t mPad0000[0x160];
    void*   mpMember;                   // +0x160
};
// ---- items of slice s00d6ca50 end

// @ 0x00d6ca50
void __cdecl FUN_00d6ca50(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    ((VFn_viii)VSLOT(c, 0x84))(c, 0, 0, 0);
    cr->Func_c17350(0xac5595f7, 0);
    ((Stimuli*)&cr->mpBehaviorTree->mStimuli)->ClearAll(0x40, 0);
    if (cr->mDead == 0 && ((MatingCallState*)state)->mMode <= 1)
        ((CreatureBase*)cr)->PlayAnimation(0x4a0f550, 1, -1);
}

// @ 0x00d6cab0
char __cdecl FUN_00d6cab0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5;
    Creature* cr = (Creature*)c;
    MatingCallState* st = (MatingCallState*)state;
    if (((Creature*)SP::NounManager()->GetAvatar())->mDead != 0)
        return 0;

    switch (st->mMode) {
    case 0:
        ((cSPCreatureBase_s00c1_2310*)cr)->InterruptAnimation(0x4a0f53f, -1, 0);
        ((CreatureBase*)cr)->PlayAnimation(0x4a0f546, 1, -1);
        st->mMode = 1;
        break;
    case 1:
        if (cr->FUN_00c0e0c0(0x4a0f546) == 0)
            ((CreatureBase*)cr)->PlayAnimation(0x4a0f546, 1, -1);
        st->mTime += dt;
        if (st->mTime > st->mThreshold) {
            ((CreatureBase*)cr)->PlayAnimation(0x265d18d, 1, -1);
            st->mMode = 2;
            return 1;
        }
        break;
    case 2:
        if (cr->FUN_00c0e0c0(0x4a0f550) == 0)
            return 0;
        break;
    default:
        break;
    }
    return 1;
}
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }

// ---- items of slice s00d6ca30 (needed by FUN_00d6cb80) ----
struct cAvatar_s00d6ca30 {
    char pad[0xb5e];
    bool mbBusy;   // +0xb5e
};

struct cCreatureAI_s00d6cb80 {
    char pad[0xb58];
    unsigned mFlags;   // +0xb58
    bool Bit4() const { return (mFlags >> 4) & 1; }
};

// @ 0x00d6cb80
float FUN_00d6cb80(cCreatureAI_s00d6cb80* c)
{
    char* __restrict rp_a4 = (char*)c;
    int t1005 = (int)((SP::cGameNounManager*)(int)SP::NounManager())->GetAvatar();
    if (t1005 != 0) {
        if (*(unsigned char*)((char*)t1005 + 2910) == 0) {
            return (float)(unsigned char)((unsigned char)((unsigned int)*(int*)(rp_a4 + 2904) >> 4) & (unsigned char)1);
        }
    }
    return (float)((float)0);
}

// @ 0x00d6cbc0
char __cdecl FUN_00d6cbc0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)state; (void)dt;
    void* avatar = SP::NounManager()->GetAvatar();
    if (avatar != 0)
        ((VFn_viii)VSLOT(c, 0x84))(c, (int)((char*)avatar + 0x5a8), 1, 0);
    ((cSPCreatureBase_s00c1_c9f0*)c)->FUN_00c1d460(0x9005e011, 0x9005e011);
    return 1;
}

// ---- items of slice s00d6cc00 ----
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
    ((Creature*)(t1008))->Func_c17350((int)(-1878663151), 0);
    return;
}

// @ 0x00d6cc30
void __cdecl FUN_00d6cc30(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    int mate = (int)((Simulator_cCreatureBase*)cr)->ApplyCombatTarget();
    if (mate != 0 && ((MateLeadState*)state)->mFlag08 != 0) {
        ((cSPDramaManager*)DramaManagerInstance())->MatedWith((cSPCreatureAnimal*)mate);
    }
    ((VFn_viii)VSLOT(c, 0x84))(c, 0, 0, 0);
    cr->mFlags.mBit4 = 0;
    ((Stimuli*)&cr->mpBehaviorTree->mStimuli)->ClearAll(8, 0);
    cr->Func_c17350(0x9005e011, 0);
    cr->mFlags.mBit6 = 0;
}

// @ 0x00d6cca0
char __cdecl FUN_00d6cca0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    ((MatingCallState*)state)->mMode = 0;
    ((cSPCreatureBase_s00c1_c9f0*)cr)->FUN_00c1d460(0x9005e011, 0x9005e011);
    cr->FUN_00c1aed0(0, 0);
    return 1;
}

// @ 0x00d6ccd0
void __cdecl FUN_00d6ccd0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)state; (void)dt;
    Creature* cr = (Creature*)c;
    cr->Func_c17350(0x9005e011, 0);
    ((VFn_viii)VSLOT(c, 0x84))(c, 0, 0, 0);
}

// @ 0x00d6cd00
char __cdecl FUN_00d6cd00(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    BehaviorState* st = (BehaviorState*)state;
    switch (st->mMode) {
    case 0: {
        void* stim = ((Stimuli*)&cr->mpBehaviorTree->mStimuli)->Find(8, 0);
        if (stim == 0)
            return 0;
        Creature* animal = (Creature*)GetAnimalFromStimulus((cStimulusContext*)stim);
        if (animal != 0 && animal->mpBehaviorTree->mKey == 0x2d852f0) {
            st->mMode = 1;
            ((VFn_viii)VSLOT(c, 0x84))(c, (int)animal + 0x5a8, 1, 0);
            ((Stimuli*)&cr->mpBehaviorTree->mStimuli)->ClearAll(8, 0);
        }
        break;
    }
    case 1: {
        Creature* mate = (Creature*)((Simulator_cCreatureBase*)cr)->ApplyCombatTarget();
        if (mate == 0)
            return 0;
        if (mate->mpBehaviorTree->mKey != 0x2d852f0)
            return 0;
        break;
    }
    default:
        break;
    }
    return 1;
}

// @ 0x00d6cdb0
char __cdecl FUN_00d6cdb0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)state; (void)dt;
    ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0xf14faa57, -1, 0);
    return 1;
}

// @ 0x00d6cdd0
void __cdecl FUN_00d6cdd0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)state; (void)dt;
    ((Stimuli*)&((Creature*)c)->mpBehaviorTree->mStimuli)->ClearAll(0, 0x1000000);
}

// @ 0x00d6cdf0
char __cdecl FUN_00d6cdf0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)state; (void)dt;
    return ((Creature*)c)->FUN_00c123f0(0xf14faa57) == 0;
}

namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* object);   // 0x00b5f950, shared by every T

// The part of an egg at +0x34, its cSpatialObject.
struct EggSpatial {
    uint8_t  mHead[0x50];
    uint32_t mFlags;                    // +0x50
    void SetFlag(uint32_t flag) { mFlags |= flag; }
    SP::cSpatialObject* AsSpatial() { return (SP::cSpatialObject*)this; }
};
struct Egg {
    uint8_t    mHead[0x34];
    EggSpatial mSpatial;                // +0x34
};
struct EggRef {
    Egg* mpEgg;
    EA::AutoRefCount<EA::UTFWinControls::IWinText>& AsAnyRef() { return *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this; }
    Egg* operator->() const { return mpEgg; }
    operator Egg*() const { return mpEgg; }
    SP::cSpatialObject* GetSpatial() const { return mpEgg ? mpEgg->mSpatial.AsSpatial() : 0; }
};
struct LayEggState {
    int    mStep;                       // 0 walk to the nest, 1 lay, 2 step back
    char   mLaid;
    EggRef mEgg;                        // +0x08
    int    mUnused0c;
    int    mAnimation;                  // +0x10
};
struct EggEventTarget { uint8_t mData[0x30]; };   // built by CamInfo::initDefault

static __forceinline SP::cSpatialObject& SpatialOf(Creature* creature) { return *(SP::cSpatialObject*)&creature->mLoco; }
static __forceinline bool TestFlag(Creature* creature, int bit) { return (*(uint32_t*)&creature->mFlags >> bit) & 1; }
template <class T> static __forceinline const T& Max(const T& a, const T& b) { return b > a ? b : a; }

typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float f) { return cSPVector3(v.x * f, v.y * f, v.z * f); }
static __forceinline Vector3f Sum(const Vector3f& a, const Vector3f& b)
{
    Vector3f r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}

// A creature that still has eggs to lay walks to its nest, lays one there and steps over it.
// @ 0x00d6ce10
bool LAY_EGG_Tick(void* creature, int, int, unsigned events, int, void* memory, int, float)
{
    Creature* const self = (Creature*)creature;
    LayEggState* const state = (LayEggState*)memory;
    if (((cCreature_s00c0_2c70*)self)->GetValue2c70() <= 0 && !state->mLaid)
        return false;

    switch (state->mStep) {
    case 0:
        if (((CLocoObject*)&self->mLoco)->IsNearGoal()) {
            state->mStep = 1;
            state->mAnimation = ((CreatureBase*)self)->PlayAnimation(0x5e3e754, 1, -1);
            ((CreatureBase*)self)->PlayAnimation(0x5e3e75b, 0, -1);
        }
        break;
    case 1:
        if (state->mLaid) {
            if (self->FUN_00c12400(state->mAnimation)) {
                const float distance = SpatialOf(self).SpatialSlot29() + 1.0f;   // the footprint radius
                const cSPVector3 target = Sum(SpatialOf(self).GetPosition(), Scaled(SpatialOf(self).GetFacing(), distance));
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed(
                    (void*)2, (Vec3f*)&target, (Vec3f*)&SpatialOf(self).GetFacing(), 0.5f, 1.0f);
                ((CCB_s00c0_ce80*)self)->d1e0((int)&state->mEgg->mSpatial.AsSpatial()->GetPosition());
                state->mAnimation = ((CreatureBase*)self)->PlayAnimation(0x5e3e75f, 0, -1);
                state->mStep = 2;
            }
        } else {
            unsigned event;
            state->mLaid = self->FUN_00c14ef0(0x58113b7b, &event, -1, 0, 1);
            if (state->mLaid || self->FUN_00c12400(state->mAnimation)) {
                if (TestFlag(self, 9))
                    ((CreatureBase*)self)->FUN_00c02c20(0);
                else
                    ((CreatureBase*)self)->FUN_00c02c20(Max(0, ((cCreature_s00c0_2c70*)self)->GetValue2c70() - 1));
                state->mEgg.AsAnyRef() = (EA::UTFWinControls::IWinText*)((SP::cHerd*)((COps_s00c0_4590*)self)->FUN_00c04590())->AddEggInNest(
                    SpatialOf(self).GetPosition(), SpatialOf(self).GetOrientation(),
                    TestFlag(self, 9), 6, 0);
                EA::AutoRefCount<SP::cIModelWorld> world(SP::ModelManager()->GetModelWorld(0xeb9968));
                state->mEgg->mSpatial.SetFlag(8);
                state->mEgg->mSpatial.AsSpatial()->LoadModel(world);
                ((cSim_s00b4_8110*)SP::GonzagoPhysics())->Fn_00b48770((cGameObject*)(Egg*)state->mEgg, 1);
                SP::GonzagoPhysics()->DisableCreatureCollisions(state->mEgg.GetSpatial());
                if (TestFlag(self, 9)) {
                    EggEventTarget target;
                    ((::Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(
                        0x28930a2c, (int)((CamInfo*)&target)->initDefault(state->mEgg.GetSpatial()), 0);
                    ((CActTarget_s00ad_7ad0*)&target)->Dtor();
                    SP::MessageServer()->MessageSend(0x445f729, 0, 0);
                }
                if (events & 0x100000) {
                    const cSPVector3 position = SpatialOf(self).GetPosition();
                    const int recorder = GetRecorderState();
                    Start3dSoundByName_00571f80(0xbd0bcbc8, recorder, position.x, position.y, position.z);
                }
            }
        }
        break;
    case 2:
        if (self->FUN_00c12400(state->mAnimation))
            return false;
        break;
    }
    return true;
}

// @ 0x00d6d1d0
char __cdecl FUN_00d6d1d0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p5; (void)state; (void)p7; (void)dt;
    int pos[3];
    char* __restrict rp_c = (char*)c;
    if ((unsigned char)((unsigned char)((unsigned int)*(int*)(rp_c + 2904) >> 4) & 1) == 0)
        return false;
    char* avatar = (char*)SP::NounManager()->GetAvatar();
    if (*(unsigned char*)(avatar + 0xb5e) != 0)
        return false;
    void* avLoco = avatar + 0xc0;
    float* p = (float*)((VFn_p)VSLOT(avLoco, 0x2c))(avLoco);
    *(float*)&pos[0] = p[0];
    *(float*)&pos[1] = p[1];
    *(float*)&pos[2] = p[2];
    float radius = kOffsetBase;
    if ((p4 & 0x4000) != 0) {
        float* q = (float*)((SP::cNearNoun*)((COps_s00c0_4590*)c)->FUN_00c04590())->GetPosition();
        float* p2f = (float*)((VFn_p)VSLOT(avLoco, 0x2c))(avLoco);
        float dx = p2f[0] - q[0];
        float dy = p2f[1] - q[1];
        float dz = p2f[2] - q[2];
        float limit = DAT_01582f8c;
        if (dz * dz + dy * dy + dx * dx > DAT_01582f8c * DAT_01582f8c) {
            pos[0] = *(int*)&q[0];
            pos[1] = *(int*)&q[1];
            pos[2] = *(int*)&q[2];
            radius = limit;
        }
    }
    Locomotive* loco = (Locomotive*)((int)c + 192);
    char* goal = (char*)((Spatial*)loco)->GetContext();
    do {
        if (*(int*)(goal + 0x5c) != 0) {
            float dx = *(float*)(goal + 0x14) - *(float*)&pos[0];
            float dy = *(float*)(goal + 0x18) - *(float*)&pos[1];
            float dz = *(float*)(goal + 0x1c) - *(float*)&pos[2];
            float r = radius;
            if (!(dz * dz + dy * dy + dx * dx > r * r))
                break;
        }
        ((CreatureBase_s00c1_4350*)c)->UpdateLocomotion(0);
        ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (Vec3f*)pos, ((VFn_f)VSLOT(loco, 0x70))(loco) * 3.0f,
                                                             ((VFn_f)VSLOT(loco, 0x70))(loco) * 6.0f);
    } while (0);
    if (((CLocoObject*)loco)->IsNearGoal()) {
        if ((unsigned char)((VFn_c)VSLOT(loco, 0x48))(loco) != 0) {
            if (!((CCM*)c)->e0c0(0x915f7deb))
                ((CreatureBase*)c)->PlayAnimation(0x915f7deb, 1, -1);
        }
    }
    return true;
}

// @ 0x00d6d3c0
char __cdecl FUN_00d6d3c0(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    StateD3c0* st = (StateD3c0*)state;
    st->mMode = 0;
    st->mFlag08 = 0;
    st->mField0c = 0;
    cr->mFlags.mBit4 = 1;
    ((cSPCreatureBase_s00c1_c9f0*)cr)->FUN_00c1d460(0x9005e011, 0x9005e011);
    ((VFn_viii)VSLOT(c, 0x84))(c, 0, 0, 0);
    cr->FUN_00c1aed0(0, 0);
    cr->FUN_00c1ad10(0);
    short b9 = cr->mFlags.mBit9;
    if (b9) {
        Container* list = (Container*)((Engine*)SP::NounManager())->FUN_00b1f9c0();
        uint32_t* it = list->mBegin;
        uint32_t* end = list->mEnd;
        for (; it != end; ++it)
            ((Creature*)*it)->FUN_00c1ad10(0);
    }
    return 1;
}

// @ 0x00d6d460
char __cdecl FUN_00d6d460(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)dt;
    Creature* cr = (Creature*)c;
    BehaviorState* st = (BehaviorState*)state;
    if (st != 0) {
        st->mEgg.mpObj = 0;
        st->mpPrev = 0;
    }
    st->mFlag04 = 0;
    st->mAnim = 0;
    short b9 = cr->mFlags.mBit9;
    if (b9 != 0) {
        Herd* herd = (Herd*)GetDesiredAvatarHerd(1);
        if (herd != 0) {
            void* member = herd->mpMember;
            if (member != 0) {
                st->mMode = 0;
                MatingSpatialView* sub = (MatingSpatialView*)((char*)member + 0x34);
                ((::cSPCreatureBase_s00c1_bad0*)cr)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(sub->GetPosition()), 0.1f, 1.0f);
                void* prev = st->mpPrev;
                if (member != prev) {
                    ((VFn_v)VSLOT(member, 0))(member);
                    st->mpPrev = member;
                    if (prev != 0)
                        ((VFn_v)VSLOT(prev, 4))(prev);
                }
            }
        }
        _ReadWriteBarrier();
        return 1;
    } else {
        st->mMode = 0;
        ((::cSPCreatureBase_s00c1_bad0*)cr)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(((float*)((SP::cNearNoun*)((COps_s00c0_4590*)cr)->FUN_00c04590())->GetPosition())), 0.5f, 2.0f);
    }
    return 1;
}

// @ 0x00d6d530
void __cdecl FUN_00d6d530(void* c, int p2, int p3, int p4, int p5, void* state, int p7, float dt)
{
    (void)p2; (void)p3; (void)p4; (void)dt;
    Creature* cr = (Creature*)c;
    BehaviorState* st = (BehaviorState*)state;
    if (p5 == 1 && st->mEgg.mpObj != 0)
        ((StateNode*)st->mEgg.mpObj)->mField1f0 = 0x7fffffff;
    if (st->mEgg.mpObj != 0) {
        _ReadWriteBarrier();
        ((StateNode*)st->mEgg.mpObj)->mFlagA5 = 0;
        void* sub = st->mEgg.mpObj ? (char*)st->mEgg.mpObj + 0x34 : 0;
        ((SP::cGonzagoPhysics*)SP::GonzagoPhysics())->EnableCreatureCollisions((SP::cSpatialObject*)sub);
    }
    ((CCB_s00c0_ce80*)cr)->d240();
    ((VFn_viii)VSLOT(c, 0x84))(c, 0, 0, 0);
    MatingObjectRef* previous = (MatingObjectRef*)st->mpPrev;
    if (previous)
        previous->Release();
    MatingObjectRef* egg = (MatingObjectRef*)st->mEgg.mpObj;
    if (egg)
        egg->Release();
}

// ---- the pair of creatures that mates (0x00d6d5c0)
class cAnimState;
int IsAnimRunning(cAnimState*);                                                               // 0x00d99550
unsigned char PlayIdleAnimation(cSPCreatureBase*, unsigned int, unsigned int);                // 0x00d99570
namespace SP { class cNest; }
bool FUN_00d40cc0(SP::cNest*);                                                                // 0x00d40cc0
void* PosseSim_Instance();                                                                    // 0x00d539d0
int __fastcall GetNumPosseMembers(void*);                                                     // 0x00d52df0
struct cTriggerMgr { int PostTrigger(int, int, int, unsigned int*, int, int); };              // 0x00ae0930
namespace SP { class cCreatureModeStrategy_s00d3_c970 { public: void SignalCreatureEvent(unsigned int eventId); }; }   // 0x00d3cdc0
namespace SP { class cCreatureModeStrategy; extern cCreatureModeStrategy* g_CreatureModeStrategy; }   // 0x0169e294
extern "C" void* CreatureModeStrategy() throw(...);                                           // 0x00d38840
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }                     // 0x01601760
namespace rw { namespace math { namespace fpu {
unsigned char operator==(const Vector3Template<float, 0>&, const Vector3Template<float, 0>&); // 0x004232c0
} } }
extern Vector3f g_169ed64;                                                                    // 0x0169ed64  the zero vector
struct cKillInfo {
    Creature* mpCreature;               // +0x00
    Creature* mpOther;                  // +0x04
    int       mField08;                 // +0x08
    int       mPad0c[3];
    cKillInfo(Creature* creature, Creature* other) : mpCreature(creature), mpOther(other), mField08(0) {}
};
class cCreatureModeStrategy_s00d3_9360 { public: void OnCreatureEvent(unsigned int eventID, cKillInfo* info); };   // 0x00d39360
struct MatePairState {
    int    mStep;                       // 0 and 1 wait for the mate, 2 mate
    int    mMatingStep;
    bool   mDone;                       // +0x08
    int    mAnimation;                  // +0x0c
};
static __forceinline Vector3f Difference(const Vector3f& a, const Vector3f& b)
{
    Vector3f r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3f Negated(const Vector3f& v)
{
    Vector3f r;
    r.x = -v.x;
    r.y = -v.y;
    r.z = -v.z;
    return r;
}
static __forceinline Vector3f Times(const Vector3f& v, const float& f)
{
    Vector3f r;
    r.x = v.x * f;
    r.y = v.y * f;
    r.z = v.z * f;
    return r;
}
static __forceinline void CopyTo(const Vector3f& v, cSPVector3& out)
{
    out.x = v.x;
    out.y = v.y;
    out.z = v.z;
}

// What the tick needs of the creature's bases: the slot that sets its target, and its cCombatant part.
struct MateTargeting {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7c(); virtual void v80();
    virtual void SetTarget(void* combatant, int, int);                    // +0x84
};
struct MateHead { uint8_t mData[0x5a8]; };
struct MateCombatant { void* mpVtable; };
struct MateBases : MateHead, MateCombatant {};

// The two creatures walk up to each other, face each other and mate.
// @ 0x00d6d5c0
bool MATE_LEAD_Tick(void* creature, int, int, unsigned, int, void* memory, int, float)
{
    MatePairState* const state = (MatePairState*)memory;
    switch (state->mStep) {
    case 2: {
        Creature* const self = (Creature*)creature;
        Creature* const mate = (Creature*)((Simulator_cCreatureBase*)self)->ApplyCombatTarget();
        if (!mate)
            return false;
        switch (state->mMatingStep) {
        case 0: {
            SP::cPlanetModel* const planet = SP::PlanetModel();
            const cSPVector3 matePosition = SpatialOf(mate).GetPosition();
            cSPVector3 mateGoal = SpatialOf(mate).GetPosition();
            cSPVector3 selfGoal = SpatialOf(self).GetPosition();
            cSPVector3 direction;
            SP::normalized_safe(&direction, &(const cSPVector3&)cSPVector3(Difference(selfGoal, matePosition)));
            if (direction == g_169ed64)
                CopyTo(Negated(SpatialOf(self).GetFacing()), direction);
            mateGoal = planet->DirectionToSurfaceOrWaterPosition(Difference(matePosition, Times(direction, SpatialOf(mate).SpatialSlot29())));
            selfGoal = planet->DirectionToSurfaceOrWaterPosition(Sum(matePosition, Times(direction, SpatialOf(self).SpatialSlot29())));
            ((::cSPCreatureBase_s00c1_bad0*)mate)->MoveToPointAndFacingAtSpeed(
                (void*)2, (Vec3f*)&mateGoal, (Vec3f*)&direction, 0.1f, SpatialOf(mate).SpatialSlot29());
            ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed(
                (void*)2, (Vec3f*)&selfGoal, (Vec3f*)&(const cSPVector3&)cSPVector3(Negated(direction)), 0.1f, SpatialOf(self).SpatialSlot29());
            state->mMatingStep = 1;
            break;
        }
        case 1:
            if (((CLocoObject*)&mate->mLoco)->IsNearGoal() && ((CLocoObject*)&self->mLoco)->IsNearGoal()) {
                ((VFn_v)VSLOT(&self->mLoco, 0xec))(&self->mLoco);
                ((VFn_v)VSLOT(&mate->mLoco, 0xec))(&mate->mLoco);
                if (TestFlag(self, 9)) {
                    Herd* const herd = (Herd*)GetDesiredAvatarHerd(1);
                    if (herd && herd->mpMember)
                        FUN_00d40cc0((SP::cNest*)herd->mpMember);
                }
                {
                    EggEventTarget target;
                    ((::Ns00ae08b0::cTriggerMgr*)SP::TribeRelationshipManager())->PostAction(
                        0x112aea10, (int)((CamInfo*)&target)->initDefault(&self->mLoco), 0);
                    ((CActTarget_s00ad_7ad0*)&target)->Dtor();
                }
                ((::cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CRG_LaidEgg", 1, 0, 0, 0, 0);
                ((SP::cCreatureModeStrategy_s00d3_c970*)CreatureModeStrategy())->SignalCreatureEvent(0x335dd8bb);
                switch (SP::sMathRandom.RandomUint32Uniform(4)) {
                case 0:
                    state->mAnimation = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x31527640, -1, 0);
                    ((cSPCreatureBase_s00c1_2310*)mate)->InterruptAnimation(0x31527641, -1, 0);
                    break;
                case 1:
                    state->mAnimation = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x4f39ea7, -1, 0);
                    ((cSPCreatureBase_s00c1_2310*)mate)->InterruptAnimation(0x4f39ece, -1, 0);
                    break;
                case 2:
                    state->mAnimation = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x4f39ead, -1, 0);
                    ((cSPCreatureBase_s00c1_2310*)mate)->InterruptAnimation(0x4f39ee6, -1, 0);
                    break;
                case 3:
                    state->mAnimation = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x4f39ebd, -1, 0);
                    ((cSPCreatureBase_s00c1_2310*)mate)->InterruptAnimation(0x4f39eef, -1, 0);
                    break;
                }
                ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0xd335362f, &cKillInfo(self, mate));
                ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0xd335362f, &cKillInfo(mate, self));
                *(uint32_t*)&self->mFlags |= 0x40;
                state->mMatingStep = 2;
            }
            break;
        case 2:
            if (self->FUN_00c12400(state->mAnimation)) {
                state->mDone = true;
                ((CreatureBase*)self)->FUN_00c02c20(GetNumPosseMembers(PosseSim_Instance()) + 1);
                ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0xd3353630, &cKillInfo(self, mate));
                ((cCreatureModeStrategy_s00d3_9360*)SP::g_CreatureModeStrategy)->OnCreatureEvent(0xd3353630, &cKillInfo(mate, self));
                return false;
            }
            break;
        case 3:
            if (self->FUN_00c123f0(0))
                return false;
            break;
        }
        break;
    }
    case 0:
    case 1: {
        Creature* const self = (Creature*)creature;
        void* const stimulus = ((Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(8, 0);
        Creature* const mate = (Creature*)GetAnimalFromStimulus((cStimulusContext*)stimulus);
        if (!stimulus || !mate)
            return false;
        if (state->mStep != 1 && ((unsigned char)IsAnimRunning((cAnimState*)stimulus)
            || (PlayIdleAnimation((cSPCreatureBase*)mate, 8, 0) && mate->mpBehaviorTree->mKey != 0x91bffc22))) {
            state->mStep = 1;
        } else if (mate->mpBehaviorTree->mKey == 0x91bffc22) {
            state->mStep = 2;
            state->mMatingStep = 0;
            ((MateTargeting*)self)->SetTarget(static_cast<MateCombatant*>((MateBases*)mate), 1, 0);
        }
        break;
    }
    }
    return true;
}

// globals this file uses, with the values the game starts with
float DAT_01582f8c = 15.0f;  // 0x01582f8c
Vector3f g_169ed64;           // 0x0169ed64
