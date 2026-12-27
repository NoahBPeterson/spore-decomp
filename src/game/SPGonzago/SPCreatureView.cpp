// src/game/SPGonzago/SPCreatureView.cpp -- migrated from slice(s) s00e8c120, s00e8b7a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPCreatureView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSpatialObject.h"
#include "Simulator/cSpatialObject.h"
#include "Simulator/cSpatialObjectView.h"

// unnamed retail callees and globals (address in the comment)
void e92a10_c(void* object);     // 0x00e92a10, defined in SPSpatialObjectView.cpp
extern void* g_vtbl_014863cc[];   // 0x014863cc  SP::cCreatureView vftable
extern void* g_vtbl_01455648[];   // 0x01455648  view base vftable
extern void* g_vtbl_014605e4[];   // 0x014605e4  SP::cCreatureAnimalView vftable
#include <math.h>
#include "SP/cAnimatingCreature.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
extern "C" char g_16c45b4[];
#include <string.h>
#include <stdlib.h>
#include "SP/cGonzagoTimer.h"
#include "SP/GameMode.h"
#include "SP/GonzagoSystems.h"
#include "SP/PropertyHelpers.h"
extern "C" void* gpGlobalUI;
struct TerrainMgr {  // defined in SPGonzago/_at_00b1d870.cpp
    int Fn2();  // 0x00b1de80
};
struct cPlanetModel {  // defined in SPGonzago/_at_00b7daf0_b.cpp
    struct Vec3* GetNormalAt(struct Vec3* out, const struct Vec3* pos);  // 0x00b7e3b0
};
struct MatOwner {  // defined in SPEngine/_at_006b0000.cpp
    void SetB(int, int);  // 0x006ba840
};
struct S_00a02c30 {  // defined in SPCreatureAnim/SmallFunctions.cpp
    int f();  // 0x00a02c30
};
struct cAnimatingCreature_s00c0_c300 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetLOD(int);  // 0x00c0c300
};
struct CCM_s00c0_ddb0 {  // defined in SPGonzago/SPCreatureBase.cpp
    void* e580();  // 0x00c0e580
};
class cVObj;
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d400(unsigned int, unsigned int);  // 0x00c1d400
    cVObj* FUN_00c1d460(unsigned int, unsigned int);  // 0x00c1d460
};
struct cAnimatingCreature_s00a0_27a0 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Selector();  // 0x00a02bd0
};
struct cAnimatingCreature_s00a0_4d20 {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    int Release();  // 0x00a05270
};
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
float SseClamp01(float);  // 0x005a6e00
extern int* gListSentinel;        // 0x016b44f0
extern int* gField_15fd918;               // 0x015fd918

// ---- items of slice s00e8b7a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned char  u8;
typedef unsigned int   u32;
typedef int            i32;
extern void* g_vtbl_014863cc[];   // 0x014863cc  SP::cCreatureView vftable
extern void* g_vtbl_01455648[];   // 0x01455648  view base vftable
extern u32   g_15a881c;           // 0x015a881c
void* operator new(u32 size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);                       // 0x00f473a0
void  operator delete(void* p);                                        // 0x00f47380
__forceinline void* vcall1(void* p, u32 off, void* a)
{ return ((void*(__thiscall*)(void*, void*))(*(void***)p)[off >> 2])(p, a); }
__forceinline u8 vbool0(void* p, u32 off)
{ return ((u8(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline u32 vint0(void* p, u32 off)
{ return ((u32(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline void vvoid0(void* p, u32 off)
{ ((void(__thiscall*)(void*))(*(void***)p)[off >> 2])(p); }
__forceinline void vvoid1(void* p, u32 off, u32 a)
{ ((void(__thiscall*)(void*, u32))(*(void***)p)[off >> 2])(p, a); }
class cCombatSub {
public:
    void** mpVtbl;              // +0x00
    u32  FUN_008e7f80();        // 0x008e7f80
    bool FUN_00bfc600();        // 0x00bfc600
};
class cCreature {
public:
    void** mpVtbl;              // +0x00
    char pad04[0x34 - 0x04];
    void** mpVtbl34;            // +0x34  polymorphic sub-object (slot 0x74 = a float)
    char pad38[0x6e - 0x38];
    u8   m6e;                   // +0x6e
    char pad6f[0x84 - 0x6f];
    u32  m84;                   // +0x84
    char pad88[0xc0 - 0x88];
    void** mpVtblC0;            // +0xc0  animation sub-object (slot 0x8c)
    char padC4[0x330 - 0xc4];
    u32  m330;                  // +0x330
    char pad334[0x588 - 0x334];
    cCombatSub mCombat;         // +0x588
    char pad58c[0x684 - 0x58c];
    i32  m684;                  // +0x684
    char pad688[0xb58 - 0x688];
    u32  mFlagsB58;             // +0xb58
    char padB5c[0xb5e - 0xb5c];
    u8   mB5e;                  // +0xb5e
    char padB5f[0xb61 - 0xb5f];
    u8   mB61;                  // +0xb61
    u8   mB62;                  // +0xb62
    char padB63[0xf90 - 0xb63];
    u8   mF90;                  // +0xf90

    // direct (non-virtual) members -------------------------------------------
    void FUN_00c88a00(u32 a, float f);               // 0x00c88a00
    void FUN_00c8a020(u32 a, float f);               // 0x00c8a020
    void FUN_00c88a30(u32 a, void* b);               // 0x00c88a30
};
// retail definitions (SPCreatureBase.cpp)
extern "C" bool __fastcall FUN_00c0b780(void* self);   // 0x00c0b780
extern "C" bool __fastcall FUN_00c0b7a0(void* self);   // 0x00c0b7a0
struct cTextStyleManager;
void* __fastcall LookupTextStyle(void* self, void* edx, unsigned int key);  // 0x00c14e70
extern "C" bool __fastcall TextStyleRemove(cTextStyleManager* self, int, unsigned int key, void* arg);  // 0x00c17350
struct cCreatureFactory { void* FUN_00c201a0(char flag, void* a, void* b); };  // 0x00c201a0
// Retail calls these through their thiscall member spelling; the defining file uses a
// C/fastcall spelling for the same address.  Call via a thiscall-typed pointer so the
// emitted instructions match retail while the relocations still name the definition.
#define CallGetEffect(self, key) ((void* (__thiscall*)(void*, unsigned int))&LookupTextStyle)(self, key)
#define CallDestroyEffect(self, key) ((void (__thiscall*)(void*, unsigned int, unsigned int))&TextStyleRemove)(self, key, 0u)
class cEffect {
public:
    char pad00[0x88];
    u32  m88;                   // +0x88
};
struct ContextInfo;
namespace EA { namespace Swarm { struct cTransform; } }
struct Spatial {
    ContextInfo* GetContext();                                 // 0x00c41ec0 (SPLinkMissingB.cpp)
    void MoveEffects(const EA::Swarm::cTransform& parent);     // 0x00c89d60 (SPSpatialObject.cpp)
};
class cSubState {
public:
    char pad00[0x6c];
    float m6c;                  // +0x6c
};
namespace SP {
class cCreatureView {
public:
    void** mpVtbl;              // +0x00
    u32    m04;                 // +0x04
    u32    m08;                 // +0x08
    cCreature* mpCreature;      // +0x0c
    cEffect*   mpOverhead;      // +0x10
    u8     mb14;                // +0x14
    char   pad15[0x18 - 0x15];
    void*  mp18;                // +0x18

    cCreatureView();                                    // 0x00e8bc80
    void FUN_00e8bca0(cCreature* p);                    // 0x00e8bca0
    void FUN_00e8bd70(bool b);                          // 0x00e8bd70
    bool FUN_00e8bda0();                                // 0x00e8bda0
    void FUN_00e8bdc0();                                // 0x00e8bdc0
    void UpdateInteractionEffects();                    // 0x00e8be60
    void UpdateMotiveEffects();                         // 0x00e8bf20
    void FUN_00e8c030();                                // 0x00e8c030
    cCreatureView* FUN_00e8c0c0(u8 f);                  // 0x00e8c0c0
    void CreatureCitizenUpdate(cCreature* p);           // 0x00e8c070
};
}
namespace SP {
SP::cCreatureView* __stdcall FUN_00e8bd10(void* pSrc);  // 0x00e8bd10
}
// ---- items of slice s00e8b7a0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern u32   g_15a881c;           // 0x015a881c

// ---- items of slice s00e8c120 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gFadeFarSq = 360000.0f;          // 0x015a87fc
float gFadeNearSq = 62500.0f;         // 0x015a8800
float gLodNearSq = 62500.0f;          // 0x015a8804
extern "C" float gLodMidSq;           // 0x015a8808
int gTerrainPropVersion = 0; // 0x016c4bcc
typedef unsigned short     u16;
void* operator new(u32 size, u32 tag, int a, int b, int c, int d);
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Mat3 { float m[9]; };
struct XformMsg {
    u16   flags;      // +0x00  |2 = rotation, |4 = position
    u16   count;      // +0x02
    Vec3  pos;        // +0x04
    float scale;      // +0x10
    Mat3  rot;        // +0x14
    XformMsg();       // 0x00434040
};
struct Transform {
    u16   flags;
    u16   count;
    Vec3  pos;
    float scale;
    Mat3  rot;
    Transform();                                  // 0x00409930
    void SetPosition(const Vec3& v) { flags |= 4; ++count; pos = v; }
    void SetScale(float s) { scale = s; ++count; }
};
struct cPlanetModel_s00e8_c120 {
    const Vec3* DirectionToSurfacePosition(Vec3* out, const Vec3* in);   // 0x00b815a0
};
namespace rw { namespace math { namespace fpu {
unsigned char operator==(Vector3Template<float, 0> const&, Vector3Template<float, 0> const&);  // 0x004232c0
} } }
namespace SP {
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
    rw::math::fpu::QuaternionTemplate<float, 0> const& q);  // 0x0059c190
}
extern "C" Vec3  gPlanetFocusX;       // 0x0167ea30
extern Vec3  gZeroVec;            // 0x016c4bd8
struct cGameState { char pad[0xcc]; int mMode; };
struct cIVisualEffect {
    char pad[0x80];
    float mAlpha;                     // +0x80
    char pad2[0x128 - 0x84];
    struct cEffectParam* mp128;       // +0x128
    int   m12c;                       // +0x12c
    int   m130;                       // +0x130
    char pad3[0x180 - 0x134];
    struct cEffectState* mpState;     // +0x180
    void SetShown(int b);             // 0x00a047d0
    bool  IsInView();                 // 0x00c35d10
    void  FUN_00c35b60();             // 0x00c35b60
    void  FUN_00c88530(float d);      // 0x00c88530
};
struct cEffectState { int pad; u32 mFlags; };   // +4: bit0 "interactable", bit14, bit18
struct cEffectParam {
    int  FUN_00c22850();                          // 0x00c22850
    void FUN_00c22870();                          // 0x00c22870
    void FUN_00c23300(const void* c, int f);      // 0x00c23300
};
struct cTransform34 {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
virtual void s10();
virtual void s11();
virtual void s12();
virtual void s13();
virtual void s14();
virtual void s15();
    virtual void SetDist(float d);                // slot 16 (+0x40)  0x00c88530
    char pad[0x34];
};
struct cEffectsMgr {
    char pad[0x20];
    bool mEnabled;
    void Place(Transform* t, float f);   // 0x00ac7680
};
struct cMsgTarget {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
    virtual void Send(XformMsg* m);      // slot 6 (+0x18)
    virtual void s7();
    virtual void Prepare(XformMsg* m);   // slot 8 (+0x20)
};
struct cAnimComp {
virtual void s0();
virtual void s1();
virtual void s2();
virtual void s3();
virtual void s4();
virtual void s5();
virtual void s6();
virtual void s7();
virtual void s8();
virtual void s9();
    virtual void s10();
    virtual const Vec3* GetPosition();            // slot 11 (+0x2c)
    virtual const void* GetOrientation();         // slot 12 (+0x30)
    virtual float GetScale();                     // slot 13 (+0x34)
virtual void s14();
virtual void s15();
virtual void s16();
virtual void s17();
    virtual bool IsReady();                       // slot 18 (+0x48)
    virtual void SetFlag(bool b);                 // slot 19 (+0x4c)
virtual void s20();
virtual void s21();
    virtual bool IsActive();                      // slot 22 (+0x58)
virtual void s23();
virtual void s24();
virtual void s25();
virtual void s26();
virtual void s27();
    virtual float GetHeight();                    // slot 28 (+0x70)
    virtual float GetRadius();                    // slot 29 (+0x74)
    char pad0[0x50 - 4];
    u32  mStateFlags;                             // +0x50 (creature +0x110); bit 11 = "needs name effect"
    char pad1[0x68 - 0x54];
    float mViewDistance;                          // +0x68 (creature +0x128)
    char pad2[0x74 - 0x6c];
    bool mDirty;                                  // +0x74 (creature +0x134)
    bool mHasView;                                // +0x75 (creature +0x135)
    bool pad3;
    bool mOnPlanet;                               // +0x77 (creature +0x137)
    cAnimComp* AnimComp() { return this; }
    ContextInfo* GetContext() { return ((Spatial*)this)->GetContext(); }
    bool IsDirty() const { return mDirty; }
    bool ConsumeDirty() { if (mDirty) { mDirty = false; return true; } return false; }
    void ClearNeedsNameEffect() { mStateFlags &= ~0x800u; }
    bool NeedsNameEffect() const { return (mStateFlags & 0x800) != 0; }
};
struct cCreatureState { char pad[0x648]; int mCount648; char pad2[0x694 - 0x64c]; u32 mCount694; char pad3[0x69c - 0x698]; u32 mCount69c; };
class cAnimatingBase {
public:
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual u32  GetType();                       // slot 8 (+0x20)
    char pad0[0xc0 - 4];
};
class cAnimatingCreature_s00e8_c120 : public cAnimatingBase, public cAnimComp {   // cAnimComp subobject at +0xc0
public:
    char pad1[0x330 - 0x138];
    int  m330;                                    // +0x330
    char pad2[0xb20 - 0x334];
    cCreatureState* mpState;                      // +0xb20
    char pad3[0xb54 - 0xb24];
    cIVisualEffect* mpOverheadEffect;             // +0xb54
    u32  mFlagsB58;                               // +0xb58 (bit 9 = fixed LOD)
    char pad4[0xb5d - 0xb5c];
    bool mbB5D;                                   // +0xb5d
    bool mbB5E;                                   // +0xb5e
    char pad5[0xbb0 - 0xb5f];
    bool mbBB0;                                   // +0xbb0
    char pad6[0xe58 - 0xbb1];
    float mfE58;                                  // +0xe58
    char pad7[0xe68 - 0xe5c];
    bool mbE68;                                   // +0xe68
    char pad8[0xf90 - 0xe69];
    bool mbF90;                                   // +0xf90

    ContextInfo* GetSpatialContext() { return GetContext(); }
    void SetEffectParam(bool v, u32 hash, u32 id);   // 0x00c201a0
    cMsgTarget* FindEffect(u32 id);               // 0x00c14e70
    bool IsInView();                              // 0x00c35d10
    void FUN_00c35b60();                          // 0x00c35b60
    cTransform34* mp34;                           // +0x34
};
namespace SP {
class cCreatureView_s00e8_c120 {
public:
    virtual void v0();
    virtual void HandleSimulationUpdate(int a, int b);   // slot 1 (+4) 0x00e8c120
virtual void v2();
virtual void v3();
    virtual void SetOverheadShown(bool b);        // slot 4 (+0x10)
    virtual void v5();
    virtual void SetOverheadActive(bool b);       // slot 6 (+0x18)
    virtual bool IsOverheadActive();              // slot 7 (+0x1c)

    char pad0[8];
    cAnimatingCreature_s00e8_c120* mpCreature;               // +0x0c
    cIVisualEffect* mpOverheadEffect;             // +0x10
    bool mbShowOverhead;                          // +0x14
    char pad1[3];
    void* mp18;                                   // +0x18

    void HandleMessage(int a, int b);             // 0x00e8cf50
};
}
namespace SP {
// The view of a creature stage animal (vtable 0x014605e4): adds the fade of a model that comes into view.
class cCreatureAnimalView : public cCreatureView_s00e8_c120 {
public:
    enum eFadeState { kFadeHidden = 0, kFadeRunning = 1, kFadeDone = 2 };

    virtual void HandleSimulationUpdate(int deltaMs, int b);   // slot 1 (+4) 0x00e8ca10

    int   mFadeState;                             // +0x1c  eFadeState
    float mFadeTime;                              // +0x20  seconds since the model came into view
};
}
namespace SP {
struct cTrackedEffect {
    void* mpVtbl;        // +0x00
    u32   m04;           // +0x04
    u32   m08;           // +0x08
    u32   m0c;           // +0x0c
    u32   m10;           // +0x10
    u8    mb14;          // +0x14
    char  pad[3];
    u32   m18;           // +0x18
    u32   m1c;           // +0x1c
    float m20;           // +0x20
};
}
namespace SP {
class cEffectView {
public:
    virtual void v0();
    virtual void HandleUpdate(int a, int b);      // slot 1 (+4)
virtual void v2();
virtual void v3();
    virtual void SetShown(bool b);                // slot 4 (+0x10)
    virtual void v5();
    virtual void SetActive(bool b);               // slot 6 (+0x18)
    virtual bool IsActive();                      // slot 7 (+0x1c)

    char pad0[8];
    cAnimatingCreature_s00e8_c120* mpCreature;               // +0x0c
    cIVisualEffect* mpEffect;                     // +0x10
    bool mbActive;                                // +0x14
    char pad1[3];
    Vec3  mVec;                                   // +0x18
    u32   m24;                                    // +0x24
    u32   m28;                                    // +0x28
    u32   m2c;                                    // +0x2c
    u32   m30;                                    // +0x30
    u32   m34;                                    // +0x34
    u32   m38;                                    // +0x38
    u32   m3c;                                    // +0x3c

    cTrackedEffect* SetTrackedEffect(cAnimatingCreature_s00e8_c120* c); // 0x00e8c9a0
    cEffectView* Initialize();                    // 0x00e8cc90
    Vec3* ComputeFade(Vec3* out, int& ok, void* c);   // 0x00e8cd30
    cEffectView* CreateFor(cAnimatingCreature_s00e8_c120* c);                  // 0x00e8cec0
    void HandleMessage(int a, int b);             // 0x00e8cf50
};
}
static __forceinline bool Bit(u32 v, int n) { u8 b = (u8)(v >> n); return (b & 1) != 0; }
static __forceinline void AssignEffect(cIVisualEffect*& dst, cIVisualEffect* src)
{
    cIVisualEffect* old = dst;
    if (src != old) {
        if (src) ((S_00a02c30*)src)->f();
        dst = src;
        if (old) ((cAnimatingCreature_s00a0_4d20*)old)->Release();
    }
}
#define SEND_SCALE(T, C, GETTER) do { \
        XformMsg m; \
        (T)->Prepare(&m); \
        m.scale = (C)->GETTER(); \
        m.count += 1; \
        (T)->Send(&m); } while (0)
// ---- items of slice s00e8c120 end


// @ 0x00e8bc80
SP::cCreatureView::cCreatureView()
{
    m08 = 0;
    m04 = 0;
    mpVtbl = g_vtbl_014863cc;
    mpCreature = 0;
    mpOverhead = 0;
    mb14 = 1;
    mp18 = 0;
}

// @ 0x00e8bca0
void SP::cCreatureView::FUN_00e8bca0(cCreature* p)
{
    cCreature* pOld = mpCreature;
    if (p != pOld) {
        if (p != 0)
            vvoid0(p, 0x00);            // AddRef
        mpCreature = p;
        if (pOld != 0)
            vvoid0(pOld, 0x04);         // Release
    }
    // reset the creature's animation sub-object at +0xc0 (slot 0x8c, argument 0)
    vvoid1((char*)mpCreature + 0xc0, 0x8c, 0);
    u32 flags = p->mFlagsB58;
    bool bStunned = ((flags >> 9) & 1) != 0;
    if (bStunned || ((C_s00c0_bd70*)p)->Flag388())
        mb14 = 0;
}

// @ 0x00e8bd10
SP::cCreatureView* __stdcall SP::FUN_00e8bd10(void* pSrc)
{    SP::cCreatureView* pView = 0;
    void* pArg = pSrc != 0 ? vcall1(pSrc, 0x0c, (void*)0xce9f6639) : 0;
    SP::cCreatureView* pMem =
        (SP::cCreatureView*)operator new(sizeof(SP::cCreatureView), "Simulator/cCreatureView", 0, 0, 0, 0);
    if (pMem != 0) {
        volatile SP::cCreatureView* pv = pMem;
        pv->m08 = 0;
        pv->m04 = 0;
        pv->mpVtbl = g_vtbl_014863cc;
        pv->mpCreature = 0;
        pv->mpOverhead = 0;
        pv->mb14 = 1;
        pv->mp18 = 0;
        pView = pMem;
    }
    pView->FUN_00e8bca0((cCreature*)pArg);
    return pView;}

// @ 0x00e8bd70
void SP::cCreatureView::FUN_00e8bd70(bool b)
{
    cEffect* p = mpOverhead;
    if (p != 0) {
        if (b)
            p->m88 |= 1u;
        else
            p->m88 &= ~1u;
    }
    if (mpCreature != 0)
        mpCreature->mF90 = b;
}

// @ 0x00e8bda0
bool SP::cCreatureView::FUN_00e8bda0()
{
    if (mpOverhead != 0)
        return (mpOverhead->m88 & 1) != 0;
    return false;
}

// @ 0x00e8bdc0
void SP::cCreatureView::FUN_00e8bdc0()
{
    if (mp18 != 0) {
        vvoid1(mp18, 0x0c, 1);
        if (mp18 != 0) {
            void* p18 = mp18;
            mp18 = 0;
            vvoid0(p18, 0x04);
        }
    }
    if (CallGetEffect(mpCreature, 0x73e4cdf) != 0)
        CallDestroyEffect(mpCreature, 0x73e4cdf, 0);
    if (CallGetEffect(mpCreature, 0x7e2fedf) != 0)
        CallDestroyEffect(mpCreature, 0x7e2fedf, 0);
    if (mpCreature != 0) {
        cCreature* p = mpCreature;
        mpCreature = 0;
        vvoid0(p, 0x04);
    }
    if (mpOverhead != 0) {
        cEffect* p = mpOverhead;
        mpOverhead = 0;
        ((cAnimatingCreature_s00a0_4d20*)p)->Release();
    }
}

// @ 0x00e8be60
void SP::cCreatureView::UpdateInteractionEffects()
{
    if (!vbool0(mpCreature, 0xa0))
        return;
    CallDestroyEffect(mpCreature, 0x62edba5, 0);
    switch (vint0(mpCreature, 0x98)) {
    case 1:
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0xd8b86866, 0x62edba5);
        return;
    case 2:
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0xa01d381f, 0x62edba5);
        return;
    case 3:
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0xa31d75a8, 0x62edba5);
        return;
    case 4:
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0x121dd1fe, 0x62edba5);
        return;
    case 5:
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0x7a16b9e7, 0x62edba5);
        break;
    }
}

// @ 0x00e8bf20
void SP::cCreatureView::UpdateMotiveEffects()
{
    int iVar2 = (int)vint0(mpCreature, 0xa4);

    if (((mpCreature->m330 & 1) != 0) &&
        ((cSubState*)((Spatial*)((char*)mpCreature + 0xc0))->GetContext())->m6c > 5.0f) {
        if (CallGetEffect(mpCreature, 0x6885174) != 0)
            return;
        ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d460(0x57619fab, 0x6885174);
        CallDestroyEffect(mpCreature, 0x62edba6, 0);
        return;
    }
    if (vbool0(mpCreature, 0xa8) != 0) {
        mpCreature->mB61 = 0;
        CallDestroyEffect(mpCreature, 0x6885174, 0);
        CallDestroyEffect(mpCreature, 0x62edba6, 0);
        // the original keeps the two `cmp edi,2 / jl` and `cmp edi,3 / jg` separate
        // (cl folds `if (i<2) return; if (i>3) return;` into one range test)
        switch (iVar2) {
        case 2:
        case 3:
            break;
        default:
            return;
        }
        if (FUN_00c0b780(mpCreature) && FUN_00c0b7a0(mpCreature)) {
            ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d460(0xbde1a55d, 0x62edba6);
            return;
        }
        if (FUN_00c0b7a0(mpCreature))
            ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d460(0xde4f1682, 0x62edba6);
        else
            ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d460(0x275458db, 0x62edba6);
        return;
    }
    CallDestroyEffect(mpCreature, 0x6885174, 0);
}

// @ 0x00e8c030
void SP::cCreatureView::FUN_00e8c030()
{
    mpVtbl = g_vtbl_014863cc;
    FUN_00e8bdc0();
    if (mp18 != 0)
        vvoid0(mp18, 0x04);
    if (mpOverhead != 0)
        ((cAnimatingCreature_s00a0_4d20*)mpOverhead)->Release();
    if (mpCreature != 0)
        vvoid0(mpCreature, 0x04);
    mpVtbl = g_vtbl_01455648;
}

// @ 0x00e8c070
void SP::cCreatureView::CreatureCitizenUpdate(cCreature* p)
{
    UpdateInteractionEffects();
    if (SP::GetCurrentGameMode() == SP::kSpaceMode) {
        bool v = (p->mB62 != 0) && (p->mB5e == 0);
        ((cCreatureFactory*)mpCreature)->FUN_00c201a0((char)v, (void*)g_15a881c, (void*)0x372a3c5);
    }
}

// @ 0x00e8c0c0
SP::cCreatureView* SP::cCreatureView::FUN_00e8c0c0(u8 f)
{
    mpVtbl = g_vtbl_014863cc;
    FUN_00e8bdc0();
    if (mp18 != 0)
        vvoid0(mp18, 0x04);
    if (mpOverhead != 0)
        ((cAnimatingCreature_s00a0_4d20*)mpOverhead)->Release();
    if (mpCreature != 0)
        vvoid0(mpCreature, 0x04);
    u8 bDelete = f & 1;
    mpVtbl = g_vtbl_01455648;
    if (bDelete)
        operator delete(this);
    return this;
}

// @ 0x00e8c120
void SP::cCreatureView_s00e8_c120::HandleSimulationUpdate(int a, int b)
{
    if (!mpCreature->mHasView)
        return;

    AssignEffect(mpOverheadEffect, mpCreature->mpOverheadEffect);
    if (!mpOverheadEffect)
        return;

    // Refresh the squared LOD radii when the terrain property list changed.
    SP::cPropertyList* terrain = (SP::cPropertyList*)((::TerrainMgr*)SP::GameModeManager())->Fn2();
    if (terrain) {
        int mods = terrain->mParent ? terrain->mParent->GetModificationCount() : 0;
        int version = terrain->mModificationCount + mods;
        if (version != gTerrainPropVersion) {
            gTerrainPropVersion = version;
            SP::GetFloatProperty(terrain, 0x52583bc, gLodNearSq);
            gLodNearSq = gLodNearSq * gLodNearSq;
            SP::GetFloatProperty(terrain, 0x52583d4, gLodMidSq);
            gLodMidSq = gLodMidSq * gLodMidSq;
        }
    }

    // Squared distance to the reference point and the overhead-effect fade factor.
    const Vec3* pos = mpCreature->GetPosition();
    float dy = gPlanetFocusX.y;
    float dz = gPlanetFocusX.z;
    float dx = gPlanetFocusX.x;
    dx -= pos->x;
    dy -= pos->y;
    dz -= pos->z;
    float distSq = dx * dx + dz * dz + dy * dy;
    mpCreature->mViewDistance = (float)sqrt(distSq);
    float alpha = 1.0f;
    if (distSq > gFadeFarSq)
        alpha = 0.0f;
    else if (distSq > gFadeNearSq)
        alpha = 1.0f - (distSq - gFadeNearSq) / (gFadeFarSq - gFadeNearSq);

    if (SP::GetCurrentGameMode() != 0x1654c10 || (*(cGameState**)&gpGlobalUI)->mMode != 1) {
        if (!IsOverheadActive())
            SetOverheadActive(true);
        SetOverheadShown(alpha > 0.0f);
    }

    int mode = SP::GetCurrentGameMode();
    if (mode >= 0x1654c01 && (mode <= 0x1654c02 || mode == 0x1654c10))
        mbShowOverhead = false;

    if (mbShowOverhead && mpOverheadEffect->mAlpha > alpha)
        mpOverheadEffect->mAlpha = alpha;

    if (mpCreature->mbB5D) {
        mpOverheadEffect->SetShown(1);
        mpCreature->mbB5D = false;
        mpCreature->m330 = 0;
    }

    cEffectState* st = mpOverheadEffect->mpState;
    if (st) {
        bool lit = ((cAnimatingCreature_s00a0_27a0*)mpOverheadEffect)->Selector() != 0;
        mpCreature->SetFlag(lit);
        if (mpCreature->mbF90)
            st->mFlags |= 1;
        else
            st->mFlags &= ~1u;
    }

    if (!Bit(mpCreature->mFlagsB58, 9)) {
        int lod = 2;
        if (distSq > gLodNearSq)
            lod = 0;
        else if (distSq > gLodMidSq)
            lod = 1;
        ((cAnimatingCreature_s00c0_c300*)mpCreature)->SetLOD(lod);
    }

    // Ground-contact effect for selected / interactable creatures.
    cEffectsMgr* fx = (cEffectsMgr*)SP::BlobShadowManager();
    if (fx->mEnabled) {
        cEffectState* es = mpOverheadEffect->mpState;
        if (es && Bit(es->mFlags, 14) && !Bit(es->mFlags, 18)
            && mpCreature->IsReady() && mpCreature->mbF90) {
            Transform tr;
            Vec3 p = *((const Vec3*)((CCM_s00c0_ddb0*)mpCreature)->e580());
            if (rw::math::fpu::operator==((const rw::math::fpu::Vector3Template<float, 0>&)p,
                    (const rw::math::fpu::Vector3Template<float, 0>&)gZeroVec))
                p = *mpCreature->GetPosition();
            Vec3 dir;
            ((::cPlanetModel*)SP::PlanetModel())->GetNormalAt(&dir, &p);
            ((::MatOwner*)&tr)->SetB((int)(&(Vec3(0.0f, 0.0f, 1.0f))), (int)(&(dir)));
            const Vec3* w = &p;
            Vec3 surf;
            if (!mpCreature->mOnPlanet)
                w = ((cPlanetModel_s00e8_c120*)SP::PlanetModel())->DirectionToSurfacePosition(&surf, &p);
            tr.SetPosition(Vec3(*w));
            tr.SetScale(mpCreature->GetHeight() * 2.0f);
            fx->Place(&tr, 1.0f);
        }
    }

    if (mpCreature->IsActive())
        ((SP::cCreatureView*)this)->UpdateMotiveEffects();

    cCreatureState* cs = mpCreature->mpState;
    if (cs->mCount648 > 0) {
        bool v = mpCreature->mfE58 > 0.0f;
        mpCreature->SetEffectParam(v, 0x5e361462, 0x73e4cdf);
        cMsgTarget* t = mpCreature->FindEffect(0x73e4cdf);
        if (t) SEND_SCALE(t, mpCreature, GetScale);
    } else {
        if (mpCreature->FindEffect(0x73e4cdf))
            CallDestroyEffect(mpCreature, 0x73e4cdf, 0);
    }

    if (mpCreature->mpState->mCount69c > 0) {
        bool v = ((SP::cSPCreatureBase*)mpCreature)->IsStealthed();
        mpCreature->SetEffectParam(v, 0xdca300c0, 0x77492d8);
        cMsgTarget* t = mpCreature->FindEffect(0x77492d8);
        if (t) SEND_SCALE(t, mpCreature, GetScale);
    }

    if (mpCreature->mpState->mCount694 > 0) {
        mpCreature->SetEffectParam(mpCreature->mbBB0, 0xdaee4c72, 0x7e2fedf);
        cMsgTarget* t = mpCreature->FindEffect(0x7e2fedf);
        if (t) SEND_SCALE(t, mpCreature, GetScale);
    } else {
        if (mpCreature->FindEffect(0x7e2fedf))
            CallDestroyEffect(mpCreature, 0x7e2fedf, 0);
    }

    {
        bool v = mpCreature->mbE68 && !mpCreature->mbB5E;
        mpCreature->SetEffectParam(v, 0xc29a026f, 0x7a16140);
        cMsgTarget* t = mpCreature->FindEffect(0x7a16140);
        if (t) SEND_SCALE(t, mpCreature, GetScale);
    }

    cAnimatingCreature_s00e8_c120* c = mpCreature;
    if (c && c->GetType() == 0x18eb4b7) {
        ((SP::cCreatureView*)this)->CreatureCitizenUpdate((cCreature*)c);
    } else if (mpCreature->mStateFlags & 0x800) {
        if (!mpCreature->FindEffect(0x6452ca4)) {
            ((cSPCreatureBase_s00c1_c9f0*)mpCreature)->FUN_00c1d400(0x56192017, 0x6452ca4);
            cMsgTarget* t = mpCreature->FindEffect(0x6452ca4);
            if (t) SEND_SCALE(t, mpCreature, GetRadius);
        }
        mpCreature->ClearNeedsNameEffect();
    } else {
        if (mpCreature->FindEffect(0x6452ca4))
            CallDestroyEffect(mpCreature, 0x6452ca4, 0);
    }

    // Write the component's position / orientation back when it was marked dirty.
    if (mpCreature->ConsumeDirty()) {
        Transform tr;
        const Vec3* p = mpCreature->GetPosition();
        tr.pos = *p;
        tr.flags |= 4;
        tr.count += 1;
        tr.scale = mpCreature->GetScale();
        tr.count += 1;
        Mat3 m;
        SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)m.m,
            *(const rw::math::fpu::QuaternionTemplate<float, 0>*)mpCreature->GetOrientation());
        tr.rot = m;
        tr.flags |= 2;
        tr.count += 1;
        ((Spatial*)((char*)mpCreature + 0xc0))->MoveEffects((const EA::Swarm::cTransform&)tr);
    }
    ((Simulator::cSpatialObject*)((char*)mpCreature + 0xc0))->UpdateEffects();
}

// @ 0x00e8c9a0
SP::cTrackedEffect* SP::cEffectView::SetTrackedEffect(cAnimatingCreature_s00e8_c120* c)
{
    // The tracked object is produced by a factory carrying the type key 0xce9f6639; the result
    // (null or not) is handed to the per-view hook together with the freshly built view state.
    cTrackedEffect* tracked = c
        ? (cTrackedEffect*)((void* (__thiscall*)(void*, u32))((*((void***)c))[3]))(c, 0xce9f6639)
        : 0;

    cTrackedEffect* v;
    cTrackedEffect* pMem = (cTrackedEffect*)operator new(0x24, "Simulator/cCreatureAnimalView", 0, 0, 0, 0);
    if (pMem) {
        pMem->m08 = 0;
        pMem->m04 = 0;
        pMem->m0c = 0;
        pMem->m10 = 0;
        pMem->mb14 = 1;
        pMem->m18 = 0;
        pMem->mpVtbl = g_vtbl_014605e4;
        v = pMem;
    } else {
        v = 0;
    }
    v->m1c = 0;
    v->m20 = 0.0f;
    ((SP::cCreatureView*)v)->FUN_00e8bca0((cCreature*)tracked);
    return v;
}

// the animation part of a creature with N slots before the wanted one
template <int N> struct cAnimCompSlots : cAnimCompSlots<N - 1> { virtual void Slot(int (*)[N + 1]); };
template <> struct cAnimCompSlots<0> { virtual void Slot(int (*)[1]); };
template <> struct cAnimCompSlots<42> : cAnimCompSlots<41> {
    virtual void Slot(int (*)[43]);
    virtual int IsVisible();                      // slot 43 (+0xac)
};

inline cAnimatingCreature_s00e8_c120* AsAnimal(cAnimatingCreature_s00e8_c120* creature)
{
    return creature && creature->GetType() == 0x18eb45e ? creature : 0;
}

inline float Lerp(const float& a, const float& b, const float& t)
{
    return a + (b - a) * t;
}

// @ 0x00e8ca10
// Decides whether the overhead effect is shown, updates the common view, then either keeps the marker effect of the large
// interactive creatures (mode 0x1654c10) or fades the model in over three seconds after it comes into view.
void SP::cCreatureAnimalView::HandleSimulationUpdate(int deltaMs, int b)
{
    cAnimatingCreature_s00e8_c120* creature = AsAnimal(mpCreature);
    const bool inCreatureMode = SP::GetCurrentGameMode() == SP::kCreatureMode;
    if (inCreatureMode)
        mbShowOverhead = !creature->IsActive() && !creature->mbB5E && !((C_s00c0_bd70*)creature)->Flag388();
    else
        mbShowOverhead = !((C_s00c0_bd70*)creature)->Flag388();

    cCreatureView_s00e8_c120::HandleSimulationUpdate(deltaMs, b);

    if (SP::GetCurrentGameMode() == 0x1654c10) {
        cAnimComp* const spatial = creature->AnimComp();
        if (((cAnimCompSlots<42>*)spatial)->IsVisible())
            ::e92a10_c(spatial);
        if ((creature->m330 & 1) && ((cSubState*)mpCreature->GetSpatialContext())->m6c > 2.0f) {
            if (!CallGetEffect(mpCreature, 0x6885174))
                ((cSPCreatureBase_s00c1_c9f0*)creature)->FUN_00c1d460(0x57619fab, 0x6885174);
        } else {
            CallDestroyEffect(mpCreature, 0x6885174);
        }
    } else if (!creature->AnimComp()->IsActive()) {
        switch (mFadeState) {
        case kFadeHidden:
            if (creature->mHasView) {
                mFadeState = kFadeRunning;
                mFadeTime = 0.0f;
                creature->mFlagsB58 |= 0x800;
                if (creature->mpOverheadEffect)
                    creature->mpOverheadEffect->mAlpha = 0.0f;
            }
            break;
        case kFadeRunning:
            if (!creature->mHasView) {
                mFadeState = kFadeHidden;
            } else {
                creature->mFlagsB58 |= 0x800;
                if (creature->mpOverheadEffect) {
                    const float seconds = (float)(u32)deltaMs * 0.001f;
                    const float fullAlpha = ((SP::cSPCreatureBase*)creature)->IsStealthed() ? 0.2f : 1.0f;
                    mFadeTime += seconds;
                    float& alpha = creature->mpOverheadEffect->mAlpha;
                    alpha = Lerp(0.0f, fullAlpha, SseClamp01(mFadeTime * (1.0f / 3.0f)));
                    if (alpha >= fullAlpha) {
                        if (!((SP::cSPCreatureBase*)creature)->IsStealthed())
                            creature->mFlagsB58 &= ~0x800u;
                        mFadeState = kFadeDone;
                    }
                }
            }
            break;
        case kFadeDone:
            if (!creature->mHasView)
                mFadeState = kFadeHidden;
            break;
        }
    }

    if (!inCreatureMode)
        ((SP::cCreatureView*)(SP::cCreatureView_s00e8_c120*)this)->UpdateInteractionEffects();
}

// globals this file uses, with the values the game starts with
u32 g_15a881c = 0xe1c1bb56u;  // 0x015a881c
Vec3 gZeroVec;  // 0x016c4bd8
extern "C" float gLodMidSq = 22500.0f;  // 0x015a8808
