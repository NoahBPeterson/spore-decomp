// src/game/SPEditors/_at_00660000.cpp -- migrated from slice(s) s0066afd0, s00669f50, s00662d70 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00660000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cSPUIFeedListCategory.h"
#include "cSPUILayout.h"
#include "SP/cSPUIFeedList.h"

// unnamed retail callees and globals (address in the comment)
extern "C" bool  FeedListReserve(void* vec, unsigned key, int* countOut, void** arrayOut); // 0x006a0ae0
#include <intrin.h>
#include "SP/cString.h"
#include "SP/cSPUIFeedListItem.h"
#include <string.h>
#include "SP/SPUILayoutHelpers.h"
#include "SP/Accessor.h"
#include "SP/SPUISpaceFuncs.h"
#include "EA/Messaging/HandlerHelpers.h"
#include "Spui/SPUIHelpers.h"
#include "EA/Variant.h"
namespace SP { namespace Pollen { class IAuthManager; }}
namespace SP { namespace Pollen { SP::Pollen::IAuthManager * AuthManager(); }}
template <int> struct FeedListCategoryTag {}; struct cSPUIFeedListCategory : FeedListCategoryTag<(0)> {  // defined in SPEditors/SPUIFeedListCategory.cpp
    void Shutdown();  // 0x00663e50
};
struct cSPUIFeedListCategory_s0066_4c90 {  // defined in SPEditors/SPUIFeedListCategory.cpp
    void* Ctor();  // 0x00664c90
};
namespace eastl { struct rbtree_node_base; }
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0

// ---- items of slice s00662d70 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef void(__thiscall* FnThV)(void*);
static inline void* Vslot(void* o, int off) { return ((void**)(*(void**)o))[off / 4]; }
struct ThCategory {                                  // SP::cSPUIFeedListCategory
    bool  Init(void* a, void* b, unsigned int c, void* d);  // 0x006661d0
    void  SetFlag(char v);                           // 0x006644e0
};
extern "C" bool  FeedListReserve(void* vec, unsigned key, int* countOut, void** arrayOut); // 0x006a0ae0
#include <new>
#include "SP/cPropertyList.h"
#include "SP/cPollinator.h"
#include "SP/Pollen/PollinatorAssetDirectory.h"
typedef EA::AutoRefCount<SP::cSPUIFeedListCategory> CategoryRef;
struct VecAutoRef {
    void* begin; void* end; void* cap;
    void* erase(void*, void*);
};
// eastl::vector<AutoRefCount<cSPUIFeedListCategory>>.
struct CategoryVector {
    CategoryRef* mpBegin;
    CategoryRef* mpEnd;
    CategoryRef* mpCapacity;
    int mAllocator[2];
    int size() const { return (int)(mpEnd - mpBegin); }
    CategoryRef& operator[](int i) { return mpBegin[i]; }
    void clear() { ((VecAutoRef*)this)->erase(mpBegin, mpEnd); }
    void push_back(const CategoryRef& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) CategoryRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
    void DoInsertValue(CategoryRef* position, const CategoryRef& value);  // 0x005c9f20
};
// 0x005c9f20 (folded with the other smart pointer vectors): FUN_006634d0 keeps the category in a register because this
// body is visible. This copy is not verified against retail.
__declspec(noinline) void CategoryVector::DoInsertValue(CategoryRef* position, const CategoryRef& value) {
    if (mpEnd != mpCapacity) {
        const CategoryRef* pValue = &value;
        if (pValue >= position && pValue < mpEnd)
            ++pValue;
        ::new (mpEnd) CategoryRef(*(mpEnd - 1));
        for (CategoryRef *last = mpEnd - 1, *dest = mpEnd; last != position;)
            *--dest = *--last;
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = nPrevSize > 0 ? 2 * nPrevSize : 1;
        CategoryRef* const pNewData = (CategoryRef*)operator new[](nNewSize * sizeof(CategoryRef), "Editor", 0, 0, 0, 0);
        const int nBefore = (int)(position - mpBegin);
        CategoryRef* pNewEnd = (CategoryRef*)memcpy(pNewData, mpBegin, nBefore * sizeof(CategoryRef)) + nBefore;
        ::new (pNewEnd) CategoryRef(value);
        ++pNewEnd;
        const int nAfter = (int)(mpEnd - position);
        pNewEnd = (CategoryRef*)memcpy(pNewEnd, position, nAfter * sizeof(CategoryRef)) + nAfter;
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
struct cSPUIFeedList {
    void FUN_00663350(int param);
    char  vt[0x10];                    // 0x00
    bool  mIsVisible;                  // 0x10
    bool  mWheel;                      // 0x11
    bool  m12;                         // 0x12
    bool  m13;                         // 0x13
    float mTarget;                     // 0x14
    float mActual;                     // 0x18
    float mMax;                        // 0x1c
    void* mpLayout;                    // 0x20
    void* mpWinParent;                 // 0x24
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinRoot;        // 0x28
    void* mpWinList;                   // 0x2c
    EA::AutoRefCount<EA::UTFWin::IWindow> mWinScrollRoot;  // 0x30
    void* mpWinScrollClientArea;       // 0x34
    CategoryVector mCategories;        // 0x38
    int   m4c;                         // 0x4c
    void* mpSelectedFeed;              // 0x50
    int   mAutoMsgHandler[5];          // 0x54
    EA::AutoRefCount<SP::cPropertyList> mConfig;  // 0x68

    void* Ctor();
    void  Dtor();
    void  ShutdownCategories();
    void  FUN_006634d0();                                          // 0x006634d0
    void  ReloadCallback(void* parent, int a, int b, void* cfg);   // 0x00663860
};
// ---- items of slice s00662d70 end

// ---- items of slice s00669f50 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern int g_ids24[24];
int* g_vecBegin15fb19c = 0;
int* g_vecEnd15fb1a0 = 0;
struct VObj { void** vt; };
struct CItem { char pad[0xc]; int* p; };
typedef int  (__thiscall *FnRetInt)(void*);
typedef long long (__thiscall *FnRetLL)(void*);
typedef bool (__thiscall *FnRetBool)(void*);
typedef void* (__thiscall *FnV0)(void*);
typedef void* (__thiscall *FnV0i)(void*, int);
typedef int  (__thiscall *FnV2iR)(void*, int, int);
unsigned __cdecl FUN_006b8ea0(int, int, int);
struct Neger {
  int Neg(int a, int b);
};
struct Switcher {
  int pad0; int pad1; int m8;
  unsigned Get();
};
struct Switcher2 {
  int pad0; int pad1; int m8;
  unsigned Get();
};
__forceinline int* Lookup0066(void* a) {
  int* p = *(int**)((char*)a + 0xc);
  return p ? (int*)((FnV0i)((VObj*)((char*)p + 0x10))->vt[3])(
                 (VObj*)((char*)p + 0x10), 0x13d55dc8)
           : 0;
}
struct Cmp0c {
  unsigned operator()(int a, int b);
};
struct Cmp10 {
  unsigned operator()(int a, int b);
};
struct Cmp70 {
  unsigned operator()(int a, int b);
};
struct Cmp38 {
  unsigned operator()(CItem& a, CItem& b);
};
struct Cmp28 {
  unsigned operator()(int a, int b);
};
struct Cmp94 {
  unsigned operator()(int a, int b);
};
struct Cmp950 {
  unsigned operator()(int a, int b);
};
struct CmpAd {
  int pad0; int pad1; int m8;
  unsigned operator()(int a, int b);
};
struct Sorter830 {
  int pad0, pad1, pad2;   // +0x0..+0xc
  int* mC;                // +0xc
  int* m10;               // +0x10
  char pad14[0xc];
  bool m20;               // +0x20
  bool operator()(void* pa, void* pb);
};
struct SortKey830 {
  unsigned instance, type, group;
  bool operator==(const SortKey830& o) const { return instance == o.instance && type == o.type && group == o.group; }
  bool operator!=(const SortKey830& o) const { return !(*this == o); }
  bool operator<(const SortKey830& o) const {
    if (instance != o.instance) return instance < o.instance;
    if (group != o.group) return group < o.group;
    return type < o.type;
  }
};
struct VCmp830 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual int Compare(void* a, void* b); virtual int CompareFirst(void* a, void* b); };
struct SortElem {
  SortKey830 key;
  char pad0c[4];
  void* m10;              // +0x10
  char pad14[8];
  unsigned char m1c;      // +0x1c
  unsigned char m1d;      // +0x1d
};
struct CmpA680 {
  int pad0; int pad1; int m8;
  unsigned operator()(int a, int b);
};
// ---- items of slice s00669f50 end

// ---- items of slice s0066afd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* gVecEnd = 0;     // 0x015fb124
void* gVecCap = 0;     // 0x015fb128
void* gVecObj = 0;     // 0x015fb120
extern void* gTreeHead;    // 0x01527b90
extern void* gTreeHead2;   // 0x01527b94
void* gTreeRoot = 0;    // 0x01527b98
uint8_t gB9c = 0;       // 0x01527b9c
uint32_t gBA0 = 0;      // 0x01527ba0
typedef int   (__thiscall *FnIntV)(void*);
#define VT(p) (*(void***)(p))
struct RefObj {
    virtual void v0();       // +0x00 AddRef
    virtual int  Release();  // +0x04
    virtual void Release2(); // +0x08
    virtual void v3();       // +0x0c
};
class Vec {
 public:
  void push_back(void* end, void* const& value);   // 0x005c8480
  void push_back(void* end, RefObj* const& value); // 0x005c8480
};
struct MapU {
    unsigned& operator[](const unsigned& k);   // 0x00643a40
};
extern MapU gMapU;        // 0x01527b8c
struct ObjA { char pad0[0xc]; void* c; };
struct ObjB { char pad0[0xc]; void* c; };
void* operator new(unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0 (EA allocator, 6 args)
extern "C" char g_14004e0[];   // vtable of SpHandlerB
extern "C" char g_1400500[];   // vtables of the eight 8-byte handlers (0x20 apart)
extern "C" char g_1400520[];
extern "C" char g_1400540[];
extern "C" char g_1400560[];
extern "C" char g_1400580[];
extern "C" char g_14005a0[];
extern "C" char g_14005c0[];
extern "C" char g_14005e0[];
extern "C" char g_1400600[];   // vtable of SpHandlerA
// Refcounted handler: [vtable][refcount](+kind).  The vtables are retail data, so the objects hold
// the vtable pointer themselves; slot 1 (+4) is AddRef, slot 2 (+8) is Release.
struct SpHandlerIface {   // never constructed: calls go through the object's own vtable pointer
    virtual void v0() = 0;
    virtual void AddRef() = 0;
    virtual void Release() = 0;
};
struct SpHandler {
    void** mpVtbl;
    int mRefCount;
    SpHandler(void* vt) { mRefCount = 0; mpVtbl = (void**)vt; }
    void AddRef()  { ((SpHandlerIface*)this)->AddRef(); }
    void Release() { ((SpHandlerIface*)this)->Release(); }
};
struct SpHandlerN : SpHandler {                       // eight distinct 8-byte handler classes
    SpHandlerN(void* vt) : SpHandler(vt) {}
};
struct SpHandlerA : SpHandler {                        // vtable 0x01400600, 12 bytes
    int mKind;
    SpHandlerA(int k) : SpHandler(g_1400600) { mKind = k; }
};
struct SpHandlerB : SpHandler {                        // vtable 0x014004e0, 12 bytes
    int mKind;
    SpHandlerB(int k) : SpHandler(g_14004e0) { mKind = k; }
};
struct SpHandlerVec {                       // global vector of refcounted handlers (0x015fb120)
    SpHandler** mBegin;                     // +0x00
    SpHandler** mEnd;                       // +0x04
    SpHandler** mCap;                       // +0x08
    __declspec(noalias) void DoInsertValueEnd(SpHandler** pos, const struct SpRefSlot& v);   // 0x005c8480 (thiscall, ret 8)
};
SpHandlerVec gSpHandlers;            // 0x015fb120
struct SpRefSlot { SpHandler* mp; };
struct SpRef {                              // AutoRefCount<SpHandler>
    SpHandler* mp;
    SpRef(SpHandler* q) { mp = q; if (q) q->AddRef(); }
    ~SpRef() { if (mp) mp->Release(); }
};
#define REGISTER_HANDLER(EXPR) { \
    SpHandler* p = EXPR; \
    SpRefSlot r; \
    r.mp = p; \
    if (p) p->AddRef(); \
    if (gSpHandlers.mEnd < gSpHandlers.mCap) { \
        SpHandler** slot = gSpHandlers.mEnd++; \
        if (slot) { \
            *slot = p; \
            if (p) p->AddRef(); \
        } \
    } else { \
        gSpHandlers.DoInsertValueEnd(gSpHandlers.mEnd, r); \
        p = r.mp; \
    } \
    if (p) p->Release(); \
}
#define REGISTER_HANDLER_LAST(EXPR) { \
    SpHandler* p = EXPR; \
    SpRefSlot r; \
    r.mp = p; \
    if (p) p->AddRef(); \
    if (gSpHandlers.mEnd < gSpHandlers.mCap) { \
        SpHandler** slot = gSpHandlers.mEnd++; \
        if (slot) { \
            *slot = p; \
            if (p) p->AddRef(); \
        } \
    } else { \
        gSpHandlers.DoInsertValueEnd(gSpHandlers.mEnd, r); \
        p = r.mp; \
    } \
    if (p) return p->Release(); \
}
#define NEW_SP(T, args) new ("Sporepedia", 0, 0, 0, 0) T args
// ---- items of slice s0066afd0 end

// One element of the feed category property: a resource key; its instance names the category's config.
struct FeedCategoryKey { unsigned int mInstance, mType, mGroup; };

// @ 0x006634d0
// Rebuilds the category list from the feed list config.
void cSPUIFeedList::FUN_006634d0()
{
    CategoryVector& categories = mCategories;
    for (int i = 0, n = categories.size(); i < n; ++i)
        ((cSPUIFeedListCategory*)categories[i].mpObject)->Shutdown();
    categories.clear();

    if (mWinScrollRoot == 0)
        return;

    CategoryRef category;
    int count = 0;
    FeedCategoryKey* keys = 0;
    if (!FeedListReserve(mConfig.get(), 0x744717c0, &count, (void**)&keys))
        return;

    for (int i = 0; i < count; ++i) {
        void* mem = operator new[](0xd8, "UI", 0, 0, 0, 0);
        category = (SP::cSPUIFeedListCategory*)(mem ? ((cSPUIFeedListCategory_s0066_4c90*)mem)->Ctor() : 0);
        if (((ThCategory*)category.mpObject)->Init(mWinScrollRoot, mWinRoot, keys[i].mInstance, this))
            categories.push_back(category);
    }

    // A single category has its flag cleared, unless the config sets 0xea7e4c1c to false.
    if (count == 1) {
        const EA::Variant* value;
        if (!mConfig || !mConfig->GetProperty(0xea7e4c1c, &value) || value->mTypeId != 1 || *value->GetBool())
            ((ThCategory*)categories[0].mpObject)->SetFlag(0);
    }
}

// @ 0x0066a610
int Neger::Neg(int a, int b)
{
  return -((FnV2iR)((VObj*)this)->vt[5])(this, a, b);
}

// @ 0x0066a630
unsigned Switcher::Get()
{
  switch (m8) {
  case 0: return 0x2dfb4f9f;
  case 1: return 0xa28a67e8;
  case 2: return 0x5cd23f68;
  case 3: return 0x93b9d42e;
  case 4: return 0x38f64117;
  default: return 0;
  }
}

// the compared entries: each may hold an object that answers an interface query
struct IQuery_0066a680 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void* QueryInterface(unsigned int id); };
struct QueryHolder_0066a680 { char mPad[0x10]; IQuery_0066a680 mQuery; };   // the interface at +0x10
struct Entry_0066a680 { char mPad[0xc]; QueryHolder_0066a680* mpObject; };
struct TaggedValue_0066a680 { int mTag; int mState; float mFirst; float mSecond; };
static __forceinline void* Query_0066a680(const Entry_0066a680* entry)
{
    QueryHolder_0066a680* const& object = entry->mpObject;
    return object ? object->mQuery.QueryInterface(0x13d55dc8) : 0;
}
static __forceinline TaggedValue_0066a680* Value_0066a680(void* object)
{
    return (TaggedValue_0066a680*)((FnV0)((VObj*)object)->vt[38])(object);
}

// @ 0x0066a680
unsigned CmpA680::operator()(int a, int b)
{
    void* const p = Query_0066a680((const Entry_0066a680*)a);
    void* const q = Query_0066a680((const Entry_0066a680*)b);
    const int* first = 0;
    const int* second = 0;
    if (p && Value_0066a680(p)->mTag == 0)
        first = &Value_0066a680(p)->mState;
    if (q && Value_0066a680(q)->mTag == 0)
        second = &Value_0066a680(q)->mState;
    if (first) {
        if (second) {
            float x = 0.0f;
            float y = 0.0f;
            if (m8 == 0) {
                x = *first == 1 ? 1.0f : 0.0f;
                y = *second == 1 ? 1.0f : 0.0f;
            }
            if (m8 == 1) {
                x = *first == 2 ? 1.0f : 0.0f;
                y = *second == 2 ? 1.0f : 0.0f;
            }
            if (m8 == 2) {
                x = *first == 3 ? 1.0f : 0.0f;
                y = *second == 3 ? 1.0f : 0.0f;
            }
            if (m8 == 3) {
                x = ((const float*)first)[1];
                y = ((const float*)second)[1];
            }
            if (m8 == 4) {
                x = ((const float*)first)[2];
                y = ((const float*)second)[2];
            }
            if (x == y)
                return 0;
            if (x > y)
                return 0xffffffff;
            return 1;
        }
        return 0xffffffff;
    }
    return second != 0;
}

// @ 0x0066a800
extern "C" int GetElem0066a800(int i) throw(...)
{
  if (i >= 0 && i < (int)(g_vecEnd15fb1a0 - g_vecBegin15fb19c))
    return g_vecBegin15fb19c[i];
  return 0;
}

// @ 0x0066a830
bool Sorter830::operator()(void* pa, void* pb)
{
  const SortElem* a = (const SortElem*)pa;
  const SortElem* b = (const SortElem*)pb;
  if (a->m1c != b->m1c) return b->m1c < a->m1c;
  bool av = false, bv = false;
  if (a->m1d == 0 && a->m10 != 0 && *(char*)((char*)a->m10 + 0xf4) != 0) av = true;
  if (b->m1d == 0 && b->m10 != 0 && *(char*)((char*)b->m10 + 0xf4) != 0) bv = true;
  if (bv != av) return bv < av;
  if (b->m1d != a->m1d) return b->m1d < a->m1d;
  for (int i = 0; i < (int)(m10 - mC); ++i) {
    int res;
    if (i == 0 && m20) res = ((VCmp830*)mC[0])->CompareFirst(pa, pb);
    else res = ((VCmp830*)mC[i])->Compare(pa, pb);
    if (res != 0) return res < 0;
  }
  if (a->key != b->key) return a->key < b->key;
  return false;
}

// @ 0x0066a950
unsigned Cmp950::operator()(int a, int b)
{
  int* p = Lookup0066((void*)a);
  int* q = Lookup0066((void*)b);
  if (p) {
    if (q) {
      if (((FnRetBool)((VObj*)p)->vt[30])(p)) {
        if (((FnRetBool)((VObj*)q)->vt[30])(q)) {
          int x = ((FnRetInt)((VObj*)p)->vt[34])(p);
          int y = ((FnRetInt)((VObj*)q)->vt[34])(q);
          if (x == y) return 0;
          return (x <= y) ? 1u : 0xffffffffu;
        }
      }
      if (((FnRetBool)((VObj*)p)->vt[30])(p)) return 0xffffffff;
      return ((FnRetBool)((VObj*)q)->vt[30])(q) != 0;
    }
    return 0xffffffff;
  }
  return q != 0;
}

// @ 0x0066aa40
unsigned Cmp28::operator()(int a, int b)
{
  int* p = *(int**)(a + 0xc);
  if (p) {
    if (*(int**)(b + 0xc)) {
      long long x = ((FnRetLL)((VObj*)p)->vt[10])(p);
      long long y = ((FnRetLL)((VObj*)*(int**)(b + 0xc))->vt[10])(*(int**)(b + 0xc));
      if (x == y) return 0;
      if (x > y) return 0xffffffff;
      return 1;
    }
    if (*(int**)(a + 0xc)) return 0xffffffff;
  }
  return *(int**)(b + 0xc) != 0;
}

// @ 0x0066aad0
unsigned Cmp94::operator()(int a, int b)
{
  int* p = Lookup0066((void*)a);
  int* q = Lookup0066((void*)b);
  if (p) {
    if (q) {
      long long x = ((FnRetLL)((VObj*)p)->vt[37])(p);
      long long y = ((FnRetLL)((VObj*)q)->vt[37])(q);
      if (x == y) return 0;
      if (x > y) return 0xffffffff;
      return 1;
    }
    return 0xffffffff;
  }
  return q != 0;
}

// @ 0x0066ab90
unsigned Cmp0c::operator()(int a, int b)
{
  int* p = *(int**)(a + 0xc);
  if (p) {
    if (*(int**)(b + 0xc)) {
      int x = ((FnRetInt)((VObj*)p)->vt[3])(p);
      int y = ((FnRetInt)((VObj*)*(int**)(b + 0xc))->vt[3])(*(int**)(b + 0xc));
      if (x != 0) {
        if (y != 0) return FUN_006b8ea0(x, y, 0);
        return 1;
      }
      return (y != 0) ? -1 : 0;
    }
    if (*(int**)(a + 0xc)) return 0xffffffff;
  }
  return *(int**)(b + 0xc) != 0;
}

// @ 0x0066ac10
unsigned Cmp10::operator()(int a, int b)
{
  int* p = *(int**)(a + 0xc);
  if (p) {
    if (*(int**)(b + 0xc)) {
      int x = ((FnRetInt)((VObj*)p)->vt[4])(p);
      int y = ((FnRetInt)((VObj*)*(int**)(b + 0xc))->vt[4])(*(int**)(b + 0xc));
      if (x != 0) {
        if (y != 0) return FUN_006b8ea0(x, y, 0);
        return 1;
      }
      return (y != 0) ? -1 : 0;
    }
    if (*(int**)(a + 0xc)) return 0xffffffff;
  }
  return *(int**)(b + 0xc) != 0;
}

// @ 0x0066aca0
unsigned Cmp70::operator()(int a, int b)
{
  int* p = *(int**)(a + 0xc);
  if (p) {
    if (*(int**)(b + 0xc)) {
      unsigned char x = ((FnRetBool)((VObj*)p)->vt[28])(p);
      unsigned char y = ((FnRetBool)((VObj*)*(int**)(b + 0xc))->vt[28])(*(int**)(b + 0xc));
      if (y == x) return 0;
      return (y < x) ? 0xffffffffu : 1u;
    }
    if (*(int**)(a + 0xc)) return 0xffffffff;
  }
  return *(int**)(b + 0xc) != 0;
}

// @ 0x0066ad10
unsigned Cmp38::operator()(CItem& a, CItem& b)
{
  int* p = a.p;
  if (p) {
    if (b.p) {
      int x = ((FnRetInt)((VObj*)p)->vt[14])(p);
      int y = ((FnRetInt)((VObj*)b.p)->vt[14])(b.p);
      if (x == y) return 0;
      return (x <= y) ? 1u : 0xffffffffu;
    }
    if (a.p) return 0xffffffff;
  }
  return b.p != 0;
}

// @ 0x0066ad70
unsigned Switcher2::Get()
{
  switch (m8) {
  case 0: return 0x7ca87ec2;
  case 1: return 0x3019275;
  case 2: return 0x1d7707e0;
  default: return 0;
  }
}

// @ 0x0066ada0
unsigned CmpAd::operator()(int a, int b)
{
    struct VectorValue { int tag; float components[3]; };
    void* const p = Query_0066a680((const Entry_0066a680*)a);
    void* const q = Query_0066a680((const Entry_0066a680*)b);
    const float* first = 0;
    const float* second = 0;
    if (p && Value_0066a680(p)->mTag == 1)
        first = reinterpret_cast<const VectorValue*>(Value_0066a680(p))->components;
    if (q && Value_0066a680(q)->mTag == 1)
        second = reinterpret_cast<const VectorValue*>(Value_0066a680(q))->components;
    if (first) {
        if (second) {
            float x = 0.0f;
            float y = 0.0f;
            if (m8 == 0) { x = first[0]; y = second[0]; }
            else if (m8 == 1) { x = first[1]; y = second[1]; }
            else if (m8 == 2) { x = first[2]; y = second[2]; }
            if (x == y)
                return 0;
            if (x > y)
                return 0xffffffff;
            return 1;
        }
        return 0xffffffff;
    }
    return second != 0;
}

// @ 0x0066b480
void __cdecl FUN_0066b480()
{
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_1400500)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_1400520)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_1400540)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_1400560)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_1400580)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_14005a0)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_14005c0)))
    REGISTER_HANDLER(NEW_SP(SpHandlerN, (g_14005e0)))
    REGISTER_HANDLER(NEW_SP(SpHandlerA, (0)))
    REGISTER_HANDLER(NEW_SP(SpHandlerA, (1)))
    REGISTER_HANDLER(NEW_SP(SpHandlerA, (2)))
    REGISTER_HANDLER(NEW_SP(SpHandlerB, (0)))
    REGISTER_HANDLER(NEW_SP(SpHandlerB, (1)))
    REGISTER_HANDLER(NEW_SP(SpHandlerB, (2)))
    REGISTER_HANDLER(NEW_SP(SpHandlerB, (3)))
    REGISTER_HANDLER_LAST(NEW_SP(SpHandlerB, (4)))
}

// ---- items of slices s0066ee50 / s0066f9f0 begin (moved from match/slices) ----
// Calling-convention shorthands used by the moved functions.
typedef void  (__thiscall *FnVoidII)(void*, int, int);
typedef void  (__thiscall *FnVoidIII)(void*, int, int, int);
typedef char  (__thiscall *FnChr6)(void*, void*, int, int, int, int, int);
typedef void* (__thiscall *FnPtrV)(void*);
typedef char  (__thiscall *FnChrKey)(void*, void*, int, int, int, int, int);
typedef void  (__thiscall *FnMsgSend)(void*, int, void*, int);
typedef void             (__thiscall *Fn_v)(void*);
typedef void             (__thiscall *Fn_vp)(void*, void*);
typedef void             (__thiscall *Fn_v2i)(void*, int, int);
typedef void             (__thiscall *Fn_vff)(void*, float, float);
typedef char             (__thiscall *Fn_c)(void*);
typedef void*            (__thiscall *Fn_p)(void*);
typedef void*            (__thiscall *Fn_pi)(void*, int);
typedef float*           (__thiscall *Fn_f)(void*);
typedef unsigned __int64 (__thiscall *Fn_u)(void*);
typedef char             (__cdecl   *Fn_chuu)(unsigned int, unsigned int);
#define VS(p, n) (((VObj*)(p))->vt[(n) / 4])

// unnamed retail callees and globals (address in the comment)
namespace SP { class cTelemetry; cTelemetry* Telemetry(); }
namespace SP { extern "C" void* StatusDisplay(); }
extern const float g_13ef61c;   // 0x013ef61c
extern float const kOne;
namespace UI { void CalloutMessageBox(void* self, void* fmt); }  // 0x00809db0
extern char g_15282b4[];  // 0x015282b4 callout format
extern char g_15282c0[];  // 0x015282c0 callout format
extern char g_15282cc[];  // 0x015282cc callout format
extern "C" void AutoSizeWindowForText_00806e40(UIWindowInterface* w, int param2) throw(...);   // 0x00806e40
void  __cdecl FUN_00472f50();                        // 0x00472f50 formatted string build
typedef uint16_t wchar16;

struct Dir_s0066f150 {                                // SP asset directory
    unsigned char GetLocalKey(int a, int b, void* key);   // 0x0054e460
    unsigned char FUN_0054e740(int a, int b);             // 0x0054e740
    unsigned char FUN_0054ed50(int a, int b, char flag);  // 0x0054ed50
};

struct FadeWindow_s0066f980 {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09();
    virtual unsigned GetFlags();   // +0x28
};
struct LargeView_s0066f980 {
    void FUN_0066f980(void* arg);
};

struct MissionMsg_s0066f5c0 { char pad[8]; int type; int code; };   // type +8, code +0xc
extern "C" void* Pollinator_0067cb30();                                       // 0x0067cb30
extern "C" char FUN_00809db0(void* window, void const* message) throw(...);   // 0x00809db0
struct IResourceManager_0066f5c0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual bool GetResource(const EA::ResourceMan::Key& key, void* ppResource, void* pUserData, void* pDatabase, void* pFactory, void* pRecord); // +0x0c
};
struct IMessageServer_0066f5c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void SendMSG(uint32_t messageID, const void* pMessage, void* pHandler);   // +0x14
};
struct ICardWindow_0066f5c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24();
    virtual uint32_t GetFlags();                      // +0x28
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38();
    virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78();
    virtual void SetFlag(int flag, bool value);       // +0x7c
};
struct IClipboard_0066f5c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c(); virtual void v30();
    virtual void Show(uint32_t value, int arg);       // +0x34
};
struct IStatusDisplay_0066f5c0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual IClipboard_0066f5c0* GetPanel();          // +0x20
};
struct CardAsset_0066f5c0 {                           // one of the two assets the card shows
    char                  mPad00[0x10];
    unsigned __int64              mAssetID;                   // +0x10
    EA::ResourceMan::Key  mKey;                       // +0x18
    uint32_t              mPad24;
};
struct MissionCard_s0066f5c0 {
    char                  mPad00[8];
    CardAsset_0066f5c0    mAssets[2];                 // +0x08
    char                  mPad58[0x14];
    int                   mnChoice;                   // +0x6c
    int                   mPad70;
    ICardWindow_0066f5c0* mpWindow;                   // +0x74
    bool FUN_0066f5c0(void* unused, MissionMsg_s0066f5c0* msg);
    void FUN_0066f8e0(char on, int unused, int keyLo, int keyHi);
};
#define SERVER_0066f5c0() ((IMessageServer_0066f5c0*)SP::MessageServer())
struct PollinatorAccess_0066f5c0 : SP::cPollinator {
    SP::Pollen::PollinatorAssetDirectory* GetAssets() { return (SP::Pollen::PollinatorAssetDirectory*)mpAsssetDirectory; }
};
#define POLLINATOR_0066f5c0() ((PollinatorAccess_0066f5c0*)Pollinator_0067cb30())

static __forceinline bool IsBitSet_0066f5c0(uint32_t flags, int bit) { return ((flags >> bit) & 1) != 0; }

struct DirT_s0066f9f0 {
    char FUN_0054e460(unsigned int lo, unsigned int hi, void* key);  // 0x0054e460
    char FUN_0054e740(unsigned int lo, unsigned int hi);             // 0x0054e740
};
struct Str16_s0066f9f0 {
    wchar16* mpBegin; wchar16* mpEnd; wchar16* mpCapacity; void* mpPad0c;
};
struct FeedRow_s0066f9f0 {
    uint32_t mIdLo; uint32_t mIdHi; uint32_t mKeyLo; uint32_t mKeyHi;
    Str16_s0066f9f0 mText; uint8_t mFlag; uint8_t mPad21[3]; uint32_t mState;
};
struct FeedEntry_s0066f9f0 {
    uint8_t mPad00[0x10]; uint32_t mKeyLo; uint32_t mKeyHi;
    uint8_t mPad18[0x50]; int mKind; uint8_t mPad6c[4];
};
struct Owner_s0066f9f0 {
    void*    mpVt00;           // +0x00
    void*    mpVt04;           // +0x04
    void*    mpVt08;           // +0x08
    void*    mpVt0c;           // +0x0c
    void*    mPad10;           // +0x10
    void*    mpAuth;           // +0x14
    FeedRow_s0066f9f0 mRow[2];          // +0x18 / +0x40
    uint32_t mField68;         // +0x68
    uint32_t mPad6c;           // +0x6c
    uint8_t  mActive70;        // +0x70
    uint8_t  mPad71[3];        // +0x71
    void*    mpWin74;          // +0x74
    void*    mpWin78;          // +0x78
    void*    mpWin7c;          // +0x7c
    void*    mpWin80;          // +0x80
    void*    mpWin84;          // +0x84
    void*    mpCard[6][2];     // +0x88 (mpCard[k][i] = 0x88 + 8k + 4i)
    void*    mpHandlerB8;      // +0xb8
    uint32_t mBc;              // +0xbc
    uint32_t mC0;              // +0xc0
    uint32_t mC4;              // +0xc4
    uint32_t mC8;              // +0xc8
};
// ---- items of slices s0066ee50 / s0066f9f0 end

// @ 0x0066f130
bool __cdecl FUN_0066f130(void* p) {
    if (p) ((FnVoidII)VT(p)[31])(p, 0x1000, 0);
    return false;
}

// @ 0x0066f150
bool __cdecl FUN_0066f150(int a, int b) {
    unsigned char key[12];
    *(uint32_t*)&key[0] = 0;
    *(uint32_t*)&key[4] = 0;
    *(uint32_t*)&key[8] = 0;
    void* r = SP::Telemetry();
    void* dir = *(void**)((char*)r + 0x58);
    bool got = ((Dir_s0066f150*)dir)->GetLocalKey(a, b, key) != 0;
    bool ok = false;
    if (got) {
        void* r2 = SP::Telemetry();
        void* dir2 = *(void**)((char*)r2 + 0x58);
        if (((Dir_s0066f150*)dir2)->FUN_0054e740(a, b)) {
            ok = true;
        } else {
            void* mgr = SP::ResourceManager();
            if (((FnChr6)VT(mgr)[3])(mgr, key, 0, 0, 0, 0, 0)) ok = true;
        }
    }
    if (ok) return true;
    return false;
}

// @ 0x0066f1e0
bool __fastcall FUN_0066f1e0(void* self) {
    int v = *(int*)((char*)self + 0x68);
    if (v != 0 && v != 8) return true;
    return false;
}

// @ 0x0066f5c0
bool MissionCard_s0066f5c0::FUN_0066f5c0(void* unused, MissionMsg_s0066f5c0* msg)
{
    switch (msg->type) {
    case 0x287259f6: {
        const int control = msg->code;
        switch (control) {
        case 0xb014f74c:
        case 0xe9079479: {
            const unsigned __int64 assetID = mAssets[control == 0xb014f74c ? 0 : 1].mAssetID;
            if (assetID != (unsigned __int64)-1) {
                EA::ResourceMan::Key key;
                if (POLLINATOR_0066f5c0()->GetAssets()->GetLocalKey(assetID, &key)
                    && ((IResourceManager_0066f5c0*)SP::ResourceManager())->GetResource(key, 0, 0, 0, 0, 0))
                    SERVER_0066f5c0()->SendMSG(0x7a43c598, &key, 0);
            }
            break;
        }
        case 0xe5a99ed4:
        case 0xeebd36a1: {
            const unsigned __int64 assetID = mAssets[control == 0xe5a99ed4 ? 0 : 1].mAssetID;
            if (assetID != (unsigned __int64)-1) {
                EA::ResourceMan::Key key;
                if (POLLINATOR_0066f5c0()->GetAssets()->GetLocalKey(assetID, &key)) {
                    if (POLLINATOR_0066f5c0()->GetAssets()->IsPending(assetID)
                        || ((IResourceManager_0066f5c0*)SP::ResourceManager())->GetResource(key, 0, 0, 0, 0, 0)) {
                        FUN_00809db0(0, g_15282cc);
                        break;
                    }
                    POLLINATOR_0066f5c0()->GetAssets()->PurgeAssetById(assetID, true);
                }
                POLLINATOR_0066f5c0()->DownloadAsset(assetID);
            }
            break;
        }
        case 0x7c6d3c0:
            if (mpWindow) {
                if (IsBitSet_0066f5c0(mpWindow->GetFlags(), 1)) {
                    ::RecordEvent2(0xceaee5e8, GetRecorderState());
                    SERVER_0066f5c0()->SendMSG(0x245c58b1, 0, 0);
                    mpWindow->SetFlag(2, false);
                } else {
                    ::RecordEvent2(0xceaee5e8, GetRecorderState());
                    SERVER_0066f5c0()->SendMSG(0x9bad1966, 0, 0);
                    mpWindow->SetFlag(2, true);
                }
            }
            return true;
        case 0x7ce7450:
        case 0x7ce7460: {
            const int which = control == 0x7ce7460 ? 0 : 1;
            ((IStatusDisplay_0066f5c0*)SP::StatusDisplay())->GetPanel()->Show(mAssets[which].mKey.mGroup, 0);
            FUN_00809db0(this ? mAssets : 0, g_15282b4);
            mnChoice = which != 0 ? 2 : 1;
            return true;
        }
        case 0x53d6fe3a:
            SERVER_0066f5c0()->SendMSG(0x6299932, &mAssets[1].mKey, 0);
            return true;
        case 0x53d6fe4a:
            SERVER_0066f5c0()->SendMSG(0x6299932, &mAssets[0].mKey, 0);
            return true;
        }
        break;
    }
    }
    return false;
}

// @ 0x0066f8e0
void MissionCard_s0066f5c0::FUN_0066f8e0(char on, int unused, int keyLo, int keyHi)
{
    (void)unused;
    void** slot = (void**)((char*)this + 0xb0);
    volatile int* idp = (volatile int*)((char*)this + 0x20);
    for (int i = 0; i < 2; ++i, ++slot, idp += 10) {
        if (idp[0] == keyLo && idp[1] == keyHi) {
            void* w1 = slot[-2];
            if (w1) ((FnVoidII)VT(w1)[0x7c / 4])(w1, 1, 0);
            if (on != 0) {
                void* w3 = slot[0];
                if (w3) ((FnVoidII)VT(w3)[0x7c / 4])(w3, 1, 1);
                void* server = SP::MessageServer();
                ((FnVoidIII)VT(server)[0x14 / 4])(server, 0x53dd093, 0, 0);
            } else {
                void* w2 = slot[-4];
                if (w2) ((FnVoidII)VT(w2)[0x7c / 4])(w2, 1, 1);
                UI::CalloutMessageBox(0, g_15282c0);
            }
        }
    }
}

// @ 0x0066f980
void LargeView_s0066f980::FUN_0066f980(void* arg) {
    (void)arg;
    FadeWindow_s0066f980** p = (FadeWindow_s0066f980**)((char*)this + 0xa8);
    int n = 2;
    do {
        if (*p && ((*p)->GetFlags() & 1)) {
            float v[4];
            v[3] = SPUIHelpers::GetElapsedSeconds() * g_13ef61c;
            v[0] = 0.0f;
            v[1] = 0.0f;
            v[2] = *(float*)&kOne;
            SetWindowRotation((UIWindowInterface *)*p, (const F4 *)v);
        }
        ++p;
    } while (--n);
}

// @ 0x0066f9f0
void __fastcall FUN_0066f9f0(void* self, void* edx, char arg) {
    (void)edx;
    Owner_s0066f9f0* o = (Owner_s0066f9f0*)self;
    if (o->mpWin78 == 0) return;
    ((Fn_v2i)VS(o->mpWin78, 0x7c))(o->mpWin78, 1, 1);

    if (arg != 0) {
        if (o->mpWin80) ((Fn_v2i)VS(o->mpWin80, 0x7c))(o->mpWin80, 1, 1);
        if (o->mpWin84 == 0) return;
        ((Fn_v2i)VS(o->mpWin84, 0x7c))(o->mpWin84, 1, 0);
        return;
    }
    if (o->mpWin80) ((Fn_v2i)VS(o->mpWin80, 0x7c))(o->mpWin80, 1, 0);
    if (o->mpWin84) ((Fn_v2i)VS(o->mpWin84, 0x7c))(o->mpWin84, 1, 1);

    for (int i = 0; i < 2; ++i) {
        FeedRow_s0066f9f0* r = &o->mRow[i];
        void* img = o->mpCard[2][i];
        if (img != 0) {
            ((Fn_vp)VS(img, 0x80))(img, r->mText.mpBegin);
            ((void (__cdecl*)(void*, int, int))AutoSizeWindowForText_00806e40)(img, 0, 0);
            if (((Fn_p)VS(img, 0x10))(img) != 0) {
                void* child = ((Fn_p)VS(img, 0x10))(img);
                float* r1 = ((Fn_f)VS(child, 0x38))(child);
                float a0 = r1[0], a2 = r1[2];
                float* r2 = ((Fn_f)VS(img, 0x38))(img);
                ((Fn_vff)VS(img, 0x70))(img,
                    (a2 + a0) * 0.5f - (r2[2] - r2[0]) * 0.5f, r2[1]);
            }
            char keyFlag = (char)((r->mKeyLo & r->mKeyHi) != 0xffffffffu);
            void* cfg = ((void* (__cdecl*)())SP::ConfigManager)();
            char needCfg = (char)(((Fn_pi)VS(cfg, 0x30))(cfg, 0x5de7b4a) != 0);
            void* am = ((void* (__cdecl*)())SP::Pollen::AuthManager)();
            char haveAuth = ((Fn_c)VS(am, 0x24))(am);
            char f10;
            if (needCfg != 0 || haveAuth != 0) f10 = 0;
            else                               f10 = (char)(keyFlag == 0);
            ((Fn_v2i)VS(img, 0x7c))(img, 2, f10);
        }

        uint32_t idLo = r->mIdLo, idHi = r->mIdHi;
        char flag50 = (char)r->mFlag;
        char flag14 = 0, flag18 = 0;
        if ((idLo & idHi) != 0xffffffffu && (idLo | idHi) != 0u) {
            if (((Fn_chuu)FUN_0066f150)(idLo, idHi)) {
                void* dir = ((void* (__cdecl*)())(void*(*)())SP::Telemetry)();
                dir = *(void**)((char*)dir + 0x58);
                if (!((DirT_s0066f9f0*)dir)->FUN_0054e740(idLo, idHi)) flag18 = 1;
            } else if (flag50 != 0) {
                void* am = ((void* (__cdecl*)())SP::Pollen::AuthManager)();
                if (!((Fn_c)VS(am, 0x24))(am)) flag14 = 1;
            }
        }
        void* c0 = o->mpCard[0][i];
        if (c0) ((Fn_v2i)VS(c0, 0x7c))(c0, 1, flag14);
        void* c1 = o->mpCard[1][i];
        if (c1) ((Fn_v2i)VS(c1, 0x7c))(c1, 1, flag18);
    }

    {
        void* am = ((void* (__cdecl*)())SP::Pollen::AuthManager)();
        if (((Fn_c)VS(am, 0x24))(am)) return;
    }

    uint8_t seen[2];
    seen[0] = 0; seen[1] = 0;
    {
        void* pol = ((void* (__cdecl*)())(void*(*)())SP::Telemetry)();
        FeedEntry_s0066f9f0* begin = *(FeedEntry_s0066f9f0**)((char*)pol + 0xc8);
        uint32_t count = (uint32_t)((char*)*(void**)((char*)pol + 0xcc) - (char*)begin) / 0x70u;
        if (count != 0) {
            FeedEntry_s0066f9f0* e = begin;
            do {
                if (e->mKind == 2) {
                    if (e->mKeyLo == o->mRow[0].mKeyLo && e->mKeyHi == o->mRow[0].mKeyHi)
                        seen[0] = 1;
                    if (e->mKeyLo == o->mRow[1].mKeyLo && e->mKeyHi == o->mRow[1].mKeyHi)
                        seen[1] = 1;
                }
                ++e;
            } while (--count != 0);
        }
    }

    for (int i = 0; i < 2; ++i) {
        FeedRow_s0066f9f0* row = &o->mRow[i];
        void* s5 = o->mpCard[5][i];
        if (s5) ((Fn_v2i)VS(s5, 0x7c))(s5, 1, seen[i]);
        void* s3 = o->mpCard[3][i];
        if (s3 == 0) continue;

        char al;
        if ((row->mKeyLo & row->mKeyHi) == 0xffffffffu)                         al = 0;
        else if (seen[i] != 0)                                                  al = 0;
        else {
            void* am = ((void* (__cdecl*)())SP::Pollen::AuthManager)();
            unsigned __int64 authId = ((Fn_u)VS(am, 0x40))(am);
            if (row->mIdLo == (uint32_t)authId && row->mIdHi == (uint32_t)(authId >> 32))
                al = 0;
            else if (row->mIdLo == 0xfffffffeu && row->mIdHi == 0xffffffffu)
                al = 0;
            else
                al = 1;
        }
        ((Fn_v2i)VS(s3, 0x7c))(s3, 1, al);

        if (o->mpCard[3][i] == 0) continue;
        void* s1 = o->mpCard[1][i];
        if (s1 == 0) continue;

        float* q1 = ((Fn_f)VS(s1, 0x38))(s1);
        float sz = q1[2];
        float* q2 = ((Fn_f)VS(s3, 0x38))(s3);
        ((Fn_vff)VS(s3, 0x70))(s3, sz, q2[1]);

        float* rc = ((Fn_f)VS(o->mpCard[3][i], 0x38))(o->mpCard[3][i]);
        float x = rc[0], y = rc[1], z = rc[2], w = rc[3];
        float cx = (x + z) * 0.5f;
        float cy = (w + y) * 0.5f;
        void* s4 = o->mpCard[4][i];
        if (s4) ((void (__cdecl*)(void*, float, float))CenterWindowAtPoint)(s4, cx, cy);
        void* s5b = o->mpCard[5][i];
        if (s5b) ((void (__cdecl*)(void*, float, float))CenterWindowAtPoint)(s5b, cx, cy);

        void* c0 = o->mpCard[0][i];
        if (c0 != 0) {
            float* r0 = ((Fn_f)VS(c0, 0x38))(c0);
            ((Fn_vff)VS(c0, 0x70))(c0, z, r0[1]);
        }
        void* c1 = o->mpCard[1][i];
        if (c1 != 0) {
            float* r1 = ((Fn_f)VS(c1, 0x38))(c1);
            ((Fn_vff)VS(c1, 0x70))(c1, z, r1[1]);
        }
    }
}

#include "EA/Messaging/AutoHandler.h"
#include "EA/AutoRefCount.h"

// The base classes of the panel whose constructor is 0x006700d0.
struct PanelRefObject_0066fee0 { virtual int AddRef(); virtual int Release(); };
struct PanelProc_0066fee0 { virtual ~PanelProc_0066fee0() {} };        // +0x00
struct PanelHandler_0066fee0 { virtual ~PanelHandler_0066fee0() {} };  // +0x04
struct PanelListener_0066fee0 { virtual void v0() = 0; };              // +0x08
struct PanelRefCount_0066fee0 {                                        // +0x0c
    virtual ~PanelRefCount_0066fee0() {}
    int mRefCount;
};
struct PanelString_0066fee0 {
    wchar16* mpBegin; wchar16* mpEnd; wchar16* mpCapacity; void* mAllocator;
    ~PanelString_0066fee0() { if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin); }
};
struct PanelRow_0066fee0 {
    uint32_t mIdLo, mIdHi, mKeyLo, mKeyHi;
    PanelString_0066fee0 mText;                                                          // +0x10
    uint8_t mFlag;                                                     // +0x20
    uint32_t mState;                                                   // +0x24
};
inline EA::Messaging::AutoHandler::~AutoHandler()
{
    if (mpServer) {
        EA::Messaging::Server* const pServer = mpServer;
        mpServer = 0;
        EA::Messaging::RemoveHandler(pServer, mpHandler, mpIdArray, mnIdArrayCount, mnPriority);
    }
}
struct AssetPanel_0066fee0 : PanelProc_0066fee0, PanelHandler_0066fee0, PanelListener_0066fee0, PanelRefCount_0066fee0 {
    typedef EA::AutoRefCount<PanelRefObject_0066fee0> Ref;
    Ref mpAuth;                              // +0x14
    PanelRow_0066fee0 mRow[2];               // +0x18
    uint32_t mField68;                       // +0x68
    uint32_t mPad6c;                         // +0x6c
    uint8_t mActive70;                       // +0x70
    Ref mpWin74, mpWin78, mpWin7c, mpWin80, mpWin84;
    Ref mCard0[2], mCard1[2], mCard2[2], mCard3[2], mCard4[2], mCard5[2];  // +0x88
    EA::Messaging::AutoHandler mAutoHandler; // +0xb8
    virtual void v0();
    ~AssetPanel_0066fee0();
};

// @ 0x0066fee0
AssetPanel_0066fee0::~AssetPanel_0066fee0()
{
}

// globals this file uses, with the values the game starts with
int g_ids24[24] = { -425029036, -1006820943, 499238785, 1162069484, 865938423, -1457256794, -424608304, 1842303896, 869465332, 1742608498, 17020231, -1314301516, -1753213125, -1418951972, -1481691660, 767859675, -648044111, -432128420, -1222657189, -245384517, -367769363, -2134746451, -2003774087, -2143011728 };  // 0x01400420
MapU gMapU;  // 0x01527b8c
