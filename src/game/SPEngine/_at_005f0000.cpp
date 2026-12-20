// src/game/SPEngine/_at_005f0000.cpp -- migrated from slice(s) s005f7da0 by tools/migrate/rewrite.py
// Object file: SPEngine/_at_005f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>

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
extern char gEmptyString8[2];
}
namespace eastl {
extern wchar_t gEmptyString16[2];
}
namespace eastl {
inline const char* GetEmptyString(char) { return gEmptyString8; }
}
namespace eastl {
inline const wchar_t* GetEmptyString(wchar_t) { return gEmptyString16; }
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
typedef basic_string_s005f_7da0<char> string;
}
namespace eastl {
typedef basic_string_s005f_7da0<wchar_t> string16;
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
// @ 0x005f8690  pair<string16,Key>::pair(const string16&, const Key&) -- emitted by this instantiation
template struct pair_s005f_7da0<string16, Key_s005f_7da0>;
}
namespace eastl {
// @ 0x005f8700  pair<Key,string16>::pair(const Key&, const string16&) -- emitted by this instantiation
template struct pair_s005f_7da0<Key_s005f_7da0, string16>;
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
using eastl::string;
using eastl::string16;
struct KeyRemapHash {
  uint32_t operator()(const Key_s005f_7da0& k) const;
};
struct cStringBlock9 {
  string mStrings0;
  string mStrings1;
  string mStrings2;
  string mStrings3;
  string mStrings4;
  string mStrings5;
  string mStrings6;
  string mStrings7;
  string mStrings8;
  ~cStringBlock9();
};
typedef eastl::kv_pair<string16, Key_s005f_7da0> NameKeyPair;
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
template <typename T>
inline const T& max_alt(const T& a, const T& b) {
  return a < b ? b : a;
}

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

// @ 0x005f8910
cStringBlock9::~cStringBlock9()
{}

// @ 0x005f8a10
bool cKeyMappingTable::GetRemappedKey(const Key_s005f_7da0& key, Key_s005f_7da0* pOut)
{
  RemapKeyMap::iterator it = mRemapMap.find(key);
  if (it != mRemapMap.end()) {
    if (pOut) *pOut = it->second;
    return true;
  }
  return false;
}
