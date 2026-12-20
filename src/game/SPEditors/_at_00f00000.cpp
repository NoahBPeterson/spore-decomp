// src/game/SPEditors/_at_00f00000.cpp -- migrated from slice(s) s00f031a0, s00f02160, s00f015b0, s00f00610 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00f00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include <new>

// unnamed retail callees and globals (address in the comment)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern void*   gSimulator;        // 0x016c7aa4 (simulator pointer variable)
extern uint8_t g_015acb40;        // 0x015acb40  tutorial scenario enabled flag
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
extern "C" int   __cdecl FUN_00eece20(void*);          // 0x00eece20 ResourceKeyToIcon
extern "C" char __cdecl PickUpdate(void*) throw(...);            // 0x00efd970
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
extern "C" void* __cdecl GetSystemAT() throw(...);              // 0x00a206f0 EA::Audio::GetSystemAT
struct cViewer { };   // 0x007c4900 (this = the viewer in ecx)
extern "C" void  __cdecl FUN_00efd8e0();               // 0x00efd8e0 ObjPlaneVec (pointer arrives in esi)
extern "C" char  __cdecl FUN_00ebaa20(void*, void*, void*, float, void*); // 0x00ebaa20 ray_sphere
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
void __fastcall FUN_00efce30(void* p, void* a, void* b, float c);   // 0x00efce30, defined in _at_00ef0000.cpp
struct Vec3;
struct ListRange;
Vec3* __fastcall FUN_00b82df0(void* planet, void* edx, Vec3* out, const Vec3* in, uint32_t a, int b, int c, int d);   // 0x00b82df0 SP::cPlanetModel::ProjectToSurface (thiscall)
void __cdecl FUN_00eee760(void*, ListRange*);  // 0x00eee760 (defined in _at_00ee0000.cpp)
#include <math.h>
#include "EA/IO/FileStream.h"
#include "EA/LimitStopwatch.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "EA/EAString.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/cSPPlayModeSubModeMovie.h"
#include "SP/cGameNounManager.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "SP/MathUtilities.h"
#include "cSPUILayout.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
using EA::AutoRefCount;
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Scenario9 {  // defined in SPGonzago/_at_00f455e0_b.cpp
    void f45970();  // 0x00f45970
    void f45a80();  // 0x00f45a80
};
struct Obj4e90 {  // defined in SPEditors/_at_00ed4730_b.cpp
    void f();  // 0x00ed4e90
};
struct Obj4f00 {  // defined in SPEditors/_at_00ed4730_b.cpp
    void f(int);  // 0x00ed4f00
};
struct ScenarioObj {  // defined in SPGonzago/_at_00f41cf0_b.cpp
    void f_42a00(int);  // 0x00f42a00
};
namespace SP {
struct cGameData_s00b1_81d0 {  // defined in SPGonzago/SPGameData.cpp
    unsigned int GetDefinition();  // 0x00b18530
}; }
struct VObj;
void* FUN_00b18e00(VObj*);  // 0x00b18e00
namespace EA { namespace UTFWin { class IWindow; } }
struct SScenario_s00b3_3ce0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CE0(int);  // 0x00b33ce0
};
struct SScenario_s00b3_3cf0 {  // defined in SPGonzago/SmallFunctions.cpp
    void B33CF0(int);  // 0x00b33cf0
};
struct CamObj_s00c3_7540 {  // defined in SPGonzago/SmallFunctions.cpp
    float f_c37540();  // 0x00c37540
};
struct Vector3Vec;
struct UI_s00ef_ee60 {  // defined in SPEditors/_at_00ef0000.cpp
    void f_eff0c0();  // 0x00eff0c0
    void f_eff230(void*);  // 0x00eff230
    void f_eff4c0(void*, float);  // 0x00eff4c0
    void* f_eff590();  // 0x00eff590
    void f_eff280(void*);  // 0x00eff280
    void f_eff360(void*);  // 0x00eff360
    void f_eff3b0();  // 0x00eff3b0
    void f_efee60(void*);  // 0x00efee60
    void* f_efeee0(int);  // 0x00efeee0
};
struct Scene {  // defined in SPEditors/_at_00ef0000.cpp
    void FUN_00efebb0(void*);  // 0x00efebb0
    void FUN_00efec90(void*);  // 0x00efec90
    void SetSelectedWindow(void*);  // 0x00efe930
};
struct COrnList {  // defined in SPGonzago/_at_00c60000.cpp
    void Collect(Vector3Vec*, char*);  // 0x00c688a0
};
struct CUI {  // defined in SPEditors/_at_00ef0000.cpp
    void f_efbbe0(int, int);  // 0x00efbbe0
};
void operator delete[](void*);  // 0x00f47380
struct cSPVector3;
namespace SP {
struct cViewer {  // defined in SPEngine/SPGraphicsViewer.cpp
    bool GetWorldRayFromCursor(cSPVector3*, cSPVector3*) const;  // 0x007c4900
}; }
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    float* FUN_00b10260();  // 0x00b10260
};
struct PathObj {  // defined in SPGonzago/_at_00c60000.cpp
    void Fn64940(void*);  // 0x00c64940
};
struct PathObj_s00c6_7560__g7 {  // defined in SPGonzago/_at_00c60000.cpp
    bool Fn68250(void*);  // 0x00c68250
    void Fn68190(void*);  // 0x00c68190
};
struct COrn {  // defined in SPGonzago/_at_00c60000.cpp
    char Ed20(int*);  // 0x00c68d20
};
struct Obj {  // defined in SPGonzago/_at_00f20000.cpp
    char fn253e0();  // 0x00f253e0
};
struct Obj;
struct V3_s00ef_d020;
V3_s00ef_d020* ObjPlaneVec(Obj*, V3_s00ef_d020*);  // 0x00efd8e0
struct ListRange;
void FUN_00eee760(void*, ListRange*);  // 0x00eee760
void f_00eec440(int*);  // 0x00eec440
struct SpinOut;
struct SpinOwner;
struct cNoun;
void f00eed720(cNoun*, SpinOwner*, SpinOut*);  // 0x00eed720
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
void FUN_00efe260();  // 0x00efe260
void* f_00eec0d0(void*);  // 0x00eec0d0
void UpdateMouseFocus(int);  // 0x00804f50

// surface/noun query helpers (slice s00eff790)
extern float   g_0148b6e0;                 // 0x0148b6e0 FLT_MAX
void* __fastcall FUN_00ff3f00(void*);      // 0x00ff3f00 (manager pointer in ecx)

// ---- items of slice s00f00610 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern void*   gSimulator;        // 0x016c7aa4 (simulator pointer variable)
extern uint8_t g_015acb40;        // 0x015acb40  tutorial scenario enabled flag
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
extern "C" int   __cdecl FUN_00eece20(void*);          // 0x00eece20 ResourceKeyToIcon
extern "C" char __cdecl PickUpdate(void*) throw(...);            // 0x00efd970
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
struct Container {                                     // object at g_mgr+0x30
};
struct B34Obj { void F_eeff40(); };                    // 0x00eeff40
extern "C" B34Obj   g_016c7b34obj;    // 0x016c7b34
struct STut { char CheckObject(void*); };              // 0x00efeae0 on 0x015ad328
extern STut     g_015ad328obj;    // 0x015ad328
struct Obj74 { void F3BBD0(int, int); void F3DA90(void*, int); }; // 0x00f3bbd0 / 0x00f3da90 on gSimulator+0x74
struct AutoRef { void F_00b5f950(void*); };             // 0x00b5f950 refcounted slot assign
struct Simulator {
    char  pad0[0x74];
    Obj74* p74;                    // +0x74  window/hint owner
    char  pad78[0x5c];             // +0x78 .. +0xd3
    void* pD4;                     // +0xd4  checklist UI
};
struct Mgr {
    int      mIndex;               // +0x00  index of the current placement record
    void*    mp4;                  // +0x04  refcounted current object
    void*    mp8;                  // +0x08  refcounted secondary slot
    void*    mpSelected;           // +0x0c  refcounted selected object
    void*    mp10;                 // +0x10  refcounted active object
    char     pad14[0xc];           // +0x14
    void*    mp20;                 // +0x20  raw compare object
    char     pad24[4];             // +0x24
    void*    mp28;                 // +0x28  compare object
    char     pad2c[4];             // +0x2c
    char     mVec30[0x2c];         // +0x30  association container
    void*    mp5c;                 // +0x5c
    void*    mp60;                 // +0x60
    uint8_t  b64;                  // +0x64
    char     pad65[3];             // +0x65
    int      f68;                  // +0x68
    char     pad6c[0xc];           // +0x6c
    float    f78;                  // +0x78
    char     pad7c[0x10];          // +0x7c
    void*    begin8c;              // +0x8c  list begin (used as a pair +0x8c/+0x90)
    void*    end90;                // +0x90  list end
};
struct Vec3 { float x, y, z; };
struct Node {
    void*    vtable;               // +0x00
    Vec3     pos;                  // +0x04
    Quaternion     rot;                  // +0x10
    float    f20;                  // +0x20
    uint32_t f24;                  // +0x24
    char*    p28;                  // +0x28  record array begin
    char*    p2c;                  // +0x2c  record array end
    char     pad30[0x1f0];         // +0x30 .. +0x21f
    float    f220;                 // +0x220
};
struct SNode {                     // object returned by GObj::F3E8A0
    char     pad0[0x20];
    uint8_t  b20;                  // +0x20
};
struct NodeB {                     // object returned by FUN_00b18e00(0)
    char     pad0[0x6e];
    uint8_t  b6e;                  // +0x6e
};
struct PObj {                      // object returned by GObj::F32790
    char     pad0[4];
    uint32_t f4;                   // +0x04
};
struct Key { uint32_t a; uint32_t b; };
struct GObj {
    char pad0[0x1b0];
    void* f1b0;                // +0x1b0  associated object pointer
    char pad1b4[0x24c];
    void* F32790(void*);       // 0x00f32790 ret 4
    void  F33BF0();            // 0x00f33bf0
    void  F38150(void*);       // 0x00f38150 ret 4
    void  F34560();            // 0x00f34560
    void  F36450(int, int, void*); // 0x00f36450 ret 0xc
    void* F336A0(void*);       // 0x00f336a0 ret 4
    void  F38330(int);         // 0x00f38330 ret 4
    void  F3DA90(void*, int);  // 0x00f3da90 ret 8
    char  F3EC90(void*);       // 0x00f3ec90 ret 4
    char  F326D0(void*);       // 0x00f326d0 ret 4
    void* F3E8A0(void*);       // 0x00f3e8a0 ret 4
    void* F445C0(void*);       // 0x00f445c0 ret 4
    void  F3BBD0(int, int);    // 0x00f3bbd0 ret 8
};
struct VObjF34 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12();
    virtual float GetValue();  // +0x34
};
struct Ref {
    virtual void v0();     // slot 0 addref
    virtual void v4();     // slot 1 release
};
struct V4 {
    void* p0;    // refcounted object
    int   f4;
    int   f8;
    float fC;
    V4* assign(V4* src);   // 0x00f00b00
};
struct Mp10Obj {
    float F_efc4c0();          // 0x00efc4c0
    char  CheckObj(void*);     // 0x00efeae0 (same target as STut::CheckObject)
};
struct UI {
    void* vtable;      // +0x00
    uint8_t f4;        // +0x04
    uint8_t b5;        // +0x05
    uint8_t b6;        // +0x06
    uint8_t b7;        // +0x07
    GObj* pGame;       // +0x08
    void* pC;          // +0x0c
    void* p10;         // +0x10
    char  F_efc660(void*);         // 0x00efc660 ret 4
    char  F_efc7d0(void*, void*);  // 0x00efc7d0 ret 8
    void  F_efcde0();              // 0x00efcde0
    void  FwdC6E0(void*);          // 0x00efc6e0 ret 4
    char  CheckObject(void*);      // 0x00efeae0 ret 4
    void  f00b50();                // 0x00f00b50
    void  f00ba0();                // 0x00f00ba0
    void  f01030(void*, float);    // 0x00f01030 ret 8
    void  SyncPlacement(int, float);   // 0x00f00610 ret 8
    char  ApplyPlacement(void*);       // 0x00f00790 ret 4
    char  ApplyPlacementEx(void*);     // 0x00f00850 ret 4
    void  CommitPlacement(void*);      // 0x00f00bd0 ret 4
    void  Teardown();                  // 0x00f00d10
    char  UpdatePlacement(void*);      // 0x00f00e50 ret 4
    void  Dispatch();                  // 0x00f00f80
    char  AddObject(void*);            // 0x00f01090 ret 4
};
struct GD { char dummy; };   // 0x00b18530 object accessor
struct CGameData { };         // 0x00f253e0
struct false_type_00f01140 { false_type_00f01140() {} };
template <typename T>
struct generic_iterator_00f01140 {
    T mIterator;
    generic_iterator_00f01140() {}
    generic_iterator_00f01140(const generic_iterator_00f01140& x) : mIterator(x.mIterator) {}
    explicit generic_iterator_00f01140(const T& x) : mIterator(x) {}
    T& operator*() const { return *mIterator; }
    generic_iterator_00f01140& operator++() { ++mIterator; return *this; }
    bool operator!=(const generic_iterator_00f01140& x) const { return mIterator != x.mIterator; }
};
struct Rec {
    int f0;
    float f1, f2, f3, f4, f5, f6, f7;
    Rec(const Rec& o) {
        Rec* __restrict d = this;
        const Rec* __restrict s = &o;
        float* p = &d->f1;
        float a1 = s->f1;
        int a0 = s->f0;
        p[0] = a1;
        d->f0 = a0;
        p[1] = s->f2;
        p[2] = s->f3;
        p[3] = s->f4;
        p[4] = s->f5;
        p[5] = s->f6;
        p[6] = s->f7;
    }
};
typedef void  (__thiscall *ThV0)(void*);
typedef void  (__thiscall *ThV1)(void*, int);
typedef void  (__thiscall *ThV2)(void*, int, int);
typedef void  (__thiscall *ThV3)(void*, int, int, int);
typedef void  (__thiscall *ThV2F)(void*, int, float);
typedef void* (__thiscall *ThP0)(void*);
typedef void* (__thiscall *ThP1)(void*, void*);
typedef void  (__thiscall *ThV2P)(void*, void*, void*);
typedef int   (__thiscall *ThI0)(void*);
typedef int   (__thiscall *ThI1)(void*, int);
typedef int*  (__thiscall *ThIP0)(void*);
static inline void* vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
static inline void  do_release(void* o) { ((ThV0)vslot(o, 4))(o); }
static __forceinline float s_exp(float x)
{
    double y = (double)x * 1.4426950408889634;
    double dn = (double)(long long)(y >= 0.0 ? y + 0.5 : y - 0.5);
    double r = y - dn;
    double p = 1.0 + r * (0.6931471805599453094
               + r * (0.2402265069591007123
               + r * (0.05550410866482157995
               + r * (0.009618129107628477161
               + r * (0.001333355814642844342
               + r * 0.0001540353039338161012)))));
    union { unsigned long long u; double d; } sc;
    sc.u = ((unsigned long long)((long long)dn + 1023)) << 52;
    return (float)(p * sc.d);
}
extern "C" void* __cdecl GetSystemAT() throw(...);              // 0x00a206f0 EA::Audio::GetSystemAT
extern "C" void  __cdecl FUN_00efd8e0();               // 0x00efd8e0 ObjPlaneVec (pointer arrives in esi)
extern "C" char  __cdecl FUN_00ebaa20(void*, void*, void*, float, void*); // 0x00ebaa20 ray_sphere
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
void __cdecl FUN_00eee760(void*, ListRange*);  // 0x00eee760 (defined in _at_00ee0000.cpp)
extern "C" void* __cdecl FUN_0059aed0(void*, void*, void*); // 0x0059aed0
static __declspec(noinline) Vec3* ObjPlaneVec_00efd8e0(void* obj, Vec3* result) // 0x00efd8e0 (TU-local static edi/esi stand-in)
{
    void* t = FUN_00b18e00((VObj*)obj);
    float* rc = (float*)f_00eebf80((XGet*)obj);
    float* src = rc ? (rc + 4) : ((float*(__thiscall*)(void*))(*(void***)t)[0x30 / 4])(t);
    float q[4] = { src[0], src[1], src[2], src[3] };
    Vec3 tmp;
    Vec3* r = (Vec3*)FUN_0059aed0(&tmp, (char*)g_mgr + 0x6c, q);
    result->x = r->x;
    result->y = r->y;
    result->z = r->z;
    return result;
}
// ---- items of slice s00f00610 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" B34Obj   g_016c7b34obj;    // 0x016c7b34
extern STut     g_015ad328obj;    // 0x015ad328

// ---- items of slice s00f015b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double sqrt(double);
extern "C" double fabs(double);
extern char g_ChecklistTutorialUI;                         // 0x016c7c08
static inline float fabsf_(float v) { return (float)fabs((double)v); }
#define P4(n) virtual void p##n##a(); virtual void p##n##b(); virtual void p##n##c(); virtual void p##n##d();
struct Viewer {
};
struct cTutorialHost;
struct AppObj {
  P4(0) P4(1) P4(2) P4(3) P4(4)
  virtual cTutorialHost* GetTutorialHost();             // +0x50
  virtual void p5b();
  virtual Viewer* GetViewer();                          // +0x58
};
AppObj* AppGet();                                       // 0x0067dd10 (SP::App)
struct Ent {
  char pad0[4];
  float px, py, pz;       // +0x04
  float qx, qy, qz, qw;   // +0x10
  char pad20[0x220 - 0x20];
  float f220;             // +0x220
};
struct Thing {
  P4(0) P4(1) P4(2) P4(3) P4(4) P4(5) P4(6) P4(7) P4(8) P4(9) P4(10)
virtual void p11a();
virtual void p11b();
  virtual void* QueryInterface(unsigned id);            // +0xb8
};
Thing* __cdecl GetThing(unsigned h);                    // 0x00b18e00
Ent* __cdecl GetEnt(unsigned h);                        // 0x00eebf80
struct Query {
  int mode;
  int a;
  int b;
  float c;
  unsigned flags;
};
struct SnapOpt {
  virtual void f();                                     // vtable at 0x0148b6e4
  bool on;
  SnapOpt() : on(true) {}
};
struct Planet {
  Vector3* Project(Vector3* sret, Vector3* from, Vector3* dir);             // 0x00b82110 (ret 12)
  Vector3* ProjectOpt(Vector3* sret, Vector3* from, Vector3* dir, SnapOpt* o);  // 0x00b82620 (ret 16)
  Vec3* ProjectToSurface(Vec3* out, const Vec3* in, uint32_t a, int b, int c, int d); // 0x00b82df0
  Vec3* ProjectToSurface(Vec3* out, const Vec3* in, bool a, int b, int c, int d); // 0x00b82df0
};
bool __cdecl RayPlanet(Vector3* from, Vector3* dir, Vector3* zero, float maxT, float* t);  // 0x00ebaa20
void __cdecl QuaternionFromDirections(Quaternion* out, const Vector3* a, const Vector3* b); // 0x00698180
extern "C" void __cdecl FUN_007dcb00(void* out, const void* a, const void* b) throw(...);          // 0x007dcb00 (QuatMul)
float* __cdecl SurfaceDir(float* out, float* dir, int lead, int* flag, int a5);  // 0x00eec2b0
struct EntMgr {
  void Commit(Ent* e, int arg);                         // 0x00f3da90 (ret 8)
};
struct UICtx {
  int idx;                // +0x00
  char pad4[8];
  unsigned handle;        // +0x0c
  char pad10[0x64 - 0x10];
  bool m64;               // +0x64  drag/placement pending flag
  char pad65[3];
  int m68;                // +0x68  active editor mode (1..3)
  char pad6c[0x78 - 0x6c];
  float maxT;             // +0x78
  Vector3 m7c;                 // +0x7c
  float m88;              // +0x88
  char snapVec[0x14];     // +0x8c
  char m_a0[0x10];        // +0xa0
};
struct Services {
  char pad[0x74];
  EntMgr* mgr;            // +0x74
};
#define g_UI (*(UICtx**)0x016c7b88)        // 0x016c7b88
#define g_Svc (*(Services**)0x016c7aa4)    // 0x016c7aa4
#define g_Flag (*(char*)0x015acb40)        // 0x015acb40
#define g_Zero (*(Vector3*)0x016c7b98)          // 0x016c7b98
static __forceinline void Reorient(Ent* e, const Vector3* oldPos, const Vector3* newPos) {
  Quaternion q1;
  q1.x = e->qx; q1.y = e->qy; q1.z = e->qz; q1.w = e->qw;
  Quaternion dq, prod;
  QuaternionFromDirections(&dq, oldPos, newPos);
  FUN_007dcb00(&prod, &dq, &q1);
  Quaternion r = prod;
  float inv = 1.0f / (float)sqrt((double)(r.w * r.w + r.z * r.z + r.y * r.y + r.x * r.x));
  e->qx = r.x * inv;
  e->qy = r.y * inv;
  e->qz = r.z * inv;
  e->qw = r.w * inv;
}
class cRefCounted {
public:
  virtual void v00();
  virtual void Release();                                 // vtable +0x04
};
struct StarVector {                                       // eastl::vector<AutoRefCount<cStarRecord>>
  void* mpBegin;                                          // +0x00
  void* mpEnd;                                            // +0x04
  void* mpEndCapacity;                                    // +0x08
  ~StarVector();                                          // 0x00ae6970
};
struct SpVectorPtr {
  void* mpBegin;                                          // +0x00
  ~SpVectorPtr() {
    if (mpBegin != 0 && ((int32_t*)mpBegin)[-1] != 0)
      operator delete[](mpBegin);
  }
};
class cScenarioTutorialsList {
public:
  ~cScenarioTutorialsList();                              // 0x00f01d60
  static void operator delete(void* p) { operator delete[](p); }
  uint32_t pad00;                                         // +0x00
  AutoRefCount<cRefCounted> m04;                          // +0x04
  AutoRefCount<cRefCounted> m08;                          // +0x08
  AutoRefCount<cRefCounted> m0c;                          // +0x0c
  AutoRefCount<cRefCounted> m10;                          // +0x10
  AutoRefCount<cRefCounted> m14;                          // +0x14
  AutoRefCount<cRefCounted> m18;                          // +0x18
  AutoRefCount<cRefCounted> m1c;                          // +0x1c
  AutoRefCount<cRefCounted> m20;                          // +0x20
  AutoRefCount<cRefCounted> m24;                          // +0x24
  AutoRefCount<cRefCounted> m28;                          // +0x28
  AutoRefCount<cRefCounted> m2c;                          // +0x2c
  uint32_t pad30;                                         // +0x30
  StarVector m34;                                         // +0x34
  uint8_t pad40[0x14];                                    // +0x40
  AutoRefCount<cRefCounted> m54;                          // +0x54
  AutoRefCount<cRefCounted> m58;                          // +0x58
  AutoRefCount<cRefCounted> m5c;                          // +0x5c
  AutoRefCount<cRefCounted> m60;                          // +0x60
  uint8_t pad64[0x28];                                    // +0x64
  SpVectorPtr m8c;                                        // +0x8c
};
extern char g_16065f8;                            // 0x016065f8
extern void* g_pActiveTutorial;                            // 0x015ad298
struct cScenarioTutorials {
  bool CheckObject(uint32_t handle);                       // 0x00efeae0
};
extern cScenarioTutorials g_ScenarioTutorials;             // 0x015ad328
struct cTutorialQuery {                                   // result of the 0x11966ed query
  void Finish();                                          // 0x00b16270
};
struct cTutorialManager {
virtual void t00();
virtual void t04();
virtual void t08();
virtual void t0c();
virtual void t10();
virtual void t14();
virtual void t18();
virtual void t1c();
virtual void t20();
virtual void t24();
virtual void t28();
virtual void t2c();
virtual void t30();
virtual void t34();
  virtual bool IsSuppressed();                            // +0x38
};
struct cTutorialEntry {
virtual void e00();
virtual void e04();
virtual void e08();
  virtual cTutorialQuery* Query(unsigned id);             // +0x0c
};
struct cTutorialHost {
virtual void h00();
virtual void h04();
virtual void h08();
virtual void h0c();
virtual void h10();
virtual void h14();
virtual void h18();
virtual void h1c();
virtual void h20();
virtual void h24();
virtual void h28();
virtual void h2c();
virtual void h30();
virtual void h34();
  virtual cTutorialEntry* GetEntry();                     // +0x38
};
void __stdcall SetSelectedWindow(uint32_t handle);             // 0x00efe930 ScenarioTutorials_SetSelectedWindow
void __stdcall FUN_00f00bd0(uint32_t handle);             // 0x00f00bd0 CommitPlacement
extern "C" void __fastcall SetPlacement(void* thing);      // 0x00efccd0 (thing in eax, no arguments)
extern "C" void __fastcall Finish(void* query);            // 0x00b16270 (query in ecx, no arguments)
struct cPlacementThing {
  void SetPlacement();                                    // 0x00efccd0
};
struct cTutorialService {
  int32_t Place(uint32_t handle);                         // 0x00f32790
};
// ---- items of slice s00f015b0 end

// ---- items of slice s00f02160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*   g_Simulator;       // 0x016c7aa4
extern uint8_t g_15ad328[];       // 0x015ad328 (ScenarioTutorialsPlacement instance)
extern float   g_f16c7b98;        // 0x016c7b98
extern float   g_f16c7b9c;        // 0x016c7b9c
extern float   g_f16c7ba0;        // 0x016c7ba0
extern "C" void* __fastcall FUN_00f31fd0(void* self); // 0x00f31fd0
void* __cdecl FUN_00efc830(VObj*);               // 0x00efc830 (defined in SmallFunctions.cpp)
extern "C" void  __cdecl FUN_00f01140(void*, void*, void*, int, int);   // 0x00f01140
extern "C" bool __fastcall FUN_00f401a0(char* self, int edx);            // 0x00f401a0 (defined in _at_00f401a0_b.cpp)
extern "C" void  __cdecl FUN_00eec940(void*, int);          // 0x00eec940
extern "C" char g_148b708[];   // 0x0148b708  (the PL vtable itself)
extern "C" char g_148b76c[] = "Simulator/ScearioMode/UI";   // 0x0148b76c  "Simulator/ScearioMode/UI"
extern void* g_vtbl_148b788[];   // 0x0148b788  (the ScenarioTutorialsPlacement vtable)
struct Plane4 { float x, y, z, w; void build(); };  // 0x00efd8e0 (plane ctor)
struct RectT  { void assign(const void*); };        // 0x00572600 ret 4
struct PM     { Vector3* f_b82110(Plane4*, Vector3*, Vector3*); };  // 0x00b82110 ret 0xc
struct SW {                       // EA::Stopwatch at +0xb0
    void ctor(int, int);          // 0x93a560
};

struct V4_s00f0_2160 {
    void* p0;
    int   f4;
    int   f8;
    float fC;
};
struct Vec;                       // 0x00dfb850
struct Big;
struct GObj_s00f0_2160;
struct WndC;
struct Vec30;
struct VecBox;
struct Vec {
    void destroy(void* b, void* e);              // 0x00dfb850 ret 8
};
struct Big {
    void* h0;                     // +0x00
    char  pad04[0x0c];            // +0x04 .. +0x0f
    float rc10[4];                // +0x10  a RectT<float>
    float f20;                    // +0x20
    char  pad24[4];
    char* begin;                  // +0x28
    char* end;                    // +0x2c
    char  pad30[0x1b4];           // +0x30 .. +0x1e3
    float f1e4;                   // +0x1e4
    float v1e8[3];                // +0x1e8  a Vector3
    float rc1f4[4];               // +0x1f4  a RectT<float>
    float f204;                   // +0x204
    char  pad208[4];
    int*  p20c;                   // +0x20c
    void* assign(void* src);      // 0x00dfd3a0 ret 4  (copy into this)
};
struct GObj_s00f0_2160 {
    void* vtable;                 // +0x00
    char  pad04[0x1c];            // +0x04 .. +0x1f
    uint8_t b20;                  // +0x20
    void  f414b0();               // 0x00f414b0
    GObj_s00f0_2160* f3e8a0(void*);          // 0x00f3e8a0 ret 4
    void  f3da90(void*, int);     // 0x00f3da90 ret 8
    void  f3bbd0(void*, int);     // 0x00f3bbd0 ret 8
    void  f3bbd0(void*, bool);    // 0x00f3bbd0 ret 8
};
struct Sim {
    char  pad00[0x74];            // +0x00 .. +0x73
    GObj_s00f0_2160* p74;                    // +0x74
};
#define SIM ((Sim*)g_Simulator)
struct Ter {
    char  pad000[0x128];          // +0x000 .. +0x127
    float f128;                   // +0x128
    float f12c;                   // +0x12c
    float f130;                   // +0x130
    float f134;                   // +0x134
    char  pad138[0x30];           // +0x138 .. +0x167
    float f168;                   // +0x168
    float f16c;                   // +0x16c
    float f170;                   // +0x170
    float f174;                   // +0x174
};
struct SubWnd {                   // the inner window stored inline at WndC+0x34
    void* vtable;                 // +0x34
};
struct WndC {
    void* vtable;                 // +0x00
    char  pad04[0x30];            // +0x04 .. +0x33
    SubWnd sub34;                 // +0x34  (an inner window, has its own vtable)
    char  pad38[0x144];           // +0x38 .. +0x17b
    float f17c;                   // +0x17c
    char  pad180[0x18];           // +0x180 .. +0x197
    float f198;                   // +0x198
    float f19c;                   // +0x19c
    float f1a0;                   // +0x1a0
    float f1a4;                   // +0x1a4   (also rc198[3])
    float f1a8;                   // +0x1a8   (also rc1a4[1])
    float f1ac;                   // +0x1ac
    float f1b0;                   // +0x1b0
    float f_efc4c0();                     // 0x00efc4c0
};
struct VecBox {
    void* begin;                  // +0x00
    void* end;                    // +0x04
    void* cap;                    // +0x08
    void* f0c;                    // +0x0c
    char  pad10[8];               // +0x10
    void  fromVec(void* src);     // 0x00f02d80 ret 4
    void  build(int n, void* src); // 0x00dfa400 ret 8
};
struct Vec30 {
    char  pad[4];
};
struct Mgr_s00f0_2160 {
    int   curIdx;                 // +0x00
    void* f4;                     // +0x04
    void* f8;                     // +0x08
    void* fC;                     // +0x0c
    void* f10;                    // +0x10
    void* f14;                    // +0x14
    char  pad18[0x10];            // +0x18 .. +0x27
    void* f28;                    // +0x28
    void* f2c;                    // +0x2c
    char  vec30[0x24];            // +0x30
    void* f54;                    // +0x54
    void* f58;                    // +0x58
    char  pad5c[0x0c];            // +0x5c .. +0x67
    int   f68;                    // +0x68
    char  pad6c[0x20];            // +0x6c .. +0x8b
    VecBox vec8c;                 // +0x8c
    uint8_t fA4;                  // +0xa4
};
#define MGR ((Mgr_s00f0_2160*)g_mgr)
#define VEC30 ((Vec30*)((char*)MGR + 0x30))
struct CtlQ { void Update(); };   // 0x00efd020
struct PL {
    void*  vtable;    // +0x00
    uint8_t b4;       // +0x04
    uint8_t b5;       // +0x05
    uint8_t b6;       // +0x06
    uint8_t b7;       // +0x07
    void*  pGame;     // +0x08  (the scene GObj)
    V4_s00f0_2160*    pC;        // +0x0c
    void*  p10;       // +0x10
    char   pad14[0x168];   // +0x14 .. +0x17b
    float  f17c;      // +0x17c
    void  f02160();              // 0x00f02160
    void  f01c20();              // 0x00f01c20
    void  f02670();              // 0x00f02670
    void  f02700();              // 0x00f02700
    int   f02a10(int, int, float); // 0x00f02a10 ret 0xc
    void  f02b00();              // 0x00f02b00
    PL*   f02b80();              // 0x00f02b80
    PL*   ctor_2cd0();           // 0x00f02cd0
    void  f02c50();              // 0x00f02c50
    PL*   f02d30(int);           // 0x00f02d30 ret 4
    void  f02e00();              // 0x00f02e00
    void  f03010();              // 0x00f03010
    void  f030a0();              // 0x00f030a0
    char  CheckObject(void*);        // 0x00efeae0 ret 8
};
static __forceinline void* EditorInterfaceCast_00efce30(void* object)
{
    if (object)
        return (void*)((void*(__thiscall*)(void*, unsigned))((*(void***)object)[3]))(object, 0x175cdc9);
    return 0;
}
static __declspec(noinline) void F5ce30_00efce30(void* self, void* a, void* b, float c) // 0x00efce30 (TU-local static ecx-arg stand-in)
{
    void* r = EditorInterfaceCast_00efce30(self);
    if (*(void**)((char*)r + 0x54) != 0) {
        _ReadWriteBarrier();
        void* s = EditorInterfaceCast_00efce30(*(void**)((char*)r + 0x54));
        ((void(__thiscall*)(void*, int))((*(void***)s)[0x15]))(s, 1);
        void* f = *(void**)((char*)r + 0x54);
        void* t = FUN_00b18e00((VObj*)f);
        ((void(__thiscall*)(void*, void*))((*(void***)t)[0xe]))(t, a);
        t = FUN_00b18e00((VObj*)*(void**)((char*)r + 0x54));
        ((void(__thiscall*)(void*, void*))((*(void***)t)[0xf]))(t, b);
        void* last = *(void**)((char*)r + 0x54);
        t = FUN_00b18e00((VObj*)last);
        ((void(__thiscall*)(void*, float))((*(void***)t)[0x10]))(t, c);
    }
}
// ---- items of slice s00f02160 end

// ---- items of slice s00f031a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*    g_15f7cf4;      // 0x015f7cf4
extern uint8_t  g_016c7b34[];   // 0x016c7b34
extern uint8_t  g_16c7c08[];    // 0x016c7c08
extern uint8_t  g_015ad45c[];   // 0x015ad45c
extern uint8_t  g_015ad468[];   // 0x015ad468
extern uint8_t  g_015ad450[];   // 0x015ad450
extern "C" void* __cdecl FUN_00eeca30(void*);                  // 0x00eeca30
extern "C" void  __cdecl FUN_00efcec0(void*, void*);           // 0x00efcec0
extern "C" void* __cdecl FUN_0067dd60();                       // 0x0067dd60
extern "C" void  __cdecl AutoSizeWindowForText_00806e40(void*, int, int) throw(...); // 0x00806e40
// 0x0063b890 is SP::cSPPlayModeSubModeMovie::GetYTPrompt() in the definer; retail calls it cdecl
// with no ecx, so expose that spelling as a local wrapper (the body ignores `this`).
extern "C" bool __cdecl GetYTPrompt();  // 0x0063b890
struct Big_s00f0_31a0 {
    char  pad0[0x28];
    char* begin;        // +0x28
    char* end;          // +0x2c
    char  pad2[0x1dc];  // +0x30 .. +0x20b
    int*  p20c;         // +0x20c
    char  pad3[0x24];   // size 0x234
    Big_s00f0_31a0*  init();                 // 0x00f2aac0
    Big_s00f0_31a0*  copyFrom(Big_s00f0_31a0*);         // 0x00dfdfe0
    Big_s00f0_31a0*  assign(Big_s00f0_31a0*);           // 0x00dfd3a0
};
struct GObj_s00f0_31a0;
struct GObj_s00f0_31a0 {
    void*   vtable;     // +0x00
    char pad4[0x0c];
    void* f10;          // +0x10
    char pad14[0x5a];   // -> +0x6e
    uint8_t b6e;        // +0x6e
    void InitThing();                 // 0x00f3c060
    void KillThing();                 // 0x00f3c0b0
    void* GetAt(void*);               // 0x00f3cb30 ret 4
    void f401a0();                    // 0x00f401a0 (kept for other callers; this file calls the C spelling)
    void f40370();                    // 0x00f40370
    void f414b0();                    // 0x00f414b0
    void f427c0();                    // 0x00f427c0
    char ScenarioNode_Load(void*);    // 0x00f3ff70 ret 4
    void f32880(void*);               // 0x00f32880 ret 4
    void f347e0();                    // 0x00f347e0
    void f3da90(void*, int);          // 0x00f3da90 ret 8
    void f3bbd0(void*, int);          // 0x00f3bbd0 ret 8
    void* f3e8a0(void*);              // 0x00f3e8a0 ret 4
};
struct Tut {
    void f_eeff80();                  // 0x00eeff80
};
struct HintObj {
};
struct RefObj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v0c(int);
};
struct NounMgr {
};
struct MgrB {
};
struct Mgr_s00f0_31a0 {
    int   f0;           // +0x00
    void* f4;           // +0x04
    void* f8;           // +0x08
    void* fC;           // +0x0c
    void* f10;          // +0x10
    void* f14;          // +0x14
    void* f18;          // +0x18
    void* f1c;          // +0x1c
    void* f20;          // +0x20
    void* f24;          // +0x24
    void* f28;          // +0x28
    void* f2c;          // +0x2c
    char  vec30[0x24];  // +0x30
    void* f54;          // +0x54
    void* f58;          // +0x58
    void* f5c;          // +0x5c
    void* f60;          // +0x60
    char  pad64[4];
    int   f68;          // +0x68
    char  pad6c[0x20];  // +0x6c .. +0x8b
    char  vec8c[0x18];  // +0x8c
    uint8_t fA4;        // +0xa4
};
#define MGR_s00f0_31a0 ((Mgr_s00f0_31a0*)g_mgr)
struct PL_s00f0_31a0 {
    void** vtable;      // +0x00
    uint8_t b4;         // +0x04
    uint8_t b5;         // +0x05
    uint8_t b6;         // +0x06
    uint8_t b7;         // +0x07
    GObj_s00f0_31a0*  pGame;       // +0x08
    Big_s00f0_31a0*   pC;          // +0x0c
    void*  p10;         // +0x10

    void f031a0();
    void f031d0();
    void f03290();
    bool f03320();
    void f03440();
    bool f036f0();
    int  f03890(int, int, float);   // ret 0xc
    void f00610(void*, float);      // 0x00f00610 ret 8
    char Scenario_CheckObj(void*);  // 0x00efeae0 ret 8
};
struct Vec30_s00f0_31a0 {
    void clear();                     // 0x00c68840
};
struct CamObj {
    float* f_644a70();                // 0x00644a70
};
struct IW {
    virtual void* v00();
    virtual void* v04();
    virtual void* v08();
    virtual void* v0c(unsigned);
    virtual void* v10();
    virtual void* v14();
    virtual void* v18();
    virtual void* v1c();
    virtual void* v20();
    virtual void* v24();
    virtual void* v28(int);
    virtual void* v2c();
    virtual void* v30();
    virtual void* v34(int, bool);
    virtual float* v38();
    virtual void* v3c();
    virtual void* v40();
    virtual void* v44();
    virtual void* v48();
    virtual void* v4c();
    virtual void* v50();
    virtual void* v54();
    virtual void* v58();
    virtual void* v5c();
    virtual void* v60();
    virtual void* v64();
    virtual void* v68();
    virtual void* v6c();
    virtual void  v70(float, float);
    virtual void* v74();
    virtual void* v78();
    virtual void  v7c(int, int);
    virtual void  v80(void*);
    virtual void* v84();
    virtual void* v88();
    virtual void* v8c();
    virtual void* v90();
    virtual void* v94();
    virtual void* v98();
    virtual void* v9c();
    virtual void* va0();
    virtual void* va4();
    virtual void* va8();
    virtual void* vac();
    virtual void* vb0();
    virtual void* vb4();
    virtual void* vb8(unsigned);
    virtual void* vbc();
    virtual void* vc0();
    virtual void* vc4();
    virtual void* vc8();
    virtual void* vcc();
    virtual void* vd0();
    virtual void* vd4();
    virtual void* vd8();
    virtual void* vdc();
    virtual void* ve0();
    virtual void* ve4();
    virtual void* ve8();
    virtual void* vec();
    virtual void* vf0(unsigned, bool);
    virtual void* vf4();
    virtual void* vf8();
    virtual void* vfc();
};
struct Layout {
};
struct Q2c {
    virtual void* d00();
    virtual void* d04();
    virtual void* d08();
    virtual void* d0c();
    virtual void* d10();
    virtual void* d14();
    virtual void* d18();
    virtual void* d1c();
    virtual void* d20();
    virtual void* d24();
    virtual void* d28();
    virtual Vector3*   v2c(Vector3* out, void* id);
};
struct MessageListenerBase { void* mpVtable; char mUnmodeled[0x0c]; };
struct Str16 { void* begin; void* pad4; void* end; void* padC; };
struct UI_s00f0_31a0 {
    void*   vtable;     // +0x00
    MessageListenerBase mMessageListener;   // +0x04 secondary base: FUN_00809db0 gets `this ? this + 4 : 0` (0x10 bytes up to mpHandler)
    void*   mpHandler;          // +0x14 removed with EA_RemoveHandler
    void*   mHandlerKey[4];     // +0x18 .. +0x24 the four words EA_RemoveHandler takes with it
    int     mStep;              // +0x28
    Layout* mpLayout;           // +0x2c
    IW*     mpWinToggleOn;      // +0x30 shown while mbToggled
    IW*     mpWinToggleOff;     // +0x34 shown while not mbToggled
    IW*     mpWinPanel;         // +0x38
    char    pad3c[0x18];
    int     mCommitValueA;      // +0x54 copied to the editor commit state +0x18
    char    pad58[0x0c];
    int     mCommitValueB;      // +0x64 copied to the editor commit state +0x1c
    char    pad68[0x11];
    uint8_t mbToggled;          // +0x79
    char    pad7a[0x52];
    RefObj* mpRefObject;        // +0xcc only f03d80 touches it: notified with v0c(0), then released (role beyond that is not known)
    void**  mHandlesBegin;      // +0xd0
    void**  mHandlesEnd;        // +0xd4
    char    padD8[0x0c];
    void**  mAltHandlesBegin;   // +0xe4

    void f03d20();
    void f03d50();
    void f03d80();
    void f03de0();
    void f03e20();
    void f03e40();
    void f03e90();
    void f03fa0();
    void f03fc0(int);
    bool f03ff0(unsigned, Vector3*, char);
    void f04070(char);
    void f040e0(int);
};
// ---- items of slice s00f031a0 end

// @ 0x0063b890 (cdecl spelling of SP::cSPPlayModeSubModeMovie::GetYTPrompt, used by f03e90)
extern "C" __declspec(noinline) bool __cdecl GetYTPrompt()
{
    return ((SP::cSPPlayModeSubModeMovie*)0)->GetYTPrompt();
}

// A surface node of the 0x238-stride array the nearest-surface walk scans.
// mFlags bit 0x40000000 marks the end of a run; a negative next key ends it too.
struct cSurfacePoint_s00f0_01b0 {
    uint32_t mFlags;                                    // +0x00
    uint32_t mKey;                                      // +0x04
    float    mX;                                        // +0x08 unit normal / direction
    float    mY;                                        // +0x0c
    float    mZ;                                        // +0x10
    uint8_t  mRest[0x238 - 0x14];
};

// @ 0x00f001b0
void* __cdecl FUN_00f001b0(int a, void* b)
{
    char* mgr = (char*)*(void**)((char*)gSimulator + 0x74);
    if (a == -2)
        return FUN_00ff3f00(mgr);
    char* base = *(char**)(mgr + 0x10);
    const float* pos = (const float*)b;
    float best = g_0148b6e0;
    void* result = 0;
    cSurfacePoint_s00f0_01b0* e;
    if (*(uint32_t*)(base + 0x2c24) < 0x3fffffff)
        e = (cSurfacePoint_s00f0_01b0*)(*(uint32_t*)(base + 0x2c24) * 0x238 + *(int*)(base + 0x2c10));
    else
        e = *(cSurfacePoint_s00f0_01b0**)(base + 0x2c14);
    cSurfacePoint_s00f0_01b0* end = *(cSurfacePoint_s00f0_01b0**)(base + 0x2c14);
    if (end != e) {
        do {
            if (e->mKey == (uint32_t)a) {
                float inv = (float)(1.0 / sqrt((double)e->mX * e->mX +
                                               (double)e->mY * e->mY +
                                               (double)e->mZ * e->mZ));
                float dx = e->mX * inv - pos[0];
                float dy = e->mY * inv - pos[1];
                float dz = e->mZ * inv - pos[2];
                float d = (dz * dz + dy * dy) + dx * dx;
                if (d < best) {
                    best = d;
                    result = &e->mKey;
                }
            }
            uint32_t v;
            do {
                v = e->mFlags;
                ++e;
                if ((v >> 0x1e) & 1)
                    break;
            } while ((int)e->mFlags < 0);
        } while (end != e);
    }
    return result;
}

// @ 0x00f002d0
uint32_t* __cdecl FUN_00f002d0(uint32_t* p)
{
    char* mgr = (char*)*(void**)((char*)gSimulator + 0x74);
    uint32_t* r = (uint32_t*)FUN_00ff3f00(mgr);
    if (r == p)
        return p;
    char* base = *(char**)(mgr + 0x10);
    bool b = false;
    uint32_t* first = 0;
    uint32_t* e;
    if (*(uint32_t*)(base + 0x2c24) < 0x3fffffff)
        e = (uint32_t*)(*(uint32_t*)(base + 0x2c24) * 0x238 + *(int*)(base + 0x2c10));
    else
        e = *(uint32_t**)(base + 0x2c14);
    uint32_t* end = *(uint32_t**)(base + 0x2c14);
    if (end != e) {
        do {
            uint32_t* q = e + 1;
            if (e[1] == *p) {
                if (q == p) {
                    b = true;
                } else {
                    if (b)
                        return q;
                    if (first == 0)
                        first = q;
                }
            }
            uint32_t v;
            do {
                v = *e;
                e += 0x8e;
                if ((v >> 0x1e) & 1)
                    break;
            } while ((int)*e < 0);
        } while (end != e);
        if (first != 0)
            return first;
    }
    return p;
}

// @ 0x00f00380  surface query (s00eff790): reselect and aim the tutorial target.
inline void* VSlot_f380(void* p, int byteOffset) { return ((void**)*(void***)p)[byteOffset / 4]; }
struct cArrowMorphHandle_f380;
void* GetHandleProps_f380(cArrowMorphHandle_f380* handle);   // 0x00b18e00
// The slice reaches FUN_00efccd0 (arg in eax) and FUN_00efcb40 (arg in esi, float in xmm0)
// through inline asm.  For this nonmatching function those register conventions are expressed
// as ordinary calls with the TU-local stand-ins below; the behaviour is the same.
extern float   g_01485720;                                 // 0x01485720 _HK_REAL_ONE
extern float   g_015ad2ac;                                 // 0x015ad2ac
extern float   g_01471064;                                 // 0x01471064
extern uint8_t g_015ad35c_s00ef_f380;                      // 0x015ad35c
extern void*   g_015ad328_s00ef_f380;                      // 0x015ad328
float* __fastcall GetSurfacePos_f380(void* self, int dummy);           // 0x00b10200
void   __fastcall GetOrientation_f380(void* self, int dummy, float* pitch, float* yaw, float* roll); // 0x00b0f210
void   __fastcall LookAt_f380(void* self, int dummy, float pitch, float yaw, float dist); // 0x00b10340
void   __fastcall CommitCamera_f380(void* self, int dummy);            // 0x00b16270
void   __fastcall SetSelectedWindow_f380(void* self, int dummy, void* p); // 0x00efe930
uint32_t* __cdecl SelectSurfaceNode_f380(int key, float* pos);          // 0x00f001b0
uint32_t* __cdecl NextSurfaceNode_f380(uint32_t* node);                 // 0x00f002d0
void*  __cdecl   cArrowHandle_f380(void* node);                         // 0x00eec0d0
float  __cdecl   SurfaceAimDistance_f380(void* node);                   // 0x00efcb40 (arg in esi, float result)
void __stdcall FUN_00f00380(int key)
{
    if (g_16065f8 == 0)
        return;
    void* p = g_pActiveTutorial;
    if (((bool (__thiscall*)(void*))VSlot_f380(p, 0x38))(p))
        return;
    void* app = AppGet();
    cTutorialHost* host = ((AppObj*)app)->GetTutorialHost();
    if (host == 0)
        return;
    cTutorialEntry* entry = host->GetEntry();
    if (entry == 0)
        return;
    cTutorialQuery* cam = entry->Query(0x11966ed);
    if (cam == 0)
        return;
    float* pos = GetSurfacePos_f380(cam, 0);
    uint32_t* node = SelectSurfaceNode_f380(key, pos);
    if (node == 0)
        return;
    float dx = *(float*)((char*)node + 4) - pos[0];
    float dy = *(float*)((char*)node + 8) - pos[1];
    float dz = *(float*)((char*)node + 0xc) - pos[2];
    float d = (dz * dz + dy * dy) + dx * dx;
    if (d < g_01485720)
        node = NextSurfaceNode_f380(node);
    void* sel = cArrowHandle_f380(node);
    SetSelectedWindow_f380(&g_015ad328_s00ef_f380, 0, sel);
    void* props = GetHandleProps_f380((cArrowMorphHandle_f380*)sel);
    SetPlacement(props);
    float pitch, yaw, roll;
    GetOrientation_f380(cam, 0, &pitch, &yaw, &roll);
    if (g_015ad35c_s00ef_f380 != 0)
        yaw = g_015ad2ac * g_01471064;
    float f = SurfaceAimDistance_f380(node);
    LookAt_f380(cam, 0, pitch, yaw, f);
    CommitCamera_f380(cam, 0);
}

// @ 0x00f00610
void UI::SyncPlacement(int handle, float dt)
{
    if (handle == 0) return;
    Mgr* m = (Mgr*)g_mgr;
    if (g_015acb40 != 0 && m->begin8c != m->end90) {
        ((Simulator*)gSimulator)->p74->F3BBD0((int)m->mp4, 0);
        return;
    }
    if (b5 == 0) {
        g_016c7b34obj.F_eeff40();
        b5 = 1;
        ((::Scenario9*)pGame)->f45970();
    }
    Node* n = (Node*)(intptr_t)f_00eebf80((XGet*)handle);
    Key key;
    ((void(__cdecl*)(void*, void*))f_00eec3d0)(&key, n);
    float cur = n->f20;
    float scaled = s_exp(g_015ad360 * dt) * cur;
    int gt = scaled > cur;
    float res = FUN_00f409a0(n, &key, scaled, gt, &n->f24);
    n->f20 = res;
    if (res != cur) {
        if (key.b == 0x2b978c46) {
            ((CUI*)((Simulator*)gSimulator)->pD4)->f_efbbe0(0x23, 0x24);
        } else if (FUN_00eece20(&key) == 0xe137ff08) {
            ((CUI*)((Simulator*)gSimulator)->pD4)->f_efbbe0(0x37, 0x38);
        }
    }
    pGame->F3DA90(n, 0);
    char chk = g_015ad328obj.CheckObject((void*)handle);
    ((Simulator*)gSimulator)->p74->F3BBD0(handle, chk == 0);
}

// @ 0x00f00790
char UI::ApplyPlacement(void* p)
{
    if (!pGame->F3EC90(p)) {
        void* ms = SP::MessageServer();
        ((ThV3)vslot(ms, 0x14))(ms, 0x78c406b, 0, 0);
        return 0;
    }
    ((::Scenario9*)pGame)->f45970();
    b6 = 1;
    void* r = f_00eec0d0(((::UI_s00ef_ee60*)this)->f_efeee0((int)(p)));
    FUN_00efe260();
    FwdC6E0(r);
    ((ThV1)vslot(this, 0x18))(this, 1);
    PickUpdate(r);
    void* gd = ((void*)((SP::cGameData_s00b1_81d0*)r)->GetDefinition());
    if (gd != 0 && ((Obj*)gd)->fn253e0())
        ((UI*)r)->F_efcde0();
    g_016c7b34obj.F_eeff40();
    void* gim = SP::GameInputManager();
    ((ThV2)vslot(gim, 0x64))(gim, 0xc9d8638f, 1);
    return 1;
}

// @ 0x00f00850
char UI::ApplyPlacementEx(void* p)
{
    Mgr* m = (Mgr*)g_mgr;
    if (m->mp10 != 0) {
        void* obj = m->mp10;
        int t = ((ThI1)vslot(obj, 0xc))(obj, 0x76c67df);
        if (t == 0) return 0;
        if (t == (int)m->mp28) return 0;
        if (m->mpSelected != p) ((Scene*)this)->FUN_00efec90(p);
        ((COrn*)m->mVec30)->Ed20((int*)t);
        Node* n = (Node*)f_00eebf80((XGet*)m->mp4);
        SNode* s = (SNode*)pGame->F3E8A0(n->vtable);
        char* base = n->p28;
        if (s->b20 == 0) {
            char flag = 0;
            ((COrnList*)m->mVec30)->Collect((Vector3Vec*)((Vector3Vec*)((Vector3Vec*)(base + m->mIndex * 0x34 + 0x1c))), (char*)&flag);
            if (flag) *(uint32_t*)(base + m->mIndex * 0x34 + 0x30) = 2;
        } else {
            int count = (int)((n->p2c - n->p28) / 0x34);
            for (int i = 0; i < count; i++) {
                char flag = 0;
                ((COrnList*)m->mVec30)->Collect((Vector3Vec*)((Vector3Vec*)((Vector3Vec*)(base + i * 0x34 + 0x1c))), (char*)&flag);
                if (flag) *(uint32_t*)(base + i * 0x34 + 0x30) = 2;
            }
        }
        ((CUI*)((Simulator*)gSimulator)->pD4)->f_efbbe0(0x63, 0x64);
        return 1;
    }
    if (!F_efc660(p)) return 0;
    bool e0 = (m->mpSelected == 0);
    bool skip = false;
    if (b5 != 0) { b5 = 0; FUN_00efe260(); }
    else if (e0) skip = true;
    if (!skip) {
        if (b6 != 0) {
            void* h = (void*)f_00eebf80((XGet*)p);
            FUN_00eef7d0(h);
        }
        ((::Scenario9*)pGame)->f45a80();
        b6 = 0;
    }
    ((::Scenario9*)pGame)->f45970();
    void* n3 = SP::GameViewManager();
    void* r = ((ThP0)vslot(n3, 0x34))(n3);
    int t = 0;
    if (r != 0) t = ((ThI1)vslot(r, 0xc))(r, 0x17f243b);
    if (t != (int)p) {
        Node* o = (Node*)FUN_00b18e00((VObj*)p);
        if (o != 0) {
            void* h = FUN_00ae66d0(o);
            ((ThV1)vslot(o, 0x28))(o, 0);
            if (h == m->mp8 && m->mp8 != 0) {
                void* old = m->mp8;
                m->mp8 = 0;
                do_release(old);
            }
            int* f = ((ThIP0)vslot(o, 0xac))(o);
            if (f) f[1] &= ~8u;
        }
    }
    void* h2 = (void*)f_00eebf80((XGet*)p);
    void* r2 = f_00eec0d0(pGame->F445C0(h2));
    char c = CheckObject(r2);
    pGame->F3BBD0((int)r2, c == 0);
    FUN_00efe260();
    FwdC6E0(r2);
    ((CUI*)((Simulator*)gSimulator)->pD4)->f_efbbe0(0x21, 0x22);
    b7 = 1;
    FUN_00eef4b0(&m->begin8c);
    return 1;
}

// @ 0x00f00b00
V4* V4::assign(V4* src)
{
    void* old = p0;
    void* nw = src->p0;
    if (nw != old) {
        if (nw) ((Ref*)nw)->v0();
        p0 = nw;
        if (old) ((Ref*)old)->v4();
    }
    f4 = src->f4;
    f8 = src->f8;
    fC = src->fC;
    return this;
}

// @ 0x00f00b50
void UI::f00b50()
{
    void* u = *(void**)((char*)g_mgr + 4);
    void* r = pGame->F32790(u);
    if (r) {
        pGame->F33BF0();
        ((V4*)pC)->assign((V4*)r);
        ((void(__thiscall*)(void*, int)) * ((void**)vtable + 0x20 / 4))(this, 0);
        pGame->F38150(u);
        pGame->F34560();
    }
}

// @ 0x00f00ba0
void UI::f00ba0()
{
    void* object = ((Mgr*)g_mgr)->mp4;
    _ReadWriteBarrier();
    void* r = pGame->F32790(object);
    if (r) ((V4*)pC)->assign((V4*)r);
}

// @ 0x00f00bd0
void UI::CommitPlacement(void* p)
{
    Mgr* m = (Mgr*)g_mgr;
    if (m->mp20 == 0) return;
    if (p == 0) {
        void* x = m->mp10;
        if (x != 0) { m->mp10 = 0; do_release(x); }
        ((ThV1)vslot(this, 0x18))(this, 0);
    }
    void* r = pGame->F32790(p);
    if (p != 0) {
        int t = ((ThI0)vslot(p, 0x38))(p);
        bool matched = (t == 0x7a309fb || t == 0x76c67df || t == 0x771ad6a ||
                        t == 0x7a81824 || t == 0x7abdd8d);
        if (matched && r == 0) {
            ((AutoRef*)&m->mp10)->F_00b5f950(p);
            return;
        }
    }
    pGame->f1b0 = r;
    void* old4 = m->mp4;
    if (p != old4) {
        if (p != 0) ((ThV0)vslot(p, 0))(p);
        m->mp4 = p;
        if (old4 != 0) do_release(old4);
    }
    if (p == 0 && m->mp8 != 0) { void* o = m->mp8; m->mp8 = 0; do_release(o); }
    ((UI_s00ef_ee60*)this)->f_eff0c0();
    if (old4 != p) {
        void* gim = SP::GameInputManager();
        uint32_t arg = (p != 0 ? 0x463ccfb9u : 0u) + 0x91247de4u;
        ((ThV2)vslot(gim, 0x64))(gim, (int)arg, 1);
    }
}

// @ 0x00f00d10
void UI::Teardown()
{
    VObj* arg;
    {
        Mgr* m = (Mgr*)g_mgr;
        arg = (VObj*)m->mp10;
    }
    Node* x = (Node*)FUN_00b18e00(arg);
    if (x != 0) {
        void* h = FUN_00ae66d0(x);
        ((ThV1)vslot(x, 0x28))(x, 0);
        if (h == ((Mgr*)g_mgr)->mp8) {
            void* o = ((Mgr*)g_mgr)->mp8;
            if (o != 0) {
                ((Mgr*)g_mgr)->mp8 = 0;
                do_release(o);
            }
        }
        struct NodeV {
            virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
            virtual void v10() {} virtual void v14() {} virtual void v18() {} virtual void v1c() {}
            virtual void v20() {} virtual void v24() {} virtual void v28() {} virtual void v2c() {}
            virtual void v30() {} virtual void v34() {} virtual void v38() {} virtual void v3c() {}
            virtual void v40() {} virtual void v44() {} virtual void v48() {} virtual void v4c() {}
            virtual void v50() {} virtual void v54() {} virtual void v58() {} virtual void v5c() {}
            virtual void v60() {} virtual void v64() {} virtual void v68() {} virtual void v6c() {}
            virtual void v70() {} virtual void v74() {} virtual void v78() {} virtual void v7c() {}
            virtual void v80() {} virtual void v84() {} virtual void v88() {} virtual void v8c() {}
            virtual void v90() {} virtual void v94() {} virtual void v98() {} virtual void v9c() {}
            virtual void va0() {} virtual void va4() {} virtual void va8() {}
            virtual int* vac() { return 0; }
        };
        int* f = ((NodeV*)x)->vac();
        if (f) f[1] &= ~8u;
    }
    pGame->F38330(1);
    pGame->F34560();
    {
        void* o = ((Mgr*)g_mgr)->mpSelected;
        if (o != 0) {
            ((Mgr*)g_mgr)->mpSelected = 0;
            do_release(o);
        }
    }
    {
        void* o = ((Mgr*)g_mgr)->mp10;
        if (o != 0) {
            ((Mgr*)g_mgr)->mp10 = 0;
            do_release(o);
        }
    }
    g_16c7d74 = (float)(g_16c7d74 == 0.0f);
    float v = g_16c7d74;
    void* at = GetSystemAT();
    if (at != 0) {
        ((ThV1)vslot(at, 0x38))(at, 0x3cdd1a9);
        ((ThV2)vslot(at, 0x40))(at, 0x34753a7, (int)0xa984aa45u);
        ((ThV2F)vslot(at, 0x3c))(at, 0x34753aa, v);
        ((ThV0)vslot(at, 0x58))(at);
    }
}

// @ 0x00f00e50
char UI::UpdatePlacement(void* p)
{
    Mgr* m = (Mgr*)g_mgr;
    void* n = pGame->F32790(p);
    if (p != 0) {
        int t = ((ThI0)vslot(p, 0x38))(p);
        bool inSet = (t == 0x7a309fb || t == 0x76c67df || t == 0x771ad6a ||
                      t == 0x7a81824 || t == 0x7abdd8d);
        if (inSet && n == 0) return 0;
    }
    bool e0 = (m->mpSelected == 0);
    if (!F_efc7d0(p, (void*)(size_t)((PObj*)n)->f4)) return 0;
    bool skip = false;
    if (b5 != 0) b5 = 0;
    else if (e0) skip = true;
    if (!skip) {
        void* o = (void*)FUN_00b18e00((VObj*)p);
        if (o != 0) {
            void* h = FUN_00ae66d0(o);
            ((ThV1)vslot(o, 0x28))(o, 0);
            if (h == m->mp8 && m->mp8 != 0) { void* old = m->mp8; m->mp8 = 0; do_release(old); }
            int* f = ((ThIP0)vslot(o, 0xac))(o);
            if (f) f[1] &= ~8u;
        }
        pGame->F38330(1);
        pGame->F34560();
        b6 = 0;
    }
    pGame->F33BF0();
    void* r = pGame->F336A0(n);
    ((UI_s00ef_ee60*)this)->f_eff230(r);
    pGame->F36450((int)r, 0, n);
    b7 = 1;
    return 1;
}

// @ 0x00f00f80
void UI::Dispatch()
{
    Mgr* m = (Mgr*)g_mgr;
    void* obj = m->mp10;
    if (obj == 0 || m->mpSelected == 0) return;
    ((ThV0)vslot(obj, 0x5c))(obj);
    if (obj == m->mp20) {
        void* a = FUN_00b18e00((VObj*)m->mpSelected);
        ((ThP1)vslot(a, 0x3c))(a, (char*)obj + 0x1a4);
        return;
    }
    if (obj == m->mp5c) {
        float v = ((Mp10Obj*)obj)->F_efc4c0() + g_0148cfe8;
        uint8_t old = b5;
        b5 = 1;
        ((UI_s00ef_ee60*)this)->f_eff4c0(m->mpSelected, v);
        b5 = old;
        return;
    }
    if (obj == m->mp60) {
        float v = ((Mp10Obj*)obj)->F_efc4c0();
        *(float*)((char*)pGame->f1b0 + 0xc) = v;
    }
}

// @ 0x00f01030
void UI::f01030(void* p, float f)
{
    if (p == 0) return;
    if (b5 == 0) {
        b5 = 1;
        pGame->F33BF0();
        pGame->F36450((int)p, 0, 0);
    }
    ((UI_s00ef_ee60*)this)->f_eff4c0(p, ((VObjF34*)FUN_00b18e00((VObj*)p))->GetValue() + f * 0.01f);
}

// @ 0x00f01090
char UI::AddObject(void* unused)
{
    (void)unused;
    void* p10 = this->p10;
    NodeB* v = (NodeB*)FUN_00b18e00(0);
    if (v != 0 && v->b6e != 0) return 0;
    if (!pGame->F326D0(p10)) {
        void* ms = SP::MessageServer();
        ((ThV3)vslot(ms, 0x14))(ms, 0x78c406b, 0, 0);
        return 0;
    }
    b6 = 1;
    pGame->F33BF0();
    void* r = ((UI_s00ef_ee60*)this)->f_eff590();
    ((UI_s00ef_ee60*)this)->f_eff230(r);
    pGame->F36450((int)r, (int)this->p10, 0);
    ((ThV1)vslot(this, 0x18))(this, 1);
    PickUpdate(r);
    g_016c7b34obj.F_eeff40();
    void* gim = SP::GameInputManager();
    ((ThV2)vslot(gim, 0x64))(gim, 0xc9d8638f, 1);
    return 1;
}

// @ 0x00f01140
generic_iterator_00f01140<Rec*> __cdecl f01140(generic_iterator_00f01140<const Rec*> first, generic_iterator_00f01140<const Rec*> last, generic_iterator_00f01140<Rec*> dest, false_type_00f01140)
{
    generic_iterator_00f01140<Rec*> cur = dest;
    for (; first != last; ++first, ++cur)
        ::new ((void*)cur.mIterator) Rec(*first.mIterator);
    return cur;
}

// @ 0x00f011b0
void BuildScene()
{
    struct V3 {
        float x, y, z;
        __forceinline V3() {}
        __forceinline V3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    };
    struct Q4 {
        float x, y, z, w;
        __forceinline Q4() {}
        __forceinline Q4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
    };
    struct Math {
        static __forceinline V3 Add(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline V3 MulR(const V3& a, const float& s) { return V3(a.x * s, a.y * s, a.z * s); }
        static __forceinline V3 MulL(const float& s, const V3& a) { return V3(s * a.x, s * a.y, s * a.z); }
        static __forceinline Q4 MulQ(const float& s, const Q4& q) { return Q4(s * q.x, s * q.y, s * q.z, q.w * s); }
        static __forceinline V3 Cross(const V3& a, const V3& b) {
            return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
        }
        static __forceinline float Dot(const V3& a, const V3& b) { return (a.x * b.x + a.z * b.z) + a.y * b.y; }
        static __forceinline Q4 QMul(const Q4& a, const Q4& b) {
            V3 av(a.x, a.y, a.z);
            V3 bv(b.x, b.y, b.z);
            V3 c = Cross(av, bv);
            V3 t1 = MulL(b.w, av);
            V3 t2 = MulL(a.w, bv);
            V3 v = Add(Add(t2, t1), c);
            return Q4(v.x, v.y, v.z, a.w * b.w - Dot(av, bv));
        }
        static __forceinline Q4 Normalize(const Q4& q) {
            float inv = 1.0f / sqrtf(((q.x * q.x + q.y * q.y) + q.z * q.z) + q.w * q.w);
            Q4 sv = MulQ(inv, q);
            return Q4(sv.x, sv.y, sv.z, sv.w);
        }
    };

    void* sel = ((Mgr*)g_mgr)->mpSelected;
    Node* n = (Node*)f_00eebf80((XGet*)sel);
    void* handle = FUN_00b18e00((VObj*)sel);
    V3* pPos = (V3*)&n->pos;
    V3 oldPos;
    oldPos.x = pPos->x;
    oldPos.y = pPos->y;
    oldPos.z = pPos->z;

    V3 dirA, dirB;
    V3 from;
    float tVal;
    {
        float t = ((Mgr*)g_mgr)->f78;
        ((SP::cViewer*)AppGet()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&dirA, (cSPVector3*)&dirB);
        {
            Vec3 plane;
            ObjPlaneVec_00efd8e0(sel, &plane);
            from = Math::Add(dirA, *(const V3*)&plane);
        }
        char hitOk;
        {
            V3 rayOrigin(from.x, from.y, from.z);
            hitOk = FUN_00ebaa20(&rayOrigin, &dirB, g_016c7b98, t, &t);
        }
        if (!hitOk) return;
        tVal = t;
    }

    V3 hit = Math::Add(Math::MulR(dirB, tVal), from);
    {
        Q4 q;
        SP::QuaternionFromDirections((Quaternion*)&q, *(const Vector3*)&oldPos, *(const Vector3*)&hit);
        // Shift c2 symbol keys past 683 so 16-bit OptHashNode wraps Dot's z*z below x*x (zero code emitted).
#define D10(p) int _k##p##0=0,_k##p##1=0,_k##p##2=0,_k##p##3=0,_k##p##4=0,_k##p##5=0,_k##p##6=0,_k##p##7=0,_k##p##8=0,_k##p##9=0;
#define D50(p) D10(p##a) D10(p##b) D10(p##c) D10(p##d) D10(p##e)
        D50(a) D50(b) D50(c) D50(d) D10(ea) D10(eb)
#undef D50
#undef D10
        Q4 prod = Math::QMul(q, *(const Q4*)&n->rot);
        *(Q4*)&n->rot = Math::Normalize(prod);
        *pPos = hit;

        Query qry;
        qry.a = 0;
        qry.b = 1;
        qry.mode = 2;
        qry.c = 0.0f;
        qry.flags = 0;
        f00eed720((cNoun*)n, (SpinOwner*)handle, (SpinOut*)&qry);
        bool f = ((qry.flags >> 4) & 1) != 0;
        uint32_t sel2 = 1;
        n->f220 = ((float(__cdecl*)(void*, bool, void*))f_00eec370)(pPos, f, &sel2);
        char c82, c81;
        FUN_00eec8e0(n, &c82, &c81);
        if ((n->f220 > 0.0f && c81 == 0) || (n->f220 < 0.0f && c82 == 0)) {
            Vec3 out;
            *pPos = *(V3*)((Planet*)SP::PlanetModel())->ProjectToSurface(&out, (const Vec3*)pPos, f, 1, 1, 0);
            n->f220 = 0.0f;
        }
        ((Obj74*)((Simulator*)gSimulator)->p74)->F3DA90(n, 0);
        if (g_015acb40 != 0) FUN_00eee760(n, (ListRange*)&((Mgr*)g_mgr)->begin8c);
    }
}

// @ 0x00f015b0
void DragObjectToSurface()
{
  unsigned h = g_UI->handle;
  Thing* thing = GetThing(h);
  Ent* e = GetEnt(h);
  Vector3 plane;
  ObjPlaneVec((Obj*)h, (V3_s00ef_d020*)&plane);
  Query q;
  q.mode = 2;
  q.a = 0;
  q.b = 1;
  q.c = 0.0f;
  q.flags = 0;
  f00eed720((cNoun*)e, (SpinOwner*)thing, (SpinOut*)&q);
  bool lead = ((q.flags >> 4) & 1) != 0;
  Vector3 origin, dir;
  ((SP::cViewer*)AppGet()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&origin, (cSPVector3*)&dir);
  Vector3 from;
  from.x = plane.x + origin.x;
  from.y = origin.y + plane.y;
  from.z = origin.z + plane.z;
  SnapOpt opt;
  bool has = false;
  if (thing != 0 && thing->QueryInterface(0x137e8e0) != 0)
    has = true;
  Planet* pm = (Planet*)SP::PlanetModel();
  Vector3 sret;
  Vector3 hit;
  if (lead) {
    Vector3* r = pm->ProjectOpt(&sret, &from, &dir, has ? &opt : 0);
    hit.x = r->x; hit.y = r->y; hit.z = r->z;
  } else {
    Vector3* r = pm->Project(&sret, &from, &dir);
    hit.x = r->x; hit.y = r->y; hit.z = r->z;
  }
  bool moved;
  if (hit.x == g_Zero.x && hit.y == g_Zero.y && hit.z == g_Zero.z)
    moved = false;
  else
    moved = true;

  if (0.1f < fabsf_(e->f220)) {
    float t;
    if (!RayPlanet(&from, &dir, &g_Zero, g_UI->maxT, &t))
      return;
    Vector3 p2;
    p2.x = dir.x * t + from.x;
    p2.y = dir.y * t + from.y;
    p2.z = dir.z * t + from.z;
    if (moved) {
      float dx = hit.x - from.x, dy = hit.y - from.y, dz = hit.z - from.z;
      float d = (float)sqrt((double)(dz * dz + dy * dy + dx * dx)) /
                (float)sqrt((double)(dir.x * dir.x + dir.z * dir.z + dir.y * dir.y));
      if (!(t > d))
        hit = p2;
    } else {
      hit = p2;
    }
    Vector3 oldPos;
    oldPos.x = e->px; oldPos.y = e->py; oldPos.z = e->pz;
    Reorient(e, &oldPos, &hit);
    Vector3 sdir = hit;
    float scratch[3];
    int dummy;
    float* np = SurfaceDir(scratch, &sdir.x, lead, &dummy, g_Flag == 0);
    e->px = np[0]; e->py = np[1]; e->pz = np[2];
    if (0.1f < fabsf_(e->f220)) {
      float s = e->f220 / (float)sqrt((double)(e->px * e->px + e->py * e->py + e->pz * e->pz));
      e->px = e->px + e->px * s;
      e->py = e->py * s + e->py;
      e->pz = e->pz * s + e->pz;
    }
    f_00eec440((int*)e);
    g_Svc->mgr->Commit(e, 0);
    if (g_Flag != 0)
      FUN_00eee760(e, (ListRange*)g_UI->snapVec);
  } else if (moved) {
    Vector3 oldPos;
    oldPos.x = e->px; oldPos.y = e->py; oldPos.z = e->pz;
    Reorient(e, &oldPos, &hit);
    e->px = hit.x; e->py = hit.y; e->pz = hit.z;
    f_00eec440((int*)e);
    g_Svc->mgr->Commit(e, 0);
    if (g_Flag != 0)
      FUN_00eee760(e, (ListRange*)g_UI->snapVec);
  }
}

// @ 0x00f01c20
void __cdecl FUN_00efdc00();                                    // 0x00efdc00
void __cdecl FUN_00ed4e90();                                    // 0x00ed4e90
struct cProjection_s00f0_1c20 {
    void ProjectHit(const Vector3* pScratch, const void* pBounds); // 0x00efd830
};
struct cIconService_s00f0_1c20 {
    void Refresh(Ent* pEnt);                                    // 0x00ed54b0
};
struct cSelectionService_s00f0_1c20 {
    int32_t Select(uint32_t handle, int32_t unselect);          // 0x00f3bbd0
};
void FUN_00f01c20()
{
    uint32_t handle = g_UI->handle;
    Ent* pEnt = GetEnt(handle);
    if (pEnt == 0)
        return;
    if (g_UI->m64) {
        g_UI->m64 = false;
        switch (g_UI->m68) {
        case 1:
            g_UI->m88 = pEnt->f220;
        case 3:
            g_UI->maxT = (float)sqrt((double)((double)pEnt->px * pEnt->px
                                             + (double)pEnt->py * pEnt->py
                                             + (double)pEnt->pz * pEnt->pz));
            PickUpdate((void*)(size_t)handle);
            break;
        case 2: {
            Vector3 scratch;
            g_UI->m7c = *(const Vector3*)&pEnt->px;
            ((cProjection_s00f0_1c20*)&g_UI->m7c)->ProjectHit(&scratch, g_UI->m_a0);
            break;
        }
        }
    }
    switch (g_UI->m68) {
    case 1:
        DragObjectToSurface();
        break;
    case 2:
        FUN_00efdc00();
        break;
    case 3:
        BuildScene();
        break;
    }
    if (0.1f >= fabsf_(pEnt->f220)) {
        FUN_00ed4e90();
    } else {
        ((cIconService_s00f0_1c20*)*((void**)((uint8_t*)g_Svc + 0x14)))->Refresh(pEnt);
    }
    cSelectionService_s00f0_1c20* pService = (cSelectionService_s00f0_1c20*)*((void**)((uint8_t*)g_Svc + 0x74));
    bool bFound = g_ScenarioTutorials.CheckObject(handle);
    pService->Select(handle, bFound ? 0 : 1);
}

// @ 0x00f01d60
cScenarioTutorialsList::~cScenarioTutorialsList()
{
}

extern "C" void __cdecl SetPlacement_cdecl_00f01e60(void* thing);
static __declspec(noinline) void SetPlacement_00f01e60(void* thing) // 0x00efccd0 (TU-local static eax-arg stand-in)
{
  if (thing)
    SetPlacement_cdecl_00f01e60(thing);
}

// @ 0x00f01e60
extern "C" void FUN_00f01e60(uint32_t handle) throw(...)
{
  if (g_16065f8 == 0)
    return;
  if (((cTutorialManager*)g_pActiveTutorial)->IsSuppressed())
    return;
  cTutorialHost* pHost = AppGet()->GetTutorialHost();
  cTutorialEntry* pEntry = pHost->GetEntry();
  if (pEntry == 0)
    return;
  cTutorialQuery* pQuery = pEntry->Query(0x11966ed);
  if (pQuery == 0)
    return;
  Ent* pEnt = GetEnt(handle);
  Thing* pThing = GetThing(handle);
  if (pEnt != 0) {
    if (g_pActiveTutorial == (void*)&g_ScenarioTutorials)
      ((::Scene*)&g_ScenarioTutorials)->SetSelectedWindow((void*)(handle));
    SetPlacement_00f01e60(pThing);
    pQuery->Finish();
    return;
  }
  if (pThing != 0) {
    cTutorialService* pService = (cTutorialService*)*((void**)((uint8_t*)g_Simulator + 0x18));
    int32_t placed = pService->Place(handle);
    if (g_pActiveTutorial == (void*)&g_ChecklistTutorialUI && placed != 0)
      ((UI*)&g_ChecklistTutorialUI)->CommitPlacement((void*)handle);
    SetPlacement_00f01e60(pThing);
    pQuery->Finish();
  }
}

// @ 0x00f02160
void PL::f02160()
{
    struct Rect4_2160 { float a, b, c, d; };
    struct ObjQuery_2160 {
        virtual void v00() {}
        virtual void v04() {}
        virtual void v08() {}
        virtual Ter* Query(unsigned) { return 0; }
    };
    void* obj = MGR->fC;
    if (!obj || !MGR->f10) {
        if (g_015acb40) {
            void* f4 = MGR->f4;
            if (f4) SIM->p74->f3bbd0(f4, 0);
        }
        return;
    }

    Big* eso = (Big*)f_00eebf80((XGet*)obj);
    void* w10 = MGR->f10;
    int state = (int)((void*(__thiscall*)(void*))((void**)*(void**)w10)[0x38 / 4])(w10);

    switch (state) {
    case 0x771ad6a: {
        WndC* wp = (WndC*)MGR->f10;
        ((void(__thiscall*)(void*))((void**)wp->vtable)[0x5c / 4])(wp);
        if ((void*)wp == MGR->f2c) {
            GObj_s00f0_2160* p74 = SIM->p74;
            GObj_s00f0_2160* sc = p74->f3e8a0(eso->h0);
            if (sc->b20 != 0) {
                for (int i = 0; i < (int)((eso->end - eso->begin) / 0x34); ++i)
                    *(float*)(eso->begin + i * 0x34) = wp->f17c;
            } else {
                *(float*)(eso->begin + MGR->curIdx * 0x34) = wp->f17c;
            }
        } else if ((void*)wp == MGR->f54) {
            Ter* t = ((ObjQuery_2160*)obj)->Query(0x74e0069);
            if (t) eso->f1e4 = wp->f_efc4c0() * (t->f16c - t->f168) + t->f168;
            Ter* r = (Ter*)FUN_00efc830((VObj*)obj);
            if (!r) return;
            eso->f1e4 = wp->f_efc4c0() * (r->f12c - r->f128) + r->f128;
        } else if ((void*)wp == MGR->f58) {
            Ter* t = ((ObjQuery_2160*)obj)->Query(0x74e0069);
            if (t) eso->f20 = wp->f_efc4c0() * (t->f174 - t->f170) + t->f170;
            Ter* r = (Ter*)FUN_00efc830((VObj*)obj);
            if (!r) return;
            eso->f20 = wp->f_efc4c0() * (r->f134 - r->f130) + r->f130;
        }
        break;
    }
    case 0x76c67df: {
        WndC* wp = (WndC*)MGR->f10;
        ((void(__thiscall*)(void*))((void**)wp->vtable)[0x5c / 4])(wp);
        GObj_s00f0_2160* sc = ((GObj_s00f0_2160*)pGame)->f3e8a0(eso->h0);
        if (((Obj*)sc)->fn253e0() != 0) {
            Vec3* sub = (Vec3*)((void*(__thiscall*)(void*))((void**)wp->sub34.vtable)[0x2c / 4])(&wp->sub34);
            Quaternion q;
            SP::QuaternionFromDirections(&q, *(const Vector3*)eso->v1e8, *(const Vector3*)sub);
            *(Vec3*)eso->v1e8 = *sub;
            Quaternion tmp;
            ((RectT*)eso->rc1f4)->assign(((void*(__cdecl*)(void*, const void*, const void*))FUN_007dcb00)(&tmp, &q, eso->rc1f4));
            F5ce30_00efce30(obj, eso->v1e8, eso->rc1f4, eso->f204);
            return;
        }
        ((PathObj*)VEC30)->Fn64940(wp);
        if (sc->b20 != 0) {
            for (int i = 0; i < (int)((eso->end - eso->begin) / 0x34); ++i) {
                bool ok;
                ((COrnList*)VEC30)->Collect((Vector3Vec*)(eso->begin + i * 0x34 + 0x1c), (char*)&ok);
                if (ok) *(int*)(eso->begin + i * 0x34 + 0x30) = 2;
            }
        } else {
            bool ok;
            ((COrnList*)VEC30)->Collect((Vector3Vec*)(eso->begin + MGR->curIdx * 0x34 + 0x1c), (char*)&ok);
            if (ok) *(int*)(eso->begin + MGR->curIdx * 0x34 + 0x30) = 2;
        }
        break;
    }
    case 0x7a81824: {
        WndC* wp = (WndC*)MGR->f10;
        ((void(__thiscall*)(void*))((void**)wp->vtable)[0x5c / 4])(wp);
        if ((void*)wp == MGR->f14) {
            *(Rect4_2160*)eso->rc1f4 = *(Rect4_2160*)&wp->f1a4;
            F5ce30_00efce30(obj, eso->v1e8, eso->rc1f4, eso->f204);
        } else {
            *(Rect4_2160*)eso->rc10 = *(Rect4_2160*)&wp->f1a4;
        }
        ((GObj_s00f0_2160*)pGame)->f3da90(eso, 0);
        if (g_015acb40) FUN_00eee760(eso, (ListRange*)&MGR->vec8c);
        GObj_s00f0_2160* p74 = SIM->p74;
        p74->f3bbd0(obj, ((PL*)g_15ad328)->CheckObject(obj) == 0);
        break;
    }
    case 0x7abdd8d: {
        WndC* wp = (WndC*)MGR->f10;
        ((void(__thiscall*)(void*))((void**)wp->vtable)[0x5c / 4])(wp);
        *(Rect4_2160*)eso->rc10 = *(Rect4_2160*)&wp->f198;
        ((GObj_s00f0_2160*)pGame)->f3da90(eso, 0);
        GObj_s00f0_2160* p74 = SIM->p74;
        p74->f3bbd0(obj, ((PL*)g_15ad328)->CheckObject(obj) == 0);
        break;
    }
    }
}

struct PLV_f02670 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14();
    virtual void v18(int);
};
// @ 0x00f02670
void PL::f02670()
{
    void* sim = g_Simulator;
    *(void**)((char*)this + 8) = sim ? *(void**)((char*)sim + 0x18) : 0;
    b5 = 0;
    b6 = 0;
    b7 = 0;
    ((PLV_f02670*)this)->v18(0);
    V4_s00f0_2160 tmp;
    V4_s00f0_2160* t = (V4_s00f0_2160*)FUN_00f31fd0(&tmp);
    V4_s00f0_2160* dst = pC;
    void* old = dst->p0;
    void* nw = t->p0;
    if (nw != old) {
        if (nw) ((Ref*)nw)->v0();
        dst->p0 = nw;
        if (old) ((Ref*)old)->v4();
    }
    dst->f4 = t->f4;
    dst->f8 = t->f8;
    dst->fC = t->fC;
    if (tmp.p0) ((Ref*)tmp.p0)->v4();
}

// @ 0x00f02700
void PL::f02700()
{
    void* fC = MGR->fC;
    void* it = FUN_00b18e00((VObj*)fC);
    f_00eebf80((XGet*)fC);

    Plane4 plane;
    plane.build();                       // 0x00efd8e0

    void* app = SP::App();
    Vector3 a, b;
    cViewer* viewer = (cViewer*)((void*(__thiscall*)(void*))vslot(app, 0x58))(app);
    ((SP::cViewer*)viewer)->GetWorldRayFromCursor((cSPVector3*)((cSPVector3*)&a), (cSPVector3*)((cSPVector3*)&b));
    a.x += plane.x; a.y += plane.y; a.z += plane.z;

    void* pm = (Planet*)SP::PlanetModel();
    Vector3* res = ((PM*)pm)->f_b82110(&plane, &a, &b);
    if (res->x == g_f16c7b98 && res->y == g_f16c7b9c && res->z == g_f16c7ba0)
        return;

    Vector3 target = *res;
    Vector3* pFrom = (Vector3*)((void*(__thiscall*)(void*))((void**)it)[0x2c / 4])(it);   // slot 0x2c
    Vector3 from = *pFrom;
    Quaternion* pw = (Quaternion*)((void*(__thiscall*)(void*))((void**)it)[0x30 / 4])(it); // slot 0x30
    Quaternion q;
    SP::QuaternionFromDirections(&q, from, target);

    float t0 = pw->z * q.y - pw->y * q.z;
    float t1 = q.z * pw->x - pw->z * q.x;
    float t2 = pw->y * q.x - q.y * pw->x;
    float nx = (q.w * pw->x + pw->w * q.x) + t0;
    float ny = (q.w * pw->y + pw->w * q.y) + t1;
    float nz = (q.w * pw->z + pw->w * q.z) + t2;
    float nw = pw->w * q.w - ((pw->z * q.z + pw->y * q.y) + pw->x * q.x);
    float inv = 1.0f / sqrtf(ny * ny + (nz * nz + (nx * nx + nw * nw)));
    Quaternion norm;
    norm.x = inv * nx; norm.y = inv * ny; norm.z = inv * nz; norm.w = inv * nw;

    ((void(__thiscall*)(void*, Vector3*))((void**)it)[0x38 / 4])(it, &target);     // slot 0x38
    ((void(__thiscall*)(void*, Quaternion*))((void**)it)[0x3c / 4])(it, &norm);    // slot 0x3c
}

// @ 0x00f02a10
int PL::f02a10(int msg, int, float c)
{
    void* f4 = MGR->f4;
    switch (msg) {
    case 1:
        if (b4 != 0 && MGR->fC == 0) {
            if (MGR->f10 != 0) { ((UI_s00ef_ee60*)this)->f_eff280(f4); return 1; }
            ((UI_s00ef_ee60*)this)->f_eff360(f4);
            return 1;
        }
        return 0;
    case 0:
        if (MGR->f10 == 0) {
            if (MGR->fC != 0) ((UI_s00ef_ee60*)this)->f_eff3b0();
        } else {
            ((UI*)this)->Teardown();
        }
        MGR->f68 = 0;
        ((void(__thiscall*)(PL*, int))((void**)vtable)[0x18 / 4])(this, 0);
        b6 = 0;
        return 1;
    case 6:
        ((UI*)this)->f01030(f4, c);
        return 1;
    case 0xb:
        if (b4 != 0) return (int)(unsigned char)((UI*)this)->UpdatePlacement(f4);
        return 0;
    default:
        return 1;
    }
}

struct Cap_s00f0_2b00 {
    char pad[0x319];
    bool b319;         // +0x319
    bool IsEnabled() const { return b319; }
};
struct Space_s00f0_2b00 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual Cap_s00f0_2b00* GetCap(uint32_t id);    // +0x0c
};
struct Mode_s00f0_2b00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual Space_s00f0_2b00* GetSpace();           // +0x38
};
struct App_s00f0_2b00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual Mode_s00f0_2b00* GetMode();             // +0x50
};
struct PLVt_s00f0_2b00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual bool IsActive();                        // +0x38
};
struct MgrQ_s00f0_2b00 { char pad[0xc]; int mc; int m10; };
// @ 0x00f02b00
void PL::f02b00()
{
    if (((PLVt_s00f0_2b00*)this)->IsActive()) {
        Space_s00f0_2b00* c = ((App_s00f0_2b00*)SP::App())->GetMode()->GetSpace();
        bool blocked = false;
        if (c) {
            Cap_s00f0_2b00* d = c->GetCap(0x11966ed);
            if (d)
                blocked = !d->IsEnabled();
        }
        if (blocked)
            return;
        MgrQ_s00f0_2b00* m = (MgrQ_s00f0_2b00*)g_mgr;
        if (m->m10 != 0) {
            ((UI*)this)->Dispatch();
        } else if (m->mc != 0) {
            f02700();
        } else if (b5) {
            ((UI*)this)->Dispatch();
        }
    }
    ((UI_s00ef_ee60*)this)->f_eff0c0();
}

// @ 0x00f02b80
PL* PL::f02b80()
{
    char* s = (char*)this;
    *(int*)(s + 0x00) = 0;
    *(int*)(s + 0x04) = 0;
    *(int*)(s + 0x08) = 0;
    *(int*)(s + 0x0c) = 0;
    *(int*)(s + 0x10) = 0;
    *(int*)(s + 0x14) = 0;
    *(int*)(s + 0x18) = 0;
    *(int*)(s + 0x1c) = 0;
    *(int*)(s + 0x20) = 0;
    *(int*)(s + 0x24) = 0;
    *(int*)(s + 0x28) = 0;
    *(int*)(s + 0x2c) = 0;
    *(int*)(s + 0x34) = 0;
    *(int*)(s + 0x38) = 0;
    *(int*)(s + 0x3c) = 0;
    *(int*)(s + 0x54) = 0;
    *(int*)(s + 0x58) = 0;
    *(int*)(s + 0x5c) = 0;
    *(int*)(s + 0x60) = 0;
    *(int*)(s + 0x8c) = 0;
    *(int*)(s + 0x90) = 0;
    *(int*)(s + 0x94) = 0;
    SW* sw = (SW*)(s + 0xb0);
    *(uint8_t*)(s + 0xa5) = 1;
    *(int*)(s + 0xa8) = 0;
    *(int*)(s + 0xac) = 0;
    sw->ctor(4, 0);
    ((EA::LimitStopwatch*)sw)->SetTimeLimit(0, 0);
    return this;
}

// @ 0x00f02c50
struct VObj_f02c50 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual VObj_f02c50* Query(int id);           // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual VObj_f02c50* Get38();                 // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual VObj_f02c50* GetSub();                // +0x50
};
struct VPL_f02c50 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual bool IsActive();                      // +0x38
};
static inline bool IsHidden_f02c50(VObj_f02c50* c)
{
    if (c) {
        VObj_f02c50* d = c->Query(0x11966ed);
        if (d)
            return *(uint8_t*)((char*)d + 0x319) == 0;
    }
    return false;
}
void PL::f02c50()
{
    if (((VPL_f02c50*)this)->IsActive()) {
        if (IsHidden_f02c50(((VObj_f02c50*)SP::App())->GetSub()->Get38())) return;
        if (*(int*)((char*)g_mgr + 0x10) != 0) {
            f02160();
            ((CtlQ*)this)->Update();
            return;
        }
        if (*(int*)((char*)g_mgr + 0xc) != 0)
            f01c20();
    }
    ((CtlQ*)this)->Update();
}

// @ 0x00f02cd0
PL* PL::ctor_2cd0()
{
    PL* self = this;
    *(void**)self = g_148b708;
    *(void**)((char*)self + 8) = 0;
    *(void**)((char*)self + 0xc) = 0;
    *(void**)((char*)self + 0x10) = 0;
    void* m = operator new[](0x10, g_148b76c, 0, 0, 0, 0);
    *(void**)((char*)self + 0xc) = m ? FUN_00f31fd0(m) : 0;
    self->f02670();
    return self;
}

// @ 0x00f02d30
PL* PL::f02d30(int flag)
{
    V4_s00f0_2160* p = pC;
    vtable = g_148b708;
    if (p) {
        void* o = p->p0;
        if (o) ((Ref*)o)->v4();
        operator delete[](p);
    }
    *(void**)((char*)this + 0xc) = 0;
    if (flag & 1) operator delete[](this);
    return this;
}

// @ 0x00f02dd0
void __cdecl destroy_global_2dd0()
{
    delete (cScenarioTutorialsList*)g_mgr;
    g_mgr = 0;
}

// @ 0x00f02e00
void PL::f02e00()
{
    if (!g_mgr) return;
    void* f4 = MGR->f4;
    Big* obj = (Big*)f_00eebf80((XGet*)f4);
    if (!obj) return;
    GObj_s00f0_2160* scene = (GObj_s00f0_2160*)((GObj_s00f0_2160*)pGame)->f3e8a0(obj->h0);

    IW* wf8 = (IW*)MGR->f8;
    if (wf8) {
        void* w = wf8->v0c(0x76c67df);
        if (w && w != MGR->f28) {
            if (!((PathObj_s00c6_7560__g7*)VEC30)->Fn68250(w)) return;
            ((::Scenario9*)pGame)->f45970();
            bool ok;
            if (scene->b20) {
                struct Item34 { char pad[0x1c]; Vector3 v1c; char pad28[8]; int f30; };
                int d0 = 0; int d1 = 0;
                Item34* const* ents = (Item34* const*)&obj->begin;
                for (int i = 0; i < (int)((obj->end - obj->begin) / 0x34); ++i) {
                    _ReadWriteBarrier();
                    ((COrnList*)VEC30)->Collect((Vector3Vec*)&(*ents)[i].v1c, (char*)&ok);
                    if (ok) (*ents)[i].f30 = 2;
                }
            } else {
                ((COrnList*)VEC30)->Collect((Vector3Vec*)(obj->begin + MGR->curIdx * 0x34 + 0x1c), (char*)&ok);
                if (ok) *(int*)(obj->begin + MGR->curIdx * 0x34 + 0x30) = 2;
            }
            ((::Scenario9*)pGame)->f45a80();
            struct ARC {
                Ref* mp;
                __forceinline void clear() {
                    Ref* p = mp;
                    if (p) { mp = 0; p->v4(); }
                }
            };
            if (MGR->f10 == MGR->f8)
                ((ARC*)&MGR->f10)->clear();
            ((ARC*)&MGR->f8)->clear();
            return;
        }
    }

    ((::Scenario9*)pGame)->f45970();
    struct VecBox20 {
        void* begin;
        void* end;
        void* cap;
        void* f0c;
        int   pad10;
        __forceinline ~VecBox20() {
            if (begin && ((int*)begin)[-1]) operator delete[](begin);
        }
    };
    VecBox20 local;
    ((VecBox*)&local)->fromVec(&MGR->vec8c);
    ((void(__thiscall*)(PL*, int))((void**)vtable)[0x20 / 4])(this, 0);
    ((::ScenarioObj*)pGame)->f_42a00((int)(obj));
    if (g_015acb40) FUN_00eec940(&local, 0);
    FUN_00eef4b0(&local);
    ((GObj_s00f0_2160*)pGame)->f414b0();
    ((::Scenario9*)pGame)->f45a80();
}

// @ 0x00f03010
void PL::f03010()
{    Big* b = (Big*)pC;
    vtable = g_vtbl_148b788;
    if (b) {
        if (b->p20c && b->p20c[-1]) operator delete[](b->p20c);
        char** v = &b->begin;
        ((Vec*)v)->destroy(v[0], v[1]);
        if (v[0] && ((int*)v[0])[-1]) operator delete[](v[0]);
        operator delete[](b);
    }
    pC = 0;
}

// @ 0x00f030a0
void PL::f030a0()
{
    if (!g_mgr) return;
    Big* obj = (Big*)f_00eebf80((XGet*)MGR->f4);
    if (!obj) return;
    ((::Scenario9*)&(*(GObj_s00f0_2160*)pGame))->f45970();

    struct Tag { char c; };
    struct GIter {
        void* mIterator;
        explicit GIter(void* p) : mIterator(p) {}
    };
    struct VecBoxBase20 {
        void* begin;
        void* end;
        void* cap;
        void* f0c;
        int   pad10;
        __forceinline VecBoxBase20(int n, void* alloc) {
            ((VecBox*)this)->build(n, alloc);
        }
    };
    struct VecBox20 : VecBoxBase20 {
        __forceinline VecBox20(const VecBox& src)
            : VecBoxBase20((int)(((char*)src.end - (char*)src.begin) >> 5),
                ((unsigned)&src & 0x100) ? (void*)&src.f0c : (void*)&src.f0c)
        {
            typedef void (__cdecl *Fn)(void**, GIter, GIter, GIter, Tag);
            Tag tag;
            void* tmp;
            ((Fn)f01140)(&tmp, GIter(src.begin), GIter(src.end), GIter(begin), tag);
            end = tmp;
        }
    };
    VecBox20 local(MGR->vec8c);
    ((Big*)pC)->assign(obj);

    ((void(__thiscall*)(PL*, int))((void**)vtable)[0x20 / 4])(this, 0);
    ((::ScenarioObj*)&(*(GObj_s00f0_2160*)pGame))->f_42a00((int)(obj));
    if (g_015acb40) FUN_00eec940(&local, 0);
    FUN_00eef4b0(&local);
    (*(GObj_s00f0_2160*)pGame).f414b0();
    ((::Scenario9*)&(*(GObj_s00f0_2160*)pGame))->f45a80();
    if (local.begin && ((int*)local.begin)[-1]) operator delete[](local.begin);
}

// @ 0x00f031a0
void PL_s00f0_31a0::f031a0()
{
    if (g_mgr) {
        Big_s00f0_31a0* o = (Big_s00f0_31a0*)f_00eebf80((XGet*)*(void**)((char*)g_mgr + 4));
        if (o)
            pC->assign(o);
    }
}

// @ 0x00f031d0
void PL_s00f0_31a0::f031d0()
{
    void* current = MGR_s00f0_31a0->f4;
    Big_s00f0_31a0* o = (Big_s00f0_31a0*)f_00eebf80((XGet*)current);
    if (o) {
        Big_s00f0_31a0 tmp;
        tmp.copyFrom(o);
        pGame->InitThing();
        void* v = pGame->GetAt(&tmp);
        typedef void (__thiscall *SetObject)(PL_s00f0_31a0*, void*);
        SetObject* slot = (SetObject*)((char*)vtable + 0x20);
        void* object = f_00eec0d0(v);
        (*slot)(this, object);

        if (tmp.p20c && tmp.p20c[-1])
            operator delete[](tmp.p20c);
        ((Vec*)&tmp.begin)->destroy(tmp.begin, tmp.end);
        if (tmp.begin && ((int*)tmp.begin)[-1])
            operator delete[](tmp.begin);
    } else {
        pGame->InitThing();
    }
}

// @ 0x00f03290
void PL_s00f0_31a0::f03290()
{
    pGame = g_Simulator ? (GObj_s00f0_31a0*)*(void**)((char*)g_Simulator + 0x74) : 0;
    (*(void (__thiscall**)(PL_s00f0_31a0*, int))((char*)vtable + 0x18))(this, 0);
    b5 = 0;
    b6 = 0;
    b7 = 0;

    Big_s00f0_31a0 tmp;
    pC->assign(tmp.init());

    if (tmp.p20c && tmp.p20c[-1])
        operator delete[](tmp.p20c);
    ((Vec*)&tmp.begin)->destroy(tmp.begin, tmp.end);
    if (tmp.begin && ((int*)tmp.begin)[-1])
        operator delete[](tmp.begin);
}

// @ 0x00f03320
bool PL_s00f0_31a0::f03320()
{
    typedef void (GObj_s00f0_31a0::*F3bbd0Bool)(void*, bool);
    if (b5) {
        ((Tut*)g_016c7b34)->f_eeff80();
        void* current = MGR_s00f0_31a0->f4;
        Big_s00f0_31a0* o = (Big_s00f0_31a0*)f_00eebf80((XGet*)current);
        GObj_s00f0_31a0* g = (GObj_s00f0_31a0*)FUN_00eeca30(o);
        void* w = FUN_00ae66d0(g);
        if (!o) {
            b5 = 0;
            return false;
        }
        pGame->f3da90(o, 1);
        GObj_s00f0_31a0* p = (GObj_s00f0_31a0*)*(void**)((char*)g_Simulator + 0x74);
        (p->*reinterpret_cast<F3bbd0Bool>(&GObj_s00f0_31a0::f3bbd0))(w, ((PL_s00f0_31a0*)g_15ad328)->Scenario_CheckObj(w) == 0);

        if (g->b6e) {
            FUN_00efcec0(MGR_s00f0_31a0->f4, g);
            f031d0();
            ((ThV0)FUN_00f401a0)((char*)pGame);
        } else {
            ((::Scenario9*)pGame)->f45a80();
            pGame->f427c0();
            GObj_s00f0_31a0* q = (GObj_s00f0_31a0*)*(void**)((char*)g_Simulator + 0x18);
            q->f32880((void*)o);
            q->f347e0();
            ((ThV0)FUN_00f401a0)((char*)pGame);
        }
        b5 = 0;
    } else {
        if (g_015acb40) {
            void* cur = MGR_s00f0_31a0->f4;
            if (cur)
                pGame->f3bbd0(cur, 1);
        }
    }
    return true;
}

// @ 0x00f03440
void PL_s00f0_31a0::f03440()
{
    void* h = MGR_s00f0_31a0->fC;
    void* o = (void*)f_00eebf80((XGet*)h);
    GObj_s00f0_31a0* g = (GObj_s00f0_31a0*)FUN_00b18e00((VObj*)h);

    if (h) {
        IW* q = (IW*)((IW*)h)->v0c(0x074e0069);
        if (q) {
            *(uint8_t*)((char*)q + 0x12b) = 1;
            *(uint8_t*)((char*)q + 0x128) = 0;
            (*(void (__thiscall**)(char*, void*))((char*)*(void**)((char*)q + 0x34) + 0x3c))((char*)q + 0x34, (char*)q + 0x44);
        }
    }

    IW* f10 = (IW*)MGR_s00f0_31a0->f10;
    if (f10) {
        IW* r = (IW*)f10->v0c(0x076c67df);
        if (r) {
            if ((void*)r == MGR_s00f0_31a0->f28) {
                r->v64();
            } else {
                ((PathObj_s00c6_7560__g7*)((char*)MGR_s00f0_31a0 + 0x30))->Fn68190(r);
                void* f4_ = MGR_s00f0_31a0->f4;
                Big_s00f0_31a0* b = (Big_s00f0_31a0*)f_00eebf80((XGet*)f4_);
                GObj_s00f0_31a0* q = (GObj_s00f0_31a0*)pGame->f3e8a0(*(void**)b);
                bool ok;
                if (*(uint8_t*)((char*)q + 0x20)) {
                    struct Item34 { char pad[0x1c]; Vector3 v1c; char pad28[8]; int f30; };
                    Item34* const* ents = (Item34* const*)&b->begin;
                    for (int i = 0; i < (int)((b->end - b->begin) / 0x34); ++i) {
                        _ReadWriteBarrier();
                        ((COrnList*)((char*)MGR_s00f0_31a0 + 0x30))->Collect((Vector3Vec*)&(*ents)[i].v1c, (char*)&ok);
                        if (ok)
                            (*ents)[i].f30 = 2;
                    }
                } else {
                    ((COrnList*)((char*)MGR_s00f0_31a0 + 0x30))->Collect((Vector3Vec*)(b->begin + MGR_s00f0_31a0->f0 * 0x34 + 0x1c), (char*)&ok);
                    if (ok)
                        *(int*)(b->begin + MGR_s00f0_31a0->f0 * 0x34 + 0x30) = 2;
                }
                ((CUI*)*(void**)((char*)g_Simulator + 0xd4))->f_efbbe0(0x61, 0x62);
            }
        }
    }

    if (g) {
        if (g->b6e) {
            FUN_00efcec0(MGR_s00f0_31a0->fC, g);
            f031d0();
            pGame->f414b0();
        } else {
            ((::Scenario9*)pGame)->f45a80();
            pGame->f414b0();
        }
    } else if (g_015acb40) {
        void* f4 = MGR_s00f0_31a0->f4;
        if (f4)
            pGame->f3bbd0(f4, 1);
    }

    IW* p = (IW*)SP::GameViewManager();
    void* f10_cur = MGR_s00f0_31a0->f10;
    if (((void* (__thiscall*)(void*))((void**)*(void**)p)[0x34 / 4])(p) != f10_cur) {
        void* f10_ = MGR_s00f0_31a0->f10;
        GObj_s00f0_31a0* q = (GObj_s00f0_31a0*)FUN_00b18e00((VObj*)f10_);
        if (q) {
            void* x = FUN_00ae66d0(q);
            ((IW*)q)->v28(0);
            if (x == MGR_s00f0_31a0->f8) {
                void* y = MGR_s00f0_31a0->f8;
                if (y) {
                    MGR_s00f0_31a0->f8 = 0;
                    (*(void (__thiscall**)(void*))((char*)*(void**)y + 4))(y);
                }
            }
            IW* z = (IW*)((IW*)q)->vac();
            if (z)
                *(uint32_t*)((char*)z + 4) &= 0xfffffff7;
        }
    }

    void* yC = MGR_s00f0_31a0->fC;
    if (yC) {
        MGR_s00f0_31a0->fC = 0;
        (*(void (__thiscall**)(void*))((char*)*(void**)yC + 4))(yC);
    }
    void* y10 = MGR_s00f0_31a0->f10;
    if (y10) {
        MGR_s00f0_31a0->f10 = 0;
        (*(void (__thiscall**)(void*))((char*)*(void**)y10 + 4))(y10);
    }
}

// @ 0x00f036f0
bool PL_s00f0_31a0::f036f0()
{
    bool result = false;
    void* fc = MGR_s00f0_31a0->fC;
    Big_s00f0_31a0* o = (Big_s00f0_31a0*)f_00eebf80((XGet*)fc);
    void* fc2 = MGR_s00f0_31a0->fC;
    GObj_s00f0_31a0* g = (GObj_s00f0_31a0*)FUN_00b18e00((VObj*)fc2);
    uint8_t b6e = g->b6e;
    if (b6e) {
        void* fc3 = MGR_s00f0_31a0->fC;
        FUN_00efcec0(fc3, g);
    }

    bool bb = (b6 != 0) || (b7 != 0);
    bool finished = false;
    if (b6e) {
        if (!bb) {
            if (!MGR_s00f0_31a0->fA4) {
                f031d0();
                finished = true;
            }
        } else {
            ((::ScenarioObj*)pGame)->f_42a00((int)(o));
            pGame->f414b0();
            pGame->KillThing();
            (*(void (__thiscall**)(PL_s00f0_31a0*, int))((char*)vtable + 0x20))(this, 0);
            ((::Obj4e90*)*(void**)((char*)g_Simulator + 0x14))->f();
            result = true;
            finished = true;
        }
    }

    if (!finished) {
        if (b6)
            FUN_00eef7d0(o);
        if (!pGame->ScenarioNode_Load(o))
            *(uint32_t*)((char*)o + 0x224) |= 2;
        else
            *(uint32_t*)((char*)o + 0x224) &= ~2;

        if (b6e && MGR_s00f0_31a0->fA4)
            pGame->f40370();
        else
            pGame->f414b0();

        ((ThV0)FUN_00f401a0)((char*)pGame);
        ((::Scenario9*)pGame)->f45a80();
        pGame->f427c0();
        ((Scene*)this)->FUN_00efebb0(o);
        {
            IW* q = (IW*)((IW*)g)->vb8(0x074e0069);
            if (q) {
                *(uint8_t*)((char*)q + 0x12b) = 1;
                *(uint8_t*)((char*)q + 0x128) = 0;
                (*(void (__thiscall**)(char*, void*))((char*)*(void**)((char*)q + 0x34) + 0x3c))((char*)q + 0x34, (char*)q + 0x44);
            }
        }
        {
            GObj_s00f0_31a0* q = (GObj_s00f0_31a0*)*(void**)((char*)g_Simulator + 0x18);
            q->f32880(o);
            q->f347e0();
        }
    }

    void* y = MGR_s00f0_31a0->fC;
    if (y) {
        MGR_s00f0_31a0->fC = 0;
        (*(void (__thiscall**)(void*))((char*)*(void**)y + 4))(y);
    }
    return result;
}

// @ 0x00f03890
int PL_s00f0_31a0::f03890(int msg, int, float c)
{
    struct VS {
        virtual void s0() {}
        virtual void s1() {}
        virtual void s2() {}
        virtual void s3() {}
        virtual void s4() {}
        virtual void s5() {}
        virtual void s6(int) {}
    };
    int m = msg;
    void* f4 = MGR_s00f0_31a0->f4;
    switch (m) {
    case 1:
        if (!b4)
            return 0;
        if (MGR_s00f0_31a0->f10 != 0 && MGR_s00f0_31a0->fC != 0)
            return 0;
        if (MGR_s00f0_31a0->f10 != 0) {
            ((Scene*)this)->FUN_00efec90(f4);
            return 1;
        }
        ((UI_s00ef_ee60*)this)->f_efee60(f4);
        return 1;
    case 0:
        {
            bool b = false;
            if (MGR_s00f0_31a0->f10 != 0) {
                f03440();
            } else if (MGR_s00f0_31a0->fC != 0 && f036f0()) {
                b = true;
            }
            MGR_s00f0_31a0->f68 = 0;
            b6 = 0;
            b7 = 0;
            ((VS*)this)->s6(0);
            if (b)
                return 2;
            break;
        }
    case 6:
        f00610(f4, c);
        return 1;
    case 0xb:
        if (!b4)
            return 0;
        return (int)(unsigned char)((UI*)this)->ApplyPlacementEx(f4);
    default:
        break;
    }
    return 1;
}

// @ 0x00f039a0
void __cdecl ScenarioTutorials_Teardown(char teardown)
{
    ((SScenario_s00b3_3ce0*)SP::GameViewManager())->B33CE0(0);
    ((SScenario_s00b3_3cf0*)SP::GameViewManager())->B33CF0(0);

    { void* p = MGR_s00f0_31a0->f8;  if (p) { MGR_s00f0_31a0->f8  = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } }
    { void* p = MGR_s00f0_31a0->f4;  if (p) { MGR_s00f0_31a0->f4  = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } }
    { void* p = MGR_s00f0_31a0->f10; if (p) { MGR_s00f0_31a0->f10 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } }
    { void* p = MGR_s00f0_31a0->fC;  if (p) { MGR_s00f0_31a0->fC  = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } }

    ((PL*)g_16c7c08)->f02670();
    ((PL_s00f0_31a0*)g_15ad328)->f03290();
    FUN_00eef4b0((char*)g_mgr + 0x8c);

    { void* n = MGR_s00f0_31a0->f24; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f24) { void* p = MGR_s00f0_31a0->f24; MGR_s00f0_31a0->f24 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f18; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f18) { void* p = MGR_s00f0_31a0->f18; MGR_s00f0_31a0->f18 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f1c; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f1c) { void* p = MGR_s00f0_31a0->f1c; MGR_s00f0_31a0->f1c = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f20; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f20) { void* p = MGR_s00f0_31a0->f20; MGR_s00f0_31a0->f20 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f14; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f14) { void* p = MGR_s00f0_31a0->f14; MGR_s00f0_31a0->f14 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f28; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f28) { void* p = MGR_s00f0_31a0->f28; MGR_s00f0_31a0->f28 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f2c; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f2c) { void* p = MGR_s00f0_31a0->f2c; MGR_s00f0_31a0->f2c = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }

    ((Vec30_s00f0_31a0*)((char*)MGR_s00f0_31a0 + 0x30))->clear();

    { void* n = MGR_s00f0_31a0->f5c; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f5c) { void* p = MGR_s00f0_31a0->f5c; MGR_s00f0_31a0->f5c = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f60; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f60) { void* p = MGR_s00f0_31a0->f60; MGR_s00f0_31a0->f60 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f54; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f54) { void* p = MGR_s00f0_31a0->f54; MGR_s00f0_31a0->f54 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }
    { void* n = MGR_s00f0_31a0->f58; if (n) { ((SP::cGameNounManager*)SP::NounManager())->RemoveNoun((SP::cGameData*)n); if (MGR_s00f0_31a0->f58) { void* p = MGR_s00f0_31a0->f58; MGR_s00f0_31a0->f58 = 0; (*(void (__thiscall**)(void*))((char*)*(void**)p + 4))(p); } } }

    if (teardown == 0) {
        IW* app = (IW*)SP::App();
        IW* a = (IW*)app->v50();
        IW* b = (IW*)a->v38();
        if (b) {
            IW* c = (IW*)b->v0c(0x011966ed);
            if (c) {
                void* g = (void*)*(void**)((char*)g_Simulator + 0x74);
                void* cam = *(void**)((char*)g + 0x10);
                float* p1 = ((cTerrainCameraController_s00b1_0200*)c)->FUN_00b10260();
                *(float*)((char*)cam + 0x2c30) = p1[0];
                *(float*)((char*)cam + 0x2c34) = p1[1];
                *(float*)((char*)cam + 0x2c38) = p1[2];
                float* p2 = ((CamObj*)c)->f_644a70();
                *(float*)((char*)cam + 0x2c3c) = p2[0];
                *(float*)((char*)cam + 0x2c40) = p2[1];
                *(float*)((char*)cam + 0x2c44) = p2[2];
                *(float*)((char*)cam + 0x2c48) = p2[3];
                *(float*)((char*)cam + 0x2c4c) = ((CamObj_s00c3_7540*)c)->f_c37540();
            }
        }
    }
}

// @ 0x00f03d20
void UI_s00f0_31a0::f03d20()
{
    FUN_00809db0(this ? (void*)&mMessageListener : 0, g_015ad45c);
    mStep = 2;
}

// @ 0x00f03d50
void UI_s00f0_31a0::f03d50()
{
    FUN_00809db0(this ? (void*)&mMessageListener : 0, g_015ad468);
    mStep = 4;
}

// @ 0x00f03d80
void UI_s00f0_31a0::f03d80()
{
    RefObj* r = mpRefObject;
    if (r) {
        r->v0c(0);
        r = mpRefObject;
        if (r) {
            mpRefObject = 0;
            r->v4();
        }
    }
    void* h = mpHandler;
    if (h) {
        mpHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mHandlerKey[0], (const unsigned int*)mHandlerKey[1], (unsigned int)(uintptr_t)mHandlerKey[2], (int)(uintptr_t)mHandlerKey[3]);
    }
}

struct EditorCommitStateView {
    uint32_t pad0[0x18 / 4];
    int mState_18;
    int mState_1c;
};
// @ 0x00f03de0
void UI_s00f0_31a0::f03de0()
{
    ((EditorCommitStateView*)g_15f7cf4)->mState_18 = mCommitValueA;
    EditorCommitStateView* secondTarget = (EditorCommitStateView*)g_15f7cf4;
    _ReadWriteBarrier();
    secondTarget->mState_1c = mCommitValueB;
    _ReadWriteBarrier();
    FUN_00809db0(&mMessageListener, g_015ad450);
    mStep = 1;
}

// @ 0x00f03e20
void UI_s00f0_31a0::f03e20()
{
    IW* w = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5b5ef50, true));
    w->v7c(1, false);
}

// @ 0x00f03e40
void UI_s00f0_31a0::f03e40()
{
    char b = mbToggled == 0;
    mbToggled = b;
    mpWinToggleOn->v7c(1, *(int*)&b);
    mpWinToggleOff->v7c(1, b == 0);
    UpdateMouseFocus(1);
}

// @ 0x00f03e90
void UI_s00f0_31a0::f03e90()
{
    IW* w1 = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5baefc8, true));
    AutoSizeWindowForText_00806e40(w1, 0, 0);
    IW* w2 = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5652348, true));
    AutoSizeWindowForText_00806e40(w2, 1, 0);
    IW* w3 = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5b5bd80, true));
    AutoSizeWindowForText_00806e40(w3, 1, 0);
    if (w2 && w3) {
        float* a = w2->v38();
        float* b = w3->v38();
        w3->v70(a[0] - (b[2] - b[0]), b[1]);
    }
    IW* w4 = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5650568, true));
    w4->v7c(1, true);
    IW* w5 = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5665f58, true));
    IW* o = w5 ? (IW*)w5->v0c(0x8ed27e7a) : 0;
    o->v34(4, !GetYTPrompt());
    mStep = 3;
}

// @ 0x00f03fa0
void UI_s00f0_31a0::f03fa0()
{
    IW* w = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5650568, true));
    w->v7c(1, false);
}

// @ 0x00f03fc0
void UI_s00f0_31a0::f03fc0(int b)
{
    IW* w = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x3f67620, true));
    w->v7c(1, b);
}

// @ 0x00f03ff0
bool UI_s00f0_31a0::f03ff0(unsigned idx, Vector3* out, char alt)
{
    bool ok = idx < (unsigned)(mHandlesEnd - mHandlesBegin);    if (ok) {
        void** base = alt ? mAltHandlesBegin : mHandlesBegin;
        void* h = base[idx];
        Vector3 tmp;
        Vector3* r = ((Q2c*)FUN_0067dd60())->v2c(&tmp, h);
        *out = *r;
    }
    return ok;
}

// @ 0x00f04070
void UI_s00f0_31a0::f04070(char b)
{
    b = (b && (unsigned)(mHandlesEnd - mHandlesBegin) < 0x32);
    int arg = *(int*)&b;
    if (IW* w = mpWinPanel) {
        IW* q = (IW*)w->vf0(0x78d57d8, true);
        if (q)
            q->v7c(2, arg);
    }
    GObj_s00f0_31a0* s = (GObj_s00f0_31a0*)*(void**)((char*)g_Simulator + 0x14);
    if (s)
        ((::Obj4f00*)s)->f(arg);
}

// @ 0x00f040e0
void UI_s00f0_31a0::f040e0(int param)
{
    IW* w = ((IW*)((cSPUILayout*)mpLayout)->FindWindowByID(0x5650498, true));
    Str16 local;
    void* r = EA::ConvertToString16((eastl::string16*)&local, *(const eastl::string8*)param);
    w->v80(*(void**)r);
    char* begin = (char*)local.begin;
    char* end = (char*)local.end;
    int n = (int)(end - begin) & ~1;
    if (n > 2 && begin)
        operator delete[](begin);
}

// Scenario editor state-machine and object access helpers.
void __cdecl AdvanceScenarioState(void* context, int* state); // 0x00f085b0
// @ 0x00f08630
void __cdecl UpdateScenarioState(void* context, int* state)
{
    if (*state == 0) {
        *state = 1000;
        return;
    }
    ++*state;
    while (*state % 1000 >= 5) {
        AdvanceScenarioState(context, state);
        if (*state == -1)
            break;
    }
}
struct ScenarioObjectView {
};
int __cdecl GetScenarioValue(ScenarioObjectView* object); // 0x00f0a5a0
struct ScenarioLimitView {
    uint32_t pad0[0xb8 / 4];
    int mLimit_b8;
};
struct ScenarioSimulatorLimitView {
    uint32_t pad0[0x78 / 4];
    ScenarioLimitView* mpLimits_78;
};
// @ 0x00f0a640
bool __cdecl IsScenarioValueWithinLimit(ScenarioObjectView* object)
{
    if (!((SP::cGameData_s00b1_81d0*)object)->GetDefinition())
        return false;
    int value = GetScenarioValue(object);
    if (value == -1)
        return false;
    int index = value / 1000 - 1;
    bool withinLimit = index <= ((ScenarioSimulatorLimitView*)gSimulator)->mpLimits_78->mLimit_b8;
    return withinLimit;
}
struct ScenarioCoordinatePair {
    float x, y;
    __forceinline ScenarioCoordinatePair() {}
    __forceinline ScenarioCoordinatePair(const ScenarioCoordinatePair& other)
        : x(other.x), y(other.y) {}
};
// @ 0x00f088c0
void __cdecl SetScenarioCoordinates(void* object, const ScenarioCoordinatePair* position)
{
    void* window = ((void*(__thiscall*)(void*))(*(void***)object)[4])(object);
    ScenarioCoordinatePair result;
    ((void(__thiscall*)(void*, ScenarioCoordinatePair*, ScenarioCoordinatePair))(*(void***)window)[0x31])(window, &result, *position);
    ((void(__thiscall*)(void*, float, float))(*(void***)object)[0x19])(object, result.x, result.y);
}

// ---- s00f04140: Simulator::cScenarioYouTube (stand-ins suffixed _s00f0_4140) ----
// The declarations below mirror match/slices/s00f04140/s00f04140.cpp; names that a
// generated header owns carry a _s00f0_4140 stand-in suffix here.
namespace s00f04140_ns {

extern "C" char g_13eb394[];
extern "C" char g_13eb938[];
extern "C" char g_13ec458[];
extern "C" char g_13ef094[];
extern "C" char g_148b840[];
extern "C" char g_148b850[];
extern "C" char g_148b858[];
extern "C" char g_148b864[];

void* __cdecl EAAllocate(uint32_t size, const char* tag, int a, int b, int c, int d);  // 0x00F473A0

extern "C" long _InterlockedExchangeAdd(volatile long*, long);
extern "C" long _InterlockedIncrement(volatile long*);
extern "C" long _InterlockedDecrement(volatile long*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement, _InterlockedDecrement)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

namespace eastl_s4140 {
extern wchar_t gEmptyString16[2];
template <typename T> struct EmptyStr_s00f0_4140;
template <> struct EmptyStr_s00f0_4140<wchar_t> { static wchar_t* Get() { return gEmptyString16; } };
template <> struct EmptyStr_s00f0_4140<char>    { static char*    Get() { return (char*)gEmptyString16; } };

template <typename T>
struct basic_string_s00f0_4140 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mPad;
    basic_string_s00f0_4140() : mpBegin(EmptyStr_s00f0_4140<T>::Get()), mpEnd(EmptyStr_s00f0_4140<T>::Get()),
                      mpCapacity(EmptyStr_s00f0_4140<T>::Get() + 1) {}
    basic_string_s00f0_4140& operator=(const basic_string_s00f0_4140& o) {
        mpBegin = o.mpBegin; mpEnd = o.mpEnd; mpCapacity = o.mpCapacity;
        return *this;
    }
    ~basic_string_s00f0_4140() { DeallocateSelf(); }
    void DeallocateSelf() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) ::operator delete(mpBegin);
        }
    }
    const T* c_str() const { return mpBegin; }
    basic_string_s00f0_4140& Assign(const T* pBegin, const T* pEnd);
};
typedef basic_string_s00f0_4140<char> string;
typedef basic_string_s00f0_4140<wchar_t> string16;

struct string16_raw {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mPad;
    ~string16_raw() {
        if ((mpCapacity - mpBegin) > 1) {
            if (mpBegin) ::operator delete(mpBegin);
        }
    }
};

template <typename T>
inline unsigned int CharStrlen(const T* p) {
    const T* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (unsigned int)(pCurrent - p);
}
}

namespace EA_s4140 {
namespace ResourceMan { struct Key { uint32_t mType, mName, mInstance; }; }
eastl_s4140::string16* ConvertToString16(eastl_s4140::string16* dst, const eastl_s4140::string* src);  // 0x0093C6D0
void ConvertToString16Impl(eastl_s4140::string16* dst, const char* src, uint32_t len);     // 0x0093C5A0
namespace Hash { uint32_t FNV1_String16(const wchar_t*, uint32_t, int); }                    // 0x00932F30
}

struct RefAVtbl {
    void* f00;
    void (__thiscall* Release)(void*);
    void (__thiscall* v08)(void*);
};
struct RefA {
    RefAVtbl* mpVtbl;
    void Release() { mpVtbl->Release(this); }
    void v08() { mpVtbl->v08(this); }
};
struct RefBVtbl {
    void* f00;
    void (__thiscall* AddRef)(void*);
    void (__thiscall* Release)(void*);
};
struct RefB {
    RefBVtbl* mpVtbl;
    void AddRef() { mpVtbl->AddRef(this); }
    void Release() { mpVtbl->Release(this); }
};
struct AtomicRefCounted {
    void* mpVtbl;
    uint32_t mField4;
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release() {
        _InterlockedDecrement(&mnRefCount);
        if (_InterlockedExchangeAdd(&mnRefCount, 0) < 1)
            _InterlockedIncrement(&mnRefCount);
        else
            _InterlockedExchangeAdd(&mnRefCount, 0);
    }
};

template <typename T>
class AutoRefCount {
public:
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pOld = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T*& AsOutParam() {
        if (mpObject) {
            T* const pObject = mpObject;
            mpObject = 0;
            pObject->Release();
        }
        return mpObject;
    }
    operator T*() const { return mpObject; }
};

struct IWindow_s00f0_4140;
struct IWindowVtbl {
    void  (__thiscall* AddRef)(void*);
    void  (__thiscall* Release)(void*);
    void* f08;
    void* (__thiscall* GetControl)(void*, uint32_t);
    void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c;
    void* f30; void* f34; void* f38; void* f3c;
    void* f40; void* f44; void* f48; void* f4c;
    void* f50; void* f54; void* f58; void* f5c;
    void* f60; void* f64; void* f68; void* f6c;
    void* f70; void* f74; void* f78;
    void  (__thiscall* SetFlag)(void*, int, bool);
    void  (__thiscall* SetCaption)(void*, const wchar_t*);
    void* f84; void* f88; void* f8c; void* f90; void* f94; void* f98; void* f9c;
    void* fa0; void* fa4; void* fa8; void* fac; void* fb0; void* fb4; void* fb8;
    void* fbc; void* fc0; void* fc4; void* fc8; void* fcc; void* fd0; void* fd4;
    void* fd8; void* fdc; void* fe0; void* fe4; void* fe8; void* fec;
    void* (__thiscall* FindChild)(void*, uint32_t, int);
    void* f_f4; void* f_f8; void* f_fc; void* f_100;
    void  (__thiscall* AddProc)(void*, void*);
    void  (__thiscall* RemoveProc)(void*, void*);
};
struct IWindow_s00f0_4140 {
    IWindowVtbl* mpVtbl;
    void AddRef() { mpVtbl->AddRef(this); }
    void Release() { mpVtbl->Release(this); }
    void* GetControl(uint32_t id) { return mpVtbl->GetControl(this, id); }
    void SetFlag(int a, bool b) { mpVtbl->SetFlag(this, a, b); }
    void SetCaption(const wchar_t* p) { mpVtbl->SetCaption(this, p); }
    void* FindChild(uint32_t id, int b) { return mpVtbl->FindChild(this, id, b); }
    void AddProc(void* p) { mpVtbl->AddProc(this, p); }
    void RemoveProc(void* p) { mpVtbl->RemoveProc(this, p); }
};
struct IControlVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c; void* f30;
    void  (__thiscall* SetFlag)(void*, int, bool);
};
struct IControl {
    IControlVtbl* mpVtbl;
    void SetFlag(int a, bool b) { mpVtbl->SetFlag(this, a, b); }
};
struct cSPUILayout_s00f0_4140 {
    RefBVtbl* mpVtbl;
    void AddRef() { mpVtbl->AddRef(this); }
    void Release() { mpVtbl->Release(this); }
    IWindow_s00f0_4140* FindWindowByID(uint32_t id, bool recurse);
    void     Shutdown(uint32_t a);
    bool     Init(const EA_s4140::ResourceMan::Key& key, bool b, uint32_t c);
    bool     SetParentWin(IWindow_s00f0_4140* w, bool b, uint32_t c);
};
struct Property;
struct PropertyVtbl {
    void* f00;
    void (__thiscall* Release)(void*);
};
struct Property {
    PropertyVtbl* mpVtbl;
    uint32_t mData[3];
    uint16_t mnFlags;
    uint16_t mnType;
    void AddRef() {}
    void Release() { mpVtbl->Release(this); }
    const float*    GetValueFloat();
    const uint32_t* GetValueUInt();
    const bool*     GetValueBool();
};
struct IPropertyManagerVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28;
    void (__thiscall* GetProperty)(void*, uint32_t, uint32_t, Property*&);
};
struct IPropertyManager {
    IPropertyManagerVtbl* mpVtbl;
    void GetProperty(uint32_t k1, uint32_t k2, Property*& out) { mpVtbl->GetProperty(this, k1, k2, out); }
};
struct IConfigManagerVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28;
    void (__thiscall* SetBool)(void*, uint32_t, int);
};
struct IConfigManager {
    IConfigManagerVtbl* mpVtbl;
    void SetBool(uint32_t id, int v) { mpVtbl->SetBool(this, id, v); }
};
struct IAppPropsVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20;
    bool (__thiscall* GetProperty)(void*, uint32_t, Property**);
};
struct IAppProps {
    IAppPropsVtbl* mpVtbl;
    bool GetProperty(uint32_t id, Property** out) { return mpVtbl->GetProperty(this, id, out); }
};
struct IAuthManagerVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c;
    const eastl_s4140::string& (__thiscall* GetUser)(void*);
};
struct IAuthManager {
    IAuthManagerVtbl* mpVtbl;
    const eastl_s4140::string& GetUser() { return mpVtbl->GetUser(this); }
};
struct IWindowManagerVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c; void* f30; void* f34; void* f38; void* f3c;
    void* f40; void* f44; void* f48; void* f4c; void* f50; void* f54; void* f58; void* f5c;
    void* f60; void* f64; void* f68; void* f6c; void* f70; void* f74; void* f78; void* f7c;
    char  (__thiscall* IsVisible)(void*, IWindow_s00f0_4140*);
};
struct IWindowManager {
    IWindowManagerVtbl* mpVtbl;
    char IsVisible(IWindow_s00f0_4140* w) { return mpVtbl->IsVisible(this, w); }
};
struct IUISubVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18;
    void (__thiscall* v1c)(void*, void*);
    void (__thiscall* v20)(void*, void*);
};
struct IUISub {
    IUISubVtbl* mpVtbl;
    void v1c(void* p) { mpVtbl->v1c(this, p); }
    void v20(void* p) { mpVtbl->v20(this, p); }
};
struct IUISystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    IUISub* (__thiscall* GetSub)(void*);
};
struct IUISystem {
    IUISystemVtbl* mpVtbl;
    IUISub* GetSub() { return mpVtbl->GetSub(this); }
};
struct IMgrAVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c; void* f30; void* f34; void* f38; void* f3c;
    void* f40; void* f44; void* f48; void* f4c; void* f50; void* f54; void* f58; void* f5c;
    void* f60; void* f64;
    int   (__thiscall* Count)(void*);
    void* f6c;
    void* (__thiscall* Get)(void*, int);
};
struct IMgrA {
    IMgrAVtbl* mpVtbl;
    int Count() { return mpVtbl->Count(this); }
    void* Get(int i) { return mpVtbl->Get(this, i); }
};
struct IMgrBVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c; void* f30; void* f34; void* f38; void* f3c;
    void* (__thiscall* Make)(void*, int, int, int, int, int, int);
};
struct IMgrB {
    IMgrBVtbl* mpVtbl;
    void* Make(int a, int b, int c, int d, int e, int f) { return mpVtbl->Make(this, a, b, c, d, e, f); }
};
struct IMgrCVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28;
    void (__thiscall* Set)(void*, void*);
};
struct IMgrC {
    IMgrCVtbl* mpVtbl;
    void Set(void* p) { mpVtbl->Set(this, p); }
};
struct IMovieSystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24; void* f28; void* f2c;
    bool (__thiscall* IsPlaying)(void*);
    const wchar_t* (__thiscall* GetTitle)(void*);
};
struct IMovieSystem {
    IMovieSystemVtbl* mpVtbl;
    bool IsPlaying() { return mpVtbl->IsPlaying(this); }
    const wchar_t* GetTitle() { return mpVtbl->GetTitle(this); }
};
struct ISaveAreaVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24;
    const wchar_t* (__thiscall* GetName)(void*);
};
struct ISaveArea {
    ISaveAreaVtbl* mpVtbl;
    const wchar_t* GetName() { return mpVtbl->GetName(this); }
};
struct IAudioSystemVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* (__thiscall* v20)(void*);
    void* f24; void* f28; void* f2c; void* f30; void* f34;
    void  (__thiscall* v38)(void*, uint32_t);
    void* f3c;
    void  (__thiscall* v40)(void*, uint32_t, uint32_t);
    void* f44; void* f48; void* f4c; void* f50; void* f54;
    void  (__thiscall* v58)(void*);
};
struct IAudioSystem {
    IAudioSystemVtbl* mpVtbl;
    void* v20() { return mpVtbl->v20(this); }
    void v38(uint32_t a) { mpVtbl->v38(this, a); }
    void v40(uint32_t a, uint32_t b) { mpVtbl->v40(this, a, b); }
    void v58() { mpVtbl->v58(this); }
};
struct Vec20 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t  mPad[2];
    void DestroyRange(void* pBegin, void* pEnd);
};
void RemoveHandler(void* h, void* a, void* b, void* c, void* d);
struct C760C00 { IWindow_s00f0_4140* Init(); };
struct C760FD0 { void Method(void* a, uint32_t b, void* c); };
namespace EA_s4140 {
struct Stopwatch_s00f0_4140 { void Init(int a, bool b); };
struct LimitStopwatch_s00f0_4140 { void SetTimeLimit(uint32_t a, bool b); };
}

extern const wchar_t* g_pYtLogin;
extern IAppProps*     gAppProps;
extern uint32_t*      gField_016c7aa4;
extern AutoRefCount<RefB> gTokenTranslator;

IAuthManager*          AuthManager();
IPropertyManager*      PropertyManager();
IConfigManager*        ConfigManager();
IWindowManager*        WindowManager();
IUISystem*             UISystem();
IMgrA*                 MgrA();
IMgrB*                 MgrB();
IMgrC*                 MgrC();
IMovieSystem*          MovieSystem();
ISaveArea*             GetSaveArea(uint32_t id);
IAudioSystem*          AudioGetSystemAT();
bool                   GetYTPrompt();
bool GetPropertyAsString8(Property* prop, uint32_t key, eastl_s4140::string* out);
void Decrypt(const eastl_s4140::string& in, eastl_s4140::string& out);
void SP_SetWindowImage(void* win, void* rect, int a);
void SP_UpdateMouseFocus(int a);
struct CEdObj { void Method(bool a); };
void FUN_00F040E0(eastl_s4140::string* s);
struct cProfScope { void End(); };
cProfScope* __stdcall BeginProfScope(int a, int b);
void EndModal(IWindow_s00f0_4140* w, int a, int b);
struct CGameTimeManager { void DecPauseGate(void* gate); };
CGameTimeManager* GameTimeManager();
struct cPlayModeTokenTranslator_s00f0_4140 { cPlayModeTokenTranslator_s00f0_4140* ctor(); };
struct CSPUILayoutCtor { CSPUILayoutCtor* ctor(); };
struct TokenObjVtbl {
    void* f00;
    void (__thiscall* Release)(void*);
    void (__thiscall* v08)(void*);
};
struct TokenObj {
    TokenObjVtbl* volatile mpVtbl;
    uint32_t mField4;
    uint32_t mField8;
    uint32_t mFieldC;
    AutoRefCount<IWindow_s00f0_4140> mPtr10;
    AutoRefCount<AtomicRefCounted> mRef14;
    uint32_t mField18;
    uint32_t mField1c;
};

namespace Simulator {
struct cScenarioYouTube {
    void* mpVtbl0; void* mpVtbl4; void* mpVtbl8; void* mpVtblc;
    RefA* mpRef10;
    AtomicRefCounted* mpMsgHandler;
    void* mpMsgA; void* mpMsgB; void* mpMsgC; void* mpMsgD;
    uint32_t mField28;
    cSPUILayout_s00f0_4140* mLayout;
    IWindow_s00f0_4140* mpWin30;
    IWindow_s00f0_4140* mpWin34;
    IWindow_s00f0_4140* mpWin38;
    uint32_t mWidth; uint32_t mHeight;
    float mFloat44; float mFloat48; float mFloat4c;
    bool mBool50; bool mBool51; bool mBool52; char mPad53;
    eastl_s4140::string16 mStr54;
    eastl_s4140::string16 mStr64;
    uint32_t mField74;
    bool mBool78; bool mBool79; char mPad7a[2];
    eastl_s4140::string mStr7c;
    eastl_s4140::string mStr8c;
    eastl_s4140::string mStr9c;
    eastl_s4140::string16 mStrAc;
    bool mBoolBc; bool mBoolBd; bool mBoolBe; bool mBoolBf;
    bool mBoolC0; bool mBoolC1; bool mBoolC2; bool mBoolC3;
    bool mBoolC4; bool mBoolC5; bool mBoolC6; char mPadC7;
    uint32_t mFieldC8;
    RefA* mpRefCc;
    Vec20 mVec0; Vec20 mVec1;
    bool mBoolF8; bool mBoolF9; char mPadFa[6];
    char mStopwatch[0x28];

    void  FUN_00f04140(const eastl_s4140::string* s);
    void  FUN_00f041a0();
    void  FUN_00f043d0();
    void  FUN_00f044d0();
    void* FUN_00f046e0(unsigned flags);
    void* FUN_00f04740();
};
}
using Simulator::cScenarioYouTube;
extern TokenObjVtbl DAT_0148b834;

// @ 0x00f04140
void cScenarioYouTube::FUN_00f04140(const eastl_s4140::string* s)
{
    IWindow_s00f0_4140* pWin = mLayout->FindWindowByID(0x5650500, true);
    eastl_s4140::string16_raw t;
    eastl_s4140::string16* pt = EA_s4140::ConvertToString16((eastl_s4140::string16*)&t, s);
    pWin->SetCaption(pt->mpBegin);
}

// @ 0x00f041a0
void cScenarioYouTube::FUN_00f041a0()
{
    eastl_s4140::string16_raw caption;
    EA_s4140::ConvertToString16Impl((eastl_s4140::string16*)&caption, AuthManager()->GetUser().c_str(), (uint32_t)-1);
    IWindow_s00f0_4140* wc = mLayout->FindWindowByID(0x4581d50, true);
    wc->SetCaption((const wchar_t*)caption.mpBegin);
}

// @ 0x00f043d0
void cScenarioYouTube::FUN_00f043d0()
{
    AutoRefCount<Property> prop;
    IPropertyManager* pm = PropertyManager();
    Property*& pOut = prop.AsOutParam();
    pm->GetProperty(EA_s4140::Hash::FNV1_String16(g_pYtLogin, 0x811c9dc5, 1), 0x11ac192, pOut);
    if (prop) {
        GetPropertyAsString8(prop, 0x5664bf5, &mStr8c);
        eastl_s4140::string tmp;
        if (GetPropertyAsString8(prop, 0x5664bf6, &tmp))
            Decrypt(tmp, mStr9c);
    } else {
        ConfigManager()->SetBool(0x5664a8b, 0);
    }
}

// @ 0x00f044d0
void cScenarioYouTube::FUN_00f044d0()
{
    IWindow_s00f0_4140* w = mLayout->FindWindowByID(0xffffffff, true);
    if (WindowManager()->IsVisible(w)) {
        EndModal(w, 0, 0);
        CGameTimeManager* gtm = GameTimeManager();
        gtm->DecPauseGate((void*)0x4bf38a4);
    }
    BeginProfScope(1, 1)->End();
    mField28 = 0;
}

// @ 0x00f04530
int FUN_00f04530(char flag)
{
    uint32_t id = 0x7c651b0 + (uint32_t)(flag != 0);
    uint32_t sz = ((unsigned char)flag != 0) ? 0x100 : 0x80;
    TokenObj* raw = (TokenObj*)EAAllocate(0x1c, "Simulator", 0, 0, 0, 0);
    TokenObj* pTok;
    if (raw) {
        raw->mField4 = 0;
        raw->mpVtbl = &DAT_0148b834;
        raw->mPtr10.mpObject = 0;
        raw->mRef14.mpObject = 0;
        pTok = raw;
    } else {
        pTok = 0;
    }
    if (pTok) pTok->mpVtbl->Release(pTok);
    IWindow_s00f0_4140* pOther;
    void* mem = EAAllocate(0x20, "Simulator", 0, 0, 0, 0);
    if (mem) {
        pOther = ((C760C00*)mem)->Init();
    } else {
        pOther = 0;
    }
    if (pOther) pOther->AddRef();
    int n = MgrA()->Count();
    for (int i = 0; i < n; ++i) {
        uint32_t* e = (uint32_t*)MgrA()->Get(i);
        if (e[1] < 0x1a)
            ((C760FD0*)pOther)->Method((void*)e[0], e[1], (void*)e[2]);
    }
    void* created = MgrB()->Make(sz, sz, 1, 0x208, 0x15, 8);
    pTok->mField8 = 0;
    pTok->mFieldC = sz;
    pTok->mField18 = id;
    pTok->mPtr10 = pOther;
    pTok->mRef14 = (AtomicRefCounted*)created;
    MgrC()->Set(pTok);
    if (pOther) pOther->Release();
    pTok->mpVtbl->v08(pTok);
    return (int)created;
}

// @ 0x00f046e0
void* cScenarioYouTube::FUN_00f046e0(unsigned flags)
{
    if (mpMsgHandler)
        mpMsgHandler->Release();
    if (mpRef10)
        mpRef10->Release();
    mpVtbl0 = (void*)g_13ef094;
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x00f04740
void* cScenarioYouTube::FUN_00f04740()
{
    *(void* volatile*)((char*)this + 8) = (void*)g_13eb394;
    *(void* volatile*)((char*)this + 0xc) = (void*)g_13ec458;
    mpRef10 = 0;
    mpVtbl0 = (void*)g_148b864;
    mpVtbl4 = (void*)g_148b858;
    mpVtbl8 = (void*)g_148b850;
    mpVtblc = (void*)g_148b840;
    mpMsgHandler = 0;
    mpMsgA = 0; mpMsgB = 0; mpMsgC = 0; mpMsgD = 0;
    mField28 = 0; mLayout = 0;
    mpWin30 = 0; mpWin34 = 0; mpWin38 = 0;
    *(float volatile*)&mFloat44 = 15.0f;
    mWidth = 0x140; mHeight = 0xf0;
    mBool51 = false;
    *(float volatile*)&mFloat48 = 0.0f;
    *(float volatile*)&mFloat4c = 0.8f;
    mBool50 = true; mBool52 = true;
    mStr54 = eastl_s4140::string16();
    mStr64 = eastl_s4140::string16();
    mField74 = 0; mBool78 = false; mBool79 = false;
    mStr7c = eastl_s4140::string();
    mStr8c = eastl_s4140::string();
    mStr9c = eastl_s4140::string();
    mStrAc = eastl_s4140::string16();
    mBoolBc = false; mBoolBd = false; mBoolBe = false; mBoolBf = false;
    mBoolC0 = false; mBoolC1 = false; mBoolC2 = false; mBoolC3 = false;
    mBoolC4 = false; mBoolC5 = false; mBoolC6 = false;
    mFieldC8 = 0; mpRefCc = 0;
    mVec0.mpBegin = 0; mVec0.mpEnd = 0; mVec0.mpCap = 0;
    mVec1.mpBegin = 0; mVec1.mpEnd = 0; mVec1.mpCap = 0;
    mBoolF8 = false; mBoolF9 = true;
    ((EA_s4140::Stopwatch_s00f0_4140*)mStopwatch)->Init(4, false);
    ((EA_s4140::LimitStopwatch_s00f0_4140*)mStopwatch)->SetTimeLimit(0, false);
    return this;
}

}  // namespace s00f04140_ns

// ---- s00f05ee0: SP::cSPPlayModeSubModeMovie (stand-ins suffixed _s00f0_6ce0) ----
namespace s00f05ee0_ns {

typedef unsigned int   u32;
typedef unsigned short u16;
typedef unsigned char  u8;

extern "C" char g_148b9a4[];
extern "C" char g_15ad4a4[];
extern "C" char g_15ad468[];
extern "C" char g_15ad474[];
extern "C" char g_15ad480[];
extern "C" void* g_15fd918;

void* __cdecl operator_new(u32);
void  __cdecl operator_delete(void*);
int   __cdecl sprintfA(void* str, const char* fmt, ...);
int   __cdecl sprintfW(void* str, const wchar_t* fmt, ...);
void* __cdecl GetSaveArea(u32 id);
void* __cdecl ConvertToString8(void* out, void* in, int a3);
void* __cdecl ConvertToString8Impl(void* out, const wchar_t* s, u32 n);
void* __cdecl StrAssign(void* str, void* a, void* b);
char  __cdecl FindParentDir2(int, int, int);
void* __cdecl EStringCopyCtor(void* dst, void* src);
void  __cdecl FUN_00637570(void* p);
void* __cdecl FUN_0067dd30();
void* __cdecl FUN_0067dd60();
void* __cdecl FUN_0067dcc0();
void* __cdecl FUN_0067de40();
void  __cdecl FUN_00809db0(void* obj, u32 msg);
void* __cdecl FUN_00f04530(int);
void  __cdecl FUN_00ed4f00(int);
void* __cdecl FUN_00607a60();
void  __cdecl FUN_0063bc70();
void  __cdecl FUN_0063c060(int);
void  __cdecl FUN_0063bc10(int);
void  __cdecl FUN_0063be00();
void  __cdecl FUN_0063bd50();
void  __cdecl FUN_0063c750(void* p);
char  __cdecl GetYTPrompt();
char  __cdecl FUN_00407190(void* propList, u32 id, void* out);
static inline bool AppBoolProperty(void* propList, u32 id) { u8 v = 0; FUN_00407190(propList, id, &v); return v != 0; }
u8    __cdecl OpenBrowser(const wchar_t* url, int flag);
void* __cdecl FUN_006f43e0(void* a, void* b, void* c);
void* __cdecl GameTimeManager();
u32   __cdecl DoInsertValue_impl(void* vec, void* pos, void* val);
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* p);

static inline void* VT(void* o, int off) { return ((void**) (*(void**) o))[off / 4]; }
typedef void* (__thiscall *FnWin2)(void*, int, int);
typedef void* (__thiscall *FnWinU)(void*, u32);
typedef void  (__thiscall *FnU0)(void*);
typedef void* (__thiscall *FnR0)(void*);
typedef char  (__thiscall *FnC0)(void*);
typedef void* (__thiscall *FnR2)(void*, void*, void*);
typedef void* (__thiscall *FnR3)(void*, void*, void*, void*);
typedef void* (__thiscall *FnRU2)(void*, u32, void*);

struct MovieHandler { void* mVtbl; u32 mSrv; void HandleMessage(u32 unused, u32 msgId); };
struct VtblPart { void* mVtbl0; };

struct EStringA { void* mpBegin; void* mpEnd; void* mpCap; void* mpAlloc; };
struct cSPUILayout_s00f0_6ce0 { void* FindWindowByID(u32 id, int flag); };
class cString_s00f0_6ce0 { public: char m[0x14]; cString_s00f0_6ce0(); ~cString_s00f0_6ce0(); };
class cGameTimeManager { public: void IncPauseGate(u32 id); };
struct RefVec {
    void** mpBegin; void** mpEnd; void** mpCap;
    void  Release(void* elem);
    void  DoInsertValue(void* where, void* val);
    void  DestroyRange(void* a, void* b);
};
struct cDirectPropertyList_s00f0_6ce0 { char m[0x18]; void SetBoolProperty(); };
class cSPPlayModeSubModeMovie_s00f0_6ce0 : public VtblPart, public MovieHandler { public:
    char   m08[8]; void* mServer; void* mHandlerObj; void* mMsgTable;
    u32    mMsgCount; u32 m24; u32 mDialog; void* mUI; char m30[8]; void* m38; char m3c[0x18];
    void*  m54; char m58[0x1c]; u32 m74; bool m78; char m79[3]; void* m7c; char m80[0x0c];
    void*  m8c; char m90[0x0c]; void* m9c; char ma0[0x1c];
    bool mbc; bool mbd; bool mbe; bool mbf; bool mc0; bool mc1; bool mc2; bool mc3; bool mc4; char mc5[3];
    u32 mc8; char mcc[4]; RefVec mVecA; char mdc[8]; RefVec mVecB; char mf0[8]; bool mf8; bool mf9; char mfa[6];
    cDirectPropertyList_s00f0_6ce0 mPropList; long long mDeadline;
    void  BeginRecording(u8 flag);
    void  ClearIndicatorTextures();
    void  RegisterMessageHandlers();
    void  PostRecordingDone();
    bool  CheckRecordingPreconditions();
    void  FUN_00f05c40();
    void  FUN_00f05dc0(void* msg);
    void  FUN_00f05d00();
    void  FUN_00f055c0();
    void  FUN_00f05790();
    MovieHandler* GetHandlerSub() { return static_cast<MovieHandler*>(this); }
};

// @ 0x00f069a0
void cSPPlayModeSubModeMovie_s00f0_6ce0::BeginRecording(u8 flag)
{
    if (mf8 || (u32) (mVecA.mpEnd - mVecA.mpBegin) > 0x31)
        return;
    void* ref = FUN_00f04530(0);
    if (ref)
        (*((volatile int*) ((char*) ref + 8)))++;
    if (mVecA.mpEnd < mVecA.mpCap) {
        void** slot = mVecA.mpEnd;
        mVecA.mpEnd = slot + 1;
        if (slot != 0) {
            *slot = ref;
            if (ref)
                (*((volatile int*) ((char*) ref + 8)))++;
        }
    } else {
        mVecA.DoInsertValue(mVecA.mpEnd, &ref);
    }
    if (ref) {
        volatile int* rc = (volatile int*) ((char*) ref + 8);
        --*rc;
        if (*rc < 1)
            ++*rc;
    }
    if (m38 != 0) {
        void* w = ((FnR2) VT(m38, 0xf0))(m38, (void*) 0x78d57d8, (void*) 1);
        if (w != 0)
            ((FnWin2) VT(w, 0x7c))(w, 2, 0);
    }
    if (*(u32*) (0x16c7aa4 + 0x14) != 0)
        FUN_00ed4f00(0);
    ((cGameTimeManager*) GameTimeManager())->IncPauseGate(0x4bf38a7);
    mf8 = true;
    mf9 = (flag != 0);
}

// @ 0x00f06ac0
void cSPPlayModeSubModeMovie_s00f0_6ce0::ClearIndicatorTextures()
{
    struct ResKey {
        u32 a, b;
        union {
            u32 c;
            struct {
                u32 low : 8;
                u32 hi : 24;
            };
        };
    };
    struct Mgr {
        virtual void v00() {} virtual void v04() {} virtual void v08() {} virtual void v0c() {}
        virtual void v10() {} virtual void v14() {} virtual void v18() {}
        virtual void* Get(ResKey k, int f) { return 0; }
    };

    RefVec* vecA = &mVecA;
    void** b = vecA->mpBegin;
    void** e = vecA->mpEnd;
    void* r = FUN_006f43e0(e, e, b);
    vecA->DestroyRange(r, vecA->mpEnd);
    vecA->mpEnd -= (e - b);

    RefVec* vecB = &mVecB;
    b = vecB->mpBegin;
    e = vecB->mpEnd;
    r = FUN_006f43e0(e, e, b);
    vecB->DestroyRange(r, vecB->mpEnd);
    vecB->mpEnd -= (e - b);

    char* src = *(char**)((char*)::gSimulator + 0x74);
    ResKey* key = (ResKey*)(*(char**)(src + 0x10) + 8);
    for (int i = 0; i < 50; ++i) {
        ResKey k1 = *key;
        k1.c = key->c;
        k1.low = (u32)(i + 100);
        void* r1 = ((Mgr*)FUN_0067dd60())->Get(k1, 0);

        k1.low = (u32)(i + 200);
        k1.hi = key->hi;
        void* r2 = ((Mgr*)FUN_0067dd60())->Get(k1, 0);

        if (r1 != 0 && r2 != 0) {
            {
                void* ref = r1;
                volatile long* rc = (volatile long*)((char*)r1 + 8);
                _InterlockedIncrement(rc);
                if (vecA->mpEnd < vecA->mpCap) {
                    void** slot = vecA->mpEnd;
                    vecA->mpEnd = slot + 1;
                    if (slot != 0) {
                        *slot = r1;
                        _InterlockedIncrement(rc);
                    }
                } else {
                    vecA->DoInsertValue(vecA->mpEnd, &ref);
                }
                if (ref) {
                    volatile long* drc = (volatile long*)((char*)ref + 8);
                    _InterlockedDecrement(drc);
                    if (_InterlockedExchangeAdd(drc, 0) < 1)
                        _InterlockedIncrement(drc);
                    else
                        _InterlockedExchangeAdd(drc, 0);
                }
            }
            {
                void* ref = r2;
                volatile long* rc = (volatile long*)((char*)r2 + 8);
                _InterlockedIncrement(rc);
                if (vecB->mpEnd < vecB->mpCap) {
                    void** slot = vecB->mpEnd;
                    vecB->mpEnd = slot + 1;
                    if (slot != 0) {
                        *slot = r2;
                        _InterlockedIncrement(rc);
                    }
                } else {
                    vecB->DoInsertValue(vecB->mpEnd, &ref);
                    r2 = ref;
                }
                if (r2) {
                    volatile long* drc = (volatile long*)((char*)r2 + 8);
                    _InterlockedDecrement(drc);
                    if (_InterlockedExchangeAdd(drc, 0) < 1)
                        _InterlockedIncrement(drc);
                    else
                        _InterlockedExchangeAdd(drc, 0);
                }
            }
        }
    }
}

// @ 0x00f06ce0
void cSPPlayModeSubModeMovie_s00f0_6ce0::RegisterMessageHandlers()
{
    ClearIndicatorTextures();
    void* handlerObj = (this != 0) ? (void*) ((char*) this + 8) : 0;
    void* srv = FUN_0067dcc0();
    mServer = srv;
    mHandlerObj = handlerObj;
    mMsgTable = (void*) g_148b9a4;
    mMsgCount = 0xf;
    m24 = 0;
    if (srv != 0 && handlerObj != 0) {
        for (u32 i = 0; i < 0x3c; i += 4) {
            u32 id = *(u32*) ((int)g_148b9a4 + i);
            ((FnR2) VT(srv, 0x24))(srv, handlerObj, (void*) (size_t) id);
        }
    }
}

}  // namespace s00f05ee0_ns

// globals this file uses, with the values the game starts with
float g_0148cfe8 = 3.0f;  // 0x0148cfe8
float g_015ad360 = 0.04f;  // 0x015ad360
uint8_t g_015ad450[12] = { 52, 118, 72, 158, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad450
uint8_t g_015ad45c[12] = { 113, 225, 255, 118, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad45c
uint8_t g_015ad468[60] = { 19, 143, 3, 172, 4, 177, 177, 0, 69, 105, 15, 73, 7, 216, 229, 27, 4, 177, 177, 0, 69, 105, 15, 73, 140, 250, 96, 255, 4, 177, 177, 0, 69, 105, 15, 73, 162, 225, 60, 233, 4, 177, 177, 0, 69, 105, 15, 73, 243, 89, 16, 68, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad468
float g_16c7d74 = 0.0f;  // 0x016c7d74
