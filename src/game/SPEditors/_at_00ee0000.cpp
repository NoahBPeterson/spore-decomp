// addresses retail relocates here, named so the build relocates them too
extern "C" char g_13eb394[];
extern "C" char vtbl_SlotMessage[];  // 0x013eb844
extern "C" char vtbl_UI_BehaviorMessage[];  // 0x013eb90c
extern "C" char g_13ec458[];
extern "C" char g_140b5a0[];
extern "C" char g_14426a0[];
extern "C" char g_148aba8[];
extern "C" char g_148abb8[];
extern "C" char g_148abc8[];
extern "C" char g_148abd0[];
extern "C" char g_148abf0[];
extern "C" char g_148abf4[];
extern "C" char g_148abfc[];
extern "C" char g_148ac18[];
extern "C" char g_148ac34[];
extern "C" char g_148ac3c[];
extern "C" char g_148ac5c[];
extern "C" char g_148aca8[];
extern "C" char g_148acb8[];
extern "C" char g_148acf0[];
extern "C" char g_148ad00[];
extern "C" char g_148ad1c[];
extern "C" char g_15ac738[];

#include "EA/Allocator/GlobalOperators.h"
#include <xmmintrin.h>
#include "sse_helpers.h"
namespace EA { namespace ResourceMan { class Manager; } }
namespace SP { ::EA::ResourceMan::Manager * ResourceManager(); }
namespace SP { class cIPropertyManager; }
namespace SP { ::SP::cIPropertyManager * PropertyManager(); }
bool IsKeyDown(unsigned int, unsigned int);
namespace EA { namespace Messaging { class Server; } }
namespace SP { ::EA::Messaging::Server * MessageServer(); }
void RecordEvent2(unsigned int, unsigned int);
namespace SP { class cGameNounManager; }
namespace SP { ::SP::cGameNounManager * NounManager(); }
namespace SP { class cPlanetModel; }
namespace SP { ::SP::cPlanetModel * PlanetModel(); }
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { ::EA::UTFWin::IWindowMgr * WindowManager(); }
namespace SP { void * PlantSpeciesManager(); }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(::EA::Messaging::Server *, ::EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
// src/game/SPEditors/_at_00ee0000.cpp -- migrated from slice(s) s00eede20, s00eed3f0, s00eeb770, s00eea7c0, s00ee9840, s00ee8860, s00ee7990, s00ee6880, s00ee4390, s00ee3800, s00ee2860, s00ee16f0, s00ee0d70, s00edfed0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00ee0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "hkVector4.h"
#include "cSPUILayout.h"
#include "SP/cString.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cGameNounManager.h"
#include <math.h>
#include <intrin.h>
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteCategoryUI.h"
#include "SP/cSPPaletteInfo.h"
#include "SP/cSPPalettePageUI.h"
#include "SP/cSPPaletteUI.h"
#include "cSPUILayoutManager.h"
#include "SP/cSPEditorSpeciesManager.h"
#include "SP/cPlanetModel.h"
#include "EA/UTFWin/RenderContext.h"
#include "EA/UTFWin/WindowMgr.h"
#include <math.h>  // sqrtf -> fsqrt under /Oi (implied by /O2)
#include <string.h>
#include "EA/Variant.h"
#include <algorithm>
#include <new>
#include "SP/cHerd.h"
#include "SP/cVehicle.h"
#include "EA/UTFWin/IWinProc.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "SPEditors/EditorHelpers.h"
#include "SP/EditorBaseHelpers.h"
#include "SP/FunctionalMatch/Constraint.h"
#include "SP/cLocalInputState.h"
#include "Spui/cUIHints.h"
#include "SP/cPropertyList.h"
#include "EA/Messaging/Server.h"
#include "SP/cDirectPropertyList.h"
#include "SP/cIPropertyManager.h"
#include "Spui/SPUIHelpers.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/EditorAccessors.h"
#include "SP/SpeciesTuningStandIns.h"
#include "EA/Hash/HashString.h"
#include "SP/SPUISpaceFuncs.h"
#include "SP/PropertyHelpers.h"
#define STANDIN_CGRID
#include "SPGonzago/StandInCallees.h"
namespace SP { rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out, const rw::math::fpu::QuaternionTemplate<float, 0>& q); }
extern "C" char vtbl_cEditorResource[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials;
extern const wchar_t kEmptyString16[];
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
extern "C" void* gpGlobalUI;
struct Batch2D;
struct IRenderMode;
namespace App { class PropertyList_s005beaf0; }
bool ConvertKeyProperty(App::PropertyList_s005beaf0 *, unsigned int);
namespace App { class PropertyList_s005beaf0; }
void SetKeyProperty(App::PropertyList_s005beaf0 *, unsigned int);
void FormatCurrencyDefault(double, wchar_t *, int, wchar_t const *);
int WeaponClassFromHash(unsigned int);
class IWindow_s00ee_4390;
IWindow_s00ee_4390 * FindSlotWindow(IWindow_s00ee_4390 *);
void f00edd310(int *, int, int);
bool f00edd370(int *, int, int);
bool f00eddf30(int, int, int, int);
namespace SP { class cString; }
void f00ee2860(int, SP::cString *, SP::cString *);
struct cSpinPoint;
bool f00eedc10(cSpinPoint *, void *);
struct V3_eeddc0;
V3_eeddc0 * __stdcall DoRealloc_eeddc0(unsigned int, V3_eeddc0 const *, V3_eeddc0 const *);
struct cString_s00edcfc0;
void f00edd020(int *, int, cString_s00edcfc0 *);
bool f00edd2d0(int *);
void FormatCurrencyAlt(double, wchar_t *, int, wchar_t const *);
struct Unknown;
void * QueryA(Unknown **);
namespace m00432f10 { struct Owner; }
namespace m00432f10 { struct WeightVector; }
namespace m00432f10 { void ApplyOwnerEntries(m00432f10::Owner *, m00432f10::WeightVector *); }
unsigned int ColorRGBToU32(float const *);
void operator delete[](void*);  // 0x00f47380
extern "C" int FUN_00efc910() throw(...);  // 0x00efc910
extern "C" int* FUN_00efc8f0() throw(...);  // 0x00efc8f0
extern "C" void FUN_00e12f80(void*, int) throw(...);  // 0x00e12f80
void f_ee1510(int, float);  // 0x00ee1510
void SetGlobalProperty(int, float);  // 0x005ca880
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
bool f00ee3800(int, int, int, int);  // 0x00ee3800
void RefreshViewScale();  // 0x00d2e580
namespace SP { class cGamePlantManager; }
namespace SP { ::SP::cGamePlantManager* GamePlantManager(); }  // 0x00b3d3b0
namespace EA { namespace Swarm { class cIEffectsManager; } }
namespace SP { ::EA::Swarm::cIEffectsManager* EffectsManager(); }  // 0x0067ddd0
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
using EA::UTFWin::IWinProc;

// ---- items of slice s00edfed0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem {
    char v0;                 // +0x000
    char pad0[0x4a4 - 0x1];
    int  v4a4;               // +0x4a4
    int  v4a8;               // +0x4a8
    int  v4ac;               // +0x4ac
    int  v4b0;               // +0x4b0
    int  v4b4;               // +0x4b4
    int  v4b8;               // +0x4b8
    int  v4bc;               // +0x4bc
    int  v4c0;               // +0x4c0
    int  v4c4;               // +0x4c4
    char pad1[0x4e0 - 0x4c8];
};
struct Container {
    char  pad0[0x20];
    char  f20;               // +0x20
    char  pad1[0x70 - 0x21];
    Elem* begin;             // +0x70
    Elem* end;               // +0x74
};
struct Sub {
    char  pad0[0x84];
    char* f84;               // +0x84 begin
    char* f88;               // +0x88 end
};
struct IntVec { int* begin; int* end; int* cap; };
struct Manager {
    void  Lock();                     // FUN_00f45970
    void  Unlock();                   // FUN_00f45a80
    void  Refresh();                  // FUN_00f427c0
    int   Count();                    // FUN_00f3be30
    Sub*  Get(int i);                 // FUN_00f3be60
    void* Find(int x);                // FUN_00f3e8a0
    void  CollectByNoun(void* a, IntVec* out);   // 0x00f40c20
};
struct PaletteCtx;
struct GlobalObj {
    char      pad0[0x14];
    void*     f14;           // +0x14  (object with FUN_006c0200 getter)
    PaletteCtx* mpPaletteCtx;   // +0x18
    char      pad1[0x74 - 0x1c];
    Manager*  f74;           // +0x74  (checklist manager)
    char      pad2[0xd4 - 0x78];
    void*     fD4;           // +0xd4  (cScenarioTutorialsChecklistUI*)
};
#define g_16c7aa4 (*(GlobalObj**)&gpGlobalUI)
extern "C" bool __cdecl f00edfda0(int* dst, int* src);
extern "C" bool __cdecl f00edfd70(int* dst, int index, const uint32_t* table, const uint32_t* count);
extern "C" bool __cdecl FUN_00edfce0(void* dst, const void* src);
void  __cdecl   FUN_00eef170(void* p, int i);
extern "C" int   __cdecl   FUN_00efc520() throw(...);
static const int kTbl4a8[5] = { 1, 2, 3, 4, 5 };
static const int kTbl4b0[3] = { 1, 2, 3 };
static const int kTbl4b4[3] = { 1, 2, 3 };
static const int kTbl4b8[5] = { 1, 3, 4, 5, 6 };
struct VObj {
virtual void  _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void  _v4();
virtual void _v5();
virtual void _v6();
    virtual int   GetTypeId();                          // 7  (0x1c)
virtual void  _v8();
virtual void _v9();
virtual void _v10();
virtual void _v11();
virtual void  _v12();
virtual void _v13();
virtual void _v14();
    virtual void* GetPtr15();                           // 15 (0x3c)
virtual void  _v16();
virtual void _v17();
virtual void _v18();
virtual void _v19();
virtual void  _v20();
virtual void _v21();
virtual void _v22();
virtual void _v23();
virtual void  _v24();
virtual void _v25();
virtual void _v26();
virtual void _v27();
virtual void  _v28();
virtual void _v29();
virtual void _v30();
    virtual void  SetFlag(int a, int b);                // 31 (0x7c)
virtual void  _v32();
virtual void _v33();
virtual void _v34();
virtual void _v35();
virtual void  _v36();
virtual void _v37();
virtual void _v38();
virtual void _v39();
virtual void  _v40();
virtual void _v41();
virtual void _v42();
virtual void _v43();
virtual void  _v44();
virtual void _v45();
virtual void _v46();
virtual void _v47();
virtual void  _v48();
virtual void _v49();
virtual void _v50();
virtual void _v51();
virtual void  _v52();
virtual void _v53();
virtual void _v54();
virtual void _v55();
virtual void  _v56();
virtual void _v57();
virtual void _v58();
virtual void _v59();
    virtual void* FindByHash(int hash, int flag);       // 60 (0xf0)
};
struct HintObj { void ToggleHint(int a, int b); };
struct Obj14 { void SetFlag(int key); };   // f_edff50 as a method of this object
void __stdcall f_edff50(int key);
// ---- items of slice s00edfed0 end

// unnamed retail callees and globals that name local stubs (address in the comment)
#define g_16c7aa4 (*(GlobalObj**)&gpGlobalUI)

// ---- items of slice s00ee0d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Elem_s00ee_0d70 {
    int  v0;
    char pad0[0x4a4 - 0x4];
    int  v4a4, v4a8, v4ac, v4b0, v4b4, v4b8, v4bc, v4c0, v4c4;
    char pad1[0x4e0 - 0x4c8];
};
struct Manager_s00ee_0d70 {
    void Lock();
    void Unlock();
    void FUN_00f40d00(int key, void* out);
};
struct GlobalObj_s00ee_0d70 {
    char pad0[0x14]; void* f14; char pad1[0x74 - 0x18]; Manager_s00ee_0d70* f74;
    char pad2[0xd4 - 0x78]; void* fD4;
};
typedef void  (__fastcall *VF0)(void*, int);
typedef void  (__fastcall *VFp)(void*, int, void*);
typedef void* (__fastcall *VFQ2)(void*, int, int, int);
static __forceinline void  vc0(void* o, int slot)
{ ((VF0)(((void**)(*(void***)o))[slot]))(o, 0); }
static __forceinline void  vcp(void* o, int slot, void* a)
{ ((VFp)(((void**)(*(void***)o))[slot]))(o, 0, a); }
static __forceinline void* vcq2(void* o, int slot, int a, int b)
{ return ((VFQ2)(((void**)(*(void***)o))[slot]))(o, 0, a, b); }
void  __stdcall FUN_00edfbf0(void* p);
void  __cdecl   FUN_00f40d00(int key, void* out);
extern "C" void __fastcall FUN_00edf410(void*, int);
void  __fastcall  FUN_00edf2c0(void*, int, int);
extern "C" void __fastcall FUN_00e0a5c0(void*, int);
extern "C" void __fastcall FUN_00edd810(void*, int);
struct cSPRecording;
extern "C" void __fastcall FUN_00edda20(cSPRecording*, int);
struct cPage;
extern "C" void __fastcall FUN_00eddc50(cPage*, int, void*);
void  __fastcall  FUN_00edbcb0(void*, int);
void  __cdecl   SPUIHelpers_RemoveWindowCallback(void* w, void* cb);
void  __fastcall FUN_00bfc470(void*, int, int);
struct IObj {
    virtual void  u0();
    virtual void  Release();            // 1
    virtual void  u2();
    virtual void* Query(int key);       // 3
virtual void  u4();
virtual void u5();
virtual void u6();
virtual void u7();
virtual void  u8();
virtual void u9();
virtual void u10();
virtual void u11();
virtual void  u12();
virtual void u13();
virtual void u14();
virtual void u15();
virtual void  u16();
virtual void u17();
virtual void u18();
virtual void u19();
virtual void  u20();
virtual void u21();
virtual void u22();
virtual void u23();
virtual void  u24();
virtual void u25();
virtual void u26();
virtual void u27();
    virtual void  u28();
    virtual float GetFloat();           // 29
    // non-virtual fixed methods
    bool FUN_00c88940(int key);
    void FUN_00c8b1a0(int key);
    void FUN_00c88a00(int key, float v);         // 0x00c88a00
    void FUN_00c8a020(int key, float v);
    void FUN_00c8ad30(int key, int v);
    void FUN_00bfc470(int a);
};
bool __cdecl f_ee0af0(Container* c, Elem_s00ee_0d70* e, int value);
bool __cdecl f_ee0c30(Container* c, Elem_s00ee_0d70* e, int value);
struct IRef_ee0f50 {
    virtual int AsUnknown();
    virtual int AddRef();
    virtual int Release();
};
struct SwatchBase_ee0f50 : IRef_ee0f50 { char pad04[0x20]; };
struct IRef2_ee0f50 { virtual int AsItem(); virtual int AddItemRef(); virtual int ReleaseItemUI(); };
struct Swatch_ee0f50 : SwatchBase_ee0f50, IRef2_ee0f50 {};
struct Slot_ee0f50 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Release();                                   // +0x0c
    virtual void v10();
    virtual void Close();                                     // +0x14
};
struct SlotPtr_ee0f50 {
    Slot_ee0f50* mpObject;
    void Reset() { if (mpObject != 0) { Slot_ee0f50* p = mpObject; mpObject = 0; p->Release(); } }
    ~SlotPtr_ee0f50() { if (mpObject != 0) mpObject->Release(); }
};
struct CCLarge {
    char  pad0[0x10];
    void* f10;               // +0x10 layout
    Swatch_ee0f50* f14;      // +0x14 window
    void* f18;               // +0x18
    SlotPtr_ee0f50* f1c;     // +0x1c array of counted slots
    char  pad1[0x70 - 0x20];
    int   f70, f74, f78, f7c, f80;
};
struct CCLarge2 {
    char pad0[0x8];
    char f8;                 // +0x8
    char pad1[0x10 - 0x9];
    void* f10;               // +0x10
    void* f14;               // +0x14
    void* f18;               // +0x18
    void* f1c; void* f20; void* f24; void* f28;
    char pad2[0x40 - 0x2c];
    void* f40;               // +0x40
    void* f44;               // +0x44
    void* f48;               // +0x48
    char pad3[0xbc - 0x4c];
    void* fbc;               // +0xbc
    void* fc0;               // +0xc0
    char fc5, fc6;           // +0xc5, +0xc6
};
// ---- items of slice s00ee0d70 end

// ---- items of slice s00ee16f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern wchar_t gEmptyString16[];                                          // 0x01667bac
extern const uint32_t kCategoryWindowIDs[6] = { 0x79305e0, 0x7930648, 0x79306c0, 0x79306f0, 0x79315e8, 0x83ca530 };                              // 0x0148a708
extern const uint32_t kTable720[5] = { 1, 2, 3, 4, 5 };                                       // 0x0148a720
extern const uint32_t kTable738[6] = { 1, 2, 3, 4, 5, 0 };                                       // 0x0148a738
extern const uint32_t kTable738Count = 6;                                     // 0x0148a750
extern const uint32_t kTable754[3] = { 1, 2, 3 };                                       // 0x0148a754
extern const uint32_t kTable764[3] = { 1, 2, 3 };                                       // 0x0148a764
extern const uint32_t kTable774[5] = { 1, 3, 4, 5, 6 };                                       // 0x0148a774
#define PVCAT2(a, b) a##b
#define PVCAT(a, b) PVCAT2(a, b)
#define PV virtual void PVCAT(pv_, __COUNTER__)();
#define PV2 PV PV
#define PV4 PV2 PV2
#define PV8 PV4 PV4
#define PV16 PV8 PV8
using EA::UTFWin::IWindow;
using EA::ResourceMan::Key;
class ITextField {
public:
    PV16 PV8
    virtual void SetText(const wchar_t* text, int flags);                 // +0x60
    PV
    virtual void SetMaxLength(int n);                                     // +0x68
};
template <class T> struct InterfaceTypeID;
template <> struct InterfaceTypeID<EA::UTFWinControls::IWinButton> { enum { TYPE = 0x8ed27e7a }; };
template <> struct InterfaceTypeID<ITextField> { enum { TYPE = 0xcf428691 }; };
template <class T>
inline T* object_cast(IWindow* w)
{
    return w ? (T*)w->AsInterface((EA::COM::InterfaceId)InterfaceTypeID<T>::TYPE) : 0;
}
inline void SetButtonFlag(IWindow* w, int flag, bool value)
{
    if (EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w))
        button->SetButtonStateFlag(flag, value);
}
class CategoryWinBase {
public:
    PV4 PV2 PV
    virtual void SetEnabled(bool b);                                      // +0x1c
};
class CategoryWinProc {          // secondary base at +4 (what messages carry)
public:
    PV
};
class CategoryWin : public CategoryWinBase, public CategoryWinProc {
public:
    void SetValue(int v);                                                 // 0x00f38bc0
};
class IRefreshTarget {            // secondary base at +0x24 of the +0x14 object
public:
    PV4 PV2
    virtual void Refresh(int a);                                          // +0x18
};
class ProgressBase {
public:
    PV4 PV2 PV
    virtual void SetID(uint32_t id);                                      // +0x1c
    uint32_t pad04[3];
    uint32_t mID;                                                         // +0x10
    uint32_t pad14[4];
};
class ProgressObj : public ProgressBase, public IRefreshTarget {
public:
    uint32_t GetID();                                                     // 0x007f54d0
    void Update();                                                        // 0x00ece300
    inline void Sync(uint32_t id)
    {
        if (GetID() != id)
            SetID(id);
    }
};
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mAllocator;
    WStr() : mpBegin(gEmptyString16), mpEnd(gEmptyString16), mpCapacity(gEmptyString16 + 1) {}
    ~WStr() { DeallocateSelf(); }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1)
            DoFree(mpBegin, mpCapacity - mpBegin);
    }
    void DoFree(wchar_t* p, uint32_t)
    {
        if (p)
            operator delete[](p);
    }
    const wchar_t* c_str() const { return mpBegin; }
};
struct TutorialStep {                 // 0x4e0-byte record
    bool     mbDone;                  // +0x000
    bool     mbFlag1;                 // +0x001
    bool     mbFlag2;                 // +0x002
    uint8_t  pad003[0x484 - 0x3];
    float    mValue484;               // +0x484
    uint32_t pad488;
    float    mValue48c;               // +0x48c
    float    mValue490;               // +0x490
    float    mValue494;               // +0x494
    float    mValue498;               // +0x498
    float    mValue49c;               // +0x49c
    float    mValue4a0;               // +0x4a0
    int      mIcon;                   // +0x4a4
    uint32_t mType4a8;                // +0x4a8
    uint32_t mType4ac;                // +0x4ac
    uint32_t mType4b0;                // +0x4b0
    uint32_t mType4b4;                // +0x4b4
    uint32_t mType4b8;                // +0x4b8
    int      mValue4bc;               // +0x4bc
    int      mValue4c0;               // +0x4c0
    int      mValue4c4;               // +0x4c4
    bool     mbLocked;                // +0x4c8
    uint8_t  pad4c9[3];
    struct Elem { uint32_t d[8]; };
    Elem*    mpGoalsBegin;            // +0x4cc
    Elem*    mpGoalsEnd;              // +0x4d0
    Elem*    mpGoalsCapacity;         // +0x4d4
    uint8_t  pad4d8[0x4e0 - 0x4d8];
    uint32_t GoalCount() const { return mpGoalsEnd - mpGoalsBegin; }
};
class Tutorial {
public:
    EA::ResourceMan::Key mKey;                 // +0x00
    uint32_t pad0c[5];
    uint8_t  mPage;                   // +0x20
    uint8_t  pad21[3];
    int      mMode24;                 // +0x24
    uint32_t pad28[8];
    int      mMode48;                 // +0x48
    uint32_t pad4c[9];
    TutorialStep* mpSteps;            // +0x70

    void GetName(WStr& out);                                          // 0x00f28b80
    EA::ResourceMan::Key GetImageA();                                              // 0x00f25160
    EA::ResourceMan::Key GetImageB();                                              // 0x00f251f0
    EA::ResourceMan::Key GetImageC(bool* pDimmed);                                 // 0x00f25240
    bool HasValue420();                                                   // 0x00f25420
    bool HasValue470();                                                   // 0x00f25470
};
class TutorialManager {
public:
    int       GetCount();                                                 // 0x00f3be30
    uint32_t  GetGoalCount(uint32_t id);                                  // 0x00f3c7f0
    Tutorial* Find(uint32_t id);                                          // 0x00f3e8a0
};
struct GameGlobals {
    uint32_t pad[0x74 / 4];
    TutorialManager* mpTutorials;     // +0x74
};
inline TutorialManager* GetTutorials() { return (*(GameGlobals**)&gpGlobalUI)->mpTutorials; }
class cSPUILayout_s00ee_16f0 {
public:
    bool IsVisible();                                                     // 0x00810070
};
struct StateSync {
    void Set(int v);                                                      // 0x00ed9990
};
struct CountLimits {
    static const uint32_t kMaxCount = 999;                                // 0x0148a94c
};
const uint32_t CountLimits::kMaxCount;
template <class T>
inline const T& min_ref(const T& a, const T& b)
{
    return (b < a) ? b : a;
}
template <int N>
inline int IndexOf(uint32_t value, const uint32_t (&table)[N])
{
    int index = -1;
    for (uint32_t i = 0; i < N; i++) {
        if (value == table[i]) {
            index = i;
            break;
        }
    }
    return index;
}
void  __cdecl Tutorial_Prepare(Tutorial* t);                                         // 0x00f0be80
unsigned char __cdecl Tutorial_IsComplete(int t);                                       // 0x00ecb6b0
extern "C" void  __cdecl FUN_00e12fc0(IWindow* w, const wchar_t* text) throw(...);                        // 0x00e12fc0
int   __cdecl IndexOfCounted(const uint32_t& v, const uint32_t* table, const uint32_t& count); // 0x00edcec0
void  __cdecl SetNumberString(int64_t value, wchar_t* buf, int size);                // 0x00881ae0
void  __cdecl FUN_00eddf90(IWindow* w, float value, float minValue, float maxValue);    // 0x00eddf90
float __cdecl GetStepTarget(EA::ResourceMan::Key key, float value);                           // 0x00eeebd0
void  __cdecl SetValueField(IWindow* w, float value, bool b2, bool b1, uint32_t fmt, const wchar_t* text); // 0x00edf830
extern "C" void __cdecl f_ee1080(IWindow* w, int mode);                              // 0x00ee1080
void  __cdecl SetWindowImage(IWindow* w, const EA::ResourceMan::Key& key, int frame);         // 0x00807bb0
extern "C" void* __cdecl GetWindowIconImage(IWindow* w, int a);                      // 0x00806880
extern "C" int __cdecl f00eddee0(IWindow* w, int index);                             // 0x00eddee0
void  __cdecl FUN_00ede040(IWindow* w, bool last, int value);                        // 0x00ede040
void  __cdecl SyncTutorialState(int mode, uint32_t id);                              // 0x00ed8a30
class TutorialPanel {
public:
    uint32_t     pad00[4];
    cSPUILayout_s00ee_16f0* mpLayout;            // +0x10
    ProgressObj* mpProgress;          // +0x14
    IWindow*     mpWindow;            // +0x18
    CategoryWin** mpCategoryWins;     // +0x1c (6 entries)
    uint32_t     mID;                 // +0x20
    uint32_t     pad24[9];
    StateSync    mState;              // +0x48

    void UpdateHeader();                                                  // 0x00edef10
    void UpdateLayout();                                                  // 0x00edf410
    void Refresh();
    bool HandleMessage(uint32_t messageID, void* data);

    inline IWindow* FindWindow(uint32_t id)
    {
        IWindow* window = mpWindow;
        return window ? window->GetChild(id, true) : 0;
    }
};
// ---- items of slice s00ee16f0 end

// ---- items of slice s00ee2860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) long __cdecl _wtol(const wchar_t*);   // 0x13cc4ec
extern "C" int wcscmp(const wchar_t*, const wchar_t*);
extern "C" int  FUN_00f0bea0();
void ClearBehaviorSelection(void);
extern "C" void  SPUIHelpers_CreateCallbackWinProc(void*, void*, int, int, void*);


extern "C" void  FUN_00ed8a30(int, int);          // cdecl 2
unsigned int __cdecl FUN_00efe5c0(void);
extern "C" void __fastcall FUN_00ece300(void* self);        // thiscall (obj)
extern "C" int   FUN_00f0bc80(int*);
struct C_007f54d0 { int Get(); };                         // 0x007f54d0
typedef unsigned int   u32;
struct cSphere {
    char pad00[0x10];
    int  f10;
    int  F3be60(int);
    void f45970();
    void f45a80();
    int  F3e8a0(int);                       // 0x00f3e8a0  TutorialManager::Find
    int* F3bf00(int, int);                  // 0x00f3bf00
    int  F43a10(int, int, int, int);        // 0x00f43a10
    void F427c0();                          // 0x00f427c0
};
#define MGR()  (*(cSphere**)((char*)gpGlobalUI + 0x74))
#define GD4()  (*(ChecklistUI**)((char*)gpGlobalUI + 0xd4))
#define G7C()  (*(TipObj**)((char*)gpGlobalUI + 0x7c))
#define VTP(p)          (*(void***)(p))
#define VC0(p,off)      (((int (__thiscall*)(void*))       VTP(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))   VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VC3(p,off,a,b,c)(((int (__thiscall*)(void*,int,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(int)(c)))
struct WString {
    wchar_t* mpBegin; wchar_t* mpEnd; wchar_t* mpCapacity; int mAllocator;
    void assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
struct TipObj {
    char    pad00[0x24];       // +0x00
    WString mHint;             // +0x24
    WString mText;             // +0x34
};
inline int CharStrlen(const wchar_t* p) throw()
{
    const wchar_t* p0 = p;
    while (*p)
        ++p;
    return p - p0;
}
extern const u32 kTutorialTypeTable[12] = { 0, 0xdd134ab3, 0xbfc52512, 0xfdf16af3, 0xa7c40924, 0xf13fa137, 0xc4f93827, 0x843e9d1f, 0x81e23e93, 0x8ecf61f0, 0x75c2da12, 0x5d30384f };   // 0x0148a544
extern const u32 kTooltipIds[26] = { 0x7d91076, 0x7d91073, 0x7d910c0, 0x7d910c4, 0x7d910c6, 0x7d910cb, 0x7d910cd, 0x7d910cf, 0x7d910d3, 0x7d910d5, 0x7d910d8, 0x7d910da, 0x7d910dd, 0x7d910e1, 0x7d910e4, 0x7d910e6, 0x7d910e8, 0x7d91122, 0x7d91125, 0x7d91128, 0x7d9112b, 0x7ec7659, 0x7d9112e, 0x7d91130, 0x7d91132, 0x7d91134 };          // 0x0148a6a0
struct Lay {
    char pad[4];
    bool IsVisible();
    void SetVisibility(int);
    void* FindWindowByID(int, int);
    void* At(int);                         // 0x00e09c90 (ret 4)
};
struct Sub48 {
    Sub48* mpSub;
    void F9990(int);
    void FC0E0(int);
};
struct Pie {
    char pad[4];
    void Hide();
};
struct Win16 { char pad[4]; void F16F0(); };
                              // 0x00f254d0 IsLocked
struct ChecklistUI {
    bool HasIndex();                       // 0x00ef72a0
    void ToggleHint(int, int);             // 0x00efbbe0
    void F67C8C0(u32, int);                // 0x0067c8c0 (ret 8)
    void F67C830(u32);                     // 0x0067c830 (ret 8)
};
                      // 0x00b1fdb0
#define WGETTEXT(p) (((const wchar_t* (__thiscall*)(void*))VTP((p))[0x3c / 4])((void*)(p)))
struct Ed14 { unsigned F6c0200(); };

bool __cdecl f00edf370(int p1, int* p2, int p3);
void __cdecl f00ee2860(int p1, SP::cString* p2, SP::cString* p3);
struct Big {
    u32 m[5];
    void DestroyVec18();                                  // 0x00dfbb60
};                             // text container (retail frame 0x19c, object at +0x14)
class IWindow_s00ee_2860;
struct PaletteItem;
void __cdecl f00ee2960(IWindow_s00ee_2860*, PaletteItem*, bool, bool);
struct Obj14_s00ee3630;
struct cSPRecording {
    char pad00[8];
    int      m08;                 // +0x08
    void*    mp0c;                // +0x0c
    Lay*     mpLayout;            // +0x10
    Obj14_s00ee3630* mpProgress;  // +0x14
    Win16*   mpWin16;             // +0x18
    void**   mpCtls;              // +0x1c
    int      mPage;               // +0x20
    char     pad24[4];
    int      m28;                 // +0x28
    int      m2c;                 // +0x2c
    char     pad30[0x48 - 0x30];
    Sub48    m48;                 // +0x48
    Lay      m4c;                 // +0x4c
    char     pad50[0xbc - 0x50];
    Pie*     mpPie;               // +0xbc
    char     pad_c0[6];
    bool     mbc6;                // +0xc6
    char     pad_c7;
    int      mSel;                // +0xc8
    int      mCc;                 // +0xcc
    int      mD0;                 // +0xd0
    char     pad_d4[0x300 - 0xd4];
    void F3020();
    void F30D0();
    void F3140(int);
    void F31D0();
    void F3540(void* item, void* list);
    void F3630(int arg);
    void F3710(int);
    void F3760(int*);
    void FEDD810();
    void FEDDA20();
    void FEDF240();
    void FEDF410();
    void FEDF4C0();
    void FEDF510();
    void FEDFBF0(int*);
    void FEDF2C0(int, int);
};
class IWindow_s00ee_2860 {
public:
    PV2 PV
    virtual void* Cast(uint32_t mType) throw();                                  // +0x0c
    PV16 PV2 PV
    virtual void SetShadeColor(uint32_t color) throw();                           // +0x5c
    PV4 PV2 PV
    virtual void SetFlag(int flag, bool value) throw();                           // +0x7c
    virtual void SetCaption(const wchar_t* caption) throw();                      // +0x80
    PV16 PV8 PV2 PV
    virtual IWindow_s00ee_2860* FindWindowByID(uint32_t id, bool recursive) throw();         // +0xf0
};
struct PaletteItem {
    int     mType;          // +0x00 (index into kTypeImageInstance)
    int     mID;            // +0x04 (tutorial id, -1 none)
    int     mImageID;       // +0x08
    int     mCount;         // +0x0c
    uint8_t mFlag10;        // +0x10
    uint8_t pad11[3];
    uint8_t mFlags14;       // +0x14 (bit 0 = highlighted)
};
// ---- items of slice s00ee2860 end

// ---- items of slice s00ee3800 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   DAT_0148a9c8[];  // 0x0148a9c8
extern "C" int  FUN_00efc8c0(int);
extern "C" int   FUN_00eece20(int);                                  // 0x00eece20 (cdecl, 1 arg)
extern "C" void* SPUILayoutManager();                                // 0x0080fee0
typedef unsigned char  u8;
u32 DAT_0148a960[26] = { 0x715cdc0, 0x7394420, 0x75e1200, 0x715cdd0, 0x75e1208, 0x756d6953, 0x6f74616c, 0x53632f72, 0x616e6563, 0x456f6972, 0x4d746964, 0x5365646f, 0x70697263, 0x74634174, 0x72614273, 18773, 0x756d6953, 0x6f74616c, 0x53632f72, 0x616e6563, 0x456f6972, 0x4d746964, 0x4265646f, 0x76616865, 0x55726f69, 73 };                                            // 5 UI column ids
struct Mgrs_s00ee_3800;
struct Ctl;
struct ObjCD30_s00edcd30;
struct L48;
struct cPage;
struct Hee;
struct Editor {
    char  pad00[0x74];
    Mgrs_s00ee_3800* mpMgr;                                                        // +0x74
    char  pad78[0xd4 - 0x78];
    Ctl*  mpCtl;                                                        // +0xd4
};
#define MGR_s00ee_3800()  ((*(Editor**)&gpGlobalUI)->mpMgr)
#define CTL()  ((*(Editor**)&gpGlobalUI)->mpCtl)
struct Ctl {
    void Notify(int, int);                                              // 0x00efbbe0
};
struct Mgrs_s00ee_3800 {
    char pad00[0x10];
    int  f10;
    int  F3be60(int);                                                   // 0x00f3be60
    int  f45970();                                                      // 0x00f45970
    int  f45a80();                                                      // 0x00f45a80
    int  F427c0();                                                      // 0x00f427c0
    int  F3be30();                                                      // 0x00f3be30
    bool F3c750(void*, int);                                            // 0x00f3c750 (ret 8)
    bool F420d0(int, void*, int, int, int);                             // 0x00f420d0 (ret 0x14)
    int  F3e8a0(int);                                                   // 0x00f3e8a0 (ret 4)
};
struct SelObj {
};
struct Container188 {
    uint32_t pad[0x188 / 4];                                            // uint32_t pad: no /GS cookie
    Container188();                                                           // 0x00f2bd10
    ~Container188();                                                          // 0x00dfbb60
};
#define VCP0(p,off)     (((void*(__thiscall*)(void*))             VTP(p)[(off)/4])((void*)(p)))
#define VCP2(p,off,a,b) (((void*(__thiscall*)(void*,int,int))     VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VC5(p,off,a,b,c,d,e) (((int (__thiscall*)(void*,int,int,int,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b),(int)(c),(int)(d),(int)(e)))
struct ObjCD30_s00edcd30 {
    char pad[4];
    void F3630(int);                                                    // 0x00ee3630
    void setHandler(int);                                                    // 0x00edcd30
    void F30D0();                                                       // 0x00ee30d0
    void F3710(int);                                                    // 0x00ee3710
};
struct L48 { char pad[4]; void FUN_00edbdd0(int); void FUN_00edbd30(int); };
struct LayoutObj {                                                      // 0x18-byte UI layout node
    LayoutObj* Ctor();                                                 // 0x00810000
    void Setup(int, int, int);                                         // 0x008120d0 (ret 0xc)
    LayoutObj* Child(int, int);                                        // 0x008105b0 (ret 8)
};
struct Global164 {
    LayoutObj* Get(int);                                               // 0x00810620 (ret 4)
};
struct Obj84 {                                                          // 0x84-byte script object
    Obj84* Ctor();                                                     // 0x00edeb20
    void Bind(void*);                                                  // 0x00edec50 (ret 4)
};
struct Obj50 {                                                          // 0x50-byte acts-bar object
    Obj50* Ctor();                                                     // 0x00edbe00
    void Bind(void*);                                                  // 0x00edbac0 (ret 4)
};
struct ObjC8 {                                                          // 0xc8-byte behaviour object
    ObjC8* Ctor();                                                     // 0x0081a1f0
    void SetHandlers(int, void*);                                      // 0x00817eb0 (ret 8)
};
struct ObjC0 { void* mpVtbl0; void* mpVtbl1; u32 m8; };
struct VecMgr {                                                         // embedded at cPage+0x4c
    char  pad[0x70];
    void  Init(void*, void*);                                          // 0x00e0a4c0 (ret 8)
    void  AddColumn(int, int);                                         // 0x00e0a780 (ret 8)
    int   Count();                                                     // 0x00e09c80
    void* At(int);                                                     // 0x00e09c90 (ret 4)
};
struct cPage {
    char    pad00[0x18];
    void*   mp18;                                                       // +0x18
    void*   mp1c;                                                       // +0x1c
    void*   mp20;                                                       // +0x20
    void*   mp24;                                                       // +0x24
    void*   mp28;                                                       // +0x28
    char    pad2c[0x40 - 0x2c];
    LayoutObj* mp40;                                                    // +0x40
    LayoutObj* mp44;                                                    // +0x44
    void*   mp48;                                                       // +0x48
    VecMgr  mVec;                                                       // +0x4c
    ObjC8*  mpBC;                                                       // +0xbc
    ObjC0*  mpC0;                                                       // +0xc0
    u8      mC4;                                                        // +0xc4
    u8      mC5;                                                        // +0xc5
    char    padC6[0xf0 - 0xc6];
    int     mF0;                                                        // +0xf0
    int     mF4;                                                        // +0xf4
    int     mF8;                                                        // +0xf8
    int     mFC;                                                        // +0xfc
    int     m100;                                                       // +0x100

    void SetActiveB(int);
    void F3F20(int);
    bool F3940();
    void F40F0();
    void F12C0();                                                       // 0x00ee12c0
    void F31D0();                                                       // 0x00ee31d0
    void RebuildLists();                                                // 0x00edda20
    void ApplyPick(void*);                                              // 0x00eddc50
};
struct Hee {
    char  pad00[8];
    ObjCD30_s00edcd30*  mp18;                                                         // this+8  (= cPage+0x18)
    char  pad0c[0xb4 - 0x0c];
    u8    mC4;                                                          // this+0xb4 (= cPage+0xc4)
    char  padB5[0x300];
    bool  F3F60(int, void*);                                            // 0x00ee3f60 (ret 8)
};
template <int NEWIDX, int OLDIDX, class T>
static __forceinline void SpSet(T** slot, T* p)
{
    T* old = *slot;
    if (p == old)
        return;
    if (p) {
        void** vt = *(void***)p;
        ((void(__thiscall*)(void*))vt[NEWIDX])(p);
    }
    *slot = p;
    if (old) {
        void** vt = *(void***)old;
        ((void(__thiscall*)(void*))vt[OLDIDX])(old);
    }
}
static __forceinline void SpSetC(void** slot, void* p)
{
    void* old = *slot;
    if (p == old)
        return;
    if (p) {
        void** vt = *(void***)((char*)p + 4);
        ((void(__thiscall*)(void*))vt[1])((char*)p + 4);
    }
    *slot = p;
    if (old) {
        void** vt = *(void***)((char*)old + 4);
        ((void(__thiscall*)(void*))vt[2])((char*)old + 4);
    }
}
struct SpUIntVector {                                                        // eastl::vector<u32>
    u32* mpBegin;
    u32* mpEnd;
    u32* mpCapacity;
    u32  mAllocator[2];
    SpUIntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(u32* pos, const u32& v);                         // 0x004558a0 (ret 8)
    void push_back(const u32& v)
    {
        if (mpEnd < mpCapacity) {
            if (mpEnd)
                *mpEnd = v;
            ++mpEnd;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct KeyVec {                                                         // eastl::vector<EA::ResourceMan::Key>
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    u32   mAllocator[2];
    KeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct IdQuery {
    void*   mpVtbl;                                                    // +0x00 (vtable 0x13eb394)
    SpUIntVector mIds;                                                      // +0x04
    u32     mId;                                                       // +0x18
    IdQuery(u32 id, const SpUIntVector& ids);                               // 0x00669360 (ret 8)
};
struct IResourceManager {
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
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void ResolveQuery(KeyVec*, IdQuery*, int);                 // +0x38
};
struct Rng {
    u32 RandomUint32Uniform(u32 n);                                    // 0x00a68fb0 (ret 4)
};
static inline void SpFree(void* p)
{
    if (p && ((int*)p)[-1])
        operator delete[](p);
}
// ---- items of slice s00ee3800 end

// ---- items of slice s00ee4390 begin (TODO(rewrite): local stubs, replace by canonical classes)
float gToggleGrid = 0.0f;                                                 // 0x016c77b0
float gToggleSnap = 0.0f;                                                 // 0x016c77ac
extern const uint32_t kTimeLimits[6] = { 30, 60, 300, 600, 900, 1800 };                                     // 0x0148a4fc
extern const uint32_t kTimeLimitCount = 6;                                    // 0x0148a514
extern const uint32_t kChoiceIDs[11] = { 2, 3, 10, 11, 6, 1, 7, 8, 9, 5, 4 };                                     // 0x0148a518
extern const uint32_t kChoiceIcons[12] = { 0, 0xdd134ab3, 0xbfc52512, 0xfdf16af3, 0xa7c40924, 0xf13fa137, 0xc4f93827, 0x843e9d1f, 0x81e23e93, 0x8ecf61f0, 0x75c2da12, 0x5d30384f };                                   // 0x0148a544
struct Point {
    float x, y;
    Point() {}
    Point(float _x, float _y) : x(_x), y(_y) {}
    Point(const Point& o) : x(o.x), y(o.y) {}
};
struct RectT {
    float x1, y1, x2, y2;
    RectT& operator=(const RectT& other);                                 // 0x00572600
};
struct ColorRGB {
    float r, g, b;
    ColorRGB(float _r, float _g, float _b) : r(_r), g(_g), b(_b) {}
};
uint32_t __cdecl ColorRGBToU32(const ColorRGB& c);                        // 0x00458a40
class IWindow_s00ee_4390 {
public:
    PV4
    virtual IWindow_s00ee_4390* GetParent();                                         // +0x10
    PV2
    virtual uint32_t GetControlID();                                      // +0x1c
    PV4
    virtual uint32_t GetShadeColor();                                     // +0x30
    PV
    virtual const RectT& GetRealArea();                                   // +0x38
    virtual const wchar_t* GetCaption();                                  // +0x3c
    PV4 PV2 PV
    virtual void SetShadeColor(uint32_t color);                           // +0x5c
    PV4
    virtual void SetLayoutLocation(float x, float y);                     // +0x70
    PV
    virtual void SetCursorID(uint32_t id);                                // +0x78
    PV16 PV
    virtual Point ToGlobalCoordinates(Point local);                       // +0xc0
    PV4 PV
    virtual void AddWindow(IWindow_s00ee_4390* window);                              // +0xd8
    virtual void RemoveWindow(IWindow_s00ee_4390* window);                           // +0xdc
    PV4
    virtual IWindow_s00ee_4390* FindWindowByID(uint32_t id, bool recursive);         // +0xf0
};
struct Message {
    IWindow_s00ee_4390* mSrc;                   // +0x00
    IWindow_s00ee_4390* mWindow;                // +0x04
    uint32_t mType;                  // +0x08
    union {
        struct { float x, y; int state; int button; } mouse;               // +0x0c
        struct { int a0, key, a2, a3; } keys;                              // +0x0c
        struct { int a0, a1, a2; IWindow_s00ee_4390* window; } focus;                 // +0x0c
        struct { int controlID; int value; int a2, a3; } button;           // +0x0c
    };
};
class IWindowManager {
public:
    PV
    virtual IWindow_s00ee_4390* GetMainWindow();                                     // +0x04
    PV2
    virtual void SendMsg(IWindow_s00ee_4390* src, IWindow_s00ee_4390* dst, const Message& msg, bool inheritable); // +0x10
    PV8 PV4 PV
    virtual IWindow_s00ee_4390* GetMainWindowIndex(int index);                       // +0x48
    virtual void SetFocusWindow(int index, IWindow_s00ee_4390* window);              // +0x4c
    PV2
    virtual void SetCaptureWindow(int index, IWindow_s00ee_4390* window);            // +0x58
    PV8 PV2
    virtual IWindow_s00ee_4390* GetModalWindow();                                    // +0x84
};
extern "C" IWindowManager* __cdecl GetManager_00957f30();                 // 0x00957f30
template <class T>
struct AutoRefCount {
    T* mpObject;
    AutoRefCount(T* p);                                                   // 0x00572660 (out of line)
    AutoRefCount& operator=(T* p);                                        // 0x00b5f950
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
class cHideOnMoveScreenPosition;
struct HideOnMoveRef {
    cHideOnMoveScreenPosition* mpObject;
    HideOnMoveRef(cHideOnMoveScreenPosition* p);                          // 0x00572660
};
class cSPUILayout_s00ee_4390 {
public:
    IWindow_s00ee_4390* FindWindowByID(uint32_t id, bool recursive);                 // 0x008105b0
};
class cLayoutRoot {
public:
    IWindow_s00ee_4390* FindWindow(uint32_t id);                                     // 0x00810620
};
struct ChoiceVector {
    uint32_t mHeader[6];
    void*    mpBegin;                // +0x18
    void*    mpEnd;                  // +0x1c
    void*    mpCapacity;             // +0x20
    uint32_t mOverflow[3];           // +0x24
    uint8_t  mBuffer[0x154];         // +0x30
    int      mSelected;              // +0x184
    ChoiceVector();                                                       // 0x00f2bd10
    ~ChoiceVector();                                                      // 0x00dfbb60
};
class cHideOnMoveScreenPosition {
public:
    typedef void (__cdecl* Callback)(void*);
    cHideOnMoveScreenPosition(void* object, Callback callback, void* context); // 0x00edfe10
    virtual int AddRef();
    virtual int Release();
    PV2
    virtual void GetScreenPosition(float* x, float* y);                   // +0x10
    uint32_t mData[7];                   // sizeof 0x20
};
void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);    // 0x00f473a0
class cSPUIPieMenu {
public:
    void Hide();                                                          // 0x00818330
    void RemoveAllItems();                                                // 0x00818c80
    void SetCallback(void (__cdecl* callback)(void*, int), void* context); // 0x008182c0
bool SetCallback(void (__cdecl* callback)(int, void*), void* context); // 0x00817eb0
    void Show(float x, float y, cHideOnMoveScreenPosition* anchor, int flags); // 0x00819ad0
    int AddItem(unsigned int, wchar_t const*, int, int); // 0x0081a940
public:
    cSPUIPieMenu();
};
struct ScenarioItem {                // returned by GetItem (0x00f3bf00)
    int      mKind;                  // +0x00
    int      mBehaviorA;             // +0x04
    int      mBehaviorB;             // +0x08
    uint32_t pad0c;
    bool     mbEnabled;              // +0x10
};
struct GoalEntry {                   // 0x188 bytes
    uint32_t pad00[3];
    int      mCount;                 // +0x0c
    uint8_t  pad10[0x188 - 0x10];
};
struct ActData {                     // returned by GetAct (0x00f3be60)
    uint8_t    mName[0x3c];          // +0x00 (string)
    uint8_t    mDescription[0x3c];   // +0x3c (string)
    int        mTimeLimit;           // +0x78
    bool       mbFlag7c;             // +0x7c
    uint8_t    pad7d[7];
    GoalEntry* mpGoals;              // +0x84
};
class ScenarioData {
public:
    int           GetCount();                                             // 0x00f3be30
    ActData*      GetAct(int act);                                        // 0x00f3be60
    int           GetActIndex(int act);                                   // 0x00f3bec0
    ScenarioItem* GetItem(int act, int index);                            // 0x00f3bf00
    int           GetItemObjectID(int* selected);                         // 0x00f3d780
    void*         IsValidSelection(int id);                               // 0x00f3dc70
    void*         Find(int id);                                           // 0x00f3e8a0
    void          Commit();                                               // 0x00f427c0
    void          MoveItem(int act, int index);                           // 0x00f43830
    void          RemoveAct(int act);                                     // 0x00f44210
    int           InsertAct(int act);                                     // 0x00f44a40
    void          BeginEdit();                                            // 0x00f45970
    void          EndEdit();                                              // 0x00f45a80
};
class cScenarioTutorialsChecklistUI {
public:
    void ToggleHint(int a, int b);                                        // 0x00efbbe0
};
class cScenarioMenu {
public:
    void Refresh();                                                       // 0x00ef7a80
};
class cScenarioUI {
public:
    cScenarioMenu* GetMenu(int index);                                    // 0x00ed4b50
};
struct GameGlobals_s00ee_4390 {
    uint32_t pad00[5];
    cScenarioUI* mpUI;                                                    // +0x14
    uint32_t pad18[0x74 / 4 - 6];
    ScenarioData* mpData;                                                 // +0x74
    uint32_t pad78[(0xd4 - 0x78) / 4];
    cScenarioTutorialsChecklistUI* mpChecklist;                           // +0xd4
};
#define g_16c7aa4_s00ee_4390 (*(GameGlobals_s00ee_4390**)&gpGlobalUI)
inline ScenarioData* GetScenarioData() { return g_16c7aa4_s00ee_4390->mpData; }
class cAvatarSelection {
public:
    PV2 PV
    virtual int GetSelectedWindow();                                      // +0x0c
};
struct cAvatar {
    uint8_t pad[0x5a8];
    cAvatarSelection mSelection;                                          // +0x5a8
};
class cGameNounManager_s00ee_4390 {
public:
    cAvatar* GetAvatar();                                                 // 0x00b1fdb0
};
class cScenarioTutorials {
public:
    void SetSelectedWindow(int window);                                   // 0x00efe930
    void SurfaceQuery(int behavior);                                      // 0x00f00380
};
class cPanelPart {
public:
    void Update();                                                        // 0x00ee30d0
};

IWindow_s00ee_4390* __cdecl FindSlotWindow(IWindow_s00ee_4390* w);                              // 0x00edca20
int   __cdecl GetSlotIndex(IWindow_s00ee_4390* w);                                   // 0x00edca60
bool  __cdecl IsSlotID(uint32_t id);                                      // 0x00edca90
bool  __cdecl IsButtonChecked(IWindow_s00ee_4390* w);                                // 0x00edcf30
bool  __cdecl AssignString(void* dst, const wchar_t** text);              // 0x00edfce0
bool  __cdecl AssignBool(bool* dst, bool* value);                         // 0x00edfd30
void  __cdecl MoveWindowTo(IWindow_s00ee_4390* w, Point p);                          // 0x00806ca0
struct UIWindowInterface;
void CenterWindowAtPoint(UIWindowInterface* w, float x, float y);
extern "C" void RemoveWindowCallback(UIWindowInterface* w, int cb) throw(...);
void AddWindowCallback(UIWindowInterface* w, void* fn, int ctx, void* a, void* b);
bool  __cdecl CanPlace(ScenarioItem* item, int selected, uint32_t controlID, int index, bool commit); // 0x00ee41e0
extern "C" bool __cdecl FUN_00ec7490(IWindow_s00ee_4390* w, int a, int b);          // 0x00ec7490
extern "C" bool __cdecl IsSomething();                                    // 0x008053b0
int   __cdecl GetRecorderState();                                         // 0x00435e90
void  __cdecl ClearBehaviorSelection();                                   // 0x00ecb730
void  __cdecl ShowItemPanel(ScenarioItem* item);                          // 0x00f0bc80
void  __cdecl OnPieMenuChoice(void* context, int choice);                 // 0x00ee3430
class IPanelBase {
public:
    virtual void Destroy();
    uint32_t mRefCount;
};
class IPanelHandler {
public:
    virtual void HandleMessage();
};
namespace SP {
class cScenarioEditModeBehaviorUI : public IPanelBase, public IWinProc, public IPanelHandler {
public:
    uint32_t     pad10[2];
    cPanelPart*  mpPart;                // +0x18
    uint32_t     pad1c;
    IWindow_s00ee_4390*     mpWindow;              // +0x20
    uint32_t     pad24;
    IWindow_s00ee_4390*     mpPieWindow;           // +0x28
    uint32_t     pad2c[5];
    cSPUILayout_s00ee_4390* mpRenameLayout;        // +0x40
    cSPUILayout_s00ee_4390* mpDeleteLayout;        // +0x44
    uint32_t     pad48[0x1d];
    cSPUIPieMenu* mpPieMenu;            // +0xbc
    uint8_t      padc0[5];
    bool         mbNameFocused;         // +0xc5
    bool         mbPieMenuShown;        // +0xc6
    uint8_t      padc7;
    int          mPieSelection;         // +0xc8
    int          mPieSet;               // +0xcc
    int          mPieIndex;             // +0xd0
    AutoRefCount<IWindow_s00ee_4390> mpDragWindow; // +0xd4
    AutoRefCount<IWindow_s00ee_4390> mpDragParent; // +0xd8
    RectT        mDragArea;             // +0xdc
    uint32_t     mDragShade;            // +0xec
    uint32_t     padf0[5];
    int          mSlotA;                // +0x104
    int          mSlotB;                // +0x108

    void Refresh();                                                       // 0x00ee31d0
    void OnDragEnd();                                                     // 0x00edd810
    void OnNameFocus();                                                   // 0x00eddb00
    void OnNameBlur();                                                    // 0x00edcb10
    void OnButtonDefault();                                               // 0x00edcb40
    void ToggleGridButton();                                              // 0x00eddbe0
    cSPUIPieMenu* GetPieMenu() { return mpPieMenu; }

    virtual bool HandleUIMessage(IWindow_s00ee_4390* window, const Message& msg);
};
}
// ---- items of slice s00ee4390 end

// ---- items of slice s00ee6880 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void*    DAT_015fd918;         // 0x15fd918 app property list (also 0x15ac72c key)
extern "C" const char g_allocName_13f6b3c[];
extern "C" const EA::ResourceMan::Key g_15ac800;    // 0x015ac800
extern "C" const EA::ResourceMan::Key g_15ac80c[3]; // 0x015ac80c     // 0x13f6b3c allocator name
extern "C" EA::ResourceMan::Key g_15ac72c;                                                       // 0x015ac72c
struct cXPicker {
    cXPicker();                                                                              // 0x005a5a50
};
extern "C" void FUN_00ed1350(void* win, int a);                                        // 0xed1350
void __cdecl SetPageLabel(IWindow* w, int page);                                          // 0x00ed1350
void __cdecl SetButtonEnabled(IWindow* w, bool enabled);                                  // 0x00e12fa0
void __cdecl Fn1350(void* win, u8 flag);                                                  // 0x00ed1350
extern "C" bool   FUN_00f31e50(void* ctx);                                               // 0xf31e50
extern "C" void   FUN_00f343a0(void* ctx, int a);                                        // 0xf343a0
extern "C" void   FUN_00f344e0(void* ctx, void* a, void* b);                             // 0xf344e0
extern "C" void __fastcall FUN_00f34560(char* self, int edx_unused);                      // 0xf34560
__forceinline void FUN_00f34560(void* ctx) { int unusedEdx; FUN_00f34560((char*)ctx, unusedEdx); }
extern "C" void   FUN_00f31ea0(void* ctx);                                               // 0xf31ea0 MsgSend
extern "C" void   FUN_00f33bf0(void* ctx);                                               // 0xf33bf0
extern "C" void   FUN_00f32150(void* ctx, float* v);                                     // 0xf32150
extern "C" void   FUN_00f321a0(void* ctx, float* v);                                     // 0xf321a0
extern "C" void   FUN_00f321f0(void* ctx, float* v);                                     // 0xf321f0
extern "C" void   FUN_00f32100(void* ctx, float* v);                                     // 0xf32100
extern "C" void   FUN_00eea910(void* ctx, void* p, float a, float b, float c);           // 0xeea910
struct cPicker { void Update(void* p); };                                                // 0x5a6db0 Update
struct cSPEditorColorPickerStub { void Clear(); };  // 0x005a6390
struct Wrapper { void FUN_005a4200(bool flag); };                              // 0x5a4200
extern "C" void   __fastcall FUN_005a4e20(void* self, int, const void* color);           // 0x5a4e20
extern "C" void   __fastcall FUN_00b5f950(void* self, int, void* p);                     // 0xb5f950 AutoRefCount assign
struct IEditorSystem;
struct EditorRef { EditorRef& operator=(IEditorSystem* p); };                             // 0xf47630
struct CSpuiLayout;
struct LayoutStreamRefOps { LayoutStreamRefOps& assign(CSpuiLayout* q); };    // 0x572620
extern const u32 kCategoryIdsA[15] = { 0x00000000, 0x180ac350, 0x547f647f, 0xd17d4d88, 0x5b70647b, 0x07fb7fe2, 0xad35348a, 0x74c0e257, 0xce12f031, 0xa315e7d1, 0xf20e833c, 0xa9e85a91, 0xce52ac40, 0x98efc43f, 0x8f5df416 };
extern const u32 kCategoryIdsB[15] = { 0x00000000, 0x6a36f1ca, 0x7fe50695, 0xea122472, 0x4b032971, 0xd531a14c, 0x9fda63e4, 0xa9d6a81d, 0x432e18b7, 0xe68ddf17, 0x09dbe7d6, 0x7176efd7, 0xce52ac40, 0x98efc43f, 0x8f5df416 };
u32 DAT_0148aa40[5] = { 0x7e1ea71, 0x90e08f60, 0x7e19b84, 0xd69290d7, 0xd69290d8 };      // 0x148aa40 message ids
struct ObjCtx_f31c20 {
    void FUN_00f31c20(int a);                                                                // 0x00f31c20
};
extern "C" void   __fastcall FUN_005a5ec0(void* self, int, void* win, u32 a, int b, int c);// 0x5a5ec0
extern "C" void*  __fastcall cSPUILayout_FindWindowByID(void* self, int, u32 id, int a); // 0x8105b0
#define CALL_CSPUILAYOUT_FindWindowByID cSPUILayout_FindWindowByID
static inline void vcall_void(void* o, int slot)
{
    (*(void(__thiscall**)(void*))((char*)*(void**)o + slot))(o);
}
struct PaletteCtx_s00f3_1e40 { void* NounFor(); };
struct PaletteCtx {
    float* PaintColorA(float* out);      // 0xf32330
    float* PaintColorB(float* out);      // 0xf32390
    float* PaintColorC(float* out);      // 0xf32360
    float* PaintColorD(float* out);      // 0xf32300
    void*  NounId();                     // 0xf0d3e0
    void*  NounFor(void* id);            // 0xf31e40
};
struct PaintPointSink { void SetPoints(void* p); };   // 0xeeb580
struct IMsgHandler      { virtual void m00() = 0; virtual ~IMsgHandler(); };       // vptr @ +0
struct GmeEditorResBase { virtual void g00() = 0; virtual ~GmeEditorResBase(); };  // vptr @ +4
struct RefCountBlob     { virtual void r00() = 0; virtual ~RefCountBlob(); };      // vptr @ +8
struct PadBase          { u32 m0c; PadBase() : m0c(0) {} };                    // +0x0c
struct Pane : IMsgHandler, GmeEditorResBase, RefCountBlob, PadBase {
    Pane();
    virtual ~Pane();
    u8        mb10;                 // +0x10
    u8        pad11[3];
    void*     mp14;                 // +0x14  window (AutoRefCount)
    cSPUILayout* mpLayout;          // +0x18  layout
    PaintPointSink* mp1c;           // +0x1c  sub control
    cPicker*  mp20;                 // +0x20  colour picker
    EA::COM::IUnknown32* mp24;      // +0x24
    void*     mp28;                 // +0x28  handler id
    u32       m2c, m30, m34, m38;   // +0x2c..+0x38
};
IMsgHandler::~IMsgHandler() {}
GmeEditorResBase::~GmeEditorResBase() {}
RefCountBlob::~RefCountBlob() {}
// ---- items of slice s00ee6880 end

// ---- items of slice s00ee7990 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PlanetRecord;
struct XSpecMgr;
struct XSpecies;
namespace SP { class cPlanetRecord; cPlanetRecord* __cdecl GetActivePlanetRecord(); }  // 0x10212a0
struct Rect { float x, y, w, h; };
struct VI                       // generic refcounted object
{
    virtual void v00();          // +0x00 AddRef
    virtual void v01();          // +0x04 Release
    virtual void v02();          // +0x08 Destroy
    virtual void v03(int);       // +0x0c
    virtual void v04(int);       // +0x10
    virtual void v05();          // +0x14
    virtual void v06(int);       // +0x18
    virtual void v07(int);       // +0x1c
    virtual void v08(int);       // +0x20
    virtual void v09();          // +0x24
    virtual void v10();
    virtual void v11();
};
struct VIN                      // same object, every slot takes no arguments
{
    virtual void n00();          // +0x00
    virtual void n01();          // +0x04
    virtual void n02();          // +0x08
    virtual void n03();          // +0x0c
    virtual void n04();          // +0x10
    virtual void n05();          // +0x14
    virtual void n06();          // +0x18
    virtual void n07();          // +0x1c
    virtual void n08();          // +0x20
    virtual void n09();          // +0x24
    virtual void n10();
    virtual void n11();
};
struct XWin                     // UTFWin::IWindow-like window
{
virtual void  w00();
virtual void  w01();
virtual void  w02();
virtual void  w03(int);
virtual void  w04(int);
virtual void  w05();
virtual void  w06(int);
virtual void  w07();
virtual void  w08(int);
virtual void  w09();
virtual void  w10();
virtual void  w11();
virtual void  w12();
virtual void  w13();
virtual Rect* w14();
virtual void  w15();
virtual void  w16();
virtual void  w17();
virtual void* w18(int);
virtual void  w19();
virtual void  w20(int);
virtual void w21();
virtual void  w22();
virtual void  w23();
virtual void  w24();
virtual void  w25();
virtual void  w26();
virtual void  w27(Rect*);
virtual void  w28();
virtual void  w29();
virtual void  w30();
virtual void  w31(int, int);
virtual void  w32();
virtual void  w33();
virtual void  w34();
virtual void  w35();
virtual void  w36();
virtual void  w37();
virtual void  w38();
virtual void  w39();
virtual void  w40();
virtual void  w41();
virtual void  w42();
virtual void  w43();
virtual void  w44();
virtual void  w45();
virtual void  w46();
virtual void  w47();
virtual void  w48();
virtual void  w49();
virtual void  w50();
virtual void  w51();
virtual void  w52();
virtual void  w53();
virtual void  w54();
virtual void  w55();
virtual void  w56();
virtual void  w57();
virtual void  w58();
virtual void  w59();
virtual void* w60(int, int);
virtual void w61();
virtual u8 w62(int);
virtual void w63();
virtual void  w64();
virtual void  w65(void*);
};
struct XW2                     // object stored at +0x170
{
virtual void x00();
virtual void x01();
virtual void x02();
virtual void x03();
virtual void x04();
virtual void x05();
virtual void x06();
virtual int  x07();
};
struct XMsgSrv                 // SP::MessageServer
{
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09(void*, u32);
virtual void m10();
    virtual void m11(void*, u32, int);
};
struct XLayout                  // cSPUILayout
{
    bool  Init(const void* key, bool a, u32 flags);              // 0x8120d0
    void  Shutdown(u32 flags);                                   // 0x811ad0
    void* FindWindowByID(u32 id);                                // 0x8105b0
    void* FindWindowByID(u32 id, bool a);                        // 0x8105b0
    void* FindWindowByID(u32 id, bool a, void* out);             // 0x8105b0
    bool  SetParentWin(void* parent, bool a, u32 flags);         // 0x8121b0
    bool  IsVisible();                                           // 0x810070
    void* GetWin();                                              // 0x810570
};
struct XPaletteUI               // cSPPaletteUI
{
    void UpdateCategories(void* arg);                            // 0x5ca980
    int  FindCategoryIndex();                                    // 0x5ca9c0
    int  FindCategoryIndex(int b);                               // 0x5ca9c0
    void Shutdown();                                             // 0x5cba90
};
struct XSub                     // 0x70-byte sub-object at +0x18/+0x88/+0xf8
{
    void  Ctor();                                                // 0xe0a390
    void  Dtor();                                                // 0xe0a400
    void  Reset();                                               // 0xe0a5c0
    bool  Check(void* w, const void* r);                         // 0xe0a4c0
    bool  CheckKey(const void* key, int n);                      // 0xe0a780
    void* Get(int i);                                            // 0xe09c90
};
struct XDialog                  // cConnectionDialog
{
    XDialog* Ctor();                                             // 0x810000
};
struct XObj3c                   // object allocated with size 0x3c
{
    void* Init();                                                // 0xee6e80
};
struct XHint                    // UI::cScenarioTutorialsChecklistUI
{
    void ToggleHint(u32 a, u32 b);                               // 0xefbbe0
};
struct cEditor_s00f355b0                    // SP::cSPLivingUniverse
{
    void F33bf0();                                               // 0xf33bf0
    void SetField(int v);                                          // 0xf352c0
    void F34560();                                               // 0xf34560
    void F31ea0();                                               // 0xf31ea0
    void F36380();                                               // 0xf36380
    void F363c0();                                               // 0xf363c0
};
struct XSpecMgr                 // SP::cPlantSpeciesManager
{
    XSpecies* GetAt(u32 elem);                                   // 0xb90410
};
struct XSpecies
{
    int GetID();                                                 // 0xb8f860
};
struct XCat
{
    u8   FindCategory(u32 id, int* outCat, u8* outFlag);         // 0xee7910
    bool IsInTable(u32 id);                                      // 0xee78c0
    void Refresh(u8 which);                                      // 0xee8240
};
struct XLaunchCtx               // 0x48-byte launch context
{
    u32 v[18];
    void Ctor();                                                 // 0x644b10
    void Dtor();                                                 // 0x644b60
};
struct XGObj                    // object whose address is 0x16c7c08
{
    char AddObject(void *v);                                             // 0xf01090
};
struct SpuEd
{
    u32 o000; u32 o004; u32 o008; u32 o00c; u32 o010; u32 o014; u32 o018; u32 o01c;
    u32 o020; u32 o024; u32 o028; u32 o02c; u32 o030; u32 o034; u32 o038; u32 o03c;
    u32 o040;
    u32 pad44[70];
    u32 o15c; u32 o160; u32 o164; u32 o168; u32 o16c; u32 o170;

    void  BaseDtor();                                            // 0x00ee7990
    void  DtorDerived();                                         // 0x00ee7a50
    void  SetMode(int mode, u8 on);                              // 0x00ee7b40
    void  Update(void* arg);                                     // 0x00ee7c60
    SpuEd* Ctor();                                               // 0x00ee7da0
    u8    InitLayout(void* parent);                              // 0x00ee7f00
    void  ShutdownLayout();                                      // 0x00ee8110
    u8    OnMsg2(u32 msg, void* p);                              // 0x00ee8180
    void  UpdateCategory(u32 sel);                               // 0x00ee82c0
    void  SetObject(void* obj);                                  // 0x00ee83a0
    void  Select(void* win);                                     // 0x00ee8460
    void  Dtor4();                                               // 0x00ee8570
    void  Enable2(u8 on);                                        // 0x00ee85e0
    u8    OnMsg3(u32 msg, void* p);                              // 0x00ee86c0
    u8    SetSource(void* src);                                  // 0x00ee8720
    void  Close();                                               // 0x00ee87f0
};
int  __cdecl FindPlanetSlot(u32 id, int* outA, int* outB);       // 0x00ee7cb0
extern "C" void __cdecl FUN_00e12fa0(void* win, u32 arg) throw(...);                         // 0x00e12fa0
extern "C" void __cdecl FUN_0064a990(XLaunchCtx* ctx);           // 0x64a990
extern "C" extern u32   g_univ18;                                            // 0x16c7c18
extern "C" extern XGObj g_launchObj;                                         // 0x16c7c08
// ---- items of slice s00ee7990 end

// ---- items of slice s00ee8860 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void FUN_013c8a60();                                 // 0x13c8a60 atexit callback
extern void FUN_013c8a50();                                 // 0x13c8a50 atexit callback
uint32_t gRegFlags = 0;                                  // 0x16c7820 registration guard
char sC40RegNodeA[0x14];
char sC40RegNodeB[0x14];
float gVec3X = 0.0f;       // 0x16c7894
float gVec3Y = 0.0f;       // 0x16c7898
float gVec3Z = 0.0f;       // 0x16c789c
void* gSelObject = 0;   // 0x16c7824
#pragma intrinsic(_ReadWriteBarrier)
struct IWindow_s00ee_8860;
struct cSPPalette;
struct IMsgHandler_s00ee_8860;
struct OBJ174;
struct OBJ14;
struct LayoutRecord;
struct cSPPaletteInfo;
struct RolloverItem;
struct EffectsHandle;
struct TutorialsUI;
#define PV_s00ee_8860(n) virtual void _pv##n();
struct Matrix3 {
    float m[9];
    Matrix3& Assign(const Matrix3& rhs);                    // 0x0041cb40
};
extern "C" Matrix3 g_16c7870;                                // 0x016c7870
struct IWindow_s00ee_8860 {
    virtual void   V00();
    virtual void   V04();
    virtual void   V08();
    virtual void*  AsInterface(uint32_t id);        // 0x0c
    virtual void*  V10();                           // 0x10
    virtual void   V14();
    virtual void   V18();
    virtual void   V1c(int a);                      // 0x1c
    virtual void   V20();
    virtual void   V24();
    virtual void   V28(int a, int b);               // 0x28
    virtual void   V2c();
    virtual int    V30(int a);                      // 0x30
    virtual void   V34();
    virtual float* V38();                           // 0x38
    PV_s00ee_8860(3c) PV_s00ee_8860(40) PV_s00ee_8860(44) PV_s00ee_8860(48) PV_s00ee_8860(4c) PV_s00ee_8860(50) PV_s00ee_8860(54) PV_s00ee_8860(58)
    PV_s00ee_8860(5c) PV_s00ee_8860(60) PV_s00ee_8860(64) PV_s00ee_8860(68) PV_s00ee_8860(6c)
    virtual void   V70(float f);                    // 0x70
    PV_s00ee_8860(74) PV_s00ee_8860(78)
    virtual void   V7c(int a, int b);               // 0x7c
    PV_s00ee_8860(80) PV_s00ee_8860(84) PV_s00ee_8860(88) PV_s00ee_8860(8c) PV_s00ee_8860(90) PV_s00ee_8860(94) PV_s00ee_8860(98) PV_s00ee_8860(9c)
    PV_s00ee_8860(a0) PV_s00ee_8860(a4) PV_s00ee_8860(a8) PV_s00ee_8860(ac) PV_s00ee_8860(b0) PV_s00ee_8860(b4) PV_s00ee_8860(b8) PV_s00ee_8860(bc)
    PV_s00ee_8860(c0) PV_s00ee_8860(c4) PV_s00ee_8860(c8) PV_s00ee_8860(cc) PV_s00ee_8860(d0) PV_s00ee_8860(d4) PV_s00ee_8860(d8) PV_s00ee_8860(dc)
    PV_s00ee_8860(e0) PV_s00ee_8860(e4) PV_s00ee_8860(e8) PV_s00ee_8860(ec)
    virtual void*  Vf0(uint32_t id, int a);         // 0xf0
    PV_s00ee_8860(f4) PV_s00ee_8860(f8) PV_s00ee_8860(fc) PV_s00ee_8860(100)
    virtual void   V104(IMsgHandler_s00ee_8860* pOwner);   // 0x104
};
namespace EA {
template <class T>
class RefCountVTemplate_s00ee_8860 {
 public:
    RefCountVTemplate_s00ee_8860() : mRefCount(0) {}
    virtual ~RefCountVTemplate_s00ee_8860();                  // 0x00
    virtual int AddRef();                          // 0x04
    virtual int Release();                         // 0x08
    virtual int GetRefCount();                     // 0x0c
    T mRefCount;
};  // namespace EA
}
struct RefCountInt {
    virtual void _dtor(int flag);                  // 0x00
    int mRefCount;                                 // 0x04
    int AddRef() { return ++mRefCount; }
    int Release() {
        int r = --mRefCount;
        if (r == 0) {
            mRefCount = 1;
            (*(void(__thiscall**)(int)) * (void**)this)(1);
        }
        return r;
    }
};
struct RefCount04 {
    virtual void AddRef();
    virtual void Release();
};
struct IMsgHandler_s00ee_8860 {
    virtual uint8_t Msg0(void* sender, void* msg) = 0;  // 0x00
    virtual uint8_t Msg1(void* sender, void* msg) = 0;  // 0x04
};
struct IMsgServer {
    PV_s00ee_8860(00) PV_s00ee_8860(04) PV_s00ee_8860(08) PV_s00ee_8860(0c) PV_s00ee_8860(10)
    virtual void Send(uint32_t id, void* msg, void* extra);  // 0x14
};
template <class T>
struct AutoRefCount_s00ee_8860 {
    T* mpObject;
    AutoRefCount_s00ee_8860() : mpObject(0) {}
    AutoRefCount_s00ee_8860(T* p) : mpObject(p) {}
    AutoRefCount_s00ee_8860& operator=(T* pObject) {
        if (pObject != mpObject) {
            T* const pTemp = mpObject;
            if (pObject) pObject->AddRef();
            mpObject = pObject;
            if (pTemp) pTemp->Release();
        }
        return *this;
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSPUILayoutManager_s00ee_8860 {
    IWindow_s00ee_8860* GetWorldMainWindow(uint32_t id);                // 0x810620
};
namespace SPUIHelpers {
cSPUILayoutManager* GetLayoutManager();                             // 0x805070
void SetWindowImage(IWindow_s00ee_8860* w, const EA::ResourceMan::Key* key, int a);  // 0x807bb0
}
struct cSPPalettePageUI {
    uint8_t pad00[0x10];
    void*   m10;                                             // +0x10
};
struct cSPPaletteCategoryUI {
    cSPPalettePageUI* GetPageUI(int index);                  // 0x5c2e50
};
struct cSPPaletteUI {
    cSPPaletteUI();                                          // 0x5cb3b0
    virtual int  AddRef();                                   // 0x00
    virtual int  Release();                                  // 0x04
    void Init(cSPPalette*, IWindow_s00ee_8860* pOwner, int a, cSPPaletteInfo* pInfo);  // 0x5cb5a0
    void SetVisible(uint8_t visible);                        // 0x5cb180
    void SetCurrentCategoryIndex(int index);                 // 0x5cb240
    void SetFlag(uint8_t v);                                 // 0x5ca900
    int  FindCategoryIndex();                                // 0x5ca9c0
    cSPPaletteCategoryUI* GetSubCategory(int index);         // 0x5cae30
    uint8_t pad04[0x6c - 0x04];                              // sizeof == 0x6c
};
struct cSPPalette : EA::RefCountVTemplate_s00ee_8860<int> {
    cSPPalette();                                            // 0x5c5e30
    bool Init(const EA::ResourceMan::Key& key, int modelType, int a, int b,
              int c, int d, int e);                          // 0x5c6340
    uint8_t pad08[0x40 - 0x08];                              // sizeof == 0x40
};
struct cSPPaletteInfo : EA::RefCountVTemplate_s00ee_8860<int> {
    cSPPaletteInfo();                                        // 0x5c64e0
    AutoRefCount_s00ee_8860<RefCountInt> m08;                           // +0x08
    uint32_t     m0c;                                        // +0x0c
    RefCount04*  m10;                                        // +0x10
    AutoRefCount_s00ee_8860<RolloverItem> m14;                              // +0x14
    uint16_t     m18;                                        // +0x18
    uint8_t      pad1a[0x34 - 0x1a];                         // sizeof == 0x34
};
struct RolloverItem {
    RolloverItem();                                              // 0xeccaf0
    virtual void AddRef();                                   // 0x00
    virtual void Release();                                  // 0x04
    PV_s00ee_8860(08) PV_s00ee_8860(0c) PV_s00ee_8860(10) PV_s00ee_8860(14) PV_s00ee_8860(18)
    virtual void F1c();                                      // 0x1c
    uint8_t pad04[0xd0 - 0x04];                              // sizeof == 0xd0
};
struct OBJ64 : EA::RefCountVTemplate_s00ee_8860<int> {
    OBJ64();                                                 // 0xf3a470
    virtual uint8_t F4(void* p);                             // 0x10
    PV_s00ee_8860(14) PV_s00ee_8860(18)
    uint8_t pad08[0x40 - 0x08];                              // sizeof == 0x40
    void Fn3b0c0();                                          // 0xf3b0c0
};
struct OBJ28 : EA::RefCountVTemplate_s00ee_8860<int>, IMsgHandler_s00ee_8860 {
    OBJ28() : m0c(0), m10(0), m14(0), m18(0), m1c(0), m20(0), m24(0) {}
    virtual uint8_t F4();                                    // 0x10 (0xb1fbf0)
    virtual void    F5();                                    // 0x14 (0xc2e4e0)
    virtual void    SetVisible(bool visible);                // 0x18 (0xee85e0)
    virtual void    F7(int a);                               // 0x1c (0xee9350)
    uint8_t Msg0(void* sender, void* msg);
    uint8_t Msg1(void* sender, void* msg);

    uint32_t m0c, m10, m14, m18, m1c, m20;
    AutoRefCount_s00ee_8860<EffectsHandle> m24;                         // +0x24
};
struct EffectPose {
    uint16_t flags;    // +0x00  ORed 4 then 2 by the caller
    uint16_t refs;     // +0x02  bumped three times
    float    pos[3];   // +0x04
    float    f;        // +0x10
    Matrix3  mat;      // +0x14
};
struct EffectsHandle {
    virtual void V00();
    virtual void Release();                                  // +0x04
    virtual void V08(int a);                                 // +0x08
    virtual void V0c(int a);                                 // +0x0c
    virtual void V10();
    virtual void V14(EffectPose* p);                         // +0x14
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30(bool a);                                // +0x30
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void V40();
    virtual void V44(int a, float* b, int c);                // +0x44
};
struct EffectsManager {
    PV_s00ee_8860(00) PV_s00ee_8860(04) PV_s00ee_8860(08) PV_s00ee_8860(0c) PV_s00ee_8860(10) PV_s00ee_8860(14) PV_s00ee_8860(18) PV_s00ee_8860(1c) PV_s00ee_8860(20) PV_s00ee_8860(24) PV_s00ee_8860(28)
    virtual void V2c(int a, int b, AutoRefCount_s00ee_8860<EffectsHandle>* pOut);  // 0x2c
};
struct EffectSlot {
    void* mpObject;   // +0x00
    void* mpOwner;    // +0x04
    float Fn1ff0();   // 0xf31ff0
    float Fn1b70();   // 0xf31b70
};
struct Obj10 {
    virtual void V0();                                       // 0x00
    virtual void V4();                                       // 0x04
    virtual void V8();                                       // 0x08
    virtual void Release();                                  // 0x0c
    virtual void V10();                                      // 0x10
    virtual void V14();                                      // 0x14
    virtual void V18();                                      // 0x18
    virtual void SetVisible(uint8_t visible);                // 0x1c
    void Fn6bd0();                                           // 0xee6bd0
};
struct ObjC {
    virtual void AddRef();                                   // 0x00
    virtual void Release();                                  // 0x04
    PV_s00ee_8860(08)
    void* field10;                                           // +0x10
};
struct OBJ14 : EA::RefCountVTemplate_s00ee_8860<int> {
    OBJ14() : mpC(0), mp10(0) {}
    virtual uint8_t F4();                                    // 0x10
    virtual uint8_t F5(void* p);                             // 0x14
    virtual void    F6();                                    // 0x18
    virtual void    F7();                                    // 0x1c
    virtual void    SetVisible(uint8_t visible);             // 0x20 (0xee9130)
    uint32_t m08;                                            // +0x08 (untouched)
    ObjC*    mpC;                                            // +0x0c
    Obj10*   mp10;                                           // +0x10
    OBJ14*   ScalarDeletingDtor(unsigned char flags);        // 0xee90e0
};
struct KeyVector {
    EA::ResourceMan::Key* mBegin;   // +0x00
    EA::ResourceMan::Key* mEnd;     // +0x04
    EA::ResourceMan::Key* mCap;     // +0x08
    void erase(EA::ResourceMan::Key* pos);                   // 0xeeee40
    void DoInsertValue(EA::ResourceMan::Key* pos, const EA::ResourceMan::Key& v);  // 0x4e3e10
    void push_back(const EA::ResourceMan::Key& v) {
        if (mEnd < mCap) {
            EA::ResourceMan::Key* p = mEnd;
            mEnd = p + 1;
            if (p) *p = v;
        } else {
            DoInsertValue(mEnd, v);
        }
    }
};
struct VecU32 {
    uint32_t* mBegin;   // +0x00
    uint32_t* mEnd;     // +0x04
    uint32_t* mCap;     // +0x08
    void DoInsertValue(uint32_t* pos, const uint32_t& v);    // 0x4558a0
};
struct VecF32 {
    float* mBegin;      // +0x00
    float* mEnd;        // +0x04
    float* mCap;        // +0x08
    void DoInsertValue(float* pos, const float& v);          // 0x455660
};
struct PlanetRecord {
    uint8_t  pad00[0xbc];
    KeyVector    mBc;          // +0xbc  vector<Key>
    uint8_t  padC8[0xf8 - 0xc8];
    VecU32   mF8;          // +0xf8  vector<uint32>
    uint8_t  pad104[0x10c - 0x104];
    float    m10c;         // +0x10c
    VecF32   m110;         // +0x110  vector<float>
};
struct LayoutRecord {
    virtual void V00();                                      // 0x00
    virtual int  Release();                                  // 0x04
    PV_s00ee_8860(08) PV_s00ee_8860(0c) PV_s00ee_8860(10) PV_s00ee_8860(14) PV_s00ee_8860(18)
    virtual uint32_t Fn1c();                                 // 0x1c
};
struct OBJ174Ifc4 {
    virtual void Fn(int* arg);                               // 0xee97f0
    uint8_t pad04[0x160 - 0x04];
    LayoutRecord* m170;                                      // subobject + 0x160
};
struct OBJ174 : EA::RefCountVTemplate_s00ee_8860<int>, IMsgHandler_s00ee_8860 {
    OBJ174();                                                // 0xee7da0
    virtual uint8_t F4(void* p);                             // 0x10 (0xee7f00)
    virtual uint8_t F5(void* p);                             // 0x14 (0xee8110)
    virtual void    SetVisible(bool visible);               // 0x18 (0xee92b0)

    uint32_t mBase3;                                         // +0x0c (3rd base vptr)
    uint32_t mBase4;                                         // +0x10 (4th base vptr)
    uint8_t  pad14[0x160 - 0x14];
    LayoutRecord* mEntry;                                    // +0x160
    uint32_t      m164;                                      // +0x164
    cSPUILayout*  mLayout;                                   // +0x168
    uint32_t      m16c;                                      // +0x16c
    LayoutRecord* m170;                                      // +0x170

    uint8_t Msg0(void* sender, void* msg);
    uint8_t Msg1(void* sender, void* msg);

    void Update();                                           // 0xee8d80
    void AddEntry(LayoutRecord* e);                          // 0xee95a0
    void SetEntry(LayoutRecord* e, EA::ResourceMan::Key* arg);  // 0xee9690
    void Fn8460(IWindow_s00ee_8860* w);                                 // 0xee8460
    void Fn7910(u32 e, int* pIdx, uint8_t* pFlag); // 0xee7910
};
struct Space {
    uint8_t pad00[0x10];
    RefCountInt* m10;                                        // +0x10
    uint8_t pad14[0x160 - 0x14];
    u32 m160;                                      // +0x160
    uint8_t pad164[0x168 - 0x164];
    cSPUILayout* m168;                                       // +0x168
    uint8_t pad16c[0x1b0 - 0x16c];
    void* m1b0;                                              // +0x1b0
    void  F33BF0();                                          // 0xf33bf0
    void  F34560();                                          // 0xf34560
    void* F32790(void* p);                                   // 0xf32790
    void  FnC2E4E0();                                        // 0xc2e4e0
};
struct C40 : EA::RefCountVTemplate_s00ee_8860<int>, IMsgHandler_s00ee_8860 {
    virtual uint8_t Setup(int a);                            // 0x10 (0xee8860)
    virtual void    F5fn() = 0;                                  // 0x14
    virtual void    SetVisible(uint8_t visible);             // 0x18 (0xee8cb0)
    virtual void    F7fn() = 0;                                  // 0x1c

    uint8_t Msg0(void* sender, void* msg);
    uint8_t Msg1(void* sender, void* msg);

    AutoRefCount_s00ee_8860<OBJ14>        mObj14;       // +0x0c
    AutoRefCount_s00ee_8860<OBJ28>        mObj28;       // +0x10
    AutoRefCount_s00ee_8860<OBJ64>        mObj64;       // +0x14
    AutoRefCount_s00ee_8860<OBJ174>       mObj174;      // +0x18
    AutoRefCount_s00ee_8860<cSPPalette>   mPalette;     // +0x1c
    AutoRefCount_s00ee_8860<cSPPaletteUI> mPalUI;       // +0x20
    AutoRefCount_s00ee_8860<RolloverItem>     mEditor;      // +0x24
    int   mState;                            // +0x28
    void* mC2c;                              // +0x2c
    void* mC30;                              // +0x30
    void* mC34;                              // +0x34
    void* mC38;                              // +0x38
    void* mC3c;                              // +0x3c

    C40();                                                   // 0xee9180
    void Update();                                           // 0xee9260
    void Fn7b40(int idx, uint8_t visible);                   // 0xee7b40
};
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0xf473a0
void  operator delete(void* p);                             // 0xf47380
namespace SP { void* GetActivePlanet() throw(); }                                    // 0x1021260
namespace SP { class cPlanetRecord; cPlanetRecord* GetActivePlanetRecord(); }                              // 0x10212a0
struct EAThunk {
    void* Fn414c0();                                        // 0x8414c0
    void  FnC2f80();                                        // 0xc82f80
    void  Fn2bbe0();                                        // 0xb2bbe0
};
extern "C" int FUN_00efe5b0() throw(...);                                         // 0xefe5b0
extern "C" void* FUN_00b18e00(void* p);                                // 0xb18e00
void  eastl_move(void* dst, const void* src, uint32_t n);   // 0x11e0744
int   atexit(void (*fn)());                                 // 0x11e07ef
struct cRegNode {
    cRegNode* Construct(void*);                             // 0x692f60
    uint8_t Flag();                                         // 0xab30c0
    void  Fallback();                                       // 0x692850
};
struct TutorialsUI {
    void ToggleHint(int a, int b);      // 0xefbbe0
    void ClearPending();                // 0xef72b0
};
static inline TutorialsUI* GetTutorialsUI() {
    return *(TutorialsUI**)(*(int*)&g_16c7aa4 + 0xd4);
}
static inline void* GetSpacePtr() {
    return *(void**)(*(int*)&g_16c7aa4 + 0x18);
}
template <class R, class T, int Off>
static inline R vcallR(T* p) {
    typedef R (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn; return (p->*f)();
}
// ---- items of slice s00ee8860 end

// ---- items of slice s00ee9840 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Entry;
struct IRefObj {
    EA::UTFWin::IWinProc* AsWinProc() { return (EA::UTFWin::IWinProc*)((uint8_t*)this + 4); }
    virtual void V0() {}
    virtual void V4() {}
    virtual void AddRef() {}                                   // 0x08
    virtual void Release() {}                                  // 0x0c
    uint8_t pad0[0x38];
    void*   mBegin;                                            // +0x3c
    void*   mEnd;                                              // +0x40
};
struct Msg {
    void*    mObj;      // +0x00
    uint32_t mUnk04;    // +0x04
    uint32_t mType;     // +0x08
    uint32_t mId;       // +0x0c
    uint32_t mUnk10;    // +0x10
    uint32_t mUnk14;    // +0x14
};
struct RectF {
    uint8_t pad[0xc];
    float   mX;         // +0x0c
    float   mY;         // +0x10
};
struct ColorRGB_s00ee_9840 {
    float r, g, b;
    ColorRGB_s00ee_9840(float a, float b_, float c) : r(a), g(b_), b(c) {}
    ColorRGB_s00ee_9840(const ColorRGB_s00ee_9840& o) : r(o.r), g(o.g), b(o.b) {}
};
struct IAudioSystem {
    virtual void V00() {} virtual void V04() {} virtual void V08() {} virtual void V0c() {}
    virtual void V10() {} virtual void V14() {} virtual void V18() {} virtual void V1c() {}
    virtual uint32_t GetCounter() { return 0; }                // 0x20
    virtual void V24() {} virtual void V28() {} virtual void V2c() {}
    virtual void V30() {} virtual void V34() {}
    virtual void F38(uint32_t) {}                              // 0x38
    virtual void V3c() {}
    virtual void F40(uint32_t, uint32_t) {}                    // 0x40
    virtual void V44() {} virtual void V48() {} virtual void V4c() {}
    virtual void V50() {} virtual void V54() {}
    virtual void F58() {}                                      // 0x58
};
int* __cdecl FUN_00ee7850(int* p);                // 0xee7850
uint32_t FUN_00ee7810(Msg* msg);             // 0xee7810
uint8_t FUN_00c70c00(void* pThis);            // 0xc70c00
extern "C" void* GetSystemAT();                                     // 0xa206f0
struct RefMsg {
    void SetIRefCount(int a, void* p);       // 0x5726e0
};
struct TutorialsUI_s00ee_9840 {
    void ToggleHint(int a, int b);              // 0xefbbe0
};
uint32_t ColorRGBToU32(const float* pColor); // 0x458a40
extern "C" EA::UTFWinControls::IWinButton* __cdecl FUN_005ca960(EA::UTFWin::IWindow* p); // 0x5ca960
struct SpeciesMgr;
struct FixedSlotVector {
    void* mBegin;   // +0x00
    void* mEnd;     // +0x04
    void* mCap;     // +0x08
    uint32_t mInline[8];
    void  Ctor(int a);                          // 0xb9a5b0
    FixedSlotVector* Init(void* arg);           // 0xb9a5b0
    void  Dtor();                               // 0x7a41a0
};
struct SpeciesMgr {
    int GetMatchingPlantProfiles(FixedSlotVector* v, int a, uint32_t b); // 0x4dfd50
};
struct Space_s00ee_9840 {
    void F33BF0();                              // 0xf33bf0
    void F32410();                              // 0xf32410
    void F34560();                              // 0xf34560
};
struct Host {
    void Fn8460(void* p);                       // 0xee8460
    void Fn9690(void* a, void* b);              // 0xee9690
};
struct IMsgServer_s00ee_9840 {
    virtual void V00() {} virtual void V04() {} virtual void V08() {} virtual void V0c() {}
    virtual void V10() {}
    virtual void Send(uint32_t id, void* msg, void* extra) {}  // 0x14
};
struct Obj { void* mpVtbl; int fn252c0(); int fn252f0(); bool fn25330(); bool fn25430(); bool fn25470(); bool fn25560(); bool fn25600(); bool fn25670(); bool fn25490(); bool fn254d0(); char fn25420(); bool fn25580(); bool fn255d0(); int fn25680(); bool fn256a0(); bool fn256e0();};
template <class T, int Off, class A>
static inline void vcallA(T* p, A a) {
    typedef void (T::*PMF)(A);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn; (p->*f)(a);
}
template <class T, int Off, class A, class B>
static inline void vcallAB(T* p, A a, B b) {
    typedef void (T::*PMF)(A, B);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn; (p->*f)(a, b);
}
template <class R, class T, int Off, class A>
static inline R vcallRA(T* p, A a) {
    typedef R (T::*PMF)(A);
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn; return (p->*f)(a);
}
template <class T, int Off>
static inline void vcallv_vol(T* p) {
    typedef void (T::*PMF)();
    void* fn = ((void**)*(void* volatile**)p)[Off / 4];
    PMF f; *(void**)&f = fn; (p->*f)();
}
struct RefCountPart {
    void*  mpVtbl;      // +0x00
    int    mRefCount;   // +0x04
    void*  QueryInterface(uint32_t id);         // 0xeea780
};
struct Entry {
    void**   mpVtbl;      // +0x00 -> 0x148acb8
    void*    mRefVtbl;    // +0x04 -> 0x148aca8
    int      mRefCount;   // +0x08
    EA::UTFWin::IWindow* mOwner;      // +0x0c  (parent window passed to Init)
    EA::UTFWin::IWindow* mWin0;       // +0x10
    EA::UTFWin::IWindow* mWinA;       // +0x14
    EA::UTFWin::IWindow* mWinB;       // +0x18
    EA::UTFWin::IWindow* mWinSlider;  // +0x1c  (gradient handle)
    EA::UTFWin::IWindow* mWinHandle;  // +0x20
    cSPUILayout* mLayout; // +0x24
    IRefObj* mPoints;     // +0x28
    uint8_t  mPressed;    // +0x2c
    float    mPos;        // +0x30  (normalized 0..1)
    ColorRGB_s00ee_9840 mColor;      // +0x34
    uint8_t  mUnk40;      // +0x40
    uint8_t  mUnk41;      // +0x41
    float    mGrabX;      // +0x44
    float    mGrabY;      // +0x48
    float    mAnchorX;    // +0x4c
    uint8_t  mDragging;   // +0x50

    EA::UTFWin::IWinProc* AsWinProc() { return (EA::UTFWin::IWinProc*)this; }
    void  Ctor();                                        // 0xee9be0
    Entry* Ctor_00ee9be0();                              // 0x00ee9be0 (ctor returns this in eax)
    void  Dtor();                                        // 0xee9c70
    void  SetVisible(uint8_t visible);                   // 0xee9d00
    void  Update(void* a);                               // 0xee9de0
    void  Shutdown();                                    // 0xee9e50
    void  SetRect(int a, RectF* pRect, uint8_t flag);    // 0xee9e90
    void  TrackPoint(void* pWin, RectF* pPoint);         // 0xee9f10
    void  SetColor(ColorRGB_s00ee_9840 color);                     // 0xeea190
    void  NotifyChanged();                               // 0xeea260
    void  OnClick(int a, int b);                         // 0xeea2f0
    uint8_t Init(EA::UTFWin::IWindow* pOwner, float pos, float r, float g, float b,
                 IRefObj* pPoints);                      // 0xeea3c0
    uint8_t DoMessage(uint32_t msgId, Msg* msg);         // 0xeea6d0
};
int Entry_PosGreater(Entry* a, Entry* b);                // 0xeea760
struct MsgHandler {
    uint8_t Handle(EA::UTFWin::IWindow* sender, Msg* msg);           // 0xee9840
};
// ---- items of slice s00ee9840 end

// ---- items of slice s00eea7c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct View;
extern "C" void     FUN_00bbe970(void* b, void* e) throw(...);                            // 0xbbe970
namespace mig_s00b90480 { struct ISRefObj; struct ISPtr; void MergeSort(ISPtr* first, ISPtr* last, char (*compare)(ISRefObj*, ISRefObj*)); }   // 0xb90a40
extern "C" void FUN_00e26410(void* b, void* e, int depth, int cmp);  // 0xe26410
void     FUN_00e25bd0(void* b, void* e);                            // 0xe25bd0 (vector erase)
extern "C" void __fastcall FUN_00aea5d0(char* self, int, int a, int b);   // 0xaea5d0 (vector push)
static const float kOne  = 1.0f;      // 0x1485720
static const float kHalf = 0.5f;      // 0x1471064
static const float kZero = 0.0f;      // 0x1485378
static const float kDefR = 0.3254902f; // 0x148ad3c
static const float kDefG = 0.6862745f; // 0x148ad40
static const float kDefB = 0.3254902f; // 0x148ad3c
struct IWinObj {
    virtual void  V0() {}
    virtual void  V1() {}
    virtual void  V2() {}
    virtual void* AsInterface(uint32_t id) { return 0; }        // 0x0c
    virtual void  V4() {} virtual void V5() {} virtual void V6() {} virtual void V7() {}
    virtual void  V8() {} virtual void V9() {}
    virtual void  Cmd(uint32_t a, uint32_t b) {}                // 0x28
};
template <class T, int Off>
static inline void vcallv(T* p) {
    typedef void (T::*PMF)();
    void* fn = ((void**)*(void***)p)[Off / 4];
    PMF f; *(void**)&f = fn;
    (p->*f)();
}
struct View {
    void**   mpVtbl0;        // +0x00 -> 0x148ad1c
    void*    mpVtbl1;        // +0x04 -> 0x148ad00
    void*    mpVtbl2;        // +0x08 -> 0x148acf0
    int      mUnk0c;         // +0x0c
    EA::UTFWin::IWindow* mWinParent;     // +0x10
    EA::UTFWin::IWindow* mAssetView;     // +0x14  (ref-counted asset view)
    EA::UTFWin::IWindow* mWinB;          // +0x18
    EA::UTFWin::IWindow* mWinRenderWindow;      // +0x1c
    EA::UTFWin::IWindow* mWinBakingIndicator;   // +0x20
    cSPUILayout* mLayout;    // +0x24
    void*    mMsgServer;     // +0x28
    void*    mMsgTarget;     // +0x2c
    void*    mMsgIds;        // +0x30 -> 0x148ad44 (3 u32 ids)
    uint32_t mMsgCount;      // +0x34 (=3)
    uint32_t mMsgUser;       // +0x38 (=0)
    Entry**  mEntriesBegin;  // +0x3c
    Entry**  mEntriesEnd;    // +0x40
    Entry**  mEntriesCap;    // +0x44
    uint8_t  mUnk48[8];      // +0x48
    void*    mLayout2;       // +0x50  (ref-counted)
    float    mUnk54;         // +0x54
    float    mUnk58;         // +0x58

    EA::UTFWin::IWinProc* AsWinProc() { return (EA::UTFWin::IWinProc*)((uint8_t*)this + 4); }
    // slice methods
    void     ShowChildren(uint8_t visible);              // 0xeea7c0
    void     OnAssetChanged(void* pChanged);             // 0xeea860
    Entry*   FindByWinID(void* id);                      // 0xeea8b0
    uint8_t  HasWin(void* id);                           // 0xeea8e0
    void     SetEntryColor(void* id, float r, float g, float b); // 0xeea910
    void     Dtor();                                     // 0xeea960
    uint8_t  DoMessage(uint32_t msgId, void* msg);       // 0xeeaa40
    void     GetEntryColor(float* pOut, void* id);       // 0xeeaa90
    View();                                             // 0xeeab00
    void     SampleColor(float* pOut, float x);          // 0xeeab90
    void     Bake(void* pTarget);                        // 0xeeacc0
    void     ShutdownView();                             // 0xeeae70
    void     Rebuild(uint8_t notify);                    // 0xeeaf00
    uint8_t  Init(EA::UTFWin::IWindow* pParent);                     // 0xeeb280
    void     SetPoints(int* pPositions, int* pColors);   // 0xeeb580
};
struct cStarRecordVector_s00ae_6970 { void* begin; void* end; void* cap; void Destroy(); void erase(void* b, void* e); };  // dtor 0xae6970 / erase 0xe25bd0
extern "C" int Snprintf16(short* buf, unsigned int n, const wchar_t* fmt, ...);   // 0x939a30
extern const double kInitTime_s00ee_a7c0;                                     // 0x148ad68
extern const wchar_t kFmtA_s00ee_a7c0[];                                       // 0x148ad5c
extern const wchar_t kFmtB_s00ee_a7c0[];                                       // 0x148ad50
template <class T>
static inline void SetRefCounted_s00ee_a7c0(T*& field, T* neu) {
    if (neu == field) return;
    if (neu != 0) neu->AddRef();
    T* old = field;
    field = neu;
    if (old != 0) old->Release();
}
// ---- items of slice s00eea7c0 end

// ---- items of slice s00eeb770 begin (TODO(rewrite): local stubs, replace by canonical classes)
int* gMyCaptainLevels;
int gEntryCount;
extern void* g_0167ecd0;                 // ray-query context object (value at 0x0167ecd0)
extern float g_13ec478;                  // == 0.05f
extern unsigned int gScenarioCaptainAdventureHistoryId;   // 0x016c7a58, the adventures a captain has finished
struct cTerrainCameraController_b137d0;
struct GlobalObj_s00ee_b770 {
    char  pad0[0x18];
    void* f18;               // +0x18
    char  pad1[0x58];
    cTerrainCameraController_b137d0* f74;            // +0x74
    char  pad2[0x5c];
    void* fd4;               // +0xd4  (scenario tutorial UI singleton)
};
#define g_16c7aa4_s00ee_b770 (*(GlobalObj_s00ee_b770**)&gpGlobalUI)    // 0x016c7aa4
struct cTerrainCameraController_b137d0 {
    void* FUN_00f3d780(void* a);                 // 0x00f3d780
    void  FUN_00f3da90(void* obj, int z);        // 0x00f3da90
    void* FUN_00f3bcb0();
    void* FUN_00f3e8a0(int key);
};
void  __cdecl SaveEditorPropertyList(void* a, void* b, int c, int d);
struct ListEntry {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24(int);
    char pad[0x28];
    char flag;               // +0x2c
};
struct VtObj32 {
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
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78(int);
virtual void v7c(int, bool);
};
struct AudioObj {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
    virtual int  v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void v38(unsigned);
    virtual void v3c();
    virtual void v40(unsigned, unsigned);
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
    virtual void v58();
};
struct LayoutObj_s00ee_b770 {
    void* FindWindowByID(unsigned int id, bool recursive);   // 0x008105b0
};
extern "C" ListEntry** __cdecl FUN_00b6f4f0(ListEntry** first, ListEntry** last, ListEntry** out, ListEntry** value) throw(...);
ListEntry** __cdecl FUN_006782c0(ListEntry** first, ListEntry** last, ListEntry** out);   // do_copy
extern "C" void __cdecl FUN_00e26de0(void** first, void** last, void* cmp) throw(...);                          // SortRecordsA
struct CCList {
    char pad0[0x14];
    VtObj32* f14;            // +0x14
    char pad1[0x0c];
    LayoutObj_s00ee_b770* layout;       // +0x24
    char pad2[0x14];
    ListEntry** begin;       // +0x3c
    ListEntry** end;         // +0x40
};
struct FloatVec {
    float* begin;            // +0x00
    float* end;              // +0x04
    float* cap;              // +0x08
    void DoInsertValue(float* pos, const float& v);   // 0x00455660
};
struct Vec3Vec {
    Vector3* begin;             // +0x00
    Vector3* end;               // +0x04
    Vector3* cap;               // +0x08
    void DoInsertValue(Vector3* pos, const Vector3& v);     // 0x004b5ad0
};
void __fastcall f_00eeb920(CCList* c, int dummy, FloatVec* out1, Vec3Vec* out2);
struct cPlanetModel_s00b7_ea80 {
    void  DirectionToSurfacePosition(float* out, float* dir);     // 0x00b815a0
    float GetRadiusAt(unsigned int coords);                       // 0x00b7ef70
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out, const struct Vec3* dir);   // 0x00b7f190
    float FUN_00b7e500();                                         // 0x00b7e500
    float GetWaterHeight();                                       // 0x00b7e390
};
struct __declspec(align(16)) RayHitResult {
    int   hit;          // 0x00
    int   r04;          // 0x04
    int   r08;          // 0x08
    int   r0c;          // 0x0c
    float px;           // 0x10
    float py;           // 0x14
    float pz;           // 0x18
    int   r1c;          // 0x1c
    int   rz[4];        // 0x20
};
extern "C" void __cdecl FUN_00b65b10(float* a, void* ctx, int c, int d, int e, RayHitResult* out) throw(...);
struct PhysObj {
virtual void v00();
virtual void v04();
virtual void v08();
    virtual int  QueryInterface(unsigned id);                    // v0c
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
virtual void v40();
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
virtual void v60();
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
virtual void v7c();
virtual void v80();
virtual void v84();
virtual void v88();
virtual void v8c();
virtual void v90();
virtual void v94();
virtual void v98();
virtual void v9c();
virtual void va0();
virtual void va4();
virtual void va8();
virtual void vac();
virtual void vb0();
virtual void vb4();
    virtual int  vB8(unsigned id);
};
struct SurfObj {
    void FUN_00c9ff40(void* v, void* a, void* b);              // surface query -> two floats
};
namespace SP { rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out, const rw::math::fpu::Vector3Template<float, 0>* v); }
bool __cdecl FUN_006a0ae0(void* propList, void* alloc, int* outCount, void** outData);
// ---- items of slice s00eeb770 end

// ---- items of slice s00eed3f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int gDefaultOfflineSporePoints;
int gNoColor = -1;
int gDefaultColor = 0xffaabeff;
extern char  DAT_015acb40;
extern "C" float DAT_01485720;     // 1.0f  // 0x01485720
float gMinCreatureBabyScale, gMaxCreatureBabyScale, gMinCreatureAdultScale, gMaxCreatureAdultScale, gMinCreatureEpicScale, gMaxCreatureEpicScale;
float gMinVehicleScale, gMaxVehicleScale, gMinBuildingScale, gMaxBuildingScale;
float gPickRadiusMargin = 0.5f;
extern void* g_167ecd0;     // hkWorld

extern "C" void*     FUN_00eeca60(void* out, const void* in);
extern "C" bool      GetPropertyT(void* list, unsigned hash, void* out);   // 0x0040cf10
extern "C" const char g_13f09b4[];            // 0x013f09b4 "Simulator"
namespace App { class PropertyList_s005b_eaf0; }
int GetEditorPropertyList(const EA::ResourceMan::Key& key, App::PropertyList_s005b_eaf0*& result);
__forceinline bool LoadEditorProperties(int key, int** result) { return ((bool (__cdecl*)(int, int**))GetEditorPropertyList)(key, result); }
#define VCF(p,off)      (((float (__thiscall*)(void*))     VTP(p)[(off)/4])((void*)(p)))
#define VCP(p,off)      (((float* (__thiscall*)(void*))    VTP(p)[(off)/4])((void*)(p)))
struct cPropertyOwner {
    char pad00[0x0c];
    void* mPropList;        // +0x0c
};
struct Mgr {
    cNoun* fn3f00();            // 0x00ff3f00
    cNoun* fn3e8a0(int key);    // 0x00f3e8a0
    void*  fn3d780(void* a);    // 0x00f3d780
};
struct GlobalObj_s00ee_d3f0 {
    char pad00[0x74];
    Mgr* mManager;              // +0x74
};
namespace EA {
struct Variant_s00ee_d3f0 {
    unsigned       mData[4];    // +0x00
    unsigned short mFlags;      // +0x10
    unsigned short mTypeId;     // +0x12
    Variant_s00ee_d3f0() : mFlags(0), mTypeId(0) {}
    void SetU32(const unsigned& v);     // 0x00427fd0
    void SetInt(const int& v);          // 0x00422eb0
    void Destruct(bool b);              // 0x0093db80
};
}
struct IPropList {
    virtual int  AddRef();                          // +0x00
    virtual int  Release();                         // +0x04
    virtual void s2();                              // +0x08
    virtual void s3();                              // +0x0c
    virtual void s4();                              // +0x10
    virtual void SetProperty(unsigned hash, EA::Variant_s00ee_d3f0* value);   // +0x14
};
namespace SP {
struct cPropertyList_s00ee_d3f0 : IPropList {
    char pad04[0x34];
    cPropertyList_s00ee_d3f0();                                // 0x006a1c40
};
}
struct PropMgr {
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
    virtual bool GetPropertyList(unsigned instance, unsigned group, IPropList** out);  // +0x2c
};
struct PropRef38 {
    char pad00[0x38];
    int  mType;                 // +0x38
};
template<typename T>
struct IntrusivePtr {
    T* mpObject;
    IntrusivePtr() : mpObject(0) {}
    ~IntrusivePtr() { if (mpObject) mpObject->Release(); }
    IntrusivePtr& operator=(T* pNew) {
        if (pNew != mpObject) {
            T* const pOld = mpObject;
            if (pNew) pNew->AddRef();
            mpObject = pNew;
            if (pOld) pOld->Release();
        }
        return *this;
    }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct IRefObj_s00ee_d3f0 {
    virtual int AddRef();       // +0x00
    virtual int Release();      // +0x04
};
struct cPropertyBag : IRefObj_s00ee_d3f0 {
    bool GetInt32(unsigned key, int* out);          // 0x00613660
};
struct cPollinatorLookup {
    bool LookupByKey(const EA::ResourceMan::Key* key, IRefObj_s00ee_d3f0** out, bool touch);   // 0x006138b0
};
struct PollinatorHolder {
    char pad00[0x5c];
    cPollinatorLookup* mLookup; // +0x5c
};
struct RadialRay {
    hkVector4 mPos;             // +0x00
    float     mH0;              // +0x10
    float     mH1;              // +0x14
};
struct RayHitResult_s00ee_d3f0 {
    int       mStatus;          // +0x00
    unsigned  mPad04[3];
    hkVector4 mPos;             // +0x10
    hkVector4* mNormalOut;      // +0x20
    float*    mDistOut;         // +0x24
    void*     mUserData;        // +0x28
    void*     mEntity;          // +0x2c
};
class hkWorld_s00ee_d3f0;
struct cPlanetModel_s00ee_d3f0;
struct RayObj;
struct Ht64Owner {
    void *FUN_00b21000(int type, int inst);   // 0x00b21000
};
extern "C" bool      FUN_005bf120_s00ee_d3f0(const void* key, IPropList* list, int a, void* b);
int ResourceKeyToIcon(int*);
extern "C" float     FUN_00eed280(cNoun* key, int extra);
extern "C" PollinatorHolder* Pollinator_0067cb30();
extern "C" cPlanetModel_s00ee_d3f0* FUN_00b3d350();
class cPlanetModel;
class hkWorld_s00b6_5b10;
struct RayHitResult;
void __cdecl FUN_00b668c0(RadialRay* r, cPlanetModel* planet, hkWorld_s00b6_5b10* world, RayObj* obj, bool useWorld, RayHitResult* out, bool adjust);
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);     // 0x00f473a0
struct RefObj { virtual void v0(); virtual void Release(); };
struct cSpinPoint {
    int   mField00;             // +0x00
    float mX;                   // +0x04
    float mY;                   // +0x08
    float mZ;                   // +0x0c
};
// ---- items of slice s00eed3f0 end

// ---- items of slice s00eede20 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char gQuatRef[];              // 0x015ac960
struct Quaternion;
#define SLOT(n) virtual void s##n();
struct Spatial {
    SLOT(0) SLOT(1) SLOT(2) SLOT(3) SLOT(4) SLOT(5) SLOT(6) SLOT(7) SLOT(8) SLOT(9) SLOT(10)
    virtual int GetV2c();                                      // +0x2c
    virtual int GetV30();                                      // +0x30
    SLOT(13)
    virtual void SetPosition(const Vector3* p);                // +0x38
    virtual void SetOrientation(const Quaternion* q);          // +0x3c
    virtual void SetScale(float f);                            // +0x40
    SLOT(17) SLOT(18) SLOT(19) SLOT(20) SLOT(21) SLOT(22) SLOT(23) SLOT(24) SLOT(25) SLOT(26)
    SLOT(27) SLOT(28) SLOT(29) SLOT(30) SLOT(31) SLOT(32) SLOT(33) SLOT(34) SLOT(35) SLOT(36)
    virtual void SetModelKey(const EA::ResourceMan::Key* k);            // +0x94
    virtual const EA::ResourceMan::Key* GetModelKey();                  // +0x98
    uint32_t pad4[0x4c / 4 - 0];                               // +0x04..+0x50
    uint32_t mFlags;                                           // +0x50
    uint32_t pad54[(0xa4 - 0x54) / 4];                         // to +0xa4
    uint8_t mPadA4[3];
    uint8_t mbFlagA7;                                          // +0xa7
    uint8_t mDataA8[4];                                        // +0xa8
};
struct Noun {
    virtual int AddRef();                                      // +0
    virtual int Release();                                     // +4
    SLOT(2)
    virtual void* Cast(uint32_t typeId);                       // +0xc
    SLOT(4) SLOT(5) SLOT(6) SLOT(7)
    virtual uint32_t GetNounID();                              // +0x20
    SLOT(9) SLOT(10) SLOT(11) SLOT(12) SLOT(13) SLOT(14) SLOT(15) SLOT(16) SLOT(17) SLOT(18) SLOT(19) SLOT(20)
    virtual void SetFlag54(int v);                             // +0x54
    uint32_t pad4[(0x18 - 4) / 4];
    int mField18;                                              // +0x18
    int mField1c;                                              // +0x1c
    uint32_t pad20[(0x34 - 0x20) / 4];
    Spatial mSpatial;                                          // +0x34
    void* GetDefinition();                                      // cGameData helper (model/world lookup)
    void FUN_00c6f770(int a, int b, int c);                    // ret 0xc
    void FUN_00eab830(const EA::ResourceMan::Key* k);                   // copies key to +0x108 (ret 4)
    void FUN_00eac530();
    void FUN_00f0d8b0();
};
struct Vehicle : public Noun {
    void Init(int purpose, int locomotion, EA::ResourceMan::Key key);   // 0x00ca6630 (ret 0x14)
};
struct cHerd_s00c6_a550 {
    uint32_t pad0[0x88 / 4];
    uint32_t mField88;                                         // +0x88
    uint32_t pad8c[(0xf0 - 0x8c) / 4];
    uint32_t mFieldF0;                                         // +0xf0
    uint32_t padf4[(0x108 - 0xf4) / 4];
    float mField108;                                           // +0x108
};
struct HerdPos {
    void SetPosition(const Vector3* p);                        // 0x00c6ba20 (ret 4)
};
struct Creature {
    HerdPos* FUN_00c04590();                                   // plain thiscall
};
struct Ufo {
    void FUN_00c3aa40(int a, int b);                           // ret 8
};
struct SpeciesProfile;
namespace SP { class cHerd_s00c6_a550 { public: void SetEnabled(unsigned char on); }; }   // 0x00c6ace0
void* FUN_00bbd160();
struct NounMgr_s00ee_de20 {
    Noun* CreateInstance(uint32_t nounId);                                                    // 0x00b20c60
    Noun* FUN_00b23650(uint32_t type, uint32_t inst, int z, const Vector3* p, const Quaternion* q);  // ret 0x14
    cHerd_s00c6_a550* CreateHerd(const Vector3* p, SpeciesProfile* prof, int size, bool owned, int pers, int nest);  // ret 0x18
    void* GetAvatar();                                                                        // 0x00b1fdb0
};
struct IPropList_s00ee_de20 {
    virtual void v0();
    virtual int Release();
};
template<typename T>
struct IntrusivePtr_s00ee_de20 {
    T* mpObject;
    IntrusivePtr_s00ee_de20() : mpObject(0) {}
    ~IntrusivePtr_s00ee_de20() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
struct GameState { char pad[0xcc]; int mMode; };
Spatial* __cdecl FUN_00b18e00_s00ee_de20(void* noun);                       // Cast(0x1186577) or 0
extern "C" Noun* __cdecl FUN_00c9f060(void* obj);
extern "C" Noun* __cdecl FUN_00eec0b0(void* noun);               // Cast(0x74e0069) or 0
void* __cdecl FUN_00eecba0(EA::ResourceMan::Key* k);
extern "C" int __cdecl WeaponSlotFromHash(void* p);
void __cdecl FUN_00d996b0(int a9, int a7, const Vector3* pos, void* where);
extern "C" void* __cdecl FUN_00c099e0(const Vector3* p, SpeciesProfile* prof, int n, cHerd_s00c6_a550* herd, int a, int b) throw(...);
Noun* __cdecl FUN_00f213f0(IPropList_s00ee_de20* list, int a7, int a6);
void __cdecl FUN_00eeccb0(void* herdish);
extern "C" char __cdecl Stub_005b1c80(const Quaternion* q, const void* ref);
float __cdecl FUN_00eec5c0(Noun* n);
struct FlagHolder { char FUN_00f254d0(); };
struct ObjTail {
    char FUN_00f25330();
    void FUN_00f924e0(float f);                                  // ret 4
};
#define gpGameState (*(GameState**)&gpGlobalUI)       // 0x016c7aa4
Vector3 gVec3Zero;            // 0x016c78cc
struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }   // 0x0059aed0
__forceinline float* RotateVector(float* out, const float* v, const float* q) { return ((float* (__cdecl*)(float*, const float*, const float*))mig59acb0::port59aed0::Rotate)(out, v, q); }
struct ListEntry_s00ee_de20 { void* pObj; float p[3]; float q[4]; };
struct ListRange { ListEntry_s00ee_de20* pBegin; ListEntry_s00ee_de20* pEnd; };
struct AssetRef { void* p0; void* type; void* p2; };
struct ResKey3 { void* a; uint32_t b; void* c; };
struct EditorObject {
    void FUN_005c3d90(const wchar_t* s);                           // 0x005c3d90 basic_string::append
    int GetField78();                                            // 0x00414e10 cAssetMetadata::GetName
};
struct ResMgr {
    SLOT(0) SLOT(1) SLOT(2)
    virtual void Slot3(void* key, void** out, int, int, int, int);  // +0xc
};
extern "C" bool __cdecl IsBakeableType(void* p, int one);        // 0x004bbe20 SetAssetData
extern "C" bool __cdecl GetPropertyAsText(void* prop, int id, void* cs);  // 0x006a1360
// ---- items of slice s00eede20 end

// ---- items of slice s00eef810 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void SpFree_s00ee_f810(void* p)
{
    if (p && ((int*)p)[-1])
        delete[] (char*)p;
}
struct Key3 { uint32_t mInstance, mType, mGroup; Key3() {} Key3(uint32_t instance, uint32_t type, uint32_t group) : mInstance(instance), mType(type), mGroup(group) {} };
struct UintVec_s00ee_f810 {   // eastl::vector<uint32_t, sp_vector_allocator>
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAllocator[2];
    UintVec_s00ee_f810() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~UintVec_s00ee_f810() { SpFree_s00ee_f810(mpBegin); }
    void reserve(uint32_t n);                                  // 0x004E0880
    void DoInsertValue(uint32_t* pos, const uint32_t& v);      // 0x004558A0
    void push_back(const uint32_t& v)
    {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
};
struct KeyVec_s00ee_f810 {    // eastl::vector<ResourceKey>
    Key3* mpBegin;
    Key3* mpEnd;
    Key3* mpCapacity;
    uint32_t mAllocator[2];
    KeyVec_s00ee_f810() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec_s00ee_f810() { SpFree_s00ee_f810(mpBegin); }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    Key3& operator[](uint32_t i) { return mpBegin[i]; }
};
struct FixedUintVec {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mHeader[3];
    uint32_t mBuffer[5];
    FixedUintVec()
    {
        mHeader[2] = 0;
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + 5;
    }
    ~FixedUintVec() { DoDestroyValues(mpBegin, mpEnd); SpFree_s00ee_f810(mpBegin); }
    static void DoDestroyValues(uint32_t* first, uint32_t* last) { for (; first != last; ++first) ; }   // nothing to do for integers
    void push_back(const uint32_t& v);                         // 0x0062DEE0
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t& operator[](uint32_t i) { return mpBegin[i]; }
};
struct VerbEntry { uint32_t mId; uint32_t pad[12]; };
struct VerbVec {
    VerbEntry* mpBegin;
    VerbEntry* mpEnd;
    VerbEntry* mpCapacity;
    uint32_t mAllocator[2];
    VerbVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroyValues(VerbEntry* first, VerbEntry* last);   // 0x00646D70
    ~VerbVec()
    {
        DoDestroyValues(mpBegin, mpEnd);
        SpFree_s00ee_f810(mpBegin);
    }
};
void FillVerbList(uint32_t id, VerbVec* out);                  // 0x00661900 (cdecl)
class IMsgHandler_s00ee_f810 { public: virtual ~IMsgHandler_s00ee_f810() {} };      // vtable 0x013EB394
class IdQuery_s00ee_f810 : public IMsgHandler_s00ee_f810 {    // constructed at 0x00669360
public:
    IdQuery_s00ee_f810(uint32_t id, const UintVec_s00ee_f810& ids);
    UintVec_s00ee_f810 mIds;       // 0x04
    uint32_t pad[1];
    uint32_t mId;       // 0x18
};
struct IResourceManager_s00ee_f810 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual bool Accept(const Key3* pKey, int a, int b, int c, int d, int e);    // 0x0C
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
virtual void v30();
virtual void v34();
    virtual void ResolveQuery(KeyVec_s00ee_f810* out, IdQuery_s00ee_f810* pQuery, int flags);          // 0x38
};
namespace SP {
namespace FunctionalMatch {
enum EqualConstraint_s00ee_f810 { kEquals_s00ee_f810 = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
enum AnyConstraint { kAny = 0 };
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00ee_f810;
}
}
namespace SP {
namespace FunctionalMatch {
struct ConstraintVec {   // eastl::vector<Constraint, sp_vector_allocator>
    Constraint_s00ee_f810* mpBegin;
    Constraint_s00ee_f810* mpEnd;
    Constraint_s00ee_f810* mpCapacity;
    uint32_t mAllocator[2];
    ConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ConstraintVec(const ConstraintVec& x);                     // 0x004E38D0
    ~ConstraintVec();                                          // 0x004E1780
    void push_back(const Constraint_s00ee_f810& c);                       // 0x004E18E0
    void DoInsertValue(Constraint_s00ee_f810* pos, const Constraint_s00ee_f810& c);  // 0x004E39D0
    uint32_t size() const;
};
}
}
namespace SP {
namespace FunctionalMatch {
struct Constraint_s00ee_f810 {
    uint32_t mParameter;
    uint32_t mType;
    int mMin, mMax;
    ConstraintVec mConstraints;
    Constraint_s00ee_f810(uint32_t param, EqualConstraint_s00ee_f810, int value);    // 0x00558960
    Constraint_s00ee_f810(AnyConstraint, ConstraintVec subs);             // 0x00558AE0
    Constraint_s00ee_f810(const Constraint_s00ee_f810& x);                           // 0x00606880
    ~Constraint_s00ee_f810();                                             // 0x006066F0
};
}
}
namespace SP {
namespace FunctionalMatch {
__forceinline void PushBackInline(ConstraintVec& v, const Constraint_s00ee_f810& c)
{
    if (v.mpEnd < v.mpCapacity) {
        Constraint_s00ee_f810* p = v.mpEnd;
        v.mpEnd = p + 1;
        if (p)
            new (p) Constraint_s00ee_f810(c);
    } else
        v.DoInsertValue(v.mpEnd, c);
}
}
}
struct IObjectTemplateDB {
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0C();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1C();
virtual void v20();
virtual void v24();
virtual void v28();
virtual void v2C();
    virtual bool FindTemplates(KeyVec_s00ee_f810* out, int count, SP::FunctionalMatch::ConstraintVec* pConstraints);   // 0x30
};
IObjectTemplateDB* ObjectTemplateDB();                         // 0x0067CB40
struct TypedObject { char pad[0x18]; int mType; };
typedef unsigned int uint;
#define ED_CAT2(a, b) a##b
#define ED_CAT(a, b) ED_CAT2(a, b)
#define V virtual void ED_CAT(ed_v, __COUNTER__)();
#define V2 V V
#define V4 V2 V2
#define V8 V4 V4
class CToolState {
public:
    uint8_t mFlag0;                                    // +0x00
    uint8_t mActive;                                   // +0x01
    uint8_t mRelative;                                 // +0x02
    uint8_t pad03;
    uint pad04;
    float mX;                                          // +0x08
    float mY;                                          // +0x0c
    union { float f; uint u; } mDX;                    // +0x10
    union { float f; uint u; } mDY;                    // +0x14
    __declspec(noinline) void Enable();                // 0x00EEFF40
    __declspec(noinline) void Disable();               // 0x00EEFF80
    void Drag(float x, float y);                       // 0x00EEFFC0
    __declspec(noinline) void Reset();                 // 0x00EF0060
};
struct IWindowManager_s00ee_f810 {
    V
    virtual void* GetActive();                         // +0x04
    V8 V8 V2 V
    virtual void* QueryPanel(int a);                   // +0x54
    virtual void SetPanel(int a, void* v);             // +0x58
    virtual void SetPanel2(int a, void* v);            // +0x5c
};
// ---- items of slice s00eef810 end

// @ 0x00ee0080
void __stdcall f_ee0080(void* p_, int mode)
{
    VObj* p = (VObj*)p_;
    if (p != 0) {
        p->SetFlag(1, 0);
    }
    if (mode == 0)
        return;
    switch (p->GetTypeId()) {
    case 0x71725b0: {
        {
            VObj* v = (VObj*)p->FindByHash(0x7172970, 1);
            void* tmp = (v != 0) ? v->GetPtr15() : 0;
            GlobalObj* g = g_16c7aa4;
            void* r = tmp;
            FUN_00edfce0(*(char**)((char*)g->f74 + 0x10) + 0x7c, &r);
        }
        ((HintObj*)g_16c7aa4->fD4)->ToggleHint(0x81, 0x82);
        break;
    }
    case 0x7172600: {
        {
            VObj* v = (VObj*)p->FindByHash(0x7172950, 1);
            void* tmp = (v != 0) ? v->GetPtr15() : 0;
            GlobalObj* g = g_16c7aa4;
            void* r = tmp;
            FUN_00edfce0(*(char**)((char*)g->f74 + 0x10) + 0xb8, &r);
        }
        {
            VObj* w = (VObj*)p->FindByHash(0x7172960, 1);
            void* tmp = (w != 0) ? w->GetPtr15() : 0;
            GlobalObj* g = g_16c7aa4;
            void* s = tmp;
            FUN_00edfce0(*(char**)((char*)g->f74 + 0x10) + 0xf4, &s);
        }
        ((HintObj*)g_16c7aa4->fD4)->ToggleHint(0x83, 0x84);
        break;
    }
    }
}

// @ 0x00ee01e0
bool __cdecl f_ee01e0(Container* c, char* p, char value)
{
    bool changed = false;
    if (c->f20 != 0) {
        char cur = *p;
        int i = 0;
        if ((int)(c->end - c->begin) > 0) {
            _ReadWriteBarrier();
            char* q = &c->begin->v0;
            do {
                if (*q != cur) {
                    changed = true;
                    break;
                }
                _ReadWriteBarrier();
                ++i;
                q += sizeof(Elem);
            } while (i < (int)(c->end - c->begin));
        }
        if (!changed)
            changed = (cur != value);
        if (changed) {
            g_16c7aa4->f74->Lock();
            for (int j = 0; j < (int)(c->end - c->begin); ++j) {
                _ReadWriteBarrier();
                c->begin[j].v0 = value;
            }
            g_16c7aa4->f74->Unlock();
        }
    } else {
        changed = (*p != value);
        if (changed) {
            g_16c7aa4->f74->Lock();
            *p = value;
            g_16c7aa4->f74->Unlock();
        }
    }
    return changed;
}

// @ 0x00ee0310
bool __cdecl f_ee0310(Container* c, Elem* e, unsigned idx)
{
    bool changed = false;
    if ((int)idx >= 0 && idx < 5) {
        idx = (unsigned)kTbl4a8[idx];
        if (c->f20 != 0) {
            int cur = e->v4a8;
            int i = 0;
            if ((int)(c->end - c->begin) > 0) {
                _ReadWriteBarrier();
                int* p;
                if (cur & 0x2) p = &c->begin->v4a8;
                else p = &c->begin->v4a8;
                do {
                    if (*p != cur) {
                        changed = true;
                        break;
                    }
                    _ReadWriteBarrier();
                    ++i;
                    p += sizeof(Elem) / sizeof(int);
                } while (i < (int)(c->end - c->begin));
            }
            if (!changed)
                changed = (cur != (int)idx);
            if (changed) {
                g_16c7aa4->f74->Lock();
                for (int i = 0; i < (int)(c->end - c->begin); ++i) {
                    _ReadWriteBarrier();
                    c->begin[i].v4a8 = (int)idx;
                }
                g_16c7aa4->f74->Unlock();
            }
        } else {
            changed = f00edfda0(&e->v4a8, (int*)&idx);
        }
    }
    return changed;
}

// @ 0x00ee0450
bool __cdecl f_ee0450(Container* c, Elem* e, unsigned idx)
{
    bool changed = false;
    if ((int)idx >= 0 && idx < 3) {
        idx = (unsigned)kTbl4b0[idx];
        if (c->f20 != 0) {
            int cur = e->v4b0;
            int i = 0;
            if ((int)(c->end - c->begin) > 0) {
                _ReadWriteBarrier();
                int* p;
                if (cur & 0x2) p = &c->begin->v4b0;
                else p = &c->begin->v4b0;
                do {
                    if (*p != cur) {
                        changed = true;
                        break;
                    }
                    _ReadWriteBarrier();
                    ++i;
                    p += sizeof(Elem) / sizeof(int);
                } while (i < (int)(c->end - c->begin));
            }
            if (!changed)
                changed = (cur != (int)idx);
            if (changed) {
                g_16c7aa4->f74->Lock();
                for (int i = 0; i < (int)(c->end - c->begin); ++i) {
                    _ReadWriteBarrier();
                    c->begin[i].v4b0 = (int)idx;
                }
                g_16c7aa4->f74->Unlock();
            }
        } else {
            changed = f00edfda0(&e->v4b0, (int*)&idx);
        }
    }
    return changed;
}

// @ 0x00ee0590
bool __cdecl f_ee0590(Container* c, Elem* e, unsigned idx)
{
    bool changed = false;
    if ((int)idx >= 0 && idx < 3) {
        idx = (unsigned)kTbl4b4[idx];
        if (c->f20 != 0) {
            int cur = e->v4b4;
            int i = 0;
            if ((int)(c->end - c->begin) > 0) {
                _ReadWriteBarrier();
                int* p;
                if (cur & 0x2) p = &c->begin->v4b4;
                else p = &c->begin->v4b4;
                do {
                    if (*p != cur) {
                        changed = true;
                        break;
                    }
                    _ReadWriteBarrier();
                    ++i;
                    p += sizeof(Elem) / sizeof(int);
                } while (i < (int)(c->end - c->begin));
            }
            if (!changed)
                changed = (cur != (int)idx);
            if (changed) {
                g_16c7aa4->f74->Lock();
                for (int i = 0; i < (int)(c->end - c->begin); ++i) {
                    _ReadWriteBarrier();
                    c->begin[i].v4b4 = (int)idx;
                }
                g_16c7aa4->f74->Unlock();
            }
        } else {
            changed = f00edfda0(&e->v4b4, (int*)&idx);
        }
    }
    return changed;
}

// @ 0x00ee06d0
bool __cdecl f_ee06d0(Container* c, Elem* e, int idx, void* arg4)
{
    bool changed = false;
    if (idx >= 0 && (unsigned)idx < 5) {
        int newval = kTbl4b8[idx];
        int cur = e->v4b8;
        if (c->f20 != 0) {
            int i = 0;
            if ((int)(c->end - c->begin) > 0) {
                _ReadWriteBarrier();
                int* p = &c->begin->v4b8;
                do {
                    if (*p != cur) {
                        changed = true;
                        break;
                    }
                    _ReadWriteBarrier();
                    ++i;
                    p += sizeof(Elem) / sizeof(int);
                } while (i < (int)(c->end - c->begin));
            }
            if (!changed)
                changed = (cur != newval);
            if (changed) {
                g_16c7aa4->f74->Lock();
                Elem* const* pBegin = &c->begin;
                for (int i = 0; i < (int)(c->end - *pBegin); ++i) {
                    _ReadWriteBarrier();
                    int* slot = &(*pBegin)[i].v4b8;
                    if (*slot != newval) {
                        int old = e->v4b8;
                        *slot = newval;
                        if (!((old == 4 && newval == 6) || (old == 6 && newval == 4))) {
                            int vec[5];
                            vec[0] = 0; vec[1] = 0; vec[2] = 0;
                            int k = 0;
                            g_16c7aa4->f74->CollectByNoun(arg4, (IntVec*)vec);
                            int n = (int)(((IntVec*)vec)->end - ((IntVec*)vec)->begin);
                            for (; k < n; ++k)
                                FUN_00eef170((void*)((IntVec*)vec)->begin[k], i);
                            if (((IntVec*)vec)->begin != 0 && *(int*)(((IntVec*)vec)->begin - 1) != 0)
                                operator delete[](((IntVec*)vec)->begin);
                        }
                    }
                }
                g_16c7aa4->f74->Unlock();
            }
        } else {
            if (newval != cur) {
                changed = true;
                g_16c7aa4->f74->Lock();
                int old = e->v4b8;
                e->v4b8 = newval;
                if (!((old == 4 && newval == 6) || (old == 6 && newval == 4))) {
                    int k = 0;
                    int vec[5];
                    vec[0] = k; vec[1] = k; vec[2] = k;
                    g_16c7aa4->f74->CollectByNoun(arg4, (IntVec*)vec);
                    int n = (int)(((IntVec*)vec)->end - ((IntVec*)vec)->begin);
                    for (; k < n; ++k) {
                        int& item = ((IntVec*)vec)->begin[k];
                        FUN_00eef170((void*)item, FUN_00efc520());
                    }
                    if (((IntVec*)vec)->begin != 0 && *(int*)(((IntVec*)vec)->begin - 1) != 0)
                        operator delete[](((IntVec*)vec)->begin);
                }
                g_16c7aa4->f74->Unlock();
            }
        }
    }
    return changed;
}

// @ 0x00ee0960
bool __cdecl f_ee0960(int key, int index, int value)
{
    Manager* mgr = g_16c7aa4->f74;
    Container* c = (Container*)mgr->Find(key);
    Elem* base = c->begin;
    Elem* e = &base[index];
    bool changed;

    if (c->f20 != 0) {
        int cur = e->v4a4;
        changed = false;
        int i = 0;
        if (0 < (int)(c->end - base)) {
            do {
                if (base[i].v4a4 != cur) {
                    changed = true;
                    break;
                }
                ++i;
            } while (i < (int)(*(Elem* volatile*)&c->end - c->begin));
        }
        if (!changed) {
            changed = (cur != value);
            if (!changed)
                return changed;
        }
        g_16c7aa4->f74->Lock();
        for (int j = 0; j < (int)((c->end - c->begin)); ++j)
            (*(Elem* volatile*)&c->begin)[j].v4a4 = value;
        g_16c7aa4->f74->Unlock();
    } else {
        changed = (e->v4a4 != value);
        if (changed) {
            g_16c7aa4->f74->Lock();
            e->v4a4 = value;
            g_16c7aa4->f74->Unlock();
        }
    }

    if (changed) {
        Ed14* ed = (Ed14*)g_16c7aa4->f14;
        ((Obj14*)ed->F6c0200())->SetFlag(key);
        g_16c7aa4->f74->Refresh();
    }
    return changed;
}

// @ 0x00ee0af0
__declspec(noinline) bool __cdecl f_ee0af0(Container* c, Elem* e, int value)
{
    bool changed = false;
    if (c->f20 != 0) {
        int diff = (int)((char*)c->end - (char*)c->begin);
        int cur = *(const volatile int*)&e->v4bc;
        int n = diff / (int)sizeof(Elem);
        int i = 0;
        if (n > 0) {
            Elem* p = c->begin;
            do {
                if (p->v4bc != cur) {
                    changed = true;
                    break;
                }
                _ReadWriteBarrier();
                ++i;
                ++p;
            } while (i < (int)(c->end - c->begin));
        }
        if (!changed) {
            changed = (cur != value);
        }
        if (changed) {
            g_16c7aa4->f74->Lock();
            for (int j = 0; j < (int)(c->end - c->begin); ++j) {
                _ReadWriteBarrier();
                c->begin[j].v4bc = value;
            }
            g_16c7aa4->f74->Unlock();
        }
    } else {
        changed = (e->v4bc != value);
        if (changed) {
            g_16c7aa4->f74->Lock();
            e->v4bc = value;
            g_16c7aa4->f74->Unlock();
        }
    }
    return changed;
}

// @ 0x00ee0c30
__declspec(noinline) bool __cdecl f_ee0c30(Container* c, Elem* e, int value)
{
    bool changed = false;
    if (c->f20 != 0) {
        int diff = (int)((char*)c->end - (char*)c->begin);
        int cur = *(const volatile int*)&e->v4c0;
        int n = diff / (int)sizeof(Elem);
        int i = 0;
        if (n > 0) {
            Elem* p = c->begin;
            do {
                if (p->v4c0 != cur) {
                    changed = true;
                    break;
                }
                _ReadWriteBarrier();
                ++i;
                ++p;
            } while (i < (int)(c->end - c->begin));
        }
        if (!changed) {
            changed = (cur != value);
        }
        if (changed) {
            g_16c7aa4->f74->Lock();
            for (int j = 0; j < (int)(c->end - c->begin); ++j) {
                _ReadWriteBarrier();
                c->begin[j].v4c0 = value;
            }
            g_16c7aa4->f74->Unlock();
        }
    } else {
        changed = (e->v4c0 != value);
        if (changed) {
            g_16c7aa4->f74->Lock();
            e->v4c0 = value;
            g_16c7aa4->f74->Unlock();
        }
    }
    return changed;
}

// @ 0x00ee0d70
bool __cdecl f_ee0d70(Container* c, Elem_s00ee_0d70* e, int value)
{
    bool changed = false;
    if (c->f20 != 0) {
        int diff = (int)((char*)c->end - (char*)c->begin);
        int cur = *(const volatile int*)&e->v4c4;
        int n = diff / (int)sizeof(Elem_s00ee_0d70);
        int i = 0;
        if (n > 0) {
            Elem* p = c->begin;
            do {
                if (p->v4c4 != cur) {
                    changed = true;
                    break;
                }
                _ReadWriteBarrier();
                ++i;
                ++p;
            } while (i < (int)(c->end - c->begin));
        }
        if (!changed) {
            changed = (cur != value);
        }
        if (changed) {
            (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->Lock();
            for (int j = 0; j < (int)(c->end - c->begin); ++j) {
                _ReadWriteBarrier();
                c->begin[j].v4c4 = value;
            }
            (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->Unlock();
        }
    } else {
        changed = (e->v4c4 != value);
        if (changed) {
            (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->Lock();
            e->v4c4 = value;
            (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->Unlock();
        }
    }
    return changed;
}

// @ 0x00ee0eb0
bool __cdecl f_ee0eb0(Container* c, Elem_s00ee_0d70* e, void* p3, int value, unsigned id)
{
    bool r = false;
    if (f00eddf30((int)e, (int)p3, (int)(value), (int)(id))) {
        switch (id) {
        case 0x742bdb0: r = f_ee0af0(c, e, value); break;
        case 0x742bdc0: r = f_ee0c30(c, e, value); break;
        case 0x742bdd0: r = f_ee0d70(c, e, value); break;
        }
    }
    return r;
}

// @ 0x00edf2c0
static __declspec(noinline) void __cdecl f00edf2c0(int obj, int window, int visible)
{
    int* pWindow = &window;
    int ids[2];
    ids[0] = 0x3791005;
    ids[1] = 0x3791004;
    for (unsigned i = 0; i < 2; ++i) {
        void* e = (void*)VC2((void*)*pWindow, 0xf0, ids[i], 1);
        if (e != 0) {
            VC0(e, 0);
            VC2(e, 0x7c, 2, visible);
            if ((char)visible != 0)
                VC2(e, 0xb8, obj, 0);
            else
                VC2(e, 0xb8, obj, obj != 0 ? (int)VC1((void*)(obj + 8), 0xc, 0xee3f516e) : 0);
            VC0(e, 4);
        }
    }
}

// @ 0x00ee0f50
void __fastcall f_ee0f50(CCLarge* c)
{
    ((void (__thiscall*)(void*))FUN_00edf410)(c);
    if (c->f14 != 0) {
        void* w = c->f18;
        f00edf2c0((int)c->f14, (int)w, 1);
        SPUIHelpers_RemoveWindowCallback(w, (void*)&f00edf370);
        c->f14->ReleaseItemUI();
        c->f14->Release();
        c->f14 = 0;
    }
    if (c->f1c != 0) {
        for (unsigned i = 0; i < 6; ++i) {
            if (Slot_ee0f50* p = c->f1c[i].mpObject) {
                p->Close();
                c->f1c[i].Reset();
            }
        }
        delete[] c->f1c;
    }
    if (c->f10 != 0) {
        ((cSPUILayout*)c->f10)->SetParentWin(0, true, 0x5b598fa);
        ((cSPUILayout*)c->f10)->Shutdown(1);
        IRef_ee0f50* p = (IRef_ee0f50*)c->f10;
        if (p != 0) {
            c->f10 = 0;
            p->Release();
        }
    }
    if (c->f70 != 0) {
        int a = c->f70;
        c->f70 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)a, (EA::Messaging::IHandler *)c->f74, (const unsigned int *)c->f78, c->f7c, c->f80);
    }
}

// @ 0x00ee1060
void __stdcall f_ee1060(int* p)
{
    if (*p != 0)
        FUN_00edfbf0(p);
}
void f00ee3230(int, void *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
struct Entry;
int Entry_PosGreater(Entry *, Entry *);
namespace EA { namespace UTFWin { class IWindow; } }
namespace SPUIHelpers { bool EndModal(EA::UTFWin::IWindow *, int, bool); }
struct CCLarge;
void __fastcall f_ee0f50(CCLarge *);
void f00edd310(int *, int, int);
bool f00edd370(int *, int, int);
namespace SP { class cString; }
void f00ee2860(int, SP::cString *, SP::cString *);
namespace EA { namespace UTFWin { class IWindowMgr; } }
namespace SP { EA::UTFWin::IWindowMgr * WindowManager(); }
struct InitBlock;
int FindPlanetSlot(unsigned int, int *, int *);
void FormatCurrencyDefault(double, wchar_t *, int, wchar_t const *);
class cPropertyList_s00dd_85c0;
bool GetBoolProperty_s00dd_85c0(cPropertyList_s00dd_85c0 *, unsigned int, bool &);
namespace SP { class cIPropertyManager; }
namespace SP { SP::cIPropertyManager * PropertyManager(); }
void * FUN_00eeca60(void *, void *);
struct InitBlock { InitBlock * Init(); };
struct TwoRef { void Release2(); };

extern "C" void __cdecl FUN_01186577(...);
struct il2c_vc0_s00ee1140 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ee1140 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_016c7aa4[];
struct C_00f40d00_s00ee1140 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00ee1140
void __cdecl f_ee1140(int key, char value)
{
    int v_l20[5];
    (v_l20[0]) = 0;
    (v_l20[1]) = 0;
    (v_l20[2]) = 0;
    ((C_00f40d00_s00ee1140*)*(int*)((char*)(*(int*)g_016c7aa4) + 116))->FUN_00f40d00(key, (unsigned int)&v_l20);
    int t1009 = (v_l20[0]);
    int t1010 = (v_l20[1]);
    int t1011 = t1009;
    int t1012 = t1010;
    if (t1009 != t1010) {
        do {
            int t1013 = *(int*)t1011;
            if (t1013 != 0) {
                int t1016 = (int)((il2c_vc0_s00ee1140*)t1013)->s3((int)((int)&FUN_01186577));
                if (t1016 != 0) {
                    *(unsigned char*)((char*)t1016 + 120) = (unsigned char)(unsigned char)((int)((unsigned char)value) == 0);
                }
            }
            t1011 = t1011 + 4;
        } while (t1011 != t1012);
        t1010 = (v_l20[1]);
        t1009 = (v_l20[0]);
    }
    int t1020 = t1010;
    int t1021 = t1009;
    if ((unsigned int)t1009 < t1010) {
        do {
            int t1022 = *(int*)t1021;
            if (t1022 != 0) {
                ((il2c_vc1_s00ee1140*)t1022)->s1();
            }
            t1021 = t1021 + 4;
        } while ((unsigned int)t1021 < t1020);
        t1009 = (v_l20[0]);
    }
    if (t1009 != 0) {
        if (*(int*)((char*)t1009 - 4) != 0) {
            operator delete[]((void *)t1009);
        }
    }
}

struct il2c_vc0_s00ee1200 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual int s3(int);
};
struct il2c_vc1_s00ee1200 {
    virtual void s0(); virtual void s1();
};
extern "C" unsigned char g_013f94d4[];
extern "C" unsigned char g_016c7aa4[];
class CSlot38_s00bf_c470 { public: void DoC470(bool a0); };   // SPGonzago/SmallFunctions.cpp
struct C_00f40d00_s00ee1200 { void FUN_00f40d00(unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00ee1200
void __cdecl f_ee1200(int key, int value)
{
    int v_l20[5];
    (v_l20[0]) = 0;
    (v_l20[1]) = 0;
    (v_l20[2]) = 0;
    ((C_00f40d00_s00ee1200*)*(int*)((char*)(*(int*)g_016c7aa4) + 116))->FUN_00f40d00(key, (unsigned int)&v_l20);
    int t1009 = (v_l20[0]);
    int t1010 = (v_l20[1]);
    int t1011 = t1009;
    int t1012 = t1010;
    if (t1009 != t1010) {
        do {
            int t1015 = *(int*)t1011;
            if (t1015 != 0) {
                int t1018 = (int)((il2c_vc0_s00ee1200*)t1015)->s3((int)g_013f94d4);
                if (t1018 != 0) {
                    (((CSlot38_s00bf_c470*)t1018)->*reinterpret_cast<void (CSlot38_s00bf_c470::*)(int)>(&CSlot38_s00bf_c470::DoC470))(value);
                }
            }
            t1011 = t1011 + 4;
        } while (t1011 != t1012);
        t1010 = (v_l20[1]);
        t1009 = (v_l20[0]);
    }
    int t1026 = t1010;
    int t1027 = t1009;
    if ((unsigned int)t1009 < t1010) {
        do {
            int t1028 = *(int*)t1027;
            if (t1028 != 0) {
                ((il2c_vc1_s00ee1200*)t1028)->s1();
            }
            t1027 = t1027 + 4;
        } while ((unsigned int)t1027 < t1026);
        t1009 = (v_l20[0]);
    }
    if (t1009 != 0) {
        if (*(int*)((char*)t1009 - 4) != 0) {
            operator delete[]((void *)t1009);
        }
    }
}

struct il2c_vc0_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual int s60(int, int);
};
struct il2c_vc1_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc2_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc3_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc4_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc5_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc6_s00ee12c0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35();
    virtual void s36();
    virtual void s37();
    virtual void s38();
    virtual void s39();
    virtual void s40();
    virtual void s41();
    virtual void s42();
    virtual void s43();
    virtual void s44();
    virtual void s45();
    virtual void s46();
    virtual void s47();
    virtual void s48();
    virtual void s49();
    virtual void s50();
    virtual void s51();
    virtual void s52();
    virtual void s53();
    virtual void s54();
    virtual void s55();
    virtual void s56();
    virtual void s57();
    virtual void s58();
    virtual void s59();
    virtual void s60();
    virtual void s61();
    virtual void s62();
    virtual void s63();
    virtual void s64();
    virtual void s65();
    virtual void s66(int);
};
struct il2c_vc7_s00ee12c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8_s00ee12c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc9_s00ee12c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc10_s00ee12c0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc11_s00ee12c0 {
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
};
struct il2c_vc12_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc13_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc14_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc15_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc16_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc17_s00ee12c0 {
    virtual void s0();
    virtual void s1();
};
struct C_008105b0_s00ee12c0 { int FUN_008105b0(unsigned int, unsigned int); };
class S_00e09c80 { public: int Count() const; };     // SPGonzago/SmallFunctions.cpp
class VecMgr_s00e0_9c90 { public: int At(int i); };  // SPGonzago/SmallFunctions.cpp
struct C_00edbcb0_s00ee12c0 { void FUN_00edbcb0(); };
// @ 0x00ee12c0
__declspec(noinline) void __fastcall f_ee12c0(CCLarge2* c)
{
    int t1010;
    int t1017;
    int t1027;
    int t1038;
    int t1039;
    int t1049;
    int t1082;
    int t1089;
    int t1125;
    int t1005 = (int)c + 76;
    int t1008 = 0;
    int t1009 = 0;
    if ((unsigned int)((S_00e09c80*)t1005)->Count() > 0) {
        do {
            int t1018 = (int)((C_008105b0_s00ee12c0*)(int)((VecMgr_s00e0_9c90*)t1005)->At(t1009))->FUN_008105b0(118869472, 1);
            if (t1018 != t1008) {
                int t1024 = (int)((il2c_vc0_s00ee12c0*)t1018)->s60(132074648, 1);
                if (t1024 != t1008) {
                    ((il2c_vc1_s00ee12c0*)t1024)->s66(*(int*)&c->fc0);
                }
            }
            t1009 = t1009 + 1;
        } while ((unsigned int)t1009 < (unsigned int)((int)((S_00e09c80*)t1005)->Count()));
    }
    if ((int)c != t1008) {
        t1038 = (int)c + 8;
    } else {
        t1038 = 0;
    }
    int t1040 = (int)((C_008105b0_s00ee12c0*)c->f40)->FUN_008105b0(118957488, 1);
    if (t1040 != t1008) {
        ((il2c_vc2_s00ee12c0*)t1040)->s66(t1038);
    }
    int t1050 = (int)c + 8;
    int t1051 = (int)((C_008105b0_s00ee12c0*)c->f44)->FUN_008105b0(118957568, 1);
    if (t1051 != t1008) {
        ((il2c_vc3_s00ee12c0*)t1051)->s66(t1050);
    }
    int t1060 = *(int*)&c->f20;
    if (t1060 != t1008) {
        ((il2c_vc4_s00ee12c0*)t1060)->s66(t1050);
    }
    int t1066 = *(int*)&c->f24;
    if (t1066 != t1008) {
        ((il2c_vc5_s00ee12c0*)t1066)->s66(t1050);
    }
    ((void (__fastcall*)(int))::FUN_00e0a5c0)(t1005);
    int t1076 = *(int*)&c->f28;
    if (t1076 != t1008) {
        ((il2c_vc6_s00ee12c0*)t1076)->s66(t1050);
    }
    int t1083 = (int)((C_008105b0_s00ee12c0*)c->f40)->FUN_008105b0(118957488, 1);
    if (t1083 != t1008) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow *)t1083, (int)t1008, true);
    }
    int t1090 = (int)((C_008105b0_s00ee12c0*)c->f44)->FUN_008105b0(118957568, 1);
    if (t1090 != t1008) {
        SPUIHelpers::EndModal((EA::UTFWin::IWindow *)t1090, (int)t1008, true);
    }
    c->fc6 = (unsigned char)(unsigned char)t1008;
    *(unsigned char*)((char*)c + 198) = (unsigned char)(unsigned char)t1008;
    ((void (__fastcall*)(CCLarge2*))::FUN_00edd810)(c);
    int t1100 = *(int*)&c->f40;
    if (t1100 != t1008) {
        ((cSPUILayout*)t1100)->Shutdown(true);
        int t1104 = *(int*)&c->f40;
        if (t1104 != t1008) {
            *(int*)&c->f40 = t1008;
            ((il2c_vc7_s00ee12c0*)t1104)->s2();
        }
    }
    int t1110 = *(int*)&c->f44;
    if (t1110 != t1008) {
        ((cSPUILayout*)t1110)->Shutdown(true);
        int t1114 = *(int*)&c->f44;
        if (t1114 != t1008) {
            *(int*)&c->f44 = t1008;
            ((il2c_vc8_s00ee12c0*)t1114)->s2();
        }
    }
    int t1120 = *(int*)&c->f18;
    if (t1120 != t1008) {
        f_ee0f50((CCLarge *)t1120);
        int t1124 = *(int*)&c->f18;
        if (t1124 != t1008) {
            *(int*)&c->f18 = t1008;
            ((il2c_vc9_s00ee12c0*)(t1124 + 4))->s2();
        }
    }
    int t1131 = *(int*)&c->f48;
    if (t1131 != t1008) {
        ((C_00edbcb0_s00ee12c0*)t1131)->FUN_00edbcb0();
        int t1135 = *(int*)&c->f48;
        if (t1135 != t1008) {
            *(int*)&c->f48 = t1008;
            ((il2c_vc10_s00ee12c0*)t1135)->s2();
        }
    }
    int t1141 = *(int*)&c->fbc;
    if (t1141 != t1008) {
        ((il2c_vc11_s00ee12c0*)t1141)->s9();
        int t1147 = *(int*)&c->fbc;
        if (t1147 != t1008) {
            *(int*)&c->fbc = t1008;
            ((il2c_vc12_s00ee12c0*)t1147)->s1();
        }
    }
    int t1153 = *(int*)&c->fc0;
    if (t1153 != t1008) {
        *(int*)&c->fc0 = t1008;
        ((il2c_vc13_s00ee12c0*)t1153)->s1();
    }
    int t1159 = *(int*)&c->f1c;
    if (t1159 != t1008) {
        *(int*)&c->f1c = t1008;
        ((il2c_vc14_s00ee12c0*)t1159)->s1();
    }
    int t1165 = *(int*)&c->f20;
    if (t1165 != t1008) {
        *(int*)&c->f20 = t1008;
        ((il2c_vc15_s00ee12c0*)t1165)->s1();
    }
    int t1171 = *(int*)&c->f24;
    if (t1171 != t1008) {
        *(int*)&c->f24 = t1008;
        ((il2c_vc16_s00ee12c0*)t1171)->s1();
    }
    int t1177 = *(int*)&c->f28;
    if (t1177 != t1008) {
        *(int*)&c->f28 = t1008;
        ((il2c_vc17_s00ee12c0*)t1177)->s1();
        return;
    }
}

// @ 0x00ee1510
void __cdecl f_ee1510(int key, float increment)
{
    struct Vec20 { int* begin; int* end; int* cap; int alloc[2]; };
    Vec20 v;
    v.begin = 0; v.end = 0; v.cap = 0;
    (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->FUN_00f40d00(key, &v);
    static const float kMin = 1.5258789e-05f;
    increment = std::max(increment, kMin);
    IObj** it = (IObj**)v.begin;
    IObj** end = (IObj**)v.end;
    for (; it != end; ++it) {
        IObj* r = *it;
        IObj* obj = (r != 0) ? (IObj*)r->Query(0x1186577) : 0;
        if (!obj->FUN_00c88940(0xb78987ff)) {
            obj->FUN_00c8b1a0(0xb78987ff);
            obj->FUN_00c88a00(0xb78987ff, 3.402823466e+38f);
        }
        float f = obj->GetFloat();
        obj->FUN_00c8a020(0xb78987ff, f + increment);
    }
    IObj** qEnd = (IObj**)v.end;
    for (IObj** q = (IObj**)v.begin; q < qEnd; ++q) {
        if (*q != 0)
            (*q)->Release();
    }
    if (v.begin != 0 && v.begin[-1] != 0)
        operator delete[](v.begin);
}

// @ 0x00ee1630
void __cdecl f_ee1630(int key)
{    struct Vec20 { int* begin; int* end; int* cap; int alloc[2]; };
    Vec20 v;
    v.begin = 0; v.end = 0; v.cap = 0;
    (*(GlobalObj_s00ee_0d70**)&gpGlobalUI)->f74->FUN_00f40d00(key, &v);
    IObj** end = (IObj**)v.end;
    for (IObj** it = (IObj**)v.begin; it != end; ++it) {
        IObj* obj = *it;
        IObj* r = (obj != 0) ? (IObj*)obj->Query(0x1186577) : 0;
        r->FUN_00c8ad30(0xb78987ff, 0);
    }
    IObj** qEnd = (IObj**)v.end;
    for (IObj** q = (IObj**)v.begin; q < qEnd; ++q) {
        if (*q != 0)
            (*q)->Release();
    }
    if (v.begin != 0 && v.begin[-1] != 0)
        operator delete[](v.begin);}

// @ 0x00ee16f0
void TutorialPanel::Refresh()
{
    int mode = FUN_00efc520();
    int count = 1;
    TutorialManager* mgr = (*(GameGlobals**)&gpGlobalUI)->mpTutorials;
    if (mgr)
        count = mgr->GetCount();
    Tutorial* tut = GetTutorials()->Find(mID);

    if (((cSPUILayout*)mpLayout)->IsVisible() && tut) {
        UpdateHeader();
        Tutorial_Prepare(tut);
        bool complete = ((bool (__cdecl*)(Tutorial*))Tutorial_IsComplete)(tut);
        TutorialStep* step = &tut->mpSteps[mode];
        UpdateLayout();

        WStr name;
        tut->GetName(name);
        const wchar_t* pName = name.c_str();

        if (IWindow* w = FindWindow(0x7957ba8)) {
            if (ITextField* text = object_cast<ITextField>(w)) {
                text->SetMaxLength(0x20);
                text->SetText(pName, 0);
            }
        }

        if (IWindow* w = FindWindow(0x76a93c54)) {
            w->SetFlag(1, count > 1);
            IWindow* pageLabel = FindWindow(0x76a93c53);
            IWindow* nextButton = FindWindow(0x76a93c51);
            IWindow* prevButton = FindWindow(0x76a93c50);
            IWindow* titleText = FindWindow(0x76a93c52);
            if (pageLabel && nextButton && prevButton && titleText) {
                SetPageLabel(pageLabel, tut->mPage);
                SetButtonEnabled(prevButton, mode > 0);
                SetButtonEnabled(nextButton, mode < count - 1);
                SP::cString title(0xefdb68ec, 0x96a94d76, 0);
                FUN_00e12fc0(titleText, title.c_str());
            }
        }

        if (IWindow* w = FindWindow(0x7a41548)) {
            bool flag = ((Obj*)tut)->fn25600();
            w->SetFlag(1, flag);
        }

        for (uint32_t i = 0; i < 6; i++) {
            CategoryWin* win;
            if (mpWindow->GetId() == kCategoryWindowIDs[i] && (win = mpCategoryWins[i]) != 0) {
                bool hasIcon = step->mIcon != -1;
                win->SetEnabled(hasIcon);
                mpCategoryWins[i]->SetValue(hasIcon ? step->mIcon : 0);
                mpWindow->GetChild(0x7ec6a40, true)->SetFlag(1, hasIcon);
                object_cast<EA::UTFWinControls::IWinButton>(mpWindow->GetChild(0x7ec82c0, true))->SetButtonStateFlag(4, hasIcon);
            }
        }

        SetButtonFlag(FindWindow(0x742bde0), 4, step->mbDone);

        if (mpProgress) {
            uint32_t id = mID;
            if (id != mpProgress->GetID())
                mpProgress->SetID(id);
            mpProgress->Refresh(0);
            mpProgress->Update();
        }

        uint32_t goalCount = GetTutorials()->GetGoalCount(mID);
        wchar_t countText[32];
        SetNumberString(min_ref(goalCount, CountLimits::kMaxCount), countText, 0x20);
        if (IWindow* w = FindWindow(0x792e8a0))
            w->SetText(countText);

        if (((Obj*)tut)->fn25470()) {
            IWindow* group = FindWindow(0x742bd88);
            IWindow* lockedRow = group->GetChild(0x742be59, false);
            IWindow* openRow = group->GetChild(0x742be58, false);
            if (step->mbLocked || step->GoalCount() > 0) {
                uint32_t id = IndexOf(step->mType4ac, kTable738) + 0x742cbe0;
                if (step->mbLocked)
                    id = 0x742cbe5;
                if (IWindow* w = lockedRow->GetChild(id, true)) {
                    if (EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w))
                        button->SetButtonStateFlag(4, true);
                }
                lockedRow->SetFlag(1, true);
                openRow->SetFlag(1, false);
            } else {
                IWindow* row = group->GetChild(0x742be58, false);
                int index = IndexOfCounted(step->mType4ac, kTable738, kTable738Count);
                if (IWindow* w = row->GetChild(index + 0x742cbe0, true)) {
                    if (EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w))
                        button->SetButtonStateFlag(4, true);
                }
                lockedRow->SetFlag(1, false);
                row->SetFlag(1, true);
            }
        }

        if (((Obj*)tut)->fn25470()) {
            f_ee1510(mID, step->mValue484);
            FUN_00eddf90(FindWindow(0x792bf78), step->mValue484, 0.0f, 175.0f);
        }

        wchar_t text[32];
        if (((Obj*)tut)->fn25330()) {
            float target = GetStepTarget(tut->mKey, step->mValue48c);
            SetNumberString((int64_t)target, text, 0x20);
            SetValueField(FindWindow(0x7918320), step->mValue48c, step->mbFlag2, step->mbFlag1,
                          0xf69d44ec, text);
        }

        IWindow* modeA = FindWindow(0x76c61c8);
        IWindow* modeB = FindWindow(0x2791ba0);
        if (modeA && modeB) {
            if (((Obj*)tut)->fn252c0()) {
                modeA->SetFlag(1, true);
                IWindow* shown;
                IWindow* hidden;
                if (((Obj*)tut)->fn252c0() == 3) {
                    shown = modeA->GetChild(0x2791ca0, true);
                    hidden = modeA->GetChild(0x2791ca1, true);
                } else {
                    hidden = modeA->GetChild(0x2791ca0, true);
                    shown = modeA->GetChild(0x2791ca1, true);
                }
                shown->SetFlag(1, true);
                hidden->SetFlag(1, false);
                IWindow* modeIcon = shown->GetChild(0x6849100, true);
                f_ee1080(modeIcon, tut->mMode24);
                IWindow* icon = shown->GetChild(0x3791003, true);
                if (tut->mMode24 == 2) {
                    IWindow* image = icon->GetChild(0x3791001, true);
                    icon->SetFlag(1, true);
                    EA::ResourceMan::Key key = tut->GetImageA();
                    SetWindowImage(image, key, -1);
                } else if (((Obj*)tut)->fn252c0() == 3) {
                    icon->SetFlag(1, false);
                }
            } else {
                modeA->SetFlag(1, false);
            }

            if (((Obj*)tut)->fn252f0()) {
                modeB->SetFlag(1, true);
                IWindow* shown;
                IWindow* hidden;
                if (((Obj*)tut)->fn252f0() == 3) {
                    shown = modeB->GetChild(0x2791ba1, true);
                    hidden = modeB->GetChild(0x2791ba2, true);
                } else {
                    hidden = modeB->GetChild(0x2791ba1, true);
                    shown = modeB->GetChild(0x2791ba2, true);
                }
                hidden->SetFlag(1, false);
                shown->SetFlag(1, true);
                IWindow* modeIcon = shown->GetChild(0x6849100, true);
                f_ee1080(modeIcon, tut->mMode48);
                IWindow* icon = shown->GetChild(0x3791003, true);
                if (tut->mMode48 == 2) {
                    IWindow* image = icon->GetChild(0x3791001, true);
                    icon->SetFlag(1, true);
                    EA::ResourceMan::Key key = tut->GetImageB();
                    SetWindowImage(image, key, -1);
                } else if (((Obj*)tut)->fn252f0() == 3) {
                    icon->SetFlag(1, false);
                }
                bool dimmed;
                EA::ResourceMan::Key key = tut->GetImageC(&dimmed);
                IWindow* image = modeB->GetChild(0x3791002, true);
                SetWindowImage(image, key, -1);
                if (dimmed)
                    image->SetShadeColor(0x77ffffff);
                else
                    image->SetShadeColor(0xffffffff);
            } else {
                modeB->SetFlag(1, false);
            }
        }

        if (((Obj*)tut)->fn25420() && FindWindow(0x9918320))
            FUN_00eddf90(FindWindow(0x9918320), step->mValue4a0, 1.0f, 50.0f);
        else if (FindWindow(0x9918320))
            FindWindow(0x9918320)->SetFlag(1, false);

        if (((Obj*)tut)->fn25560() && FindWindow(0x742bed0))
            FindWindow(0x742bed0)->SetFlag(1, true);
        else if (!((Obj*)tut)->fn25560() && FindWindow(0x742bed0))
            FindWindow(0x742bed0)->SetFlag(1, false);

        if (((Obj*)tut)->fn25430() && FindWindow(0x8918320))
            FUN_00eddf90(FindWindow(0x8918320), step->mValue49c, 0.0f, 2000.0f);
        else if (!((Obj*)tut)->fn25330() && FindWindow(0x8918320))
            FindWindow(0x8918320)->SetFlag(1, false);

        if (((Obj*)tut)->fn25430() && FindWindow(0x892bf78)) {
            f_ee1510(mID, step->mValue498);
            FUN_00eddf90(FindWindow(0x892bf78), step->mValue498, 0.0f, 50.0f);
        } else if (!((Obj*)tut)->fn25470() && FindWindow(0x892bf78)) {
            FindWindow(0x892bf78)->SetFlag(1, false);
        }

        if (tut->HasValue470()) {
            FormatCurrencyAlt((int)(step->mValue494 * 100.0f), text, 0x20, 0);
            SetValueField(FindWindow(0x7c8a7d0), step->mValue494, false, false, 0x7cc8a44, text);
        }

        if (((Obj*)tut)->fn25470()) {
            uint32_t fmt = 0;
            switch (tut->mKey.mType) {
            case 0x24682294:
            case 0x476a98c7:
                fmt = 0x7cc8a4b;
                FormatCurrencyAlt((int)(step->mValue490 * 100.0f), text, 0x20, 0);
                break;
            case 0x2b978c46:
                fmt = 0x7cc8a48;
                SetNumberString((int64_t)step->mValue490, text, 0x20);
                break;
            }
            SetValueField(FindWindow(0x7c8a7a8), step->mValue490, false, false, fmt, text);
        }

        if (((Obj*)tut)->fn25330()) {
            IWindow* w = FindWindow(0x742bd98);
            int index = IndexOf(step->mType4a8, kTable720);
            void* drawable;
            if (w) {
                IWindow* button = w->GetChild(index + 0x742cbe0, true);
                drawable = GetWindowIconImage(button, 0);
            } else {
                drawable = 0;
            }
            SetWindowIconImage((UIWindowInterface *)w, (int)drawable, 0);
            int iconIndex = f00eddee0(w, index);
            SetWindowIconStyles((UIWindowInterface *)w, (int)&iconIndex, 1);
        }

        if (((Obj*)tut)->fn25670()) {
            IWindow* w = FindWindow(0x742bdb0);
            if (complete) {
                w->SetFlag(1, false);
            } else {
                w->SetFlag(1, true);
                int index = IndexOf(step->mType4b0, kTable754);
                IWindow* button = w->GetChild(index + 0x742cbe0, true);
                void* drawable = GetWindowIconImage(button, 0);
                SetWindowIconImage((UIWindowInterface *)w, (int)drawable, 0);
                FUN_00ede040(w, step->mType4b0 == 3, step->mValue4bc);
            }
        }

        if (((Obj*)tut)->fn25670()) {
            IWindow* w = FindWindow(0x742bdc0);
            if (complete) {
                w->SetFlag(1, false);
            } else {
                w->SetFlag(1, true);
                int index = IndexOf(step->mType4b4, kTable764);
                IWindow* button = w->GetChild(index + 0x742cbe0, true);
                void* drawable = GetWindowIconImage(button, 0);
                SetWindowIconImage((UIWindowInterface *)w, (int)drawable, 0);
                FUN_00ede040(w, step->mType4b4 == 3, step->mValue4c0);
            }
        }

        if (((Obj*)tut)->fn25470()) {
            IWindow* w = FindWindow(0x742bdd0);
            if (complete) {
                w->SetFlag(1, false);
            } else {
                w->SetFlag(1, true);
                int index = IndexOf(step->mType4b8, kTable774);
                IWindow* button = w->GetChild(index + 0x742cbe0, true);
                void* drawable = GetWindowIconImage(button, 0);
                SetWindowIconImage((UIWindowInterface *)w, (int)drawable, 0);
                FUN_00ede040(w, step->mType4b8 == 5, step->mValue4c4);
            }
        }
    }

    SyncTutorialState(mode, mID);
    mState.Set(1);
}

// data of message 0x07c41ae9 (category clicked), from slice s00ee16f0
struct CategoryMessage_s00ee_16f0 {
    uint32_t pad00[2];
    int      mIndex;                  // +0x08
    uint32_t pad0c;
    CategoryWinProc* mpSource;        // +0x10
};
extern "C" IWindow* __cdecl FUN_00edc9e0(IWindow* w, uint32_t id);   // 0x00edc9e0

// @ 0x00ee27a0
bool TutorialPanel::HandleMessage(uint32_t messageID, void* data)
{
    switch (messageID) {
    case 0x7c41ae9: {
        CategoryMessage_s00ee_16f0* msg = (CategoryMessage_s00ee_16f0*)data;
        CategoryWinProc* source = msg->mpSource;
        uint32_t index = msg->mIndex;
        for (uint32_t i = 0; i < 6; i++) {
            if (source == mpCategoryWins[i]) {
                f_ee0960(mID, FUN_00efc520(), index);
                Refresh();
                return false;
            }
        }
        return false;
    }
    case 0x7c41aeb:
        if (IWindow* w = FUN_00edc9e0((IWindow*)data, 0x7a41548))
            w->GetParent()->ChildToFront(w);
        break;
    case 0x7ef2d80:
        Refresh();
        break;
    }
    return false;
}

extern "C" unsigned char g_0148a6a0[];
extern "C" unsigned char g_016c7aa4[];
template <> eastl::basic_string<wchar_t>& eastl::basic_string<wchar_t>::assign(const wchar_t* first, const wchar_t* last);  // 0x00423650
// @ 0x00ee2860
void __cdecl f00ee2860(int p1, SP::cString* p2, SP::cString* p3)
{
    int t53, t52;
    int t1002 = *(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 124);
    if (t1002 != 0) {
        int v_l20[5];
        ((SP::cString*)&v_l20)->SP::cString::cString();
        ((SP::cString*)&v_l20)->Load(562372286, 131666038, (wchar_t const *)0);
        int t1012 = *(int*)((char*)p1 + 388);
        if (t1012 > (-1)) {
            if ((unsigned int)t1012 < 26) {
                int t1013 = (int)&v_l20;
                if (t1012 == 21) {
                    t53 = (-217021694);
                    ((SP::cString*)t1013)->Load((unsigned int)t53, 132937305, (wchar_t const *)0);
                } else {
                    t53 = 562372286;
                    ((SP::cString*)t1013)->Load((unsigned int)t53, (unsigned int)((unsigned int)*(int*)((char*)(t1012*4) + (int)g_0148a6a0)), (wchar_t const *)0);
                }
            }
        }
        int t1019 = (int)((SP::cString*)&v_l20)->c_str();
        int t1022 = t1019;
        if (*(unsigned short*)t1019 != 0) {
            do {
                t1022 = t1022 + 2;
            } while (*(unsigned short*)t1022 != 0);
        }
        ((eastl::basic_string<wchar_t>*)(t1002 + 52))->assign((const wchar_t*)t1019, (const wchar_t*)(t1019 + (((t1022 - t1019) >> 1) * 2)));
        if ((int)p2 != 0) {
            int t1031 = (int)((SP::cString*)p2)->c_str();
            int t1034 = t1031;
            if (*(unsigned short*)t1031 != 0) {
                do {
                    t1034 = t1034 + 2;
                } while (*(unsigned short*)t1034 != 0);
            }
            ((eastl::basic_string<wchar_t>*)(t1002 + 36))->assign((const wchar_t*)t1031, (const wchar_t*)(t1031 + (((t1034 - t1031) >> 1) * 2)));
            t52 = 131666231;
            ((SP::cString*)p3)->Load(562372286, (unsigned int)t52, (wchar_t const *)0);
        } else {
            t52 = 131666233;
            ((SP::cString*)p3)->Load(562372286, (unsigned int)t52, (wchar_t const *)0);
        }
        ((SP::cString*)&v_l20)->SP::cString::~cString();
    }
}

extern "C" unsigned char g_016c7aa4[];
struct C_008105b0_s00ee3020 { int FUN_008105b0(unsigned int, unsigned int); };
// @ 0x00ee3020
void cSPRecording::F3020()
{
    int t1024, t1027;
    unsigned char t1030;
    int t1033;
    int t1002 = *(int*)((char*)(*(int*)g_016c7aa4) + 116);
    if (t1002 != 0) {
        int t1007 = (int)((int(__cdecl*)(...))&FUN_00efc520)();
        int t1011 = (int)((cSphere*)t1002)->F3be60((int)t1007);
        int t1023 = (*(int*)((char*)t1011 + 136) - *(int*)((char*)t1011 + 132)) / 392;
        t1024 = 0;
        do {
            if (t1024 < t1023) {
                t1027 = *(int*)((char*)t1011 + 132) + (t1024*392);
            } else {
                t1027 = 0;
            }
            t1030 = (unsigned char)(t1024 == t1023);
            t1033 = (int)this + 76;
            ((void (__cdecl*)(unsigned int, unsigned int, unsigned char, unsigned int))&f00ee2960)((unsigned int)((int)((C_008105b0_s00ee3020*)((int)((VecMgr_s00e0_9c90*)t1033)->At(t1024)))->FUN_008105b0((unsigned int)((int)(t1024 + 118869472)), 1)), t1027, (unsigned char)t1030, mbc6);
            t1024 = t1024 + 1;
        } while (t1024 < 3);
    }
}

// @ 0x00ee30d0
void cSPRecording::F30D0()
{
    if (!((cSPUILayout*)mpLayout)->IsVisible())
        return;
    FUN_00f0bea0();
    ClearBehaviorSelection();
    f_ee1630(mPage);
    FEDF240();
    ((void (__thiscall*)(cSPRecording*))::FUN_00edf410)(this);
    m28 = 0;
    ((cSPUILayout*)mpLayout)->SetVisibility(0);
    void* w = mpWin16;
    if (w != 0)
        VC2(w, 0x7c, 1, 0);
    ((TutorialPanel*)this)->Refresh();
    FEDF4C0();
}

// @ 0x00ee3140
void cSPRecording::F3140(int param)
{
    if (mPage == param)
        return;
    if (((cSPUILayout*)mpLayout)->IsVisible()) {
        if (param == -1) {
            m48.F9990(0);
            FUN_00ed8a30(FUN_00efc520(), mPage);
            return;
        }
        if (param == -2) {
            F30D0();
            return;
        }
        f_ee1630(mPage);
        mPage = param;
        m28 = 0;
        FEDF4C0();
        ((TutorialPanel*)this)->Refresh();
        FEDF510();
        return;
    }
    mPage = param;
    ((TutorialPanel*)this)->Refresh();
}

// @ 0x00ee31d0
void cSPRecording::F31D0()
{
    cSphere* m = MGR();
    if (m == 0)
        return;
    int u = FUN_00efc520();
    ((void (__thiscall*)(cSPRecording*))::FUN_00edd810)(this);
    ((TutorialPanel*)mpWin16)->Refresh();
    m48.mpSub->FC0E0(u);
    F3020();
    int o = m->F3be60(u);
    if (o != 0) {
        m2c = *(int*)(o + 0x80);
        ((void (__thiscall*)(cSPRecording*))::FUN_00edda20)(this);
    }
}

// @ 0x00ee3230
void __cdecl f00ee3230(int key, void* self)
{
    MGR()->f45970();
    int active = FUN_00efc520();

    int idx = -1;
    for (u32 i = 0; i < 0xc; ++i)
    {
        if (key == (int)kTutorialTypeTable[i])
        {
            idx = i;
            break;
        }
    }

    cSPRecording* beh = (cSPRecording*)self;
    int pid = beh->mSel;
    int other = -1;
    int found = MGR()->F3e8a0(pid);
    if (idx == 9 && found != 0 && !((Obj*)found)->fn254d0())
    {
        other = pid;
        pid = -1;
    }

    int res = MGR()->F43a10(active, idx, pid, other);
    MGR()->f45a80();

    void* au = GetSystemAT();
    int vol = (au != 0) ? VC0(au, 0x20) : 0;
    void* au2 = GetSystemAT();
    if (au2 != 0)
    {
        VC1(au2, 0x38, 0x3475365);
        VC2(au2, 0x40, 0x3475381, 0xcfe8f73d);
        VC2(au2, 0x40, 0x3475385, vol);
        VC0(au2, 0x58);
    }

    int* r = MGR()->F3bf00(active, res);
    if (*r == 2)
        GD4()->ToggleHint(0x6a, 0x6b);
    if (*r == 6)
    {
        cSphere* m = MGR();
        if (m->F3e8a0(r[1]) != 0)
            GD4()->ToggleHint(0x7b, 0x7c);
    }

    ((cSPUIPieMenu*)beh->mpPie)->Hide();
    if ((int)self < 0)
    {
        beh->mbc6 = 0;
        beh->mSel = -1;
    }
    else
    {
        beh->mbc6 = 0;
        beh->mSel = -1;
    }
    void (cSPRecording::*fn)() = ((u32)self & 0x100) ? &cSPRecording::F31D0 : &cSPRecording::F31D0;
    (beh->*fn)();
    MGR()->F427c0();

    if (*r == 2)
    {
        ClearBehaviorSelection();
        FUN_00f0bc80(r);
    }

    void* av = ((SP::cGameNounManager*)SP::NounManager())->GetAvatar();
    if (av != 0)
    {
        void* q = (char*)av + 0x5a8;
        void* sel = (void*)((int (__thiscall*)(void*))VTP(q)[3])(q);
        gScenarioTutorials.SetSelectedWindow((int)sel);
    }
}

// @ 0x00ee3400
void __cdecl f00ee3400(void* self)
{
    cSPRecording* beh = (cSPRecording*)self;
    ((cSPUIPieMenu*)beh->mpPie)->Hide();
    beh->mbc6 = 0;
    beh->mSel = -1;
    beh->F31D0();
}

struct R_s00ee3430 {
    static unsigned char g_016c7aa4[];
    static int __cdecl FUN_0067cac0(...);
};
extern "C" unsigned char g_0148a544[];
struct C_006b5060_s00ee3430 { void FUN_006b5060(); };
struct C_006b5240_s00ee3430 { void FUN_006b5240(); };
struct C_00ef72a0_s00ee3430 { int FUN_00ef72a0(); };
// @ 0x00ee3430
extern "C" void __cdecl f00ee3430(int key, void* self, char flag) throw(...)
{
    int t1002, t1009;
    int v_l392[98];
    int t1015;
    int t1016;
    int t1024;
    unsigned char t1027;
    int t1031;
    int v_l412[5];
    int t1050;
    int t1065;
    t1002 = (int)((C_00ef72a0_s00ee3430*)*(int*)((char*)(*(int*)R_s00ee3430::g_016c7aa4) + 212))->FUN_00ef72a0();
    if ((unsigned char)t1002 == (unsigned char)0) {
        if ((unsigned char)(flag) != (unsigned char)t1002) {
            t1009 = *(int*)((char*)self + 200);
            ((Container188*)((int)&v_l392))->Container188::Container188();
            t1015 = (-1);
            t1016 = 0;
            for (;;) {
                if ((int)key != *(int*)((char*)(t1016*4) + (int)g_0148a544)) {
                    t1016 = t1016 + 1;
                    if ((unsigned int)t1016 < (unsigned int)12) {
                        continue;
                    }
                } else {
                    t1015 = t1016;
                }
                break;
            }
            f00edd310((int *)((int)&v_l392), (int)t1015, (int)t1009);
            t1024 = (int)f00edd370((int *)((int)&v_l392), (int)(*(int*)((char*)self + 204)), (int)(*(int*)((char*)self + 208)));
            t1027 = (unsigned char)((unsigned char)t1024);
            ((cUIHints*)(((int)R_s00ee3430::FUN_0067cac0())))->UnTriggerHint((unsigned int)(-132256733), false);
            if (t1027 == (unsigned char)0) {
                ((SP::cString*)((C_006b5060_s00ee3430*)((int)&v_l412)))->SP::cString::cString();
                f00ee2860((int)((int)&v_l392), (SP::cString *)0, (SP::cString *)((int)&v_l412));
                ((cUIHints*)(((int)R_s00ee3430::FUN_0067cac0())))->TriggerHint((unsigned int)(-132256733));
                ((SP::cString*)((C_006b5240_s00ee3430*)((int)&v_l412)))->SP::cString::~cString();
            }
            ((Big*)((int)&v_l392))->DestroyVec18();
            return;
        }
        ((cUIHints*)(((int)R_s00ee3430::FUN_0067cac0())))->UnTriggerHint((unsigned int)(-132256733), false);
    }
    return;
}

// @ 0x00ee3540
void cSPRecording::F3540(void* item, void* list)
{
    if (list == 0)
        return;

    int n = (int)_wtol(WGETTEXT(item));
    if (wcscmp(WGETTEXT(item), kEmptyString16) == 0 || n == 0)
        n = 1;

    void* pv = FindSlotWindow((IWindow_s00ee_4390 *)((int*)item));
    int slot;
    if (pv != 0)
        slot = ((int (__thiscall*)(void*))VTP(pv)[0x1c / 4])(pv) - 0x715cde0;
    else
        slot = 0;

    int* cell = (int*)(slot * 0x188 + 0xc + *(int*)((char*)list + 0x84));
    if (*cell != n)
    {
        MGR()->f45970();
        *cell = n;
        MGR()->f45a80();
    }

    F31D0();
    MGR()->F427c0();
}

struct Inner24_s00ee3630 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void Update(int arg);   // +0x18
};
struct Obj14_s00ee3630 { char pad[0x24]; Inner24_s00ee3630 mInner; };

// @ 0x00ee3630
__declspec(noinline) void cSPRecording::F3630(int arg)
{
    int* o = (int*)FUN_00efc910();
    if (o != 0)
    {
        F3140(*o);
    }
    else if (mPage != -1)
    {
        if (((cSPUILayout*)mpLayout)->IsVisible())
        {
            m48.F9990(0);
            FUN_00ed8a30(FUN_00efc520(), mPage);
        }
        else
        {
            mPage = -1;
            ((TutorialPanel*)this)->Refresh();
        }
    }

    if (FUN_00efe5c0() != 0)
    {
        FUN_00ed8a30(FUN_00efc520(), mPage);
        m48.F9990(1);
    }

    if (mpProgress != 0)
    {
        if (mPage != ((C_007f54d0*)mpProgress)->Get())
            ((void (__thiscall*)(void*, int))VTP(mpProgress)[0x1c / 4])(mpProgress, mPage);
        mpProgress->mInner.Update(arg);
        ((void (__thiscall*)(void*))FUN_00ece300)(mpProgress);
    }

    for (u32 i = 0; i < 6; ++i)
    {
        void* p = mpCtls[i];
        if (p != 0)
            ((void (__thiscall*)(void*, int))VTP(p)[0x18 / 4])(p, arg);
    }
}

// @ 0x00ee3710
__declspec(noinline) void cSPRecording::F3710(int param)
{
    if (!((cSPUILayout*)mpLayout)->IsVisible()) {
        mPage = param;
        ((cSPUILayout*)mpLayout)->SetVisibility(1);
        ((TutorialPanel*)this)->Refresh();
        FEDF510();
        return;
    }
    F3140(param);
}

// @ 0x00ee3760
void cSPRecording::F3760(int* arg)
{
    void* edi = (this != 0) ? (void*)((char*)this + 4) : 0;
    void* ms = SP::MessageServer();
    VC3(ms, 0x2c, (int)edi, 0x30c11c7, 0xffffd8f1);
    if (*arg == 0) {
        Ed14* g = *(Ed14**)((char*)gpGlobalUI + 0x14);
        cSPRecording* r = (cSPRecording*)g->F6c0200();
        if (r == 0)
            return;
        r->F31D0();
        return;
    }
    FEDFBF0(arg);
    VC1(mp0c, 0x1c, m08);
    void* b = mpLayout;
    if (b == 0)
        return;
    void* c2 = mp0c;
    f00edf2c0((int)c2, (int)b, 0);
    SPUIHelpers_CreateCallbackWinProc(b, &f00edf370, 2, 0, c2);
}

// @ 0x00ee3800
bool __cdecl f00ee3800(int a1, int a2, int a3, int a4)
{
    bool ok = false;
    int* state = (int*)FUN_00efc8f0();
    if (state != 0) {
        uint32_t flags = (uint32_t)state[0x224 / 4];
        if (((uint8_t)(flags >> 4) & 1) || ((uint8_t)(flags >> 1) & 1) || ((uint8_t)(flags >> 2) & 1))
            return false;
    }

    Mgrs_s00ee_3800* mgr = MGR_s00ee_3800();

    if (a3 != 0) {
        Container188 ctx;
        f00edd310((int *)&ctx, a3, a1);
        if (mgr->F3c750(&ctx, -1))
            return false;
        if (mgr->F420d0(FUN_00efc520(), &ctx, a4, 0, 0))
            return false;
    }

    SelObj* obj = (SelObj*)mgr->F3e8a0(a1);
    if (a2 == 0x867a9ee9 || (obj != 0 && FUN_00eece20((int)obj) == a2)) {
        if (obj != 0 && !((Obj*)obj)->fn25490()) {
            ok = false;
        } else {
            ok = true;
            if (obj != 0) {
                uint8_t* entry = (uint8_t*)(FUN_00efc520() * 0x4e0);
                entry += *(volatile int*)((char*)obj + 0x70);
                if (entry[0] == 0 || (entry[2] != 0 && !((Obj*)obj)->fn25670()))
                    ok = false;
            }
        }
    }
    return ok;
}

struct il2c_vc0_s00ee3940 {
    virtual void s0();
    virtual int s1();
};
struct il2c_vc1_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc3_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc4_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc7_s00ee3940 {
    virtual void s0();
};
struct il2c_vc8_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc10_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc11_s00ee3940 {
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
struct il2c_vc12_s00ee3940 {
    virtual void s0();
};
struct il2c_vc13_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc15_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc16_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc17_s00ee3940 {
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
struct il2c_vc18_s00ee3940 {
    virtual void s0();
};
struct il2c_vc19_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc20_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc21_s00ee3940 {
    virtual void s0();
};
struct il2c_vc22_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc23_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(int);
};
struct il2c_vc24_s00ee3940 {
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
struct il2c_vc25_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc26_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc27_s00ee3940 {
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
struct il2c_vc28_s00ee3940 {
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
    virtual void s65(int);
};
struct il2c_vc29_s00ee3940 {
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
struct il2c_vc30_s00ee3940 {
    virtual void s0();
};
struct il2c_vc31_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc32_s00ee3940 {
    virtual void s0();
};
struct il2c_vc33_s00ee3940 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc34_s00ee3940 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(int, int, int, int, int);
};
struct il2c_vc35_s00ee3940 {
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
    virtual void s65(int);
};
extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_0148a81c[];
extern "C" unsigned char g_0148a86c[];
extern "C" unsigned char g_0148a950[];
extern "C" unsigned char g_0148a960[];
extern "C" unsigned char g_0148a974[];
extern "C" unsigned char g_0148a9a0[];
extern "C" unsigned char g_0149bad8[];
extern "C" unsigned char g_015ac658[];
extern "C" unsigned char g_015ac664[];
extern "C" unsigned char g_015ac688[];
extern "C" unsigned char g_015ac694[];
extern "C" unsigned char g_015ac6a0[];
struct C_00810000_s00ee3940 { int FUN_00810000(); };
struct C_008105b0_s00ee3940 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00e0a4c0_s00ee3940 { void FUN_00e0a4c0(unsigned int, unsigned int); };
struct C_00e0a780_s00ee3940 { void FUN_00e0a780(unsigned int, unsigned int); };
namespace Simulator {
class cScenarioEditModeBehaviorUI { public: bool Initialize(EA::UTFWin::IWindow* parent); };   // SPEditors/_at_00ed0000.cpp
}
struct cScenarioEditModeScriptActsBarUI {    // SPEditors/_at_00ed0000.cpp
    cScenarioEditModeScriptActsBarUI* ctor();
    bool FUN_00edbac0(void* parent);
    void FUN_00edbd30(int);
    void FUN_00edbdd0(int);
};
extern "C" int __fastcall FUN_00edeb20(char* self, int edx_unused);
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00ee3940
bool cPage::F3940()
{
    int t1307, t1015, t1016, t1023, t1024, t1360, t1043, t1052, t1059, t1060, t1078, t1092, t1095, t1109, t1116, t1117, t1138, t1141, t1155, t1162, t1163, t1181, t1195, t1198;
    int v_l12[3];
    int t1214;
    int t1223;
    int t1230;
    int t1233;
    int t1234;
    int t187;
    int t1252;
    int t1257;
    int t1268;
    int t1273;
    int t1292;
    int t1294;
    int t1310;
    int t1313;
    int t1327;
    int t1334;
    int t1335;
    int t1359;
    t1307 = (int)((il2c_vc0_s00ee3940*)(int)SP::WindowManager())->s1();
    t1015 = 0;
    t1016 = (int)operator new[](24, (char const *)g_0148a86c, (int)t1015, (unsigned int)t1015, (char const *)t1015, (int)t1015);
    if (t1016 != t1015) {
        t1023 = ((int)((C_00810000_s00ee3940*)t1016)->FUN_00810000());
    } else {
        t1023 = 0;
    }
    t1024 = *(int*)&mp40;
    if (t1023 != t1024) {
        if (t1023 != t1015) {
            ((il2c_vc1_s00ee3940*)t1023)->s1();
        }
        *(int*)&mp40 = t1023;
        if (t1024 != t1015) {
            ((il2c_vc2_s00ee3940*)t1024)->s2();
        }
    }
    ((cSPUILayout*)(*(int*)&mp40))->Init(*(EA::ResourceMan::Key const*)g_015ac658, (bool)t1015, 95787258);
    t1360 = (int)this + 8;
    t1043 = (int)((C_008105b0_s00ee3940*)(*(int*)&mp40))->FUN_008105b0((unsigned int)118957488, (unsigned int)1);
    if (t1043 != t1015) {
        ((il2c_vc3_s00ee3940*)t1043)->s65(t1360);
    }
    t1052 = (int)operator new[](24, (char const *)g_0148a86c, (int)t1015, (unsigned int)t1015, (char const *)t1015, (int)t1015);
    if (t1052 != t1015) {
        t1059 = ((int)((C_00810000_s00ee3940*)t1052)->FUN_00810000());
    } else {
        t1059 = 0;
    }
    t1060 = *(int*)&mp44;
    if (t1059 != t1060) {
        if (t1059 != t1015) {
            ((il2c_vc4_s00ee3940*)t1059)->s1();
        }
        *(int*)&mp44 = t1059;
        if (t1060 != t1015) {
            ((il2c_vc5_s00ee3940*)t1060)->s2();
        }
    }
    ((cSPUILayout*)(*(int*)&mp44))->Init(*(EA::ResourceMan::Key const*)g_015ac664, (bool)t1015, 95787258);
    t1078 = (int)((C_008105b0_s00ee3940*)(*(int*)&mp44))->FUN_008105b0((unsigned int)118957568, (unsigned int)1);
    if (t1078 != t1015) {
        ((il2c_vc6_s00ee3940*)t1078)->s65(t1360);
    }
    t1092 = (int)((cSPUILayoutManager*)((int)SPUILayoutManager()))->GetWorldMainWindow(786273738);
    t1095 = *(int*)&mp1c;
    if (t1092 != t1095) {
        if (t1092 != t1015) {
            ((il2c_vc7_s00ee3940*)t1092)->s0();
        }
        *(int*)&mp1c = t1092;
        if (t1095 != t1015) {
            ((il2c_vc8_s00ee3940*)t1095)->s1();
        }
    }
    t1109 = (int)operator new[](132, (char const *)g_0148a9a0, (int)t1015, (unsigned int)t1015, (char const *)t1015, (int)t1015);
    if (t1109 != t1015) {
        t1116 = ((int)((int (__fastcall*)(int))::FUN_00edeb20)(t1109));
    } else {
        t1116 = 0;
    }
    t1117 = *(int*)&mp18;
    if (t1116 != t1117) {
        if (t1116 != t1015) {
            ((il2c_vc9_s00ee3940*)((t1116 + 4)))->s1();
        }
        *(int*)&mp18 = t1116;
        if (t1117 != t1015) {
            ((il2c_vc10_s00ee3940*)((t1117 + 4)))->s2();
        }
    }
    ((Simulator::cScenarioEditModeBehaviorUI*)(*(int*)&mp18))->Initialize((EA::UTFWin::IWindow*)mp1c);
    t1138 = (int)((il2c_vc11_s00ee3940*)t1307)->s60(122056272, 1);
    t1141 = *(int*)&mp20;
    if (t1138 != t1141) {
        if (t1138 != t1015) {
            ((il2c_vc12_s00ee3940*)t1138)->s0();
        }
        *(int*)&mp20 = t1138;
        if (t1141 != t1015) {
            ((il2c_vc13_s00ee3940*)t1141)->s1();
        }
    }
    t1155 = (int)operator new[](80, (char const *)g_0148a974, (int)t1015, (unsigned int)t1015, (char const *)t1015, (int)t1015);
    if (t1155 != t1015) {
        t1162 = ((int)(int)((cScenarioEditModeScriptActsBarUI*)t1155)->ctor());
    } else {
        t1162 = 0;
    }
    t1163 = *(int*)&mp48;
    if (t1162 != t1163) {
        if (t1162 != t1015) {
            ((il2c_vc14_s00ee3940*)t1162)->s1();
        }
        *(int*)&mp48 = t1162;
        if (t1163 != t1015) {
            ((il2c_vc15_s00ee3940*)t1163)->s2();
        }
    }
    ((cScenarioEditModeScriptActsBarUI*)(*(int*)&mp48))->FUN_00edbac0((void*)mp20);
    t1181 = *(int*)&mp20;
    if (t1181 != t1015) {
        ((il2c_vc16_s00ee3940*)t1181)->s65(t1360);
    }
    ((void (__fastcall*)(int))::FUN_00edda20)((int)this);
    t1195 = (int)((il2c_vc17_s00ee3940*)t1307)->s60(123186360, 1);
    t1198 = *(int*)&mp24;
    if (t1195 != t1198) {
        if (t1195 != t1015) {
            ((il2c_vc18_s00ee3940*)t1195)->s0();
        }
        *(int*)&mp24 = t1195;
        if (t1198 != t1015) {
            ((il2c_vc19_s00ee3940*)t1198)->s1();
        }
    }
    t1214 = (int)this + 76;
    (v_l12[0]) = t1015;
    (v_l12[1]) = t1015;
    (v_l12[2]) = t1015;
    ((C_00e0a4c0_s00ee3940*)t1214)->FUN_00e0a4c0((unsigned int)(*(int*)&mp24), (unsigned int)((int)&v_l12));
    ((C_00e0a780_s00ee3940*)t1214)->FUN_00e0a780((unsigned int)g_015ac688, (unsigned int)3);
    t1223 = *(int*)&mp24;
    if (t1223 != t1015) {
        ((il2c_vc20_s00ee3940*)t1223)->s65(t1360);
    }
    t1230 = (int)operator new[](12, (char const *)g_013eb430, (int)t1015, (unsigned int)t1015, (char const *)t1015, (int)t1015);
    if (t1230 != t1015) {
        *(volatile int*)((char*)t1230 + 4) = (int)g_013ec458;
        *(int*)((char*)t1230 + 8) = t1015;
        *(int*)t1230 = (int)g_0148a81c;
        *(int*)((char*)t1230 + 4) = (int)g_0149bad8;
        t1233 = t1230;
    } else {
        t1233 = 0;
    }
    t1234 = *(int*)&mpC0;
    if (t1233 != t1234) {
        if (t1233 != 0) {
            ((il2c_vc21_s00ee3940*)t1233)->s0();
        }
        *(int*)&mpC0 = t1233;
        if (t1234 != 0) {
            ((il2c_vc22_s00ee3940*)t1234)->s1();
        }
    }
    t187 = 0;
    if ((unsigned int)((int)((S_00e09c80*)t1214)->Count()) > (unsigned int)0) {
        do {
            t1252 = t1214;
            t1257 = (int)((C_008105b0_s00ee3940*)((int)((VecMgr_s00e0_9c90*)t1252)->At(t187)))->FUN_008105b0((unsigned int)118869472, (unsigned int)1);
            if (t1257 != 0) {
                ((il2c_vc23_s00ee3940*)t1257)->s20((int)((int)(t187 + 118869472)));
                t1268 = 0;
                do {
                    t1273 = (int)((il2c_vc24_s00ee3940*)t1257)->s60((int)((int)(*(int*)((char*)(t1268*4) + (int)g_0148a960))), 1);
                    ((il2c_vc25_s00ee3940*)t1273)->s65(t1360);
                    if ((unsigned int)t1268 < (unsigned int)3) {
                        ((il2c_vc26_s00ee3940*)t1273)->s30(122148475);
                    }
                    t1268 = t1268 + 1;
                } while ((unsigned int)t1268 < (unsigned int)5);
                t1292 = *(int*)&mpC0;
                t1294 = (int)((il2c_vc27_s00ee3940*)t1257)->s60(132074648, 1);
                if (t1294 != 0) {
                    ((il2c_vc28_s00ee3940*)t1294)->s65(t1292);
                }
            }
            t1214 = (int)this + 76;
            t187 = t187 + 1;
        } while ((unsigned int)t187 < (unsigned int)((int)((S_00e09c80*)t1214)->Count()));
    }
    t1310 = (int)((il2c_vc29_s00ee3940*)t1307)->s60(123885184, 1);
    t1313 = *(int*)&mp28;
    if (t1310 != t1313) {
        if (t1310 != 0) {
            ((il2c_vc30_s00ee3940*)t1310)->s0();
        }
        *(int*)&mp28 = t1310;
        if (t1313 != 0) {
            ((il2c_vc31_s00ee3940*)t1313)->s1();
        }
    }
    t1327 = (int)operator new[](200, (char const *)g_0148a950, 0, 0, (char const *)0, 0);
    if (t1327 != 0) {
        t1334 = ((int)(int)&((cSPUIPieMenu*)t1327)->cSPUIPieMenu::cSPUIPieMenu());
    } else {
        t1334 = 0;
    }
    t1335 = *(int*)&mpBC;
    if (t1334 != t1335) {
        if (t1334 != 0) {
            ((il2c_vc32_s00ee3940*)t1334)->s0();
        }
        *(int*)&mpBC = t1334;
        if (t1335 != 0) {
            ((il2c_vc33_s00ee3940*)t1335)->s1();
        }
    }
    ((il2c_vc34_s00ee3940*)(*(int*)&mpBC))->s8((int)g_015ac694, (int)g_015ac6a0, 1, (int)mp28, 1);
    ((cSPUIPieMenu*)(*(int*)&mpBC))->SetCallback((void (__cdecl*)(int, void*))&f00ee3230, (void*)this);
    t1359 = *(int*)&mp28;
    if (t1359 != 0) {
        ((il2c_vc35_s00ee3940*)t1359)->s65(t1360);
    }
    return (bool)true;
}

// @ 0x00ee3e40
void cPage::SetActiveB(int param)
{
    if ((char)param != 0) {
        int b2 = (this != 0) ? (int)((char*)this + 0x10) : 0;
        void* ms = SP::MessageServer();
        mF0 = (int)ms;
        mF4 = b2;
        mF8 = (int)DAT_0148a9c8;
        mFC = 10;
        m100 = 0;
        if (ms != 0 && b2 != 0) {
            for (unsigned u = 0; u < 0x28; u += 4)
                VC2(ms, 0x24, b2, *(int*)((char*)DAT_0148a9c8 + u));
        }
        ((cSPRecording*)this)->F31D0();
    } else {
        ((void (__cdecl*)())FUN_00edd810)();
        int h = mF0;
        if (h != 0) {
            mF0 = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server *)h, (EA::Messaging::IHandler *)mF4, (const unsigned int *)mF8, mFC, m100);
        }
        ((cSPRecording*)mp18)->F30D0();
    }
    ((ObjCD30_s00edcd30*)mp18)->setHandler(param);
    ((L48*)mp48)->FUN_00edbd30(param);
    mC4 = (char)param;
}

// @ 0x00ee3f20
void cPage::F3F20(int param)
{
    ((ObjCD30_s00edcd30*)mp18)->F3630(param);
    ((L48*)mp48)->FUN_00edbdd0(param);
    void* p24 = mp24;
    if (p24 != 0)
        ((int(__thiscall*)(void*,int,bool))VTP(p24)[0x7c/4])(p24, 2, mC5 == 0);
}

extern "C" unsigned char g_016c7aa4[];
struct C_00ee12c0_s00ee3f60 { void FUN_00ee12c0(); };
struct cChecklist {
    void f_efbbe0(int a, int b);                               // 0x00efbbe0 __thiscall, ret 8
};
struct C_00f3be30_s00ee3f60 { int FUN_00f3be30(); };
struct C_00f427c0_s00ee3f60 { void FUN_00f427c0(); };
// @ 0x00ee3f60
bool Hee::F3F60(int msg, void* param)
{
    int t1079;
    bool t1083;
    if ((unsigned int)msg <= 120659959) {
        if ((int)msg != 120659959) {
            if ((unsigned int)msg <= 120314641) {
                if ((int)msg != 120314641) {
                    if ((int)msg == 72282808) {
                        t1079 = *(int*)&mp18;
                        ((cSPRecording*)t1079)->F30D0();
                        t1083 = false;
                        return t1083;
                    }
                    if ((int)msg != 106952010) {
                        t1083 = false;
                        return t1083;
                    }
                    if (*(int*)((char*)param + 16) != 1078345984) {
                        t1083 = false;
                        return t1083;
                    }
                    int t1005 = *(int*)((char*)param + 24);
                    if (t1005 != (-728602771)) {
                        if (t1005 != (-1914937940)) {
                            if (t1005 != 1917903777) {
                                if (t1005 != (-785322074)) {
                                    t1083 = false;
                                    return t1083;
                                }
                            }
                        }
                    }
                    unsigned char t1007 = (unsigned char)mC4;
                    if (t1007 != 0) {
                        ((cPage*)(((int)((int)this + (-16)))))->SetActiveB(0);
                    }
                    int t1012 = (int)this + (-16);
                    ((C_00ee12c0_s00ee3f60*)t1012)->FUN_00ee12c0();
                    ((cPage*)t1012)->F3940();
                    if (t1007 == 0) {
                        t1083 = false;
                        return t1083;
                    }
                    ((cPage*)t1012)->SetActiveB(1);
                    return false;
                }
                int t1031 = (int)((C_00f3be30_s00ee3f60*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3be30();
                if (((int)((int(__cdecl*)(...))&FUN_00efc520)()) >= t1031) {
                    int t1041 = (int)((C_00f3be30_s00ee3f60*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f3be30();
                    ((void(__cdecl*)(...))&FUN_00efc8c0)((unsigned int)(((int)(t1041 - 1))));
                }
            } else if ((int)msg != 120659945) {
                return false;
            }
        }
    } else if ((unsigned int)msg <= 131145696) {
        if ((int)msg == 131145696) {
            t1079 = *(int*)&mp18;
            ((cSPRecording*)t1079)->F30D0();
            t1083 = false;
            return t1083;
        }
        if ((int)msg != 122049816) {
            if ((int)msg != 127325088) {
                t1083 = false;
                return t1083;
            }
        } else {
            if ((int)param == 0) {
                t1083 = false;
                return t1083;
            }
            ((cSPRecording*)mp18)->F3710((int)(((int)(*(int*)(char*)param))));
            ((cChecklist*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 212)))))->f_efbbe0(70, 71);
            ((cChecklist*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 212)))))->f_efbbe0(92, 93);
            return false;
        }
    } else {
        if ((unsigned int)msg < (unsigned int)(-908565616)) {
            t1083 = false;
            return t1083;
        }
        if ((unsigned int)msg > (unsigned int)(-908565615)) {
            t1083 = false;
            return t1083;
        }
        t1079 = *(int*)&mp18;
        ((cSPRecording*)t1079)->F30D0();
        t1083 = false;
        return t1083;
    }
    ((cSPRecording*)(((int)((int)this + (-16)))))->F31D0();
    ((C_00f427c0_s00ee3f60*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116)))))->FUN_00f427c0();
    return false;
}


// @ 0x00ee40f0
void cPage::F40F0()
{
    SpUIntVector ids;
    u32 tag = 0x96b21af3;
    ids.push_back(tag);

    IdQuery query(0xd87454e6, ids);
    KeyVec found;
    ((IResourceManager*)(SP::ResourceManager()))->ResolveQuery(&found, &query, 0);

    u32 n = (u32)(found.mpEnd - found.mpBegin);
    u32 idx = ((EA::Random::RandomLinearCongruential*)&SP::sMathRandom)->RandomUint32Uniform(n);
    ApplyPick(found.mpBegin + idx);

    // inlined destructors, in reverse construction order
    SpFree(found.mpBegin);
    SpFree(query.mIds.mpBegin);
    query.mpVtbl = (void*)g_13eb394;
    SpFree(ids.mpBegin);
}

struct C_006b5060 { void FUN_006b5060(); };
struct Entry188 { Entry188& ctorr(const Entry188& o); };
struct C_00ef72a0 { int FUN_00ef72a0(); };
struct C_00f280f0 { void FUN_00f280f0(); };
struct C_00f3c750 { int FUN_00f3c750(unsigned int, unsigned int); };
struct C_00f3e6d0 { int FUN_00f3e6d0(unsigned int, unsigned int, unsigned int, unsigned int); };
struct C_00f40500 { int FUN_00f40500(unsigned int, unsigned int, unsigned int); };
struct C_00f420d0 { int FUN_00f420d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int); };

extern "C" int __cdecl FUN_0067cac0(...);

// @ 0x00ee41e0
extern "C" __declspec(noinline) bool __cdecl FUN_00ee41e0(int a4, int a8, int a12, int a16, int a20)
{
    int t1005;
    int v_l392[98];
    bool t1006;
    int t1010;
    int t1013;
    int t1014;
    int t1015;
    unsigned char t4;
    int t1016;
    int t1017;
    unsigned char t6;
    int t1018;
    unsigned char t8;
    int t1021;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1028;
    int t1029;
    int t1032;
    int t1035;
    int t1036;
    int t1040;
    int t1041;
    int t1042;
    int t1045;
    int t1050;
    int t1053;
    int t1054;
    int t1055;
    int t1061;
    int t1065;
    int v_l412[5];
    int t1069;
    int t1070;
    int t1077;
    int t1081;
    int t1085;
    int t1086;
    int t1087;
    bool t1097;
    int il2c_f1;
    int il2c_f2;
    int il2c_f3;
    t1005 = (int)&v_l392;
    t1006 = false;
    ((Entry188*)(t1005))->ctorr(*(const Entry188*)(a4));
    t1010 = (int)FUN_00efc8f0();
    il2c_f1 = 0;
    il2c_f2 = 0;
    il2c_f3 = 0;
    do {
        if (t1010 != 0) {
            t1013 = (int)(*(int*)((char*)(t1010) + 548));
            t1014 = (t1013);
            t1015 = (int)((unsigned int)(t1014) >> 4);
            t4 = (unsigned char)((unsigned char)(t1015) & (unsigned char)1);
            if (t4 != (unsigned char)0 || (t1016 = (t1013), t1017 = (int)((unsigned int)(t1016) >> 1), t6 = (unsigned char)((unsigned char)(t1017) & (unsigned char)1), !(t6 == (unsigned char)0 && (t1018 = (int)((unsigned int)(t1013) >> 2), t8 = (unsigned char)((unsigned char)(t1018) & (unsigned char)1), t8 == (unsigned char)0)))) {
                (*(int*)&v_l392[97]) = 13;
                break;
            }
        }
        if ((a12) == 121193504) {
            (*(int*)&v_l392[1]) = (a8);
        } else {
            (*(int*)&v_l392[2]) = (a8);
        }
        t1021 = (*(int*)((unsigned char*)&gpGlobalUI));
        t1022 = (int)(*(int*)((char*)(t1021) + 116));
        t1023 = (int)FUN_00efc520();
        t1026 = (t1023);
        t1027 = (int)&v_l392;
        t1028 = (t1022);
        t1029 = (int)((C_00f40500*)(t1028))->FUN_00f40500((unsigned int)(t1027), (unsigned int)(t1026), 0u);
        if ((unsigned char)(t1029) == (unsigned char)0 || (t1032 = (int)FUN_00efe5b0(), t1035 = (t1022), t1036 = (int)((C_00f3e6d0*)(t1035))->FUN_00f3e6d0((unsigned int)(t1032), (unsigned int)((a4)), (unsigned int)(t1026), 0u), (unsigned char)(t1036) == (unsigned char)0)) {
            il2c_f1 = 1;
            break;
        }
        t1040 = (int)&v_l392;
        t1041 = (t1022);
        t1042 = (int)((C_00f3c750*)(t1041))->FUN_00f3c750((unsigned int)(t1040), (unsigned int)((a16)));
        t1006 = ((int)((unsigned char)(t1042)) == 0);
        if (t1006 == (unsigned char)0) {
            (*(int*)&v_l392[97]) = 23;
            il2c_f2 = 1;
            break;
        }
        t1045 = (int)&v_l392;
        t1050 = (int)((C_00f420d0*)((t1022)))->FUN_00f420d0((unsigned int)((int)FUN_00efc520()), (unsigned int)(t1045), (unsigned int)((a16)), 0u, 0u);
        if ((unsigned char)(t1050) == (unsigned char)0) {
            il2c_f3 = 1;
            break;
        }
        (*(int*)&v_l392[97]) = 24;
    } while (0);
    if (il2c_f3 == 0) {
        if (il2c_f2 == 0) {
            if (il2c_f1 == 0) {
                t1006 = false;
            }
        }
        t1053 = (*(int*)((unsigned char*)&gpGlobalUI));
        t1054 = (int)(*(int*)((char*)(t1053) + 212));
        t1055 = (int)((C_00ef72a0*)(t1054))->FUN_00ef72a0();
        if ((unsigned char)(t1055) == (unsigned char)0) {
            if ((unsigned char)(a20) != (unsigned char)(t1055)) {
                ((cUIHints*)(((int)FUN_0067cac0())))->UnTriggerHint(2124054336u, 0u);
                t1065 = (int)&v_l412;
                ((C_006b5060*)(t1065))->FUN_006b5060();
                t1069 = (int)&v_l412;
                t1070 = (int)&v_l392;
                f00ee2860((unsigned int)(t1070), 0u, (SP::cString *)((unsigned int)(t1069)));
                ((cUIHints*)(((int)FUN_0067cac0())))->TriggerHint(2124054336u);
                t1081 = (int)&v_l412;
                ((SP::cString*)(t1081))->~cString();
            }
        }
    }
    t1085 = (int)((*(int*)&v_l392[7]));
    t1086 = (int)((*(int*)&v_l392[6]));
    if ((unsigned int)(t1086) < (unsigned int)(t1085)) {
        do {
            t1087 = (int)(t1086 + 4);
            ((C_00f280f0*)(t1087))->FUN_00f280f0();
            t1086 = (int)(t1086 + 68);
        } while ((unsigned int)(t1086) < (unsigned int)(t1085));
        t1086 = (int)((*(int*)&v_l392[6]));
    }
    if (t1086 != 0) {
        if ((int)*(int*)((char*)(t1086) - 4) != 0) {
            operator delete[]((void*)(t1086));
        }
    }
    t1097 = t1006;
    return t1097;
}

// @ 0x00ee4390
bool SP::cScenarioEditModeBehaviorUI::HandleUIMessage(IWindow_s00ee_4390* window, const Message& msg)
{
    ScenarioData* data = g_16c7aa4_s00ee_4390->mpData;
    if (data) {
    int act = FUN_00efc520();
    ActData* actData = data->GetAct(act);
    if (actData) {
    switch (msg.mType) {
    case 1: {
        IWindow_s00ee_4390* main = ((IWindowManager*)(SP::WindowManager()))->GetMainWindowIndex(0);
        if (main->GetControlID() == 0x7df4c98) {
            int key = msg.keys.key;
            if (key == 0xd || key == 0xe) {
                ((cSPRecording*)this)->F3540(main, actData);
                ((IWindowManager*)(SP::WindowManager()))->SetFocusWindow(0, main->GetParent());
                return false;
            }
        }
        break;
    }

    case 8: {
        if (mpDragWindow != msg.mWindow)
            break;
        const RectT& area = msg.mWindow->GetRealArea();
        Point pos;
        pos.x = msg.mouse.x + area.x1;
        pos.y = area.y1 + msg.mouse.y;
        MoveWindowTo(msg.mWindow, pos);
        uint32_t color = 0xffffffff;
        int selected;
        if (f00edd2d0(&selected)) {
            bool ok;
            if (msg.mWindow->GetControlID() == 0x715cdc0) {
                ok = f00ee3800(selected, mSlotA, mSlotB,
                                      GetScenarioData()->GetActIndex(FUN_00efc520()));
            } else {
                int index = GetSlotIndex(mpDragParent);
                ScenarioItem* item = data->GetItem(act, index);
                ok = CanPlace(item, selected, msg.mWindow->GetControlID(), index, false);
            }
            color = ok ? 0xff00ff00 : 0xffff0000;
        }
        msg.mWindow->SetShadeColor(color);
        Point global = msg.mWindow->ToGlobalCoordinates(Point(msg.mouse.x, msg.mouse.y));
        Message copy = msg;
        copy.mouse.x = global.x;
        copy.mouse.y = global.y;
        ((IWindowManager*)(SP::WindowManager()))->SendMsg(0, ((IWindowManager*)(SP::WindowManager()))->GetMainWindow(), copy, false);
        return false;
    }

    case 7: {
        if (mpDragWindow != msg.mWindow)
            break;
        OnDragEnd();
        int* selected = FUN_00efc8f0();
        if (!selected)
            break;
        switch (msg.mWindow->GetControlID()) {
        case 0x715cdc0: {
            if (!GetScenarioData()->IsValidSelection(FUN_00efe5b0()))
                break;
            if (!f00ee3800(*selected, mSlotA, mSlotB,
                                  GetScenarioData()->GetActIndex(FUN_00efc520())))
                break;
            mpPieMenu->RemoveAllItems();
            SP::cString name;
            ChoiceVector choices;
            int set = FUN_00efe5b0();
            mPieSet = set;
            data->Find(*selected);
            int index = GetSlotIndex(FindSlotWindow(msg.mWindow));
            for (uint32_t i = 0; i < 11; i++) {
                uint32_t id = kChoiceIDs[i];
                f00edd310((int *)&choices, id, *selected);
                bool enabled = f00edd370((int *)&choices, set, index);
                f00edd020((int *)&choices, *selected, (cString_s00edcfc0 *)&name);
                if (mSlotB)
                    enabled = mSlotB == id;
                uint32_t color;
                if (enabled)
                    color = ColorRGBToU32(ColorRGB(1.0f, 1.0f, 1.0f));
                else
                    color = ColorRGBToU32(ColorRGB(1.0f, 0.0f, 0.0f));
                mpPieMenu->AddItem(kChoiceIcons[id], name.c_str(), color, enabled);
            }
            mpPieMenu->SetCallback(OnPieMenuChoice, this);
            void* object = FUN_00b18e00((VObj*)(data->GetItemObjectID(selected)));
            HideOnMoveRef anchor(
                new ("Simulator/cHideOnMoveScreenPosition", 0, 0, 0, 0)
                    cHideOnMoveScreenPosition(object, f00ee3400, this));
            cHideOnMoveScreenPosition* pAnchor = anchor.mpObject;
            float x, y;
            pAnchor->GetScreenPosition(&x, &y);
            mpPieMenu->Show(x, y, pAnchor, 0xb);
            mPieSelection = *selected;
            mPieIndex = index;
            mbPieMenuShown = true;
            RecordEvent2(0xb8a2c0b6, GetRecorderState());
            ((IWindowManager*)(SP::WindowManager()))->SetFocusWindow(0, mpPieWindow);
            Refresh();
            g_16c7aa4_s00ee_4390->mpChecklist->ToggleHint(0x68, 0x69);
            g_16c7aa4_s00ee_4390->mpChecklist->ToggleHint(0x79, 0x7a);
            pAnchor->Release();
            return false;
        }
        case 0x7394420:
        case 0x75e1200: {
            if (!GetScenarioData()->IsValidSelection(FUN_00efe5b0()))
                break;
            int index = GetSlotIndex(FindSlotWindow(msg.mWindow));
            ScenarioItem* item = data->GetItem(act, index);
            if (!CanPlace(item, *selected, msg.mWindow->GetControlID(), index, true))
                break;
            if (!f00edfda0(msg.mWindow->GetControlID() == 0x7394420 ? &item->mBehaviorA : &item->mBehaviorB,
                           selected))
                break;
            GetScenarioData()->Commit();
            Refresh();
            if (cAvatar* avatar = ((cGameNounManager_s00ee_4390*)(SP::NounManager()))->GetAvatar())
                gScenarioTutorials.SetSelectedWindow(avatar->mSelection.GetSelectedWindow());
            if (item->mKind == 6)
                g_16c7aa4_s00ee_4390->mpChecklist->ToggleHint(0x7e, 0x7f);
            return false;
        }
        }
        break;
    }

    case 0x17:
        if (msg.mSrc->GetControlID() == 0x743b978) {
            GetManager_00957f30()->SetFocusWindow(0, GetManager_00957f30()->GetMainWindow());
            return false;
        }
        break;

    case 0x1c: {
        switch (msg.focus.window->GetControlID()) {
        case 0x5ca82b7:
        case 0x7ccbd48:
            OnNameBlur();
            break;
        case 0x7df4c98:
            if (msg.focus.a0 != 0)
                return false;
            ((cSPRecording*)this)->F3540(msg.focus.window, actData);
            break;
        }
        if (msg.focus.a0 != 0)
            break;
        if (mbNameFocused && !IsSomething() && !FUN_00ec7490(mpWindow, 0, 1)) {
            RecordEvent2(0x1db24d95, GetRecorderState());
            FUN_00e12f80(mpWindow->FindWindowByID(0x75f60b0, true), false);
            mbNameFocused = false;
        }
        if (mbPieMenuShown && !FUN_00ec7490(mpPieWindow, 0, 1)) {
            mpPieMenu->Hide();
            mbPieMenuShown = false;
            mPieSelection = -1;
            ((cSPRecording*)this)->F31D0();
        }
        IWindow_s00ee_4390* field = msg.focus.window;
        switch (field->GetControlID()) {
        case 0x710a140: {
            const wchar_t* text = field->GetCaption();
            AssignString(actData->mDescription, &text);
            return false;
        }
        case 0x743b978: {
            const wchar_t* text = field->GetCaption();
            AssignString(actData->mName, &text);
            return false;
        }
        }
        break;
    }

    case 0x1b: {
        switch (msg.focus.window->GetControlID()) {
        case 0x5ca82b7:
        case 0x7ccbd48:
            OnNameFocus();
            break;
        }
        if (msg.focus.a0 != 0)
            break;
        if (msg.focus.window->GetControlID() != 0x743b978)
            break;
        FUN_00e12f80(mpWindow->FindWindowByID(0x75f60b0, true), true);
        FUN_00ed1350((void*)mpWindow->FindWindowByID(0x453ef531, true), 1);
        RecordEvent2(0x72d342a9, GetRecorderState());
        mbNameFocused = true;
        ((cSPRecording*)mpPart)->F30D0();
        return false;
    }

    case 0x287259f6:
        switch (msg.button.controlID) {
        case 0x447c040:
            RecordEvent2(0x956eae88, GetRecorderState());
            ToggleGridButton();
            return false;

        case -15:
        case -14:
            SPUIHelpers::EndModal((EA::UTFWin::IWindow *)(((IWindowManager*)(SP::WindowManager()))->GetModalWindow()), msg.button.controlID == -15, true);
            RecordEvent2(0x1db24d95, GetRecorderState());
            return false;

        case 0x59434c0:
            RecordEvent2(0x13bed0aa, GetRecorderState());
            ((cPage*)this)->F40F0();
            return false;

        case 0x7461828: {
            ScenarioItem* item = data->GetItem(act, GetSlotIndex(msg.mSrc));
            bool checked = IsButtonChecked(msg.mSrc);
            AssignBool(&item->mbEnabled, &checked);
            RecordEvent2(0x7b802df5, GetRecorderState());
            return false;
        }

        case 0x743bc38:
            RecordEvent2(0xc433d97a, GetRecorderState());
            gToggleGrid = (float)(gToggleGrid == 0.0f);
            SetGlobalProperty(0x2f77e2a9, gToggleGrid);
            ToggleGridButton();
            data->BeginEdit();
            if (act == data->GetCount() - 1)
                FUN_00efc8c0(act - 1);
            data->RemoveAct(act);
            data->EndEdit();
            Refresh();
            return false;

        case 0x73bbc38: {
            int index = GetSlotIndex(msg.mSrc);
            data->BeginEdit();
            data->MoveItem(act, index);
            data->EndEdit();
            RecordEvent2(0x29a5412f, GetRecorderState());
            ((cSPRecording*)this)->F31D0();
            data->Commit();
            return false;
        }

        case 0x7462210: {
            int limit = IsButtonChecked(msg.mSrc) ? 0x3c : -1;
            f00edfda0(&actData->mTimeLimit, &limit);
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            Refresh();
            return false;
        }

        case 0x7bd2d40:
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(((IWindow_s00ee_4390*)((cSPUILayout*)mpRenameLayout)->FindWindowByID(0x71725b0, true))), (EA::UTFWin::IModalWindowCallback *)(static_cast<IPanelHandler*>(this)), true);
            RecordEvent2(0x72d342a9, GetRecorderState());
            return false;

        case 0x74656a0: {
            ScenarioItem* item = data->GetItem(act, GetSlotIndex(msg.mSrc));
            ClearBehaviorSelection();
            ShowItemPanel(item);
            RecordEvent2(0x72d342a9, GetRecorderState());
            return false;
        }

        case 0x7bd2db8:
            SPUIHelpers::BeginModal((EA::UTFWin::IWindow *)(((IWindow_s00ee_4390*)((cSPUILayout*)mpDeleteLayout)->FindWindowByID(0x7172600, true))), (EA::UTFWin::IModalWindowCallback *)(static_cast<IPanelHandler*>(this)), true);
            RecordEvent2(0x72d342a9, GetRecorderState());
            return false;

        case 0x7bd2dd0: {
            data->BeginEdit();
            int newAct = data->InsertAct(FUN_00efc520() + 1);
            if (newAct > 0)
                FUN_00efc8c0(newAct);
            data->EndEdit();
            ((cSPRecording*)this)->F31D0();
            RecordEvent2(0x7858f486, GetRecorderState());
            gToggleSnap = (float)(gToggleSnap == 0.0f);
            SetGlobalProperty(0xbd6db48, gToggleSnap);
            ToggleGridButton();
            return false;
        }

        case 0x5ca82b7:
        case 0x4a1cb6d:
        case 0x7ccbd48:
            OnButtonDefault();
            return false;

        default:
            if (msg.button.controlID >= 0x743b8e1 && msg.button.controlID < 0x743b8e9) {
                FUN_00efc8c0(msg.button.controlID - 0x743b8e1);
                RecordEvent2(0xe10deda0, GetRecorderState());
                Refresh();
                return false;
            }
            break;

        case 0x453ef531:
            FUN_00e12f80(mpWindow->FindWindowByID(0x75f60b0, true), false);
            RecordEvent2(0x1db24d95, GetRecorderState());
            mbNameFocused = false;
            return false;

        case 0x7e1fe70: {
            bool checked = IsButtonChecked(msg.mSrc);
            AssignBool(&actData->mbFlag7c, &checked);
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            Refresh();
            return false;
        }

        case 0x7e1f2f8: {
            int index = GetSlotIndex(msg.mSrc);
            if (actData->mpGoals[index].mCount == 0) {
                IWindow_s00ee_4390* field = msg.mSrc->GetParent()->FindWindowByID(0x7df4c98, false);
                int count = _wtol(field->GetCaption());
                f00edfda0(&actData->mpGoals[index].mCount, &count);
            } else {
                int count = 0;
                f00edfda0(&actData->mpGoals[index].mCount, &count);
            }
            ((cSPRecording*)this)->F31D0();
            GetScenarioData()->Commit();
            RecordEvent2(0xe76c9b4f, GetRecorderState());
            return false;
        }
        }
        break;

    case 0x4f5527e8:
        if (msg.button.controlID == 0x721a150) {
            f00edfd70(&actData->mTimeLimit, msg.button.value, kTimeLimits, &kTimeLimitCount);
            RecordEvent2(0xe76c9b4f, GetRecorderState());
        }
        // fall through
    case 6:
        if (IsSlotID(msg.mWindow->GetControlID()) && !mpDragWindow) {
            mpDragWindow = msg.mWindow;
            mDragArea = msg.mWindow->GetRealArea();
            mpDragParent = msg.mWindow->GetParent();
            Point global = msg.mWindow->ToGlobalCoordinates(Point(mDragArea.x1, mDragArea.y1));
            mpDragParent->RemoveWindow(msg.mWindow);
            mDragShade = mpDragWindow->GetShadeColor();
            ((cLayoutRoot*)SPUILayoutManager())->FindWindow(0x5b598fa)->AddWindow(msg.mWindow);
            msg.mWindow->SetLayoutLocation(global.x, global.y);
            ((IWindowManager*)(SP::WindowManager()))->SetCaptureWindow(1, msg.mWindow);
            mpDragWindow->SetCursorID(0x747d67c);
            RecordEvent2(0xc29e2486, GetRecorderState());
            gScenarioTutorials.SetSelectedWindow(0);
            g_16c7aa4_s00ee_4390->mpUI->GetMenu(0)->Refresh();
            return false;
        }
        if (msg.mouse.button == 0x3ea &&
            (msg.mWindow->GetControlID() == 0x715cdd0 || msg.mWindow->GetControlID() == 0x75e1208)) {
            ScenarioItem* item = data->GetItem(act, GetSlotIndex(FindSlotWindow(msg.mWindow)));
            int behavior = item->mBehaviorA;
            if (msg.mWindow->GetControlID() == 0x75e1208)
                behavior = item->mBehaviorB;
            gScenarioTutorials.SurfaceQuery(behavior);
        }
        break;
    }
    }
    }
    return false;
}

// @ 0x00ee6880
u32 __fastcall FUN_00ee6880(u32 this_, int, u32 id)
{
    if (id != 0xb68dce27) {
        if (id == 0xee3f516e || id == 0x2f009dd0)
            return (this_ - 4) ? this_ : 0;
        return 0;
    }
    return this_ - 4;
}

struct il2c_gm0_00ee68b0 { void m(); };
typedef void (il2c_gm0_00ee68b0::*il2c_gp0_00ee68b0)();
struct il2c_vc1_00ee68b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_00ee68b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_00ee68b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc4_00ee68b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_gm5_00ee68b0 { void m(unsigned int); };
typedef void (il2c_gm5_00ee68b0::*il2c_gp5_00ee68b0)(unsigned int);
struct il2c_vc6_00ee68b0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc7_00ee68b0 {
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
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31(int, int);
};
struct il2c_vc8_00ee68b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9(int, int);
};

// @ 0x00ee68b0
bool __fastcall FUN_00ee68b0(Pane* this_, int, void* param)
{
    int win = (int)param;
    int t1004;
    int t1006;
    int t1007;
    int t1009;
    int t1015;
    int t1019;
    int t1022;
    int t1023;
    int t1026;
    int t1027;
    int t1030;
    int t1036;
    int t1040;
    int t1044;
    int t1048;
    bool t1056;
    int t1058;
    int t1062;
    int t1066;
    int t1069;
    int t1070;
    int t1073;
    int t1074;
    int t1078;
    int t1079;
    int t1080;
    int t1081;
    int t1082;
    int t1086;
    int t1090;
    int t1094;
    int t1098;
    int t1099;
    int t1103;
    int t1108;
    int t1112;
    int t1115;
    int t1116;
    int t1119;
    int t1120;
    int t1124;
    int t1125;
    int t1133;
    int t1137;
    int t1138;
    int t1142;
    int t1147;
    int t1150;
    int t1151;
    int t1152;
    int t1155;
    bool t1161;
    t1004 = (int)((int)(this_));
    t1006 = (int)(*(int*)((char*)(t1004) + 20));
    if ((int)(win) != t1006) {
        if ((int)(win) != (int)0) {
            t1007 = (int)(*(int*)((char*)((int)(win))));
            t1009 = (int)((int)(win));
            (((il2c_gm0_00ee68b0*)(t1009))->*(*(il2c_gp0_00ee68b0*)&(*(int*)((char*)(t1007)))))();
        }
        *(int*)((char*)(t1004) + 20) = (int)((int)(win));
        if (t1006 != (int)0) {
            t1015 = (int)(t1006);
            ((il2c_vc1_00ee68b0*)(t1015))->s1();
        }
    }
    if ((int)*(int*)((char*)(t1004) + 20) != (int)0) {
        t1019 = (int)operator new[](24, g_allocName_13f6b3c, 0, 0, 0, 0);
        if (t1019 != (int)0) {
            t1022 = (int)(t1019);
            t1023 = (int)&((cSPUILayout*)t1022)->cSPUILayout::cSPUILayout();
            t1026 = (int)(t1023);
        } else {
            t1026 = (int)((int)0);
        }
        t1027 = (int)(*(int*)((char*)(t1004) + 24));
        if (t1026 != t1027) {
            if (t1026 != (int)0) {
                t1030 = (int)(t1026);
                ((il2c_vc2_00ee68b0*)(t1030))->s1();
            }
            *(int*)((char*)(t1004) + 24) = (int)(t1026);
            if (t1027 != (int)0) {
                t1036 = (int)(t1027);
                ((il2c_vc3_00ee68b0*)(t1036))->s2();
            }
        }
        t1040 = (int)(*(int*)((char*)(t1004) + 24));
        if ((unsigned char)(((int)((cSPUILayout*)t1040)->Init(*(EA::ResourceMan::Key const*)&g_15ac72c, false, 95787258))) == (unsigned char)0) {
            t1044 = (int)(*(int*)((char*)(t1004) + 24));
            ((cSPUILayout*)t1044)->Shutdown(true);
            t1048 = (int)(*(int*)((char*)(t1004) + 24));
            if (t1048 != (int)0) {
                *(int*)((char*)(t1004) + 24) = (int)((int)0);
                ((il2c_vc4_00ee68b0*)(t1048))->s2();
            }
            t1056 = false;
            return (bool)(t1056);
        }
        t1044 = (int)(*(int*)((char*)(t1004) + 24));
        t1058 = (int)(*(int*)((char*)(t1004) + 20));
        ((cSPUILayout*)t1044)->SetParentWin((EA::UTFWin::IWindow*)t1058, true, 95787258);
        t1062 = (int)(*(int*)((char*)(t1004) + 24));
        if (((int)((cSPUILayout*)t1062)->FindWindowByID(-158477472, true)) != (int)0) {
            t1066 = (int)operator new[](92, g_allocName_13f6b3c, 0, 0, 0, 0);
            if (t1066 != (int)0) {
                t1069 = (int)(t1066);
                t1070 = (int)&((View*)t1069)->View::View();
            } else {
                t1070 = (int)((int)0);
            }
            t1073 = (int)(t1004 + (int)28);
            t1074 = (int)(t1073);
            *(EditorRef*)t1074 = (IEditorSystem*)t1070;
            t1078 = (int)(*(int*)((char*)(t1073)));
            t1079 = (int)(*(int*)((char*)(t1078)));
            t1080 = (int)(*(int*)((char*)(t1004) + 24));
            t1081 = (int)(t1079 + (int)16);
            t1082 = (int)((cSPUILayout*)t1080)->FindWindowByID(-158477472, true);
            t1086 = (int)(t1078);
            (((il2c_gm5_00ee68b0*)(t1086))->*(*(il2c_gp5_00ee68b0*)&(*(int*)((char*)(t1081)))))((unsigned int)(t1082));
        }
        t1090 = (int)((int)DAT_015fd918);
        if ((unsigned char)(((int)((SP::cDirectPropertyList*)t1090)->BoolProp(132054070))) != (unsigned char)0) {
            t1094 = (int)(*(int*)((char*)(t1004) + 24));
            if (((int)((cSPUILayout*)t1094)->FindWindowByID(132054239, true)) != (int)0) {
                t1098 = (int)(*(int*)((char*)(t1004) + 24));
                t1099 = (int)((cSPUILayout*)t1098)->FindWindowByID(132054239, true);
                if (t1099 != (int)0) {
                    t1103 = (int)(t1099);
                    ((il2c_vc6_00ee68b0*)(t1103))->s31((int)((int)1), (int)((int)1));
                }
            }
        }
        t1108 = (int)(*(int*)((char*)(t1004) + 24));
        if (((int)((cSPUILayout*)(t1108))->FindWindowByID((unsigned int)((int)(-695255086)), true)) != (int)0) {
            t1112 = (int)operator new[](80, g_allocName_13f6b3c, 0, 0, 0, 0);
            if (t1112 != (int)0) {
                t1115 = (int)(t1112);
                t1116 = (int)&((cXPicker*)t1115)->cXPicker::cXPicker();
            } else {
                t1116 = (int)((int)0);
            }
            t1119 = (int)(t1004 + (int)32);
            t1120 = (int)(t1119);
            ((LayoutStreamRefOps*)t1120)->assign((CSpuiLayout*)t1116);
            t1124 = (int)(*(int*)((char*)(t1004) + 24));
            t1125 = (int)(*(int*)((char*)(t1119)));
            ((void (__thiscall*)(int, int, unsigned int, int, int))&FUN_005a5ec0)(t1125, (unsigned int)((int)((cSPUILayout*)(t1124))->FindWindowByID((unsigned int)((int)(-695255086)), true)), (unsigned int)((int)730285526), (unsigned int)((int)0), (unsigned int)((int)0));
            t1133 = (int)(*(int*)((char*)(t1119)));
            ((Wrapper*)t1133)->FUN_005a4200(true);
            t1137 = (int)(*(int*)((char*)(t1004) + 24));
            t1138 = (int)((cSPUILayout*)(t1137))->FindWindowByID((unsigned int)((int)(-695255086)), true);
            if (t1138 != (int)0) {
                t1142 = (int)(t1138);
                ((il2c_vc7_00ee68b0*)(t1142))->s31((int)((int)1), (int)((int)0));
            }
        }
    }
    t1147 = (int)SP::MessageServer();
    t1150 = (int)(t1147);
    *(int*)((char*)(t1004) + 40) = (int)(t1150);
    *(int*)((char*)(t1004) + 44) = (int)(t1004);
    *(int*)((char*)(t1004) + 48) = (int)((int)DAT_0148aa40);
    *(int*)((char*)(t1004) + 52) = (int)((int)5);
    *(int*)((char*)(t1004) + 56) = (int)((int)0);
    if (t1150 != (int)0) {
        t1151 = (int)((int)0);
        do {
            t1152 = (int)(*(int*)((char*)(t1151) + (int)DAT_0148aa40));
            t1155 = (int)(t1150);
            ((il2c_vc8_00ee68b0*)(t1155))->s9((int)(t1004), (int)(t1152));
            t1151 = (int)(t1151 + (int)4);
        } while ((unsigned int)(t1151) < (unsigned int)20);
    }
    t1161 = true;
    return (bool)(t1161);
}

// @ 0x00ee6b10
void __fastcall FUN_00ee6b10(Pane* this_, int, void* p)
{
    void* ctl = this_->mp1c;
    if (ctl != 0)
        (*(void(__thiscall**)(void*, void*, int))((char*)*(void**)ctl + 0x18))(ctl, p, 1);
    cPicker* pick = (cPicker*)this_->mp20;
    if (pick != 0)
        pick->Update(p);
}

// @ 0x00ee6b40
void __fastcall FUN_00ee6b40(Pane* this_)
{
    // slot 7 virtual call takes one argument (native pushes the zeroed edi here)
    (*(void(__thiscall**)(void*, int))((char*)*(void**)this_ + 0x1c))(this_, 0);

    if (this_->mp1c != 0) {
        vcall_void(this_->mp1c, 0x14);
        if (this_->mp1c != 0) {
            void* p = this_->mp1c;
            this_->mp1c = 0;
            vcall_void(p, 0xc);
        }
    }
    if (this_->mp20 != 0) {
        ((cSPEditorColorPickerStub*)this_->mp20)->Clear();
        if (this_->mp20 != 0) {
            void* p = this_->mp20;
            this_->mp20 = 0;
            vcall_void(p, 8);
        }
    }
    if (this_->mp28 != 0) {
        void* h = this_->mp28;
        u32 a = this_->m2c, b = this_->m30, c = this_->m34, d = this_->m38;
        this_->mp28 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((int)(uintptr_t)h), (EA::Messaging::IHandler *)a, (const unsigned int *)b, c, d);
    }
    if (this_->mp14 != 0) {
        void* p = this_->mp14;
        this_->mp14 = 0;
        vcall_void(p, 4);
    }
}

// @ 0x00ee6bd0
__declspec(noinline) void __fastcall FUN_00ee6bd0(Pane* this_)
{
    float rgb[3];
    float tmp[3];
    float* color;
    EA::UTFWin::IWindow* w;
    cSPUILayout* lay;
    PaletteCtx* ctx = g_16c7aa4->mpPaletteCtx;
    if (ctx == 0)
        return;

    color = ctx->PaintColorA(tmp);
    lay = this_->mpLayout;
    rgb[0] = color[0];
    rgb[1] = color[1];
    rgb[2] = color[2];
    u32 c0 = ColorRGBToU32(rgb);
    w = lay->FindWindowByID(0x7e078b0, true);
    if (w != 0)
        w->SetShadeColor(c0);

    color = ctx->PaintColorB(tmp);
    lay = this_->mpLayout;
    rgb[0] = color[0];
    rgb[1] = color[1];
    rgb[2] = color[2];
    u32 c1 = ColorRGBToU32(rgb);
    w = lay->FindWindowByID(0x7e078b1, true);
    if (w != 0)
        w->SetShadeColor(c1);

    color = ctx->PaintColorC(tmp);
    lay = this_->mpLayout;
    rgb[0] = color[0];
    rgb[1] = color[1];
    rgb[2] = color[2];
    u32 c2 = ColorRGBToU32(rgb);
    w = lay->FindWindowByID(0x7e078b2, true);
    if (w != 0)
        w->SetShadeColor(c2);

    color = ctx->PaintColorD(tmp);
    lay = this_->mpLayout;
    rgb[0] = color[0];
    rgb[1] = color[1];
    rgb[2] = color[2];
    u32 c3 = ColorRGBToU32(rgb);
    w = lay->FindWindowByID(0x7e078b3, true);
    if (w != 0)
        w->SetShadeColor(c3);

    EA::COM::IUnknown32* held = this_->mp24;
    if (held != 0) {
        this_->mp24 = 0;
        held->Release();
    }

    w = this_->mpLayout->FindWindowByID(0x7e07cc0, true);
    if (w != 0) {
        EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w);
        if (button != 0)
            button->SetButtonStateFlag(4, false);
    }
    w = this_->mpLayout->FindWindowByID(0x7e07cc1, true);
    if (w != 0) {
        EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w);
        if (button != 0)
            button->SetButtonStateFlag(4, false);
    }
    w = this_->mpLayout->FindWindowByID(0x7e07cc2, true);
    if (w != 0) {
        EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w);
        if (button != 0)
            button->SetButtonStateFlag(4, false);
    }
    w = this_->mpLayout->FindWindowByID(0x7e07cc3, true);
    if (w != 0) {
        EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(w);
        if (button != 0)
            button->SetButtonStateFlag(4, false);
    }

    if (this_->mp20 != 0) {
        w = this_->mpLayout->FindWindowByID(0xd68f3fd2, true);
        if (w != 0)
            w->SetFlag(1, false);
    }

    PaintPointSink* sink = this_->mp1c;
    if (sink != 0) {
        void* a = ctx->NounId();
        ((View*)sink)->SetPoints((int*)((PaletteCtx_s00f3_1e40*)ctx)->NounFor(), (int*)a);
    }
}

// @ 0x00ee6e80
Pane::Pane()
: mb10(0), mp14(0), mpLayout(0), mp1c(0), mp20(0), mp24(0), mp28(0),
               m2c(0), m30(0), m34(0), m38(0)
{
}

// @ 0x00ee6ef0
Pane::~Pane()
{
    _ReadWriteBarrier();  // keep the compiler-generated vptr stores ahead of the mp28 load
    if (mp28 != 0) {
        void* h = mp28;
        mp28 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((int)(uintptr_t)h), (EA::Messaging::IHandler *)m2c, (const unsigned int *)m30, m34, m38);
    }
    if (mp24 != 0)
        vcall_void(mp24, 4);
    if (mp20 != 0)
        vcall_void(mp20, 8);
    if (mp1c != 0)
        vcall_void(mp1c, 0xc);
    if (mpLayout != 0)
        vcall_void(mpLayout, 8);
    if (mp14 != 0)
        vcall_void(mp14, 4);
}

// @ 0x00ee6f90
void __fastcall FUN_00ee6f90(Pane* this_, int, char b)
{
    if (b)
        FUN_00ee6bd0(this_);

    if (this_->mpLayout != 0) {
        EA::UTFWin::IWindow* w;
        w = this_->mpLayout->FindWindowByID(0x9694210d, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
        w = this_->mpLayout->FindWindowByID(0x7defcdf, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
        w = this_->mpLayout->FindWindowByID(0x7e07cc0, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
        w = this_->mpLayout->FindWindowByID(0x7e07cc1, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
        w = this_->mpLayout->FindWindowByID(0x7e07cc2, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
        w = this_->mpLayout->FindWindowByID(0x7e07cc3, true);
        if (w != 0) {
            EA::UTFWin::IWinProc* proc = (EA::UTFWin::IWinProc*)(GmeEditorResBase*)this_;
            if (b)
                w->AddProc(proc);
            else
                w->RemoveProc(proc);
        }
    }
    if (this_->mp1c != 0) {
        void* ctl = this_->mp1c;
        void** vt = *(void***)ctl;
        void (__thiscall* fn)(void*, char) = (void(__thiscall*)(void*, char))vt[7];
        fn(ctl, b);
    }
}

struct il2c_vc0_00ee70e0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual int s8();
};
struct il2c_vc1_00ee70e0 {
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
    virtual int s12();
};

// @ 0x00ee70e0
bool __fastcall FUN_00ee70e0(Pane* this_, int, void* ev, void* arg)
{
    int msg = (int)arg;
    int t1000;
    int t1005;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1014;
    int t1016;
    int t1023;
    int t1024;
    int t1025;
    int t1028;
    int t1039;
    int t1040;
    int t1042;
    int t1046;
    int t1047;
    int t1049;
    int v_l12[3];
    int t1053;
    int t1056;
    int t1060;
    bool t1066;
    int t1068;
    int t1069;
    int t1072;
    bool t1078;
    int t1083;
    int t1087;
    bool t1093;
    t1000 = (int)((int)gpGlobalUI);
    t1005 = (int)(*(int*)((char*)(t1000) + 24));
    t1007 = (int)((int)(this_));
    if ((int)*(int*)((char*)((int)(msg)) + 8) == (int)678582774) {
        t1008 = (int)(*(int*)((char*)((int)(msg)) + 12));
        if (t1008 != (int)(-1768677107)) {
            if (t1008 >= (int)132152512 && t1008 <= (int)132152515) {
                t1010 = (int)GetSystemAT();
                if (t1010 != (int)0) {
                    t1014 = (int)(t1010);
                    t1016 = (int)((il2c_vc0_00ee70e0*)(t1014))->s8();
                } else {
                    t1016 = (int)((int)0);
                }
                RecordEvent2((unsigned int)-412312753, (unsigned int)t1016);
                t1023 = (int)(*(int*)((char*)(t1007) + 20));
                t1024 = (int)(t1007 + (int)32);
                t1025 = (int)((cSPUILayout*)(t1023))->FindWindowByID((unsigned int)((int)(*(int*)((char*)((int)(msg)) + 12))), true);
                t1028 = (int)(t1024);
                ((void (__thiscall*)(int, int))&FUN_00b5f950)(t1028, t1025);
                if ((int)*(int*)((char*)(t1007) + 28) != (int)0) {
                    if ((int)*(int*)((char*)(t1024)) != (int)0) {
                        FUN_00e12f80((void*)(((cSPUILayout*)((int)(*(int*)((char*)(t1007) + 20))))->FindWindowByID((unsigned int)((int)(-695255086)), true)), (unsigned int)((int)1));
                        t1040 = (int)(*(int*)((char*)(t1007) + 20));
                        t1042 = (int)((cSPUILayout*)(t1040))->FindWindowByID((unsigned int)((int)(((int)(*(int*)((char*)((int)(msg)) + 12))) - (int)1040)), true);
                        t1046 = (int)(*(int*)((char*)(t1007) + 28));
                        t1047 = (int)(t1042);
                        t1049 = (int)((il2c_vc1_00ee70e0*)(t1047))->s12();
                        t1053 = (int)ColorToVector3((cSPVector3*)&v_l12, (unsigned int)t1049);
                        t1056 = (int)(t1046);
                        ((void (__thiscall*)(int, int))&FUN_005a4e20)(t1056, t1053);
                    }
                }
                t1060 = (int)(*(int*)((char*)(t1007) + 24));
                if (t1060 != (int)0) {
                    ((View*)t1060)->OnAssetChanged(0);
                    t1066 = false;
                    return (bool)(t1066);
                }
            }
        } else if (t1005 != (int)0) {
            t1068 = (int)(t1005);
            t1069 = (int)((bool (__thiscall*)(int))&FUN_00f31e50)(t1068);
            t1072 = (int)(t1005);
            if ((unsigned char)(t1069) != (unsigned char)0) {
                ((ObjCtx_f31c20*)t1072)->FUN_00f31c20(0);
                t1078 = false;
                return (bool)(t1078);
            }
            ((void (__thiscall*)(int, int))&FUN_00f343a0)(t1072, 1);
            t1083 = (int)(t1005);
            ((ObjCtx_f31c20*)t1083)->FUN_00f31c20(1);
            t1087 = (int)(t1007 + (int)(-4));
            FUN_00ee6bd0((Pane*)t1087);
        }
    }
    t1093 = false;
    return (bool)(t1093);
}

// @ 0x00ee7240
u32 __fastcall FUN_00ee7240(Pane* this_, int, u32 code, void* param)
{
    void* ctx = *(void**)((char*)gpGlobalUI + 0x18);
    u32* pp = (u32*)param;

    if (code <= 0x7e1ea71) {
        if (code == 0x7e1ea71) {
            void* w = CALL_CSPUILAYOUT_FindWindowByID(this_->mpLayout, 0xd68f3fd2, 0, 1);
            if (w != 0)
                (*(void(__thiscall**)(void*, int, int))(*((void**)((char*)w + 0x7c))))(w, 1, 0);
            return 0;
        }
        if (code == 0x7e19b84) {
            void* p = (void*)pp[2];
            if (p == 0)
                return 0;
            if (!((View*)this_->mp1c)->HasWin(p))
                return 0;
            if (this_->mpLayout == 0)
                return 0;
            FUN_00b5f950((char*)this_ + 0x24, 0, p);

            static const u32 kCtl[4] = { 0x7e07cc0, 0x7e07cc1, 0x7e07cc2, 0x7e07cc3 };
            for (int i = 0; i < 4; i++) {
                void* w = CALL_CSPUILAYOUT_FindWindowByID(this_->mpLayout, kCtl[i], 0, 1);
                FUN_00ed1350(w, 0);
            }
            if (this_->mp20 != 0) {
                void* dlg = CALL_CSPUILAYOUT_FindWindowByID(this_->mpLayout, 0xd68f3fd2, 0, 1);
                FUN_00e12f80(dlg, 1);
                float col[3];
                ((View*)this_->mp1c)->GetEntryColor((float*)p, col);
                FUN_005a4e20(this_->mp20, 0, col);
            }
            return 0;
        }
        return 0;
    }

    if (code == 0x90e08f60) {
        u32 raw = pp[4];
        if (raw == 0 || ctx == 0)
            return 0;
        if ((void*)(raw - 8) != this_->mp20)
            return 0;
        u32 c = pp[2];
        cSPVector3 rgb;
        ColorToVector3(&rgb, c);
        if (this_->mp24 != 0) {
            void* mo = this_->mp24;
            u32 id = (*(u32(__thiscall**)(void*, int))(*((void**)((char*)mo + 0x1c))))(mo, 1);
            void* w = CALL_CSPUILAYOUT_FindWindowByID(this_->mpLayout, id - 0x410, 0, 1);
            if (w != 0) {
                void* w2 = CALL_CSPUILAYOUT_FindWindowByID(this_->mpLayout, id - 0x410, 0, 1);
                (*(void(__thiscall**)(void*, u32))(*((void**)((char*)w2 + 0x5c))))(w2, c);
            }
        }
        u32 cls = (*(u32(__thiscall**)(void*, int))(*((void**)((char*)this_->mp24 + 0x1c))))(this_->mp24, 1);
        if (cls <= 0x7e099a3) {
            switch (cls - 0x7e07cc0) {
            case 0:
                FUN_00f33bf0(ctx);
                {
                    float v[3] = { rgb.x, rgb.y, rgb.z };
                    FUN_00f32150(ctx, v);
                }
                FUN_00f34560(ctx);
                SetGlobalProperty(0x7b1794db, rgb.z + rgb.y + rgb.x);
                return 0;
            case 1:
                FUN_00f33bf0(ctx);
                {
                    float v[3] = { rgb.x, rgb.y, rgb.z };
                    FUN_00f321a0(ctx, v);
                }
                FUN_00f34560(ctx);
                SetGlobalProperty(0x7b1794db, rgb.z + rgb.y + rgb.x);
                return 0;
            case 2:
                FUN_00f33bf0(ctx);
                {
                    float v[3] = { rgb.x, rgb.y, rgb.z };
                    FUN_00f321f0(ctx, v);
                }
                FUN_00f34560(ctx);
                SetGlobalProperty(0x9b06d0eb, rgb.z + rgb.y + rgb.x);
                return 0;
            case 3:
                FUN_00f33bf0(ctx);
                {
                    float v[3] = { rgb.x, rgb.y, rgb.z };
                    FUN_00f32100(ctx, v);
                }
                FUN_00f34560(ctx);
                SetGlobalProperty(0x9b06d0eb, rgb.z + rgb.y + rgb.x);
                return 0;
            default:
                break;
            }
        }
        else if (cls == 0x7e099a3) {
            if (((View*)this_->mp1c)->HasWin(this_->mp24))
                FUN_00eea910(this_->mp1c, this_->mp24, rgb.x, rgb.y, rgb.z);
        }
        return 0;
    }

    if (code == 0xd69290d7) {
        FUN_00f33bf0(ctx);
        FloatVec a = { 0, 0, 0 };
        Vec3Vec b = { 0, 0, 0 };
        f_00eeb920((CCList*)this_->mp1c, 0, &a, &b);
        FUN_00f344e0(ctx, &a, &b);
        FUN_00f34560(ctx);
        FUN_00f31ea0(ctx);
        return 0;
    }
    if (code == 0xd69290d8) {
        FloatVec a = { 0, 0, 0 };
        Vec3Vec b = { 0, 0, 0 };
        f_00eeb920((CCList*)this_->mp1c, 0, &a, &b);
        FUN_00f344e0(ctx, &a, &b);
        return 0;
    }
    return 0;
}

// @ 0x00ee7790
const char* __stdcall FUN_00ee7790(int) { return "cSPScenarioBrushItemUI"; }

// @ 0x00ee7800
const char* __stdcall FUN_00ee7800(int) { return "cSPScenarioPaintItemUI"; }

// @ 0x00ee7810
int __cdecl FUN_00ee7810(u32 id)
{
    if (id != 0x29c388a) {
        if (id != 0x3a8be428)
            return id != 0x6d60a1cc ? 0x37148141 : 0xbcd73e89;
        return 0x37148141;
    }
    return 0xb8669ec9;
}

// @ 0x00ee7850
__declspec(noinline) int* __cdecl FUN_00ee7850(int* p)
{
    while (p != 0) {
        u32 n = (*(u32(__thiscall**)(int*))((char*)*(void**)p + 0x1c))(p);
        _ReadWriteBarrier();
        n += 0xf8d3d7e0u;  // Index in the nine palette-slot IDs starting at 0x072c2820.
        if (n <= 8)
            break;
        p = (int*)(*(void*(__thiscall**)(int*))((char*)*(void**)p + 0x10))(p);
    }
    return p;
}

// @ 0x00ee78c0
__declspec(noinline) bool __stdcall FUN_00ee78c0(int id)
{
    int found1 = -1;
    int found2 = found1 - 1;
    for (u32 i = 0; i < 0xf; i++) {
        if (kCategoryIdsB[i] == (u32)id) {
            found1 = (int)i;
            break;
        }
    }
    for (u32 j = 0; j < 0xf; j++) {
        if (kCategoryIdsA[j] == (u32)id) {
            found2 = (int)j;
            break;
        }
    }
    return found2 != found1;
}

// @ 0x00ee7910
__declspec(noinline) char __stdcall FUN_00ee7910(int id, u32* out, u8* flag)
{
    if (out != 0 && flag != 0) {
        u32 i = 0;
        do {
            if (kCategoryIdsB[i] == (u32)id) {
                *out = i;
                *flag = 0;
                return 1;
            }
            i++;
        } while (i < 0xf);
        i = 0;
        do {
            if (kCategoryIdsA[i] == (u32)id) {
                *out = i;
                *flag = 1;
                return 1;
            }
            i++;
        } while (i < 0xf);
    }
    return 0;
}

// @ 0x00ee7990
void __thiscall SpuEd::BaseDtor()
{
    o000 = (int)g_148abd0;
    o008 = (int)g_148abc8;
    _ReadWriteBarrier();
    if (o02c)
    {
        u32 h = o02c;
        o02c = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)(h), (EA::Messaging::IHandler*)(o030), (unsigned int const*)o034, (unsigned int)((int)o038), (int)o03c);
    }
    if (o024) ((VI*)o024)->v01();
    if (o020) ((VI*)o020)->v01();
    if (o01c) ((VI*)o01c)->v02();
    if (o018) ((VI*)o018)->v02();
    if (o014) ((VI*)o014)->v02();
    if (o010) ((VI*)o010)->v02();
    if (o00c) ((VI*)o00c)->v02();
    o008 = (int)g_13eb394;
    o000 = (int)g_13ec458;
}

// @ 0x00ee7a50
void __thiscall SpuEd::DtorDerived()
{
    void* h = this ? (void*)((char*)this + 8) : 0;
    ((XMsgSrv*)(XMsgSrv*)(SP::MessageServer()))->m11(h, 0x44ef2b8, 0xffffd8f1);
    if (o024)
    {
        ((VI*)o024)->v09();
        if (o024) { VI* p = (VI*)o024; o024 = 0; p->v01(); }
    }
    if (o020)
    {
        ((XPaletteUI*)o020)->Shutdown();
        if (o020) { VI* p = (VI*)o020; o020 = 0; p->v01(); }
    }
    if (o00c)
    {
        ((VIN*)o00c)->n06();
        if (o00c) { VI* p = (VI*)o00c; o00c = 0; p->v02(); }
    }
    if (o014)
    {
        ((VI*)o014)->v05();
        if (o014) { VI* p = (VI*)o014; o014 = 0; p->v02(); }
    }
    if (o018)
    {
        ((VI*)o018)->v05();
        if (o018) { VI* p = (VI*)o018; o018 = 0; p->v02(); }
    }
    if (o010)
    {
        ((VI*)o010)->v05();
        if (o010) { VI* p = (VI*)o010; o010 = 0; p->v02(); }
    }
}

// @ 0x00ee7b40
__declspec(noinline) void __thiscall SpuEd::SetMode(int mode, u8 on)
{
    if (mode == -1) return;
    struct VI8 {
        virtual void v00() = 0;
        virtual void v01() = 0;
        virtual void v02() = 0;
        virtual void v03() = 0;
        virtual void v04() = 0;
        virtual void v05() = 0;
        virtual void v06(u8) = 0;
        virtual void v07() = 0;
        virtual void v08(u8) = 0;
    };
    switch (mode)
    {
    case 0:
        if (on)
        {
            char* u = (char*)gpGlobalUI;
            ((XHint*)*(u32*)(u + 0xd4))->ToggleHint(0x89, 0x8a);
        }
        break;
    case 4: ((VI8*)o010)->v06(on); break;
    case 1: ((VI8*)o00c)->v08(on); break;
    case 3: ((VI8*)o014)->v06(on); break;
    case 2: ((VI8*)o018)->v06(on); break;
    }
    if (on) o028 = (u32)mode;
    else o028 = 0xffffffff;
}

// ---- migrated from slice s00ee7bd0 (SpuEd palette-category message handler; this = SpuEd + 8) ----
struct SpuEdHandler
{
    u32 b00; u32 b04; u32 b08; u32 b0c; u32 b10; u32 b14; u32 b18; u32 b1c; u32 b20;

    u8 OnPaletteMsg(u32 msg, void* p);                               // 0x00ee7bd0
};

static inline void SetModeInline(SpuEdHandler* ed, int mode, u8 on)
{
    if (mode == -1) return;
    switch (mode)
    {
    case 4: ((VI*)ed->b08)->v06(on); break;
    case 1: ((VI*)ed->b04)->v08(on); break;
    case 3: ((VI*)ed->b0c)->v06(on); break;
    case 2: ((VI*)ed->b10)->v06(on); break;
    case 0:
        if (on)
        {
            char* u = (char*)gpGlobalUI;
            ((XHint*)*(u32*)(u + 0xd4))->ToggleHint(0x89, 0x8a);
        }
        break;
    }
    if (on) ed->b20 = (u32)mode;
    else ed->b20 = 0xffffffff;
}

// @ 0x00ee7bd0
u8 __thiscall SpuEdHandler::OnPaletteMsg(u32 msg, void* p)
{
    u8 handled = 0;
    if (msg == 0x44ef2b8)
    {
        int cat = ((XPaletteUI*)b18)->FindCategoryIndex();
        int mode = (int)b20;
        if (mode != cat)
        {
            SetModeInline(this, mode, 0);
            ((SpuEd*)((char*)this - 8))->SetMode(((XPaletteUI*)b18)->FindCategoryIndex(), 1);
        }
        handled = 1;
    }
    return handled;
}

// @ 0x00ee7c60
void __thiscall SpuEd::Update(void* arg)
{
    VI* p = (VI*)o00c;
    if (p) p->v07((int)arg);
    if (o020) ((XPaletteUI*)o020)->UpdateCategories(arg);
    if (o010)
    {
        if (((XPaletteUI*)o020)->FindCategoryIndex() == 4)
            ((VI*)o010)->v07((int)arg);
    }
}

// @ 0x00ee7cb0
int __cdecl FindPlanetSlot(u32 id, int* outA, int* outB)
{
    u32 key, off;
    if (id >= 0x72c2826u) { key = 0x3a8be428; off = id + 0xf8d3d7da; }
    else if (id >= 0x72c2823u) { key = 0x29c388a; off = id + 0xf8d3d7dd; }
    else { key = 0x6d60a1cc; off = id + 0xf8d3d7e0; }

    PlanetRecord* rec = (PlanetRecord*)SP::GetActivePlanetRecord();
    XSpecMgr* mgr = (XSpecMgr*)(SP::PlantSpeciesManager());
    int count = rec->mBc.mEnd - rec->mBc.mBegin;
    int found = -1;
    int i = 0;
    if (count > 0)
    {
        int walk = 0;
        do
        {
            u32 first = (u32)rec->mBc.mBegin;
            XSpecies* sp = mgr->GetAt(first + walk);
            if (sp->GetID() == key && rec->mF8.mBegin[i] == off)
            {
                found = i;
                break;
            }
            i++;
            walk += 0xc;
        } while (i < count);
    }
    if (outA) *outA = (int)key;
    if (outB) *outB = (int)off;
    return found;
}

struct il2c_vc0_s00ee7da0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_0140b5a0[];
extern "C" unsigned char g_014426a0[];
extern "C" unsigned char g_0148abf0[];
extern "C" unsigned char g_0148abf4[];
extern "C" unsigned char g_0148abfc[];
extern "C" unsigned char g_0148ac18[];
extern "C" int __cdecl FUN_0067dcc0(...);
#pragma pack(push, 1)
struct il2c_bc0_s00ee7da0 { virtual void f();  __forceinline il2c_bc0_s00ee7da0() {  } };
#pragma pack(pop)
#pragma pack(push, 1)
struct il2c_bc1_s00ee7da0 { virtual void f();  __forceinline il2c_bc1_s00ee7da0() {  } };
#pragma pack(pop)
// @ 0x00ee7da0
SpuEd* __thiscall SpuEd::Ctor()
{
    int t1004 = (int)this;
    *(int*)((char*)t1004 + 4) = 0;
    ((il2c_bc0_s00ee7da0*)((char*)t1004 + 8))->il2c_bc0_s00ee7da0::il2c_bc0_s00ee7da0();
    int* hs_p1 = (int*)((char*)t1004 + 12);
    *hs_p1 = (int)g_013eb394;
    ((il2c_bc1_s00ee7da0*)((char*)t1004 + 16))->il2c_bc1_s00ee7da0::il2c_bc1_s00ee7da0();
    *(int*)t1004 = (int)g_0148ac18;
    *(int*)((char*)t1004 + 8) = (int)g_0148abfc;
    *(int*)((char*)(((int)(t1004 + 12)))) = (int)g_0148abf4;
    *(int*)((char*)t1004 + 16) = (int)g_0148abf0;
    int t1007 = t1004 + 24;
    int t1008 = 2;
    do {
        ((cGrid*)t1007)->Init();
        t1007 = t1007 + 112;
        t1008 = t1008 - 1;
    } while (t1008 >= 0);
    *(int*)((char*)t1004 + 360) = 0;
    *(int*)((char*)t1004 + 364) = 0;
    *(int*)((char*)t1004 + 368) = 0;
    if ((int)FUN_0067dcc0() != 0) {
        ((il2c_vc0_s00ee7da0*)FUN_0067dcc0())->s9((int)(((int)(t1004 + 12))), 106952010);
    }
    return (SpuEd*)t1004;
}

struct Window_00ee7e50 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Counted_00ee7e50 {
    virtual void AddRef();
    virtual void Release();
};
struct Panel_00ee7e50 {
    char mData[0x70];
    ~Panel_00ee7e50();    // 0x00e0a400
};
struct PanelRef_00ee7e50 {
    Counted_00ee7e50* mpObject;
    ~PanelRef_00ee7e50()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct WindowRef_00ee7e50 {
    Window_00ee7e50* mpObject;
    ~WindowRef_00ee7e50()
    {
        if (mpObject)
            mpObject->Slot2();
    }
};
struct Interface_00ee7e50 {
    virtual void Slot0() = 0;
    ~Interface_00ee7e50() {}
    int mField4;   // +0x04
};
struct Shared_00ee7e50 {
    virtual void Slot0() = 0;
    ~Shared_00ee7e50() {}
};
struct Handler_00ee7e50 {
    virtual void Slot0() = 0;
    ~Handler_00ee7e50() {}
};
struct __declspec(novtable) Extra_00ee7e50 {
    virtual void Slot0();
};
struct Editor_00ee7e50 : Interface_00ee7e50, Shared_00ee7e50, Handler_00ee7e50, Extra_00ee7e50 {
    int mField14;   // +0x14
    Panel_00ee7e50 mPanels[3];   // +0x18
    WindowRef_00ee7e50 mWindow;   // +0x168
    PanelRef_00ee7e50 mFirst;   // +0x16c
    PanelRef_00ee7e50 mSecond;   // +0x170
    virtual void Slot0() = 0;
    ~Editor_00ee7e50();
};

// @ 0x00ee7e50
Editor_00ee7e50::~Editor_00ee7e50()
{
    if ((XMsgSrv*)(SP::MessageServer()))
        ((XMsgSrv*)(XMsgSrv*)(SP::MessageServer()))->m11((void*)static_cast<Handler_00ee7e50*>(this), 0x65ff54a, 0xffffd8f1);
}

// @ 0x00ee7f00
u8 __thiscall SpuEd::InitLayout(void* parent)
{
    u8 ret = 0;
    void* mem = operator new[](0x18, g_allocName_13f6b3c, 0, 0, 0, 0);
    XDialog* dlg = mem ? ((XDialog*)mem)->Ctor() : 0;
    XDialog* old = (XDialog*)o168;
    if (dlg != old)
    {
        if (dlg) ((VI*)dlg)->v01();
        o168 = (u32)dlg;
        if (old) ((VI*)old)->v02();
    }
    if (!((XLayout*)o168)->Init(&g_15ac800, 0, 0x5b598fa))
    {
        ((cSPUILayout*)o168)->Shutdown(1);
        if (o168)
        {
            VI* p = (VI*)o168;
            o168 = 0;
            p->v02();
        }
        return 0;
    }
    XWin* w = (XWin*)((XLayout*)o168)->FindWindowByID(0x7355a68, 1);
    if (parent && w)
    {
        ((cSPUILayout*)o168)->SetParentWin((EA::UTFWin::IWindow*)parent, 1, 0x5b598fa);
        Rect* rf = ((XWin*)parent)->w14();
        Rect rc;
        rc.x = rf->x;
        rc.y = rf->y;
        rc.w = rf->w;
        rc.h = rf->h;
        float rw = rc.w - rc.x;
        float rh = rc.h - rc.y;
        rc.x = 0.0f;
        rc.y = 0.0f;
        rc.w = rw;
        rc.h = rh;
        ((XWin*)w)->w27(&rc);
        struct Pad8 { int pad[2]; };
        struct Base8 { int x; };
        struct Deriv8 : Pad8, Base8 {};
        ((XWin*)w)->w65(static_cast<Base8*>((Deriv8*)this));
        ret = 1;
    }
    int tag = 0x72c2820;
    const char* kp = (const char*)g_15ac80c;
    char* sub = (char*)this + 0x18;
    int k = 0;
    int n = 3;
    do
    {
        EA::ResourceMan::Key r2;
        int kz1 = k;
        int kz2 = k;
        int d = kz1 - kz2;
        if (kz1 < 0) {
            if (kz2 < 0) sub += d;
            else sub += d;
        } else {
            if (kz2 < 0) sub += d;
            else sub += d;
        }
        XLayout* lay = (XLayout*)o168;
        if (((XSub*)sub)->Check(lay->FindWindowByID((u32)(k + 0x78fea00), true), &r2))
        {
            if (((XSub*)sub)->CheckKey(kp, 3))
            {
                for (int i = 0; i < 3; i++)
                {
                    XLayout* l2 = (XLayout*)((XSub*)sub)->Get(i);
                    XWin* ww = (XWin*)l2->FindWindowByID(0x4a1cb70, 1);
                    if (ww) ((XWin*)ww)->w20(tag);
                    tag++;
                }
            }
        }
        kp += 0xc;
        k++;
        sub += 0x70;
    } while (--n);
    return ret;
}

// @ 0x00ee8110
void __thiscall SpuEd::ShutdownLayout()
{
    char* p = (char*)this + 0x18;
    int n = 3;
    do { ((XSub*)p)->Reset(); p += 0x70; } while (--n);
    if (o168)
    {
        ((cSPUILayout*)o168)->SetParentWin((EA::UTFWin::IWindow*)n, 1, 0x5b598fa);
        ((cSPUILayout*)o168)->Shutdown(1);
        if (o168)
        {
            VI* p2 = (VI*)o168;
            o168 = (u32)n;
            p2->v02();
        }
    }
}

// @ 0x00ee8180
u8 __thiscall SpuEd::OnMsg2(u32 msg, void* p)
{
    if (msg == 0x65ff54a && *(u32*)((char*)p + 0x10) == 0x40464100)
    {
        u32 v = *(u32*)((char*)p + 0x18);
        if (v <= 0x7ec9d82e) {
            if (v != 0x7ec9d82e && v != 0x556c486 && v != 0x3b0ac2c4)
                return 1;
        } else if (v != 0xd5521361) {
            return 1;
        }
        XLayout* lay = (XLayout*)o15c;
        u8 vis = ((cSPUILayout*)lay)->IsVisible();
        XWin* w = (XWin*)((XLayout*)o15c)->GetWin();
        if (w) ((VIN*)w)->n00();
        if (vis) ((VI*)((char*)this - 0xc))->v06(0);
        ((VI*)((char*)this - 0xc))->v05();
        ((VI*)((char*)this - 0xc))->v04((int)w);
        if (vis) ((VI*)((char*)this - 0xc))->v06(1);
        if (w) ((VIN*)w)->n01();
    }
    return 1;
}

// @ 0x00ee8240
void __thiscall XCat::Refresh(u8 which)
{
    char* rec = *(char**)((char*)gpGlobalUI + 0x18);
    if (!rec) return;
    u32 id = *(u32*)(rec + 0x160);
    int outCat = -1;
    u8 flag;
    FindCategory(id, &outCat, &flag);
    if (outCat < 0) return;
    if ((u32)outCat >= 0xf) return;
    u32 chosen = which ? kCategoryIdsA[outCat] : kCategoryIdsB[outCat];
    if (chosen == id) return;
    cEditor_s00f355b0* u = (cEditor_s00f355b0*)rec;
    u->F33bf0();
    u->SetField(chosen);
    u->F34560();
    u->F31ea0();
}

// @ 0x00ee82c0
void __thiscall SpuEd::UpdateCategory(u32 sel)
{    char* rec = *(char**)((char*)gpGlobalUI + 0x18);
    if (!rec) return;
    u32 id = *(u32*)(rec + 0x160);
    int outCat;
    u8 flag = 0;
    ((XCat*)this)->FindCategory(id, &outCat, &flag);
    u32 idx = sel + 0xe94e7f70;
    if ((int)idx < 0 || idx >= 0xf) return;
    u32 chosen;
    if (flag) {
        chosen = kCategoryIdsA[idx];
        if (chosen == id) return;
    } else {
        chosen = kCategoryIdsB[idx];
        if (chosen == id) return;
    }
    cEditor_s00f355b0* u = (cEditor_s00f355b0*)rec;
    u->F33bf0();
    u->SetField(chosen);
    u->F34560();
    u->F31ea0();
    XWin* w = (XWin*)((XLayout*)o168)->FindWindowByID(0x16b1858d, 1);
    if (!w) return;
    u8 inTable = ((bool (__thiscall*)(void*, u32))FUN_00ee78c0)(this, chosen);
    ((void (__cdecl*)(void*, u8))FUN_00ed1350)(w, flag && inTable);
    ((void(__cdecl*)(void*, u8))FUN_00e12fa0)(w, inTable);}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00ee83a0 {
    virtual void s0();
};
struct il2c_vc1_s00ee83a0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00ee83a0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6();
    virtual int s7();
};
// @ 0x00ee83a0
void __thiscall SpuEd::SetObject(void* obj)
{
    int t1001, t1006, t1030;
    int v_l72[18];
    int il2c_f1;
    t1001 = (int)obj;
    t1006 = o170;
    if (t1001 != t1006) {
        _ReadWriteBarrier();
        if (t1001 != 0) {
            ((il2c_vc0_s00ee83a0*)t1001)->s0();
        }
        o170 = t1001;
        if (t1006 != 0) {
            ((il2c_vc1_s00ee83a0*)t1006)->s1();
        }
    }
    FindPlanetSlot((unsigned int)((int)((il2c_vc2_s00ee83a0*)o170)->s7()), (int *)((int)&obj), (int *)0);
    do {
        il2c_f1 = 0;
        if ((int)obj != 43792522) {
            if ((int)obj != 982246440) {
                if ((int)obj != 1835049420) {
                    il2c_f1 = 1;
                }
                if (il2c_f1 == 0) {
                    t1030 = 216852549;
                    break;
                }
            }
            if (il2c_f1 == 0) {
                t1030 = (-932237043);
                break;
            }
        }
        if (il2c_f1 == 0) {
            t1030 = (-601885333);
            break;
        }
        t1030 = (int)*(volatile int*)&(obj);
    } while (0);
    ((InitBlock*)&v_l72)->Init();
    (v_l72[0]) = t1030;
    (v_l72[14]) = ((int)this + 16);
    ((void(__cdecl*)(...))&FUN_0064a990)((unsigned int)(((int)&v_l72)));
    ((TwoRef*)&v_l72)->Release2();
}

// @ 0x00ee8460
void __thiscall SpuEd::Select(void* win)
{
    u8 x = (FindPlanetSlot((u32)((XW2*)win)->x07(), 0, 0) != -1);
    void* cur = ((XWin*)(SP::WindowManager()))->w18(1);
    bool b = (win == cur) || ((XWin*)win)->w62((int)cur);
    u8 y = b;
    XWin* wa = (XWin*)((XWin*)win)->w60(0x73272b0, 0);
    if (wa) wa->w31(1, *(int*)&y);
    y = b && x;
    XWin* wb = (XWin*)((XWin*)win)->w60(0x4a1cb6d, 0);
    if (wb) wb->w31(1, *(int*)&y);
    x = b && x;
    XWin* wc = (XWin*)((XWin*)win)->w60(0x7b6b2cd, 0);
    if (wc) wc->w31(1, *(int*)&x);
}

// @ 0x00ee8570
void __thiscall SpuEd::Dtor4()
{
    o000 = (int)g_148ac3c;
    o008 = (int)g_148ac34;
    _ReadWriteBarrier();
    if (o024) ((VI*)o024)->v01();
    if (o020) ((VI*)(o020 + 0xc))->v01();
    if (o00c)
    {
        u32 h = o00c;
        o00c = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)(h), (EA::Messaging::IHandler*)(o010), (unsigned int const*)o014, (unsigned int)((int)o018), (int)o01c);
    }
    o008 = (int)g_13eb394;
    o000 = (int)g_13ec458;
}

// @ 0x00ee85e0
void __thiscall SpuEd::Enable2(u8 on)
{
    char* rec = *(char**)((char*)gpGlobalUI + 0x18);
    if (on)
    {
        if (o00c == 0)
        {
            void* p = (void*)((char*)this + 8);
            o00c = (u32)(XMsgSrv*)(SP::MessageServer());
            o010 = (u32)p;
            o014 = (int)g_15ac738;
            o018 = 1;
            o01c = 0;
            if (o00c && p)
                ((XMsgSrv*)o00c)->m09(p, *(u32*)g_15ac738);
            ((cEditor_s00f355b0*)rec)->F36380();
        }
        char* u = (char*)gpGlobalUI;
        ((XHint*)*(u32*)(u + 0xd4))->ToggleHint(0xa5, 0xa6);
        return;
    }
    ((cEditor_s00f355b0*)rec)->F363c0();
    if (o024)
    {
        ((VI*)o024)->v03(0);
        if (o024) { VI* p = (VI*)o024; o024 = 0; p->v01(); }
    }
    if (o00c)
    {
        u32 h = o00c;
        o00c = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)(h), (EA::Messaging::IHandler*)(o010), (unsigned int const*)o014, (unsigned int)((int)o018), (int)o01c);
    }
}

// @ 0x00ee86c0
u8 __thiscall SpuEd::OnMsg3(u32 msg, void* p)
{
    if (msg == 0x73e7eb7)
    {
        void* old = (void*)o018;
        if (p != old)
        {
            if (p) ((VI*)((char*)p + 0xc))->v00();
            o018 = (u32)p;
            if (old) ((VI*)((char*)old + 0xc))->v01();
        }
        g_univ18 = o018;
        g_launchObj.AddObject(0);
    }
    return 0;
}

// @ 0x00ee8720
u8 __thiscall SpuEd::SetSource(void* src)
{
    void* old = (void*)o00c;
    if (src != old)
    {
        if (src) ((VI*)src)->v00();
        o00c = (u32)src;
        if (old) ((VI*)old)->v01();
    }
    if (o00c)
    {
        void* mem = operator new[](0x3c, "Editor", 0, 0, 0, 0);
        void* obj = mem ? ((XObj3c*)mem)->Init() : 0;
        void* old2 = (void*)o010;
        if (obj != old2)
        {
            if (obj) ((VI*)obj)->v02();
            o010 = (u32)obj;
            if (old2) ((VIN*)old2)->n03();
        }
        void* a = (void*)o00c;
        VI* pb = (VI*)o010;
        typedef void (__thiscall *SetWindowFn)(VI*, int);
        SetWindowFn* slot = reinterpret_cast<SetWindowFn*>(*reinterpret_cast<void***>(pb)) + 4;
        (*slot)(pb, (int)((XWin*)a)->w60(0xd68dd230, 1));
    }
    return 1;
}

// @ 0x00ee87f0
void __thiscall SpuEd::Close()
{
    ((VI*)this)->v08(0);
    if (o010)
    {
        ((VI*)o010)->v05();
        if (o010) { VI* p = (VI*)o010; o010 = 0; ((VIN*)p)->n03(); }
    }
    if (o00c) { VI* q = (VI*)o00c; o00c = 0; q->v01(); }
}

// @ 0x00ee8860
uint8_t C40::Setup(int a)
{
    (void)a;
    mState = -1;

    cSPPalette* pal = new ("Simulator/Scenario/SculptUI", 0, 0, 0, 0) cSPPalette();
    mPalette = pal;

    cSPPaletteUI* palUI = new ("Simulator/Scenario/SculptUI", 0, 0, 0, 0) cSPPaletteUI();
    mPalUI = palUI;

    RolloverItem* ed = new ("Editor", 0, 0, 0, 0) RolloverItem();
    mEditor = ed;
    mEditor->F1c();

    EA::ResourceMan::Key key;
    key.mType = 0xb1b104;
    key.mGroup = 0x406b6a00;
    key.mInstance = 0xdc;
    if (mPalette->Init(key, -1, 0, 0, 0, 0, 0)) {
        cSPPaletteInfo* info = new ("Editor", 0, 0, 0, 0) cSPPaletteInfo();
        if (info) info->AddRef();
        {
            RefCountInt* r = ((Space*)GetSpacePtr())->m10;
            RefCountInt* old = info->m08.mpObject;
            if (r != old) {
                if (r) ++r->mRefCount;
                info->m08.mpObject = r;
                if (old) {
                    int n = *(volatile int*)&old->mRefCount;
                    --n;
                    old->mRefCount = n;
                    if (old->mRefCount == 0) {
                        old->mRefCount = 1;
                        _ReadWriteBarrier();
                        (*(void (__thiscall **)(RefCountInt*, int))(*(void**)old))(old, 1);
                    }
                }
            }
        }
        info->m14 = mEditor.mpObject;
        if (info->m10) {
            RefCount04* p = info->m10;
            info->m10 = 0;
            p->Release();
        }
        info->m18 = 0x268a;
        {
            cSPPalette* pal2 = mPalette.mpObject;
            cSPPaletteUI* palUI2 = mPalUI.mpObject;
            palUI2->Init(pal2,
                         ((IWindow_s00ee_8860*)((cSPUILayoutManager*)SPUIHelpers::GetLayoutManager())->GetWorldMainWindow(0x8d0f4fb)),
                         0, info);
        }
        mPalUI->SetCurrentCategoryIndex(0);
        mPalUI->SetFlag(1);
        info->Release();
    }

    OBJ64* o64 = new (g_allocName_13f6b3c, 0, 0, 0, 0) OBJ64();
    mObj64 = o64;
    {
        OBJ64* p64 = mObj64;
        void* pg = mPalUI->GetSubCategory(3)->GetPageUI(0)->m10;
        if (!p64->F4(pg)) {
            mObj64 = 0;
        }
    }

    OBJ174* o174 = new (g_allocName_13f6b3c, 0, 0, 0, 0) OBJ174();
    mObj174 = o174;
    {
        OBJ174* p174 = mObj174;
        void* pg = mPalUI->GetSubCategory(2)->GetPageUI(0)->m10;
        if (!p174->F4(pg)) {
            mObj174 = 0;
        }
    }

    OBJ28* o28 = new (g_allocName_13f6b3c, 0, 0, 0, 0) OBJ28();
    mObj28 = o28;
    if (!mObj28->F4()) {
        mObj28 = 0;
    }

    OBJ14* o14 = new (g_allocName_13f6b3c, 0, 0, 0, 0) OBJ14();
    mObj14 = o14;
    {
        OBJ14* p14 = mObj14;
        void* pg = mPalUI->GetSubCategory(1)->GetPageUI(0)->m10;
        if (!p14->F5(pg)) {
            mObj14 = 0;
        }
    }
    return 1;
}

extern "C" char g_15ac73c[];   // 0x015ac73c
// @ 0x00ee8cb0
void C40::SetVisible(uint8_t visible)
{
    if (mPalUI) mPalUI->SetVisible(visible);
    if (visible) {
        uint8_t* p = (uint8_t*)this + 8;
        XMsgSrv* h = (XMsgSrv*)(SP::MessageServer());
        mC2c = h;
        mC30 = p;
        mC34 = g_15ac73c;
        mC38 = (void*)1;
        mC3c = 0;
        if (h && p) {
            h->m09(p, *(u32*)g_15ac73c);
        }
    } else {
        if (mC2c) {
            EA::Messaging::Server* s = (EA::Messaging::Server*)mC2c;
            mC2c = 0;
            EA::Messaging::RemoveHandler(s, (EA::Messaging::IHandler*)mC30, (unsigned int const*)((u32)mC34), (unsigned int)((int)mC38), (int)mC3c);
        }
    }
    if (visible) {
        mPalUI->FindCategoryIndex();
    }
    ((SpuEd*)this)->SetMode(mPalUI->FindCategoryIndex(), visible);
}

// @ 0x00ee8d80
void OBJ174::Update()
{
    PlanetRecord* rec = (PlanetRecord*)SP::GetActivePlanetRecord();

    {
        IWindow_s00ee_8860* w = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x72bfdfd, 1));
        if (w) {
            IWindow_s00ee_8860* c = (IWindow_s00ee_8860*)w->AsInterface(0xf00a8a0);
            if (c) {
                typedef int (__thiscall* V30Fn)(void*);
                typedef void (__thiscall* V1cFn)(void*, int, int);
                float f = rec->m10c;
                ((V1cFn)(*(void***)c)[0x1c / 4])(c, (int)((float)((V30Fn)(*(void***)c)[0x30 / 4])(c) * f), 0);
            }
        }
    }

    {
        for (int k = 0; k < 9; ++k) {
            uint32_t id = 0x72c2820 + k;
            IWindow_s00ee_8860* w = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(id, 1));
            if (w) {
                typedef void (__thiscall* V7cFn)(void*, int, bool);
                int idx = FindPlanetSlot(id, 0, 0);
                bool found = (idx != -1);
                IWindow_s00ee_8860* c = (IWindow_s00ee_8860*)w->Vf0(0x73d54a0, 1);
                if (c) ((V7cFn)(*(void***)c)[0x7c / 4])(c, 1, !found);
                IWindow_s00ee_8860* c2 = (IWindow_s00ee_8860*)w->Vf0(0x4a1cb6e, 1);
                if (c2) ((V7cFn)(*(void***)c2)[0x7c / 4])(c2, 1, found);
                if (found) {
                    EA::ResourceMan::Key k = rec->mBc.mBegin[idx];
                    k.mType = 0x2f7d0004;
                    SPUIHelpers::SetWindowImage(c2, &k, -1);
                }
                ((SpuEd*)this)->Select(w);
            }
        }
    }

    void* space = GetSpacePtr();
    if (!mLayout || !space) return;
    u32 e = ((Space*)space)->m160;
    int idx;
    uint8_t flag;
    {
        int tmp = -1;
        flag = 0;
        Fn7910(e, &tmp, &flag);
        idx = tmp;
    }

    for (uint32_t i = 0; i < 0xf; i++) {
        IWindow_s00ee_8860* w = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x16b18090 + i, 1));
        if (w) {
            typedef void (__thiscall* V28Fn)(void*, int, bool);
            bool eq;
            *(volatile bool*)&eq = (i == (uint32_t)idx);
            IWindow_s00ee_8860* q = (IWindow_s00ee_8860*)w->AsInterface(0x8ed27e7a);
            if (q) ((V28Fn)(*(void***)q)[0x28 / 4])(q, 4, eq);
        }
    }

    IWindow_s00ee_8860* last = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x16b1858d, 1));
    if (last) {
        typedef void (__thiscall* V28Fn)(void*, int, bool);
        typedef void (__thiscall* V7cFn)(void*, int, bool);
        int i1 = -1;
        int i2 = i1 - 1;
        for (uint32_t i = 0; i < 0xf; i++) { if (kCategoryIdsB[i] == e) { i1 = i; break; } }
        for (uint32_t i = 0; i < 0xf; i++) { if (kCategoryIdsA[i] == e) { i2 = i; break; } }
        bool diff = (i2 != i1);
        bool on = (flag && diff);
        IWindow_s00ee_8860* q = (IWindow_s00ee_8860*)last->AsInterface(0x8ed27e7a);
        if (q) ((V28Fn)(*(void***)q)[0x28 / 4])(q, 4, on);
        ((V7cFn)(*(void***)last)[0x7c / 4])(last, 2, diff);
    }

    IWindow_s00ee_8860* tw = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x7d61ff2, 1));
    if (tw && tw->V10()) {
        typedef void (__thiscall* V70Fn)(void*, float, float);
        float* hp = ((IWindow_s00ee_8860*)tw->V10())->V38();
        union { struct { float m0, m1, m2, m3; }; double d[2]; } hb;
        hb.m0 = hp[0];
        hb.m2 = hp[2];
        float* tp = tw->V38();
        float c0 = tp[0];
        float c1 = tp[1];
        void** vtbl = *(void***)tw;
        float c2 = tp[2];
        _ReadWriteBarrier();
        ((V70Fn)vtbl[0x70 / 4])(tw, (float)floor((double)(hb.m0 + ((hb.m2 - hb.m0) - (c2 - c0)) * 0.5f)), c1);
    }
}

// @ 0x00ee90e0
OBJ14* OBJ14::ScalarDeletingDtor(unsigned char flags)
{
    *(void**)this = g_148ac5c;
    _ReadWriteBarrier();
    if (mp10) mp10->Release();
    if (mpC) mpC->Release();
    *(void**)this = g_13ec458;
    if (flags & 1) operator delete(this);
    return this;
}

// @ 0x00ee9130
void OBJ14::SetVisible(uint8_t visible)
{
    if (visible) {
        GetTutorialsUI()->ToggleHint(0x8f, 0x90);
        Obj10* p = mp10;
        if (p) p->Fn6bd0();
    }
    Obj10* p10 = mp10;
    if (p10) p10->SetVisible(visible);
}

// @ 0x00ee9180
C40::C40()
: mObj14(0), mObj28(0), mObj64(0), mObj174(0), mPalette(0), mPalUI(0), mEditor(0)
{
    mC2c = 0;
    mC30 = 0;
    mC34 = 0;
    mC38 = 0;
    mC3c = 0;
    if ((gRegFlags & 1) == 0) {
        gRegFlags |= 1;
        ((cRegNode*)sC40RegNodeB)->Construct(0);
        *(void**)sC40RegNodeB = g_148aba8;
        atexit(FUN_013c8a60);
    }
    if (((cRegNode*)sC40RegNodeB)->Flag() == 0)
        ((cRegNode*)sC40RegNodeB)->Fallback();
    if ((gRegFlags & 2) == 0) {
        gRegFlags |= 2;
        ((cRegNode*)sC40RegNodeA)->Construct(0);
        *(void**)sC40RegNodeA = g_148abb8;
        atexit(FUN_013c8a50);
    }
    if (((cRegNode*)sC40RegNodeA)->Flag() == 0)
        ((cRegNode*)sC40RegNodeA)->Fallback();
}

// @ 0x00ee9260
void C40::Update()
{
    switch (mState) {
        case 1:
            {
                OBJ14* p = mObj14.mpObject;
                if (p->mp10) p->mp10->Fn6bd0();
            }
            break;
        case 2:
            mObj174->Update();
            break;
        case 3:
            mObj64->Fn3b0c0();
            break;
    }
    ((IMsgServer*)SP::MessageServer())->Send(0x743b6fa, 0, 0);
}

// @ 0x00ee92b0
void OBJ174::SetVisible(bool visible)
{
    if (mLayout) mLayout->SetVisibility(visible);
    if (visible) {
        uint32_t i = 0;
        do {
            IWindow_s00ee_8860* w = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x16b18090 + i, 1));
            if (w)
                w->V104(this);
            ++i;
        } while (i < 0xf);
        IWindow_s00ee_8860* w = ((IWindow_s00ee_8860*)((cSPUILayout*)mLayout)->FindWindowByID(0x16b1858d, 1));
        if (w)
            w->V104(this);
        Update();
        GetTutorialsUI()->ToggleHint(0x9b, 0x9c);
    }
}

// @ 0x00ee9350
void OBJ28::F7(int a)
{
    struct ObjRef {
        EffectsHandle* mpObject;
        ObjRef(EffectsHandle* p = 0) : mpObject(p) {}
        ~ObjRef() { if (mpObject) mpObject->Release(); }
    };

    (void)a;
    Space* space = (Space*)GetSpacePtr();
    EffectSlot* slot = (EffectSlot*)space->F32790((void*)(size_t)FUN_00efe5b0());
    EffectSlot* cur = (EffectSlot*)space->m1b0;
    bool created = (cur == slot || slot == 0);
    if (!created) {
        cur = slot;
    }
    void* obj = (cur ? *(ObjRef*)&cur->mpObject : ObjRef(0)).mpObject;
    void* owner = cur ? cur->mpOwner : 0;

    if (gSelObject != obj) {
        if (m24.mpObject) {
            m24.mpObject->V0c(0);
            if (m24.mpObject) {
                EffectsHandle* p = m24.mpObject;
                m24.mpObject = 0;
                p->Release();
            }
        }
        gSelObject = obj;
        if (obj) {
            EffectsManager* em = (EffectsManager*)SP::EffectsManager();
            if (m24.mpObject) {
                EffectsHandle* p = m24.mpObject;
                m24.mpObject = 0;
                p->Release();
            }
            em->V2c(*(int*)((uint8_t*)owner + 0x3c), 0, &m24);
            if (m24.mpObject) m24.mpObject->V08(0);
        }
    }

    if (m24.mpObject) {
        uint8_t* t = (uint8_t*)FUN_00b18e00(obj);
        bool hidden = (t[0x6e] == 0);

        EffectPose pose;
        pose.flags = 0;
        pose.refs = 0;
        pose.pos[0] = gVec3X;
        pose.pos[1] = gVec3Y;
        pose.pos[2] = gVec3Z;
        pose.f = 1.0f;
        pose.mat.Assign(g_16c7870);

        float* v = ((float* (__thiscall *)(void*))((*(void***)t)[0x2c / 4]))(t);
        *(Vector3*)pose.pos = *(Vector3*)v;
        pose.flags |= 4;
        ++pose.refs;

        void* qq = ((void* (__thiscall *)(void*))((*(void***)t)[0x30 / 4]))(t);
        Matrix3 tmp;
        Matrix3* r = (Matrix3*)SP::Matrix3FromQuaternion((rw::math::fpu::Matrix33Template<float, 0>*)&tmp, *(const rw::math::fpu::QuaternionTemplate<float, 0>*)qq);
        pose.mat = *r;
        pose.flags |= 2;
        ++pose.refs;

        pose.f = cur->Fn1ff0();
        ++pose.refs;
        m24.mpObject->V14(&pose);

        float f = cur->Fn1b70();
        if (!created) {
            static float k = 0.25f;
            float s = k;
            _ReadWriteBarrier();
            f = s * f;
        }
        m24.mpObject->V44(4, &f, 1);
        m24.mpObject->V30(!hidden);
    }
    space->FnC2E4E0();
}

// @ 0x00ee95a0
void OBJ174::AddEntry(LayoutRecord* e)
{
    void* planet = SP::GetActivePlanet();
    PlanetRecord* rec = (PlanetRecord*)SP::GetActivePlanetRecord();
    int idx = FindPlanetSlot(e->Fn1c(), 0, 0);
    if (idx == -1) return;

    Space* space = (Space*)GetSpacePtr();
    space->F33BF0();

    rec->mBc.erase(rec->mBc.mBegin + idx);
    {
        uint32_t* p = rec->mF8.mBegin + idx;
        uint32_t* q = p + 1;
        if (q < rec->mF8.mEnd) {
            memcpy(p, q, (uint32_t)((uint8_t*)rec->mF8.mEnd - (uint8_t*)q));
        }
        rec->mF8.mEnd--;
        _ReadWriteBarrier();
    }
    {
        float* p = rec->m110.mBegin + idx;
        float* q = p + 1;
        if (q < rec->m110.mEnd) {
            memcpy(p, q, (uint32_t)((uint8_t*)rec->m110.mEnd - (uint8_t*)q));
        }
        rec->m110.mEnd--;
    }
    ((EAThunk*)((EAThunk*)planet)->Fn414c0())->FnC2f80();
    ((EAThunk*)SP::GamePlantManager())->Fn2bbe0();
    space->F34560();
    Update();
}

// @ 0x00ee9690
__declspec(noinline) void OBJ174::SetEntry(LayoutRecord* e, EA::ResourceMan::Key* arg)
{
    void* planet = SP::GetActivePlanet();
    PlanetRecord* rec = (PlanetRecord*)SP::GetActivePlanetRecord();
    int a;
    int idx = FindPlanetSlot(e->Fn1c(), &a, (int*)&e);
    uint32_t& b = (uint32_t&)e;

    Space* space = (Space*)GetSpacePtr();
    space->F33BF0();

    if (idx != -1) {
        rec->mBc.mBegin[idx] = *arg;
    } else {
        rec->mBc.push_back(*arg);
        VecU32& v8 = rec->mF8;
        if (v8.mEnd < v8.mCap) {
            uint32_t* p = v8.mEnd;
            v8.mEnd = p + 1;
            if (p) *p = b;
        } else {
            v8.DoInsertValue(v8.mEnd, b);
        }
        VecF32& v110 = rec->m110;
        float one = 1.0f;
        if (v110.mEnd < v110.mCap) {
            float* q = v110.mEnd;
            v110.mEnd = q + 1;
            if (q) *q = one;
        } else {
            v110.DoInsertValue(v110.mEnd, one);
        }
    }
    ((EAThunk*)((EAThunk*)planet)->Fn414c0())->FnC2f80();
    ((EAThunk*)SP::GamePlantManager())->Fn2bbe0();
    space->F34560();
    Update();
}

// @ 0x00ee97f0
void OBJ174Ifc4::Fn(int* arg)
{
    if (*arg) {
        ((OBJ174*)((uint8_t*)this - 0x10))->SetEntry(m170, (EA::ResourceMan::Key*)arg);
    }
    if (m170) {
        LayoutRecord* e = m170;
        m170 = 0;
        e->Release();
    }
    GetTutorialsUI()->ClearPending();
}

// @ 0x00ee9840
uint8_t MsgHandler::Handle(EA::UTFWin::IWindow* sender, Msg* msg)
{
    struct IObj_9840 {
        virtual void V00() {}
        virtual void V04() {}
        virtual void V08() {}
        virtual void* V0c(uint32_t) { return 0; }
        virtual void V10() {}
        virtual void V14() {}
        virtual void V18() {}
        virtual uint32_t V1c() { return 0; }
        virtual int V20() { return 0; }
        virtual void V24() {}
        virtual void V28() {}
        virtual void V2c() {}
        virtual int V30() { return 0; }
    };
    void* planet = SP::GetActivePlanet();
    void* record = SP::GetActivePlanetRecord();
    void* ctx = SP::GamePlantManager();
    Space_s00ee_9840* space = (Space_s00ee_9840*)GetSpacePtr();
    Msg* m = msg;
    uint32_t type = m->mType;
    volatile uint8_t result = 0;

    switch (type) {
    case 0x1b:
    case 0x1c: {
        void* p = FUN_00ee7850((int*)m->mObj);
        if (p != 0) {
            ((SpuEd*)((uint8_t*)this - 8))->Select(p);
            return result;
        }
        break;
    }
    case 0x7a44749:
        if (m->mId == 0x72bfdfd) {
            if (m->mUnk14 != m->mUnk10) {
                space->F34560();
                result = 1;
                return result;
            }
            space->F32410();
            result = 1;
            return result;
        }
        break;
    case 0x7a4489c:
        if (m->mId == 0x72bfdfd) {
            space->F33BF0();
            result = 1;
            return result;
        }
        break;
    case 0x287259f6: {
        int id = (int)*(uint32_t*)((uint8_t*)m + (type - 0x287259f6 + 0xc));
        switch (id) {
        case 0x73d54a0:
        case 0x4a1cb6d: {
            void* p = FUN_00ee7850((int*)m->mObj);
            ((SpuEd*)((uint8_t*)this - 8))->SetObject(p);
            return result;
        }
        case 0x73272b0: {
            ::RecordEvent2(0x13bed0aa, (unsigned int)(GetRecorderState()));
            void* p = FUN_00ee7850((int*)m->mObj);
            FindPlanetSlot(((IObj_9840*)p)->V1c(), (int*)&msg, (int*)&sender);
            FixedSlotVector vec;
            vec.Ctor(1);
            int n = ((SpeciesMgr*)SP::GetSpeciesManagerInstance())
                        ->GetMatchingPlantProfiles(&vec, 1, ((int (__cdecl *)(uint32_t))FUN_00ee7810)((uint32_t)msg));
            if (n == 1) {
                ((Host*)((uint8_t*)this - 8))->Fn9690(p, (char*)((void**)vec.mBegin)[0] + 0x504);
            }
            vec.Dtor();
            return result;
        }
        case 0x7b6b2cd: {
            IAudioSystem* at = (IAudioSystem*)GetSystemAT();
            uint32_t v = at ? at->GetCounter() : 0;
            ::RecordEvent2(0x956eae88, (unsigned int)(v));
            void* p = FUN_00ee7850((int*)m->mObj);
            ((OBJ174*)((uint8_t*)this - 8))->AddEntry((LayoutRecord*)p);
            return result;
        }
        case 0x16b1858d: {
            EA::UTFWinControls::IWinButton* btn = FUN_005ca960(sender);
            if (btn != 0) {
                ::RecordEvent2(0xe76c9b4f, (unsigned int)(GetRecorderState()));
                uint32_t v = btn->GetButtonState();
                if ((uintptr_t)m & 0x100) *(uint8_t*)&msg = (uint8_t)((v >> 2) & 1);
                else if ((uintptr_t)m & 0x200) *(uint8_t*)&msg = (uint8_t)((v >> 2) & 1);
                else *(uint8_t*)&msg = (uint8_t)((v >> 2) & 1);
                union { void (__thiscall XCat::*f1)(u8); void (__thiscall XCat::*f2)(uint32_t); } fn;
                fn.f1 = &XCat::Refresh;
                (((XCat*)((uint8_t*)this - 8))->*fn.f2)((uint32_t)msg);
            }
            break;
        }
        default:
            break;
        }
        {
            IAudioSystem* at = (IAudioSystem*)GetSystemAT();
            uint32_t v = at ? at->GetCounter() : 0;
            ::RecordEvent2(0xe76c9b4f, (unsigned int)(v));
            ((SpuEd*)((uint8_t*)this - 8))->UpdateCategory(m->mId);
            return result;
        }
    }
    case 0xef00a884:
        if (m->mId != 0x72bfdfd) break;
        if (m->mObj != 0) {
            void* q = ((IObj_9840*)m->mObj)->V0c(0xf00a8a0);
            if (q != 0) {
                *(float*)&msg = (float)((IObj_9840*)q)->V20();
                int n2 = ((IObj_9840*)q)->V30();
                float f = *(float*)&msg / (float)n2;
                *(volatile float*)&msg = f;
                if ((uintptr_t)planet & 0x100) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x200) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x400) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x800) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x1000) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x2000) *(float*)((uint8_t*)record + 0x10c) = f;
                else if ((uintptr_t)planet & 0x4000) *(float*)((uint8_t*)record + 0x10c) = f;
                else *(float*)((uint8_t*)record + 0x10c) = f;
                SetGlobalProperty(0xf04ff0cd, *(volatile float*)&msg);
                if (((uint8_t (__thiscall *)(void*))FUN_00c70c00)(planet)) {
                    void* x = ((EAThunk*)planet)->Fn414c0();
                    ((EAThunk*)x)->FnC2f80();
                    ((EAThunk*)ctx)->Fn2bbe0();
                }
            }
        }
        result = 1;
        return result;
    default:
        break;
    }
    return result;
}

struct EntryObject_00ee9be0 {
    virtual void Slot0() = 0;
};
struct EntryCount_00ee9be0 {
    int mnRefCount;   // +0x08
    EntryCount_00ee9be0() : mnRefCount(0) {}
    virtual void Slot0() = 0;
};
extern "C" const ColorRGB_s00ee_9840 g_15ac834;   // 0x015ac834
struct Target_00ee9be0 {
    virtual int AddRef();
    virtual int Release();
};
struct Ref_00ee9be0 {
    Target_00ee9be0* mpObject;
    Ref_00ee9be0(Target_00ee9be0* p = 0) : mpObject(p)
    {
        if (p)
            p->AddRef();
    }
    ~Ref_00ee9be0()
    {
        if (mpObject)
            mpObject->Release();
    }
};
struct Entry_00ee9be0 : EntryObject_00ee9be0, EntryCount_00ee9be0 {
    Ref_00ee9be0 mc;   // +0x0c
    Ref_00ee9be0 m10;   // +0x10
    Ref_00ee9be0 m14;   // +0x14
    Ref_00ee9be0 m18;   // +0x18
    Ref_00ee9be0 m1c;   // +0x1c
    Ref_00ee9be0 m20;   // +0x20
    Ref_00ee9be0 m24;   // +0x24
    Ref_00ee9be0 m28;   // +0x28
    bool mbPressed;   // +0x2c
    float mPosition;   // +0x30
    ColorRGB_s00ee_9840 mColor;   // +0x34
    bool m40;   // +0x40
    bool m41;   // +0x41
    float mGrab[2];   // +0x44
    float mAnchorX;   // +0x4c
    bool mbDragging;   // +0x50
    Entry_00ee9be0();
    virtual void Slot0() = 0;
};

// @ 0x00ee9be0
__declspec(noinline) Entry_00ee9be0::Entry_00ee9be0()
    : mbPressed(false),
      mPosition(0.0f),
      mColor(g_15ac834),
      m40(false),
      m41(false),
      mAnchorX(0.0f),
      mbDragging(false)
{
}

// @ 0x00ee9c70
void Entry::Dtor()
{
    *(void* volatile*)this = (void*)g_148acb8;
    *(void* volatile*)((uint8_t*)this + 4) = (void*)g_148aca8;
    IRefObj* pts = *(IRefObj* volatile*)&this->mPoints;
    if (pts != 0)  pts->Release();
    if (this->mLayout != 0)  this->mLayout->Release();
    if (this->mWinHandle != 0) this->mWinHandle->Release();
    if (this->mWinSlider != 0) this->mWinSlider->Release();
    if (this->mWinB != 0)      this->mWinB->Release();
    if (this->mWinA != 0)      this->mWinA->Release();
    if (this->mWin0 != 0)      this->mWin0->Release();
    if (this->mOwner != 0)     this->mOwner->Release();
    *(void* volatile*)this = (void*)vtbl_cEditorResource;
    *(void* volatile*)((uint8_t*)this + 4) = (void*)g_13ec458;
}

// @ 0x00ee9d00
void Entry::SetVisible(uint8_t visible)
{
    if (this->mLayout == 0) return;
    EA::UTFWin::IWindow* w0 = this->mWin0;
    if (w0 != 0) {
        if (visible) w0->AddProc(AsWinProc());
        else         w0->RemoveProc(AsWinProc());
    }
    EA::UTFWin::IWindow* wa = this->mWinA;
    if (wa != 0) {
        if (visible) {
            wa->AddProc(AsWinProc());
            this->mWinA->AddProc(this->mPoints ? this->mPoints->AsWinProc() : 0);
        } else {
            wa->RemoveProc(AsWinProc());
            this->mWinA->RemoveProc(this->mPoints ? this->mPoints->AsWinProc() : 0);
        }
    }
    EA::UTFWin::IWindow* wb = this->mWinB;
    if (wb != 0) {
        if (visible) wb->AddProc(this->mPoints ? this->mPoints->AsWinProc() : 0);
        else         wb->RemoveProc(this->mPoints ? this->mPoints->AsWinProc() : 0);
    }
}

// @ 0x00ee9de0
void Entry::Update(void* a)
{
    (void)a;
    IRefObj* pts = this->mPoints;
    if (pts != 0) {
        EA::UTFWin::IWindow* win0 = this->mWin0;
        if (win0 != 0) {
            int n = (int)((uint8_t*)pts->mEnd - (uint8_t*)pts->mBegin) & ~3;
            win0->SetFlag(1, n > 4);
        }
    }
    EA::UTFWin::IWindow* slider = this->mWinSlider;
    if (slider != 0) {
        slider->SetShadeColor(this->mDragging ? 0x99ffffffu : 0xffffffffu);
    }
    EA::UTFWin::IWindow* handle = this->mWinHandle;
    if (handle != 0) {
        handle->SetFlag(1, this->mDragging == 0);
    }
}

// @ 0x00ee9e50
void Entry::Shutdown()
{
    vcallA<Entry, 0x28>(this, 0);
    if (this->mOwner != 0) {
        EA::UTFWin::IWindow* p = this->mOwner;
        this->mOwner = 0;
        p->Release();
    }
    if (this->mLayout != 0) this->mLayout->Shutdown(true);
}

// @ 0x00ee9e90
__declspec(noinline) void Entry::SetRect(int a, RectF* pRect, uint8_t flag)
{
    (void)a;
    this->mGrabX = 0.0f;
    this->mGrabY = 0.0f;
    if (flag) {
        this->mGrabX = pRect->mX;
        this->mGrabY = pRect->mY;
    }
    if (this->mWinB != 0) this->mWinB->SetCursor(0x747d67c);
    if (this->mWinA != 0) this->mWinA->SetCursor(0x747d67c);
    if (this->mWinSlider != 0) {
        if (this->mWinSlider->GetParent() != 0) {
            EA::UTFWin::IWindow* parent = this->mWinSlider->GetParent();
            parent->ChildToFront(this->mWinSlider);
        }
    }
}

// helpers for Entry::TrackPoint (slice s00ee9840)
struct Vec4_s00ee_9840 { float x, y, z, w; };
struct Vec2f_s00ee_9840 { float x, y; };
struct PtrVec_s00ee_9840 {
    void** mpBegin;
    void** mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct Box4_s00ee_9840 {
    float x, y, z, w;
    Box4_s00ee_9840(const EA::RectT<float>& b) : x(b.mLeft), y(b.mTop), z(b.mRight), w(b.mBottom) {}
};
static inline int RectContains_s00ee_9840(const Vec4_s00ee_9840& r, float x, float y)
{
    if (!(x >= r.x && y >= r.y && x < r.z && y < r.w))
        return 0;
    return 1;
}
void   FUN_00804ed0(float* x, float* y);                                        // 0x804ed0
static inline float SliderHeight_s00ee_9840(Entry* e)
{
    const EA::RectT<float>& b = e->mWinSlider->GetPhysicalArea();
    return b.mBottom - b.mTop;
}

// @ 0x00ee9f10
__declspec(noinline) void Entry::TrackPoint(void* pWin, RectF* pPoint)
{
    (void)pWin;
    if (this->mOwner == 0) return;

    Box4_s00ee_9840 ownerBox(this->mOwner->GetPhysicalArea());
    float& fTop = ownerBox.y;
    float& fBottom = ownerBox.w;
    Vec2f_s00ee_9840 pt;
    float fLeft = this->mWinSlider->GetPhysicalArea().mLeft;
    float fTop2 = this->mWinSlider->GetPhysicalArea().mTop;

    float y = pPoint->mY - this->mGrabY + fTop2;
    if (0.0f > y)
        y = 0.0f;
    else if (y > (fBottom - fTop) - SliderHeight_s00ee_9840(this))
        y = (fBottom - fTop) - SliderHeight_s00ee_9840(this);

    Vec4_s00ee_9840 r;
    ComputeWindowScreenRect((WindowAreaVec4 *)&r, (UIWindowInterface *)this->mOwner);
    r.x = r.x - 10.0f;
    r.y = r.y - 30.0f;
    r.z = r.z + 10.0f;
    r.w = r.w + 30.0f;
    FUN_00804ed0(&pt.x, &pt.y);

    bool outside = false;
    const PtrVec_s00ee_9840& points = *(const PtrVec_s00ee_9840*)&((IRefObj*)this->mPoints)->mBegin;
    if (points.size() > 1) {
        const char inside = (char)RectContains_s00ee_9840(r, pt.x, pt.y);
        outside = !inside;
    }
    if (outside != this->mDragging) {
        IAudioSystem* at = (IAudioSystem*)GetSystemAT();
        uint32_t v = at ? at->GetCounter() : 0;
        ::RecordEvent2(0x9a810c9c, (unsigned int)(v));
        this->mDragging = outside;
    }
    if (this->mDragging) {
        float x = pPoint->mX - this->mGrabX + fLeft;
        float yy = pPoint->mY - this->mGrabY + fTop2;
        this->mWinSlider->SetPhysicalPosition(x, yy);
    } else {
        this->mWinSlider->SetPhysicalPosition(this->mAnchorX, y);
    }
    float newPos = y / ((fBottom - fTop) - SliderHeight_s00ee_9840(this));
    if (newPos != this->mPos) {
        this->mPos = newPos;
        SetGlobalProperty(0x272d708, pPoint->mY);
    }
}

// @ 0x00eea190
void Entry::SetColor(ColorRGB_s00ee_9840 color)
{
    ColorRGB_s00ee_9840* mc = &this->mColor;
    if (color.r != mc->r || color.g != mc->g || color.b != mc->b) {
        *mc = color;
        IMsgServer_s00ee_9840* ms = (IMsgServer_s00ee_9840*)(void*)(SP::MessageServer());
        ms->Send(0xd69290d7, 0, 0);
    }
    TutorialsUI_s00ee_9840* ui = *(TutorialsUI_s00ee_9840**)(*(int*)&g_16c7aa4 + 0xd4);
    ui->ToggleHint(0x96, 0x97);
    cSPUILayout* lay = this->mLayout;
    uint32_t c = ColorRGBToU32(&this->mColor.r);
    EA::UTFWin::IWindow* w = lay->FindWindowByID(0x7e099a4, 1);
    if (w != 0) w->SetShadeColor(c);
}

// @ 0x00eea260
__declspec(noinline) void Entry::NotifyChanged()
{
    if (this->mWinA == 0) return;
    void* p = operator new[](0x40, (const char*)&g_allocName_13f6b3c, 0, 0, 0, 0);
    if (p == 0) return;
    void* msg = p;
    *(int*)((uint8_t*)msg + 0x30) = 0;
    *(void**)msg = (void*)vtbl_UI_BehaviorMessage;
    _InterlockedExchange((volatile long*)((uint8_t*)msg + 4), 0);
    *(void* volatile*)msg = (void*)vtbl_SlotMessage;
    *(int* volatile*)((uint8_t*)msg + 0x38) = 0;
    _ReadWriteBarrier();
    vcallv_vol<Obj, 4>((Obj*)msg);
    *(int*)((uint8_t*)msg + 0x30) = 0x7e19b84;
    ((RefMsg*)msg)->SetIRefCount(0, this->mWinA);
    IMsgServer_s00ee_9840* ms = (IMsgServer_s00ee_9840*)(void*)(SP::MessageServer());
    ms->Send((uint32_t)*(int*)((uint8_t*)msg + 0x30), msg, 0);
    vcallv_vol<Obj, 8>((Obj*)msg);
}

// @ 0x00eea2f0
__declspec(noinline) void Entry::OnClick(int a, int b)
{
    (void)a; (void)b;
    if (this->mWinB != 0) this->mWinB->SetCursor(0x747d67b);
    if (this->mWinA != 0) this->mWinA->SetCursor(0x747d67b);
    if (this->mDragging != 0) {
        this->mPressed = 1;
    } else {
        NotifyChanged();
        if (this->mWinA != 0) {
            EA::UTFWinControls::IWinButton* button = object_cast<EA::UTFWinControls::IWinButton>(this->mWinA);
            if (button != 0) button->SetButtonStateFlag(4, true);
        }
    }
    IAudioSystem* at = (IAudioSystem*)GetSystemAT();
    uint32_t v = at ? at->GetCounter() : 0;
    IAudioSystem* at2 = (IAudioSystem*)GetSystemAT();
    if (at2 != 0) {
        at2->F38(0x3475365);
        at2->F40(0x3475381, 0xe76c9b4f);
        at2->F40(0x3475385, v);
        at2->F58();
    }
}

// @ 0x00eea3c0
uint8_t Entry::Init(EA::UTFWin::IWindow* pOwner, float pos, float r, float g, float b, IRefObj* pPoints)
{
    {
        EA::UTFWin::IWindow* old = this->mOwner;
        if (pOwner != old) {
            if (pOwner != 0) pOwner->AddRef();
            this->mOwner = pOwner;
            if (old != 0) old->Release();
        }
    }
    {
        IRefObj* old = this->mPoints;
        if (pPoints != old) {
            if (pPoints != 0) pPoints->AddRef();
            this->mPoints = pPoints;
            if (old != 0) old->Release();
        }
    }
    *(uint32_t*)&this->mColor.r = *(uint32_t*)&r;
    *(uint32_t*)&this->mColor.g = *(uint32_t*)&g;
    this->mPressed = 0;
    this->mPos = pos;
    *(uint32_t*)&this->mColor.b = *(uint32_t*)&b;

    if (this->mOwner != 0) {
        extern const EA::ResourceMan::Key g_15ac864;
        void* p = operator new[](0x18, g_allocName_13f6b3c, 0, 0, 0, 0);
        cSPUILayout* lay = p ? new (p) cSPUILayout() : 0;
        {
            cSPUILayout* old = this->mLayout;
            if (lay != old) {
                if (lay != 0) lay->AddRef();
                this->mLayout = lay;
                if (old != 0) old->Release();
            }
        }
        if (!this->mLayout->Init(g_15ac864, false, 0x5b598fa)) {
            this->mLayout->Shutdown(true);
            if (this->mLayout != 0) {
                cSPUILayout* q = this->mLayout;
                this->mLayout = 0;
                q->Release();
            }
            return 0;
        }
        this->mLayout->SetParentWin((EA::UTFWin::IWindow*)this->mOwner, 1, 0x5b598fa);

        {
            EA::UTFWin::IWindow* t = this->mLayout->FindWindowByID(0x568ed1c3, 1);
            EA::UTFWin::IWindow* old = this->mWinSlider;
            if (t != old) {
                if (t != 0) t->AddRef();
                this->mWinSlider = t;
                if (old != 0) old->Release();
            }
        }
        {
            EA::UTFWin::IWindow* t = this->mLayout->FindWindowByID(0xf68ed165, 1);
            EA::UTFWin::IWindow* old = this->mWin0;
            if (t != old) {
                if (t != 0) t->AddRef();
                this->mWin0 = t;
                if (old != 0) old->Release();
            }
        }
        {
            EA::UTFWin::IWindow* t = this->mLayout->FindWindowByID(0x7e099a3, 1);
            EA::UTFWin::IWindow* old = this->mWinA;
            if (t != old) {
                if (t != 0) t->AddRef();
                this->mWinA = t;
                if (old != 0) old->Release();
            }
        }
        {
            EA::UTFWin::IWindow* t = this->mLayout->FindWindowByID(0xf68ed164, 1);
            EA::UTFWin::IWindow* old = this->mWinB;
            if (t != old) {
                if (t != 0) t->AddRef();
                this->mWinB = t;
                if (old != 0) old->Release();
            }
        }
        {
            EA::UTFWin::IWindow* t = this->mLayout->FindWindowByID(0x7e1e057, 1);
            EA::UTFWin::IWindow* old = this->mWinHandle;
            if (t != old) {
                if (t != 0) t->AddRef();
                this->mWinHandle = t;
                if (old != 0) old->Release();
            }
        }

        if (this->mWinB != 0) this->mWinB->SetCursor(0x747d67b);
        if (this->mWinA != 0) this->mWinA->SetCursor(0x747d67b);

        cSPUILayout* lay2 = this->mLayout;
        uint32_t c = ColorRGBToU32(&this->mColor.r);
        EA::UTFWin::IWindow* w = lay2->FindWindowByID(0x7e099a4, 1);
        if (w != 0) w->SetShadeColor(c);
    }

    EA::UTFWin::IWindow* owner = this->mOwner;
    if (owner != 0) {
        EA::UTFWin::IWindow* slider = this->mWinSlider;
        if (slider != 0) {
            const EA::RectT<float>& sb = slider->GetPhysicalArea();
            float hSlider = sb.mBottom - sb.mTop;
            const EA::RectT<float>& ob = owner->GetPhysicalArea();
            float hOwner = ob.mBottom - ob.mTop;
            EA::UTFWin::IWindow* __restrict s2 = slider;
            slider->SetPhysicalPosition(s2->GetPhysicalArea().mLeft, (hOwner - hSlider) * this->mPos);
            this->mAnchorX = this->mWinSlider->GetPhysicalArea().mLeft;
        }
    }
    NotifyChanged();
    return 1;
}

// @ 0x00eea6d0
uint8_t Entry::DoMessage(uint32_t msgId, Msg* msg)
{
    (void)msgId;
    if (msg->mType == 0x287259f6) {
        uint32_t id = msg->mId;
        if (id != 0xf68ed165) {
            if (id == 0x7e099a3)
                NotifyChanged();
            return 0;
        }
        void** v = &this->mPoints->mBegin;
        if ((int)((uint8_t*)v[1] - (uint8_t*)v[0] & ~3) > 4) {
            IAudioSystem* at = (IAudioSystem*)GetSystemAT();
            uint32_t c = at ? at->GetCounter() : 0;
            ::RecordEvent2(0xe76c9b4f, (unsigned int)(c));
            IMsgServer_s00ee_9840* ms = (IMsgServer_s00ee_9840*)(void*)(SP::MessageServer());
            ms->Send(0x7e1ea71, 0, 0);
            this->mPressed = 1;
        }
        return 1;
    }
    return 0;
}

// @ 0x00eea760
int Entry_PosGreater(Entry* a, Entry* b)
{
    return b->mPos > a->mPos;
}

// @ 0x00eea780
void* RefCountPart::QueryInterface(uint32_t id)
{
    if (id != 0x968dcff4) {
        if (id == 0xee3f516e || id == 0x2f009dd0)
            return ((uint8_t*)this - 4) != 0 ? (void*)this : 0;
        return 0;
    }
    return (uint8_t*)this - 4;
}

// @ 0x00eea7c0
void View::ShowChildren(uint8_t visible)
{
    if (this->mLayout != 0) {
        EA::UTFWin::IWindow* w = this->mLayout->FindWindowByID(0xf68ddb49, 1);
        if (w != 0) {
            if ((uintptr_t)this & 0x100) {
                EA::UTFWin::IWinProc* p = AsWinProc();
                if (visible) w->AddProc(p);
                else         w->RemoveProc(p);
            } else if ((uintptr_t)this & 0x200) {
                EA::UTFWin::IWinProc* p = AsWinProc();
                if (visible) w->AddProc(p);
                else         w->RemoveProc(p);
            } else {
                EA::UTFWin::IWinProc* p = AsWinProc();
                if (visible) w->AddProc(p);
                else         w->RemoveProc(p);
            }
        }
        EA::UTFWin::IWindow* wb = this->mWinB;
        if (wb != 0) {
            EA::UTFWin::IWinProc* p = AsWinProc();
            if (visible) wb->AddProc(p);
            else         wb->RemoveProc(p);
        }
        EA::UTFWin::IWindow* av = this->mAssetView;
        if (av != 0) {
            EA::UTFWin::IWinProc* p = AsWinProc();
            if (visible) av->AddProc(p);
            else         av->RemoveProc(p);
        }
    }
    Entry** it = this->mEntriesBegin;
    while (it != this->mEntriesEnd) {
        Entry* e = *it;
        vcallA<Entry, 0x28>(e, visible);
        ++it;
    }
}

// @ 0x00eea860
__declspec(noinline) void View::OnAssetChanged(void* pChanged)
{
    Entry** it = this->mEntriesBegin;
    if (it != this->mEntriesEnd) {
        do {
            IWinObj* v = (IWinObj*)(*it)->mWinA;
            if (v != 0 && (void*)v != pChanged) {
                typedef void* (__thiscall* AsInterfaceFunction)(IWinObj*, uint32_t);
                void** vtable = *(void***)v;
                _ReadWriteBarrier();
                IWinObj* q = (IWinObj*)((AsInterfaceFunction)vtable[3])(v, 0x8ed27e7a);
                if (q != 0) {
                    q->Cmd(4, 0);
                }
            }
            ++it;
        } while (it != this->mEntriesEnd);
    }
}

// @ 0x00eea8b0
__declspec(noinline) Entry* View::FindByWinID(void* id)
{
    Entry** it = this->mEntriesBegin;
    Entry** end = this->mEntriesEnd;
    while (it != end) {
        Entry* e = *it;
        if (e->mWinB == id) return e;
        if (e->mWinA == id) return e;
        ++it;
    }
    return 0;
}

// @ 0x00eea8e0
uint8_t View::HasWin(void* id)
{
    Entry** it = this->mEntriesBegin;
    Entry** end = this->mEntriesEnd;
    while (it != end) {
        if ((*it)->mWinA == id) return 1;
        ++it;
    }
    return 0;
}

// @ 0x00eea910
void View::SetEntryColor(void* id, float r, float g, float b)
{
    Entry** it = this->mEntriesBegin;
    Entry** end = this->mEntriesEnd;
    while (it != end) {
        Entry* e = *it;
        if (e->mWinA == id) {
            e->SetColor(ColorRGB_s00ee_9840(r, g, b));
            return;
        }
        ++it;
    }
}

// @ 0x00eea960
void View::Dtor()
{
    void** v = (void**)this;
    v[0] = (void*)g_148ad1c;
    v[1] = (void*)g_148ad00;
    v[2] = (void*)g_148acf0;
    _ReadWriteBarrier();
    if (this->mLayout2 != 0) {
        ((IRefObj_s00ee_d3f0*)this->mLayout2)->Release();
    }
    ((cStarRecordVector_s00ae_6970*)&this->mEntriesBegin)->Destroy();
    if (this->mMsgServer != 0) {
        void* h = this->mMsgServer;
        this->mMsgServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)this->mMsgTarget, (unsigned int const*)((u32)(uintptr_t)this->mMsgIds), (unsigned int)((int)this->mMsgCount), (int)this->mMsgUser);
    }
    if (this->mLayout != 0)             vcallv<cSPUILayout, 8>(this->mLayout);
    if (this->mWinBakingIndicator != 0) this->mWinBakingIndicator->Release();
    if (this->mWinRenderWindow != 0)    this->mWinRenderWindow->Release();
    if (this->mWinB != 0)               this->mWinB->Release();
    if (this->mAssetView != 0)          this->mAssetView->Release();
    if (this->mWinParent != 0)          this->mWinParent->Release();
    this->mpVtbl2 = (void*)g_13ec458;
    this->mpVtbl1 = (void*)vtbl_cEditorResource;
    this->mpVtbl0 = (void**)g_13eb394;
}

// @ 0x00eeaa40
uint8_t View::DoMessage(uint32_t msgId, void* msg)
{
    switch (msgId) {
    case 0x7e19b84: {
        void* p = *(void**)((uint8_t*)msg + 8);
        if (p != 0) {
            OnAssetChanged(p);
        }
        break;
    }
    case 0xd69290d7:
    case 0xd69290d8:
        {
            EA::UTFWin::IWindow* w = this->mWinB;
            if (w != 0) {
                w->Invalidate();
            }
        }
        break;
    }
    return 0;
}

float g_15ac870[3] = { 1.0f, 1.0f, 1.0f };   // 0x015ac870  default entry color

extern "C" unsigned char g_015ac870[];
extern "C" unsigned char g_015ac874[];
extern "C" unsigned char g_015ac878[];
// @ 0x00eeaa90
void View::GetEntryColor(float* pOut, void* id)
{
    char* __restrict rp_self = (char*)this;
    char* __restrict rp_a4 = (char*)pOut;
    int t1001 = *(int*)(rp_self + 60);
    int t1002 = *(int*)(rp_self + 64);
    if (t1001 != t1002) {
        do {
            int t1005 = *(int*)t1001;
            if (*(int*)((char*)t1005 + 20) == (int)id) {
                *(float*)rp_a4 = (float)(*(float*)((char*)t1005 + 52));
                *(float*)(rp_a4 + 4) = (float)(*(float*)((char*)t1005 + 56));
                *(float*)(rp_a4 + 8) = (float)(*(float*)((char*)t1005 + 60));
                return;
            }
            t1001 = t1001 + 4;
        } while (t1001 != t1002);
    }
    *(float*)rp_a4 = (float)(float)(*(float*)g_015ac870);
    *(float*)(rp_a4 + 4) = (float)(float)(*(float*)g_015ac874);
    *(float*)(rp_a4 + 8) = (float)(float)(*(float*)g_015ac878);
}

// @ 0x00eeab00
View::View()
{
    View* p = this;
    __m128 zero = _mm_setzero_ps();
    p->mpVtbl1 = (void*)g_14426a0;   // base cSPScenarioModeSporepediaLargeAssetView
    p->mpVtbl2 = (void*)g_13ec458;   // RefCountVTemplate<int>
    _ReadWriteBarrier();
    p->mUnk0c = 0;
    p->mpVtbl0 = (void**)g_148ad1c;
    p->mpVtbl1 = (void*)g_148ad00;
    p->mpVtbl2 = (void*)g_148acf0;
    p->mWinParent = 0;
    p->mAssetView = 0;
    p->mWinB = 0;
    p->mWinRenderWindow = 0;
    p->mWinBakingIndicator = 0;
    p->mLayout = 0;
    p->mMsgServer = 0;
    p->mMsgTarget = 0;
    p->mMsgIds = 0;
    p->mMsgCount = 0;
    p->mMsgUser = 0;
    p->mEntriesBegin = 0;
    p->mEntriesEnd = 0;
    p->mEntriesCap = 0;
    p->mLayout2 = 0;
    _mm_store_ss(&p->mUnk54, zero);
    _mm_store_ss(&p->mUnk58, zero);
}

// @ 0x00eeab90
__declspec(noinline) void View::SampleColor(float* pOut, float x)
{
    if ((size_t)(this->mEntriesEnd - this->mEntriesBegin) > 0) {
        int i = 0;
        bool found = false;
        Entry** begin = 0;
        if ((int)(*(Entry** volatile*)&this->mEntriesEnd - this->mEntriesBegin) > 0) {
            _ReadWriteBarrier();
            begin = this->mEntriesBegin;
            Entry** p = begin;
            do {
                if ((*p)->mPos > x) {
                    found = true;
                    break;
                }
                if (i & 0x1000)
                    ++i;
                else if (i & 0x2000)
                    ++i;
                else if (i & 0x4000)
                    ++i;
                else if (i & 0x8000)
                    ++i;
                else if (i & 0x10000)
                    ++i;
                else if (i & 0x20000)
                    ++i;
                else if (i & 0x40000)
                    ++i;
                else if (i & 0x80000)
                    ++i;
                else if (i & 0x100000)
                    ++i;
                else
                    ++i;
                if (((int)p) & 0x10000)
                    ++p;
                else if (((int)p) & 0x20000)
                    ++p;
                else if (((int)p) & 0x40000)
                    ++p;
                else
                    ++p;
            } while (i < (int)(this->mEntriesEnd - begin));
        }
        if (!found) {
            struct H {
                static __forceinline const ColorRGB_s00ee_9840& Pick(Entry** b, int nb) {
                    return b[(nb >> 2) - 1]->mColor;
                }
            };
            int nb = (int)(*(Entry** volatile*)&this->mEntriesEnd) - (int)this->mEntriesBegin;
            Entry** b;
            if (i & 0x10)
                b = *(Entry** volatile*)&this->mEntriesBegin;
            else if (i & 0x20)
                b = *(Entry** volatile*)&this->mEntriesBegin;
            else
                b = *(Entry** volatile*)&this->mEntriesBegin;
            const ColorRGB_s00ee_9840& c = H::Pick(b, nb);
            float* out = *(float* volatile*)&pOut;
            if (((int)out) & 0x10) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x20) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x40) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x80) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x100) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x200) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            }
            return;
        }
        if (i == 0) {
            const ColorRGB_s00ee_9840& c = begin[0]->mColor;
            float* out = *(float* volatile*)&pOut;
            if (((int)out) & 0x10) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x20) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x40) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x80) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x100) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else if (((int)out) & 0x200) {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            } else {
                out[0] = c.r; out[1] = c.g; out[2] = c.b;
            }
            return;
        }
        Entry** base = (i & 0x40) ? begin : this->mEntriesBegin;
        Entry** cur;
        if (i & 0x100)
            cur = base + i;
        else if (i & 0x200)
            cur = base + i;
        else
            cur = base + i;
        Entry* lo = cur[-1];
        Entry* hi = cur[0];
        _ReadWriteBarrier();
        float loPos = lo->mPos;
        float loR = lo->mColor.r;
        float loG = lo->mColor.g;
        float hiR = hi->mColor.r;
        float hiG = hi->mColor.g;
        float hiB = hi->mColor.b;
        float num;
        if (((int)lo) & 0x400)
            num = x - loPos;
        else if (((int)lo) & 0x800)
            num = x - loPos;
        else if (((int)lo) & 0x1000)
            num = x - loPos;
        else if (((int)lo) & 0x2000)
            num = x - loPos;
        else if (((int)lo) & 0x4000)
            num = x - loPos;
        else if (((int)lo) & 0x8000)
            num = x - loPos;
        else
            num = x - loPos;
        float t = num / (hi->mPos - loPos);
        float loB = lo->mColor.b;
        float dr = (hiR - loR) * t;
        float dg = (hiG - loG) * t;
        float db = (hiB - loB) * t;
        pOut[0] = dr + loR;
        pOut[1] = dg + loG;
        pOut[2] = db + loB;
        return;
    }
    extern float g_016c78a8[3];
    float* out = *(float* volatile*)&pOut;
    float r = g_016c78a8[0];
    _ReadWriteBarrier();
    out[0] = r;
    float g = g_016c78a8[1];
    _ReadWriteBarrier();
    out[1] = g;
    float b = g_016c78a8[2];
    _ReadWriteBarrier();
    out[2] = b;
}

struct Point_s00eeacc0 { float x, y; Point_s00eeacc0() {} Point_s00eeacc0(float px, float py) : x(px), y(py) {} };
struct BakeTarget_s00eeacc0 { virtual void v0(); virtual void SetColor(uint32_t c); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void FillQuad(const Point_s00eeacc0& a, const Point_s00eeacc0& b, const Point_s00eeacc0& c, const Point_s00eeacc0& d); };
static inline void Offset(EA::RectT<float>& r, float dx, float dy) { r.mLeft += dx; r.mTop += dy; r.mRight += dx; r.mBottom += dy; }

// SampleColor returns the colour it wrote (retail passes its eax on); the definition above is still declared void.
typedef float* (View::*SampleColorFn_s00eeacc0)(float* pOut, float x);

// @ 0x00eeacc0
__declspec(noinline) void View::Bake(void* pTarget)
{
    if (EA::UTFWin::IWindow* const window = this->mWinB) {
        const EA::RectT<float>& a = window->GetPhysicalArea();
        EA::RectT<float> r;
        r.mLeft = a.mLeft;
        r.mTop = a.mTop;
        r.mRight = a.mRight;
        r.mBottom = a.mBottom;
        const int count = (int)(r.mBottom - r.mTop);
        Offset(r, -r.mLeft, -r.mTop);
        for (int i = 0; i < count; ++i) {
            float color[3];
            SampleColor(color, (float)i / (float)(count - 1));
            ((BakeTarget_s00eeacc0*)pTarget)->SetColor(ColorRGBToU32(color));
            const float top = (float)i + r.mTop;
            const float bottom = top + 1.0f;
            ((BakeTarget_s00eeacc0*)pTarget)->FillQuad(Point_s00eeacc0(r.mLeft, top), Point_s00eeacc0(r.mRight, top), Point_s00eeacc0(r.mRight, bottom), Point_s00eeacc0(r.mLeft, bottom));
        }
    }
    {
        float color[3];
        EA::UTFWin::IWindow* const window = this->mWinRenderWindow;
        const uint32_t c = ColorRGBToU32((this->*(SampleColorFn_s00eeacc0)&View::SampleColor)(color, 0.0f));
        if (window != 0) window->SetShadeColor(c);
    }
    {
        float color[3];
        EA::UTFWin::IWindow* const window = this->mWinBakingIndicator;
        const uint32_t c = ColorRGBToU32((this->*(SampleColorFn_s00eeacc0)&View::SampleColor)(color, 1.0f));
        if (window != 0) window->SetShadeColor(c);
    }
}

// @ 0x00eeae70
void View::ShutdownView()
{
    vcallA<View, 0x1c>(this, 0u);
    Entry** it = this->mEntriesBegin;
    if (it != this->mEntriesEnd) {
        do {
            vcallv<Entry, 0x20>(*it);
            ++it;
        } while (it != this->mEntriesEnd);
    }
    cStarRecordVector_s00ae_6970* vec = (cStarRecordVector_s00ae_6970*)&this->mEntriesBegin;
    vec->erase(vec->begin, vec->end);    if (this->mMsgServer != 0) {
        void* h = this->mMsgServer;
        this->mMsgServer = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)this->mMsgTarget, (unsigned int const*)((u32)(uintptr_t)this->mMsgIds), (unsigned int)((int)this->mMsgCount), (int)this->mMsgUser);
    }
    if (this->mWinParent != 0) {
        EA::UTFWin::IWindow* q = this->mWinParent;
        this->mWinParent = 0;
        q->Release();
    }
    if (this->mLayout != 0) {
        this->mLayout->Shutdown(1u);
    }
}

// @ 0x00eeaf00
__declspec(noinline) void View::Rebuild(uint8_t notify)
{
    bool added = false;
    Entry** begin = this->mEntriesBegin;
    Entry** end = this->mEntriesEnd;
    int nbytes = (int)end - (int)begin;
    float x = 0.0f;
    float colR, colG, colB;

    if ((nbytes & 0xfffffffc) == 0) {
        colR = kDefR; colG = kDefG; colB = kDefB;
    } else if ((nbytes & 0xfffffffc) == 4) {
        Entry* e = begin[0];
        x = (e->mPos < kHalf) ? kOne : kZero;
        if (notify) {
            colR = e->mColor.r; colG = e->mColor.g; colB = e->mColor.b;
        } else {
            uint32_t c = 0xffebd870;
            float* v = (float *)(ColorToVector3((cSPVector3 *)&colR, c));
            colR = v[0]; colG = v[1]; colB = v[2];
        }
        added = true;
    } else {
        float best = 0.0f;
        int bestIdx = 0;
        int cnt = (((int)this->mEntriesEnd - (int)begin) >> 2);
        for (int i = 0; i <= cnt; ++i) {
            float hi = (i < cnt) ? begin[i]->mPos : kOne;
            float lo = (i > 0) ? begin[i - 1]->mPos : 0.0f;
            float d = hi - lo;
            if (d > best) { best = d; bestIdx = i; }
        }
        if (bestIdx == 0) {
            Entry* e = begin[1];
            colR = e->mColor.r; colG = e->mColor.g; colB = e->mColor.b;
        } else if (bestIdx == cnt) {
            Entry* e = begin[cnt - 1];
            x = kOne;
            colR = e->mColor.r; colG = e->mColor.g; colB = e->mColor.b;
        } else {
            Entry* lo = begin[bestIdx - 1];
            Entry* hi = begin[bestIdx];
            x = best * kHalf + lo->mPos;
            colR = (hi->mColor.r - lo->mColor.r) * kHalf + lo->mColor.r;
            colG = (hi->mColor.g - lo->mColor.g) * kHalf + lo->mColor.g;
            colB = (hi->mColor.b - lo->mColor.b) * kHalf + lo->mColor.b;
        }
        added = true;
    }

    if (x < kZero || x > kOne) return;

    Entry* pEntry = 0;
    void* p = operator new[](0x54, (const char*)0x13f6b3c, 0, 0, 0, 0);
    if (p != 0) {
        pEntry = (Entry*)p;
        pEntry->Ctor();
    }

    ((void (__thiscall *)(Entry*, void*, float, float, float, float, View*))((*(void***)pEntry)[0x1c / 4]))
        (pEntry, this->mAssetView, x, colR, colG, colB, this);
    ((void (__thiscall *)(Entry*, int))((*(void***)pEntry)[0x28 / 4]))(pEntry, 1);
    Entry* tmp = pEntry;
    ((void (__thiscall *)(Entry*))((*(void***)pEntry)[0]))(pEntry);

    if (this->mEntriesEnd < this->mEntriesCap) {
        Entry** slot = this->mEntriesEnd;
        this->mEntriesEnd = slot + 1;
        if (slot != 0) {
            *slot = pEntry;
            ((void (__thiscall *)(Entry*))((*(void***)pEntry)[0]))(pEntry);
        }
    } else {
        ((void (__thiscall *)(void*, void*, void**))FUN_00aea5d0)
            (&this->mEntriesBegin, this->mEntriesEnd, (void**)&tmp);
        pEntry = tmp;
    }
    ((void (__thiscall *)(Entry*))((*(void***)pEntry)[4 / 4]))(pEntry);

    if (added) {
        pEntry->NotifyChanged();
    }
    if (notify) {
        void* ms = SP::MessageServer();
        ((void (__thiscall *)(void*, uint32_t, void*, void*))(((void**)*(void***)ms)[0x14 / 4]))(ms, 0xd69290d7, 0, 0);
    }
}

struct il2c_gm0_s00eeb280 { void m(); };
typedef void (il2c_gm0_s00eeb280::*il2c_gp0_s00eeb280)();
struct il2c_vc1_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc6_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc7_s00eeb280 {
    virtual void s0();
};
struct il2c_vc8_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc9_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(int);
};
struct il2c_vc10_s00eeb280 {
    virtual void s0();
};
struct il2c_vc11_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc12_s00eeb280 {
    virtual void s0();
};
struct il2c_vc13_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc14_s00eeb280 {
    virtual void s0();
};
struct il2c_vc15_s00eeb280 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc16_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc17_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31();
    virtual void s32(int);
};
struct il2c_vc18_s00eeb280 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void s9(int, int);
};
extern "C" unsigned char g_013f6b3c[];
extern "C" unsigned char g_0148ad44[];
extern "C" unsigned char g_0148ad50[];
extern "C" unsigned char g_0148ad5c[];
extern "C" unsigned char g_015ac93c[];
extern "C" int __cdecl FUN_0067dcc0(...);
struct C_00810000_s00eeb280 { int FUN_00810000(); };
struct C_008105b0_s00eeb280 { int FUN_008105b0(unsigned int, unsigned int); };
struct C_00811ad0_s00eeb280 { void FUN_00811ad0(unsigned int); };
struct C_008120d0_s00eeb280 { int FUN_008120d0(unsigned int, unsigned int, unsigned int); };
struct C_00e25bd0_s00eeb280 { void FUN_00e25bd0(unsigned int, unsigned int); };
extern "C" int __cdecl FUN_00f473a0(...);
// @ 0x00eeb280
uint8_t View::Init(EA::UTFWin::IWindow* pParent)
{
    int t1046, t1064;
    int v_l128[32];
    int v_l256[32];
    int t1007 = *(int*)&mWinParent;
    int t1008 = 0;
    if ((int)pParent != t1007) {
        if ((int)pParent != t1008) {
            (((il2c_gm0_s00eeb280*)pParent)->*(*(il2c_gp0_s00eeb280*)&(*(int*)*(int*)(char*)pParent)))();
        }
        *(int*)&mWinParent = (int)pParent;
        if (t1007 != t1008) {
            ((il2c_vc1_s00eeb280*)t1007)->s1();
        }
    }
    int t1021 = *(int*)&mLayout2;
    if (t1021 != t1008) {
        *(int*)&mLayout2 = t1008;
        ((il2c_vc2_s00eeb280*)t1021)->s1();
    }
    int t1027 = *(int*)&mWinB;
    if (t1027 != t1008) {
        *(int*)&mWinB = t1008;
        ((il2c_vc3_s00eeb280*)t1027)->s1();
    }
    ((C_00e25bd0_s00eeb280*)((int)this + 60))->FUN_00e25bd0((unsigned int)(*(int*)&mEntriesBegin), (unsigned int)(*(int*)&mEntriesEnd));
    if ((int)mWinParent != t1008) {
        int t1039 = (int)operator new[](24, (char const *)g_013f6b3c, (int)t1008, (unsigned int)t1008, (char const *)t1008, (int)t1008);
        if (t1039 != t1008) {
            t1046 = ((int)((C_00810000_s00eeb280*)t1039)->FUN_00810000());
        } else {
            t1046 = 0;
        }
        int t1047 = *(int*)&mLayout;
        if (t1046 != t1047) {
            if (t1046 != t1008) {
                ((il2c_vc4_s00eeb280*)t1046)->s1();
            }
            *(int*)&mLayout = t1046;
            if (t1047 != t1008) {
                ((il2c_vc5_s00eeb280*)t1047)->s2();
            }
        }
        int t1060 = *(int*)&mLayout;
        if ((unsigned char)(((int)((cSPUILayout*)((C_008120d0_s00eeb280*)t1060))->Init(*(EA::ResourceMan::Key const*)g_015ac93c, (bool)t1008, 95787258))) == 0) {
            t1064 = *(int*)&mLayout;
            ((cSPUILayout*)((C_00811ad0_s00eeb280*)t1064))->Shutdown(true);
            int t1068 = *(int*)&mLayout;
            if (t1068 != t1008) {
                *(int*)&mLayout = t1008;
                ((il2c_vc6_s00eeb280*)t1068)->s2();
            }
            return (uint8_t)(false);
        }
        t1064 = *(int*)&mLayout;
        ((cSPUILayout*)t1064)->SetParentWin((EA::UTFWin::IWindow *)(*(int*)&mWinParent), true, 95787258);
        int t1084 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0((unsigned int)((-158475446)), 1);
        int t1087 = *(int*)&mAssetView;
        if (t1084 != t1087) {
            if (t1084 != t1008) {
                ((il2c_vc7_s00eeb280*)t1084)->s0();
            }
            *(int*)&mAssetView = t1084;
            if (t1087 != t1008) {
                ((il2c_vc8_s00eeb280*)t1087)->s1();
            }
        }
        int t1101 = *(int*)&mAssetView;
        if (t1101 != t1008) {
            ((il2c_vc9_s00eeb280*)t1101)->s30(132395787);
        }
        int t1108 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0(378493436, 1);
        int t1111 = *(int*)&mWinB;
        if (t1108 != t1111) {
            if (t1108 != t1008) {
                ((il2c_vc10_s00eeb280*)t1108)->s0();
            }
            *(int*)&mWinB = t1108;
            if (t1111 != t1008) {
                ((il2c_vc11_s00eeb280*)t1111)->s1();
            }
        }
        int t1126 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0(132266338, 1);
        int t1129 = *(int*)&mWinRenderWindow;
        if (t1126 != t1129) {
            if (t1126 != t1008) {
                ((il2c_vc12_s00eeb280*)t1126)->s0();
            }
            *(int*)&mWinRenderWindow = t1126;
            if (t1129 != t1008) {
                ((il2c_vc13_s00eeb280*)t1129)->s1();
            }
        }
        int t1144 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0(132266339, 1);
        int t1147 = *(int*)&mWinBakingIndicator;
        if (t1144 != t1147) {
            if (t1144 != t1008) {
                ((il2c_vc14_s00eeb280*)t1144)->s0();
            }
            *(int*)&mWinBakingIndicator = t1144;
            if (t1147 != t1008) {
                ((il2c_vc15_s00eeb280*)t1147)->s1();
            }
        }
        FormatCurrencyDefault((double)((double)(1000.0)), (wchar_t *)((unsigned int)&v_l128), 64, (wchar_t const *)t1008);
        int t1166 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0(133009688, 1);
        if (t1166 != t1008) {
            Snprintf16((short*)&v_l256, 64, (const wchar_t*)g_0148ad5c, &v_l128);
            ((il2c_vc16_s00eeb280*)t1166)->s32(((int)&v_l256));
        }
        int t1183 = (int)((C_008105b0_s00eeb280*)(*(int*)&mLayout))->FUN_008105b0(133009696, 1);
        if (t1183 != t1008) {
            Snprintf16((short*)&v_l256, 64, (const wchar_t*)g_0148ad50, &v_l128);
            ((il2c_vc17_s00eeb280*)t1183)->s32(((int)&v_l256));
        }
    }
    int t1199 = (int)FUN_0067dcc0();
    *(int*)&mMsgServer = t1199;
    *(int*)&mMsgTarget = (int)this;
    *(int*)&mMsgIds = (int)g_0148ad44;
    mMsgCount = 3;
    mMsgUser = t1008;
    if (t1199 != t1008) {
        int t1203 = 0;
        do {
            ((il2c_vc18_s00eeb280*)t1199)->s9((int)this, *(int*)((char*)t1203 + (int)g_0148ad44));
            t1203 = t1203 + 4;
        } while ((unsigned int)t1203 < 12);
    }
    Rebuild(t1008);
    Rebuild(t1008);
    return (uint8_t)(true);
}

// @ 0x00eeb580
void View::SetPoints(int* pPositions, int* pColors)
{
    typedef ColorRGB_s00ee_9840 Col3;
    struct IEntry {
        virtual void AddRef() {}
        virtual void Release() {}
        virtual void V08() {}
        virtual void V0c() {}
        virtual void V10() {}
        virtual void V14() {}
        virtual void V18() {}
        virtual void V1c(void*, float, Col3, View*) {}
        virtual void V20() {}
        virtual void V24() {}
        virtual void V28(int) {}
    };
    struct FloatVec {
        float* begin; float* end; float* cap;
        uint32_t size() const { return (uint32_t)(end - begin); }
        const float& operator[](int i) const { return begin[i]; }
    };
    struct ColVec {
        Col3* begin; Col3* end; Col3* cap;
        uint32_t size() const { return (uint32_t)(end - begin); }
        const Col3& operator[](int i) const { return begin[i]; }
    };
    struct EntryVec { Entry** begin; Entry** end; Entry** cap; };
    struct IdH { static void* ptr(void* p) { return p; } static const float& flt(const float& f) { return f; } };
    struct SortHelper {
        static __forceinline int Log2(int n) {
            int i;
            for (i = 0; n; ++i)
                n >>= 1;
            return i - 1;
        }
        static __forceinline void sort(Entry** first, Entry** last) {
            if (first != last) {
                FUN_00e26410(first, last, 2 * Log2((int)(last - first)), (int)&Entry_PosGreater);
                if (last - first > 28) {
                    ((void (__cdecl *)(void*, void*, void*))FUN_00bbe970)(first, first + 28, &Entry_PosGreater);
                    ((void (__cdecl *)(void*, void*, void*))mig_s00b90480::MergeSort)(first + 28, last, &Entry_PosGreater);
                } else {
                    ((void (__cdecl *)(void*, void*, void*))FUN_00bbe970)(first, last, &Entry_PosGreater);
                }
            }
        }
    };

    FloatVec* pos = (FloatVec*)pPositions;
    ColVec* col = (ColVec*)pColors;
    size_t n = pos->size();
    if (n == col->size() && n > 0) {
        EntryVec* entries = (EntryVec*)&this->mEntriesBegin;
        for (Entry** it = this->mEntriesBegin; it != this->mEntriesEnd; ++it) {
            ((IEntry*)(*it))->V20();
        }
        ((void (__thiscall *)(void*, void*, void*))FUN_00e25bd0)
            (entries, entries->begin, entries->end);

        for (int i = 0; i < (int)pos->size(); ++i) {
            Entry* pEntry;
            void* p = operator new[](0x54, "UI", 0, 0, 0, 0);
            if (p != 0) {
                pEntry = ((Entry*)p)->Ctor_00ee9be0();
            } else {
                pEntry = 0;
            }

            ((IEntry*)pEntry)->V1c(IdH::ptr(this->mAssetView), (*pos)[i], (*col)[i], this);
            ((IEntry*)pEntry)->V28(1);

            IEntry* __restrict ie = (IEntry*)pEntry;
            Entry* tmp = pEntry;
            ie->AddRef();

            if (entries->end < entries->cap) {
                Entry** slot = entries->end;
                entries->end = slot + 1;
                if (slot != 0) {
                    *slot = pEntry;
                    ((IEntry*)pEntry)->AddRef();
                }
            } else {
                ((void (__thiscall *)(void*, void*, void**))FUN_00aea5d0)
                    (entries, entries->end, (void**)&tmp);
            }
            if (tmp != 0) {
                ((IEntry*)tmp)->Release();
            }
        }

        SortHelper::sort(entries->begin, this->mEntriesEnd);

        EA::UTFWin::IWindow* win;
        if ((uintptr_t)this & 0x100) win = this->mWinB;
        else if ((uintptr_t)this & 0x200) win = this->mWinB;
        else if ((uintptr_t)this & 0x400) win = this->mWinB;
        else if ((uintptr_t)this & 0x800) win = this->mWinB;
        else win = this->mWinB;
        if (win != 0) {
            win->Invalidate();
        }
    }
}

// @ 0x00eeb770
void __fastcall f_00eeb770(CCList* c, int dummy, int context, char bNotify)
{
    (void)dummy;
    ListEntry* tmp;
    ListEntry** it = c->begin;
    while (it != c->end) {
        ListEntry* __restrict e = *it;
        tmp = e;
        e->v24(context);
        if (e->flag != 0) {
            e->v20();
            ListEntry** end = c->end;
            ListEntry** p = c->begin;
            while (p != end && *p != e)
                ++p;
            if (p != end)
                p = FUN_00b6f4f0(p + 1, end, p, &tmp);
            if (p + 1 < c->end)
                FUN_006782c0(p + 1, c->end, p);
            c->end = c->end - 1;
            ListEntry* last = *c->end;
            if (last != 0)
                last->v04();
            AudioObj* a = (AudioObj*)GetSystemAT();
            int u = (a != 0) ? a->v20() : 0;
            AudioObj* b = (AudioObj*)GetSystemAT();
            if (b != 0) {
                b->v38(0x03475365);
                b->v40(0x03475381, 0x956eae88);
                b->v40(0x03475385, (unsigned)u);
                b->v58();
            }
            if (bNotify != 0) {
                EA::Messaging::Server* m = SP::MessageServer();
                m->MessageSend(0xd69290d7, 0, 0);
            }
        } else {
            ++it;
        }
    }
    FUN_00e26de0((void**)c->begin, (void**)c->end, Entry_PosGreater);
    if (c->layout != 0 && ((cSPUILayout*)c->layout)->FindWindowByID(0xf68ddb49u, 1) != 0) {
        unsigned n = (unsigned)(c->end - c->begin);
        VtObj32* w = (VtObj32*)((cSPUILayout*)c->layout)->FindWindowByID(0xf68ddb49u, 1);
        if (w != 0)
            w->v7c(2, n < 0x19);
    }
    if (c->f14 != 0) {
        unsigned n = (unsigned)(c->end - c->begin);
        c->f14->v78(n < 0x19 ? 0x07e4330b : 0x07e4330c);
    }}

struct C_00455660_s00eeb920 { void FUN_00455660(unsigned int, unsigned int); };
struct cSPVector3;
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template <class T, class A> class vector_s5690 { public: void DoInsertValue(T* position, const T& value); };
} }
struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };
// @ 0x00eeb920
void __fastcall f_00eeb920(CCList* c, int dummy, FloatVec* out1, Vec3Vec* out2)
{
    char* il2c_e0;
    int v_l12[3];
    int t1001 = (int)out1;
    if (t1001 != 0) {
        if ((int)out2 != 0) {
            ((void(__cdecl*)(...))&FUN_00e26de0)((unsigned int)*(int*)((char*)c + 60), (unsigned int)(*(int*)&c->end), (unsigned int)&Entry_PosGreater);
            il2c_e0 = (char*)t1001 + 0;
            int t1012 = *(int*)(il2c_e0 + 4);
            int t1013 = *(int*)il2c_e0;
            memcpy((void*)t1013, (const void*)t1012, (unsigned int)(*(int*)((char*)t1001 + 4) - t1012));
            int t1021 = -((t1012 - t1013) >> 2);
            int t1022 = t1021 + t1021;
            *(int*)((char*)t1001 + 4) += (t1022 + t1022);
            ((Vec12*)out2)->erase((T12*)*(int*)out2, (T12*)*(int*)((char*)out2 + 4));
            int t1031 = *(int*)((char*)c + 60);
            if (t1031 != *(int*)((char*)c + 64)) {
                do {
                    int t1032 = *(int*)t1031;
                    int t1033 = *(int*)((char*)t1001 + 4);
                    float t1034 = *(float*)((char*)t1032 + 48);
                    *(float*)&(out1) = (float)t1034;
                    if ((unsigned int)t1033 < (unsigned int)*(int*)((char*)t1001 + 8)) {
                        *(int*)((char*)t1001 + 4) = (t1033 + 4);
                        if (t1033 != 0) {
                            *(float*)t1033 = (float)t1034;
                        }
                    } else {
                        ((C_00455660_s00eeb920*)t1001)->FUN_00455660(t1033, (unsigned int)&out1);
                    }
                    int t1041 = *(int*)((char*)out2 + 4);
                    float t1042 = *(float*)((char*)t1032 + 52);
                    float t1043 = *(float*)((char*)t1032 + 56);
                    float t1044 = *(float*)((char*)t1032 + 60);
                    (*(float*)&v_l12[0]) = (float)t1042;
                    (*(float*)&v_l12[1]) = (float)t1043;
                    (*(float*)&v_l12[2]) = (float)t1044;
                    if ((unsigned int)t1041 < (unsigned int)*(int*)((char*)out2 + 8)) {
                        *(int*)((char*)out2 + 4) = (t1041 + 12);
                        if (t1041 != 0) {
                            *(float*)t1041 = (float)t1042;
                            *(float*)((char*)t1041 + 4) = (float)t1043;
                            *(float*)((char*)t1041 + 8) = (float)t1044;
                        }
                    } else {
                        ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)out2)->DoInsertValue((cSPVector3*)t1041, *(const cSPVector3*)&v_l12);
                    }
                    t1031 = t1031 + 4;
                } while (t1031 != *(int*)((char*)c + 64));
            }
        }
    }
}

// ---- large adviser message handler (__thiscall, ecx = UI object) at 0x00eeba40 ----
struct Batch2D_s00ee_ba40;

struct RenderCtx {
    Batch2D *Begin2D(IRenderMode *mode);                               // 0x0095bc10
    void  End2D();                                           // 0x0095bb20
};

struct FrameObj_s00ee_ba40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(void* f10, float f30, float f34, float f38, float f3c, void* a);
    virtual void v20(); virtual void v24();
    virtual void v28(int);
    char  pad04[0x14];
    void* f18;               // +0x18
    void  OnClick(void* a, void* b);                           // 0x00eea2f0 __thiscall, ret 8
    void  SetRect(void* a, void* msg, char flag);              // 0x00ee9e90 __thiscall, ret 12
};
// IRefCountPtr: this = the smart pointer slot, one stack argument.
struct RefHolder_s00ee_ba40 {
    FrameObj_s00ee_ba40* p;
    RefHolder_s00ee_ba40* Init(FrameObj_s00ee_ba40* obj);                            // 0x00572660
};
// AutoRefCount<Entry> member of the UI object (+0x4c): operator=
struct EntryRef_s00ee_ba40 {
    FrameObj_s00ee_ba40* p;
    void Assign(FrameObj_s00ee_ba40* obj);                                // 0x00b5f950
};
// The scenario tutorial UI singleton (this in ecx).
struct WinTextFace_s00ee_ba40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void* v38();
};
struct WindowMgr_s00ee_ba40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void* v54(int); virtual void v58(int, void*); virtual void v5c(int, void*);
};
struct WinMgr_s00ee_ba40 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void* v54(int); virtual void v58(int, void*); virtual void v5c(int, void*);
};

// The UI object's *own* vtable pointer precedes the first field the handler touches, so the
// handler's `this` (ecx) points 4 bytes past that vtable.  Modelling a small leading vtable
// (slots used at +0x18 and +0x1c of the object = slots after the pointer) lets us call
// `self->v18` / `self->v1c` through the interface object instead of raw vtable math.
struct vtab_s00ee_ba40 { virtual void* v(int a, int b); };
struct Adviser_s00ee_ba40 {
    vtab_s00ee_ba40  vt;               // +0x00 (vtable pointer)
    int    f04;              // +0x04
    char   pad08[0x08];
    WinTextFace_s00ee_ba40* f10;        // +0x10  (skin text face)
    int    f14;              // +0x14
    char   pad18[0x20];
    void*  f38;              // +0x38  (vector begin)
    char   pad3c[0x10];
    void*  f4c;              // +0x4c
    float  f54;              // +0x54
};

void  __cdecl FUN_00eeacc0(void* self, void* batch);
void  __cdecl FUN_00540520(FloatVec* p);
void  __cdecl FUN_004e1bf0(Vec3Vec* p);
void* __cdecl FUN_00eea8b0(void* self, int a);
void* __fastcall FUN_00ee9be0(void* self);                 // 0x00ee9be0 Entry::Ctor (this in ecx, no stack arguments)
void  __cdecl FUN_00e1c7f0(void* self, FrameObj_s00ee_ba40** p);
void  __cdecl FUN_00f32410(int self);
void  __cdecl FUN_00f31ec0(void* self);
void  __cdecl FUN_00eeaf00(void* self, int a);
void  __cdecl FUN_00ee9f10(void* self, void* a, void* b);

extern "C" float g_13eb1bc;                                      // == -1.0f
extern "C" float g_13eeda0;                                      // == 8.0f

struct HelperCalls_s00ee_ba40 {
    void* FUN_00eea8b0(int a);                                 // __thiscall, ret 4
    void  FUN_00ee9f10(void* a, void* b);                      // __thiscall, ret 8
    void  FUN_00eeaf00(int a);                                 // __thiscall, ret 4
    void  OnAssetChanged(int a);                               // 0x00eea860 __thiscall, ret 4
    void  SampleColor(float* out, float v);                    // 0x00eeab90 __thiscall, ret 8
};

// @ 0x00eeba40
bool __fastcall f_00eeba40(Adviser_s00ee_ba40* self, int dummy, int arg1, int msg)
{
    (void)dummy;
    char* p = (char*)msg;
    unsigned id = *(unsigned*)(p + 8);

    if (id > 0x287259f6) {
        /* no case */
    } else if (id == 0x287259f6) {
        if (*(int*)(p + 0xc) == -0x97224b7) {
            ((HelperCalls_s00ee_ba40*)((char*)self - 4))->FUN_00eeaf00(1);
            int u = 0;
            AudioObj* a = (AudioObj*)GetSystemAT();
            if (a != 0)
                u = a->v20();
            RecordEvent2(0xe76c9b4f, (unsigned)u);
        }
    } else {
        unsigned sel = id - 6;
        if (sel > 7)
            return false;

        switch (sel) {
        case 0:
            if (*(int*)(p + 0x18) == 1000) {
                HelperCalls_s00ee_ba40* view = (HelperCalls_s00ee_ba40*)((char*)self - 4);
                FrameObj_s00ee_ba40* e = (FrameObj_s00ee_ba40*)view->FUN_00eea8b0(arg1);
                unsigned n = (unsigned)((*(char**)((char*)self + 0x3c) - *(char**)((char*)self + 0x38)) / 4);
                EntryRef_s00ee_ba40* cur = (EntryRef_s00ee_ba40*)((char*)self + 0x4c);
                if (e != 0) {
                    if (::IsKeyDown((unsigned int)0x12, (unsigned int)0x3ff) && n < 0x19) {
                        FrameObj_s00ee_ba40* w;
                        void* mem = operator new[](0x54, g_allocName_13f6b3c, 0, 0, 0, 0);
                        if (mem != 0)
                            w = (FrameObj_s00ee_ba40*)FUN_00ee9be0(mem);
                        else
                            w = 0;
                        w->v1c(self->f10, *(float*)((char*)e + 0x30), *(float*)((char*)e + 0x34),
                               *(float*)((char*)e + 0x38), *(float*)((char*)e + 0x3c), 0);
                        w->v28(1);
                        RefHolder_s00ee_ba40 sp;
                        sp.Init(w);
                        FUN_00e1c7f0((char*)self + 0x38, &sp.p);
                        if (sp.p != 0)
                            (*(void(**)(FrameObj_s00ee_ba40*))((*(char**)sp.p) + 4))(sp.p);
                        WindowMgr_s00ee_ba40* wm = (WindowMgr_s00ee_ba40*)(void*)(SP::WindowManager());
                        wm->v58(1, w->f18);
                        cur->Assign(w);
                        FUN_00f33bf0((void*)self->f14);
                        cur->p->SetRect(w->f18, (void*)msg, 1);
                        self->f54 = g_13eb1bc;
                    } else {
                        WindowMgr_s00ee_ba40* wm = (WindowMgr_s00ee_ba40*)(void*)(SP::WindowManager());
                        wm->v58(1, (void*)arg1);
                        cur->Assign(e);
                        FUN_00f33bf0((void*)self->f14);
                        cur->p->SetRect((void*)arg1, (void*)msg, 1);
                        self->f54 = *(float*)((char*)cur->p + 0x30);
                    }
                    view->OnAssetChanged(0);
                    FUN_00ed1350((void*)*(int*)((char*)cur->p + 0x14), 1);
                    return true;
                }
                if (arg1 == (int)self->f10 && n < 0x19) {
                    FrameObj_s00ee_ba40* w;
                    void* mem = operator new[](0x54, g_allocName_13f6b3c, 0, 0, 0, 0);
                    if (mem != 0)
                        w = (FrameObj_s00ee_ba40*)FUN_00ee9be0(mem);
                    else
                        w = 0;
                    void* q = (void*)self->f10->v38();
                    float t = *(float*)(p + 0x10) / ((*(float*)((char*)q + 0xc) - *(float*)((char*)q + 4)) - g_13eeda0);
                    float fv;
                    view->SampleColor(&fv, t);
                    w->v1c(self->f10, t, 0, 0, 0, 0);
                    w->v28(1);
                    RefHolder_s00ee_ba40 sp;
                    sp.Init(w);
                    FUN_00e1c7f0((char*)self + 0x38, &sp.p);
                    if (sp.p != 0)
                        (*(void(**)(FrameObj_s00ee_ba40*))((*(char**)sp.p) + 4))(sp.p);
                    WindowMgr_s00ee_ba40* wm = (WindowMgr_s00ee_ba40*)(void*)(SP::WindowManager());
                    wm->v58(1, w->f18);
                    cur->Assign(w);
                    FUN_00f33bf0((void*)self->f14);
                    cur->p->SetRect(w->f18, (void*)msg, 0);
                    self->f54 = g_13eb1bc;
                    view->OnAssetChanged(0);
                    FUN_00ed1350((void*)*(int*)((char*)cur->p + 0x14), 1);
                    ((cChecklist*)g_16c7aa4_s00ee_b770->fd4)->f_efbbe0(0x94, 0x95);
                    return true;
                }
            }
            return false;
        case 1:
            if (*(int*)(p + 0x18) == 1000 && self->f4c != 0) {
                ((FrameObj_s00ee_ba40*)self->f4c)->OnClick((void*)arg1, (void*)msg);
                if (*(float*)((char*)self->f4c + 0x30) == self->f54) {
                    FUN_00f32410((int)self->f14);
                } else {
                    EA::Messaging::Server* m = SP::MessageServer();
                    m->MessageSend(0xd69290d8, 0, 0);
                    if (*(char*)((char*)self->f4c + 0x50) != 0) {
                        (*(void(**)(void*, int, int))((*(char**)self) + 0x18))(self, 0x14, 0);
                        FloatVec a; a.begin = 0; a.end = 0; a.cap = 0;
                        Vec3Vec b;  b.begin = 0; b.end = 0; b.cap = 0;
                        f_00eeb920((CCList*)self, 0, &a, &b);
                        FUN_00f344e0(0, self, (void*)((char*)self - 4));
                        EA::Messaging::Server* m2 = SP::MessageServer();
                        m2->MessageSend(0x07e1ea71, 0, 0);
                        FUN_00540520(&a);
                        FUN_004e1bf0(&b);
                    }
                    FUN_00f34560(self);
                    FUN_00f31ec0(self);
                }
                if (self->f4c != 0) {
                    (*(void(**)(void*))((*(char**)self->f4c) + 4))(self->f4c);
                    self->f4c = 0;
                }
                {
                    WindowMgr_s00ee_ba40* wm1 = (WindowMgr_s00ee_ba40*)(void*)(SP::WindowManager());
                    WinMgr_s00ee_ba40* wm2 = (WinMgr_s00ee_ba40*)(void*)(SP::WindowManager());
                    void* back = wm1->v54(1);
                    wm2->v5c(1, back);
                }
                ((cChecklist*)g_16c7aa4_s00ee_b770->fd4)->f_efbbe0(0x92, 0x93);
                return true;
            }
            return false;
        case 2:
            if (self->f4c != 0) {
                ((HelperCalls_s00ee_ba40*)self->f4c)->FUN_00ee9f10((void*)arg1, (void*)msg);
                EA::Messaging::Server* m = SP::MessageServer();
                m->MessageSend(0xd69290d8, 0, 0);
                return true;
            }
            return false;
        case 4:
            if (*(int*)(p + 0xc) == 1)
                return true;
            return false;
        case 7:
            if (arg1 == self->f14) {
                RenderCtx* rc = *(RenderCtx**)(p + 0x18);
                void* b = rc->Begin2D(0);
                FUN_00eeacc0((void*)((char*)self - 4), b);
                rc->End2D();
                return true;
            }
            return false;
        default:
            return false;
        }
    }
    return false;
}

// @ 0x00eebf80
int __cdecl GetEnt(XGet* p)
{
    if (p == 0)
        return 0;
    return p->Get18();
}

// @ 0x00eebf90
void __cdecl f_00eebf90(int p1, int p2)
{
    SetKeyProperty((App::PropertyList_s005beaf0 *)(p1), p2);
    SaveEditorPropertyList((void*)(p1 + 8), (void*)p1, 0, 0);
}

// @ 0x00eebfc0
extern "C" bool __cdecl f_00eebfc0(int propList, int* key) throw(...)
{
    bool found = false;
    int cnt;
    void* data;
    if (FUN_006a0ae0((void*)propList, (void*)gScenarioCaptainAdventureHistoryId, &cnt, &data)) {
        int n = cnt;
        int* p = (int*)data;
        for (int i = 0; i < n; i++) {
            if (found)
                break;
            if (p[0] == key[0] && p[1] == key[1] && p[2] == key[2])
                found = true;
            else
                found = false;
            p += 3;
        }
    }
    return found;
}

// @ 0x00eec0d0
void* __cdecl f_00eec0d0(void* p)
{
    cTerrainCameraController_b137d0* m = g_16c7aa4_s00ee_b770->f74;
    return m->FUN_00f3d780(p);
}

// ---- migrated from slice s00eec040 (property lookup helper) ----
struct Record_s00ee_c040 {
    int            mOwner;          // +0x00
    int            pad4;
    int            mValue;          // +0x08
    int            padC;
    unsigned short mFlags;          // +0x10
    unsigned short mType;           // +0x12
};

struct Cache_s00ee_c040 {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0c();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1c();
    virtual void Slot20();
    virtual bool Find(void* key, Record_s00ee_c040** out);      // +0x24
};

struct Lookup_s00ee_c040 {
    int pad0;
    void* mpKey;                    // +0x04
    int pad8;
    int mOwner;                     // +0x0c
    int mValue;                     // +0x10

    bool Resolve(Cache_s00ee_c040* cache);                      // 0x00eec040
};

// @ 0x00eec040
bool __thiscall Lookup_s00ee_c040::Resolve(Cache_s00ee_c040* cache)
{
    Record_s00ee_c040*& rec = *(Record_s00ee_c040**)&cache;
    if (cache->Find(mpKey, &rec)) {
        if (rec->mType != 9 || !(rec->mFlags & 0x10))
            return false;
        mValue = (rec->mFlags & 0x30) ? rec->mValue : 1;
        mOwner = (rec->mFlags & 0x30) ? rec->mOwner : (rec->mType ? (int)rec : 0);
    }
    return false;
}

namespace s00eec0f0 {
// A ray from the planet's centre through a position.
struct __declspec(align(16)) SurfaceRay {
    cSPVector3 mPosition;       // +0x00
    float      mPositionW;      // +0x0c
    float      mLength;         // +0x10
    float      mMaxT;           // +0x14
    SurfaceRay() : mLength(0.0f), mMaxT(0.0f) {}
    __forceinline void SetPosition(const cSPVector3& position)
    {
        mPosition.x = position.x;
        mPosition.y = position.y;
        mPosition.z = position.z;
        mPositionW = 0.0f;
    }
    // The position comes by value: retail copies it first.
    __forceinline void Set(cSPVector3 position, float length, float maxT)
    {
        SetPosition(position);
        mLength = length;
        mMaxT = maxT;
    }
};
struct SurfaceHit : RayHitResult {
    SurfaceHit() { rz[0] = 0; rz[1] = 0; rz[2] = 0; rz[3] = 0; }
};
__forceinline float LengthSquared(const cSPVector3& v) { return v.x * v.x + (v.y * v.y + v.z * v.z); }
}

// The distance from the planet's centre to the ground at a position, or to an object above it that a ray from the
// centre hits. `kind` receives what was hit (2 for the ground).
// @ 0x00eec0f0
#pragma float_control(precise, off)
float __cdecl f_00eec0f0(const cSPVector3* position, char hitObjects, int* kind, char fromSurface)
{
    using namespace s00eec0f0;
    cPlanetModel_s00b7_ea80* const model = (cPlanetModel_s00b7_ea80*)SP::PlanetModel();
    if (hitObjects) {
        cSPVector3 surface;
        model->DirectionToSurfacePosition(&surface.x, (float*)position);
        const float surfaceSquared = surface.z * surface.z + (surface.x * surface.x + surface.y * surface.y);
        const float surfaceRadius = sqrtf(surfaceSquared);

        SurfaceRay ray;
        if (fromSurface) {
            ray.SetPosition(surface);
            ray.mLength = model->FUN_00b7e500() - surfaceRadius;
            ray.mMaxT = 0.0f;
        } else {
            ray.Set(*position, g_13ec478, surfaceRadius - sqrtf(LengthSquared(*position)));
        }

        SurfaceHit hit;
        FUN_00b65b10(&ray.mPosition.x, g_0167ecd0, 0, 1, 6, &hit);
        if (hit.hit != 0) {
            const float hitSquared = LengthSquared((const cSPVector3&)hit.px);
            if (hitSquared > surfaceSquared) {
                *kind = hit.hit;
                return sqrtf(hitSquared);
            }
        }
        *kind = 2;
        return surfaceRadius;
    }
    *kind = 2;
    return model->GetRadiusAt((unsigned int)position);
}

// @ 0x00eec2b0
void __cdecl f_00eec2b0(float* out, float* dir, int a3, int* flag, int a5)
{
    float h = f_00eec0f0((const cSPVector3*)dir, (char)a3, flag, (char)a5);
    cPlanetModel_s00b7_ea80* pm = (cPlanetModel_s00b7_ea80*)(SP::PlanetModel());
    float wh = ((SP::cPlanetModel*)pm)->GetWaterHeight();
    float hh;
    if (wh > h) {
        *flag = 4;
        hh = wh;
    } else {
        hh = h;
    }
    struct H {
        static inline Vector3 Normalize(const Vector3& v) {
            float inv = (float)(1.0 / sqrt((double)v.x * v.x + (double)v.y * v.y + (double)v.z * v.z));
            Vector3 r;
            r.x = v.x * inv;
            r.y = v.y * inv;
            r.z = v.z * inv;
            return r;
        }
    };
    Vector3 n = H::Normalize(*(const Vector3*)dir);
    out[0] = n.x * hh;
    out[1] = n.y * hh;
    out[2] = n.z * hh;
}

// @ 0x00eec370
#pragma float_control(precise, off)
float __cdecl f_00eec370(float* dir, int a2, int a3)
{
    float local[3];
    f_00eec2b0(local, dir, a2, (int*)a3, 1);
    float d1 = (float)sqrt((double)(dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2]));
    float s = (local[0] * local[0] + local[1] * local[1]) + local[2] * local[2];
    return d1 - (float)sqrt((double)s);
}

// @ 0x00eec3d0
Vec3i __cdecl f_00eec3d0(int* in)
{
    Vec3i out;
    out.x = 0; out.y = 0; out.z = 0;
    if (in != 0) {
        if (*in == -2) {
            Vec3i* p = (Vec3i*)g_16c7aa4_s00ee_b770->f74->FUN_00f3bcb0();
            int x = p->x, y = p->y, z = p->z;
            out.x = x; out.y = y; out.z = z;
            _ReadWriteBarrier();
            return out;
        }
        Vec3i* p = (Vec3i*)g_16c7aa4_s00ee_b770->f74->FUN_00f3e8a0(*in);
        if (p != 0) {
            out.x = p->x; out.y = p->y; out.z = p->z;
        }
    }
    return out;
}

// @ 0x00eec440
void __cdecl f_00eec440(int* pEntry)
{
    void* a = g_16c7aa4_s00ee_b770->f74->FUN_00f3d780(pEntry);
    if (a == 0)
        return;
    PhysObj* obj = (PhysObj*)((PhysObj*)a)->QueryInterface(0x01186577);
    if (obj == 0)
        return;
    GlobalObj_s00ee_b770* g = g_16c7aa4_s00ee_b770;
    cTerrainCameraController_b137d0* mgr = g->f74;
    void* body = mgr->FUN_00f3e8a0(*pEntry);
    if (body == 0)
        return;
    if (!(char)((Obj*)body)->fn25680())
        return;
    int r = obj->vB8(0x0137e8e0);
    if (r == 0)
        return;

    float tmp[2];
    ((SurfObj*)(void*)r)->FUN_00c9ff40((float*)pEntry + 1, &tmp[0], &tmp[1]);
    Vector3 norm;
    Vector3* dir = (Vector3*)SP::normalized_safe((rw::math::fpu::Vector3Template<float, 0>*)&norm, (const rw::math::fpu::Vector3Template<float, 0>*)((float*)pEntry + 1));
    float x = dir->x * tmp[0];
    float y = dir->y * tmp[0];
    float z = dir->z * tmp[0];
    if (((int)pEntry) & 0x100) {
        norm.x = x;
        norm.y = y;
        norm.z = z;
    } else {
        norm.x = x;
        norm.y = y;
        norm.z = z;
    }
    *(Vector3*)((float*)pEntry + 1) = norm;
    ((float*)pEntry)[0x88] = tmp[1];
}

// @ 0x00eec540
void __cdecl f_00eec540(int p)
{
    int n = gEntryCount;
    for (int i = 0; i < n; ++i) {
        if (gMyCaptainLevels[i] > p)
            break;
    }
}

// @ 0x00eec580
int __cdecl f_00eec580(int p)
{
    while (p > 0) {
        if (p <= gEntryCount)
            return gMyCaptainLevels[p - 1];
        p = gEntryCount;
    }
    return 0;
}

// ---- items of slice s00eec5c0 begin
// Local declarations from slice s00ee5c0, renamed to avoid collisions with the
// stand-ins already in this file.  Each keeps the slice's exact layout/vtable slots.
struct IObjQ_s00eec5c0 {
    virtual void  q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual void  q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void  q8();
    virtual bool  Test();               // 9 (0x24)
};
struct DB {
    void* FUN_00f3d780(int a);
    void* FUN_00f3e8a0(int key);
    void* FUN_00f3f950(int key);
    void  FUN_00f3e2b0(int a, int b, int c);
    void  FUN_00f3da90(int a, int b);
};
static inline DB* MgrOf_s00eec5c0() { return (DB*)g_16c7aa4->f74; }
extern "C" int g_015aca34, g_015aca40, g_015aca44, g_015aca48, g_015aca4c, g_015ac948;
extern "C" unsigned FUN_00efe5a0();
void* __cdecl   FUN_00eeca60(void* out, void* in);

struct IObj2 {
    virtual void  u0(); virtual void u1(); virtual void u2(); virtual void u3();
    virtual void  u4(); virtual void u5(); virtual void u6(); virtual void u7();
    virtual void  u8(); virtual void u9(); virtual void u10(); virtual void u11();
    virtual void  u12(); virtual void u13(); virtual void u14(); virtual void u15();
    virtual void  u16(); virtual void u17(); virtual void u18(); virtual void u19();
    virtual void  u20(); virtual void u21(); virtual void u22(); virtual void u23();
    virtual void  u24(); virtual void u25(); virtual void u26(); virtual void u27();
    virtual void  u28();
    virtual float GetFloat();           // 29 (0x74)
    virtual void  u30(); virtual void u31(); virtual void u32(); virtual void u33();
    virtual void  u34(); virtual void u35(); virtual void u36(); virtual void u37();
    virtual void  u38(); virtual void u39(); virtual void u40(); virtual void u41();
    virtual void  u42(); virtual void u43(); virtual void u44(); virtual void u45();
    virtual void* QueryB8(int key);     // 46 (0xb8)
};
struct DataObj { char fn25ed0(); bool fn25f60(); };
struct RKey_s00eec5c0 { int f0; unsigned f1; int f2; };
struct ResourceKey { uint32_t instanceID, typeID, groupID; };
struct PropMgr_s00eec5c0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, SP::cPropertyList** out);  // +0x2c
};
struct IPropOwner_s00eec5c0 {
    virtual void q0(); virtual void q1(); virtual void q2(); virtual void q3();
    virtual void q4(); virtual void q5(); virtual void q6(); virtual void q7();
    virtual void q8();
    virtual bool Get(uint32_t hash, void** out);       // 9 (0x24)
};
template<typename T>
struct IntrusivePtr_s00eec5c0 {
    T* mpObject;
    IntrusivePtr_s00eec5c0() : mpObject(0) {}
    ~IntrusivePtr_s00eec5c0() { if (mpObject) mpObject->Release(); }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
    T** operator&() {
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
};
bool __cdecl GetPropertyAsKey_s00eec5c0(SP::cPropertyList* list, uint32_t hash, ResourceKey* out);
bool __cdecl GetBoolProperty_s00eec5c0(SP::cPropertyList* list, uint32_t hash, void* out);
extern uint32_t g_16c78bc, g_16c78c0;
struct cGameData_s00b1_81d0 { int* GetDefinition(); };
struct B20_s00eec5c0      { char pad[0x56c]; float mF56c; };
struct ObjB20_s00eec5c0   { char pad[0xb20]; B20_s00eec5c0* mB20;  };
struct ObjB18_s00eec5c0   { char pad[0xb18]; float mB18;  };
int FUN_00c028b0(int *, char);
void* __cdecl FUN_00c028b0(void* p, int a);
float __cdecl FUN_00bcd420();
__forceinline int CeilToInt_s00eec5c0(float f) { return SseCeilToInt(f); }
struct IntTriple_eec760 {
    int a, b, c;
    IntTriple_eec760(int x, int y, int z) : a(x), b(y), c(z) {}
};
struct EntryPosition32 { float x, y, z; };
struct EntryRotation32 { float x, y, z, w; };
struct Entry32 {
    uint32_t        mKey;                                // +0x00
    EntryPosition32 mPosition;                           // +0x04
    EntryRotation32 mRotation;                           // +0x10
    Entry32() {}
    __forceinline Entry32(const Entry32& x) {
        const EntryPosition32& position = x.mPosition;
        EntryPosition32& newPosition = mPosition;
        const void* key = (const void*)x.mKey;           // read before the position, stored after its first float
        newPosition.x = position.x;
        mKey = (uint32_t)key;
        newPosition.y = position.y;
        newPosition.z = position.z;
        const EntryRotation32& rotation = x.mRotation;
        EntryRotation32& newRotation = mRotation;
        newRotation.x = rotation.x;
        newRotation.y = rotation.y;
        newRotation.z = rotation.z;
        newRotation.w = rotation.w;
    }
};

// ===========================================================================
// @ 0x00eec760   three hashed property reads into an int triple
// ===========================================================================
__declspec(noinline) void __cdecl f_00eec760(void* obj, int* out)
{
    if (!obj)
        return;
    if (!out)
        return;
    IPropOwner_s00eec5c0* o = (IPropOwner_s00eec5c0*)obj;
    *(IntTriple_eec760*)out = IntTriple_eec760(-1, 0x7fffffff, 0x7fffffff);
    void* prop;
    if (o->Get(0x1f0372ed, &prop) && ((EA::Variant*)prop)->mTypeId == 10)
        out[0] = *((EA::Variant*)prop)->GetUint32();
    if (o->Get(0xd6a4ff43, &prop) && ((EA::Variant*)prop)->mTypeId == 9)
        out[1] = *((EA::Variant*)prop)->GetInt();
    if (o->Get(0xb55857d7, &prop) && ((EA::Variant*)prop)->mTypeId == 9)
        out[2] = *((EA::Variant*)prop)->GetInt();
}

// ===========================================================================
// @ 0x00eec820   (vtable slot 0x74 float, gate on slot 0xb8)
// ===========================================================================
float __cdecl GetSpeed(IObj2* p)
{
    float v = p->GetFloat();
    if (p->QueryB8(0x137e8e0) != 0)
        v = v * 2.0f;
    return v;
}

// ===========================================================================

// @ 0x00eec870
// ===========================================================================
__declspec(noinline) void* __cdecl f_00eec870(IObj* keyObj)
{
    int* base = (int*)FUN_00efe5a0();
    int saved = g_015ac948;
    void* q;
    if (keyObj != 0)
        q = keyObj->Query(0x1186577);
    else
        q = 0;
    if (*((char*)q + 0x6e) != 0)
        return (void*)g_015aca4c;
    if (*((char*)q + 0x78) != 0)
        return (void*)g_015aca48;
    if ((int*)keyObj == base)
        return (void*)g_015aca44;
    if (((IObjQ_s00eec5c0*)q)->Test())
        return (void*)g_015aca40;
    return (void*)saved;
}

// ===========================================================================

// @ 0x00eec8e0
// ===========================================================================
void __cdecl f_00eec8e0(int* key, char* p2, char* p3)
{
    *p3 = 1;
    *p2 = 1;
    DB* m = MgrOf_s00eec5c0();
    DataObj* p = (DataObj*)m->FUN_00f3e8a0(*key);
    if (p != 0) {
        *p3 = p->fn25f60();
        *p2 = ((Obj*)p)->fn25580();
        return;
    }
    if (*key == -2) {
        *p3 = 0;
        *p2 = 0;
    }
}

// ===========================================================================

// @ 0x00eec940
// ===========================================================================
void __cdecl f_00eec940(int** range, int param_2)
{
    DB* m = MgrOf_s00eec5c0();
    int* it = range[0];
    int* end = range[1];
    for (; it != end; it += 8) {
        m->FUN_00f3e2b0(it[0], 0, param_2);
        m->FUN_00f3da90(it[0], 0);
    }
}

// ===========================================================================

// @ 0x00eec990
// ===========================================================================
int __cdecl FUN_00eec990(int key)
{
    DB* m = MgrOf_s00eec5c0();
    void* p = m->FUN_00f3f950(key);
    if (p != 0)
        return *(int*)((char*)p + 0x4a8);
    return 2;
}

// ===========================================================================
// @ 0x00eec5c0   resource-type -> rounded scaled value
// ===========================================================================
__declspec(noinline) float __cdecl f_00eec5c0(void* p)
{
    int* cd = ((cGameData_s00b1_81d0*)p)->GetDefinition();
    void* entry = MgrOf_s00eec5c0()->FUN_00f3f950((int)p);
    switch (*(uint32_t*)((char*)cd + 4)) {
    case 0x2b978c46: {
        if (!p)
            break;
        ObjB20_s00eec5c0* o = (ObjB20_s00eec5c0*)((IObj*)p)->Query(0xd0036e08);
        if (!o)
            break;
        if (!o->mB20)
            break;
        _ReadWriteBarrier();
        float v = GetSkinLevelValue(FUN_00c028b0((int*)o->mB20, (char)0)) + o->mB20->mF56c;
        v = v * *(float*)((char*)entry + 0x48c);
        return (float)CeilToInt_s00eec5c0(v);
    }
    case 0x2399be55: {
        float v = FUN_00bcd420() * *(float*)((char*)entry + 0x48c);
        return (float)CeilToInt_s00eec5c0(v);
    }
    case 0x24682294: {
        if (!p)
            break;
        ObjB18_s00eec5c0* o = (ObjB18_s00eec5c0*)((IObj*)p)->Query(0x137e8e0);
        if (!o)
            break;
        float v = o->mB18 * *(float*)((char*)entry + 0x48c);
        return (float)CeilToInt_s00eec5c0(v);
    }
    case 0x476a98c7: {
        float v = *(float*)((char*)entry + 0x48c) * 100.0f;
        return (float)CeilToInt_s00eec5c0(v);
    }
    }
    return 1.0f;
}

// ===========================================================================
// @ 0x00eec9c0   eastl::uninitialized_move<Entry32>
// ===========================================================================
namespace eastl {
template <typename T>
T* uninitialized_move(T* first, T* last, T* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            ::new (dest) T(*first);
    return dest;
}
template Entry32* uninitialized_move<Entry32>(Entry32*, Entry32*, Entry32*);
}

// ===========================================================================

// @ 0x00eeca30
// ===========================================================================
void* __cdecl f_00eeca30(int key)
{
    DB* m = MgrOf_s00eec5c0();
    IObj* p = (IObj*)m->FUN_00f3d780(key);
    if (p != 0)
        return p->Query(0x1186577);
    return 0;
}

// ===========================================================================
// @ 0x00eeca60   resource key -> property-derived key
// ===========================================================================
__declspec(noinline) void* __cdecl FUN_00eeca60(void* outv, void* inv)
{
    ResourceKey* out = (ResourceKey*)outv;
    const ResourceKey* in = (const ResourceKey*)inv;
    ResourceKey k = *in;
    if (in->typeID == 0xb1b104) {
        IntrusivePtr_s00eec5c0<SP::cPropertyList> ptr;
        PropMgr_s00eec5c0* pm = (PropMgr_s00eec5c0*)(PropMgr*)(SP::PropertyManager());
        if (pm->GetPropertyList(k.instanceID, k.groupID, &ptr)) {
            uint32_t* once = &g_16c78c0;
            if ((*once & 1) == 0) {
                *once |= 1;
                g_16c78bc = EA::Hash::FNV1_String8("powerupType", 0x811c9dc5, 1);
            }
            void* prop;
            uint32_t key = g_16c78bc;
            if (ptr && ((SP::cPropertyList*)ptr)->GetProperty(key, (const EA::Variant **)&prop) &&
                *(uint16_t*)((char*)prop + 0x12) == 10) {
                out->instanceID = 0;
                out->typeID = 0xf0000001;
                out->groupID = 0;
                return out;
            }
            GetPropertyAsKey_s00eec5c0((SP::cPropertyList*)ptr, 0x7106c14, &k);
        }
    }
    *out = k;
    return out;
}

template<typename T>
struct RefPtr_eecba0 {
    T* mp;
    RefPtr_eecba0(T* p) : mp(p) { if (mp) mp->v0(); }
    ~RefPtr_eecba0() { if (mp) mp->Release(); }
    operator T*() const { return mp; }
    T* operator->() const { return mp; }
};
struct IRes_s00eec5c0 {
    virtual void s0();
    virtual void Release();
    virtual void s2();
    virtual void* Cast(uint32_t id);        // +0x0c
};
struct ResMgr_s00eec5c0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual bool Find(void* p, IRes_s00eec5c0** out, int a, int b, int c, int d);   // +0x0c
};
struct Ev_s00eec5c0 { uint32_t a, b; int id; };
struct S_005507a0 {
    virtual void v0();
    virtual void Release();                 // +0x04
    char pad8[0x18 - 8];
    void* f();                         // returns this+0x18
};
struct MetaO_s00eec5c0 {
    virtual void v0();
    virtual void Release();                 // +0x04
    char pad4[0x18 - 4];
    int  m18;                               // +0x18
};

// ===========================================================================
// @ 0x00eecba0   resource lookup -> entry id
// ===========================================================================
__declspec(noinline) int __cdecl f_00eecba0(void* p)
{
    int id = -1;
    IntrusivePtr_s00eec5c0<IRes_s00eec5c0> list;
    ResMgr_s00eec5c0* mgr = (ResMgr_s00eec5c0*)(IResourceManager*)(SP::ResourceManager());
    if (mgr->Find(p, &list, 0, 0, 0, 0)) {
        RefPtr_eecba0<S_005507a0> e(list ? (S_005507a0*)list->Cast(0x670da17) : 0);
        if (e) {
            Ev_s00eec5c0* it = *(Ev_s00eec5c0**)e->f();
            Ev_s00eec5c0* end = *(Ev_s00eec5c0**)((char*)e->f() + 4);
            for (; it != end; ++it) {
                if (it->a == 0x2dc9d1e && it->b == 0x2e1a75d) {
                    id = it->id;
                    break;
                }
            }
        }
        if (id == -1) {
            RefPtr_eecba0<MetaO_s00eec5c0> o(list ? (MetaO_s00eec5c0*)list->Cast(0x3c609f8) : 0);
            if (o)
                id = o->m18;
        }
    }
    return id;
}

// ===========================================================================
// @ 0x00eeccb0   creature model state update
// ===========================================================================
struct SubC0_s00eec5c0  { void* vtbl; };
struct Sub5A8_s00eec5c0 { void* vtbl; void FUN_00f924e0(float f); };
struct B4cObj_s00eec5c0 { void FUN_00bc97f0(int, int, float, int); };
struct SelfObj_s00eec5c0 {
    void* vtbl;                                  // +0x000
    char  pad04[0xc0 - 0x04];
    SubC0_s00eec5c0 mC0;                         // +0x0c0
    char  padc4[0x2a8 - 0xc4];
    float m2a8;                                  // +0x2a8
    char  pad2ac[0x5a8 - 0x2ac];
    Sub5A8_s00eec5c0 m5a8;                       // +0x5a8
    char  pad5ac[0xb4c - 0x5ac];
    void* mB4cPtr;                               // +0xb4c
    char  padb50[0xb5e - 0xb50];
    char  mB5e;                                  // +0xb5e
    int  FUN_00c0b760();
    bool Flag388();
    void SetE84(void* p);
    void CheckCreatureModel(int a, int b);
    void FUN_00c0bbe0();
};
struct SpeciesMgr_s00eec5c0 { void* GetSpeciesArchetype(int a, int b); };
typedef void  (__thiscall *FnVI_eeccb0)(void*, int);
typedef float (__thiscall *FnVF_eeccb0)(void*);
extern float g_15d96b8;

void __cdecl f_00eeccb0(void* p)
{
    SelfObj_s00eec5c0* self = (SelfObj_s00eec5c0*)p;
    bool changed = false;
    float f = ((FnVF_eeccb0)((void**)self->mC0.vtbl)[0x34 / 4])(&self->mC0);
    int state = (f <= gMaxCreatureBabyScale) ? 0 : (gMaxCreatureAdultScale >= f) ? 1 : 2;
    bool young = state == 2;
    int alive = state != 0;
    if (alive != self->FUN_00c0b760()) {
        ((FnVI_eeccb0)((void**)self->vtbl)[0xe8 / 4])(self, alive);
        ((B4cObj_s00eec5c0*)((char*)self->mB4cPtr + 8))->FUN_00bc97f0(0, 0x200000, 1.0f, 0);
        changed = true;
    }
    if (young != self->Flag388()) {
        void* arch;
        if (young) {
            arch = ((SpeciesMgr_s00eec5c0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(0xb3f34049, 0);
            self->SetE84(arch);
            ((FnVI_eeccb0)((void**)self->vtbl)[0xac / 4])(self, 1);
            self->m2a8 = g_15d96b8;
        } else {
            arch = ((SpeciesMgr_s00eec5c0*)SP::GetSpeciesManagerInstance())->GetSpeciesArchetype(0x23c18d32, 0);
            self->SetE84(arch);
            ((FnVI_eeccb0)((void**)self->vtbl)[0xac / 4])(self, 1);
        }
        ((B4cObj_s00eec5c0*)((char*)self->mB4cPtr + 8))->FUN_00bc97f0(0, 0x200000, 1.0f, 0);
        changed = true;
    }
    if (!self->mB5e) {
        Sub5A8_s00eec5c0* s = &self->m5a8;
        float v = ((FnVF_eeccb0)((void**)s->vtbl)[0x58 / 4])(s);
        s->FUN_00f924e0(v);
    }
    self->CheckCreatureModel(0, 1);
    if (changed)
        self->FUN_00c0bbe0();
}

// ===========================================================================
// @ 0x00eece20   hash dispatch
// ===========================================================================
__declspec(noinline) int __cdecl ResourceKeyToIcon(int* param)
{
    RKey_s00eec5c0 k;
    int r = 0x867a9ee9;
    FUN_00eeca60(&k, param);
    switch (k.f1) {
    case 0x7b38ba7:  r = 0x7998ce71; break;
    case 0x18c88e4:
    case 0x2a8fb3f:
    case 0x3a2511e:  r = 0x6031c03a; break;
    case 0x403df5c:  r = 0xc7fdcb1e; break;
    case 0x74e0069:  r = 0xe137ff08; break;
    case 0x2b978c46: r = 0xe34e8a60; break;
    case 0x2399be55: r = 0xb10e526f; break;
    case 0x24682294: r = 0x5b3d1d0d; break;
    case 0x476a98c7: r = 0xd37c1045; break;
    case 0xf0000001: r = 0xcf56099a; break;
    }
    return r;
}

// ===========================================================================
struct R_s00eecf10 {
    static void __cdecl FUN_00eeca60(...);
};
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00eecf10 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00eecf10 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10();
    virtual int s11(int, int, int);
};
struct il2c_vc2_s00eecf10 {
    virtual void s0(); virtual void s1();
};
// @ 0x00eecf10   hash dispatch (0x3a2511e case reads a bool property)
// ===========================================================================
uint32_t __cdecl f_00eecf10(const void* p)
{
    int v_l12[3];
    int t1003;
    int t1007;
    int v_l16;
    int t1013;
    char v_l17;
    int t1050;
    t1003 = (-346284658);
    FUN_00eeca60((void *)((unsigned int)&v_l12), (void *)p);
    t1007 = (v_l12[1]);
    if ((unsigned int)t1007 <= 122552425) {
        if (t1007 != 122552425) {
            if (t1007 != 44628799) {
                if (t1007 == 60969246) {
                    v_l16 = 0;
                    t1013 = (int)SP::PropertyManager();
                    if (v_l16 != 0) {
                        il2c_vc0_s00eecf10* __restrict rq1 = (il2c_vc0_s00eecf10*)v_l16;
                        v_l16 = 0;
                        _ReadWriteBarrier();
                        rq1->s1();
                    }
                    if ((unsigned char)((int)((il2c_vc1_s00eecf10*)t1013)->s11((v_l12[0]), (v_l12[2]), ((int)&v_l16))) != (unsigned char)0) {
                        *(unsigned char*)&(v_l17) = (unsigned char)0;
                        GetBoolProperty_s00dd_85c0((cPropertyList_s00dd_85c0 *)v_l16, (unsigned int)(-1665623853), *(bool*)((int)&v_l17));
                        t1003 = ((unsigned char)v_l17 != 0) ? 192825210 : 377167700;
                    }
                    if (v_l16 != 0) {
                        ((il2c_vc2_s00eecf10*)v_l16)->s1();
                        return (uint32_t)(t1003);
                    }
                }
            } else {
                return (uint32_t)((-1988134739));
            }
        } else {
            return (uint32_t)((-1954195752));
        }
    } else {
        t1050 = (-1965034152);
        if (t1007 == 129207207) {
            return (uint32_t)(t1050);
        }
    }
    t1050 = t1003;
    return (uint32_t)(t1050);
}

// ===========================================================================
// @ 0x00eed010   noun-property key fetch
// ===========================================================================
uint32_t __cdecl f_00eed010(const ResourceKey* key)
{
    uint32_t result = 0;
    IntrusivePtr_s00eec5c0<SP::cPropertyList> ptr;
    PropMgr_s00eec5c0* pm = (PropMgr_s00eec5c0*)(PropMgr*)(SP::PropertyManager());
    if (pm->GetPropertyList(key->instanceID, key->groupID, &ptr))
        SP::GetPropertyAsKeyInstance(ptr, 0x5cd8beab, &result);
    return result;
}

// ===========================================================================
// @ 0x00eed090   helper thunk
// ===========================================================================
struct Obj15aca38 { void FUN_00ddddf0(uint32_t hash, int value); };
extern Obj15aca38 g_015aca38;
void __cdecl f_00eed090()
{
    g_015aca38.FUN_00ddddf0(0x55c0377, g_015aca34);
}

// ===========================================================================
// @ 0x00eed0b0   property pair read (bool)
// ===========================================================================
bool __cdecl PropertyPairRead(const ResourceKey* key, float* a, float* b)
{
    switch (key->typeID) {
    case 0xb1b104: {
        ResourceKey k;
        FUN_00eeca60(&k, key);
        switch (k.typeID) {
        case 0x2a8fb3f:
        case 0x3a2511e: {
            void* n = ((Ht64Owner*)(SP::NounManager()))->FUN_00b21000((int)k.typeID, (int)k.instanceID);
            if (n && GetPropertyT(*(IntrusivePtr_s00eec5c0<SP::cPropertyList>*)((char*)n + 0xc), 0x7611549, a) && GetPropertyT(*(IntrusivePtr_s00eec5c0<SP::cPropertyList>*)((char*)n + 0xc), 0x761154f, b)) return true;
            break;
        }
        case 0x74e0069:
        case 0x7b38ba7: {
            IntrusivePtr_s00eec5c0<SP::cPropertyList> ptr; if (((PropMgr_s00eec5c0*)(PropMgr*)(SP::PropertyManager()))->GetPropertyList(key->instanceID, key->groupID, &ptr)
                && GetPropertyT(ptr, 0x7611549, a)
                && GetPropertyT(ptr, 0x761154f, b))
                return true;
            return false;
        }
        }
        break;
    }
    case 0x2399be55:
        *a = gMinBuildingScale;
        *b = gMaxBuildingScale;
        return true;
    case 0x24682294:
    case 0x476a98c7:
        *a = gMinVehicleScale;
        *b = gMaxVehicleScale;
        return true;
    case 0x2b978c46:
        return false;
    }
    return false;
}
// @ 0x00eed280   property float read (per-typeID dispatch)
struct V3u;                                    // the ResourceKey, as callers pass it
extern float gDefaultCreatureScale, gDefaultVehicleScale, gDefaultBuildingScale;
float __cdecl F_eed280(V3u* v, int n)
{
    const ResourceKey* key = (const ResourceKey*)v;
    float value = DAT_01485720;
    switch (key->typeID) {
    case 0x24682294:
    case 0x476a98c7:
        value = gDefaultVehicleScale;
        break;
    case 0x2399be55:
        value = gDefaultBuildingScale;
        break;
    case 0x2b978c46:
        value = gDefaultCreatureScale;
        break;
    case 0xb1b104: {
        ResourceKey k;
        FUN_00eeca60(&k, (void*)key);
        switch (k.typeID) {
        case 0x2a8fb3f:
        case 0x3a2511e: {
            void* noun = ((Ht64Owner*)(SP::NounManager()))->FUN_00b21000((int)k.typeID, (int)k.instanceID);
            if (!noun)
                break;
            GetPropertyT(*(IntrusivePtr_s00eec5c0<SP::cPropertyList>*)((char*)noun + 0xc), 0x7611535, &value);
            break;
        }
        case 0x74e0069:
        case 0x7b38ba7: {
            IntrusivePtr_s00eec5c0<SP::cPropertyList> ptr;
            if (((PropMgr_s00eec5c0*)(PropMgr*)(SP::PropertyManager()))->GetPropertyList(key->instanceID, key->groupID, &ptr))
                GetPropertyT(ptr, 0x7611535, &value);
            break;
        }
        }
        break;
    }
    }
    return value;
}
// ---- items of slice s00eec5c0 end

// @ 0x00eed3f0
float __cdecl f00eed3f0(cNoun* key, float value, char flagA, char flagB, float* out)
{
    float lo = DAT_01485720;
    float hi = DAT_01485720;

    switch (key->mTypeID) {
    case 0x24682294:
    case 0x476a98c7:
        lo = gMinVehicleScale;
        hi = gMaxVehicleScale;
        break;
    case 0x2399be55:
        lo = gMinBuildingScale;
        hi = gMaxBuildingScale;
        break;
    case 0xb1b104: {
        struct RawKey { unsigned mInstance, mType, mGroup; } k;
        FUN_00eeca60((EA::ResourceMan::Key*)&k, key);
        switch (k.mType) {
        case 0x2a8fb3f:
        case 0x3a2511e: {
            cPropertyOwner* n = (cPropertyOwner*)((Ht64Owner*)(SP::NounManager()))->FUN_00b21000(k.mType, k.mInstance);
            if (n != 0) {
                GetPropertyT(n->mPropList, 0x7611549, &lo);
                GetPropertyT(n->mPropList, 0x761154f, &hi);
            }
            break;
        }
        case 0x74e0069:
        case 0x7b38ba7: {
            IPropList* list = 0;
            IPropList** pList = &list;
            PropMgr* pm = (PropMgr*)(SP::PropertyManager());
            if (list != 0) {
                IPropList* t = list;
                list = 0;
                t->Release();
            }
            if (pm->GetPropertyList(key->mInstanceID, key->mGroupID, pList)) {
                GetPropertyT(list, 0x7611549, &lo);
                GetPropertyT(list, 0x761154f, &hi);
            }
            if (list != 0) list->Release();
            break;
        }
        }
        break;
    }
    case 0x2b978c46:
        if (flagB) {
            lo = gMinCreatureAdultScale;
            hi = gMaxCreatureAdultScale;
        } else if (flagA) {
            if (value < gMaxCreatureBabyScale) {
                lo = gMinCreatureBabyScale;
                hi = gMaxCreatureBabyScale;
            } else if (value < gMaxCreatureAdultScale) {
                lo = gMinCreatureAdultScale;
                hi = gMaxCreatureAdultScale;
            } else {
                lo = gMinCreatureEpicScale;
                hi = gMaxCreatureEpicScale;
            }
        } else {
            float lmin = gMinCreatureEpicScale;
            if (value > lmin) {
                if ((unsigned)key & 0x100) {
                    lo = lmin;
                } else if ((unsigned)key & 0x200) {
                    lo = lmin;
                } else {
                    lo = lmin;
                }
                hi = gMaxCreatureEpicScale;
            } else if (value > gMinCreatureAdultScale) {
                lo = gMinCreatureAdultScale;
                hi = gMaxCreatureAdultScale;
            } else {
                lo = gMinCreatureBabyScale;
                hi = gMaxCreatureBabyScale;
            }
        }
        break;
    }

    float clamped = SseClamp(value, lo, hi);

    float v = FUN_00eed280(key, 0);
    if (out != 0) {
        if (clamped < v) {
            *out = ((value - lo) / ((v - lo) + 1.5258789e-05f)) * 0.5f;
        } else {
            *out = ((value - v) / ((hi - v) + 1.5258789e-05f)) * 0.5f + 0.5f;
        }
    }
    return clamped;
}

// @ 0x00eed720
void __cdecl f00eed720(cNoun* noun, SpinOwner* owner, SpinOut* out)
{
    int  state = 1;
    char bGlobalFlag = DAT_015acb40;
    Mgr* mgr = (*(GlobalObj_s00ee_d3f0**)&gpGlobalUI)->mManager;
    int  iconSentinel;
    bool bSpinFlag;

    if (noun != mgr->fn3f00()) {
        cNoun* asset = mgr->fn3e8a0(noun->mInstanceID);
        if ((unsigned)ResourceKeyToIcon((int*)asset) != 0xe34e8a60) {
            if (owner->mField71 != 0) {
                iconSentinel = 0;
                bSpinFlag = false;
            } else {
                iconSentinel = 1;
                bSpinFlag = true;
            }
            PropRef38* prop = (PropRef38*)VC1(owner, 0xb8, 0x175cdc9);
            if (prop != 0 && prop->mType == 9)
                bSpinFlag = true;
            state = ((Obj*)asset)->fn255d0() == 0;
            if (asset != 0 && (char)((Obj*)asset)->fn25680()) {
                iconSentinel = 0;
                bSpinFlag = false;
                if (((Obj*)asset)->fn256e0())
                    state = 0;
                else if (((Obj*)asset)->fn256a0())
                    state = 3;
            }
        } else {
            bSpinFlag = true;
            iconSentinel = 0;
        }
    } else {
        bSpinFlag = true;
        iconSentinel = 0;
    }

    out->mFlags |= 2;
    if (bGlobalFlag)
        out->mFlags |= 0x10;
    else
        out->mFlags &= ~0x10u;
    out->mField04 = iconSentinel;
    out->mState = state;
    out->mValue = noun->mField220;
    *(volatile unsigned*)&out->mFlags2 = 0;
    if (bSpinFlag)
        out->mFlags2 |= 0x10;
    else
        out->mFlags2 &= ~0x10u;
    volatile unsigned* vf = &out->mFlags2;
    *vf &= ~4u;
    *vf |= 2;
}

// @ 0x00eed840
bool __cdecl FUN_00eed840(int param)
{
    int* local = 0;
    int out;
    bool ok;
    do {
        if (!LoadEditorProperties(param, &local) || local == 0
            || !((char(__thiscall*)(void*,int,int*))VTP(local)[0x24 / 4])(local, 0x5888ef41, &out)
            || *(short*)(out + 0x12) != 9
            || *((EA::Variant*)out)->GetInt() != gEntryCount) {
            ok = false;
            break;
        }
        ok = true;
    } while (0);
    if (local != 0) {
        RefObj* receiver = (RefObj*)local;
        void** table = *(void***)receiver;
        _ReadWriteBarrier();
        typedef void (__thiscall *ReleaseFn)(void*);
        ((ReleaseFn)table[1])(receiver);
    }
    return ok;
}

// @ 0x00eed8c0
int __cdecl f00eed8c0(const EA::ResourceMan::Key* key)
{
    int result = gDefaultOfflineSporePoints;
    IRefObj_s00ee_d3f0* bag = 0;
    cPollinatorLookup* lookup = Pollinator_0067cb30()->mLookup;
    if (lookup->LookupByKey(key, &bag, false))
        ((cPropertyBag*)bag)->GetInt32(0x5bd7a6a4, &result);
    int value = result;
    if (bag != 0)
        bag->Release();
    return value;
}

// @ 0x00eed920
bool __cdecl f00eed920(int listId, int value)
{
    int* local = 0;
    bool ok = LoadEditorProperties(listId, &local) && ConvertKeyProperty((App::PropertyList_s005beaf0 *)local, value);
    if (local != 0)
        VC0(local, 4);
    return ok;
}

// @ 0x00eed970
bool __cdecl f00eed970(int listId, int key)
{
    int* local = 0;
    bool ok = LoadEditorProperties(listId, &local) && f_00eebfc0((int)local, (int*)key);
    if (local != 0)
        VC0(local, 4);
    return ok;
}

// @ 0x00eed9c0
bool __cdecl f00eed9c0(int listId, int value)
{
    int* local = 0;
    if (LoadEditorProperties(listId, &local)) {
        f_00eec760((void*)local, (int*)value);
        if (local != 0)
            VC0(local, 4);
        return true;
    }
    if (local != 0)
        VC0(local, 4);
    return false;
}

// @ 0x00eeda20
void __cdecl f00eeda20(const void* key, int* props)
{
    IntrusivePtr<IPropList> list;
    if (!LoadEditorProperties((int)key, (int**)&list))
        list = new (g_13f09b4, 0, 0, 0, 0) SP::cPropertyList_s00ee_d3f0();

    if (list) {
        if (props[0] != -1) {
            EA::Variant_s00ee_d3f0 v;
            v.SetU32(*(const unsigned*)&props[0]);
            list->SetProperty(0x1f0372ed, &v);
            if (v.mFlags & 4)
                v.Destruct(false);
        }
        if (props[1] != 0x7fffffff) {
            EA::Variant_s00ee_d3f0 v;
            v.SetInt(props[1]);
            list->SetProperty(0xd6a4ff43, &v);
            if (v.mFlags & 4)
                v.Destruct(false);
        }
        if (props[2] != 0x7fffffff) {
            EA::Variant_s00ee_d3f0 v;
            v.SetInt(props[2]);
            list->SetProperty(0xb55857d7, &v);
            if (v.mFlags & 4)
                v.Destruct(false);
        }
        FUN_005bf120_s00ee_d3f0(key, list, 0, 0);
    }
}

// @ 0x00eedba0
ColorRGB __cdecl f00eedba0(int key)
{
    unsigned c = (unsigned)f_00eec870((IObj*)key);
    c = (c == (unsigned)gNoColor) ? (unsigned)gDefaultColor : c;
    float s = 0.003921569f;
    return ColorRGB(((c >> 16) & 0xff) * s, ((c >> 8) & 0xff) * s, (c & 0xff) * s);
}

// @ 0x00eedc10
bool __cdecl f00eedc10(cSpinPoint* point, void* view)
{
    Mgr* mgr = (*(GlobalObj_s00ee_d3f0**)&gpGlobalUI)->mManager;
    void* obj = mgr->fn3d780(point);
    if (obj == 0)
        return false;
    int* hit = (int*)VC1(obj, 0x0c, 0x1186577);
    if (hit == 0)
        return false;

    float* pos = VCP(view, 0x2c);
    Vector3 diff;
    diff.x = point->mX - pos[0];
    diff.y = point->mY - pos[1];
    diff.z = point->mZ - pos[2];
    float rsum = VCF(view, 0x70) + gPickRadiusMargin;

    if (diff.z * diff.z + diff.y * diff.y + diff.x * diff.x > rsum * rsum)
        return false;
    if ((void*)hit == view)
        return false;
    unsigned shifted = (unsigned)hit[0x2a] >> 1;
    bool flagSet = (shifted & 1) != 0;
    if (!flagSet)
        return false;
    if (fabs(*(float*)((char*)hit + 0xb4)) > gPickRadiusMargin)
        return false;

    cPlanetModel_s00ee_d3f0* planet = FUN_00b3d350();
    float px = point->mX;
    float py = point->mY;
    float pz = point->mZ;
    _ReadWriteBarrier();
    __declspec(align(16)) hkVector4 normal;
    __declspec(align(16)) RadialRay ray;
    __declspec(align(16)) RayHitResult_s00ee_d3f0 res;
    res.mNormalOut = &normal;
    ray.mPos.x = px;
    res.mDistOut = 0;
    res.mUserData = 0;
    res.mEntity = 0;
    ray.mPos.w = 0.0f;
    ray.mH0 = 0.05f;
    ray.mPos.y = py;
    ray.mPos.z = pz;
    ray.mH1 = -gPickRadiusMargin;
    FUN_00b668c0(&ray, (cPlanetModel*)planet, (hkWorld_s00b6_5b10*)g_167ecd0, 0, true, (RayHitResult*)&res, false);
    if (view == FUN_00b18e00(res.mUserData))
        return true;
    return false;
}

// ---- migrated from slice s00eeddc0 (vector<V3>::DoRealloc) ----
extern char DATA_013f09b4[];   // allocator name string for this family

struct V3_eeddc0 { float x, y, z; };

namespace eastl_eeddc0 {

struct false_type_eeddc0 {};
template <typename T> struct has_trivial_copy_eeddc0 : public false_type_eeddc0 {};

template <typename T>
struct generic_iterator_eeddc0 {
  T* mIterator;
  explicit generic_iterator_eeddc0(T* x) : mIterator(x) {}
  generic_iterator_eeddc0& operator++() { ++mIterator; return *this; }
  T& operator*() const { return *mIterator; }
  T* base() const { return mIterator; }
};

generic_iterator_eeddc0<V3_eeddc0> uninit_copy_impl_512050(
    generic_iterator_eeddc0<const V3_eeddc0> first,
    generic_iterator_eeddc0<const V3_eeddc0> last,
    generic_iterator_eeddc0<V3_eeddc0> dest,
    has_trivial_copy_eeddc0<V3_eeddc0>);            // 0x512050

inline V3_eeddc0* uninitialized_copy_ptr_eeddc0(const V3_eeddc0* first, const V3_eeddc0* last, V3_eeddc0* result) {
  const generic_iterator_eeddc0<V3_eeddc0> i(uninit_copy_impl_512050(
      generic_iterator_eeddc0<const V3_eeddc0>(first),
      generic_iterator_eeddc0<const V3_eeddc0>(last),
      generic_iterator_eeddc0<V3_eeddc0>(result),
      has_trivial_copy_eeddc0<V3_eeddc0>()));
  return i.base();
}

}  // namespace eastl_eeddc0

// @ 0x00eeddc0
__declspec(noinline) V3_eeddc0* __stdcall DoRealloc_eeddc0(unsigned n, const V3_eeddc0* first, const V3_eeddc0* last) {
  V3_eeddc0* const p = n ? (V3_eeddc0*)operator new[](n * sizeof(V3_eeddc0), DATA_013f09b4, 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
  eastl_eeddc0::uninitialized_copy_ptr_eeddc0(first, last, p);
  return p;
}

class cNoun_s00b2_30b0;
namespace mig_s00c3a180 { struct Vector3_s00c3a180; }
namespace SP { struct Vec3; }
class cGameNounManager_s00b2_30b0 {
public:
    cNoun_s00b2_30b0* FUN_00b23650(void*, void*, void*, void*, void*);
};
namespace mig_s00c3a180 {
    class cSPGameDataUFO_s00c3a180 {
    public:
        void SetFacing(mig_s00c3a180::Vector3_s00c3a180 const *, mig_s00c3a180::Vector3_s00c3a180 const *);
    };
}
namespace SP {
    class cHerd_s00c6_b660 {
    public:
        void SetPosition(SP::Vec3 const *);
    };
}

// @ 0x00eede20
Noun* __cdecl FUN_00eede20(const EA::ResourceMan::Key* key, const Vector3* pos, const Quaternion* ori, float scale, bool bOwned, int a6, int a7, int a8, int a9)
{
    ResourceKey out;
    ResourceKey k;
    Noun* result = 0;
    FUN_00eeca60(&out, key);
    bool bFlag = true;

    switch (out.typeID) {
    case 0x3a2511e:
    case 0x2a8fb3f:
        result = (Noun*)((cGameNounManager_s00b2_30b0*)SP::NounManager())->FUN_00b23650(
            (void*)out.typeID, (void*)out.instanceID, 0, (void*)pos, (void*)ori);
        result->mField1c = a6;
        if (result->GetDefinition()) {
            if (!((FlagHolder*)result->GetDefinition())->FUN_00f254d0()) {
                Spatial* const fs = FUN_00b18e00_s00ee_de20(result);
                fs->mFlags = fs->mFlags & 0xfffffdff;
            }
        }
        break;
    case 0x18c88e4:
        {
            Noun* obj = (Noun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c88e4);
            obj->FUN_00c6f770(0x2ae5ba7, 0, out.instanceID);
            result = FUN_00c9f060(obj);
        }
        break;
    case 0x403df5c:
        {
            Noun* obj = ((Noun* (__thiscall*)(void*))FUN_00bbd160)(SP::NounManager());
            if (obj) obj->AddRef();
            k.instanceID = out.instanceID;
            k.groupID = out.groupID;
            k.typeID = 0x2f4e681b;
            obj->mSpatial.SetModelKey((const EA::ResourceMan::Key*)&k);
            result = (Noun*)obj->Cast(0x17f243b);
            obj->Release();
        }
        break;
    case 0x74e0069:
        {
            Noun* obj = (Noun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x74e0069);
            if (obj) {
                obj->FUN_00eab830(key);
                obj->FUN_00eac530();
                Spatial* __restrict sp = FUN_00b18e00_s00ee_de20(obj);
                if (sp) {
                    k.instanceID = out.instanceID;
                    k.groupID = out.groupID;
                    k.typeID = 0x2f4e681b;
                    sp->SetModelKey((const EA::ResourceMan::Key*)&k);
                }
                result = FUN_00eec0b0(obj);
            }
            bFlag = false;
        }
        break;
    case 0x7b38ba7:
        {
            Noun* obj = (Noun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x7b38ba7);
            if (obj) {
                obj->FUN_00eab830(key);
                obj->FUN_00f0d8b0();
                Spatial* __restrict sp = (Spatial*)obj->Cast(0x1186577);
                k.instanceID = out.instanceID;
                k.groupID = out.groupID;
                k.typeID = 0x2f4e681b;
                sp->SetModelKey((const EA::ResourceMan::Key*)&k);
                result = (Noun*)obj->Cast(0x7b38ba7);
            }
            bFlag = false;
        }
        break;
    case 0x2b978c46:
        {
            SpeciesProfile* prof = (SpeciesProfile *)(SP::GetSpeciesManagerInstance()->GetProfile(*(const EA::ResourceMan::Key*)&out));
            if (prof) {
                cHerd_s00c6_a550* herd = ((NounMgr_s00ee_de20*)(SP::NounManager()))->CreateHerd(pos, prof, 1, bOwned, 0xb, 0);
                if (herd) {
                    ((SP::cHerd_s00c6_a550*)herd)->SetEnabled(1);
                    herd->mField88 = 0xdada0591;
                    herd->mFieldF0 = 0;
                    herd->mField108 = 128.0f;
                    void* who = ((SP::cGameNounManager*)(NounMgr_s00ee_de20*)(SP::NounManager()))->GetAvatar();
                    if (!bOwned) {
                        who = FUN_00c099e0(pos, prof, 1, herd, 0, 0);
                        if (a7 != 0 && gpGameState->mMode == 2)
                            FUN_00d996b0(a9, a7, pos, (char*)who + 0x1648);
                    }
                    result = FUN_00c9f060(who);
                    if (bOwned) RefreshViewScale();
                }
            }
            bFlag = false;
        }
        break;
    case 0x2399be55:
        {
            result = (Noun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x70703b3);
            result->SetFlag54(0);
            result->mSpatial.SetModelKey((const EA::ResourceMan::Key*)&out);
            result = (Noun*)result->Cast(0x17f243b);
        }
        break;
    case 0x24682294:
        {
            Vehicle* veh = (Vehicle*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c6de8);
            result = FUN_00c9f060(veh);
            Spatial* const vs = &veh->mSpatial;
            vs->SetModelKey((const EA::ResourceMan::Key*)&out);
            void* const pDef = FUN_00eecba0((EA::ResourceMan::Key*)&out);
            int const purpose = WeaponClassFromHash((unsigned int)pDef);
            int const locomotion = WeaponSlotFromHash(pDef);
            result->mField1c = a6;
            veh->Init(purpose, locomotion, *vs->GetModelKey());
            if (a7 != 0 && gpGameState->mMode == 2)
                FUN_00d996b0(a9, a7, pos, (char*)veh + 0xb00);
        }
        break;
    case 0x476a98c7:
        {
            Vehicle* veh = (Vehicle*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c6de8);
            if (veh)
                result = (Noun*)veh->Cast(0x17f243b);
            else
                result = 0;
            result->mField1c = a6;
            veh->Init(2, 0, *(const EA::ResourceMan::Key*)&out);
        }
        break;
    case 0xf0000001:
        {
            IntrusivePtr_s00ee_de20<IPropList_s00ee_de20> plist;
            SP::cIPropertyManager* pm = SP::PropertyManager();
            pm->GetPropertyList(key->mInstance, key->mGroup, (SP::cPropertyList **)&plist);
            result = FUN_00f213f0(plist, a7, a6);
        }
        break;
    default:
        {
            result = (Noun*)SP::NounManager()->CreateNoun((EA::COM::ClassId)0x18c88e4);
            result->FUN_00c6f770(0x750f022, -1, 0);
        }
        break;
    }

    if (result) {
        Spatial* sp = (Spatial*)result->Cast(0x1186577);
        if (bFlag) sp->mFlags |= 0x8000;
        sp->SetPosition(pos);
        sp->SetOrientation(ori);
        sp->SetScale(scale);
        uint32_t nounId = result->GetNounID();
        switch (nounId) {
        case 0x18eb45e:
            {
                Creature* cr = (Creature*)result->Cast(0xd0036e08);
                ((SP::cHerd_s00c6_b660*)cr->FUN_00c04590())->SetPosition((const SP::Vec3*)pos);
                FUN_00eeccb0(cr);
            }
            break;
        case 0x18ebadc:
            {
                Ufo* ufo = (Ufo*)result->Cast(0xb033b403);
                if ((pos->x != gVec3Zero.x || pos->y != gVec3Zero.y || pos->z != gVec3Zero.z) &&
                    Stub_005b1c80(ori, gQuatRef)) {
                    Spatial* const us = (Spatial*)((char*)ufo + 0x34);
                    typedef mig_s00c3a180::Vector3_s00c3a180 FacingVector;
                    ((mig_s00c3a180::cSPGameDataUFO_s00c3a180*)ufo)->SetFacing(
                        (const FacingVector*)us->GetV2c(), (const FacingVector*)us->GetV30());
                }
            }
            break;
        case 0x403df5c:
            {
                Noun* cn = (Noun*)result->Cast(0x403df5f);
                cn->mSpatial.SetScale(5.0f);
            }
            break;
        }
        result->mField1c = a6;
        result->mField18 = a7;
        if (a7) {
            f00eed720((cNoun *)a7, (SpinOwner *)sp, (SpinOut *)sp->mDataA8);
            sp->mbFlagA7 = 1;
        }
        ObjTail* tail = (ObjTail*)result->Cast(0x13f94d4);
        if (tail && result->GetDefinition() && ((ObjTail*)result->GetDefinition())->FUN_00f25330())
            ((SP::cCombatant*)tail)->SetHealthPoints(FUN_00eec5c0(result));
    }
    ((SP::cGameNounManager*)(NounMgr_s00ee_de20*)(SP::NounManager()))->OnIdle();
    return result;
}

// @ 0x00eee530
void __cdecl FUN_00eee530(float* p1, float* p2, float* p3, float* p4, float* out5, float* out6)
{
    struct V3 {
        float x, y, z;
        V3() {}
        V3(float px, float py, float pz) : x(px), y(py), z(pz) {}
        V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
        V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
        V3 operator-(const V3& o) const { return V3(x - o.x, y - o.y, z - o.z); }
        V3 operator*(const float& s) const { return V3(x * s, y * s, z * s); }
        static V3 Cross(V3 a, V3 b) { return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x); }
        static float Dot(const V3& a, const V3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
    };
    struct Q4 {
        float x, y, z, w;
        Q4() {}
        Q4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
        Q4& operator=(const Q4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
        Q4 Conjugate() const { return Q4(-x, -y, -z, w); }
        static Q4 Multiply(const Q4& a, const Q4& b) {
            V3 av(a.x, a.y, a.z);
            V3 bv(b.x, b.y, b.z);
            V3 c = V3::Cross(av, bv);
            V3 v = bv * a.w + av * b.w + c;
            return Q4(v.x, v.y, v.z, a.w * b.w - V3::Dot(av, bv));
        }
        Q4 operator*(const Q4& b) const { return Multiply(*this, b); }
    };
    // the point p3 in the frame of (p1, p2), then the rotation p4 in that frame
    Q4 inverse = ((const Q4*)p2)->Conjugate();
    V3 offset = *(const V3*)p3 - *(const V3*)p1;
    V3 aux;
    const float* r = RotateVector(&aux.x, &offset.x, &inverse.x);
    out5[0] = r[0];
    out5[1] = r[1];
    out5[2] = r[2];
    *(Q4*)out6 = ((const Q4*)p2)->Conjugate() * *(const Q4*)p4;
}

// @ 0x00eee760
void __cdecl FUN_00eee760(void* target, ListRange* list)
{
    struct V3 {
        float x, y, z;
        V3() {}
        V3(float px, float py, float pz) : x(px), y(py), z(pz) {}
        V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
        V3 operator+(const V3& o) const { return V3(x + o.x, y + o.y, z + o.z); }
        V3 operator*(const float& s) const { return V3(x * s, y * s, z * s); }
        static V3 Cross(const V3& a, const V3& b) {
            return V3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
        }
    };
    struct Q4 {
        float x, y, z, w;
        Q4() {}
        Q4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
        Q4& operator=(const Q4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
        Q4 operator*(const Q4& b) const {
            V3 av(x, y, z);
            float ty = av.y;
            V3 bv(b.x, b.y, b.z);
            V3 c = V3::Cross(av, bv);
            V3 v = bv * w + av * b.w + c;
            float rw = w * b.w - (av.x * bv.x + av.z * bv.z + ty * bv.y);
            return Q4(v.x, v.y, v.z, rw);
        }
    };
    cTerrainCameraController_b137d0* mgr = g_16c7aa4_s00ee_b770->f74;
    if (!target)
        return;
    if (list->pBegin == list->pEnd)
        return;
    void* pv = mgr->FUN_00f3d780(target);
    void* edi;
    if (pv)
        edi = (void*)((Noun*)pv)->Cast(0x1186577);
    else
        edi = 0;
    ListEntry_s00ee_de20* it = list->pBegin;
    ListEntry_s00ee_de20* end = list->pEnd;
    if (it == end)
        return;
    do {
        V3 aux;
        float* m = (float*)((void*(__thiscall*)(void*))(*(void***)edi)[0x30 / 4])(edi);
        V3* rr = (V3*)RotateVector(&aux.x, it->p, m);
        V3* sp = (V3*)((void*(__thiscall*)(void*))(*(void***)edi)[0x2c / 4])(edi);
        *(V3*)((char*)it->pObj + 4) = *sp + *rr;
        Q4* a = (Q4*)((void*(__thiscall*)(void*))(*(void***)edi)[0x30 / 4])(edi);
        *(Q4*)((char*)it->pObj + 0x10) = *a * *(Q4*)it->q;
        mgr->FUN_00f3da90(it->pObj, 0);
        ++it;
    } while (it != end);
}

// ---- migrated from slice s00eede20 (0x00eee970) ----
// The target's KeyVector is a different stand-in (3 pointers); this function uses a
// five-pointer vector layout, so give it its own stand-in name.
struct Vec12Assign_s00ee_ed20 {
    uint8_t* mpBegin;
    uint8_t* mpEnd;
    uint8_t* mpCapacity;
    uint8_t* mpUnk0c;
    uint8_t* mpEmptySentinel;
    void Assign(const void* pFirst, const void* pLast, void* pOut);
};
extern "C" void* __cdecl FUN_00b84c80(const void* first, const void* last, void* dst);
extern "C" void  __cdecl FUN_00512050(void* out, void* mid, void* val, void* endp, void* val2);

struct C_00eeddc0_s00eee970 { int FUN_00eeddc0(unsigned int, unsigned int, unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00eee970 {
    __forceinline void f_s00eee970() {
        int t1032;
        t1032 = (int)(*(int*)((char*)this));
        if (t1032 != (int)0) {
            if (t1032 != (int)*(int*)((char*)this + 16)) {
                operator delete[]((void *)t1032);
            }
        }
    }
};
// @ 0x00eee970
void Vec12Assign_s00ee_ed20::Assign(const void* pFirst, const void* pLast, void* pOut)
{
    char* __restrict rp_self = (char*)this;
    int t1007 = *(int*)rp_self;
    int t1017 = ((int)pLast - (int)pFirst) / 12;
    if ((unsigned int)t1017 > (unsigned int)((*(int*)(rp_self + 8) - t1007) / 12)) {
        int t1028 = (int)((V3_eeddc0* (__thiscall*)(void*, unsigned int, const V3_eeddc0*, const V3_eeddc0*))::DoRealloc_eeddc0)(this, (unsigned int)t1017, (const V3_eeddc0*)pFirst, (const V3_eeddc0*)pLast);
        ((il2c_m1_00eee970*)this)->f_s00eee970();
        int t1037 = t1028 + ((t1017 + (t1017 * 2)) * 4);
        *(int*)rp_self = t1028;
        *(int*)(rp_self + 4) = t1037;
        *(int*)(rp_self + 8) = t1037;
        return;
    }
    int t1050 = (*(int*)(rp_self + 4) - t1007) / 12;
    if ((unsigned int)t1017 <= t1050) {
        *(int*)(rp_self + 4) = (int)((int(__cdecl*)(...))&FUN_00b84c80)(pFirst, pLast, t1007);
        return;
    }
    int t1060 = (int)pFirst + ((t1050 + (t1050 * 2)) * 4);
    ((int(__cdecl*)(...))&FUN_00b84c80)(pFirst, t1060, t1007);
    ((void(__cdecl*)(...))&FUN_00512050)((unsigned int)((int)((int)&pLast)), t1060, (unsigned int)((int)((int)*(volatile int*)&(pLast))), (unsigned int)((int)(*(int*)(rp_self + 4))), pLast);
    *(int*)(rp_self + 4) = (int)pLast;
}

// @ 0x00eeea50
bool __cdecl FUN_00eeea50(AssetRef* asset, EditorObject* outStr)
{
    bool bl = false;
    if (IsBakeableType(asset->type, 1)) {
        ResKey3 key;
        key.a = asset->p0;
        key.b = 0x30bdee3;
        key.c = asset->p2;
        IntrusivePtr_s00ee_de20<IPropList_s00ee_de20> slot;
        ResMgr* mgr = (ResMgr*)(void*)(SP::ResourceManager());
        mgr->Slot3(&key, (void**)&slot, 0, 0, 0, 0);
        if (slot) {
            void* p = ((void*(__thiscall*)(void*, int))(*(void***)(IPropList_s00ee_de20*)slot)[0xc / 4])((IPropList_s00ee_de20*)slot, 0x30bdee3);
            if (p) {
                ((void(__thiscall*)(void*))(*(void***)p)[0])(p);
                const wchar_t* name = (const wchar_t*)((EditorObject*)p)->GetField78();
                const wchar_t* end = name;
                while (*end)
                    ++end;
                ((eastl::basic_string<wchar_t, eastl::allocator>*)outStr)->assign(name, name + (end - name));
                bl = true;
                ((void(__thiscall*)(void*))(*(void***)p)[4 / 4])(p);
            }
        }
    } else if (asset->type == (void*)0xb1b104) {
        IntrusivePtr_s00ee_de20<IPropList_s00ee_de20> slot;
        SP::cString cs;
        SP::cIPropertyManager* pm = SP::PropertyManager();
        if (((bool(__thiscall*)(void*, uint32_t, uint32_t, IPropList_s00ee_de20**))(*(void***)pm)[0x2c / 4])
            (pm, (uint32_t)asset->p0, (uint32_t)asset->p2, &slot)) {
            if (GetPropertyAsText((IPropList_s00ee_de20*)slot, 0x71e9bd1, &cs)) {
                outStr->FUN_005c3d90(cs.c_str());
                bl = true;
            }
        }
    }
    return bl;
}


// ---- migrated from slice s00eeebd0 (EASTL vector helpers) ----
namespace eastl_ebd0 {
template <typename T>
T* uninitialized_move(T* first, T* last, T* dest);
template <typename T>
__forceinline T* move_backward(T* first, T* last, T* dest) {
    while (last != first)
        *--dest = *--last;
    return dest;
}
}
typedef unsigned int size_type_s00ee_ebd0;
static const char kAllocFile_s00ee_ebd0[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

struct Key_s00ee_ebd0 {  // EA::ResourceMan::Key_ — 12 bytes
    uint32_t mType;
    uint32_t mIdLo;
    uint32_t mIdHi;
};

struct Entry32_s00ee_ebd0 {  // 32 bytes: int + 7 floats, user copy ctor / trivial operator=
    uint32_t mA;
    float mB, mC, mD, mE, mF, mG, mH;
    Entry32_s00ee_ebd0() {}
    __forceinline Entry32_s00ee_ebd0(const Entry32_s00ee_ebd0& x) {
        const float b = x.mB;
        mA = x.mA;
        mB = b;
        mC = x.mC;
        mD = x.mD;
        mE = x.mE;
        mF = x.mF;
        mG = x.mG;
        mH = x.mH;
    }
};

struct KeyAllocator_s00ee_ebd0 {
    void* mData[2];
    void deallocate(void* p, size_type_s00ee_ebd0) {
        if (p != mData[1])
            ::operator delete(p);
    }
};
struct SPVectorAllocator_s00ee_ebd0 {
    void* mData[2];
    void deallocate(void* p, size_type_s00ee_ebd0) {
        if (((uint32_t*)p)[-1])
            ::operator delete(p);
    }
};

template <typename T, typename A>
struct Vector_s00ee_ebd0;
template <typename T, typename A>
__forceinline void VectorDoInsertValue_s00ee_ebd0(Vector_s00ee_ebd0<T, A>* v, T* position, const T& value);

template <typename T, typename A>
struct Vector_s00ee_ebd0 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    A mAllocator;

    void DoInsertValue(T* position, const T& value);

    size_type_s00ee_ebd0 GetNewCapacity(size_type_s00ee_ebd0 currentCapacity) {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(size_type_s00ee_ebd0 n) {
        return n ? (T*)::operator new(n * sizeof(T), "Simulator", 0, 0, kAllocFile_s00ee_ebd0, 0xd1) : 0;
    }
    void DoFree(T* p, size_type_s00ee_ebd0 n) {
        if (p)
            mAllocator.deallocate(p, n * sizeof(T));
    }

    // @ 0x00eeee40
    T* erase(T* position) {
        T* const pEnd = mpEnd;
        if (position + 1 < pEnd) {
            T* dest = position;
            T* src = position + 1;
            do {
                *dest = *src;
                ++src;
                ++dest;
            } while (src != pEnd);
        }
        --mpEnd;
        return position;
    }

    void push_back(const T& value) {
        if (mpEnd < mpCapacity) {
            ::new ((void*)mpEnd++) T(value);
        } else {
            DoInsertValue(mpEnd, value);
        }
    }
};

typedef Vector_s00ee_ebd0<Key_s00ee_ebd0, KeyAllocator_s00ee_ebd0> KeyVector_s00ee_ebd0;
typedef Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0> EntryVector_s00ee_ebd0;

template <typename T, typename A>
__forceinline void VectorDoInsertValue_s00ee_ebd0(Vector_s00ee_ebd0<T, A>* v, T* position, const T& value) {
    if (v->mpEnd != v->mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < v->mpEnd))
            ++pValue;
        if (v->mpEnd)
            ::new (v->mpEnd) T(*(v->mpEnd - 1));
        eastl_ebd0::move_backward(position, v->mpEnd - 1, v->mpEnd);
        *position = *pValue;
        ++v->mpEnd;
    } else {
        const size_type_s00ee_ebd0 nPrevSize = size_type_s00ee_ebd0(v->mpEnd - v->mpBegin);
        const size_type_s00ee_ebd0 nNewSize = v->GetNewCapacity(nPrevSize);
        T* const pNewData = v->DoAllocate(nNewSize);
        T* pNewEnd = eastl_ebd0::uninitialized_move<T>(v->mpBegin, position, pNewData);
        if (pNewEnd)
            ::new (pNewEnd) T(value);
        T* const pOldEnd = v->mpEnd;
        pNewEnd = eastl_ebd0::uninitialized_move<T>(position, pOldEnd, pNewEnd + 1);
        v->DoFree(v->mpBegin, size_type_s00ee_ebd0(v->mpCapacity - v->mpBegin));
        v->mpBegin = pNewData;
        v->mpEnd = pNewEnd;
        v->mpCapacity = pNewData + nNewSize;
    }
}

// @ 0x00eeee80
template <>
void Vector_s00ee_ebd0<Key_s00ee_ebd0, KeyAllocator_s00ee_ebd0>::DoInsertValue(Key_s00ee_ebd0* position, const Key_s00ee_ebd0& value) {
    VectorDoInsertValue_s00ee_ebd0(this, position, value);
}

// @ 0x00eeefb0
template <>
void Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0>::DoInsertValue(Entry32_s00ee_ebd0* position, const Entry32_s00ee_ebd0& value) {
    VectorDoInsertValue_s00ee_ebd0(this, position, value);
}

template struct Vector_s00ee_ebd0<Key_s00ee_ebd0, KeyAllocator_s00ee_ebd0>;
template struct Vector_s00ee_ebd0<Entry32_s00ee_ebd0, SPVectorAllocator_s00ee_ebd0>;

struct C_00eeefb0 { int FUN_00eeefb0(unsigned int, unsigned int); };  // 0x00eeefb0

// @ 0x00eef110
extern "C" __declspec(noinline) int __fastcall FUN_00eef110(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1002;
    int t1003;
    int t1004;
    int t1005;
    t1001 = (int)(*(int*)((char*)((int)(self)) + 4));
    int& t1001_r = t1001;
    if ((unsigned int)(t1001_r) < (unsigned int)*(int*)((char*)((int)(self)) + 8)) {
        t1002 = (int)(t1001_r + (int)32);
        *(int*)((char*)((int)(self)) + 4) = (int)(t1002);
        if (t1001_r != (int)0) {
            t1003 = (int)((int)(a4));
            t1004 = (int)(*(int*)((char*)(t1003)));
            *(float*)((char*)(t1001_r) + 4) = (float)(*(float*)((char*)(t1003) + 4));
            *(int*)((char*)(t1001_r)) = (int)(t1004);
            *(float*)((char*)(t1001_r) + 8) = (float)(*(float*)((char*)(t1003) + 8));
            *(float*)((char*)(t1001_r) + 12) = (float)(*(float*)((char*)(t1003) + 12));
            *(float*)((char*)(t1001_r) + 16) = (float)(*(float*)((char*)(t1003) + 16));
            *(float*)((char*)(t1001_r) + 20) = (float)(*(float*)((char*)(t1003) + 20));
            *(float*)((char*)(t1001_r) + 24) = (float)(*(float*)((char*)(t1003) + 24));
            *(float*)((char*)(t1001_r) + 28) = (float)(*(float*)((char*)(t1003) + 28));
            return (int)(t1001_r);
        }
    } else {
        t1005 = (int)((int)(a4));
        t1001_r = (int)((C_00eeefb0*)((int)(self)))->FUN_00eeefb0((unsigned int)(t1001_r), (unsigned int)(t1005));
    }
    return (int)(t1001_r);
}

// ---- 0x00eef4b0: walk the active model set clearing per-record flags ----
struct Vec3_s00ee_ebd0 { float x, y, z; Vec3_s00ee_ebd0() {} Vec3_s00ee_ebd0(const Vec3_s00ee_ebd0& v) : x(v.x), y(v.y), z(v.z) {} };
struct ModelRec238_s00ee_ebd0 {
    unsigned mFlags0;
    Vec3_s00ee_ebd0 mPos, mDir;
    char pad1c[0x208 - 0x1c];
    unsigned char mbFlag208;
    char pad209[0x20c - 0x209];
    unsigned char mbFlag20c;
    char pad20d[0x238 - 0x20d];
};
struct ModelSelection_s00ee_ebd0 {
    unsigned mFlags0;
    Vec3_s00ee_ebd0 mPos, mDir;
    char pad1c[0x208 - 0x1c];
    unsigned char mbFlag208;
};
struct ModelSetColl_s00ee_ebd0 {
    char pad0[0x2c10];
    ModelRec238_s00ee_ebd0* mpBegin;
    ModelRec238_s00ee_ebd0* mpEnd;
    char pad18[0x2c24 - 0x2c18];
    unsigned mIndex;
};
struct ModelSet_s00ee_ebd0 { char pad0[0x10]; ModelSetColl_s00ee_ebd0* mpColl; };
struct ModelMgr_s00ee_ebd0 { char pad0[0x74]; ModelSet_s00ee_ebd0* mpSet; };
struct ModelTable_s00ee_ebd0 {
    ModelRec238_s00ee_ebd0* m_begin; ModelRec238_s00ee_ebd0* m_end; int m_08[3]; unsigned m_first;
    ModelRec238_s00ee_ebd0* begin() const { return m_first < 0x3fffffff ? m_begin + m_first : m_end; }
    ModelRec238_s00ee_ebd0* end() const { return m_end; }
};
struct SelectionOwner_s00ee_ebd0 { ModelSelection_s00ee_ebd0* FUN_00ff3f00(); };
struct ModelIterator_s00ee_ebd0
{
    ModelRec238_s00ee_ebd0* m_current;
    ModelIterator_s00ee_ebd0(ModelRec238_s00ee_ebd0* current) : m_current(current) {}
    static bool IsLast(const ModelRec238_s00ee_ebd0* slot) { return ((slot->mFlags0 >> 30) & 1) != 0; }
    static bool IsEmpty(const ModelRec238_s00ee_ebd0* slot) { return ((slot->mFlags0 >> 31) & 1) != 0; }
    __forceinline void Next()
    {
        do {
            const ModelRec238_s00ee_ebd0* const current = m_current;
            ++m_current;
            if (IsLast(current))
                break;
        } while (IsEmpty(m_current));
    }
};
struct EntryPod_s00ee_ebd0 { int m_words[8]; };
static __forceinline EntryPod_s00ee_ebd0* CopyRange_s00ee_ebd0(EntryPod_s00ee_ebd0* first, EntryPod_s00ee_ebd0* last, EntryPod_s00ee_ebd0* out)
{
    while (first != last) { *out = *first; ++first; ++out; }
    return out;
}
struct EntryList_s00ee_ebd0 {
    EntryPod_s00ee_ebd0* mpBegin; EntryPod_s00ee_ebd0* mpEnd;
    __forceinline EntryPod_s00ee_ebd0* Erase(EntryPod_s00ee_ebd0* first, EntryPod_s00ee_ebd0* last)
    {
        EntryPod_s00ee_ebd0* const end = mpEnd;
        EntryPod_s00ee_ebd0* const kept = CopyRange_s00ee_ebd0(last, end, first);
        for (EntryPod_s00ee_ebd0* old = kept; old != end; ++old)
            old->~EntryPod_s00ee_ebd0();
        mpEnd -= last - first;
        return first;
    }
    __forceinline void Clear() { Erase(mpBegin, mpEnd); }
};

// @ 0x00eef4b0
void FUN_00eef4b0(EntryVector_s00ee_ebd0* vec)
{
    ModelSet_s00ee_ebd0* const set = ((ModelMgr_s00ee_ebd0*)g_16c7aa4)->mpSet;
    const ModelTable_s00ee_ebd0& table = *(const ModelTable_s00ee_ebd0*)&set->mpColl->mpBegin;
    ModelIterator_s00ee_ebd0 it(table.begin());
    for (ModelRec238_s00ee_ebd0* const end = table.end(); end != it.m_current; it.Next())
        it.m_current->mbFlag20c = 0;
    if (((SelectionOwner_s00ee_ebd0*)set)->FUN_00ff3f00())
        ((SelectionOwner_s00ee_ebd0*)set)->FUN_00ff3f00()->mbFlag208 = 0;
    ((EntryList_s00ee_ebd0*)vec)->Clear();
}

struct EditorModelList {
    char pad0[0x28];
    int mBegin;  // +0x28
    int mEnd;    // +0x2c
};

// @ 0x00eef7d0
void FUN_00eef7d0(EditorModelList* list) {
    const int n = (list->mEnd - list->mBegin) / 0x34;
    for (int i = 0; i < n; ++i)
        FUN_00eef170(list, i);
}

// ---- s00eeebd0 behavioural reconstructions (authoritative) ----
struct ValueKey { uint32_t instance, type, group; };
struct ResEntryVec;
extern "C" void BuildVerbIcons(ResEntryVec* in, ResEntryVec* out, int kind) throw(...);  // 0x004e7610
struct PlanetSurface18_s00ee_ebd0;
struct Vec4_s00ee_ebd0;
extern "C" void FUN_006a0ae0(void* a, void* b, unsigned* outCount, Key_s00ee_ebd0** outBegin);
// @ 0x00ac0d80
int* __cdecl FUN_00ac0d80(int* first, int* last, int* key)
{
    if (first != last) {
        do {
            if (first[0] == key[0] && first[1] == key[1] && first[2] == key[2])
                break;
            first += 3;
        } while (first != last);
    }
    return first;
}
extern "C" void FUN_006a0ee0(void* a, void* b, int n, void* p);
struct RefVecObj { void FUN_004b5440(); };  // 0x004b5440: destructor of vector<refcounted>
extern float gDefaultCreatureWanderRadius, gDefaultVehicleWanderRadius, gDefaultPatrolDistance;
extern int   g_16c7a4c;
extern float g_16c78cc, g_16c78d0, g_16c78d4;
extern float g_15ac960, g_15ac964, g_15ac968, g_15ac96c;

struct Profile18 { char pad0[0x56c]; float mField56c; };
struct ResourceHandle { void* mpObj; };
struct ResourceMgr18 {
    virtual void slot0(); virtual void slot1(); virtual void slot2();
    virtual void Lookup(const void* key, ResourceHandle* out, int a, int b, int c, int d);
};
struct EditorResEntry { char pad0[0x18]; float mScale; char pad1c[0x24 - 0x1c]; uint32_t mTypeId; };
struct EditorResource { char pad0[0x18]; int mKind; };
struct ResEntryVec { void** mpBegin; void** mpEnd; void** mpCapacity; };
struct RefEntry { virtual int AddRef(); virtual int Release(); };
struct ResourceRef : ResourceHandle {
    ResourceRef() { mpObj = 0; }
    ~ResourceRef() { if (mpObj) ((RefEntry*)mpObj)->Release(); }
    ResourceHandle* put() {
        if (mpObj) { RefEntry* old = (RefEntry*)mpObj; mpObj = 0; old->Release(); }
        return this;
    }
};
struct EntryVec20 : ResEntryVec {
    uint32_t mAllocator[2];
    EntryVec20() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~EntryVec20() { if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin); }
};
struct RefVec20 : ResEntryVec {
    uint32_t mAllocator[2];
    RefVec20() { mpBegin = 0; mpEnd = 0; mpCapacity = 0; }
    ~RefVec20();
};
__declspec(noinline) RefVec20::~RefVec20() { ((RefVecObj*)this)->FUN_004b5440(); }
struct Vec4_s00ee_ebd0 { float x, y, z, w; };
struct PlanetSurface18_s00ee_ebd0 {
    Vec3_s00ee_ebd0* FUN_00b816f0(Vec4_s00ee_ebd0* out, const Vec3_s00ee_ebd0* pos);
};
struct ModelTypeEntry_s00ee_ebd0 { int pad0; uint32_t mTypeId; };
struct CopyT_s00ee_ebd0 : Vec3_s00ee_ebd0 {
    CopyT_s00ee_ebd0() {}
    CopyT_s00ee_ebd0(const Vec3_s00ee_ebd0& v) { x = v.x; y = v.y; z = v.z; }
};
struct VecT_s00ee_ebd0 : Vec3_s00ee_ebd0 {
    VecT_s00ee_ebd0() {}
    VecT_s00ee_ebd0(float a, float b, float c) { x = a; y = b; z = c; }
};
static __forceinline VecT_s00ee_ebd0 Mul_s00ee_ebd0(const Vec3_s00ee_ebd0& v, float s) {
    return VecT_s00ee_ebd0(v.x * s, v.y * s, v.z * s);
}
static __forceinline VecT_s00ee_ebd0 Add_s00ee_ebd0(const Vec3_s00ee_ebd0& a, const Vec3_s00ee_ebd0& b) {
    return VecT_s00ee_ebd0(a.x + b.x, a.y + b.y, a.z + b.z);
}
static __forceinline void Assign_s00ee_ebd0(Vec3_s00ee_ebd0& dst, const Vec3_s00ee_ebd0& v) {
    dst.x = v.x; dst.y = v.y; dst.z = v.z;
}
struct Vec3List_s00ee_ebd0 {
    Vec3_s00ee_ebd0* mpBegin;
    Vec3_s00ee_ebd0* mpEnd;
    Vec3_s00ee_ebd0* mpCapacity;
    void* mAllocData[2];
    uint32_t mExtra;
    __forceinline void PushBack(Vec3_s00ee_ebd0 v) {
        Vec3_s00ee_ebd0* slot = mpEnd;
        if (slot < mpCapacity) {
            mpEnd = slot + 1;
            if (slot)
                ::new ((void*)slot) VecT_s00ee_ebd0(v.x, v.y, v.z);
        } else {
            ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue((cSPVector3*)slot, *(const cSPVector3*)&v);
        }
    }
};
struct ModelRecord_s00ee_ebd0 {
    float mColor;
    char pad04[0x1c - 0x04];
    Vec3List_s00ee_ebd0 mPoints;
};
struct EditorModel_s00ee_ebd0 {
    int mId;
    Vec3_s00ee_ebd0 mBase, mDir;
    char pad1c[0x20 - 0x1c];
    float mField20;
    char pad24[0x28 - 0x24];
    ModelRecord_s00ee_ebd0* mpRecords;
    char pad2c[0x1e8 - 0x2c];
    Vec3_s00ee_ebd0 mSurfacePoint;
    Vec4_s00ee_ebd0 mSurfaceFrame;
    float mField204;
};
struct ModelSetEx_s00ee_ebd0 : ModelSet_s00ee_ebd0 {
    void* FUN_00f3e8a0(int id);
    ModelSelection_s00ee_ebd0* FUN_00ff3f00();
};
struct EntryVectorEx_s00ee_ebd0 : EntryVector_s00ee_ebd0 {
};
struct Gadget_s00ee_ebd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void* Get(uint32_t id);
    virtual void* s4(int); virtual void* s5(int); virtual void* s6(int);
    virtual void* s7(int); virtual void* s8(int); virtual void* s9(int);
    virtual void* s10(int);
    virtual void* GetFrame();
    virtual void* GetOrigin();
    char pad0[0x4c];
    unsigned mFlags50;
};
struct ModelObject_s00ee_ebd0 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual Gadget_s00ee_ebd0* GetGadget(uint32_t id);
    int FUN_006c0200();
};

// @ 0x00eeebd0
// Float "editor model value" lookup by resource-key hash.
float FUN_00eeebd0(ValueKey key, float scale) {
    switch (key.type) {
        case 0x24682294: {
            ResourceRef handle;
            ResourceMgr18* mgr = (ResourceMgr18*)(void*)SP::ResourceManager();
            mgr->Lookup(&key, handle.put(), 0, 0, 0, 0);
            if (handle.mpObj) {
                EditorResource* resource = (EditorResource*)QueryA((Unknown**)&handle);
                if (resource) {
                    EntryVec20 entries;
                    m00432f10::ApplyOwnerEntries((m00432f10::Owner*)resource, (m00432f10::WeightVector*)&entries);
                    RefVec20 icons;
                    BuildVerbIcons(&entries, &icons, resource->mKind);
                    int count = int(icons.mpEnd - icons.mpBegin);
                    for (int i = 0; i < count; ++i) {
                        EditorResEntry* e = (EditorResEntry*)icons.mpBegin[i];
                        if (e && e->mTypeId == 0x34d6bd1e)
                            return (float)SseCeilToInt(e->mScale * scale);
                    }
                }
            }
            break;
        }
        case 0x2399be55:
            return (float)SseCeilToInt(FUN_00bcd420() * scale);
        case 0x2b978c46: {
            Profile18* profile = (Profile18*)SP::GetSpeciesManagerInstance()->GetProfile(*(const EA::ResourceMan::Key*)&key);
            if (profile)
                return (float)SseCeilToInt((GetSkinLevelValue((int)FUN_00c028b0(profile, 0)) + profile->mField56c) * scale);
            break;
        }
        case 0x476a98c7:
            return (float)SseCeilToInt(scale * 100.0f);
    }
    return 10.0f;
}

// @ 0x00eef170
__declspec(noinline) void __cdecl FUN_00eef170(void* modelRaw, int index) {
    EditorModel_s00ee_ebd0* model = (EditorModel_s00ee_ebd0*)modelRaw;
    ModelRecord_s00ee_ebd0* rec = (ModelRecord_s00ee_ebd0*)((char*)model->mpRecords + index * 0x34);
    rec->mColor = gDefaultCreatureWanderRadius;
    ModelMgr_s00ee_ebd0* mgr = (ModelMgr_s00ee_ebd0*)g_16c7aa4;
    ModelSetEx_s00ee_ebd0* set = (ModelSetEx_s00ee_ebd0*)mgr->mpSet;
    ModelTypeEntry_s00ee_ebd0* type = (ModelTypeEntry_s00ee_ebd0*)set->FUN_00f3e8a0(model->mId);
    if (type && type->mTypeId == 0x24682294)
        rec->mColor = gDefaultVehicleWanderRadius;
    const float s = gDefaultPatrolDistance;
    Vec3List_s00ee_ebd0* pts = &rec->mPoints;
    ((Vec12*)pts)->erase((T12*)pts->mpBegin, (T12*)pts->mpEnd);
    Vec4_s00ee_ebd0 tmp;
    Vec3_s00ee_ebd0* d = ((Vec3_s00ee_ebd0* (__cdecl*)(Vec4_s00ee_ebd0*, const int*, const Vec3_s00ee_ebd0*))mig59acb0::port59aed0::Rotate)(&tmp, &g_16c7a4c, &model->mDir);
    const CopyT_s00ee_ebd0 scaled = Mul_s00ee_ebd0(*d, s);
    const CopyT_s00ee_ebd0 p = Add_s00ee_ebd0(model->mBase, scaled);
    rec->mPoints.PushBack(p);
    d = ((Vec3_s00ee_ebd0* (__cdecl*)(Vec4_s00ee_ebd0*, const int*, const Vec3_s00ee_ebd0*))mig59acb0::port59aed0::Rotate)(&tmp, &g_16c7a4c, &model->mDir);
    const CopyT_s00ee_ebd0 scaled2 = Mul_s00ee_ebd0(*d, s);
    Assign_s00ee_ebd0(model->mSurfacePoint, Add_s00ee_ebd0(model->mBase, scaled2));
    model->mSurfacePoint = *((PlanetSurface18_s00ee_ebd0*)SP::PlanetModel())->FUN_00b816f0(&tmp, &model->mSurfacePoint);
    model->mSurfaceFrame = *(Vec4_s00ee_ebd0*)((cPlanetModel_s00b7_ea80*)SP::PlanetModel())->BuildSurfaceOrientation((rw::math::fpu::QuaternionTemplate<float, 0>*)&tmp, (const struct Vec3*)&model->mSurfacePoint);
    model->mField204 = model->mField20;
}

struct FixedKeyVector_s00ee_ebd0 : KeyVector_s00ee_ebd0 {
    int mPad;
    Key_s00ee_ebd0 mBuffer[128];
    FixedKeyVector_s00ee_ebd0() {
        mAllocator.mData[1] = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 128;
    }
    ~FixedKeyVector_s00ee_ebd0() {
        DoFree(mpBegin, size_type_s00ee_ebd0(mpCapacity - mpBegin));
    }
    __forceinline Key_s00ee_ebd0* EraseInline(Key_s00ee_ebd0* position) {
        if (position + 1 < mpEnd) {
            Key_s00ee_ebd0* dest = position;
            Key_s00ee_ebd0* src = position + 1;
            Key_s00ee_ebd0* end = mpEnd;
            while (src != end) {
                *dest = *src;
                ++src;
                ++dest;
            }
        }
        --mpEnd;
        return position;
    }
};

// @ 0x00eef330
void FUN_00eef330_s00ee_ebd0(void* param_1, Key_s00ee_ebd0* key) {
    Key_s00ee_ebd0* begin = 0;
    unsigned count = 0;
    FUN_006a0ae0(param_1, (void*)gScenarioCaptainAdventureHistoryId, &count, &begin);
    FixedKeyVector_s00ee_ebd0 tmp;
    void* tag;
    ((Vec12Assign_s00ee_ed20*)&tmp)->Assign(begin, begin + count, tag);
    Key_s00ee_ebd0* found = (Key_s00ee_ebd0*)FUN_00ac0d80((int*)tmp.mpBegin, (int*)tmp.mpEnd, (int*)key);
    if (found != tmp.mpEnd)
        tmp.EraseInline(found);
    else if (size_type_s00ee_ebd0(tmp.mpEnd - tmp.mpBegin) == 0x80)
        tmp.erase(tmp.mpBegin);
    tmp.push_back(*key);
    FUN_006a0ee0(param_1, (void*)gScenarioCaptainAdventureHistoryId, int(tmp.mpEnd - tmp.mpBegin), tmp.mpBegin);
}

// @ 0x00eef570
void FUN_00eef570_s00ee_ebd0(void* modelRaw, EntryVector_s00ee_ebd0* vec) {
    FUN_00eef4b0(vec);
    ModelMgr_s00ee_ebd0* mgr = (ModelMgr_s00ee_ebd0*)g_16c7aa4;
    ModelSet_s00ee_ebd0* set = mgr->mpSet;
    ModelSetColl_s00ee_ebd0* coll = set->mpColl;
    const ModelTable_s00ee_ebd0& table = *(const ModelTable_s00ee_ebd0*)&coll->mpBegin;
    if (!modelRaw)
        return;
    ModelObject_s00ee_ebd0* object = (ModelObject_s00ee_ebd0*)modelRaw;
    const int ok = object->FUN_006c0200();
    Gadget_s00ee_ebd0* gadget = object->GetGadget(0x1186577);
    if (!ok || !(gadget->mFlags50 & 0x2000))
        return;
    ModelIterator_s00ee_ebd0 it(table.begin());
    for (ModelRec238_s00ee_ebd0* const end = table.end(); end != it.m_current; it.Next()) {
        ModelSelection_s00ee_ebd0* xf = (ModelSelection_s00ee_ebd0*)((char*)it.m_current + 4);
        if (!f00eedc10((cSpinPoint*)xf, gadget))
            continue;
        Entry32_s00ee_ebd0 e;
        e.mA = (uint32_t)xf;
        e.mB = g_16c78cc;
        e.mC = g_16c78d0;
        e.mD = g_16c78d4;
        e.mE = g_15ac960;
        e.mF = g_15ac964;
        e.mG = g_15ac968;
        e.mH = g_15ac96c;
        FUN_00eee530((float*)gadget->GetFrame(), (float*)gadget->GetOrigin(), (float*)&xf->mPos, (float*)&xf->mDir, (float*)&e.mB, (float*)&e.mE);
        { int unusedEdx; FUN_00eef110((char*)vec, unusedEdx, (int)&e); }
        xf->mbFlag208 = 1;
    }
    ModelSetEx_s00ee_ebd0* setEx = (ModelSetEx_s00ee_ebd0*)set;
    if (setEx->FUN_00ff3f00()) {
        ModelSelection_s00ee_ebd0* sel = setEx->FUN_00ff3f00();
        if (!f00eedc10((cSpinPoint*)sel, gadget))
            return;
        Entry32_s00ee_ebd0 e;
        e.mA = (uint32_t)sel;
        e.mB = g_16c78cc;
        e.mC = g_16c78d0;
        e.mD = g_16c78d4;
        e.mE = g_15ac960;
        e.mF = g_15ac964;
        e.mG = g_15ac968;
        e.mH = g_15ac96c;
        FUN_00eee530((float*)gadget->GetFrame(), (float*)gadget->GetOrigin(), (float*)&sel->mPos, (float*)&sel->mDir, (float*)&e.mB, (float*)&e.mE);
        { int unusedEdx; FUN_00eef110((char*)vec, unusedEdx, (int)&e); }
        sel->mbFlag208 = 1;
    }
}

// globals this file uses, with the values the game starts with
extern "C" { Matrix3 g_16c7870; }  // 0x016c7870


struct ObjDD50_s00ee_f810 { virtual void v38(); };
ObjDD50_s00ee_f810* FUN_0067dd50();                 // 0x0067dd50
extern "C" void FUN_00804f10(float x, float y);     // 0x00804f10

// @ 0x00eef810
Key3 FUN_00eef810(uint32_t id, int param3, TypedObject* pObj)
{
    if (id != 0x6031c03a && id != 0xe137ff08 && id != 0x7998ce71 && id != 0xcf56099a) {
        {
            FixedUintVec values;
            uint32_t extra = 0;
            uint32_t key;
            switch (id) {
            case 0xd37c1045: case 0x5b3d1d0d: {
                int type = pObj ? pObj->mType : 0x7d433fad;
                switch (type) {
                case (int)0x8f963dcb: case (int)0xc15695da: case 0x1f2a25b6: case 0x2a5147a9:
                    key = 0x8f963dcb;
                    values.push_back(key);
                    key = 0x2a5147a9;
                    values.push_back(key);
                    key = 0x1f2a25b6;
                    values.push_back(key);
                    key = 0xc15695da;
                    values.push_back(key);
                    break;
                case 0x7d433fad: case (int)0xbc1041e6: case (int)0xf670aa43: case (int)0x9ad7d4aa:
                    key = 0x7d433fad;
                    values.push_back(key);
                    key = 0xf670aa43;
                    values.push_back(key);
                    key = 0x9ad7d4aa;
                    values.push_back(key);
                    key = 0xbc1041e6;
                    values.push_back(key);
                    break;
                case 0x441cd3e6: case 0x1a4e0708: case 0x449c040f: case 0x2090a11b: case (int)0x98e03c0d:
                    key = 0x441cd3e6;
                    values.push_back(key);
                    key = 0x1a4e0708;
                    values.push_back(key);
                    key = 0x449c040f;
                    values.push_back(key);
                    key = 0x2090a11b;
                    values.push_back(key);
                    key = 0x98e03c0d;
                    values.push_back(key);
                    break;
                default:
                    break;
                }
                break;
            }
            case 0xb10e526f:
                extra = 0x2399be55;
                break;
            case 0xe34e8a60:
                if (param3 == -2) {
                    key = 0x4178b8e8;
                    values.push_back(key);
                } else {
                    extra = 0x2b978c46;
                }
                break;
            default:
                break;
            }
            if (!values.empty() || extra != 0) {
                SP::FunctionalMatch::ConstraintVec constraints;
                if (!values.empty()) {
                    if (values.size() == 1)
                        constraints.push_back(SP::FunctionalMatch::Constraint_s00ee_f810(0x2dc9d1e, SP::FunctionalMatch::kEquals_s00ee_f810, values[0]));
                    else {
                        SP::FunctionalMatch::ConstraintVec alternatives;
                        for (uint32_t i = 0; i < values.size(); ++i) {
                            const SP::FunctionalMatch::Constraint_s00ee_f810 constraint(0x2dc9d1e, SP::FunctionalMatch::kEquals_s00ee_f810, values[i]);
                            alternatives.push_back(constraint);
                        }
                        constraints.push_back(SP::FunctionalMatch::Constraint_s00ee_f810(SP::FunctionalMatch::kAny, alternatives));
                    }
                }
                if (extra != 0)
                    constraints.push_back(SP::FunctionalMatch::Constraint_s00ee_f810(0x2dd90af, SP::FunctionalMatch::kEquals_s00ee_f810, extra));
                SP::FunctionalMatch::PushBackInline(constraints, SP::FunctionalMatch::Constraint_s00ee_f810(0x54a32960, SP::FunctionalMatch::kEquals_s00ee_f810, 1));

                KeyVec_s00ee_f810 results;
                if (ObjectTemplateDB()->FindTemplates(&results, 0x1e, &constraints) && results.mpBegin != results.mpEnd) {
                    for (uint32_t i = 0; i < (uint32_t)(results.mpEnd - results.mpBegin); ++i) {
                        Key3* pKey = &results.mpBegin[i];
                        if (((IResourceManager_s00ee_f810*)(SP::ResourceManager()))->Accept(pKey, 0, 0, 0, 0, 0)) {
                            return *pKey;
                        }
                    }
                }
            }
        }
        return Key3(0, 0, 0);
    } else {
        uint32_t listId = 0;
        switch (id) {
        case 0x7998ce71: listId = 0x1cccd45b; break;
        case 0x6031c03a: listId = 0x61265923; break;
        case 0xcf56099a: listId = 0x41b55d34; break;
        case 0xe137ff08: listId = 0x0ffc2cee; break;
        }
        VerbVec verbs;
        FillVerbList(listId, &verbs);
        UintVec_s00ee_f810 ids;
        ids.reserve((uint32_t)(verbs.mpEnd - verbs.mpBegin));
        for (VerbEntry* e = verbs.mpBegin; e != verbs.mpEnd; ++e)
            ids.push_back(e->mId);
        IdQuery_s00ee_f810 query(0xd87454e6, ids);
        KeyVec_s00ee_f810 found;
        ((IResourceManager_s00ee_f810*)(SP::ResourceManager()))->ResolveQuery(&found, &query, 0);
        if (found.mpBegin != found.mpEnd) {
            return found[SP::sMathRandom.RandomUint32Uniform(found.size())];
        }
        return Key3(0, 0, 0);
    }
}

// @ 0x00eeff40
void CToolState::Enable()
{
    if (mFlag0)
        return;
    IWindowManager_s00ee_f810* wm = (IWindowManager_s00ee_f810*)(SP::WindowManager());
    if (wm->QueryPanel(1) == 0) {
        mFlag0 = 1;
        void* active = wm->GetActive();
        wm->SetPanel(1, active);
    }
}

// @ 0x00eeff80
void CToolState::Disable()
{
    if (!mFlag0)
        return;
    IWindowManager_s00ee_f810* wm = (IWindowManager_s00ee_f810*)(SP::WindowManager());
    void* active = wm->GetActive();
    if (wm->QueryPanel(1) == active)
        wm->SetPanel2(1, active);
    mFlag0 = 0;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s00eeffc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
};
// @ 0x00eeffc0
void CToolState::Drag(float x, float y)
{
    float t1006;
    unsigned char t1008;
    if (mActive != 0) {
        float t1001 = (float)x;
        float t1002 = t1001 - (float)mX;
        float t1005 = (float)y;
        t1006 = t1005 - (float)mY;
        do {
            if (!(t1002 != (float)0)) {
                if (!(t1006 != (float)0)) {
                    t1008 = 0;
                    break;
                }
            }
            t1008 = 1;
        } while (0);
        if (mRelative != 0) {
            if (t1008 == 0) {
                return;
            }
            *(float*)((char*)this + 16) = (float)(*(float*)((char*)this + 16) + t1002);
            _ReadWriteBarrier();
            *(float*)((char*)this + 20) = (float)(*(float*)((char*)this + 20) + t1006);
            _ReadWriteBarrier();
            ((void(__cdecl*)(float, float))&FUN_00804f10)((float)mX, (float)mY);
            ((il2c_vc0_s00eeffc0*)(int)((int(__cdecl*)(...))&FUN_0067dd50)())->s14();
            return;
        }
        *(float*)((char*)this + 16) = (float)t1002;
        *(float*)((char*)this + 20) = (float)t1006;
    }
}

// Globals this file owns
const wchar_t kFmtB_s00ee_a7c0[] = L"-%sm";   // 0x0148ad50
const wchar_t kFmtA_s00ee_a7c0[] = L"+%sm";   // 0x0148ad5c
const double kInitTime_s00ee_a7c0 = 1000.0;   // 0x0148ad68

// Globals this file owns
float g_15ac964_s00ee_ebd0;   // 0x015ac964
float g_15ac968_s00ee_ebd0;   // 0x015ac968
float g_15ac96c_s00ee_ebd0 = 1.0f;   // 0x015ac96c
uint32_t g_16c78bc;   // 0x016c78bc
uint32_t g_16c78c0;   // 0x016c78c0
float g_16c78d0_s00ee_ebd0;   // 0x016c78d0
float g_16c78d4_s00ee_ebd0;   // 0x016c78d4
float gDefaultPatrolDistance;   // 0x016c79f4
float gDefaultCreatureWanderRadius;   // 0x016c7a04
float gDefaultVehicleWanderRadius;   // 0x016c7a14
int g_16c7a4c_s00ee_ebd0;   // 0x016c7a4c
extern "C" int g_015ac948 = -1;   // 0x015ac948
extern "C" int g_015aca34 = 1082786048;   // 0x015aca34
extern "C" int g_015aca40 = -3990;   // 0x015aca40
extern "C" int g_015aca44 = -3990;   // 0x015aca44
extern "C" int g_015aca48 = -16744449;   // 0x015aca48
extern "C" int g_015aca4c = -65536;   // 0x015aca4c
extern "C" u32 g_univ18 = 0;   // 0x016c7c18

// ---- forwarders from the local stand-ins to the definitions of the same retail functions ----
namespace SP { class cPropertyList; }
namespace App { class PropertyList_s005b_eaf0; }
namespace EA { namespace ResourceMan { class Key_s005b_eaf0; } }
namespace EA { namespace ResourceMan { class IDatabase; } }
namespace SP { class cSPPalette_s005c_b060; }
namespace EA { namespace UTFWin { class IWindow_s005c_b060; } }
namespace SP { class cSPPaletteInfo_s005c_b060; }
struct Vec34;
namespace Simulator { struct cCreatureBase; }
struct sStimulusDesc;
struct cPaletteGrid;
struct P;
struct V3_;
namespace s00f338c0 { struct FloatVector; }
namespace s00f338c0 { struct Vector3Vector; }
namespace s00f3de30 { struct cEntity_s00f3de30; }
namespace SP { struct cGameData_s00b1_81d0; }
namespace s00f3de30 { struct cTrack; }
namespace s00f3ede0 { struct SlotRef; }
class C_004e1bf0 {
    public:
        void FUN_004e1bf0();
    };
class TripleVector_004e19a0 {
    public:
        void F();
    };
class Obj14_s005c_a900 {
    public:
        void SetFlag(bool);
    };
namespace SP {
    class XPaletteUI {
    public:
        void UpdateCategories(int);
        void SetCurrentCategoryIndex(int);
        XPaletteUI();
        void Init(SP::cSPPalette_s005c_b060 *, EA::UTFWin::IWindow_s005c_b060 *, int, SP::cSPPaletteInfo_s005c_b060 *);
        void Shutdown();
    };
}
class cSerializerLazy {
    public:
        bool Initialize();
    };
class cSPUILayout_s00e1_8600 {
    public:
        int GetWin();
    };
namespace s00b2a8d0 {
    class cPlanetUpdater_s00ff9800 {
    public:
        void FUN_00b2bbe0();
    };
}
class cPlanetModel_s00c1_7de0 {
    public:
        float GetLookAtRange();
    };
namespace SP {
    class cPlanetModel_s00b8_15a0__match {
    public:
        cSPVector3 * DirectionToSurfacePosition(cSPVector3 *, cSPVector3 const *) const;
    };
}
class S {
    public:
        int FUN_00b8f860();
        void * FUN_00b90410(void *);
    };
class COps_s00c0_4590 {
    public:
        void * FUN_00c04590();
    };
class Creature_s00c0_b760 {
    public:
        int FUN_00c0b760();
    };
class SimOrnament {
    public:
        void SetStyleModel(int, void *, int);
    };
class cPlanet_s00c7_0c00 {
    public:
        bool FUN_00c70c00();
    };
namespace SP {
    class cSimPlanetLowLOD_s00c8_29e0 {
    public:
        void FUN_00c82f80();
    };
}
class CStub {
    public:
        void FUN_00c9ff40(int, float *, float *);
    };
class W00e1c7f0 {
    public:
        void FUN_00e1c7f0(P const &);
    };
class Noun_s00ea_b830 {
    public:
        void FUN_00eab830(V3_ const &);
    };
namespace SP {
    namespace Audio {
    class cPlayerCityMusic {
    public:
        void FUN_00eac530();
    };
}
}
class S_00ed4b50 {
    public:
        unsigned int get(int) const;
    };
class StateSync_s00ed9150 {
    public:
        void Set(int);
    };
class TabBar_s00edc0e0 {
    public:
        void Update(int);
    };
class ObjCB40_s00edcb40 {
    public:
        void OnButtonDefault();
    };
class C {
    public:
        void f00eddbe0();
    };
class Scene {
    public:
        void SetSelectedWindow(void *);
    };
class UI {
    public:
        char AddObject(void *);
    };
class PaletteCtx_s00f0_d3e0 {
    public:
        void * NounId();
    };
class CPlaceableEffect {
    public:
        void ReadProperties();
    };
class CStr {
    public:
        ~CStr();
    };
class BigObj {
    public:
        bool FinalizeString(WStr *);
    };
namespace s00f338c0 {
    class cTerrainSphere {
    public:
        void ResetCurrent();
        void UpdateTerrainState(char);
        void SetTerrainVectors(s00f338c0::FloatVector *, s00f338c0::Vector3Vector *);
    };
}
namespace s00f355b0 {
    class cEditor_s00f355b0 {
    public:
        void F36380();
        void F363c0();
    };
}
namespace s00f38330 {
    class SpaceObj {
    public:
        void f38bc0(int);
    };
}
class cScenarioData_s00f3_bcb0 {
    public:
        char * GetKey();
    };
namespace s00f3b0c0 {
    class CardLayout {
    public:
        int FUN_00f3be30();
        int GetActIndex(int);
        int GetItem(int, int);
    };
}
namespace s00f3cf10 {
    class cSec3 {
    public:
        void * FUN_00f3d780(int);
        void FUN_00f3da90(char *, void *);
        void * FUN_00f3dc70(int);
    };
}
namespace s00f3de30 {
    class cX {
    public:
        void FUN_00f3e2b0(s00f3de30::cEntity_s00f3de30 *, SP::cGameData_s00b1_81d0 *, int);
        bool FUN_00f3e6d0(SP::cGameData_s00b1_81d0 *, unsigned int *, int, s00f3de30::cTrack *);
        void * FUN_00f3e8a0(int);
    };
}
namespace s00f3ede0 {
    class SimGlobals {
    public:
        int GetTutorialRowOffset(s00f3ede0::SlotRef *);
    };
}
namespace ns_f3fd90 {
    class C {
    public:
        unsigned char FUN_00f40500(int, int *, char);
        void FUN_00f40c20(unsigned int, struct UIntVec *);
    };
}
namespace ns_f41dc0 {
    class ScenarioObj {
    public:
        bool Eval427c0();
    };
}
namespace ns_f43a10 {
    class W {
    public:
        void RemoveAction(int);
    };
}
namespace ns_f447f0 {
    class ScenarioObj8 {
    public:
        int f44a40(int);
    };
}
namespace SP { bool GetFloatProperty(SP::cPropertyList const *, unsigned int, float &); }
namespace mig_s004e12c0 { void ConstraintVectorDestroy_s004e12c0(void *); }
bool SaveEditorPropertyList(EA::ResourceMan::Key_s005b_eaf0 const &, App::PropertyList_s005b_eaf0 *, int, EA::ResourceMan::IDatabase *);
void FUN_00661900(unsigned int, Vec34 *);
extern "C" IObjectTemplateDB* ObjectTemplateDB_0067cb40();
extern "C" ObjDD50_s00ee_f810* Renderer_0067dd50();
extern "C" bool GetPropertyAsKey_006a1250(SP::cPropertyList*, uint32_t, ResourceKey*);
void __fastcall FreeArrayBlock(void **);
extern "C" void HelpWFun(float*, float*);
extern "C" void SetWindowImage_00807bb0(IWindow*, const EA::ResourceMan::Key&, int);
int * FUN_00ac0d80(int *, int *, int *);
void __fastcall FUN_00c0bbe0(Simulator::cCreatureBase *);
namespace port_00c9ed80 { int GetToolKind(int); }
void MakeStimulusDesc(unsigned int, unsigned int, rw::math::fpu::Vector3Template<float, 0> const *, sStimulusDesc *);
bool __fastcall FUN_00e0a780(cPaletteGrid *, void *, EA::ResourceMan::Key const *, unsigned int);
int IndexOfCounted(int *, int *, unsigned int *);
bool IsButtonChecked(int *);
extern "C" void __fastcall FUN_00edda20(cSPRecording*, int);
extern "C" void __fastcall FUN_00eddb00(SP::cScenarioEditModeBehaviorUI*, int);
void __fastcall f00edf240(int *);
bool f_ee0af0(Container *, Elem *, int);
bool f_ee0c30(Container *, Elem *, int);
void __fastcall f_ee12c0(CCLarge2 *);
void __fastcall FUN_00ee6bd0(Pane *);
float f_00eec5c0(void *);
int f_00eecba0(void *);
void f_00eeccb0(void *);
int ResourceKeyToIcon(int *);
bool __fastcall FUN_00ef72a0(char *);
void __fastcall FUN_00ef72b0(char *);
void ShowItemPanel(int *);
void Tutorial_Prepare(int);
extern "C" __forceinline bool GetPropertyT(void* first, unsigned second, void* third) { return ::SP::GetFloatProperty((SP::cPropertyList const *)first, (unsigned int)second, *(float*)third); }
namespace EA { __forceinline void Variant_s00ee_d3f0::SetInt(const int& first) { ((::EA::Variant*)this)->operator=(first); } }
namespace EA { __forceinline void Variant_s00ee_d3f0::SetU32(const unsigned& first) { ((::EA::Variant*)this)->operator=(*(unsigned int const*)&first); } }
__forceinline uint32_t __cdecl ColorRGBToU32(const ColorRGB& first) { return ::ColorRGBToU32((float const *)&first); }
__forceinline void __cdecl FUN_004e1bf0(Vec3Vec* first) { ((::C_004e1bf0*)first)->FUN_004e1bf0(); }
__forceinline void __cdecl FUN_00540520(FloatVec* first) { ((::TripleVector_004e19a0*)first)->F(); }
__forceinline void __cdecl SaveEditorPropertyList(void* first, void* second, int third, int fourth) { ::SaveEditorPropertyList(*(EA::ResourceMan::Key_s005b_eaf0 const*)first, (App::PropertyList_s005b_eaf0 *)second, third, (EA::ResourceMan::IDatabase *)fourth); }
extern "C" __forceinline bool FUN_005bf120_s00ee_d3f0(const void* first, IPropList* second, int third, void* fourth) { return ::SaveEditorPropertyList(*(EA::ResourceMan::Key_s005b_eaf0 const*)first, (App::PropertyList_s005b_eaf0 *)second, third, (EA::ResourceMan::IDatabase *)fourth); }
__forceinline void cSPPaletteUI::SetFlag(uint8_t first) { ((::Obj14_s005c_a900*)this)->SetFlag((bool)first); }
__forceinline void XPaletteUI::UpdateCategories(void* first) { ((::SP::XPaletteUI*)this)->UpdateCategories((int)first); }
__forceinline int XPaletteUI::FindCategoryIndex() { return ((::cSPPaletteUI*)this)->FindCategoryIndex(); }
__forceinline void cSPPaletteUI::SetCurrentCategoryIndex(int first) { ((::SP::XPaletteUI*)this)->SetCurrentCategoryIndex(first); }
__forceinline void XPaletteUI::Shutdown() { ((::SP::XPaletteUI*)this)->Shutdown(); }
__forceinline void FillVerbList(uint32_t first, VerbVec* second) { ::FUN_00661900(first, (Vec34 *)second); }
__forceinline void ChecklistUI::F67C830(u32 first) { ((::cUIHints*)this)->TriggerHint(first); }
__forceinline void ChecklistUI::F67C8C0(u32 first, int second) { ((::cUIHints*)this)->UnTriggerHint(first, (bool)second); }
__forceinline IObjectTemplateDB* ObjectTemplateDB() { return ::ObjectTemplateDB_0067cb40(); }
__forceinline ObjDD50_s00ee_f810* FUN_0067dd50() { return ::Renderer_0067dd50(); }
__forceinline void cRegNode::Fallback() { ((::cSerializerLazy*)this)->Initialize(); }
__forceinline bool __cdecl GetPropertyAsKey_s00eec5c0(SP::cPropertyList* first, uint32_t second, ResourceKey* third) { return ::GetPropertyAsKey_006a1250(first, second, third); }
__forceinline void C_006b5060::FUN_006b5060() { ((::SP::cString*)this)->cString::cString(); }
__forceinline void FixedSlotVector::Dtor() { ::FreeArrayBlock((void **)this); }
__forceinline uint32_t ProgressObj::GetID() { return (uint32_t)((::C_007f54d0*)this)->Get(); }
__forceinline void FUN_00804ed0(float* first, float* second) { ::HelpWFun(first, second); }
__forceinline void __cdecl SetWindowImage(IWindow* first, const EA::ResourceMan::Key& second, int third) { ::SetWindowImage_00807bb0(first, second, third); }
namespace SPUIHelpers { __forceinline void SetWindowImage(IWindow_s00ee_8860* first, const EA::ResourceMan::Key* second, int third) { ::SetWindowImage_00807bb0((IWindow*)first, *(const EA::ResourceMan::Key*)second, third); } }
__forceinline void* XLayout::GetWin() { return (void*)((::cSPUILayout_s00e1_8600*)this)->GetWin(); }
__forceinline LayoutObj* LayoutObj::Child(int first, int second) { return (LayoutObj*)((::cSPUILayout*)this)->FindWindowByID((unsigned int)first, (bool)second); }
__forceinline void* Lay::FindWindowByID(int first, int second) { return (void*)((::cSPUILayout*)this)->FindWindowByID((unsigned int)first, (bool)second); }
__forceinline IWindow_s00ee_4390* cLayoutRoot::FindWindow(uint32_t first) { return (IWindow_s00ee_4390*)((::cSPUILayoutManager*)this)->GetWorldMainWindow(first); }
__forceinline bool XLayout::Init(const void* first, bool second, u32 third) { return ((::cSPUILayout*)this)->Init(*(EA::ResourceMan::Key const*)first, second, third); }
namespace EA { __forceinline void Variant_s00ee_d3f0::Destruct(bool first) { ((::EA::Variant*)this)->Destruct(first); } }
extern "C" __forceinline void* FUN_00ac0d80_s00ee_ebd0(void* first, void* second, void* third) { return (void*)::FUN_00ac0d80((int *)first, (int *)second, (int *)third); }
__forceinline Spatial* __cdecl FUN_00b18e00_s00ee_de20(void* first) { return (Spatial*)::FUN_00b18e00(first); }
__forceinline cAvatar* cGameNounManager_s00ee_4390::GetAvatar() { return (cAvatar*)((::SP::cGameNounManager*)this)->GetAvatar(); }
__forceinline Noun* NounMgr_s00ee_de20::FUN_00b23650(uint32_t first, uint32_t second, int third, const Vector3* fourth, const Quaternion* fifth) { return (Noun*)((::cGameNounManager_s00b2_30b0*)this)->FUN_00b23650((void *)first, (void *)second, (void *)third, (void *)fourth, (void *)fifth); }
__forceinline void EAThunk::Fn2bbe0() { ((::s00b2a8d0::cPlanetUpdater_s00ff9800*)this)->FUN_00b2bbe0(); }
__forceinline float cPlanetModel_s00b7_ea80::FUN_00b7e500() { return ((::cPlanetModel_s00c1_7de0*)this)->GetLookAtRange(); }
__forceinline void cPlanetModel_s00b7_ea80::DirectionToSurfacePosition(float* first, float* second) { ((::SP::cPlanetModel_s00b8_15a0__match*)this)->DirectionToSurfacePosition((cSPVector3 *)first, (cSPVector3 const *)second); }
__forceinline int XSpecies::GetID() { return ((::S*)this)->FUN_00b8f860(); }
__forceinline XSpecies* XSpecMgr::GetAt(u32 first) { return (XSpecies*)((::S*)this)->FUN_00b90410((void *)first); }
__forceinline void IObj::FUN_00bfc470(int first) { ((::CSlot38_s00bf_c470*)this)->DoC470((bool)first); }
__forceinline void* __cdecl FUN_00c028b0(void* first, int second) { return (void*)::FUN_00c028b0((int *)first, (char)second); }
extern "C" __forceinline int FUN_00c028b0_s00ee_ebd0(void* first, int second) { return ::FUN_00c028b0((int *)first, (char)second); }
__forceinline HerdPos* Creature::FUN_00c04590() { return (HerdPos*)((::COps_s00c0_4590*)this)->FUN_00c04590(); }
__forceinline int SelfObj_s00eec5c0::FUN_00c0b760() { return ((::Creature_s00c0_b760*)this)->FUN_00c0b760(); }
__forceinline void SelfObj_s00eec5c0::FUN_00c0bbe0() { ::FUN_00c0bbe0((Simulator::cCreatureBase *)this); }
__forceinline void Ufo::FUN_00c3aa40(int first, int second) { ((::mig_s00c3a180::cSPGameDataUFO_s00c3a180*)this)->SetFacing((mig_s00c3a180::Vector3_s00c3a180 const *)first, (mig_s00c3a180::Vector3_s00c3a180 const *)second); }
__forceinline void HerdPos::SetPosition(const Vector3* first) { ((::SP::cHerd_s00c6_b660*)this)->SetPosition((SP::Vec3 const *)first); }
__forceinline void Noun::FUN_00c6f770(int first, int second, int third) { ((::SimOrnament*)this)->SetStyleModel(first, (void *)second, third); }
__forceinline uint8_t FUN_00c70c00(void* first) { return (uint8_t)((::cPlanet_s00c7_0c00*)first)->FUN_00c70c00(); }
__forceinline void EAThunk::FnC2f80() { ((::SP::cSimPlanetLowLOD_s00c8_29e0*)this)->FUN_00c82f80(); }
extern "C" __forceinline int __cdecl WeaponSlotFromHash(void* first) { return ::port_00c9ed80::GetToolKind((int)first); }
__forceinline void SurfObj::FUN_00c9ff40(void* first, void* second, void* third) { ((::CStub*)this)->FUN_00c9ff40((int)first, (float *)second, (float *)third); }
__forceinline void __cdecl FUN_00d996b0(int first, int second, const Vector3* third, void* fourth) { ::MakeStimulusDesc((unsigned int)first, (unsigned int)second, (rw::math::fpu::Vector3Template<float, 0> const *)third, (sStimulusDesc *)fourth); }
__forceinline Container188::~Container188() { ((::Big*)this)->DestroyVec18(); }
__forceinline int VecMgr::Count() { return ((::S_00e09c80*)this)->Count(); }
__forceinline void* Lay::At(int first) { return (void*)((::VecMgr_s00e0_9c90*)this)->At(first); }
__forceinline void* VecMgr::At(int first) { return (void*)((::VecMgr_s00e0_9c90*)this)->At(first); }
__forceinline void* XSub::Get(int first) { return (void*)((::VecMgr_s00e0_9c90*)this)->At(first); }
__forceinline void VecMgr::AddColumn(int first, int second) { int unusedEdx; ::FUN_00e0a780((cPaletteGrid *)this, (void *)unusedEdx, (EA::ResourceMan::Key const *)first, (unsigned int)second); }
__forceinline void __cdecl FUN_00e1c7f0(void* first, FrameObj_s00ee_ba40** second) { ((::W00e1c7f0*)first)->FUN_00e1c7f0(*(P const*)second); }
__forceinline void Noun::FUN_00eab830(const EA::ResourceMan::Key* first) { ((::Noun_s00ea_b830*)this)->FUN_00eab830(*(V3_ const*)first); }
__forceinline void Noun::FUN_00eac530() { ((::SP::Audio::cPlayerCityMusic*)this)->FUN_00eac530(); }
__forceinline void __cdecl SetPageLabel(IWindow* first, int second) { ::FUN_00ed1350((void*)first, second); }
__forceinline cScenarioMenu* cScenarioUI::GetMenu(int first) { return (cScenarioMenu*)((::S_00ed4b50*)this)->get(first); }
__forceinline void Sub48::F9990(int first) { ((::StateSync_s00ed9150*)this)->Set(first); }
__forceinline void StateSync::Set(int first) { ((::StateSync_s00ed9150*)this)->Set(first); }
__forceinline void L48::FUN_00edbd30(int first) { ((::cScenarioEditModeScriptActsBarUI*)this)->FUN_00edbd30(first); }
__forceinline void L48::FUN_00edbdd0(int first) { ((::cScenarioEditModeScriptActsBarUI*)this)->FUN_00edbdd0(first); }
__forceinline void Sub48::FC0E0(int first) { ((::TabBar_s00edc0e0*)this)->Update(first); }
namespace SP { __forceinline void cScenarioEditModeBehaviorUI::OnButtonDefault() { ((::ObjCB40_s00edcb40*)this)->OnButtonDefault(); } }
__forceinline int __cdecl IndexOfCounted(const uint32_t& first, const uint32_t* second, const uint32_t& third) { return ::IndexOfCounted((int *)&first, (int *)second, (unsigned int *)&third); }
__forceinline bool __cdecl IsButtonChecked(IWindow_s00ee_4390* first) { return ::IsButtonChecked((int *)first); }
namespace SP { __forceinline void cScenarioEditModeBehaviorUI::OnDragEnd() { int unusedEdx; ::FUN_00edd810((void*)this, unusedEdx); } }
__forceinline void cPage::RebuildLists() { int unusedEdx; ::FUN_00edda20((cSPRecording*)this, unusedEdx); }
namespace SP { __forceinline void cScenarioEditModeBehaviorUI::OnNameFocus() { int unusedEdx; ::FUN_00eddb00(this, unusedEdx); } }
namespace SP { __forceinline void cScenarioEditModeBehaviorUI::ToggleGridButton() { ((::C*)this)->f00eddbe0(); } }
__forceinline void cSPRecording::FEDF240() { ::f00edf240((int *)this); }
__forceinline bool __cdecl f_ee0af0(Container* first, Elem_s00ee_0d70* second, int third) { return ::f_ee0af0(first, (Elem *)second, third); }
__forceinline bool __cdecl f_ee0c30(Container* first, Elem_s00ee_0d70* second, int third) { return ::f_ee0c30(first, (Elem *)second, third); }
__forceinline void ObjCD30_s00edcd30::F3630(int first) { ((::cSPRecording*)this)->F3630(first); }
__forceinline void ObjCD30_s00edcd30::F3710(int first) { ((::cSPRecording*)this)->F3710(first); }
__forceinline bool __cdecl CanPlace(ScenarioItem* first, int second, uint32_t third, int fourth, bool fifth) { return ::FUN_00ee41e0((int)first, second, (int)third, fourth, (int)fifth); }
__forceinline void Obj10::Fn6bd0() { ::FUN_00ee6bd0((Pane *)this); }
__forceinline void C40::Fn7b40(int first, uint8_t second) { ((::SpuEd*)this)->SetMode(first, second); }
__forceinline void Host::Fn9690(void* first, void* second) { ((::OBJ174*)this)->SetEntry((LayoutRecord *)first, (EA::ResourceMan::Key *)second); }
__forceinline void* ModelSetEx_s00ee_ebd0::FUN_00f3e8a0(int first) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(first); }
__forceinline void Manager::CollectByNoun(void* first, IntVec* second) { ((::ns_f3fd90::C*)this)->FUN_00f40c20((unsigned int)first, (::ns_f3fd90::UIntVec*)second); }
__forceinline void Entry::Ctor() { ((::Entry_00ee9be0*)this)->Entry_00ee9be0::Entry_00ee9be0(); }
__forceinline void FrameObj_s00ee_ba40::SetRect(void* first, void* second, char third) { ((::Entry*)this)->SetRect((int)first, (RectF *)second, (unsigned char)third); }
__forceinline void HelperCalls_s00ee_ba40::FUN_00ee9f10(void* first, void* second) { ((::Entry*)this)->TrackPoint(first, (RectF *)second); }
__forceinline void FrameObj_s00ee_ba40::OnClick(void* first, void* second) { ((::Entry*)this)->OnClick((int)first, (int)second); }
__forceinline void HelperCalls_s00ee_ba40::OnAssetChanged(int first) { ((::View*)this)->OnAssetChanged((void *)first); }
__forceinline void* HelperCalls_s00ee_ba40::FUN_00eea8b0(int first) { return (void*)((::View*)this)->FindByWinID((void *)first); }
__forceinline void HelperCalls_s00ee_ba40::SampleColor(float* first, float second) { ((::View*)this)->SampleColor(first, second); }
__forceinline void __cdecl FUN_00eeacc0(void* first, void* second) { ((::View*)first)->Bake(second); }
__forceinline void HelperCalls_s00ee_ba40::FUN_00eeaf00(int first) { ((::View*)this)->Rebuild((unsigned char)first); }
__forceinline float __cdecl FUN_00eec5c0(Noun* first) { return ::f_00eec5c0((void *)first); }
extern "C" __forceinline void* FUN_00eeca60(void* first, const void* second) { return ::FUN_00eeca60(first, (void *)second); }
__forceinline void* __cdecl FUN_00eecba0(EA::ResourceMan::Key* first) { return (void*)::f_00eecba0((void *)first); }
__forceinline void __cdecl FUN_00eeccb0(void* first) { ::f_00eeccb0(first); }
extern "C" __forceinline int FUN_00eece20(int first) { return ::ResourceKeyToIcon((int *)first); }
__forceinline bool ChecklistUI::HasIndex() { return ::FUN_00ef72a0((char *)this); }
__forceinline void TutorialsUI::ClearPending() { ::FUN_00ef72b0((char *)this); }
__forceinline void Ctl::Notify(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void ChecklistUI::ToggleHint(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void HintObj::ToggleHint(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void TutorialsUI::ToggleHint(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void TutorialsUI_s00ee_9840::ToggleHint(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void XHint::ToggleHint(u32 first, u32 second) { ((::cChecklist*)this)->f_efbbe0((int)first, (int)second); }
__forceinline void cScenarioTutorialsChecklistUI::ToggleHint(int first, int second) { ((::cChecklist*)this)->f_efbbe0(first, second); }
__forceinline void cScenarioTutorials::SetSelectedWindow(int first) { ((::Scene*)this)->SetSelectedWindow((void *)first); }
__forceinline char XGObj::AddObject(void * first) { return ((::UI*)this)->AddObject(first); }
__forceinline void __cdecl ShowItemPanel(ScenarioItem* first) { ::ShowItemPanel((int *)first); }
__forceinline void __cdecl Tutorial_Prepare(Tutorial* first) { ::Tutorial_Prepare((int)first); }
__forceinline void* PaletteCtx::NounId() { return ((::PaletteCtx_s00f0_d3e0*)this)->NounId(); }
__forceinline void Noun::FUN_00f0d8b0() { ((::CPlaceableEffect*)this)->ReadProperties(); }
__forceinline char ObjTail::FUN_00f25330() { return (char)((::Obj*)this)->fn25330(); }
__forceinline bool Tutorial::HasValue470() { return ((::Obj*)this)->fn25470(); }
__forceinline char FlagHolder::FUN_00f254d0() { return (char)((::Obj*)this)->fn254d0(); }
__forceinline void C_00f280f0::FUN_00f280f0() { ((::CStr*)this)->~CStr(); }
__forceinline void Tutorial::GetName(WStr& first) { ((::BigObj*)this)->FinalizeString((WStr *)&first); }
__forceinline void Space::F33BF0() { ((::s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }
__forceinline void Space_s00ee_9840::F33BF0() { ((::s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }
__forceinline void cEditor_s00f355b0::F33bf0() { ((::s00f338c0::cTerrainSphere*)this)->ResetCurrent(); }
extern "C" __forceinline void FUN_00f33bf0(void* first) { ((::s00f338c0::cTerrainSphere*)first)->ResetCurrent(); }
extern "C" __forceinline void FUN_00f343a0(void* first, int second) { ((::s00f338c0::cTerrainSphere*)first)->UpdateTerrainState((char)second); }
extern "C" __forceinline void FUN_00f344e0(void* first, void* second, void* third) { ((::s00f338c0::cTerrainSphere*)first)->SetTerrainVectors((s00f338c0::FloatVector *)second, (s00f338c0::Vector3Vector *)third); }
__forceinline void cEditor_s00f355b0::F36380() { ((::s00f355b0::cEditor_s00f355b0*)this)->F36380(); }
__forceinline void cEditor_s00f355b0::F363c0() { ((::s00f355b0::cEditor_s00f355b0*)this)->F363c0(); }
__forceinline void CategoryWin::SetValue(int first) { ((::s00f38330::SpaceObj*)this)->f38bc0(first); }
__forceinline void* cTerrainCameraController_b137d0::FUN_00f3bcb0() { return (void*)((::cScenarioData_s00f3_bcb0*)this)->GetKey(); }
__forceinline int ScenarioData::GetCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline int TutorialManager::GetCount() { return ((::s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }
__forceinline ActData* ScenarioData::GetAct(int first) { return (ActData*)((::cSphere*)this)->F3be60(first); }
__forceinline int ScenarioData::GetActIndex(int first) { return ((::s00f3b0c0::CardLayout*)this)->GetActIndex(first); }
__forceinline int* cSphere::F3bf00(int first, int second) { return (int*)((::s00f3b0c0::CardLayout*)this)->GetItem(first, second); }
__forceinline ScenarioItem* ScenarioData::GetItem(int first, int second) { return (ScenarioItem*)((::s00f3b0c0::CardLayout*)this)->GetItem(first, second); }
__forceinline void* DB::FUN_00f3d780(int first) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3d780(first); }
__forceinline void* cTerrainCameraController_b137d0::FUN_00f3d780(void* first) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)first); }
__forceinline int ScenarioData::GetItemObjectID(int* first) { return (int)((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)first); }
__forceinline void* Mgr::fn3d780(void* first) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3d780((int)first); }
__forceinline void DB::FUN_00f3da90(int first, int second) { ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char *)first, (void *)second); }
__forceinline void cTerrainCameraController_b137d0::FUN_00f3da90(void* first, int second) { ((::s00f3cf10::cSec3*)this)->FUN_00f3da90((char *)first, (void *)second); }
__forceinline void* ScenarioData::IsValidSelection(int first) { return ((::s00f3cf10::cSec3*)this)->FUN_00f3dc70(first); }
__forceinline void DB::FUN_00f3e2b0(int first, int second, int third) { ((::s00f3de30::cX*)this)->FUN_00f3e2b0((s00f3de30::cEntity_s00f3de30 *)first, (SP::cGameData_s00b1_81d0 *)second, third); }
__forceinline int C_00f3e6d0::FUN_00f3e6d0(unsigned int first, unsigned int second, unsigned int third, unsigned int fourth) { return (int)((::s00f3de30::cX*)this)->FUN_00f3e6d0((SP::cGameData_s00b1_81d0 *)first, (unsigned int *)second, (int)third, (s00f3de30::cTrack *)fourth); }
__forceinline int Mgrs_s00ee_3800::F3e8a0(int first) { return (int)((::s00f3de30::cX*)this)->FUN_00f3e8a0(first); }
__forceinline void* Manager::Find(int first) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(first); }
__forceinline void* ScenarioData::Find(int first) { return ((::s00f3de30::cX*)this)->FUN_00f3e8a0(first); }
__forceinline void* DB::FUN_00f3f950(int first) { return (void*)((::s00f3ede0::SimGlobals*)this)->GetTutorialRowOffset((s00f3ede0::SlotRef *)first); }
__forceinline int C_00f40500::FUN_00f40500(unsigned int first, unsigned int second, unsigned int third) { return (int)((::ns_f3fd90::C*)this)->FUN_00f40500((int)first, (int *)second, (char)third); }
__forceinline void ScenarioData::Commit() { ((::ns_f41dc0::ScenarioObj*)this)->Eval427c0(); }
__forceinline void cSphere::F427c0() { ((::ns_f41dc0::ScenarioObj*)this)->Eval427c0(); }
__forceinline void Manager::Refresh() { ((::ns_f41dc0::ScenarioObj*)this)->Eval427c0(); }
__forceinline void ScenarioData::RemoveAct(int first) { ((::ns_f43a10::W*)this)->RemoveAction(first); }
__forceinline int ScenarioData::InsertAct(int first) { return ((::ns_f447f0::ScenarioObj8*)this)->f44a40(first); }
__forceinline void ScenarioData::BeginEdit() { ((::cSphere*)this)->f45970(); }
__forceinline void Manager::Lock() { ((::cSphere*)this)->f45970(); }
__forceinline void Manager_s00ee_0d70::Lock() { ((::cSphere*)this)->f45970(); }
__forceinline void ScenarioData::EndEdit() { ((::cSphere*)this)->f45a80(); }
__forceinline void Manager::Unlock() { ((::cSphere*)this)->f45a80(); }
__forceinline void Manager_s00ee_0d70::Unlock() { ((::cSphere*)this)->f45a80(); }
__forceinline void Sub5A8_s00eec5c0::FUN_00f924e0(float first) { ((::SP::cCombatant*)this)->SetHealthPoints(first); }
__forceinline void TutorialPanel::UpdateLayout() { ((void (__thiscall*)(TutorialPanel*))::FUN_00edf410)(this); }
__forceinline void cPage::ApplyPick(void* first) { ((void (__thiscall*)(cPage*, void*))::FUN_00eddc50)(this, first); }
__forceinline void XSub::Reset() { ((void (__thiscall*)(XSub*))::FUN_00e0a5c0)(this); }
namespace mig_00613240 { struct ResourceKey; struct IRefObj; struct cPollinatorLookup { bool LookupByKey(const ResourceKey* key, IRefObj** out, bool touch); }; }
__forceinline bool cPollinatorLookup::LookupByKey(const EA::ResourceMan::Key* first, IRefObj_s00ee_d3f0** second, bool third) { return ((mig_00613240::cPollinatorLookup*)this)->LookupByKey((const mig_00613240::ResourceKey*)first, (mig_00613240::IRefObj**)second, third); }
__forceinline void __cdecl MoveWindowTo(IWindow_s00ee_4390* first, Point second) { ((void (__cdecl*)(IWindow_s00ee_4390*, Point))CenterWindowAtPoint)(first, second); }
__forceinline void __cdecl SPUIHelpers_RemoveWindowCallback(void* first, void* second) { RemoveWindowCallback((UIWindowInterface*)first, (int)second); }
extern "C" __forceinline void SPUIHelpers_CreateCallbackWinProc(void* first, void* second, int third, int fourth, void* fifth) { AddWindowCallback((UIWindowInterface*)first, second, third, (void*)fourth, fifth); }
__forceinline void ObjC8::SetHandlers(int first, void* second) { ((cSPUIPieMenu*)this)->SetCallback((void (__cdecl*)(int, void*))first, second); }
__forceinline Noun* NounMgr_s00ee_de20::CreateInstance(uint32_t first) { return (Noun*)((::SP::cGameNounManager*)this)->CreateNoun((EA::COM::ClassId)first); }
__forceinline void FixedSlotVector::Ctor(int first) { Init((void*)first); }
__forceinline void ProgressObj::Update() { ::FUN_00ece300(this); }
__forceinline bool __cdecl AssignString(void* first, const wchar_t** second) { return FUN_00edfce0(first, second); }
__forceinline void __cdecl SetButtonEnabled(IWindow* first, bool second) { ((void (__cdecl*)(IWindow*, bool))FUN_00e12fa0)(first, second); }
__forceinline u8 XCat::FindCategory(u32 first, int* second, u8* third) { return ((u8 (__thiscall*)(XCat*, u32, int*, u8*))::FUN_00ee7910)(this, first, second, third); }
__forceinline void OBJ174::Fn7910(u32 first, int* second, uint8_t* third) { ((void (__thiscall*)(OBJ174*, u32, int*, uint8_t*))::FUN_00ee7910)(this, first, second, third); }

// ---- the callees of 0x00ee2960 with the types it uses
namespace ns_f40d00 {
int __fastcall FUN_00f416b0(void* self, int, int index, int* action, int key, ::s00f3de30::cTrack* extra, bool ignoreRules, bool any,
                            bool* pFound, char flag);                             // 0x00f416b0, SPTerrain/_at_00f40000.cpp
}
namespace s00f3b0c0 {
int FUN_00f3b320(int);                                                            // 0x00f3b320, SPGonzago/_at_00f30000.cpp
int FUN_00f3b340(int);                                                            // 0x00f3b340, there too
}
struct V3_s00edcfc0;
void f00edd130(int*, cString_s00edcfc0*);                                           // 0x00edd130, SPEditors/_at_00ed0000.cpp
V3_s00edcfc0* f00edd240(V3_s00edcfc0*, int);                                      // 0x00edd240, there too: an image key
void SetTooltipText(UIWindowInterface*, const wchar_t*, void*, char);             // 0x00806de0, Spui/SPUIHelpers.cpp
unsigned char SetWindowIconFromResource(UIWindowInterface*, const EA::ResourceMan::Key*, int);   // 0x00807cb0, there too
namespace s00ee2960 {
struct ImageKey {
    uint32_t mInstance;
    uint32_t mType;
    uint32_t mGroup;
    ImageKey() throw() {}
    ImageKey(const ImageKey&) throw();
};
struct ItemButton {                                                               // interface 0x8ed27e7a
    enum { TYPE = 0x8ed27e7a };
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual IWindow_s00ee_2860* GetWindow() throw();                              // +0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void SetButtonStateFlag(int flag, uint8_t value) throw();             // +0x28
};
inline ItemButton* AsButton(IWindow_s00ee_2860* window) throw()
{
    return window ? (ItemButton*)window->Cast(ItemButton::TYPE) : 0;
}
inline void SetButtonFlag(IWindow_s00ee_2860* window, int flag, uint8_t value) throw()
{
    if (ItemButton* button = AsButton(window))
        button->SetButtonStateFlag(flag, value);
}
inline s00f3de30::cX* Tutorials() throw() { return *(s00f3de30::cX**)(*(char**)&gpGlobalUI + 0x74); }
inline const int& Smaller(const int& a, const int& b) throw() { return (b < a) ? b : a; }
typedef void (__cdecl* SetTooltipFn)(IWindow_s00ee_2860* window, const wchar_t* text, int, bool);
typedef void (__cdecl* SetIconFn)(IWindow_s00ee_2860* window, const ImageKey& key, int);
typedef ImageKey (__cdecl* ItemImageFn)(int id);
typedef int (__thiscall* ItemsAllowedFn)(s00f3de30::cX*, int, PaletteItem*, int, int, int, int, int, bool);
}  // namespace s00ee2960

// Macros, not inline functions: those evaluate the arguments of these calls in another order than the shipped code.
#define ITEM_SET_TOOLTIP(window, text) \
    ((SetTooltipFn)(void (__cdecl*)(UIWindowInterface*, const wchar_t*, void*, char))&::SetTooltipText)(window, text, -1, true)
#define ITEM_SET_ICON(window, key) ((SetIconFn)&::SetWindowIconFromResource)(window, key, 0)
#define ITEM_IMAGE(id) ((ItemImageFn)&::f00edd240)(id)
#define ITEM_SET_IMAGE(window, key) ((SetIconFn)&::SetWindowImage_00807bb0)(window, key, -1)
#define ITEMS_ALLOWED(item) \
    ((ItemsAllowedFn)&ns_f40d00::FUN_00f416b0)(Tutorials(), FUN_00efc520(), item, (item)->mID, 0, 0, 0, 0, true)

// Refreshes the widgets of one palette entry: shows or hides them, and sets their images, tooltips and the count.
// @ 0x00ee2960
void __cdecl f00ee2960(IWindow_s00ee_2860* win, PaletteItem* item, bool isNext, bool isLocked)
{
    using namespace s00ee2960;
    if (!win)
        return;

    bool hasItem = item != 0;
    bool showSecond = hasItem && (char)s00f3b0c0::FUN_00f3b320(item->mType);
    bool showCount = hasItem && (char)s00f3b0c0::FUN_00f3b340(item->mType);
    bool showType2 = hasItem && item->mType == 2;

    if (IWindow_s00ee_2860* w = win->FindWindowByID(0x75e0a48, true))
        w->SetFlag(1, isNext);
    if (IWindow_s00ee_2860* w = win->FindWindowByID(0x75e0ba0, true))
        w->SetFlag(1, hasItem);

    if (isNext) {
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x715cdc0, true))
            w->SetFlag(1, !isLocked);
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7638b20, true))
            w->SetFlag(1, !isLocked);
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7638be8, true))
            w->SetFlag(1, isLocked);
    }

    if (hasItem) {
        bool isHighlighted = item->mFlags14 & 1;
        SP::cString title;
        f00edd130((int*)item, (cString_s00edcfc0*)&title);
        ImageKey key;
        key.mInstance = kTutorialTypeTable[item->mType];
        uint8_t flag10 = item->mFlag10;
        key.mType = 0x2f7d0004;
        key.mGroup = 0x8a7be0c0;

        SetButtonFlag(win->FindWindowByID(0x7461828, true), 4, flag10);
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7df41c0, true))
            w->SetFlag(1, showCount);
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7e20aa8, true))
            w->SetFlag(1, false);

        if (showCount) {
            IWindow_s00ee_2860* countText = win->FindWindowByID(0x7df4c98, true);
            IWindow_s00ee_2860* countMark = win->FindWindowByID(0x7e20aa8, true);
            IWindow_s00ee_2860* addWindow = win->FindWindowByID(0x7e1f2f8, true);
            ItemButton* addButton = AsButton(addWindow);
            DataObj* tutorial = (DataObj*)Tutorials()->FUN_00f3e8a0(item->mID);
            bool isTutorialLocked = tutorial && tutorial->fn25ed0();
            SP::cString addText(0xea78cfb9, 0x7df5fb4, 0);
            SP::cString lockedText(0xf3108302, 0x7ec7659, 0);
            if (item->mCount == 0) {
                countText->SetFlag(2, false);
                addWindow->SetFlag(2, true);
                addButton->SetButtonStateFlag(4, true);
                ITEM_SET_TOOLTIP(addButton->GetWindow(), addText.c_str());
                countMark->SetFlag(1, true);
                const int kMax = 99;
                int allowed = ITEMS_ALLOWED(item);
                wchar_t buf[5];
                countText->SetCaption(_ltow(Smaller(allowed, kMax), buf, 10));
            } else {
                countText->SetFlag(2, true);
                addWindow->SetFlag(2, !isTutorialLocked);
                addButton->SetButtonStateFlag(4, false);
                const wchar_t* text = (isTutorialLocked ? lockedText : addText).c_str();
                ITEM_SET_TOOLTIP(addButton->GetWindow(), text);
                countMark->SetFlag(1, false);
                wchar_t buf[5];
                countText->SetCaption(_ltow(item->mCount, buf, 10));
            }
        }

        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x74656a0, true))
            w->SetFlag(1, showType2);
        if (showType2) {
            bool hasID = item->mID != -1;
            if (IWindow_s00ee_2860* w = win->FindWindowByID(0x74656a0, true))
                w->SetFlag(2, hasID);
        }

        IWindow_s00ee_2860* img = win->FindWindowByID(0x7394420, true);
        ITEM_SET_ICON(img, key);
        SP::cString details;
        if (isHighlighted)
            f00ee2860((int)item, &title, &details);
        ITEM_SET_TOOLTIP(img, (isHighlighted ? details : title).c_str());
        uint32_t color = isHighlighted ? 0xffff0000 : 0xffffffff;
        img->SetShadeColor(color);
        ITEM_SET_IMAGE(win->FindWindowByID(0x715cdd0, true), ITEM_IMAGE(item->mID));

        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x75e06f8, true))
            w->SetFlag(1, showSecond);
        if (showSecond) {
            IWindow_s00ee_2860* img2 = win->FindWindowByID(0x75e1200, true);
            ITEM_SET_ICON(img2, key);
            if (isHighlighted)
                ITEM_SET_TOOLTIP(img2, details.c_str());
            else
                ITEM_SET_TOOLTIP(img2, title.c_str());
            img2->SetShadeColor(color);
            ITEM_SET_IMAGE(win->FindWindowByID(0x75e1208, true), ITEM_IMAGE(item->mImageID));
        }

        SetButtonFlag(win->FindWindowByID(0x7479d1a, true), 4, showSecond);
    } else {
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7e20aa8, true))
            w->SetFlag(1, false);
        if (IWindow_s00ee_2860* w = win->FindWindowByID(0x7df41c0, true))
            w->SetFlag(1, false);
    }
}
