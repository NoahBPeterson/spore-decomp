// src/game/SPEditors/_at_00f00000.cpp -- migrated from slice(s) s00f031a0, s00f02160, s00f015b0, s00f00610 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00f00000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "sse_helpers.h"
#include "fixed_hash_map.h"
#include "SP/cGonzagoTimer.h"
#include <intrin.h>
#include "EA/Allocator/GlobalOperators.h"
#include <new>
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }  // 0x0067dd60
namespace SPUIHelpers { float GetElapsedSeconds(); }   // 0x00805080

// unnamed retail callees and globals (address in the comment)
extern void*   g_mgr;             // 0x016c7b88 (singleton pointer variable)
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
struct Obj;
static bool PickUpdate(Obj* marker);                                // 0x00efd970
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
extern "C" void* __cdecl GetSystemAT() throw(...);              // 0x00a206f0 EA::Audio::GetSystemAT
struct cViewer { };   // 0x007c4900 (this = the viewer in ecx)
extern "C" void  __cdecl FUN_00efd8e0();               // 0x00efd8e0 ObjPlaneVec (pointer arrives in esi)
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
struct Vec3_s00b82470;
struct ListRange;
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
#include "SP/cGameTimeManager.h"
#include "EA/Hash/HashString.h"
#include "SP/cIConfigManager.h"
#include "SP/cIPropertyManager.h"
#include "cSPUILayout.h"
#include "EA/UTFWin/IWindow.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/AutoRefCount.h"
#include "EA/Variant.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/UTFWin/AllocAligned.h"
#include "SP/GlobalProperty.h"
#include "EA/Stopwatch.h"
extern wchar_t gEmptyString16[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" void* const kRefCountBaseVtbl[];
extern "C" char g_13ec458[];
extern float const kOne;
extern "C" void* gpGlobalUI;
extern "C" char const kEastlAllocFile[];
extern "C" void* g_13eb394[];
namespace EA { namespace Random { class RandomLinearCongruential; } }
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
namespace eastl { extern void* gpEmptyBucketArray[]; }
extern const wchar_t kEmptyString16[];
extern "C" char g_13f09b4[];
extern "C" const char kAllocNameUI[];
namespace EA { namespace Audio { class SystemAT; SystemAT* GetSystemAT(); } }
namespace SP { class cIRenderer; cIRenderer* Renderer(); }
extern "C" char vtbl_IHandlerRC[];
extern float const g_f1470f1c;
namespace EA { namespace UTFWin { void* GetDefaultAllocator(); } }
namespace SP { void* ThumbnailManager(); }
namespace SP { void* RenderManager(); }
int ResourceKeyToIcon(int*);
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials;
void* ScenarioTutorials_GetActive();
namespace SP { class cStringTokenTranslator; extern cStringTokenTranslator* gTokenTranslator; }
extern "C" unsigned char g_bEditorMode;
struct UIState; extern UIState* g_pActiveUIState;
extern float kFloat100;
extern "C" unsigned char g_015acb40;
struct RefCountedAt8_s760ea0;
namespace EA { namespace COM { class IRefCount; }}
struct AnimationStorage;
char * CopyTaskRangeBack(char *, char *, char *);
void TaskHudAction(int, int, unsigned int, char);
struct Wnd_s00f07c90;
struct Vector2_s00f0bb90;
bool SelectPanel(Wnd_s00f07c90 *, Vector2_s00f0bb90 *);
char IsScenarioEntryOpen();
void SetWindowFlag(unsigned int);
struct ScenarioCoordinatePair;
void SetScenarioCoordinates(void *, ScenarioCoordinatePair const *);
void ResetPanels();
void DragPanels(void *);
void NextValidCounter(void *, int *);
struct Rec_s00f07c90;
struct Wnd_s00f07c90;
Wnd_s00f07c90 * FindBestEntry(Rec_s00f07c90 *, int, void *, void *, void *);
char * GetDayList(int, int);
void UpdateScenarioState(void *, int *);
struct RecDB_s00f07c90;
void CoerceCounter(RecDB_s00f07c90 *, int *);
struct Wnd_s00f07c90;
bool __fastcall PanelHasFlaggedEntry(Wnd_s00f07c90 *);
bool GetCursorPosition(int *, int *);
int FindWindow(unsigned char);
void * PosseSim_Instance();
struct TypeD;
TypeD * CopyAssignD(TypeD *, TypeD *, TypeD *);
struct Vec3_s00b82470;
bool ray_sphere(Vec3_s00b82470 const *, Vec3_s00b82470 const *, Vec3_s00b82470 const *, float, float *);
void ToolSnapUpdate();
struct Wnd_s00f07c90;
static bool CanOpenProgressPanel(Wnd_s00f07c90 *);
using EA::AutoRefCount;
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow* w, int result, bool flag); }  // 0x00809c50
typedef rw::math::fpu::QuaternionTemplate<float, 0> Quaternion;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct cSphere {  // defined in SPGonzago/_at_00f455e0_b.cpp
    int F3be60(int);  // 0x00f3be60
    void f45970();  // 0x00f45970
    void f45a80();  // 0x00f45a80
};
struct SHandle {  // defined in SPEditors/_at_00ed4730_b.cpp
    void Method();  // 0x00ed4e90
};
struct Obj4f00 {  // defined in SPEditors/_at_00ed4730_b.cpp
    void Method(int);  // 0x00ed4f00
};
struct ScenarioObj {  // defined in SPGonzago/_at_00f41cf0_b.cpp
    void f_42a00(int);  // 0x00f42a00
};
// The interfaces cGameData and the spatial object bring to a class derived from them (only the first slot is declared).
struct ISerializableSlots { virtual int AddRef() = 0; };
struct IRefCountSlots { virtual int GetRefCount() const = 0; };
struct ISpatialSlots { virtual void SpatialSlot0() = 0; };
namespace SP {
struct cGameData_s00b1_81d0 : public ISerializableSlots /* +0x0 */, public IRefCountSlots /* +0x4 */ {  // defined in SPGonzago/SPGameData.cpp
    char pad8[0x34 - 0x8];
    cGameData_s00b1_81d0();  // 0x00b18660
    unsigned int GetDefinition();  // 0x00b18530
    void DtorBody();  // 0x00b184c0
}; }
struct SpatialObjS_s00b308f0 : public ISpatialSlots {  // defined in SPGonzago/SPSpatialObject.cpp
    char pad4[0xd4 - 0x4];
    SpatialObjS_s00b308f0();  // 0x00c89630
};
struct VObj;
extern "C" void* FUN_00b18e00(VObj *);  // 0x00b18e00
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
    void FUN_00efe8d0(int, int);  // 0x00efe8d0, defined here: it calls the file-local PickUpdate
    void FUN_00efebb0(void*);  // 0x00efebb0
    void FUN_00efec90(void*);  // 0x00efec90
    void SetSelectedWindow(void*);  // 0x00efe930
    bool FUN_00efeae0(int);  // 0x00efeae0
};
struct COrnList {  // defined in SPGonzago/_at_00c60000.cpp
    void Collect(Vector3Vec*, char*);  // 0x00c688a0
};
struct cChecklist {  // defined in SPEditors/_at_00ef0000.cpp
    void f_efbbe0(int, int);  // 0x00efbbe0
};
void operator delete[](void*);  // 0x00f47380
struct cSPVector3;
#include "SP/cViewer.h"
struct cTerrainCameraController_s00b1_0200 {  // defined in SPTerrain/SPTerrainCameraController.cpp
    float* FUN_00b10200();  // 0x00b10200
    void FUN_00b10340(float, float, float);  // 0x00b10340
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
    bool fn25670();  // 0x00f25670
    Vec3i fn25190(bool*);  // 0x00f25190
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
extern float   g_015ad360;        // 0x015ad360  approach-rate constant
extern float   g_16c7d74;         // 0x016c7d74  audio cue toggle float
extern float   g_0148cfe8;        // 0x0148cfe8  +3.0f constant
extern uint8_t g_016c7b98[];      // 0x016c7b98  sphere description for ray_sphere
extern "C" void  __cdecl f_eff4c0_impl(void*, float);  // 0x00eff4c0 (thiscall in real code)
extern "C" float __cdecl FUN_00f409a0(void*, void*, float, int, void*); // 0x00f409a0 ScenarioNode_ClampValue
extern "C" void  __cdecl FUN_00eef7d0(void*);          // 0x00eef7d0
extern "C" void* __cdecl FUN_00ae66d0(void*);          // 0x00ae66d0
extern "C" void  __cdecl FUN_00eef4b0(void*);          // 0x00eef4b0
struct CToolState { void Enable(); void Disable(); };                    // 0x00eeff40
extern "C" CToolState   g_016c7b34obj;    // 0x016c7b34
struct STut { char CheckObject(void*); };              // 0x00efeae0 on 0x015ad328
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
struct Vec3_s00b82470 { float x, y, z; };
struct Node {
    void*    vtable;               // +0x00
    Vec3_s00b82470     pos;                  // +0x04
    Quaternion     rot;                  // +0x10
    float    f20;                  // +0x20
    uint32_t f24;                  // +0x24
    char*    p28;                  // +0x28  record array begin
    char*    p2c;                  // +0x2c  record array end
    char     pad30[0x1f0];         // +0x30 .. +0x21f
    float    f220;                 // +0x220
};
struct SNode {                     // object returned by GObj::FUN_00f3e8a0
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
    char  HasComplexityLeft(void*);       // 0x00f3ec90 ret 4
    char  HasTerraformComplexityLeft(void*);       // 0x00f326d0 ret 4
    void *FUN_00f3e8a0(int);       // 0x00f3e8a0 ret 4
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
extern "C" void  __cdecl FUN_00eec8e0(void*, void*, void*); // 0x00eec8e0 ResourceFlagPair
void __cdecl FUN_00eee760(void*, ListRange*);  // 0x00eee760 (defined in _at_00ee0000.cpp)
extern "C" void* __cdecl FUN_0059aed0(void*, void*, void*); // 0x0059aed0
static __declspec(noinline) Vec3_s00b82470* ObjPlaneVec_00efd8e0(void* obj, Vec3_s00b82470* result) // 0x00efd8e0 (TU-local static edi/esi stand-in)
{
    void* t = FUN_00b18e00((VObj*)obj);
    float* rc = (float*)f_00eebf80((XGet*)obj);
    float* src = rc ? (rc + 4) : ((float*(__thiscall*)(void*))(*(void***)t)[0x30 / 4])(t);
    float q[4] = { src[0], src[1], src[2], src[3] };
    Vec3_s00b82470 tmp;
    Vec3_s00b82470* r = (Vec3_s00b82470*)FUN_0059aed0(&tmp, (char*)g_mgr + 0x6c, q);
    result->x = r->x;
    result->y = r->y;
    result->z = r->z;
    return result;
}
// ---- items of slice s00f00610 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" CToolState   g_016c7b34obj;    // 0x016c7b34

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
Ent* __cdecl f_00eebf80(unsigned h);                        // 0x00eebf80
struct Query {
  int mode;
  int a;
  int b;
  float c;
  unsigned flags;
};
struct SnapOpt {
  virtual void Method();                                     // vtable at 0x0148b6e4
  bool on;
  SnapOpt() : on(true) {}
};
struct cPlanetModel_s00b82470 {
  Vector3* Project(Vector3* sret, Vector3* from, Vector3* dir);             // 0x00b82110 (ret 12)
  Vector3* ProjectOpt(Vector3* sret, Vector3* from, Vector3* dir, SnapOpt* o);  // 0x00b82620 (ret 16)
    Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, char a, char b, char c, char d);  // 0x00b82df0
  Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, uint32_t a, int b, int c, int d); // 0x00b82df0
  Vec3_s00b82470* ProjectToSurface(Vec3_s00b82470* out, const Vec3_s00b82470* in, bool a, int b, int c, int d); // 0x00b82df0
};
bool __cdecl RayPlanet(Vector3* from, Vector3* dir, Vector3* zero, float maxT, float* t);  // 0x00ebaa20
void __cdecl QuaternionFromDirections(Quaternion* out, const Vector3* a, const Vector3* b); // 0x00698180
extern "C" void __cdecl FUN_007dcb00(void* out, const void* a, const void* b) throw(...);          // 0x007dcb00 (QuatMul)
float* __cdecl SurfaceDir(float* out, float* dir, int lead, int* flag, int a5);  // 0x00eec2b0
struct EntMgr {
  void Commit(char *e, void *arg);                         // 0x00f3da90 (ret 8)
};
struct UICtx {
  int idx;                // +0x00
  void* mpMarker;         // +0x04
  char pad8[4];
  unsigned handle;        // +0x0c
  char pad10[0x64 - 0x10];
  bool m64;               // +0x64  drag/placement pending flag
  char pad65[3];
  int m68;                // +0x68  active editor mode (1..3)
  Vector3 mGrabOffset;    // +0x6c  from the grabbed point to the marker, in the marker's own space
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
extern "C" Quaternion* __cdecl QuatMul_015b0(Quaternion* out, const Quaternion* a, const Quaternion* b); // 0x007dcb00
static __forceinline void Reorient(Ent* e, const Vector3* oldPos, const Vector3* newPos) {
  Quaternion q1;
  q1.x = e->qx; q1.y = e->qy; q1.z = e->qz; q1.w = e->qw;
  Quaternion dq, prod;
  QuaternionFromDirections(&dq, oldPos, newPos);
  Quaternion r = *QuatMul_015b0(&prod, &dq, &q1);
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
extern "C" void __fastcall Finish(void* query);            // 0x00b16270 (query in ecx, no arguments)
struct cTutorialService {
  int32_t Place(uint32_t handle);                         // 0x00f32790
};
// ---- items of slice s00f015b0 end

// ---- items of slice s00f02160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float   g_f16c7b98;        // 0x016c7b98
extern float   g_f16c7b9c;        // 0x016c7b9c
extern float   g_f16c7ba0;        // 0x016c7ba0
extern "C" void* __fastcall FUN_00f31fd0(void* self); // 0x00f31fd0
void* __cdecl FUN_00efc830(VObj*);               // 0x00efc830 (defined in SmallFunctions.cpp)
extern "C" bool __fastcall FUN_00f401a0(char* self, int edx);            // 0x00f401a0 (defined in _at_00f401a0_b.cpp)
extern "C" void  __cdecl FUN_00eec940(void*, int);          // 0x00eec940
extern "C" char g_148b708[];   // 0x0148b708  (the PL vtable itself)
extern "C" char g_148b76c[] = "Simulator/ScearioMode/UI";   // 0x0148b76c  "Simulator/ScearioMode/UI"
extern void* g_vtbl_148b788[];   // 0x0148b788  (the ScenarioTutorialsPlacement vtable)
struct Plane4 { float x, y, z, w; void build(); };  // 0x00efd8e0 (plane ctor)
struct RectT  { void assign(const void*); };        // 0x00572600 ret 4
struct PM     { Vector3 f_b82110(const Vector3* from, const Vector3* dir); };  // 0x00b82110 ret 0xc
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
struct SNRegistry;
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
struct SNRegistry {
    void* vtable;                 // +0x00
    char  pad04[0x1c];            // +0x04 .. +0x1f
    uint8_t b20;                  // +0x20
    bool RefreshAll();               // 0x00f414b0
    SNRegistry* f3e8a0(void*);          // 0x00f3e8a0 ret 4
    void  f3da90(void*, int);     // 0x00f3da90 ret 8
    void  f3bbd0(void*, int);     // 0x00f3bbd0 ret 8
    void  f3bbd0(void*, bool);    // 0x00f3bbd0 ret 8
};
struct Sim {
    char  pad00[0x74];            // +0x00 .. +0x73
    SNRegistry* p74;                    // +0x74
};
#define SIM ((Sim*)gpGlobalUI)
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
        void* Method = *(void**)((char*)r + 0x54);
        void* t = FUN_00b18e00((VObj*)Method);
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
extern uint8_t  g_016c7b34[];   // 0x016c7b34
extern uint8_t  g_16c7c08[];    // 0x016c7c08
extern uint8_t  g_015ad45c[];   // 0x015ad45c
extern uint8_t  g_015ad468[];   // 0x015ad468
extern uint8_t  g_015ad450[];   // 0x015ad450
extern "C" void* __cdecl FUN_00eeca30(void*);                  // 0x00eeca30
extern "C" void  __cdecl FUN_00efcec0(void*, void*);           // 0x00efcec0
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
struct TutorialManager;
struct TutorialManager {
    void*   vtable;     // +0x00
    char pad4[0x0c];
    void* f10;          // +0x10
    char pad14[0x5a];   // -> +0x6e
    uint8_t b6e;        // +0x6e
    void InitThing();                 // 0x00f3c060
    void KillThing();                 // 0x00f3c0b0
    int GetAt(int *);               // 0x00f3cb30 ret 4
    void f40370();                    // 0x00f40370
    void RefreshAll();                    // 0x00f414b0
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
struct RefObj {
    virtual void v0();
    virtual void v4();
    virtual void v8();
    virtual void v0c(int);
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
    TutorialManager*  pGame;       // +0x08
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
    virtual void  v7c(int, bool);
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

// The markers placed in a scenario live in a pool of slots; a slot is a flag word and the marker.
struct ScenarioMarker {
    int        mClassIndex;                             // +0x000
    cSPVector3 mPosition;                               // +0x004
    uint8_t    mRest[0x234 - 0x10];
};
struct ScenarioMarkerSlot {
    uint32_t mIndex : 30;
    uint32_t mbEnd  : 1;                                // last slot of the pool
    uint32_t mbFree : 1;
    ScenarioMarker mMarker;                             // +0x004
    bool IsEnd() const { return mbEnd; }
    bool IsFree() const { return mbFree; }
};
struct ScenarioMarkerPool {
    enum { kNoSlot = 0x3fffffff };
    struct iterator {
        ScenarioMarkerSlot* mpSlot;
        iterator(ScenarioMarkerSlot* slot) : mpSlot(slot) {}
        iterator& operator++()
        {
            do {
                if ((mpSlot++)->IsEnd())
                    break;
            } while (mpSlot->IsFree());
            return *this;
        }
        bool operator!=(const iterator& other) const { return other.mpSlot != mpSlot; }
        ScenarioMarker& operator*() const { return mpSlot->mMarker; }
    };
    ScenarioMarkerSlot* mpBegin;                        // +0x00
    ScenarioMarkerSlot* mpEnd;                          // +0x04
    uint32_t mCounts[3];
    uint32_t mFirstUsed;                                // +0x14
    iterator begin() const { return mFirstUsed < kNoSlot ? mpBegin + mFirstUsed : mpEnd; }
    iterator end() const { return mpEnd; }
};
struct ScenarioMarkerData {
    uint8_t mHead[0x2c10];
    ScenarioMarkerPool mMarkers;                        // +0x2c10
};
struct ScenarioMarkerOwner {
    uint8_t mHead[0x10];
    ScenarioMarkerData* mpData;                         // +0x10
};
static inline float MarkerDistance(const cSPVector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline cSPVector3 MarkerDirection(const cSPVector3& v)
{
    const float scale = 1.0f / MarkerDistance(v);
    return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}
static inline cSPVector3 MarkerOffset(const cSPVector3& from, const cSPVector3& to)
{
    return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}

// The marker of a class whose direction from the planet's centre is nearest to `direction`. Class -2 is a single object kept apart from the pool.
// @ 0x00f001b0
void* __cdecl FindNearestScenarioMarker(int classIndex, const cSPVector3* direction)
{
    ScenarioMarkerOwner* const owner = *(ScenarioMarkerOwner**)((char*)gpGlobalUI + 0x74);
    if (classIndex == -2)
        return FUN_00ff3f00(owner);

    const ScenarioMarkerData* const data = owner->mpData;
    float nearest = g_0148b6e0;
    void* result = 0;
    for (ScenarioMarkerPool::iterator it = data->mMarkers.begin(), end = data->mMarkers.end(); it != end; ++it) {
        ScenarioMarker& marker = *it;
        if (marker.mClassIndex == classIndex) {
            const cSPVector3 offset = MarkerOffset(*direction, MarkerDirection(marker.mPosition));
            const float distance = offset.x * offset.x + offset.y * offset.y + offset.z * offset.z;
            if (distance < nearest) {
                nearest = distance;
                result = &marker;
            }
        }
    }
    return result;
}

struct Node_f002d0 {
    uint32_t mFlags : 30;
    uint32_t mbEnd  : 1;
    uint32_t mbSkip : 1;
    bool IsEnd() const { return mbEnd; }
    bool IsSkip() const { return mbSkip; }
    uint32_t mId;
    uint8_t  mPad[0x230];
};
struct It_f002d0 {
    Node_f002d0* mpNode;
    It_f002d0(Node_f002d0* n) : mpNode(n) {}
    It_f002d0& operator++() { do { if ((mpNode++)->IsEnd()) break; } while (mpNode->IsSkip()); return *this; }
    bool operator!=(const It_f002d0& o) const { return o.mpNode != mpNode; }
};
// @ 0x00f002d0
uint32_t* __cdecl FUN_00f002d0(uint32_t* p)
{
    char* mgr = (char*)*(void**)((char*)gpGlobalUI + 0x74);
    uint32_t* r = (uint32_t*)FUN_00ff3f00(mgr);
    if (r == p)
        return p;
    bool b = false;
    uint32_t* first = 0;
    Node_f002d0* n;
    char* base = *(char**)(mgr + 0x10);
    if (*(uint32_t*)(base + 0x2c24) < 0x3fffffff)
        n = (Node_f002d0*)(*(char**)(base + 0x2c10)) + *(uint32_t*)(base + 0x2c24);
    else
        n = *(Node_f002d0**)(base + 0x2c14);
    It_f002d0 e(n);
    It_f002d0 end(*(Node_f002d0**)(base + 0x2c14));
    if (e != end) {
        uint32_t id = *p;
        do {
            if (e.mpNode->mId == id) {
                uint32_t* q = &e.mpNode->mId;
                if (q == p) {
                    b = true;
                } else {
                    if (b)
                        return q;
                    if (first == 0)
                        first = q;
                }
            }
            ++e;
        } while (e != end);
        if (first != 0)
            return first;
    }
    return p;
}

// Surface query. These views name the camera methods in their respective source files.
struct InputHost { void GetAnglesA(float*, float*, float*); }; // 0x00b0f210
struct cTerrainCameraController_b148c0 { void FUN_00b16270(); }; // 0x00b16270
struct TutorialNode {
    unsigned flags;
    cSPVector3 position;
};
struct SpatialObject_efccd0;
void FUN_00efccd0(SpatialObject_efccd0*);
float FUN_00efcb40(void*);
extern float g_015ad2ac;
extern float g_01471064;
extern uint8_t g_015ad35c;                                 // 0x015ad35c
void*  __cdecl f_00eec0d0(void* node);                   // 0x00eec0d0
void*  __cdecl GetHandleProps(void* handle);               // 0x00b18e00
// @ 0x00f00380  surface query (s00eff790): reselect and aim the tutorial target.
void __stdcall FUN_00f00380(int key)
{
    if (!g_bEditorMode || static_cast<cTutorialManager*>(g_pActiveTutorial)->IsSuppressed())
        return;
    cTutorialEntry* entry = AppGet()->GetTutorialHost()->GetEntry();
    if (!entry)
        return;
    cTerrainCameraController_s00b1_0200* cam =
        reinterpret_cast<cTerrainCameraController_s00b1_0200*>(entry->Query(0x11966ed));
    if (!cam)
        return;
    float* pos = cam->FUN_00b10200();
    TutorialNode* node = static_cast<TutorialNode*>(FindNearestScenarioMarker(key, reinterpret_cast<const cSPVector3*>(pos)));
    if (!node)
        return;

    cSPVector3 delta;
    delta.x = node->position.x - pos[0];
    delta.y = node->position.y - pos[1];
    delta.z = node->position.z - pos[2];
    float squaredDistance = delta.x * delta.x;
    squaredDistance += delta.y * delta.y;
    squaredDistance += delta.z * delta.z;
    if (squaredDistance < 1.0f)
        node = reinterpret_cast<TutorialNode*>(FUN_00f002d0(reinterpret_cast<unsigned*>(node)));

    void* selection = f_00eec0d0(node);
    reinterpret_cast<Scene&>(gScenarioTutorials).SetSelectedWindow(selection);
    FUN_00efccd0(static_cast<SpatialObject_efccd0*>(GetHandleProps(selection)));

    struct Rotation { float roll, yaw, pitch; } angles;
    reinterpret_cast<InputHost*>(cam)->GetAnglesA(&angles.pitch, &angles.yaw, &angles.roll);
    if (g_015ad35c)
        angles.yaw = g_015ad2ac * g_01471064;
    // The camera update reuses the unused roll component for the target distance.
    angles.roll = FUN_00efcb40(node);
    cam->FUN_00b10340(angles.pitch, angles.yaw, angles.roll);
    reinterpret_cast<cTerrainCameraController_b148c0*>(cam)->FUN_00b16270();
}

// @ 0x00f00610
void UI::SyncPlacement(int handle, float dt)
{
    if (handle == 0) return;
    Mgr* m = (Mgr*)g_mgr;
    if (reinterpret_cast<uint8_t&>(g_015acb40) != 0 && m->begin8c != m->end90) {
        ((Simulator*)gpGlobalUI)->p74->F3BBD0((int)m->mp4, 0);
        return;
    }
    if (b5 == 0) {
        g_016c7b34obj.Enable();
        b5 = 1;
        ((::cSphere*)pGame)->f45970();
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
            ((cChecklist*)((Simulator*)gpGlobalUI)->pD4)->f_efbbe0(0x23, 0x24);
        } else if (ResourceKeyToIcon((int*)(&key)) == 0xe137ff08) {
            ((cChecklist*)((Simulator*)gpGlobalUI)->pD4)->f_efbbe0(0x37, 0x38);
        }
    }
    pGame->F3DA90(n, 0);
    char chk = reinterpret_cast<STut&>(gScenarioTutorials).CheckObject((void*)handle);
    ((Simulator*)gpGlobalUI)->p74->F3BBD0(handle, chk == 0);
}
namespace SP { class cGameInputManager; }
namespace SP { SP::cGameInputManager * GameInputManager(); }
void * f_00eec0d0(void *);
void __fastcall FUN_00efcde0(void *);
struct COrn;
void __fastcall F68840(COrn *);
struct Wnd_s00f07c90;
float ScoreFacing_s00f07c90(Wnd_s00f07c90 *, Wnd_s00f07c90 *);
void AttachTaskRecord(int, int, unsigned int);
struct RecDB_s00f07c90;
bool IsCounterValid(RecDB_s00f07c90 *, int);
void UpdateScenarioState(void *, int *);
void CoerceCounter(RecDB_s00f07c90 *, int *);
void NextValidCounter(void *, int *);
struct ScenarioCoordinatePair;
void SetScenarioCoordinates(void *, ScenarioCoordinatePair const *);
struct Rec_s00f0ac40;
Rec_s00f0ac40 * GetSlotRecord(int);
struct ResourceKey;
bool PropertyPairRead(ResourceKey const *, float *, float *);
void SetCreatureDisplayMode(int, char);
void RefreshUITooltips();
namespace SP { class cIApp; }
namespace SP { SP::cIApp * App(); }
namespace SP { class cTextureManager; }
namespace SP { SP::cTextureManager * TextureManager(); }
namespace SP { namespace Pollen { class IAuthManager; } }
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); } }
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { EA::Swarm::cIEffectsManager * EffectsManager(); }
namespace EA { namespace ResourceMan { class Manager; } }
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); } }
int HasActiveModalWindow();

// @ 0x00f00790
char UI::ApplyPlacement(void* p)
{
    if (!pGame->HasComplexityLeft(p)) {
        void* ms = SP::MessageServer();
        ((ThV3)vslot(ms, 0x14))(ms, 0x78c406b, 0, 0);
        return 0;
    }
    ((::cSphere*)pGame)->f45970();
    b6 = 1;
    void* r = f_00eec0d0(((::UI_s00ef_ee60*)this)->f_efeee0((int)(p)));
    FUN_00efe260();
    FwdC6E0(r);
    ((ThV1)vslot(this, 0x18))(this, 1);
    PickUpdate((Obj*)r);
    void* gd = ((void*)((SP::cGameData_s00b1_81d0*)r)->GetDefinition());
    if (gd != 0 && ((Obj*)gd)->fn253e0())
        ((UI*)r)->F_efcde0();
    g_016c7b34obj.Enable();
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
        SNode* s = (SNode*)pGame->FUN_00f3e8a0((int)n->vtable);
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
        ((cChecklist*)((Simulator*)gpGlobalUI)->pD4)->f_efbbe0(0x63, 0x64);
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
        ((::cSphere*)pGame)->f45a80();
        b6 = 0;
    }
    ((::cSphere*)pGame)->f45970();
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
            int* Method = ((ThIP0)vslot(o, 0xac))(o);
            if (Method) Method[1] &= ~8u;
        }
    }
    void* h2 = (void*)f_00eebf80((XGet*)p);
    void* r2 = f_00eec0d0(pGame->F445C0(h2));
    char c = CheckObject(r2);
    pGame->F3BBD0((int)r2, c == 0);
    FUN_00efe260();
    FwdC6E0(r2);
    ((cChecklist*)((Simulator*)gpGlobalUI)->pD4)->f_efbbe0(0x21, 0x22);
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
void UI::CommitPlacement(void* object)
{
    Mgr* manager = (Mgr*)g_mgr;
    if (manager->mp20 == 0) return;
    if (object == 0) {
        void* active = manager->mp10;
        if (active != 0) {
            manager->mp10 = 0;
            do_release(active);
        }
        ((ThV1)vslot(this, 0x18))(this, 0);
    }
    void* placement = pGame->F32790(object);
    if (object != 0) {
        int type = (*static_cast<ThI0**>(object))[14](object);
        switch (type) {
        case 0x7a309fb:
        case 0x76c67df:
        case 0x771ad6a:
        case 0x7a81824:
        case 0x7abdd8d:
            if (!placement) {
                ((AutoRef*)&((Mgr*)g_mgr)->mp10)->F_00b5f950(object);
                return;
            }
            break;
        }
    }
    pGame->f1b0 = placement;
    // Keep the comparison across the callbacks that can change the selection.
    bool changed = ((Mgr*)g_mgr)->mp4 != object;
    void*& current = ((Mgr*)g_mgr)->mp4;
    void* previous = current;
    if (object != previous) {
        if (object != 0) ((ThV0)vslot(object, 0))(object);
        current = object;
        if (previous != 0) do_release(previous);
    }
    manager = (Mgr*)g_mgr;
    if (object == 0 && manager->mp8 != 0) {
        void* secondary = manager->mp8;
        manager->mp8 = 0;
        do_release(secondary);
    }
    ((UI_s00ef_ee60*)this)->f_eff0c0();
    if (changed) {
        void* input = SP::GameInputManager();
        uint32_t eventId = object != 0 ? 0xd7614d9du : 0x91247de4u;
        ((ThV2)vslot(input, 0x64))(input, (int)eventId, 1);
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
        int* Method = ((NodeV*)x)->vac();
        if (Method) Method[1] &= ~8u;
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
            int* Method = ((ThIP0)vslot(o, 0xac))(o);
            if (Method) Method[1] &= ~8u;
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

struct R_s00f00f80 {
    static unsigned char g_016c7b88[];
    static int __cdecl FUN_00b18e00(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00f00f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
};
struct il2c_vc1_s00f00f80 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(int);
};
struct C_00efc4c0_s00f00f80 { float FUN_00efc4c0(); };
// @ 0x00f00f80
void UI::Dispatch()
{
    int t1000, t1002, t1012, t1022, t1028;
    float t10;
    unsigned char t1033;
    int t1036, t1043;
    t1000 = (int)(*(int*)R_s00f00f80::g_016c7b88);
    t1002 = *(int*)((char*)t1000 + 16);
    if (t1002 != 0) {
        if (*(int*)((char*)t1000 + 12) != 0) {
            ((il2c_vc0_s00f00f80*)t1002)->s23();
            t1012 = (int)(*(int*)R_s00f00f80::g_016c7b88);
            if (t1002 == *(int*)((char*)t1012 + 32)) {
                t1022 = (int)FUN_00b18e00((VObj *)((unsigned int)*(int*)((char*)t1012 + 12)));
                ((il2c_vc1_s00f00f80*)t1022)->s15((*(int*)((char*)(*(int*)R_s00f00f80::g_016c7b88) + 32) + 420));
                return;
            }
            t1028 = *(int*)((char*)t1012 + 92);
            if (t1002 == t1028) {
                t10 = (float)((C_00efc4c0_s00f00f80*)t1028)->FUN_00efc4c0();
                t1033 = (unsigned char)b5;
                b5 = 1;
                _ReadWriteBarrier();
                t1036 = (int)this;
                ((UI_s00ef_ee60*)t1036)->f_eff4c0((void *)((unsigned int)*(int*)((char*)(*(int*)R_s00f00f80::g_016c7b88) + 12)), (float)((t10 + (float)(3.0f))));
                b5 = (unsigned char)t1033;
                return;
            }
            t1043 = *(int*)((char*)t1012 + 96);
            if (*(int*)((char*)t1012 + 16) == t1043) {
                *(float*)((char*)*(int*)((char*)(*(int*)&pGame) + 432) + 12) = (float)((float)((C_00efc4c0_s00f00f80*)t1043)->FUN_00efc4c0());
            }
        }
    }
}

// @ 0x00f01030
void UI::f01030(void* p, float Method)
{
    if (p == 0) return;
    if (b5 == 0) {
        b5 = 1;
        pGame->F33BF0();
        pGame->F36450((int)p, 0, 0);
    }
    ((UI_s00ef_ee60*)this)->f_eff4c0(p, ((VObjF34*)FUN_00b18e00((VObj*)p))->GetValue() + Method * 0.01f);
}

// @ 0x00f01090
char UI::AddObject(void* unused)
{
    (void)unused;
    void* p10 = this->p10;
    NodeB* v = (NodeB*)FUN_00b18e00(0);
    if (v != 0 && v->b6e != 0) return 0;
    if (!pGame->HasTerraformComplexityLeft(p10)) {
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
    PickUpdate((Obj*)r);
    g_016c7b34obj.Enable();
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
            Vec3_s00b82470 plane;
            ObjPlaneVec_00efd8e0(sel, &plane);
            from = Math::Add(dirA, *(const V3*)&plane);
        }
        char hitOk;
        {
            V3 rayOrigin(from.x, from.y, from.z);
            hitOk = ray_sphere((const Vec3_s00b82470 *)&rayOrigin, (const Vec3_s00b82470 *)&dirB, (const Vec3_s00b82470 *)g_016c7b98, t, &t);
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
        bool Method = ((qry.flags >> 4) & 1) != 0;
        uint32_t sel2 = 1;
        n->f220 = ((float(__cdecl*)(void*, bool, void*))f_00eec370)(pPos, Method, &sel2);
        char c82, c81;
        FUN_00eec8e0(n, &c82, &c81);
        if ((n->f220 > 0.0f && c81 == 0) || (n->f220 < 0.0f && c82 == 0)) {
            Vec3_s00b82470 out;
            *pPos = *(V3*)((cPlanetModel_s00b82470*)SP::PlanetModel())->ProjectToSurface(&out, (const Vec3_s00b82470*)pPos, Method, 1, 1, 0);
            n->f220 = 0.0f;
        }
        ((Obj74*)((Simulator*)gpGlobalUI)->p74)->F3DA90(n, 0);
        if (reinterpret_cast<uint8_t&>(g_015acb40) != 0) FUN_00eee760(n, (ListRange*)&((Mgr*)g_mgr)->begin8c);
    }
}

// @ 0x00f015b0
void DragObjectToSurface()
{
  unsigned h = g_UI->handle;
  Thing* thing = GetThing(h);
  Ent* e = f_00eebf80(h);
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
  cPlanetModel_s00b82470* pm = (cPlanetModel_s00b82470*)SP::PlanetModel();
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
    g_Svc->mgr->Commit((char *)e, 0);
    if (g_Flag != 0)
      FUN_00eee760(e, (ListRange*)g_UI->snapVec);
  } else if (moved) {
    Vector3 oldPos;
    oldPos.x = e->px; oldPos.y = e->py; oldPos.z = e->pz;
    Reorient(e, &oldPos, &hit);
    e->px = hit.x; e->py = hit.y; e->pz = hit.z;
    f_00eec440((int*)e);
    g_Svc->mgr->Commit((char *)e, 0);
    if (g_Flag != 0)
      FUN_00eee760(e, (ListRange*)g_UI->snapVec);
  }
}

extern UICtx* g_16c7b88;                                        // 0x016c7b88
extern float g_1485378;                                         // 0x01485378 zero
struct Plane_s00f0_1c20 {
    float x, y, z, d;
    Plane_s00f0_1c20(const Vector3& n, const Vector3& point)
        : x(n.x), y(n.y), z(n.z), d(-(point.x * n.x + point.y * n.y + point.z * n.z)) {}
};
static inline float Scale_s00f0_1c20(float value, float factor) { value *= factor; return value; }
static inline bool IntersectPlane_s00f0_1c20(const Vector3& origin, const Vector3& dir, const Plane_s00f0_1c20& plane, float& t)
{
    const float denom = dir.x * plane.x + dir.y * plane.y + dir.z * plane.z;
    if (denom == g_1485378)
        return false;
    t = -((origin.x * plane.x + origin.y * plane.y + origin.z * plane.z + plane.d) / denom);
    return t >= g_1485378;
}
// @ 0x00efd6e0
static __declspec(noinline) bool RayHitPlane(const Vector3* plane, Vector3* out)
{
    Vector3 dir, origin, cam;
    ((SP::cViewer*)AppGet()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&origin, (cSPVector3*)&dir);
    ((SP::cViewer*)AppGet()->GetViewer())->GetCameraLocationInfo(0, (cSPVector3*)&cam, 0, 0);
    Vector3 normal;
    normal.x = -cam.x; normal.y = -cam.y; normal.z = -cam.z;
    const Plane_s00f0_1c20 facing(normal, *plane);
    float t;
    const bool isHit = IntersectPlane_s00f0_1c20(origin, dir, facing, t);
    if (isHit) {
        Vector3 step;
        step.x = Scale_s00f0_1c20(dir.x, t);
        step.y = Scale_s00f0_1c20(dir.y, t);
        step.z = Scale_s00f0_1c20(dir.z, t);
        origin.x += step.x; origin.y += step.y; origin.z += step.z;
        out->x = origin.x;
        out->y = origin.y;
        out->z = origin.z;
    }
    return isHit;
}
// @ 0x00efd830
static __declspec(noinline) void ProjectHit(const Vector3* s, Vector3* hit, float* out)
{
    if (RayHitPlane(s, hit)) {
        Vector3 d;
        d.x = hit->x - s->x; d.y = hit->y - s->y; d.z = hit->z - s->z;
        float inv = 1.0f / (float)sqrt((double)(s->x * s->x + s->y * s->y + s->z * s->z));
        Vector3 n;
        n.x = s->x * inv; n.y = s->y * inv; n.z = inv * s->z;
        float r = 0.0f;
        for (int i = 0; i < 3; i++)
            r += n[(i * 2) % 3] * d[(i * 2) % 3];
        *out = r;
    }
}
#include "SP/cSpatialObject.h"
struct cVec3;
struct cQuat;
struct Thing;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }                      // 0x0059aed0
bool __stdcall PickSegment(Thing* object, struct Vec3* from, struct Vec3* to, struct Vec3* hit);                     // 0x00b35bf0
struct MarkerRotation : Quaternion {
    MarkerRotation() {}
    MarkerRotation(const Quaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    MarkerRotation(const MarkerRotation& q) { x = q.x; y = q.y; z = q.z; w = q.w; }
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct MarkerPoint : Vector3 {
    MarkerPoint() {}
    MarkerPoint(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
    MarkerPoint(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    MarkerPoint& operator=(const MarkerPoint& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
static inline float RotationDot(const MarkerRotation& a, const MarkerRotation& b)
{
    return a.x * b.x + a[1] * b.y + a.z * b.z + a.w * b.w;
}
static inline MarkerRotation InverseRotation(const MarkerRotation& q)
{
    const MarkerRotation copy(q);
    const float scale = 1.0f / RotationDot(copy, q);
    MarkerRotation inverse;
    inverse.x = -(q.x * scale);
    inverse.y = -(q.y * scale);
    inverse.z = -(q.z * scale);
    inverse.w = q.w * scale;
    return inverse;
}
static inline MarkerPoint PointDifference(const Vector3& a, const Vector3& b)
{
    return MarkerPoint(a.x - b.x, a.y - b.y, a.z - b.z);
}
// The offset from the point under the cursor to the marker, turned into the marker's own space. False when the
// cursor ray misses the marker's model (the offset then comes from the plane through the marker, if that is hit).
// @ 0x00efd970
static bool PickUpdate(Obj* marker)
{
    typedef bool (__thiscall *PickFn)(SP::cGameViewManager*, SP::cSpatialObject*, const Vector3*, const Vector3*, Vector3*);
    typedef MarkerPoint (__cdecl *RotateFn)(const MarkerPoint& v, const MarkerRotation& q);
    const RotateFn rotatePoint = (RotateFn)mig59acb0::port59aed0::Rotate;
    Vector3 origin, dir, hit;
    SP::cViewer* const viewer = (SP::cViewer*)AppGet()->GetViewer();
    viewer->GetWorldLineFromCursor((cSPVector3*)&origin, (cSPVector3*)&dir);
    SP::cSpatialObject* const object = (SP::cSpatialObject*)FUN_00b18e00((VObj*)marker);
    const MarkerPoint position(object->GetPosition());
    const MarkerRotation rotation((const Quaternion&)object->GetOrientation());
    const bool isPicked = ((PickFn)PickSegment)(SP::GameViewManager(), object, &origin, &dir, &hit);
    if (isPicked || RayHitPlane(&position, &hit)) {
        const Ent* const placed = f_00eebf80((unsigned)marker);
        if (placed) {
            (MarkerPoint&)g_16c7b88->mGrabOffset = rotatePoint(PointDifference(*(const Vector3*)&placed->px, hit),
                                                               InverseRotation(*(const MarkerRotation*)&placed->qx));
        } else {
            (MarkerPoint&)g_16c7b88->mGrabOffset = rotatePoint(PointDifference(position, hit), InverseRotation(rotation));
        }
    }
    return isPicked;
}

// @ 0x00efe8d0
void Scene::FUN_00efe8d0(int a, int b)
{
    typedef void (__thiscall *SetFlagFn)(void*, bool);
    typedef void (__thiscall *SetValueFn)(void*, int);
    const bool first = (b == 1);
    ((SetFlagFn)(*(void***)this)[6])(this, first);
    if (b != 2)
        ((SetValueFn)(*(void***)this)[8])(this, b ? a : 0);
    if (first) {
        Obj* const marker = (Obj*)g_16c7b88->mpMarker;
        if (marker != 0)
            PickUpdate(marker);
    }
}
static inline float SquaredLength_s00f0_1c20(const Vector3& v)
{
    const float x = v.x, y = v.y, z = v.z;
    return x * x + y * y + z * z;
}
struct cPlacementIcons_s00f0_1c20 {
    void Refresh(Ent* pEnt);                                    // 0x00ed54b0
    void Clear();                                               // 0x00ed4e90
};
struct cSelectionService_s00f0_1c20 {
    void Select(uint32_t handle, bool selected);                // 0x00f3bbd0
};
struct cEditorServices_s00f0_1c20 {
    char mData00[0x14];
    cPlacementIcons_s00f0_1c20* mpIcons;                        // +0x14
    char mData18[0x74 - 0x18];
    cSelectionService_s00f0_1c20* mpSelection;                  // +0x74
};
extern cEditorServices_s00f0_1c20* gEditorServices_16c7aa4;                   // 0x016c7aa4
void __cdecl f_00eec8e0(int* pEnt, char* pBelow, char* pAbove);   // 0x00eec8e0
// The snapped position: the vector helpers return the plain vector.
struct SnapPoint_s00ef_dc00 {
    float x, y, z;
    SnapPoint_s00ef_dc00() {}
    SnapPoint_s00ef_dc00(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct SnapTarget_s00ef_dc00 : SnapPoint_s00ef_dc00 {
    SnapTarget_s00ef_dc00(const SnapPoint_s00ef_dc00& o) { x = o.x; y = o.y; z = o.z; }
    SnapTarget_s00ef_dc00(const SnapTarget_s00ef_dc00& o) { x = o.x; y = o.y; z = o.z; }
};
static inline float SnapDot_s00ef_dc00(const SnapPoint_s00ef_dc00& a, const SnapPoint_s00ef_dc00& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float SnapLength_s00ef_dc00(const SnapPoint_s00ef_dc00& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static inline SnapPoint_s00ef_dc00 SnapAdd_s00ef_dc00(const SnapPoint_s00ef_dc00& a, const SnapPoint_s00ef_dc00& b) { return SnapPoint_s00ef_dc00(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline SnapPoint_s00ef_dc00 SnapSub_s00ef_dc00(const SnapPoint_s00ef_dc00& a, const SnapPoint_s00ef_dc00& b) { return SnapPoint_s00ef_dc00(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline SnapPoint_s00ef_dc00 SnapMul_s00ef_dc00(const SnapPoint_s00ef_dc00& a, float s) { return SnapPoint_s00ef_dc00(a.x * s, a.y * s, a.z * s); }
static inline SnapPoint_s00ef_dc00 SnapNormalized_s00ef_dc00(const SnapPoint_s00ef_dc00& v) { float inv = 1.0f / SnapLength_s00ef_dc00(v); return SnapPoint_s00ef_dc00(v.x * inv, v.y * inv, v.z * inv); }
// @ 0x00efdc00
void ToolSnapUpdate()
{
    typedef SnapPoint_s00ef_dc00 Point;
    uint32_t handle = g_16c7b88->handle;
    Ent* pEnt = f_00eebf80(handle);
    Thing* pThing = GetThing(handle);
    Vector3 hit;
    float along;
    const Vector3* start = &g_16c7b88->m7c;
    if (RayHitPlane(start, &hit)) {
        Point offset = SnapSub_s00ef_dc00(*(const Point*)&hit, *(const Point*)start);
        Point normal = SnapNormalized_s00ef_dc00(*(const Point*)start);
        along = SnapDot_s00ef_dc00(offset, normal);
    }
    float move = along - *(float*)g_16c7b88->m_a0;
    Point up = SnapNormalized_s00ef_dc00(*(const Point*)&g_16c7b88->m7c);
    SnapTarget_s00ef_dc00 target = SnapAdd_s00ef_dc00(*(const Point*)&g_16c7b88->m7c, SnapMul_s00ef_dc00(up, move));
    Point* pPos = (Point*)&pEnt->px;
    *pPos = target;

    Query query;
    query.a = 0;
    query.b = 1;
    query.c = 0.0f;
    query.flags = 0;
    query.mode = 2;
    f00eed720((cNoun*)pEnt, (SpinOwner*)pThing, (SpinOut*)&query);
    bool lead = ((query.flags >> 4) & 1) != 0;
    int flag = 1;
    pEnt->f220 = ((float (__cdecl*)(void*, bool, void*))f_00eec370)(pPos, lead, &flag);
    char below, above;
    f_00eec8e0((int*)pEnt, &below, &above);
    if ((pEnt->f220 > 0.0f && above == 0) || (pEnt->f220 < 0.0f && below == 0)) {
        Point out;
        *pPos = *(Point*)((cPlanetModel_s00b82470*)SP::PlanetModel())->ProjectToSurface((Vec3_s00b82470*)&out, (const Vec3_s00b82470*)pPos, lead, 1, 1, 0);
        pEnt->f220 = 0.0f;
    }
    ((EntMgr*)gEditorServices_16c7aa4->mpSelection)->Commit((char*)pEnt, 0);
    if (g_015acb40)
        FUN_00eee760(pEnt, (ListRange*)g_16c7b88->snapVec);
}

// @ 0x00f01c20
void FUN_00f01c20()
{
    uint32_t handle = g_16c7b88->handle;
    Ent* pEnt = f_00eebf80(handle);
    if (pEnt == 0)
        return;
    if (g_16c7b88->m64) {
        g_16c7b88->m64 = false;
        switch (g_16c7b88->m68) {
        case 1:
            g_16c7b88->m88 = pEnt->f220;
            g_16c7b88->maxT = (float)sqrt(pEnt->px * pEnt->px + pEnt->py * pEnt->py + pEnt->pz * pEnt->pz);
            PickUpdate((Obj*)handle);
            break;
        case 2: {
            Vector3 hit;
            g_16c7b88->m7c = *(const Vector3*)&pEnt->px;
            ProjectHit(&g_16c7b88->m7c, &hit, (float*)g_16c7b88->m_a0);
            break;
        }
        case 3:
            g_16c7b88->maxT = (float)sqrt(SquaredLength_s00f0_1c20(*(const Vector3*)&pEnt->px));
            PickUpdate((Obj*)handle);
            break;
        }
    }
    switch (g_16c7b88->m68) {
    case 1:
        DragObjectToSurface();
        break;
    case 2:
        ToolSnapUpdate();
        break;
    case 3:
        BuildScene();
        break;
    }
    float scale = fabsf_(pEnt->f220);
    cPlacementIcons_s00f0_1c20* icons = gEditorServices_16c7aa4->mpIcons;
    if (!(0.1f >= scale))
        icons->Refresh(pEnt);
    else
        icons->Clear();
    cSelectionService_s00f0_1c20* selection = gEditorServices_16c7aa4->mpSelection;
    selection->Select(handle, !gScenarioTutorials.CheckObject(handle));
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
  Ent* pEnt = f_00eebf80(handle);
  Thing* pThing = GetThing(handle);
  if (pEnt != 0) {
    if (g_pActiveTutorial == (void*)&gScenarioTutorials)
      ((::Scene*)&gScenarioTutorials)->SetSelectedWindow((void*)(handle));
    SetPlacement_00f01e60(pThing);
    pQuery->Finish();
    return;
  }
  if (pThing != 0) {
    cTutorialService* pService = (cTutorialService*)*((void**)((uint8_t*)gpGlobalUI + 0x18));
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
        if (reinterpret_cast<uint8_t&>(g_015acb40)) {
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
            SNRegistry* p74 = SIM->p74;
            SNRegistry* sc = p74->f3e8a0(eso->h0);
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
        SNRegistry* sc = ((SNRegistry*)pGame)->f3e8a0(eso->h0);
        if (((Obj*)sc)->fn253e0() != 0) {
            Vec3_s00b82470* sub = (Vec3_s00b82470*)((void*(__thiscall*)(void*))((void**)wp->sub34.vtable)[0x2c / 4])(&wp->sub34);
            Quaternion q;
            SP::QuaternionFromDirections(&q, *(const Vector3*)eso->v1e8, *(const Vector3*)sub);
            *(Vec3_s00b82470*)eso->v1e8 = *sub;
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
        ((SNRegistry*)pGame)->f3da90(eso, 0);
        if (reinterpret_cast<uint8_t&>(g_015acb40)) FUN_00eee760(eso, (ListRange*)&MGR->vec8c);
        SNRegistry* p74 = SIM->p74;
        p74->f3bbd0(obj, ((PL*)((uint8_t*)&gScenarioTutorials))->CheckObject(obj) == 0);
        break;
    }
    case 0x7abdd8d: {
        WndC* wp = (WndC*)MGR->f10;
        ((void(__thiscall*)(void*))((void**)wp->vtable)[0x5c / 4])(wp);
        *(Rect4_2160*)eso->rc10 = *(Rect4_2160*)&wp->f198;
        ((SNRegistry*)pGame)->f3da90(eso, 0);
        SNRegistry* p74 = SIM->p74;
        p74->f3bbd0(obj, ((PL*)((uint8_t*)&gScenarioTutorials))->CheckObject(obj) == 0);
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
    void* sim = gpGlobalUI;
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

struct Placed {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Vector3* GetPos();
    virtual const Quaternion* GetRot();
    virtual void v34();
    virtual void SetPos(const Vector3* pos);
    virtual void SetRot(const Quaternion* rot);
};

// @ 0x00f02700
void PL::f02700()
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
        static __forceinline void Offset(V3& a, const V3& b) { a.x = b.x + a.x; a.y += b.y; a.z += b.z; }
        static __forceinline V3 Add(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
        static __forceinline V3 MulL(const float& s, const V3& a) { return V3(s * a.x, s * a.y, s * a.z); }
        static __forceinline V3 Cross(const V3& a, const V3& b) {
            return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
        }
        static __forceinline float Dot(const V3& a, const V3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
        static __forceinline Q4 QMul(const Q4& a, const Q4& b) {
            V3 av(a.x, a.y, a.z);
            V3 bv(b.x, b.y, b.z);
            V3 v = Add(Add(MulL(a.w, bv), MulL(b.w, av)), Cross(av, bv));
            Q4 r;
            r.x = v.x;
            r.y = v.y;
            r.z = v.z;
            r.w = a.w * b.w - Dot(av, bv);
            return r;
        }
        static __forceinline Q4 Normalize(const Q4& q) {
            float inv = 1.0f / sqrtf(((q.w * q.w + q.x * q.x) + q.y * q.y) + q.z * q.z);
            float scale = inv;
            V3 v(scale * q.x, scale * q.y, scale * q.z);
            return Q4(v.x, v.y, v.z, q.w * scale);
        }
    };

    void* fC = MGR->fC;
    Placed* it = (Placed*)FUN_00b18e00((VObj*)fC);
    f_00eebf80((XGet*)fC);

    Vector3 target;
    {
        V3 a, b;
        {
            Vec3_s00b82470 plane;
            ObjPlaneVec_00efd8e0(fC, &plane);
            ((SP::cViewer*)AppGet()->GetViewer())->GetWorldRayFromCursor((cSPVector3*)&a, (cSPVector3*)&b);
            Math::Offset(a, *(const V3*)&plane);
        }
        PM* pm = (PM*)SP::PlanetModel();
        target = pm->f_b82110((const Vector3*)&a, (const Vector3*)&b);
    }
    if (target.x == g_f16c7b98 && target.y == g_f16c7b9c && target.z == g_f16c7ba0)
        return;

    Vector3 pos = *it->GetPos();
    Quaternion rot = *it->GetRot();
    {
        Quaternion q;
        SP::QuaternionFromDirections(&q, pos, target);
        Q4 n = Math::QMul(*(const Q4*)&q, *(const Q4*)&rot);
        *(Q4*)&rot = Math::Normalize(n);
        pos = target;
        it->SetPos(&pos);
        it->SetRot(&rot);
    }
}

// @ 0x00f02a10
int PL::f02a10(int msg, int, float c)
{
    struct Slots {
        virtual void s0() {}
        virtual void s1() {}
        virtual void s2() {}
        virtual void s3() {}
        virtual void s4() {}
        virtual void s5() {}
        virtual void s6(int) {}
    };
    void* f4 = MGR->f4;
    switch (msg) {
    case 1:
        if (!b4)
            return 0;
        if (MGR->f10 != 0) {
            if (MGR->fC != 0)
                return 0;
        } else {
            if (MGR->fC != 0)
                return 0;
        }
        if (MGR->f10 != 0) {
            ((UI_s00ef_ee60*)this)->f_eff280(f4);
            return 1;
        }
        ((UI_s00ef_ee60*)this)->f_eff360(f4);
        return 1;
    case 0:
        if (MGR->f10 != 0) {
            ((UI*)this)->Teardown();
        } else if (MGR->fC != 0) {
            ((UI_s00ef_ee60*)this)->f_eff3b0();
        }
        MGR->f68 = 0;
        b6 = 0;
        ((Slots*)this)->s6(0);
        break;
    case 6:
        ((UI*)this)->f01030(f4, c);
        break;
    case 0xb:
        if (!b4)
            return 0;
        return (int)(unsigned char)((UI*)this)->UpdatePlacement(f4);
    }
    return 1;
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
    SNRegistry* scene = (SNRegistry*)((SNRegistry*)pGame)->f3e8a0(obj->h0);

    IW* wf8 = (IW*)MGR->f8;
    if (wf8) {
        void* w = wf8->v0c(0x76c67df);
        if (w && w != MGR->f28) {
            if (!((PathObj_s00c6_7560__g7*)VEC30)->Fn68250(w)) return;
            ((::cSphere*)pGame)->f45970();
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
            ((::cSphere*)pGame)->f45a80();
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

    ((::cSphere*)pGame)->f45970();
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
    if (reinterpret_cast<uint8_t&>(g_015acb40)) FUN_00eec940(&local, 0);
    FUN_00eef4b0(&local);
    ((SNRegistry*)pGame)->RefreshAll();
    ((::cSphere*)pGame)->f45a80();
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
    ((::cSphere*)&(*(SNRegistry*)pGame))->f45970();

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
        __forceinline VecBoxBase20(int n, void* GetRehashRequired) {
            ((VecBox*)this)->build(n, GetRehashRequired);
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
    ((::ScenarioObj*)&(*(SNRegistry*)pGame))->f_42a00((int)(obj));
    if (reinterpret_cast<uint8_t&>(g_015acb40)) FUN_00eec940(&local, 0);
    FUN_00eef4b0(&local);
    (*(SNRegistry*)pGame).RefreshAll();
    ((::cSphere*)&(*(SNRegistry*)pGame))->f45a80();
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
        void* v = (void *)(pGame->GetAt((int *)&tmp));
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
    pGame = gpGlobalUI ? (TutorialManager*)*(void**)((char*)gpGlobalUI + 0x74) : 0;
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
    typedef void (TutorialManager::*F3bbd0Bool)(void*, bool);
    if (b5) {
        ((Tut*)g_016c7b34)->f_eeff80();
        void* current = MGR_s00f0_31a0->f4;
        Big_s00f0_31a0* o = (Big_s00f0_31a0*)f_00eebf80((XGet*)current);
        TutorialManager* g = (TutorialManager*)FUN_00eeca30(o);
        void* w = FUN_00ae66d0(g);
        if (!o) {
            b5 = 0;
            return false;
        }
        pGame->f3da90(o, 1);
        TutorialManager* p = (TutorialManager*)*(void**)((char*)gpGlobalUI + 0x74);
        (p->*reinterpret_cast<F3bbd0Bool>(&TutorialManager::f3bbd0))(w, ((PL_s00f0_31a0*)((uint8_t*)&gScenarioTutorials))->Scenario_CheckObj(w) == 0);

        if (g->b6e) {
            FUN_00efcec0(MGR_s00f0_31a0->f4, g);
            f031d0();
            ((ThV0)FUN_00f401a0)((char*)pGame);
        } else {
            ((::cSphere*)pGame)->f45a80();
            pGame->f427c0();
            TutorialManager* q = (TutorialManager*)*(void**)((char*)gpGlobalUI + 0x18);
            q->f32880((void*)o);
            q->f347e0();
            ((ThV0)FUN_00f401a0)((char*)pGame);
        }
        b5 = 0;
    } else {
        if (reinterpret_cast<uint8_t&>(g_015acb40)) {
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
    TutorialManager* g = (TutorialManager*)FUN_00b18e00((VObj*)h);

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
                TutorialManager* q = (TutorialManager*)pGame->f3e8a0(*(void**)b);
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
                ((cChecklist*)*(void**)((char*)gpGlobalUI + 0xd4))->f_efbbe0(0x61, 0x62);
            }
        }
    }

    if (g) {
        if (g->b6e) {
            FUN_00efcec0(MGR_s00f0_31a0->fC, g);
            f031d0();
            pGame->RefreshAll();
        } else {
            ((::cSphere*)pGame)->f45a80();
            pGame->RefreshAll();
        }
    } else if (reinterpret_cast<uint8_t&>(g_015acb40)) {
        void* f4 = MGR_s00f0_31a0->f4;
        if (f4)
            pGame->f3bbd0(f4, 1);
    }

    IW* p = (IW*)SP::GameViewManager();
    void* f10_cur = MGR_s00f0_31a0->f10;
    if (((void* (__thiscall*)(void*))((void**)*(void**)p)[0x34 / 4])(p) != f10_cur) {
        void* f10_ = MGR_s00f0_31a0->f10;
        TutorialManager* q = (TutorialManager*)FUN_00b18e00((VObj*)f10_);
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
    TutorialManager* g = (TutorialManager*)FUN_00b18e00((VObj*)fc2);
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
            pGame->RefreshAll();
            pGame->KillThing();
            (*(void (__thiscall**)(PL_s00f0_31a0*, int))((char*)vtable + 0x20))(this, 0);
            ((::SHandle*)*(void**)((char*)gpGlobalUI + 0x14))->Method();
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
            pGame->RefreshAll();

        ((ThV0)FUN_00f401a0)((char*)pGame);
        ((::cSphere*)pGame)->f45a80();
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
            TutorialManager* q = (TutorialManager*)*(void**)((char*)gpGlobalUI + 0x18);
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
    ((PL_s00f0_31a0*)((uint8_t*)&gScenarioTutorials))->f03290();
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
                void* g = (void*)*(void**)((char*)gpGlobalUI + 0x74);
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
    ((EditorCommitStateView*)reinterpret_cast<void*&>(::SP::gTokenTranslator))->mState_18 = mCommitValueA;
    EditorCommitStateView* secondTarget = (EditorCommitStateView*)reinterpret_cast<void*&>(::SP::gTokenTranslator);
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
    bool b = mbToggled = !mbToggled;
    mpWinToggleOn->v7c(1, b);
    mpWinToggleOff->v7c(1, !b);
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
    w->v7c(1, *(bool*)&b);
}

struct il2c_vc0_s00f03ff0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int);
};
// @ 0x00f03ff0
bool UI_s00f0_31a0::f03ff0(unsigned idx, Vector3* out, char alt)
{
    char* il2c_v0;
    int t1001;
    int t1008, t1011;
    int v_l12[3];
    int t1019;
    il2c_v0 = (char*)this + 208;
    bool t1006 = ((unsigned int)idx < (unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 2));
    if (t1006 != 0) {
        if (alt != 0) {
            t1008 = (*(int*)&mAltHandlesBegin) + ((int)idx * 4);
        } else {
            t1008 = (*(int*)&mHandlesBegin) + ((int)idx * 4);
        }
        t1011 = *(int*)t1008;
        t1019 = (int)((il2c_vc0_s00f03ff0*)(int)SP::TextureManager())->s11(((int)&v_l12), t1011);
        *(int*)(char*)out = *(int*)t1019;
        *(int*)((char*)out + 4) = *(int*)((char*)t1019 + 4);
        *(int*)((char*)out + 8) = *(int*)((char*)t1019 + 8);
    }
    return t1006;
}

// @ 0x00f04070
void UI_s00f0_31a0::f04070(char b)
{
    b = (b && (unsigned)(mHandlesEnd - mHandlesBegin) < 0x32);
    int arg = *(int*)&b;
    if (IW* w = mpWinPanel) {
        IW* q = (IW*)w->vf0(0x78d57d8, true);
        if (q)
            q->v7c(2, *(bool*)&arg);
    }
    TutorialManager* s = (TutorialManager*)*(void**)((char*)gpGlobalUI + 0x14);
    if (s)
        ((::Obj4f00*)s)->Method(arg);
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
__declspec(noinline) bool __cdecl IsScenarioValueWithinLimit(ScenarioObjectView* object)
{
    if (!((SP::cGameData_s00b1_81d0*)object)->GetDefinition())
        return false;
    int value = GetScenarioValue(object);
    if (value == -1)
        return false;
    int index = value / 1000 - 1;
    bool withinLimit = index <= ((ScenarioSimulatorLimitView*)gpGlobalUI)->mpLimits_78->mLimit_b8;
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
template <typename T> struct EmptyStr_s00f0_4140;
template <> struct EmptyStr_s00f0_4140<wchar_t> { static wchar_t* Get() { return ::gEmptyString16; } };
template <> struct EmptyStr_s00f0_4140<char>    { static char*    Get() { return (char*)::gEmptyString16; } };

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
void ConvertToString16Impl(eastl_s4140::string16* dst, const char* src, uint32_t len);     // 0x0093C5A0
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
    char  (__thiscall* IsVisible)(void*, EA::UTFWin::IWindow*);
};
struct IWindowManager {
    IWindowManagerVtbl* mpVtbl;
    char IsVisible(EA::UTFWin::IWindow* w) { return mpVtbl->IsVisible(this, w); }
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
    void* Make(int a, int b, int c, int d, int e, int Method) { return mpVtbl->Make(this, a, b, c, d, e, Method); }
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
struct ISaveAreaVtbl {
    void* f00; void* f04; void* f08; void* f0c; void* f10; void* f14; void* f18; void* f1c;
    void* f20; void* f24;
    const wchar_t* (__thiscall* GetName)(void*);
};
struct ISaveArea {
    ISaveAreaVtbl* mpVtbl;
    const wchar_t* GetName() { return mpVtbl->GetName(this); }
};
struct Vec20 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCap;
    uint32_t  mPad[2];
};
void RemoveHandler(void* h, void* a, void* b, void* c, void* d);
struct C760C00 { IWindow_s00f0_4140* Init(); };
} struct BObjFns { void SetLayer(RefCountedAt8_s760ea0 *a, unsigned int b, unsigned int c); }; namespace s00f04140_ns { using ::BObjFns;
namespace EA_s4140 {
struct Stopwatch_s00f0_4140 { void Init(int a, bool b); };
struct LimitStopwatch_s00f0_4140 { void SetTimeLimit(uint32_t a, bool b); };
}

extern const wchar_t* g_pYtLogin;
extern AutoRefCount<RefB> gTokenTranslator;

IAuthManager*          AuthManager();
IMgrB*                 MgrB();
ISaveArea*             GetSaveArea(uint32_t id);
bool                   GetYTPrompt();
bool GetPropertyAsString8(Property* prop, uint32_t key, eastl_s4140::string* out);
void Decrypt(const eastl_s4140::string& in, eastl_s4140::string& out);
struct cProfScope { void End(); };
cProfScope* __stdcall BeginProfScope(int a, int b);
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
    cSPUILayout* mLayout;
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
    EA::UTFWin::IWindow* pWin = mLayout->FindWindowByID(0x5650500, true);
    eastl_s4140::string16_raw t;
    eastl::string16* pt = EA::ConvertToString16((eastl::string16*)&t, *(const eastl::string8*)s);
    pWin->SetText(pt->mpBegin);
}

// @ 0x00f041a0
void cScenarioYouTube::FUN_00f041a0()
{
    eastl_s4140::string16_raw caption;
    EA_s4140::ConvertToString16Impl((eastl_s4140::string16*)&caption, AuthManager()->GetUser().c_str(), (uint32_t)-1);
    EA::UTFWin::IWindow* wc = mLayout->FindWindowByID(0x4581d50, true);
    wc->SetText((const wchar_t*)caption.mpBegin);
}

// @ 0x00f043d0
void cScenarioYouTube::FUN_00f043d0()
{
    AutoRefCount<Property> prop;
    IPropertyManager* pm = (IPropertyManager*)SP::PropertyManager();
    Property*& pOut = prop.AsOutParam();
    pm->GetProperty(EA::Hash::FNV1_String16(g_pYtLogin, 0x811c9dc5, 1), 0x11ac192, pOut);
    if (prop) {
        GetPropertyAsString8(prop, 0x5664bf5, &mStr8c);
        eastl_s4140::string tmp;
        if (GetPropertyAsString8(prop, 0x5664bf6, &tmp))
            Decrypt(tmp, mStr9c);
    } else {
        ((IConfigManager*)SP::ConfigManager())->SetBool(0x5664a8b, 0);
    }
}

// @ 0x00f044d0
void cScenarioYouTube::FUN_00f044d0()
{
    EA::UTFWin::IWindow* w = mLayout->FindWindowByID(0xffffffff, true);
    if (((IWindowManager*)SP::WindowManager())->IsVisible(w)) {
        SPUIHelpers::EndModal(w, 0, 0);
        SP::cGameTimeManager* gtm = SP::GameTimeManager();
        gtm->DecPauseGate(0x4bf38a4);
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
    int n = ((IMgrA*)::SP::Renderer())->Count();
    for (int i = 0; i < n; ++i) {
        uint32_t* e = (uint32_t*)((IMgrA*)::SP::Renderer())->Get(i);
        if (e[1] < 0x1a)
            ((BObjFns*)pOther)->SetLayer((RefCountedAt8_s760ea0 *)((void*)e[0]), e[1], (unsigned int)((void*)e[2]));
    }
    void* created = MgrB()->Make(sz, sz, 1, 0x208, 0x15, 8);
    pTok->mField8 = 0;
    pTok->mFieldC = sz;
    pTok->mField18 = id;
    pTok->mPtr10 = pOther;
    pTok->mRef14 = (AtomicRefCounted*)created;
    ((IMgrC*)::SP::ThumbnailManager())->Set(pTok);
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
    mpVtbl0 = (void*)((char*)::kRefCountBaseVtbl);
    if (flags & 1)
        operator delete(this);
    return this;
}

// @ 0x00f04740
void* cScenarioYouTube::FUN_00f04740()
{
    *(void* volatile*)((char*)this + 8) = (void*)((char*)::g_13eb394);
    *(void* volatile*)((char*)this + 0xc) = (void*)::g_13ec458;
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


void* __cdecl operator_new(u32);
void  __cdecl operator_delete(void*);
void* __cdecl GetSaveArea(u32 id);
void  __cdecl FUN_00809db0(void* obj, u32 msg);
void* __cdecl FUN_00f04530(int);
char  __cdecl GetYTPrompt();
char  __cdecl FUN_00407190(void* propList, u32 id, void* out);
static inline bool AppBoolProperty(void* propList, u32 id) { u8 v = 0; FUN_00407190(propList, id, &v); return v != 0; }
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


class cGameTimeManager { public: void IncPauseGate(u32 id); };

}  // namespace s00f05ee0_ns

// globals this file uses, with the values the game starts with
float g_0148cfe8 = 3.0f;  // 0x0148cfe8
float g_015ad360 = 0.04f;  // 0x015ad360
uint8_t g_015ad450[12] = { 52, 118, 72, 158, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad450
uint8_t g_015ad45c[12] = { 113, 225, 255, 118, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad45c
uint8_t g_015ad468[60] = { 19, 143, 3, 172, 4, 177, 177, 0, 69, 105, 15, 73, 7, 216, 229, 27, 4, 177, 177, 0, 69, 105, 15, 73, 140, 250, 96, 255, 4, 177, 177, 0, 69, 105, 15, 73, 162, 225, 60, 233, 4, 177, 177, 0, 69, 105, 15, 73, 243, 89, 16, 68, 4, 177, 177, 0, 69, 105, 15, 73 };  // 0x015ad468
float g_16c7d74 = 0.0f;  // 0x016c7d74

// ---- s00f06d40: heap/sort helpers for a UI task list ----
// Local stand-ins keep a _s00f07770 suffix: the real classes of these names live in headers.
struct Node_s00f07770 {
    char pad[0x24];
    int  mKind;   // +0x24
};
static __forceinline int Rank_s00f07770(Node_s00f07770* n)
{
    int k = n->mKind;
    int r = 0;
    if (k != 2)
        r = (k != 9) + 1;
    return r;
}
struct RankLess_s00f07770
{
    __forceinline bool operator()(Node_s00f07770* a, Node_s00f07770* b) const
    {
        int ra = a->mKind == 2 ? 0 : (a->mKind == 9 ? 1 : 2);
        int rb = b->mKind == 2 ? 0 : (b->mKind == 9 ? 1 : 2);
        return ra <= rb;
    }
};

// @ 0x00f07770
bool __stdcall FUN_00f07770(Node_s00f07770* a, Node_s00f07770* b)
{
    int ra = Rank_s00f07770(a);
    int rb = b->mKind == 2 ? 0 : ((b->mKind != 9) + 1);
    int c = ra <= rb;
    return c != 0;
}

// @ 0x00f077c0
struct Entry_s00f077c0 { int k, pad1, slot, pad2; };   // 0x10
struct Box_s00f077c0 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual int  GetKey();     // +0x10
    virtual void v5(); virtual void v6();
    virtual int  GetKind();    // +0x1c
};
struct SlotTable_s00f077c0 {
    char  m_pad00[0x10];
    Entry_s00f077c0 m_entries[5];                                      // +0x10
    Entry_s00f077c0* Find(int key)
    {
        for (int i = 0; i < 5; ++i) {
            if (m_entries[i].k == key)
                return &m_entries[i];
        }
        return 0;
    }
};
void FUN_00f077c0(Box_s00f077c0* box)
{
    Entry_s00f077c0* const entry = ((SlotTable_s00f077c0*)reinterpret_cast<char*&>(g_pActiveUIState))->Find(box->GetKey());
    int slot = 0;
    switch (box->GetKind()) {
    case (int)0xcefa1210: slot = 0; break;
    case (int)0xcefa1220: slot = 1; break;
    case (int)0xcefa1230: slot = 2; break;
    case (int)0xcefa1240: slot = 3; break;
    }
    entry->slot = slot;
}

// @ 0x00f078a0
int FUN_00f078a0()
{
    if (reinterpret_cast<char*&>(g_pActiveUIState))
        return *(int*)(reinterpret_cast<char*&>(g_pActiveUIState) + 0xc);
    return 0;
}

// @ 0x00f078b0
int FUN_00f078b0(float* p, float scale)
{
    float v = p[1];
    if (-scale > v)
        return -1;
    if (v > scale * 4.5f)
        return -1;
    if (-100.0f > p[0])
        return -1;
    if (p[0] > 100.0f)
        return -1;
    return (int)SseClamp((float)SseRoundToInt(v / scale), 0.0f, 4.0f);
}

// @ 0x00f07960
float FUN_00f07960(float a, float b, float)
{
    if (fabsf(a - b) < 4.0f)
        return b;
    float v = (b - a) * 0.2f + a;
    if (4.0f <= fabsf(a - v))
        return v;
    float d = b - a;
    return (fabsf(d) / d) * 4.0f + a;
}

// @ 0x00f079e0
void FUN_00f079e0(Node_s00f07770** first, Node_s00f07770** last)
{
    RankLess_s00f07770 compare;
    if (first != last) {
        Node_s00f07770** cur;
        Node_s00f07770** next;
        Node_s00f07770** sorted = first;
        for (++sorted; sorted != last; ++sorted) {
            Node_s00f07770* const temp = *sorted;
            next = cur = sorted;
            for (--cur; next != first && compare(temp, *cur); --next, --cur)
                *next = *cur;
            *next = temp;
        }
    }
}

// @ 0x00f07a60
void FUN_00f07a60(Node_s00f07770** first, Node_s00f07770** last)
{
    RankLess_s00f07770 compare;
    for (Node_s00f07770** i = first; i != last; ++i) {
        Node_s00f07770* const temp = *i;
        Node_s00f07770** next = i;
        Node_s00f07770** cur = i;
        for (--cur; compare(temp, *cur); --next, --cur)
            *next = *cur;
        *next = temp;
    }
}

// @ 0x00f07ae0
static __forceinline int KindRank_s00f07ae0(const Node_s00f07770* n)
{
    if (n->mKind == 2)
        return 0;
    return n->mKind == 9 ? 1 : 2;
}
struct KindOrder_s00f07ae0
{
    int m_unused;
    __forceinline bool operator()(Node_s00f07770* a, Node_s00f07770* b) const { return KindRank_s00f07ae0(a) <= KindRank_s00f07ae0(b); }
};
Node_s00f07770** FUN_00f07ae0(Node_s00f07770** a, Node_s00f07770** b, Node_s00f07770** c, KindOrder_s00f07ae0 compare)
{
    if (compare(*a, *b))
    {
        if (compare(*b, *c))
            return b;
        if (((bool(__thiscall*)(const void*, Node_s00f07770*, Node_s00f07770*))FUN_00f07770)(&compare, *a, *c))
            return c;
        return a;
    }
    if (compare(*a, *c))
        return a;
    if (((bool(__thiscall*)(const void*, Node_s00f07770*, Node_s00f07770*))FUN_00f07770)(&compare, *b, *c))
        return c;
    return b;
}

// @ 0x00f07bd0
struct Destructible_s00f07bd0 { void dtor(); };
char* FUN_00f07bd0(char* first, char* last, char* out)
{
    if (first != last) {
        do {
            ((Destructible_s00f07bd0*)(first + 4))->dtor();
            first += 0x44;
            out += 0x44;
        } while (first != last);
    }
    return out;
}

// @ 0x00f07c10
void FUN_00f07c10(Node_s00f07770** heap, int top, int idx, Node_s00f07770* v)
{
    RankLess_s00f07770 compare;
    for (int parent = (idx - 1) >> 1; idx > top && compare(heap[parent], v); parent = (idx - 1) >> 1) {
        heap[idx] = heap[parent];
        idx = parent;
    }
    heap[idx] = v;
}

// ---- s00f07c90_lifted: byte-exact lift of the progress-bar tuning reader ----
struct il2c_vc0_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc1_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc2_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc3_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc4_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
struct il2c_vc5_s00f07c90 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual int s9(int, int);
};
extern "C" unsigned char g_015ad4e0[];
extern "C" unsigned char g_015ad4e4[];
extern "C" unsigned char g_015ad4e8[];
extern "C" unsigned char g_015ad4ec[];
extern "C" unsigned char g_015ad4f8[];
extern "C" unsigned char g_015ad4fc[];
extern "C" unsigned char g_016c7d8c[];
struct C_00b1de80_s00f07c90 { int FUN_00b1de80(); };

// @ 0x00f07c90
extern "C" int __cdecl FUN_00f07c90(void)
{
    int t1004;
    int t1005;
    int t1008;
    int t1009;
    int t1013;
    int v_l4;
    int t1014;
    int t1017;
    int t1018;
    int t1019;
    int t1022;
    float t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1031;
    int t1034;
    float t1035;
    int t1038;
    int t1039;
    int t1042;
    int t1043;
    int t1046;
    float t1047;
    int t1050;
    int t1051;
    int t1054;
    int t1055;
    int t1058;
    float t1059;
    int t1062;
    int t1063;
    int t1066;
    int t1068;
    int t1071;
    int t1072;
    int t1075;
    int t1076;
    int t1079;
    int t1082;
    float t1083;
    float t1084;
    t1004 = (int)SP::GameModeManager();
    t1005 = (int)(t1004);
    t1008 = (int)((C_00b1de80_s00f07c90*)(t1005))->FUN_00b1de80();
    t1009 = (int)(t1008);
    if (t1009 != (int)0) {
        t1013 = (int)((int)&v_l4);
        t1014 = (int)(t1009);
        t1017 = (int)((il2c_vc0_s00f07c90*)(t1014))->s9((int)((int)(-1491817878)), (int)(t1013));
        t1018 = (int)((int)13);
        if ((unsigned char)(t1017) != (unsigned char)0) {
            t1019 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1019) + 18) == (unsigned short)(t1018)) {
                t1022 = (int)((EA::Variant*)(t1019))->GetFloat();
                t1023 = (float)(*(float*)((char*)(t1022)));
                *(float*)g_015ad4e0 = (float)(t1023);
            }
        }
        t1026 = (int)((int)&v_l4);
        t1027 = (int)(t1009);
        t1030 = (int)((il2c_vc1_s00f07c90*)(t1027))->s9((int)((int)(-155858998)), (int)(t1026));
        if ((unsigned char)(t1030) != (unsigned char)0) {
            t1031 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1031) + 18) == (unsigned short)(t1018)) {
                t1034 = (int)((EA::Variant*)(t1031))->GetFloat();
                t1035 = (float)(*(float*)((char*)(t1034)));
                *(float*)g_015ad4e4 = (float)(t1035);
            }
        }
        t1038 = (int)((int)&v_l4);
        t1039 = (int)(t1009);
        t1042 = (int)((il2c_vc2_s00f07c90*)(t1039))->s9((int)((int)2002498681), (int)(t1038));
        if ((unsigned char)(t1042) != (unsigned char)0) {
            t1043 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1043) + 18) == (unsigned short)(t1018)) {
                t1046 = (int)((EA::Variant*)(t1043))->GetFloat();
                t1047 = (float)(*(float*)((char*)(t1046)));
                *(float*)g_015ad4e8 = (float)(t1047);
            }
        }
        t1050 = (int)((int)&v_l4);
        t1051 = (int)(t1009);
        t1054 = (int)((il2c_vc3_s00f07c90*)(t1051))->s9((int)((int)1931704196), (int)(t1050));
        if ((unsigned char)(t1054) != (unsigned char)0) {
            t1055 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1055) + 18) == (unsigned short)(t1018)) {
                t1058 = (int)((EA::Variant*)(t1055))->GetFloat();
                t1059 = (float)(*(float*)((char*)(t1058)));
                *(float*)g_015ad4ec = (float)(t1059);
            }
        }
        t1062 = (int)((int)&v_l4);
        t1063 = (int)(t1009);
        t1066 = (int)((il2c_vc4_s00f07c90*)(t1063))->s9((int)((int)78481979), (int)(t1062));
        if ((unsigned char)(t1066) != (unsigned char)0) {
            t1068 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1068) + 18) == (unsigned short)10) {
                t1071 = (int)((EA::Variant*)(t1068))->GetUint32();
                t1072 = (int)(*(int*)((char*)(t1071)));
                *(int*)g_015ad4f8 = (int)(t1072);
            }
        }
        t1075 = (int)((int)&v_l4);
        t1076 = (int)(t1009);
        t1008 = (int)((il2c_vc5_s00f07c90*)(t1076))->s9((int)((int)(-555516322)), (int)(t1075));
        if ((unsigned char)(t1008) != (unsigned char)0) {
            t1079 = (int)(v_l4);
            if ((unsigned short)*(unsigned short*)((char*)(t1079) + 18) == (unsigned short)9) {
                t1082 = (int)((EA::Variant*)(t1079))->GetInt();
                t1008 = (int)(*(int*)((char*)(t1082)));
                *(int*)g_015ad4fc = (int)(t1008);
            }
        }
        if ((unsigned char)(*(unsigned char*)g_016c7d8c) != (unsigned char)0) {
            t1083 = (float)((float)(*(float*)((unsigned char*)&g_f1470f1c)));
            *(float*)g_015ad4e0 = (float)(t1083);
            t1084 = (float)((float)0);
            *(float*)g_015ad4e4 = (float)(t1084);
            *(float*)g_015ad4e8 = (float)(t1084);
            *(int*)g_015ad4f8 = (int)((int)2);
        }
    }
    return (int)(t1008);
}

// ---- s00f07c90: cSPUINewProgressBar and helpers ----
// Stand-ins carry a _s00f07c90 suffix; the real classes of these names live in headers.
typedef unsigned int uint_s00f07c90;
typedef unsigned short ushort_s00f07c90;
typedef unsigned char uchar_s00f07c90;
#include "EA/Point2DT.h"
struct Wnd_s00f07c90 {
    virtual void p00(); virtual void p04(); virtual void p08();
    virtual Wnd_s00f07c90* QueryInterface(uint_s00f07c90 id);   // 0x0c
    virtual Wnd_s00f07c90* GetParent();               // 0x10
    virtual void p14(); virtual void p18(); virtual void p1c(); virtual void p20();
    virtual bool GetProp(uint_s00f07c90 id, void** o);// 0x24
    virtual int  Slot28();                  // 0x28
    virtual void* Query();                  // 0x2c
    virtual void p30();
    virtual float* GetArea();               // 0x34
    virtual void p38(); virtual void p3c(); virtual void p40(); virtual void p44();
    virtual char Flag48();                  // 0x48
    virtual void p4c(); virtual void p50(); virtual void p54(); virtual void p58();
    virtual float* Slot5c(void* a);         // 0x5c
    virtual void SetText(const void* s, int b);  // 0x60
    virtual void SetPos(float x, float y);  // 0x64
    virtual void SetFontStyle(uint_s00f07c90 v);      // 0x68
    virtual void GetRect(float* out);       // 0x6c
    virtual void p70(); virtual void p74(); virtual void p78();
    virtual void SetVisible(int a, int b);  // 0x7c
    virtual void SetImage(const void* p);   // 0x80
    virtual void TextExtent(float* out, int a, int b);  // 0x84
    virtual void p88(); virtual void p8c(); virtual void p90(); virtual void p94();
    virtual void p98(); virtual void p9c(); virtual void pa0(); virtual void pa4();
    virtual void pa8(); virtual void pac(); virtual void pb0(); virtual void pb4();
    virtual Wnd_s00f07c90* GetUIWindow(uint_s00f07c90 id);      // 0xb8
    virtual void AddRef();                  // 0xbc
    virtual void Release();                 // 0xc0
    virtual EA::Point2DT<float> ScreenToWindow(EA::Point2DT<float> point);   // 0xc4
    virtual void pC8(); virtual void pCc(); virtual void pD0(); virtual void pD4();
    virtual void pD8(); virtual void pDc(); virtual void pE0(); virtual void pE4();
    virtual void pE8(void* p);              // 0xe8
};
struct IRef_s00f07c90 { virtual void dtor(); };
struct Animator_s00f07c90 { void AddAnimation(AnimationStorage const *target, EA::COM::IRefCount *ref, unsigned int a); };   // 0x7f8d10
extern Animator_s00f07c90 gPanelAnimator;                 // 0x16c7f30
struct QIface_s00f07c90 {
    virtual void q00(); virtual void q04(); virtual void q08(); virtual void q0c();
    virtual void q10(); virtual void q14(); virtual void q18(); virtual void q1c();
    virtual void q20(); virtual int  q24();
    virtual void SetVisible(int a, int b);   // 0x28
};
struct DayVec_s00f07c90 { char* begin; char* end; };
struct Day_s00f07c90 { char pad[4]; DayVec_s00f07c90 entries; char pad2[0x164]; DayVec_s00f07c90 alt; };
struct Sub_s00f07c90 {                                // 0x3c bytes at entry+4
    char  m_data[0x3c];
    void* Name();                           // 0xf26360
    void* Flags();                          // 0xf26380
    char  Same(Sub_s00f07c90* other);       // 0xf263b0
};
struct Rec_s00f07c90 {
    int  kind;                              // +0x00
    Sub_s00f07c90  sub;                     // +0x04
    int  icon;                              // +0x40
};
struct RecDB_s00f07c90 { char pad[0x70]; char* days; char* daysEnd; };
struct RecList_s00f07c90 {
    Rec_s00f07c90* mpBegin;
    Rec_s00f07c90* mpEnd;
    uint_s00f07c90 size() const { return (uint_s00f07c90)(mpEnd - mpBegin); }
    Rec_s00f07c90& operator[](uint_s00f07c90 i) { return *(mpBegin + i); }
};
struct DayRow_s00f07c90 {                             // 0x4e0 bytes
    int     m_00;
    RecList_s00f07c90 m_entries;                      // +0x004
    char    m_pad0c[0x164];
    RecList_s00f07c90 m_alternates;                   // +0x170
    char    m_pad178[0x4e0 - 0x178];
};
struct DayList_s00f07c90 {
    DayRow_s00f07c90* mpBegin;
    DayRow_s00f07c90* mpEnd;
    uint_s00f07c90 size() const { return (uint_s00f07c90)(mpEnd - mpBegin); }
    DayRow_s00f07c90& operator[](uint_s00f07c90 i) { return *(mpBegin + i); }
};
static __forceinline DayList_s00f07c90& Days_s00f07c90(RecDB_s00f07c90* a) { return *(DayList_s00f07c90*)&a->days; }
struct Ctx_s00f07c90 : RecDB_s00f07c90 {              // g_16c7aa4->ctx74 / g_16c7d90->ctx
    char pad70[0x40];
    uint_s00f07c90 countB8;                           // +0xb8
    RecDB_s00f07c90* GetRec(int kind);                // 0xf3e8a0
    char Check();                                     // 0xf25670
    char FUN_00f3e6d0(Wnd_s00f07c90* o, void* rec24, void* cookie, void* rec);  // 0x00f3e6d0
};
struct Entry_s00f07c90 { Wnd_s00f07c90* win; int idx; int savedA; int savedB; };  // 0x10 bytes
struct UIState_s00f07c90 {
    void* layout;                           // +0x00
    Ctx_s00f07c90*  ctx;                    // +0x04
    char* owner;                            // +0x08
    int   mode;                             // +0x0c
    Entry_s00f07c90 entries[5];             // +0x10 .. +0x60
    int   pad60[4];                         // +0x60 .. +0x70
    int   field70;                          // +0x70
    Wnd_s00f07c90*  listWin;                // +0x74
    int   cursorX;                          // +0x78
    int   cursorY;                          // +0x7c
    void* tool;                             // +0x80
};
extern UIState_s00f07c90* g_16c7d90b;       // 0x16c7d94
struct PBEntry_s00f07c90 {                            // 0x20-byte slot
    void* layout;                           // +0x00
    Wnd_s00f07c90*  win;                    // +0x04
    float startTime;                        // +0x08
    int   record;                           // +0x0c
    char  active;                           // +0x10
    char  pad11[3];
    int   day;                              // +0x14
    int   pad18;
    int   sel;                              // +0x1c
};
extern PBEntry_s00f07c90 g_pbEntries[10];   // 0x16c7df0 .. 0x16c7f30
struct Global7aa4_s00f07c90 { char pad[0x14]; void* ui14; char pad2[0x5c]; Ctx_s00f07c90* ctx74; char* day78; };

// Globals and helpers.
float g_pbAlpha = 15.0f;     // 0x15ad4e0
float g_pbFade;             // 0x15ad4e4
float g_pbLag = 0.2f;        // 0x15ad4e8
float g_pbPad = 150.0f;      // 0x15ad4ec
float g_pbMinX = 50.0f;      // 0x15ad4f0
float g_pbMinY = 45.0f;      // 0x15ad4f4
int   g_pbMode;             // 0x15ad4f8
int   g_pbSub;              // 0x15ad4fc
char  g_pbBypass;           // 0x16c7d8c
extern "C" void* __fastcall FUN_00b18530(Wnd_s00f07c90* self);   // 0x00b18530 SP::cGameData::GetDefinition
extern "C" void* __fastcall FUN_006c0200(Wnd_s00f07c90* ui);      // 0x006c0200
extern "C" void* __fastcall FUN_00c04750(Wnd_s00f07c90* o);       // 0x00c04750
extern "C" int   __fastcall FUN_008e7f80(Wnd_s00f07c90* o);       // 0x008e7f80
extern "C" void* SPUICreateWindowAnimationTargetShadeAlphaW(void* out, void* w, uint_s00f07c90 a, uint_s00f07c90 b, float c, int d);
extern "C" void  __stdcall FUN_0080d710(void* w, void* b, unsigned char c);   // 0x0080d710 (ret 12)
extern "C" int FUN_00f078b0_s07c90(void* out, float h);   // 0x00f078b0 (bucket)
extern const wchar_t kPBNewline[];          // 0x148ba08 "\n\r"
static Rec_s00f07c90* GetCounterEntry(Wnd_s00f07c90* self, int counter, char alt); // 0x00f07f50

// @ 0x00f07e10
static __declspec(noinline) bool CanOpenProgressPanel(Wnd_s00f07c90* o)
{
    if (o == 0)
        return true;
    Wnd_s00f07c90* a = o->GetUIWindow(0x17f243b);
    if (a != 0 && a->Query() != 0)
        return false;
    Wnd_s00f07c90* b = o->GetUIWindow(0xd0036e08);
    if (b != 0) {
        Wnd_s00f07c90* c = (Wnd_s00f07c90*)FUN_00c04750(b);
        if (c != 0 && FUN_00c04750(b) != 0 && *(char*)((char*)c + 2) != 0)
            return true;
    }
    Wnd_s00f07c90* d = o->GetUIWindow(0x13f94d4);
    if (d != 0 && FUN_008e7f80(d) == 2)
        return false;
    return true;
}

// @ 0x00f07e90
bool __fastcall PanelHasFlaggedEntry(Wnd_s00f07c90* self)
{
    bool result = false;
    Ctx_s00f07c90* const ctx = reinterpret_cast<Global7aa4_s00f07c90*&>(gpGlobalUI)->ctx74;
    int* const id = (int*)FUN_006c0200(self ? self->GetUIWindow(0x17f243b) : 0);
    if (id != 0) {
        RecDB_s00f07c90* const info = ctx->GetRec(*id);
        if (info != 0) {
            DayRow_s00f07c90& day = Days_s00f07c90(info)[*(int*)(reinterpret_cast<Global7aa4_s00f07c90*&>(gpGlobalUI)->day78 + 0xb8)];
            for (uint_s00f07c90 i = 0; i < day.m_entries.size(); ++i) {
                if (day.m_entries[i].sub.Flags() != 0)
                    {
                    result = true;
                    break;
                }
            }
        }
    }
    return result;
}

// @ 0x00f07f50
static __declspec(noinline) Rec_s00f07c90* GetCounterEntry(Wnd_s00f07c90* self, int counter, char alt)
{
    int dayNo = counter / 1000 - 1;
    int slot  = counter - (dayNo + 1) * 1000;
    Wnd_s00f07c90* panel = self ? self->GetUIWindow(0x17f243b) : 0;
    RecDB_s00f07c90* gd = (RecDB_s00f07c90*)FUN_00b18530(panel);
    if (gd == 0)
        return 0;
    Day_s00f07c90* day = (Day_s00f07c90*)(gd->days + dayNo * 0x4e0);
    if (alt)
        return (Rec_s00f07c90*)(day->alt.begin + slot * 0x44);
    return (Rec_s00f07c90*)(day->entries.begin + slot * 0x44);
}

#include <string.h>
#include "EA/RectT.h"
#include "Spui/SPUIAnimation.h"
// Retail inlines the animation's destructor (with the timer's from Spui/SPUIAnimation.h).
inline cSPUIAnimator::cAnimation::~cAnimation() {}
class IWindowMethods;
struct WindowShadeAnimData;
template <class DataT> struct AnimationInstance;
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win, uint32_t target, float duration, float from, int type);  // 0x007f8290
struct FocusCreature_s00f07fd0 {
    char  pad00[0x1660];
    float mDelay;                          // +0x1660
    int   mIcon;                           // +0x1664
    int   mKind;                           // +0x1668
    char  mFlag;                           // +0x166c
};
// The text control's slots in retail, one off from EA/UTFWinControls/IWinText.h.
struct WinTextSlots {
    virtual void t00(); virtual void t04(); virtual void t08(); virtual void t0c();
    virtual void t10(); virtual void t14(); virtual void t18(); virtual void t1c();
    virtual void GetTextArea(EA::RectT<float>& area, int first, int last);   // 0x20
};
// Room for one animation, which SPUICreateWindowAnimationTargetShadeAlpha constructs.
struct ShadeFade_s00f07fd0 {
    uint32_t mStorage[sizeof(cSPUIAnimator::cAnimation) / sizeof(uint32_t)];
    __forceinline ShadeFade_s00f07fd0(EA::UTFWin::IWindow* window, uint32_t alpha, float start, float duration)
    {
        SPUICreateWindowAnimationTargetShadeAlpha((AnimationInstance<WindowShadeAnimData>*)this, (IWindowMethods*)window, alpha, start, duration, 0);
    }
    ~ShadeFade_s00f07fd0() { ((cSPUIAnimator::cAnimation*)mStorage)->cSPUIAnimator::cAnimation::~cAnimation(); }
};
static __forceinline void AssignWindow_s00f07fd0(Wnd_s00f07c90*& slot, Wnd_s00f07c90* window)
{
    Wnd_s00f07c90* old = slot;
    if (window != old) {
        if (window != 0)
            window->AddRef();
        slot = window;
        if (old != 0)
            old->Release();
    }
}

// @ 0x00f07fd0
bool SetPercentage(Wnd_s00f07c90* panel, uint_s00f07c90 day, uchar_s00f07c90 flag)
{
    float now = SPUIHelpers::GetElapsedSeconds();
    PBEntry_s00f07c90* sel = 0;
    PBEntry_s00f07c90* matched = 0;
    for (int i = 0; i < 10; i++) {
        PBEntry_s00f07c90* entry = &g_pbEntries[i];
        if (entry->win == panel) {
            matched = entry;
            sel = entry;
            break;
        }
        if (!(((cSPUILayout*)entry->layout)->FindWindowByID(0x73926f8, true)->GetFlags() & 1))
            sel = entry;
    }
    if (sel == 0)
        sel = &g_pbEntries[0];
    EA::UTFWin::IWindow* win = ((cSPUILayout*)sel->layout)->FindWindowByID(0x73926f8, true);
    if (sel == matched && (!flag || sel->sel == (int)day)) {
        sel->active = 0;
    } else {
        Rec_s00f07c90* entry = GetCounterEntry(panel, (int)day, flag);
        sel->active = 1;
        sel->startTime = g_pbAlpha + now;
        AssignWindow_s00f07fd0(sel->win, panel);
        sel->record = entry->kind;
        sel->sel = flag ? day : 0;
        _ReadWriteBarrier();
        if (sel->win != 0) {
            Wnd_s00f07c90* s = sel->win->GetUIWindow(0xd0036e08);
            if (s != 0) {
                FocusCreature_s00f07fd0* focus = (FocusCreature_s00f07fd0*)s;
                if (entry->icon != 5) {
                    focus->mDelay = g_pbAlpha;
                    focus->mIcon = entry->icon;
                    focus->mKind = entry->kind;
                    focus->mFlag = flag;
                    char* avatar = (char*)::SP::NounManager()->GetAvatar();
                    if (flag && avatar != 0)
                        s->TextExtent((float*)(avatar + 0x5a8), 1, 0);
                } else {
                    focus->mDelay = 0.0f;
                    focus->mIcon = 5;
                    focus->mKind = 0;
                    focus->mFlag = flag;
                }
            }
        }
        EA::UTFWin::IWindow* label = ((cSPUILayout*)sel->layout)->FindWindowByID(0x7392dd8, true);
        win->SetFlag(1, true);
        const wchar_t* name = (const wchar_t*)entry->sub.Name();
        label->SetText(name);
        EA::RectT<float> area;
        ((WinTextSlots*)label->AsInterface((EA::COM::InterfaceId)0xf15f4bd))->GetTextArea(area, 0, 1);
        unsigned int length = wcslen(name);
        bool multiline = wcscspn(name, kPBNewline) < length;
        float excess = area.mRight - area.mLeft - g_pbPad;
        if (multiline || excess > 0.0f) {
            if (excess > 0.0f)
                area.mRight -= excess;
            win->SetPhysicalArea(area);
            ((WinTextSlots*)label->AsInterface((EA::COM::InterfaceId)0xf15f4bd))->GetTextArea(area, 1, 1);
        }
        float width = area.mRight - area.mLeft;
        if (g_pbMinX > width)
            area.mRight += g_pbMinX - width;
        float height = area.mBottom - area.mTop;
        if (g_pbMinY > height)
            area.mBottom += g_pbMinY - height;
        win->SetPhysicalArea(area);
    }
    if (sel != matched) {
        ShadeFade_s00f07fd0 fade(win, 0xff, now, g_pbLag);
        gPanelAnimator.AddAnimation((const AnimationStorage*)&fade, (EA::COM::IRefCount*)win, 0x73cf0d8);
    }
    return true;
}

#include "SP/cSpatialObject.h"
static inline cSPVector3 UnitVector(const cSPVector3& v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
static inline cSPVector3 DifferenceOf(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cSPVector3 ScaledBy(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
static inline float DotProduct(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static inline float SquaredLength(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }

// @ 0x00f08350
float ScoreFacing_s00f07c90(Wnd_s00f07c90* a, Wnd_s00f07c90* b)
{
    const SP::cSpatialObject* const candidate = (const SP::cSpatialObject*)a;
    const SP::cSpatialObject* const viewer = (const SP::cSpatialObject*)b;
    const cSPVector3 facing = UnitVector(viewer->GetFacing());
    const cSPVector3& origin = viewer->GetPosition();
    const cSPVector3 offset = DifferenceOf(candidate->GetPosition(), origin);
    const float ahead = DotProduct(offset, facing);
    if (ahead < 0.0f || !a->Flag48())
        return -1e7f;
    const float distance = SquaredLength(offset);
    return SquaredLength(ScaledBy(facing, ahead)) - distance - distance * 0.25f;
}

// @ 0x00f084b0
bool IsCounterValid(RecDB_s00f07c90* a, int counter)
{
    const int day = counter / 1000 - 1;
    if ((int)Days_s00f07c90(a).size() <= day)
        return false;
    DayRow_s00f07c90& row = Days_s00f07c90(a)[day];
    const int slot = counter - (day + 1) * 1000;
    if ((int)row.m_alternates.size() <= slot)
        return false;
    if (row.m_alternates[slot].sub.Flags() != 0)
        return true;
    return false;
}

// @ 0x00f08550
bool SameDayEntries(RecDB_s00f07c90* a, int j, int i)
{
    for (int n = 0; n < 5; ++n) {
        if (!Days_s00f07c90(a)[j].m_alternates[n].sub.Same(&Days_s00f07c90(a)[i].m_alternates[n].sub))
            return false;
    }
    return true;
}

// @ 0x00f085b0
void AdvanceCounter(RecDB_s00f07c90* a, int* counter)
{
    const int dayNumber = *counter / 1000;
    if (dayNumber - 1 == Days_s00f07c90(a).size() - 1) {
        *counter = -1;
    } else {
        const int day = dayNumber - 1;
        if (SameDayEntries(a, day, day + 1)) {
            *counter += 1000;
        } else {
            *counter = (*counter + 1000) & 0xfffffff0;
        }
    }
}

// @ 0x00f08680
void CoerceCounter(RecDB_s00f07c90* a, int* counter)
{
    if (*counter == 0)
        return;
    int maxDay = *(int*)(reinterpret_cast<Global7aa4_s00f07c90*&>(gpGlobalUI)->day78 + 0xb8);
    while (*counter != -1 && *counter / 1000 - 1 < maxDay) {
        AdvanceCounter(a, counter);
    }
}

// @ 0x00f086d0
void NextValidCounter(void* a, int* counter)
{
    CoerceCounter((RecDB_s00f07c90*)a, counter);
    UpdateScenarioState(a, counter);
    while (*counter != -1 && !IsCounterValid((RecDB_s00f07c90*)a, *counter)) {
        if (*counter == 0) {
            *counter = 1000;
        } else {
            ++*counter;
            while (*counter % 1000 >= 5) {
                AdvanceCounter((RecDB_s00f07c90*)a, counter);
                if (*counter == -1)
                    return;
            }
        }
    }
}

// @ 0x00f08750
Wnd_s00f07c90* FindBestEntry(Rec_s00f07c90* rec, int id, void* cookie, void* list, void* avatarObj)
{
    Ctx_s00f07c90* ctx = reinterpret_cast<Global7aa4_s00f07c90*&>(gpGlobalUI)->ctx74;
    Wnd_s00f07c90* best = 0;
    float bestScore = -1e6f;
    void** it = ((void***)list)[0];
    void** end = ((void***)list)[1];
    while (it != end) {
        Wnd_s00f07c90* w = (Wnd_s00f07c90*)*it;
        void* a = w ? w->GetUIWindow(0x17f243b) : 0;
        void* ex = FUN_006c0200((Wnd_s00f07c90*)a);
        Wnd_s00f07c90* e = w ? w->GetUIWindow(0x17f243b) : 0;
        if (ex != 0 && e != 0 && *(int*)ex == id && FUN_00b18530(e) != 0 &&
            ctx->FUN_00f3e6d0(e, (char*)rec + 0x24, cookie, rec)) {
            float s = ScoreFacing_s00f07c90(w, (Wnd_s00f07c90*)avatarObj);
            if (bestScore < s) {
                bestScore = s;
                best = e;
            }
        }
        it++;
    }
    return best;
}

// @ 0x00f08850
char* GetDayList(int index, int mode)
{
    UIState_s00f07c90* g = reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState);
    char* base = g->ctx->days + index * 0x4e0;
    int m = mode;
    switch (m) {
    case 1: return base + 0x170;
    case 2: return base + 4;
    case 3: return g->owner + 0x18;
    default: return 0;
    }
}

// @ 0x00f08890
void SetWindowFlag(uint_s00f07c90 v)
{
    if (reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState) == g_16c7d90b) {
        Wnd_s00f07c90* w = (Wnd_s00f07c90 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->layout)->FindWindowByID(0x7de6960, 1));
        w->SetVisible(0x400, (int)v);
    }
}

// @ 0x00f08920
void ResetPanels(void)
{
    UIState_s00f07c90* g = reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState);
    Wnd_s00f07c90* lw = g->listWin;
    if (lw != 0) {
        QIface_s00f07c90* q = (QIface_s00f07c90*)lw->QueryInterface(0x8ed27e7a);
        if (q != 0)
            q->SetVisible(4, 0);
        g = reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState);
        g->listWin = 0;
    }
    Wnd_s00f07c90* w1 = (Wnd_s00f07c90 *)(((cSPUILayout*)g->layout)->FindWindowByID(0x1742be59, 1));
    w1->SetVisible(1, 0);
    Wnd_s00f07c90* w2 = (Wnd_s00f07c90 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->layout)->FindWindowByID(0x1742be58, 1));
    w2->SetVisible(1, 0);
    reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->field70 = 0;
}

// @ 0x00f089a0
void DragPanels(void* arg)
{
    typedef EA::Point2DT<float> Point;
    Entry_s00f07c90* entry = static_cast<Entry_s00f07c90*>(arg);
    UIState_s00f07c90*& state = reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState);
    int x, y;
    GetCursorPosition(&x, &y);
    Point local = entry->win->ScreenToWindow(Point((float)x, (float)y));
    Point previous = entry->win->ScreenToWindow(Point((float)state->cursorX, (float)state->cursorY));
    float* area = entry->win->GetArea();
    Point pos(area[0], area[1]);
    pos.x -= previous.x - local.x;
    pos.y -= previous.y - local.y;
    entry->win->SetPos(pos.x, pos.y);
    UIState_s00f07c90* current = state;
    current->cursorX = x;
    current->cursorY = y;
    float* updated = entry->win->GetArea();
    int oldIdx = entry->idx;
    int newIdx = FUN_00f078b0_s07c90(&pos, updated[3] - updated[1]);
    if (newIdx == -1)
        entry->win->Slot5c((void*)0x77ff0000);
    else
        entry->win->Slot5c((void*)-1);
    UIState_s00f07c90* panels = state;
    for (int i = 0; i < 5; ++i) {
        if (panels->entries[i].idx > oldIdx && oldIdx != -1)
            --panels->entries[i].idx;
        if (panels->entries[i].idx >= newIdx && newIdx != -1)
            ++panels->entries[i].idx;
    }
    entry->idx = newIdx;
}

// @ 0x00f08b70
struct WinMgr_s00f08b70 { void FUN_0080d710(void* win, int a, int b); };   // 0x0080d710 (ret 12)
static inline Entry_s00f07c90* FindEntry_s00f08b70(UIState_s00f07c90* g, Wnd_s00f07c90* w)
{
    for (int i = 0; i < 5; i++) {
        if (g->entries[i].win == w)
            return &g->entries[i];
    }
    return 0;
}
bool SelectPanel(Wnd_s00f07c90* w, Vector2_s00f0bb90* offset)
{
    Entry_s00f07c90* e = FindEntry_s00f08b70(reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState), w);
    if (e == 0)
        return false;
    Wnd_s00f07c90* parent = e->win->GetParent();
    parent->pE8(e->win);
    ((WinMgr_s00f08b70*)::SP::RenderManager())->FUN_0080d710(e->win, 1, 1);
    if (reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState) == g_16c7d90b) {
        cSPUILayout* layout = (cSPUILayout*)reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->layout;
        Wnd_s00f07c90* win = (Wnd_s00f07c90 *)(layout->FindWindowByID(0x7de6960, 1));
        win->SetVisible(0x400, 0);
    }
    GetCursorPosition(&reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->cursorX, &reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->cursorY);
    reinterpret_cast<UIState_s00f07c90*&>(g_pActiveUIState)->tool = e;
    return true;
}

// ---- s00f08c20: scenario task-list UI helpers and the EASTL hashtable primitives ----
// Stand-ins carry a _s00f08c20 suffix; the real classes of these names live in headers.
typedef unsigned int uint_s00f08c20;
typedef unsigned short ushort_s00f08c20;
typedef unsigned char uchar_s00f08c20;
typedef unsigned int uint;   // as in the slice: the EA hash/allocator decls below use it
struct IWin_s00f08c20 {
    virtual void w00();
    virtual void AddRef();                    // 0x04
    virtual void Release();                   // 0x08
    virtual void w0c(); virtual void w10(); virtual void w14(); virtual void w18();
    virtual void w1c(); virtual void w20(); virtual void w24(); virtual void w28();
    virtual void w2c(); virtual void w30();
    virtual float* GetArea();                 // 0x34
    virtual float* GetRect();                 // 0x38
    virtual void w3c(); virtual void w40(); virtual void w44();
    virtual IWin_s00f08c20* GetActiveWindow(int a);  // 0x48
    virtual void w4c(); virtual void w50(); virtual void w54(); virtual void w58();
    virtual void w5c(); virtual void w60();
    virtual void SetPos(float x, float y);    // 0x64
    virtual void w68(); virtual void w6c(); virtual void w70(); virtual void w74();
    virtual void w78();
    virtual void SetFlags(int a, int b);      // 0x7c
    virtual void w80(); virtual void w84(); virtual void w88(); virtual void w8c();
    virtual void w90(); virtual void w94(); virtual void w98(); virtual void w9c();
    virtual void wa0(); virtual void wa4(); virtual void wa8(); virtual void wac();
    virtual void wb0(); virtual void wb4();
    virtual IWin_s00f08c20* GetWindow(uint_s00f08c20 id);  // 0xb8
    virtual void IAddRef();                   // 0xbc
    virtual void IRelease();                  // 0xc0
    virtual void wc4(); virtual void wc8(); virtual void wcc(); virtual void wd0();
    virtual void wd4();
    virtual void wd8(void* arg);               // 0xd8
    virtual void wdc(); virtual void we0(); virtual void we4();
    virtual void we8(void* p);                // 0xe8
    virtual void wec(); virtual void wf0(); virtual void wf4();
    virtual char wf8(void* arg);               // 0xf8
    virtual void wfc(); virtual void w100();
    virtual void w104(void* arg);              // 0x104
};
struct Layout_s00f08c20 {
    IWin_s00f08c20* FindWindowByID(uint_s00f08c20 id, int recurse);          // 0xf105b0
    char  Init(const void* key, int b, uint_s00f08c20 c);          // 0xf120d0
    char  Init(const wchar_t* name, int b, int c, uint_s00f08c20 d);
    char  SetVisibility(int v);                          // 0xf10590
    char  Shutdown(int b);                               // 0xf11ad0
};
struct CStr_s00f08c20 { char b[0x14]; CStr_s00f08c20& operator=(const CStr_s00f08c20&); };
struct WStr_s00f08c20 { void assign(int a, int b); };    // 0x423650
struct cSPUIAnimator_s00e3_a990 { void ClearAll(); };          // 0xf07f8f00
struct PoolRehashPolicy { void GetRehashRequired(unsigned char *out, int a, int b, int c); }; // 0xf0921440
struct InsertRet_s00f08c20 {
    void* node; void* slot; bool inserted;
    InsertRet_s00f08c20(void* n, void* s, bool i) : node(n), slot(s), inserted(i) {}
};
struct HtNode_f09170_s00f08c20 { IWin_s00f08c20* mpValue; uint_s00f08c20 mKey; HtNode_f09170_s00f08c20* mpNext; };
struct HtIter_f09170_s00f08c20 { HtNode_f09170_s00f08c20* mpNode; HtNode_f09170_s00f08c20** mpBucket; };
struct HashTable {
    void*      f00;          // +0x00
    IWin_s00f08c20**     buckets;      // +0x04
    uint_s00f08c20       bucketCount;  // +0x08
    uint_s00f08c20       size;         // +0x0c
    PoolRehashPolicy  na;           // +0x10
    InsertRet_s00f08c20 insert(const void* value, uint_s00f08c20 unused);     // 0x00f092b0
    void  rehash(uint_s00f08c20 n);                                 // 0x00ad8020
    void  clearBuckets(IWin_s00f08c20** buckets, uint_s00f08c20 n);  // 0x00f09090
    void vecRelease(void *buckets, unsigned int n); // 0x0093dc70
    void* erase(void* out, void* node, void* bucketPtr);  // 0x00f09170
    HtIter_f09170_s00f08c20 DoErase(HtIter_f09170_s00f08c20 i);   // 0x00f09170
    int*  FindOrInsertTextStyle(int* key);                // 0x00f09bf0
    int   TaskGroupLookup(int* key);                      // 0x00f09c90
};
struct Ctx_s00f08c20;
struct Entry_s00f08c20 { IWin_s00f08c20* win; int idx; int savedA; int savedB; };
struct UIState_s00f08c20 {
    Layout_s00f08c20* layout;               // +0x00
    Ctx_s00f08c20*    ctx;                  // +0x04
    char*   owner;                // +0x08
    int     mode;                 // +0x0c
    Entry_s00f08c20   entries[5];           // +0x10 .. +0x60
    IWin_s00f08c20*   field60;              // +0x60
    int     field64;              // +0x64
    int     f68;                  // +0x68
    int     f6c;                  // +0x6c
    int     field70;              // +0x70
    IWin_s00f08c20*   listWin;              // +0x74
    float   cursorX;              // +0x78
    float   cursorY;              // +0x7c
    void*   tool;                 // +0x80
};
extern UIState_s00f08c20* g_16c7d98_s08c20;        // 0x16c7d98
extern UIState_s00f08c20* g_16c7d88_s08c20;        // 0x16c7d88
struct Global7aa4_s00f08c20 { char pad[0x14]; void* ui14; char pad2[0x60]; void* day78; };
struct PBEntry_s00f08c20 {
    Layout_s00f08c20* layout;               // +0x00
    IWin_s00f08c20*   win;                  // +0x04
    float   startTime;            // +0x08
    int     record;               // +0x0c
    char    active;               // +0x10
    char    pad11[3];
    int     day;                  // +0x14
    float   height;               // +0x18
    int     sel;                  // +0x1c
};
extern PBEntry_s00f08c20 g_pbEntries_s08c20[10];   // 0x16c7df0
extern char    g_animator_s08c20;        // 0x16c7f30 (cSPUIAnimator)
extern HashTable g_hash538;         // 0x15ad538
extern HashTable g_hash558;         // 0x15ad558
extern "C" char  FUN_008053b0();                                           // IsSomething
extern "C" char  CreditsTabInit(int a, uint id, void** out);               // 0x805310
extern "C" void  FUN_00f07c10_s08c20(int* base, void* ctx, int idx, void* a5, void* a6);
extern "C" void* FUN_00f07ae0_s08c20(int* a, int* b, int* c, void* d);
extern "C" void  FUN_00f090e0(int* a, int* b, void* c);
extern "C" void  FUN_00f09120(int* a, int* b, void* c);
extern char     g_15ad578;           // 0x15ad578
static int TaskRank_s00f08c20(int kind)
{
    if (kind == 2)
        return 0;
    return (kind != 9) + 1;
}

// @ 0x00f08c20
char IsScenarioEntryOpen()
{
    if (reinterpret_cast<UIState_s00f08c20*&>(g_pActiveUIState) == g_16c7d98_s08c20)
        return 0;
    UIState_s00f08c20* st = reinterpret_cast<UIState_s00f08c20*&>(g_pActiveUIState);
    void* holder = *(void**)((char*)reinterpret_cast<Global7aa4_s00f08c20*&>(gpGlobalUI)->ui14 + 0x18);
    IWin_s00f08c20* win = st->layout->FindWindowByID(0x73e6ba0, 1);
    if (FUN_008053b0())
        return 0;
    if (win) {
        IWin_s00f08c20* wm = (IWin_s00f08c20*)SP::WindowManager();
        IWin_s00f08c20* cur = wm->GetActiveWindow(0);
        if (win == cur)
            return 0;
        if (win->wf8(cur))
            return 0;
    }
    IWin_s00f08c20* w2 = *(IWin_s00f08c20**)((char*)holder + 0x20);
    if (w2 == 0)
        return 1;
    IWin_s00f08c20* wm2 = (IWin_s00f08c20*)SP::WindowManager();
    IWin_s00f08c20* cur2 = wm2->GetActiveWindow(0);
    if (w2 != cur2 && !w2->wf8(cur2))
        return 1;
    return 0;
}

// @ 0x00f08cc0
IWin_s00f08c20** __stdcall TaskNodeAlloc(int* src)
{
    IWin_s00f08c20** p = (IWin_s00f08c20**)operator new[](0xc, "Simulator", 0, 0, (const char*)((uint)&(*(char*)kEastlAllocFile)), 0xd1);
    if (p) {
        IWin_s00f08c20* r = (IWin_s00f08c20*)*src;
        p[0] = r;
        if (r)
            r->IAddRef();
        p[1] = (IWin_s00f08c20*)(intptr_t)src[1];
    }
    p[2] = 0;
    return p;
}

// @ 0x00f08d10
void SiftDownTaskHeap(int* base, void* ctx, int end, int idx, void* a5, void* a6)
{
    int t1011;
    int t1016;
    int t1002 = (idx + idx) + 2;
    do {
        if (t1002 >= (int)end) {
            if (t1002 != (int)end) {
                break;
            }
        } else {
            do {
                int t1009 = *(int*)((char*)*(int*)((char*)base + t1002*4) + 36);
                int t1010 = *(int*)((char*)base + t1002*4 - 4);
                if (t1009 == 2) {
                    t1011 = 0;
                } else {
                    t1011 = ((int)(unsigned char)(t1009 != 9) + 1);
                }
                int t1015 = *(int*)((char*)t1010 + 36);
                if (t1015 == 2) {
                    t1016 = 0;
                } else {
                    t1016 = ((int)(unsigned char)(t1015 != 9) + 1);
                }
                if (t1011 <= t1016) {
                    t1002 = t1002 - 1;
                }
                *(int*)((char*)base + (idx)*4) = *(int*)((char*)base + t1002*4);
                idx = t1002;
                t1002 = (t1002 + t1002) + 2;
            } while (t1002 < (int)end);
            if (t1002 != (int)end) {
                break;
            }
        }
        *(int*)((char*)base + (idx)*4) = *(int*)((char*)base + t1002*4 - 4);
        idx = (int)(t1002 + (-1));
    } while (0);
    ((int(__cdecl*)(...))&FUN_00f07c10)(base, ctx, idx, a5, a6);
}

// @ 0x00f08db0
void SetupTaskPanels(UIState_s00f08c20* st, volatile int owner)
{
    IWin_s00f08c20* win = st->layout->FindWindowByID(0xceff0000, 1);
    for (int i = 0; i < 5; i++) {
        IWin_s00f08c20* w = 0;
        CreditsTabInit(owner, 0xcefa1000, (void**)&w);
        float* area = w->GetArea();
        float h = area[3] - area[1];
        win->wd8(w);
        w->SetPos(0.0f, (float)i * h);
        st->entries[i].win = w;
        st->entries[i].idx = i;
        if (w)
            w->AddRef();
    }
    IWin_s00f08c20* list = 0;
    CreditsTabInit(owner, 0xcefa1000, (void**)&list);
    win->wd8(list);
    st->field60 = list;
    st->field64 = -1;
    list->SetFlags(1, 0);
    Layout_s00f08c20* lay = st->layout;
    _ReadWriteBarrier();
    IWin_s00f08c20* lw = lay->FindWindowByID(0x7de6958, 1);
    lw->w104(&g_15ad578);
    if (list)
        list->AddRef();
}

// A marker text panel: UIState_s00f08c20 with its layout held by a counted pointer.
struct TextPanels_s00f08ef0 {
    AutoRefCount<cSPUILayout> layout;           // +0x00
    char pad04[0x84];
};
// What the global UI's +0x14 holds, down to the layout the entry panel shares.
struct UILayoutOwner_s00f08ef0 { char pad00[0x10]; cSPUILayout* layout; };
struct UIViews_s00f08ef0 { char pad00[0x18]; UILayoutOwner_s00f08ef0* owner; };
struct UIRoot_s00f08ef0 { char pad00[0x18]; UIViews_s00f08ef0* views; };
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
static TextPanels_s00f08ef0* g_16c7d94_s00f08ef0;  // 0x16c7d94: set and used by this file only

// @ 0x00f08ef0
void CreateMarkerTextDialogs()
{
    g_16c7d94_s00f08ef0 = new("UI/marker_text_dialog", 0, 0, 0, 0) TextPanels_s00f08ef0;
    g_16c7d94_s00f08ef0->layout = static_cast<UIRoot_s00f08ef0*>(reinterpret_cast<Global7aa4_s00f08c20*&>(gpGlobalUI)->ui14)->views->owner->layout;
    EA::ResourceMan::Key entryKey(EA::Hash::FNV1_String8("ScenarioChatterEntry", 0x811c9dc5, 1), 0x510a95b, 0x40464100);
    SetupTaskPanels(reinterpret_cast<UIState_s00f08c20*>(g_16c7d94_s00f08ef0), (int)&entryKey);

    reinterpret_cast<TextPanels_s00f08ef0*&>(g_16c7d98_s08c20) = new("UI/marker_text_dialog", 0, 0, 0, 0) TextPanels_s00f08ef0;
    reinterpret_cast<TextPanels_s00f08ef0*&>(g_16c7d98_s08c20)->layout = new("Simulator/marker_text_dialog/UI", 0, 0, 0, 0) cSPUILayout;
    EA::ResourceMan::Key dialogKey(EA::Hash::FNV1_String8("ScenarioEditModeTextDialog3", 0x811c9dc5, 1), 0x510a95b, 0x40464100);
    reinterpret_cast<TextPanels_s00f08ef0*&>(g_16c7d98_s08c20)->layout->Init(dialogKey, true, 0x8c509d6c);
    reinterpret_cast<TextPanels_s00f08ef0*&>(g_16c7d98_s08c20)->layout->SetVisibility(false);
    EA::ResourceMan::Key goalKey(EA::Hash::FNV1_String8("ScenarioTalkGoalEntry", 0x811c9dc5, 1), 0x510a95b, 0x40464100);
    SetupTaskPanels(g_16c7d98_s08c20, (int)&goalKey);
}

// @ 0x00f09090
void HashTable::clearBuckets(IWin_s00f08c20** buckets, uint_s00f08c20 n)
{
    for (uint_s00f08c20 i = 0; i < n; i++) {
        IWin_s00f08c20** e = (IWin_s00f08c20**)buckets[i];
        while (e) {
            IWin_s00f08c20** cur = e;
            e = (IWin_s00f08c20**)cur[2];
            IWin_s00f08c20* r = cur[0];
            if (r)
                r->IRelease();
            operator delete[](cur);
        }
        buckets[i] = 0;
    }
}

// @ 0x00f09170
HtIter_f09170_s00f08c20 HashTable::DoErase(HtIter_f09170_s00f08c20 i)
{
    HtIter_f09170_s00f08c20 iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;
    HtNode_f09170_s00f08c20* pNode = i.mpNode;
    HtNode_f09170_s00f08c20* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        HtNode_f09170_s00f08c20* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    if (IWin_s00f08c20* const r = pNode->mpValue)
        r->IRelease();
    operator delete[](pNode);
    --size;
    return iNext;
}

// @ 0x00f092b0
InsertRet_s00f08c20 HashTable::insert(const void* value, uint_s00f08c20 unused)
{
    uint_s00f08c20 k = *(uint_s00f08c20*)value;
    uint_s00f08c20 idx = k % bucketCount;
    uint_s00f08c20* slot = (uint_s00f08c20*)((char*)buckets + idx * 4);
    void* node = (void*)*slot;
    while (node) {
        if (k == *(uint_s00f08c20*)node)
            break;
        node = *(void**)((char*)node + 0xc);
    }
    if (node == 0) {
        struct { bool needRehash; uint_s00f08c20 newBucketCount; } res;
        na.GetRehashRequired((unsigned char *)&res, bucketCount, size, 1);
        void* n = operator new[](0x10, "Simulator", 0, 0, (const char*)((uint)&(*(char*)kEastlAllocFile)), 0xd1);
        if (n) {
            *(uint_s00f08c20*)n = *(uint_s00f08c20*)value;
            *((uint_s00f08c20*)n + 1) = *((uint_s00f08c20*)value + 1);
            *((uint_s00f08c20*)n + 2) = *((uint_s00f08c20*)value + 2);
        }
        *(void**)((char*)n + 0xc) = 0;
        if (res.needRehash) {
            idx = k % res.newBucketCount;
            rehash(res.newBucketCount);
        }
        *(void**)((char*)n + 0xc) = *(void**)((char*)buckets + idx * 4);
        *(void**)((char*)buckets + idx * 4) = n;
        size++;
        return InsertRet_s00f08c20(n, (char*)buckets + idx * 4, true);
    }
    return InsertRet_s00f08c20(node, slot, false);
}

// @ 0x00f093a0
static inline bool TaskBefore_s00f093a0(int a, int b) { return TaskRank_s00f08c20(*(int*)(a + 0x24)) <= TaskRank_s00f08c20(*(int*)(b + 0x24)); }
int* PartitionTasks(int* first, int* last, int pv, void* ctx)
{
    for (;; ++first) {
        while (TaskBefore_s00f093a0(*first, pv))
            ++first;
        int task = *--last;
        while (TaskBefore_s00f093a0(pv, task))
            task = *--last;
        if (first >= last)
            return first;
        int v = *first;
        *first = *last;
        *last = v;
    }
}

// @ 0x00f09430
void ReorderTasks(int* base, int* first, int* last, void* ctx)
{
    void* volatile& vctx = ctx;
    FUN_00f090e0(base, first, ctx);
    for (int* it = first; it < last; it++) {
        int v = *it;
        int top = *base;
        if (TaskRank_s00f08c20(*(int*)(v + 0x24)) <= TaskRank_s00f08c20(*(int*)(top + 0x24))) {
            SiftDownTaskHeap(base, 0, (int)((char*)first - (char*)base) >> 2, 0, (*it = top, (void*)v), vctx);
        }
    }
    FUN_00f09120(base, first, ctx);
}

// @ 0x00f094d0
struct ObjBubbleState_f094d0_s00f08c20 {
    IWin_s00f08c20* layout;
    ~ObjBubbleState_f094d0_s00f08c20() {
        if (layout)
            layout->IRelease();
    }
    static void operator delete(void* p) { operator delete[](p); }
};
void ShutdownTaskPanels()
{
    if (g_16c7d88_s08c20) {
        delete (ObjBubbleState_f094d0_s00f08c20*)g_16c7d88_s08c20;
        g_16c7d88_s08c20 = 0;
    }
    g_hash538.clearBuckets(g_hash538.buckets, g_hash538.bucketCount);
    g_hash538.size = 0;
    ((cSPUIAnimator_s00e3_a990*)&g_animator_s08c20)->ClearAll();
    for (int i = 0; i < 10; i++) {
        PBEntry_s00f08c20* e = &g_pbEntries_s08c20[i];
        if (e->layout) {
            e->layout->Shutdown(1);
            if (e->layout) {
                IWin_s00f08c20* L = (IWin_s00f08c20*)e->layout;
                e->layout = 0;
                L->Release();
            }
        }
        IWin_s00f08c20* w = e->win;
        if (w) {
            e->win = 0;
            w->IRelease();
        }
        e->sel = 0;
    }
}

// ---- s00f09580: byte-exact lift of the object-bubble panel builder ----
struct il2c_vc0_s00f09580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};
struct il2c_vc1_s00f09580 { virtual void s0(); virtual void s1(); };
struct il2c_vc2_s00f09580 { virtual void s0(); virtual void s1(); virtual void s2(); };
struct il2c_vc3_s00f09580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31();
    virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43();
    virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48();
};
struct il2c_vc4_s00f09580 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual int s14();
};
extern "C" unsigned char g_0148bab4[];
extern "C" unsigned char g_0148bad0[];
extern "C" unsigned char g_015ad538[];
extern "C" unsigned char g_015ad53c[];
extern "C" unsigned char g_015ad540[];
extern "C" unsigned char g_015ad544[];
extern "C" unsigned char g_016c7d88[];
extern "C" unsigned char g_016c7df0[];
extern "C" unsigned char g_016c7f30[];
struct C_007f8f00_s00f09580 { void FUN_007f8f00(); };
struct C_00810000_s00f09580 { int FUN_00810000(); };
struct C_00f09090_s00f09580 { void FUN_00f09090(unsigned int, unsigned int); };

// @ 0x00f09580
extern "C" void __cdecl FUN_00f09580(void)
{
    int t1008;
    int t1011;
    int t1012;
    int t1018;
    int t1019;
    int t1020;
    int t1024;
    int t1028;
    int t1032;
    int t1033;
    int t1036;
    int t1037;
    int t1038;
    int t1041;
    int t1047;
    int t1051;
    int t1055;
    int t1059;
    float t1066;
    int t1067;
    int t1070;
    int t1072;
    int t1075;
    float t1076;
    float t1065;
    FUN_00f07c90();
    t1008 = (int)((int)0);
    t1011 = (int)((int)operator new[]((unsigned int)((int)8), (const char*)((unsigned int)((int)g_0148bad0)), (unsigned int)(t1008), (unsigned int)(t1008), (const char*)((unsigned int)(t1008)), (unsigned int)(t1008)));
    if (t1011 != t1008) {
        *(int*)((char*)(t1011)) = (int)(t1008);
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(*(int*)((char*)(t1011)));
    *(int*)g_016c7d88 = (int)(t1011);
    if (t1012 != t1008) {
        *(int*)((char*)(t1011)) = (int)(t1008);
        ((il2c_vc0_s00f09580*)(t1012))->s48();
        t1011 = (int)((int)(*(int*)g_016c7d88));
    }
    *(int*)((char*)(t1011) + 4) = (int)(t1008);
    t1018 = (int)((int)(*(int*)g_015ad540));
    t1019 = (int)((int)(*(int*)g_015ad53c));
    t1020 = (int)((int)g_015ad538);
    ((C_00f09090_s00f09580*)(t1020))->FUN_00f09090((unsigned int)(t1019), (unsigned int)(t1018));
    t1024 = (int)((int)g_016c7f30);
    *(int*)g_015ad544 = (int)(t1008);
    ((C_007f8f00_s00f09580*)(t1024))->FUN_007f8f00();
    t1028 = (int)((int)g_016c7df0);
    do {
        t1032 = (int)((int)operator new[]((unsigned int)((int)24), (const char*)((unsigned int)((int)g_0148bad0)), (unsigned int)(t1008), (unsigned int)(t1008), (const char*)((unsigned int)(t1008)), (unsigned int)(t1008)));
        if (t1032 != t1008) {
            t1033 = (int)(t1032);
            t1036 = (int)((C_00810000_s00f09580*)(t1033))->FUN_00810000();
            t1037 = (int)(t1036);
        } else {
            t1037 = (int)((int)0);
        }
        t1038 = (int)(*(int*)((char*)(t1028)));
        if (t1037 != t1038) {
            if (t1037 != t1008) {
                t1041 = (int)(t1037);
                ((il2c_vc1_s00f09580*)(t1041))->s1();
            }
            *(int*)((char*)(t1028)) = (int)(t1037);
            if (t1038 != t1008) {
                t1047 = (int)(t1038);
                ((il2c_vc2_s00f09580*)(t1047))->s2();
            }
        }
        t1051 = (int)(*(int*)((char*)(t1028)));
        ((cSPUILayout*)(t1051))->Init((const wchar_t *)((unsigned int)((int)g_0148bab4)), (unsigned int)((int)1078345984), (unsigned int)((int)1), (unsigned int)((int)1063291710));
        t1055 = (int)(*(int*)((char*)(t1028)));
        ((cSPUILayout*)(t1055))->SetVisibility((unsigned int)(t1008));
        t1059 = (int)(*(int*)((char*)(t1028) + 4));
        if (t1059 != t1008) {
            *(int*)((char*)(t1028) + 4) = (int)(t1008);
            ((il2c_vc3_s00f09580*)(t1059))->s48();
        }
        t1066 = (float)((float)0);
        t1067 = (int)(*(int*)((char*)(t1028)));
        *(float*)((char*)(t1028) + 8) = (float)(t1066);
        *(int*)((char*)(t1028) + 28) = (int)(t1008);
        t1070 = (int)((cSPUILayout*)(t1067))->FindWindowByID((unsigned int)((int)121187800), (unsigned int)((int)1));
        t1072 = (int)(t1070);
        t1075 = (int)((il2c_vc4_s00f09580*)(t1072))->s14();
        t1076 = (float)(*(float*)((char*)(t1075) + 12));
        t1065 = (float)(t1076 - (float)*(float*)((char*)(t1075) + 4));
        *(float*)((char*)(t1028) + 24) = (float)(t1065);
        t1028 = (int)(t1028 + (int)32);
    } while (t1028 < (int)g_016c7f30);
    return;
}

// @ 0x00f096c0
void ShutdownBubblePanels()
{
    IWin_s00f08c20* w = (IWin_s00f08c20*)g_16c7d88_s08c20->layout;
    if (w) {
        g_16c7d88_s08c20->layout = 0;
        w->IRelease();
    }
    g_16c7d88_s08c20->ctx = 0;
    g_hash558.vecRelease(g_hash558.buckets, g_hash558.bucketCount);
    g_hash558.size = 0;
    g_hash538.clearBuckets(g_hash538.buckets, g_hash538.bucketCount);
    g_hash538.size = 0;
    ((cSPUIAnimator_s00e3_a990*)&g_animator_s08c20)->ClearAll();
    for (int i = 0; i < 10; i++) {
        PBEntry_s00f08c20* e = &g_pbEntries_s08c20[i];
        if (e->layout) {
            _ReadWriteBarrier();
            e->layout->SetVisibility(0);
        }
        IWin_s00f08c20* w2 = e->win;
        if (w2) {
            e->win = 0;
            w2->IRelease();
        }
        e->sel = 0;
        e->startTime = 0.0f;
    }
}

// ---- moved from slice s00f08c20 (task-list helpers, continued) ----
struct TaskCompare_s00f08c20 { void* mpCtx; };

struct GameData_f09910_s00f08c20 { int Get(); };                       // 0x00b18530 (thiscall)
struct BoolTag_f09910_s00f08c20 { bool b; };                           // bool tag passed by value
struct RecOwner_f09910_s00f08c20 { void slot(void* a, void* b, BoolTag_f09910_s00f08c20 c); }; // 0x00de5df0
struct Day78_f09960_s00f08c20 { void slot(int a, void* rec, void* flag); }; // 0x00f19e70
extern "C" void* __cdecl FUN_00b6d160_s08c20(int a, int b);            // 0x00b6d160
extern "C" void* __cdecl FUN_00ae6760_s08c20(int a);                   // 0x00ae6760
extern "C" void* __cdecl FUN_00ad7380_s08c20(int a);                   // 0x00ad7380
extern "C" void* __cdecl interface_cast_CreatureAnimal_s08c20(int a);  // 0x00ac8960
extern "C" void* __cdecl interface_cast_Building_s08c20(int a);        // 0x00b67720
struct NounMgr_s00f08c20 { int GetAvatar(); };                          // 0x00b1fdb0

struct StyleNode_s00f08c20 { IWin_s00f08c20* mpKey; float mValue; StyleNode_s00f08c20* mpNext; };
struct StyleIter_s00f08c20 {
    StyleNode_s00f08c20* mpNode;
    StyleNode_s00f08c20** mpBucket;
    StyleIter_s00f08c20(StyleNode_s00f08c20* n, StyleNode_s00f08c20** b) : mpNode(n), mpBucket(b) {}
};
struct StyleKey_s00f08c20 {
    IWin_s00f08c20* mp;
    StyleKey_s00f08c20(const StyleKey_s00f08c20& x) : mp(x.mp) { if (mp) mp->IAddRef(); }
    ~StyleKey_s00f08c20() { if (mp) mp->IRelease(); }
};
struct StyleValue_s00f08c20 { float v; StyleValue_s00f08c20() : v(0.0f) {} };
struct StylePair_s00f08c20 {
    const StyleKey_s00f08c20 first;
    StyleValue_s00f08c20 second;
    StylePair_s00f08c20(const StyleKey_s00f08c20& k, const StyleValue_s00f08c20& v) : first(k), second(v) {}
};
struct StyleInsertResult_s00f08c20 {
    StyleIter_s00f08c20 first;
    bool second;
    StyleInsertResult_s00f08c20(const StyleIter_s00f08c20& i, bool b) : first(i), second(b) {}
};
struct StyleTrueType_s00f08c20 {};
struct StyleHashTbl_s00f08c20 {
    void* f00;                       // +0x00
    IWin_s00f08c20** buckets;        // +0x04
    uint bucketCount;                // +0x08
    uint size;                       // +0x0c
    PoolRehashPolicy na;          // +0x10
    StyleIter_s00f08c20 findStyle(const StyleKey_s00f08c20& key);            // 0x00645ed0
    StyleIter_s00f08c20 endStyle() { return StyleIter_s00f08c20(((StyleNode_s00f08c20**)buckets)[bucketCount], (StyleNode_s00f08c20**)buckets + bucketCount); }
    StyleInsertResult_s00f08c20 DoInsertValue(const StylePair_s00f08c20& value, StyleTrueType_s00f08c20); // 0x00f091f0
    StyleInsertResult_s00f08c20 insertStyle(const StylePair_s00f08c20& value) { return DoInsertValue(value, StyleTrueType_s00f08c20()); }
    void find(void* out, const void* key);                                   // 0x00f0645ed0
    InsertRet_s00f08c20 insert(const void* value, uint unused);              // 0x00f092b0
    int* FindOrInsertTextStyle(int* key);                                    // 0x00f09bf0
    int  TaskGroupLookup(int* key);                                          // 0x00f09c90
};

// @ 0x00f09770
void SortTasks(int* first, int* last, int depth, TaskCompare_s00f08c20 cmp)
{
    while ((int)(((char*)last - (char*)first) & 0xfffffffc) > 0x70) {
        if (depth <= 0)
            break;
        int* mid = (int*)FUN_00f07ae0_s08c20(first,
                                             first + (((int)((char*)last - (char*)first) >> 2) / 2),
                                             last - 1, cmp.mpCtx);
        int* cut = PartitionTasks(first, last, *mid, cmp.mpCtx);
        depth--;
        SortTasks(cut, last, depth, cmp);
        last = cut;
    }
    if (depth == 0)
        ReorderTasks(first, last, last, cmp.mpCtx);
}

// @ 0x00f09800
void CopyTaskRange(char* dst, char* end, char* src)
{    if (dst != end) {
         struct WidePrefix { int begin; int end; };
         char* s0 = src + 4;
         char* d = dst + 0x18;
         do {
             char* s = src + 4;
             *(int*)dst = *(int*)src;
             *(CStr_s00f08c20*)(d - 0x14) = *(CStr_s00f08c20*)s0;
             const WidePrefix& w1 = *(const WidePrefix*)(s + 0x14);
             if ((const void*)&w1 != d)
                 ((WStr_s00f08c20*)d)->assign(w1.begin, w1.end);
             *(int*)(d + 0x10) = *(int*)(s + 0x24);
             *(int*)(d + 0x14) = *(int*)(s + 0x28);
             const WidePrefix& w2 = *(const WidePrefix*)(s + 0x2c);
             if ((const void*)&w2 != d + 0x18)
                 ((WStr_s00f08c20*)(d + 0x18))->assign(w2.begin, w2.end);
             *(int*)(d + 0x28) = *(int*)(src + 0x40);
             dst += 0x44;
             d += 0x44;
         } while (dst != end);
     }}

// @ 0x00f09880
char* CopyTaskRangeBack(char* first, char* last, char* dst)
{
    if (last != first) {
        do {
            last -= 0x44;
            dst  -= 0x44;
            *(int*)dst = *(int*)last;
            *(CStr_s00f08c20*)(dst + 4) = *(CStr_s00f08c20*)(last + 4);
            if (last + 0x18 != dst + 0x18)
                ((WStr_s00f08c20*)(dst + 0x18))->assign(*(int*)(last + 0x18), *(int*)(last + 0x1c));
            *(int*)(dst + 0x28) = *(int*)(last + 0x28);
            *(int*)(dst + 0x2c) = *(int*)(last + 0x2c);
            if (last + 0x30 != dst + 0x30)
                ((WStr_s00f08c20*)(dst + 0x30))->assign(*(int*)(last + 0x30), *(int*)(last + 0x34));
            *(int*)(dst + 0x40) = *(int*)(last + 0x40);
        } while (last != first);
    }
    return dst;
}

// @ 0x00f09910
void AttachTaskRecord(int a, int b, uint rec)
{
    int local;
    int buf[3];
    FUN_00b6d160_s08c20(a, b);
    if (rec != 0) {
        local = ((GameData_f09910_s00f08c20*)a)->Get();
        BoolTag_f09910_s00f08c20 tag;
        tag.b = false;
        ((RecOwner_f09910_s00f08c20*)rec)->slot(buf, &local, tag);
    }
}

// @ 0x00f09960
void TaskHudAction(int a, int rec, uint id, char flag)
{
    switch (*(int*)(rec + 0x24)) {
    case 1:
        AttachTaskRecord(a, 0x7c377ad, id);
        return;
    case 2:
        ((Day78_f09960_s00f08c20*)reinterpret_cast<Global7aa4_s00f08c20*&>(gpGlobalUI)->day78)->slot(a, &rec, &flag);
        if (flag) {
            AttachTaskRecord(a, 0x75de461, id);
            return;
        }
        if ((char)rec) {
            AttachTaskRecord(a, 0x75f3ea8, id);
            return;
        }
        break;
    case 3:
        if (flag) {
            AttachTaskRecord(a, 0x7c377a1, id);
            return;
        }
        break;
    case 4:
        AttachTaskRecord(a, 0x7c37790, id);
        return;
    case 5:
        if (flag) {
            AttachTaskRecord(a, 0x7c377b6, id);
            return;
        }
        break;
    case 6:
        AttachTaskRecord(a, 0x7c377a9, id);
        return;
    case 7: {
        int v1 = (int)interface_cast_CreatureAnimal_s08c20(a);
        int v2 = (int)FUN_00ae6760_s08c20(a);
        int v3 = (int)interface_cast_Building_s08c20(a);
        if (flag && (v1 || v2 || v3)) {
            AttachTaskRecord(a, 0x7c37799, id);
            return;
        }
        break;
    }
    case 8:
        AttachTaskRecord(a, 0x7c377b1, id);
        return;
    case 9: {
        int t = (int)FUN_00ad7380_s08c20(a);
        int av = ((NounMgr_s00f08c20*)SP::NounManager())->GetAvatar();
        int avp = av ? av + 0xc0 : 0;
        if (t && avp) {
            int tp = *(int*)(t + 0x108) ? *(int*)(t + 0x108) + 0xc0 : 0;
            if (tp == avp)
                return;
        }
        if (*(int*)(a + 0x1c) == *(int*)(rec + 0x28)) {
            AttachTaskRecord(a, 0x7c377a5, id);
            return;
        }
        if (*(int*)(a + 0x1c) == *(int*)(rec + 0x2c)) {
            AttachTaskRecord(a, 0x7c377a6, id);
            return;
        }
        break;
    }
    case 10:
        if (*(int*)(a + 0x1c) == *(int*)(rec + 0x28)) {
            AttachTaskRecord(a, 0x7c37793, id);
            return;
        }
        if (*(int*)(a + 0x1c) == *(int*)(rec + 0x2c)) {
            AttachTaskRecord(a, 0x7c37794, id);
            return;
        }
        break;
    case 11:
        AttachTaskRecord(a, 0x7c3779d, id);
        break;
    default:
        break;
    }
}

// @ 0x00f09bf0
int* StyleHashTbl_s00f08c20::FindOrInsertTextStyle(int* key)
{
    const StyleKey_s00f08c20& k = *(const StyleKey_s00f08c20*)key;
    {
        StyleIter_s00f08c20 it = findStyle(k);
        if (it.mpNode != endStyle().mpNode)
            return (int*)&it.mpNode->mValue;
    }
    return (int*)&insertStyle(StylePair_s00f08c20(k, StyleValue_s00f08c20())).first.mpNode->mValue;
}

// @ 0x00f09c90
int StyleHashTbl_s00f08c20::TaskGroupLookup(int* key)
{
    {
        struct Iter2 { void* node; void** bucket; };
        Iter2 it;
        find(&it, key);
        if (it.node != (void*)(*(int*)((char*)buckets + bucketCount * 4)))
            return (int)((char*)it.node + 4);
    }
    struct ValPair2 { void* first; int second; ValPair2() : first(0), second(0) {} };
    struct Entry2 { int first; ValPair2 second; Entry2(const int& k, const ValPair2& v) : first(k), second(v) {} };
    const Entry2& value = Entry2(*key, ValPair2());
    bool flag = false;
    InsertRet_s00f08c20 p = insert(&value, *(uint*)&flag);
    return (int)((char*)p.node + 4);
}

// ---- moved from slice s00f09d70 (scenario-tutorial UI update helpers) ----

struct GameData78_s00f09d70 { char pad[0xb8]; int mFieldB8; };  // +0xb8
inline GameData78_s00f09d70* GD78_s00f09d70() { return (GameData78_s00f09d70*)*(char**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x78); }

struct ScenarioMgr_s00f09d70 {
    char pad0[0x20]; uint8_t mFlag;       // +0x20
    char pad1[0x4f]; char* mBegin;        // +0x70
    char* mEnd;                           // +0x74
};
inline ScenarioMgr_s00f09d70* SMgr_s00f09d70() { return (ScenarioMgr_s00f09d70*)*(char**)(reinterpret_cast<char*&>(g_pActiveUIState) + 4); }
inline int ScenarioCount_s00f09d70() { return (int)(SMgr_s00f09d70()->mEnd - SMgr_s00f09d70()->mBegin) / 0x4e0; }

struct TypeC_s00df_a5c0 { TypeC_s00df_a5c0 *CopyCtor(TypeC_s00df_a5c0 const *other); };   // 0x00dfb280
struct Elem44_s00f09d70 { int mKey; char sub[0x3c]; int mField40; };
struct CGameDataFns_s00f09d70 { int __thiscall GetRec(); };     // 0x00b18530
struct HashTbl_s00f09d70 {
    int* __thiscall TaskGroupLookup(int* key);                  // 0x00f09c90
    int* __thiscall FindOrInsertTextStyle(int* key);            // 0x00f09bf0
};
extern HashTbl_s00f09d70 g_15ad558_s00f09d70;                   // 0x015ad558
extern char** g_pp7d88;                                // 0x016c7d88
struct C_00dfb280_s00f09d70 { int FUN_00dfb280(unsigned int); };// 0x00dfb280

// @ 0x00f09d70
extern "C" void __cdecl FUN_00f09d70(int a4, int a8, int a12)
{
    int t1001;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    int t1008;
    int t1012;
    t1001 = (int)((int)(a4));
    t1003 = (int)((int)(a8));
    if ((unsigned int)(t1003) > (unsigned int)0) {
        t1005 = (int)((int)(a12));
        do {
            if (t1001 != (int)0) {
                t1006 = (int)(*(int*)((char*)(t1005)));
                t1007 = (int)(t1005 + (int)4);
                t1008 = (int)(t1001 + (int)4);
                *(int*)((char*)(t1001)) = (int)(t1006);
                ((C_00dfb280_s00f09d70*)(t1008))->FUN_00dfb280((unsigned int)(t1007));
                t1012 = (int)(*(int*)((char*)(t1005) + 64));
                *(int*)((char*)(t1001) + 64) = (int)(t1012);
            }
            t1003 = (int)(t1003 - (int)1);
            t1001 = (int)(t1001 + (int)68);
        } while ((unsigned int)(t1003) > (unsigned int)0);
    }
    return;
}

// @ 0x00f09db0
Elem44_s00f09d70* FUN_00f09db0(Elem44_s00f09d70* first, Elem44_s00f09d70* last, Elem44_s00f09d70* out)
{
    if (first != last) {
        do {
            if (out) {
                out->mKey = first->mKey;
                ((TypeC_s00df_a5c0*)(out->sub))->CopyCtor((TypeC_s00df_a5c0*)(first->sub));
                out->mField40 = first->mField40;
            }
            ++first;
            ++out;
        } while (first != last);
    }
    return out;
}

// ---- 0x00f09e00 / 0x00f09fc0 / 0x00f0a1e0 support ----
struct UILayoutW_s00f09d70 { void* FindWindowByID(unsigned id, bool recursive); }; // 0x008105b0
struct ElemSub_s00f09d70 { int __thiscall IsValid(); };                            // 0x00f26380
extern uint32_t gNextScenarioPick;                // 0x016c7f50

struct EntryVector_s00f09d70 {   // eastl::vector
    Elem44_s00f09d70* mpBegin;
    Elem44_s00f09d70* mpEnd;
    Elem44_s00f09d70* mpCapacity;
    uint32_t mAllocator;

    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Elem44_s00f09d70& operator[](uint32_t i) { return *(mpBegin + i); }
};
// A scenario slot (0x4e0 bytes).
struct ScenarioSlot_s00f09d70 {
    int mUnk00;
    EntryVector_s00f09d70 mEntries;  // +0x04
    uint32_t mUnk14[0x133];
};
struct ScenarioRecord_s00f09d70 {
    uint32_t mUnk00[0x1c];
    ScenarioSlot_s00f09d70* mpSlots;  // +0x70
};

// eastl::fixed_vector<uint32_t, 5>: indices of the entries that can be picked.
struct IndexVector_s00f09d70 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator;
    uint32_t* mpPoolBegin;
    uint32_t mUnk14;
    uint32_t mBuffer[5];

    IndexVector_s00f09d70() : mpPoolBegin(mBuffer) { mpBegin = mpEnd = mBuffer; mpCapacity = mpBegin + 5; }
    ~IndexVector_s00f09d70()
    {
        Destruct(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
    }
    static void Destruct(uint32_t* first, uint32_t* last)
    {
        for (; first < last; ++first) (*first).~uint32_t();
    }
    __declspec(noinline) void DoInsertValue(uint32_t* position, const uint32_t& value);  // 0x0060a600
    void push_back(const uint32_t& value)
    {
        if (mpEnd < mpCapacity)
            ::new((void*)mpEnd++) uint32_t(value);
        else
            DoInsertValue(mpEnd, value);
    }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t& operator[](uint32_t i) { return *(mpBegin + i); }
};

// @ 0x00f09e00
// Picks one of the current scenario slot's valid entries: at random in mode 1, the next in turn in mode 2.
int __fastcall FUN_00f09e00(void* p)
{
    int key = GD78_s00f09d70()->mFieldB8;
    int chosen = -1;
    CGameDataFns_s00f09d70* data = p ? (CGameDataFns_s00f09d70*)(*(void*(__thiscall**)(void*, int))((char*)*(void**)p + 0xb8))(p, 0x17f243b) : 0;
    ScenarioRecord_s00f09d70* record = (ScenarioRecord_s00f09d70*)data->GetRec();
    if (!record)
        return 0;
    ScenarioSlot_s00f09d70& slot = record->mpSlots[key];
    if (g_pbMode == 1) {
        IndexVector_s00f09d70 candidates;
        for (uint32_t i = 0; i < slot.mEntries.size(); i++) {
            Elem44_s00f09d70& entry = slot.mEntries[i];
            if (((ElemSub_s00f09d70*)entry.sub)->IsValid()) {
                uint32_t index = i;
                candidates.push_back(index);
            }
        }
        if (!candidates.empty())
            chosen = candidates[::SP::sMathRandom.RandomUint32Uniform(candidates.size())];
    } else if (g_pbMode == 2) {
        for (uint32_t i = 0, count = slot.mEntries.size(); i < count; i++) {
            chosen = gNextScenarioPick++ % count;
            Elem44_s00f09d70& entry = slot.mEntries[chosen];
            if (((ElemSub_s00f09d70*)entry.sub)->IsValid())
                break;
        }
    }
    if (chosen == -1)
        return 0;
    return (key + 1) * 1000 + chosen;
}

// Retail's linker merged this with the identical code of another vector (0x0060a600, defined in SPCookie.cpp).
void IndexVector_s00f09d70::DoInsertValue(uint32_t* position, const uint32_t& value)
{
    if (mpEnd != mpCapacity) {
        const uint32_t* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new((void*)mpEnd) uint32_t(*(mpEnd - 1));
        for (uint32_t* p = mpEnd - 1; p != position; --p)
            *p = *(p - 1);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = size();
        const uint32_t nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        const uint32_t nBefore = (uint32_t)(position - mpBegin);
        uint32_t* const pNewData = (uint32_t*)operator new[](nNewSize * sizeof(uint32_t), "Editor", 0, 0, (const char*)kEastlAllocFile, 0xd1);
        memcpy(pNewData, mpBegin, nBefore * sizeof(uint32_t));
        pNewData[nBefore] = value;
        memcpy(pNewData + nBefore + 1, position, (nPrevSize - nBefore) * sizeof(uint32_t));
        if (mpBegin && mpBegin != mpPoolBegin)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize + 1;
        mpCapacity = pNewData + nNewSize;
    }
}

extern float FUN_00f08350_s00f09d70(void*, void*);           // 0x00f08350
extern void* __fastcall FUN_006c0200_s00f09d70(void* pObj);  // 0x006c0200
extern float g_fScoreSeed_s00f09d70;                         // 0x013ef654
extern float g_fSearchRadius_s00f09d70;                      // 0x014853bc

struct WndSel_s00f09d70 { void* mpWnd; int mIndex; };
inline WndSel_s00f09d70* Sel_s00f09d70() { return (WndSel_s00f09d70*)g_pp7d88; }
struct WndSearch_s00f09d70 {
    void** mpBegin; void** mpEnd; void** mpCap;
    char mPad0c[8]; uint32_t mnFlags; void* maWnd[50];
};
struct AllocHeader_s00f09d70 { uint32_t mnOwner; };
inline void* WndAttr_s00f09d70(void* pWnd, int nId) { return (*(void*(__thiscall**)(void*, int))((char*)*(void**)pWnd + 0xb8))(pWnd, nId); }
inline void WndAddRef_s00f09d70(void* pWnd) { (*(void(__thiscall**)(void*))((char*)*(void**)pWnd + 0xbc))(pWnd); }
inline void WndRelease_s00f09d70(void* pWnd) { (*(void(__thiscall**)(void*))((char*)*(void**)pWnd + 0xc0))(pWnd); }

// @ 0x00f09fc0
uint8_t FUN_00f09fc0(void* owner, float* outT, void** outObj)
{
    void** ppOutWnd = (void**)outT;
    int*   pnOutIndex = (int*)outObj;
    float  fElapsed = SPUIHelpers::GetElapsedSeconds();
    WndSel_s00f09d70* pSel = Sel_s00f09d70();
    *ppOutWnd = 0;
    if (pSel->mIndex != 0) {
        *ppOutWnd = pSel->mpWnd;
        *pnOutIndex = pSel->mIndex;
        return 1;
    }
    WndSearch_s00f09d70 search;
    search.mpBegin = search.maWnd;
    search.mpEnd = search.maWnd;
    search.mpCap = search.maWnd + 50;
    search.mnFlags = 0;

    void* pMgr = SP::GameViewManager();
    void* pFocus = (*(void*(__thiscall**)(void*, float, WndSearch_s00f09d70*, int, int, int))
                    ((char*)*(void**)owner + 0x2c))(owner, g_fSearchRadius_s00f09d70, &search, 0, 0, 0);
    (*(void(__thiscall**)(void*, void*))((char*)*(void**)pMgr + 0x48))(pMgr, pFocus);

    float fBest = g_fScoreSeed_s00f09d70;
    for (void** it = search.mpBegin; it != search.mpEnd; ++it) {
        void* pWnd = *it;
        void* pRec = 0;
        if (pWnd)
            pRec = WndAttr_s00f09d70(pWnd, 0x17f243b);
        if (FUN_006c0200_s00f09d70(pRec) == 0 || pWnd == owner ||
            !PanelHasFlaggedEntry((Wnd_s00f07c90 *)pWnd) || !CanOpenProgressPanel((Wnd_s00f07c90 *)pWnd))
            continue;
        int* pKey = (int*)pWnd;
        bool bSkip;
        WndAddRef_s00f09d70(pWnd);
        bSkip = *(float*)g_15ad558_s00f09d70.FindOrInsertTextStyle(pKey) > fElapsed;
        WndRelease_s00f09d70(pWnd);
        if (bSkip)
            continue;
        float fScore = FUN_00f08350_s00f09d70(owner, pWnd);
        if (fScore > fBest) {
            fBest = fScore;
            *ppOutWnd = pWnd;
        }
    }
    if (*ppOutWnd != 0)
        *pnOutIndex = FUN_00f09e00(*ppOutWnd);
    for (void** it = search.mpBegin; it != search.mpEnd; ++it) {
        if (*it)
            WndRelease_s00f09d70(*it);
    }
    AllocHeader_s00f09d70* pHeader = (AllocHeader_s00f09d70*)search.mpBegin - 1;
    if (search.mpBegin != 0 && pHeader->mnOwner != 0)
        operator delete[](search.mpBegin);
    return 0;
}

struct SPUIAnimator_s00f09d70 {
    void AddAnimation(void* anim, void* win, int id);                      // 0x007f8d10 (ret 12)
    char HasAnimation(void* win, unsigned id);                             // 0x007f62c0 (ret 8)
    void Update();                                                          // 0x007f63b0
};
extern "C" char g_16c7f30_s00f09d70[];                                      // 0x016c7f30

extern "C" char g_13f6400[];                        // 0x013f6400 (cSPUIAnimator::cAnimation vtable)
extern "C" char g_13f63fc[];                        // 0x013f63fc (cSPUIAnimator::cAnimationTimer vtable)
class IWindowMethods;
struct WindowShadeAnimData;
template <class DataT> struct AnimationInstance;
AnimationInstance<WindowShadeAnimData>* SPUICreateWindowAnimationTargetShadeAlpha(
    AnimationInstance<WindowShadeAnimData>* out, IWindowMethods* win,
    uint32_t target, float duration, float from, int type);   // 0x007f8290
struct IV_s00b6_94a0;
void FUN_00b69b30(int handle, IV_s00b6_94a0* widget, int sel);   // 0x00b69b30
struct Animation_f0a1e0 {                          // an animation of one window, as the animator copies it
    void* mpVtbl;                                  // +0x00
    int   mField04;
    void* mpTargetVtbl;                            // +0x08
    EA::UTFWin::IWindow* mpWindow;                 // +0x0c
    char  mData[0x70];
    __forceinline Animation_f0a1e0(EA::UTFWin::IWindow* pWindow, uint32_t nTarget, float fStart, float fDuration, int nType)
    {
        SPUICreateWindowAnimationTargetShadeAlpha((AnimationInstance<WindowShadeAnimData>*)this, (IWindowMethods*)pWindow, nTarget, fStart, fDuration, nType);
    }
    ~Animation_f0a1e0() { mpVtbl = g_13f6400; mpTargetVtbl = g_13f63fc; if (mpWindow) mpWindow->Release(); }
};
struct Target_f0a1e0 {
    virtual void s00(), s04(), s08(), s0c(), s10(), s14(), s18(), s1c(), s20(), s24(), s28(), s2c(), s30(), s34(), s38(), s3c(), s40(), s44(), s48(), s4c(), s50(), s54(), s58(), s5c(), s60(), s64(), s68(), s6c(), s70(), s74(), s78(), s7c(), s80(), s84(), s88(), s8c(), s90(), s94(), s98(), s9c(), sa0(), sa4(), sa8(), sac(), sb0(), sb4();
    virtual int  Cast(uint32_t type);              // +0xb8
    virtual void AddRef();                         // +0xbc
    virtual void Release();                        // +0xc0
};
struct TargetRef_f0a1e0 {
    Target_f0a1e0* mpObject;
    __forceinline void Reset()
    {
        if (mpObject) {
            Target_f0a1e0* const pOld = mpObject;
            mpObject = 0;
            pOld->Release();
        }
    }
};
struct Panel_f0a1e0 {                              // 0x20 bytes, one progress panel
    cSPUILayout* mpLayout;                         // +0x00
    TargetRef_f0a1e0 mTarget;                      // +0x04
    float mfHideTime;                              // +0x08
    int   mnCounter;                               // +0x0c
    bool  mbActive;                                // +0x10
    int   mnDay;                                   // +0x14
    float mfHeight;                                // +0x18
    int   mnSelection;                             // +0x1c
};
struct HideTime_f0a1e0 { float mfValue; };         // what the table keeps for a target
struct Selection_f0a1e0 {
    TargetRef_f0a1e0 mTarget;
    int mnIndex;
};

static __forceinline bool IsMissionStarting_f0a1e0()
{
    const int nState = *(int*)((char*)SP::TribeRelationshipManager() + 0x2c);
    return nState == 1 || nState == 2;
}

// @ 0x00f0a1e0
void FUN_00f0a1e0(void* pTarget)
{
    const float fTime = SPUIHelpers::GetElapsedSeconds();
    for (int i = 0; i < 10; ++i) {
        Panel_f0a1e0& panel = ((Panel_f0a1e0*)g_pbEntries)[i];
        if (!panel.mTarget.mpObject)
            continue;
        EA::UTFWin::IWindow* const pWindow = (EA::UTFWin::IWindow*)panel.mpLayout->FindWindowByID(0x73926f8, true);
        const bool bOther = pTarget && panel.mTarget.mpObject != pTarget;
        if (pWindow->GetFlags() & 1) {
            if (fTime > panel.mfHideTime || bOther || !CanOpenProgressPanel((Wnd_s00f07c90*)panel.mTarget.mpObject) || IsMissionStarting_f0a1e0()) {
                TargetRef_f0a1e0& selected = ((Selection_f0a1e0*)g_pp7d88)->mTarget;
                if (panel.mTarget.mpObject == selected.mpObject) {
                    selected.Reset();
                    ((Selection_f0a1e0*)g_pp7d88)->mnIndex = 0;
                }
                pWindow->SetFlag(1, false);
                Animation_f0a1e0 animation(pWindow, 0, fTime, g_pbLag, 0);
                ((SPUIAnimator_s00f09d70*)&g_animator_s08c20)->AddAnimation(&animation, pWindow, 0x73cf0d8);
            }
        }
        if (!(pWindow->GetFlags() & 1) && !((SPUIAnimator_s00f09d70*)&g_animator_s08c20)->HasAnimation(pWindow, (unsigned)-1)) {
            float fDelay = g_pbFade;
            if (bOther && panel.mfHideTime > fTime)
                fDelay -= panel.mfHideTime - fTime;
            ((HideTime_f0a1e0*)((StyleHashTbl_s00f08c20*)&g_hash538)->FindOrInsertTextStyle((int*)&panel.mTarget))->mfValue = fDelay + fTime;
            const EA::RectT<float>& area = pWindow->GetPhysicalArea();
            pWindow->SetPhysicalSize(area.mRight - area.mLeft, panel.mfHeight);
            panel.mTarget.Reset();
            panel.mnSelection = 0;
        }
    }
    for (int i = 0; i < 10; ++i) {
        Panel_f0a1e0& panel = ((Panel_f0a1e0*)g_pbEntries)[i];
        if (panel.mTarget.mpObject) {
            void* const pWindow = panel.mpLayout->FindWindowByID(0x73926f8, true);
            const int nCounter = panel.mnCounter;
            FUN_00b69b30(panel.mTarget.mpObject ? panel.mTarget.mpObject->Cast(0x17f243b) : 0, (IV_s00b6_94a0*)pWindow, nCounter);
        }
    }
}

// ---- moved from slice s00f09d70 (scenario-tutorial UI, continued) ----
extern void FUN_00f07fd0_s00f09d70(void*, void*, char);   // 0x00f07fd0
struct GameTimeState_f0a440_s00f09d70 {
    char pad00[0x48];
    uint8_t mPauseFlags;   // +0x48, bit 0: paused
};
struct TriggerState_f0a440_s00f09d70 {
    char pad00[0x2c];
    int mState;            // +0x2c
};
struct ProgressTarget_f0a440_s00f09d70 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4(), vb8();
    virtual void AddRef();     // +0xbc
    virtual void Release();    // +0xc0
};
struct Avatar_f0a440_s00f09d70 {
    char pad00[0xc0];
    ProgressTarget_f0a440_s00f09d70 mTarget;   // +0xc0
};
struct ProgressRecord_f0a440_s00f09d70 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28();
    virtual char IsFinished();   // +0x2c
};
struct ProgressWindow_f0a440_s00f09d70 {
    virtual void v00(), v04(), v08(), v0c(), v10(), v14(), v18(), v1c(), v20(), v24(), v28(), v2c(), v30(), v34(), v38(), v3c(), v40(), v44(), v48(), v4c(), v50(), v54(), v58(), v5c(), v60(), v64(), v68(), v6c(), v70(), v74(), v78(), v7c(), v80(), v84(), v88(), v8c(), v90(), v94(), v98(), v9c(), va0(), va4(), va8(), vac(), vb0(), vb4();
    virtual ProgressRecord_f0a440_s00f09d70* Query(unsigned id);   // +0xb8
};
struct ProgressNode_f0a440_s00f09d70 {
    ProgressWindow_f0a440_s00f09d70* mpWindow;
    int mValue;
    ProgressNode_f0a440_s00f09d70* mpNext;
};
struct ProgressIter_f0a440_s00f09d70 {
    ProgressNode_f0a440_s00f09d70* mpNode;
    ProgressNode_f0a440_s00f09d70** mpBucket;
    ProgressIter_f0a440_s00f09d70(ProgressNode_f0a440_s00f09d70* node, ProgressNode_f0a440_s00f09d70** bucket) : mpNode(node), mpBucket(bucket) {}
    ProgressIter_f0a440_s00f09d70(const ProgressIter_f0a440_s00f09d70& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    explicit ProgressIter_f0a440_s00f09d70(ProgressNode_f0a440_s00f09d70** bucket) : mpNode(*bucket), mpBucket(bucket) {}
    void increment_bucket() { ++mpBucket; while (*mpBucket == 0) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (mpNode == 0) mpNode = *++mpBucket; }
};
struct ProgressTbl_f0a440_s00f09d70 {
    int pad00;
    ProgressNode_f0a440_s00f09d70** mpBucketArray;
    int mnBucketCount;
    __declspec(noinline) ProgressIter_f0a440_s00f09d70 begin() {
        ProgressIter_f0a440_s00f09d70 i(mpBucketArray);
        if (!i.mpNode) i.increment_bucket();
        return i;
    }
    ProgressIter_f0a440_s00f09d70 erase(ProgressIter_f0a440_s00f09d70 position);
    ProgressNode_f0a440_s00f09d70* end_node() { return mpBucketArray[mnBucketCount]; }
};
extern "C" ProgressTbl_f0a440_s00f09d70 g_15ad538_s00f09d70;            // 0x015ad538

// @ 0x00f0a440
void FUN_00f0a440_s00f09d70()
{
    if ((((GameTimeState_f0a440_s00f09d70*)SP::GameTimeManager())->mPauseFlags & 1) != 0)
        return;
    Avatar_f0a440_s00f09d70* avatar = (Avatar_f0a440_s00f09d70*)::SP::NounManager()->GetAvatar();
    if (avatar == 0)
        return;
    ProgressTarget_f0a440_s00f09d70* target = &avatar->mTarget;
    if (!target)
        return;
    target->AddRef();
    int state = ((TriggerState_f0a440_s00f09d70*)SP::TribeRelationshipManager())->mState;
    bool busy = state == 1 || state == 2;
    if (busy) {
        target->Release();
        return;
    }
    void* wnd = 0;
    void* obj;
    char found = (char)FUN_00f09fc0(target, (float*)(void*)&wnd, &obj);
    if (wnd)
        FUN_00f07fd0_s00f09d70(wnd, obj, found);
    FUN_00f0a1e0(wnd);
    ProgressIter_f0a440_s00f09d70 it = g_15ad538_s00f09d70.begin();
    while (it.mpNode != g_15ad538_s00f09d70.end_node()) {
        ProgressWindow_f0a440_s00f09d70* window = it.mpNode->mpWindow;
        ProgressRecord_f0a440_s00f09d70* record = window ? (ProgressRecord_f0a440_s00f09d70*)window->Query(0x17f243b) : 0;
        if (record->IsFinished() == 1)
            it = g_15ad538_s00f09d70.erase(it);
        else
            it.increment();
    }
    ((SPUIAnimator_s00f09d70*)g_16c7f30_s00f09d70)->Update();
    target->Release();
}

extern char FUN_00f0a640_s00f09d70(int);           // 0x00f0a640
extern int  FUN_00f084b0(int, int);                // 0x00f084b0
struct CGameDataFns { int __thiscall GetRec(); };  // 0x00b18530
struct GameData78_f0a5a0 { char pad[0xb8]; int mFieldB8; };
inline GameData78_f0a5a0* GD78_f0a5a0() { return (GameData78_f0a5a0*)*(char**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x78); }

// @ 0x00f0a5a0
int FUN_00f0a5a0(int param_1)
{
    int gd = ((CGameDataFns*)param_1)->GetRec();
    int* slot = ((HashTbl_s00f09d70*)0x015ad558)->TaskGroupLookup((int*)(param_1 + 0x1c));
    int* p = slot + 1;
    if (*p == -1)
        return -1;
    if (*p != 0) {
        if (*p / 1000 - 1 < GD78_f0a5a0()->mFieldB8)
            CoerceCounter((RecDB_s00f07c90 *)gd, p);
        int v = *p;
        while (v != -1 && !FUN_00f084b0(gd, v)) {
            UpdateScenarioState((void *)gd, p);
            v = *p;
        }
        return *p;
    }
    NextValidCounter((void *)gd, p);
    return *p;
}

struct Mgr18_f0a690_s00f09d70 { bool SetKind(void* p); };          // 0x00f1b360

// @ 0x00f0a690
bool FUN_00f0a690_s00f09d70(void* p)
{
    if (((Mgr18_f0a690_s00f09d70*)GD78_s00f09d70())->SetKind(p))
        return true;
    return (bool)FUN_00f0a640_s00f09d70((int)p);
}

struct TutWnd_f0a6c0_s00f09d70 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual TutWnd_f0a6c0_s00f09d70* Cast(uint32_t typeId);              // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9c();
    virtual void va0(); virtual void va4(); virtual void va8(); virtual void vac();
    virtual void vb0(); virtual void vb4(); virtual void vb8();
    virtual void AddRef();                                               // +0xbc
    virtual void Release();                                              // +0xc0
};
struct TutSel_f0a6c0_s00f09d70 { TutWnd_f0a6c0_s00f09d70* mpWnd; int mIndex; };
static inline void AssignWnd_f0a6c0_s00f09d70(TutWnd_f0a6c0_s00f09d70*& dst, TutWnd_f0a6c0_s00f09d70* p)
{
    TutWnd_f0a6c0_s00f09d70* old = dst;
    if (p != old) {
        if (p) p->AddRef();
        dst = p;
        if (old) old->Release();
    }
}

// @ 0x00f0a6c0
void FUN_00f0a6c0_s00f09d70(int* obj)
{
    AssignWnd_f0a6c0_s00f09d70(((TutSel_f0a6c0_s00f09d70*)g_pp7d88)->mpWnd,
                                obj ? ((TutWnd_f0a6c0_s00f09d70*)obj)->Cast(0x1186577) : 0);
    ((TutSel_f0a6c0_s00f09d70*)g_pp7d88)->mIndex = FUN_00f0a5a0((int)obj);
    int gd = ((CGameDataFns_s00f09d70*)obj)->GetRec();
    int* e = g_15ad558_s00f09d70.TaskGroupLookup(obj + 7);
    *e = e[1];
    NextValidCounter((void *)gd, e + 1);
}

extern const float g_148ba04_s00f09d70;                                  // native maximum range
struct cCreatureAnimal_s00f09d70 {
    unsigned int PlayAnimation(unsigned __int64 flags, float range, int, int, int, int); // 0x00c03190
};
struct PB {
    bool __thiscall FUN_00f1a070(void* p);   // 0x00f1a070
    bool __thiscall SetKind(void* p);   // 0x00f1b360
    bool Handle(int);                   // 0x00f1dd90
    char __thiscall TryAdd(void *p);   // 0x00f1b2f0
};

// @ 0x00f0a750
void FUN_00f0a750_s00f09d70(void* p)
{
    if (!((PB*)GD78_s00f09d70())->FUN_00f1a070(p)) {
        cCreatureAnimal_s00f09d70* avatar = (cCreatureAnimal_s00f09d70*)::SP::NounManager()->GetAvatar();
        void* stimulus = (void *)(avatar->PlayAnimation(0x4000000000000ui64, g_148ba04_s00f09d70, 10, 0, (int)p, 0));
        *(int*)((char*)stimulus + 0x10) = 0x100;
        return;
    }
    if (((PB*)GD78_s00f09d70())->SetKind(p))
        ((PB*)GD78_s00f09d70())->TryAdd(p);
    else if (FUN_00f0a640_s00f09d70((int)p))
        FUN_00f0a6c0_s00f09d70((int*)p);
}

struct ObjC {
    char raw[0x14];
    ObjC* Assign(const ObjC* other); // 0x006b5430
    ObjC* Assign(int value);                             // 0x00f28c10
    char fn263b0(const ObjC* other);                     // 0x00f263b0
    ObjC* fn28c10(short* p);                             // 0x00f28c10
    void Destroy();                                                          // 0x00f280f0
};
struct WStr12_f0a7e0_s00f09d70 {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity;
    WStr12_f0a7e0_s00f09d70* Assign(const wchar_t* first, const wchar_t* last); // 0x00423650
};
struct Rec44_f0a7e0_s00f09d70 {
    int id;
    ObjC str4;
    WStr12_f0a7e0_s00f09d70 w18;
    int f24, f28, f2c;
    WStr12_f0a7e0_s00f09d70 w30;
    int f3c;
    int f40;
    Rec44_f0a7e0_s00f09d70* init();                                          // 0x00f28b30
};
struct TutRow_f0a7e0_s00f09d70 { void* win; int index; int id; int f40; };
struct TutTable_f0a7e0_s00f09d70 { char pad00[0x10]; TutRow_f0a7e0_s00f09d70 rows[5]; };

// @ 0x00f0a7e0
bool FUN_00f0a7e0(int a, int b)
{
    for (int i = 0; i < 5; ++i) {
        TutRow_f0a7e0_s00f09d70* row = &((TutTable_f0a7e0_s00f09d70*)reinterpret_cast<char*&>(g_pActiveUIState))->rows[i];
        int* base = (int*)GetDayList(a, b);
        Rec44_f0a7e0_s00f09d70* e = (Rec44_f0a7e0_s00f09d70*)(*base + row->index * 0x44);
        Rec44_f0a7e0_s00f09d70 tmp;
        tmp.init();
        tmp.id = row->id;
        tmp.f40 = row->f40;
        int* w = (int*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)row->win + 0xf0))(row->win, 0xcefa1100, 1);
        int val = (*(int(__thiscall**)(void*))((char*)*(void**)w + 0x3c))(w);
        tmp.str4.Assign(val);
        if (tmp.f40 != e->f40 || tmp.id != e->id || !tmp.str4.fn263b0(&e->str4)) {
            tmp.str4.Destroy();
            return 1;
        }
        tmp.str4.Destroy();
    }
    return 0;
}

// @ 0x00f0a8b0
bool FUN_00f0a8b0(void* p)
{
    struct Elem4e0_f0a8b0 { char pad[0x4e0]; };
    struct Vec70_f0a8b0 {
        Elem4e0_f0a8b0* mpBegin; Elem4e0_f0a8b0* mpEnd;
        int size() const { return (int)(mpEnd - mpBegin); }
    };
    struct Mgr70_f0a8b0 { char pad0[0x20]; uint8_t mFlag; char pad1[0x4f]; Vec70_f0a8b0 mVec; };
    if (((Mgr70_f0a8b0*)SMgr_s00f09d70())->mFlag != 0) {
        for (int i = 0; i < ((Mgr70_f0a8b0*)SMgr_s00f09d70())->mVec.size(); ++i) {
            if (FUN_00f0a7e0(i, (int)p))
                return true;
        }
    } else {
        int active = ((int)ScenarioTutorials_GetActive());
        if (FUN_00f0a7e0(active, (int)p))
            return true;
    }
    return false;
}

struct RowWide_f0a950_s00f09d70 { int mpBegin; int mpEnd; int m_08;
    RowWide_f0a950_s00f09d70& operator=(const RowWide_f0a950_s00f09d70& other) {
        if (&other != this)
            ((WStr12_f0a7e0_s00f09d70*)this)->Assign((const wchar_t*)other.mpBegin, (const wchar_t*)other.mpEnd);
        return *this;
    }
};
struct RowText_f0a950_s00f09d70 {
    int m_text[5];
    ObjC& Text() { return *(ObjC*)m_text; }
    RowWide_f0a950_s00f09d70 m_title;
    int m_pad20[1];
    int m_24;
    int m_28;
    RowWide_f0a950_s00f09d70 m_body;
    int m_pad38[1];
    ~RowText_f0a950_s00f09d70() { Text().Destroy(); }
    RowText_f0a950_s00f09d70& operator=(const RowText_f0a950_s00f09d70& other) {
        Text().Assign((ObjC*)other.m_text);
        m_title = other.m_title;
        m_24 = other.m_24;
        m_28 = other.m_28;
        m_body = other.m_body;
        return *this;
    }
};
struct RowRecord_f0a950_s00f09d70 {
    int m_id;
    RowText_f0a950_s00f09d70 m_text;
    int m_40;
    RowRecord_f0a950_s00f09d70() { ((Rec44_f0a7e0_s00f09d70*)this)->init(); }
    RowRecord_f0a950_s00f09d70& operator=(const RowRecord_f0a950_s00f09d70& other) {
        m_id = other.m_id; m_text = other.m_text; m_40 = other.m_40; return *this;
    }
};
struct RowRecords_f0a950_s00f09d70 { RowRecord_f0a950_s00f09d70* m_begin; RowRecord_f0a950_s00f09d70* m_end; };

// @ 0x00f0a950
void FUN_00f0a950(int scenario, int which)
{
    char* const act = SMgr_s00f09d70()->mBegin + scenario * 0x4e0;
    RowRecords_f0a950_s00f09d70* records;
    switch (which) {
    case 1:  records = (RowRecords_f0a950_s00f09d70*)(act + 0x170); break;
    case 2:  records = (RowRecords_f0a950_s00f09d70*)(act + 4); break;
    case 3:  records = (RowRecords_f0a950_s00f09d70*)(*(char**)(reinterpret_cast<char*&>(g_pActiveUIState) + 8) + 0x18); break;
    default: records = 0; break;
    }
    for (int i = 0; i < 5; ++i) {
        TutRow_f0a7e0_s00f09d70& row = ((TutTable_f0a7e0_s00f09d70*)reinterpret_cast<char*&>(g_pActiveUIState))->rows[i];
        RowRecord_f0a950_s00f09d70 record;
        record.m_id = row.id;
        record.m_40 = row.f40;
        int* const field = (int*)(*(int(__thiscall**)(void*, int, int))((char*)*(void**)row.win + 0xf0))(row.win, 0xcefa1100, 1);
        record.m_text.Text().Assign((*(int(__thiscall**)(void*))((char*)*(void**)field + 0x3c))(field));
        records->m_begin[row.index] = record;
    }
}

struct TutorialMgr_f0aa80_s00f09d70 {
    void __thiscall FUN_00f45970();   // 0x00f45970
    void __thiscall FUN_00f45a80();   // 0x00f45a80
};
inline TutorialMgr_f0aa80_s00f09d70* TMgr_s00f09d70() { return (TutorialMgr_f0aa80_s00f09d70*)*(void**)(reinterpret_cast<char*&>(gpGlobalUI) + 0x74); }

struct TutorialGroupRow { char m_data[0x4e0]; };
struct TutorialGroupRows {
    TutorialGroupRow* mpBegin; TutorialGroupRow* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct TutorialGroupData {
    char m_pad00[0x70];
    TutorialGroupRows mGroups;                              // +0x70
};
struct ActiveUIStateView {
    int m_00;
    TutorialGroupData* mpData;                              // +0x04
    int m_08;
    int mPage;                                              // +0x0c
};
static inline ActiveUIStateView*& ActiveState() { return (ActiveUIStateView*&)g_pActiveUIState; }

// @ 0x00f0aa80
void ClearTextSlotSelection()
{
    if (!FUN_00f0a8b0((void*)ActiveState()->mPage))
        return;
    TMgr_s00f09d70()->FUN_00f45970();
    if (SMgr_s00f09d70()->mFlag != 0) {
        for (int i = 0; i < ActiveState()->mpData->mGroups.size(); ++i)
            FUN_00f0a950(i, ActiveState()->mPage);
    } else {
        const int active = (int)ScenarioTutorials_GetActive();
        FUN_00f0a950(active, ActiveState()->mPage);
    }
    TMgr_s00f09d70()->FUN_00f45a80();
}

// ---- moved from slice s00f0ab50 (byte-exact lift) ----
struct il2c_vc0 { virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(); virtual int s7(); };
struct il2c_vc1 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39();
    virtual void s40(), s41(), s42(), s43(), s44(), s45(), s46(), s47(), s48(), s49();
    virtual void s50(), s51(), s52(), s53(), s54(), s55(), s56(), s57(), s58(), s59();
    virtual int s60(int, int);
};
struct il2c_vc2 { virtual void s0(), s1(), s2(); virtual int s3(int); };
struct il2c_vc3 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(int, int);
};
struct il2c_vc4 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30(), s31(), s32(), s33(), s34(), s35(), s36(), s37(), s38(), s39();
    virtual void s40(), s41(), s42(), s43(), s44(), s45(), s46(), s47(), s48(), s49();
    virtual void s50(), s51(), s52(), s53(), s54(), s55(), s56(), s57(), s58(), s59();
    virtual int s60(int, int);
};
struct il2c_vc5 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18();
    virtual void s19(int, int);
};
struct il2c_vc6 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_vc7 {
    virtual void s0(), s1(), s2(), s3(), s4(), s5(), s6(), s7(), s8(), s9();
    virtual void s10(), s11(), s12(), s13(), s14(), s15(), s16(), s17(), s18(), s19();
    virtual void s20(), s21(), s22(), s23(), s24(), s25(), s26(), s27(), s28(), s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct C_00f0aa80 { void FUN_00f0aa80(); };

// @ 0x00f0ab50
extern "C" void __cdecl FUN_00f0ab50(int a4)
{
    int t1000;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1013;
    int t1014;
    int t1015;
    int t1018;
    int t1021;
    int t1023;
    int t1027;
    int t1029;
    int t1034;
    int t1037;
    int t1040;
    int t1041;
    int t1044;
    int t1046;
    int t1051;
    int t1052;
    int t1055;
    int t1057;
    int t1062;
    int t1063;
    int t1066;
    int t1068;
    int t1073;
    t1000 = (int)((int)(a4));
    t1006 = (int)((il2c_vc0*)(t1000))->s7();
    t1007 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    t1008 = (int)(*(int*)((char*)(t1007) + 112));
    t1009 = (int)(t1006 + (int)(-121818080));
    *(int*)((char*)(t1008) + 12) = (int)(t1009);
    ((C_00f0aa80*)(t1007))->FUN_00f0aa80();
    t1013 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    t1014 = (int)(*(int*)((char*)(t1013) + 112));
    t1015 = (int)(*(int*)((char*)(t1014)));
    t1018 = (int)(t1015);
    t1021 = (int)((il2c_vc1*)(t1018))->s60((int)((int)121814480), (int)((int)0));
    if (t1021 != (int)0) {
        t1023 = (int)(t1021);
        t1027 = (int)((il2c_vc2*)(t1023))->s3((int)((int)(-1898807686)));
        if (t1027 != (int)0) {
            t1029 = (int)(t1027);
            ((il2c_vc3*)(t1029))->s10((int)((int)4), (int)((int)0));
        }
    }
    t1034 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    *(int*)((char*)(t1034) + 116) = (int)((int)0);
    t1037 = (int)(t1015);
    t1040 = (int)((il2c_vc4*)(t1037))->s60((int)((int)(-822472448)), (int)((int)0));
    t1041 = (int)(t1040);
    t1044 = (int)SP::WindowManager();
    t1046 = (int)(t1044);
    ((il2c_vc5*)(t1046))->s19((int)((int)0), (int)(t1041));
    t1051 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    t1052 = (int)(*(int*)((char*)(t1051)));
    t1055 = (int)((cSPUILayout*)(t1052))->FindWindowByID((unsigned int)((int)390250073), (unsigned int)((int)1));
    t1057 = (int)(t1055);
    ((il2c_vc6*)(t1057))->s31((int)((int)1), (int)((int)0));
    t1062 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    t1063 = (int)(*(int*)((char*)(t1062)));
    t1066 = (int)((cSPUILayout*)(t1063))->FindWindowByID((unsigned int)((int)390250072), (unsigned int)((int)1));
    t1068 = (int)(t1066);
    ((il2c_vc7*)(t1068))->s31((int)((int)1), (int)((int)0));
    t1073 = (int)((int)(*(int*)((unsigned char*)&g_pActiveUIState)));
    *(int*)((char*)(t1073) + 112) = (int)((int)0);
    return;
}

// ---- moved from slice s00f0ac40 (nonmatching: collect avatar's tribe objects) ----
typedef unsigned int uint_s00f0ac40;
struct IWin_s00f0ac40 {
    virtual void pad0(), pad1(), pad2();
    virtual IWin_s00f0ac40* QueryInterface(uint_s00f0ac40 id);
    virtual IWin_s00f0ac40* GetParent();
    virtual void pad5(), pad6(), pad7(), pad8(), pad9();
    virtual void SetState(int a, int b);
    virtual void* Query(float Method, void* out, int a, int b, int c);
    virtual void pad12(); virtual float* GetArea(); virtual void pad14(), pad15(), pad16(), pad17(), pad18(), pad19(), pad20(), pad21(), pad22();
    virtual void SetFlags(int v); virtual void SetText(const void* s, int b); virtual void SetPos(float x, float y); virtual void SetFontStyle(int v);
    virtual void pad27(), pad28(), pad29(), pad30();
    virtual void SetVisible(int a, int b); virtual void SetImage(const void* p);
    virtual void pad33(), pad34(), pad35(), pad36(), pad37(), pad38(), pad39(), pad40(), pad41(), pad42(), pad43(), pad44(), pad45(), pad46();
    virtual void AddRef(); virtual void Release();
    virtual void pad49(), pad50(), pad51(), pad52(), pad53(), pad54(), pad55(), pad56(), pad57(), pad58(), pad59();
    virtual IWin_s00f0ac40* FindChild(uint_s00f0ac40 id, int recurse);
};
struct Avatar_s00f0ac40;
struct NounMgr_s00f0ac40 { Avatar_s00f0ac40* GetAvatar(); };
extern NounMgr_s00f0ac40* NounManager_s00f0ac40();
struct ObjMgr_s00f0ac40 {
    virtual void p0(), p1(), p2(), p3(), p4(), p5(), p6(), p7(), p8(), p9();
    virtual void p10(), p11(), p12(), p13(), p14(), p15(), p16(), p17();
    virtual void Add(void* q);
};
struct Obj_s00f0ac40 : IWin_s00f0ac40 { uint_s00f0ac40 GameData(); };
struct Sys78_s00f0ac40 {
    char pad[0xb8];
    uint_s00f0ac40 cookie;
    char** GetRecs();
    uint_s00f0ac40 Count();
    char IsSkipped(uint_s00f0ac40 i);
};
struct Mgr74_s00f0ac40 { char Validate(Obj_s00f0ac40* o, void* key, uint_s00f0ac40 cookie, void* rec); };
struct Global7aa4_s00f0ac40 { char pad[0x74]; Mgr74_s00f0ac40* mgr74; Sys78_s00f0ac40* sys78; };
extern uint_s00f0ac40* __fastcall FUN_006c0200_s00f0ac40(IWin_s00f0ac40* q);
extern "C" void FUN_00cd0550_s00f0ac40(void* vec, void** pos, void** val);
extern "C" void FUN_00f09cf0_s00f0ac40(void** b, void** e, char flag);
struct HNode_s00f0ac40 { uint_s00f0ac40 key; HNode_s00f0ac40* next; };
struct UIntSet_s00f0ac40 {
    HNode_s00f0ac40** buckets; uint_s00f0ac40 nBuckets; uint_s00f0ac40 nElem; float load; float growth; uint_s00f0ac40 nextResize;
    bool contains(uint_s00f0ac40 key) const {
        HNode_s00f0ac40* n = buckets[key % nBuckets];
        while (n) {
            if (key == n->key) return true;
            n = n->next;
        }
        return false;
    }
    void DoFreeNodes(HNode_s00f0ac40** b, uint_s00f0ac40 n);
};
struct PtrVec_s00f0ac40 { void** mpBegin; void** mpEnd; void** mpCap; uint_s00f0ac40 pad; void* buf[50]; };
struct PtrVec16_s00f0ac40 { void** mpBegin; void** mpEnd; void** mpCap; void* buf[16]; };

// @ 0x00f0ac40
void CollectTribeObjects_s00f0ac40()
{
    UIntSet_s00f0ac40 seen;
    seen.buckets = (HNode_s00f0ac40**)((HNode_s00f0ac40**)::eastl::gpEmptyBucketArray);
    seen.nBuckets = 1;
    seen.nElem = 0;
    seen.load = 1.0f;
    seen.growth = 2.0f;
    seen.nextResize = 0;

    Avatar_s00f0ac40* av = NounManager_s00f0ac40()->GetAvatar();
    Obj_s00f0ac40* avObj = av ? (Obj_s00f0ac40*)((char*)av + 0xc0) : 0;
    if (avObj)
        avObj->AddRef();

    PtrVec_s00f0ac40 held;
    held.mpBegin = held.buf;
    held.mpEnd = held.buf;
    held.mpCap = held.buf + 50;
    held.pad = 0;
    ObjMgr_s00f0ac40* mgr = (ObjMgr_s00f0ac40 *)SP::GameViewManager();
    mgr->Add(avObj->Query(30.0f, &held, 0, 0, 0));

    Sys78_s00f0ac40* sys = reinterpret_cast<Global7aa4_s00f0ac40*&>(gpGlobalUI)->sys78;
    uint_s00f0ac40 cookie = sys->cookie;
    char** recs = sys->GetRecs();
    uint_s00f0ac40 count = sys->Count();

    PtrVec16_s00f0ac40 sel;
    sel.mpBegin = sel.buf;
    sel.mpEnd = sel.buf;
    sel.mpCap = sel.buf + 16;
    void** selBuf = sel.buf;
    uint_s00f0ac40 off = 0;
    for (uint_s00f0ac40 i = 0; i < count; i++, off += 0x1ac) {
        char* rec = *recs + off;
        if (!sys->IsSkipped(i) && rec[0x34] != 0) {
            void* p = *recs + off;
            if (sel.mpEnd < sel.mpCap) {
                void** s = sel.mpEnd++;
                if (s)
                    *s = p;
            } else {
                FUN_00cd0550_s00f0ac40(&sel.mpBegin, sel.mpEnd, &p);
            }
        }
    }
    FUN_00f09cf0_s00f0ac40(sel.mpBegin, sel.mpEnd, 0);
    uint_s00f0ac40 nSel = (uint_s00f0ac40)(sel.mpEnd - sel.mpBegin);

    for (uint_s00f0ac40 j = 0; j < nSel; j++) {
        char* rec = (char*)sel.mpBegin[j];
        int ids[2];
        ids[0] = *(int*)(rec + 0x28);
        ids[1] = *(int*)(rec + 0x2c);
        for (uint_s00f0ac40 k = 0; k < 2; k++) {
            int id = ids[k];
            if (id == -1)
                continue;
            Mgr74_s00f0ac40* m74 = reinterpret_cast<Global7aa4_s00f0ac40*&>(gpGlobalUI)->mgr74;
            Obj_s00f0ac40* o = (Obj_s00f0ac40 *)(FindWindow(4));
            if (o != 0) {
                uint_s00f0ac40* q = FUN_006c0200_s00f0ac40(o->QueryInterface(0x17f243b));
                if (q && *q == (uint_s00f0ac40)id && o->GameData() != 0 &&
                    m74->Validate(o, rec + 0x24, cookie, rec)) {
                } else {
                    o = 0;
                }
            }
            if (o) {
                uint_s00f0ac40 key = o->GameData();
                if (!seen.contains(key))
                    TaskHudAction((int)o, (int)rec, (unsigned int)&seen, 1);
            }
            Obj_s00f0ac40* r = (Obj_s00f0ac40 *)(FindBestEntry((Rec_s00f07c90 *)rec, ids[k], (void *)cookie, &held, avObj));
            if (r && r != o) {
                uint_s00f0ac40 key = r->GameData();
                if (!seen.contains(key))
                    TaskHudAction((int)r, (int)rec, (unsigned int)&seen, 0);
            }
        }
    }

    if (sel.mpBegin && sel.mpBegin != selBuf)
        operator delete[](sel.mpBegin);
    for (void** p = held.mpBegin; p < held.mpEnd; ++p) {
        if (*p)
            ((Obj_s00f0ac40*)*p)->Release();
    }
    if (held.mpBegin && ((int*)held.mpBegin)[-1])
        operator delete[](held.mpBegin);
    avObj->Release();
    seen.DoFreeNodes(seen.buckets, seen.nBuckets);
    seen.nextResize = 0;
    if (seen.nBuckets > 1)
        operator delete[](seen.buckets);
}

// ---- moved from slice s00f0ac40 (Simulator/creator UI list helpers) ----
struct LocText {
    uint_s00f0ac40 pad[15];
    void Dtor(); void CopyCtor(const LocText* src); int Name(); int Flags(); int fn26360();
};
struct Rec_s00f0ac40 { int kind; LocText sub; int icon; Rec_s00f0ac40* Ctor(); };
struct RecVec_s00f0ac40 {
    Rec_s00f0ac40* mpBegin; Rec_s00f0ac40* mpEnd; Rec_s00f0ac40* mpCap;
    Rec_s00f0ac40* erase(Rec_s00f0ac40* first, Rec_s00f0ac40* last);
    void insert_n(Rec_s00f0ac40* pos, uint_s00f0ac40 n, const Rec_s00f0ac40& val);
    void resize5(uint_s00f0ac40 n);
};
struct Ctx_s00f0ac40 { uint_s00f0ac40 pad0[0x1c]; char* recBegin; char* recEnd; char Check(); };
struct Entry_s00f0ac40 { IWin_s00f0ac40* win; int idx; int savedA; int savedB; };
struct Tool_s00f0ac40 { IWin_s00f0ac40* panel; int state; int a; int b; };
struct UIState_s00f0ac40 {
    void* layout; Ctx_s00f0ac40* ctx; char* owner; int mode;
    Entry_s00f0ac40 entries[5]; uint_s00f0ac40 pad[8]; Tool_s00f0ac40* tool;
};
void ClearTextSlotSelection();
extern "C" void* SPUIHelpers_SetButtonState_s00f0ac40(IWin_s00f0ac40* w, int b);
extern "C" void SPUIHelpers_SetImageIcon_s00f0ac40(IWin_s00f0ac40* w, void* img, int b);
struct WinMgr_s00f0ac40 {
    virtual void p0(), p1(), p2(), p3(), p4(), p5(), p6(), p7(), p8(), p9(), p10(), p11(), p12(), p13(), p14(), p15(), p16(), p17();
    virtual IWin_s00f0ac40* GetWindowList(int a);
    virtual void SetWindowList(int a, void* w);
};
static __forceinline WinMgr_s00f0ac40* WindowManagerOps() { return (WinMgr_s00f0ac40*)::SP::WindowManager(); }
static const char kEastlFile_s00f0ac40[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

// @ 0x00f0b0e0
Rec_s00f0ac40* RecVec_s00f0ac40::erase(Rec_s00f0ac40* first, Rec_s00f0ac40* last)
{
    struct Destroy { static void Range(Rec_s00f0ac40* p, Rec_s00f0ac40* end) { for (; p < end; ++p) p->sub.Dtor(); } };
    Rec_s00f0ac40* src = last;
    Rec_s00f0ac40* e = mpEnd;
    Rec_s00f0ac40* dst = (Rec_s00f0ac40 *)(CopyAssignD((TypeD *)src, (TypeD *)e, (TypeD *)first));
    Destroy::Range(dst, mpEnd);
    mpEnd -= (last - first);
    return first;
}

struct CStr { char m[0x3c]; CStr(const CStr& o); ~CStr(); };
struct InsertRec_s00f0ac40 { int mKind; CStr mSub; int mIcon; InsertRec_s00f0ac40(const InsertRec_s00f0ac40& o) : mKind(o.mKind), mSub(o.mSub), mIcon(o.mIcon) {} };
struct InsertRecVec_s00f0ac40 { InsertRec_s00f0ac40 *mpBegin, *mpEnd, *mpCapacity; };
struct InsertIterRec_s00f0ac40 { InsertRec_s00f0ac40* mpCurrent; InsertIterRec_s00f0ac40() : mpCurrent(0) {} };
struct InsertTagRec_s00f0ac40 {};
InsertIterRec_s00f0ac40 InsertUninitCopy_s00f0ac40(const InsertRec_s00f0ac40* first, const InsertRec_s00f0ac40* last, InsertRec_s00f0ac40* dest, InsertTagRec_s00f0ac40);
void InsertUninitFillN_s00f0ac40(InsertRec_s00f0ac40* dest, unsigned n, const InsertRec_s00f0ac40* value, InsertTagRec_s00f0ac40);
void InsertFill_s00f0ac40(InsertRec_s00f0ac40* first, InsertRec_s00f0ac40* last, const InsertRec_s00f0ac40* value);
InsertRec_s00f0ac40* InsertUninitMove_s00f0ac40(InsertRec_s00f0ac40* first, InsertRec_s00f0ac40* last, InsertRec_s00f0ac40* dest);
void InsertDestroyMoved_s00f0ac40(InsertRec_s00f0ac40* first, InsertRec_s00f0ac40* last, InsertRec_s00f0ac40* dest);
static __forceinline InsertRec_s00f0ac40* UninitCopyTail_s00f0ac40(InsertRec_s00f0ac40* first, InsertRec_s00f0ac40* last, InsertRec_s00f0ac40* dest) {
    InsertTagRec_s00f0ac40 tag;
    const InsertIterRec_s00f0ac40 i(InsertUninitCopy_s00f0ac40(first, last, dest, tag));
    return i.mpCurrent;
}
static __forceinline void UninitFillTail_s00f0ac40(InsertRec_s00f0ac40* dest, unsigned n, const InsertRec_s00f0ac40* value) {
    InsertTagRec_s00f0ac40 tag;
    InsertUninitFillN_s00f0ac40(dest, n, value, tag);
}
static __forceinline InsertRec_s00f0ac40* UninitMoveTail_s00f0ac40(InsertRec_s00f0ac40* first, InsertRec_s00f0ac40* last, InsertRec_s00f0ac40* dest) {
    InsertRec_s00f0ac40* const result = InsertUninitMove_s00f0ac40(first, last, dest);
    InsertDestroyMoved_s00f0ac40(first, last, dest);
    return result;
}
static __forceinline void InsertValuesRec_s00f0ac40(InsertRecVec_s00f0ac40* v, InsertRec_s00f0ac40* position, unsigned n, const InsertRec_s00f0ac40& value)
{
    if (n <= (unsigned)(v->mpCapacity - v->mpEnd)) {
        if (n > 0) {
            const InsertRec_s00f0ac40 temp = value;
            const unsigned nExtra = (unsigned)(v->mpEnd - position);
            InsertRec_s00f0ac40* const pEnd = v->mpEnd;
            if (n < nExtra) {
                UninitCopyTail_s00f0ac40(pEnd - n, pEnd, pEnd);
                v->mpEnd += n;
                CopyTaskRangeBack((char *)position, (char *)(pEnd - n), (char *)pEnd);
                InsertFill_s00f0ac40(position, position + n, &temp);
            } else {
                UninitFillTail_s00f0ac40(pEnd, n - nExtra, &temp);
                v->mpEnd += n - nExtra;
                UninitCopyTail_s00f0ac40(position, pEnd, v->mpEnd);
                v->mpEnd += nExtra;
                InsertFill_s00f0ac40(position, pEnd, &temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(v->mpEnd - v->mpBegin);
        const unsigned nGrowSize = nPrevSize > 0 ? nPrevSize * 2 : 1;
        const unsigned nNewSize = nGrowSize > nPrevSize + n ? nGrowSize : nPrevSize + n;
        InsertRec_s00f0ac40* const pNewData = nNewSize ? (InsertRec_s00f0ac40*)operator new[](nNewSize * sizeof(InsertRec_s00f0ac40), "Simulator", 0, 0, kEastlFile_s00f0ac40, 0xd1) : 0;
        InsertRec_s00f0ac40* pNewEnd = UninitMoveTail_s00f0ac40(v->mpBegin, position, pNewData);
        UninitFillTail_s00f0ac40(pNewEnd, n, &value);
        pNewEnd = UninitMoveTail_s00f0ac40(position, v->mpEnd, pNewEnd + n);
        if (v->mpBegin && ((const int*)v->mpBegin)[-1] != 0)
            operator delete[](v->mpBegin);
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00f0b150
void RecVec_s00f0ac40::insert_n(Rec_s00f0ac40* pos, uint_s00f0ac40 n, const Rec_s00f0ac40& val)
{
    InsertValuesRec_s00f0ac40((InsertRecVec_s00f0ac40*)this, (InsertRec_s00f0ac40*)pos, n, *(const InsertRec_s00f0ac40*)&val);
}

// @ 0x00f0b390
void RecVec_s00f0ac40::resize5(uint_s00f0ac40 n)
{
    uint_s00f0ac40 size = (uint_s00f0ac40)(mpEnd - mpBegin);
    if (n > size) {
        Rec_s00f0ac40 tmp;
        const Rec_s00f0ac40& val = *tmp.Ctor();
        insert_n(mpEnd, n - (uint_s00f0ac40)(mpEnd - mpBegin), val);
        tmp.sub.Dtor();
    } else {
        erase(mpBegin + n, mpEnd);
    }
}

// @ 0x00f0b420
Rec_s00f0ac40* GetSlotRecord(int index)
{
    RecVec_s00f0ac40* list = 0;
    int active = ((int)ScenarioTutorials_GetActive());
    UIState_s00f0ac40* g = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState);
    char* rec;
    Ctx_s00f0ac40* ctx = g->ctx;
    if (ctx == 0) rec = 0;
    else if ((int)((ctx->recEnd - ctx->recBegin) / 0x4e0) <= active) rec = 0;
    else { _ReadWriteBarrier(); rec = ctx->recBegin + active * 0x4e0; }
    switch (g->mode) {
    case 1: list = (RecVec_s00f0ac40*)(rec + 0x170); break;
    case 2: list = (RecVec_s00f0ac40*)(rec + 4); break;
    case 3: list = (RecVec_s00f0ac40*)(g->owner + 0x18); break;
    }
    if ((int)(list->mpEnd - list->mpBegin) <= index) list->resize5(5);
    return list->mpBegin + index;
}

static Entry_s00f0ac40* FindEntry_s00f0ac40(IWin_s00f0ac40* w)
{
    UIState_s00f0ac40* g = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState);
    for (int i = 0; i < 5; i++) {
        if (g->entries[i].win == w) return &g->entries[i];
    }
    return 0;
}

// @ 0x00f0b4d0
void ShowSlotEntry(IWin_s00f0ac40* w)
{
    Entry_s00f0ac40* e = FindEntry_s00f0ac40(w);
    Rec_s00f0ac40* r = GetSlotRecord(e->idx);
    e->savedA = r->kind; e->savedB = r->icon;
    w->SetFlags(-1);
    IWin_s00f0ac40* a = w->FindChild(0xcefa1100, 0);
    void* name = (void *)r->sub.Name();
    if (a) { IWin_s00f0ac40* b = a->QueryInterface(0xcf428691); if (b) { b->SetFontStyle(0xc0); b->SetText(name, 0); } }
    int k = r->kind;
    if (r->kind >= 0 && k <= 4) {
        IWin_s00f0ac40* c = w->FindChild((uint_s00f0ac40)(k * 0x10 - 0x3105edf0), 0);
        if (c) { IWin_s00f0ac40* d = c->QueryInterface(0x8ed27e7a); if (d) d->SetState(4, 1); }
        int i;
        for (i = 0; i < 4; i++) {
            IWin_s00f0ac40* t = w->FindChild(0x7da65e0 + i, 1);
            if (i == r->kind)
                t->SetVisible(1, 1);
            else
                t->SetVisible(1, 0);
        }
    }
    IWin_s00f0ac40* icon = w->FindChild(0x742bdd0, 0);
    if (r->icon >= 0 && r->kind <= 4) {
        IWin_s00f0ac40* lay = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0x1742be59, 1));
        int ic = r->icon; void* img;
        if (lay) { IWin_s00f0ac40* ch = lay->FindChild(ic + 0x742cbe0, 1); img = SPUIHelpers_SetButtonState_s00f0ac40(ch, 0); }
        else img = 0;
        SPUIHelpers_SetImageIcon_s00f0ac40(icon, img, 0);
    }
    if (reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->ctx->Check()) icon->SetVisible(1, 1); else icon->SetVisible(1, 0);
}

// @ 0x00f0b690
void HideSlotEntry(IWin_s00f0ac40* w)
{
    Entry_s00f0ac40* e = FindEntry_s00f0ac40(w);
    Rec_s00f0ac40* r = GetSlotRecord(e->idx);
    e->savedA = r->kind; e->savedB = r->icon;
    w->SetFlags(0x77ffffff); w->SetVisible(1, 1);
    IWin_s00f0ac40* a = w->FindChild(0xcefa1100, 0);
    if (a) { IWin_s00f0ac40* b = a->QueryInterface(0xcf428691); if (b) { b->SetFontStyle(0xc0); b->SetText(((char*)kEmptyString16), 0); } }
    for (int i = 0; i < 4; i++) {
        IWin_s00f0ac40* t = w->FindChild(0x7da65e0 + i, 1);
        if (i == r->kind)
            t->SetVisible(1, 1);
        else
            t->SetVisible(1, 0);
        IWin_s00f0ac40* c = w->FindChild((uint_s00f0ac40)(i * 0x10 - 0x3105edf0), 0);
        if (c) { IWin_s00f0ac40* d = c->QueryInterface(0x8ed27e7a); if (d) d->SetState(4, 1); d = c->QueryInterface(0x8ed27e7a); if (d) d->SetState(4, 0); }
    }
    int k = r->kind;
    IWin_s00f0ac40* c = w->FindChild((uint_s00f0ac40)(k * 0x10 - 0x3105edf0), 0);
    if (c) { IWin_s00f0ac40* d = c->QueryInterface(0x8ed27e7a); if (d) d->SetState(4, 1); }
    IWin_s00f0ac40* lay = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0x1742be59, 1));
    IWin_s00f0ac40* icon = w->FindChild(0x742bdd0, 0);
    int ic = r->icon; void* img;
    if (lay) { IWin_s00f0ac40* ch = lay->FindChild(ic + 0x742cbe0, 1); img = SPUIHelpers_SetButtonState_s00f0ac40(ch, 0); }
    else img = 0;
    SPUIHelpers_SetImageIcon_s00f0ac40(icon, img, 0);
    if (reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->ctx->Check()) icon->SetVisible(1, 1); else icon->SetVisible(1, 0);
}

// @ 0x00f0b8b0
__declspec(noinline) void RefreshSlotEntries()
{
    struct Tree { static bool Contains(IWin_s00f0ac40* p, IWin_s00f0ac40* w) { for (; p; p = p->GetParent()) { if (p == w) return true; } return false; } };
    if (reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState) == 0) return;
    IWin_s00f0ac40* list = WindowManagerOps()->GetWindowList(0);
    for (int i = 0; i < 5; i++) {
        Entry_s00f0ac40* e = &reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->entries[i];
        Rec_s00f0ac40* r = GetSlotRecord(e->idx);
        if (r->sub.Flags() > 0u || Tree::Contains(list, e->win)) ShowSlotEntry(e->win);
        else HideSlotEntry(e->win);
    }
}


// @ 0x00f0b940
void SetTextToolMode(int mode)
{
    IWin_s00f0ac40* w;
    switch (mode) {
    case 1: w = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0xcefa0000, 1)); break;
    case 2: w = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0xcefa0001, 1)); break;
    case 3: w = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0xcefa0002, 1)); break;
    default: w = 0; break;
    }
    if (w) { IWin_s00f0ac40* q = w->QueryInterface(0x8ed27e7a); if (q) q->SetState(4, 1); }
    UIState_s00f0ac40* g = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState);
    g->mode = mode;
    IWin_s00f0ac40* cur = 0;
    int i = 0;
    Entry_s00f0ac40* e = &g->entries[0];
    do { i++; if (e->idx == 0) { cur = g->entries[i - 1].win; break; } e++; } while (i < 5);
    IWin_s00f0ac40* x = cur->FindChild(0xcefa1100, 1);
    WindowManagerOps()->SetWindowList(0, x);
    RefreshSlotEntries();
}

struct ToolBoxes_s00f0ac40 { void FUN_0080d710(IWin_s00f0ac40* panel, int a, char b); };
struct ToolContext_s00f0ac40 { bool Check(); };

// @ 0x00f0ba10
void FinishTool()
{
    ((ToolBoxes_s00f0ac40*)::SP::RenderManager())->FUN_0080d710(reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool->panel, 0, 1);
    if (reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool->state == -1) {
        IWin_s00f0ac40* w = (IWin_s00f0ac40 *)(((cSPUILayout*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->layout)->FindWindowByID(0xceff0000, 1));
        IWin_s00f0ac40* x = w->FindChild(0xcefa1000, 0);
        float* area = x->GetArea();
        reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool->panel->SetPos(0.0f, (area[3] - area[1]) * 4.2f);
        Tool_s00f0ac40*& tool = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool;
        const bool c = ((ToolContext_s00f0ac40*)reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->ctx)->Check();
        tool->a = ((c ? -1 : 0) & -2) + 2;
        tool->b = 0; tool->state = 4; tool->panel->SetFlags(-1);
        IWin_s00f0ac40* y = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool->panel->FindChild(0xcefa1100, 1);
        y->SetImage(((const unsigned int*)kEmptyString16));
        ClearTextSlotSelection();
        WindowManagerOps()->SetWindowList(0, w);
        RefreshSlotEntries();
    } else {
        IWin_s00f0ac40* y = reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool->panel->FindChild(0xcefa1100, 1);
        reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool = 0;
        ClearTextSlotSelection();
        WindowManagerOps()->SetWindowList(0, y);
    }
    reinterpret_cast<UIState_s00f0ac40*&>(g_pActiveUIState)->tool = 0;
}

// ---- moved from slice s00f0bb90 (marker-text dialog) ----
typedef unsigned int uint32_t_s00f0bb90;
struct IWindowManager_s00f0bb90;
struct IWindow_s00f0bb90;
struct Vector2_s00f0bb90 { float x, y; };
struct IWindow_s00f0bb90 {
    virtual void v00(), v04(), v08();
    virtual IWindow_s00f0bb90* Cast(uint32_t_s00f0bb90 type);          // +0x0c
    virtual IWindow_s00f0bb90* GetParent() const;                      // +0x10
    virtual IWindowManager_s00f0bb90* GetWindowManager() const;        // +0x14
    virtual int v18() const;
    virtual int GetControlID() const;
    virtual uint32_t_s00f0bb90 GetCommandID() const;
    virtual uint32_t_s00f0bb90 GetCursorID() const;
    virtual void v28(int, int);
    virtual int v2C() const;
    virtual uint32_t_s00f0bb90 GetShadeColor() const;                  // +0x30
    virtual const float* GetArea() const;                              // +0x34
    virtual void v38();
    virtual int v3C();
    virtual uint32_t_s00f0bb90 GetTextFontID() const;
    virtual void v44();
    virtual int v48() const;
    virtual void v4C();
    virtual void v50(), v54(), v58();
    virtual void SetShadeColor(int color);                             // +0x5c
    virtual void v60();
    virtual void SetLocation(float fX, float fY);                      // +0x64
    virtual void v68(), v6C(), v70(), v74(), v78();
    virtual void SetFlag(int flag, int value);                         // +0x7c
    virtual void v80(int);
    virtual void v84();
    virtual void v88(), v8C(), v90(), v94(), v98(), v9C(), vA0(), vA4();
    virtual void vA8(), vAC(), vB0(), vB4(), vB8(), vBC();
    virtual Vector2_s00f0bb90 vC0(Vector2_s00f0bb90 v);                // +0xc0
    virtual void vC4(), vC8(), vCC(), vD0(), vD4(), vD8(), vDC(), vE0(), vE4(), vE8(), vEC();
    virtual IWindow_s00f0bb90* FindWindowByID(uint32_t_s00f0bb90 id, bool recursive); // +0xf0
    virtual void vF4(), vF8(), vFC(), v100(), v104();
};
struct IWindowManager_s00f0bb90 {
    virtual void v00(), v04(), v08(), v0C(), v10(), v14(), v18();
    virtual void v1C(), v20(), v24(), v28(), v2C(), v30(), v34(), v38(), v3C(), v40(), v44();
    virtual IWindow_s00f0bb90* GetMainWindowIndex(int index);          // +0x48
    virtual void v4C(int, IWindow_s00f0bb90*);                          // +0x4c
    virtual void v50();
};
static __forceinline IWindowManager_s00f0bb90* WindowManagerOps2() { return (IWindowManager_s00f0bb90*)::SP::WindowManager(); }
struct IUISystem_s00f0bb90 {
    virtual void v00(), v04(), v08(), v0C(), v10(), v14(), v18(), v1C();
    virtual int v20();                                                 // +0x20
    virtual void v24(), v28(), v2C(), v30(), v34();
    virtual void v38(int);                                             // +0x38
    virtual void v3C();
    virtual void v40(int, int);                                        // +0x40
    virtual void v44(), v48(), v4C(), v50(), v54();
    virtual void v58();                                                // +0x58
};
struct IMessageServer_s00f0bb90 {
    virtual void v00(), v04(), v08(), v0C(), v10();
    virtual void v14(int, int, int);                                   // +0x14
};
struct cScenarioTutorialsChecklistUI_s00f0bb90 { void ToggleHint(int, int); };
struct cSomeManager_s00f0bb90 { int GetValue(int id); };
struct cGlobalUIManager_s00f0bb90 {
    char pad74[0x74];
    cSomeManager_s00f0bb90* mpManager74;                                // +0x74
    char pad_74_d4[0xd4 - 0x78];
    cScenarioTutorialsChecklistUI_s00f0bb90* mpChecklist;              // +0xd4
};
struct Message_s00f0bb90;
struct cMarkerTextDialog_s00f0bb90 {
    struct Slot {
        IWindow_s00f0bb90* mpWindow;
        int mIndex, mPad0, mPad1;
    };
    cSPUILayout* mpLayout;   // +0x00
    int mId;                           // +0x04
    void* mpOwner;                     // +0x08
    int mMode;                         // +0x0c
    Slot mSlots[6];                    // +0x10
    Slot* mpSlot70;                    // +0x70
    IWindow_s00f0bb90* mpSelectedWindow; // +0x74
    int mPad78;                        // +0x78
    int mPad7C;                        // +0x7c
    Slot* mpCurrentSlot;               // +0x80
    char mFlag84;                      // +0x84
    ~cMarkerTextDialog_s00f0bb90() { if (mpLayout != 0) mpLayout->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
extern cMarkerTextDialog_s00f0bb90* g_pDialog1;  // 0x016c7d94
extern cMarkerTextDialog_s00f0bb90* g_pDialog2;  // 0x016c7d98
void ClearTextSlotSelection();
void RefreshSlotEntries();
void FinishTool();
void SetTextToolMode(int mode);
void EditTextSlot(IWindow_s00f0bb90* win);
void FUN_00f0c000(cMarkerTextDialog_s00f0bb90::Slot* slot);
void FUN_00f0c310_s00f0bb90(float dt);
// The window procedure of the marker text panel.
struct cMarkerTextWinProc_s00f0bb90 {
    bool HandleUIMessage(IWindow_s00f0bb90* pWindow, const Message_s00f0bb90& msg);   // 0x00f0c680
    void ShowTextHint();                                                              // 0x00f0c210
};
void* FUN_00f0b420_s00f0bb90(int index);
int FUN_00f078b0_s00f0bb90(const Vector2_s00f0bb90* v, float dy);
bool IsKeyDown(unsigned int, unsigned int);
char FUN_008d2fb0_s00f0bb90(int);
namespace EA { namespace UTFWin { class IModalWindowCallback; } }
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow*, EA::UTFWin::IModalWindowCallback*, bool); }   // 0x008099a0
void SPUIHelpers_EndModal_s00f0bb90(IWindow_s00f0bb90*, int, int);

// @ 0x00f0bb90
void FUN_00f0bb90_s00f0bb90() {
    cMarkerTextDialog_s00f0bb90* d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    if (d != 0 && d->mpCurrentSlot != 0) {
        FinishTool();
    }
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == g_pDialog1) {
        cSPUILayout* layout = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
        layout->FindWindowByID(0x7de6958, true)->SetFlag(1, 0);
        if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == g_pDialog1) {
            layout = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
            layout->FindWindowByID(0x7de6960, true)->SetFlag(0x400, 1);
        }
    } else if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == g_pDialog2) {
        cSPUILayout* layout = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
        IWindow_s00f0bb90* w = (IWindow_s00f0bb90 *)(layout->FindWindowByID(0x7de6958, true));
        SPUIHelpers_EndModal_s00f0bb90(w, 0, 1);
        layout = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
        layout->SetVisibility(0);
    }
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) != 0) {
        reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->SetFlag(1, 0);
        reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mIndex = -1;
        reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) = 0;
    }
    IMessageServer_s00f0bb90* s = (IMessageServer_s00f0bb90 *)SP::MessageServer();
    s->v14(0x7ef2d80, 0, 0);
}

// @ 0x00f0bc80
void ShowItemPanel(int* param) {
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) != 0) {
        FUN_00f0bb90_s00f0bb90();
    }
    cMarkerTextDialog_s00f0bb90* d = g_pDialog2;
    _ReadWriteBarrier();
    reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) = d;
    d->mpSelectedWindow = 0;
    d->mpCurrentSlot = 0;
    cSPUILayout* layout = d->mpLayout;
    IWindow_s00f0bb90* win = (IWindow_s00f0bb90 *)(layout->FindWindowByID(0x7de6958, true));
    cSPUILayout* layout2 = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
    layout2->SetVisibility(1);
    cSomeManager_s00f0bb90* m = reinterpret_cast<cGlobalUIManager_s00f0bb90*&>(gpGlobalUI)->mpManager74;
    int v = m->GetValue(param[1]);
    cMarkerTextDialog_s00f0bb90* dialog = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    dialog->mpOwner = param;
    dialog->mId = v;
    dialog->mMode = 3;
    SPUIHelpers::BeginModal((EA::UTFWin::IWindow*)win, 0, true);
    cSPUILayout* layout3 = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout;
    IWindow_s00f0bb90* w2 = (IWindow_s00f0bb90 *)(layout3->FindWindowByID(0xcefa0002, true));
    if (w2 != 0) {
        IWindow_s00f0bb90* w3 = w2->Cast(0x8ed27e7a);
        if (w3 != 0) w3->v28(4, 1);
    }
    cMarkerTextDialog_s00f0bb90* d2 = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    d2->mMode = 3;
    IWindow_s00f0bb90* slotWin = 0;
    for (int i = 0; i < 5; i++) {
        if (d2->mSlots[i].mIndex == 0) {
            slotWin = d2->mSlots[i].mpWindow;
            break;
        }
    }
    IWindow_s00f0bb90* w4 = slotWin->FindWindowByID(0xcefa1100, true);
    IWindowManager_s00f0bb90* wm = WindowManagerOps2();
    wm->v4C(0, w4);
    RefreshSlotEntries();
}

// @ 0x00f0bd90
void FUN_00f0bd90_s00f0bb90(int arg1, int arg2) {
    cMarkerTextDialog_s00f0bb90* d = g_pDialog1;
    reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) = d;
    d->mpSelectedWindow = 0;
    d->mpCurrentSlot = 0;
    cSPUILayout* lay = d->mpLayout;
    lay->FindWindowByID(0x7de6958, true)->SetFlag(1, 1);
    cMarkerTextDialog_s00f0bb90* d2 = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    d2->mId = arg1;
    d2->mpOwner = 0;
    SetTextToolMode(arg2);
}

// @ 0x00f0bdf0
void FUN_00f0bdf0_s00f0bb90(int arg1, int arg2) {
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == 0) {
        IUISystem_s00f0bb90* sys = ((IUISystem_s00f0bb90*)::EA::Audio::GetSystemAT());
        int v = sys ? sys->v20() : 0;
        RecordEvent2(0x72d342a9, v);
        FUN_00f0bd90_s00f0bb90(arg1, arg2);
        return;
    }
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) != g_pDialog1) return;
    IUISystem_s00f0bb90* sys = ((IUISystem_s00f0bb90*)::EA::Audio::GetSystemAT());
    int v = sys ? sys->v20() : 0;
    RecordEvent2(0x1db24d95, v);
    FUN_00f0bb90_s00f0bb90();
}

// @ 0x00f0be80
void Tutorial_Prepare(int id) {
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == 0) return;
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mId != id) {
        FUN_00f0bb90_s00f0bb90();
        return;
    }
    RefreshSlotEntries();
}

// @ 0x00f0bea0
void FUN_00f0bea0_s00f0bb90() {
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) != 0 && reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == g_pDialog1) {
        FUN_00f0bb90_s00f0bb90();
    }
}

// @ 0x00f0c210
void cMarkerTextWinProc_s00f0bb90::ShowTextHint() {
    IUISystem_s00f0bb90* sys = ((IUISystem_s00f0bb90*)::EA::Audio::GetSystemAT());
    int v = sys ? sys->v20() : 0;
    sys = ((IUISystem_s00f0bb90*)::EA::Audio::GetSystemAT());
    if (sys != 0) {
        sys->v38(0x3475365);
        sys->v40(0x3475381, 0x1db24d95);
        sys->v40(0x3475385, v);
        sys->v58();
    }
    FUN_00f0bb90_s00f0bb90();
    reinterpret_cast<cGlobalUIManager_s00f0bb90*&>(gpGlobalUI)->mpChecklist->ToggleHint(0x6c, 0x6d);
}

// @ 0x00f0c290
void FUN_00f0c290_s00f0bb90() {
    FUN_00f0bb90_s00f0bb90();
    cSPUILayout* lay = g_pDialog1->mpLayout;
    if (lay != 0) {
        g_pDialog1->mpLayout = 0;
        lay->Release();
    }
    delete g_pDialog1;
    g_pDialog2->mpLayout->Shutdown(1);
    delete g_pDialog2;
}

// ---- nonmatching bodies from slice s00f0bb90 (source preserved; codegen still differs) ----
struct cSlotInfo_s00f0bb90 { char pad[0x40]; int field40; };
struct Message_s00f0bb90 {
    IWindow_s00f0bb90* mpSource;
    int field04;
    uint32_t_s00f0bb90 mType;
    int field0C, field10, field14;
    IWindow_s00f0bb90* mpDest;
};
struct IWindowCtx_s00f0bb90 {
    virtual void v00(), v04(), v08();
    virtual IWindow_s00f0bb90* v0C(uint32_t_s00f0bb90 type);
    virtual IWindow_s00f0bb90* GetParentCtx(void* pCtx) const;
};
void FUN_00f0b4d0_s00f0bb90(void*);
void FUN_00f077c0_s00f0bb90(IWindow_s00f0bb90*);
void FUN_00f0ab50_s00f0bb90(IWindow_s00f0bb90*);
int FUN_00edc9e0(void*, int);

struct il2c_vc0_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual int s4();
};
struct il2c_vc1_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc2_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc3_s00f0bec0 {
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
    virtual int s60(int, int);
};
struct il2c_vc4_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(int, int);
};
struct il2c_vc6_s00f0bec0 {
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
    virtual int s60(int, int);
};
struct il2c_bi_ff_s00f0bec0 { float m0; float m1; __forceinline il2c_bi_ff_s00f0bec0(float p0, float p1) { m0 = p0; m1 = p1; } il2c_bi_ff_s00f0bec0(const il2c_bi_ff_s00f0bec0&); };
struct il2c_vc8_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47();
    virtual int s48(int, il2c_bi_ff_s00f0bec0);
};
struct il2c_vc9_s00f0bec0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
extern "C" unsigned char g_016c7d90[];
struct C_008105b0_s00f0bec0 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00f0bec0
void EditTextSlot(IWindow_s00f0bb90* param) {
    int t1008, t1011, t1012, t1013, t1014, t1015, t5, t1018, t1022, t1027, t1030, t1039, t1041, t1043, t1044, t1048, t1050, t1054, t1059, t1062;
    int t1070;
    int v_l8[2];
    int t1071;
    int t1072;
    float t1075;
    int v_l16[2];
    float t1076;
    int t1077;
    int t1081;
    int t1084;
    int t1088;
    int il2c_f1;
    t1008 = (int)((il2c_vc0_s00f0bec0*)(int)param)->s4();
    t1011 = (int)(*(int*)g_016c7d90);
    t1012 = 0;
    t1013 = t1011 + 16;
    il2c_f1 = 0;
    do {
        if (*(int*)t1013 == t1008) {
            il2c_f1 = 1;
            break;
        }
        t1012 = t1012 + 1;
        t1013 = t1013 + 16;
    } while (t1012 < 5);
    if (il2c_f1 != 0) {
        t1014 = ((t1012 + 1) * 16) + t1011;
    } else {
        t1014 = 0;
    }
    t1015 = *(int*)t1011;
    if (*(int*)((char*)t1014 + 4) >= 3) {
        t5 = 390250073;
        t1018 = (int)((cSPUILayout*)((C_008105b0_s00f0bec0*)t1015))->FindWindowByID((unsigned int)t5, true);
    } else {
        t5 = 390250072;
        t1018 = (int)((cSPUILayout*)((C_008105b0_s00f0bec0*)t1015))->FindWindowByID((unsigned int)t5, true);
    }
    t1027 = (int)GetSlotRecord((int)(((int)(*(int*)((char*)t1014 + 4)))));
    t1030 = (int)((il2c_vc1_s00f0bec0*)(int)param)->s3((int)((-1898807686)));
    if (t1030 != 0) {
        ((il2c_vc2_s00f0bec0*)t1030)->s10(4, 1);
    }
    t1039 = *(int*)((char*)t1027 + 64);
    t1041 = t1039 + 121818080;
    t1043 = t1018;
    t1044 = (int)((il2c_vc3_s00f0bec0*)t1043)->s60(t1041, 1);
    if (t1044 != 0) {
        t1048 = t1044;
        t1050 = (int)((il2c_vc4_s00f0bec0*)t1048)->s3((int)((-1898807686)));
        if (t1050 != 0) {
            t1054 = t1050;
            ((il2c_vc5_s00f0bec0*)t1054)->s10(4, 1);
        }
    }
    t1059 = *(int*)t1014;
    t1062 = (int)((il2c_vc6_s00f0bec0*)t1059)->s60(121814736, 1);
    t1070 = (int)&v_l8;
    t1071 = t1062;
    t1072 = (int)((il2c_vc8_s00f0bec0*)t1071)->s48(t1070, il2c_bi_ff_s00f0bec0((float)0, (float)0));
    t1075 = *(float*)t1072;
    (*(float*)&v_l16[0]) = t1075;
    t1076 = *(float*)((char*)t1072 + 4);
    t1077 = (int)&v_l16;
    (*(float*)&v_l16[1]) = t1076;
    SetScenarioCoordinates((void *)t1018, (ScenarioCoordinatePair const *)t1077);
    t1081 = (int)(*(int*)g_016c7d90);
    *(int*)((char*)t1081 + 116) = (int)param;
    t1084 = t1018;
    ((il2c_vc9_s00f0bec0*)t1084)->s31(1, 1);
    t1088 = (int)(*(int*)g_016c7d90);
    *(int*)((char*)t1088 + 112) = t1014;
    return;
}

static inline cMarkerTextDialog_s00f0bb90::Slot* FindSlot(cMarkerTextDialog_s00f0bb90* d, int index) {
    for (int i = 0; i < 5; i++)
        if (d->mSlots[i].mIndex == index) return &d->mSlots[i];
    return 0;
}

// @ 0x00f0c000
void FUN_00f0c000(cMarkerTextDialog_s00f0bb90::Slot* param) {
    const float* r = param->mpWindow->GetArea();
    Vector2_s00f0bb90 v;
    v.x = r[0];
    v.y = r[1];
    const float* r2 = param->mpWindow->GetArea();
    float h = r2[3] - r2[1];
    int idx = FUN_00f078b0(&v.x, h);
    if (idx == -1) return;
    cMarkerTextDialog_s00f0bb90* d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    cMarkerTextDialog_s00f0bb90::Slot* slot = (idx == 4) ? FindSlot(d, 0) : FindSlot(d, 4);
    IWindow_s00f0bb90* savedWin = d->mSlots[5].mpWindow;
    d->mSlots[5] = *slot;
    *slot = *param;
    slot->mpWindow = savedWin;
    savedWin->SetLocation(v.x, v.y);
    slot->mpWindow->SetShadeColor(0xffffffff);
    slot->mpWindow->SetFlag(1, 1);
    IWindow_s00f0bb90* a = slot->mpWindow->FindWindowByID(0xcefa1100, false);
    IWindow_s00f0bb90* b = param->mpWindow->FindWindowByID(0xcefa1100, false);
    a->v80(b->v3C());
    if (idx == 4) {
        cMarkerTextDialog_s00f0bb90* current = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        for (int i = 0; i < 5; i++) {
            cMarkerTextDialog_s00f0bb90::Slot* s = &current->mSlots[i];
            if (s != param) s->mIndex--;
        }
    } else {
        cMarkerTextDialog_s00f0bb90* current = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        for (int i = 0; i < 5; i++) {
            cMarkerTextDialog_s00f0bb90::Slot* s = &current->mSlots[i];
            if (s != param && s->mIndex >= idx) s->mIndex++;
        }
    }
    ClearTextSlotSelection();
    RefreshSlotEntries();
}

extern "C" bool IsMouseButtonDown(unsigned);
// @ 0x00f0c310
void FUN_00f0c310_s00f0bb90(float dt) {
    if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState) == 0) return;
    cMarkerTextDialog_s00f0bb90* d;
    if (!IsMouseButtonDown(1000)) {
        d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        if (d->mpCurrentSlot != 0) { FinishTool(); d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState); }
    } else {
        d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        cMarkerTextDialog_s00f0bb90::Slot* current = d->mpCurrentSlot;
        if (current != 0) { DragPanels(current); d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState); }
    }
    for (int i = 0; i < 5; i++) {
        cMarkerTextDialog_s00f0bb90::Slot* p = &d->mSlots[i];
        if (p != d->mpCurrentSlot) {
            const float* area = p->mpWindow->GetArea();
            Vector2_s00f0bb90 target;
            target.x = 0.0f;
            target.y = (area[3] - area[1]) * (float)p->mIndex;
            const float* corner = p->mpWindow->GetArea();
            Vector2_s00f0bb90 pos;
            pos.x = corner[0];
            pos.y = corner[1];
            float x = FUN_00f07960(pos.x, target.x, dt);
            float y = FUN_00f07960(pos.y, target.y, dt);
            p->mpWindow->SetLocation(x, y);
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        }
    }
    if (!d->mFlag84) {
        if (IsKeyDown(0x12, 0x3ff)) {
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
            cMarkerTextDialog_s00f0bb90::Slot* current = d->mpCurrentSlot;
            if (current != 0) {
                FUN_00f0c000(current);
                d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
                d->mFlag84 = 1;
            } else {
                d->mFlag84 = 0;
            }
        } else {
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
            d->mFlag84 = 0;
        }
    } else {
        if (!IsKeyDown(0x12, 0x3ff)) {
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
            d->mFlag84 = 0;
        } else {
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        }
    }
    if (d->mSlots[5].mIndex != -1) {
        uint32_t_s00f0bb90 alpha = d->mSlots[5].mpWindow->GetShadeColor() >> 24;
        uint32_t_s00f0bb90 step = (uint32_t_s00f0bb90)(dt * 1000.0f);
        if (alpha <= step) {
            reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->SetFlag(1, 0);
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
            d->mSlots[5].mIndex = -1;
        } else {
            d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
        }
        if (d->mSlots[5].mIndex != -1) {
            uint32_t_s00f0bb90 color = (d->mSlots[5].mpWindow->GetShadeColor() & 0xffffff) | ((alpha - step) << 24);
            reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->SetShadeColor(color);
            reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->SetFlag(1, 1);
            const float* corner = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->GetArea();
            Vector2_s00f0bb90 pos;
            pos.x = corner[0];
            pos.y = corner[1];
            const float* area = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->GetArea();
            float height = area[3] - area[1];
            float target;
            if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mIndex == 4) target = height * 5.0f; else target = -height;
            reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mSlots[5].mpWindow->SetLocation(pos.x, FUN_00f07960(pos.y, target, dt));
        }
    }
}

static __forceinline bool AddSlotWindowToManager_s00f0bb90(int mode) {
    cMarkerTextDialog_s00f0bb90* d = reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState);
    d->mMode = mode;
    IWindow_s00f0bb90* win = 0;
    for (int i = 0; i < 5; i++) {
        if (d->mSlots[i].mIndex == 0) {
            win = d->mSlots[i].mpWindow;
            break;
        }
    }
    IWindow_s00f0bb90* found = win->FindWindowByID(0xcefa1100, true);
    IWindowManager_s00f0bb90* wm = WindowManagerOps2();
    wm->v4C(0, found);
    RefreshSlotEntries();
    return true;
}

// @ 0x00f0c680
bool cMarkerTextWinProc_s00f0bb90::HandleUIMessage(IWindow_s00f0bb90* pWindow, const Message_s00f0bb90& msg) {
    (void)pWindow;
    uint32_t_s00f0bb90 type = msg.mType;
    int cmd = msg.field0C;
    switch (type) {
    case 0x18: {
        IWindow_s00f0bb90* src = msg.mpSource;
        if (src == 0) return false;
        if (src->GetControlID() != 0xcefa1100) return false;
        ClearTextSlotSelection();
        RefreshSlotEntries();
        return false;
    }
    case 1:
        if (msg.field10 != 0x1b) return false;
        ShowTextHint();
        return true;
    case 0x1b:
        break;
    case 0x287259f6:
        switch (cmd) {
        case (int)0xcefa0001: {
            int r = GetRecorderState();
            RecordEvent2(0xe76c9b4f, r);
            IWindow_s00f0bb90* w = (IWindow_s00f0bb90 *)(reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpLayout->FindWindowByID(0xcefa0001, true));
            if (w != 0) {
                IWindow_s00f0bb90* c = w->Cast(0x8ed27e7a);
                if (c != 0) c->v28(4, 1);
            }
            return AddSlotWindowToManager_s00f0bb90(2);
        }
        case (int)0xcefa0000: {
            int r = GetRecorderState();
            RecordEvent2(0xe76c9b4f, r);
            SetTextToolMode(1);
            return true;
        }
        case (int)0xcefa0002: {
            int r = GetRecorderState();
            RecordEvent2(0xe76c9b4f, r);
            break;
        }
        case (int)0xcefa1230:
        case (int)0xcefa1210:
        case (int)0xcefa1220:
        case (int)0xcefa1240: {
            IUISystem_s00f0bb90* sys = ((IUISystem_s00f0bb90*)::EA::Audio::GetSystemAT());
            int r = sys ? sys->v20() : 0;
            RecordEvent2(0xe76c9b4f, r);
            FUN_00f077c0_s00f0bb90(msg.mpSource);
            ClearTextSlotSelection();
            RefreshSlotEntries();
            IWindow_s00f0bb90* p = msg.mpSource->GetParent();
            IWindow_s00f0bb90* found = p->FindWindowByID(0xcefa1100, false);
            IWindowManager_s00f0bb90* wm = WindowManagerOps2();
            wm->v4C(0, found);
            return true;
        }
        case 0x595e0a8:
            ShowTextHint();
            return true;
        case 0x595e0b9: {
            SetWindowFlag(0);
            Vector2_s00f0bb90 offset;
            SelectPanel((Wnd_s00f07c90*)msg.mpSource->GetParent(), &offset);
            return true;
        }
        case 0x742cbe0: case 0x742cbe1: case 0x742cbe2: case 0x742cbe3: case 0x742cbe4: {
            int r = GetRecorderState();
            RecordEvent2(0xcc089e57, r);
            FUN_00f0ab50_s00f0bb90(msg.mpSource);
            return true;
        }
        case 0x742bdd0: {
            int r = GetRecorderState();
            RecordEvent2(0x6e649e21, r);
            if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpSelectedWindow != 0) {
                ResetPanels();
                RefreshSlotEntries();
                return true;
            }
            EditTextSlot(msg.mpSource);
            SetWindowFlag(0);
            return true;
        }
        }
        break;
    case 0x1c: {
        if (cmd != 0) return false;
        IWindow_s00f0bb90* dest = msg.mpDest;
        if (dest->GetControlID() == (int)0xcefa1100) {
            ClearTextSlotSelection();
            RefreshSlotEntries();
        }
        IWindow_s00f0bb90* mw = WindowManagerOps2()->GetMainWindowIndex(0);
        if (reinterpret_cast<cMarkerTextDialog_s00f0bb90*&>(g_pActiveUIState)->mpSelectedWindow != 0 &&
            FUN_00edc9e0(mw, 0x1742be59) == 0 &&
            FUN_00edc9e0(mw, 0x1742be58) == 0) {
            ResetPanels();
            RefreshSlotEntries();
        }
        if (IsScenarioEntryOpen() != 0)
            FUN_00f0bb90_s00f0bb90();
        return false;
    }
    default:
        return false;
    }

    if (msg.field0C != 0) return false;
    IWindow_s00f0bb90* w = msg.mpDest;
    switch (w->GetControlID()) {
    case (int)0xcefa1230:
    case (int)0xcefa1100:
    case (int)0xcefa1210:
    case (int)0xcefa1220:
    case (int)0xcefa1240:
    case 0x742bdd0:
        FUN_00f0b4d0_s00f0bb90(w->GetParent());
        break;
    }
    return false;
}

// ---- moved from slice s00f0cad0 (SP palette-item UI + placeable effect) ----
// addresses retail relocates here, named so the build relocates them too
extern "C" char g_148bb00[];
extern "C" char g_148bb10[];
extern "C" char g_148bb20[];
extern "C" char g_148bb3c[];

#include <stddef.h>
#include "SP/cVarListSerializer.h"
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "cSPVector3.h"
#include "EA/ResourceMan/Key.h"


extern float g_16c7f54;         // 0x16c7f54
extern cSPVector3 g_16c7fa8;    // 0x16c7fa8
extern cSPVector3 g_16c7fb4;    // 0x16c7fb4

struct ConnDialogCtor {
    void* ctor();    // 0x00810000 cConnectionDialog::ctor
};
extern "C" char  f_00f0cc_SetImg(void* a, void* b, int c);              // 0x807bb0


struct CBuilding {
    char pad[0x120];
    long double scale();            // 0x00f0d400
};

// @ 0x00f0d400
long double CBuilding::scale()
{
    char* s = (char*)this;
    return (long double)(*(float*)(s + 0x114) * *(float*)(s + 0x60));
}

struct SpatialShutdown { void Shutdown(); };            // 0xc8b2e0 thiscall
extern "C" char f_WriteUint32(void* stream, const unsigned* p, unsigned n, int a); // 0x93aa70

extern uint8_t g_vtbl_cPlaceableEffect0[];      // 0x148bc50
extern uint8_t g_vtbl_cPlaceableEffect1[];      // 0x148bc3c
extern uint8_t g_vtbl_cSpatialObject[];         // 0x148bb78

struct SpatialDtor  { void Dtor(); };           // 0xc8a420 SP::cSpatialObject::~cSpatialObject
struct GameDataDtor { void Dtor(); };           // 0xb184c0 SP::cGameData::~cGameData

struct IEffect {
    virtual void s00();
    virtual void Release();
    virtual void s08();
    virtual void s0c(int b);
    virtual char s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual void s20();
    virtual void s24(unsigned id, void* out);
    virtual void s28();
    virtual void s2c();
    virtual void s30();
    virtual void s34();
    virtual void s38();
    virtual void s3c();
    virtual void s40();
    virtual void s44(int id, void* p, int a);
};

struct IEffect2 {
    virtual void s00();
    virtual void Release();
    virtual void s08();
    virtual void s0c();
    virtual char s10();
    virtual void s14();
    virtual void s18();
    virtual void s1c();
    virtual unsigned s20();
    virtual void s24();
    virtual void s28();
    virtual void s2c();
};

extern char gPlaceableEffectSerializerList; // 0x015ad5ac
struct PlaceableEffectStreamHolder {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void* GetStream();
};
struct PlaceableEffectOutputStream {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void slot3(); virtual void slot4(); virtual void slot5();
    virtual void slot6(); virtual void slot7();
    virtual PlaceableEffectStreamHolder* GetStreamHolder();
};

static inline cSPVector3 operator*(cSPVector3 v, float scale)
{
    v.x *= scale;
    v.y *= scale;
    v.z *= scale;
    return v;
}

// An effect the player places in a scene (retail's Simulator::cPlaceableEffect).
struct CPlaceableEffect : public SP::cGameData_s00b1_81d0 /* +0x0 */, public SpatialObjS_s00b308f0 /* +0x34 */ {
    EA::ResourceMan::Key mPropertiesKey;        // +0x108 the property list ReadProperties loads
    EA::AutoRefCount<IEffect2> mpProperties;    // +0x114
    EA::AutoRefCount<IEffect> mpEffect;         // +0x118
    bool  b11c;
    bool  b11d;
    bool  b11e;
    bool  b11f;
    bool  b120;
    bool  b121;
    float mViewportScale;                   // +0x124
    float f128;
    float f12c;
    float f130;
    float f134;
    float f138;
    float f13c;
    float f140;
    float f144;
    float f148;
    float f14c;
    cSPVector3 v150;
    cSPVector3 v15c;

    CPlaceableEffect();
    void Shutdown();
    void SetViewportScale(float v);
    bool Write(void* stream);
    void* Destroy(unsigned flags);
    void ReadProperties();
};
typedef char sizeof_check_CPlaceableEffect[(sizeof(CPlaceableEffect) == 0x168) ? 1 : -1];

// @ 0x00f0d450
CPlaceableEffect::CPlaceableEffect()
    : b11c(false)
    , b11d(false)
    , b11e(false)
    , b11f(false)
    , b120(false)
    , b121(false)
    , mViewportScale(1.0f)
    , f128(0.0f)
    , f12c(2.0f)
    , f130(1.0f)
    , f134(1.0f)
    , f138(0.0f)
    , f13c(5.0f)
    , f140(0.0f)
    , f144(5.0f)
    , f148(1.0f)
    , f14c(3.402823466e+38f)
    , v150(g_16c7fb4 * 7.0f)
    , v15c(g_16c7fa8)
{
}

// @ 0x00f0d620
void CPlaceableEffect::Shutdown()
{
    if (*(IEffect**)((char*)this + 0x118) != 0) {
        if ((*(IEffect**)((char*)this + 0x118))->s10()) {
            (*(IEffect**)((char*)this + 0x118))->s0c(*(int*)((char*)gpGlobalUI + 0xcc) == 1);
            IEffect* p = *(IEffect**)((char*)this + 0x118);
            if (p != 0) {
                *(void**)((char*)this + 0x118) = 0;
                p->Release();
            }
        }
    }
    IEffect2* q = *(IEffect2**)((char*)this + 0x2c);
    if (q != 0) {
        *(void**)((char*)this + 0x2c) = 0;
        q->Release();
    }
    ((SpatialShutdown*)((char*)this + 0x34))->Shutdown();
}

// @ 0x00f0d6a0
void CPlaceableEffect::SetViewportScale(float v)
{
    mViewportScale = v;
    if (*(IEffect**)((char*)this + 0x118) != 0) {
        if ((*(IEffect**)((char*)this + 0x118))->s10())
            (*(IEffect**)((char*)this + 0x118))->s44(0xf, &mViewportScale, 1);
    }
}

// @ 0x00f0d840
void* CPlaceableEffect::Destroy(unsigned flags)
{
    char* s = (char*)this;
    char* sub = s + 0x34;
    *(void**)(s + 0x00) = (void*)g_vtbl_cPlaceableEffect0;
    *(void**)(s + 0x04) = (void*)g_vtbl_cPlaceableEffect1;
    *(void**)sub = (void*)g_vtbl_cSpatialObject;

    IEffect* p = *(IEffect**)(s + 0x118);
    if (p)
        p->Release();
    IEffect2* q = *(IEffect2**)(s + 0x114);
    if (q)
        q->Release();
    ((SpatialDtor*)sub)->Dtor();
    ((GameDataDtor*)s)->Dtor();
    if (flags & 1)
        operator delete[](s);
    return s;
}

extern uint8_t g_vtbl_OneClickPaint0[];      // 0x148bb3c
extern uint8_t g_vtbl_OneClickPaint1[];      // 0x148bb20
extern uint8_t g_vtbl_OneClickPaint2[];      // 0x148bb10
extern uint8_t g_vtbl_OneClickPaint3[];      // 0x148bb00

struct IRefObj {
    virtual void s0();
    virtual int  AddRef();
    virtual int  Release();
};

struct PaletteItemUIBase {
    void BaseCtor();
    void BaseDtor();
    void BaseShutdown();
    void BaseInit(void* item, void* win, void* a, void* info);
};

struct IMessageServer {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();
    virtual void Post(unsigned key, void* p, int a);
    virtual void s6();  virtual void s7();
    virtual void AddHandler(void* p, unsigned key);
    virtual void s9();  virtual void s10();
    virtual void RemoveHandler(void* p, unsigned key, unsigned code);
};

struct IWindow_s00f0cad0 {
    virtual void s0();  virtual void s1();  virtual void s2();  virtual void s3();
    virtual void s4();  virtual void s5();  virtual void s6();  virtual void s7();
    virtual void s8();  virtual void s9();  virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30();
    virtual void SetFlag(int flag, bool value);
    virtual void s33() ; virtual void s34(); virtual void s35(); virtual void s36();
    virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40();
    virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48();
    virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52();
    virtual void s53(); virtual void s54(); virtual void s55(); virtual void s56();
    virtual void s57(); virtual void s58(); virtual void s59(); virtual void s60();
    virtual void s61(); virtual void s62(); virtual void s63(); virtual void s64();
    virtual void s65();
    virtual void SetIcon(void* p);
};


struct PaletteItemUIOneClickPaint {
    void* mpItemUIVtable;
    uint32_t mBaseData04[2];
    void* mpWinProcVtable;
    void* mpRefCountVtable;
    uint32_t mBaseData14[3];
    void* mpHandlerVtable;
    cSPUILayout* mpLayout_24;
    uint32_t mItemInstanceID_28;
    uint32_t mItemGroupID_2c;
    uint32_t mItemTypeID_30;
    uint32_t mReserved34;
    PaletteItemUIOneClickPaint* Ctor();
    void* Dtor(unsigned flags);
    void Shutdown();
    bool DoMessage(void* window, void* message);
    void Init(void* item, void* parent, void* a, void* info);
    int  HandleMessage(unsigned messageID, void* message);
};

typedef char PaletteItemUIOneClickPaintSize[(sizeof(PaletteItemUIOneClickPaint) == 0x38) ? 1 : -1];
typedef char PaletteItemUIOneClickPaintHandlerOffset[(offsetof(PaletteItemUIOneClickPaint, mpHandlerVtable) == 0x20) ? 1 : -1];
typedef char PaletteItemUIOneClickPaintLayoutOffset[(offsetof(PaletteItemUIOneClickPaint, mpLayout_24) == 0x24) ? 1 : -1];
typedef char PaletteItemUIOneClickPaintKeyOffset[(offsetof(PaletteItemUIOneClickPaint, mItemTypeID_30) == 0x30) ? 1 : -1];


struct SpVec {
    void* mpBegin; void* mpEnd; void* mpCap; int mAlloc[2];
    void f_004afc80(int n);
    void f_004d04f0(void* a, void* b, int c);
    void f_00473810(int n);
    void f_0056fee0(int a, int b, int c);
};

namespace SP {
bool GetBoolProperty(void* list, unsigned key, bool* out);
bool GetPropertyAsVector3(void* list, unsigned key, void* out);
bool GetPropertyAsVector4(void* list, unsigned key, void* out);
bool GetPropertyAsFloatArray(void* list, unsigned key, void* a, void* b);
bool GetPropertyT(void* list, unsigned key, int* out);
}

struct IPropertyMgr {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual char Get2(void* key, void** out, int a, int b, int c);
};
struct IPropertyList {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8();
    virtual char Query(unsigned key, void* out);
};
struct IEffectsManager {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual void Create(unsigned id, int a, void** out);
};
struct cTerrainEditor_s00f0cad0 {
    void UpdateEditedScript(void* begin, void* end);
    void* mpBegin; void* mpEnd;
};
struct CMWModelVec {
    void* mpBegin; void* mpEnd; void* mpCap; int mAlloc[2];
    void Reserve(unsigned key);
};

extern "C" void  f_00eed0b0(void* a, void* b, void* c);
extern "C" void* f_EapdObjectError();
struct PropertyCtor_s00f0cad0 {
    float* GetFloat();
    char* GetBool();
    unsigned* GetUInt();
};
extern "C" void* f_EffectsManager();
extern "C" void* f_PropertyManager_Get(unsigned a, unsigned b, int c);
struct TerrainObj {
    void f_00f33bf0();
    void f_00f32240(float v);
    void f_00f31d80(float v);
    void f_00f31de0(float v);
    void f_00f31c20(int v);
    void f_00f31c40(int v);
    void f_00f31cb0(int v);
    void f_00f31d20(int v);
    void f_00f31d50(int v);
    void f_00f343a0(int v);
    void f_00f321a0(void* p);
    void f_00f321f0(void* p);
    void f_00f32100(void* p);
    void f_00f32150(void* p);
    void f_00f344e0(void* a, void* b);
    void f_00f374a0(void* p);
};
extern "C" void  f_004548d0(void* p);
extern "C" void  f_006a0990(void* list, unsigned key, void* a, void* b);
extern "C" void  f_00540520(void* p);
extern "C" void  f_004e1bf0(void* p);

// @ 0x00f0cdd0
PaletteItemUIOneClickPaint* PaletteItemUIOneClickPaint::Ctor()
{
    ((PaletteItemUIBase*)this)->BaseCtor();
    *(void* volatile*)&mpHandlerVtable = (void*)vtbl_IHandlerRC;
    _ReadWriteBarrier();
    mpItemUIVtable = (void*)g_148bb3c;
    mpWinProcVtable = (void*)g_148bb20;
    mpRefCountVtable = (void*)g_148bb10;
    mpHandlerVtable = (void*)g_148bb00;
    mpLayout_24 = 0;
    mItemInstanceID_28 = 0;
    mItemGroupID_2c = 0;
    mItemTypeID_30 = 0;
    _ReadWriteBarrier();
    return this;
}

// @ 0x00f0ce10
void* PaletteItemUIOneClickPaint::Dtor(unsigned flags)
{
    char* s = (char*)this;
    *(void* volatile*)(s + 0x00) = (void*)g_vtbl_OneClickPaint0;
    *(void* volatile*)(s + 0x0c) = (void*)g_vtbl_OneClickPaint1;
    *(void* volatile*)(s + 0x10) = (void*)g_vtbl_OneClickPaint2;
    *(void* volatile*)(s + 0x20) = (void*)g_vtbl_OneClickPaint3;
    volatile void* p = *(void* volatile*)(s + 0x24);
    if (p)
        ((IRefObj*)p)->Release();
    *(void**)(s + 0x20) = (void*)((uint8_t*)((char*)::g_13eb394));
    ((PaletteItemUIBase*)s)->BaseDtor();
    if (flags & 1)
        operator delete[](s);
    return s;
}

// @ 0x00f0cc80
void PaletteItemUIOneClickPaint::Shutdown()
{
    char* s = (char*)this;
    void* sub = s ? (s + 0x20) : 0;
    IMessageServer* ms = (IMessageServer*)SP::MessageServer();
    ms->RemoveHandler(sub, 0x743b6fa, 0xffffd8f1);

    cSPUILayout* pcVar1 = *(cSPUILayout**)(s + 0x24);
    if (pcVar1) {
        pcVar1->Shutdown(1);
        pcVar1 = *(cSPUILayout**)(s + 0x24);
        if (pcVar1) {
            *(void**)(s + 0x24) = 0;
            ((IRefObj*)pcVar1)->Release();
        }
    }
    ((PaletteItemUIBase*)s)->BaseShutdown();
}

// @ 0x00f0cce0
bool PaletteItemUIOneClickPaint::DoMessage(void* window, void* message)
{
    char* s = (char*)this;
    int* msg = (int*)message;
    bool handled = false;
    switch (msg[2]) {
    case 7:
        if (msg[6] == 1000) {
            IMessageServer* ms = (IMessageServer*)SP::MessageServer();
            ms->Post(0x743b6fa, s - 0xc, 0);
            void* at = ((void*)::EA::Audio::GetSystemAT());
            RecordEvent2(0xa03e74b2, at ? ((IEffect2*)at)->s20() : 0);
            g_16c7f54 = (g_16c7f54 == 0.0f) ? 1 : 0;
            SetGlobalProperty(0x66fb5cf, g_16c7f54);
            handled = true;
        }
        break;
    case 0x1b:
    case 0x1c:
        {
            cSPUILayout* lay = *(cSPUILayout**)(s + 0x18);
            void* w = lay->FindWindowByID(0x743bba8, 1);
            if (w != 0) {
                ((IWindow_s00f0cad0*)w)->SetFlag(1, msg[2] == 0x1b);
                handled = true;
            }
        }
        break;
    }
    return handled;
}

struct LayoutKey_s00f0cad0 {
    unsigned mInstanceID;
    unsigned mTypeID;
    unsigned mGroupID;
    LayoutKey_s00f0cad0(unsigned instanceID, unsigned typeID, unsigned groupID)
        : mInstanceID(instanceID), mTypeID(typeID), mGroupID(groupID) {}
};
struct PaletteItem_s00f0cad0 {
    unsigned mHeader[3];
    unsigned mInstanceID;
    unsigned mGroupID;
    unsigned mTypeID;
};
// @ 0x00f0cad0
void PaletteItemUIOneClickPaint::Init(void* item, void* parent, void* a, void* info)
{
    ((PaletteItemUIBase*)this)->BaseInit(item, parent, a, info);

    LayoutKey_s00f0cad0 layoutKey(0xb74c6b64, 0x510a95b, 0x40464100);
    void* memory = operator new[](0x18, ((char*)kAllocNameUI), 0, 0, (const char*)(0), 0);
    cSPUILayout* newLayout = memory ? (cSPUILayout*)((ConnDialogCtor*)memory)->ctor() : 0;
    cSPUILayout* oldLayout = mpLayout_24;
    if (newLayout != oldLayout) {
        if (newLayout)
            ((IRefObj*)newLayout)->AddRef();
        mpLayout_24 = newLayout;
        if (oldLayout)
            ((IRefObj*)oldLayout)->Release();
    }

    if (!mpLayout_24->Init(*(const EA::ResourceMan::Key*)&layoutKey, 0, 0x5b598fa)) {
        mpLayout_24->Shutdown(1);
        cSPUILayout* failedLayout = mpLayout_24;
        if (failedLayout) {
            mpLayout_24 = 0;
            ((IRefObj*)failedLayout)->Release();
        }
        return;
    }

    mpLayout_24->SetParentWin((EA::UTFWin::IWindow *)parent, 1, 0x5b598fa);
    const PaletteItem_s00f0cad0* paletteItem = (const PaletteItem_s00f0cad0*)item;
    mItemInstanceID_28 = paletteItem->mInstanceID;
    mItemGroupID_2c = paletteItem->mGroupID;
    mItemTypeID_30 = paletteItem->mTypeID;

    IWindow_s00f0cad0* iconWindow = (IWindow_s00f0cad0*)mpLayout_24->FindWindowByID(0x743c2e8, 1);
    if (iconWindow) {
        LayoutKey_s00f0cad0 imageKey(mItemInstanceID_28, 0x2f7d0004, 0x86c40741);
        f_00f0cc_SetImg(iconWindow, &imageKey, -1);
        void* winProc = this ? &mpWinProcVtable : 0;
        iconWindow->SetIcon(winProc);
    }

    IWindow_s00f0cad0* activeWindow = (IWindow_s00f0cad0*)mpLayout_24->FindWindowByID(0x743bba8, 1);
    if (activeWindow)
        activeWindow->SetFlag(1, 0);
    IWindow_s00f0cad0* hoverWindow = (IWindow_s00f0cad0*)mpLayout_24->FindWindowByID(0x743bb80, 1);
    if (hoverWindow)
        hoverWindow->SetFlag(1, 0);

    void* handler = this ? &mpHandlerVtable : 0;
    ((IMessageServer*)SP::MessageServer())->AddHandler(handler, 0x743b6fa);
}

// @ 0x00f0ce60
int PaletteItemUIOneClickPaint::HandleMessage(unsigned messageID, void* message)
{
    char* s = (char*)this;
    if (messageID != 0x743b6fa)
        return 0;

    IWindow_s00f0cad0* w = (IWindow_s00f0cad0*)(*(cSPUILayout**)(s + 0x04))->FindWindowByID(0x743bb80, 1);
    if (w)
        w->SetFlag(1, message == (s - 0x20));
    if (message != (s - 0x20))
        return 0;
    if (*(int*)((char*)gpGlobalUI + 0x18) == 0)
        return 0;

    TerrainObj* tobj = *(TerrainObj**)((char*)gpGlobalUI + 0x18);
    cTerrainEditor_s00f0cad0* ed = (cTerrainEditor_s00f0cad0*)tobj;
    if (!tobj)
        return 0;

    bool  v = false;
    char  a8[0xc];
    char  a4[0xc];
    char  a0[0xc];
    char  a3[0x18];
    CMWModelVec  m1;
    CMWModelVec  m2;
    IPropertyList* pl = (IPropertyList*)f_PropertyManager_Get(*(unsigned*)(s + 0x08), *(unsigned*)(s + 0x10), 0);
    if (pl) {

    {
        SP::GetBoolProperty(pl, 0x7b18058, &v);
        SP::GetPropertyAsVector3(pl, 0x3a23f98, a8);
        int i = 0;
        SP::GetPropertyT(pl, 0x7163782e, &i);
        m1.Reserve(0x4e13cb7);
        f_004548d0(m1.mpBegin);
        ed->UpdateEditedScript(m2.mpBegin, m2.mpEnd);
        m2.Reserve(0x40cf84f);
        f_004548d0(m2.mpBegin);
        ed->UpdateEditedScript(m1.mpBegin, m1.mpEnd);
    }

    tobj->f_00f33bf0();

    float f0 = *(float*)(a8 + 0x00);
    float f1 = *(float*)(a8 + 0x04);
    float f2 = *(float*)(a8 + 0x08);
    if (0.0f <= f0) tobj->f_00f32240(f0);
    if (0.0f <= f1) tobj->f_00f31d80(f1);
    if (0.0f <= f2) tobj->f_00f31de0(f2);

    if (!v) {
        tobj->f_00f31c20(0);
        float r[4];
        SP::GetPropertyAsVector4(pl, 0xf20664ef, r);
        if (0.0f <= r[0]) tobj->f_00f31c40((int)r[0]);
        if (0.0f <= r[1]) tobj->f_00f31cb0((int)r[1]);
        if (0.0f <= r[2]) tobj->f_00f31d20((int)r[2]);
        if (0.0f <= r[3]) tobj->f_00f31d50((int)r[3]);
        tobj->f_00f343a0(1);
        tobj->f_00f31c20(1);
    } else {
        SpVec vecV;
        SpVec vecF;
        char  x[0x4c];
        SP::GetPropertyAsVector3(pl, 0xb6929c95, x + 0x00);
        SP::GetPropertyAsVector3(pl, 0xb6929c94, x + 0x0c);
        SP::GetPropertyAsVector3(pl, 0x968c496b, x + 0x18);
        SP::GetPropertyAsVector3(pl, 0x968c496a, x + 0x24);
        f_006a0990(pl, 0xb6929c93, &vecV, &vecF);
        SP::GetPropertyAsFloatArray(pl, 0xb6929c92, &vecF, &vecV.mpBegin);
        vecF.f_004afc80((int)vecF.mpEnd);
        vecF.f_004d04f0(vecF.mpBegin, vecF.mpEnd, 0);
        vecV.f_00473810((int)vecV.mpEnd);
        vecV.f_0056fee0(0, (int)vecV.mpEnd * 0xc, 0);
        tobj->f_00f31c20(1);
        tobj->f_00f321a0(x + 0x00);
        tobj->f_00f321f0(x + 0x0c);
        tobj->f_00f32100(x + 0x24);
        tobj->f_00f32150(x + 0x18);
        tobj->f_00f344e0(x + 0x30, x + 0x3c);
        f_00540520(x + 0x30);
        f_004e1bf0(x + 0x3c);
    }

    tobj->f_00f374a0(a0);
    }

    if (*(void**)(s + 0x114))
        ((IRefObj*)*(void**)(s + 0x114))->Release();
    return 1;
}

// @ 0x00f0d8b0
void CPlaceableEffect::ReadProperties()
{
    char* s = (char*)this;
    f_00eed0b0(s + 0x108, s + 0x130, s + 0x134);

    IPropertyMgr* mgr = (IPropertyMgr*)f_EapdObjectError();
    void* old = *(void**)(s + 0x114);
    void** slot = (void**)(s + 0x114);
    if (old) {
        *slot = 0;
        ((IRefObj*)old)->Release();
    }
    mgr->Get2(s + 0x108, slot, 0, 0, 0);

    IPropertyList* pl = (IPropertyList*)*slot;
    if (!pl)
        return;

    void* prop = 0;
    if (pl->Query(0xcce9e754, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x148) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();

    SP::GetPropertyAsVector3(pl, 0xb14ca983, s + 0x150);
    SP::GetPropertyAsVector3(pl, 0x4888547a, s + 0x15c);

    if (pl->Query(0xc9a583f6, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x128) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();
    if (pl->Query(0x8d3ef5d0, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x138) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();
    if (pl->Query(0x4102db36, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x13c) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();
    if (pl->Query(0x0eb4af2d, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x140) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();
    if (pl->Query(0x298a6aff, &prop) && *(short*)((char*)prop + 0x12) == 0xd)
        *(float*)(s + 0x144) = *((PropertyCtor_s00f0cad0*)prop)->GetFloat();
    if (pl->Query(0x30c04a2a, &prop) && *(short*)((char*)prop + 0x12) == 1)
        *(char*)(s + 0x11e) = *((PropertyCtor_s00f0cad0*)prop)->GetBool();

    if (pl->Query(0x42b43056, &prop) && *(short*)((char*)prop + 0x12) == 10) {
        unsigned id = *((PropertyCtor_s00f0cad0*)prop)->GetUInt();
        IEffectsManager* em = (IEffectsManager*)f_EffectsManager();
        void* q = *(void**)(s + 0x118);
        if (q) {
            *(void**)(s + 0x118) = 0;
            ((IRefObj*)q)->Release();
        }
        em->Create(id, 0, (void**)(s + 0x118));
    }
}

// @ 0x00f0d6e0
bool CPlaceableEffect::Write(void* stream)
{
    PlaceableEffectStreamHolder* __restrict holder =
        static_cast<PlaceableEffectOutputStream*>(stream)->GetStreamHolder();
    unsigned tag = 0x7b38ba7;
    void* output = holder->GetStream();
    f_WriteUint32(output, &tag, 1, 0);

    SP::cIObjectDatabaseOStream& archive =
        *static_cast<SP::cIObjectDatabaseOStream*>(stream);
    bool ok = reinterpret_cast<SP::cGameData*>(this)->SP::cGameData::Write(archive) &&
        reinterpret_cast<SP::cSpatialObject*>((char*)this + 0x34)->SP::cSpatialObject::Write(archive);
    SP::cVarListSerializer serializer(this,
        reinterpret_cast<SP::cDataSerializerGeneric*>(&gPlaceableEffectSerializerList),
        SP::cVarListSerializer::kSignature);
    bool result = ok && serializer.Serialize(archive) ? true : false;
    return result;
}

// ---- moved from slice s00f0db40 (HUD / spatial-object update) ----
// Kept in its own namespace so its stand-in types cannot collide with the rest of this file.
namespace mrc_s00f0db40 {

typedef char     (__thiscall *PF_Char0)(void*);
typedef void     (__thiscall *PF_Void0)(void*);
typedef void     (__thiscall *PF_Void1i)(void*, int);
typedef void     (__thiscall *PF_Void1u)(void*, unsigned);
typedef void     (__thiscall *PF_Void1f)(void*, float);
typedef void     (__thiscall *PF_Void1p)(void*, void*);
typedef void     (__thiscall *PF_Void2ii)(void*, int, int);
typedef void     (__thiscall *PF_Void2pi)(void*, void*, int);
typedef void     (__thiscall *PF_Void3ip)(void*, int, void*, int);
typedef void*    (__thiscall *PF_P1u)(void*, unsigned);
typedef void*    (__thiscall *PF_P2pp)(void*, void*, void*);

#define VTOF(p) (*(void***)(p))

extern float  g_16c7fc0;
extern float  g_16c7fe4;
extern float  g_16c7fe8;
extern float  g_16c7fec;
extern float  g_1582ff0;
extern float  g_1582ff4;
extern float  g_1687a00;
extern float  g_1687a0c;
extern float  g_1687a10;

struct Quat { float x, y, z, w; };

struct Matrix33_s00f0db40 {
    float m[9];
    void Assign(const void* src);
};

Matrix33_s00f0db40& Matrix3FromQuaternion(Matrix33_s00f0db40& out, const Quat& q);

struct XformMsg {
    unsigned short flags;
    unsigned short seq;
    float x, y, z, w;
    Matrix33_s00f0db40 mat;
    void Ctor();
    void SetPosition(void* v);
};
struct XformPos { float x, y, z; };
struct XformTarget {
    virtual void v00(); virtual void v04(); virtual void v08(int a); virtual void v0c(int a);
    virtual bool IsReady();
    virtual void SetTransform(XformMsg* msg);
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40();
    virtual void SetParam(int id, void* value, int n);
};

void*         f_00eedba0(void* out, void* self);
void*         f_006c0200();
int           f_00efc910();
void*         f_App();
void*         f_NounManager();
void*         f_GetTriggerMgr();
char          f_00809970();
void          f_00d49450();
void          f_00d2e4a0(int a, int b);
void          f_00b6c280();
char          f_SetWindowImage(void* w, void* img, int a);
void          f_SetNumberString(int n, int hi, char* buf, unsigned size);

namespace SP {
int GetPropertyT(void* list, unsigned key, int* out);
}

struct IModelMgr {
    virtual void w00(); virtual void w04(); virtual void w08(); virtual void w0c();
    virtual void w10(); virtual void w14(); virtual void w18(); virtual void w1c();
    virtual void w20(); virtual void w24();
    virtual unsigned w28(unsigned key, int a);
};

struct CSpatialObject { char LoadModel(void* param); };
struct CVpScale { void SetViewportScale(float v); };
struct CTarget { void Run(); };
} struct VecThing { void Set3(float *p); void Set4(float *p); }; namespace mrc_s00f0db40 { using ::VecThing;
struct CGlobalUI {
    void* FindWindowByID(unsigned id);
    void  SetFloat(unsigned id, float v);
    void  SetVisibility(char v);
    void* GetLayout();
};
struct CLayout { void* FindWindowByID(unsigned id, int b); };
struct CTimerBar { void SetVisibility(char v); };
struct CNounMgr { void* GetAvatar(); void* GetItemID(); };
struct CAvatar { void* GetSome(); char IsFlagSet(); };
struct CPosse { void* FindItem(void* item); };
struct CCraft { void* GetIcon(); };
struct CGameData_s00f0db40 { void* Make(); };
struct CGameData2 { void* Get(); };
struct CTimer { float Get(); };
struct IFlagObj {
    virtual void x00(); virtual void x04(); virtual void x08(); virtual void x0c();
    virtual void x10(); virtual void x14(); virtual void x18(); virtual void x1c();
    virtual void x20(); virtual void x24();
    virtual char x28();
};
struct IApp {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual void a20(); virtual void a24(); virtual void a28(); virtual void a2c();
    virtual void a30(); virtual void a34(); virtual void a38(); virtual void a3c();
    virtual void a40(); virtual void a44(); virtual void a48(); virtual void a4c();
    virtual void a50(); virtual void a54();
    virtual const ::SP::cViewer* GetViewer();
};
struct Img { unsigned a, b, c; };

struct CSpatialEx { char m00f0db40(void* param); };

// @ 0x00f0db40
char CSpatialEx::m00f0db40(void* param)
{
    char* s = (char*)this;
    *(unsigned*)(s + 0x50) |= 8;
    char r = ((CSpatialObject*)s)->LoadModel(param);
    if (*(int*)(s + 0x9c) != 0) {
        void* mm = (::SP::ModelManager());
        char* o0 = *(char**)(s + 0x9c);
        unsigned i0 = ((IModelMgr*)mm)->w28(0x6669387, 0);
        if (i0 < 0x40)
            *(unsigned*)(o0 + 0x44 + (i0 >> 5) * 4) |= 1u << (i0 & 0x1f);
        mm = (::SP::ModelManager());
        char* o1 = *(char**)(s + 0x9c);
        unsigned i1 = ((IModelMgr*)mm)->w28(0x7aa969b, 0);
        if (i1 < 0x40)
            *(unsigned*)(o1 + 0x44 + (i1 >> 5) * 4) |= 1u << (i1 & 0x1f);
        *(unsigned*)(*(int*)(s + 0x9c) + 4) |= 2;
        unsigned tmp[3];
        char* o = *(char**)(s + 0x9c);
        unsigned* res = (unsigned*)f_00eedba0(tmp, s - 0x34);
        *(unsigned*)(o + 0x4c) = res[0];
        *(unsigned*)(o + 0x50) = res[1];
        *(unsigned*)(o + 0x54) = res[2];
    }
    return r;
}

struct FlagHost {
    virtual void x00(); virtual void x04(); virtual void x08(); virtual void x0c();
    virtual void x10();
    virtual bool x14();
};
struct Placed34 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(float v);
    XformPos mPos;                   // +0x38
    Quat     mRot;                   // +0x44
};
struct XformHost {
    char     pad00[4];
    unsigned f04;
    char     pad08[0x4c - 0x08];
    XformPos f4c;
    char     pad58[0x90 - 0x58];
    void*    f90;
};
struct CPlaceableUpdate {
    char  pad00[0x14];
    FlagHost* f14;
    char  pad18[0x34 - 0x18];
    Placed34 f34;                    // +0x34
    char  pad54[0x98 - 0x54];
    float f98;
    char  pad9c[0xac - 0x9c];
    bool  fac;
    char  padad[0xd0 - 0xad];
    XformHost* fd0;
    char  padd4[0x118 - 0xd4];
    XformTarget* f118;
    bool  f11c;
    bool  f11d;
    bool  f11e;
    bool  f11f;
    bool  f120;
    bool  f121;
    char  pad122[2];
    float f124;
    char  pad128[0x14c - 0x128];
    float f14c;

    void m00f0dc10();
};
static __forceinline float DistanceBetween(const XformPos& a, const XformPos& b)
{
    float x = a.x - b.x;
    float y = a.y - b.y;
    float z = a.z - b.z;
    return sqrtf(x * x + y * y + z * z);
}

// @ 0x00f0dc10
void CPlaceableUpdate::m00f0dc10()
{
    int mode = *(int*)((char*)::gpGlobalUI + 0xcc);
    if (mode == 2 && fd0)
        fd0->f04 &= ~1u;

    int obj = (int)f_006c0200();
    if (obj == 0)
        return;

    if (!f120 && fd0) {
        SP::GetPropertyT(fd0->f90, 0x2a907b8, (int*)&f14c);
        f120 = true;
    }
    if (!f14 || !fd0)
        return;

    bool c5 = f14->x14();

    XformPos tmp;
    XformHost* host = fd0;
    host->f4c = *(const XformPos*)f_00eedba0(&tmp, this);

    if (f124 != *(float*)(obj + 0x1e4))
        ((CVpScale*)this)->SetViewportScale(*(float*)(obj + 0x1e4));
    if (f98 != *(float*)(obj + 0x20))
        (&f34)->v40(*(float*)(obj + 0x20));

    bool shown = !fac;
    bool stale = mode == 1 && f_00efc910() == obj;

    XformPos loc;
    ((IApp*)f_App())->GetViewer()->GetCameraLocationInfo((cSPVector3*)&loc, 0, 0, 0);
    float dist = DistanceBetween(loc, f34.mPos);

    bool b4 = f11c && shown;
    int b13 = mode == 1;
    if (dist > f14c) {
        b4 = false;
        b13 = 0;
    }

    if (f11e && ((!f11d && stale) || (!f11f && c5))) {
        f118->v0c(b13);
        f121 = false;
    }

    if (f118) {
        bool r = f118->IsReady();
        if (!b4 && r && !f11e)
            f118->v0c(b13);
        if ((!f11e || !f121) && b4 && !r) {
            f121 = true;
            XformMsg msg;
            msg.Ctor();
            msg.w = f98;
            msg.seq++;
            msg.SetPosition(&f34.mPos);
            Matrix33_s00f0db40 m;
            msg.mat = Matrix3FromQuaternion(m, f34.mRot);
            msg.flags |= 2;
            msg.seq++;
            f118->SetTransform(&msg);
            f118->SetParam(0x15, &f98, 1);
            f118->v08(0);
        }
    }
    f11f = c5;
    f11d = stale;
}

struct CPlaceableScale { void m00f0df20(float v); };

// @ 0x00f0df20
void CPlaceableScale::m00f0df20(float v)
{
    char* s = (char*)this;
    *(float*)(s + 0x64) = v;
    *(float*)(s + 0x7c) = v;
    if (*(void**)(s + 0xe4) != 0 &&
        (*(XformTarget**)(s + 0xe4))->IsReady()) {
        XformMsg msg;
        msg.flags = 0;
        msg.seq = 0;
        msg.x = g_16c7fe4;
        msg.y = g_16c7fe8;
        msg.z = g_16c7fec;
        msg.w = ::kOne;
        msg.mat.Assign(&g_16c7fc0);

        msg.flags |= 4;
        msg.seq++;
        msg.w = *(float*)(s + 0x64);
        *(XformPos*)&msg.x = *(XformPos*)(s + 4);
        msg.seq++;
        Matrix33_s00f0db40 m;
        msg.mat = Matrix3FromQuaternion(m, *(Quat*)(s + 0x10));
        msg.flags |= 2;
        msg.seq++;
        (*(XformTarget**)(s + 0xe4))->SetTransform(&msg);
        (*(XformTarget**)(s + 0xe4))->SetParam(0x15, s + 0x64, 1);
    }
}

struct CCommunity54 { void m00f0e040(void* param); };

// @ 0x00f0e040
void CCommunity54::m00f0e040(void* param)
{
    char* s = (char*)this;
    ((VecThing*)s)->Set3((float *)param);
    *(char*)(s + 0xe8) = 1;
    if (*(void**)(s + 0xe4) != 0 &&
        (*(XformTarget**)(s + 0xe4))->IsReady()) {
        XformMsg msg;
        msg.flags = 0;
        msg.seq = 0;
        msg.x = g_16c7fe4;
        msg.y = g_16c7fe8;
        msg.z = g_16c7fec;
        msg.w = ::kOne;
        msg.mat.Assign(&g_16c7fc0);

        msg.flags |= 4;
        msg.seq++;
        msg.w = *(float*)(s + 0x64);
        *(XformPos*)&msg.x = *(XformPos*)(s + 4);
        msg.seq++;
        Matrix33_s00f0db40 m;
        msg.mat = Matrix3FromQuaternion(m, *(Quat*)(s + 0x10));
        msg.flags |= 2;
        msg.seq++;
        (*(XformTarget**)(s + 0xe4))->SetTransform(&msg);
    }
}

struct CCommunity58 { void m00f0e150(void* param); };

// @ 0x00f0e150
void CCommunity58::m00f0e150(void* param)
{
    char* s = (char*)this;
    ((VecThing*)s)->Set4((float *)param);
    XformTarget* target = *(XformTarget**)(s + 0xe4);
    if (target != 0 && target->IsReady()) {
        XformMsg msg;
        msg.flags = 0;
        msg.seq = 0;
        msg.x = g_16c7fe4;
        msg.y = g_16c7fe8;
        msg.z = g_16c7fec;
        msg.w = ::kOne;
        msg.mat.Assign(&g_16c7fc0);

        msg.flags |= 4;
        msg.seq++;
        msg.w = *(float*)(s + 0x64);
        *(XformPos*)&msg.x = *(XformPos*)(s + 4);
        msg.seq++;
        Matrix33_s00f0db40 m;
        msg.mat = Matrix3FromQuaternion(m, *(Quat*)(s + 0x10));
        msg.flags |= 2;
        msg.seq++;
        (*(XformTarget**)(s + 0xe4))->SetTransform(&msg);
    }
}

// @ 0x00f0e250
char m00f0e250(IFlagObj* p)
{
    if (p != 0)
        return p->x28() & 1;
    return 0;
}

// @ 0x00f0e2a0
int m00f0e2a0(float a, int b, char c)
{
    const bool b1 = a <= g_1582ff0;
    const bool b2 = !b1 && a <= g_1582ff4;
    if (c) {
        switch (b) {
        case 1: if (b1) return 0xa231da2f; return b2 ? 0x56192017 : 0x7d2bf7a3;
        case 2: break;
        default: if (b1) return 0xb490e2ec; return b2 ? 0x829de64a : 0x59861ae4;
        }
    } else {
        switch (b) {
        case 1: if (b1) return 0xb69dc16a; return b2 ? 0x36150560 : 0xae79fece;
        case 2: return b1 ? 0x3751ccea : (b2 ? 0x51831fe0 : 0x2f2e0a4e);
        default: if (b1) return 0x4ccc8e63; return b2 ? 0xf09da0b3 : 0x8fbc1ed7;
        }
    }
    if (b1) return 0x3751ccea; return b2 ? 0x51831fe0 : 0x2f2e0a4e;
}

struct CHudThumbnail { void m00f0e380(char param); };

// @ 0x00f0e380
void CHudThumbnail::m00f0e380(char param)
{
    char* s = (char*)this;
    void* av = ((CNounMgr*)f_NounManager())->GetAvatar();
    int   e = *(int*)((char*)av + 0xb20);
    Img img = *(Img*)(e + 0x504);
    img.b = 0x2f7d0004;
    void* w = ((CGlobalUI*)*(void**)(s + 0x5c))->FindWindowByID(0x3d99151);
    f_SetWindowImage(w, &img, -1);

    void* pose = *(void**)(s + 0x60);
    if (pose != 0) {
        struct ItemVec { void* begin; void* end; };
        ItemVec* v = (ItemVec*)((CNounMgr*)f_NounManager())->GetItemID();
        char* it = (char*)v->begin;
        char* end = (char*)v->end;
        for (; it != end; it += 4) {
            void* item = *(void**)it;
            if (((PF_Char0)VTOF(item)[0xd0 / 4])(item)) {
                void* p = ((CPosse*)pose)->FindItem(item);
                if (p != 0) {
                    Img im2 = *(Img*)(*(int*)((char*)item + 0xb20) + 0x504);
                    im2.b = 0x2f7d0004;
                    ((PF_Void2pi)VTOF(p)[0x90 / 4])(p, &im2, 0);
                }
            }
        }
    }

    f_00d49450();
    if (param == 0) {
        char r = ((CAvatar*)av)->IsFlagSet();
        f_00d2e4a0(r == 0, 0);
    }
}

struct CHudVisibility { void m00f0e4a0(int v); };

// @ 0x00f0e4a0
void CHudVisibility::m00f0e4a0(int v)
{
    char* s = (char*)this;
    if (*(void**)(s + 0x5c) != 0)
        ((CGlobalUI*)*(void**)(s + 0x5c))->SetVisibility((char)v);

    void* p = *(void**)(s + 0x60);
    if (p != 0) {
        int b = 0;
        if ((char)v != 0) {
            int n = (*(int*)((char*)p + 0xa8) - *(int*)((char*)p + 0xa4)) >> 3;
            if ((unsigned)n > 0)
                b = 1;
        }
        ((PF_Void1i)VTOF(p)[0xc0 / 4])(p, b);
    }

    if ((char)v == 0)
        f_00b6c280();
    ((CTimerBar*)(s + 0xb0))->SetVisibility((char)v);

    void* q = *(void**)(s + 0x2e0);
    if (q != 0) {
        void* t = (char*)q + 4;
        ((PF_Void2ii)VTOF(t)[0x7c / 4])(t, 1, v);
    }
    *(char*)(s + 0x59) = (char)v;
}

struct CHudTimerVis { void m00f0e520(void* param); };

// @ 0x00f0e520
void CHudTimerVis::m00f0e520(void* param)
{
    char* s = (char*)this;
    char* p = (char*)param;
    if (*(char*)(p + 0xb5e) == 0) {
        void* tm = f_GetTriggerMgr();
        int st = *(int*)((char*)tm + 0x2c);
        if (st != 1 && st != 2 && f_00809970() == 0) {
            float m = ((CTimer*)(p + 0x5a8))->Get() * g_1687a00;
            if (m < g_1687a10) {
                void* v140 = *(void**)(s + 0x140);
                void* v144 = *(void**)(s + 0x144);
                if (((PF_Char0)VTOF(v140)[0x10 / 4])(v140))
                    ((PF_Void1i)VTOF(v140)[0xc / 4])(v140, 0);
                if (((PF_Char0)VTOF(v144)[0x10 / 4])(v144))
                    return;
                ((PF_Void1i)VTOF(v144)[0x8 / 4])(v144, 0);
                return;
            }
            if (((CTimer*)(p + 0x5a8))->Get() * g_1687a00 < g_1687a0c) {
                void* v140 = *(void**)(s + 0x140);
                void* v144 = *(void**)(s + 0x144);
                if (!((PF_Char0)VTOF(v140)[0x10 / 4])(v140))
                    ((PF_Void1i)VTOF(v140)[0x8 / 4])(v140, 0);
                if (((PF_Char0)VTOF(v144)[0x10 / 4])(v144))
                    ((PF_Void1i)VTOF(v144)[0xc / 4])(v144, 0);
                return;
            }
        }
    }
    void* v140 = *(void**)(s + 0x140);
    void* v144 = *(void**)(s + 0x144);
    if (((PF_Char0)VTOF(v140)[0x10 / 4])(v140))
        ((PF_Void1i)VTOF(v140)[0xc / 4])(v140, 0);
    if (((PF_Char0)VTOF(v144)[0x10 / 4])(v144))
        ((PF_Void1i)VTOF(v144)[0xc / 4])(v144, 0);
}

struct CHudTail { void m00f0e6c0(); };

// @ 0x00f0e6c0
void CHudTail::m00f0e6c0()
{
    if (*(int*)((char*)::gpGlobalUI + 0xd0) == 0)
        ((CTarget*)*(void**)((char*)this + 0x148))->Run();
}

} // namespace mrc_s00f0db40
#include "SP/cCombatant.h"
struct GlobalUI {  // defined in SPGonzago/SPUIGlobalUI.cpp
    void* FindWindowByID(void* id);        // 0x00e012b0
    char  FUN_12d0(void* id, float value); // 0x00e012d0
};
struct cUILayeredObject_s0093_b6c0 : GlobalUI {
    void* GetBuffer();                     // 0x0093b6c0, the layout
};

extern "C" char* __fastcall FUN_00c0bc00(void* creature) throw(...);  // 0x00c0bc00
struct UIWindowInterface;
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface* w, const EA::ResourceMan::Key* res, int flag);
namespace EA { namespace Locale { int SetNumberString(int64_t value, wchar_t* pBuffer, int bufferCapacity); } }  // 0x00881ae0
namespace mrc_s00f0db40 {
struct CraftHealth {
    char  pad00[0xe58];
    float mEnergy;                         // +0xe58
    float mMaxEnergy;                      // +0xe5c
};
struct CHudCraftPanel {
    char      pad00[0x5c];
    cUILayeredObject_s0093_b6c0* mpUI;                   // +0x5c
    char      pad60[0x2dc - 0x60];
    EA::AutoRefCount<::SP::cCombatant> mpTarget;  // +0x2dc
    __forceinline EA::UTFWin::IWindow* Window(unsigned int id) { return (EA::UTFWin::IWindow*)mpUI->FindWindowByID((void*)id); }
    void m00f0e6e0();
};

// @ 0x00f0e6e0
void CHudCraftPanel::m00f0e6e0()
{
    ::SP::cCombatant* target = ((::SP::cSPCreatureBase*)::SP::NounManager()->GetAvatar())->GetTargetObject();
    CraftHealth* creature = target ? (CraftHealth*)target->AsInterface((EA::COM::InterfaceId)0xd0036e08) : 0;
    if (mpTarget != target) {
        mpTarget = target;
        if (target) {
            Window(0x7bb7db1)->SetFlag(1, true);
            bool flag = false;
            Vec3i key = { 0, 0, 0 };
            if (creature)
                key = *(const Vec3i*)FUN_00c0bc00(creature);
            else
                key = ((Obj*)((::SP::cGameData_s00b1_81d0*)target->AsGameData())->GetDefinition())->fn25190(&flag);
            if (key.y == 0xb1b104)
                key.z = 0x65928944;
            key.y = 0x2f7d0004;
            EA::UTFWin::IWindow* icon = Window(0x7bb7e5a);
            SetWindowImage_00807bb0((UIWindowInterface*)icon, (const EA::ResourceMan::Key*)&key, -1);
            if (flag)
                icon->SetShadeColor(0x77ffffff);
            else
                icon->SetShadeColor(0xffffffff);
            EA::UTFWin::IWindow* bar = Window(0x7bb7e31);
            if (creature)
                bar->SetFlag(1, true);
            else
                bar->SetFlag(1, false);
        } else {
            ((cSPUILayout*)mpUI->GetBuffer())->FindWindowByID(0x7bb7db1, true)->SetFlag(1, false);
        }
    }
    if (mpTarget == 0)
        return;
    if (creature) {
        float energy = creature->mEnergy / creature->mMaxEnergy;
        mpUI->FUN_12d0((void*)0x7bb7e48, energy);
        EA::UTFWin::IWindow* bar = ((cSPUILayout*)mpUI->GetBuffer())->FindWindowByID(0x7bb7e31, true);
        if (bar)
            bar->SetFlag(2, energy * 100.0f < g_1687a0c);
        int value = SseCeilToInt(creature->mEnergy);
        EA::UTFWin::IWindow* text = ((cSPUILayout*)mpUI->GetBuffer())->FindWindowByID(0x7bb7e3e, true);
        if (text) {
            wchar_t buffer[32];
            EA::Locale::SetNumberString(value, buffer, 32);
            text->SetText(buffer);
        }
    }
    float health = mpTarget->GetHealthPointPercent();
    mpUI->FUN_12d0((void*)0x7bb7dec, health);
    EA::UTFWin::IWindow* bar = ((cSPUILayout*)mpUI->GetBuffer())->FindWindowByID(0x7bb7dc2, true);
    if (bar)
        bar->SetFlag(2, health * 100.0f < g_1687a0c);
    int value = SseCeilToInt(mpTarget->mHealthPoints);
    EA::UTFWin::IWindow* text = ((cSPUILayout*)mpUI->GetBuffer())->FindWindowByID(0x7bb7dd4, true);
    if (text) {
        wchar_t buffer[32];
        EA::Locale::SetNumberString(value, buffer, 32);
        text->SetText(buffer);
    }
}

} // namespace mrc_s00f0db40

// ---- moved from slice s00f0ea20 (cSPUISpace posse / minimap UI handlers) ----
namespace mrc_s00f0ea20 {

typedef unsigned int uint;

void* SP_App();
void* EA_Audio_GetSystemAT();
struct cGameTimeManager { void SetTimeFlowSetting(int); };
cGameTimeManager* SP_GameTimeManager();
void* GetRecorderState();
void  SP_KillSetiEffects();
void* EA_InterfaceCast(void*, ...);
void  SP_SetTooltipText(void*, void*);
bool  VerbTray_HandleRebuild(void*, void*);
} struct tCamCtrl { void FUN_00d20950(uint); }; namespace mrc_s00f0ea20 { using ::tCamCtrl;
} void FUN_00d491b0(char); namespace mrc_s00f0ea20 { using ::FUN_00d491b0;
bool  FUN_00d49820(void*);
} void *GetCameraController(VObj *); namespace mrc_s00f0ea20 { using ::GetCameraController;
struct SimField14 { void FUN_00ed4890(uint); };
} struct Strategy { void OnEditorTestFinished(); }; namespace mrc_s00f0ea20 { using ::Strategy;
} struct cScenarioPlayProgressBar {
    void  Tick();
    void  SetState(int);
    void  FUN_00f1dd90(int);
    void  FUN_00f1de30(int);
    void  FUN_00f1f4e0(int);
    char  GetKind(int);
    void* EachChild(void*, int);
}; namespace mrc_s00f0ea20 { using ::cScenarioPlayProgressBar;
} struct MinimapWin { void Update(); bool FindIcon(unsigned id, const float* dir, bool flag); };  // defined in SPGonzago/SPUIMinimapWin.cpp
struct ScrollSource { int GetScrollPos(); void* FUN_00f3be60(void*); }; namespace mrc_s00f0ea20 { using ::ScrollSource;
struct SimGlobals {
    uint8_t                   pad00[0x14];
    SimField14*               field_14;
    uint8_t                   pad18[0x74 - 0x18];
    ScrollSource*                     sim;
    cScenarioPlayProgressBar* progress;
};
struct GameDataBig { void* FindList(uint); };
struct DamageState { int Get(); };
struct TimerBarHost { void Terminate(); };
void  operator_delete(void*);
void* EAAllocate(uint, const char*, int, int, int, int);
void  RBTreeInsert(void*, void*, void*, int);
void* RBTreeIncrement(void*);
void  RBTreeErase(void*, void*);
void* IsMaxValue(void*, int, int);

extern uint8_t DAT_015ad6cc;
extern uint8_t DAT_015ad6d8;
extern uint8_t DAT_01186577;
extern float   g_15ad5ec;

} struct cSPUIPosse_s00e2_4700
{
    uint8_t   pad00[0xa4];
    uint64_t* itemsBegin;
    uint64_t* itemsEnd;
    void *FindItem(int item);
}; namespace mrc_s00f0ea20 { using ::cSPUIPosse_s00e2_4700;

struct cSPUIMinimapWin
{
    void RemoveAllIcons();
    void FUN_00e0ad00(int);
    void RemoveIcon(void* id, int a, int b);
    void FUN_00e0c490(void*, void*);
    void* FUN_00e0acf0();
    void FUN_00e0c1f0(void*);
    void FUN_00e0e1a0();
};

struct cGameNounManager_s00f0ea20
{
    void* GetItemID();
    void* GetAvatar();
};

struct cSPUIGlobalUI { void* FindWindowByID(int id); };
} struct cSPUIPosseItem2_s00e2_5710 { void *ctor(int item, int dat); }; namespace mrc_s00f0ea20 { using ::cSPUIPosseItem2_s00e2_5710;
} struct cSPUIPosseItem3 { void *ctor(int dat); }; namespace mrc_s00f0ea20 { using ::cSPUIPosseItem3;

struct cString_s00f0ea20
{
    uint8_t buf[0x18];
    void        ctor();
    void        dtor();
    void        Load(uint a, uint b, int c);
    const void* c_str();
};

struct cGonzagoTimer { void Dtor(); };
struct PHTable { uint8_t pad[0x1c]; void FreeBuckets(void** first, uint count); };

struct MinimapOwner_s00f0_f290
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void RemoveChild(void* window);
};
struct MinimapIface_s00f0_f290
{
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual MinimapOwner_s00f0_f290* GetOwner();
};

struct MinimapTree
{
    uint8_t  pad0[4];
    void*    left;
    void*    right;
    void*    parent;
    uint8_t  color;
    uint8_t  pad11[3];
    uint32_t size;
    void Nuke(void* root);
    void clear()
    {
        Nuke(parent);
        void** p = &left;
        parent = 0;
        color  = 0;
        size   = 0;
        right  = p;
        left   = p;
    }
};

struct RBTree
{
    uint8_t  pad0[4];
    void*    left;
    uint8_t  pad8[0x0c];
    uint32_t count;
    void Insert(void** out, void* parent, uint32_t* key, char flag);
};


struct PosseItemRange { uint64_t* begin; uint64_t* end; int size() const { return end - begin; } };
struct PosseCombatant { float GetHealthPointPercent() const; };
struct PosseCapacity { uint GetCapacity(); };
struct PossePropertyItem
{
    virtual void Slot0(); virtual void Slot1(); virtual void Slot2(); virtual void Slot3();
    virtual void Slot4(); virtual void Slot5(); virtual void Slot6(); virtual void Slot7();
    virtual void Slot8(); virtual void Slot9(); virtual void Slot10(); virtual void Slot11();
    virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23();
    virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot30(); virtual void Slot31();
    virtual void SetFloat(uint id, float value, bool notify, bool update);
};

struct cSPUISpace
{
    uint8_t          pad00[0x60];
    cSPUIPosse_s00e2_4700*      posse;
    uint8_t          pad64[0x2dc - 0x64];
    void*            field_2dc;
    cSPUIMinimapWin* minimap;
    float            timer;
    uint8_t          flag_2e8;
    uint8_t          pad2e9[3];
    MinimapTree      tree;
    void RemovePosseUIForUFO(void* item);
    void RefreshGhostItems();
    void AddRestrictedItem(void* item);
    void ResetMinimap();
    void UpdateIcons(float dt);
    void Destructor();
};

static inline void  vt_call0(void* o, int off)
{
    (*(void (__thiscall**)(void*))(*(char**)o + off))(o);
}
static inline void* vt_call1(void* o, int off, void* a)
{
    return (*(void* (__thiscall**)(void*, void*))(*(char**)o + off))(o, a);
}
static inline uint  vt_callU(void* o, int off)
{
    return (*(uint (__thiscall**)(void*))(*(char**)o + off))(o);
}
static inline SimGlobals* Sim()
{
    return *(SimGlobals**)&reinterpret_cast<uint8_t&>(::gpGlobalUI);
}
static inline float neg_nan()
{
    uint32_t u = 0xffc00000u;
    float Method;
    *(uint32_t*)&Method = u;
    return Method;
}

struct cCreatureDisplayStrategy
{
    uint8_t pad00[0x24];
    void*   globalUI;
    uint32_t DoMessage(uint32_t msg, int* data);
};

// @ 0x00f0ea20
uint32_t cCreatureDisplayStrategy::DoMessage(uint32_t msg, int* data)
{
    uint32_t r = msg;
    uint32_t code = (uint32_t)data[2];
    if (code < 0x1c)
    {
        if (code == 0x1b)
        {
            int id = (int)vt_callU((void*)data[1], 0x1c);
            if ((uint32_t)(id + 0xfb354a92u) < 4)
            {
                void* sys = EA_Audio_GetSystemAT();
                if (sys != 0)
                {
                    vt_call0(sys, 0x20);
                    SP_KillSetiEffects();
                    return 0;
                }
                SP_KillSetiEffects();
                return 0;
            }
        }
        else if (code == 6)
        {
            void* a = SP_App();
            a = vt_call1(a, 0x50, 0);
            a = vt_call1(a, 0x38, 0);
            if (a != 0)
            {
                void* w = vt_call1(a, 0xc, (void*)0x2a7ecd2);
                if (w != 0)
                {
                    int id = (int)vt_callU((void*)data[1], 0x1c);
                    switch (id + -0x4cab56e)
                    {
                    case 0: r = 2; break;
                    case 1: r = 1; break;
                    case 2: r = 4; break;
                    case 3: r = 5; break;
                    default: return 0;
                    }
                    ((tCamCtrl*)w)->FUN_00d20950(r);
                    GetRecorderState();
                    SP_KillSetiEffects();
                    return 0;
                }
            }
        }
        else if (code == 7)
        {
            int id = (int)vt_callU((void*)data[1], 0x1c);
            if ((uint32_t)(id + 0xfb354a92u) < 4)
            {
                void* a = SP_App();
                a = vt_call1(a, 0x50, 0);
                void* b = vt_call1(a, 0x38, 0);
                void* c = GetCameraController((VObj *)b);
                if (c != 0)
                {
                    ((tCamCtrl*)c)->FUN_00d20950(0);
                    return 0;
                }
            }
        }
        else if (code == 0xd)
        {
            if (VerbTray_HandleRebuild((void*)msg, (void*)data[6]))
                return 1;
        }
    }
    else if (code == 0x7e1a521)
    {
        int t = (int)vt_callU((void*)*data, 0x1c);
        if (t == 0x7e495e0)
        {
            if (*data != 0 && (vt_callU((void*)*data, 0x28) & 1) != 0)
                return 0;
            if (*data != 0)
                (*(void (__thiscall**)(void*, int, int))(*(char**)*data + 0x7c))((void*)*data, 1, 1);
            FUN_00d491b0(0);
        }
    }
    else if (code == 0x287259f6)
    {
        if (FUN_00d49820((void*)data[3]))
            return 1;
        int id = data[3];
        if (id < 0x74b6422)
        {
            if (id == 0x74b6421)
            {
                r = 1;
                SP_GameTimeManager()->SetTimeFlowSetting(r);
                return 1;
            }
            if (id < 0x7104133)
            {
                if (id == 0x7104132)
                {
                    Sim()->progress->Tick();
                    r = 2;
                }
                else
                {
                    if (id == 0x2c38aba)
                    {
                        GetRecorderState();
                        SP_KillSetiEffects();
                        Sim()->progress->SetState(4);
                        return 1;
                    }
                    if (id == 0x562a141)
                    {
                        void* w = ((cSPUIGlobalUI*)globalUI)->FindWindowByID(0x34c963f);
                        void* btn = EA_InterfaceCast(w);
                        if (btn == 0)
                            return 1;
                        void* rec = GetRecorderState();
                        SP_KillSetiEffects();
                        void* o = EA_InterfaceCast((void*)msg, (void*)0xe76c9b4f, rec);
                        uint32_t v = vt_callU(o, 0x20);
                        msg = (msg & 0xffffff01u) | ((v >> 2 & 1) << 8);
                        (*(void (__thiscall**)(void*, int, uint32_t))(*(char**)btn + 0x28))(btn, 4, msg);
                        cString_s00f0ea20 cs;
                        cs.ctor();
                        uint32_t which = (v >> 2 & 1) == 0 ? 0x615ffa7 : 0x615ffa8;
                        cs.Load(0xc0152a6d, which, 0);
                        void* txt = IsMaxValue(&cs, -1, 0);
                        SP_SetTooltipText(rec, txt);
                        cs.c_str();
                        cs.dtor();
                        return 1;
                    }
                    if (id != 0x7104130)
                        return 0;
                    Sim()->progress->Tick();
                    r = 0;
                }
                Sim()->field_14->FUN_00ed4890(r);
                ((Strategy*)Sim())->OnEditorTestFinished();
            }
            else if (id == 0x74b5328)
            {
                GetRecorderState();
                SP_KillSetiEffects();
                int n = *(int*)(*(int*)(*(int*)&reinterpret_cast<uint8_t&>(::gpGlobalUI) + 0x78) + 0xb8);
                if (0 < n)
                {
                    Sim()->progress->FUN_00f1f4e0(n + -1);
                    return 1;
                }
            }
            else
            {
                if (id != 0x74b5329)
                {
                    int d = id + -0x74b6420;
                    if (d != 0)
                        return 0;
                    SP_GameTimeManager()->SetTimeFlowSetting(d);
                    return 1;
                }
                GetRecorderState();
                SP_KillSetiEffects();
                int tot = Sim()->sim->GetScrollPos();
                int n = *(int*)(*(int*)(*(int*)&reinterpret_cast<uint8_t&>(::gpGlobalUI) + 0x78) + 0xb8);
                if (n < tot + -1)
                {
                    Sim()->progress->FUN_00f1f4e0(n + 1);
                    return 1;
                }
            }
            return 1;
        }
        if (id < 0x792dcc8)
        {
            if (id == 0x792dcc7) { Sim()->progress->FUN_00f1dd90(2); return 1; }
            if (id == 0x74b6422)
            {
                r = 2;
                SP_GameTimeManager()->SetTimeFlowSetting(r);
                return 1;
            }
            if (id == 0x792dcc5) { Sim()->progress->FUN_00f1dd90(0); return 1; }
            if (id == 0x792dcc6) { Sim()->progress->FUN_00f1dd90(1); return 1; }
        }
        else
        {
            if (id == 0x792dd06) { Sim()->progress->FUN_00f1de30(0); return 1; }
            if (id == 0x792dd07) { Sim()->progress->FUN_00f1de30(1); return 1; }
            if (id == 0x792dd08) { Sim()->progress->FUN_00f1de30(2); return 1; }
        }
    }
    return 0;
}

// @ 0x00f0ef40
void cSPUISpace::RemovePosseUIForUFO(void* item)
{
    if (this->posse == 0)
        return;
    void* it = this->posse->FindItem((int)item);
    if (it == 0)
        return;
    (*(void (__thiscall**)(void*, void*, int))(*(char**)this->posse + 0xa8))(this->posse, it, 1);
    uint64_t** begin = &this->posse->itemsBegin;
    if (begin[1] - begin[0] != 0)
        return;
    (*(void (__thiscall**)(void*, int))(*(char**)this->posse + 0xc0))(this->posse, 0);
}

// @ 0x00f0efa0
void cSPUISpace::RefreshGhostItems()
{
    if (this->posse == 0)
        return;
    cGameNounManager_s00f0ea20* nouns = (cGameNounManager_s00f0ea20*)SP::NounManager();
    uint32_t* v = (uint32_t*)nouns->GetItemID();
    uint32_t* begin = (uint32_t*)*v;
    _ReadWriteBarrier();
    uint32_t* end = (uint32_t*)v[1];
    for (uint32_t* it = begin; it != end; ++it)
    {
        void* noun = (void*)*it;
        void* p = this->posse->FindItem((int)noun);
        if (p != 0)
        {
            ((PossePropertyItem*)p)->SetFloat(0x3d99162,
                (float)((double)((PosseCombatant*)((char*)noun + 0x5a8))->GetHealthPointPercent() * ::kFloat100),
                true, true);
        }
    }
    int n = ((PosseItemRange*)&this->posse->itemsBegin)->size();
    uint32_t c = ((PosseCapacity*)PosseSim_Instance())->GetCapacity();
    if ((uint32_t)n < c)
    {
        void* a = ::EA::UTFWin::GetDefaultAllocator();
        void* pi = (void*)AllocAligned(0x14c, 4, "UI/PosseItemGhostShell", (EA::Allocator::ICoreAllocator *)a);
        if (pi != 0)
            pi = ((cSPUIPosseItem3*)pi)->ctor((int)&DAT_015ad6d8);
        else
            pi = 0;
        (*(void (__thiscall**)(void*, void*))(*(char**)this->posse + 0xa4))(this->posse, pi);
        (*(void (__thiscall**)(void*, int))(*(char**)this->posse + 0xc0))(this->posse, 1);
    }
}

// @ 0x00f0f0a0
void cSPUISpace::AddRestrictedItem(void* item)
{
    if (this->posse == 0 || this->posse->FindItem((int)item) != 0)
        return;
    RemovePosseUIForUFO(0);
    void* a = ::EA::UTFWin::GetDefaultAllocator();
    void* pi = (void*)AllocAligned(0x14c, 4, "UI/PosseItem", (EA::Allocator::ICoreAllocator *)a);
    if (pi != 0)
        pi = ((cSPUIPosseItem2_s00e2_5710*)pi)->ctor((int)item, (int)&DAT_015ad6cc);
    else
        pi = 0;
    (*(void (__thiscall**)(void*, void*))(*(char**)this->posse + 0xa4))(this->posse, pi);
    (*(void (__thiscall**)(void*, int))(*(char**)this->posse + 0xc0))(this->posse, 1);
    uint32_t* src = (uint32_t*)(*(uint8_t**)((char*)item + 0xb20) + 0x504);
    struct { uint32_t a, b, c; } tmp;
    tmp.a = src[0];
    tmp.b = src[1];
    tmp.c = src[2];
    tmp.b = 0x2f7d0004;
    (*(void (__thiscall**)(void*, void*, int))(*(char**)pi + 0x90))(pi, &tmp, 0);
}

// @ 0x00f0f170
void RBTree::Insert(void** out, void* parent, uint32_t* key, char flag)
{
    uint32_t side;
    if (flag == 0 && parent != (void*)((char*)this + 4) &&
        *key >= *(uint32_t*)((char*)parent + 0x10))
        side = 1;
    else
        side = 0;
    void* n = EAAllocate(0x1c, (const char*)&reinterpret_cast<uint8_t&>(::g_13f09b4), 0, 0, (int)(size_t)&(*(uint8_t*)::kEastlAllocFile), 0xd1);
    uint32_t* dst = (uint32_t*)((char*)n + 0x10);
    if (dst != 0)
    {
        dst[0] = key[0];
        dst[1] = key[1];
        dst[2] = key[2];
    }
    RBTreeInsert(n, parent, (char*)this + 4, (int)side);
    ++count;
    *out = n;
    _ReadWriteBarrier();
}

// @ 0x00f0f290
void cSPUISpace::ResetMinimap()
{
    if (this->minimap != 0)
    {
        this->minimap->RemoveAllIcons();
        this->minimap->FUN_00e0ad00(4);
        void* m = (void*)this->minimap;
        void* slot = m != 0 ? (char*)m + 4 : 0;
        ((MinimapIface_s00f0_f290*)((char*)m + 4))->GetOwner()->RemoveChild(slot);
        if (this->minimap != 0)
        {
            cSPUIMinimapWin* old = this->minimap;
            this->minimap = 0;
            (*(void (__thiscall**)(void*))(*(char**)old + 4))(old);
        }
        this->timer = 0.0f;
        this->flag_2e8 = 0;
    }
    ((MinimapTree*)((char*)this + 0x2ec))->clear();
}

struct Vec3_f0f330 { float x, y, z; };
struct ISpatial_f0f330 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual Vec3_f0f330* GetPosition();                                   // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual const Vec3_f0f330& GetDirection(Vec3_f0f330* out);            // +0x5c
};
struct IGameObject_f0f330 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(uint type);                                        // +0x0c
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28();
    virtual bool IsDestroyed();                                           // +0x2c
};
struct Act_f0f330 { int mPad00; uint mId; char mPad08[0x180]; };
struct ScenarioActs_f0f330 { char mPad00[0x84]; const Act_f0f330* mpBegin; const Act_f0f330* mpEnd; };
struct IconTarget_f0f330 { uint mObjectId; int mActIndex; };
struct IconNode_f0f330 { void* mpLinks[3]; int mColor; int mKey; IconTarget_f0f330 mTarget; };
// the minimap is held by a smart pointer: the pointer is read before the arguments are evaluated
static __forceinline cSPUIMinimapWin* Minimap_f0f330(const cSPUISpace* space) { return space->minimap; }
static __forceinline float Length_f0f330(const Vec3_f0f330& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline float LengthSquared_f0f330(float x, float y, float z) { return (x * x + z * z) + y * y; }
static __forceinline IconNode_f0f330* EraseIcon_f0f330(MinimapTree& tree, IconNode_f0f330* node)
{
    --tree.size;
    IconNode_f0f330* const next = (IconNode_f0f330*)RBTreeIncrement(node);
    RBTreeErase(node, &tree.left);
    operator_delete(node);
    return next;
}

// @ 0x00f0f330
void cSPUISpace::UpdateIcons(float dt)
{
    char* const avatar = (char*)((cGameNounManager_s00f0ea20*)SP::NounManager())->GetAvatar();
    if (!this->minimap || !avatar)
        return;
    ISpatial_f0f330* const spatial = (ISpatial_f0f330*)(avatar + 0xc0);
    Vec3_f0f330* const position = spatial->GetPosition();
    bool dirty = *(bool*)&this->flag_2e8;
    this->timer -= dt;
    if (this->timer <= 0.0f) {
        this->timer = 5.0f;
        const float length = Length_f0f330(*position);
        if (length > 1.52587890625e-05f) {
            const float radius = g_15ad5ec * (1.0f / length);
            const float scale = 1.0f / (length + 1.52587890625e-05f);
            Vec3_f0f330 normal;
            normal.x = position->x * scale;
            normal.y = position->y * scale;
            normal.z = position->z * scale;
            const Vec3_f0f330* const origin = (const Vec3_f0f330*)Minimap_f0f330(this)->FUN_00e0acf0();
            if (LengthSquared_f0f330(origin->x - normal.x, origin->y - normal.y, origin->z - normal.z) > radius * radius) {
                dirty = true;
                Minimap_f0f330(this)->FUN_00e0c1f0(position);
            }
        }
    }

    cScenarioPlayProgressBar* const playMode = Sim()->progress;
    const int current = *(int*)((char*)playMode + 0xb8);
    ScrollSource* const scenarios = Sim()->sim;
    int actIndex = -1;
    const ScenarioActs_f0f330* const acts = (const ScenarioActs_f0f330*)scenarios->FUN_00f3be60((void*)current);
    int i = 0;
    for (const Act_f0f330 *it = acts->mpBegin, *const end = acts->mpEnd; it != end; ++it, ++i) {
        if (!playMode->GetKind(i)) {
            if (playMode->EachChild((void*)it->mId, 0)) {
                actIndex = i;
                break;
            }
            if (actIndex == -1)
                actIndex = i;
        }
    }

    ((::MinimapWin*)Minimap_f0f330(this))->FindIcon(0x79965de, (const float*)(*(char**)((char*)Sim()->sim + 0x10) + 0x150), false);
    for (IconNode_f0f330* node = (IconNode_f0f330*)this->tree.right; node != (IconNode_f0f330*)&this->tree.left;) {
        const int key = node->mKey;
        const IconTarget_f0f330 icon = node->mTarget;
        IGameObject_f0f330* const object = (IGameObject_f0f330*)((GameDataBig*)SP::NounManager())->FindList(icon.mObjectId);
        if (!object) {
            Minimap_f0f330(this)->RemoveIcon((void*)key, 1, 0);
            node = EraseIcon_f0f330(this->tree, node);
            continue;
        }
        if (object->IsDestroyed()) {
            Minimap_f0f330(this)->RemoveIcon((void*)key, 1, 0);
            node = EraseIcon_f0f330(this->tree, node);
            continue;
        }
        const bool hasAct = icon.mActIndex != -1;
        if (hasAct && playMode->GetKind(icon.mActIndex)) {
            Minimap_f0f330(this)->RemoveIcon((void*)key, 1, 0);
            node = EraseIcon_f0f330(this->tree, node);
            continue;
        }
        char* const creature = (char*)object->Cast(0xd0036e08);
        if (creature && !hasAct && ((DamageState*)(creature + 0x5a8))->Get() == 2) {
            Minimap_f0f330(this)->RemoveIcon((void*)key, 1, 0);
            node = EraseIcon_f0f330(this->tree, node);
            continue;
        }
        char* const vehicle = (char*)object->Cast(0x137e8e0);
        if (vehicle && !hasAct && ((DamageState*)(vehicle + 0x508))->Get() == 2) {
            Minimap_f0f330(this)->RemoveIcon((void*)key, 1, 0);
            node = EraseIcon_f0f330(this->tree, node);
            continue;
        }
        ISpatial_f0f330* const target = (ISpatial_f0f330*)object->Cast(0x1186577);
        if (target)
            ((::MinimapWin*)Minimap_f0f330(this))->FindIcon(key, &target->GetPosition()->x, hasAct && actIndex == icon.mActIndex);
        node = (IconNode_f0f330*)RBTreeIncrement(node);
    }

    {
        Vec3_f0f330 direction;
        Minimap_f0f330(this)->FUN_00e0c490(position, (void*)&spatial->GetDirection(&direction));
    }
    if (dirty) {
        this->flag_2e8 = 0;
        Minimap_f0f330(this)->FUN_00e0ad00(4);
        Minimap_f0f330(this)->FUN_00e0e1a0();
    }
}

// @ 0x00f0f740
void cSPUISpace::Destructor()
{
    void** p = (void**)this;
    p[0]    = (void*)0x148bd60;
    p[0xe]  = (void*)0x148bd44;
    p[0xf]  = (void*)0x148bd34;
    p[0x10] = (void*)0x148bd24;
    this->tree.Nuke(*(void**)((char*)this + 0x2f8));
    if (this->minimap != 0)
        (*(void (__thiscall**)(void*))(*(char**)this->minimap + 4))(this->minimap);
    if (this->field_2dc != 0)
        (*(void (__thiscall**)(void*))(*(char**)this->field_2dc + 0x64))(this->field_2dc);
    {
        PHTable* t = (PHTable*)((char*)this + 0x14c);
        t->FreeBuckets((void**)*(void**)((char*)this + 0x150), *(uint*)((char*)this + 0x154));
        void* first = *(void**)((char*)this + 0x150);
        *(uint*)((char*)this + 0x158) = 0;
        if (*(uint*)((char*)this + 0x154) > 1 && first != *(void**)((char*)this + 0x17c))
        {
            if (first < *(void**)((char*)this + 0x170) || *(void**)((char*)this + 0x174) <= first)
                operator_delete(first);
            else
            {
                *(void**)first = *(void**)((char*)this + 0x168);
                *(void**)((char*)this + 0x168) = first;
            }
        }
    }
    if (*(void**)((char*)this + 0x148) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x148) + 4))(*(void**)((char*)this + 0x148));
    if (*(void**)((char*)this + 0x144) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x144) + 4))(*(void**)((char*)this + 0x144));
    if (*(void**)((char*)this + 0x140) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x140) + 4))(*(void**)((char*)this + 0x140));
    if (*(void**)((char*)this + 0x12c) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x12c) + 4))(*(void**)((char*)this + 0x12c));
    if (*(void**)((char*)this + 0x128) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x128) + 4))(*(void**)((char*)this + 0x128));
    ((TimerBarHost*)((char*)this + 0xb0))->Terminate();
    ((cGonzagoTimer*)((char*)this + 0x90))->Dtor();
    ((cGonzagoTimer*)((char*)this + 0x70))->Dtor();
    if (*(void**)((char*)this + 0x68) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x68) + 4))(*(void**)((char*)this + 0x68));
    if (*(void**)((char*)this + 0x64) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x64) + 4))(*(void**)((char*)this + 0x64));
    if (*(void**)((char*)this + 0x50) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x50) + 4))(*(void**)((char*)this + 0x50));
    if (*(void**)((char*)this + 0x4c) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x4c) + 0x64))(*(void**)((char*)this + 0x4c));
    if (*(void**)((char*)this + 0x48) != 0)
        (*(void (__thiscall**)(void*))(*(char**)*(void**)((char*)this + 0x48) + 4))(*(void**)((char*)this + 0x48));
    p[0x10] = (void*)0x13ec458;
    p[0xf]  = (void*)0x13eb394;
    p[0xe]  = (void*)0x13eb938;
}

} // namespace mrc_s00f0ea20

// ---- moved from slice s00f0f8f0_g7 (cSPUISpace Sporepedia HUD) ----
struct TimerOwner { TimerOwner* Ctor(); };                  // SPGonzago/_at_00af0000.cpp, 0x00af14b0
struct cTimerBarHost_s00d2ba60 {                            // SPGonzago/SPCreatureDisplayStrategy.cpp
    uint8_t mVisible;
    uint8_t mPad01[0x78 - 1];
    cTimerBarHost_s00d2ba60();                              // 0x00d2ba60
};
namespace mrc_s00f0f8f0 {

#define CAT2(a, b) a##b
#define CAT(a, b)  CAT2(a, b)
#define P1 virtual void CAT(pad_, __COUNTER__)();
#define P2 P1 P1
#define P4 P2 P2
#define P8 P4 P4
#define P16 P8 P8

void* EAAlloc(int size, int align, const char* name, void* allocator);
void* GetEAAllocator();
void* GetNounManager();
void* GetTerrainManager();
void* GetMessageServer();

struct NounManager { void* GetAvatar(); };
struct TerrainMgr  { void* GetTerrain(); };
struct RewardUI    { void Shutdown(); };
struct Rainbow     { void Init(); };
struct ProgressBar { void Clear(); };
struct Panel       { void Func_f04ad0(); };
struct cListIterator;
struct cListNode;

struct cMapNode {
    cMapNode* mLeft;
    cMapNode* mRight;
    cMapNode* mParent;
    uint32_t  mPad0c;
    uint32_t  mKey;
    uint32_t  mValue;
};

struct MapEntryValue {
    int a, b;
    MapEntryValue() : a(-1), b(-1) {}
};
struct MapEntryPair {
    const uint32_t first;
    MapEntryValue second;
    MapEntryPair(const uint32_t& k, const MapEntryValue& v) : first(k), second(v) {}
};
struct MapEntryIter {
    cMapNode* mpNode;
    explicit MapEntryIter(cMapNode* p) : mpNode(p) {}
    MapEntryIter(const MapEntryIter& x) : mpNode(x.mpNode) {}
};
struct MapEntryTrueType {};

struct cTree {
    MapEntryIter DoInsertValue(MapEntryIter position, const MapEntryPair& value, MapEntryTrueType);
    MapEntryIter insert(MapEntryIter position, const MapEntryPair& value) { return DoInsertValue(position, value, MapEntryTrueType()); }
    uint32_t  mPad00;
    cMapNode  mEnd;
    uint32_t* MapEntry(const uint32_t* pKey);
};

struct TimerOwner {
    void*  mVtbl;
    uint8_t mPad04[0x34];
    TimerOwner* Ctor();
};
struct PA_Agg { void* mVtbl; };
struct cListenerBase { void* mVtbl; };
struct cContentValidationSummarizer { void* mVtbl; };

struct GlobalUI {
    virtual void Destroy(int);
    virtual void v04();
    virtual void Load(const void* pData);
    virtual void Shutdown();
    struct Window_s00f0f8f0* FindWindowByID(uint32_t id);
};

struct Window_s00f0f8f0 {
    P8 P4 P2
    virtual float* GetRect();
    P16 P1
    virtual void SetArg(void* p);
    P16 P4 P1
    virtual void SetMinimap(void* p);
    P8 P2
    virtual void AddWinProc(void* pProc);
    virtual void RemoveWinProc(void* pProc);
};

struct cGonzagoTimer { uint8_t mPad[0x20]; cGonzagoTimer* Ctor(); };
struct cCreatureTimerBar { uint8_t mPad[0x78]; void Ctor(); void Shutdown(); };
struct cListIterator { void* mNode; void* mPrev; };
struct cNodeList {
    void*          mVtbl;
    cListNode**    mBuckets;
    uint32_t       mBucketCount;
    uint8_t        mPad0c[0x190 - 0x0c];
    void Ctor(const void* a, const void* b);
    cListIterator* Erase(cListIterator* out, cListNode* node, cListNode* bucket);
};
struct cListNode { cListNode* mNext; void* mData; };
struct cIconData { uint8_t mPad00[0xb54]; void* mpTarget; uint32_t mFlags; };
struct cIconTarget { uint8_t mPad00[0x80]; float mAlpha; };
struct MinimapTree {
    uint32_t mPad00;
    void*    mLeft;
    void*    mRight;
    void*    mParent;
    uint8_t  mColor;
    uint8_t  mPad11[3];
    uint32_t mSize;
};
struct cSPUIMinimapWin {
    cSPUIMinimapWin* Ctor(int w, int h, const void* a, const void* b, float Method, int z);
    void Init();
    void SetDirection(void* d);
    void SetZoom(float z);
    void SetViewMode(int m);
};

struct cSPUISpace {
    TimerOwner                    mTimerOwner;
    PA_Agg                        mAgg;
    cListenerBase                 mListener;
    cContentValidationSummarizer  mSummarizer;
    uint32_t                      m44;
    void*                         m48;
    void*                         m4c;
    void*                         m50;
    void*                         m54;
    uint8_t                       m58;
    uint8_t                       m59;
    uint8_t                       m5a[2];
    GlobalUI*                     mGlobalUI;
    void*                         mPosse;
    void*                         mRainbow;
    void*                         mProgressBar;
    uint8_t                       m6c[4];
    cGonzagoTimer                 mTimer70;
    cGonzagoTimer                 mTimer90;
    cCreatureTimerBar             mTimerBar;
    void*                         m128;
    void*                         mRewardUI;
    float                         m130;
    float                         m134;
    float                         m138;
    uint8_t                       m13c;
    uint8_t                       m13d[3];
    void*                         mEffect140;
    void*                         mEffect144;
    void*                         mCard;
    cNodeList                     mTable;
    void*                         m2dc;
    cSPUIMinimapWin*              mMinimap;
    float                         mTimer;
    uint8_t                       mFlag2e8;
    uint8_t                       m2e9[3];
    MinimapTree                   mTree;
    cSPUISpace();
    void Shutdown();
    void CreateMinimap();
    void ResetMinimap();
};

struct HudHost {
    uint8_t mPad[0xd0];
    int     mValueD0;
    int     mPadD4;
    void*   mpPanelD8;
};
extern HudHost* gpHudHost_016c7aa4;
struct Cursor { void Reset(int a, int b); int mf0, mf4, mf8, mfC; };
extern Cursor gCursor_016c8050;
extern float g_15ad5e8;
using mrc_s00f0ea20::g_15ad5ec;
struct Property { uint8_t mPad00[0x12]; uint16_t mType; float* GetFloat(); };
struct Terrain { P8 P1 virtual bool GetProperty(uint32_t id, void** out); };
extern char g_vtbl_PA_Agg;
extern char g_vtbl_cListenerBase;
extern char g_vtbl_cContentValidationSummarizer;
extern float g_one;
extern char g_vtbl_cSPUISpace;
extern char g_vtbl_cSPUISpace38;
extern char g_vtbl_cSPUISpace3c;
extern char g_vtbl_cSPUISpace40;

static inline void vt_call0(void* o, int off)
{
    (*(void (__thiscall**)(void*))(*(char**)o + off))(o);
}
static inline void vt_call1i(void* o, int off, int a)
{
    (*(void (__thiscall**)(void*, int))(*(char**)o + off))(o, a);
}
static inline void vt_call1p(void* o, int off, void* a)
{
    (*(void (__thiscall**)(void*, void*))(*(char**)o + off))(o, a);
}
static inline float* vt_callRect(void* o, int off)
{
    return (*(float* (__thiscall**)(void*))(*(char**)o + off))(o);
}

// @ 0x00f0f8f0
void cSPUISpace::Shutdown()
{
    ResetMinimap();

    if (mGlobalUI != 0) {
        Window_s00f0f8f0* w = mGlobalUI->FindWindowByID(0x7104132);
        if (w) w->RemoveWinProc(&mAgg);
        w = mGlobalUI->FindWindowByID(0x7104130);
        if (w) w->RemoveWinProc(&mAgg);
    }

    if (mRewardUI != 0) {
        ((RewardUI*)mRewardUI)->Shutdown();
        RewardUI* r = (RewardUI*)mRewardUI;
        if (r != 0) {
            mRewardUI = 0;
            vt_call0(r, 4);
        }
    }

    if (mPosse != 0) {
        vt_call0(mPosse, 0x88);
        mPosse = 0;
    }

    {
        void* p2dc = m2dc;
        if (p2dc != 0) {
            m2dc = 0;
            vt_call0(p2dc, 0x64);
        }
    }

    if (gpHudHost_016c7aa4->mValueD0 == 0) {
        ((Panel*)gpHudHost_016c7aa4->mpPanelD8)->Func_f04ad0();
    }

    if (mGlobalUI != 0) {
        vt_call0(mGlobalUI, 0x0c);
        if (mGlobalUI != 0) {
            vt_call1i(mGlobalUI, 0, 1);
        }
        mGlobalUI = 0;
    }

    {
        void* ms = GetMessageServer();
        (*(void (__thiscall**)(void*, void*, uint32_t, int))
            (*(char**)ms + 0x2c))(ms, &mListener, 0x14051500, 0xffffd8f1);
    }

    gCursor_016c8050.Reset(gCursor_016c8050.mf4, gCursor_016c8050.mf8);
    gCursor_016c8050.mfC = 0;

    if (mRainbow != 0) {
        ((Rainbow*)mRainbow)->Init();
        Rainbow* rb = (Rainbow*)mRainbow;
        if (rb != 0) {
            mRainbow = 0;
            vt_call0(rb, 4);
        }
    }

    if (mProgressBar != 0) {
        ((ProgressBar*)mProgressBar)->Clear();
        ProgressBar* pb = (ProgressBar*)mProgressBar;
        if (pb != 0) {
            mProgressBar = 0;
            vt_call0(pb, 4);
        }
    }

    mTimerBar.Shutdown();

    if (mEffect140 != 0) {
        vt_call1i(mEffect140, 0x0c, 1);
        void* e = mEffect140;
        if (e != 0) {
            mEffect140 = 0;
            vt_call0(e, 4);
        }
    }
    if (mEffect144 != 0) {
        vt_call1i(mEffect144, 0x0c, 1);
        void* e = mEffect144;
        if (e != 0) {
            mEffect144 = 0;
            vt_call0(e, 4);
        }
    }
    if (m48 != 0) {
        vt_call1i(m48, 0x0c, 1);
        void* e = m48;
        if (e != 0) {
            m48 = 0;
            vt_call0(e, 4);
        }
    }
    {
        void* p4c = m4c;
        if (p4c != 0) {
            m4c = 0;
            vt_call0(p4c, 0x64);
        }
    }
    if (m50 != 0) {
        vt_call1i(m50, 0x0c, 1);
        void* e = m50;
        if (e != 0) {
            m50 = 0;
            vt_call0(e, 4);
        }
    }

    m54 = 0;
    m58 = 1;

    {
        cListNode** bucket = mTable.mBuckets;
        cListNode* node = *bucket;
        if (node == 0) {
            do {
                ++bucket;
                node = *bucket;
            } while (node == 0);
        }
        cListIterator next;
        while (node != *(mTable.mBuckets + mTable.mBucketCount)) {
            void* data = node->mData;
            if (data != 0) {
                cIconData* d = (cIconData*)data;
                if (d->mpTarget != 0) {
                    ((cIconTarget*)d->mpTarget)->mAlpha = g_one;
                    d->mFlags &= ~0x800u;
                }
            }
            cListIterator* r = mTable.Erase(&next, node, (cListNode*)bucket);
            node   = (cListNode*)r->mNode;
            bucket = (cListNode**)r->mPrev;
        }
    }

    if (mCard != 0) {
        vt_call0(mCard, 0x1c);
        if (mCard != 0) {
            mCard = 0;
            vt_call0(mCard, 4);
        }
    }
}

struct MinimapHost {
    P1
    virtual void* Argument();
};

struct MinimapOrientation {
    P8 P2 P1
    virtual void* Direction();
};

// The window registers the second base, immediately after the timer owner.
struct MinimapOwner : TimerOwner, PA_Agg {};

// @ 0x00f0fbc0
void cSPUISpace::CreateMinimap()
{
    ResetMinimap();

    void* avatar = ((NounManager*)GetNounManager())->GetAvatar();
    if (avatar == 0)
        return;

    void* terrain = ((TerrainMgr*)GetTerrainManager())->GetTerrain();
    if (terrain != 0) {
        Property* prop;
        if (((Terrain*)terrain)->GetProperty(0xde67264f, (void**)&prop) &&
            prop->mType == 0x000d) {
            g_15ad5e8 = *prop->GetFloat();
        }
        if (((Terrain*)terrain)->GetProperty(0xf7dc67f7, (void**)&prop) &&
            prop->mType == 0x000d) {
            g_15ad5ec = *prop->GetFloat();
        }
    }

    Window_s00f0f8f0* w = mGlobalUI->FindWindowByID(0x562a2da);
    if (w != 0) {
        void* host = *(void**)((char*)gpHudHost_016c7aa4 + 0x74);
        w->SetArg(reinterpret_cast<MinimapHost*>((char*)host + 4)->Argument());
    }

    w = mGlobalUI->FindWindowByID(0x190722e);
    if (w != 0) {
        const float* r = w->GetRect();
        float left = r[0], right = r[2], top = r[1], bottom = r[3];
        _ReadWriteBarrier(); // Read the whole rectangle before rounding either dimension.
        float dw = right - left;
        int width = SseFloorToInt(dw);
        float dh = bottom - top;
        int height = SseFloorToInt(dh);

        cSPUIMinimapWin* mm = (cSPUIMinimapWin*)EAAlloc(
            0x9a8, 8, "UI/AdventureMinimap", GetEAAllocator());
        if (mm != 0) {
            float up[3] = { 0.0f, 1.0f, 0.0f };
            float direction[3] = { 0.0f, 0.0f, -1.0f };
            mm = mm->Ctor(width, height, direction, up, 0.0f, 0);
        } else {
            mm = 0;
        }

        cSPUIMinimapWin* old = mMinimap;
        if (mm != old) {
            if (mm != 0)
                vt_call0(mm, 0);
            mMinimap = mm;
            if (old != 0)
                vt_call0(old, 4);
        }

        void* slot = mMinimap != 0 ? (char*)mMinimap + 4 : 0;
        w->SetMinimap(slot);
        mTimer = 0.0f;
        mFlag2e8 = 1;
        mMinimap->Init();

        MinimapOrientation* orientation = reinterpret_cast<MinimapOrientation*>((char*)avatar + 0xc0);
        cSPUIMinimapWin* minimap = mMinimap;
        minimap->SetDirection(orientation->Direction());
        mMinimap->SetZoom(g_15ad5e8);
        mMinimap->SetViewMode(4);
    }

    w = mGlobalUI->FindWindowByID(0x562a141);
    if (w != 0) {
        MinimapOwner* owner = reinterpret_cast<MinimapOwner*>(this);
        w->AddWinProc(static_cast<PA_Agg*>(owner));
    }
}

// @ 0x00f0fe60
uint32_t* cTree::MapEntry(const uint32_t* pKey)
{
    cMapNode* pLower = &mEnd;
    cMapNode* pNode = mEnd.mParent;
    while (pNode) {
        if (!(pNode->mKey < *pKey)) {
            pLower = pNode;
            pNode = pNode->mRight;
        } else
            pNode = pNode->mLeft;
    }
    MapEntryIter it(pLower);
    if (it.mpNode == &mEnd || *pKey < it.mpNode->mKey)
        it = insert(it, MapEntryPair(*pKey, MapEntryValue()));
    return &it.mpNode->mValue;
}

namespace SpaceUI {
// The display strategy base: TimerOwner::Ctor is its whole constructor and sets its vtable.
struct __declspec(novtable) DisplayStrategy {
    uint8_t mPad04[0x38 - 4];
    DisplayStrategy() { reinterpret_cast< ::TimerOwner*>(this)->Ctor(); }
    virtual void v00() = 0;
};
struct WinProc { WinProc() {} virtual void v00() = 0; };
struct MessageListener { MessageListener() {} virtual void v00() = 0; };
struct CountedBase { CountedBase() : mRefCount(0) {} virtual void v00() = 0; int mRefCount; };
template <class T> struct RefPointer { T* mpObject; RefPointer() : mpObject(0) {} };
struct TreeNode { TreeNode* mpRight; TreeNode* mpLeft; TreeNode* mpParent; char mColor; };
struct Tree {
    int mCompare;
    TreeNode mAnchor;
    unsigned int mnSize;
    Tree() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
struct cSPUISpace : DisplayStrategy, WinProc, MessageListener, CountedBase {
    void* m48;
    void* m4c;
    void* m50;
    void* m54;
    bool m58;
    bool m59;
    RefPointer<void> mGlobalUI;
    RefPointer<void> mPosse;
    RefPointer<void> mRainbow;
    RefPointer<void> mProgressBar;
    uint8_t m6c[4];
    SP::cGonzagoTimer mTimer70;
    SP::cGonzagoTimer mTimer90;
    cTimerBarHost_s00d2ba60 mTimerBar;
    RefPointer<void> m128;
    RefPointer<void> mRewardUI;
    float m130;
    float m134;
    float m138;
    bool m13c;
    RefPointer<void> mEffect140;
    RefPointer<void> mEffect144;
    RefPointer<void> mCard;
    FixedHash::FixedHashMap<16, 12> mTable;                                                                            // 0x00d2d5c0
    void* m2dc;
    void* mMinimap;
    float mTimer;
    bool mFlag2e8;
    Tree mTree;
    cSPUISpace();
};

// @ 0x00f0fef0
cSPUISpace::cSPUISpace()
    : m48(0), m4c(0), m50(0), m54(0), m58(true), m59(true),
      m130(0.0f), m134(0.0f), m138(0.0f), m13c(true),
      m2dc(0), mMinimap(0), mTimer(0.0f), mFlag2e8(false)
{
}
}  // namespace SpaceUI

#undef P16
#undef P8
#undef P4
#undef P2
#undef P1
#undef CAT
#undef CAT2

} // namespace mrc_s00f0f8f0

// Globals this file owns
float g_0148b6e0 = 3.402823466e+38f;   // 0x0148b6e0
const float g_148ba04_s00f09d70 = 3.402823466e+38f;   // 0x0148ba04
const wchar_t kPBNewline[] = L"\n\r";   // 0x0148ba08
uint8_t g_015ad35c = 1u;   // 0x015ad35c
char g_ChecklistTutorialUI;   // 0x016c7c08
UIState_s00f08c20* g_16c7d88_s08c20;   // 0x016c7d88
char* g_pTable;   // 0x016c7d90
UIState_s00f07c90* g_16c7d90b;   // 0x016c7d94
UIState_s00f08c20* g_16c7d98_s08c20;   // 0x016c7d98
char g_animator_s08c20;   // 0x016c7f30
uint32_t gNextScenarioPick;   // 0x016c7f50
float g_16c7f54;   // 0x016c7f54
cSPVector3 g_16c7fa8;   // 0x016c7fa8
cSPVector3 g_16c7fb4;   // 0x016c7fb4
extern "C" unsigned char g_015ad538[4] = {0};   // 0x015ad538
namespace mrc_s00f0db40 {
float g_16c7fc0;   // 0x016c7fc0
float g_16c7fe4;   // 0x016c7fe4
float g_16c7fe8;   // 0x016c7fe8
float g_16c7fec;   // 0x016c7fec
}
namespace mrc_s00f0ea20 {
float g_15ad5ec = 80.0f;   // 0x015ad5ec
}
namespace mrc_s00f0f8f0 {
float g_15ad5e8 = 0.85f;   // 0x015ad5e8
}

// ---- forwarders: stand-in declarations above -> the definitions they stand for ----
#include "SP/cCombatant.h"
#include "SP/cCivData.h"
#include "SP/cString.h"
#include "SP/cAppModeEditorBase.h"
#include "cSPUIAnimator.h"

struct TerrainMgr { int Fn2(); };
struct cCreatureList;
struct cGameNounManager_s00b1_f9c0 { cCreatureList* GetItemID(); };
struct cStarRecordVector_s00ae_6970 { void Destroy(); };
struct CreatureBase { unsigned int FUN_00c03190(unsigned __int64, float, int, int, int, int); };
#include "SPGonzago/CreatureBase_s00c0_45a0.h"
struct PtrVec_s00cd0550 { void insert(void**, void**); };
bool FUN_00d49820(int);
int __fastcall GetMaxPosseMembers(void*);
struct Spatial;
extern "C" void __fastcall FUN_00c8a420(Spatial*);
struct cMinimapWin_s00e0_acf0 { int* GetOrigin(); };
struct Vec3_s00e0_c490;
struct MinimapView_s00e0_c490 { bool SetAxes(const Vec3_s00e0_c490*, const Vec3_s00e0_c490*); };
struct cSPUIMinimapWin_s00e0_f050 { bool RemoveAllIcons(); };
struct CardLayout { void UpdateScrollButtons(); void FUN_00f1f4e0(int); };
struct cAmbienceLayer_s00ed_4890 { void FUN_00ed4890(int); };
struct XGet;
int GetEnt(XGet*);
void f_00eec8e0(int*, char*, char*);
void f_00eec940(int**, int);
void* f_00eeca30(int);
struct SPVectorAllocator_s00ee_ebd0;
struct Entry32_s00ee_ebd0;
template <class T, class A> struct Vector_s00ee_ebd0;
void FUN_00eef4b0(Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0>*);
struct EditorModelList;
void FUN_00eef7d0(EditorModelList*);
extern "C" int __cdecl FUN_00efc520();
void __fastcall FUN_00efcde0(void*);
bool __cdecl FUN_00efcec0_s00efc270(void*, void*);
struct Obj8c { Obj8c* init(); };
struct TutCmds_s2a490 { TutCmds_s2a490* Build_00f2aac0(); };
namespace s00f32880 { struct cPlanetInfo; struct cSphere { void OnPlanetEvent(cPlanetInfo*); }; }
namespace s00f338c0 { struct cTerrainSphere { void ResetCurrent(); }; }
namespace s00f347e0 { struct CLayoutObj { void Refresh(); }; }
namespace s00f36450 { struct Effect; struct EffectSlot; struct cTemplateF368B0 { void ActivateEffect(void*, Effect*, EffectSlot*); }; }
namespace s00f373a0 { struct SPObj { void f38150(void*); }; }
namespace s00f38330 { struct SpaceObj { void f38330(char); }; }
namespace s00f3b0c0 { struct CardLayout { int FUN_00f3be30(); }; }
namespace s00f3c060 { struct TutorialManager { int GetAt(int*); }; }
namespace s00f3cf10 { struct cSec3 { void FUN_00f3da90(char*, void*); }; }
namespace s00f3de30 { struct cX { void* FUN_00f3e8a0(int); int HasComplexityLeft(int); }; }
namespace s00f3fd90 { struct Noun; struct C { char FUN_00f3ff70(Noun*); }; }
namespace ns_f3fd90 { struct C { unsigned char FUN_00f40370(); }; }
namespace ns_f40d00 { struct SNRegistry { bool RefreshAll(); }; }
namespace ns_f41dc0 { struct ScenarioObj { bool Eval427c0(); }; }
extern "C" void* FUN_00ac8960(VObj*) throw(...);
extern "C" void* FUN_00ae6760(VObj*) throw(...);
extern "C" void* FUN_00b67720(VObj*) throw(...);
namespace ns_f43a10 { struct W { void* PickAction(int*); }; }
struct SPUIAnimatorImpl { void AddAnimation(const AnimationStorage*, EA::COM::IRefCount*, unsigned int); };
struct cSPUIAnimator_s007f8c20 { void ClearAll(); };
extern "C" int IsSomething();
extern "C" bool __cdecl FUN_00805310(int, int, int);
struct UIWindowInterface;
extern "C" void* GetWindowIconImage(UIWindowInterface*, int);
char SetWindowIconImage(UIWindowInterface*, int, void*);
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, const EA::ResourceMan::Key*, int);
extern "C" bool IsMouseButtonDown(unsigned);
namespace EA { namespace UTFWin { class IModalWindowCallback; extern "C" void* GetDefaultAllocator_009512c0() throw(...); } }
namespace SPUIHelpers { bool BeginModal(EA::UTFWin::IWindow*, EA::UTFWin::IModalWindowCallback*, bool); }
namespace SP { extern "C" void* Canvas_0067cad0() throw(...); extern "C" void* Renderer_0067dd50() throw(...);
    class cPropertyList; bool GetPropertyAsString8(const cPropertyList*, unsigned int, eastl::basic_string<char, eastl::allocator>*); }
namespace EA { namespace IO { class IStream; bool WriteUint32(IStream*, const unsigned int*, unsigned int, int); } }
namespace eastl { struct rbtree_node_base; }
extern "C" void RBTreeInsert_009216a0(eastl::rbtree_node_base*, eastl::rbtree_node_base*, eastl::rbtree_node_base*, int);

// engine
__forceinline AppObj* AppGet() { return reinterpret_cast<AppObj*>(::SP::App()); }
__forceinline SP::cIRenderer* SP::Renderer() { return reinterpret_cast<::SP::cIRenderer*>(::SP::Renderer_0067dd50()); }
__forceinline s00f04140_ns::IMgrB* s00f04140_ns::MgrB() { return reinterpret_cast<IMgrB*>(::SP::TextureManager()); }
__forceinline bool s00f04140_ns::GetPropertyAsString8(Property* prop, uint32_t key, eastl_s4140::string* out) { return ::SP::GetPropertyAsString8(reinterpret_cast<::SP::cPropertyList*>(prop), key, reinterpret_cast<eastl::basic_string<char, eastl::allocator>*>(out)); }
__forceinline CStr_s00f08c20& CStr_s00f08c20::operator=(const CStr_s00f08c20& o) { *reinterpret_cast<::SP::cString*>(this) = reinterpret_cast<const ::SP::cString&>(o); return *this; }
__forceinline ObjC* ObjC::Assign(const ObjC* o) { *reinterpret_cast<::SP::cString*>(this) = *reinterpret_cast<const ::SP::cString*>(o); return this; }
__forceinline void* __fastcall FUN_006c0200_s00f09d70(void* p) { return reinterpret_cast<void*>(static_cast<::SP::cCivData*>(p)->GetColorID()); }
__forceinline uint_s00f0ac40* __fastcall FUN_006c0200_s00f0ac40(IWin_s00f0ac40* q) { return reinterpret_cast<uint_s00f0ac40*>(reinterpret_cast<::SP::cCivData*>(q)->GetColorID()); }
__forceinline char SPUIAnimator_s00f09d70::HasAnimation(void* win, unsigned id) { return reinterpret_cast<cSPUIAnimator*>(this)->HasAnimation(static_cast<::EA::COM::IRefCount*>(win), id); }
__forceinline void SPUIAnimator_s00f09d70::Update() { reinterpret_cast<cSPUIAnimator*>(this)->Update(); }
__forceinline void SPUIAnimator_s00f09d70::AddAnimation(void* a, void* win, int id) { reinterpret_cast<SPUIAnimatorImpl*>(this)->AddAnimation(static_cast<AnimationStorage*>(a), static_cast<::EA::COM::IRefCount*>(win), id); }
__forceinline void Animator_s00f07c90::AddAnimation(AnimationStorage const* a, EA::COM::IRefCount* win, unsigned int id) { reinterpret_cast<SPUIAnimatorImpl*>(this)->AddAnimation(a, win, id); }
__forceinline void cSPUIAnimator_s00e3_a990::ClearAll() { reinterpret_cast<cSPUIAnimator_s007f8c20*>(this)->ClearAll(); }
__forceinline void C_007f8f00_s00f09580::FUN_007f8f00() { reinterpret_cast<cSPUIAnimator_s007f8c20*>(this)->ClearAll(); }
extern "C" __forceinline char FUN_008053b0() { return static_cast<char>(IsSomething()); }
extern "C" __forceinline void* SPUIHelpers_SetButtonState_s00f0ac40(IWin_s00f0ac40* w, int b) { return GetWindowIconImage(reinterpret_cast<UIWindowInterface*>(w), b); }
extern "C" __forceinline void SPUIHelpers_SetImageIcon_s00f0ac40(IWin_s00f0ac40* w, void* img, int b) { SetWindowIconImage(reinterpret_cast<UIWindowInterface*>(w), reinterpret_cast<int>(img), reinterpret_cast<void*>(b)); }
extern "C" __forceinline char f_00f0cc_SetImg(void* a, void* b, int c) { return SetWindowImage_00807bb0(static_cast<UIWindowInterface*>(a), static_cast<::EA::ResourceMan::Key*>(b), c); }
__forceinline void SPUIHelpers_EndModal_s00f0bb90(IWindow_s00f0bb90* w, int a, int b) { ::SPUIHelpers::EndModal(reinterpret_cast<::EA::UTFWin::IWindow*>(w), a, b != 0); }
__forceinline char Layout_s00f08c20::SetVisibility(int v) { return reinterpret_cast<cSPUILayout*>(this)->SetVisibility(v != 0); }
__forceinline IWin_s00f08c20* Layout_s00f08c20::FindWindowByID(uint_s00f08c20 id, int recurse) { return reinterpret_cast<IWin_s00f08c20*>(reinterpret_cast<cSPUILayout*>(this)->FindWindowByID(id, recurse != 0)); }
__forceinline char Layout_s00f08c20::Shutdown(int b) { reinterpret_cast<cSPUILayout*>(this)->Shutdown(b != 0); return 0; }
__forceinline char FUN_008d2fb0_s00f0bb90(int code) { return IsMouseButtonDown(code); }
extern "C" __forceinline int __fastcall FUN_008e7f80(Wnd_s00f07c90* o) { return reinterpret_cast<::SP::cCombatant*>(o)->GetDamageState(); }
__forceinline void mrc_s00f0ea20::RBTreeInsert(void* a, void* b, void* c, int side) { RBTreeInsert_009216a0(static_cast<eastl::rbtree_node_base*>(a), static_cast<eastl::rbtree_node_base*>(b), static_cast<eastl::rbtree_node_base*>(c), side); }
extern "C" __forceinline char f_WriteUint32(void* stream, const unsigned* p, unsigned n, int a) { return ::EA::IO::WriteUint32(static_cast<::EA::IO::IStream*>(stream), p, n, a); }
__forceinline EA::Audio::SystemAT* EA::Audio::GetSystemAT() { return reinterpret_cast<::EA::Audio::SystemAT*>(::GetSystemAT()); }
__forceinline void* __fastcall FUN_00ff3f00(void* mgr) { return static_cast<::SP::cAppModeEditorBase*>(mgr)->GetPhysicsWorld(); }

// simulator
extern "C" __forceinline void* __cdecl interface_cast_CreatureAnimal_s08c20(int a) { return FUN_00ac8960(reinterpret_cast<VObj*>(a)); }
extern "C" __forceinline void* __cdecl FUN_00ae6760_s08c20(int a) { return FUN_00ae6760(reinterpret_cast<VObj*>(a)); }
extern "C" __forceinline void* __cdecl interface_cast_Building_s08c20(int a) { return FUN_00b67720(reinterpret_cast<VObj*>(a)); }
__forceinline void GameDataDtor::Dtor() { reinterpret_cast<::SP::cGameData_s00b1_81d0*>(this)->DtorBody(); }
__forceinline void* mrc_s00f0db40::CGameData2::Get() { return reinterpret_cast<void*>(reinterpret_cast<::SP::cGameData_s00b1_81d0*>(this)->GetDefinition()); }
__forceinline int GameData_f09910_s00f08c20::Get() { return reinterpret_cast<::SP::cGameData_s00b1_81d0*>(this)->GetDefinition(); }
__forceinline int CGameDataFns_s00f09d70::GetRec() { return reinterpret_cast<::SP::cGameData_s00b1_81d0*>(this)->GetDefinition(); }
extern "C" __forceinline void* __fastcall FUN_00b18530(Wnd_s00f07c90* self) { return reinterpret_cast<void*>(reinterpret_cast<::SP::cGameData_s00b1_81d0*>(self)->GetDefinition()); }
__forceinline void* __cdecl GetHandleProps(void* h) { return FUN_00b18e00(static_cast<VObj*>(h)); }
__forceinline Thing* __cdecl GetThing(unsigned h) { return static_cast<Thing*>(FUN_00b18e00(reinterpret_cast<VObj*>(h))); }
__forceinline int C_00b1de80_s00f07c90::FUN_00b1de80() { return reinterpret_cast<TerrainMgr*>(this)->Fn2(); }
__forceinline void* mrc_s00f0db40::CNounMgr::GetAvatar() { return reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar(); }
__forceinline void* mrc_s00f0f8f0::NounManager::GetAvatar() { return reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar(); }
__forceinline int NounMgr_s00f08c20::GetAvatar() { return reinterpret_cast<int>(reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar()); }
__forceinline Avatar_s00f0ac40* NounMgr_s00f0ac40::GetAvatar() { return reinterpret_cast<Avatar_s00f0ac40*>(reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar()); }
__forceinline void* mrc_s00f0ea20::cGameNounManager_s00f0ea20::GetAvatar() { return reinterpret_cast<::SP::cGameNounManager*>(this)->GetAvatar(); }
__forceinline StarVector::~StarVector() { reinterpret_cast<cStarRecordVector_s00ae_6970*>(this)->Destroy(); }
__forceinline unsigned int cCreatureAnimal_s00f09d70::PlayAnimation(unsigned __int64 flags, float range, int a, int b, int c, int d) { return reinterpret_cast<CreatureBase*>(this)->FUN_00c03190(flags, range, a, b, c, d); }
extern "C" __forceinline void* __fastcall FUN_00c04750(Wnd_s00f07c90* o) { return reinterpret_cast<CreatureBase_s00c0_45a0*>(o)->Sub4750(); }
__forceinline void SpatialDtor::Dtor() { FUN_00c8a420(reinterpret_cast<Spatial*>(this)); }
extern "C" __forceinline void FUN_00cd0550_s00f0ac40(void* vec, void** pos, void** val) { static_cast<PtrVec_s00cd0550*>(vec)->insert(pos, val); }
__forceinline bool mrc_s00f0ea20::FUN_00d49820(void* p) { return ::FUN_00d49820(reinterpret_cast<int>(p)); }
__forceinline void* mrc_s00f0ea20::cSPUIMinimapWin::FUN_00e0acf0() { return reinterpret_cast<cMinimapWin_s00e0_acf0*>(this)->GetOrigin(); }
__forceinline void mrc_s00f0ea20::cSPUIMinimapWin::RemoveAllIcons() { reinterpret_cast<cSPUIMinimapWin_s00e0_f050*>(this)->RemoveAllIcons(); }
__forceinline void mrc_s00f0db40::CTarget::Run() { reinterpret_cast<CardLayout*>(this)->UpdateScrollButtons(); }
__forceinline bool __cdecl RayPlanet(Vector3* a, Vector3* b, Vector3* c, float r, float* t) { return ray_sphere(reinterpret_cast<Vec3_s00b82470*>(a), reinterpret_cast<Vec3_s00b82470*>(b), reinterpret_cast<Vec3_s00b82470*>(c), r, t); }
__forceinline void mrc_s00f0ea20::SimField14::FUN_00ed4890(unsigned int v) { reinterpret_cast<cAmbienceLayer_s00ed_4890*>(this)->FUN_00ed4890(v); }
struct Obj54b0 { void f(int); };                                // 0x00ed54b0
__forceinline void cPlacementIcons_s00f0_1c20::Refresh(Ent* pEnt) { reinterpret_cast<Obj54b0*>(this)->f(reinterpret_cast<int>(pEnt)); }

// scenario editor
extern "C" __forceinline void __cdecl FUN_00eec8e0(void* a, void* b, void* c) { f_00eec8e0(static_cast<int*>(a), static_cast<char*>(b), static_cast<char*>(c)); }
extern "C" __forceinline void __cdecl FUN_00eec940(void* a, int b) { f_00eec940(static_cast<int**>(a), b); }
extern "C" __forceinline void* __cdecl FUN_00eeca30(void* a) { return f_00eeca30(reinterpret_cast<int>(a)); }
extern "C" __forceinline void __cdecl FUN_00eef4b0(void* a) { FUN_00eef4b0(static_cast<Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0>*>(a)); }
extern "C" __forceinline void __cdecl FUN_00eef7d0(void* a) { FUN_00eef7d0(static_cast<EditorModelList*>(a)); }
__forceinline void Tut::f_eeff80() { reinterpret_cast<CToolState*>(this)->Disable(); }
__forceinline void cScenarioTutorialsChecklistUI_s00f0bb90::ToggleHint(int a, int b) { reinterpret_cast<cChecklist*>(this)->f_efbbe0(a, b); }
__forceinline void* ScenarioTutorials_GetActive() { return reinterpret_cast<void*>(FUN_00efc520()); }
__forceinline void UI::F_efcde0() { FUN_00efcde0(this); }
extern "C" __forceinline void __cdecl FUN_00efcec0(void* a, void* b) { FUN_00efcec0_s00efc270(a, b); }
__forceinline char PL_s00f0_31a0::Scenario_CheckObj(void* p) { return reinterpret_cast<Scene*>(this)->FUN_00efeae0(reinterpret_cast<int>(p)); }
__forceinline void PL_s00f0_31a0::f00610(void* p, float dt) { reinterpret_cast<UI*>(this)->SyncPlacement(reinterpret_cast<int>(p), dt); }
__forceinline void FUN_00f077c0_s00f0bb90(IWindow_s00f0bb90* w) { FUN_00f077c0(reinterpret_cast<Box_s00f077c0*>(w)); }
__forceinline int FUN_00f078b0_s00f0bb90(const Vector2_s00f0bb90* v, float dy) { return FUN_00f078b0(reinterpret_cast<float*>(const_cast<Vector2_s00f0bb90*>(v)), dy); }
extern "C" __forceinline int FUN_00f078b0_s07c90(void* out, float h) { return FUN_00f078b0(static_cast<float*>(out), h); }
__forceinline void InsertDestroyMoved_s00f0ac40(InsertRec_s00f0ac40* a, InsertRec_s00f0ac40* b, InsertRec_s00f0ac40* c) { FUN_00f07bd0(reinterpret_cast<char*>(a), reinterpret_cast<char*>(b), reinterpret_cast<char*>(c)); }
__forceinline void FUN_00f07fd0_s00f09d70(void* a, void* b, char c) { SetPercentage(static_cast<Wnd_s00f07c90*>(a), reinterpret_cast<unsigned>(b), c); }
__forceinline float FUN_00f08350_s00f09d70(void* a, void* b) { return ScoreFacing_s00f07c90(static_cast<Wnd_s00f07c90*>(a), static_cast<Wnd_s00f07c90*>(b)); }
__forceinline int FUN_00f084b0(int a, int b) { return IsCounterValid(reinterpret_cast<RecDB_s00f07c90*>(a), b); }
__forceinline void __cdecl AdvanceScenarioState(void* a, int* counter) { AdvanceCounter(static_cast<RecDB_s00f07c90*>(a), counter); }
__forceinline void C_00f09090_s00f09580::FUN_00f09090(unsigned int a, unsigned int n) { reinterpret_cast<HashTable*>(this)->clearBuckets(reinterpret_cast<IWin_s00f08c20**>(a), n); }
__forceinline InsertRet_s00f08c20 StyleHashTbl_s00f08c20::insert(const void* value, uint_s00f08c20 unused) { return reinterpret_cast<HashTable*>(this)->insert(value, unused); }
__forceinline void InsertFill_s00f0ac40(InsertRec_s00f0ac40* a, InsertRec_s00f0ac40* b, const InsertRec_s00f0ac40* v) { CopyTaskRange(reinterpret_cast<char*>(a), reinterpret_cast<char*>(b), reinterpret_cast<char*>(const_cast<InsertRec_s00f0ac40*>(v))); }
__forceinline int* HashTbl_s00f09d70::FindOrInsertTextStyle(int* key) { return reinterpret_cast<StyleHashTbl_s00f08c20*>(this)->FindOrInsertTextStyle(key); }
__forceinline int* HashTbl_s00f09d70::TaskGroupLookup(int* key) { return reinterpret_cast<int*>(reinterpret_cast<StyleHashTbl_s00f08c20*>(this)->TaskGroupLookup(key)); }
__forceinline InsertRec_s00f0ac40* InsertUninitMove_s00f0ac40(InsertRec_s00f0ac40* a, InsertRec_s00f0ac40* b, InsertRec_s00f0ac40* c) { return reinterpret_cast<InsertRec_s00f0ac40*>(FUN_00f09db0(reinterpret_cast<Elem44_s00f09d70*>(a), reinterpret_cast<Elem44_s00f09d70*>(b), reinterpret_cast<Elem44_s00f09d70*>(c))); }
__forceinline int __cdecl GetScenarioValue(ScenarioObjectView* o) { return FUN_00f0a5a0(reinterpret_cast<int>(o)); }
__forceinline char FUN_00f0a640_s00f09d70(int p) { return IsScenarioValueWithinLimit(reinterpret_cast<ScenarioObjectView*>(p)); }
__forceinline void C_00f0aa80::FUN_00f0aa80() { ClearTextSlotSelection(); }
__forceinline void FUN_00f0ab50_s00f0bb90(IWindow_s00f0bb90* w) { FUN_00f0ab50(reinterpret_cast<int>(w)); }
__forceinline void* FUN_00f0b420_s00f0bb90(int index) { return GetSlotRecord(index); }
__forceinline void FUN_00f0b4d0_s00f0bb90(void* w) { ShowSlotEntry(static_cast<IWin_s00f0ac40*>(w)); }
__forceinline void cScenarioPlayProgressBar::FUN_00f1dd90(int i) { reinterpret_cast<PB*>(this)->Handle(i); }
__forceinline void cScenarioPlayProgressBar::FUN_00f1f4e0(int i) { reinterpret_cast<CardLayout*>(this)->FUN_00f1f4e0(i); }
__forceinline char Ctx_s00f0ac40::Check() { return reinterpret_cast<Obj*>(this)->fn25670(); }
__forceinline bool ToolContext_s00f0ac40::Check() { return reinterpret_cast<Obj*>(this)->fn25670(); }
__forceinline int LocText::Name() { return fn26360(); }
__forceinline void* Sub_s00f07c90::Name() { return reinterpret_cast<void*>(reinterpret_cast<LocText*>(this)->fn26360()); }
__forceinline void* Sub_s00f07c90::Flags() { return reinterpret_cast<void*>(reinterpret_cast<LocText*>(this)->Flags()); }
__forceinline int ElemSub_s00f09d70::IsValid() { return reinterpret_cast<LocText*>(this)->Flags(); }
__forceinline void ObjC::Destroy() { reinterpret_cast<CStr*>(this)->~CStr(); }
__forceinline void LocText::Dtor() { reinterpret_cast<CStr*>(this)->~CStr(); }
__forceinline void Destructible_s00f07bd0::dtor() { reinterpret_cast<CStr*>(this)->~CStr(); }
__forceinline Rec_s00f0ac40* Rec_s00f0ac40::Ctor() { return reinterpret_cast<Rec_s00f0ac40*>(reinterpret_cast<Obj8c*>(this)->init()); }
__forceinline Rec44_f0a7e0_s00f09d70* Rec44_f0a7e0_s00f09d70::init() { return reinterpret_cast<Rec44_f0a7e0_s00f09d70*>(reinterpret_cast<Obj8c*>(this)->init()); }
__forceinline ObjC* ObjC::Assign(int v) { return fn28c10(reinterpret_cast<short*>(v)); }
__forceinline Big_s00f0_31a0* Big_s00f0_31a0::init() { return reinterpret_cast<Big_s00f0_31a0*>(reinterpret_cast<TutCmds_s2a490*>(this)->Build_00f2aac0()); }
__forceinline void TutorialManager::f32880(void* p) { reinterpret_cast<s00f32880::cSphere*>(this)->OnPlanetEvent(static_cast<s00f32880::cPlanetInfo*>(p)); }
__forceinline void TutorialManager::f347e0() { reinterpret_cast<s00f347e0::CLayoutObj*>(this)->Refresh(); }
__forceinline void GObj::F38150(void* p) { reinterpret_cast<s00f373a0::SPObj*>(this)->f38150(p); }
__forceinline void GObj::F38330(int v) { reinterpret_cast<s00f38330::SpaceObj*>(this)->f38330(static_cast<char>(v)); }
__forceinline int ScrollSource::GetScrollPos() { return reinterpret_cast<s00f3b0c0::CardLayout*>(this)->FUN_00f3be30(); }
__forceinline void* ScrollSource::FUN_00f3be60(void* p) { return reinterpret_cast<void*>(reinterpret_cast<::cSphere*>(this)->F3be60(reinterpret_cast<int>(p))); }
__forceinline void EntMgr::Commit(char* e, void* arg) { reinterpret_cast<s00f3cf10::cSec3*>(this)->FUN_00f3da90(e, arg); }
__forceinline void Obj74::F3DA90(void* a, int b) { reinterpret_cast<s00f3cf10::cSec3*>(this)->FUN_00f3da90(static_cast<char*>(a), reinterpret_cast<void*>(b)); }
__forceinline void* GObj::FUN_00f3e8a0(int k) { return reinterpret_cast<s00f3de30::cX*>(this)->FUN_00f3e8a0(k); }
__forceinline char GObj::HasComplexityLeft(void* p) { return static_cast<char>(reinterpret_cast<s00f3de30::cX*>(this)->HasComplexityLeft(reinterpret_cast<int>(p))); }
__forceinline char TutorialManager::ScenarioNode_Load(void* p) { return reinterpret_cast<s00f3fd90::C*>(this)->FUN_00f3ff70(static_cast<s00f3fd90::Noun*>(p)); }
__forceinline void TutorialManager::f40370() { reinterpret_cast<ns_f3fd90::C*>(this)->FUN_00f40370(); }
__forceinline void TutorialManager::f427c0() { reinterpret_cast<ns_f41dc0::ScenarioObj*>(this)->Eval427c0(); }
__forceinline void TutorialMgr_f0aa80_s00f09d70::FUN_00f45970() { reinterpret_cast<::cSphere*>(this)->f45970(); }
__forceinline void TutorialMgr_f0aa80_s00f09d70::FUN_00f45a80() { reinterpret_cast<::cSphere*>(this)->f45a80(); }
__forceinline void* mrc_s00f0ea20::EAAllocate(unsigned int n, char const* name, int a, int b, int c, int d) { return ::operator new[](n, name, a, static_cast<unsigned>(b), reinterpret_cast<const char*>(c), d); }
__forceinline void* s00f04140_ns::EAAllocate(unsigned int n, char const* name, int a, int b, int c, int d) { return ::operator new[](n, name, a, static_cast<unsigned>(b), reinterpret_cast<const char*>(c), d); }

// second pass of forwarders
struct StackArg_00f0 { int v; };    // a __fastcall struct argument goes on the stack, as a __thiscall one does
namespace SP {
class cSPPaletteItem;
}
namespace EA { namespace UTFWin { class IWindow_s005e_e480; } }
namespace SP {
class cPaletteWidget {  // defined in SPEditors/SPEditorPaletteItemUI.cpp
public:
    cPaletteWidget();
    virtual ~cPaletteWidget();
    virtual void Init(cSPPaletteItem*, EA::UTFWin::IWindow_s005e_e480*, int, int);
    virtual void Shutdown();
};
}
__forceinline void PaletteItemUIBase::BaseCtor() { reinterpret_cast<::SP::cPaletteWidget*>(this)->SP::cPaletteWidget::cPaletteWidget(); }
__forceinline void PaletteItemUIBase::BaseDtor() { reinterpret_cast<::SP::cPaletteWidget*>(this)->SP::cPaletteWidget::~cPaletteWidget(); }
__forceinline void PaletteItemUIBase::BaseInit(void* item, void* win, void* a, void* info) { reinterpret_cast<::SP::cPaletteWidget*>(this)->SP::cPaletteWidget::Init(static_cast<::SP::cSPPaletteItem*>(item), static_cast<::EA::UTFWin::IWindow_s005e_e480*>(win), reinterpret_cast<int>(a), reinterpret_cast<int>(info)); }
__forceinline void PaletteItemUIBase::BaseShutdown() { reinterpret_cast<::SP::cPaletteWidget*>(this)->SP::cPaletteWidget::Shutdown(); }

extern "C" __forceinline void* __fastcall FUN_006c0200(Wnd_s00f07c90* ui) { return reinterpret_cast<void*>(reinterpret_cast<::SP::cCivData*>(ui)->GetColorID()); }
extern "C" void __stdcall SetHighlight(void* a, int b, unsigned char c) throw(...);
extern "C" __forceinline void __stdcall FUN_0080d710(void* w, void* b, unsigned char c) { SetHighlight(w, reinterpret_cast<int>(b), c); }
void FUN_00b6d160(int, int);
extern "C" __forceinline void* __cdecl FUN_00b6d160_s08c20(int a, int b) { FUN_00b6d160(a, b); return 0; }
void __fastcall F68840(COrn*);
__forceinline void Vec30_s00f0_31a0::clear() { F68840(reinterpret_cast<COrn*>(this)); }
__forceinline void cPlacementIcons_s00f0_1c20::Clear() { reinterpret_cast<SHandle*>(this)->Method(); }

// galaxy game entry
__forceinline CStr::CStr(const CStr& o) { reinterpret_cast<TypeC_s00df_a5c0*>(this)->CopyCtor(reinterpret_cast<const TypeC_s00df_a5c0*>(&o)); }
__forceinline int C_00dfb280_s00f09d70::FUN_00dfb280(unsigned int o) { return reinterpret_cast<int>(reinterpret_cast<TypeC_s00df_a5c0*>(this)->CopyCtor(reinterpret_cast<const TypeC_s00df_a5c0*>(o))); }
struct Sub028 { Sub028& operator=(const Sub028&); };  // 0x00dfd3a0
__forceinline void* Big::assign(void* src) { return &(*reinterpret_cast<Sub028*>(this) = *static_cast<const Sub028*>(src)); }
__forceinline Big_s00f0_31a0* Big_s00f0_31a0::assign(Big_s00f0_31a0* src) { return reinterpret_cast<Big_s00f0_31a0*>(&(*reinterpret_cast<Sub028*>(this) = *reinterpret_cast<const Sub028*>(src))); }

// gonzago 0x00f1.. - 0x00f4..
struct ObjHdr;
bool __stdcall FUN_00f1a070(ObjHdr*);
extern "C" bool __fastcall FUN_00f1de30(char*, int, int);
__forceinline void cScenarioPlayProgressBar::FUN_00f1de30(int a) { StackArg_00f0 s = { a }; reinterpret_cast<void(__fastcall*)(void*, StackArg_00f0)>(&::FUN_00f1de30)(this, s); }
namespace s00f32880 { int __stdcall CopyToolSettings(int*); }
extern "C" void __fastcall FUN_00f34560(char*, int);
__forceinline void GObj::F34560() { reinterpret_cast<void(__fastcall*)(void*)>(&FUN_00f34560)(this); }
namespace s00f3b0c0 { void __stdcall FUN_00f3bbd0(int, char); }
namespace ns_f3fd90 { float __cdecl FUN_00f409a0(int*, int, float, int, float*); }
extern "C" __forceinline float __cdecl FUN_00f409a0(void* p, void* a, float value, int b, void* out) { return ns_f3fd90::FUN_00f409a0(static_cast<int*>(p), reinterpret_cast<int>(a), value, b, static_cast<float*>(out)); }
__forceinline bool SNRegistry::RefreshAll() { return reinterpret_cast<ns_f40d00::SNRegistry*>(this)->RefreshAll(); }
__forceinline void TutorialManager::RefreshAll() { reinterpret_cast<ns_f40d00::SNRegistry*>(this)->RefreshAll(); }

// scenario editor
__forceinline char STut::CheckObject(void* p) { return reinterpret_cast<Scene*>(this)->FUN_00efeae0(reinterpret_cast<int>(p)); }
__forceinline char PL::CheckObject(void* p) { return reinterpret_cast<Scene*>(this)->FUN_00efeae0(reinterpret_cast<int>(p)); }
__forceinline char UI::CheckObject(void* p) { return reinterpret_cast<Scene*>(this)->FUN_00efeae0(reinterpret_cast<int>(p)); }
__forceinline bool cScenarioTutorials::CheckObject(unsigned int h) { return reinterpret_cast<Scene*>(this)->FUN_00efeae0(h); }
float __fastcall FUN_00efc4c0(char*, int);
__forceinline float Mp10Obj::F_efc4c0() { return reinterpret_cast<float(__fastcall*)(void*)>(&FUN_00efc4c0)(this); }
bool __fastcall FUN_00efc660(char*, int, int);
__forceinline char UI::F_efc660(void* p) { StackArg_00f0 s = { reinterpret_cast<int>(p) }; return reinterpret_cast<bool(__fastcall*)(void*, StackArg_00f0)>(&FUN_00efc660)(this, s); }
bool __fastcall FUN_00efc7d0(char*, int, int, int);
__forceinline char UI::F_efc7d0(void* a, void* b) { StackArg_00f0 s = { reinterpret_cast<int>(a) }, t = { reinterpret_cast<int>(b) }; return reinterpret_cast<bool(__fastcall*)(void*, StackArg_00f0, StackArg_00f0)>(&FUN_00efc7d0)(this, s, t); }
int __stdcall FUN_00efc6e0(void*);
__forceinline void UI::FwdC6E0(void* p) { FUN_00efc6e0(p); }

// engine stand-ins -> their definitions
__forceinline void mrc_s00f0db40::Matrix33_s00f0db40::Assign(const void* m) { reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>*>(this)->Assign(*static_cast<const rw::math::fpu::Matrix33Template<float, 0>*>(m)); }
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>*, const rw::math::fpu::QuaternionTemplate<float, 0>&); }
__forceinline mrc_s00f0db40::Matrix33_s00f0db40& mrc_s00f0db40::Matrix3FromQuaternion(Matrix33_s00f0db40& out, const Quat& q) { return *reinterpret_cast<Matrix33_s00f0db40*>(::SP::Matrix3FromQuaternion(reinterpret_cast<rw::math::fpu::Matrix33Template<float, 0>*>(&out), reinterpret_cast<const rw::math::fpu::QuaternionTemplate<float, 0>&>(q))); }
extern "C" void Decrypt(const void* encrypted, void* out);
__forceinline void s00f04140_ns::Decrypt(const eastl_s4140::string& in, eastl_s4140::string& out) { ::Decrypt(&in, &out); }
__forceinline void* mrc_s00f0ea20::cGameNounManager_s00f0ea20::GetItemID() { return reinterpret_cast<cGameNounManager_s00b1_f9c0*>(this)->GetItemID(); }
__forceinline void* mrc_s00f0db40::CNounMgr::GetItemID() { return reinterpret_cast<cGameNounManager_s00b1_f9c0*>(this)->GetItemID(); }
struct cSPUIMinimapWin { void FUN_00e0c1f0(float*); };  // defined in SPGonzago/SPUIMinimapWin.cpp
__forceinline void mrc_s00f0ea20::cSPUIMinimapWin::FUN_00e0c1f0(void* p) { reinterpret_cast<::cSPUIMinimapWin*>(this)->FUN_00e0c1f0(static_cast<float*>(p)); }
__forceinline void mrc_s00f0ea20::cSPUIMinimapWin::FUN_00e0c490(void* a, void* b) { reinterpret_cast<MinimapView_s00e0_c490*>(this)->SetAxes(static_cast<const Vec3_s00e0_c490*>(a), static_cast<const Vec3_s00e0_c490*>(b)); }

// globals this file owns (zero in retail)
UIState* g_pActiveUIState;                              // 0x016c7d90
void* g_pActiveTutorial = &gScenarioTutorials;          // 0x015ad298
uint8_t mrc_s00f0ea20::DAT_015ad6cc;                    // 0x015ad6cc
uint8_t mrc_s00f0ea20::DAT_015ad6d8;                    // 0x015ad6d8
float mrc_s00f0db40::g_1582ff0;                         // 0x01582ff0
float mrc_s00f0db40::g_1582ff4;                         // 0x01582ff4
float mrc_s00f0db40::g_1687a00;                         // 0x01687a00
float mrc_s00f0db40::g_1687a0c;                         // 0x01687a0c
float mrc_s00f0db40::g_1687a10;                         // 0x01687a10
char** g_pp7d88;                              // 0x016c7d88
extern "C" { unsigned char g_016c7d8c[4]; }             // 0x016c7d8c
cMarkerTextDialog_s00f0bb90* g_pDialog1;      // 0x016c7d94
cMarkerTextDialog_s00f0bb90* g_pDialog2;      // 0x016c7d98
PBEntry_s00f07c90 g_pbEntries[10];                      // 0x016c7df0
Animator_s00f07c90 gPanelAnimator;                // 0x016c7f30
__forceinline void SNRegistry::f3da90(void* a, int b) { reinterpret_cast<s00f3cf10::cSec3*>(this)->FUN_00f3da90(static_cast<char*>(a), reinterpret_cast<void*>(b)); }
__forceinline void TutorialManager::f3da90(void* a, int b) { reinterpret_cast<s00f3cf10::cSec3*>(this)->FUN_00f3da90(static_cast<char*>(a), reinterpret_cast<void*>(b)); }
__forceinline void GObj::F3BBD0(int a, int b) { s00f3b0c0::FUN_00f3bbd0(a, static_cast<char>(b)); }
__forceinline void* GObj::F336A0(void* p) { return reinterpret_cast<void*>(s00f32880::CopyToolSettings(static_cast<int*>(p))); }
