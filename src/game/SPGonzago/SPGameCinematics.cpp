#include <intrin.h>
extern "C" float g_1471064;
// src/game/SPGonzago/SPGameCinematics.cpp -- migrated from slice(s) s00eb1e80 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGameCinematics.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "sse_helpers.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cDirectPropertyList.h"
#include "SP/GonzagoSystems.h"
extern "C" void* g_14426a0[];
extern "C" void* g_13eb394[];
extern "C" char g_13ec458[];
extern const float gkSettleTime;
extern "C" char vtbl_cILayer[];
extern "C" char vtbl_IHandlerRC[];
extern "C" char vtbl_cEditorResource[];
struct Sim {  // defined in SPGonzago/_at_00ad79d0.cpp
    void goStop();  // 0x00ad7dc0
    void goExit();  // 0x00ad7df0
};
struct cPlanetModel {  // defined in SPGonzago/_at_00b80000.cpp
    void Shutdown();  // 0x00b8c0f0
};
struct cPlanetModel_s00b8_c330 {  // defined in SPGonzago/SPCreatureModeStrategy.cpp
    void UpdateMinimap(int, int, int);  // 0x00b8c330
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>*, rw::math::fpu::Vector3Template<float, 0> const*); }  // 0x00449c20
namespace SP { class cILightingManager; }
namespace SP { ::SP::cILightingManager* LightingManager(); }  // 0x0067dd90
namespace SP { class cIAppStateManager; }
namespace SP { ::SP::cIAppStateManager* StateManager(); }  // 0x0067dd20
namespace SP { class cGamePersistenceManager; }
namespace SP { ::SP::cGamePersistenceManager* GamePersistenceManager(); }  // 0x00b3d340

// unnamed retail callees and globals (address in the comment)
float __fastcall QuadOneMinusSplit(int self, int dummy);                    // 0x00fb7b30 QuadSetSplit
extern "C" int   __fastcall FUN_00fb7bf0(void* self, int dummy);                    // 0x00fb7bf0 QuadSetHeight
extern "C" int   __fastcall FUN_00fbcc20(void* self, int dummy, float f);           // 0x00fbcc20 SetTemperature (declared int so eax survives the call)
extern "C" int   __fastcall FUN_00fbacb0(void* self, int dummy);                    // 0x00fbacb0 (declared int so eax survives the call)
extern "C" void  __fastcall FUN_006a1910(void* self, int dummy, int key, float v);  // 0x006a1910 SetFloatProperty
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }

// ---- items of slice s00eb1e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  Renderer_0067dd50() throw(...);                          // 0x0067dd50
extern "C" int  EffectsRenderer() throw(...);                          // 0x0067de00
void FUN_00ad7df0();                          // 0x00ad7df0
void FUN_00ad7dc0();                          // 0x00ad7dc0
void FUN_00b8c0f0();                          // 0x00b8c0f0
extern "C" void FUN_00eb7010() throw(...);                          // 0x00eb7010
float __fastcall QuadOneMinusSplit(int self, int dummy);                    // 0x00fb7b30 QuadSetSplit
extern "C" int   __fastcall FUN_00fb7bf0(void* self, int dummy);                    // 0x00fb7bf0 QuadSetHeight
extern "C" int   __fastcall FUN_00fbcc20(void* self, int dummy, float f);           // 0x00fbcc20 SetTemperature (declared int so eax survives the call)
extern "C" int   __fastcall FUN_00fbacb0(void* self, int dummy);                    // 0x00fbacb0 (declared int so eax survives the call)
extern "C" void  __fastcall FUN_006a1910(void* self, int dummy, int key, float v);  // 0x006a1910 SetFloatProperty
struct IVtbl10 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
virtual void v9();
    virtual void m(int a);
};
struct IVtbl6 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
    virtual void m(int a);
};
struct CPlanetModel { };  // 0x00b8c330
struct CTriggerImpl {                                       // object embedded at TriggerMgr+4
    virtual void v0();  virtual void v1();  virtual void v2();  virtual void v3();
    virtual void v4();  virtual void v5();  virtual void v6();  virtual void v7();
    virtual void v8();  virtual void v9();  virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13();
    virtual void Update(int a, int b);                      // +0x38
};
struct B0    { };
struct cTimelineModeStarter { int FUN_00b26710(); };
struct BStop { };
struct B8    { };
namespace SP {
class cGameCinematicsAppMode { public:
    void* mpAppModeVtable;
    void* mpResourceVtable;
    void* mpInterfaceVtable;
    void* mpHandlerVtable;
    void* mpAppHandlerVtable;
    unsigned mRefCount;
    void* mpTimeline;
    void* mpCamera;
    void* mpTerrain;
    float mTargetFade;
    float mCurrentFade;
    float mFadeDelta;
    float mFadeStep;
    float mTargetScale;
    float mCurrentScale;
    float mScaleDelta;
    float mScaleStep;
    float mElapsedTime;
    char pad48[0x100 - 0x48];
    bool OnKeyDown(int k, int v);                       // 0x00eb2370
    void HandleSimulationUpdate(float a, float b);      // 0x00eb23d0
    unsigned AsInterface(int id);                       // 0x00eb2440
    void DtorBody();                                    // 0x00eb2470
    bool Init(int* p);                                  // 0x00eb2520
    bool Shutdown();                                    // 0x00eb25d0
    unsigned HandleMessage(unsigned msg, unsigned a2);  // 0x00eb2600
    cGameCinematicsAppMode* CtorBody();                 // 0x00eb28e0
    bool Activate();                                    // 0x00eb2990
    void Deactivate();                                  // 0x00eb2c70
    bool ReadResource(void* a1, void* a2, int a3, int a4); // 0x00eb20d0
};
}
typedef void*  (__thiscall *FP0)(void*);
typedef void*  (__thiscall *FP1)(void*, int);
typedef void*  (__thiscall *FP2)(void*, int, int);
typedef void*  (__thiscall *FP3)(void*, int, int, int);
typedef void*  (__thiscall *FPf)(void*, float);
typedef int    (__thiscall *FI0)(void*);
typedef int    (__thiscall *FI3)(void*, int, int, void*);
typedef void   (__thiscall *FV0)(void*);
typedef void   (__thiscall *FV1)(void*, int);
typedef void   (__thiscall *FV2)(void*, int, int);
typedef void   (__thiscall *FV3)(void*, int, int, int);
#define VT(o)         (*(void***)(o))
#define PLANETMODEL() ((int)SP::PlanetModel())
// ---- items of slice s00eb1e80 end

// @ 0x00eb2370
namespace SP {
bool cGameCinematicsAppMode::OnKeyDown(int k, int v)
{
    if (k == 0x4d) {
        if (v == 2) {
            int* p = (int*)SP::StateManager();
            ((IVtbl10*)p)->m(0x2b7a0311);
            return true;
        }
    } else if (k == 0x1b && v == 0) {
        ((Sim*)SP::TribeRelationshipManager())->goExit();
        ((cTimelineModeStarter*)SP::GamePersistenceManager())->FUN_00b26710();
        return true;
    }
    return false;
}
}  // namespace SP

// @ 0x00eb23d0
namespace SP {
void cGameCinematicsAppMode::HandleSimulationUpdate(float a, float b)
{
    int iVar1 = SseRoundToInt(b * 1000.0f);
    int iVar2 = SseRoundToInt(a * 1000.0f);
    int trigger = (int)SP::TribeRelationshipManager();
    ((CTriggerImpl*)(trigger + 4))->Update(iVar1, iVar2);
    ((cPlanetModel_s00b8_c330*)PLANETMODEL())->UpdateMinimap(iVar1, 0, 0);
}
}  // namespace SP

// @ 0x00eb2440
namespace SP {
unsigned cGameCinematicsAppMode::AsInterface(int id)
{
    if (id != (int)0xae9cb0fa && id != (int)0xee3f516e && id != 0x2f009dd0)
        return 0;
    char* pOwner = (char*)this - 4;
    return pOwner ? (unsigned)this : 0;
}
}  // namespace SP

extern "C" char g_14885c0[];
extern "C" char g_14885a0[];
extern "C" char g_1488590[];
extern "C" char g_1488580[];
extern "C" char g_1488570[];
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x00eb2470
namespace SP {
void cGameCinematicsAppMode::DtorBody()
{
    char* s = (char*)this;
    *(unsigned*)(s + 0x00) = (unsigned)g_14885c0;
    *(unsigned*)(s + 0x04) = (unsigned)g_14885a0;
    *(unsigned*)(s + 0x08) = (unsigned)g_1488590;
    *(unsigned*)(s + 0x0c) = (unsigned)g_1488580;
    *(unsigned*)(s + 0x10) = (unsigned)g_1488570;
    _ReadWriteBarrier();
    void* p20 = *(void**)(s + 0x20);
    if (p20) ((FV0)VT(p20)[1])(p20);
    void* p1c = *(void**)(s + 0x1c);
    if (p1c) ((FV0)VT(p1c)[1])(p1c);
    void* p18 = *(void**)(s + 0x18);
    if (p18) ((FV0)VT(p18)[1])(p18);
    *(unsigned*)(s + 0x10) = (unsigned)g_13ec458;
    *(unsigned*)(s + 0x0c) = (unsigned)((char*)g_13eb394);
    *(unsigned*)(s + 0x08) = (unsigned)vtbl_cEditorResource;
    *(unsigned*)(s + 0x04) = (unsigned)vtbl_cEditorResource;
    *(unsigned*)(s + 0x00) = (unsigned)vtbl_cEditorResource;
}
}  // namespace SP

// @ 0x00eb2520
namespace SP {
bool cGameCinematicsAppMode::Init(int* p)
{
    int* q = (int*)((FP0)VT(p)[0x50 / 4])(p);
    if (q)
        ((FV2)VT(q)[0x20 / 4])(q, 0x40546d5, (int)FUN_00eb7010);

    int* mm = (int*)SP::ModelManager();
    void* newM = (void*)((FP3)VT(mm)[0x14 / 4])(mm, 0x487b104, 0, 0);
    void* oldM = *(void**)((char*)this + 0x1c);
    if (newM != oldM) {
        if (newM) ((FV0)VT(newM)[0])(newM);
        *(void**)((char*)this + 0x1c) = newM;
        if (oldM) ((FV0)VT(oldM)[1])(oldM);
    }

    int* lm = (int*)SP::LightingManager();
    void* newL = (void*)((FP3)VT(lm)[0x18 / 4])(lm, 0x487b104, 0, 0);
    void* oldL = *(void**)((char*)this + 0x20);
    if (newL != oldL) {
        if (newL) ((FV0)VT(newL)[0])(newL);
        *(void**)((char*)this + 0x20) = newL;
        if (oldL) ((FV0)VT(oldL)[1])(oldL);
    }
    return true;
}
}  // namespace SP

// @ 0x00eb25d0
namespace SP {
bool cGameCinematicsAppMode::Shutdown()
{
    int* q;
    ((IVtbl6*)SP::ModelManager())->m(0x487b104);
    q = *(int**)((char*)this + 0x1c);
    if (q != 0) {
        *(int*)((char*)this + 0x1c) = 0;
        ((IVtbl6*)q)->v1();
    }
    return true;
}
}  // namespace SP

// @ 0x00eb2600
namespace SP {
unsigned cGameCinematicsAppMode::HandleMessage(unsigned msg, unsigned a2)
{
    (void)a2;
    if (msg == 0x49102f1 || msg == 0x462ade4) {
        float f = (msg == 0x49102f1) ? 0.5f : *(float*)0x13f9990;
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        void* t = (void*)((FPf)VT(obj)[0x10 / 4])(obj, f);
        int u = FUN_00fbcc20(t, 0, f);
        return (unsigned)u & 0xffffff00u;
    }
    if (msg == 0x4065b23) {
        FUN_006a1910((*(void**)&SP::sAppProperties), 0, 0x13d7382, *(float*)((char*)this + 0x38));
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        int u = Renderer_0067dd50();
        void* fp = *(void**)((char*)(*obj) + 0x90);
        ((FV1)fp)(obj, u);
        ((Sim*)SP::TribeRelationshipManager())->goStop();
        int ur = ((cTimelineModeStarter*)SP::GamePersistenceManager())->FUN_00b26710();
        return (unsigned)ur & 0xffffff00u;
    }
    if (msg == 0x44f1189) {
        int uv = ((cTimelineModeStarter*)SP::GamePersistenceManager())->FUN_00b26710();
        return (unsigned)uv & 0xffffff00u;
    }
    if (msg == 0x48a74e4) {
        float f = ((SP::cDirectPropertyList*)(*(void**)&SP::sAppProperties))->GetFloatProperty(0x13d7382);
        *(float*)((char*)this + 0x38) = f;
        FUN_006a1910((*(void**)&SP::sAppProperties), 0, 0x13d7382, *(float*)0x13ec4d0);
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        void* t = (void*)((FPf)VT(obj)[0x10 / 4])(obj, *(float*)0x13ef480);
        int u = FUN_00fb7bf0(t, 0);
        return (unsigned)u & 0xffffff00u;
    }
    if (msg == 0x4ebaca5) {
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        float vec[3]; vec[0] = 1.0f; vec[1] = 1.0f; vec[2] = 0.0f;
        float out[3];
        void* r = SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (rw::math::fpu::Vector3Template<float, 0> const*)vec);
        void* cr = (void*)((FP1)VT(obj)[0x10 / 4])(obj, (int)r);
        (void)cr;
        FUN_00fbacb0(r, 0);
        void* v14 = *(void**)((char*)this + 0x14);
        int u = (int)((FP1)VT(v14)[0x30 / 4])(v14, 0x4b123339);
        return (unsigned)u & 0xffffff00u;
    }
    if (msg == 0x49ce8fc) {
        void* obj = *(void**)((char*)this + 0xc);
        if (obj) {
            int b = ((FI0)VT(obj)[0x10 / 4])(obj);
            if ((unsigned char)b) {
                int u = (int)((FP1)VT(obj)[0xc / 4])(obj, 1);
                return (unsigned)u & 0xffffff00u;
            }
            return (unsigned)b & 0xffffff00u;
        }
        return msg & 0xffffff00u;
    }
    if (msg == 0x4ebac98) {
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        float vec[3]; vec[0] = 0.0f; vec[1] = 0.5f; vec[2] = 1.0f;
        float out[3];
        void* r = SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (rw::math::fpu::Vector3Template<float, 0> const*)vec);
        void* cr = (void*)((FP1)VT(obj)[0x10 / 4])(obj, (int)r);
        (void)cr;
        FUN_00fbacb0(r, 0);
        void* v14 = *(void**)((char*)this + 0x14);
        int u = (int)((FP1)VT(v14)[0x30 / 4])(v14, 0x4b123338);
        return (unsigned)u & 0xffffff00u;
    }
    if (msg == 0x5272ace) {
        int* pm = (int*)PLANETMODEL();
        int* obj = *(int**)((char*)pm + 0x24);
        float vec[3]; vec[0] = 0.0f; vec[1] = *(float*)0x13ec4b0; vec[2] = 1.0f;
        float out[3];
        void* r = SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)out, (rw::math::fpu::Vector3Template<float, 0> const*)vec);
        void* cr = (void*)((FP1)VT(obj)[0x10 / 4])(obj, (int)r);
        (void)cr;
        int u = FUN_00fbacb0(r, 0);
        return (unsigned)u & 0xffffff00u;
    }
    return msg & 0xffffff00u;
}
}  // namespace SP

// @ 0x00eb28e0
namespace SP {
cGameCinematicsAppMode* cGameCinematicsAppMode::CtorBody()
{
    float initialFade = gkSettleTime;
    _ReadWriteBarrier();
    float initialScale = g_1471064;
    _ReadWriteBarrier();
    mpResourceVtable = ((char*)g_14426a0);
    mpInterfaceVtable = vtbl_cILayer;
    mpHandlerVtable = vtbl_IHandlerRC;
    mpAppHandlerVtable = g_13ec458;
    _ReadWriteBarrier();
    mRefCount = 0;
    mpAppModeVtable = g_14885c0;
    mpResourceVtable = g_14885a0;
    mpInterfaceVtable = g_1488590;
    mpHandlerVtable = g_1488580;
    mpAppHandlerVtable = g_1488570;
    mpTimeline = 0;
    mpCamera = 0;
    mpTerrain = 0;
    _ReadWriteBarrier();
    mTargetFade = initialFade;
    mCurrentFade = initialFade;
    mFadeDelta = 0.0f;
    mFadeStep = 0.0f;
    mTargetScale = initialScale;
    mCurrentScale = initialScale;
    mScaleDelta = 0.0f;
    mScaleStep = 0.0f;
    mElapsedTime = 0.0f;
    return this;
}
}  // namespace SP

// @ 0x00eb2990
namespace SP {
bool cGameCinematicsAppMode::Activate()
{
    char* s = (char*)this;
    *(float*)(s + 0x34) = 0.5f;
    *(float*)(s + 0x38) = 0.5f;
    *(float*)(s + 0x3c) = 0.0f;
    *(float*)(s + 0x40) = 0.0f;
    *(float*)(s + 0x24) = 0.5f;
    *(float*)(s + 0x28) = 0.5f;
    *(float*)(s + 0x2c) = 0.0f;
    *(float*)(s + 0x30) = 0.0f;

    void** slot = (void**)(s + 0x18);
    void* old = *slot;
    if (old) {
        *slot = 0;
        ((FV0)VT(old)[1])(old);
    }
    int em = (int)SP::EffectsManager();
    int hr = ((FI3)VT(em)[0x2c / 4])((void*)em, (int)0xa1b0293d, 0, (void*)slot);
    if ((unsigned char)hr) {
        void* nw = *slot;
        ((FV1)VT(nw)[8 / 4])(nw, 1);
    }

    int* pm = (int*)PLANETMODEL();
    int* terr = *(int**)((char*)pm + 0x24);
    void* q = (void*)((FPf)VT(terr)[0x10 / 4])(terr, 0.5f);
    QuadOneMinusSplit((int)q, 0);

    pm = (int*)PLANETMODEL();
    terr = *(int**)((char*)pm + 0x24);
    void* r = (void*)((FPf)VT(terr)[0x10 / 4])(terr, *(float*)(s + 0x28));
    FUN_00fbcc20(r, 0, *(float*)(s + 0x28));

    pm = (int*)PLANETMODEL();
    terr = *(int**)((char*)pm + 0x24);
    float vec[3]; vec[0] = 0.0f; vec[1] = 1.0f; vec[2] = 0.5f;
    void* w = (void*)((FP1)VT(terr)[0x10 / 4])(terr, (int)vec);
    FUN_00fbacb0(w, 0);

    pm = (int*)PLANETMODEL();
    int* ebx = *(int**)((char*)pm + 0x24);
    void* fp = *(void**)((char*)(*ebx) + 0x8c);
    int u = Renderer_0067dd50();
    ((FV1)fp)(ebx, u);

    int mmgr = (int)SP::ModelManager();
    void* p1 = (void*)((FP1)VT(mmgr)[0x1c / 4])((void*)mmgr, 0x3fbae24);
    ((FV1)VT(p1)[0xbc / 4])(p1, *(float*)0x1488874);

    void* lw = *(void**)(s + 0x20);
    ((FV1)VT(lw)[0x30 / 4])(lw, 0x75ab8f0e);

    int d = EffectsRenderer();
    ((FV1)VT(d)[0x88 / 4])((void*)d, *(int*)(s + 0x20));

    void* mw = *(void**)(s + 0x1c);
    ((FV3)VT(mw)[0x140 / 4])(mw, *(int*)(s + 0x20), 0, 1);

    void* mw2 = *(void**)(s + 0x1c);
    int p50 = Renderer_0067dd50();
    void* fp2 = *(void**)((char*)(*(int*)p50) + 0x4c);
    int r2 = (int)((FP2)VT(mw2)[0x13c / 4])(mw2, 0xd, 0);
    ((FV1)fp2)((void*)p50, r2);

    void* mw3 = *(void**)(s + 0x1c);
    ((FV1)VT(mw3)[0x134 / 4])(mw3, 1);

    int em2 = (int)SP::EffectsManager();
    int ef = (int)((FP0)VT(em2)[0xa0 / 4])((void*)em2);
    *(unsigned*)(ef + 0xd8) = *(unsigned*)0x16c725c;
    *(unsigned*)(ef + 0xdc) = *(unsigned*)0x16c7260;
    *(unsigned*)(ef + 0xe0) = *(unsigned*)0x16c7264;
    *(float*)(ef + 0xe4) = 1.0f;
    *(unsigned*)(ef + 0xe8) = *(unsigned*)0x16c725c;
    *(unsigned*)(ef + 0xec) = *(unsigned*)0x16c7260;
    *(unsigned*)(ef + 0xf0) = *(unsigned*)0x16c7264;

    void* rc = (void*)(s + 0xc);
    static const unsigned kMsg[9] = {
        0x4065b23, 0x49ce8fc, 0x462ade4, 0x49102f1, 0x4ebac98,
        0x4ebaca5, 0x5272ace, 0x44f1189, 0x48a74e4
    };
    for (int i = 0; i < 9; ++i) {
        int ms = (int)SP::MessageServer();
        ((FV2)VT(ms)[0x20 / 4])((void*)ms, (int)rc, (int)kMsg[i]);
    }
    return true;
}
}  // namespace SP

// @ 0x00eb2c70
namespace SP {
void cGameCinematicsAppMode::Deactivate()
{
    char* s = (char*)this;
    void* old = *(void**)(s + 0x18);
    if (old) {
        ((FV1)VT(old)[0xc / 4])(old, 1);
        void* y = *(void**)(s + 0x18);
        if (y) {
            *(void**)(s + 0x18) = 0;
            ((FV0)VT(old)[1])(old);
        }
    }

    int mmgr = (int)SP::ModelManager();
    void* p1 = (void*)((FP1)VT(mmgr)[0x1c / 4])((void*)mmgr, 0x3fbae24);
    ((FV1)VT(p1)[0xbc / 4])(p1, 1.0f);

    void* rc = (void*)(s + 0xc);
    static const unsigned kMsg[9] = {
        0x4065b23, 0x49ce8fc, 0x462ade4, 0x49102f1, 0x4ebac98,
        0x4ebaca5, 0x5272ace, 0x44f1189, 0x48a74e4
    };
    for (int i = 0; i < 9; ++i) {
        int ms = (int)SP::MessageServer();
        ((FV3)VT(ms)[0x2c / 4])((void*)ms, (int)rc, (int)kMsg[i], 0xffffd8f1);
    }

    int d = EffectsRenderer();
    ((FV1)VT(d)[0x88 / 4])((void*)d, 0);

    ((::cPlanetModel*)PLANETMODEL())->Shutdown();

    int em = (int)SP::EffectsManager();
    int e1 = (int)((FP0)VT(em)[0x5c / 4])((void*)em);
    ((FV0)VT(e1)[0x34 / 4])((void*)e1);

    int p50 = Renderer_0067dd50();
    ((FV1)VT(p50)[0x50 / 4])((void*)p50, 0xd);

    int em2 = (int)SP::EffectsManager();
    int ef = (int)((FP0)VT(em2)[0xa0 / 4])((void*)em2);
    *(unsigned*)(ef + 0xd8) = *(unsigned*)0x16c7268 ^ 0x80000000u;
    *(unsigned*)(ef + 0xdc) = *(unsigned*)0x16c726c ^ 0x80000000u;
    *(unsigned*)(ef + 0xe0) = *(unsigned*)0x16c7270 ^ 0x80000000u;
    *(unsigned*)(ef + 0xe4) = 0;
}
}  // namespace SP
