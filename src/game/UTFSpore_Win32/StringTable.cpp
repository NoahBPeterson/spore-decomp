// src/game/UTFSpore_Win32/StringTable.cpp -- migrated from slice(s) s00999110 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/StringTable.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1446b40[];

#include "game/types.h"
#include "EA/Allocator/StackAllocator.h"

// unnamed retail callees and globals (address in the comment)
#include <intrin.h>
#include <string.h>
#include <new>
#include "EA/COM/IUnknown32.h"
using EA::COM::IUnknown32;
#include "EA/ResourceMan/KeyFilter.h"
extern "C" void* const kRefCountBaseVtbl[];
void operator delete[](void*);  // 0x00f47380
using EA::ResourceMan::KeyFilter;
#pragma intrinsic(_InterlockedExchange)

// ---- items of slice s00999110 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* __cdecl operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
typedef unsigned int uint;
struct Key { uint mInstance; uint mType; uint mGroup; };
struct ResourceBase {
  virtual ~ResourceBase();
  volatile long mRefCount;   // +0x04
  Key mKey;                  // +0x08
  ResourceBase() {
    _InterlockedExchange(&mRefCount, 0);
    mKey.mInstance = 0; mKey.mType = 0; mKey.mGroup = 0;
  }
};
struct IntrusiveNode {
  void* mpNext;   // maps to StringTable+0x14
  void* mpPrev;   // maps to StringTable+0x18
  IntrusiveNode() { mpPrev = 0; mpNext = 0; }
};
struct StringTable : ResourceBase, IntrusiveNode {
  wchar_t* mpTableName;   // +0x1c
  Key mFirstKey;          // +0x20
  Key mLastKey;           // +0x2c
  __declspec(noinline) StringTable();
  ~StringTable();                                   // out of line at 0xa16a20
};
struct IntrusiveListHead_s0099_9110 { void* mpNext; void* mpPrev; };
struct UIStringMan_s0099_9110 {
  virtual ~UIStringMan_s0099_9110();
  int    mField04;         // +0x04
  void*  mpArg;            // +0x08
  IntrusiveListHead_s0099_9110 mList; // +0x0c
  UIStringMan_s0099_9110(void* arg);
  __declspec(noinline) void ClearList();  // 0x00999790 (UIStringMan::ClearList)
};
namespace eastl {
class StoredList_00a66170 { public: ~StoredList_00a66170(); };   // 0x00620230, SPEditors/SPUIRegistration.cpp
}
struct IntrusiveListHead {
  void* mpNext;
  void* mpPrev;
};
struct UIStringMan {
  void** mpVtbl;
  UIStringMan* ScalarDtor(unsigned flags);
  int    mField04;         // +0x04
  void*  mpArg;            // +0x08
  IntrusiveListHead mList; // +0x0c
  UIStringMan(void* arg);
  void ClearList() { ((UIStringMan_s0099_9110*)this)->ClearList(); }
};
struct S99890Finder { char c[4]; unsigned* __thiscall find(void* tmp, unsigned* key); };   // 0xa23ef0
struct S99890 {
  char pad0[4];             // +0x00
  S99890Finder finder;      // +0x04
  unsigned** mpArray;       // +0x08
  uint mIndex;              // +0x0c
  bool f(unsigned* key);
};
struct HashSetU32 {                 // eastl::hash_set<uint> (nodes of 8 bytes)
  char alloc[4];
  void** mpBucketArray;             // +0x04 (in filter)
  uint  mnBucketCount;
  uint  mnElementCount;
  float mfMaxLoad, mfGrowth;
  uint  mnNextResize;
  void __thiscall DoFreeNodes(void** array, uint count) throw();         // 0x6b6570
  void* __thiscall DoInsertValue(void* out, const uint* v, char flag);   // 0x6758a0
  __forceinline ~HashSetU32() {
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    if (mnBucketCount > 1) operator delete[](mpBucketArray);
  }
};
struct StringTableFilter : KeyFilter {
  HashSetU32 mTypes;   // +0x04
  __forceinline ~StringTableFilter() {}
  StringTableFilter() {
    mTypes.mnBucketCount = 1;
    mTypes.mpBucketArray = (void**)0x154df28;
    mTypes.mnElementCount = 0;
    mTypes.mfMaxLoad = 1.0f;
    mTypes.mfGrowth = 2.0f;
    mTypes.mnNextResize = 0;
  }
};
// ---- items of slice s00999110 end

// @ 0x00999790
void UIStringMan_s0099_9110::ClearList()
{
  IntrusiveListHead_s0099_9110* head = &mList;
  while (head->mpPrev != head) {
    IntrusiveListHead_s0099_9110* node = (IntrusiveListHead_s0099_9110*)head->mpNext;
    IUnknown32* obj = node ? (IUnknown32*)((char*)node - 0x14) : 0;
    ((IntrusiveListHead_s0099_9110*)node->mpNext)->mpPrev = head;
    head->mpNext = ((IntrusiveListHead_s0099_9110*)head->mpNext)->mpNext;
    if (node != head) {
      node->mpPrev = 0;
      node->mpNext = 0;
    }
    obj->Release();
  }
}

// @ 0x009997e0
StringTable::StringTable()
{
  mpTableName = 0;
  mFirstKey.mInstance = 0; mFirstKey.mType = 0; mFirstKey.mGroup = 0;
  mLastKey.mInstance = 0; mLastKey.mType = 0; mLastKey.mGroup = 0;
}

// @ 0x00999820
UIStringMan::UIStringMan(void* arg)
: mpArg(arg), mField04(0) {
  mpVtbl = (void**)g_1446b40;
  IntrusiveListHead& head = mList;
  head.mpPrev = &head;
  head.mpNext = &head;
}

// @ 0x00999850
UIStringMan* UIStringMan::ScalarDtor(unsigned flags)
{
  mpVtbl = (void**)g_1446b40;
  ClearList();
  ((eastl::StoredList_00a66170*)&mList)->~StoredList_00a66170();
  mpVtbl = (void**)((char*)kRefCountBaseVtbl);
  if (flags & 1)
    operator delete[](this);
  return this;
}

struct C_00a23ef0_s00999890 { int FUN_00a23ef0(unsigned int, unsigned int); };
// @ 0x00999890
bool S99890::f(unsigned* key)
{
    int v_l8[2];
    bool t1015;
    int t1003 = (int)this + 4;
    int t1005 = *(int*)((char*)(((int)(*(int*)((char*)t1003 + 4)))) + (((int)(*(int*)((char*)t1003 + 8))))*4);
    int t1009 = (int)((C_00a23ef0_s00999890*)t1003)->FUN_00a23ef0((unsigned int)(((int)((int)&v_l8))), (unsigned int)(((int)((int)key + 4))));
    return ((((int)(*(int*)t1009) != t1005)));
}

// @ 0x009998d0
void* g_filterVtableAnchor()
{ return new StringTableFilter; }
