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
struct cPlanetLike { void SetWaterHeight(float height); };                  // 0x00fb7bf0
extern "C" int   __fastcall FUN_00fbcc20(void* self, int dummy, float f);           // 0x00fbcc20 SetTemperature (declared int so eax survives the call)
struct TerrainMgr_s00fbacb0 {                                               // 0x00fbacb0
    void SetPosition(rw::math::fpu::Vector3Template<float, 0> const& pos);
};
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }

// ---- items of slice s00eb1e80 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int  Renderer_0067dd50() throw(...);                          // 0x0067dd50
extern "C" int  EffectsRenderer() throw(...);                          // 0x0067de00
void FUN_00ad7df0();                          // 0x00ad7df0
void FUN_00ad7dc0();                          // 0x00ad7dc0
void FUN_00b8c0f0();                          // 0x00b8c0f0
extern "C" void FUN_00eb7010() throw(...);                          // 0x00eb7010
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
    // The IHandler implementation receives the address of mpHandlerVtable.
    struct Handler {
        void* mpHandlerVtable;
        void* mpAppHandlerVtable;
        unsigned mRefCount;
        void* mpTimeline;
        void* mpCamera;
        void* mpTerrain;
        float mFade[4];
        float mScale[4];
        float mSavedProperty;

        bool HandleMessage(unsigned msg, unsigned a2);   // 0x00eb2600
    };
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

#include "SP/cPlanetModel.h"
#include "SP/cITerrainSphere.h"
#include "SP/cTerrainStateMgr.h"

// @ 0x00eb2600
namespace SP {
bool cGameCinematicsAppMode::Handler::HandleMessage(unsigned msg, unsigned a2)
{
    typedef rw::math::fpu::Vector3Template<float, 0> Vec3;
    Vec3 sunrise, noon, dusk;
    switch (msg) {
    case 0x4065b23: {
        sAppProperties->SetFloatProperty(0x13d7382, mSavedProperty);
        cPlanetModel* planet = PlanetModel();
        cITerrainSphere* terrain = planet->mpISphere;
        FV1* setRenderer = (FV1*)&VT(terrain)[0x90 / 4];
        (*setRenderer)(terrain, Renderer_0067dd50());
        ((Sim*)TribeRelationshipManager())->goStop();
        ((cTimelineModeStarter*)GamePersistenceManager())->FUN_00b26710();
        break;
    }
    case 0x44f1189: {
        ((cTimelineModeStarter*)GamePersistenceManager())->FUN_00b26710();
        break;
    }
    case 0x462ade4: {
        cPlanetModel* planet = PlanetModel();
        cITerrainSphere* terrain = planet->mpISphere;
        terrain->GetStateMgr()->SetTemperature(0.65f);
        break;
    }
    case 0x48a74e4: {
        mSavedProperty = sAppProperties->GetFloatProperty(0x13d7382);
        sAppProperties->SetFloatProperty(0x13d7382, 100.0f);
        cPlanetModel* planet = PlanetModel();
        cITerrainSphere* terrain = planet->mpISphere;
        ((cPlanetLike*)terrain->GetStateMgr())->SetWaterHeight(0.99f);
        break;
    }
    case 0x49102f1: {
        cPlanetModel* planet = PlanetModel();
        cITerrainSphere* terrain = planet->mpISphere;
        terrain->GetStateMgr()->SetTemperature(0.5f);
        break;
    }
    case 0x49ce8fc: {
        if (mpTimeline && (bool)(unsigned char)((FI0)VT(mpTimeline)[4])(mpTimeline))
            ((FV1)VT(mpTimeline)[3])(mpTimeline, 1);
        break;
    }
    case 0x4ebac98: {
        cPlanetModel* __restrict planet = PlanetModel();
        Vec3 direction;
        direction.x = 0.0f;
        cITerrainSphere* terrain = planet->mpISphere;
        direction.y = 0.5f;
        direction.z = 1.0f;
        ((TerrainMgr_s00fbacb0*)terrain->GetStateMgr())->SetPosition(*normalized_safe(&sunrise, &direction));
        ((FV1)VT(mpTerrain)[12])(mpTerrain, 0x4b123338);
        break;
    }
    case 0x4ebaca5: {
        cPlanetModel* planet = PlanetModel();
        cITerrainSphere* terrain = planet->mpISphere;
        Vec3 direction;
        direction.x = 1.0f;
        direction.y = 1.0f;
        direction.z = 0.0f;
        ((TerrainMgr_s00fbacb0*)terrain->GetStateMgr())->SetPosition(*normalized_safe(&noon, &direction));
        ((FV1)VT(mpTerrain)[12])(mpTerrain, 0x4b123339);
        break;
    }
    case 0x5272ace: {
        cPlanetModel* __restrict planet = PlanetModel();
        Vec3 direction;
        direction.x = 0.0f;
        cITerrainSphere* terrain = planet->mpISphere;
        direction.y = 0.6f;
        direction.z = 1.0f;
        ((TerrainMgr_s00fbacb0*)terrain->GetStateMgr())->SetPosition(*normalized_safe(&dusk, &direction));
        break;
    }
    }
    return false;
}
}  // namespace SP
namespace SP { class cIModelManager; }
namespace SP { SP::cIModelManager * ModelManager(); }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }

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

struct il2c_vc0_s00eb2990 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00eb2990 {
    virtual void s0(); virtual void s1();
    virtual void s2(int);
};
struct il2c_vc3_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc4_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc5_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_gm6_s00eb2990 { void m(unsigned int); };
typedef void (il2c_gm6_s00eb2990::*il2c_gp6_s00eb2990)(unsigned int);
struct il2c_vc7_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc8_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46();
    virtual void s47(float);
};
struct il2c_vc9_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int);
};
struct il2c_vc10_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(int);
};
struct il2c_vc11_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78(); virtual void s79();
    virtual void s80(int, int, int);
};
struct il2c_vc12_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76(); virtual void s77(); virtual void s78();
    virtual int s79(int, int);
};
struct il2c_gm13_s00eb2990 { void m(unsigned int); };
typedef void (il2c_gm13_s00eb2990::*il2c_gp13_s00eb2990)(unsigned int);
struct il2c_vc14_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65(); virtual void s66(); virtual void s67(); virtual void s68(); virtual void s69();
    virtual void s70(); virtual void s71(); virtual void s72(); virtual void s73(); virtual void s74();
    virtual void s75(); virtual void s76();
    virtual void s77(int);
};
struct il2c_vc15_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40();
};
struct il2c_vc16_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc17_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc18_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc19_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc20_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc21_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc22_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc23_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
struct il2c_vc24_s00eb2990 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int);
};
extern "C" unsigned char g_016c725c[];
extern "C" unsigned char g_016c7260[];
extern "C" unsigned char g_016c7264[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd50(...);
extern "C" int __cdecl FUN_0067dd80(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_0067de00(...);
extern "C" int __cdecl FUN_00b3d350(...);
struct C_00fb7b30_s00eb2990 { void FUN_00fb7b30(float); };
struct C_00fbcc20_s00eb2990 { void FUN_00fbcc20(float); };
// @ 0x00eb2990
namespace SP {
bool cGameCinematicsAppMode::Activate()
{
    float t1000;
    int t1009, t1012, t1013, t1032, t1045, t1058, t1061;
    int v_l12[3];
    int t1078;
    int t1080;
    int t1127;
    int t1128;
    int t1136;
    int t1157;
    int t1167;
    t1000 = (float)(0.5f);
    mTargetScale = (float)t1000;
    mCurrentScale = (float)t1000;
    mScaleDelta = (float)(float)0;
    mScaleStep = (float)(float)0;
    mTargetFade = (float)t1000;
    mCurrentFade = (float)t1000;
    mFadeDelta = (float)(float)0;
    mFadeStep = (float)(float)0;
    t1009 = (int)SP::EffectsManager();
    t1012 = *(int*)&mpTimeline;
    t1013 = (int)this + 24;
    if (t1012 != 0) {
        *(int*)t1013 = 0;
        ((il2c_vc0_s00eb2990*)t1012)->s1();
    }
    if ((unsigned char)((int)((il2c_vc1_s00eb2990*)t1009)->s11((int)((-1582290627)), 0, t1013)) != (unsigned char)0) {
        ((il2c_vc2_s00eb2990*)*(int*)t1013)->s2(1);
    }
    t1032 = (int)FUN_00b3d350();
    ((C_00fb7b30_s00eb2990*)((int)((il2c_vc3_s00eb2990*)*(int*)((char*)t1032 + 36))->s4()))->FUN_00fb7b30((float)((float)(0.5f)));
    t1045 = (int)FUN_00b3d350();
    ((C_00fbcc20_s00eb2990*)((int)((il2c_vc4_s00eb2990*)*(int*)((char*)t1045 + 36))->s4()))->FUN_00fbcc20((float)mCurrentFade);
    t1058 = (int)FUN_00b3d350();
    t1061 = *(int*)((char*)t1058 + 36);
    (*(float*)&v_l12[0]) = (float)(float)0;
    (*(float*)&v_l12[1]) = (float)(float)(1.0f);
    (*(float*)&v_l12[2]) = (float)(float)(0.5f);
    ((TerrainMgr_s00fbacb0*)((int)((il2c_vc5_s00eb2990*)t1061)->s4()))->SetPosition(*(rw::math::fpu::Vector3Template<float, 0> const*)((int)&v_l12));
    t1078 = *(int*)((char*)FUN_00b3d350() + 36);
    t1080 = *(int*)t1078 + 140;
    (((il2c_gm6_s00eb2990*)t1078)->*(*(il2c_gp6_s00eb2990*)&(*(int*)t1080)))((unsigned int)((int)Renderer_0067dd50()));
    ((il2c_vc8_s00eb2990*)((int)((il2c_vc7_s00eb2990*)(int)SP::ModelManager())->s7(66825764)))->s47((float)((float)(0.1f)));
    ((il2c_vc9_s00eb2990*)(*(int*)&mpTerrain))->s12(1974177550);
    ((il2c_vc10_s00eb2990*)(int)EffectsRenderer())->s34((*(int*)&mpTerrain));
    ((il2c_vc11_s00eb2990*)(*(int*)&mpCamera))->s80((*(int*)&mpTerrain), 0, 1);
    t1127 = *(int*)&mpCamera;
    t1128 = (int)Renderer_0067dd50();
    t1136 = *(int*)t1128 + 76;
    (((il2c_gm13_s00eb2990*)t1128)->*(*(il2c_gp13_s00eb2990*)&(*(int*)t1136)))((unsigned int)(((int)((il2c_vc12_s00eb2990*)t1127)->s79(13, 0))));
    ((il2c_vc14_s00eb2990*)(*(int*)&mpCamera))->s77(1);
    t1157 = (int)((il2c_vc15_s00eb2990*)(int)SP::EffectsManager())->s40();
    *(int*)((char*)t1157 + 216) = (int)(*(int*)g_016c725c);
    *(int*)((char*)t1157 + 220) = (int)(*(int*)g_016c7260);
    *(int*)((char*)t1157 + 224) = (int)(*(int*)g_016c7264);
    *(float*)((char*)t1157 + 228) = (float)(float)(1.0f);
    *(int*)((char*)t1157 + 232) = (int)(*(int*)g_016c725c);
    *(int*)((char*)t1157 + 236) = (int)(*(int*)g_016c7260);
    *(int*)((char*)t1157 + 240) = (int)(*(int*)g_016c7264);
    t1167 = (int)this + 12;
    ((il2c_vc16_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 67525411);
    ((il2c_vc17_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 77392124);
    ((il2c_vc18_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 73575908);
    ((il2c_vc19_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 76612337);
    ((il2c_vc20_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 82554008);
    ((il2c_vc21_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 82554021);
    ((il2c_vc22_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 86452942);
    ((il2c_vc23_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 72290697);
    ((il2c_vc24_s00eb2990*)(int)FUN_0067dcc0())->s8(t1167, 76182756);
    return (bool)true;
}
}  // namespace SP

struct il2c_fs3_s00eb2c70 { float f0; float f1; float f2; };
struct il2c_vc0_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int);
};
struct il2c_vc1_s00eb2c70 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7(int);
};
struct il2c_vc3_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46();
    virtual void s47(float);
};
struct il2c_vc4_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc5_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc6_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc7_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc9_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc10_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc11_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc12_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc13_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33();
    virtual void s34(int);
};
struct il2c_vc14_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22();
    virtual int s23();
};
struct il2c_vc15_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
struct il2c_vc16_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc17_s00eb2c70 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual int s40();
};
extern "C" unsigned char g_016c7268[];
extern "C" unsigned char g_016c726c[];
extern "C" unsigned char g_016c7270[];
extern "C" int __cdecl FUN_0067dcc0(...);
extern "C" int __cdecl FUN_0067dd50(...);
extern "C" int __cdecl FUN_0067dd80(...);
extern "C" int __cdecl FUN_0067ddd0(...);
extern "C" int __cdecl FUN_0067de00(...);
extern "C" int __cdecl FUN_00b3d350(...);
// @ 0x00eb2c70
namespace SP {
void cGameCinematicsAppMode::Deactivate()
{
    il2c_fs3_s00eb2c70 v_g12;
    int t1003 = *(int*)&mpTimeline;
    if (t1003 != 0) {
        ((il2c_vc0_s00eb2c70*)t1003)->s3(1);
        int t1009 = *(int*)&mpTimeline;
        if (t1009 != 0) {
            mpTimeline = 0;
            ((il2c_vc1_s00eb2c70*)t1009)->s1();
        }
    }
    ((il2c_vc3_s00eb2c70*)((int)((il2c_vc2_s00eb2c70*)(int)SP::ModelManager())->s7(66825764)))->s47((float)((float)1));
    int t1030 = (int)this + 12;
    ((il2c_vc4_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 67525411, (int)((-9999)));
    ((il2c_vc5_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 77392124, (int)((-9999)));
    ((il2c_vc6_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 73575908, (int)((-9999)));
    ((il2c_vc7_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 76612337, (int)((-9999)));
    ((il2c_vc8_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 82554008, (int)((-9999)));
    ((il2c_vc9_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 82554021, (int)((-9999)));
    ((il2c_vc10_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 86452942, (int)((-9999)));
    ((il2c_vc11_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 72290697, (int)((-9999)));
    ((il2c_vc12_s00eb2c70*)FUN_0067dcc0())->s11(t1030, 76182756, (int)((-9999)));
    ((il2c_vc13_s00eb2c70*)EffectsRenderer())->s34(0);
    ((::cPlanetModel*)FUN_00b3d350())->Shutdown();
    ((il2c_vc15_s00eb2c70*)((int)((il2c_vc14_s00eb2c70*)(int)SP::EffectsManager())->s23()))->s13();
    ((il2c_vc16_s00eb2c70*)Renderer_0067dd50())->s20(13);
    int t1158 = (int)((il2c_vc17_s00eb2c70*)(int)SP::EffectsManager())->s40();
    v_g12.f0 = (float)-(float)(*(float*)g_016c7268);
    v_g12.f1 = (float)-(float)(*(float*)g_016c726c);
    v_g12.f2 = (float)-(float)(*(float*)g_016c7270);
    *(il2c_fs3_s00eb2c70*)((char*)t1158 + 216) = v_g12;
    *(float*)((char*)t1158 + 228) = (float)(float)0;
}
}  // namespace SP
