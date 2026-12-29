// src/game/SPGonzago/SPCreaturePersonality.cpp -- migrated from slice(s) s00d6e2e0, s00d6dea0, s00d6de50, s00d6de00, s00d6ddd0, s00d6f1c0, s00d6e3a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreaturePersonality.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SPGonzago/GonzagoCreatureHelpers.h"
#include "SP/cGameNounManager.h"
#include "SP/cBehaviorTreeData.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSPTimer.h"
#include "SP/cLocomotiveObject.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/GonzagoSystems.h"
struct Vec3f;
struct COps_s00c0_4590 {  // defined in SPGonzago/SmallFunctions.cpp
    void* FUN_00c04590();  // 0x00c04590
};
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
void FUN_00c12400();  // 0x00c12400
void FUN_00c123f0();  // 0x00c123f0
struct CreatureBase { int PlayAnimation(uint32_t id, bool stopCurrent, int slotArg); };  // 0x00c12190
namespace SP { struct Vec3; }
namespace SP {
struct cNearNoun {  // defined in SPGonzago/SPNest.cpp
    SP::Vec3 const* GetPosition();  // 0x00c6acc0
}; }
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
void SpeciesDB_Op2(void*);  // 0x004d47d0
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
namespace EA { namespace Random {
class RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
public:
    unsigned int RandomUint32Uniform(unsigned int);  // 0x00a68fb0
}; } }
struct cVarListEditor {  // defined in SPGonzago/_at_00bc0000.cpp
    void ClearSelection();  // 0x00bcb430
};
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
struct Simulator_cCreatureBase {                            // defined in SPGonzago/SPCreatureBase.cpp
    void* GetTargetAsCreature();                            // 0x00c0ee70
    int CountValid();                                       // 0x00c0f570
    unsigned int FindFirstValid();                          // 0x00c0f780
};
struct Spatial { struct ContextInfo* GetContext(); };       // 0x00c41ec0, SPGonzago/SPLinkMissingB.cpp
struct CLocoObject { bool IsNearGoal(); };                  // 0x00c42e20, SPGonzago/SPLocomotiveObject.cpp
struct Loco_s00d2_0610 { int* GetVelocity(); };             // 0x00d20610, SPGonzago/SmallFunctions.cpp
struct EntryState { unsigned int CurrentId(); };            // 0x00bc9b10, SPGonzago/_at_00bc0000.cpp
struct cAgentOrder;
struct cAgentOrderManager {                                 // defined in SPGonzago/_at_00bc0000.cpp
    cAgentOrder* FindNode(int key, bool (*pred)(void*, void*), void* ctx);  // 0x00bca620
};
namespace Simulator { class cCreatureBase { public: bool CheckTargetC(void* other); }; }  // 0x00c0b860
extern "C" char* __fastcall FUN_00c0bc00(void* self) throw(...);                         // 0x00c0bc00
extern "C" int __fastcall FUN_00c14940(char* self, int, int, int, int, int);             // 0x00c14940
extern "C" int __fastcall FUN_00c149c0(char* self, int, int, int, int, int);             // 0x00c149c0
struct cStreamSub_s00d99420;
struct cStreamTable_s00d99420;
cStreamSub_s00d99420* GetSlotSub(cStreamTable_s00d99420* table, unsigned int index);     // 0x00d99420
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }                // 0x01601760
#pragma pack(push, 1)
#pragma pack(pop)

// ---- items of slice s00d6e3a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define TC0(ret, name) ((ret(__thiscall*)(void*)) name)
#define TC1(ret, name) ((ret(__thiscall*)(void*, void*)) name)
#define TC2(ret, name) ((ret(__thiscall*)(void*, void*, void*)) name)
#define TC3(ret, name) ((ret(__thiscall*)(void*, void*, void*, void*)) name)
#define TCS(ret, params, name) ((ret(__thiscall*)params) name)
struct ThisStub {                                        // every member is a thiscall: this in ecx, the callee pops its own arguments
    __forceinline void* FUN_00d20610() { return ((Loco_s00d2_0610*)this)->GetVelocity(); }               // 0x00d20610
    __forceinline void* FUN_00c0ee70() { return ((Simulator_cCreatureBase*)this)->GetTargetAsCreature(); }  // 0x00c0ee70
    __forceinline void* FUN_00c41ec0() { return ((Spatial*)this)->GetContext(); }                        // 0x00c41ec0
    __forceinline void* FUN_00c0bc00() { return ::FUN_00c0bc00(this); }                                  // 0x00c0bc00
    __forceinline int FUN_00bc96a0(int a, int b) { return (int)((Stimuli*)this)->Find(a, b); }           // 0x00bc96a0
    __forceinline void* FUN_00c04590() { return ((COps_s00c0_4590*)this)->FUN_00c04590(); }              // 0x00c04590
    __forceinline char FUN_00c42e20() { return ((CLocoObject*)this)->IsNearGoal(); }                     // 0x00c42e20
    __forceinline int FUN_00c149c0(uint32_t anim, void* target, int a, int b) {                          // 0x00c149c0
        return ((int(__thiscall*)(void*, uint32_t, void*, int, int))::FUN_00c149c0)(this, anim, target, a, b);
    }
    char FUN_00bc9b50();   // 0x00bc9b50
    char FUN_00c0e0c0(int);   // 0x00c0e0c0
    __forceinline void FUN_00c14940(int anim, void* target, int a, int b) {                              // 0x00c14940
        ((void(__thiscall*)(void*, int, void*, int, int))::FUN_00c14940)(this, anim, target, a, b);
    }
};
extern "C" void*  BuildingTarget(void*) throw(...);                           // 0x00d99500 cdecl
void*  FUN_00c0f8a0(void*, uint32_t);                 // 0x00c0f8a0 thiscall (GetAt)
char   FUN_00c0e8d0(void*, void*, int);               // 0x00c0e8d0 thiscall
int __stdcall SP_IsValidNeighbourEntry(void* entry);  // 0x00c02600, called with the filter in ecx
extern "C" void** __fastcall FUN_00b3d850(void** self) throw(...);          // 0x00b3d850
struct ObjB;
int __stdcall FUN_00c03520(ObjB* obj);                // 0x00c03520 second neighbour filter, filter in ecx
extern "C" void** __fastcall FUN_00b3d870(void** self) throw(...);          // 0x00b3d870 (advance with FUN_00c03520)
bool   FUN_00d6e1a0(void* pEntry, void* pCreature);   // 0x00d6e1a0 cdecl
struct PlanetModelStub {
    void    FUN_00b81780(void* out, void* pos, float a, float b);     // 0x00b81780 MakeRandomWorldPosition (this in ecx, pops 16)
    Vector3* FUN_00b815a0(void* out, void* dir);                       // 0x00b815a0 DirectionToSurfacePosition (this in ecx, pops 8)
};
struct CreatureMoveStub {
};
float g_13ec480 = 0.2f;   // 0x013ec480
float            g_1471064;    // 0x01471064
float            g_147bc9c;    // 0x0147bc9c
float            g_147bc8c;    // 0x0147bc8c
float            g_147bc88;    // 0x0147bc88
float            g_1470f1c;    // 0x01470f1c
float            g_1473c70;    // 0x01473c70
extern const float kMaxSearchDistance = 3.402823466e+38f;  // FLT_MAX
unsigned char    g_1582df6;    // 0x01582df6
struct State {
    char   _p000[0x10];
    int    mField10;         // +0x10
    char   _p014[0x1a4 - 0x14];
    int    mMode;            // +0x1a4
    float  mAccum;           // +0x1a8
    void*  mpPartner;        // +0x1ac
    int    mAnim0;           // +0x1b0
    int    mAnim1;           // +0x1b4
};
#pragma pack(push, 1)
struct PState {
    int    mField0;          // +0x00
    int    mMode;            // +0x04
    float  mAccum;           // +0x08
    int    mAnim;            // +0x0c
    char   _p010[0x2d - 0x10];
    int    mField2d;         // +0x2d
};
#pragma pack(pop)
struct Holder {
    char   _p000[8];
    Stimuli mStimuli;        // +0x008
    char   _p1d0[0x600 - 0x1d0];
    State* mpState;          // +0x600
};
struct NIter {
    void** mpCur;            // +0x00
    void** mpEnd;            // +0x04
    void*  mpFilt;           // +0x08
};
struct Creature : StimulusTarget {
    char       _p004[0x0c0 - 0x004];
    cSpatialObject    mLoco;                         // +0x00c0
    char       _p120[0x5a8 - 0x120];
    char       mSub5a8[0xb20 - 0x5a8];        // +0x05a8
    void*      mpB20;                         // +0x0b20
    char       _p0b24[0xb4c - 0x0b24];
    Holder*    mpB4C;                         // +0x0b4c
    char       _p0b50[0xb58 - 0x0b50];
    uint32_t   mFlagsB58;                     // +0x0b58
    uint8_t    mByteB5C;                      // +0x0b5c
    uint8_t    _p0b5d;
    uint8_t    mByteB5E;                      // +0x0b5e
    char       _p0b5f[0x1124 - 0x0b5f];
    void**     mpBegin1124;                   // +0x1124
    void**     mpEnd1128;                     // +0x1128
    char       _p112c[0x140c - 0x112c];
    void**     mpBegin140c;                   // +0x140c
    void**     mpEnd1410;                     // +0x1410
};
// ---- items of slice s00d6e3a0 end

// ---- items of slice s00d6f1c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#pragma warning(disable : 4100)
namespace SP {
struct cBehaviorStimuli {
    uint8_t pad000[8];                                  // +0x00 .. +0x07

    void ClearAll(uint32_t mask, uint32_t flags);        // 0x00bc98f0
};
}
namespace SP {
struct cBehaviorTree {
    uint8_t        pad000[8];                           // +0x00 .. +0x07
    cBehaviorStimuli mStimuli;                          // +0x08
};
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
namespace SP {
float __cdecl PATROL_TOOFAR_Decide(cBehaviorActor* pActor, int, int, uint32_t flags); // 0x00d6f430
}
// ---- items of slice s00d6f1c0 end

// ---- items of slice s00d6ddd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
struct cBehaviorStimuliOwner {
};
class ICombatant {
public:
    PV2                                       // 0x00
    virtual void* ToSpatialObject();          // 0x08
    virtual void* ToGameData();               // 0x0c
    PV8 PV8 PV8 PV4 PV                         // 0x10..0x80
    virtual void SetCreatureTarget(void* a, void* b, void* c); // 0x84

    char mPad04[0xb4c - 0x04];
    cBehaviorStimuliOwner* mpBehavior;        // +0xb4c
};
// ---- items of slice s00d6ddd0 end

// ---- items of slice s00d6de00 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cNearNoun {
public:
};
static const float g_1470f1c_s00d6_de00 = 2.0f; // 0x01470f1c, 2.0f
// ---- items of slice s00d6de00 end

// ---- items of slice s00d6de50 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cBehaviorTreeData_s00d6_de50 {
    char mPad00[8];
    Stimuli mStimuli; // +0x08
};
struct Creature_s00d6_de50 {
    char mPad00[0xc0];
    cLocomotiveObject mLoco;              // +0xc0
    char mPad120[0xb4c - 0x120];
    cBehaviorTreeData_s00d6_de50* mpBTree;           // +0xb4c
};
// ---- items of slice s00d6de50 end

// ---- items of slice s00d6dea0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class ICombatant_s00d6_dea0 {
public:
    PV2                                       // 0x00
    virtual void* ToSpatialObject();          // 0x08
    virtual void* ToGameData();               // 0x0c
    PV8 PV8 PV8 PV4 PV                         // 0x10..0x80
    virtual void SetCreatureTarget(void* a, void* b, void* c); // 0x84
    bool Hover(bool enable);                  // 0x00c13a30
};
// ---- items of slice s00d6dea0 end

// ---- items of slice s00d6e2e0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1470f1c;                         // 0x01470f1c 2.0f
extern "C" void* GetOrderManager() throw(...);                          // 0x00bc9b00
struct Species {
    char  _p000[0x58c];
    float mf58c;                                // +0x58c
};
struct BehaviorTree {
    char     _p000[0x1d0];
    uint32_t mTypeId;                           // +0x1d0
};
struct Creature_s00d6_e2e0 {
    char  _p000[0xb20];
    void* mpSpecies;                            // +0xb20
};
struct Neighbor {
    char          _p000[0x135];
    uint8_t       mFlag135;                     // +0x135
    char          _p136[0xb4c - 0x136];
    BehaviorTree* mpTree;                       // +0xb4c
    char          _p0b50[0xb5e - 0xb50];
    uint8_t       mDead;                        // +0xb5e
};
struct NeighborList {
    char   _p000[0x40];
    void** mpBegin;                             // +0x40
    void** mpEnd;                               // +0x44
};
// ---- items of slice s00d6e2e0 end

// ---- items of slice s00d6dc40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct cNode_s00d6_dcf0 {
};
struct cSpatial_s00d6_ded0 { unsigned int m0; };
struct cHandle_s00d6_ded0 { unsigned int m0; };
struct cCreatureBase_s00d6_ded0 {
    PV8 PV8 PV2 PV                                   // v0..v18
    virtual unsigned int GetId();                    // slot 19, +0x4c
    PV8 PV4 PV                                       // v20..v32
    virtual void SetTarget(cHandle_s00d6_ded0*, int, int);  // slot 33, +0x84
    PV4 PV2                                          // v34..v39
    PV8 PV2                                          // v40..v49
    virtual void Stop(int);                          // slot 50, +0xc8
    char pad4[0xbc];                                 // total 0xc0
};
struct cCreaturePadC4_s00d6_ded0 { char padc4[0x4e4]; };
struct cCreature_s00d6_ded0 : cCreatureBase_s00d6_ded0, cSpatial_s00d6_ded0, cCreaturePadC4_s00d6_ded0, cHandle_s00d6_ded0 {
    char pad5ac[0x574];
    unsigned int mTribeId;                           // +0xb20
    char padb24[0x28];
    void* mpOrders;                                  // +0xb4c
    char padb50[0x8];
    unsigned int mFlags;                             // +0xb58
    char padb5c[0x2];
    bool mbBusy;                                     // +0xb5e
    cCreature_s00d6_ded0* Get();                     // 0x00c04590
    cCreature_s00d6_ded0* GetLeader();               // 0x00c00650
};
struct cNoun_s00d6_ded0 {
    cCreature_s00d6_ded0* GetLeader();               // 0x00c00650
};
struct cNounMgr_s00d6_ded0 {
    cNoun_s00d6_ded0* GetAvatar();                   // 0x00b1fdb0
    cNoun_s00d6_ded0* FindNounById(unsigned int);    // 0x00b23a40
};
struct behavior_stimuli_s00d6_ded0 {
    unsigned int m0;
    void* mpTarget;
    __forceinline void GetAny() { ((behavior_stimuli*)this)->GetAny(); }  // 0x00d997e0
};
__forceinline float ComputeBodyDistance_s00d6_ded0(cSpatial_s00d6_ded0* a, cSpatial_s00d6_ded0* b, unsigned int flags)  // 0x00d99ac0
{
    return ComputeBodyDistance((cSpatialObject*)a, (cSpatialObject*)b, flags);
}
// ---- items of slice s00d6dc40 end

// @ 0x00d6dcf0
bool __cdecl FUN_00d6dcf0(cNode_s00d6_dcf0* node, Creature* c)
{
    Creature* owner = (Creature*)((EntryState*)node)->CurrentId();
    Creature* cb = (Creature*)((ThisStub*)c)->FUN_00c04590();
    Creature* oa = (Creature*)((ThisStub*)owner)->FUN_00c04590();
    if (owner->mpB20 == c->mpB20 && oa == cb)
        return true;
    return false;
}

// ---- stand-ins for the creature-callback slice s00d6dc40 (from _at_00d60000.cpp) ----
typedef unsigned int u32;
struct cSpatial_s00d6dd30 { u32 m0; };
struct cHandle_s00d6dd30 { u32 m0; };
struct cNode_s00d6dd30;
struct cOrderMgr_s00d6dd30 {
    cNode_s00d6dd30* FindNode(int id, void* fn, void* arg);               // 0x00bca620
    cNode_s00d6dd30* Insert(int id, int n, int type, const char* name);   // 0x00bcb0b0
    void Attach(cNode_s00d6dd30* node, void* owner, int, int);            // 0x00bcb480
};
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

// @ 0x00d6dd30
bool FUN_00d6dd30(cCreature_s00d6dd30* c)
{
    cNode_s00d6dd30* node = (cNode_s00d6dd30*)((cAgentOrderManager*)GetOrderManager())->FindNode(0x053031f1, (bool (*)(void*, void*))FUN_00d6dcf0, c);
    if (node == 0) {
        node = ((cOrderMgr_s00d6dd30*)GetOrderManager())->Insert(0x053031f1, 2, 0x018eb45e, "PlayFight");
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

// @ 0x00d6ddd0
void __cdecl FUN_00d6ddd0(ICombatant* creature)
{
    creature->SetCreatureTarget(0, 0, 0);
    ((cVarListEditor*)creature->mpBehavior)->ClearSelection();
}

// @ 0x00d6de00
bool __cdecl FUN_00d6de00(cSPCreatureBase* creature)
{
    ((::cSPCreatureBase_s00c1_bad0*)creature)->MoveToPointAtSpeed((void*)2, (Vec3f*)((SP::cNearNoun*)creature->Get())->GetPosition(), 1.0f, g_1470f1c_s00d6_de00);
    ((Stimuli*)&creature->mB4c->mPlayer)->ClearAll(0x400, 0);
    return true;
}

// @ 0x00d6de50
bool __cdecl FUN_00d6de50(Creature_s00d6_de50* creature)
{
    if (creature->mLoco.IsNearGoal())
        return false;
    cStimulusContext* block = (cStimulusContext*)creature->mpBTree->mStimuli.Find(0x400, 0);
    if (block && GetStimulusCreature(block))
        return false;
    return true;
}

// @ 0x00d6dea0
void __cdecl FUN_00d6dea0(ICombatant_s00d6_dea0* creature)
{
    creature->SetCreatureTarget(0, 0, 0);
    creature->Hover(false);
}

// @ 0x00d6ded0
float FUN_00d6ded0(cCreature_s00d6_ded0* self, int, int, int, behavior_stimuli_s00d6_ded0* stim, bool* flag)
{
    cNoun_s00d6_ded0* noun = ((cNounMgr_s00d6_ded0*)SP::NounManager())->FindNounById(self->GetId());
    if (noun) {
        cCreature_s00d6_ded0* leader = noun->GetLeader();
        if (!leader->mbBusy && (void*)((SP::cSPCreatureBase*)leader)->GetTargetObject() != static_cast<cHandle_s00d6_ded0*>(self)) {
            if (stim)
                stim->GetAny();
            *flag = true;
            stim->mpTarget = static_cast<cHandle_s00d6_ded0*>(leader);
            if (ComputeBodyDistance_s00d6_ded0(leader, self, 1) < 2.0f)
                return 1.0f;
        }
    }
    return 0.0f;
}

// The epic predator that guards its herd, reduced to what the guard behavior uses.
namespace EpicGuard {
struct Locomotive {
    PV8 PV2 PV                                       // 0x00..0x28
    virtual const Vector3* GetPosition();            // +0x2c
    PV8 PV8 PV                                       // 0x30..0x70
    virtual float GetBodyRadius();                   // +0x74
};
struct Herd {
    char  pad000[0x108];
    float mfRadius;                                  // +0x108
    const Vector3* GetPosition() { return (const Vector3*)((SP::cNearNoun*)this)->GetPosition(); }
};
struct Predator {
    char       pad000[0xc0];
    Locomotive mLocomotive;                          // +0xc0
    char       pad0c4[0x110 - 0xc4];
    uint32_t   mFlags;                               // +0x110
    char       pad114[0x137 - 0x114];
    bool       mbStopped;                            // +0x137
    char       pad138[0xf90 - 0x138];
    bool       mbAngry;                              // +0xf90

    bool Hover(bool bEnable);                                     // 0x00c13a30
    __forceinline int  PlayAnimation(uint32_t nAnimID, bool bLoop, int nFlags) { return ((CreatureBase*)this)->PlayAnimation(nAnimID, bLoop, nFlags); }
    __forceinline bool AnimationFinished(int nFlags) { return ((bool(__thiscall*)(void*, int))FUN_00c123f0)(this, nFlags); }
    Herd* GetHerd() { return (Herd*)((COps_s00c0_4590*)this)->FUN_00c04590(); }
    bool IsNearGoal() { return ((CLocoObject*)&mLocomotive)->IsNearGoal(); }
    void MoveToPointAtSpeed(int nSpeed, const Vector3* pPoint, float fArrivalRadius, float fRadius)
    {
        ((cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)nSpeed, (Vec3f*)pPoint, fArrivalRadius, fRadius);
    }
};
enum State { kStateArrive = 0, kStateWait = 1, kStateIdleAnimation = 2, kStateAggressiveAnimation = 3 };
__forceinline const float& Max(const float& a, const float& b) { return a < b ? b : a; }
}
namespace SP { uint32_t PickAggressiveEpicAnimation(void* pCreature); }                                      // 0x00d7a060
void ProjectToSurface(rw::math::fpu::Vector3Template<float, 0> const*, rw::math::fpu::Vector3Template<float, 0>*);  // 0x00d99e20

// @ 0x00d6df70
// SP::EPIC_PREDATOR_GUARD_Tick: walk to a point near the herd, play a few animations there, then pick the next point.
bool EPIC_PREDATOR_GUARD_Tick(void* pNoun, int, int, uint32_t nStimuli, int, int* pState)
{
    EpicGuard::Predator* const self = (EpicGuard::Predator*)pNoun;

    if ((uint32_t)*pState > EpicGuard::kStateAggressiveAnimation)
        return true;

    switch (*pState) {
    case EpicGuard::kStateArrive:
        if (self->IsNearGoal()) {
            self->Hover(false);
            if (self->mbStopped || (self->mFlags & 0x1000)) {
                if (!self->mbAngry && !(nStimuli & 0x180000)) {
                    *pState = EpicGuard::kStateWait;
                    return true;
                }

                const int nRoll = SP::sMathRandom.RandomUint32Uniform(1000);
                if (nRoll < 450) {
                    self->PlayAnimation(0x027844ad, true, -1);
                    *pState = EpicGuard::kStateIdleAnimation;
                    return true;
                }
                if (nRoll < 700) {
                    self->PlayAnimation(0x03139a53, true, -1);
                    *pState = EpicGuard::kStateIdleAnimation;
                    return true;
                }
                const uint32_t nAnimID = SP::PickAggressiveEpicAnimation(self);
                self->PlayAnimation(nAnimID, true, -1);
                *pState = EpicGuard::kStateAggressiveAnimation;
            }
        }
        break;

    case EpicGuard::kStateWait:
        if (self->mbAngry || (nStimuli & 0x180000))
            *pState = EpicGuard::kStateArrive;
        break;

    case EpicGuard::kStateIdleAnimation:
    case EpicGuard::kStateAggressiveAnimation:
        if (self->AnimationFinished(0)) {
            *pState = EpicGuard::kStateArrive;

            EpicGuard::Herd* const pHerd = self->GetHerd();
            const float fRadius = EpicGuard::Max(pHerd->mfRadius, 30.0f);
            Vector3 point;
            ((PlanetModelStub*)SP::PlanetModel())->FUN_00b81780(
                &point, (void*)((nStimuli & 0x8400) ? self->mLocomotive.GetPosition() : pHerd->GetPosition()), 5.0f, fRadius);
            ProjectToSurface((const rw::math::fpu::Vector3Template<float, 0>*)self->mLocomotive.GetPosition(),
                             (rw::math::fpu::Vector3Template<float, 0>*)&point);
            self->MoveToPointAtSpeed(2, &point, self->mLocomotive.GetBodyRadius() * 0.5f, self->mLocomotive.GetBodyRadius());
            self->Hover(true);
        }
        break;
    }
    return true;
}

struct cObject_s00d6e1a0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint32_t nType);                  // +0x0c
};
struct cCreatureTarget_s00d6e1a0 {                       // the object as type 0x01186577
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* GetPosition();                  // +0x2c
    char pad04[0x70 - 4];
    bool mbAvailable;                                    // +0x70
};
struct cItem_s00d6e1a0 {                                 // the object as type 0x0398420d
    char pad000[0x108];
    void* mpOwner;                                       // +0x108
    char pad10c[0x110 - 0x10c];
    int mState;                                          // +0x110
};
struct cEntry_s00d6e1a0 {
    int m00;
    bool mbEnabled;                                      // +0x04
    cObject_s00d6e1a0* mpObject;                         // +0x08
};
struct cCreatureView_s00d6e1a0 {
    char pad000[0xb4c];
    char* mpBrain;                                       // +0xb4c (its stimuli are at +8)
};
unsigned char __fastcall FUN_00c13c60(struct CCreature* pCreature, void*, int* pTarget, unsigned char, unsigned char);  // 0x00c13c60
extern "C" void* FUN_00c9f060(void* p) throw(...);       // 0x00c9f060

static __forceinline void* CastObject_s00d6e1a0(cObject_s00d6e1a0* pObject, uint32_t nType)
{
    return pObject ? pObject->Cast(nType) : 0;
}

// @ 0x00d6e1a0
// Should the creature be told to go to the object of this entry? If so, add a stimulus (kind 0x40000) for it.
bool FUN_00d6e1a0(void* pEntry, void* pCreature)
{
    cEntry_s00d6e1a0* const entry = (cEntry_s00d6e1a0*)pEntry;
    cCreatureTarget_s00d6e1a0* const target = (cCreatureTarget_s00d6e1a0*)CastObject_s00d6e1a0(entry->mpObject, 0x01186577);
    cItem_s00d6e1a0* const item = (cItem_s00d6e1a0*)CastObject_s00d6e1a0(entry->mpObject, 0x0398420d);

    if (target && entry->mbEnabled && target->mbAvailable
        && ((unsigned char(__thiscall*)(void*, void*, unsigned char, unsigned char))&FUN_00c13c60)(pCreature, target, 0, 1)
        && (item == 0 || item->mpOwner == 0 || item->mpOwner == pCreature)) {
        SP::cNearNoun* const home = (SP::cNearNoun*)((COps_s00c0_4590*)pCreature)->FUN_00c04590();
        const float* const pos = target->GetPosition();
        const float* const homePos = (const float*)home->GetPosition();
        const float dx = homePos[0] - pos[0];
        const float dy = homePos[1] - pos[1];
        const float dz = homePos[2] - pos[2];
        if (!(100.0f > dz * dz + dy * dy + dx * dx)) {
            if (item && (item->mState == 1 || item->mState == 3))
                return false;
            Stimulus* const stimulus = ((Stimuli*)(((cCreatureView_s00d6e1a0*)pCreature)->mpBrain + 8))
                ->Add(0, 0x40000, 10.0f, (StimulusTarget*)FUN_00c9f060(item));
            if (stimulus) {
                stimulus->pad0c[0] = 4;
                return true;
            }
        }
    }
    return false;
}

// @ 0x00d6e2e0
float __cdecl PLAY_FIGHT_Decide(Creature_s00d6_e2e0* self, int a1, int a2, int a3, void* stimuli, char* out, int a6, void* p7)
{
    (void)a1; (void)a2; (void)a3; (void)stimuli; (void)out; (void)a6; (void)p7;

    if (TCS(void*, (void*, int), (void* (__cdecl*)(void*, int))&SpeciesDB_Op2)(self->mpSpecies, 0x1f)
        && !(g_1470f1c > ((Species*)self->mpSpecies)->mf58c)) {
        void* node = ((cAgentOrderManager*)GetOrderManager())->FindNode(0x53031f1, (bool (*)(void*, void*))FUN_00d6dcf0, self);
        if (node == 0) {
            NeighborList* list = (NeighborList*)((ThisStub*)(self))->FUN_00c04590();
            void** p = list->mpBegin;
            void** end = list->mpEnd;
            for (; p != end; ++p) {
                Neighbor* c = (Neighbor*)*p;
                if (((SP::cSPCreatureBase*)c)->IsAdult()
                    && c->mFlag135 != 0
                    && c->mDead == 0
                    && c->mpTree->mTypeId == 0x2d876b9u)
                    return 1.0f;
            }
        } else {
            if (!((ThisStub*)(node))->FUN_00bc9b50())
                return 1.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}

enum { kPlayFightWait, kPlayFightApproach, kPlayFightAnimate };   // State::mMode of a play fight
struct cPlayFighterHead { char pad000[0x5a8]; };
struct cPlayTarget { int m00; };                             // the part of a creature that an action is aimed at
struct cPlayFighter : cPlayFighterHead, cPlayTarget {};      // +0x5a8
struct cHeading : Vector3 {
    __forceinline cHeading(float fX, float fY, float fZ) { x = fX; y = fY; z = fZ; }
    __forceinline cHeading(const cHeading& other) { x = other.x; y = other.y; z = other.z; }
};
static __forceinline cHeading HeadingTo(const Vector3& from, const Vector3& to)
{
    const cHeading heading(to.x - from.x, to.y - from.y, to.z - from.z);
    return cHeading(heading);
}
// @ 0x00d6e3a0
// Two creatures play at fighting: they wait, walk to two points beside each other, turn to face one another and play a
// fight animation each.  Returns false when the behavior is over.
bool __cdecl PLAY_FIGHT_Tick(Creature* self, int, int, int, int, int, int, float dt)
{
    State* const pState = self->mpB4C->mpState;
    if (pState->mMode != kPlayFightWait && pState->mField10 == 1)
        return false;

    Creature* const pPartner = (Creature*)pState->mpPartner;
    if (self == pPartner)
        return true;

    SP::cNearNoun* const pHome = (SP::cNearNoun*)((ThisStub*)self)->FUN_00c04590();
    switch (pState->mMode) {
    case kPlayFightWait:
        pState->mAccum -= dt;
        if (pState->mAccum < 0.0f)
            return false;
        if (((ThisStub*)pState)->FUN_00bc9b50()) {
            pState->mMode = kPlayFightApproach;
            Vector3 position, partnerPosition;
            ((PlanetModelStub*)SP::PlanetModel())->FUN_00b81780(&position, (void*)pHome->GetPosition(), 5.0f, 10.0f);
            ((PlanetModelStub*)SP::PlanetModel())->FUN_00b81780(&partnerPosition, &position, 5.0f, 5.0f);
            Vector3 facing, partnerFacing;
            {
                const cHeading heading = HeadingTo(position, partnerPosition);
                ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&position,
                    (Vec3f*)SP::normalized_safe(&facing, &heading), g_13ec480, 1.0f);
            }
            {
                const cHeading heading = HeadingTo(partnerPosition, position);
                ((::cSPCreatureBase_s00c1_bad0*)pPartner)->MoveToPointAndFacingAtSpeed((void*)2, (Vec3f*)&partnerPosition,
                    (Vec3f*)SP::normalized_safe(&partnerFacing, &heading), g_13ec480, 1.0f);
            }
        }
        break;

    case kPlayFightApproach:
        if (((ThisStub*)&self->mLoco)->FUN_00c42e20() && ((ThisStub*)&pPartner->mLoco)->FUN_00c42e20()) {
            pState->mMode = kPlayFightAnimate;
            ((SP::cBehaviorActor*)self)->PushTargetAction((cPlayTarget*)(cPlayFighter*)pPartner, 1, 0);
            ((SP::cBehaviorActor*)pPartner)->PushTargetAction((cPlayTarget*)(cPlayFighter*)self, 1, 0);
            const uint32_t nRoll = SP::sMathRandom.RandomUint32Uniform(2);
            pState->mAnim0 = ((ThisStub*)self)->FUN_00c149c0(nRoll ? 0x530282b : 0x530282c, &pPartner->mLoco, -1, -1);
            const uint32_t nPartnerRoll = SP::sMathRandom.RandomUint32Uniform(2);
            pState->mAnim1 = ((ThisStub*)pPartner)->FUN_00c149c0(nPartnerRoll ? 0x530282d : 0x530282e, &self->mLoco, -1, -1);
        }
        break;

    case kPlayFightAnimate:
        if (TCS(bool, (void*, int), (bool (__cdecl*)(void*, int))&FUN_00c12400)(self, pState->mAnim0)
            && TCS(bool, (void*, int), (bool (__cdecl*)(void*, int))&FUN_00c12400)(pPartner, pState->mAnim1))
            return false;
        break;
    }
    return true;
}

__forceinline float LengthSquared(const Vector3& v)
{
    return v.x * v.x + (v.y * v.y + v.z * v.z);
}
__forceinline float PositionDistanceSquared(const Vector3& a, const Vector3& b)
{
    Vector3 offset;
    offset.x = a.x - b.x;
    offset.y = a.y - b.y;
    offset.z = a.z - b.z;
    float distanceSquared = offset.x * offset.x;
    distanceSquared += offset.y * offset.y;
    distanceSquared += offset.z * offset.z;
    return distanceSquared;
}
// @ 0x00d6e680
float __cdecl FUN_00d6e680(Creature* self, int a1, int a2, int a3, behavior_stimuli* stimuli, char* out)
{
    (void)a1; (void)a2; (void)a3;
    Creature* creature = self;
    Creature* avatar = (Creature*)BuildingTarget(SP::NounManager()->GetAvatar());
    if (avatar != 0) {
        void* ownCombatant = creature ? (void*)&creature->mSub5a8 : 0;
        if (((SP::cSPCreatureBase*)avatar)->GetTargetObject() != ownCombatant) {
            if (stimuli != 0)
                stimuli->GetAny();
            *out = 1;
            void* __restrict target = &avatar->mSub5a8;
            stimuli->mField04 = target;
            float distance = ComputeBodyDistance(&avatar->mLoco, creature ? &creature->mLoco : 0, 1);
            if (distance < g_1471064) {
                Vector3* velocity = (Vector3*)((ThisStub*)(void*)&avatar->mLoco)->FUN_00d20610();
                if (LengthSquared(*velocity) > g_147bc9c) {
                    cSpatialObject* goal = (cSpatialObject*)((ThisStub*)(void*)&creature->mLoco)->FUN_00c41ec0();
                    if (goal->mField5c != 0) {
                        Vector3* position = ((Vector3*(__thiscall*)(void*))(*(void***)&avatar->mLoco)[0x2c / 4])(&avatar->mLoco);
                        if (PositionDistanceSquared(*(Vector3*)&goal->mPos, *position) < distance)
                            return 0.0f;
                    }
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

// @ 0x00d6e7c0
float __cdecl FUN_00d6e7c0(Creature* self, int a1, int a2, int a3, behavior_stimuli* stimuli, char* out, int a6, PState* p7)
{
    (void)a1; (void)a2; (void)a3; (void)a6;
    if (stimuli != 0)
        stimuli->GetAny();
    *out = 1;

    void* uVar2 = GetSlotSub((cStreamTable_s00d99420*)((char*)self->mpB4C + 0x1d0),
                             p7->mField2d);
    CopyStimulusFlat((const sStimulusFlat*)uVar2, (sStimulusRotated*)stimuli);

    void* piVar1 = stimuli->mField04;
    cSPCreatureBase* arg = piVar1
        ? ((cSPCreatureBase*(__thiscall*)(void*, uint32_t)) (*(void***)piVar1)[0x5c / 4])
              (piVar1, 0xce9f6639u)
        : 0;
    cSPCreatureBase* pcVar3 = ExtinguishTarget(arg);

    cSpatialObject* pfVar6 = pcVar3 ? &pcVar3->mLocomotive : 0;

    if (pfVar6 == 0) {
        if (((Stimuli*)(&self->mpB4C->mStimuli))->Find(0x4000000, 0)) {
            void* av = ((SP::cGameNounManager*)(SP::NounManager()))->GetAvatar();
            pcVar3 = (cSPCreatureBase*)av;
            pfVar6 = av ? &((cSPCreatureBase*)av)->mLocomotive : 0;
            void* av2 = ((SP::cGameNounManager*)(SP::NounManager()))->GetAvatar();
            void* val = av2 ? (void*)&((Creature*)av2)->mSub5a8 : 0;
            stimuli->mField04 = val;
        }
    }

    if (pcVar3 != 0) {
        void* t = ((Simulator_cCreatureBase*)pcVar3)->GetTargetAsCreature();
        if (t != (void*)self) {
            float thr = g_147bc88;
            void* iv = SP::SpeciesRelationshipManager();
            if (iv != 0) {
                int r = ((Goal*)(iv))->Resolve(FUN_00c0bc00(self), (void*)self, (void*)pcVar3);
                if (r == 4 || r == 6)
                    thr = g_1470f1c;
            }
            float res = ComputeBodyDistance(pfVar6, self ? &self->mLoco : 0, 1);
            if (res < thr)
                return 1.0f;
        }
    }
    return 0.0f;
}

// 0x00449c20: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-08f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}
namespace SP {
Vector3* TangentToSphere(Vector3* out, const Vector3& center, float radius, const Vector3& point, const Vector3& direction);   // 0x00699800
}
// The two functions above as their callers use them: they return the vector by value.
typedef cSPVector3 (__cdecl* NormalizeFunction)(const Vector3& v);
typedef cSPVector3 (__cdecl* TangentFunction)(const Vector3& center, float radius, const Vector3& point, const Vector3& direction);
#define NORMALIZED(v) ((NormalizeFunction)&SP::normalized_safe)(v)
#define TANGENT_TO_SPHERE(center, radius, point, direction) ((TangentFunction)&SP::TangentToSphere)(center, radius, point, direction)

__forceinline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }
static __forceinline Vector3 StepFrom(const Vector3& step, const Vector3& from)
{
    Vector3 result;
    result.x = from.x + step.x;
    result.y = from.y + step.y;
    result.z = from.z + step.z;
    return result;
}
static __forceinline Vector3 Translated(const Vector3& v, const Vector3& offset)
{
    Vector3 result;
    result.x = v.x + offset.x;
    result.y = v.y + offset.y;
    result.z = v.z + offset.z;
    return result;
}
static __forceinline Vector3 Scaled(const Vector3& v, float factor)
{
    Vector3 result;
    result.x = v.x * factor;
    result.y = v.y * factor;
    result.z = v.z * factor;
    return result;
}
static __forceinline Vector3 Opposite(const Vector3& v)
{
    Vector3 result;
    result.x = -v.x;
    result.y = -v.y;
    result.z = -v.z;
    return result;
}
// SP::cSPCreatureBase::IsAvatarSpecies is slot 52 (+0xd0) in retail; the generated class puts it one slot later.
static __forceinline bool IsAvatarSpecies(Creature* creature) { return ((bool(__thiscall*)(void*))(*(void***)creature)[0xd0 / 4])(creature); }

enum { kPersonalSpaceWarn, kPersonalSpaceMakeRoom, kPersonalSpaceArrive };   // PState::mMode of a creature that is too close to another

// @ 0x00d6e910
// SP::PERSONAL_SPACE_Tick: the creature warns its target, steps away from it (behind it when the two touch) and then
// turns to it again.  Returns false when the behavior is over.
bool __cdecl PERSONAL_SPACE_Tick(Creature* self, int, int, int, int, PState* pState, int, float dt)
{
    SP::cSPCreatureBase* const pTarget = (SP::cSPCreatureBase*)ExtinguishTarget((cSPCreatureBase*)((ThisStub*)self)->FUN_00c0ee70());
    if (pTarget == 0)
        return false;
    if (((ThisStub*)pTarget)->FUN_00c0ee70() == self)
        return false;

    switch (pState->mMode) {
    case kPersonalSpaceWarn:
        if (!(ComputeBodyDistance((cSpatialObject*)(SP::cSpatialObject*)pTarget, self ? &self->mLoco : 0, 1) < 1.0f)) {
            if (pState->mAnim == 0 || TCS(bool, (void*, int), (bool (__cdecl*)(void*, int))&FUN_00c123f0)(self, pState->mAnim)) {
                pState->mAnim = 0x4212960;
                ((ThisStub*)self)->FUN_00c14940(0x4212960, (SP::cSpatialObject*)pTarget, -1, -1);
            }
            pState->mAccum += dt;
            if (!(pState->mAccum > 5.0f))
                break;
        }
        pState->mMode = kPersonalSpaceMakeRoom;
        break;

    case kPersonalSpaceMakeRoom: {
        const SP::cSpatialObject& target = *pTarget;
        const SP::cSpatialObject& body = (const SP::cSpatialObject&)self->mLoco;
        const float fTargetRadius = ((SP::cSpatialObject&)target).SpatialSlot29();
        const float fRadii = ((SP::cSpatialObject&)body).SpatialSlot29() + fTargetRadius;
        const float fGap = IsAvatarSpecies(self) ? 1.0f : 7.5f;
        float fRange = fGap + fRadii;
        const float fDistance = fGap + fRadii;

        const cSPVector3& targetPosition = target.GetPosition();
        cSPVector3 direction, position;
        {
            const cHeading heading(HeadingTo(targetPosition, body.GetPosition()));
            SP::normalized_safe(&direction, &heading);
        }
        {
            const cSPVector3 step(Scaled(direction, fRange));
            position = Translated(target.GetPosition(), step);
        }
        if (ComputeBodyDistance((cSpatialObject*)&body, (cSpatialObject*)&target, 1) < 1.0f) {
            fRange = fDistance + 1.0f;
            direction = Opposite(target.GetFacing());
            position = TANGENT_TO_SPHERE(target.GetPosition(), ((SP::cSpatialObject&)target).SpatialSlot29(), body.GetPosition(), direction);
            {
                const cHeading heading(HeadingTo(target.GetPosition(), position));
                direction = NORMALIZED(heading);
            }
            const cSPVector3 step(Scaled(direction, fRange));
            position = Translated(target.GetPosition(), step);
        }

        const cSPVector3& start = body.GetPosition();
        ProjectToSurface(&start, &position);
        if (LengthSquared(HeadingTo(position, start)) < 1.52587890625e-05f) {
            const cHeading heading(HeadingTo(start, target.GetPosition()));
            const Vector3& step = Scaled(NORMALIZED(heading), fRange);
            position = StepFrom(step, target.GetPosition());
            ProjectToSurface(&start, &position);
        }
        cSPVector3 surface;
        ((::cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAndFacingAtSpeed((void*)2,
            (Vec3f*)((PlanetModelStub*)SP::PlanetModel())->FUN_00b815a0(&surface, &position), (Vec3f*)&body.GetFacing(), 1.0f, 2.0f);
        ((cSpatialObject*)((ThisStub*)&self->mLoco)->FUN_00c41ec0())->mField5c = 4;
        pState->mMode = kPersonalSpaceArrive;
        break;
    }

    case kPersonalSpaceArrive:
        if (((ThisStub*)&self->mLoco)->FUN_00c42e20())
            return false;
        self->mByteB5C = 0;
        if (!((EpicGuard::Predator*)self)->mbStopped && !(((EpicGuard::Predator*)self)->mFlags & 0x1000))
            ((CreatureBase_s00c1_4350*)self)->UpdateLocomotion(0);
        else if (!((ThisStub*)self)->FUN_00c0e0c0(0x26f1f86))
            ((ThisStub*)self)->FUN_00c14940(0x26f1f86, (SP::cSpatialObject*)pTarget, -1, -1);
        break;
    }
    return true;
}

// @ 0x00d6eeb0
float __cdecl FUN_00d6eeb0(Creature* self)
{
    if (((Simulator_cCreatureBase*)self)->CountValid() > 0)
        return 0.0f;

    NIter it;
    it.mpCur = self->mpBegin140c;
    it.mpEnd = self->mpEnd1410;
    if (it.mpCur == it.mpEnd)
        return 0.0f;

    if (!((char(__thiscall*)(void*, void*))FUN_00c03520)(&it.mpFilt, *it.mpCur))
        FUN_00b3d870((void**)&it);

    while (it.mpCur != it.mpEnd) {
        void* e = *it.mpCur;
        if (FUN_00d6e1a0(e, (void*)self))
            return 1.0f;
        do {
            it.mpCur = it.mpCur + 1;
            if (it.mpCur == it.mpEnd)
                return 0.0f;
        } while (!((char(__thiscall*)(void*, void*))FUN_00c03520)(&it.mpFilt, *it.mpCur));
    }
    return 0.0f;
}

// @ 0x00d6ef50
float __cdecl FUN_00d6ef50(Creature* self)
{
    if (((Simulator_cCreatureBase*)self)->CountValid() > 0) {
        uint32_t idx = ((Simulator_cCreatureBase*)self)->FindFirstValid();
        Creature* combatant = (Creature*)TCS(void*, (void*, uint32_t), FUN_00c0f8a0)((void*)self, idx);
        if (combatant == 0
            || (combatant = (Creature*)((void*(__thiscall*)(void*, int))
                    (*(void***)combatant)[0xb8 / 4])((void*)combatant, 0x398420d)) == 0
            || *(int*)((char*)combatant + 0x110) != 4)
        {
            NIter it;
            it.mpCur = self->mpBegin1124;
            it.mpEnd = self->mpEnd1128;
            if (it.mpCur == it.mpEnd)
                return 0.0f;

            if (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur))
                FUN_00b3d850((void**)&it);

            while (it.mpCur != it.mpEnd) {
                int* e = (int*)*it.mpCur;
                Creature* owner = (Creature*)e[2];
                if (owner->mpB20 != self->mpB20
                    && ((Simulator::cCreatureBase*)self)->CheckTargetC(owner)
                    && *(char*)((char*)e + 4) != 0
                    && (owner->mByteB5E == 0 || g_1582df6 != 0))
                {
                    Stimulus* r = self->mpB4C->mStimuli.Add(0, 0x40000, g_1473c70, owner);
                    if (r != 0) {
                        r->pad0c[0] = 3;
                        return 1.0f;
                    }
                }
                do {
                    it.mpCur = it.mpCur + 1;
                    if (it.mpCur == it.mpEnd)
                        return 0.0f;
                } while (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur));
            }
        }
    }
    return 0.0f;
}

// @ 0x00d6f090
float __cdecl FUN_00d6f090(Creature* self)
{
    if (((Simulator_cCreatureBase*)self)->CountValid() > 0) {
        NIter it;
        it.mpCur = self->mpBegin1124;
        it.mpEnd = self->mpEnd1128;
        if (it.mpCur == it.mpEnd)
            return 0.0f;

        if (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur))
            FUN_00b3d850((void**)&it);

        while (it.mpCur != it.mpEnd) {
            int* e = (int*)*it.mpCur;
            Creature* owner = (Creature*)e[2];
            if (owner->mpB20 != self->mpB20
                && ((unsigned char)(self->mFlagsB58 >> 8) & 1) == 0
                && TCS(char, (void*, void*, int), FUN_00c0e8d0)((void*)self, (void*)owner, 4)
                && ((unsigned char)(owner->mFlagsB58 >> 9) & 1) != 0
                && *(char*)((char*)e + 4) != 0)
            {
                Stimulus* r = self->mpB4C->mStimuli.Add(0, 0x40000, kMaxSearchDistance, owner);
                if (r != 0) {
                    r->pad0c[0] = 6;
                    r->pad0c[1] = ((Simulator_cCreatureBase*)self)->FindFirstValid();
                    return 1.0f;
                }
            }
            do {
                it.mpCur = it.mpCur + 1;
                if (it.mpCur == it.mpEnd)
                    return 0.0f;
            } while (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur));
        }
    }
    return 0.0f;
}

#include "SP/cSpeciesProfile.h"
extern float g_01582f64;                              // 0x01582f64, how far off the thing must be: 3
struct CCreature;
uint8_t __fastcall FUN_00c13c60(CCreature* self, void* edx, int* target, uint8_t p3, uint8_t p4);   // 0x00c13c60, can it be picked up
struct IPersonalityTarget {
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void* AsInterface(uint32_t id) = 0;       // +0x0c
};
// @ 0x00d6f1c0
// A stranger is in sight: is there something to pick up well away from them?
float __cdecl SEE_STRANGER_PICK_UP_Decide(Creature* pActor)
{
    Creature* self = pActor;
    if (((Simulator_cCreatureBase*)self)->CountValid() == 0
        && ((SP::cSPCreatureBase*)self)->GetSpeciesProfile()->num_graspers > 0.0f) {
        NIter it;
        it.mpCur = self->mpBegin1124;
        it.mpEnd = self->mpEnd1128;
        if (it.mpCur == it.mpEnd)
            return 0.0f;
        if (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur))
            FUN_00b3d850((void**)&it);

        while (it.mpCur != it.mpEnd) {
            int* e = (int*)*it.mpCur;
            Creature* owner = (Creature*)e[2];
            if (owner->mpB20 != self->mpB20
                && (((Simulator::cCreatureBase*)self)->CheckTargetC(owner)
                    || (TCS(char, (void*, void*, int), FUN_00c0e8d0)((void*)self, (void*)owner, 4)
                        && ((unsigned char)(owner->mFlagsB58 >> 9) & 1) != 0))
                && *(char*)((char*)e + 4) != 0
                && (owner->mByteB5E == 0 || g_1582df6 != 0))
            {
                const float range = g_01582f64 * g_01582f64;
                NIter near;
                near.mpCur = self->mpBegin140c;
                near.mpEnd = self->mpEnd1410;
                if (near.mpCur == near.mpEnd)
                    return 0.0f;
                if (!((char(__thiscall*)(void*, void*))FUN_00c03520)(&near.mpFilt, *near.mpCur))
                    FUN_00b3d870((void**)&near);

                while (near.mpCur != near.mpEnd) {
                    int* n = (int*)*near.mpCur;
                    if (IPersonalityTarget* const target = (IPersonalityTarget*)n[2]) {
                        void* object = target->AsInterface(0x1186577);
                        if (object != 0) {
                            Creature* holder = (Creature*)((void*(__thiscall*)(void*, int))(*(void***)object)[0xb8 / 4])(object, 0x398420d);
                            if (*(char*)((char*)n + 4) != 0
                                && TCS(char, (void*, void*, int, int), FUN_00c13c60)((void*)self, object, 0, 1)
                                && *(char*)((char*)object + 0x70) != 0
                                && ComputeBodyDistance_s00d6_ded0((cCreature_s00d6_ded0*)owner, (cSpatial_s00d6_ded0*)object, 1) > range
                                && (holder == 0 || *(Creature**)((char*)holder + 0x108) == 0 || *(Creature**)((char*)holder + 0x108) == self))
                            {
                                Stimulus* r = self->mpB4C->mStimuli.Add(0, 0x40000, g_1473c70, (Creature*)n[2]);
                                if (r != 0) {
                                    r->pad0c[0] = 4;
                                    return 1.0f;
                                }
                            }
                        }
                    }
                    do {
                        near.mpCur = near.mpCur + 1;
                        if (near.mpCur == near.mpEnd)
                            return 0.0f;
                    } while (!((char(__thiscall*)(void*, void*))FUN_00c03520)(&near.mpFilt, *near.mpCur));
                }
                break;
            }
            do {
                it.mpCur = it.mpCur + 1;
                if (it.mpCur == it.mpEnd)
                    return 0.0f;
            } while (!((char(__thiscall*)(void*, void*))SP_IsValidNeighbourEntry)(&it.mpFilt, *it.mpCur));
        }
    }
    return 0.0f;
}

namespace SP {
class cPropertyList;
float GetPropertyFloat(const cPropertyList* list, uint32_t key, float defaultValue);  // 0x004e1c70
class cCreatureModeStrategy;
extern cCreatureModeStrategy* g_CreatureModeStrategy;  // 0x0169e294
// The part of the creature mode's strategy this file reads.
struct cCreatureModeProperties {
    uint8_t mPad000[0xb4];
    const cPropertyList* mpProperties;                  // +0xb4
};
// The creature's locomotion part (+0xc0).
struct cPatrolLocomotion {
    PV8 PV2 PV
    virtual const Vector3& GetPosition();               // +0x2c
    PV8 PV8 PV
    virtual float GetFootprintRadius();                 // +0x74
};
struct cPatrolHerd {
    uint8_t mPad000[0x108];
    float mPatrolRadius;                                // +0x108
    const Vector3& GetPosition() { return *(const Vector3*)((cNearNoun*)this)->GetPosition(); }
};
struct cPatrolCreature {
    uint8_t mPad000[0xc0];
    cPatrolLocomotion mLocomotion;                      // +0xc0
    uint8_t mPad0c4[0xb4c - 0xc4];
    Holder* mpBehavior;                                 // +0xb4c
    uint8_t mPadb50[0xfc0 - 0xb50];
    uint8_t mPatrolTimer[0x20];                         // +0xfc0 (SP::cSPTimer)
    cPatrolHerd* GetHerd() { return (cPatrolHerd*)((COps_s00c0_4590*)this)->FUN_00c04590(); }
};
static inline const float& Max(const float& a, const float& b) { return a > b ? a : b; }

// @ 0x00d6f430
float __cdecl PATROL_TOOFAR_Decide(cBehaviorActor* pActor, int, int, uint32_t flags)
{
    if (flags & 0x8400)
        return 0.0f;
    cPatrolCreature* self = (cPatrolCreature*)pActor;
    cPatrolHerd* herd = self->GetHerd();
    float radius = self->mLocomotion.GetFootprintRadius() * 2.0f + Max(30.0f, herd->mPatrolRadius);
    const Vector3& home = herd->GetPosition();
    const Vector3& position = self->mLocomotion.GetPosition();
    cSPVector3 d(position.x - home.x, position.y - home.y, position.z - home.z);
    if (d.y * d.y + d.x * d.x + d.z * d.z < radius * radius)
        return 0.0f;
    const cPropertyList* properties = ((cCreatureModeProperties*)g_CreatureModeStrategy)->mpProperties;
    float delay = GetPropertyFloat(properties, 0x4bae2a99, 10.0f);
    if (self->mpBehavior->mStimuli.Find(0x400, 0))
        return 0.0f;
    float seconds = (float)((cSPTimer*)self->mPatrolTimer)->GetElapsedTime() * 0.001f;
    if (!(delay >= seconds))
        return 1.0f;
    return 0.0f;
}
}  // namespace SP
