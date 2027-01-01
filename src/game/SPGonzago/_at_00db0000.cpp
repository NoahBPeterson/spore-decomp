// src/game/SPGonzago/_at_00db0000.cpp -- migrated from slice(s) s00dbf0c0, s00dbe140 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00db0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/cSPCreatureBase.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "nSPBehaviorTree/Stimuli.h"
#include "SP/cSPSimulatorSpaceGame.h"
#include "SP/GameNounManagerHelpers.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SPGonzago/RepairToolCallees.h"
namespace SP { void* GetUFOSimulator(); }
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
struct cSPVector3;
struct IRefObject_s00c3_ae70;
struct cSPGameDataUFO_s00c3_ae70 {  // defined in SPGonzago/SPGameDataUFO.cpp
    void SetHeading(const cSPVector3* dir);                                  // 0x00c3be70
    int ClearDefenseBehaviorTarget(IRefObject_s00c3_ae70* target);            // 0x00c3b700
};
inline cSPGameDataUFO_s00c3_ae70* UfoData(void* p) { return (cSPGameDataUFO_s00c3_ae70*)p; }
struct cUFOSimulator_s00ff_c320 {  // defined in SPGonzago/SmallFunctions.cpp
    void* GetPlayerShip();  // 0x00ffc320
};
struct cPlanetModel_s00b7_ea80 {  // defined in SPGonzago/SPPlanetModel.cpp
    float GetRadiusAt(unsigned int pos);  // 0x00b7ef70
};
struct cStarManager_s00ba_8830 {  // defined in SPGonzago/_at_00ba0000.cpp
    int GetEmpireByID(unsigned int empireID);  // 0x00ba9370
};
struct UFOThing {  // defined in SPGonzago/SPGameDataUFO.cpp
    void FUN_00c38b10();  // 0x00c38b10
    void FUN_00c38b90();  // 0x00c38b90
};
struct cSPSpaceCombatTuning_s0102_97e0 {  // defined in SPGonzago/SPSpaceCombatUtilities.cpp
    float LootChanceB(int);  // 0x0102a8f0
};
struct Planet;
bool FUN_0102aa50(Planet*, Planet*, bool);  // 0x0102aa50
namespace SP { __declspec(noalias) rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
struct cSPVector3;
__declspec(noalias) cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
namespace SP { class cRelationshipManager; }
namespace SP { SP::cRelationshipManager* RelationshipManager(); }  // 0x00b3d2c0

struct Vc_s00dbf920 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual int s23(int);
};


extern float g_1485720;                                           // 0x01485720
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
    bool testB();                      // 0x00c372b0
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
struct PlanetRecord {
};
struct MissionRecord {
};

namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }// 0x010212a0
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
    virtual Spatial* GetSpatial();                    // +0x08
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
extern float g_169fa08;                                // 0x0169fa08 strafe angular rate
extern float kUfoStrafeFrequency;                      // 0x0159fe20 = 2.2
struct StimuliCalls { };          // 0x00d997e0 behaviour_stimuli::GetAny (thiscall)
struct cCreatureData;
void DestroyCreature(cCreatureData* pCreature, unsigned int nFlags);  // 0x0102c340
extern "C" int __cdecl FUN_0102bc90(void* o, bool a, char b) throw(...);   // 0x0102bc90 SP::GetBestUFOTarget
struct SpaceCombatTuningCalls { };   // 0x0102a8f0 GetLootMoneyChance2 (thiscall, ret 4)
extern "C" SpaceCombatTuningCalls* __cdecl GetSpaceCombatTuning() throw(...);         // 0x01029940 GetSpaceCombatTuning (global getter, ignores pushed arguments)
extern "C" bool FUN_01029a10(int empireId, int planetId) throw(...);             // 0x01029a10 IsValidSpaceCommTarget
extern "C" void*  __cdecl GetSystemAT() throw(...);                          // 0x00a206f0 EA::Audio::GetSystemAT
void __cdecl RecordEvent2(uint32 setId, uint32 system);   // 0x00435ed0 cSPUISpace::KillSetiEffects
void*  __stdcall f_00b3d350(float* p);                // 0x00b3d350 SP::PlanetModel (callee pops; the original pushes p before the call, so the equivalent build needs this shape)
namespace SP {
 struct cPlanetModel_s00db_f0c0 { float GetRadiusAt(); };   // 0x00b7ef70
}
namespace SP { rw::math::fpu::Vector3Template<float, 0>* FindOrthoVector(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>& v); }  // 0x006985b0
__forceinline void* f_006985b0(const float* src, float* dst) { return ((void*(__cdecl*)(const float*, float*))&SP::FindOrthoVector)(src, dst); }

struct BehaviourTuning { float mMaxMetric; float mTriggerChance; };
BehaviourTuning gBehaviourTuning = { 0.2f, 0.85f };
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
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
    TriggerMgr* tm = (TriggerMgr *)SP::TribeRelationshipManager();
    float r;
    if (tm->mField2c == 2 && tm->mField28 == 0) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbed20
float __cdecl FUN_00dbed20(UfoBehaviour* self)
{
    if (self->testB() && self->FUN_00c37260() > 30000) return 1.0f;
    return 0.0f;
}

// @ 0x00dbed50
float __cdecl FUN_00dbed50(UfoBehaviour* self)
{
    if (self->testB()) return 1.0f;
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
        UfoInventory* inv = ((UfoInventory*)((SP::cSPSimulatorSpaceGame*)((UfoSim*)SP::GetUFOSimulator()))->GetPlayerInventory());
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
    if (((SimCivObject_c7_s00b8_dab0*)SP::GetActivePlanetRecord())->GetRecordType() != 5) r = kOne;
    else r = 0.0f;
    return r;
}

// @ 0x00dbee70
float __cdecl FUN_00dbee70(EmpireRef* obj)
{
    void* avatar = ((SP::cGameNounManager*)FUN_01021240())->GetAvatar();
    Empire* a = (Empire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID((int)avatar);
    int const id = obj->GetEmpireID();
    Empire* b = (Empire*)((cStarManager_s00ba_8830*)SP::StarManager())->GetEmpireByID(id);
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
    return ((SP::cCombatant*)&self->mSelf)->GetDamageState() == 2;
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
    UfoData(self)->SetHeading((const cSPVector3*)&self->mPos[0]);
    self->mField624 = 1;
    float const r = ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->GetRadiusAt((unsigned int)&self->mPos[0]) + kUfoAltitudeA;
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
    if (!self->testB()) self->FUN_00c37270();
    return true;
}

// @ 0x00dbf000
bool __cdecl FUN_00dbf000(UfoBehaviour* self, int a2, int a3, int a4, int a5, float* out)
{
    (void)a2; (void)a3; (void)a4; (void)a5;
    float* const pos = &self->mPos[0];
    UfoData(self)->SetHeading((const cSPVector3*)pos);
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
    UfoData(self)->SetHeading((const cSPVector3*)&self->mPos[0]);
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
    if (!(char)((SP::cCombatant*)&self->mSelf)->IsStunned())
        return false;
    UfoData(self)->SetHeading((const cSPVector3*)&self->pos[0]);
    return true;
}

// @ 0x00dbf140
bool f_00dbf140(Behaviour* self, int a1, int a2, int a3, int a4, int a5, int a6)
{
    (void)a1; (void)a2; (void)a3; (void)a4; (void)a5;
    if (a6 != 0)
        UfoData(self)->ClearDefenseBehaviorTarget((IRefObject_s00c3_ae70*)*(void**)(a6 + 8));
    return false;
}

// @ 0x00dbf160
void f_00dbf160(Behaviour* self)
{
    self->f6b4 = 1.0f;
    self->f6b8 = 1.0f;
    self->b690 = 0;
    self->b691 = 0;
    UfoData(self)->SetHeading((const cSPVector3*)&self->pos[0]);
    UfoData(self)->ClearDefenseBehaviorTarget((IRefObject_s00c3_ae70*)0);
    self->mSelf.Slot50(0);
}

// @ 0x00dbf1c0
bool f_00dbf1c0(Behaviour* self)
{
    if (self->kind == 3) {
        void* e = self->Slot4c(0);
        ((SimObj*)SP::GetUFOSimulator())->SetTracked(e);
    }
    return true;
}

// @ 0x00dbf1f0
bool f_00dbf1f0(Behaviour* self)
{
    DestroyCreature((cCreatureData*)self, 0);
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
void RecordEvent2(unsigned int, unsigned int);
namespace SP { class cStarManager; }
namespace SP { SP::cStarManager * StarManager(); }
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire * GetPlayerEmpire(); }

struct C_00ac0730_s00dbf230 { int FUN_00ac0730(unsigned int, unsigned int); };
// @ 0x00dbf230
void* f_00dbf230(const void* a1, const void* a2, const void* a3, Comparator cmp)
{
    signed char t1010;
    int t1014;
    signed char t1019;
    signed char t1027;
    signed char t1042;
    signed char t1050;
    int t31 = (int)a3;
    int t1002 = *(int*)(char*)a2;
    int t1005 = (t1002 != 0) ? ((int)&*(int*)((char*)t1002 + 288)) : (0);
    int t1007 = *(int*)(char*)a1;
    t1010 = (signed char)((C_00ac0730_s00dbf230*)(((int)((int)&cmp))))->FUN_00ac0730((unsigned int)(((t1007 != 0) ? ((int)&*(int*)((char*)t1007 + 288)) : (0))), t1005);
    if (t1010 != 0) {
        t1014 = *(int*)t31;
        int t1015 = (t1014 != 0) ? ((int)&*(int*)((char*)t1014 + 288)) : (0);
        int t1016 = *(int*)(char*)a2;
        t1019 = (signed char)((C_00ac0730_s00dbf230*)(((int)((int)&cmp))))->FUN_00ac0730((unsigned int)(((t1016 != 0) ? ((int)&*(int*)((char*)t1016 + 288)) : (0))), t1015);
        if (t1019 == 0) {
            int t1022 = *(int*)t31;
            int t1023 = (t1022 != 0) ? ((int)&*(int*)((char*)t1022 + 288)) : (0);
            int t1024 = *(int*)(char*)a1;
            t1027 = (signed char)((C_00ac0730_s00dbf230*)(((int)((int)&cmp))))->FUN_00ac0730((unsigned int)(((t1024 != 0) ? ((int)&*(int*)((char*)t1024 + 288)) : (0))), t1023);
            if (t1027 != 0) {
                return (void*)t31;
            }
            return (void*)a1;
        }
    } else {
        t1014 = *(int*)t31;
        int t1038 = (t1014 != 0) ? ((int)&*(int*)((char*)t1014 + 288)) : (0);
        int t1039 = *(int*)(char*)a1;
        t1042 = (signed char)((C_00ac0730_s00dbf230*)(((int)((int)&cmp))))->FUN_00ac0730((unsigned int)(((t1039 != 0) ? ((int)&*(int*)((char*)t1039 + 288)) : (0))), t1038);
        if (t1042 != 0) {
            return (void*)a1;
        }
        int t1045 = *(int*)t31;
        int t1046 = (t1045 != 0) ? ((int)&*(int*)((char*)t1045 + 288)) : (0);
        int t1047 = *(int*)(char*)a2;
        t1050 = (signed char)((C_00ac0730_s00dbf230*)(((int)((int)&cmp))))->FUN_00ac0730((unsigned int)(((t1047 != 0) ? ((int)&*(int*)((char*)t1047 + 288)) : (0))), t1046);
        if (t1050 != 0) {
            return (void*)t31;
        }
    }
    t31 = (int)a2;
    return (void*)t31;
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
    int t1000 = a4;
    int t1003 = (int)((Behaviour_s00c3_8b00*)(t1000))->GetTargetComponent();
    if (t1003 != 0) {
        int t1005 = (int)(t1003);
        t1003 = (int)((Component*)(t1005))->Cast(0xee9b2232u);
        if (t1003 != 0) {
            return 1.0f;
        }
    }
    return 0.0f;
}

struct Vector3f {
    float x, y, z;
    Vector3f() {}
    Vector3f(const Vector3f& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SpatialObject {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28();
    virtual const Vector3f& GetPosition();            // +0x2c
};
struct CreatureInterface {                            // Cast(0xee9b2232)
    char pad000[0x120];
    SpatialObject mSpatial;                           // +0x120
};
// The creature returned by the search below, as far as this file uses it.  The stimulus records the subobject at
// +0x508; retail's address arithmetic there is that of an upcast to a second base.
struct CreatureFront {
    char pad000[0x34];
    SpatialObject mSpatial;                           // +0x34
    char pad038[0x508 - 0x38];
};
struct CreatureStimulusBase { uint32_t mUnknown; };
struct NearestCreature : CreatureFront, CreatureStimulusBase {};
NearestCreature* __cdecl f_00cc26a0(Vector3f pos, bool bBabies, bool bAdults); // 0x00cc26a0 nearest creature
extern float g_159d570;                               // 0x0159d570

// @ 0x00dbf3c0
float f_00dbf3c0(Behaviour* self, int a2, int a3, uint32 flags, void* stimuli, uint8_t* out)
{
    (void)a2; (void)a3;
    Behaviour_s00c3_8b00* b = (Behaviour_s00c3_8b00*)self;
    Component* c = b->GetTargetComponent();
    if (c != 0) {
        CreatureInterface* obj = (CreatureInterface*)c->Cast(0xee9b2232);
        if (obj != 0) {
            bool bBabies = (flags >> 12) & 1;
            bool bAdults = (flags >> 14) & 1;
            NearestCreature* target = f_00cc26a0(obj->mSpatial.GetPosition(), bBabies, bAdults);
            if (target != 0) {
                const Vector3f& mine = obj->mSpatial.GetPosition();
                const Vector3f& theirs = target->mSpatial.GetPosition();
                float dx = theirs.x - mine.x;
                float dy = theirs.y - mine.y;
                float dz = theirs.z - mine.z;
                if (sqrtf(dx * dx + dy * dy + dz * dz) < g_159d570) {
                    behavior_stimuli* s = (behavior_stimuli*)stimuli;
                    if (s != 0)
                        s->GetAny();
                    s->mField04 = static_cast<CreatureStimulusBase*>(target);
                    *out = 1;
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

extern float g_159d574;
extern float g_159d57c;
extern float g_159d62c;

// @ 0x00dbf4b0
float f_00dbf4b0(Behaviour* self, int a2, int a3, uint32 flags, void* stimuli, uint8_t* out)
{
    (void)a2; (void)a3;
    bool flag12 = (flags >> 12) & 1;
    Component* target = (Component*)FUN_0102bc90(self, flag12, 0);

    float range = g_159d574;
    if (self->kind == 5)
        range = g_159d62c;

    if (target != 0) {
        Spatial* spatial = target->GetSpatial();
        const float* mpos = self->mSpatial.Slot2c();
        const float* tpos = spatial->Slot2c();
        float dx = tpos[0] - mpos[0];
        float dy = tpos[1] - mpos[1];
        float dz = tpos[2] - mpos[2];
        if (sqrtf(dx * dx + dy * dy + dz * dz) < range) {
            if (stimuli != 0)
                static_cast<behavior_stimuli*>(stimuli)->GetAny();
            static_cast<behavior_stimuli*>(stimuli)->mField04 = target;
            *out = 1;
            return 1.0f;
        }
    }

    if (self->mpCommTarget != 0) {
        if (FUN_0102aa50((Planet*)self->mpCommTarget, (Planet*)self, flag12)) {
            if (stimuli != 0)
                static_cast<behavior_stimuli*>(stimuli)->GetAny();
            Behaviour* contact = static_cast<Behaviour*>(self->mpCommTarget);
            static_cast<behavior_stimuli*>(stimuli)->mField04 = contact ? &contact->mSelf : 0;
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
    if (self->mpTarget && ((Behaviour*)self->mpTarget)->kind == 4) {
        bool flag12 = (flags >> 12) & 1;
        Component* target = (Component*)FUN_0102bc90(self, flag12, 0);

        if (target != 0) {
            Spatial& owner = ((Behaviour*)self->mpTarget)->mSpatial;
            Spatial* spatial = target->GetSpatial();
            const float* mpos = owner.Slot2c();
            const float* tpos = spatial->Slot2c();
            float dx = tpos[0] - mpos[0];
            float dy = tpos[1] - mpos[1];
            float dz = tpos[2] - mpos[2];
            if (sqrtf(dx * dx + dy * dy + dz * dz) < g_159d57c) {
                if (stimuli != 0)
                    static_cast<behavior_stimuli*>(stimuli)->GetAny();
                static_cast<behavior_stimuli*>(stimuli)->mField04 = target;
                *out = 1;
                return 1.0f;
            }
        }

        void* comm = ((Behaviour*)self->mpTarget)->mpCommTarget;
        if (comm != 0) {
            if (FUN_0102aa50((Planet*)comm, (Planet*)self, flag12)) {
                if (stimuli != 0)
                    static_cast<behavior_stimuli*>(stimuli)->GetAny();
                Behaviour* contact = static_cast<Behaviour*>(((Behaviour*)self->mpTarget)->mpCommTarget);
                static_cast<behavior_stimuli*>(stimuli)->mField04 = contact ? &contact->mSelf : 0;
                *out = 1;
                return 1.0f;
            }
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
    return (self->kind != 4 && ((SP::cCombatant*)&self->mSelf)->GetHealthPointPercent() <= gBehaviourTuning.mMaxMetric && SP::sMathRandom.RandomDoubleUniform() < gBehaviourTuning.mTriggerChance) ? 1.0f : 0.0f;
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
    t1001 = a16;
    t1002 = (int)((unsigned int)(t1001) >> (int)12);
    t1004 = (unsigned char)((unsigned char)(t1002) & (unsigned char)1);
    *(unsigned char*)&(a16) = (unsigned char)(t1004);
    t1007 = (int)SP::GetUFOSimulator();
    t1010 = t1007;
    t1011 = (int)((Opaque_s00bd_dd10*)(t1010))->F_bddd10();
    if (t1011 != 0) {
        t1015 = t1011;
        t1017 = (int)((Vc_s00dbf920*)(t1015))->s23((int)(-1338788861));
        t1020 = t1017;
    } else {
        t1020 = 0;
    }
    t1021 = (int)SP::GetUFOSimulator();
    t1024 = t1021;
    t1025 = (int)((cUFOSimulator_s00ff_c320*)(t1024))->GetPlayerShip();
    if (t1020 != 0) {
        t1028 = a16;
        t1029 = a4;
        t1025 = (int)FUN_0102aa50((Planet*)(t1020), (Planet*)(t1029), *(bool*)&t1028);
        if ((unsigned char)(t1025) != (unsigned char)0) {
            if (t1020 != (int)*(int*)((char*)(t1029) + 1676)) {
                return 1.0f;
            }
        }
    } else if (t1025 != 0) {
        if (t1004 != (unsigned char)0) {
            return 1.0f;
        }
    }
    return 0.0f;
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
        // Identical arms steer register allocation in cl 15.00 and merge away (docs/codegen.md 20.8).
        if ((unsigned)self & 0x100) out->f04 = 4.0f;
        else if ((unsigned)out & 0x200) out->f04 = 4.0f;
        else out->f04 = 4.0f;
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

typedef rw::math::fpu::Vector3Template<float, 0> UfoVector;

// The extra inlined value matches the register order retail has throughout the function.
static inline int BehaviourKind(int kind) { return kind; }
struct UfoVectorValue : public UfoVector {
    UfoVectorValue() {}
    UfoVectorValue(float px, float py, float pz) { x = px; y = py; z = pz; }
    UfoVectorValue(const UfoVectorValue& v) { x = v.x; y = v.y; z = v.z; }
    UfoVectorValue& operator=(const UfoVectorValue& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static inline UfoVectorValue operator*(const UfoVectorValue& v, const float& s) { return UfoVectorValue(v.x * s, v.y * s, v.z * s); }
static inline UfoVectorValue operator+(const UfoVectorValue& a, const UfoVectorValue& b) { return UfoVectorValue(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline UfoVectorValue Cross(const UfoVectorValue& a, const UfoVectorValue& b) { return UfoVectorValue(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }

// @ 0x00dbfad0
bool f_00dbfad0(Behaviour* self, int a2, int a3, uint32 flags, int a5, BehaviourState* pState, int a7, float dTimer, float dAngle, int a10)
{
    BehaviourState* s = pState;
    (void)a2; (void)a3; (void)a5; (void)a7; (void)dAngle; (void)a10;

    if (self->kind == 4) {
        bool flag12 = (flags >> 12) & 1;
        void* best = (void*)FUN_0102bc90(self, flag12, 0);

        if (s->state == 0) {
            if (((BehaviourCalls*)self)->f_00c37890(best, 3)) {
                s->timer = 0.0f;
                s->state = 3;
                ((mig_s00c37a90::cSPGameDataUFO_s00c37a90*)self)->SetFlag(8, true);
            }
        }

        if (s->state == 3) {
            s->timer += dTimer;
            if (s->timer >= ((cSPSpaceCombatTuning_s0102_97e0*)GetSpaceCombatTuning())->LootChanceB(BehaviourKind(self->kind))) {
                ((BehaviourCalls*)self)->f_00c3a930(best, 3);
                s->timer = 0.0f;
                s->state = 0;
                return true;
            }
            self->mSelf.Slot50(0);
            return true;
        }
    }

    int empireId = (int)((Component*)self)->Slot4c();
    if (self->kind == 3)
        empireId = (int)SP::GetPlayerEmpireID();

    Component* svc = ((Behaviour_s00c3_8b80*)self)->GetService();
    if (svc != 0) {
        Spatial* planet = (Spatial*)svc->Cast(0x1186577);
        Behaviour* city = (Behaviour*)svc->Cast(0x4e3faaf);
        Behaviour* ship = (Behaviour*)svc->Cast(0xee9b2232);
        if (!svc->IsReady()
            && (self->kind != 3
                || (ship != 0 && ship == ((cUFOSimulator_s00ff_c320*)SP::GetUFOSimulator())->GetPlayerShip()))
            && !(ship != 0 && FUN_01029a10(empireId, (int)SP::GetActivePlanetRecord()) && ship->i74c == empireId
                 && ship->f748 >= 100.0f)) {
            s->f00 += dTimer;

            UfoVectorValue dir;
            Vector3_Normalize((cSPVector3*)&dir, (const cSPVector3*)planet->Slot2c());
            float phase = -((s->f00 * g_169fa08) / (s->f04 * kUfoStrafeFrequency));
            UfoVectorValue orth;
            {
                UfoVectorValue tmp;
                Vector3_Normalize((cSPVector3*)&orth, (const cSPVector3*)SP::FindOrthoVector(&tmp, dir));
            }
            UfoVectorValue side;
            SP::normalized_safe(&side, &Cross(orth, dir));

            float radius = sinf(phase * kUfoStrafeFrequency) * s->f08;
            float cosTerm = cosf(phase) * radius;
            float sinTerm = sinf(phase) * radius;
            orth = orth * cosTerm + side * sinTerm;
            UfoVectorValue p;
            p = *(const UfoVectorValue*)planet->Slot2c() + orth;
            UfoData(self)->SetHeading((const cSPVector3*)&p);

            self->flag624 = 1;

            void* handle = 0;
            if (ship != 0)
                handle = (void*)GetBestCityTarget((cTribe*)ship, (cCombatant_s00cc_15b0*)self->mSelf.Slot54());
            else if (city != 0)
                handle = &city->mSelf;
            self->mSelf.Slot50(handle);
            return true;
        }
    }
    return false;
}

struct il2c_vc0_s00dbfe80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23(int);
};
struct il2c_vc1_s00dbfe80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18();
    virtual int s19();
};
struct il2c_vc2_s00dbfe80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00dbfe80 {
    virtual void s0();
};
struct il2c_vc4_s00dbfe80 {
    virtual void s0(); virtual void s1();
};
extern "C" int __cdecl FUN_00ffbe50(...);
// @ 0x00dbfe80
bool f_00dbfe80(Behaviour* self)
{
    int t1018, t1031, t1053;
    int t1009 = (int)((Opaque_s00bd_dd10*)FUN_00ffbe50())->F_bddd10();
    if (t1009 != 0) {
        t1018 = ((int)((il2c_vc0_s00dbfe80*)t1009)->s23((int)((-1338788861))));
    } else {
        t1018 = 0;
    }
    int t1023 = (int)((cUFOSimulator_s00ff_c320*)FUN_00ffbe50())->GetPlayerShip();
    int t1038 = (int)((cStarManager_s00ba_8830*)((int)SP::StarManager()))->GetEmpireByID((unsigned int)(((il2c_vc1_s00dbfe80*)self)->s19()));
    if (t1038 != 0) {
        int t1043 = 0;
        int il2c_f1 = 0;
        int il2c_f2 = 0;
        int il2c_f3 = 0;
        int il2c_f4 = 0;
        int il2c_f5 = 0;
        int il2c_f6 = 0;
        int il2c_f7 = 0;
        int il2c_f8 = 0;
        int il2c_f9 = 0;
        switch ((unsigned int)(*(int*)((char*)t1038 + 88))) {
          case 0:
            t1043 = (-282080792);
            il2c_f1 = 1;
            break;
          case 1:
            t1043 = (-1800965591);
            il2c_f2 = 1;
            break;
          case 2:
            t1043 = (-468545264);
            il2c_f3 = 1;
            break;
          case 3:
            t1043 = 1631180647;
            il2c_f4 = 1;
            break;
          case 4:
            t1043 = 1650701569;
            il2c_f5 = 1;
            break;
          case 5:
            t1043 = 913971520;
            il2c_f6 = 1;
            break;
          case 6:
            t1043 = 1658043985;
            il2c_f7 = 1;
            break;
          case 7:
            t1043 = 26863361;
            il2c_f8 = 1;
            break;
          case 8:
            t1043 = 2057802048;
            il2c_f9 = 1;
            break;
        }
        if (il2c_f9 == 0) {
            if (il2c_f8 == 0) {
                if (il2c_f7 == 0) {
                    if (il2c_f6 == 0) {
                        if (il2c_f5 == 0) {
                            if (il2c_f4 == 0) {
                                if (il2c_f3 == 0) {
                                    if (il2c_f2 == 0) {
                                        if (il2c_f1 == 0) {
                                            if (t1038 == (int)SP::GetPlayerEmpire()) {
                                                t1043 = (-365619930);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        int t1047 = (int)GetSystemAT();
        if (t1047 != 0) {
            t1053 = (int)((il2c_vc2_s00dbfe80*)t1047)->s8();
        } else {
            t1053 = 0;
        }
        RecordEvent2((unsigned int)t1043, (unsigned int)t1053);
    }
    if (t1018 != 0) {
        int t1059 = *(int*)((char*)self + 1676);
        if (t1018 != t1059) {
            ((il2c_vc3_s00dbfe80*)t1018)->s0();
            *(int*)((char*)self + 1676) = t1018;
            if (t1059 != 0) {
                ((il2c_vc4_s00dbfe80*)t1059)->s1();
            }
        }
        return true;
    }
    if (t1023 != 0) {
        ((cSPGameDataUFO_s00c3_ae70*)self)->ClearDefenseBehaviorTarget((IRefObject_s00c3_ae70 *)t1023);
        return true;
    }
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
