// src/game/SPGonzago/SPGameBundleView.cpp -- migrated from slice(s) s00e8c120 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameBundleView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cAnimatingCreature.h"
#include "SP/cPlanetModel.h"
#include "SP/cPropertyList.h"
#include "SP/GonzagoAccessor.h"
#include "SP/cGameNounManager.h"
#include "SP/cSPCreatureCitizen.h"
#include "SP/cSpatialObject.h"

// unnamed retail callees and globals (address in the comment)
extern "C" char g_1486518[];      // vtable of Simulator::cBundleView
extern float kEffectNearDist;      // 0x01581338
static const float kOneF = 1.0f;                // 0x01485720  1.0f
#include <math.h>
#include "EA/UTFWin/Transform.h"
#include "SP/cSPCreatureBase.h"
#include "EA/ResourceMan/Key.h"
struct cIVisualEffect_s00c3_5d10 {  // defined in SPGonzago/SmallFunctions.cpp
    bool IsInView();  // 0x00c35d10
};
struct Tribe;
bool __fastcall FUN_00c8e870(Tribe*);  // 0x00c8e870
struct SpatialA {  // defined in SPGonzago/_at_00c80000.cpp
    void SetValue(float);  // 0x00c88530
};
namespace SP { class cBundleManager; }
namespace SP { ::SP::cBundleManager* BundleManager(); }  // 0x00b3d2b0
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager* NounManager(); }  // 0x00b3d300
using EA::UTFWin::Transform;

// ---- items of slice s00e8c120 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned short     u16;
typedef unsigned int       u32;
void* operator new(u32 size, u32 tag, int a, int b, int c, int d);
void* operator new(u32 size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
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
extern float kEffectNearDist;      // 0x01581338
extern u32   kFadeTableA;          // 0x01486408
extern u32   kFadeTableB;          // 0x01486498
struct cGroundEditorRes_00ac79d0 {  // defined in SPGonzago/SPCityVisualizer.cpp
    void* getContainer();         // 0x00ac79d0
};
void  FUN_00e92af0();              // 0x00e92af0
struct cSPCreatureBase {  // defined in SPGonzago/SPCreatureCitizen.cpp
    void FUN_00c22870();                          // 0x00c22870
};
struct cEffectViewBase {                         // the view class cEffectView extends
    void FUN_00e92ca0(int a, int b);              // 0x00e92ca0, its update handler
};
extern u32   kEffectViewVtbl;      // 0x01486518
static u32 kFadeConstLit = 0xb4b1178d;
union Int3 { int i; int v; };
struct cEffectRef {
    virtual void AddRef();            // slot 0 (+0): retail 0x00a02c30
    virtual void Release();           // slot 1 (+4): retail 0x00a05270
    char pad[0x34 - 4];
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
    virtual void SetScale(float scale);           // slot 16 (+0x40)
    char pad[0x7c - 4];
    float mDesiredScale;                          // +0x7c
};
struct cIVisualEffect : cEffectRef {
    cTransform34 mSpatial;                        // +0x34
    char pad2[0x128 - 0xb4];
    struct cEffectParam* mp128;       // +0x128
    int   m12c;                       // +0x12c
    int   m130;                       // +0x130
    char pad3[0x180 - 0x134];
    struct cEffectState* mpState;     // +0x180
    void SetShown(int b);             // 0x00a047d0
    int  GetLevel();                  // 0x00a02bd0
    u32   FUN_00c35b60();             // 0x00c35b60
};
struct cEffectState { int pad; u32 mFlags; };   // +4: bit0 "interactable", bit14, bit18
struct cEffectParam : SP::cSPCreatureCitizen {
    void FUN_00c23300(const void* c, int f);      // 0x00c23300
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
    bool IsDirty() const { return mDirty; }
    bool ConsumeDirty() { if (mDirty) { mDirty = false; return true; } return false; }
    void ClearNeedsNameEffect() { mStateFlags &= ~0x800u; }
    bool NeedsNameEffect() const { return (mStateFlags & 0x800) != 0; }
    void FUN_00c89d60(Transform* t);              // 0x00c89d60
    void FUN_00c8aa60();                          // 0x00c8aa60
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

    void SetLOD(int lod);                         // 0x00c0c300
    const Vec3* GetBasePosition();                // 0x00c0e580
    bool FUN_00c0c130();                          // 0x00c0c130
    bool FUN_00c0c0e0();                          // 0x00c0c0e0
    void SetEffectParam(bool v, u32 hash, u32 id);   // 0x00c201a0
    cMsgTarget* FindEffect(u32 id);               // 0x00c14e70
    void KillEffect(u32 id, int flag);            // 0x00c17350
    void CreateEffect(u32 hash, u32 id);          // 0x00c1d400
    bool IsInView();                              // 0x00c35d10
    u32  FUN_00c35b60();                          // 0x00c35b60
    float FUN_00c41ec0();                         // 0x00c41ec0
    cTransform34* mp34;                           // +0x34
};
namespace SP {
class cEffectView {
public:
    virtual void v0();
    virtual void HandleUpdate(int a, int b);      // slot 1 (+4)
virtual void v2();
    virtual cAnimatingCreature_s00e8_c120* GetData();        // slot 3 (+0xc)
    virtual void SetShown(bool b);                // slot 4 (+0x10)
    virtual bool IsShown();                       // slot 5 (+0x14)
    virtual void SetActive(bool b);               // slot 6 (+0x18)
    virtual bool IsActive();                      // slot 7 (+0x1c)
    virtual void v8();
    virtual void v9();
    virtual void SetParameters(cAnimatingCreature_s00e8_c120* creature,
                               SP::cIModelWorld* context, const void* fade, const Vec3* scale); // +0x28

    char pad0[8];
    cAnimatingCreature_s00e8_c120* mpCreature;               // +0x0c
    cIVisualEffect* mpEffect;                     // +0x10
    bool mbActive;                                // +0x14
    char pad1[3];
    Vec3  mVec;                                   // +0x18
    EA::ResourceMan::Key mFadeKey;                // +0x24
    u32   m30;                                    // +0x30
    u32   m34;                                    // +0x34
    u32   m38;                                    // +0x38
    u32   m3c;                                    // +0x3c

    void SetTrackedEffect(cAnimatingCreature_s00e8_c120* c); // 0x00e8c9a0
    cEffectView* Initialize();                    // 0x00e8cc90
    EA::ResourceMan::Key ComputeFade(void* c);
    cEffectView* CreateFor(cAnimatingCreature_s00e8_c120* c);                  // 0x00e8cec0
    void HandleMessage(int a, int b);             // 0x00e8cf50
};
}
// ---- items of slice s00e8c120 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern u32   kFadeTableA;          // 0x01486408
extern u32   kFadeTableB;          // 0x01486498
extern u32   kEffectViewVtbl;      // 0x01486518

// @ 0x00e8cc90
SP::cEffectView* SP::cEffectView::Initialize()
{
    FUN_00e92af0();
    Vec3 one;
    one.x = kOneF;
    one.y = kOneF;
    one.z = kOneF;
    mVec = one;                // +0x18
    struct Key3 { u32 a, b, c; Key3(u32 x, u32 y, u32 z) : a(x), b(y), c(z) {} };
    *(void**)this = g_1486518;   // +0x00
    *(Key3*)&mFadeKey = Key3(0x3f6368f1, 0, 0x5c4fce4c);   // +0x24
    m34 = 0;                   // +0x34
    m38 = 1;                   // +0x38
    m3c = 0;                   // +0x3c
    return this;
}

struct cEffectSource {                                     // what c is: slot 3 returns its effect
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual cIVisualEffect* GetEffect(u32 type);           // slot 3 (+0xc)
};
struct cParamObject {                                      // what mp128 is: slot 5 is its cast
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void* Cast(u32 type);                          // slot 5 (+0x14)
};

// @ 0x00e8cd30
EA::ResourceMan::Key SP::cEffectView::ComputeFade(void* c)
{
    EA::ResourceMan::Key result;

    cIVisualEffect* fx = c ? ((cEffectSource*)c)->GetEffect(0x4ffcdeda) : 0;
    if (fx)
        fx->AddRef();

    int a = fx->m12c;
    int b = fx->FUN_00c35b60();
    int mode = fx->m130;

    if (m34 == (u32)a && m38 == (u32)b && m3c == (u32)mode) {
        result = mFadeKey;
    } else {
        m34 = (u32)a;
        m38 = (u32)b;
        m3c = (u32)mode;

        cParamObject* p1 = (cParamObject*)fx->mp128;
        void* v1 = p1 ? p1->Cast(0x4f176642) : 0;
        cParamObject* p2 = (cParamObject*)fx->mp128;
        void* v2 = p2 ? p2->Cast(0x4f396a66) : 0;

        cEffectParam* param = fx->mp128;
        if (param == ((cGroundEditorRes_00ac79d0*)SP::BundleManager())->getContainer())
            v2 = SP::NounManager()->GetPlayerTribe();

        if (((v1 && !((SP::cSPCreatureBase*)v1)->IsCarnivore()) || (v2 && !FUN_00c8e870((Tribe*)v2))) && a == 3)
            a = 0;

        u32 sel = 0;
        if (mode == 1) {
            if (a <= 4 && b <= 6)
                sel = (&kFadeTableA)[(a * 7) + b];
        } else {
            sel = (&kFadeTableB)[b + a * 4];
        }

        result = EA::ResourceMan::Key(sel, mFadeKey.mType, 0xb4b1178d);
    }
    fx->Release();
    return result;
}

// @ 0x00e8cec0
SP::cEffectView* SP::cEffectView::CreateFor(cAnimatingCreature_s00e8_c120* c)
{
    void* memory = operator new(sizeof(cEffectView), "Simulator/cBundleView", 0, 0, 0, 0);
    cEffectView* view;
    if (memory)
        view = ((cEffectView*)memory)->Initialize();
    else
        view = 0;

    Vec3& scale = mVec;
    const float one = kOneF;
    scale.x = one;
    scale.y = one;
    scale.z = one;
    Vec3& cachedFade = *(Vec3*)&mFadeKey;
    mFadeKey = ComputeFade(c);
    view->SetParameters(c, SP::GonzagoModelWorld(), &cachedFade, &scale);
    return view;
}

static inline bool SameKey(const EA::ResourceMan::Key& a, const EA::ResourceMan::Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// @ 0x00e8cf50
void SP::cEffectView::HandleMessage(int a, int b)
{
    ((cEffectViewBase*)this)->FUN_00e92ca0(a, b);

    SP::cSpatialObject* object = (SP::cSpatialObject*)mpCreature;
    cIVisualEffect* fx = object ? (cIVisualEffect*)object->AsInterface((EA::COM::InterfaceId)0x4ffcdeda) : 0;
    if (fx)
        fx->AddRef();

    SetActive(!((cIVisualEffect_s00c3_5d10*)fx)->IsInView());

    if (!IsShown()) {
        if (fx)
            fx->Release();
        return;
    }

    EA::ResourceMan::Key fade = ComputeFade(fx);
    if (!SameKey(fade, mFadeKey)) {
        cParamObject* p = (cParamObject*)fx->mp128;
        cEffectParam* param = p ? (cEffectParam*)p->Cast(0x4f176642) : 0;
        if (param && param->GetBundleAttach() == 1)
            ((::cSPCreatureBase*)param)->FUN_00c22870();

        if (kEffectNearDist > fx->mSpatial.mDesiredScale)
            ((SpatialA*)&fx->mSpatial)->SetValue(kEffectNearDist);
        else
            (&fx->mSpatial)->SetScale(kEffectNearDist);
        mFadeKey = fade;
        SetParameters(GetData(), SP::GonzagoModelWorld(), &mFadeKey, &mVec);

        if (param && param->GetBundleAttach() == 1)
            param->FUN_00c23300(fx, -1);
    }

    if (fx)
        fx->Release();
}

// globals this file uses, with the values the game starts with
u32 kFadeTableA = 0;  // 0x01486408
u32 kFadeTableB = 0xebe8b74bu;  // 0x01486498
float kEffectNearDist = 0.0f;  // 0x01581338
