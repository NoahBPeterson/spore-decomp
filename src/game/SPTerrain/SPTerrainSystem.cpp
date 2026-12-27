// src/game/SPTerrain/SPTerrainSystem.cpp -- migrated from slice(s) s00fc10d0 by tools/migrate/rewrite.py
// Object file: SPTerrain/SPTerrainSystem.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "game/types.h"
#include "SP/cDirectPropertyList.h"
#include <math.h>
struct Registrar_s00f4ac10;
void SWARM_TerrainBrushAddCommands(Registrar_s00f4ac10 *, Registrar_s00f4ac10 *);

// ---- items of slice s00fc10d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
char  __cdecl FUN_0075e620_dummy();
bool  __cdecl RenderStageReady(int);          // 0x0075e620
void  __cdecl FUN_00f7be60();
void  __cdecl FUN_00f580f0();
void  __cdecl FUN_00f61a70();
void  __cdecl FUN_00f52b70(int, const char*);
void  __cdecl SetCloudGlobal(int, int);
extern "C" void  __cdecl FUN_00aa7fa0(int, void*) throw(...);
struct cWeatherCell_s00fc_4cd0;
struct cWeatherSim_s00fc_4cd0;
bool AdvanceWeatherCell_s00fc_4cd0(cWeatherCell_s00fc_4cd0* cell, float dt, unsigned int param3, cWeatherSim_s00fc_4cd0* sim);  // 0x00fc5480, SPWeatherManager.cpp
extern "C" void __cdecl FUN_00f4b690();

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
    __declspec(noinline) char FUN_0075e620();   // enables the terrain model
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
};
// SP::cTerrainEditor::Enable(int unused) -- 0x00f67ff0
// SP::cTerrainEditor: 0x00fc1ba0 tail-calls Enable with its own stack argument.
namespace SP {
struct cTerrainEditor_s00fc1d0 {
    void Enable(int unused);              // 0x00f67ff0 SP::cTerrainEditor::Enable
};
}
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
void __cdecl FUN_00f4b0c0();                      // 0x00f4b0c0
extern "C" void __cdecl FUN_00f49020() throw(...);                      // 0x00f49020
extern "C" void __cdecl SWARM_TerrainScriptAddCommands() throw(...);    // 0x00f94d00
extern "C" void __cdecl FUN_00f95400() throw(...);                      // 0x00f95400
extern "C" void __cdecl FUN_00f94cb0();                      // 0x00f94cb0
extern "C" void __cdecl FUN_00f94dd0() throw(...);                      // 0x00f94dd0
extern "C" void __cdecl SWARM_TerrainDistributeAddCommands() throw(...);                      // 0x00f63650
void __cdecl SWARM_TerrainDistributeCreate();     // 0x00f65320
void __cdecl FUN_00f63d50();                      // 0x00f63d50
extern "C" void __cdecl FUN_00f63170() throw(...);                      // 0x00f63170
extern "C" void __cdecl FUN_00fc4eb0();                      // 0x00fc4eb0

int g_TerrainBrushField18_00fc19a0 = 2;        // 0x015b0994
int g_TerrainBrushField1c_00fc19a0 = 2;        // 0x015b0998
int g_TerrainScriptField18_00fc19a0 = 1;       // 0x015b0fe4
int g_TerrainScriptField1c_00fc19a0 = 1;       // 0x015b0fe8
int g_TerrainDistributeField18_00fc19a0 = 1;   // 0x015b0c6c
int g_TerrainDistributeField1c_00fc19a0 = 2;   // 0x015b0c70

CSwarmCommandSet_00fc19a0 g_TerrainBrushCommands_00fc19a0;      // 0x016762b0
CSwarmCommandSet_00fc19a0 g_TerrainScriptCommands_00fc19a0;     // 0x016762d0
CSwarmCommandSet_00fc19a0 g_TerrainDistributeCommands_00fc19a0; // 0x016763f0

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
    desc.mpHandler0 = (void*)SWARM_TerrainDistributeAddCommands;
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
    SetCloudGlobal(3, (int)(void*)AdvanceWeatherCell_s00fc_4cd0);
    FUN_00aa7fa0(6, (void*)FUN_00fc4eb0);
    return true;
}

// Declarations shared by the cTerrainSystem destructor (0x00fc1ae0) and
// constructor (0x00fc1c00).
extern "C" char g_1491318[];   // 0x01491318
extern "C" char g_1491314[];   // 0x01491314
namespace SP { extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// The property subobject at +0x18 of cTerrainSystem (SP::cPropertyInfo<float>):
// its setter is the external 0x0075e6d0. The real cDirectPropertyList header is
// used for the property list pointer; only the subobject itself needs a stand-in.
struct TerrainField_s00fc1c00 {
    float mValue;                                    // +0x00
    SP::cDirectPropertyList* mProps;                 // +0x04
    int mTag;                                        // +0x08
    int mZero;                                       // +0x0c
    void FUN_0075e6d0(SP::cDirectPropertyList* props);  // 0x0075e6d0
};

// Virtual-call shapes used by the destructor (0x00fc1ae0).
struct VtblTwo_s00fc1ae0 { virtual void v0(); virtual void v1(); };
struct VtblFour_s00fc1ae0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
struct RefCounted_s00fc1ae0 { virtual void Release(int flag); int mRefCount; };
struct CountedHolder_s00fc1ae0 { int mPad0; RefCounted_s00fc1ae0 mRef; };
struct PropertyList_s00fc1ae0 { virtual void v0(); virtual void v1(); };
struct TerrainField_s00fc1ae0 {
    float mValue;                                    // +0x00
    PropertyList_s00fc1ae0* mProps;                  // +0x04
    int mTag;                                        // +0x08
    int mZero;                                       // +0x0c
    void __thiscall Set(PropertyList_s00fc1ae0* props);  // 0x0075e6d0
};
struct cTerrainSystem_s00fc1ae0 {
    int mVtable0;                                    // +0x00
    int mVtable1;                                    // +0x04
    int mField08;                                    // +0x08
    VtblFour_s00fc1ae0* mObj0c;                      // +0x0c
    CountedHolder_s00fc1ae0* mObj10;                 // +0x10
    VtblTwo_s00fc1ae0* mObj14;                       // +0x14
    TerrainField_s00fc1ae0 mField;                   // +0x18
};

inline int ReleaseTerrainReference(RefCounted_s00fc1ae0* object)
{
    int result = --*(volatile int*)&object->mRefCount;
    if (result == 0) {
        object->mRefCount = 1;
        _ReadWriteBarrier();
        object->Release(1);
    }
    return result;
}
extern "C" char vtbl_cEditorResource[];
extern "C" void* const kRefCountBaseVtbl[];

// @ 0x00fc1ad0
float __stdcall FUN_00fc1ad0(int, int, int, int, int) {
    return 0.0f;
}

// @ 0x00fc1ae0
void __fastcall FUN_00fc1ae0(int* p) {
    cTerrainSystem_s00fc1ae0* s = (cTerrainSystem_s00fc1ae0*)p;
    s->mVtable0 = (int)g_1491318;
    s->mVtable1 = (int)g_1491314;
    _ReadWriteBarrier();
    if (s->mField.mProps) s->mField.mProps->v1();
    if (s->mObj14) s->mObj14->v1();
    if (s->mObj10) {
        RefCounted_s00fc1ae0* rc = &s->mObj10->mRef;
        ReleaseTerrainReference(rc);
    }
    if (s->mObj0c) s->mObj0c->v3();
    s->mVtable0 = (int)vtbl_cEditorResource;
    _ReadWriteBarrier();
    s->mVtable1 = (int)kRefCountBaseVtbl;
}

// @ 0x00fc1b60
void __stdcall FUN_00fc1b60(float* out, int a, int b, int c, int d) {
    (void)a; (void)b; (void)c; (void)d;
    out[0] = 0.0f; out[1] = 0.0f; out[2] = 0.0f;
}

// @ 0x00fc1ba0
void cTerrainSystem_s00fc1d0::FUN_00fc1ba0(int arg)
{
    cTerrainSystem_s00fc1d0* sys = this;
    if (sys->mObject18.FUN_0075e620()) {
        if (SP::ModelManager()) {
            IModelMgr_s00fc1d0* mgr = (IModelMgr_s00fc1d0*)SP::ModelManager();
            IModel_s00fc1d0* model = (IModel_s00fc1d0*)mgr->v1C(0x3fbae24);
            model->v154(sys->mObject18.mVerticalOffset);
        }
    }
    if (sys->mObj0c)
        ((SP::cTerrainEditor_s00fc1d0*)sys->mObj0c)->Enable(arg);
}

// @ 0x00fc1c00
int* __fastcall FUN_00fc1c00(int* p) {
    cTerrainSystem_s00fc1d0* s = (cTerrainSystem_s00fc1d0*)p;
    SP::cDirectPropertyList* props;
    *(int volatile*)&s->mVtable1 = (int)kRefCountBaseVtbl;
    s->mField08 = 0;
    s->mVtable0 = (void*)g_1491318;
    s->mVtable1 = (void*)g_1491314;
    s->mObj0c = 0;
    s->mObj10 = 0;
    s->mObj14 = 0;
    props = SP::sAppProperties;
    TerrainField_s00fc1c00* f = (TerrainField_s00fc1c00*)&s->mObject18;
    f->mValue = 0.0f;
    f->mProps = props;
    if (f->mProps) f->mProps->AddRef();
    f->mTag = 0x26b7d69;
    f->mZero = 0;
    if (props) f->FUN_0075e6d0(props);
    return p;
}

// @ 0x00fc1c70
int __fastcall FUN_00fc1c70(int self)
{
    (void)self;
    return 1;
}

// @ 0x00fc1e40
int __fastcall FUN_00fc1e40(int self)
{
    (void)self;
    return 1;
}

// 0x0075e620 is spelled as the free function RenderStageReady by the renderer. Keep the
// original thiscall call site (ecx = the object) and forward to that real definition.
// Defined after every call site so the compiler cannot inline it into a matched function.
char cTerrainObject_s00fc1d0::FUN_0075e620()
{
    return (char)RenderStageReady((int)this);
}
