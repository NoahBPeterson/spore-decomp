// src/game/SPGonzago/SPTribeGameBehaviorGather.cpp -- migrated from slice(s) s00d76000, s00d75400 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeGameBehaviorGather.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include <math.h>
#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cModelWorld.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cTribe.h"
#include "SP/GonzagoSystems.h"
#include "SP/cTreeData.h"
#include "SPGonzago/SPBlobShadow.h"

// _ReadWriteBarrier (SP_BindFruitNode) keeps the second read of m68 apart from the branch that compared it.
#include <intrin.h>
#include "SPGonzago/LayoutTables.h"
#include "SP/PropertyHelpers.h"
using SP::cModelWorld;
struct Model;
struct RefVec;
struct Scatter;
struct Vector3;
namespace SP { class cSPCreatureBase; }
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* CreateBodyEffectByIndex(int, unsigned int, unsigned int);  // 0x00c14f70
    void UpdateLocomotion(int);  // 0x00c14750
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
    char WaitForAnimEventOrEnd(int, unsigned int*, int, int, int);  // 0x00c14ef0
};
struct Model_s004d_9070 {  // defined in SPBake/SmallFunctions.cpp
    int GetCount();  // 0x004d9070
};
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();  // 0x00ac79d0
};
struct Species_s00ad_2830 {  // defined in SPGonzago/SmallFunctions.cpp
    Model* GetModelWorld();  // 0x00ad2830
};
struct Citizen_s00c2_2860 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetOrdersLocked(bool);  // 0x00c22860
};
struct MapUU {  // defined in SPGonzago/SPGameTimeManager.cpp
    unsigned int* operator_idx(unsigned int const*);  // 0x00643a40
};
struct cStateObject {  // defined in SPGonzago/SPPlanet.cpp
    void SetState(int, bool);  // 0x00b00080
};
struct cFruitGroupSlots {  // defined in SPGonzago/SPPlanet.cpp
    void GetFruitPos(float*, int);  // 0x00b02b90
};
struct SimObj {  // defined in SPGonzago/SPPlanet.cpp
    void* curEntry();  // 0x00b058a0
};
struct cSPVector3;
struct PaintItemRefs;
struct PaintMgr {  // defined in SPGonzago/SPPlanet.cpp
    void GatherItemsInRadius(const cSPVector3* center, float radius, PaintItemRefs* out);  // 0x00b06bd0
};
struct Mgr {  // defined in SPGonzago/SPPlanet.cpp
    Scatter* PlaceIndexed(Scatter*, unsigned int, unsigned int);  // 0x00b09b80
};
struct S {  // defined in SPGonzago/_at_00b90000.cpp
    void* FUN_00b90410(void*);  // 0x00b90410
};
namespace Simulator {
struct cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    void ClampHunger(float);  // 0x00c0b9d0
}; }
struct CreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    int PlayAnimation(unsigned int, bool, int);  // 0x00c12190
};
struct cSPCreatureBase_s00c2_2fc0 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void PerformSocialAction(int, unsigned int);  // 0x00c23300
};
struct cSPCreatureCitizen_s00c2_5a50 {  // defined in SPGonzago/SPCreatureCitizen.cpp
    bool TakeNewBundle(int kind);  // 0x00c25530
    bool FUN_00c25a50(void*);  // 0x00c25a50
    void FUN_00c25f80();  // 0x00c25f80
};
namespace SP {
struct cTribe_s00c9_82a0 {  // defined in SPGonzago/SPTribeGameBehaviorFish.cpp
    void FindSpot(int, int);  // 0x00c98750
}; }
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
struct cSPCreatureCitizen_s00da_5900;
bool FUN_00da6270(cSPCreatureCitizen_s00da_5900*, int);  // 0x00da6270
struct FruitState;
void SP_DropFruitTarget(void*, FruitState*);  // 0x00d75700
struct LayoutTableManager;
LayoutTableManager* CreateLayoutManager();  // 0x00af13b0
extern "C" int FUN_00ac8fa0(int*, int, int) throw(...);  // 0x00ac8fa0

// unnamed retail callees and globals (address in the comment)
extern const float kZeroF;          // 0x01485378
static const float kFloatMax = 3.4028234663852886e+38f;       // 0x0147bef4
static const float kTwo = 2.0f;            // 0x01470f1c
extern const float kTwoB;           // 0x0146a308
static const float kTen = 10.0f;            // 0x01473c70
extern const float g_14853bc;         // 0x014853bc
static const float kFive = 5.0f;           // 0x01486110
extern const float g_13ec4b8;       // 0x013ec4b8  (1e-08)
extern "C" const float DAT_015d9c6c_s00d8_f7a0;   // 0x015d9c6c
extern "C" void*      g_pTreeQueryCtx;  // 0x0158427c
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sqrt)

// ---- items of slice s00d75400 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
struct CLocoObject {  // defined in SPGonzago/SPLocomotiveObject.cpp
    bool IsNearGoal();  // 0x00c42e20
};
namespace SP {
struct EngSub34 {  // defined in SPGonzago/_at_00ce0000.cpp
    float GetTotalAmount() const;  // 0x00cee380
};
}
class cSPCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
public:
    void FUN_00c22870();  // 0x00c22870
};
class IWin;
extern IWin*      g_pPropertyMgr;   // 0x0158128c
struct Vector3 { float x, y, z; Vector3() {} Vector3(const Vector3& o) : x(o.x), y(o.y), z(o.z) {} };
class cGameObject;
class cObject;
void operator delete[](void* p);    // 0x00f47380
class IWin {
 public:
    virtual void AddRef();                                   // +0x00
    virtual void Release();                                  // +0x04
    PV(2)
    virtual cGameObject* pv03(uint32_t id);                  // +0x0c
    PV(4) PV(5) PV(6) PV(7) PV(8)
    virtual char pv09(uint32_t id, void** out);              // +0x24
    PV(10)
    virtual float* pv11();                                   // +0x2c
    PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20) PV(21)
    virtual char pv22();                                     // +0x58
    PV(23) PV(24) PV(25)
    virtual void* pv26();                                    // +0x68
    PV(27) PV(28)
    virtual double pv29();                                   // +0x74
};
class RefText {
 public:
    RefText& operator=(IWin* p);                             // 0x00b5f950
    RefText& operator=(cGameObject* p);                      // 0x00b5f950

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
static void RefAssign(IWin** pp, IWin* p)
{
    IWin* old = *pp;
    if (p != old)
    {
        if (p != 0)
            p->AddRef();
        *pp = p;
        if (old != 0)
            old->Release();
    }
}
class cPlanetMgr {                                           // creature->mB20
 public:
    uint8_t pad00[0x590];
    float   mField590;                                       // +0x590
};
class cAnimObj {                                             // mLoco_c0.pv26()
 public:
    uint8_t pad00[8];
    float   mLow_08;                                         // +0x08
    uint8_t pad0c[8];
    float   mHigh_14;                                        // +0x14
};
class cSubQuery {                                            // creature->mSub5c
 public:
    PV(0)
};
class cFruitRequest {                                        // SP_TryStartFruitRun arg 7
 public:
    uint8_t  pad00[0x18];
    uint32_t mFlag_18;                                       // +0x18
};
struct Vec3f;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
};
struct cCombatantSlot;
class Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
 public:
    cCombatantSlot* FindSlotByCombatant(int, unsigned int*);  // 0x00c0fa10
};
struct S_00c8e820 {  // defined in SPGonzago/SPLinkMissingB.cpp
    unsigned int get(int) const;  // 0x00c8e820
};
class cSpatialObject : public IWin {                         // creature->mSpatial34
 public:
    void*  FUN_00cee330();                                   // 0x00cee330
    double FUN_00cee380() { return ((SP::EngSub34*)this)->GetTotalAmount(); }  // 0x00cee380
};
class cOrderRecord;
struct cAgentOrder;
class cAgentOrderManager {                                   // creature->mB4c
 public:
    cAgentOrder*  FirstPending();                            // 0x00bca2c0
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
class cTargetInfo {                                          // pv09(0x2ffd8df3)
 public:
    union {
        float* mpFloat00;                                    // +0x00 (dereferenced)
        float  mValue00;                                     // +0x00 (read as a float)
    };
    uint8_t  pad04[0x0c];
    uint8_t  mFlags10;                                       // +0x10
    uint8_t  pad11;
    uint16_t mKind12;                                        // +0x12
};
class cSpecies;
class cModelWorld;
class cSpecies     { };// 0x00ad2830
class cObject {                                              // generic engine handle
 public:
    void         FUN_00ac79e0();                            // 0x00ac79e0
    void         FindSpot();                                 // 0x00c98750
    void         FUN_00c97d40();                             // 0x00c97d40
    void         FUN_00c97020();                             // 0x00c97020
};
class cTreeQuery {
 public:
    void FUN_00b06bd0(float radius, void** out);             // 0x00b06bd0
    void FUN_00b0a0c0(void** out, void* buf, void* ctx, float d,
                      int a, int b, int c);                  // 0x00b0a0c0
};
class cPlanetModel {
 public:
    void* DirectionToSurfacePosition(float* out, float* in); // 0x00b815a0
};
cObject*     __stdcall FUN_00b3d2b0(void* a, void* b);                // 0x00b3d2b0
cTreeQuery*  FUN_00b3d440_8(void* a, void* b, void* c, void* d,
                            void* e, void* f, void* g, void* h);
class cSimLoco : public IWin {
};
class cSimLocoTick {
 public:
    PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    PV(11) PV(12) PV(13) PV(14) PV(15) PV(16) PV(17) PV(18) PV(19) PV(20)
    PV(21) PV(22) PV(23) PV(24) PV(25) PV(26) PV(27) PV(28)
    virtual float pv29t();                                   // +0x74
};
class cGameObject : public IWin {
 public:
    char           FUN_00c22850() { return ((SP::cSPCreatureCitizen*)this)->GetBundleAttach(); }  // 0x00c22850
    void           FUN_00c227f0(Vector3 v);                  // 0x00c227f0
    void           FUN_00c15150(int a, int b);               // 0x00c15150
    cObject*       GetTribe(int a, void* b);                 // 0x00c22f50
    cObject*       GetTribe() { return (cObject*)((SP::cSPCreatureCitizen*)this)->GetTribe(); }  // 0x00c22f50
    void           MoveToPointAtSpeed(int kind, void* p, float a, float b) { ((cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)kind, (Vec3f*)p, a, b); }  // 0x00c1c1d0
    double         GetFruitHeight() { return ((SP::cTreeData*)this)->GetFruitHeight(); }  // 0x00aff240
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

// unnamed retail callees and globals that name local stubs (address in the comment)

// ---- items of slice s00d76000 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_f1581298;      // 0x1581298
extern float g_f158129c;      // 0x158129C
extern float g_f15812a0;      // 0x15812A0
float g_f1687a10;             // 0x1687A10
float g_f1687a14;             // 0x1687A14
typedef cSPVector3 Vec3;
typedef rw::math::fpu::Vector3Template<float, 0> PlainVec3;
template<class T> static __forceinline T& FieldAt(void* p, int off) { return *(T*)((char*)p + off); }
static __forceinline Vec3 Sum(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
struct FoodBundle { char mPad0[0x134]; float mAmount; float GetAmount() const { return mAmount; } };
struct ZeroKey { int x, y, z; ZeroKey() : x(0), y(0), z(0) {} };
static __forceinline Vec3 Difference(Vec3 a, const Vec3& b) { a.x -= b.x; a.y -= b.y; a.z -= b.z; return a; }
static __forceinline Vec3 Scaled(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
static __forceinline Vec3 Negated(Vec3 v) { v.x = -v.x; v.y = -v.y; v.z = -v.z; return v; }
inline const float& MinOf(const float& a, const float& b) { return b < a ? b : a; }

#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct IRefObj { virtual void v0(); virtual void Release(); };  // ret 8      // slot at +4
namespace SP { struct Spatial {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
    virtual const Vec3* GetPosition();                 // +0x2c
virtual void v12();
virtual void v13();
    virtual float GetBundleValue(int which);           // +0x38
virtual void v15();
virtual void v16();
virtual void v17();
    virtual bool vf48();                               // +0x48
virtual void v19();
virtual void v20();
virtual void v21();
    virtual bool vf58();                               // +0x58
    virtual PlainVec3 GetOffset();                  // +0x5c
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual float GetRadius();                         // +0x74
    bool IsNearGoal() { return ((CLocoObject*)this)->IsNearGoal(); }  // 0xC42E20
    // 0xCEE330 / 0xCEE380: queries on the creature's bundle container (at +0x34)
    char* __thiscall FUN_00cee330();
    float FUN_00cee380() const { return ((SP::EngSub34*)this)->GetTotalAmount(); }
}; } using ::SP::Spatial;
struct VecRange { Vec3* begin; Vec3* end; };
struct cTribeHead {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)
virtual void k0();
virtual void k1();
virtual void k2();
    virtual void TickHook();                                         // +0xAC
    uint8_t  pad004[0x208];
};
struct cTribe_s00d7_6000 : cTribeHead, SP::cGameBundleContainer /* +0x20c */ {
    VecRange* __thiscall FUN_00c97020();
    Vec3 FUN_00c91190(int a);                                         // 0x00c91190
    void __thiscall FUN_00c94b50(float v);                            // ret 4
    struct HutRef { char* mpObject; char* get() const { return mpObject; } };
    struct OwnerKey { int mType; int mInstance; int Get() const { return mInstance; } };
    OwnerKey mOwner;                                         // +0x230
    uint8_t  pad238[0x28];
    HutRef   mHut;                                           // +0x260
};
struct ResourceNode {
    void GetSpotPosition(Vec3* out, int idx) { ((cFruitGroupSlots*)this)->GetFruitPos((float*)out, idx); }  // 0xB02B90
    uint8_t  pad00[0x10];
    Vec3     mPosition;                                      // +0x10
    uint8_t  pad1c[0x2c];
    uint64_t mMask;                                          // +0x48
    uint8_t  pad50[0x08];
    unsigned mKey;                                           // +0x58
    uint8_t  pad5c[0x10];
    float    mSize;                                          // +0x6c
};
struct Positionable {   // sub-object at +0x34 of the spawned effect; slot +0x38
V4(a) V4(b) V4(c) virtual void d0();
virtual void d1();
    virtual void SetPosition(const Vec3* p);
};
struct Attacher { V4(a) V4(b) V4(c) virtual void Attach(void* obj); };  // slot +0x30
struct RefPtr {
    IRefObj* mp;
    void __thiscall Assign(void* p);  // 0x00b5f950
};
struct COrder {  // returned by 0xB3D2B0
    int __thiscall FUN_00ac7ab0(float amount, COrder *what, int n);   // ret 0xC
    void __thiscall FUN_00ac7eb0(COrder *a, COrder *b);                  // ret 8
};
namespace SP {
 class CCM; 
}
struct Mgr3 {  // returned by 0xAF13B0
};
struct cPlanetModel_s00d7_6000 {
    Vec3 DirectionToSurfacePosition(const Vec3& dir);  // 0x00b815a0
};
struct UIntMap {
};
struct TribeGatherState {
    int      mState;         // +0x00
    IRefObj* mpTarget;       // +0x04  object being gathered from / attacked
    ResourceNode* mpResource;// +0x08
    int      mSpotIndex;     // +0x0c
    float    mTimer;         // +0x10
    float    mAccum;         // +0x14
    unsigned mCount;         // +0x18
    bool     mFlag1c;        // +0x1c
    bool     mFlag1d;        // +0x1d
    int      mFoundSpot;     // +0x20
    char*    mpEffect;       // +0x24  spawned effect object (AutoRefCount)
};
namespace SP {
class CCM : public cSPCreatureCitizen { public:
    bool    __thiscall HasSpecializedTool(int tool);                   // 0xC236E0
    int     __thiscall GetToolEffect(int tool);                        // 0xC235E0
    void PlayAnimationWithTarget(unsigned guid, const Vec3* t, int b) { ((CreatureBase_s00c1_4350*)this)->PlayAnimationWithTarget(guid, (void*)t, b); }  // 0xC14910
    void    __thiscall PlayAnimationWithTarget2(unsigned guid, void* t, int b, void* other);      // 0xC14940
    unsigned __thiscall GetCurrentAnimationGUID();                     // 0xC0E040
    bool    __thiscall IsAnimationQueuedOrCurrent();                   // 0xC0D240
    char WaitForAnimEventOrEnd(unsigned ev, unsigned* t, int a, int b, int c) { return ((CreatureBase_s00c1_4350*)this)->WaitForAnimEventOrEnd(ev, t, a, b, c); }  // 0xC14EF0
    bool    __thiscall AnimationFinished(int a);                       // 0xC123F0
    void MoveToPointAtSpeed(int kind, const Vec3* p, float a, float b) { ((cSPCreatureBase_s00c1_bad0*)this)->MoveToPointAtSpeed((void*)kind, (Vec3f*)p, a, b); }  // 0xC1C1D0
    void    __thiscall MoveToPointAndFacingAtSpeed(int kind, const Vec3& p, const Vec3& f, float a, float b); // 0xC1C5C0
    void FUN_00c22870() { ((::cSPCreatureBase*)this)->FUN_00c22870(); }
    void    __thiscall FUN_00c227f0(Vec3 v);
    void    __thiscall FUN_00c234a0(Vec3 v);
    void *__thiscall dfd0(int a);
    void    __thiscall FUN_00c15150(unsigned a, int b);
    void    __thiscall FUN_00c0d1e0(Vec3* v);
    unsigned* FUN_00c0fa10(void* a, int b) { return (unsigned*)((Simulator_cCreatureBase*)this)->FindSlotByCombatant((int)a, (unsigned*)b); }
};
}
namespace SP {
bool __cdecl TRIBE_GATHER_Tick(CCM* c, int p2, int p3, unsigned p4, unsigned p5,
                               TribeGatherState* st, int p7, float p8);
}
namespace SP {
PlainVec3* __cdecl normalized_safe(PlainVec3* out, const PlainVec3* v);  // 0x00449c20
}
struct CombatantPart {  // at c+0x5a8
};
COrder* __cdecl FUN_00b3d2b0() { return (COrder*)SP::BundleManager(); }
struct Citizen_s00dba630;
struct IVec;
int  __cdecl FUN_00dba630(Citizen_s00dba630* c, int a);
IVec* __cdecl FUN_00e398e0(unsigned id, PlainVec3* a, PlainVec3* b, PlainVec3* d, unsigned e, unsigned f, unsigned g);
extern UIntMap g_map15812a4;  // 0x15812A4
Vec3 g_v169ef40;       // 0x169EF40
Vec3 g_v169ef8c;       // 0x169EF8C
static inline Spatial* BundleOf(SP::CCM* c) { return (Spatial*)((char*)c + 0x34); }
static inline Spatial* LocoOf(SP::CCM* c)   { return (Spatial*)((char*)c + 0xc0); }
template<class T> static __forceinline T* AsEffect(T* effect) { return effect; }
static __forceinline PlainVec3 PlainSum(const PlainVec3& a, const PlainVec3& b) { PlainVec3 r = { a.x + b.x, a.y + b.y, a.z + b.z }; return r; }
static __forceinline const unsigned& KeyOf(ResourceNode* resource) { return resource->mKey; }
static __forceinline float Gap(const Vec3& a, const Vec3& b) { const PlainVec3 d = { a.x - b.x, a.y - b.y, a.z - b.z }; return d.x * d.x + d.y * d.y + d.z * d.z; }
static __forceinline Scatter* AsScatter(void* resource) { return (Scatter*)resource; }
static __forceinline void ReleaseRef(IRefObj*& r) { IRefObj* p = r; if (p) { r = 0; p->Release(); } }
// ---- items of slice s00d76000 end

// @ 0x00d754b0
extern "C" void SP_BindFruitNode(cGameObject* a1, FruitState* a2, cGameObject* a3) throw(...)
{
    if (a3 != 0 && a2->m08.mpRef == a3)
    {
        // the node is already bound: only fill in its vacant +0x68 slot
        cGameObject* t = (cGameObject*)a2->m08.mpRef;
        if (t->m68.mpRef == 0)
            t->m68 = a1;
    }
    else
    {
        cGameObject* t = (cGameObject*)a2->m08.mpRef;
        if (t != 0)
        {
            if (t->m68.mpRef == a1)
            {
                _ReadWriteBarrier();
                IWin* p = t->m68.mpRef;
                if (p != 0)
                {
                    t->m68.mpRef = 0;
                    p->Release();
                }
            }
            IWin* q = a2->m08.mpRef;
            if (q != 0)
            {
                a2->m08.mpRef = 0;
                q->Release();
            }
        }

        IWin* old = a2->m08.mpRef;
        if (a3 != old)
        {
            if (a3 != 0)
                a3->AddRef();
            a2->m08.mpRef = a3;
            if (old != 0)
                old->Release();
        }

        cGameObject* u = (cGameObject*)a2->m08.mpRef;
        if (u != 0)
            RefAssign(&u->m68.mpRef, a1);
    }

    // drop the tree held by the +0x04 slot, then the slot itself
    cGameObject* o = (cGameObject*)a2->m04.mpRef;
    if (o != 0)
    {
        IWin* r = o->m108.mpRef;
        if (r != 0)
        {
            o->m108.mpRef = 0;
            r->Release();
        }
    }
    IWin* s = a2->m04.mpRef;
    if (s != 0)
    {
        a2->m04.mpRef = 0;
        s->Release();
    }
}

// @ 0x00d755b0
void SP_PickFruitAndMove(cGameObject* a1, void* a2, void* a3, void* a4, void* a5, FruitState* a6)
{
    // drop the previously bound fruit on the +0x24 slot
    cGameObject* p = (cGameObject*)a6->m24.mpRef;
    if (p != 0)
    {
        IWin* r = p->m120.mpRef;
        if (r != 0)
        {
            p->m120.mpRef = 0;
            r->Release();
        }
    }
    IWin* q = a6->m24.mpRef;
    if (q != 0)
    {
        a6->m24.mpRef = 0;
        q->Release();
    }

    ((cSPCreatureCitizen_s00c2_5a50*)a1)->FUN_00c25f80();
    char b = a1->FUN_00c22850();
    ((Citizen_s00c2_2860*)a1)->SetOrdersLocked(1);

    a1->FUN_00c227f0(*(const Vector3*)&g_v169ef40);

    a1->FUN_00c15150(0x2735294, 1);

    void* v = a1->mSpatial34.FUN_00cee330();
    if (v != 0)
    {
        double f = a1->mSpatial34.FUN_00cee380();
        if (f == 0.0)
        {
            cObject* o = FUN_00b3d2b0(v, a1 != 0 ? (void*)&a1->mSpatial34 : 0);
            o->FUN_00ac79e0();
        }
        else if (b == 0)
        {
            ((cSPCreatureBase_s00c2_2fc0*)a1)->PerformSocialAction((uint32_t)v, -1);
        }
    }

    FruitState* st = *(FruitState* volatile*)&a6;
    cGameObject* t = (cGameObject*)st->m04.mpRef;
    if (t != 0)
    {
        IWin* r2 = t->m108.mpRef;
        if (r2 != 0)
        {
            t->m108.mpRef = 0;
            r2->Release();
        }
    }

    SP_BindFruitNode(a1, st, 0);
    a1->GetTribe(0xd, (void*)st->m20)->FindSpot();
    a1->GetTribe(0xd, (void*)a1)->FUN_00c97d40();

    st->~FruitState();
}

// @ 0x00d75700
void SP_DropFruitTarget(void* a1, FruitState* a2)
{
    cGameObject* o = (cGameObject*)a2->m04.mpRef;
    if (o != 0)
    {
        IWin* r = o->m108.mpRef;
        if (r != 0)
        {
            o->m108.mpRef = 0;
            r->Release();
        }
        IWin* s = a2->m04.mpRef;
        if (s != 0)
        {
            a2->m04.mpRef = 0;
            s->Release();
        }
    }
}

// @ 0x00d75740
uint32_t SP_NearestFruitIndex(cGameObject* a1, cGameObject* a2)
{
    uint32_t index = 0xffffffff;
    float    best  = kFloatMax;

    cSpecies*    sp = ((cSpecies*)((S*)SP::PlantSpeciesManager())->FUN_00b90410((void*)&a2->mSub5c));
    cModelWorld* mw = ((cModelWorld*)((Species_s00ad_2830*)sp)->GetModelWorld());
    uint32_t     i  = 0;
    uint32_t     n  = ((Model_s004d_9070*)mw)->GetCount();

    for (; i < n; i++)
    {
        if ((((uint64_t)1 << i) & a2->mMask48) != 0)
        {
            Vector3 p;
            p.x = g_v169ef40.x;
            p.y = g_v169ef40.y;
            p.z = g_v169ef40.z;
            ((cFruitGroupSlots*)a2)->GetFruitPos((float*)((float*)&p), i);

            float* q = a1->mLoco_c0.pv11();
            float dx = q[0] - p.x;
            float dy = q[1] - p.y;
            float dz = q[2] - p.z;
            float d = dz * dz + dy * dy + dx * dx;
            if (d < best)
            {
                index = i;
                best  = d;
            }
        }
    }
    return index;
}

// @ 0x00d75870
extern "C" uint32_t SP_CanReachFruit(cGameObject* a1, cGameObject* a2) throw(...)
{
    Vector3 base;
    cPlanetModel* pm = (cPlanetModel*)SP::PlanetModel();
    pm->DirectionToSurfacePosition((float*)&base, (float*)&a2->mPos10);

    float h = (float)a2->GetFruitHeight();

    float inv = (float)(1.0 / sqrt((double)base.x * base.x + (double)base.y * base.y
                                 + (double)base.z * base.z + g_13ec4b8));

    Vector3 target;
    target.x = (inv * base.x) * h + base.x;
    target.y = (base.y * inv) * h + base.y;
    target.z = (inv * base.z) * h + base.z;

    cAnimObj* o = (cAnimObj*)a1->mLoco_c0.pv26();
    int kind = (a1->mB20->mField590 == kZeroF) ? 2 : 0xb;

    if ((o->mHigh_14 - o->mLow_08) * kTwoB < h)
    {
        if (!a1->FUN_00c1ac70((float*)&target, kind, -1, 0, 0, kTwo))
            return 0;
    }
    return 1;
}

static inline cGameObject* CastGameObject(IWin* p, uint32_t id) { return p != 0 ? p->pv03(id) : 0; }

// @ 0x00d759a0
Vector3 SP_UpdateFruitTarget(cGameObject* a1, FruitState* a2, float* f4)
{
    Vector3 out(*(const Vector3*)&g_v169ef40);

    cOrderRecord* rec = (cOrderRecord*)a1->mB4c->FirstPending();
    if (rec != 0 && rec->mType00 == 2)
    {
        cGameObject* o1 = CastGameObject(rec->mpOwner28, 0x2c9cc8e);
        cGameObject* o2 = CastGameObject(rec->mpOwner28, 0x581147f);

        RefAssign(&a2->m08.mpRef, (IWin*)o2);
        RefClear(&a2->m04.mpRef);

        if (o1 != 0)
        {
            if (o1->m16c == 0)
                a2->m08 = (IWin*)((SimObj*)o1)->curEntry();
            else
                a2->m04 = o1;
        }

        double v = a1->mLoco_c0.pv29();
        float  t = (float)(v + v);
        *f4 = t;

        if (o2 != 0)
        {
            out = o2->mPos10;
            *f4 = o2->m6c + t;
        }
        else if (o1 != 0)
        {
            out = *(const Vector3*)o1->mSpatial34.pv11();
        }
    }
    return out;
}

inline void* operator new(size_t, void* p, int) { return p; }
struct FruitRef { void* mpObject; FruitRef() : mpObject(0) {} };
struct FruitRun {                                                  // FruitState as its constructor sets it
    uint32_t mState;
    FruitRef mTree, mFruit;
    int32_t  mIndex;
    float    mDistance, mHeight;
    uint32_t mTarget;
    bool     mbReached, mbForced;
    int32_t  mAction;
    FruitRef mSound;
    FruitRun() : mState(0), mIndex(-1), mDistance(0.0f), mHeight(0.0f), mTarget(0), mbReached(false), mbForced(false), mAction(-1) {}
};
inline bool SamePosition(const Vector3& a, const Vector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
// @ 0x00d75b10
char SP_TryStartFruitRun(cGameObject* a1, void* a2, void* a3, void* a4, void* a5, FruitState* a6, cFruitRequest* a7)
{
    ::new ((void*)a6, 0) FruitRun();
    if (a7 != 0)
        a6->m1d = (a7->mFlag_18 != 0);

    a6->m00 = 0;
    ((CreatureBase_s00c1_4350*)a1)->UpdateLocomotion(0);

    if (!a1->mLoco_c0.pv22())
        return 1;

    float height = 0.0f;
    const Vector3 target = SP_UpdateFruitTarget(a1, a6, &height);
    if (!SamePosition(target, *(const Vector3*)&g_v169ef40)) {
        Vector3 surface;
        ((cSPCreatureBase_s00c1_bad0*)a1)->MoveToPointAtSpeed((void*)2, (Vec3f*)((cPlanetModel*)SP::PlanetModel())->DirectionToSurfacePosition((float*)&surface, (float*)&target),
                               ((cSimLocoTick*)&a1->mLoco_c0)->pv29t() + height, 2.0f);
        a6->m00 = 1;
        return 1;
    }
    a1->GetTribe()->FUN_00c97020();
    return 1;
}

inline const float& FloatValue(const cTargetInfo* value)           // EA::Variant::GetFloat
{
    const uint16_t type = value->mKind12;
    if (type == 0xd || type == 0x10) {
        if (value->mFlags10 & 0x30)
            return *value->mpFloat00;
        return *(type ? &value->mValue00 : 0);
    }
    return DAT_015d9c6c_s00d8_f7a0;
}
struct TreeList {                                                  // sp_fixed_vector<cTreeData*, 256>
    cGameObject** mpBegin;                                         // +0x00
    cGameObject** mpEnd;                                           // +0x04
    cGameObject** mpCapacity;                                      // +0x08
    uint32_t      mAllocator[2];                                   // +0x0c
    uint32_t      mBufferHeader;                                   // +0x14, 0: the buffer is not freed
    cGameObject*  mBuffer[256];                                    // +0x18
    TreeList()
    {
        mpBegin = mBuffer;
        mpEnd = mpBegin;
        mpCapacity = mpBegin + 256;
        mBufferHeader = 0;
    }
    ~TreeList() { if (mpBegin && ((uint32_t*)mpBegin)[-1]) operator delete[](mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
};
struct Mgr_s00d7_5c40 { void QueryTrees(const float* pos, TreeList& trees, void* mask, float radius, int sort, float* sortPos, int needFruit); };   // 0x00b0a0c0
inline float PropertyFloat(IWin* list, uint32_t id, float fallback)
{
    cTargetInfo* value;
    if (list && list->pv09(id, (void**)&value))
        return FloatValue(value);
    return fallback;
}

// @ 0x00d75c40
cGameObject* SP_PickNearbyFruitTree(cGameObject* a1, FruitState* a2)
{
    float radius = PropertyFloat(g_pPropertyMgr, 0x2ffd8df3u, 10.0f);

    const cOrderRecord* const order = (const cOrderRecord*)a1->mB4c->FirstPending();
    if (!order || order->mType00 != 2)
        return 0;
    float position[3];
    position[0] = order->mX2c;
    position[1] = order->mY30;
    position[2] = order->mZ34;

    if (!a1->mLoco_c0.pv22())
        radius = SP::GetPropertyFloat((const SP::cPropertyList*)g_pPropertyMgr, 0x8c8f9f71u, g_14853bc);
    TreeList trees;
    ((Mgr_s00d7_5c40*)SP::FruitManager())->QueryTrees(position, trees, g_pTreeQueryCtx,
 radius, 1, 0, 1);
    if (trees.empty())
        return 0;
    cGameObject* best = 0;
    cGameObject* chosen;
    cGameObject** it = trees.mpBegin;
    for (;;) {
        chosen = *it;
        if (!chosen->m68.mpRef) {
            if (!best)
                best = chosen;
            if ((char)SP_CanReachFruit(a1, chosen))
                break;
        }
        if (++it == trees.mpEnd) {
            chosen = best;
            break;
        }
    }
    return chosen;
}

// local fixed-capacity pointer array (64 inline slots) filled by FUN_00b06bd0
struct FruitNearArray {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void*  mPad0c;
    void*  mPad10;
    void*  mpAlloc;
    void*  mBuf[64];
};

// @ 0x00d75e00
cGameObject* SP_GetClosestGroundFruit(cGameObject* a1, float radius)
{
    FruitNearArray arr;
    cGameObject* best = 0;
    float bestDist = kFloatMax;
    arr.mpBegin = arr.mBuf;
    arr.mpEnd   = arr.mBuf;
    arr.mpCap   = arr.mBuf + 64;
    arr.mpAlloc = 0;

    ((PaintMgr*)SP::FruitManager())->GatherItemsInRadius((const cSPVector3*)a1->mLoco_c0.pv11(), radius, (PaintItemRefs*)&arr);

    for (void** it = arr.mpBegin; it != arr.mpEnd; it++)
    {
        cGameObject* o = (cGameObject*)*it;
        if (o->m108.mpRef == 0)
        {
            float* p1 = o->mSpatial34.pv11();
            float* p2 = a1->mLoco_c0.pv11();
            float dx = p2[0] - p1[0];
            float dy = p2[1] - p1[1];
            float dz = p2[2] - p1[2];
            float d = dz * dz + dy * dy + dx * dx;
            if (d < bestDist)
            {
                best     = o;
                bestDist = d;
            }
        }
    }

    void** last = arr.mpEnd;
    for (void** it = arr.mpBegin; it < last; it++)
    {
        cGameObject* o = (cGameObject*)*it;
        if (o != 0)
            o->Release();
    }

    if (arr.mpBegin != 0 && ((uint32_t*)arr.mpBegin)[-1] != 0)
        operator delete[](arr.mpBegin);

    return best;
}

// @ 0x00d75f40
extern "C" char SP_PickFruitTarget(cGameObject* a1, FruitState* a2) throw(...)
{
    cGameObject* o = SP_GetClosestGroundFruit(a1, kFive);

    if (o != 0)
    {
        SP_BindFruitNode(a1, a2, 0);
        RefAssign(&a2->m04.mpRef, (IWin*)o);
    }
    else
    {
        cGameObject* t = (cGameObject*)a2->m08.mpRef;
        if (t != 0 && t->m7c == 0 && (uint32_t)t->mMask48 != 0
            && (t->m68.mpRef == 0 || t->m68.mpRef == a1))
        {
            SP_BindFruitNode(a1, a2, t);
        }
        else
        {
            SP_BindFruitNode(a1, a2, 0);
            t = SP_PickNearbyFruitTree(a1, a2);
            if (t != 0)
            {
                SP_BindFruitNode(a1, a2, t);
            }
            else
            {
                return 0;
            }
        }

        a2->m0c = SP_NearestFruitIndex(a1, (cGameObject*)a2->m08.mpRef);
    }
    return 1;
}
extern "C" void* gPropertyManager;

// Walks to a spot beside a fruit and turns to face it.
static __forceinline void MoveToFruit(SP::CCM* c, const Vec3& goal, const Vec3& facing, float radius) { c->MoveToPointAndFacingAtSpeed(2, goal, facing, 0.05f, radius * 2.0f); }
// Visible to the callers below, which know that it only reads its argument.
inline __declspec(noinline) PlainVec3* SP::normalized_safe(PlainVec3* out, const PlainVec3* v)
{
    const float inverse = 1.0f / sqrtf(v->x * v->x + v->y * v->y + v->z * v->z + 1e-08f);
    out->x = v->x * inverse;
    out->y = v->y * inverse;
    out->z = v->z * inverse;
    return out;
}
// @ 0x00d76000
bool __cdecl SP::TRIBE_GATHER_Tick(SP::CCM* c, int p2, int p3, unsigned p4, unsigned p5, TribeGatherState* st, int p7, float p8)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)p7; (void)p8;
    cTribe_s00d7_6000* tribe = (cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe();
    tribe->TickHook();

    switch (st->mState) {
    case 0: {
        Spatial* loco = LocoOf(c);
        if (!loco->vf58() && st->mCount > (unsigned)FUN_00ac8fa0((int*)gPropertyManager, 0x78f4963a, 4)) {
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
            return false;
        }
        Spatial* bundle = BundleOf(c);
        if (((SP::EngSub34*)bundle)->GetTotalAmount() >= bundle->GetBundleValue(1)
            || (st->mFlag1d && !((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0))) {
            if (!bundle->FUN_00cee330()) {
                FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
                return false;
            }
            st->mState = 0x12;
        }
        if (c->HasSpecializedTool(7) && ((SP::EngSub34*)bundle)->GetTotalAmount() > 0.0f
            && g_f1687a14 > ((SP::cSPCreatureBase*)c)->GetHunger()) {
            st->mTimer = g_f1581298;
            st->mState = 0x17;
            _ReadWriteBarrier();  // the state is read back below, not folded
        }
        if (st->mState != 0)
            break;
        if (!bundle->FUN_00cee330() && !c->ApplyToolOrder(0x30000, 0))
            break;
        if (st->mpTarget) {
            ReleaseRef(*(IRefObj**)((char*)st->mpTarget + 0x108));
            ReleaseRef(st->mpTarget);
        }
        if (SP_PickFruitTarget((cGameObject*)c, (FruitState*)st)) {
            cPlanetModel_s00d7_6000* planet = (cPlanetModel_s00d7_6000*)SP::PlanetModel();
            if (st->mpResource) {
                Vec3 spot;
                ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&spot, st->mSpotIndex);
                Vec3 surface = planet->DirectionToSurfacePosition(spot);
                const float size = st->mpResource->mSize;
                const float radius = loco->GetRadius();
                const float height = radius + size + 0.3f;
                Vec3 dir = Difference(surface, FieldAt<Vec3>(st->mpResource, 0x10));
                Vec3 unit;
                dir = *(const Vec3*)SP::normalized_safe((PlainVec3*)&unit, (const PlainVec3*)&dir);
                Vec3 goal = Sum(Scaled(dir, height), surface);
                goal = planet->DirectionToSurfacePosition(goal);
                MoveToFruit(c, goal, Negated(dir), radius);
                st->mState = 2;
                st->mFlag1c = false;
                break;
            }
            st->mState = 0xf;
            st->mFlag1c = true;
            break;
        }
        if (bundle->FUN_00cee330()) {
            st->mState = 0x12;
            break;
        }
        if (!st->mFlag1d) {
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
            return false;
        }
        VecRange* forests = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FUN_00c97020();
        if (forests->begin != forests->end) {
            Vec3 pos = ((cPlanetModel_s00d7_6000*)SP::PlanetModel())->DirectionToSurfacePosition(*forests->begin);
            float distance = loco->GetRadius() * 2.0f;
            if (Gap(*loco->GetPosition(), pos) < 4.0f) {
                pos = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FUN_00c91190(1);
                if (((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mHut.get())
                    distance = ((Spatial*)(((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mHut.get() + 0x34))->GetRadius() + distance;
                if (!loco->vf48() && !loco->vf58()) {
                    ReleaseRef(st->mpTarget);
                    if (c->HasSpecializedTool(7)) {
                        st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x98fbef73, 2.0f);
                        st->mState = 6;
                        return true;
                    }
                    st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x6da643bd, 1.0f);
                    st->mState = 6;
                    return true;
                }
            }
            ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (Vec3f*)&pos, distance, 2.0f);
            st->mState = 1;
        } else {
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
            return false;
        }
        break;
    }
    case 1:
        if (!BundleOf(c)->FUN_00cee330() || *(int*)((char*)c + 0xfc8) != *(int*)((char*)c + 0xfc4)) {
            if (!c->ApplyToolOrder(0x30000, 0))
                break;
        }
        if (((CLocoObject*)LocoOf(c))->IsNearGoal()) {
            st->mState = 0;
            break;
        }
        if (!st->mFlag1d)
            break;
        if (((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0))
            break;
        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
        return false;
    case 2: {
        if (!(BundleOf(c)->FUN_00cee330() && c->GetBundleAttach() == 1) && !c->ApplyToolOrder(0x30000, 0))
            break;
        if (!((CLocoObject*)LocoOf(c))->IsNearGoal())
            break;
        const int effect = c->GetToolEffect(7);
        if (c->GetCurrentToolEffect() == effect) {
            const unsigned anim = c->IsLeader() ? 0x579081c : 0x2df4b12;
            if (st->mpResource) {
                const float scale = st->mpResource->mSize * 2.0f;
                const Vec3& center = st->mpResource->mPosition;
                Vec3 target = Sum(center, Scaled(*(const Vec3*)SP::normalized_safe((PlainVec3*)&Vec3(), (const PlainVec3*)&center), scale));
                ((CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(anim, &target, -1);
                st->mState = 0xb;
                break;
            }
            ((CreatureBase*)c)->PlayAnimation(anim, 1, -1);
            st->mState = 0xb;
            break;
        }
        if (c->HasSpecializedTool(7)) {
            if (c->GetBundleAttach() == 1)
                c->FUN_00c234a0(g_v169ef8c);
            st->mState = 2;
            break;
        }
        st->mState = (char)SP_CanReachFruit((cGameObject*)c, (cGameObject*)st->mpResource) ? 3 : 7;
        break;
    }
    case 3: {
        Vec3 spot = g_v169ef40;
        if (st->mpResource)
            ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&spot, st->mSpotIndex);
        if (spot != g_v169ef40) {
            ((CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x2df4b0a, &spot, -1);
            st->mState = 4;
            break;
        }
        ((CreatureBase*)c)->PlayAnimation(0x2df4b0a, 1, -1);
        st->mState = 4;
        break;
    }
    case 4: {
        if (c->GetCurrentAnimationGUID() == 0x2df4b0a) {
            if (st->mpResource) {
                Vec3 spot;
                ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&spot, st->mSpotIndex);
                c->FUN_00c0d1e0(&spot);
            } else {
                c->IsAnimationQueuedOrCurrent();
            }
        }
        unsigned event = (unsigned)-1;
        if (!((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbf775c1f, &event, -1, 0, 1))
            break;
        c->IsAnimationQueuedOrCurrent();
        if (event != (unsigned)-1 && !st->mFlag1c) {
            st->mFlag1c = true;
            ((Mgr*)SP::FruitManager())->PlaceIndexed(AsScatter(st->mpResource), st->mSpotIndex, 0);
            ((CreatureBase_s00c1_4350*)c)->CreateBodyEffectByIndex(event, 0xae024c94, 0x2735294);
            st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x6da643bd, 1.0f);
        }
        st->mState = 5;
        break;
    }
    case 5:
        if (!c->AnimationFinished(0))
            break;
        if (g_f1687a14 > ((SP::cSPCreatureBase*)c)->GetHunger() && st->mTimer > 0.01f) {
            st->mState = 0x17;
            break;
        }
        SP_DropFruitTarget(c, (FruitState*)st);
        st->mState = 6;
        break;
    case 6: {
        if (!c->AnimationFinished(0))
            break;
        if (c->dfd0(0x2735294))
            c->FUN_00c15150(0x2735294, 1);
        ((COrder*)SP::BundleManager())->FUN_00ac7ab0(st->mTimer, (COrder*)(c ? BundleOf(c) : 0), 1);
        st->mTimer = 0.0f;
        if (BundleOf(c)->FUN_00cee330())
            ((Citizen_s00c2_2860*)c)->SetOrdersLocked(1);
        st->mState = 0;
        break;
    }
    case 7: {
        st->mCount++;
        Vec3 spot;
        ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&spot, st->mSpotIndex);
        ((CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x2df4b10, &spot, -1);
        st->mState = 8;
        break;
    }
    case 8:
        if (!c->AnimationFinished(0))
            break;
        SP_BindFruitNode((cGameObject*)c, (FruitState*)st, 0);
        st->mState = 0;
        break;
    case 0xb: {
        if (BundleOf(c)->FUN_00cee330() && c->GetBundleAttach() == 1)
            c->FUN_00c234a0(g_v169ef8c);
        unsigned event = (unsigned)-1;
        if (!((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0x428ae400, &event, -1, 0, 1))
            break;
        const int effect = c->GetToolEffect(7);
        if (c->GetCurrentToolEffect() == effect) {
            ((Mgr*)SP::FruitManager())->PlaceIndexed(AsScatter(st->mpResource), st->mSpotIndex, 0);
            const float yield = (float)(int)*((MapUU*)&g_map15812a4)->operator_idx(&KeyOf(st->mpResource));
            int left = (int)yield - 1;
            const unsigned count = (unsigned)(st->mpResource->mMask >> 32);
            for (unsigned i = 0; i < count && left > 0; ++i) {
                ResourceNode* node = st->mpResource;
                if (node->mMask & (1ULL << i)) {
                    ((Mgr*)SP::FruitManager())->PlaceIndexed((Scatter*)node, i, 0);
                    --left;
                }
            }
        }
        st->mState = 0xc;
        break;
    }
    case 0xc: {
        unsigned event;
        if (!st->mFlag1c && ((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbf775c1f, &event, -1, 0, 1)) {
            st->mFlag1c = true;
            const float yield = (float)(int)*((MapUU*)&g_map15812a4)->operator_idx(&KeyOf(st->mpResource));
            const float perFruit = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x98fbef73, 2.0f);
            Spatial* bundle = BundleOf(c);
            const float capacity = bundle->GetBundleValue(1);
            const float amount = MinOf(perFruit * yield, capacity - ((SP::EngSub34*)bundle)->GetTotalAmount());
            if (bundle->FUN_00cee330()) {
                ((COrder*)SP::BundleManager())->FUN_00ac7ab0(amount, (COrder*)bundle, 1);
            } else {
                Spatial* loco = LocoOf(c);
                Vec3 offset = loco->GetOffset();
                const Vec3 at = *loco->GetPosition();
                Vec3 place = PlainSum(at, offset);
                char* obj = (char*)((COrder*)SP::BundleManager())->FUN_00ac7ab0(amount, (COrder*)((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer(), 1);
                *(int*)(obj + 0x130) = 1;
                *(bool*)(obj + 0x124) = true;
                ((Positionable*)(obj + 0x34))->SetPosition(&place);
                (*(Attacher**)(obj + 0x128))->Attach(obj);
                ((RefPtr*)(obj + 0x120))->Assign(c);
                ((RefPtr*)&st->mpEffect)->Assign(obj);
            }
        }
        if (c->AnimationFinished(0) && st->mFlag1c) {
            st->mState = 0xd;
            break;
        }
        break;
    }
    case 0xd:
        if (((cSPCreatureCitizen_s00c2_5a50*)c)->TakeNewBundle(1)) {
            st->mState = 0xe;
            break;
        }
        break;
    case 0xe:
        if (((cSPCreatureCitizen_s00c2_5a50*)c)->FUN_00c25a50(AsEffect(st->mpEffect))) {
            if (st->mpEffect)
                ReleaseRef(*(IRefObj**)(st->mpEffect + 0x120));
            ReleaseRef(*(IRefObj**)&st->mpEffect);
            st->mState = 0;
            break;
        }
        break;
    case 0xf: {
        if (!st->mpTarget)
            return false;
        const Vec3* pos = ((Spatial*)((char*)st->mpTarget + 0x34))->GetPosition();
        Spatial* loco = LocoOf(c);
        ((cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)2, (Vec3f*)pos, loco->GetRadius(), loco->GetRadius() * 1.5f);
        st->mState = 0x10;
        break;
    }
    case 0x10:
        if (!((CLocoObject*)LocoOf(c))->IsNearGoal())
            break;
        if (st->mpTarget) {
            c->PlayAnimationWithTarget(0x2796b31, ((Spatial*)((char*)st->mpTarget + 0x34))->GetPosition(), -1);
            st->mState = 0x11;
            break;
        }
        st->mState = 0;
        break;
    case 0x11: {
        unsigned event;
        if (!c->dfd0(0x2735294) && ((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, 1)) {
            ((cStateObject*)st->mpTarget)->SetState(5, 1);
            ((CreatureBase_s00c1_4350*)c)->CreateBodyEffectByIndex(event, 0xae024c94, 0x2735294);
            st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)gPropertyManager, 0x6da643bd, 1.0f);
        }
        if (!c->AnimationFinished(0))
            break;
        SP_DropFruitTarget(c, (FruitState*)st);
        st->mState = 6;
        break;
    }
    case 0x12:
        st->mState = 0x13;
        break;
    case 0x13:
        st->mFoundSpot = FUN_00dba630((Citizen_s00dba630*)c, 0xd);
        if (st->mFoundSpot != -1) {
            st->mState = 0x14;
            break;
        }
        break;
    case 0x14: {
        if (!((CLocoObject*)LocoOf(c))->IsNearGoal())
            break;
        void* tool = *(void**)((char*)c + 0xfc8);
        char* held = BundleOf(c)->FUN_00cee330();
        unsigned* slot = c->FUN_00c0fa10(held ? held + 0x34 : 0, 0);
        if (slot)
            tool = (void*)*slot;
        char* hut = tribe->mHut.mpObject;
        c->PlayAnimationWithTarget2(0x4ffb325, hut ? hut + 0x34 : 0, -1, tool);
        st->mState = 0x15;
        break;
    }
    case 0x15: {
        unsigned event = (unsigned)-1;
        if (!((CreatureBase_s00c1_4350*)c)->WaitForAnimEventOrEnd(0xbfa50b5a, &event, -1, 0, 1))
            break;
        char* held = BundleOf(c)->FUN_00cee330();
        if (held) {
            if (LocoOf(c)->vf58()) {
                const float amount = *(float*)(held + 0x134);
                FUN_00e398e0(0x5e9a7fcf, (PlainVec3*)((char*)((S_00c8e820*)((SP::cSPCreatureCitizen*)c)->GetTribe())->get(0) + 0x504), (PlainVec3*)&ZeroKey(), (PlainVec3*)&ZeroKey(),
                    ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->mOwner.Get(), 0, (unsigned)amount);
            }
            tribe->FUN_00c94b50(*(float*)(held + 0x134));
            st->mAccum += ((FoodBundle*)held)->GetAmount();
            ((Citizen_s00c2_2860*)c)->SetOrdersLocked(1);
            c->FUN_00c227f0(g_v169ef40);
            ((::cSPCreatureBase*)c)->FUN_00c22870();
            ((COrder*)SP::BundleManager())->FUN_00ac7eb0((COrder*)held, (COrder*)static_cast<SP::cGameBundleContainer*>(tribe));
        }
        st->mState = 0x16;
        break;
    }
    case 0x16:
        if (!c->AnimationFinished(0))
            break;
        ((SP::cTribe_s00c9_82a0*)tribe)->FindSpot(0xd, st->mFoundSpot);
        if (!LocoOf(c)->vf58() || g_f1687a10 > ((SP::cCombatant*)((char*)c + 0x5a8))->GetHealthPointPercent() * 100.0f) {
            FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
            return false;
        }
        if (!st->mFlag1d) {
            st->mState = 0;
            break;
        }
        if (((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0)) {
            st->mState = 0;
            break;
        }
        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
        return false;
    case 0x17:
        if (!(((SP::cSPCreatureBase*)c)->GetHunger() > g_f1687a14) && !(0.01f >= st->mTimer)) {
            st->mState = 0x18;
            break;
        }
        if (0.01f > st->mTimer || c->HasSpecializedTool(7)) {
            st->mTimer = 0.0f;
            st->mState = 0;
            break;
        }
        st->mState = 5;
        break;
    case 0x18:
        if (!c->AnimationFinished(0))
            break;
        ((CreatureBase*)c)->PlayAnimation(0x2796b38, 1, -1);
        st->mState = 0x19;
        break;
    case 0x19: {
        if (!c->AnimationFinished(0))
            break;
        float bite = g_f1581298;
        const float used = MinOf(bite, st->mTimer);
        ((Simulator::cCreatureBase*)c)->ClampHunger(((SP::cSPCreatureBase*)c)->GetHunger() + bite * g_f158129c);
        ((SP::cCombatant*)((char*)c + 0x5a8))->PartialRepair(bite * g_f15812a0);
        st->mTimer -= used;
        if (st->mTimer < 0.01f) {
            st->mTimer = 0.0f;
            c->FUN_00c15150(0x2735294, 1);
        }
        st->mState = 0x17;
        break;
    }
    }
    return true;
}

// globals this file uses, with the values the game starts with
IWin* g_pPropertyMgr = 0;  // 0x0158128c
