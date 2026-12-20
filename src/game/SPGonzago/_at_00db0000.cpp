// src/game/SPGonzago/_at_00db0000.cpp -- migrated from slice(s) s00dbf0c0, s00dbe140 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00db0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureBase.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cSPSimulatorSpaceGame.h"
struct Component;
struct cSPPlayerInventory;
struct Opaque_s00bd_dd10 {  // defined in SPGonzago/SmallFunctions.cpp
    void* F_bddd10();  // 0x00bddd10
};
struct SimCivObject_c7_s00b8_dab0 {  // defined in SPGonzago/SmallFunctions.cpp
    int GetRecordType();  // 0x00b8dab0
};
struct Behaviour_s00c3_8b00 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetTargetComponent();  // 0x00c38b00
};
struct Behaviour_s00c3_8b80 {  // defined in SPGonzago/SmallFunctions.cpp
    Component* GetService();  // 0x00c38b80
};
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
struct cCombatant_s00cc_15b0;
struct cTribe;
cCombatant_s00cc_15b0* GetBestCityTarget(cTribe*, cCombatant_s00cc_15b0*);  // 0x00cc15b0
namespace SP { unsigned int GetPlayerEmpireID(); }  // 0x01021090
struct UFO {  // defined in SPGonzago/SPGameDataUFO.cpp
    void func3daa0(float);  // 0x00c3daa0
};
namespace EA { namespace Random {
struct RandomLinearCongruential {  // defined in UTFSpore_Win32/EARandom.cpp
    double RandomDoubleUniform();  // 0x009360d0
}; } }
struct UFOThing {  // defined in SPGonzago/SPGameDataUFO.cpp
    void FUN_00c38b10();  // 0x00c38b10
    void FUN_00c38b90();  // 0x00c38b90
};
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float LootChanceB(int);  // 0x0102a8f0
};
struct Planet;
bool FUN_0102aa50(Planet*, Planet*, bool);  // 0x0102aa50
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0

// ---- declarations for functions moved in from slices -------------------------------------------------------------
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Reg_s00db2ba0 { unsigned char isDisabled(); };                 // 0x00bc3df0
extern "C" Reg_s00db2ba0* __stdcall FUN_00b3d4e0(int id);            // 0x00b3d4e0
struct Component_s00db2ba0 { char pad[0x77]; char mFlag; };
struct Obj_s00db2ba0 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual Component_s00db2ba0* GetComponent(unsigned int id);
};
struct TreeBlock_s00db2ba0 { char pad[0x1a0]; Obj_s00db2ba0* mpObj; };
struct Tree_s00db2ba0 { char pad[0x600]; TreeBlock_s00db2ba0* mpBlock; };
struct Creature_s00db2ba0 { char pad[0xb4c]; Tree_s00db2ba0* mpTree; };

struct Ref_s00db32e0 { virtual void v0(); virtual void Release(); };
struct Ctx_s00db32e0 {
    unsigned int mKey; unsigned int m04; unsigned int mPosX; unsigned int mPosY; unsigned int mPosZ; unsigned int m14; Ref_s00db32e0* mRef;
};
struct Variant_s00db32e0 { void* mPointer; char mPad[0xc]; unsigned char mFlags; char mPad11; unsigned short mTypeId; };
struct Order_s00db32e0 { int mKind; };
extern unsigned int gDefault_00db32e0;
extern unsigned int gPosX_00db32e0;
extern unsigned int gPosY_00db32e0;
extern unsigned int gPosZ_00db32e0;
void* __fastcall FirstPending_00db32e0(void* pThis);

extern void __cdecl FUN_00d9cf70(void* p);                            // 0x00d9cf70
struct Inner_s00db3c10 { virtual void pad0(); virtual void Release(); };
struct Obj_s00db3c10 { char pad0[0x1a8]; Inner_s00db3c10* f1a8; };

struct C_00b0a0c0_s00db9f60 { void FUN_00b0a0c0(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00b3d440(...);                             // 0x00b3d440
struct C_00d01790_s00db9f60 { void FUN_00d01790(unsigned int); };
struct C_00ebf480_s00db9f60 { void FUN_00ebf480(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);                            // 0x00f47380
struct il2c_m1_s00db9f60 {
    __forceinline void f(int (&v_l1048)[6]) {
        int t1016 = (int)(((int)((*(int*)&v_l1048[1]))) - (*(int*)&v_l1048[0]));
        int t1018 = (int)(t1016 >> (int)2);
        ((C_00d01790_s00db9f60*)((int)this))->FUN_00d01790((unsigned int)(t1018));
        ((C_00ebf480_s00db9f60*)((int)this))->FUN_00ebf480((unsigned int)(((int)((int)&v_l1048))));
    }
};
struct il2c_m2_s00db9f60 {
    __forceinline void f() {
        int t1028 = (int)(*(int*)((char*)this));
        if (t1028 != (int)0) {
            if ((int)*(int*)((char*)(t1028) - 4) != (int)0) {
                FUN_00f47380((unsigned int)(t1028));
            }
        }
    }
};

struct Vc_s00dbf920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual int s23(int);
};
struct C_00bddd10_s00dbf920 { int FUN_00bddd10(); };                   // 0x00bddd10
struct C_00ffc320_s00dbf920 { int FUN_00ffc320(); };                   // 0x00ffc320
extern "C" int __cdecl FUN_00ffbe50_s00dbf920(...);                    // 0x00ffbe50
extern "C" int __cdecl FUN_0102aa50_s00dbf920(...);                    // 0x0102aa50

extern "C" float g_1485720;                                           // 0x01485720
struct IController_s00dbffe0 {
    virtual void V00(); virtual void V01(); virtual void V02(); virtual void V03();
    virtual void V04(); virtual void V05(); virtual void V06(); virtual void V07();
    virtual void V08(); virtual void V09(); virtual void V10(); virtual void V11();
    virtual void V12(); virtual void V13(); virtual void V14(); virtual void V15();
    virtual void V16(); virtual void V17(); virtual void V18(); virtual void V19();
    virtual void Stop(int flag);                                      // slot 0x50
};
struct IHeld_s00dbffe0 { virtual void AddRef(); virtual void Release(); };
template <typename T>
struct intrusive_ptr_s00dbffe0
{
    T* mpObject;
    intrusive_ptr_s00dbffe0& operator=(T* pObject)
    {
        if (pObject != mpObject)
        {
            T* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
struct cDriver_s00dbffe0
{
    uint8_t mPad_000[0x508];
    IController_s00dbffe0 mController;
    uint8_t mPad_50c[0x68c - 0x50c];
    intrusive_ptr_s00dbffe0<IHeld_s00dbffe0> mpHeld;
    uint8_t mHeldFlag;
    uint8_t mPad_691[0x6b4 - 0x691];
    float mLimitA;
    float mLimitB;
};

// unnamed retail callees and globals (address in the comment)
extern "C" double __cdecl sqrt(double);
static const float kOne = 1.0f;                      // 0x01485720 = 1.0f
static const float kEps = 1.5258789e-05f;                      // 0x0147c304
extern const float kUfoAltitudeA;             // 0x0159d5a0
extern const float kUfoScaleA;                // 0x0159d5a4
extern const float kUfoScaleB;                // 0x0159d5a8
extern const float kUfoScaleC;                // 0x0159d5d0
extern const float kUfoScaleD;                // 0x0159d5d4
static const float kThree = 3.0f;                    // 0x013eb95c = 3.0f

// ---- items of slice s00dbe140 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
struct UfoComponent {
virtual void u00();
virtual void u04();
virtual void u08();
virtual void u0c();
    virtual int  u10();                       // +0x10
virtual void u14();
virtual void u18();
virtual void u1c();
virtual void u20();
virtual void u24();
virtual void u28();
virtual void u2c();
virtual void u30();
virtual void u34();
    virtual void u38();                       // +0x38
virtual void u3c();
virtual void u40();
virtual void u44();
virtual void u48();
    virtual void u4c();
    virtual void u50(int arg);                // +0x50
    int  GetFileCount();                      // 0x008e7f80
    char mPad[0x38 - 0x04];
};
struct UfoBehaviour {
    char pad000[0x508];
    UfoComponent mSelf;                       // +0x508
    float mField540;                          // +0x540
    int mField544;                            // +0x544
    char pad548[0x624 - 0x548];
    uint8_t mField624;                        // +0x624
    char pad625[0x6b4 - 0x625];
    float mField6b4;                          // +0x6b4
    float mField6b8;                          // +0x6b8
    char pad6bc[0x718 - 0x6bc];
    float mPos[3];                            // +0x718
    void SetOrigin(const float* p);           // 0x00c3be70 (ret 4)
    bool FUN_00c372b0();                      // 0x00c372b0
    uint32_t FUN_00c37260();                  // 0x00c37260
    void FUN_00c37270();                      // 0x00c37270
};
struct UfoInventory {
    char pad000[0x508];
    UfoComponent mSelf;                       // +0x508
    bool IsInvalid(int a);                    // 0x00c38990
};
struct UfoSim {
};
struct EmpireRef {
virtual void r00();
virtual void r04();
virtual void r08();
virtual void r0c();
virtual void r10();
virtual void r14();
virtual void r18();
virtual void r1c();
virtual void r20();
virtual void r24();
virtual void r28();
virtual void r2c();
virtual void r30();
virtual void r34();
virtual void r38();
virtual void r3c();
virtual void r40();
virtual void r44();
virtual void r48();
    virtual int  GetEmpireID();               // +0x4c
};
struct Empire {
};
extern "C" bool __fastcall cEmpireFUN_00c31640(Empire* self) throw(...);  // 0x00c31640 SP::cEmpire::ShouldInterceptPlayer
struct RelMgr {
    bool IsAllied(int a, int b);              // 0x00d01fb0 (ret 8)
};
struct TriggerMgr {
    char    pad00[0x28];
    uint8_t mField28;                         // +0x28
    char    pad29[0x2c - 0x29];
    int     mField2c;                         // +0x2c
};
struct PlanetModelObj {
    float GetRadiusAt(const float* pos);      // 0x00b7ef70 (ret 4)
};
struct PlanetRecord {
};
struct MissionRecord {
};
struct StarMgrObj {
    Empire* GetEmpireByID(int id);            // 0x00ba9370 (ret 4)
};
TriggerMgr* __cdecl GetTriggerMgr();          // 0x00b3d4d0
UfoSim* __cdecl GetUFOSimulator();            // 0x00ffbe50
PlanetRecord* __cdecl GetActivePlanetRecord();// 0x010212a0
extern "C" MissionRecord* __cdecl FUN_01021240() throw(...);    // 0x01021240
extern const float kUfoAltitudeA;             // 0x0159d5a0
extern const float kUfoScaleA;                // 0x0159d5a4
extern const float kUfoScaleB;                // 0x0159d5a8
extern const float kUfoScaleC;                // 0x0159d5d0
extern const float kUfoScaleD;                // 0x0159d5d4
// ---- items of slice s00dbe140 end

// ---- items of slice s00dbf0c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
int g_169f754 = 0;                                 // 0x0169f754 k_placeembassy_0169f754
typedef unsigned int uint32;
float MathSqrt(float v);                              // = sqrtf
float MathSin(float v);                               // = sinf
float MathCos(float v);                               // = cosf
struct Behaviour;
struct Spatial {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
    virtual const float* Slot2c();                    // +0x2c  position
};
struct Handle120 {
virtual void s00();
virtual void s04();
virtual void s08();
virtual void s0c();
virtual void s10();
virtual void s14();
virtual void s18();
virtual void s1c();
virtual void s20();
virtual void s24();
virtual void s28();
    virtual const float* Pose(int a, int b);          // +0x2c
};
struct CombatObj {
    char pad000[0x220];
    float mHull;                                      // +0x220
    bool DamageTest(int a);                           // 0x00c004c0
};
struct TargetObj {
    bool Active(int a);                               // 0x00c38990
};
struct SimObj {
    void SetTracked(void* e);                         // 0x01001700
};
struct Component {
    virtual void slot00();                            // +0x00  AddRef
    virtual void slot04();                            // +0x04  Release
    virtual void slot08();                            // +0x08
    virtual void* Cast(uint32 typeId);                // +0x0c
virtual void s10b();
virtual void s14b();
virtual void s18b();
virtual void s1cb();
    virtual void* Slot20();                           // +0x20
virtual void s24b();
virtual void s28b();
    virtual bool IsReady();                           // +0x2c
virtual void s30();
virtual void s34();
virtual void s38();
virtual void s3c();
virtual void s40();
virtual void s44();
virtual void s48();
    virtual void* Slot4c();                           // +0x4c
    virtual void  Slot50(void* p);                    // +0x50
    virtual void* Slot54();                           // +0x54
virtual void  s58();
virtual void s5c();

    // 0x00bfc600 -- bounds/validity check on this component (thiscall)
    bool CheckAlive();
    // 0x00bfc490 -- scalar metric of this component (thiscall)
};
struct EntityRoot {
virtual void e00();
virtual void e04();
virtual void e08();
virtual void e0c();
virtual void e10();
virtual void e14();
virtual void e18();
virtual void e1c();
virtual void e20();
virtual void e24();
virtual void e28();
virtual void e2c();
virtual void e30();
virtual void e34();
virtual void e38();
virtual void e3c();
virtual void e40();
virtual void e44();
virtual void e48();
    virtual void* Slot4c(void* a);                    // +0x4c
    virtual void  Slot50(void* p);                    // +0x50
    virtual void* Slot54();                           // +0x54
};
struct Behaviour : EntityRoot {
    char pad004[0x34 - 0x04];
    Spatial mSpatial;                                 // +0x34  (vtable at +0x34)
    char pad038[0x508 - 0x38];
    Component mSelf;                                  // +0x508 (vtable at +0x508)
    char pad50c[0x624 - 0x50c];
    uint8_t flag624;                                  // +0x624
    char pad625[0x68c - 0x625];
    void* mpTarget;                                   // +0x68c
    uint8_t b690;                                     // +0x690
    uint8_t b691;                                     // +0x691
    char pad692[0x6b4 - 0x692];
    float f6b4;                                       // +0x6b4
    float f6b8;                                       // +0x6b8
    char pad6bc[0x710 - 0x6bc];
    void* mpCommTarget;                               // +0x710
    uint32 kind;                                      // +0x714
    float pos[3];                                     // +0x718
    char pad724[0x748 - 0x724];
    float f748;                                       // +0x748
    int i74c;                                         // +0x74c
    char pad750[0x800 - 0x750];

    // helpers implemented outside the slice (thiscall, hence members)
    void       SetOrigin(const float* p);             // 0x00c3be70
    void       SetTarget(void* t);                    // 0x00c3b700
};
struct BehaviourState {
    float f00;                                        // +0x00  angle accumulator
    float f04;                                        // +0x04  radius scale
    float f08;                                        // +0x08  vertical scale
    int   state;                                      // +0x0c  0 = idle, 3 = running
    float timer;                                      // +0x10
};
#define FLAG_BIT12 0x1000u
struct BehaviourCalls { bool f_00c37890(void* t, int a); void f_00c3a930(void* t, int a); };   // 0x00c37890, 0x00c3a930 (thiscall, ret 8)
void*  __cdecl f_00c389c0(Behaviour* o, int a, int b); // 0x00c389c0
void*  __cdecl f_00cc26a0(float x, float y, float z); // 0x00cc26a0
struct StimuliCalls { };          // 0x00d997e0 behaviour_stimuli::GetAny (thiscall)
void*  __cdecl f_0102c340(Behaviour* o, int a);       // 0x0102c340
extern "C" void*  __cdecl FUN_0102bc90(Behaviour* o, int a, int b) throw(...);   // 0x0102bc90 SP::GetBestUFOTarget
struct SpaceCombatTuningCalls { };   // 0x0102a8f0 GetLootMoneyChance2 (thiscall, ret 4)
extern "C" SpaceCombatTuningCalls* __cdecl GetSpaceCombatTuning() throw(...);         // 0x01029940 GetSpaceCombatTuning (global getter, ignores pushed arguments)
extern "C" bool   __cdecl FUN_01029a10(void* planet, void* record) throw(...);   // 0x01029a10 IsValidSpaceCommTarget
void*  __cdecl f_01021090();                          // 0x01021090 GetPlayerEmpireID
void*  __cdecl f_010212a0();                          // 0x010212a0 GetActivePlanetRecord
void*  __stdcall f_00b3d350(float* p);                // 0x00b3d350 SP::PlanetModel (callee pops; the original pushes p before the call, so the equivalent build needs this shape)
struct UfoSimCalls { void* f_00bddd10(); void* f_00ffc320(); };   // 0x00bddd10, 0x00ffc320 (thiscall getters on the UFO simulator)
struct StarManagerCalls { void* f_00ba9370(uint32 empireId); };   // 0x00ba9370 cStarManager::GetEmpireByID (thiscall, ret 4)
extern "C" void*  __cdecl GetSystemAT() throw(...);                          // 0x00a206f0 EA::Audio::GetSystemAT
void*  __cdecl f_00435ed0(uint32 setId, void* system); // 0x00435ed0 cSPUISpace::KillSetiEffects
namespace SP {
 struct cPlanetModel_s00db_f0c0 { float GetRadiusAt(); };   // 0x00b7ef70
}
void*  __cdecl f_006985b0(const float* src, float* dst);      // 0x006985b0 SP::OrthogonalVector
void*  __cdecl f_00ffbe50();                          // 0x00ffbe50 SP::GetUFOSimulator
struct Rng { };
struct BehaviourTuning { float mMaxMetric; float mTriggerChance; };
BehaviourTuning gBehaviourTuning = { 0.2f, 0.85f };
extern Rng g_1601760;                                 // 0x01601760
struct HandleLess {
    char pad[0x120];
};
struct Comparator {
    bool Less(const HandleLess* a, const HandleLess* b);   // 0x00ac0730
};
static inline const HandleLess* prio(const void* p) {
    return p ? (const HandleLess*)((const char*)p + 0x120) : 0;
}
static inline float MathSqrt(float v) { return v < 0.0f ? 0.0f : v; }
static const uint32 kSetiByType[9] = {
    0xef2fc9e8u, 0x94a77229u, 0xe4129110u, 0x6139d767u, 0x6263b501u,
    0x367a1940u, 0x62d3be51u, 0x0199e701u, 0x7aa79140u,
};
// ---- items of slice s00dbf0c0 end

// @ 0x00db2ba0
bool __cdecl FUN_00db2ba0(Creature_s00db2ba0* pCreature, int, int, int, int, int* pId)
{
    TreeBlock_s00db2ba0* pBlock = pCreature->mpTree->mpBlock;
    if (pBlock && FUN_00b3d4e0(*pId)->isDisabled() && pBlock->mpObj) {
        _ReadWriteBarrier();
        Obj_s00db2ba0* pObj = pBlock->mpObj;
        if (pObj) {
            Component_s00db2ba0* pComp = pObj->GetComponent(0x1186577);
            if (pComp && pComp->mFlag)
                return true;
        }
    }
    return false;
}

// @ 0x00db32e0
bool FUN_00db32e0(void* pObj, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5, Ctx_s00db32e0* pCtx)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    if (pCtx != 0)
        pCtx->mRef = 0;

    Order_s00db32e0* pOrder = (Order_s00db32e0*)FirstPending_00db32e0(*(void**)((char*)pObj + 0xb4c));
    if (pOrder == 0 || pOrder->mKind != 0x16)
        return false;

    const Variant_s00db32e0& userData = *(const Variant_s00db32e0*)((char*)pOrder + 0x39);
    const void* pKeyObj;
    if (userData.mTypeId != 0xa && userData.mTypeId != 0x10)
        pKeyObj = &gDefault_00db32e0;
    else if (userData.mFlags & 0x30)
        pKeyObj = userData.mPointer;
    else
        pKeyObj = userData.mTypeId ? &userData : 0;

    pCtx->mKey = *(const unsigned int*)pKeyObj;
    pCtx->m04 = 0;
    pCtx->mPosX = gPosX_00db32e0;
    pCtx->mPosY = gPosY_00db32e0;
    pCtx->mPosZ = gPosZ_00db32e0;
    pCtx->m14 = 0;
    _ReadWriteBarrier();
    Ref_s00db32e0* pRef = pCtx->mRef;
    if (pRef != 0) {
        pCtx->mRef = 0;
        pRef->Release();
    }
    return ((int (__thiscall*)(void*, unsigned int))(*(void***)pObj)[0xb4 / 4])(pObj, pCtx->mKey) != 0;
}

// @ 0x00db3c10
bool __cdecl FUN_00db3c10(Obj_s00db3c10* self)
{
    if (self->f1a8)
        FUN_00d9cf70(self->f1a8);
    Inner_s00db3c10* inner = self->f1a8;
    if (inner)
        inner->Release();
    return true;
}

// @ 0x00db9f60
extern "C" void __cdecl FUN_00db9f60(int a4, int a8)
{
    int t1002;
    int v_l1024[256];
    int t1003;
    int v_l1048[6];
    int v_l0;
    int t1007;
    t1002 = (int)((int)&v_l1024);
    t1003 = (int)(t1002);
    (*(int*)&v_l1048[0]) = (int)(t1002);
    (*(int*)&v_l1048[1]) = (int)(t1003);
    (*(int*)&v_l1048[5]) = (int)((int)0);
    (*(int*)&v_l1048[2]) = (int)(((int)((int)&v_l0)));
    t1007 = (int)((int)&v_l1048);
    ((C_00b0a0c0_s00db9f60*)((int)FUN_00b3d440()))->FUN_00b0a0c0((unsigned int)((int)(a8)), (unsigned int)(t1007), (unsigned int)((int)6), (float)(*(float*)((char*)(((int)(*(int*)((char*)((int)(a4)) + 12)))) + 168)), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)0));
    ((il2c_m1_s00db9f60*)((int)((int)(a4) + (int)20)))->f(v_l1048);
    ((il2c_m2_s00db9f60*)((int)&v_l1048))->f();
    return;
}

// @ 0x00dbec30
float __cdecl FUN_00dbec30()
{
    float r;
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbec60
float __cdecl FUN_00dbec60()
{
    float r;
    if (SP::GetCurrentGameMode() == SP::kCreatureMode
        || SP::GetCurrentGameMode() == SP::kTribeMode) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbeca0
float __cdecl FUN_00dbeca0(UfoBehaviour* self)
{
    float r;
    if (self->mField540 <= kEps) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbece0
float __cdecl FUN_00dbece0()
{
    TriggerMgr* tm = GetTriggerMgr();
    float r;
    if (tm->mField2c == 2 && tm->mField28 == 0) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbed20
float __cdecl FUN_00dbed20(UfoBehaviour* self)
{
    if (self->FUN_00c372b0() && self->FUN_00c37260() > 30000) return 1.0f;
    return 0.0f;
}

// @ 0x00dbed50
float __cdecl FUN_00dbed50(UfoBehaviour* self)
{
    if (self->FUN_00c372b0()) return 1.0f;
    return 0.0f;
}

// @ 0x00dbed70
float __cdecl FUN_00dbed70(EmpireRef* obj)
{
    int const id = obj->GetEmpireID();
    if (id != SP::GetPlayerEmpireID()) {
        if (!((RelMgr*)SP::RelationshipManager())->IsAllied(obj->GetEmpireID(), SP::GetPlayerEmpireID())) return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbedc0
float __cdecl FUN_00dbedc0(UfoBehaviour* self, int a2, int a3, uint32_t flags)
{
    (void)a2; (void)a3;
    if (((unsigned char)(flags >> 0xd) & 1) == 0) {
        UfoInventory* inv = ((UfoInventory*)((SP::cSPSimulatorSpaceGame*)GetUFOSimulator())->GetPlayerInventory());
        if (!inv->IsInvalid(1)) {
            int const id = self->mField544;
            if (id == inv->mSelf.u10()) return 1.0f;
        }
        return 0.0f;
    }
    self->mSelf.u38();
    return 0.0f;
}

// @ 0x00dbee30
float __cdecl FUN_00dbee30()
{
    float r;
    if (((SimCivObject_c7_s00b8_dab0*)GetActivePlanetRecord())->GetRecordType() != 5) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbee70
float __cdecl FUN_00dbee70(EmpireRef* obj)
{
    void* avatar = ((SP::cGameNounManager*)FUN_01021240())->GetAvatar();
    Empire* a = ((StarMgrObj*)SP::StarManager())->GetEmpireByID((int)avatar);
    int const id = obj->GetEmpireID();
    Empire* b = ((StarMgrObj*)SP::StarManager())->GetEmpireByID(id);
    if (a && a != b) return 1.0f;
    float r;
    if (b && !cEmpireFUN_00c31640(b)) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbeef0
float __cdecl FUN_00dbeef0(UfoBehaviour* self)
{
    if (((Behaviour_s00c3_8b80*)self)->GetService()) return 1.0f;
    return 0.0f;
}

// @ 0x00dbef10
char __cdecl FUN_00dbef10(UfoBehaviour* self)
{
    return self->mSelf.GetFileCount() == 2;
}

// @ 0x00dbef30
void __cdecl FUN_00dbef30(UfoBehaviour* self)
{
    if (((Behaviour_s00c3_8b80*)self)->GetService()) ((UFOThing*)self)->FUN_00c38b90();
    self->mSelf.u50(0);
}

// @ 0x00dbef60
bool __cdecl FUN_00dbef60(UfoBehaviour* self)
{
    self->SetOrigin(&self->mPos[0]);
    self->mField624 = 1;
    float const r = ((PlanetModelObj*)SP::PlanetModel())->GetRadiusAt(&self->mPos[0]) + kUfoAltitudeA;
    ((UFO*)self)->func3daa0(r);
    self->mField6b4 = kUfoScaleA;
    self->mField6b8 = kUfoScaleB;
    return true;
}

// @ 0x00dbefc0
void __cdecl FUN_00dbefc0(UfoBehaviour* self)
{
    self->mField6b4 = 1.0f;
    self->mField6b8 = 1.0f;
}

// @ 0x00dbefe0
bool __cdecl FUN_00dbefe0(UfoBehaviour* self)
{
    if (!self->FUN_00c372b0()) self->FUN_00c37270();
    return true;
}

// @ 0x00dbf000
bool __cdecl FUN_00dbf000(UfoBehaviour* self, int a2, int a3, int a4, int a5, float* out)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    float* const pos = &self->mPos[0];
    self->SetOrigin(pos);
    float const r = (float)sqrt((double)pos[0] * pos[0]
                                + (double)pos[1] * pos[1]
                                + (double)pos[2] * pos[2]);
    ((UFO*)self)->func3daa0(r);
    out[1] = kOne;
    out[0] = kThree;
    return true;
}

// @ 0x00dbf060
bool __cdecl FUN_00dbf060(UfoBehaviour* self)
{
    self->SetOrigin(&self->mPos[0]);
    self->mField624 = 1;
    float const r = ((SP::cPlanetModel*)SP::PlanetModel())->GetMinAltitude() + kUfoAltitudeA;
    ((UFO*)self)->func3daa0(r);
    self->mField6b4 = kUfoScaleC;
    self->mField6b8 = kUfoScaleD;
    return true;
}

// @ 0x00dbf0c0
void f_00dbf0c0(Behaviour* self)
{
    Component* c = ((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (c != 0) {
        if (!c->IsReady())
            ((UFOThing*)self)->FUN_00c38b10();
    }
    self->f6b4 = 1.0f;
    self->f6b8 = 1.0f;
}

// @ 0x00dbf100
bool f_00dbf100(Behaviour* self)
{
    ((UFOThing*)self)->FUN_00c38b10();
    return false;
}

// @ 0x00dbf110
bool f_00dbf110(Behaviour* self)
{
    if (!self->mSelf.CheckAlive())
        return false;
    self->SetOrigin(&self->pos[0]);
    return true;
}

// @ 0x00dbf140
bool f_00dbf140(Behaviour* self, int a1, int a2, int a3, int a4, int a5, int a6)
{
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    if (a6 != 0)
        self->SetTarget(*(void**)(a6 + 8));
    return false;
}

// @ 0x00dbf160
void f_00dbf160(Behaviour* self)
{
    self->f6b4 = 1.0f;
    self->f6b8 = 1.0f;
    self->b690 = 0;
    self->b691 = 0;
    self->SetOrigin(&self->pos[0]);
    self->SetTarget(0);
    self->mSelf.Slot50(0);
}

// @ 0x00dbf1c0
bool f_00dbf1c0(Behaviour* self)
{
    if (self->kind == 3) {
        void* e = self->Slot4c(0);
        ((SimObj*)f_00ffbe50())->SetTracked(e);
    }
    return true;
}

// @ 0x00dbf1f0
bool f_00dbf1f0(Behaviour* self)
{
    f_0102c340(self, 0);
    return true;
}

// @ 0x00dbf210
bool f_00dbf210(Behaviour* self, int a1, int a2, int a3, int a4, BehaviourState* out)
{
    (void)self; (void)a1; (void)a2; (void)a3; (void)a4;
    out->f00 = 2.5f;
    *(unsigned char*)&out->f04 = 0;
    *(uint32*)&out->f08 = 0;
    return true;
}

// @ 0x00dbf230
void* f_00dbf230(const void* a1, const void* a2, const void* a3, Comparator cmp)
{
    if (cmp.Less(prio(a1), prio(a2))) {
        if (!cmp.Less(prio(a2), prio(a3)))
            return cmp.Less(prio(a1), prio(a3)) ? (void*)a3 : (void*)a1;
        return (void*)a2;
    }
    if (cmp.Less(prio(a1), prio(a3)))
        return (void*)a1;
    if (cmp.Less(prio(a2), prio(a3)))
        return (void*)a3;
    return (void*)a2;
}

// @ 0x00dbf340
float f_00dbf340(Behaviour* self)
{
    Component* c = ((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (c != 0) {
        Component* t = (Component*)c->Cast(0xb033b403);
        if (t != 0) {
            if (t->IsReady()) {
                ((UFOThing*)self)->FUN_00c38b10();
                return 0.0f;
            }
            if (t->IsReady())
                return 0.0f;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00dbf390
extern "C" float __cdecl FUN_00dbf390(int a4)
{
    int t1000 = (int)((int)(a4));
    int t1003 = (int)((Behaviour_s00c3_8b00*)(t1000))->GetTargetComponent();
    if (t1003 != (int)0) {
        int t1005 = (int)(t1003);
        t1003 = (int)((Component*)(t1005))->Cast(0xee9b2232u);
        if (t1003 != (int)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}

// @ 0x00dbf3c0
float f_00dbf3c0(Behaviour* self, int a2, int a3, uint32 flags, void* stimuli, uint8_t* out)
{
    (void)a2; (void)a3;
    Component* c = ((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (c == 0)
        return 0.0f;
    void* obj = c->Cast(0xee9b2232);
    if (obj == 0)
        return 0.0f;

    Handle120* h = (Handle120*)((char*)obj + 0x120);
    const float* mine = h->Pose((flags >> 12) & 1, (flags >> 14) & 1);
    void* target = f_00cc26a0(mine[0], mine[1], mine[2]);
    if (target == 0)
        return 0.0f;

    const float* theirs = ((Spatial*)((char*)target + 0x34))->Slot2c();
    float dx = theirs[0] - mine[0];
    float dy = theirs[1] - mine[1];
    float dz = theirs[2] - mine[2];
    if (MathSqrt(dx * dx + dy * dy + dz * dz) < 1000.0f) {
        if (stimuli != 0)
            ((behavior_stimuli*)stimuli)->GetAny();
        *(void**)((char*)stimuli + 4) = (char*)target + 0x508;
        *out = 1;
        return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbf4b0
float f_00dbf4b0(Behaviour* self, int a2, int a3, uint32 flags, void* stimuli, uint8_t* out)
{
    (void)a2; (void)a3;
    int bit = (flags & FLAG_BIT12) != 0;
    void* target = (void*)FUN_0102bc90(self, bit, 0);   /* returns the chosen object */

    float range = 1000.0f;
    if (self->kind == 5)
        range = 230.0f;

    if (target != 0) {
        const float* tpos = ((Spatial*)((char*)target + 8))->Slot2c();
        const float* mpos = self->mSpatial.Slot2c();
        float dx = tpos[0] - mpos[0];
        float dy = tpos[1] - mpos[1];
        float dz = tpos[2] - mpos[2];
        if (MathSqrt(dx * dx + dy * dy + dz * dz) < range) {
            if (stimuli != 0)
                ((behavior_stimuli*)stimuli)->GetAny();
            *(void**)((char*)stimuli + 4) = target;
            *out = 1;
            return 1.0f;
        }
    }

    if (self->mpCommTarget != 0) {
        if (FUN_0102aa50((Planet*)self->mpCommTarget, (Planet*)self, bit)) {
            if (stimuli != 0)
                ((behavior_stimuli*)stimuli)->GetAny();
            void* t = self->mpCommTarget;
            *(void**)((char*)stimuli + 4) = t ? (char*)t + 0x508 : 0;
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00dbf5e0
float f_00dbf5e0(Behaviour* self, int a2, int a3, uint32 flags, void* stimuli, uint8_t* out)
{
    (void)a2; (void)a3;
    if (self->mpTarget == 0 || ((Behaviour*)self->mpTarget)->kind != 4)
        return 0.0f;

    int bit = (flags & FLAG_BIT12) != 0;
    void* target = (void*)FUN_0102bc90(self, bit, 0);

    if (target != 0) {
        Behaviour* owner = (Behaviour*)self->mpTarget;
        const float* tpos = ((Spatial*)((char*)target + 8))->Slot2c();
        const float* mpos = owner->mSpatial.Slot2c();
        float dx = tpos[0] - mpos[0];
        float dy = tpos[1] - mpos[1];
        float dz = tpos[2] - mpos[2];
        if (MathSqrt(dx * dx + dy * dy + dz * dz) < 230.0f) {
            if (stimuli != 0)
                ((behavior_stimuli*)stimuli)->GetAny();
            *(void**)((char*)stimuli + 4) = target;
            *out = 1;
            return 1.0f;
        }
    }

    void* comm = ((Behaviour*)self->mpTarget)->mpCommTarget;
    if (comm != 0) {
        if (FUN_0102aa50((Planet*)comm, (Planet*)self, bit)) {
            if (stimuli != 0)
                ((behavior_stimuli*)stimuli)->GetAny();
            void* t = ((Behaviour*)self->mpTarget)->mpCommTarget;
            *(void**)((char*)stimuli + 4) = t ? (char*)t + 0x508 : 0;
            *out = 1;
            return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00dbf710
float f_00dbf710(Behaviour* self)
{
    Component* c = ((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (c != 0) {
        CombatObj* o = (CombatObj*)c->Cast(0xee9b2232);
        if (o != 0) {
            if (o->DamageTest(0) || o->mHull > 0.0f)
                return 1.0f;
        }
    }
    return 0.0f;
}

// @ 0x00dbf760
float f_00dbf760(Behaviour* self)
{
    Component* c = ((Behaviour_s00c3_8b00*)self)->GetTargetComponent();
    if (c != 0) {
        CombatObj* o = (CombatObj*)c->Cast(0xee9b2232);
        if (o != 0) {
            if (o->DamageTest(0) || !(o->mHull <= 0.0f))
                return 0.0f;
        }
    }
    return 1.0f;
}

// @ 0x00dbf7b0
float f_00dbf7b0(Behaviour* self)
{
    return (self->kind != 4 && ((SP::cCombatant*)&self->mSelf)->GetHealthPointPercent() <= gBehaviourTuning.mMaxMetric && ((EA::Random::RandomLinearCongruential*)&g_1601760)->RandomDoubleUniform() < gBehaviourTuning.mTriggerChance) ? 1.0f : 0.0f;
}

// @ 0x00dbf810
float f_00dbf810(Behaviour* self)
{
    return self->mpTarget == 0 ? 1.0f : 0.0f;
}

// @ 0x00dbf840
float f_00dbf840(Behaviour* self)
{
    if (self->mpTarget != 0) {
        if (((TargetObj*)self->mpTarget)->Active(1))
            return 0.0f;
    }
    return self->mpTarget != 0 ? 1.0f : 0.0f;
}

// @ 0x00dbf890
float f_00dbf890(Behaviour* self)
{
    void* t = self->mpTarget;
    if (t != 0) {
        if (((Behaviour*)t)->kind == 4)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbf8b0
float f_00dbf8b0(Behaviour* self)
{
    Component* c = ((Behaviour_s00c3_8b80*)self)->GetService();
    if (c != 0) {
        void* o = c->Cast(0x4e3faaf);
        if (o != 0 && *(int*)((char*)o + 0x64c) == g_169f754)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbf8f0
float f_00dbf8f0(Behaviour* self, int a2, int a3, uint32 flags)
{
    (void)a2; (void)a3;
    void* t = self->mpTarget;
    if (t != 0) {
        if (FUN_0102aa50((Planet*)t, (Planet*)self, (flags & FLAG_BIT12) != 0))
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbf920
extern "C" float __cdecl FUN_00dbf920(int a4, int a8, int a12, int a16)
{
    int t1001;
    int t1002;
    unsigned char t1004;
    int t1007;
    int t1010;
    int t1011;
    int t1015;
    int t1017;
    int t1020;
    int t1021;
    int t1024;
    int t1025;
    int t1028;
    int t1029;
    t1001 = (int)((int)(a16));
    t1002 = (int)((unsigned int)(t1001) >> (int)12);
    t1004 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    *(unsigned char*)&(a16) = (unsigned char)(t1004);
    t1007 = (int)FUN_00ffbe50_s00dbf920();
    t1010 = (int)(t1007);
    t1011 = (int)((C_00bddd10_s00dbf920*)(t1010))->FUN_00bddd10();
    if (t1011 != (int)0) {
        t1015 = (int)(t1011);
        t1017 = (int)((Vc_s00dbf920*)(t1015))->s23((int)(-1338788861));
        t1020 = (int)(t1017);
    } else {
        t1020 = (int)((int)0);
    }
    t1021 = (int)FUN_00ffbe50_s00dbf920();
    t1024 = (int)(t1021);
    t1025 = (int)((C_00ffc320_s00dbf920*)(t1024))->FUN_00ffc320();
    if (t1020 != (int)0) {
        t1028 = (int)((int)(a16));
        t1029 = (int)((int)(a4));
        t1025 = (int)FUN_0102aa50_s00dbf920((unsigned int)(t1020), (unsigned int)(t1029), (unsigned int)(t1028));
        if ((unsigned char)(t1025) != (unsigned char)0) {
            if (t1020 != (int)*(int*)((char*)(t1029) + 1676)) {
                return (float)((float)1);
            }
        }
    } else if (t1025 != (int)0) {
        if (t1004 != (unsigned char)0) {
            return (float)((float)1);
        }
    }
    return (float)((float)0);
}

// @ 0x00dbf9a0
float f_00dbf9a0(Behaviour* self)
{
    void* t = self->mpTarget;
    if (t != 0) {
        if (((Behaviour*)t)->kind == 0)
            return 1.0f;
    }
    return 0.0f;
}

// @ 0x00dbf9c0
bool f_00dbf9c0(Behaviour* self, int a2, int a3, int a4, int a5, BehaviourState* out)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    out->f00 = 0.0f;
    out->state = 0;
    out->timer = 0.0f;

    const float* centre;
    Component* c = ((Behaviour_s00c3_8b80*)self)->GetService();
    if (c != 0) {
        void* o = c->Cast(0x1186577);
        if (o != 0)
            centre = ((Spatial*)o)->Slot2c();
        else
            centre = &self->pos[0];
    } else {
        centre = &self->pos[0];
    }

    float p[3];
    p[0] = centre[0];
    p[1] = centre[1];
    p[2] = centre[2];

    void* pm = f_00b3d350(p);
    SP::cPlanetModel_s00db_f0c0* model = (SP::cPlanetModel_s00db_f0c0*)pm;
    ((UFO*)self)->func3daa0(model->GetRadiusAt() + kUfoAltitudeA);

    switch (self->kind) {
    case 3:
        out->f04 = 4.0f;
        out->f08 = 50.0f;
        break;
    case 4:
        out->f04 = 12.0f;
        out->f08 = 90.0f;
        break;
    case 6:
        out->f04 = 6.0f;
        out->f08 = 70.0f;
        break;
    }
    return true;
}

// @ 0x00dbfad0
bool f_00dbfad0(Behaviour* self, int a2, int a3, uint32 flags, BehaviourState* s, int a6, int a7, float dTimer, float dAngle, int a10)
{
    (void)a2; (void)a3; (void)a6; (void)a7; (void)a10;

    if (self->kind == 4) {
        void* best = (void*)FUN_0102bc90(self, (flags & FLAG_BIT12) != 0, 0);

        if (s->state == 0) {
            if (((BehaviourCalls*)self)->f_00c37890(best, 3)) {
                s->timer = 0.0f;
                s->state = 3;
                f_00c389c0(self, 8, 1);
            }
        }

        if (s->state == 3) {
            s->timer = s->timer + dTimer;
            float chance = ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->LootChanceB(self->kind);
            if (s->timer >= chance) {
                ((BehaviourCalls*)self)->f_00c3a930(best, 3);
                s->timer = 0.0f;
                s->state = 0;
                return true;
            }
            self->mSelf.Slot50(0);
            return true;
        }
    }

    /* ---- keep-updating phase ---- */
    int empireId = 0;
    (void)empireId;

    if (self->kind == 3)
        empireId = (int)f_01021090();
    else
        empireId = (int)((Component*)self)->Slot4c();

    Component* svc = ((Behaviour_s00c3_8b80*)self)->GetService();
    if (svc == 0)
        return false;

    void* planet = svc->Cast(0x1186577);
    void* place = svc->Cast(0x4e3faaf);
    void* ship = svc->Cast(0xee9b2232);
    if (svc->IsReady())
        return false;

    if (self->kind == 3) {
        if (ship == 0)
            return false;
        void* sim = f_00ffbe50();
        if (ship != ((UfoSimCalls*)sim)->f_00ffc320())
            return false;
    }

    if (ship != 0) {
        void* record = f_010212a0();
        if (FUN_01029a10(planet, record) && ((Behaviour*)ship)->i74c == empireId
            && ((Behaviour*)ship)->f748 >= 100.0f)
            return false;
    }

    s->f00 = s->f00 + dAngle;

    const float* planetPos = ((Spatial*)planet)->Slot2c();

    float dir[3];
    Vector3_Normalize((cSPVector3*)planetPos, (cSPVector3 const*)dir);

    float phase = -((s->f00 * 1.0f) / (s->f04 * 2.2f));

    float orth[3];
    f_006985b0(dir, orth);
    Vector3_Normalize((cSPVector3*)orth, (cSPVector3 const*)orth);

    /* cross = orth x dir, then normalized */
    float cr[3];
    cr[0] = orth[1] * dir[2] - orth[2] * dir[1];
    cr[1] = orth[2] * dir[0] - orth[0] * dir[2];
    cr[2] = orth[0] * dir[1] - orth[1] * dir[0];

    float side[3];
    SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)cr, (rw::math::fpu::Vector3Template<float, 0> const*)side);

    float sn = MathSin(phase * 2.2f) * s->f08;
    float cs = MathCos(phase);

    float off[3];
    off[0] = dir[0] * sn + orth[0] * cs;
    off[1] = dir[1] * sn + orth[1] * cs;
    off[2] = dir[2] * sn + orth[2] * cs;

    const float* here = self->mSpatial.Slot2c();
    float p[3];
    p[0] = here[0] + off[0];
    p[1] = here[1] + off[1];
    p[2] = here[2] + off[2];
    self->SetOrigin(p);

    self->flag624 = 1;

    void* handle;
    if (ship != 0) {
        handle = (void*)GetBestCityTarget((cTribe*)ship, (cCombatant_s00cc_15b0*)(self->mSelf.Slot54()));
    } else {
        handle = place != 0 ? (char*)place + 0x508 : 0;
    }
    self->mSelf.Slot50(handle);
    return true;
}

// @ 0x00dbfe80
bool f_00dbfe80(Behaviour* self)
{
    void* sim = f_00ffbe50();
    void* ufo = ((Opaque_s00bd_dd10*)sim)->F_bddd10();
    void* best;
    if (ufo == 0)
        best = 0;
    else
        best = ((Component*)ufo)->Cast(0xb033b403);

    sim = f_00ffbe50();
    void* player = ((UfoSimCalls*)sim)->f_00ffc320();

    Component* svc = ((Behaviour_s00c3_8b80*)self)->GetService();
    uint32 empireId = (uint32)((Component*)self)->Slot4c();

    void* empire = ((StarManagerCalls*)SP::StarManager())->f_00ba9370(empireId);
    if (empire != 0) {
        int t = *(int*)((char*)empire + 0x58);
        uint32 setId;
        if ((unsigned)t <= 8)
            setId = kSetiByType[t];
        else
            setId = (void*)empire == SP::GetPlayerEmpire() ? 0xea351526u : 0u;

        void* aud = GetSystemAT();
        void* audSys = 0;
        if (aud != 0)
            audSys = ((Component*)aud)->Slot20();
        f_00435ed0(setId, audSys);
    }

    if (best != 0) {
        void* old = self->mpTarget;
        if (best != old) {
            ((Component*)best)->slot00();
            self->mpTarget = best;
            if (old != 0)
                ((Component*)old)->slot04();
        }
        return true;
    }
    if (player != 0) {
        self->SetTarget(player);
        return true;
    }
    (void)svc;
    return false;
}

// @ 0x00dbffe0
extern "C" void FUN_00dbffe0(cDriver_s00dbffe0* self)
{
    float limit = g_1485720;
    self->mLimitA = limit;
    self->mLimitB = limit;
    self->mController.Stop(0);
    self->mpHeld = 0;
    self->mHeldFlag = 0;
}
