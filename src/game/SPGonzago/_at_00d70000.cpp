// src/game/SPGonzago/_at_00d70000.cpp -- migrated from slice(s) s00d78ad0, s00d77360, s00d75400, s00d70080 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00d70000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSPCreatureBase.h"
#include <math.h>
#include "EA/Allocator/GlobalOperators.h"
#include "SP/cModelWorld.h"
#include "SP/cSpatialObject.h"
#include "SP/cSPCreatureCitizen.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SPGonzago/LayoutTables.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/StimulusUtil.h"
#include "SP/GlobalProperty.h"
#include "SP/cGonzagoPhysics.h"
#include "SP/GonzagoSystems.h"
#include "SP/PropertyHelpers.h"
#include "nSPBehaviorTree/Stimuli.h"
struct cAgentOrder;
struct Tribe_s00c8_e6b0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Func_c8e6b0();  // 0x00c8e6b0
};
struct TribeTail_s00c8_e6c0 {  // defined in SPGonzago/MoreSmallFunctions.cpp
    void Func_c8e6c0();  // 0x00c8e6c0
};
void operator delete[](void*);  // 0x00f47380
namespace Simulator { struct cCreatureBase; }
bool __fastcall FUN_00c0ba30(Simulator::cCreatureBase*);  // 0x00c0ba30
extern "C" void __fastcall FUN_00c0ba10(void* self) throw(...);  // 0x00c0ba10
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void UpdateLocomotion(int);  // 0x00c14750
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void cff0(int);  // 0x00c0cff0
    void d0c0(unsigned int, bool);  // 0x00c0d0c0
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    bool e0c0(int);  // 0x00c0e0c0
};
struct CLocoObject {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool IsNearGoal();  // 0x00c42e20
};
struct EntryState {  // defined in SPGonzago/_at_00bc0000.cpp
    unsigned int CurrentId();  // 0x00bc9b10
};
struct cSPCreatureCitizen_s00c2_5a50 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    bool IsWaitingForTool(int);  // 0x00c26380
};
class cVObj;
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
};
struct cTribe_s00c9_0b40 {  // defined in SPGonzago/SPTribe.cpp
    float* GetToolPosition(float*, int);  // 0x00c91190
};
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void* ApplyCombatTarget();  // 0x00c0ee90
    int CountValid();  // 0x00c0f570
    void* GetTargetAsCreature();  // 0x00c0ee70
};
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct cSPCreatureBase_s00c1_2310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned int InterruptAnimation(unsigned int, int, char);  // 0x00c12310
};
struct cSPVector3;
cSPVector3* Vector3_Normalize(cSPVector3*, cSPVector3 const*);  // 0x00436ce0
class cSPCreatureBase;
struct cStimulusContext;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using SP::cSpatialObject;

// ---- items of slice s00d70080 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV  virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
#define PV32 PV16 PV16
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
}
namespace SP {
struct BehaviorStimuli {
    uint32_t pad[0x1d0 / 4];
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

    cSPCreatureBase_s00d7_0080* GetTargetAsCreature();           // 0x00c0ee70
    bool  FUN_00c0b770();                             // 0x00c0b770
    HomeInfo* GetHomeInfo();                          // 0x00c04590
    float FUN_00c0bb10();                             // 0x00c0bb10
    float FUN_00c0b9c0();                             // 0x00c0b9c0
    void  FUN_00c14750(int a);                        // 0x00c14750
    void  FUN_00c19940(int a);                        // 0x00c19940
    void  FUN_00c0d1e0(const Vec3* p);                // 0x00c0d1e0
    bool  AnimationFinished(int x) const;                                 // 0x00c123f0
    bool  AnimationFinishedHandle(int x) const;                           // 0x00c12400
    int   PlayAnimationWithTarget(unsigned id, const Vec3* t, int b);     // 0x00c14910
    int   PlayAnimationWithTarget2(unsigned id, void* t, int a, int b);   // 0x00c14940
    bool  WaitForAnimEventOrEnd(unsigned a, unsigned& out, unsigned id, void* h, bool b);  // 0x00c14ef0
    void  MoveToPointAtSpeed(int stt, const Vec3* p, float f0, float f1);                   // 0x00c1c1d0
    void  MoveToPointAndFacingAtSpeed(int stt, const Vec3* p, const Vec3* d, float f0, float f1); // 0x00c1c5c0
};
}
namespace SP {
}
namespace SP {
}
namespace SP {
extern "C" cSPCreatureBase_s00d7_0080* BuildingTarget(void* p) throw(...);                           // 0x00d99500
}
namespace SP {
static const float kA_13ec4b4 = 0.9f;     // 0x13ec4b4
}
namespace SP {
extern const float kA_169edd0;     // 0x169edd0
}
namespace SP {
extern const float kA_169edd4;     // 0x169edd4
}
namespace SP {
extern const float kA_169edd8;     // 0x169edd8
}
namespace SP {
static const float kA_147bcd8 = 3.402823466e+38f;     // 0x147bcd8
}
namespace SP {
static const float kOne = 1.0f;           // 0x1485720
}
namespace SP {
static const float kTwo = 2.0f;           // 0x1470f1c
}
namespace SP {
struct SlotDCArg {
    RefObj*  m00;                     // +0x00 (filled in by slot 0xdc)
    uint32_t m04, m08, m0c, m10;
    float    m14, m18, m1c, m20;
    uint32_t m24;
    uint32_t pad28[(0x4c - 0x28) / 4];
    int8_t   m4c;
    uint8_t  pad4d[3];
    float    m50, m54, m58;
    uint32_t m5c;
    float    m60, m64, m68, m6c;
    uint32_t m70;
};
}
namespace SP {
bool WARN_AVATAR_Activate(cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);
}
void FUN_00d70340(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);      // 0x00d70340
float FUN_00d704f0(SP::cSPCreatureBase_s00d7_0080* self);                                    // 0x00d704f0
bool  FUN_00d70510(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st);       // 0x00d70510
// ---- items of slice s00d70080 end

// ---- items of slice s00d75400 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sqrt)
#define PV_s00d7_5400(n) virtual void pv##n();
class IWin;
class cGameObject;
class cObject;
class IWin {
 public:
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
    PV_s00d7_5400(2)
    virtual cGameObject* pv03(uint32_t id);                  // +0x0c
    PV_s00d7_5400(4) PV_s00d7_5400(5) PV_s00d7_5400(6) PV_s00d7_5400(7) PV_s00d7_5400(8)
    virtual char pv09(uint32_t id, void** out);              // +0x24
    PV_s00d7_5400(10)
    virtual float* pv11();                                   // +0x2c
    PV_s00d7_5400(12) PV_s00d7_5400(13) PV_s00d7_5400(14) PV_s00d7_5400(15) PV_s00d7_5400(16) PV_s00d7_5400(17) PV_s00d7_5400(18) PV_s00d7_5400(19) PV_s00d7_5400(20) PV_s00d7_5400(21)
    virtual char pv22();                                     // +0x58
    PV_s00d7_5400(23) PV_s00d7_5400(24) PV_s00d7_5400(25)
    virtual void* pv26();                                    // +0x68
    PV_s00d7_5400(27) PV_s00d7_5400(28)
    virtual double pv29();                                   // +0x74
};
class RefText {
 public:
    RefText& operator=(IWin* p);                             // 0x00b5f950

    IWin* mpRef;                                             // +0x00
};
static void RefClear(IWin** pp)
{
    IWin* p = *pp;
    if (p != 0)
    {
        *pp = 0;
        p->Release();
    }
}
static void RefRelease(IWin** pp)
{
    if (*pp != 0)
        (*pp)->Release();
}
class cPlanetMgr {                                           // creature->mB20
 public:
    uint8_t pad00[0x590];
    float   mField590;                                       // +0x590
};
class cSubQuery {                                            // creature->mSub5c
 public:
    PV_s00d7_5400(0)
};
class cOrderRecord;
class cAgentOrderManager {                                   // creature->mB4c
 public:
    cAgentOrder* FirstPending();                            // 0x00bca2c0
};
struct cOrderRecord {
    uint32_t mType00;                                        // +0x00
    uint8_t  pad04[0x0c];
    Vector3  mPos10;                                         // +0x10
    uint8_t  pad1c[0x0c];
    IWin*    mpOwner28;                                      // +0x28
    float    mX2c;                                           // +0x2c
    float    mY30;                                           // +0x30
    float    mZ34;                                           // +0x34
    uint8_t  pad38[0x34];
    float    mField6c;                                       // +0x6c
};
class cObject {                                              // generic engine handle
 public:
    void         FUN_00ac79e0(void* p);                      // 0x00ac79e0
    void         FindSpot();                                 // 0x00c98750
    void         FUN_00c97d40();                             // 0x00c97d40
    void         FUN_00c97020();                             // 0x00c97020
};
class cSimLoco : public IWin {
};
class cGameObject : public IWin {
 public:
    void           FUN_00c25f80();                           // 0x00c25f80
    char           FUN_00c22850();                           // 0x00c22850
    void           FUN_00c22860(int a);                      // 0x00c22860
    void           FUN_00c227f0(Vector3 v);                  // 0x00c227f0
    void           FUN_00c15150(int a, int b);               // 0x00c15150
    void           FUN_00c14750(int a);                      // 0x00c14750
    void           PerformSocialAction(uint32_t a, int b);   // 0x00c23300
    cObject*       GetTribe(int a, void* b);                 // 0x00c22f50
    cObject*       GetTribe();                               // 0x00c22f50
    void           MoveToPointAtSpeed(int a, void* p);       // 0x00c1c1d0
    void           GetFruitPos(float* out, uint32_t index);  // 0x00b02b90
    double         GetFruitHeight();                         // 0x00aff240
    cGameObject*   FUN_00b058a0();                           // 0x00b058a0
    char           FUN_00c1ac70(float* pos, int kind, int a, int b,
                                int c, float d);             // 0x00c1ac70

    uint8_t        pad04[0x0c];                              // +0x04..+0x10
    Vector3        mPos10;                                   // +0x10
    uint8_t        pad1c[0x18];                              // +0x1c..+0x34
    cSpatialObject mSpatial34;                               // +0x34
    uint8_t        pad38[0x10];                              // +0x38..+0x48
    uint64_t       mMask48;                                  // +0x48
    uint8_t        pad50[0x08];                              // +0x50..+0x58
    RefText        mField58;                                 // +0x58
    cSubQuery      mSub5c;                                   // +0x5c
    uint8_t        pad60[0x08];                              // +0x60..+0x68
    RefText        m68;                                      // +0x68
    float          m6c;                                      // +0x6c
    uint8_t        pad70[0x0c];                              // +0x70..+0x7c
    uint8_t        m7c;                                      // +0x7c
    uint8_t        pad7d[0x43];                              // +0x7d..+0xc0
    cSimLoco       mLoco_c0;                                 // +0xc0
    uint8_t        padc4[0x44];                              // +0xc4..+0x108
    RefText        m108;                                     // +0x108
    uint8_t        pad10c[0x14];                             // +0x10c..+0x120
    RefText        m120;                                     // +0x120
    uint8_t        pad124[0x48];                             // +0x124..+0x16c
    uint32_t       m16c;                                     // +0x16c
    uint8_t        pad170[0x9b0];                            // +0x170..+0xb20
    cPlanetMgr*    mB20;                                     // +0xb20
    uint8_t        padb24[0x28];                             // +0xb24..+0xb4c
    cAgentOrderManager* mB4c;                                // +0xb4c
};
struct FruitState {
    uint32_t m00;                                            // +0x00
    RefText  m04;                                            // +0x04
    RefText  m08;                                            // +0x08
    uint32_t m0c;                                            // +0x0c
    float    m10;                                            // +0x10
    float    m14;                                            // +0x14
    void*    m18;                                            // +0x18
    uint8_t  m1c;                                            // +0x1c
    uint8_t  m1d;                                            // +0x1d
    uint8_t  pad1e[2];                                       // +0x1e
    uint32_t m20;                                            // +0x20
    RefText  m24;                                            // +0x24

    ~FruitState();                                           // 0x00d75450
};
// ---- items of slice s00d75400 end

// ---- items of slice s00d77360 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int   u32;
typedef unsigned char  u8;
struct VtblObj {
    void** mVtbl;   // +0x00
};
struct At34 {
    u32 mValue;              // +0x00 (placeholder keeps the sub-object 4 bytes)
    int Func_cee330();       // 0x00cee330
};
struct Creature {
    void** mVtbl;            // +0x00
    u8  mPad04[0x30];        // +0x04
    At34 mAt34;              // +0x34
    u8  mPad38[0x88];        // +0x38
    VtblObj mVec;            // +0xc0
    u8  mPadC4[0xa88];       // +0xc4
    void* mOrderMgr;         // +0xb4c
    u8  mPadB50[0x08];       // +0xb50
    u32 mFlags;              // +0xb58

    void  Func_c17350(int, int);     // 0x00c17350
    void  Func_c0b970(float);        // 0x00c0b970
    void  Func_c0d0c0(int, int);     // 0x00c0d0c0
    void  SetCurrentToolEffect(int, int); // 0x00c24f40
    void  Func_c1d460(int, int);     // 0x00c1d460
    void  Func_c14750(int);          // 0x00c14750
};
struct cTextStyleManager;
extern "C" bool __fastcall TextStyleRemove(cTextStyleManager* self, int, uint32_t key, void* arg) throw(...); // 0x00c17350
struct Tribe {
    void** mVtbl;            // +0x00
    u8  mPad04[0x11c];       // +0x04
    VtblObj mPos120;         // +0x120

    bool IsAvailableInCurrentPlanet(); // 0x00b1e4d0
};
struct OrderMgr {
    void* FindNode(int, void*, void*);           // 0x00bca620
    void* Func_bcb0b0(int, int, int, const char*); // 0x00bcb0b0
    void  Func_bcb480(void*, void*, void*, void*); // 0x00bcb480
};
struct PendingOrder {
    u32 m0;                  // +0x00
};
struct TribeTail {
};
struct Ctx {
    u8  mPad00[4];           // +0x00
    void* m4;                // +0x04
};
struct PtrB770 {
};
// ---- items of slice s00d77360 end

// ---- items of slice s00d78ad0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float DAT_01572070;      // 0x1572070
typedef unsigned char    U8;
typedef unsigned int     U32;
struct Vector3_s00d7_8ad0 { float mX; float mY; float mZ; };
struct VT {
    virtual void  q00();                       // +0x00
    virtual void* q01(int id);                 // +0x04
    virtual void* q02(int id);                 // +0x08
    virtual void  q03();                       // +0x0c
    virtual void  q04();                       // +0x10
    virtual void  q05();                       // +0x14
    virtual void  q06();                       // +0x18
    virtual void  q07();                       // +0x1c
    virtual void  q08();                       // +0x20
    virtual void  q09();                       // +0x24
    virtual void  q10();                       // +0x28
    virtual void* q11();                       // +0x2c  -> Vector3*
    virtual U32   q12();                       // +0x30
    virtual void  q13();                       // +0x34
    virtual void  q14();                       // +0x38
    virtual void  q15();                       // +0x3c
    virtual void  q16();                       // +0x40
    virtual void  q17();                       // +0x44
    virtual void  q18();                       // +0x48
    virtual void  q19();                       // +0x4c
    virtual void  q20();                       // +0x50
    virtual void  q21();                       // +0x54
    virtual void* q22();                       // +0x58
    virtual void  q23();                       // +0x5c
    virtual void  q24();                       // +0x60
    virtual void  q25();                       // +0x64
    virtual void  q26();                       // +0x68
    virtual void  q27();                       // +0x6c
    virtual void  q28();                       // +0x70
    virtual float q29();                       // +0x74
    virtual void  q30();                       // +0x78
    virtual void  q31();                       // +0x7c
    virtual void  q32();                       // +0x80
    virtual void  q33();                       // +0x84
    virtual void  q34();                       // +0x88
    virtual void  q35();                       // +0x8c
    virtual void  q36();                       // +0x90
    virtual void  q37();                       // +0x94
    virtual void  q38();                       // +0x98
    virtual void  q39();                       // +0x9c
    virtual void  q40();                       // +0xa0
    virtual void  q41();                       // +0xa4
    virtual void  q42();                       // +0xa8
    virtual void* q43();                       // +0xac
    virtual void  q44();                       // +0xb0
    virtual void  q45();                       // +0xb4
    virtual void  q46();                       // +0xb8
    virtual void  q47();                       // +0xbc
    virtual void  q48();                       // +0xc0
    virtual void  q49();                       // +0xc4
    virtual void  q50();                       // +0xc8
    virtual void  q51();                       // +0xcc
    virtual void  q52();                       // +0xd0
    virtual void  q53();                       // +0xd4
    virtual void  q54();                       // +0xd8
    virtual void  q55(void* pGoal);            // +0xdc
    virtual void  q56();                       // +0xe0
    virtual void  q57();                       // +0xe4
    virtual void  q58();                       // +0xe8
    virtual void  q59();                       // +0xec
    virtual void  q60();                       // +0xf0
    virtual void  q61();                       // +0xf4
    virtual char  q62();                       // +0xf8
    virtual void  q63();                       // +0xfc
};
struct cVec3 : Vector3_s00d7_8ad0 {};
struct cQuat;
namespace mig59acb0 { namespace port59aed0 {
cVec3 Rotate(cVec3 const&, cQuat const&);  // 0x0059aed0
} }
extern U8    gTable169EFD4;       // 0x169efd4
extern U8    gTable169EFE0;       // 0x169efe0
struct SpatialObject : VT {};
struct Creature_s00d7_8ad0 : VT {
    U8            mPad04[0xc0 - 0x04];
    SpatialObject mSpatial;          // +0xc0
    U8            mPadC4[0xb58 - 0xc4];
    U32           mFlagsB58;         // +0xb58
};
struct TribeSub : VT {};
struct TribeObj : VT {
    U8       mPad04[0x34 - 0x04];
    TribeSub mSub34;                 // +0x34
};
struct cNavigationGoal { cNavigationGoal* InitToward(float* destination, float* facing, float stopDistance, float acceptableStop); };   // 0x00ad2a50
// ---- items of slice s00d78ad0 end


// @ 0x00d70340
void FUN_00d70340(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    ((SP::cSPCreatureBase*)self)->SetForcedIdleAnimation(0xffffffff);
    ((Stimuli*)&self->mpBehaviorTree->mStimuli)->ClearAll(0, 0x40000000);
    void* saved = (void*)st[2];
    void* cur = ((Simulator_cCreatureBase*)self)->ApplyCombatTarget();
    if (saved == cur)
        self->AssignInteractor(0, 0, 0);
    SP::RefObj* r = (SP::RefObj*)st[2];
    if (r)
        r->Release();
}

// @ 0x00d703a0
bool SP::WARN_AVATAR_Activate(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    cStimulusContext* stim = ((cStimulusContext*)((Stimuli*)&self->mpBehaviorTree->mStimuli)->Find(0, 0x80));
    if (stim) {
        SP::cSPCreatureBase_s00d7_0080* a = (SP::cSPCreatureBase_s00d7_0080 *)(GetAnimalFromStimulus(stim));
        SP::cSPCreatureBase_s00d7_0080* c = SP::BuildingTarget(a);
        if (c) {
            self->AssignInteractor(&c->mCombatant, 1, 0);

            SP::SlotDCArg arg;
            arg.m00 = 0;
            arg.m04 = 0;
            arg.m08 = 0;
            arg.m14 = SP::kA_169edd0;
            arg.m18 = SP::kA_169edd4;
            arg.m1c = SP::kA_169edd8;
            arg.m20 = SP::kOne;
            arg.m24 = 0;
            arg.m4c = 0;
            arg.m50 = 0.0f;
            arg.m54 = 0.0f;
            arg.m58 = 0.0f;
            arg.m5c = 0;
            arg.m60 = SP::kTwo;
            arg.m64 = SP::kA_13ec4b4;
            arg.m68 = SP::kA_147bcd8;
            arg.m6c = 0.0f;
            arg.m70 = 0;
            self->mLoco.SlotDC(&arg);

            if (arg.m00 && *(int*)((char*)arg.m00 - 4) != 0)
                operator delete[](arg.m00);

            int h = ((cSPCreatureBase_s00c1_2310*)self)->InterruptAnimation(0x92314082, -1, 0);
            st[1] = h;
            st[0] = 0;
            return true;
        }
    }
    return false;
}

// @ 0x00d704f0
float FUN_00d704f0(SP::cSPCreatureBase_s00d7_0080* self)
{
    if (CreateLayoutManager()->LookupA((SP::cSPCreatureBase*)self, 2, 0))
        return 1.0f;
    return 0.0f;
}

// @ 0x00d70510
bool FUN_00d70510(SP::cSPCreatureBase_s00d7_0080* self, int, int, int, int, int* st)
{
    if (((Simulator_cCreatureBase*)self)->CountValid() > 0) {
        st[0] = 0;
        st[1] = ((CreatureBase*)self)->PlayAnimation(0x3a74a08, 1, -1);
        return true;
    }
    st[0] = 1;
    st[1] = 0;
    return true;
}

// Creature behaviour (0x00d709c0): walk up to a busy target creature and play its idle animations.
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;


struct Vec3_s00d709c0 { float x, y, z; };

// locomotion sub-object embedded at creature+0xc0
struct Loco_s00d709c0 {
    PV8 PV2 PV                                    // 0x00 .. 0x28
    virtual const Vec3_s00d709c0* GetPosition();   // +0x2c
};

class cSPCreatureBase_s00d709c0 {
public:
    PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV8 PV4 PV2 PV    // vtable slots 0 .. 0x2f (dummy; no slot is called here)
    char pad4[0xc0 - 4];
    Loco_s00d709c0 mLoco;                                   // +0xc0
    char padc4[0x135 - 0xc4];
    uint8_t mb135;                                // +0x135
    char pad136[0xb5e - 0x136];
    uint8_t mDead;                                // +0xb5e

    bool AnimationFinished(uint32_t id);          // 0x00c123f0 (ret 4)
    void PlayAnimationWithTarget(uint32_t id, Loco_s00d709c0* l, int a, int b);   // 0x00c14940 (ret 16)
};

extern float g_1687a0c;                           // 0x01687a0c
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x00d709c0
bool FUN_00d709c0(cSPCreatureBase_s00d709c0* self)
{
    cSPCreatureBase_s00d709c0* t = (cSPCreatureBase_s00d709c0*)((Simulator_cCreatureBase*)self)->GetTargetAsCreature();
    if (t && t->mb135 && t->mDead) {
        Loco_s00d709c0* loco = &t->mLoco;
        ((cSPCreatureBase_s00c1_bad0*)self)->MoveToPointAtSpeed((void*)2, (Vec3f*)loco->GetPosition(), 5.0f, 7.0f);
        if (((CLocoObject*)&self->mLoco)->IsNearGoal()) {
            bool idle = false;
            if (g_1687a0c > ((SP::cSPCreatureBase*)self)->GetHunger()) {
                if (self->AnimationFinished(0x320446ba) || self->AnimationFinished(0x520446c9)) {
                    int r = (int)SP::sMathRandom.RandomUint32Uniform(3);
                    if (r >= 0) {
                        if (r > 1) {
                            if (r == 2)
                                self->PlayAnimationWithTarget(0x520446c9, loco, -1, -1);
                        } else {
                            self->PlayAnimationWithTarget(0x320446ba, loco, -1, -1);
                        }
                    }
                }
            } else {
                idle = true;
            }
            if (idle)
                self->PlayAnimationWithTarget(0x320446ba, loco, -1, -1);
        }
        return true;
    }
    return false;
}

// Creature behaviour callback (0x00d716e0): pick up the stimulus the order queue holds.
typedef unsigned int u32;
struct cHandle_s00d716e0 { u32 m0; };
struct cRefObj_s00d716e0 { virtual void AddRef(); virtual void Release(); };
struct cStimulus_s00d716e0 : cRefObj_s00d716e0 { char pad[0x120 - 4]; cHandle_s00d716e0 mHandle; };   // handle at +0x120
struct cRefPtr_s00d716e0 {
    cRefObj_s00d716e0* p;
    __forceinline cRefPtr_s00d716e0& operator=(cStimulus_s00d716e0* n) {
        cRefObj_s00d716e0* old = p;
        if (n != old) {
            if (n) n->AddRef();
            p = n;
            if (old) old->Release();
        }
        return *this;
    }
};
struct cQueueOwner_s00d716e0 { char pad[8]; Stimuli mQueue; };
struct cCreature_s00d716e0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void SetTarget(cHandle_s00d716e0* h, int a, int b);
    char pad4[0xb48];
    cQueueOwner_s00d716e0* mpQueueOwner;  // +0xb4c
};

struct cOut_s00d716e0 {
    u32 m0;             // +0x00
    float m4;           // +0x04
    cRefPtr_s00d716e0 mRef;       // +0x08
    u32 mc;             // +0x0c
};

// @ 0x00d716e0
bool FUN_00d716e0(cCreature_s00d716e0* self, int, int, int, int, cOut_s00d716e0* out)
{
    if (out)
        out->mRef.p = 0;
    out->m0 = 0;
    out->m4 = 0.0f;
    out->mc = 0;
    cStimulusContext* ord = (cStimulusContext*)self->mpQueueOwner->mQueue.Find(0x80, 0);
    if (ord) {
        cStimulus_s00d716e0* s = (cStimulus_s00d716e0*)QueryStimulus(ord, 0x02a0349a);
        if (s) {
            out->mRef = s;
            struct StimHead_s00d716e0 { char pad[0x120]; };
            struct HandleBase_s00d716e0 {};
            struct StimWithHandle_s00d716e0 : StimHead_s00d716e0, HandleBase_s00d716e0 {};
            cHandle_s00d716e0* h = (cHandle_s00d716e0*)(void*)static_cast<HandleBase_s00d716e0*>(reinterpret_cast<StimWithHandle_s00d716e0*>(s));
            self->SetTarget(h, 0, 0);
            return true;
        }
    }
    return false;
}

// Slice s00d71dd0 -- a creature behaviour callback that drops its current target.
//
// Takes a reference on the target the context names, resets the creature's target bookkeeping
// (ids at +0xe8c/+0xe90 to -1, weight at +0xe94 to 0, the id list at +0xe98 emptied), clears the
// 0x80 stimulus when it points at that target, and if the creature's current focus is that target
// tells it to stop (virtual slot +0x84).

extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);   // 0x011e0744
#pragma intrinsic(memcpy)

struct BehaviorTreeData_s00d71dd0 {
    uint8_t pad_00[8];
    Stimuli mStimuli;                                                                // +0x08
};

// The target object: an intrusive reference at +0, its focus interface at +0x120.
struct TargetRef_s00d71dd0 {
    virtual void v00();
    virtual void AddRef();                                                 // +0x04
    uint8_t pad_04[0x120 - 4];
};
struct TargetFocus_s00d71dd0 {
    virtual void w00();
};
struct Target_s00d71dd0 : TargetRef_s00d71dd0, TargetFocus_s00d71dd0 {};

struct BehaviorContext_s00d71dd0 {
    uint8_t pad_00[8];
    Target_s00d71dd0* mpTarget;                                                      // +0x08
};


// eastl::vector<uint32_t> layout; erase() is EASTL's, with the trivially-copyable move as memcpy.
struct IdVector_s00d71dd0 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t* erase(uint32_t* first, uint32_t* last)
    {
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};

class cTargetingCreature_s00d71dd0 {
public:
    PV32 PV                                                                // +0x00..+0x80
    virtual void StopFocus(int a, int b, int c);                           // +0x84
    uint8_t pad_004[0xb4c - 4];
    BehaviorTreeData_s00d71dd0* mpBehaviorTreeData;                                  // +0xb4c
    uint8_t pad_b50[0xe8c - 0xb50];
    int mTargetId;                                                         // +0xe8c
    int mTargetSubId;                                                      // +0xe90
    float mTargetWeight;                                                   // +0xe94
    IdVector_s00d71dd0 mTargetIds;                                                   // +0xe98
};

// @ 0x00d71dd0
void DropBehaviorTarget(cTargetingCreature_s00d71dd0* self, int unusedA, int unusedB, int unusedC, int unusedD,
                        BehaviorContext_s00d71dd0* ctx)
{
    if (ctx) {
        Target_s00d71dd0* target = ctx->mpTarget;
        if (target)
            target->AddRef();
    }
    self->mTargetId = -1;
    self->mTargetSubId = -1;
    self->mTargetWeight = 0.0f;
    self->mTargetIds.clear();
    Stimulus* s = (Stimulus*)self->mpBehaviorTreeData->mStimuli.Find(0x80, 0);
    if (s) {
        Target_s00d71dd0* target = ctx->mpTarget;
        if (target == (Target_s00d71dd0*)QueryStimulus((cStimulusContext*)s, 0x2a0349a))
            self->mpBehaviorTreeData->mStimuli.ClearStimulus(s);
    }
    TargetFocus_s00d71dd0* focus = ctx->mpTarget;
    if ((TargetFocus_s00d71dd0*)(void*)((SP::cSPCreatureBase*)self)->GetTargetObject() == focus)
        self->StopFocus(0, 0, 0);
}

// @ 0x00d75450
FruitState::~FruitState()
{
    // body: reset the two target slots (the inlined intrusive-pointer clear)
    RefClear(&m04.mpRef);
    RefClear(&m08.mpRef);
    // implicit member destructors, emitted in reverse declaration order
    RefRelease(&m24.mpRef);
    RefRelease(&m08.mpRef);
    RefRelease(&m04.mpRef);
}

// Creature behaviour callback (0x00d77320).
typedef unsigned int u32;
struct cSpatial_s00d77320 { u32 m0; };
struct cQueueOwner_s00d77320;
struct cCreature_s00d77320 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32();
    virtual void v33a(int a, int b, int c);
    virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53();
    virtual unsigned GetId2();
    char pad4[0xbc];
    cSpatial_s00d77320 mSpatial;  // +0xc0
    char padc4[0xa88];
    cQueueOwner_s00d77320* mpQueueOwner;  // +0xb4c
    char padb50[0x8];
    u32 mFlags;  // +0xb58
    bool Bit4() const { return (mFlags >> 4) & 1; }
    void SetStealthed(int a, int b);          // 0x00c1aed0
};

// @ 0x00d77320
bool FUN_00d77320(cCreature_s00d77320* self, int, int, int, int, int* out)
{
    if (!self->Bit4())
        return false;
    ((cSPCreatureCitizen_s00c2_5a50*)self)->IsWaitingForTool(0);
    ((cSPCreatureBase_s00c1_c9f0*)self)->FUN_00c1d460(0x9005e011, 0x9005e011);
    *out = 0;
    return true;
}

// @ 0x00d77360
void FUN_00d77360(Creature* self)
{
    ((void (__thiscall*)(Creature*, int, int, int))self->mVtbl[0x84 / 4])(self, 0, 0, 0);
    self->mFlags &= ~0x10u;
    void* tribe = ((SP::cSPCreatureCitizen*)self)->GetTribe();
    self->Func_c17350(0x9005e011, 0);
    void* pending = ((::cAgentOrderManager*)self->mOrderMgr)->FirstPending();
    if (pending != 0 && ((PendingOrder*)pending)->m0 == 0xb)
        return;
    ((::TribeTail_s00c8_e6c0*)tribe)->Func_c8e6c0();
}

// @ 0x00d773c0
bool FUN_00d773c0(void* a1, void* a2)
{
    void* p = ((Ctx*)a2)->m4;
    if (((SP::cSPCreatureBase*)p)->IsAdult()) {
        if (((SP::cSPCreatureCitizen*)((EntryState*)a1)->CurrentId())->GetTribe() == ((SP::cSPCreatureCitizen*)p)->GetTribe())
            return true;
    }
    return false;
}

// @ 0x00d77400
float FUN_00d77400(Creature* self)
{
    if (self->mAt34.Func_cee330() == 0) {
        if (!FUN_00c0ba30((Simulator::cCreatureBase*)self)) {
            Tribe* tribe = (Tribe*)((SP::cSPCreatureCitizen*)self)->GetTribe();
            if (tribe->IsAvailableInCurrentPlanet()) {
                Tribe* t2 = (Tribe*)((SP::cSPCreatureCitizen*)self)->GetTribe();
                float* a = ((float* (__thiscall*)(VtblObj*))t2->mPos120.mVtbl[0x2c / 4])(&t2->mPos120);
                float* b = ((float* (__thiscall*)(VtblObj*))self->mVec.mVtbl[0x2c / 4])(&self->mVec);
                struct { float x, y, z; } d;
                d.x = b[0] - a[0];
                d.y = b[1] - a[1];
                d.z = b[2] - a[2];
                Tribe* t3 = (Tribe*)((SP::cSPCreatureCitizen*)self)->GetTribe();
                float radius = ((float (__thiscall*)(Tribe*))t3->mVtbl[0x60 / 4])(t3);
                if ((d.z * d.z + d.x * d.x) + d.y * d.y < radius * radius) {
                    self->mFlags |= 0x10u;
                    ((::Tribe_s00c8_e6b0*)tribe)->Func_c8e6b0();
                    return 1.0f;
                }
            }
        }
    }
    return 0.0f;
}

namespace port_00d78960 {
struct FlagSet {
};
struct Creature;
struct RefCounted_s00d78960 {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
};
struct Action;
} using namespace ::port_00d78960; struct cVarListEditor {
    int     mnData00[2];
    FlagSet mFlags;                     // +0x08
    char    mPad09[0x5f4];
    Action* mpAction;                   // +0x600
    void ClearSelection();                                             // 0x00bcb430
}; namespace port_00d78960 { using ::cVarListEditor;
extern "C" void* gPropertyManager;
struct Spatial {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual bool IsValid() = 0;                                     // +0x58
    char mPad04[0x50];
};
struct Body {
    char    mPad00[0x34];
    char    mSpatial[4];                // +0x34
    char    mPad38[0x1e0];
    bool    mbActive;                   // +0x218
    Spatial* GetSpatial() { return (Spatial*)mSpatial; }
};
struct Tribe {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void Slot84() = 0;
    virtual void Slot88() = 0;
    virtual void Slot8c() = 0;
    virtual void Slot90() = 0;
    virtual void Slot94() = 0;
    virtual void Slot98() = 0;
    virtual void Slot9c() = 0;
    virtual void Slota0() = 0;
    virtual void Slota4() = 0;
    virtual void Slota8() = 0;
    virtual Body* GetBody() = 0;                                    // +0xac
    void Update();                                                  // 0x00c8e6a0
};
struct Model {
    char  mPad00[0x80];
    float mfAlpha;                      // +0x80
};
struct Creature {
    virtual void Slot00() = 0;
    virtual void Slot04() = 0;
    virtual void Slot08() = 0;
    virtual void Slot0c() = 0;
    virtual void Slot10() = 0;
    virtual void Slot14() = 0;
    virtual void Slot18() = 0;
    virtual void Slot1c() = 0;
    virtual void Slot20() = 0;
    virtual void Slot24() = 0;
    virtual void Slot28() = 0;
    virtual void Slot2c() = 0;
    virtual void Slot30() = 0;
    virtual void Slot34() = 0;
    virtual void Slot38() = 0;
    virtual void Slot3c() = 0;
    virtual void Slot40() = 0;
    virtual void Slot44() = 0;
    virtual void Slot48() = 0;
    virtual void Slot4c() = 0;
    virtual void Slot50() = 0;
    virtual void Slot54() = 0;
    virtual void Slot58() = 0;
    virtual void Slot5c() = 0;
    virtual void Slot60() = 0;
    virtual void Slot64() = 0;
    virtual void Slot68() = 0;
    virtual void Slot6c() = 0;
    virtual void Slot70() = 0;
    virtual void Slot74() = 0;
    virtual void Slot78() = 0;
    virtual void Slot7c() = 0;
    virtual void Slot80() = 0;
    virtual void SetAction(int a, int b, int c) = 0;                // +0x84
    char         mPad04[0xbc];
    Spatial      *mpSpatialC0;          // +0xc0
    char         mPadc4[0xa88];
    cVarListEditor* mpState;               // +0xb4c
    int          mnDatab50;
    Model*       mpModel;               // +0xb54
    unsigned mnFlags;                   // +0xb58
    void PlayVoice(unsigned nId, int n);                            // 0x00c17350
};
struct StateInfo {
    int         mnType;
    RefCounted_s00d78960* mpObject;
};

// @ 0x00d78960
void __cdecl ExitState(Creature* pCreature, int, int, int, int, StateInfo* pInfo)
{
    Action* const pAction = pCreature->mpState->mpAction;
    if (pAction) {
        ((Tribe*)((SP::cSPCreatureCitizen*)pCreature)->GetTribe())->Update();
        if ((unsigned int)pCreature == ((::EntryState*)pAction)->CurrentId())
            SP::GetPropertyFloat((const SP::cPropertyList *)gPropertyManager, 0x9616ecc, 5.0f);
    }
    if (pInfo->mnType == 9)
        ::FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pCreature, 11);
    if (pInfo->mnType == 8)
        ::FUN_00da6270((cSPCreatureCitizen_s00da_5900*)pCreature, 11);
    pCreature->mnFlags &= ~0x800;
    pCreature->mpModel->mfAlpha = 1.0f;
    ((Stimuli*)&pCreature->mpState->mFlags)->ClearAll(0x20000, 0);
    pCreature->mpState->ClearSelection();
    ::FUN_00c0ba10(pCreature);
    ((::CreatureBase_s00c1_4350*)pCreature)->UpdateLocomotion(1);
    ((::CCB_s00c0_ce80*)pCreature)->d0c0(6, 0);
    pCreature->SetAction(0, 0, 0);
    SP::GonzagoPhysics()->EnableCreatureCollisions((SP::cSpatialObject *)&pCreature->mpSpatialC0);
    Body* const pBody = ((Tribe*)((SP::cSPCreatureCitizen*)pCreature)->GetTribe())->GetBody();
    if (pBody->GetSpatial()->IsValid() && pBody->mbActive) {
        SetGlobalProperty(0xd2481ee0, 1.0f);
        SetGlobalProperty(0xa19ac4d8, 0.0f);
    }
    pBody->mbActive = false;
    pCreature->PlayVoice(0x9005e011, 0);
    RefCounted_s00d78960* const pObject = pInfo->mpObject;
    if (pObject)
        pObject->Release();
}
}  // namespace port_00d78960

// The goal TRIBE_IN_HEAT_Tick sends: it lies on the stack, and its waypoint vector is freed there.
struct HeatGoal {
    float* mpPath[3];                // +0x00  InitToward clears it
    char   mPad0C[0x74 - 0x0c];
    __forceinline HeatGoal() {}      // empty: InitToward fills it in
    __forceinline ~HeatGoal() { if (mpPath[0] && ((int*)mpPath[0])[-1] != 0) operator delete[](mpPath[0]); }
};
struct HeatVector : cSPVector3 {
    __forceinline HeatVector() {}
    __forceinline HeatVector(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    __forceinline HeatVector(const cVec3& v) { x = v.mX; y = v.mY; z = v.mZ; }
    __forceinline HeatVector(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline HeatVector& operator-=(const cSPVector3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
};
__forceinline HeatVector Sum(const cSPVector3& a, const cSPVector3& b) { HeatVector r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
__forceinline HeatVector Difference(const cSPVector3& a, const cSPVector3& b) { return HeatVector(a) -= b; }
__forceinline HeatVector Scaled(const cSPVector3& a, float s) { HeatVector r; r.x = a.x * s; r.y = a.y * s; r.z = a.z * s; return r; }
__forceinline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// z first, as retail adds them
__forceinline void SetSum(cSPVector3& out, const cSPVector3& a, const cSPVector3& b) { out.z = a.z + b.z; out.y = a.y + b.y; out.x = a.x + b.x; }

// Sends a citizen in heat to a spot beside its tribe's building, facing the tool there.
// @ 0x00d78ad0
namespace SP {
bool TRIBE_IN_HEAT_Tick(Creature_s00d7_8ad0* pCreature, int, int, int, int, U32* pState)
{
    if (((U8)(pCreature->mFlagsB58 >> 4) & 1) == 0)
        return false;
    if (FUN_00c0ba30((Simulator::cCreatureBase*)pCreature))
        return false;
    cSPCreatureCitizen* const citizen = (cSPCreatureCitizen*)pCreature;
    switch (*pState) {
        case 0:
            citizen->SetToolOnAnimEvent((eTribeToolType)0);
            if (citizen->GetCurrentToolEffect() == 0) {
                TribeObj* const building = (TribeObj*)((VT*)citizen->GetTribe())->q43();
                ::cSPVector3 tool, facing;
                const HeatVector position = *(const ::cSPVector3*)building->mSub34.q11();
                building->mSub34.q29();
                const HeatVector forward = mig59acb0::port59aed0::Rotate(*(const cVec3*)&gTable169EFD4, *(const cQuat*)building->mSub34.q12());
                HeatVector offset = Sum(Scaled(Sum((const ::cSPVector3&)mig59acb0::port59aed0::Rotate(*(const cVec3*)&gTable169EFE0, *(const cQuat*)building->mSub34.q12()), forward), 6.0f), position);
                offset -= position;
                {   // a scope of its own: retail gives these the stack slots of the temporaries above
                    HeatVector destination;
                    if (DotProduct(offset, forward) < 0.0f) {      // against the forward direction: mirror it
                        const float k = 2.0f * DotProduct(offset, forward);
                        const HeatVector back(forward.x * k, forward.y * k, forward.z * k);
                        offset -= back;
                        SetSum(destination, offset, position);
                    } else {
                        SetSum(destination, offset, position);
                    }
                    {
                        const HeatVector toTool = Difference(*(const ::cSPVector3*)((cTribe_s00c9_0b40*)citizen->GetTribe())->GetToolPosition((float*)&tool, 0), destination);
                        Vector3_Normalize(&facing, &toTool);
                    }
                    HeatGoal goal;
                    ((::cNavigationGoal*)&goal)->InitToward((float*)&destination, (float*)&facing, DAT_01572070, 2.0f);
                    ((CreatureBase_s00c1_4350*)pCreature)->UpdateLocomotion(1);
                    pCreature->mSpatial.q55(&goal);
                    ((CCB_s00c0_ce80*)pCreature)->cff0(2);
                    *pState = 1;
                }
            }
            break;
        case 1:
        case 2:
            if (((CLocoObject*)&pCreature->mSpatial)->IsNearGoal() && !((CCM*)pCreature)->e0c0(0x915f7deb))
                ((CreatureBase*)pCreature)->PlayAnimation(0x915f7deb, true, -1);
            *pState = 2;
            break;
    }
    return true;
}
}  // namespace SP
// globals this file uses, with the values the game starts with
U8 gTable169EFD4;  // 0x0169efd4
U8 gTable169EFE0;  // 0x0169efe0

// Globals this file owns
float g_1687a0c;   // 0x01687a0c
