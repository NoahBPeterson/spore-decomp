// src/game/SPEngine/SPID.cpp -- migrated from slice(s) s005f6df0, s0068c330, s005f7da0 by tools/migrate/rewrite.py
// Object file: SPEngine/SPID.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "SP/Accessor.h"
#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <string.h>
#include "EA/ResourceMan/Key.h"
#include "EA/Stopwatch.h"
#include "SP/cISPCreatureAnimWorld.h"
#include "SP/cSPEditorPaintTheme.h"
#include "cSPMatrix3.h"
#include "SP/cSPSwatch.h"
#include "cSPUILayeredObject.h"
#include "cSPUIModelsAndEffectsRenderer.h"
#include "SP/cSwatch3DView.h"
#include <math.h>
#include "eastl/string.h"
#include "eastl/fixed_string.h"
#include "SP/EastlStandIns.h"
extern wchar_t gEmptyString16[];
extern "C" char const kEastlAllocFile[];
extern "C" const char kAppZoneName[];

// ---- items of slice s005f7da0 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
void operator delete[](void* p);
inline void* operator new(size_t, void* p) throw() { return p; }
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
namespace EA {
namespace ResourceMan {
class Key_s005f_7da0 { public:
  uint32_t instanceID;
  uint32_t typeID;
  uint32_t groupID;
  bool operator==(const Key_s005f_7da0& b) const { return instanceID == b.instanceID && typeID == b.typeID && groupID == b.groupID; }
};  // namespace ResourceMan
}
}
using EA::ResourceMan::Key_s005f_7da0;
namespace eastl {
class allocator_s005f_7da0 { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename T>
inline const T& max_alt(const T& a, const T& b) {
  return a < b ? b : a;
}
}
namespace eastl {
extern char gEmptyString8[2];
}
namespace eastl {
}
namespace eastl {
inline const char* GetEmptyString(char) { return gEmptyString8; }
}
namespace eastl {
inline const wchar_t* GetEmptyString(wchar_t) { return ::gEmptyString16; }
}
namespace eastl {
template <typename T>
inline size_t CharStrlen(const T* p) {
  const T* pCurrent = p;
  while (*pCurrent) ++pCurrent;
  return (size_t)(pCurrent - p);
}
}
namespace eastl {
template <typename T>
class basic_string_s005f_7da0 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  allocator_s005f_7da0 mAllocator;

  basic_string_s005f_7da0() { AllocateSelf(); }
  basic_string_s005f_7da0(const basic_string_s005f_7da0& x) : mpBegin(0), mpEnd(0), mpCapacity(0) { RangeInitialize(x.mpBegin, x.mpEnd); }
  basic_string_s005f_7da0(size_type n, T c, const allocator_s005f_7da0& a);
  ~basic_string_s005f_7da0() { DeallocateSelf(); }

  size_type length() const { return (size_type)(mpEnd - mpBegin); }
  const T* c_str() const { return mpBegin; }

  void AllocateSelf() {
    mpBegin = const_cast<T*>(GetEmptyString(T()));
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  void AllocateSelf(size_type n);  // out of line
  T* DoAllocate(size_type n) { return (T*)mAllocator.allocate(n * sizeof(T)); }
  void DoFree(T* p, size_type) {
    if (p) mAllocator.deallocate(p);
  }
  void DeallocateSelf() {
    if ((mpCapacity - mpBegin) > 1) DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 8) ? (2 * currentCapacity) : 8; }
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  void RangeInitialize(size_type n, T c) {
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedFillN(mpBegin, n, c);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedFillN(T* pDestination, size_t n, const T c) {
    memset(pDestination, (unsigned char)c, n);
    return pDestination + n;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  iterator erase(iterator pFirst, iterator pLast) {
    if (pFirst != pLast) {
      memmove(pFirst, pLast, (size_t)((mpEnd - pLast) + 1) * sizeof(T));
      const iterator pNewEnd = mpEnd - (pLast - pFirst);
      mpEnd = pNewEnd;
    }
    return pFirst;
  }

  void insert(iterator p, const T* pBegin, const T* pEnd);
  basic_string_s005f_7da0& replace(iterator pBegin, iterator pEnd, const T* pBegin2, const T* pEnd2);
  basic_string_s005f_7da0& replace(size_type position, size_type n, const T* p);
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2);  // 0x00576970
  int compare(const T* p) const { return compare(mpBegin, mpEnd, p, p + CharStrlen(p)); }
};
}
namespace eastl {
typedef basic_string_s005f_7da0<wchar_t> WideStr16;
}
namespace eastl {
template class basic_string_s005f_7da0<wchar_t>;
}
namespace eastl {
template basic_string_s005f_7da0<char>::basic_string_s005f_7da0(size_type, char, const allocator_s005f_7da0&);
}
namespace eastl {
template <typename T1, typename T2>
struct pair_s005f_7da0 {
  T1 first;
  T2 second;
  pair_s005f_7da0(const T1& x, const T2& y) : first(x), second(y) {}
  pair_s005f_7da0(const pair_s005f_7da0& p) : first(p.first), second(p.second) {}
  ~pair_s005f_7da0() {}
};
}
namespace eastl {
template struct pair_s005f_7da0<Key_s005f_7da0, WideStr16>;
}
namespace eastl {
template <typename Value>
struct hash_node_s005f_7da0 {
  Value mValue;
  hash_node_s005f_7da0* mpNext;
};
}
namespace eastl {
template <typename Node>
struct hashtable_iterator_base {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_base(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator : public hashtable_iterator_base<Node> {
  typedef hashtable_iterator_base<Node> base_type;
  using base_type::mpNode;
  using base_type::mpBucket;
  hashtable_iterator(Node* pNode = 0, Node** pBucket = 0) : base_type(pNode, pBucket) {}
  explicit hashtable_iterator(Node** pBucket) : base_type(*pBucket, pBucket) {}
  hashtable_iterator(const hashtable_iterator& x) : base_type(x.mpNode, x.mpBucket) {}
  template <typename U>
  hashtable_iterator(const hashtable_iterator<U, Node>& x) : base_type(x.mpNode, x.mpBucket) {}
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  void increment_bucket() {
    ++mpBucket;
    while (*mpBucket == 0) ++mpBucket;
    mpNode = *mpBucket;
  }
  hashtable_iterator& operator++() {
    increment();
    return *this;
  }
  bool operator!=(const hashtable_iterator& x) const { return mpNode != x.mpNode; }
  bool operator==(const hashtable_iterator& x) const { return mpNode == x.mpNode; }
  T* operator->() const { return &mpNode->mValue; }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s005f_7da0 {
  float mfMaxLoadFactor;
  float mfGrowthFactor;
  uint32_t mnNextResize;
  struct RehashResult {
    bool first;
    uint32_t second;
  };
  RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);  // 0x00921440
};
}
namespace eastl {
struct KeyGroupHash {
  uint32_t operator()(const Key_s005f_7da0& k) const { return k.groupID; }
};
}
namespace eastl {
struct KeyMixHash {
  uint32_t operator()(const Key_s005f_7da0& k) const { return k.instanceID ^ k.groupID; }
};
}
namespace eastl {
template <typename Value, typename Hash>
class hashtable_s005f_7da0 {
 public:
  typedef hash_node_s005f_7da0<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;
  typedef hashtable_iterator<const Value, node_type> const_iterator;
  struct insert_return_type {
    iterator first;
    bool second;
    insert_return_type(const iterator& i, bool b) : first(i), second(b) {}
  };

  Hash mHash;                        // +0x00
  node_type** mpBucketArray;         // +0x04
  uint32_t mnBucketCount;            // +0x08
  uint32_t mnElementCount;           // +0x0c
  prime_rehash_policy_s005f_7da0 mRehashPolicy;  // +0x10
  allocator_s005f_7da0 mAllocator;              // +0x1c

  iterator begin();  // out of line
  iterator begin_inline() {
    iterator i(mpBucketArray);
    if (!i.mpNode) i.increment_bucket();
    return i;
  }
  iterator end() { return iterator(mpBucketArray + mnBucketCount); }

  __forceinline node_type* DoFindNode(node_type* pNode, const Key_s005f_7da0& k) {
    for (; pNode; pNode = pNode->mpNext) {
      if (k == pNode->mValue.first) return pNode;
    }
    return 0;
  }
  void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode); }
  void DoRehash(uint32_t nNewBucketCount);
  node_type* DoAllocateNode(const Value& value);

  iterator find(const Key_s005f_7da0& k);
  pair_s005f_7da0<iterator, iterator> equal_range(const Key_s005f_7da0& k);
  uint32_t erase(const Key_s005f_7da0& k);
  insert_return_type DoInsertValue(const Value& value, true_type);
};
}
namespace eastl {
template <typename T1, typename T2>
struct kv_pair {  // hash map value_type
  T1 first;
  T2 second;
};
}
namespace eastl {
// @ 0x005f8320  pair<WideStr16,Key_s005f_7da0>::pair(const pair&) -- emitted by this instantiation
template struct pair_s005f_7da0<WideStr16, Key_s005f_7da0>;
}
namespace eastl {
// @ 0x005f8390  pair<Key,WideStr16>::pair(const pair&) -- emitted by this instantiation
template struct pair_s005f_7da0<Key_s005f_7da0, WideStr16>;
}
namespace eastl {
typedef kv_pair<Key_s005f_7da0, Key_s005f_7da0> KeyKeyPair;
}
namespace eastl {
typedef hashtable_s005f_7da0<KeyKeyPair, KeyGroupHash> KeyKeyMap;
}
namespace eastl {
struct KeyRecord {  // 0x1c-byte multimap value
  Key_s005f_7da0 first;
  uint32_t value[4];
};
}
namespace eastl {
typedef hashtable_s005f_7da0<KeyRecord, KeyMixHash> KeyRecordMultiMap;
}
namespace eastl {
template KeyKeyMap::iterator KeyKeyMap::find(const Key_s005f_7da0&);
}
namespace eastl {
template uint32_t KeyKeyMap::erase(const Key_s005f_7da0&);
}
namespace eastl {
template KeyKeyMap::insert_return_type KeyKeyMap::DoInsertValue(const KeyKeyPair&, true_type);
}
namespace eastl {
template pair_s005f_7da0<KeyRecordMultiMap::iterator, KeyRecordMultiMap::iterator> KeyRecordMultiMap::equal_range(const Key_s005f_7da0&);
}
using eastl::WideStr16;
struct KeyRemapHash {
  uint32_t operator()(const Key_s005f_7da0& k) const;
};
typedef eastl::kv_pair<WideStr16, Key_s005f_7da0> NameKeyPair;
typedef eastl::hashtable_s005f_7da0<NameKeyPair, KeyRemapHash> NameKeyMap;
typedef eastl::hashtable_s005f_7da0<eastl::KeyKeyPair, KeyRemapHash> RemapKeyMap;
class cKeyMappingTable {
 public:
  uint32_t mUnknown00;           // +0x00
  NameKeyMap mNameMap;           // +0x04
  uint32_t mUnknown24[9];        // +0x24
  eastl::KeyKeyMap mKeyMap;      // +0x48
  RemapKeyMap mRemapMap;         // +0x68

  bool GetRemappedKey(const Key_s005f_7da0& key, Key_s005f_7da0* pOut);
  bool GetMappedKey(const Key_s005f_7da0& key, Key_s005f_7da0* pOut);
  bool Save();
};
// ---- items of slice s005f7da0 end

// ---- items of slice s0068c330 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int   __cdecl iswctype(unsigned short c, unsigned t);
extern "C" __declspec(dllimport) int   __cdecl isdigit(int c);
extern "C" __declspec(dllimport) int   __cdecl isxdigit(int c);
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, unsigned n);
extern "C" __declspec(dllimport) void* __cdecl memcpy(void* dst, const void* src, unsigned n);
extern "C" __declspec(dllimport) unsigned long __cdecl strtoul(const char* s, char** e, int base);
typedef unsigned int   uint32;
typedef unsigned char  uint8;
struct BasicString8;
BasicString8* StrSprintf(BasicString8* out, const char* fmt, ...);                             // 0x00472FE0
void  Str_AppendFormat(void* out, const char* fmt, ...);                                      // 0x005F9450
struct ResKey {
    uint32 mInstance;   // +0x00
    uint32 mType;       // +0x04
    uint32 mGroup;      // +0x08
};
struct PackStr {
    char* mpBegin;    // +0x00
    char* mpEnd;      // +0x04
    char* mpCapacity; // +0x08
    void* mAllocator; // +0x0c (EASTL allocator; the empty string leaves this null)
    void* mEmptyRef;  // +0x10 (copied by the copy ctor; equals mpBegin for the shared empty string)

    PackStr* InsertCStr(uint32 id, const char* s);                  // 0x0068CD40
    void __declspec(noinline) Insert(char* pos, const char* first, const char* last);  // 0x0068C9E0

    void Swap(PackStr& other);                                     // 0x0068D1C0 (thiscall, ret 4)
    void grow(unsigned n);                                       // 0x0068D480 (thiscall, ret 4)
};
void SPNameFromKeyW(const ResKey* key, void* out, const wchar_t* name);
void SPNameFromKeyA(const ResKey* key, void* out, const char* name);
struct WStr {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    void*    mAllocator;

    void Insert(wchar_t* pos, const wchar_t* first, const wchar_t* last)  // 0x005F7DA0
    { ((eastl::basic_string_s005f_7da0<wchar_t>*)this)->insert(pos, first, last); }
    void resize(unsigned n);                                              // 0x00429520
};
void* FUN_0068C680(const char* s, unsigned n);          // Resource::HashNameN
void  FUN_0068D0B0(void* out, const void* tpl, const char* s); // fixed wstring ctor
struct PackStrOps {                                     // packed string (EASTL string) members
    void Ctor(PackStr* src);                            // 0x0068CF00  copy ctor
    void Assign(const char* first, const char* last);   // 0x0068CF60  assign/append range
    void Erase(unsigned n);                             // 0x0068CBB0  erase tail down to n
};
struct HashMap {
    void  Find(void** itOut, const uint32* key);        // 0x00A3B2C0  (thiscall, ret 8)
    void* Insert(void* itOut, void* pair, int flag);    // 0x0068CFF0

    void* Lookup(const uint32* pKey);                   // stands in for operator[](uint32)
};
// ---- items of slice s0068c330 end

// ---- items of slice s005f6df0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <typename Value>
struct hash_node_s005f_6df0 {
  Value mValue;
  hash_node_s005f_6df0* mpNext;
};
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator_s005f_6df0 {
  Node* mpNode;
  Node** mpBucket;
  hashtable_iterator_s005f_6df0() {}
  hashtable_iterator_s005f_6df0(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
  void increment() {
    mpNode = mpNode->mpNext;
    while (mpNode == 0) mpNode = *++mpBucket;
  }
  hashtable_iterator_s005f_6df0& operator++() {
    increment();
    return *this;
  }
};
}
namespace eastl {
class allocator_s005f_6df0 { public:
  void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
  void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
template <typename Value>
class hashtable_s005f_6df0 {
 public:
  typedef hash_node_s005f_6df0<Value> node_type;
  typedef hashtable_iterator_s005f_6df0<Value, node_type> iterator;

  uint32_t mHashCodeBase;          // +0x00
  node_type** mpBucketArray;       // +0x04
  uint32_t mnBucketCount;          // +0x08
  uint32_t mnElementCount;         // +0x0c
  float mRehashPolicy[3];          // +0x10
  allocator_s005f_6df0 mAllocator;            // +0x1c

  static uint32_t hash_of(const Value& v) { return v.first.groupID; }
  node_type** DoAllocateBuckets(uint32_t n) {
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = reinterpret_cast<node_type*>((uintptr_t)~0);
    return pBucketArray;
  }
  void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
    if (n > 1) mAllocator.deallocate(pBucketArray);
  }
  void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode); }
  void DoRehash(uint32_t nNewBucketCount);
  node_type* DoAllocateNode(const Value& value);
  iterator erase(iterator i);
};
}
namespace eastl {
template <typename Value>
typename hashtable_s005f_6df0<Value>::node_type* hashtable_s005f_6df0<Value>::DoAllocateNode(const Value& value) {
  node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
  ::new (&pNode->mValue) Value(value);
  pNode->mpNext = 0;
  return pNode;
}
}
// ---- items of slice s005f6df0 end

// Support for the hashtable<pair<Key,Key>> instantiations below (0x005f7be0, 0x005f7c90).
// These stand-ins mirror the ones in the SPEditors placeholder TU: the allocator is an empty wrapper over the
// same operator new[], and the Key member is named mGroup in the canonical header (same +0x08 slot as groupID
// there), so the two instantiations compile to the same bytes they did in that TU.
namespace eastl {
template <typename K, typename V>
struct pair_s005f_7be0 {
  K first;
  V second;
  pair_s005f_7be0(const K& k, const V& v) : first(k), second(v) {}
};

template <typename Value>
struct hash_node_s005f_7be0 {
  Value mValue;
  hash_node_s005f_7be0* mpNext;
};

template <typename Value>
class hashtable_s005f_7be0 {
 public:
  typedef hash_node_s005f_7be0<Value> node_type;
  typedef hashtable_iterator<Value, node_type> iterator;

  uint32_t mHashCodeBase;          // +0x00
  node_type** mpBucketArray;       // +0x04
  uint32_t mnBucketCount;          // +0x08
  uint32_t mnElementCount;         // +0x0c
  float mRehashPolicy[3];          // +0x10
  allocator_s005f_6df0 mAllocator; // +0x1c

  static uint32_t hash_of(const Value& v) { return v.first.mGroup; }
  node_type** DoAllocateBuckets(uint32_t n) {
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = reinterpret_cast<node_type*>((uintptr_t)~0);
    return pBucketArray;
  }
  void DoFreeBuckets(node_type** pBucketArray, uint32_t n) {
    if (n > 1) mAllocator.deallocate(pBucketArray);
  }
  void DoFreeNode(node_type* pNode) { mAllocator.deallocate(pNode); }
  void DoRehash(uint32_t nNewBucketCount);
  node_type* DoAllocateNode(const Value& value);
  iterator erase(iterator i);
};

typedef pair_s005f_7be0<EA::ResourceMan::Key, EA::ResourceMan::Key> KeyPair_s005f_6df0;
typedef hash_node_s005f_7be0<KeyPair_s005f_6df0> KeyPairNode_s005f_7be0;
typedef hashtable_s005f_7be0<KeyPair_s005f_6df0> KeyPairTable_s005f_7be0;
}  // namespace eastl

// @ 0x005f7be0
namespace eastl {
template <typename Value> void hashtable_s005f_7be0<Value>::DoRehash(uint32_t nNewBucketCount)
{
  node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
  for (uint32_t i = 0; i < mnBucketCount; ++i) {
    node_type* pNode;
    while ((pNode = mpBucketArray[i]) != 0) {
      const uint32_t nNewBucketIndex = hash_of(pNode->mValue) % nNewBucketCount;
      mpBucketArray[i] = pNode->mpNext;
      pNode->mpNext = pBucketArray[nNewBucketIndex];
      pBucketArray[nNewBucketIndex] = pNode;
    }
  }
  DoFreeBuckets(mpBucketArray, mnBucketCount);
  mnBucketCount = nNewBucketCount;
  mpBucketArray = pBucketArray;
}
}  // namespace eastl

// @ 0x005f7c90
namespace eastl {
template <typename Value>
typename hashtable_s005f_7be0<Value>::node_type* hashtable_s005f_7be0<Value>::DoAllocateNode(const Value& value) {
  node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
  ::new (&pNode->mValue) Value(value);
  pNode->mpNext = 0;
  return pNode;
}
}  // namespace eastl

// The two instantiations above have no other caller in this object; this keeps them emitted.
namespace eastl {
void ForceHashtableInstantiations_005f6df0() {
  KeyPairTable_s005f_7be0 table;
  table.DoRehash(1);
  table.DoAllocateNode(*(const KeyPair_s005f_6df0*)0);
}
}  // namespace eastl

// @ 0x005f7da0
namespace eastl {
template <typename T> void basic_string_s005f_7da0<T>::insert(iterator p, const T* pBegin, const T* pEnd)
{
  const ptrdiff_t n = pEnd - pBegin;
  if (n) {
    const bool bCapacityIsSufficient = ((mpCapacity - mpEnd) >= (n + 1));
    const bool bSourceIsFromSelf = ((pEnd >= mpBegin) && (pBegin <= mpEnd));

    if (bCapacityIsSufficient && !bSourceIsFromSelf) {
      const ptrdiff_t nElementsAfter = (mpEnd - p);
      iterator pOldEnd = mpEnd;

      if (nElementsAfter >= n) {
        memmove(mpEnd + 1, mpEnd - n + 1, (size_t)n * sizeof(T));
        mpEnd += n;
        memmove(p + n, p, (size_t)((nElementsAfter - n) + 1) * sizeof(T));
        memcpy(p, pBegin, (size_t)(pEnd - pBegin) * sizeof(T));
      } else {
        const T* const pMid = pBegin + (nElementsAfter + 1);
        memmove(mpEnd + 1, pMid, (size_t)(pEnd - pMid) * sizeof(T));
        mpEnd += n - nElementsAfter;
        memmove(mpEnd, p, (size_t)(pOldEnd - p + 1) * sizeof(T));
        mpEnd += nElementsAfter;
        memcpy(p, pBegin, (size_t)(pMid - pBegin) * sizeof(T));
      }
    } else {
      const size_type nOldSize = (size_type)(mpEnd - mpBegin);
      const size_type nOldCap = (size_type)((mpCapacity - mpBegin) - 1);
      size_type nLength;

      if (bCapacityIsSufficient)
        nLength = nOldSize + (size_type)n + 1;
      else
        nLength = max_alt((size_type)GetNewCapacity(nOldCap), (size_type)(nOldSize + n)) + 1;

      T* pNewBegin = DoAllocate(nLength);
      T* pNewEnd = CharStringUninitializedCopy(mpBegin, p, pNewBegin);
      pNewEnd = CharStringUninitializedCopy(pBegin, pEnd, pNewEnd);
      pNewEnd = CharStringUninitializedCopy(p, mpEnd, pNewEnd);
      *pNewEnd = 0;

      DeallocateSelf();
      mpBegin = pNewBegin;
      mpEnd = pNewEnd;
      mpCapacity = pNewBegin + nLength;
    }
  }
}
}  // namespace eastl

// @ 0x005f7fa0
namespace eastl {
template <typename Value, typename Hash> pair_s005f_7da0<typename hashtable_s005f_7da0<Value, Hash>::iterator, typename hashtable_s005f_7da0<Value, Hash>::iterator> hashtable_s005f_7da0<Value, Hash>::equal_range(const Key_s005f_7da0& k)
{
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type** head = mpBucketArray + n;
  node_type* pNode = DoFindNode(*head, k);
  if (pNode) {
    node_type* p1 = pNode->mpNext;
    for (; p1; p1 = p1->mpNext) {
      if (!(k == p1->mValue.first)) break;
    }
    iterator first(pNode, head);
    iterator last(p1, head);
    if (!p1) last.increment_bucket();
    return pair_s005f_7da0<iterator, iterator>(first, last);
  }
  return pair_s005f_7da0<iterator, iterator>(iterator(mpBucketArray + mnBucketCount), iterator(mpBucketArray + mnBucketCount));
}
}  // namespace eastl

// @ 0x005f8050
namespace eastl {
template <typename Value, typename Hash> typename hashtable_s005f_7da0<Value, Hash>::iterator hashtable_s005f_7da0<Value, Hash>::find(const Key_s005f_7da0& k)
{
  const uint32_t n = mHash(k) % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], k);
  return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
}
}  // namespace eastl

// @ 0x005f80d0
namespace eastl {
template <typename Value, typename Hash> uint32_t hashtable_s005f_7da0<Value, Hash>::erase(const Key_s005f_7da0& k)
{
  const uint32_t n = mHash(k) % mnBucketCount;
  const uint32_t nElementCountSaved = mnElementCount;
  node_type** pBucketArray = mpBucketArray + n;
  while (*pBucketArray && !(k == (*pBucketArray)->mValue.first)) pBucketArray = &(*pBucketArray)->mpNext;
  while (*pBucketArray && (k == (*pBucketArray)->mValue.first)) {
    node_type* const pNode = *pBucketArray;
    *pBucketArray = pNode->mpNext;
    DoFreeNode(pNode);
    --mnElementCount;
  }
  return nElementCountSaved - mnElementCount;
}
}  // namespace eastl

// @ 0x005f8170
namespace eastl {
template <typename Value, typename Hash> typename hashtable_s005f_7da0<Value, Hash>::insert_return_type hashtable_s005f_7da0<Value, Hash>::DoInsertValue(const Value& value, true_type)
{
  const uint32_t c = mHash(value.first);
  uint32_t n = c % mnBucketCount;
  node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
  if (pNode == 0) {
    const prime_rehash_policy_s005f_7da0::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
    node_type* const pNodeNew = DoAllocateNode(value);
    if (bRehash.first) {
      n = c % bRehash.second;
      DoRehash(bRehash.second);
    }
    pNodeNew->mpNext = mpBucketArray[n];
    mpBucketArray[n] = pNodeNew;
    ++mnElementCount;
    return insert_return_type(iterator(pNodeNew, mpBucketArray + n), true);
  }
  return insert_return_type(iterator(pNode, mpBucketArray + n), false);
}
}  // namespace eastl

// @ 0x005f8400
namespace eastl {
template <typename T> basic_string_s005f_7da0<T>& basic_string_s005f_7da0<T>::replace(iterator pBegin, iterator pEnd, const T* pBegin2, const T* pEnd2)
{
  const size_type nLength1 = (size_type)(pEnd - pBegin);
  const size_type nLength2 = (size_type)(pEnd2 - pBegin2);

  if (nLength1 >= nLength2) {
    if ((pBegin2 > pEnd) || (pEnd2 <= pBegin))
      memcpy(pBegin, pBegin2, (size_t)(pEnd2 - pBegin2) * sizeof(T));
    else
      memmove(pBegin, pBegin2, (size_t)(pEnd2 - pBegin2) * sizeof(T));
    erase(pBegin + nLength2, pEnd);
  } else {
    if ((pBegin2 > pEnd) || (pEnd2 <= pBegin)) {
      const T* const pMid2 = pBegin2 + nLength1;
      if ((pEnd2 <= pBegin) || (pBegin2 > pEnd))
        memcpy(pBegin, pBegin2, (size_t)(pMid2 - pBegin2) * sizeof(T));
      else
        memmove(pBegin, pBegin2, (size_t)(pMid2 - pBegin2) * sizeof(T));
      insert(pEnd, pMid2, pEnd2);
    } else {
      const size_type nOldSize = (size_type)(mpEnd - mpBegin);
      const size_type nOldCap = (size_type)((mpCapacity - mpBegin) - 1);
      const size_type nNewCapacity = max_alt((size_type)GetNewCapacity(nOldCap), (size_type)(nOldSize + (nLength2 - nLength1))) + 1;

      T* pNewBegin = DoAllocate(nNewCapacity);
      T* pNewEnd = CharStringUninitializedCopy(mpBegin, pBegin, pNewBegin);
      pNewEnd = CharStringUninitializedCopy(pBegin2, pEnd2, pNewEnd);
      pNewEnd = CharStringUninitializedCopy(pEnd, mpEnd, pNewEnd);
      *pNewEnd = 0;

      DeallocateSelf();
      mpBegin = pNewBegin;
      mpEnd = pNewEnd;
      mpCapacity = pNewBegin + nNewCapacity;
    }
  }
  return *this;
}
}  // namespace eastl

// @ 0x005f8690  pair<string16,Key>::pair(const string16&, const Key&) -- emitted by this instantiation
namespace eastl {
template struct pair_s005f_7da0<WideStr16, Key_s005f_7da0>;
}

// @ 0x005f8700  pair<Key,string16>::pair(const Key&, const string16&) -- emitted by this instantiation
namespace eastl {
template struct pair_s005f_7da0<Key_s005f_7da0, WideStr16>;
}

// ---- deque support for 0x005f8840 (local stand-ins; header classes are not redefined)
namespace EA {
namespace Allocator {
class ICoreAllocator_s005f_7da0 {
 public:
  virtual ~ICoreAllocator_s005f_7da0() {}
  virtual void* Alloc(size_t size, const char* name, unsigned int flags);
  virtual void* AllocFlags(size_t size, const char* name, unsigned int flags);
};
}  // namespace Allocator
}  // namespace EA

namespace eastl {
struct core_allocator_adapter {
  EA::Allocator::ICoreAllocator_s005f_7da0* mpCoreAllocator;
  unsigned int mnFlags;
  void* allocate(size_t n) { return mpCoreAllocator->AllocFlags(n, 0, mnFlags); }
};

template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeIterator_s005f_7da0 {
  T* mpCurrent;
  T* mpBegin;
  T* mpEnd;
  T** mpCurrentArrayPtr;
  void SetSubarray(T** pCurrentArrayPtr) {
    mpCurrentArrayPtr = pCurrentArrayPtr;
    mpBegin = *pCurrentArrayPtr;
    mpEnd = mpBegin + kDequeSubarraySize;
  }
};

template <typename T, typename Allocator, unsigned kDequeSubarraySize>
struct DequeBase_s005f_7da0 { private:
 public:
  typedef DequeIterator_s005f_7da0<T, Allocator, kDequeSubarraySize> iterator;
  T** mpPtrArray;          // +0x00
  size_t mnPtrArraySize;   // +0x04
  iterator mItBegin;       // +0x08
  iterator mItEnd;         // +0x18
  Allocator mAllocator;    // +0x28

  T** DoAllocatePtrArray(size_t n) { return (T**)mAllocator.allocate(n * sizeof(T*)); }
  T* DoAllocateSubarray() { return (T*)mAllocator.allocate(kDequeSubarraySize * sizeof(T)); }
  void DoInit(size_t n);
};

// @ 0x005f8840
template <typename T, typename Allocator, unsigned kDequeSubarraySize>
void DequeBase_s005f_7da0<T, Allocator, kDequeSubarraySize>::DoInit(size_t n) {
  const size_t nNewPtrArraySize = (size_t)((n / kDequeSubarraySize) + 1);
  const size_t kMinPtrArraySize_ = 8;

  const size_t bytes =
      (static_cast<volatile size_t&>(mnPtrArraySize) = max_alt(kMinPtrArraySize_, nNewPtrArraySize + 2))
      * sizeof(T*);
  EA::Allocator::ICoreAllocator_s005f_7da0* const allocator = mAllocator.mpCoreAllocator;
  mpPtrArray = static_cast<T**>(allocator->AllocFlags(bytes, 0, mAllocator.mnFlags));

  T** const pPtrArrayBegin = (mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2));
  T** const pPtrArrayEnd = pPtrArrayBegin + nNewPtrArraySize;
  T** pPtrArrayCurrent = pPtrArrayBegin;

  while (pPtrArrayCurrent < pPtrArrayEnd) *pPtrArrayCurrent++ = DoAllocateSubarray();

  mItBegin.SetSubarray(pPtrArrayBegin);
  mItBegin.mpCurrent = mItBegin.mpBegin;

  mItEnd.SetSubarray(pPtrArrayEnd - 1);
  mItEnd.mpCurrent = mItEnd.mpBegin + (ptrdiff_t)(n % kDequeSubarraySize);
}

struct DequeEntry48 {
  uint32_t mData[12];
};
template struct DequeBase_s005f_7da0<DequeEntry48, core_allocator_adapter, 4>;
}  // namespace eastl

namespace eastl {
typedef basic_string_s005f_7da0<char> string;
}
using eastl::string;
struct SystemInfoData {
  string mStrings0;
  string mStrings1;
  string mStrings2;
  string mStrings3;
  string mStrings4;
  string mStrings5;
  string mStrings6;
  string mStrings7;
  string mStrings8;
  ~SystemInfoData();
};

// @ 0x005f8910
SystemInfoData::~SystemInfoData() {}

// @ 0x005f8a10
bool cKeyMappingTable::GetRemappedKey(const Key_s005f_7da0& key, Key_s005f_7da0* pOut) {
  RemapKeyMap::iterator it = mRemapMap.find(key);
  if (it != mRemapMap.end()) {
    if (pOut) *pOut = it->second;
    return true;
  }
  return false;
}

// @ 0x005f8a70
bool cKeyMappingTable::GetMappedKey(const Key_s005f_7da0& key, Key_s005f_7da0* pOut)
{
  eastl::KeyKeyMap::iterator it = mKeyMap.find(key);
  if (it != mKeyMap.end()) {
    if (pOut) *pOut = it->second;
    return true;
  }
  return false;
}

// @ 0x0068c6d0
void SetKeyKind(ResKey* key, uint8 hi, uint8 lo)
{
    uint32 v = ((uint32)hi << 8) | (*(uint32*)&lo & 0xffu);
    key->mGroup = v | (key->mGroup & 0xffff0000u);
}

// @ 0x0068c700
ResKey* InvalidEditorModelKey(ResKey* key, uint32 v)
{
    uint32 bits = (v << 0x18) ^ key->mGroup;
    bits &= 0x1f000000u;
    *(volatile uint32*)&key->mGroup ^= bits;
    return key;
}

// @ 0x0068c720
wchar_t* FindLastCharW(wchar_t* first, wchar_t* last, const wchar_t* c)
{
    if (last != first) {
        do {
            --last;
            if (*last == *c)
                return last;
        } while (last != first);
    }
    return 0;
}

// @ 0x0068c750
char* FindLastCharA(char* first, char* last, const char* c)
{
    if (last != first) {
        do {
            --last;
            if (*last == *c)
                return last;
        } while (last != first);
    }
    return 0;
}

// @ 0x0068c770
wchar_t* GetExplicitIdStartW(wchar_t* first, wchar_t* last, uint8 flag3, uint8 flag4)
{
    wchar_t* start = first;
    if (flag3 != 0) {
        start = first;
        wchar_t* p = last;
        if (last != first) {
            do {
                --p;
                if (*p == 0x5f) {
                    start = p + 1;
                    break;
                }
            } while (p != first);
        }
    }
    if (((int)((char*)last - (char*)start) & ~1) < 0x10)
        return 0;
    if (*start == 0x30 && (start[1] == 0x78 || start[1] == 0x58)) {
        start += 2;
    } else {
        if (iswctype(*start, 4) == 0)
            return 0;
    }
    {
        wchar_t* p = start;
        int n = 0;
        while (p != last) {
            if (iswctype(*p, 0x80) == 0)
                return 0;
            ++p;
            ++n;
        }
        if (n == 8)
            return start;
        if (n == 0x10 && flag4 != 0)
            return start;
    }
    return 0;
}

// @ 0x0068c820
char* GetExplicitIdStartA(char* first, char* last, uint8 flag3, uint8 flag4)
{
    if (flag3 != 0) {
        char* p = last;
        if (last != first) {
            do {
                --p;
                if (*p == 0x5f) {
                    first = p + 1;
                    break;
                }
            } while (p != first);
        }
    }
    if ((int)(last - first) < 8)
        return 0;
    if (*first == 0x30 && (first[1] == 0x78 || first[1] == 0x58)) {
        first += 2;
    } else {
        if (isdigit((unsigned char)*first) == 0)
            return 0;
    }
    {
        int n = 0;
        for (char* p = first; p != last; ++p) {
            if (isxdigit((unsigned char)*p) == 0)
                return 0;
            ++n;
        }
        if (n == 8)
            return first;
        if (n == 0x10 && flag4 != 0)
            return first;
    }
    return 0;
}

// @ 0x0068c9e0
void PackStr::Insert(char* pos, const char* first, const char* last)
{
    // eastl::string::insert(pos, first, last), inlined body (SSO or heap buffer).
    const int n = (int)(last - first);
    if (n) {
        const bool bCapacityIsSufficient = (mpCapacity - mpEnd) >= (n + 1);
        const bool bSourceIsFromSelf = (last >= mpBegin) && (first <= mpEnd);
        if (bCapacityIsSufficient && !bSourceIsFromSelf) {
            const int nAfter = (int)(mpEnd - pos);
            char* const pOldEnd = mpEnd;
            if (nAfter >= n) {
                memmove(mpEnd + 1, (mpEnd - n) + 1, n);
                mpEnd += n;
                memmove(pos + n, pos, (nAfter - n) + 1);
                memcpy(pos, first, n);
            }
            else {
                const char* const pMiddle = first + (nAfter + 1);
                memmove(mpEnd + 1, pMiddle, (unsigned)(last - pMiddle));
                mpEnd += n - nAfter;
                memmove(mpEnd, pos, (unsigned)(pOldEnd - pos) + 1);
                mpEnd += nAfter;
                memcpy(pos, first, (unsigned)(pMiddle - first));
            }
        }
        else {
            const unsigned nOldSize = (unsigned)(mpEnd - mpBegin);
            const unsigned nOldCapacity = (unsigned)((mpCapacity - mpBegin) - 1);
            unsigned nLength;
            if (bCapacityIsSufficient)
                nLength = nOldSize + n + 1;
            else
                nLength = eastl::max_alt((nOldCapacity > 8 ? 2 * nOldCapacity : 8), nOldSize + n) + 1;
            char* const pNewBegin = (char*)operator new[](nLength, kAppZoneName, 0, 0, ((const char*)kEastlAllocFile), 0xd1);
            char* pNewEnd = pNewBegin;
            memcpy(pNewEnd, mpBegin, (unsigned)(pos - mpBegin));
            pNewEnd += pos - mpBegin;
            memcpy(pNewEnd, first, (unsigned)(last - first));
            pNewEnd += last - first;
            memcpy(pNewEnd, pos, (unsigned)(mpEnd - pos));
            pNewEnd += mpEnd - pos;
            *pNewEnd = 0;
            if ((mpCapacity - mpBegin) > 1 && mpBegin)
                operator delete[](mpBegin);
            mpBegin = pNewBegin;
            mpEnd = pNewEnd;
            mpCapacity = pNewBegin + nLength;
        }
    }
}

// @ 0x0068cd40  byte-exact lift of PackStr::InsertCStr (calls PackStr::Insert at 0x0068c9e0)
extern "C" int __fastcall FUN_0068cd40(char* self, int edx_unused, int a4, int a8)
{
    int t1000;
    int t1002;
    int t1005;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1017;
    t1000 = (int)((int)(a8));
    t1002 = t1000;
    t1005 = (int)((int)(self));
    t1008 = (int)strlen((const char*)(t1002));
    t1009 = (int)(t1008 + t1000);
    t1010 = (int)(*(int*)((char*)(t1005)));
    t1011 = (int)(t1010 + (int)(a4));
    t1012 = (int)(t1005);
    ((PackStr*)(t1012))->Insert((char*)t1011, (const char*)t1000, (const char*)t1009);
    t1017 = (int)(t1005);
    return (int)(t1017);
}

static inline unsigned WLenNonEmpty(const wchar_t* s)
{
    const wchar_t* e = s;
    while (*++e) {}
    return (unsigned)(e - s);
}
static inline unsigned WLen(const wchar_t* s)
{
    const wchar_t* e = s;
    while (*e)
        ++e;
    return (unsigned)(e - s);
}

// @ 0x0068d0d0
void SPNameFromKeyW(const ResKey* key, void* out, const wchar_t* name)
{
    WStr* pOut = (WStr*)out;
    ((eastl::string16*)pOut)->sprintf(L"0x%08x", key->mGroup);
    if (name != 0) {
        const wchar_t* pref = L"_";
        pOut->Insert(pOut->mpBegin, pref, pref + WLenNonEmpty(pref));
        pOut->Insert(pOut->mpBegin, name, name + WLen(name));
    }
    void* mgr = SP::ResourceManager();
    uint32 res = ((uint32(__thiscall*)(void*, uint32))(*(void***)mgr)[0x8c / 4])(mgr, key->mType);
    SP::string* pFmtOut = (SP::string*)out;
    if (res != 0)
        pFmtOut->sprintf((const char*)L"!0x%08x.%ls", key->mInstance, res);
    else
        pFmtOut->sprintf((const char*)L"!0x%08x.0x%08x", key->mInstance, key->mType);
}

// @ 0x0068d1a0
void SPNameFromKeyThunk(const ResKey* key, void* out, int a3, int a4, const char* name)
{
    SPNameFromKeyW(key, out, (const wchar_t*)name);
}

extern "C++" __declspec(nothrow) void __cdecl FreeTextMemory(void* memory);   // 0x00f47380
struct PackText_0068d480 {
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    int mAllocator;
    wchar_t* mpBuffer;   // +0x10
    PackText_0068d480(const PackText_0068d480& other);
    ~PackText_0068d480() { DeallocateSelf(); }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    void DeallocateSelf()
    {
        if ((mpCapacity - mpBegin) > 1 && mpBegin && mpBegin != mpBuffer)
            FreeTextMemory(mpBegin);
    }
    static wchar_t* Allocate(unsigned count)
    {
        return (wchar_t*)operator new[](count * sizeof(wchar_t), "App", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    }
    // The copy constructor and its allocation, as the string template has them (the bodies are here so that cl
    // knows a copy keeps nothing of the string it is built from).
    __declspec(noinline) void AllocateSelf(unsigned count)   // 0x0068c980
    {
        if (count > 1) {
            mpBegin = Allocate(count);
            mpEnd = mpBegin;
            mpCapacity = mpBegin + count;
        } else {
            mpBegin = (wchar_t*)gEmptyString16;
            mpEnd = (wchar_t*)gEmptyString16;
            mpCapacity = (wchar_t*)gEmptyString16 + 1;
        }
    }
    void resize(unsigned count);   // 0x0068cbb0
    PackText_0068d480& assign(const wchar_t* first, const wchar_t* last);   // 0x0068cf60
    PackText_0068d480& operator=(const PackText_0068d480& other)
    {
        if (&other != this)
            assign(other.mpBegin, other.mpEnd);
        return *this;
    }
    void swap(PackText_0068d480& other);
    void grow(unsigned count);
};
static inline void SwapText_0068d1c0(wchar_t*& a, wchar_t*& b)
{
    wchar_t* const temp = a;
    a = b;
    b = temp;
}
__declspec(noinline) PackText_0068d480::PackText_0068d480(const PackText_0068d480& other)   // 0x0068cf00
    : mpBegin(0), mpEnd(0), mpCapacity(0), mpBuffer(other.mpBuffer)
{
    const wchar_t* const last = other.mpEnd;
    const wchar_t* const first = other.mpBegin;
    AllocateSelf((unsigned)(last - first) + 1);
    memcpy(mpBegin, first, (size_t)(last - first) * sizeof(wchar_t));
    mpEnd = mpBegin + (last - first);
    *mpEnd = 0;
}
// @ 0x0068d1c0
void PackText_0068d480::swap(PackText_0068d480& other)
{
    // Strings on the same allocator trade their pointers; these never are, so in practice it is the copy below.
    if (&mAllocator == &other.mAllocator) {
        SwapText_0068d1c0(mpBegin, other.mpBegin);
        SwapText_0068d1c0(mpEnd, other.mpEnd);
        SwapText_0068d1c0(mpCapacity, other.mpCapacity);
    } else {
        const PackText_0068d480 temp(*this);
        *this = other;
        other = temp;
    }
}

// @ 0x0068d290
void SPNameFromKeyA(const ResKey* key, void* out, const char* name)
{
    StrSprintf((BasicString8*)out, "0x%08x", key->mGroup);
    if (name != 0) {
        const char* pref = "_";
        ((PackStr*)out)->Insert(*(char**)out, pref, pref + 1);
        ((PackStr*)out)->Insert(*(char**)out, name, name + strlen(name));
    }
    void* mgr = SP::ResourceManager();
    uint32 res = ((uint32(__thiscall*)(void*, uint32))(*(void***)mgr)[0x8c / 4])(mgr, key->mType);
    if (res != 0)
        Str_AppendFormat(out, "!0x%08x.%ls", key->mInstance, res);
    else
        Str_AppendFormat(out, "!0x%08x.0x%08x", key->mInstance, key->mType);
    if (name != 0)
        StrSprintf((BasicString8*)out, "%hs_%hs", name, *(char**)out);
}

static inline wchar_t* CopyText_0068d480(const wchar_t* first, const wchar_t* last, wchar_t* dest)
{
    memcpy(dest, first, (size_t)(last - first) * sizeof(wchar_t));
    return dest + (last - first);
}
// @ 0x0068d480
void PackText_0068d480::grow(unsigned count)
{
    if (count == 0xffffffffu || count <= size()) {
        if (count < size())
            resize(count);
        PackText_0068d480 copy(*this);
        swap(copy);
    } else {
        wchar_t* const items = Allocate(count);
        wchar_t* const end = CopyText_0068d480(mpBegin, mpEnd, items);
        *end = 0;
        DeallocateSelf();
        mpBegin = items;
        mpEnd = end;
        mpCapacity = items + count;
    }
}

template <> __declspec(nothrow) eastl::fixed_string<wchar_t, 16, true>::~fixed_string();   // 0x0057cb80

// The type name as wide text in a fixed buffer.
struct TypeNameW : eastl::fixed_string<wchar_t, 16> {
    TypeNameW()
    {
        mAllocator.mpPoolBegin = mBuffer;
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mBuffer + 16;
        *mpBegin = 0;
    }
};
struct MapIDToString16 { void* operator[](const unsigned int& key); };          // 0x0068d340
struct NameStrMap {
    __forceinline eastl::string16* Index(uint32* key)
    { return (eastl::string16*)(*(MapIDToString16*)this)[*key]; }
};
extern NameStrMap gNameStrMap;                                                  // 0x0152c864
extern "C" uint32 HashNameN(const char* s, int n);                          // 0x0068c680

static inline const char* FindLastChar(const char* first, const char* last, char c)
{
    while (last != first) {
        --last;
        if (*last == c)
            return last;
    }
    return 0;
}

// @ 0x0068d5a0
bool SPKeyFromName(ResKey* key, const char* name, uint32 type, uint32 defGroup)
{
    if (name == 0 || *name == 0)
        return false;
    key->mType = type;
    const char* instanceBegin = name;
    const char* typeName = 0;
    const char* nameEnd = strchr(name, '.');
    if (nameEnd != 0)
        typeName = nameEnd + 1;
    else
        nameEnd = name + strlen(name);

    // Split [name, nameEnd) at the first '!' into group (before) and instance (after).
    const char* groupEnd = (const char*)memchr(name, '!', (unsigned)(nameEnd - name));
    if (groupEnd != 0) {
        instanceBegin = groupEnd + 1;
        key->mGroup = 0xffffffff;
    } else {
        groupEnd = name;
        key->mGroup = defGroup;
    }

    if (instanceBegin == nameEnd) {
        key->mInstance = 0xffffffff;
    } else {
        const char* hex = GetExplicitIdStartA((char*)instanceBegin, (char*)nameEnd, 1, 1);
        if (hex != 0)
            key->mInstance = strtoul(hex, 0, 16);
        else
            key->mInstance = HashNameN(instanceBegin, (int)(nameEnd - instanceBegin));
    }

    if (name != groupEnd) {
        if (FindLastChar(name, groupEnd, '@') != 0) {
            key->mGroup = 0;
        } else {
            const char groupMark = '_';
            const char* underscore = FindLastCharA((char*)name, (char*)groupEnd, &groupMark);
            const char* hex = GetExplicitIdStartA((char*)(underscore != 0 ? underscore + 1 : name), (char*)groupEnd, 0, 0);
            if (hex != 0) {
                key->mGroup = strtoul(hex, 0, 16);
            } else {
                key->mGroup = HashNameN(name, (int)(groupEnd - name));
                eastl::string16* const groupName = gNameStrMap.Index(&key->mGroup);
                groupName->resize((uint32)(groupEnd - name));
                for (int i = 0; name != groupEnd; ++name, ++i)
                    groupName->mpBegin[i] = *name;
            }
        }
    }

    if (typeName != 0) {
        key->mType = 0xffffffff;
        if (*typeName != 0) {
            const char* typeEnd = typeName + strlen(typeName);
            const char* hex = GetExplicitIdStartA((char*)typeName, (char*)typeEnd, 0, 0);
            if (hex != 0) {
                key->mType = strtoul(hex, 0, 16);
            } else {
                TypeNameW wideName;
                wideName.sprintf(L"%hs", typeName);
                void* manager = SP::ResourceManager();
                uint32 id = ((uint32 (__thiscall*)(void*, const wchar_t*))(*(void***)manager)[0x88 / 4])(manager, wideName.mpBegin);
                if (id == 0xffffffff)
                    id = HashNameN(typeName, (int)(typeEnd - typeName));
                key->mType = id;
            }
        }
    }
    return true;
}

// ---- wide SPKeyFromName (slice s0068d840) ----
// wcschr comes from <wchar.h> (pulled in by an included header).
extern "C" __declspec(dllimport) unsigned long __cdecl wcstoul(const wchar_t* s, wchar_t** e, int base);
extern "C" unsigned FUN_008dd7d0(const unsigned short* s, int n);                  // 0x008dd7d0
static __forceinline uint32 HashName(const wchar_t* s, int n) { return FUN_008dd7d0((const unsigned short*)s, n); }

static inline const wchar_t* FindCharW(const wchar_t* p, unsigned int n, wchar_t c)
{
    if (n != 0) {
        do {
            if (*p == c)
                return p;
            ++p;
        } while (--n != 0);
    }
    return 0;
}

// @ 0x0068d840
bool SPKeyFromNameW(EA::ResourceMan::Key* key, const wchar_t* name, uint32 type, uint32 defGroup)
{
    if (name == 0 || *name == 0)
        return false;
    key->mType = type;
    const wchar_t* instanceBegin = name;
    const wchar_t* typeName = 0;
    const wchar_t* nameEnd = wcschr(name, L'.');
    if (nameEnd != 0)
        typeName = nameEnd + 1;
    else
        nameEnd = name + wcslen(name);

    // Split [name, nameEnd) at the first '!' into group (before) and instance (after).
    const wchar_t* groupEnd;
    const wchar_t* bang = FindCharW(name, (unsigned int)(nameEnd - name), L'!');
    if (bang != 0) {
        groupEnd = bang;
        instanceBegin = bang + 1;
        key->mGroup = 0xffffffff;
    } else {
        groupEnd = name;
        key->mGroup = defGroup;
    }

    if (instanceBegin == nameEnd) {
        key->mInstance = 0xffffffff;
    } else {
        const wchar_t* hex = GetExplicitIdStartW((wchar_t*)instanceBegin, (wchar_t*)nameEnd, 1, 1);
        if (hex != 0)
            key->mInstance = wcstoul(hex, 0, 16);
        else
            key->mInstance = HashName(instanceBegin, (int)(nameEnd - instanceBegin));
    }

    if (name != groupEnd) {
        wchar_t groupMark = L'@';
        if (FindLastCharW((wchar_t*)name, (wchar_t*)groupEnd, &groupMark) != 0) {
            key->mGroup = 0;
        } else {
            groupMark = L'_';
            const wchar_t* underscore = FindLastCharW((wchar_t*)name, (wchar_t*)groupEnd, &groupMark);
            const wchar_t* hex = GetExplicitIdStartW((wchar_t*)(underscore != 0 ? underscore + 1 : name), (wchar_t*)groupEnd, 0, 0);
            if (hex != 0) {
                key->mGroup = wcstoul(hex, 0, 16);
            } else {
                key->mGroup = HashName(name, (int)(groupEnd - name));
                gNameStrMap.Index(&key->mGroup)->assign(name, groupEnd);
            }
        }
    }

    if (typeName != 0) {
        key->mType = 0xffffffff;
        if (*typeName != 0) {
            const wchar_t* typeEnd = typeName + wcslen(typeName);
            const wchar_t* hex = GetExplicitIdStartW((wchar_t*)typeName, (wchar_t*)typeEnd, 0, 0);
            if (hex != 0) {
                key->mType = wcstoul(hex, 0, 16);
            } else {
                void* manager = SP::ResourceManager();
                uint32 id = ((uint32 (__thiscall*)(void*, const wchar_t*))(*(void***)manager)[0x88 / 4])(manager, typeName);
                if (id == 0xffffffff)
                    id = HashName(typeName, (int)(typeEnd - typeName));
                key->mType = id;
            }
        }
    }
    return true;
}

// Globals this file owns
NameStrMap gNameStrMap;   // 0x0152c864
