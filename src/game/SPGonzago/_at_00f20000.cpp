// src/game/SPGonzago/_at_00f20000.cpp -- migrated from slice(s) s00f25a40, s00f24b30, s00f23cd0, s00f22d50, s00f22630, s00f20a60, s00f1faa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00f20000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00f24a90();

#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cGameNounManager.h"
#include "SP/cCombatant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" float sqrtf(float);
extern char g_16c8328;                          // 0x016c8328
extern float kCtlEps;                           // 0x013ec4b8 (FLT_EPSILON)
extern float kCtlHalf;                          // 0x01471064 (0.5f)
extern const float kCtlOne;                     // 0x01485720 (1.0f)
#include <intrin.h>
#include <math.h>
#include "SP/cVarListSerializer.h"
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GonzagoSystems.h"
#include "SP/cObjectPool.h"
#include "SP/SPUILayoutHelpers.h"
#include "SPEditors/EditorHelpers.h"
#include "Simulator/cSpatialObject.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V3_;
namespace EA { namespace ResourceMan { class Key_s005f_7da0; } }
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
    unsigned int GetColorID() const;  // 0x006c0200
}; }
struct cCreaturePart_s00c4_1d60 {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
struct cKeyMappingTable {  // defined in SPEngine/_at_005f0000.cpp
    bool GetRemappedKey(EA::ResourceMan::Key_s005f_7da0 const&, EA::ResourceMan::Key_s005f_7da0*);  // 0x005f8a10
    bool GetMappedKey(const EA::ResourceMan::Key_s005f_7da0& key, EA::ResourceMan::Key_s005f_7da0* pOut);  // 0x005f8a70
};
struct cSPCreatureBase_s00c1_5310 {  // defined in SPGonzago/SPCreatureBase.cpp
    unsigned char FUN_00c15d50(unsigned int, unsigned int, unsigned int);  // 0x00c15d50
};
struct PB_s00f1_ae10 {  // defined in SPGonzago/_at_00f10000.cpp
    void Unlink(void*, void*, int);  // 0x00f1b260
};
class cVObj;
struct S_00c0f4f0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00c0f4f0
};
struct cSPCreatureBase_s00c1_c9f0 {  // defined in SPGonzago/SPCreatureBase.cpp
    cVObj* FUN_00c1d430(unsigned int);  // 0x00c1d430
};
void operator delete[](void*);  // 0x00f47380
class cCombatant;
struct ObjHdr;
namespace eastl { struct rbtree_node_base; }
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    unsigned int GetDefinition();  // 0x00b18530
}; }
struct C_s00c0_bd70 {  // defined in SPGonzago/SPCreatureBase.cpp
    bool Flag388();  // 0x00c0c0e0
};
struct CCB_s00c0_ce80 {  // defined in SPGonzago/SPCreatureBase.cpp
    void d0c0(unsigned int, char);  // 0x00c0d0c0
};
struct Simulator_cCreatureBase {  // defined in SPGonzago/SPCreatureBase.cpp
    cCombatant* GetAt(unsigned int);  // 0x00c0f8a0
};
struct Effects {  // defined in SPGonzago/_at_00c80000.cpp
    void StopEffect(int, int);  // 0x00c889c0
};
namespace Simulator {
struct cScenarioPlayMode_s00f1_9e70 {  // defined in SPGonzago/_at_00f10000.cpp
    void FUN_00f1a7f0(ObjHdr*);  // 0x00f1a7f0
}; }
struct cSPEditorVerbTray {  // defined in SPGonzago/_at_00f10000.cpp
    bool Step();  // 0x00f1c4b0
};
namespace eastl {
struct DramaEventMultiMap {  // defined in SPGonzago/SPDramaManager.cpp
    void equal_range(void**, unsigned int const*);  // 0x00f21cd0
}; }
void FUN_00f211f0(int*);  // 0x00f211f0
struct Noun;
struct Quaternion;
namespace EA { namespace ResourceMan { class Key; } }
Noun* FUN_00eede20(EA::ResourceMan::Key const*, rw::math::fpu::Vector3Template<float, 0> const*, Quaternion const*, float, bool, int, int, int, int);  // 0x00eede20
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP { class cGameViewManager; }
namespace SP { ::SP::cGameViewManager* GameViewManager(); }  // 0x00b3d240
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager* PropertyManager(); }  // 0x0067de30
namespace EA { namespace Hash { unsigned int FNV1_String8(char const*, unsigned int, int); } }  // 0x00932e80

// ---- items of slice s00f1faa0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float sqrtf(float);
struct cUICard { void SetVisible(int);          // 0x00e13360
};
struct PanelMgr {
    char pad0[0x148];
    cUICard* card;
    void FUN_00f0e4a0(int);                      // 0x00f0e4a0
};
struct UIRoot { char pad[0x6c]; PanelMgr* panels; };
extern UIRoot* g_UIRoot;                         // 0x016c7aa4
struct BoundingBox { float mnX, mnY, mnZ; float mxX, mxY, mxZ; };  // +0x00 min, +0x0c max
struct IVObj {
    virtual void   AddRef();                                            // +0x00
    virtual void   Release();                                           // +0x04
    virtual void   v008();                                              // +0x08
    virtual void*  GetInterface(uint32_t id);                           // +0x0c
    virtual void   v010();
    virtual void   v014();
    virtual void   PostAt(float value, int a, int b, void* data, void* obj); // +0x18
    virtual void   v01c();
    virtual void   v020();
    virtual void   v024();
    virtual void   v028();
    virtual bool   IsActive();                                          // +0x2c
    virtual void   v030();
    virtual void   v034();
    virtual void   v038();
    virtual void   v03c();
    virtual void   v040();
    virtual void   v044();
    virtual void   SetOnView(int on);                                   // +0x48
    virtual void   v04c();
    virtual void   v050();
    virtual void   v054();
    virtual void   v058();
    virtual void*  FindChild(uint32_t id);                              // +0x5c
    virtual void   v060();
    virtual void   v064();
    virtual void   v068();
    virtual BoundingBox* GetBounds(void* out);                          // +0x6c
    virtual void   v070();
    virtual void   v074();
    virtual void   v078();
    virtual void   v07c();
    virtual void   v080();
    virtual void   v084();
    virtual void   v088();
    virtual void   v08c();
    virtual bool   HasModel();                                          // +0x90
    virtual void   v094();
    virtual void   v098();
    virtual void   v09c();
    virtual void   v0a0();
    virtual void   v0a4();
    virtual void   v0a8();
    virtual void   v0ac();
    virtual void   v0b0();
    virtual void   v0b4();
    virtual IVObj* Cast(uint32_t type);                                 // +0xb8
};
struct SpatialObj {
    virtual void   AddRef();                                            // +0x00
    virtual void   Release();                                           // +0x04
    virtual void   v008();                                              // +0x08
    virtual void*  GetInterface(uint32_t id);                           // +0x0c
    virtual void   v010();
    virtual void   v014();
    virtual void   PostAt(float value, int a, int b, void* data, void* obj); // +0x18
    virtual void   v01c();
    virtual void   v020();
    virtual void   v024();
    virtual void   v028();
    virtual float* GetPosition();                                       // +0x2c
    virtual void   v030();
    virtual void   v034();
    virtual void   v038();
    virtual void   v03c();
    virtual void   v040();
    virtual void   v044();
    virtual void   v048();
    virtual void   v04c();
    virtual void   v050();
    virtual void   v054();
    virtual void   v058();
    virtual void*  FindChild(uint32_t id);                              // +0x5c
    virtual void   v060();
    virtual void   v064();
    virtual void   v068();
    virtual BoundingBox* GetBounds(void* out);                          // +0x6c
    virtual void   v070();
    virtual void   v074();
    virtual void   v078();
    virtual void   v07c();
    virtual void   v080();
    virtual void   v084();
    virtual void   v088();
    virtual void   v08c();
    virtual bool   HasModel();                                          // +0x90
    virtual void   v094();
    virtual void   v098();
    virtual void   v09c();
    virtual void   v0a0();
    virtual void   v0a4();
    virtual void   v0a8();
    virtual void   v0ac();
    virtual void   v0b0();
    virtual void   v0b4();
    virtual void*  Cast(uint32_t type);                                 // +0xb8
};
struct PostTarget : IVObj {
    char  pad004[0x38 - 0x04];
    float f38;                                                          // +0x38
};
struct CtlBase {
    virtual void   AddRef();                                            // +0x00
    virtual IVObj* GetTarget();                                         // +0x04
    virtual void   v008();                                              // +0x08
    virtual void*  GetInterface(uint32_t id);                           // +0x0c
    virtual void   v010();
    virtual void   v014();
    virtual void   PostAt(float value, int a, int b, void* data, void* obj); // +0x18
    virtual void   v01c();
    virtual void   v020();
    virtual void   v024();
    virtual void   v028();
    virtual bool   IsActive();                                          // +0x2c
};
struct Ctl2 : CtlBase {
    char   pad004[0x30 - 0x04];
    char   mActive;                                                     // +0x30
    char   pad031[3];
    float  mTimer;                                                      // +0x34
    IVObj* mObj;                                                        // +0x38
};
struct Comp {
    char pad000[0xb10];
    char flagB10;                                                       // +0xb10
    char padb11[0xb18 - 0xb11];
    char flagB18;                                                       // +0xb18
};
struct Tele { void Apply(void* target, void* dir, int z); };             // 0x00b452f0
namespace SP { cGonzagoPhysics* GonzagoPhysics(); }  // 0x00b3d310
typedef Tele* (__cdecl *GPProc)();
#define FUN_00b3d310() ((GPProc)&SP::GonzagoPhysics)()
struct ChildCfg {
    char pad000[0x77];
    char f77;                                                           // +0x77
    char pad078[0xa4 - 0x78];
    char fA4;                                                           // +0xa4
    char padA5[0x1f0 - 0xa5];
    int  f1F0;                                                          // +0x1f0
};
struct Ticker { void Tick(); };
struct UIEntry {                        // entry in the global win-proc list
    uint32_t key;                       // +0x00
    IVObj*   obj;                       // +0x04
    float    interval;                  // +0x08
    float    elapsed;                   // +0x0c
    void   (*callback)(UIEntry*);       // +0x10
};
struct WinProcMgr {
    int      GetPriority();                     // 0x00e31100
};
extern WinProcMgr* g_WinProcMgr;                // 0x016c831c
struct ScenarioSub {
    char pad000[0xb8];
    int  fB8;                                   // +0xb8
    int  ByIndex(void* arg);                    // 0x00f19840
};
struct UIRoot2 { char pad000[0x78]; ScenarioSub* sub; };
extern char g_16c8328;                          // 0x016c8328
extern float kCtlEps;                           // 0x013ec4b8 (FLT_EPSILON)
extern float kCtlHalf;                          // 0x01471064 (0.5f)
extern const float kCtlOne;                     // 0x01485720 (1.0f)
void __cdecl FUN_00f196f0(void* obj);                            // 0x00f196f0
// ---- items of slice s00f1faa0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern UIRoot* g_UIRoot;                         // 0x016c7aa4
extern WinProcMgr* g_WinProcMgr;                // 0x016c831c

// ---- items of slice s00f20a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*       g_pSimCtor;       // 0x016c831c
int g_evtPropKey_16c83cc = 0; // 0x016c83cc (global property key)
struct TreeHeader {
    char        pad0[4];
    TreeHeader* mpAnchor;            // +0x04 (anchor self-reference)
    TreeHeader* mpRoot;              // +0x08
    void  find(void** out, int* key); // 0x00e5c780 thiscall
};
struct TreeNode {
    char  pad0[0x10];
    int   key;                       // +0x10
    void* value;                     // +0x14
};
extern TreeHeader* g_pEventLog;      // 0x016c8318
extern "C" int __cdecl FUN_00ac8fa0(int* p, int key, int def) throw(...);  // 0x00ac8fa0
// Retail calls this through its C name; keep the original three-dword cdecl shape.
typedef void* (__cdecl *SAProc)(void*, int, int);
#define sub_ac8fa0(p, k, d) ((SAProc)&FUN_00ac8fa0)((p), (k), (d))
void  __cdecl   sub_c6f770(int a, int b, int c);
extern "C" void __cdecl FUN_00f20620(SpatialObj*, SpatialObj*, float, float) throw(...);  // 0x00f20620
typedef void (__cdecl *F20620Proc)(int*, int*, void*, float);
#define sub_f20620(a, b, c, d) ((F20620Proc)&FUN_00f20620)((a), (b), (c), (d))
bool __cdecl FUN_00f20350(IVObj*, float, void (*)(UIEntry*));  // 0x00f20350
typedef void* (__cdecl *F20350Proc)(void*);
#define sub_f20350(p) ((F20350Proc)&FUN_00f20350)((p))
struct RefreshState;
void  __cdecl   sub_c889c0(int e, int b);
extern "C" void* __cdecl   DefaultKey() throw(...);
void* __cdecl   sub_b3d300_id(int v);      // NounManager(nounId)
void* __cdecl   sub_planetmodel(void* v);
float* __cdecl  sub_59aed0(float* out, void* vec, void* mat);
float __cdecl   sub_getprop_f(void* prop, int key, float def);
struct Ctx {
};
struct Mgr {
};
struct SimCtx {
    void  b720e0();                  // 0x00b720e0
    void  c2e4e0();                  // 0x00c2e4e0
    void  ctor743b50();              // 0x00743b50
};
struct V4   { virtual void p0(); virtual void* q(); };                    // +4
struct RefObj { virtual void v0(); virtual void v1(); };                  // +4 void/void (AddRef/Release)
struct V4F  { virtual void p0(); virtual void* q(float, void*); };        // +4 (float,void*)->void*
struct V8   { virtual void p0(); virtual void p1(); virtual void* q(); }; // +8
struct V0c  { virtual void p0(); virtual void p1(); virtual void p2();
              virtual void* q(int); };                                    // +0xc
struct V24  { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
              virtual void p8(); virtual char q(int, void**); };                 // +0x24
struct V2cC { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
              virtual void p8(); virtual void p9(); virtual void p10(); virtual char q(); }; // +0x2c
struct V2cP { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
              virtual void p8(); virtual void p9(); virtual void p10(); virtual void* q(); }; // +0x2c
struct V34F { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
              virtual void p12(); virtual float q(); };                   // +0x34
struct VacP { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
              virtual void p40(); virtual void p41(); virtual void* q(); };  // +0xac
struct Vb8P { virtual void p0(); virtual void p1(); virtual void p2(); virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
virtual void p15();
virtual void p16();
virtual void p17();
virtual void p18();
virtual void p19();
virtual void p20();
virtual void p21();
virtual void p22();
virtual void p23();
virtual void p24();
virtual void p25();
virtual void p26();
virtual void p27();
virtual void p28();
virtual void p29();
virtual void p30();
virtual void p31();
virtual void p32();
virtual void p33();
virtual void p34();
virtual void p35();
virtual void p36();
virtual void p37();
virtual void p38();
virtual void p39();
virtual void p40();
virtual void p41();
virtual void p42();
virtual void p43();
              virtual void p44(); virtual void p45(); virtual void* q(int); };  // +0xb8
struct Model { float GetRadiusAt(); };        // 0x00b7ef70 ecx-receiver
struct PropData {
    char    pad0[0xe60];
    uint8_t flag0;                   // +0xe60
    uint8_t flag1;                   // +0xe61
};
struct RefreshState {
    void* mpVtable;
    uint32_t mState;
};
struct Noun {
    uint32_t pad0[0x130 / 4];
    RefreshState mRefreshState;       // +0x130
};
struct Property {
    void*   pData;                   // +0x00
    char    pad4[0x10 - 4];
    uint8_t flags;                   // +0x10
    char    pad11[0x12 - 0x11];
    unsigned short type;             // +0x12
};
struct IdObj { virtual void v0(); virtual int m4(); };
struct World {
    char  pad0[0x1e8];
    float x1e8, y1ec, z1f0;
    float q1f4[4];                       // +0x1f4 orientation used by sub_59aed0
    float k204;                          // +0x204 scale
};
struct Node48 { char pad[0x48]; int v48; };
void* __cdecl FUN_00f20de0(float* out, V4* self) {
    Ctx*    c  = (Ctx*)self->q();
    World*  w  = (World*)((SP::cCivData*)c)->GetColorID();
    Ctx*    c2 = (Ctx*)self->q();
    Node48* n  = (Node48*)((SP::cGameData_s00b1_81d0*)c2)->GetDefinition();
    if (n->v48 == 0) {
        VacP* av = (VacP*)self->q();          // placeholder; real site uses v8
        (void)av;
        float au[3];
        float* r = sub_59aed0(au, (void*)0x015ada7c, (char*)w + 0x1f4);
        float s = w->k204;
        out[0] = w->x1e8 + s * (r[0] * 1.0f);
        out[1] = w->y1ec + s * (r[1] * 1.0f);
        out[2] = w->z1f0 + s * (r[2] * 1.0f);
    } else {
        out[0] = w->x1e8;
        out[1] = w->y1ec;
        out[2] = w->z1f0;
    }
    return out;
}
struct RadiusInfo {                      // object returned by the +0xac getter
    char  pad0[0x84];
    float radius;                        // +0x84
};
struct ModelVtbl {
    void*  slot[0x2b];                                    // +0x00 .. +0xa8
    RadiusInfo* (__thiscall *GetRadiusInfo)(void*);       // +0xac
};
struct RadiusSource { ModelVtbl* mpVtbl; };               // +0x00
struct MarkerCtx {
    virtual void          p0();                           // +0x00
    virtual Ctx*          WorldSource();                  // +0x04 (receiver of 0x006c0200 / 0x00b18530)
    virtual RadiusSource* RadiusSourceObj();              // +0x08
};
struct MarkerRec {
    char pad0[0x48];
    int  v48;                            // +0x48 marker kind
};
struct XformTarget {                     // noun+0x70 sub-object vtable
virtual void p0();
virtual void p1();
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
virtual void p9();
virtual void p10();
virtual void p11();
virtual void p12();
virtual void p13();
virtual void p14();
    virtual void SetPos(void*);          // +0x3c
    virtual void SetRot(void*);          // +0x40
    virtual void SetScale(float);        // +0x44
};
struct EvtEntity { char pad0[0x18]; void* mpProp; };   // +0x18 property pointer
struct CombatList {
};
// ---- items of slice s00f20a60 end

// ---- items of slice s00f22630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float DAT_01485720;  // 0x01485720
float gScale = 0.6f;
extern const char gKeyName[];
Vector3 gOrigin;
struct Key { Key(const char*); uint32_t pad[9]; };
struct Msg {
  uint16_t id;
  uint16_t count;
  float x, y, z;
  float value;
  Key key;
  Msg() : id(0), count(0), x(gOrigin.x), y(gOrigin.y), z(gOrigin.z), value(DAT_01485720), key(gKeyName) {}
};
struct Target {
  virtual void v0();
  virtual void v1();
  virtual void Begin(int);
  virtual void Reset(int);
  virtual void v4();
  virtual void v5();
  virtual void Send(Msg*);
  virtual void v7();
  virtual void Init(Msg*);
};
struct Sub {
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
virtual void v10();
virtual void v11();
  virtual void v12();
  virtual float GetValue();
};
struct Owner {
  Target* Find(uint32_t);
  char pad[0xc0];
  Sub sub;
};
// ---- items of slice s00f22630 end

// ---- items of slice s00f22d50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" unsigned int DAT_016c7aa4;      // 0x016c7aa4  Simulator singleton
extern "C" unsigned int DAT_016c8318;      // 0x016c8318  drama-event multimap
extern "C" unsigned int DAT_016c8328;      // 0x016c8328  component key (data)
extern "C" unsigned int DAT_016c83a4 = 0;      // key
extern "C" unsigned int DAT_016c83b0 = 0;      // key
extern "C" unsigned int DAT_016c83b4 = 0;      // key
extern "C" unsigned int DAT_016c83d0 = 0;      // key
extern "C" unsigned int DAT_018c88e4;      // noun type id
extern "C" char DAT_0148c398[] = "EP1_powerup_spawnerReincarnate";    // "EP1_powerup_spawnerReincarnate"
typedef unsigned int uint;

void  FUN_00f21d30(void* pos, void* orient, float scale, unsigned int spid); // 0x00f21d30
// Call-shape helpers: these were spelled with placeholder signatures at the same
// addresses as real functions.  They call through a pointer named at the real
// function, so the relocation uses its real decorated name with identical ABI.
typedef rw::math::fpu::Vector3Template<float, 0> PropertyVector3;
void __cdecl FUN_00f22630(Owner*, unsigned int);
void __cdecl FUN_00f21080(V0c*, void**, void*, float, float);
void __cdecl FUN_00f20a60(float*, float*);
PropertyVector3 __cdecl FUN_00f20be0(V24*, int, PropertyVector3);
void __cdecl FUN_00f213f0(void*, int*);
static inline void call_f22630(void* a, void* b) {
    typedef void (__cdecl *P)(void*, void*);
    ((P)&FUN_00f22630)(a, b);
}
static inline void call_f21080(void* a, void* b, float c, float d, float e) {
    typedef void (__cdecl *P)(void*, void*, float, float, float);
    ((P)&FUN_00f21080)(a, b, c, d, e);
}
static inline void call_f20a60(void* a, void* b) {
    typedef void (__cdecl *P)(void*, void*);
    ((P)&FUN_00f20a60)(a, b);
}
static inline void* call_f20be0(void* a, void* b, unsigned c, unsigned d, unsigned e, unsigned f) {
    typedef void* (__cdecl *P)(void*, void*, unsigned, unsigned, unsigned, unsigned);
    return ((P)&FUN_00f20be0)(a, b, c, d, e, f);
}
void  FUN_00f20cb0(void* a, void* b);                                   // 0x00f20cb0
static inline int* call_f213f0(void* a, void* b, int c) {
    typedef int* (__cdecl *P)(void*, void*, int);
    return ((P)&FUN_00f213f0)(a, b, c);
}
struct Fns {
    void   c0d0c0(unsigned a, int b);            // 0x00c0d0c0  CCB::d0c0
    void   c41d60(void* key);                    // 0x00c41d60
    void   c12310(unsigned id, int a, int b);    // 0x00c12310  InterruptAnimation
    void   c446d0(void* v, int n);               // 0x00c446d0  ApplyImpulse
    void   c6f770(int a, int b);                 // 0x00c6f770
    float* d20610();                             // 0x00d20610  GetVelocity
    int*   f3f950(void* noun);                   // 0x00f3f950
    int*   b18530();                             // 0x00b18530  cGameData accessor
    int**  b1f9c0();                             // 0x00b1f9c0  item list begin/end
    void*  b20c60(void* type);                   // 0x00b20c60  CreateNoun
    void   f1be10(void* a, void* b);             // 0x00f1be10  AddObj
    void   f1c4b0();                             // 0x00f1c4b0  End
    void   b225d0(void* n);                      // 0x00b225d0  RemoveNoun
    void   d00f80(void** out, void* key);        // 0x00d00f80  tree find
    void   d25e00();                             // 0x00d25e00
};
struct Evt {
    virtual void  v00();
    virtual int*  v04();
    virtual int*  v08();
    virtual void* v0c(unsigned int id);
    virtual void  v10();
    virtual void  v14();
    virtual void  v18();
    virtual void  v1c();
    virtual void  v20();
    virtual char  v24(unsigned int key, void** out);
    virtual void  v28(void* out, int tag);
    virtual float* v2c();
    virtual float* v30();
    virtual float v34();
    virtual void  v38(void* v);
    virtual void  v3c(void* v);
    virtual void  v40(float f);
    virtual void  v44(void* a, void* b);
    virtual void  v48(void* a, float f, void* b, int x, int y, int z);
    virtual void  v4c();
    virtual void* v50();
    virtual void  v54(int v);
    virtual void  v58();
    virtual void  v5c(unsigned int id);
    virtual void  v60();
    virtual void  v64();
    virtual void  v68();
    virtual float* v6c(void* out);
    virtual void  v70();
    virtual void  v74();
    virtual void  v78();
    virtual void  v7c();
    virtual void  v80();
    virtual void  v84();
    virtual void  v88();
    virtual void  v8c();
    virtual void  v90();
    virtual void  v94();
    virtual void  v98();
    virtual void  v9c();
    virtual void  va0();
    virtual void  va4();
    virtual void  va8();
    virtual void  vac();
    virtual void  vb0();
    virtual void  vb4();
    virtual void  vb8();
    virtual void  vbc();
    virtual void  vc0();
    virtual void  vc4();
    virtual void  vc8();
    virtual void  vcc();
    virtual void  vd0();
    virtual void  vd4();
    virtual void  vd8();
    virtual void  vdc(void* v);
    virtual void  ve0();
    virtual void  ve4();
    virtual void  ve8();
    virtual void  vec();
};
struct PropMgr : Evt {
    void* v2c(unsigned int a, unsigned int b, void** out);
};
struct VecObj {
    void* a;
    void* b;
    void* c;
    void* pad0;
    void* pad1;
    ~VecObj();                           // 0x00ad92d0
};
void FUN_00f232a0(void* ev, unsigned int spid);
void FUN_00f23300(int* ev, int* noun, void* pos, void* orient, char flag);
void FUN_00f239f0(int* ev);
// ---- items of slice s00f22d50 end

// ---- items of slice s00f23cd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float        DAT_01485378;                  // 0x01485378  float constant
extern "C" float        DAT_01486110;                  // 0x01486110  float constant
// These addresses are real C++ functions; the old stand-in names/spellings at the
// same addresses are fixed through distinct-named helpers that name the real symbol.
static inline unsigned call_sp_gamedata() {
    return ((SP::cGameData_s00b1_81d0*)(void*)DAT_016c7aa4)->GetDefinition();
}
static inline SP::cGameNounManager* call_sp_nounmanager(void* = 0) {
    return SP::NounManager();
}
static inline void call_removenoun(void* mgr, void* noun) {
    ((SP::cGameNounManager*)mgr)->RemoveNoun((SP::cGameData*)noun);
}
static inline int call_getfilecount(void* p) {
    return (int)((SP::cCombatant*)p)->GetDamageState();
}
extern "C" void*        FUN_00f3e900(int a);                   // 0x00f3e900
extern "C" unsigned int FUN_00f21e60(int* a);                  // 0x00f21e60
extern "C" unsigned int FUN_00f22070(int* a);                  // 0x00f22070
static inline void* call_rbtreeincrement(void* n) {
    typedef void* (__cdecl *P)(void*);
    return ((P)&RBTreeIncrement)(n);
}
extern "C" void         RBTreeInsert_009216a0(void* node, void* a, void* b, int side) throw(...);  // 0x009216a0
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); }
static inline void call_rbtreeerase(void* a, void* b) {
    typedef void (__cdecl *P)(void*, void*);
    ((P)&eastl::RBTreeErase)(a, b);
}
extern "C" void         WordCtor_16c8318();
extern "C" void         WordFind_16c8318(void* a, void* b);
struct RBTreeCtorFn { void* Ctor(void* key); };     // 0x00cea030 ecx = tree
static inline void* RBTreeIncrementPtr(void* node)
{
    RBTreeIncrement((RBNode*)node);
    return 0;
}
static inline int FieldAt(int iVar2)
{
    int iVar5 = *(int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8);
    int iVar3 = (int)FUN_00f3e900(0);
    return *(char*)(iVar5 * 0x4e0 + 2 + *(int*)(iVar3 + 0x70)) != 0;
}
struct DramaEventMultiMap {
};
struct cDramaEventInstance {
    virtual int  AddRef();                  // +0x00  (slot 0)
    virtual int* GetNoun();                 // +0x04  (slot 1)
    virtual int* GetOwner();                // +0x08  (slot 2)
    virtual int* GetComponent(uint id);     // +0x0c  (slot 3)
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual char IsDead();                  // +0x2c  (slot 11)
    virtual void v30();
    virtual float GetScale();               // +0x34  (slot 13)
};
struct EventTree {
    void Destroy(int* node);                                                          // 0x00f240d0
    unsigned int* Insert(unsigned int* out, unsigned int* key, unsigned int tag);      // 0x00f24120
};
struct AutoRef { void* p; };
// ---- items of slice s00f23cd0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_00f248b0(int* ev, int* target);  // 0x00f248b0 (stays in the slice: not this object's)

// ---- items of slice s00f24b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   sub_eece20(void*);          // noun/type id of an object
extern "C" int   sub_eecf10(void*);          // noun/type id of an object (variant)
extern "C" int   sub_eeca60(void*, void*);   // writes a key struct at arg0
extern "C" void* sub_f21bb0(void*, void*);   // fills a Vector3 at arg0, returns it
extern "C" int   GetImportExport(void) throw(...);
extern "C" void* Pollinator_0067cb30(void) throw(...);
namespace SP { namespace Pollen { int GetAssetState(class EA::ResourceMan::Key const&); } }  // 0x00552300
extern float g_1485720;   // 0x01485720  1.0f
float g_148c3b8 = 0.111110926f;   // 0x0148c3b8  0.111110926f
extern float g_1471064;   // 0x01471064  0.5f
extern float g_1488874;   // 0x01488874  0.1f
#pragma intrinsic(sqrt)
#ifndef PV
#endif
typedef unsigned int uint_s00f2_4b30;
struct Obj;
enum : uint_s00f2_4b30 {
  kType24682294 = 0x24682294,
  kType2B978C46 = 0x2b978c46,
  kType476A98C7 = 0x476a98c7,
  kType2399BE55 = 0x2399be55,
  kType90C48D09 = 0x90c48d09,
  kType3144B430 = 0x3144b430,
  kTypeB1B104   = 0xb1b104,
  kType2F7D0004 = 0x2f7d0004,
  kType65928944 = 0x65928944,
  kTypeCF56099A = 0xcf56099a,
  kTypeB10E526F = 0xb10e526f,
  kTypeD37C1045 = 0xd37c1045,
  kTypeE34E8A60 = 0xe34e8a60,
  kType5B3D1D0D = 0x5b3d1d0d,
  kType6031C03A = 0x6031c03a,
  kType7998CE71 = 0x7998ce71,
  kTypeE137FF08 = 0xe137ff08,
};
struct Obj {
  uint_s00f2_4b30 f00, f04, f08, f0c, f10, f14, f18;
  unsigned char b1c; unsigned char _p1[3];
  unsigned char b20; unsigned char _p2[3];
  uint_s00f2_4b30 f24, f28, f2c, f30, f34;
  uint_s00f2_4b30 _g38[4];
  uint_s00f2_4b30 f48, f4c, f50, f54, f58;
  char _g5c[0x4a8 - 0x5c];
  uint_s00f2_4b30 f4a8, f4ac, f4b0, f4b4, f4b8, f4bc, f4c0, f4c4;

  int  fn25080(Obj* o);
  Vec3i fn25110(bool* flag);
  Vec3i fn25160();
  Vec3i fn25190(bool* flag);
  Vec3i fn251f0();
  Vec3i fn25240(bool* flag);

  int  fn252c0();
  int  fn252f0();
  bool fn25330();
  bool fn25360();
  bool fn25370();
  char fn253e0();
  char fn253f0();
  char fn25420();
  bool fn25430();
  bool fn25470();
  bool fn25490();
  bool fn254d0();
  int  fn25530();
  bool fn25560();
  bool fn25580();
  bool fn255d0();
  bool fn25600();
  bool fn25640();
  bool fn25670();
  int  fn25680();
  bool fn256a0();
  bool fn256e0();
  bool fn25720();
  bool fn25730();
  int  fn25750();
  Obj* fn257b0();

  // complex
  char fn257f0(void* serializer);
};
struct VarListSerializer {
  unsigned mData[0xa14 / 4];                    // +0x0000
  VarListSerializer(Obj*, const char*, int);    // 0x00692f90
  char Serialize(void*);                        // 0x00693e10
};
struct VarReader {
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
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
  virtual int  GetVersion();
};
struct LayoutTree {          // 0x1c-byte Simulator event-tree header
  void*  mpUnused00;         // +0x00
  void*  mpNext;             // +0x04  self-referential list head
  void*  mpPrev;             // +0x08
  void*  mpRoot;             // +0x0c  tree root (nuked / destroyed)
  unsigned char mColor;      // +0x10
  unsigned char mPad11[3];   // +0x11
  void*  mpSize;             // +0x14
  unsigned mPad18;           // +0x18
};
struct LayoutGlobal {        // 0x38-byte Simulator layout singleton
  LayoutTree worlds;         // +0x00
  LayoutTree collections;    // +0x1c
};
#define gLayoutManager (*(LayoutGlobal**)&DAT_016c8318)   /* 0x016c8318 */
struct AssetDir {                                       // SP::Pollen::cAssetDirectory
  bool GetLocalKey(void* a1, void* a2, void* pKey);     // 0x0054e460
  bool IsPending(void* a1, void* a2);                   // 0x0054e740
};
struct UintArray {                                      // 3-dword key array
  unsigned m00;                                         // +0x00
  int      m04;                                         // +0x04
  int      m08;                                         // +0x08
  UintArray* Self();                                    // 0x00572590
};
struct AssetManager {
  unsigned  mPad00[0x16];                               // +0x00
  AssetDir* mpDirectory;                                // +0x58
};
struct AssetThing {                                     // object returned by 0x005f7930
  unsigned mPad00[0x11];                                // +0x00
  void*    mpValue;                                     // +0x44
};
#define PV(n) virtual void pv##n();
struct InnerCheck {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual char Check();                        // +0x2c
};
struct PosProvider {
  PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
  virtual float* GetPos();                     // +0x2c
};
struct EffectComp {
  PV(0)                                        // +0x00
  virtual InnerCheck*    GetInner();           // +0x04
  virtual PosProvider*   GetPosProvider();     // +0x08
  unsigned mKind;                              // +0x04  dispatch kind (6/0xa/0xd/0xf)
};
struct EffectRoot {
  PV(0) PV(1) PV(2)
  virtual EffectComp* GetComponent(unsigned id);   // +0x0c
};
struct EffectOwner {                           // result of FUN_00ae6740
  PV(0) PV(1)
  virtual PosProvider* GetPosProvider();       // +0x08
  PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9)
  unsigned mPad04[9];                          // +0x04
  void* mpSlot28;                              // +0x28
};
extern "C" void* FUN_00ae6740(void* p) throw(...);                              // 0x00ae6740
extern "C" void* FUN_00f20240(void* pSlot) throw(...);                          // 0x00f20240
void  FUN_00f24ae0(int* a1, int a2, float a3);            // 0x00f24ae0
// ---- items of slice s00f24b30 end

// ---- items of slice s00f25a40 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   PackageManager(void) throw(...);
typedef void* (__stdcall *SPMProc)(void*);
#define sub_PropertyManager(p) ((SPMProc)&SP::PropertyManager)((p))
extern "C" size_t __cdecl wcslen(const wchar_t*);
struct DataObj {
  char _pad[4];
  uint f04;            // +0x04  type id
  char _pad8[0x18 - 8];
  uint f18;            // +0x18  sub type id
  char _pad1c[0x70 - 0x1c];
  void* f70;           // +0x70

  char fn25ed0();
  bool fn25ee0();
  bool fn25f20();
  bool fn25f60();
};
struct PtrVec { bool Contains(void* p); };
struct CString { int GetText(); };
struct Mgr6a3dd0 { void Do(); };
struct Mgrf37690 { void Do(void* p); };
struct Mgr71 { int* Find(void* a); };
unsigned g016c8474;
unsigned g016c8470;
unsigned g016c847c;
unsigned g016c8478;
void* g016c7aa4;
struct Tray262e0 {
  char _pad[0x2c54];
  int* begin;   // +0x2c54
  int* end;     // +0x2c58
  bool fn262e0();
};
struct Tray26330 {
  char _pad[0x18];
  char body[4];
  void fn26330();
};
struct Tray26360 {
  char _pad[0x14];
  int f14;
  int f18;
  char _pad1c[0x24 - 0x1c];
  int f24;
  int f28;
  int fn26360();
  int fn26380();
};
// ---- items of slice s00f25a40 end

// ---- declarations for functions moved in from slice files (0x00f217a0 .. 0x00f24dc0)
// unnamed retail globals (address in the comment)
extern "C" unsigned int DAT_016c83c0;      // 0x016c83c0
extern "C" unsigned int DAT_016c83c4;      // 0x016c83c4
extern "C" int          DAT_0164dc58;      // 0x0164dc58
extern "C" float        DAT_015d9c6c;      // 0x015d9c6c
extern "C" float        DAT_015ada7c[];    // 0x015ada7c
extern "C" float        DAT_01470f1c;      // 0x01470f1c (2.0f)
extern "C" unsigned int g_16c83a4;         // 0x016c83a4
extern "C" unsigned int g_16c83b0;         // 0x016c83b0
extern "C" unsigned int g_164dc58;         // 0x0164dc58
// retail callees
extern "C" float  SP_GetPropertyT_float(void*, unsigned int, float);   // 0x004e1c70
extern "C" void*  SP_App();                                            // 0x0067dd10
extern "C" void*  SP_PlanetModel();                                    // 0x00b3d350
extern "C" unsigned SP_GameTimeManager();                              // 0x00b3d380
extern "C" void   FUN_00eed0b0(unsigned int, void*, void*);            // 0x00eed0b0
extern "C" void   FUN_00bab900(void*, void*);                          // 0x00bab900
extern "C" void   sub_f24200();                                        // 0x00f24200
extern "C" void*  FUN_00f473a0(unsigned, const char*, int, int, const char*, int); // 0x00f473a0
extern "C" void   FUN_00829110(void***, void**, void**, void**, int);  // 0x00829110
extern "C" int*   FUN_00f19200(int*);                                  // 0x00f19200
extern "C" unsigned int DAT_016c83d8;                                  // 0x016c83d8
extern "C" unsigned char g_016c83cc[];                                 // 0x016c83cc (alias of g_evtPropKey_16c83cc)
extern "C" int*   FUN_00b18e00(int*);                                  // 0x00b18e00
extern "C" int    sk_unshift(int, unsigned int);                        // 0x00f20c90
extern "C" void   FUN_00f22710(int*, int*);                            // 0x00f22710
void FUN_00f20ef0_tick(void*, float);                                  // 0x00f20ef0 (different signature here)

// 0x00f21850: one float property of a property-manager entry
struct Prop_00f21850 {
    char pad[0x12];
    unsigned short type;                       // +0x12
    float* __thiscall GetFloat();              // 0x0041ea70
    unsigned* __thiscall GetUInt();            // 0x0041ea00
};
typedef bool (__thiscall *HasPropFn_00f21850)(void* self, unsigned id, Prop_00f21850** out);
#define F21850_REF_RELEASE(p) ((void(__thiscall*)(void*))VFN((p), 4))((p))

// 0x00f22930: editor verb applying a property to every inventory item
struct Owner_s00f2_2930 {
    char pad[0xe58];
    float mCurrent;                            // +0xe58
    float mPending;                            // +0xe5c
};
struct PartA_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual float Evaluate();                  // +0x34
};
struct PartB_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual unsigned int Convert();            // +0x30
};
struct PartC_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual unsigned int Resolve();            // +0x2c
};
struct Record_s00f2_2930 {
    char pad[0x10];
    unsigned short mFlags;                     // +0x10
    unsigned short mType;                      // +0x12
};
struct Lookup_s00f2_2930 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20();
    virtual bool Find(unsigned int key, Record_s00f2_2930** out);  // +0x24
};
struct Verb_s00f2_2930 {
    virtual void v00();
    virtual unsigned int GetOwnerId();         // +0x04
    virtual void* GetPart();                   // +0x08
    char pad[0x14];
    Lookup_s00f2_2930* mpLookup;               // +0x18
};
struct ItemRange { Owner_s00f2_2930** mpBegin; Owner_s00f2_2930** mpEnd; };
struct cInventory_s00f2_2930 { ItemRange* GetItemID(); };               // 0x00b1f9c0
struct cGameNounManager_s00f2_2930 { void RemoveNoun(unsigned int); };  // 0x00b225d0
struct cSPEditorVerbTray_s00f2_2930 {
    void Refresh(unsigned int ownerId, Owner_s00f2_2930* owner);        // 0x00f1be10
    bool Step();                                                        // 0x00f1c4b0
};
struct GameGlobals_s00f2_2930 {
    char pad[0x78];
    cSPEditorVerbTray_s00f2_2930* mpTray;      // +0x78
};
extern "C" GameGlobals_s00f2_2930* g_16c7aa4;  // 0x016c7aa4
cInventory_s00f2_2930* SP_NounManager_s00f2_2930();  // 0x00b3d300
static inline const unsigned int* RecordData_s00f2_2930(const Record_s00f2_2930* rec)
{
    if (rec->mFlags & 0x30)
        return *(const unsigned int* const*)rec;
    return (const unsigned int*)(rec->mType ? rec : 0);
}
static inline const unsigned int& RecordValue_s00f2_2930(const Record_s00f2_2930* rec)
{
    if (rec->mType == 0xa || rec->mType == 0x10)
        return *RecordData_s00f2_2930(rec);
    return g_164dc58;
}
static inline unsigned int ValueOf_s00f2_2930(Lookup_s00f2_2930* lookup, unsigned int key)
{
    Record_s00f2_2930* rec;
    if (lookup && lookup->Find(key, &rec))
        return RecordValue_s00f2_2930(rec);
    return 0;
}
static inline int IntOf_s00f2_2930(Lookup_s00f2_2930* lookup, unsigned int key) { return FUN_00ac8fa0((int*)lookup, (int)key, 0); }

// 0x00f22aa0 .. 0x00f235e0: drama-event spawner helpers
struct V3f { float x, y, z; };
struct LocomotionRequest { void* mpData; int pad[28]; LocomotionRequest(); };  // ctor 0x00ac9850
static float GetPropF(void* p, unsigned int key, void** out)
{
    float v;
    if (p != 0 && (*(char(__thiscall**)(void*, unsigned int, void**))((char*)*(void**)p + 0x24))(
                       p, key, out) != 0) {
        void* q = *out;
        unsigned short t = *(unsigned short*)((char*)q + 0x12);
        float* pv;
        if (t != 0xd && t != 0x10)
            pv = (float*)&DAT_015d9c6c;
        else if (*(uint8_t*)((char*)q + 0x10) & 0x30)
            pv = (float*)*(int*)q;
        else
            pv = (float*)((t != 0 ? -1 : 0) & (int)q);
        v = *pv;
    } else
        v = 0.0f;
    return v;
}
static int GetPropI(void* p, unsigned int key, void** out)
{
    int v;
    if (p != 0 && (*(char(__thiscall**)(void*, unsigned int, void**))((char*)*(void**)p + 0x24))(
                       p, key, out) != 0) {
        void* q = *out;
        unsigned short t = *(unsigned short*)((char*)q + 0x12);
        int* pv;
        if (t != 0xa && t != 0x10)
            pv = (int*)&DAT_0164dc58;
        else if (*(uint8_t*)((char*)q + 0x10) & 0x30)
            pv = (int*)*(int*)q;
        else
            pv = (int*)((t != 0 ? -1 : 0) & (int)q);
        v = *pv;
    } else
        v = 0;
    return v;
}

// 0x00f23cd0 / 0x00f23d20: drama-event instance accessors
struct GameDataAccess { unsigned int GameData(); };   // 0x00b18530 ecx = this
struct GameTimeAccess { int Now(); };                 // 0x00b316c0 ecx = this
struct PlanetModelOrient { void BuildSurfaceOrientation2(void* a, void* b, void* c); }; // 0x00b7f250
extern "C" int* FUN_00ae6760(int*);                   // 0x00ae6760
static inline int FlagB58(int* noun)
{
    return (int)((*(unsigned int*)((char*)noun + 0xb58) >> 9) & 1);
}

// 0x00f24dc0: game-data vector snapshots
struct GameDataList_s00f2_4dc0 {
    void* mPad00; void** mpBegin; void** mpEnd; void* mPad0c; void* mAllocator;
};
struct PtrVector_s00f2_4dc0 {
    void** mpBegin; void** mpEnd; void** mpCap;
    PtrVector_s00f2_4dc0* Reserve(unsigned n, void* allocator);   // 0x00b93c60
};
struct GameDataMgr_s00f2_4dc0 {
    GameDataList_s00f2_4dc0* GetGameDataVector(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e); // 0x00b21340
};

// @ 0x00f200c0
float __cdecl FUN_00f200c0(uint32_t obj, int index)
{
    if (obj == 0x2399be55) {
        switch (index) {
        case 1: case 2: case 3: case 4: case 5: case 0xf: return 0.2f;
        case 6: case 10: case 0xc: case 0xd: return 0.125f;
        case 7: case 8: case 0x10: return 0.3f;
        }
    } else if (obj == 0x3a2511e || obj > 0x3a2511e) {
        if (obj == 0x2399be55) {
            switch (index) {
            case 1: case 2: case 3: case 4: case 5: case 0xf: return 0.2f;
            case 6: case 10: case 0xc: case 0xd: return 0.125f;
            case 7: case 8: case 0x10: return 0.3f;
            }
        } else if (obj == 0x24682294 || obj == 0x476a98c7) {
            switch (index) {
            case 1: case 2: case 3: case 4: case 5: case 0xf: return 0.75f;
            case 6: return 0.2f;
            case 7: case 8: case 0x10: return 0.5f;
            case 10: case 0xc: case 0xd: return 0.125f;
            }
        }
    } else if (obj) {
        if (obj == 0x3a2511e) {
            switch (index) {
            case 1: case 2: case 3: case 4: case 5: case 0xf: return 2.5f;
            case 6: return 1.5f;
            case 7: case 8: case 0x10: return 5.0f;
            case 0xb: case 0xe: return 10.0f;
            }
        } else if (obj == 0x18c88e4 || obj == 0x2a8fb3f) {
            switch (index) {
            case 1: case 2: case 3: case 4: case 5: case 0xf: return 1.25f;
            case 6: return 0.75f;
            case 7: case 8: case 0x10: return 2.5f;
            case 10: case 0xc: case 0xd: return 0.5f;
            case 0xb: case 0xe: return 5.0f;
            }
        }
    }
    return 1.0f;
}
// @ 0x00f20260
void __cdecl FUN_00f20260(int a, int b, float c)
{
    ScenarioSub* s = ((UIRoot2*)g_UIRoot)->sub;
    int b8 = s->fB8;
    int pt[3];
    pt[0] = 0; pt[1] = 0; pt[2] = 0;
    FUN_00eede20((EA::ResourceMan::Key const*)pt, (rw::math::fpu::Vector3Template<float, 0> const*)a, (Quaternion const*)b, c, 0, -1, 0, 0, b8);
}

// @ 0x00f202b0
void __cdecl FUN_00f202b0(IVObj* ctl, void* arg)
{
    ScenarioSub* s = ((UIRoot2*)g_UIRoot)->sub;
    int v = s->ByIndex(arg);
    _ReadWriteBarrier();
    ctl->SetOnView(v);
    ((Simulator::cScenarioPlayMode_s00f1_9e70*)s)->FUN_00f1a7f0((ObjHdr*)ctl);

    void* q = ctl->GetInterface(0x70704db);
    if (q)
        ((IVObj*)q)->HasModel();

    void* r = ctl->GetInterface(0x137e8e0);
    if (r)
        ((Ticker*)r)->Tick();         // 0x00ca6db0
    void* t = ctl->GetInterface(0xd0036e08);
    if (t)
        ((Ticker*)t)->Tick();         // 0x00c06f70
    void* u = ctl->GetInterface(0x13f94d4);
    if (u)
        FUN_00f196f0(u);
}

// @ 0x00f20350
bool __cdecl FUN_00f20350(IVObj* obj, float interval, void (*cb)(UIEntry*))
{
    int h = ((cObjectPool*)g_WinProcMgr)->Alloc();
    if (!h)
        return false;
    UIEntry* e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->At(h));
    IVObj* old = e->obj;
    if (obj != old) {
        if (obj)
            obj->AddRef();
        e->obj = obj;
        if (old)
            old->Release();
    }
    e->interval = interval;
    e->callback = cb;
    e->elapsed = 0.0f;
    return true;
}

// @ 0x00f203c0
bool __cdecl FUN_00f203c0(IVObj* obj, float interval, void (*cb)(UIEntry*))
{
    uint32_t prio = (uint32_t)g_WinProcMgr->GetPriority();
    UIEntry* e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    while (e) {
        if (e->obj == obj && e->callback == cb) {
            e->interval = interval;
            e->elapsed = 0.0f;
            return true;
        }
        e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    }
    return FUN_00f20350(obj, interval, cb);
}

// @ 0x00f20440
void __cdecl FUN_00f20440()
{
    uint32_t prio = (uint32_t)g_WinProcMgr->GetPriority();
    UIEntry* e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    while (e) {
        e->callback(e);
        IVObj* o = e->obj;
        if (o) {
            e->obj = 0;
            o->Release();
        }
        ((cObjectPool*)g_WinProcMgr)->Free(e->key);
        e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    }
    ((cObjectPool*)g_WinProcMgr)->Reset();
}

// @ 0x00f204c0
void __cdecl FUN_00f204c0(float dt)
{
    uint32_t prio = (uint32_t)g_WinProcMgr->GetPriority();
    UIEntry* e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    while (e) {
        float t = e->elapsed + dt;
        e->elapsed = t;
        if (t > e->interval) {
            e->callback(e);
            IVObj* o = e->obj;
            if (o) {
                e->obj = 0;
                o->Release();
            }
            ((cObjectPool*)g_WinProcMgr)->Free(e->key);
        }
        e = ((UIEntry*)((cObjectPool*)g_WinProcMgr)->Next((int*)&prio));
    }
}

// @ 0x00f20550
void __cdecl FUN_00f20550(UIEntry* e)
{
    if (e->obj->IsActive() == 1)
        return;
    IVObj* o = e->obj;
    Comp* q;
    if (o)
        q = (Comp*)o->GetInterface(0xce9f6639);
    else
        q = (Comp*)0;
    q->flagB18 = 0;
}

// @ 0x00f20590
void __cdecl FUN_00f20590(UIEntry* e)
{
    if (e->obj->IsActive() == 1)
        return;
    IVObj* o = e->obj;
    Comp* q;
    if (o)
        q = (Comp*)o->GetInterface(0xce9f6639);
    else
        q = (Comp*)0;
    q->flagB10 = 0;
}

// @ 0x00f205d0
void __cdecl FUN_00f205d0(UIEntry* e)
{
    if (e->obj->IsActive() == 1)
        return;
    IVObj* o = e->obj;
    Comp* q;
    if (o)
        q = (Comp*)o->GetInterface(0xce9f6639);
    else
        q = (Comp*)0;
    ((CCB_s00c0_ce80*)q)->d0c0(7, 0);
}

// @ 0x00f20620
extern "C" void __cdecl FUN_00f20620(SpatialObj* parent, SpatialObj* target, float param3, float param4) throw(...)
{
    float dir[3];

    if (target) {
        float* p = target->GetPosition();
        float inv = 1.0f / sqrtf(p[0] * p[0] + p[1] * p[1] + p[2] * p[2] + kCtlEps);
        dir[0] = p[0] * inv;
        dir[1] = p[1] * inv;
        dir[2] = p[2] * inv;
    }

    if (parent) {
        SpatialObj* q = (SpatialObj*)parent->GetInterface(0x1186577);
        if (q && target) {
            BoundingBox b1, b2;
            BoundingBox* pb1 = q->GetBounds(&b1);
            float c1x = (pb1->mnX + pb1->mxX) * kCtlHalf;
            float c1y = (pb1->mnY + pb1->mxY) * kCtlHalf;
            float c1z = (pb1->mnZ + pb1->mxZ) * kCtlHalf;
            BoundingBox* pb2 = target->GetBounds(&b2);
            float dx = (pb2->mnX + pb2->mxX) * kCtlHalf - c1x;
            float dy = (pb2->mnY + pb2->mxY) * kCtlHalf - c1y;
            float dz = (pb2->mnZ + pb2->mxZ) * kCtlHalf - c1z;
            float inv = 1.0f / sqrtf(dx * dx + dy * dy + dz * dz + kCtlEps);
            dir[0] = dx * inv;
            dir[1] = dy * inv;
            dir[2] = dz * inv;
        }
    }

    char flag = 0;
    if (target) {
        Comp* c = (Comp*)target->Cast(0xce9f6639);
        if (c)
            flag = ((C_s00c0_bd70*)c)->Flag388() ? 1 : 0;
    }

    if (target) {
        if (!flag) {
            float s = sqrtf(param3);
            float v[3];
            v[0] = dir[0] * s * param4;
            v[1] = dir[1] * s * param4;
            v[2] = dir[2] * s * param4;
            FUN_00b3d310()->Apply(target, v, 0);
        }
        PostTarget* pt = (PostTarget*)target->Cast(0x13f94d4);
        if (pt) {
            void* src = parent ? parent->GetInterface(0x13f94d4) : 0;
            pt->PostAt(param3, 0, 0, dir, src);
            ChildCfg* child = (ChildCfg*)target->FindChild(0x116dd1b);
            if (child) {
                child->f77 = 0;
                child->f1F0 = 3;
                child->fA4 = 1;
            }
        }
    }
}

// @ 0x00f20900
void __cdecl FUN_00f20900(CtlBase* ctl, void* obj)
{
    IVObj* p = ctl->GetTarget();
    PostTarget* q = p ? (PostTarget*)p->GetInterface(0x13f94d4) : (PostTarget*)0;
    q->PostAt(q->f38, 0, 0x13, &g_16c8328, obj);
}

// @ 0x00f20990
void __cdecl FUN_00f20990(Ctl2* ctl, IVObj* obj)
{
    IVObj* p = ctl->GetTarget();
    if (p->IsActive())
        return;
    if (!ctl->mActive)
        return;
    if (ctl->mObj == obj && ctl->mTimer < kCtlOne)
        return;
    IVObj* q0 = ctl->GetTarget();
    PostTarget* q = q0 ? (PostTarget*)q0->GetInterface(0x13f94d4) : (PostTarget*)0;
    PostTarget* r = obj ? (PostTarget*)obj->GetInterface(0x13f94d4) : (PostTarget*)0;
    q->PostAt(q->f38, 0, 0x13, &g_16c8328, r);
}

// @ 0x00f20a20
void __cdecl FUN_00f20a20(Ctl2* ctl, IVObj* obj)
{
    IVObj* nv = obj;
    *(volatile char*)&ctl->mActive = 1;
    IVObj* old = *(IVObj* volatile*)&ctl->mObj;
    if (nv != old) {
        if (nv)
            nv->AddRef();
        ctl->mObj = nv;
        if (old)
            old->Release();
    }
    ctl->mTimer = 0.0f;
}

// @ 0x00f20a60
void __cdecl FUN_00f20a60(float* out, float* in)
{
    Model* pm = (Model*)sub_planetmodel(in);
    float radius = pm->GetRadiusAt();
    float f1 = *in;
    float s  = in[1] * in[1] + in[2] * in[2] + f1 * f1;
    if (sqrtf(s) > radius) {
        float f3 = 1.0f / sqrtf(s + 1e-08f);
        out[0] = (f1 * f3) * radius;
        out[1] = (f3 * in[1]) * radius;
        out[2] = (f3 * in[2]) * radius;
    } else {
        out[0] = f1;
        out[1] = in[1];
        out[2] = in[2];
    }
}

// @ 0x00f20b20
void __cdecl FUN_00f20b20(int* self)
{
    V2cC* p = (V2cC*)self[1];
    if (p->q() != 1) {
        V0c* q = (V0c*)self[1];
        PropData* d = q ? (PropData*)q->q(0xce9f6639) : 0;
        d->flag1 = 0;
    }
}

// @ 0x00f20b60
void __cdecl FUN_00f20b60(int* self)
{
    V2cC* p = (V2cC*)self[1];
    if (p->q() != 1) {
        V0c* q = (V0c*)self[1];
        PropData* d = q ? (PropData*)q->q(0xce9f6639) : 0;
        d->flag0 = 0;
    }
}

// @ 0x00f20be0
PropertyVector3 __cdecl FUN_00f20be0(V24* prop, int key, PropertyVector3 defaults)
{
    if (prop && prop->q(key, (void**)&prop)) {
        Property* found = (Property*)prop;
        const PropertyVector3* value;
        if (found->type == 0x20 || found->type == 0x10) {
            if (found->flags & 0x30)
                value = (const PropertyVector3*)found->pData;
            else
                value = found->type ? (const PropertyVector3*)found : 0;
        } else {
            value = (const PropertyVector3*)DefaultKey();
        }
        return *value;
    }
    return defaults;
}

// @ 0x00f20c60
void* __cdecl FUN_00f20c60(void* out, int* self, int key)
{
    call_f20be0(out, (V24*)self, key, 0, 0, 0);
    return out;
}

// @ 0x00f20cb0
void __cdecl FUN_00f20cb0(void* key, void* p)
{
    TreeHeader* g = g_pEventLog;
    TreeNode* node = (TreeNode*)g->mpRoot;
    TreeHeader* end = (TreeHeader*)((char*)g + 4);
    if ((void*)node == (void*)end) return;
    do {
        if (node->value == key) {
            _ReadWriteBarrier();
            void* old = node->value;
            if (p != old) {
                if (p) ((RefObj*)p)->v0();
                node->value = p;
                if (old) ((RefObj*)old)->v1();
            }
        }
        node = (TreeNode*)call_rbtreeincrement(node);
        g = g_pEventLog;
        end = (TreeHeader*)((char*)g + 4);
    } while ((void*)node != (void*)end);
}

struct IRefCounted_f20d20 {
    virtual int AddRef();
    virtual int Release();
};
// @ 0x00f20d20
void* __cdecl FUN_00f20d20(void* p)
{
    void* keep = p;
    void* found;
    if (p) ((IRefCounted_f20d20*)p)->AddRef();
    g_pEventLog->find(&found, (int*)&keep);
    if (p) ((IRefCounted_f20d20*)p)->Release();
    TreeHeader* g = g_pEventLog;
    if (found == (void*)((char*)g + 4)) return 0;
    return *(void**)((char*)found + 0x14);
}

// @ 0x00f20d80
void __cdecl FUN_00f20d80(IdObj* self)
{
    TreeHeader* g = g_pEventLog;
    TreeNode* node = (TreeNode*)g->mpRoot;
    TreeHeader* end = (TreeHeader*)((char*)g + 4);
    if ((void*)node == (void*)end) return;
    do {
        int id = *(int*)((char*)node + 0x10);
        if (self->m4() == id) {
            int v = (int)node->value;
            ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)((SP::cGameData*)v));
        }
        node = (TreeNode*)call_rbtreeincrement(node);
        g = g_pEventLog;
        end = (TreeHeader*)((char*)g + 4);
    } while ((void*)node != (void*)end);
}

// @ 0x00f20de0
void __cdecl FUN_00f20de0(float* out, MarkerCtx* ctx)
{
    Ctx* src = ctx->WorldSource();
    World* w = (World*)((SP::cCivData*)src)->GetColorID();
    Node48* node = (Node48*)((SP::cGameData_s00b1_81d0*)src)->GetDefinition();
    if (node->v48 == 0) {
        RadiusSource* rs = ctx->RadiusSourceObj();
        RadiusInfo* pm = rs->mpVtbl->GetRadiusInfo(rs);
        float radius = pm->radius;
        float buf[4];
        float* qv = sub_59aed0(buf, (void*)0x015ada7c, w->q1f4);
        out[0] = w->x1e8 + w->k204 * (qv[0] * radius);
        out[1] = w->y1ec + w->k204 * (qv[1] * radius);
        out[2] = w->z1f0 + w->k204 * (qv[2] * radius);
    } else {
        out[0] = w->x1e8;
        out[1] = w->y1ec;
        out[2] = w->z1f0;
    }
}

int g_016c8404 = 0; // 0x016c8404
int g_016c8408 = 0; // 0x016c8408

struct EffectObj_00f20ef0 {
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
    virtual void v28();
    virtual float* GetPosition(); // +0x2c
};

struct Self_00f20ef0 {
    virtual void v00();
    virtual Ctx* GetCtx();              // +0x04
    virtual EffectObj_00f20ef0* GetObj(); // +0x08
    char pad[0x14];
    void* mProp;                        // +0x18
};

struct Node24_00f20ef0 {
    char pad[0x24];
    int mState;                         // +0x24
};

// @ 0x00f20ef0
void __cdecl FUN_00f20ef0(V4* self)
{
    Self_00f20ef0* s = (Self_00f20ef0*)self;
    Ctx* c = s->GetCtx();
    Node24_00f20ef0* n = (Node24_00f20ef0*)((SP::cGameData_s00b1_81d0*)c)->GetDefinition();
    if (n->mState != 0)
        return;

    void* prop = s->mProp;
    float dist = sub_getprop_f(prop, g_016c8404, 0.0f);
    int fxId = (int)sub_ac8fa0(s->mProp, g_016c8408, 0);
    EffectObj_00f20ef0* obj = s->GetObj();
    Mgr* mgr = (Mgr*)SP::NounManager();
    char* av = (char*)((SP::cGameNounManager*)mgr)->GetAvatar();
    if (!((Simulator::cSpatialObject*)obj)->HasEffect(fxId)) {
        ((Simulator::cSpatialObject*)obj)->CreateEffect1((void*)(fxId));
    }
    if (av != 0) {
        float* pAv = ((EffectObj_00f20ef0*)(av + 0xc0))->GetPosition();
        float* pObj = obj->GetPosition();
        double dx = (double)pObj[0] - (double)pAv[0];
        double dy = (double)pObj[1] - (double)pAv[1];
        double dz = (double)pObj[2] - (double)pAv[2];
        double z2 = dz * dz;
        double d2 = z2 + dx * dx;
        if (sqrt(d2 + dy * dy) < dist) {
            ((Simulator::cSpatialObject*)obj)->StartEffect(fxId, 1);
            return;
        }
    }
    ((Effects*)obj)->StopEffect(fxId, 0);
}

// @ 0x00f20fe0
void __cdecl FUN_00f20fe0(void)
{
    SimCtx* p = (SimCtx*)operator new[](0x1c, "Simulator", 0, 0, 0, 0);
    SimCtx* s = p ? (p->ctor743b50(), p) : 0;
    g_pSimCtor = s;
    ((cObjectPool*)s)->Init(0x14, 0x80);
}

// @ 0x00f21080
void __cdecl FUN_00f21080(V0c* self, void** vec, void* arg3, float r, float scale)
{
    void* v = 0;
    if (self) v = self->q(0x01186577);
    int n = (int)(*(void***)((char*)vec + 4) - *(void***)vec);
    int i = 0;
    if (n <= 0) return;
    do {
        int e = ((int*)*vec)[i];
        float t = 0.0f;
        if (v) {
            float* a = (float*)((V2cP*)v)->q();
            float* b = (float*)((V2cP*)e)->q();
            float d = sqrtf((b[2]-a[2])*(b[2]-a[2]) + (b[1]-a[1])*(b[1]-a[1]) + (b[0]-a[0])*(b[0]-a[0])) / r;
            d = SseClamp01(d);
            d = SseClamp01(d);
            d = (d - 1.0f) * -1.0f;
            t = (1.0f - (((3.0f - d * 2.0f) * d) * d) * 1.0f) * scale;
        }
        sub_f20620((int*)self, (int*)e, arg3, t);
        i++;
    } while (i < n);
}

// @ 0x00f211f0
void __cdecl FUN_00f211f0(int* self)
{
    V2cC* r = (V2cC*)((V4*)self)->q();
    if (r->q() != 0) return;
    Ctx*   c = (Ctx*)((V4*)self)->q();
    Node48* n = (Node48*)((SP::cGameData_s00b1_81d0*)c)->GetDefinition();
    if (n->v48 == 0) {
        int tmp[3];
        call_f20be0(tmp, (V24*)self[6], 0x016c83c8, 0, 0, 0);
        self[2] = tmp[0];
        self[3] = tmp[1];
        self[4] = tmp[2];
    }
    V8* sv = (V8*)((V4*)self)->q();
    (void)sv;
    float f = sub_getprop_f((void*)self[6], 0x016c83c0, 0.0f);
    void* res = ((V4F*)self)->q(f, (void*)0x00f20940);
    sub_f20350(res);
}

// @ 0x00f212c0
extern "C" int __cdecl FUN_00f212c0(float* a, float r, float* b) throw(...)
{    float dx = a[0] - b[0];
    float dy = a[1] - b[1];
    float dz = a[2] - b[2];
    float x2 = dx * dx;
    _ReadWriteBarrier();
    float d2 = x2 + dz * dz;
    if (sqrt(d2 + dy * dy) > (r + 1.0f) * 3.0f)
        return 1;
    return 0;
}

// @ 0x00f21310
char __cdecl FUN_00f21310(int* self, float* out, float* info)
{
    float tmp[3];
    float* p = (float*)FUN_00f20de0(tmp, (V4*)self);
    out[0] = p[0]; out[1] = p[1]; out[2] = p[2];
    void* a = ((V8*)self)->q();
    void* b = ((V8*)self)->q();
    float f = ((V34F*)a)->q();
    float* q = (float*)((V2cP*)b)->q();
    if (sqrtf((q[1]-out[1])*(q[1]-out[1]) + (q[2]-out[2])*(q[2]-out[2]) + (q[0]-out[0])*(q[0]-out[0]))
        <= (f + 1.0f) * 3.0f)
        return 0;
    Ctx* c = (Ctx*)((V4*)self)->q();
    World* w = (World*)((SP::cCivData*)c)->GetColorID();
    info[0] = w->x1e8;
    info[1] = w->y1ec;
    info[2] = w->z1f0;
    info[3] = w->k204;
    return 1;
}

// @ 0x00f213f0
void __cdecl FUN_00f213f0(void* arg1, int* arg2)
{
    void* sim = *(void**)0x016c7aa4;                       // Simulator
    MarkerRec* rec = (MarkerRec*)((void* (__thiscall*)(void*, int))0x00f3e8a0)(
        *(void**)((char*)sim + 0x74), *arg2);
    int style = (int)sub_ac8fa0(arg1, *(int*)0x016c83b8, 0);
    void* noun;
    if (style == 0xa || style == 0xd || style == 0xc) {
        noun = ((void* (__thiscall*)(void*))0x00b20c60)(sub_b3d300_id(0x3a2511e));
        (*(void (__thiscall**)(void*))(*(void***)noun + 0x5c))(noun);   // +0x5c init
        *(int*)((char*)noun + 0x110) = 8;
        if (*(int*)((char*)rec + 0x24) == 1 && *(int*)((char*)sim + 0xcc) == 2)
            (*(void (__thiscall**)(void*, int))(*(void***)noun + 0x60))(noun, 0);
        return;
    }
    noun = ((void* (__thiscall*)(void*))0x00b20c60)(sub_b3d300_id(0x018c88e4));
    sub_c6f770((int)noun, 1, 0);
    if (style == 8 && rec->v48 != 1) {
        void* inner = ((void* (__thiscall*)(void*))0x00b20c60)(sub_b3d300_id(0x018c88e4));
        sub_c6f770((int)inner, 1, 0);
        int pos[3];
        FUN_00f20c60(pos, arg2, *(int*)0x016c83d4);
        int scale = rec->v48;
        (void)scale;
        XformTarget* xf = (XformTarget*)((char*)inner + 0x70);
        xf->SetPos((char*)arg2 + 0x1e8);
        xf->SetRot((char*)arg2 + 0x1f4);
        xf->SetScale(*(float*)((char*)arg2 + 0x204));
    }
}

// @ 0x00f21760
extern "C" void __cdecl FUN_00f21760(V0c* self) throw(...)
{
    if (self) {
        Noun* n = (Noun*)self->q(0x3a25119);
        if (n) {
            RefreshState* p = &n->mRefreshState;
            if (p) {
                uint32_t state = p->mState;
                if (state) {
                    state -= 0xa;
                    if (state == 0)
                        // The zero offset keeps the decrement live in the retail tail-call form.
                        FUN_00f211f0((int*)(p + state));
                }
            }
        }
    }
}

// @ 0x00f217a0
extern "C" void __cdecl FUN_00f217a0(int a4)
{
    int t1000;
    int t1001;
    int t1002;
    t1000 = *(int*)g_016c83cc;
    t1001 = a4;
    t1002 = *(int*)((char*)(t1001) + 24);
    int& t1002_r = t1002;
    ((void(__cdecl*)(...))&FUN_00ac8fa0)((unsigned int)t1002_r, (unsigned int)t1000, (unsigned int)0);
    return;
}

// @ 0x00f217c0
int __cdecl FUN_00f217c0(int* self, void* other)
{
    CombatList* h = 0;
    if (self) h = (CombatList*)((V0c*)self)->q(0xce9f6639);
    if (!h) return 0;
    int n = ((S_00c0f4f0*)h)->Count();
    for (int i = 0; i < n; i++) {
        int* o = (int*)((Simulator_cCreatureBase*)h)->GetAt(i);
        if (!o) continue;
        int r = (int)((Vb8P*)o)->q(0x3a25119);
        if (!r || *(int*)((char*)r + 0x134) != 0xc) continue;
        void* obj = *(void**)((char*)r + 0x148);
        if ((void*)sub_ac8fa0(obj, g_evtPropKey_16c83cc, 0) == other)
            return r;
    }
    return 0;
}

// ---- items of slice s00f21850 begin (local stand-ins named with their address)
static inline void* VFN(void* obj, int off) { return *(void**)(*(unsigned int*)obj + off); }
struct SimObj74_s00f21850 { void* FUN_00f3e8a0(unsigned int id); };  // 0x00f3e8a0
struct HeldObj_s00f21850 {
    char FUN_00f27670();                              // 0x00f27670
    void FUN_00f25110(void* pOut, char* pFlag);       // 0x00f25110
};
struct CivData_s00f21850 { unsigned int GetColorID(); };  // 0x006c0200
extern "C" int EA_RefCountRelease(char const*, unsigned int, int);   // 0x0096? string-id helper
extern "C" int SPIDFromName(char const*);                            // 0x006a4a20
extern "C" int SPIDFromName2(char const*, unsigned int);
extern "C" unsigned int FUN_00ac8fa0b(unsigned int, unsigned int);    // 0x00ac8fa0b
extern "C" void* EffectsManagerPtr_f21d();                      // 0x0067ddd0
extern "C" void* SP_GonzagoModelWorld();                              // 0x0067ddf0
extern unsigned DAT_016c8374, DAT_016c8398, DAT_016c839c, DAT_016c83a0;
extern "C" unsigned int DAT_016c832c, DAT_016c8330;
extern "C" unsigned int DAT_016c83b8, DAT_016c83d4;
struct Vec3_f21d { float x, y, z; };
struct Quat_f21d { float x, y, z, w; };
struct Mat3_f21d {
    float m[9];
    Mat3_f21d& Assign(Mat3_f21d const& other);  // 0x0041cb40
};
extern "C" Mat3_f21d& QuaternionToMatrix_f21d(Mat3_f21d& out, Quat_f21d const& q);  // 0x004a9b40
struct TransformData_f21d {
    unsigned short flags;
    unsigned short count;
    Vec3_f21d pos;
    float scale;
    Mat3_f21d rot;
};
struct Transform_f21d : TransformData_f21d {
    Transform_f21d()
    {
        flags = 0;
        count = 0;
        pos.x = *(float*)&DAT_016c8398;
        pos.y = *(float*)&DAT_016c839c;
        pos.z = *(float*)&DAT_016c83a0;
        scale = 1.0f;
        rot.Assign(*(Mat3_f21d const*)&DAT_016c8374);
    }
    void SetOffset(Vec3_f21d const& v) { pos = v; flags |= 4; count++; }
    void SetRotation(Quat_f21d const& q) {
        Mat3_f21d tmp;
        rot = QuaternionToMatrix_f21d(tmp, q);
        count++;
        flags |= 2;
    }
    void SetScale(float s) { count++; scale = s; }
};
struct IEffect_f21d {
    virtual void v0(); virtual void Release(); virtual void Start(int);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void SetTransform(void*);
};
extern unsigned DAT_016c8374, DAT_016c8398, DAT_016c839c, DAT_016c83a0;
// ---- items of slice s00f21850 end

// @ 0x00f21850
void __cdecl FUN_00f21850(unsigned int* param_1, float* param_2, float* param_3, float* param_4,
                          float* param_5, float* param_6)
{
    *param_6 = 1.0f;
    *param_3 = 1.0f;
    *param_2 = 1.0f;
    void* local = 0;
    void* mgr = (void*)SP::PropertyManager();
    if (local) {
        void* t = local;
        local = 0;
        F21850_REF_RELEASE(t);
    }
    if (!((bool(__thiscall*)(void*, unsigned, unsigned, void**))VFN(mgr, 0x2c))(mgr, param_1[0], param_1[2], &local)) {
        if (local)
            F21850_REF_RELEASE(local);
        return;
    }
    Prop_00f21850* prop;
    void* o = local;
    if (o) {
        if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x7611535u, &prop) && prop->type == 0xd)
            *param_6 = *prop->GetFloat();
        o = local;
        if (o) {
            if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x7611549u, &prop) && prop->type == 0xd)
                *param_2 = *prop->GetFloat();
            o = local;
            if (o) {
                if (((HasPropFn_00f21850)VFN(o, 0x24))(o, 0x761154fu, &prop) && prop->type == 0xd)
                    *param_3 = *prop->GetFloat();
                o = local;
            }
        }
    }
    *param_4 = *param_2;
    *param_5 = *param_3;
    if (param_1[9] != 2) {
        if (local)
            F21850_REF_RELEASE(local);
        return;
    }
    unsigned kind;
    if (local && ((HasPropFn_00f21850)VFN(local, 0x24))(local, DAT_016c83b8, &prop) && prop->type == 0xa)
        kind = *prop->GetUInt();
    else
        kind = (unsigned)param_1;
    float scale = FUN_00f200c0(param_1[0xb], (int)kind);
    *param_6 = *param_6 * scale;
    *param_2 = *param_2 * scale;
    *param_3 = *param_3 * scale;
    *param_4 = *param_2;
    *param_5 = *param_3;
    if (kind == 8 || kind == 0xf || kind == 0xb) {
        float lo, hi;
        FUN_00eed0b0((unsigned)((char*)param_1 + 0x28), &lo, &hi);
        const float* m1 = (*param_2 > lo) ? &lo : param_2;
        *param_2 = *m1;
        const float* m2 = (hi > *param_3) ? &hi : param_3;
        *param_3 = *m2;
    }
    if (local)
        F21850_REF_RELEASE(local);
}

// @ 0x00f21a90
unsigned int FUN_00f21a90(int* param_1)
{
    int iVar1 = ((int(__thiscall*)(void*))VFN(param_1, 4))(param_1);
    int iVar2 = (int)((SimObj74_s00f21850*)(*(unsigned int*)(DAT_016c7aa4 + 0x74)))->FUN_00f3e8a0(*(unsigned int*)(iVar1 + 0x1c));
    iVar1 = param_1[1];
    if (iVar1 == 0xe)
    {
        iVar1 = *(int*)(iVar2 + 0x48);
        if (-1 < iVar1)
        {
            if (iVar1 < 2)
                return 0;
            if (iVar1 == 2)
                return (unsigned int)EA_RefCountRelease("ep1_powerup_skinned_supporting", 0x811c9dc5u, 1);
        }
        return (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
    }
    iVar2 = *(int*)(iVar2 + 0x24);
    if (iVar2 == 0)
    {
        if (iVar1 == 0x10)
            return (unsigned int)EA_RefCountRelease("ep1_teleporter_exit", 0x811c9dc5u, 1);
    }
    else
    {
        if (iVar2 != 1)
        {
            if (iVar2 == 2)
            {
                if (iVar1 != 0x10)
                {
                    unsigned int k = SPIDFromName("ep1_powerup");
                    k = SPIDFromName2("physicsPropSkinned", k);
                    return FUN_00ac8fa0b(param_1[6], k);
                }
                return (unsigned int)SPIDFromName("ep1_powerup");
            }
            return (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
        }
        if (iVar1 == 0x10)
            return 0;
    }
    unsigned int uVar3 = (unsigned int)EA_RefCountRelease("ep1_powerup", 0x811c9dc5u, 1);
    unsigned int uVar4 = (unsigned int)EA_RefCountRelease("physicsProp", 0x811c9dc5u, 1);
    return FUN_00ac8fa0((int*)param_1[6], (int)uVar4, (int)uVar3);
}

// @ 0x00f21bb0
unsigned int* FUN_00f21bb0(unsigned int param_1, unsigned int* param_2)
{
    void* local = 0;
    void* piVar2 = SP::PropertyManager();
    char cVar1 = ((char(__thiscall*)(void*, float, float, void**))VFN(piVar2, 0x2c))
                     (piVar2, *(float*)param_2, *(float*)(param_2 + 2), (void**)&local);
    if (cVar1 == 0)
    {
        param_2[0] = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        return param_2;
    }
    unsigned int iVar3 = FUN_00ac8fa0b((unsigned int)local, DAT_016c83b8);
    unsigned int ebp = 0;
    void* pv = 0;
    if (iVar3 == 8)
    {
        unsigned char tmp[0x30];
        call_f20be0(tmp, (V24*)local, DAT_016c83d4, 0, 0, 0);
    }
    else if (iVar3 == 0xb)
    {
        unsigned char au[16];
        unsigned int* puVar4 = (unsigned int*)FUN_00f20c60(au, (int*)local, DAT_016c83d0);
        ebp = puVar4[0];
        pv = (void*)puVar4[2];
    }
    param_2[0] = ebp;
    param_2[1] = 0xb1b104u;
    param_2[2] = (unsigned int)pv;
    if (local != 0)
        ((void(__thiscall*)(void*))VFN(local, 4))(local);
    return param_2;
}

// @ 0x00f21d30
void FUN_00f21d30(Vec3_f21d* pv, Quat_f21d* qv, float scale, unsigned int spid)
{
    void* local = 0;
    void* mgr = EffectsManagerPtr_f21d();
    if (local) {
        void* t = local;
        local = 0;
        ((IEffect_f21d*)t)->Release();
    }
    if (!((char(__thiscall*)(void*, unsigned, int, void**))VFN(mgr, 0x2c))(mgr, spid, 0, &local)) {
        if (local)
            ((IEffect_f21d*)local)->Release();
        return;
    }
    {
        Transform_f21d t;
        t.SetOffset(*pv);
        t.SetRotation(*qv);
        t.SetScale(scale);
        ((IEffect_f21d*)local)->SetTransform(&t);
        ((IEffect_f21d*)local)->Start(0);
    }
    if (local)
        ((IEffect_f21d*)local)->Release();
}

// @ 0x00f21e60
unsigned int FUN_00f21e60(int* param_1)
{
    int* piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    unsigned int* puVar5 = (unsigned int*)((unsigned int(__thiscall*)(void*))VFN(piVar4, 0x2c))(piVar4);
    unsigned int uStack_28 = puVar5[0], uStack_24 = puVar5[1], uStack_20 = puVar5[2];
    piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    puVar5 = (unsigned int*)((unsigned int(__thiscall*)(void*))VFN(piVar4, 0x30))(piVar4);
    unsigned int uStack_10 = puVar5[0], uStack_c = puVar5[1];
    void* piStack_8 = (void*)puVar5[2];
    unsigned int uStack_4 = puVar5[3];
    piVar4 = (int*)((int(__thiscall*)(void*))VFN(param_1, 8))(param_1);
    float fVar9 = ((float(__thiscall*)(void*))VFN(piVar4, 0x34))(piVar4);
    int iVar1 = param_1[0xb];
    int* puVar5b = (int*)((SimObj74_s00f21850*)(*(unsigned int*)(DAT_016c7aa4 + 0x74)))->FUN_00f3e8a0(iVar1);
    unsigned int uStack_1c = 0, uStack_18 = 0, uStack_14 = 0;
    char cVar3 = ((HeldObj_s00f21850*)puVar5b)->FUN_00f27670();
    if (cVar3 == 0)
    {
        unsigned int uVar6 = FUN_00ac8fa0b(param_1[6], DAT_016c83a4);
        FUN_00f21d30((Vec3_f21d*)&uStack_28, (Quat_f21d*)&uStack_10, fVar9, uVar6);
    }
    if (puVar5b == 0)
    {
        return (unsigned int)FUN_00eede20((EA::ResourceMan::Key const*)&uStack_1c,
            (rw::math::fpu::Vector3Template<float, 0> const*)&uStack_28,
            (Quaternion const*)&uStack_10, fVar9, 0, 0xffffffff, 0, 0,
            *(unsigned int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8));
    }
    unsigned int uVar6;
    if (piStack_8 != 0)
    {
        int iVar8 = FUN_00ac8fa0b((unsigned int)piStack_8, DAT_016c83b8);
        if (iVar8 == 9)
        {
            unsigned char tmp[0x30];
            FUN_00f20260((int)tmp, (int)&uStack_1c, (float)(unsigned int)puVar5b);
            return uStack_1c;
        }
    }
    void* civ = ((void*(__thiscall*)(void*, int, unsigned int))VFN(param_1, 4))(param_1, 0,
        *(unsigned int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8));
    uVar6 = ((CivData_s00f21850*)civ)->GetColorID();
    uVar6 = (unsigned int)FUN_00eede20((EA::ResourceMan::Key const*)puVar5b,
        (rw::math::fpu::Vector3Template<float, 0> const*)0,
        (Quaternion const*)&uStack_1c,
        *(float*)&puVar5b, 0, iVar1, (int)uVar6, 0, 0);
    FUN_00f202b0((IVObj*)uVar6, (void*)iVar1);
    if (piStack_8 != 0)
        ((void(__thiscall*)(void*))VFN(piStack_8, 4))(piStack_8);
    return uVar6;
}

// @ 0x00f22070
unsigned int FUN_00f22070(int* param_1)
{
    HeldObj_s00f21850* hobj = (HeldObj_s00f21850*)((SimObj74_s00f21850*)(*(unsigned int*)(DAT_016c7aa4 + 0x74)))->FUN_00f3e8a0((unsigned int)param_1[0xb]);
    unsigned int f0 = (unsigned int)hobj;
    void* civ = ((void*(__thiscall*)(void*))VFN(param_1, 4))(param_1);
    int iVar5 = (int)((CivData_s00f21850*)civ)->GetColorID();
    unsigned int held = 0;
    unsigned int outVec[3];
    hobj->FUN_00f25110(outVec, (char*)&held + 3);
    if (((unsigned char*)&held)[3] != 0)
        return 0;

    int* piVar6 = (int*)SP_GonzagoModelWorld();
    int* obj = (int*)((int(__thiscall*)(void*))VFN(piVar6, 0xc))(piVar6);
    if (obj == 0)
        return 0;

    float cx = (float)obj[0x1c];
    float cy = (float)obj[0x1d];
    float cz = (float)obj[0x1e];
    float ex = (float)obj[0x1f];
    float ey = (float)obj[0x20];
    float ez = (float)obj[0x21];
    ((void(__thiscall*)(void*))VFN(obj, 0x16c))(obj);

    unsigned char q[0x44];
    *(float*)(q + 0x00) = *(float*)&DAT_016c8328;
    *(float*)(q + 0x04) = *(float*)&DAT_016c832c;
    *(float*)(q + 0x08) = *(float*)&DAT_016c8330;
    *(float*)(q + 0x14) = 1.0f;
    *(float*)(q + 0x00) = *(float*)(iVar5 + 4);
    *(float*)(q + 0x04) = *(float*)(iVar5 + 8);
    *(float*)(q + 0x08) = *(float*)(iVar5 + 0xc);
    *(unsigned short*)(q + 0x10) = 0;
    *(unsigned short*)(q + 0x10) = *(unsigned short*)(q + 0x10) | 4;
    *(float*)(q + 0x14) = *(float*)(iVar5 + 0x20);

    float midz = (cz + cx) * 0.5f;
    float midx = (ex + cy) * 0.5f;
    float midy = (cy + ex) * 0.5f;
    (void)midz;

    int* world = (int*)SP::GameViewManager();
    float dx = ex - cx;
    float dy = ey - cy;
    float dz = ez - cz;
    float len = sqrtf(dx * dx + dy * dy + dz * dz);
    ((void(__thiscall*)(void*, void*, float, void*, int, int))VFN(world, 0x48))
        (world, q, len, 0, 0, 0);
    (void)midx; (void)midy; (void)f0; (void)piVar6; (void)held; (void)outVec;
    return 0;
}

// @ 0x00f22630
void FUN_00f22630(Owner* owner, uint32_t id)
{
  Target* t = owner->Find(id);
  if (!t) t = ((Target*)((cSPCreatureBase_s00c1_c9f0*)owner)->FUN_00c1d430(id));
  t->Reset(0);
  t->Begin(0);
  Msg m;
  t->Init(&m);
  m.value = owner->sub.GetValue() * gScale;
  m.count++;
  t->Send(&m);
}

// @ 0x00f22930
void __cdecl FUN_00f22930(Verb_s00f2_2930* verb, Owner_s00f2_2930* owner)
{
    owner->mCurrent = owner->mPending;
    PartA_s00f2_2930* const a = (PartA_s00f2_2930*)verb->GetPart();
    PartB_s00f2_2930* const b = (PartB_s00f2_2930*)verb->GetPart();
    PartC_s00f2_2930* const c = (PartC_s00f2_2930*)verb->GetPart();
    FUN_00f21d30((Vec3_f21d*)(uintptr_t)c->Resolve(), (Quat_f21d*)(uintptr_t)b->Convert(),
                 a->Evaluate(), (unsigned)IntOf_s00f2_2930(verb->mpLookup, g_16c83a4));
    FUN_00f22630((Owner*)owner, IntOf_s00f2_2930(verb->mpLookup, g_16c83b0));
    const ItemRange& items = *((cInventory_s00f2_2930*)SP_NounManager_s00f2_2930())->GetItemID();
    for (Owner_s00f2_2930** it = items.mpBegin, **end = items.mpEnd; it != end; ++it) {
        Owner_s00f2_2930* const item = *it;
        item->mCurrent = owner->mPending;
        FUN_00f22630((Owner*)item, ValueOf_s00f2_2930(verb->mpLookup, g_16c83b0));
    }
    cSPEditorVerbTray_s00f2_2930* tray = g_16c7aa4->mpTray;
    tray->Refresh(verb->GetOwnerId(), owner);
    ((cGameNounManager_s00f2_2930*)SP_NounManager_s00f2_2930())->RemoveNoun(verb->GetOwnerId());
    g_16c7aa4->mpTray->Step();
}

// @ 0x00f23220
void FUN_00f23220(int* a, void* b, float c, float d, float e)
{
    VecObj vec;
    vec.a = 0;
    vec.b = 0;
    vec.c = 0;
    void* w = SP::GameViewManager();
    ((Evt*)w)->v48(b, d, &vec, 0, 0, 0);
    call_f21080(a, &vec, c, d, e);
}

// @ 0x00f232a0
void FUN_00f232a0(void* ev, unsigned int spid)
{
    float local[3];
    ((Evt*)((char*)ev + 0x5a8))->v28(local, -1);
    Evt* c = (Evt*)((char*)ev + 0xc0);
    FUN_00f21d30(local, c->v30(), c->v34(), spid);
}

// @ 0x00f23300
void FUN_00f23300(int* ev, int* noun, void* pos, void* orient, char flag)
{
    struct V3 { float x, y, z; } local;
    call_f20a60(&local, pos);
    Evt* c = (Evt*)((char*)noun + 0xc0);
    c->v44(&local, orient);
    *(char*)((char*)noun + 0x137) = 0;
    ((::cCreaturePart_s00c4_1d60*)c)->SetStimulusTarget((*(V3_ const*)(&DAT_016c8328)));
    c->vec();
    int* gd = ((int*)((SP::cGameData_s00b1_81d0*)((Evt*)ev)->v04())->GetDefinition());
    if (*(int*)((char*)gd + 0x48) == 0) {
        void* o = (void*)ev[6];
        if (flag) FUN_00f232a0(noun, (uint)sub_ac8fa0(o, DAT_016c83b0, 0));
        else      FUN_00f232a0(noun, (uint)sub_ac8fa0(o, DAT_016c83b4, 0));
    }
}

// @ 0x00f22aa0
void FUN_00f22aa0(int* ev, int* noun)
{
    void* o1 = (void*)ev[6];
    float a = SP_GetPropertyT_float(o1, DAT_016c83c4, 0.0f);
    void* o2 = (void*)ev[6];
    float b = SP_GetPropertyT_float(o2, DAT_016c83c0, 0.0f);
    *(float*)((char*)noun + 0xb1c) = a;
    *(char*)((char*)noun + 0xb18) = 1;
    FUN_00f203c0((IVObj*)noun, b, FUN_00f20550);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o3 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o3, (int)DAT_016c83a4, 0));
    void* o4 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o4, (int)DAT_016c83b0, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2; void* s3;
        float c = GetPropF((void*)ev[6], DAT_016c83c4, &s1);
        float d = GetPropF((void*)ev[6], DAT_016c83c0, &s2);
        *(char*)((char*)item + 0xb18) = 1;
        *(float*)((char*)item + 0xb1c) = c;
        FUN_00f203c0((IVObj*)item, d, FUN_00f20550);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], DAT_016c83b0, &s3));
    }

    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((Fns*)mgr)->f1be10(((Evt*)ev)->v04(), noun);
    ((Fns*)SP::NounManager())->b225d0(((Evt*)ev)->v04());
    ((Fns*)(*(void**)((char*)DAT_016c7aa4 + 0x78)))->f1c4b0();
}

// @ 0x00f22d50
void FUN_00f22d50(int* ev, int* noun)
{
    void* o1 = (void*)ev[6];
    float a = SP_GetPropertyT_float(o1, DAT_016c83c4, 0.0f);
    void* o2 = (void*)ev[6];
    float b = SP_GetPropertyT_float(o2, DAT_016c83c0, 0.0f);
    *(float*)((char*)noun + 0xb14) = a;
    *(char*)((char*)noun + 0xb10) = 1;
    FUN_00f203c0((IVObj*)noun, b, FUN_00f20590);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o3 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o3, (int)DAT_016c83a4, 0));
    void* o4 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o4, (int)DAT_016c83b0, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2; void* s3;
        float c = GetPropF((void*)ev[6], DAT_016c83c4, &s1);
        float d = GetPropF((void*)ev[6], DAT_016c83c0, &s2);
        *(char*)((char*)item + 0xb10) = 1;
        *(float*)((char*)item + 0xb14) = c;
        FUN_00f203c0((IVObj*)item, d, FUN_00f20590);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], DAT_016c83b0, &s3));
    }

    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((Fns*)mgr)->f1be10(((Evt*)ev)->v04(), noun);
    ((Fns*)SP::NounManager())->b225d0(((Evt*)ev)->v04());
    ((Fns*)(*(void**)((char*)DAT_016c7aa4 + 0x78)))->f1c4b0();
}

// @ 0x00f23000
void FUN_00f23000(int* ev, int* noun)
{
    void* o0 = (void*)ev[6];
    float f = SP_GetPropertyT_float(o0, DAT_016c83c0, 0.0f);
    ((Fns*)noun)->c0d0c0(7, 1);
    FUN_00f203c0((IVObj*)noun, f, FUN_00f205d0);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o1 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o1, (int)DAT_016c83a4, 0));
    void* o2 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o2, (int)DAT_016c83b0, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2;
        float c = GetPropF((void*)ev[6], DAT_016c83c0, &s1);
        ((Fns*)item)->c0d0c0(7, 1);
        FUN_00f203c0((IVObj*)item, c, FUN_00f205d0);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], DAT_016c83b0, &s2));
    }

    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((Fns*)mgr)->f1be10(((Evt*)ev)->v04(), noun);
    ((Fns*)SP::NounManager())->b225d0(((Evt*)ev)->v04());
    ((Fns*)(*(void**)((char*)DAT_016c7aa4 + 0x78)))->f1c4b0();
}

// @ 0x00f233b0
void FUN_00f233b0(int* ev, int* noun)
{
    if (*(char*)((char*)noun + 0xe60) == 1)
        return;
    if ((char)(*(unsigned int*)((char*)noun + 0xb58) >> 8) & 1)
        return;

    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((Fns*)mgr)->f1be10(((Evt*)ev)->v04(), noun);

    float pos[3];
    float orient[4];
    if (FUN_00f21310(ev, pos, orient) == 0)
        return;

    float* np = ((Evt*)((char*)noun + 0xc0))->v2c();
    float d[3];
    d[0] = pos[0] - np[0];
    d[1] = pos[1] - np[1];
    d[2] = pos[2] - np[2];

    int* gd = ((Fns*)((Evt*)ev)->v04())->b18530();
    if (*(int*)((char*)gd + 0x24) == 0) {
        int* r1 = ((Evt*)ev)->v08();
        int* r2 = ((Evt*)ev)->v08();
        int* r3 = ((Evt*)ev)->v08();
        void* o = (void*)ev[6];
        FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                     (unsigned int)FUN_00ac8fa0((int*)o, (int)DAT_016c83a4, 0));
    }

    char flag = (char)((*(unsigned int*)((char*)noun + 0xb58) >> 9) & 1);
    FUN_00f23300(ev, noun, pos, orient, flag);

    if (flag) {
        void* a = SP_App();
        void* b = (*(void*(__thiscall**)(void*))((char*)*(void**)a + 0x50))(a);
        void* c = (*(void*(__thiscall**)(void*))((char*)*(void**)b + 0x38))(b);
        if (c) {
            void* dd = (*(void*(__thiscall**)(void*, unsigned int))((char*)*(void**)c + 0x0c))(
                           c, 0x2a7ecd2);
            if (dd)
                ((Fns*)dd)->d25e00();
        }
    }

    float v = DAT_01470f1c;
    *(char*)((char*)noun + 0xe60) = 1;
    FUN_00f20350((IVObj*)noun, v, (void(__cdecl*)(UIEntry*))FUN_00f20b60);

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        float* ip = ((Evt*)((char*)item + 0xc0))->v2c();
        V3f a;
        a.x = ip[0] + d[0];
        a.y = ip[1] + d[1];
        a.z = ip[2] + d[2];
        float pt[3] = { a.x, a.y, a.z };
        FUN_00f23300(ev, item, pt, orient, 0);
    }
}

// @ 0x00f235e0
void FUN_00f235e0(int* ev, int* noun)
{
    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((Fns*)mgr)->f1be10(((Evt*)ev)->v04(), noun);
    if (*(char*)((char*)noun + 0xe61) == 1)
        return;

    float tmp[3];
    float* dp = sub_59aed0(tmp, (void*)DAT_015ada7c,
                           ((Evt*)((Evt*)ev)->v08())->v30());
    float d0 = dp[0];
    float d1 = dp[1];
    float d2 = dp[2];

    int* sub = ev - 0xd;
    void* rr = sub ? (void*)((Evt*)sub)->v0c(0x1186577) : 0;

    float bb[6];
    float* q = ((Evt*)((char*)noun + 0xc0))->v6c(bb);
    V3f mm;
    float* c = q + 3;
    mm.x = (c[0] + q[0]) * kCtlHalf;
    mm.y = (c[1] + q[1]) * kCtlHalf;
    mm.z = (c[2] + q[2]) * kCtlHalf;
    tmp[0] = mm.x;
    tmp[1] = mm.y;
    tmp[2] = mm.z;

    float* pp = ((Evt*)rr)->v2c();
    float dot = (tmp[1] - pp[1]) * d1 + (tmp[2] - pp[2]) * d2 + (tmp[0] - pp[0]) * d0;
    if (0.0f > dot)
        return;

    int* g = ((Fns*)*(void**)((char*)DAT_016c7aa4 + 0x74))->f3f950(((Evt*)ev)->v04());
    float speed = *(float*)((char*)g + 0x4a0) * DAT_01470f1c;
    float* vel = ((Fns*)((char*)noun + 0xc0))->d20610();
    float t = speed - (vel[1] * d1 + vel[2] * d2 + vel[0] * d0);
    float d2v[3];
    d2v[0] = d0 * t;
    d2v[1] = d1 * t;
    d2v[2] = d2 * t;

    if (((*(unsigned int*)((char*)noun + 0xb58) >> 9) & 1) != 0) {
        LocomotionRequest req;
        ((Evt*)((char*)noun + 0xc0))->vdc(&req);
        if (req.mpData && *(int*)((char*)req.mpData - 4) != 0)
            operator delete[](req.mpData);
    }

    ((Fns*)((char*)noun + 0xc0))->c446d0(d2v, 0);
    ((Fns*)noun)->c12310(0x7b5063e, -1, 0);
    float v = kCtlHalf;
    *(char*)((char*)noun + 0x137) = 0;
    *(int*)((char*)noun + 0x2b0) = 3;
    *(char*)((char*)noun + 0x164) = 1;
    *(char*)((char*)noun + 0xe61) = 1;
    FUN_00f20350((IVObj*)noun, v, (void(__cdecl*)(UIEntry*))FUN_00f20b20);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)ev[6], (int)DAT_016c83a4, 0));
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)ev[6], (int)DAT_016c83b0, 0));
}

// @ 0x00f238e0
extern "C" void* FUN_00f238e0(int* arg) throw(...)
{
    void* local = 0;
    unsigned int h = EA::Hash::FNV1_String8(DAT_0148c398, 0x811c9dc5u, 1);
    void* pm = SP::PropertyManager();
    if (local) {
        void* t = local;
        local = 0;
        (*(void(__thiscall**)(void*))((char*)*(void**)t + 4))(t);
    }
    ((PropMgr*)pm)->v2c(h, 0xd87454e6u, &local);
    int* res = call_f213f0(local, arg, *arg);

    if (*(int*)((char*)DAT_016c7aa4 + 0xcc) != 1) {
        void* x = res ? (void*)((Evt*)res)->v0c(0x175cdc9) : 0;
        (*(void(__thiscall**)(void*, int))((char*)*(void**)x + 0x54))(x, 0);
        *(int*)((char*)x + 0x3c) = 0;
        *(int*)((char*)x + 0x40) = 0;
        *(char*)((char*)x + 0xe5) = 0;
        *(int*)((char*)x + 0x44) = 0;
    }
    void* y = res ? (void*)((Evt*)res)->v0c(0x1186577) : 0;
    (*(void(__thiscall**)(void*, void*))((char*)*(void**)y + 0x38))(y, (char*)arg + 4);
    (*(void(__thiscall**)(void*, void*))((char*)*(void**)y + 0x3c))(y, (char*)arg + 0x10);
    (*(void(__thiscall**)(void*, float))((char*)*(void**)y + 0x40))(y, *(float*)((char*)arg + 0x20));
    if (local)
        (*(void(__thiscall**)(void*))((char*)*(void**)local + 4))(local);
    return res;
}

// @ 0x00f239f0
void FUN_00f239f0(int* ev)
{
    int* n = ((Evt*)ev)->v04();
    int p1c = *(int*)((char*)n + 0x1c);
    int p18 = *(int*)((char*)((Evt*)ev)->v04() + 0x18);
    int* gd = ((int*)((SP::cGameData_s00b1_81d0*)((Evt*)ev)->v04())->GetDefinition());

    float pos[3];
    float* sp = ((Evt*)((Evt*)ev)->v08())->v2c();
    pos[0] = sp[0];
    pos[1] = sp[1];
    pos[2] = sp[2];

    float scale = ((Evt*)((Evt*)ev)->v08())->v34();

    float orient[4];
    float* so = ((Evt*)((Evt*)ev)->v08())->v30();
    orient[0] = so[0];
    orient[1] = so[1];
    orient[2] = so[2];
    orient[3] = so[3];

    int u1c[3];
    call_f20be0(u1c, (void*)ev[6], DAT_016c83d0, 0, 0, 0);
    unsigned int spid = (unsigned int)sub_ac8fa0((void*)ev[6], DAT_016c83a4, 0);
    ((SP::cGameNounManager*)call_sp_nounmanager())->RemoveNoun((SP::cGameData*)(((Evt*)ev)->v04()));
    FUN_00f21d30(pos, orient, scale, spid);

    if (*(int*)((char*)gd + 0x48) != 1) {
        void* nn = ((Fns*)call_sp_nounmanager())->b20c60(&DAT_018c88e4);
        ((Fns*)nn)->c6f770(1, 0);
        if (*(int*)((char*)gd + 0x48) == 2) {
            *(int*)((char*)nn + 0x3c) = *(int*)((char*)gd + 0x50);
            *(int*)((char*)nn + 0x40) = *(int*)((char*)gd + 0x54);
            *(int*)((char*)nn + 0x44) = *(int*)((char*)gd + 0x58);
        } else {
            *(int*)((char*)nn + 0x3c) = u1c[0];
            *(int*)((char*)nn + 0x40) = u1c[1];
            *(int*)((char*)nn + 0x44) = u1c[2];
        }
        Evt* e70 = (Evt*)((char*)nn + 0x70);
        e70->v38(pos);
        e70->v3c(orient);
        e70->v40(scale);
        *(int*)((char*)nn + 0x18) = p18;
        *(int*)((char*)nn + 0x38) = 0xe;
        *(int*)((char*)nn + 0x1c) = p1c;
        FUN_00f20cb0(nn, (void*)((Evt*)ev)->v04());
    }
}

// @ 0x00f23be0
void FUN_00f23be0(void* a, int* b, int* c)
{
    FUN_00f239f0(c);
    void* o = (void*)b[6];
    FUN_00f22630((Owner*)a, (unsigned int)(uintptr_t)sub_ac8fa0(o, DAT_016c83b0, 0));

    void* mgr = *(void**)((char*)DAT_016c7aa4 + 0x78);
    ((::PB_s00f1_ae10*)mgr)->Unlink(((Evt*)c)->v04(), ((Evt*)b)->v04(), (int)(a));
    ((::cSPCreatureBase_s00c1_5310*)a)->FUN_00c15d50((unsigned int)(((Evt*)b)->v08()), 1, 0);
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)(((Evt*)b)->v04()));
    ((cSPEditorVerbTray*)(*(void**)((char*)DAT_016c7aa4 + 0x78)))->Step();
}

// @ 0x00f23c80
int FUN_00f23c80(int a, int b)
{
    unsigned int key[2];
    key[0] = (unsigned int)a;
    key[1] = (unsigned int)b;
    void* m = (void*)DAT_016c8318;
    void* out;
    ((Fns*)((char*)m + 0x1c))->d00f80(&out, key);
    if (out != (void*)((char*)m + 0x20))
        return *(int*)((char*)out + 0x18);
    return -1;
}

struct IEvent_f24060 {
    virtual void v0();
    virtual void* GetTarget();   // +0x04
};
// @ 0x00f23cd0
char FUN_00f23cd0(int* ev, int* noun)
{
    unsigned int gd = (unsigned int)((GameDataAccess*)ev)->GameData();
    if (*(int*)(gd + 0x24) == 0) {
        int iVar1 = FUN_00f23c80((int)(uintptr_t)ev, (int)(uintptr_t)noun);
        unsigned int gt = SP_GameTimeManager();
        int iVar2 = ((GameTimeAccess*)gt)->Now();
        if (iVar1 == -1 || iVar1 < iVar2 - 1000)
            return 1;
    }
    return 0;
}

// @ 0x00f23d20
void FUN_00f23d20(int* param_1, int* param_2)
{
    if (((cDramaEventInstance*)param_1)->IsDead() != 0)
        return;
    if (param_2 != 0 && ((cDramaEventInstance*)param_2)->IsDead() != 0)
        return;
    if (*(int*)(DAT_016c7aa4 + 0xcc) != 2)
        return;

    int* piVar9 = param_1;
    int* piVar10 = param_2;
    if (param_2 != 0) {
        int iVar2 = (int)((cDramaEventInstance*)param_2)->GetComponent(0x175cdc9);
        if (iVar2 == 0)
            iVar2 = (int)((cDramaEventInstance*)param_2)->GetComponent(0x3a25119);
        if (iVar2 != 0) {
            piVar9 = param_2;
            piVar10 = param_1;
        }
    }
    if (piVar9 == 0)
        return;

    int iVar2 = (int)((cDramaEventInstance*)piVar9)->GetComponent(0x175cdc9);
    if (iVar2 != 0 && *(int*)(iVar2 + 0x38) == 0xb) {
        unsigned int uVar3 = (unsigned int)FUN_00f19200(piVar10);
        void* uVar4 = 0;
        FUN_00f217a0((int)(uintptr_t)(iVar2 + 0x34));
        int iVar5 = FUN_00f217c0(piVar10, uVar4);
        if (iVar5 != 0) {
            FUN_00f23be0((void*)(uintptr_t)uVar3, (int*)(iVar5 + 0x130), (int*)(iVar2 + 0x34));
            return;
        }
        char cVar1 = FUN_00f23cd0((int*)iVar2, piVar10);
        if (cVar1 != 0 && *param_2 == 2) {
            int* piVar6 = FUN_00b18e00(piVar10);
            float fVar12;
            if (piVar6 == 0) {
                fVar12 = DAT_01485720;
            } else {
                fVar12 = ((float(__thiscall*)(void*))*(void**)(*piVar6 + 0x34))(piVar6);
            }
            unsigned int uVar3b = (unsigned int)sk_unshift(*(int*)(iVar2 + 0x4c), DAT_016c83d8);
            int* piVar6b = param_2 + 2;
            int* param_2b = param_2 + 5;
            unsigned char au[0x30];
            ((PlanetModelOrient*)SP_PlanetModel())->BuildSurfaceOrientation2(au, piVar6b, param_2b);
            FUN_00f21d30((Vec3_f21d*)piVar6b, (Quat_f21d*)au, fVar12, uVar3b);
        }
    }

    iVar2 = (int)((cDramaEventInstance*)piVar9)->GetComponent(0x3a25119);
    if (iVar2 != 0) {
        if (*(int*)(iVar2 + 0x134) == 0xd) {
            FUN_00f20990((Ctl2*)(iVar2 + 0x130), (IVObj*)piVar10);
            return;
        }
        return;
    }

    iVar2 = (int)((cDramaEventInstance*)piVar9)->GetComponent(0x175cdc9);
    if (iVar2 == 0)
        return;
    int iVar5 = iVar2 + 0x34;
    if (*(int*)(iVar2 + 0x38) == 0)
        return;

    int* iVar8 = FUN_00ae6760(piVar10);
    if (iVar8 != 0 && *(char*)((char*)iVar8 + 0xbcd) == 0 && *(int*)(iVar2 + 0x38) == 6) {
        FUN_00f20900((CtlBase*)iVar5, (int*)((char*)iVar8 + 0x508));
        return;
    }

    iVar8 = FUN_00f19200(piVar10);
    if (iVar8 == 0 || *(char*)((char*)iVar8 + 0xb5e) != 0)
        return;

    switch (*(int*)(iVar2 + 0x38)) {
    case 1:
        if (FlagB58(iVar8)) FUN_00f22710((int*)iVar5, iVar8);
        break;
    case 2:
        if (FlagB58(iVar8)) FUN_00f22930((Verb_s00f2_2930*)iVar5, (Owner_s00f2_2930*)iVar8);
        break;
    case 3:
        if (FlagB58(iVar8)) FUN_00f23000((int*)iVar5, iVar8);
        break;
    case 4:
        if (FlagB58(iVar8)) FUN_00f22d50((int*)iVar5, iVar8);
        break;
    case 5:
        if (FlagB58(iVar8)) FUN_00f22aa0((int*)iVar5, iVar8);
        break;
    case 6:
        FUN_00f20900((CtlBase*)iVar5, (int*)((char*)iVar8 + 0x5a8));
        break;
    case 7:
        FUN_00f235e0((int*)iVar5, iVar8);
        break;
    case 8:
        FUN_00f233b0((int*)iVar5, iVar8);
        break;
    }
}

// @ 0x00f24060
int FUN_00f24060(int* ev)
{
    IRefCounted_f20d20* p = (IRefCounted_f20d20*)((IEvent_f24060*)ev)->GetTarget();
    unsigned int key = (uint)p;
    if (p != 0)
        p->AddRef();

    struct { void* first; void* second; } range;
    ((eastl::DramaEventMultiMap*)DAT_016c8318)->equal_range(&range.first, &key);

    int iVar2 = 0;
    void* it = range.first;
    void* end = range.second;
    while (it != end) {
        it = call_rbtreeincrement(it);
        ++iVar2;
    }
    if (p != 0)
        p->Release();
    return iVar2;
}

// @ 0x00f240d0
void EventTree::Destroy(int* node)
{
    while (node != 0) {
        Destroy((int*)node[0]);
        int* next = (int*)node[1];
        if (IRefCounted_f20d20* p = (IRefCounted_f20d20*)node[5])
            p->Release();
        if (IRefCounted_f20d20* p = (IRefCounted_f20d20*)node[4])
            p->Release();
        operator delete[](node);
        node = next;
    }
}

// @ 0x00f24120
unsigned int* EventTree::Insert(unsigned int* out, unsigned int* key, unsigned int tag)
{
    int* eleft = (int*)((char*)this + 4);
    int* place = eleft;
    int* root = *(int**)((char*)this + 0xc);
    if (root != 0) {
        do {
            place = root;
            if (*key < (uint)root[4]) root = (int*)root[1];
            else                      root = (int*)root[0];
        } while (root != 0);
    }
    int side;
    int* leftend = (int*)((char*)this + 4);
    if (place == leftend || *key < (uint)place[4])
        side = 0;
    else
        side = 1;
    (void)tag;
    unsigned int uVar2 = (uint)((RBTreeCtorFn*)this)->Ctor(key);
    RBTreeInsert_009216a0((void*)uVar2, place, leftend, side);
    unsigned int* pOut = out;
    *(int*)((char*)this + 0x14) = *(int*)((char*)this + 0x14) + 1;
    *pOut = uVar2;
    _ReadWriteBarrier();
    return pOut;
}

// @ 0x00f24190
extern "C" void FUN_00f24190(int* a, int* b) throw(...)
{
    AutoRef refs[2];
    refs[0].p = a;
    if (a != 0)
        ((void(__thiscall*)(void*))*(void**)*a)(a);
    refs[1].p = b;
    if (b != 0)
        ((void(__thiscall*)(void*))*(void**)*b)(b);

    unsigned int tag = 0;
    ((EventTree*)DAT_016c8318)->Insert((unsigned int*)&refs[0], (unsigned int*)&refs[1], tag);

    if (b != 0)
        ((void(__thiscall*)(void*))*(void**)(*b + 4))(b);
    if (a != 0)
        ((void(__thiscall*)(void*))*(void**)(*a + 4))(a);
}

// @ 0x00f24200
void FUN_00f24200(void)
{
    int iVar4 = *(int*)(DAT_016c8318 + 8);
    if (iVar4 == DAT_016c8318 + 4)
        return;

    int iVar5 = 0;
    do {
        iVar5 = 0;
        int uStack_4, iVar2, iVar3;

        if (*(int**)(iVar4 + 0x10) == 0)
            uStack_4 = 0;
        else
            uStack_4 = (int)((cDramaEventInstance*)*(int**)(iVar4 + 0x10))->GetComponent(0x175cdc9);

        if (*(int**)(iVar4 + 0x14) == 0) {
            iVar2 = 0; iVar3 = 0;
        } else {
            iVar2 = (int)((cDramaEventInstance*)*(int**)(iVar4 + 0x14))->GetComponent(0xce9f6639);
            iVar3 = (int)((cDramaEventInstance*)*(int**)(iVar4 + 0x14))->GetComponent(0x137e8e0);
        }
        if (*(int**)(iVar4 + 0x14) != 0)
            iVar5 = (int)((cDramaEventInstance*)*(int**)(iVar4 + 0x14))->GetComponent(0x70704db);

        char cVar1 = ((cDramaEventInstance*)*(int**)(iVar4 + 0x10))->IsDead();
        bool keep =
            (cVar1 == 0
             && ((cDramaEventInstance*)*(int**)(iVar4 + 0x14))->IsDead() == 0
             && (iVar5 == 0 || call_getfilecount((int*)(iVar5 + 0x120)) != 2)
             && (iVar3 == 0 || call_getfilecount((int*)(iVar3 + 0x508)) != 2)
             && (iVar2 == 0
                 || (call_getfilecount((int*)(iVar2 + 0x5a8)) != 2
                     || FieldAt(iVar2))));

        if (keep) {
            iVar5 = (int)RBTreeIncrementPtr((void*)iVar4);
        } else {
            int* iVarNext = (int*)RBTreeIncrementPtr((void*)iVar4);
            if (iVar3 != 0)
                *(uint8_t*)(iVar3 + 0xe78) = 1;
            int iVar2b = DAT_016c8318;
            *(int*)(DAT_016c8318 + 0x14) = *(int*)(DAT_016c8318 + 0x14) - 1;
            call_rbtreeincrement((void*)iVar4);
            call_rbtreeerase((void*)iVar4, (void*)(iVar2b + 4));
            if (*(int**)(iVar4 + 0x14) != 0)
                ((void(__thiscall*)(void*))*(void**)(**(int**)(iVar4 + 0x14) + 4))(*(void**)&*(int**)(iVar4 + 0x14));
            if (*(int**)(iVar4 + 0x10) != 0)
                ((void(__thiscall*)(void*))*(void**)(**(int**)(iVar4 + 0x10) + 4))(*(void**)&*(int**)(iVar4 + 0x10));
            operator delete[]((void*)iVar4);
            iVar5 = (int)iVarNext;
        }
        iVar4 = iVar5;
    } while (iVar5 != DAT_016c8318 + 4);
}

// @ 0x00f24390
struct EventTreeHdr_s00f2_4390 {
    int   mCompare;     // +0x00
    int*  mpLeft;       // +0x04 anchor
    int*  mpRight;      // +0x08
    int*  mpParent;     // +0x0c root
    uint8_t mColor;     // +0x10
    int   mnSize;       // +0x14
    void reset()
    {
        ((EventTree*)this)->Destroy((int*)mpParent);
        mpRight = (int*)&mpLeft;
        mpLeft = (int*)&mpLeft;
        mpParent = 0;
        mColor = 0;
        mnSize = 0;
    }
};
void FUN_00f24390(void)
{
    ((EventTreeHdr_s00f2_4390*)DAT_016c8318)->reset();
}

// @ 0x00f243c0
void FUN_00f243c0(int* ev, float dt)
{
    int* piVar7 = ev;
    if (*(float*)((char*)ev + 0x28) > DAT_01485378)
        *(float*)((char*)ev + 0x28) = *(float*)((char*)ev + 0x28) - dt;

    int local_10 = FUN_00f24060(ev);
    int iVar4;
    int iVar5;
    int* piVar3;
    int* piStack_c;
    int* piStack_8;
    int* piStack_4;
    int localFlag1 = 0;      // [esp+0x24] byte flag
    int localFlag2 = 0;      // [esp+0x0f] byte flag
    int dec1 = 0;            // [esp+0x28] byte flag (uStack_14._3_1_)

    piVar3 = (int*)((int(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
    {
        unsigned int key = (uint)piVar3;
        if (piVar3 != 0)
            ((void(__thiscall*)(void*))*(void**)*piVar3)(piVar3);
        WordCtor_16c8318();
        {
            void** out = (void**)&piStack_8;
            void* thisp = (void*)DAT_016c8318;
            ((void(__thiscall*)(void*, void**, unsigned int*))*(void**)(0))(thisp, out, &key);
        }
        if (piVar3 != 0)
            ((void(__thiscall*)(void*))*(void**)(*piVar3 + 4))(piVar3);
    }

    piStack_c = piStack_8;
    if (piStack_8 != piStack_4) {
        do {
            piVar3 = (int*)piStack_c[5];
            if (piVar3 != 0) {
                iVar4 = (int)((cDramaEventInstance*)piVar3)->GetComponent(0x70704db);
                if (iVar4 != 0 && call_getfilecount((int*)(iVar4 + 0x120)) == 2
                    && *(char*)(*(int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x4e0 + 2
                                + *(int*)((char*)call_sp_gamedata() + 0x70)) == 0) {
                    dec1 = 1;
                }
                iVar4 = (int)((cDramaEventInstance*)piVar3)->GetComponent(0x175cdc9);
                if (iVar4 != 0 && *(int*)(iVar4 + 0x38) == 0xe) {
                    local_10 = local_10 - 1;
                    localFlag2 = 1;
                }
            }
            piStack_c = (int*)RBTreeIncrementPtr(piStack_c);
        } while (piStack_c != piStack_4);
    }

    if (local_10 >= 1)
        return;

    iVar4 = (int)((int(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
    {
        unsigned int gd = (uint)call_sp_gamedata();
        float fVar1 = *(float*)((char*)piVar7 + 0x24);
        iVar5 = *(int*)(*(int*)(*(int*)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x4e0 + 0x4a4
                        + *(int*)(gd + 0x70));
        *(float*)((char*)piVar7 + 0x24) = fVar1 - dt;
        (void)iVar4;
        if (fVar1 - dt > 0.0f || *(float*)((char*)piVar7 + 0x28) > 0.0f)
            return;

        char cVar2 = FUN_00f22070(piVar7);
        if (cVar2 != 0) {
            *(float*)((char*)piVar7 + 0x24) = 0.25f;
            return;
        }
        *(float*)((char*)piVar7 + 0x24) = (float)iVar5 + *(float*)((char*)piVar7 + 0x24);
        *(float*)((char*)piVar7 + 0x28) = DAT_01486110;
        unsigned int uVar6 = (uint)FUN_00f21e60(piVar7);
        uVar6 = (uint)((int(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
        FUN_00f24190((int*)uVar6, (int*)0);

        if (localFlag1 != 0) {
            piVar3 = (int*)((int(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
            {
                unsigned int key = (uint)piVar3;
                if (piVar3 != 0)
                    ((void(__thiscall*)(void*))*(void**)*piVar3)(piVar3);
                WordFind_16c8318((void*)0, &key);
                if (piVar3 != 0)
                    ((void(__thiscall*)(void*))*(void**)(*piVar3 + 4))(piVar3);
            }
            piVar3 = piStack_c;
            if (piStack_c != (int*)(DAT_016c8318 + 4)) {
                do {
                    int* piVar9 = (int*)piVar3[5];
                    if (piVar9 != 0) {
                        iVar4 = (int)((cDramaEventInstance*)piVar9)->GetComponent(0x70704db);
                        if (iVar4 != 0 && call_getfilecount((int*)(iVar4 + 0x120)) == 2) {
                            call_removenoun(call_sp_nounmanager(piVar9), piVar9);
                            break;
                        }
                    }
                    piVar3 = (int*)RBTreeIncrementPtr(piVar3);
                } while (piVar3 != (int*)(DAT_016c8318 + 4));
            }
        }

        if (dec1) {
            piVar7 = (int*)((int(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
            {
                unsigned int key = (uint)piVar7;
                if (piVar7 != 0)
                    ((void(__thiscall*)(void*))*(void**)*piVar7)(piVar7);
                WordFind_16c8318((void*)0, &key);
                if (piVar7 != 0)
                    ((void(__thiscall*)(void*))*(void**)(*piVar7 + 4))(piVar7);
            }
            piVar7 = piStack_c;
            if (piStack_c != (int*)(DAT_016c8318 + 4)) {
                while (1) {
                    int* p3 = (int*)piVar7[5];
                    if (p3 == 0)
                        break;
                    int v = (int)((cDramaEventInstance*)p3)->GetComponent(0x175cdc9);
                    if (v == 0 || *(int*)(v + 0x38) != 0xe)
                        break;
                    call_removenoun(call_sp_nounmanager(p3), p3);
                    break;
                }
            }
        }
    }
}

extern "C" unsigned int DAT_016c83ac, DAT_016c83dc;
void FUN_00f24700(int* a, int* b, int c, float d, float e, float f);  // 0x00f24700

// @ 0x00f24700
void FUN_00f24700(int* a, int* ev, int b, float c, float d, float e)
{
    if (e == 0.0f) {
        int r = 0;
        if (ev != 0)
            r = (int)((int(__thiscall*)(void*, int))*(void**)(*ev + 0x5c))(ev, 0x1186577);
        ((void(__cdecl*)(void*, void*, void*, float))&FUN_00f20620)(a, (void*)(uintptr_t)r,
                                                                     (void*)(uintptr_t)b, d);
        return;
    }

    int* piVar2 = (int*)((int(__thiscall*)(void*))*(void**)(*ev + 8))(ev);
    int* piVar3 = (int*)SP::GameViewManager();
    void* vec[3] = { 0, 0, 0 };
    unsigned int uVar4 = (unsigned int)((int(__thiscall*)(void*, float, void**, int))*(void**)(*piVar2 + 0x2c))
                             (piVar2, c, vec, 0);
    ((void(__thiscall*)(void*, unsigned int))*(void**)(*piVar3 + 0x48))(piVar3, uVar4);

    int n = (int)((char*)vec[1] - (char*)vec[0]) >> 2;
    int* end = (int*)vec[1];
    bool found = false;
    for (int i = 0; i < n; ++i) {
        if ((int)((int(__thiscall*)(void*))*(void**)(*ev + 8))(ev) == ((int*)vec[0])[i]) {
            found = true;
            break;
        }
    }
    if (!found) {
        int* p = (int*)((int(__thiscall*)(void*))*(void**)(*ev + 8))(ev);
        void* cur = p;
        if (p != 0)
            ((void(__thiscall*)(void*))*(void**)(*p + 0xbc))(p);
        if (vec[1] < vec[2]) {
            void** slot = (void**)vec[1];
            vec[1] = (char*)vec[1] + 4;
            if (slot != 0) {
                *slot = p;
                if (p != 0)
                    ((void(__thiscall*)(void*))*(void**)(*p + 0xbc))(p);
            }
        } else {
            FUN_00bab900(vec[1], &cur);
            p = (int*)cur;
        }
        end = (int*)vec[1];
        if (p != 0)
            ((void(__thiscall*)(void*))*(void**)(*p + 0xc0))(p);
    }

    FUN_00f21080((V0c*)a, vec, (void*)(uintptr_t)b, d, e);
    for (int* it = (int*)vec[0]; it < end; ++it) {
        if (*it != 0)
            ((void(__thiscall*)(void*))*(void**)(*(int*)*it + 0xc0))((void*)*it);
    }
    if (vec[0] != 0 && ((int*)vec[0])[-1] != 0)
        ::operator delete(vec[0]);
}

// @ 0x00f248b0
void FUN_00f248b0(int* ev, int* target)
{
    int* piVar2 = (int*)((int(__thiscall*)(void*))VFN(ev, 8))(ev);
    int* puVar6 = (int*)((int(__thiscall*)(void*))VFN(piVar2, 0x2c))(piVar2);
    unsigned int uStack_1c = puVar6[0], uStack_18 = puVar6[1], uStack_14 = puVar6[2];

    piVar2 = (int*)((int(__thiscall*)(void*))VFN(ev, 8))(ev);
    puVar6 = (int*)((int(__thiscall*)(void*))VFN(piVar2, 0x30))(piVar2);
    unsigned int uStack_10 = puVar6[0], uStack_c = puVar6[1], uStack_8 = puVar6[2];
    unsigned int uStack_4 = puVar6[3];

    unsigned int uVar7 = (uint)((int(__thiscall*)(void*))VFN(ev, 4))(ev);
    float fVar12 = sub_getprop_f((void*)ev[6], DAT_016c83ac, 0);
    unsigned int uVar8 = (uint)((int(__thiscall*)(void*))VFN(ev, 4))(ev);
    int* iVar9p = ((Fns*)(*(unsigned int*)(DAT_016c7aa4 + 0x74)))->f3f950((int*)uVar8);
    unsigned int uVar8b = *(unsigned int*)((char*)iVar9p + 0x49c);
    float fVar1 = *(float*)((char*)iVar9p + 0x498);
    char cVar4 = (char)(int)sub_ac8fa0((int*)((char*)ev[6] + 0), DAT_016c83dc, 0);
    float fVar3 = fVar1 * 0.33333334f;
    if (cVar4 != 0) {
        piVar2 = (int*)((int(__thiscall*)(void*))VFN(ev, 8))(ev);
        fVar3 = ((float(__thiscall*)(void*))VFN(piVar2, 0x34))(piVar2);
    }
    int* uVar10 = (int*)sub_ac8fa0((int*)ev[6], DAT_016c83a4, 0);
    FUN_00f21d30((Vec3_f21d*)&uStack_1c, (Quat_f21d*)&uStack_10, fVar3, (unsigned int)uVar10);

    piVar2 = (int*)((int(__thiscall*)(void*))VFN(ev, 4))(ev);
    if (piVar2 != 0) {
        int iVar9 = (int)((cDramaEventInstance*)piVar2)->GetComponent(0x3a25119);
        if (iVar9 != 0) {
            iVar9 = *(int*)(iVar9 + 0x108);
            if (iVar9 != 0) {
                unsigned int uVar10b = (uint)((int(__thiscall*)(void*))VFN(ev, 8))(ev);
                ((::cSPCreatureBase_s00c1_5310*)iVar9)->FUN_00c15d50(uVar10b, 1, 0);
                target = (int*)(iVar9 + 0x5a8);
            }
        }
    }

    if (target == 0)
        FUN_00f23220((int*)uVar7, &uStack_1c, *(float*)&uVar8b, fVar1, fVar12);
    else
        FUN_00f24700((int*)uVar7, target, 0, 0.0f, 0.0f, 0.0f);

    unsigned int uVar8c = (uint)((int(__thiscall*)(void*))VFN(ev, 4))(ev);
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)((void*)uVar8c));
}

// @ 0x00f24ae0
void FUN_00f24ae0(int* ev, int target, float dt)
{
    if (dt != 0.0f) {
        char cVar1 = FUN_00f20350((IVObj*)((void* (__thiscall*)(void*))*(void**)(*ev + 4))(ev), dt, (void (*)(UIEntry*))FUN_00f24a90);
        if (cVar1 != 0)
            return;
    }
    FUN_00f248b0(ev, (int*)target);
}

// @ 0x00f24b30
extern "C" void fn24b30(EffectRoot* root, unsigned mode) throw(...)
{
  if (!root) return;
  EffectComp* comp = root->GetComponent(0x8367427);
  if (!comp || comp->mKind == 0) return;
  if (comp->GetInner()->Check()) return;
  switch (comp->mKind) {
    case 6: case 10: case 13: case 15: {
      EffectOwner* o = (EffectOwner*)FUN_00ae6740(root);
      void* selected;
      if (mode == 0x13) selected = o->mpSlot28;
      else              selected = 0;
      void* rec = FUN_00f20240(&o->mpSlot28);
      float scale = 0.0f;
      if (rec) {
        unsigned t = *(unsigned*)((char*)rec + 4);
        if (t == 0xf || t == 6 || t == 0xa || t == 0xd) {
          Vector3 p1 = *(Vector3*)comp->GetPosProvider()->GetPos();
          Vector3* p2 = (Vector3*)o->GetPosProvider()->GetPos();
          Vector3 delta;
          delta.z = p2->z - p1.z;
          delta.x = p2->x - p1.x;
          delta.y = p2->y - p1.y;
          double d = sqrt((double)delta.z * delta.z + (double)delta.x * delta.x
                          + (double)delta.y * delta.y);
          d = (d - g_1485720) * g_148c3b8;
          float v = (float)d;
          if (v < 0.0f) v = 0.0f;
          if (v > g_1485720) v = g_1485720;
          scale = (float)((double)v * g_1471064 + g_1488874);
        }
      }
      FUN_00f24ae0((int*)comp, (int)selected, scale);
      break;
    }
    default:
      break;
  }
}

// @ 0x00f24d30
void fn24d30()
{  struct RBNodeBase {
    RBNodeBase* mpNodeRight;
    RBNodeBase* mpNodeLeft;
    RBNodeBase* mpNodeParent;
    unsigned char mColor;
  };
  struct LocalTree {
    void* mpUnused00;
    RBNodeBase mAnchor;
    void* mpSize;
    unsigned mPad18;
    void Reset() {
      mAnchor.mpNodeRight = &mAnchor;
      mAnchor.mpNodeLeft = &mAnchor;
      mAnchor.mpNodeParent = 0;
      mAnchor.mColor = 0;
      mpSize = 0;
    }
    LocalTree() : mAnchor(), mpSize(0) {
      Reset();
    }
  };
  struct LocalGlobal {
    LocalTree worlds;
    LocalTree collections;
    static void* operator new(unsigned, void* p) { return p; }
    static void operator delete(void*, void*) {}
    LocalGlobal() : worlds(), collections() {}
  };
  LayoutGlobal* g = (LayoutGlobal*)operator new[](0x38, "Simulator", 0, 0, 0, 0);
  if (g) {
    new (g) LocalGlobal();
    gLayoutManager = g;
    return;
  }
  gLayoutManager = 0;
}

// @ 0x00f24d90
void fn24d90()
{
  LayoutGlobal* g = gLayoutManager;
  if (g) {
    LayoutTree& c = g->collections;
    ((WorldMapStorage*)&c)->DoNukeSubtree((eastl::rbtree_node_base*)c.mpRoot);                             // free the world tree
    LayoutTree& w = g->worlds;
    ((EventTree*)&w)->Destroy((int*)w.mpRoot);                                   // destroy the collection tree
    operator delete[](g);
  }
}

// @ 0x00f24dc0
void fn24dc0(float dt)
{
    sub_f24200();
    GameDataMgr_s00f2_4dc0* mgr = (GameDataMgr_s00f2_4dc0*)SP::NounManager();
    GameDataList_s00f2_4dc0* list = mgr->GetGameDataVector(0xcd7d10, 0xd3d420, 0xc5fc70, 0xb1e500,
                                                           0x18c88e4);
    int n = (int)((char*)list->mpEnd - (char*)list->mpBegin) >> 2;
    PtrVector_s00f2_4dc0 tmp;
    tmp.Reserve((unsigned)n, &list->mAllocator);
    void** out = tmp.mpBegin;
    FUN_00829110(&out, list->mpBegin, list->mpEnd, tmp.mpBegin, 0);
    int count = (int)((char*)out - (char*)tmp.mpBegin) >> 2;
    void** base = tmp.mpBegin;
    for (int i = 0; i < count; ++i) {
        if (((InnerCheck*)base[i])->Check() == 1) continue;
        char* p = base[i] ? (char*)base[i] + 0x34 : 0;
        int kind = *(int*)(p + 4);
        if (kind == 6) { ((void(__cdecl*)(void*, float))&FUN_00f20ef0)(p, dt); continue; }
        if (kind == 9) { FUN_00f243c0((int*)p, dt); continue; }
        if (kind == 0xd && *(char*)(p + 0x30) != 0) *(float*)(p + 0x34) += dt;
    }

    mgr = (GameDataMgr_s00f2_4dc0*)SP::NounManager();
    GameDataList_s00f2_4dc0* list2 = mgr->GetGameDataVector(0xcd7d10, 0xd3d420, 0xd3d440, 0xb1e500,
                                                            0x3a2511e);
    int n2 = (int)((char*)list2->mpEnd - (char*)list2->mpBegin) >> 2;
    void** buf = 0;
    if (n2 != 0) {
        buf = (void**)FUN_00f473a0((unsigned)n2 * 4, "Simulator", 0, 0,
                                   "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    void** out2 = 0;
    FUN_00829110(&out2, list2->mpBegin, list2->mpEnd, buf, 0);
    int count2 = (int)((char*)out2 - (char*)buf) >> 2;
    void** base2 = buf;
    for (int i = 0; i < count2; ++i) {
        if (((InnerCheck*)base2[i])->Check() == 1) continue;
        char* p = base2[i] ? (char*)base2[i] + 0x130 : 0;
        int kind = *(int*)(p + 4);
        if (kind == 6) { ((void(__cdecl*)(void*, float))&FUN_00f20ef0)(p, dt); continue; }
        if (kind == 9) { FUN_00f243c0((int*)p, dt); continue; }
        if (kind == 0xd && *(char*)(p + 0x30) != 0) *(float*)(p + 0x34) += dt;
    }

    for (void** p = buf; p < out2; ++p) {
        if (*p) ((RefObj*)*p)->v1();
    }
    if (buf && ((int*)buf)[-1] != 0) operator delete[](buf);
    for (void** p = tmp.mpBegin; p < tmp.mpCap; ++p) {
        if (*p) ((RefObj*)*p)->v1();
    }
    if (tmp.mpBegin && ((int*)tmp.mpBegin)[-1] != 0) operator delete[](tmp.mpBegin);
}

// @ 0x00f25050
int __stdcall fn25050(void* buf, uint_s00f2_4b30 n)
{
  if (buf) {
    if (n < 3) return 0;
    *(uint_s00f2_4b30*)buf = 0x366a930d;
    ((uint_s00f2_4b30*)buf)[1] = 0x191c3c61;
    ((uint_s00f2_4b30*)buf)[2] = 0xe22261b7;
  }
  return 3;
}

// @ 0x00f25080
int Obj::fn25080(Obj* o)
{
  if (f4a8 == o->f4a8 && f4ac == o->f4ac && f4b0 == o->f4b0 &&
      f4b4 == o->f4b4 && f4b8 == o->f4b8 && f4bc == o->f4bc &&
      f4c0 == o->f4c0 && f4c4 == o->f4c4)
    return 0;
  return 1;
}

// @ 0x00f25110
Vec3i Obj::fn25110(bool* flag)
{
  *flag = (f24 == 1);
  Vec3i out;
  out.x = 0; out.y = 0; out.z = 0;
  if (f24 == 2) {
    out = *(Vec3i*)&f28;
  } else {
    out = *(Vec3i*)this;
  }
  return out;
}

// @ 0x00f25160
Vec3i Obj::fn25160()
{
  Vec3i o = *(Vec3i*)this;
  if ((uint_s00f2_4b30)o.y == kTypeB1B104) o.z = (int)kType65928944;
  o.y = (int)kType2F7D0004;
  return o;
}

// @ 0x00f25190
Vec3i Obj::fn25190(bool* flag)
{
  *flag = (f24 == 1);
  Vec3i out;
  out.x = 0; out.y = 0; out.z = 0;
  if (f24 == 2) {
    out = *(Vec3i*)&f28;
  } else {
    out = *(Vec3i*)this;
  }
  if ((uint_s00f2_4b30)out.y == kTypeB1B104) out.z = (int)kType65928944;
  out.y = (int)kType2F7D0004;
  return out;
}

// @ 0x00f251f0
Vec3i Obj::fn251f0()
{
  Vec3i o;
  o.x = 0; o.y = 0; o.z = 0;
  Vec3i tmp;
  o = *(Vec3i*)sub_f21bb0(&tmp, this);
  if ((uint_s00f2_4b30)o.y == kTypeB1B104) o.z = (int)kType65928944;
  o.y = (int)kType2F7D0004;
  return o;
}

// @ 0x00f25240
Vec3i Obj::fn25240(bool* flag)
{
  *flag = (f48 == 1);
  Vec3i o;
  o.x = 0; o.y = 0; o.z = 0;
  if (f48 == 2) {
    o = *(Vec3i*)&f50;
  } else {
    Vec3i tmp;
    o = *(Vec3i*)sub_f21bb0(&tmp, this);
  }
  if ((uint_s00f2_4b30)o.y == kTypeB1B104) o.z = (int)kType65928944;
  o.y = (int)kType2F7D0004;
  return o;
}

// @ 0x00f252c0
int Obj::fn252c0()
{
  if (sub_eece20(this) == (int)kTypeCF56099A)
    return (f00 != kType3144B430) * 2 + 1;
  return 0;
}

// @ 0x00f252f0
int Obj::fn252f0()
{
  uint_s00f2_4b30 t = f00;
  if (t == kType90C48D09) return 1;
  if (t == 0x4117bf2c || t == 0x7d14bb49 || t == 0x8e83d305 ||
      t == 0x34fb4ab0 || t == 0x21329a37) return 3;
  return 0;
}

// @ 0x00f25330
bool Obj::fn25330()
{
  bool r = false;
  switch (f04) {
    case 0x2b978c46: case 0x2399be55: case 0x24682294: case 0x476a98c7:
      r = true; break;
  }
  return r;
}

// @ 0x00f25360
bool Obj::fn25360()
{
  bool r = false;
  if (f04 == kType2B978C46) r = true;
  return r;
}

// @ 0x00f25370
bool Obj::fn25370()
{
  bool r = false;
  switch (f04) {
    case 0x2b978c46: case 0x2399be55: case 0x24682294: case 0x476a98c7:
      r = true; break;
  }
  if (!r) {
    switch (f00) {
      case 0xa0ebd95a: case 0x48b8e425: case 0x812057c5: case 0x93512140:
      case 0xc7c9cc8d: case 0xd41f216b: case 0xf70ab170:
        r = true; break;
    }
  }
  return r;
}

// @ 0x00f253e0
char Obj::fn253e0()
{
  return (char)(f00 == kType90C48D09);
}

// @ 0x00f253f0
char Obj::fn253f0()
{
  if (f04 != kTypeB1B104) return 0;
  uint_s00f2_4b30 local[3];
  sub_eeca60(local, this);
  return local[1] == 0xf0000001;
}

// @ 0x00f25420
char Obj::fn25420()
{
  return (char)(f00 == kType3144B430);
}

// @ 0x00f25430
bool Obj::fn25430()
{
  uint_s00f2_4b30 t = f00;
  if (t == 0xc7c9cc8d || t == 0x48b8e425 || t == 0xd41f216b ||
      t == 0xa0ebd95a || t == 0x812057c5 || t == 0xf70ab170)
    return true;
  return false;
}

// @ 0x00f25470
bool Obj::fn25470()
{
  bool r = false;
  uint_s00f2_4b30 t = f04;
  if (t == kType24682294 || t == kType2B978C46 || t == kType476A98C7)
    r = true;
  return r;
}

// @ 0x00f25490
bool Obj::fn25490()
{
  bool r = false;
  switch (sub_eece20(this)) {
    case (int)0xe34e8a60: case (int)0xb10e526f: case (int)0xcf56099a:
    case (int)0xd37c1045: case (int)0x5b3d1d0d: case (int)0x6031c03a:
      r = true; break;
  }
  return r;
}

// @ 0x00f254d0
bool Obj::fn254d0()
{
  if (sub_eecf10(this) == 0x0b7e477a) return true;
  uint_s00f2_4b30 t = f00;
  if (t == 0xc7c9cc8d || t == 0x48b8e425 || t == 0xd41f216b ||
      t == 0x812057c5 || t == 0xff562b48 || t == 0x35e79d51 ||
      t == 0x293fc645 || t == 0x979592bc || t == 0xfd7178fb)
    return true;
  return false;
}

// @ 0x00f25530
int Obj::fn25530()
{
  uint_s00f2_4b30 t = f04;
  if (t == kType24682294 || t == kType2B978C46 || t == kType476A98C7 || fn254d0())
    return 1;
  return 0;
}

// @ 0x00f25560
bool Obj::fn25560()
{
  int t = sub_eece20(this);
  if (t == (int)kTypeE137FF08 || t == (int)kType7998CE71) return false;
  return true;
}

// @ 0x00f25580
bool Obj::fn25580()
{
  switch (sub_eece20(this)) {
  case (int)0xcf56099a: {
    bool off = fn254d0() == 0;
    return off;
  }
  case (int)0x6031c03a:
    if (sub_eecf10(this) == 0x167b1f54)
      return true;
    break;
  case (int)0xb10e526f:
  case (int)0x7998ce71:
    return true;
  }
  return false;
}

// @ 0x00f255d0
bool Obj::fn255d0()
{
  int t = sub_eece20(this);
  switch (t) {
    case (int)kTypeE34E8A60:
    case (int)kTypeD37C1045:
    case (int)kTypeE137FF08:
    case (int)kType5B3D1D0D:
      return false;
  }
  return true;
}

// @ 0x00f25600
bool Obj::fn25600()
{
  if (f00 == kType90C48D09) return false;
  if (f04 == kTypeB1B104) {
    int t = sub_eecf10(this);
    return t != (int)0x8b8556d8 && t != (int)0x8adff558;
  }
  return true;
}

// @ 0x00f25640
bool Obj::fn25640()
{
  if (f04 == kTypeB1B104) {
    int t = sub_eecf10(this);
    return t != (int)0x8b8556d8 && t != (int)0x8adff558;
  }
  return true;
}

// @ 0x00f25670
bool Obj::fn25670()
{
  return f04 == kType2B978C46;
}

// @ 0x00f25680
int Obj::fn25680()
{
  uint_s00f2_4b30 t = f04;
  if (t == kType24682294 || t == kType476A98C7) return 1;
  return 0;
}

// @ 0x00f256a0
bool Obj::fn256a0()
{
  uint_s00f2_4b30 t = f04;
  if (t == 0x24682294 || t == 0x476a98c7) {
    uint_s00f2_4b30 u = f18;
    if (u <= 0xbc1041e6) {
      if (u == 0xbc1041e6 || u == 0x7d433fad || u == 0x9ad7d4aa) return true;
    } else {
      if (u == 0xc0b74287 || u == 0xf670aa43) return true;
    }
  }
  return false;
}

// @ 0x00f256e0
bool Obj::fn256e0()
{
  uint_s00f2_4b30 t = f04;
  if (t == 0x24682294 || t == 0x476a98c7) {
    uint_s00f2_4b30 u = f18;
    if (u <= 0x441cd3e6) {
      if (u == 0x441cd3e6 || u == 0x1a4e0708 || u == 0x2090a11b) return true;
    } else {
      if (u == 0x449c040f || u == 0x98e03c0d) return true;
    }
  }
  return false;
}

// @ 0x00f25720
bool Obj::fn25720()
{
  return f04 == kType2399BE55;
}

// @ 0x00f25730
bool Obj::fn25730()
{
  return sub_eece20(this) == (int)kTypeCF56099A;
}

// @ 0x00f25750
int Obj::fn25750()
{
  switch (sub_eece20(this)) {
    case (int)kTypeE34E8A60: return 5;
    case (int)kTypeB10E526F: return 7;
    case (int)kTypeCF56099A: return 10;
    case (int)kTypeD37C1045: return 6;
    case (int)kType5B3D1D0D: return 6;
    case (int)kType6031C03A: return 8;
  }
  return -1;
}

// @ 0x00f257b0
Obj* Obj::fn257b0()
{
  f00 = 0; f04 = 0; f08 = 0; f0c = 0;
  f10 = 0xffffffffu; f14 = 0xffffffffu; f18 = 0xffffffffu;
  b1c = 0; b20 = 0;
  f24 = 0; f28 = 0; f2c = 0;
  f30 = 0xffffffffu; f34 = 0xffffffffu;
  return this;
}

// @ 0x00f257f0
char Obj::fn257f0(void* serializer)
{
  // Constructs a cVarListSerializer over this and serializes through it, then
  // (if the serializer version is < 15) collapses the pending key fields.
  VarListSerializer ser(this, (const char*)0x15aed38, 0x1a80d26);
  char r = ser.Serialize(serializer);
  if ((uint_s00f2_4b30)((VarReader*)serializer)->GetVersion() < 0xf) {
    f00 = f24; f04 = f28; f08 = f2c; f10 = f30; f14 = f34;
    f24 = 0; f28 = 0; f2c = 0; f30 = 0xffffffffu; f34 = 0xffffffffu;
  }
  return r;
}

// @ 0x00f25930
bool fn25930(void* a1, void* a2, Vec3i* out)
{
  int key[3];
  key[0] = 0; key[1] = 0; key[2] = 0;
  AssetManager* mgr = (AssetManager*)Pollinator_0067cb30();
  AssetDir* dir = mgr->mpDirectory;
  if (dir->GetLocalKey(a1, a2, key)) {
    if (!dir->IsPending(a1, a2)) {
      if (out) { out->x = key[0]; out->y = key[1]; out->z = key[2]; }
      return true;
    }
  }
  return false;
}

// @ 0x00f259b0
bool fn259b0(int* p, void** out)
{
  AssetThing* mgr = (AssetThing*)GetImportExport();
  if (mgr && *p != 0) {
    UintArray key;
    key.Self();
    if (((::cKeyMappingTable*)mgr)->GetRemappedKey((*(EA::ResourceMan::Key_s005f_7da0 const*)(p)), (EA::ResourceMan::Key_s005f_7da0*)(&key))) {
      p[2] = key.m04;
      *p = key.m08;
      *out = (void*)key.m00;
      return true;
    }
    switch (SP::Pollen::GetAssetState(*(EA::ResourceMan::Key const*)p)) {
      case 0:
        *out = 0;
        break;
      case 1:
        *out = mgr->mpValue;
        return true;
    }
    return true;
  }
  return false;
}

struct AssetKey3 { unsigned m00, m04, m08; };
struct AssetKey3Zero : AssetKey3 { AssetKey3Zero() { m00 = 0; m04 = 0; m08 = 0; } };
// @ 0x00f25a40
bool fn25a40(AssetKey3* key, unsigned* pID)
{
    cKeyMappingTable* table = (cKeyMappingTable*)GetImportExport();
    if (table && *pID != 0) {
        AssetKey3Zero mapped;
        UintArray wanted;
        wanted.Self();
        wanted.m00 = *pID; wanted.m04 = key->m08; wanted.m08 = key->m00;
        if (table->GetMappedKey(*(const EA::ResourceMan::Key_s005f_7da0*)&wanted, (EA::ResourceMan::Key_s005f_7da0*)&mapped))
            *key = mapped;
    }
    *pID = 0;
    return true;
}

// @ 0x00f25af0
char fn25af0(void* self)
{ (void)self; return 0; }

// @ 0x00f25d80
extern "C" int fn25d80(void* a, void* b) throw(...)
{ (void)a; (void)b; return 1; }

// @ 0x00f25ed0
char DataObj::fn25ed0()
{
  return (char)(*(int*)((char*)f70 + 0x4a4) != -1);
}

// @ 0x00f25ee0
bool DataObj::fn25ee0()
{
  uint t = f04;
  if (t == 0x24682294 || t == 0x476a98c7) {
    uint u = f18;
    if (u > 0x8f963dcb) {
      if (u == 0xc15695da) return false;
    } else {
      if (u == 0x8f963dcb || u == 0x1f2a25b6 || u == 0x2a5147a9) return false;
    }
  }
  return true;
}

// @ 0x00f25f20
bool DataObj::fn25f20()
{
  uint t = f04;
  if (t == 0x24682294 || t == 0x476a98c7) {
    uint u = f18;
    if (u > 0xbc1041e6) {
      if (u == 0xc0b74287 || u == 0xf670aa43) return false;
    } else {
      if (u == 0xbc1041e6 || u == 0x7d433fad || u == 0x9ad7d4aa) return false;
    }
  }
  return true;
}

// @ 0x00f25f60
bool DataObj::fn25f60()
{
  uint t = f04;
  if (t == 0x24682294 || t == 0x476a98c7 || t == 0x2b978c46) return false;
  return true;
}

// @ 0x00f25f80
int fn25f80()
{ return 0; }

// @ 0x00f26230
void fn26230(void* self)
{ (void)self; }

// @ 0x00f262e0
bool Tray262e0::fn262e0()
{
  PtrVec* v = (PtrVec*)PackageManager();
  int* p = begin;
  int* e = end;
  while (p != e) {
    if (!v->Contains((void*)*p)) return false;
    ++p;
  }
  return true;
}

// @ 0x00f26330
void Tray26330::fn26330()
{
  void* b = *(void**)((char*)g016c7aa4 + 0x18);
  if (b) {
    void* p = body;
    void* r = sub_PropertyManager(p);
    ((Mgr6a3dd0*)r)->Do();
    ((Mgrf37690*)b)->Do(p);
  }
}

// @ 0x00f26360
int Tray26360::fn26360()
{
  if (f28 != 0 && f24 != 0) return ((CString*)this)->GetText();
  return f14;
}

// @ 0x00f26380
int Tray26360::fn26380()
{
  if (f28 != 0 && f24 != 0) {
    return (int)wcslen((const wchar_t*)((CString*)this)->GetText());
  }
  return (f18 - f14) >> 1;
}

// @ 0x00f263b0
char fn263b0(void* self, void* other)
{ (void)self; (void)other; return 0; }

// @ 0x00f26440
char fn26440(void* self, void* other)
{ (void)self; (void)other; return 0; }

// @ 0x00f264b0
float fn264b0(void* a)
{
  Mgr71* m = *(Mgr71**)((char*)g016c7aa4 + 0x74);
  int i = (int)m->Find(a);
  if (i) return *(float*)(i + 0x484);
  return 0.0f;
}

// @ 0x00f264d0
extern "C" void* fn264d0(void* a, int b, int c) throw(...)
{ (void)a; (void)b; (void)c; return 0; }

// @ 0x00f26ac0
extern "C" void fn26ac0(void* param) throw(...)
{
  int* p = ((int*(*)(void*))*(void**)((char*)param + 0x20))(param);
  if ((g016c8474 & 1) == 0) {
    g016c8474 |= 1;
    g016c8470 = 0;
  }
  *p = (int)g016c8470;
}

// @ 0x00f26b00
extern "C" void fn26b00(void* a, void* b) throw(...)
{ (void)a; (void)b; }

// @ 0x00f26c60
extern "C" void fn26c60(void* param) throw(...)
{
  int* p = ((int*(*)(void*))*(void**)((char*)param + 0x20))(param);
  if ((g016c847c & 1) == 0) {
    g016c847c |= 1;
    g016c8478 = 0;
  }
  *p = (int)g016c8478;
}

// @ 0x00f26ca0
extern "C" void fn26ca0(void* a, void* b) throw(...)
{ (void)a; (void)b; }

// globals this file uses, with the values the game starts with
float kCtlHalf = 0.5f;  // 0x01471064
extern "C" float DAT_01485378 = 0.0f;  // 0x01485378
TreeHeader* g_pEventLog = 0;  // 0x016c8318
WinProcMgr* g_WinProcMgr = 0;  // 0x016c831c
extern "C" unsigned int DAT_016c8328 = 0;  // 0x016c8328
