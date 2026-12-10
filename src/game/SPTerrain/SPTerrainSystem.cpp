// src/game/SPTerrain/SPTerrainSystem.cpp -- migrated from slice(s) s00fc10d0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cDirectPropertyList.h"
#include <math.h>

// ---- items of slice s00fc10d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl SP_ModelManager();
char  __cdecl FUN_0075e620_dummy();
void  __cdecl FUN_00f7be60();
void  __cdecl FUN_00f580f0();
void  __cdecl FUN_00f61a70();
void  __cdecl FUN_00f52b70(int, const char*);
void  __cdecl FUN_00f58230(int, void*);
void  __cdecl FUN_00aa7fa0(int, void*);
void __cdecl FUN_00fc5480();
void __cdecl FUN_00f4b690();

// Virtual-call shapes used by the model release below.
struct IModelMgr_s00fc1d0 { virtual void  v00(); virtual void  v04(); virtual void  v08(); virtual void  v0c();
                            virtual void  v10(); virtual void  v14(); virtual void  v18();
                            virtual void* v1C(int id); };                                 // slot 7 (+0x1c)
struct IModel_s00fc1d0 {   // RefObj: +0x154 is virtual slot 85
    virtual void v000(){}
    virtual void v004(){} virtual void v008(){} virtual void v00c(){} virtual void v010(){}
    virtual void v014(){} virtual void v018(){} virtual void v01c(){} virtual void v020(){}
    virtual void v024(){} virtual void v028(){} virtual void v02c(){} virtual void v030(){}
    virtual void v034(){} virtual void v038(){} virtual void v03c(){} virtual void v040(){}
    virtual void v044(){} virtual void v048(){} virtual void v04c(){} virtual void v050(){}
    virtual void v054(){} virtual void v058(){} virtual void v05c(){} virtual void v060(){}
    virtual void v064(){} virtual void v068(){} virtual void v06c(){} virtual void v070(){}
    virtual void v074(){} virtual void v078(){} virtual void v07c(){} virtual void v080(){}
    virtual void v084(){} virtual void v088(){} virtual void v08c(){} virtual void v090(){}
    virtual void v094(){} virtual void v098(){} virtual void v09c(){} virtual void v0a0(){}
    virtual void v0a4(){} virtual void v0a8(){} virtual void v0ac(){} virtual void v0b0(){}
    virtual void v0b4(){} virtual void v0b8(){} virtual void v0bc(){} virtual void v0c0(){}
    virtual void v0c4(){} virtual void v0c8(){} virtual void v0cc(){} virtual void v0d0(){}
    virtual void v0d4(){} virtual void v0d8(){} virtual void v0dc(){} virtual void v0e0(){}
    virtual void v0e4(){} virtual void v0e8(){} virtual void v0ec(){} virtual void v0f0(){}
    virtual void v0f4(){} virtual void v0f8(){} virtual void v0fc(){} virtual void v100(){}
    virtual void v104(){} virtual void v108(){} virtual void v10c(){} virtual void v110(){}
    virtual void v114(){} virtual void v118(){} virtual void v11c(){} virtual void v120(){}
    virtual void v124(){} virtual void v128(){} virtual void v12c(){} virtual void v130(){}
    virtual void v134(){} virtual void v138(){} virtual void v13c(){} virtual void v140(){}
    virtual void v144(){} virtual void v148(){} virtual void v14c(){} virtual void v150(){}
    virtual void v154(float v);                                       // slot 85 (+0x154)
};
// Interface of the terrain object at +0x18: slot 0 is the enable test, and slot 113 hands out
// the vertical offset the object gives the terrain model.
struct ITerrainModel_s00fc1d0 {
    virtual char IsEnabled();             // +0x00
    virtual void v004(); virtual void v008(); virtual void v00c();
    virtual void v010(); virtual void v014(); virtual void v018(); virtual void v01c();
    virtual void v020(); virtual void v024(); virtual void v028(); virtual void v02c();
    virtual void v030(); virtual void v034(); virtual void v038(); virtual void v03c();
    virtual void v040(); virtual void v044(); virtual void v048(); virtual void v04c();
    virtual void v050(); virtual void v054(); virtual void v058(); virtual void v05c();
    virtual void v060(); virtual void v064(); virtual void v068(); virtual void v06c();
    virtual void v070(); virtual void v074(); virtual void v078(); virtual void v07c();
    virtual void v080(); virtual void v084(); virtual void v088(); virtual void v08c();
    virtual void v090(); virtual void v094(); virtual void v098(); virtual void v09c();
    virtual void v0a0(); virtual void v0a4(); virtual void v0a8(); virtual void v0ac();
    virtual void v0b0(); virtual void v0b4(); virtual void v0b8(); virtual void v0bc();
    virtual void v0c0(); virtual void v0c4(); virtual void v0c8(); virtual void v0cc();
    virtual void v0d0(); virtual void v0d4(); virtual void v0d8(); virtual void v0dc();
    virtual void v0e0(); virtual void v0e4(); virtual void v0e8(); virtual void v0ec();
    virtual void v0f0(); virtual void v0f4(); virtual void v0f8(); virtual void v0fc();
    virtual void v100(); virtual void v104(); virtual void v108(); virtual void v10c();
    virtual void v110(); virtual void v114(); virtual void v118(); virtual void v11c();
    virtual void v120(); virtual void v124(); virtual void v128(); virtual void v12c();
    virtual void v130(); virtual void v134(); virtual void v138(); virtual void v13c();
    virtual void v140(); virtual void v144(); virtual void v148(); virtual void v14c();
    virtual void v150(); virtual void v154(); virtual void v158(); virtual void v15c();
    virtual void v160(); virtual void v164(); virtual void v168(); virtual void v16c();
    virtual void v170(); virtual void v174(); virtual void v178(); virtual void v17c();
    virtual void v180(); virtual void v184(); virtual void v188(); virtual void v18c();
    virtual void v190(); virtual void v194(); virtual void v198(); virtual void v19c();
    virtual void v1a0(); virtual void v1a4(); virtual void v1a8(); virtual void v1ac();
    virtual void v1b0();
    virtual void v1b4();
    virtual float GetVerticalOffset();    // the model offset the terrain object carries
};
// The terrain object at +0x18 of cTerrainSystem. 0x00fc1ba0 calls its enable test 0x0075e620 directly
// (ecx = the object) and reads the model offset from its first word.
struct cTerrainObject_s00fc1d0 {
    float  mVerticalOffset;               // +0x00 the offset 0x00fc1ba0 hands the terrain model
    ITerrainModel_s00fc1d0* mImpl;        // +0x04 the object's interface implementation
    int    mField08;                      // +0x08
    int    mField0c;                      // +0x0c
    char FUN_0075e620();                  // 0x0075e620 enable test (thiscall)
};
// SP::cTerrainSystem: offsets from its constructor 0x00fc1c00.
struct cTerrainSystem_s00fc1d0 {
    void*  mVtable0;                      // +0x00
    void*  mVtable1;                      // +0x04
    int    mField08;                      // +0x08
    void*  mObj0c;                        // +0x0c terrain editor
    void*  mObj10;                        // +0x10
    void*  mObj14;                        // +0x14
    cTerrainObject_s00fc1d0 mObject18;    // +0x18 the terrain object the model offset belongs to
    SP::cDirectPropertyList* mProps1c;    // +0x1c
    int    mTag20;                        // +0x20 property id of the description
    void FUN_00fc1ba0(int arg);           // 0x00fc1ba0 (thiscall, one stack argument)
    bool FUN_00fc1c70(int unused);        // 0x00fc1c70 (thiscall, one stack argument)
};
// SP::cTerrainEditor::Enable(int unused) -- 0x00f67ff0
// SP::cTerrainEditor: 0x00fc1ba0 tail-calls Enable with its own stack argument.
struct cTerrainEditor_s00fc1d0 {
    void Enable(int unused);              // 0x00f67ff0 SP::cTerrainEditor::Enable
};
// ---- items of slice s00fc10d0 end

// Local declarations for 0x00fc19a0 (SWARM_TerrainAddCommands)
struct CSwarmCommandSet_00fc19a0 {
    const char* mpName;     // +0x00
    void* mpHandler0;       // +0x04
    void* mpHandler1;       // +0x08
    void* mpHandler2;       // +0x0c
    void* mpHandler3;       // +0x10
    int mField14;           // +0x14
    int mField18;           // +0x18
    int mField1c;           // +0x1c
};
void __cdecl SWARM_TerrainBrushAddCommands();     // 0x00f4ac10
void __cdecl FUN_00f4b0c0();                      // 0x00f4b0c0
void __cdecl FUN_00f49020();                      // 0x00f49020
void __cdecl SWARM_TerrainScriptAddCommands();    // 0x00f94d00
void __cdecl FUN_00f95400();                      // 0x00f95400
void __cdecl FUN_00f94cb0();                      // 0x00f94cb0
void __cdecl FUN_00f94dd0();                      // 0x00f94dd0
void __cdecl FUN_00f63650();                      // 0x00f63650
void __cdecl SWARM_TerrainDistributeCreate();     // 0x00f65320
void __cdecl FUN_00f63d50();                      // 0x00f63d50
void __cdecl FUN_00f63170();                      // 0x00f63170
void __cdecl FUN_00fc4eb0();                      // 0x00fc4eb0

extern int g_TerrainBrushField18_00fc19a0;        // 0x015b0994
extern int g_TerrainBrushField1c_00fc19a0;        // 0x015b0998
extern int g_TerrainScriptField18_00fc19a0;       // 0x015b0fe4
extern int g_TerrainScriptField1c_00fc19a0;       // 0x015b0fe8
extern int g_TerrainDistributeField18_00fc19a0;   // 0x015b0c6c
extern int g_TerrainDistributeField1c_00fc19a0;   // 0x015b0c70

extern CSwarmCommandSet_00fc19a0 g_TerrainBrushCommands_00fc19a0;      // 0x016762b0
extern CSwarmCommandSet_00fc19a0 g_TerrainScriptCommands_00fc19a0;     // 0x016762d0
extern CSwarmCommandSet_00fc19a0 g_TerrainDistributeCommands_00fc19a0; // 0x016763f0

// @ 0x00fc19a0
bool __stdcall FUN_00fc19a0(int unused)
{
    (void)unused;
    CSwarmCommandSet_00fc19a0 desc;

    desc.mpName = 0;
    desc.mpHandler0 = (void*)SWARM_TerrainBrushAddCommands;
    desc.mpHandler1 = (void*)FUN_00f4b690;
    desc.mpHandler2 = (void*)FUN_00f4b0c0;
    desc.mpHandler3 = (void*)FUN_00f49020;
    desc.mField14 = 0;
    desc.mField18 = g_TerrainBrushField18_00fc19a0;
    desc.mField1c = g_TerrainBrushField1c_00fc19a0;
    g_TerrainBrushCommands_00fc19a0 = desc;

    desc.mpName = 0;
    desc.mpHandler0 = (void*)SWARM_TerrainScriptAddCommands;
    desc.mpHandler1 = (void*)FUN_00f95400;
    desc.mpHandler2 = (void*)FUN_00f94cb0;
    desc.mpHandler3 = (void*)FUN_00f94dd0;
    desc.mField14 = 0;
    desc.mField18 = g_TerrainScriptField18_00fc19a0;
    desc.mField1c = g_TerrainScriptField1c_00fc19a0;
    g_TerrainScriptCommands_00fc19a0 = desc;

    desc.mpName = 0;
    desc.mpHandler0 = (void*)FUN_00f63650;
    desc.mpHandler1 = (void*)SWARM_TerrainDistributeCreate;
    desc.mpHandler2 = (void*)FUN_00f63d50;
    desc.mpHandler3 = (void*)FUN_00f63170;
    desc.mField14 = 0;
    desc.mField18 = g_TerrainDistributeField18_00fc19a0;
    desc.mField1c = g_TerrainDistributeField1c_00fc19a0;
    g_TerrainDistributeCommands_00fc19a0 = desc;

    FUN_00f7be60();
    FUN_00f580f0();
    FUN_00f61a70();
    FUN_00f52b70(3, "coriolis");
    FUN_00f58230(3, (void*)FUN_00fc5480);
    FUN_00aa7fa0(6, (void*)FUN_00fc4eb0);
    return true;
}

// @ 0x00fc1ba0
void cTerrainSystem_s00fc1d0::FUN_00fc1ba0(int arg)
{
    cTerrainSystem_s00fc1d0* sys = this;
    if (sys->mObject18.FUN_0075e620()) {
        if (SP_ModelManager()) {
            IModelMgr_s00fc1d0* mgr = (IModelMgr_s00fc1d0*)SP_ModelManager();
            IModel_s00fc1d0* model = (IModel_s00fc1d0*)mgr->v1C(0x3fbae24);
            model->v154(sys->mObject18.mVerticalOffset);
        }
    }
    if (sys->mObj0c)
        ((cTerrainEditor_s00fc1d0*)sys->mObj0c)->Enable(arg);
}

// Callees of 0x00fc1c70 (the terrain system's start-up)
void* __cdecl SP_EffectsManager();                  // 0x0067ddd0
void* __cdecl SP_App();                             // 0x0067dd10
void  __cdecl SP_UpdateTerrainTerraformTuning();    // 0x00fc23b0
void  __cdecl FUN_00f52690();                       // 0x00f52690 handler registered with the app's event source
void* __fastcall FUN_00f95da0();                    // 0x00f95da0
void  __cdecl FUN_00f48ac0(void* obj);              // 0x00f48ac0
void* __cdecl FUN_00f6a930();                       // 0x00f6a930 creates the terrain editor
void  __cdecl FUN_00f48ab0(void* obj);              // 0x00f48ab0
void* __fastcall FUN_00f939b0();                    // 0x00f939b0
void  __cdecl FUN_00f48ad0(void* obj);              // 0x00f48ad0
void  __cdecl FUN_0067cc50(void* obj);              // 0x0067cc50
void  __cdecl SP_cTerrainStateMgr_StaticInit();     // 0x00fba330
void  __cdecl FUN_00c2e4e0();                       // 0x00c2e4e0
void* __cdecl EAAllocate(unsigned size, const char* name, int a, int b, int c, int d);   // 0x00f473a0
extern char g_1491338[], g_14188c0[], g_13ef094[];  // vtables 0x01491338, 0x014188c0, 0x013ef094
extern char g_16d6e70[];                            // 0x016d6e70
extern float g_1465544;                             // 0x01465544
struct cTerrainObjectInit {
    void Init();                                    // 0x00f69a30 (terrain editor)
    void Wake();                                    // 0x00f96310
    void Prepare();                                 // 0x00f940a0
};
struct cRefCountedSlot { virtual void Release0(); virtual void Release1(); virtual void AddRef2(); virtual void Release3(); };

// @ 0x00fc1c70
bool cTerrainSystem_s00fc1d0::FUN_00fc1c70(int unused)
{
    (void)unused;
    typedef void* (__thiscall* Call2)(void*, int, int);
    typedef void  (__thiscall* Call1)(void*, int);
    typedef void  (__thiscall* CallF)(void*, float);
    typedef void  (__thiscall* CallPF)(void*, const void*, float);
    typedef void  (__thiscall* CallPtr)(void*, void*);
    typedef void  (__thiscall* CallIP)(void*, int, void (__cdecl*)());
    typedef void* (__thiscall* Call3)(void*, int, int, int);

    void* fx = SP_EffectsManager();
    void* effect = ((Call2)(*(void***)fx)[0x4c / 4])(fx, 0x3fbae24, 0);
    ((Call1)(*(void***)effect)[0xc / 4])(effect, 2);
    void* mm = SP_ModelManager();
    void* model = ((Call3)(*(void***)mm)[0x14 / 4])(mm, 0x3fbae24, 0, 0);
    ((CallPtr)(*(void***)model)[0x148 / 4])(model, effect);
    ((Call1)(*(void***)model)[0x134 / 4])(model, 0);
    mObject18.FUN_0075e620();
    ((CallF)(*(void***)model)[0x154 / 4])(model, mObject18.mVerticalOffset);
    ((CallPF)(*(void***)model)[0x158 / 4])(model, g_16d6e70, g_1465544);
    SP_UpdateTerrainTerraformTuning();
    void* app = SP_App();
    void* events = ((void* (__thiscall*)(void*))(*(void***)app)[0x50 / 4])(app);
    ((CallIP)(*(void***)events)[0x20 / 4])(events, 0x5309d37, FUN_00f52690);

    void* obj = FUN_00f95da0();
    ((cTerrainObjectInit*)obj)->Wake();
    FUN_00f48ac0(obj);

    void* editor = FUN_00f6a930();
    void* oldEditor = mObj0c;
    if (editor != oldEditor) {
        if (editor)
            ((cRefCountedSlot*)editor)->AddRef2();
        mObj0c = editor;
        if (oldEditor)
            ((cRefCountedSlot*)oldEditor)->Release3();
    }
    ((cTerrainObjectInit*)mObj0c)->Init();
    FUN_00f48ab0(mObj0c);

    void* helper = FUN_00f939b0();
    ((cTerrainObjectInit*)helper)->Prepare();
    FUN_00f48ad0(helper);

    int* wrapper = (int*)EAAllocate(0xc, "Terrain/TerrainSphereWrapper/cTerrainSphereWrapper", 0, 0, 0, 0);
    if (wrapper) {
        wrapper[1] = (int)g_13ef094;
        wrapper[2] = 0;
        wrapper[0] = (int)g_1491338;
        wrapper[1] = (int)g_14188c0;
    }
    void* oldWrapper = mObj14;
    if ((void*)wrapper != oldWrapper) {
        if (wrapper)
            ((cRefCountedSlot*)wrapper)->Release0();
        mObj14 = wrapper;
        if (oldWrapper)
            ((cRefCountedSlot*)oldWrapper)->Release1();
    }
    FUN_0067cc50(mObj14);
    SP_cTerrainStateMgr_StaticInit();
    FUN_00c2e4e0();
    return true;
}

struct IReleasable { virtual void v00(); virtual void Release(); };
struct TermEditorObj {
    IReleasable* mpRef;                   // +0x00
    int mField04, mField08;
    void* mpBuffer;                       // +0x0c
};
struct QuadMgr {
    void Destroy();                       // 0x00f6b840
};
struct RefCountedBase {
    virtual ~RefCountedBase();
    int mRefCount;
    void Release()
    {
        int n = mRefCount;
        mRefCount = n - 1;
        if (n - 1 == 0) {
            mRefCount = 1;
            delete this;
        }
    }
};
struct Self {
    virtual void v00();
    RefCountedBase mBase;                 // +0x04
};
struct ISlot3 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void Release(); };
struct IModelMgrShutdown { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
                           virtual void v10(); virtual void v14(); virtual void Notify(int id); };
struct IPlainDtor { virtual void Destroy(int flag); };
void __cdecl op_delete(void*);            // 0x00f47380
TermEditorObj* FUN_00f48a90();            // 0x00f48a90
void FUN_00f48ae0(int);                   // 0x00f48ae0
void FUN_00f48ad0(int);                   // 0x00f48ad0
void FUN_00f48ab0(int);                   // 0x00f48ab0
void FUN_00f48ac0(int);                   // 0x00f48ac0
void FUN_0067cc50(int);                   // 0x0067cc50
IPlainDtor* FUN_00f48a60();               // 0x00f48a60
void __fastcall FUN_00fb7a60(void* self);                       // 0x00fb7a60 QuadReleaseVec
bool __fastcall FUN_00f93c00(Self* self);                       // 0x00f93c00
void __fastcall FUN_00f95d90(void* self);                       // 0x00f95d90
void ShutdownRTTSphere();                 // 0x00fa0360
void ResetTerrainGlobals();               // 0x00fc0fe0
namespace SP { void* ModelManager(); }    // 0x0067dd80
void* FUN_0067ddd0();                     // 0x0067ddd0 SP::EffectsManager
typedef void(__thiscall *NotifyFn)(void*, int);
// @ 0x00fc1e40
bool __fastcall FUN_00fc1e40(int self)
{
    cTerrainSystem_s00fc1d0* sys = (cTerrainSystem_s00fc1d0*)self;
    if (FUN_00f48a90() != 0) {
        FUN_00fb7a60(FUN_00f48a90());
        TermEditorObj* ed = FUN_00f48a90();
        if (ed != 0) {
            void* buf = ed->mpBuffer;
            if (buf != 0 && ((int*)buf)[-1] != 0)
                op_delete(buf);
            if (ed->mpRef != 0)
                ed->mpRef->Release();
            op_delete(ed);
        }
        FUN_00f48ae0(0);
    }
    ShutdownRTTSphere();
    ResetTerrainGlobals();
    if (sys->mObj10 != 0) {
        FUN_00f48ad0(0);
        FUN_00f93c00((Self*)sys->mObj10);
        Self* res = (Self*)sys->mObj10;
        if (res != 0) {
            sys->mObj10 = 0;
            res->mBase.Release();
        }
    }
    if (sys->mObj14 != 0) {
        FUN_0067cc50(0);
        IReleasable* o = (IReleasable*)sys->mObj14;
        if (o != 0) {
            sys->mObj14 = 0;
            o->Release();
        }
    }
    if (sys->mObj0c != 0) {
        FUN_00f48ab0(0);
        ((QuadMgr*)sys->mObj0c)->Destroy();
        ISlot3* q = (ISlot3*)sys->mObj0c;
        if (q != 0) {
            sys->mObj0c = 0;
            q->Release();
        }
    }
    if (FUN_00f48a60() != 0) {
        FUN_00f95d90(FUN_00f48a60());
        IPlainDtor* d = FUN_00f48a60();
        if (d != 0)
            d->Destroy(1);
        FUN_00f48ac0(0);
    }
    IModelMgrShutdown* mm = (IModelMgrShutdown*)SP::ModelManager();
    if (mm != 0)
        mm->Notify(0x3fbae24);
    void* em = FUN_0067ddd0();
    if (em != 0)
        ((NotifyFn)(*(void***)em)[0x50 / 4])(em, 0x3fbae24);
    return 1;
}
