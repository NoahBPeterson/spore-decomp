// src/game/SPEditors/_at_00ed0000.cpp -- migrated from slice(s) s00edaf10, s00ed9f10, s00ed9150, s00ed8490, s00ed74f0, s00ed4730, s00ed37c0, s00ed2600, s00ed1880 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00ed0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteUI.h"
#include <math.h>
#include "SP/cSPEditorNaming.h"
#include "cSPUIAnimator.h"
#include "cSPUILayout.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
extern "C" EA::ResourceMan::Key g_15ac580;  // 0x015ac580
#include "SP/cString.h"
#include "EA/Text/Typesetter.h"
#include "SP/GameMode.h"
#include "SP/Accessor.h"
#include "SP/GonzagoSystems.h"
#include "Simulator/cSpatialObject.h"
#include "Spui/cSPUICursorManager.h"
struct InstanceManager_s005a_acf0 {  // defined in SPEditors/SmallFunctions.cpp
    int GetActiveCount();  // 0x005aacf0
};
struct C_007f54d0 {  // defined in Spui/IMESupport.cpp
    int Get();  // 0x007f54d0
};
struct S_00f04060 {  // defined in SPEditors/SmallFunctions.cpp
    int Count() const;  // 0x00f04060
};
struct cScenarioData_s00f3_bcb0 {  // defined in SPGonzago/SmallFunctions.cpp
    char* GetKey();  // 0x00f3bcb0
};
namespace SP { void* TribeRelationshipManager(); }  // 0x00b3d4d0
class cSPUIPopupMenuItemWin;
struct V3;
namespace SP {
struct cSPEditorNaming_s005b_fb90 {  // defined in SPEditors/SPEditorNaming.cpp
    void Shutdown();  // 0x005bfb90
    void SetPrompt(wchar_t const*);  // 0x005c0320
}; }
namespace SP {
struct cSPPaletteCategoryUI_s005c_1d70 {  // defined in SPEditors/SPEditorPaletteCategoryUI.cpp
    void SetPageVisible(int, bool);  // 0x005c29a0
    void Update(int);  // 0x005c28b0
}; }
namespace SP {
struct cCivData {  // defined in SPGonzago/SPPlanetSim.cpp
    unsigned int GetColorID() const;  // 0x006c0200
}; }
struct cSPPaletteUI {  // defined in SPEditors/SPEditorPaletteUI.cpp
    int FindCategoryIndex();  // 0x005ca9c0
};
class cSPUIPopupMenuWin {  // defined in Spui/SPUIPopupMenu.cpp
public:
    void OnMenuItemSelected(cSPUIPopupMenuWin*, cSPUIPopupMenuItemWin*);  // 0x0081bef0
};
struct Huge {  // defined in SPGonzago/SPGalaxyGameEntry.cpp
    void Destroy();  // 0x00dfbba0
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
struct CUI {  // defined in SPEditors/_at_00ef0000.cpp
    void f_efbbe0(int, int);  // 0x00efbbe0
};
struct UI_s00f0_31a0 {  // defined in SPEditors/_at_00f00000.cpp
    bool f03ff0(unsigned int, V3*, char);  // 0x00f03ff0
};
void operator delete[](void*);  // 0x00f47380
struct XGet;
int f_00eebf80(XGet*);  // 0x00eebf80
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
struct cSPUIAssetBrowserLaunch;
extern "C" void FUN_0064a990(cSPUIAssetBrowserLaunch*) throw(...);  // 0x0064a990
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
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
extern "C" char FUN_00809db0(void*, void const*) throw(...);  // 0x00809db0
typedef EA::Text::Typesetter::RunInfo RunInfo;
using SP::cString;

// ---- items of slice s00ed1880 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void* (__thiscall* FV_v)(void*);
// 0x00ece870 is a thiscall that re-wraps a freshly allocated object around a QueryInterface result.
struct Ece870Obj {
    void* Wrap(void* qi);          // 0x00ece870
};
struct VecAt5c2e50 {
    void* GetPageUI(int i);        // 0x005c2e50
};
struct VecAt5cae30 {
    void* GetSubCategory(int i);   // 0x005cae30
};
typedef void* (__thiscall* FV_i)(void*, int);
typedef void* (__thiscall* FV_p)(void*, void*);
extern "C" void* __cdecl GetDefaultAllocator_009512c0(void) throw(...);                                  // 0x009512c0
void* __cdecl FUN_00ece870(void*, void*);                          // 0x00ece870
void* __cdecl FUN_00572620(void*, void*);                          // 0x00572620
void* __cdecl FUN_005cae30(void*, int);                            // 0x005cae30 GetSubCategory
void* __cdecl FUN_005c2e50(void*, int);                            // 0x005c2e50 GetPageUI
extern "C" char  FUN_00ecdb80(void*) throw(...);                                        // 0x00ecdb80 (thiscall)
struct Container;
struct SwatchUIRaw {
    void* CtorEditItem();                                          // 0x00ecf150 (thiscall)
    void* CtorItem();                                              // 0x00ece990 (thiscall)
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
    bool HasDefaultIndex();  // 0x00ecdb80: index at +0x10 equals -1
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
extern unsigned g_015da7c4; // 0x015da7c4
extern "C" unsigned g_15da7c8 = 0; // 0x015da7c8
unsigned g_015da7cc = 0; // 0x015da7cc
extern "C" unsigned g_15da7d0 = 0; // 0x015da7d0
int   __stdcall FUN_00ed1f00(void*, int);                                         // 0xed1f00
void  __cdecl eastl_RBTreeErase(void*, void*);           // 0x00921880
extern "C" void  __cdecl RBTreeInsert_009216a0(void*, void*, void*, int) throw(...); // 0x009216a0
extern "C" void* __cdecl MakeLaunchData(int, void**) throw(...);                 // 0x006447c0
void* __fastcall FUN_00644b10(void*, int);               // 0x00644b10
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
Singleton* __cdecl FUN_00920090();                   // 0x00920090
struct ResVtbl {
    void* mSlot00; void* mSlot04; void* mSlot08; void* mSlot0c;
    void* mSlot10; void* mSlot14; void* mSlot18; void* mSlot1c;
    void* mSlot20; void* mSlot24;
    int (__thiscall* mSlot28)(void*);                // +0x28
};
struct DataVtbl {
    void* mSlot00; void* mSlot04; void* mSlot08;
    void* (__thiscall* mSlot0c)(void*, unsigned);    // +0x0c
};
struct ResEmbedded { DataVtbl* mpVtbl; };
struct Resource {
    ResVtbl*     mpVtbl;    // +0x00
    void*        mp04;      // +0x04
    ResEmbedded  mEmbed08;  // +0x08
    char TestFlag();        // 0x00ecdb80
};
struct AllocRec {
    unsigned m0;      // +0x00
    unsigned m1;      // +0x04
    unsigned m2;      // +0x08
    unsigned mPad0c[3]; // +0x0c..+0x14
    unsigned mKey18;  // +0x18
};
struct ResDB {
    AllocRec* FUN_f3e8a0(unsigned);  // 0x00f3e8a0
};
struct System {
    uint32_t   mPad00[0x74 / 4];
    ResDB* mp74; // +0x74
};
struct PaletteUI {
    void UpdateCategories(void* arg);  // 0x005ca980
    void* GetSubCategory(int index);   // 0x005cae30
};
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
struct IntVec {
    int* mpBegin;    // +0x00
    int* mpEnd;      // +0x04
    int* mpCap;      // +0x08
    int  mInline[30];
    void Resize(int n); // 0x00ed30c0
};
struct ObjVec {
    int* mpBegin;   // +0x00
    int* mpEnd;     // +0x04
    int* mpCap;     // +0x08
    void Destroy(int* begin, int* end); // 0x00ed2970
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
struct BigVector {
    BigElem* mpBegin; // +0x00
    BigElem* mpEnd;   // +0x04
    BigElem* mpCap;   // +0x08
    void     Insert(BigElem* pos, BigElem* value);       // 0x00ed35d0
    BigElem* InsertAt(BigElem* pos, BigElem* value);     // 0x00ed3740
};
BigElem* FUN_00ed3520(BigElem* first, BigElem* last, BigElem* dst);        // 0x00ed3520
int   FUN_00ed34a0(int a, int b, int c);                                  // 0x00ed34a0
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
struct Globals { char pad[0x74]; struct Sub* sub; char pad78[0xd4 - 0x78]; cSPHintHolder* hints; };
struct Sub {
    char pad[0x10]; char* db; char pad2[0xbc]; Any* doc;
    int   FUN_00f46450(int key);               // 0x00f46450
    void  FUN_00f42580(int key);               // 0x00f42580
    void  FUN_00f43af0(int alloc, int key);    // 0x00f43af0
    Any*  FUN_00f3e8a0(int key);               // 0x00f3e8a0 (key -> node)
    void  FUN_00f40370();                      // 0x00f40370 (ScenarioNode clear+propagate)
    void  FUN_00f427c0();                      // 0x00f427c0
    void  FUN_00f45970();                      // 0x00f45970
    void  FUN_00f45a80();                      // 0x00f45a80
    void  FUN_00f455e0(int key);               // 0x00f455e0
};
struct Assign70 {
};
extern Globals* g_16c7aa4_s00ed_37c0;                                   // 0x016c7aa4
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
struct RecordMap {
    Record* mpBegin;         // +0x00
    Record* mpEnd;           // +0x04
    Record* mpCapacity;      // +0x08
    int     allocA;          // +0x0c
    int     allocB;          // +0x10
    uint8_t flags;           // +0x14
    Record* Find(int* key);  // 0x00ed37c0 (find-or-insert; returns &record->f8)
    Record* InsertAt(Record* pos, int* key);  // 0x00ed3740 (insert)
    void    FUN_00ed1ec0();   // 0x00ed1ec0
};
extern "C" int   __cdecl   FUN_00ed29b0(Record* a, Record* b, int* key, int flag);  // 0x00ed29b0 (lower_bound)
int     __cdecl FUN_00eece20(int key);                           // 0x00eece20 (key -> icon)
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
extern "C" Any*  __cdecl FUN_00ed1d20(Any* mainWin) throw(...);                        // 0x00ed1d20 (mainWin -> palette UI)
extern "C" void* __cdecl FUN_00ed21f0(void* p) throw(...);                             // 0x00ed21f0
extern "C" void* __cdecl FUN_00ed21d0(void* p) throw(...);                             // 0x00ed21d0
extern "C" void  __cdecl FUN_00ece300(void* item) throw(...);                          // 0x00ece300
void* __cdecl FUN_01137690(Any* p);                              // 0x01137690
void  __cdecl FUN_00eef810(void* out, void* a, int b, int c);    // 0x00eef810
void* __cdecl FUN_00ecdbb0(void* p);                             // 0x00ecdbb0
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
struct ScnRec {                     // ProcessMessage view (this == ScnRecBody + 8)
    uint32_t   pad00[0x38 / 4];
    Any*   mainWin;                 // +0x38
    PalVec palVec0;                 // +0x54 (== ScnRecBody +0x4c)
    PalVec palVec1;                 // +0x68 (== ScnRecBody +0x60)
    uint32_t   pad7c[0x1e24 / 4];
    bool   ProcessMessage(unsigned id, Any* arg);   // 0x00ed4200
};
struct PaletteCtrl {
    void** vt;
    void* GetSubCategory(int i);              // 0x005cae30
};
struct FillEntry {
    int f0, f4, f8;
    void push_back(void* p);  // 0x004e19a0
    void destroy();           // 0x00540520
};
struct EditorRect { int a0, a4, a8, ac, b0; };
struct Rect3 { int a, b, c; };
void __cdecl FUN_00540520(void* p);                      // 0x00540520
struct UIPlacement {
    char ApplyPlacement(int alloc);                             // 0x00f00790
    int  RefreshGrids(int id, void* data);                      // 0x00f01f40
};
extern "C" UIPlacement g_15ad328;                               // 0x015ad328
inline void Scn::Finish()
{
    ((ScnRecBody*)(void*)this)->Finish();
}
// ---- items of slice s00ed37c0 end

// ---- items of slice s00ed4730 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct S_ef72b0 { void f(); };
struct S_f45970 { void* f(); };
struct S_f45a80 { void f(); };
struct S_f46450 { int  f(void*); };
struct S_ed38a0 { };
struct S_ed3b20 { void f(void*, void*); };
struct S_644b60 {
    void f();   // 0x00644b60
};
struct Item_ed4730 { int a, b, c; };
struct Vec_ed4730 {
    Item_ed4730* mpBegin;
    Item_ed4730* mpEnd;
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
};
struct Getter_ed4730 {
virtual void v0();
virtual void v1();
virtual void v2();
    virtual void* Get(unsigned id);
};
struct Obj4730 { char pad[0x38]; void f(Vec_ed4730* list); };
// ---- items of slice s00ed4730 end

// ---- items of slice s00ed74f0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const wchar_t g_13ec468[];    // L"" 0x013ec468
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
struct cText { const wchar_t* GetText(); };          // 0x006b55c0
struct cUIHint {
    uint32_t pad[0x78 / 4];
    cText mText;                                     // +0x78
};
class cUIHints { public:
    cUIHint* FindByID(uint32_t id);                  // 0x0067aee0
    void     ShowHint(uint32_t id);                  // 0x0067c830
};
struct cNode;
struct cSim {                                        // *(g + 0x74)
    bool   Classify(int* out);                       // 0x00f41270
    bool   f3b920();                                 // 0x00f3b920
    bool   f3b950();                                 // 0x00f3b950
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
extern cGlobals* g_16c7aa4_s00ed_74f0;                          // 0x016c7aa4
cUIHints*       __cdecl UIHints();                   // 0x0067cac0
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
    void ShowCallout();                              // 0x00ed5910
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
    cStoreObj*    FindObj(void* key);                // 0x00c888e0
    void          Remove(void* key, int value);      // 0x00c8ad30
    void          Set3(void* a, void* b, void* c);   // 0x00c8b130
    void          SetMax(void* key, float value);    // 0x00c88a00
    void          SetA(void* key, float value);      // 0x00c8a200
    void          SetB(void* key, char value);       // 0x00c8a110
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
    cModelObj* GetModel();                           // 0x006c0200
    cGameData* GetGameData();                        // 0x00b18530
};
// ---- items of slice s00ed74f0 end

// ---- items of slice s00ed8490 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" char g_148a22c[];
extern int __cdecl atexit(void*);
typedef void  (__thiscall *FV_v_s00ed_8490)(void*);
struct NounVec8a30 { int* begin; int* end; int* cap; int* pad0; int* pad1; };
struct GData8a30;
struct Holder8a30 {
    GData8a30* GetData(int);                      // 0x00f3e8a0
    char*      GetPlayer(int);                    // 0x00f3be60 (0x534-byte records)
    void       GetAllNouns(int, NounVec8a30*);    // 0x00f40d00 thiscall, ret 8
};
struct Game8a30 { char pad[0x74]; Holder8a30* holder; };
extern Game8a30* g_game8a30;                      // 0x016c7aa4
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
struct S_c8ad30 {
    void f(int, int);   // 0x00c8ad30
};
struct S_c8b210 { void f(int); };
struct S_c88a00 { };
struct S_c8a200 { void f(int, float); };
struct Obj8780 { void f(unsigned char b); };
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
extern void* g_15ad298;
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
extern void* g_16c7aa4_s00ed_9150;
void  __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f);
void  __cdecl FUN_00ed95d0(int* out1, int* out2, float* pos, Step95d0* step);
void  __cdecl FUN_00ed9560(int* out, void* pos, int key);
extern "C" void* __cdecl FUN_00efc510(void) throw(...);
void* __cdecl FUN_0067cab0(void);
int   __fastcall FUN_008013c0(void*, int);         // cCursorManager::GetCursor (edx = dummy)
char  __fastcall FUN_00b0f9a0(void*, int);     // 0xb0f9a0 (edx = dummy)
extern "C" char  __fastcall FUN_00b5ca60(void*, int) throw(...);     // 0xb5ca60 (edx = dummy)
extern "C" void* __cdecl FUN_00b18e00_00b18e00(void*) throw(...);             // 0xb18e00
char  __cdecl FUN_00dd18b0(void*);             // 0xdd18b0
extern "C" char  __cdecl FUN_00e09ad0(void*) throw(...);             // 0xe09ad0
void* __fastcall FUN_00f3e8a0(void*, int, int);     // 0xf3e8a0 (edx = dummy)
char  __fastcall FUN_00f25530(void*, int);     // 0xf25530 (edx = dummy)
struct NounStatus_00ed95d0 {
    char FUN_00f25530();                          // 0x00f25530
};
struct NounMgr_00ed95d0 {
    NounStatus_00ed95d0* FUN_00f3e8a0(int key);   // 0x00f3e8a0
};
// ---- items of slice s00ed9150 end

// ---- items of slice s00ed9f10 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern char* g_pMagic;                 // 0x016c7aa4
extern char* g_pStrategy;              // 0x015ad298
struct DevUI14 { bool RefreshGrids(int msg, void* data); };   // 0x00f01f40
extern "C" int   GetSystemAT() throw(...);              // 0x00a206f0
extern "C" void  __fastcall FUN_008014a0(void*);      // 0x008014a0
extern "C" void* CursorManager();                     // 0x0067cab0
int HasActiveModalWindow();  // 0x00809970
extern "C" void* GetRecorderState();                  // 0x00435e90
extern int   GetRecorderState_s00ed_af10();           // 0x00435e90
extern "C" void  FUN_00f03ff0(int, void*, int);       // 0x00f03ff0
extern "C" void  FUN_00f01e60(void*);                 // 0x00f01e60
extern "C" void  cUIBanningContent_ShowConfirmationDialog(int); // 0x00dd1aa0
struct Menu2 { private: char mPad[1]; };
struct Menu2Opener {   // the vtable/this shape of Menu2's onclick entry point
};
extern "C" void* Hashtable_DoFindNode(void*, const void*);      // 0x006ab760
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
struct ModeObj {
    bool FUN_00ed4840();           // 0x00ed4840
    bool FUN_00ed48b0();           // 0x00ed48b0
    void FUN_00ed9c20();           // 0x00ed9c20
    void FUN_00ed9c60();           // 0x00ed9c60
};
ModeObj g_modeObj;          // 0x016065d8
struct UpdateObj {
};
struct PaletteItemObj {
    UpdateObj* GetPriority();      // 0x00641770
};
struct CameraCtl {
    char KeysHeld();               // 0x00b0f9a0
};
struct CursorTableObj {
    unsigned AddCursor(unsigned id, const wchar_t* name, int load, int a, int b);   // 0x00802050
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
    void  FUN_00ed9b40(void* data);                  // 0x00ed9b40
    void  FUN_00ed9b80();                            // 0x00ed9b80
    void  FUN_00ed9bd0();                            // 0x00ed9bd0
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
extern void cSPEditorNaming_ctor();        // 0x005bfff0
extern int   FUN_00edabf0(int);            // 0x00edabf0
extern void  SPUIHelpers_SetTooltipText(void*, int);                 // 0x00806de0
extern void  SPUIHelpers_SetTooltipText_4(void*, const wchar_t*, int, int); // 0x00806de0
extern wchar_t gEmptyString16_00edb120[];                            // 0x01667bac
extern int   FUN_0067dd60();                                         // 0x0067dd60
extern void  FUN_00edaca0();               // 0x00edaca0
extern void  FUN_00edad00();               // 0x00edad00
extern void  FUN_00edadd0();               // 0x00edadd0
extern int   FUN_00edac50(int);            // 0x00edac50
extern int   FUN_00edac70(int);            // 0x00edac70
extern int   FUN_00f066c0(int*, void*);    // 0x00f066c0
extern void  FUN_00f03ff0();               // 0x00f03ff0
extern void  FUN_00efbbe0(int, int);       // 0x00efbbe0
extern int   EA_Messaging_MessageServer(); // 0x0067dcc0
extern void  EA_Messaging_RemoveHandler(void* h, void* a, void* b, void* c, void* d); // 0x00571db0
extern "C" int   FUN_00efc520() throw(...);// 0x00efc520
extern int   FUN_00f3be60(int);            // 0x00f3be60
extern "C" void  f00edfda0(int, int*) throw(...);      // 0x00edfda0
extern int   FUN_006c0200();               // 0x006c0200
extern int   FUN_00ee31d0();               // 0x00ee31d0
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
typedef void* (__thiscall *FnPII)(void*, int, int);
struct cSPEditorNamingBase {
    void SetExpanded(int on);              // 0x005c0380
    bool HandleUIMessage(void* window, void* msg); // 0x005c0100
    void Init(void* provider, int* level, uint32_t id, bool bExpanded, uint32_t msgId);   // 0x005bfd40
    void ctor();                           // 0x005bfff0
};
struct GameDataObj {
};
struct PopupMenuWin {
    void* AddMenuItem(const void* key, int a, const wchar_t* text, bool b);   // 0x0081b6a0
};

struct cSPGuardMgr {
    bool FUN_00f066c0(int* a, void* b);              // 0x00f066c0
    void FUN_00f3bfc0(void* a, void* b, int c, int d); // 0x00f3bfc0
    int  FUN_00f3be60(int a);                        // 0x00f3be60
};
struct cSPDialogHolder { void FUN_00f47630(void* p); }; // 0x00f47630
struct cSPDialogMem    { void* FUN_00f38c70(); };       // 0x00f38c70
struct cSPHintHolder  { }; // 0x00efbbe0
struct cSPActsBarOps  { };          // 0x00edadd0
struct cSPRecorder    { };          // 0x006c0200
struct cSPRecording   { int  FUN_00ee31d0(); };          // 0x00ee31d0
struct ERefVec {
    void erase(void* begin, void* end);
    void DoInsertValue(void* pos, void** pValue);   // 0x00edafd0
};
class cSPUIAnimator_s00ed_af10 { public:
    void ctor();     // 0x007f83e0
    void dtor();     // 0x007f8c20
    void Reset();    // 0x007f8f00
};
struct ActsEntry { uint32_t a, b, c; };
extern ActsEntry g_acts[];   // 0x015ac448
struct ActsBarUI {
    uint32_t pad[0xe0 / 4];
    void FUN_00edb120(int idx);
    void FUN_00edb4c0(int* level);
    void FUN_00edb6c0();
    void FUN_00edb730();
    bool FUN_00edb750(void* window, void* msg);
    void FUN_00edb9b0(int on);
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
extern uint32_t SPUIHelpers_GetImageFromTexture(int, int, int, int); // 0x008060d0
extern void SPUIHelpers_SetDrawableImage(void*, uint32_t, int);      // 0x008068d0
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
            if (param == (int)((void*(__thiscall*)(void*, int))FUN_005cae30)(cat, i))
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
        if (e->cat == key && e->page == arg && ((char(__thiscall*)(void*))FUN_00ecdb80)(e->a) == 0)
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
        if (((int(__thiscall*)(void*))FUN_007f54d0)(e->a) == alloc)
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
        if (((char(__thiscall*)(void*))FUN_00ecdb80)(e->a) != 0)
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

// @ 0x00ed20c0
int __fastcall FUN_00ed20c0(Container* self, int* unused, int key)
{
    Entry* e;

    if (key == (int)0xd37c1045)
        key = (int)0x5b3d1d0d;
    else if (key == (int)0xc7fdcb1e)
        key = (int)0x6031c03a;

    e = self->vec0;
    int count = 0;
    for (; e != self->vec0End; ++e) {
        SwatchQuery* item = (SwatchQuery*)e->a;
        if (item->GetQueryId() == key && item->HasDefaultIndex())
            ++count;
    }
    (void)unused;
    return count;
}

// @ 0x00ed2130
void __stdcall FUN_00ed2130(void** slot, void* value)
{
    if (value != 0) {
        ((FV_p)(*(void***)value)[0x10 / 4])(value, *slot);
        void* old = *slot;
        if (value != old) {
            ((FV_v)(*(void***)value)[4 / 4])(value);
            *slot = value;
            if (old != 0)
                ((FV_v)(*(void***)old)[8 / 4])(old);
        }
        return;
    }

    if (*slot == 0)
        return;
    void* qi = ((FV_i)(*(void***)((char*)*slot + 8))[0xc / 4])((char*)*slot + 8, 0x722de52);
    if (qi == 0)
        return;
    void* made = 0;
    void* alloced = operator new[](0x24, "UI/cSPScenarioPaletteItemUIBase", 0, 0, 0, 0);
    if (alloced != 0) {
        made = ((Ece870Obj*)alloced)->Wrap(qi);
        ((void(__thiscall*)(void**, void*))FUN_00572620)(slot, made);
        return;
    }
    ((void(__thiscall*)(void**, void*))FUN_00572620)(slot, made);
}

// @ 0x00ed2210
void* __fastcall FUN_00ed2210(void** dst, void* unused, void* src)
{
    void* a = ((void**)src)[0];
    dst[0] = a;
    if (a != 0)
        ((FV_v)(*(void***)a)[4 / 4])(a);
    a = ((void**)src)[1];
    dst[1] = a;
    if (a != 0)
        ((FV_v)(*(void***)a)[8 / 4])(a);
    dst[2] = ((void**)src)[2];
    dst[3] = ((void**)src)[3];
    ((int*)dst)[4] = ((int*)src)[4];
    (void)unused;
    return dst;
}

// @ 0x00ed2260
void* __fastcall FUN_00ed2260(void** dst, void* unused, void** src)
{
    void* na;
    void* oa;
    void* nb;
    void* ob;

    na = src[0];
    oa = dst[0];
    if (na != oa) {
        if (na != 0)
            ((FV_v)(*(void***)na)[4 / 4])(na);
        dst[0] = na;
        if (oa != 0)
            ((FV_v)(*(void***)oa)[8 / 4])(oa);
    }
    nb = src[1];
    ob = dst[1];
    if (nb != ob) {
        if (nb != 0)
            ((FV_v)(*(void***)nb)[8 / 4])(nb);
        dst[1] = nb;
        if (ob != 0)
            ((FV_v)(*(void***)ob)[0xc / 4])(ob);
    }
    dst[2] = src[2];
    dst[3] = src[3];
    ((int*)dst)[4] = ((int*)src)[4];
    (void)unused;
    return dst;
}

// @ 0x00ed22e0
void* __cdecl FUN_00ed22e0(void* first, void* last, void* dst)
{
    for (; first != last; first = (char*)first + 0x14, dst = (char*)dst + 0x14) {
        if (dst != 0) {
            void* a;
            a = ((void**)first)[0];
            *(void**)dst = a;
            if (a != 0)
                ((FV_v)(*(void***)a)[4 / 4])(a);
            a = ((void**)first)[1];
            ((void**)dst)[1] = a;
            if (a != 0)
                ((FV_v)(*(void***)a)[8 / 4])(a);
            ((int*)dst)[2] = ((int*)first)[2];
            ((int*)dst)[3] = ((int*)first)[3];
            ((int*)dst)[4] = ((int*)first)[4];
        }
    }
    return dst;
}

// @ 0x00ed2340
void* __cdecl FUN_00ed2340(void* first, void* last, void* dst)
{
    for (; first != last; first = (char*)first + 0x14, dst = (char*)dst + 0x14) {
        void* a = ((void**)first)[1];
        if (a != 0)
            ((FV_v)(*(void***)a)[0xc / 4])(a);
        a = ((void**)first)[0];
        if (a != 0)
            ((FV_v)(*(void***)a)[8 / 4])(a);
    }
    return dst;
}

// @ 0x00ed2410
void __fastcall FUN_00ed2410(Container* self, int* unused, int param2, int param3, int param4)
{
    int   i;
    unsigned k, j;
    void* p = self->hPaletteCatUI;
    void* cat;

    if (p != 0)
        cat = ((FV_i)(*(void***)p)[0xc / 4])(p, 0x52deed23);
    else
        cat = 0;

    for (i = 0; i < (*(int*)((char*)cat + 0x38) - *(int*)((char*)cat + 0x34)) >> 2; ++i) {
        if (param2 == (int)((VecAt5cae30*)cat)->GetSubCategory(i)) {
            int keys[2];
            keys[0] = param4;
            keys[1] = param3;

            for (k = 0; k < 2; ++k) {
                int page = keys[k];
                void* pageUI;
                Entry** v[2];
                if (page < 0)
                    continue;
                if (page >= (int)((*(int*)((char*)param2 + 0x8c) - *(int*)((char*)param2 + 0x88)) >> 3))
                    continue;
                pageUI = ((CategoryUI*)param2)->GetPageUI(page);

                v[0] = &self->vec0;
                v[1] = &self->vec1;
                for (j = 0; j < 2; ++j) {
                    Entry** tab = (Entry**)v[j];
                    Entry* e = tab[0];
                    Entry* end = tab[1];
                    for (; e < end; ++e) {
                        if (i != e->cat || page != e->page)
                            continue;
                        if (page == param4) {
                            if (e->a != 0) {
                                void* qi = ((FV_i)(*(void***)((char*)e->a + 8))[0xc / 4])(
                                                (char*)e->a + 8, 0x722de52);
                                if (qi != 0) {
                                    void* made = operator new[](0x24, "UI/cSPScenarioPaletteItemUIBase",
                                                            0, 0, 0, 0);
                                    if (made != 0)
                                        made = ((Ece870Obj*)made)->Wrap(qi);
                                    else
                                        made = 0;
                                    {
                                        void* old = e->a;
                                        if (made != old) {
                                            if (made != 0)
                                                ((FV_v)(*(void***)made)[4 / 4])(made);
                                            e->a = made;
                                            if (old != 0)
                                                ((FV_v)(*(void***)old)[8 / 4])(old);
                                        }
                                    }
                                }
                            }
                        } else if (page == param3) {
                            void* sc = ((VecAt5cae30*)pageUI)->GetSubCategory(e->sub);
                            ((void(__thiscall*)(Container*, void**, void*))FUN_00ed2130)(
                                self, &e->a,
                                (sc != 0) ? ((FV_i)(*(void***)((char*)sc + 0xc))[0xc / 4])(
                                                (char*)sc + 0xc, 0x722de52)
                                          : 0);
                        }
                    }
                }
            }
            return;
        }
    }
}

// @ 0x00ed2600
void SimPalette::Launch(void* resource, char flag)
{
    struct Rec3 { unsigned m0, m1, m2; };
    struct PadBase { int pad[3]; };
    struct InnerBase { int x; };
    struct Deriv : PadBase, InnerBase {};
    Resource* res = (Resource*)resource;
    unsigned hash = 0xad63f994;
    bool isDefault = (((C_007f54d0*)res)->Get() == -2);
    int count = 1;
    int type = res->mpVtbl->mSlot28(res);

    if (type != 0x867a9ee9) {
        count = GetOption(type);
        if (!res->TestFlag())
            count++;

        switch (type) {
        case 0xe34e8a60:
            hash = isDefault ? 0xb6277d21u : 0xf25aef31u;
            break;
        case 0x6031c03a:
            hash = 0x0b0b84ae;
            break;
        case 0x7998ce71:
            hash = 0x23515eaa;
            break;
        case 0xd37c1045:
            hash = 0x258dc2ac;
            break;
        case 0xe137ff08:
            hash = 0x406d9049;
            break;
        case 0xb10e526f:
            hash = 0x7602b820;
            break;
        case 0xcf56099a:
            hash = 0x54042a4b;
            break;
        case 0x5b3d1d0d: {
            ResDB* db = ((System*)g_16c7aa4)->mp74;
            AllocRec* rec = db->FUN_f3e8a0((unsigned)((C_007f54d0*)res)->Get());
            if (!rec) {
                hash = 0x026d8c5e;
            } else {
                switch (rec->mKey18) {
                case 0x1a4e0708:
                case 0x2090a11b:
                case 0x441cd3e6:
                case 0x449c040f:
                    hash = 0x258dc2ac;
                    break;
                case 0x7d433fad:
                case 0xbc1041e6:
                case 0x9ad7d4aa:
                case 0xf670aa43:
                    hash = 0x9bec2b97;
                    break;
                case 0x2a5147a9:
                case 0x1f2a25b6:
                case 0x8f963dcb:
                case 0xc15695da:
                    hash = 0x6ddbf5f3;
                    break;
                default:
                    break;
                }
            }
            break;
        }
        default:
            break;
        }
    }

    Rec3 recVal;
    recVal.m0 = 0;
    recVal.m1 = 0;
    recVal.m2 = 0;
    if (((C_007f54d0*)res)->Get() != -1) {
        if (((C_007f54d0*)res)->Get() == -2) {
            recVal = *(Rec3*)((cScenarioData_s00f3_bcb0*)((System*)g_16c7aa4)->mp74)->GetKey();
        } else {
            ResDB* db = ((System*)g_16c7aa4)->mp74;
            AllocRec* rec = db->FUN_f3e8a0((unsigned)((C_007f54d0*)res)->Get());
            if (rec)
                recVal = *(Rec3*)rec;
        }
    }

    void* data = 0;
    MakeLaunchData(0, &data);
    unsigned* quad = (unsigned*)((char*)data + 0x24);
    quad[0] = g_015da7c4;
    quad[1] = g_15da7c8;
    quad[2] = g_015da7cc;
    quad[3] = g_15da7d0;
    *((char*)data + 0x34) = 0;

    if (hash) {
        Obj44* obj = (Obj44*)operator new[](0x48, "Simulator", 0, 0, 0, 0);
        mp44 = obj ? obj->Ctor() : 0;
        mp44->mFlag14 = 0;
        mp44->mpAddr30 = (void*)0x00ad0e52;
        mp44->mGameMode = SP::GetCurrentGameMode();
        mp44->mHash = hash;
        mp44->mpLookup0c = res->mEmbed08.mpVtbl->mSlot0c(&res->mEmbed08, 0xee3f516e);
        *(Rec3*)&mp44->mRec0 = recVal;
        mp44->mFlag24 = flag;
        mp44->mFlag10 = 0;
        mp44->mFlag11 = 1;

        void* d = data;
        void** pRef = &mp44->mpRef44;
        void* old = *pRef;
        if (d != old) {
            if (d)
                ((RefObj*)d)->mpVtbl->mSlot04(d);
            *pRef = d;
            if (old)
                ((RefObj*)old)->mpVtbl->mSlot08(old);
        }

        mp44->mpInner3c = (InnerBase*)(Deriv*)this;
        if (isDefault)
            mp44->mIndex34 = 1;
        else
            mp44->mIndex34 = count;
        FUN_0064a990((cSPUIAssetBrowserLaunch*)mp44);
    }

    if (data)
        ((RefObj*)data)->mpVtbl->mSlot08(data);}

// @ 0x00ed2a50
void** RefMap::InsertUnique(void** result, RBNode* pos, void** key, char flag)
{
    int side = (flag == 0 && pos != (RBNode*)&mAnchor && *key >= pos->mpValue) ? 1 : 0;
    RBNode* node = (RBNode*)operator new[](0x14, "Simulator", 0, 0, (const char*)kEastlAllocFile, 0xd1);
    if (&node->mpValue) {
        node->mpValue = *key;
        if (node->mpValue)
            ((RefObj*)node->mpValue)->mpVtbl->mSlot08(node->mpValue);
    }
    RBTreeInsert_009216a0(node, pos, &mAnchor, side);
    void** destination = *(void** volatile*)&result;
    mSize++;
    *destination = node;
    return destination;
}

// @ 0x00ed2ae0
void RefMap::Erase(void** result, RBNode* node)
{
    void* next;
    RBNode* n = node;
    mSize--;
    next = (void*)RBTreeIncrement(n);
    eastl_RBTreeErase(n, &mAnchor);
    if (RefObj* v = (RefObj*)n->mpValue)
        v->mpVtbl->mSlot0c(v);
    operator delete[](n);
    *result = next;
}

// @ 0x00ed2bc0
void SimPalette::Destroy()
{    extern char g_1489cc8[];
    extern char g_1489cc0[];
    extern char g_1489cbc[];
    extern char g_15ac074[];
    extern char g_15ac078[];

    mpVtbl00 = g_1489cc8;
    mpVtbl08 = g_1489cc0;
    mpVtbl0c = g_1489cbc;

    Singleton* s = FUN_00920090();
    s->mpVtbl->mSlot08(s, g_15ac074);
    s = FUN_00920090();
    s->mpVtbl->mSlot08(s, g_15ac078);

    struct LocalMap : RefMap {
        void Clear() { Nuke(mRoot); }
    };
    ((LocalMap*)&mMap)->Clear();

    ((ObjVec*)((char*)this + 0x70))->Destroy(mpVec70Begin, mpVec70End);
    if (mpVec70Begin && ((int*)mpVec70Begin)[-1])
        operator delete[](mpVec70Begin);

    ((ObjVec*)((char*)this + 0x5c))->Destroy(mpVec5cBegin, mpVec5cEnd);
    if (mpVec5cBegin && ((int*)mpVec5cBegin)[-1])
        operator delete[](mpVec5cBegin);

    if (mp50)
        mp50->mpVtbl->mRelease(mp50);

    if (mp4c)
        mp4c->mpVtbl->mReleaseAlt(mp4c);

    if (mp38)
        mp38->mpVtbl->mRelease(mp38);

    if (mpHandler24) {
        Handler* h = mpHandler24;
        mpHandler24 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mH28, (unsigned int const*)mH2c, mH30, mH34);
    }
    if (mpHandler10) {
        Handler* h = mpHandler10;
        mpHandler10 = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)mH14, (unsigned int const*)mH18, mH1c, mH20);
    }

    mpVtbl08 = g_13eb394;
    mpVtbl00 = g_13ec458;}

// @ 0x00ed3120
void SimPalette::UpdateCategory(CategoryUI* cat, char flag)
{
    if (!cat)
        return;

    if (flag) {
        struct IRefLocal {
            virtual void s0() {}
            virtual void s4() {}
            virtual void AddRef() {}
            virtual void Release() {}
        };
        void* key = cat;
        ((IRefLocal*)cat)->AddRef();
        MapInsertResult result;
        struct Tag { char c; } z;
        z.c = 0;
        typedef void (__thiscall* InsertFn)(RefMap*, MapInsertResult*, void**, Tag);
        void (RefMap::*pmf)(MapInsertResult*, void**, int) = &RefMap::Insert;
        ((InsertFn&)pmf)(&mMap, &result, &key, z);
        ((IRefLocal*)cat)->Release();
        return;
    }

    int data = LoadPageState(cat);
    int pageCount = (int)(cat->mpEntriesEnd - cat->mpEntriesBegin) >> 3;

    struct FixedIntVec {
        int* mpBegin;
        int* mpEnd;
        int* mpCap;
        int  mAlloc;
        void* mpPoolBegin;
        int  mPad14;
        int  mInline[30];
    };
    FixedIntVec flags;
    flags.mpPoolBegin = flags.mInline;
    flags.mpEnd = flags.mInline;
    flags.mpBegin = flags.mInline;
    flags.mpCap = flags.mInline + 30;
    ((IntVec*)&flags)->Resize(pageCount);

    int visible = 0;
    bool sawLast = false;
    if (pageCount > 0) {
        for (int i = 0; i < pageCount; i++) {
            PageUI* page = cat->GetPageUI(i);
            struct PageItems { int* mpBegin; int* mpEnd; };
            PageItems* items = (PageItems*)&page->mpItemsBegin;
            int itemCount = (int)(items->mpEnd - items->mpBegin);
            int found = CountPageItems(data, i);
            flags.mpBegin[i] = 0;
            if (found == itemCount)
                flags.mpBegin[i] = 1;
            else if (found > 0)
                flags.mpBegin[i] = -1;

            ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(i, flags.mpBegin[i] != 0);
            if (flags.mpBegin[i] != 0)
                visible++;
            sawLast = sawLast || (flags.mpBegin[i] == -1);
        }
    }

    if (!visible) {
        ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(cat->mCurrentPage, 1);
    } else if (visible < pageCount) {
        int cur = cat->mCurrentPage;
        if (flags.mpBegin[cur] == 0) {
            int i = 0;
            if (((int)(cat->mpEntriesEnd - cat->mpEntriesBegin) >> 3) > 0) {
                struct EntrySpan { char* mpBegin; char* mpEnd; };
                EntrySpan* entries = (EntrySpan*)&cat->mpEntriesBegin;
                int n = (int)(entries->mpEnd - entries->mpBegin) >> 3;
                do {
                    if (flags.mpBegin[i] != 0) {
                        cat->SetPageIndex(i);
                        cur = cat->mCurrentPage;
                        break;
                    }
                    i++;
                } while (i < n);
            }
        }
        if (!sawLast) {
            int idx = cur + 1;
            while (idx != cur) {
                if (idx == pageCount)
                    idx = 0;
                if (flags.mpBegin[idx] == 0) {
                    ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->SetPageVisible(idx, 1);
                    break;
                }
                idx++;
            }
        }
    }

    ((SP::cSPPaletteCategoryUI_s005c_1d70*)cat)->Update(0);
    UpdateMap(cat, cat->mCurrentPage, -1);

    if (flags.mpBegin && flags.mpBegin != flags.mpPoolBegin)
        operator delete[](flags.mpBegin);
}

// 0x00ed3350: not byte-exact; the byte-exact version is the lifted one in match/slices/s00ed3350/s00ed3350.cpp
void Pal::f_ed3350(int a)
{
    if (a == -2)
        return;
    char* p70 = (char*)this + 0x70;
    if (FUN_00ed1f00(p70, a))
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
    void* r = (void*)FUN_00ed1f00((char*)this + 0x70, a);
    if (a != -2 && r) {
        if (((Obj74*)(*(char**)(g_16c7aa4 + 0x74)))->f_3c7f0(a) == 0) {
            void* q = *(void**)r;
            ((void(__thiscall*)(void*))(*(void***)q)[0x20 / 4])(q);
            f_ed3120(((int*)r)[1], 1);
        }
    }
}

// helpers lifted from retail for 0x00ed3350 / 0x00ed33a0
struct il2c_vc0_s00ed3350 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int);
};
struct C_00ed1f00_s00ed3350 { int FUN_00ed1f00(unsigned int, unsigned int); };
struct C_00ed1f40_s00ed3350 { int FUN_00ed1f40(unsigned int); };
struct C_00ed3120_s00ed3350 { int FUN_00ed3120(unsigned int, unsigned int); };

// @ 0x00ed3350
extern "C" void __fastcall FUN_00ed3350(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1004;
    int t1006;
    int t1009;
    int t1010;
    int t1013;
    int t1014;
    int t1020;
    int t1021;
    t1001 = (int)((int)(a4));
    t1004 = (int)((int)(self));
    if (t1001 != (int)(-2)) {
        t1006 = (int)(t1004 + (int)112);
        t1009 = (int)((C_00ed1f00_s00ed3350*)((int)(self)))->FUN_00ed1f00((unsigned int)(t1006), (unsigned int)(t1001));
        if (t1009 == (int)0) {
            t1010 = (int)(t1004);
            t1009 = (int)((C_00ed1f40_s00ed3350*)(t1010))->FUN_00ed1f40((unsigned int)(t1006));
            t1013 = (int)(t1009);
            if (t1013 != (int)0) {
                t1014 = (int)(*(int*)((char*)(t1013)));
                ((il2c_vc0_s00ed3350*)(t1014))->s7((int)(t1001));
                t1020 = (int)(*(int*)((char*)(t1013) + 4));
                t1021 = (int)(t1004);
                t1009 = (int)((C_00ed3120_s00ed3350*)(t1021))->FUN_00ed3120((unsigned int)(t1020), (unsigned int)((int)1));
            }
        }
    }
    return;
}

struct il2c_vc0_s00ed33a0 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
};
extern "C" unsigned char g_016c7aa4[];
struct C_00ed1f00_s00ed33a0 { int FUN_00ed1f00(unsigned int, unsigned int); };
struct C_00ed3120_s00ed33a0 { int FUN_00ed3120(unsigned int, unsigned int); };
struct C_00f3c7f0_s00ed33a0 { int FUN_00f3c7f0(unsigned int); };

// @ 0x00ed33a0
extern "C" void __fastcall FUN_00ed33a0(char* self, int edx_unused, int a4)
{
    int t1001;
    int t1005;
    int t1006;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1015;
    int t1021;
    int t1022;
    t1001 = (int)((int)(a4));
    t1005 = (int)((int)(self));
    t1006 = (int)(t1005 + (int)112);
    t1009 = (int)((C_00ed1f00_s00ed33a0*)((int)(self)))->FUN_00ed1f00((unsigned int)(t1006), (unsigned int)(t1001));
    t1010 = (int)(t1009);
    if (t1001 != (int)(-2)) {
        if (t1010 != (int)0) {
            t1011 = (int)((int)(*(int*)g_016c7aa4));
            t1012 = (int)(*(int*)((char*)(t1011) + 116));
            t1009 = (int)((C_00f3c7f0_s00ed33a0*)(t1012))->FUN_00f3c7f0((unsigned int)(t1001));
            if (t1009 == (int)0) {
                t1015 = (int)(*(int*)((char*)(t1010)));
                ((il2c_vc0_s00ed33a0*)(t1015))->s8();
                t1021 = (int)(*(int*)((char*)(t1010) + 4));
                t1022 = (int)(t1005);
                t1009 = (int)((C_00ed3120_s00ed33a0*)(t1022))->FUN_00ed3120((unsigned int)(t1021), (unsigned int)((int)1));
            }
        }
    }
    return;
}

// @ 0x00ed33f0
void SimPalette::RemoveCategory(int unused, void* arg)
{
    (void)unused;
    Handler* handler = mp40;
    if (!handler)
        return;
    PaletteUI* ui = (PaletteUI*)handler->mpVtbl->mLookup(handler, 0x52deed23);
    if (!ui)
        return;

    ui->UpdateCategories(arg);
    if (!mMap.mSize)
        return;

    int current = ((cSPPaletteUI*)ui)->FindCategoryIndex();
    void* category = ui->GetSubCategory(current);

    RBNode* nodeEnd = (RBNode*)&mMap.mAnchor;
    RBNode* node = mMap.mBegin;
    while (node != nodeEnd) {
        if (category == node->mpValue)
            break;
        node = (RBNode*)RBTreeIncrement(node);
    }
    if (node == (RBNode*)&mMap.mAnchor)
        node = mMap.mBegin;

    UpdateCategory((CategoryUI*)node->mpValue, 0);
    void* next;
    (void)next;
    mMap.Erase(&next, node);
}

struct Elem4e0_00ed34a0 {
    char mData[0x4e0];
};
inline void DestroyRange_00ed34a0(Elem4e0_00ed34a0* first, Elem4e0_00ed34a0* last)
{
    for (; first < last; ++first)
        ((Huge*)first)->Destroy();
}
struct FixedVec_00ed34a0 {
    Elem4e0_00ed34a0* mpBegin;
    Elem4e0_00ed34a0* mpEnd;
    char  mRest[0x2710];
    void Destroy() {
        DestroyRange_00ed34a0(mpBegin, mpEnd);
        if (mpBegin && *(int*)((char*)mpBegin - 4))
            operator delete[](mpBegin);
    }
};
struct BigInner_00ed34a0 {
    char mPad[0x70];
    FixedVec_00ed34a0 mVec;
    Pal mTail;
    char mTailRest[0x57];
    void Destroy() {
        mTail.f_280f0();
        mVec.Destroy();
    }
};
struct BigElem_00ed34a0 {
    int mKey;
    int mPad04;
    BigInner_00ed34a0 mInner;
    void Destroy() {
        mInner.Destroy();
    }
};

// @ 0x00ed34a0
int __cdecl FUN_00ed34a0(int a, int b, int c)
{
    for (; a != b; a += 0x27e8, c += 0x27e8) {
        ((BigElem_00ed34a0*)a)->Destroy();
    }
    return c;
}

// @ 0x00ed35d0
void BigVector::Insert(BigElem* pos, BigElem* value)
{
    if (mpEnd != mpCap) {
        if (value >= pos && value < mpEnd)
            value += 1;
        mpEnd->BigElem::BigElem(*(mpEnd - 1));
        FUN_00ed3570(pos, mpEnd - 1, mpEnd);
        *pos = *value;
        ++mpEnd;
    } else {
        unsigned prevSize = (unsigned)(mpEnd - mpBegin);
        unsigned newSize = prevSize ? prevSize * 2 : 1;
        BigElem* newData = newSize
            ? (BigElem*)SpNew(newSize * sizeof(BigElem))
            : 0;
        BigElem* newEnd = FUN_00ed3520(mpBegin, pos, newData);
        FUN_00ed34a0((int)mpBegin, (int)pos, (int)newData);
        if (newEnd)
            newEnd->BigElem::BigElem(*value);
        newEnd = FUN_00ed3520(pos, mpEnd, newEnd + 1);
        FUN_00ed34a0((int)pos, (int)mpEnd, (int)(newEnd));
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = newData;
        mpEnd = newEnd;
        mpCap = newData + newSize;
    }
}

// @ 0x00ed3740
BigElem* BigVector::InsertAt(BigElem* pos, BigElem* value)
{
    int index = (int)(pos - mpBegin);
    if (pos == mpEnd && mpEnd != mpCap) {
        BigElem* slot = mpEnd;
        mpEnd = mpEnd + 1;
        if (slot)
            slot->BigElem::BigElem(*value);
    } else {
        Insert(pos, value);
    }
    return mpBegin + index;
}

// @ 0x00ed37c0
Record* RecordMap::Find(int* key)
{
    Record* end = mpEnd;
    Record* pos = (Record*)FUN_00ed29b0(mpBegin, end, key, flags);
    if (pos != end && *(int*)key >= *(int*)pos)
        return (Record*)((char*)pos + 8);

    FindScratch scratch;
    Record* ins = scratch.tmp.Construct();
    scratch.tmp.mKey = *key;
    scratch.copy.RecordCopy::RecordCopy(*ins);
    int k = scratch.tmp.mKey;

    end = mpEnd;
    if (pos != end && k < *(int*)pos)
        pos = (Record*)FUN_00ed29b0(mpBegin, pos, &scratch.tmp.mKey, flags);
    else
        pos = (Record*)FUN_00ed29b0(pos, end, &scratch.tmp.mKey, flags);

    if (pos == end || k < *(int*)pos)
        pos = InsertAt(pos, &scratch.tmp.mKey);
    return (Record*)((char*)pos + 8);
}

// @ 0x00ed38a0
void ScnRecBody::RemoveIcon(int key)
{
    int id = key;
    if (id == -1)
        return;

    char* db = g_16c7aa4_s00ed_37c0->sub->db;
    Record* rec = ((RecordMap*)(db + 0x2bf4))->Find(&key);

    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, id);
    if (!e) {
        int icon = FUN_00eece20((int)rec);
        e = (PalEntry*)FUN_00ed1f70(&palVecA, icon);
        if (!e)
            return;
        void* obj = e->item;
        ((void(__thiscall*)(void*, int))(*(void***)obj)[0x1c / 4])(obj, key);
    }
    ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
}

// @ 0x00ed3920
void ScnRecBody::ClearTwo(int key)
{
    RecordMap* map = (RecordMap*)(g_16c7aa4_s00ed_37c0->sub->db + 0x2bf4);
    map->Find(&key);

    int k = key;
    _ReadWriteBarrier();
    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x20 / 4])(obj);
        ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
    }

    e = (PalEntry*)FUN_00ed1f00(&palVecB, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x20 / 4])(obj);
        ((SimPalette*)this)->UpdateCategory((CategoryUI*)e->pal, 1);
    }
}

// @ 0x00ed39a0
void ScnRecBody::DeselectTwo(int key)
{
    RecordMap* map = (RecordMap*)(g_16c7aa4_s00ed_37c0->sub->db + 0x2bf4);
    map->Find(&key);

    int k = key;
    _ReadWriteBarrier();
    PalEntry* e = (PalEntry*)FUN_00ed1f00(&palVecA, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x14 / 4])(obj);
    }

    e = (PalEntry*)FUN_00ed1f00(&palVecB, k);
    if (e) {
        void* obj = e->item;
        ((void(__thiscall*)(void*))(*(void***)obj)[0x14 / 4])(obj);
    }
}

// @ 0x00ed3a00
void ScnRecBody::Finish()
{
    ((RecordMap*)(g_16c7aa4_s00ed_37c0->sub->db + 0x2bf4))->FUN_00ed1ec0();

    char* db  = g_16c7aa4_s00ed_37c0->sub->db;
    Record* b = *(Record**)&db[0x2bf4];
    Record* e = *(Record**)&db[0x2bf8];
    for (; b != e; b = (Record*)((char*)b + 0x27e8))
        RemoveIcon(*(int*)b);

    db = g_16c7aa4_s00ed_37c0->sub->db;
    unsigned count = *(unsigned*)&db[0x2c24];
    char* catBegin;
    if (count < 0x3fffffff)
        catBegin = *(char**)&db[0x2c10] + count * 0x238;
    else
        catBegin = *(char**)&db[0x2c14];
    char* catEnd = *(char**)&db[0x2c14];

    for (;;) {
        if (catEnd == catBegin)
            return;
        int key = *(int*)(catBegin + 4);
        if (key != -2) {
            char* vEnd = *(char**)&db[0x2c00];   // unused
            (void)vEnd;
            // scan palVecB for a matching allocator id
            char* vb = (char*)palVecB.mpBegin;
            char* ve = (char*)palVecB.mpEnd;
            bool found = false;
            for (char* p = vb; p < ve; p += 0x14) {
                if (((C_007f54d0*)*(void**)p)->Get() == key) { found = true; break; }
            }
            if (!found) {
                for (char* p = vb; p < ve; p += 0x14) {
                    if (((Resource*)*(void**)p)->TestFlag()) {
                        void* obj = *(void**)p;
                        ((void(__thiscall*)(void*, int))(*(void***)obj)[0x1c / 4])(obj, key);
                        ((SimPalette*)this)->UpdateCategory((CategoryUI*)(*(void**)(p + 4)), 1);
                        break;
                    }
                }
            }
        }
        do {
            unsigned f = *(unsigned*)catBegin;
            catBegin += 0x238;
            if ((f >> 0x1e) & 1)
                break;
        } while ((int)*(unsigned*)catBegin < 0);
    }
}

// @ 0x00ed3b20
void ScnRecBody::ChooseSubCategory(void* sub, int key)
{
    int alloc = ((C_007f54d0*)sub)->Get();
    if (alloc == -1) {
        Sub* s = g_16c7aa4_s00ed_37c0->sub;
        int n = s->FUN_00f46450(key);
        ((void(__thiscall*)(void*, int))(*(void***)sub)[0x1c / 4])(sub, n);
        RemoveIcon(n);
    } else {
        if (alloc != -2) {
            g_16c7aa4_s00ed_37c0->sub->FUN_00f43af0(alloc, key);
            Any* rec = g_16c7aa4_s00ed_37c0->sub->FUN_00f3e8a0(alloc);
            *((char*)rec + 0x1c) = 0;
            ((void(__thiscall*)(void*))(*(void***)sub)[0x14 / 4])(sub);
            DeselectTwo(alloc);
        } else {
            g_16c7aa4_s00ed_37c0->sub->FUN_00f42580(key);
            g_16c7aa4_s00ed_37c0->sub->db[0x14c] = 0;
            ((void(__thiscall*)(void*))(*(void***)sub)[0x14 / 4])(sub);
        }
        g_16c7aa4_s00ed_37c0->sub->FUN_00f40370();
        g_16c7aa4_s00ed_37c0->sub->FUN_00f427c0();
    }
    MsgServer* m = (MsgServer*)SP::MessageServer();
    ((void(__thiscall*)(MsgServer*, unsigned, void*, void*))(*(void***)m)[5])(m, 0x07a12a49, 0, 0);
}

// @ 0x00ed4200
bool ScnRec::ProcessMessage(unsigned id, Any* arg)
{
    switch (id) {
    case 0x03150c27:
    case 0x044ef2b8: {
        PaletteCtrl* ui = (PaletteCtrl*)FUN_00ed1d20(mainWin);
        int catIndex = ((cSPPaletteUI*)ui)->FindCategoryIndex();
        if (id == 0x044ef2b8) {
            void* sub = ui->GetSubCategory(catIndex);
            void* w = *(void**)((char*)sub + 0x18);
            ((void(__thiscall*)(void*, unsigned, int))(*(void***)w)[0xf0 / 4])(w, 0x05d17546, 1);
            switch (catIndex) {
            case 0:
                ((CUI*)g_16c7aa4_s00ed_37c0->hints)->f_efbbe0(0x1a, 0x1b);
                ((CUI*)g_16c7aa4_s00ed_37c0->hints)->f_efbbe0(0x40, 0x41);
                break;
            case 2:
                ((CUI*)g_16c7aa4_s00ed_37c0->hints)->f_efbbe0(0x2c, 0x2d);
                break;
            case 5:
                ((CUI*)g_16c7aa4_s00ed_37c0->hints)->f_efbbe0(0x32, 0x33);
                break;
            case 1:
                ((CUI*)g_16c7aa4_s00ed_37c0->hints)->f_efbbe0(0x56, 0x57);
                break;
            default:
                break;
            }
        }
        PalVec* vecs[2] = {
            &((ScnRecBody*)((char*)this - 8))->palVecA,
            &((ScnRecBody*)((char*)this - 8))->palVecB
        };
        for (unsigned v = 0; v < 2; ++v) {
            PalVec* vec = vecs[v];
            PalEntry* p = vec->mpBegin;
            PalEntry* e = vec->mpEnd;
            for (; p < e; ++p) {
                Any* data = p->item ? VCall1<3, Any*>((char*)p->item + 8, 0x0722de52) : 0;
                if (p->cat == catIndex && data)
                    ((void(__thiscall*)(void*))FUN_00ece300)(data);
            }
        }
        ((SimPalette*)((char*)this - 8))->UpdateCategory((CategoryUI*)ui->GetSubCategory(((cSPPaletteUI*)ui)->FindCategoryIndex()), 0);
        return false;
    }
    case 0x030c11c7: {
        if (!FUN_00ed21f0((char*)arg + 0x10) || *((char*)arg + 0x44))
            return false;
        FillEntry tmp;
        tmp.f0 = 0;
        tmp.f4 = 0;
        tmp.f8 = 0;
        tmp.push_back((char*)arg + 0x18);
        void* self4 = (char*)this + 4;
        ((void(__thiscall*)(void*, FillEntry*))(*(void***)self4)[0])(self4, &tmp);
        tmp.destroy();
        return false;
    }
    case 0x072ab904: {
        if (!arg)
            return false;
        Any* x = (Any*)FUN_00ed21d0((char*)arg + 0x20);
        ((SimPalette*)((char*)this - 8))->Launch(x, 0);
        return false;
    }
    case 0x072abb02: {
        void* c0 = *(void**)((char*)arg + 0x20);
        Any* x = c0 ? VCall1<3, Any*>(c0, 0x72d44e3a) : 0;
        void* c1 = ((void*(__thiscall*)(void*))FUN_01137690)(x);
        Any* y = c1 ? VCall1<3, Any*>(c1, 0x0722de52) : 0;
        int alloc = ((C_007f54d0*)y)->Get();
        if (*(int*)((char*)arg + 0x14) == 0 || alloc == -1)
            return false;
        g_15ad328.ApplyPlacement(alloc);
        return false;
    }
    case 0x072bdb11: {
        ((ScnRecBody*)((char*)this - 8))->Finish();
        return false;
    }
    case 0x07311fe9: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed3350((int)arg);
        return false;
    }
    case 0x07311ff7: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed33a0((int)arg);
        return false;
    }
    case 0x07326686: {
        g_16c7aa4_s00ed_37c0->sub->FUN_00f45970();
        ((ScnRecBody*)((char*)this - 8))->ClearTwo((int)arg);
        g_16c7aa4_s00ed_37c0->sub->FUN_00f455e0((int)arg);
        g_16c7aa4_s00ed_37c0->sub->FUN_00f45a80();
        _ReadWriteBarrier();
        return false;
    }
    case 0x0795b639: {
        ((ScnRecBody*)((char*)this - 8))->DeselectTwo((int)arg);
        return false;
    }
    case 0x073e7b71: {
        if (!arg)
            return false;
        void* x = FUN_00ed21d0((char*)arg + 0x20);
        void* editor = ((void*(__thiscall*)(void*))FUN_00ecdbb0)(x);
        Sub* sub = g_16c7aa4_s00ed_37c0->sub;
        EditorRect r;
        FUN_00eef810(&r, editor, ((C_007f54d0*)x)->Get(), (int)sub->FUN_00f3e8a0(((C_007f54d0*)x)->Get()));
        if (r.a0) {
            g_16c7aa4_s00ed_37c0->sub->FUN_00f45970();
            ((ScnRecBody*)((char*)this - 8))->ChooseSubCategory(x, (int)&r);
            g_16c7aa4_s00ed_37c0->sub->FUN_00f45a80();
            _ReadWriteBarrier();
        }
        return false;
    }
    case 0x07c7b9bb: {
        if (!arg)
            return false;
        void* c0 = *(void**)((char*)arg + 0x20);
        Any* x = c0 ? VCall1<3, Any*>(c0, 0x0722de63) : 0;
        int alloc = ((C_007f54d0*)x)->Get();
        g_16c7aa4_s00ed_37c0->sub->FUN_00f45970();
        void* c1 = *(void**)((char*)arg + 0x24);
        Any* y = c1 ? VCall1<3, Any*>(c1, 0x0722de63) : 0;
        Rect3 rr = *((Rect3*(__thiscall*)(void*))(*(void***)y)[0x2c / 4])(y);
        if (rr.a) {
            ((ScnRecBody*)((char*)this - 8))->ChooseSubCategory(x, (int)&rr);
        }
        if (alloc == -1) {
            int z = ((C_007f54d0*)y)->Get();
            if (z != -2) {
                Sub* s1 = g_16c7aa4_s00ed_37c0->sub;
                Any* p = s1->FUN_00f3e8a0(((C_007f54d0*)x)->Get());
                _ReadWriteBarrier();
                Sub* s2 = g_16c7aa4_s00ed_37c0->sub;
                Any* q = s2->FUN_00f3e8a0(((C_007f54d0*)y)->Get());
                ((V4e0*)((char*)p + 0x70))->AssignWrap((V4e0*)((char*)q + 0x70));
            }
        }
        g_16c7aa4_s00ed_37c0->sub->FUN_00f45a80();
        break;
    }
    case 0x08292e7f: {
        ((ScnRecBody*)((char*)this - 8))->FUN_00ed2410(*(int*)((char*)arg + 8),
                           *(int*)((char*)arg + 0x10), *(int*)((char*)arg + 0x18));
        return false;
    }
    default:
        break;
    }
    return false;
}

// @ 0x00ed4730
void Obj4730::f(Vec_ed4730* list)
{
    ((S_ef72b0*)*(int*)(g_16c7aa4 + 0xd4))->f();
    if (list->mpBegin != list->mpEnd && list->mpBegin->a != 0) {
        ((S_f45970*)*(int*)(g_16c7aa4 + 0x74))->f();
        Getter_ed4730* r = *(Getter_ed4730**)(*(char**)((char*)this + 0x38) + 0xc);
        ((S_ed3b20*)((char*)this - 0xc))->f(r ? r->Get(0x722de52) : 0, list->mpBegin);
        for (unsigned i = 1; i < list->size(); i++) {
            S_f46450* m = *(S_f46450**)(g_16c7aa4 + 0x74);
            Item_ed4730* it = &list->mpBegin[i];
            int v = m->f(it);
            if (v != -1)
                ((ScnRecBody*)((char*)this - 0xc))->RemoveIcon(v);
        }
        ((S_f45a80*)*(int*)(g_16c7aa4 + 0x74))->f();
        S_644b60* obj = *(S_644b60**)((char*)this + 0x38);
        if (obj != 0) {
            obj->f();
            operator delete[](obj);
            *(int*)((char*)this + 0x38) = 0;
        }
    }
}

// @ 0x00ed48a0
char __cdecl FUN_00ed48a0(void* a, int* c)
{
    (void)a;
    unsigned v = (unsigned)c[2] - 1;
    unsigned r = (v & 0xffffff00u) | (v <= 9);
    return (char)r;
}

// @ 0x00ed8130
bool Panel::FUN_00ed8130(int msg, int type, int extra)
{
    Key12& paramKey = *(Key12*)&msg;
    if (paramKey.b == 0x366a930d) {
        *(Key12*)&mCallout.mParam = paramKey;

        cSim* sim = g_16c7aa4_s00ed_74f0->sim;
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
                if (!sim->f3b920()) {
                    ShowCallout();
                } else if (st.key.a != 0) {
                    cUIHint* h = UIHints()->FindByID(hint);
                    if (h != 0)
                        StatusDisplay()->GetTarget()->SetText(h->mText.GetText(), 0);
                    else
                        StatusDisplay()->GetTarget()->SetText(g_13ec468, 0);
                    FUN_00809db0(static_cast<Base0c*>((Deriv0c*)this), &st.key);
                    mCallout.mKey = st.key.a;
                }
            }
        }
        ((CEditor_s00ef_7d90*)g_16c7aa4_s00ed_74f0->tutorials)->FUN_00ef8860();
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
    cModelObj* model = noun->GetModel();
    float value = model->mValue;
    bool positive = !(fabsf(value) <= g_1488874) && (value > g_1485378);

    uint32_t kind = noun->GetGameData()->mKind;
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
struct C_00b1f9b0_s00ed8690 { int FUN_00b1f9b0(); };
extern "C" int __cdecl FUN_00b3d300(...);
struct C_00c8ad30_s00ed8690 { int FUN_00c8ad30(unsigned int, unsigned int); };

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
    t1005 = (int)FUN_00b3d300();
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
struct C_0067ddd0_s00ed8780 { int FUN_0067ddd0(); };
extern "C" int __cdecl FUN_0067ddd0(...);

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
    g_game8a30->holder->GetAllNouns(id, &vec);
    int** end = (int**)vec.end;
    for (int** it = (int**)vec.begin; it != end; ++it) {
        int* noun = *it;
        int* fx = noun ? (int*)((int(__thiscall*)(void*, int))(*(void***)noun)[3])(noun, 0x1186577) : 0;
        ((S_c8b210*)(void*)fx)->f(effect);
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
            atexit((void*)FUN_013c8830);
        }
        g_game8a30->holder->GetAllNouns(id, &g_nounVec);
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

// @ 0x00ed9150
void __cdecl FUN_00ed9150(int* out, float* pos, void* objPos, float f)
{
    const float* pA = pos;
    const float* pB = (const float*)objPos;
    float dx = pB[0] - pA[0];
    float dy = pB[1] - pA[1];
    float dz = pB[2] - pA[2];
    float dist = sqrtf(dx * dx + dy * dy + dz * dz);

    int count = 3;
    float scale = f;
    if (f <= 0.0f) {
        scale = dist * (1.0f / 3.0f);
    } else if (f * 3.0f > dist) {
        scale = dist * (1.0f / 3.0f);
    } else if (dist > f * 128.0f) {
        scale = dist * (1.0f / 128.0f);
        count = 128;
    } else {
        count = (int)(dist / f) + 1;
    }

    void* cursor = *(void**)out;
    int oldCount = 0;
    float* oldPts = (float*)((void* (__thiscall*)(void*, int, int*))(*(void***)cursor)[0x50 / 4])(cursor, 13, &oldCount);
    if (oldCount == count &&
        oldPts[0] == pA[0] && oldPts[1] == pA[1] && oldPts[2] == pA[2] &&
        oldPts[(oldCount - 1) * 3 + 0] == pB[0] &&
        oldPts[(oldCount - 1) * 3 + 1] == pB[1] &&
        oldPts[(oldCount - 1) * 3 + 2] == pB[2])
        return;

    float len = sqrtf(dx * dx + dy * dy + dz * dz + 1e-8f);
    float inv = 1.0f / len;
    float sx = dx * inv * scale;
    float sy = dy * inv * scale;
    float sz = dz * inv * scale;

    float pts[130 * 3];
    int n = 0;
    for (int i = 0; i < count; i++) {
        float t = (float)i;
        pts[n * 3 + 0] = pA[0] + sx * t;
        pts[n * 3 + 1] = pA[1] + sy * t;
        pts[n * 3 + 2] = pA[2] + sz * t;
        n++;
    }
    int last = n - 1;
    if (!(pts[last * 3 + 0] == pB[0] && pts[last * 3 + 1] == pB[1] && pts[last * 3 + 2] == pB[2])) {
        pts[n * 3 + 0] = pB[0];
        pts[n * 3 + 1] = pB[1];
        pts[n * 3 + 2] = pB[2];
        n++;
    }

    if (n != oldCount) {
        void* cur = *(void**)out;
        char b = (char)((FV_r0)(*(void***)cur)[0x10 / 4])(cur);
        if (b)
            ((FV_i_s00ed_9150)(*(void***)cur)[0xc / 4])(cur, 1);
        void* old = *(void**)out;
        void* fx = SP::EffectsManager();
        if (old != 0) {
            *(void**)out = 0;
            ((FV_v_s00ed_9150)(*(void***)old)[4 / 4])(old);
        }
        unsigned __int64 h = ((unsigned __int64 (__thiscall*)(void*, void*))(*(void***)old)[0x60 / 4])(old, out);
        ((void (__thiscall*)(void*, unsigned __int64))(*(void***)fx)[0x2c / 4])(fx, h);
        if (b)
            ((FV_i_s00ed_9150)(*(void***)(*(void**)out))[8 / 4])(*(void**)out, 1);
    }

    void* cur2 = *(void**)out;
    ((void (__thiscall*)(void*, int, void*, int))(*(void***)cur2)[0x40 / 4])(cur2, 13, pts, n);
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
            NounMgr_00ed95d0* mgrA = *(NounMgr_00ed95d0**)((char*)g_16c7aa4_s00ed_9150 + 0x74);
            NounStatus_00ed95d0* tA = mgrA->FUN_00f3e8a0((int)step->mA);
            bool bl = (tA == 0) || (tA->FUN_00f25530() != 0);
            NounMgr_00ed95d0* mgrB = *(NounMgr_00ed95d0**)((char*)g_16c7aa4_s00ed_9150 + 0x74);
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
struct Tutorial188_s00ed9150 {
    int   mType;    // +0x00
    void* mA;       // +0x04
    void* mB;       // +0x08
    char  pad0[0x188 - 0x0c];
};
struct TutVec_s00ed9150 {
    char         pad0[0x84];
    Tutorial188_s00ed9150* mBegin;    // +0x84
    Tutorial188_s00ed9150* mEnd;      // +0x88
};
struct StateSync_s00ed9150 {
    char  pad0[0x04];
    void* m4;       // +0x04  effect slot 0
    void* m8;       // +0x08  effect slot 1
    void* mc;       // +0x0c  effect slot 2
    void* m10;      // +0x10  path slot 0 A
    void* m14;      // +0x14  path slot 1 A
    void* m18;      // +0x18  path slot 2 A
    void* m1c;      // +0x1c  path slot 0 B
    void* m20;      // +0x20  path slot 1 B
    void* m24;      // +0x24  path slot 2 B
    void __thiscall Set(int v);     // 0x00ed9990
};
void* __cdecl FUN_00efe5a0(void);                       // 0xefe5a0
void* __fastcall FUN_006c0200_s00ed9150(void*, int);    // 0x6c0200
void* __fastcall FUN_00b18530(void*, int);              // 0xb18530
int   __cdecl FUN_00efc520_s00ed9150(void);             // 0xefc520
void* __fastcall FUN_00f3be60_s00ed9150(void*, int, int); // 0xf3be60

// @ 0x00ed9990
void StateSync_s00ed9150::Set(int v)
{
    if (m4 == 0)
        return;

    float vec[3] = { 0.0f, 0.0f, 0.0f };
    int keys[3] = { -1, -1, -1 };
    Step95d0* steps[3] = { 0, 0, 0 };

    void* edi = FUN_00efe5a0();
    if (edi != 0) {
        void* esi = FUN_006c0200_s00ed9150(edi, 0);
        if (esi != 0) {
            void* q = (void*)((FV_ip)(*(void***)edi)[0xc / 4])(edi, 0x1186577);
            float* vp = (float*)((FV_p_s00ed_9150)(*(void***)q)[0x2c / 4])(q);
            vec[0] = vp[0];
            vec[1] = vp[1];
            vec[2] = vp[2];

            int active = FUN_00efc520_s00ed9150();
            if (*(int*)esi == -2) {
                void* mgr = *(void**)((char*)g_16c7aa4_s00ed_9150 + 0x74);
                TutVec_s00ed9150* tv = (TutVec_s00ed9150*)FUN_00f3be60_s00ed9150(mgr, 0, active);
                int n = (int)(tv->mEnd - tv->mBegin) / 0x188;
                for (int i = 0; i < n && i < 3; i++)
                    steps[i] = (Step95d0*)((char*)tv->mBegin + i * 0x188);
            } else if (v != 0) {
                void* obj = FUN_00b18530(edi, 0);
                char* arr = (char*)(*(void**)((char*)obj + 0x70)) + active * 0x4e0;
                keys[0] = (int)FUN_00ed8490((int)arr);
                keys[1] = (int)FUN_00ed8500((int)arr);
                keys[2] = (int)FUN_00ed8570((int)arr);
            }
        }
    }

    FUN_00ed9560((int*)&m4, vec, keys[0]);
    FUN_00ed9560((int*)&m8, vec, keys[1]);
    FUN_00ed9560((int*)&mc, vec, keys[2]);
    FUN_00ed95d0((int*)&m10, (int*)&m1c, vec, steps[0]);
    FUN_00ed95d0((int*)&m14, (int*)&m20, vec, steps[1]);
    FUN_00ed95d0((int*)&m18, (int*)&m24, vec, steps[2]);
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
    if (((char (__thiscall*)(void*))FUN_00b5ca60)(q) == 1)
        return false;

    void* s = SP::GameViewManager();
    void* obj = ((FV_p_s00ed_9150)(*(void***)s)[0x30 / 4])(s);
    void* edi = obj != 0 ? (void*)((FV_ip)(*(void***)obj)[0xc / 4])(obj, 0x17f243b) : 0;

    void* ebp = FUN_00b18e00_00b18e00(edi);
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
            if (((FV_b0)(*(void***)g_15ad298)[0x1c / 4])(g_15ad298)) {
                esi = 0x747d67c;
                break;
            }
        case 0:
            if (ebp != 0 && ((FV_b0)(*(void***)ebp)[0x24 / 4])(ebp))
                esi = ((FV_b0)(*(void***)g_15ad298)[0x1c / 4])(g_15ad298) ? 0x747d67c : 0x747d67b;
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

    void* cur = FUN_0067cab0();
    int old = ((int (__thiscall*)(void*))FUN_008013c0)(cur);
    if ((int)esi != old)
        ((cSPUICursorManager*)cur)->SetLocalCursor((int)esi);
    return true;}

// @ 0x00ed9e60
bool __stdcall FUN_00ed9e60(char a)
{
    bool allow;
    if (g_bEditorMode != 0 && !((FnB)(*(void***)g_15ad298)[0x38 / 4])(g_15ad298)) {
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
struct TriggerPropList14 {
    virtual void AddRef();
    virtual void Release();
};
struct AudioListener14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual const float* GetPosition(int index); };   // +0x10
struct AudioSystem14 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual AudioListener14* GetListener(); };       // +0x1c
extern "C" ResourceMan* GetResourceManager();                                              // 0x008de1a0
extern bool __cdecl GetPropertyAsUint32_14(TriggerPropList14* p, uint32_t id, uint32_t* out);   // 0x004af210
extern bool __cdecl GetFloatProperty_14(TriggerPropList14* p, uint32_t id, float* out);          // 0x0040cf10
extern "C" void __cdecl LogEvent_3475331(uint32_t id, uint32_t state, float* position) throw(...);          // 0x00657240

// @ 0x00ed9f10
void InputStrategy::ToggleTriggerConfig(TriggerMsg14* pMsg)
{
    if (!GetSystemAT())
        return;
    if (!pMsg->mpObject)
        return;
    TriggerResource14* res = (TriggerResource14*)pMsg->mpObject->Cast(0x31e56741);
    if (!res)
        return;
    uint32_t* key = res->mKey;
    if (key[1] != 0xb1b104u)
        return;
    TriggerPropList14* props = 0;
    GetResourceManager()->Load(key, (int)&props, 0, 0, 0, 0);
    if (!props)
        return;
    uint32_t eventId = 0;
    GetPropertyAsUint32_14(props, 0xb6878619, &eventId);
    if (eventId) {
        float x, y, z;
        bool bHasPosition = GetFloatProperty_14(props, 0x66ef9aba, &x) && GetFloatProperty_14(props, 0xe4dd1818, &y) &&
                            GetFloatProperty_14(props, 0x0cd928a9, &z);
        SetGlobalProperty(0x8dff6314, 1.0f);
        mCursorState6c = GetRecorderState_s00ed_af10();
        const float* pos = ((AudioSystem14*)SP::AudioSystem())->GetListener()->GetPosition(0);
        float listener[3] = { pos[0], pos[1], pos[2] };
        LogEvent_3475331(eventId, mCursorState6c, listener);
        RecordEvent4(mCursorState6c, 0x12d2a4d4, 0.0f, 0);
        RecordEvent4(mCursorState6c, 0xba134192, 0.0f, 0);
        if (bHasPosition) {
            RecordEvent4(mCursorState6c, 0x66ef9aba, x, 0);
            RecordEvent4(mCursorState6c, 0xe4dd1818, y, 0);
            RecordEvent4(mCursorState6c, 0x0cd928a9, z, 0);
        }
        LogEvent_3475365(mCursorState6c);
    }
    props->Release();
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
    bool found = ((bool(*)(void*, const void*))Hashtable_DoFindNode)(((FnVP0)(*(void***)sd)[0x14 / 4])(sd), g_1403c98);
    const char* name = found ? "TriggerConfigWASDScenarioEdit_fr-fr" : "TriggerConfigWASD";
    ((FnPIII)(*(void***)gim)[0x10 / 4])(gim, (int)name, 0, 0);
    ((FnPI)(*(void***)gim)[0x3c / 4])(gim, (int)"UIMachineScenarioEdit");
    void* cm = CursorManager();
    ((CursorTableObj*)cm)->AddCursor(0x747d67b, L"cursor-grab_open", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0x747d67c, L"cursor-grab_close", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0x7e4330b, L"cursor-add-color", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0x7e4330c, L"cursor-no-strata", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0xe84563d4u, L"cursor-object-scale", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0xf728e452u, L"cursor-translate-XY", 1, 0, 0);
    ((CursorTableObj*)cm)->AddCursor(0x7391920bu, L"cursor-translate-Z", 1, 0, 0);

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
        Panel* panel = *(Panel**)(g_pMagic + 0x14);
        if (allow && panel)
            panel->FUN_00ed76e0(2);
        handled = true;
        break;
    }
    case 0x106: {
        Panel* panel = *(Panel**)(g_pMagic + 0x14);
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
        RecordEvent2(0xe76c9b4fu, GetRecorderState_s00ed_af10());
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
        if (strat == (char*)&g_15ad328)
            FUN_00efc860();
        handled = true;
        break;
    case 0x24ce124: {
        bool isPlace = true;
        if (strat != (char*)&g_15ad328)
            isPlace = false;
        if (((uint8_t)HasActiveModalWindow() == 0) && isPlace)
            g_15ad328.RefreshGrids(0x24ce124, data);
        handled = true;
        break;
    }
    case 0x411e1e8d: {
        bool isPlace = true;
        if (strat != (char*)&g_15ad328)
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
            if (g_modeObj.FUN_00ed4840()) {
                RecordEvent2(0x5416f867u, GetRecorderState_s00ed_af10());
                g_modeObj.FUN_00ed9c20();
                ((C40*)((PaletteItemObj*)*(void**)(g_pMagic + 0x14))->GetPriority())->Update();
            }
        }
        handled = true;
        break;
    case 0xc9d86391:
        if (allow) {
            if (g_modeObj.FUN_00ed48b0()) {
                RecordEvent2(0x370d9c35u, GetRecorderState_s00ed_af10());
                g_modeObj.FUN_00ed9c60();
                ((C40*)((PaletteItemObj*)*(void**)(g_pMagic + 0x14))->GetPriority())->Update();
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
        uint32_t* r = (uint32_t*)f_00eebf80((XGet*)v17f);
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

// @ 0x00edaa80
InputStrategy* InputStrategy::FUN_00edaa80()
{
    char* self = (char*)this;
    *(void**)(self + 0x00) = (void*)0x14771e0;
    *(uint32_t*)(self + 0x0c) = 0;
    *(uint32_t*)(self + 0x10) = 0;
    *(uint32_t*)(self + 0x14) = 0;
    char* e8 = self + 8;
    *(void**)(e8) = e8;
    *(void**)(self + 0x0c) = e8;
    *(uint32_t*)(self + 0x10) = 0;
    *(uint8_t*)(self + 0x14) = 0;
    *(uint32_t*)(self + 0x18) = 0;
    *(uint32_t*)(self + 0x28) = 0;
    char* e24 = self + 0x24;
    *(void**)(e24 + 8) = 0;
    *(void**)(e24 + 0x0c) = 0;
    char* edi = self + 0x3c;
    *(void**)(e24) = e24;
    *(void**)(self + 0x28) = e24;
    *(uint32_t*)(self + 0x2c) = 0;
    *(uint8_t*)(self + 0x30) = 0;
    *(uint32_t*)(self + 0x34) = 0;
    FUN_008014a0(edi);
    *(void**)(self + 0x44) = (void*)0x13eb384;
    *(void**)(self + 0x4c) = 0;
    *(void**)(self + 0x48) = (void*)0x13ec458;
    *(uint8_t*)(self + 0x50) = 0;
    *(uint8_t*)(self + 0x51) = 0;
    *(void**)(self + 0x00) = (void*)0x148a40c;
    *(void**)(edi + 0) = (void*)0x148a3f4;
    *(void**)(self + 0x44) = (void*)0x148a3e4;
    *(void**)(self + 0x48) = (void*)0x148a3d4;
    *(uint32_t*)(self + 0x54) = 0;
    *(uint32_t*)(self + 0x58) = 0;
    *(uint32_t*)(self + 0x5c) = 0;
    *(uint32_t*)(self + 0x60) = 0;
    *(uint32_t*)(self + 0x64) = 0;
    *(uint32_t*)(self + 0x6c) = 0;
    return this;
}

// helpers for 0x00eda9a0 / 0x00edab50 / 0x00edae80 (InputStrategy)
extern "C" void  ScenarioTutorials_CloseWindow();     // 0x00efcae0
extern "C" void* FUN_00b3d230();                      // 0x00b3d230
extern "C" void* GameInputManager();                  // 0x00b3d250
extern "C" void  RemoveHandler(void*, void*, void*, void*, void*); // 0x00571db0
extern "C" void  __fastcall FUN_008014b0(void*);      // 0x008014b0
extern "C" void  __fastcall cSPEditorNaming_dtor(void*); // 0x005c0070
extern "C" void  __fastcall Vec2b_Free(void*);        // 0x008e2b20
extern "C" char g_148a40c[];
extern "C" char g_148a3f4[];
extern "C" char g_148a3e4[];
extern "C" char g_148a3d4[];
extern "C" char g_14771e0[];
extern "C" char g_148a440[];
extern "C" char g_148a430[];
extern "C" char g_148a420[];
struct VecNode { void FreeChild(void* p); };
struct VecNodeE4_s00ed9f10 {
    char pad[0x0c];
    void* mRoot;
    void FreeChild(void* p);
    void Destroy() { FreeChild(mRoot); }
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
    ScenarioTutorials_CloseWindow();
    self->mMessages.Clear();
    ((InputManagerIface_s00ed9f10*)GameInputManager())->SetFilter(&MessageFilter_s00ed9f10(), 0, 0);
    ((ToolManagerIface_s00ed9f10*)FUN_00b3d230())->RemoveListener(self);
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
    ((VecNode*)esi)->FreeChild(*(void**)(esi + 0x0c));
}

// @ 0x00edabf0
extern "C" unsigned char FUN_00edabf0(uint32_t idx)
{
    char* t = *(char**)(*(char**)(g_pMagic + 0x74) + 0x10);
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
    Recorder* rg = *(Recorder**)(g_pMagic + 0xd8);
    int n = ((S_00f04060*)rg)->Count();
    if (n > 0)
        return n - 1;
    return (idx != 0) ? -1 : -2;
}

// @ 0x00edaca0
void InputStrategy::FUN_00edaca0()
{
    void* mgr = *(void**)(g_pMagic + 0x74);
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

        char* t = *(char**)(*(char**)(g_pMagic + 0x74) + 0x10);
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
    Recorder* rg = *(Recorder**)(g_pMagic + 0xd8);
    int n = ((S_00f04060*)rg)->Count();
    if (n <= 0)
        return;
    char* t = *(char**)(*(char**)(g_pMagic + 0x74) + 0x10);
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
    cSPEditorNaming_dtor(self);
}

// @ 0x00edaf10
ActsBarUI* __fastcall FUN_00edaf10(ActsBarUI* self)
{
    ((cSPEditorNamingBase*)self)->ctor();
    *(void**)((char*)self + 0x00) = (void*)0x148a440;
    *(void**)((char*)self + 0x04) = (void*)0x148a430;
    *(void**)((char*)self + 0x08) = (void*)0x148a420;
    *(uint32_t*)((char*)self + 0x38) = 0;
    void* p = (char*)self + 0x54;
    *(void**)((char*)self + 0x4c) = p;
    *(void**)((char*)self + 0x40) = p;
    *(void**)((char*)self + 0x3c) = p;
    *(void**)((char*)self + 0x44) = (char*)p + 0x28;
    for (int off = 0x8c; off < 0xbc; off += 4)
        *(uint32_t*)((char*)self + off) = 0;
    for (int off = 0xcc; off < 0xe0; off += 4)
        *(uint32_t*)((char*)self + off) = 0;
    return self;
}

// @ 0x00edb120
void ActsBarUI::FUN_00edb120(int idx)
{
    struct WStrLocal : eastl::string16 {
        WStrLocal() {
            mpEnd = mpBegin = gEmptyString16_00edb120;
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
    int rgCount = ((S_00f04060*)(*(Recorder**)(g_pMagic + 0xd8)))->Count();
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
        char* t = *(char**)(*(char**)(g_pMagic + 0x74) + 0x10);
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
        int pid = ((InstanceManager_s005a_acf0*)*(void**)(g_pMagic + 0x74))->GetActiveCount();
        if (pid) {
            EA::ResourceMan::Key key = ((Sys67dd60*)FUN_0067dd60())->GetKey(pid);
            uint32_t tex = SPUIHelpers_GetImageFromTexture(key.mInstance, key.mGroup, -1, -1);
            SPUIHelpers_SetDrawableImage(icon, tex, -1);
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
        uint32_t tex = SPUIHelpers_GetImageFromTexture(*(uint32_t*)(self + idx * 0xc + 0x8c), *(uint32_t*)(self + idx * 0xc + 0x94), -1, -1);
        SPUIHelpers_SetDrawableImage(icon, tex, -1);
        break;
    }
    }

    if (idx == 0)
        tooltipId = 0x7736325;
    cString tooltip(0xc4f86ae0, tooltipId, 0);
    SPUIHelpers_SetTooltipText_4(layout->GetChild(0x7e08150, true), tooltip.c_str(), -1, 0);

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
void ActsBarUI::FUN_00edb4c0(int* level)
{
    struct LocalERefVec {
        void** mpBegin;
        void** mpEnd;
        void** mpCap;
    };
    extern char g_148a460[];
    char* self = (char*)this;
    char* mgr = *(char**)(g_pMagic + 0x74);
    ((cSPEditorNamingBase*)self)->Init(mgr ? mgr + 4 : 0, level, 0x3109197d, true, 0x7e1310a);
    cString prompt(0x21851ebe, 0x7312e6e, 0);
    ((SP::cSPEditorNaming_s005b_fb90*)self)->SetPrompt(prompt.c_str());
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
    char* h = (char*)EA_Messaging_MessageServer();
    *(char**)(self + 0xcc) = h;
    *(char**)(self + 0xd0) = handler;
    *(void**)(self + 0xd4) = g_148a460;
    *(int*)(self + 0xd8) = 1;
    *(int*)(self + 0xdc) = 0;
    if (h && handler)
        (*(FnII)(*(void**)(*(char**)h + 0x24)))(h, (int)handler, 0x7e1e46d);
}

// @ 0x00edb6c0
void ActsBarUI::FUN_00edb6c0()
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
    ((SP::cSPEditorNaming_s005b_fb90*)self)->Shutdown();
}

// @ 0x00edb730
void ActsBarUI::FUN_00edb730()
{
    for (int i = 0; i < 4; ++i)
        FUN_00edb120(i);
}

// @ 0x00edb750
bool ActsBarUI::FUN_00edb750(void* window, void* msg)
{
    char* self = (char*)this;
    char* m = (char*)msg;
    uint32_t id = *(uint32_t*)(m + 8);
    switch (id) {
    case 0x4cab02d: {
        uint32_t n = *(uint32_t*)(m + 0x10);
        if (n <= 9) {
            char* gd = *(char**)(g_pMagic + 0x74);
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
                cSPGuardMgr* g3 = (cSPGuardMgr*)*(void**)(g_pMagic + 0xd8);
                ((UI_s00f0_31a0*)g3)->f03ff0(v, (V3*)(self + 0x8c + idx * 0xc), 0);
            }
            RecordEvent2(0xe10deda0, GetRecorderState_s00ed_af10());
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
                cSPGuardMgr* g3 = (cSPGuardMgr*)*(void**)(g_pMagic + 0xd8);
                ((UI_s00f0_31a0*)g3)->f03ff0(v, (V3*)(self + 0x8c + idx * 0xc), 0);
            }
            RecordEvent2(0xe10deda0, GetRecorderState_s00ed_af10());
            FUN_00edb730();
            return true;
        }
        case 0x447c040: {
            int* cell = (int*)(self + 0x7c + idx * 4);
            cSPGuardMgr* g1 = (cSPGuardMgr*)*(void**)(g_pMagic + 0xd8);
            if (!g1->FUN_00f066c0(cell, self + 0x8c + idx * 0xc))
                *cell = idx ? -1 : -2;
            for (int i = 0; i < 4; ++i) {
                if (i != idx) {
                    int* other = (int*)(self + 0x7c + i * 4);
                    if (*cell < *other) {
                        *other = *other - 1;
                        if (i == 0 && *(int*)(self + 0x7c) == -1)
                            *(int*)(self + 0x7c) = -2;
                    }
                    cSPGuardMgr* g2 = (cSPGuardMgr*)*(void**)(g_pMagic + 0xd8);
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
    return ((cSPEditorNamingBase*)self)->HandleUIMessage(window, msg);
}

// @ 0x00edb9b0
void ActsBarUI::FUN_00edb9b0(int on)
{
    char* self = (char*)this;
    ((cSPEditorNamingBase*)self)->SetExpanded(on);
    if ((char)on) {
        ((InputStrategy*)self)->FUN_00edadd0();
        for (int i = 0; i < 4; ++i)
            FUN_00edb120(i);
        return;
    }
    void* mgr = *(void**)(g_pMagic + 0x74);
    ((cSPGuardMgr*)mgr)->FUN_00f3bfc0(*(void**)(self + 0xbc), self + 0x8c, 0, 0);
    for (int i = 0; i < 4; ++i) {
        int tmp[3] = {0, 0, 0};
        cSPGuardMgr* g1 = (cSPGuardMgr*)*(void**)(g_pMagic + 0xd8);
        ((UI_s00f0_31a0*)g1)->f03ff0(*(int*)(self + 0x7c + i * 4), (V3*)tmp, 1);
        ((cSPGuardMgr*)mgr)->FUN_00f3bfc0(*(void**)(self + 0xbc + i * 4), tmp, 1, i);
    }
    ((CUI*)*(void**)(g_pMagic + 0xd4))->f_efbbe0(0x16, 0x17);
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
    ((cSPUIAnimator_s00ed_af10*)(s + 0x2c))->Reset();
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
        MsgServer_00edbd30* h = (MsgServer_00edbd30*)EA_Messaging_MessageServer();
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
    ((cSPUIAnimator_s00ed_af10*)(s + 0x2c))->ctor();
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
    ((cSPUIAnimator_s00ed_af10*)(s + 0x2c))->dtor();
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

// @ 0x00edbef0
bool __fastcall FUN_00edbef0(char* self, int, int id, int* p)
{
    if (id != 0x7c41ae9)
        return false;
    int a = *(int*)((char*)p + 8);
    if (*(void**)(g_pMagic + 0x74) != 0) {
        int cmp = *(int*)(self + 0x44) ? (*(int*)(self + 0x44) + 4) : 0;
        if (*(int*)((char*)p + 0x10) == cmp) {
            int idx = FUN_00efc520();
            int r = ((cSPGuardMgr*)*(void**)(g_pMagic + 0x74))->FUN_00f3be60(idx);
            if (r) {
                f00edfda0(r + 0x78, &a);
                char* snd = (char*)GetSystemAT();
                void* ar = 0;
                if (snd)
                    ar = (*(FnP)(*(void**)(*(char**)snd + 0x20)))(snd);
                RecordEvent2(0xe76c9b4f, (int)ar);
                int rec = ((SP::cCivData*)*(void**)(g_pMagic + 0x14))->GetColorID();
                ((cSPRecording*)rec)->FUN_00ee31d0();
            }
        }
    }
    return false;
}

// ---- helpers moved from match/slices/s00edbfc0 ----------------------------------------------------
extern "C" unsigned char g_013ebb38[];   // 0x013ebb38  allocator name
extern "C" unsigned char g_013f09b4[];   // 0x013f09b4  allocation site
extern "C" int    __cdecl FUN_00c7ea30(...);    // 0x00c7ea30
extern "C" void   __cdecl FUN_00edba80(...);    // 0x00edba80
extern "C" void   __cdecl FUN_00f47380(...);    // 0x00f47380
extern "C" int    __cdecl FUN_00f473a0(...);    // 0x00f473a0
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
        t1029 = (int)FUN_00f473a0((unsigned int)(((int)(t1027) * 16)), (unsigned int)((int)g_013f09b4), (unsigned int)((int)0), (unsigned int)((int)0), (unsigned int)((int)g_013ebb38), (unsigned int)((int)209));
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
struct Rect_s00edc0e0 { float l, t, r, b; };
static inline float RectW_s00edc0e0(const Rect_s00edc0e0* a) { return a->r - a->l; }
static inline float RectH_s00edc0e0(const Rect_s00edc0e0* a) { return a->b - a->t; }
struct ISub_s00edc0e0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09();
    virtual void SetState(int which, bool on);   // +0x28
};
struct WinX_s00edc0e0 { char pad[0x20c]; ISub_s00edc0e0 mSub; };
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
struct IWindowManager_s00edc0e0 {
    virtual void m00(); virtual void m01(); virtual void m02(); virtual void m03();
    virtual void m04(); virtual void m05(); virtual void m06(); virtual void m07();
    virtual void m08(); virtual void m09(); virtual void m10(); virtual void m11();
    virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15();
    virtual void m16(); virtual void m17(); virtual void m18();
    virtual void Focus(int which, IWindow_s00edc0e0* w);    // +0x4c
};
struct TabLayout_s00edc0e0 { IWindow_s00edc0e0* FindWindowByID(uint32_t id, int deep); }; // 0x008105b0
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
    int GetCount();                          // 0x00f3be30
    TabInfo_s00edc0e0* GetTab(int i);        // 0x00f3be60
};
struct TabBarHost_s00edc0e0 { char pad[0x74]; TabManager_s00edc0e0* mpMgr; };
extern "C" TabBarHost_s00edc0e0* g_pTabHost_s00edc0e0;       // 0x016c7aa4
struct StripWidget_s00edc0e0 {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06();
    virtual void SetActive(bool on);         // +0x1c
    void Select(int icon);                   // 0x00f38bc0
};
struct CStr_s00edc0e0 {
    CStr_s00edc0e0();                        // 0x006b5060
    CStr_s00edc0e0(uint32_t table, uint32_t id, int flags); // 0x006b5770
    ~CStr_s00edc0e0();                       // 0x006b5240
    void Load(uint32_t table, uint32_t id, int flags);      // 0x006b54b0
    const wchar_t* GetText();                // 0x006b55c0
    uint32_t mData[5];
};
extern "C" Image_s00edc0e0* GetWindowImage_s00edc0e0(IWindow_s00edc0e0*, int);       // 0x008067f0
extern "C" void SetDrawableImage_s00edc0e0(IWindow_s00edc0e0*, Image_s00edc0e0*, int); // 0x008068d0
extern "C" void SetTooltipText_s00edc0e0(IWindow_s00edc0e0*, const wchar_t*, int, int); // 0x00806de0
extern "C" IWindowManager_s00edc0e0* GetWindowManager_s00edc0e0();                   // 0x0067caa0
extern "C" void EA_Free_s00edc0e0(void*);
struct Entry_s00edc0e0 { IWindow_s00edc0e0* win; bool vis; float pos; float end; };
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
    void push_back(const Entry_s00edc0e0& v) { ::new((void*)mpEnd++) Entry_s00edc0e0(v); }
};
struct TabBar_s00edc0e0 {
    char pad00[0xc];
    TabLayout_s00edc0e0* mLayout;            // +0x0c
    char pad10[0x4c - 0x10];
    StripWidget_s00edc0e0* mStrip;           // +0x4c
    void Update(int selected);
};

// @ 0x00edc0e0
void TabBar_s00edc0e0::Update(int selected)
{
    IWindow_s00edc0e0* container = mLayout->FindWindowByID(0x743b980, 1);
    uint32_t ids[11] = { 0x7bd2d40, 0x743b8e1, 0x743b8e2, 0x743b8e3, 0x743b8e4, 0x743b8e5,
                         0x743b8e6, 0x743b8e7, 0x743b8e8, 0x7bd2dd0, 0x7bd2db8 };
    for (int j = 8; j > selected + 1; --j) {
        uint32_t b = ids[j + 1];
        uint32_t a = ids[j];
        ids[j] = b;
        ids[j + 1] = a;
    }

    EntryVec_s00edc0e0 vec;
    for (unsigned i = 0; i < 11; ++i) {
        Entry_s00edc0e0 e;
        e.win = mLayout->FindWindowByID(ids[i], 1);
        e.vis = true;
        e.pos = 0.0f;
        e.end = -1.0f;
        vec.push_back(e);
    }

    float cw = RectW_s00edc0e0(container->GetArea());
    float ch = RectH_s00edc0e0(container->GetArea());
    Entry_s00edc0e0* cur = vec.mpBegin;
    cur->pos = 0.0f;
    cur->end = RectW_s00edc0e0(cur->win->GetArea()) + cur->pos;
    float x = cur->end;

    IWindow_s00edc0e0* sel = mLayout->FindWindowByID(0x7bd2dc0, 1);
    sel->SetFlag(1, false);
    {
        ISub_s00edc0e0* q = (ISub_s00edc0e0*)sel->QueryInterface(0x8ed27e7a);
        WinX_s00edc0e0* wx = q ? (WinX_s00edc0e0*)((char*)q - 0x20c) : 0;
        wx->mSub.SetState(4, false);
    }

    for (int i = 0; i < 8; ++i) {
        ++cur;
        cur->pos = x;
        bool vis;
        if ((unsigned)i <= 8)
            vis = i < g_pTabHost_s00edc0e0->mpMgr->GetCount();
        else
            vis = false;
        cur->vis = vis;
        if (!vis)
            continue;
        x += 32.0f;
        cur->end = x;
        IWindow_s00edc0e0* w = cur->win;
        if (i == selected) {
            Image_s00edc0e0* img = GetWindowImage_s00edc0e0(w->FindChild(0x7428d90, 0), 0);
            sel->SetFlag(1, true);
            {
                ISub_s00edc0e0* q = (ISub_s00edc0e0*)sel->QueryInterface(0x8ed27e7a);
                WinX_s00edc0e0* wx = q ? (WinX_s00edc0e0*)((char*)q - 0x20c) : 0;
                wx->mSub.SetState(4, true);
            }
            if (cur->win->IsFocusedChild(0))
                GetWindowManager_s00edc0e0()->Focus(0, sel);
            cur->win->SetFlag(1, false);
            cur->win = sel;
            IWindow_s00edc0e0* picture = sel->FindChild(0x7428d90, 0);
            SetDrawableImage_s00edc0e0(picture, img, 0);
            {
                Rect_s00edc0e0 r = *picture->GetArea();
                float dh = ((float)img->mHeight - (r.b - r.t)) * 0.5f;
                r.t = r.t - dh;
                r.r = (((float)img->mWidth - (r.r - r.l)) * 0.5f) * 2.0f + r.r;
                r.b = r.b + dh;
                picture->SetArea(&r);
            }
            TabInfo_s00edc0e0* info = g_pTabHost_s00edc0e0->mpMgr->GetTab(i);
            {
                CStr_s00edc0e0 label(0xefdb68ec, 0x760b0f8, 0);
                cur->win->FindChild(0x7959d08, 1)->SetText(label.GetText());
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
                cur->win->FindChild(0x743bc38, 1)->SetFlag(1, g_pTabHost_s00edc0e0->mpMgr->GetCount() > 1);
                bool hasIcon = info->mIcon != -1;
                IWindow_s00edc0e0* w1 = mLayout->FindWindowByID(0x7462210, 1);
                if (w1) {
                    ISub_s00edc0e0* q = (ISub_s00edc0e0*)w1->QueryInterface(0x8ed27e7a);
                    if (q)
                        q->SetState(4, hasIcon);
                }
                IWindow_s00edc0e0* w2 = mLayout->FindWindowByID(0x7467fa8, 1);
                if (w2)
                    w2->SetFlag(1, hasIcon);
                IWindow_s00edc0e0* w3 = mLayout->FindWindowByID(0x7c3fbfe, 1);
                if (w3)
                    w3->SetFlag(1, hasIcon);
                if (hasIcon) {
                    if (mStrip) {
                        mStrip->SetActive(true);
                        mStrip->Select(info->mIcon);
                    }
                    IWindow_s00edc0e0* w4 = mLayout->FindWindowByID(0x7e1fe70, 1);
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
                    SetTooltipText_s00edc0e0(w4, tip.GetText(), -1, 1);
                }
                ++cur;
                cur->vis = g_pTabHost_s00edc0e0->mpMgr->GetCount() < 8;
                if (cur->win)
                    cur->win->SetFlag(2, true);
                CStr_s00edc0e0 tip2(0xf3108302, 0x74663b1, 0);
                SetTooltipText_s00edc0e0(cur->win, tip2.GetText(), -1, 1);
                if (cur->vis) {
                    cur->pos = x;
                    x += 32.0f;
                    cur->end = x;
                }
            }
            } else {
            if (w) {
                ISub_s00edc0e0* q = (ISub_s00edc0e0*)w->QueryInterface(0x8ed27e7a);
                WinX_s00edc0e0* wx = q ? (WinX_s00edc0e0*)((char*)q - 0x20c) : 0;
                wx->mSub.SetState(4, false);
            }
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

    float spare = (shown - 1.0f) * 4.0f + (cw - x);
    uint32_t selId = selected + 0x743b8e1;
    float run = 4.0f;
    for (unsigned k = 0; k < (unsigned)(vec.mpEnd - vec.mpBegin); ++k) {
        Entry_s00edc0e0* e = &vec.mpBegin[k];
        if (e->vis) {
            float width = e->end - e->pos;
            run = run - 4.0f;
            e->pos = run;
            if (ids[k] == selId)
                width = width + spare;
            run = run + width;
            e->end = run;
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
extern "C" int  __cdecl GetCurrentGameMode();              // 0x00b5b800
extern "C" void __cdecl AdvancedLaunch(void* req);         // 0x0064a990
struct LaunchReq_s00edcb40 {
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
struct ObjCB40_s00edcb40 {
    char  pad[0x14];
    char  sub14;        // +0x14
    char  pad15[0x34 - 0x15];
    int   p34;          // +0x34
    int   p38;          // +0x38
    int   p3c;          // +0x3c
    void launch();
};
// @ 0x00edcb40
void ObjCB40_s00edcb40::launch()
{
    LaunchReq_s00edcb40 req;
    req.ctor();
    req.b14 = 0;
    req.m30 = (int)0xad0e52;
    req.mMode = GetCurrentGameMode();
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
extern "C" int g_148a694[];    // 0x0148a694
typedef int   (__thiscall *FGi_s00edbfc0)(void*);
typedef void* (__thiscall *FGp_s00edbfc0)(void*);
typedef int   (__thiscall *FI_1_s00edbfc0)(void*);
typedef void* (__thiscall *FV_i_s00edbfc0)(void*, int);
typedef void  (__thiscall *FV_ii_s00edbfc0)(void*, int, int);
struct ILayout_s00edbfc0 { void* FindWindowByID(unsigned, int); };
struct WinList_e09c80_s00edbfc0 {
    void* FUN_00e09c80();                 // 0x00e09c80
    void* FUN_00e09c90(unsigned);        // 0x00e09c90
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

struct ObjCC90_s00edbfc0 { void f(int); };
// @ 0x00edcc90
void ObjCC90_s00edbfc0::f(int param)
{
    WinList_e09c80_s00edbfc0* base = (WinList_e09c80_s00edbfc0*)((char*)this + 0x4c);
    unsigned n = (unsigned)base->FUN_00e09c80();
    for (unsigned i = 0; i < n; ++i) {
        char* w = (char*)base->FUN_00e09c90(i);
        char* wnd = (char*)((ILayout_s00edbfc0*)w)->FindWindowByID(0x7b52f20, 1);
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
            if (id == *(int*)((char*)g_148a694 + j))
                return id;
        }
    }
    return 0;
}

// ---- helpers moved from match/slices/s00edbfc0 (0x00edcd30) --------------------------------------
extern "C" void* __cdecl SP_MessageServer();              // 0x0067dcc0
extern "C" void  __cdecl EA_RemoveHandler(int, int, int, int, int); // 0x00571db0
extern "C" unsigned g_148a7bc[3];                         // 0x0148a7bc
struct MessageServer_s00edcd30 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual void RegisterHandler(void* self, unsigned msg);  // +0x24
    virtual void v10();
    virtual void Send(void* self, unsigned msg, int flags);  // +0x2c
};
struct Sub48_s00edcd30 { void reg(int on); };   // 0x00ed8780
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
        MessageServer_s00edcd30* server = (MessageServer_s00edcd30*)SP_MessageServer();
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
        EA_RemoveHandler((int)old, (int)p74, (int)p78, n7c, p80);
    }
    FUN_00ed8690();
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
        if (saved != (int)((FGetAllocator_s00edce20)FUN_00e7f54d0)(p14))
            ((FV_i_s00edbfc0)(*(void***)p14)[0x1c / 4])(p14, saved);
        ((FV_i_s00edbfc0)(*(void***)(p14 + 0x24))[0x18 / 4])(p14 + 0x24, arg);
        ((void (__fastcall*)(char*))FUN_00ece300)(p14);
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
        MessageServer_s00edcd30* server = (MessageServer_s00edcd30*)SP_MessageServer();
        server->Send((void*)handler, 0x30c11c7, -0x270f);
    }
    return false;
}

// @ 0x00edcec0
int FUN_00edcec0(int* p, int* arr, unsigned* count)
{    int result = -1;
    for (unsigned i = 0; i < *count; ++i) {
        if (*p == arr[i]) {
            result = (int)i;
            break;
        }
    }
    return result;}

// @ 0x00edcf30
bool FUN_00edcf30(int* p)
{
    if (p == 0)
        return false;
    char* q = (char*)((FV_i_s00edbfc0)(*(void***)p)[0xc / 4])(p, 0x8ed27e7a);
    if (q != 0)
        return ((unsigned)((FI_1_s00edbfc0)(*(void***)q)[0x20 / 4])(q) >> 2) & 1;
    return false;
}

// @ 0x00edcf60
void FUN_00edcf60(int* p, float f)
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
extern "C" void* g_16c7aa4_s00edcfc0;          // 0x016c7aa4 outer app object
extern "C" int DAT_0148a574[];                  // 0x0148a574
extern "C" int DAT_0148a5a4[];                  // 0x0148a5a4
extern "C" int DAT_0148a5d4[];                  // 0x0148a5d4
extern "C" int DAT_0148a604[];                  // 0x0148a604
extern "C" int DAT_0148a634[];                  // 0x0148a634
extern "C" int DAT_0148a664[];                  // 0x0148a664
struct Mgr_s00edcfc0 {
    char pad00[0x10];
    int  f10;                        // +0x10  scenario object base
    int F3e8a0(int);
    int F3dc70(int);
    int F3bcb0();
    int F3be60(int);
    bool F40500(int*, int, int);
    bool F3e6d0(int, int*, int, int);
    bool F3c750(int*, int);
    bool F420d0(int, int*, int, int, int);
    int F3bf60();
    int F3bf70();
    int F254d0();
};
struct cString_s00edcfc0 {
    int f00, f04, f08, f0c, f10;
    void Load(int, int, int);
    const wchar_t* GetText();
};
#define MGRCF()  (*(Mgr_s00edcfc0**)((char*)g_16c7aa4_s00edcfc0 + 0x74))
#define SRVCF()  (*(void**)((char*)g_16c7aa4_s00edcfc0 + 0x7c))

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

// @ 0x00edd020
void __cdecl f00edd020(int* param_1, int param_2, cString_s00edcfc0* param_3)
{
    int iVar3 = *param_1;
    Mgr_s00edcfc0* m = 0;
    int h = (int)0xe34e8a60;
    if (param_2 != -2) {
        m = MGRCF();
        h = FUN_00eece20(m->F3e8a0(param_2));
    }
    if (h == (int)0xe34e8a60) {
        m = MGRCF();
        param_3->Load(0x21851ebe, DAT_0148a574[iVar3], 0);
        if (iVar3 == 2 && param_2 != -2) {
            int a = FUN_00efc520();
            int b = m->F3e8a0(param_2);
            int* p = (int*)(a * 0x4e0 + *(int*)(b + 0x70));
            if (p != 0 && *(char*)((char*)p + 2) != 0)
                param_3->Load(0x21851ebe, 0x7b5154c, 0);
        }
        return;
    }
    switch (h) {
    case (int)0xb10e526f:
    case (int)0xd37c1045:
    case 0x5b3d1d0d:
        param_3->Load(0x21851ebe, DAT_0148a5a4[iVar3], 0);
        return;
    case (int)0xcf56099a:
    case 0x6031c03a:
        param_3->Load(0x21851ebe, DAT_0148a5d4[iVar3], 0);
        return;
    default:
        return;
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
        h = FUN_00eece20(iVar1);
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
struct V3_s00edcfc0 { int x, y, z; };
struct PropObj_s00edcfc0 { V3_s00edcfc0* F25190(V3_s00edcfc0* vec, bool* flag); }; // 0x00f25190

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
        PropObj_s00edcfc0* v = (PropObj_s00edcfc0*)MGRCF()->F3e8a0(id);
        if (v != 0) {
            V3_s00edcfc0 tmp;
            bool flag;
            V3_s00edcfc0* __restrict r = v->F25190(&tmp, &flag);
            *pOut = *r;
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
        Mgr_s00edcfc0* m = MGRCF();
        int u = FUN_00efe5b0();
        if (m->F3dc70(u) != 0) {
            *param_1 = *p;
            result = true;
        }
    }
    return result;
}

// ---- helpers moved from match/slices/s00edcfc0 (0x00edd310) --------------------------------------
struct Checker_s00edcfc0 { char pad[4]; bool F254d0(); };

// @ 0x00edd310
void __cdecl f00edd310(int* param_1, int param_2, int param_3)
{
    *param_1 = param_2;
    param_1[3] = 1;
    Checker_s00edcfc0* v = (Checker_s00edcfc0*)MGRCF()->F3e8a0(param_3);
    if (param_2 == 9 && v != 0) {
        if (!v->F254d0()) {
            param_1[2] = param_3;
            param_1[1] = -1;
            return;
        }
    }
    param_1[1] = param_3;
    param_1[2] = -1;
}

// @ 0x00edd370
bool __cdecl f00edd370(int* param_1, int param_2, int param_3)
{
    bool ok = false;
    int* p1 = param_1;
    Mgr_s00edcfc0* m = MGRCF();
    if (m->F40500(p1, FUN_00efc520(), 0)) {
        if (m->F3e6d0(param_2, p1, FUN_00efc520(), 0)) {
            ok = true;
            if (m->F3c750(p1, -1)) {
                p1[0x61] = 0x17;
                return false;
            }
            if (m->F420d0(FUN_00efc520(), p1, param_3, 0, 0)) {
                p1[0x61] = 0x18;
                return false;
            }
            if (*p1 == 5) {
                int a = m->F3bf60();
                int b = m->F3bf70();
                if (a - b < 1) {
                    p1[0x61] = 0x16;
                    return false;
                }
            }
        }
    }
    return ok;
}

// ---- helpers moved from match/slices/s00edcfc0 (0x00edd440) --------------------------------------
struct R6_s00edcfc0 { float x0, y0, z0, x1, y1, z1; };
struct R4_s00edcfc0 { float x, y, w, h; };
extern "C" void* SP_App_s00edcfc0();                                  // 0x00a22780
struct Camera_s00edcfc0 { void Transform(float* out, const float* in); }; // 0x007c4180
extern "C" void SPUIHelpers_GetMainWindowArea_s00edcfc0(R4_s00edcfc0* out); // 0x00805940
extern float g_1485720;
extern float g_1471064;
#define VTPCF(p)     (*(void***)(p))
#define VCP0CF(p,off) (((void*(__thiscall*)(void*))VTPCF(p)[(off)/4])((void*)(p)))
#define VCP1CF(p,off,a) (((void*(__thiscall*)(void*,int))VTPCF(p)[(off)/4])((void*)(p),(int)(a)))
struct C_s00edcfc0 { char pad[0xc]; void* p0c; void f00edd440(float*, float*); };

// @ 0x00edd440
void C_s00edcfc0::f00edd440(float* outA, float* outB)
{
    void* obj = p0c;
    if (obj == 0)
        return;
    R6_s00edcfc0 local;
    R6_s00edcfc0* r = (R6_s00edcfc0*)VCP1CF(obj, 0x6c, (int)&local);
    float cx = (r->x0 + r->x1) * 0.5f;
    float cy = (r->y1 + r->y0) * 0.5f;
    float cz = (r->z1 + r->z0) * 0.5f;
    float c[3] = { cx, cy, cz };
    void* app = SP_App_s00edcfc0();
    float s[3];
    Camera_s00edcfc0* cam = (Camera_s00edcfc0*)VCP0CF(app, 0x58);
    cam->Transform(s, c);
    R4_s00edcfc0 area;
    SPUIHelpers_GetMainWindowArea_s00edcfc0(&area);
    float t = (s[0] + g_1485720) * g_1471064;
    if (t <= 0.0f) t = 0.0f;
    if (g_1485720 <= t) t = g_1485720;
    *outA = t * area.w;
    t = (g_1485720 - s[0]) * g_1471064;
    if (t <= 0.0f) t = 0.0f;
    if (g_1485720 <= t) t = g_1485720;
    *outB = t * area.h;
}

// ---- helpers moved from match/slices/s00edfed0 (0x00edff50) --------------------------------------
struct TopicEntry_s00edff50 { int mId; int mKey; int mPad08; int mHandle; char mPad10[0x188 - 0x10]; };
struct TopicList_s00edff50 {
    TopicEntry_s00edff50* mpBegin;
    TopicEntry_s00edff50* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};
struct TopicOwner_s00edff50 { char mPad[0x84]; TopicList_s00edff50 mTopics; };
struct Manager_s00edff50 {
    void Lock();                     // FUN_00f45970
    void Unlock();                   // FUN_00f45a80
    int  Count();                    // FUN_00f3be30
    void* Get(int i);                // FUN_00f3be60
    void* Find(int x);               // FUN_00f3e8a0
};
struct X25_s00edff50 { bool IsSet(); };        // FUN_00f25ed0
struct GlobalObj_s00edff50 {
    char pad0[0x74];
    Manager_s00edff50* f74;          // +0x74
};
bool __cdecl FUN_00f3b340(int x);    // 0x00f3b340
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
            if (entry != 0 && FUN_00f3b340(entry->mId) && entry->mHandle == 0 && entry->mKey == key) {
                X25_s00edff50* const topic = (X25_s00edff50*)Checklist_s00edff50()->Find(entry->mKey);
                if (topic != 0 && topic->IsSet()) {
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
