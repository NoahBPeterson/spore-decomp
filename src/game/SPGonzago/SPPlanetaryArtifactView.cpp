// src/game/SPGonzago/SPPlanetaryArtifactView.cpp -- migrated from slice(s) s00e8ffa0, s00e90e00 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPPlanetaryArtifactView.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" float DAT_01485720;             // 0x01485720  (1.0f)
extern float g_thr;             // 0x01485378
float g_defR = 0.0f;            // 0x016c5a60
float g_defG = 0.0f;            // 0x016c5a64
float g_defB = 0.0f;            // 0x016c5a68
#include <math.h>
#include "SP/cCommodityNode.h"
#include "SP/cGameNounManager.h"
#include "SP/cPlanetModel.h"
#include "SP/cSpatialObject.h"
#include <float.h>
#include <new>
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameTimeManager.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
namespace SP { class cIModelWorld; }
namespace SP { SP::cIModelWorld* GonzagoModelWorld(); }  // 0x00b3d520
namespace SP { class cEmpire; }
namespace SP { SP::cEmpire* GetPlayerEmpire(); }  // 0x01021300
namespace EA { namespace ResourceMan { class Key; } }
#include "Simulator/cSpatialObjectView.h"
#include "cSPTransform.h"
#include "SP/DirtyState.h"
#include "EA/Swarm/cIEffectsManager.h"
#include "EA/Swarm/cIVisualEffect.h"
struct cSPVector3;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    void GetCameraLocationInfo(cSPVector3*, cSPVector3*, cSPVector3*, cSPVector3*) const;  // 0x007c3d30
}; }
namespace SP { class cGameTimeManager; }
namespace SP { ::SP::cGameTimeManager* GameTimeManager(); }  // 0x00b3d380
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel* PlanetModel(); }  // 0x00b3d350
namespace SP { class cIApp; }
namespace SP { ::SP::cIApp* App(); }  // 0x0067dd10
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// ---- items of slice s00e90e00 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_k13f6a30;        // 0x013f6a30
float g_k13f9428 = 0.001f;        // 0x013f9428
float g_k13f26dc = 0.33333334f;        // 0x013f26dc
static inline uint32_t id(const char* s) { return EA::Hash::FNV1_String8(s, 0x811c9dc5, 1); }
struct PlanetModelOps {
    void* DirectionToSurfacePosition(const void* pDir, const void* pPos);  // 0x00b815a0 (ecx=planet model, ret 8)
};
struct GameTimeOps {
};
extern "C" void* __cdecl AppModeSpace() throw(...);                                       // 0x00fd9c60
struct EmpireOps {
    Vector3 GetColor();  // 0x00c32cd0 (ecx=empire, V3 returned through a hidden pointer)
};
struct ViewerOps {
};
#define VF(o, off)  (*(void**)(*(char**)(o) + (off)))
struct cModel {
    void*    mpObj;        // +0x00
    union {
        uint32_t mFlags;       // +0x04 (dword view)
        uint8_t  mFlagBytes[4];// +0x04 (byte view)
        struct { uint32_t mPadBit : 15; uint32_t mwFlagF : 1; };  // bit 15
        struct { uint32_t mPadBit2 : 14; uint32_t mwFieldE : 1; }; // bit 14
        struct { unsigned char mbFlag0 : 1; };                    // bit 0 (byte unit)
    };
    uint16_t mField08;     // +0x08
    uint16_t mField0a;     // +0x0a
    uint8_t  pad_0c[0x0c];
    float    mField18;     // +0x18
    uint8_t  pad_1c[0x24];
    uint32_t mRefCount;    // +0x40
    uint8_t  pad_44[0x08];
    Vector3       mColor;       // +0x4c
    float    mField58;     // +0x58
    uint8_t  pad_5c[0x30];
    float    mField8c;     // +0x8c
    uint8_t  pad_90[0x63c - 0x90];
    uint32_t mField63c;    // +0x63c
    uint32_t mField640;    // +0x640
    float    mField644;    // +0x644
    float    mField648;    // +0x648
    uint8_t  pad_64c[0x0c];
    uint32_t mField658;    // +0x658
    uint8_t  mbField65c;   // +0x65c
    uint8_t  mbField65d;   // +0x65d
    uint8_t  pad_65e[0x02];
    float    mField660;    // +0x660
};
struct cSpatialObject;
class cViewA {
public:
    virtual void v00();

    cViewA();                                   // 0x00e915d0
    ~cViewA();                                  // 0x00e915f0

    bool  GetFlag0();                           // 0x00e91400
    void  Update_916a0(int a, int b);           // 0x00e916a0
    void  SetModelFlag(bool b);                 // 0x00e91ba0
    void  SetFlag0(bool b);                     // 0x00e91bd0
    bool  GetFlagF();                           // 0x00e91bf0

    uint32_t mField04;                          // +0x04
    uint32_t mField08;                          // +0x08
    cSpatialObject* mpObject;                   // +0x0c
    void*    mpField10;                         // +0x10
    cModel*  mModel;                            // +0x14
    uint32_t mField18;                          // +0x18
};
class cSpatialObjectView {
public:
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
    virtual void* v28(void*, void*);            // +0x28
    virtual cModel* GetModel();                 // +0x2c
    virtual void* GetTransform();               // +0x30

    void  HandleSimulationUpdate(int a, int b); // 0x00e92ca0

    void  Update_90e00(int a, int b);           // 0x00e90e00
    cSpatialObjectView* MakeView_91060(void* gamedata);  // 0x00e91060
    cSpatialObjectView* MakeView_911f0(void* gamedata);  // 0x00e911f0
    cViewA* MakeView_91990(void* gamedata);              // 0x00e91990

    cSpatialObject* mpObject;                   // +0x0c
    void*    mpObjectCombatant;                 // +0x10
    uint8_t  mField14;                          // +0x14
    char     pad_15[3];
    Vector3       mColor;                            // +0x18
};
class cDamageView : public cSpatialObjectView {
public:
    void HandleSimulationUpdate_91190(int a, int b);
};
// ---- items of slice s00e90e00 end

// ---- items of slice s00e8ffa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_14869f0[];
typedef unsigned char      u8;
typedef unsigned int       u32;
namespace SP {
class cSpatialObjectView_s00e8_ffa0 {
public:
    void** mVTable;                    // +0x00
    void*  mpPrev;                     // +0x04
    void*  mpNext;                     // +0x08
    void*  mpObject;                   // +0x0c
    void*  mpObjectCombatant;          // +0x10
    u8     mField14;                   // +0x14
    u8     mPad15[3];
    Vector3   mColor;                     // +0x18
    u32    mKeyType;                   // +0x24
    u32    mKeyGroup;                  // +0x28
    u32    mKeyInstance;               // +0x2c
    u8     mField30;                   // +0x30
    u8     mField31;                   // +0x31
    u8     mField32;                   // +0x32
    u8     mPad33;                     // +0x33

    cSpatialObjectView_s00e8_ffa0();              // 0x00e92af0
    void BaseCtor();                   // 0x00e92af0
    void HandleSimulationUpdate(int a, int b);   // 0x00e92ca0
};
}
namespace SP {
class cPlanetaryArtifact : public cSpatialObjectView_s00e8_ffa0 {
public:
    cPlanetaryArtifact();
};
}
using SP::cSpatialObjectView_s00e8_ffa0;
using SP::cPlanetaryArtifact;
// ---- items of slice s00e8ffa0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
Vector3* __cdecl GetPropertyV3a(Vector3* out, uint32_t group, int a, uint32_t prop, Vector3 def);  // 0x00e91410 (stays in the slice: not this object's)

// @ 0x00e90d80
SP::cPlanetaryArtifact::cPlanetaryArtifact()
: cSpatialObjectView_s00e8_ffa0()
{
    Vector3 c = { 1.0f, 1.0f, 1.0f };
    mVTable = (void**)g_14869f0;
    mColor = c;
}


// @ 0x00e90e00
void cSpatialObjectView::Update_90e00(int a, int b)
{
    cModel* model = GetModel();
    float f1c = model ? model->mField18 : DAT_01485720;
    HandleSimulationUpdate(a, b);

    cSpatialObject* o = mpObject;
    cModel* m = 0;
    if (o != 0)
        m = (cModel*)((void*(__thiscall*)(void*, uint32_t))VF(o, 0xb8))(o, 0x2dd8c33);

    if (model == 0)
        return;

    float f3c = DAT_01485720;
    if (m->mField648 > g_thr)
        f3c = m->mField648;

    float xmm1 = f3c;
    if (m->mbField65d != 0) {
        float ax = ((float*)AppModeSpace())[0x138 / 4];
        float ay = ((float*)AppModeSpace())[0x13c / 4];
        if (m->mField644 > g_thr)
            ay = m->mField644;

        void* g = SP::App();
        void* q = ((void*(__thiscall*)(void*))VF(g, 0x50))(g);
        void* r = ((void*(__thiscall*)(void*))VF(q, 0x1c))(q);
        Vector3 pv;
        if (r != 0)
            ((SP::cViewer*)r)->GetCameraLocationInfo((cSPVector3*)&pv, 0, 0, 0);
        Vector3 w;
        w.x = pv.x;
        w.y = pv.y;
        w.z = pv.z;
        float* c0 = (float*)((PlanetModelOps*)SP::PlanetModel())->DirectionToSurfacePosition(&w, &pv);
        float dx = f1c - c0[0];
        float dy = ay - c0[1];
        float dz = pv.z - c0[2];
        float dist = (float)sqrt((double)(dx * dx + dy * dy + dz * dz));
        if (dist > ax)
            xmm1 = ay * f3c;
        else
            xmm1 = f3c;
    }

    float xmm0 = m->mField660;
    if (xmm0 >= 0.0f) {
        xmm0 = xmm0 * xmm1;
        xmm1 = xmm0;
    }
    float t = ((float)a) * g_k13f6a30;
    if (t < 0.0f) t = 0.0f;
    if (t > 1.0f) t = 1.0f;
    xmm0 = xmm1;
    model->mField0a++;
    model->mField18 = xmm0;

    if (m->mField640 != 0) {
        unsigned __int64 now = ((SP::cGameTimeManager*)SP::GameTimeManager())->GetTimeAtStartOfFrame();
        unsigned old = m->mField640;
        unsigned cur = (unsigned)(now / 1000);   // 64-bit unsigned divide (the C runtime's _aulldiv)
        if (old < cur) {
            unsigned d = cur - old;
            if (d >= 0x129) {
                float v2 = (float)b * g_k13f9428 * g_k13f26dc;
                model->mField58 = model->mField58 - v2;
            }
        }
    }
}

void* operator new(unsigned int size, const char* name, int flags, unsigned debugFlags, const char* file, int line) throw(...);   // 0x00f473a0
struct ViewKey { uint32_t mInstance, mType, mGroup; };
#define VCALL4(R, o, off, T1, a1, T2, a2, T3, a3, T4, a4) \
    ((R (__thiscall*)(void*, T1, T2, T3, T4))VF(o, off))((void*)(o), (a1), (a2), (a3), (a4))
static __forceinline Vector3 WhiteColor()
{
    Vector3 c;
    c.x = 1.0f;
    c.y = 1.0f;
    c.z = 1.0f;
    return c;
}
// the views of a tool object and of a planetary artifact: a plain view, white to start with
class cToolObjectView : public Simulator::cSpatialObjectView {
public:
    cToolObjectView() { (Vector3&)mColor = WhiteColor(); }
};
class cPlanetaryArtifactView : public Simulator::cSpatialObjectView {
public:
    cPlanetaryArtifactView() { (Vector3&)mColor = WhiteColor(); }
};
// @ 0x00e91060
cSpatialObjectView* cSpatialObjectView::MakeView_91060(void* gamedata)
{
    cToolObjectView* v = new("Simulator/cToolObjectView", 0, 0, 0, 0) cToolObjectView();

    void* o = gamedata ? ((void*(__thiscall*)(void*, uint32_t))VF(gamedata, 0xc))(gamedata, 0x4e3faaf) : 0;
    if (o == 0)
        return 0;

    void* spatial = (char*)o + 0x34;
    const ViewKey key = *((const ViewKey*(__thiscall*)(void*))VF(spatial, 0x98))(spatial);
    (ViewKey&)v->mField24 = key;
    VCALL4(void, v, 0x28, void*, gamedata, void*, SP::GonzagoModelWorld(), const ViewKey*, &key, Vector3*, (Vector3*)&((Simulator::cSpatialObjectView*)this)->mColor);

    cModel* m = (cModel*)v->GetModel();
    if (m != 0) {
        ((cSPTransform*)&m->mField08)->SetScale(1.0f);
        m->mFlags |= 4;
        m->mColor = ((EmpireOps*)SP::GetPlayerEmpire())->GetColor();
    }
    return (cSpatialObjectView*)v;
}

// @ 0x00e91190
void cDamageView::HandleSimulationUpdate_91190(int a, int b)
{
    HandleSimulationUpdate(a, b);

    cModel* m = GetModel();
    if (m == 0)
        return;
    uint32_t fl = m->mFlags;
    bool on = ((fl >> 0xe) & 1) != 0;
    if (!on)
        return;
    float dmgDist = m->mField8c;
    if (dmgDist > g_thr)
        ((Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(0, 0);
    else
        ((Simulator::cSpatialObjectView*)this)->SetAnimationsRunning(1, 0);
}

namespace SP { EA::Swarm::cIEffectsManager* EffectsManager(); }                          // 0x0067ddd0
#define VCALL0(R, o, off) ((R (__thiscall*)(void*))VF(o, off))((void*)(o))
typedef rw::math::fpu::Matrix33Template<float, 0> ViewMatrix;
typedef rw::math::fpu::QuaternionTemplate<float, 0> ViewQuaternion;
struct XformMsg {   // 0x38 bytes, a cSPTransform
    uint16_t mFlags;
    uint16_t mModCount;
    float mTranslation[3];
    float mScale;
    rw::math::fpu::Matrix33Template<float, 0> mRotation;
    XformMsg();                                                                        // 0x00434040
};
struct AutoRefCount { EA::Swarm::cIVisualEffect* mpObject; AutoRefCount* AsPPTypeParam(); };   // 0x00a16f40
struct EffectRef : AutoRefCount {
    EffectRef() { mpObject = 0; }
    ~EffectRef() { if (mpObject) VCALL0(void, mpObject, 4); }
};
extern "C" bool __cdecl GetPropertyAsKey_006a1250(void* list, uint32_t id, ViewKey* key) throw(...);   // 0x006a1250
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); }   // 0x0059c190
#define VCALL1(R, o, off, T1, a1) ((R (__thiscall*)(void*, T1))VF(o, off))((void*)(o), (a1))
struct ArtifactModel {               // the artifact itself
    uint8_t  mPad00[0x63c];
    void*    mpProperties;           // +0x63c
    uint8_t  mPad640[0x18];
    uint32_t mState;                 // +0x658
    uint8_t  mbHidden;               // +0x65c
};
static __forceinline bool IsShownState(uint32_t state) { switch (state) { case 4: case 5: return true; default: return false; } }
// @ 0x00e911f0
cSpatialObjectView* cSpatialObjectView::MakeView_911f0(void* gamedata)
{
    cPlanetaryArtifactView* v = new("Simulator/cPlanetaryArtifactView", 0, 0, 0, 0) cPlanetaryArtifactView();

    ArtifactModel* const artifact = (ArtifactModel*)(gamedata ? VCALL1(void*, gamedata, 0xc, uint32_t, 0x2dd8c33) : 0);
    if (artifact == 0)
        return 0;

    void* spatial = (char*)artifact + 0x34;
    (ViewKey&)v->mField24 = *VCALL0(const ViewKey*, spatial, 0x98);
    VCALL4(void, v, 0x28, void*, gamedata, void*, SP::GonzagoModelWorld(), const ViewKey*, (const ViewKey*)&v->mField24, Vector3*, (Vector3*)&((Simulator::cSpatialObjectView*)this)->mColor);

    cModel* m = (cModel*)v->GetModel();
    if (m != 0) {
        ((cSPTransform*)&m->mField08)->SetScale(1.0f);
        m->mFlags |= 2;
    }

    if (!artifact->mbHidden && IsShownState(artifact->mState)) {
        ViewKey key;
        key.mInstance = 0;
        key.mType = 0;
        key.mGroup = 0;
        void* const properties = artifact->mpProperties;
        if (GetPropertyAsKey_006a1250(properties, 0x4ff6215, &key) && key.mInstance != 0) {
            EffectRef effect;
            if (SP::EffectsManager()->CreateVisualEffect(key.mInstance, 0, (EA::Swarm::cIVisualEffect**)effect.AsPPTypeParam())) {
                XformMsg message;
                ((DirtyState*)&message)->SetKey(*VCALL0(const DirtyStateKey*, spatial, 0x2c));
                ViewMatrix rotation;
                SP::Matrix3FromQuaternion(&rotation, *VCALL0(const ViewQuaternion*, spatial, 0x30));
                message.mRotation = rotation;
                message.mFlags |= 2;
                message.mModCount++;
                effect.mpObject->SetSourceTransform((const EA::Swarm::cTransform&)message);
                effect.mpObject->Start((EA::Swarm::cIVisualEffect::tTransitionType)0);
            }
        }
    }
    return (cSpatialObjectView*)v;
}

// globals this file uses, with the values the game starts with
float g_thr = 0.0f;  // 0x01485378
