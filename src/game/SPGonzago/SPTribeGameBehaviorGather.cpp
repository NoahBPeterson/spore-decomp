// src/game/SPGonzago/SPTribeGameBehaviorGather.cpp -- migrated from slice(s) s00d76000, s00d75400 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTribeGameBehaviorGather.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cModelWorld.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include "SP/cCombatant.h"
#include "SP/cLocomotiveObject.h"
#include "SP/cTribe.h"
#include "SPGonzago/SPBlobShadow.h"

// _ReadWriteBarrier (SP_BindFruitNode) keeps the second read of m68 apart from the branch that compared it.
#include <intrin.h>
struct Vec3f;
struct cCombatantSlot;
struct cSPCreatureBase_s00c1_bad0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void MoveToPointAtSpeed(void*, Vec3f*, float, float);  // 0x00c1c1d0
    void MoveToPointAndFacingAtSpeed(void*, Vec3f*, Vec3f*, float, float);  // 0x00c1c5c0
};
struct cSPCreatureCitizen {  // defined in SPGonzago/SPCreatureCitizen.cpp
    int GetToolEffect(unsigned int);  // 0x00c235e0
    bool HasSpecializedTool(int);  // 0x00c236e0
};
struct S_00c8e820 {  // defined in SPGonzago/SmallFunctions.cpp
    unsigned int get(int) const;  // 0x00c8e820
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d1e0(int);  // 0x00c0d1e0
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* dfd0(int);  // 0x00c0dfd0
};
struct CCM {  // defined in SPGonzago/SPCreatureBase.cpp
    void* e040();  // 0x00c0e040
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    cCombatantSlot* FindSlotByCombatant(int, unsigned int*);  // 0x00c0fa10
};
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void FUN_00c22870();  // 0x00c22870
};
struct Model;
struct RefVec;
struct Scatter;
struct Vector3;
namespace SP { class cSPCreatureBase; }
struct CreatureBase_s00c1_4350 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* CreateBodyEffectByIndex(int, unsigned int, unsigned int);  // 0x00c14f70
    void UpdateLocomotion(int);  // 0x00c14750
    int PlayAnimationWithTarget(unsigned int, void*, int);  // 0x00c14910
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
struct LayoutTableManager {  // defined in SPGonzago/LayoutTables.cpp
    bool LookupB(SP::cSPCreatureBase*, int, float*);  // 0x00af0bd0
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
struct Proximity {  // defined in SPGonzago/SPPlanet.cpp
    void F06bd0(Vector3*, float, RefVec*);  // 0x00b06bd0
};
struct Mgr {  // defined in SPGonzago/SPPlanet.cpp
    Scatter* PlaceIndexed(Scatter*, unsigned int, unsigned int);  // 0x00b09b80
    void QueryTrees(float*, void**, unsigned int, float, int, float*, int);  // 0x00b0a0c0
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
extern const float kZeroX;          // 0x0169ef40
extern const float kZeroY;          // 0x0169ef44
extern const float kZeroZ;          // 0x0169ef48
extern const float kZeroF;          // 0x01485378
static const float kFloatMax = 3.4028234663852886e+38f;       // 0x0147bef4
static const float kTwo = 2.0f;            // 0x01470f1c
extern const float kTwoB;           // 0x0146a308
static const float kTen = 10.0f;            // 0x01473c70
extern const float g_14853bc;         // 0x014853bc
static const float kFive = 5.0f;           // 0x01486110
extern const float kSqrtEps;        // 0x013ec4b8  (1e-08)
extern "C" const float DAT_015d9c6c_s00d8_f7a0;   // 0x015d9c6c
extern "C" void*      g_pTreeQueryCtx;  // 0x0158427c
extern "C" double __cdecl sqrt(double x);
#pragma intrinsic(sqrt)

// ---- items of slice s00d75400 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define PV(n) virtual void pv##n();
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
class cSpatialObject : public IWin {                         // creature->mSpatial34
 public:
    void*  FUN_00cee330();                                   // 0x00cee330
    double FUN_00cee380();                                   // 0x00cee380
};
class cOrderRecord;
class cAgentOrderManager {                                   // creature->mB4c
 public:
    cOrderRecord* FirstPending();                            // 0x00bca2c0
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
class cSpeciesMgr  { };    // 0x00b90410
class cSpecies     { };// 0x00ad2830
class cModelWorld  { };     // 0x004d9070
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
};
class cPlanetModel {
 public:
    void* DirectionToSurfacePosition(float* out, float* in); // 0x00b815a0
};
cSpeciesMgr* FUN_00b3d420();                            // 0x00b3d420
cObject*     __stdcall FUN_00b3d2b0(void* a, void* b);                // 0x00b3d2b0
cTreeQuery*  FUN_00b3d440(float* pos, float radius,
                          void** a, void** b);               // 0x00b3d440
cTreeQuery*  FUN_00b3d440_8(void* a, void* b, void* c, void* d,
                            void* e, void* f, void* g, void* h);
cPlanetModel* PlanetModel(float* out, float* in);            // 0x00b3d350
cPlanetModel* PlanetModel3();                                 // 0x00b3d350
double       GetPropFloat(IWin* mgr, uint32_t id, float def); // 0x004e1c70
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
    char           FUN_00c22850();                           // 0x00c22850
    void           FUN_00c227f0(Vector3 v);                  // 0x00c227f0
    void           FUN_00c15150(int a, int b);               // 0x00c15150
    cObject*       GetTribe(int a, void* b);                 // 0x00c22f50
    cObject*       GetTribe();                               // 0x00c22f50
    double         GetFruitHeight();                         // 0x00aff240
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
extern void* g_pProps;        // 0x158128C
extern float g_f1581298;      // 0x1581298
extern float g_f158129c;      // 0x158129C
extern float g_f15812a0;      // 0x15812A0
extern float g_f1687a10;      // 0x1687A10
extern float g_f1687a14;      // 0x1687A14
typedef rw::math::fpu::Vector3Template<float, 0> Vec3;
#define V4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
struct IRefObj { virtual void v0(); virtual void Release(); };  // ret 8      // slot at +4
struct Spatial {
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
    virtual const Vec3* GetOffset(Vec3* out);          // +0x5c
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
    virtual float GetRadius();                         // +0x74
    bool __thiscall IsNearGoal();                      // 0xC42E20 (SP::cLocomotiveObject::IsNearGoal)
    // 0xCEE330 / 0xCEE380: queries on the creature's bundle container (at +0x34)
    char* __thiscall FUN_00cee330();
    float __thiscall FUN_00cee380();
};
struct VecRange { Vec3* begin; Vec3* end; };
struct cTribe_s00d7_6000 {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j)
virtual void k0();
virtual void k1();
virtual void k2();
    virtual void TickHook();                                         // +0xAC
    VecRange* __thiscall FUN_00c97020();
    Vec3* __thiscall FUN_00c91190(Vec3* out, int a);                  // ret 8
    void __thiscall FUN_00c94b50(float v);                            // ret 4
};
struct ResourceNode {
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
struct Mgr1 {  // returned by 0xB3D2B0
    char* __thiscall FUN_00ac7ab0(float amount, void* what, int n);   // ret 0xC
    void  __thiscall FUN_00ac7eb0(void* a, void* b);                  // ret 8
};
struct Mgr2 {  // returned by 0xB3D440
};
namespace SP {
 class cSPCreatureCitizen_s00d7_6000; 
}
struct Mgr3 {  // returned by 0xAF13B0
};
struct cPlanetModel_s00d7_6000 {
    Vec3* __thiscall DirectionToSurfacePosition(Vec3* out, const Vec3* dir);  // 0xB815A0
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
class cSPCreatureCitizen_s00d7_6000 { public:
    void    __thiscall PlayAnimationWithTarget2(unsigned guid, void* t, int b, void* other);      // 0xC14940
    bool    __thiscall IsAnimationQueuedOrCurrent();                   // 0xC0D240
    bool    __thiscall WaitForAnimEventOrEnd(unsigned ev, unsigned* t, int a, int b, int c);      // 0xC14EF0
    bool    __thiscall AnimationFinished(int a);                       // 0xC123F0
    int     __thiscall FUN_00c22a70();
    char    __thiscall FUN_00c22850();
    void    __thiscall FUN_00c227f0(Vec3 v);
    void    __thiscall FUN_00c234a0(Vec3 v);
    bool    __thiscall FUN_00c25530(int a);
    void    __thiscall FUN_00c15150(unsigned a, int b);
};
}
namespace SP {
bool __cdecl TRIBE_GATHER_Tick(cSPCreatureCitizen_s00d7_6000* c, int p2, int p3, unsigned p4, unsigned p5,
                               TribeGatherState* st, int p7, float p8);
}
namespace SP {
cPlanetModel_s00d7_6000* __cdecl PlanetModel();                 // 0xB3D350
}
namespace SP {
Vec3* __cdecl normalized_safe(Vec3* out, const Vec3* in);   // 0x449C20
}
struct CombatantPart {  // at c+0x5a8
};
Mgr1* __cdecl FUN_00b3d2b0();
Mgr2* __cdecl FUN_00b3d440();
bool __cdecl FUN_00d75f40(SP::cSPCreatureCitizen_s00d7_6000* c, TribeGatherState* st);
void __cdecl FUN_00d754b0(SP::cSPCreatureCitizen_s00d7_6000* c, TribeGatherState* st, int a);
bool __cdecl FUN_00d75870(SP::cSPCreatureCitizen_s00d7_6000* c, ResourceNode* r);
int  __cdecl FUN_00dba630(SP::cSPCreatureCitizen_s00d7_6000* c, int a);
void __cdecl FUN_00e398e0(unsigned id, void* a, void* b, void* d, int e, int f, int g);
extern UIntMap g_map15812a4;  // 0x15812A4
Vec3 g_v169ef40;       // 0x169EF40
Vec3 g_v169ef8c;       // 0x169EF8C
static inline Spatial* BundleOf(SP::cSPCreatureCitizen_s00d7_6000* c) { return (Spatial*)((char*)c + 0x34); }
static inline Spatial* LocoOf(SP::cSPCreatureCitizen_s00d7_6000* c)   { return (Spatial*)((char*)c + 0xc0); }
static inline void ReleaseRef(IRefObj*& r) { IRefObj* p = r; if (p) { r = 0; p->Release(); } }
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

    a1->FUN_00c227f0(*(const Vector3*)&kZeroX);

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

    cSpecies*    sp = ((cSpecies*)((S*)FUN_00b3d420())->FUN_00b90410((void*)&a2->mSub5c));
    cModelWorld* mw = ((cModelWorld*)((Species_s00ad_2830*)sp)->GetModelWorld());
    uint32_t     i  = 0;
    uint32_t     n  = ((Model_s004d_9070*)mw)->GetCount();

    for (; i < n; i++)
    {
        if ((((uint64_t)1 << i) & a2->mMask48) != 0)
        {
            Vector3 p;
            p.x = kZeroX;
            p.y = kZeroY;
            p.z = kZeroZ;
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
    cPlanetModel* pm = PlanetModel((float*)&base, (float*)&a2->mPos10);
    pm->DirectionToSurfacePosition((float*)&base, (float*)&a2->mPos10);

    float h = (float)a2->GetFruitHeight();

    float inv = (float)(1.0 / sqrt((double)base.x * base.x + (double)base.y * base.y
                                 + (double)base.z * base.z + kSqrtEps));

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

// @ 0x00d759a0
Vector3* SP_UpdateFruitTarget(Vector3* out, cGameObject* a1, FruitState* a2, float* f4)
{
    out->x = kZeroX;
    out->y = kZeroY;
    out->z = kZeroZ;

    cOrderRecord* rec = a1->mB4c->FirstPending();
    if (rec == 0 || rec->mType00 != 2)
        return out;

    cGameObject* o1 = 0;
    cGameObject* o2 = 0;
    if (rec->mpOwner28 != 0)
        o1 = rec->mpOwner28->pv03(0x2c9cc8e);
    if (rec->mpOwner28 != 0)
        o2 = rec->mpOwner28->pv03(0x581147f);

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
        out->x = o2->mPos10.x;
        out->y = o2->mPos10.y;
        out->z = o2->mPos10.z;
        *f4 = o2->m6c + t;
    }
    else if (o1 != 0)
    {
        float* p = o1->mSpatial34.pv11();
        out->x = p[0];
        out->y = p[1];
        out->z = p[2];
    }
    return out;
}

// @ 0x00d75b10
char SP_TryStartFruitRun(cGameObject* a1, void* a2, void* a3, void* a4, void* a5, FruitState* a6, cFruitRequest* a7)
{
    if (a6 != 0)
    {
        a6->m00 = 0;
        a6->m04.mpRef = 0;
        a6->m08.mpRef = 0;
        a6->m0c = 0xffffffff;
        a6->m10 = kZeroX;
        a6->m14 = kZeroY;
        a6->m18 = 0;
        a6->m1c = 0;
        a6->m1d = 0;
        a6->m20 = 0xffffffff;
        a6->m24.mpRef = 0;
    }

    if (a7 != 0)
        a6->m1d = (a7->mFlag_18 != 0);

    a6->m00 = 0;
    ((CreatureBase_s00c1_4350*)a1)->UpdateLocomotion(0);

    if (!a1->mLoco_c0.pv22())
        return 1;

    float   h = 0.0f;
    Vector3 v;
    SP_UpdateFruitTarget(&v, a1, a6, &h);

    if (v.x != kZeroX || v.y != kZeroY || v.z != kZeroZ)
    {
        cSimLocoTick* loco = (cSimLocoTick*)&a1->mLoco_c0;
        float d = loco->pv29t() + h;

        Vector3 out;
        cPlanetModel* pm = PlanetModel3();
        void* dir = pm->DirectionToSurfacePosition((float*)&out, (float*)&v);
        ((::cSPCreatureBase_s00c1_bad0*)a1)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(dir), d, kTwo);
        a6->m00 = 1;
        return 1;
    }

    a1->GetTribe()->FUN_00c97020();
    return 1;
}

// @ 0x00d75c40
cGameObject* SP_PickNearbyFruitTree(cGameObject* a1, FruitState* a2)
{
    float dist;

    cTargetInfo* target = 0;
    char haveTarget = 0;
    if (g_pPropertyMgr != 0)
        haveTarget = g_pPropertyMgr->pv09(0x2ffd8df3u, (void**)&target);

    if (haveTarget && target != 0)
    {
        int kind = target->mKind12;
        if (kind == 0xd || kind == 0x10)
        {
            if ((target->mFlags10 & 0x30) != 0)
                dist = *target->mpFloat00;
            // Reading the zero from the target instead of a literal keeps this arm a plain float select (xmm0),
            // like the rest of the ladder: a `dist = 0.0f;` arm compiles to a load cl then keeps in x87.
            else if (haveTarget)
                dist = target->mValue00;
            else
                dist = 0.0f;
        }
        else
        {
            const float* pGround = &DAT_015d9c6c_s00d8_f7a0;   // 0x015d9c6c
            dist = *pGround;
        }
    }
    else
    {
        dist = kTen;
    }

    cOrderRecord* rec = a1->mB4c->FirstPending();
    if (rec == 0 || rec->mType00 != 2)
        return 0;

    Vector3 pos;
    pos.x = rec->mX2c;
    pos.y = rec->mY30;
    pos.z = rec->mZ34;

    if (!a1->mLoco_c0.pv22())
        dist = (float)GetPropFloat(g_pPropertyMgr, 0x8c8f9f71u, g_14853bc);

    void* aStack[256];
    void** begin = aStack;
    void** end   = begin;

    cTreeQuery* q = FUN_00b3d440_8((void*)&pos, &dist, &end, &begin, 0, 0, 0, 0);
    ((::Mgr*)q)->QueryTrees((float*)((void**)&begin), (void**)(aStack), (unsigned int)(g_pTreeQueryCtx), dist, 1, 0, 1);

    if (begin == end)
    {
        if (begin != 0 && (reinterpret_cast<uint32_t*>(begin))[-1] != 0)
            operator delete[](begin);
        return 0;
    }

    cGameObject* best = 0;
    void** it = begin;
    do {
        cGameObject* tr = (cGameObject*)*it;
        if (tr->m68.mpRef == 0)
        {
            if (best == 0)
                best = tr;
        }
        if (SP_CanReachFruit(a1, tr))
            break;
        ++it;
    } while (it != end);

    if (begin != 0 && (reinterpret_cast<uint32_t*>(begin))[-1] != 0)
        operator delete[](begin);

    return best;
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

    ((Proximity*)FUN_00b3d440())->F06bd0((Vector3*)(a1->mLoco_c0.pv11()), radius, (RefVec*)&arr);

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

// @ 0x00d76000
bool __cdecl SP::TRIBE_GATHER_Tick(SP::cSPCreatureCitizen_s00d7_6000* c, int p2, int p3, unsigned p4, unsigned p5, TribeGatherState* st, int p7, float p8)
{
    (void)p2; (void)p3; (void)p4; (void)p5; (void)p7; (void)p8;
    cTribe_s00d7_6000* tribe = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe());
    tribe->TickHook();

    enum GatherExit { kFail, kIdle, kBeginDrop, kHeal, kDrop } exitTo;
    switch (st->mState) {
    case 0: {
        Spatial* loco = LocoOf(c);
        Spatial* bundle = BundleOf(c);
        if (!loco->vf58()) {
            unsigned lim = FUN_00ac8fa0((int*)g_pProps, 0x78f4963a, 4);
            if (st->mCount > lim) {
                exitTo = kFail;
                break;
            }
        }
        {
            float have = bundle->FUN_00cee380();
            float cap = bundle->GetBundleValue(1);
            bool toIdle = (cap <= have);
            if (!toIdle && st->mFlag1d) {
                if (!((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0))
                    toIdle = true;
            }
            if (toIdle) {
                if (!bundle->FUN_00cee330()) {
                    exitTo = kFail;
                    break;
                }
                st->mState = 0x12;
            }
        }
        if (((::cSPCreatureCitizen*)c)->HasSpecializedTool(7)) {
            if (bundle->FUN_00cee380() > 0.0f && ((SP::cSPCreatureBase*)c)->GetHunger() < g_f1687a14) {
                st->mTimer = g_f1581298;
                st->mState = 0x17;
            }
        }
        if (st->mState != 0)
            return true;
        if (!bundle->FUN_00cee330() && !((SP::cSPCreatureCitizen*)c)->ApplyToolOrder(0x30000, 0))
            return true;
        if (st->mpTarget) {
            ReleaseRef(*(IRefObj**)((char*)st->mpTarget + 0x108));
            ReleaseRef(st->mpTarget);
        }
        if (FUN_00d75f40(c, st)) {
            cPlanetModel_s00d7_6000* pm = SP::PlanetModel();
            if (!st->mpResource) {
                st->mState = 0xf;
                st->mFlag1c = true;
                return true;
            }
            Vec3 dirTmp;
            Vec3 surf;
            ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&dirTmp, st->mSpotIndex);
            pm->DirectionToSurfacePosition(&surf, &dirTmp);
            float radius = ((float*)st->mpResource)[0x6c / 4];
            float h = loco->GetRadius();
            float height = (h + radius) + 0.3f;
            const Vec3* rp = (const Vec3*)((char*)st->mpResource + 0x10);
            Vec3 d;
            d.x = surf.x - rp->x;
            d.y = surf.y - rp->y;
            d.z = surf.z - rp->z;
            Vec3 nTmp;
            Vec3 n = *SP::normalized_safe(&nTmp, &d);
            Vec3 b;
            b.x = n.x * height + surf.x;
            b.y = n.y * height + surf.y;
            b.z = n.z * height + surf.z;
            Vec3 bOut;
            Vec3 b2 = *pm->DirectionToSurfacePosition(&bOut, &b);
            Vec3 negN;
            negN.x = -n.x;
            negN.y = -n.y;
            negN.z = -n.z;
            ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAndFacingAtSpeed((void*)(2), (Vec3f*)(&b2), (Vec3f*)(&negN), 0.05f, h * 2.0f);
            st->mState = 2;
            st->mFlag1c = false;
            return true;
        }
        if (bundle->FUN_00cee330()) {
            st->mState = 0x12;
            return true;
        }
        if (!st->mFlag1d) {
            exitTo = kFail;
            break;
        }
        {
            VecRange* spots = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FUN_00c97020();
            Vec3* first = spots->begin;
            if (first == spots->end) {
                exitTo = kFail;
                break;
            }
            Vec3 pos;
            SP::PlanetModel()->DirectionToSurfacePosition(&pos, first);
            float twiceR = loco->GetRadius() + loco->GetRadius();
            const Vec3* me = loco->GetPosition();
            float dx = me->x - pos.x;
            float dz = me->z - pos.z;
            float dy = me->y - pos.y;
            if ((dx * dx + dz * dz) + dy * dy < 4.0f) {
                Vec3 tmp;
                const Vec3* v = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe())->FUN_00c91190(&tmp, 1);
                pos.x = v->x;
                pos.y = v->y;
                pos.z = v->z;
                char* t260 = *(char**)((char*)((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe()) + 0x260);
                if (t260)
                    twiceR = ((Spatial*)(*(char**)((char*)((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe()) + 0x260) + 0x34))->GetRadius() + twiceR;
                if (!loco->vf48() && !loco->vf58()) {
                    ReleaseRef(st->mpTarget);
                    if (((::cSPCreatureCitizen*)c)->HasSpecializedTool(7)) {
                        st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)g_pProps, 0x98fbef73, 2.0f);
                        st->mState = 6;
                        return true;
                    }
                    st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)g_pProps, 0x6da643bd, 1.0f);
                    st->mState = 6;
                    return true;
                }
            }
            ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(&pos), twiceR, 2.0f);
            st->mState = 1;
            return true;
        }
    }
    case 1: {
        Spatial* bundle = BundleOf(c);
        char* cc = (char*)c;
        if (!bundle->FUN_00cee330() || *(int*)(cc + 0xfc8) != *(int*)(cc + 0xfc4)) {
            if (!((SP::cSPCreatureCitizen*)c)->ApplyToolOrder(0x30000, 0))
                return true;
        }
        if (LocoOf(c)->IsNearGoal()) {
            exitTo = kIdle;
            break;
        }
        if (!st->mFlag1d)
            return true;
        if (((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0))
            return true;
        exitTo = kFail;
        break;
    }
    case 2: {
        Spatial* bundle = BundleOf(c);
        if (!(((bundle->FUN_00cee330() != 0) && c->FUN_00c22850() == 1) || ((SP::cSPCreatureCitizen*)c)->ApplyToolOrder(0x30000, 0)))
            return true;
        if (!LocoOf(c)->IsNearGoal())
            return true;
        int effect = ((::cSPCreatureCitizen*)c)->GetToolEffect(7);
        if (c->FUN_00c22a70() != effect) {
            if (((::cSPCreatureCitizen*)c)->HasSpecializedTool(7)) {
                if (c->FUN_00c22850() == 1)
                    c->FUN_00c234a0(g_v169ef8c);
                st->mState = 2;
                return true;
            }
            bool r = FUN_00d75870(c, st->mpResource);
            st->mState = (r == 0) * 4 + 3;
            return true;
        }
        {
            bool leader = ((SP::cSPCreatureCitizen*)c)->IsLeader();
            unsigned anim = (leader ? 0x299bd0a : 0) + 0x2df4b12;
            char* obj = (char*)st->mpResource;
            if (!obj) {
                ((CreatureBase*)c)->PlayAnimation(anim, 1, -1);
                st->mState = 0xb;
                return true;
            }
            float scale = *(float*)(obj + 0x6c) * 2.0f;
            const Vec3* op = (const Vec3*)(obj + 0x10);
            Vec3 nTmp;
            const Vec3* n = SP::normalized_safe(&nTmp, op);
            Vec3 target;
            target.x = n->x * scale + op->x;
            target.y = op->y + n->y * scale;
            target.z = op->z + n->z * scale;
            ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(anim, (void*)(&target), -1);
            st->mState = 0xb;
            return true;
        }
    }
    case 3: {
        Vec3 v = g_v169ef40;
        if (st->mpResource)
            ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&v, st->mSpotIndex);
        if (!(v != g_v169ef40))
            ((CreatureBase*)c)->PlayAnimation(0x2df4b0a, 1, -1);
        else
            ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x2df4b0a, (void*)(&v), -1);
        st->mState = 4;
        return true;
    }
    case 4: {
        if (((unsigned)((::CCM*)c)->e040()) == 0x2df4b0a) {
            if (st->mpResource) {
                Vec3 tmp;
                ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&tmp, st->mSpotIndex);
                ((::CCB_s00c0_ce80*)c)->d1e0((int)(&tmp));
            } else {
                c->IsAnimationQueuedOrCurrent();
            }
        }
        unsigned t = (unsigned)-1;
        if (!c->WaitForAnimEventOrEnd(0xbf775c1f, &t, -1, 0, 1))
            return true;
        c->IsAnimationQueuedOrCurrent();
        if (t != (unsigned)-1 && !st->mFlag1c) {
            st->mFlag1c = true;
            ((Mgr*)FUN_00b3d440())->PlaceIndexed((Scatter*)st->mpResource, st->mSpotIndex, 0);
            ((CreatureBase_s00c1_4350*)c)->CreateBodyEffectByIndex(t, 0xae024c94, 0x2735294);
            st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)g_pProps, 0x6da643bd, 1.0f);
        }
        exitTo = kBeginDrop;
        break;
    }
    case 5:
        if (!c->AnimationFinished(0))
            return true;
        if (g_f1687a14 > ((SP::cSPCreatureBase*)c)->GetHunger() && st->mTimer > 0.01f) {
            exitTo = kHeal;
            break;
        }
        exitTo = kDrop;
        break;
    case 6: {
        if (!c->AnimationFinished(0))
            return true;
        if (((::CCM_s00c0_ddb0*)c)->dfd0(0x2735294))
            c->FUN_00c15150(0x2735294, 1);
        void* bundlePtr = c ? (void*)BundleOf(c) : (void*)0;
        FUN_00b3d2b0()->FUN_00ac7ab0(st->mTimer, bundlePtr, 1);
        st->mTimer = 0.0f;
        if (BundleOf(c)->FUN_00cee330())
            ((Citizen_s00c2_2860*)c)->SetOrdersLocked(1);
        exitTo = kIdle;
        break;
    }
    case 7: {
        st->mCount++;
        Vec3 tmp;
        ((cFruitGroupSlots*)st->mpResource)->GetFruitPos((float*)&tmp, st->mSpotIndex);
        ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x2df4b10, (void*)(&tmp), -1);
        st->mState = 8;
        return true;
    }
    case 8:
        if (!c->AnimationFinished(0))
            return true;
        FUN_00d754b0(c, st, 0);
        st->mState = 0;
        return true;
    case 0xb: {
        Spatial* bundle = BundleOf(c);
        if (bundle->FUN_00cee330() && c->FUN_00c22850() == 1)
            c->FUN_00c234a0(g_v169ef8c);
        unsigned t = (unsigned)-1;
        if (!c->WaitForAnimEventOrEnd(0x428ae400, &t, -1, 0, 1))
            return true;
        int effect = ((::cSPCreatureCitizen*)c)->GetToolEffect(7);
        if (c->FUN_00c22a70() == effect) {
            ((Mgr*)FUN_00b3d440())->PlaceIndexed((Scatter*)st->mpResource, st->mSpotIndex, 0);
            char* res = (char*)st->mpResource;
            int n = (int)(float)(int)((MapUU*)&g_map15812a4)->operator_idx((unsigned int const*)(*(unsigned*)(res + 0x58))) - 1;
            unsigned long long mask = *(unsigned long long*)(res + 0x48);
            unsigned lim = (unsigned)(mask >> 32);
            unsigned i = 0;
            if (lim != 0) {
                do {
                    if (n < 1)
                        break;
                    char* r2 = (char*)st->mpResource;
                    unsigned long long m2 = *(unsigned long long*)(r2 + 0x48);
                    if (((1ULL << i) & m2) != 0) {
                        ((Mgr*)FUN_00b3d440())->PlaceIndexed((Scatter*)r2, i, 0);
                        n--;
                    }
                    i++;
                } while (i < lim);
            }
        }
        st->mState = 0xc;
        return true;
    }
    case 0xc: {
        if (!st->mFlag1c) {
            unsigned t;
            if (c->WaitForAnimEventOrEnd(0xbf775c1f, &t, -1, 0, 1)) {
                st->mFlag1c = true;
                float cnt = (float)(int)((MapUU*)&g_map15812a4)->operator_idx((unsigned int const*)(*(unsigned*)((char*)st->mpResource + 0x58)));
                float prop = SP::GetPropertyFloat((SP::cPropertyList const*)g_pProps, 0x98fbef73, 2.0f);
                Spatial* bundle = BundleOf(c);
                float cap = bundle->GetBundleValue(1);
                float diff = cap - bundle->FUN_00cee380();
                float prod = prop * cnt;
                float amount = (prod > diff) ? diff : prod;
                if (bundle->FUN_00cee330()) {
                    FUN_00b3d2b0()->FUN_00ac7ab0(amount, bundle, 1);
                } else {
                    Spatial* loco = LocoOf(c);
                    Vec3 offTmp;
                    Vec3 off = *loco->GetOffset(&offTmp);
                    const Vec3* pos = loco->GetPosition();
                    Vec3 sum;
                    sum.x = pos->x + off.x;
                    sum.y = pos->y + off.y;
                    sum.z = pos->z + off.z;
                    Mgr1* mgr = FUN_00b3d2b0();
                    char* obj = mgr->FUN_00ac7ab0(amount, ((cGroundEditorRes_00ac79d0*)mgr)->getContainer(), 1);
                    *(int*)(obj + 0x130) = 1;
                    *(bool*)(obj + 0x124) = true;
                    ((Positionable*)(obj + 0x34))->SetPosition(&sum);
                    (*(Attacher**)(obj + 0x128))->Attach(obj);
                    ((RefPtr*)(obj + 0x120))->Assign(c);
                    ((RefPtr*)&st->mpEffect)->Assign(obj);
                }
            }
        }
        if (c->AnimationFinished(0) && st->mFlag1c) {
            st->mState = 0xd;
            return true;
        }
        return true;
    }
    case 0xd:
        if (c->FUN_00c25530(1)) {
            st->mState = 0xe;
            return true;
        }
        return true;
    case 0xe:
        if (((cSPCreatureCitizen_s00c2_5a50*)c)->FUN_00c25a50(st->mpEffect)) {
            char* eff = st->mpEffect;
            if (eff)
                ReleaseRef(*(IRefObj**)(eff + 0x120));
            IRefObj* e = (IRefObj*)st->mpEffect;
            if (e) {
                st->mpEffect = 0;
                e->Release();
            }
            st->mState = 0;
            return true;
        }
        return true;
    case 0xf: {
        if (!st->mpTarget)
            return false;
        const Vec3* pos = ((Spatial*)((char*)st->mpTarget + 0x34))->GetPosition();
        Spatial* loco = LocoOf(c);
        float a = loco->GetRadius() * 1.5f;
        float b = loco->GetRadius();
        ((::cSPCreatureBase_s00c1_bad0*)c)->MoveToPointAtSpeed((void*)(2), (Vec3f*)(pos), b, a);
        st->mState = 0x10;
        return true;
    }
    case 0x10: {
        if (!LocoOf(c)->IsNearGoal())
            return true;
        if (!st->mpTarget) {
            exitTo = kIdle;
            break;
        }
        ((::CreatureBase_s00c1_4350*)c)->PlayAnimationWithTarget(0x2796b31, (void*)(((Spatial*)((char*)st->mpTarget + 0x34))->GetPosition()), -1);
        st->mState = 0x11;
        return true;
    }
    case 0x11: {
        if (!((::CCM_s00c0_ddb0*)c)->dfd0(0x2735294)) {
            unsigned t;
            if (c->WaitForAnimEventOrEnd(0xbfa50b5a, &t, -1, 0, 1)) {
                ((cStateObject*)st->mpTarget)->SetState(5, 1);
                ((CreatureBase_s00c1_4350*)c)->CreateBodyEffectByIndex(t, 0xae024c94, 0x2735294);
                st->mTimer = SP::GetPropertyFloat((SP::cPropertyList const*)g_pProps, 0x6da643bd, 1.0f);
            }
        }
        if (!c->AnimationFinished(0))
            return true;
        exitTo = kDrop;
        break;
    }
    case 0x12:
        st->mState = 0x13;
        return true;
    case 0x13: {
        int spot = FUN_00dba630(c, 0xd);
        st->mFoundSpot = spot;
        if (spot != -1) {
            st->mState = 0x14;
            return true;
        }
        return true;
    }
    case 0x14: {
        if (!LocoOf(c)->IsNearGoal())
            return true;
        char* cc = (char*)c;
        void* other = *(void**)(cc + 0xfc8);
        char* owner = BundleOf(c)->FUN_00cee330();
        unsigned* found = ((unsigned*)((::Simulator_cCreatureBase*)c)->FindSlotByCombatant((int)(owner ? owner + 0x34 : (char*)0), 0));
        if (found)
            other = (void*)*found;
        char* t260 = *(char**)((char*)tribe + 0x260);
        c->PlayAnimationWithTarget2(0x4ffb325, t260 ? t260 + 0x34 : (char*)0, -1, other);
        st->mState = 0x15;
        return true;
    }
    case 0x15: {
        unsigned t = (unsigned)-1;
        if (!c->WaitForAnimEventOrEnd(0xbfa50b5a, &t, -1, 0, 1))
            return true;
        char* owner = BundleOf(c)->FUN_00cee330();
        if (owner) {
            if (LocoOf(c)->vf58()) {
                float amt = *(float*)(owner + 0x134);
                cTribe_s00d7_6000* tr = ((cTribe_s00d7_6000*)((SP::cSPCreatureCitizen*)c)->GetTribe());
                int tribeVal = *(int*)((char*)tr + 0x234);
                Vec3 zeroA = { 0.0f, 0.0f, 0.0f };
                Vec3 zeroB = { 0.0f, 0.0f, 0.0f };
                int amtInt = (int)amt;
                char* hub = ((char*)((::S_00c8e820*)((SP::cSPCreatureCitizen*)c)->GetTribe())->get(0));
                FUN_00e398e0(0x5e9a7fcf, hub + 0x504, &zeroB, &zeroA, tribeVal, 0, amtInt);
            }
            tribe->FUN_00c94b50(*(float*)(owner + 0x134));
            st->mAccum = *(float*)(owner + 0x134) + st->mAccum;
            ((Citizen_s00c2_2860*)c)->SetOrdersLocked(1);
            c->FUN_00c227f0(g_v169ef40);
            ((::cSPCreatureBase*)c)->FUN_00c22870();
            FUN_00b3d2b0()->FUN_00ac7eb0(owner, (char*)tribe + 0x20c);
        }
        st->mState = 0x16;
        return true;
    }
    case 0x16: {
        if (!c->AnimationFinished(0))
            return true;
        ((SP::cTribe_s00c9_82a0*)tribe)->FindSpot(0xd, st->mFoundSpot);
        if (LocoOf(c)->vf58() && g_f1687a10 <= ((SP::cCombatant*)((char*)c + 0x5a8))->GetHealthPointPercent() * 100.0f) {
            if (!st->mFlag1d) {
                exitTo = kIdle;
                break;
            }
            if (((LayoutTableManager*)CreateLayoutManager())->LookupB((SP::cSPCreatureBase*)c, 4, 0)) {
                st->mState = 0;
                return true;
            }
        }
        exitTo = kFail;
        break;
    }
    case 0x17: {
        float v = ((SP::cSPCreatureBase*)c)->GetHunger();
        if (v <= g_f1687a14 && 0.01f < st->mTimer) {
            st->mState = 0x18;
            return true;
        }
        if (st->mTimer < 0.01f || ((::cSPCreatureCitizen*)c)->HasSpecializedTool(7)) {
            st->mTimer = 0.0f;
            st->mState = 0;
            return true;
        }
        exitTo = kBeginDrop;
        break;
    }
    case 0x18:
        if (!c->AnimationFinished(0))
            return true;
        ((CreatureBase*)c)->PlayAnimation(0x2796b38, 1, -1);
        st->mState = 0x19;
        return true;
    case 0x19: {
        if (!c->AnimationFinished(0))
            return true;
        float g = g_f1581298;
        float* pf = &st->mTimer;
        float* pick = (g > st->mTimer) ? pf : &g;
        float m = *pick;
        ((Simulator::cCreatureBase*)c)->ClampHunger((float)(g * g_f158129c + ((SP::cSPCreatureBase*)c)->GetHunger()));
        ((SP::cCombatant*)((char*)c + 0x5a8))->PartialRepair(g * g_f15812a0);
        float f = *pf - m;
        *pf = f;
        if (0.01f > f) {
            *pf = 0.0f;
            c->FUN_00c15150(0x2735294, 1);
        }
        exitTo = kHeal;
        break;
    }
    default:
        return true;
    }
    if (exitTo == kFail) {
        FUN_00da6270((cSPCreatureCitizen_s00da_5900*)c, 2);
        return false;
    }
    if (exitTo == kIdle) {
        st->mState = 0;
        return true;
    }
    if (exitTo == kBeginDrop) {
        st->mState = 5;
        return true;
    }
    if (exitTo == kHeal) {
        st->mState = 0x17;
        return true;
    }
    SP_DropFruitTarget(c, (FruitState*)st);
    st->mState = 6;
    return true;
}

// globals this file uses, with the values the game starts with
IWin* g_pPropertyMgr = 0;  // 0x0158128c
