// src/game/SPGonzago/SPCommonBehaviorTreeUtil.cpp -- migrated from slice(s) s00d9af60, s00d99ff0, s00d990a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCommonBehaviorTreeUtil.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "SP/cViewer.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cActionCircle.h"
#include "SP/cAnimState.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSpatialObject.h"
#include <math.h>
#include "SP/cGameNounManager.h"
using SP::cAnimState;
#include "cSPUIAnimator.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
typedef cSPUIAnimator::cAnimation cAnimation;
using SP::cActionCircle;

#include "SP/StimulusUtil.h"
#include "SP/cObstacleManager.h"
#include "SP/MathUtilities.h"
#include "SP/MathHelpers.h"
#include "sse_helpers.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)
namespace SP { void* SpeciesRelationshipManager(); }  // 0x00b3d4c0
struct Stimuli {  // defined in SPGonzago/SPCreatureBase.cpp
    void* Find(unsigned int, unsigned int);  // 0x00bc96a0
    void ClearAll(unsigned int, unsigned int);  // 0x00bc98f0
};
struct Goal {  // defined in SPGonzago/_at_00ba0000.cpp
    int Resolve(void const*, void*, void*);  // 0x00ba3f90
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    int e6a0();  // 0x00c0e6a0
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
// ---- items of slice s00d990a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
class cStimulusAttrA {
public:
    VSLOT(0)
    VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19)
    VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual int32_t AddRef();                                         // +0x60
    virtual int32_t Release();                                        // +0x64
};
class cStimulusAttrB {
public:
    virtual int32_t AddRef();                                         // +0x00
    virtual int32_t Release();                                        // +0x04
};
class cStimulusAttrC {
public:
    VSLOT(0)
    virtual int32_t AddRef();                                         // +0x04
    virtual int32_t Release();                                        // +0x08
};
template <class T>
class IntrusivePtr {
public:
    IntrusivePtr& operator=(T* p)
    {
        T* const pOld = mpObject;
        if (p != pOld) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pOld)
                pOld->Release();
        }
        return *this;
    }
    T* mpObject;                                                      // +0x00
};
extern Vector3 gStimulusDefaultVec;
struct sStimulusRecord {
    cStimulusAttrC* mpC;                                              // +0x00
    cStimulusAttrA* mpA;                                              // +0x04
    cStimulusAttrB* mpB;                                              // +0x08
    Vector3 mOffset;                                                  // +0x0c
    int32_t mField18;                                                 // +0x18
    int32_t mField1c;                                                 // +0x1c
    int32_t mField20;                                                 // +0x20
    float mf24;                                                       // +0x24
};
struct sStimulusAssignment {
    IntrusivePtr<cStimulusAttrA> mpA;                                 // +0x00
    IntrusivePtr<cStimulusAttrB> mpB;                                 // +0x04
    IntrusivePtr<cStimulusAttrC> mpC;                                 // +0x08
    Vector3 mOffset;                                                  // +0x0c
    int32_t mField18;                                                 // +0x18
    int32_t mField1c;                                                 // +0x1c
    int32_t mField20;                                                 // +0x20
    float mf24;                                                       // +0x24
    float mf28;                                                       // +0x28
};
void AssignStimulus(const sStimulusRecord* pSrc, sStimulusAssignment* pDst);  // 0x00d99730
// ---- items of slice s00d990a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern Vector3 gStimulusDefaultVec;

// callees this slice defines outside this object (rewrite.py held_callee_protos)
cSPCreatureBase* ExtinguishTarget(cSPCreatureBase* pCreature);  // 0x00d99470 (stays in the slice: not this object's)

// ---- items of slice s00d99ff0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
struct Query     { bool Run(); };                      // 0x00b35bf0
struct Socialable { };            // 0x00c0e6a0
struct GoalBlob  { }; // 0x00ba3f90 (__thiscall, ret 0xc)
struct CreatureTail {
    uint8_t pad00[0xb28];
    Vector3    mCachedFlockGoal;      // +0xb28
};
struct Playable {
    void* Play(int a, int b);              // 0x00bc96a0
    void  ClearAll(int a, int b);          // 0x00bc98f0
};
struct Creature {
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
virtual void d2c();
virtual void d30();
virtual void d34();
virtual void d38();
virtual void d3c();
virtual void d40();
virtual void d44();
virtual void d48();
virtual void d4c();
virtual void d50();
virtual void d54();
virtual void d58();
virtual void d5c();
virtual void d60();
virtual void d64();
virtual void d68();
virtual void d6c();
virtual void d70();
virtual void d74();
virtual void d78();
virtual void d7c();
virtual void d80();
virtual void d84();
virtual void d88();
virtual void d8c();
virtual void d90();
virtual void d94();
virtual void d98();
virtual void d9c();
virtual void da0();
virtual void da4();
virtual void da8();
virtual void dac();
virtual void db0();
virtual void db4();
virtual void db8();
virtual void dbc();
virtual void dc0();
virtual void dc4();
virtual void dc8();
virtual void dcc();
virtual void dd0();
virtual bool SlotD4();
};
// ---- items of slice s00d99ff0 end

// ---- items of slice s00d9af60 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Creature_s00d9_af60;                       // cSPCreatureBase / cSPCreatureCitizen
struct Loco;                           // cLocomotiveObject, addressed as creature + 0xc0
struct AnimHandle {
    char  pad0[0xc];
    int   mState;         // +0xc
    int   mId;            // +0x10
    int   mKind;          // +0x14
    float mValue;         // +0x18
    int   mExtra;         // +0x1c
};
struct BehaviorStimuli {
    void        ClearAll(uint flags, uint a);             // 0x00bc98f0 (ret 8)
    void        SetStimulus(uint flags, uint a, float f);// 0x00bc97f0 (ret 0x10)
    void*       GetAny();                                 // 0x00d997e0 (ret)
};
struct GoalTableEntry {               // at behaviour-tree-data + 0x1d0
    char pad0[8];
    int  mKey;                        // +0x08 (== 0x546e8804 when the table is live)
    int  mIndex;                      // +0x0c
};
struct BehaviorTreeData {
    char            pad0[0x8];
    BehaviorStimuli mStimuli;    // +0x08
    char            pad8[0x164 - 0x09];
    char            mTable[1];    // +0x164 (stride-0xac entries, field 0 read by 0x00d9b480)
    char            pad164[0x1d0 - 0x165];
    GoalTableEntry  mGoalTable;   // +0x1d0
};
struct BehaviorMgr;                       // cAgentOrderManager singleton
struct BehaviorMgr {
    AnimHandle* FindNode(uint type, void* fn, void* blk);                          // 0x00bca620 (ret 0xc)
    AnimHandle* AddOrder(uint type, uint size, uint nounId, const char* name);     // 0x00bcb0b0 (ret 0x10)
    void        SetNode(AnimHandle* st, void* creature, void* res, void* fn);      // 0x00bcb480 (ret 0x10)
    void        Activate(int a, int b, void* c, float f, void* d, void* e);        // 0x00bca810 (ret 0x18)
    int         FindSlot(int a, int b, int c, int d);                              // 0x00bca0c0 (ret 0x10)
    Creature_s00d9_af60*   At(int idx);                                                       // 0x00bc9b10 (ret; [ecx+0x14]+idx)
    bool        IsEmpty();                                                         // 0x00bc9b50 (ret)
    char        pad0[0x1a4];
    int         mKey1a4;                                                           // +0x1a4
    int         mKey1a8;                                                           // +0x1a8
};
struct Creature_s00d9_af60 {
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
virtual void s0a();
virtual void s0b();
virtual void s0c();
virtual void s0d();
virtual void s0e();
virtual void s0f();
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
virtual void s1a();
virtual void s1b();
virtual void s1c();
virtual void s1d();
virtual void s1e();
virtual void s1f();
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
virtual void s2a();
virtual void s2b();
virtual void s2c();
virtual void s2d();
virtual void s2e();
virtual void s2f();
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
virtual void s3a();
virtual void s3b();
virtual void s3c();
virtual void s3d();
virtual void s3e();
virtual void s3f();
    virtual void s40();
    virtual void SetTarget(void* o, int a, int b);        // +0x84 (slot 0x84/4)
    virtual void* QueryObj(uint id);                      // +0x18c (slot 0x18c/4)
    char   pad4[0xc - 4];
    float  mX;                                            // +0x0c (compared by 0x00d9b4e0)
    char   pad10[0x34 - 0x10];
    int    mSub34;                                        // +0x34 (agent-order node key)
    char   pad38[0x1a4 - 0x38];
    int    mOrderKey1a4;                                  // +0x1a4
    int    mOrderKey1a8;                                  // +0x1a8 (compared by 0x00d9b2d0)
    char   pad1ac[0xb20 - 0x1ac];
    void*  mpAux;                                         // +0xb20
    char   padb24[0xb28 - 0xb24];
    char   mGroupData[0x20];                              // +0xb28
    BehaviorMgr* mpAgentOrders;                           // +0xb48
    BehaviorTreeData* mpBehaviorTreeData;                 // +0xb4c
    char   padb50[0xb54 - 0xb50];
    int    mpAnimating;                                   // +0xb54 (cAnimatingCreature*)
    uint   mFlagsB58;                                     // +0xb58

    Loco*  GetLoco();                                     // this + 0xc0
    uint   GetNounID();                                   // virtual +0x20
    int    GetSocialGoal();                               // 0x00c0e6a0
    int    GetTribe();                                    // 0x00c22f50 (citizen)
    bool   IsLeader();                                    // 0x00c232d0 (citizen)
    bool   IsAnimFinished(void* h);                       // 0x00c12400 (ret 0x1c)
    void   FUN_00c14750(bool v);                          // 0x00c14750
    int    FUN_00c0c1a0();                                // 0x00c0c1a0
};
struct Loco {
    char pad0[0xc0];
};
// ---- items of slice s00d9af60 end

// ---- declarations the functions of this object need (copied from _at_00d90000.cpp) ----
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }  // 0x0067dd10
extern "C" float sqrtf(float);
extern "C" extern float DAT_0169f2f4;    // 0x0169f2f4
typedef rw::math::fpu::Matrix33Template<float, 0> Matrix33;
extern "C" extern const Matrix33 DAT_0169f300;    // 0x0169f300
extern "C" extern float DAT_01471064;    // 0x01471064 (0.5f)
extern "C" void* gpGlobalUI;              // 0x016c7aa4
typedef rw::math::fpu::Vector3Template<float, 0> Vector3f;
namespace s00f3de30 { struct cX {                      // defined in SPGonzago/_at_00f30000.cpp
    void* FUN_00f3e8a0(int nounID);                    // 0x00f3e8a0 (thiscall: self = *(gpGlobalUI+0x74))
}; }
struct IObj;
extern "C" IObj* FUN_00ac80d0_00ac80d0(IObj* obj, int type) throw(...);   // 0x00ac80d0
struct VObj;
extern "C" void* FUN_00ae66f0(VObj* obj) throw(...);                     // 0x00ae66f0
struct ContextInfo;
struct Spatial { ContextInfo* GetContext(); };       // 0x00c41ec0 (__thiscall)
namespace SP { cObstacleManager* ObstacleManager(); }
namespace SP { class cGameViewManager; cGameViewManager* GameViewManager(); class cPlanetModel; cPlanetModel* PlanetModel(); }   // 0x00b3d240, 0x00b3d350
void* FUN_00b815a0(...);                               // 0x00b815a0 (transform point)
void* __fastcall FUN_00af9ff0(void* self, void* dummy, int i);  // 0x00af9ff0 (ret 4)
void  __fastcall FUN_00afa070(void* self, void* dummy, int kind); // 0x00afa070 (ret 4)
void* __fastcall FUN_00b81630(void* self, void* dummy, void* dst, void* src); // 0x00b81630 (ret 8)
typedef void* (__thiscall *PFN_Find)(void*, int);
typedef int   (__thiscall *PFN_Tag)(void*);
typedef bool  (__thiscall *PFN_Query)(void*);
bool FUN_00d99ff0(void* obj, uint flags);
struct ICamInfo {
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
    virtual ObstaclePoint* GetPos();      // 0x2c
    virtual ObstaclePoint* GetForward();  // 0x30
};
struct AvatarObj {
    uint8_t pad000[0xc0];
    ICamInfo mPlace;             // +0xc0  position and orientation
};
struct NounMgr {
    void* GetAvatar();           // 0x00b1fdb0
};
typedef void* (__thiscall *PFN_NoArg)(void*);
NounMgr*  SP_NounManager();                       // 0x00b3d300
struct cVec3 { float x, y, z; cVec3() {} };                  // defined in SPEditors/_at_00590000.cpp
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
typedef cSPBoundingBox* (__thiscall *PFN_BoundingBox)(void*);   // vtable +0x6c: float* bounds
typedef bool  (__thiscall *PFN_Test)(void*);            // vtable +0x48/+0x58
typedef float (__thiscall *PFN_Float)(void*);           // vtable +0x74
typedef float*(__thiscall *PFN_Bounds)(void*, void*);   // vtable +0x6c: float* bounds
struct Transform;
struct SpatialObjS_s00b308f0 { void LocalToWorldTransform(Transform* out); };   // 0x00c897e0
static Vector3f boundsCentre(void* obj)
{
    Vector3f  scratch;
    float* b = (float*)((PFN_Bounds)(*(void***)obj)[0x6c / 4])(obj, &scratch);
    Vector3f  c;
    c.x = (b[0] + b[3]) * DAT_01471064;
    c.y = (b[1] + b[4]) * DAT_01471064;
    c.z = (b[2] + b[5]) * DAT_01471064;
    return c;
}
static bool scanVisitor(void* p, uint flags)
{
    char* o = (char*)p;
    if (*(int*)(o + 0x64) == 0) return false;
    void* q = *(void**)(o + 0x90);
    if (q != 0 && *(int*)((char*)q + 8) == 0x2e81370) return false;
    void* inner = *(void**)(o + 0x64);
    if (inner != 0) {
        void* got = ((PFN_Find)(*(void***)inner)[0x0c / 4])(inner, 0x1186577);
        if (got != 0) {
            if (FUN_00d99ff0(got, flags)) return false;
            return true;
        }
    }
    return false;
}
struct IObj {
virtual void d00();
virtual void d04();
virtual void d08();
    virtual void* Find(int tag);   // 0x0c
};
struct IObj2 {
virtual void d00();
virtual void d04();
virtual void d08();
virtual void d0c();
virtual void d10();
virtual void d14();
virtual void d18();
virtual void d1c();
virtual void d20();
virtual void d24();
virtual void d28();
    virtual bool Query();          // 0x2c
};
struct ScanRec {                 // candidate record produced by the query helpers
    uint8_t  mSkip;              // +0x00 non-zero = ignore
    uint8_t  pad01[0xb];
    float    mX, mY, mZ;         // +0x0c
};
struct ScanObj {
    uint8_t  pad00[0x38];
    float    mX, mY, mZ;         // +0x38
    float    mRadius;            // +0x44
    uint8_t  pad48[0x2f];
    uint8_t  mLocal;             // +0x77
};
typedef void  (__fastcall *PFN_Sort)(void* self, void* dummy, ObstaclePoint* centre, float tag,
                                      void*** list, void* a5,
                                      bool (__cdecl *cb)(void*, uint), void* a7);
typedef float (__thiscall *PFN_Radius)(void*);          // vtable +0x74
typedef float*(__thiscall *PFN_Point)(void*);           // vtable +0x2c
typedef void  (__thiscall *PFN_Release)(void*);         // vtable +0xc0
void* __fastcall FUN_00b815a0(void* self, void* dummy, void* dst, float* p); // 0x00b815a0 (ret 8)
class cSpatialObject {
public:
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10)
    virtual Vector3* GetPosition();                   // +0x2c
    VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18) VSLOT(19) VSLOT(20)
    VSLOT(21) VSLOT(22) VSLOT(23) VSLOT(24) VSLOT(25) VSLOT(26) VSLOT(27) VSLOT(28)
    virtual float GetRadius();                        // +0x74

    uint8_t mPad04[0x10];                             // +0x04 .. +0x13
    Vector3 mPos;                                     // +0x14
    uint8_t mPad20[0x30];                             // +0x20 .. +0x4f
    uint32_t mFlags50;                                // +0x50
    uint8_t mPad54[8];                                // +0x54 .. +0x5b
    int32_t mField5c;                                 // +0x5c (size 0x60)
};
// ---- moved from slice s00d9a960 ----
struct Target_s00d9a960;
struct Provider_s00d9a960 { virtual void v0(); virtual void v1(); virtual void v2(); virtual Target_s00d9a960* Query(unsigned id); };
struct Aux_s00d9a960 { int a, b; int mType; };
struct Obj_s00d9a960 {
    char pad[0x64];
    Provider_s00d9a960* mpProvider;
    char pad2[0x90 - 0x68];
    Aux_s00d9a960* mpAux;
};
extern "C" char g_1186577[];
static bool Accepts_s00d9a960(Obj_s00d9a960* o, int arg)
{
    _ReadWriteBarrier();
    Provider_s00d9a960* p = o->mpProvider;
    if (p) {
        Target_s00d9a960* t = p->Query((unsigned)g_1186577);
        if (t && !FUN_00d99ff0(t, arg)) return false;
    }
    return true;
}

// @ 0x00d99830
bool AssignDefaultStimulus(void* p1, void* p2, void* p3, void* p4, void* p5, sStimulusAssignment* pDst, const sStimulusRecord* pSrc)
{
    if (pDst != 0) {
        pDst->mpA.mpObject = 0;
        pDst->mpB.mpObject = 0;
        pDst->mpC.mpObject = 0;
        pDst->mOffset.x = gStimulusDefaultVec.x;
        pDst->mOffset.y = gStimulusDefaultVec.y;
        pDst->mOffset.z = gStimulusDefaultVec.z;
        pDst->mField18 = 0;
        pDst->mField1c = 0;
        pDst->mField20 = 0;
        pDst->mf24 = 0.0f;
        pDst->mf28 = 0.0f;
    }
    AssignStimulus(pSrc, pDst);
    return true;
}

// @ 0x00d99890
void ReleaseStimulusAttributes(void* p1, void* p2, void* p3, void* p4, void* p5,
                               sStimulusAssignment* pDst)
{
    if (pDst == 0)
        return;
    cStimulusAttrC* pC = pDst->mpC.mpObject;
    if (pC != 0)
        pC->Release();
    cStimulusAttrB* pB = pDst->mpB.mpObject;
    if (pB != 0)
        pB->Release();
    cStimulusAttrA* pA = pDst->mpA.mpObject;
    if (pA != 0)
        pA->Release();
}

// @ 0x00d998d0
int32_t QueryStimulus(cStimulusContext* pContext, uint32_t nStimulusID)
{
    if (pContext != 0) {
        cStimulusSource* pSource = pContext->mpSource;
        if (pSource != 0)
            return (int32_t)pSource->FindObject(nStimulusID);
    }
    return 0;
}
class cSPCreatureBase;
cSPCreatureBase * ExtinguishTarget(cSPCreatureBase *);

struct il2c_gm0_s00d998f0 { int m(); };
typedef int (il2c_gm0_s00d998f0::*il2c_gp0_s00d998f0)();
struct il2c_gm1_s00d998f0 { int m(); };
typedef int (il2c_gm1_s00d998f0::*il2c_gp1_s00d998f0)();
struct il2c_vc2_s00d998f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_gm3_s00d998f0 { int m(); };
typedef int (il2c_gm3_s00d998f0::*il2c_gp3_s00d998f0)();
extern "C" int __cdecl FUN_00f19200(...);
// @ 0x00d998f0
void* GetExtinguishAnchor(cSPCreatureBase* pCreature)
{
    int t1041;
    if ((int)pCreature != 0) {
        if (((float)(*(float*)((char*)pCreature + 56))) > (float)(1.5258789e-5f)) {
            if (((int)((SP::cCombatant*)pCreature)->GetDamageState()) != 2) {
                int t1010 = (int)(((il2c_gm0_s00d998f0*)pCreature)->*(*(il2c_gp0_s00d998f0*)&(*(int*)((char*)(((int)(*(int*)(char*)pCreature))) + 8))))();
                if (t1010 == 0 || *(unsigned char*)((char*)t1010 + 117) != 0) {
                    int t1016 = (int)(((il2c_gm1_s00d998f0*)pCreature)->*(*(il2c_gp1_s00d998f0*)&(*(int*)((char*)(((int)(*(int*)(char*)pCreature))) + 12))))();
                    if (t1016 != 0) {
                        if ((unsigned char)((int)((il2c_vc2_s00d998f0*)t1016)->s11()) != (unsigned char)0) {
                            t1041 = 0;
                            return (void*)t1041;
                        }
                        int t1028 = (int)(((il2c_gm3_s00d998f0*)pCreature)->*(*(il2c_gp3_s00d998f0*)&(*(int*)((char*)(((int)(*(int*)(char*)pCreature))) + 12))))();
                        int t1031 = (int)FUN_00f19200(t1028);
                        if (t1031 != 0) {
                            int t1034 = (int)ExtinguishTarget((cSPCreatureBase *)t1031);
                            if (t1034 == 0) {
                                t1041 = 0;
                                return (void*)t1041;
                            }
                            return (void*)((int)(((int)(t1034 + 1448))));
                        }
                    }
                    return (void*)pCreature;
                }
            }
        }
    }
    t1041 = 0;
    return (void*)t1041;
}

// @ 0x00d99980
cSPCreatureBase* GetAnimalFromStimulus(cStimulusContext* pContext)
{
    if (pContext != 0) {
        cStimulusSource* pSource = pContext->mpSource;
        if (pSource != 0) {
            cSPCreatureBase* pCreature = pSource->FindObject(0xd0036e08);
            if (pCreature != 0) {
                if (pCreature->mB135 && !pCreature->IsUnavailable() &&
                    (pCreature->mB58 & 4) == 0)
                    return pCreature;
            }
        }
    }
    return 0;
}

// @ 0x00d999d0
__declspec(noinline) cSPCreatureBase* WatchMemoryBlock(cStimulusContext* pContext)
{
    if (pContext != 0) {
        cStimulusSource* pSource = pContext->mpSource;
        if (pSource != 0) {
            cSPCreatureBase* pCreature = pSource->FindObject(0xce9f6639);
            if (pCreature != 0) {
                if (pCreature->mB135 && !pCreature->IsUnavailable())
                    return pCreature;
            }
        }
    }
    return 0;
}

// @ 0x00d99a10
cSPCreatureBase* GetStimulusCreature(cStimulusContext* pContext)
{
    if (pContext != 0) {
        cStimulusSource* pSource = pContext->mpSource;
        if (pSource != 0) {
            cSPCreatureBase* pCreature = pSource->FindObject(0x13f94d4);
            if (pCreature != 0) {
                cCreatureStatus* pStatus = pCreature->GetStatus();
                if (pStatus->mIsAlive && !pCreature->GetOwner()->IsUnavailable())
                    return pCreature;
            }
        }
    }
    return 0;
}

// @ 0x00d99a60
float DistanceBetweenBodies(const Vector3* pA, float fRadiusA, const Vector3* pB, float fRadiusB, bool bClamp)
{
    Vector3 d;
    d.x = pA->x - pB->x;
    d.y = pA->y - pB->y;
    d.z = pA->z - pB->z;

    float fDist = sqrtf(d.x * d.x + d.y * d.y + d.z * d.z) - (fRadiusA + fRadiusB);
    if (bClamp)
        return SseMaxZero(fDist);
    return fDist;
}

static __forceinline Vector3 Difference(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static __forceinline Vector3 Scaled(const Vector3& v, float s)
{
    Vector3 r;
    r.x = v.x * s;
    r.y = v.y * s;
    r.z = v.z * s;
    return r;
}
struct BodyVector : Vector3 { BodyVector(float px, float py, float pz) { x = px; y = py; z = pz; } };
static __forceinline BodyVector Offset(const Vector3& a, const Vector3& b) { return BodyVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline BodyVector Times(const Vector3& v, float s) { return BodyVector(v.x * s, v.y * s, v.z * s); }
// @ 0x00d99ac0
float ComputeBodyDistance(cSpatialObject* pA, cSpatialObject* pB, uint32_t nFlag)
{
    if ((pA->mFlags50 & 0x1000) == 0 && (pB->mFlags50 & 0x1000) == 0)
        return DistanceBetweenBodies(pA->GetPosition(), pA->GetRadius(), pB->GetPosition(), pB->GetRadius(), (bool&)nFlag);

    // measure along the ground: bring B to A's height first
    const Vector3* const pPosA = pA->GetPosition();
    const float fScale = 1.0f / sqrtf(pPosA->x * pPosA->x + pPosA->y * pPosA->y + pPosA->z * pPosA->z);
    const BodyVector up = Times(*pPosA, fScale);
    const Vector3 toB = Difference(*pB->GetPosition(), *pPosA);
    float fHeight = toB.y * up.y;
    fHeight += toB.z * up.z;
    fHeight += toB.x * up.x;
    const BodyVector offset = Times(up, fHeight);
    const Vector3 posB = Difference(*pB->GetPosition(), offset);
    float fRadiusB = 0.0f;   // named before fRadiusA: the order of the sum below follows it
    const float fRadiusA = pA->GetRadius();
    fRadiusB = pB->GetRadius();
    const BodyVector gap = Offset(*pPosA, posB);
    float fDist = sqrtf(gap.x * gap.x + gap.y * gap.y + gap.z * gap.z) - (fRadiusA + fRadiusB);
    return (bool&)nFlag ? SseMaxZero(fDist) : fDist;
}

// @ 0x00d99cd0
float RecursiveSurfaceProbe(const Vector3* pFrom, const Vector3* pDir, float fLow, float fHigh)
{
    if (fHigh - fLow <= 2.0f)
        return fLow;
    float fMid = (fHigh - fLow) * 0.5f + fLow;
    SP::cPlanetModel* pPlanet = SP::PlanetModel();
    Vector3 pt;
    pt.x = pFrom->x + pDir->x * fMid;
    pt.y = pFrom->y + pDir->y * fMid;
    pt.z = pFrom->z + pDir->z * fMid;
    *(cSPVector3*)&pt = pPlanet->DirectionToSurfacePosition(*(const cSPVector3*)&pt);
    float fWater = pPlanet->GetWaterHeight();
    if (pt.z * pt.z + pt.y * pt.y + pt.x * pt.x > fWater * fWater)
        return RecursiveSurfaceProbe(pFrom, pDir, fMid, fHigh);
    return RecursiveSurfaceProbe(pFrom, pDir, fLow, fMid);
}

// A point of the surface ray, with the constructors and compound operators the original computes it through.
struct RayVector : Vector3 {
    RayVector(float px, float py, float pz) { x = px; y = py; z = pz; }
    RayVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
    RayVector(const RayVector& v) { x = v.x; y = v.y; z = v.z; }
    RayVector& operator+=(const Vector3& v) { x += v.x; y += v.y; z += v.z; return *this; }
    RayVector& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    RayVector operator+(const Vector3& v) const { return RayVector(*this) += v; }
    friend RayVector operator*(const RayVector& v, float s) { return RayVector(v.x * s, v.y * s, v.z * s); }
    float Length() const {
        float fSquare = x * x;
        fSquare += y * y;
        fSquare += z * z;
        return sqrtf(fSquare);
    }
    void Normalize(float fLength) { *this *= 1.0f / fLength; }
};
// @ 0x00d99e20
// A target under the water, seen from a point above it, is pulled back to where the ray between them leaves the water; a
// source under the water just snaps the target to the surface.
void ProjectToSurface(const Vector3* pFrom, Vector3* pTo)
{
    SP::cPlanetModel* pPlanet = SP::PlanetModel();
    if (pFrom->x != pTo->x || pFrom->y != pTo->y || pFrom->z != pTo->z) {
        const float fWater = pPlanet->GetWaterHeight();
        if (pFrom->z * pFrom->z + pFrom->y * pFrom->y + pFrom->x * pFrom->x > fWater * fWater) {
            if (fWater * fWater > pTo->z * pTo->z + pTo->y * pTo->y + pTo->x * pTo->x) {
                RayVector dir(pTo->x - pFrom->x, pTo->y - pFrom->y, pTo->z - pFrom->z);
                const float fLength = dir.Length();
                dir.Normalize(fLength);
                const float fDistance = RecursiveSurfaceProbe(pFrom, &dir, 0.0f, fLength);
                const RayVector hit = dir * fDistance + *pFrom;
                pTo->x = hit.x;
                pTo->y = hit.y;
                pTo->z = hit.z;
            }
        } else
            *pTo = pPlanet->DirectionToSurfaceOrWaterPosition(*(const cSPVector3*)pTo);
    }
}

// @ 0x00d99ff0
bool FUN_00d99ff0(void* obj, uint flags)
{
    void* p;
    if (obj != 0 && (p = ((PFN_Find)(*(void***)obj)[0xb8 / 4])(obj, 0x17f243b)) != 0) {
        int tag = ((PFN_Tag)(*(void***)p)[0x20 / 4])(p);
        switch (tag) {
        case 0x18c88e4: {
            int state = *(int*)((char*)FUN_00ac80d0_00ac80d0((IObj*)p, 0x18c88e4) + 0x228);
            if (state == 0x5b9a06e || state == 0x5d97f762)
                return false;
            return true;
        }
        case 0x18eb45e:
        case 0x18eb4b7:
            if ((flags & 1) != 0) {
                char* creature = (char*)FUN_00ae66f0((VObj*)obj);
                if (creature[0x137] != 0 && creature[0xb5e] == 0) {
                    void* loco = creature + 0xc0;
                    if (*(int*)((char*)((Spatial*)loco)->GetContext() + 0x5c) == 0 || !((PFN_Query)(*(void***)loco)[0xf8 / 4])(loco))
                        return false;
                }
            }
            return true;
        case 0x3a2511e:
            if (*(int*)((char*)FUN_00ac80d0_00ac80d0((IObj*)p, tag) + 0x108) != 0)
                return true;
            break;
        case 0x18c431c:
        case 0x18c84a9:
        case 0x2c9cc91:
        case 0x2e72cae:
        case 0x3ed8573:
        case 0x52aa6122:
            return true;
        }
    }
    return *(uint8_t*)((char*)obj + 0x71) == 0;
}

static inline bool PointDiffers(const cSPVector3& a, const cSPVector3& b)
{
    return a.x != b.x || a.y != b.y || a.z != b.z;
}

// @ 0x00d9a110
static __declspec(noinline) bool FUN_00d9a110(void* ea, void* param)
{
    const eastl::vector<cSPVector3>& a = *(const eastl::vector<cSPVector3>*)ea;
    const eastl::vector<cSPVector3>& b = *(const eastl::vector<cSPVector3>*)param;
    int n = (int)a.size();
    for (int i = 0; i < n; ++i)
        if (PointDiffers(a[i], b[i])) return true;
    return false;
}

// @ 0x00d9a190
static __declspec(noinline) int FUN_00d9a190(float* eaxPt, void* ecxObj)
{
    const cSPVector3& target = *(const cSPVector3*)eaxPt;
    const eastl::vector<cSPVector3>& points = *(const eastl::vector<cSPVector3>*)ecxObj;
    cSPVector3 delta;
    const float x = target.x;
    delta.x = points[0].x - x;
    const float y = target.y;
    delta.y = points[0].y - y;
    const float z = target.z;
    delta.z = points[0].z - z;
    float best = (float)sqrt((double)(delta.z*delta.z + delta.y*delta.y + delta.x*delta.x));
    int bi = 0;
    for (int i = 1; i < (int)points.size(); ++i) {
        const cSPVector3& candidate = points[i];
        cSPVector3 d;
        d.x = candidate.x - x;
        d.y = candidate.y - y;
        d.z = candidate.z - z;
        float distance = (float)sqrt((double)(d.z*d.z + d.y*d.y + d.x*d.x));
        if (distance < best) {
            bi = i;
            best = distance;
        }
    }
    return bi;
}

struct ActionSlotRecord {
    char data[0x4b8];
    int type;
    char state[12];
    bool enabled;
    char tail[0x17];
};
struct ActionSlotNoun {
    char data[0x70];
    eastl::vector<ActionSlotRecord> slots;
    eastl::vector<ActionSlotRecord>& GetSlots() { return slots; }
};
struct ActionSlotState {
    char data[0x1c];
    eastl::vector<cSPVector3> positions;
    int field30;
};
struct ActionSlotTable {
    int nounId;
    char data[0x24];
    eastl::vector<ActionSlotState> states;
};

// @ 0x00d9a290
void FUN_00d9a290(int a1, void* a2, void* a3, int* a4)
{
    ActionSlotTable* table = (ActionSlotTable*)a2;
    if (!table || !a1)
        return;
    *a4 = a1;
    s00f3de30::cX* manager = *(s00f3de30::cX**)((char*)gpGlobalUI + 0x74);
    ActionSlotNoun* noun = (ActionSlotNoun*)manager->FUN_00f3e8a0(table->nounId);
    eastl::vector<ActionSlotRecord>& slots = noun->GetSlots();
    ActionSlotRecord& rec = slots[a1];
    if (rec.type != 6 && rec.type != 4 && !rec.enabled)
        return;
    eastl::vector<cSPVector3>* points = &table->states[a1].positions;
    if (!FUN_00d9a110(&table->states[a1 - 1].positions, points))
        return;
    cSPVector3* position = (cSPVector3*)a3;
    a4[1] = FUN_00d9a190(&position->x, points);
    manager = *(s00f3de30::cX**)((char*)gpGlobalUI + 0x74);
    ActionSlotNoun* current = (ActionSlotNoun*)manager->FUN_00f3e8a0(table->nounId);
    eastl::vector<ActionSlotRecord>& updated = current->GetSlots();
    if (updated[a1 - 1].type == 6 && rec.type == 4)
        *(cSPVector3*)(a4 + 3) = *position;
}

typedef rw::math::fpu::Vector3Template<float, 0> RwVec3;
static inline RwVec3 Subtract(const RwVec3& a, const RwVec3& b) { RwVec3 r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
static inline RwVec3 Scale(const RwVec3& a, float s) { RwVec3 r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
static inline float DotProduct(const RwVec3& a, const RwVec3& b) { float r = a.z * b.z; r += a.x * b.x; r += a.y * b.y; return r; }

// @ 0x00d9a360
bool FUN_00d9a360(ObstaclePoint* io, ObstaclePoint* out)
{
    AvatarObj* avatar = (AvatarObj*)((NounMgr*)SP_NounManager())->GetAvatar();
    void* app = (void*)SP::App();
    void* viewer = ((PFN_NoArg)(*(void***)app)[0x50 / 4])(app);
    viewer = ((PFN_NoArg)(*(void***)viewer)[0x1c / 4])(viewer);
    if (viewer == 0 || avatar == 0)
        return false;

    ((SP::cViewer*)viewer)->GetCameraLocationInfo((cSPVector3*)io, 0, 0, 0);

    // the part of (avatar position - camera) that is perpendicular to the avatar's up axis
    ICamInfo& place = avatar->mPlace;
    cSPVector3 delta = Subtract(*(const RwVec3*)place.GetPos(), *(const RwVec3*)io);
    cSPVector3 up = (const RwVec3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&DAT_0169f2f4, *(const cQuat*)place.GetForward());
    cSPVector3 result = Subtract(delta, Scale(up, DotProduct(up, delta)));
    *(RwVec3*)out = result;
    return true;
}

bool __stdcall PickSegment(struct Thing* object, struct Vec3* from, struct Vec3* to, struct Vec3* hit);   // 0x00b35bf0
namespace {
typedef SP::cSpatialObject SpatialObject;
// How the callees below are called here: PickSegment as a member of the game view manager (its body does not use `this`),
// normalized_safe as a function that returns the vector by value.
typedef bool (__thiscall* PickFunction)(void* manager, void* object, const Vector3* from, const Vector3* to, Vector3* hit);
typedef cSPVector3 (__cdecl* NormalizeFunction)(const Vector3& v);
}
__forceinline cSPVector3& cSPVector3::operator=(const Vector3& v) { x = v.x; y = v.y; z = v.z; return *this; }

// 0x00449c20: a header inline that retail keeps out of line; cl still sees that it only reads the vector passed in.
inline __declspec(noinline) Vector3* SP::normalized_safe(Vector3* out, const Vector3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-08f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}

static __forceinline Vector3 Sum(const Vector3& a, const Vector3& b) { Vector3 r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
static __forceinline BodyVector Moved(const Vector3& point, const Vector3& step) { return BodyVector(point.x + step.x, point.y + step.y, point.z + step.z); }
static __forceinline Vector3 CenterOf(const cSPBoundingBox& box) { return Scaled(Sum(box.mMax, box.mMin), 0.5f); }
static __forceinline Vector3 Midpoint(const cSPBoundingBox& box)
{
    Vector3 r;
    r.x = (box.mMax.x + box.mMin.x) * 0.5f;
    r.y = (box.mMax.y + box.mMin.y) * 0.5f;
    r.z = (box.mMax.z + box.mMin.z) * 0.5f;
    return r;
}

// cSPTransform with its default constructor written inline.
struct IdentityTransform {
    unsigned short mFlags, mModificationCount;
    cSPVector3 mTranslation;
    float mScale;
    Matrix33 mRotation;
    __forceinline IdentityTransform() : mFlags(0), mModificationCount(0), mTranslation(gStimulusDefaultVec), mScale(1.0f) { mRotation.Assign(DAT_0169f300); }
};

static __forceinline void ToWorld(const cSPTransform& transform, Vector3& p)
{
    if (transform.mFlags & cSPTransform::kHasRotation) {
        const cSPMatrix3& m = transform.mRotation;
        cSPVector3 r;
        r.x = p.x * m.xAxis.x + p.y * m.yAxis.x + p.z * m.zAxis.x;
        r.y = p.x * m.xAxis.y + p.y * m.yAxis.y + p.z * m.zAxis.y;
        r.z = p.x * m.xAxis.z + p.y * m.yAxis.z + p.z * m.zAxis.z;
        p.x = r.x;
        p.y = r.y;
        p.z = r.z;
    }
    p.x = transform.mScale * p.x + transform.mTranslation.x;
    p.y = transform.mScale * p.y + transform.mTranslation.y;
    p.z = transform.mScale * p.z + transform.mTranslation.z;
}

static __forceinline bool HasFlag(SpatialObject* object) { return ((PFN_Test)(*(void***)object)[0x48 / 4])(object); }   // slot 18, 0x00c887e0

// The point of `object` that faces the creature: where the view ray hits it, else where the line to the centre of its bounds
// enters its box, else its centre moved towards the creature by its footprint radius.
// @ 0x00d9a4a0
Vector3f* FUN_00d9a4a0(Vector3f* out, void* creature, void* object)
{
    SpatialObject* const target = (SpatialObject*)object;
    bool isOnSurface = false;
    *(cSPVector3*)out = CenterOf(target->GetWorldExtents());

    if (!(*((uint8_t*)target + 0x50) & 0x10)) {
        SpatialObject& body = *(SpatialObject*)((char*)creature + 0xc0);
        if (body.GetIsPlayerOwned() || HasFlag(target) || HasFlag(&body)) {
            const cSPVector3 from(Midpoint(body.GetWorldExtents()));
            const cSPVector3 to(*out);
            isOnSurface = ((PickFunction)&PickSegment)(SP::GameViewManager(), target, &from, &to, out);
        }
    }

    if (HasFlag(target) && !isOnSurface) {
        IdentityTransform transform;
        ((SpatialObjS_s00b308f0*)target)->LocalToWorldTransform((Transform*)&transform);
        const cSPBoundingBox& box = target->GetLocalExtents();
        SpatialObject& body = *(SpatialObject*)((char*)creature + 0xc0);
        cSPVector3 from(Midpoint(body.GetWorldExtents()));
        cSPVector3 to(*out);
        ((cSPTransform&)transform).BackTransformPoint(from);
        ((cSPTransform&)transform).BackTransformPoint(to);

        float t = 0.0f;
        if (SP::LineIntersectsBox(from, to, box, &t)) {
            const Vector3& delta = Difference(to, from);
            out->x = from.x + delta.x * t;
            out->y = from.y + delta.y * t;
            out->z = from.z + delta.z * t;
            ToWorld((cSPTransform&)transform, *out);
            return out;
        }

        const float radius = target->SpatialSlot29();
        // One full expression: only then the temporary box and the normalized vector get stack slots of their own.
        const Vector3& moved = Moved(*out, Times(((NormalizeFunction)&SP::normalized_safe)(
            (const cSPVector3&)cSPVector3(Difference(CenterOf(body.GetWorldExtents()), *out))), radius));
        *(cSPVector3*)out = moved;
    }
    return out;
}

// @ 0x00d9a960
bool Func_00d9a960(Obj_s00d9a960* o, int arg)
{
    if (o->mpProvider && !(o->mpAux && o->mpAux->mType == 0x2e81370))
        return !Accepts_s00d9a960(o, arg);
    return false;
}

// @ 0x00d9a9c0
bool FUN_00d9a9c0(void* a1, void* a2)
{
    char* p = (char*)a1;
    if (*(int*)(p + 0x64) != 0) {
        void* inner = *(void* volatile*)(p + 0x64);
        if (inner != 0) {
            void* got = ((IObj*)inner)->Find(0x17f243b);
            if (got != 0) {
                if (((IObj2*)got)->Query()) return false;
                if (a2 == got) return false;
            }
        }
        void* q = *(void**)(p + 0x90);
        if (q != 0 && *(int*)((char*)q + 8) == 0x2e81370) return false;
    }
    return true;
}

// eastl::fixed_vector of 64 pointers; the word in front of the buffer says whether it came from the heap.
template <class T> struct FixedVector_d9aa20 {
    T*  mpBegin;
    T*  mpEnd;
    T*  mpCapacity;
    int mAllocator[2];
    int mnHeapCount;                                         // +0x14
    int mBuffer[64];                                         // +0x18
    __forceinline FixedVector_d9aa20()
    {
        mnHeapCount = 0;
        mpBegin = (T*)mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 64;
    }
    __forceinline ~FixedVector_d9aa20()
    {
        for (T *it = mpBegin, *const itEnd = mpEnd; it < itEnd; ++it)
            it->~T();
        if (mpBegin && ((int*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct Obstacle_d9aa20 {
    char       mPad00[0x38];
    cSPVector3 mPos;                                         // +0x38
    float      mRadius;                                      // +0x44
};
struct ObstaclePtr_d9aa20 { Obstacle_d9aa20* mpObject; };
struct SpatialObject_d9aa20 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28();
    virtual const cSPVector3& GetPosition();                 // +0x2c
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void s48(); virtual void s4c(); virtual void s50(); virtual void s54(); virtual void s58(); virtual void s5c();
    virtual void s60(); virtual void s64(); virtual void s68(); virtual void s6c(); virtual void s70();
    virtual float GetRadius();                               // +0x74
    virtual void s78(); virtual void s7c(); virtual void s80(); virtual void s84(); virtual void s88(); virtual void s8c();
    virtual void s90(); virtual void s94(); virtual void s98(); virtual void s9c(); virtual void sa0(); virtual void sa4();
    virtual void sa8(); virtual void sac(); virtual void sb0(); virtual void sb4(); virtual void sb8(); virtual void sbc();
    virtual int Release();                                   // +0xc0
    char mPad04[0x73];
    bool mbOnSurface;                                        // +0x77
};
struct SpatialObjectRef_d9aa20 {
    SpatialObject_d9aa20* mpObject;
    __forceinline ~SpatialObjectRef_d9aa20() { if (mpObject) mpObject->Release(); }
};
static __forceinline cSPVector3 Subtract_d9aa20(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline float LengthSquared_d9aa20(const cSPVector3& v)
{
    float r = 0.0f;
    r += v.x * v.x;
    r += v.z * v.z;
    r += v.y * v.y;
    return r;
}
static __forceinline bool Within_d9aa20(const cSPVector3& a, float ra, const cSPVector3& b, float rb)
{
    return LengthSquared_d9aa20(Subtract_d9aa20(a, b)) < (ra + rb) * (ra + rb);
}
struct GameViewManager_d9aa20 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c(); virtual void s40(); virtual void s44();
    virtual void FindObjects(const cSPVector3& center, float radius, FixedVector_d9aa20<SpatialObjectRef_d9aa20>* pResult,
                             int, bool (*pFilter)(Obj_s00d9a960*, int), int);   // +0x48
};
typedef rw::math::fpu::Vector3Template<float, 0> RwVector_d9aa20;
static __forceinline RwVector_d9aa20 Add_d9aa20(const RwVector_d9aa20& a, const RwVector_d9aa20& b)
{
    RwVector_d9aa20 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static __forceinline RwVector_d9aa20 Rotate_d9aa20(const float* m, const RwVector_d9aa20& v)
{
    RwVector_d9aa20 r;
    // Bind the Y term first so cl can accumulate into the earlier Z product.
    float xFromY;
    float& xy = xFromY;
    const float& xFromZ = m[6] * v.z;
    xy = m[3] * v.y;
    float x = xFromZ + xFromY;
    x += m[0] * v.x;
    r.x = x;
    float y = 0.0f;
    const float& yFromY = m[4] * v.y;
    y += yFromY;
    const float& yFromZ = m[7] * v.z;
    y += yFromZ;
    y += m[1] * v.x;
    r.y = y;
    float z = 0.0f;
    z += m[5] * v.y;
    z += m[8] * v.z;
    z += m[2] * v.x;
    r.z = z;
    return r;
}
static __forceinline const float& Max_d9aa20(const float& a, const float& b) { return a < b ? b : a; }

// @ 0x00d9aa20
// Marks the slots of an action circle that are under water, or taken up by an obstacle or by another object.
void FUN_00d9aa20(SP::cActionCircle* pCircle)
{
    const float radius = pCircle->mRadius;
    const float slotRadius = pCircle->mSlotRadius;

    const cSPVector3& center = pCircle->mCenter;
    FixedVector_d9aa20<ObstaclePtr_d9aa20> obstacles;
    SP::ObstacleManager()->Query((ObstaclePoint*)&center, (PointerVec*)&obstacles, 0x1f, radius, 0, 0);
    FixedVector_d9aa20<SpatialObjectRef_d9aa20> objects;
    ((GameViewManager_d9aa20*)SP::GameViewManager())->FindObjects(center, radius, &objects, 0, Func_00d9a960, 0);

    float m[9];
    SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)m, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)&pCircle->mOrientation);
    SP::cPlanetModel* const pPlanet = SP::PlanetModel();
    const float waterHeight = pPlanet->GetWaterHeight();
    const float waterHeightSq = waterHeight * waterHeight;

    unsigned int index = 0;
    for (SP::cActionCircle::tSlot* pSlot = pCircle->GetSlot(index); pSlot; pSlot = pCircle->GetSlot(index)) {
        ++index;
        if (pSlot->mOccupied)
            continue;
        cSPVector3 pos = pSlot->mPos;
        if (pCircle->mbRelative) {
            pos = pPlanet->DirectionToSurfacePosition(Add_d9aa20(pCircle->mCenter, Rotate_d9aa20(m, pos)));
        }
        if (waterHeightSq >= pos.x * pos.x + pos.y * pos.y + pos.z * pos.z) {
            pSlot->Reserve(1);
            continue;
        }
        for (ObstaclePtr_d9aa20 *it = obstacles.mpBegin, *const itEnd = obstacles.mpEnd; it != itEnd; ++it) {
            const Obstacle_d9aa20* const pObstacle = it->mpObject;
            if (Within_d9aa20(pos, slotRadius, pObstacle->mPos, pObstacle->mRadius))
                pSlot->Reserve(1);
        }
        for (SpatialObjectRef_d9aa20 *it = objects.mpBegin, *const itEnd = objects.mpEnd; it != itEnd; ++it) {
            SpatialObject_d9aa20* const pObject = it->mpObject;
            const float objectRadius = Max_d9aa20(pObject->GetRadius() - slotRadius, 0.1f);
            const cSPVector3* const pPosition = pObject->mbOnSurface
                ? &pObject->GetPosition()
                : &(const cSPVector3&)pPlanet->DirectionToSurfaceOrWaterPosition(pObject->GetPosition());
            if (Within_d9aa20(pos, slotRadius, *pPosition, objectRadius))
                pSlot->Reserve(2);
        }
    }
}

// @ 0x00d9ae60
float FUN_00d9ae60(char* self)
{
    void* r = ((Playable*)(*(char**)(self + 0xb4c) + 8))->Play(0, 0x80);
    if (r == 0 && *(int*)(*(char**)(self + 0xb4c) + 0x1d8) != 0x5218bb3) return 1.0f;
    return 0.0f;
}

// @ 0x00d9aea0
float FUN_00d9aea0(char* self, void* a2, void* a3, uint flags)
{
    void* r = ((Stimuli*)(*(char**)(self + 0xb4c) + 8))->Find(0x10000, 0);
    int   mem = (int)WatchMemoryBlock((cStimulusContext*)r);
    int   goal = ((CCM_s00c0_ddb0*)self)->e6a0();
    if (goal == 0) return 0.0f;
    if ((flags & 0x4000000) != 0) return 1.0f;
    Vector3* pcVar3 = &((CreatureTail*)self)->mCachedFlockGoal;
    char* pcVar4 = self;
    int q = ((Goal*)SP::SpeciesRelationshipManager())->Resolve((float*)pcVar3, pcVar4, (void*)mem);
    if (q == 5) {
        ((Stimuli*)(*(char**)(self + 0xb4c) + 8))->ClearAll(0x10000, 0);
        return 0.0f;
    }
    return 1.0f;
}

// @ 0x00d9af20
float FUN_00d9af20(char* self)
{
    void* r = ((Stimuli*)(*(char**)(self + 0xb4c) + 8))->Find(0x10000, 0);
    int   mem = (int)WatchMemoryBlock((cStimulusContext*)r);
    if (mem == 0) return 0.0f;
    if (((Creature*)self)->SlotD4()) return 1.0f;
    return 0.0f;
}

// @ 0x00d9af60
bool FUN_00d9af60(Creature_s00d9_af60* self, void* param2, void* param3, void* param4, void* param5, uint* out)
{    AnimHandle* h = ((AnimHandle*)((Stimuli*)&self->mpBehaviorTreeData->mStimuli)->Find(0x10000, 0));
    int r = (int)WatchMemoryBlock((cStimulusContext*)h);
    if (r != 0)
    {
        typedef void (__thiscall *LocoFn)(void*);
        void* loco = (void*)((char*)self + 0xc0);
        ((LocoFn)(*(void***)loco)[0xec / 4])(loco);
        struct PadBase { int pad[0x5a8 / 4]; };
        struct CombatBase { int x; };
        struct Deriv : PadBase, CombatBase {};
        CombatBase* target = (CombatBase*)(Deriv*)r;
        typedef void (__thiscall *SetTargetFn)(Creature_s00d9_af60*, void*, int, int);
        ((SetTargetFn)(*(void***)self)[0x84 / 4])(self, target, 1, 0);
        uint v = (uint)((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x6496897, -1, 0);
        *out = v;
        (void)param2;
        return true;
    }
    return false;}

// globals this file uses, with the values the game starts with
Vector3 gStimulusDefaultVec;  // 0x0169f2a4
