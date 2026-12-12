// src/game/SPGonzago/SPSpaceGameBehaviorSlowDeath.cpp -- migrated from slice(s) s01033de0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPSpaceGameBehaviorSlowDeath.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPTimer.h"
#include "EA/Variant.h"
#include "SP/cSolarSystem.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char g_13f09b4[];
extern "C" char g_1499800[];
extern "C" char g_1499810[];
extern "C" char g_16df2f8[];
#include <math.h>
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V3_;
struct cCreaturePart_s00c4_1d60 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
struct cMoverTarget_s00c4_1d90 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetAngularDir(V3_ const&);  // 0x00c41d90
};
struct cInteractionAgent_s00ab_f0b0;
struct cInteraction_s00ab_f0b0 {  // defined in SPGonzago/Interaction.cpp
    bool AddAgent(cInteractionAgent_s00ab_f0b0*);  // 0x00abf640
};
void operator delete[](void*);  // 0x00f47380
struct cAnimatingCreature_s00a0_3da0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    float FUN_00a049f0(int);  // 0x00a049f0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    char e420();  // 0x00c0e420
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0

// ---- items of slice s01033de0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_13f09b4[];
extern "C" char g_1499800[];
extern "C" char g_1499810[];
extern "C" char g_16df2f8[];
#define PV(n) virtual void pv##n();
#define G_STR_16DF2F8    ((void*)g_16df2f8)
#define G_STR_SIMULATOR  ((void*)g_13f09b4)
#define G_VT_BEHAVIOUR_A ((uint32_t)g_1499810)
#define G_VT_BEHAVIOUR_B ((uint32_t)g_1499800)
struct PlanetModel {
    Vector3* DirectionToSurfacePosition(Vector3* out, const Vector3* pos);            // 0x00b815a0
};
struct Iface {                                  // reference-counted interface (+0x00 vtable)
    PV(0)
    virtual void pv1();                         // +0x04  Release
    virtual void pv2(int value);                // +0x08
    virtual void pv3(int value);                // +0x0c
    virtual bool pv4();                         // +0x10
};
struct ObjA0 {                                  // object looked up at +0xa0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29)
    PV(30) PV(31) PV(32)
    virtual void pv33(void* name, uint32_t value);   // +0x84
};
struct TuningSource {                           // object pointed at by +0x13c
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual bool pv9(uint32_t key, void** out); // +0x24
    virtual uint32_t pv10(uint32_t value);      // +0x28
};
struct Loco {                                   // locomotion sub-object
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual Vector3* pv11();                       // +0x2c  GetPosition
    PV(12) PV(13)
    virtual void pv14(const Vector3* pos);         // +0x38
};
struct Queryable {                              // object returned by the behaviour's vt+0x58 slot
    PV(0) PV(1)
    virtual Queryable* pv2(uint32_t tag);       // +0x08
    PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15)
    PV(16) PV(17) PV(18) PV(19) PV(20)
    virtual void pv21();                        // +0x54
    PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28) PV(29) PV(30) PV(31)
    PV(32) PV(33) PV(34) PV(35) PV(36) PV(37) PV(38) PV(39) PV(40) PV(41)
    PV(42) PV(43) PV(44) PV(45) PV(46) PV(47) PV(48) PV(49)
    virtual void pv50(int value);               // +0xc8
    uint8_t mPad04_to_c0[0xc0 - 0x04];
    Loco    mLoco;                              // +0xc0 (embedded sub-object)
    uint8_t mPadC4[0x130 - 0xc4];
    uint8_t mFlag130;                           // +0x130
};
struct SlowDeathTimer {                         // SP::cGonzagoTimer (0x20 bytes)
    uint8_t mPad00[0x20];
    void ctor();                                // 0x00b63890
    void dtor();                                // 0x00b638b0
};
struct SlowDeathCore {                          // 0xa0-byte cInteraction-derived behaviour object
    uint32_t mVt0;                              // +0x00
    uint32_t mVt4;                              // +0x04
    uint8_t  mPad08[0x74 - 0x08];
    int32_t  mMode;                             // +0x74
    SlowDeathTimer mTimer;                      // +0x78
    int32_t  mAnimId;                           // +0x98
    uint8_t  mPad9C[0xa0 - 0x9c];

    void baseCtor();                            // 0x00abf320
    void baseDtor();                            // 0x00abf190

    void* FUN_01033e60(uint8_t del);
};
struct AgentRefChunk;                           // blocks of the agent reference table
struct AgentRefEntry {                          // 8-byte entry inside a block
    void*    mAgent;                            // +0x00
    uint32_t mType;                             // +0x04
};
struct AgentRefChunk {
    uint32_t      mCount;                       // +0x00
    AgentRefEntry mEntries[1];                  // +0x04
};
struct AgentRef {                               // argument of RemoveAgent
    AgentRefChunk** mChunks;                    // +0x00
};
struct RemoveArgs {                             // 0x18-byte argument block of cInteraction::RemoveAgent
    void*    mRef;                              // +0x00
    uint32_t mIndex;                            // +0x04
    int32_t  mA;                                // +0x08
    int32_t  mB;                                // +0x0c
    int32_t  mC;                                // +0x10
    int32_t  mD;                                // +0x14
};
struct DeathLoco {                              // locomotion sub-object embedded at creature+0xc0
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual Vector3* pv11(int arg);                // +0x2c  GetPosition (the argument is unused)
    PV(12) PV(13)
    virtual Vector3* pv14(float a, float b);       // +0x38  surface position (used by SetDeathType)
};
struct AnimTimer {                              // creature->mNoAttackTimer (+0x5a8)
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5)
    virtual void  pv6(float value);             // +0x18  apply the queried animation time
    PV(7) PV(8) PV(9) PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17)
    PV(18) PV(19) PV(20) PV(21)
    virtual float pv22(uint32_t tag, int anim, void* pos);   // +0x58
};
struct Creature {                               // SP::cSPCreatureBase (partial view)
    uint8_t    mPad00[0xc0];
    DeathLoco  mLoco;                           // +0x0c0
    uint8_t    mPadC4[0x2b0 - 0xc4];
    int32_t    m2B0;                            // +0x2b0  animation-driver mode
    uint8_t    mPad2B4[0x5a8 - 0x2b4];
    AnimTimer* mNoAttackTimer;                  // +0x5a8
    uint8_t    mPad5AC[0xb54 - 0x5ac];
    void*      mB54;                            // +0xb54

    int      GetCurrentAnimationGUID();
    uint32_t PlayAnim(uint32_t anim, int32_t a, int32_t b);
};
struct B54 {                                    // object stored at creature+0xb54
};
struct DeathView {                              // SP::cSpaceGameBehaviorSlowDeath (behaviour side)
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual Queryable* pv22();                  // +0x58
    uint8_t  mPad5C[0x74 - 0x5c];
    int32_t  m74;                               // +0x74  death type / armed mode
    SlowDeathTimer mTimer;                      // +0x78  cGonzago/cSP timer pair
    int32_t  m98;                               // +0x98  current animation id
    uint8_t  mPad9C[0xa0 - 0x9c];
    ObjA0*   mObjA0;                            // +0xa0
};
struct Behavior {                               // large behaviour/editor subject
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
    PV(10) PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19)
    PV(20) PV(21)
    virtual Queryable* pv22();                  // +0x58

    uint32_t mVt4;                              // +0x04
    uint8_t  mPad08[0x60 - 0x08];
    Iface*   mIface60;                          // +0x60
    Iface*   mIface64;                          // +0x64
    Iface*   mIface68;                          // +0x68
    uint8_t  mPad6C[0x74 - 0x6c];
    int32_t  m74;                               // +0x74
    uint8_t  mPad78[0x90 - 0x78];
    Iface*   mIface90;                          // +0x90
    uint8_t  mPad94[0x98 - 0x94];
    int32_t  m98;                               // +0x98
    uint8_t  mPad9C[0xa0 - 0x9c];
    ObjA0*   mObjA0;                            // +0xa0
    uint8_t  mPadA4[0x130 - 0xa4];
    uint8_t  m130;                              // +0x130
    uint8_t  mPad131[0x13c - 0x131];
    TuningSource* mTuning13C;                   // +0x13c

    void baseRemoveAgent(RemoveArgs args);      // 0x00abedb0

    int  FUN_01033f50();
    void SetDeathType(int deathType);
    void FUN_01034950(int mode, int unused);
    void FUN_01034b90(void* star);

    bool   FUN_01033ea0(int value);
    void   RemoveAgent(AgentRef* ref, uint32_t index, int a2, int a3, int a4, int a5);
    void   FUN_010346e0();
    void   FUN_010347e0();
    void   FUN_01034810();
    void   FUN_01034840();
    void   FUN_01034880();
};
// ---- items of slice s01033de0 end

// @ 0x01033de0
void* FUN_01033de0()
{
    SlowDeathCore* p = (SlowDeathCore*)operator new[](0xa0, (char const*)G_STR_SIMULATOR, 0, 0, 0, 0);
    if (p != 0) {
        p->baseCtor();
        p->mVt0 = G_VT_BEHAVIOUR_A;
        p->mVt4 = G_VT_BEHAVIOUR_B;
        p->mMode = 0;
        p->mTimer.ctor();
        p->mAnimId = 0;
        return p;
    }
    return 0;
}

// @ 0x01033e60
void* SlowDeathCore::FUN_01033e60(uint8_t del)
{
    mVt0 = G_VT_BEHAVIOUR_A;
    mVt4 = G_VT_BEHAVIOUR_B;
    mTimer.dtor();
    baseDtor();
    if ((del & 1) != 0) {
        operator delete[](this);
    }
    return this;
}

// @ 0x01033ea0
bool Behavior::FUN_01033ea0(int value)
{
    bool result = ((cInteraction_s00ab_f0b0*)this)->AddAgent((cInteractionAgent_s00ab_f0b0*)value);
    Queryable* owner = pv22();
    if (owner != 0) {
        Queryable* agent = owner->pv2(0xce9f6639);
        if (agent != 0) {
            agent->pv21();
            Loco* loco = &agent->mLoco;
            Vector3 point;
            loco->pv14(((PlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition(&point, loco->pv11()));
            agent->mFlag130 = 0;
            ((::cCreaturePart_s00c4_1d60*)loco)->SetStimulusTarget((*(V3_ const*)(G_STR_16DF2F8)));
            ((::cMoverTarget_s00c4_1d90*)loco)->SetAngularDir((*(V3_ const*)(G_STR_16DF2F8)));
        }
    }
    return result;
}

// @ 0x01033f50
int Behavior::FUN_01033f50()
{
    DeathView* self = (DeathView*)this;
    Queryable* q = self->pv22();
    if (q == 0) {
        return 0;
    }
    Creature* c = (Creature*)q->pv2(0xce9f6639);
    if (c == 0) {
        return 0;
    }
    if (c->GetCurrentAnimationGUID() == 0x3cc7f55) {
        return 1;
    }
    if (!((CCM_s00c0_ddb0*)c)->e420() && ((cAnimatingCreature_s00a0_3da0*)c->mB54)->FUN_00a049f0(self->m98) < 1.0f) {
        return 1;
    }
    Vector3 buf;
    switch (self->m74) {
    case 1:
        c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 6, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
        return 0;
    case 2:
        c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 7, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
        return 0;
    case 3:
        // partial: retail normalises into the 0x4c frame slot and breaks out to the code after the
        // switch (shared with mode 6's alternate path); the exact animation index is not recovered.
        c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 0, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
        return 0;
    case 4:
        c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 0, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
        return 0;
    case 5:
        c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 7, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
        return 0;
    case 6:
        if (c->GetCurrentAnimationGUID() != 0x3cc80e8) {
            c->mNoAttackTimer->pv6(c->mNoAttackTimer->pv22(0xffffffff, 5, Vector3_Normalize((cSPVector3*)&buf, (cSPVector3 const*)(c->mLoco.pv11(0)))));
            return 0;
        }
        // partial: retail compares the cSPTimer elapsed time against 0x2711 and, while it is below,
        // plays animation 0x3cc838c (1, 0xffffffff) and stores the returned id into the behaviour's
        // animation-id slot (+0x98).
        self->m98 = c->PlayAnim(0x3cc838c, 1, 0xffffffff);
        return 0;
    default:
        // partial: modes 7 and 8 (the two "interrupt 0x4286319 / 0x428631a" paths) are not recovered.
        return 0;
    }
}

// @ 0x01034260
void Behavior::SetDeathType(int deathType)
{
    DeathView* self = (DeathView*)this;
    self->m74 = deathType;
    ((SP::cSPTimer*)&self->mTimer)->Restart();
    Queryable* q = self->pv22();
    if (q == 0) {
        return;
    }
    Creature* c = (Creature*)q->pv2(0xce9f6639);
    if (c == 0) {
        return;
    }
    bool retry = false;
    self->m98 = 0;
    switch (self->m74) {
    case 1:
        self->m98 = ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f35, 0xffffffff, 0);
        break;
    case 2:
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f55, 0xffffffff, 0);
        self->m98 = c->PlayAnim(0x3cc83ce, 1, 0xffffffff);
        break;
    case 3:
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f55, 0xffffffff, 0);
        self->m98 = c->PlayAnim(0x5c01ade, 1, 0xffffffff);
        retry = true;
        break;
    case 4:
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f55, 0xffffffff, 0);
        self->m98 = c->PlayAnim(0x3cc7fd0, 1, 0xffffffff);
        break;
    case 5:
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f55, 0xffffffff, 0);
        self->m98 = c->PlayAnim(0x3cc8401, 1, 0xffffffff);
        break;
    case 6:
        ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x3cc7f55, 0xffffffff, 0);
        self->m98 = c->PlayAnim(0x3cc80e8, 1, 0xffffffff);
        retry = true;
        break;
    case 7:
        self->m98 = ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x4286319, 0xffffffff, 0);
        c->m2B0 = 6;
        break;
    case 8:
        self->m98 = ((cSPCreatureBase_s00c1_2310*)c)->InterruptAnimation(0x428631a, 0xffffffff, 0);
        c->m2B0 = 6;
        break;
    default:
        break;
    }
    // partial: the trailing block re-arms the graphics state (globals 0x016df2f8/0x016df2fc/
    // 0x016df300 plus the locomotion surface position through the loco slot 0xdc call), releases the
    // temporary, calls FUN_00c0cff0(0) and - when the script above set `retry` - loops on
    // cPlanetModel::MakeRandomWorldPosition until FUN_00b7e3e0 accepts the point before calling
    // FUN_00c0cff0(2).  It is not reconstructed here.
    (void)retry;
}

// @ 0x010345b0
void Behavior::RemoveAgent(AgentRef* ref, uint32_t index, int a2, int a3, int a4, int a5)
{
    void* agent = ref->mChunks[index >> 7]->mEntries[index & 0x7f].mAgent;
    RemoveArgs args;
    args.mRef = ref;
    args.mIndex = index;
    args.mA = a2;
    args.mB = a3;
    args.mC = a4;
    args.mD = a5;
    baseRemoveAgent(args);
    if (agent != 0) {
        Queryable* query = ((Queryable*)agent)->pv2(0xce9f6639);
        if (query != 0) {
            query->pv50(0);
        }
    }
}

// globals this file uses, with the values the game starts with
extern "C" { char g_16df2f8[48]; }  // 0x016df2f8
