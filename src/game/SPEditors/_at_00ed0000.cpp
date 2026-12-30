// src/game/SPEditors/_at_00ed0000.cpp -- migrated from slice(s) s00edaf10, s00ed9f10, s00ed9150, s00ed8490, s00ed74f0, s00ed4730, s00ed37c0, s00ed2600, s00ed1880 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00ed0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteUI.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"
#include "SP/cSPEditorNaming.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/Message.h"
extern "C" EA::ResourceMan::Key g_15ac580;  // 0x015ac580
#include "SP/cString.h"
#include "EA/Text/Typesetter.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "Spui/cSPUICursorManager.h"
#include "EA/Variant.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/GlobalProperty.h"
#include "SP/PropertyHelpers.h"
#include "cSPVector3.h"
#include "SP/cViewer.h"
#include "Spui/SPUIHelpers.h"
#include "SP/cPropertyList.h"
#include "EA/UTFWin/IWindowMgr.h"
#include "SP/SPUISpaceFuncs.h"
#include "SPEditors/EditorHelpers.h"
#include "EA/Swarm/cIVisualEffect.h"
#include "EA/Swarm/cIEffectsManager.h"
int ResourceKeyToIcon(int*);
extern "C" void* g_14426a0[];
struct VObj; extern "C" void* __cdecl FUN_00b18e00(void*) throw(...); namespace Simulator { __forceinline void* SpatialObjectCast(VObj* object) { return ((void* (__cdecl*)(void*))FUN_00b18e00)(object); } }
extern "C" int GetSystemAT() throw(...);
namespace EA { namespace Audio { class SystemAT; __forceinline SystemAT* GetSystemAT() { return (SystemAT*)::GetSystemAT(); } } }
extern "C" const char kAllocNameUI[];
namespace SP { class cSPUICursorManager; cSPUICursorManager* CursorManager(); }
namespace SP { class cSPUICursorManager; cSPUICursorManager* SP::CursorManager(); }
namespace SP { class cHintManager; cHintManager* HintManager(); }
extern "C" char g_13f09b4[];
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }
struct CursorTableView { bool AddCursor(unsigned int, wchar_t const*, bool, int, int); };
extern "C" char vtbl_cEditorResource[];
void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
class cScenarioTutorials; extern cScenarioTutorials gScenarioTutorials;
extern const wchar_t kEmptyString16[];
extern "C" void* gpGlobalUI;
extern float const kOne;
extern wchar_t gEmptyString16[];
struct IntVecNode;
namespace EA { namespace ResourceMan { class Manager; }}
namespace EA { namespace ResourceMan { EA::ResourceMan::Manager * GetManager(); }}
struct UIWindowInterface;
void * GetWindowDrawableImage(UIWindowInterface *, int);
bool LanguageEquals(void const *, wchar_t const *);
struct V3_s00edcfc0;
V3_s00edcfc0 * f00edd240(V3_s00edcfc0 *, int);
struct InstanceManager_s005a_acf0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetActiveCount();  // 0x005aacf0
};
struct S_00f04060 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00f04060
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
class cSPUIPopupMenuItemWin;
struct V3;
namespace EA { namespace UTFWin { class IWindow_s005b_fb90; } }
namespace SP {
struct cSPEditorNaming_s00d0_e170 {  // defined in SPEditors/SPEditorNaming.cpp
    cSPEditorNaming_s00d0_e170();  // 0x005bfff0
    void Shutdown();  // 0x005bfb90
    void SetPrompt(wchar_t const*);  // 0x005c0320
    virtual ~cSPEditorNaming_s00d0_e170();  // 0x005c0070
    virtual void SetExpanded(bool expanded);  // 0x005c0380
    virtual bool HandleUIMessage(EA::UTFWin::IWindow_s005b_fb90* window, const void* message);  // 0x005c0100
}; }
namespace SP {
struct cSPPaletteCategoryUI_s005c_1d70 {  // defined in SPEditors/SPEditorPaletteCategoryUI.cpp
    void SetPageVisible(int, bool);  // 0x005c29a0
    void Update(int);  // 0x005c28b0
}; }
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
public: unsigned int GetColorID() const;
}; }
struct cSPPaletteUI {  // defined in SPEditors/SPEditorPaletteUI.cpp
    int FindCategoryIndex();  // 0x005ca9c0
};
class cSPUIPopupMenuWin {  // defined in Spui/SPUIPopupMenu.cpp
public:
    void* AddMenuItem3(const EA::ResourceMan::Key&, int, int, bool);  // 0x0081b6a0
    void OnMenuItemSelected(cSPUIPopupMenuWin*, cSPUIPopupMenuItemWin*);  // 0x0081bef0
};
struct V4e0 {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    V4e0* AssignWrap(V4e0*);  // 0x00dfed90
};
struct C40 {  // defined in SPEditors/_at_00ee0000.cpp
    void Update();  // 0x00ee9260
};
struct CEditor_s00ef_7d90 {  // defined in SPEditors/_at_00ef0000.cpp
    void FUN_00ef8860();  // 0x00ef8860
};
struct cChecklist {  // defined in SPEditors/_at_00ef0000.cpp
    void f_efbbe0(int, int);  // 0x00efbbe0
};
struct UI_s00f0_31a0 {  // defined in SPEditors/_at_00f00000.cpp
    bool f03ff0(unsigned int, rw::math::fpu::Vector3Template<float, 0>*, char);
    bool f03ff0(unsigned int a, V3* v, char c) { return f03ff0(a, (rw::math::fpu::Vector3Template<float, 0>*)v, c); }  // 0x00f03ff0
};
void operator delete[](void*);  // 0x00f47380
struct XGet;
int GetEnt(XGet*);  // 0x00eebf80
struct cGameObject;
void FUN_00e09bf0(cGameObject*);  // 0x00e09bf0
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct UIWindowInterface;
namespace EA { namespace ResourceMan { class Key; } }
extern "C" unsigned char SetWindowImage_00807bb0(UIWindowInterface*, EA::ResourceMan::Key const*, int) throw(...);  // 0x00807bb0
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server*, EA::Messaging::IHandler*, unsigned int const*, unsigned int, int); } }  // 0x00571db0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
void FUN_00efe510(float);  // 0x00efe510
int FUN_00efcd90();  // 0x00efcd90
extern "C" void LogEvent_3475365(unsigned int) throw(...);  // 0x006572b0
void FUN_00efc860();  // 0x00efc860
extern "C" bool IsMouseButtonDown(unsigned int) throw(...);  // 0x008d2fb0
void FUN_00efe4a0(int);  // 0x00efe4a0
void FUN_00efe310(int);  // 0x00efe310
void RecordEvent4(unsigned int, unsigned int, float, unsigned int);  // 0x00435f40
void FUN_00efc890();  // 0x00efc890
int __stdcall _E366(int);  // 0x00f3b2c0
void SetGlobalProperty(int, float);  // 0x005ca880
extern "C" bool IsMouseButtonDown(unsigned int) throw(...);  // 0x008d2fb0
void RecordEvent2(unsigned int, unsigned int);  // 0x00435ed0
struct RBNode;
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
typedef EA::Text::Typesetter::RunInfo RunInfo;
using SP::cString;

// ---- definitions elsewhere that the stand-ins below forward to
namespace s00f3de30 { struct cX { void* FUN_00f3e8a0(int); }; }
namespace s00f3cf10 { struct cSec3 { void* FUN_00f3dc70(int); }; }
namespace s00f3b0c0 {
int FUN_00f3b340(int);
struct CardLayout { int FUN_00f3b920(); bool f3b950(); int FUN_00f3be30(); void FUN_00f3bfc0(int, int*, char, int); };
}
namespace s00f38330 { struct BigAssetView; BigAssetView* __fastcall FUN_00f38c70(BigAssetView*); struct SpaceObj { void f38bc0(int); }; }
struct cScenarioData_s00f3_bcb0 { char* GetKey(); };
struct cSphere {
    char pad00[0x10];
    int  f10;                        // +0x10  scenario object base
    int F3e8a0(int);
    int F3dc70(int a) { return (int)((s00f3cf10::cSec3*)this)->FUN_00f3dc70(a); }
    int F3bcb0() { return (int)((cScenarioData_s00f3_bcb0*)this)->GetKey(); }
    void f45a80();
    int F3be60(int);
    bool F40500(int*, int, int);
    bool F3e6d0(int, int*, int, int);
    bool F3c750(int*, int);
    bool F420d0(int, int*, int, int, int);
    int F3bf60();
    int F3bf70();
    int fn254d0();
public: void f45970();
};
struct Spatial { void SetEffectUsesScale(int id, bool usesScale); void SetEffectHeight(int id, float height); };
struct cCursorMgr_s0080_13c0 { int GetCursor(); };
struct C_007f54d0 { int Get(); };
struct C_00b1f9b0 { int* Get(); };
struct PaletteCtrl { int GetCategoryUI(int); };
struct cSPPaletteItem_s0064_1770 { int GetPriority(); };
struct S_008014b0 { void f(); };
struct FixedPtrVec { void Free(); };
struct S_00e09c80 { int Count() const; };
struct VecMgr_s00e0_9c90 { int At(int); };
struct Obj9c60 { void f(); };
struct Panel_s00ed_57e0;
void __fastcall ShowCallout(Panel_s00ed_57e0*);
struct Entry;
void* __stdcall FUN_00ed1f00(Entry**, int);
int* __fastcall FUN_00ece990(int*);
int* __fastcall FUN_00ecf150(int*);
void __fastcall FUN_00ef72b0(char*);
struct C_s00edcfc0 { char pad[0xc]; void* p0c; void f00edd440(float*, float*); };
struct Obj { bool fn25330(); bool fn25490(); bool fn254d0(); int fn25530(); Vec3i fn25190(bool* flag); };
struct DataObj { char fn25ed0(); };
struct IEditorSystem;
struct EditorRef { EditorRef& operator=(IEditorSystem*); };
struct cSPUIAssetBrowserLaunch;
namespace SP {
class cSPGuardMgr { public: bool SelectRecording(int*, void*); };
class cGameData_s00b1_81d0 { public: unsigned int GetDefinition(); };
struct IQueryable;
class cUIBanningContent { public: static bool GetBannability(IQueryable*); static void ShowConfirmationDialog(IQueryable*); static void ToggleBanningContent(bool); static void EndBanMode(bool); };
}
namespace ns_f40d00 {
struct NodeVec;
bool __fastcall FUN_00f40d00(int, int, void*, NodeVec*);
bool __fastcall FUN_00f41270(int, int, int*);
}
namespace rw { namespace math { namespace fpu { template <class T, int N> class Vector3Template; } } }
extern "C" void __cdecl FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);
extern "C" void __cdecl LogEvent_3475331(uint32_t, uint32_t, float*) throw(...);
namespace EA { namespace UTFWin { class Image; } }
extern "C" bool __fastcall FUN_00b0f9a0(char*, int);
extern "C" int GetSystemAT() throw(...);
extern "C" unsigned FUN_00efe5a0() throw(...);
extern "C" int __cdecl FUN_00efc520(void) throw();
extern "C" void* __cdecl FUN_00b18e00(void*) throw(...);
int* __cdecl FUN_00c7ea30(int*, int*, int*);
void PostSoundMessage(unsigned int, unsigned int);
void SetTooltipText(UIWindowInterface*, const wchar_t*, void*, char);

// ---- items of slice s00ed1880 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall* FV_v)(void*);
// 0x00ece870 is a thiscall that re-wraps a freshly allocated object around a QueryInterface result.
typedef void* (__thiscall* FV_i)(void*, int);
extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);                                  // 0x009512c0
void* __cdecl FUN_005cae30(void*, int);                            // 0x005cae30 GetSubCategory
extern "C" bool __fastcall FUN_00ecdb80(int) throw(...);                                // 0x00ecdb80
struct Container;
struct SwatchUIRaw {
    void* CtorEditItem() { return FUN_00ecf150((int*)this); }      // 0x00ecf150 (thiscall)
    void* CtorItem() { return FUN_00ece990((int*)this); }          // 0x00ece990 (thiscall)
};
int   FUN_007f54d0(void*);                                        // 0x007f54d0 (thiscall) GetAllocator
struct Container;
struct SwatchQuery {
    virtual void slot00();
    virtual void slot01();
    virtual void slot02();
    virtual void slot03();
    virtual void slot04();
    virtual void slot05();
    virtual void slot06();
    virtual void slot07();
    virtual void slot08();
    virtual void slot09();
    virtual int GetQueryId();  // vtable +0x28
    bool HasDefaultIndex() { return FUN_00ecdb80((int)this); }  // 0x00ecdb80: index at +0x10 equals -1
};
struct Entry {
    void* a;         // +0x00
    void* b;         // +0x04
    int   cat;       // +0x08
    int   page;      // +0x0c
    int   sub;       // +0x10
};
struct EntryVec { Entry* b; Entry* e; char pad[4]; };
struct Container {
    uint32_t   pad00[8 / 4];
    int    f08;                 // +0x08
    int    pad0c;
    void*  hA;                  // +0x10  handle
    void*  hB;                  // +0x14  handle
    void*  hItemUI;             // +0x18  handle
    uint32_t   pad1c[4 / 4];
    char   conn[0x38 - 0x20];
    void*  hAvatarUI;           // +0x38
    int    pad3c;
    void*  hPaletteCatUI;       // +0x40  QueryInterface 0x52deed23
    int    pad44;
    char   f48;                 // +0x48  visible flag
    char   pad49[3];
    int    notifier;            // +0x4c
    uint32_t   pad50[8 / 4];
    int    callback;            // +0x58
    union {
    struct {
    Entry* vec0;                // +0x5c
    Entry* vec0End;             // +0x60
    uint32_t   pad64[0x0c / 4];
    Entry* vec1;                // +0x70
    Entry* vec1End;             // +0x74
    };
    struct {
    EntryVec v0;                // +0x5c
    uint32_t   pad68[0x08 / 4];
    EntryVec v1;                // +0x70
    };
    };
};
// ---- items of slice s00ed1880 end

// ---- items of slice s00ed2600 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char kEastlAllocFile[];  // 0x013ebb38
extern char* g_16c7aa4;   // 0x016c7aa4
extern "C" unsigned g_15da7c8 = 0; // 0x015da7c8
unsigned g_015da7cc = 0; // 0x015da7cc
extern "C" unsigned g_15da7d0 = 0; // 0x015da7d0
struct Singleton;
struct RBNode {
    RBNode*  mpLeft;   // +0x00
    RBNode*  mpRight;  // +0x04
    RBNode*  mpParent; // +0x08
    unsigned mColor;   // +0x0c
    void*    mpValue;  // +0x10
};
struct MapInsertResult {
    RBNode* mpNode;    // +0x00
    char    mbNew;     // +0x04
    char    mPad05[3];
};
struct RefMap {
    unsigned mPad00;   // +0x00
    RBNode*  mAnchor;  // +0x04  (tree sentinel; &mAnchor is the anchor node)
    RBNode*  mBegin;   // +0x08
    RBNode*  mRoot;    // +0x0c
    char     mColor;   // +0x10
    char     mPad11[3];
    int      mSize;    // +0x14
    void Nuke(RBNode* node);                                              // 0x00ed2a10
    void Insert(MapInsertResult* result, void** key, int flag);           // 0x00ed2b30
    void** InsertUnique(void** result, RBNode* pos, void** key, char flag);  // 0x00ed2a50
    void Erase(void** result, RBNode* node);                              // 0x00ed2ae0
};
struct RefVtbl {
    void (__thiscall* mSlot00)(void*, int); // +0x00
    void (__thiscall* mSlot04)(void*);      // +0x04
    void (__thiscall* mSlot08)(void*);      // +0x08
    void (__thiscall* mSlot0c)(void*);      // +0x0c
};
struct RefObj { RefVtbl* mpVtbl; };
struct HandlerVtbl {
    void  (__thiscall* mDestroy)(void*, int);      // +0x00
    void  (__thiscall* mRelease)(void*);           // +0x04
    void  (__thiscall* mReleaseAlt)(void*);        // +0x08
    void* (__thiscall* mLookup)(void*, unsigned);  // +0x0c
    void  (__thiscall* mSlot10)(void*);            // +0x10
    void  (__thiscall* mSlot14)(void*);            // +0x14
    void  (__thiscall* mSlot18)(void*);            // +0x18
    void  (__thiscall* mSlot1c)(void*);            // +0x1c
    void  (__thiscall* mSlot20)(void*);            // +0x20
    void  (__thiscall* mSlot24)(void*);            // +0x24
    int   (__thiscall* mSlot28)(void*);            // +0x28
};
struct Handler {
    HandlerVtbl* mpVtbl;
    void Cleanup();   // 0x00ed0b70 (thiscall, 0 args)
};
struct Obj3C {
    HandlerVtbl* mpVtbl;  // +0x00
    void*        mPad04;  // +0x04
    Handler*     mpInner08; // +0x08
};
struct Obj44 {
    unsigned mHash;      // +0x00
    int      mGameMode;  // +0x04
    unsigned mPad08;     // +0x08
    void*    mpLookup0c; // +0x0c
    char     mFlag10;    // +0x10
    char     mFlag11;    // +0x11
    char     mPad12[2];
    char     mFlag14;    // +0x14
    char     mPad15[3];
    unsigned mRec0;      // +0x18
    unsigned mRec1;      // +0x1c
    unsigned mRec2;      // +0x20
    char     mFlag24;    // +0x24
    char     mPad25[0x0b];
    void*    mpAddr30;   // +0x30
    int      mIndex34;   // +0x34
    unsigned mPad38;     // +0x38
    void*    mpInner3c;  // +0x3c
    unsigned mPad40;     // +0x40
    void*    mpRef44;    // +0x44
    void Cleanup();      // 0x00644b60
    Obj44* Ctor();       // 0x00644b10
};
struct SingletonVtbl {
    void* mSlot00;                                   // +0x00
    void (__thiscall* mSlot04)(void*, void*, int);   // +0x04
    void (__thiscall* mSlot08)(void*, void*);        // +0x08
};
struct Singleton { SingletonVtbl* mpVtbl; };
struct PageUI {
    uint32_t  mPad00[0x34 / 4];
    int*  mpItemsBegin; // +0x34
    int*  mpItemsEnd;   // +0x38
};
struct CategoryUI {
    uint32_t  mPad00[0x88 / 4];
    char* mpEntriesBegin; // +0x88
    char* mpEntriesEnd;   // +0x8c
    uint32_t  mPad90[0x10 / 4];
    int   mCurrentPage;   // +0xa0
    PageUI* GetPageUI(int index);        // 0x005c2e50
    int     SetPageIndex(int);           // 0x005c3bd0
};
struct Pal {
    void* f_ed1f40(void*);
    void  f_ed3120(int, int);
    void* f_280f0();
    void  f_ed3350(int a);
    void  f_ed33a0(int a);
};
struct Obj74 { int f_3c7f0(int); };
struct BigInner {
    uint32_t mData[0x27e0 / 4];
    BigInner(const BigInner& x);              // 0x00dff1a0
    BigInner& operator=(const BigInner& x);   // 0x00dfee80
};
struct BigElem {
    int      mKey;    // +0x00
    int      mPad04;  // +0x04
    BigInner mInner;  // +0x08
    BigElem(const BigElem& x) : mKey(x.mKey), mInner(x.mInner) {}
    BigElem& operator=(const BigElem& x) { mKey = x.mKey; mInner = x.mInner; return *this; }
};
inline void* SpNew(size_t n) { return operator new[]((unsigned)n, "Simulator", 0, 0, (const char*)&kEastlAllocFile, 0xd1); }
void  FUN_00ed3570(BigElem* first, BigElem* last, BigElem* dst);           // 0x00ed3570
struct SimPalette {
    void*    mpVtbl00;    // +0x00
    int      mPad04;      // +0x04
    void*    mpVtbl08;    // +0x08
    void*    mpVtbl0c;    // +0x0c
    Handler* mpHandler10; // +0x10
    int      mH14;        // +0x14
    int      mH18;        // +0x18
    int      mH1c;        // +0x1c
    int      mH20;        // +0x20
    Handler* mpHandler24; // +0x24
    int      mH28;        // +0x28
    int      mH2c;        // +0x2c
    int      mH30;        // +0x30
    int      mH34;        // +0x34
    Handler* mp38;        // +0x38
    Obj3C*   mp3c;        // +0x3c
    Handler* mp40;        // +0x40
    Obj44*   mp44;        // +0x44
    char     mFlag48;     // +0x48
    char     mPad49[3];
    Handler* mp4c;        // +0x4c
    Handler* mp50;        // +0x50
    int      mPad54;      // +0x54
    Handler* mp58;        // +0x58
    int*     mpVec5cBegin; // +0x5c
    int*     mpVec5cEnd;   // +0x60
    int*     mpVec5cCap;   // +0x64
    int      mPad68;       // +0x68
    int      mPad6c;       // +0x6c
    int*     mpVec70Begin; // +0x70
    int*     mpVec70End;   // +0x74
    int*     mpVec70Cap;   // +0x78
    int      mPad7c;       // +0x7c
    int      mPad80;       // +0x80
    RefMap   mMap;         // +0x84

    SimPalette* Construct();                                // 0x00ed2e40
    void        Destroy();                                  // 0x00ed2bc0
    void        Shutdown();                                 // 0x00ed2f30
    void        Launch(void* resource, char flag);          // 0x00ed2600
    int         GetOption(int type);                        // 0x00ed20c0
    int         LoadPageState(CategoryUI* cat);             // 0x00ed1e10
    int         CountPageItems(int data, int index);        // 0x00ed1e70
    void        UpdateMap(CategoryUI* cat, int index, int dir); // 0x00ed2410
    void        UpdateCategory(CategoryUI* cat, char flag); // 0x00ed3120
    void        RemoveCategory(int unused, void* arg);      // 0x00ed33f0
};
inline void Pal::f_ed3120(int, int) {}
inline void RefMap::Nuke(RBNode* node)
{
    while (node) {
        Nuke(node->mpLeft);
        RBNode* next = node->mpRight;
        void* value = node->mpValue;
        if (value)
            ((RefObj*)value)->mpVtbl->mSlot0c(value);
        operator delete[](node);
        node = next;
    }
}
inline void RefMap::Insert(MapInsertResult* result, void** key, int flag)
{
    (void)flag;
    RBNode* parent = (RBNode*)&mAnchor;
    RBNode* current = mRoot;
    char less = 1;
    while (current) {
        parent = current;
        less = *key < current->mpValue;
        current = less ? current->mpRight : current->mpLeft;
    }
    RBNode* pos = parent;
    bool atBegin = false;
    if (less) {
        if (parent == mBegin)
            atBegin = true;
        else
            pos = (RBNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)parent);
    }
    if (!atBegin && *key <= pos->mpValue) {
        result->mpNode = pos;
        result->mbNew = 0;
        return;
    }
    void* node = 0;
    InsertUnique(&node, parent, key, 0);
    result->mpNode = (RBNode*)node;
    result->mbNew = 1;
}
int* __cdecl FUN_00ed3570(int* first, int* last, int* dst);
// ---- items of slice s00ed2600 end

// ---- items of slice s00ed37c0 begin (TODO(rewrite): local stubs, replace by canonical classes)
template <int N> inline void VCall(void* p)
{
    ((void(__thiscall*)(void*))(*(void***)p)[N])(p);
}
template <int N, class R> inline R VCall1(void* p, unsigned a)
{
    return ((R(__thiscall*)(void*, unsigned))(*(void***)p)[N])(p, a);
}
inline void* operator new(size_t, void* p) { return p; }
struct Any { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); };
struct PalEntry {
    Any* item;   // +0  (AddRef slot 1, Release slot 2)
    Any* pal;    // +4  (AddRef slot 2, Release slot 3)
    int  cat;    // +8
    int  row;    // +0xc
    int  idx;    // +0x10
    PalEntry() : item(0), pal(0) {}
    ~PalEntry()
    {
        if (pal)  VCall<3>(pal);
        if (item) VCall<2>(item);
    }
};
struct PalVec {
    PalEntry* mpBegin;
    PalEntry* mpEnd;
    PalEntry* mpCapacity;
    int       alloc;
    int       pad;
    void DoInsertValue(PalEntry* pos, const PalEntry& v);   // 0x00ed2d00 (thiscall, ret 8)
    __forceinline void push_back()
    {
        if (mpEnd < mpCapacity) {
            ::new (mpEnd++) PalEntry();
        } else {
            DoInsertValue(mpEnd, PalEntry());
        }
    }
};
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
struct Row {                         // element of Category::rows (+0x34/+0x38 = item pointers)
    uint32_t  pad[0x34 / 4];
    void** itemsBegin;
    void** itemsEnd;
    void* GetItem(int i);            // 0x005cae30
};
struct RowCell { Row* row; int pad; };
struct Category : Any {              // cSPPalette
    uint32_t    pad4[0x84 / 4];
    RowCell* rowsBegin;              // +0x88
    RowCell* rowsEnd;                // +0x8c
    bool Init(const void* key, int a, int b, int c, int d, int e, int f);   // 0x005c6340 (ret 0x1c)
    void AddRowLike(int src);        // 0x005c50b0
    Row* GetRow(int i);              // 0x005c2e50
};
struct PaletteUI_s00ed_37c0 : Any {             // cSPPaletteUI (0x6c)
    PaletteUI_s00ed_37c0();                     // 0x005cb3b0
    uint32_t  pad4[0x30 / 4];
    Category** catBegin;             // +0x34
    Category** catEnd;               // +0x38
    void Init(Category* pal, Any* mainWin, int a, Any* b);   // 0x005cb5a0 (ret 0x10)
    void SetVisible(int v);          // 0x005ca900 (ret 4)
    int  FindCategoryIndex();        // 0x005ca9c0
    Category* GetCategory(int i);    // 0x005cae30
    uint32_t tail[12];
};
struct CastPanel : Any { uint32_t pad[15]; CastPanel(); };                    // 0x005c5e30 (0x40)
struct AvatarUI : Any {
    uint32_t pad[14];
    AvatarUI();            // 0x00ed0ab0
    void Setup(int a);     // 0x00ed1880
};
struct MsgServer { void Register(void* listener, unsigned id); };   // vtable slot 9
struct CallbackBase {                                        // EA::CallbackSystem::Callback
    uint32_t pad[0x20 / 4];
    CallbackBase(int a, int b, int c, int d, int e, int f, int g);   // 0x00929e70 (ret 0x1c)
    void Set(void* fn, void* obj, int flag);                 // 0x00929da0 (ret 0xc)
    virtual ~CallbackBase();
};
class Scn;
struct ScnCallback : CallbackBase {
    Scn*  owner;     // +0x24
    void* fn;        // +0x28
    int   extra;     // +0x2c
    ScnCallback(Scn* o) : CallbackBase(0, 0, 0x16, 0, 2, 0, 0)
    {
        fn = (void*)0x00ed33f0;
        extra = 0;
        owner = o;
        Set((void*)0x00ed1cf0, this, 0);
    }
    virtual ~ScnCallback() {}
};
struct cSPHintHolder;
struct Record {
    uint64_t pad[0x27e0 / 8];        // +0x0000
    int      mKey;                   // +0x27e0, size 0x27e4 rounded to 0x27e8
    Record() {}                      // slot only; Construct does the real init
    Record* Construct();             // 0x00f2d260 (the default constructor)
    Record(const Record& rhs);       // 0x00dff1a0
    ~Record();                       // 0x00dfce90
};
// The scratch the insert path copies into is 0x27d0 bytes, not a whole Record.
struct RecordCopy {
    uint32_t pad[0x27e0 / 4];
    RecordCopy() {}                  // placeholder slot, the real ctor is below
    RecordCopy(const Record& rhs);   // 0x00dff1a0
    ~RecordCopy();                   // 0x00dfce90
};
// Frame of Find: the search record and the scratch copy the insert path builds.
struct FindScratch {
    Record     tmp;                  // +0x10 in the caller's frame
    RecordCopy copy;                 // +0x27f8
    FindScratch() {}
};
class Scn {
public:
    uint32_t       pad0[8 / 4];
    uint32_t       listener[0x1c / 4];        // +8 .. message listener sub-object
    MsgServer* server;                // +0x24
    void*      lstn;                  // +0x28
    const void* lstnName;             // +0x2c
    int        lstnFlag;              // +0x30
    int        lstnZero;              // +0x34
    Any*       mainWin;               // +0x38
    CastPanel* castPanel;             // +0x3c
    PaletteUI_s00ed_37c0* paletteUI;             // +0x40
    int        pad44[2];
    AvatarUI*  avatarUI;              // +0x4c
    Any*       tool;                  // +0x50
    int        pad54;
    ScnCallback* callback;            // +0x58
    PalVec     vecA;                  // +0x5c
    PalVec     vecB;                  // +0x70

    void Finish();                    // 0x00ed3a00
    void SelectCategory(Category* cat, int one);   // 0x00ed3120 (ret 8)
    bool Setup();                     // 0x00ed3c00
};
extern "C" void __fastcall FUN_00ece300(char*) throw(...);                               // 0x00ece300
struct ScnRecBody {                 // helper view (ecx == ProcessMessage this - 8)
    uint32_t   pad5c[0x5c / 4];
    PalVec palVecA;                 // +0x5c (== ProcessMessage +0x54)
    PalVec palVecB;                 // +0x70 (== ProcessMessage +0x68)
    void Finish();                  // 0x00ed3a00
    void RemoveIcon(int key);       // 0x00ed38a0
    void ClearTwo(int key);         // 0x00ed3920
    void DeselectTwo(int key);      // 0x00ed39a0
    void ChooseSubCategory(void* sub, int key);  // 0x00ed3b20
    void* FUN_00ed1f00(void* tab, int key);      // 0x00ed1f00 (find by key)
    void* FUN_00ed1f70(void* tab, int key);      // 0x00ed1f70 (insert into vec)
    void  FUN_00ed3350(int key);                 // 0x00ed3350
    void  FUN_00ed33a0(int key);                 // 0x00ed33a0
    void  FUN_00ed2410(int a, int b, int c);     // 0x00ed2410 (ret 12)
};
struct UIPlacement {
    char ApplyPlacement(int alloc);                             // 0x00f00790
    bool RefreshGrids(int id, void *data);                      // 0x00f01f40
};
inline void Scn::Finish()
{
    ((ScnRecBody*)(void*)this)->Finish();
}
// ---- items of slice s00ed37c0 end

// ---- items of slice s00ed4730 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Getter_ed4730 {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void* Get(unsigned id);
};
// ---- items of slice s00ed4730 end

// ---- items of slice s00ed74f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const float g_1488874 = 0.1f;        // 0x01488874: 0.1f
extern const float g_1485378;        // 0x01485378: 0.0f
static const float g_148a228 = 3.4028234663852886e+38f;        // 0x0148a228: FLT_MAX
extern "C" char     g_1489fe8;           // 0x01489fe8: terrain hint blocks, 0x30 bytes apart
extern "C" char     g_148a018;           // 0x0148a018
extern "C" char     g_148a048;           // 0x0148a048
extern "C" char     g_148a078;           // 0x0148a078
extern "C" char     g_148a0a8;           // 0x0148a0a8
struct Key12 {                       // resource key: instance/type/group
    uint32_t a, b, c;
};
extern "C" Key12    g_15ac1f0;   // 0x015ac1f0
extern "C" Key12    g_15ac1fc;   // 0x015ac1fc
extern "C" Key12    g_15ac208;   // 0x015ac208
struct cNotifyTarget {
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
    virtual void SetText(const wchar_t* text, int flags);   // +0x34
};
struct cNotifyHost {                                 // 0x0067de40 singleton
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
    virtual cNotifyTarget* GetTarget();              // +0x20
};
struct cHint {
    uint32_t pad[0x78 / 4];
    SP::cString mText;                               // +0x78
};
class cUIHints { public:
    cHint*   FindHint(int id);                       // 0x0067aee0
    void     ShowHint(uint32_t id);                  // 0x0067c830
};
struct cNode;
struct cSim {                                        // *(g + 0x74)
    bool   Classify(int* out) { return ((bool (__thiscall*)(void*, int*))ns_f40d00::FUN_00f41270)(this, out); }   // 0x00f41270
    bool   f3b950() { return ((s00f3b0c0::CardLayout*)this)->f3b950(); }   // 0x00f3b950
    cNode* ff3f00();                                 // 0x00ff3f00
    bool   f41420(cNode* n, int a, int b, int c);    // 0x00f41420
    void   f45970();                                 // 0x00f45970
    int    f3bf60();                                 // 0x00f3bf60
    void   f3bcc0(int n);                            // 0x00f3bcc0
    void   f45a80();                                 // 0x00f45a80
    void   f427c0();                                 // 0x00f427c0
};
struct cTutorials {
    void MarkDirty();                                // 0x00ef72c0
};
struct cHintPanel { void f69a0(int a); };            // *(g + 0xd8); 0x00f069a0
struct cGlobals {
    uint32_t        pad0[0x74 / 4];
    cSim*       sim;                                 // +0x74
    char        pad1[0xd4 - 0x78];
    cTutorials* tutorials;                           // +0xd4
    cHintPanel* hints;                               // +0xd8
};
extern "C" cNotifyHost*    __cdecl StatusDisplay() throw(...);                // 0x0067de40
struct cVerbIconTray {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
    virtual void SetSelected(int on);                // +0x1c
};
struct PanelCallout {
    uint32_t pad00[0x20 / 4];
    cVerbIconTray* mpVerbTray;                       // +0x20  == Panel+0x2c
    char pad24[0x3c - 0x24];
    int  mParam;                                     // +0x3c  == Panel+0x48
    int  mType;                                      // +0x40  == Panel+0x4c
    int  mExtra;                                     // +0x44  == Panel+0x50
    int  mKey;                                       // +0x48  == Panel+0x54
    int  mMode;                                      // +0x4c  == Panel+0x58
    void Dispatch(unsigned unused, unsigned selected);   // 0x00ed74f0
};
struct Panel {                                       // primary object; the handler is its base at +8
    uint32_t pad0[0xc / 4];
    PanelCallout mCallout;                           // +0x0c
    void ShowCallout() { ::ShowCallout((Panel_s00ed_57e0*)this); }   // 0x00ed5910
    void SelectionChanged(int index);                // 0x00ed7490
    void FUN_00ed5640();                             // 0x00ed5640
    void FUN_00ed6720(int i);                        // 0x00ed6720
    void FUN_00ed76e0(int i);                        // 0x00ed76e0
    void FUN_00ed4b60();                             // 0x00ed4b60
    bool FUN_00ed8130(int msg, int type, int extra); // 0x00ed8130
};
struct cStoreObj;
struct cPropStore {                                  // first argument of the two wrappers
    bool          Find(void* key);                   // 0x00c88940
    cStoreObj*    FindObj(void* key) { return (cStoreObj*)((Simulator::cSpatialObject*)this)->FindEntry((int)key); }   // 0x00c888e0
    void          Remove(void* key, int value) { ((Simulator::cSpatialObject*)this)->DestroyEffect((int)key, value); }   // 0x00c8ad30
    void          Set3(void* a, void* b, void* c) { ((Simulator::cSpatialObject*)this)->CreateAndStartEffect(a, (int)b, c); }   // 0x00c8b130
    void          SetMax(void* key, float value) { ((Simulator::cSpatialObject*)this)->F00((int)key, value); }   // 0x00c88a00
    void          SetA(void* key, float value) { ((Spatial*)this)->SetEffectHeight((int)key, value); }   // 0x00c8a200
    void          SetB(void* key, char value) { ((Spatial*)this)->SetEffectUsesScale((int)key, reinterpret_cast<bool&>(value)); }   // 0x00c8a110
};
struct cStoreObj {
virtual void s00();
virtual void s01();
virtual void s02();
virtual void s03();
virtual void s04();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void s08();
virtual void s09();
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
    virtual uint64_t GetValue();                     // +0x60
};
struct cModelObj {
    uint32_t  pad0[0x220 / 4];
    float mValue;                                    // +0x220
};
struct cGameData {
    uint32_t     pad0[4 / 4];
    uint32_t mKind;                                  // +0x04
};
struct cEditorNoun {
    uint32_t       pad0[0x18 / 4];
    cModelObj* mpModel;                              // +0x18
    int        mSpecies;                             // +0x1c
    cGameData* GetDefinition() { return (cGameData*)((SP::cGameData_s00b1_81d0*)this)->GetDefinition(); }   // 0x00b18530
};
// ---- items of slice s00ed74f0 end

// ---- items of slice s00ed8490 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_148a22c[];
#include <stdlib.h>
typedef void  (__thiscall *FV_v_s00ed_8490)(void*);
struct NounVec8a30 { int* begin; int* end; int* cap; int* pad0; int* pad1; };
struct GData8a30;
struct Holder8a30 {
    GData8a30* GetData(int);                      // 0x00f3e8a0
    char*      GetPlayer(int);                    // 0x00f3be60 (0x534-byte records)
    void       GetAllNouns(int id, NounVec8a30* v) { ((bool (__thiscall*)(void*, void*, ns_f40d00::NodeVec*))ns_f40d00::FUN_00f40d00)(this, (void*)id, (ns_f40d00::NodeVec*)v); }    // 0x00f40d00 thiscall, ret 8
};
struct Game8a30 { char pad[0x74]; Holder8a30* holder; };
NounVec8a30 g_nounVec;          // 0x016c7708
int         g_nounVecGuard;     // 0x016c771c
struct RefObj_ed8610 {
    virtual void AddRef();
    virtual void Release();                  // +0x04
};
struct Ref_ed8610 {
    RefObj_ed8610* mp;
    ~Ref_ed8610() { if (mp) mp->Release(); }
};
struct RefArr3_ed8610 {
    Ref_ed8610 m[3];
};
struct Obj8610 {
    void* mpVtbl;                            // +0x00
    Ref_ed8610 m04;                          // +0x04
    Ref_ed8610 m08;                          // +0x08
    Ref_ed8610 m0c;                          // +0x0c
    RefArr3_ed8610 m10;                      // +0x10
    RefArr3_ed8610 m1c;                      // +0x1c
    void f();
};
void* __cdecl FUN_00b1f9b0(void*);                // cGameNounManager::GetAllNouns
int   __cdecl FUN_006c0200(void*);                // 0x6c0200
typedef void  (__thiscall *FVf_v)(void*);
typedef void* (__thiscall *FVf_p)(void*);
typedef void  (__thiscall *FVf_i)(void*, int);
typedef void  (__thiscall *FVf_iip)(void*, int, int, void*);
struct S_c8a200 { void f(int a, float b) { ((Spatial*)this)->SetEffectHeight(a, b); } };
static void grab(int id, int* field)
{
    int* em = (int*)SP::EffectsManager();
    int* old = *(int**)field;
    if (old != 0) {
        *(int**)field = 0;
        ((FVf_v)(*(void***)old)[4 / 4])(old);
    }
    ((FVf_iip)(*(void***)em)[0x2c / 4])(em, id, 0, field);
}
static void clear2(int* field)
{
    int* p = *(int**)field;
    if (p != 0) {
        ((FVf_i)(*(void***)p)[0xc / 4])(p, 0);
        int* q = *(int**)field;
        if (q != 0) {
            *(int**)field = 0;
            ((FVf_v)(*(void***)q)[4 / 4])(q);
        }
    }
}
struct GData8a30 {                                // per-player data holder (SP::cGameData-like)
    bool IsKind1();                               // 0x00f25330
    bool IsKind2();                               // 0x00f25470
};
// ---- items of slice s00ed8490 end

// ---- items of slice s00ed9150 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern float g_1470f1c;
extern "C" unsigned char g_bEditorMode = 0;  // 0x016065f8
typedef void  (__thiscall *FV_v_s00ed_9150)(void*);
typedef void* (__thiscall *FV_p_s00ed_9150)(void*);
typedef void  (__thiscall *FV_i_s00ed_9150)(void*, int);
typedef void* (__thiscall *FV_ip)(void*, int);
typedef int   (__thiscall *FV_r0)(void*);
struct Step95d0 {
    int   mType;    // +0x00
    void* mA;       // +0x04
    void* mB;       // +0x08
};
void* __cdecl FUN_00ed9040(int, float*);
void  __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f);
void  __cdecl FUN_00ed95d0(int* out1, int* out2, float* pos, Step95d0* step);
void  __cdecl FUN_00ed9560(int* out, void* pos, int key);
extern "C" void* __cdecl FUN_00efc510(void) throw(...);
int   __fastcall FUN_008013c0(void*, int);         // cCursorManager::GetCursor (edx = dummy)
extern "C" char __fastcall FUN_00b5ca60(int*) throw(...);     // 0xb5ca60
extern "C" void* __cdecl FUN_00b18e00(void*) throw(...);             // 0xb18e00
__forceinline char FUN_00dd18b0(void* p) { return SP::cUIBanningContent::GetBannability((SP::IQueryable*)p); }   // 0xdd18b0
extern "C" char  __cdecl FUN_00e09ad0(void*) throw(...);             // 0xe09ad0
void* __fastcall FUN_00f3e8a0(void*, int, int);     // 0xf3e8a0 (edx = dummy)
char  __fastcall FUN_00f25530(void*, int);     // 0xf25530 (edx = dummy)
struct NounStatus_00ed95d0 {
    char FUN_00f25530();                          // 0x00f25530
};
struct DB {
    NounStatus_00ed95d0* FUN_00f3e8a0(int key);   // 0x00f3e8a0
};
// ---- items of slice s00ed9150 end

// ---- items of slice s00ed9f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* g_pStrategy;              // 0x015ad298
extern "C" int   GetSystemAT() throw(...);              // 0x00a206f0
int HasActiveModalWindow();  // 0x00809970
                  // 0x00435e90
extern "C" void  FUN_00f03ff0(int, void*, int);       // 0x00f03ff0
extern "C" void  FUN_00f01e60(void*);                 // 0x00f01e60
__forceinline void cUIBanningContent_ShowConfirmationDialog(int p) { SP::cUIBanningContent::ShowConfirmationDialog((SP::IQueryable*)p); } // 0x00dd1aa0
struct Menu2 { private: char mPad[1]; };
struct TriggerMsg14;
typedef void  (__thiscall *FnV)(void*);
typedef bool  (__thiscall *FnB)(void*);
typedef void  (__thiscall *FnVP)(void*, void*);
typedef int   (__thiscall *FnI)(void*, int);
typedef void* (__thiscall *FnP)(void*);
typedef void* (__thiscall *FnPI)(void*, int);
typedef void* (__thiscall *FnPIII)(void*, int, int, int);
typedef int   (__thiscall *FnII)(void*, int, int);
extern "C" uint8_t g_bEditorMode;          // 0x016065f8
struct Obj9c20 {
    bool Method();           // 0x00ed4840
    bool FUN_00ed48b0();           // 0x00ed48b0
    void f();
    void FUN_00ed9c20() { f(); }                             // 0x00ed9c20
    void FUN_00ed9c60() { ((Obj9c60*)this)->f(); }           // 0x00ed9c60
};
Obj9c20 g_modeObj;          // 0x016065d8
struct UpdateObj {
};
struct PaletteItemObj {
    UpdateObj* GetPriority() { return (UpdateObj*)((cSPPaletteItem_s0064_1770*)this)->GetPriority(); }      // 0x00641770
};
struct CameraCtl {
    char KeysHeld() { return ((bool (__thiscall*)(void*))FUN_00b0f9a0)(this); }   // 0x00b0f9a0
};
extern "C" uint32_t g_msgTable[];          // 0x0148a238  (0x7c bytes of message ids)
extern "C" uint32_t g_menuTable[];         // 0x015ac448  (0x78 entries of 0xc bytes)
struct ResourceMan {
    virtual void Unk00();
    virtual void Unk04();
    virtual void Unk08();
    virtual bool Load(const void* key, int, int, int, int, int);  // slot +0x0c
};
struct InputStrategy {
    void*    mVtbl;               // +0x00
    uint32_t mField04;            // +0x04
    void*    mList08;             // +0x08
    void*    mList0c;             // +0x0c
    void*    mList10;             // +0x10
    uint8_t  mFlag14;             // +0x14
    uint32_t mField18;            // +0x18
    uint32_t mField1c;            // +0x1c
    uint32_t mField20;            // +0x20
    void*    mList24;             // +0x24
    uint32_t mField28;            // +0x28
    uint32_t mField2c;            // +0x2c
    uint8_t  mFlag30;             // +0x30
    uint32_t mField34;            // +0x34
    Menu2*   mpMenu;              // +0x38
    uint32_t* mpNamingItems;      // +0x3c  menu-item id vector: begin
    uint32_t* mpNamingItemsEnd;   // +0x40
    uint32_t  mVec44;             // +0x44
    uint32_t mField48;            // +0x48
    uint32_t mField4c;            // +0x4c
    uint8_t  mFlag50;             // +0x50
    uint8_t  mFlag51;             // +0x51
    void*    mMsgServer54;        // +0x54
    void*    mHandler58;          // +0x58
    uint32_t mHandlerId5c;        // +0x5c
    uint32_t mHandlerCount60;     // +0x60
    uint32_t mHandler64;          // +0x64
    uint32_t mField68;            // +0x68
    uint32_t mCursorState6c;      // +0x6c
    uint32_t mField70[3];         // +0x70
    uint32_t mEntry7c[4];         // +0x7c
    uint32_t mEntry8c[4][3];      // +0x8c .. +0xbb
    uint32_t mEntryBc[4];         // +0xbc
    uint32_t mHandlerCc;          // +0xcc
    uint32_t mHandlerD0;          // +0xd0
    uint32_t mHandlerD4;          // +0xd4
    uint32_t mHandlerD8;          // +0xd8
    uint32_t mHandlerDc;          // +0xdc

    InputStrategy* FUN_00edaa80();
    void  FUN_00edab50();
    void  FUN_00eda9a0();
    void  FUN_00eda130();
    void  ToggleTriggerConfig(TriggerMsg14* pMsg);   // 0x00ed9f10
    void  FUN_00ed9b10();                            // 0x00ed9b10
    void  FUN_00ed9b40(void* data);                  // 0x00ed9b40
    void  FUN_00ed9b80();                            // 0x00ed9b80
    void  FUN_00ed9bd0();                            // 0x00ed9bd0
    void  FUN_00ed9ca0();                            // 0x00ed9ca0
    bool  FUN_00eda2f0(uint32_t msg, void* data);
    int   FUN_00edae50(uint32_t msg, void* data);
    void  FUN_00edae80();
    void  FUN_00edaca0();
    void  FUN_00edad00();
    void  FUN_00edadd0();
    bool  FUN_00eda6f0(uint32_t msg, void* data);
};
struct Recorder { };
struct NamingBase {
    int HandleMessage(uint32_t msg, void* data);      // 0x005bf9d0
};
// ---- items of slice s00ed9f10 end

// ---- items of slice s00edaf10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   FUN_00edabf0(int);            // 0x00edabf0
extern void  FUN_00edaca0();               // 0x00edaca0
extern void  FUN_00edad00();               // 0x00edad00
extern void  FUN_00edadd0();               // 0x00edadd0
extern int   FUN_00edac50(int);            // 0x00edac50
extern int   FUN_00edac70(int);            // 0x00edac70
extern int   SelectRecording(int*, void*);    // 0x00f066c0
extern void  FUN_00f03ff0();               // 0x00f03ff0
__forceinline void EA_Messaging_RemoveHandler(void* h, void* a, void* b, void* c, void* d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (const unsigned int*)b, (unsigned int)c, (int)d); }
extern "C" int   FUN_00efc520() throw(...);// 0x00efc520
extern int   FUN_00f3be60(int);            // 0x00f3be60
extern "C" void  f00edfda0(int, int*) throw(...);      // 0x00edfda0
extern int   FUN_006c0200();               // 0x006c0200
extern int   F31D0();               // 0x00ee31d0
extern void  FUN_00f3bfc0();               // 0x00f3bfc0
extern void* FUN_00f38c70();                         // 0x00f38c70
extern void  FUN_00f47630(void*);                    // 0x00f47630
extern "C" char g_148a46c[];   // 0x0148a46c message id list
extern "C" void _ReadWriteBarrier(void);
extern "C" char g_13eb394[];   // IHandler vftable
extern "C" char g_13ec458[];
extern "C" char g_148a478[];   // cScenarioEditModeScriptActsBarUI vftable
extern "C" char g_148a470[];   // cScenarioEditModeScriptActsBarUI IHandler vftable
#pragma intrinsic(_ReadWriteBarrier)
struct cSPEditorNamingBase {
    void Init(void* provider, int* level, uint32_t id, bool bExpanded, uint32_t msgId);   // 0x005bfd40
    void ctor();                           // 0x005bfff0
};
struct PopupMenuWin {
    void* AddMenuItem(const void* key, int a, const wchar_t* text, bool b) { return ((cSPUIPopupMenuWin*)this)->AddMenuItem3(*(const EA::ResourceMan::Key*)key, a, (int)text, b); }   // 0x0081b6a0
};

struct cSPGuardMgr {
    bool SelectRecording(int* a, void* b) { return ((SP::cSPGuardMgr*)this)->SelectRecording(a, b); }   // 0x00f066c0
    void FUN_00f3bfc0(void* a, void* b, int c, int d) { ((s00f3b0c0::CardLayout*)this)->FUN_00f3bfc0((int)a, (int*)b, (char)c, d); } // 0x00f3bfc0
    int  FUN_00f3be60(int a) { return ((cSphere*)this)->F3be60(a); }   // 0x00f3be60
};
struct cSPDialogHolder { void FUN_00f47630(void* p) { *(EditorRef*)this = (IEditorSystem*)p; } }; // 0x00f47630
struct cSPDialogMem    { void* FUN_00f38c70() { return s00f38330::FUN_00f38c70((s00f38330::BigAssetView*)this); } };       // 0x00f38c70
struct cSPHintHolder  { }; // 0x00efbbe0
struct cSPRecording   { void F31D0(); };          // 0x00ee31d0
struct ERefVec {
    void erase(void* begin, void* end);
    void DoInsertValue(void* pos, void** pValue);   // 0x00edafd0
};
class cSPUIAnimator_s00e3_a990 { public:
    void ctor();     // 0x007f83e0
    void dtor();     // 0x007f8c20
    void Reset();    // 0x007f8f00
};
struct ActsEntry { uint32_t a, b, c; };
extern ActsEntry g_acts[];   // 0x015ac448
struct SyncMeter {
    uint32_t pad[0xe0 / 4];
    void FUN_00edb120(int idx);
    void FUN_00edb4c0(int* level);
    void FUN_00edb6c0();
    void FUN_00edb730();
    bool FUN_00edb750(void* window, void* msg);
    void FUN_00edb9b0(bool on);
    void FUN_00edbef0_();   // placeholder (unused)
};
struct cScenarioEditModeScriptActsBarUI {
    uint32_t pad[0x50 / 4];
    cScenarioEditModeScriptActsBarUI* ctor();
    void dtor();
    void FUN_00edbdd0(int a);
    bool FUN_00edbac0(void* parent);
    void FUN_00edbd30(int on);
    void FUN_00edbe60();
};
extern EA::UTFWin::Image* GetImageFromTexture(int, int, int, int); // 0x008060d0
struct MsgServer_00edbd30 {
virtual void v0();
virtual void v1();
virtual void v2();
virtual void v3();
virtual void v4();
virtual void v5();
virtual void v6();
virtual void v7();
virtual void v8();
    virtual void AddHandler(void* handler, unsigned id);   // +0x24
};
struct Window_00edbd30 {
virtual void v00();
virtual void v01();
virtual void v02();
virtual void v03();
virtual void v04();
virtual void v05();
virtual void v06();
virtual void v07();
virtual void v08();
virtual void v09();
virtual void v10();
virtual void v11();
virtual void v12();
virtual void v13();
virtual void v14();
virtual void v15();
virtual void v16();
virtual void v17();
virtual void v18();
virtual void v19();
virtual void v20();
virtual void v21();
virtual void v22();
virtual void v23();
virtual void v24();
virtual void v25();
virtual void v26();
virtual void v27();
virtual void v28();
virtual void v29();
    virtual void v30();
    virtual void SetFlag(int flag, int on);                 // +0x7c
};
struct ActsBarView_00edbd30 {
    uint32_t pad00[8 / 4];
    uint32_t mHandler[4 / 4];           // +0x08 IHandler base
    cSPUILayout* mpLayout;      // +0x0c
    Window_00edbd30* mpWindow;  // +0x10
    uint32_t pad14[4 / 4];
    MsgServer_00edbd30* mpServer; // +0x18
    void* mpHandler;            // +0x1c
    void* mpIds;                // +0x20
    int   mCount;               // +0x24
    int   mPriority;            // +0x28
};
// ---- items of slice s00edaf10 end

// ---- items of slice s00ecfb40 begin (TODO(rewrite): local stubs, replace by canonical classes)
unsigned int SP_ColorRGBAToU32(float*);                                   // 0x004580c0
unsigned int SP_ColorRGBToU32(float*);                                    // 0x00458a40
extern float g_colorR, g_colorG, g_colorB;                                // 0x015abf30/34/38
extern unsigned int g_msgIds[3];                                          // 0x014898fc

struct cWString_s00ed0750 {
    unsigned int mBegin;                    // 0x00
    unsigned int mEnd;                      // 0x04
    unsigned int mCapacity;                 // 0x08
    void Construct();                          // 0x005a7810
    void RangeInitialize(const wchar_t* text); // 0x00579a90
    void Destroy();                            // 0x006b5240
};

struct cWString_s00ed0750;
struct cVerbIconRollover {
    void** mpVtbl;                          // 0x00
    cVerbIconRollover* Construct();         // 0x006051d0
    void SetValue(int id, void* value, int a, int b);         // 0x00828c30
    void SetVisibility(unsigned int id, unsigned int v);      // 0x006052c0
    void Layout();                                            // 0x006053a0
    void* GetRootWindow();                                    // 0x00828100
    void BeginUpdate();                                       // 0x006052f0
    void SetPositionAndOffset(float x, float y, float w, float h); // 0x008283a0
};

// Editor page: primary refcount interface, message handler at +4, and reference counter at +8.
// Native interfaces at +0, +4 and +8.  These match EA::COM::IRefCount,
// EA::Messaging::IHandler and EA::RefCountVTemplate<int>, respectively.
struct cPageRefCountInterface {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    virtual ~cPageRefCountInterface() throw() {}
};
struct cPageMessageHandler {
    cPageMessageHandler() {}
    virtual ~cPageMessageHandler() throw() {}
    virtual unsigned char HandleMessage(int, void**) = 0;
};
struct cPageRefCount {
    cPageRefCount() : mUnk0c(0) {}
    virtual ~cPageRefCount() throw() {}
    virtual int AddRef() { int count=mUnk0c+1; mUnk0c=count; return count; }
    virtual int Release() {
        int count = mUnk0c - 1; mUnk0c = count;
        if (count == 0) { mUnk0c = 1; delete this; return 0; }
        return count;
    }
    virtual int GetRefCount() const { return mUnk0c; }
    int mUnk0c;
};

struct cEditorPage : public cPageRefCountInterface, public cPageMessageHandler, public cPageRefCount {
    virtual int AddRef() { return cPageRefCount::AddRef(); }
    virtual int Release() { return cPageRefCount::Release(); }
    virtual ~cEditorPage() throw();
    void* mpLayout;                         // 0x10
    void* mpWinMeter;                       // 0x14
    void* mpWinFrame;                       // 0x18
    void* mpWinSlider;                      // 0x1c
    void* mpData;                           // 0x20
    float mRect[4];                         // 0x24
    float mPercent;                         // 0x34
    int mTimeCounter;                       // 0x38
    unsigned char mFlag3c;                  // 0x3c
    unsigned char mFlag3d;                  // 0x3d
    unsigned char mFlag3e;                  // 0x3e
    char pad3f;                             // 0x3f
    void* mpRollover;                       // 0x40
    void* mpServer;                         // 0x44
    void* mpHandler;                        // 0x48
    void* mpMsgIds;                         // 0x4c
    int mMsgCount;                          // 0x50
    int mMsgUser;                           // 0x54
    cEditorPage();                          // 0x00ed02c0
    void Update(int delta);                 // 0x00ed0030
    virtual unsigned char HandleMessage(int msg, void** data); // 0x00ed01a0
    void* AsInterface(int id);              // 0x00ed0260
    void Init(void* parent, void* source);  // 0x00ed0400
    void Shutdown();                        // 0x00ed0660
    unsigned char HandleEvent(int id, void* ev); // 0x00ed0750
};

typedef char EditorPageSizeCheck[(sizeof(cEditorPage) == 0x58) ? 1 : -1];

// 0x00ed0ab0/0x00ed0b00.
struct cMeterChild {
    void** mpVtbl0;                         // 0x00
    int mUnk04;                             // 0x04
    void** mpVtbl8;                         // 0x08
    unsigned char mFlag0c;                  // 0x0c
    char pad0d[3];
    void* mPtr10;                           // 0x10
    void* mPtr14;                           // 0x14
    char pad18[8];
    void* mpServer;                         // 0x20
    char pad24[0x10];
    void* mpChild;                          // 0x34
    char pad38[4];
    cMeterChild();                          // 0x00ed0ab0
    void Destroy();                         // 0x00ed0b00
};

// ---- items of slice s00ecfb40 end

// ---- items of slice s00ed0b70 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void __cdecl FUN_00ed1cf0(char* p, int a, int b) throw(...);  // 0x00ed1cf0
// Callees that pop their own stack arguments are reached through a one-method struct so the
// receiving object travels in ecx.


// ---------------------------------------------------------------- 0x00ed0b70

// ---------------------------------------------------------------- 0x00ed0c60

// 0x00ed0c60: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

// ---------------------------------------------------------------- 0x00ed0ce0

// ---------------------------------------------------------------- 0x00ed1030
// ---------------------------------------------------------------- 0x00ed1120
// ---------------------------------------------------------------- 0x00ed1180
struct ItemNode1180 { ItemNode1180* next; };
// ---------------------------------------------------------------- 0x00ed13e0
// ---- items of slice s00ed0b70 end

// @ 0x00ed1ce0
const char* __stdcall FUN_00ed1ce0(int) { return "cSPScenarioSwatchItemUI"; }

// @ 0x00ed1d60
const char* __stdcall FUN_00ed1d60(int) { return "cSPScenarioSwatchEditItemUI"; }

// @ 0x00ed1cf0
extern "C" void __cdecl FUN_00ed1cf0(char* p, int a, int b) throw(...)
{
    if (p != 0) {
        char* t = *(char**)(p + 0x24);
        if (t != 0) {
            void* f = *(void**)(p + 0x28);
            if (f != 0)
                ((void(__thiscall*)(void*, int, int))f)(*(char**)(p + 0x2c) + (int)t, a, b);
        }
    }
}

// @ 0x00ed1d70
void* __stdcall FUN_00ed1d70(int a, void* spec)
{
    void* p;
    if (spec == 0)
        spec = GetDefaultAllocator_009512c0();
    p = AllocAligned(0xa0, 8, "UTFWin/cSPScenarioSwatchEditItemUI", (EA::Allocator::ICoreAllocator*)spec);
    if (p != 0) {
        p = ((SwatchUIRaw*)p)->CtorEditItem();
        if (p != 0) {
            p = ((FV_i)(*(void***)((char*)p + 8))[0xc / 4])((char*)p + 8, 0x4785a3d);
            if (p != 0)
                return (char*)p + 0xc;
        }
    }
    return 0;
}

// @ 0x00ed1dc0
void* __stdcall FUN_00ed1dc0(int a, void* spec)
{
    void* p = operator new[](0x6c, "UI/cSPScenarioSwatchItemUI", 0, 0, 0, 0);
    if (p != 0) {
        p = ((SwatchUIRaw*)p)->CtorItem();
        if (p != 0) {
            p = ((FV_i)(*(void***)((char*)p + 8))[0xc / 4])((char*)p + 8, 0x4785a3d);
            if (p != 0)
                return (char*)p + 0xc;
        }
    }
    (void)a;
    return 0;
}

// @ 0x00ed1e10
int __fastcall FUN_00ed1e10(Container* self, int* unused, int param)
{    int   i;
    void* p;
    void* cat;

    p = self->hPaletteCatUI;
    if (p != 0)
        cat = ((FV_i)(*(void***)p)[0xc / 4])(p, 0x52deed23);
    else
        cat = 0;

    i = 0;
    if ((*(int*)((char*)cat + 0x38) - *(int*)((char*)cat + 0x34) & -4) > 0) {
        do {
            if (param == (int)(void*)((PaletteCtrl*)cat)->GetCategoryUI(i))
                return i;
            ++i;
        } while (i < (*(int*)((char*)cat + 0x38) - *(int*)((char*)cat + 0x34)) >> 2);
    }
    (void)unused;
    return -1;
}

// @ 0x00ed1e70
int __fastcall FUN_00ed1e70(Container* self, int* unused, int key, int arg)
{
    EntryVec* v = &self->v0;
    if (key == 7)
        v = &self->v1;
    Entry* e = v->b;
    Entry* end = v->e;
    int count = 0;
    for (; e != end; ++e) {
        if (e->cat == key && e->page == arg && FUN_00ecdb80((int)e->a) == 0)
            ++count;
    }
    (void)unused;
    return count;
}

// @ 0x00ed1ec0
void __fastcall FUN_00ed1ec0(Container* self)
{
    Entry** v[2];
    unsigned i;

    v[0] = &self->vec0;
    v[1] = &self->vec1;
    for (i = 0; i < 2; ++i) {
        Entry** tab = (Entry**)v[i];
        Entry* e = tab[0];
        Entry* end = tab[1];
        for (; e < end; ++e)
            ((FV_v)(*(void***)e->a)[0x20 / 4])(e->a);
    }
}

// @ 0x00ed1f00
void* __stdcall FUN_00ed1f00(Entry** tab, int alloc)
{
    Entry* e = tab[0];
    Entry* end = tab[1];
    for (; e < end; ++e) {
        if (((C_007f54d0*)e->a)->Get() == alloc)
            return e;
    }
    return 0;
}

// @ 0x00ed1f40
void* __stdcall FUN_00ed1f40(Entry** tab)
{
    Entry* e = tab[0];
    Entry* end = tab[1];
    for (; e < end; ++e) {
        if (FUN_00ecdb80((int)e->a) != 0)
            return e;
    }
    return 0;
}

// @ 0x00ed1f70
void* __stdcall FUN_00ed1f70(Entry** tab, int key)
{
    Entry* e;
    Entry* end;

    if (key == (int)0xd37c1045)
        key = (int)0x5b3d1d0d;
    else if (key == (int)0xc7fdcb1e)
        key = (int)0x6031c03a;

    e = tab[0];
    end = tab[1];
    for (; e < end; ++e) {
        SwatchQuery* item = (SwatchQuery*)e->a;
        if (item->GetQueryId() == key && item->HasDefaultIndex())
            return e;
    }
    return 0;
}

// 0x00ed3350: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ed3350/s00ed3350.cpp
void Pal::f_ed3350(int a)
{
    if (a == -2)
        return;
    char* p70 = (char*)this + 0x70;
    if (FUN_00ed1f00((Entry**)p70, a))
        return;
    void** p = (void**)f_ed1f40(p70);
    if (!p)
        return;
    ((void(__thiscall*)(void*, int))(*(void***)*p)[0x1c / 4])(*p, a);
    f_ed3120((int)p[1], 1);
}

// 0x00ed33a0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ed33a0/s00ed33a0.cpp
void Pal::f_ed33a0(int a)
{
    void* r = (void*)FUN_00ed1f00((Entry**)((char*)this + 0x70), a);
    if (a != -2 && r) {
        if (((Obj74*)(*(char**)(g_16c7aa4 + 0x74)))->f_3c7f0(a) == 0) {
            void* q = *(void**)r;
            ((void(__thiscall*)(void*))(*(void***)q)[0x20 / 4])(q);
            f_ed3120(((int*)r)[1], 1);
        }
    }
}

// @ 0x00ed4970
struct Strategy { void FUN_00ef0b80(); };   // SPEditors/_at_00ef0000.cpp
struct FocusMessage_s00ed4970 {             // the focus-lost arm of EA::UTFWin::Message
    char pad0[8];
    unsigned int mType;                     // +0x08
    char pad0c[0xc];
    EA::UTFWin::IWindow* mpOtherWindow;     // +0x18
};
bool __cdecl FUN_00ed4970(EA::UTFWin::IWindow*, const EA::UTFWin::Message& msg)
{
    const FocusMessage_s00ed4970& focus = (const FocusMessage_s00ed4970&)msg;
    if (focus.mType == EA::UTFWin::Message::kTypeFocusLost) {
        EA::UTFWin::IWindow* other = focus.mpOtherWindow;
        if (other && other->AsInterface((EA::COM::InterfaceId)0xcf428691))
            ((Strategy*)gpGlobalUI)->FUN_00ef0b80();
    }
    return false;
}

// @ 0x00ed8130
bool Panel::FUN_00ed8130(int msg, int type, int extra)
{
    Key12& paramKey = *(Key12*)&msg;
    if (paramKey.b == 0x366a930d) {
        *(Key12*)&mCallout.mParam = paramKey;

        cSim* sim = (*(cGlobals**)&gpGlobalUI)->sim;
        if (sim != 0) {
            mCallout.mMode = 4;
            struct Pad0c { uint32_t pad[3]; };
            struct Base0c { int x; };
            struct Deriv0c : Pad0c, Base0c {};
            struct { int out; Key12 key; } st;
            if (sim->Classify(&st.out)) {
                if (sim->f3b950()) {
                    st.key = g_15ac208;
                    FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &st.key);
                    mCallout.mKey = st.key.a;
                } else {
                    st.key = g_15ac1f0;
                    FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &st.key);
                    mCallout.mKey = st.key.a;
                }
            } else {
                typedef int (__thiscall* FnSimI)(cSim*, int);
                st.key.a = 0; st.key.b = 0; st.key.c = 0;
                int hint = ((FnSimI)(void*)&_E366)(sim, st.out);
                st.key = g_15ac1fc;
                if (!(char)((s00f3b0c0::CardLayout*)sim)->FUN_00f3b920()) {
                    ShowCallout();
                } else if (st.key.a != 0) {
                    cHint* h = ((cUIHints *)SP::HintManager())->FindHint(hint);
                    if (h != 0)
                        StatusDisplay()->GetTarget()->SetText(h->mText.c_str(), 0);
                    else
                        StatusDisplay()->GetTarget()->SetText(kEmptyString16, 0);
                    FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &st.key);
                    mCallout.mKey = st.key.a;
                }
            }
        }
        ((CEditor_s00ef_7d90*)(*(cGlobals**)&gpGlobalUI)->tutorials)->FUN_00ef8860();
        return true;
    }
    return false;
}

// @ 0x00ed82e0
void FUN_00ed82e0(cPropStore* store, void* key, void* extra, char remove, float a, char b)
{
    bool found = store->Find(key);
    if (remove == 0) {
        if (found)
            store->Remove(key, 0);
        return;
    }
    if (found)
        return;
    store->Set3(key, extra, key);
    store->SetMax(key, g_148a228);
    store->SetA(key, a);
    store->SetB(key, b);
}

// @ 0x00ed8350
void FUN_00ed8350(cPropStore* store, void* key, unsigned idLo, unsigned idHi, char flag, float a, char b)
{
    cStoreObj* obj = store->FindObj(key);
    char changed;
    if (obj != 0) {
        uint64_t value = obj->GetValue();
        if ((unsigned)value != idLo || (unsigned)(value >> 32) != idHi)
            changed = 1;
        else
            changed = 0;
    } else {
        changed = 0;
    }

    if (changed || (!flag && obj != 0))
        store->Remove(key, 0);

    if (!flag)
        return;
    if (!changed && obj != 0)
        return;

    store->Set3((void*)idLo, (void*)idHi, key);
    store->SetMax(key, g_148a228);
    store->SetA(key, a);
    store->SetB(key, b);
}

// @ 0x00ed83f0
void* FUN_00ed83f0(cEditorNoun* noun)
{
    void* result = &g_1489fe8;
    cModelObj* model = ((cModelObj *)((SP::cCivData*)noun)->GetColorID());
    float value = model->mValue;
    bool positive = !(fabsf(value) <= g_1488874) && (value > g_1485378);

    uint32_t kind = noun->GetDefinition()->mKind;
    switch (kind) {
    case 0x2399be55:
        if (positive)
            result = &g_148a0a8;
        else
            result = &g_148a078;
        break;
    case 0x24682294:
    case 0x476a98c7:
        if (positive)
            result = &g_148a048;
        else
            result = &g_148a018;
        break;
    }
    return result;
}

// Record-table view the three 0x4c8 scans below read (records are 0x20 bytes).
struct RecTableObj {
    uint32_t pad00[0x12c];      // +0x000
    int      mKind4b0;          // +0x4b0
    int      mKind4b4;          // +0x4b4
    int      mKind4b8;          // +0x4b8
    int      mValue4bc;         // +0x4bc
    int      mValue4c0;         // +0x4c0
    int      mValue4c4;         // +0x4c4
    uint8_t  mMode4c8;          // +0x4c8
    uint8_t  pad4c9[3];         // +0x4c9
    char*    mpBegin4cc;        // +0x4cc
    char*    mpEnd4d0;          // +0x4d0
};

// @ 0x00ed8490
int __cdecl FUN_00ed8490(int pObj)
{
    RecTableObj* p = (RecTableObj*)pObj;
    if (p->mMode4c8 == 1) {
        int diff = (int)(p->mpEnd4d0 - p->mpBegin4cc);
        _ReadWriteBarrier();
        int n = 0;
        if ((diff & ~0x1f) > 0) {
            int* q = (int*)p->mpBegin4cc;
            do {
                if (q[3] == 3 && q[4] == 2)
                    return q[5];
                _ReadWriteBarrier();
                n++;
                q += 8;
            } while (n < (int)(p->mpEnd4d0 - p->mpBegin4cc) >> 5);
        }
    } else if (p->mKind4b0 == 3) {
        return p->mValue4bc;
    }
    return -1;
}

// @ 0x00ed8500
int __cdecl FUN_00ed8500(int pObj)
{
    RecTableObj* p = (RecTableObj*)pObj;
    if (p->mMode4c8 == 1) {
        int diff = (int)(p->mpEnd4d0 - p->mpBegin4cc);
        _ReadWriteBarrier();
        int n = 0;
        if ((diff & ~0x1f) > 0) {
            int* q = (int*)p->mpBegin4cc;
            do {
                if (q[3] == 4 && q[6] == 2)
                    return q[7];
                _ReadWriteBarrier();
                n++;
                q += 8;
            } while (n < (int)(p->mpEnd4d0 - p->mpBegin4cc) >> 5);
        }
    } else if (p->mKind4b4 == 3) {
        return p->mValue4c0;
    }
    return -1;
}

// @ 0x00ed8570
int __cdecl FUN_00ed8570(int pObj)
{
    RecTableObj* p = (RecTableObj*)pObj;
    if (p->mMode4c8 == 1) {
        int diff = (int)(p->mpEnd4d0 - p->mpBegin4cc);
        _ReadWriteBarrier();
        int n = 0;
        if ((diff & ~0x1f) > 0) {
            int* q = (int*)p->mpBegin4cc;
            do {
                if (q[3] == 7 && q[4] == 2)
                    return q[7];
                _ReadWriteBarrier();
                n++;
                q += 8;
            } while (n < (int)(p->mpEnd4d0 - p->mpBegin4cc) >> 5);
        }
    } else if (p->mKind4b8 == 5) {
        return p->mValue4c4;
    }
    return -1;
}

// @ 0x00ed8610
void Obj8610::f()
{
    mpVtbl = (void*)g_148a22c;
    Ref_ed8610* q = m1c.m + 3;
    int i = 2;
    do {
        --q;
        q->~Ref_ed8610();
    } while (--i >= 0);
    q = m10.m + 3;
    i = 2;
    do {
        --q;
        q->~Ref_ed8610();
    } while (--i >= 0);
    m0c.~Ref_ed8610();
    m08.~Ref_ed8610();
    m04.~Ref_ed8610();
}

// helpers lifted from retail for 0x00ed8690 / 0x00ed8780
struct il2c_vc0_s00ed8690 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
extern "C" unsigned char g_01186577[];
struct C_006c0200_s00ed8690 { int FUN_006c0200(); };
struct C_00b1f9b0_s00ed8690 { int FUN_00b1f9b0() { return (int)((C_00b1f9b0*)this)->Get(); } };
struct C_00c8ad30_s00ed8690 { int FUN_00c8ad30(unsigned int a, unsigned int b) { ((Simulator::cSpatialObject*)this)->DestroyEffect(a, b); return 0; } };

// @ 0x00ed8690
extern "C" void __cdecl FUN_00ed8690(void)
{
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1017;
    int t1020;
    int t1021;
    int t1022;
    int t1025;
    int t1029;
    int t1033;
    int t1037;
    int t1041;
    int t1045;
    int t1046;
    int t1047;
    int t1050;
    t1005 = (int)SP::NounManager();
    t1006 = (int)(t1005);
    t1009 = (int)((C_00b1f9b0_s00ed8690*)(t1006))->FUN_00b1f9b0();
    t1010 = (int)(*(int*)((char*)(t1009)));
    if (t1010 != (int)0) {
        t1011 = (int)(t1010 + (int)(-12));
    } else {
        t1011 = (int)((int)0);
    }
    t1012 = (int)(t1009 + (int)(-12));
    if (t1011 != t1012) {
        do {
            if (t1011 != (int)0) {
                t1017 = (int)(t1011);
                t1020 = (int)((il2c_vc0_s00ed8690*)(t1017))->s3((int)((int)g_01186577));
                t1021 = (int)(t1020);
            } else {
                t1021 = (int)((int)0);
            }
            t1022 = (int)(t1011);
            t1009 = (int)((C_006c0200_s00ed8690*)(t1022))->FUN_006c0200();
            if (t1009 != (int)0) {
                t1025 = (int)(t1021);
                ((C_00c8ad30_s00ed8690*)(t1025))->FUN_00c8ad30((unsigned int)((int)226046093), (unsigned int)((int)0));
                t1029 = (int)(t1021);
                ((C_00c8ad30_s00ed8690*)(t1029))->FUN_00c8ad30((unsigned int)((int)39725928), (unsigned int)((int)0));
                t1033 = (int)(t1021);
                ((C_00c8ad30_s00ed8690*)(t1033))->FUN_00c8ad30((unsigned int)((int)(-508006422)), (unsigned int)((int)0));
                t1037 = (int)(t1021);
                ((C_00c8ad30_s00ed8690*)(t1037))->FUN_00c8ad30((unsigned int)((int)(-22231953)), (unsigned int)((int)0));
                t1041 = (int)(t1021);
                ((C_00c8ad30_s00ed8690*)(t1041))->FUN_00c8ad30((unsigned int)((int)(-1383486083)), (unsigned int)((int)0));
                t1045 = (int)((int)0);
                do {
                    t1046 = (int)(t1045 + (int)(-890007309));
                    t1047 = (int)(t1021);
                    t1009 = (int)((C_00c8ad30_s00ed8690*)(t1047))->FUN_00c8ad30((unsigned int)(t1046), (unsigned int)((int)0));
                    t1045 = (int)(t1045 + (int)1);
                } while ((unsigned int)(t1045) < (unsigned int)3);
            }
            t1050 = (int)(*(int*)((char*)(t1011) + 12));
            if (t1050 != (int)0) {
                t1011 = (int)(t1050 + (int)(-12));
            } else {
                t1011 = (int)((int)0);
            }
        } while (t1011 != t1012);
    }
    return;
}

// helper vtables for 0x00ed8780 (slot index is what matters, not the class name)
struct il2c_vc0_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc1_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int); };
struct il2c_vc2_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc3_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int); };
struct il2c_vc4_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc5_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int); };
struct il2c_vc6_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc7_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(int, int, int); };
struct il2c_vc8_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc9_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual int s11(int, int, int); };
struct il2c_vc10_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc11_s00ed8780 { virtual void s0(); virtual int s1(); };
struct il2c_vc12_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc13_s00ed8780 { virtual void s0(); virtual int s1(); };
struct il2c_vc14_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc15_s00ed8780 { virtual void s0(); virtual int s1(); };
struct il2c_vc16_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(int); };
struct il2c_vc17_s00ed8780 { virtual void s0(); virtual void s1(); };
struct il2c_vc18_s00ed8780 { virtual void s0(); virtual void s1(); virtual void s2(); virtual int s3(int); };
struct il2c_vc19_s00ed8780 { virtual void s0(); virtual int s1(); };
struct C_0067ddd0_s00ed8780 { int FUN_0067ddd0() { return (int)SP::EffectsManager(); } };
__forceinline int FUN_0067ddd0() { return (int)SP::EffectsManager(); }

// @ 0x00ed8780
extern "C" void __fastcall FUN_00ed8780(char* self, int edx_unused, int a4)
{
    int t1004;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1019;
    int t1025;
    int t1026;
    int t1027;
    int t1028;
    int t1036;
    int t1042;
    int t1043;
    int t1044;
    int t1045;
    int t1053;
    int t1057;
    int t1058;
    int t1061;
    int t1062;
    int t1063;
    int t1064;
    int t1072;
    int t1078;
    int t1079;
    int t1080;
    int t1088;
    int t1096;
    int t1097;
    int t1103;
    int t1108;
    int t1113;
    int t1118;
    int t1123;
    int t1128;
    int t1129;
    int t1130;
    int t1136;
    int t1142;
    int t1147;
    t1004 = (int)((int)(self));
    if ((unsigned char)(a4) != (unsigned char)0) {
        t1008 = (int)((C_0067ddd0_s00ed8780*)((int)(self)))->FUN_0067ddd0();
        t1009 = (int)(*(int*)((char*)(t1004) + 4));
        t1010 = (int)(t1004 + (int)4);
        t1011 = (int)(t1008);
        if (t1009 != (int)0) {
            *(int*)((char*)(t1010)) = (int)((int)0);
            ((il2c_vc0_s00ed8780*)(t1009))->s1();
        }
        t1019 = (int)(t1011);
        ((il2c_vc1_s00ed8780*)(t1019))->s11((int)((int)1699252710), (int)((int)0), (int)(t1010));
        t1025 = (int)FUN_0067ddd0();
        t1026 = (int)(*(int*)((char*)(t1004) + 8));
        t1027 = (int)(t1004 + (int)8);
        t1028 = (int)(t1025);
        if (t1026 != (int)0) {
            *(int*)((char*)(t1027)) = (int)((int)0);
            ((il2c_vc2_s00ed8780*)(t1026))->s1();
        }
        t1036 = (int)(t1028);
        ((il2c_vc3_s00ed8780*)(t1036))->s11((int)((int)(-1791668237)), (int)((int)0), (int)(t1027));
        t1042 = (int)FUN_0067ddd0();
        t1043 = (int)(*(int*)((char*)(t1004) + 12));
        t1044 = (int)(t1004 + (int)12);
        t1045 = (int)(t1042);
        if (t1043 != (int)0) {
            *(int*)((char*)(t1044)) = (int)((int)0);
            ((il2c_vc4_s00ed8780*)(t1043))->s1();
        }
        t1053 = (int)(t1045);
        ((il2c_vc5_s00ed8780*)(t1053))->s11((int)((int)(-874092983)), (int)((int)0), (int)(t1044));
        t1057 = (int)(t1004 + (int)28);
        t1058 = (int)((int)3);
        do {
            t1061 = (int)FUN_0067ddd0();
            t1062 = (int)(*(int*)((char*)(t1057) - 12));
            t1063 = (int)(t1057 + (int)(-12));
            t1064 = (int)(t1061);
            if (t1062 != (int)0) {
                *(int*)((char*)(t1063)) = (int)((int)0);
                ((il2c_vc6_s00ed8780*)(t1062))->s1();
            }
            t1072 = (int)(t1064);
            ((il2c_vc7_s00ed8780*)(t1072))->s11((int)((int)(-475557566)), (int)((int)0), (int)(t1063));
            t1078 = (int)FUN_0067ddd0();
            t1079 = (int)(*(int*)((char*)(t1057)));
            t1080 = (int)(t1078);
            if (t1079 != (int)0) {
                *(int*)((char*)(t1057)) = (int)((int)0);
                ((il2c_vc8_s00ed8780*)(t1079))->s1();
            }
            t1088 = (int)(t1080);
            ((il2c_vc9_s00ed8780*)(t1088))->s11((int)((int)(-475557566)), (int)((int)0), (int)(t1057));
            t1057 = (int)(t1057 + (int)4);
            t1058 = (int)(t1058 - (int)1);
        } while (t1058 != (int)0);
        return;
    }
    t1096 = (int)(*(int*)((char*)(t1004) + 4));
    t1097 = (int)((int)0);
    if (t1096 != t1097) {
        ((il2c_vc10_s00ed8780*)(t1096))->s3((int)(t1097));
        t1103 = (int)(*(int*)((char*)(t1004) + 4));
        if (t1103 != t1097) {
            *(int*)((char*)(t1004) + 4) = (int)(t1097);
            ((il2c_vc11_s00ed8780*)(t1103))->s1();
        }
    }
    t1108 = (int)(*(int*)((char*)(t1004) + 8));
    if (t1108 != t1097) {
        ((il2c_vc12_s00ed8780*)(t1108))->s3((int)(t1097));
        t1113 = (int)(*(int*)((char*)(t1004) + 8));
        if (t1113 != t1097) {
            *(int*)((char*)(t1004) + 8) = (int)(t1097);
            ((il2c_vc13_s00ed8780*)(t1113))->s1();
        }
    }
    t1118 = (int)(*(int*)((char*)(t1004) + 12));
    if (t1118 != t1097) {
        ((il2c_vc14_s00ed8780*)(t1118))->s3((int)(t1097));
        t1123 = (int)(*(int*)((char*)(t1004) + 12));
        if (t1123 != t1097) {
            *(int*)((char*)(t1004) + 12) = (int)(t1097);
            ((il2c_vc15_s00ed8780*)(t1123))->s1();
        }
    }
    t1128 = (int)(t1004 + (int)16);
    t1129 = (int)((int)3);
    do {
        t1130 = (int)(*(int*)((char*)(t1128)));
        if (t1130 != t1097) {
            ((il2c_vc16_s00ed8780*)(t1130))->s3((int)(t1097));
            t1136 = (int)(*(int*)((char*)(t1128)));
            if (t1136 != t1097) {
                *(int*)((char*)(t1128)) = (int)(t1097);
                ((il2c_vc17_s00ed8780*)(t1136))->s1();
            }
            t1142 = (int)(*(int*)((char*)(t1128) + 12));
            ((il2c_vc18_s00ed8780*)(t1142))->s3((int)(t1097));
            t1147 = (int)(*(int*)((char*)(t1128) + 12));
            if (t1147 != t1097) {
                *(int*)((char*)(t1128) + 12) = (int)(t1097);
                ((il2c_vc19_s00ed8780*)(t1147))->s1();
            }
        }
        t1128 = (int)(t1128 + (int)4);
        t1129 = (int)(t1129 - (int)1);
    } while (t1129 != (int)0);
    return;
}

// @ 0x00ed8950
void __cdecl FUN_00ed8950(int id, int effect)
{
    NounVec8a30 vec;
    vec.begin = 0;
    vec.end = 0;
    vec.cap = 0;
    (*(Game8a30**)&gpGlobalUI)->holder->GetAllNouns(id, &vec);
    int** end = (int**)vec.end;
    for (int** it = (int**)vec.begin; it != end; ++it) {
        int* noun = *it;
        int* fx = noun ? (int*)((int(__thiscall*)(void*, int))(*(void***)noun)[3])(noun, 0x1186577) : 0;
        ((Simulator::cSpatialObject*)(void*)fx)->sub_b210((void *)effect);
        ((Simulator::cSpatialObject*)(void*)fx)->F00(effect, 3.402823466e+38f);
        ((S_c8a200*)(void*)fx)->f(effect, 1.0f);
    }
    end = (int**)vec.end;
    for (int** it = (int**)vec.begin; it < end; ++it) {
        int* noun = *it;
        if (noun)
            ((FV_v_s00ed_8490)(*(void***)noun)[1])(noun);
    }
    int* base = vec.begin;
    if (base != 0 && base[-1] != 0)
        operator delete[](base);
}

// @ 0x00ed9040
void* __cdecl FUN_00ed9040(int id, float* pos)
{
    void FUN_013c8830();
    int* found = 0;
    float best = 3.402823466e+38f;
    if (id != -1) {
        if ((g_nounVecGuard & 1) == 0) {
            g_nounVecGuard |= 1;
            g_nounVec.begin = 0;
            g_nounVec.end = 0;
            g_nounVec.cap = 0;
            atexit((void (__cdecl*)())FUN_013c8830);
        }
        (*(Game8a30**)&gpGlobalUI)->holder->GetAllNouns(id, &g_nounVec);
        int** end = (int**)g_nounVec.end;
        int** it = (int**)g_nounVec.begin;
        if (g_nounVec.begin != g_nounVec.end) {
            do {
                int* noun = *it;
                int* comp = noun ? (int*)((int(__thiscall*)(void*, int))(*(void***)noun)[3])(noun, 0x1186577) : 0;
                float* p = (float*)((FVf_p)(*(void***)comp)[0x2c / 4])(comp);
                float dy = p[1] - pos[1];
                float dx = p[0] - pos[0];
                float dz = p[2] - pos[2];
                float d = (dx * dx + dy * dy) + dz * dz;
                if (d < best) {
                    found = comp;
                    best = d;
                }
                ++it;
            } while (it != end);
        }
    }
    return found;
}

struct Vec12 { __declspec(noalias) void DoAssignValues(rw::math::fpu::Vector3Template<float, 0>* position, const rw::math::fpu::Vector3Template<float, 0>& value); };   // 0x00ac4720
struct Points_00ed9150 {                    // eastl::fixed_vector<cSPVector3, 128>
    cSPVector3* mpBegin;
    cSPVector3* mpEnd;
    cSPVector3* mpCapacity;
    int mOverflowAllocator;
    void* mpPoolBegin;                      // +0x10
    int mField14;
    char mBuffer[128 * sizeof(cSPVector3)]; // +0x18
    __forceinline Points_00ed9150() { mpBegin = mpEnd = (cSPVector3*)(mpPoolBegin = mBuffer); mpCapacity = mpBegin + 128; }
    __forceinline ~Points_00ed9150() { if (mpBegin && mpBegin != mpPoolBegin) operator delete[](mpBegin); }
    __forceinline void push_back(const cSPVector3& value)
    {
        if (mpEnd < mpCapacity) {
            cSPVector3* const position = mpEnd;
            mpEnd = position + 1;
            ::new (position) cSPVector3(value);
        } else {
            ((Vec12*)this)->DoAssignValues(mpEnd, value);
        }
    }
    __forceinline int size() const { return mpEnd - mpBegin; }
    __forceinline cSPVector3& back() { return *(mpEnd - 1); }
};
static __forceinline bool Same_00ed9150(const cSPVector3& a, const cSPVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline cSPVector3 Minus_00ed9150(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 Scaled_00ed9150(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }

// The operators of the math library return its own vector, which is converted where a cSPVector3 is wanted.
typedef rw::math::fpu::Vector3Template<float, 0> Vector3_00ed9150;
static __forceinline Vector3_00ed9150 Plus_00ed9150(const Vector3_00ed9150& a, const Vector3_00ed9150& b)
{
    Vector3_00ed9150 result;
    result.x = a.x + b.x;
    result.y = a.y + b.y;
    result.z = a.z + b.z;
    return result;
}
static __forceinline Vector3_00ed9150 Times_00ed9150(const Vector3_00ed9150& v, float s)
{
    Vector3_00ed9150 result;
    result.x = v.x * s;
    result.y = v.y * s;
    result.z = v.z * s;
    return result;
}
static __forceinline float InverseSqrt_00ed9150(float f) { return 1.0f / sqrtf(f); }
static __forceinline float InverseLength_00ed9150(const Vector3_00ed9150& v) { return InverseSqrt_00ed9150(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f); }
static __forceinline cSPVector3 Unit_00ed9150(const cSPVector3& v) { return Times_00ed9150(v, InverseLength_00ed9150(v)); }

// @ 0x00ed9150
// Lays the points of a dotted line effect evenly between two places, and restarts the effect when their number changes.
void __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f)
{
    EA::AutoRefCount<EA::Swarm::cIVisualEffect>& line = *(EA::AutoRefCount<EA::Swarm::cIVisualEffect>*)out;
    const cSPVector3& from = *(const cSPVector3*)pos;
    const cSPVector3& to = *(const cSPVector3*)objPos;

    float dx = 0.0f, dz = 0.0f, dy = 0.0f;
    dx = to.x - from.x;
    dy = to.y - from.y;
    dz = to.z - from.z;
    const float distance = sqrtf(dx * dx + dy * dy + dz * dz);
    unsigned int count = 3;
    if (f <= 0.0f) {
        f = distance * (1.0f / 3.0f);
    } else if (f * 3.0f > distance) {
        f = distance * (1.0f / 3.0f);
        count = 3;
    } else if (distance > f * 128.0f) {
        count = 128;
        f = distance * (1.0f / 128.0f);
    } else {
        count = (unsigned int)(distance / f) + 1;
    }

    int oldCount = 0;
    const cSPVector3* const old = (const cSPVector3*)line->GetVectorParams(EA::Swarm::cIVisualEffect::kParamPath, &oldCount);
    if (oldCount == (int)count && Same_00ed9150(old[0], from) && Same_00ed9150(old[oldCount - 1], to))
        return;

    const cSPVector3 step = Scaled_00ed9150(Unit_00ed9150(Minus_00ed9150(to, from)), f);
    Points_00ed9150 points;
    for (unsigned int i = 0; i < count; ++i)
        points.push_back(Plus_00ed9150(from, Scaled_00ed9150(step, (float)i)));
    if (!Same_00ed9150(points.back(), to))
        points.push_back(to);

    if (oldCount != points.size()) {
        const bool isRunning = line->IsRunning();
        if (isRunning)
            line->Stop(EA::Swarm::cIVisualEffect::kHardTransition);
        EA::Swarm::cIVisualEffect* const effect = line;
        EA::Swarm::cIEffectsManager* const manager = SP::EffectsManager();
        EA::Swarm::cIVisualEffect** const slot = line.AsPPTypeParam();
        ((bool (__thiscall*)(EA::Swarm::cIEffectsManager*, unsigned __int64, EA::Swarm::cIVisualEffect**))(*(void***)manager)[0x2c / 4])(manager, effect->GetEffectID(), slot);
        if (isRunning)
            line->Start(EA::Swarm::cIVisualEffect::kHardTransition);
    }
    line->SetVectorParams(EA::Swarm::cIVisualEffect::kParamPath, points.mpBegin, points.size());
}

// @ 0x00ed9560
void FUN_00ed9560(int* out, void* p2, int p3)
{
    int* obj = (int*)FUN_00ed9040(p3, (float*)p2);
    if (obj != 0)
        FUN_00ed9150(out, (float*)p2, ((FV_p_s00ed_9150)(*(void***)obj)[0x2c / 4])(obj), g_1470f1c);
    void* recv = *(void**)out;
    if ((char)((FV_r0)(*(void***)recv)[0x10 / 4])(recv)) {
        if (obj == 0)
            ((FV_i_s00ed_9150)(*(void***)*(void**)out)[0xc / 4])(*(void**)out, 0);
    } else {
        if (obj != 0)
            ((FV_i_s00ed_9150)(*(void***)*(void**)out)[8 / 4])(*(void**)out, 0);
    }
}

// @ 0x00ed95d0
void __cdecl FUN_00ed95d0(int* out1, int* out2, float* pos, Step95d0* step)
{
    struct V3Local {
        float x, y, z;
        float Length() const { float s = x * x; s = s + z * z; return sqrtf(s + y * y); }
    };
    void* r1 = 0;
    void* r2 = 0;
    if (step != 0) {
        switch (step->mType) {
        case 6:
        case 10: {
            DB* mgrA = *(DB**)((char*)gpGlobalUI + 0x74);
            NounStatus_00ed95d0* tA = mgrA->FUN_00f3e8a0((int)step->mA);
            bool bl = (tA == 0) || (tA->FUN_00f25530() != 0);
            DB* mgrB = *(DB**)((char*)gpGlobalUI + 0x74);
            NounStatus_00ed95d0* tB = mgrB->FUN_00f3e8a0((int)step->mB);
            bool al = (tB == 0) || (tB->FUN_00f25530() != 0);
            if (!bl) {
                r1 = FUN_00ed9040((int)step->mB, pos);
                if (r1 != 0) {
                    float* v = (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1);
                    r2 = FUN_00ed9040((int)step->mA, v);
                } else {
                    r1 = FUN_00ed9040((int)step->mA, pos);
                }
            } else if (!al) {
                r1 = FUN_00ed9040((int)step->mA, pos);
                if (r1 != 0) {
                    float* v = (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1);
                    r2 = FUN_00ed9040((int)step->mB, v);
                } else {
                    r1 = FUN_00ed9040((int)step->mB, pos);
                }
            } else {
                r1 = FUN_00ed9040((int)step->mA, pos);
                void* rB = FUN_00ed9040((int)step->mB, pos);
                if (r1 == 0) {
                    r2 = 0;
                    r1 = rB;
                } else if (rB != 0) {
                    r2 = FUN_00ed9040((int)step->mB, (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1));
                    void* alt = FUN_00ed9040((int)step->mA, (float*)((FV_p_s00ed_9150)(*(void***)rB)[0x2c / 4])(rB));
                    float* pa = (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1);
                    V3Local d1 = { pa[0] - pos[0], pa[1] - pos[1], pa[2] - pos[2] };
                    float* pb = (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1);
                    float* pc = (float*)((FV_p_s00ed_9150)(*(void***)r2)[0x2c / 4])(r2);
                    V3Local d2 = { pc[0] - pb[0], pc[1] - pb[1], pc[2] - pb[2] };
                    float* pd = (float*)((FV_p_s00ed_9150)(*(void***)rB)[0x2c / 4])(rB);
                    V3Local d3 = { pd[0] - pos[0], pd[1] - pos[1], pd[2] - pos[2] };
                    float* pe = (float*)((FV_p_s00ed_9150)(*(void***)rB)[0x2c / 4])(rB);
                    float* pf = (float*)((FV_p_s00ed_9150)(*(void***)alt)[0x2c / 4])(alt);
                    V3Local d4 = { pf[0] - pe[0], pf[1] - pe[1], pf[2] - pe[2] };
                    float sum34 = d3.Length() + d4.Length();
                    if (sum34 < d1.Length() + d2.Length()) {
                        r2 = alt;
                        r1 = rB;
                    }
                }
            }
            break;
        }
        case 9: {
            r1 = FUN_00ed9040((int)step->mA, pos);
            if (r1 != 0) {
                float* v = (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1);
                r2 = FUN_00ed9040((int)step->mB, v);
            } else {
                r1 = FUN_00ed9040((int)step->mB, pos);
            }
            break;
        }
        default:
            r1 = FUN_00ed9040((int)step->mA, pos);
            break;
        }
    }

    if (r1 != 0) {
        FUN_00ed9150(out1, pos, (void*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1), g_1470f1c);
        if (r2 != 0) {
            FUN_00ed9150(out2,
                (float*)((FV_p_s00ed_9150)(*(void***)r1)[0x2c / 4])(r1),
                (void*)((FV_p_s00ed_9150)(*(void***)r2)[0x2c / 4])(r2),
                g_1470f1c);
        }
    }

    if ((char)((FV_r0)(*(void***)(*(void**)out1))[0x10 / 4])(*(void**)out1) != 0) {
        if (r1 == 0)
            ((FV_i_s00ed_9150)(*(void***)(*(void**)out1))[0xc / 4])(*(void**)out1, 0);
    } else if (r1 != 0) {
        ((FV_i_s00ed_9150)(*(void***)(*(void**)out1))[8 / 4])(*(void**)out1, 0);
    }

    if ((char)((FV_r0)(*(void***)(*(void**)out2))[0x10 / 4])(*(void**)out2) != 0) {
        if (r2 == 0)
            ((FV_i_s00ed_9150)(*(void***)(*(void**)out2))[0xc / 4])(*(void**)out2, 0);
    } else if (r2 != 0) {
        ((FV_i_s00ed_9150)(*(void***)(*(void**)out2))[8 / 4])(*(void**)out2, 0);
    }
}

// helpers for 0x00ed9990 (StateSync::Set)
struct StepList_s00ed9150 {                 // an eastl::vector of steps, 0x188 bytes each
    struct Entry { Step95d0 mStep; char mPad[0x188 - sizeof(Step95d0)]; };
    Entry* mpBegin;
    Entry* mpEnd;
    unsigned int size() const { return (unsigned int)(mpEnd - mpBegin); }
    Step95d0& operator[](unsigned int i) { return mpBegin[i].mStep; }
};
struct TutVec_s00ed9150 {
    char pad0[0x84];
    StepList_s00ed9150 mSteps;              // +0x84
};
struct LevelList_s00ed9150 {                // an eastl::vector of levels, 0x4e0 bytes each
    struct Entry { char mData[0x4e0]; };
    Entry* mpBegin;
    Entry* mpEnd;
    Entry& operator[](int i) { return mpBegin[i]; }
};
struct Definition_s00ed9150 {
    char pad0[0x70];
    LevelList_s00ed9150 mLevels;            // +0x70
};
struct Point_s00ed9150 { float x, y, z; };
struct Placed_s00ed9150 {                   // SP::cSpatialObject
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28();
    virtual const Point_s00ed9150& GetPosition();   // +0x2c
};
struct Mission_s00ed9150 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* AsInterface(unsigned int id);     // +0x0c
};
struct StateSync_s00ed9150 {
    char  pad0[0x04];
    void* mEffects[3];      // +0x04
    void* mPathStarts[3];   // +0x10
    void* mPathEnds[3];     // +0x1c
    void __thiscall Set(bool bShowEffects);     // 0x00ed9990
};

// Places the markers of the current level: its three effects, or the paths of the steps of a level that is a tutorial.
// @ 0x00ed9990
void StateSync_s00ed9150::Set(bool bShowEffects)
{
    if (mEffects[0] == 0)
        return;

    int first = -1, second = -1, third = -1;
    Point_s00ed9150 position;
    Step95d0* steps[3] = { 0, 0, 0 };
    Mission_s00ed9150* const pMission = (Mission_s00ed9150*)FUN_00efe5a0();
    if (pMission) {
        const int* const pKind = (const int*)((SP::cCivData*)pMission)->GetColorID();   // the getter of +0x18, folded
        if (pKind) {
            position = ((Placed_s00ed9150*)pMission->AsInterface(0x1186577))->GetPosition();
            if (*pKind == -2) {
                cSphere* const pManager = (cSphere*)*(void**)((char*)gpGlobalUI + 0x74);
                StepList_s00ed9150& list = ((TutVec_s00ed9150*)pManager->F3be60(FUN_00efc520()))->mSteps;
                for (unsigned int i = 0; i < list.size(); ++i)
                    steps[i] = &list[i];
            } else if (bShowEffects) {
                const int level = FUN_00efc520();
                const int pLevel = (int)&((Definition_s00ed9150*)((SP::cGameData_s00b1_81d0*)pMission)->GetDefinition())->mLevels[level];
                first = FUN_00ed8490(pLevel);
                second = FUN_00ed8500(pLevel);
                third = FUN_00ed8570(pLevel);
            }
        }
    }

    FUN_00ed9560((int*)&mEffects[0], &position, first);
    FUN_00ed9560((int*)&mEffects[1], &position, second);
    FUN_00ed9560((int*)&mEffects[2], &position, third);
    for (unsigned int i = 0; i < 3; ++i)
        FUN_00ed95d0((int*)&mPathStarts[i], (int*)&mPathEnds[i], &position.x, steps[i]);
}

// Views of the two retail interfaces these InputStrategy methods call into (no header declares their slots).
struct cGameTerrainCursor_s00ed9b10 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45();
    virtual void Slot46(int value);                  // +0xb8
};
struct cGameInputManager_s00ed9b80 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int  GetStrategy();                      // +0x34
    virtual void SetStrategy(int strategy);          // +0x38
};
extern "C" void* SP_GetGameTerrainCursor() throw(...);  // 0x00b30d70
extern "C" void __cdecl FUN_00e099d0(int8_t refreshCursor) throw(...);
extern "C" void __cdecl FUN_00e09a50(int8_t refreshCursor) throw(...);

// @ 0x00ed9b10
void InputStrategy::FUN_00ed9b10()
{
    if (mFlag50 == 0) {
        mFlag50 = 1;
        cGameTerrainCursor_s00ed9b10* cursor = (cGameTerrainCursor_s00ed9b10*)SP_GetGameTerrainCursor();
        mField68 = (uint32_t)cursor;
        cursor->Slot46(0);
    }
}

// @ 0x00ed9b40
void InputStrategy::FUN_00ed9b40(void* data)
{
    (void)data;
    if (mCursorState6c != 0) {
        PostSoundMessage(mCursorState6c, 0);
        mCursorState6c = 0;
        SetGlobalProperty(0x8dff6314, 0.0f);
    }
}

// @ 0x00ed9b80
void InputStrategy::FUN_00ed9b80()
{
    if (((cGameInputManager_s00ed9b80*)SP::GameInputManager())->GetStrategy() != 4) {
        SP::cUIBanningContent::ToggleBanningContent(true);
        ((cGameInputManager_s00ed9b80*)SP::GameInputManager())->SetStrategy(4);
        return;
    }
    SP::cUIBanningContent::EndBanMode(true);
    ((cGameInputManager_s00ed9b80*)SP::GameInputManager())->SetStrategy(0);
}

// @ 0x00ed9bd0
void InputStrategy::FUN_00ed9bd0()
{
    if (((cGameInputManager_s00ed9b80*)SP::GameInputManager())->GetStrategy() != 5) {
        FUN_00e099d0(0);
        ((cGameInputManager_s00ed9b80*)SP::GameInputManager())->SetStrategy(5);
        return;
    }
    FUN_00e09a50(0);
    ((cGameInputManager_s00ed9b80*)SP::GameInputManager())->SetStrategy(0);
}

// @ 0x00ed9ca0
void InputStrategy::FUN_00ed9ca0()
{
    if (mMsgServer54 != 0) {
        void* server = mMsgServer54;
        mMsgServer54 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)server, (EA::Messaging::IHandler*)mHandler58,
                                     (const unsigned int*)mHandlerId5c, mHandlerCount60, (int)mHandler64);
    }
    mFlag50 = 0;
}

// @ 0x00ed9cd0
bool __stdcall FUN_00ed9cd0(int unused)
{
    (void)unused;
    void* p = SP::TribeRelationshipManager();
    int t = *(int*)((char*)p + 0x2c);
    bool bad = (t == 1 || t == 2);
    if (bad)
        return false;

    void* q = SP::GonzagoSystem();
    if (FUN_00b5ca60((int*)q) == 1)
        return false;

    void* s = SP::GameViewManager();
    void* obj = ((FV_p_s00ed_9150)(*(void***)s)[0x30 / 4])(s);
    void* edi = obj != 0 ? (void*)((FV_ip)(*(void***)obj)[0xc / 4])(obj, 0x17f243b) : 0;

    void* ebp = Simulator::SpatialObjectCast((VObj *)(edi));
    void* gm = SP::GameInputManager();
    unsigned ebx = (unsigned)((FV_p_s00ed_9150)(*(void***)gm)[0x34 / 4])(gm);
    if (((char (*)())FUN_00efcd90)() != 0)
        return false;

    typedef bool (__thiscall* FV_b0)(void*);
    unsigned esi = 0x1002;
    if (ebx <= 5) {
        switch (ebx) {
        case 2:
            esi = 0xe84563d4;
            break;
        case 1:
            switch ((unsigned)FUN_00efc510()) {
            case 3:
                esi = 0xf728e452;
                break;
            case 2:
                esi = 0x7391920b;
                break;
            case 0:
            case 1:
                esi = 0x747d67c;
                break;
            }
            break;
        case 3:
            if (((FV_b0)(*(void***)g_pStrategy)[0x1c / 4])(g_pStrategy)) {
                esi = 0x747d67c;
                break;
            }
        case 0:
            if (ebp != 0 && ((FV_b0)(*(void***)ebp)[0x24 / 4])(ebp))
                esi = ((FV_b0)(*(void***)g_pStrategy)[0x1c / 4])(g_pStrategy) ? 0x747d67c : 0x747d67b;
            break;
        case 4:
            if (edi != 0 && FUN_00dd18b0(edi) != 0)
                esi = 0xf212a38b;
            else
                esi = 0x5ecbdffd;
            break;
        case 5:
            if (edi != 0 && FUN_00e09ad0(edi) != 0)
                esi = 0xf6879190;
            else
                esi = 0x5ecbdffd;
            break;
        }
    }

    void* cur = SP::CursorManager();
    int old = ((cCursorMgr_s0080_13c0*)cur)->GetCursor();
    if ((int)esi != old)
        ((cSPUICursorManager*)cur)->SetLocalCursor((int)esi);
    return true;}

// @ 0x00ed9e60
bool __stdcall FUN_00ed9e60(char a)
{
    bool allow;
    if (g_bEditorMode != 0 && !((FnB)(*(void***)g_pStrategy)[0x38 / 4])(g_pStrategy)) {
        allow = true;
        if (a != 0) {
            if (IsMouseButtonDown(1000) || IsMouseButtonDown(1002) || IsMouseButtonDown(1001))
                allow = false;
        }
    } else {
        allow = false;
    }
    if (allow) {
        void* app = SP::App();
        void* viewer = ((FnP)(*(void***)app)[0x50 / 4])(app);
        void* obj = ((FnP)(*(void***)viewer)[0x38 / 4])(viewer);
        if (obj) {
            void* z = ((FnPI)(*(void***)obj)[0xc / 4])(obj, 0x11966ed);
            if (z)
                allow = !((CameraCtl*)z)->KeysHeld();
        }
    }
    return allow;
}

struct TriggerCastObj14 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void* Cast(uint32_t id);   // +0x0c
};
struct TriggerMsg14 { TriggerCastObj14* mpObject; };
struct TriggerResource14 {
    char pad[0x4c];
    uint32_t mKey[3];                  // +0x4c  instance, type, group
};
struct AudioListener14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const float* GetPosition(int index); };   // +0x10
struct AudioSystem14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual AudioListener14* GetListener(); };       // +0x1c
__forceinline ResourceMan* GetResourceManager() { return (ResourceMan*)EA::ResourceMan::GetManager(); }   // 0x008de1a0
__forceinline bool GetFloatProperty_14(SP::cPropertyList* p, uint32_t id, float* out) { return SP::GetFloatProperty(p, id, *out); }
extern "C" void __cdecl LogEvent_3475331(uint32_t id, uint32_t state, float* position) throw(...);          // 0x00657240

struct PropertyListRef_s00ed9f10 { virtual void v0(); virtual void Release(); };
struct AutoPropertyList_s00ed9f10 {
    PropertyListRef_s00ed9f10* mpObject;
};
// @ 0x00ed9f10
void InputStrategy::ToggleTriggerConfig(TriggerMsg14* pMsg)
{
    unsigned char bHasPosition;
    if (GetSystemAT() == 0)
        return;
    if (!pMsg->mpObject)
        return;
    TriggerResource14* res = (TriggerResource14*)pMsg->mpObject->Cast(0x31e56741);
    if (res != 0) {
        uint32_t* key = res->mKey;
        if (key[1] == 0xb1b104u) {
            int props;
            props = 0;
            ResourceMan* manager = GetResourceManager();
            if (props != 0) {
                int old = props;
                props = 0;
                if (old != 0)
                    ((PropertyListRef_s00ed9f10*)old)->Release();
            }
            manager->Load(key, (int)&props, 0, 0, 0, 0);
            PropertyListRef_s00ed9f10* loaded = (PropertyListRef_s00ed9f10*)props;
            if (loaded != 0) {
                int value;
                value = 0;
                SP::GetPropertyAsUint32((const SP::cPropertyList*)loaded, 0xb6878619, (uint32_t*)&value);
                int eventId = *(volatile int*)&value;
                if (eventId != 0) {
                    int z;
                    int y;
                    float listener[3];
                    int found = GetFloatProperty_14((SP::cPropertyList*)props, 0x66ef9aba, (float*)&value);
                    do {
                        if ((unsigned char)found != 0) {
                            if ((unsigned char)GetFloatProperty_14((SP::cPropertyList*)props, 0xe4dd1818, (float*)&y) != 0) {
                                if ((unsigned char)GetFloatProperty_14((SP::cPropertyList*)props, 0x0cd928a9, (float*)&z) != 0) {
                                    bHasPosition = 1;
                                    break;
                                }
                            }
                        }
                        bHasPosition = 0;
                    } while (0);
                    SetGlobalProperty(0x8dff6314, 1.0f);
                    mCursorState6c = GetRecorderState();
                    const float* pos = ((AudioSystem14*)SP::AudioSystem())->GetListener()->GetPosition(0);
                    float px = pos[0];
                    int state = mCursorState6c;
                    listener[0] = px;
                    listener[1] = pos[1];
                    listener[2] = pos[2];
                    LogEvent_3475331(eventId, state, listener);
                    RecordEvent4(mCursorState6c, 0x12d2a4d4, 0.0f, 0);
                    RecordEvent4(mCursorState6c, 0xba134192, 0.0f, 0);
                    if (bHasPosition != 0) {
                        RecordEvent4(mCursorState6c, 0x66ef9aba, *(float*)&value, 0);
                        RecordEvent4(mCursorState6c, 0xe4dd1818, *(float*)&y, 0);
                        RecordEvent4(mCursorState6c, 0x0cd928a9, *(float*)&z, 0);
                    }
                    LogEvent_3475365(mCursorState6c);
                }
                PropertyListRef_s00ed9f10* held = (PropertyListRef_s00ed9f10*)props;
                if (held != 0)
                    held->Release();
            }
        }
    }
}

// @ 0x00eda130
void InputStrategy::FUN_00eda130()
{
    char* self = (char*)this;
    char* si = (self != 0) ? (self + 0x3c) : (char*)0;
    void** in = (void**)SP::GonzagoSystem();
    ((FnII)(*(void***)in)[0x38 / 4])(in, (int)si, 1);
    void** gim = (void**)SP::GameInputManager();
    ((FnPIII)(*(void***)gim)[0x10 / 4])(gim, (int)"TriggerConfigScenarioEdit", 0, 1);
    extern const wchar_t g_1403c98[];
    typedef void* (__thiscall *FnVP0)(void*);
    void** sd = (void**)StatusDisplay();
    bool found = ((bool(*)(void*, const void*))LanguageEquals)(((FnVP0)(*(void***)sd)[0x14 / 4])(sd), g_1403c98);
    const char* name = found ? "TriggerConfigWASDScenarioEdit_fr-fr" : "TriggerConfigWASD";
    ((FnPIII)(*(void***)gim)[0x10 / 4])(gim, (int)name, 0, 0);
    ((FnPI)(*(void***)gim)[0x3c / 4])(gim, (int)"UIMachineScenarioEdit");
    void* cm = SP::CursorManager();
    ((CursorTableView*)cm)->AddCursor(0x747d67b, L"cursor-grab_open", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0x747d67c, L"cursor-grab_close", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0x7e4330b, L"cursor-add-color", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0x7e4330c, L"cursor-no-strata", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0xe84563d4u, L"cursor-object-scale", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0xf728e452u, L"cursor-translate-XY", 1, 0, 0);
    ((CursorTableView*)cm)->AddCursor(0x7391920bu, L"cursor-translate-Z", 1, 0, 0);

    char* handler = (self != 0) ? (self + 0x44) : (char*)0;
    void* srv = (MsgServer*)SP::MessageServer();
    *(void**)(self + 0x54) = srv;
    *(void**)(self + 0x58) = handler;
    *(uint32_t*)(self + 0x5c) = (uint32_t)g_msgTable;
    *(uint32_t*)(self + 0x60) = 0x1f;
    *(uint32_t*)(self + 0x64) = 0;
    if (srv && handler) {
        for (unsigned off = 0; off < 0x7c; off += 4)
            ((FnII)(*(void***)srv)[0x24 / 4])(srv, (int)handler, (int)*(uint32_t*)((char*)g_msgTable + off));
    }

    uint32_t local[5];
    local[0] = 0; local[1] = 0; local[2] = 0;
    void** b = (void**)SP::GameViewManager();
    ((FnII)(*(void***)b)[0x2c / 4])(b, (int)local, 1);
    if (local[0] != 0 && *(uint32_t*)(local[0] - 4) != 0)
        operator delete[]((void*)local[0]);
}

// @ 0x00eda2f0
bool InputStrategy::FUN_00eda2f0(uint32_t msg, void* data)
{
    char* self = (char*)this;
    char* strat = g_pStrategy;
    char* g = strat;
    bool allow;
    if (g_bEditorMode != 0) {
        if (!((FnB)(*(void***)strat)[0x38 / 4])(strat)) {
            allow = true;
            if (IsMouseButtonDown(1000) || IsMouseButtonDown(0x3ea) || IsMouseButtonDown(0x3e9)) {
                allow = false;
                strat = g_pStrategy;
            }
        } else {
            strat = g_pStrategy;
            _ReadWriteBarrier();
            allow = false;
        }
    } else {
        allow = false;
    }
    if (allow) {
        void** app = (void**)SP::App();
        void* cam = ((FnP)(*(void***)app)[0x50 / 4])(app);
        void* sub = ((FnP)(*(void***)cam)[0x38 / 4])(cam);
        if (sub) {
            void* q = ((FnPI)(*(void***)sub)[0xc / 4])(sub, 0x11966ed);
            if (q)
                allow = !((CameraCtl*)q)->KeysHeld();
        }
        strat = g_pStrategy;
    }

    bool handled = false;
    switch (msg) {
    case 0x101: {
        Panel* panel = *(Panel**)((*(char**)&gpGlobalUI) + 0x14);
        if (allow && panel)
            panel->FUN_00ed76e0(2);
        handled = true;
        break;
    }
    case 0x106: {
        Panel* panel = *(Panel**)((*(char**)&gpGlobalUI) + 0x14);
        if (allow && panel)
            panel->FUN_00ed4b60();
        handled = true;
        break;
    }
    case 0x238de9c:
        *(uint8_t*)(self + 0x51) = 1;
        handled = true;
        break;
    case 0x3a127dc:
        if ((*(uint32_t*)((char*)data + 8) == 0x3a129ee) &&
            (*(uint32_t*)((char*)data + 0x10) == *(uint32_t*)(self + 0x6c))) {
            *(uint32_t*)(self + 0x6c) = 0;
            SetGlobalProperty(0x8dff6314u, 0.0f);
        }
        handled = true;
        break;
    case 0x44eaa93:
    case 0x452e0ca:
        RecordEvent2(0xe76c9b4fu, GetRecorderState());
        ((InputStrategy*)self)->FUN_00ed9b80();
        handled = true;
        break;
    case 0x522f9cd:
        ((InputStrategy*)self)->ToggleTriggerConfig((TriggerMsg14*)data);
        handled = true;
        break;
    case 0x522f9ce:
        ((InputStrategy*)self)->FUN_00ed9b40(data);
        handled = true;
        break;
    case 0x620222b:
    case 0x620271c:
    case 0x62663dd:
        ((InputStrategy*)self)->FUN_00ed9bd0();
        handled = true;
        break;
    case 0x24ce123:
        if (strat == (char*)&(*(UIPlacement*)&gScenarioTutorials))
            FUN_00efc860();
        handled = true;
        break;
    case 0x24ce124: {
        bool isPlace = true;
        if (strat != (char*)&(*(UIPlacement*)&gScenarioTutorials))
            isPlace = false;
        if (((uint8_t)HasActiveModalWindow() == 0) && isPlace)
            (*(UIPlacement*)&gScenarioTutorials).RefreshGrids(0x24ce124, data);
        handled = true;
        break;
    }
    case 0x411e1e8d: {
        bool isPlace = true;
        if (strat != (char*)&(*(UIPlacement*)&gScenarioTutorials))
            isPlace = false;
        if (((uint8_t)HasActiveModalWindow() == 0) && isPlace)
            FUN_00efc890();
        handled = true;
        break;
    }
    case 0x7561116:
        handled = true;
        break;
    case 0xf3327645:
        ((InputStrategy*)self)->FUN_00ed9b80();
        handled = true;
        break;
    case 0xc9d86390:
        if (allow) {
            if (g_modeObj.Method()) {
                RecordEvent2(0x5416f867u, GetRecorderState());
                g_modeObj.FUN_00ed9c20();
                ((C40*)((PaletteItemObj*)*(void**)((*(char**)&gpGlobalUI) + 0x14))->GetPriority())->Update();
            }
        }
        handled = true;
        break;
    case 0xc9d86391:
        if (allow) {
            if (g_modeObj.FUN_00ed48b0()) {
                RecordEvent2(0x370d9c35u, GetRecorderState());
                g_modeObj.FUN_00ed9c60();
                ((C40*)((PaletteItemObj*)*(void**)((*(char**)&gpGlobalUI) + 0x14))->GetPriority())->Update();
            }
        }
        handled = true;
        break;
    case 0xc9d86396:
        if (allow)
            ((FnV)(*(void***)g)[4])(g);
        handled = true;
        break;
    case 0xc9d86392:
        if (allow)
            ((FnV)(*(void***)g)[1])(g);
        handled = true;
        break;
    case 0xc9d86393:
        if (allow)
            ((FnV)(*(void***)g)[2])(g);
        handled = true;
        break;
    case 0xc9d86394:
        if (allow)
            ((FnV)(*(void***)g)[3])(g);
        handled = true;
        break;
    }
    return handled;
}

// @ 0x00eda6f0
bool InputStrategy::FUN_00eda6f0(uint32_t msg, void* data)
{
    typedef bool (__thiscall *FnBI)(void*, int);
    typedef int (__thiscall *FnIIF)(void*, int, int, float);
    typedef void (__thiscall *FnIPI)(void*, uint32_t, void*, int);

    InputStrategy* self = (InputStrategy*)((char*)this - 0x44);
    if (self->FUN_00eda2f0(msg, data))
        return true;

    void* strat = g_pStrategy;
    void** d = (void**)data;
    void* q1 = ((FnP)(*(void***)d)[0x10 / 4])(d);
    void* e = ((FnPI)(*(void***)q1)[0x1c / 4])(q1, 0);
    void* o1;
    if ((*(uint8_t*)((char*)e + 0x10) & 0x30) != 0)
        o1 = *(void**)e;
    else if (*(uint16_t*)((char*)e + 0x12) != 0)
        o1 = e;
    else
        o1 = 0;
    uint32_t v17f;
    if (o1)
        v17f = (uint32_t)((FnPI)(*(void***)o1)[0xc / 4])(o1, 0x17f243b);
    else
        v17f = 0;

    void* e1 = ((FnPI)(*(void***)q1)[0x1c / 4])(q1, 1);
    int ebp = *(int*)e1;
    void* e4 = ((FnPI)(*(void***)q1)[0x1c / 4])(q1, 4);
    void* o4 = ((*(uint8_t*)((char*)e4 + 0x10) & 0x30) != 0) ? *(void**)e4 : (*(uint16_t*)((char*)e4 + 0x12) ? e4 : 0);
    float f10 = *(float*)((char*)o4 + 8);
    void* q2 = ((FnP)(*(void***)d)[0x14 / 4])(d);
    void* esi = ((FnPI)(*(void***)q2)[0x1c / 4])(q2, 0);

    bool ret = false;
    switch (msg) {
    case 0x25db76a:
        FUN_00efe510(f10);
        ret = true;
        break;
    case 0x25db76b:
        if (ebp == 6)
            FUN_00f01e60((void*)v17f);
        else
            ((void (__cdecl *)(bool))FUN_00efe310)(ebp == 4);
        ret = true;
        break;
    case 0x25db76c:
        ((void (__cdecl *)(bool))FUN_00efe4a0)(ebp == 4);
        ret = true;
        break;
    case 0x62663dc:
        FUN_00e09bf0((cGameObject*)v17f);
        ret = true;
        break;
    case 0x7438ac6:
        ((FnII)(*(void***)strat)[0x14 / 4])(strat, v17f, ebp);
        ret = true;
        break;
    case 0x7438ac7: {
        int r = ((FnIIF)(*(void***)strat)[0x2c / 4])(strat, ebp, v17f, f10);
        if (r == 0)
            *(uint32_t*)esi = 2;
        else if (r == 2)
            *(uint32_t*)esi = 1;
        ret = true;
        break;
    }
    case 0x7478fb7:
        if (ebp == 1) {
            if (!((FnBI)(*(void***)strat)[0x24 / 4])(strat, (int)v17f))
                *(uint32_t*)esi = 2;
        } else if (ebp == 0) {
            ((FnV)(*(void***)strat)[0x28 / 4])(strat);
        }
        ret = true;
        break;
    case 0x7da2d5a: {
        if (v17f == 0)
            break;
        uint32_t* r = (uint32_t*)GetEnt((XGet*)v17f);
        if (r && *r != 0xfffffffeu) {
            uint32_t id = *r;
            void* srv = (MsgServer*)SP::MessageServer();
            ((FnIPI)(*(void***)srv)[0x14 / 4])(srv, 0x7465518, &id, 0);
        }
        ret = true;
        break;
    }
    case 0xb332763d:
        cUIBanningContent_ShowConfirmationDialog((int)v17f);
        ret = true;
        break;
    default:
        break;
    }
    return ret;}

struct Anchor_00edaa80 {
    Anchor_00edaa80* mpRight;
    Anchor_00edaa80* mpLeft;
    Anchor_00edaa80* mpParent;
    char mColor;
    
};
struct Tree_00edaa80 {
    int mCompare;
    Anchor_00edaa80 mAnchor;
    int mnSize;
    int mAllocator;
    Tree_00edaa80() : mAnchor(), mnSize(0) { reset(); }
    void reset() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; }
};
struct B0_00edaa80 {
    virtual void f0() = 0;
    Tree_00edaa80 mInclude;
    Tree_00edaa80 mExclude;
};
struct B1_00edaa80 {
    virtual void f1();
    B1_00edaa80();   // 0x008014a0
    int m40;
};
struct B2_00edaa80 {
    virtual void f2() = 0;
};
struct B3_00edaa80 {
    virtual void f3() = 0;
    int  mnRefCount;
    
    B3_00edaa80() : mnRefCount(0) {}
};
struct B4_00edaa80 {
    bool mbA;
    bool mbB;
    B4_00edaa80() : mbA(false), mbB(false) {}
};
struct Handler_00edaa80 {
    int m54, m58, m5c, m60, m64;
    Handler_00edaa80() : m54(0), m58(0), m5c(0), m60(0), m64(0) {}
};
struct Strategy_00edaa80 : B0_00edaa80, B1_00edaa80, B2_00edaa80, B3_00edaa80, B4_00edaa80 {
    Handler_00edaa80 mHandler;
    int m68, m6c;
    Strategy_00edaa80();
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
};

// @ 0x00edaa80
Strategy_00edaa80::Strategy_00edaa80() : m6c(0)
{
}

// helpers for 0x00eda9a0 / 0x00edab50 / 0x00edae80 (InputStrategy)
extern "C" void  FUN_00efcae0();     // 0x00efcae0
__forceinline void RemoveHandler(void* h, void* a, void* b, void* c, void* d) { EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (const unsigned int*)b, (unsigned int)c, (int)d); }
__forceinline void FUN_008014b0(void* p) { ((S_008014b0*)p)->f(); }   // 0x008014b0
__forceinline void Vec2b_Free(void* p) { ((FixedPtrVec*)p)->Free(); }   // 0x008e2b20
extern "C" char g_148a40c[];
extern "C" char g_148a3f4[];
extern "C" char g_148a3e4[];
extern "C" char g_148a3d4[];
extern "C" char g_14771e0[];
extern "C" char g_148a440[];
extern "C" char g_148a430[];
extern "C" char g_148a420[];
struct IntVecMap { void DoNuke(IntVecNode *p); };
struct VecNodeE4_s00ed9f10 {
    char pad[0x0c];
    void* mRoot;
    void DoNuke(void* p);
    void Destroy() { DoNuke(mRoot); }
};
struct TreeAnchor_s00ed9f10 { void* mpRight; void* mpLeft; void* mpParent; char mColor; };
struct MessageKeyTree_s00ed9f10 {
    int mCompare;
    TreeAnchor_s00ed9f10 mAnchor;
    int mnSize;
    int mAllocator;
    MessageKeyTree_s00ed9f10() : mAnchor(), mnSize(0) { reset(); }
    void reset() { mAnchor.mpRight = &mAnchor; mAnchor.mpLeft = &mAnchor; mAnchor.mpParent = 0; mAnchor.mColor = 0; mnSize = 0; }
};
struct MessageTreeA_s00ed9f10 : MessageKeyTree_s00ed9f10 { void DoNukeSubtree(void* pNode); ~MessageTreeA_s00ed9f10() { DoNukeSubtree(mAnchor.mpParent); } };
struct MessageTreeB_s00ed9f10 : MessageKeyTree_s00ed9f10 { void DoNukeSubtree(void* pNode); ~MessageTreeB_s00ed9f10() { DoNukeSubtree(mAnchor.mpParent); } };
struct MessageFilter_s00ed9f10 { MessageTreeA_s00ed9f10 mInclude; MessageTreeB_s00ed9f10 mExclude; };
struct InputManagerIface_s00ed9f10 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void SetFilter(MessageFilter_s00ed9f10* pFilter, int a, int b);     // +0x20
};
struct NamingListener_s00ed9f10 { int mWord; };
struct ToolManagerIface_s00ed9f10 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void RemoveListener(NamingListener_s00ed9f10* pListener);           // +0x40
};
struct StrategyBase_s00ed9f10 { char pad00[0x3c]; };
struct MessageHandlerRef_s00ed9f10 {
    uint32_t mHandler;
    void* mArgs[4];
    void Clear()
    {
        uint32_t h = mHandler;
        if (h) {
            mHandler = 0;
            RemoveHandler((void*)h, mArgs[0], mArgs[1], mArgs[2], mArgs[3]);
        }
    }
};
struct TutorialStrategy_s00ed9f10 : StrategyBase_s00ed9f10, NamingListener_s00ed9f10 {
    char pad40[0x14];
    MessageHandlerRef_s00ed9f10 mMessages;                                      // +0x54
};

// @ 0x00eda9a0
void InputStrategy::FUN_00eda9a0()
{
    TutorialStrategy_s00ed9f10* self = (TutorialStrategy_s00ed9f10*)this;
    FUN_00efcae0();
    self->mMessages.Clear();
    ((InputManagerIface_s00ed9f10*)SP::GameInputManager())->SetFilter(&MessageFilter_s00ed9f10(), 0, 0);
    ((ToolManagerIface_s00ed9f10*)SP::GonzagoSystem())->RemoveListener(self);
}

// @ 0x00edab50
void InputStrategy::FUN_00edab50()
{
    char* self = (char*)this;
    char* edi = self + 0x3c;
    *(void**)(self + 0x00) = (void*)g_148a40c;
    *(void**)(edi + 0) = (void*)g_148a3f4;
    *(void**)(self + 0x44) = (void*)g_148a3e4;
    *(void**)(self + 0x48) = (void*)g_148a3d4;
    _ReadWriteBarrier();
    uint32_t h = *(uint32_t*)(self + 0x54);
    if (h) {
        *(uint32_t*)(self + 0x54) = 0;
        RemoveHandler((void*)h, *(void**)(self + 0x58), *(void**)(self + 0x5c),
                      *(void**)(self + 0x60), *(void**)(self + 0x64));
    }
    *(void**)(self + 0x48) = (void*)g_13ec458;
    *(void**)(self + 0x44) = (void*)g_13eb394;
    FUN_008014b0(edi);
    *(void**)(self + 0x00) = (void*)g_14771e0;
    char* esi = self + 4;
    ((VecNodeE4_s00ed9f10*)(esi + 0x1c))->Destroy();
    ((IntVecMap*)esi)->DoNuke((IntVecNode *)(*(void**)(esi + 0x0c)));
}

// @ 0x00edabf0
extern "C" unsigned char FUN_00edabf0(uint32_t idx)
{
    char* t = *(char**)(*(char**)((*(char**)&gpGlobalUI) + 0x74) + 0x10);
    struct { uint32_t a; uint32_t b; uint32_t c; } key;
    key.a = *(uint32_t*)(t + 8);
    key.b = *(uint32_t*)(t + 0xc);
    key.c = *(uint32_t*)(t + 0x10);
    uint32_t c = key.c ^ (((idx + 1) ^ key.c) & 0xff);
    key.b = 0x2f7d0004;
    key.c = c;
    ResourceMan* m = (ResourceMan*)SP::ResourceManager();
    return (unsigned char)m->Load(&key, 0, 0, 0, 0, 0);
}

// @ 0x00edac50
extern "C" int FUN_00edac50(uint32_t idx)
{
    return FUN_00edabf0(idx) ? -3 : -2;
}

// @ 0x00edac70
extern "C" int FUN_00edac70(uint32_t idx)
{
    Recorder* rg = *(Recorder**)((*(char**)&gpGlobalUI) + 0xd8);
    int n = ((S_00f04060*)rg)->Count();
    if (n > 0)
        return n - 1;
    return (idx != 0) ? -1 : -2;
}

// @ 0x00edaca0
void InputStrategy::FUN_00edaca0()
{
    void* mgr = *(void**)((*(char**)&gpGlobalUI) + 0x74);
    if (!mgr)
        return;
    uint32_t code = (uint32_t)((FnP)(*(void***)mgr)[8 / 4])(mgr);
    unsigned int i = 0;
    unsigned int n = (unsigned int)(mpNamingItemsEnd - mpNamingItems);
    if (n <= 0)
        return;
    _ReadWriteBarrier();
    unsigned int limit = (unsigned int)(mpNamingItemsEnd - mpNamingItems);
    unsigned int off = 0;
    do {
        if (off >= 0x78)
            break;
        if (*(uint32_t*)((char*)g_menuTable + off) == code) {
            uint32_t* base = *(uint32_t* volatile*)((char*)this + 0x3c);
            uint32_t item;
            if (i & 0x200) {
                item = base[i];
            } else if (i & 0x400) {
                item = base[i];
            } else if (i & 0x800) {
                item = base[i];
            } else {
                item = base[i];
            }
            ((cSPUIPopupMenuWin*)mpMenu)->OnMenuItemSelected(0, (cSPUIPopupMenuItemWin*)item);
            return;
        }
        if (code & 0x100) {
            ++i;
            off += 0xc;
        } else {
            ++i;
            off += 0xc;
        }
    } while (i < limit);
}

// @ 0x00edad00
void InputStrategy::FUN_00edad00()
{
    char* self = (char*)this;
    for (int i = 0; i < 4; ++i) {
        struct Ent { uint32_t a; uint32_t b; uint32_t c; };
        Ent z = {0, 0, 0};
        *((Ent*)(self + 0x8c) + i) = z;

        char* t = *(char**)(*(char**)((*(char**)&gpGlobalUI) + 0x74) + 0x10);
        uint8_t ok = 0;
        if (*(int*)(t + 0x68 + i * 4) == 1) {
            struct BF { uint32_t lo : 8; uint32_t hi : 24; };
            struct Key { uint32_t a; uint32_t b; BF c; };
            Key key = *(Key*)(t + 8);
            key.b = 0x2f7d0004;
            key.c.lo = i + 1;
            ResourceMan* m = (ResourceMan*)SP::ResourceManager();
            ok = (uint8_t)m->Load(&key, 0, 0, 0, 0, 0);
        }
        *(uint32_t*)(self + 0x7c + i * 4) = (ok == 0) ? 0xffffffffu : 0xfffffffdu;
        *(uint32_t*)(self + 0xbc + i * 4) = (ok == 0) ? 3u : 1u;
        if (i == 0 && ok == 0) {
            *(uint32_t*)(self + 0x7c) = 0xfffffffeu;
            *(uint32_t*)(self + 0xbc) = 0;
        }
    }
}

// @ 0x00edadd0
void InputStrategy::FUN_00edadd0()
{    char* self = (char*)this;
    Recorder* rg = *(Recorder**)((*(char**)&gpGlobalUI) + 0xd8);
    int n = ((S_00f04060*)rg)->Count();
    if (n <= 0)
        return;
    char* t = *(char**)(*(char**)((*(char**)&gpGlobalUI) + 0x74) + 0x10);
    for (int i = 0; i < 4; ++i) {
        int v = *(int*)(t + 0x68 + i * 4);
        if (v != 0 && v != 3)
            return;
    }

    int i = 0;
    char* dst = self + 0x8c;
    uint32_t* idx = (uint32_t*)(self + 0x7c);
    do {
        if (i < n) {
            *idx = (uint32_t)i;
            ((UI_s00f0_31a0*)rg)->f03ff0(i, (V3*)dst, 0);
        }
        ++i;
        ++idx;
        dst += 0xc;
    } while (i < 4);}

// @ 0x00edae50
int InputStrategy::FUN_00edae50(uint32_t msg, void* data)
{
    char* self = (char*)this;
    if (msg == 0x7e1e46du)
        ((InputStrategy*)(self - 4))->FUN_00edad00();
    return ((NamingBase*)this)->HandleMessage(msg, data);
}

// @ 0x00edae80
void InputStrategy::FUN_00edae80()
{
    char* self = (char*)this;
    *(void**)(self + 0x00) = g_148a440;
    *(void**)(self + 0x04) = g_148a430;
    *(void**)(self + 0x08) = g_148a420;
    _ReadWriteBarrier();
    if (*(uint32_t*)(self + 0xcc) != 0) {
        uint32_t h = *(uint32_t*)(self + 0xcc);
        *(uint32_t*)(self + 0xcc) = 0;
        RemoveHandler((void*)h, *(void**)(self + 0xd0), *(void**)(self + 0xd4),
                      *(void**)(self + 0xd8), *(void**)(self + 0xdc));
    }
    Vec2b_Free(self + 0x3c);
    void* p = *(void**)(self + 0x38);
    if (p) {
        void* f = ((void**)*(void***)p)[4 / 4];
        ((FnV)f)(p);
    }
    ((SP::cSPEditorNaming_s00d0_e170*)self)->SP::cSPEditorNaming_s00d0_e170::~cSPEditorNaming_s00d0_e170();
}
void RecordEvent2(unsigned int, unsigned int);

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern "C" unsigned char g_0148a420[];
extern "C" unsigned char g_0148a430[];
extern "C" unsigned char g_0148a440[];
// @ 0x00edaf10
SyncMeter* __fastcall FUN_00edaf10(SyncMeter* self)
{
    int t1002 = (int)self;
    ((SP::cSPEditorNaming_s00d0_e170*)self)->SP::cSPEditorNaming_s00d0_e170::cSPEditorNaming_s00d0_e170();
    *(int*)t1002 = (int)g_0148a440;
    *(int*)((char*)t1002 + 4) = (int)g_0148a430;
    *(int*)((char*)t1002 + 8) = (int)g_0148a420;
    int t1006 = 0;
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 56) = t1006;
    _ReadWriteBarrier();
    int t1007 = t1002 + 84;
    *(int*)((char*)t1002 + 76) = t1007;
    *(int*)((char*)t1002 + 64) = t1007;
    *(int*)((char*)t1002 + 60) = t1007;
    *(int*)((char*)t1002 + 68) = (t1007 + 40);
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 140) = t1006;
    *(int*)((char*)t1002 + 144) = t1006;
    *(int*)((char*)t1002 + 148) = t1006;
    *(int*)((char*)t1002 + 152) = t1006;
    *(int*)((char*)t1002 + 156) = t1006;
    *(int*)((char*)t1002 + 160) = t1006;
    *(int*)((char*)t1002 + 164) = t1006;
    *(int*)((char*)t1002 + 168) = t1006;
    *(int*)((char*)t1002 + 172) = t1006;
    *(int*)((char*)t1002 + 176) = t1006;
    *(int*)((char*)t1002 + 180) = t1006;
    *(int*)((char*)t1002 + 184) = t1006;
    *(int*)((char*)t1002 + 204) = t1006;
    *(int*)((char*)t1002 + 208) = t1006;
    *(int*)((char*)t1002 + 212) = t1006;
    *(int*)((char*)t1002 + 216) = t1006;
    *(int*)((char*)t1002 + 220) = t1006;
    return (SyncMeter*)t1002;
}

// @ 0x00edb120
void SyncMeter::FUN_00edb120(int idx)
{
    struct WStrLocal : eastl::string16 {
        WStrLocal() {
            mpEnd = mpBegin = gEmptyString16;
            mpCapacity = mpBegin + 1;
        }
        ~WStrLocal() {
            if ((mpCapacity - mpBegin) > 1 && mpBegin)
                operator delete[](mpBegin);
        }
    };
    struct KeyLocal {
        uint32_t mInstance;
        uint32_t mType;
        uint32_t mGroup;
    };
    struct Sys67dd60 {
        virtual void v0() {} virtual void v1() {} virtual void v2() {} virtual void v3() {}
        virtual void v4() {} virtual void v5() {} virtual void v6() {} virtual void v7() {}
        virtual void v8() {} virtual void v9() {} virtual void v10() {}
        virtual EA::ResourceMan::Key GetKey(int pid) { EA::ResourceMan::Key k; return k; }
    };

    char* self = (char*)this;
    unsigned char b1 = FUN_00edabf0((uint32_t)idx);
    int minIdx = FUN_00edac50((uint32_t)idx);
    int rgCount = ((S_00f04060*)(*(Recorder**)((*(char**)&gpGlobalUI) + 0xd8)))->Count();
    bool shown = (idx != 0) || b1 || rgCount != 0;

    cSPUILayout* lay = (cSPUILayout*)*(void**)(self + 0x18);
    EA::UTFWin::IWindow* layout = lay->FindWindowByID(idx + 0x7c7a720, true);
    if (EA::UTFWin::IWindow* w = layout->GetChild(0x447b980, true))
        w->SetFlag(2, shown);
    if (EA::UTFWin::IWindow* w2 = layout->GetChild(0x447b968, true))
        w2->SetFlag(2, shown);

    EA::UTFWin::IWindow* icon = layout->GetChild(0x771fb08, true);
    int state = *(int*)(self + 0x7c + idx * 4);
    uint32_t tooltipId = 0x7736327;
    switch (state) {
    case -3: {
        *(int*)(self + 0xbc + idx * 4) = 1;
        char* t = *(char**)(*(char**)((*(char**)&gpGlobalUI) + 0x74) + 0x10);
        KeyLocal key;
        key.mInstance = *(uint32_t*)(t + 8);
        key.mType = *(uint32_t*)(t + 0xc);
        key.mGroup = *(uint32_t*)(t + 0x10);
        uint32_t c = key.mGroup ^ (((uint32_t)(idx + 1) ^ key.mGroup) & 0xff);
        key.mType = 0x2f7d0004;
        key.mGroup = c;
        SetWindowImage_00807bb0((UIWindowInterface*)icon, (const EA::ResourceMan::Key*)&key, -1);
        break;
    }
    case -2: {
        *(int*)(self + 0xbc + idx * 4) = 0;
        *(EA::ResourceMan::Key*)(self + 0x8c + idx * 0xc) = EA::ResourceMan::Key();
        int pid = ((InstanceManager_s005a_acf0*)*(void**)((*(char**)&gpGlobalUI) + 0x74))->GetActiveCount();
        if (pid) {
            EA::ResourceMan::Key key = ((Sys67dd60*)SP::TextureManager())->GetKey(pid);
            uint32_t tex = (uint32_t)GetImageFromTexture(key.mInstance, key.mGroup, -1, -1);
            SetWindowDrawableImage((UIWindowInterface *)icon, (void *)tex, -1);
        }
        tooltipId = 0x7736328;
        break;
    }
    case -1: {
        *(int*)(self + 0xbc + idx * 4) = 3;
        *(EA::ResourceMan::Key*)(self + 0x8c + idx * 0xc) = EA::ResourceMan::Key();
        tooltipId = 0x7736326;
        break;
    }
    default: {
        *(int*)(self + 0xbc + idx * 4) = 2;
        uint32_t tex = (uint32_t)GetImageFromTexture(*(uint32_t*)(self + idx * 0xc + 0x8c), *(uint32_t*)(self + idx * 0xc + 0x94), -1, -1);
        SetWindowDrawableImage((UIWindowInterface *)icon, (void *)tex, -1);
        break;
    }
    }

    if (idx == 0)
        tooltipId = 0x7736325;
    cString tooltip(0xc4f86ae0, tooltipId, 0);
    SetTooltipText((UIWindowInterface*)layout->GetChild(0x7e08150, true), tooltip.c_str(), (void*)-1, 0);

    int btnState = *(int*)(self + 0xbc + idx * 4);
    EA::UTFWin::IWindow* wA = layout->GetChild(0x7d0d800, true);
    if (wA)
        wA->SetFlag(1, btnState == 0);
    EA::UTFWin::IWindow* wB = layout->GetChild(0x771fb08, true);
    if (wB)
        wB->SetFlag(1, btnState != 3);
    bool hasRec = *(int*)(self + 0x7c + idx * 4) >= 0;
    EA::UTFWin::IWindow* wC = layout->GetChild(0x447c040, true);
    if (wC)
        wC->SetFlag(2, hasRec);

    int cur = *(int*)(self + 0x7c + idx * 4) - minIdx + 1;
    int total = rgCount - minIdx;
    if (idx == 0) {
        if (*(int*)(self + 0x7c) >= 0)
            --cur;
        --total;
    }
    WStrLocal text;
    text.sprintf(L"%d/%d", cur, total);
    const wchar_t* cap = text.c_str();
    EA::UTFWin::IWindow* wD = layout->GetChild(0x447ca18, true);
    if (wD)
        wD->SetText(cap);
}

// @ 0x00edb4c0
void SyncMeter::FUN_00edb4c0(int* level)
{
    struct LocalERefVec {
        void** mpBegin;
        void** mpEnd;
        void** mpCap;
    };
    extern char g_148a460[];
    char* self = (char*)this;
    char* mgr = *(char**)((*(char**)&gpGlobalUI) + 0x74);
    ((cSPEditorNamingBase*)self)->Init(mgr ? mgr + 4 : 0, level, 0x3109197d, true, 0x7e1310a);
    cString prompt(0x21851ebe, 0x7312e6e, 0);
    ((SP::cSPEditorNaming_s00d0_e170*)self)->SetPrompt(prompt.c_str());
    char* layout = *(char**)(self + 0x18);
    char* w = layout ? (char*)((cSPUILayout*)layout)->FindWindowByID(0x730f688, true) : 0;
    char* menu = w ? (char*)(*(FnPI)(*(void**)(*(char**)w + 0xc)))(w, 0x4c058d5) : 0;
    if (menu) {
        (*(FnVP)(*(void**)(*(char**)(menu + 4) + 0x104)))(menu + 4, self);
        char* old = *(char**)(self + 0x38);
        if (menu != old) {
            (*(FnV)(*(void**)(*(char**)menu)))(menu);
            *(char**)(self + 0x38) = menu;
            if (old)
                (*(FnV)(*(void**)(*(char**)old + 4)))(old);
        }
        uint32_t tmpl[3] = {0xa10d844a, 0x510a95b, 0x40464100};
        for (unsigned off = 0; off < 0x78; off += sizeof(ActsEntry)) {
            const wchar_t* text = 0;
            cString c;
            const ActsEntry* e = (const ActsEntry*)((const char*)g_acts + off);
            if (e->b) {
                c.Load(e->b, e->c, 0);
                text = c.c_str();
            }
            void* item = ((PopupMenuWin*)menu)->AddMenuItem(tmpl, 0, text, true);
            void* pv = item;
            _ReadWriteBarrier();
            if (item)
                (*(FnV)(*(void**)(*(char**)item)))(item);
            LocalERefVec* vec = (LocalERefVec*)(self + 0x3c);
            if (vec->mpEnd < vec->mpCap) {
                void** slot = vec->mpEnd;
                vec->mpEnd = slot + 1;
                if (slot) {
                    *slot = item;
                    if (item)
                        (*(FnV)(*(void**)(*(char**)item)))(item);
                }
            } else {
                ((ERefVec*)vec)->DoInsertValue(vec->mpEnd, &pv);
                item = pv;
            }
            if (item)
                (*(FnV)(*(void**)(*(char**)item + 4)))(item);
        }
    }
    ((InputStrategy*)self)->FUN_00edaca0();
    ((InputStrategy*)self)->FUN_00edad00();
    char* handler = self + 4;
    char* h = (char*)SP::MessageServer();
    *(char**)(self + 0xcc) = h;
    *(char**)(self + 0xd0) = handler;
    *(void**)(self + 0xd4) = g_148a460;
    *(int*)(self + 0xd8) = 1;
    *(int*)(self + 0xdc) = 0;
    if (h && handler)
        (*(FnII)(*(void**)(*(char**)h + 0x24)))(h, (int)handler, 0x7e1e46d);
}

// @ 0x00edb6c0
void SyncMeter::FUN_00edb6c0()
{
    char* self = (char*)this;
    void* p = *(void**)(self + 0x38);
    if (p) {
        *(void**)(self + 0x38) = 0;
        (*(FnV)(*(void**)(*(char**)p + 4)))(p);
    }
    ((ERefVec*)(self + 0x3c))->erase(*(void**)(self + 0x3c), *(void**)(self + 0x40));
    int h = *(int*)(self + 0xcc);
    if (h) {
        *(int*)(self + 0xcc) = 0;
        EA_Messaging_RemoveHandler((void*)h, *(void**)(self + 0xd0), *(void**)(self + 0xd4),
                                   *(void**)(self + 0xd8), *(void**)(self + 0xdc));
    }
    ((SP::cSPEditorNaming_s00d0_e170*)self)->Shutdown();
}

// @ 0x00edb730
void SyncMeter::FUN_00edb730()
{
    for (int i = 0; i < 4; ++i)
        FUN_00edb120(i);
}

// @ 0x00edb750
bool SyncMeter::FUN_00edb750(void* window, void* msg)
{
    char* self = (char*)this;
    char* m = (char*)msg;
    uint32_t id = *(uint32_t*)(m + 8);
    switch (id) {
    case 0x4cab02d: {
        uint32_t n = *(uint32_t*)(m + 0x10);
        if (n <= 9) {
            char* gd = *(char**)((*(char**)&gpGlobalUI) + 0x74);
            (*(FnI)(*(void**)(*(char**)gd + 0xc)))(gd, (int)g_acts[n].a);
        }
        char* snd = (char*)GetSystemAT();
        RecordEvent2(0xe76c9b4f, snd ? (int)(*(FnP)(*(void**)(*(char**)snd + 0x20)))(snd) : 0);
        return true;
    }
    case 0x685a2b9: {
        char* snd = (char*)GetSystemAT();
        RecordEvent2(0xe76c9b4f, snd ? (int)(*(FnP)(*(void**)(*(char**)snd + 0x20)))(snd) : 0);
        break;
    }
    case 0x287259f6: {
        char* obj = *(char**)(m + 4);
        int idx = (int)(*(FnP)(*(void**)(*(char**)obj + 0x1c)))(obj) - 0x7c7a720;
        switch (*(int*)(m + 0xc)) {
        case 0x447b968: {
            int maxv = FUN_00edac70(idx);
            int cur = *(int*)(self + 0x7c + idx * 4);
            if (cur == maxv)
                *(int*)(self + 0x7c + idx * 4) = FUN_00edac50(idx);
            else {
                *(int*)(self + 0x7c + idx * 4) = cur + 1;
                if (idx == 0 && *(int*)(self + 0x7c) == -1)
                    *(int*)(self + 0x7c) = 0;
            }
            int v = *(int*)(self + 0x7c + idx * 4);
            if (v >= 0) {
                cSPGuardMgr* g3 = (cSPGuardMgr*)*(void**)((*(char**)&gpGlobalUI) + 0xd8);
                ((UI_s00f0_31a0*)g3)->f03ff0(v, (V3*)(self + 0x8c + idx * 0xc), 0);
            }
            RecordEvent2(0xe10deda0, GetRecorderState());
            FUN_00edb730();
            return true;
        }
        case 0x447b980: {
            int minv = FUN_00edac50(idx);
            int cur = *(int*)(self + 0x7c + idx * 4);
            if (cur == minv)
                *(int*)(self + 0x7c + idx * 4) = FUN_00edac70(idx);
            else {
                *(int*)(self + 0x7c + idx * 4) = cur - 1;
                if (idx == 0 && *(int*)(self + 0x7c) == -1)
                    *(int*)(self + 0x7c) = -2;
            }
            int v = *(int*)(self + 0x7c + idx * 4);
            if (v >= 0) {
                cSPGuardMgr* g3 = (cSPGuardMgr*)*(void**)((*(char**)&gpGlobalUI) + 0xd8);
                ((UI_s00f0_31a0*)g3)->f03ff0(v, (V3*)(self + 0x8c + idx * 0xc), 0);
            }
            RecordEvent2(0xe10deda0, GetRecorderState());
            FUN_00edb730();
            return true;
        }
        case 0x447c040: {
            int* cell = (int*)(self + 0x7c + idx * 4);
            cSPGuardMgr* g1 = (cSPGuardMgr*)*(void**)((*(char**)&gpGlobalUI) + 0xd8);
            if (!g1->SelectRecording(cell, self + 0x8c + idx * 0xc))
                *cell = idx ? -1 : -2;
            for (int i = 0; i < 4; ++i) {
                if (i != idx) {
                    int* other = (int*)(self + 0x7c + i * 4);
                    if (*cell < *other) {
                        *other = *other - 1;
                        if (i == 0 && *(int*)(self + 0x7c) == -1)
                            *(int*)(self + 0x7c) = -2;
                    }
                    cSPGuardMgr* g2 = (cSPGuardMgr*)*(void**)((*(char**)&gpGlobalUI) + 0xd8);
                    ((UI_s00f0_31a0*)g2)->f03ff0(*other, (V3*)(self + 0x8c + i * 0xc), 0);
                }
            }
            char* snd2 = (char*)GetSystemAT();
            RecordEvent2(0x29a5412f, snd2 ? (int)(*(FnP)(*(void**)(*(char**)snd2 + 0x20)))(snd2) : 0);
            for (int i = 0; i < 4; ++i)
                FUN_00edb120(i);
            return true;
        }
        default:
            break;
        }
        break;
    }
    default:
        break;
    }
    return ((SP::cSPEditorNaming_s00d0_e170*)self)->SP::cSPEditorNaming_s00d0_e170::HandleUIMessage((EA::UTFWin::IWindow_s005b_fb90*)window, msg);
}

// @ 0x00edb9b0
void SyncMeter::FUN_00edb9b0(bool on)
{
    char* self = (char*)this;
    ((SP::cSPEditorNaming_s00d0_e170*)self)->SP::cSPEditorNaming_s00d0_e170::SetExpanded(on);
    if (on) {
        ((InputStrategy*)self)->FUN_00edadd0();
        for (int i = 0; i < 4; ++i)
            FUN_00edb120(i);
        return;
    }
    void* mgr = *(void**)((*(char**)&gpGlobalUI) + 0x74);
    ((cSPGuardMgr*)mgr)->FUN_00f3bfc0(*(void**)(self + 0xbc), self + 0x8c, 0, 0);
    for (int i = 0; i < 4; ++i) {
        int tmp[3] = {0, 0, 0};
        cSPGuardMgr* g1 = (cSPGuardMgr*)*(void**)((*(char**)&gpGlobalUI) + 0xd8);
        ((UI_s00f0_31a0*)g1)->f03ff0(*(int*)(self + 0x7c + i * 4), (V3*)tmp, 1);
        ((cSPGuardMgr*)mgr)->FUN_00f3bfc0(*(void**)(self + 0xbc + i * 4), tmp, 1, i);
    }
    ((cChecklist*)*(void**)((*(char**)&gpGlobalUI) + 0xd4))->f_efbbe0(0x16, 0x17);
}

// @ 0x00edba80
extern "C" RunInfo* do_copy_00edba80(RunInfo* first, RunInfo* last, RunInfo* result) throw(...)
{
    while (last != first) {
        --last;
        --result;
        *result = *last;
    }
    return result;
}

// @ 0x00edbac0
bool cScenarioEditModeScriptActsBarUI::FUN_00edbac0(void* parent)
{
    char* s = (char*)this;
    bool ok = false;
    void* buf = operator new[](0x18, "UI", 0, 0, 0, 0);
    char* dlg = buf ? (char*)new (buf) cSPUILayout() : 0;
    char* old = *(char**)(s + 0xc);
    if (dlg != old) {
        if (dlg)
            (*(FnV)(*(void**)(*(char**)dlg + 4)))(dlg);
        *(char**)(s + 0xc) = dlg;
        if (old)
            (*(FnV)(*(void**)(*(char**)old + 8)))(old);
    }
    if (((cSPUILayout*)*(void**)(s + 0xc))->Init(g_15ac580, false, 0x5b598fa)) {
        char* old2 = *(char**)(s + 0x10);
        if (parent != old2) {
            if (parent)
                (*(FnV)(*(void**)(*(char**)parent)))(parent);
            *(char**)(s + 0x10) = (char*)parent;
            if (old2)
                (*(FnV)(*(void**)(*(char**)old2 + 4)))(old2);
        }
        ((cSPUILayout*)*(void**)(s + 0xc))->SetParentWin(*(EA::UTFWin::IWindow**)(s + 0x10), true, 0x5b598fa);
        ((cSPUILayout*)*(void**)(s + 0xc))->SetVisibility(0);
        char* w = (char*)((cSPUILayout*)*(void**)(s + 0xc))->FindWindowByID(0x743b980, 1);
        char* old3 = *(char**)(s + 0x14);
        if (w != old3) {
            if (w)
                (*(FnV)(*(void**)(*(char**)w)))(w);
            *(char**)(s + 0x14) = w;
            if (old3)
                (*(FnV)(*(void**)(*(char**)old3 + 4)))(old3);
        }
        if (*(void**)(s + 0x14)) {
            EA::RectT<float> r;
            const EA::RectT<float>& a = (*(EA::UTFWin::IWindow**)(s + 0x10))->GetPhysicalArea();
            r.mLeft = a.mLeft;
            r.mRight = a.mRight;
            (*(EA::UTFWin::IWindow**)(s + 0x14))->SetPhysicalPosition(0.0f, 0.0f);
            EA::UTFWin::IWindow* q = *(EA::UTFWin::IWindow**)(s + 0x14);
            const EA::RectT<float>& r2 = q->GetPhysicalArea();
            q->SetPhysicalSize(r.mRight - r.mLeft, r2.mBottom - r2.mTop);
            if (((cSPUILayout*)*(void**)(s + 0xc))->FindWindowByID(0x7c3fbfe, 1)) {
                void* obj = operator new[](0x44, "UI", 0, 0, 0, 0);
                obj = obj ? ((cSPDialogMem*)obj)->FUN_00f38c70() : 0;
                ((cSPDialogHolder*)(s + 0x4c))->FUN_00f47630(obj);
                void* slot = *(void**)(s + 0x4c);
                void (__thiscall** fn)(void*, void*) = (void (__thiscall**)(void*, void*))(*(char**)slot + 0x10);
                cSPUILayout* lay = (cSPUILayout*)*(void**)(s + 0xc);
                (*fn)(slot, lay->FindWindowByID(0x7c3fbfe, 1));
            }
            ok = true;
        }
    }
    return ok;}

// @ 0x00edbcb0
void cScenarioEditModeScriptActsBarUI::dtor()
{
    char* s = (char*)this;
    char* c = *(char**)(s + 0x4c);
    if (c)
        (*(FnV)(*(void**)(*(char**)c + 0x14)))(c);
    ((cSPUIAnimator_s00e3_a990*)(s + 0x2c))->Reset();
    int h = *(int*)(s + 0x18);
    if (h) {
        *(int*)(s + 0x18) = 0;
        EA_Messaging_RemoveHandler((void*)h, *(void**)(s + 0x1c), *(void**)(s + 0x20),
                                   *(void**)(s + 0x24), *(void**)(s + 0x28));
    }
    if (*(void**)(s + 0xc))
        ((cSPUILayout*)*(void**)(s + 0xc))->Shutdown(1);
    char* p = *(char**)(s + 0x10);
    if (p) {
        *(void**)(s + 0x10) = 0;
        (*(FnV)(*(void**)(*(char**)p + 4)))(p);
    }
    p = *(char**)(s + 0xc);
    if (p) {
        *(void**)(s + 0xc) = 0;
        (*(FnV)(*(void**)(*(char**)p + 8)))(p);
    }
}

// @ 0x00edbd30
void cScenarioEditModeScriptActsBarUI::FUN_00edbd30(int on)
{
    ActsBarView_00edbd30* s = (ActsBarView_00edbd30*)this;
    if ((char)on) {
        void* sub = s ? s->mHandler : 0;
        MsgServer_00edbd30* h = (MsgServer_00edbd30*)SP::MessageServer();
        s->mpServer = h;
        s->mpHandler = sub;
        s->mpIds = g_148a46c;
        s->mCount = 1;
        s->mPriority = 0;
        if (h && sub)
            h->AddHandler(sub, 0x7c41ae9);
    } else if (void* h = s->mpServer) {
        s->mpServer = 0;
        EA_Messaging_RemoveHandler(h, s->mpHandler, s->mpIds, (void*)s->mCount, (void*)s->mPriority);
    }
    s->mpWindow->SetFlag(1, on);
    s->mpLayout->SetVisibility(1);
}

// @ 0x00edbdd0
void cScenarioEditModeScriptActsBarUI::FUN_00edbdd0(int a)
{
    char* s = (char*)this;
    char* c = *(char**)(s + 0x4c);
    if (c)
        (*(FnI)(*(void**)(*(char**)c + 0x18)))(c, a);
    if (!((cSPUIAnimator*)(s + 0x2c))->Empty())
        ((cSPUIAnimator*)(s + 0x2c))->Update();
}

// @ 0x00edbe00
cScenarioEditModeScriptActsBarUI* cScenarioEditModeScriptActsBarUI::ctor()
{
    char* s = (char*)this;
    *(int*)(s + 4) = 0;
    *(void* volatile*)(s + 8) = g_13eb394;
    *(void**)(s + 0) = g_148a478;
    *(void**)(s + 8) = g_148a470;
    *(int*)(s + 0xc) = 0;
    *(int*)(s + 0x10) = 0;
    *(int*)(s + 0x14) = 0;
    _ReadWriteBarrier();
    *(int*)(s + 0x18) = 0;
    *(int*)(s + 0x1c) = 0;
    *(int*)(s + 0x20) = 0;
    *(int*)(s + 0x24) = 0;
    *(int*)(s + 0x28) = 0;
    ((cSPUIAnimator*)(s + 0x2c))->cSPUIAnimator::cSPUIAnimator();
    *(int*)(s + 0x4c) = 0;
    return (cScenarioEditModeScriptActsBarUI*)s;
}

// @ 0x00edbe60
void cScenarioEditModeScriptActsBarUI::FUN_00edbe60()
{
    char* s = (char*)this;
    *(void**)(s + 0) = g_148a478;
    *(void**)(s + 8) = g_148a470;
    _ReadWriteBarrier();
    char* c = *(char**)(s + 0x4c);
    if (c)
        (*(FnV)(*(void**)(*(char**)c + 0xc)))(c);
    ((cSPUIAnimator_s00e3_a990*)(s + 0x2c))->dtor();
    int h = *(int*)(s + 0x18);
    if (h) {
        *(int*)(s + 0x18) = 0;
        EA_Messaging_RemoveHandler((void*)h, *(void**)(s + 0x1c), *(void**)(s + 0x20),
                                   *(void**)(s + 0x24), *(void**)(s + 0x28));
    }
    char* p = *(char**)(s + 0x14);
    if (p)
        (*(FnV)(*(void**)(*(char**)p + 4)))(p);
    p = *(char**)(s + 0x10);
    if (p)
        (*(FnV)(*(void**)(*(char**)p + 4)))(p);
    p = *(char**)(s + 0xc);
    if (p)
        (*(FnV)(*(void**)(*(char**)p + 8)))(p);
    *(void**)(s + 0) = g_13ec458;
    _ReadWriteBarrier();
    *(void**)(s + 8) = g_13eb394;
}

struct il2c_vc0_s00edbef0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7();
    virtual int s8();
};
extern "C" unsigned char g_016c7aa4[];
struct C_006c0200_s00edbef0 { int FUN_006c0200(); };
// @ 0x00edbef0
bool __fastcall FUN_00edbef0(char* self, int, int id, int* p)
{
    int t1008, t1027;
    bool t1042;
    if ((int)id == 130292457) {
        int x4;
        *(int*)&(x4) = *(int*)((char*)p + 8);
        int t1002 = *(int*)((char*)p + 16);
        int t1005 = *(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 116);
        if (t1005 != 0) {
            int t1007 = *(int*)((char*)self + 68);
            if (t1007 != 0) {
                t1008 = t1007 + 4;
            } else {
                t1008 = 0;
            }
            if (t1002 == t1008) {
                int t1013 = (int)((cSphere*)t1005)->F3be60((int)((unsigned int)((int(__cdecl*)(...))&FUN_00efc520)()));
                if (t1013 != 0) {
                    f00edfda0((int)(t1013 + 120), (int*)(((int)((int)&x4))));
                    int t1021 = (int)GetSystemAT();
                    if (t1021 != 0) {
                        t1027 = (int)((il2c_vc0_s00edbef0*)t1021)->s8();
                    } else {
                        t1027 = 0;
                    }
                    RecordEvent2((unsigned int)(-412312753), (unsigned int)t1027);
                    int t1038 = ((int)((C_006c0200_s00edbef0*)(((int)(*(int*)((char*)(((int)((int)(*(int*)g_016c7aa4)))) + 20)))))->FUN_006c0200());
                    ((cSPRecording*)t1038)->F31D0();
                }
            }
        }
    }
    return false;
}

// ---- helpers moved from match/slices/s00edbfc0 ----------------------------------------------------
__forceinline int FUN_00c7ea30(unsigned int a, unsigned int b, unsigned int c) { return (int)FUN_00c7ea30((int*)a, (int*)b, (int*)c); }   // 0x00c7ea30
extern "C" RunInfo* do_copy_00edba80(RunInfo*, RunInfo*, RunInfo*) throw(...);
__forceinline void FUN_00edba80(unsigned int a, unsigned int b, unsigned int c) { do_copy_00edba80((RunInfo*)a, (RunInfo*)b, (RunInfo*)c); }
__forceinline void FUN_00f47380(unsigned int p) { operator delete[]((void*)p); }   // 0x00f47380
struct il2c_m1_00edbfc0 {
    __forceinline void f() {
        int t1050;
        t1050 = (int)(*(int*)((char*)this));
        if (t1050 != (int)0) {
            if (t1050 != (int)*(int*)((char*)this + 16)) {
                FUN_00f47380((unsigned int)(t1050));
            }
        }
    }
};

// @ 0x00edbfc0
extern "C" void __fastcall FUN_00edbfc0(char* self, int edx_unused, int a4, int a8)
{
    int pa8;
    int t1003;
    int t1004;
    int t1012;
    int t1013;
    int t1024;
    int t1025;
    int t1026;
    int t1027;
    int t1029;
    int t1032;
    int t1033;
    int t1036;
    int t1043;
    int t1044;
    int t1045;
    int t1046;
    int t1049;
    int t1054;
    int t1055;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 4));
    if (t1004 != (int)*(int*)((char*)(t1003) + 8)) {
        pa8 = a8;
        if ((unsigned int)(pa8) >= (unsigned int)((int)(a4))) {
            if ((unsigned int)(pa8) < (unsigned int)(t1004)) {
                pa8 = (int)(pa8 + (int)16);
            }
        }
        if (t1004 != (int)0) {
            char* il2c_s1 = (char*)(t1004) - 16;
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)(il2c_s1))));
            *(int*)((char*)(t1004) + 4) = (int)(((int)(*(int*)(il2c_s1 + 4))));
            *(int*)((char*)(t1004) + 8) = (int)(((int)(*(int*)(il2c_s1 + 8))));
            char* op1 = il2c_s1 + 12;
            *(int*)((char*)(t1004) + 12) = (int)(((int)(*(int*)(op1))));
        }
        t1012 = (int)(*(int*)((char*)(t1003) + 4));
        t1013 = (int)(t1012 + (int)(-16));
        FUN_00edba80((unsigned int)((int)(a4)), (unsigned int)(t1013), (unsigned int)(t1012));
        *(int*)((char*)((int)(a4))) = (int)(((int)(*(int*)((char*)(pa8)))));
        *(int*)((char*)((int)(a4)) + 4) = (int)(((int)(*(int*)((char*)(pa8) + 4))));
        *(int*)((char*)((int)(a4)) + 8) = (int)(((int)(*(int*)((char*)(pa8) + 8))));
        *(int*)((char*)((int)(a4)) + 12) = (int)(((int)(*(int*)((char*)(pa8) + 12))));
        *(int*)((char*)(t1003) + 4) += (int)16;
        return;
    }
    t1024 = (int)(t1004 - (int)*(int*)((char*)(t1003)));
    t1025 = (int)(t1024 >> (int)4);
    if ((unsigned int)(t1025) > (unsigned int)0) {
        t1026 = (int)(t1025 + t1025);
    } else {
        t1026 = (int)((int)1);
    }
    if (t1026 != (int)0) {
        t1027 = (int)(t1026);
        t1029 = (int)operator new[]((unsigned int)((unsigned int)(((int)(t1027) * 16))), (char const *)((unsigned int)((int)g_13f09b4)), (int)((unsigned int)((int)0)), (unsigned int)((unsigned int)((int)0)), (char const *)((unsigned int)((int)kEastlAllocFile)), (int)((unsigned int)((int)209)));
        t1032 = (int)(t1029);
    } else {
        t1032 = (int)((int)0);
    }
    t1033 = (int)(*(int*)((char*)(t1003)));
    t1036 = (int)FUN_00c7ea30((unsigned int)(t1033), (unsigned int)((int)(a4)), (unsigned int)(t1032));
    if (t1036 != (int)0) {
        *(int*)((char*)(t1036)) = (int)(((int)(*(int*)((char*)(a8)))));
        *(int*)((char*)(t1036) + 4) = (int)(((int)(*(int*)((char*)(a8) + 4))));
        *(int*)((char*)(t1036) + 8) = (int)(((int)(*(int*)((char*)(a8) + 8))));
        t1043 = (int)(*(int*)((char*)(a8) + 12));
        *(int*)((char*)(t1036) + 12) = (int)(t1043);
    }
    t1045 = (int)(t1036 + (int)16);
    t1044 = (int)(*(int*)((char*)(t1003) + 4));
    t1046 = (int)FUN_00c7ea30((unsigned int)((int)(a4)), (unsigned int)(t1044), (unsigned int)(t1045));
    t1049 = (int)(t1046);
    ((il2c_m1_00edbfc0*)(t1003))->f();
    t1054 = (int)(t1026 * (int)16);
    t1055 = (int)(t1054 + t1032);
    *(int*)((char*)(t1003) + 4) = (int)(t1049);
    *(int*)((char*)(t1003) + 8) = (int)(t1055);
    *(int*)((char*)(t1003)) = (int)(t1032);
    return;
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edc0e0) --------------------------------------
struct Rect_s00edc0e0 {
    float l, t, r, b;
    Rect_s00edc0e0() {}
    Rect_s00edc0e0(const Rect_s00edc0e0& o) : l(o.l), t(o.t), r(o.r), b(o.b) {}
};
static inline float RectW_s00edc0e0(const Rect_s00edc0e0* a) { return a->r - a->l; }
static inline float RectH_s00edc0e0(const Rect_s00edc0e0* a) { return a->b - a->t; }
struct ISub_s00edc0e0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetState(int which, bool on);   // +0x28
};
struct WinXBase_s00edc0e0 { virtual void b00(); char pad04[0x20c - 4]; };
struct WinX_s00edc0e0 : WinXBase_s00edc0e0, ISub_s00edc0e0 {};   // ISub at +0x20c
struct ITextStyle_s00edc0e0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void SetText(const wchar_t* text, int flags);   // +0x60
    virtual void s25();
    virtual void SetLimit(int n);                           // +0x68
};
struct IWindow_s00edc0e0 {
    virtual void w00(); virtual void w01(); virtual void w02();
    virtual void* QueryInterface(uint32_t id);              // +0x0c
    virtual void w04(); virtual void w05(); virtual void w06(); virtual void w07();
    virtual void w08(); virtual void w09(); virtual void w10(); virtual void w11();
    virtual void w12(); virtual void w13();
    virtual const Rect_s00edc0e0* GetArea();                // +0x38
    virtual void w15(); virtual void w16(); virtual void w17(); virtual void w18();
    virtual void w19(); virtual void w20(); virtual void w21(); virtual void w22();
    virtual void w23(); virtual void w24(); virtual void w25(); virtual void w26();
    virtual void SetArea(const Rect_s00edc0e0* r);          // +0x6c
    virtual void w28(); virtual void w29(); virtual void w30();
    virtual void SetFlag(int which, bool on);               // +0x7c
    virtual void SetText(const wchar_t* text);              // +0x80
    virtual void w33(); virtual void w34(); virtual void w35(); virtual void w36();
    virtual void w37(); virtual void w38(); virtual void w39(); virtual void w40();
    virtual void w41(); virtual void w42(); virtual void w43(); virtual void w44();
    virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48();
    virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52();
    virtual void w53(); virtual void w54(); virtual void w55(); virtual void w56();
    virtual void w57(); virtual void w58();
    virtual void AddChild(IWindow_s00edc0e0* child);        // +0xec
    virtual IWindow_s00edc0e0* FindChild(uint32_t id, int deep); // +0xf0
    virtual void w61(); virtual void w62();
    virtual bool IsFocusedChild(int which);                 // +0xfc
};
struct Image_s00edc0e0 { char pad[0x1c]; int mWidth; int mHeight; };
struct TextObj_s00edc0e0 { const wchar_t* GetText(); };      // 0x00f26360
struct TabInfo_s00edc0e0 {
    TextObj_s00edc0e0 mName;                 // +0x00
    char pad04[0x3c - 1];
    TextObj_s00edc0e0 mDesc;                 // +0x3c
    char pad3d[0x78 - 0x3d];
    int mIcon;                               // +0x78
    bool mFlag;                              // +0x7c
};
struct TabManager_s00edc0e0 {
    int GetCount() { return ((s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }   // 0x00f3be30
    TabInfo_s00edc0e0* GetTab(int i) { return (TabInfo_s00edc0e0*)((cSphere*)this)->F3be60(i); }   // 0x00f3be60
};
struct TabBarHost_s00edc0e0 { char pad[0x74]; TabManager_s00edc0e0* mpMgr; };
struct StripWidget_s00edc0e0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual void SetActive(bool on);         // +0x1c
    void Select(int icon) { ((s00f38330::SpaceObj*)this)->f38bc0(icon); }   // 0x00f38bc0
};
struct CStr_s00edc0e0 : SP::cString {
    CStr_s00edc0e0() {}                      // 0x006b5060
    CStr_s00edc0e0(uint32_t table, uint32_t id, int flags) : SP::cString(table, id, (const wchar_t*)flags) {} // 0x006b5770
    void Load(uint32_t table, uint32_t id, int flags) { SP::cString::Load(table, id, (const wchar_t*)flags); } // 0x006b54b0
    const wchar_t* GetText() { return c_str(); }   // 0x006b55c0
};
extern "C" void EA_Free_s00edc0e0(void*);
struct Entry_s00edc0e0 {
    IWindow_s00edc0e0* win; bool vis; float pos; float end;
    Entry_s00edc0e0() {}
    explicit Entry_s00edc0e0(IWindow_s00edc0e0* window) : win(window), vis(true), pos(0.0f), end(-1.0f) {}
};
struct EntryVec_s00edc0e0 {
    Entry_s00edc0e0* mpBegin;
    Entry_s00edc0e0* mpEnd;
    Entry_s00edc0e0* mpCap;
    uint32_t mName;
    Entry_s00edc0e0* mpBuf;
    uint32_t mFlag;
    Entry_s00edc0e0 mBuf[10];
    EntryVec_s00edc0e0() { mpBuf = mBuf; mpEnd = mBuf; mpBegin = mBuf; mpCap = mBuf + 10; }
    ~EntryVec_s00edc0e0() { if (mpBegin && mpBegin != mpBuf) EA_Free_s00edc0e0(mpBegin); }
    void DoInsertValue(Entry_s00edc0e0* position, const Entry_s00edc0e0& value)
    {
        ((void (__thiscall*)(void*, Entry_s00edc0e0*, const Entry_s00edc0e0&))::FUN_00edbfc0)(this, position, value);   // 0x00edbfc0
    }
    void push_back(const Entry_s00edc0e0& v)
    {
        if (mpEnd < mpCap)
            ::new((void*)mpEnd++) Entry_s00edc0e0(v);
        else
            DoInsertValue(mpEnd, v);
    }
};
__forceinline void SwapValues_s00edc0e0(uint32_t& a, uint32_t& b)
{
    const uint32_t previous = a;
    a = b;
    b = previous;
}
__forceinline IWindow_s00edc0e0* FindTabWindow_s00edc0e0(cSPUILayout* layout, uint32_t id) { return (IWindow_s00edc0e0*)layout->FindWindowByID(id, 1); }
struct TabBar_s00edc0e0 {
    char pad00[0xc];
    cSPUILayout* mLayout;            // +0x0c
    char pad10[0x4c - 0x10];
    StripWidget_s00edc0e0* mStrip;           // +0x4c
    void Update(int selected);
};

// @ 0x00edc0e0
void TabBar_s00edc0e0::Update(int selected)
{
    IWindow_s00edc0e0* container = FindTabWindow_s00edc0e0(mLayout, 0x743b980);
    uint32_t ids[11] = { 0x7bd2d40, 0x743b8e1, 0x743b8e2, 0x743b8e3, 0x743b8e4, 0x743b8e5,
                         0x743b8e6, 0x743b8e7, 0x743b8e8, 0x7bd2dd0, 0x7bd2db8 };
    for (int j = 8; j > selected + 1; --j) {
        SwapValues_s00edc0e0(ids[j], ids[j + 1]);
    }

    EntryVec_s00edc0e0 vec;
    for (unsigned i = 0; i < 11; ++i) {
        const Entry_s00edc0e0& entry = Entry_s00edc0e0(FindTabWindow_s00edc0e0(mLayout, ids[i]));
        if (vec.mpEnd < vec.mpCap) {
            Entry_s00edc0e0* __restrict slot = vec.mpEnd++;
            ::new((void*)slot) Entry_s00edc0e0(entry);
        } else {
            vec.DoInsertValue(vec.mpEnd, entry);
        }
    }

    float cw = RectW_s00edc0e0(container->GetArea());
    float ch = RectH_s00edc0e0(container->GetArea());
    Entry_s00edc0e0* cur = vec.mpBegin;
    cur->pos = 0.0f;
    cur->end = RectW_s00edc0e0(cur->win->GetArea()) + cur->pos;
    float x = cur->end;

    IWindow_s00edc0e0* sel = FindTabWindow_s00edc0e0(mLayout, 0x7bd2dc0);
    sel->SetFlag(1, false);
    (sel ? static_cast<WinX_s00edc0e0*>((ISub_s00edc0e0*)sel->QueryInterface(0x8ed27e7a)) : 0)->SetState(4, false);

    for (int i = 0; i < 8; ++i) {
        ++cur;
        cur->pos = x;
        bool vis;
        if ((unsigned)i <= 8)
            vis = i < (*(TabBarHost_s00edc0e0**)&gpGlobalUI)->mpMgr->GetCount();
        else
            vis = false;
        cur->vis = vis;
        if (!vis)
            continue;
        x += 32.0f;
        cur->end = x;
        IWindow_s00edc0e0* w = cur->win;
        if (i == selected) {
            Image_s00edc0e0* img = (Image_s00edc0e0 *)(GetWindowDrawableImage((UIWindowInterface *)(w->FindChild(0x7428d90, 0)), 0));
            sel->SetFlag(1, true);
            (sel ? static_cast<WinX_s00edc0e0*>((ISub_s00edc0e0*)sel->QueryInterface(0x8ed27e7a)) : 0)->SetState(4, true);
            if (cur->win->IsFocusedChild(0))
                SP::WindowManager()->SetFocus(0, (EA::UTFWin::IWindow *)sel);
            cur->win->SetFlag(1, false);
            cur->win = sel;
            IWindow_s00edc0e0* picture = sel->FindChild(0x7428d90, 0);
            SetWindowDrawableImage((UIWindowInterface *)picture, img, 0);
            Rect_s00edc0e0 r = *picture->GetArea();
            int height = img->mHeight;
            int width = img->mWidth;
            float dh = ((float)height - (r.b - r.t)) * 0.5f;
            r.t = r.t - dh;
            r.r = (((float)width - (r.r - r.l)) * 0.5f) * 2.0f + r.r;
            r.b = r.b + dh;
            picture->SetArea(&r);
            TabInfo_s00edc0e0* info = (*(TabBarHost_s00edc0e0**)&gpGlobalUI)->mpMgr->GetTab(i);
            {
                CStr_s00edc0e0 label(0xefdb68ec, 0x760b0f8, 0);
                cur->win->FindChild(0x7959d08, 1)->SetText(label.c_str());
                IWindow_s00edc0e0* nameWin = cur->win->FindChild(0x743b978, 1);
                const wchar_t* nameText = info->mName.GetText();
                if (nameWin) {
                    ITextStyle_s00edc0e0* ts = (ITextStyle_s00edc0e0*)nameWin->QueryInterface(0xcf428691);
                    if (ts) {
                        ts->SetLimit(0x20);
                        ts->SetText(nameText, 0);
                    }
                }
                IWindow_s00edc0e0* descWin = cur->win->FindChild(0x710a140, 1);
                const wchar_t* descText = info->mDesc.GetText();
                if (descWin) {
                    ITextStyle_s00edc0e0* ts = (ITextStyle_s00edc0e0*)descWin->QueryInterface(0xcf428691);
                    if (ts) {
                        ts->SetLimit(0xc0);
                        ts->SetText(descText, 0);
                    }
                }
                cur->win->FindChild(0x743bc38, 1)->SetFlag(1, ((s00f3b0c0::CardLayout*)(*(TabBarHost_s00edc0e0**)&gpGlobalUI)->mpMgr)->FUN_00f3be30() > 1);
                bool hasIcon = info->mIcon != -1;
                IWindow_s00edc0e0* w1 = (IWindow_s00edc0e0 *)(mLayout->FindWindowByID(0x7462210, 1));
                if (w1) {
                    ISub_s00edc0e0* q = (ISub_s00edc0e0*)w1->QueryInterface(0x8ed27e7a);
                    if (q)
                        q->SetState(4, hasIcon);
                }
                IWindow_s00edc0e0* w2 = (IWindow_s00edc0e0 *)(mLayout->FindWindowByID(0x7467fa8, 1));
                if (w2)
                    w2->SetFlag(1, hasIcon);
                IWindow_s00edc0e0* w3 = (IWindow_s00edc0e0 *)(mLayout->FindWindowByID(0x7c3fbfe, 1));
                if (w3)
                    w3->SetFlag(1, hasIcon);
                if (hasIcon) {
                    if (StripWidget_s00edc0e0* strip = mStrip) {
                        strip->SetActive(true);
                        mStrip->Select(info->mIcon);
                    }
                    IWindow_s00edc0e0* w4 = (IWindow_s00edc0e0 *)(mLayout->FindWindowByID(0x7e1fe70, 1));
                    bool flag = info->mFlag;
                    if (w4) {
                        ISub_s00edc0e0* q = (ISub_s00edc0e0*)w4->QueryInterface(0x8ed27e7a);
                        if (q)
                            q->SetState(4, flag);
                    }
                    CStr_s00edc0e0 tip;
                    if (info->mFlag)
                        tip.Load(0xc0152a6d, 0x615ffa8, 0);
                    else
                        tip.Load(0xc0152a6d, 0x615ffa7, 0);
                    SetTooltipText((UIWindowInterface*)w4, tip.c_str(), (void*)-1, 1);
                }
                ++cur;
                cur->vis = (*(TabBarHost_s00edc0e0**)&gpGlobalUI)->mpMgr->GetCount() < 8;
                if (cur->win)
                    cur->win->SetFlag(2, true);
                CStr_s00edc0e0 tip2(0xf3108302, 0x74663b1, 0);
                SetTooltipText((UIWindowInterface*)cur->win, tip2.c_str(), (void*)-1, 1);
                if (cur->vis) {
                    cur->pos = x;
                    x += 32.0f;
                    cur->end = x;
                }
            }
            } else {
            (w ? static_cast<WinX_s00edc0e0*>((ISub_s00edc0e0*)w->QueryInterface(0x8ed27e7a)) : 0)->SetState(4, false);
        }
    }

    ++cur;
    cur->pos = x;
    cur->end = RectW_s00edc0e0(cur->win->GetArea()) + cur->pos;
    x = cur->end;

    float shown = 0.0f;
    for (unsigned k = 0; k < (unsigned)(vec.mpEnd - vec.mpBegin); ++k) {
        Entry_s00edc0e0* e = &vec.mpBegin[k];
        e->win->SetFlag(1, e->vis);
        if (e->vis) {
            shown = shown + 1.0f;
            container->AddChild(e->win);
        }
    }

    float spare = (cw - x) + (shown - 1.0f) * 4.0f;
    float run = 4.0f;
    uint32_t selId = selected + 0x743b8e1;
    for (unsigned k = 0; k < (unsigned)(vec.mpEnd - vec.mpBegin); ++k) {
        Entry_s00edc0e0* e = &vec.mpBegin[k];
        if (e->vis) {
            float width = e->end - e->pos;
            e->pos = run - 4.0f;
            if (ids[k] == selId)
                width += spare;
            e->end = e->pos + width;
            run = e->end;
        }
    }

    for (unsigned k = 0; k < (unsigned)(vec.mpEnd - vec.mpBegin); ++k) {
        Entry_s00edc0e0* e = &vec.mpBegin[k];
        if (e->vis) {
            Rect_s00edc0e0 r;
            r.l = e->pos;
            r.t = 0.0f;
            r.r = e->end;
            r.b = ch;
            e->win->SetArea(&r);
        }
    }
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edcb40) --------------------------------------
__forceinline void AdvancedLaunch(void* req) { FUN_0064a990((cSPUIAssetBrowserLaunch*)req); }
struct TwoRef {
    int   mId;          // +0x00
    int   mMode;        // +0x04
    int   m08;          // +0x08
    int   m0c;          // +0x0c
    char  b10;          // +0x10
    char  b11, b12, b13;            // +0x11..+0x13
    char  b14;          // +0x14
    char  b15, b16, b17;            // +0x15..+0x17
    int   m18;          // +0x18
    int   m1c;          // +0x1c
    int   m20;          // +0x20
    char  b24;          // +0x24
    char  b25, b26, b27, b28, b29, b2a, b2b;   // +0x25..+0x2b
    int   m2c;          // +0x2c
    int   m30;          // +0x30
    int   m34;          // +0x34
    int   m38;          // +0x38
    int   m3c, m40, m44;            // +0x3c..+0x47
    void ctor();                            // 0x00644b10
    void dtor();                            // 0x00644b60
};
// ---- moved from match/slices/s00edbfc0 --------------------------------------------------------
// @ 0x00edc9e0
extern "C" EA::UTFWin::IWindow* FUN_00edc9e0(EA::UTFWin::IWindow* w, uint32_t id)
{
    while (w != 0 && w->GetId() != id)
        w = w->GetParent();
    return w;
}

class IWindow_s00ee_4390;
IWindow_s00ee_4390* __cdecl FindSlotWindow(IWindow_s00ee_4390* w);   // 0x00edca20

// @ 0x00edca60
int __cdecl GetSlotIndex(IWindow_s00ee_4390* w)
{
    EA::UTFWin::IWindow* slot = (EA::UTFWin::IWindow*)FindSlotWindow(w);
    if (slot != 0)
        return slot->GetId() - 0x715cde0;
    return 0;
}

// @ 0x00edca90
int __cdecl IsSlotID(uint32_t id)
{
    if (id != 0x715cdc0 && id != 0x7394420 && id != 0x75e1200)
        return 0;
    return 1;
}

extern const uint32_t kChoiceIcons[12];    // 0x0148a544

// @ 0x00edcac0
void FillIconResource(EA::ResourceMan::Key* out, int icon)
{
    out->mInstance = kChoiceIcons[icon];
    out->mType = 0x2f7d0004;
    out->mGroup = 0x8a7be0c0;
}

struct cScenarioEditModeBehaviorUI {
    char pad00[0x30];
    unsigned int mNameSound;    // +0x30
    void OnNameBlur();
};
// @ 0x00edcb10
void cScenarioEditModeBehaviorUI::OnNameBlur()
{
    if (mNameSound != 0) {
        SetGlobalProperty(0x8dff6314, 0.0f);
        PostSoundMessage(mNameSound, 0);
        mNameSound = 0;
    }
}

struct ObjCB40_s00edcb40 {
    char  pad[0x14];
    char  sub14;        // +0x14
    char  pad15[0x34 - 0x15];
    int   p34;          // +0x34
    int   p38;          // +0x38
    int   p3c;          // +0x3c
    void OnButtonDefault();
};
// @ 0x00edcb40
void ObjCB40_s00edcb40::OnButtonDefault()
{
    TwoRef req;
    req.ctor();
    req.b14 = 0;
    req.m30 = (int)0xad0e52;
    req.mMode = SP::GetCurrentGameMode();
    req.m18 = p34;
    req.mId = (int)0x3480259b;
    req.m0c = 0;
    req.m1c = p38;
    req.m20 = p3c;
    req.b24 = 0;
    req.b10 = 0;
    req.m38 = (int)&sub14;
    AdvancedLaunch(&req);
    req.dtor();
}

// more helpers moved from match/slices/s00edbfc0
extern const unsigned int kIconWinIDs[3];    // 0x0148a694
typedef int   (__thiscall *FI_1_s00edbfc0)(void*);
typedef void* (__thiscall *FV_i_s00edbfc0)(void*, int);
typedef void  (__thiscall *FV_ii_s00edbfc0)(void*, int, int);
struct WinList_e09c80_s00edbfc0 {
    void* FUN_00e09c80() { return (void*)((S_00e09c80*)this)->Count(); }   // 0x00e09c80
    void* FUN_00e09c90(unsigned i) { return (void*)((VecMgr_s00e0_9c90*)this)->At(i); }   // 0x00e09c90
};

// @ 0x00edcbc0
bool __stdcall FUN_00edcbc0(int a, int* p)
{
    (void)a;
    char bit0 = (*((unsigned*)((char*)p + 0x14)) >> 0) & 1;
    char bit1 = (*((unsigned*)((char*)p + 0x14)) >> 1) & 1;
    char bit2 = (*((unsigned*)((char*)p + 0x14)) >> 2) & 1;
    bool any = !(bit0 == 0 && bit1 == 0 && bit2 == 0);
    unsigned u = *(unsigned*)((char*)p + 0x10);
    switch (*(int*)((char*)p + 8)) {
    case 5:
        if ((u < 0x30 || u > 0x39) && !any)
            return 1;
        break;
    case 1:
        if (u == 0x56 && bit1 != 0 && bit0 == 0 && bit2 == 0)
            return 1;
        break;
    }
    return 0;
}

struct ObjCC90_s00edbfc0 {
    char pad00[0x104];
    unsigned int m104;    // +0x104
    void FUN_00edcc80();
    void f(int);
};
// @ 0x00edcc80
void ObjCC90_s00edbfc0::FUN_00edcc80()
{
    m104 = 0x867a9ee9;
}

// @ 0x00edcc90
void ObjCC90_s00edbfc0::f(int param)
{
    WinList_e09c80_s00edbfc0* base = (WinList_e09c80_s00edbfc0*)((char*)this + 0x4c);
    unsigned n = (unsigned)base->FUN_00e09c80();
    for (unsigned i = 0; i < n; ++i) {
        char* w = (char*)base->FUN_00e09c90(i);
        char* wnd = (char*)((cSPUILayout*)w)->FindWindowByID(0x7b52f20, 1);
        ((FV_ii_s00edbfc0)(*(void***)wnd)[0x7c / 4])(wnd, 2, param);
    }
}

struct Node_s00edcce0 {
    virtual void f00(); virtual void f04(); virtual void f08(); virtual void f0c();
    virtual Node_s00edcce0* GetParent();        // +0x10
    virtual void f14(); virtual void f18();
    virtual int GetID();                        // +0x1c
};
// @ 0x00edcce0
int FUN_00edcce0(int* p)
{
    for (Node_s00edcce0* n = (Node_s00edcce0*)p; n != 0; n = n->GetParent()) {
        int id = n->GetID();
        for (unsigned j = 0; j < 0xc; j += 4) {
            if (id == *(int*)((char*)kIconWinIDs + j))
                return id;
        }
    }
    return 0;
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edcd30) --------------------------------------
extern "C" unsigned g_148a7bc[3];                         // 0x0148a7bc
struct MessageServer_s00edcd30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void RegisterHandler(void* self, unsigned msg);  // +0x24
    virtual void v10();
    virtual void Send(void* self, unsigned msg, int flags);  // +0x2c
};
extern "C" void __fastcall FUN_00ed8780(char* self, int edx_unused, int a4);
struct Sub48_s00edcd30 { void reg(int on) { ((void (__thiscall*)(void*, int))FUN_00ed8780)(this, on); } };   // 0x00ed8780
struct ObjCD30_s00edcd30 {
    char  pad[0x48];
    Sub48_s00edcd30 sub48;        // +0x48
    char  pad4c[0x70 - 0x4c];
    MessageServer_s00edcd30* p70; // +0x70
    ObjCD30_s00edcd30*       p74; // +0x74
    unsigned*      p78; // +0x78
    int            n7c; // +0x7c
    int            p80; // +0x80
    void setHandler(int on);
};
// @ 0x00edcd30
void ObjCD30_s00edcd30::setHandler(int on)
{
    struct Reg {
        MessageServer_s00edcd30* server;
        ObjCD30_s00edcd30* owner;
        unsigned* ids;
        int count;
        int extra;
    };
    sub48.reg(on);
    if ((char)on != 0) {
        MessageServer_s00edcd30* server = (MessageServer_s00edcd30*)SP::MessageServer();
        Reg* r = (Reg*)&p70;
        r->server = server;
        r->owner = this;
        r->ids = g_148a7bc;
        r->count = 3;
        r->extra = 0;
        if (server != 0 && this != 0) {
            for (unsigned i = 0; i < 3; ++i)
                server->RegisterHandler(this, g_148a7bc[i]);
        }
        return;
    }
    if (p70 != 0) {
        MessageServer_s00edcd30* old = p70;
        p70 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((int)old), (EA::Messaging::IHandler *)((int)p74), (const unsigned int *)((int)p78), n7c, p80);
    }
    FUN_00ed8690();
}

// @ 0x00edce00
bool FUN_00edce00(EA::UTFWin::IWindow* window)
{
    if (FUN_00edc9e0(window, 0x2791ba0) == 0)
        return false;
    return true;
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edce20) --------------------------------------
typedef void* (__thiscall *FGetAllocator_s00edce20)(void*);
extern "C" void* __cdecl FUN_00e7f54d0(void*);            // 0x007f54d0
struct ObjCE20_s00edce20 {
    char pad[0x14];
    char* p14;      // +0x14
    char  pad18[8]; // +0x18
    int   p20;      // +0x20
    void f(int);
};
// @ 0x00edce20
void ObjCE20_s00edce20::f(int arg)
{
    if (p14 != 0) {
        int saved = p20;
        if (saved != (int)((C_007f54d0*)p14)->Get())
            ((FV_i_s00edbfc0)(*(void***)p14)[0x1c / 4])(p14, saved);
        ((FV_i_s00edbfc0)(*(void***)(p14 + 0x24))[0x18 / 4])(p14 + 0x24, arg);
        FUN_00ece300(p14);
    }
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edce70) --------------------------------------
struct MsgCE70_s00edce70 {
    char pad[0x18];
    char data;          // +0x18
    char pad19[0x44 - 0x19];
    char flag44;        // +0x44
};
struct ObjCE70Vt_s00edce70 {
    virtual void v0();
    virtual void v1(void* arg);   // +0x04
};
struct ObjCE70_s00edce70 { bool handler(int msgId, MsgCE70_s00edce70* msg); };
inline unsigned HandlerAddress_s00edce70(ObjCE70_s00edce70* object)
{
    char* owner = (char*)object - 4;
    if (owner) return (unsigned)object;
    return 0;
}
// @ 0x00edce70
bool ObjCE70_s00edce70::handler(int msgId, MsgCE70_s00edce70* msg)
{
    if (msgId == 0x30c11c7) {
        if (msg->flag44 == 0) {
            ObjCE70Vt_s00edce70* owner = (ObjCE70Vt_s00edce70*)((char*)this - 4);
            owner->v1(&msg->data);
        }
        unsigned handler = HandlerAddress_s00edce70(this);
        MessageServer_s00edcd30* server = (MessageServer_s00edcd30*)SP::MessageServer();
        server->Send((void*)handler, 0x30c11c7, -0x270f);
    }
    return false;
}

// @ 0x00edcec0
int IndexOfCounted(int* p, int* arr, unsigned* count)
{    int result = -1;
    for (unsigned i = 0; i < *count; ++i) {
        if (*p == arr[i]) {
            result = (int)i;
            break;
        }
    }
    return result;}

// @ 0x00edcf10  deleting destructor of an object whose IHandler base is at +4
extern "C" char g_13eb394[];   // ??_7IHandler@@6B@
void operator delete[](void*);  // 0x00f47380
struct ObjCF10_s00edcf10 {
    char pad[4];
    void* mpHandlerVtable;      // +0x4
    void* f(char flags);
};
void* ObjCF10_s00edcf10::f(char flags)
{
    mpHandlerVtable = (void*)g_13eb394;
    if (flags & 1)
        operator delete[](this);
    return this;
}

// @ 0x00edcf30
bool IsButtonChecked(int* p)
{
    if (p == 0)
        return false;
    char* q = (char*)((FV_i_s00edbfc0)(*(void***)p)[0xc / 4])(p, 0x8ed27e7a);
    if (q != 0)
        return ((unsigned)((FI_1_s00edbfc0)(*(void***)q)[0x20 / 4])(q) >> 2) & 1;
    return false;
}

// @ 0x00edcf60
__declspec(noinline) void FUN_00edcf60(int* p, float f)
{
    if (p == 0)
        return;
    char* q = (char*)((FV_i_s00edbfc0)(*(void***)p)[0xc / 4])(p, 0xf00a8a0);
    if (q == 0)
        return;
    int a = ((FI_1_s00edbfc0)(*(void***)q)[0x28 / 4])(q);
    int b = ((FI_1_s00edbfc0)(*(void***)q)[0x30 / 4])(q);
    int r = a + (int)((float)(b - a) * f);
    ((FV_ii_s00edbfc0)(*(void***)q)[0x1c / 4])(q, r, 0);
}

// ---- helpers moved from match/slices/s00edcfc0 ---------------------------------------------------
extern "C" int DAT_0148a574[];                  // 0x0148a574
extern "C" int DAT_0148a5a4[];                  // 0x0148a5a4
extern "C" int DAT_0148a5d4[];                  // 0x0148a5d4
extern "C" int DAT_0148a604[];                  // 0x0148a604
extern "C" int DAT_0148a634[];                  // 0x0148a634
extern "C" int DAT_0148a664[];                  // 0x0148a664
struct cString_s00edcfc0 : SP::cString {};
#define MGRCF()  (*(cSphere**)((char*)g_16c7aa4 + 0x74))
#define SRVCF()  (*(void**)((char*)g_16c7aa4 + 0x7c))

struct RatioObj_s00edcfc0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual int GetStart(); virtual void s9(); virtual int GetA();
    virtual void s11(); virtual int GetB();
};
struct Root_s00edcfc0 {
    virtual void r0(); virtual void r1(); virtual void r2();
    virtual RatioObj_s00edcfc0* Find(int);
};

// @ 0x00edcfc0
float __cdecl f00edcfc0(int* param_1)
{
    if (param_1 != 0) {
        RatioObj_s00edcfc0* p = ((Root_s00edcfc0*)param_1)->Find(0xf00a8a0);
        if (p != 0) {
            int a = p->GetA();
            int b = p->GetB();
            int c = p->GetStart();
            return (float)(c - a) / (float)(b - a);
        }
    }
    return 0.0f;
}

// One act of a scenario class (0x4e0 bytes); only the locked flag is read here.
struct ScenarioAct_s00edd020 {
    char pad00[2];
    bool locked;                     // +0x02
    char pad03[0x4e0 - 3];
};
struct ScenarioActs_s00edd020 {
    ScenarioAct_s00edd020* mpBegin;  // +0x00
    ScenarioAct_s00edd020& operator[](int i) { return mpBegin[i]; }
};
struct ScenarioClass_s00edd020 {
    char pad00[0x70];
    ScenarioActs_s00edd020 acts;     // +0x70
};
// @ 0x00edd020
void __cdecl f00edd020(int* pKind, int id, cString_s00edcfc0* pText)
{
    const int kind = *pKind;
    int cls = 0;
    if (id != -2)
        cls = MGRCF()->F3e8a0(id);
    int key = id != -2 ? ResourceKeyToIcon((int *)(cls)) : (int)0xe34e8a60;
    switch (key) {
    case (int)0xb10e526f:
    case (int)0xd37c1045:
    case 0x5b3d1d0d:
        pText->Load(0x21851ebe, DAT_0148a5a4[kind], 0);
        break;
    case (int)0xe34e8a60:
        pText->Load(0x21851ebe, DAT_0148a574[kind], 0);
        if (kind == 2 && id != -2) {
            cSphere* m = MGRCF();
            int act = FUN_00efc520();
            ScenarioAct_s00edd020* p = &((ScenarioClass_s00edd020*)m->F3e8a0(id))->acts[act];
            if (p != 0 && p->locked)
                pText->Load(0x21851ebe, 0x7b5154c, 0);
        }
        break;
    case (int)0xcf56099a:
    case 0x6031c03a:
        pText->Load(0x21851ebe, DAT_0148a5d4[kind], 0);
        break;
    }
}

// @ 0x00edd130
void __cdecl f00edd130(int* param_1, cString_s00edcfc0* param_2)
{
    void* srv = SRVCF();
    int iVar2 = param_1[1];
    if (srv != 0)
        *(int**)((char*)srv + 0x10) = param_1;
    int iVar1 = MGRCF()->F3e8a0(iVar2);
    int h = (int)0xe34e8a60;
    if (iVar2 != -2 && iVar1 != 0)
        h = ResourceKeyToIcon((int *)(iVar1));
    switch (h) {
    case (int)0xb10e526f:
    case (int)0xd37c1045:
    case 0x5b3d1d0d:
        param_2->Load(0x21851ebe, DAT_0148a634[*param_1], 0);
        break;
    case (int)0xe34e8a60:
        param_2->Load(0x21851ebe, DAT_0148a604[*param_1], 0);
        if (*param_1 == 2 && iVar1 != 0) {
            int r = FUN_00efc520() * 0x4e0 + *(int*)(iVar1 + 0x70);
            if (r != 0 && *(char*)(r + 2) != 0)
                param_2->Load(0x21851ebe, DAT_0148a634[*param_1], 0);
        }
        break;
    case (int)0xcf56099a:
    case 0x6031c03a:
        param_2->Load(0x21851ebe, DAT_0148a664[*param_1], 0);
        break;
    }
}

// ---- helpers moved from match/slices/s00edcfc0 (0x00edd240) --------------------------------------
struct V3_s00edcfc0 : Vec3i {};

// @ 0x00edd240
V3_s00edcfc0* __cdecl f00edd240(V3_s00edcfc0* out, int id)
{
    V3_s00edcfc0* __restrict pOut = out;
    pOut->x = 0;
    pOut->y = 0;
    pOut->z = 0;
    if (id == -2) {
        V3_s00edcfc0* __restrict p = (V3_s00edcfc0*)MGRCF()->F3bcb0();
        *pOut = *p;
        pOut->y = 0x2f7d0004;
    } else {
        Obj* v = (Obj*)MGRCF()->F3e8a0(id);
        if (v != 0) {
            bool flag;
            static_cast<Vec3i&>(*pOut) = v->fn25190(&flag);
        }
    }
    return pOut;
}

extern "C" int FUN_00efc8f0();  // 0x00efc8f0
extern "C" int FUN_00efe5b0();  // 0x00efe5b0

// @ 0x00edd2d0
bool __cdecl f00edd2d0(int* param_1)
{
    bool result = false;
    int* p = (int*)FUN_00efc8f0();
    if (p != 0) {
        cSphere* m = MGRCF();
        int u = FUN_00efe5b0();
        if (m->F3dc70(u) != 0) {
            *param_1 = *p;
            result = true;
        }
    }
    return result;
}

// ---- helpers moved from match/slices/s00edcfc0 (0x00edd310) --------------------------------------
struct Checker_s00edcfc0 { char pad[4]; bool fn254d0() { return ((Obj*)this)->fn254d0(); } bool fn25330() { return ((Obj*)this)->fn25330(); } bool fn25490() { return ((Obj*)this)->fn25490(); } };

// @ 0x00edd310
void __cdecl f00edd310(int* param_1, int param_2, int param_3)
{
    *param_1 = param_2;
    param_1[3] = 1;
    Checker_s00edcfc0* v = (Checker_s00edcfc0*)MGRCF()->F3e8a0(param_3);
    if (param_2 == 9 && v != 0) {
        if (!v->fn254d0()) {
            param_1[2] = param_3;
            param_1[1] = -1;
            return;
        }
    }
    param_1[1] = param_3;
    param_1[2] = -1;
}

// Identical arms steer register allocation in cl 15.00 and merge away (docs/codegen.md 20.8).
static inline void SetSelectionStatus_s00edd370(int* record, int status)
{
    if ((unsigned)record & 0x100) record[0x61] = status;
    else if ((unsigned)record & 0x200) record[0x61] = status;
    else if ((unsigned)record & 0x400) record[0x61] = status;
    else record[0x61] = status;
}

// @ 0x00edd370
bool __cdecl f00edd370(int* param_1, int param_2, int param_3)
{
    bool ok = false;
    int* p1 = param_1;
    cSphere* m = MGRCF();
    if (m->F40500(p1, FUN_00efc520(), 0)) {
        if (m->F3e6d0(param_2, p1, FUN_00efc520(), 0)) {
            ok = true;
            if (m->F3c750(p1, -1)) {
                SetSelectionStatus_s00edd370(p1, 0x17);
                return false;
            }
            if (m->F420d0(FUN_00efc520(), p1, param_3, 0, 0)) {
                SetSelectionStatus_s00edd370(p1, 0x18);
                return false;
            }
            if (*p1 == 5) {
                int a = m->F3bf60();
                int b = m->F3bf70();
                if (a - b < 1) {
                    SetSelectionStatus_s00edd370(p1, 0x16);
                    return false;
                }
            }
        }
    }
    return ok;
}

// ---- helpers moved from match/slices/s00edcfc0 (0x00edd440) --------------------------------------
static inline cSPVector3 operator+(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline cSPVector3 operator*(const cSPVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
struct Bounds_s00edcfc0 {
    cSPVector3 lower, upper;
    cSPVector3 GetCenter() const { return (lower + upper) * 0.5f; }
};
struct BoxObject_s00edcfc0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68();
    virtual Bounds_s00edcfc0 GetBounds();                                        // +0x6c
};
struct ViewerApp_s00edcfc0 {                                            // SP::App(): the viewer getter sits at +0x58
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54();
    virtual SP::cViewer* GetViewer();                                   // +0x58
};

// @ 0x00edd440
void C_s00edcfc0::f00edd440(float* outA, float* outB)
{
    BoxObject_s00edcfc0* box = (BoxObject_s00edcfc0*)p0c;
    if (box == 0)
        return;
    const cSPVector3 center = box->GetBounds().GetCenter();
    const cSPVector3 screen = ((ViewerApp_s00edcfc0*)SP::App())->GetViewer()->ProjectPoint(center);
    WindowAreaVec4 area;
    SPUIHelpers_GetMainWindowArea(&area);
    *outA = SseClamp((screen.x + 1.0f) * 0.5f, 0.0f, 1.0f) * area.z;
    *outB = SseClamp((1.0f - screen.y) * 0.5f, 0.0f, 1.0f) * area.w;
}


// ---- items of slice s00edcfc0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int   DAT_0148a518[];        // table of element indices
extern int   DAT_0148a544[];        // table of element ids

#define VTP(p)          (*(void***)(p))
#define VC0(p,off)      (((int (__thiscall*)(void*))       VTP(p)[(off)/4])((void*)(p)))
#define VC1(p,off,a)    (((int (__thiscall*)(void*,int))   VTP(p)[(off)/4])((void*)(p),(int)(a)))
#define VC2(p,off,a,b)  (((int (__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP2(p,off,a,b) (((void*(__thiscall*)(void*,int,int))VTP(p)[(off)/4])((void*)(p),(int)(a),(int)(b)))
#define VCP1(p,off,a)   (((void*(__thiscall*)(void*,int)) VTP(p)[(off)/4])((void*)(p),(int)(a)))

// script parameter handed to the property/selection UI (0x00eddc50)
struct ScriptParam {
    int  v[3];                       // +0x00  copied into C::vec34
    char pad0c[0x06];                // +0x0c
    unsigned short kind;             // +0x12  descriptor kind (0x0a = selection)
    int* GetUInt();                  // 0x0041ea00 (EA::Variant::GetUint32)
};
struct SubD4 { void F72b0() { FUN_00ef72b0((char*)this); } };

extern "C" void __fastcall FUN_00edda20(char* self, int edx_unused);
extern "C" void __fastcall FUN_00eddc50(char* self, int edx_unused, int a4);
// editor object: only the fields touched here
struct C {
    char pad00[0x18];
    void* p18;                       // +0x18   ref-counted object (dtor via +4)
    char pad1c[0x04];                // +0x1c   (handled as separate dwords below)
    int  p20;                        // +0x20   ref-counted
    int  p24;                        // +0x24
    int  p28;                        // +0x28
    int  v2c;                        // +0x2c   selected verb/index
    int  p30;                        // +0x30   audio handle
    int  vec34[3];                   // +0x34   Vector3
    void f00edda20() { ((void (__thiscall*)(void*))FUN_00edda20)(this); }
    void f00eddbe0();
    void f00eddc50(ScriptParam* param_1) { ((void (__thiscall*)(void*, int))FUN_00eddc50)(this, (int)param_1); }
    void f00edde90();
};

// ============================================================ 0x00edd580
// cGrid (this in ecx)
struct GridSub {
    void* Init();                                              // 0x00e0a390
};
struct Grid3 { int a, b, c; Grid3() : a(0), b(0), c(0) {} };
struct Grid4 { int a, b, c, d; Grid4() : a(0), b(0), c(0), d(0) {} };
struct __declspec(novtable) Grid00 { int mRef; Grid00() : mRef(0) {} virtual void f00(); };
struct Grid08 { virtual void f08() = 0; };
struct __declspec(novtable) Grid0c { virtual void f0c(); };
struct Grid10 { virtual void f10() = 0; };
struct Grid14 { virtual void f14() = 0; };
struct GridView : Grid00, Grid08, Grid0c, Grid10, Grid14
{
        Grid3 v18, v24, v30, v3c; int m48;
    GridView();
    virtual void f00() = 0; virtual void f08() = 0; virtual void f0c() = 0; virtual void f10() = 0; virtual void f14() = 0;
};

// @ 0x00edd580
GridView::GridView()
{
    m48 = 0;
    ((GridSub*)((char*)this + 0x4c))->Init();
    *(int*)((char*)this + 0xbc) = 0;
    *(int*)((char*)this + 0xc0) = 0;
    *(char*)((char*)this + 0xc4) = 0;
    *(char*)((char*)this + 0xc5) = 0;
    *(char*)((char*)this + 0xc6) = 0;
    *(int*)((char*)this + 0xc8) = -1;
    *(int*)((char*)this + 0xd0) = 0;
    *(int*)((char*)this + 0xd4) = 0;
    *(int*)((char*)this + 0xd8) = 0;
    *(int*)((char*)this + 0xf0) = 0;
    *(int*)((char*)this + 0xf4) = 0;
    *(int*)((char*)this + 0xf8) = 0;
    *(int*)((char*)this + 0xfc) = 0;
    *(int*)((char*)this + 0x100) = 0;
    *(int*)((char*)this + 0x104) = 0x867a9ee9;
    *(int*)((char*)this + 0x108) = 0;
    void* ms = SP::MessageServer();
    if (ms != 0) {
        void* ms2 = SP::MessageServer();
        VC2(ms2, 0x24, (int)(Grid10*)this, 0x65ff54a);
    }
}

struct C_00e0a400_s00edd6b0 { void FUN_00e0a400(); };
// 0x00edd6b0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

struct il2c_vc0_s00edd6b0 {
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
    virtual void s11(int, int, int);
};
struct il2c_vc1_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc2_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc3_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc4_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc5_s00edd6b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc6_s00edd6b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc7_s00edd6b0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
};
struct il2c_vc8_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc9_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc10_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc11_s00edd6b0 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc12_s00edd6b0 {
    virtual void s0();
    virtual void s1();
    virtual int s2();
};

extern "C" unsigned char g_0148a7d8[];
extern "C" unsigned char g_0148a7dc[];
extern "C" unsigned char g_0148a7e4[];
extern "C" unsigned char g_0148a7f0[];
extern "C" unsigned char g_0148a80c[];
struct C_0067dcc0_s00edd6b0 { int FUN_0067dcc0() { return (int)SP::MessageServer(); } };
__forceinline int FUN_0067dcc0() { return (int)SP::MessageServer(); }

// @ 0x00edd6b0
// @ 0x00edd6b0
extern "C" int __fastcall FUN_00edd6b0(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1007;
    int t1010;
    int t1012;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1021;
    int t1025;
    int t1031;
    int t1037;
    int t1043;
    int t1049;
    int t1053;
    int t1059;
    int t1065;
    int t1071;
    int t1077;
    int t1083;
    int t1089;
    int t1095;
    int t1096;
    t1002 = (int)((int)(self));
    t1004 = (int)(t1002 + (int)16);
    *(int*)((char*)(t1002)) = (int)((int)g_0148a80c);
    *(int*)((char*)(t1002) + 8) = (int)((int)g_0148a7f0);
    *(int*)((char*)(t1002) + 12) = (int)((int)g_0148a7e4);
    *(int*)((char*)(t1004)) = (int)((int)g_0148a7dc);
    *(int*)((char*)(t1002) + 20) = (int)((int)g_0148a7d8);
    t1007 = (int)((C_0067dcc0_s00edd6b0*)((int)(self)))->FUN_0067dcc0();
    if (t1007 != (int)0) {
        t1010 = (int)FUN_0067dcc0();
        t1012 = (int)(t1010);
        ((il2c_vc0_s00edd6b0*)(t1012))->s11((int)(t1004), (int)((int)106952010), (int)((int)(-9999)));
    }
    t1017 = (int)(*(int*)((char*)(t1002) + 240));
    if (t1017 != (int)0) {
        t1018 = (int)(*(int*)((char*)(t1002) + 256));
        t1019 = (int)(*(int*)((char*)(t1002) + 252));
        t1020 = (int)(*(int*)((char*)(t1002) + 248));
        t1021 = (int)(*(int*)((char*)(t1002) + 244));
        *(int*)((char*)(t1002) + 240) = (int)((int)0);
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)((unsigned int)(t1017)), (EA::Messaging::IHandler *)((unsigned int)(t1021)), (const unsigned int *)((unsigned int)(t1020)), (unsigned int)(t1019), (unsigned int)(t1018));
    }
    t1025 = (int)(*(int*)((char*)(t1002) + 216));
    if (t1025 != (int)0) {
        ((il2c_vc1_s00edd6b0*)(t1025))->s1();
    }
    t1031 = (int)(*(int*)((char*)(t1002) + 212));
    if (t1031 != (int)0) {
        ((il2c_vc2_s00edd6b0*)(t1031))->s1();
    }
    t1037 = (int)(*(int*)((char*)(t1002) + 192));
    if (t1037 != (int)0) {
        ((il2c_vc3_s00edd6b0*)(t1037))->s1();
    }
    t1043 = (int)(*(int*)((char*)(t1002) + 188));
    if (t1043 != (int)0) {
        ((il2c_vc4_s00edd6b0*)(t1043))->s1();
    }
    t1049 = (int)(t1002 + (int)76);
    ((C_00e0a400_s00edd6b0*)(t1049))->FUN_00e0a400();
    t1053 = (int)(*(int*)((char*)(t1002) + 72));
    if (t1053 != (int)0) {
        ((il2c_vc5_s00edd6b0*)(t1053))->s2();
    }
    t1059 = (int)(*(int*)((char*)(t1002) + 68));
    if (t1059 != (int)0) {
        ((il2c_vc6_s00edd6b0*)(t1059))->s2();
    }
    t1065 = (int)(*(int*)((char*)(t1002) + 64));
    if (t1065 != (int)0) {
        ((il2c_vc7_s00edd6b0*)(t1065))->s2();
    }
    t1071 = (int)(*(int*)((char*)(t1002) + 40));
    if (t1071 != (int)0) {
        ((il2c_vc8_s00edd6b0*)(t1071))->s1();
    }
    t1077 = (int)(*(int*)((char*)(t1002) + 36));
    if (t1077 != (int)0) {
        ((il2c_vc9_s00edd6b0*)(t1077))->s1();
    }
    t1083 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1083 != (int)0) {
        ((il2c_vc10_s00edd6b0*)(t1083))->s1();
    }
    t1089 = (int)(*(int*)((char*)(t1002) + 28));
    if (t1089 != (int)0) {
        ((il2c_vc11_s00edd6b0*)(t1089))->s1();
    }
    t1095 = (int)(*(int*)((char*)(t1002) + 24));
    if (t1095 != (int)0) {
        t1096 = (int)(t1095 + (int)4);
        t1095 = (int)((il2c_vc12_s00edd6b0*)(t1096))->s2();
    }
    *(int*)((char*)(t1004)) = (int)((int)g_13eb394);
    *(int*)((char*)(t1002) + 8) = (int)((int)vtbl_cEditorResource);
    *(int*)((char*)(t1002)) = (int)((int)g_13ec458);
    return (int)(t1095);
}

// ============================================================ 0x00edd8f0
struct LocText { char pad[4]; int fn26360(); };
struct Icon_00edd8f0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void SetImage(int image, int index);       // +0x60
    virtual void v64();
    virtual void SetColor(int color);                  // +0x68
};
struct Object_00edd8f0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void* Cast(unsigned int typeID);           // +0x0c
};
struct ScenarioData_00edd8f0 {
    char pad00[0x7c];
    LocText mTrayA;                             // +0x7c
    char pad80[0xb8 - 0x80];
    LocText mTrayB;                             // +0xb8
    char padBC[0xf4 - 0xbc];
    LocText mTrayC;                             // +0xf4
};
inline ScenarioData_00edd8f0* ScenarioData_get_00edd8f0() { return (ScenarioData_00edd8f0*)MGRCF()->f10; }
inline void SetIcon_00edd8f0(EA::UTFWin::IWindow* z, int val)
{
    if (z != 0) {
        Icon_00edd8f0* r = (Icon_00edd8f0*)((Object_00edd8f0*)z)->Cast(0xcf428691);
        if (r != 0) {
            r->SetColor(0xc0);
            r->SetImage(val, 0);
        }
    }
}
// @ 0x00edd8f0
void __stdcall f00edd8f0(EA::UTFWin::IWindow* p)
{
    if (p != 0)
        p->SetFlag(1, true);
    int id = p->GetId();
    int val;
    EA::UTFWin::IWindow* z;
    // The manager is fetched inside each arm (retail re-loads 0x16c7aa4 -> +0x74 at 0xedd924,
    // 0xedd982 and 0xedd9b1); hoisting it above the compare also confuses the relocation
    // alignment, which then maps the global reference to the wrong original slot.
    switch (id) {
    case 0x71725b0:
        SetIcon_00edd8f0(p->GetChild(0x7172970, true), ScenarioData_get_00edd8f0()->mTrayA.fn26360());
        break;
    case 0x7172600: {
        int v0 = ScenarioData_get_00edd8f0()->mTrayB.fn26360();
        EA::UTFWin::IWindow* q = p->GetChild(0x7172950, true);
        if (q != 0) {
            Icon_00edd8f0* r = (Icon_00edd8f0*)((Object_00edd8f0*)q)->Cast(0xcf428691);
            if (r != 0) {
                r->SetColor(0xc0);
                r->SetImage(v0, 0);
            }
        }
        SetIcon_00edd8f0(p->GetChild(0x7172960, true), ScenarioData_get_00edd8f0()->mTrayC.fn26360());
        break;
    }
    default:
        return;
    }

}

// 0x00edda20: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0_s00edda20 {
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
struct il2c_vc1_s00edda20 {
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
struct il2c_vc2_s00edda20 {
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
struct il2c_vc3_s00edda20 {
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
struct il2c_vc4_s00edda20 {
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
struct il2c_vc5_s00edda20 {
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
    virtual int s31(int, int);
};

__forceinline int FUN_00572020(unsigned int a, unsigned int b) { PostSoundMessage(a, b); return 0; }

// @ 0x00edda20
extern "C" void __fastcall FUN_00edda20(char* self, int edx_unused)
{
    int v_l4;
    int t1002;
    int t1006;
    int t1007;
    int t1010;
    unsigned char t1012;
    int t1014;
    int t1017;
    int t1020;
    int t1024;
    unsigned char t1026;
    int t1028;
    int t1031;
    int t1034;
    int t1038;
    unsigned char t1040;
    int t1044;
    int t1047;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 48) != (int)0) {
        SetGlobalProperty((unsigned int)((int)(-1912642796)), (float)((float)0));
        t1006 = (int)(*(int*)((char*)(t1002) + 48));
        t1007 = (int)FUN_00572020((unsigned int)(t1006), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 48) = (int)((int)0);
    }
    t1010 = (int)(*(int*)((char*)(t1002) + 32));
    if (t1010 != (int)0) {
        t1012 = (unsigned char)((int)(*(int*)((char*)(t1002) + 44)) != (int)((int)0));
        *(unsigned char*)&(v_l4) = (unsigned char)(t1012);
        t1014 = (int)((il2c_vc0_s00edda20*)(t1010))->s60((int)((int)71811136), (int)((int)1));
        if (t1014 != (int)0) {
            t1017 = (int)(v_l4);
            t1020 = (int)(t1014);
            ((il2c_vc1_s00edda20*)(t1020))->s31((int)((int)1), (int)(t1017));
        }
        t1024 = (int)(*(int*)((char*)(t1002) + 32));
        t1026 = (unsigned char)((int)(*(int*)((char*)(t1002) + 44)) == (int)((int)0));
        *(unsigned char*)&(v_l4) = (unsigned char)(t1026);
        t1028 = (int)((il2c_vc2_s00edda20*)(t1024))->s60((int)((int)97157815), (int)((int)1));
        if (t1028 != (int)0) {
            t1031 = (int)(v_l4);
            t1034 = (int)(t1028);
            ((il2c_vc3_s00edda20*)(t1034))->s31((int)((int)1), (int)(t1031));
        }
        t1038 = (int)(*(int*)((char*)(t1002) + 32));
        t1040 = (unsigned char)((int)(*(int*)((char*)(t1002) + 44)) != (int)((int)0));
        *(unsigned char*)&(v_l4) = (unsigned char)(t1040);
        t1007 = (int)((il2c_vc4_s00edda20*)(t1038))->s60((int)((int)130858312), (int)((int)1));
        if (t1007 != (int)0) {
            t1044 = (int)(v_l4);
            t1047 = (int)(t1007);
            t1007 = (int)((il2c_vc5_s00edda20*)(t1047))->s31((int)((int)1), (int)(t1044));
        }
    }
    return;
}

// 0x00eddb00: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0_s00eddb00 {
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
struct il2c_vc1_s00eddb00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual int s7();
};
struct il2c_vc2_s00eddb00 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4(int);
};

__forceinline void FUN_00657240(unsigned int a, unsigned int b, unsigned int c) { LogEvent_3475331(a, b, (float*)c); }
__forceinline int FUN_006572b0(unsigned int a) { LogEvent_3475365(a); return 0; }

// @ 0x00eddb00
extern "C" void __fastcall FUN_00eddb00(char* self, int edx_unused)
{
    int t1002;
    int t1006;
    int t1010;
    int t1012;
    int t1015;
    int t1019;
    int t1021;
    int t1025;
    int t1027;
    float t1030;
    int t1031;
    int v_l12[3];
    float t1032;
    int t1033;
    float t1034;
    int t1035;
    int t1039;
    int t1043;
    int t1047;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 44) != (int)0) {
        if ((int)*(int*)((char*)(t1002) + 48) == (int)0) {
            SetGlobalProperty((unsigned int)((int)(-1912642796)), (float)((float)1));
            t1006 = (int)EA::Audio::GetSystemAT();
            if (t1006 != (int)0) {
                t1010 = (int)(t1006);
                t1012 = (int)((il2c_vc0_s00eddb00*)(t1010))->s8();
            } else {
                t1012 = (int)((int)0);
            }
            *(int*)((char*)(t1002) + 48) = (int)(t1012);
            t1015 = (int)SP::AudioSystem();
            t1019 = (int)(t1015);
            t1021 = (int)((il2c_vc1_s00eddb00*)(t1019))->s7();
            t1025 = (int)(t1021);
            t1027 = (int)((il2c_vc2_s00eddb00*)(t1025))->s4((int)((int)0));
            t1030 = (float)(*(float*)((char*)(t1027)));
            t1031 = (int)(*(int*)((char*)(t1002) + 48));
            (*(float*)&v_l12[0]) = (float)(t1030);
            t1032 = (float)(*(float*)((char*)(t1027) + 4));
            t1033 = (int)((int)&v_l12);
            (*(float*)&v_l12[1]) = (float)(t1032);
            t1034 = (float)(*(float*)((char*)(t1027) + 8));
            t1035 = (int)(*(int*)((char*)(t1002) + 44));
            (*(float*)&v_l12[2]) = (float)(t1034);
            FUN_00657240((unsigned int)(t1035), (unsigned int)(t1031), (unsigned int)(t1033));
            t1039 = (int)(*(int*)((char*)(t1002) + 48));
            RecordEvent4((unsigned int)(t1039), (unsigned int)((int)315794644), (float)((float)0), (unsigned int)((int)0));
            t1043 = (int)(*(int*)((char*)(t1002) + 48));
            RecordEvent4((unsigned int)(t1043), (unsigned int)((int)(-1173143150)), (float)((float)0), (unsigned int)((int)0));
            t1047 = (int)(*(int*)((char*)(t1002) + 48));
            FUN_006572b0((unsigned int)(t1047));
        }
    }
    return;
}

// ============================================================ 0x00eddbe0
// @ 0x00eddbe0
void C::f00eddbe0()
{
    if (p30 != 0) {
        SetGlobalProperty(0x8dff6314, 0.0f);
        FUN_00572020(p30, 0);
        p30 = 0;
    }
    v2c = 0;
    cSphere* m = MGRCF();
    if (m != 0) {
        int r = m->F3be60(FUN_00efc520());
        if (r != 0)
            *(int*)(r + 0x80) = 0;
    }
    f00edda20();
}

// 0x00eddc50: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
struct il2c_vc0_s00eddc50 {
    virtual void s0();
    virtual void s1();
};
struct il2c_vc1_s00eddc50 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int, int, int, int, int, int);
};
struct il2c_vc2_s00eddc50 {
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
    virtual int s60(unsigned int id, int recurse);
};
struct il2c_vc3_s00eddc50 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9(int, int);
};
struct il2c_vc4_s00eddc50 {
    virtual void s0();
    virtual int s1();
};


extern "C" int __cdecl GetPropertyAsText(...);
struct C_006b5060_s00eddc50 : SP::cString { void FUN_006b5060() { this->SP::cString::cString(); } };
struct C_00edda20_s00eddc50 { void FUN_00edda20() { ((void (__thiscall*)(void*))::FUN_00edda20)(this); } };

struct C_00f3be60_s00eddc50 { int FUN_00f3be60(unsigned int i) { return ((cSphere*)this)->F3be60(i); } };

// @ 0x00eddc50
extern "C" void __fastcall FUN_00eddc50(char* self, int edx_unused, int a4)
{
    int t1002;
    int t1011;
    int v_l24;
    int t1016;
    int t1019;
    int t1020;
    int t1028;
    int t1029;
    int t1034;
    int t1038;
    int t1039;
    int t1040;
    int t1043;
    int t1044;
    int t1057;
    int t1061;
    int t1064;
    int t1065;
    int t1070;
    int t1071;
    int t1074;
    int t1075;
    int t1079;
    int t1083;
    int t1086;
    t1002 = (int)((int)(self));
    if ((int)*(int*)((char*)(t1002) + 48) != (int)0) {
        SetGlobalProperty((unsigned int)((int)(-1912642796)), (float)((float)0));
        FUN_00572020((unsigned int)(((int)(*(int*)((char*)(t1002) + 48)))), (unsigned int)((int)0));
        *(int*)((char*)(t1002) + 48) = (int)((int)0);
    }
    t1011 = (int)((int)(a4));
    *(int*)((char*)(t1002) + 52) = (int)(((int)(*(int*)((char*)(t1011)))));
    *(int*)((char*)(t1002) + 56) = (int)(((int)(*(int*)((char*)(t1011) + 4))));
    *(int*)((char*)(t1002) + 60) = (int)(((int)(*(int*)((char*)(t1011) + 8))));
    v_l24 = (int)((int)0);
    t1016 = (int)EA::ResourceMan::GetManager();
    t1020 = (int)(t1016);
    if ((int)(v_l24) != (int)0) {
        t1019 = (int)(v_l24);
        v_l24 = (int)((int)0);
        ((il2c_vc0_s00eddc50*)(t1019))->s1();
    }
    t1028 = (int)((int)&v_l24);
    t1029 = (int)(t1020);
    ((il2c_vc1_s00eddc50*)(t1029))->s3((int)(t1011), (int)(t1028), (int)((int)0), (int)((int)0), (int)((int)0), (int)((int)0));
    if (v_l24 != (int)0) {
        int v_l20[5];
        t1034 = (int)((int)&v_l20);
        ((C_006b5060_s00eddc50*)(t1034))->FUN_006b5060();
        t1039 = (int)((int)&v_l20);
        t1038 = (int)(v_l24);
        t1040 = (int)GetPropertyAsText((unsigned int)(t1038), (unsigned int)((int)119446481), (unsigned int)(t1039));
        if ((unsigned char)(t1040) != (unsigned char)0) {
            t1043 = (int)(*(int*)((char*)(t1002) + 32));
            t1044 = (int)((int)&v_l20);
            SetTooltipText((UIWindowInterface*)((il2c_vc2_s00eddc50*)(t1043))->s60(130858312, 1), ((SP::cString*)(t1044))->c_str(), (void*)-1, 1);
        }
        if ((int)(v_l24) != (int)0) {
            int x4;
            t1057 = (int)(v_l24);
            t1061 = (int)((il2c_vc3_s00eddc50*)(t1057))->s9((int)((int)(-1232632295)), (int)(((int)((int)&x4))));
            if ((unsigned char)(t1061) != (unsigned char)0) {
                t1064 = (int)((int)(x4));
                if ((unsigned short)*(unsigned short*)((char*)(t1064) + 18) == (unsigned short)10) {
                    t1065 = (int)((EA::Variant*)(t1064))->GetUint32();
                    *(int*)((char*)(t1002) + 44) = (int)(((int)(*(int*)((char*)(t1065)))));
                }
            }
        }
        t1070 = (int)(*(int*)((char*)(((int)((int)(*(int*)((unsigned char*)&gpGlobalUI))))) + 116));
        if (t1070 != (int)0) {
            t1071 = (int)FUN_00efc520();
            t1074 = (int)(t1070);
            t1075 = (int)((C_00f3be60_s00eddc50*)(t1074))->FUN_00f3be60((unsigned int)(t1071));
            if (t1075 != (int)0) {
                *(int*)((char*)(t1075) + 128) = (int)(((int)(*(int*)((char*)(t1002) + 44))));
            }
        }
        t1079 = (int)(t1002);
        ((C_00edda20_s00eddc50*)(t1079))->FUN_00edda20();
        t1083 = (int)((int)&v_l20);
        ((SP::cString*)(t1083))->~cString();
        if ((int)(v_l24) != (int)0) {
            t1086 = (int)(v_l24);
            ((il2c_vc4_s00eddc50*)(t1086))->s1();
        }
    }
    return;
}

// ============================================================ 0x00edddc0
struct Sub14 {
    char pad[0x100];
    char b1;
    void f00edddc0(int* param_2);
};
// @ 0x00edddc0
void Sub14::f00edddc0(int* param_2)
{
    char* edi = (char*)this;
    ((C*)(edi - 0x14))->f00eddc50((ScriptParam*)param_2);
    if (*(int*)(edi + 0xc) != 0) {
        void* w = VCP2(*(void**)(edi + 0xc), 0xf0, 0x75f60b0, 1);
        if (w != 0) {
            VC2(w, 0x7c, 1, 1);
            void* wm = SP::WindowManager();
            VC2(wm, 0x4c, 0, (int)w);
        }
        *(char*)(edi + 0xb1) = 1;
    }
    ((SubD4*)*(void**)(g_16c7aa4 + 0xd4))->F72b0();
}

// 0x00edde30: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
class cSPUIPieMenu { public: void SetItemEnabled(unsigned int id, bool enabled); };   // 0x008181e0
struct C_008181e0_s00edde30 { void FUN_008181e0(unsigned int, unsigned char); };

// @ 0x00edde30
extern "C" void __fastcall FUN_00edde30(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    unsigned char t1008;
    int t1010;
    t1003 = (int)((int)(self));
    *(int*)((char*)(t1003) + 264) = (int)((int)(a4));
    if ((unsigned char)*(unsigned char*)((char*)(t1003) + 198) != (unsigned char)0) {
        t1005 = (int)((int)0);
        do {
            t1006 = (int)(*(int*)((char*)(t1005) + (int)DAT_0148a518));
            t1007 = (int)(*(int*)((char*)((t1006)*4) + (int)DAT_0148a544));
            t1008 = (unsigned char)((int)(t1006) == (int)(*(int*)((char*)(t1003) + 264)));
            t1010 = (int)(*(int*)((char*)(t1003) + 188));
            ((C_008181e0_s00edde30*)(t1010))->FUN_008181e0((unsigned int)(t1007), (unsigned char)(t1008));
            t1005 = (int)(t1005 + (int)4);
        } while ((unsigned int)(t1005) < (unsigned int)44);
    }
    return;
}

// ============================================================ 0x00edde90
// @ 0x00edde90
void C::f00edde90()
{
    char* t = (char*)this;
    *(int*)(t + 0x108) = 0;
    if (*(char*)(t + 0xc6) != 0) {
        unsigned i = 0;
        do {
            int idx = *(int*)((char*)DAT_0148a518 + i);
            ((cSPUIPieMenu*)*(void**)(t + 0xbc))->SetItemEnabled(DAT_0148a544[idx], true);
            i += 4;
        } while (i < 0x2c);
    }
}

// ============================================================ 0x00eddf30
// @ 0x00eddf30
bool __cdecl f00eddf30(int param_1, int param_2, int param_3, int param_4)
{
    bool result = false;
    if (param_2 != param_3) {
        if (param_3 == -2) {
            result = (param_4 != 0x742bdb0);
        } else {
            cSphere* m = MGRCF();
            Checker_s00edcfc0* o = (Checker_s00edcfc0*)m->F3e8a0(param_3);
            if (o != 0) {
                switch (param_4) {
                case 0x742bdb0: result = o->fn254d0(); break;
                case 0x742bdc0: result = o->fn25330(); break;
                case 0x742bdd0: result = o->fn25490(); break;
                }
            }
        }
    }
    return result;
}

// ---- items of slice s00edcfc0 end

// ---- items of slice s00eddf90 begin (TODO(rewrite): local stubs, replace by canonical classes)
__forceinline void FUN_00f45a80(void* mgr) { ((cSphere*)mgr)->f45a80(); }              // 0xf45a80
__forceinline void FUN_00f45970(void* mgr) { ((cSphere*)mgr)->f45970(); }              // 0xf45970
namespace s00f3c060 { void KillThing(); }
__forceinline void FUN_00f3c0b0(void* mgr) { ((void (__fastcall*)(void*))s00f3c060::KillThing)(mgr); }              // 0xf3c0b0

namespace EA { namespace Locale {
int __cdecl SetNumberString(__int64 value, wchar_t* text, int size);    // 0x881ae0
} }

namespace SPUIHelpers {
bool __cdecl SetWindowImage(EA::UTFWin::IWindow* window, const EA::ResourceMan::Key* key, int index);  // 0x807bb0
}


extern const int kBehaviorSlotIDs[6];              // 0x148a738 per-slot behaviour id (slot 5 = 0)

// The shared editing manager that publishes the begin/end-edit notifications.
static inline void* EditMgr() { return *(void**)(g_16c7aa4 + 0x74); }

// A creature owner and its vector of 0x4e0-byte fragments; Frag names the float field being edited.
template <typename Frag>
struct FragVec
{
    Frag* mpBegin;
    Frag* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
    Frag& operator[](int i) { return mpBegin[i]; }
};
template <typename Frag>
struct FragOwner
{
    char          pad00[0x20];
    char          mbGroup;        // +0x20  the edit applies to every fragment
    char          pad21[0x4f];
    FragVec<Frag> mParts;         // +0x70
};

template <typename Frag>
__forceinline bool AnyFragDiffers(FragOwner<Frag>* owner, float v)
{
    for (int i = 0; i < owner->mParts.size(); ++i) {
        if (owner->mParts[i].f != v)
            return true;
    }
    return false;
}

__forceinline void FinishFieldEdit(bool changed)
{
    if (changed)
        FUN_00f45a80(EditMgr());
    else
        FUN_00f3c0b0(EditMgr());
}

// Writes the new value into every fragment unless all of them already hold it.
template <typename Frag>
__forceinline bool SetFragField(FragOwner<Frag>* owner, Frag* source, float v)
{
    const float value = source->f;
    bool changed;
    if (owner->mbGroup) {
        changed = AnyFragDiffers(owner, v) ? true : v != value;
        if (changed) {
            for (int i = 0; i < owner->mParts.size(); ++i)
                owner->mParts[i].f = value;
        }
    } else
        changed = v != value;
    FinishFieldEdit(changed);
    return changed;
}

// The 0x48c fragment with the two flag bytes its setter also copies.
struct FlagFrag48c
{
    char  pad00;
    char  mFlag1;         // +0x01
    char  mFlag2;         // +0x02
    char  pad03[0x489];
    float f;              // +0x48c
    char  pad490[0x50];
};

// ================================================================ 0x00eddf90
// @ 0x00eddf90
void __cdecl FUN_00eddf90(EA::UTFWin::IWindow* w, float value, float min, float max)
{
    if (!w)
        return;
    w->SetFlag(1, true);
    wchar_t text[0x20];
    EA::Locale::SetNumberString((__int64)value, text, 0x20);
    EA::UTFWin::IWindow* caption = w->GetChild(0x7918378, true);
    if (caption)
        caption->SetText(text);
    FUN_00edcf60((int*)w->GetChild(0x742cd10, true), (value - min) / (max - min));
}

// ================================================================ 0x00ede040
// @ 0x00ede040
void __cdecl FUN_00ede040(EA::UTFWin::IWindow* root, bool visible, int imageID)
{
    bool hasImage = imageID != -1;
    if (!root)
        return;
    EA::UTFWin::IWindow* w = root->GetChild(0x742d068, false);
    if (w)
        w->SetFlag(1, visible);
    if (!visible)
        return;
    EA::UTFWin::IWindow* icon = root->GetChild(0x742c8d0, true);
    if (icon)
        icon->SetFlag(1, !hasImage);
    EA::UTFWin::IWindow* frame = root->GetChild(0x742c8f8, true);
    if (frame)
        frame->SetFlag(1, hasImage);
    if (!hasImage)
        return;
    unsigned int keyStorage[3];                    // the key is filled in by MakeImageKey; no constructor runs
    EA::ResourceMan::Key* key = (EA::ResourceMan::Key*)keyStorage;
    SetWindowImage_00807bb0((UIWindowInterface*)frame, (const EA::ResourceMan::Key *)(f00edd240((V3_s00edcfc0 *)key, imageID)), -1);
}

// ================================================================ 0x00ede110
struct BehaviorEntry {                             // 0x4e0, one behaviour of the edited creature
    char   pad0[0x4ac];
    int    mBehaviorID;                            // +0x4ac
    char   pad1[0x4c8 - 0x4b0];
    bool   mSelected;                              // +0x4c8
    char   pad2[0x4e0 - 0x4c9];
};

struct BehaviorList {
    char   pad0[0x20];
    bool   mIsList;                                // +0x20 (entries stored inline from +0x70)
    char   pad1[0x70 - 0x21];
    BehaviorEntry* mpBegin;                        // +0x70
    BehaviorEntry* mpEnd;                          // +0x74
};

// @ 0x00ede110
bool __cdecl FUN_00ede110(BehaviorList* list, BehaviorEntry* entry, int index)
{
    bool changed = false;
    if (index >= 0 && (unsigned int)index < 6) {
        int id = kBehaviorSlotIDs[index];
        if (list->mIsList) {
            int i = 0;
            if (i < list->mpEnd - list->mpBegin) {
                _ReadWriteBarrier();               // the entry count is read again on every pass
                bool* selected = &list->mpBegin->mSelected;
                do {
                    BehaviorEntry* e = (BehaviorEntry*)(selected - offsetof(BehaviorEntry, mSelected));
                    if (e->mBehaviorID != id || (*selected == true && id != 0)) {
                        changed = true;
                        FUN_00f45970(EditMgr());
                        for (int j = 0; j < list->mpEnd - list->mpBegin; j++) {
                            list->mpBegin[j].mSelected = (index == 5);
                            list->mpBegin[j].mBehaviorID = id;
                        }
                        FUN_00f45a80(EditMgr());
                        break;
                    }
                    _ReadWriteBarrier();
                    i++;
                    selected += sizeof(BehaviorEntry);
                } while (i < list->mpEnd - list->mpBegin);
            }
        } else {
            changed = entry->mBehaviorID != id || (entry->mSelected == true && id != 0);
            if (changed) {
                FUN_00f45970(EditMgr());
                entry->mSelected = (index == 5);
                entry->mBehaviorID = id;
                FUN_00f45a80(EditMgr());
            }
        }
        return changed;
    }
    return false;
}

// ================================================================ creature-field setters
// Six copies of the same setter (one float field at a fixed offset inside each 0x4e0-byte fragment);
// FUN_00ede2b0 (0x48c) additionally copies two flag bytes out of the incoming struct.
// They share SetFragField (top of the section); FlagFrag48c is the 0x48c fragment with its flag bytes named.
#define DEF_FRAG(NAME, OFF) \
    struct NAME { char pad0[OFF]; float f; char pad1[0x4e0 - OFF - 4]; };

DEF_FRAG(Frag484, 0x484)
DEF_FRAG(Frag4a0, 0x4a0)
DEF_FRAG(Frag49c, 0x49c)
DEF_FRAG(Frag498, 0x498)
DEF_FRAG(Frag490, 0x490)
DEF_FRAG(Frag494, 0x494)

// @ 0x00ede2b0
bool __cdecl FUN_00ede2b0(FragOwner<FlagFrag48c>* owner, FlagFrag48c* source, float v)
{
    const float value = source->f;
    bool changed;
    if (owner->mbGroup) {
        changed = AnyFragDiffers(owner, v) ? true : v != value;
        if (changed) {
            for (int i = 0; i < owner->mParts.size(); ++i) {
                owner->mParts[i].f = value;
                owner->mParts[i].mFlag2 = source->mFlag2;
                owner->mParts[i].mFlag1 = source->mFlag1;
            }
        }
    } else
        changed = v != value;
    FinishFieldEdit(changed);
    return changed;
}

// @ 0x00ede400
bool __cdecl FUN_00ede400(FragOwner<Frag484>* owner, Frag484* source, float v)
{
    return SetFragField(owner, source, v);
}

// @ 0x00ede530
bool __cdecl FUN_00ede530(FragOwner<Frag4a0>* owner, Frag4a0* source, float v)
{
    return SetFragField(owner, source, v);
}

// @ 0x00ede660
bool __cdecl FUN_00ede660(FragOwner<Frag49c>* owner, Frag49c* source, float v)
{
    return SetFragField(owner, source, v);
}

// @ 0x00ede790
bool __cdecl FUN_00ede790(FragOwner<Frag498>* owner, Frag498* source, float v)
{
    return SetFragField(owner, source, v);
}

// @ 0x00ede8c0
bool __cdecl FUN_00ede8c0(FragOwner<Frag490>* owner, Frag490* source, float v)
{
    return SetFragField(owner, source, v);
}

// @ 0x00ede9f0
bool __cdecl FUN_00ede9f0(FragOwner<Frag494>* owner, Frag494* source, float v)
{
    return SetFragField(owner, source, v);
}

// 0x00edeb20: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.
extern "C" unsigned char g_0148a838[];
extern "C" unsigned char g_0148a854[];
extern "C" unsigned char g_0148a864[];
struct RefSlots_s00ed85e0 { RefSlots_s00ed85e0* FUN_00ed85e0(); };   // _at_00ed85e0.cpp

// @ 0x00edeb20
extern "C" int __fastcall FUN_00edeb20(char* self, int edx_unused)
{
    int t1002;
    int t1004;
    int t1005;
    int t1010;
    t1002 = (int)((int)(self));
    int* vp1 = (int*)((char*)(t1002) + 4);
    *vp1 = (int)((int)g_13ec458);
    t1004 = (int)((int)0);
    *(int*)((char*)(t1002) + 8) = (int)(t1004);
    int* vp2 = (int*)((char*)(t1002) + 12);
    *vp2 = (int)((int)g_14426a0);
    *(int*)((char*)(t1002)) = (int)((int)g_0148a864);
    int* vp3 = (int*)((char*)(t1002) + 4);
    *vp3 = (int)((int)g_0148a854);
    int* vp4 = (int*)((char*)(t1002) + 12);
    *vp4 = (int)((int)g_0148a838);
    *(int*)((char*)(t1002) + 16) = (int)(t1004);
    *(int*)((char*)(t1002) + 20) = (int)(t1004);
    *(int*)((char*)(t1002) + 24) = (int)(t1004);
    *(int*)((char*)(t1002) + 32) = (int)((int)(-1));
    *(int*)((char*)(t1002) + 36) = (int)(t1004);
    *(int*)((char*)(t1002) + 40) = (int)(t1004);
    *(int*)((char*)(t1002) + 48) = (int)(t1004);
    _ReadWriteBarrier();
    t1005 = (int)(t1002 + (int)72);
    *(int*)((char*)(t1002) + 52) = (int)(t1004);
    ((RefSlots_s00ed85e0*)(t1005))->FUN_00ed85e0();
    *(int*)((char*)(t1002) + 112) = (int)(t1004);
    *(int*)((char*)(t1002) + 116) = (int)(t1004);
    *(int*)((char*)(t1002) + 120) = (int)(t1004);
    *(int*)((char*)(t1002) + 124) = (int)(t1004);
    *(int*)((char*)(t1002) + 128) = (int)(t1004);
    t1010 = (int)(t1002);
    return (int)(t1010);
}

// ================================================================ 0x00edec50
void* operator new(unsigned int size, const char* pName, int flags, unsigned int debugFlags,
                   const char* pFile, int line);   // 0xf473a0

struct IWinProc_s00edec50 {                        // window-procedure base sub-object (vptr only)
    virtual void v00();                            // +0x0
    virtual int  AddRef();                         // +0x4
    virtual int  Release();                        // +0x8
};

class cBehaviorGroupUI {                           // per-group window binder (0x44)
 public:
    virtual void v00();                            // +0x00
    virtual void v04();                            // +0x04
    virtual int  AddRef();                         // +0x08
    virtual int  Release();                        // +0x0c
    virtual void SetWindow(EA::UTFWin::IWindow* window);   // +0x10
    cBehaviorGroupUI();                            // 0xf38c70

 public:  // data (retail 0x44): opaque here, only reached through the virtual interface
    char mData[0x40];                              // +0x14
};

template <class T> struct AutoRefCount {
    T* mpObject;
    __declspec(noinline) AutoRefCount() : mpObject(0) {}   // out of line: arrays build it by address (0x743b50)
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p) {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    T* operator->() const { return mpObject; }
};


extern const unsigned int kGroupWinIDs[6];         // 0x148a708 group-window ids
extern const unsigned int kIconWinIDs[3];          // 0x148a694 icon-window ids
extern const char kAllocTagLayout[];               // 0x148a86c cSPUILayout allocator tag
extern const EA::ResourceMan::Key kBehaviorUILayoutKey;   // 0x15ac670 layout resource key

static inline float RectWidth(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float RectHeight(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }

namespace Simulator {
class cScenarioEditModeBehaviorUI {
 public:
    void*  mpVtblPrimary;                          // +0x00
    void*  mpVtblNotify;                           // +0x04
    int    mNotifyState;                           // +0x08
    IWinProc_s00edec50 mWinProc;                   // +0x0c (added to every icon and frame window)
    AutoRefCount<cSPUILayout> mLayout;             // +0x10
    int    mField14;                               // +0x14
    int    mField18;                               // +0x18
    AutoRefCount<cBehaviorGroupUI>* mpGroups;      // +0x1c, six binders, one per group window
    bool Initialize(EA::UTFWin::IWindow* parent);
    bool Initialize_00edec50(EA::UTFWin::IWindow* parent);
};
}

// The part of Initialize that needs the parent window (inlined there).
__forceinline bool Simulator::cScenarioEditModeBehaviorUI::Initialize_00edec50(EA::UTFWin::IWindow* parent)
{
    mLayout = new (kAllocTagLayout, 0, 0, 0, 0) cSPUILayout();
    if (!mLayout->Init(kBehaviorUILayoutKey, false, 0x5b598fa)) {
        mLayout->Shutdown(true);
        mLayout = 0;
        return false;
    }
    mLayout->SetVisibility(false);
    mLayout->SetParentWin(parent, true, 0x5b598fa);
    EA::UTFWin::IWindow* root = mLayout->FindWindowByID(0x73e6ba0, true);
    if (!root)
        return false;
    root->SetPhysicalPosition(0.0f, 0.0f);
    root->SetPhysicalSize(RectWidth(parent->GetPhysicalArea()),
                          RectHeight(parent->GetPhysicalArea()));
    root->AddProc((EA::UTFWin::IWinProc*)&mWinProc);
    for (unsigned int g = 0; g < 6; g++) {
        EA::UTFWin::IWindow* group = mLayout->FindWindowByID(kGroupWinIDs[g], true);
        for (unsigned int j = 0; j < 3; j++) {
            EA::UTFWin::IWindow* inner = group->GetChild(kIconWinIDs[j], true);
            if (inner) {
                EA::UTFWin::IWindow* frame = inner->GetChild(0x742c8f8, true);
                if (frame)
                    frame->AddProc((EA::UTFWin::IWinProc*)&mWinProc);
                EA::UTFWin::IWindow* image = inner->GetChild(0x742c8d0, true);
                image->AddProc((EA::UTFWin::IWinProc*)&mWinProc);
                image->SetCursor(0x747d67b);
            }
        }
        mpGroups[g] = new (kAllocNameUI, 0, 0, 0, 0) cBehaviorGroupUI();
        mpGroups[g]->SetWindow(group->GetChild(0x7ec6a40, true));
    }
    return true;
}

// @ 0x00edec50
bool Simulator::cScenarioEditModeBehaviorUI::Initialize(EA::UTFWin::IWindow* parent)
{
    bool result = false;
    mpGroups = new (kAllocNameUI, 0, 0, 0, 0) AutoRefCount<cBehaviorGroupUI>[6];
    if (parent)
        result = Initialize_00edec50(parent);
    return result;
}

// 0x00edfce0: C++ lifted from retail's machine code by vs2005-cpp lift2il (the lifter alone, or with il2c_lift); byte-exact.
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

struct C_00f26440_s00edfce0 { int FUN_00f26440(unsigned int); };
struct ObjC { ObjC *fn28c10(short *); };
struct C_00f45a80_s00edfce0 { int FUN_00f45a80() { ((cSphere*)this)->f45a80(); return 0; } };

// @ 0x00edfce0
// @ 0x00edfce0
extern "C" bool __cdecl FUN_00edfce0(int a4, int a8)
{
    int t1002;
    int t1003;
    int t1005;
    int t1006;
    int t1007;
    bool t1010;
    int t1011;
    int t1012;
    int t1016;
    int t1017;
    int t1021;
    int t1022;
    bool t1027;
    t1002 = (int)((int)(a8));
    t1003 = (int)(*(int*)((char*)(t1002)));
    t1005 = (int)((int)(a4));
    t1006 = (int)(t1005);
    t1007 = (int)((C_00f26440_s00edfce0*)(t1006))->FUN_00f26440((unsigned int)(t1003));
    t1010 = ((int)((unsigned char)(t1007)) == (int)((int)0));
    if (t1010 != (unsigned char)0) {
        t1011 = (int)((int)(*(int*)((unsigned char*)&gpGlobalUI)));
        t1012 = (int)(*(int*)((char*)(t1011) + 116));
        ((cSphere*)(t1012))->f45970();
        t1016 = (int)(*(int*)((char*)(t1002)));
        t1017 = (int)(t1005);
        ((ObjC*)(t1017))->fn28c10((short *)((unsigned int)(t1016)));
        t1021 = (int)((int)(*(int*)((unsigned char*)&gpGlobalUI)));
        t1022 = (int)(*(int*)((char*)(t1021) + 116));
        t1007 = (int)((C_00f45a80_s00edfce0*)(t1022))->FUN_00f45a80();
    }
    t1027 = t1010;
    return t1027;
}

// ---- helpers moved from match/slices/s00edef10 (0x00edfcc0) --------------------------------------
struct Obj_s00edfcc0 { void FUN_00edfb30(int a, int b, char c, int d); };   // 0x00edfb30
extern "C" char g_15ac6f0[];   // 0x015ac6f0

// @ 0x00edfcc0
void __cdecl FUN_00edfcc0(int a, int b, int c, int d)
{
    ((Obj_s00edfcc0*)g_15ac6f0)->FUN_00edfb30(a, b, (char)c, d);
}

struct GlobalObj_s00edfd30 { char mPad[0x74]; cSphere* mpScenario; };

// @ 0x00edfd30
bool __cdecl FUN_00edfd30(char* dst, char* src)
{
    char a = *dst;
    char b = *src;
    bool diff = (a != b);
    if (diff) {
        ((GlobalObj_s00edfd30*)g_16c7aa4)->mpScenario->f45970();
        *dst = *src;
        ((GlobalObj_s00edfd30*)g_16c7aa4)->mpScenario->f45a80();
    }
    return diff;
}

// The state bits at +0x224 of the object.
struct FlagHolder_s00edfde0 { char mPad[0x224]; unsigned mFlags; };

// @ 0x00edfde0
unsigned __fastcall FUN_00edfde0(FlagHolder_s00edfde0* self)
{
    unsigned v = self->mFlags;
    bool a = ((v >> 4) & 1) != 0;
    bool b = ((v >> 1) & 1) != 0;
    bool c = ((v >> 2) & 1) != 0;
    if (a || b || c)
        return 1;
    return 0;
}

extern "C" char g_13ec458[];   // EA::RefCountVTemplate<int> vftable
extern "C" char g_148a930[];   // cHideOnMoveScreenPosition vftable
extern "C" char g_14651ac[];   // its second vftable

class cHideOnMoveScreenPosition {
public:
    typedef void (__cdecl* Callback)(void*);
    cHideOnMoveScreenPosition(void* object, Callback callback, void* context);
    bool GetScreenPosition(float* x, float* y);

    void* mpVtbl;               // +0x00
    void* volatile mpRefVtbl;   // +0x04
    int mRefCount;              // +0x08
    void* mpObject;             // +0x0c
    Callback mpCallback;        // +0x10
    void* mpContext;            // +0x14
    float mX;                   // +0x18
    float mY;                   // +0x1c
};

// @ 0x00edfe10
cHideOnMoveScreenPosition::cHideOnMoveScreenPosition(void* object, Callback callback, void* context)
{
    mpRefVtbl = g_13ec458;
    mRefCount = 0;
    mpVtbl = g_148a930;
    mpRefVtbl = g_14651ac;
    mpObject = object;
    if (object != 0)
        ((void (__thiscall*)(void*))(*(void***)object)[0xbc / 4])(object);
    mpCallback = callback;
    mpContext = context;
    mX = 0.0f;
    mY = 0.0f;
    ((C_s00edcfc0*)this)->f00edd440(&mX, &mY);
}

// @ 0x00edfea0
bool cHideOnMoveScreenPosition::GetScreenPosition(float* x, float* y)
{
    *x = mX;
    *y = mY;
    return true;
}

// @ 0x00edfec0
void __fastcall FUN_00edfec0(cHideOnMoveScreenPosition* self)
{
    cHideOnMoveScreenPosition::Callback callback = self->mpCallback;
    if (callback != 0)
        callback(self->mpContext);
}

// ============================================================ 0x00edfed0
struct CLS {
    char  pad0[0xc];
    void* f0c;               // +0x0c
    char  pad1[0x18 - 0x10];
    float f18;               // +0x18
    float f1c;               // +0x1c
    void sub(float* a, float* b) { ((C_s00edcfc0*)this)->f00edd440(a, b); }   // FUN_00edd440
    int  f_edfed0();
};

// @ 0x00edfed0
int CLS::f_edfed0()
{
    float a = 0.0f;
    float b = 0.0f;
    sub(&a, &b);
    return (f18 == a) && (f1c == b);
}

// ---- items of slice s00eddf90 end

// ---- helpers moved from match/slices/s00edfed0 (0x00edff50) --------------------------------------
struct TopicEntry_s00edff50 { int mId; int mKey; int mPad08; int mHandle; char mPad10[0x188 - 0x10]; };
struct TopicList_s00edff50 {
    TopicEntry_s00edff50* mpBegin;
    TopicEntry_s00edff50* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct TopicOwner_s00edff50 { char mPad[0x84]; TopicList_s00edff50 mTopics; };
struct Manager_s00edff50 {
    void Lock() { ((cSphere*)this)->f45970(); }     // FUN_00f45970
    void Unlock() { ((cSphere*)this)->f45a80(); }   // FUN_00f45a80
    int  Count() { return ((s00f3b0c0::CardLayout*)this)->FUN_00f3be30(); }   // FUN_00f3be30
    void* Get(int i) { return (void*)((cSphere*)this)->F3be60(i); }   // FUN_00f3be60
    void* Find(int x) { return ((s00f3de30::cX*)this)->FUN_00f3e8a0(x); }   // FUN_00f3e8a0
};
struct GlobalObj_s00edff50 {
    char pad0[0x74];
    Manager_s00edff50* f74;          // +0x74
};
struct HandleSource_s00edff50 { int FUN_00f416b0(int a, void* b, int c, int d, int e, int f, int g, int h); };   // 0x00f416b0
static __forceinline Manager_s00edff50* Checklist_s00edff50() { return ((GlobalObj_s00edff50*)g_16c7aa4)->f74; }

// @ 0x00edff50
void __stdcall f_edff50(int key)
{
    Manager_s00edff50* const manager = ((GlobalObj_s00edff50*)g_16c7aa4)->f74;
    for (int i = 0; i < manager->Count(); ++i) {
        TopicOwner_s00edff50* const owner = (TopicOwner_s00edff50*)Checklist_s00edff50()->Get(i);
        const int count = owner->mTopics.size();
        for (int j = 0; j < 3; ++j) {
            TopicEntry_s00edff50* const entry = (j < count) ? &owner->mTopics.mpBegin[j] : 0;
            if (entry != 0 && (char)s00f3b0c0::FUN_00f3b340(entry->mId) && entry->mHandle == 0 && entry->mKey == key) {
                DataObj* const topic = (DataObj*)Checklist_s00edff50()->Find(entry->mKey);
                if (topic != 0 && topic->fn25ed0()) {
                    const int handle = ((HandleSource_s00edff50*)manager)->FUN_00f416b0(i, entry, entry->mKey, 0, 0, 1, 0, 1);
                    if (entry->mHandle != handle) {
                        Checklist_s00edff50()->Lock();
                        entry->mHandle = handle;
                        Checklist_s00edff50()->Unlock();
                    }
                }
            }
        }
    }
}

// globals this file uses, with the values the game starts with
extern "C" char g_148a46c[4] = { -23, 26, -60, 7 };  // 0x0148a46c
extern "C" char g_148a018 = 0;  // 0x0148a018
extern "C" char g_148a078 = 0;  // 0x0148a078
extern "C" char g_148a048 = 0;  // 0x0148a048
extern "C" char g_148a0a8 = 0;  // 0x0148a0a8
extern "C" char g_1489fe8 = 0;  // 0x01489fe8

// Globals this file owns
const char kAllocTagLayout[] = "UI/cSPUILayout";   // 0x0148a86c
