// src/game/SPEditors/SPUIFeedFilter.cpp -- migrated from slice(s) s00661d10, s00660dd0, s0065f970, s0065ea00 by tools/migrate/rewrite.py
// Object file: SPEditors/SPUIFeedFilter.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern const float kFMConstraintTolerance = 1e-5f;

#include "Spui/SPUIHelpers.h"
#include "assign_vector_range.h"
#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include "SP/cSPUIFeedEdit.h"
#include "SP/cSPUIFeedEditAssetView.h"
#include <intrin.h>
#include "cSPUILayout.h"
#include "SP/cSPUIFeedFilter.h"
#include "EA/Point2DT.h"
#include "SP/cSPEditorVerbIconTray.h"
#include "EA/Messaging/IHandler.h"
#include "EA/Messaging/Server.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "SP/SPUISpaceFuncs.h"
#include "cSPUIAnimator.h"
#include "SP/FunctionalMatch/Constraint.h"
#include <new>
#include "SP/cString.h"
#include "EA/ResourceMan/Key.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWinControls/IWinButton.h"
#include "EA/UTFWin/IDrawable.h"
#include "EA/RectT.h"
#include "SP/cPropertyList.h"
#include "SP/cIPropertyManager.h"
namespace EA { namespace ResourceMan { class Key; }}
void sort(EA::ResourceMan::Key *, EA::ResourceMan::Key *);
using EA::UTFWin::IWindow;
struct CSpuiLayout;
struct LayoutStreamRefOps {  // defined in SPGonzago/SmallFunctions.cpp
    LayoutStreamRefOps& assign(CSpuiLayout*);  // 0x00572620
};
void* operator new[](unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
void* operator new(unsigned int size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
struct RBNode;
RBNode* RBTreeIncrement(RBNode*);  // 0x00921580
namespace SP { class cPropertyList; }
namespace SP { float GetPropertyFloat(SP::cPropertyList const*, unsigned int, float); }  // 0x004e1c70
namespace SP { bool GetPropertyAsKeyInstance(SP::cPropertyList const*, unsigned int, unsigned int*); }  // 0x006a12a0
namespace EA { namespace Allocator { class ICoreAllocator; } }
void* AllocAligned(unsigned int, unsigned int, char const*, EA::Allocator::ICoreAllocator*);  // 0x009512d0
struct AnimationStorage;
struct T12;
namespace EA { namespace COM { class IRefCount; } }
struct Vec12 {  // defined in SPGonzago/SPStarManager.cpp
    T12* erase(T12*, T12*);  // 0x0050f740
};
struct FillBuf {  // defined in SPEditors/SPUIFeedListItem.cpp
    FillBuf* Set(unsigned char, int);  // 0x0066a5e0
};
struct SPUIAnimatorImpl {  // defined in Spui/SPUIAnimation.cpp
    void AddAnimation(AnimationStorage const*, EA::COM::IRefCount*, unsigned int);  // 0x007f8d10
};
namespace SP { class cSPUIAssetBrowser; }
namespace SP { SP::cSPUIAssetBrowser* AssetBrowser(); }  // 0x00401030
using EA::ResourceMan::Key;

// ---- items of slice s0065ea00 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void(__thiscall* FnP)(void*);
typedef void(__thiscall* FnP2)(void*, int, int);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
struct ModeViewGetter { char* Get(bool b); };
struct WindowSet4 {
    void* p0; void* p4; IWindow* pParent; IWindow* pC; IWindow* p10; IWindow* p14; IWindow* p18;
    void Set(IWindow* parent);
};
// ---- items of slice s0065ea00 end

// ---- items of slice s0065f970 begin (TODO(rewrite): local stubs, replace by canonical classes)
static const char kEditorAllocName[] = "Editor";   // 0x013eb430 "Editor"
static const char kEastlAllocFile[] = "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";    // 0x013ebb38 EASTL allocator.h path
uint32_t g_feedKey1 = 0x4543c5ec;   // 0x0140042c
uint32_t g_feedKey2 = 0xb39914fa;   // 0x0140041c
uint32_t g_feedTable[24] = { 0x2ac80dad, 0xa80283d6, 0xa411ad1a, 0x352db4a9, 0xdb7e107c, 0xc329bdc1, 0xb6253939, 0xc560a3f3, 0x3a68c7b9, 0x54859571, 0xfab10540, 0xe1547edb, 0x888e836c, 0xc4ade3b3, 0xe9571665, 0x88533dca, 0xdaf1f5f2, 0xfb1c572b, 0xf8749412, 0x73e85db2, 0x4c70415a, 0x7629921c, 0x5b84b184, 0xaf23bd03 };  // 0x01400480
extern char g_animTargetVtbl[];                 // 0x013f6400
extern char g_animTargetVtbl2[];                // 0x013f63fc
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct IWindow_s0065_f970 {
    virtual void      s00();                       // +0x00
    virtual int       Release();                   // +0x04
    virtual void      s02();                       // +0x08
    virtual IWindow_s0065_f970*  FindWindow(uint32_t id);     // +0x0c
    virtual IWindow_s0065_f970*  GetSomething();              // +0x10
    virtual void      s05();                       // +0x14
    virtual void      s06();                       // +0x18
    virtual void      s07();                       // +0x1c
    virtual void      s08();                       // +0x20
    virtual void      s09();                       // +0x24
    virtual uint32_t  GetFlags();                  // +0x28
    virtual void      s11();                       // +0x2c
    virtual void      s12();                       // +0x30
    virtual void      s13();                       // +0x34
    virtual void      s14();                       // +0x38
    virtual void      s15();                       // +0x3c
    virtual void      s16();                       // +0x40
    virtual void      s17();                       // +0x44
    virtual void      s18();                       // +0x48
    virtual void      s19();                       // +0x4c
    virtual void      s20();                       // +0x50
    virtual void      s21();                       // +0x54
    virtual void      s22();                       // +0x58
    virtual void      s23();                       // +0x5c
    virtual void      s24();                       // +0x60
    virtual void      SetLocation(float, float);   // +0x64
    virtual void      s26();                       // +0x68
    virtual void      s27();                       // +0x6c
    virtual void      s28();                       // +0x70
    virtual void      s29();                       // +0x74
    virtual void      s30();                       // +0x78
    virtual void      SetFlag(int, bool);          // +0x7c
    virtual void      s32();                       // +0x80
    virtual void      s33();                       // +0x84
    virtual void      s34();                       // +0x88
    virtual void      s35();                       // +0x8c
    virtual void      s36();                       // +0x90
    virtual void      s37();                       // +0x94
    virtual void      s38();                       // +0x98
    virtual void      s39();                       // +0x9c
    virtual void      s40();                       // +0xa0
    virtual void      s41();                       // +0xa4
    virtual void      s42();                       // +0xa8
    virtual void      s43();                       // +0xac
    virtual void      s44();                       // +0xb0
    virtual void      s45();                       // +0xb4
    virtual void      s46();                       // +0xb8
    virtual void      s47();                       // +0xbc
    virtual void      s48();                       // +0xc0
    virtual void      s49();                       // +0xc4
    virtual void      s50();                       // +0xc8
    virtual void      s51();                       // +0xcc
    virtual void      s52();                       // +0xd0
    virtual void      s53();                       // +0xd4
    virtual void      s54();                       // +0xd8
    virtual void      s55();                       // +0xdc
    virtual void      s56(IWindow_s0065_f970* w);             // +0xe0
    virtual void      s57();                       // +0xe4
    virtual void      s58();                       // +0xe8
    virtual void      s59();                       // +0xec
    virtual IWindow_s0065_f970*  FindWindowByID(uint32_t id, bool recurse);  // +0xf0
    virtual void      s61();                       // +0xf4
    virtual void      s62();                       // +0xf8
    virtual void      s63();                       // +0xfc
    virtual void      s64();                       // +0x100
    virtual void      SetReloadCallback(void* p);  // +0x104
    virtual void      AttachProc(void* p);         // +0x108
};
struct IButton {
    virtual void      b00();
    virtual int       b01();
    virtual void      b02();
    virtual void      b03();
    virtual void      b04();
    virtual void      b05();
    virtual void      b06();
    virtual void      b07();
    virtual void      b08();
    virtual void      b09();
    virtual void      SetStateFlag(int flag, bool v);   // +0x28
};
struct cSPUILayout_s0065_f970 {
    virtual void s0();
    virtual void s1();
    virtual int  Release();                                       // +0x08
    char pad[0x18 - 4];
};
extern "C" IWindow_s0065_f970* __cdecl SetWindowAreaToParent_00806bf0(IWindow_s0065_f970* w) throw(...);                          // 0x00806bf0
struct FeedFilterA {
    int m0;              // +0x00
    int m4;              // +0x04
    IWindow_s0065_f970* m8;         // +0x08
    IWindow_s0065_f970* mWin[4];    // +0x0c
    void Update4();      // 0x0065f970
    ~FeedFilterA();      // 0x0065f9e0
};
struct FeedFilterB {
    char pad00[0x64];
    cSPUILayout_s0065_f970* mLayout;      // +0x64
    char pad68[4];
    IWindow_s0065_f970* mWin6c;           // +0x6c
    IWindow_s0065_f970* mWin70;           // +0x70
    IWindow_s0065_f970* mWin74;           // +0x74
    IWindow_s0065_f970* mWin78;           // +0x78
    void* mHandler;            // +0x7c
    uint32_t mA80;             // +0x80
    uint32_t mA84;             // +0x84
    uint32_t mA88;             // +0x88
    uint32_t mA8c;             // +0x8c
    void Shutdown();
};
struct RC {
    virtual int AddRef();      // +0x00
    virtual int Release();     // +0x04
};
struct RC4 {
    virtual void s0();
    virtual int  AddRef4();    // +0x04
};
struct Node14 {
    uint32_t a, b, c;
    RC4* d;
    uint32_t e;
};
struct AreaRec {
    uint32_t m0;                 // +0x00
    RC* mRef;                    // +0x04
    uint8_t m8;                  // +0x08
    uint8_t m9;                  // +0x09
    char pad0a[2];
    float f0c, f10, f14, f18;    // +0x0c
    uint32_t m1c;                // +0x1c
    uint32_t m20;                // +0x20
    AreaRec(const AreaRec& o);
    AreaRec* AssignChecked(const uint32_t* head, const void* inner);   // 0x006603d0
};
struct AreaInner {
    RC* ref;                 // +0x00
    uint8_t b4;              // +0x04
    uint8_t b5;              // +0x05
    char pad6[2];
    float f8, f0c, f10, f14;
    uint32_t m18, m1c;
};
Key*  __cdecl KeyLowerBound(Key* first, Key* last, const Key* key);   // 0x00660430
__declspec(noinline) bool  __cdecl KeyContains(Key* first, Key* last, const Key* key);     // 0x00660650
struct KeyVec {
    Key* mpBegin;    // +0x00
    Key* mpEnd;      // +0x04
    Key* mpCapacity;      // +0x08
    Key* AllocateAndCopy(unsigned n, Key* first, Key* last);  // 0x006604b0
    KeyVec& operator=(const KeyVec& src);
    KeyVec* CopyConstruct(const KeyVec& o);   // 0x006606a0 (uninitialized copy, used by FeedUninitCopy)
};
Key* CopyOverlap(Key* first, Key* last, Key* dest);  // 0x00b84c80
VectorCopy::CopyIterator<Key> UninitCopyPtr(VectorCopy::CopyIterator<Key> first, VectorCopy::CopyIterator<Key> last, VectorCopy::CopyIterator<Key> dest, VectorCopy::Tag);  // 0x00512050
struct FeedEntry {
    uint32_t m0;             // +0x00
    bool     m4;             // +0x04
    char     pad05[3];
    KeyVec   v08;            // +0x08
    char     pad14[8];
    bool     m1c;            // +0x1c
    char     pad1d[3];
    KeyVec   v20;            // +0x20
    char     pad2c[8];
};
struct KeyProvider {
virtual void     k00();
virtual void k01();
virtual void k02();
virtual void k03();
virtual void     k04();
virtual void k05();
virtual void k06();
virtual void k07();
    virtual uint32_t k08();                       // +0x20
    virtual uint32_t k09();                       // +0x24
virtual void     k10();
virtual void k11();
virtual void k12();
virtual void k13();
    virtual void     k14();
    virtual uint32_t k15();                       // +0x3c
    virtual uint32_t k16();                       // +0x40
};
struct FeedOwner {
    char pad00[0x1c];
    KeyVec mOther;    // +0x1c
    char pad28[8];
    KeyVec mMain;     // +0x30
    bool Matches(KeyProvider* p, char useOther);
};
struct FeedTreeNode {
    char pad00[0x14];
    IWindow_s0065_f970* mWin;     // +0x14
};
struct FeedFilterC {
    char pad[0xa0];
    FeedTreeNode* mEnd;    // +0xa0
    FeedTreeNode* mBegin;  // +0xa4
    void LockFilterUI(bool locked);
};
struct TreeStub { void dtorSubtree(FeedTreeNode* root); };
struct FeedFilterD {
    char pad[0xa0];
    FeedTreeNode* mEnd;    // +0xa0
    FeedTreeNode* mBegin;  // +0xa4
    FeedTreeNode* mRoot;   // +0xa8
    bool mAc;              // +0xac
    char padAd[3];
    uint32_t mB0;          // +0xb0
    void Clear();
};
struct PropVal {                  // value record returned by IProp::Get
    char*    mpData;              // +0x00 (out-of-line data when flags & 0x30)
    char     pad04[0x0c];
    uint16_t mFlags;              // +0x10
    uint16_t mKind;               // +0x12
};
struct IProp {
    virtual void p0();
    virtual void Release();                              // +0x04
virtual void p2();
virtual void p3();
virtual void p4();
virtual void p5();
virtual void p6();
virtual void p7();
virtual void p8();
    virtual bool Get(uint32_t key, PropVal** out);       // +0x24
};
struct IPropManager {
virtual void m00();
virtual void m01();
virtual void m02();
virtual void m03();
virtual void m04();
virtual void m05();
virtual void m06();
virtual void m07();
virtual void m08();
virtual void m09();
virtual void m10();
    virtual void GetProperty(int listID, uint32_t key, IProp** out);   // +0x2c
};
struct FilterButton {
    virtual void b0();
    virtual void AddRef();       // +0x04
    virtual void Release();      // +0x08
    char    pad04[0x1d];
    uint8_t mB21;                // +0x21
    char    pad22[2];
    int     mState;              // +0x24
};
struct FilterSet {               // 0x20 bytes: 24 per-filter flags + key + byte
    uint8_t  mFlags[24];
    uint32_t mKey;
    uint8_t  mB;
    char     pad1d[3];
};
struct PropRef {
    IProp* p;
    PropRef() : p(0) {}
    IProp** operator&() {                                // reset-and-address (out parameter)
        if (p) { IProp* t = p; p = 0; t->Release(); }
        return &p;
    }
    ~PropRef() { if (p) p->Release(); }
};
extern "C" FilterButton* __cdecl GetElem0066a800(int index) throw(...);                                // 0x0066a800
bool  __cdecl GetArrayProperty(IProp* prop, uint32_t key, int* pCount, uint32_t** pItems);   // 0x006a0ae0
struct cSPUIFeedFilter_s0065_f970 {
    char      pad00[0x18];
    int       mSelectedID;          // +0x18
    char      pad1c[0x44 - 0x1c];
    FilterSet mFilters;             // +0x44 (key at +0x5c)
    void GetSupportedFilterTypes(int param);   // 0x006600c0 (ret 4)
};
struct EventNode {
    char pad00[0x14];
    IWindow_s0065_f970* mWin;   // +0x14
    bool b18;        // +0x18
    bool b19;        // +0x19
    char pad1a[2];
    float f1c, f20, f24, f28;
};
struct EventLog {
    char pad[0xa0];
    EventNode* mEnd;    // +0xa0
    EventNode* mBegin;  // +0xa4
    void DoMessage();
};
struct AnimTarget {    // temporary animation target; its inlined dtor resets two vptrs and releases a window ref
    void* vtbl;
    int pad;
    void* vtbl2;
    IWindow_s0065_f970* pWin;
    ~AnimTarget() { vtbl = g_animTargetVtbl; vtbl2 = g_animTargetVtbl2; if (pWin) pWin->Release(); }
};
struct cSPUIAnimator_s0065_f970 {
};
float __cdecl GetElapsedSeconds(float duration, int zero);                       // 0x00805080
AnimTarget* __cdecl CreatePositionTarget(AnimTarget* out, IWindow_s0065_f970* win, float x, float y, float dur);   // 0x007f80d0
AnimTarget* __cdecl CreateScaleTarget(AnimTarget* out, IWindow_s0065_f970* win, float scale, float dur);           // 0x007f81d0
AnimTarget* __cdecl CreateShadeAlphaTarget(AnimTarget* out, IWindow_s0065_f970* win, int alpha, float dur);        // 0x007f8290
extern "C" void  __cdecl SetWindowScale_00808210(IWindow_s0065_f970* w, float s) throw(...);                               // 0x00808210
extern "C" void  __cdecl SetWindowAlpha(IWindow_s0065_f970* w, float a) throw(...);                               // 0x00804fc0
struct Point2_s0065_fd30 {
    float x, y;
    Point2_s0065_fd30(float a, float b) : x(a), y(b) {}
    Point2_s0065_fd30(const Point2_s0065_fd30& o) : x(o.x), y(o.y) {}
};
struct AnimTarget_s0065_fd30 {
    void* vtbl;
    int pad;
    void* vtbl2;
    IWindow_s0065_f970* pWin;
    char data[0x70];
    ~AnimTarget_s0065_fd30() { vtbl = g_animTargetVtbl; vtbl2 = g_animTargetVtbl2; if (pWin) pWin->Release(); }
};
AnimTarget_s0065_fd30 __cdecl CreatePositionTarget_s0065_fd30(IWindow_s0065_f970* win, Point2_s0065_fd30 pt, float start, float dur, int type);  // 0x007f80d0
AnimTarget_s0065_fd30 __cdecl CreateScaleTarget_s0065_fd30(IWindow_s0065_f970* win, float scale, float start, float dur, int type);                // 0x007f81d0
AnimTarget_s0065_fd30 __cdecl CreateShadeAlphaTarget_s0065_fd30(IWindow_s0065_f970* win, int alpha, float start, float dur, int type);            // 0x007f8290
static __forceinline cSPUIAnimator_s0065_f970* CurrentAnimator() {
    return SP::AssetBrowser() ? *(cSPUIAnimator_s0065_f970**)((char*)SP::AssetBrowser() + 0x14) : 0;
}
struct TexObj {
    virtual void t0();
    virtual void t1();
    virtual void Release();       // +0x08
};
struct TexTag { bool b; };        // eastl bool flag (false), passed by value
struct TexPair {                  // pair<const Key, intrusive_ptr<cTextureInstanceInternal> >
    Key      key;
    TexObj*  p;
    ~TexPair() { if (p) p->Release(); }
};
struct TexNode;
struct TexInsRes { TexNode* node; void* bucket; bool inserted; };   // pair<iterator, bool>
struct TexTable {
    void*     mAlloc;                   // +0x00
    TexNode** mBuckets;                 // +0x04
    uint32_t  mBucketCount;             // +0x08
    void find(TexInsRes* out, const Key* key);                 // 0x00833840 (ret 8)
    void insert(TexInsRes* out, TexPair* v, TexTag tag);       // 0x00660570 (ret 12)
    TexNode* Index(const Key* key);                           // 0x00660c10 (ret 4)
};
// ---- items of slice s0065f970 end

// ---- items of slice s00660dd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Node00d0c930;  // defined in SPGonzago/SPLinkMissingB.cpp
struct Tree00d0c930 { void Erase(Node00d0c930* n); };  // 0x00d0c930
extern "C" void __stdcall sub_646d70(void* first, void* last) throw(...);   // 0x00646d70
struct FlagKeyStub {
};
struct node_00660720;  // defined in SPEditors/SmallFunctions3.cpp
void __stdcall FUN_00660720(node_00660720** a, unsigned int b);   // 0x00660720
extern "C" void  DoCopyKeys(void* first, void* last, void* dest);
extern "C" FeedEntry* __cdecl FeedDestroyRange(FeedEntry* first, FeedEntry* last, FeedEntry* out) throw(...);   // 0x00660510
extern "C" FeedEntry* __cdecl FeedUninitCopy(FeedEntry* first, FeedEntry* last, FeedEntry* dest) throw(...);    // 0x00660b30
extern "C" FeedEntry* __cdecl FeedRangeAssign(FeedEntry* first, FeedEntry* last, FeedEntry* dest) throw(...);   // 0x00660d70
extern "C" void* FUN_006603d0();   // 0x006603d0  AreaRec::AssignChecked (__thiscall dst,key,src; ret 8)
extern "C" void  FUN_00660ca0();   // 0x00660ca0  map node insert (__thiscall map,out,node,value,key; ret 0x10)
struct Blob14 : KeyVec { uint32_t mAllocator[2];
    __forceinline void Assign(Blob14* src) { KeyVec::operator=(*src); }   // 0x006609a0
    void FUN_006606a0(Blob14* src);  // 0x006606a0
};
struct E34 {
    uint32_t a;          // 0x00
    uint8_t  b;          // 0x04
    char     pad5[3];
    Blob14   c;          // 0x08
    uint8_t  d;          // 0x1c
    char     pad1d[3];
    Blob14   e;          // 0x20
};
struct Vec34 { E34* begin; E34* end; E34* cap;
    Vec34* FUN_00661390(Vec34* other);   // 0x00661390 (vector<E34>::operator=, ret 4)
    void FUN_006614d0(E34* pos, E34* value);   // 0x006614d0 (vector<E34>::insert, ret 8)
    void FUN_00661670(); void FUN_00661700(); void DestroyRange(E34* first, E34* last);
    E34* AllocCopy(unsigned n, E34* first, E34* last); };   // AllocCopy: 0x00660fc0 (ret 12)   // DestroyRange: 0x00646d70
struct MapVal20 {
    void*   mp0;        // +0x00  refcounted object
    uint8_t mb4;        // +0x04
    uint8_t mb5;        // +0x05
    char    pad06[2];
    float   mf8;        // +0x08
    float   mfC;        // +0x0c
    float   mf10;       // +0x10
    float   mf14;       // +0x14
    void*   mp18;       // +0x18
    void*   mp1C;       // +0x1c
};
struct MapEntry24 { uint32_t mKey; MapVal20 mVal; };
struct MapNode24 {
    MapNode24* pLeft;   // +0x00
    MapNode24* pRight;  // +0x04
    uint32_t   pad08;   // +0x08
    uint32_t   pad0C;   // +0x0c
    uint32_t   mKey;    // +0x10
    MapVal20   mVal;    // +0x14
};
struct Vec12Stub {
};
struct AreaRecStub {
};
struct MapIter24 {
    MapNode24* mpNode;
    MapIter24(MapNode24* n) : mpNode(n) {}
    MapIter24(const MapIter24& o) : mpNode(o.mpNode) {}
};
struct MapTrueType24 {};
struct MapInsertStub {
    void DoInsertValue(void** out, MapNode24* hint, MapEntry24* value, uint32_t key);   // 0x00660ca0
    MapIter24 DoInsertValue(MapIter24 hint, const MapEntry24& value, MapTrueType24);   // 0x00660ca0
    MapIter24 insert(MapIter24 hint, const MapEntry24& value) { return DoInsertValue(hint, value, MapTrueType24()); }
};
struct MapRoot34 {
    void*      pAlloc;  // +0x00
    MapNode24* pHead;   // +0x04  sentinel/anchor node
    MapNode24* pHead2;  // +0x08
    MapNode24* pRoot;   // +0x0c
    __declspec(noalias) void* FUN_006612b0(void* key);
};
struct SubD8 { void FUN_0065f9e0(); };
struct cSPUIFeedFilter {
    void* vt;                          // 0x00
    char  pad04[0xc];                  // 0x04
    char  mIsVisible;                  // 0x10
    char  pad11[3];
    void* mpLayout;                    // 0x14
    void* mpWinParent;                 // 0x18
    Vec34 mV0;                         // 0x1c
    char  pad28[8];                    // 0x28
    Vec34 mV1;                         // 0x30
    char  pad3c[8];                    // 0x3c
    char  m44[0x20];                   // 0x44
    void* mp64;                        // 0x64
    void* mp68;                        // 0x68
    void* mp6c;                        // 0x6c
    void* mp70;                        // 0x70
    void* mp74;                        // 0x74
    void* mp78;                        // 0x78
    void* mp7c;                        // 0x7c
    void* mp80;                        // 0x80
    void* mp84;                        // 0x84
    void* mp88;                        // 0x88
    void* mp8c;                        // 0x8c
    float mf90;                        // 0x90
    float mf94;                        // 0x94
    float mf98;                        // 0x98
    char  m9c[0x1c];                   // 0x9c..0xb7
    Vec34 mVb8;                        // 0xb8
    void* mC4;                         // 0xc4
    float mfC8;                        // 0xc8
    float mfCc;                        // 0xcc
    void* mD0;                         // 0xd0
    void* mD4;                         // 0xd4
    char  mD8[0x1c];                   // 0xd8..0xf3
    Vec34 mVf4;                        // 0xf4
    void* m100;                        // 0x100
    void* m104;                        // 0x104
    char  mb108;                       // 0x108
    char  pad109[3];
    char  mb10c;                       // 0x10c
    void* ctor();
    void dtor();
    bool HasAnyAsset(unsigned key);                    // 0x00661a10
    bool AllHaveAssets(unsigned key);                  // 0x00661b10
    bool MatchRecursive(unsigned key, int* pCount);    // 0x00661c00
};
struct Key3 { uint32_t a, b, c; };
uint32_t* __cdecl LowerBoundU32(uint32_t* first, uint32_t* last, const uint32_t* val, unsigned char flag);   // 0x00555a20
struct PropertyList {
    virtual void AddRef();
    virtual void Release();                          // +4
};
struct PropertyMgr {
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
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList** ppList);   // +0x2c
};
struct PropRef_s0066_0dd0 {
    PropertyList* p;
    PropRef_s0066_0dd0() : p(0) {}
    ~PropRef_s0066_0dd0() { if (p) p->Release(); }
    PropertyList** Out() {
        if (p) { PropertyList* t = p; p = 0; t->Release(); }
        return &p;
    }
};
struct PElem { uint32_t a; int b; uint32_t c; };      // 12-byte property array element
bool __cdecl GetPropArray(PropertyList* list, uint32_t id, int* count, PElem** data);   // 0x006A0AE0
struct FMConstraint;
struct FMConstraintVec {                             // eastl::vector<Constraint, sp_vector_allocator>
    FMConstraint* mpBegin;
    FMConstraint* mpEnd;
    FMConstraint* mpCapacity;
    uint32_t mAllocator[2];
    FMConstraintVec() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    void DoInsertValue(FMConstraint* pos, const FMConstraint& c);              // 0x004E39D0
    __forceinline void push_back(const FMConstraint& c);
    void DoDestroyValues(FMConstraint* first, FMConstraint* last);             // 0x004E39A0
    ~FMConstraintVec() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int*)mpBegin)[-1]) operator delete[](mpBegin);
    }
};
enum FMEqual { kEquals = 0 };
enum FMTolerance { kWithin = 0 };
struct FMConstraint {                                // 0x24 bytes
    uint32_t mParameter, mType;
    int mMin, mMax;
    FMConstraintVec mConstraints;
    FMConstraint(uint32_t param, FMEqual, int value);                          // 0x00558960
    FMConstraint(uint32_t param, FMTolerance, float value, float tolerance);   // 0x00558880
    FMConstraint(int sentinel);                                                // 0x00558830
    FMConstraint(const FMConstraint& x);                                       // 0x00606880
    ~FMConstraint();                                                           // 0x006066F0
};
__forceinline void FMConstraintVec::push_back(const FMConstraint& c)
{
    if (mpEnd < mpCapacity) {
        FMConstraint* p = mpEnd;
        mpEnd = p + 1;
        if (p) new (p) FMConstraint(c);
    } else
        DoInsertValue(mpEnd, c);
}
struct KeyVecE {                                     // eastl::vector<ResourceKey>
    EA::ResourceMan::Key* mpBegin; EA::ResourceMan::Key* mpEnd; EA::ResourceMan::Key* mpCapacity;
};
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
virtual void v30();
    virtual void __cdecl Query(KeyVecE* out, ...);                             // 0x34
    virtual void FindTemplates(KeyVecE* out, FMConstraintVec* pConstraints);   // 0x38
};
extern "C" IObjectTemplateDB* __cdecl ObjectTemplateDB_0067cb40() throw(...);       // 0x0067CB40
namespace __equiv_ann1 {
struct Blob14 {
    void Assign();   // 0x006609a0 (equiv t3)
};
}
// ---- items of slice s00660dd0 end

// ---- items of slice s00661d10 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct IWindow_s0066_1d10 {
virtual void      s00();
virtual int Release();
virtual void      s02();
virtual IWindow_s0066_1d10* FindWindow(uint32_t id);
virtual IWindow_s0066_1d10*  GetSomething();
virtual void s05();
virtual void s06();
virtual void s07();
virtual void      s08();
virtual void s09();
virtual uint32_t GetFlags();
virtual void s11();
virtual void      s12();
virtual float* GetArea();
virtual void s14();
virtual void s15();
virtual void      s16();
virtual void s17();
virtual void s18();
virtual void s19();
virtual void      s20();
virtual void s21();
virtual void s22();
virtual void s23();
virtual void      s24();
virtual void SetLocation(float, float);
virtual void s26();
virtual void      s27();
virtual void s28();
virtual void s29();
virtual void s30();
virtual void      SetFlag(int, bool);
virtual void s32();
virtual void s33();
virtual void s34();
virtual void      s35();
virtual void s36();
virtual void s37();
virtual void s38();
virtual void      s39();
virtual void s40();
virtual void s41();
virtual void s42();
virtual void      s43();
virtual void s44();
virtual void s45();
virtual void s46();
virtual void      s47();
virtual void s48();
virtual void s49();
virtual void s50();
virtual void      s51();
virtual void s52();
virtual void s53();
virtual void s54();
virtual void      s55();
virtual void s56(IWindow_s0066_1d10*);
virtual void s57();
virtual void s58();
virtual void      s59();
virtual IWindow_s0066_1d10* FindWindowByID(uint32_t id, bool recurse);
virtual void      s61();
virtual void s62();
virtual void s63();
virtual void s64();
virtual void      SetReloadCallback(void*);
virtual void AttachProc(void*);
};
struct AudioAT {
virtual void a0();
virtual void a1();
virtual void a2();
virtual void a3();
virtual void a4();
virtual void a5();
virtual void a6();
virtual void a7();
    virtual uint32_t Slot20();                             // +0x20
};
extern "C" void  __cdecl cSPUIFeedFilter_ReloadCallback(FeedFilterB* self, void* layout, char b) throw(...); // 0x0065faa0
void  __cdecl FUN_00661900(unsigned int a, Vec34* b);                                    // 0x00661900
extern "C" void* __cdecl GetSystemAT() throw(...);                                                          // 0x00a206f0
struct ElemA { int Method(void* arg); };   // 0x00664640
struct Obj50 { virtual int AddRef(); virtual int Release(); void SetActive(bool); };  // 0x006673a0
struct Obj34 { char pad[0x20]; void* m20; };
struct FeedTreeNode_s0066_1d10 {
    char pad00[0x14];
    IWindow_s0066_1d10* mWin;     // +0x14
    bool b18;          // +0x18
    bool b19;          // +0x19
};
struct FeedFilterA_s0066_1d10 {
    int m0, m4; IWindow_s0066_1d10* m8; IWindow_s0066_1d10* mWin[4];
    void FUN_0065f820(void* arg); // 0x0065f820
};
struct FeedFilter {  // spelled as in SPEditors/SPUIAssetGrid.cpp
    void FUN_662750(int a, int b, int c);  // 0x00662750
};
struct FeedList {
    char      pad00[0x10];
    bool      m10;                 // +0x10
    bool      m11;                 // +0x11
    char      pad12;
    bool      m13;                 // +0x13
    int       m14;                 // +0x14
    int       m18;                 // +0x18
    float     m1c;                 // +0x1c
    cSPUILayout* mLayout20;                   // +0x20
    IWindow_s0066_1d10*  m24;                 // +0x24
    IWindow_s0066_1d10*  m28;                 // +0x28
    char      pad2c[8];
    Obj34*    m34;                 // +0x34
    ElemA**   m38;                 // +0x38 (vector begin)
    ElemA**   m3c;                 // +0x3c (vector end)
    char      pad40[0x10];
    Obj50*    m50;                 // +0x50
    void*     m54;                 // +0x54
    uint32_t  m58, m5c, m60;       // +0x58
    union { uint32_t m64; cSPUILayout* mLayout64; };              // +0x64
    IWindow_s0066_1d10*  m68;                 // +0x68
    IWindow_s0066_1d10*  m6c;                 // +0x6c
    IWindow_s0066_1d10*  m70;                 // +0x70
    IWindow_s0066_1d10*  m74;                 // +0x74
    IWindow_s0066_1d10*  m78;                 // +0x78
    char      pad7c[0x14];
    float     m90, m94, m98;       // +0x90
    char      pad9c[4];
    FeedTreeNode_s0066_1d10* mEnd;            // +0xa0
    FeedTreeNode_s0066_1d10* mBegin;          // +0xa4
    char      padA8[0x10];
    char      mHash[0x20];         // +0xb8 hashtable<Key, cSPUILayout*>
    int       md8, mdc;            // +0xd8 depth

    // defined in this slice
    void  FUN_006624d0(int param);
    void  FUN_00662540();
    int   FUN_00660b90();
    void  Init(int* param2, void* param3);
    void  FUN_00662750(int param2, int param3, char param4);
    bool  FUN_006627d0(void* a, int* msg);
    void  FUN_006628d0();
    void  FUN_00662920(bool v);
    int   FUN_00662960(void* arg);
    int   FUN_006629a0(void* arg);
    void  FUN_006629e0();
    void* FUN_00662a20(uint32_t idx);
    void* FUN_00662a40(int id);
    void  ExpandAllCategories(void* arg);
    void  FUN_00662ad0();
    void  FUN_00662b40(void* obj);
    void  FUN_00662c10(void* w);
    void  FUN_00662c70(void* obj);

    // external callees (ecx = this)
    void  CreateFilterButtons(int param, bool a, int b, int* out);  // 0x00661d10
};
typedef EA::Point2DT<float> CFVec2;   // copied member by member into the argument area
using EA::UTFWinControls::IWinButton;
template <> __declspec(noalias) EA::AutoRefCount<IWindow>& EA::AutoRefCount<IWindow>::operator=(IWindow* p);                 // 0x00b5f950
template <> __declspec(noalias) EA::AutoRefCount<IWinButton>& EA::AutoRefCount<IWinButton>::operator=(IWinButton* p);        // 0x00b5f950
template <> __declspec(noalias) EA::AutoRefCount<cSPUILayout>& EA::AutoRefCount<cSPUILayout>::operator=(cSPUILayout* p);     // 0x00572620
template <> __declspec(noalias) EA::AutoRefCount<cSPUILayout>& EA::AutoRefCount<cSPUILayout>::operator=(const EA::AutoRefCount<cSPUILayout>& x);   // 0x005766e0
template <> __declspec(noalias) EA::AutoRefCount<EA::UTFWin::IWinProc>::AutoRefCount(EA::UTFWin::IWinProc* p);               // 0x00572660
extern "C" void* __cdecl GetDefaultAllocator_009512c0() throw(...);                                       // 0x009512c0
struct FilterTooltip : EA::UTFWin::IWinProc {      // cSPUITooltipWinProc; 0x68 bytes in retail
    FilterTooltip(const wchar_t* layout, unsigned int id, const wchar_t* text, const CFVec2& offset,
                  int behavior, const wchar_t* detail, unsigned int detailID);      // 0x00835e30
    static __forceinline void* operator new(size_t, size_t alignment, const char* name, void* allocator) {
        return AllocAligned(0x68, alignment, name, (EA::Allocator::ICoreAllocator*)allocator);
    }
    static void operator delete(void* p, size_t alignment, const char* name, void* allocator);
};
struct FilterButtonEntry {                        // map value (tree node + 0x14)
    EA::AutoRefCount<IWindow> mWindow;            // +0x00
    bool   mShown;                                // +0x04
    bool   mSelected;                             // +0x05
    CFVec2 mPosition;                             // +0x08
    CFVec2 mOffset;                               // +0x10
    uint32_t mKey18, mKey1c;                      // +0x18
};
struct CFMapIt {                                  // eastl::rbtree iterator
    void* mpNode;
    CFMapIt() {}
    CFMapIt(void* pNode) : mpNode(pNode) {}
    bool operator==(const CFMapIt& x) const { return mpNode == x.mpNode; }
};
struct CFMap {
    void* mAllocator;   // +0x00
    void* mAnchor[4];   // +0x04
    __declspec(noalias) CFMapIt find(const int& key);   // 0x00e5c780
    CFMapIt end() { return CFMapIt(&mAnchor); }
};
struct CFHashIt {                                 // eastl::hashtable iterator
    void*  mpNode;
    void** mpBucket;
    CFHashIt() {}
    CFHashIt(void** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    struct Entry { Key first; EA::AutoRefCount<cSPUILayout> second; };
    Entry* operator->() const { return (Entry*)mpNode; }
    bool operator!=(const CFHashIt& x) const { return mpNode != x.mpNode; }
};
struct CFHash {
    void*  mAllocator;  // +0x00
    void** mpBuckets;   // +0x04
    int    mnBuckets;   // +0x08
    CFHashIt find(const Key& key);                       // 0x00833840
    CFHashIt end() { return CFHashIt(mpBuckets + mnBuckets); }
    __forceinline EA::AutoRefCount<cSPUILayout>& Index(const Key& k) { return *(EA::AutoRefCount<cSPUILayout>*)((TexTable*)this)->Index(&k); }   // 0x00660c10
};
bool GetPropertyAsKeys(SP::cPropertyList* list, uint32_t id, int* count, Key** keys);    // 0x006a0ae0
extern "C" void        __cdecl GetPropertyAsKey_006a1250(SP::cPropertyList* pl, uint32_t id, Key* out) throw(...);        // 0x006a1250
extern "C" bool        __cdecl GetPropertyAsText(SP::cPropertyList* pl, uint32_t id, SP::cString* out) throw(...);    // 0x006a1360
extern "C" IWinButton* __cdecl CreateButtonWithDrawable(EA::UTFWin::IDrawable* drawable, int type, int id, CFVec2 pos, IWindow* parent) throw(...);   // 0x00806780
extern "C" IWinButton* __cdecl SPUIHelpers_SetButtonImages(const Key* images, int type, int id, CFVec2 pos, IWindow* parent) throw(...);  // 0x00808930
extern "C" IWinButton* __cdecl CreateImageButton(const Key& image, int type, int id, CFVec2 pos, IWindow* parent) throw(...);    // 0x00807a50
extern "C" __declspec(noalias) IWinButton* __cdecl FUN_005c2570(const EA::AutoRefCount<IWindow>& r) throw(...);                                    // 0x005c2570
// ---- items of slice s00661d10 end

// @ 0x0065f810
char* ModeViewGetter::Get(bool b)
{
    char* r = (char*)this + 0x30;
    if (!b) r = (char*)this + 0x1c;
    return r;
}

// @ 0x0065f820
void WindowSet4::Set(IWindow* parent)
{    IWindow* p = *(IWindow* volatile*)&parent;
    p0 = 0;
    p4 = 0;
    _ReadWriteBarrier();
    IWindow* old;
    if ((uintptr_t)this & 0x100) old = pParent;
    else if ((uintptr_t)this & 0x200) old = pParent;
    else if ((uintptr_t)this & 0x400) old = pParent;
    else old = pParent;
    if (p != old) {
        if (p) (*(FnP)Vslot(p, 0))(p);
        pParent = p;
        if (old) (*(FnP)Vslot(old, 4))(old);
    }
    if (pParent) {
        IWindow* a = (IWindow*)pParent->GetChild(0xda7f4890, 1);
        IWindow* o1 = pC;
        if (a != o1) { if (a) (*(FnP)Vslot(a, 0))(a); pC = a; if (o1) (*(FnP)Vslot(o1, 4))(o1); }
        IWindow* b = (IWindow*)pParent->GetChild(0xda7f4891, 1);
        IWindow* o2 = p10;
        if (b != o2) { if (b) (*(FnP)Vslot(b, 0))(b); p10 = b; if (o2) (*(FnP)Vslot(o2, 4))(o2); }
        IWindow* c = (IWindow*)pParent->GetChild(0xda7f4892, 1);
        IWindow* o3 = p14;
        if (c != o3) { if (c) (*(FnP)Vslot(c, 0))(c); p14 = c; if (o3) (*(FnP)Vslot(o3, 4))(o3); }
        IWindow* d = (IWindow*)pParent->GetChild(0xda7f4893, 1);
        IWindow* o4 = p18;
        if (d != o4) { if (d) (*(FnP)Vslot(d, 0))(d); p18 = d; if (o4) (*(FnP)Vslot(o4, 4))(o4); }
        IWindow** w = (IWindow**)((char*)this + 0xc);
        int n = 4;
        do {
            IWindow* x = *w;
            if (x) (*(FnP2)Vslot(x, 0x7c))(x, 1, 0);
            ++w;
        } while (--n);
    }}

// @ 0x0065f970
void FeedFilterA::Update4()
{
    int n = m0 - 1;
    int i = 0;
    IWindow_s0065_f970* const* pWin = mWin;
    do {
        if (*pWin) {
            if (i <= n) {
                (*pWin)->SetFlag(1, true);
            }
            else {
                (*pWin)->SetFlag(1, false);
            }
            IWindow_s0065_f970* q = (*pWin)->FindWindowByID(0x5d0dd57a, false);
            if (q) {
                if (i == m4) {
                    q->SetFlag(1, true);
                }
                else {
                    q->SetFlag(1, false);
                }
            }
        }
        ++i;
        ++pWin;
    } while (i < 4);
}

// @ 0x0065f9e0
FeedFilterA::~FeedFilterA()
{
    IWindow_s0065_f970** p = mWin + 4;
    int i = 3;
    for (; i >= 0; --i) {
        IWindow_s0065_f970* q = *--p;
        if (q) q->Release();
    }
    IWindow_s0065_f970* z = m8;
    if (z) z->Release();
}

// @ 0x0065fa20
void FeedFilterB::Shutdown()
{
    if (mLayout) {
        ((cSPUILayout*)mLayout)->Shutdown(true);
        cSPUILayout_s0065_f970* p = mLayout;
        if (p) { mLayout = 0; p->Release(); }
    }
    if (mHandler) {
        void* h = mHandler;
        uint32_t a = mA80, b = mA84, c = mA88, d = mA8c;
        mHandler = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server*)h, (EA::Messaging::IHandler*)a, (const unsigned int*)b, c, d);
    }
}

// @ 0x0065faa0
extern "C" void __cdecl cSPUIFeedFilter_ReloadCallback(FeedFilterB* self, void* a, char b) throw(...)
{
    if (b == 0) {
        if (self->mWin6c) {
            self->mWin6c->AttachProc(self);
        }
        return;
    }
    IWindow_s0065_f970* w = ((IWindow_s0065_f970*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xb435a20d, true));
    IWindow_s0065_f970* old = self->mWin6c;
    if (w != old) {
        if (w) w->s00();
        self->mWin6c = w;
        if (old) old->Release();
    }
    w = ((IWindow_s0065_f970*)((cSPUILayout*)self->mLayout)->FindWindowByID(0xb435a20c, true));
    old = self->mWin70;
    if (w != old) {
        if (w) w->s00();
        self->mWin70 = w;
        if (old) old->Release();
    }
    w = ((IWindow_s0065_f970*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x12f66831, true));
    old = self->mWin74;
    if (w != old) {
        if (w) w->s00();
        self->mWin74 = w;
        if (old) old->Release();
    }
    w = ((IWindow_s0065_f970*)((cSPUILayout*)self->mLayout)->FindWindowByID(0x642a948, true));
    old = self->mWin78;
    if (w != old) {
        if (w) w->s00();
        self->mWin78 = w;
        if (old) old->Release();
    }
    if (self->mWin6c) {
        self->mWin6c->SetReloadCallback(self);
        SetWindowAreaToParent_00806bf0(self->mWin6c);
    }
}

// @ 0x0065fbc0
Node14* __stdcall CloneNode14(const Node14* src)
{
    Node14* p = (Node14*)operator new[](0x14, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    if (p) {
        p->a = src->a;
        p->b = src->b;
        p->c = src->c;
        p->d = src->d;
        if (p->d) p->d->AddRef4();
    }
    p->e = 0;
    return p;
}

// @ 0x0065fcd0
AreaRec::AreaRec(const AreaRec& o)
{
    m0 = o.m0;
    mRef = o.mRef;
    if (mRef) mRef->AddRef();
    m8 = o.m8;
    m9 = o.m9;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    m1c = o.m1c;
    m20 = o.m20;
}

// @ 0x0065fd30
void EventLog::DoMessage()
{
    EventNode* end = (EventNode*)&mEnd;
    for (EventNode* it = mBegin; it != end; it = (EventNode*)RBTreeIncrement((RBNode*)it)) {
        EA::AutoRefCount<IWindow_s0065_f970>& mWin = *(EA::AutoRefCount<IWindow_s0065_f970>*)&it->mWin;
        if (it->b18) {
            if (!mWin) continue;
            IButton* btn = (IButton*)mWin->FindWindow(0x8ed27e7a);
            if (btn) {
                if (it->b19) {
                    btn->SetStateFlag(4, true);
                    btn->SetStateFlag(0x20, true);
                } else {
                    btn->SetStateFlag(4, false);
                }
            }
            float y = it->f28 + it->f20;
            float px[2];
            px[0] = it->f24 + it->f1c;
            cSPUIAnimator_s0065_f970* anim = CurrentAnimator();
            _ReadWriteBarrier();
            if (anim) {
                ((cSPUIAnimator*)anim)->RemoveAnimation((EA::COM::IRefCount*)(IWindow_s0065_f970*)mWin, -1);
                if (mWin->GetFlags() & 0x10) {
                    mWin->SetLocation(px[0], y);
                } else {
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreatePositionTarget_s0065_fd30(mWin, Point2_s0065_fd30(px[0], y), SPUIHelpers::GetElapsedSeconds(), 0.5f, 3), (EA::COM::IRefCount*)(IWindow_s0065_f970*)mWin, 1);
                }
                {
                    IWindow_s0065_f970* w = mWin;
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateScaleTarget_s0065_fd30(w, 1.0f, SPUIHelpers::GetElapsedSeconds(), 0.5f, 2), (EA::COM::IRefCount*)w, 0);
                }
                {
                    IWindow_s0065_f970* w = mWin;
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateShadeAlphaTarget_s0065_fd30(w, 0xff, SPUIHelpers::GetElapsedSeconds(), 0.5f, 0), (EA::COM::IRefCount*)w, 2);
                }
            } else {
                SetWindowScale_00808210(mWin, 1.0f);
                SetWindowAlpha(mWin, 1.0f);
                mWin->SetLocation(px[0], y);
            }
            mWin->SetFlag(0x10, false);
        } else {
            if (!mWin) continue;
            mWin->SetFlag(0x10, true);
            cSPUIAnimator_s0065_f970* anim = CurrentAnimator();
            _ReadWriteBarrier();
            if (anim) {
                ((cSPUIAnimator*)anim)->RemoveAnimation((EA::COM::IRefCount*)(IWindow_s0065_f970*)mWin, -1);
                {
                    IWindow_s0065_f970* w = mWin;
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateScaleTarget_s0065_fd30(w, 1.52587890625e-05f, SPUIHelpers::GetElapsedSeconds(), 0.5f, 1), (EA::COM::IRefCount*)w, 0);
                }
                {
                    IWindow_s0065_f970* w = mWin;
                    ((SPUIAnimatorImpl*)anim)->AddAnimation((const AnimationStorage*)&CreateShadeAlphaTarget_s0065_fd30(w, 0, SPUIHelpers::GetElapsedSeconds(), 0.5f, 0), (EA::COM::IRefCount*)w, 2);
                }
            } else {
                SetWindowScale_00808210(mWin, 1.52587890625e-05f);
                SetWindowAlpha(mWin, 0.0f);
            }
        }
    }
}

// @ 0x006600c0
void cSPUIFeedFilter_s0065_f970::GetSupportedFilterTypes(int param)
{
    PropRef prop;
    uint32_t* items;
    FilterSet fs;
    IPropManager* pm = (IPropManager*)SP::PropertyManager();
    pm->GetProperty(param, 0xcc489c6f, &prop);
    if (!prop.p) return;
    if (mSelectedID == param) {
        FilterSet tmp;
        mFilters = *((FilterSet*)((FillBuf*)&tmp)->Set(1, g_feedKey1));
        for (int i = 0; i < 24; ++i) {
            EA::AutoRefCount<FilterButton> btn(GetElem0066a800(i));
            if (btn) {
                if (btn->mState == 1)
                    mFilters.mFlags[i] = 0;
                else
                    mFilters.mFlags[i] = 1;
            } else {
                mFilters.mFlags[i] = 0;
            }
        }
        SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)prop.p, g_feedKey2, &mFilters.mKey);
    }
    ((FillBuf*)&fs)->Set(1, g_feedKey1);
    {
        int count = 0;
        items = 0;
        if (GetArrayProperty(prop.p, 0x7435a2d3, &count, &items)) {
            for (int i = 0; i < 24; ++i) {
                uint32_t k = g_feedTable[i];
                PropVal* v;
                if (prop.p && prop.p->Get(k, &v) && v->mKind == 1) {
                    char* d = (char*)v;
                    if (v->mFlags & 0x30) d = v->mpData;
                    fs.mFlags[i] = *d;
                    FilterButton* btn = GetElem0066a800(i);
                    if (btn) {
                        btn->AddRef();
                        int st = btn->mState;
                        if (st == 0) {
                            mFilters.mFlags[i] = (mFilters.mFlags[i] != 0 && fs.mFlags[i] != 0) ? 1 : 0;
                        } else if (st == 1) {
                            mFilters.mFlags[i] = (mFilters.mFlags[i] != 0 || fs.mFlags[i] != 0) ? 1 : 0;
                        }
                        btn->Release();
                    }
                }
            }
            for (int i = 0; i < count; ++i)
                GetSupportedFilterTypes(items[i * 3]);
        } else {
            for (int i = 0; i < 24; ++i) {
                FilterButton* btn = GetElem0066a800(i);
                if (btn) {
                    btn->AddRef();
                    fs.mFlags[i] = btn->mB21;
                    uint32_t k = g_feedTable[i];
                    PropVal* v;
                    if (prop.p && prop.p->Get(k, &v) && v->mKind == 1) {
                        char* d = (char*)v;
                        if (v->mFlags & 0x30) d = v->mpData;
                        fs.mFlags[i] = *d;
                    }
                    int st = btn->mState;
                    if (st == 0) {
                        mFilters.mFlags[i] = (mFilters.mFlags[i] != 0 && fs.mFlags[i] != 0) ? 1 : 0;
                    } else if (st == 1) {
                        mFilters.mFlags[i] = (mFilters.mFlags[i] != 0 || fs.mFlags[i] != 0) ? 1 : 0;
                    }
                    btn->Release();
                }
            }
        }
    }}

// @ 0x00660360
void FeedFilterC::LockFilterUI(bool locked)
{
    for (FeedTreeNode* it = mBegin; it != (FeedTreeNode*)&mEnd; it = (FeedTreeNode*)RBTreeIncrement((RBNode*)it)) {
        IWindow_s0065_f970* w = it->mWin;
        if (w) {
            w->SetFlag(0x10, locked);
            w = it->mWin;
            if (w) {
                IWindow_s0065_f970* b = w->FindWindow(0x8ed27e7a);
                if (b) ((IButton*)b)->SetStateFlag(1, !locked);
            }
        }
    }
}

// @ 0x006603d0
AreaRec* AreaRec::AssignChecked(const uint32_t* head, const void* innerPtr)
{
    const AreaInner* o = (const AreaInner*)innerPtr;
    m0 = *head;
    mRef = o->ref;
    if (mRef) mRef->AddRef();
    m8 = o->b4;
    m9 = o->b5;
    f0c = o->f8;
    f10 = o->f0c;
    f14 = o->f10;
    f18 = o->f14;
    m1c = o->m18;
    m20 = o->m1c;
    return this;
}
namespace EA { namespace Messaging { class Server; } }
namespace EA { namespace Messaging { class IHandler; } }
namespace EA { namespace Messaging { bool RemoveHandler(EA::Messaging::Server *, EA::Messaging::IHandler *, unsigned int const *, unsigned int, int); } }
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);

// @ 0x00660430
Key* __cdecl KeyLowerBound(Key* first, Key* last, const Key* key)
{
    unsigned char t1026;
    int t1011 = ((int)last - (*(int*)&first)) / 12;
    if (t1011 > 0) {
        int t1014 = *(int*)(char*)key;
        do {
            int t1017 = t1011 >> 1;
            int t1020 = (*(int*)&first) + (t1017 * 12);
            int t1019 = *(int*)t1020;
            if (t1019 == t1014) {
                int t1022 = *(int*)((char*)t1020 + 8);
                int t1023 = key->mGroup;
                if (t1022 == t1023) {
                    t1026 = (unsigned char)((unsigned int)(((int)(*(int*)((char*)t1020 + 4)))) < (unsigned int)(key->mType));
                } else {
                    t1026 = (unsigned char)((unsigned int)t1022 < t1023);
                }
            } else {
                t1026 = (unsigned char)((unsigned int)t1019 < t1014);
            }
            if (t1026 != 0) {
                (*(int*)&first) = (int)(t1020 + 12);
                t1011 = t1011 + ((-1) - t1017);
            } else {
                t1011 = t1017;
            }
        } while (t1011 > 0);
    }
    return (Key*)(*(int*)&first);
}

// @ 0x006604b0
__declspec(noinline) Key* KeyVec::AllocateAndCopy(unsigned n, Key* first, Key* last)
{
    Key* const data = n ? (Key*)::operator new[](n * sizeof(Key), kEditorAllocName, 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1) : 0;
    VectorCopy::constructRange(first, last, data, UninitCopyPtr);
    return data;
}

// @ 0x00660510
extern "C" __declspec(noinline) FeedEntry* __cdecl FeedDestroyRange(FeedEntry* first, FeedEntry* last, FeedEntry* out) throw(...)
{
    while (first != last) {
        void* p = *(void**)((char*)first + 0x20);
        if (p && *(int*)((char*)p - 4) != 0)
            operator delete[](p);
        void* q = *(void**)((char*)first + 0x08);
        if (q && *(int*)((char*)q - 4) != 0)
            operator delete[](q);
        ++first;
        ++out;
    }
    return out;
}

// @ 0x00660650
__declspec(noinline) bool __cdecl KeyContains(Key* first, Key* last, const Key* key)
{    struct Helper {
        static __forceinline bool less(const Key* a, const Key* b) {
            if (a->mInstance != b->mInstance)
                return a->mInstance < b->mInstance;
            if (a->mGroup != b->mGroup)
                return a->mGroup < b->mGroup;
            return a->mType < b->mType;
        }
    };
    Key* it = KeyLowerBound(first, last, key);
    return (it != last && !Helper::less(key, it));
}

// @ 0x00660880
bool FeedOwner::Matches(KeyProvider* p, char useOther)
{
    struct FeedVec { FeedEntry* mpBegin; FeedEntry* mpEnd; FeedEntry* mpCapacity; };
    FeedVec* vec = useOther ? (FeedVec*)&mMain : (FeedVec*)&mOther;
    if (p) {
        uint32_t key = p->k09();
        for (unsigned i = 0; i < (unsigned)(vec->mpEnd - vec->mpBegin); ++i) {
            FeedEntry* e = &vec->mpBegin[i];
            if (e->m0 != key) continue;
            bool bad = false;
            if (e->m4) {
                Key* last = e->v08.mpEnd;
                Key* first = e->v08.mpBegin;
                const Key* k = (const Key*)p->k16();
                if (!KeyContains(first, last, k)) bad = true;
            }
            if (e->m1c) {
                if (!bad) {
                    Key* last = e->v20.mpEnd;
                    Key* first = e->v20.mpBegin;
                    const Key* k = (const Key*)p->k16();
                    if (KeyContains(first, last, k)) return false;
                }
            } else {
                if (!bad) return false;
            }
        }
    }
    return true;
}

// @ 0x006609a0
__declspec(noinline) KeyVec& KeyVec::operator=(const KeyVec& src)
{
    return VectorCopy::assign(*this, src, &KeyVec::AllocateAndCopy,
                              CopyOverlap, UninitCopyPtr, operator delete[]);
}

struct FeedIter_00660ad0 {
    FeedEntry* mp;
    FeedIter_00660ad0(FeedEntry* p) : mp(p) {}
};

// @ 0x00660ad0
extern "C" __declspec(noinline) FeedIter_00660ad0 __cdecl FeedRangeConstruct(FeedIter_00660ad0 first, FeedIter_00660ad0 last, FeedIter_00660ad0 p) throw(...)
{
    FeedIter_00660ad0 cur(p.mp);
    while (first.mp != last.mp) {
        FeedEntry* dst = cur.mp;
        if (dst) {
            const FeedEntry* src = first.mp;
            dst->m0 = src->m0;
            dst->m4 = src->m4;
            dst->v08.CopyConstruct(src->v08);
            dst->m1c = src->m1c;
            dst->v20.CopyConstruct(src->v20);
        }
        ++first.mp;
        ++cur.mp;
    }
    return cur;
}

// @ 0x00660b30
extern "C" __declspec(noinline) FeedEntry* __cdecl FeedUninitCopy(FeedEntry* first, FeedEntry* last, FeedEntry* dest) throw(...)
{
    while (first != last) {
        if (dest) {
            dest->m0 = first->m0;
            dest->m4 = first->m4;
            dest->v08.CopyConstruct(first->v08);
            dest->m1c = first->m1c;
            dest->v20.CopyConstruct(first->v20);
        }
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00660b90
__declspec(noinline) int FeedList::FUN_00660b90()
{
    int t1004;
    int t1005;
    int t1006;
    int t1007;
    int t1012;
    int t1013;
    int t1016;
    int t1022;
    int t1023;
    int t1024;
    int t1025;
    int t1029;
    t1004 = (int)((int)(this));
    t1005 = (int)(*(int*)((char*)(t1004) + 164));
    t1006 = (int)(t1004 + (int)160);
    if (t1005 != t1006) {
        do {
            t1007 = (int)(*(int*)((char*)(t1005) + 20));
            if (t1007 != (int)0) {
                t1012 = (int)((IWindow_s0065_f970*)(t1007))->GetSomething();
                t1013 = (int)(*(int*)((char*)(t1005) + 20));
                t1016 = (int)(t1012);
                ((IWindow_s0065_f970*)(t1016))->s56((IWindow_s0065_f970*)(t1013));
            }
            t1022 = (int)RBTreeIncrement((RBNode*)t1005);
            t1005 = (int)(t1022);
        } while (t1005 != t1006);
    }
    t1023 = (int)(*(int*)((char*)(t1004) + 168));
    t1024 = (int)(t1004 + (int)156);
    t1025 = (int)(t1024);
    ((Tree00d0c930*)(t1025))->Erase((Node00d0c930*)(t1023));
    t1029 = (int)(t1024 + (int)4);
    *(int*)((char*)(t1024) + 8) = (int)(t1029);
    *(int*)((char*)(t1024) + 12) = (int)((int)0);
    *(unsigned char*)((char*)(t1024) + 16) = (unsigned char)((int)0);
    *(int*)((char*)(t1024) + 20) = (int)((int)0);
    *(int*)((char*)(t1029)) = (int)(t1029);
    return (int)(t1029);
}

// @ 0x00660c10
__declspec(noinline) TexNode* TexTable::Index(const Key* key)
{
    TexInsRes it;
    find(&it, key);
    if (it.node != mBuckets[mBucketCount])
        return (TexNode*)((char*)it.node + 0x0c);
    TexPair v;
    v.key = *key;
    TexTag tag;
    tag.b = false;
    v.p = 0;
    insert(&it, &v, tag);
    return (TexNode*)((char*)it.node + 0x0c);
}

// @ 0x00660d70
extern "C" __declspec(noinline) FeedEntry* __cdecl FeedRangeAssign(FeedEntry* first, FeedEntry* last, FeedEntry* dest) throw(...)
{
    while (first != last) {
        dest->m0 = first->m0;
        dest->m4 = first->m4;
        dest->v08 = first->v08;
        dest->m1c = first->m1c;
        dest->v20 = first->v20;
        ++first;
        ++dest;
    }
    return dest;
}

// @ 0x00660dd0
E34* CopyBackward34(E34* first, E34* last, E34* dest)
{
    while (last != first) {
        --last; --dest;
        dest->a = last->a;
        dest->b = last->b;
        dest->c.Assign(&last->c);
        dest->d = last->d;
        dest->e.Assign(&last->e);
    }
    return dest;
}

struct il2c_vc0_s00660e30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc1_s00660e30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s00660e30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s00660e30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc4_s00660e30 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc5_s00660e30 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
extern "C" unsigned char g_013eb394[];
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_014000c0[];
extern "C" unsigned char g_014000d0[];
extern "C" unsigned char g_014000e0[];
struct il2c_m1_00660e30 {
    __forceinline void f_s00660e30() {
        int t1012;
        int t1013;
        int t1019;
        t1012 = (int)(*(int*)((char*)this + 8));
        t1013 = (int)(*(int*)((char*)this + 4));
        ((void (__thiscall*)(void*, int, int))&FUN_00660720)(this, t1013, t1012);
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)*(int*)((char*)((int)this) + 8) > (unsigned int)1) {
            t1019 = (int)(*(int*)((char*)((int)this) + 4));
            operator delete[]((void *)t1019);
        }
    }
};
// @ 0x00660e30
void cSPUIFeedFilter::dtor()
{
    int t1002 = (int)this;
    *(int*)t1002 = (int)g_014000e0;
    *(int*)((char*)t1002 + 4) = (int)g_014000d0;
    *(int*)((char*)t1002 + 8) = (int)g_014000c0;
    int* lq1 = (int*)((char*)t1002 + 244);
    int t1003 = *lq1;
    if (t1003 != 0) {
        operator delete[]((void *)t1003);
    }
    ((FeedFilterA*)(t1002 + 216))->~FeedFilterA();
    ((il2c_m1_00660e30*)((int)(t1002 + 184)))->f_s00660e30();
    int t1024 = t1002 + 156;
    int& t1024_r = t1024;
    ((Tree00d0c930*)t1024_r)->Erase((Node00d0c930 *)((unsigned int)*(int*)((char*)t1002 + 168)));
    int t1028 = *(int*)((char*)t1002 + 124);
    if (t1028 != 0) {
        int t1030 = *(int*)((char*)t1002 + 136);
        int t1031 = *(int*)((char*)t1002 + 132);
        int t1032 = *(int*)((char*)t1002 + 128);
        *(int*)((char*)t1002 + 124) = 0;
        EA::Messaging::RemoveHandler((EA::Messaging::Server *)t1028, (EA::Messaging::IHandler *)t1032, (unsigned int const *)t1031, (unsigned int)t1030, (int)((unsigned int)*(int*)((char*)t1002 + 140)));
    }
    int t1036 = *(int*)((char*)t1002 + 120);
    if (t1036 != 0) {
        ((il2c_vc0_s00660e30*)t1036)->s1();
    }
    int t1042 = *(int*)((char*)t1002 + 116);
    if (t1042 != 0) {
        ((il2c_vc1_s00660e30*)t1042)->s1();
    }
    int t1048 = *(int*)((char*)t1002 + 112);
    if (t1048 != 0) {
        ((il2c_vc2_s00660e30*)t1048)->s1();
    }
    int t1054 = *(int*)((char*)t1002 + 108);
    if (t1054 != 0) {
        ((il2c_vc3_s00660e30*)t1054)->s1();
    }
    int t1060 = *(int*)((char*)t1002 + 104);
    if (t1060 != 0) {
        ((il2c_vc4_s00660e30*)t1060)->s1();
    }
    int t1066 = *(int*)((char*)t1002 + 100);
    if (t1066 != 0) {
        ((il2c_vc5_s00660e30*)t1066)->s2();
    }
    int t1074 = t1002 + 48;
    ((void (__thiscall*)(int, int, int))&sub_646d70)(t1074, *(int*)((char*)t1002 + 48), *(int*)((char*)t1002 + 52));
    int t1079 = *(int*)t1074;
    if (t1079 != 0) {
        if (*(int*)((char*)t1079 - 4) != 0) {
            operator delete[]((void *)t1079);
        }
    }
    int t1085 = t1002 + 28;
    ((void (__thiscall*)(int, int, int))&sub_646d70)(t1085, *(int*)((char*)t1002 + 28), *(int*)((char*)t1002 + 32));
    int t1090 = *(int*)t1085;
    if (t1090 != 0) {
        if (*(int*)((char*)t1090 - 4) != 0) {
            operator delete[]((void *)t1090);
        }
    }
    *(int*)((char*)t1002 + 8) = (int)g_013ec458;
    *(int*)((char*)t1002 + 4) = (int)g_013eb394;
    *(int*)t1002 = (int)g_013eb938;
}

struct Reference_00661020 {
    void* mpObject;
    Reference_00661020() : mpObject(0) {}
};
struct WindowProcedure_00661020 {
    virtual void Slot00() = 0;
};
struct Handler_00661020 {
    virtual ~Handler_00661020() {}
    virtual bool HandleMessage(unsigned int id, void* message) = 0;
};
struct Counted_00661020 {
    int mnRefCount;                        // +0x0c
    Counted_00661020() : mnRefCount(0) {}
    virtual ~Counted_00661020() {}
};
struct Vector_00661020 {
    void* mpBegin;
    void* mpEnd;
    void* mpCapacity;
    unsigned int mAllocator[2];
    Vector_00661020() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
};
struct FilterSet_00661020 {
    unsigned int mData[8];
    FilterSet_00661020(bool enabled, unsigned int key);   // 0x0066a5e0
};
struct TreeNode_00661020 {
    TreeNode_00661020* mpRight;
    TreeNode_00661020* mpLeft;
    TreeNode_00661020* mpParent;
    char mColor;
};
struct FilterMap_00661020 {
    unsigned int mCompare;                 // +0x9c
    TreeNode_00661020 mAnchor;                    // +0xa0
    unsigned int mnSize;                   // +0xb0
    unsigned int mAllocator;
    FilterMap_00661020() : mAnchor(), mnSize(0) { Reset(); }
    void Reset()
    {
        mAnchor.mpRight = &mAnchor;
        mAnchor.mpLeft = &mAnchor;
        mAnchor.mpParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct RehashPolicy_00661020 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashPolicy_00661020(float load = 1.0f) : mfMaxLoadFactor(load), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct FilterTable_00661020 {
    unsigned int mFunctors;                // +0xb8
    void** mpBucketArray;                  // +0xbc
    unsigned int mnBucketCount;            // +0xc0
    unsigned int mnElementCount;           // +0xc4
    RehashPolicy_00661020 mRehashPolicy;          // +0xc8
    unsigned int mAllocator[3];
    FilterTable_00661020() : mpBucketArray(0), mnBucketCount(0), mnElementCount(0) { Reset(); }
    void Reset()
    {
        mnBucketCount = 1;
        mpBucketArray = eastl::gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct FeedFilter_00661020 : WindowProcedure_00661020, Handler_00661020, Counted_00661020 {
    bool mbField10;
    int mField14;
    int mField18;
    Vector_00661020 mFilters;                     // +0x1c
    Vector_00661020 mCallbacks;                   // +0x30
    FilterSet_00661020 mFilterSet;                // +0x44
    Reference_00661020 mField64;
    Reference_00661020 mField68;
    Reference_00661020 mField6c;
    Reference_00661020 mField70;
    int mField74;
    Reference_00661020 mField78;
    Reference_00661020 mField7c;
    Reference_00661020 mField80;
    Reference_00661020 mField84;
    Reference_00661020 mField88;
    Reference_00661020 mField8c;
    float mField90;
    float mField94;
    float mField98;
    FilterMap_00661020 mMap;                      // +0x9c
    FilterTable_00661020 mTable;                  // +0xb8
    int mFielde0;
    int mFielde4;
    int mFielde8;
    int mFieldec;
    int mFieldf0;
    int mFieldf4;
    int mFieldf8;
    int mFieldfc;
    int mPad100[3];
    bool mField10c;
    FeedFilter_00661020();
    virtual ~FeedFilter_00661020();
    virtual void Slot00() = 0;
    virtual bool HandleMessage(unsigned int id, void* message) = 0;
};
// @ 0x00661020
FeedFilter_00661020::FeedFilter_00661020()
    : mbField10(false), mFilterSet(true, g_feedKey1), mField74(0),
      mField90(0.0f), mField94(0.0f), mField98(0.0f),
      mFielde0(0), mFielde4(0), mFielde8(0), mFieldec(0), mFieldf0(0), mFieldf4(0), mFieldf8(0), mFieldfc(0), mField10c(false)
{
}

// @ 0x00661180
char FUN_00661180(void* vec, void* key)
{
    KeyVecE* out = (KeyVecE*)key;
    ((Vec12*)out)->erase((T12*)out->mpBegin, (T12*)out->mpEnd);
    PropRef_s0066_0dd0 list;
    PropertyMgr* mgr = (PropertyMgr*)SP::PropertyManager();
    mgr->GetPropertyList((uint32_t)vec, 0xcc489c6f, list.Out());
    if (!list.p)
        return 0;
    uint32_t k = 0;
    if (!SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list.p, 0x14593fac, &k) || k == 0)
        return 0;
    ObjectTemplateDB_0067cb40()->Query(out, FMConstraint(0x52def3f, kEquals, k), FMConstraint(0));
    sort(out->mpBegin, out->mpEnd);
    return 1;
}

// @ 0x006612b0
void* MapRoot34::FUN_006612b0(void* key)
{
    struct LocalVal {
        void* ref;
        uint8_t b4;
        uint8_t b5;
        char pad6[2];
        float f8, f0c, f10, f14;
        uint32_t m18, m1c;
        LocalVal() : ref(0), b4(0), b5(0), f8(0.0f), f0c(0.0f), f10(0.0f), f14(0.0f), m18(0), m1c(0) {}
        ~LocalVal() { if (ref) ((FnP)Vslot(ref, 4))(ref); }
    };
    struct LocalEntry {
        uint32_t m0;
        MapVal20 mVal;
        ~LocalEntry() { if (mVal.mp0) ((FnP)Vslot(mVal.mp0, 4))(mVal.mp0); }
    };

    const uint32_t* k = (const uint32_t*)key;
    char* p = (char*)this;
    MapNode24* head = (MapNode24*)(p + 4);
    MapNode24* node = *(MapNode24**)(p + 0xc);
    MapNode24* best = head;
    while (node) {
        if (!(node->mKey < *k)) {
            best = node;
            node = node->pRight;
        } else {
            node = node->pLeft;
        }
    }
    MapIter24 found(best);
    if (found.mpNode == head || *k < found.mpNode->mKey) {
        LocalVal src;
        LocalEntry tmp;
        AreaRec* v = ((AreaRec*)&tmp)->AssignChecked(k, &src);
        found = ((MapInsertStub*)p)->insert(found, *(const MapEntry24*)v);
    }
    return &found.mpNode->mVal;
}

// The output iterator of the tail copy below; retail keeps it in the slot that held the source end.
struct E34Cursor {
    E34* volatile current;
};

// @ 0x00661390
__declspec(noinline) Vec34* Vec34::FUN_00661390(Vec34* o)
{
    if (o != this) {
        typedef void (__thiscall *FRange2)(void*, void*, void*);
        typedef E34Cursor* (__cdecl *Construct5)(E34Cursor*, E34*, E34*, E34*, VectorCopy::Tag);
        E34* const& first = o->begin;
        E34* const& last = o->end;
        const unsigned n = (unsigned)(last - first);
        if (n > (unsigned)(cap - begin)) {
            E34* data = AllocCopy(n, first, last);
            ((FRange2)&sub_646d70)(this, begin, end);
            if (VectorCopy::ownsStorage(begin)) operator delete[](begin);
            begin = data;
            cap = data + n;
        } else if (n > (unsigned)(end - begin)) {
            FeedRangeAssign((FeedEntry*)first, (FeedEntry*)(first + (end - begin)), (FeedEntry*)begin);
            E34Cursor cursor = { last };
            E34* dest = end;
            E34* tailFirst = first + (dest - begin);
            ((Construct5)&FeedRangeConstruct)(&cursor, tailFirst, cursor.current, dest, VectorCopy::Tag());
        } else {
            E34* tail = (E34*)FeedRangeAssign((FeedEntry*)first, (FeedEntry*)last, (FeedEntry*)begin);
            ((FRange2)&sub_646d70)(this, tail, end);
        }
        end = begin + n;
    }
    return this;
}

// @ 0x006614d0
__declspec(noinline) void Vec34::FUN_006614d0(E34* pos, E34* value)
{
    E34* finish = end;
    if (finish != cap) {
        E34* val = value;
        if (val >= pos && val < finish)
            val = (E34*)((char*)val + 0x34);
        if (finish) {
            E34* prev = (E34*)((char*)finish - 0x34);
            finish->a = prev->a;
            finish->b = prev->b;
            finish->c.FUN_006606a0(&((E34*)((char*)finish - 0x34))->c);
            finish->d = prev->d;
            finish->e.FUN_006606a0(&((E34*)((char*)finish - 0x34))->e);
        }
        E34* stop = end;
        CopyBackward34(pos, (E34*)((char*)stop - 0x34), stop);
        pos->a = val->a;
        pos->b = val->b;
        pos->c.Assign(&val->c);
        pos->d = val->d;
        pos->e.Assign(&val->e);
        end = (E34*)((char*)end + 0x34);
        return;
    }
    int n = (int)(finish - begin);
    int nc = n ? n * 2 : 1;
    E34* buf = nc ? (E34*)operator new[](nc * 0x34, kEditorAllocName, 0, 0, kEastlAllocFile, 0xd1) : 0;
    E34* first = begin;
    E34* p = (E34*)FeedUninitCopy((FeedEntry*)first, (FeedEntry*)pos, (FeedEntry*)buf);
    FeedDestroyRange((FeedEntry*)first, (FeedEntry*)pos, (FeedEntry*)buf);
    if (p) {
        p->a = value->a;
        p->b = value->b;
        p->c.FUN_006606a0(&value->c);
        p->d = value->d;
        p->e.FUN_006606a0(&value->e);
    }
    E34* next = (E34*)((char*)p + 0x34);
    E34* oldEnd = end;
    E34* newEnd = (E34*)FeedUninitCopy((FeedEntry*)pos, (FeedEntry*)oldEnd, (FeedEntry*)next);
    FeedDestroyRange((FeedEntry*)pos, (FeedEntry*)oldEnd, (FeedEntry*)next);
    if (begin && *(int*)((char*)begin - 4) != 0)
        operator delete[](begin);
    end = newEnd;
    begin = buf;
    cap = (E34*)((char*)buf + nc * 0x34);
}

// @ 0x00661670
void Vec34::FUN_00661670()
{
    Vec34* v = this; void* self = this;
    E34* e = v->end;
    if (e < v->cap) {
        v->end = e + 1;
        if (e) {
            e->c.mpBegin = 0; e->c.mpEnd = 0; e->c.mpCapacity = 0;
            e->e.mpBegin = 0; e->e.mpEnd = 0; e->e.mpCapacity = 0;
        }
        return;
    }
    // scalar-only 0x34 temp: a struct containing arrays would pull in a /GS cookie
    // (the original has none) and clobber ecx on return.
    struct Tmp34 {
        uint32_t w00, w04, w08, w0c, w10, w14, w18, w1c, w20, w24, w28, w2c, w30;
    };
    Tmp34 tmp;
    tmp.w08 = 0; tmp.w0c = 0; tmp.w10 = 0;
    tmp.w20 = 0; tmp.w24 = 0; tmp.w28 = 0;
    FUN_006614d0(e, (E34*)&tmp);
    void* pe = (void*)tmp.w20;
    if (pe && *(int*)((char*)pe - 4) != 0) operator delete[](pe);
    void* pc = (void*)tmp.w08;
    if (pc && *(int*)((char*)pc - 4) != 0) operator delete[](pc);
}

// @ 0x00661700
__declspec(noinline) void Vec34::FUN_00661700()
{
    Vec34* v = this;
    E34* begin = v->begin;
    E34* end = v->end;
    E34* u = (E34*)FeedRangeAssign((FeedEntry*)end, (FeedEntry*)end, (FeedEntry*)begin);
    { typedef void (__thiscall *FRange2)(void*, void*, void*);
      ((FRange2)&sub_646d70)(v, u, v->end); }
    int n = (int)((char*)end - (char*)begin);
    v->end = (E34*)((char*)v->end - (n / 0x34) * 0x34);
}

// @ 0x00661740
char FUN_00661740(unsigned key, KeyVecE* out)
{
    ((Vec12*)out)->erase((T12*)out->mpBegin, (T12*)out->mpEnd);
    PropRef_s0066_0dd0 list;
    PropertyMgr* mgr = (PropertyMgr*)SP::PropertyManager();
    mgr->GetPropertyList(key, 0xcc489c6f, list.Out());
    if (!list.p)
        return 0;
    int count = 0;
    PElem* data = 0;
    if (!GetPropArray(list.p, 0x60c9e55, &count, &data) || count <= 0)
        return 0;
    FMConstraintVec cons;
    for (int i = 0; i < count; i++) {
        PElem* e = &data[i];
        uint32_t pa = e->a;
        int pb = e->b;
        if (e->c == 0x4edcd7a9)
            cons.push_back(FMConstraint(pa, kWithin, (float)pb, kFMConstraintTolerance));
        else
            cons.push_back(FMConstraint(pa, kEquals, pb));
    }
    ObjectTemplateDB_0067cb40()->FindTemplates(out, &cons);
    sort(out->mpBegin, out->mpEnd);
    return 1;
}

// @ 0x00661900
void FUN_00661900(unsigned key, Vec34* out)
{
    PropRef_s0066_0dd0 list;
    PropertyMgr* mgr = (PropertyMgr*)SP::PropertyManager();
    mgr->GetPropertyList(key, 0xcc489c6f, list.Out());
    if (list.p) {
        {
            uint32_t k = 0;
            if (SP::GetPropertyAsKeyInstance((SP::cPropertyList const*)list.p, 0x7435a2d2, &k)) {
                out->FUN_00661670();
                E34* e = out->end - 1;
                e->a = k;
                e->b = FUN_00661180((void*)key, &e->c);
                e->d = FUN_00661740(key, (KeyVecE*)&e->e);
            }
        }
        int count = 0;
        PElem* data = 0;
        if (GetPropArray(list.p, 0x7435a2d3, &count, &data)) {
            for (int i = 0; i < count; i++)
                FUN_00661900(data[i].a, out);
        }
    }
}

// @ 0x00661a10
bool cSPUIFeedFilter::HasAnyAsset(unsigned key)
{
    struct LocalPair {
        uint32_t* first;
        uint32_t* second;
        LocalPair(uint32_t* const& a, uint32_t* const& b) : first(a), second(b) {}
    };
    struct LocalSet {
        uint32_t* mpBegin;
        uint32_t* mpEnd;
        uint32_t* mpCap;
        uint32_t mAlloc[2];
        unsigned char mCmp;
        LocalPair equal_range(const uint32_t& k, uint32_t* last) const {
            int cmp = mCmp;
            uint32_t* const it = LowerBoundU32(mpBegin, last, &k, (unsigned char)cmp);
            if (it == last || k < *it)
                return LocalPair(it, it);
            return LocalPair(it, it + 1);
        }
        uint32_t* find(const uint32_t& k, uint32_t* last) const {
            const LocalPair pairIts(equal_range(k, last));
            if (pairIts.first != pairIts.second)
                return pairIts.first;
            return last;
        }
    };
    struct LocalVec34 {
        E34* begin;
        E34* end;
        E34* cap;
        uint32_t mAlloc[2];
    };

    if (mVf4.begin != mVf4.end) {
        bool found = false;
        LocalVec34 keys;
        keys.begin = 0; keys.end = 0; keys.cap = 0;
        FUN_00661900(key, (Vec34*)&keys);
        int n = (int)(keys.end - keys.begin);
        key = 0;
        if (n) {
            uint32_t* last = (uint32_t*)mVf4.end;
            uint32_t* end = (uint32_t*)mVf4.end;
            E34* cur = keys.begin;
            do {
                if (((LocalSet*)&mVf4)->find(cur->a, last) != end) {
                    found = true;
                    break;
                }
                if ((uintptr_t)n & 0x100) cur++;
                else if ((uintptr_t)n & 0x200) cur++;
                else cur++;
            } while (++key < (unsigned)n);
        }
        { typedef void (__thiscall *FRange2)(void*, void*, void*);
          ((FRange2)&sub_646d70)(&keys, keys.begin, keys.end); }
        if (keys.begin && ((int*)keys.begin)[-1])
            operator delete[](keys.begin);
        return found;
    }
    return true;
}

// @ 0x00661b10
bool cSPUIFeedFilter::AllHaveAssets(unsigned key)
{
    PropRef_s0066_0dd0 list;
    PropertyMgr* mgr = (PropertyMgr*)SP::PropertyManager();
    mgr->GetPropertyList(key, 0xcc489c6f, list.Out());
    if (!list.p)
        return false;
    int& count = (int&)key;                          // the original reuses the dead key slot
    count = 0;
    PElem* data = 0;
    if (GetPropArray(list.p, 0x7435a2d3, &count, &data) && count > 0) {
        for (int i = 0; i < count; i++) {
            if (!HasAnyAsset(data[i].a))
                return false;
        }
        return true;
    }
    return false;
}

// @ 0x00661c00
bool cSPUIFeedFilter::MatchRecursive(unsigned key, int* pCount)
{
    if (!HasAnyAsset(key))
        return false;
    if (key == (unsigned)mpWinParent)
        return true;
    PropRef_s0066_0dd0 list;
    PropertyMgr* mgr = (PropertyMgr*)SP::PropertyManager();
    mgr->GetPropertyList(key, 0xcc489c6f, list.Out());
    if (!list.p)
        return false;
    int count = 0;
    PElem* data = 0;
    if (GetPropArray(list.p, 0x7435a2d3, &count, &data)) {
        bool r = false;
        for (int i = 0; i < count; i++) {
            if (r || MatchRecursive(data[i].a, pCount))
                r = true;
        }
        if (r && pCount)
            ++*pCount;
        return r;
    }
    return false;
}

// @ 0x00661d10
static __forceinline void SetPoint(CFVec2& p, const float& x, const float& y) { p.x = x; p.y = y; }
static inline CFVec2 operator+(const CFVec2& a, const CFVec2& b) { return CFVec2(a.x + b.x, a.y + b.y); }
static inline float Width(const EA::RectT<float>& r) { return r.mRight - r.mLeft; }
static inline float Height(const EA::RectT<float>& r) { return r.mBottom - r.mTop; }
static inline CFVec2 TopLeft(const EA::RectT<float>& r) { return CFVec2(r.mLeft, r.mTop); }
static inline bool IsValidId(uint32_t id) { return id != 0 && id != (uint32_t)-1; }
static inline SP::cPropertyList const* BrowserProps() { return (SP::cPropertyList const*)(*(void**)((char*)SP::AssetBrowser() + 0x18)); }
template <class T> static inline EA::AutoRefCount<IWindow>& WindowRef(T*& member) { return *(EA::AutoRefCount<IWindow>*)&member; }
template <class T> static inline EA::AutoRefCount<cSPUILayout>& LayoutRef(T& member) { return *(EA::AutoRefCount<cSPUILayout>*)&member; }
static inline CFHash& LayoutTable(char* storage) { return *(CFHash*)storage; }
static inline cSPUIFeedFilter* AsFilter(FeedList* list) { return (cSPUIFeedFilter*)list; }
static inline void SetShown(FilterButtonEntry& entry, const CFVec2& position) { entry.mShown = true; entry.mPosition = position; }
static inline bool HasBrowserProps() { return SP::AssetBrowser() && BrowserProps(); }
static inline bool HasTemplate(IWindow* window, IWinButton* button) { return window && button; }
static inline bool IsFilter(int id, int other) { return id == other; }
static inline bool IsTemplateFrame(IWindow* window) { return window->GetParent()->GetId() == 0x7e0c110; }
void FeedList::CreateFilterButtons(int key, bool flag, int depth, int* counter)
{
    if (!AsFilter(this)->HasAnyAsset(key)) return;
    if (!WindowRef(m70)) return;
    CFVec2 pos;
    SetPoint(pos, (float)*counter * m98 + m90, m94);
    if (!flag) {
        float add = 0.0f;
        if (HasBrowserProps()) {
            SP::cPropertyList const* browserProps = BrowserProps();
            add = SP::GetPropertyFloat(browserProps, 0x5b9cdcf4, 0.0f);
        }
        pos.x = pos.x + add;
    }
    md8 = depth;
    EA::AutoRefCount<SP::cPropertyList> props;
    SP::PropertyManager()->GetPropertyList(key, 0xcc489c6f, props.AsPPTypeParam());
    if (props) {
        FilterButtonEntry* node;
        CFMap* map = (CFMap*)((char*)this + 0x9c);
        if (map->find(key) == CFMapIt(&mEnd)) {
            node = (FilterButtonEntry*)((MapRoot34*)map)->FUN_006612b0(&key);
            bool fallback = false;
            int imageCount = 0;
            Key* images = 0;
            IWinButton* btn;
            if (GetPropertyAsKeys(props, 0x7435a2d1, &imageCount, &images)) {
                btn = SPUIHelpers_SetButtonImages(images, 3, key, pos, WindowRef(m70));
            } else {
                Key k;
                GetPropertyAsKey_006a1250(props, 0x86ad309, &k);
                uint32_t winId = k.mType;
                Key lk(k.mInstance, 0x510a95b, k.mGroup);
                if (!IsValidId(winId)) winId = key;
                EA::AutoRefCount<IWinButton> bw;
                EA::AutoRefCount<IWindow> w;
                EA::AutoRefCount<cSPUILayout> layout;
                if (IsValidId(lk.mInstance)) {
                    if (!IsValidId(lk.mGroup)) lk.mGroup = 0x40464100;
                    CFHash* h = &LayoutTable(mHash);
                    CFHashIt it = h->find(lk);
                    cSPUILayout* pLayout;
                    if (it != h->end()) {
                        layout = it->second;
                        pLayout = layout;
                    } else {
                        layout = new ("Sporepedia", 0, 0, 0, 0) cSPUILayout();
                        layout->Init(lk, true, 0x5b598fa);
                        layout->SetParentWin(WindowRef(m6c), true, 0x5b598fa);
                        layout->SetVisibility(false);
                        pLayout = layout;
                        h->Index(lk) = layout;
                    }
                    w = pLayout->FindWindowByID(winId, true);
                    bw = FUN_005c2570(w);
                } else {
                    w = LayoutRef(mLayout64)->FindWindowByID(winId, true);
                    bw = FUN_005c2570(w);
                }
                if (HasTemplate(w, bw)) {
                    btn = CreateButtonWithDrawable(w->GetFill(), 3, key, pos, WindowRef(m70));
                    if (IsTemplateFrame(w)) {
                        const EA::RectT<float>& r = w->GetPhysicalArea();
                        node->mOffset = TopLeft(r);
                        btn->AsIWindow()->SetPhysicalSize(Width(r), Height(r));
                        CFVec2 p = node->mOffset + pos;
                        btn->AsIWindow()->SetPhysicalPosition(p.x, p.y);
                    }
                } else {
                    btn = CreateImageButton(Key(0xfa224478, 0x2f7d0004, 0x11c0bde), 3, key, pos, WindowRef(m70));
                    fallback = true;
                }
            }
            if (btn) {
                node->mWindow = btn->AsIWindow();
                btn->SetButtonGroupID(0x3436f351);
                SP::cString str;
                if (GetPropertyAsText(props, 0x7435a2d0, &str)) {
                    if (fallback) {
                        btn->AsIWindow()->SetText(str.c_str());
                        btn->AsIWindow()->SetTextStyle(0xaf14b67e);
                        btn->AsIWindow()->Invalidate();
                    } else {
                        EA::AutoRefCount<EA::UTFWin::IWinProc> tip(new (4, "UI/Tooltip", GetDefaultAllocator_009512c0())
                            FilterTooltip(L"Tooltips", 0x3754e6c, str.c_str(), CFVec2(0.0f, -50.0f), 0, L"", 0));
                        node->mWindow->AddProc(tip);
                    }
                }
            }
            SP::GetPropertyAsKeyInstance(props, 0x7435a2d2, &node->mKey18);
            SP::GetPropertyAsKeyInstance(props, 0x14593fac, &node->mKey1c);
        } else {
            node = (FilterButtonEntry*)((MapRoot34*)map)->FUN_006612b0(&key);
        }
        SetShown(*node, pos);
        bool sel = IsFilter(key, m18);
        node->mSelected = sel;
        if (sel) mdc = depth;
        ++*counter;
        if (flag) {
            int count = 0;
            Key* arr = 0;
            if (GetPropertyAsKeys(props, 0x7435a2d3, &count, &arr)) {
                if (IsFilter(key, m18)) {
                    for (int i = 0; i < count; ++i)
                        CreateFilterButtons(arr[i].mInstance, false, depth + 1, counter);
                } else if (AsFilter(this)->MatchRecursive(key, 0)) {
                    int idx = -1;
                    for (int i = 0; i < count; ++i) {
                        if (AsFilter(this)->MatchRecursive(arr[i].mInstance, 0)) { idx = i; break; }
                    }
                    if (AsFilter(this)->AllHaveAssets(arr[idx].mInstance)) {
                        CreateFilterButtons(arr[idx].mInstance, true, depth + 1, counter);
                    } else {
                        for (int i = 0; i < count; ++i)
                            CreateFilterButtons(arr[i].mInstance, false, depth + 1, counter);
                    }
                }
            }
        }
    }
}

// @ 0x006624d0
void FeedList::FUN_006624d0(int param)
{
    int local = 0;
    CreateFilterButtons(param, 1, 0, &local);
    bool b = local != 1;
    for (FeedTreeNode_s0066_1d10* it = mBegin; it != (FeedTreeNode_s0066_1d10*)&mEnd; it = (FeedTreeNode_s0066_1d10*)RBTreeIncrement((RBNode*)it)) {
        if (it->b18) {
            IWindow_s0066_1d10* w = it->mWin;
            if (w) {
                w->SetFlag(2, b);
            }
        }
    }
}

// @ 0x00662540
void FeedList::FUN_00662540()
{
    for (FeedTreeNode_s0066_1d10* it = mBegin; it != (FeedTreeNode_s0066_1d10*)&mEnd; it = (FeedTreeNode_s0066_1d10*)RBTreeIncrement((RBNode*)it)) {
        it->b18 = false;
        it->b19 = false;
    }
    if (m14 != 0 && m18 != 0) {
        FUN_006624d0(m14);
        ((EventLog*)this)->DoMessage();
        ((FeedFilterA*)((char*)this + 0xd8))->Update4();
        ((Vec34*)((char*)this + 0x30))->FUN_00661700();
        FUN_00661900((unsigned)m14, (Vec34*)((char*)this + 0x30));
        if (m14 == m18) {
            ((Vec34*)((char*)this + 0x1c))->FUN_00661390((Vec34*)((char*)this + 0x30));
        } else {
            ((Vec34*)((char*)this + 0x1c))->FUN_00661700();
            FUN_00661900((unsigned)m18, (Vec34*)((char*)this + 0x1c));
        }
        ((cSPUIFeedFilter_s0065_f970*)this)->GetSupportedFilterTypes(m18);
    }
}

extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct il2c_vc0_s006625f0 {
    virtual void s0();
};
struct il2c_vc1_s006625f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc2_s006625f0 {
    virtual void s0(); virtual void s1();
};
struct il2c_vc3_s006625f0 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
struct il2c_vc4_s006625f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc5_s006625f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
struct il2c_vc6_s006625f0 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual int s13();
};
extern "C" unsigned char g_013fa29c[];
extern "C" unsigned char g_01526fb4[];
struct il2c_Vf_s006625f0 { float x, y, z; };
// @ 0x006625f0
void FeedList::Init(int* param2, void* param3)
{
    int t1027;
    int v_l12[3];
    il2c_Vf_s006625f0 il2c_v0;
    int t1006 = *(int*)&m68;
    if ((int)param2 != t1006) {
        if ((int)param2 != 0) {
            ((il2c_vc0_s006625f0*)param2)->s0();
        }
        *(int*)&m68 = (int)param2;
        if (t1006 != 0) {
            ((il2c_vc1_s006625f0*)t1006)->s1();
        }
    }
    m14 = (int)param3;
    m18 = (int)param3;
    int t1020 = (int)operator new[](24, (char const *)g_013fa29c, 0, 0, (char const *)0, 0);
    if (t1020 != 0) {
        t1027 = ((int)(int)&((cSPUILayout*)t1020)->cSPUILayout::cSPUILayout());
    } else {
        t1027 = 0;
    }
    int t1028 = m64;
    if (t1027 != t1028) {
        if (t1027 != 0) {
            ((il2c_vc2_s006625f0*)t1027)->s1();
        }
        m64 = t1027;
        if (t1028 != 0) {
            ((il2c_vc3_s006625f0*)t1028)->s2();
        }
    }
    (v_l12[0]) = 179786755;
    (v_l12[1]) = 84978011;
    (v_l12[2]) = (int)(*(int*)g_01526fb4);
    ((cSPUILayout*)m64)->Init(*(EA::ResourceMan::Key const*)((unsigned int)&v_l12), true, 95787258);
    ((cSPUILayout*)m64)->SetParentWin((EA::UTFWin::IWindow *)(*(int*)&m68), true, 95787258);
    ((cSPUILayout*)m64)->SetReloadCallback((void (__cdecl*)(void*, cSPUILayout*, bool))&cSPUIFeedFilter_ReloadCallback, this);
    cSPUIFeedFilter_ReloadCallback((FeedFilterB*)this, (void*)m64, (char)1);
    int t1060 = *(int*)&m74;
    if (t1060 != 0) {
        int t1071 = ((int)((il2c_vc4_s006625f0*)t1060)->s13()) + 4;
        il2c_v0.x = (float)(*(float*)((int)((il2c_vc5_s006625f0*)t1060)->s13()));
        il2c_v0.y = (float)(*(float*)t1071);
        m90 = (float)(il2c_v0.x);
        m94 = (float)(il2c_v0.y);
        _ReadWriteBarrier();
        int t1080 = (int)((il2c_vc6_s006625f0*)(*(int*)&m74))->s13();
        m98 = (float)(*(float*)((char*)t1080 + 8) - *(float*)t1080);
    }
    ((WindowSet4*)((int)this + 216))->Set((EA::UTFWin::IWindow *)(*(int*)&m78));
    ((FeedList*)this)->FUN_00662540();
}

// @ 0x00662750
void FeedList::FUN_00662750(int param2, int param3, char param4)
{
    if (param2 == 0) {
        m18 = param3;
    } else {
        int old = m14;
        bool same = (old == m18);
        m14 = param2;
        if (param4 != 0) {
            if (same) {
                m18 = param2;
            }
            else if (!((cSPUIFeedFilter*)this)->MatchRecursive(param2, 0)) {
                m18 = param3;
            }
        }
        else {
            m18 = param3;
        }
        FUN_00660b90();
    }
    FUN_00662540();
    SP::MessageServer()->MessageSend(0xd43aca3c, 0, 0);
}

// SPEditors/SPUIAssetGrid.cpp spells this function's class/name/parameters differently; provide that spelling too.
void FeedFilter::FUN_662750(int a, int b, int c)
{
    ((FeedList*)this)->FUN_00662750(a, b, (char)c);
}

// @ 0x006627d0
bool FeedList::FUN_006627d0(void* a, int* msg)
{
    (void)a;
    if (*(int*)((char*)msg + 8) != 0x287259f6) return false;
    void* at = GetSystemAT();
    uint32_t r = at ? ((AudioAT*)at)->Slot20() : 0;
    RecordEvent2(0x43ae5220, r);
    m18 = *(int*)((char*)msg + 0xc);
    FUN_00662540();
    SP::MessageServer()->MessageSend(0xd43aca3c, 0, 0);
    return true;
}
