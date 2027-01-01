#include "EA/AutoRefCount.h"
#include "vector_copy.h"
// src/game/SPEditors/SPUIAssetGrid.cpp -- migrated from slice(s) s00656310, s00654730, s006535b0, s0064eb60, s006553b0, s006525d0, s006515a0, s00650630, s0064fa20, s0064dbd0, s00647f40 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIAssetGrid.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPEditorNaming.h"
#include "SP/cSPUIAssetComments.h"
#include "SP/cSPUIAssetGrid.h"
#include "EA/Point2DT.h"
#include <intrin.h>
#include "SP/cSPUIFeedFilter.h"
#include "cSPUILayout.h"
#include "SP/cSPUISearchBox.h"
#include "EA/Stopwatch.h"
#include "SP/cString.h"
#include "sse_helpers.h"
#include <math.h>
#include "cSPUIAnimator.h"
#define __PLACEMENT_NEW_INLINE   // the slices' own placement new/delete win over <new>'s (rewrite.py)
#include <new>
#include "EA/COM/IRefCount.h"
#include "SPEditors/SPUIAssetGridHelpers.h"
struct AnimationStorage;
struct Ent20;
struct OutPair;
namespace EA { namespace COM { class IRefCount; } }
namespace SP {
class cSPUIAssetBrowser { public:  // defined in SPEditors/SPUIAssetBrowser.cpp
    unsigned int Get_c();  // 0x006452c0
}; }
struct Ent20x {  // defined in SPEditors/SPUIAssetBrowser.cpp
    Ent20x* Copy(Ent20 const*);  // 0x00645390
};
struct MapFindSelf {  // defined in SPEditors/SPUIAssetBrowser.cpp
    void Find(OutPair*, OutPair const*);  // 0x00646d10
};
struct FeedFilterB {  // defined in SPEditors/SPUIFeedFilter.cpp
    void Shutdown();  // 0x0065fa20
};
struct CFeed {  // defined in SPEditors/SPUIFeedListItem.cpp
    bool IsKnownID() const;  // 0x00666420
};
struct FeedItem {  // defined in SPEditors/SPUIFeedListItem.cpp
    bool FUN_00668be0(wchar_t*);  // 0x00668be0
};
struct FillBuf {  // defined in SPEditors/SPUIFeedListItem.cpp
    FillBuf* Set(unsigned char, int);  // 0x0066a5e0
};
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
struct RbTree_00a21dc0 {  // defined in SPAudio/AudioSystem.cpp
    void* Find(void**, void*);  // 0x00a21dc0
};
struct FeedList {  // defined in SPEditors/SPUIFeedFilter.cpp
    void Init(int*, void*);  // 0x006625f0
};
void operator delete[](void*);  // 0x00f47380
using EA::COM::IRefCount;
inline void* __cdecl operator new(size_t, void* p) { return p; }   // placement new (restore: the <new> suite is hidden by the guard)

inline void operator delete(void*, void*) {}   // placement delete (<new>'s is skipped, rewrite.py)

// ---- items of slice s00647f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Primary {
    virtual void p0();
    uint8_t pad[0xc];
};
struct IRef2 {
    virtual void AddRef();
    virtual void Release();
};
struct RefObj : Primary, IRef2 {};
struct AutoRefObj {
    RefObj* p;
    AutoRefObj() : p(0) {}
    ~AutoRefObj() { if (p) p->Release(); }
};
struct AutoRef {
    IRef2* p;
    ~AutoRef() { if (p) p->Release(); }
};
struct Entry14_s0064_7f40 {
    uint32_t f00, f04, f08;
    AutoRef  h0c;   // +0xc  (primary base)
    AutoRefObj h10; // +0x10 (secondary base)
    void Construct(const Entry14_s0064_7f40& v);      // 0x645390: copy whole element
    void AssignHandles(const Entry14_s0064_7f40& v);  // 0x645db0: assign the two handles (this=&h0c)
};
struct Entry14 {
    uint32_t f00, f04, f08;
    AutoRef  h0c;   // +0xc  (primary base)
    AutoRefObj h10; // +0x10 (secondary base)
};
struct Key12 { uint32_t a, b, c; };
struct GridVec_s0064_7f40 {
    Entry14_s0064_7f40* mpBegin;
    Entry14_s0064_7f40* mpEnd;
    Entry14_s0064_7f40* mpCapacity;
    uint32_t mFieldC;    // +0xc
    uint32_t mField10;   // +0x10
    uint8_t  mField14;   // +0x14

    Entry14_s0064_7f40* EraseAt(Entry14_s0064_7f40* pos);   // 0x648af0
    Entry14_s0064_7f40* Insert(Entry14_s0064_7f40* pos, const Entry14_s0064_7f40& v); // 0x648b40
    void InsertAt(Entry14_s0064_7f40* pos, const Entry14_s0064_7f40& v);   // 0x6485e0 (declared)
    Entry14_s0064_7f40* InsertSorted(Entry14_s0064_7f40* pos, const Entry14_s0064_7f40& v); // 0x648c60 (declared)
    Entry14_s0064_7f40* FindOrInsert(const Key12& k);           // 0x648ce0
    void GrowTo(unsigned int n);                     // 0x648bb0
    void ClearAssetViews();                          // 0x648aa0
    void DoInsertValuesEnd(Entry14_s0064_7f40* pos, unsigned int n, const Entry14_s0064_7f40& v); // 0x6483d0
};
extern "C" Entry14_s0064_7f40* __cdecl f646140_s0064_7f40(Entry14_s0064_7f40* a, Entry14_s0064_7f40* b, Entry14_s0064_7f40* c);   // move range
struct EntryOps {
    void     AssignHandles(const void* src);           // 0x645db0 (this = &dst->h0c)
};
struct GridOps {
    void DestroyRange(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last);  // 0x645ff0 (this = GridVec)
    void Sift(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last);          // 0x648380 (this = GridVec)
};
extern "C" void     f6453e0(void* out, Entry14_s0064_7f40* first, Entry14_s0064_7f40* last, Entry14_s0064_7f40* dest);    // write dest to *out, copy range
extern "C" Entry14_s0064_7f40* UninitCopy_00645450(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last, Entry14_s0064_7f40* dst) throw(...);                // UninitCopy
extern "C" void     f6454c0(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last, Entry14_s0064_7f40* dst);                // DestroyRange
extern "C" void     f645510(Entry14_s0064_7f40* dst, unsigned int n, const Entry14_s0064_7f40* v);             // UninitFillN
struct Elem;
class cSPUIAssetBrowser {   // defined in SPEditors/SPUIAssetBrowser.cpp
public:
    static void FUN_006460b0(Elem* first, Elem* last, Elem* value);
    static Elem* FUN_00646140(Elem* first, Elem* last, Elem* dest);
    static Elem* FUN_006461d0(Elem* first, Elem* last, Elem* dest);
};
__forceinline Entry14_s0064_7f40* f6461d0(Entry14_s0064_7f40* dstEnd, Entry14_s0064_7f40* first, Entry14_s0064_7f40* last) { return (Entry14_s0064_7f40*)cSPUIAssetBrowser::FUN_006461d0((Elem*)dstEnd, (Elem*)first, (Elem*)last); }   // move backward
__forceinline void f6460b0(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last, const Entry14_s0064_7f40* v) { cSPUIAssetBrowser::FUN_006460b0((Elem*)first, (Elem*)last, (Elem*)v); }   // assign v over range
struct GridVec {
    Entry14* mpBegin;
    Entry14* mpEnd;
    Entry14* mpCapacity;
    uint32_t mFieldC;    // +0xc
    uint32_t mField10;   // +0x10
    uint8_t  mField14;   // +0x14

    Entry14* EraseAt(Entry14* pos);   // 0x648af0
    Entry14* Insert(Entry14* pos, const Entry14& v); // 0x648b40
    void InsertAt(Entry14* pos, const Entry14& v);   // 0x6485e0 (declared)
    Entry14* InsertSorted(Entry14* pos, const Entry14& v); // 0x648c60 (declared)
    Entry14* FindOrInsert(const Key12& k);           // 0x648ce0
};
// ---- items of slice s00647f40 end

// unnamed retail callees and globals that name local stubs (address in the comment)
__forceinline Entry14* f646140(Entry14* a, Entry14* b, Entry14* c) { return (Entry14*)cSPUIAssetBrowser::FUN_00646140((Elem*)a, (Elem*)b, (Elem*)c); }   // move range
extern "C" Entry14* __cdecl f646030(Entry14* first, Entry14* last, const Key12* key, uint8_t flag);

// ---- items of slice s0064dbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" float __cdecl GetElapsedSeconds();       // FUN_00805080
namespace SPUIHelpers { void  __cdecl SetWindowRotation(void*, void*); }  // FUN_00808230
extern void* g_data15ee298;            // 0x015ee298 (object, field +0x3c)
float g_fNegTwo = -2.0f;                                // 0x013ef61c
extern float g_fOne;                                   // 0x01485720
static inline void** VT(void* p) { return *(void***)p; }
struct PBase1 {
    virtual void pv();
};
struct PBase2 {
    virtual void pv();
    int mRef;
    PBase2() : mRef(0) {}
};
struct X659340 { void Release(); };
struct CStr14 { uint32_t mData[5]; };
struct Sub168 {
    void method(uint32_t a, uint32_t b);
};
struct Outer168 {
    char pad[0x168];
    Sub168 sub;
    void Do();
};
struct CellCalc {
    char pad0[0x104];
    float f104;   // +0x104
    float f108;   // +0x108
    char pad1[4];
    int   n110;   // +0x110
    char pad2[4];
    float f118;   // +0x118
    float f11c;   // +0x11c
    float f120;   // +0x120
    float f124;   // +0x124
    void Compute(int index, float* out);
};
namespace SP {
class cSPUIAssetGrid_s0064_dbd0 { public:
    char pad0[0x1e2];
    bool f1e2;
    bool f1e3;
    bool HandleMessage(unsigned msg, unsigned arg);  // 0x0064e680 (SP::cSPUIAssetGrid::HandleMessage)
};
}
struct RectF {
    float a, b, c, d;
    bool Equal() const;
};
struct Key3 { int x, y, z; };
struct C_e6e0 {
    Key3 key;          // +0x00
    void* p2;          // +0x0c
    void* p3;          // +0x10
    uint32_t pad[2];   // +0x14
    bool b1;           // +0x1c
    bool b2;           // +0x1d
    C_e6e0(const Key3* src, void* p2, void* p3, bool b1, bool b2);
};
struct IRef_e740 { virtual int AddRef(); };
struct C_e740 : PBase1, PBase2 {
    void* p;           // +0x0c
    bool b1;           // +0x10
    char pad1[3];
    int  n;            // +0x14
    bool b2;           // +0x18
    bool b3;           // +0x19
    C_e740(void* p, bool b1, int n, bool b2, bool b3);
    __forceinline C_e740() : p(0), b1(false), n(0), b2(false), b3(false) {}
    virtual int AddRef();
    virtual int Release();
};
struct Node7a0 {
    char pad0[0x10];
    void* child;       // +0x10
};
struct R7a0 {
    char pad0[0xfc];
    Node7a0* p;        // +0xfc
    bool b100;         // +0x100
    void Reset();
};
struct R7d0 {
    char pad0[0x18c];
    void* obj18c;      // +0x18c
    bool Test(uint32_t idx);
};
struct R880 {
    char pad0[0x2c];
    void* w2c;   // +0x2c
    void* w30;   // +0x30
    void* w34;   // +0x34
    char pad34[0x38 - 0x34];
    void* w38;   // +0x38
    void Update(uint32_t visible, uint32_t arg);
};
struct R980 {
    char pad0[0x3c];
    void* a3c;   // +0x3c
    void* a40;   // +0x40
    void* a44;   // +0x44
    void Layout(void* s1, void* s2, void* s3, bool flag);
};
struct Eaf0 {
    char pad0[0x14];
    bool m14;          // +0x14
    char pad1[7];
    void* m1c;         // +0x1c
    void* m20;         // +0x20
    void* m24;         // +0x24
    char pad2[0x10c - 0x28];
    bool m10c;         // +0x10c
    void SetVisible(bool b);
};
// ---- items of slice s0064dbd0 end

// ---- items of slice s0064fa20 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct GridEntry {
    uint8_t  pad00[0x10];
    uint32_t mID;        // +0x10
    uint8_t  pad14[0x0c];
};
struct Grid {
    uint8_t    pad00[0xe8];
    GridEntry* mpBegin;  // +0xe8
    GridEntry* mpEnd;    // +0xec
    GridEntry* Find(uint32_t id);
};
// ---- items of slice s0064fa20 end

// ---- items of slice s00650630 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern const unsigned int g_GridWinIDs[24];          // 0x01400420
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct IWindow;
struct cSPUILayout_s0065_0630;
struct IWindowControl {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(int arg);
};
struct IWindow {
    virtual void AddRef();
    virtual void Release();
    virtual void vf2();
    virtual IWindowControl* GetControl(unsigned id);
    virtual IWindow* GetParent();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual float* GetArea();
    virtual float* GetRealArea();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void SetPos(float x, float y);
    virtual void vf26();
    virtual void SetArea(float* rect);
    virtual void SetPosition(float x, float y);
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void AddWindow(IWindow* w);
    virtual void RemoveWindow(IWindow* w);
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(IWindow* w);
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void AddWinProc(void* proc);
    virtual void RemoveWinProc(void* proc);
};
template <typename T>
struct AutoRefCount {
    T* mpObject;
    AutoRefCount() : mpObject(0) {}
    AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    AutoRefCount& operator=(T* p) {
        if (p != mpObject) {
            T* const pTemp = mpObject;
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    T** operator&() {   // out-parameter use: drops the held reference first
        if (mpObject) {
            T* const pTemp = mpObject;
            mpObject = 0;
            pTemp->Release();
        }
        return &mpObject;
    }
    void AssignFromPtr(T** src);   // 0x00ac9480 (thiscall, 1 arg)
};
struct ResourceKey {
    unsigned int mInstanceID;   // +0
    unsigned int mTypeID;       // +4
    unsigned int mGroupID;      // +8
    ResourceKey() {}
    ResourceKey(unsigned int instance, unsigned int type, unsigned int group) : mInstanceID(instance), mTypeID(type), mGroupID(group) {}
};
struct cSPUILayout_s0065_0630 {
    char pad[0x14];
    cSPUILayout_s0065_0630();                                          // 0x00810000
    virtual void vf0();
    virtual void AddRef();
    virtual void Release();
};
struct IProperty {
    char pad0[0x10];
    unsigned short flags;       // +0x10 (0x30 = value is behind a pointer)
    unsigned short type;        // +0x12 (1 = bool)
    // Property data pointer lives at +0 (overlaid here for the inline accessor).
};
struct IPropertyList {
    virtual void AddRef();
    virtual void Release();
    virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8();
    virtual bool GetProperty(unsigned int id, IProperty** out);       // slot 9
};
struct IPropertyManager {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10();
    virtual void GetPropertyList(unsigned int group, unsigned int instance, IPropertyList** out);  // slot 11
};
struct IScrollControl {   // object at ScrollFrameVertical+0x20 (slot 7)
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void vf7(bool a, bool b);
};
struct SFV { bool Create(int id, bool horizontal, unsigned int handler); };   // defined in Spui/SPUIHelpers.cpp
struct ScrollFrameVertical {
    virtual void AddRef();
    virtual void Release();
    char pad08[0x0c];
    IWindow* mpScrollWindow;      // +0x10
    char pad14[4];
    IWindow* mpClientParent;      // +0x18
    char pad1c[4];
    IScrollControl* mpControl;    // +0x20
    char pad24[0x24];
    ScrollFrameVertical();                                                   // 0x0082a040
    bool CreateScrollFrameVertical(unsigned int id, int zero, void* handler); // 0x0082a140
    void Shutdown();                                                         // 0x0082a450
};
struct cSPUIFeedFilter {
    bool AllHaveAssets(unsigned int mode);                              // 0x00661b10
    virtual void AddRef();
    virtual void Release();
    char pad[0x10c];
    cSPUIFeedFilter();                                      // 0x00661020
    void SetVisible(bool b);                                 // 0x0065fa80
};
struct cSPUISearchBox {
    virtual void AddRef();
    virtual void Release();
    char pad[0x64];
    cSPUISearchBox();                                        // 0x00671ec0
    void Init(IWindow* win);                                 // 0x00671da0
    void SetVisible(bool b);                                 // 0x00671c80
    void OnSearchChanged();  // 0x00671c50
    void EmptySearch();  // 0x006720e0
};
struct GridRow {            // row returned by GetElem0066a800 (0x0066a800)
    char pad[8];
    unsigned int mDefaultID;    // +0x08
    char pad2[0x1c];
    ResourceKey mKey;           // +0x28 (instance, type, group)
};
extern "C" GridRow* GetElem0066a800(int index) throw(...);                       // 0x0066a800 (cdecl)
IPropertyManager* PropertyManager();                 // 0x0067de30
extern "C" void SetWindowAreaToParent_00806bf0(IWindow* w) throw(...);              // 0x00806bf0 (cdecl)
struct cSPUIAssetGrid {
    struct ScrollHandler { void* mpVTable; };       // the base class the scroll frame calls back
    char pad00[0x08];
    ScrollHandler mScrollHandler;                   // +0x08
    char pad0c[0x0c];
    cSPUILayout_s0065_0630* mLayout;                           // +0x18
    AutoRefCount<IWindow> mWinParent;               // +0x1c
    AutoRefCount<IWindow> mWinRoot;                 // +0x20
    AutoRefCount<IWindow> mWinGrid;                 // +0x24
    AutoRefCount<IWindow> mWinMessagePrimary;       // +0x28
    AutoRefCount<IWindow> mWinMessageSecondary;     // +0x2c
    AutoRefCount<IWindow> mWinFeedHeader;           // +0x30
    AutoRefCount<IWindow> mWinFeedFilter;           // +0x34
    AutoRefCount<IWindow> mWinSearch;               // +0x38
    AutoRefCount<IWindow> mWinSortButtonsParent;    // +0x3c
    AutoRefCount<IWindow> mWinBtnMakeNew;           // +0x40
    AutoRefCount<IWindow> mWin44;                   // +0x44
    AutoRefCount<IWindow> mWin48;                   // +0x48
    AutoRefCount<IWindow> mWin4c;                   // +0x4c
    AutoRefCount<IWindow> mWin50;                   // +0x50
    AutoRefCount<IWindow> mWin54;                   // +0x54 (feed filter host)
    AutoRefCount<IWindow> mWin58;                   // +0x58 (search box host)
    AutoRefCount<IWindow> mWin5c;                   // +0x5c
    AutoRefCount<IWindow> mWin60;                   // +0x60
    AutoRefCount<IWindow> mWin64;                   // +0x64
    AutoRefCount<IWindow> mWin68;                   // +0x68
    AutoRefCount<IWindow> mWin6c;                   // +0x6c
    AutoRefCount<IWindow> mWin70;                   // +0x70
    AutoRefCount<IWindow> mWin74;                   // +0x74
    AutoRefCount<IWindow> mWin78;                   // +0x78
    AutoRefCount<IWindow> mWin7c;                   // +0x7c
    AutoRefCount<IWindow> mWinArr[24];              // +0x80
    AutoRefCount<cSPUIFeedFilter> mFeedFilter;      // +0xe0
    AutoRefCount<cSPUISearchBox> mSearchBox;        // +0xe4
    char padE8[0x12c - 0xe8];
    float mCellWidth;                               // +0x12c
    float mCellHeight;                              // +0x130
    float mScrollWidth;                             // +0x134
    char pad138[0x18c - 0x138];
    AutoRefCount<ScrollFrameVertical> mScrollFrame; // +0x18c
};
static inline bool PropBool(IProperty* p) {
    char* data = (char*)p;
    if (p->flags & 0x30)
        data = *(char**)p;
    return *(bool*)data;
}
struct IRefCountBase {
    virtual void AddRef();
    virtual void Release();
};
struct EntryPrimary { virtual void v(); char pad0[0xc]; };
struct EntryView : EntryPrimary, IRefCountBase {};   // refcount base at +0x10
struct EntryData : IRefCountBase {};
struct GridEntry_s0065_0630 {
    void* m00;
    void* m04;
    void* m08;
    AutoRefCount<EntryView> m0c;     // +0x0c
    AutoRefCount<EntryData> m10;     // +0x10
    float m14;
    float m18;
    bool m1c;
    bool m1d;
    GridEntry_s0065_0630() {}
    GridEntry_s0065_0630& operator=(const GridEntry_s0065_0630&);   // 0x0064f450
};
// ---- items of slice s00650630 end

// ---- items of slice s006515a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __stdcall QueryPerformanceCounter(long long* lpPerformanceCount);
unsigned int g_layoutKeyId = 0x41464100;                                      // 0x01525e7c
extern "C" const char g_allocName_13f6b3c[];                                    // 0x013f6b3c
extern const unsigned int g_msgIds[3] = { 0xd4937185, 0xd4937186, 0xd43aca3c };                                  // 0x013ffaec
struct EntryView_s0065_15a0 : EntryPrimary, IRefCount {};   // IRefCount at +0x10
struct EntryData_s0065_15a0 : IRefCount {};
template <typename T>
struct AutoRefCount_s0065_15a0 {
    T* mpObject;
    AutoRefCount_s0065_15a0() : mpObject(0) {}
    AutoRefCount_s0065_15a0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s0065_15a0(const AutoRefCount_s0065_15a0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0065_15a0() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0065_15a0& operator=(const AutoRefCount_s0065_15a0&);
    AutoRefCount_s0065_15a0& operator=(T* p) {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
        return *this;
    }
    void Set(T* p) {
        T* old = mpObject;
        if (p != old) {
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
    }
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
};
struct GridEntry_s0065_15a0 {
    void* m00;                       // +0x00
    void* m04;                       // +0x04
    void* m08;                       // +0x08
    AutoRefCount_s0065_15a0<EntryView_s0065_15a0> m0c;     // +0x0c
    AutoRefCount_s0065_15a0<EntryData_s0065_15a0> m10;     // +0x10
    float m14;                       // +0x14
    float m18;                       // +0x18
    bool  m1c;                       // +0x1c
    bool  m1d;                       // +0x1d
    GridEntry_s0065_15a0() {}
    GridEntry_s0065_15a0& operator=(const GridEntry_s0065_15a0&);   // 0x0064f450
};
namespace eastl {
template <class ForwardIterator, class T, class Compare>
ForwardIterator lower_bound(ForwardIterator first, ForwardIterator last, const T& value, Compare compare)
{
    int d = (int)(last - first);
    while (d > 0) {
        int d2 = d >> 1;
        ForwardIterator mid = first + d2;
        if (compare(*mid, value)) {
            first = mid + 1;
            d -= d2 + 1;
        } else {
            d = d2;
        }
    }
    return first;
}
}
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float ax, float ay) : x(ax), y(ay) {}
    Vec2(const Vec2& o) : x(o.x), y(o.y) {}
};
struct Rect {
    float l, t, r, b;
    float Width() const { return r - l; }
};
// A window's area taken by value: the copy goes field by field.
struct RectCopy {
    float l, t, r, b;
    RectCopy(const Rect& o) : l(o.l), t(o.t), r(o.r), b(o.b) {}
    float Width() const { return r - l; }
    float Height() const { return b - t; }
};
struct IWin {                                    // generic refcounted UI window
    virtual int AddRef();                        // 0x00
    virtual int Release();                       // 0x04
};
struct IWindow_s0065_15a0 : IWin {
    virtual void v08(); virtual void v0c();
    virtual IWindow_s0065_15a0* GetParent();                // 0x10
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void v34();
    virtual Rect* GetArea();                     // 0x38
    virtual void v3c();
    virtual int GetAreaBottomInt();              // 0x40
    virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual void v54(); virtual void v58(); virtual void v5c(); virtual void v60();
    virtual void v64(); virtual void v68();
    virtual void SetArea(const Rect* r);         // 0x6c
    virtual void v70();
    virtual void SetSize(float w, float h);      // 0x74
    virtual void v78(); virtual void v7c(); virtual void v80(); virtual void v84();
    virtual void v88(); virtual void v8c(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9c(); virtual void va0(); virtual void va4();
    virtual void va8(); virtual void vac(); virtual void vb0(); virtual void vb4();
    virtual void vb8(); virtual void vbc(); virtual void vc0();
    virtual EA::Point2DT<float> ConvertPoint(EA::Point2DT<float> pt);   // 0xc4
    virtual void vc8(); virtual void vcc(); virtual void vd0(); virtual void vd4();
    virtual void SetParentWin(IWindow_s0065_15a0* w);       // 0xd8
    virtual void SetPoint(IWindow_s0065_15a0* w);           // 0xdc
};
struct ILayout {                                 // AddRef at slot 1 (+4), Release at slot 2 (+8)
    virtual void v00();
    virtual int AddRef();
    virtual int Release();
    void Init(void* key, int a, unsigned int b);                       // @ 0x8120d0
    void SetParentWin(IWindow_s0065_15a0* w, int a, unsigned int b);              // @ 0x8120b0
    void SetReloadCallback(void* cb, void* ctx);                       // @ 0x810090
};
struct AssetView {                               // UI::AssetDiscovery_View (0x108 bytes)
    virtual int AddRef();
    virtual int Release();
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void Attach(IWindow_s0065_15a0* w, int a, int b, int c);              // 0x1c
    virtual void Detach();                                              // 0x20
    virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void Layout(int a, int b);                                  // 0x30
    char IsReady();  // 0x00657dd0
};
struct IMsg;
struct IMsgServer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void MessageSend(unsigned int id, void* message, void* target);   // 0x14
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void AddHandler(void* handler, unsigned int id);            // 0x24
};
struct IAppSystem {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c();
    virtual void SetFlag(int v);                                        // 0x40
};
struct IWinScrollbar : IWin {
    virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual int GetMax();                        // 0x38
    virtual void v3c();
    virtual int GetMin();                        // 0x40
};
namespace port_0082a500 { struct ScrollFrame { void UpdateVertical(bool reset); }; }   // defined in Spui/SPUIHelpers.cpp
struct ScrollFrame : IWin {                      // object held in w18c
    char pad4[0x14];
    IWindow_s0065_15a0* mArea;                              // +0x18
    char pad1c[4];
    IWinScrollbar* mScrollbar;                   // +0x20
    void UpdateVertical(int a);                  // @ 0x82a500 (SPUIHelpers::UpdateScrollFrameVertical)
};
namespace EA { namespace Messaging { class Server; class IHandler; bool RemoveHandler(Server* server, IHandler* handler, const unsigned int* ids, unsigned int count, int x); } } // @ 0x571db0
extern "C" void __cdecl SPUIHelpers_GetBoundingScreenRect_00808d20(Rect* out, IWindow_s0065_15a0* w, int flags) throw(...);   // @ 0x808d20
struct Stopwatch {
    void SetElapsedCycles(long long cycles);                            // 0x0093a380
    unsigned long long mStart;      // +0x00
    unsigned long long mElapsed;    // +0x08
    int mMode;                      // +0x10
    int mUnits;                     // +0x14
    Stopwatch(int units, int a);                                         // @ 0x93a560
    void Start() {
        if (mMode == 1) {
            mStart = __rdtsc();
        } else {
            long long t;
            QueryPerformanceCounter(&t);
            mStart = t;
        }
        mElapsed = 0;
    }
};
struct GridVec_s0065_15a0 {
    GridEntry_s0065_15a0* mpBegin;
    GridEntry_s0065_15a0* mpEnd;
    GridEntry_s0065_15a0* mpCapacity;
    GridVec_s0065_15a0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoDestroyValues(GridEntry_s0065_15a0* first, GridEntry_s0065_15a0* last);             // @ 0x0064f410
    ~GridVec_s0065_15a0() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            operator delete[](mpBegin);
    }
};
struct AutoHandler {                 // EA::Messaging::AutoHandler
    IMsgServer* mpServer;
    void* mpHandler;
    const unsigned int* mpIdArray;
    int mCount;
    int mX;
    AutoHandler() : mpServer(0), mpHandler(0), mpIdArray(0), mCount(0), mX(0) {}
    ~AutoHandler() {
        if (mpServer) {
            IMsgServer* s = mpServer;
            void* h = mpHandler; const unsigned int* ids = mpIdArray; int n = mCount; int x = mX;
            mpServer = 0;
            EA::Messaging::RemoveHandler((EA::Messaging::Server*)s, (EA::Messaging::IHandler*)h, ids, n, x);
        }
    }
};
struct GB0 { virtual ~GB0() {} virtual void b0f1(); };
struct GB1 { virtual ~GB1() {} virtual void b1f1(); };
struct GB2 { virtual void b2f0(); virtual void b2f1(); };
struct GB3 { GB3() : mRefCount(0) {} virtual ~GB3() {} int mRefCount; };
struct Stopwatch_s0065_53b0 {
    unsigned long long mStart;
    unsigned long long mElapsed;
    int mMode;
    int mUnits;
    unsigned long long GetElapsedTime();                                 // 0x0093a5e0
    void Restart();                                                      // 0x00571e80
    void Start()
    {
        unsigned long long t;
        if (mMode == 1) t = __rdtsc();
        else QueryPerformanceCounter((long long*)&t);
        mStart = t;
        mElapsed = 0;
    }
};

struct cSPUIAssetGrid_s0065_15a0 : GB0, GB1, GB2, GB3 {
    // GB0 @0, GB1 @4, GB2 @8, GB3 @0xc (mRefCount @0x10)
    bool mIsVisible;                              // +0x14
    AutoRefCount_s0065_15a0<ILayout> mLayout;                // +0x18
    AutoRefCount_s0065_15a0<IWin> w1c;
    AutoRefCount_s0065_15a0<IWindow_s0065_15a0> w20;
    AutoRefCount_s0065_15a0<IWindow_s0065_15a0> w24;
    AutoRefCount_s0065_15a0<IWin> w28;
    AutoRefCount_s0065_15a0<IWindow_s0065_15a0> w2c;
    AutoRefCount_s0065_15a0<IWin> w30, w34, w38, w3c, w40, w44;
    AutoRefCount_s0065_15a0<IWindow_s0065_15a0> w48;
    AutoRefCount_s0065_15a0<IWindow_s0065_15a0> w4c;
    AutoRefCount_s0065_15a0<IWin> w50,
                       w54, w58, w5c, w60, w64, w68, w6c, w70, w74, w78, w7c;
    AutoRefCount_s0065_15a0<IWin> mWinArray[24];             // +0x80
    AutoRefCount_s0065_15a0<IWin> we0;                       // +0xe0
    AutoRefCount_s0065_15a0<IWin> we4;                       // +0xe4
    GridVec_s0065_15a0 mGridEntries;                         // +0xe8
    unsigned int padF4[2];                        // +0xf4
    unsigned int mFC;                             // +0xfc
    bool m100;                                    // +0x100
    float m104, m108;                             // +0x104
    bool m10c;                                    // +0x10c
    int m110, m114;                               // +0x110
    float m118, m11c, m120, m124, m128, m12c, m130, m134;   // +0x118
    AutoHandler mHandler;                         // +0x138
    unsigned int pad14c;                          // +0x14c
    Stopwatch mTimerA;                            // +0x150
    Stopwatch mTimerB;                            // +0x168
    float m180, m184, m188;                       // +0x180
    AutoRefCount_s0065_15a0<ScrollFrame> w18c;               // +0x18c
    bool m190;                                    // +0x190
    int m194, m198;                               // +0x194
    AutoRefCount_s0065_15a0<IWin> w19c;                      // +0x19c
    int m1a0, m1a4;                               // +0x1a0
    int m1a8, m1ac, m1b0, m1b4;                   // +0x1a8
    bool m1b8, m1b9, m1ba, m1bb;                  // +0x1b8
    unsigned int pad1bc;                          // +0x1bc
    AutoRefCount_s0065_15a0<IWin> w1c0;                      // +0x1c0
    int m1c4, m1c8, m1cc;                         // +0x1c4
    unsigned int pad1d0[5];                       // +0x1d0
    bool m1e4, m1e5, m1e6, m1e7, m1e8;            // +0x1e4

    cSPUIAssetGrid_s0065_15a0();                             // @ 0x00651990
    ~cSPUIAssetGrid_s0065_15a0();                            // @ 0x00651c80
    void SetupWindows(IWindow_s0065_15a0* a, IWindow_s0065_15a0* b, IWindow_s0065_15a0* c);   // @ 0x00651ff0
    void UpdateScrollRegion();                    // @ 0x006524a0
    static void __cdecl ReloadCallback(cSPUIAssetGrid_s0065_15a0* self, ILayout* l, int flag);   // @ 0x650630
    void ComputeCardLayoutParameters();           // @ 0x650020
    void UpdateScrolling(int a);                  // @ 0x64fa20
    void FUN_66bd00();                            // @ 0x66bd00
};
struct GridSub8 {
    char pad0[0x24];
    IWindow_s0065_15a0* w24;                  // full +0x2c
    char pad28[0xe0 - 0x28];
    GridEntry_s0065_15a0* mpBegin;            // full +0xe8
    GridEntry_s0065_15a0* mpEnd;              // full +0xec
    char padE8[0x100 - 0xe8];
    float m100;                    // full +0x108
    char pad104[0x114 - 0x104];
    float m114;                    // full +0x11c
    char pad118[0x120 - 0x118];
    float m120;                    // full +0x128
    char pad124[0x1a4 - 0x124];
    int m1a4;                      // full +0x1ac
    int m1a8;                      // full +0x1b0
    float ContentHeight(float width);
};
// ---- items of slice s006515a0 end

// ---- items of slice s006525d0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* g_uiCtx;                                    // 0x015ee298
extern "C" void* __fastcall FUN_00644a70(void* browser);   // 0x00644a70 (thiscall, no stack args)
struct EntryView_s0065_25d0 : EntryPrimary, IRefCount {};   // IRefCount at +0x10
struct EntryData_s0065_25d0 : IRefCount {};                  // IRefCount at +0x0
template <typename T>
struct AutoRefCount_s0065_25d0 {
    T* mpObject;
    AutoRefCount_s0065_25d0() : mpObject(0) {}
    AutoRefCount_s0065_25d0(const AutoRefCount_s0065_25d0& x) : mpObject(x.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s0065_25d0() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount_s0065_25d0& operator=(const AutoRefCount_s0065_25d0&);
};
struct GridEntry_s0065_25d0 {
    void* m00;                       // +0x00
    void* m04;                       // +0x04
    void* m08;                       // +0x08
    AutoRefCount_s0065_25d0<EntryView_s0065_25d0> m0c;     // +0x0c  (refcount base at +0x10)
    AutoRefCount_s0065_25d0<EntryData_s0065_25d0> m10;     // +0x10
    float m14;                       // +0x14
    float m18;                       // +0x18
    bool  m1c;                       // +0x1c
    bool  m1d;                       // +0x1d
    GridEntry_s0065_25d0() {}
    GridEntry_s0065_25d0& operator=(const GridEntry_s0065_25d0&);   // 0x0064f450
};
GridEntry_s0065_25d0* CopyRange(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* dest);               // 0x64f890
GridEntry_s0065_25d0* UninitializedCopy(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* dest);       // 0x64f7c0
GridEntry_s0065_25d0* UninitializedFillN(GridEntry_s0065_25d0* dest, unsigned n, const GridEntry_s0065_25d0& value, GridEntry_s0065_25d0*);  // 0x64f8d0
void       CopyBackward(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* destEnd);         // 0x64f950
extern "C" void       FUN_00651670(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, const GridEntry_s0065_25d0& value) throw(...);        // 0x651670
struct GridVec_s0065_25d0 {
    GridEntry_s0065_25d0* mpBegin;     // +0
    GridEntry_s0065_25d0* mpEnd;       // +4
    GridEntry_s0065_25d0* mpCapacity;  // +8

    void DoDestroyValues(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last);                     // 0x0064f410
    GridEntry_s0065_25d0* ReallocateAndCopy(unsigned n, GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last); // 0x00651540
    GridVec_s0065_25d0& operator=(const GridVec_s0065_25d0& x);                                        // 0x00652ba0
    void DoInsertValues(GridEntry_s0065_25d0* position, unsigned n, const GridEntry_s0065_25d0& value); // 0x00652c90
    GridEntry_s0065_25d0* erase(GridEntry_s0065_25d0* position);                                       // 0x006534c0
    __forceinline GridEntry_s0065_25d0* EraseInline(GridEntry_s0065_25d0* position)      // the body of erase
    {
        if ((position + 1) < mpEnd)
            CopyRange(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~GridEntry_s0065_25d0();
        return position;
    }
    void swap(GridVec_s0065_25d0& other);                                                    // 0x00653510
};
struct cString {
    wchar_t* mpBegin;      // +0
    wchar_t* mpEnd;        // +4
    wchar_t* mpCapacity;   // +8
    void*    mAllocator;   // +0xc
    cString();
    ~cString();
    void Load(unsigned int hash, int flags, const wchar_t* fmt);
    const wchar_t* c_str() const;
    cString& operator=(const wchar_t* s);
    __declspec(noalias) cString& Assign(const wchar_t* first, const wchar_t* last);   // 0x00423650
};
struct StatsGrid {
    char pad00[0x14];
    bool mIsVisible;                 // +0x14
    char pad15[0x1ac - 0x15];
    unsigned int mA;                 // +0x1ac
    unsigned int mB;                 // +0x1b0
    unsigned int mCount;             // +0x1b4
    void Scrollbar(const wchar_t* a, const wchar_t* b, const wchar_t* c, bool d);  // 0x0064e980
    void UpdateStatsText();
};
// ---- items of slice s006525d0 end

// ---- items of slice s006553b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int GetTutorialToolPrice(void* tool, unsigned id, int def);   // 0x004e1c30
struct Key {                           // EA::ResourceMan::Key (instance, type, group)
    int a, b, c;
};
static inline bool KeyLess(const Key& x, const Key& y)   // EA::ResourceMan::Key's operator<
{
    if (x.a != y.a) return (unsigned)x.a < (unsigned)y.a;
    if (x.c != y.c) return (unsigned)x.c < (unsigned)y.c;
    return (unsigned)x.b < (unsigned)y.b;
}
struct Rect_s0065_53b0 { float l, t, r, b; };
template <typename T>
struct AutoRefCount_s0065_53b0 {
    T* mpObject;
    AutoRefCount_s0065_53b0() : mpObject(0) {}
    T* operator->() const { return mpObject; }
    operator T*() const { return mpObject; }
    AutoRefCount_s0065_53b0(T* p) : mpObject(p) { if (p) p->AddRef(); }
    AutoRefCount_s0065_53b0(const AutoRefCount_s0065_53b0& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0065_53b0() { if (mpObject) mpObject->Release(); }
    void Set(T* p)
    {
        if (p != mpObject) {
            T* const old = mpObject;
            if (p) p->AddRef();
            mpObject = p;
            if (old) old->Release();
        }
    }
    void Reset()
    {
        T* old = mpObject;
        if (old) {
            mpObject = 0;
            old->Release();
        }
    }
};
struct AssetDataPrimary {              // primary vtable of a cached asset record; IRefCount sub-object at +0x10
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
    virtual bool IsReady();                    // 0x2c
virtual void v30();
virtual void v34();
virtual void v38();
virtual void v3c();
    virtual const Key* GetKey();               // 0x40
virtual void v44();
virtual void v48();
virtual void v4c();
virtual void v50();
virtual void v54();
virtual void v58();
virtual void v5c();
    virtual bool PassesFilterC();              // 0x60
virtual void v64();
virtual void v68();
virtual void v6c();
virtual void v70();
    virtual bool PassesFilterB();              // 0x74
    virtual bool PassesFilterA();              // 0x78
virtual void v7c();
virtual void v80();
    virtual bool IsHidden();                   // 0x84
    char pad0[0xc];
};
struct AssetData : AssetDataPrimary, IRefCount {};
struct AssetView_s0065_53b0 {                             // UI::AssetDiscovery_View
    virtual int AddRef();                      // 0x00
    virtual int Release();                     // 0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
    virtual void Attach(void* win, AssetData* data, int a, int b);   // 0x1c
    virtual void Detach();                     // 0x20
    virtual void OnUpdate(int arg, bool flag); // 0x24
virtual void v28();
virtual void v2c();
virtual void v30();
virtual void v34();
    virtual void SetEnabled(bool enabled);     // 0x38
    char pad04[0xf4 - 4];
    bool mSelectable;                          // +0xf4
    bool IsSelectable() const { return mSelectable; }
    void SetPos(Vec2 pos, bool flag);          // 0x00658e00
    void SelectAsset(bool a, bool b, const Rect_s0065_53b0* rc, int c, int d);   // 0x00657a30
    void Destroy();                            // 0x00659340
};
struct FcObj {                                 // object pointed to by the grid's +0xfc member
    char pad0[0x10];
    AssetView_s0065_53b0* mpView;                         // +0x10
};
struct IWindow_s0065_53b0 {
virtual int AddRef();
virtual int Release();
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
    virtual void SetPos(float x, float y);     // 0x64
    virtual void SetSize(float w, float h);    // 0x68
virtual void v6c();
virtual void v70();
virtual void v74();
virtual void v78();
    virtual void SetVisible(bool a, bool b);   // 0x7c
    virtual void SetText(const wchar_t* text); // 0x80
};
struct IScrollbar {
virtual int AddRef();
virtual int Release();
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
    virtual int GetMin();                      // 0x40
};
struct ScrollFrame_s0065_53b0 {
virtual int AddRef();
virtual int Release();
    char pad4[0x1c];
    IScrollbar* mScrollbar;                    // +0x20
};
struct IMsg {
    virtual void v00();
    virtual int AddRef();                      // 0x04
    virtual int Release();                     // 0x08
};
struct GridEntry_s0065_53b0 {
    Key                     mKey;      // +0x00
    AutoRefCount_s0065_53b0<AssetData> mData;     // +0x0c
    AutoRefCount_s0065_53b0<AssetView_s0065_53b0> mView;     // +0x10
    Vec2                    mPos;      // +0x14
    bool                    mEnabled;  // +0x1c
    bool                    mHasData;  // +0x1d
    GridEntry_s0065_53b0(const Key* key, AssetData* data, AssetView_s0065_53b0* view, bool a, bool b);   // 0x0064e6e0
    __forceinline GridEntry_s0065_53b0(const Key& key, AssetData* data, AssetView_s0065_53b0* view)
        : mKey(key), mData(data), mView(view), mEnabled(false), mHasData(false) {}
    GridEntry_s0065_53b0(const GridEntry_s0065_53b0& x);                                                  // 0x0064f3b0
};
struct GridVec_s0065_53b0 {
    GridEntry_s0065_53b0* mpBegin;
    GridEntry_s0065_53b0* mpEnd;
    GridEntry_s0065_53b0* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    GridEntry_s0065_53b0& operator[](int i) { return mpBegin[i]; }
    void reserve(int n);                                                 // 0x00652b00
    void DoInsertValue(GridEntry_s0065_53b0* pos, const GridEntry_s0065_53b0& v);              // 0x006535b0
    void FUN_654490(int x);                                              // 0x00654490
    GridEntry_s0065_53b0* insert(GridEntry_s0065_53b0* pos, const GridEntry_s0065_53b0& v);   // 0x00653de0
    void push_back(const GridEntry_s0065_53b0& v)
    {
        if (mpEnd < mpCapacity) {
            GridEntry_s0065_53b0* p = mpEnd;
            mpEnd = p + 1;
            if (p) new (p) GridEntry_s0065_53b0(v);
        } else
            DoInsertValue(mpEnd, v);  // 0x006535b0 (GridVec::DoInsertValue)
    }
};
struct KeyVec {                                // eastl::vector<Key, eastl::sp_vector_allocator>
    Key* mpBegin;
    Key* mpEnd;
    Key* mpCapacity;
    unsigned int mAllocator[2];                // never written
    KeyVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~KeyVec()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
    void reserve(int n);                       // 0x0041e4d0
};
struct KeyIter { void* mpNode; bool operator==(const KeyIter& o) const { return mpNode == o.mpNode; } };
struct KeyMapIterator {
    void* mpNode;
    KeyMapIterator() {}
    KeyMapIterator(void* node) : mpNode(node) {}
    KeyMapIterator(const KeyMapIterator& x) : mpNode(x.mpNode) {}
};
static inline bool operator==(const KeyMapIterator& a, const KeyMapIterator& b) { return a.mpNode == b.mpNode; }
struct KeyMap {                                // eastl::map<Key, AssetData*> embedded at +0x48 of the feed item
    KeyMapIterator begin() { return KeyMapIterator(*(void**)((char*)this + 8)); }
    KeyMapIterator end() { return KeyMapIterator((char*)this + 4); }
    const KeyMapIterator& find(const Key& key, KeyMapIterator& result)
    {
        return *(const KeyMapIterator*)((::RbTree_00a21dc0*)this)->Find((void**)&result, (void*)&key);
    }
    bool lacks(const Key& key)
    {
        KeyMapIterator it;
        return find(key, it) == end();
    }
};
struct FeedListItem {                          // SP::cSPUIFeedListItem (what the grid shows)
    virtual int AddRef();                      // 0x00
    virtual int Release();                     // 0x04
    char   pad4[0x48 - 4];
    KeyMap mMap;                               // +0x48
    char   pad4c[0x5c - 0x4c];
    int    mTotal;                             // +0x5c
    bool   FUN_642910();                       // 0x00642910
    int    FUN_642900();                       // 0x00642900
    void   FUN_644040(KeyVec* out);            // 0x00644040
    bool   FUN_6442e0(const Key* key);         // 0x006442e0
};
struct FeedFilter {                            // SP::cSPUIFeedFilter (+0xe0)
    char pad0[0x14];
    int  mF14;
    int  mF18;
    bool Check(AssetData* data, int mode);                 // 0x00660880
    void FUN_662750(int a, int b, int c);                  // 0x00662750
    void FUN_10829f0(int arg);                             // 0x010829f0
};
struct SearchBox {                             // SP::cSPUISearchBox (+0xe4)
    bool Match(AssetData* data);               // 0x00672200
    void Update(int arg);                      // 0x00672040
};
struct AssetContainer {
    char pad0[4];
    void* mpEnd;                               // +4
    struct IterPair { void* first; void* second; };
};
struct AssetBrowser_s0065_53b0 {
    char pad0[0x18];
    void* mpTool;                              // +0x18
    AssetContainer* GetContainer();                                      // 0x00644a70
    AssetView_s0065_53b0* GetViewFor(AssetData* data);                              // 0x006462b0
};
struct GlobalStats { char pad[0x28]; int mFilteredOut; };
extern GlobalStats* g_pStats;                                            // 0x015ee298
struct AssetMapNode {                          // a node of the feed item's asset map
    char       pad0[0x10];
    Key        mKey;                           // +0x10
    AssetData* mpData;                         // +0x1c
};
struct AssetEntryCompare { AssetEntryCompare() {} };                   // compares two grid entries by value (0x0064ff90)
void SortGridEntries(GridEntry_s0065_53b0* first, GridEntry_s0065_53b0* last, AssetEntryCompare compare);   // 0x006545d0
struct cSPUIAssetGrid_s0065_53b0 : GB0, GB1, GB2, GB3 {
    bool mIsVisible;                              // +0x14
    char pad18[0x2c - 0x18];
    AutoRefCount_s0065_53b0<IWindow_s0065_53b0> mWinFeedHeader;         // +0x2c
    AutoRefCount_s0065_53b0<IWindow_s0065_53b0> mWinFeedFilter;         // +0x30
    char pad34[0x60 - 0x34];
    AutoRefCount_s0065_53b0<IWindow_s0065_53b0> mWinMessagePrimary;     // +0x60
    AutoRefCount_s0065_53b0<IWindow_s0065_53b0> mWinMessageSecondary;   // +0x64
    char pad68[0xe0 - 0x68];
    AutoRefCount_s0065_53b0<FeedFilter> mFeedFilter;                    // +0xe0
    AutoRefCount_s0065_53b0<SearchBox>  mSearchBox;                     // +0xe4
    GridVec_s0065_53b0     mGridEntries;                     // +0xe8
    char padF4[0xfc - 0xf4];
    FcObj*      mpFc;                             // +0xfc
    bool        m100;                             // +0x100
    float       mCardWidth;                       // +0x104
    float       mCardHeight;                      // +0x108
    bool        m10c;                             // +0x10c
    char pad110[0x150 - 0x110];
    Stopwatch_s0065_53b0 mTimerA;                          // +0x150
    Stopwatch_s0065_53b0 mTimerB;                          // +0x168
    float       m180, m184;                       // +0x180
    float       mMaxScroll;                       // +0x188
    AutoRefCount_s0065_53b0<ScrollFrame_s0065_53b0> mpScrollFrame;      // +0x18c
    char pad190[0x194 - 0x190];
    int         m194;                             // +0x194
    int         m198;                             // +0x198
    struct ViewState { char pad[0x16]; bool f16; };
    AutoRefCount_s0065_53b0<ViewState> mpViewState;                     // +0x19c
    char pad1a0[0x1a8 - 0x1a0];
    int         mNumTotal;                        // +0x1a8
    int         mNumShown;                        // +0x1ac
    int         mNumEnabled;                      // +0x1b0
    int         mNumPending;                      // +0x1b4
    bool        m1b8, m1b9, m1ba, m1bb;           // +0x1b8
    char pad1bc[4];
    AutoRefCount_s0065_53b0<FeedListItem> mpFeed;                       // +0x1c0
    Key         mPendingKey;                      // +0x1c4
    bool        mPendingA;                        // +0x1d0
    bool        mPendingB;                        // +0x1d1
    char pad1d2[2];
    float       mPendingL, mPendingT, mPendingR, mPendingB2;   // +0x1d4
    bool        mLoadingFeed;                     // +0x1e4
    bool        m1e5;                             // +0x1e5
    bool        mNeedsRefresh;                    // +0x1e6
    bool        mNeedsFocus;                      // +0x1e7
    bool        m1e8;                             // +0x1e8

    __forceinline bool HasExtraEntry() const
    {
        if (!mpViewState)
            return m1b8;
        return m1b8 && mpViewState->f16;
    }
    void RefreshAssetStates();                                   // 0x006553b0
    bool SelectKey(const Key* key, bool a, bool b, const Rect_s0065_53b0* rc);   // 0x00655840
    void AddEntries(KeyVec* keys);                               // 0x00655b00
    void Update(int arg);                                        // 0x00655ed0
    void UpdateAll();                                            // 0x0064ecc0
    __declspec(noinline) void FUN_654d00();                      // 0x00654d00
    void UpdateStatsText();                                      // 0x006528f0
    void UpdateScrollRegion();                                   // 0x006524a0
    int  FindFirstVisibleEntry();                                // 0x00653b80
    void UpdateScrolling(int a);                                 // 0x0064fa20
};
struct AssignTag_s0065_6240 { AssignTag_s0065_6240() {} };
struct AssetRecord_s0065_6240 { unsigned int mFields[4]; };
struct IntKeyVecBase { void* mpBegin; IntKeyVecBase() : mpBegin(0) {} };
struct IntKeyVec : IntKeyVecBase {
    void*         mpEnd;             // +0x04
    void*         mpCapacityEnd;     // +0x08
    void*         mAlloc;            // +0x0c
    void*         mAllocBuf;         // +0x10 (inline buffer)
    void*         mAllocSize;        // +0x14
    unsigned int  mStore[30];        // +0x18..0x8f
    unsigned char mFlag;             // +0x90
    IntKeyVec()
    {
        mAllocBuf = mStore;
        mpEnd = mStore;
        mpBegin = mStore;
        mpCapacityEnd = (char*)mStore + sizeof(mStore);
    }
    IntKeyVec(const IntKeyVec& x)
    {
        void* const buffer = mStore;
        mAllocBuf = buffer;
        mpEnd = buffer;
        mpBegin = buffer;
        mpCapacityEnd = (char*)buffer + sizeof(mStore);
        Assign(x.mpBegin, x.mpEnd, AssignTag_s0065_6240());
    }
    void Assign(void* first, void* last, AssignTag_s0065_6240 tag);   // 0x00654050
};
extern "C" void* __cdecl FUN_006536e0(void* first, void* last, IntKeyVec keys);                    // 0x006536e0
extern "C" void* __cdecl FUN_00653780(void* dst, void* last, void* src, IntKeyVec keys);            // 0x00653780
// ---- items of slice s006553b0 end

// ---- items of slice s0064eb60 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t g_140042c = 0x4543c5ec;
extern "C" int FindIndex0066a5c0(uint32_t value) throw(...);
struct FeedFilterStub {
    char AllHaveAssets(unsigned mode);           // 0x00661b10
};
struct ModeViewGetter {
    char* Get(bool);                    // 0x0065f810
};
extern "C" unsigned int FUN_004bb860(unsigned int key);
namespace EA {
template <typename T>
class AutoRefCount_s0064_eb60 { public:
    T* mpObject;
    AutoRefCount_s0064_eb60() : mpObject(0) {}
    AutoRefCount_s0064_eb60(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    AutoRefCount_s0064_eb60(const AutoRefCount_s0064_eb60& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~AutoRefCount_s0064_eb60() { if (mpObject) mpObject->Release(); }
    AutoRefCount_s0064_eb60& operator=(const AutoRefCount_s0064_eb60& o) {
        T* p = o.mpObject;
        T* old = mpObject;
        if (p != old) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (old)
                old->Release();
        }
        return *this;
    }
};  // namespace EA
}
namespace SP {
struct AssetPrimary {
    virtual void slot0();
    virtual void slot1();
    char pad[0x0c];
};
}
namespace SP {
struct AssetDataRef {
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
class cSPAssetData_s0064_eb60 : public AssetPrimary, public AssetDataRef { public:};
}
namespace SP {
struct cSPAssetView {
    virtual void AddRef();
    virtual void Release();
};
}
namespace SP {
struct ResourceKey_s0064_eb60 {
    unsigned int mTypeID;       // +0x00
    unsigned int mInstanceID;   // +0x04
    unsigned int mGroupID;      // +0x08
};
}
namespace SP {
struct cSPAssetGridEntry_s0064_eb60 {
    ResourceKey_s0064_eb60 mAssetKey;                                  // +0x00
    EA::AutoRefCount_s0064_eb60<cSPAssetData_s0064_eb60> mAssetData;              // +0x0c
    EA::AutoRefCount_s0064_eb60<cSPAssetView> mAssetView;              // +0x10
    float mPosX;                                            // +0x14
    float mPosY;                                            // +0x18
    bool mFlag1C;                                           // +0x1c
    bool mFlag1D;                                           // +0x1d
};
}
namespace SP {
struct TypeGridEntrySort {
    char pad0[0x0c];
    bool operator()(const cSPAssetGridEntry_s0064_eb60& a, const cSPAssetGridEntry_s0064_eb60& b);
};
}
namespace SP {
class cSPUIAssetGrid_s0064_eb60 { public:
    char pad0[0x74];
    void* m74;                                          // +0x74
    void* m78;                                          // +0x78
    void* m7c;                                          // +0x7c
    void* mWinArray[24];                                // +0x80 .. +0xdf
    void* me0;                                          // +0xe0
    char padE4[4];                                      // +0xe4
    cSPAssetGridEntry_s0064_eb60* mpEntries;                       // +0xe8
    cSPAssetGridEntry_s0064_eb60* mpEntriesEnd;                    // +0xec
    char pad1[0x12c - 0xf0];
    float m12c;                                         // +0x12c
    float m130;                                         // +0x130
    float m134;                                         // +0x134
    char pad2[0x19c - 0x138];
    void* m19c;                                         // +0x19c
    int m1a0;                                           // +0x1a0
    int m1a4;                                           // +0x1a4
    char pad3[0x1b8 - 0x1a8];
    bool m1b8;                                          // +0x1b8
    char pad4[0x1e8 - 0x1b9];
    bool m1e8;                                          // +0x1e8

    cSPAssetGridEntry_s0064_eb60* GetEntry(int i);                 // 0x0064f2c0
    int IndexOfView(cSPAssetView* v);                   // 0x0064f280
    bool CheckFlag();                                   // 0x0064f320
    void SetEntryState(int idx, bool force);            // 0x0064eb60
    void UpdateAll();                                   // 0x0064ecc0
};
}
namespace SP {
struct ViewState {
    // object whose +0x16 is a bool; pointer stored in m19c
    char pad0[0x16];
    bool f16;
};
}
struct FlagKey {
    bool mFlags[0x18];                                // +0x00
    uint32_t mValue;                                  // +0x18
    bool mExtra;                                      // +0x1c
};
namespace SP {
cSPUIAssetBrowser* AssetBrowser();                    // 0x00401030
}
namespace SP {
struct cSPUIAnimator {
};
}
float GetElapsedSeconds(float seconds, int type, void* win, uint32_t id);  // 0x00805080
struct AnimRawTmp {
    void* mVt0;                                       // +0x00
    char pad04[4];
    void* mVt1;                                       // +0x08
    void* mpRef;                                      // +0x0c
};
template <typename T> struct AnimationInstance;
struct WindowPositionAnimData;
struct WindowScaleAnimData;
class IWindowMethods;
AnimationInstance<WindowPositionAnimData>* SPUICreateWindowAnimationTargetPosition(AnimationInstance<WindowPositionAnimData>* out, IWindowMethods* win,  // 0x007f80d0
                                                    float x, float y, float elapsed, float delay, int type);
AnimationInstance<WindowScaleAnimData>* SPUICreateWindowAnimationTargetScale(AnimationInstance<WindowScaleAnimData>* out, IWindowMethods* win,     // 0x007f81d0
                                                 float scale, float elapsed, float delay, int type);
struct AnimRef {
    virtual void AddRef();
    virtual void Release();                           // +0x04
};
struct AssetBrowserObj {
    char pad0[0x14];
    void* m14;                                        // +0x14 animator
    char pad18[0x1cc - 0x18];
    uint32_t m1cc;                                    // +0x1cc
    char pad1d0[0x1f0 - 0x1d0];
    FlagKey m1f0;                                     // +0x1f0
};
// ---- items of slice s0064eb60 end

namespace EA { namespace UTFWinControls { class IWinText; } }
template <> EA::AutoRefCount<EA::UTFWinControls::IWinText>&
EA::AutoRefCount<EA::UTFWinControls::IWinText>::operator=(EA::UTFWinControls::IWinText* pObject);  // 0x00b5f950

// ---- items of slice s006535b0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" int   FUN_00646030(void*, void*, void*, char);  // 0x00646030
extern "C" char  SetAssetData(void*, int);             // 0x004bbe20
extern "C" int*  FUN_00555a20(int*, int*, int*, char); // 0x00555a20
extern "C" uint32_t cSPUIAssetView_InitVerbCollection(uint32_t);  // 0x004bb860
namespace SP { namespace Pollen { class cCookie_s0060_a720; } }
struct FixedCookieVector {   // defined in SPEditors/SPCookie.cpp
    void DoInsertValue(SP::Pollen::cCookie_s0060_a720** pos, SP::Pollen::cCookie_s0060_a720* const& value);
};
struct FixedPtrVec {
    void DoInsertValue(int* pos, const uint32_t* value);   // 0x0060a600
};
void SporepediaVecClear();  // 0x0065aeb0
void UpdateMouseFocus(int);    // 0x00804f50
struct EntryView_s0065_35b0 : EntryPrimary, IRefCount {};
struct EntryData_s0065_35b0 : IRefCount {};
template <typename T>
struct AutoRefCount_s0065_35b0 {
    T* mpObject;
    AutoRefCount_s0065_35b0() : mpObject(0) {}
    AutoRefCount_s0065_35b0(const AutoRefCount_s0065_35b0& x) : mpObject(x.mpObject) {
        if (mpObject)
            mpObject->AddRef();
    }
    ~AutoRefCount_s0065_35b0() {
        if (mpObject)
            mpObject->Release();
    }
    AutoRefCount_s0065_35b0& operator=(const AutoRefCount_s0065_35b0&);
};
struct GridEntryKey_s0065_35b0 {
    unsigned int mInstance, mType, mGroup;
    GridEntryKey_s0065_35b0() : mInstance(0), mType(0), mGroup(0) {}
};
struct GridEntryPos_s0065_35b0 {
    float x, y;
    GridEntryPos_s0065_35b0() {}
    GridEntryPos_s0065_35b0(const GridEntryPos_s0065_35b0& other) : x(other.x), y(other.y) {}
};
struct GridEntry_s0065_35b0 {
    GridEntryKey_s0065_35b0 mKey;                             // +0x00
    AutoRefCount_s0065_35b0<EntryView_s0065_35b0> m0c;
    AutoRefCount_s0065_35b0<EntryData_s0065_35b0> m10;
    GridEntryPos_s0065_35b0 mPos;                             // +0x14
    bool  m1c;
    bool  m1d;
    GridEntry_s0065_35b0() {}
    __declspec(noalias) GridEntry_s0065_35b0& operator=(const GridEntry_s0065_35b0&);   // 0x0064f450
};
struct CompareA {                 // 0x0064ff90: by value
    __declspec(noalias) bool operator()(GridEntry_s0065_35b0 a, GridEntry_s0065_35b0 b) const;
};
struct TypeGridEntrySort_s0065_35b0 {        // 0x0066a830: by reference
    bool operator()(const GridEntry_s0065_35b0& a, const GridEntry_s0065_35b0& b) const;
};
GridEntry_s0065_35b0* CopyRange(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest);              // 0x64f890
GridEntry_s0065_35b0* UninitializedCopy(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest);      // 0x64f7c0
GridEntry_s0065_35b0* DestroyRange(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest);           // 0x64f840
void       CopyBackward(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* destEnd);        // 0x64f950
GridEntry_s0065_35b0* GetPartitionA(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0 pivot, CompareA compare); // 0x652e70
GridEntry_s0065_35b0* GetPartitionB(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0 pivot, TypeGridEntrySort_s0065_35b0* compare = 0);  // 0x653110
void       AdjustHeapA(GridEntry_s0065_35b0* first, int top, int heapSize, int pos, GridEntry_s0065_35b0 value, CompareA compare);  // 0x6525d0
extern "C" void       FUN_00653470(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, CompareA compare) throw(...);                               // 0x653470
void       PartialSortB(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* middle, GridEntry_s0065_35b0* last, TypeGridEntrySort_s0065_35b0* compare = 0);  // 0x653230
const GridEntry_s0065_35b0& MedianA(const GridEntry_s0065_35b0& a, const GridEntry_s0065_35b0& b, const GridEntry_s0065_35b0& c, CompareA compare); // 0x6515a0
GridEntry_s0065_35b0** FUN_0064f730(GridEntry_s0065_35b0** pOut, GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last,
                         GridEntry_s0065_35b0* initial, unsigned count);                           // 0x0064f730
struct GridVec_s0065_35b0 {
    GridEntry_s0065_35b0* mpBegin;
    GridEntry_s0065_35b0* mpEnd;
    GridEntry_s0065_35b0* mpCapacity;

    void DoDestroyValues(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last);                      // 0x0064f410
    GridEntry_s0065_35b0* ReallocateAndCopy(unsigned n, GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last);  // 0x00651540
    void DoInsertValue(GridEntry_s0065_35b0* position, const GridEntry_s0065_35b0& value);              // 0x006535b0
    void f_00652c90(GridEntry_s0065_35b0* position, unsigned n, const GridEntry_s0065_35b0& value);     // 0x00652c90
    void f_0064f4e0(unsigned n, void* alloc);                                     // 0x0064f4e0 (ecx = the vector)
    void resize(unsigned n);                                                      // 0x00653e40
    void reserve(unsigned n);                                                     // 0x00654490
    void swap(GridVec_s0065_35b0& other);                                                    // 0x00653510

    void* mpAllocator;   // +0xc: allocator identity the rebuild helpers take by address
};
struct LayoutStub {
    void f_00811ad0(unsigned flags);      // 0x00811ad0 (ecx = layout)
};
struct AssetObjStub {
    void f_00659340();                    // 0x00659340 (ecx = object)
};
struct SearchBoxStub {
};
static const int kQuickSortLimit = 28;
inline const GridEntry_s0065_35b0& medianRef(const GridEntry_s0065_35b0& a, const GridEntry_s0065_35b0& b, const GridEntry_s0065_35b0& c) {
    TypeGridEntrySort_s0065_35b0 cmp;
    if (cmp(a, b)) {
        if (cmp(b, c)) return b;
        else if (cmp(a, c)) return c;
        else return a;
    } else if (cmp(a, c)) {
        return a;
    } else if (cmp(b, c)) {
        return c;
    }
    return b;
}
inline const GridEntry_s0065_35b0& medianRef(const GridEntry_s0065_35b0& a, const GridEntry_s0065_35b0& b, const GridEntry_s0065_35b0& c, TypeGridEntrySort_s0065_35b0* compare) {
    if ((*compare)(a, b)) {
        if ((*compare)(b, c)) return b;
        else if ((*compare)(a, c)) return c;
        else return a;
    } else if ((*compare)(a, c)) {
        return a;
    } else if ((*compare)(b, c)) {
        return c;
    }
    return b;
}
void PartialSortA(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* middle, GridEntry_s0065_35b0* last, CompareA compare); // 0x00653960
struct cSPUIAssetGrid_s0065_35b0 {
    int GridScanFwd();
    int GridScanRev();
    void GridClear();
    void GridShutdown();
    bool CheckFlag();                     // 0x0064f320 (this = the grid)
    char HandleMessage(int wparam, unsigned lparam);  // 0x0064e680 (cSPUIAssetGrid::HandleMessage)
};
struct cSPUIAssetView {
    void* VerbCollect(unsigned enabled);
    void SelectAsset(bool a, char b, int c, char d, char e);  // 0x00657a30
    float GetHeight();  // 0x006578d0
    float GetWidth();  // 0x006578f0
};
// ---- items of slice s006535b0 end

// ---- items of slice s00654730 begin (TODO(rewrite): local stubs, replace by canonical classes)
void FUN_0066b0c0(unsigned int** p);                  // 0x0066b0c0
extern "C" void  FUN_00653ee0(void*, void*, void*);    // 0x00653ee0
struct RBNode;
RBNode* RBTreeIncrement(RBNode* node);          // 0x00921580
void* operator new(unsigned int size);   // 0x00f47380
struct FeedItemHeader {
};
struct AssetGridTail {
    void UpdateScrolling(int flag);   // 0x0064fa20
    void UpdateAll();                 // 0x0064ecc0
    void UpdateScrollRegion();        // 0x006524a0
};
struct U8Vec;
struct GridHelper {
    void Reset0x644040(void* arg);   // 0x00644040
    bool IsEmpty(void);              // 0x00642910
    int  PendingCount();             // 0x00643060
    void Clear();                    // 0x006543a0
    void MergeEntries(void* begin, void* end, void* src);  // 0x006545d0 (cdecl)
    void Collect0x659340();          // 0x00659340
    void* FeedItems(void* flag);     // 0x0065f810
};
struct EntryVec {
    void* mpBegin;                   // +0
    void* mpEnd;                     // +4
    void  InsertAt(void* pos, void* value, void* out);   // 0x00653de0 (thiscall)
    void* Erase(void* it);                                // 0x006534c0 (thiscall)
};
struct GridLocalEntry {          // the stack copy retail builds before inserting an entry (0x20 bytes)
    float    x, y, z;
    void*    pSub;           // +0x0c  object whose +0x10 interface is reference counted
    void*    pView;          // +0x10  reference counted
    uint32_t pad14[2];
    uint8_t  mFlag1c;        // +0x1c
    uint8_t  mFlag1d;        // +0x1d
    uint8_t  pad1e[2];
    void Release()
    {
        if (pView) (*(void(__thiscall**)(void*))((char*)*(void**)pView + 4))(pView);
        if (pSub) (*(void(__thiscall**)(void*))((char*)*(void**)((char*)pSub + 0x10) + 4))((char*)pSub + 0x10);
    }
};
extern "C" wchar_t g_1667bac[];   // eastl empty string storage (begin, end; capacity is one past)
struct GridEntries {
    void* mpBegin;                   // +0
    void* mpEnd;                     // +4
    void* mpCapacity;                // +8
    void* ConstructInto(void* slot, void* src);   // 0x0064f3b0
    void* DoInsertValue(void* slot, void* src);   // 0x006535b0
    void  InsertEntry(unsigned count);            // 0x00652b00
    void  Reserve(int n);                         // 0x00654490
};
struct StopwatchHelper {
    long long GetElapsedTime();      // 0x0093a5e0
};
struct SpUIntVector {   // defined in UTFSpore_Win32/instantiate.cpp
    void DoInsertValue(unsigned* pos, const unsigned& val);
};
struct U8Vec {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    void* mAlloc[2];
    void DoInsertValue(unsigned* pos, const unsigned& val); // 0x004558a0
};
struct AssetGrid {
    void UpdateAssets(void* filter, void* feedItem);  // 0x00654730
    void OnSelectCommit(void* item, void* filter);  // 0x00654f50
};
struct GridEntry_s0065_4730 {
    char pad[0x18];
    float mPosition;   // +0x18
};
struct ItemSizeProvider {
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0c();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual int GetSize();   // +0x40
};
struct GridSource {
    char pad[0x20];
    ItemSizeProvider* mSizeProvider;   // +0x20
};
struct cSPUIAssetGrid_s0065_4730 {
    char pad108[0x108];
    float mItemWidth;         // +0x108
    char pad10c[0x1c];
    float mViewWidth;         // +0x128
    char pad12c[0x54];
    float mScroll;            // +0x180
    char pad184[4];
    float mMaxScroll;         // +0x188
    GridSource* mGridSource;  // +0x18c
    bool mFocusFlag;          // +0x190
    char pad191[0x55];
    bool mNeedsRebuild;       // +0x1e6
    char pad1e7[1];
    bool mNeedsReset;         // +0x1e8
    void* Find(uint32_t id);  // 0x006505d0
    void Rebuild();           // 0x006553b0
    void Refresh();           // 0x00654d00
    void ScrollTo(void* item); // 0x00654e20
};
// ---- items of slice s00654730 end

// ---- items of slice s00656310 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" void* __cdecl copy_705250(const void* first, const void* last, void* dst);  // 0x00705250
struct cSPUIAssetView_s0065_6310 {
    char  b0[0xc];        // 0x00..0x0b
    float mTargetX;       // 0x0c
    float mTargetY;       // 0x10
    char  b14[0x1];       // 0x14
    char  mFirstUpdate;   // 0x15
    char  b16[0x1];       // 0x16
    bool  mResponds;      // 0x17
    char  b18[0x10];      // 0x18..0x27
    void* mWinShine;      // 0x28
    char  b2c[0x4];       // 0x2c..0x2f
    void* mThumb;         // 0x30
    void* mThumbBack;     // 0x34
    void* mName;          // 0x38
    char  b3c[0xc];       // 0x3c..0x47
    void* mPublished;     // 0x48
    void* mLocked;        // 0x4c
    void* mGameplayCont;  // 0x50
    void* mGameplayName;  // 0x54
    char  b58[0x30];      // 0x58..0x87
    void* mP88;           // 0x88
    void* mP8c;           // 0x8c
    void* mP90;           // 0x90
    char  b94[0x4c];      // 0x94..0xdf
    void* mE0;            // 0xe0
    char  bE4[0x10];      // 0xe4..0xf3
    bool  mBf4;           // 0xf4
    bool  mBf5;           // 0xf5
    bool  mBf6;           // 0xf6
    bool  mBf7;           // 0xf7

    int   IsAnimTargetDifferent();  // 0x006577a0 (cSPUIAssetView::IsAnimTargetDifferent)
    void  Show();  // 0x00657810 (cSPUIAssetView::Show)
    void  Hide();  // 0x00657870 (cSPUIAssetView::Hide)
    float GetHeight();  // 0x006578d0 (cSPUIAssetView::GetHeight)
    float GetWidth();  // 0x006578f0 (cSPUIAssetView::GetWidth)
    void  SetFirstUpdate(int b);  // 0x00657930 (cSPUIAssetView::SetFirstUpdate)
    void  SelectAsset(bool a, char b, int c, char d, char e);  // 0x00657a30 (cSPUIAssetView::SelectAsset)
    void  m57460(bool b);  // 0x00657460 (cSPUIAssetView::m57460)
    void  m57640(void* a, void* b, void* c, void* d, void* e, void* f, void* res, void** dst, void* arg9);  // 0x00657640 (cSPUIAssetView::m57640)
    void  m56310(void* range);
};
struct KeyVecBase { void* mpBegin; KeyVecBase() : mpBegin(0) {} };
struct KeyVec_s0065_6310 : KeyVecBase {          // eastl::fixed_vector<unsigned int,30,1>
    void*         mpEnd;              // +0x04
    void*         mpCapacityEnd;      // +0x08
    void*         mAlloc;             // +0x0c
    void*         mAllocBuf;          // +0x10 (allocator's copy of the buffer)
    void*         mAllocSize;         // +0x14
    unsigned int  mStore[30];         // +0x18..0x8f
    unsigned char mFlag;              // +0x90
    KeyVec_s0065_6310();                         // default (inline)
    void Init(void* coll);            // 0x00653cf0 (out-of-line member)
    void Op654050(void* a, void* b, void* c);   // 0x00654050 (thiscall, 3 stack args)
};
inline KeyVec_s0065_6310::KeyVec_s0065_6310() {
    mAllocBuf = mStore;
    mpEnd = mStore;
    mpBegin = mStore;
    mpCapacityEnd = (char*)mStore + sizeof(mStore);
}
__forceinline KeyVec_s0065_6310 MakeKeys(void* first, void* last, void* extra) {
    KeyVec_s0065_6310 k;
    k.Op654050(first, last, extra);
    return k;
}
extern "C" void* __cdecl FUN_00656240(void* first, void* last, KeyVec_s0065_6310 v);
// ---- items of slice s00656310 end

// @ 0x006483d0
void GridVec_s0064_7f40::DoInsertValuesEnd(Entry14_s0064_7f40* pos, unsigned int n, const Entry14_s0064_7f40& v)
{
    typedef Entry14_s0064_7f40 Entry;
    typedef VectorCopy::Iterator<Entry> CopyResult;
    extern CopyResult __cdecl UninitCopyOut_006453e0(Entry*, Entry*, Entry*, VectorCopy::Tag);
    extern void __cdecl UninitFillN_00645510(Entry*, unsigned int, const Entry*, VectorCopy::Tag);
    struct Local {
        static __forceinline Entry* UninitCopyDestroy(Entry* first, Entry* last, Entry* dest) {
            Entry* res = UninitCopy_00645450(first, last, dest);
            f6454c0(first, last, dest);
            return res;
        }
        static inline unsigned int GetNewCapacity(unsigned int currentCapacity) {
            return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
        }
        static inline Entry* DoAllocate(unsigned int cap) {
            return cap
                ? (Entry*)operator new[](cap * 0x14, "Editor", 0, 0,
                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1)
                : 0;
        }
    };
    struct TempEntry {
        uint32_t f00, f04, f08;
        IRef2* h0c;
        RefObj* h10;
        TempEntry(const Entry& src) {
            ((::Ent20x*)this)->Copy((const Ent20*)&src);
        }
        ~TempEntry() {
            if (h10) h10->Release();
            if (h0c) h0c->Release();
        }
    };

    if (n <= (unsigned int)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const TempEntry local(v);
            const unsigned int elemsAfter = (unsigned int)(mpEnd - pos);
            Entry* const oldEnd = mpEnd;
            if (n < elemsAfter) {
                UninitCopyOut_006453e0(oldEnd - n, oldEnd, oldEnd, VectorCopy::Tag());
                mpEnd += n;
                f6461d0(pos, oldEnd - n, oldEnd);
                f6460b0(pos, pos + n, (const Entry*)&local);
            } else {
                UninitFillN_00645510(oldEnd, n - elemsAfter, (const Entry*)&local, VectorCopy::Tag());
                mpEnd += n - elemsAfter;
                UninitCopyOut_006453e0(pos, oldEnd, mpEnd, VectorCopy::Tag());
                mpEnd += elemsAfter;
                f6460b0(pos, oldEnd, (const Entry*)&local);
            }
        }
    } else {
        const unsigned int oldSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int grow = Local::GetNewCapacity(oldSize);
        const unsigned int newCap = grow > (oldSize + n) ? grow : (oldSize + n);
        Entry* const pNew = Local::DoAllocate(newCap);
        Entry* pNewEnd = Local::UninitCopyDestroy(mpBegin, pos, pNew);
        UninitFillN_00645510(pNewEnd, n, &v, VectorCopy::Tag());
        Entry* pNewEnd2 = Local::UninitCopyDestroy(pos, mpEnd, pNewEnd + n);
        if (mpBegin)
            operator delete[](mpBegin);
        mpBegin = pNew;
        mpEnd = pNewEnd2;
        mpCapacity = pNew + newCap;
    }
}

static inline Entry14_s0064_7f40* UninitMove_006485e0(Entry14_s0064_7f40* first, Entry14_s0064_7f40* last, Entry14_s0064_7f40* dest)
{
    Entry14_s0064_7f40* r = UninitCopy_00645450(first, last, dest);
    f6454c0(first, last, dest);
    return r;
}

// @ 0x006485e0
__declspec(noinline) void GridVec_s0064_7f40::InsertAt(Entry14_s0064_7f40* pos, const Entry14_s0064_7f40& v)
{
    if (mpEnd != mpCapacity) {
        const Entry14_s0064_7f40* value = &v;
        if (!(value < pos) && value < mpEnd)
            value = value + 1;
        if (mpEnd)
            reinterpret_cast<EntryOps*>((Entry14_s0064_7f40*)((::Ent20x*)(mpEnd))->Copy((Ent20 const*)(mpEnd - 1)));
        f6461d0(pos, mpEnd - 1, mpEnd);
        pos->f00 = value->f00;
        pos->f04 = value->f04;
        pos->f08 = value->f08;
        reinterpret_cast<EntryOps*>(&pos->h0c)->AssignHandles(&value->h0c);
        mpEnd += 1;
    } else {
        const unsigned int oldSize = (unsigned int)(mpEnd - mpBegin);
        unsigned int newCapacity = oldSize ? oldSize * 2 : 1;
        Entry14_s0064_7f40* pNew;
        if (newCapacity)
            pNew = (Entry14_s0064_7f40*)operator new[](newCapacity * 0x14, "Editor", 0, 0,
                "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
        else
            pNew = 0;
        Entry14_s0064_7f40* pNewEnd = UninitMove_006485e0(mpBegin, pos, pNew);
        if (pNewEnd)
            reinterpret_cast<EntryOps*>((Entry14_s0064_7f40*)((::Ent20x*)(pNewEnd))->Copy((Ent20 const*)&v));
        ++pNewEnd;
        pNewEnd = UninitMove_006485e0(pos, mpEnd, pNewEnd);
        if (mpBegin)
            operator delete[](mpBegin);
        mpEnd = pNewEnd;
        mpBegin = pNew;
        mpCapacity = pNew + newCapacity;
    }
}

// Declarations the functions below use (from _at_00640000.cpp).
extern void* gEmptyBucketArray;

// ---- items of slice s00647f40 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define AT(T, off) (*(T*)((char*)this + (off)))

extern void* gEmptyBucketArray;

// ---- items of slice s0064dbd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s0064dbd0 end

// stand-in for the raw object: the real class has no Ctor() entry point (its constructor is "dev only")
struct cSPUIAssetGridRaw {
    void* Ctor();
};

extern char g_13eb394[], g_13ec458[], g_13ff768[], g_13ff760[], g_13ff750[];

// @ 0x00648730
void* cSPUIAssetGridRaw::Ctor()
{
    extern char g_14426a0[], g_13ec458[], g_13ff844[], g_13ff838[], g_13ff81c[], g_13ff80c[];
    struct B8 {
        void* v0; void* v1; int r;
        __forceinline void Init() { v0 = g_14426a0; v1 = g_13ec458; r = 0; }
    };
    ((B8*)((char*)this + 8))->Init();
    struct B0 {
        void* v0; void* v1; void* v2; void* v3; int skip; void* m14; void* m18;
        __forceinline void Init() { v0 = g_13ff844; v1 = g_13ff838; v2 = g_13ff81c; v3 = g_13ff80c; m14 = 0; m18 = 0; }
    };
    ((B0*)this)->Init();
    AT(uint8_t volatile, 0x1c) = 0;
    AT(uint8_t, 0x1d) = 0;
    AT(uint8_t, 0x1e) = 0;
    AT(uint8_t, 0x1f) = 0;
    AT(uint32_t, 0x20) = 1;
    AT(uint8_t, 0x24) = 0;
    AT(uint8_t, 0x25) = 0;
    AT(uint8_t, 0x26) = 0;
    AT(uint8_t, 0x27) = 0;
    AT(uint8_t, 0x28) = 0;
    AT(uint8_t, 0x29) = 0;
    AT(uint8_t, 0x2a) = 1;
    AT(float, 0x3c) = 0.0f;
    ((EA::Stopwatch*)((char*)this + 0x40))->EA::Stopwatch::Stopwatch(4, 0);
    AT(void*, 0x58) = 0;
    AT(void*, 0x5c) = 0;
    AT(void*, 0x60) = 0;
    AT(void*, 0x64) = 0;
    AT(void*, 0x68) = 0;
    AT(void*, 0x6c) = 0;
    AT(void*, 0x70) = 0;
    AT(void*, 0x74) = 0;
    AT(void*, 0x78) = 0;
    AT(void*, 0x7c) = 0;
    AT(void*, 0x80) = 0;
    AT(void*, 0x84) = 0;
    AT(void*, 0x88) = 0;
    AT(void*, 0x8c) = 0;
    AT(void*, 0x90) = 0;
    AT(void*, 0x94) = 0;
    AT(void*, 0x98) = 0;
    AT(void*, 0x9c) = 0;
    AT(void*, 0xa0) = 0;
    AT(void*, 0xa4) = 0;
    AT(void*, 0xa8) = 0;
    _ReadWriteBarrier();
    float one = 1.0f;
    float two = 2.0f;
    AT(void*, 0xac) = 0;
    AT(void*, 0xb0) = 0;
    AT(void*, 0xb4) = 0;
    AT(void*, 0xb8) = 0;
    AT(void*, 0xbc) = 0;
    AT(void*, 0xc0) = 0;
    AT(void*, 0xc4) = 0;
    AT(void*, 0xc8) = 0;
    AT(void*, 0xcc) = 0;
    AT(void*, 0xd0) = 0;
    AT(void*, 0xd4) = 0;
    AT(void*, 0xe4) = 0;
    AT(void*, 0xe8) = 0;
    AT(void*, 0xec) = 0;
    AT(float, 0x108) = one;
    AT(float, 0x10c) = two;
    AT(uint32_t, 0x100) = 1;
    _ReadWriteBarrier();
    void* empty = &gEmptyBucketArray;
    AT(void*, 0xfc) = empty;
    AT(uint32_t, 0x104) = 0;
    AT(void*, 0x110) = 0;
    AT(float, 0x128) = one;
    AT(float, 0x12c) = two;
    AT(uint32_t, 0x120) = 1;
    AT(void*, 0x11c) = empty;
    AT(uint32_t, 0x124) = 0;
    AT(void*, 0x130) = 0;
    AT(float, 0x148) = one;
    AT(float, 0x14c) = two;
    AT(uint32_t, 0x140) = 1;
    AT(void*, 0x13c) = empty;
    AT(uint32_t, 0x144) = 0;
    AT(void*, 0x150) = 0;
    AT(void*, 0x158) = 0;
    AT(float, 0x16c) = one;
    AT(float, 0x170) = two;
    AT(uint32_t, 0x164) = 1;
    AT(void*, 0x160) = empty;
    AT(uint32_t, 0x168) = 0;
    AT(void*, 0x174) = 0;
    AT(void*, 0x17c) = 0;
    AT(void*, 0x180) = 0;
    AT(void*, 0x184) = 0;
    AT(void*, 0x188) = 0;
    AT(void*, 0x18c) = 0;
    AT(void*, 0x190) = 0;
    AT(void*, 0x194) = 0;
    AT(void*, 0x198) = 0;
    AT(void*, 0x1a0) = 0;
    AT(void*, 0x1a4) = 0;
    AT(void*, 0x1a8) = 0;
    AT(uint8_t, 0x1ac) = 0;
    AT(void*, 0x1b0) = 0;
    AT(void*, 0x1b4) = 0;
    AT(void*, 0x1b8) = 0;
    AT(void*, 0x1bc) = 0;
    AT(void*, 0x1c0) = 0;
    AT(uint8_t, 0x1c4) = 0;
    AT(uint8_t, 0x1c5) = 0;
    AT(uint8_t, 0x1c6) = 0;
    AT(uint8_t, 0x1c7) = 0;
    AT(uint8_t, 0x1c8) = 0;
    AT(void*, 0x1cc) = 0;
    AT(void*, 0x1d0) = 0;
    AT(void*, 0x1d4) = 0;
    AT(void*, 0x1d8) = 0;
    AT(void*, 0x1dc) = 0;
    AT(void*, 0x1e0) = 0;
    AT(void*, 0x1e4) = 0;
    AT(void*, 0x1e8) = 0;
    AT(uint8_t, 0x1ec) = 0;
    AT(uint8_t, 0x1ed) = 0;
    ((FillBuf*)((char*)this + 0x1f0))->Set(1, (int)g_140042c);
    AT(void*, 0x210) = 0;
    AT(float, 0x214) = 24.0f;
    AT(void*, 0x218) = 0;
    AT(void*, 0x21c) = 0;
    AT(void*, 0x220) = 0;
    AT(void*, 0x224) = 0;
    AT(void*, 0x228) = 0;
    AT(uint32_t, 0x22c) = 1;
    AT(void*, 0x230) = 0;
    AT(uint8_t, 0x234) = 0;
    AT(uint8_t, 0x235) = 0;
    AT(uint8_t, 0x236) = 0;
    AT(void*, 0x238) = 0;
    AT(uint8_t, 0x23c) = 0;
    AT(uint8_t, 0x23d) = 0;
    AT(void*, 0x240) = 0;
    AT(void*, 0x244) = 0;
    AT(void*, 0x248) = 0;
    struct Tail4 {
        uint8_t a, b, c, d;
        __forceinline void Init() { a = 0; b = 0; c = 0; d = 0; }
    };
    ((Tail4*)((char*)this + 0x24c))->Init();
    return (void*)this;}

// @ 0x00648aa0
void GridVec_s0064_7f40::ClearAssetViews()
{
    Entry14_s0064_7f40* first = mpBegin;
    Entry14_s0064_7f40* last = mpEnd;
    Entry14_s0064_7f40* moved = f646140_s0064_7f40(last, last, first);
    reinterpret_cast<GridOps*>(this)->DestroyRange(moved, mpEnd);
    mpEnd -= last - first;
}

// @ 0x00648af0
Entry14* GridVec::EraseAt(Entry14* pos)
{
    if (pos + 1 < mpEnd)
        f646140(pos + 1, mpEnd, pos);
    --mpEnd;
    Entry14* const e = mpEnd;
    RefObj* const p10 = e->h10.p;
    if (p10)
        p10->Release();
    IRef2* const pC = e->h0c.p;
    if (pC)
        pC->Release();
    return pos;
}

// @ 0x00648b40
Entry14* GridVec::Insert(Entry14* pos, const Entry14& v)
{
    const uint32_t idx = (uint32_t)(pos - mpBegin);
    Entry14* const end = mpEnd;
    if ((pos == end) && (end != mpCapacity)) {
        mpEnd = end + 1;
        if (end)
            ((::Ent20x*)end)->Copy((Ent20 const*)&(v));
    } else {
        InsertAt(pos, v);
    }
    return mpBegin + idx;
}

// @ 0x00648bb0
void GridVec_s0064_7f40::GrowTo(unsigned int n)
{
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        Entry14_s0064_7f40 value;
        value.f00 = 0;
        value.f04 = 0;
        value.f08 = 0;
        value.h0c.p = 0;
        value.h10.p = 0;
        DoInsertValuesEnd(mpEnd, n - (unsigned int)(mpEnd - mpBegin), value);
    } else {
        reinterpret_cast<GridOps*>(this)->Sift(mpBegin + n, mpEnd);
    }
}

// @ 0x0064e5b0
void Outer168::Do()
{
    ((Stopwatch*)&sub)->SetElapsedCycles(0xffffffff80000000ui64);
}

// @ 0x0064e5d0
__declspec(noinline) void CellCalc::Compute(int index, float* out)
{
    int n = n110;
    if (n > 0) {
        float t = (f118 + f104) * (float)(index % n);
        int ti = SseRoundToInt(t);
        out[0] = (float)ti + f120;
        float u = (f11c + f108) * (float)(index / n110);
        int ui = SseRoundToInt(u);
        out[1] = (float)ui + f124;
    }
}

// @ 0x0064e680
bool SP::cSPUIAssetGrid_s0064_dbd0::HandleMessage(unsigned msg, unsigned)
{
    switch (msg) {
    case 0xd43aca3c:
    case 0xd4937185:
    case 0xd4937186:
        f1e2 = true;
        f1e3 = true;
    }
    return true;
}

// @ 0x0064e6b0
bool RectF::Equal() const
{
    return a == c || b == d;
}

// @ 0x0064e6e0
C_e6e0::C_e6e0(const Key3* src, void* p2, void* p3, bool b1, bool b2)
{
    key = *src;
    this->p2 = p2;
    if (p2)
        ((void(__thiscall*)(void*))VT((char*)p2 + 0x10)[0])((char*)p2 + 0x10);
    this->p3 = p3;
    if (p3)
        ((void(__thiscall*)(void*))VT(p3)[0])(p3);
    this->b1 = b1;
    this->b2 = b2;
}

// @ 0x0064e740
C_e740::C_e740(void* p, bool b1, int n, bool b2, bool b3)
{
    this->p = p;
    if (p)
        ((IRef_e740*)p)->AddRef();
    this->b1 = b1;
    this->n = n;
    this->b2 = b2;
    this->b3 = b3;
}

// @ 0x0064e7a0
__declspec(noinline) void R7a0::Reset()
{
    if (p) {
        if (p->child)
            ((X659340*)p->child)->Release();
        p = 0;
    }
    b100 = false;
}
struct S_0064f950;
S_0064f950 * FUN_0064f950(S_0064f950 *, S_0064f950 *, S_0064f950 *);
struct UIWindowInterface;
struct F4;
void SetWindowRotation(UIWindowInterface *, F4 const *);
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser * AssetBrowser(); }
void SporepediaVecSetSize(int);
namespace SP { struct cSPAssetGridEntry_s0064_eb60; }
SP::cSPAssetGridEntry_s0064_eb60 * UninitCopyEntries(SP::cSPAssetGridEntry_s0064_eb60 *, SP::cSPAssetGridEntry_s0064_eb60 *, SP::cSPAssetGridEntry_s0064_eb60 *);
struct S_0064f950;
S_0064f950 * FUN_0064f950(S_0064f950 *, S_0064f950 *, S_0064f950 *);
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

struct il2c_vc0_s0064e7d0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual int s14();
};
// @ 0x0064e7d0
__declspec(noinline) bool R7d0::Test(uint32_t idx)
{
    char* il2c_v0;
    int t1004;
    float t1010;
    float v_l8;
    int t1017;
    il2c_v0 = (char*)this + 232;
    if ((unsigned int)idx < (unsigned int)((*(int*)(il2c_v0 + 4) - *(int*)il2c_v0) >> 5)) {
        if (*(int*)((char*)this + 44) != 0) {
            t1010 = *(float*)((char*)((int)idx * 32) + *(int*)((char*)this + 232) + 24);
            v_l8 = (float)(*(float*)((char*)this + 264) + t1010);
            *(float*)&(idx) = *(float*)((char*)this + 388);
            t1017 = (int)((il2c_vc0_s0064e7d0*)*(int*)((char*)(*(int*)&obj18c) + 16))->s14();
            if (!((*(float*)&idx) > v_l8)) {
                if (!((float)t1010 > ((*(float*)((char*)t1017 + 12) - *(float*)((char*)t1017 + 4)) + *(float*)((char*)this + 388)))) {
                    return true;
                }
            }
        }
    }
    return false;
}

struct il2c_vc0_s0064e880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual int s31(int, int);
};
struct il2c_gm1_s0064e880 { void m(unsigned int); };
typedef void (il2c_gm1_s0064e880::*il2c_gp1_s0064e880)(unsigned int);
struct il2c_vc2_s0064e880 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30();
    virtual void s31(int, unsigned char);
};
extern "C" unsigned char g_013ffa78[];
extern "C" unsigned char g_015ee298[];
extern "C" float __cdecl FUN_00805080(...);
// @ 0x0064e880
__declspec(noinline) void R880::Update(uint32_t visible, uint32_t arg)
{
    int t1004, t1005, t1023, t1026, t1027, t1031;
    float t1047;
    int t1050;
    unsigned char t1053;
    int t26;
    t1004 = (int)this;
    if ((int)(*(int*)&w30) != 0) {
        t1005 = *(int*)&w30;
        ((il2c_vc0_s0064e880*)t1005)->s31(1, (int)visible);
        if ((unsigned char)visible != (unsigned char)0) {
            int v_l20[5];
            if (*(int*)&pad34 != 0) {
                *(int*)((char*)(*(int*)g_015ee298) + 60) = (int)arg;
                ((SP::cString*)((int)&v_l20))->SP::cString::cString();
                ((SP::cString*)((int)&v_l20))->Load(560404293, 196614, (wchar_t const *)g_013ffa78);
                t1023 = *(int*)&pad34;
                t1026 = *(int*)t1023 - (-128);
                t1027 = (int)((SP::cString*)((int)&v_l20))->c_str();
                t1031 = t1023;
                (((il2c_gm1_s0064e880*)(t1031))->*(*(il2c_gp1_s0064e880*)&(*(int*)t1026)))((unsigned int)(t1027));
                ((SP::cString*)((int)&v_l20))->SP::cString::~cString();
            }
            if (*(int*)&w34 != 0) {
                (*(float*)&v_l20[3]) = (float)(((float)FUN_00805080() * (float)(-2.0f)));
                *(float*)&v_l20[0] = (float)(float)0;
                (*(float*)&v_l20[1]) = (float)(float)0;
                t1047 = (float)(1.0f);
                (*(float*)&v_l20[2]) = (float)t1047;
                SetWindowRotation((UIWindowInterface *)(*(int*)&w34), (F4 const *)((int)&v_l20));
            }
        }
    }
    if ((int)(*(int*)&w2c) != 0) {
        t1050 = *(int*)&w2c;
        t1053 = (unsigned char)((int)((unsigned char)visible) == 0);
        t26 = 1;
        ((il2c_vc2_s0064e880*)t1050)->s31(t26, (unsigned char)t1053);
        return;
    }
    return;
}

struct il2c_vc0_s0064e980 {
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
    virtual void s32(int);
};
struct il2c_vc1_s0064e980 {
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
    virtual void s32(int);
};
struct il2c_vc2_s0064e980 {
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
    virtual void s32(int);
};
struct il2c_vc3_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc4_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc5_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual int s3(int);
};
struct il2c_vc6_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};
struct il2c_vc7_s0064e980 {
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
    virtual void s28(float, float);
};
struct il2c_vc8_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int, int, int);
};
struct il2c_vc9_s0064e980 {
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
    virtual void s28(float, float);
};
struct il2c_vc10_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc11_s0064e980 {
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
    virtual int s10(int);
};
struct il2c_vc12_s0064e980 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual int s9();
};
struct il2c_vc13_s0064e980 {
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
    virtual int s10(int);
};
extern "C" unsigned char g_013ec468[];
// @ 0x0064e980
void R980::Layout(void* s1, void* s2, void* s3, bool flag)
{
    int t1030;
    int t1033;
    int t1037;
    int t1040;
    int t1044;
    int t1047;
    int t1050;
    int v_l16[4];
    int t1051;
    int t1055;
    float t1057;
    float t1058;
    int t1065;
    int t1066;
    int t1070;
    float t1072;
    float t1073;
    int t1081;
    int t1082;
    int t1086;
    int t1096;
    int t1097;
    int t1101;
    int t1006 = *(int*)&a3c;
    if (t1006 != 0) {
        if ((*(int*)&s1) == 0) {
            (*(int*)&s1) = (int)g_013ec468;
        }
        ((il2c_vc0_s0064e980*)t1006)->s32((*(int*)&s1));
    }
    int t1013 = *(int*)&a40;
    if (t1013 != 0) {
        if ((*(int*)&s2) == 0) {
            (*(int*)&s2) = (int)g_013ec468;
        }
        ((il2c_vc1_s0064e980*)t1013)->s32((*(int*)&s2));
    }
    int t1020 = *(int*)&a44;
    if (t1020 != 0) {
        if ((*(int*)&s3) == 0) {
            (*(int*)&s3) = (int)g_013ec468;
        }
        ((il2c_vc2_s0064e980*)t1020)->s32((*(int*)&s3));
    }
    int t1027 = *(int*)&a3c;
    if (t1027 != 0) {
        t1033 = (int)((il2c_vc3_s0064e980*)t1027)->s3(253097149);
    } else {
        t1033 = 0;
    }
    int t1034 = *(int*)&a40;
    if (t1034 != 0) {
        t1040 = (int)((il2c_vc4_s0064e980*)t1034)->s3(253097149);
    } else {
        t1040 = 0;
    }
    int t1041 = *(int*)&a44;
    if (t1041 != 0) {
        t1047 = (int)((il2c_vc5_s0064e980*)t1041)->s3(253097149);
    } else {
        t1047 = 0;
    }
    ((il2c_vc6_s0064e980*)t1033)->s8((int)&v_l16, 0, 1);
    ((il2c_vc7_s0064e980*)a44)->s28(*(float*)&v_l16[2] + 30.0f, *(float*)&v_l16[1]);
    ((il2c_vc8_s0064e980*)t1047)->s8((int)&v_l16, 0, 1);
    ((il2c_vc9_s0064e980*)a40)->s28(*(float*)&v_l16[2] + 30.0f, *(float*)&v_l16[1]);
    if (flag != 0) {
        ((il2c_vc11_s0064e980*)t1047)->s10((int)((il2c_vc10_s0064e980*)t1040)->s9());
        return;
    }
    ((il2c_vc13_s0064e980*)t1047)->s10((int)((il2c_vc12_s0064e980*)t1033)->s9());
}

// @ 0x0064eaf0
void Eaf0::SetVisible(bool b)
{
    m14 = b;
    if (m1c)
        ((void(__thiscall*)(void*, int, bool))VT(m1c)[0x7c / 4])(m1c, 1, b);
    if (m20)
        ((void(__thiscall*)(void*, int, bool))VT(m20)[0x7c / 4])(m20, 1, b);
    if (m24)
        ((void(__thiscall*)(void*, int, bool))VT(m24)[0x7c / 4])(m24, 1, b);
    if (!b && m10c) {
        void* a = SP::AppSystem();
        ((void(__thiscall*)(void*, int))VT(a)[0x40 / 4])(a, 0);
        m10c = false;
    }
}

// @ 0x0064eb60
void SP::cSPUIAssetGrid_s0064_eb60::SetEntryState(int idx, bool force)
{
    struct VS {
        virtual void s0() { }
        virtual void s1() { }
        virtual void s2() { }
        virtual void* s3(unsigned) { return 0; }
        virtual void* s4() { return 0; }
        virtual void s5() { }
        virtual void s6() { }
        virtual bool s7() { return false; }
        virtual void s8() { }
        virtual void s9() { }
        virtual void s10(int, int) { }
        virtual void s11() { }
        virtual void s12() { }
        virtual void s13() { }
        virtual void s14() { }
        virtual void s15() { }
        virtual void s16() { }
        virtual void s17() { }
        virtual void s18() { }
        virtual void s19() { }
        virtual void s20() { }
        virtual void s21() { }
        virtual void s22() { }
        virtual void s23() { }
        virtual void s24() { }
        virtual void s25() { }
        virtual void s26() { }
        virtual void s27() { }
        virtual void s28() { }
        virtual void s29() { }
        virtual void s30() { }
        virtual void s31(int, int) { }
        virtual void s32() { }
        virtual void s33() { }
        virtual void s34() { }
        virtual void s35() { }
        virtual void s36() { }
        virtual void s37() { }
        virtual void s38() { }
        virtual void s39() { }
        virtual void s40() { }
        virtual void s41() { }
        virtual void s42() { }
        virtual void s43() { }
        virtual void s44() { }
        virtual void s45() { }
        virtual void s46() { }
        virtual void s47() { }
        virtual void s48() { }
        virtual void s49() { }
        virtual void s50() { }
        virtual void s51() { }
        virtual void s52() { }
        virtual void s53() { }
        virtual void s54(void*) { }
        virtual void s55(void*) { }
    };
    struct VB {
        virtual void s0() { }
        virtual void s1() { }
        virtual void s2() { }
        virtual void s3() { }
        virtual void s4() { }
        virtual void s5() { }
        virtual void s6() { }
        virtual void s7() { }
        virtual void s8() { }
        virtual void s9() { }
        virtual void s10() { }
        virtual void s11() { }
        virtual void s12() { }
        virtual void s13() { }
        virtual void s14() { }
        virtual void s15() { }
        virtual void s16() { }
        virtual void s17() { }
        virtual void s18() { }
        virtual void s19() { }
        virtual void s20() { }
        virtual void s21() { }
        virtual void s22() { }
        virtual void s23() { }
        virtual void s24() { }
        virtual void s25() { }
        virtual void s26() { }
        virtual void s27() { }
        virtual void s28() { }
        virtual void s29() { }
        virtual void s30() { }
        virtual void s31(int, bool) { }
    };

    cSPAssetView* v = (cSPAssetView*)(void*)GetElem0066a800(idx);
    if (v)
        ((VS*)v)->s1();

    bool b = false;
    if (m1a0 == idx) {
        if (v)
            b = *(char*)((char*)v + 0x20) == 0;
    } else {
        m1a0 = idx;
        b = false;
    }
    if (force)
        b = true;
    if (!v)
        return;

    *(char*)((char*)v + 0x20) = b;
    m1e8 = true;

    if (idx != 0x18) {
        void* p = mWinArray[idx];
        if (p) {
            void* q = ((VS*)p)->s3(0x8ed27e7a);
            if (q) {
                ((VS*)q)->s10(4, 1);
                ((VS*)q)->s10(0x20, 1);
            }
        }
    }

    force = true;
    if (*(void**)((char*)v + 0x0c) != *(void**)((char*)v + 0x10)) {
        bool c = ((VS*)*(void**)*(void**)((char*)v + 0x0c))->s7();
        if ((c && b) || (!c && !b))
            force = false;
    }

    if (idx != 0x18 && mWinArray[idx] && m78 && m7c && m74) {
        ((void(__thiscall*)(void*, int, int))VT(m78)[0x7c / 4])(m78, 1, *(int*)&force);
        ((VB*)m7c)->s31(1, !force);
        void* q = ((VS*)m74)->s4();
        ((VS*)q)->s55(m74);
        ((VS*)mWinArray[idx])->s54(m74);
    }
    ((VS*)v)->s2();
}

// @ 0x0064ecc0
__declspec(noinline) void SP::cSPUIAssetGrid_s0064_eb60::UpdateAll()
{
    struct FlagKey2 {
        bool f00, f01, f02, f03, f04, f05, f06, f07;
        bool f08, f09, f0a, f0b, f0c, f0d, f0e, f0f;
        bool f10, f11, f12, f13, f14, f15, f16, f17;
        uint32_t mValue;
        bool mExtra;
        bool* flags() { return &f00; }
    };
    struct LocalTimer {
        virtual ~LocalTimer() {
            if (mpTimeFunction) mpTimeFunction->Release();
        }
        AnimRef* mpTimeFunction;
    };
    struct LocalAnim {
        virtual ~LocalAnim() {}
        void* mActionFunc;
        LocalTimer mTimer;
        uint32_t d00, d01, d02, d03, d04, d05, d06, d07;
        uint32_t d08, d09, d0a, d0b, d0c, d0d, d0e, d0f;
        uint32_t d10, d11, d12, d13, d14, d15, d16, d17;
        uint32_t d18, d19, d1a, d1b;
    };
    struct IWin2 {
        virtual void v00() = 0; virtual void v04() = 0; virtual void v08() = 0; virtual void v0c() = 0;
        virtual void v10() = 0; virtual void v14() = 0; virtual void v18() = 0; virtual void v1c() = 0;
        virtual void v20() = 0; virtual void v24() = 0;
        virtual unsigned int GetFlags() = 0;
        virtual void v2c() = 0; virtual void v30() = 0; virtual void v34() = 0; virtual void v38() = 0;
        virtual void v3c() = 0; virtual void v40() = 0; virtual void v44() = 0; virtual void v48() = 0;
        virtual void v4c() = 0; virtual void v50() = 0; virtual void v54() = 0; virtual void v58() = 0;
        virtual void v5c() = 0; virtual void v60() = 0;
        virtual void SetPos(float x, float y) = 0;
        virtual void SetSize(float w, float h) = 0;
        virtual void v6c() = 0; virtual void v70() = 0; virtual void v74() = 0; virtual void v78() = 0;
        virtual void SetFlag(int flag, bool value) = 0;
    };

    FlagKey2 f1, f2, f3, f4;

    ((::FillBuf*)&f1)->Set(1, g_140042c);
    ((::FillBuf*)&f2)->Set(1, g_140042c);
    ((::FillBuf*)&f3)->Set(1, g_140042c);
    ((::FillBuf*)&f4)->Set(1, g_140042c);

    if (m19c && me0) {
        f2 = *(FlagKey2*)((char*)m19c + 0x158);
        f3 = *(FlagKey2*)((char*)me0 + 0x44);
        {
            struct AB2 {
                char pad[0x1f0];
                FlagKey2 m1f0;
                const FlagKey2& GetKeys() const { return m1f0; }
            };
            f4 = ((AB2*)SP::AssetBrowser())->GetKeys();
        }

        for (int i = 0; i < 0x18; i += 6) {
            f1.flags()[i + 0] = f2.flags()[i + 0] && f3.flags()[i + 0] && f4.flags()[i + 0];
            f1.flags()[i + 1] = f2.flags()[i + 1] && f3.flags()[i + 1] && f4.flags()[i + 1];
            f1.flags()[i + 2] = f2.flags()[i + 2] && f3.flags()[i + 2] && f4.flags()[i + 2];
            f1.flags()[i + 3] = f2.flags()[i + 3] && f3.flags()[i + 3] && f4.flags()[i + 3];
            f1.flags()[i + 4] = f2.flags()[i + 4] && f3.flags()[i + 4] && f4.flags()[i + 4];
            f1.flags()[i + 5] = f2.flags()[i + 5] && f3.flags()[i + 5] && f4.flags()[i + 5];
        }

        if (f4.mValue != 0) {
            f1.mValue = f4.mValue;
            f1.mExtra = f4.mExtra;
        } else {
            f1.mValue = f2.mValue;
            f1.mExtra = f2.mExtra;
        }
    }

    if (me0) {
        struct FFH {
            static uint32_t IdOf(void* p) { return *(uint32_t*)((char*)p + 0x18); }
        };
        uint32_t fid = FFH::IdOf(me0);
        char ok = ((FeedFilterStub*)me0)->AllHaveAssets(fid);
        if (!ok)
            f1.flags()[5] = 0;
    }

    if (me0) {
        if (SP::AssetBrowser() && ((AssetBrowserObj*)SP::AssetBrowser())->m1cc != 0) {
            uint32_t modeId = ((AssetBrowserObj*)SP::AssetBrowser())->m1cc;
            if (modeId == 0x9ea3031au || modeId == 0x4178b8e8u) {
                struct ModeItem { uint32_t id; char pad[0x30]; };
                struct ModeVec {
                    ModeItem* mpBegin;
                    ModeItem* mpEnd;
                    bool empty() const { return mpBegin == mpEnd; }
                    size_t size() const { return (size_t)(mpEnd - mpBegin); }
                };
                ModeVec* pv = (ModeVec*)((ModeViewGetter*)me0)->Get(false);
                if (!pv->empty()) {
                    bool all = true;
                    for (size_t i = 0; i < pv->size(); ++i) {
                        if (FUN_004bb860(pv->mpBegin[i].id) != 0x2b978c46u)
                            all = false;
                    }
                    if (all) {
                        f1.flags()[13] = 1;
                        f1.flags()[14] = 1;
                        f1.flags()[15] = 1;
                        f1.flags()[16] = 1;
                        f1.flags()[17] = 1;
                    }
                }
            }
        }
    }

    bool extra = f1.mExtra;
    int idx = FindIndex0066a5c0(f1.mValue);
    if (idx == 0x18 || !f1.flags()[idx]) {
        idx = FindIndex0066a5c0(f2.mValue);
        extra = f2.mExtra;
    }
    if (idx == 0x18 || !f1.flags()[idx]) {
        idx = FindIndex0066a5c0(f3.mValue);
        extra = f3.mExtra;
    }
    if (m1a4 != idx || m1a0 == 0x18 || !f1.flags()[m1a0])
        SetEntryState(idx, extra);
    m1a4 = idx;

    SP::cSPUIAnimator* animator = SP::AssetBrowser()
        ? (SP::cSPUIAnimator*)((AssetBrowserObj*)SP::AssetBrowser())->m14 : 0;

    typedef LocalAnim (__cdecl *PosFn)(void*, ::Vec2, float, float, int);
    typedef LocalAnim (__cdecl *ScaleFn)(void*, float, float, float, int);

    int position = 0;
    struct WinRef {
        IWin2* mp;
        IWin2* operator->() const { return mp; }
        IWin2* get() const { return mp; }
        operator bool() const { return mp != 0; }
    };
    WinRef* slot = (WinRef*)mWinArray;
    for (int i = 0; i < 0x18; ++i, ++slot) {
        if (!slot->mp)
            continue;

        if (f1.flags()[i]) {
            float fPos = (float)position * m134;
            ++position;
            if (animator) {
                ((::cSPUIAnimator*)animator)->RemoveAnimation((EA::COM::IRefCount*)slot->get(), -1);
                if (((*slot)->GetFlags() & 0x10) != 0) {
                    (*slot)->SetPos(fPos, 0.0f);
                } else {
                    ((::SPUIAnimatorImpl*)animator)->AddAnimation(
                        (AnimationStorage const*)&((PosFn)(void*)SPUICreateWindowAnimationTargetPosition)(
                            slot->get(), ::Vec2(fPos, 0.0f), ::GetElapsedSeconds(), 0.2f, 2),
                        (EA::COM::IRefCount*)slot->get(), 0x4b0531a7u);
                }
                {
                    IWin2* w = slot->get();
                    ((::SPUIAnimatorImpl*)animator)->AddAnimation(
                        (AnimationStorage const*)&((ScaleFn)(void*)SPUICreateWindowAnimationTargetScale)(
                            w, 1.0f, ::GetElapsedSeconds(), 0.2f, 2),
                        (EA::COM::IRefCount*)w, 0x9c1cab90u);
                }
            } else {
                (*slot)->SetPos(fPos, 0.0f);
                (*slot)->SetSize(m12c, m130);
            }
            (*slot)->SetFlag(0x10, false);
        } else {
            if (animator) {
                ((::cSPUIAnimator*)animator)->RemoveAnimation((EA::COM::IRefCount*)slot->get(), -1);
                {
                    IWin2* w = slot->get();
                    ((::SPUIAnimatorImpl*)animator)->AddAnimation(
                        (AnimationStorage const*)&((ScaleFn)(void*)SPUICreateWindowAnimationTargetScale)(
                            w, 1.52587890625e-05f, ::GetElapsedSeconds(), 0.2f, 1),
                        (EA::COM::IRefCount*)w, 0x9c1cab90u);
                }
            } else {
                (*slot)->SetSize(0.0f, 0.0f);
            }
            (*slot)->SetFlag(0x10, true);
        }
    }
}

// @ 0x0064f280
int SP::cSPUIAssetGrid_s0064_eb60::IndexOfView(cSPAssetView* v)
{    int i = 0;
    if (v) {
        int n = (int)(mpEntriesEnd - mpEntries);
        if (n > 0) {
            cSPAssetView** pv = (cSPAssetView**)((char*)*(cSPAssetGridEntry_s0064_eb60* volatile*)&mpEntries + 0x10);
            do {
                if (pv[0] == v)
                    return i;
                ++i;
                pv = (cSPAssetView**)((char*)pv + 0x20);
            } while (i < n);
        }
        i = -1;
    }
    return i;
}

// @ 0x0064f2c0
SP::cSPAssetGridEntry_s0064_eb60* SP::cSPUIAssetGrid_s0064_eb60::GetEntry(int i)
{
    return &mpEntries[i];
}

// @ 0x0064f320
bool SP::cSPUIAssetGrid_s0064_eb60::CheckFlag()
{
    if (!m19c)
        return m1b8;
    return m1b8 && ((ViewState*)m19c)->f16;
}

// @ 0x0064f3b0
// SP::cSPAssetGridEntry_s0064_eb60::cSPAssetGridEntry(const cSPAssetGridEntry_s0064_eb60&) -- implicit copy ctor.
// The compiler emits it for the copy-construction sites below (e.g. the placement-new copies in the
// sort/uninit-copy helpers); its bytes are fixed by the class layout above (two EA::AutoRefCount members).

// eastl::vector<T, sp_vector_allocator>::DoDestroyValues machinery for SP::cSPAssetGridEntry_s0064_eb60
namespace port_0064f410 {
struct sp_vector_allocator_s0064_f410 {};

template <typename T, typename Allocator = sp_vector_allocator_s0064_f410>
class vector_s0064_f410 { public:
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    __declspec(noinline) void DoDestroyValues(T* first, T* last) {
        for (; first < last; ++first)
            first->~T();
    }
};
}  // namespace port_0064f410

// @ 0x0064f410
template void port_0064f410::vector_s0064_f410<SP::cSPAssetGridEntry_s0064_eb60, port_0064f410::sp_vector_allocator_s0064_f410>::DoDestroyValues(
    SP::cSPAssetGridEntry_s0064_eb60*, SP::cSPAssetGridEntry_s0064_eb60*);

// @ 0x0064f450
// SP::cSPAssetGridEntry_s0064_eb60::operator=(const cSPAssetGridEntry_s0064_eb60&) -- implicit copy assignment.
// The compiler emits it where an Entry is assigned (e.g. InsertionSortEntries / PromoteHeapEntries), with the
// same AddRef-before-Release ordering as EA::AutoRefCount_s0064_eb60::operator= above.

extern const bool gVariantDefaultBool;   // returned by EA::Variant's bool accessor for a non-bool value 0x015d9c70

// @ 0x0064f350
bool ParseHelper(SP::cPropertyList* list, uint32_t id, bool def)
{
    const EA::Variant* value;
    if (list && list->GetProperty(id, &value)) {
        // EA::Variant's bool accessor, inlined
        const bool* pValue;
        if (value->mTypeId == EA::Variant::kTypeBool || value->mTypeId == EA::Variant::kTypeVoid) {
            if (value->mFlags & (EA::Variant::kfRawPointer | EA::Variant::kfCArray))
                pValue = static_cast<const bool*>(value->mPointer.mpData);
            else
                pValue = value->mTypeId ? &value->mBool : 0;
        } else {
            pValue = &gVariantDefaultBool;
        }
        return *pValue;
    }
    return def;
}

// @ 0x0064f540
void InsertionSortEntries(SP::cSPAssetGridEntry_s0064_eb60* first, SP::cSPAssetGridEntry_s0064_eb60* last, SP::TypeGridEntrySort* compare)
{
    if (first != last) {
        SP::cSPAssetGridEntry_s0064_eb60* iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const SP::cSPAssetGridEntry_s0064_eb60 temp(*iSorted);
            SP::cSPAssetGridEntry_s0064_eb60* iNext = iSorted;
            SP::cSPAssetGridEntry_s0064_eb60* iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && (*compare)(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}

// @ 0x0064f630
void InsertionSortSimpleEntries(SP::cSPAssetGridEntry_s0064_eb60* first, SP::cSPAssetGridEntry_s0064_eb60* last, SP::TypeGridEntrySort* compare)
{
    struct Point2CC {
        float x, y;
        Point2CC(const Point2CC& o) : x(o.x), y(o.y) {}
    };
    struct EntryTemp {
        SP::ResourceKey_s0064_eb60 mAssetKey;
        EA::AutoRefCount_s0064_eb60<SP::cSPAssetData_s0064_eb60> mAssetData;
        EA::AutoRefCount_s0064_eb60<SP::cSPAssetView> mAssetView;
        Point2CC mPos;
        bool mFlag1C;
        bool mFlag1D;
    };
    if (first == last)
        return;
    for (SP::cSPAssetGridEntry_s0064_eb60* p = first; p != last; ++p) {
        SP::cSPAssetGridEntry_s0064_eb60* dest = p;
        const EntryTemp temp(*(const EntryTemp*)dest);
        const SP::cSPAssetGridEntry_s0064_eb60& tempRef = *(const SP::cSPAssetGridEntry_s0064_eb60*)&temp;
        SP::cSPAssetGridEntry_s0064_eb60* prev = dest - 1;
        while ((*compare)(tempRef, *prev)) {
            *dest = *prev;
            --dest;
            --prev;
        }
        *dest = tempRef;
    }
}

struct GridEntryIter_0064f730 {
    SP::cSPAssetGridEntry_s0064_eb60* mp;
    explicit GridEntryIter_0064f730(SP::cSPAssetGridEntry_s0064_eb60* entry) : mp(entry) {}
};

// @ 0x0064f730
extern "C" __declspec(noinline) GridEntryIter_0064f730 UninitCopyOut_0064f730(
    GridEntryIter_0064f730 first, GridEntryIter_0064f730 last,
    GridEntryIter_0064f730 initial, VectorCopy::Tag) throw(...)
{
    GridEntryIter_0064f730 result(initial);
    for (; first.mp != last.mp; ++first.mp, ++result.mp) {
        SP::cSPAssetGridEntry_s0064_eb60* d = result.mp;
        if (d) {
            const SP::cSPAssetGridEntry_s0064_eb60* s = first.mp;
            d->mAssetKey = s->mAssetKey;
            d->mAssetData.mpObject = s->mAssetData.mpObject;
            if (d->mAssetData.mpObject)
                d->mAssetData.mpObject->AddRef();
            d->mAssetView.mpObject = s->mAssetView.mpObject;
            if (d->mAssetView.mpObject)
                d->mAssetView.mpObject->AddRef();
            d->mPosX = s->mPosX;
            d->mPosY = s->mPosY;
            d->mFlag1C = s->mFlag1C;
            d->mFlag1D = s->mFlag1D;
        }
    }
    return result;
}

struct AssetGridEntryStorage {
    SP::cSPAssetGridEntry_s0064_eb60* mpBegin;
    SP::cSPAssetGridEntry_s0064_eb60* mpEnd;
    SP::cSPAssetGridEntry_s0064_eb60* mpCapacity;
    unsigned mAllocator[2];

    AssetGridEntryStorage(unsigned count, const unsigned* allocator);  // 0x0064f4e0
};

struct AssetGridEntryVector : AssetGridEntryStorage {
    AssetGridEntryVector(const AssetGridEntryVector& source);
};

// @ 0x00652580
AssetGridEntryVector::AssetGridEntryVector(const AssetGridEntryVector& source)
    : AssetGridEntryStorage(source.mpEnd - source.mpBegin, source.mAllocator)
{
    VectorCopy::Tag tag;
    GridEntryIter_0064f730 dest(mpBegin);
    GridEntryIter_0064f730 last(source.mpEnd);
    GridEntryIter_0064f730 first(source.mpBegin);
    const GridEntryIter_0064f730 end = UninitCopyOut_0064f730(first, last, dest, tag);
    mpEnd = end.mp;
}

// @ 0x0064f7c0
__declspec(noinline) SP::cSPAssetGridEntry_s0064_eb60* UninitCopyEntries(SP::cSPAssetGridEntry_s0064_eb60* first, SP::cSPAssetGridEntry_s0064_eb60* last, SP::cSPAssetGridEntry_s0064_eb60* result)
{
    if (first != last) {
        do {
            if (result) {
                result->mAssetKey = first->mAssetKey;
                result->mAssetData.mpObject = first->mAssetData.mpObject;
                if (result->mAssetData.mpObject)
                    result->mAssetData.mpObject->AddRef();
                result->mAssetView.mpObject = first->mAssetView.mpObject;
                if (result->mAssetView.mpObject)
                    result->mAssetView.mpObject->AddRef();
                result->mPosX = first->mPosX;
                result->mPosY = first->mPosY;
                result->mFlag1C = first->mFlag1C;
                result->mFlag1D = first->mFlag1D;
            }
            ++first;
            ++result;
        } while (first != last);
    }
    return result;
}

// @ 0x0064f840
__declspec(noinline) SP::cSPAssetGridEntry_s0064_eb60* DestroyEntries(SP::cSPAssetGridEntry_s0064_eb60* first, SP::cSPAssetGridEntry_s0064_eb60* last, SP::cSPAssetGridEntry_s0064_eb60* result)
{
    if (first != last) {
        do {
            first->~cSPAssetGridEntry_s0064_eb60();
            ++first;
            ++result;
        } while (first != last);
    }
    return result;
}

// The grid entry as the fill loop copies it (same layout as cSPAssetGridEntry_s0064_eb60).
struct GridEntryFillV_64f8d0 {
    struct Key { unsigned int t, i, g; } mAssetKey;
    EA::AutoRefCount_s0064_eb60<SP::cSPAssetData_s0064_eb60> mAssetData;
    EA::AutoRefCount_s0064_eb60<SP::cSPAssetView> mAssetView;
    struct Pos { float x, y; Pos(const Pos& o) : x(o.x), y(o.y) {} } mPos;
    bool mFlag1C;
    bool mFlag1D;
};

// @ 0x0064f8d0
extern "C" void UninitFillNEntries(SP::cSPAssetGridEntry_s0064_eb60* dest, unsigned int n, const SP::cSPAssetGridEntry_s0064_eb60* value) throw(...)
{
    GridEntryFillV_64f8d0* cur = (GridEntryFillV_64f8d0*)dest;
    for (; n > 0; --n, ++cur)
        ::new (cur) GridEntryFillV_64f8d0(*(const GridEntryFillV_64f8d0*)value);
}

// ---- items of slice s0064fa20 (scrolling, pending card, message handling) begin
struct PropertyHolder;
namespace SP { class cPropertyList; float GetPropertyFloat(const cPropertyList* list, unsigned int id, float def); }   // 0x004e1c70 SP::GetPropertyT<float>
extern "C" int GetViewCount_006573e0() throw(...);                                            // 0x006573e0
void  __cdecl RecordEvent2(uint32_t id, uint32_t value);                 // 0x00435ed0
void  SporepediaVecSetSize(int n);                                       // 0x0065aed0
extern "C" char g_13ff800[];   // 0x013ff800
extern "C" char g_13ff7fc[];   // 0x013ff7fc (event vtables: +0 is at 0x013ff7fc, +4 at 0x013ff800)
struct IAudioSystem_fa20 {
    virtual void a00(); virtual void a04(); virtual void a08(); virtual void a0c();
    virtual void a10(); virtual void a14(); virtual void a18(); virtual void a1c();
    virtual int  SetAudioState();                                        // +0x20
};
extern "C" IAudioSystem_fa20* __cdecl GetSystemAT() throw(...);                           // 0x00a206f0 EA::Audio::GetSystemAT
struct IMsgServer_fa20 {
    virtual void m00(); virtual void m04(); virtual void m08(); virtual void m0c(); virtual void m10();
    virtual void Post(uint32_t id, void* payload, int flag);             // +0x14
};
struct EventPayload_fa20 {                  // 0x1c bytes, vtable pointers stored as data
    void**   mpVtbl0;                       // +0x00
    void*    mpVtbl4;                       // +0x04
    uint32_t m08, m0c;
    uint8_t  m10;
    uint32_t m14;
    uint8_t  m18, m19;
};
struct IWindowInner_fa20 {                  // scroll frame's inner window (at +0x20)
    virtual void i00(); virtual void i04(); virtual void i08(); virtual void i0c();
    virtual void i10(); virtual void i14(); virtual void i18(); virtual void i1c(); virtual void i20();
    virtual void SetRange(int v, int flag);                              // +0x24
    virtual int  GetContentHeight();                                     // +0x28
    virtual void i2c(); virtual void i30(); virtual void i34(); virtual void i38(); virtual void i3c();
    virtual int  GetColumns();                                           // +0x40
    virtual void i44(); virtual void i48();
    virtual void SetMin(int v);                                          // +0x4c
    virtual void i50();
    virtual void SetMax(int v);                                          // +0x54
};
struct IWindowChild_fa20 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual int  GetId();                                                // +0x10
};
struct ScrollFrame_fa20 {
    uint32_t pad00[4];
    int      mId;                           // +0x10
    uint32_t pad14;
    IWindowChild_fa20* mpChild;             // +0x18
    uint32_t pad1c;
    IWindowInner_fa20* mpInner;             // +0x20
};
struct AssetView_fa20 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2c();
    virtual void SetState(int a, int b);                                 // +0x30
    AssetView_fa20();                                                    // 0x00657f70
    bool  LoadThumbnails();                                              // 0x00659270
    void  FUN_00659340();                                                // 0x00659340
    void  SetPos(float x, float y, bool flag);                           // 0x00658e00
    void  PlayAppearAnimation();                                         // 0x00658e80
};
struct GridEntry_fa20 {
    uint8_t  pad00[0x10];
    AssetView_fa20* mpCard;                 // +0x10
    float    mPosX;                         // +0x14
    float    mPosY;                         // +0x18
    uint32_t pad1c;
};
struct GridMessage_fa20 {
    uint32_t mObj;                          // +0x00
    uint32_t mId;                           // +0x04
    uint32_t mType;                         // +0x08
    uint32_t mSub;                          // +0x0c
    uint32_t pad10;
    uint32_t mCount;                        // +0x14
    uint32_t mIndex;                        // +0x18
};
struct cSPUIAssetGrid_fa20 {                // retail layout, only the members these functions reach
    uint8_t   pad00[0x2c];
    void*     mpWinFeedHeader;              // +0x2c
    uint8_t   pad30[0x5c - 0x30];
    void*     mpWin5c;                      // +0x5c
    uint8_t   pad60[0xe8 - 0x60];
    GridEntry_fa20* mpGridBegin;            // +0xe8
    GridEntry_fa20* mpGridEnd;              // +0xec
    uint8_t   padf0[0xfc - 0xf0];
    GridEntry_fa20* mpPendingEntry;         // +0xfc
    bool      mbPendingReady;               // +0x100
    uint8_t   pad101[3];
    float     mfCellSpacingX;               // +0x104
    float     mfCellSpacingY;               // +0x108
    uint32_t  pad10c;
    int       mnColumns;                    // +0x110
    int       mnRows;                       // +0x114
    uint8_t   pad118[0x180 - 0x118];
    float     mfScrollTarget;               // +0x180
    float     mfScrollActual;               // +0x184
    float     mfScrollMax;                  // +0x188
    ScrollFrame_fa20* mpScrollFrame;        // +0x18c
    bool      mbMouseFocusSet;              // +0x190
    uint8_t   pad191[3];
    int       mnScrollDir;                  // +0x194
    int       mnRefreshState;               // +0x198

    void UpdateScrolling(unsigned delta);                                // 0x0064fa20
    bool FUN_64fde0(int* pState);                                        // 0x0064fde0
    bool DoMessage(void* win, GridMessage_fa20* msg);                    // 0x00650190
    void SetEntryState(int idx, bool force);                             // 0x0064eb60
};
struct IRefDtor_fa20 {
    virtual void r0();
    virtual void Release();                                              // +0x04
};
struct Holder10_fa20 {                      // owner whose ref-counted sub-object sits at +0x10
    uint32_t pad[4];
    IRefDtor_fa20 obj;                      // +0x10
};
// ---- items of slice s0064fa20 (scrolling, pending card, message handling) end

// @ 0x0064f990
void PromoteHeapEntries(SP::cSPAssetGridEntry_s0064_eb60* first, int topPosition, int position, SP::cSPAssetGridEntry_s0064_eb60 value, SP::TypeGridEntrySort* compare)
{
    for (int parentPosition = (position - 1) >> 1;
         (position > topPosition) && (*compare)(first[parentPosition], value);
         parentPosition = (position - 1) >> 1) {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}

extern "C" const float g_147b9f0 = 6.0f;   // default scroll speed (6.0f)
extern "C" const float g_13f9428 = 0.001f;   // milliseconds to seconds (0.001f)
extern "C" const float DAT_01485720;   // 1.0f  // 0x01485720

// @ 0x0064fa20
__declspec(noinline) void cSPUIAssetGrid_fa20::UpdateScrolling(unsigned delta)
{
    float step = g_147b9f0;
    int minArg = 0x96;
    int maxArg = 8;
    if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
        void* tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
        step = SP::GetPropertyFloat((const SP::cPropertyList*)tool, 0xac40f7e5, g_147b9f0);
        tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
        minArg = GetTutorialToolPrice(tool, 0xdfcb730e, minArg);
        tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
        maxArg = GetTutorialToolPrice(tool, 0xdf8c884d, maxArg);
    }

    mfScrollTarget = SseClamp(mfScrollTarget, 0.0f, mfScrollMax);

    if (mpWinFeedHeader && mpGridBegin != mpGridEnd && mfScrollTarget != mfScrollActual) {
        float c = SseClamp01((float)delta * step * g_13f9428);
        mnScrollDir = (mfScrollActual < mfScrollTarget) ? 1 : 0;
        ScrollFrame_fa20* sf = mpScrollFrame;
        float na = (mfScrollTarget - mfScrollActual) * c + mfScrollActual;
        mfScrollActual = na;
        if (sf)
            sf->mpInner->SetRange((int)na, 1);
        if (mnRefreshState == 0)
            mnRefreshState = 2;
        const float target = mfScrollTarget;
        if (fabsf(mfScrollActual - target) < 0.5f)
            mfScrollActual = target;
    }

    if (mfScrollActual == mfScrollTarget)
        mbMouseFocusSet = false;
    if (mpScrollFrame) {
        mpScrollFrame->mpInner->SetMin(minArg);
        mpScrollFrame->mpInner->SetMax(maxArg);
    }
}

#include "sse_helpers.h"
#include "EA/Point2DT.h"
#include "eastl/vector.h"
// ---- bodies of the grid card loop and layout helpers (0x64fc40, 0x64fd00, 0x650020, 0x650470)
namespace b09 {
struct CardView {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30();
    virtual void StartLoad();   // +0x34
    uint8_t pad04[0xf0];
    uint8_t mFlagF4;   // +0xf4
    uint8_t mFlagF5;   // +0xf5
};
struct CardEntry {
    uint32_t mKey[4];    // +0x00
    CardView* mpCard;    // +0x10
    EA::Point2DT<float> mPos;  // +0x14
    uint32_t pad1c;      // +0x1c
};
struct AreaWindow {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34();
    virtual float* GetArea();            // +0x38
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48();
    virtual void v4c(); virtual void v50(); virtual void v54(); virtual void v58();
    virtual void v5c(); virtual void v60(); virtual void v64(); virtual void v68();
    virtual void SetArea(float* rect);   // +0x6c
};
struct ScrollInner {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual int GetVisibleHeight();      // +0x40
};
struct ScrollHolder {
    uint8_t pad00[0x20];
    ScrollInner* mpInner;   // +0x20
};
struct PropOwner {
    uint8_t pad00[0x18];
    void* mpProps;          // +0x18
};
struct GridView {
    uint8_t pad00[0x2c];
    AreaWindow* mpWinFeedHeader;   // +0x2c
    uint8_t pad30[0xe8 - 0x30];
    eastl::vector<CardEntry, eastl::sp_vector_allocator> mGridEntries;   // +0xe8
    CardEntry* mpPending;          // +0xfc
    bool mbPendingReady;           // +0x100
    uint8_t pad101[3];
    float mCellW;                  // +0x104
    float mCellH;                  // +0x108
    uint8_t pad10c[4];
    int mColumns;                  // +0x110
    int mRows;                     // +0x114
    float mStepX;                  // +0x118
    float mStepY;                  // +0x11c
    float mOriginX;                // +0x120
    float mOriginY;                // +0x124
    float mExtra;                  // +0x128
    uint8_t pad12c[0x18c - 0x12c];
    ScrollHolder* mpScroll;        // +0x18c
    uint8_t pad190[4];
    int mScrollDir;                // +0x194

    void FUN_64fc40();
    bool FUN_64fd00();
    void ComputeCardLayoutParameters();
    void FUN_650470();
};
}
extern "C" const float g_f1486110;                                                  // 0x01486110 (5.0f)
extern const float g_13eb95c = 3.0f;                                                  // 0x013eb95c (3.0f)
// ---- end of bodies

struct il2c_vc0_s0064fc40 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
};
// @ 0x0064fc40
__declspec(noinline) void b09::GridView::FUN_64fc40()
{
    int t1003, t1008, t1009, t1016, t1012, t1015, t12, t1024, t1025, t1026;
    bool t1021;
    t1003 = (int)this;
    if ((int)mScrollDir == 0) {
        t1008 = ((*(int*)((char*)t1003 + 236) - *(int*)((char*)t1003 + 232)) >> 5) - 1;
        t1009 = (-1);
        t1016 = t1009;
    } else {
        t1008 = 0;
        t1009 = (*(int*)((char*)t1003 + 236) - *(int*)((char*)t1003 + 232)) >> 5;
        t1016 = 1;
    }
    t1012 = t1008;
    if (t1008 != t1009) {
        t1015 = (t1008 * 32);
        t12 = t1016 * 32;
        do {
            t1024 = *(int*)((char*)*(int*)((char*)t1003 + 232) + t1015 + 16);
            t1021 = ((R7d0*)t1003)->Test(t1012);
            if ((unsigned char)t1021 == (unsigned char)0 && (t1024 != 0 && ((unsigned char)*(unsigned char*)((char*)t1024 + 245) != (unsigned char)t1021 && (t1025 = (int)(*(int*)((char*)t1003 + 232)), t1026 = (int)(t1025 + t1015), t1026 != (int)mpPending)))) {
                ((il2c_vc0_s0064fc40*)t1024)->s13();
                return;
            }
            t1012 = t1012 + t1016;
            t1015 = t1015 + t12;
        } while (t1012 != t1009);
    }
}

// @ 0x0064fd00
__declspec(noinline) bool b09::GridView::FUN_64fd00()
{
    int t1006, t1007, t1015, t1011, t1012, t1024, t1025;
    int t1005 = (int)this;
    if ((int)mScrollDir == 0) {
        t1006 = *(int*)((char*)t1005 + 236);
        t1007 = t1006 - *(int*)((char*)t1005 + 232);
        t1006 = t1007 >> 5;
        t1007 = t1006 - 1;
        t1006 = (-1);
        t1015 = t1006;
    } else {
        t1011 = *(int*)((char*)t1005 + 236);
        t1012 = t1011 - *(int*)((char*)t1005 + 232);
        t1007 = 0;
        t1006 = t1012 >> 5;
        t1015 = 1;
    }
    t1011 = t1007;
    if (t1007 != t1006) {
        t1012 = t1007 * 32;
        t1007 = t1015 * 32;
        do {
            int t1017 = *(int*)((char*)t1005 + 232);
            int t1019 = *(int*)((char*)t1012 + t1017 + 16);
            t1017 = t1005;
            int t1021 = (int)((R7d0*)t1017)->Test(t1011);
            if ((unsigned char)t1021 != (unsigned char)0 && (t1019 != 0 && ((unsigned char)*(unsigned char*)((char*)t1019 + 244) != (unsigned char)0 && ((unsigned char)*(unsigned char*)((char*)t1019 + 245) == (unsigned char)0 && (t1024 = t1019, t1025 = (int)((AssetView*)t1024)->IsReady(), (unsigned char)t1025 == (unsigned char)0))))) {
                t1017 = t1019;
                t1019 = (int)((AssetView_fa20*)t1017)->LoadThumbnails();
                t1021 = t1011 * 32;
                t1017 = t1021 + *(int*)((char*)t1005 + 232);
                mbPendingReady = (unsigned char)(unsigned char)((int)((unsigned char)t1019) == 0);
                *(int*)&mpPending = t1017;
                return true;
            }
            t1011 = t1011 + t1015;
            t1012 = t1012 + t1007;
        } while (t1011 != t1006);
    }
    return false;
}

struct il2c_vc0_s0064fde0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11();
    virtual void s12(int, int);
};
struct il2c_bi_ff_s0064fde0 { float m0; float m1; __forceinline il2c_bi_ff_s0064fde0(const float& p0, const float& p1) { m0 = p0; m1 = p1; } il2c_bi_ff_s0064fde0(const il2c_bi_ff_s0064fde0&); };
struct C_00658e00_s0064fde0 { void FUN_00658e00(il2c_bi_ff_s0064fde0, unsigned int); };
struct C_00659340_s0064fde0 { void FUN_00659340(); };
// @ 0x0064fde0
__declspec(noinline) bool cSPUIAssetGrid_fa20::FUN_64fde0(int* pState)
{
    int t1004, t1007, t1012;
    char t1009;
    int v_l8;
    int t1013;
    int t1014;
    int t1030;
    int t1046;
    int t1049;
    int t1052;
    int t1055;
    bool t1056;
    int t1059;
    float t1075;
    float v_l4;
    float t1079;
    int il2c_f1;
    int il2c_f2;
    t1004 = *(int*)&mpPendingEntry;
    if (t1004 != 0) {
        t1007 = *(int*)((char*)t1004 + 16);
        do {
            il2c_f1 = 0;
            il2c_f2 = 0;
            if (t1007 != 0) {
                t1009 = ((AssetView*)t1007)->IsReady();
                if ((unsigned char)t1009 != (unsigned char)0 || (unsigned char)mbPendingReady != (unsigned char)t1009) {
                    t1012 = *(int*)&mpPendingEntry;
                    v_l8 = t1012;
                    mpPendingEntry = 0;
                    mbPendingReady = 0;
                    if (t1012 == 0) {
                        break;
                    }
                    t1013 = *(int*)((char*)t1012 + 16);
                    t1014 = 4;
                    if (((int)SP::AssetBrowser()) != 0) {
                        if (*(int*)((char*)(int)SP::AssetBrowser() + 24) != 0) {
                            int hs_v2 = *(int*)((char*)(int)SP::AssetBrowser() + 24);
                            t1014 = ((int)GetTutorialToolPrice((void*)hs_v2, (unsigned)(-1816141911), (int)t1014));
                        }
                    }
                    t1030 = ((int)((int)mnRows + t1014)) * (int)mnColumns;
                    SporepediaVecSetSize((int)(((int)(t1030 + 1))));
                    ((il2c_vc0_s0064fde0*)t1013)->s12(1, 1);
                    ((C_00659340_s0064fde0*)t1013)->FUN_00659340();
                    if (*(int*)(char*)pState != 2 || (t1046 = (int)SP::AssetBrowser(), (t1046 != 0 && (t1049 = (int)SP::AssetBrowser(), (*(int*)((char*)t1049 + 24) != 0 && (t1052 = (int)SP::AssetBrowser(), t1055 = (int)(*(int*)((char*)t1052 + 24)), t1056 = ParseHelper((SP::cPropertyList*)t1055, 1241483741, true), (unsigned char)t1056 == (unsigned char)0)))))) {
                        il2c_f1 = 1;
                    }
                    if (il2c_f1 == 0) {
                        t1059 = v_l8;
                        ((C_00658e00_s0064fde0*)t1013)->FUN_00658e00((il2c_bi_ff_s0064fde0(*(float*)((char*)t1059 + 20), *(float*)((char*)t1059 + 24))), 0);
                        ((AssetView_fa20*)t1013)->PlayAppearAnimation();
                        il2c_f2 = 1;
                    }
                }
            }
            if (il2c_f2 == 0) {
                if (il2c_f1 == 0) {
                    return false;
                }
                t1075 = mfScrollActual - (float)mfCellSpacingY;
                *(float*)&(v_l8) = t1075;
                v_l4 = (float)0;
                t1079 = *(float*)((char*)(((!(!(t1075 > (float)0))) ? ((int)((int)&v_l8)) : ((int)((int)&v_l4)))));
                ((C_00658e00_s0064fde0*)t1013)->FUN_00658e00((il2c_bi_ff_s0064fde0((float)0, t1079)), 0);
            }
            if (((int)GetViewCount_006573e0()) > t1030) {
                ((b09::GridView*)this)->FUN_64fc40();
            }
        } while (0);
    }
    if ((unsigned char)(((int)((b09::GridView*)(int)this)->FUN_64fd00())) == (unsigned char)0) {
        *(int*)(char*)pState = 0;
    }
    return (bool)true;
}

// A sort entry as the comparator receives it: 32 bytes by value, destroyed by the callee.
struct GridSortKey_fa20 {
    uint32_t instanceID, typeID, groupID;
    GridSortKey_fa20() : instanceID(0), typeID(0), groupID(0) {}
};
struct GridSortEntry_fa20 {
    GridSortKey_fa20 key;                   // +0x00
    Holder10_fa20* mpOwner;                 // +0x0c
    IRefDtor_fa20* mpObject;                // +0x10
    uint32_t unknown14[3];                  // +0x14

    ~GridSortEntry_fa20()
    {
        if (mpObject) mpObject->Release();
        if (mpOwner) mpOwner->obj.Release();
    }
};

// @ 0x0064ff90
// Entry comparator: two 32-byte entries by value (retail pops 0x40) and destroyed here. An entry's key counts only
// when it has an owner; keys order by instance, then group, then type.
bool __stdcall CompareGridKeys(GridSortEntry_fa20 left, GridSortEntry_fa20 right)
{
    GridSortKey_fa20 l, r;
    if (left.mpOwner) l = left.key;
    if (right.mpOwner) r = right.key;

    if (l.instanceID != r.instanceID)
        return l.instanceID < r.instanceID;
    if (l.groupID != r.groupID)
        return l.groupID < r.groupID;
    return l.typeID < r.typeID;
}

// @ 0x00650020
__declspec(noinline) void b09::GridView::ComputeCardLayoutParameters()
{
    if (mpWinFeedHeader == 0)
        return;

    if (((b09::PropOwner*)SP::AssetBrowser()) && ((b09::PropOwner*)SP::AssetBrowser())->mpProps) {
        void* p1 = ((b09::PropOwner*)SP::AssetBrowser())->mpProps;
        mOriginX = SP::GetPropertyFloat((const SP::cPropertyList*)p1, 0xce9d3dfau, g_f1486110);
        void* p2 = ((b09::PropOwner*)SP::AssetBrowser())->mpProps;
        mStepY = SP::GetPropertyFloat((const SP::cPropertyList*)p2, 0x419d8685u, g_13eb95c);
        void* p3 = ((b09::PropOwner*)SP::AssetBrowser())->mpProps;
        mExtra = SP::GetPropertyFloat((const SP::cPropertyList*)p3, 0xf0de9b7fu, 0.0f);
    }
    mOriginY = mStepY;

    float* area = mpWinFeedHeader->GetArea();
    float r[4];                               // a copy of the area: cl then loads l before r, as retail does
    r[0] = area[0]; r[1] = area[1]; r[2] = area[2]; r[3] = area[3];
    float span = r[2] - r[0];
    mColumns = (int)(span / mCellW);
    if (mColumns <= 0)
        mColumns = 1;
    float step = (span - (float)mColumns * mCellW) / (float)(mColumns + 1);
    mStepX = step;
    mOriginX = step;

    ScrollInner* inner = mpScroll ? mpScroll->mpInner : 0;
    if (inner) {
        float rows = (float)inner->GetVisibleHeight() / (mCellH + mStepY);
        mRows = SseCeilToInt(rows) + 1;
    } else {
        mRows = 1;
    }
}

// @ 0x00650190
bool cSPUIAssetGrid_fa20::DoMessage(void* win, GridMessage_fa20* m)
{
    switch (m->mType) {
    case 9:
        if (m->mId == (uint32_t)mpWinFeedHeader || m->mId == (uint32_t)mpScrollFrame->mpChild || m->mId == (uint32_t)mpWin5c) {
            float pageFraction = 0.8f;
            if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
                const SP::cPropertyList* config = (const SP::cPropertyList*)((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
                pageFraction = SP::GetPropertyFloat(config, 0xfd92843d, 0.8f);
            }
            mfScrollTarget -= (float)(int)m->mIndex * pageFraction;
            mfScrollTarget = SseClamp(mfScrollTarget, 0.0f, mfScrollMax);
            mbMouseFocusSet = true;
            UpdateMouseFocus(1);
            return true;
        }
        break;

    case 6:
        if (m->mId == (uint32_t)mpWinFeedHeader || (mpScrollFrame && m->mId == (uint32_t)mpScrollFrame->mpChild->GetId())) {
            AutoRefCount<C_e740> msg(new (g_allocName_13f6b3c, 0, 0, 0, 0) C_e740);
            ((IMsgServer_fa20*)SP::MessageServer())->Post(0x94174b89, msg.mpObject, 0);
        }
        break;

    case 0x287259f6:
        if (m->mSub != 0x14580f81) {
            for (int i = 0; i < 24; ++i) {
                if (m->mSub == g_GridWinIDs[i]) {
                    IAudioSystem_fa20* audio = GetSystemAT();
                    RecordEvent2(0x3e89cd9e, audio ? audio->SetAudioState() : 0);
                    ((SP::cSPUIAssetGrid_s0064_eb60*)this)->SetEntryState(i, false);
                    return true;
                }
            }
            return false;
        } else {
            IAudioSystem_fa20* audio = GetSystemAT();
            RecordEvent2(0xbbc12fc8, audio ? audio->SetAudioState() : 0);
            ((IMsgServer_fa20*)SP::MessageServer())->Post(0xbf7280e2, 0, 0);
            return true;
        }

    case 0x8ef0c8dd:
        if (mpScrollFrame && m->mId == (uint32_t)mpScrollFrame->mId) {
            if (!mbMouseFocusSet) {
                int height = mpScrollFrame->mpInner->GetContentHeight();
                mnScrollDir = (float)height > mfScrollActual ? 1 : 0;
                mfScrollActual = (float)height;
                mfScrollTarget = (float)height;
            }
            if (mnRefreshState == 0)
                mnRefreshState = 2;
        }
        break;
    }
    return false;
}

// @ 0x00650470
__declspec(noinline) void b09::GridView::FUN_650470()
{
    ComputeCardLayoutParameters();

    int count = (int)mGridEntries.size();
    for (int i = 0; i < count; ++i) {
        EA::Point2DT<float>& pos = mGridEntries[i].mPos;
        if (mColumns > 0) {
            pos.x = (float)SseRoundToInt((mStepX + mCellW) * (float)(i % mColumns)) + mOriginX;
            pos.y = (float)SseRoundToInt((mStepY + mCellH) * (float)(i / mColumns)) + mOriginY;
        }
    }

    EA::Point2DT<float> lastPos(0.0f, 0.0f);
    if (!mGridEntries.empty())
        lastPos = mGridEntries[mGridEntries.size() - 1].mPos;

    float* area = mpWinFeedHeader->GetArea();
    float rect[4];
    rect[0] = area[0];
    rect[1] = area[1];
    rect[2] = area[2];
    rect[3] = mCellH + lastPos.y;
    mpWinFeedHeader->SetArea(rect);
}

// @ 0x006505d0
__declspec(noinline) GridEntry* Grid::Find(uint32_t id)
{    int index = -1;
    if (id == 0) {
        index = 0;
    } else {
        int i = 0;
        const int n = (int)(mpEnd - mpBegin);
        _ReadWriteBarrier();
        for (; i < n; ++i) {
            if (mpBegin[i].mID == id) {
                index = i;
                break;
            }
        }
    }
    if (index != -1)
        return &mpBegin[index];
    return 0;
}

static __forceinline IWindowControl* ControlOf(AutoRefCount<IWindow>& w, unsigned int id) { return w.mpObject ? w.mpObject->GetControl(id) : 0; }
struct WindowArea_00650630 {
    float left, top, right, bottom;
    WindowArea_00650630(const WindowArea_00650630& o) : left(o.left), top(o.top), right(o.right), bottom(o.bottom) {}
    float Width() const { return right - left; }
};
static __forceinline IWindow* GridWindow(void* layout, int i) { return (IWindow*)((::cSPUILayout*)layout)->FindWindowByID(g_GridWinIDs[i], true); }
// @ 0x00650630
void ReloadCallback(cSPUIAssetGrid* context, void* unused, bool bLoad)
{
    cSPUIAssetGrid* self = context;
    if (!bLoad) {
        if (self->mWin48.mpObject && self->mWinRoot.mpObject && self->mWinParent.mpObject) {
            self->mWinRoot.mpObject->RemoveWindow(self->mWin48.mpObject);
            self->mWinParent.mpObject->AddWindow(self->mWin48.mpObject);
        }
        if (self->mWin4c.mpObject && self->mWinGrid.mpObject && self->mWinParent.mpObject) {
            self->mWinGrid.mpObject->RemoveWindow(self->mWin4c.mpObject);
            self->mWinParent.mpObject->AddWindow(self->mWin4c.mpObject);
        }
        if (self->mFeedFilter.mpObject) {
            ((::FeedFilterB*)self->mFeedFilter.mpObject)->Shutdown();
            self->mFeedFilter = 0;
        }
        if (self->mSearchBox.mpObject) {
            ((SP::cSPUISearchBox*)self->mSearchBox.mpObject)->Shutdown();
            self->mSearchBox = 0;
        }
        if (self->mWinMessagePrimary.mpObject)
            self->mWinMessagePrimary.mpObject->RemoveWinProc(self);
        if (self->mWin48.mpObject)
            self->mWin48.mpObject->RemoveWinProc(self);
        if (self->mWinMessageSecondary.mpObject)
            self->mWinMessageSecondary.mpObject->RemoveWinProc(self);
        if (self->mWin5c.mpObject)
            self->mWin5c.mpObject->RemoveWinProc(self);
        if (self->mScrollFrame.mpObject) {
            self->mScrollFrame.mpObject->mpClientParent->GetParent()->RemoveWinProc(self);
            self->mScrollFrame.mpObject->Shutdown();
            self->mScrollFrame = 0;
        }
        return;
    }

    self->mWinMessagePrimary = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0xf3c6dc19, true));
    if (self->mWinMessagePrimary.mpObject)
        self->mWinMessagePrimary.mpObject->AddWinProc(self);
    self->mWin48 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x06737ba8, true));
    if (self->mWin48.mpObject)
        self->mWin48.mpObject->AddWinProc(self);
    self->mWin4c = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07d13d20, true));
    self->mWinMessageSecondary = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0xf3c6d819, true));
    if (self->mWinMessageSecondary.mpObject)
        self->mWinMessageSecondary.mpObject->AddWinProc(self);
    self->mWin50 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x14248528, true));
    self->mWin54 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x34346c9e, true));
    self->mWin58 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x14936ecb, true));
    self->mWin68 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x05949e98, true));
    self->mWin6c = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07e31d60, true));
    self->mWin70 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x2218130a, true));

    for (int i = 0; i < 24; ++i) {
        self->mWinArr[i] = GridWindow(self->mLayout, i);
        if (!self->mWinArr[i].mpObject) {
            GridRow* row = GetElem0066a800(i);
            if (row) {
                const ResourceKey rowKey(row->mKey);
                if (rowKey.mInstanceID) {
                    cSPUILayout_s0065_0630* dlg = new ("Sporepedia", 0, 0, 0, 0) cSPUILayout_s0065_0630();
                    if (dlg)
                        dlg->AddRef();
                    ResourceKey key(rowKey.mInstanceID, 0x0510a95b, rowKey.mGroupID);
                    ((::cSPUILayout*)dlg)->Init((*(EA::ResourceMan::Key const*)(&key)), true, 0x05b598fa);
                    unsigned int id = row->mDefaultID;
                    if (rowKey.mTypeID)
                        id = rowKey.mTypeID;
                    IWindow* win = ((IWindow*)((::cSPUILayout*)dlg)->FindWindowByID(id, true));
                    IWindow* held = win;
                    if (win) {
                        win->AddRef();
                        if (self->mWin70.mpObject) {
                            win->GetParent()->RemoveWindow(win);
                            self->mWin70.mpObject->AddWindow(win);
                            self->mWinArr[i].AssignFromPtr(&held);
                        }
                        win->Release();
                    }
                    if (dlg)
                        dlg->Release();
                }
            }
        }
    }

    self->mWin74 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07ce5010, true));
    self->mWin78 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07ce2701, true));
    self->mWin7c = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07ce2700, true));

    {
        float* a = self->mWinArr[0].mpObject->GetArea();
        self->mCellWidth = a[2] - a[0];
    }
    {
        float* a = self->mWinArr[0].mpObject->GetArea();
        self->mCellHeight = a[3] - a[1];
    }
    {
        float* a = self->mWin70.mpObject->GetArea();
        self->mScrollWidth = a[2] - a[0];
    }

    if (self->mWin6c.mpObject && self->mWin70.mpObject) {
        {
            IWindowControl* ctl = ControlOf(self->mWin6c, 0x0f15f4bd);
            if (ctl) {
                const WindowArea_00650630 before = *(const WindowArea_00650630*)self->mWin6c.mpObject->GetRealArea();
                ctl->vf5(0);
                const WindowArea_00650630 after = *(const WindowArea_00650630*)self->mWin6c.mpObject->GetRealArea();
                float* r3 = self->mWin70.mpObject->GetRealArea();
                float dx = after.Width() - before.Width();
                self->mWin70.mpObject->SetPosition(dx + r3[0], r3[1]);
            }
        }
    }

    self->mWin5c = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x14580f81, true));
    if (self->mWin5c.mpObject)
        self->mWin5c.mpObject->AddWinProc(self);
    self->mWin60 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x065666c8, true));
    self->mWin64 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x065666c0, true));

    bool bUseFeedFilter = false;
    AutoRefCount<IPropertyList> props;
    IPropertyManager* pm = PropertyManager();
    pm->GetPropertyList(0xb55619c2, 0x851d4139, &props);
    if (props.mpObject) {
        IProperty* prop;
        if (props.mpObject->GetProperty(0x6dcfc1b5, &prop)) {
            if (prop->type == 1)
                bUseFeedFilter = PropBool(prop);
        }
    }

    if (self->mWin54.mpObject && bUseFeedFilter) {
        cSPUIFeedFilter* ff = new ("UI", 0, 0, 0, 0) cSPUIFeedFilter();
        self->mFeedFilter = ff;
        ((::FeedList*)self->mFeedFilter.mpObject)->Init((int*)(self->mWin54.mpObject), (void*)(0xbda06a7c));
        self->mFeedFilter.mpObject->SetVisible(true);
    }
    if (self->mWin58.mpObject) {
        cSPUISearchBox* sb = new ("UI", 0, 0, 0, 0) cSPUISearchBox();
        self->mSearchBox = sb;
        self->mSearchBox.mpObject->Init(self->mWin58.mpObject);
        self->mSearchBox.mpObject->SetVisible(true);
    }

    self->mWinFeedHeader = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x0654fce8, true));
    self->mWinFeedFilter = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x0654fdd0, true));
    self->mWinSearch = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x065402b0, true));
    self->mWinSortButtonsParent = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x13d704e1, true));
    self->mWinBtnMakeNew = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x53da7eec, true));
    self->mWin44 = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x07aa9f70, true));

    if (self->mWinMessagePrimary.mpObject)
        SetWindowAreaToParent_00806bf0(self->mWinMessagePrimary.mpObject);

    ScrollFrameVertical* sf = new ("UI/ScrollFrameVertical", 0, 0, 0, 0) ScrollFrameVertical();
    self->mScrollFrame = sf;
    cSPUIAssetGrid::ScrollHandler* handler = self ? &self->mScrollHandler : 0;
    if (((SFV*)self->mScrollFrame.mpObject)->Create(0xaef7d6ba, false, (unsigned int)handler)) {
        IWindow* host = ((IWindow*)((::cSPUILayout*)self->mLayout)->FindWindowByID(0x5460f69c, true));
        IWindow* scrollWin = self->mScrollFrame.mpObject->mpScrollWindow;
        IWindow* client = self->mScrollFrame.mpObject->mpClientParent;
        host->AddWindow(scrollWin);
        host->vf59(scrollWin);
        scrollWin->SetArea(self->mWinMessageSecondary.mpObject->GetRealArea());
        self->mWinMessageSecondary.mpObject->GetParent()->RemoveWindow(self->mWinMessageSecondary.mpObject);
        client->AddWindow(self->mWinMessageSecondary.mpObject);
        self->mWinMessageSecondary.mpObject->SetPos(0.0f, 0.0f);
        IWindow* clientParent = client->GetParent();
        if (clientParent)
            clientParent->AddWinProc(self);
        self->mScrollFrame.mpObject->mpControl->vf7(true, true);
    } else {
        self->mScrollFrame = 0;
    }
}

// @ 0x006511b0
namespace eastl {
template <typename It, typename Compare> __declspec(noinline) void insertion_sort(It first, It last, Compare compare)
{
    if (first != last) {
        It iCurrent, iNext, iSorted = first;
        for (++iSorted; iSorted != last; ++iSorted) {
            const GridEntry_s0065_35b0 temp(*iSorted);
            iNext = iCurrent = iSorted;
            for (--iCurrent; (iNext != first) && compare(temp, *iCurrent); --iNext, --iCurrent)
                *iNext = *iCurrent;
            *iNext = temp;
        }
    }
}
}  // namespace eastl
template void eastl::insertion_sort<GridEntry_s0065_35b0*, CompareA>(GridEntry_s0065_35b0*, GridEntry_s0065_35b0*, CompareA);

// @ 0x00651390
namespace eastl {
template <typename It, typename Compare> __declspec(noinline) void insertion_sort_simple(It first, It last, Compare compare)
{
    for (It current = first; current != last; ++current) {
        It end(current), prev(current);
        const GridEntry_s0065_35b0 value(*current);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}
}  // namespace eastl
template void eastl::insertion_sort_simple<GridEntry_s0065_35b0*, CompareA>(GridEntry_s0065_35b0*, GridEntry_s0065_35b0*, CompareA);

// @ 0x006515a0
namespace eastl {
template <typename T, typename Compare> __declspec(noinline) const T& median(const T& a, const T& b, const T& c, Compare compare)
{
    if (compare(a, b)) {
        if (compare(b, c)) return b;
        else if (compare(a, c)) return c;
        else return a;
    } else if (compare(a, c)) return a;
    else if (compare(b, c)) return c;
    return b;
}
}  // namespace eastl

// @ 0x006516a0
namespace eastl {
template <typename It, typename Distance, typename T, typename Compare> __declspec(noinline) void adjust_heap_ref(It first, Distance topPosition, Distance heapSize, Distance position, T value, Compare& compare)
{
    Distance childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    ((void (__cdecl*)(It, Distance, Distance, T, Compare&))&::PromoteHeapEntries)(first, topPosition, position, value, compare);   // 0x0064f990
}
}  // namespace eastl

// @ 0x006517c0
namespace eastl {
template <typename It, typename Distance, typename T, typename Compare> __declspec(noinline) void promote_heap(It first, Distance topPosition, Distance position, T value, Compare compare)
{
    for (Distance parentPosition = (position - 1) >> 1;
         (position > topPosition) && compare(*(first + parentPosition), value);
         parentPosition = (position - 1) >> 1) {
        *(first + position) = *(first + parentPosition);
        position = parentPosition;
    }
    *(first + position) = value;
}
}  // namespace eastl

// The heap and partition helpers of the grid sort that compares whole entries by value or by reference.
struct CompareA_s006525d0 {                 // 0x0064ff90: two entries by value
    bool operator()(GridEntry_s0065_15a0 a, GridEntry_s0065_15a0 b) const;
};
struct TypeGridEntrySort_s00653110 {        // 0x0066a830: two entries by reference
    bool operator()(const GridEntry_s0065_15a0& a, const GridEntry_s0065_15a0& b) const;
};

// @ 0x006525d0
namespace eastl {
template <typename It, typename Distance, typename T, typename Compare> __declspec(noinline) void adjust_heap(It first, Distance topPosition, Distance heapSize, Distance position, T value, Compare compare)
{
    Distance childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
}
}  // namespace eastl

// @ 0x00652850
namespace eastl {
template <typename It, typename Compare> __declspec(noinline) void pop_heap(It first, It last, Compare compare)
{
    const GridEntry_s0065_15a0 tempBottom(*(last - 1));
    *(last - 1) = *first;
    eastl::adjust_heap<It, int, GridEntry_s0065_15a0, Compare>(first, 0, (int)(last - first - 1), 0,
                                                    tempBottom, compare);
}
}  // namespace eastl

// @ 0x00652e70
namespace eastl {
template <typename It, typename T, typename Compare> __declspec(noinline) It get_partition(It first, It last, T pivotValue, Compare compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        const T temp(*first);
        *first = *last;
        *last = temp;
    }
}
}  // namespace eastl

// @ 0x00653110
namespace eastl {
template <typename It, typename T, typename Compare> __declspec(noinline) It get_partition_ref(It first, It last, T pivotValue, Compare& compare)
{
    for (;; ++first) {
        while (compare(*first, pivotValue))
            ++first;
        --last;
        while (compare(pivotValue, *last))
            --last;
        if (first >= last)
            return first;
        const T temp(*first);
        *first = *last;
        *last = temp;
    }
}
}  // namespace eastl

template void eastl::adjust_heap<GridEntry_s0065_15a0*, int, GridEntry_s0065_15a0, CompareA_s006525d0>(GridEntry_s0065_15a0*, int, int, int, GridEntry_s0065_15a0, CompareA_s006525d0);
template void eastl::pop_heap<GridEntry_s0065_15a0*, CompareA_s006525d0>(GridEntry_s0065_15a0*, GridEntry_s0065_15a0*, CompareA_s006525d0);
template GridEntry_s0065_15a0* eastl::get_partition<GridEntry_s0065_15a0*, GridEntry_s0065_15a0, CompareA_s006525d0>(GridEntry_s0065_15a0*, GridEntry_s0065_15a0*, GridEntry_s0065_15a0, CompareA_s006525d0);
template GridEntry_s0065_15a0* eastl::get_partition_ref<GridEntry_s0065_15a0*, GridEntry_s0065_15a0, TypeGridEntrySort_s00653110>(GridEntry_s0065_15a0*, GridEntry_s0065_15a0*, GridEntry_s0065_15a0, TypeGridEntrySort_s00653110&);

// @ 0x00651910
namespace eastl {
template <typename It, typename Compare> __declspec(noinline) void pop_heap_ref(It first, It last, Compare& compare)
{
    const GridEntry_s0065_15a0 tempBottom(*(last - 1));
    *(last - 1) = *first;
    eastl::adjust_heap_ref<It, int, GridEntry_s0065_15a0, Compare>(first, 0, (int)(last - first - 1), 0,
                                                        tempBottom, compare);
}
}  // namespace eastl

// @ 0x00651990
cSPUIAssetGrid_s0065_15a0::cSPUIAssetGrid_s0065_15a0()
: mIsVisible(false),
      mFC(0), m100(false), m104(0.0f), m108(0.0f), m10c(false), m110(0), m114(0),
      m118(0.0f), m11c(0.0f), m120(0.0f), m124(0.0f), m128(0.0f), m12c(0.0f), m130(0.0f), m134(0.0f),
      mTimerA(4, 0), mTimerB(4, 0),
      m180(0.0f), m184(0.0f), m188(0.0f), m190(false), m194((_ReadWriteBarrier(), 1)), m198(1),
      m1a0(0x18), m1a4(1), m1a8(0), m1ac(0), m1b0(0), m1b4(0),
      m1b8(false), m1b9(false), m1ba(false), m1bb(false),
      m1c4(0), m1c8(0), m1cc(0),
      m1e4(false), m1e5(false), m1e6(false), m1e7(false), m1e8(false)
{
}

// @ 0x00651c80
cSPUIAssetGrid_s0065_15a0::~cSPUIAssetGrid_s0065_15a0()
{
    if (m10c) {
        ((IAppSystem*)SP::AppSystem())->SetFlag(0);
        m10c = false;
    }
}

// @ 0x00651f30
float GridSub8::ContentHeight(float width)
{
    if (mpBegin == mpEnd)
        return 0.0f;
    RectCopy area(*w24->GetArea());
    w24->SetSize(width, area.Height());
    cSPUIAssetGrid_s0065_15a0* g = (cSPUIAssetGrid_s0065_15a0*)((char*)this - 8);
    g->ComputeCardLayoutParameters();
    int across = m1a8;
    int rows = across - 1;
    ScrollFrame* f = (ScrollFrame*)g->w19c.mpObject;
    bool cond;
    if (f == 0)
        cond = g->m1b8;
    else
        cond = g->m1b8 && *((char*)f + 0x16);
    if (cond) rows++;
    if (across != m1a4) rows++;
    float t[2];
    ((CellCalc*)g)->Compute(rows, t);
    return m120 + m114 + m100 + t[1];
}

// @ 0x00651ff0
void cSPUIAssetGrid_s0065_15a0::SetupWindows(IWindow_s0065_15a0* a, IWindow_s0065_15a0* b, IWindow_s0065_15a0* c)
{
    FUN_66bd00();
    w1c = (IWin*)a;
    w20 = b;
    w24 = c;

    void* mem = operator new[](0x108, g_allocName_13f6b3c, 0, 0, 0, 0);
    EA::AutoRefCount<AssetView> view(mem ? (AssetView*)new (mem) AssetView_fa20 : 0);
    view->Attach((IWindow_s0065_15a0*)(IWin*)w1c, 0, 0, 0);
    view->Layout(0, 0);
    m108 = ((::cSPUIAssetView*)(AssetView*)view)->GetHeight();
    m104 = ((::cSPUIAssetView*)(AssetView*)view)->GetWidth();
    view->Detach();
    view = 0;

    void* lmem = operator new[](0x18, "Sporepedia", 0, 0, 0, 0);
    mLayout = lmem ? (ILayout*)new (lmem) cSPUILayout : 0;
    ((::cSPUILayout*)(ILayout*)mLayout)->Init(EA::ResourceMan::Key(0xd525562b, 0x510a95b, g_layoutKeyId), true, 0x5b598fa);
    ((::cSPUILayout*)(ILayout*)mLayout)->SetParentWin((EA::UTFWin::IWindow*)(IWin*)w1c, true, 0x5b598fa);
    ((::cSPUILayout*)(ILayout*)mLayout)->SetReloadCallback((void (__cdecl *)(void*, ::cSPUILayout*, bool))::ReloadCallback, this);
    ::ReloadCallback((::cSPUIAssetGrid*)this, (void*)(ILayout*)mLayout, true);

    if (w48 && w20) {
        Rect rc;
        SPUIHelpers_GetBoundingScreenRect_00808d20(&rc, w48, 0);
        w48->GetParent()->SetPoint(w48);
        w20->SetParentWin(w48);
        EA::Point2DT<float> tl(rc.l, rc.t);
        EA::Point2DT<float> br(rc.r, rc.b);
        tl = w20->ConvertPoint(tl);
        br = w20->ConvertPoint(br);
        rc.l = tl.x; rc.t = tl.y; rc.r = br.x; rc.b = br.y;
        w48->SetArea(&rc);
    }
    if (w4c && w24) {
        Rect rc;
        SPUIHelpers_GetBoundingScreenRect_00808d20(&rc, w4c, 0);
        w4c->GetParent()->SetPoint(w4c);
        w24->SetParentWin(w4c);
        EA::Point2DT<float> tl(rc.l, rc.t);
        EA::Point2DT<float> br(rc.r, rc.b);
        tl = w24->ConvertPoint(tl);
        br = w24->ConvertPoint(br);
        rc.l = tl.x; rc.t = tl.y; rc.r = br.x; rc.b = br.y;
        w4c->SetArea(&rc);
    }

    mTimerA.Start();
    mTimerB.Start();

    void* handler = (char*)this + 4;
    IMsgServer* server = ((IMsgServer*)SP::MessageServer());
    mHandler.mpServer = server;
    mHandler.mpHandler = handler;
    mHandler.mpIdArray = g_msgIds;
    mHandler.mCount = 3;
    mHandler.mX = 0;
    if (server && handler) {
        for (unsigned int i = 0; i < 3; ++i)
            server->AddHandler(handler, g_msgIds[i]);
    }
}

// @ 0x006524a0
__declspec(noinline) void cSPUIAssetGrid_s0065_15a0::UpdateScrollRegion()
{
    if (w18c.mpObject && w2c.mpObject) {
        Rect* p = w2c.mpObject->GetArea();
        Rect rc;
        rc.l = p->l; rc.t = p->t; rc.r = p->r; rc.b = p->b;
        ((port_0082a500::ScrollFrame*)w18c.mpObject)->UpdateVertical(false);
        IWinScrollbar* sb = w18c.mpObject->mScrollbar;
        int hi = sb->GetMax();
        int lo = sb->GetMin();
        m188 = (float)(hi - lo);
        RectCopy area(*w18c.mpObject->mArea->GetArea());
        rc.r = area.Width() + area.l;
        w2c.mpObject->SetArea(&rc);
    }
    UpdateScrolling(0);
    ((b09::GridView*)this)->FUN_650470();
}

// eastl::make_heap for the 0x20-byte grid entry with a cdecl function-pointer comparator.
namespace port_006527b0 {
struct FirstBase {
    virtual void Slot00() = 0;
    int mnData04[3];
};
struct RefCounted_s0065_27b0 {
    virtual int AddRef() = 0;
};
struct First : FirstBase, RefCounted_s0065_27b0 {
};
struct Second : RefCounted_s0065_27b0 {
};
struct FirstPtr {
    First* mpObject;
    FirstPtr(const FirstPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct SecondPtr {
    Second* mpObject;
    SecondPtr(const SecondPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct Key {
    int mnInstance, mnType, mnGroup;
};
struct Pair {
    int mnFirst, mnSecond;
};
struct HeapEntry {
    int  mnData00;
    Pair mPair;
    FirstPtr  mpFirst;                  // +0x0c
    SecondPtr mpSecond;                 // +0x10
    float  mfData14, mfData18;
    bool   mbData1c, mbData1d;
};
typedef bool (__cdecl* HeapCompare)(const HeapEntry& a, const HeapEntry& b);
void __cdecl adjust_heap(HeapEntry* first, int nTop, int nSize, int nPosition, HeapEntry value, HeapCompare compare);  // 0x006516a0

// @ 0x006527b0
// eastl::make_heap<HeapEntry*, HeapCompare>
void __cdecl make_heap(HeapEntry* first, HeapEntry* last, HeapCompare compare)
{
    const int nSize = (int)(last - first);
    if (nSize >= 2) {
        int nParent = ((nSize - 2) >> 1) + 1;
        do {
            --nParent;
            adjust_heap(first, nParent, nSize, nParent, *(first + nParent), compare);
        } while (nParent != 0);
    }
}
}  // namespace port_006527b0

// @ 0x006528f0
__declspec(noinline) void StatsGrid::UpdateStatsText()
{
    if (!mIsVisible)
        return;
    if (!((void*)SP::AssetBrowser()))
        return;

    struct WStr16 {
        eastl::string16 s;
        WStr16() {
            s.mpBegin = g_1667bac;
            s.mpEnd = g_1667bac;
            s.mpCapacity = g_1667bac + 1;
        }
        ~WStr16() {
            int capBytes = ((char*)s.mpCapacity - (char*)s.mpBegin) & ~1;
            if (capBytes > 2 && s.mpBegin)
                operator delete[](s.mpBegin);
        }
    };

    WStr16 strA;
    WStr16 strB;
    WStr16 strC;
    SP::cString msg;
    *(unsigned int*)((char*)g_uiCtx + 0x28) = mA;
    *(unsigned int*)((char*)g_uiCtx + 0x2c) = mB;
    if (mA == mB)
        msg.Load(0x21671745, 0x30003, L"*Displaying n items.*");
    else
        msg.Load(0x21671745, 0x30005, L"*Displaying n of n items.*");

    const wchar_t* p = msg.c_str();
    const wchar_t* e = p;
    while (*e)
        ++e;
    ((cString*)&strA)->Assign(p, p + (e - p));

    if (mCount > 0) {
        if (strB.s.mpBegin != strB.s.mpEnd) {
            *strB.s.mpBegin = 0;
            strB.s.mpEnd = strB.s.mpBegin;
        }
    } else {
        *(cString*)&strB = L"";
    }

    int browserFlags = *(int*)((char*)((void*)SP::AssetBrowser()) + 0x20);
    void* items = FUN_00644a70(((void*)SP::AssetBrowser()));
    int num = (*(int*)((char*)items + 4) - *(int*)items) / 0x14;
    bool selected = false;
    if (browserFlags != 1 && num > 0) {
        *(unsigned int*)((char*)g_uiCtx + 0x34) = (unsigned int)num;
        msg.Load(0x6f5943eb, 0x2000002, L"*Selected n items.*");
        *(cString*)&strC = msg.c_str();
        selected = (browserFlags > 1 && num > browserFlags);
    }
    Scrollbar(strA.s.mpBegin, strB.s.mpBegin, strC.s.mpBegin, selected);}

// @ 0x00652ba0
GridVec_s0065_25d0& GridVec_s0065_25d0::operator=(const GridVec_s0065_25d0& x)
{
    typedef GridEntry_s0065_25d0 Entry;
    typedef VectorCopy::Iterator<Entry> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0064f730(Entry*, Entry*, Entry*, VectorCopy::Tag); // 0x0064f730

    if (&x != this) {
        const unsigned n = x.mpEnd - x.mpBegin;
        if (n > unsigned(mpCapacity - mpBegin)) {
            Entry* data = ReallocateAndCopy(n, x.mpBegin, x.mpEnd);
            DoDestroyValues(mpBegin, mpEnd);
            if (VectorCopy::ownsStorage(mpBegin))
                operator delete[](mpBegin);
            mpBegin = data;
            mpCapacity = data + n;
        } else if (n > unsigned(mpEnd - mpBegin)) {
            CopyRange(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            Entry* dest = mpEnd;
            Entry* last = x.mpEnd;
            Entry* first = x.mpBegin + (mpEnd - mpBegin);
            _ReadWriteBarrier();
            UninitializedCopy_0064f730(first, last, dest, VectorCopy::Tag());
        } else {
            Entry* tail = CopyRange(x.mpBegin, x.mpEnd, mpBegin);
            DoDestroyValues(tail, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// @ 0x00652c90
__declspec(noinline) void GridVec_s0065_25d0::DoInsertValues(GridEntry_s0065_25d0* position, unsigned n, const GridEntry_s0065_25d0& value)
{
    typedef GridEntry_s0065_25d0 Entry;
    typedef VectorCopy::Iterator<Entry> CopyResult;
    extern CopyResult __cdecl UninitializedCopy_0064f730(Entry*, Entry*, Entry*, VectorCopy::Tag);
    extern Entry* __cdecl DestroyRange(Entry*, Entry*, Entry*);
    extern Entry* __cdecl UninitializedFillN(Entry*, unsigned, const Entry&, VectorCopy::Tag);
    struct Local {
        static __forceinline Entry* UninitCopyDestroy(Entry* first, Entry* last, Entry* dest) {
            Entry* res = UninitializedCopy(first, last, dest);
            DestroyRange(first, last, dest);
            return res;
        }
    };

    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const Entry temp(value);
            const unsigned nEnd = (unsigned)(mpEnd - position);
            Entry* const pOldEnd = mpEnd;
            if (n < nEnd) {
                UninitializedCopy_0064f730(pOldEnd - n, pOldEnd, pOldEnd, VectorCopy::Tag());
                mpEnd += n;
                CopyBackward(position, pOldEnd - n, pOldEnd);
                FUN_00651670(position, position + n, temp);
            } else {
                UninitializedFillN(pOldEnd, n - nEnd, temp, VectorCopy::Tag());
                mpEnd += n - nEnd;
                UninitializedCopy_0064f730(position, pOldEnd, mpEnd, VectorCopy::Tag());
                mpEnd += nEnd;
                FUN_00651670(position, pOldEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        unsigned nGrowSize = nPrevSize * 2;
        if (nPrevSize <= 0)
            nGrowSize = 1;
        unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        Entry* pNewData = nNewSize
            ? (Entry*)operator new[](nNewSize * sizeof(Entry), "Editor", 0, 0,
                                      "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\"
                                      "SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\"
                                      "EASTL/allocator.h",
                                      0xd1)
            : 0;
        Entry* pNewEnd = Local::UninitCopyDestroy(mpBegin, position, pNewData);
        UninitializedFillN(pNewEnd, n, value, VectorCopy::Tag());
        Entry* const pNewEnd2 = pNewEnd + n;
        Entry* pEnd = Local::UninitCopyDestroy(position, mpEnd, pNewEnd2);
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// eastl::make_heap for the 0x20-byte grid entry with a cdecl function-pointer comparator.
namespace port_006533d0 {
struct FirstBase {
    virtual void Slot00() = 0;
    int mnData04[3];
};
struct RefCounted_s0065_33d0 {
    virtual int AddRef() = 0;
};
struct First : FirstBase, RefCounted_s0065_33d0 {
};
struct Second : RefCounted_s0065_33d0 {
};
struct FirstPtr {
    First* mpObject;
    FirstPtr(const FirstPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct SecondPtr {
    Second* mpObject;
    SecondPtr(const SecondPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct Key {
    int mnInstance, mnType, mnGroup;
};
struct Pair {
    int mnFirst, mnSecond;
};
struct HeapEntry {
    int  mnData00;
    Pair mPair;
    FirstPtr  mpFirst;                  // +0x0c
    SecondPtr mpSecond;                 // +0x10
    float  mfData14, mfData18;
    bool   mbData1c, mbData1d;
};
typedef bool (__cdecl* HeapCompare)(const HeapEntry& a, const HeapEntry& b);
void __cdecl adjust_heap(HeapEntry* first, int nTop, int nSize, int nPosition, HeapEntry value, HeapCompare compare);  // 0x006525d0

// The grid entry as eastl's heap functions copy it: the key and the position are small structs of their own.
struct GridPos_00653230 {
    float x, y;
    GridPos_00653230() {}
    GridPos_00653230(const GridPos_00653230& o) : x(o.x), y(o.y) {}
};
struct GridEntry_00653230 {
    SP::ResourceKey_s0064_eb60 mAssetKey;                       // +0x00
    AutoRefCount_s0065_35b0<EntryView_s0065_35b0> mpView;       // +0x0c
    AutoRefCount_s0065_35b0<EntryData_s0065_35b0> mpData;       // +0x10
    GridPos_00653230 mPos;                                      // +0x14
    bool mFlag1C;                                               // +0x1c
    bool mFlag1D;                                               // +0x1d
    GridEntry_00653230& operator=(const GridEntry_00653230&);   // 0x0064f450
};
struct TypeGridEntrySort_00653230 {        // 0x0066a830: by reference
    bool operator()(const GridEntry_00653230& a, const GridEntry_00653230& b) const;
    bool operator()(const GridEntry_s0065_15a0& a, const GridEntry_s0065_15a0& b) const;
};
#define MakeHeap_00653230 ((void (__cdecl*)(GridEntry_00653230*, GridEntry_00653230*, TypeGridEntrySort_00653230&))&port_006527b0::make_heap)
#define AdjustHeap_00653230 ((void (__cdecl*)(GridEntry_00653230*, int, int, int, GridEntry_00653230, TypeGridEntrySort_00653230&))&eastl::adjust_heap_ref<GridEntry_s0065_15a0*, int, GridEntry_s0065_15a0, TypeGridEntrySort_00653230>)
#define PopHeap_00653230 ((void (__cdecl*)(GridEntry_00653230*, GridEntry_00653230*, TypeGridEntrySort_00653230&))&eastl::pop_heap_ref<GridEntry_s0065_15a0*, TypeGridEntrySort_00653230>)
inline void SortHeap_00653230(GridEntry_00653230* first, GridEntry_00653230* last, TypeGridEntrySort_00653230& compare)
{
    for (; (last - first) > 1; --last)
        PopHeap_00653230(first, last, compare);
}

// @ 0x00653230
void PartialSortB(GridEntry_00653230* first, GridEntry_00653230* middle, GridEntry_00653230* last, TypeGridEntrySort_00653230* compare)
{
    // eastl::partial_sort
    MakeHeap_00653230(first, middle, *compare);
    for (GridEntry_00653230* i = middle; i < last; ++i) {
        if ((*compare)(*i, *first)) {
            const GridEntry_00653230 temp(*i);
            *i = *first;
            AdjustHeap_00653230(first, 0, (int)(middle - first), 0, temp, *compare);
        }
    }
    SortHeap_00653230(first, middle, *compare);
}

// @ 0x006533d0
// eastl::make_heap<HeapEntry*, HeapCompare>
void __cdecl make_heap(HeapEntry* first, HeapEntry* last, HeapCompare compare)
{
    const int nSize = (int)(last - first);
    if (nSize >= 2) {
        int nParent = ((nSize - 2) >> 1) + 1;
        do {
            --nParent;
            adjust_heap(first, nParent, nSize, nParent, *(first + nParent), compare);
        } while (nParent != 0);
    }
}
}  // namespace port_006533d0

// @ 0x006534c0
__declspec(noinline) GridEntry_s0065_25d0* GridVec_s0065_25d0::erase(GridEntry_s0065_25d0* position)
{
    if ((position + 1) < mpEnd)
        CopyRange(position + 1, mpEnd, position);
    mpEnd -= 1;
    mpEnd->~GridEntry_s0065_25d0();
    return position;
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct C_0064f410_s00653510 { void FUN_0064f410(unsigned int, unsigned int); };
struct C_00652580_s00653510 { void FUN_00652580(unsigned int); };
extern "C" void __cdecl FUN_00f47380(...);
// @ 0x00653510
__declspec(noinline) void GridVec_s0065_25d0::swap(GridVec_s0065_25d0& other)
{
    int t1002, t1003, t1006;
    int v_l20[5];
    int t1021;
    int t1031;
    int t1034;
    t1002 = (int)this;
    t1003 = *(int*)t1002;
    if (!(t1003 == 0 || *(int*)((char*)t1003 - 4) != 0) || (t1006 = (int)(*(int*)((char*)((int)((int)&other)))), !(t1006 == 0 || *(int*)((char*)t1006 - 4) != 0))) {
        ((C_00652580_s00653510*)&v_l20)->FUN_00652580((unsigned int)t1002);
        ((GridVec_s0065_25d0*)t1002)->operator=(*(GridVec_s0065_25d0 const*)((int)&other));
        ((GridVec_s0065_25d0*)(int)((int)&other))->operator=(*(GridVec_s0065_25d0 const*)((int)&v_l20));
        t1021 = (v_l20[0]);
        ((C_0064f410_s00653510*)((int)&v_l20))->FUN_0064f410((unsigned int)t1021, (unsigned int)(v_l20[1]));
        if (t1021 == 0) {
            return;
        }
        if (*(int*)((char*)t1021 - 4) == 0) {
            return;
        }
        operator delete[]((void *)t1021);
        return;
    }
    *(int*)t1002 = t1006;
    *(int*)((char*)((int)((int)&other))) = t1003;
    _ReadWriteBarrier();
    t1031 = *(int*)((char*)t1002 + 4);
    _ReadWriteBarrier();
    *(int*)((char*)t1002 + 4) = *(int*)((char*)((int)((int)&other)) + 4);
    *(int*)((char*)((int)((int)&other)) + 4) = t1031;
    _ReadWriteBarrier();
    t1034 = *(int*)((char*)t1002 + 8);
    *(int*)((char*)t1002 + 8) = *(int*)((char*)((int)((int)&other)) + 8);
    *(int*)((char*)((int)((int)&other)) + 8) = t1034;
    return;
}

extern "C" unsigned char g_013eb430[];
extern "C" unsigned char g_013ebb38[];
struct C_0064f3b0_s006535b0 { void FUN_0064f3b0(unsigned int); };
struct C_0064f450_s006535b0 { void FUN_0064f450(unsigned int); };
extern "C" void __cdecl FUN_0064f840(...);
extern "C" void __cdecl FUN_0064f950(...);
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_006535b0 {
    __forceinline void f_s006535b0() {
        int t1057;
        t1057 = (int)(*(int*)((char*)this));
        if (t1057 != (int)0) {
            if ((int)*(int*)((char*)(t1057) - 4) != (int)0) {
                operator delete[]((void *)t1057);
            }
        }
    }
};
// @ 0x006535b0
void GridVec_s0065_35b0::DoInsertValue(GridEntry_s0065_35b0* position, const GridEntry_s0065_35b0& value)
{
    int t1003, t1004, t1008, t1013, t1026, t1062, t1028, t1063, t1035, t1036, t1049, t1050, t1064;
    t1003 = (int)this;
    t1004 = *(int*)((char*)t1003 + 4);
    if (t1004 != *(int*)((char*)t1003 + 8)) {
        t1008 = (int)((int)&value);
        if ((unsigned int)((int)((int)&value)) >= (unsigned int)position) {
            if ((unsigned int)((int)((int)&value)) < t1004) {
                t1008 = (int)((int)&value) + 32;
            }
        }
        if (t1004 != 0) {
            ((C_0064f3b0_s006535b0*)t1004)->FUN_0064f3b0((unsigned int)(((int)(t1004 + (-32)))));
        }
        t1013 = *(int*)((char*)t1003 + 4);
        FUN_0064f950((S_0064f950 *)((S_0064f950 *)position), (S_0064f950 *)((S_0064f950 *)(t1013 + (-32))), (S_0064f950 *)((S_0064f950 *)t1013));
        ((C_0064f450_s006535b0*)position)->FUN_0064f450(t1008);
        *(int*)((char*)t1003 + 4) += 32;
        return;
    }
    t1026 = (t1004 - *(int*)t1003) >> 5;
    if ((unsigned int)t1026 > 0) {
        t1062 = t1026 + t1026;
    } else {
        t1062 = 1;
    }
    if (t1062 != 0) {
        t1028 = t1062 * 32;
        t1063 = (int)operator new[]((unsigned int)t1028, (char const *)g_013eb430, 0, 0, (char const *)g_013ebb38, 209);
    } else {
        t1063 = 0;
    }
    t1035 = *(int*)t1003;
    t1036 = (int)UninitCopyEntries((SP::cSPAssetGridEntry_s0064_eb60 *)t1035, (SP::cSPAssetGridEntry_s0064_eb60 *)position, (SP::cSPAssetGridEntry_s0064_eb60 *)t1063);
    FUN_0064f840((unsigned int)t1035, (unsigned int)position, (unsigned int)t1063);
    if (t1036 != 0) {
        ((C_0064f3b0_s006535b0*)t1036)->FUN_0064f3b0((unsigned int)((int)((int)&value)));
    }
    t1050 = t1036 + 32;
    t1049 = *(int*)((char*)t1003 + 4);
    t1064 = (int)UninitCopyEntries((SP::cSPAssetGridEntry_s0064_eb60 *)position, (SP::cSPAssetGridEntry_s0064_eb60 *)t1049, (SP::cSPAssetGridEntry_s0064_eb60 *)t1050);
    FUN_0064f840((unsigned int)position, (unsigned int)t1049, (unsigned int)t1050);
    ((il2c_m1_006535b0*)t1003)->f_s006535b0();
    *(int*)t1003 = t1063;
    *(int*)((char*)t1003 + 4) = t1064;
    *(int*)((char*)t1003 + 8) = ((t1062 * 32) + t1063);
    return;
}

// @ 0x006536e0
extern "C" int* Filter16(int* p, int* end, int* keysBegin, int* keysEnd, int* unused5, int* unused6, char* attr) throw(...)
{
    int* first;
    if (p != end) {
        do {
            const char ok = SetAssetData((void*)p[1], 0);
            first = *(int* const volatile*)&keysBegin;
            if (!ok) {
                p += 4;
                continue;
            }
            int* last = *(int* const volatile*)&keysEnd;
            int* lo = first;
            int n = (int)(last - first);
            if (n > 0) {
                do {
                    if (lo[n >> 1] < (unsigned)p[1]) {
                        lo = lo + (n >> 1) + 1;
                        n = n - 1 - (n >> 1);
                    } else {
                        n = n >> 1;
                    }
                } while (n > 0);
            }
            if ((lo == keysEnd) || ((unsigned)p[1] < (unsigned)*lo) || (lo == lo + 1))
                break;
            p += 4;
        } while (p != end);
    } else {
        first = keysBegin;
    }
    if (first && first != (int*)attr)
        operator delete[](first);
    return p;
}

// @ 0x00653780
extern "C" void* Filter16Copy(int* p, int* end, int* out, int* keysBegin, int* keysEnd, char* attr) throw(...)
{
    struct Record { int m00; unsigned int m04; int m08, m0c; };
    struct FakeSet {
        unsigned int* mpBegin;
        unsigned int* mpEnd;
        unsigned int* mpCap;
        void* mAlloc;
        int* mAllocBuf;
        void* mAllocSize;
        unsigned int mStore[30];
        eastl::less<unsigned int> mCompare;
    };
    FakeSet* kv = (FakeSet*)&keysBegin;
    if (p != p) SetAssetData(kv, 0);
    for (; p != end; p += 4) {
        if (SetAssetData((void*)p[1], 0)) {
            unsigned int* lo = eastl::lower_bound(kv->mpBegin, kv->mpEnd, *(const unsigned int*)(p + 1), kv->mCompare);
            unsigned int* r2 = ((lo == kv->mpEnd) || ((unsigned)p[1] < *lo)) ? lo : (lo + 1);
            if (lo == r2)
                continue;
        }
        *(Record*)out = *(const Record*)p;
        out += 4;
    }
    if (keysBegin && keysBegin != kv->mAllocBuf)
        operator delete[](keysBegin);
    return out;
}

// @ 0x00653820
void QuickSortImplB(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, int kRecursionCount, TypeGridEntrySort_s0065_35b0* compare = 0)
{
    while (((last - first) > kQuickSortLimit) && (kRecursionCount > 0)) {
        GridEntry_s0065_35b0* mid = first + (last - first) / 2;
        const GridEntry_s0065_35b0* p = &medianRef(*first, *mid, *(last - 1), compare);
        GridEntry_s0065_35b0* position = GetPartitionB(first, last, *p, compare);
        QuickSortImplB(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortB(first, last, last, compare);
}

// @ 0x00653960
void PartialSortA(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* middle, GridEntry_s0065_35b0* last, CompareA compare)
{
    using namespace port_006533d0;
    port_006533d0::make_heap((port_006533d0::HeapEntry*)first, (port_006533d0::HeapEntry*)middle, (port_006533d0::HeapCompare&)compare);
    for (GridEntry_s0065_35b0* i = middle; i < last; ++i) {
        if (compare(*i, *first)) {
            const GridEntry_s0065_35b0 temp(*i);
            *i = *first;
            AdjustHeapA(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_00653470(first, middle, compare);
}

// @ 0x00653b80
__declspec(noinline) int cSPUIAssetGrid_s0065_35b0::GridScanFwd()
{
    int* info = (int*)FUN_00644a70(((void*)SP::AssetBrowser()));
    int* b = (int*)info[0];
    int* e = (int*)info[1];
    if (b == e)
        return -1;
    GridVec_s0065_35b0* grid = (GridVec_s0065_35b0*)((char*)this + 0xe8);
    unsigned i = 0;
    if ((unsigned)(((char*)*(void**)((char*)this + 0xec) - (char*)*(void**)((char*)this + 0xe8)) >> 5) > 0) {
        int* g = (int*)grid->mpBegin;
        do {
            Entry14* found = (Entry14*)FUN_00646030(b, e, g, (char)info[5]);
            Entry14* r2;
            if (found != (Entry14*)e) {
                bool lt;
                if ((unsigned)*g != found->f00) lt = (unsigned)*g < found->f00;
                else if ((unsigned)g[2] != found->f08) lt = (unsigned)g[2] < found->f08;
                else lt = (unsigned)g[1] < found->f04;
                r2 = lt ? found : (found + 1);
            } else {
                r2 = found;
            }
            if (found != r2)
                return (int)i;
            ++i;
            g += 8;
        } while (i < (unsigned)(((char*)*(void**)((char*)this + 0xec) - (char*)*(void**)((char*)this + 0xe8)) >> 5));
    }
    return -1;
}

// @ 0x00653c40
int cSPUIAssetGrid_s0065_35b0::GridScanRev()
{
    int* info = (int*)FUN_00644a70(((void*)SP::AssetBrowser()));
    int* b = (int*)info[0];
    int* e = (int*)info[1];
    if (b == e)
        return -1;
    GridVec_s0065_35b0* grid = (GridVec_s0065_35b0*)((char*)this + 0xe8);
    int i = (int)(((char*)*(void**)((char*)this + 0xec) - (char*)*(void**)((char*)this + 0xe8)) >> 5) - 1;
    int* g = (int*)(grid->mpBegin + i);
    for (;;) {
        Entry14* found = (Entry14*)FUN_00646030(b, e, g, (char)info[5]);
        Entry14* r2;
        if (found != (Entry14*)e) {
            bool lt;
            if ((unsigned)*g != found->f00) lt = (unsigned)*g < found->f00;
            else if ((unsigned)g[2] != found->f08) lt = (unsigned)g[2] < found->f08;
            else lt = (unsigned)g[1] < found->f04;
            r2 = lt ? found : (found + 1);
        } else {
            r2 = found;
        }
        if (found != r2)
            return i;
        --i;
        g -= 8;
    }
}

// @ 0x00653cf0
void* cSPUIAssetView::VerbCollect(unsigned enabled)
{
    struct VecHelper {
        static __forceinline void Insert(char* __restrict s, int* pos, const uint32_t& val) {
            char* end = *(char**)(s + 4);
            if (pos == (int*)end && end != *(char**)(s + 8)) {
                *(char**)(s + 4) = end + 4;
                if (end)
                    *(uint32_t*)end = *(const volatile uint32_t*)&val;
            } else {
                ((FixedPtrVec*)s)->DoInsertValue(pos, &val);
            }
        }
    };
    void* self = this;
    char* __restrict s = (char* __restrict)self;
    char* buf = s + 0x18;
    *(void**)(s + 0x10) = buf;
    *(void**)(s + 4) = buf;
    *(void**)(s + 0) = buf;
    *(void**)(s + 8) = buf + 0x78;
    if (enabled) {
        void* v = ((ModeViewGetter*)(uintptr_t)enabled)->Get(true);
        for (unsigned i = 0; i < (unsigned)((*(char**)((char*)v + 4) - *(char**)v) / 0x34); ++i) {
            uint32_t verb = cSPUIAssetView_InitVerbCollection(*(uint32_t*)(*(char**)v + i * 0x34));
            if (verb) {
                char* end = *(char**)(s + 4);
                int* lo = FUN_00555a20((int*)*(void**)s, (int*)end, (int*)&verb, s[0x90]);
                if (lo == (int*)end || verb < (uint32_t)*lo)
                    VecHelper::Insert(s, lo, verb);
            }
        }
        return self;
    }
    _ReadWriteBarrier();
    return self;
}

// @ 0x00653e40
void GridVec_s0065_35b0::resize(unsigned n)
{
    const unsigned cur = (unsigned)(mpEnd - mpBegin);
    if (n > cur) {
        GridEntry_s0065_35b0 empty;
        f_00652c90(mpEnd, n - cur, empty);
    } else {
        GridEntry_s0065_35b0* const end = mpEnd;
        GridEntry_s0065_35b0* const pos = mpBegin + n;
        GridEntry_s0065_35b0* const last = CopyRange(mpEnd, mpEnd, pos);
        DoDestroyValues(last, mpEnd);
        mpEnd -= (unsigned)(end - pos);
    }
}

// @ 0x00653f50
void QuickSortImplA(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, int kRecursionCount, CompareA compare)
{
    while (((last - first) > kQuickSortLimit) && (kRecursionCount > 0)) {
        GridEntry_s0065_35b0* position = GetPartitionA(
            first, last,
            MedianA(*first, *(first + (last - first) / 2), *(last - 1), compare),
            compare);
        QuickSortImplA(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSortA(first, last, last, compare);
}

// @ 0x00654100
char cSPUIAssetGrid_s0065_35b0::HandleMessage(int wparam, unsigned lparam)
{
    char* s = (char*)this;
    if (s[0x1e4] != 0)
        return 0;
    if (lparam == 2 && wparam == 0x46) {
        if (*(void**)(s + 0xe4) != 0)
            ((::cSPUISearchBox*)*(void**)(s + 0xe4))->OnSearchChanged();
        return 1;
    }

    if ((lparam & 0xffffffbf) == 0) {
        if (wparam == 0x21 || wparam == 0x22) {
            int visible = (*(int(__thiscall**)(void*))((char*)*(void**)(*(void**)((char*)*(void**)(s + 0x18c) + 0x20)) + 0x40))(*(void**)((char*)*(void**)(s + 0x18c) + 0x20));
            int total = (*(int(__thiscall**)(void*))((char*)*(void**)(*(void**)((char*)*(void**)(s + 0x18c) + 0x20)) + 0x48))(*(void**)((char*)*(void**)(s + 0x18c) + 0x20));
            int step;
            if (visible <= total)
                step = 1;
            else
                step = visible - total;
            if (wparam == 0x21)
                step = -step;
            *(float*)(s + 0x180) = SseClamp((float)step + *(float*)(s + 0x180), 0.0f, *(float*)(s + 0x188));
            s[0x190] = 1;
            UpdateMouseFocus(1);
            return 1;
        }
        if (wparam == 0x26 || wparam == 0x28 || wparam == 0x25 || wparam == 0x27) {
            int index;
            if (wparam == 0x26 || wparam == 0x25)
                index = GridScanFwd();
            else if (wparam == 0x28 || wparam == 0x27)
                index = GridScanRev();
            else
                return 1;
            if (index == -1)
                return 1;
            char* grid = *(char**)(s + 0xe8);
            if (*(void**)(grid + index * 0x20 + 0x10) == 0)
                return 1;
            int next = index;
            switch (wparam) {
            case 0x26:
                if (index >= *(int*)(s + 0x110))
                    next = index - *(int*)(s + 0x110);
                break;
            case 0x28:
                if (index < (int)((*(char**)(s + 0xec) - grid) >> 5) - *(int*)(s + 0x110))
                    next = index + *(int*)(s + 0x110);
                break;
            case 0x25:
                if (index % *(int*)(s + 0x110) != 0)
                    next = index - 1;
                break;
            case 0x27:
                if (index != (int)((*(char**)(s + 0xec) - grid) >> 5) - 1 &&
                    index % *(int*)(s + 0x110) != *(int*)(s + 0x110) - 1)
                    next = index + 1;
                break;
            }
            void* entry = *(void**)(grid + next * 0x20 + 0x10);
            if (next != index && entry != 0 && *(char*)((char*)entry + 0xf4) != 0)
                ((cSPUIAssetView*)entry)->SelectAsset(0, 1, 0, 0, 0);
            return 1;
        }
    }

    if (lparam != 0)
        return 0;
    int index;
    if (wparam == 0x24) {
        if (*(unsigned int*)(s + 0x1b0) <= 0)
            return 0;
        index = ((SP::cSPUIAssetGrid_s0064_eb60*)this)->CheckFlag() ? 1 : 0;
    } else if (wparam == 0x23) {
        unsigned int count = *(unsigned int*)(s + 0x1b0);
        if (count <= 0)
            return 0;
        index = ((SP::cSPUIAssetGrid_s0064_eb60*)this)->CheckFlag() ? count : count - 1;
    } else {
        return 0;
    }
    if (index < 0)
        return 0;
    void* entry = *(void**)(*(char**)(s + 0xe8) + index * 0x20 + 0x10);

    if (entry == 0)
        return 1;
    if (*(char*)((char*)entry + 0xf4) == 0)
        return 1;
    ((cSPUIAssetView*)entry)->SelectAsset(0, 1, 0, 0, 0);
    return 1;
}

// @ 0x006543a0
__declspec(noinline) void cSPUIAssetGrid_s0065_35b0::GridClear()
{
    void* self = this;
    char* s = (char*)self;
    void* p = *(void**)(s + 0xfc);
    if (p) {
        void* q = *(void**)((char*)p + 0x10);
        if (q)
            ((AssetObjStub*)q)->f_00659340();
        *(void**)(s + 0xfc) = 0;
    }
    s[0x100] = 0;
    GridVec_s0065_35b0* v = (GridVec_s0065_35b0*)(s + 0xe8);
    int count = (int)(v->mpEnd - v->mpBegin);
    for (int i = 0; i < count; ++i) {
        void* obj = *(void**)((char*)v->mpBegin + i * 0x20 + 0x10);
        if (obj)
            (*(void(__thiscall**)(void*))((char*)*(void**)obj + 0x20))(obj);
    }
    struct Erase {
        static GridEntry_s0065_35b0* Copy(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest) {
            for (; first != last; ++dest, ++first)
                *dest = *first;
            return dest;
        }
        static void Do(GridVec_s0065_35b0* v, GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last) {
            GridEntry_s0065_35b0* position = Copy(last, v->mpEnd, first);
            v->DoDestroyValues(position, v->mpEnd);
            v->mpEnd -= (last - first);
        }
    };
    Erase::Do(v, v->mpBegin, v->mpEnd);
    *(float*)(s + 0x180) = 0.0f;
    *(float*)(s + 0x184) = 0.0f;
    *(int*)(s + 0x198) = 1;
    void* mgr = *(void**)(s + 0x18c);
    if (mgr) {
        void* w = *(void**)((char*)mgr + 0x20);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w + 0x24))(w, 0, 1);
    }
}

struct CopyTag_00654490 {};
struct EntryIterator_00654490 {
    GridEntry_s0065_35b0* mpItem;
    explicit EntryIterator_00654490(GridEntry_s0065_35b0* const& item) : mpItem(item) {}
    GridEntry_s0065_35b0* base() const { return mpItem; }
};
EntryIterator_00654490 CopyEntries_00654490(EntryIterator_00654490 first, EntryIterator_00654490 last, EntryIterator_00654490 destination, CopyTag_00654490 tag);   // 0x0064f730
static __forceinline GridEntry_s0065_35b0* CopyRange_00654490(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* destination)
{
    CopyTag_00654490 tag;
    const EntryIterator_00654490 end(CopyEntries_00654490(EntryIterator_00654490(first), EntryIterator_00654490(last), EntryIterator_00654490(destination), tag));
    return end.base();
}
struct GridCopy_00654490 : GridVec_s0065_35b0 {
    int mAllocatorData;   // +0x10
    GridCopy_00654490(const GridVec_s0065_35b0& other)
    {
        f_0064f4e0((unsigned)(other.mpEnd - other.mpBegin), (void*)&other.mpAllocator);
        mpEnd = CopyRange_00654490(other.mpBegin, other.mpEnd, mpBegin);
    }
    void Destroy(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last);   // 0x0064f410
    ~GridCopy_00654490()
    {
        GridEntry_s0065_35b0* const first = mpBegin;
        Destroy(first, mpEnd);
        if (first && ((unsigned*)first)[-1])
            operator delete[](first);
    }
};
static __forceinline GridEntry_s0065_35b0* AllocateEntries_00654490(unsigned count)
{
    if (count != 0) {
        const size_t size = count * sizeof(GridEntry_s0065_35b0);
        return (GridEntry_s0065_35b0*)operator new[](size, "Editor", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    return 0;
}
// @ 0x00654490
__declspec(noinline) void GridVec_s0065_35b0::reserve(unsigned n)
{
    if (n != (unsigned)-1 && n > (unsigned)(mpEnd - mpBegin)) {
        GridEntry_s0065_35b0* const pNewData = AllocateEntries_00654490(n);
        GridEntry_s0065_35b0* const last = mpEnd;
        GridEntry_s0065_35b0* const first = mpBegin;
        UninitializedCopy(first, last, pNewData);
        DestroyRange(first, last, pNewData);
        if (mpBegin && ((unsigned*)mpBegin)[-1])
            operator delete[](mpBegin);
        const ptrdiff_t nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    } else {
        if (n < (unsigned)(mpEnd - mpBegin))
            resize(n);
        GridCopy_00654490 temporary(*this);
        swap(temporary);
    }
}

// @ 0x00654650
void cSPUIAssetGrid_s0065_35b0::GridShutdown()
{
    void* self = this;
    char* s = (char*)self;
    if (s[0x10c]) {
        void* app = SP::AppSystem();
        (*(void(__thiscall**)(void*, int))((char*)*(void**)app + 0x40))(app, 0);
        s[0x10c] = 0;
    }
    GridClear();
    SporepediaVecClear();
    void* layout = *(void**)(s + 0x18);
    if (layout) {
        ((LayoutStub*)layout)->f_00811ad0(1);
        void* p = *(void**)(s + 0x18);
        if (p) {
            *(void**)(s + 0x18) = 0;
            (*(void(__thiscall**)(void*))((char*)*(void**)p + 8))(p);
        }
    }
    void* e0 = *(void**)(s + 0xe0);
    if (e0) {
        ((::FeedFilterB*)e0)->Shutdown();
        void* p = *(void**)(s + 0xe0);
        if (p) {
            *(void**)(s + 0xe0) = 0;
            (*(void(__thiscall**)(void*))((char*)*(void**)p + 4))(p);
        }
    }
    void* e4 = *(void**)(s + 0xe4);
    if (e4) {
        ((SP::cSPUISearchBox*)e4)->Shutdown();
        void* p = *(void**)(s + 0xe4);
        if (p) {
            *(void**)(s + 0xe4) = 0;
            (*(void(__thiscall**)(void*))((char*)*(void**)p + 4))(p);
        }
    }
    void* h = *(void**)(s + 0x138);
    if (h) {
        *(void**)(s + 0x138) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, *(EA::Messaging::IHandler**)(s + 0x13c), *(const unsigned int**)(s + 0x140),
                                *(unsigned int*)(s + 0x144), *(int*)(s + 0x148));
    }
}

// @ 0x00654730
void AssetGrid::UpdateAssets(void* filter, void* feedItem)
{
    void* self = this;
    char* s = (char*)self;

    // 0x1b4 = load counter
    *(int*)(s + 0x1b4) = 0;

    // --- swap the active filter (+0x19c) with AddRef/Release ---
    void* old = *(void**)(s + 0x19c);
    if (filter != old) {
        if (filter)
            (*(void(__thiscall**)(void*))((char*)*(void**)filter))(filter);
        *(void**)(s + 0x19c) = filter;
        if (old)
            (*(void(__thiscall**)(void*))((char*)*(void**)old + 4))(old);
    }

    // --- clear pending-selection state ---
    s[0x1e4] = 0;
    s[0x1e5] = 0;
    void* pend = *(void**)(s + 0x1c0);
    if (pend) {
        *(void**)(s + 0x1c0) = 0;
        (*(void(__thiscall**)(void*))((char*)*(void**)pend + 4))(pend);
    }
    *(int*)(s + 0x1c4) = 0;
    *(int*)(s + 0x1c8) = 0;
    *(int*)(s + 0x1cc) = 0;

    // --- primary widget (+0x28) and secondary (+0x48) visibility; header bar (+0x4c) ---
    void* curFilter = *(void**)(s + 0x19c);
    bool known = curFilter != 0 && ((::CFeed*)curFilter)->IsKnownID();
    if (known) {
        void* w0 = *(void**)(s + 0x28);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w0 + 0x7c))(w0, 1, 1);
        void* w1 = *(void**)(s + 0x48);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w1 + 0x7c))(w1, 1, 1);
    } else {
        void* w0 = *(void**)(s + 0x28);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w0 + 0x7c))(w0, 1, 0);
        void* w1 = *(void**)(s + 0x48);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w1 + 0x7c))(w1, 1, 0);
    }
    {
        void* w2 = *(void**)(s + 0x4c);
        (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w2 + 0x7c))(w2, 1, known ? 1 : 0);
    }

    // --- feed-header widget (+0x5c): visible only when the stored filter + item are both live ---
    {
        void* w3 = *(void**)(s + 0x5c);
        if (w3) {
            int vis;
            if (curFilter == 0)
                vis = s[0x1b8];
            else
                vis = (s[0x1b8] && *((char*)curFilter + 0x16)) ? 1 : 0;
            (*(void(__thiscall**)(void*, int, int))((char*)*(void**)w3 + 0x7c))(w3, 1, vis);
        }
    }

    // --- release the previous feed item (+0xfc) and its sub-object at +0x10 ---
    {
        void* it = *(void**)(s + 0xfc);
        if (it) {
            void* sub = *(void**)((char*)it + 0x10);
            if (sub)
                ((GridHelper*)sub)->Collect0x659340();
            *(void**)(s + 0xfc) = 0;
        }
    }
    s[0x100] = 0;

    // --- if the header widget (+0x2c) and feedItem are both live, rebuild the entry vector ---
    if (*(void**)(s + 0x2c) != 0 && feedItem != 0) {
        ((GridHelper*)self)->Clear();
        void* f2 = *(void**)(s + 0x19c);
        bool want = (f2 == 0) ? (s[0x1b8] != 0)
                              : (s[0x1b8] != 0 && *((char*)f2 + 0x16) != 0);
        if (want) {
            GridEntries* vec = (GridEntries*)(s + 0xe8);
            GridLocalEntry le;
            le.x = 0; le.y = 0; le.z = 0; le.pSub = 0; le.pView = 0;
            le.mFlag1c = 1; le.mFlag1d = 0;
            if (vec->mpEnd < vec->mpCapacity) {
                void* slot = vec->mpEnd;
                vec->mpEnd = (char*)slot + 0x20;
                vec->ConstructInto(slot, &le);
            } else {
                vec->DoInsertValue(vec->mpEnd, &le);
            }
            le.Release();
        }
        // second (empty) placeholder entry
        {
            GridEntries* vec = (GridEntries*)(s + 0xe8);
            GridLocalEntry le;
            le.x = 0; le.y = 0; le.z = 0; le.pSub = 0; le.pView = 0;
            le.mFlag1c = 0; le.mFlag1d = 1;
            if (vec->mpEnd < vec->mpCapacity) {
                void* slot = vec->mpEnd;
                vec->mpEnd = (char*)slot + 0x20;
                vec->ConstructInto(slot, &le);
            } else {
                vec->DoInsertValue(vec->mpEnd, &le);
            }
            le.Release();
        }
        {
            GridEntries* vec = (GridEntries*)(s + 0xe8);
            int count = (int)(((char*)vec->mpEnd - (char*)vec->mpBegin) >> 5);
            vec->InsertEntry(*(int*)((char*)feedItem + 0x5c) + count);
        }

        // --- merge the feed item's sorted sub-item list (+0x4c) into the entry vector ---
        char* subEnd = (char*)feedItem + 0x4c;
        char* node = *(char**)((char*)feedItem + 0x50);
        if (node != subEnd) {
            do {
                char* sub = *(char**)(node + 0x1c);   // the sub-object
                if ((*(char(__thiscall**)(char*))((char*)*(void**)sub + 0x2c))(sub)) {
                    void* browser = ((void*)SP::AssetBrowser());
                    void* entry = ((AssetBrowser_s0065_53b0*)browser)->GetViewFor((AssetData*)sub);
                    (*(void(__thiscall**)(void*))((char*)*(void**)entry))(entry);   // AddRef
                    {
                        // build a grid entry from {node keys, sub, entry}, place the view, then insert
                        GridLocalEntry le;
                        le.x = *(float*)(node + 0x10); le.y = *(float*)(node + 0x14); le.z = *(float*)(node + 0x18);
                        (*(void(__thiscall**)(void*))((char*)*(void**)(sub + 0x10)))(sub + 0x10);   // AddRef
                        le.pSub = sub;
                        (*(void(__thiscall**)(void*))((char*)*(void**)entry))(entry);   // AddRef
                        le.pView = entry;
                        (*(void(__thiscall**)(void*, void*, char*, int, int))((char*)*(void**)entry + 0x1c))(
                            entry, *(void**)(s + 0x2c), sub, 0, 1);
                        le.mFlag1c = 0; le.mFlag1d = 0;
                        GridEntries* vec = (GridEntries*)(s + 0xe8);
                        if (vec->mpEnd < vec->mpCapacity) {
                            void* slot = vec->mpEnd;
                            vec->mpEnd = (char*)slot + 0x20;
                            vec->ConstructInto(slot, &le);
                        } else {
                            vec->DoInsertValue(vec->mpEnd, &le);
                        }
                        le.Release();
                        (*(void(__thiscall**)(void*))((char*)*(void**)entry + 4))(entry);   // drop our reference
                    }
                } else {
                    *(int*)(s + 0x1b4) += 1;
                }
                {
                    char* next = (char*)RBTreeIncrement((RBNode*)node);
                    char* stop = (char*)feedItem + 0x4c;
                    node = next;
                    if (node == stop) break;
                }
            } while (true);
        }

        // --- after the walk: reserve or arm the pending selection ---
        if (((GridHelper*)feedItem)->IsEmpty()) {
            ((GridEntries*)(s + 0xe8))->Reserve(-1);
        } else {
            s[0x1e4] = 1;
            void* oldPend = *(void**)(s + 0x1c0);
            if (feedItem != oldPend) {
                (*(void(__thiscall**)(void*))((char*)*(void**)feedItem))(feedItem);
                *(void**)(s + 0x1c0) = feedItem;
                if (oldPend)
                    (*(void(__thiscall**)(void*))((char*)*(void**)oldPend + 4))(oldPend);
            }
        }
    }

    // --- header message string (eastl::gEmptyString16 ...) then show on the feed-header sub-widget
    {
        void* headerWidget = *(void**)(s + 0x50);
        if (headerWidget && *(void**)(s + 0x19c) != 0) {
            wchar_t* hdrText[3] = { g_1667bac, g_1667bac, g_1667bac + 1 };   // an empty eastl string
            if (((::FeedItem*)*(void**)(s + 0x19c))->FUN_00668be0((wchar_t*)hdrText)) {
                void* w = *(void**)(s + 0x50);
                (*(void(__thiscall**)(void*, void*))((char*)*(void**)w + 0x80))(w, 0);
            }
        }
    }

    // --- tail updates ---
    s[0x1e6] = 1;
    s[0x1e7] = 1;
    ((AssetGridTail*)self)->UpdateScrolling(0);
    ((AssetGridTail*)self)->UpdateAll();
    ((b09::GridView*)self)->FUN_650470();
    ((AssetGridTail*)self)->UpdateScrollRegion();

    *(int*)(s + 0x194) = 1;
    void* f = *(void**)(s + 0x19c);
    bool render;
    if (f == 0)
        render = (s[0x1b8] != 0) && (*(void**)(s + 0xe8) != *(void**)(s + 0xec));
    else
        render = (s[0x1b8] != 0) && (*((char*)f + 0x16) != 0);
    if (render && *(void**)(s + 0xe8) != *(void**)(s + 0xec) &&
        *(char*)(*(char**)(s + 0xe8) + 0x1c) != 0) {
        int pad = 5;
        void* ab = ((void*)SP::AssetBrowser());
        if (ab && ((int*)((void*)SP::AssetBrowser()))[6] != 0) {
            void* ab2 = ((void*)SP::AssetBrowser());
            pad = GetTutorialToolPrice((void*)((int*)ab2)[6], 0x86cf5fc5, 5);
        }
        void* w = *(void**)(s + 0x5c);
        if (w) {
            char* e0 = *(char**)(s + 0xe8);
            (*(void(__thiscall**)(void*, float, float))((char*)*(void**)w + 0x64))(
                w, *(float*)(e0 + 0x14) + (float)pad, *(float*)(e0 + 0x18) + (float)pad);
            (*(void(__thiscall**)(void*, float, float))((char*)*(void**)w + 0x68))(
                w, *(float*)(s + 0x104) - (float)(pad * 2),
                   *(float*)(s + 0x108) - (float)(pad * 2));
        }
    }

    // --- frame timer stamp (+0x160 gate) ---
    {
        unsigned long long stamp;
        if (*(int*)(s + 0x160) == 1) {
            stamp = __rdtsc();
        } else {
            long long pc = 0;
            QueryPerformanceCounter(&pc);
            stamp = (unsigned long long)pc;
        }
        *(int*)(s + 0x150) = (int)(stamp & 0xffffffffu);
        *(int*)(s + 0x154) = (int)(stamp >> 32);
    }
    *(int*)(s + 0x158) = 0;
    *(int*)(s + 0x15c) = 0;
}

// @ 0x00654d00
__declspec(noinline) void cSPUIAssetGrid_s0065_53b0::FUN_654d00()
{
    char* s = (char*)this;
    s[0x1e8] = 0;
    void* p = *(void**)(s + 0xfc);
    if (p) {
        void* q = *(void**)((char*)p + 0x10);
        if (q)
            ((AssetObjStub*)q)->f_00659340();
        *(void**)(s + 0xfc) = 0;
    }
    s[0x100] = 0;
    void* item = (void*)GetElem0066a800(*(int*)(s + 0x1a0));
    if (item) {
        (*(void(__thiscall**)(void*))((char*)*(void**)item + 4))(item);
        U8Vec vec;
        vec.mpBegin = 0; vec.mpEnd = 0; vec.mpCapacity = 0;
        if (*(void**)(s + 0xe0)) {
            void* list = ((ModeViewGetter*)*(void**)(s + 0xe0))->Get(false);
            char* begin = *(char**)list;
            while (begin != *(char**)((char*)list + 4)) {
                if (vec.mpEnd < vec.mpCapacity) {
                    ::new ((void*)vec.mpEnd++) unsigned(*(unsigned*)begin);
                } else {
                    vec.DoInsertValue(vec.mpEnd, *(unsigned*)begin);
                }
                begin += 0x34;
            }
        }
        FUN_0066b0c0((unsigned int**)&vec);
        FUN_00653ee0(*(void**)(s + 0xe8), *(void**)(s + 0xec), item);
        if (vec.mpBegin && ((unsigned*)vec.mpBegin)[-1])
            ::operator delete(vec.mpBegin);
    }
    ((b09::GridView*)this)->FUN_650470();
    *(int*)(s + 0x198) = 1;
    if (item)
        (*(void(__thiscall**)(void*))((char*)*(void**)item + 8))(item);
}

// @ 0x00654e20
__declspec(noinline) void cSPUIAssetGrid_s0065_4730::ScrollTo(void* item)
{
    if (!item)
        return;
    if (mNeedsRebuild)
        Rebuild();
    if (mNeedsReset)
        Refresh();
    GridEntry_s0065_4730* found = (GridEntry_s0065_4730*)Find((uint32_t)(uintptr_t)item);
    if (!found)
        return;
    float itemPos = found->mPosition;
    float itemEnd = mItemWidth + itemPos;
    int size = mGridSource->mSizeProvider->GetSize();
    float cur = mScroll;
    float limit = ((float)size + cur) - mViewWidth;
    if (limit < cur)
        limit = cur;
    if (cur > itemPos) {
        mScroll = itemPos;
    } else if (itemEnd > limit) {
        mScroll = (itemEnd - (float)size) + mViewWidth;
    }
    mScroll = SseClamp(mScroll, 0.0f, mMaxScroll);
    mFocusFlag = true;
    UpdateMouseFocus(1);
}

// @ 0x00654f50
// Shows the assets of a feed item: while the feed loads, or before the refresh delay is over, only remembers it.
// Otherwise merges the item's sorted asset map into the sorted grid entries.
__declspec(noinline) void AssetGrid::OnSelectCommit(void* item, void* filter)
{
    cSPUIAssetGrid_s0065_53b0* const grid = (cSPUIAssetGrid_s0065_53b0*)this;
    FeedListItem* const feed = (FeedListItem*)item;

    if (grid->mLoadingFeed) {
        grid->m1e5 = false;
        grid->mpFeed.Set(feed);
        return;
    }
    int delay = 2000;
    if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
        void* tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
        delay = GetTutorialToolPrice(tool, 0x1df98401, delay);
    }
    if (grid->mTimerB.GetElapsedTime() <= (unsigned long long)delay) {
        grid->m1e5 = true;
        grid->mpFeed.Set(feed);
        return;
    }

    grid->m1e5 = false;
    grid->mpFeed.Reset();
    feed->FUN_644040(0);
    if (!feed->FUN_642910()) {
        grid->m1e5 = true;
        (EA::AutoRefCount<EA::UTFWinControls::IWinText>&)grid->mpFeed = (EA::UTFWinControls::IWinText*)feed;
    }
    if (filter == grid->mpViewState && feed) {
        ((R7a0*)grid)->Reset();
        SortGridEntries(grid->mGridEntries.mpBegin, grid->mGridEntries.mpEnd, AssetEntryCompare());

        KeyMapIterator it = feed->mMap.begin();
        GridEntry_s0065_53b0* entry = grid->mGridEntries.mpBegin;
        while (!(it == feed->mMap.end())) {
            const bool atEnd = entry == grid->mGridEntries.mpEnd;
            if (!atEnd && (!entry->mData || entry->mEnabled || entry->mHasData)) {
                ++entry;
                continue;
            }
            const Key entryKey = atEnd ? Key() : entry->mKey;
            const Key key = ((AssetMapNode*)it.mpNode)->mKey;
            if (atEnd || KeyLess(key, entryKey)) {
                AssetData* const data = ((AssetMapNode*)it.mpNode)->mpData;
                AutoRefCount_s0065_53b0<AssetView_s0065_53b0> view(((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->GetViewFor(data));
                if (data->IsReady()) {
                    GridEntry_s0065_53b0 added(key, data, view);
                    view->Attach(grid->mWinFeedHeader, data, 0, 1);
                    entry = grid->mGridEntries.insert(entry, added);
                    ++entry;
                } else {
                    ++grid->mNumPending;
                }
                grid->m198 = 1;
                it.mpNode = RBTreeIncrement((RBNode*)it.mpNode);
            } else if (KeyLess(entryKey, key)) {
                if (entry->mView)
                    entry->mView->Detach();
                entry = (GridEntry_s0065_53b0*)((GridVec_s0065_25d0&)grid->mGridEntries).EraseInline((GridEntry_s0065_25d0*)entry);
                grid->m198 = 1;
            } else {
                ++entry;
                it.mpNode = RBTreeIncrement((RBNode*)it.mpNode);
            }
        }
        while (entry != grid->mGridEntries.mpEnd) {
            if (entry->mView)
                entry->mView->Detach();
            entry = (GridEntry_s0065_53b0*)((GridVec_s0065_25d0&)grid->mGridEntries).erase((GridEntry_s0065_25d0*)entry);
        }
        grid->mNeedsRefresh = true;
        grid->mNeedsFocus = false;
        ((b09::GridView*)grid)->FUN_650470();
        grid->m180 = SseClamp(grid->m180, 0.0f, grid->mMaxScroll);
        grid->mTimerB.Restart();
    }
}

// The entry's place in the browser's container, or the container's end.
static __forceinline void* FindInContainer(AssetContainer* container, const GridEntry_s0065_53b0& entry)
{
    AssetContainer::IterPair range;
    ((::MapFindSelf*)container)->Find((OutPair*)&range, (OutPair const*)&entry);
    return range.first != range.second ? range.first : container->mpEnd;
}
static __forceinline void SetCaption(IWindow_s0065_53b0* window, SP::cString& text) { window->SetText(text.c_str()); }

// Works out which entries pass the filters and the search, tells their views, and shows the message card behind them.
// @ 0x006553b0
__declspec(noinline) void cSPUIAssetGrid_s0065_53b0::RefreshAssetStates()
{
    mNeedsRefresh = false;
    if (mpFc) {
        if (mpFc->mpView)
            mpFc->mpView->Destroy();
        mpFc = 0;
    }
    m100 = false;
    mNumTotal = 0;
    mNumShown = 0;
    mNumEnabled = 0;

    if (mFeedFilter && mSearchBox) {
        const int count = mGridEntries.size();
        for (int i = 0; i < count; ++i) {
            if (mGridEntries[i].mData && mGridEntries[i].mView) {
                bool shown = !mFeedFilter->Check(mGridEntries[i].mData, 1);
                bool enabled = (mFeedFilter->mF14 == mFeedFilter->mF18)
                                   ? (shown && mSearchBox->Match(mGridEntries[i].mData))
                                   : (shown && !mFeedFilter->Check(mGridEntries[i].mData, 0) &&
                                      mSearchBox->Match(mGridEntries[i].mData));
                if (m1bb && !mGridEntries[i].mData->PassesFilterA()) {
                    shown = false;
                    enabled = false;
                }
                if (m1b9 && !mGridEntries[i].mData->PassesFilterB()) {
                    shown = false;
                    enabled = false;
                }
                if (m1ba && !mGridEntries[i].mData->PassesFilterC()) {
                    shown = false;
                    enabled = false;
                }
                if (mGridEntries[i].mData->IsHidden()) {
                    shown = false;
                    enabled = false;
                }

                ++mNumTotal;
                mNumShown = shown ? mNumShown + 1 : mNumShown;
                mNumEnabled = enabled ? mNumEnabled + 1 : mNumEnabled;
                mGridEntries[i].mView->SetEnabled(enabled);

                if (!enabled) {
                    AssetContainer* const container = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->GetContainer();
                    if (FindInContainer(container, mGridEntries[i]) != container->mpEnd) {
                        const AutoRefCount_s0065_53b0<IMsg> message(
                            (IMsg*)new (g_allocName_13f6b3c, 0, 0, 0, 0) C_e740(mGridEntries[i].mView, false, 0, true, false));
                        ((IMsgServer*)SP::MessageServer())->MessageSend(0x94174b89, message, 0);
                    }
                }
            }
        }
    }

    UpdateAll();
    FUN_654d00();
    UpdateStatsText();
    UpdateScrollRegion();

    if (mNumShown != mNumEnabled) {
        const int index = HasExtraEntry() ? mNumEnabled + 1 : mNumEnabled;
        if (index < mGridEntries.size() && mGridEntries[index].mHasData && mWinMessagePrimary) {
            if (mWinMessageSecondary) {
                g_pStats->mFilteredOut = mNumShown - mNumEnabled;
                SP::cString text;
                text.Load(0x21671745, 0x30007, L"*Filtered out items*");
                SetCaption(mWinMessageSecondary, text);
            }
            int margin = 5;
            if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
                void* const tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
                margin = GetTutorialToolPrice(tool, 0x86cf5fc5, margin);
            }
            mWinMessagePrimary->SetPos(mGridEntries[index].mPos.x + margin, mGridEntries[index].mPos.y + margin);
            mWinMessagePrimary->SetSize(mCardWidth - margin * 2, mCardHeight - margin * 2);
            mWinMessagePrimary->SetVisible(true, true);
        }
    } else if (mWinMessagePrimary) {
        mWinMessagePrimary->SetVisible(true, false);
    }

    if (mNeedsFocus) {
        const int first = FindFirstVisibleEntry();
        if (first >= 0) {
            const AutoRefCount_s0065_53b0<AssetView_s0065_53b0> view(mGridEntries[first].mView);
            if (view)
                ((cSPUIAssetGrid_s0065_4730*)this)->ScrollTo(view);
        }
        mNeedsFocus = false;
    }
}

static inline bool operator==(const Key& x, const Key& y) { return x.a == y.a && x.b == y.b && x.c == y.c; }
// True when the feed has not listed the asset yet.
static inline bool IsNotListed(FeedListItem* feed, const Key& key)
{
    bool notListed = false;
    if (feed)
        notListed = feed->mMap.lacks(key);
    return notListed;
}

// @ 0x00655840
bool cSPUIAssetGrid_s0065_53b0::SelectKey(const Key* key, bool a, bool b, const Rect_s0065_53b0* rc)
{
    Rect_s0065_53b0 zero;
    if (key->a == 0 && key->b == 0 && key->c == 0)
        return false;

    // While the feed is loading, an asset it can still deliver is selected later.
    if (mLoadingFeed) {
        if (!a || IsNotListed(mpFeed, *key)) {
            if (mpFeed && mpFeed->FUN_6442e0(key)) {
                mPendingKey = *key;
                mPendingA = a;
                mPendingB = b;
                if (!rc) {
                    zero.l = 0.0f;
                    zero.t = 0.0f;
                    zero.r = 0.0f;
                    zero.b = 0.0f;
                    rc = &zero;
                }
                mPendingL = rc->l;
                mPendingT = rc->t;
                mPendingR = rc->r;
                mPendingB2 = rc->b;
                return true;
            }
        }
    }

    EA::AutoRefCount<AssetData> data;
    EA::AutoRefCount<AssetView_s0065_53b0> view;
    const int count = mGridEntries.size();
    for (int i = 0; i < count; ++i) {
        if ((mGridEntries[i].mData && *mGridEntries[i].mData->GetKey() == *key) || mGridEntries[i].mKey == *key) {
            data = mGridEntries[i].mData;
            view = mGridEntries[i].mView;
            break;
        }
    }

    if (mSearchBox && !mSearchBox->Match(data))
        ((::cSPUISearchBox*)mSearchBox.mpObject)->EmptySearch();
    if (mFeedFilter && mFeedFilter->Check(data, 0) && !mFeedFilter->Check(data, 1))
        mFeedFilter->FUN_662750(mFeedFilter->mF14, mFeedFilter->mF14, 0);
    if (mNeedsRefresh)
        RefreshAssetStates();
    if (view && view->mSelectable) {
        view->SelectAsset(a, b, rc, 0, 0);
        return true;
    }
    return false;
}

// @ 0x00655b00
void cSPUIAssetGrid_s0065_53b0::AddEntries(KeyVec* keys)
{
    if (mpFc) {
        if (mpFc->mpView)
            mpFc->mpView->Destroy();
        mpFc = 0;
    }
    m100 = false;
    if (mWinFeedHeader.mpObject && mpFeed) {
        int existing = (int)(mGridEntries.mpEnd - mGridEntries.mpBegin);
        mGridEntries.reserve(existing + (int)(keys->mpEnd - keys->mpBegin));
        int n = (int)(keys->mpEnd - keys->mpBegin);
        for (int i = 0; i < n; ++i) {
            Key* key = keys->mpBegin + i;
            KeyIter it;
            if (((KeyIter*)((::RbTree_00a21dc0*)&mpFeed.mpObject->mMap)->Find((void**)(&it), (void*)(key)))->mpNode == (char*)&mpFeed.mpObject->mMap + 4)
                continue;
            {
                AssetData* data = *(AssetData**)((char*)it.mpNode + 0x1c);
                if (data->IsReady()) {
                    AssetView_s0065_53b0* view = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->GetViewFor(data);
                    if (view)
                        view->AddRef();
                    GridEntry_s0065_53b0 tmp(key, data, view, false, false);
                    view->Attach(mWinFeedHeader.mpObject, data, 0, 1);
                    mGridEntries.push_back(tmp);
                    view->Release();
                } else {
                    mNumPending++;
                }
                Key* cur = &mPendingKey;
                if (cur->a != 0 || cur->b != 0 || cur->c != 0) {
                    bool match = (cur->a == key->a && cur->b == key->b && cur->c == key->c);
                    if (!match) {
                        const Key* dk = data->GetKey();
                        if (!(cur->a == dk->a && cur->b == dk->b && cur->c == dk->c))
                            continue;
                    }
                    bool pa = mPendingA;
                    if (pa) {
                        const Rect_s0065_53b0* rc = (const Rect_s0065_53b0*)&mPendingL;
                        if (mPendingL == mPendingR || mPendingT == mPendingB2)
                            rc = 0;
                        SelectKey(cur, pa, mPendingB, rc);
                        cur->a = 0;
                        cur->b = 0;
                        cur->c = 0;
                    }
                }
            }
        }
    }
    if (!mpFeed->FUN_642910())
        return;
    mLoadingFeed = false;
    FeedListItem* feed = mpFeed;
    if (feed) {
        mpFeed.mpObject = 0;
        ((IRefCount*)feed)->Release();
    }
    mNeedsRefresh = true;
    mNeedsFocus = true;
    UpdateScrolling(0);
    ((b09::GridView*)this)->FUN_650470();
    m194 = 1;
    mTimerA.Start();
    mGridEntries.FUN_654490(-1);
    Key* cur = &mPendingKey;
    if (cur->a == 0 && cur->b == 0 && cur->c == 0) {
        AssetView_s0065_53b0* v = ((AssetView_s0065_53b0*)((SP::cSPUIAssetBrowser*)((AssetBrowser_s0065_53b0*)SP::AssetBrowser()))->Get_c());
        if (v) {
            v->AddRef();
            ((cSPUIAssetGrid_s0065_4730*)this)->ScrollTo(v);
            v->Release();
        }
    } else {
        const Rect_s0065_53b0* rc = (const Rect_s0065_53b0*)&mPendingL;
        if (mPendingL == mPendingR || mPendingT == mPendingB2)
            rc = 0;
        SelectKey(cur, mPendingA, mPendingB, rc);
        cur->a = 0;
        cur->b = 0;
        cur->c = 0;
    }
}

// @ 0x00655ed0
void cSPUIAssetGrid_s0065_53b0::Update(int arg)
{
    if (!m10c && mLoadingFeed) {
        m10c = true;
        ((IAppSystem*)SP::AppSystem())->SetFlag(1);
    } else if (m10c && !mLoadingFeed) {
        m10c = false;
        ((IAppSystem*)SP::AppSystem())->SetFlag(0);
    }
    if (m1e5) {
        int delay = 2000;
        if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
            void* tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
            delay = GetTutorialToolPrice(tool, 0x1df98401, delay);
        }
        if (mTimerB.GetElapsedTime() > (unsigned long long)delay) {
            ((AssetGrid*)this)->OnSelectCommit(mpFeed, mpViewState);
            mTimerB.Restart();
        }
    }
    if (mLoadingFeed && mpFeed) {
        KeyVec keys;
        if (!mpFeed->FUN_642910()) {
            FeedListItem* feed = mpFeed;
            int total = ((GridHelper*)feed)->PendingCount();
            total += feed->FUN_642900();
            keys.reserve(total);
            mpFeed->FUN_644040(&keys);
        }
        AddEntries(&keys);
        if (mLoadingFeed) {
            FeedListItem* feed = mpFeed;
            int left = ((GridHelper*)feed)->PendingCount() + feed->FUN_642900();
            int done = mpFeed->mTotal;
            ((R880*)this)->Update(true, (unsigned)(done * 100) / (unsigned)(done + left));
        } else {
            if (mWinFeedFilter)
                mWinFeedFilter->SetVisible(true, false);
            if (mWinFeedHeader)
                mWinFeedHeader->SetVisible(true, true);
        }
    } else {
        if (mWinFeedFilter)
            mWinFeedFilter->SetVisible(true, false);
        if (mWinFeedHeader)
            mWinFeedHeader->SetVisible(true, true);
    }
    if (!mLoadingFeed) {
        if (mNeedsRefresh)
            RefreshAssetStates();
        if (m1e8)
            FUN_654d00();
        int delay = 75;
        if (((AssetBrowser_s0065_53b0*)SP::AssetBrowser()) && ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool) {
            void* tool = ((AssetBrowser_s0065_53b0*)SP::AssetBrowser())->mpTool;
            delay = GetTutorialToolPrice(tool, 0xb6c69eb8, delay);
        }
        if (mTimerA.GetElapsedTime() > (unsigned long long)delay && m198 != 0
            && fabsf(m180 - m184) <= (float)mpScrollFrame->mScrollbar->GetMin()
            && ((cSPUIAssetGrid_fa20*)this)->FUN_64fde0(&m198))
            mTimerA.Restart();
        for (int i = 0, count = (int)(mGridEntries.mpEnd - mGridEntries.mpBegin); i < count; ++i) {
            if (mGridEntries.mpBegin[i].mView && mGridEntries.mpBegin[i].mView->IsSelectable()) {
                mGridEntries.mpBegin[i].mView->SetPos(mGridEntries.mpBegin[i].mPos, true);
                mGridEntries.mpBegin[i].mView->OnUpdate(arg, ((R7d0*)this)->Test(i));
            }
        }
        if (mFeedFilter)
            mFeedFilter->FUN_10829f0(arg);
        if (mSearchBox)
            mSearchBox->Update(arg);
        UpdateScrolling(arg);
    }
}

// @ 0x00656240
void* FUN_00656240(void* first, void* last, IntKeyVec keys)
{
    void* pos = FUN_006536e0(first, last, keys);
    if (pos != last) {
        AssetRecord_s0065_6240* next = (AssetRecord_s0065_6240*)pos;
        pos = FUN_00653780(++next, last, pos, keys);
    }
    if (keys.mpBegin && keys.mpBegin != keys.mAllocBuf)
        operator delete[](keys.mpBegin);
    return pos;
}

// @ 0x00656310
void cSPUIAssetView_s0065_6310::m56310(void* range)
{
    struct RawKeyVec {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacityEnd;
        void* mAlloc;
        void* mAllocBuf;
        void* mAllocSize;
        unsigned int mStore[30];
        unsigned char mFlag;
    };
    struct ArgKeyVec {
        void* mpBegin;
        void* mpEnd;
        void* mpCapacityEnd;
        void* mAlloc;
        void* mAllocBuf;
        void* mAllocSize;
        unsigned int mStore[30];
        unsigned char mFlag;
        ArgKeyVec(const RawKeyVec& k, void* extra) {
            mpBegin = 0;
            char* buf = (char*)mStore;
            mAllocBuf = buf;
            mpEnd = buf;
            mpBegin = buf;
            mpCapacityEnd = buf + sizeof(mStore);
            ((KeyVec_s0065_6310*)(void*)this)->Op654050(k.mpBegin, k.mpEnd, extra);
        }
        ArgKeyVec(const ArgKeyVec& o) {
            mpBegin = o.mpBegin;
        }
    };
    struct Entry16 { char b[16]; };
    RawKeyVec keys;
    unsigned int extra;
    ((KeyVec_s0065_6310*)(void*)&keys)->Init(mE0);
    char* base = (char*)range;
    Entry16* oldEnd = *(Entry16**)(base + 4);
    typedef void* (__cdecl *OrigFilterFn)(void*, void*, KeyVec_s0065_6310);
    typedef void* (__cdecl *FilterFn)(void*, void*, ArgKeyVec);
    Entry16* p = (Entry16*)((FilterFn)(void*)(OrigFilterFn)FUN_00656240)(*(void**)base, *(void**)(base + 4),
                                  ArgKeyVec(keys, (void*)extra));
    void* curEnd = *(void**)(base + 4);
    _ReadWriteBarrier();
    copy_705250(oldEnd, curEnd, p);
    *(Entry16**)(base + 4) -= (unsigned)(oldEnd - p);
    if (keys.mpBegin && keys.mpBegin != keys.mAllocBuf) operator delete[](keys.mpBegin);
}

// Callers above use views of these classes; each call goes to the one definition.
__forceinline void cSPUIAssetGrid_s0065_15a0::ComputeCardLayoutParameters() { ((b09::GridView*)this)->ComputeCardLayoutParameters(); }
__forceinline void cSPUIAssetGrid_s0065_15a0::UpdateScrolling(int a) { ((cSPUIAssetGrid_fa20*)this)->UpdateScrolling(a); }
__forceinline void cSPUIAssetGrid_s0065_53b0::UpdateScrolling(int a) { ((cSPUIAssetGrid_fa20*)this)->UpdateScrolling(a); }
__forceinline void cSPUIAssetGrid_s0065_53b0::UpdateAll() { ((SP::cSPUIAssetGrid_s0064_eb60*)this)->UpdateAll(); }
__forceinline void cSPUIAssetGrid_s0065_53b0::UpdateScrollRegion() { ((cSPUIAssetGrid_s0065_15a0*)this)->UpdateScrollRegion(); }
__forceinline void cSPUIAssetGrid_s0065_53b0::UpdateStatsText() { ((StatsGrid*)this)->UpdateStatsText(); }
__forceinline int cSPUIAssetGrid_s0065_53b0::FindFirstVisibleEntry() { return ((cSPUIAssetGrid_s0065_35b0*)this)->GridScanFwd(); }
__forceinline void AssetGridTail::UpdateScrolling(int flag) { ((cSPUIAssetGrid_fa20*)this)->UpdateScrolling(flag); }
__forceinline void AssetGridTail::UpdateAll() { ((SP::cSPUIAssetGrid_s0064_eb60*)this)->UpdateAll(); }
__forceinline void AssetGridTail::UpdateScrollRegion() { ((cSPUIAssetGrid_s0065_15a0*)this)->UpdateScrollRegion(); }
__forceinline void GridHelper::Clear() { ((cSPUIAssetGrid_s0065_35b0*)this)->GridClear(); }
__forceinline void cSPUIAssetGrid_s0065_4730::Refresh() { ((cSPUIAssetGrid_s0065_53b0*)this)->FUN_654d00(); }
__forceinline void cSPUIAssetGrid_s0065_4730::Rebuild() { ((cSPUIAssetGrid_s0065_53b0*)this)->RefreshAssetStates(); }
__forceinline void* cSPUIAssetGrid_s0065_4730::Find(unsigned int id) { return ((Grid*)this)->Find(id); }
__forceinline void GridEntries::Reserve(int n) { ((GridVec_s0065_35b0*)this)->reserve(n); }
__forceinline void* EntryVec::Erase(void* it) { return ((GridVec_s0065_25d0*)this)->erase((GridEntry_s0065_25d0*)it); }
__forceinline void GridVec_s0065_35b0::f_00652c90(GridEntry_s0065_35b0* position, unsigned n, const GridEntry_s0065_35b0& value) {
    ((GridVec_s0065_25d0*)this)->DoInsertValues((GridEntry_s0065_25d0*)position, n, *(const GridEntry_s0065_25d0*)&value);
}
__forceinline void GridVec_s0065_35b0::swap(GridVec_s0065_35b0& other) { ((GridVec_s0065_25d0*)this)->swap(*(GridVec_s0065_25d0*)&other); }
__forceinline void AssetView_s0065_53b0::SelectAsset(bool a, bool b, const Rect_s0065_53b0* rc, int c, int d) {
    ((cSPUIAssetView*)this)->SelectAsset(a, b, (int)rc, (char)c, (char)d);
}
__forceinline void LayoutStub::f_00811ad0(unsigned flags) { ((cSPUILayout*)this)->Shutdown(flags != 0); }
__forceinline void Stopwatch_s0065_53b0::Restart() { ((EA::Stopwatch*)this)->Restart(); }
__forceinline unsigned long long Stopwatch_s0065_53b0::GetElapsedTime() { return ((EA::Stopwatch*)this)->GetElapsedTime(); }
__forceinline long long StopwatchHelper::GetElapsedTime() { return ((EA::Stopwatch*)this)->GetElapsedTime(); }
__forceinline void U8Vec::DoInsertValue(unsigned* pos, const unsigned& val) { ((SpUIntVector*)this)->DoInsertValue(pos, val); }
__forceinline void FixedPtrVec::DoInsertValue(int* pos, const uint32_t* value) {
    ((FixedCookieVector*)this)->DoInsertValue((SP::Pollen::cCookie_s0060_a720**)pos, *(SP::Pollen::cCookie_s0060_a720* const*)value);
}
__forceinline char FeedFilterStub::AllHaveAssets(unsigned int mode) { return ((cSPUIFeedFilter*)this)->AllHaveAssets(mode); }
__forceinline void GridVec::InsertAt(Entry14* pos, const Entry14& v) {
    ((GridVec_s0064_7f40*)this)->InsertAt((Entry14_s0064_7f40*)pos, *(const Entry14_s0064_7f40*)&v);
}
typedef port_0064f410::vector_s0064_f410<SP::cSPAssetGridEntry_s0064_eb60, port_0064f410::sp_vector_allocator_s0064_f410> EntryDestroyVector;
__forceinline void GridVec_s0065_15a0::DoDestroyValues(GridEntry_s0065_15a0* first, GridEntry_s0065_15a0* last) {
    ((EntryDestroyVector*)this)->DoDestroyValues((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last);
}
__forceinline void GridVec_s0065_25d0::DoDestroyValues(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last) {
    ((EntryDestroyVector*)this)->DoDestroyValues((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last);
}
__forceinline void GridVec_s0065_35b0::DoDestroyValues(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last) {
    ((EntryDestroyVector*)this)->DoDestroyValues((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last);
}
__forceinline GridEntry_s0065_25d0* UninitializedCopy(GridEntry_s0065_25d0* first, GridEntry_s0065_25d0* last, GridEntry_s0065_25d0* dest) {
    return (GridEntry_s0065_25d0*)UninitCopyEntries((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last, (SP::cSPAssetGridEntry_s0064_eb60*)dest);
}
__forceinline GridEntry_s0065_35b0* UninitializedCopy(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest) {
    return (GridEntry_s0065_35b0*)UninitCopyEntries((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last, (SP::cSPAssetGridEntry_s0064_eb60*)dest);
}
__forceinline GridEntry_s0065_35b0* DestroyRange(GridEntry_s0065_35b0* first, GridEntry_s0065_35b0* last, GridEntry_s0065_35b0* dest) {
    return (GridEntry_s0065_35b0*)DestroyEntries((SP::cSPAssetGridEntry_s0064_eb60*)first, (SP::cSPAssetGridEntry_s0064_eb60*)last, (SP::cSPAssetGridEntry_s0064_eb60*)dest);
}
