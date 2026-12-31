// src/game/SPGonzago/_at_00f20000.cpp -- migrated from slice(s) s00f25a40, s00f24b30, s00f23cd0, s00f22d50, s00f22630, s00f20a60, s00f1faa0 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00f20000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" void FUN_00f24a90();

#include <new>
#include <string.h>
#include "SP/SPEditorManipulationUtilities.h"
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cCivData.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
#include "EA/UTFWin/CustomWinProc.h"
#include "SP/cGameNounManager.h"
#include "SP/cCombatant.h"
#include "SP/SlotMessage.h"
#include "EA/Messaging/Server.h"
#include "SPGonzago/StandInCallees.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "EA/Stopwatch.h"
#include "sse_helpers.h"

// unnamed retail callees and globals (address in the comment)
extern "C" float sqrtf(float);
char g_16c8328;                                 // 0x016c8328
extern float const g_13ec4b8;                  // FLT_EPSILON
extern float kCtlHalf;                          // 0x01471064 (0.5f)
extern const float kCtlOne;                     // 0x01485720 (1.0f)
#include <intrin.h>
#include <math.h>
#include "SP/cVarListSerializer.h"
#include "SP/cString.h"
extern wchar_t gEmptyString16[];
#include "EA/Allocator/GlobalOperators.h"
#include "SP/GonzagoSystems.h"
#include "SP/cObjectPool.h"
#include "SP/SPUILayoutHelpers.h"
#include "SPEditors/EditorHelpers.h"
#include "Simulator/cSpatialObject.h"
#include "EA/IO/IStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/AutoRefCount.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/LoadSaveHelp.h"
#include "EA/Variant.h"
#include "EA/IO/StreamAdapter.h"
#include "SP/Accessor.h"
#include "Simulator/Serialization.h"
#include "SP/PropertyHelpers.h"
#include "SP/cIPropertyManager.h"
#include "cSPBoundingBox.h"
#include "SP/cIModelWorld.h"
#include "SP/cMWModel.h"
#include "SP/GonzagoAccessor.h"
#include "SP/MathUtilities.h"
#include "cSPVector3.h"
#include "SP/cGonzagoPhysics.h"
#include "EA/ResourceMan/Manager.h"
namespace EA { namespace ResourceMan { class Key; }}
EA::ResourceMan::Key * unique(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
struct E34_s28680;
E34_s28680 * fn29330(E34_s28680 *, E34_s28680 *, E34_s28680 *);
namespace Simulator { bool ToXmlScenarioResource(void *, char const *, void *); }
char * uninitCopy188(char *, char *, char *);
struct E27e8_s2e7d0;
struct V27e8_s2e7d0;
int __fastcall V27e8_Erase(V27e8_s2e7d0 *, int, E27e8_s2e7d0 *, E27e8_s2e7d0 *);
char fn27430(void *, void *);
void fn27e00(void *);
namespace Simulator { bool ToXmlScenarioGoal(void *, char const *, void *); }
namespace Simulator { bool ToXmlScenarioClassAct(void *, char const *, void *); }
struct TypeD;
TypeD * CopyAssignD(TypeD *, TypeD *, TypeD *);
char * CopyTaskRangeBack(char *, char *, char *);
bool fn259b0(int *, void **);
namespace Simulator { bool ToXmlScenarioClass(void *, char const *, void *); }
namespace Simulator { bool ToXmlScenarioAct(void *, char const *, void *); }
void __stdcall F_dfaf0(unsigned int, unsigned int);
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct V3_;
namespace EA { namespace ResourceMan { class Key_s005f_7da0; } }
struct cCreaturePart {  // defined in SPGonzago/SmallFunctions.cpp
    void SetStimulusTarget(V3_ const&);  // 0x00c41d60
};
struct cKeyMappingTable {  // defined in SPEngine/_at_005f0000.cpp
    bool GetRemappedKey(EA::ResourceMan::Key_s005f_7da0 const&, EA::ResourceMan::Key_s005f_7da0*);  // 0x005f8a10
    bool GetMappedKey(const EA::ResourceMan::Key_s005f_7da0& key, EA::ResourceMan::Key_s005f_7da0* pOut);  // 0x005f8a70
};
struct PB_s00f1_ae10 {  // defined in SPGonzago/_at_00f10000.cpp
    void Unlink(void*, void*, int);  // 0x00f1b260
};
class cVObj;
struct S_00c0f4f0 {  // defined in SPGonzago/SmallFunctions.cpp
    int Count() const;  // 0x00c0f4f0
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
    void d0c0(unsigned int, bool);  // 0x00c0d0c0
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
    void Refresh(void*, void*);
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
};
struct UIRoot { char pad[0x6c]; PanelMgr* panels; };
extern "C" UIRoot* gpGlobalUI;                         // 0x016c7aa4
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
namespace SP { cGonzagoPhysics* GonzagoPhysics(); }  // 0x00b3d310
typedef SP::cGonzagoPhysics* (__cdecl *GPProc)();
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
extern EA::UTFWin::CustomWinProc* g_WinProcMgr;                // 0x016c831c
struct cScenarioPlayProgressBar_s00f1_9840 { int ByIndex(unsigned int); };
struct ScenarioSub {
    char pad000[0xb8];
    int  fB8;                                   // +0xb8
    __forceinline int ByIndex(void* arg) { return ((cScenarioPlayProgressBar_s00f1_9840*)this)->ByIndex((unsigned int)arg); }                    // 0x00f19840
};
namespace s00f3de30 { class cX; }
struct UIRoot2 { char pad000[0x74]; s00f3de30::cX* database; ScenarioSub* sub; };
extern char g_16c8328;                          // 0x016c8328
extern float const g_13ec4b8;                  // FLT_EPSILON
extern float kCtlHalf;                          // 0x01471064 (0.5f)
extern const float kCtlOne;                     // 0x01485720 (1.0f)
struct Creature_s00f1_96f0;
void __cdecl FUN_00f196f0(Creature_s00f1_96f0* obj);
__forceinline void FUN_00f196f0(void* obj) { FUN_00f196f0((Creature_s00f1_96f0*)obj); }
// ---- items of slice s00f1faa0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" UIRoot* gpGlobalUI;                         // 0x016c7aa4
extern EA::UTFWin::CustomWinProc* g_WinProcMgr;                // 0x016c831c

// ---- items of slice s00f20a60 begin (TODO(rewrite): local stubs, replace by canonical classes)
void*              g_pSimCtor;       // 0x016c831c
void NoOp();                         // 0x00c2e4e0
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
bool __cdecl FUN_00f20350(IVObj*, float, void (*)(UIEntry*));  // 0x00f20350
typedef void* (__cdecl *F20350Proc)(void*);
#define sub_f20350(p) ((F20350Proc)&FUN_00f20350)((p))
struct RefreshState;
extern "C" void* __cdecl   DefaultKey() throw(...);
void* __cdecl   sub_planetmodel(void* v);
struct cVec3; struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
static __forceinline float* sub_59aed0(float* out, void* vec, void* mat) { return ((float*(__cdecl*)(float*, void*, void*))&mig59acb0::port59aed0::Rotate)(out, vec, mat); }
struct Ctx {
};
struct Mgr {
};
struct SimCtx {
    void  ctor743b50();              // 0x00743b50
};
struct V4   { virtual void p0(); virtual void* q(); };                    // +4
struct RefObj { virtual void v0(); virtual void v1(); };                  // +4 void/void (AddRef/Release)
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
struct MarkerCtx;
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
extern "C" unsigned int DAT_016c8318 = 0;  // 0x016c8318  drama-event multimap
extern "C" unsigned int DAT_016c8328;      // 0x016c8328  component key (data)
// Property ids: hashes of the names Maxis registers at start-up (defined in _at_01380000.cpp).
extern unsigned int gUseEffectId;   // 0x016c83a4
extern unsigned int gPowerupExplodeStrengthId;   // 0x016c83ac
extern unsigned int gUseEffect_onPlayerId;   // 0x016c83b0
extern unsigned int gUseEffect_onNPCId;   // 0x016c83b4
extern unsigned int gPowerupTypeId;   // 0x016c83b8
extern unsigned int gPowerupDurationId;   // 0x016c83c0
extern unsigned int gPowerupAmountId;   // 0x016c83c4
extern unsigned int gPowerupModelTriggeredId;   // 0x016c83c8
extern unsigned int gPowerupDoorColorId;   // 0x016c83cc
extern unsigned int gPowerupModelOpenId;   // 0x016c83d0
extern unsigned int gPowerupModelExitId;   // 0x016c83d4
extern unsigned int gCollisionEffectId;   // 0x016c83d8
extern unsigned int gUsesObjectRadiusForExplosionId;   // 0x016c83dc
extern unsigned int gMineWarningRadiusId;   // 0x016c8404
extern unsigned int gMineWarningId;   // 0x016c8408

// The values of Maxis's powerupType property. Only the first five are what the game calls power-ups: the property covers
// every gameplay object of the adventure creator. The names here are ours.
enum eScenarioGameplayObject {
    kGameplayObjectPowerupHealth = 1,
    kGameplayObjectPowerupEnergy = 2,
    kGameplayObjectPowerupSpeed = 3,
    kGameplayObjectPowerupDamage = 4,
    kGameplayObjectPowerupArmor = 5,
    kGameplayObjectMine = 6,
    kGameplayObjectJumpPad = 7,
    kGameplayObjectTeleporter = 8,
    kGameplayObjectSpawner = 9,             // hidden: creates its object again after a delay
    kGameplayObjectBomb = 10,
    kGameplayObjectGate = 11,
    kGameplayObjectKey = 12,
    kGameplayObjectGrenade = 13,
    kGameplayObjectOpenGate = 14,           // takes the place of a gate that a key has opened
    kGameplayObjectDestructible = 15,       // the explosive barrel and the classic crate
    kGameplayObjectTeleporterExit = 16
};
extern "C" unsigned int DAT_018c88e4;      // noun type id
extern "C" char DAT_0148c398[] = "EP1_powerup_spawnerReincarnate";    // "EP1_powerup_spawnerReincarnate"
typedef unsigned int uint;

struct Vec3_f21d; struct Quat_f21d;
void FUN_00f21d30(Vec3_f21d* pos, Quat_f21d* orient, float scale, unsigned int spid);
// Call-shape helpers: these were spelled with placeholder signatures at the same
// addresses as real functions.  They call through a pointer named at the real
// function, so the relocation uses its real decorated name with identical ABI.
typedef rw::math::fpu::Vector3Template<float, 0> PropertyVector3;
void __cdecl FUN_00f22630(Owner*, unsigned int);
// A list of objects, as the callers' vectors hold it.
struct SpatialObjSpan
{
    SpatialObj** mpBegin;
    SpatialObj** mpEnd;
};
void __cdecl FUN_00f21080(SpatialObj*, const SpatialObjSpan*, float, float, float);
void __cdecl FUN_00f20a60(float*, float*);
PropertyVector3 __cdecl FUN_00f20be0(V24*, int, PropertyVector3);
struct Noun;
struct tProperties_00f213f0; struct tScenarioObject_00f213f0;
Noun* __cdecl FUN_00f213f0(tProperties_00f213f0*, tScenarioObject_00f213f0*, int);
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
struct cSPCreatureBase_s00c1_2310 { unsigned int InterruptAnimation(unsigned int, int, char); };
class cMarkerOwner { public: void AddMarker(const float*, bool); };
struct Loco_s00d2_0610 { int* GetVelocity(); };
namespace s00f3ede0 { struct SlotRef; struct SimGlobals { int GetTutorialRowOffset(SlotRef*); }; }
struct RBNode;
struct RelTree { RBNode** find(RBNode**, const unsigned int*); };
namespace SP { struct cCreatureCamera_s00d2_5ac0 { void FUN_00d25e00(); }; }
struct Fns {
    __forceinline void c0d0c0(unsigned a, int b) { ((CCB_s00c0_ce80*)this)->d0c0(a, b != 0); }            // 0x00c0d0c0  CCB::d0c0
    __forceinline void c12310(unsigned id, int a, int b) { ((cSPCreatureBase_s00c1_2310*)this)->InterruptAnimation(id, a, (char)b); }    // 0x00c12310  InterruptAnimation
    __forceinline void c446d0(void* v, int n) { ((cMarkerOwner*)this)->AddMarker((const float*)v, n != 0); }               // 0x00c446d0  ApplyImpulse
    void   c6f770(int a, int b);                 // 0x00c6f770
    __forceinline float* d20610() { return (float*)((Loco_s00d2_0610*)this)->GetVelocity(); }                             // 0x00d20610  GetVelocity
    __forceinline int* f3f950(void* noun) { return (int*)((s00f3ede0::SimGlobals*)this)->GetTutorialRowOffset((s00f3ede0::SlotRef*)noun); }                   // 0x00f3f950
    int**  b1f9c0();                             // 0x00b1f9c0  item list begin/end
    __forceinline void* b20c60(void* type) { return ((SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)(int)type); }                   // 0x00b20c60  CreateNoun
    __forceinline void f1c4b0() { ((cSPEditorVerbTray*)this)->Step(); }                             // 0x00f1c4b0  End
    __forceinline void d00f80(void** out, void* key) { ((RelTree*)this)->find((RBNode**)out, (const unsigned int*)key); }        // 0x00d00f80  tree find
    __forceinline void d25e00() { ((SP::cCreatureCamera_s00d2_5ac0*)this)->FUN_00d25e00(); }                             // 0x00d25e00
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
    virtual void* v5c(unsigned int id);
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
    virtual void  vdc(const struct LocomotionRequest& request);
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
extern "C" const float g_f1486110;                // 0x01486110  5.0f
// These addresses are real C++ functions; the old stand-in names/spellings at the
// same addresses are fixed through distinct-named helpers that name the real symbol.
extern "C" unsigned int FUN_00f21e60(int* a);                  // 0x00f21e60
extern "C" bool FUN_00f22070(int* a);                          // 0x00f22070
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
struct RBTreeCtorFn { void* Ctor(void* key); };     // 0x00cea030 ecx = tree
struct DramaEventMultiMap {
};
struct cDramaEventInstance {
    virtual int  AddRef();                  // +0x00  (slot 0)
    virtual int  Release();                 // +0x04  (slot 1)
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
    void Nuke(int* node);                                                          // 0x00f240d0
    unsigned int* Insert(unsigned int* out, unsigned int* key, unsigned int tag);      // 0x00f24120
};
struct AutoRef { void* p; };
// ---- items of slice s00f23cd0 end

// callees this slice defines outside this object (rewrite.py held_callee_protos)
void FUN_00f248b0(int* ev, int* target);  // 0x00f248b0 (stays in the slice: not this object's)

// ---- items of slice s00f24b30 begin (TODO(rewrite): local stubs, replace by canonical classes)
int ResourceKeyToIcon(int*);
uint32_t __cdecl f_00eecf10(const void*);
static __forceinline int sub_eecf10(void* obj) throw() { return (int)f_00eecf10(obj); }
void* __cdecl FUN_00eeca60(void*, void*);
static __forceinline int sub_eeca60(void* a, void* b) throw() { return (int)FUN_00eeca60(a, b); }
unsigned int* FUN_00f21bb0(unsigned int, unsigned int*);
static __forceinline void* sub_f21bb0(void* a, void* b) throw() { return FUN_00f21bb0((unsigned int)a, (unsigned int*)b); }
extern "C" int   GetImportExport(void) throw(...);
extern "C" void* Pollinator_0067cb30(void) throw();
namespace SP { namespace Pollen { int GetAssetState(class EA::ResourceMan::Key const&); } }  // 0x00552300
float g_148c3b8 = 0.111110926f;   // 0x0148c3b8  0.111110926f
#pragma intrinsic(sqrt)
#ifndef PV
#endif
typedef unsigned int uint_s00f2_4b30;
struct Obj;
enum : uint_s00f2_4b30 {
  // file types: a creation, a list of properties (.prop) and a picture
  kTypeVehicle = 0x24682294,          // .vcl
  kTypeCreature = 0x2b978c46,          // .crt
  kTypeUFO = 0x476a98c7,          // .ufo
  kTypeBuilding = 0x2399be55,          // .bld
  kTypeProperties = 0xb1b104,
  kTypePNG = 0x2f7d0004,
  kType65928944 = 0x65928944,
  // what a cast member of an adventure is; each is the hash of the word beside it
  kKindCreature = 0xe34e8a60,         // scenariocreature
  kKindBuilding = 0xb10e526f,         // scenariobuilding
  kKindVehicle = 0x5b3d1d0d,          // scenariovehicle
  kKindUFO = 0xd37c1045,              // scenarioufo
  kKindFixedObject = 0x6031c03a,      // scenariofixedobject
  kKindGameplayObject = 0xcf56099a,   // scenariofixedobjectgameplay
  kKindEffect = 0x7998ce71,           // scenariofixedobjecteffect
  kKindSound = 0xe137ff08,            // scenariofixedobjectaudio
  // gameplay objects; each is the hash of its name in the expansion's data
  kObjectTeleporter = 0x90c48d09,     // ep1_powerup_teleporter
  kObjectJumpPad = 0x3144b430,        // ep1_powerup_jumppad
  kObjectMine = 0xf70ab170,           // ep1_powerup_mine
  kObjectBombShort = 0x48b8e425,      // ep1_gmp_bombshort
  kObjectBombMedium = 0xc7c9cc8d,     // ep1_gmp_bomb
  kObjectBombLong = 0xd41f216b,       // ep1_gmp_bomblong
  kObjectGrenade = 0x812057c5,        // ep1_gmp_grenade
  kObjectBarrel = 0xa0ebd95a,         // ep1_gmp_explosivebarrel
  kObjectCrate = 0x93512140,          // ep1_gmp_destructiblecrate
  kObjectGateBlue = 0x4117bf2c,       // ep1_gmp_gateblue
  kObjectGateGreen = 0x7d14bb49,
  kObjectGateRed = 0x8e83d305,
  kObjectGateYellow = 0x34fb4ab0,
  kObjectGateWhite = 0x21329a37,
  kObjectKeyBlue = 0xff562b48,        // ep1_gmp_keycardblue
  kObjectKeyRed = 0x35e79d51,
  kObjectKeyGreen = 0x293fc645,
  kObjectKeyYellow = 0x979592bc,
  kObjectKeyWhite = 0xfd7178fb,
};
extern "C" const char g_15aed38[];
struct VarKey3 {
  uint_s00f2_4b30 a, b, c;
  VarKey3() : a(0), b(0), c(0) {}
  VarKey3(uint_s00f2_4b30 a_, uint_s00f2_4b30 b_, uint_s00f2_4b30 c_) : a(a_), b(b_), c(c_) {}
};
struct VarKey2 {
  uint_s00f2_4b30 a, b;
  VarKey2() : a(0xffffffffu), b(0xffffffffu) {}
  VarKey2(uint_s00f2_4b30 a_, uint_s00f2_4b30 b_) : a(a_), b(b_) {}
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
struct VarListSerializer : SP::cVarListSerializer {
    __forceinline VarListSerializer(Obj* object, const char* fields, int signature)
        : SP::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature) {}
    __forceinline char Serialize(void* stream) { return SP::cVarListSerializer::Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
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
struct UintArray {                                      // 3-dword key array
  unsigned m00;                                         // +0x00
  int      m04;                                         // +0x04
  int      m08;                                         // +0x08
  UintArray* Self();                                    // 0x00572590
};
struct AssetManager {
  unsigned  mPad00[0x16];                               // +0x00
  SP::Pollen::PollinatorAssetDirectory* mpDirectory;                                // +0x58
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
extern "C" void* FUN_00ae6740(void* p) throw(...);                              // 0x00ae6740, its SP::cCombatant part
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
struct PtrVec { bool Contains(int p); };
struct CString { __forceinline int GetText() { return (int)((const SP::cString*)this)->c_str(); } };
struct Mgr6a3dd0 { void Do(); };
namespace s00f373a0 { struct SPObj { void f37690(void*); }; }
struct Mgrf37690 { __forceinline void Do(void* p) { ((s00f373a0::SPObj*)this)->f37690(p); } };
struct Mgr71 { __forceinline int* Find(void* a) { return (int*)((s00f3ede0::SimGlobals*)this)->GetTutorialRowOffset((s00f3ede0::SlotRef*)a); } };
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
struct cEditorInner {
  char _pad[0x18];
  char body[4];
  void fn26330();
};
struct LocText {
  char _pad[0x14];
  int f14;
  int f18;
  char _pad1c[0x24 - 0x1c];
  int f24;
  int f28;
  int fn26360();
  int Flags();
};
// ---- items of slice s00f25a40 end

// ---- declarations for functions moved in from slice files (0x00f217a0 .. 0x00f24dc0)
// unnamed retail globals (address in the comment)
extern unsigned int g_164dc58;      // 0x0164dc58
extern "C" float        DAT_015d9c6c_s00d8_f7a0;   // 0x015d9c6c
extern "C" float        DAT_015ada7c[];    // 0x015ada7c
extern "C" float        DAT_01470f1c;      // 0x01470f1c (2.0f)
// retail callees
struct ResourceKey;
bool __cdecl PropertyPairRead(const ResourceKey*, float*, float*);
static __forceinline void FUN_00eed0b0(unsigned int a, void* b, void* c) throw() { PropertyPairRead((const ResourceKey*)a, (float*)b, (float*)c); }
void FUN_00f24200(void);
static __forceinline void sub_f24200() throw() { FUN_00f24200(); }
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);  // 0x00f473a0
struct RefIterator_00829110 {                       // eastl::generic_iterator of the copied pointers
    void* mpNode;
    explicit RefIterator_00829110(void* p) : mpNode(p) {}
    void* base() const { return mpNode; }
};
struct RefCopyTag_00829110 { RefCopyTag_00829110() {} };
extern "C" __declspec(noalias) RefIterator_00829110 __cdecl UninitCopyRefs_00829110(RefIterator_00829110 first, RefIterator_00829110 last, RefIterator_00829110 dest,
                                                                RefCopyTag_00829110 tag);   // 0x00829110
extern "C" int*   FUN_00f19200(int*);                                  // 0x00f19200
extern "C" int*   FUN_00b18e00(int*);                                  // 0x00b18e00
int __cdecl FUN_00f20c90(int, int);                                     // 0x00f20c90
struct DramaEvent_s00f22710;
struct Creature_s00f22710;
void FUN_00f22710(DramaEvent_s00f22710* event, Creature_s00f22710* creature);   // 0x00f22710

// 0x00f22930: the energy power-up
struct Owner_s00f2_2930 {
    char pad[0xe58];
    float mEnergy;                             // +0xe58
    float mMaxEnergy;                          // +0xe5c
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
struct cSPEditorVerbTray_s00f2_2930 {
    __forceinline bool Step() { return ((cSPEditorVerbTray*)this)->Step(); }                                                        // 0x00f1c4b0
};
struct GameGlobals_s00f2_2930 {
    char pad[0x78];
    cSPEditorVerbTray_s00f2_2930* mpTray;      // +0x78
};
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

// 0x00f22710: heal the picked-up creature and its posse, then remove the event's noun.
struct Creature_s00f22710 {
    char pad[0x5a8];
    SP::cCombatant mCombatant;                              // +0x5a8
    char pad670[0xe78 - 0x670];
    bool mEventEnded;
};
struct SpatialObject_s00f22710 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const float* GetPosition();                     // +0x2c
    virtual const float* GetOrientation();                  // +0x30
    virtual float GetScale();                               // +0x34
};
struct DramaEvent_s00f22710 {
    virtual void v00();
    virtual unsigned int GetNoun();                         // +0x04
    virtual SpatialObject_s00f22710* GetSpatialObject();    // +0x08
    char pad[0x14];
    Lookup_s00f2_2930* mpPropertyList;                      // +0x18
};
struct CreatureRange_s00f22710 {
    Creature_s00f22710** mpBegin;
    Creature_s00f22710** mpEnd;
};
// the message the server delivers: parameters and id first, then the reference count
struct MessageParameters_s00f22710 {
    float mParameters[10];                                  // +0x08
    unsigned int mId;                                       // +0x30
    unsigned int mPad34;
    MessageParameters_s00f22710(unsigned int id) : mId(id) {}
};
struct CountedMessage_s00f22710 {                           // vtable 0x013eb90c
    volatile long mRefCount;                                // +0x04
    CountedMessage_s00f22710() { _InterlockedExchange(&mRefCount, 0); }
    virtual int AddRef();
    virtual int Release();
};
struct Message_s00f22710 : MessageParameters_s00f22710, CountedMessage_s00f22710 {  // vtable 0x013eb844
    unsigned int mFlags;                                    // +0x38
    unsigned int mPad3c;
    Message_s00f22710(unsigned int id) : MessageParameters_s00f22710(id), mFlags(0) {}
    virtual int Release();
};
// @ 0x00f22710
void FUN_00f22710(DramaEvent_s00f22710* event, Creature_s00f22710* creature)
{
    float health = creature->mCombatant.mHealthPoints;
    float healed = creature->mCombatant.GetMaxHealthPoints() - health;
    Message_s00f22710 message(0x7c789f8);
    message.mParameters[0] = healed;
    SP::MessageServer()->MessageSend(message.mId, &message, 0);
    creature->mCombatant.SetHealthPoints(creature->mCombatant.GetMaxHealthPoints());

    SpatialObject_s00f22710* const scaled = event->GetSpatialObject();
    SpatialObject_s00f22710* const oriented = event->GetSpatialObject();
    SpatialObject_s00f22710* const placed = event->GetSpatialObject();
    Lookup_s00f2_2930* const pickupList = event->mpPropertyList;
    FUN_00f21d30((Vec3_f21d*)placed->GetPosition(), (Quat_f21d*)oriented->GetOrientation(), scaled->GetScale(),
                 IntOf_s00f2_2930(pickupList, gUseEffectId));
    Lookup_s00f2_2930* const healList = event->mpPropertyList;
    FUN_00f22630((Owner*)creature, IntOf_s00f2_2930(healList, gUseEffect_onPlayerId));

    const CreatureRange_s00f22710& posse =
        *(const CreatureRange_s00f22710*)((cGameNounManager_s00b1_f9c0*)SP::NounManager())->GetItemID();
    for (Creature_s00f22710 **it = posse.mpBegin, **end = posse.mpEnd; it != end; ++it) {
        Creature_s00f22710* const member = *it;
        member->mCombatant.SetHealthPoints(member->mCombatant.GetMaxHealthPoints());
        FUN_00f22630((Owner*)member, ValueOf_s00f2_2930(event->mpPropertyList, gUseEffect_onPlayerId));
    }

    cSPEditorVerbTray* mode = (cSPEditorVerbTray*)((GameGlobals_s00f2_2930*)gpGlobalUI)->mpTray;
    mode->Refresh((void*)event->GetNoun(), creature);
    SP::NounManager()->RemoveNoun((SP::cGameData*)event->GetNoun());
    ((GameGlobals_s00f2_2930*)gpGlobalUI)->mpTray->Step();
    ((SlotMessage*)&message)->Destruct();       // releases the listeners the message owns
}

// 0x00f22aa0 .. 0x00f235e0: drama-event spawner helpers
struct V3f { float x, y, z; };
struct LocomotionRequest {
    void* mpData;
    int pad[28];
    LocomotionRequest();  // 0x00ac9850
    ~LocomotionRequest() { if (mpData && ((int*)mpData)[-1] != 0) operator delete[](mpData); }
};
static float GetPropF(void* p, unsigned int key, void** out)
{
    float v;
    if (p != 0 && (*(char(__thiscall**)(void*, unsigned int, void**))((char*)*(void**)p + 0x24))(
                       p, key, out) != 0) {
        void* q = *out;
        unsigned short t = *(unsigned short*)((char*)q + 0x12);
        float* pv;
        if (t != 0xd && t != 0x10)
            pv = (float*)&DAT_015d9c6c_s00d8_f7a0;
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
            pv = (int*)&g_164dc58;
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
#include "SP/cGameTimeManager.h"
struct GameTimeAccess { __forceinline int Now() { return (int)((SP::cGameTimeManager*)this)->GetTimeAtStartOfFrame(); } };                 // 0x00b316c0 ecx = this
struct Vec3;
struct cPlanetModel_s00b7_ea80 { rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*); };
struct PlanetModelOrient { __forceinline void BuildSurfaceOrientation2(void* a, void* b, void* c) { ((cPlanetModel_s00b7_ea80*)this)->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)a, (const Vec3*)b, (const Vec3*)c); } }; // 0x00b7f250
extern "C" int* FUN_00ae6760(int*);                   // 0x00ae6760
static inline int FlagB58(int* noun)
{
    return (int)((*(unsigned int*)((char*)noun + 0xb58) >> 9) & 1);
}

// 0x00f24dc0: counted copies of the noun manager's vectors
struct GameplayObjectState {
    int   mUnknown00;
    int   mKind;                                    // +0x04  kGameplayObject...
    char  mPad08[0x30 - 8];
    bool  mbTicking;                                // +0x30
    float mAge;                                     // +0x34
};
struct GameplayNoun {
    virtual int AddRef();
    virtual int Release();
    PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) PV(8) PV(9) PV(10)
    virtual bool GetIsDestroyed() const;            // +0x2c
};
struct GameplayPropPad { char mPad04[0x34 - 4]; };
struct GameplayCreaturePad { char mPad04[0x130 - 4]; };
struct GameplayProp : GameplayNoun, GameplayPropPad, GameplayObjectState {};          // noun 0x018c88e4
struct GameplayCreature : GameplayNoun, GameplayCreaturePad, GameplayObjectState {};  // noun 0x03a2511e

template <typename T> struct GameplayRef {
    T* mpObject;
    ~GameplayRef() { if (mpObject) mpObject->Release(); }
    T* get() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct GameplayAllocator { const char* mpName; unsigned int mnFlags; };
struct V_00b93c60 { __declspec(noalias) V_00b93c60* init(unsigned int count, int allocator); };   // 0x00b93c60, SPLinkMissingB.cpp

template <typename T> struct GameplayVector {
    GameplayRef<T>* mpBegin;
    GameplayRef<T>* mpEnd;
    GameplayRef<T>* mpCapacity;
    GameplayAllocator mAllocator;
    GameplayVector() {}
    GameplayVector(GameplayRef<T>* p, unsigned int n, const GameplayAllocator& allocator)
        : mpBegin(p), mpEnd(p), mpCapacity(p + n), mAllocator(allocator) {}
    int size() const { return (int)(mpEnd - mpBegin); }
    GameplayRef<T>& operator[](int n) { return mpBegin[n]; }
};
template <typename T> struct GameplayStorage : GameplayVector<T> {
    GameplayStorage() {}
    GameplayStorage(GameplayRef<T>* p, unsigned int n, const GameplayAllocator& allocator) : GameplayVector<T>(p, n, allocator) {}
    ~GameplayStorage() { if (this->mpBegin && ((int*)this->mpBegin)[-1]) operator delete[](this->mpBegin); }
};
// The storage constructor is out of line for the first noun type and inlined for the second.
template <typename T> struct GameplayStorageCalled : GameplayStorage<T> {
    GameplayStorageCalled(unsigned int n, const GameplayAllocator& allocator) { ((V_00b93c60*)this)->init(n, (int)&allocator); }
};
template <typename T> struct GameplayStorageInlined : GameplayStorage<T> {
    static GameplayRef<T>* DoAllocate(unsigned int n)
    {
        if (n)
            return (GameplayRef<T>*)operator new[](n * 4, "Simulator", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        return 0;
    }
    GameplayStorageInlined(unsigned int n, const GameplayAllocator& allocator) : GameplayStorage<T>(DoAllocate(n), n, allocator) {}
};
template <typename T> static inline GameplayRef<T>* CopyGameplayRefs(GameplayRef<T>* first, GameplayRef<T>* last, GameplayRef<T>* dest)
{
    const RefIterator_00829110 end(UninitCopyRefs_00829110(RefIterator_00829110(first), RefIterator_00829110(last), RefIterator_00829110(dest), RefCopyTag_00829110()));
    return (GameplayRef<T>*)end.base();
}
template <typename T, typename Storage> struct GameplayList : Storage {
    explicit GameplayList(const GameplayVector<T>& x) : Storage((unsigned int)x.size(), x.mAllocator)
    {
        this->mpEnd = CopyGameplayRefs(x.mpBegin, x.mpEnd, this->mpBegin);
    }
    ~GameplayList()
    {
        GameplayRef<T>* const last = this->mpEnd;
        for (GameplayRef<T>* p = this->mpBegin; p < last; ++p)
            p->~GameplayRef<T>();
    }
};
namespace Simulator { struct tGameDataVectorT; }
Simulator::tGameDataVectorT* CreateGameDataVector();                                  // 0x00cd7d10
extern "C" void FUN_00d3d440();                                                       // 0x00d3d440, adds a creature to a vector
void __cdecl FUN_00c5fc70(struct Owner* pData, struct Src* pNoun);                    // 0x00c5fc70, adds a noun of type 0x018c88e4 to a vector
namespace EA { namespace Trace { class ILogReporter; } }
// The callbacks of a game data vector exist once per noun type; the linker kept one copy of each.
template <typename T> void __cdecl ClearGameDataVector(SP::cGameNounManager::tGameDataVector* pData)          // 0x00d3d420
{
    typedef eastl::vector<EA::AutoRefCount<EA::Trace::ILogReporter>, eastl::sp_vector_allocator> cRefCountedVector;
    cRefCountedVector& objects = (cRefCountedVector&)pData->mObjects;
    objects.erase(objects.begin(), objects.end());
}
struct TypedGameplayNoun { PV(0) PV(1) PV(2) PV(3) PV(4) PV(5) PV(6) PV(7) virtual unsigned int GetNounID(); };   // +0x20
template <typename T> bool __cdecl IsGameDataOfType(SP::cGameData* pData, unsigned int nounID)                // 0x00b1e500
{
    return ((TypedGameplayNoun*)pData)->GetNounID() == nounID;
}
template <typename T> static inline const GameplayVector<T>& GetGameplayNouns(SP::cGameNounManager* nouns, void* pfnAdd, unsigned int nounID)
{
    return (const GameplayVector<T>&)nouns->GetGameDataVector(
        (SP::cGameNounManager::tGameDataVector* (__cdecl*)())&CreateGameDataVector, &ClearGameDataVector<T>,
        (void (__cdecl*)(SP::cGameNounManager::tGameDataVector*, SP::cGameData*))pfnAdd, &IsGameDataOfType<T>, nounID)->mObjects;
}

// @ 0x00f200c0
// The scale factor of a gameplay object, by its kind and by an object type: a noun ID, or the file type of a creation
// (vehicle, UFO or building). 0x00f21850 multiplies the scale and its limits by it.
float __cdecl FUN_00f200c0(uint32_t objectType, int powerupType)
{
    switch (objectType) {
    case 0:
        return 1.0f;
    case 0x18c88e4:
    case 0x2a8fb3f:
        switch (powerupType) {
        case kGameplayObjectJumpPad: case kGameplayObjectTeleporter: case kGameplayObjectTeleporterExit: return 2.5f;
        case kGameplayObjectPowerupHealth: case kGameplayObjectPowerupEnergy: case kGameplayObjectPowerupSpeed: case kGameplayObjectPowerupDamage:
        case kGameplayObjectPowerupArmor: case kGameplayObjectDestructible: return 1.25f;
        case kGameplayObjectMine: return 0.75f;
        case kGameplayObjectBomb: case kGameplayObjectKey: case kGameplayObjectGrenade: return 0.5f;
        case kGameplayObjectGate: case kGameplayObjectOpenGate: return 5.0f;
        case kGameplayObjectSpawner: return 1.0f;
        }
        return 1.0f;
    case 0x3a2511e:
        switch (powerupType) {
        case kGameplayObjectJumpPad: case kGameplayObjectTeleporter: case kGameplayObjectTeleporterExit: return 5.0f;
        case kGameplayObjectPowerupHealth: case kGameplayObjectPowerupEnergy: case kGameplayObjectPowerupSpeed: case kGameplayObjectPowerupDamage:
        case kGameplayObjectPowerupArmor: case kGameplayObjectDestructible: return 2.5f;
        case kGameplayObjectMine: return 1.5f;
        case kGameplayObjectGate: case kGameplayObjectOpenGate: return 10.0f;
        case kGameplayObjectSpawner: case kGameplayObjectBomb: case kGameplayObjectKey: case kGameplayObjectGrenade: return 1.0f;
        }
        return 1.0f;
    case 0x24682294:
    case 0x476a98c7:
        switch (powerupType) {
        case kGameplayObjectJumpPad: case kGameplayObjectTeleporter: case kGameplayObjectTeleporterExit: return 0.5f;
        case kGameplayObjectPowerupHealth: case kGameplayObjectPowerupEnergy: case kGameplayObjectPowerupSpeed: case kGameplayObjectPowerupDamage:
        case kGameplayObjectPowerupArmor: case kGameplayObjectDestructible: return 0.75f;
        case kGameplayObjectMine: return 0.2f;
        case kGameplayObjectBomb: case kGameplayObjectKey: case kGameplayObjectGrenade: return 0.125f;
        case kGameplayObjectSpawner: case kGameplayObjectGate: case kGameplayObjectOpenGate: return 1.0f;
        }
        return 1.0f;
    case 0x2399be55:
        switch (powerupType) {
        case kGameplayObjectJumpPad: case kGameplayObjectTeleporter: case kGameplayObjectTeleporterExit: return 0.3f;
        case kGameplayObjectMine: case kGameplayObjectBomb: case kGameplayObjectKey: case kGameplayObjectGrenade: return 0.125f;
        case kGameplayObjectPowerupHealth: case kGameplayObjectPowerupEnergy: case kGameplayObjectPowerupSpeed: case kGameplayObjectPowerupDamage:
        case kGameplayObjectPowerupArmor: case kGameplayObjectDestructible: return 0.2f;
        case kGameplayObjectSpawner: case kGameplayObjectGate: case kGameplayObjectOpenGate: return 1.0f;
        }
        return 1.0f;
    default:
        return 1.0f;
    }
}
// @ 0x00f20260
void __cdecl FUN_00f20260(int a, int b, float c)
{
    ScenarioSub* s = ((UIRoot2*)gpGlobalUI)->sub;
    int b8 = s->fB8;
    int pt[3];
    pt[0] = 0; pt[1] = 0; pt[2] = 0;
    FUN_00eede20((EA::ResourceMan::Key const*)pt, (rw::math::fpu::Vector3Template<float, 0> const*)a, (Quaternion const*)b, c, 0, -1, 0, 0, b8);
}

// @ 0x00f202b0
void __cdecl FUN_00f202b0(IVObj* ctl, void* arg)
{
    ScenarioSub* s = ((UIRoot2*)gpGlobalUI)->sub;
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
    uint32_t prio = (uint32_t)g_WinProcMgr->EA::UTFWin::CustomWinProc::GetPriority();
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
    uint32_t prio = (uint32_t)g_WinProcMgr->EA::UTFWin::CustomWinProc::GetPriority();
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
    uint32_t prio = (uint32_t)g_WinProcMgr->EA::UTFWin::CustomWinProc::GetPriority();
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
    ((CCB_s00c0_ce80*)q)->d0c0(7, false);
}

// The vector helpers of 0x00f20620.
static __forceinline float EffectLengthRef(const rw::math::fpu::Vector3Template<float, 0>& v)
{
    const float x = v.x;
    return sqrtf(v.y * v.y + (v.z * v.z + x * x) + g_13ec4b8);
}
static __forceinline float EffectLength(cSPVector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + g_13ec4b8); }
static __forceinline cSPVector3 EffectSum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 EffectDifference(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline void ScaleInPlace(cSPVector3& v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
}
static __forceinline cSPVector3 ScaledCopy(cSPVector3 v, float scale)
{
    ScaleInPlace(v, scale);
    return v;
}
static __forceinline cSPVector3 Scaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static __forceinline cSPVector3 ScaledRef(const cSPVector3& v, float scale)
{
    cSPVector3 result(v);
    ScaleInPlace(result, scale);
    return result;
}
static __forceinline cSPVector3 UnitFromCenter(const cSPVector3& position)
{
    const float inverse = 1.0f / EffectLengthRef(position);
    cSPVector3 result(position);
    ScaleInPlace(result, inverse);
    return result;
}
static __forceinline cSPVector3 BoxCenter(const cSPBoundingBox& box) { return Scaled(EffectSum(box.mMax, box.mMin), 0.5f); }
static __forceinline bool IgnoresImpulse(SpatialObj* object)
{
    if (object) {
        C_s00c0_bd70* creature = (C_s00c0_bd70*)object->Cast(0xce9f6639);
        if (creature)
            return creature->Flag388();
    }
    return false;
}

// @ 0x00f20620
// Applies an effect to `target`: pushes it away from `parent` (or from the planet's centre) and posts the event.
extern "C" void __cdecl FUN_00f20620(SpatialObj* parent, SpatialObj* target, float strength, float scale) throw(...)
{
    cSPVector3 direction;
    if (target)
        direction = UnitFromCenter(*(const cSPVector3*)target->GetPosition());
    if (parent) {
        SpatialObj* source = (SpatialObj*)parent->GetInterface(0x1186577);
        if (source && target) {
            BoundingBox sourceBox, targetBox;
            const cSPVector3 from(BoxCenter(*(const cSPBoundingBox*)source->GetBounds(&sourceBox)));
            const cSPVector3 delta(EffectDifference(BoxCenter(*(const cSPBoundingBox*)target->GetBounds(&targetBox)), from));
            direction = ScaledCopy(delta, 1.0f / EffectLength(delta));
        }
    }

    const bool ignoresImpulse = IgnoresImpulse(target);
    if (target) {
        if (!ignoresImpulse)
            FUN_00b3d310()->ApplyImpulse((SP::cSpatialObject*)target, ScaledRef(ScaledRef(direction, sqrtf(strength)), scale), 0);
        PostTarget* receiver = (PostTarget*)target->Cast(0x13f94d4);
        if (receiver) {
            receiver->PostAt(strength, 0, 0, &direction, parent ? parent->GetInterface(0x13f94d4) : 0);
            ChildCfg* child = (ChildCfg*)receiver->FindChild(0x116dd1b);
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

// An object's noun interface: a kind word at +0x130 and a subtype at +0x134.
struct NounInfo_s00f20ba0 { int mKind; int mSubType; };
struct Noun_s00f20ba0 {
    char pad0[0x130];
    NounInfo_s00f20ba0 mInfo;           // +0x130
};

// @ 0x00f20ba0
void __cdecl FUN_00f20ba0(V0c* self, int arg2) {
    if (self) {
        Noun_s00f20ba0* n = (Noun_s00f20ba0*)self->q(0x3a25119);
        if (n) {
            NounInfo_s00f20ba0* p = &n->mInfo;
            if (p && p->mSubType && p->mSubType == kGameplayObjectGrenade)
                FUN_00f20a20((Ctl2*)p, (IVObj*)arg2);
        }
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
namespace EA { namespace Hash { unsigned int FNV1_String8(char const *, unsigned int, int); } }
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
struct Noun;
namespace EA { namespace ResourceMan { class Key; } }
struct Quaternion;
Noun * FUN_00eede20(EA::ResourceMan::Key const *, rw::math::fpu::Vector3Template<float, 0> const *, Quaternion const *, float, bool, int, int, int, int);
struct IVObj;
void FUN_00f202b0(IVObj *, void *);
struct Vec3_f21d;
struct Quat_f21d;
void FUN_00f21d30(Vec3_f21d *, Quat_f21d *, float, unsigned int);
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const *, unsigned int, float); }
bool ParseHelper(SP::cPropertyList *, unsigned int, bool);
namespace SP { class cGameNounManager; }
namespace SP { SP::cGameNounManager * NounManager(); }
void FUN_00f23220(int *, void *, float, float, float);
namespace EA { namespace IO { class IStream; } }
namespace EA { namespace IO { bool WriteUint32(EA::IO::IStream *, unsigned int const *, unsigned int, int); } }
struct Vertex3D;
Vertex3D * CopyBackwardVertex3D(Vertex3D *, Vertex3D *, Vertex3D *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace EA { namespace IO { bool ReadInt32(EA::IO::IStream *, int *, unsigned int, int); } }
char * CopyTaskRangeBack(char *, char *, char *);
struct Vec38 { void reserve(unsigned int); };

struct il2c_k3_s00f20c60 { int m0, m1, m2; };
// @ 0x00f20c60
__declspec(noinline) void* __cdecl FUN_00f20c60(void* out, int* self, int key)
{
    il2c_k3_s00f20c60 il2c_kv0;
    il2c_kv0.m0 = (int)0;
    il2c_kv0.m1 = (int)0;
    il2c_kv0.m2 = (int)0;
    ((void(__cdecl*)(...))&FUN_00f20be0)(out, self, key, il2c_kv0);
    return (void*)out;
}

// @ 0x00f20c90
int __cdecl FUN_00f20c90(int a, int b) {
    return (int)sub_ac8fa0((void*)a, b, 0);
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
void* __cdecl UnwrapNoun(void* p)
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

struct MarkerPoint_00f20de0 {
    float x, y, z;
    MarkerPoint_00f20de0() {}
    MarkerPoint_00f20de0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    MarkerPoint_00f20de0(const MarkerPoint_00f20de0& v) : x(v.x), y(v.y), z(v.z) {}
};
struct MarkerWorld_00f20de0 {
    char pad0[0x1e8];
    MarkerPoint_00f20de0 mPosition;      // +0x1e8
    float mOrientation[4];               // +0x1f4
    float mScale;                        // +0x204
    MarkerPoint_00f20de0 Transform(MarkerPoint_00f20de0 point) const {
        point.x *= mScale; point.y *= mScale; point.z *= mScale;
        point.x += mPosition.x; point.y += mPosition.y; point.z += mPosition.z;
        return point;
    }
};
struct MarkerBounds_00f20de0 { float mCenter[3]; char pad0c[8]; float mRadius; };
struct MarkerModel_00f20de0 { char pad00[0x70]; MarkerBounds_00f20de0 mBounds; };

// @ 0x00f20de0
MarkerPoint_00f20de0 __cdecl FUN_00f20de0(MarkerCtx* ctx)
{
    Ctx* source = ctx->WorldSource();
    MarkerWorld_00f20de0* world = (MarkerWorld_00f20de0*)((SP::cCivData*)source)->GetColorID();
    Node48* node = (Node48*)((SP::cGameData_s00b1_81d0*)ctx->WorldSource())->GetDefinition();
    if (node->v48 == 0) {
        RadiusSource* rs = ctx->RadiusSourceObj();
        const MarkerBounds_00f20de0* bounds = &((MarkerModel_00f20de0*)rs->mpVtbl->GetRadiusInfo(rs))->mBounds;
        float radius = bounds->mRadius;
        float buf[3];
        const float* dir = sub_59aed0(buf, DAT_015ada7c, world->mOrientation);
        return world->Transform(MarkerPoint_00f20de0(dir[0] * radius, dir[1] * radius, dir[2] * radius));
    } else {
        return world->mPosition;
    }
}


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
    float dist = ::SP::GetPropertyFloat((SP::cPropertyList const*)prop, (unsigned int)gMineWarningRadiusId, 0.0f);
    int fxId = IntOf_s00f2_2930((Lookup_s00f2_2930*)s->mProp, gMineWarningId);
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

// @ 0x00f21040
void __cdecl FUN_00f21040()
{
    ((cObjectPool*)g_pSimCtor)->Destroy();
    void* p = g_pSimCtor;
    if (g_pSimCtor) {
        ((void(__fastcall*)(void*))&NoOp)(g_pSimCtor);
        operator delete[](p);
    }
    g_pSimCtor = 0;
}

static __forceinline float DistanceBetween(const float* a, const float* b)
{
    const float x = b[0] - a[0], y = b[1] - a[1], z = b[2] - a[2];
    return sqrtf(x * x + y * y + z * z);
}
// Clamps to the range between two bounds given in either order.
static __forceinline float ClampBetween(const float& x, const float& a, const float& b)
{
    if (a < b)
        return SseClamp(x, a, b);
    return SseClamp(x, b, a);
}
static __forceinline float SmoothCurve(float t) { return (3.0f - t * 2.0f) * t * t; }
// Runs smoothly from `from` to `to` while x does.
static __forceinline float SmoothBetween(float x, float from, float to)
{
    const float t = (ClampBetween(x, from, to) - from) / (to - from);
    return from + SmoothCurve(t) * (to - from);
}
// @ 0x00f21080
// Applies an effect of `source` to every object in the list; `scale` falls off smoothly to zero at `radius`.
void __cdecl FUN_00f21080(SpatialObj* source, const SpatialObjSpan* objects, float strength, float radius, float scale)
{
    SpatialObj* origin;
    if (source)
        origin = (SpatialObj*)source->GetInterface(0x01186577);
    else
        origin = 0;
    const int count = (int)(objects->mpEnd - objects->mpBegin);
    for (int i = 0; i < count; i++) {
        SpatialObj* target = objects->mpBegin[i];
        float amount = 0.0f;
        if (origin) {
            const float* from = origin->GetPosition();
            const float* to = target->GetPosition();
            const float distance = SseClamp(DistanceBetween(from, to) / radius, 0.0f, 1.0f);
            amount = SmoothBetween(distance, 1.0f, 0.0f) * scale;
        }
        FUN_00f20620(source, target, strength, amount);
    }
}

struct MarkerCtx_00f211f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10();
    virtual bool GetIsDestroyed();                          // +0x2c
};
struct MarkerDefault_00f211f0 {
    int x, y, z;
    MarkerDefault_00f211f0() : x(0), y(0), z(0) {}
    operator const PropertyVector3&() const { return *(const PropertyVector3*)this; }
};
typedef void (__cdecl* MarkerReadVec_00f211f0)(PropertyVector3*, V24*, unsigned int, MarkerDefault_00f211f0);
struct MarkerState_00f211f0 {
    char pad[0x24];
    int mState;                                             // +0x24
};
struct MarkerObj_00f211f0 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual void SetPosition(const PropertyVector3& pos);   // +0x94
};
struct MarkerEvent_00f211f0 {
    virtual void v00();
    virtual MarkerCtx_00f211f0* GetCtx();                   // +0x04
    virtual MarkerObj_00f211f0* GetObj();                   // +0x08
    int pad04;
    PropertyVector3 mPosition;                              // +0x08
    char pad14[4];
    V24* mProp;                                             // +0x18
};
// @ 0x00f20940
// A bomb's countdown has ended: unless it is already gone, it takes damage equal to all the health it has left.
void __cdecl FUN_00f20940(UIEntry* timer)
{
    if (!((MarkerCtx_00f211f0*)timer->obj)->GetIsDestroyed()) {
        IVObj* object = timer->obj;
        SP::cCombatant* bomb = object ? (SP::cCombatant*)object->GetInterface(0x13f94d4) : 0;
        bomb->TakeHit(bomb->mHealthPoints, 0, (SP::cCombatant::eDamageType)19, *(const cSPVector3*)&DAT_016c8328, 0);
    }
}

// @ 0x00f211f0
void __cdecl FUN_00f211f0(int* self)
{
    MarkerEvent_00f211f0* e = (MarkerEvent_00f211f0*)self;
    if (!e->GetCtx()->GetIsDestroyed()) {
        if (((MarkerState_00f211f0*)((SP::cGameData_s00b1_81d0*)e->GetCtx())->GetDefinition())->mState == 0)
        {
            PropertyVector3 pos;
            ((MarkerReadVec_00f211f0)&FUN_00f20be0)(&pos, e->mProp, gPowerupModelTriggeredId, MarkerDefault_00f211f0());
            e->mPosition = pos;
        }
        e->GetObj()->SetPosition(e->mPosition);
        V24* prop = e->mProp;
        float interval = ::SP::GetPropertyFloat((SP::cPropertyList const*)prop, (unsigned int)gPowerupDurationId, 0.0f);
        FUN_00f20350((IVObj*)e->GetCtx(), interval, FUN_00f20940);
    }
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

struct OrbitVec3_00f21310 {
    float x, y, z;
    OrbitVec3_00f21310() {}
    OrbitVec3_00f21310(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
};
inline OrbitVec3_00f21310 operator-(const OrbitVec3_00f21310& a, const OrbitVec3_00f21310& b) { return OrbitVec3_00f21310(a.x - b.x, a.y - b.y, a.z - b.z); }
struct OrbitInfo_00f21310 { int a, b, c, d; };
struct OrbitSrc_00f21310 { int a, b, c; };
// @ 0x00f21310
char __cdecl FUN_00f21310(int* self, float* out, float* info)
{
    *(OrbitSrc_00f21310*)out = *(const OrbitSrc_00f21310*)&FUN_00f20de0((MarkerCtx*)self);
    void* a = ((V8*)self)->q();
    void* b = ((V8*)self)->q();
    float f = ((V34F*)a)->q();
    const OrbitVec3_00f21310& pos = *(const OrbitVec3_00f21310*)((V2cP*)b)->q();
    if (!((pos - *(const OrbitVec3_00f21310*)out).Length() > (f + 1.0f) * 3.0f))
        return 0;
    Ctx* c = (Ctx*)((V4*)self)->q();
    World* w = (World*)((SP::cCivData*)c)->GetColorID();
    *(OrbitInfo_00f21310*)info = *(OrbitInfo_00f21310*)w->q1f4;
    return 1;
}

// @ 0x00f21760
extern "C" void __cdecl FUN_00f21760(V0c* self) throw(...)
{
    if (self) {
        Noun* n = (Noun*)self->q(0x3a25119);
        if (n) {
            RefreshState* p = &n->mRefreshState;
            if (p) {
                uint32_t kind = p->mState;
                if (kind) {
                    kind -= kGameplayObjectBomb;
                    if (kind == 0)
                        // The zero offset keeps the decrement live in the retail tail-call form.
                        FUN_00f211f0((int*)(p + kind));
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
    t1000 = gPowerupDoorColorId;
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
        if (!r || *(int*)((char*)r + 0x134) != kGameplayObjectKey) continue;
        void* obj = *(void**)((char*)r + 0x148);
        if ((void*)sub_ac8fa0(obj, gPowerupDoorColorId, 0) == other)
            return r;
    }
    return 0;
}

// ---- items of slice s00f21850 begin (local stand-ins named with their address)
static inline void* VFN(void* obj, int off) { return *(void**)(*(unsigned int*)obj + off); }
namespace s00f3de30 { class cX { public: void* FUN_00f3e8a0(int id); void* FUN_00f3e900(int* component); }; }  // 0x00f3e8a0
typedef s00f3de30::cX DB;
struct HeldObj_s00f21850 {
    char FUN_00f27670();                              // 0x00f27670
    void FUN_00f25110(void* pOut, char* pFlag);       // 0x00f25110
};
extern "C" int EA_RefCountRelease(char const*, unsigned int, int);   // 0x0096? string-id helper
unsigned int SPIDFromName(char const* name);
extern "C" int SPIDFromName2(char const*, unsigned int);
extern "C" unsigned int FUN_00ac8fa0b(unsigned int, unsigned int);    // 0x00ac8fa0b
extern "C" void* SP_GonzagoModelWorld();                              // 0x0067ddf0
extern unsigned DAT_016c8374, DAT_016c8398, DAT_016c839c, DAT_016c83a0;
extern "C" unsigned int DAT_016c832c, DAT_016c8330;
struct Vec3_f21d { float x, y, z; };
struct Quat_f21d { float x, y, z, w; };
typedef rw::math::fpu::Matrix33Template<float, 0> Mat3_f21d;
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
        rot = (Mat3_f21d&)SP::QuaternionToMatrix((rw::math::fpu::Matrix33Template<float,0>&)tmp, (rw::math::fpu::QuaternionTemplate<float,0>const&)q);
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

template <typename T> static inline const T& MinOf(const T& a, const T& b) { return b < a ? b : a; }
template <typename T> static inline const T& MaxOf(const T& a, const T& b) { return a < b ? b : a; }

// Reads one typed property of list into value; value is left alone when list is null, or the property is missing or of another type.
static inline bool ReadFloatProperty(const SP::cPropertyList* list, uint32_t propertyID, float& value)
{
    const EA::Variant* prop;
    if (list && list->GetProperty(propertyID, &prop) && prop->mTypeId == EA::Variant::kTypeFloat) {
        value = *prop->GetFloat();
        return true;
    }
    return false;
}
static inline bool ReadUint32Property(const SP::cPropertyList* list, uint32_t propertyID, uint32_t& value)
{
    const EA::Variant* prop;
    if (list && list->GetProperty(propertyID, &prop) && prop->mTypeId == EA::Variant::kTypeUint32) {
        value = *prop->GetUint32();
        return true;
    }
    return false;
}

// The scale of a noun and its allowed range, from the noun's property list. For a noun in state 2 all three are multiplied by the
// factor of its kind, and some kinds narrow the range to the pair stored for the noun's second key (+0x28).
// @ 0x00f21850
void __cdecl FUN_00f21850(unsigned int* noun, float* minScale, float* maxScale, float* baseMinScale,
                          float* baseMaxScale, float* scale)
{
    *minScale = *maxScale = *scale = 1.0f;
    EA::AutoRefCount<SP::cPropertyList> list;
    if (!SP::PropertyManager()->GetPropertyList(noun[0], noun[2], list.AsPPTypeParam()))
        return;
    ReadFloatProperty(list, 0x7611535, *scale);
    ReadFloatProperty(list, 0x7611549, *minScale);
    ReadFloatProperty(list, 0x761154f, *maxScale);
    *baseMinScale = *minScale;
    *baseMaxScale = *maxScale;
    if (noun[9] != 2)
        return;
    uint32_t kind;  // not set when the noun has no kind property (retail does the same)
    ReadUint32Property(list, gPowerupTypeId, kind);
    float factor = FUN_00f200c0(noun[0xb], kind);
    *scale *= factor;
    *minScale *= factor;
    *maxScale *= factor;
    *baseMinScale = *minScale;
    *baseMaxScale = *maxScale;
    if (kind == kGameplayObjectTeleporter || kind == kGameplayObjectDestructible || kind == kGameplayObjectGate) {
        float low, high;
        PropertyPairRead((const ResourceKey*)&noun[10], &low, &high);
        *minScale = MinOf(*minScale, low);
        *maxScale = MaxOf(*maxScale, high);
    }
}

struct il2c_vc0_s00f21a90 {
    virtual void s0();
    virtual int s1();
};
extern "C" unsigned char g_0148c338[];
extern "C" unsigned char g_0148c344[];
extern "C" unsigned char g_0148c358[];
extern "C" unsigned char g_0148c36c[];
extern "C" unsigned char g_0148c378[];
extern "C" unsigned char g_016c7aa4[];
// @ 0x00f21a90
unsigned int FUN_00f21a90(int* param_1)
{
    int t1023, t1034, t1035, t1041, t1047, t1054, t1058, t1061;
    int t1005 = *(int*)((char*)(*(int*)g_016c7aa4) + 116);
    int t1013 = (int)((s00f3de30::cX*)t1005)->FUN_00f3e8a0((int)(((int)(*(int*)((char*)((int)((il2c_vc0_s00f21a90*)param_1)->s1()) + 28)))));
    int t1016 = *(int*)((char*)param_1 + 4);
    if (t1016 == 14) {
        int t1017 = *(int*)((char*)t1013 + 72);
        if (t1017 >= 0) {
            if (t1017 <= 1) {
                t1047 = 0;
                return t1047;
            }
            if (t1017 == 2) {
                return (unsigned int)(int)EA::Hash::FNV1_String8((char const *)g_0148c378, (unsigned int)(-2128831035), 1);
            }
        }
        t1023 = (int)EA::Hash::FNV1_String8((char const *)g_0148c36c, (unsigned int)(-2128831035), 1);
        return t1023;
    }
    switch ((unsigned int)(((int)(*(int*)((char*)t1013 + 36))))) {
      default:
        t1023 = (int)EA::Hash::FNV1_String8((char const *)g_0148c36c, (unsigned int)(-2128831035), 1);
        return t1023;
      case 2:
        if (t1016 == 16) {
            return (unsigned int)SPIDFromName((char const*)g_0148c378);
        }
        t1034 = *(int*)((char*)param_1 + 24);
        t1035 = (int)SPIDFromName((char const*)g_0148c36c);
        t1041 = (int)((int(__cdecl*)(...))&FUN_00ac8fa0)(t1034, (unsigned int)((int)SPIDFromName((char const*)g_0148c358)), t1035);
        return t1041;
      case 1:
        if (t1016 == 16) {
            t1047 = 0;
            return t1047;
          case 0:
            if (t1016 == 16) {
                return (unsigned int)(int)EA::Hash::FNV1_String8((char const *)g_0148c344, (unsigned int)(-2128831035), 1);
            }
        }
        t1054 = (int)EA::Hash::FNV1_String8((char const *)g_0148c36c, (unsigned int)(-2128831035), 1);
        t1058 = (int)EA::Hash::FNV1_String8((char const *)g_0148c338, (unsigned int)(-2128831035), 1);
        t1061 = *(int*)((char*)param_1 + 24);
        return (unsigned int)((int(__cdecl*)(...))&FUN_00ac8fa0)(t1061, t1058, t1054);
    }
}

struct PropListObj { virtual int AddRef(); virtual int Release(); };
struct PropListRef {                // an AutoRefCount to a property list
    PropListObj* p;
    PropListRef() : p(0) {}
    ~PropListRef() { if (p) p->Release(); }
    __forceinline PropListRef* AsOut() { if (p) { PropListObj* const old = p; p = 0; old->Release(); } return this; }
};
struct PropManager { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual bool GetPropertyList(uint instance, uint group, PropListRef* out); };   // +0x2c
struct ItemKey { uint mInstance, mType, mGroup; ItemKey() : mInstance(0), mType(0), mGroup(0) {} };
struct ItemKeyBits { uint m[3]; };
typedef ItemKey* (__cdecl* KeyOrDefault)(ItemKeyBits* out, PropListObj* list, uint id, ItemKey fallback);   // 0x00f20be0
typedef ItemKey* (__cdecl* KeyProperty)(ItemKeyBits* out, PropListObj* list, uint id);                      // 0x00f20c60
// @ 0x00f21bb0
unsigned int* FUN_00f21bb0(unsigned int param_1, unsigned int* param_2)
{
    ItemKey key;
    PropListRef list;
    ItemKeyBits found;
    ItemKeyBits other;
    if (!((PropManager*)SP::PropertyManager())->GetPropertyList(param_2[0], param_2[2], list.AsOut())) {
        *(ItemKey*)param_1 = key;
        return (unsigned int*)param_1;
    }
    switch (FUN_00ac8fa0((int*)list.p, (int)gPowerupTypeId, 0)) {
    case kGameplayObjectTeleporter:
        ((KeyOrDefault)&FUN_00f20be0)(&found, list.p, gPowerupModelExitId, ItemKey());
        key = (const ItemKey&)found;
        break;
    case kGameplayObjectGate:
        key = *((KeyProperty)&FUN_00f20c60)(&other, list.p, gPowerupModelOpenId);
        break;
    }
    key.mType = 0xb1b104;
    *(ItemKey*)param_1 = key;
    return (unsigned int*)param_1;
}

// @ 0x00f21d30
void FUN_00f21d30(Vec3_f21d* pv, Quat_f21d* qv, float scale, unsigned int spid)
{
    void* local = 0;
    void* mgr = SP::EffectsManager();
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

struct R_s00f21e60 {
    static unsigned char g_016c7aa4[];
    static unsigned char g_016c83b8[];
    static int __cdecl FUN_00ac8fa0(...);
    static int __cdecl FUN_00eede20(unsigned int, unsigned int, unsigned int, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
    static void __cdecl FUN_00f202b0(...);
    static void __cdecl FUN_00f21d30(unsigned int, unsigned int, float, unsigned int);
};
struct il2c_vc0_s00f21e60 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc1_s00f21e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00f21e60 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc3_s00f21e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual int s12();
};
struct il2c_vc4_s00f21e60 {
    virtual void s0(); virtual void s1();
    virtual int s2();
};
struct il2c_vc5_s00f21e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};
struct il2c_vc6_s00f21e60 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc7_s00f21e60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual void s11(int, int, int);
};
struct il2c_vc8_s00f21e60 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc9_s00f21e60 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016c83a4[];
struct C_00f27670_s00f21e60 { int FUN_00f27670(); };
// @ 0x00f21e60
unsigned int FUN_00f21e60(int* param_1)
{
    int x4;
    int t1014;
    int v_l40[3];
    int t1022;
    int t1029;
    int v_l16[4];
    int t1038;
    float v_l44;
    int t1048;
    int t1054;
    int t1059;
    int t1061;
    int t1062;
    int t1071;
    int t1075;
    int t1085;
    int t1086;
    int t1097;
    int t1103;
    int t1108;
    int t1111;
    int t1114;
    int t1117;
    int t1122;
    int t1127;
    int t1133;
    int t1140;
    t1014 = (int)((il2c_vc1_s00f21e60*)((int)((il2c_vc0_s00f21e60*)(int)param_1)->s2()))->s11();
    il2c_vc2_s00f21e60* __restrict rq1 = (il2c_vc2_s00f21e60*)(int)param_1;
    (*(float*)&v_l40[0]) = (float)*(float*)t1014;
    (*(float*)&v_l40[1]) = (float)*(float*)((char*)t1014 + 4);
    t1022 = (int)param_1;
    (*(float*)&v_l40[2]) = (float)*(float*)((char*)t1014 + 8);
    t1029 = (int)((il2c_vc3_s00f21e60*)((int)rq1->s2()))->s12();
    (*(float*)&v_l16[0]) = (float)*(float*)t1029;
    il2c_vc4_s00f21e60* __restrict rq2 = (il2c_vc4_s00f21e60*)(int)param_1;
    (*(float*)&v_l16[1]) = (float)*(float*)((char*)t1029 + 4);
    (*(float*)&v_l16[2]) = (float)*(float*)((char*)t1029 + 8);
    t1038 = (int)param_1;
    (*(float*)&v_l16[3]) = (float)*(float*)((char*)t1029 + 12);
    v_l44 = (float)((float)((il2c_vc5_s00f21e60*)((int)rq2->s2()))->s13());
    t1048 = *(int*)((char*)param_1 + 44);
    t1054 = ((int)((s00f3de30::cX*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f21e60::g_016c7aa4)))) + 116)))))->FUN_00f3e8a0(t1048));
    t1059 = 0;
    if ((unsigned char)((int)((C_00f27670_s00f21e60*)t1054)->FUN_00f27670()) == (unsigned char)0) {
        t1061 = *(int*)((char*)param_1 + 24);
        t1062 = (int)FUN_00ac8fa0((int*)t1061, (int)(((int)((int)(*(int*)g_016c83a4)))), (int)t1059);
        FUN_00f21d30((Vec3_f21d *)(((int)((int)&v_l40))), (Quat_f21d *)((int)&v_l16), (float)v_l44, (unsigned int)t1062);
    }
    if (t1054 == t1059) {
        int v_l28[3];
        t1071 = *(int*)((char*)*(int*)((char*)(((int)((int)(*(int*)R_s00f21e60::g_016c7aa4)))) + 120) + 184);
        (v_l28[0]) = t1059;
        (v_l28[1]) = t1059;
        (v_l28[2]) = t1059;
        t1075 = (int)FUN_00eede20((EA::ResourceMan::Key const *)(((int)((int)&v_l28))), (rw::math::fpu::Vector3Template<float, 0> const *)(((int)((int)&v_l40))), (Quaternion const *)(((int)((int)&v_l16))), (float)v_l44, (bool)t1059, (int)(-1), (int)t1059, (int)t1059, (int)t1071);
        return (unsigned int)t1075;
    }
    *(int*)&(x4) = t1059;
    t1086 = (int)SP::PropertyManager();
    if ((int)x4 != 0) {
        t1085 = (int)x4;
        *(int*)&(x4) = 0;
        ((il2c_vc6_s00f21e60*)t1085)->s1();
    }
    t1097 = t1086;
    ((il2c_vc7_s00f21e60*)t1097)->s11((int)(((int)(*(int*)t1054))), (int)(((int)(*(int*)((char*)t1054 + 8)))), (int)(((int)((int)&x4))));
    do {
        if ((int)x4 != 0) {
            t1103 = (int)FUN_00ac8fa0((int*)x4, (int)(((int)((int)(*(int*)R_s00f21e60::g_016c83b8)))), 0);
            if (t1103 == 9) {
                t1108 = (int)((int (__cdecl*)(unsigned int, unsigned int, float))&FUN_00f20260)((unsigned int)(((int)((int)&v_l40))), (unsigned int)(((int)((int)&v_l16))), (float)v_l44);
                t1111 = t1108;
                break;
            }
        }
        t1114 = *(int*)((char*)(((int)(*(int*)((char*)(((int)((int)(*(int*)R_s00f21e60::g_016c7aa4)))) + 120)))) + 184);
        t1117 = (int)param_1;
        t1127 = (int)FUN_00eede20((EA::ResourceMan::Key const *)t1054, (rw::math::fpu::Vector3Template<float, 0> const *)(((int)((int)&v_l40))), (Quaternion const *)(((int)((int)&v_l16))), (float)v_l44, false, (int)t1048, (int)((int)((SP::cCivData*)((int)((il2c_vc8_s00f21e60*)t1117)->s1()))->GetColorID()), 0, (int)t1114);
        t1111 = t1127;
        FUN_00f202b0((IVObj *)t1111, (void *)t1048);
    } while (0);
    if ((int)x4 != 0) {
        t1133 = (int)x4;
        ((il2c_vc9_s00f21e60*)t1133)->s1();
    }
    t1140 = t1111;
    return (unsigned int)t1140;
}

extern unsigned DAT_016c83e0;                                         // 0x016c83e0 identity rotation
static __forceinline void Copy_s00f22070(cSPVector3& to, const cSPVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline cSPVector3 Rotated_s00f22070(const cSPVector3& v, const Mat3_f21d& m)
{
    return cSPVector3(v.x * m.xAxis.x + v.z * m.zAxis.x + v.y * m.yAxis.x,
                      v.x * m.xAxis.y + v.z * m.zAxis.y + v.y * m.yAxis.y,
                      v.x * m.xAxis.z + v.z * m.zAxis.z + v.y * m.yAxis.z);
}
struct ObjectTransform_s00f22070 : TransformData_f21d {
    ObjectTransform_s00f22070()
    {
        flags = 0;
        count = 0;
        Copy_s00f22070((cSPVector3&)pos, (const cSPVector3&)DAT_016c8328);
        scale = kCtlOne;
        rot.Assign(*(Mat3_f21d const*)&DAT_016c83e0);
    }
    void SetOffset(Vec3_f21d const& v) { pos = v; flags |= 4; count++; }
    void SetRotation(Quat_f21d const& q)
    {
        Mat3_f21d tmp;
        rot = *SP::Matrix3FromQuaternion(&tmp, (rw::math::fpu::QuaternionTemplate<float,0> const&)q);
        flags |= 2;
        count++;
    }
    void SetScale(float s) { scale = s; count++; }
    void TransformPoint(cSPVector3& p) const
    {
        if (flags & 2)
            Copy_s00f22070(p, Rotated_s00f22070(p, rot));
        p.x *= scale; p.y *= scale; p.z *= scale;
        p.x += pos.x; p.y += pos.y; p.z += pos.z;
    }
};
struct NearbyObjects_s00f22070 {
    SP::cSpatialObject** mpBegin;
    SP::cSpatialObject** mpEnd;
    SP::cSpatialObject** mpCapacity;
    int mAllocator[2];
    NearbyObjects_s00f22070() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~NearbyObjects_s00f22070() { ((VecObj*)this)->VecObj::~VecObj(); }
};
static __forceinline float LengthOf_s00f22070(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
struct GameView_s00f22070 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void FindObjects(const cSPVector3& center, float radius, NearbyObjects_s00f22070* objects, int, int, int);   // +0x48
};
struct Placement_s00f22070 {
    int mPad0;
    Vec3_f21d mPosition;                       // +0x04
    Quat_f21d mOrientation;                    // +0x10
    float mScale;                              // +0x20
};
struct HeldItem_s00f22070 {                    // what the held component is made of
    virtual void v00();
    virtual SP::cCivData* GetOwner();          // +0x04
    char pad04[0x2c - 0x04];
    int mKind;                                 // +0x2c
};
struct ModelKey_s00f22070 { unsigned int mInstance, mType, mGroup; };
struct PlacedBuilding_s00f22070 {              // interface 0xd0036e08
    char pad000[0xc0];
    int mSpatial;                              // +0x0c0  SP::cSpatialObject
    char pad0c4[0xb5e - 0xc4];
    bool mIgnored;                             // +0xb5e
};
struct PlacedVehicle_s00f22070 {               // interface 0x0137e8e0
    char pad000[0x34];
    int mSpatial;                              // +0x034  SP::cSpatialObject
    char pad038[0xbcd - 0x38];
    bool mIgnored;                             // +0xbcd
};
extern "C" bool __cdecl FUN_0069b910(const cSPBoundingBox* boxA, const ObjectTransform_s00f22070* transformA,
                                     const cSPBoundingBox* boxB, const ObjectTransform_s00f22070* transformB);   // 0x0069b910
template <class T> static __forceinline bool Collides_s00f22070(const cSPBoundingBox& box, const ObjectTransform_s00f22070& transform, SP::cSpatialObject* object, const T* placed)
{
    ObjectTransform_s00f22070 other;
    other.SetOffset((const Vec3_f21d&)object->GetPosition());
    other.SetRotation((const Quat_f21d&)object->GetOrientation());
    other.SetScale(object->GetScale());
    const cSPBoundingBox& extents = ((const SP::cSpatialObject*)&placed->mSpatial)->GetLocalExtents();
    return FUN_0069b910(&box, &transform, &extents, &other);
}

// Does the held object, where it is about to be put, touch a building or a vehicle?
// @ 0x00f22070
extern "C" bool FUN_00f22070(int* param_1)
{
    HeldItem_s00f22070* item = (HeldItem_s00f22070*)param_1;
    DB* database = (DB*)(*(unsigned int*)((char*)gpGlobalUI + 0x74));
    Obj* held = (Obj*)database->FUN_00f3e8a0(item->mKind);
    const Placement_s00f22070* placement = (const Placement_s00f22070*)item->GetOwner()->GetColorID();
    bool unavailable;
    Vec3i key = held->fn25110(&unavailable);
    if (unavailable)
        return false;

    SP::cMWModel* model = SP::GonzagoModelWorld()->CreateModel(key.x, key.z, 0x10);
    if (!model)
        return false;
    const cSPBoundingBox& bounds = model->mBoundingBox;
    cSPBoundingBox box;
    box.mMin.x = bounds.mMin.x;
    box.mMin.y = bounds.mMin.y;
    box.mMin.z = bounds.mMin.z;
    box.mMax.x = bounds.mMax.x;
    box.mMax.y = bounds.mMax.y;
    box.mMax.z = bounds.mMax.z;
    model->mWorld->SetInWorld(model, false);

    ObjectTransform_s00f22070 transform;
    transform.SetOffset(placement->mPosition);
    transform.SetRotation(placement->mOrientation);
    transform.SetScale(placement->mScale);

    cSPVector3 center((box.mMax.x + box.mMin.x) * kCtlHalf, (box.mMax.y + box.mMin.y) * kCtlHalf, (box.mMax.z + box.mMin.z) * kCtlHalf);
    cSPVector3 worldCenter(center);
    transform.TransformPoint(worldCenter);

    NearbyObjects_s00f22070 objects;
    ((GameView_s00f22070*)SP::GameViewManager())->FindObjects(worldCenter, LengthOf_s00f22070(cSPVector3(box.mMax.x - box.mMin.x, box.mMax.y - box.mMin.y, box.mMax.z - box.mMin.z)), &objects, 0, 0, 0);
    for (SP::cSpatialObject** it = objects.mpBegin; it != objects.mpEnd; ++it) {
        SP::cSpatialObject* object = *it;
        if (!object)
            continue;
        PlacedBuilding_s00f22070* building = (PlacedBuilding_s00f22070*)object->AsInterface((EA::COM::InterfaceId)0xd0036e08);
        if (building && !building->mIgnored && Collides_s00f22070(box, transform, object, building))
            return true;
        PlacedVehicle_s00f22070* vehicle = (PlacedVehicle_s00f22070*)object->AsInterface((EA::COM::InterfaceId)0x137e8e0);
        if (vehicle && !vehicle->mIgnored && Collides_s00f22070(box, transform, object, vehicle))
            return true;
    }
    return false;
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
// Fills up the energy of the avatar that touched the power-up; everyone in the posse gets the same amount.
void __cdecl FUN_00f22930(Verb_s00f2_2930* verb, Owner_s00f2_2930* owner)
{
    owner->mEnergy = owner->mMaxEnergy;
    PartA_s00f2_2930* const a = (PartA_s00f2_2930*)verb->GetPart();
    PartB_s00f2_2930* const b = (PartB_s00f2_2930*)verb->GetPart();
    PartC_s00f2_2930* const c = (PartC_s00f2_2930*)verb->GetPart();
    FUN_00f21d30((Vec3_f21d*)(uintptr_t)c->Resolve(), (Quat_f21d*)(uintptr_t)b->Convert(),
                 a->Evaluate(), (unsigned)IntOf_s00f2_2930(verb->mpLookup, gUseEffectId));
    FUN_00f22630((Owner*)owner, IntOf_s00f2_2930(verb->mpLookup, gUseEffect_onPlayerId));
    const ItemRange& items = *((cInventory_s00f2_2930*)SP::NounManager())->GetItemID();
    for (Owner_s00f2_2930** it = items.mpBegin, **end = items.mpEnd; it != end; ++it) {
        Owner_s00f2_2930* const item = *it;
        item->mEnergy = owner->mMaxEnergy;
        FUN_00f22630((Owner*)item, ValueOf_s00f2_2930(verb->mpLookup, gUseEffect_onPlayerId));
    }
    cSPEditorVerbTray_s00f2_2930* tray = ((GameGlobals_s00f2_2930*)gpGlobalUI)->mpTray;
    ((cSPEditorVerbTray*)tray)->Refresh((void*)verb->GetOwnerId(), owner);
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData *)verb->GetOwnerId());
    ((GameGlobals_s00f2_2930*)gpGlobalUI)->mpTray->Step();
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
    FUN_00f21d30((Vec3_f21d*)local, (Quat_f21d*)c->v30(), c->v34(), spid);
}

// @ 0x00f23300
void FUN_00f23300(int* ev, int* noun, void* pos, void* orient, char flag)
{
    struct V3 { float x, y, z; } local;
    call_f20a60(&local, pos);
    Evt* c = (Evt*)((char*)noun + 0xc0);
    c->v44(&local, orient);
    *(char*)((char*)noun + 0x137) = 0;
    ((::cCreaturePart*)c)->SetStimulusTarget((*(V3_ const*)(&DAT_016c8328)));
    c->vec();
    int* gd = ((int*)((SP::cGameData_s00b1_81d0*)((Evt*)ev)->v04())->GetDefinition());
    if (*(int*)((char*)gd + 0x48) == 0) {
        void* o = (void*)ev[6];
        if (flag) FUN_00f232a0(noun, (uint)sub_ac8fa0(o, gUseEffect_onPlayerId, 0));
        else      FUN_00f232a0(noun, (uint)sub_ac8fa0(o, gUseEffect_onNPCId, 0));
    }
}

// @ 0x00f22aa0
void FUN_00f22aa0(int* ev, int* noun)
{
    void* o1 = (void*)ev[6];
    float a = SP::GetPropertyFloat((const SP::cPropertyList *)o1, gPowerupAmountId, 0.0f);
    void* o2 = (void*)ev[6];
    float b = SP::GetPropertyFloat((const SP::cPropertyList *)o2, gPowerupDurationId, 0.0f);
    *(float*)((char*)noun + 0xb1c) = a;
    *(char*)((char*)noun + 0xb18) = 1;
    FUN_00f203c0((IVObj*)noun, b, FUN_00f20550);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o3 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o3, (int)gUseEffectId, 0));
    void* o4 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o4, (int)gUseEffect_onPlayerId, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2; void* s3;
        float c = GetPropF((void*)ev[6], gPowerupAmountId, &s1);
        float d = GetPropF((void*)ev[6], gPowerupDurationId, &s2);
        *(char*)((char*)item + 0xb18) = 1;
        *(float*)((char*)item + 0xb1c) = c;
        FUN_00f203c0((IVObj*)item, d, FUN_00f20550);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], gUseEffect_onPlayerId, &s3));
    }

    void* mgr = *(void**)((char*)gpGlobalUI + 0x78);
    ((cSPEditorVerbTray*)mgr)->Refresh(((Evt*)ev)->v04(), noun);
    SP::NounManager()->RemoveNoun((SP::cGameData*)(((Evt*)ev)->v04()));
    ((Fns*)(*(void**)((char*)gpGlobalUI + 0x78)))->f1c4b0();
}

// @ 0x00f22d50
void FUN_00f22d50(int* ev, int* noun)
{
    void* o1 = (void*)ev[6];
    float a = SP::GetPropertyFloat((const SP::cPropertyList *)o1, gPowerupAmountId, 0.0f);
    void* o2 = (void*)ev[6];
    float b = SP::GetPropertyFloat((const SP::cPropertyList *)o2, gPowerupDurationId, 0.0f);
    *(float*)((char*)noun + 0xb14) = a;
    *(char*)((char*)noun + 0xb10) = 1;
    FUN_00f203c0((IVObj*)noun, b, FUN_00f20590);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o3 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o3, (int)gUseEffectId, 0));
    void* o4 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o4, (int)gUseEffect_onPlayerId, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2; void* s3;
        float c = GetPropF((void*)ev[6], gPowerupAmountId, &s1);
        float d = GetPropF((void*)ev[6], gPowerupDurationId, &s2);
        *(char*)((char*)item + 0xb10) = 1;
        *(float*)((char*)item + 0xb14) = c;
        FUN_00f203c0((IVObj*)item, d, FUN_00f20590);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], gUseEffect_onPlayerId, &s3));
    }

    void* mgr = *(void**)((char*)gpGlobalUI + 0x78);
    ((cSPEditorVerbTray*)mgr)->Refresh(((Evt*)ev)->v04(), noun);
    SP::NounManager()->RemoveNoun((SP::cGameData*)(((Evt*)ev)->v04()));
    ((Fns*)(*(void**)((char*)gpGlobalUI + 0x78)))->f1c4b0();
}

// @ 0x00f23000
void FUN_00f23000(int* ev, int* noun)
{
    void* o0 = (void*)ev[6];
    float f = SP::GetPropertyFloat((const SP::cPropertyList *)o0, gPowerupDurationId, 0.0f);
    ((Fns*)noun)->c0d0c0(7, 1);
    FUN_00f203c0((IVObj*)noun, f, FUN_00f205d0);

    int* r1 = ((Evt*)ev)->v08();
    int* r2 = ((Evt*)ev)->v08();
    int* r3 = ((Evt*)ev)->v08();
    void* o1 = (void*)ev[6];
    FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                 (unsigned int)FUN_00ac8fa0((int*)o1, (int)gUseEffectId, 0));
    void* o2 = (void*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0((int*)o2, (int)gUseEffect_onPlayerId, 0));

    int** it = ((Fns*)SP::NounManager())->b1f9c0();
    int* p = it[0];
    int* last = it[1];
    for (; p != last; ++p) {
        int* item = (int*)*p;
        void* s1; void* s2;
        float c = GetPropF((void*)ev[6], gPowerupDurationId, &s1);
        ((Fns*)item)->c0d0c0(7, 1);
        FUN_00f203c0((IVObj*)item, c, FUN_00f205d0);
        FUN_00f22630((Owner*)item, GetPropI((void*)ev[6], gUseEffect_onPlayerId, &s2));
    }

    void* mgr = *(void**)((char*)gpGlobalUI + 0x78);
    ((cSPEditorVerbTray*)mgr)->Refresh(((Evt*)ev)->v04(), noun);
    SP::NounManager()->RemoveNoun((SP::cGameData*)(((Evt*)ev)->v04()));
    ((Fns*)(*(void**)((char*)gpGlobalUI + 0x78)))->f1c4b0();
}

// @ 0x00f233b0
void FUN_00f233b0(int* ev, int* noun)
{
    if (*(char*)((char*)noun + 0xe60) == 1)
        return;
    if ((char)(*(unsigned int*)((char*)noun + 0xb58) >> 8) & 1)
        return;

    void* mgr = *(void**)((char*)gpGlobalUI + 0x78);
    ((cSPEditorVerbTray*)mgr)->Refresh(((Evt*)ev)->v04(), noun);

    float pos[3];
    float orient[4];
    if (FUN_00f21310(ev, pos, orient) == 0)
        return;

    float* np = ((Evt*)((char*)noun + 0xc0))->v2c();
    float d[3];
    d[0] = pos[0] - np[0];
    d[1] = pos[1] - np[1];
    d[2] = pos[2] - np[2];

    int* gd = (int*)((SP::cGameData_s00b1_81d0*)((Evt*)ev)->v04())->GetDefinition();
    if (*(int*)((char*)gd + 0x24) == 0) {
        int* r1 = ((Evt*)ev)->v08();
        int* r2 = ((Evt*)ev)->v08();
        int* r3 = ((Evt*)ev)->v08();
        void* o = (void*)ev[6];
        FUN_00f21d30((Vec3_f21d*)((Evt*)r3)->v2c(), (Quat_f21d*)((Evt*)r2)->v30(), ((Evt*)r1)->v34(),
                     (unsigned int)FUN_00ac8fa0((int*)o, (int)gUseEffectId, 0));
    }

    char flag = (char)((*(unsigned int*)((char*)noun + 0xb58) >> 9) & 1);
    FUN_00f23300(ev, noun, pos, orient, flag);

    if (flag) {
        void* a = SP::App();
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

static inline Vector3 Add(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
static inline Vector3 Subtract(const Vector3& a, const Vector3& b)
{
    Vector3 r;
    r.x = a.x - b.x;
    r.y = a.y - b.y;
    r.z = a.z - b.z;
    return r;
}
static inline Vector3 Scale(const Vector3& v, float factor)
{
    Vector3 r;
    r.x = v.x * factor;
    r.y = v.y * factor;
    r.z = v.z * factor;
    return r;
}
static inline float Dot(const Vector3& a, const Vector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
// The model's forward axis (0x015ada7c) turned by an orientation.
static __forceinline cSPVector3 ForwardOf(const float* orientation)
{
    Vector3 rotated;
    return *(const Vector3*)sub_59aed0(&rotated.x, DAT_015ada7c, (void*)orientation);
}
static inline bool IsFlag9Set(const int* noun) { return (*(const unsigned int*)((const char*)noun + 0xb58) >> 9) & 1; }

// Once per noun (+0xe61): when the noun's centre is not behind the event's position, pushes the noun along the event's forward
// axis so that it moves that way at twice the speed of the event's table row (+0x4a0), then starts the event's effect.
// @ 0x00f235e0
void FUN_00f235e0(int* ev, int* noun)
{
    Evt* const event = (Evt*)ev;
    void* tray = *(void**)((char*)gpGlobalUI + 0x78);
    ((cSPEditorVerbTray*)tray)->Refresh(event->v04(), noun);
    if (*(char*)((char*)noun + 0xe61) == 1)
        return;

    cSPVector3 forward = ForwardOf(((Evt*)event->v08())->v30());
    int* owner = ev - 0xd;
    Evt* spatial = owner ? (Evt*)((Evt*)owner)->v0c(0x1186577) : 0;
    Evt* body = (Evt*)((char*)noun + 0xc0);

    cSPBoundingBox boxStorage;
    const cSPBoundingBox* box = (const cSPBoundingBox*)body->v6c(&boxStorage);
    cSPVector3 center = Scale(Add(box->mMin, box->mMax), 0.5f);
    if (0.0f > Dot(Subtract(center, *(const Vector3*)spatial->v2c()), forward))
        return;

    Fns* table = (Fns*)*(void**)((char*)gpGlobalUI + 0x74);
    float speed = *(float*)((char*)table->f3f950(event->v04()) + 0x4a0) * 2.0f;
    const Vector3& velocity = *(const Vector3*)((Fns*)body)->d20610();
    float missing = speed - Dot(velocity, forward);
    cSPVector3 impulse = Scale(forward, missing);

    if (IsFlag9Set(noun))
        body->vdc(LocomotionRequest());

    ((Fns*)body)->c446d0(&impulse, 0);
    ((Fns*)noun)->c12310(0x7b5063e, -1, 0);
    *(char*)((char*)noun + 0x137) = 0;
    *(int*)((char*)noun + 0x2b0) = 3;
    *(char*)((char*)noun + 0x164) = 1;
    *(char*)((char*)noun + 0xe61) = 1;
    FUN_00f20350((IVObj*)noun, 0.5f, (void(__cdecl*)(UIEntry*))FUN_00f20b20);

    Evt* scaleSource = (Evt*)event->v08();
    Evt* orientationSource = (Evt*)event->v08();
    Evt* positionSource = (Evt*)event->v08();
    int* effectProperties = (int*)ev[6];
    FUN_00f21d30((Vec3_f21d*)positionSource->v2c(), (Quat_f21d*)orientationSource->v30(), scaleSource->v34(),
                 (unsigned int)FUN_00ac8fa0(effectProperties, (int)gUseEffectId, 0));
    int* idProperties = (int*)ev[6];
    FUN_00f22630((Owner*)noun, (unsigned int)FUN_00ac8fa0(idProperties, (int)gUseEffect_onPlayerId, 0));
}


struct Key_f238e0 { int a; int b; int c; Key_f238e0() : a(0), b(0), c(0) {} };
struct List_f238e0 { virtual int AddRef(); virtual int Release(); };
struct ListPtr_f238e0 {
    List_f238e0* mpObject;
    ListPtr_f238e0() : mpObject(0) {}
    ~ListPtr_f238e0() { if (mpObject) mpObject->Release(); }
    List_f238e0** AsPPTypeParam() {
        if (mpObject) {
            List_f238e0* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
struct Props_f238e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool GetPropertyList(unsigned int instanceID, unsigned int groupID, List_f238e0** ppList);
};
struct Obj_f238e0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(unsigned int typeID);
};
struct Effect_f238e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual void SetState(int state);
    char pad04[0x38];
    Key_f238e0 mKey;
    char pad48[0x9d];
    bool mbFlag;
    void Reset() {
        mbFlag = false;
        mKey = Key_f238e0();
    }
};
struct Spatial_f238e0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void SetPosition(const float* v);
    virtual void SetOrientation(const float* q);
    virtual void SetScale(float scale);
};
struct Desc_f238e0 { unsigned int mType; float mPosition[3]; float mOrientation[4]; float mScale; };

// @ 0x00f238e0
extern "C" void* FUN_00f238e0(int* arg) throw(...)
{
    Desc_f238e0* desc = (Desc_f238e0*)arg;
    ListPtr_f238e0 list;
    unsigned int id = EA::Hash::FNV1_String8(DAT_0148c398, 0x811c9dc5u, 1);
    ((Props_f238e0*)SP::PropertyManager())->GetPropertyList(id, 0xd87454e6u, list.AsPPTypeParam());
    Obj_f238e0* res = (Obj_f238e0*)((int* (__cdecl*)(List_f238e0*, Desc_f238e0*, int))&FUN_00f213f0)(list.mpObject, desc, desc->mType);

    if (*(int*)((char*)gpGlobalUI + 0xcc) != 1) {
        Effect_f238e0* effect = res ? (Effect_f238e0*)res->Cast(0x175cdc9) : 0;
        effect->SetState(0);
        effect->Reset();
    }
    Spatial_f238e0* spatial = res ? (Spatial_f238e0*)res->Cast(0x1186577) : 0;
    spatial->SetPosition(desc->mPosition);
    spatial->SetOrientation(desc->mOrientation);
    spatial->SetScale(desc->mScale);
    return res;
}

struct OrnamentKey_f239f0 {
    int mInstanceID;
    int mTypeID;
    int mGroupID;
};
struct OrnamentSpatial_f239f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void SetPosition(const float* v);     // +0x38
    virtual void SetOrientation(const float* q);  // +0x3c
    virtual void SetScale(float s);               // +0x40
};
struct OrnamentBase_f239f0 : public SP::cGameData {
    void* mpVftbl_34;
    int mPowerupType;
    OrnamentKey_f239f0 mKey;
    char pad48[0x28];
};
struct SimOrnament : public OrnamentBase_f239f0, public OrnamentSpatial_f239f0 {
    void SetStyleModel(int style, void* a, int model);
};
struct tKey_00f213f0 {
    int mInstance, mType, mGroup;
    tKey_00f213f0() {}
    tKey_00f213f0(int instance, int type, int group) : mInstance(instance), mType(type), mGroup(group) {}
};
struct tInfo_00f213f0 {                       // what the scenario stores about the object's class
    char mPad00[0x24];
    int  mAssetSource;                        // +0x24
    tKey_00f213f0 mAsset;                     // +0x28
    char mPad34[0x48 - 0x34];
    int  mExitSource;                         // +0x48
    int  mPad4c;
    tKey_00f213f0 mExitAsset;                 // +0x50
};
struct tScenarioObject_00f213f0 {
    int  mId;
    char mPad004[0x1e8 - 0x004];
    float mPosition[3];                       // +0x1e8
    float mOrientation[4];                    // +0x1f4
    float mScale;                             // +0x204
};
struct tSimulator_00f213f0 { char mPad00[0x74]; ::s00f3de30::cX* mpWorld; char mPad78[0xcc - 0x78]; int mMode; };
struct tModel_00f213f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void SetPosition(const float* position);          // +0x38
    virtual void SetOrientation(const float* orientation);    // +0x3c
    virtual void SetScale(float scale);                       // +0x40
};
struct tNoun_00f213f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(int on);
    virtual void v58();
    virtual void v5c();
    virtual void v60(int on);
};
struct tSpatial_00f213f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84(); virtual void v88();
    virtual void v8c(); virtual void v90();
    virtual void SetModelKey(const tKey_00f213f0& key);       // +0x94
    char mPad04[0x58 - 0x04];
    uint32_t m58;                             // +0x58
    char mPad5c[0x77 - 0x5c];
    bool m77;                                 // +0x77
    char mPad78[0x8c - 0x78];
    float m8c;                                // +0x8c
};
struct tProperties_00f213f0 {
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual bool GetProperty(uint32_t id, EA::Variant** value);   // +0x24
};
struct tGameplayObject_00f213f0 {             // the part of a noun that makes it a gameplay object
    virtual void v00();
    virtual Noun* AsNoun();                   // +0x04
    virtual tSpatial_00f213f0* AsSpatial();   // +0x08
    int mKind;                                // +0x04
    tKey_00f213f0 mAsset;                     // +0x08
    int mPad14;
    tProperties_00f213f0* mpProperties;       // +0x18
    int mPad1c[2];
    float m24, m28;                           // +0x24
    int mGroupType;                           // +0x2c
    __forceinline void SetProperties(tProperties_00f213f0* p)
    {
        tProperties_00f213f0* const old = mpProperties;
        if (p != old) {
            if (p)
                p->AddRef();
            mpProperties = p;
            if (old)
                old->Release();
        }
    }
};
namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>& EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* p);   // 0x00b5f950
struct tHeldRef_00f213f0 {                    // any AutoRefCount: retail's linker kept one operator= for all of them
    void* mpObject;
    __forceinline void Assign(void* p) { *(EA::AutoRefCount<EA::UTFWinControls::IWinText>*)this = (EA::UTFWinControls::IWinText*)p; }
};
extern "C" unsigned int gPowerupModelId;      // 0x016c83bc
struct tOrnament_00f213f0 : tNoun_00f213f0 {
    char mPad04[0x18 - 0x04];
    tScenarioObject_00f213f0* mpObject;       // +0x18
    int mObjectId;                            // +0x1c
    char mPad20[0x34 - 0x20];
    tGameplayObject_00f213f0 mGameplay;       // +0x34
    char mPad64[0x70 - 0x64];
    tModel_00f213f0 mModel;                   // +0x70
    char mPad74[0x117 - 0x74];
    bool m117;                                // +0x117
    uint32_t mFlags118;                       // +0x118
    char mPad11c[0x148 - 0x11c];
    int mCombatant[11];                       // +0x148
    float m174;                               // +0x174
};
struct tVehicle_00f213f0 : tNoun_00f213f0 {
    char mPad04[0x110 - 0x04];
    int m110;                                 // +0x110
    char mPad114[0x130 - 0x114];
    tGameplayObject_00f213f0 mGameplay;       // +0x130
};
typedef void (__cdecl* ReadKeyFn_00f213f0)(tKey_00f213f0* key, tProperties_00f213f0* properties, uint32_t id, tKey_00f213f0 defaultKey);
typedef void (__cdecl* ReadKeyOrNoneFn_00f213f0)(tKey_00f213f0* key, tProperties_00f213f0* properties, uint32_t id);
static __forceinline void* CreateNoun_00f213f0(int type) { return ((SP::cGameNounManager*)SP::NounManager())->CreateNoun((EA::COM::ClassId)type); }
static __forceinline bool ReadUint32_00f213f0(tProperties_00f213f0* properties, uint32_t id, uint32_t& result)
{
    EA::Variant* value;
    if (properties && properties->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeUint32) {
        result = *value->GetUint32();
        return true;
    }
    return false;
}
static __forceinline bool ReadFloat_00f213f0(tProperties_00f213f0* properties, uint32_t id, float& result)
{
    EA::Variant* value;
    if (properties && properties->GetProperty(id, &value) && value->mTypeId == EA::Variant::kTypeFloat) {
        result = *value->GetFloat();
        return true;
    }
    return false;
}
static __forceinline ::s00f3de30::cX* WorldOf_00f213f0() { return ((tSimulator_00f213f0*)gpGlobalUI)->mpWorld; }

// @ 0x00f213f0
// Makes the noun for a gameplay object of an adventure: a power-up, mine, teleporter, key and so on.
Noun* __cdecl FUN_00f213f0(tProperties_00f213f0* properties, tScenarioObject_00f213f0* object, int nType)
{
    tInfo_00f213f0* const info = (tInfo_00f213f0*)WorldOf_00f213f0()->FUN_00f3e8a0(object->mId);
    const int kind = (int)sub_ac8fa0(properties, gPowerupTypeId, 0);
    tGameplayObject_00f213f0* gameplay;
    if (kind == kGameplayObjectBomb || kind == kGameplayObjectGrenade || kind == kGameplayObjectKey) {
        tVehicle_00f213f0* const noun = (tVehicle_00f213f0*)CreateNoun_00f213f0(0x3a2511e);
        noun->v5c();
        noun->m110 = 8;
        gameplay = &noun->mGameplay;
        if (info->mAssetSource == 1 && ((tSimulator_00f213f0*)gpGlobalUI)->mMode == 2)
            noun->v60(0);
    } else {
        tOrnament_00f213f0* const noun = (tOrnament_00f213f0*)CreateNoun_00f213f0(0x18c88e4);
        ((SimOrnament*)noun)->SetStyleModel(1, 0, 0);
        gameplay = noun ? &noun->mGameplay : 0;
        if (kind == kGameplayObjectTeleporter) {
            if (info->mExitSource != 1) {
                tOrnament_00f213f0* const exit = (tOrnament_00f213f0*)CreateNoun_00f213f0(0x18c88e4);
                ((SimOrnament*)exit)->SetStyleModel(1, 0, 0);
                tKey_00f213f0 asset;
                ((ReadKeyOrNoneFn_00f213f0)FUN_00f20c60)(&asset, properties, gPowerupModelExitId);
                if (info->mExitSource == 2)
                    asset = info->mExitAsset;
                exit->mGameplay.mAsset = asset;
                exit->mModel.SetPosition(object->mPosition);
                exit->mModel.SetOrientation(object->mOrientation);
                exit->mModel.SetScale(object->mScale);
                exit->mGameplay.mKind = kGameplayObjectTeleporterExit;
                exit->mObjectId = object->mId;
                exit->mpObject = object;
                int index = 0;
                exit[index].mFlags118 &= ~2u;
                exit->m117 = true;
                ((tHeldRef_00f213f0*)((char*)noun + 0x54))->Assign(exit);
                ((tHeldRef_00f213f0*)((char*)exit + 0x50))->Assign(noun);
            }
        } else if (kind == kGameplayObjectDestructible || kind == kGameplayObjectMine) {
            ((SP::cCombatant*)noun->mCombatant)->SetHealthPoints(1.0f);
            noun->m174 = 1.0f;
        }
        if (info->mAssetSource == 1 && ((tSimulator_00f213f0*)gpGlobalUI)->mMode == 2)
            noun->v54(0);
    }

    if (info->mAssetSource == 2) {
        gameplay->mAsset = info->mAsset;
    } else {
        tKey_00f213f0 asset;
        ((ReadKeyFn_00f213f0)FUN_00f20be0)(&asset, properties, gPowerupModelId, tKey_00f213f0(0, 0, 0));
        gameplay->mAsset = asset;
    }
    if (gameplay->mAsset.mInstance && kind != kGameplayObjectSpawner)
        gameplay->AsSpatial()->SetModelKey(gameplay->mAsset);
    gameplay->mKind = kind;
    if (!kind)
        gameplay->mKind = kGameplayObjectPowerupHealth;
    gameplay->SetProperties(properties);
    gameplay->mGroupType = nType;
    gameplay->m24 = 0.0f;
    gameplay->m28 = 0.0f;
    gameplay->AsSpatial()->m77 = false;
    uint32_t materialType;
    if (ReadUint32_00f213f0(properties, 0x93336c12, materialType))
        gameplay->AsSpatial()->m58 = materialType;
    float soundMassScale;   // how much heavier than it is it sounds when it hits something (0x00b4e820)
    if (ReadFloat_00f213f0(properties, 0x4a0ca460, soundMassScale))
        gameplay->AsSpatial()->m8c = soundMassScale;
    return gameplay->AsNoun();
}

struct PowerupDef_f239f0 {
    char pad00[0x48];
    int mMode;
    int m4c;
    OrnamentKey_f239f0 mKey;
};
typedef void* (__cdecl* ReadKeyFn_f239f0)(OrnamentKey_f239f0*, V24*, unsigned int, Key_f238e0);

// @ 0x00f239f0
void FUN_00f239f0(int* ev)
{
    SP::cGameData* noun = (SP::cGameData*)((Evt*)ev)->v04();
    unsigned int p1c = noun->mRetailId1c;
    unsigned int p18 = ((SP::cGameData*)((Evt*)ev)->v04())->mRetailUint18;
    PowerupDef_f239f0* gd = (PowerupDef_f239f0*)((SP::cGameData_s00b1_81d0*)((Evt*)ev)->v04())->GetDefinition();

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

    OrnamentKey_f239f0 u1c;
    ((ReadKeyFn_f239f0)&FUN_00f20be0)(&u1c, (V24*)ev[6], gPowerupModelOpenId, Key_f238e0());
    int* prop = (int*)ev[6];
    unsigned int spid = (unsigned int)FUN_00ac8fa0(prop, (int)gUseEffectId, 0);
    SP::NounManager()->RemoveNoun((SP::cGameData*)((Evt*)ev)->v04());
    FUN_00f21d30((Vec3_f21d*)pos, (Quat_f21d*)orient, scale, spid);

    if (gd->mMode != 1) {
        SimOrnament* nn = (SimOrnament*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c88e4);
        nn->SetStyleModel(1, 0, 0);
        if (gd->mMode == 2) {
            nn->mKey = gd->mKey;
        } else {
            nn->mKey = u1c;
        }
        nn->SetPosition(pos);
        nn->SetOrientation(orient);
        nn->SetScale(scale);
        nn->mRetailUint18 = p18;
        nn->mPowerupType = kGameplayObjectOpenGate;
        nn->mRetailId1c = p1c;
        FUN_00f20cb0((void*)((Evt*)ev)->v04(), nn);
    }
}

// @ 0x00f23be0
void FUN_00f23be0(void* a, int* b, int* c)
{
    FUN_00f239f0(c);
    void* o = (void*)b[6];
    FUN_00f22630((Owner*)a, (unsigned int)(uintptr_t)sub_ac8fa0(o, gUseEffect_onPlayerId, 0));

    void* mgr = *(void**)((char*)gpGlobalUI + 0x78);
    ((::PB_s00f1_ae10*)mgr)->Unlink(((Evt*)c)->v04(), ((Evt*)b)->v04(), (int)(a));
    ((::cSPCreatureBase_s00c1_5310*)a)->FUN_00c15d50((unsigned int)(((Evt*)b)->v08()), 1, 0);
    ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)(((Evt*)b)->v04()));
    ((cSPEditorVerbTray*)(*(void**)((char*)gpGlobalUI + 0x78)))->Step();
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
    unsigned int gd = (unsigned int)((SP::cGameData_s00b1_81d0*)ev)->GetDefinition();
    if (*(int*)(gd + 0x24) == 0) {
        int iVar1 = FUN_00f23c80((int)(uintptr_t)ev, (int)(uintptr_t)noun);
        unsigned int gt = (unsigned int)SP::GameTimeManager();
        int iVar2 = ((GameTimeAccess*)gt)->Now();
        if (iVar1 == -1 || iVar1 < iVar2 - 1000)
            return 1;
    }
    return 0;
}

// @ 0x00f23d20
struct il2c_vc1_s00f23d20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual int s11();
};
struct il2c_vc2_s00f23d20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc3_s00f23d20 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s00f23d20 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12();
    virtual float s13();
};

template<class HsT> __forceinline HsT& hs_bind_s00f23d20(HsT& x) { HsT& r = x; return r; }
struct S1_00f23d20 {
    int f_0;
};
struct S2_00f23d20 {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int v3(int);
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual int v11();
};
struct S3_00f23d20 {
    char pad_0[56];
    int f_38;
    char pad_3c[16];
    int f_4c;
};
struct S4_00f23d20 {
    char pad_0[308];
    int f_134;
};
struct S5_00f23d20 {
    char pad_0[4];
    int f_4;
};
extern "C" void __cdecl FUN_00f23d20(S2_00f23d20* arg1, int a8, S1_00f23d20* arg3)
{
    int t1020;
    int t1025;
    int t1026;
    float f1;
    int buf1[4];
    if ((unsigned char)arg1->v11() == 0) {
        if (a8 != 0) {
            if ((unsigned char)((il2c_vc1_s00f23d20*)a8)->s11() != 0) {
                return;
            }
        }
        if (*(int*)((char*)gpGlobalUI + 0xcc) == 2) {
            if (a8 != 0) {
                t1020 = ((il2c_vc2_s00f23d20*)a8)->s3(24497609);
                if (t1020 != (int)0 || (t1025 = (int)(a8), t1026 = (int)((il2c_vc3_s00f23d20*)(t1025))->s3((int)((int)60969241)), t1026 != (int)0)) {
                    S2_00f23d20* obj1 = (S2_00f23d20*)a8;
                    a8 = (int)arg1;
                    arg1 = obj1;
                }
            }
            if (arg1 != 0) {
                S3_00f23d20* obj2 = (S3_00f23d20*)arg1->v3(24497609);
                if (obj2 != 0) {
                    if (obj2->f_38 == 11) {
                        int r1 = (int)FUN_00f19200((int*)a8);
                        int r2 = ((int (__cdecl*)(int))&FUN_00f217a0)((int)obj2 + 52);
                        int r3 = ((int (__cdecl*)(int, int))&FUN_00f217c0)(a8, r2);
                        if (r3 != 0) {
                            int n1 = r1;
                            int n2 = r3 + 304;
                            ((void (__cdecl*)(int, unsigned int, int))&FUN_00f23be0)(n1, (unsigned int)hs_bind_s00f23d20(n2), (int)obj2 + 52);
                            return;
                        }
                        if ((unsigned char)((int (__cdecl*)(S3_00f23d20*, int))&FUN_00f23cd0)(obj2, a8) != 0) {
                            if (arg3->f_0 == 2) {
                                il2c_vc5_s00f23d20* obj3 = (il2c_vc5_s00f23d20*)FUN_00b18e00((int*)a8);
                                if (obj3 != 0) {
                                    f1 = obj3->s13();
                                } else {
                                    f1 = 1.0f;
                                }
                                int n3 = obj2->f_4c;
                                int r4 = FUN_00f20c90(n3, gCollisionEffectId);
                                int n4 = (int)arg3 + 8;
                                ((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation2((rw::math::fpu::QuaternionTemplate<float, 0>*)&buf1, (const Vec3*)n4, (const Vec3*)((int)arg3 + 20));
                                FUN_00f21d30((Vec3_f21d*)n4, (Quat_f21d*)&buf1, f1, r4);
                            }
                        }
                    }
                }
                S4_00f23d20* obj4 = (S4_00f23d20*)arg1->v3(60969241);
                if (obj4 != 0) {
                    if (obj4->f_134 != 13) {
                        return;
                    }
                    ((void (__cdecl*)(int, int))&FUN_00f20990)((int)obj4 + 304, a8);
                    return;
                }
                int r5 = arg1->v3(24497609);
                if (r5 != 0) {
                    S5_00f23d20* obj5 = (S5_00f23d20*)(r5 + 52);
                    if (obj5 != 0) {
                        if (obj5->f_4 != 0) {
                            int r6 = (int)FUN_00ae6760((int*)a8);
                            if (r6 != 0) {
                                if (*(unsigned char*)((char*)r6 + 0xbcd) == 0) {
                                    if (obj5->f_4 == 6) {
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f20900)(obj5, r6 + 1288);
                                        return;
                                    }
                                }
                            }
                            int r7 = (int)FUN_00f19200((int*)a8);
                            if (r7 != 0) {
                                if (*(unsigned char*)((char*)r7 + 0xb5e) == 0) {
                                    switch ((unsigned int)(obj5->f_4 - 1)) {
                                      case 0:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f22710)(obj5, r7);
                                        return;
                                      case 1:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f22930)(obj5, r7);
                                        return;
                                      case 2:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f23000)(obj5, r7);
                                        return;
                                      case 3:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f22d50)(obj5, r7);
                                        return;
                                      case 4:
                                        if ((unsigned char)((unsigned char)((unsigned int)*(int*)((char*)r7 + 0xb58) >> 9) & 1) == 0) {
                                            break;
                                        }
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f22aa0)(obj5, r7);
                                        return;
                                      case 7:
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f233b0)(obj5, r7);
                                        return;
                                      case 6:
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f235e0)(obj5, r7);
                                        return;
                                      case 5:
                                        ((void (__cdecl*)(S5_00f23d20*, int))&FUN_00f20900)(obj5, r7 + 1448);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return;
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
void EventTree::Nuke(int* node)
{
    while (node != 0) {
        Nuke((int*)node[0]);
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

struct il2c_vc0_s00f24190 {
    virtual void s0();
};
struct il2c_vc1_s00f24190 {
    virtual void s0();
};
struct il2c_vc2_s00f24190 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc3_s00f24190 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016c8318[];
// @ 0x00f24190
extern "C" void FUN_00f24190(int* a, int* b) throw(...)
{
    int x4;
    int t1017;
    {
        int v_l8[2];
        (v_l8[0]) = (int)a;
        if ((int)a != 0) {
            ((il2c_vc0_s00f24190*)a)->s0();
        }
        (v_l8[1]) = (int)b;
        if ((int)b != 0) {
            ((il2c_vc1_s00f24190*)b)->s0();
        }
        *(unsigned char*)&(x4) = 0;
        t1017 = (int)&v_l8;
    }
    ((EventTree*)(((int)((int)(*(int*)g_016c8318)))))->Insert((unsigned int *)(((int)((int)&x4))), (unsigned int *)t1017, (unsigned int)x4);
    if ((int)b != 0) {
        ((il2c_vc2_s00f24190*)b)->s1();
    }
    if ((int)a != 0) {
        ((il2c_vc3_s00f24190*)a)->s1();
        return;
    }
}

static inline int* FindEventComponent(cDramaEventInstance* instance, uint id)
{
    return instance ? instance->GetComponent(id) : 0;
}
static inline void ReleaseEventObject(cDramaEventInstance* instance)
{
    if (instance)
        instance->Release();
}

struct DramaPairNode {
    DramaPairNode* right;
    DramaPairNode* left;
    DramaPairNode* parent;
    unsigned int color;
    cDramaEventInstance* event;
    cDramaEventInstance* target;
};
struct DramaPairTree {
    unsigned int compare;
    DramaPairNode* right;
    DramaPairNode* left;
    DramaPairNode* parent;
    unsigned int color;
    int count;

    void erase(DramaPairNode* node)
    {
        --count;
        call_rbtreeincrement(node);
        call_rbtreeerase(node, &right);
        ReleaseEventObject(node->target);
        ReleaseEventObject(node->event);
        operator delete[](node);
    }
    DramaPairNode* end() { return (DramaPairNode*)&right; }
};
struct DramaVehicle {
    char pad[0x508];
    SP::cCombatant combatant;
};
struct DramaBuilding {
    char pad[0x120];
    SP::cCombatant combatant;
};
struct DramaAct {
    char pad[2];
    bool active;                                    // +0x002
    char mPad003[0x4a4 - 3];
    int mRespawnDelay;                              // +0x4a4
    char mPad4a8[0x4e0 - 0x4a8];
};
struct DramaEventData {
    char pad[0x70];
    DramaAct* acts;
};
static inline bool IsActiveInCurrentAct(int* component)
{
    UIRoot2* ui = (UIRoot2*)gpGlobalUI;
    int act = ui->sub->fB8;
    DB* database = ui->database;
    DramaEventData* data = (DramaEventData*)database->FUN_00f3e900(component);
    return data->acts[act].active;
}

// @ 0x00f24200
void FUN_00f24200(void)
{
    DramaPairNode* node = ((DramaPairTree*)DAT_016c8318)->left;
    while (node != ((DramaPairTree*)DAT_016c8318)->end()) {
        int* component = FindEventComponent(node->event, 0x175cdc9);
        Creature_s00f22710* creature = (Creature_s00f22710*)FindEventComponent(node->target, 0xce9f6639);
        DramaVehicle* vehicle = (DramaVehicle*)FindEventComponent(node->target, 0x137e8e0);
        DramaBuilding* building = (DramaBuilding*)FindEventComponent(node->target, 0x70704db);

        if (!node->event->IsDead() && !node->target->IsDead()
            && (!building || building->combatant.GetDamageState() != 2)
            && (!vehicle || vehicle->combatant.GetDamageState() != 2)
            && (!creature || creature->mCombatant.GetDamageState() != 2 || IsActiveInCurrentAct(component))) {
            node = (DramaPairNode*)call_rbtreeincrement(node);
        } else {
            DramaPairNode* expired = node;
            node = (DramaPairNode*)call_rbtreeincrement(node);
            if (creature)
                creature->mEventEnded = true;
            ((DramaPairTree*)DAT_016c8318)->erase(expired);
        }
    }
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
        ((EventTree*)this)->Nuke((int*)mpParent);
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

struct DramaActVector {
    DramaAct* mpBegin;
    DramaAct* mpEnd;
    DramaAct& operator[](int n) { return mpBegin[n]; }
};
struct ScenarioClass {                              // the noun definition of a scenario object
    char mPad00[0x70];
    DramaActVector mActs;                           // +0x70
};
static inline ScenarioClass* GetScenarioClass(void* noun) { return (ScenarioClass*)((SP::cGameData_s00b1_81d0*)noun)->GetDefinition(); }
static inline int GetCurrentAct() { return ((UIRoot2*)gpGlobalUI)->sub->fB8; }
static inline DramaAct& GetActOf(void* noun)
{
    const int act = GetCurrentAct();
    DramaActVector& acts = GetScenarioClass(noun)->mActs;
    return acts[act];
}

struct GameplaySpawner {
    virtual void* AddRef();
    virtual cDramaEventInstance* GetNoun();         // +0x04
    char  mPad04[0x24 - 4];
    float mRespawnTimer;                            // +0x24
    float mBlockTimer;                              // +0x28
};
struct SpawnedGate {
    char mPad00[0x38];
    int  mKind;                                     // +0x38  kGameplayObject...
};
struct EntryIter {                                  // rbtree iterator, passed by value
    DramaPairNode* p;
    EntryIter() {}
    explicit EntryIter(DramaPairNode* q) : p(q) {}
    EntryIter& operator++() { p = (DramaPairNode*)call_rbtreeincrement(p); return *this; }
    bool operator!=(const EntryIter& o) const { return p != o.p; }
    DramaPairNode* operator->() const { return p; }
};
struct EntryRange {
    EntryIter first;
    EntryIter second;
    EntryRange() {}
    EntryRange(const EntryRange& o) : first(o.first), second(o.second) {}
};
struct EntryMap { __declspec(noalias) EntryIter Find(const unsigned int& key); };   // 0x00e5c780, SPCreatureAnim/SPCreatureAnimManager.cpp

struct RBTree { __declspec(noalias) void equal_range(RBNode** out, unsigned int* key); };   // 0x00d4b450, SPGonzago/SPDramaManager.cpp

// The nouns that a spawner has made (the map holds counted pointers: the key is one for the time of the call).
static __forceinline EntryRange GetSpawnedNouns(cDramaEventInstance* spawner)
{
    unsigned int key = (unsigned int)spawner;
    if (spawner)
        spawner->AddRef();
    EntryRange range;
    ((RBTree*)DAT_016c8318)->equal_range((RBNode**)&range, &key);
    if (spawner)
        spawner->Release();
    return range;
}
static __forceinline EntryIter FindSpawnedNoun(cDramaEventInstance* spawner)
{
    const unsigned int key = (unsigned int)spawner;
    if (spawner)
        spawner->AddRef();
    EntryIter it = ((EntryMap*)DAT_016c8318)->Find(key);
    if (spawner)
        spawner->Release();
    return it;
}
static inline EntryIter SpawnedNounsEnd() { return EntryIter(((DramaPairTree*)DAT_016c8318)->end()); }

// @ 0x00f243c0
void FUN_00f243c0(int* ev, float dt)
{
    GameplaySpawner* const spawner = (GameplaySpawner*)ev;
    if (spawner->mBlockTimer > 0.0f)
        spawner->mBlockTimer -= dt;

    int aliveCount = FUN_00f24060(ev);
    bool bBuildingDestroyed = false;
    bool bGateOpened = false;
    const EntryRange range = GetSpawnedNouns(spawner->GetNoun());
    for (EntryIter it = range.first; it != range.second; ++it) {
        cDramaEventInstance* const noun = it->target;
        if (noun) {
            DramaBuilding* building = (DramaBuilding*)noun->GetComponent(0x70704db);
            if (building && building->combatant.GetDamageState() == 2 && !GetActOf(building).active) {
                --aliveCount;
                bBuildingDestroyed = true;
            }
            SpawnedGate* gate = (SpawnedGate*)noun->GetComponent(0x175cdc9);
            if (gate && gate->mKind == kGameplayObjectOpenGate) {
                --aliveCount;
                bGateOpened = true;
            }
        }
    }
    if (aliveCount >= 1)
        return;

    ScenarioClass* const scenarioClass = GetScenarioClass(spawner->GetNoun());
    const int delay = scenarioClass->mActs.mpBegin[GetCurrentAct()].mRespawnDelay;
    spawner->mRespawnTimer -= dt;
    if (spawner->mRespawnTimer <= 0.0f && spawner->mBlockTimer <= 0.0f) {
        if (FUN_00f22070(ev)) {
            spawner->mRespawnTimer = 0.25f;
            return;
        }
        spawner->mRespawnTimer += delay;
        spawner->mBlockTimer = 5.0f;
        FUN_00f24190((int*)spawner->GetNoun(), (int*)FUN_00f21e60(ev));

        if (bBuildingDestroyed) {
            for (EntryIter it = FindSpawnedNoun(spawner->GetNoun()); it != SpawnedNounsEnd(); ++it) {
                cDramaEventInstance* const noun = it->target;
                if (noun) {
                    DramaBuilding* building = (DramaBuilding*)noun->GetComponent(0x70704db);
                    if (building && building->combatant.GetDamageState() == 2) {
                        SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
                        break;
                    }
                }
            }
        }
        if (bGateOpened) {
            for (EntryIter it = FindSpawnedNoun(spawner->GetNoun()); it != SpawnedNounsEnd(); ++it) {
                cDramaEventInstance* const noun = it->target;
                if (noun) {
                    SpawnedGate* gate = (SpawnedGate*)noun->GetComponent(0x175cdc9);
                    if (gate && gate->mKind == kGameplayObjectOpenGate) {
                        SP::NounManager()->RemoveNoun((SP::cGameData*)noun);
                        break;
                    }
                }
            }
        }
    }
}

void FUN_00f24700(int* a, int* b, int c, float d, float e, float f);  // 0x00f24700

struct IP_00bab900;
struct V_00bab900 { __declspec(noalias) void f(IP_00bab900*, IP_00bab900 const&); };  // 0x00bab900, defined in SPGonzago/MoreSmallFunctions.cpp
// The spatial objects around a point, each held by a reference.
struct SpatialRefVector_00f24700 {
    typedef EA::AutoRefCount<SP::cSpatialObject> Ref;
    Ref* mpBegin;
    Ref* mpEnd;
    Ref* mpCapacity;
    int  mAllocator[2];
    SpatialRefVector_00f24700() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~SpatialRefVector_00f24700()
    {
        for (Ref *it = mpBegin, *last = mpEnd; it < last; ++it) it->~Ref();
        if (mpBegin && ((int*)mpBegin)[-1] != 0) operator delete[](mpBegin);
    }
    int size() const { return (int)(mpEnd - mpBegin); }
    Ref& operator[](int i) { return mpBegin[i]; }
    void push_back(const Ref& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) Ref(value);
        else
            ((V_00bab900*)this)->f((IP_00bab900*)mpEnd, (const IP_00bab900&)value);
    }
};
// @ 0x00f24700
void FUN_00f24700(int* a, Evt* ev, float c, float d, float e)
{
    if (d == 0.0f) {
        FUN_00f20620((SpatialObj*)a, ev ? (SpatialObj*)ev->v5c(0x1186577) : 0, c, e);
        return;
    }

    SpatialRefVector_00f24700 vec;
    SP::cSpatialObject* center = (SP::cSpatialObject*)ev->v08();
    Evt* w = (Evt*)SP::GameViewManager();
    w->v48((void*)&center->GetPosition(), d, &vec, 0, 0, 0);

    bool found = false;
    int n = vec.size();
    for (int i = 0; i < n; ++i) {
        SP::cSpatialObject* object = vec[i];
        if ((SP::cSpatialObject*)ev->v08() == object) {
            found = true;
            break;
        }
    }
    if (!found)
        vec.push_back((SP::cSpatialObject*)ev->v08());

    call_f21080(a, &vec, c, d, e);
}

// The settings of one object in the current act (its record in the scenario).
struct ActSettings_00f248b0 {
    char pad000[0x498];
    float mRadiusTuning;                                    // +0x498, radiusTuning
    float mDamageTuning;                                    // +0x49c, damageTuning
};
struct InteractiveOrnament_00f248b0 {
    char pad000[0x108];
    ::cSPCreatureBase_s00c1_5310* mpHolder;                 // +0x108
};
struct GameplayObject_00f248b0 {
    virtual void v00();
    virtual Evt* GetNoun();                                 // +0x04
    virtual Evt* GetSpatialObject();                        // +0x08
    char pad04[0x18 - 4];
    SP::cPropertyList* mpProperties;                        // +0x18
    SP::cPropertyList* GetProperties() { return mpProperties; }
};
// @ 0x00f248b0
// Explodes a gameplay object: plays its effect, damages and pushes what is near it, then removes it.
void FUN_00f248b0(int* ev, int* target)
{
    GameplayObject_00f248b0* object = (GameplayObject_00f248b0*)ev;

    const Vec3_f21d* p = (const Vec3_f21d*)object->GetSpatialObject()->v2c();
    Vec3_f21d position;
    position.x = p->x;
    position.y = p->y;
    position.z = p->z;
    const Quat_f21d* q = (const Quat_f21d*)object->GetSpatialObject()->v30();
    Quat_f21d orientation;
    orientation.x = q->x;
    orientation.y = q->y;
    orientation.z = q->z;
    orientation.w = q->w;
    Evt* source = object->GetNoun();
    float strength = SP::GetPropertyFloat(object->GetProperties(), gPowerupExplodeStrengthId, 0.0f);

    s00f3ede0::SimGlobals* database = (s00f3ede0::SimGlobals*)((UIRoot2*)gpGlobalUI)->database;
    ActSettings_00f248b0* settings = (ActSettings_00f248b0*)database->GetTutorialRowOffset((s00f3ede0::SlotRef*)object->GetNoun());
    float damage = settings->mDamageTuning;
    float radius = settings->mRadiusTuning;

    float effectScale = radius * 0.33333334f;
    if (ParseHelper(object->GetProperties(), gUsesObjectRadiusForExplosionId, false))
        effectScale = object->GetSpatialObject()->v34();
    FUN_00f21d30(&position, &orientation, effectScale, FUN_00ac8fa0((int*)object->GetProperties(), gUseEffectId, 0));

    Evt* noun = object->GetNoun();
    InteractiveOrnament_00f248b0* ornament = noun ? (InteractiveOrnament_00f248b0*)noun->v0c(0x3a25119) : 0;
    if (ornament && ornament->mpHolder) {
        ::cSPCreatureBase_s00c1_5310* holder = ornament->mpHolder;
        holder->FUN_00c15d50((unsigned int)object->GetSpatialObject(), 1, 0);
        target = (int*)((char*)holder + 0x5a8);   // its cCombatant part
    }
    if (target)
        FUN_00f24700((int*)source, (Evt*)target, damage, radius, strength);
    else
        FUN_00f23220((int*)source, &position, damage, radius, strength);
    SP::NounManager()->RemoveNoun((SP::cGameData*)object->GetNoun());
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
// Sets off an explosive gameplay object; one hit by another explosive waits longer the farther away that one is.
extern "C" void fn24b30(EffectRoot* root, unsigned mode) throw(...)
{
  if (!root) return;
  EffectComp* comp = root->GetComponent(0x8367427);
  if (!comp || comp->mKind == 0) return;
  if (comp->GetInner()->Check()) return;
  switch (comp->mKind) {
    case kGameplayObjectMine: case kGameplayObjectBomb: case kGameplayObjectGrenade: case kGameplayObjectDestructible: {
      SP::cCombatant* combatant = (SP::cCombatant*)FUN_00ae6740(root);
      EffectComp* attacker = (EffectComp*)FUN_00f20240(&combatant->mpLastAttacker);
      SP::cCombatant* target = mode == 0x13 ? combatant->mpLastAttacker : EA::AutoRefCount<SP::cCombatant>();
      float delay = 0.0f;
      if (attacker && (attacker->mKind == kGameplayObjectDestructible || attacker->mKind == kGameplayObjectMine
                       || attacker->mKind == kGameplayObjectBomb || attacker->mKind == kGameplayObjectGrenade)) {
        cSPVector3 from = combatant->mpLastAttacker->AsSpatialObject()->GetPosition();
        const cSPVector3& to = combatant->AsSpatialObject()->GetPosition();
        cSPVector3 delta(to);
        delta.y -= from.y;   // y first: the order retail's registers show
        delta.x -= from.x;
        delta.z -= from.z;
        const float distance = sqrtf(delta.x * delta.x + delta.y * delta.y + delta.z * delta.z);
        delay = SseSaturate((distance - 1.0f) * g_148c3b8, 1.0f) * 0.5f + 0.1f;
      }
      FUN_00f24ae0((int*)comp, (int)target, delay);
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
    ((EventTree*)&w)->Nuke((int*)w.mpRoot);                                   // destroy the collection tree
    operator delete[](g);
  }
}

static inline void TickGameplayObject(GameplayObjectState* object, float dt)
{
    switch (object->mKind) {
    case kGameplayObjectMine:
        ((void (__cdecl*)(GameplayObjectState*, float))&FUN_00f20ef0)(object, dt);
        break;
    case kGameplayObjectSpawner:
        FUN_00f243c0((int*)object, dt);
        break;
    case kGameplayObjectGrenade:
        if (object->mbTicking)
            object->mAge += dt;
        break;
    }
}

// @ 0x00f24dc0
void fn24dc0(float dt)
{
    FUN_00f24200();
    GameplayList<GameplayProp, GameplayStorageCalled<GameplayProp> > props(GetGameplayNouns<GameplayProp>(SP::NounManager(), (void*)&FUN_00c5fc70, 0x18c88e4));
    const int propCount = props.size();
    for (int i = 0; i < propCount; ++i) {
        if (props[i]->GetIsDestroyed() != true)
            TickGameplayObject(props[i].get(), dt);
    }
    GameplayList<GameplayCreature, GameplayStorageInlined<GameplayCreature> > creatures(GetGameplayNouns<GameplayCreature>(SP::NounManager(), (void*)&FUN_00d3d440, 0x3a2511e));
    const int creatureCount = creatures.size();
    for (int i = 0; i < creatureCount; ++i) {
        if (creatures[i]->GetIsDestroyed() != true)
            TickGameplayObject(creatures[i].get(), dt);
    }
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
__declspec(noinline) Vec3i Obj::fn25110(bool* flag)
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
  if ((uint_s00f2_4b30)o.y == kTypeProperties) o.z = (int)kType65928944;
  o.y = (int)kTypePNG;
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
  if ((uint_s00f2_4b30)out.y == kTypeProperties) out.z = (int)kType65928944;
  out.y = (int)kTypePNG;
  return out;
}

// @ 0x00f251f0
Vec3i Obj::fn251f0()
{
  Vec3i o;
  o.x = 0; o.y = 0; o.z = 0;
  Vec3i tmp;
  o = *(Vec3i*)sub_f21bb0(&tmp, this);
  if ((uint_s00f2_4b30)o.y == kTypeProperties) o.z = (int)kType65928944;
  o.y = (int)kTypePNG;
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
  if ((uint_s00f2_4b30)o.y == kTypeProperties) o.z = (int)kType65928944;
  o.y = (int)kTypePNG;
  return o;
}

// @ 0x00f252c0
// Which looks the object can have: 0 none to choose, 1 normal or invisible, 3 also disguised.
int Obj::fn252c0()
{
  if (ResourceKeyToIcon((int*)this) == (int)kKindGameplayObject)
    return (f00 != kObjectJumpPad) * 2 + 1;
  return 0;
}

// @ 0x00f252f0
// The same for its second look: a teleporter's exit, or an opened gate.
int Obj::fn252f0()
{
  uint_s00f2_4b30 t = f00;
  if (t == kObjectTeleporter) return 1;
  if (t == kObjectGateBlue || t == kObjectGateGreen || t == kObjectGateRed ||
      t == kObjectGateYellow || t == kObjectGateWhite) return 3;
  return 0;
}

// @ 0x00f25330
// A creature, building, vehicle or UFO.
bool Obj::fn25330()
{
  bool r = false;
  switch (f04) {
    case kTypeCreature: case kTypeBuilding: case kTypeVehicle: case kTypeUFO:
      r = true; break;
  }
  return r;
}

// @ 0x00f25360
bool Obj::fn25360()
{
  bool r = false;
  if (f04 == kTypeCreature) r = true;
  return r;
}

// @ 0x00f25370
// Whether it can take damage in an adventure (asked by SP::cCombatant::TakeHit, 0x00bfcdd0).
bool Obj::fn25370()
{
  bool r = false;
  switch (f04) {
    case kTypeCreature: case kTypeBuilding: case kTypeVehicle: case kTypeUFO:
      r = true; break;
  }
  if (!r) {
    switch (f00) {
      case kObjectBarrel: case kObjectBombShort: case kObjectGrenade: case kObjectCrate:
      case kObjectBombMedium: case kObjectBombLong: case kObjectMine:
        r = true; break;
    }
  }
  return r;
}

// @ 0x00f253e0
// The teleporter, which has an exit to place.
char Obj::fn253e0()
{
  return (char)(f00 == kObjectTeleporter);
}

// @ 0x00f253f0
char Obj::fn253f0()
{
  if (f04 != kTypeProperties) return 0;
  uint_s00f2_4b30 local[3];
  sub_eeca60(local, this);
  return local[1] == 0xf0000001;
}

// @ 0x00f25420
// The jump pad: the only one whose jump force can be set.
char Obj::fn25420()
{
  return (char)(f00 == kObjectJumpPad);
}

// @ 0x00f25430
// Whether its damage and blast radius can be set. The crate explodes too, but without damage.
bool Obj::fn25430()
{
  uint_s00f2_4b30 t = f00;
  if (t == kObjectBombMedium || t == kObjectBombShort || t == kObjectBombLong ||
      t == kObjectBarrel || t == kObjectGrenade || t == kObjectMine)
    return true;
  return false;
}

// @ 0x00f25470
// A creature, vehicle or UFO.
bool Obj::fn25470()
{
  bool r = false;
  uint_s00f2_4b30 t = f04;
  if (t == kTypeVehicle || t == kTypeCreature || t == kTypeUFO)
    r = true;
  return r;
}

// @ 0x00f25490
bool Obj::fn25490()
{
  bool r = false;
  switch (ResourceKeyToIcon((int*)this)) {
    case (int)kKindCreature: case (int)kKindBuilding: case (int)kKindGameplayObject:
    case (int)kKindUFO: case (int)kKindVehicle: case (int)kKindFixedObject:
      r = true; break;
  }
  return r;
}

// @ 0x00f254d0
// Whether a creature can hold it.
bool Obj::fn254d0()
{
  if (sub_eecf10(this) == 0x0b7e477a) return true;
  uint_s00f2_4b30 t = f00;
  if (t == kObjectBombMedium || t == kObjectBombShort || t == kObjectBombLong ||
      t == kObjectGrenade || t == kObjectKeyBlue || t == kObjectKeyRed ||
      t == kObjectKeyGreen || t == kObjectKeyYellow || t == kObjectKeyWhite)
    return true;
  return false;
}

// @ 0x00f25530
int Obj::fn25530()
{
  uint_s00f2_4b30 t = f04;
  if (t == kTypeVehicle || t == kTypeCreature || t == kTypeUFO || fn254d0())
    return 1;
  return 0;
}

// @ 0x00f25560
bool Obj::fn25560()
{
  int t = ResourceKeyToIcon((int*)this);
  if (t == (int)kKindSound || t == (int)kKindEffect) return false;
  return true;
}

// @ 0x00f25580
bool Obj::fn25580()
{
  switch (ResourceKeyToIcon((int*)this)) {
  case (int)kKindGameplayObject: {
    bool off = fn254d0() == 0;
    return off;
  }
  case (int)kKindFixedObject:
    if (sub_eecf10(this) == 0x167b1f54)
      return true;
    break;
  case (int)kKindBuilding:
  case (int)kKindEffect:
    return true;
  }
  return false;
}

// @ 0x00f255d0
bool Obj::fn255d0()
{
  int t = ResourceKeyToIcon((int*)this);
  switch (t) {
    case (int)kKindCreature:
    case (int)kKindUFO:
    case (int)kKindSound:
    case (int)kKindVehicle:
      return false;
  }
  return true;
}

// @ 0x00f25600
// Whether it can be made to respawn: all but the teleporter, and two sorts of fixed object (sounds and effects).
bool Obj::fn25600()
{
  if (f00 == kObjectTeleporter) return false;
  if (f04 == kTypeProperties) {
    int t = sub_eecf10(this);
    return t != (int)0x8b8556d8 && t != (int)0x8adff558;
  }
  return true;
}

// @ 0x00f25640
bool Obj::fn25640()
{
  if (f04 == kTypeProperties) {
    int t = sub_eecf10(this);
    return t != (int)0x8b8556d8 && t != (int)0x8adff558;
  }
  return true;
}

// @ 0x00f25670
bool Obj::fn25670()
{
  return f04 == kTypeCreature;
}

// @ 0x00f25680
int Obj::fn25680()
{
  uint_s00f2_4b30 t = f04;
  if (t == kTypeVehicle || t == kTypeUFO) return 1;
  return 0;
}

// @ 0x00f256a0
bool Obj::fn256a0()
{
    int il2c_f1 = 0;
    if (f04 != 610804372) {
        if (f04 != 1198168263) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        int t1002 = f18;
        switch ((unsigned int)(t1002)) {
          case -1697131350:
          case -1139785242:
          case -1061731705:
          case -160388541:
          case 2101559213:
            return true;
        }
    }
    return false;
}

// @ 0x00f256e0
bool Obj::fn256e0()
{
    int il2c_f1 = 0;
    if (f04 != 610804372) {
        if (f04 != 1198168263) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        int t1002 = f18;
        switch ((unsigned int)(t1002)) {
          case -1730135027:
          case 441321224:
          case 546349339:
          case 1142739942:
          case 1151075343:
            return true;
        }
    }
    return false;
}

// @ 0x00f25720
bool Obj::fn25720()
{
  return f04 == kTypeBuilding;
}

// @ 0x00f25730
bool Obj::fn25730()
{
  return ResourceKeyToIcon((int*)this) == (int)kKindGameplayObject;
}

// @ 0x00f25750
int Obj::fn25750()
{
  switch (ResourceKeyToIcon((int*)this)) {
    case (int)kKindCreature: return 5;
    case (int)kKindBuilding: return 7;
    case (int)kKindGameplayObject: return 10;
    case (int)kKindUFO: return 6;
    case (int)kKindVehicle: return 6;
    case (int)kKindFixedObject: return 8;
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
__declspec(noinline) char Obj::fn257f0(void* serializer)
{
  // Constructs a cVarListSerializer over this and serializes through it, then
  // (if the serializer version is < 15) collapses the pending key fields.
  VarListSerializer ser(this, g_15aed38, 0x1a80d26);
  char r = ser.Serialize(serializer);
  if ((uint_s00f2_4b30)((VarReader*)serializer)->GetVersion() < 0xf) {
    *(VarKey3*)&f00 = *(VarKey3*)&f24;
    *(VarKey2*)&f10 = *(VarKey2*)&f30;
    *(VarKey3*)&f24 = VarKey3();
    f34 = f30 = 0xffffffffu;
  }
  return r;
}

// @ 0x00f25930
bool fn25930(void* a1, void* a2, Vec3i* out)
{
  EA::ResourceMan::Key key;
  key.mInstance = 0; key.mType = 0; key.mGroup = 0;
  uint64_t id = *(uint64_t*)&a1;
  AssetManager* mgr = (AssetManager*)Pollinator_0067cb30();
  SP::Pollen::PollinatorAssetDirectory* dir = mgr->mpDirectory;
  if (dir->GetLocalKey(id, &key)) {
    if (!dir->IsPending(id)) {
      if (out) { out->x = key.mInstance; out->y = key.mType; out->z = key.mGroup; }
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
extern "C" void __cdecl FUN_011ac19c(...);
struct SaveArea_s00f25af0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13(int, int, int, int, int, int);
};
void* SP_GetSaveArea(uint32_t key);  // 0x006b1f90
struct Key_s00f25af0 { int m[3]; };
bool __fastcall fn25af0(void* self)
{
    if (*(unsigned char*)((char*)self + 11308) == 0)
        return false;
    int key[3];
    *(Key_s00f25af0*)key = *(Key_s00f25af0*)((char*)self + 8);
    key[1] = 275630583;
    unsigned char found = 0;
    SaveArea_s00f25af0* area = (SaveArea_s00f25af0*)SP_GetSaveArea((uint32_t)(int)&FUN_011ac19c);
    if ((unsigned char)area->s13((int)&key, 0, 1, 6, 1, 0) != 0)
        found = 1;
    return found == 0;
}

// @ 0x00f25d80
struct WriteStreamHolder_s00f25d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct WriteRecord_s00f25d80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual int s6();
};
extern "C" bool fn25d80(int stream, int data)
{
    int x4;
    int owner = stream;
    int record = ((WriteStreamHolder_s00f25d80*)owner)->s8();
    _ReadWriteBarrier();
    int count = 4;
    WriteRecord_s00f25d80* __restrict rq1 = (WriteRecord_s00f25d80*)record;
    x4 = count;
    int out = rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream*)out, (const uint32_t*)&x4, 1, 0);
    int p = data;
    do {
        int value = *(int*)p;
        int record2 = ((WriteStreamHolder_s00f25d80*)owner)->s8();
        WriteRecord_s00f25d80* __restrict rq2 = (WriteRecord_s00f25d80*)record2;
        x4 = value;
        int out2 = rq2->s6();
        EA::IO::WriteUint32((EA::IO::IStream*)out2, (const uint32_t*)&x4, 1, 0);
        p = p + 4;
        count = count - 1;
    } while (count != 0);
    return true;
}

// @ 0x00f25ed0
char DataObj::fn25ed0()
{
  return (char)(*(int*)((char*)f70 + 0x4a4) != -1);
}

// @ 0x00f25ee0
bool DataObj::fn25ee0()
{
    int il2c_f1 = 0;
    if (f04 != 610804372) {
        if (f04 != 1198168263) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        int t1002 = f18;
        switch ((unsigned int)(t1002)) {
          case -1885979189:
          case -1051290150:
          case 522855862:
          case 709969833:
            return false;
        }
    }
    return true;
}

// @ 0x00f25f20
bool DataObj::fn25f20()
{
    int il2c_f1 = 0;
    if (f04 != 610804372) {
        if (f04 != 1198168263) {
            il2c_f1 = 1;
        }
    }
    if (il2c_f1 == 0) {
        int t1002 = f18;
        switch ((unsigned int)(t1002)) {
          case -1697131350:
          case -1139785242:
          case -1061731705:
          case -160388541:
          case 2101559213:
            return false;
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

// ---- 0x00f25f80: writing a scenario resource
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
namespace EA { namespace IO {
bool WriteUint32(IStream* pStream, const uint32_t* pData, uint32_t count, int endian);   // 0x0093aa70
class MemoryStreamOps {                          // the name EAStreamMemory.cpp and _at_00930000.cpp define these by
public:
    MemoryStreamOps(void* pData, void* nSize, int name);   // 0x0093c270
    void SetResize(int index, float value);                // 0x0093bb40, MemoryStream::SetOption
    char mData[0x24];
};
} }
struct SourceDatabase_0069fa60;
struct ObjectDatabase_0069fa60 {                 // defined in SPEngine/SPObjectDatabase.cpp
    ObjectDatabase_0069fa60(SourceDatabase_0069fa60* database);   // 0x0069fa60
    static void* operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line)
    {
        return EA::Allocator::ZoneObject::operator new(size, name, flags, debugFlags, file, line);
    }
    char mData[0x24];
};
struct Binder_00693900 { virtual ~Binder_00693900(); };           // defined in SPEngine/SPLoadSaveHelp.cpp
struct C3_s0069_2ea0 { int FUN_00692ea0(); };                     // 0x00692ea0, defined in SPEngine/SmallFunctions.cpp
struct GO_00f25880 { void Serialize_00f25880(void* stream); };    // 0x00f25880, defined in _at_00f25880.cpp
extern unsigned int g_dw1897c18;                                  // 0x01897c18

struct ScenarioRefCount { virtual int AddRef(); virtual int Release(); };
struct ScenarioPackage {                         // EA::ResourceMan::DatabasePackedFile
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4c();
    virtual bool SetStream(EA::IO::IStream* stream);   // +0x50
    ScenarioRefCount mRefCount;                  // +0x04
    int AddRef() { return mRefCount.AddRef(); }
    int Release() { return mRefCount.Release(); }
};
struct ScenarioDatabaseSource {                  // the EA::ResourceMan::Database part of an object database
    virtual void s00();
    virtual bool Init();                         // +0x04
    virtual bool Shutdown();                     // +0x08
    virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18();
    virtual bool Close();                        // +0x1c
    virtual void s20();
    virtual bool Flush();                        // +0x24
};
struct ScenarioDatabase {                        // SP::cObjectDatabase
    virtual int AddRef();
    virtual int Release();
    virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c(); virtual void s20(); virtual void s24();
    virtual void s28();
    virtual bool SaveClassObjects();             // +0x2c
    virtual void s30(); virtual void s34(); virtual void s38();
    virtual bool Open(bool bRead, bool bWrite);  // +0x3c
    ScenarioDatabaseSource mSource;              // +0x04
};
// The database's one record, open for writing while this object lives.
struct ScenarioRecord {
    void* mpVtable;
    void* mpFile;                                // +0x04
    void* mpStream;                              // +0x08
    __forceinline ScenarioRecord(ScenarioDatabase* database)
    {
        ((C3ObjB*)this)->C3ObjB::C3ObjB((IC3Target*)database, &g_dw1897c18, &g_dw1897c18, &g_dw1897c18);
    }
    __forceinline ~ScenarioRecord() { ((Binder_00693900*)this)->Binder_00693900::~Binder_00693900(); }
};
struct ScenarioThumbnail {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1c();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2c(); virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3c();
    virtual bool Write(EA::IO::IStream* stream); // +0x40
};
struct ScenarioResourceFile {
    char mPad00[0x18];
    ScenarioThumbnail mThumbnail;                // +0x18

    bool Write(EA::IO::IStream* stream);         // 0x00f25f80
    static __forceinline void* WriteAddress()
    {
        union { bool (ScenarioResourceFile::*member)(EA::IO::IStream*); void* address; } u;
        u.member = &ScenarioResourceFile::Write;
        return u.address;
    }
    __forceinline bool WriteData(void* stream)
    {
        return ((char (__thiscall*)(void*, void*))Address())(this, stream) != 0;
    }
    static __forceinline void* Address()
    {
        union { void (GO_00f25880::*member)(void*); void* address; } u;
        u.member = &GO_00f25880::Serialize_00f25880;
        return u.address;
    }
};
static __forceinline bool WriteValue(EA::IO::IStream* stream, uint32_t value)
{
    return EA::IO::WriteUint32(stream, &value, 1, 1);
}
const uint32_t kScenarioSignature = 0xb523d4f9;
const uint32_t kScenarioVersion = 0x11;

// @ 0x00f25f80
// Writes the scenario: a signature and version, its thumbnail, then a package file built in memory that holds its data.
bool ScenarioResourceFile::Write(EA::IO::IStream* stream)
{
    bool bOk = WriteValue(stream, kScenarioSignature) && WriteValue(stream, kScenarioVersion) && mThumbnail.Write(stream);

    EA::AutoRefCount<ScenarioPackage> package((ScenarioPackage*)new ("Simulator", 0, 0, 0, 0) DatabasePackedFile(0, 0));
    EA::AutoRefCount<EA::IO::MemoryStream> memory(
        (EA::IO::MemoryStream*)new ("Simulator", 0, 0, 0, 0) EA::IO::MemoryStreamOps(0, 0, (int)"UTF/MemoryStream"));
    ((EA::IO::MemoryStreamOps*)memory.get())->SetResize(1, 1.0f);
    bOk = bOk && package->SetStream(memory);

    EA::AutoRefCount<ScenarioDatabase> database(
        (ScenarioDatabase*)new ("Simulator", 0, 0, 0, 0) ObjectDatabase_0069fa60((SourceDatabase_0069fa60*)package.get()));
    bOk = bOk && database->mSource.Init() && database->Open(false, true);
    if (bOk) {
        ScenarioRecord record(database);
        ((C3_s0069_2ea0*)&record)->FUN_00692ea0();
        bOk = WriteData(record.mpStream);
    }
    bOk = bOk && database->SaveClassObjects() && database->mSource.Flush();

    const uint32_t size = memory->GetSize();
    bOk = bOk && WriteValue(stream, kScenarioVersion) && WriteValue(stream, size) && stream->Write(memory->GetData(), size) &&
          database->mSource.Close() && database->mSource.Shutdown();
    return bOk;
}

// @ 0x00f26230
void __fastcall fn26230(void* self)
{
    int p = *(int*)((char*)self + 11252);
    int owner = (int)self;
    if (p != *(int*)((char*)self + 11256)) {
        int zero = 0;
        int item = p + 48;
        int none = -1;
        do {
            int blank[8];
            if (*(int*)((char*)item - 4) != 2) {
                int src = (int)&blank;
                int dst = item;
                blank[0] = zero;
                blank[1] = zero;
                blank[2] = zero;
                blank[3] = zero;
                blank[4] = none;
                blank[5] = none;
                blank[6] = none;
                *(unsigned char*)&blank[7] = (unsigned char)zero;
                memcpy((void*)dst, (const void*)src, 32);
            }
            if (*(int*)((char*)item + 32) != 2) {
                int dst = item + 40;
                int src = (int)&blank;
                blank[0] = zero;
                blank[1] = zero;
                blank[2] = zero;
                blank[3] = zero;
                blank[4] = none;
                blank[5] = none;
                blank[6] = none;
                *(unsigned char*)&blank[7] = (unsigned char)zero;
                memcpy((void*)dst, (const void*)src, 32);
            }
            p = p + 10216;
            item = item + 10216;
        } while (p != *(int*)((char*)owner + 11256));
    }
}

// @ 0x00f262e0
bool Tray262e0::fn262e0()
{
  PtrVec* v = (PtrVec*)PackageManager();
  int* p = begin;
  int* e = end;
  while (p != e) {
    if (!v->Contains((int)((void*)*p))) return false;
    ++p;
  }
  return true;
}

// @ 0x00f26330
void cEditorInner::fn26330()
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
int LocText::fn26360()
{
  if (f28 != 0 && f24 != 0) return ((CString*)this)->GetText();
  return f14;
}

// @ 0x00f26380
int LocText::Flags()
{
  if (f28 != 0 && f24 != 0) {
    return (int)wcslen((const wchar_t*)((CString*)this)->GetText());
  }
  return (f18 - f14) >> 1;
}

// @ 0x00f263b0
#pragma intrinsic(wcscmp)
bool __fastcall fn263b0(void* self, int edx_unused, void* other)
{
    int a = (int)self;
    int otherText;
    int text;
    do {
        if (*(int*)((char*)other + 40) != 0) {
            if (*(int*)((char*)other + 36) != 0) {
                otherText = (int)((const SP::cString*)other)->c_str();
                break;
            }
        }
        otherText = *(int*)((char*)other + 20);
    } while (0);
    do {
        if (*(int*)((char*)a + 40) != 0) {
            if (*(int*)((char*)a + 36) != 0) {
                text = (int)((const SP::cString*)a)->c_str();
                break;
            }
        }
        text = *(int*)((char*)a + 20);
    } while (0);
    return wcscmp((const wchar_t*)text, (const wchar_t*)otherText) == 0;
}

// @ 0x00f26440
bool __fastcall fn26440(void* self, int edx_unused, void* other)
{
    int text;
    do {
        if (*(int*)((char*)self + 40) != 0) {
            if (*(int*)((char*)self + 36) != 0) {
                text = (int)((const SP::cString*)self)->c_str();
                break;
            }
        }
        text = *(int*)((char*)self + 20);
    } while (0);
    return wcscmp((const wchar_t*)text, (const wchar_t*)other) == 0;
}

// @ 0x00f264b0
float fn264b0(void* a)
{
  Mgr71* m = *(Mgr71**)((char*)g016c7aa4 + 0x74);
  int i = (int)m->Find(a);
  if (i) return *(float*)(i + 0x484);
  return 0.0f;
}

struct il2c_vr_s00f264d0 { __forceinline int d4_s00f264d0() { return *(int*)((char*)this + 4) - *(int*)this; } __forceinline int d8_s00f264d0() { return *(int*)((char*)this + 8) - *(int*)this; } };
// @ 0x00f264d0
extern "C" void* fn264d0(void* a, int b, int c) throw(...)
{
    if ((int)a != 0) {
        if (((((il2c_vr_s00f264d0*)((char*)a + 572))->d4_s00f264d0()) / 1332) > (int)b) {
            if ((int)b >= 0) {
                int t1017 = ((int)b * 1332) + *(int*)((char*)a + 572);
                int t1021 = 0;
                if (((((il2c_vr_s00f264d0*)((char*)t1017 + 132))->d4_s00f264d0()) / 392) != 0) {
                    int t1028 = *(int*)((char*)t1017 + 132);
                    do {
                        if (*(int*)t1028 == 2 && *(int*)((char*)t1028 + 4) == (int)c) {
                            return (void*)t1028;
                        }
                        t1021 = t1021 + 1;
                        t1028 = t1028 + 392;
                    } while ((unsigned int)t1021 < (unsigned int)((((il2c_vr_s00f264d0*)((char*)t1017 + 132))->d4_s00f264d0()) / 392));
                }
            }
        }
    }
    return (void*)0;
}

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

struct il2c_vc0_s00f26b00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f26b00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f26b00 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" unsigned char g_015adf20[];
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f26b00
extern "C" void fn26b00(void* a, void* b) throw(...)
{
    int t1024, t1027;
    int t1015 = (((int)(*(int*)((char*)b + 4))) - *(int*)(char*)b) / 1248;
    {
        il2c_vc1_s00f26b00* __restrict rq1 = (il2c_vc1_s00f26b00*)((int)((il2c_vc0_s00f26b00*)a)->s8());
        int v_l2584 = t1015;
        t1024 = (int)rq1->s6();
        t1027 = (int)&v_l2584;
    }
    EA::IO::WriteUint32((EA::IO::IStream *)t1024, (unsigned int const *)t1027, 1, 0);
    int t1031 = *(int*)(char*)b;
    int t1032 = *(int*)((char*)b + 4);
    if (t1031 != t1032) {
        do {
            int v_l2580[645];
            ((SP::cVarListSerializer*)&v_l2580)->SP::cVarListSerializer::cVarListSerializer((void const *)t1031, (SP::cDataSerializerGeneric *)g_015adf20, 27790630);
            ((SP::cVarListSerializer*)&v_l2580)->Serialize(*(SP::cIObjectDatabaseOStream*)a);
            t1031 = t1031 + 1248;
        } while (t1031 != t1032);
    }
    ((il2c_vc2_s00f26b00*)a)->s7();
}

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

struct il2c_vc0_s00f26ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f26ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f26ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc3_s00f26ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc4_s00f26ca0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
extern "C" void __cdecl FUN_0093aa70(...);
// @ 0x00f26ca0
extern "C" void fn26ca0(void* a, void* b) throw(...)
{
    int x8;
    int t1010, t1011, t1015, t1017, t1024, t1025, t1029;
    int t1034, t1036;
    t1010 = (*(int*)((char*)b + 4) - *(int*)b) >> 2;
    t1011 = (int)((il2c_vc0_s00f26ca0*)a)->s8();
    t1015 = t1011;
    il2c_vc1_s00f26ca0* __restrict rq1 = (il2c_vc1_s00f26ca0*)t1011;
    *(int*)&(x8) = t1010;
    t1017 = (int)rq1->s6();
    EA::IO::WriteUint32((EA::IO::IStream *)t1017, (unsigned int const *)((unsigned int)&x8), 1, 0);
    t1024 = *(int*)b;
    t1025 = *(int*)((char*)b + 4);
    if (t1024 != t1025) {
        do {
            t1029 = (int)((il2c_vc2_s00f26ca0*)a)->s8();
            t1034 = t1029;
            il2c_vc3_s00f26ca0* __restrict rq2 = (il2c_vc3_s00f26ca0*)t1029;
            *(float*)&(x8) = *(float*)t1024;
            t1036 = (int)rq2->s6();
            EA::IO::WriteUint32((EA::IO::IStream *)t1036, (unsigned int const *)((unsigned int)&x8), 1, 0);
            t1024 = t1024 + 4;
        } while (t1024 != t1025);
    }
    ((il2c_vc4_s00f26ca0*)a)->s7();
    return;
}

// globals this file uses, with the values the game starts with
float kCtlHalf = 0.5f;  // 0x01471064
extern "C" float DAT_01485378 = 0.0f;  // 0x01485378
TreeHeader* g_pEventLog = 0;  // 0x016c8318
EA::UTFWin::CustomWinProc* g_WinProcMgr = 0;  // 0x016c831c
extern "C" unsigned int DAT_016c8328 = 0;  // 0x016c8328

// ---- 0x00f28e40 .. 0x00f29410: moved from match/slices/s00f28680/s00f28680.cpp
extern "C" char const kEastlAllocFile[];

void* FUN_00f25ea0_s28680(void* first, void* last, void* dst);
void* FUN_00f28040_s28680(void* dst, unsigned count, const void* value);
void  FUN_00f28350_s28680(void* a, void* b, void* c);
void  FUN_00f27400_s28680(void* a, void* b, void* c);
void  CopyBackwardVertex3D(void* a, void* b, void* c);
extern "C" void Obj15_20200();                                 // 0x00720200
static __forceinline void* FUN_00720200_s28680(void* first, void* last, void* dst) { return ((void*(__cdecl*)(void*, void*, void*))&Obj15_20200)(first, last, dst); }
void  FUN_0093c5a0_s28680(void* out, const char* src, int n);

struct String16_s28680 { unsigned short* b; unsigned short* e; unsigned short* c; };
struct WStr_s28680 {
  wchar_t* b; wchar_t* e; wchar_t* c;
  void ctor(const String16_s28680* src);                          // 0x0056e2d0
  void assign(const wchar_t* first, const wchar_t* last);         // 0x00423650
};
struct Vec3_s28680 { void* b; void* e; void* c; void ctor(const Vec3_s28680& other); };  // 0x00473460  // 0x00473460
struct IOut_s28680 {
  virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
  virtual void o4(); virtual void o5(); virtual void* o6();
};
struct ISer_s28680 {
  virtual void s0(const wchar_t*); virtual void s1(const wchar_t*); virtual void s2();
  virtual void s3(const wchar_t*); virtual void s4(); virtual void s5(); virtual void s6();
  virtual void s7(); virtual IOut_s28680* s8();
};
struct CS_s28680 {
  int r0;                       // +0x00
  void* pLocal;                 // +0x04
  const wchar_t* pSrc;          // +0x08
  int pid;                      // +0x0c
  char hasTokens;               // +0x10
  char f11;                     // +0x11
  short pad;                    // +0x12
  __forceinline const wchar_t* GetText() { return (const wchar_t*)((const SP::cString*)this)->c_str(); }                            // 0x006b55c0
  void ctor(unsigned id, unsigned table, const wchar_t* s);  // 0x006b5770
  CS_s28680& operator=(const CS_s28680& other);        // 0x006b5430
  void dtor();                                         // 0x006b5240
  ~CS_s28680() { dtor(); }
};
struct TextObj_s28680 {
  CS_s28680 cs;                 // +0x00
  WStr_s28680 ws;               // +0x14
  int a20;                      // +0x20
  unsigned id24;                // +0x24
  unsigned id28;                // +0x28
};
struct ObjD_s28680 { int f00; TextObj_s28680 t; };
struct Str_s28680 { char _pad[0x10]; int Assign(const wchar_t* p, const wchar_t* e); };
struct ObjB_s28680 { char _pad[0x279c]; Str_s28680 s; int f27ac; void fn293b0(short* p); };
struct E38_s28680 { int w[14]; };
struct Vec38_s28680 {
  E38_s28680* b; E38_s28680* e; E38_s28680* c;
  E38_s28680* erase(E38_s28680* first, E38_s28680* last);
  void insert(char *pos, unsigned int count, char *value);
  void insertOne(char* pos, char* value);
};
struct E18_s28680 { int w[6]; };
struct Vec18_s28680 { E18_s28680* b; E18_s28680* e; E18_s28680* c; void DoInsertSlow(char* pos, char* value); };
struct E34_s28680 {
  float f00, f04, f08, f0c, f10, f14, f18;
  Vec3_s28680 v;
  char pad[8];
  int f30;
};

void buildName_s28680(const char* name, String16_s28680* src, WStr_s28680* out) {
  if (name != 0) {
    FUN_0093c5a0_s28680(src, name, -1);
  } else {
    src->b = (unsigned short*)(char*)gEmptyString16;
    src->e = src->b;
    src->c = (unsigned short*)(char*)(gEmptyString16 + 1);
  }
  out->ctor(src);
}
void freeString16_s28680(String16_s28680& s) {
  if (s.b != 0 && (((unsigned)((char*)s.e - (char*)s.b) & 0xfffffffeu) > 2))
    ::operator delete[](s.b);
}
void freeWStr_s28680(WStr_s28680& s) {
  if (s.b != 0 && (((unsigned)((char*)s.e - (char*)s.b) & 0xfffffffeu) > 2))
    ::operator delete[](s.b);
}
int fn28880_s28680(ISer_s28680* ser, const char* name, TextObj_s28680* obj) {
  if (obj != 0) {
    bool empty;
    if (obj->id28 == 0 || obj->id24 == 0) {
      empty = (obj->ws.b == obj->ws.e);
    } else {
      const wchar_t* p = obj->cs.GetText();
      empty = (p[0] == 0);
    }
    if (!empty) {
      String16_s28680 src;
      WStr_s28680 w;
      buildName_s28680(name, &src, &w);
      freeString16_s28680(src);
      if (w.b != w.e) ser->s0(w.b);
      const wchar_t* val =
          (obj->id28 != 0 && obj->id24 != 0) ? obj->cs.GetText() : obj->ws.b;
      ser->s3(val);
      if (w.b != w.e) ser->s1(w.b);
      freeWStr_s28680(w);
    }
  }
  return 1;
}
int fn289d0_s28680(ISer_s28680* ser, const char* name, ObjD_s28680* q) {
  if (q != 0) {
    TextObj_s28680* obj = &q->t;
    bool empty;
    if (obj->id28 == 0 || obj->id24 == 0) {
      empty = (obj->ws.b == obj->ws.e);
    } else {
      const wchar_t* p = obj->cs.GetText();
      empty = (p[0] == 0);
    }
    if (!empty) {
      String16_s28680 src;
      WStr_s28680 w;
      buildName_s28680(name, &src, &w);
      freeString16_s28680(src);
      if (w.b != w.e) ser->s0(w.b);
      ser->s0(L"cScenarioDialog");
      fn28880_s28680(ser, "text", obj);
      ser->s1(L"cScenarioDialog");
      if (w.b != w.e) ser->s1(w.b);
      freeWStr_s28680(w);
    }
  }
  return 1;
}
struct E38It_s28680 { E38_s28680* mpCurrent; E38It_s28680() : mpCurrent(0) {} };
struct E38NotTrivial_s28680 {};
extern "C" void FUN_00dfa3c0();                                              // 0x00dfa3c0
static __forceinline E38It_s28680 E38UninitCopyImpl_s28680(const E38_s28680* first, const E38_s28680* last, E38_s28680* dest, E38NotTrivial_s28680 t) { return ((E38It_s28680(__cdecl*)(const E38_s28680*, const E38_s28680*, E38_s28680*, E38NotTrivial_s28680))&FUN_00dfa3c0)(first, last, dest, t); }
static __forceinline E38_s28680* E38UninitCopy_s28680(E38_s28680* first, E38_s28680* last, E38_s28680* dest)
{
    E38NotTrivial_s28680 tag;
    const E38It_s28680 i(E38UninitCopyImpl_s28680(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline E38_s28680* E38UninitCopyPtr_s28680(E38_s28680* first, E38_s28680* last, E38_s28680* dest) throw() { return (E38_s28680*)FUN_00f25ea0_s28680(first, last, dest); }
template <class V, class T>
static __forceinline void E38DoInsertValues_s28680(V* self, T* position, unsigned n, const T* pvalue)
{
    if (n <= (unsigned)(self->c - self->e)) {
        if (n > 0) {
            const T temp = *pvalue;
            const unsigned nExtra = (unsigned)(self->e - position);
            T* const pEnd = self->e;
            if (n < nExtra) {
                E38UninitCopy_s28680(pEnd - n, pEnd, pEnd);
                self->e += n;
                FUN_00f28350_s28680(position, pEnd - n, pEnd);
                FUN_00f27400_s28680(position, position + n, (void*)&temp);
            } else {
                FUN_00f28040_s28680(pEnd, n - nExtra, &temp);
                self->e += n - nExtra;
                E38UninitCopy_s28680(position, pEnd, self->e);
                self->e += nExtra;
                FUN_00f27400_s28680(position, pEnd, (void*)&temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(self->e - self->b);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        T* const pNewData = nNewSize ? (T*)operator new[](nNewSize * sizeof(T), "Simulator", 0, 0,
            (const char*)(char*)kEastlAllocFile, 0xd1) : 0;
        T* pNewEnd = E38UninitCopyPtr_s28680(self->b, position, pNewData);
        FUN_00f28040_s28680(pNewEnd, n, pvalue);
        pNewEnd = E38UninitCopyPtr_s28680(position, self->e, pNewEnd + n);
        if (self->b && *(int*)((char*)self->b - 4) != 0)
            ::operator delete[](self->b);
        self->b = pNewData;
        self->e = pNewEnd;
        self->c = pNewData + nNewSize;
    }
}

// @ 0x00f28e40
void Vec38_s28680::insert(char* pos, unsigned count, char* value) {
  E38DoInsertValues_s28680(this, (E38_s28680*)pos, count, (const E38_s28680*)value);
}

// @ 0x00f29030
void Vec38_s28680::insertOne(char* pos, char* value) {
  E38_s28680* stop = e;
  if (stop != c) {
    char* v = value;
    if (v >= pos && v < (char*)stop) v += 0x38;
    if (stop != 0) *stop = *(E38_s28680*)((char*)stop - 0x38);
    E38_s28680* p = e;
    E38_s28680* q = (E38_s28680*)((char*)p - 0x38);
    while ((char*)q != pos) {
      q = (E38_s28680*)((char*)q - 0x38);
      p = (E38_s28680*)((char*)p - 0x38);
      *p = *q;
    }
    *(E38_s28680*)pos = *(E38_s28680*)v;
    e = (E38_s28680*)((char*)e + 0x38);
    return;
  }
  unsigned used = (unsigned)(((char*)e - (char*)b) / 0x38);
  unsigned want = used ? used * 2 : 1;
  E38_s28680* buf;
  if (want != 0) {
    buf = (E38_s28680*)operator new[](want * 0x38, "Simulator", 0, 0,
                             (const char*)(char*)kEastlAllocFile, 0xd1);
  } else {
    buf = 0;
  }
  E38_s28680* p = (E38_s28680*)FUN_00f25ea0_s28680(b, pos, buf);
  if (p != 0) *p = *(E38_s28680*)value;
  E38_s28680* p2 = (E38_s28680*)FUN_00f25ea0_s28680(pos, e, p + 1);
  if (b != 0 && *(int*)((char*)b - 4) != 0) ::operator delete[](b);
  e = p2;
  b = buf;
  c = buf + want;
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" int __cdecl FUN_00720200(...);
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00f29170 {
    __forceinline void f_s00f29170() {
        int t1065;
        t1065 = (int)(*(int*)((char*)this));
        if (t1065 != (int)0) {
            operator delete[]((void *)t1065);
        }
    }
};
// @ 0x00f29170
void Vec18_s28680::DoInsertSlow(char* pos, char* value) {
    int pa8;
    int t1003, t1004, t1014, t1037, t1038, t1039, t1040, t1041, t1042, t1046, t1048, t1049, t1059, t1064;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        pa8 = (int)value;
        if ((unsigned int)pa8 >= (unsigned int)pos) {
            if ((unsigned int)pa8 < (unsigned int)t1004) {
                pa8 = (int)(pa8 + 24);
            }
        }
        if (t1004 != 0) {
            char* il2c_s1 = (char*)t1004 - 24;
            *(int*)t1004 = (int)(((int)(*(int*)il2c_s1)));
            *(int*)((char*)t1004 + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)t1004 + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            *(int*)((char*)t1004 + 12) = (int)(((int)(*(int*)(il2c_s1 + 12))));
            *(int*)((char*)t1004 + 16) = (int)(((int)(*(int*)(il2c_s1 + 16))));
            char* op1 = il2c_s1 + 20;
            *(int*)((char*)t1004 + 20) = (int)(((int)(*(int*)op1)));
        }
        t1014 = *(int*)((char*)t1003 + 4);
        CopyBackwardVertex3D((Vertex3D *)pos, (Vertex3D *)(t1014 + (-24)), (Vertex3D *)t1014);
        *(int*)(char*)pos = (int)(((int)(*(int*)pa8)));
        *(int*)((char*)pos + 4) = (int)(((int)(*(int*)((char*)pa8 + 4))));
        *(int*)((char*)pos + 8) = (int)(((int)(*(int*)((char*)pa8 + 8))));
        *(int*)((char*)pos + 12) = (int)(((int)(*(int*)((char*)pa8 + 12))));
        *(int*)((char*)pos + 16) = (int)(((int)(*(int*)((char*)pa8 + 16))));
        *(int*)((char*)pos + 20) = (int)(((int)(*(int*)((char*)pa8 + 20))));
        *(int*)((char*)t1003 + 4) += 24;
        return;
    }
    t1037 = (t1004 - *(int*)t1003) / 24;
    if (t1037 != 0) {
        t1038 = t1037 + t1037;
    } else {
        t1038 = 1;
    }
    if (t1038 != 0) {
        t1039 = t1038 + (t1038 * 2);
        t1040 = t1039 + t1039;
        t1041 = t1040 + t1040;
        t1042 = t1041 + t1041;
        t1046 = (int)operator new[]((unsigned int)t1042, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1046 = 0;
    }
    t1048 = *(int*)t1003;
    t1049 = (int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&Obj15_20200)((unsigned int)t1048, (unsigned int)pos, (unsigned int)t1046);
    if (t1049 != 0) {
        *(int*)t1049 = (int)(((int)(*(int*)(char*)value)));
        *(int*)((char*)t1049 + 4) = (int)(((int)(*(int*)((char*)value + 4))));
        *(int*)((char*)t1049 + 8) = (int)(((int)(*(int*)((char*)value + 8))));
        *(int*)((char*)t1049 + 12) = (int)(((int)(*(int*)((char*)value + 12))));
        *(int*)((char*)t1049 + 16) = (int)(((int)(*(int*)((char*)value + 16))));
        *(int*)((char*)t1049 + 20) = *(int*)((char*)value + 20);
    }
    t1059 = *(int*)((char*)t1003 + 4);
    t1064 = (int)((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&Obj15_20200)((unsigned int)pos, (unsigned int)t1059, (unsigned int)(t1049 + 24));
    ((il2c_m1_00f29170*)t1003)->f_s00f29170();
    *(int*)t1003 = t1046;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1046 + (((int)(t1038 + (t1038 * 2))) * 8))));
    return;
}

// @ 0x00f292c0
void fn292c0(E34_s28680* dst, int n, E34_s28680* src) {  if ((unsigned)n <= 0) return;
  E34_s28680* d = dst;
  float* p = (float*)dst + 3;
  do {
    if (d != 0) {
      p[-3] = src->f00;d->f04 = src->f04;p[-1] = src->f08;d->f0c = src->f0c;p[1] = src->f10;p[2] = src->f14;p[3] = src->f18;
      ((Vec3_s28680*)((char*)p + 0x10))->ctor(src->v);
      *(int*)((char*)p + 0x24) = src->f30;
    }
    --n;
    d = (E34_s28680*)((char*)d + 0x34);
    p += 0xd;
  } while ((unsigned)n > 0);
}

struct SpVectorV {
    int* mpBegin; int* mpEnd; int* mpCapacity; int mAllocator[2];
    SpVectorV() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    SpVectorV(const SpVectorV& other);              // 0x00473460
    ~SpVectorV();
};
// @ 0x00f29330
E34_s28680* fn29330(E34_s28680* first, E34_s28680* last, E34_s28680* out) {
    if ((*(int*)&first) != (int)last) {
        int t1006 = (*(int*)&out) + 12;
        int t1007 = (*(int*)&first) + 12;
        do {
            if ((*(int*)&out) != 0) {
                *(float*)((char*)((*(int*)&out))) = (float)(*(float*)((char*)((*(int*)&first))));
                *(float*)((char*)t1006 - 8) = (float)(*(float*)((char*)t1007 - 8));
                *(float*)((char*)t1006 - 4) = (float)(*(float*)((char*)t1007 - 4));
                *(float*)t1006 = (float)(*(float*)t1007);
                *(float*)((char*)t1006 + 4) = (float)(*(float*)((char*)t1007 + 4));
                *(float*)((char*)t1006 + 8) = (float)(*(float*)((char*)t1007 + 8));
                *(float*)((char*)t1006 + 12) = (float)(*(float*)((char*)t1007 + 12));
                ((SpVectorV*)(t1006 + 16))->SpVectorV::SpVectorV(*(SpVectorV*)(t1007 + 16));
                *(int*)((char*)t1006 + 36) = *(int*)((char*)t1007 + 36);
            }
            (*(int*)&first) = (int)((*(int*)&first) + 52);
            t1007 = t1007 + 52;
            (*(int*)&out) = (int)((*(int*)&out) + 52);
            t1006 = t1006 + 52;
        } while ((*(int*)&first) != (int)last);
        return (E34_s28680*)(*(int*)&out);
    }
    return (E34_s28680*)((int)((*(int*)&out)));
}

// @ 0x00f293b0
void ObjB_s28680::fn293b0(short* p) {
  f27ac = 0;
  const wchar_t* q = (const wchar_t*)p;
  while (*q) ++q;
  int len = (int)(q - (const wchar_t*)p);
  s.Assign((const wchar_t*)p, (const wchar_t*)p + len);
}

extern "C" void __cdecl FUN_0056e2d0b_s28680(void* dst, const void* src);   // 0x0056e2d0 eastl::wstring copy ctor
struct WStrTmp16_s28680 {
  wchar_t* b; wchar_t* e; wchar_t* c; void* alloc;
  WStrTmp16_s28680();
  ~WStrTmp16_s28680() { if (((char*)c - (char*)b & ~1) > 2 && b) ::operator delete[](b); }
};
struct WStrKey16_s28680 {
  wchar_t* b; wchar_t* e; wchar_t* c; void* alloc;
  WStrKey16_s28680(const WStrTmp16_s28680& o) { ((void (__thiscall*)(void*, const void*))FUN_0056e2d0b_s28680)(this, &o); }
};

// @ 0x00f29410
char fn29410(ISer_s28680* ser, const char* name, int* list) {
  char ok = 1;
  if (list[0] != list[1]) {
    WStrKey16_s28680 key = name != 0 ? ((WStrTmp16_s28680 (__cdecl*)(const char*, int))FUN_0093c5a0_s28680)(name, -1) : WStrTmp16_s28680();
    ISer_s28680* volatile* sp = (ISer_s28680* volatile*)&ser;
    ISer_s28680* w = *sp;
    const wchar_t* nm = key.b;
    _ReadWriteBarrier();
    if (nm != key.e)
      w->s0(nm);
    else
      w->s0(L"list");
    char* it = (char*)list[0];
    char* end = (char*)list[1];
    for (; it != end; it += 0x44)
      ok = ok && (char)fn289d0_s28680(w, 0, (ObjD_s28680*)it) != 0;
    if (nm != key.e)
      w->s1(nm);
    else
      w->s1(L"list");
    if (((char*)key.c - (char*)nm & ~1) > 2 && nm)
      ::operator delete[]((void*)nm);
  }
  return ok;
}

// ---- 0x00f29560 .. 0x00f2a430: moved from match/slices/s00f29560/s00f29560.cpp
#include "write_container.h"
#include "EA/XML/XmlTextWriter.h"
#include "SP/EditorBaseHelpers.h"
__forceinline WStrTmp16_s28680::WStrTmp16_s28680() { b = 0; e = 0; c = 0; ((cWString*)this)->RangeInitialize(0); }
#include "SP/EditorAccessors.h"

namespace eastl_s29560 {
class allocator_s29560 { public: };
template <typename T, typename Alloc = allocator_s29560>
class basic_string_s29560 {
public:
    T* mpBegin; T* mpEnd; T* mpCapacity; Alloc mAlloc;
    basic_string_s29560() : mpBegin(0), mpEnd(0), mpCapacity(0) { ((cWString*)this)->RangeInitialize(0); }
    basic_string_s29560(const basic_string_s29560& x);        // 0x0056E2D0
    ~basic_string_s29560()
    {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin)
                ::operator delete[](mpBegin);
        }
    }
};
}
namespace EA_s29560 {
eastl_s29560::basic_string_s29560<wchar_t> ConvertToString16(const char* s, int len);  // 0x0093C5A0
}

struct ListUI_s29560 {
    virtual void BeginList(const wchar_t* label);
    virtual void EndList(const wchar_t* label);
};

template <class T> struct Vec2_s29560 { T* mpBegin; T* mpEnd; };
struct Info20_s29560        { unsigned int m0, m1, m2, m3, m4, m5, m6, m7; };
struct Rec4E0_s29560        { unsigned char mData[0x4E0]; };
struct Rec34_s29560         { unsigned char mData[0x34]; };
struct Rec188_s29560        { unsigned char mData[0x188]; };
struct Rec38_s29560         { unsigned char mData[0x38]; };
struct Rec534_s29560        { unsigned char mData[0x534]; };
struct Rec27E0_s29560       { unsigned char mData[0x27E0]; };

struct StreamObj_s29560 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void* GetRaw();
    virtual void v1c();
};
struct ISerialStream_s29560 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Done();
    virtual StreamObj_s29560* GetInner();
};
namespace EA_s29560 { namespace IO {
} }
extern "C" char g_015add00_s29560;                                                     // 0x015ADD00
struct cVarListSerializer_s29560 : SP::cVarListSerializer {
    __forceinline cVarListSerializer_s29560(void* object, void* fields, unsigned int signature)
        : SP::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature) {}
    __forceinline bool Serialize(ISerialStream_s29560* stream) { return SP::cVarListSerializer::Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
};
struct AnalysisInfoVec_s29560 {
    Info20_s29560* mpBegin; Info20_s29560* mpEnd; Info20_s29560* mpCapacity;
    void erase(Info20_s29560* first, Info20_s29560* last);                             // 0x00899420
    void resize(int count);                                                            // 0x00F281F0
    Info20_s29560* insert(Info20_s29560* pos, const Info20_s29560* value);             // 0x00C06C30
};

// @ 0x00f29560
void __cdecl DeserializeAnalysisInfos(ISerialStream_s29560* s, AnalysisInfoVec_s29560* v)
{
    v->erase(v->mpBegin, v->mpEnd);
    unsigned int count = 0;
    void* raw = s->GetInner()->GetRaw();
    EA::IO::ReadInt32((EA::IO::IStream *)raw, (int32_t *)&count, 1, 0);
    v->resize(count);
    for (unsigned int i = 0; i < count; ++i)
    {
        Info20_s29560 info;
        cVarListSerializer_s29560 ser(&info, &g_015add00_s29560, 0x1a80d26);
        ser.Serialize(s);
        if (v->mpEnd < v->mpCapacity)
        {
            Info20_s29560* const dst = v->mpEnd;
            v->mpEnd = dst + 1;
            if (dst)
                *dst = info;
        }
        else
            v->insert(v->mpEnd, &info);
    }
    s->Done();
}

struct PlacementTag_w08_s29560 {};
inline void* __cdecl operator new(unsigned int, void* p, PlacementTag_w08_s29560) { return p; }
struct BasicStringKey_w08_s29560 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; eastl_s29560::allocator_s29560 mAlloc;
    __forceinline BasicStringKey_w08_s29560(const eastl_s29560::basic_string_s29560<wchar_t>& x)
    {
        new (this, PlacementTag_w08_s29560()) eastl_s29560::basic_string_s29560<wchar_t>(x);
    }
};

// @ 0x00f29650
bool __cdecl PopulateAnalysisList(ListUI_s29560* ui, const char* name, Vec2_s29560<Info20_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Info20_s29560* it = v->mpBegin;
        Info20_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlObjectPtr(writer, 0, (int)it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00f297a0
bool __cdecl PopulateRec4E0List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec4E0_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec4E0_s29560* it = v->mpBegin;
        Rec4E0_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlScenarioClassAct(writer, 0, it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00f298f0
bool __cdecl PopulateRec34List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec34_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec34_s29560* it = v->mpBegin;
        Rec34_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlObjectPtr(writer, 0, (int)it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00f29a40
bool __cdecl PopulateRec188List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec188_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec188_s29560* it = v->mpBegin;
        Rec188_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlScenarioGoal(writer, 0, it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00f29b90
bool __cdecl PopulateRec38List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec38_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec38_s29560* it = v->mpBegin;
        Rec38_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlObjectPtr(writer, 0, (int)it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

struct Rec27E0Item {
    typedef ContainerWriter::AlignedRecord<0x27E0> Value;
    static bool Write(ContainerWriter::Writer* writer, const Value* record) { return Simulator::ToXmlScenarioClass(writer, 0, (void *)record); }
};

// @ 0x00f29ce0
namespace ContainerWriter {
template bool WriteVector<Map<unsigned, Rec27E0Item> >(Writer*, const char*, const Map<unsigned, Rec27E0Item>::Vector*);
}  // namespace ContainerWriter

// @ 0x00f29e30
bool __cdecl PopulateRec534List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec534_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec534_s29560* it = v->mpBegin;
        Rec534_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlScenarioAct(writer, 0, it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

// @ 0x00f29f80 ??$WriteContents@U?$List@U?$Object@U?$Record@$0CDE@@ContainerWriter@@@ContainerWriter@@@ContainerWriter@@U?$SlotTable@U?$Record@$0CDE@@ContainerWriter@@@2@@ContainerWriter@@YA_NPAUWriter@0@PBDPBU?$SlotTable@U?$Record@$0CDE@@ContainerWriter@@@0@@Z
namespace ContainerWriter {

// A table of slots, some of them unused: the first word of each slot has its state bits, and the table knows its first used slot.
template <class T>
struct Slot {
    unsigned mnIndex : 30;
    unsigned mbLast : 1;
    unsigned mbUnused : 1;
    T mValue;

    bool IsLast() const { return mbLast; }
    bool IsUnused() const { return mbUnused; }
};
template <class T>
struct SlotIterator {
    const Slot<T>* mpSlot;

    explicit SlotIterator(const Slot<T>* slot) : mpSlot(slot) {}
    void Increment()
    {
        do {
            const Slot<T>* const current = mpSlot;
            ++mpSlot;
            if (current->IsLast())
                break;
        } while (mpSlot->IsUnused());
    }
    bool operator!=(const SlotIterator& other) const { return other.mpSlot != mpSlot; }
    const T& operator*() const { return mpSlot->mValue; }
};
template <class T>
struct SlotTable {
    typedef SlotIterator<T> Iterator;
    enum { kNoSlot = 0x3fffffff };

    Slot<T>* mpBegin;       // +0x00
    Slot<T>* mpEnd;         // +0x04
    Slot<T>* mpCapacity;    // +0x08
    void* mpAllocator;      // +0x0c
    unsigned mnFirstFree;   // +0x10
    unsigned mnFirstUsed;   // +0x14

    bool Empty() const { return mnFirstUsed == kNoSlot; }
    Iterator Begin() const { return Iterator(mnFirstUsed < kNoSlot ? mpBegin + mnFirstUsed : mpEnd); }
    Iterator End() const { return Iterator(mpEnd); }
};

template bool WriteContents<List<Object<Record<0x234> > >, SlotTable<Record<0x234> > >(Writer*, const char*, const SlotTable<Record<0x234> >*);
}  // namespace ContainerWriter

// @ 0x00f2a100
namespace ContainerWriter {
template bool WriteVector<Set<TypedValue<Int32Type> > >(Writer*, const char*, const Set<TypedValue<Int32Type> >::Vector*);
}  // namespace ContainerWriter

// @ 0x00f2a250
bool __cdecl PopulateRec27E0List(ListUI_s29560* ui, const char* name, Vec2_s29560<Rec27E0_s29560>* v)
{
    bool ok = true;
    if (v->mpBegin != v->mpEnd)
    {
        BasicStringKey_w08_s29560 s = name ? EA_s29560::ConvertToString16(name, -1) : eastl_s29560::basic_string_s29560<wchar_t>();
        ListUI_s29560* writer = *(ListUI_s29560* volatile*)&ui;
        const wchar_t* nm = s.mpBegin;
        _ReadWriteBarrier();
        if (nm != s.mpEnd) writer->BeginList(nm); else writer->BeginList(L"list");
        Rec27E0_s29560* it = v->mpBegin;
        Rec27E0_s29560* const end = v->mpEnd;
        for (; it != end; ++it) ok = ok && Simulator::ToXmlScenarioClass(writer, 0, it);
        if (nm != s.mpEnd) writer->EndList(nm); else writer->EndList(L"list");
        if ((s.mpCapacity - nm) > 1 && nm) ::operator delete[]((void*)nm);
    }
    return ok;
}

struct Elem18_s29560 { unsigned int m0, m1, m2, m3, m4, m5; };
struct Vec18_s29560 {
    Elem18_s29560* mpBegin; Elem18_s29560* mpEnd; Elem18_s29560* mpCapacity;
    __forceinline void DoInsertSlow(Elem18_s29560* pos, const Elem18_s29560& value) { ((Vec18_s28680*)this)->DoInsertSlow((char*)pos, (char*)&value); }   // 0x00F29170
    Elem18_s29560* insert(Elem18_s29560* pos, const Elem18_s29560& value);
};

// @ 0x00f2a3a0
Elem18_s29560* Vec18_s29560::insert(Elem18_s29560* pos, const Elem18_s29560& value)
{    const int index = (int)(pos - mpBegin);
    Elem18_s29560* const p = mpEnd;
    if (pos == p && p != mpCapacity)
    {
        mpEnd = p + 1;
        if (p) *p = value;
    }
    else
        DoInsertSlow(pos, value);
    return mpBegin + index;}

struct Vec20B {
    unsigned int m0, m1, m2, m3, m4;
    Vec20B& operator=(const Vec20B& x);        // 0x00473500
};
struct Elem34_s29560 {
    float m0;
    unsigned int m1, m2, m3, m4, m5, m6;
    Vec20B mVec;
    unsigned int m7;
};

// @ 0x00f2a430
void __cdecl CopyElem34Range(Elem34_s29560* dst, Elem34_s29560* dstEnd, const Elem34_s29560* src)
{    if (dst != dstEnd)
    {
        const Vec20B* srcVec = &src->mVec;
        unsigned int* p = &dst->m4;
        do
        {
            dst->m0 = src->m0;
            p[-3] = src->m1; p[-2] = src->m2; p[-1] = src->m3;
            p[0] = src->m4; p[1] = src->m5; p[2] = src->m6;
            *(Vec20B*)(p + 3) = *srcVec;
            p[8] = src->m7;
            ++dst;
            p += 0x34 / 4;
        } while (dst != dstEnd);
    }}

// ---- 0x00f2a490 .. 0x00f2b340: moved from match/slices/s00f2a490/s00f2a490.cpp
struct Sub_s2a490 {                                       // 0x14-byte vector<Pod12>
    char d[0x14];
    __forceinline Sub_s2a490& operator=(const Sub_s2a490& other) { return (Sub_s2a490&)(*(Vec20B*)this = *(const Vec20B*)&other); }      // 0x00473500
};
struct Elem34_s2a490 {                                    // 0x34
    float f;
    struct Triple { int a, b, c; } t0, t1;
    Sub_s2a490 sub;                                       // +0x1c
    int tail;                                             // +0x30
};
struct BuildData_s2a490 {                                 // 0x38, scalar fields (no /GS buffer)
    int f00, f04, f08, f0c;
    int f10, f14, f18;
    bool f1c; bool pad1d, pad1e, pad1f;
    bool f20; bool pad21, pad22, pad23;
    int f24, f28, f2c;
    int f30, f34;
};

// @ 0x00f2a490
Elem34_s2a490* FUN_00f2a490(Elem34_s2a490* first, Elem34_s2a490* last, Elem34_s2a490* out)
{
    while (last != first)
        *--out = *--last;
    return out;
}

extern "C" {
}

namespace ContainerWriter {
// Names an asset by its resource key, or by its 64-bit id when it has one.
struct AssetReference {
    ResourceKey mKey;            // +0x00
    unsigned __int64 mID;        // +0x10
};
const unsigned __int64 kNoAssetID = 0xffffffffffffffffui64;
}  // namespace ContainerWriter

// @ 0x00f2a510
bool WriteAssetReference(ContainerWriter::Writer* writer, const char* name, const ContainerWriter::AssetReference* reference)
{
    using namespace ContainerWriter;
    if (reference != 0) {
        if (reference->mID == kNoAssetID && reference->mKey[0] == 0)
            return true;
        String title = name ? ConvertToString16(name, -1) : String(kSharedEmpty);
        bool ok = true;
        if (title.mpBegin != title.mpEnd)
            ok = ok && writer->BeginElement(title.mpBegin);
        else
            ok = ok && writer->BeginElement(L"asset");
        if (reference->mID != kNoAssetID)
            ok = ok && WriteTypedValue<Uint64Type>(writer, "ID", &reference->mID, L"uint64_t");
        else
            ok = ok && WriteTypedValue<KeyType>(writer, "key", &reference->mKey, L"EA::ResourceMan::Key");
        if (title.mpBegin != title.mpEnd)
            ok = ok && writer->EndElement(title.mpBegin);
        else
            ok = ok && writer->EndElement(L"asset");
        return ok;
    }
    return true;
}

unsigned char FUN_00ec6e70(int i);                        // SPEditors/_at_00ec0000.cpp
namespace EA { namespace Text { struct GlyphLayoutInfo; } }
template<class T> struct ResizableVec { T* erase(T* first, T* last); };   // UTFSpore_Win32/EATextTypesetter.cpp
struct E32;
struct V32  { void insert(E32* pos, E32* val); };         // SPGonzago/SPCreatureBase.cpp
struct V32B { void push_back(E32* val); };                // SPGonzago/SPCreatureBase.cpp
// One entry of a level's command list. A pair is (kind of thing, which one); -1 means unused.
struct TutCommand {
    int mStage, mTarget, mParam, mKind;
    int mSubject, mSubjectId;
    int mObject, mObjectId;
};
struct TutCommandList {
    TutCommand* mpBegin; TutCommand* mpEnd; TutCommand* mpCapacity;
    __forceinline void erase(TutCommand* first, TutCommand* last)
    {
        typedef EA::Text::GlyphLayoutInfo Elem;   // the linker folded this erase with the text one: both elements are 0x20 bytes
        ((ResizableVec<Elem>*)this)->erase((Elem*)first, (Elem*)last);
    }
    __forceinline void push_back(TutCommand& value) { ((V32B*)this)->push_back((E32*)&value); }
    __forceinline void PushInline(TutCommand& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) TutCommand(value);
        else
            ((V32*)this)->insert((E32*)mpEnd, (E32*)&value);
    }
};
struct TutCmds_s2a490 {                                    // 0x4e0, one per level
    char pad0[0x4a8];
    int mTribe;                                            // +0x4a8
    int mMode;                                             // +0x4ac
    int mSecondGoal;                                       // +0x4b0
    int mThirdGoal;                                        // +0x4b4
    int mFinalGoal;                                        // +0x4b8
    int mSubjectId, mObjectId, mFinalSubjectId;            // +0x4bc
    int pad4c8;
    TutCommandList mCommands;                              // +0x4cc
    int pad4d8[2];
    void Build_00f2a6a0(); TutCmds_s2a490* Build_00f2aac0();
};

// @ 0x00f2a6a0
// Fill the list of commands that one level of the tutorial goes through.
void TutCmds_s2a490::Build_00f2a6a0()
{
    mCommands.erase(mCommands.mpBegin, mCommands.mpEnd);
    bool flag = mFinalGoal == 1;
    TutCommand rec;
    rec.mObject = -1; rec.mObjectId = -1;
    switch (mMode) {
    case 2: case 4: case 5:
        rec.mStage = 2; rec.mTarget = 0; rec.mParam = -1; rec.mKind = 0; rec.mSubject = 0; rec.mSubjectId = -1; rec.mObject = -1; rec.mObjectId = -1;
        mCommands.PushInline(rec);
        if (mMode != 2) {
            rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1; rec.mKind = 0;
            if (flag) rec.mKind = 5;
            if (mMode == 4) rec.mKind = 8;
            if (mTribe != 1 && mTribe != 0) {
                const unsigned skip = mTribe - 1;
                for (unsigned i = 1; i <= 4; ++i)
                    if (i != skip && FUN_00ec6e70(i)) { rec.mSubject = 1; rec.mSubjectId = i; mCommands.push_back(rec); }
                rec.mSubject = 0; rec.mSubjectId = -1; mCommands.push_back(rec);
            } else { rec.mSubject = 0; rec.mSubjectId = -1; mCommands.push_back(rec); }
        }
        break;
    case 1:
        rec.mStage = 2; rec.mTarget = 0; rec.mParam = -1; rec.mKind = 9; rec.mSubject = -1; rec.mSubjectId = -1;
        mCommands.push_back(rec);
        break;
    }
    rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1;
    if (mMode == 2 || mMode == 1) { rec.mKind = 11; rec.mSubject = -1; rec.mSubjectId = -1; mCommands.PushInline(rec); }
    rec.mKind = 12; rec.mSubject = 0; rec.mSubjectId = -1; mCommands.PushInline(rec);
    if (mSecondGoal == 2) {
        rec.mSubject = -1; rec.mSubjectId = -1;
        rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1; rec.mKind = 3; mCommands.PushInline(rec);
    } else if (mSecondGoal == 3) {
        rec.mSubject = 2; rec.mSubjectId = this->mSubjectId;
        rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1; rec.mKind = 3; mCommands.PushInline(rec);
    }
    if (mThirdGoal == 2) {
        rec.mSubject = 0; rec.mSubjectId = -1; rec.mObject = 0; rec.mObjectId = -1;
        rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1; rec.mKind = 4; mCommands.PushInline(rec);
    } else if (mSecondGoal == 3) {
        rec.mSubject = 2; rec.mSubjectId = this->mSubjectId; rec.mObject = 2; rec.mObjectId = this->mObjectId;
        rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1; rec.mKind = 3; mCommands.PushInline(rec);
    }
    rec.mSubject = -1; rec.mSubjectId = -1; rec.mObject = -1; rec.mObjectId = -1; rec.mStage = 0; rec.mTarget = -1; rec.mParam = -1;
    switch (mFinalGoal) {
    case 1: rec.mKind = 1; break;
    case 4: rec.mKind = 2; break;
    case 6: rec.mKind = 10; break;
    case 5: rec.mKind = 7; rec.mSubject = 2; rec.mSubjectId = mFinalSubjectId; break;
    default: rec.mKind = 6; rec.mSubject = -1; rec.mSubjectId = -1; break;
    }
    mCommands.PushInline(rec);
}

extern const float g_16c8418_s2a490;   // 0x016c8418
extern const float g_16c841c_s2a490;   // 0x016c841c
extern const float g_16c8420_s2a490;   // 0x016c8420
extern const float g_15ada9c_s2a490;   // 0x015ada9c
extern const float g_15adaa0_s2a490;   // 0x015adaa0
extern const float g_15adaa4_s2a490;   // 0x015adaa4
extern const float g_15adaa8_s2a490;   // 0x015adaa8
extern "C" const float g_fHalf;   // 0x01471064 (0.5f)

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_015ada9c[];
extern "C" unsigned char g_015adaa0[];
extern "C" unsigned char g_015adaa4[];
extern "C" unsigned char g_015adaa8[];
extern "C" unsigned char g_016c8418[];
extern "C" unsigned char g_016c841c[];
extern "C" unsigned char g_016c8420[];
// @ 0x00f2aac0
__declspec(noinline) TutCmds_s2a490* TutCmds_s2a490::Build_00f2aac0()
{
    int t1001 = (int)this;
    *(int*)t1001 = (int)((-1));
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 4) = (float)(float)(*(float*)g_016c8418);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 8) = (float)(float)(*(float*)g_016c841c);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 12) = (float)(float)(*(float*)g_016c8420);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 16) = (float)(float)(*(float*)g_015ada9c);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 20) = (float)(float)(*(float*)g_015adaa0);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 24) = (float)(float)(*(float*)g_015adaa4);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 28) = (float)(float)(*(float*)g_015adaa8);
    float t1010 = (float)(1.0f);
    *(float*)((char*)t1001 + 32) = (float)t1010;
    *(float*)((char*)t1001 + 36) = (float)(float)(0.5f);
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 60) = 0;
    _ReadWriteBarrier();
    int t1012 = t1001 + 64;
    *(int*)((char*)t1001 + 40) = t1012;
    *(int*)((char*)t1001 + 44) = t1012;
    _ReadWriteBarrier();
    *(int*)((char*)t1001 + 48) = (t1012 + 416);
    *(float*)((char*)t1001 + 480) = (float)t1010;
    *(float*)((char*)t1001 + 484) = (float)t1010;
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 488) = (float)(float)(*(float*)g_016c8418);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 492) = (float)(float)(*(float*)g_016c841c);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 496) = (float)(float)(*(float*)g_016c8420);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 500) = (float)(float)(*(float*)g_015ada9c);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 504) = (float)(float)(*(float*)g_015adaa0);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 508) = (float)(float)(*(float*)g_015adaa4);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 512) = (float)(float)(*(float*)g_015adaa8);
    _ReadWriteBarrier();
    *(float*)((char*)t1001 + 516) = (float)t1010;
    *(unsigned char*)((char*)t1001 + 520) = (unsigned char)(0);
    *(unsigned char*)((char*)t1001 + 521) = (unsigned char)(0);
    *(int*)((char*)t1001 + 524) = 0;
    *(int*)((char*)t1001 + 528) = 0;
    *(int*)((char*)t1001 + 532) = 0;
    *(float*)((char*)t1001 + 544) = (float)(float)0;
    *(int*)((char*)t1001 + 548) = 0;
    *(int*)((char*)t1001 + 552) = (int)((-1));
    *(int*)((char*)t1001 + 556) = (int)((-1));
    *(int*)((char*)t1001 + 560) = (int)((-1));
    return (TutCmds_s2a490*)t1001;
}

struct ResKey_s2a490 { int mId, mType, mSub; };            // 0x0c
struct DeclareParam_s2a490 {                              // 0x18
    int mId; int mAssetData; int mSub; int mPad0c;
    unsigned __int64 mAssetId;
};
struct Pollinator_s2a490 { char pad0[0x58]; SP::Pollen::PollinatorAssetDirectory* mDirectory; };
struct S_005507a0 { void* f(); };
struct AssetMeta_s2a490 { __forceinline unsigned __int64* GetAssetID() { return (unsigned __int64*)((S_005507a0*)this)->f(); } }; // 0x005507a0
struct AutoRefCount { AutoRefCount* AsPPTypeParam(); };
struct AutoRef_s2a490 { void* mpObject; __forceinline AutoRef_s2a490* AsPPTypeParam() { return (AutoRef_s2a490*)((AutoRefCount*)this)->AsPPTypeParam(); } }; // 0x00a16f40
struct Triple_004e19a0;
struct TripleVector_004e19a0 { void push_back(const Triple_004e19a0& value); }; // SPTribeTool.cpp
struct DeclareVec_s2a490;
extern "C" {
extern "C" bool IsBakeableType(unsigned int, unsigned char) throw(...);
static __forceinline bool FUN_004bbe20(int assetData, int unused) throw() { return IsBakeableType(assetData, (unsigned char)unused); }
static __forceinline void* FUN_0067cb30() throw() { return Pollinator_0067cb30(); }
struct Unknown;
extern "C" void* __cdecl QueryB(Unknown** ref) throw(...);
static __forceinline void* FUN_00421f60(AutoRef_s2a490* ref) throw() { return QueryB((Unknown**)ref); }
}
struct ResourceManager_s2a490 {
    virtual void s00(); virtual void s04(); virtual void s08();
    virtual bool GetResource(const ResKey_s2a490& key, AutoRefCount* resource, int, int, int, int);  // +0x0c
};
struct ResourceRef_s2a490 : AutoRefCount {
    void* mpObject;
    struct Object { virtual void AddRef(); virtual void Release(); };
    ResourceRef_s2a490() { mpObject = 0; }
    ~ResourceRef_s2a490() { if (mpObject) ((Object*)mpObject)->Release(); }
};
static inline SP::Pollen::PollinatorAssetDirectory* Directory_s2a490() { return ((Pollinator_s2a490*)FUN_0067cb30())->mDirectory; }
typedef char (__thiscall* ResolveFn_s2a490)(void*, const ResKey_s2a490*, AutoRef_s2a490*, int, int, int, int);

// @ 0x00f2ac30
bool __cdecl FUN_00f2ac30(DeclareParam_s2a490* asset, int* outId, DeclareVec_s2a490* pending)
{
    bool resolved = true;
    unsigned __int64* const serverId = (unsigned __int64*)outId;
    if (asset->mId != 0)
        *serverId = (unsigned __int64)-1;
    if (FUN_004bbe20(asset->mAssetData, 0) && asset->mId != 0) {
        SP::Pollen::PollinatorAssetDirectory* const directory = Directory_s2a490();
        // The lookup frame holds the state, 64-bit id and resource key on 4-byte boundaries.
#pragma pack(push, 4)
        struct AssetLookup {
            int mode;
            unsigned __int64 serverId;
            ResKey_s2a490 key;
        } lookup;
#pragma pack(pop)
        if (directory->GetServerId(*(const EA::ResourceMan::Key*)asset, &lookup.serverId, 0)) {
            asset->mId = 0;
            *serverId = lookup.serverId;
        } else {
            lookup.mode = SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)asset);
            switch (lookup.mode) {
            case 0:
                break;
            case 1:
            case 2: {
                ResourceRef_s2a490 ref;
                ResKey_s2a490& key = lookup.key;
                key.mId = asset->mId;
                key.mType = 0x30bdee3;
                key.mSub = asset->mSub;
                bool found = false;
                if (((ResourceManager_s2a490*)SP::ResourceManager())->GetResource(key, ref.AsPPTypeParam(), 0, 0, 0, 0)) {
                    AssetMeta_s2a490* const meta = (AssetMeta_s2a490*)QueryB((Unknown**)&ref);
                    if (meta && *meta->GetAssetID() != (unsigned __int64)-1) {
                        asset->mId = 0;
                        *serverId = *meta->GetAssetID();
                        found = true;
                    }
                }
                if (found) {
                    resolved = true;
                    break;
                }
                if ((lookup.mode == 1 || lookup.mode == 2) && pending)
                    ((TripleVector_004e19a0*)pending)->push_back(*(const Triple_004e19a0*)asset);
                resolved = false;
                break;
            }
            default:
                resolved = false;
                break;
            }
        }
    }
    return resolved;
}

struct E38;
struct Vec38_s00f2_8680 { E38* erase(E38*, E38*); };
struct Vec38_s2a490 {
    BuildData_s2a490* mpBegin; BuildData_s2a490* mpEnd; BuildData_s2a490* mpCapacity;
    void resize(unsigned int n);
    __forceinline void insert(BuildData_s2a490* pos, unsigned int count, BuildData_s2a490* val) { ((Vec38_s28680*)this)->insert((char*)pos, count, (char*)val); }   // 0x00f28e40
    __forceinline BuildData_s2a490* erase(BuildData_s2a490* first, BuildData_s2a490* last) { return (BuildData_s2a490*)((Vec38_s00f2_8680*)this)->erase((E38*)first, (E38*)last); }       // 0x00f28dd0
    void reserve(int n);                                                            // 0x00f28280
    __forceinline void insertOne(void* pos, void* val) { ((Vec38_s28680*)this)->insertOne((char*)pos, (char*)val); }                                           // 0x00f29030
};

// @ 0x00f2ada0
void Vec38_s2a490::resize(unsigned int n)
{
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        BuildData_s2a490 tmp;
        tmp.f00 = 0; tmp.f04 = 0; tmp.f08 = 0; tmp.f0c = 0;
        tmp.f10 = -1; tmp.f14 = -1; tmp.f18 = -1;
        tmp.f1c = 0; tmp.f20 = 0;
        tmp.f24 = 0; tmp.f28 = 0; tmp.f2c = 0;
        tmp.f30 = -1; tmp.f34 = -1;
        insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), &tmp);
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

struct BuildRecord_s2a490 {
    char data[0x38];
    void Read(void* stream);                               // 0x00f257f0
};

struct il2c_vc0_s00f2ae60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
struct il2c_vc1_s00f2ae60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5();
    virtual int s6();
};
struct il2c_vc2_s00f2ae60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
};
// @ 0x00f2ae60
void FUN_00f2ae60(char* self, int* vec)
{
    int x8;
    ((Vec38_s00f2_8680*)vec)->erase((E38*)*(int*)vec, (E38*)*(int*)((char*)vec + 4));
    int t1013 = 0;
    il2c_vc0_s00f2ae60* __restrict rq1 = (il2c_vc0_s00f2ae60*)self;
    *(int*)&(x8) = t1013;
    int t1021 = (int)((il2c_vc1_s00f2ae60*)((int)rq1->s8()))->s6();
    EA::IO::ReadInt32((EA::IO::IStream *)t1021, (int *)(((int)((int)&x8))), 1, (int)t1013);
    ((Vec38*)vec)->reserve((unsigned int)x8);
    int t1051 = t1013;
    if ((unsigned int)x8 > t1013) {
        do {
            int v_l56[14];
            int t1034 = (-1);
            (v_l56[0]) = t1013;
            (v_l56[1]) = t1013;
            (v_l56[2]) = t1013;
            (v_l56[3]) = t1013;
            (v_l56[4]) = t1034;
            (v_l56[5]) = t1034;
            (v_l56[6]) = t1034;
            (*(unsigned char*)&v_l56[7]) = (unsigned char)((unsigned char)t1013);
            (*(unsigned char*)&v_l56[8]) = (unsigned char)((unsigned char)t1013);
            (v_l56[9]) = t1013;
            (v_l56[10]) = t1013;
            (v_l56[11]) = t1013;
            (v_l56[12]) = t1034;
            (v_l56[13]) = t1034;
            ((Obj*)&v_l56)->fn257f0((void *)self);
            int t1039 = *(int*)((char*)vec + 4);
            if ((unsigned int)t1039 < (unsigned int)*(int*)((char*)vec + 8)) {
                *(int*)((char*)vec + 4) = (int)(((int)(t1039 + 56)));
                if (t1039 != t1013) {
                    memcpy((void*)t1039, (const void*)(((int)&v_l56)), 56);
                }
            } else {
                ((Vec38_s28680*)vec)->insertOne((char*)t1039, (char*)&v_l56);
            }
            t1051 = t1051 + 1;
        } while ((unsigned int)t1051 < x8);
    }
    ((il2c_vc2_s00f2ae60*)self)->s7();
}

extern bool FUN_00f27990(int, int);                        // 0x00f27990
struct IntVec_s2a490 {
    unsigned int* mpBegin; unsigned int* mpEnd; unsigned int* mpCapacity;
    unsigned int mAllocator[2];
    IntVec_s2a490() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IntVec_s2a490() { if (mpBegin && mpBegin[-1]) ::operator delete[](mpBegin); }
    void reserve(int n);                                   // 0x00d01790
    void DoInsertKey4(unsigned int* pos, const unsigned int& value); // 0x00b96600
};

// @ 0x00f2af60
void FUN_00f2af60(int vec, int key, int* count, int arg4, char arg5)
{
    if ((*count <= 0 || arg5 == 0) && FUN_00f27990(key, arg4)) {
        if (vec) {
            IntVec_s2a490* v = (IntVec_s2a490*)vec;
            unsigned int value = (unsigned int)key;
            unsigned int* end = v->mpEnd;
            if (end < v->mpCapacity) {
                v->mpEnd = end + 1;
                if (end) {
                    *end = value;
                    ++*count;
                    return;
                }
            } else {
                v->DoInsertKey4(end, value);
            }
        }
        ++*count;
    }
}

extern int* FUN_00f27fc0(int, int, int*, int);             // 0x00f27fc0
struct TreeLike_s2a490 {
    int* mpBegin; int* mpEnd; char pad[0xc]; unsigned char mFlag;
    void insert(unsigned int* key, unsigned int* val);
};
static inline bool TreeKeyLess_s2a490(const unsigned int* a, const unsigned int* b)
{
    if (a[0] == b[0]) {
        if (a[2] == b[2]) return a[1] < b[1];
        return a[2] < b[2];
    }
    return a[0] < b[0];
}

// @ 0x00f2afc0
void TreeLike_s2a490::insert(unsigned int* key, unsigned int* val)
{
    int* end = mpEnd;
    bool less = false;
    if (key != (unsigned int*)end) less = TreeKeyLess_s2a490(val, key);
    int* pos = less
        ? (int*)FUN_00f27fc0((int)mpBegin, (int)key, (int*)val, mFlag)
        : (int*)FUN_00f27fc0((int)key, (int)end, (int*)val, mFlag);
    if (pos != end && !TreeKeyLess_s2a490(val, (unsigned int*)pos)) return;
    ((Vec18_s29560*)this)->insert((Elem18_s29560*)pos, *(const Elem18_s29560*)val);
}

struct BigObj_s2a490 {
    char pad0[0x130]; int mKey130; char pad1[0x44];
    BuildData_s2a490* begin178; BuildData_s2a490* end17c;
    char pad2[0x2a74]; char* begin2bf4; char* end2bf8;
    int collect(int vec, int key, int arg4);
    bool check();                                          // 0x00f2b340
};

struct MatchKey_s2a490 { char m_pad00[0x28]; };
struct MatchEntry_s2a490 { MatchKey_s2a490 m_key; char m_pad28[0x10]; };   // 0x38
struct MatchRow_s2a490 { char m_pad00[8]; MatchKey_s2a490 m_keys[3]; char m_pad80[0x27e8 - 0x80]; };

static inline void CheckCollectKey(IntVec_s2a490* v, int item, int* count, int key, char stopOnFirst)
{
    if ((*count <= 0 || stopOnFirst == 0) && FUN_00f27990(item, key)) {
        if (v) {
            int value = item;
            unsigned int* q = v->mpEnd;
            if (q < v->mpCapacity) {
                v->mpEnd = q + 1;
                if (q) *(int*)q = value;
            } else {
                v->DoInsertKey4(q, *(const unsigned int*)&value);
            }
        }
        ++*count;
    }
}

// @ 0x00f2b040
int BigObj_s2a490::collect(int vec, int key, int arg4)
{
    int count = 0;
    IntVec_s2a490* out = (IntVec_s2a490*)vec;
    if (out)
        out->reserve(((MatchRow_s2a490*)end2bf8 - (MatchRow_s2a490*)begin2bf4) * 3 +
                     ((MatchEntry_s2a490*)end17c - (MatchEntry_s2a490*)begin178) + 1);
    FUN_00f2af60(vec, (int)&mKey130, &count, key, (char)arg4);
    for (MatchEntry_s2a490* entry = (MatchEntry_s2a490*)begin178; entry != (MatchEntry_s2a490*)end17c; ++entry)
        CheckCollectKey(out, (int)entry, &count, key, (char)arg4);
    for (MatchRow_s2a490* row = (MatchRow_s2a490*)begin2bf4; row != (MatchRow_s2a490*)end2bf8; ++row) {
        const MatchKey_s2a490* const keys = row->m_keys;
        CheckCollectKey(out, (int)keys, &count, key, (char)arg4);
        CheckCollectKey(out, (int)(keys + 1), &count, key, (char)arg4);
        CheckCollectKey(out, (int)(keys + 2), &count, key, (char)arg4);
    }
    return count;
}

struct MatchObj_s2a490 {
    char pad0[0x130]; MatchKey_s2a490 m_own; char pad158[0x178 - 0x158];
    MatchEntry_s2a490* m_entries; MatchEntry_s2a490* m_entriesEnd;
    char pad180[0x2bf4 - 0x180]; MatchRow_s2a490* m_rows; MatchRow_s2a490* m_rowsEnd;
    bool any(void* key);
};

// @ 0x00f2b270
bool MatchObj_s2a490::any(void* key)
{
    int matches = 0;
    if (FUN_00f27990((int)&m_own, (int)key)) ++matches;
    for (MatchEntry_s2a490* entry = m_entries; entry != m_entriesEnd; ++entry) {
        if (matches <= 0 && FUN_00f27990((int)entry, (int)key)) ++matches;
    }
    for (MatchRow_s2a490* row = m_rows; row != m_rowsEnd; ++row) {
        const MatchKey_s2a490* const keys = row->m_keys;
        if (matches <= 0 && FUN_00f27990((int)keys, (int)key)) ++matches;
        if (matches <= 0 && FUN_00f27990((int)(keys + 1), (int)key)) ++matches;
        if (matches <= 0 && FUN_00f27990((int)(keys + 2), (int)key)) ++matches;
    }
    return matches != 0;
}

// @ 0x00f2b340
bool BigObj_s2a490::check()
{
    IntVec_s2a490 vec;
    collect((int)&vec, 0x30f0f, 0);
    unsigned int n = (unsigned int)(vec.mpEnd - vec.mpBegin);
    bool ok = true;
    for (unsigned int i = 0; i < n; ++i) {
        unsigned int e = vec.mpBegin[i];
        if (!FUN_00f2ac30((DeclareParam_s2a490*)e, (int*)(e + 0x10), 0))
            ok = fn259b0((int *)((void*)e), (void **)((int*)(e + 0xc))) && ok;
    }
    return ok;
}

// ---- 0x00f2b3d0 .. 0x00f2bcb0: moved from match/slices/s00f2b3d0/s00f2b3d0.cpp
void __cdecl SortKeys(struct T12* first, struct T12* last);                 // @ 0x4f6b70
struct T12 { unsigned int a, b, c; };
struct Ref_s2b3d0 {
    T12 key; unsigned int f0c;
    union { struct { unsigned int idLo, idHi; }; unsigned __int64 id; };
};
namespace mig_0066f9f0 { namespace port_006707a0 { struct Id { unsigned int lo, hi; }; }} using ::mig_0066f9f0::port_006707a0::Id;
struct PtrVec_s2b3d0 {
    Ref_s2b3d0** b; Ref_s2b3d0** e; Ref_s2b3d0** c; unsigned int mAllocator[2];
    PtrVec_s2b3d0() : b(0), e(0), c(0) {}
    unsigned int size() const { return (unsigned int)(e - b); }
    bool empty() const { return b == e; }
    ~PtrVec_s2b3d0() { if (b && ((int*)b)[-1] != 0) ::operator delete[](b); }
};
struct Vec12 { T12* erase(T12* first, T12* last); };
struct KeyVec_s2b3d0 {
    T12* b; T12* e; T12* c; unsigned int mAllocator[2];
    KeyVec_s2b3d0() : b(0), e(0), c(0) {}
    ~KeyVec_s2b3d0() { if (b && ((int*)b)[-1] != 0) ::operator delete[](b); }
    __declspec(noalias) void DoInsertValue(T12* pos, const T12* v);       // @ 0x4e3e10
    __forceinline T12* EraseAll(T12* first, T12* last) { return ((Vec12*)this)->erase(first, last); }     // @ 0x50f740
    __forceinline void push_back(const T12& k) {
        if (e < c) { T12* p = e; e = p + 1; if (p) { *p = k; } }
        else DoInsertValue(e, &k);
    }
    static inline T12* Copy(T12* first, T12* last, T12* result) {
        for (; first != last; ++first, ++result) *result = *first;
        return result;
    }
    static inline void Destruct(T12* first, T12* last) { for (; first != last; ++first) first->~T12(); }
    __forceinline T12* erase(T12* first, T12* last) {
        T12* const position = Copy(last, e, first);
        Destruct(position, e);
        e -= (last - first);
        return first;
    }
};
inline Id* CopyIds_s2b3d0(Id* first, Id* last, Id* result)
{
    return (Id*)memcpy(result, first, (unsigned)((unsigned)last - (unsigned)first)) + (last - first);
}
inline void DestroyIds_s2b3d0(Id* first, Id* last)
{
    for (; first != last; ++first) first->~Id();
}
namespace mig_0066f9f0 { namespace port_006707a0 { struct IdVector {
    Id* b; Id* e; Id* c;
    __declspec(noalias) void DoInsertValue(Id* pos, const Id* v);  // @ 0x4786e0
    __forceinline Id* erase(Id* first, Id* last)
    {
        Id* const position = CopyIds_s2b3d0(last, e, first);
        DestroyIds_s2b3d0(position, e);
        e -= (last - first);
        return first;
    }
}; }} using ::mig_0066f9f0::port_006707a0::IdVector;
namespace SP { namespace Audio { struct SoundVector { void VectorInsert(unsigned int*, const unsigned int*); }; } }
struct IntVec_s2b3d0 {
    int* b; int* e; int* c;
    __forceinline void DoInsertValue(int* pos, const int* v) { ((SP::Audio::SoundVector*)this)->VectorInsert((unsigned int*)pos, (const unsigned int*)v); }                     // @ 0xea9440
    __forceinline void erase(int* first, int* last) {
        memcpy(first, last, (unsigned)((char*)e - (char*)last));
        e -= (last - first);
    }
    __forceinline void insert_unique(const int& v) {
        int* pos = b; int n = (int)(e - b);
        while (n > 0) {
            int h = n >> 1;
            if (pos[h] < v) { pos = pos + h + 1; n = n + (-1 - h); }
            else n = h;
        }
        if (pos == e || v < *pos) {
            if (pos == e && e != c) { int* p = e; e = p + 1; if (p) *p = v; }
            else DoInsertValue(pos, &v);
        }
    }
};
struct Directory_s2b3d0 {
    __forceinline bool HasLocal(unsigned int lo, unsigned int hi) { return ((SP::Pollen::PollinatorAssetDirectory*)this)->IsPending(((unsigned __int64)hi << 32) | lo); }                // @ 0x54e740
    __forceinline bool GetLocalKey(unsigned int lo, unsigned int hi, T12* out) { return ((SP::Pollen::PollinatorAssetDirectory*)this)->GetLocalKey(((unsigned __int64)hi << 32) | lo, (EA::ResourceMan::Key*)out); } // @ 0x54e460
    __forceinline void Mark(unsigned int lo, unsigned int hi, bool flag) { ((SP::Pollen::PollinatorAssetDirectory*)this)->PurgeAssetById(((unsigned __int64)hi << 32) | lo, flag); }         // @ 0x54ed50
};
struct DirHolder_s2b3d0 { char pad[0x58]; Directory_s2b3d0* dir; };
__forceinline DirHolder_s2b3d0* GetDirHolder_s2b3d0() { return (DirHolder_s2b3d0*)Pollinator_0067cb30(); }
__declspec(noalias) bool __cdecl ResolveInPlace_s2b3d0(Ref_s2b3d0* r, unsigned int* f); // @ 0xf25a40
bool __cdecl ResolveId_s2b3d0(unsigned int lo, unsigned int hi, T12* out);
bool __cdecl ResolveId_s2b3d0(unsigned __int64 id, T12* out); // @ 0xf25930
void __cdecl SortIds_s2b3d0(Id* first, Id* last); // @ 0xec4f00
Id* __cdecl UniqueIds_s2b3d0(Id* first, Id* last); // @ 0x593ba0

struct PropBaseA22 {
    __declspec(noalias) void Collect(PtrVec_s2b3d0* out, unsigned int flags, int zero); // @ 0xf2b040
    bool sub_f2b3d0();
    void FUN_00f2b4f0(KeyVec_s2b3d0* out, unsigned int flags);
    void GetBufs(IdVector* out, unsigned int flags);
    void FUN_00f2b790();
    bool FUN_00f2bd50(void* stream, bool bPretty);
    bool FUN_00f2c070(KeyVec_s2b3d0* in, KeyVec_s2b3d0* out);
    bool FUN_00f2c330(bool stopOnFirst, KeyVec_s2b3d0* out);
    char pad[0x78];
    unsigned int mModelType;
};

__forceinline bool ResolveReference_s2b3d0(T12& key, unsigned __int64& id)
{
    bool found = true;
    if (id != (unsigned __int64)-1) {
        key.a = 0;
        if (id != (unsigned __int64)-1) {
            T12 resolved = { 0, 0, 0 };
            if (ResolveId_s2b3d0(id, &resolved)) {
                id = (unsigned __int64)-1;
                key = resolved;
            } else
                found = false;
        }
    }
    id = (unsigned __int64)-1;
    return found;
}

// @ 0x00f2b3d0
bool PropBaseA22::sub_f2b3d0()
{
    PtrVec_s2b3d0 v;
    Collect(&v, 0x30f0f, 0);
    bool ok = true;
    for (unsigned int i = 0, n = v.size(); i < n; i++) {
        Ref_s2b3d0* const r = v.b[i];
        if (r->f0c != 0)
            ok = ResolveInPlace_s2b3d0(r, &r->f0c) && ok;
        ok = ResolveReference_s2b3d0(r->key, r->id) && ok;
    }
    return ok;
}

// The sorted, unique keys of every reference Collect finds for flags; references that cannot be resolved are left out.
// @ 0x00f2b4f0
void PropBaseA22::FUN_00f2b4f0(KeyVec_s2b3d0* out, unsigned int flags)
{
    out->EraseAll(out->b, out->e);
    PtrVec_s2b3d0 refs;
    Collect(&refs, flags, 0);
    const unsigned int count = refs.size();
    for (unsigned int i = 0; i < count; i++) {
        const Ref_s2b3d0* const ref = refs.b[i];
        T12 key = ref->key;
        const unsigned __int64 id = ref->id;
        unsigned int remapID = ref->f0c;
        if (remapID != 0)
            fn25a40((AssetKey3*)&key, &remapID);
        bool found = true;
        if (id != (unsigned __int64)-1) {
            T12 resolved = { 0, 0, 0 };
            if (ResolveId_s2b3d0(id, &resolved))
                key = resolved;
            else
                found = false;
        }
        if (found && key.a != 0)
            out->push_back(key);
    }
    SortKeys(out->b, out->e);
    T12* const begin = out->b;
    T12* const end = out->e;
    out->erase((T12*)unique((EA::ResourceMan::Key*)begin, (EA::ResourceMan::Key*)end), end);
}

// @ 0x00f2b690
void PropBaseA22::GetBufs(IdVector* out, unsigned int flags)
{
    out->erase(out->b, out->e);
    PtrVec_s2b3d0 v;
    Collect(&v, flags, 0);
    const unsigned int n = (unsigned int)(v.e - v.b);
    for (unsigned int i = 0; i < n; i++) {
        const unsigned __int64& id = v.b[i]->id;
        if (id != (unsigned __int64)-1) {
            Id* const p = out->e;
            if (p < out->c) {
                out->e = p + 1;
                if (p) *p = (const Id&)id;
            } else
                out->DoInsertValue(p, (const Id*)&id);
        }
    }
    SortIds_s2b3d0(out->b, out->e);
    Id* const end = out->e;
    out->erase(UniqueIds_s2b3d0(out->b, end), end);
}

// @ 0x00f2b790
void PropBaseA22::FUN_00f2b790()
{
    struct Directory : Directory_s2b3d0 {
        __forceinline bool IsPending(const unsigned __int64& id) { return ((SP::Pollen::PollinatorAssetDirectory*)this)->IsPending(id); }
        __forceinline bool GetKey(const unsigned __int64& id, T12* out) { return ((SP::Pollen::PollinatorAssetDirectory*)this)->GetLocalKey(id, (EA::ResourceMan::Key*)out); }
        __forceinline void Purge(const unsigned __int64& id, bool flag) { ((SP::Pollen::PollinatorAssetDirectory*)this)->PurgeAssetById(id, flag); }
    };
    PtrVec_s2b3d0 v;
    Collect(&v, 0x20004, 0);
    if (!v.empty()) {
        for (unsigned int i = 0, n = v.size(); i < n; i++) {
            const Ref_s2b3d0* const r = v.b[i];
            if (r->id != (unsigned __int64)-1) {
                T12 key = { 0, 0, 0 };
                if (!((Directory*)GetDirHolder_s2b3d0()->dir)->IsPending(r->id)) {
                    if (((Directory*)GetDirHolder_s2b3d0()->dir)->GetKey(r->id, &key)) {
                        T12 other;
                        other.a = key.a;
                        other.b = 0x30bdee3;
                        other.c = key.c;
                        if (SP::ResourceManager()->GetResource(*(const EA::ResourceMan::Key*)&key, 0, 0, 0, 0, 0)
                            && !SP::ResourceManager()->GetResource(*(const EA::ResourceMan::Key*)&other, 0, 0, 0, 0, 0))
                            ((Directory*)GetDirHolder_s2b3d0()->dir)->Purge(r->id, true);
                    }
                }
            }
        }
    }
}

struct IStreamHandle_s2b3d0 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void* GetHandle();
};
struct IReader_s2b3d0 {
    virtual void _v0(); virtual void _v1(); virtual void _v2(); virtual void _v3();
    virtual void _v4(); virtual void _v5(); virtual void _v6();
    virtual void EndChunk();
    virtual IStreamHandle_s2b3d0* GetStream();
};

// @ 0x00f2b8d0
void FUN_00f2b8d0(IReader_s2b3d0* reader, IntVec_s2b3d0* out)
{
    out->erase(out->b, out->e);
    unsigned int count = 0;
    void* h0 = reader->GetStream()->GetHandle();
    EA::IO::ReadInt32((EA::IO::IStream *)h0, (int*)&count, 1, 0);
    for (unsigned int i = 0; i < count; i++) {
        int v;
        void* h1 = reader->GetStream()->GetHandle();
        EA::IO::ReadInt32((EA::IO::IStream *)h1, &v, 1, 0);
        reader->EndChunk();
        out->insert_unique(v);
    }
    reader->EndChunk();
}

struct KeyPair_s2b3d0 {
    T12 first; T12 second;
    KeyPair_s2b3d0(const T12& a, const T12& b) : first(a), second(b) {}
};
struct KeyMap_s2b3d0 {
    KeyPair_s2b3d0* b; KeyPair_s2b3d0* e; KeyPair_s2b3d0* c; char alloc[8]; bool flag;
    __declspec(noalias) KeyPair_s2b3d0* Insert(KeyPair_s2b3d0* pos, const KeyPair_s2b3d0* v); // @ 0xf2afc0
    __declspec(noalias) void Reserve(unsigned int n);                     // @ 0xf28140
    __declspec(noalias) T12* Lookup(const T12& k);
};
struct IAssetBrowser_s2b3d0 { bool Resolve(T12 key, T12* out, int mode, bool flag); }; // @ 0x646370
struct NamespaceHolder_s2b3d0 { char pad[0x44]; unsigned int f44; };
__forceinline NamespaceHolder_s2b3d0* GetNamespace_s2b3d0() { return (NamespaceHolder_s2b3d0*)GetImportExport(); }
inline bool KeyLess_s2b3d0(const T12& x, const T12& y)
{
    if (x.a != y.a) return x.a < y.a;
    if (x.c != y.c) return x.c < y.c;
    return x.b < y.b;
}
// The body is repeated here because the callers rely on what it leaves unchanged.
__declspec(noinline) inline KeyPair_s2b3d0* __cdecl LowerBound_s2b3d0(KeyPair_s2b3d0* first, KeyPair_s2b3d0* last, const T12* k, bool flag) // @ 0xf27fc0
{
    int n = (int)(last - first);
    while (n > 0) {
        const int half = n >> 1;
        KeyPair_s2b3d0* const mid = first + half;
        if (KeyLess_s2b3d0(mid->first, *k)) {
            first = mid + 1;
            n = n + (-1 - half);
        } else
            n = half;
    }
    return first;
}

// @ 0x00f2b9f0
T12* KeyMap_s2b3d0::Lookup(const T12& k)
{
    KeyPair_s2b3d0* end = e;
    KeyPair_s2b3d0* it = LowerBound_s2b3d0(b, end, &k, flag);
    if (it == end || KeyLess_s2b3d0(k, it->first)) {
        T12 v; v.a = 0; v.b = 0; v.c = 0;
        KeyPair_s2b3d0 p(k, v);
        it = Insert(it, &p);
    }
    return &it->second;
}

// @ 0x00f2ba80
struct IntSet_s2b3d0 : IntVec_s2b3d0 { void insert(const int* first, const int* last); };
void IntSet_s2b3d0::insert(const int* first, const int* last)
{
    for (; first != last; ++first) insert_unique(*first);
}

struct Vec_00f2bcb0_s2b3d0 {
    void* f18; void* f1c;
    void Nuke() {
        ((void(__thiscall*)(void*, void*, void*))&F_dfaf0)(this, f18, f1c);
        void* q = f18;
        if (q && ((int*)q)[-1] != 0) ::operator delete[](q);
    }
};
struct Big188_s2b3d0 {
    char pad0[0x18]; Vec_00f2bcb0_s2b3d0 v; char pad1[0x188 - 0x20];
};

// @ 0x00f2bcb0
char* FUN_00f2bcb0(Big188_s2b3d0* first, Big188_s2b3d0* last, char* out) {
    while (first != last) {
        first->v.Nuke();
        first = (Big188_s2b3d0*)((char*)first + 0x188);
        out += 0x188;
    }
    return out;
}

// ---- moved from match/slices/s00f2b3d0/s00f2b3d0.cpp (0x00f2bd50 .. 0x00f2c330)
struct WAlloc_s2b3d0 { char c; };
struct WString_s2b3d0 {
    wchar_t* b; wchar_t* e; wchar_t* c; WAlloc_s2b3d0 a;
    WString_s2b3d0(WAlloc_s2b3d0 al, const wchar_t* fmt, ...);           // @ 0x473020
    ~WString_s2b3d0() { if ((c - b) > 1 && b) ::operator delete[](b); }
};
struct XmlTextWriter_s2b3d0 {
    virtual void _v0(); virtual void _v1();
    virtual bool StartElement(const wchar_t* name);                      // +0x08
    virtual bool EndElement(const wchar_t* name);                        // +0x0c
    virtual void _v4(); virtual void _v5(); virtual void _v6(); virtual void _v7();
    virtual bool WriteText(const wchar_t* text);                         // +0x20
};
extern const void* PTR_FUN_0148c67c_s2b3d0;

struct ModelXmlSink_00f2bd50 {
    const void* mpVtbl;
    EA::XML::XmlTextWriter mWriter;                                     // +0x04
    ModelXmlSink_00f2bd50(bool bPretty) : mpVtbl(&PTR_FUN_0148c67c_s2b3d0), mWriter(bPretty, EA::XML::XmlTextWriter::kOutputEncodingUTF8) {}
    ~ModelXmlSink_00f2bd50() { mpVtbl = &PTR_FUN_0148c67c_s2b3d0; }
};
struct AssetIdVector_00f2bd50 {
    Id* mpBegin;
    Id* mpEnd;
    Id* mpCapacity;
    int mnAllocator[2];
    AssetIdVector_00f2bd50() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~AssetIdVector_00f2bd50()
    {
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
    }
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    const Id& operator[](unsigned int i) const { return mpBegin[i]; }
};

// @ 0x00f2bd50
bool PropBaseA22::FUN_00f2bd50(void* pStream, bool bPretty)
{
    ModelXmlSink_00f2bd50 sink(bPretty);
    sink.mWriter.SetOutputStream((EA::IO::IStream*)pStream, bPretty);
    bool ok = true;
    ok = ok && sink.mWriter.WriteXmlHeader();
    XmlTextWriter_s2b3d0& writer = (XmlTextWriter_s2b3d0&)sink.mWriter;
    WString_s2b3d0 typeText(WAlloc_s2b3d0(), L"0x%08x", mModelType);
    WString_s2b3d0 versionText(WAlloc_s2b3d0(), L"0x%08x", 0x11);
    ok = ok
        && writer.StartElement(L"sporemodel")
        && writer.StartElement(L"properties")
        && writer.StartElement(L"modeltype")
        && writer.WriteText(typeText.b)
        && writer.EndElement(L"modeltype")
        && writer.StartElement(L"version")
        && writer.WriteText(versionText.b)
        && writer.EndElement(L"version")
        && writer.EndElement(L"properties")
        && writer.StartElement(L"assets");
    {
        AssetIdVector_00f2bd50 ids;
        GetBufs((IdVector*)&ids, 0xf00);
        for (unsigned int i = 0, n = ids.size(); i < n; ++i) {
            ok = ok && writer.StartElement(L"asset");
            WString_s2b3d0 idText(WAlloc_s2b3d0(), L"%I64d", ids[i].lo, ids[i].hi);
            ok = ok && writer.WriteText(idText.b) && writer.EndElement(L"asset");
        }
    }
    ok = ok
        && writer.EndElement(L"assets")
        && Simulator::ToXmlScenarioResource(&sink, 0, this)
        && writer.EndElement(L"sporemodel");
    return ok;
}

struct KeyRange_s2b3d0 {                                   // eastl::pair of iterators
    KeyPair_s2b3d0* first;
    KeyPair_s2b3d0* second;
    KeyRange_s2b3d0(KeyPair_s2b3d0* a, KeyPair_s2b3d0* b) : first(a), second(b) {}
};
// eastl::vector_map::equal_range: the element with the key, or an empty range.
static __forceinline KeyRange_s2b3d0 EqualRange_s2b3d0(KeyMap_s2b3d0& map, const T12& key)
{
    KeyPair_s2b3d0* const lower = LowerBound_s2b3d0(map.b, map.e, &key, map.flag);
    if (lower == map.e || KeyLess_s2b3d0(key, lower->first))
        return KeyRange_s2b3d0(lower, lower);
    KeyPair_s2b3d0* upper = lower;
    return KeyRange_s2b3d0(lower, ++upper);
}

// @ 0x00f2c070
bool PropBaseA22::FUN_00f2c070(KeyVec_s2b3d0* in, KeyVec_s2b3d0* out)
{
    KeyMap_s2b3d0 map; map.b = 0; map.e = 0; map.c = 0;
    map.Reserve((unsigned int)(in->e - in->b));
    for (unsigned int i = 0; i < (unsigned int)(in->e - in->b); i++) {
        const T12& key = in->b[i];
        T12 res = { 0, 0, 0 };
        if (((IAssetBrowser_s2b3d0*)::SP::AssetBrowser())->Resolve(key, &res, -1, true)) {
            *map.Lookup(key) = res;
            if (out != 0)
                out->push_back(res);
        }
    }
    if (map.b == map.e) {
        if (map.b)
            ::operator delete[](map.b);
        return false;
    }
    {
        PtrVec_s2b3d0 refs;
        Collect(&refs, 0x30f0f, 0);
        for (unsigned int i = 0, count = refs.size(); i < count; i++) {
            Ref_s2b3d0* const ref = refs.b[i];
            T12 key = ref->key;
            unsigned int remapID = ref->f0c;
            const unsigned __int64 id = ref->id;
            if (remapID != 0)
                ResolveInPlace_s2b3d0((Ref_s2b3d0*)&key, &remapID);
            if (id != (unsigned __int64)-1) {
                T12 resolved = { 0, 0, 0 };
                if (!ResolveId_s2b3d0(id, &resolved))
                    continue;
                key = resolved;
            }
            if (key.a != 0) {
                const KeyRange_s2b3d0 found = EqualRange_s2b3d0(map, key);
                if (found.first != found.second) {
                    ref->key = found.first->second;
                    ref->f0c = GetNamespace_s2b3d0()->f44;
                    ref->id = (unsigned __int64)-1;
                }
            }
        }
    }
    if (map.b)
        ::operator delete[](map.b);
    return true;
}

// @ 0x00f2c330
bool PropBaseA22::FUN_00f2c330(bool stopOnFirst, KeyVec_s2b3d0* out)
{
    KeyVec_s2b3d0 keys;
    FUN_00f2b4f0(&keys, 2);
    unsigned int n = (unsigned int)(keys.e - keys.b);
    KeyVec_s2b3d0 sel;
    T12* p = keys.b;
    for (unsigned int i = 0; i < n; i++, p++) {
        if (SP::Pollen::GetAssetState(*(const EA::ResourceMan::Key*)p) == 2) {
            if (stopOnFirst) {
                if (sel.b && ((int*)sel.b)[-1] != 0) ::operator delete[](sel.b);
                if (keys.b && ((int*)keys.b)[-1] != 0) ::operator delete[](keys.b);
                return true;
            }
            sel.push_back(*p);
        }
    }
    bool r = FUN_00f2c070(&sel, out);
    if (sel.b && ((int*)sel.b)[-1] != 0) ::operator delete[](sel.b);
    if (keys.b && ((int*)keys.b)[-1] != 0) ::operator delete[](keys.b);
    return r;
}

// ---- moved from match/slices/s00f2c470/s00f2c470.cpp (0x00f2c470 .. 0x00f2d5e0)
typedef unsigned int uint_s2c470;

struct CS_s2c470 {                       // 0x3c bytes
    __forceinline void Ctor() { ((SP::cString*)this)->SP::cString::cString(); }                         // 0x6b5060
    __forceinline void Dtor() { ((SP::cString*)this)->~cString(); }                         // 0x6b5240
    __forceinline void* GetText() { return (void*)((const SP::cString*)this)->c_str(); }                     // 0x6b55c0
    unsigned int pad0[5];                // 0x00
    void* mTableId;                      // 0x14
    void* mInstanceId;                   // 0x18
    void* mPtr1c;                        // 0x1c
    unsigned int pad20;                  // 0x20
    void* mStr24;                        // 0x24
    void* mStr28;                        // 0x28
    void* mPtr2c;                        // 0x2c
    void* mPtr30;                        // 0x30
    void* mPtr34;                        // 0x34
    unsigned int f38;                    // 0x38
};

struct Sub_s2c470 { unsigned int pad[15]; };
struct Rec_s2c470 { int kind; Sub_s2c470 sub; int icon; };        // 0x44
struct Val_s2c470 { int kind; CS_s2c470 cs; int icon; };           // 0x44
struct TypeC_s00df_a5c0 { TypeC_s00df_a5c0* CopyCtor(const TypeC_s00df_a5c0*); };
struct SubOp_s2c470 { __forceinline void copyFrom(const void* p) { ((TypeC_s00df_a5c0*)this)->CopyCtor((const TypeC_s00df_a5c0*)p); } };             // 0xdfb280
struct ScenarioRecordVector_s2c470 {
    Rec_s2c470* begin; Rec_s2c470* end; Rec_s2c470* capacity;
    void Reserve(unsigned int count);                              // 0x00f2c5d0
    void DoInsertValue(Rec_s2c470* position, const Rec_s2c470& value); // 0x00f2c6a0
    void PushBack(const Rec_s2c470& value) {
        Rec_s2c470* slot = end;
        if (slot < capacity) {
            end = slot + 1;
            if (slot) {
                slot->kind = value.kind;
                ((SubOp_s2c470*)&slot->sub)->copyFrom(&value.sub);
                slot->icon = value.icon;
            }
        } else {
            DoInsertValue(slot, value);
        }
    }
};

struct Model_s004f_56f0; struct UIntVecOut;
extern "C" bool FUN_004f5720(Model_s004f_56f0* model, UIntVecOut* out) throw(...);
struct Elem44_s00f09d70;
Elem44_s00f09d70* FUN_00f09db0(Elem44_s00f09d70* first, Elem44_s00f09d70* last, Elem44_s00f09d70* out) throw();
static __forceinline void* FUN_00f09db0_s2c470(void* a, void* b, void* c) throw() { return FUN_00f09db0((Elem44_s00f09d70*)a, (Elem44_s00f09d70*)b, (Elem44_s00f09d70*)c); }
char* FUN_00f07bd0(char* first, char* last, char* out) throw();
static __forceinline void FUN_00f07bd0_s2c470(void* a, void* b, void* c) throw() { FUN_00f07bd0((char*)a, (char*)b, (char*)c); }
struct TypeD_s00df_a5c0 { TypeD_s00df_a5c0& Assign(const TypeD_s00df_a5c0&); };
static __forceinline void FUN_00dfb3c0_s2c470(void* self, void* src) throw() { ((TypeD_s00df_a5c0*)self)->Assign(*(const TypeD_s00df_a5c0*)src); }
struct Vec44_dfcb00 { Vec44_dfcb00& operator=(const Vec44_dfcb00&); };
static __forceinline void FUN_00dfcb00_s2c470(void* self, void* src) throw() { *(Vec44_dfcb00*)self = *(const Vec44_dfcb00*)src; }
static __forceinline char FUN_00f2bd50_s2c470(void* self, void* stream, int b) throw() { return ((PropBaseA22*)self)->FUN_00f2bd50(stream, b != 0); }
struct CStr { CStr* AssignFrom(CStr*); };
static __forceinline void FUN_00dfae00_s2c470(void* self, void* src) throw() { ((CStr*)self)->AssignFrom((CStr*)src); }
struct E44_s2d680 { char pad[0x44]; };
struct RecVec_s00f0ac40 {
    E44_s2d680* mpBegin; E44_s2d680* mpEnd; E44_s2d680* mpCapacity;
    int mPad0c; int mPad10; int mZero14;
    E44_s2d680 mBuf[5];
    void resize5(unsigned int n);                       // 0x00f0b390
};
static __forceinline void FUN_00f0b390_s2c470(void* self, int n) throw() { ((RecVec_s00f0ac40*)self)->resize5(n); }
extern "C" char  g_015adae0_s2c470;                                 // 0x015adae0
extern "C" char  g_015adf20_s2c470;                                 // 0x015adf20

typedef void  (__thiscall *TC1_s2c470)(void*, void*);
typedef void  (__thiscall *TC0_s2c470)(void*);
typedef void  (__thiscall *TC3v_s2c470)(void*, void*, void*);
typedef char  (__thiscall *TC1r_s2c470)(void*, void*);
typedef char  (__thiscall *TC2rc_s2c470)(void*, void*, int);
typedef void  (__thiscall *TC1i_s2c470)(void*, int);

struct VObj_s2c470 {
    virtual void s00();
    virtual void Release();
    virtual void s08();
    virtual VObj_s2c470* Query(unsigned int id);   // +0x0c
    virtual void s10();
    virtual void s14();
    virtual VObj_s2c470* V18();                    // +0x18
    virtual void s1c();
    virtual VObj_s2c470* V20();                    // +0x20
    virtual void s24();
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual int  V3c(int a);                       // +0x3c
    virtual void s40();
    virtual void s44();
    virtual bool V48(VObj_s2c470* p, int a);       // +0x48
    virtual void s4c();
    virtual void s50();
    virtual void s54();
    virtual void s58();
    virtual void s5c();
    virtual void s60();
    virtual void s64();
    virtual void s68();
    virtual void s6c();
    virtual void s70();
    virtual void s74();
    virtual void s78();
    virtual void s7c();
    virtual void s80();
    virtual void s84();
    virtual void s88();
    virtual void s8c();
    virtual void s90();
    virtual void s94();
    virtual bool V98(int a, int b);                // +0x98
};
struct ScenarioVersionView_s2c470 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38();
    virtual unsigned int GetVersion();             // +0x3c
};
struct cDataSerializationInfo_s2c470 {
    unsigned int mId; unsigned int mDataSize; bool mbSerialized;
    void* mpBinderContext; void* mpSerializer;
};
struct cVarListSerializer_s2c470 : SP::cVarListSerializer {
    __forceinline cVarListSerializer_s2c470(const void* object, void* fields, unsigned int signature)
        : SP::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature) {}
    __forceinline bool Serialize(void* stream) { return SP::cVarListSerializer::Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
};
static inline void DestroyScenarioValue_s2c470(Val_s2c470& value)
{
    if ((((int)((char*)value.cs.mPtr34 - (char*)value.cs.mPtr2c)) & ~1) > 2 && value.cs.mPtr2c)
        ::operator delete[](value.cs.mPtr2c);
    if ((((int)((char*)value.cs.mPtr1c - (char*)value.cs.mTableId)) & ~1) > 2 && value.cs.mTableId)
        ::operator delete[](value.cs.mTableId);
    value.cs.Dtor();
}
struct Ctx2c60_s2c470 { char pad[0x2c60]; };
void* __cdecl operator new(size_t size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
namespace EA { namespace IO {
class IStream_s0067_d550;
class StreamCompressionZLib_s0067_d550 : public IStream {
public:
    StreamCompressionZLib_s0067_d550(IStream_s0067_d550* output, int hint);  // 0x0067da60
    virtual bool SetCompressedFormat(int format);                            // +0x3c
    virtual bool SetBufferSize(unsigned int size);                           // +0x40
    virtual bool SetCompressionHint(int hint);                               // +0x44
    virtual bool SetOutputStream(IStream* output, int hint);                 // +0x48
    char mFields[0x2c];
};
} }
struct ScenarioSerializer_s2c470 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c(); virtual void s10(); virtual void s14();
    virtual EA::IO::IStream* GetStream();                                    // +0x18
};
struct ZLibStreamPtr_s2c470 {
    EA::IO::StreamCompressionZLib_s0067_d550* mpObject;
    ZLibStreamPtr_s2c470(EA::IO::StreamCompressionZLib_s0067_d550* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ZLibStreamPtr_s2c470() { mpObject->Release(); }
    EA::IO::StreamCompressionZLib_s0067_d550* operator->() const { return mpObject; }
};
struct ZLibStream_s2c470 { ZLibStream_s2c470* ctor(int a, int b); };                 // 0x0067da60
struct Man_s2c470 {
    virtual void s00(); virtual void Release(); virtual void s08();
    virtual void Q(void* a, void** b, int, int, int, int);          // +0x0c
};

struct ScenarioResourceRef {                            // AutoRefCount<Resource::IResource>
    VObj_s2c470* mpObject;
    ScenarioResourceRef() : mpObject(0) {}
    ~ScenarioResourceRef() { if (mpObject) mpObject->Release(); }
    void** AsPPTypeParam()
    {
        if (mpObject) {
            VObj_s2c470* const old = mpObject;
            mpObject = 0;
            old->Release();
        }
        return (void**)&mpObject;
    }
};

// Collects the ids of the parts that the scenario's creature models use.
// @ 0x00f2c470
void __fastcall FUN_00f2c470(Ctx2c60_s2c470* p)
{
    IntSet_s2b3d0& partIds = *(IntSet_s2b3d0*)((char*)p + 0x2c54);
    partIds.erase(partIds.b, partIds.e);

    IntVec_s2a490 modelPartIds;
    IntVec_s2a490 assets;
    ((BigObj_s2a490*)p)->collect((int)&assets, 7, 0);
    const unsigned int count = (unsigned int)(assets.mpEnd - assets.mpBegin);
    for (unsigned int i = 0; i < count; ++i) {
        const EA::ResourceMan::Key key = *(const EA::ResourceMan::Key*)assets.mpBegin[i];
        ScenarioResourceRef resource;
        ((Man_s2c470*)SP::ResourceManager())->Q((void*)&key, resource.AsPPTypeParam(), 0, 0, 0, 0);
        if (resource.mpObject) {
            VObj_s2c470* const model = resource.mpObject->Query(0x3c609f8);
            if (model) {
                FUN_004f5720((Model_s004f_56f0*)model, (UIntVecOut*)&modelPartIds);
                partIds.insert((const int*)modelPartIds.mpBegin, (const int*)modelPartIds.mpEnd);
            }
        }
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00f2c5d0
void __fastcall FUN_00f2c5d0(void* self, int edx, unsigned int n)
{
    int t1023;
    int t1004 = (int)self;
    if ((unsigned int)n > (unsigned int)((*(int*)((char*)t1004 + 8) - *(int*)t1004) / 68)) {
        if ((int)n != 0) {
            int t1017 = ((int)n * 16) + (int)n;
            int t1018 = t1017 + t1017;
            int t1019 = t1018 + t1018;
            t1023 = (int)operator new[]((unsigned int)t1019, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
        } else {
            t1023 = 0;
        }
        int t1026 = *(int*)((char*)t1004 + 4);
        int t1030 = *(int*)t1004;
        ((void(__cdecl*)(...))&FUN_00f09db0)(t1030, t1026, t1023);
        ((void(__cdecl*)(...))&FUN_00f07bd0)(t1030, t1026, t1023);
        int t1034 = *(int*)t1004;
        if (t1034 != 0) {
            if (*(int*)((char*)t1034 - 4) != 0) {
                operator delete[]((void *)t1034);
            }
        }
        int t1047 = (*(int*)((char*)t1004 + 4) - *(int*)t1004) / 68;
        *(int*)t1004 = t1023;
        *(int*)((char*)t1004 + 4) = (t1023 + (((t1047 * 16) + t1047) * 4));
        *(int*)((char*)t1004 + 8) = (t1023 + ((((int)n * 16) + (int)n) * 4));
    }
}

extern "C" unsigned char g_013ebb38[];
extern "C" unsigned char g_013f09b4[];
extern "C" void __cdecl FUN_00f47380(...);
extern "C" int __cdecl FUN_00f473a0(...);
struct il2c_m1_00f2c6a0 {
    __forceinline void f_s00f2c6a0() {
        int t1074;
        t1074 = (int)(*(int*)((char*)this));
        if (t1074 != (int)0) {
            if ((int)*(int*)((char*)(t1074) - 4) != (int)0) {
                operator delete[]((void *)t1074);
            }
        }
    }
};
// @ 0x00f2c6a0
void __fastcall FUN_00f2c6a0(void* self, int edx, Rec_s2c470* position, Rec_s2c470* val)
{
    int t1080, t1079, t1049, t1053, t1066, t1067, t1078;
    int t1004 = (int)self;
    int t1006 = *(int*)((char*)t1004 + 4);
    if (t1006 != *(int*)((char*)t1004 + 8)) {
        int t1009 = (int)val;
        if ((unsigned int)val >= (unsigned int)position) {
            if ((unsigned int)val < t1006) {
                t1009 = (int)val + 68;
            }
        }
        if (t1006 != 0) {
            char* il2c_t0 = (char*)t1006 - 68;
            *(int*)t1006 = (int)(((int)(*(int*)il2c_t0)));
            ((TypeC_s00df_a5c0*)(t1006 + 4))->CopyCtor((const TypeC_s00df_a5c0*)(t1006 + (-64)));
            *(int*)((char*)t1006 + 64) = (int)(((int)(*(int*)(il2c_t0 + 64))));
        }
        int t1017 = *(int*)((char*)t1004 + 4);
        CopyTaskRangeBack((char *)position, (char *)(t1017 + (-68)), (char *)t1017);
        ((TypeD_s00df_a5c0*)position)->Assign(*(const TypeD_s00df_a5c0*)t1009);
        *(int*)((char*)t1004 + 4) += 68;
        return;
    }
    int t1037 = (t1006 - *(int*)t1004) / 68;
    if (t1037 != 0) {
        t1080 = t1037 + t1037;
    } else {
        t1080 = 1;
    }
    if (t1080 != 0) {
        int t1041 = (t1080 * 16) + t1080;
        int t1042 = t1041 + t1041;
        int t1043 = t1042 + t1042;
        t1079 = (int)operator new[]((unsigned int)t1043, (char const *)g_013f09b4, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1079 = 0;
    }
    t1049 = *(int*)t1004;
    t1053 = (int)((int(__cdecl*)(...))&FUN_00f09db0)(t1049, position, t1079);
    ((void(__cdecl*)(...))&FUN_00f07bd0)(t1049, position, t1079);
    if (t1053 != 0) {
        *(int*)t1053 = (int)(((int)(*(int*)(char*)val)));
        ((TypeC_s00df_a5c0*)(t1053 + 4))->CopyCtor((const TypeC_s00df_a5c0*)((int)val + 4));
        *(int*)((char*)t1053 + 64) = (int)(((int)(*(int*)((char*)val + 64))));
    }
    t1067 = t1053 + 68;
    t1066 = *(int*)((char*)t1004 + 4);
    t1078 = (int)((int(__cdecl*)(...))&FUN_00f09db0)(position, t1066, t1067);
    ((void(__cdecl*)(...))&FUN_00f07bd0)(position, t1066, t1067);
    ((il2c_m1_00f2c6a0*)t1004)->f_s00f2c6a0();
    *(int*)t1004 = t1079;
    *(int*)((char*)t1004 + 4) = t1078;
    char* op1 = (char*)t1004 + 8;
    *(int*)op1 = (int)(((int)(t1079 + (((t1080 * 16) + t1080) * 4))));
}

// @ 0x00f2c810
bool __stdcall FUN_00f2c810(VObj_s2c470* a0, ScenarioSerializer_s2c470* a2, void* a1, int type)
{
    if (a0) {
        VObj_s2c470* const r = a0->Query(0xe742574a);
        if (r) {
            bool ok;
            if (type != 0x191c3c61 && type != 0xe22261b7) {
                ok = ((TC1r_s2c470)ScenarioResourceFile::WriteAddress())(r, a2->GetStream()) != 0;
            } else if (type == 0x191c3c61) {
                EA::IO::IStream* const stream = a2->GetStream();
                ok = FUN_00f2bd50_s2c470(r, stream, 1) && stream->Close();
            } else {
                ZLibStreamPtr_s2c470 zip(new ("Simulator", 0, 0, (const char*)0, 0) EA::IO::StreamCompressionZLib_s0067_d550(0, -1));
                ok = zip->SetCompressedFormat(1) && zip->SetOutputStream(a2->GetStream(), -1) && FUN_00f2bd50_s2c470(r, zip.mpObject, 0) && zip->Close();
            }
            return ok;
        }
    }
    return false;
}

// @ 0x00f2c950
void rd_00f2c950(VObj_s2c470* p, unsigned int* v)
{
    unsigned int b = v[0];
    unsigned int e = v[1];
    void* r = CopyAssignD((TypeD *)((void*)e), (TypeD *)((void*)e), (TypeD *)((void*)b));
    ((TC3v_s2c470)(void*)F_dfaf0)((void*)v, r, (void*)v[1]);
    v[1] -= ((int)(e - b) / 0x44) * 0x44;

    unsigned int count = 0;
    VObj_s2c470* s = p->V20();
    void* input = s->V18();
    EA::IO::ReadInt32((EA::IO::IStream *)input, (int32_t *)&count, 1, 0);
    reinterpret_cast<ScenarioRecordVector_s2c470*>(v)->Reserve(count);
    for (unsigned int i = 0; i < count; ++i) {
        Val_s2c470 val;
        val.kind = 0;
        val.cs.Ctor();
        val.cs.mTableId = gEmptyString16;
        val.cs.mInstanceId = gEmptyString16;
        val.cs.mPtr1c = (gEmptyString16 + 1);
        val.cs.mPtr2c = gEmptyString16;
        val.cs.mPtr30 = gEmptyString16;
        val.cs.mPtr34 = (gEmptyString16 + 1);
        val.cs.mStr24 = 0;
        val.cs.mStr28 = 0;
        val.icon = 0;
        cVarListSerializer_s2c470 serializer(&val, (void*)&g_015adae0_s2c470, 0x1a80d26);
        serializer.Serialize(p);
        Rec_s2c470* pos = (Rec_s2c470*)v[1];
        if (pos < (Rec_s2c470*)v[2]) {
            v[1] = (unsigned int)((char*)pos + 0x44);
            if (pos) {
                pos->kind = val.kind;
                ((SubOp_s2c470*)&pos->sub)->copyFrom(&val.cs);
                pos->icon = val.icon;
            }
        } else {
            reinterpret_cast<ScenarioRecordVector_s2c470*>(v)->DoInsertValue(pos, *(Rec_s2c470*)&val);
        }
        DestroyScenarioValue_s2c470(val);
    }
    p->s1c();
}

struct TypeB { TypeB* CopyCtorA(const TypeB*) throw(); };
struct E34_s2c470 {
    unsigned int w[7];
    unsigned int* mpVec;
    unsigned int w2[5];
    __forceinline E34_s2c470(const E34_s2c470& x) throw() { ((TypeB*)this)->CopyCtorA((const TypeB*)&x); }                       // 0x00dfb890
    ~E34_s2c470() { if (mpVec && ((int*)mpVec)[-1]) ::operator delete[](mpVec); }
};
struct E34Tag_s2c470 {};
struct E34It_s2c470 { E34_s2c470* p; E34It_s2c470() {} };
extern "C" E34It_s2c470 E34UninitCopy_s2c470(E34_s2c470* first, E34_s2c470* last, E34_s2c470* dest, E34Tag_s2c470); // 0x00dfbc80
extern "C" void E34UninitFillN_s2c470(E34_s2c470* dest, unsigned int n, const E34_s2c470& v, E34Tag_s2c470);        // 0x00f292c0
extern "C" E34_s2c470* E34CopyBackward_s2c470(E34_s2c470* first, E34_s2c470* last, E34_s2c470* dest);               // 0x00f2a490
extern "C" void E34Fill_s2c470(E34_s2c470* first, E34_s2c470* last, const E34_s2c470& v);                            // 0x00f2a430
extern "C" void E34RelocateCommit_s2c470(E34_s2c470* first, E34_s2c470* last, E34_s2c470* dest);                    // 0x00f28070
static inline E34_s2c470* E34Relocate_s2c470(E34_s2c470* first, E34_s2c470* last, E34_s2c470* dest)
{
    E34_s2c470* r = (E34_s2c470 *)(fn29330((E34_s28680 *)first, (E34_s28680 *)last, (E34_s28680 *)dest));
    E34RelocateCommit_s2c470(first, last, dest);
    return r;
}
struct Vec34_s2c470 {
    E34_s2c470* mBegin; E34_s2c470* mEnd; E34_s2c470* mCapacity;
    unsigned int size() const { return (unsigned int)(mEnd - mBegin); }
    void DoInsertValues(E34_s2c470* position, unsigned int n, const E34_s2c470& value);
    void DoErase(E34_s2c470* first, E34_s2c470* last);             // 0x00f2cb00
    void resize(unsigned int n, const E34_s2c470& value);
};

// @ 0x00f2cb50
void Vec34_s2c470::DoInsertValues(E34_s2c470* position, unsigned int n, const E34_s2c470& value)
{
    if (n <= (unsigned int)(mCapacity - mEnd)) {
        if (n > 0) {
            const E34_s2c470 temp = value;
            E34Tag_s2c470 tag;
            const unsigned int nExtra = (unsigned int)(mEnd - position);
            E34_s2c470* const pEnd = mEnd;
            if (n < nExtra) {
                E34UninitCopy_s2c470(pEnd - n, pEnd, pEnd, tag);
                mEnd += n;
                E34CopyBackward_s2c470(position, pEnd - n, pEnd);
                E34Fill_s2c470(position, position + n, temp);
            } else {
                E34UninitFillN_s2c470(pEnd, n - nExtra, temp, tag);
                mEnd += n - nExtra;
                E34UninitCopy_s2c470(position, pEnd, mEnd, tag);
                mEnd += nExtra;
                E34Fill_s2c470(position, pEnd, temp);
            }
        }
    } else {
        const unsigned int nPrevSize = (unsigned int)(mEnd - mBegin);
        E34Tag_s2c470 tag;
        const unsigned int nGrowSize = nPrevSize ? nPrevSize * 2 : 1;
        const unsigned int nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
        E34_s2c470* const pNewData = nNewSize ? (E34_s2c470*)operator new[](nNewSize * 0x34, "Simulator", 0, 0,
                                                 "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        E34_s2c470* pNewEnd = E34Relocate_s2c470(mBegin, position, pNewData);
        E34UninitFillN_s2c470(pNewEnd, n, value, tag);
        pNewEnd = E34Relocate_s2c470(position, mEnd, pNewEnd + n);
        if (mBegin && ((int*)mBegin)[-1]) ::operator delete[](mBegin);
        mBegin = pNewData;
        mEnd = pNewEnd;
        mCapacity = pNewData + nNewSize;
    }
}

struct FixedVec44_s2c470 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int pad0c[2];
    void* mpOverflow; char mBuffer[5][0x44];
    __forceinline FixedVec44_s2c470& assign(const FixedVec44_s2c470& o) { return (FixedVec44_s2c470&)(*(Vec44_dfcb00*)this = *(const Vec44_dfcb00*)&o); }         // 0x00dfcb00
    FixedVec44_s2c470(const FixedVec44_s2c470& o)
    {
        mpOverflow = 0;
        mpBegin = mBuffer[0];
        mpEnd = mBuffer[0];
        mpCapacity = mpBegin + sizeof(mBuffer);
        assign(o);
    }
};
struct Rec188_s2c470 {
    int a, b, c, d; char e; int f; FixedVec44_s2c470 mItems; int g;
};
inline void* operator new(unsigned int, Rec188_s2c470* p) { return p; }

// @ 0x00f2ced0
Rec188_s2c470* FUN_00f2ced0(Rec188_s2c470* first, Rec188_s2c470* last, Rec188_s2c470* out)
{
    for (; first != last; ++first, ++out)
        new (out) Rec188_s2c470(*first);
    return out;
}

static inline unsigned int ScenarioTextLength_s2c470(CS_s2c470* text)
{
    if (text->mStr28 && text->mStr24)
        return (unsigned int)wcslen((const wchar_t*)text->GetText());
    return (int)((char*)text->mInstanceId - (char*)text->mTableId) >> 1;
}

// @ 0x00f2d090
__declspec(noinline) char __fastcall FUN_00f2d090(char* p, int edx, VObj_s2c470* obj)
{
    cVarListSerializer_s2c470 serializer(p, (void*)&g_015adf20_s2c470, 0x1a80d26);
    char ret = serializer.Serialize(obj);
    unsigned int* u = (unsigned int*)p;
    CS_s2c470* text = (CS_s2c470*)(p + 0x448);
    if (ScenarioTextLength_s2c470(text) > 0)
        FUN_00dfae00_s2c470((void*)(u[1] + 4), text);
    if (reinterpret_cast<ScenarioVersionView_s2c470*>(obj)->GetVersion() <= 5) {
        int cnt = (int)(u[8 / 4] - u[4 / 4]) / 0x44;
        if ((int)cnt > 0) {
            unsigned int off = 0;
            unsigned int left = cnt;
            do {
                if (*(int*)((char*)u[1] + off) == 3) {
                    const Rec_s2c470& value = *(Rec_s2c470*)((char*)u[1] + off);
                    reinterpret_cast<ScenarioRecordVector_s2c470*>(p + 0x170)->PushBack(value);
                    Val_s2c470 val;
                    val.kind = 0;
                    val.cs.Ctor();
                    val.cs.mTableId = gEmptyString16;
                    val.cs.mInstanceId = gEmptyString16;
                    val.cs.mPtr1c = (gEmptyString16 + 1);
                    val.cs.mPtr2c = gEmptyString16;
                    val.cs.mPtr30 = gEmptyString16;
                    val.cs.mPtr34 = (gEmptyString16 + 1);
                    val.cs.mStr24 = 0;
                    val.cs.mStr28 = 0;
                    val.icon = 0;
                    FUN_00dfb3c0_s2c470((char*)u[1] + off, &val);
                    DestroyScenarioValue_s2c470(val);
                }
                off += 0x44;
            } while (--left);
        }
    }
    FUN_00f0b390_s2c470(p + 4, 5);
    FUN_00f0b390_s2c470(p + 0x170, 5);
    return ret;
}

struct ScenarioBuffer_00f2d260 {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    int mOverflow;
    int mPoolFlags;
    int mPool;
    char mData[0x2700];
    ScenarioBuffer_00f2d260() : mPool(0) { mpBegin = mData; mpEnd = mData; mpCapacity = mpBegin + 0x2700; }
};
struct ScenarioText_00f2d260 : public CS_s2c470 {
    ScenarioText_00f2d260()
    {
        Ctor();
        mTableId = gEmptyString16;
        mInstanceId = gEmptyString16;
        _ReadWriteBarrier();
        mPtr1c = (gEmptyString16 + 1);
        mStr24 = 0;
        mStr28 = 0;
        mPtr2c = gEmptyString16;
        mPtr30 = gEmptyString16;
        mPtr34 = (gEmptyString16 + 1);
    }
};
struct BigObj_s2c470 {
    int f000, f004, f008, f00c, f010, f014, f018;
    bool f01c; char _p1[3];
    bool f020; char _p2[3];
    int f024, f028, f02c, f030, f034, f038, f03c, f040;
    bool f044; char _p3[3];
    int f048; int _pad4c;
    int f050, f054, f058, f05c, f060, f064, f068;
    bool f06c; char _p4[3];
    ScenarioBuffer_00f2d260 mBuffer;
    ScenarioText_00f2d260 cs;
    int f27c4, f27c8, f27cc;
    int f27d0, f27d4, f27d8, f27dc;
    BigObj_s2c470();
};

// @ 0x00f2d260
__declspec(noinline) BigObj_s2c470::BigObj_s2c470()
    : f000(0), f004(0), f008(0), f00c(0), f010(-1), f014(-1), f018(-1), f01c(false), f020(true),
      f024(0), f028(0), f02c(0), f030(0), f034(0), f038(-1), f03c(-1), f040(-1), f044(false), f048(0),
      f050(0), f054(0), f058(0), f05c(0), f060(-1), f064(-1), f068(-1), f06c(false),
      f27c4(0), f27c8(0), f27cc(0)
{
    _ReadWriteBarrier();
    f27d0 = -1;
    f27d8 = -1;
    f27dc = -1;
}

struct SmallObj_s2c470 {
    CS_s2c470 a; CS_s2c470 b;
    int f078; char f07c; char _p[3];
    int f080; void* f084; void* f088; void* f08c;
    int f090, f094, f098;
    char buf[0x498];
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_01667bac[];
extern "C" unsigned char g_01667bae[];
// @ 0x00f2d330
__declspec(noinline) SmallObj_s2c470* __fastcall FUN_00f2d330(SmallObj_s2c470* p)
{
    int t1005 = (int)p;
    ((SP::cString*)p)->SP::cString::cString();
    *(int*)((char*)t1005 + 20) = (int)g_01667bac;
    *(int*)((char*)t1005 + 24) = (int)g_01667bac;
    _ReadWriteBarrier();
    *(int*)((char*)t1005 + 28) = (int)g_01667bae;
    _ReadWriteBarrier();
    *(int*)((char*)t1005 + 36) = 0;
    *(int*)((char*)t1005 + 40) = 0;
    _ReadWriteBarrier();
    int t1012 = t1005 + 60;
    *(int*)((char*)t1005 + 44) = (int)g_01667bac;
    *(int*)((char*)t1005 + 48) = (int)g_01667bac;
    *(int*)((char*)t1005 + 52) = (int)g_01667bae;
    ((SP::cString*)t1012)->SP::cString::cString();
    *(int*)((char*)t1012 + 20) = (int)g_01667bac;
    *(int*)((char*)t1012 + 24) = (int)g_01667bac;
    _ReadWriteBarrier();
    *(int*)((char*)t1012 + 28) = (int)g_01667bae;
    *(int*)((char*)t1012 + 36) = 0;
    *(int*)((char*)t1012 + 40) = 0;
    *(int*)((char*)t1012 + 52) = (int)g_01667bae;
    *(int*)((char*)t1012 + 44) = (int)g_01667bac;
    *(int*)((char*)t1012 + 48) = (int)g_01667bac;
    p->f080 = 0;
    p->f078 = (int)((-1));
    p->f07c = 1;
    _ReadWriteBarrier();
    int t1018 = t1005 + 156;
    *(int*)&p->f084 = t1018;
    *(int*)&p->f088 = t1018;
    _ReadWriteBarrier();
    *(int*)&p->f08c = (t1018 + 1176);
    p->f098 = 0;
    return (SmallObj_s2c470*)t1005;
}

// @ 0x00f2d3d0
void Vec34_s2c470::resize(unsigned int n, const E34_s2c470& value)
{
    if (n > size()) {
        DoInsertValues(mEnd, n - size(), value);
    } else {
        DoErase(mBegin + n, mEnd);
    }
}

struct UI2 { void* F_e170(int*); UI2(const UI2&); };
struct Big238_s2c470 { int tag; char rest[0x234]; };

// @ 0x00f2d5e0
Big238_s2c470* FUN_00f2d5e0(Big238_s2c470* p, Big238_s2c470* e, Big238_s2c470* out)
{
    if (p != e) {
        do {
            if (out) {
                out->tag = p->tag;
                unsigned int u = (unsigned int)p->tag;
                bool bNeg = ((u >> 31) & 1) != 0;
                if (bNeg) {
                } else if ((char*)out + 4 != 0) {
                    ((UI2*)out->rest)->UI2::UI2(*(const UI2*)p->rest);
                }
            }
            p = (Big238_s2c470*)((char*)p + 0x238);
            out = (Big238_s2c470*)((char*)out + 0x238);
        } while (p != e);
    }
    return out;
}

// @ 0x00f2cfa0
char* FUN_00f2cfa0(char* first, char* last, char* out)
{
    if (last != first) {
        do {
            last -= 0x188;
            out -= 0x188;
            *(int*)(out + 0x00) = *(int*)(last + 0x00);
            *(int*)(out + 0x04) = *(int*)(last + 0x04);
            *(int*)(out + 0x08) = *(int*)(last + 0x08);
            *(int*)(out + 0x0c) = *(int*)(last + 0x0c);
            *(char*)(out + 0x10) = *(char*)(last + 0x10);
            *(int*)(out + 0x14) = *(int*)(last + 0x14);
            FUN_00dfcb00_s2c470(out + 0x18, last + 0x18);
            *(int*)(out + 0x184) = *(int*)(last + 0x184);
        } while (last != first);
    }
    return out;
}

// ---- moved from match/slices/s00f2d430/s00f2d430.cpp (0x00f2d430)
__forceinline void Vec3_s28680::ctor(const Vec3_s28680& other) { ((SpVectorV*)this)->SpVectorV::SpVectorV(*(const SpVectorV*)&other); }
inline SpVectorV::~SpVectorV() { if (mpBegin != 0 && mpBegin[-1] != 0) ::operator delete[](mpBegin); }
struct Record_s2d430 {
    float mValues0, mValues1, mValues2, mValues3, mValues4, mValues5, mValues6;
    SpVectorV mKeys;
    int mFlags;
    Record_s2d430() : mValues0(0), mValues1(0), mValues2(0), mValues3(0), mValues4(0), mValues5(0), mValues6(0), mFlags(0) {}
    Record_s2d430(const Record_s2d430& o)
        : mValues0(o.mValues0), mValues1(o.mValues1), mValues2(o.mValues2), mValues3(o.mValues3), mValues4(o.mValues4),
          mValues5(o.mValues5), mValues6(o.mValues6), mKeys(o.mKeys), mFlags(o.mFlags) {}
};
void* CopyRangeB(void*, void*, void*);
__forceinline Record_s2d430* CopyRecords_s2d430(Record_s2d430* first, Record_s2d430* last, Record_s2d430* result) { return (Record_s2d430*)CopyRangeB(first, last, result); }
struct RecordVector_s2d430 {
    Record_s2d430* mpBegin; Record_s2d430* mpEnd; Record_s2d430* mpCapacity;
    void DoDestroyValues(Record_s2d430* first, Record_s2d430* last);    // 0x00dfb850
    void DoInsertValue(Record_s2d430* position, const Record_s2d430& value); // 0x00f2cd50
    void reserve(unsigned int n);                                        // 0x00f2bb10
    void erase(Record_s2d430* first, Record_s2d430* last)
    {
        Record_s2d430* const position = CopyRecords_s2d430(last, mpEnd, first);
        DoDestroyValues(position, mpEnd);
        mpEnd -= (last - first);
    }
    void clear() { erase(mpBegin, mpEnd); }
    void push_back(const Record_s2d430& value)
    {
        if (mpEnd < mpCapacity)
            ::new(mpEnd++) Record_s2d430(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct StreamSource_s2d430 { virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual EA::IO::IStream* GetStream(); };
struct SerializerStream_s2d430 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void EndRead();                                             // +0x1c
    virtual StreamSource_s2d430* GetSource();                           // +0x20
};
struct ClassSerializer_s2d430 : SP::cVarListSerializer {
    __forceinline ClassSerializer_s2d430(void* object, const void* fields, int signature)
        : SP::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature) {}
    __forceinline void Read(SerializerStream_s2d430* stream) { SP::cVarListSerializer::Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
};
extern "C" const char g_015aee68_s2d430[];                               // 0x015aee68

// @ 0x00f2d430
void __cdecl ReadRecords(SerializerStream_s2d430* stream, RecordVector_s2d430* records)
{
    records->clear();
    unsigned int count = 0;
    EA::IO::IStream* input = stream->GetSource()->GetStream(); EA::IO::ReadInt32(input, (int32_t *)&count, 1, 0);
    records->reserve(count);
    for (unsigned int i = 0; i < count; i++) {
        Record_s2d430 record;
        ClassSerializer_s2d430 serializer(&record, g_015aee68_s2d430, 0x1a80d26);
        serializer.Read(stream);
        records->push_back(record);
    }
    stream->EndRead();
}

// ---- moved from match/slices/s00f2ecd0/s00f2ecd0.cpp (0x00f2ecd0)
struct S_00dfe9a0; S_00dfe9a0* FUN_00dfe9a0(S_00dfe9a0*, S_00dfe9a0*, S_00dfe9a0*);   // 0x00dfe9a0
void __stdcall d300(int*, int*);                                                       // 0x00dfd300

// @ 0x00f2ecd0
extern "C" int __fastcall FUN_00f2ecd0(char* self, int edx_unused)
{
    int t1003;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1015;
    int t1023;
    int t1024;
    int t1025;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003)));
    t1006 = (int)(*(int*)((char*)(t1003) + 4));
    t1009 = (int)((int(__cdecl*)(unsigned int, unsigned int, unsigned int))&FUN_00dfe9a0)((unsigned int)(t1006), (unsigned int)(t1006), (unsigned int)(t1004));
    t1010 = (int)(*(int*)((char*)(t1003) + 4));
    t1011 = (int)(t1003);
    ((void(__thiscall*)(void*, unsigned int, unsigned int))&d300)((void*)t1011, (unsigned int)(t1009), (unsigned int)(t1010));
    t1015 = (int)(t1006 - t1004);
    t1023 = (int)(t1015 / (int)(-568));
    t1024 = (int)(t1023 * (int)568);
    *(int*)((char*)(t1003) + 4) += t1024;
    t1025 = (int)((int)1073741823);
    *(int*)((char*)(t1003) + 20) = (int)(t1025);
    *(int*)((char*)(t1003) + 24) = (int)(t1025);
    return (int)(t1025);
}

// ---- moved from match/slices/s00f2d680/s00f2d680.cpp (0x00f2d680 .. 0x00f2e5d0)

static inline void SetVector(cSPVector3& v, float x, float y, float z) { v.x = x; v.y = y; v.z = z; }
struct ScenarioString_s2d680 : eastl::basic_string<wchar_t, eastl::allocator> {
    ScenarioString_s2d680() { mpBegin = gEmptyString16; mpEnd = gEmptyString16; mpCapacity = gEmptyString16 + 1; }
};
struct ScenarioText_s2d680 {
    SP::cString mString;
    ScenarioString_s2d680 mSource;
    unsigned int mTableId, mInstanceId;
    ScenarioString_s2d680 mText;
    ScenarioText_s2d680() : mTableId(0), mInstanceId(0) {}
};
struct ScenarioRecords_s2d680 : RecVec_s00f0ac40 {
    ScenarioRecords_s2d680() { Init(); }
    ScenarioRecords_s2d680(int count) { Init(); resize5(count); }
    void Init() { mZero14 = 0; mpBegin = mBuf; mpEnd = mpBegin; mpCapacity = mpBegin + 5; }
};
struct E4e0_s2d680 {
    bool mFlag0, mFlag1, mFlag2;
    ScenarioRecords_s2d680 mRecords;
    ScenarioRecords_s2d680 mRecords170;
    ScenarioRecords_s2d680 mRecords2dc;
    ScenarioText_s2d680 mText;
    float mField484, mField488;
    cSPVector3 mScale;
    cSPVector3 mSize;
    int mField4a4, mField4a8, mField4ac, mField4b0, mField4b4, mField4b8, mField4bc, mField4c0, mField4c4;
    bool mField4c8;
    int mField4cc, mField4d0, mField4d4, mField4d8, mField4dc;
    E4e0_s2d680();
    ~E4e0_s2d680();                         // 0x00dfbba0
    void CopyCtor(const E4e0_s2d680& src);     // 0x00dfd080
    void Assign(const E4e0_s2d680& src);       // 0x00dfcce0
    __forceinline void Serialize(void* reader) { ((void(__thiscall*)(void*, void*))&FUN_00f2d090)(this, reader); }
};
E4e0_s2d680* __cdecl CopyRange4e0_s2d680(E4e0_s2d680* first, E4e0_s2d680* last, E4e0_s2d680* dst); // 0x00f2ce90
void  __cdecl DestroyRange4e0_s2d680(E4e0_s2d680* first, E4e0_s2d680* last, E4e0_s2d680* dst);      // 0x00f2bc70
void  __cdecl MoveBackward4e0_s2d680(E4e0_s2d680* first, E4e0_s2d680* last, E4e0_s2d680* dst);      // 0x00f2cf60

// @ 0x00f2d680
E4e0_s2d680::E4e0_s2d680()
    : mFlag0(true), mFlag1(false), mFlag2(false), mRecords(5), mRecords170(5),
      mField484(50.0f), mField488(20.0f),
      mScale(1.0f, 1.0f, 1.0f),
      mField4a4(-1), mField4a8(0), mField4ac(0), mField4b0(0), mField4b4(0), mField4b8(0), mField4bc(-1), mField4c0(-1), mField4c4(-1), mField4c8(false)
{
    SetVector(mSize, 10.0f, 10.0f, 10.0f);
    mField4cc = 0; mField4d0 = 0; mField4d4 = 0;
}

struct Vec4e0_s2d680 {
    E4e0_s2d680* mpBegin; E4e0_s2d680* mpEnd; E4e0_s2d680* mpCapacity;
    void set_capacity(unsigned int n);
    void Clear(E4e0_s2d680* begin, E4e0_s2d680* end);            // 0x00f2dd70
    void Insert(E4e0_s2d680* position, const E4e0_s2d680& value);
};
struct IStreamOwner_s2d680 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14();
    virtual void* GetStream();                                  // +0x18
    virtual void Finish();                                      // +0x1c
    virtual void* GetChild();                                   // +0x20
};

// @ 0x00f2dbe0
void Vec4e0_s2d680::set_capacity(unsigned int n)
{
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        E4e0_s2d680* pNewData = n ? (E4e0_s2d680*)operator new[](n * 0x4e0, "Simulator", 0, 0,
                                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        E4e0_s2d680* pOldEnd = mpEnd;
        E4e0_s2d680* pOldBegin = mpBegin;
        CopyRange4e0_s2d680(pOldBegin, pOldEnd, pNewData);
        DestroyRange4e0_s2d680(pOldBegin, pOldEnd, pNewData);
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = pNewData + n;
    }
}

// @ 0x00f2df80
struct Helper1_s00f2df80 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                ::operator delete[]((void*)(t1064));
            }
        }
    }
};

void Vec4e0_s2d680::Insert(E4e0_s2d680* position, const E4e0_s2d680& value)
{
    char* self = (char*)this;
    int a4 = (int)position;
    int a8 = (int)&value;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1072;
    int t1071;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)1248);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-1248));
            ((E4e0_s2d680*)(t1004))->CopyCtor(*(const E4e0_s2d680*)((t1009)));
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-1248));
        ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&MoveBackward4e0_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((E4e0_s2d680*)(t1018))->Assign(*(const E4e0_s2d680*)((t1008)));
        *(int*)((char*)(t1003) + 4) += (int)1248;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)1248);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)1248);
        t1070 = (int)operator new[]((unsigned int)(t1035), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&CopyRange4e0_s2d680)((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    t1047 = (int)(t1043);
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&DestroyRange4e0_s2d680)((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        ((E4e0_s2d680*)(t1052))->CopyCtor(*(const E4e0_s2d680*)(((int)(a8))));
    }
    t1057 = (int)(t1047 + (int)1248);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&CopyRange4e0_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&DestroyRange4e0_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((Helper1_s00f2df80*)(t1003))->f();
    t1071 = (int)(t1069 * (int)1248);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}

struct E238_s2d680 {
    char pad[0x238];
    E238_s2d680();
    void Nuke();                            // 0x00dfe???
    void CopyCtor(const E238_s2d680& src);     // 0x00dfdfe0
    void Assign(const E238_s2d680& src);       // 0x00dfe170
};
static __forceinline E238_s2d680* CopyRange238_s2d680(E238_s2d680* first, E238_s2d680* last, E238_s2d680* dst) { return ((E238_s2d680*(__cdecl*)(E238_s2d680*, E238_s2d680*, E238_s2d680*))&FUN_00f2d5e0)(first, last, dst); } // 0x00f2d5e0
E238_s2d680* __cdecl DestroyRange238_s2d680(E238_s2d680* first, E238_s2d680* last, E238_s2d680* dst);      // 0x00f2bbd0
void  __cdecl MoveBackward238_s2d680(E238_s2d680* first, E238_s2d680* last, E238_s2d680* dst);      // 0x00f2d640
struct Vec238_s2d680 {
    E238_s2d680* mpBegin; E238_s2d680* mpEnd; E238_s2d680* mpCapacity;
    void set_capacity(unsigned int n);
    void Insert(E238_s2d680* position, const E238_s2d680& value);
};

// @ 0x00f2e230
__declspec(noinline) void Vec238_s2d680::set_capacity(unsigned int n)
{
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        E238_s2d680* pNewData = n ? (E238_s2d680*)operator new[](n * 0x238, "Simulator", 0, 0,
                                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        E238_s2d680* pOldEnd = mpEnd;
        E238_s2d680* pOldBegin = mpBegin;
        CopyRange238_s2d680(pOldBegin, pOldEnd, pNewData);
        DestroyRange238_s2d680(pOldBegin, pOldEnd, pNewData);
        if (mpBegin)
            ::operator delete[](mpBegin);
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = pNewData + n;
    }
}

namespace SP { void* ObjectTemplateDB(); }

// @ 0x00f2e370
void __cdecl SerializeVec4e0(void* reader, Vec4e0_s2d680* vec)
{
    vec->Clear(vec->mpBegin, vec->mpEnd);
    unsigned int count = 0;
    IStreamOwner_s2d680* pReader = (IStreamOwner_s2d680*)reader;
    IStreamOwner_s2d680* pChild = (IStreamOwner_s2d680*)pReader->GetChild();
    void* stream = pChild->GetStream();
    ::EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)(&count), 1, 0);
    vec->set_capacity(count);
    for (unsigned int i = 0; i < count; ++i) {
        E4e0_s2d680 tmp;
        tmp.Serialize(reader);
        if (vec->mpEnd < vec->mpCapacity) {
            E4e0_s2d680* slot = vec->mpEnd++;
            if (slot)
                slot->CopyCtor(tmp);
        } else {
            vec->Insert(vec->mpEnd, tmp);
        }
    }
    pReader->Finish();
}

struct Vec44_f2e440_s2d680 {
    void* mpBegin; void* mpEnd; void* mpCap; char pad0c[8]; void* mOwner;
};
struct Entry188 {
    unsigned m00, m04, m08, m0c; unsigned char m10; char pad11[3]; unsigned m14;
    Vec44_f2e440_s2d680 mVec; char pad30[0x184 - 0x30]; unsigned m184;
    Entry188& __thiscall ctorr(const Entry188& o);  // 0x00dfd020
    void Init()
    {
        m00 = 0;
        m04 = (unsigned)-1;
        m08 = (unsigned)-1;
        m0c = 0;
        m10 = 1;
        m14 = 0;
        char* beg = (char*)this + 0x30;
        mVec.mpBegin = beg;
        mVec.mpEnd = beg;
        mVec.mOwner = 0;
        mVec.mpCap = (char*)this + 0x184;
        m184 = (unsigned)-1;
    }
    void Nuke()
    {
        ((void(__thiscall*)(void*, void*, void*))&F_dfaf0)(&mVec, mVec.mpBegin, mVec.mpEnd);
        if (mVec.mpBegin && ((int*)mVec.mpBegin)[-1])
            ::operator delete[](mVec.mpBegin);
    }
};
struct EffectVec {
    Entry188* mpBegin; Entry188* mpEnd; Entry188* mpCapacity;
    void __thiscall EraseRange(unsigned int first, unsigned int last);                     // 0x00dfc600
    void __thiscall set_capacity(unsigned n);                                // 0x00f2dcb0
    Entry188* __thiscall Insert(Entry188* position, const Entry188& value); // 0x00f2e0e0
};
extern char g_015ae5f0_s2d680[];                                            // 0x015ae5f0
struct cDataSerializationInfo_s2d680 {
    unsigned int mId; unsigned int mDataSize; bool mbSerialized;
    void* mpBinderContext; void* mpSerializer;
};
struct cVarListSerializer_s2d680 : SP::cVarListSerializer {
    __forceinline cVarListSerializer_s2d680(const void* object, void* fields, unsigned int signature)
        : SP::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature) {}
    __forceinline bool Serialize(void* stream) { return SP::cVarListSerializer::Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
};

// @ 0x00f2e440
void SerializeVec188(void* reader, void* vec_)
{
    EffectVec* vec = (EffectVec*)vec_;
    {
        Entry188* first = vec->mpBegin;
        Entry188* last = vec->mpEnd;
        char* it = uninitCopy188((char*)last, (char*)last, (char*)first);
        vec->EraseRange((unsigned int)it, (unsigned int)vec->mpEnd);
        vec->mpEnd -= (last - first);
    }
    unsigned int count = 0;
    IStreamOwner_s2d680* pReader = (IStreamOwner_s2d680*)reader;
    IStreamOwner_s2d680* pChild = (IStreamOwner_s2d680*)pReader->GetChild();
    void* stream = pChild->GetStream();
    ::EA::IO::ReadInt32((EA::IO::IStream*)stream, (int*)(&count), 1, 0);
    vec->set_capacity(count);
    for (unsigned int i = 0; i < count; ++i) {
        Entry188 tmp;
        tmp.Init();
        cVarListSerializer_s2d680 ser(&tmp, g_015ae5f0_s2d680, 0x01a80d26u);
        ser.Serialize(reader);
        if (vec->mpEnd < vec->mpCapacity) {
            Entry188* slot = vec->mpEnd++;
            if (slot)
                slot->ctorr(tmp);
        } else {
            vec->Insert(vec->mpEnd, tmp);
        }
        tmp.Nuke();
    }
    pReader->Finish();
}

// @ 0x00f2e5d0
struct Helper1_s00f2e5d0 {
    __forceinline void f(int t1004) {
        int t1013;
        if ((int)this != (int)0) {
            t1013 = (int)(t1004 + (int)(-564));
            ((E238_s2d680*)((int)this))->CopyCtor(*(const E238_s2d680*)((t1013)));
        }
    }
};
struct Helper2_s00f2e5d0 {
    __forceinline void f(int a8) {
        int t1061;
        if ((int)this != (int)0) {
            t1061 = (int)((int)(a8) + (int)4);
            ((E238_s2d680*)((int)this))->CopyCtor(*(const E238_s2d680*)((t1061)));
        }
    }
};
struct Helper3_s00f2e5d0 {
    __forceinline void f() {
        int t1073;
        t1073 = (int)(*(int*)((char*)this));
        if (t1073 != (int)0) {
            ::operator delete[]((void*)(t1073));
        }
    }
};

void Vec238_s2d680::Insert(E238_s2d680* position, const E238_s2d680& value)
{
    char* self = (char*)this;
    int a4 = (int)position;
    int a8 = (int)&value;
    int t1003;
    int t1004;
    int t1008;
    int t1011;
    unsigned char t5;
    int t1017;
    int t1018;
    int t1022;
    int t1029;
    int t1030;
    int t1038;
    int t1078;
    int t1040;
    int t1079;
    int t1045;
    int t1048;
    int t1052;
    int t1059;
    unsigned char t30;
    int t1065;
    int t1066;
    int t1081;
    int t1080;
    int t1082;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)568);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_t0 = (char*)(t1004) - 568;
            char* op1 = il2c_t0;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(op1))));
            t1011 = (int)((unsigned int)(((int)(*(int*)(il2c_t0)))) >> (int)31);
            t5 = (unsigned char)((unsigned char)(t1011) & (unsigned char)1);
            if (t5 == (unsigned char)0) {
                ((Helper1_s00f2e5d0*)((int)(t1004 + (int)4)))->f(t1004);
            }
        }
        t1017 = (int)(*(int*)((char*)(t1003) + 4));
        t1018 = (int)(t1017 + (int)(-568));
        ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&MoveBackward238_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1018), (unsigned int)(t1017));
        t1022 = (int)((int)(a4));
        ((E238_s2d680*)(t1022))->Assign(*(const E238_s2d680*)((t1008)));
        *(int*)((char*)(t1003) + 4) += (int)568;
        return;
    }
    t1029 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1030 = (int)(t1029);
    t1038 = (int)(t1030 / (int)568);
    if (t1038 != (int)0) {
        t1078 = (int)(t1038 + t1038);
    } else {
        t1078 = (int)((int)1);
    }
    if (t1078 != (int)0) {
        t1040 = (int)(t1078 * (int)568);
        t1079 = (int)operator new[]((unsigned int)(t1040), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    } else {
        t1079 = (int)((int)0);
    }
    t1045 = (int)(*(int*)((char*)(t1003)));
    t1048 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&CopyRange238_s2d680)((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    t1052 = (int)(t1048);
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&DestroyRange238_s2d680)((unsigned int)(t1045), (unsigned int)((int)(a4)), (unsigned int)(t1079));
    if (t1052 != (int)0) {
        *(int*)((char*)(t1052)) = (int)(((int)(*(int*)((char*)((int)(a8))))));
        t1059 = (int)((unsigned int)(((int)(*(int*)((char*)((int)(a8)))))) >> (int)31);
        t30 = (unsigned char)((unsigned char)(t1059) & (unsigned char)1);
        if (t30 == (unsigned char)0) {
            ((Helper2_s00f2e5d0*)((int)(t1052 + (int)4)))->f(a8);
        }
    }
    t1066 = (int)(t1052 + (int)568);
    t1065 = (int)(*(int*)((char*)(t1003) + 4));
    t1081 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&CopyRange238_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&DestroyRange238_s2d680)((unsigned int)((int)(a4)), (unsigned int)(t1065), (unsigned int)(t1066));
    ((Helper3_s00f2e5d0*)(t1003))->f();
    t1080 = (int)(t1078 * (int)568);
    t1082 = (int)(t1080 + t1079);
    *(int*)((char*)(t1003)) = (int)(t1079);
    *(int*)((char*)(t1003) + 4) = (int)(t1081);
    *(int*)((char*)(t1003) + 8) = (int)(t1082);
    return;
}

// @ 0x00f2d7e0  (source in match/slices/s00f2d7e0/s00f2d7e0.cpp)

struct Constraint_s2d680;
namespace SP { namespace FunctionalMatch { struct CVec {
    Constraint_s2d680* mpBegin; Constraint_s2d680* mpEnd; Constraint_s2d680* mpCapacity; void* mpOwner;
    void DoInsertValue(Constraint_s2d680* pos, const Constraint_s2d680& v); // 0x004e39d0
    void destroy(Constraint_s2d680* first, Constraint_s2d680* last);        // 0x004e39a0
}; }} using ::SP::FunctionalMatch::CVec;
struct Constraint_s2d680 {
    unsigned mParameter; unsigned mType; int mMin; int mMax;
    CVec mNested; int mPad20;
    void ctor(unsigned param, int kind, int value);          // 0x00558960
    void CopyCtor(const Constraint_s2d680& src);             // 0x00606880
    void DestroyNested()
    {
        mNested.destroy(mNested.mpBegin, mNested.mpEnd);
        if (mNested.mpBegin && ((int*)mNested.mpBegin)[-1])
            ::operator delete[](mNested.mpBegin);
    }
};
struct ConstraintResult_s2d680 { char mData[0xc]; };
struct ResultVec_s2d680 {
    ConstraintResult_s2d680* mpBegin; ConstraintResult_s2d680* mpEnd; ConstraintResult_s2d680* mpCapacity;
};
struct TemplateDB_s2d680 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual void Query(ResultVec_s2d680* out, CVec* constraints); // +0x38
};
static void AppendConstraint_s2d680(CVec& v, Constraint_s2d680& c)
{
    if (v.mpEnd < v.mpCapacity) {
        Constraint_s2d680* slot = v.mpEnd++;
        if (slot)
            slot->CopyCtor(c);
    } else {
        v.DoInsertValue(v.mpEnd, c);
    }
}
struct Frame_s00f2dde0 {
    int v_l76[5];
    int v_l56[5];
    int v_l36[4];
    int v_l20[5];
};
typedef Constraint_s2d680* (Constraint_s2d680::*CtorResult_s00f2dde0)(unsigned, int, int);
// @ 0x00f2dde0
void EvaluateConstraints_s2d680()
{
    void (Constraint_s2d680::*plain)(unsigned, int, int) = &Constraint_s2d680::ctor;
    CtorResult_s00f2dde0 ctor = *(CtorResult_s00f2dde0*)&plain;
    int t1001;
    int t1002;
    int t1003;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    int t1016;
    int t1017;
    int t1018;
    int t1022;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1032;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1046;
    int t1052;
    int t1057;
    int t1058;
    int t1059;
    int t1063;
    int t1064;
    int t1065;
    int t1073;
    int t1072;
    int t1075;
    int t1076;
    int t1080;
    int t1087;
    int t1092;
    int t1093;
    int t1094;
    int t1098;
    Frame_s00f2dde0 fr0;
    t1001 = (int)((int)0);
    t1002 = (int)((int)&fr0.v_l36);
    (*(int*)&fr0.v_l76[0]) = (int)(t1001);
    (*(int*)&fr0.v_l76[1]) = (int)(t1001);
    (*(int*)&fr0.v_l76[2]) = (int)(t1001);
    t1003 = (int)(int)(((Constraint_s2d680*)(t1002))->*ctor)(48074927, t1001, 912954125);
    t1006 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1006) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1007 = (int)(t1006);
        t1008 = (int)(t1006 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1008);
        if (t1007 != t1001) {
            ((Constraint_s2d680*)(t1007))->CopyCtor(*(const Constraint_s2d680*)(t1003));
        }
    } else {
        t1012 = (int)((int)&fr0.v_l76);
        ((CVec*)(t1012))->DoInsertValue((Constraint_s2d680*)(t1006), *(const Constraint_s2d680*)(t1003));
    }
    t1016 = (int)((*(int*)&fr0.v_l20[1]));
    t1017 = (int)((*(int*)&fr0.v_l20[0]));
    t1018 = (int)((int)&fr0.v_l20);
    ((CVec*)(t1018))->destroy((Constraint_s2d680*)(t1017), (Constraint_s2d680*)(t1016));
    t1022 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1022 != t1001) {
        if ((int)*(int*)((char*)(t1022) - 4) != t1001) {
            ::operator delete[]((void*)(t1022));
        }
    }
    t1026 = (int)((int)&fr0.v_l36);
    t1027 = (int)(int)(((Constraint_s2d680*)(t1026))->*ctor)(367570888, t1001, 1);
    t1030 = (int)((*(int*)&fr0.v_l76[1]));
    if ((unsigned int)(t1030) < (unsigned int)((*(int*)&fr0.v_l76[2]))) {
        t1031 = (int)(t1030);
        t1032 = (int)(t1030 + (int)36);
        (*(int*)&fr0.v_l76[1]) = (int)(t1032);
        if (t1031 != t1001) {
            ((Constraint_s2d680*)(t1031))->CopyCtor(*(const Constraint_s2d680*)(t1027));
        }
    } else {
        t1036 = (int)((int)&fr0.v_l76);
        ((CVec*)(t1036))->DoInsertValue((Constraint_s2d680*)(t1030), *(const Constraint_s2d680*)(t1027));
    }
    t1040 = (int)((*(int*)&fr0.v_l20[1]));
    t1041 = (int)((*(int*)&fr0.v_l20[0]));
    t1042 = (int)((int)&fr0.v_l20);
    ((CVec*)(t1042))->destroy((Constraint_s2d680*)(t1041), (Constraint_s2d680*)(t1040));
    t1046 = (int)((*(int*)&fr0.v_l20[0]));
    if (t1046 != t1001) {
        if ((int)*(int*)((char*)(t1046) - 4) != t1001) {
            ::operator delete[]((void*)(t1046));
        }
    }
    (*(int*)&fr0.v_l56[0]) = (int)(t1001);
    (*(int*)&fr0.v_l56[1]) = (int)(t1001);
    (*(int*)&fr0.v_l56[2]) = (int)(t1001);
    t1052 = (int)SP::ObjectTemplateDB();
    t1057 = (int)((int)&fr0.v_l76);
    t1058 = (int)((int)&fr0.v_l56);
    t1059 = (int)(t1052);
    ((TemplateDB_s2d680*)(t1059))->Query((ResultVec_s2d680*)(t1058), (CVec*)(t1057));
    t1063 = (int)((*(int*)&fr0.v_l56[1]));
    t1064 = (int)((*(int*)&fr0.v_l56[0]));
    t1065 = (int)(t1063 - t1064);
    t1073 = (int)(t1065 / (int)12);
    t1072 = (int)((int)0);
    if (t1073 != (int)0) {
        t1075 = (int)((int)0);
        do {
            t1076 = (int)(t1075 + t1064);
            fn27e00((void*)(t1076));
            t1080 = (int)((*(int*)&fr0.v_l56[1]));
            t1064 = (int)((*(int*)&fr0.v_l56[0]));
            t1065 = (int)(t1080 - t1064);
            t1087 = (int)(t1065 / (int)12);
            t1072 = (int)(t1072 + (int)1);
            t1075 = (int)(t1075 + (int)12);
        } while ((unsigned int)(t1072) < (unsigned int)(t1087));
    }
    if (t1064 != t1001) {
        if ((int)*(int*)((char*)(t1064) - 4) != t1001) {
            ::operator delete[]((void*)(t1064));
        }
    }
    t1092 = (int)((*(int*)&fr0.v_l76[1]));
    t1093 = (int)((*(int*)&fr0.v_l76[0]));
    t1094 = (int)((int)&fr0.v_l76);
    ((CVec*)(t1094))->destroy((Constraint_s2d680*)(t1093), (Constraint_s2d680*)(t1092));
    t1098 = (int)((*(int*)&fr0.v_l76[0]));
    if (t1098 != t1001) {
        if ((int)*(int*)((char*)(t1098) - 4) != t1001) {
            ::operator delete[]((void*)(t1098));
        }
    }
    return;
}

// ---- moved from match/slices/s00f2e7d0/s00f2e7d0.cpp (0x00f2e7d0 .. 0x00f2f6c0)
struct S_00dff2b0;
extern "C" S_00dff2b0* FUN_00dff2b0(S_00dff2b0*, S_00dff2b0*, S_00dff2b0*) throw(...);
struct El_00dff2f0;
extern "C" El_00dff2f0* FUN_00dff2f0(El_00dff2f0*, El_00dff2f0*, El_00dff2f0*) throw(...);
extern "C" void H_f2d010_s2e7d0();       // 0x00f2d010
extern "C" void H_f2e750_s2e7d0();       // 0x00f2e750
extern "C" void H_f2e330_s2e7d0();       // 0x00f2e330
extern "C" void H_f2ee50_s2e7d0();       // 0x00f2ee50
extern "C" void H_f2efe0_s2e7d0();       // 0x00f2efe0
extern "C" void H_f2f3a0_s2e7d0();       // 0x00f2f3a0
int* __cdecl FUN_00ed29b0(int*, int*, int*);
struct BlobC40 { void dtor(); };
static __forceinline void H_dfcc40_s2e7d0(void* self) throw() { ((BlobC40*)self)->dtor(); }
struct BlobE40 { void dtor(); };
static __forceinline void H_dfce40_s2e7d0(void* self) throw() { ((BlobE40*)self)->dtor(); }
struct BlobE90 { void dtor(); };
static __forceinline void H_dfce90_s2e7d0(void* self) throw() { ((BlobE90*)self)->dtor(); }
struct ElemB { ElemB* CopyCtor(ElemB*); };
static __forceinline void H_dfee80_s2e7d0(void* self, void* src) throw() { ((ElemB*)self)->CopyCtor((ElemB*)src); }
struct Elem0dff130 { Elem0dff130* Init(Elem0dff130*); };
static __forceinline void H_dff130_s2e7d0(void* self, void* src) throw() { ((Elem0dff130*)self)->Init((Elem0dff130*)src); }
static __forceinline void H_692f90_s2e7d0(void* self, void* object, void* fields, unsigned int signature) throw() { ((SP::cVarListSerializer*)self)->SP::cVarListSerializer::cVarListSerializer(object, (SP::cDataSerializerGeneric*)fields, signature); }
static __forceinline void H_693e10_s2e7d0(void* self, void* stream) throw() { ((SP::cVarListSerializer*)self)->Serialize(*(SP::cIObjectDatabaseIStream*)stream); }
struct BigElem; struct BigVector { BigElem* InsertAt(BigElem*, BigElem*); };
static __forceinline void* H_ed3740_s2e7d0(void* self, void* pos, void* value) throw() { return ((BigVector*)self)->InsertAt((BigElem*)pos, (BigElem*)value); }
extern "C" void H_f2d7e0_s2e7d0();       // 0x00f2d7e0
extern "C" int __fastcall FUN_00dff1a0(char* self, int edx_unused, int a4);       // 0x00dff1a0
extern "C" int __fastcall FUN_00dfedb0(char* self, int edx_unused, int a4);       // 0x00dfedb0
extern "C" char g_015af358_s2e7d0[];     // 0x015af358
void __cdecl MoveA_s2e7d0(void*, void*, void*);
void __cdecl MoveB_s2e7d0(void*, void*, void*);
typedef void (__thiscall *TC0_s2e7d0)(void*);
typedef void (__thiscall *TC1_s2e7d0)(void*, void*);
typedef void (__thiscall *TC2_s2e7d0)(void*, void*, void*);
typedef void* (__thiscall *TC2r_s2e7d0)(void*, void*, void*);
typedef void (__thiscall *TC1i_s2e7d0)(void*, unsigned);

static void FreeBlock_s2e7d0(void* p)
{
    if (p && *(int*)((char*)p - 4)) ::operator delete[](p);
}
struct VObj_s2e7d0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14();
    virtual VObj_s2e7d0* V18();                 // +0x18
    virtual void V1c();                         // +0x1c
    virtual VObj_s2e7d0* V20();                 // +0x20
};
struct E27e8_s2e7d0 { char pad[0x27e8]; };
struct V27e8_s2e7d0 { E27e8_s2e7d0* mpBegin; E27e8_s2e7d0* mpEnd; E27e8_s2e7d0* mpCapacity; void set_capacity(unsigned n); };

// @ 0x00f2ec10
void V27e8_s2e7d0::set_capacity(unsigned n)
{
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        E27e8_s2e7d0* pNewData = n ? (E27e8_s2e7d0*)operator new[](n * 0x27e8, "Simulator", 0, 0,
                                                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        E27e8_s2e7d0* pOldEnd = mpEnd;
        E27e8_s2e7d0* pOldBegin = mpBegin;
        MoveA_s2e7d0(pOldBegin, pOldEnd, pNewData);
        MoveB_s2e7d0(pOldBegin, pOldEnd, pNewData);
        if (mpBegin)
            ::operator delete[](mpBegin);
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = pNewData + n;
    }
}

struct E534_s2e7d0 { char pad[0x534]; };
struct V534_s2e7d0 {
    E534_s2e7d0* mpBegin; E534_s2e7d0* mpEnd; E534_s2e7d0* mpCapacity;
    void set_capacity(unsigned n);
    void Insert(E534_s2e7d0* position, const E534_s2e7d0& value);
};

// @ 0x00f2ef10
void V534_s2e7d0::set_capacity(unsigned n)
{
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        E534_s2e7d0* pNewData = n ? (E534_s2e7d0*)operator new[](n * 0x534, "Simulator", 0, 0,
                                              "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
        E534_s2e7d0* pOldEnd = mpEnd;
        E534_s2e7d0* pOldBegin = mpBegin;
        MoveA_s2e7d0(pOldBegin, pOldEnd, pNewData);
        MoveB_s2e7d0(pOldBegin, pOldEnd, pNewData);
        if (mpBegin && ((int*)mpBegin)[-1])
            ::operator delete[](mpBegin);
        unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = pNewData + n;
    }
}

// @ 0x00f2f050
struct Helper1_s00f2f050 {
    __forceinline void f() {
        int t1064;
        t1064 = (int)(*(int*)((char*)this));
        if (t1064 != (int)0) {
            if ((int)*(int*)((char*)(t1064) - 4) != (int)0) {
                ::operator delete[]((void*)(t1064));
            }
        }
    }
};

void V534_s2e7d0::Insert(E534_s2e7d0* position, const E534_s2e7d0& value)
{
    char* self = (char*)this;
    int a4 = (int)position;
    int a8 = (int)&value;
    int t1003;
    int t1004;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1018;
    int t1025;
    int t1033;
    int t1069;
    int t1035;
    int t1070;
    int t1042;
    int t1043;
    int t1047;
    int t1052;
    int t1056;
    int t1057;
    int t1072;
    int t1071;
    int t1073;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        t1008 = (int)((int)(a8));
        if ((unsigned int)((int)(a8)) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)((int)(a8)) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(a8) + (int)1332);
            }
        }
        if (t1004 != (int)0) {
            t1009 = (int)(t1004 + (int)(-1332));
            H_dff130_s2e7d0((void*)t1004, (void*)t1009);
        }
        t1013 = (int)(*(int*)((char*)(t1003) + 4));
        t1014 = (int)(t1013 + (int)(-1332));
        ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&H_f2e330_s2e7d0)((unsigned int)((int)(a4)), (unsigned int)(t1014), (unsigned int)(t1013));
        t1018 = (int)((int)(a4));
        ((void*(__thiscall*)(void*, void*))(void*)&FUN_00dfedb0)((void*)t1018, (void*)(t1008));
        *(int*)((char*)(t1003) + 4) += (int)1332;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1033 = (int)(t1025 / (int)1332);
    if (t1033 != (int)0) {
        t1069 = (int)(t1033 + t1033);
    } else {
        t1069 = (int)((int)1);
    }
    if (t1069 != (int)0) {
        t1035 = (int)(t1069 * (int)1332);
        t1070 = (int)operator new[]((unsigned int)(t1035), "Simulator", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    } else {
        t1070 = (int)((int)0);
    }
    t1042 = (int)(*(int*)((char*)(t1003)));
    t1043 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&H_f2e750_s2e7d0)((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    t1047 = (int)(t1043);
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&H_f2d010_s2e7d0)((unsigned int)(t1042), (unsigned int)((int)(a4)), (unsigned int)(t1070));
    if (t1047 != (int)0) {
        t1052 = (int)(t1047);
        H_dff130_s2e7d0((void*)t1052, (void*)a8);
    }
    t1057 = (int)(t1047 + (int)1332);
    t1056 = (int)(*(int*)((char*)(t1003) + 4));
    t1072 = ((int (__cdecl*)(unsigned int, unsigned int, unsigned int))&H_f2e750_s2e7d0)((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((void (__cdecl*)(unsigned int, unsigned int, unsigned int))&H_f2d010_s2e7d0)((unsigned int)((int)(a4)), (unsigned int)(t1056), (unsigned int)(t1057));
    ((Helper1_s00f2f050*)(t1003))->f();
    t1071 = (int)(t1069 * (int)1332);
    t1073 = (int)(t1071 + t1070);
    *(int*)((char*)(t1003)) = (int)(t1070);
    *(int*)((char*)(t1003) + 4) = (int)(t1072);
    *(int*)((char*)(t1003) + 8) = (int)(t1073);
    return;
}

struct E238_s2e7d0 { int flags; char pad[0x234]; };
struct PanelItems {
    E238_s2e7d0* mpBegin; E238_s2e7d0* mpEnd; E238_s2e7d0* mpCapacity;
    int f0c; int f10; int f14; int f18;
    void Clear();                       // 0x00f2ecd0
    void PushConst() throw();           // 0x00f2eb30
    void Insert(void* pos, void* value);// 0x00f2e5d0
    int  AssignAt(void* value);         // 0x00f2ed20
};

// @ 0x00F2EB30
void PanelItems::PushConst() throw()
{
    if (mpEnd < mpCapacity) {
        E238_s2e7d0* p = mpEnd++;
        if (p) p->flags = 0x80000000;
    } else {
        char tmp[0x238];
        *(int*)tmp = 0x80000000;
        Insert(mpEnd, tmp);
        H_dfcc40_s2e7d0(tmp);
    }
}

struct P234Str_s2e7d0 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    void erase(char* first, char* last) throw();       // 0x00dfb850
    __forceinline ~P234Str_s2e7d0() { erase(mpBegin, mpEnd); if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
};
struct P234Vec_s2e7d0 {
    char* mpBegin; char* mpEnd; char* mpCapacity; int mAlloc;
    __forceinline ~P234Vec_s2e7d0() { if (mpBegin && ((int*)mpBegin)[-1]) ::operator delete[](mpBegin); }
};
struct P234_s2e7d0 {
    char m00[0x28];
    P234Str_s2e7d0 mName;
    char m38[0x20c - 0x38];
    P234Vec_s2e7d0 mVec;
    char m21c[0x234 - 0x21c];
    P234_s2e7d0(const P234_s2e7d0& x) throw();          // 0x00dfdfe0
    __forceinline ~P234_s2e7d0() {}
};
struct E238v_s2e7d0 { unsigned flags; P234_s2e7d0 value; };

// @ 0x00F2ED20
int PanelItems::AssignAt(void* pv)
{
    const P234_s2e7d0& value = *(const P234_s2e7d0*)pv;
    int n = f18;
    if (n != 0x3fffffff) {
        f18 = ((E238v_s2e7d0*)mpBegin)[n].flags & 0x3fffffff;
        ((E238v_s2e7d0*)mpBegin)[n].flags &= 0x7fffffff;
        ::new (&((E238v_s2e7d0*)mpBegin)[n].value) P234_s2e7d0(value);
    } else {
        P234_s2e7d0 tmp(value);
        n = (int)((E238v_s2e7d0*)mpEnd - (E238v_s2e7d0*)mpBegin);
        PushConst();
        if (n)
            ((E238v_s2e7d0*)mpBegin)[n - 1].flags &= 0xbfffffff;
        { E238v_s2e7d0& e = ((E238v_s2e7d0*)mpBegin)[n]; e.flags |= 0x40000000; }
        { E238v_s2e7d0& e = ((E238v_s2e7d0*)mpBegin)[n]; e.flags &= 0x7fffffff; }
        ::new (&((E238v_s2e7d0*)mpBegin)[n].value) P234_s2e7d0(tmp);
    }
    if ((unsigned)f14 > (unsigned)n)
        f14 = n;
    return n;
}

struct E27e0_s2e7d0 { char pad[0x27e0]; };
struct V27e0_s2e7d0 { E27e0_s2e7d0* mpBegin; E27e0_s2e7d0* mpEnd; E27e0_s2e7d0* mpCapacity; };

// @ 0x00f2f2e0
int __fastcall V27e0_Erase(V27e0_s2e7d0* self, int edx, E27e0_s2e7d0* first, E27e0_s2e7d0* last)
{
    E27e0_s2e7d0* end = self->mpEnd;
    E27e0_s2e7d0* newEnd = (E27e0_s2e7d0*)((void*(__cdecl*)(void*, void*, void*))(void*)FUN_00dff2b0)(last, end, first);
    E27e0_s2e7d0* e = self->mpEnd;
    for (E27e0_s2e7d0* p = newEnd; p < e; p = (E27e0_s2e7d0*)((char*)p + 0x27e0))
        H_dfce90_s2e7d0(p);
    self->mpEnd = (E27e0_s2e7d0*)((char*)self->mpEnd - (((char*)last - (char*)first) / 0x27e0) * 0x27e0);
    return (int)first;
}

// @ 0x00f2f340
int __fastcall V27e8_Erase(V27e8_s2e7d0* self, int edx, E27e8_s2e7d0* first, E27e8_s2e7d0* last)
{
    E27e8_s2e7d0* end = self->mpEnd;
    E27e8_s2e7d0* newEnd = (E27e8_s2e7d0*)((void*(__cdecl*)(void*, void*, void*))(void*)FUN_00dff2f0)(last, end, first);
    E27e8_s2e7d0* e = self->mpEnd;
    for (E27e8_s2e7d0* p = newEnd; p < e; p = (E27e8_s2e7d0*)((char*)p + 0x27e8))
        H_dfce90_s2e7d0((char*)p + 8);
    self->mpEnd = (E27e8_s2e7d0*)((char*)self->mpEnd - (((char*)last - (char*)first) / 0x27e8) * 0x27e8);
    return (int)first;
}

struct ScenarioResource;
struct Owner_s2e7d0 {
    virtual void o0(); virtual void o1(); virtual void o2(); virtual void o3();
    virtual void o4(); virtual void o5(); virtual void o6(); virtual void o7(); virtual void o8();
    virtual bool o9(int arg0, ScenarioResource* obj, int arg2, int arg3);
    bool Create(int arg0, ScenarioResource** out, int arg2, int arg3);
};

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
// eastl::wstring, set to the shared empty string.
struct ScenarioWideString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    uint32_t mAllocator;
    ScenarioWideString() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
};
// A text of the scenario: the localized string and the two strings it was made from.
struct ScenarioText {                                       // 0x3c bytes
    SP::cString mString;                                    // +0x00
    ScenarioWideString mText;                               // +0x14
    int mTableId, mInstanceId;                              // +0x24
    ScenarioWideString mSourceText;                         // +0x2c
    ScenarioText() : mTableId(0), mInstanceId(0) {}
};
// The scenario's tutorial panels.
struct ScenarioPanels : public Vec238_s2d680 {              // 0x1c bytes
    uint32_t mAllocator[2];                                 // +0x0c
    int mFirst, mLast;                                      // +0x14
    ScenarioPanels() : mFirst(0x3fffffff), mLast(0x3fffffff) { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
};
// A vector whose element type is not known.
struct ScenarioVector {                                     // 0x14 bytes
    char* mpBegin; char* mpEnd; char* mpCapacity;
    uint32_t mAllocator[2];
    ScenarioVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
// eastl::fixed_vector for elements of raw storage.
template <uint32_t kBytes> struct ScenarioFixedVector {
    char* mpBegin; char* mpEnd; char* mpCapacity;           // +0x00
    uint32_t mAllocator[2];                                 // +0x0c
    int mUnknown14;                                         // +0x14
    char mBuffer[kBytes];                                   // +0x18
    ScenarioFixedVector() : mUnknown14(0)
    {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mpBegin + kBytes;
    }
};
struct ScenarioLocation {                                   // 0x1c bytes
    float mPosition[3];
    float mOrientation[4];
    ScenarioLocation()
    {
        mPosition[0] = g_16c8418_s2a490; mPosition[1] = g_16c841c_s2a490; mPosition[2] = g_16c8420_s2a490;
        mOrientation[0] = g_15ada9c_s2a490; mOrientation[1] = g_15adaa0_s2a490;
        mOrientation[2] = g_15adaa4_s2a490; mOrientation[3] = g_15adaa8_s2a490;
    }
};
// The 0x2cb0-byte resource this factory makes.
struct ScenarioResource : public SP::cResourceBase {
    ScenarioResource();                         // 0x00f2e7d0
    virtual ~ScenarioResource();
    SP::cPropertyList mProperties;              // +0x18
    float mField50, mField54, mField58;         // +0x50
    bool mField5c;                              // +0x5c
    float mField60;                             // +0x60
    bool mField64;                              // +0x64
    uint32_t mField68[4];                       // +0x68
    uint32_t mTypeId;                           // +0x78
    ScenarioText mName, mDescription, mTagLine;     // +0x7c
    int mField130, mField134, mField138, mField13c;     // +0x130
    int mField140, mField144, mField148;        // +0x140
    bool mField14c;                             // +0x14c
    ScenarioLocation mStart;                    // +0x150
    float mField16c, mField170;                 // +0x16c
    bool mField174, mField175;                  // +0x174
    ScenarioFixedVector<0xa8> mField178;        // +0x178
    int mField238;                              // +0x238
    ScenarioFixedVector<0x29a0> mActs;          // +0x23c
    ScenarioVector mField2bf4;                  // +0x2bf4
    int mField2c08;                             // +0x2c08
    int mMaxPanels;                             // +0x2c0c
    ScenarioPanels mPanels;                     // +0x2c10
    bool mField2c2c, mField2c2d;                // +0x2c2c
    ScenarioLocation mCamera;                   // +0x2c30
    float mField2c4c;                           // +0x2c4c
    int mField2c50;                             // +0x2c50
    ScenarioVector mField2c54;                  // +0x2c54
    int mField2c68;                             // +0x2c68
    ScenarioVector mField2c6c, mField2c80;      // +0x2c6c
    EA::ResourceMan::Key mField2c94;            // +0x2c94
    int mField2ca0, mField2ca4;                 // +0x2ca0
    int mField2ca8;                             // +0x2ca8
    int mField2cac;                             // +0x2cac
};
typedef char sizeof_check_ScenarioResource[(sizeof(ScenarioResource) == 0x2cb0) ? 1 : -1];
// @ 0x00F2E7D0
ScenarioResource::ScenarioResource()
    : mField50(-1.0f), mField54(0.5f), mField58(0.5f), mField5c(false), mField60(0.0f), mField64(false),
      mTypeId(0x20790816),
      mField130(0), mField134(0), mField138(0), mField13c(0), mField140(-1), mField144(-1), mField148(-1), mField14c(false),
      mField16c(1.0f), mField170(1.0f), mField174(false), mField175(false),
      mField238(0), mMaxPanels(0x400), mField2c2c(false), mField2c2d(true), mField2c4c(0.0f), mField2c50(0),
      mField2ca0(-1), mField2ca4(-1), mField2ca8(0x11)
{
    mPanels.set_capacity(0x400);
}

struct ScenarioResourcePtr {
    ScenarioResource* mpObject;
    ScenarioResourcePtr(ScenarioResource* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    ~ScenarioResourcePtr() { if (mpObject) mpObject->Release(); }
    ScenarioResource* get() const { return mpObject; }
    ScenarioResource* detach() { ScenarioResource* const p = mpObject; mpObject = 0; return p; }
};
// @ 0x00F2EB80
bool Owner_s2e7d0::Create(int arg0, ScenarioResource** out, int arg2, int arg3)
{
    bool ok = false;
    {
        ScenarioResource* const p = new ("Simulator", 0, 0, 0, 0) ScenarioResource;
        _ReadWriteBarrier();
        ScenarioResourcePtr resource(p);
        if (arg0 != 0 && !o9(arg0, resource.get(), arg2, arg3))
            ok = false;
        else {
            ok = true;
            *out = resource.detach();
        }
    }
    return ok;
}

// @ 0x00F2F1B0
void FUN_00f2f1b0(VObj_s2e7d0* owner, PanelItems* vec)
{
    vec->Clear();
    unsigned int count = 0;
    VObj_s2e7d0* s = owner->V20();
    void* w = s->V18();
    ((bool(__cdecl*)(void*, void*, int, int))(void*)EA::IO::ReadInt32)(w, &count, 1, 0);
    ((Vec238_s2d680*)vec)->set_capacity(count);
    for (unsigned int i = 0; i < count; ++i) {
        char tmp[0x234];
        ((TutCmds_s2a490*)tmp)->Build_00f2aac0();
        ((TC1_s2e7d0)(void*)H_f2d7e0_s2e7d0)(tmp, owner);
        vec->AssignAt(tmp);
        FreeBlock_s2e7d0(*(void**)(tmp + 0x20c));
        { char* first = *(char**)(tmp + 0x28); char* last = *(char**)(tmp + 0x2c); if (first < last) { char* p = first + 0x1c; unsigned int n = (unsigned int)(last - first - 1) / 0x34 + 1; do { FreeBlock_s2e7d0(*(void**)p); p += 0x34; } while (--n); } }
        FreeBlock_s2e7d0(*(void**)(tmp + 0x28));
    }
    owner->V1c();
}

// @ 0x00f2f4f0
void FUN_00f2f4f0(VObj_s2e7d0* owner, V534_s2e7d0* vec)
{
    ((TC2_s2e7d0)(void*)H_f2efe0_s2e7d0)(vec, vec->mpBegin, vec->mpEnd);
    unsigned int count = 0;
    VObj_s2e7d0* s = owner->V20();
    VObj_s2e7d0* stream = s->V18();
    ((bool(__cdecl*)(void*, void*, int, int))(void*)EA::IO::ReadInt32)(stream, &count, 1, 0);
    vec->set_capacity(count);
    for (unsigned int i = 0; i < count; ++i) {
        char item[0x534];
        char reader[0xa14];
        ((TC0_s2e7d0)(void*)&FUN_00f2d330)(item);
        H_692f90_s2e7d0(reader, item, g_015af358_s2e7d0, 0x1a80d26);
        H_693e10_s2e7d0(reader, owner);
        E534_s2e7d0* end = vec->mpEnd;
        if (end < vec->mpCapacity) {
            vec->mpEnd = (E534_s2e7d0*)((char*)end + 0x534);
            if (end) H_dff130_s2e7d0(end, item);
        } else {
            vec->Insert(end, *(E534_s2e7d0*)item);
        }
        H_dfce40_s2e7d0(item);
    }
    owner->V1c();
}

// @ 0x00F2F5E0
void FUN_00f2f5e0(VObj_s2e7d0* owner, V27e0_s2e7d0* vec)
{
    ((int(__thiscall*)(V27e0_s2e7d0*, E27e0_s2e7d0*, E27e0_s2e7d0*))V27e0_Erase)(vec, vec->mpBegin, vec->mpEnd);
    unsigned int count = 0;
    VObj_s2e7d0* s = owner->V20();
    void* w = s->V18();
    ((bool(__cdecl*)(void*, void*, int, int))(void*)EA::IO::ReadInt32)(w, &count, 1, 0);
    ((TC1i_s2e7d0)(void*)H_f2ee50_s2e7d0)(vec, count);
    for (unsigned int i = 0; i < count; ++i) {
        char tmp[0x27e0];
        ((BigObj_s2c470*)tmp)->BigObj_s2c470::BigObj_s2c470();
        ((TC1_s2e7d0)(void*)fn27430)(tmp, owner);
        E27e0_s2e7d0* end = vec->mpEnd;
        if (end < vec->mpCapacity) {
            vec->mpEnd = (E27e0_s2e7d0*)((char*)end + 0x27e0);
            if (end) ((TC1_s2e7d0)(void*)&FUN_00dff1a0)(end, tmp);
        } else {
            ((TC2_s2e7d0)(void*)H_f2f3a0_s2e7d0)(vec, end, tmp);
        }
        H_dfce90_s2e7d0(tmp);
    }
    owner->V1c();
}

// @ 0x00F2F6C0
void FUN_00f2f6c0(VObj_s2e7d0* owner, V27e8_s2e7d0* vec)
{
    ((TC2_s2e7d0)(void*)V27e8_Erase)(vec, vec->mpBegin, vec->mpEnd);
    unsigned int count = 0;
    VObj_s2e7d0* s = owner->V20();
    void* w = s->V18();
    ((bool(__cdecl*)(void*, void*, int, int))(void*)EA::IO::ReadInt32)(w, &count, 1, 0);
    vec->set_capacity(count);
    for (unsigned int i = 0; i < count; ++i) {
        char elem[0x27e0];
        ((BigObj_s2c470*)elem)->BigObj_s2c470::BigObj_s2c470();
        int key;
        VObj_s2e7d0* s2 = owner->V20();
        void* w2 = s2->V18();
        ((bool(__cdecl*)(void*, void*, int, int))(void*)EA::IO::ReadInt32)(w2, &key, 1, 0);
        owner->V1c();
        ((TC1_s2e7d0)(void*)fn27430)(elem, owner);
        owner->V1c();
        struct KeyedElem_s2f6c0 { int key; int pad; char value[0x27e0]; } pair;
        pair.key = key;
        ((TC1_s2e7d0)(void*)&FUN_00dff1a0)(pair.value, elem);
        char* end = (char*)vec->mpEnd;
        char* lb = (char*)((void*(__cdecl*)(void*, void*, void*, int))(void*)FUN_00ed29b0)
                               (vec->mpBegin, end, &pair.key, *(unsigned char*)((char*)vec + 0x14));
        char* pos;
        bool inserted;
        if (lb == end || pair.key < *(int*)lb) {
            pos = (char*)H_ed3740_s2e7d0(vec, lb, &pair);
            inserted = true;
        } else {
            pos = lb;
            inserted = false;
        }
        H_dfce90_s2e7d0(pair.value);
        if (!inserted) H_dfee80_s2e7d0(pos + 8, elem);
        H_dfce90_s2e7d0(elem);
    }
    owner->V1c();
}

// Globals this file owns
extern const float g_15ada9c_s2a490;   // 0x015ada9c
extern const float g_15adaa0_s2a490;   // 0x015adaa0
extern const float g_15adaa4_s2a490;   // 0x015adaa4
extern const float g_15adaa8_s2a490;   // 0x015adaa8
extern const float g_16c8418_s2a490;   // 0x016c8418
extern const float g_16c841c_s2a490;   // 0x016c841c
extern const float g_16c8420_s2a490;   // 0x016c8420
extern "C" char g_015adae0_s2c470 = 0;   // 0x015adae0
extern "C" char g_015adf20_s2c470 = 0;   // 0x015adf20
extern "C" unsigned int DAT_018c88e4 = 0;   // 0x018c88e4

// Globals this file owns
unsigned DAT_016c8374;   // 0x016c8374
unsigned DAT_016c8398;   // 0x016c8398
unsigned DAT_016c839c;   // 0x016c839c
unsigned DAT_016c83a0;   // 0x016c83a0
extern "C" unsigned int DAT_016c832c = 0;   // 0x016c832c
extern "C" unsigned int DAT_016c8330 = 0;   // 0x016c8330
