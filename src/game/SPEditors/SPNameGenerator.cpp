// src/game/SPEditors/SPNameGenerator.cpp -- migrated from slice(s) s005ecf80, s005e8470, s005ec030, s005eb160, s005ea3d0, s005e9440 by tools/migrate/rewrite.py
// Object file: SPEditors/SPNameGenerator.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
// EASTL's deallocator is retail's global operator delete[] (0x00f47380)
#include <string.h>
#include <intrin.h>
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);   // 0x011e0744
#include <new>
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cDirectPropertyList.h"
#include "EA/Variant.h"
#include "SP/cSPNameGenerator.h"
#include "SP/EastlStringStandIns.h"
#include "SP/EditorBaseHelpers.h"
#include "eastl/allocator.h"
#include "SP/cSPEditorVerbTrayCollection.h"
#include "cSPUILayout.h"
#include "SP/cSPVerbTrayCollection.h"
#include <ctype.h>
#include "cSPUIPropertyLayout.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/cPropertyList.h"
#include "SP/SPUILayoutHelpers.h"
#include "eastl/map.h"
#include "eastl/string.h"
bool HasEntry(int, int, int);
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);

// ---- items of slice s005e9440 begin (TODO(rewrite): local stubs, replace by canonical classes)
// EASTL's deallocator is retail's global operator delete[] (0x00f47380)
void* operator new[](unsigned int n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);  // 0x00f473a0
namespace eastl {
struct true_type {};
}
namespace eastl {
struct iterator_tag { iterator_tag() {} };
}
namespace eastl {
struct allocator_s005e_9440 {
  allocator_s005e_9440() {}
  allocator_s005e_9440(const allocator_s005e_9440&) {}
  void* allocate(size_t n) {
    return operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
struct sp_vector_allocator_s005e_9440 {
  sp_vector_allocator_s005e_9440() {}
  void* allocate(size_t n) {
    return operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
  void deallocate(void* p) {
    if (p && ((int*)p)[-1] != 0) operator delete[](p);
  }
};
}
namespace eastl {
template <typename T> inline const T& min_alt(const T& a, const T& b) { return (b < a) ? b : a; }
}
namespace eastl {
inline int Compare(const wchar_t* p1, const wchar_t* p2, size_t n) {
  for (; n > 0; ++p1, ++p2, --n) {
    if (*p1 != *p2) return (*p1 < *p2) ? -1 : 1;
  }
  return 0;
}
}
namespace eastl {
template <typename T, typename A = allocator_s005e_9440>
class basic_string_s005e_9440 {
 public:
  typedef T value_type;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  basic_string_s005e_9440(const basic_string_s005e_9440& x) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(x.mAllocator) {
    RangeInitialize(x.mpBegin, x.mpEnd);
  }
  basic_string_s005e_9440(const T* p, size_type n, const A& a = A()) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(a) {
    RangeInitialize(p, p + n);
  }
  ~basic_string_s005e_9440() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  basic_string_s005e_9440& operator=(const basic_string_s005e_9440& x) {
    if (&x != this) assign(x.mpBegin, x.mpEnd);
    return *this;
  }
  basic_string_s005e_9440& assign(const T* pBegin, const T* pEnd);  // 0x00423650
  void AllocateSelf(size_type n);  // 0x00475ab0
  void RangeInitialize(const T* pBegin, const T* pEnd) {
    const size_type n = (size_type)(pEnd - pBegin);
    AllocateSelf(n + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  static T* CharStringUninitializedCopy(const T* pSource, const T* pSourceEnd, T* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource) * sizeof(T));
    return pDestination + (pSourceEnd - pSource);
  }
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const ptrdiff_t n1 = pEnd1 - pBegin1;
    const ptrdiff_t n2 = pEnd2 - pBegin2;
    const ptrdiff_t nMin = eastl::min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_t)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
};
}
namespace eastl {
typedef basic_string_s005e_9440<wchar_t> wstring;
}
namespace eastl {
template <typename T, typename A>
inline bool operator<(const basic_string_s005e_9440<T, A>& a, const basic_string_s005e_9440<T, A>& b) {
  const T* pEnd2 = b.mpEnd;
  const T* pBegin2 = b.mpBegin;
  const T* pEnd1 = a.mpEnd;
  const T* pBegin1 = a.mpBegin;
  return basic_string_s005e_9440<T, A>::compare(pBegin1, pEnd1, pBegin2, pEnd2) < 0;
}
}
namespace eastl {
template <typename T> struct less_s005e_9440 {
  bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template <typename T> struct use_self_s005e_9440 {
  const T& operator()(const T& x) const { return x; }
};
}
namespace eastl {
template <typename P> struct use_first_s005e_9440 {
  const typename P::first_type& operator()(const P& x) const { return x.first; }
};
}
namespace eastl {
template <typename T1, typename T2> struct pair_s005e_9440 {
  typedef T1 first_type;
  T1 first;
  T2 second;
  pair_s005e_9440(const T1& a, const T2& b) : first(a), second(b) {}
};
}
namespace eastl {
template <typename It> class generic_iterator { public:
  It mIterator;
  generic_iterator() : mIterator(0) {}
  explicit generic_iterator(It p) : mIterator(p) {}
  It base() const { return mIterator; }
};
}
namespace eastl {
template <typename T>
generic_iterator<T*> uninitialized_copy_impl(generic_iterator<T*> first, generic_iterator<T*> last,
                                             generic_iterator<T*> dest, iterator_tag);  // 0x0054b510
}
namespace eastl {
template <typename T> inline T* uninitialized_copy_ptr(T* first, T* last, T* result) {
  const generic_iterator<T*> i(uninitialized_copy_impl(generic_iterator<T*>(first), generic_iterator<T*>(last),
                                                       generic_iterator<T*>(result), iterator_tag()));
  return i.base();
}
}
extern "C" int __cdecl FUN_0054b400(int a4, int a8, int a12);  // 0x0054b400
namespace eastl {
template <typename T> inline T* uninitialized_relocate_start(T* first, T* last, T* dest) {
  return (T*)FUN_0054b400((int)first, (int)last, (int)dest);
}
}
namespace eastl {
template <typename T> T* uninitialized_relocate_commit(T* first, T* last, T* dest) {
  for (; first != last; ++first, ++dest) first->~T();
  return dest;
}
}
namespace eastl {
template <typename T> inline T* uninitialized_relocate_ptr(T* first, T* last, T* dest) {
  T* result = uninitialized_relocate_start(first, last, dest);
  eastl::uninitialized_relocate_commit(first, last, dest);
  return result;
}
}
namespace eastl {
template <typename T> inline T* copy_backward_trivial(const T* first, const T* last, T* result) {
  return (T*)memmove(result - (last - first), first, (size_t)((uintptr_t)last - (uintptr_t)first));
}
}
namespace eastl {
template <typename T> inline T* uninitialized_copy_trivial(const T* first, const T* last, T* result) {
  return (T*)memcpy(result, first, (size_t)((uintptr_t)last - (uintptr_t)first)) + (last - first);
}
}
namespace eastl {
template <typename BI1, typename BI2> BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd) {
  while (last != first) *--resultEnd = *--last;
  return resultEnd;
}
}
namespace eastl {
template <typename T> T* copy(T* first, T* last, T* result);  // 0x0084ab40
}
namespace eastl {
template <typename T, typename A = sp_vector_allocator_s005e_9440>
class vector_s005e_9440 {
 public:
  typedef T* iterator;
  typedef size_t size_type;
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  T* DoAllocate(size_type n) { return n ? (T*)mAllocator.allocate(n * sizeof(T)) : 0; }
  void DoFree(T* p, size_type) { mAllocator.deallocate(p); }
  size_type GetNewCapacity(size_type currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
  explicit vector_s005e_9440(size_type n, const A& a = A());
  ~vector_s005e_9440() {
    for (T* p = mpBegin; p < mpEnd; ++p) p->~T();
    DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
  }
  void DoInsertValue(iterator position, const T& value);
  void DoInsertFromIterator(iterator position, const T* first, const T* last, iterator_tag);
};
}
namespace eastl {
template <typename T, typename A>
__declspec(noinline) vector_s005e_9440<T, A>::vector_s005e_9440(size_type n, const A& a) : mAllocator(a) {
  mpBegin = DoAllocate(n);
  mpEnd = mpBegin;
  mpCapacity = mpBegin + n;
  if (n > 0) memset(mpBegin, 0, n);
  mpEnd = mpBegin + n;
}
}
namespace eastl {
template <typename T, typename A>
__declspec(noinline) void vector_s005e_9440<T, A>::DoInsertValue(iterator position, const T& value) {
  if (mpEnd != mpCapacity) {
    const T* pValue = &value;
    if ((pValue >= position) && (pValue < mpEnd)) ++pValue;
    ::new (mpEnd) T(*(mpEnd - 1));
    eastl::copy_backward_trivial(position, mpEnd - 1, mpEnd);
    *position = *pValue;
    ++mpEnd;
  } else {
    const size_type nPosSize = size_type(position - mpBegin);
    const size_type nPrevSize = size_type(mpEnd - mpBegin);
    const size_type nNewSize = nPrevSize ? (2 * nPrevSize) : 1;
    T* const pNewData = DoAllocate(nNewSize);
    T* pNewEnd = eastl::uninitialized_copy_trivial(mpBegin, position, pNewData);
    ::new (pNewEnd) T(value);
    pNewEnd = eastl::uninitialized_copy_trivial(position, mpEnd, ++pNewEnd);
    DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
    mpBegin = pNewData;
    mpEnd = pNewEnd;
    mpCapacity = pNewData + nNewSize;
  }
}
}
namespace eastl {
template <typename T, typename A>
__declspec(noinline) void vector_s005e_9440<T, A>::DoInsertFromIterator(iterator position, const T* first, const T* last, iterator_tag) {
  if (first != last) {
    const size_type n = (size_type)(last - first);
    if (n <= size_type(mpCapacity - mpEnd)) {
      const size_type nExtra = static_cast<size_type>(mpEnd - position);
      T* const pEnd = mpEnd;
      if (n < nExtra) {
        eastl::uninitialized_copy_ptr(mpEnd - n, mpEnd, mpEnd);
        mpEnd += n;
        eastl::copy_backward(position, pEnd - n, pEnd);
        eastl::copy((T*)first, (T*)last, position);
      } else {
        T* iTemp = (T*)first + nExtra;
        eastl::uninitialized_copy_ptr(iTemp, (T*)last, mpEnd);
        mpEnd += n - nExtra;
        eastl::uninitialized_copy_ptr(position, pEnd, mpEnd);
        mpEnd += nExtra;
        eastl::copy_backward((T*)first, iTemp, position + nExtra);
      }
    } else {
      const size_type nPrevSize = size_type(mpEnd - mpBegin);
      const size_type nGrowSize = GetNewCapacity(nPrevSize);
      const size_type nNewSize = nGrowSize > (nPrevSize + n) ? nGrowSize : (nPrevSize + n);
      T* const pNewData = DoAllocate(nNewSize);
      T* pNewEnd = eastl::uninitialized_relocate_ptr(mpBegin, position, pNewData);
      pNewEnd = eastl::uninitialized_copy_ptr((T*)first, (T*)last, pNewEnd);
      pNewEnd = eastl::uninitialized_relocate_ptr(position, mpEnd, pNewEnd);
      DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
      mpBegin = pNewData;
      mpEnd = pNewEnd;
      mpCapacity = pNewData + nNewSize;
    }
  }
}
}
namespace eastl {
}
namespace eastl {
enum RBTreeSide { kRBTreeSideLeft, kRBTreeSideRight };
}
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int insertionSide);  // 0x009216a0
namespace eastl {
template <typename V> struct rbtree_node_s005e_9440 : public eastl::rbtree_node_base { V mValue; };
}
namespace eastl {
template <typename V> struct rbtree_iterator_s005e_9440 {
  rbtree_node_s005e_9440<V>* mpNode;
  rbtree_iterator_s005e_9440() : mpNode(0) {}
  explicit rbtree_iterator_s005e_9440(const rbtree_node_s005e_9440<V>* p) : mpNode((rbtree_node_s005e_9440<V>*)p) {}
  rbtree_iterator_s005e_9440(const rbtree_iterator_s005e_9440& x) : mpNode(x.mpNode) {}
  rbtree_iterator_s005e_9440& operator++() {
    mpNode = (rbtree_node_s005e_9440<V>*)RBTreeIncrement((RBNode *)mpNode);
    return *this;
  }
};
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
class rbtree_s005e_9440 {
 public:
  typedef rbtree_node_s005e_9440<V> node_type;
  typedef rbtree_iterator_s005e_9440<V> iterator;
  typedef V value_type;
  typedef K key_type;
  typedef E extract_key;
  C mCompare;
  eastl::rbtree_node_base mAnchor;
  size_t mnSize;
  allocator_s005e_9440 mAllocator;

  iterator end() { return iterator((node_type*)&mAnchor); }
  node_type* DoAllocateNode() { return (node_type*)mAllocator.allocate(sizeof(node_type)); }
  void DoFreeNode(node_type* pNode) {
    pNode->~node_type();
    mAllocator.deallocate(pNode);
  }
  node_type* DoCreateNode(const value_type& value) {
    node_type* const pNode = DoAllocateNode();
    ::new (&pNode->mValue) value_type(value);
    return pNode;
  }
  void reset() {
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  void clear() {
    DoNuke((node_type*)mAnchor.mpNodeParent);
    reset();
  }
  void DoNuke(node_type* pNode);
  iterator find(const key_type& key);
  iterator lower_bound(const key_type& key);
  iterator DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft);
  pair_s005e_9440<iterator, bool> DoInsertValue(const value_type& value, true_type);
  iterator DoInsertValue(iterator position, const value_type& value, true_type);
  pair_s005e_9440<iterator, bool> insert(const value_type& value) { return DoInsertValue(value, true_type()); }
  iterator insert(iterator position, const value_type& value) { return DoInsertValue(position, value, true_type()); }
  __declspec(noinline) void insert(const value_type* first, const value_type* last) {
    for (; first != last; ++first) DoInsertValue(*first, true_type());
  }
};
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
void rbtree_s005e_9440<K, V, C, E>::DoNuke(node_type* pNode) {
  while (pNode) {
    DoNuke((node_type*)pNode->mpNodeRight);
    node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
    DoFreeNode(pNode);
    pNode = pNodeLeft;
  }
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s005e_9440<K, V, C, E>::iterator rbtree_s005e_9440<K, V, C, E>::lower_bound(const key_type& key) {
  extract_key extractKey;
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  eastl::rbtree_node_base* pRangeEnd = &mAnchor;
  while (pCurrent) {
    if (!mCompare(extractKey(pCurrent->mValue), key)) {
      pRangeEnd = pCurrent;
      pCurrent = (node_type*)pCurrent->mpNodeLeft;
    } else
      pCurrent = (node_type*)pCurrent->mpNodeRight;
  }
  return iterator((node_type*)pRangeEnd);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s005e_9440<K, V, C, E>::iterator
rbtree_s005e_9440<K, V, C, E>::DoInsertValueImpl(node_type* pNodeParent, const value_type& value, bool bForceToLeft) {
  RBTreeSide side;
  extract_key extractKey;
  if (bForceToLeft || (pNodeParent == &mAnchor) || mCompare(extractKey(value), extractKey(pNodeParent->mValue)))
    side = kRBTreeSideLeft;
  else
    side = kRBTreeSideRight;
  node_type* const pNodeNew = DoCreateNode(value);
  RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
  mnSize++;
  return iterator(pNodeNew);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
pair_s005e_9440<typename rbtree_s005e_9440<K, V, C, E>::iterator, bool>
rbtree_s005e_9440<K, V, C, E>::DoInsertValue(const value_type& value, true_type) {
  extract_key extractKey;
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  node_type* pLowerBound = (node_type*)&mAnchor;
  node_type* pParent;
  bool bValueLessThanNode = true;
  while (pCurrent) {
    bValueLessThanNode = mCompare(extractKey(value), extractKey(pCurrent->mValue));
    pLowerBound = pCurrent;
    if (bValueLessThanNode)
      pCurrent = (node_type*)pCurrent->mpNodeLeft;
    else
      pCurrent = (node_type*)pCurrent->mpNodeRight;
  }
  pParent = pLowerBound;
  if (bValueLessThanNode) {
    if (pLowerBound != (node_type*)mAnchor.mpNodeLeft)
      pLowerBound = (node_type*)eastl::RBTreeDecrement(pLowerBound);
    else {
      const iterator itResult(DoInsertValueImpl(pLowerBound, value, false));
      return pair_s005e_9440<iterator, bool>(itResult, true);
    }
  }
  if (mCompare(extractKey(pLowerBound->mValue), extractKey(value))) {
    const iterator itResult(DoInsertValueImpl(pParent, value, false));
    return pair_s005e_9440<iterator, bool>(itResult, true);
  }
  return pair_s005e_9440<iterator, bool>(iterator(pLowerBound), false);
}
}
namespace eastl {
template <typename K, typename V, typename C, typename E>
typename rbtree_s005e_9440<K, V, C, E>::iterator
rbtree_s005e_9440<K, V, C, E>::DoInsertValue(iterator position, const value_type& value, true_type) {
  extract_key extractKey;
  if ((position.mpNode != mAnchor.mpNodeRight) && (position.mpNode != &mAnchor)) {
    iterator itNext(position);
    ++itNext;
    const bool bPositionLessThanValue = mCompare(extractKey(position.mpNode->mValue), extractKey(value));
    if (bPositionLessThanValue) {
      const bool bValueLessThanNext = mCompare(extractKey(value), extractKey(itNext.mpNode->mValue));
      if (bValueLessThanNext) {
        if (position.mpNode->mpNodeRight) return DoInsertValueImpl(itNext.mpNode, value, true);
        return DoInsertValueImpl(position.mpNode, value, false);
      }
    }
    const pair_s005e_9440<iterator, bool> itResult(DoInsertValue(value, true_type()));
    return itResult.first;
  }
  if (mnSize && mCompare(extractKey(((node_type*)mAnchor.mpNodeRight)->mValue), extractKey(value)))
    return DoInsertValueImpl((node_type*)mAnchor.mpNodeRight, value, false);
  const pair_s005e_9440<iterator, bool> itResult(DoInsertValue(value, true_type()));
  return itResult.first;
}
}
namespace eastl {
template <typename K, typename T, typename C = less_s005e_9440<K> >
class map_s005e_9440 : public rbtree_s005e_9440<K, pair_s005e_9440<const K, T>, C, use_first_s005e_9440<pair_s005e_9440<const K, T> > > {
 public:
  typedef rbtree_s005e_9440<K, pair_s005e_9440<const K, T>, C, use_first_s005e_9440<pair_s005e_9440<const K, T> > > base_type;
  typedef typename base_type::iterator iterator;
  typedef pair_s005e_9440<const K, T> value_type;
  __declspec(noinline) T& operator[](const K& key) {
    iterator itLower(this->lower_bound(key));
    if ((itLower == this->end()) || this->mCompare(key, (*itLower.mpNode).mValue.first))
      itLower = base_type::insert(itLower, value_type(key, T()));
    return itLower.mpNode->mValue.second;
  }
};
}
namespace eastl {
template <typename V> inline bool operator==(const rbtree_iterator_s005e_9440<V>& a, const rbtree_iterator_s005e_9440<V>& b) {
  return a.mpNode == b.mpNode;
}
}
namespace eastl {
template <typename K, typename C = less_s005e_9440<K> >
class set_s005e_9440 : public rbtree_s005e_9440<K, K, C, use_self_s005e_9440<K> > {
 public:
  typedef rbtree_s005e_9440<K, K, C, use_self_s005e_9440<K> > base_type;
};
}
struct Key3 { uint16_t a, b, c; };
inline bool operator<(const Key3& x, const Key3& y) {
  return (x.a < y.a) || (!(y.a < x.a) && (x.b < y.b)) || (!(y.a < x.a) && !(y.b < x.b) && (x.c < y.c));
}
struct cKeyedBuffers {
  eastl::vector_s005e_9440<uint8_t> mA;
  uint32_t mFlags;
  eastl::vector_s005e_9440<uint8_t> mB;
};
typedef eastl::set_s005e_9440<uint16_t> U16Set;
typedef eastl::map_s005e_9440<Key3, uint32_t> Key3Map;
typedef eastl::set_s005e_9440<eastl::wstring> WStringSet;
typedef eastl::map_s005e_9440<eastl::wstring, int> WStringIntMap;
typedef eastl::map_s005e_9440<uint32_t, cKeyedBuffers> BufferMap;
typedef U16Set::base_type U16Tree;
typedef Key3Map::base_type Key3Tree;
typedef WStringSet::base_type WStringTree;
typedef WStringIntMap::base_type WStringIntTree;
typedef BufferMap::base_type BufferTree;
template WStringTree::iterator WStringTree::find(const eastl::wstring&);
// ---- items of slice s005e9440 end

// ---- items of slice s005eb160 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" __declspec(dllimport) int __cdecl tolower(int);
typedef unsigned int uint;
typedef unsigned short ushort;
#define VSLOT(obj, idx) ((*(void***)(obj))[idx])
#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);   // 0x00f473a0
void  operator delete[](void*);   // 0x00f47380
extern wchar_t gEmptyString16[];
struct WStr {
    union {
        struct { wchar_t* b; wchar_t* e; wchar_t* c; int alloc; };
        ::cWString cw;   // same 0x10 layout; gives the real RangeInitialize
    };
    WStr() { b = e = gEmptyString16; c = gEmptyString16 + 1; }
    ~WStr() { if (((((int)c - (int)b) & ~1) > 2) && b) operator delete[](b); }
    bool empty() const { return b == e; }
    // range initialisation: allocate (len + 1) chars unless the string is empty
    void Init(const wchar_t* sb, const wchar_t* se)
    {
        b = e = c = 0;
        uint n = (uint)(se - sb) + 1;
        if (n > 1) {
            b = (wchar_t*)operator new(n * 2, "Editor", 0, 0, ALLOC_FILE, 0xd1);
            e = b;
            c = b + n;
        } else {
            b = e = gEmptyString16;
            c = gEmptyString16 + 1;
        }
        wchar_t* d = b;
        uint bytes = (uint)(se - sb) * 2;
        memcpy(d, sb, bytes);
        e = (wchar_t*)((char*)d + bytes);
        *e = 0;
    }
    void RangeInitialize(const wchar_t* p) { cw.RangeInitialize(p); }
    void assign(const wchar_t* sb, const wchar_t* se);          // 00423650
    void Append(const wchar_t* sb, const wchar_t* se);          // 00429580
    void rtrim();                                               // 005541e0
    void make_lower();                                          // 005e8e80
    void CopyCtor(const WStr* o);                               // 0056e2d0
    void clear() { if (b != e) { *b = 0; e = b; } }
};
void Fixup(WStr* s);                                            // 005e9320
WStr* WStrCopy(WStr* first, WStr* last, WStr* dest);             // 0084ab40 (eastl::copy)
struct WStrVec {
    WStr* b; WStr* e; WStr* c;
    __declspec(noalias) void DoInsertValue(WStr* pos, const WStr* v);               // 00554c30
    void DoDestroyValues(WStr* first, WStr* last);              // 0084aad0
    void erase(WStr* first, WStr* last)
    {
        WStr* p = WStrCopy(last, e, first);
        DoDestroyValues(p, e);
        e = e - (last - first);
    }
    void clear() { erase(b, e); }
    void push_back(const WStr& s)
    {
        if (e < c) {
            WStr* p = e++;
            if (p) p->CopyCtor(&s);
        } else {
            DoInsertValue(e, &s);
        }
    }
};
struct NameList { WStrVec v; int pad[2]; };                     // stride 0x14
typedef eastl::basic_string<wchar_t, eastl::allocator> RetailWString;
void  WStr_Format2(WStr*, const wchar_t*, ...);                 // 004e0850
const wchar_t* eastl_search(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);   // 005e8ff0
struct ResKey { uint instance, type, group; };
namespace SP { extern "C" bool GetPropertyAsKey_006a1250(void* props, uint id, ResKey* out) throw(...); }  // 006a1250
struct StrNode { void* right; void* left; void* parent; int color; WStr key; int value; };
struct StrIter { StrNode* node; };
struct StrTree {
    StrIter* find(StrIter* out, const WStr& key);               // 005e96f0
    int* operator_index(const WStr& key);                       // 005eae50
};
struct cSPNameGenerator {
    char pad0[0x3c0];
    StrTree mNamesUsed;                 // +0x3c0 (anchor at +0x3c4)
    char pad3c1[0x3f8 - 0x3c1];
    WStrVec mDuplicateSuffixes;         // +0x3f8

    void LoadStringList(const ResKey* key, WStrVec* out, bool lower);
    void LoadStringListEx(void* obj, uint id, WStrVec* out, bool lower);
    void LoadAll(void* obj, void* a1, int a2, int a3, int a4, void* a5, int a6);
    WStr* CreateRandomCompoundName(WStr* ret, void* data, NameList* lists, StrTree* excl, WStrVec* exclSub, int unused, bool allowDup);
    WStr* CreateRandomName(WStr* ret, WStrVec* names, bool allowDup);
    bool  LoadProperty(void* props, uint id, WStrVec* out, bool lower);
    void  LoadPropertyKey(void* props, uint id, WStrVec* out);
};
struct NameFlagsObj { char pad[0x24]; uint flags; };
void ReserveLists(void* a1, int a2, int* count, void** data);   // 006a0ae0 (cdecl)
struct U16Pair { ushort first, second; };
struct MapVal { char data[0x28]; MapVal(const MapVal&); };       // 005ea8f0
struct MapValueType {
    U16Pair key; MapVal val;
    MapValueType(const MapValueType& o) : key(o.key), val(o.val) {}
};
struct MapNode { MapNode* right; MapNode* left; MapNode* parent; int color; MapValueType value; };
struct MapIter { MapNode* node; MapIter() {} MapIter(MapNode* n) : node(n) {} };
struct InsertResult { MapNode* node; bool inserted; };
struct UniqueKeysTag {};   // eastl::true_type (has_unique_keys)
// RBTreeInsert (0x009216a0) is declared above as RBTreeInsert_009216a0 (C linkage).
static inline bool KeyLess(const U16Pair& a, const U16Pair& b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
struct U16Map {
    char pad0[4];
    MapNode* anchorRight;               // +4  (anchor node starts here)
    MapNode* anchorLeft;                // +8
    MapNode* anchorParent;              // +0xc
    int anchorColor;                    // +0x10
    uint mnSize;                        // +0x14
    MapNode* anchor() { return (MapNode*)((char*)this + 4); }
    bool KeyLessOOL(const U16Pair& a, const U16Pair& b);                       // 005e90f0

    MapNode** DoInsertValueImpl(MapNode** ret, MapNode* parent, const MapValueType* v, bool bForceToLeft);   // 005ebd10
    InsertResult* DoInsertValue(InsertResult* ret, const MapValueType* v, UniqueKeysTag);          // 005ebdb0
    MapNode** insert(MapNode** ret, MapIter pos, const MapValueType* v, UniqueKeysTag);           // 005ebf10
};
    void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
// ---- items of slice s005eb160 end

// ---- items of slice s005ec030 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(unsigned int, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);               // @ 0x00f473a0
static inline void SpFree(void* p) {
  if (p && ((int*)p)[-1] != 0) operator delete[](p);
}
struct WStr_s0042_92a0 {  // eastl::basic_string<wchar_t>: begin, end, capacity, allocator (0x10 bytes)
  wchar_t* b;
  wchar_t* e;
  wchar_t* c;
  uint32_t alloc;
  void Init(const WStr_s0042_92a0& s);             // @ 0x0056e2d0 (copy constructor)
  __declspec(noalias) void AllocateSelf(unsigned n);        // @ 0x00429760
  void push_back(wchar_t ch);           // @ 0x004f6510
  WStr_s0042_92a0* Append(const unsigned short* b, const unsigned short* e);  // @ 0x00429580
  void make_lower();                    // @ 0x005e8e80
  void assign(const wchar_t*, const wchar_t*);  // @ 0x00423650
  void append(const wchar_t*, const wchar_t*);  // @ 0x00429580
  void Free() {
    if ((((int)c - (int)b) & ~1) > 2 && b) operator delete[](b);
  }
};
WStr_s0042_92a0 g_EmptyWStrObj;  // @ 0x015f0a1c (shared empty string object, constructed at startup)
void sprintfW(WStr_s0042_92a0* dst, const wchar_t* fmt, ...);  // @ 0x004e0850
const wchar_t* Search(const wchar_t* b1, const wchar_t* e1, const wchar_t* b2, const wchar_t* e2);  // @ 0x005e8ff0
void Normalize(WStr_s0042_92a0* s);  // @ 0x005e9320
struct WStr_s0042_92a0;
WStr_s0042_92a0* CopyWStrRange(WStr_s0042_92a0* first, WStr_s0042_92a0* last, WStr_s0042_92a0* dest);  // @ 0x0084ab40 (eastl::copy_impl::do_copy, cdecl)
struct StrVec {  // eastl::vector<wstring, sp_vector_allocator>
  WStr_s0042_92a0* b;
  WStr_s0042_92a0* e;
  WStr_s0042_92a0* c;
  void DoDestroyValues(WStr_s0042_92a0* first, WStr_s0042_92a0* last);   // @ 0x0084aad0
  // erase(first, last), inlined: move the tail down, destroy the leftovers, shrink
  void erase(WStr_s0042_92a0* first, WStr_s0042_92a0* last) {
    WStr_s0042_92a0* p = CopyWStrRange(last, e, first);
    DoDestroyValues(p, e);
    e -= (last - first);
  }
  void clear() { erase(b, e); }
  void Insert(WStr_s0042_92a0* pos, WStr_s0042_92a0* first, WStr_s0042_92a0* last);  // @ 0x005ea200
};
struct StrSet {  // eastl::set<wstring>, anchor at +4, size at +0x14
  uint32_t cmp;
  uint32_t anchor[4];
  uint32_t size;
  void insert(WStr_s0042_92a0* first, WStr_s0042_92a0* last);  // @ 0x005e9f10
};
namespace EA { namespace Random {
template <class R> uint32_t RandomUint32WeightedChoice(R& r, uint32_t nLimit, float weights[]);  // @ 0x005e8ec0
} }
struct NodeBase : eastl::rbtree_node_base {};
struct SpVecW {  // vector<wchar_t, sp_vector_allocator> (0x14 bytes)
  wchar_t* b; wchar_t* e; wchar_t* c; uint32_t alloc, pad;
  void DoInsertValue(wchar_t* pos, const wchar_t& v);  // @ 0x005e9a00
  void Construct(uint32_t n, const uint32_t& allocator);  // @ 0x005e92c0 (VectorBase ctor)
  void CopyFrom(const SpVecW& o) {
    Construct((uint32_t)(o.e - o.b), o.alloc);
    const int bytes = (int)((char*)o.e - (char*)o.b);
    e = (wchar_t*)memcpy(b, o.b, bytes) + (bytes >> 1);
  }
};
struct SpVecF {  // vector<float, sp_vector_allocator> (0x14 bytes)
  float* b; float* e; float* c; uint32_t alloc, pad;
  void push_back_slow(float* pos, const float& v);  // @ 0x00455660
  void Construct(uint32_t n, const uint32_t& allocator);  // @ 0x004aa350 (evector ctor)
  void CopyFrom(const SpVecF& o) {
    Construct((uint32_t)(o.e - o.b), o.alloc);
    const int bytes = (int)((char*)o.e - (char*)o.b);
    e = (float*)memcpy(b, o.b, bytes) + (bytes >> 2);
  }
};
struct ChainRow {
  SpVecW chars;
  SpVecF weights;
  ChainRow() { chars.b = 0; chars.e = 0; chars.c = 0; weights.b = 0; weights.e = 0; weights.c = 0; }
  ChainRow(const ChainRow& o);  // @ 0x005ea8f0
  ~ChainRow() { SpFree(weights.b); SpFree(chars.b); }
};
struct Key2 { wchar_t a, b; };
inline bool KeyLess_s005e_c030(const Key2& x, const Key2& y) { return x.a < y.a || (!(y.a < x.a) && x.b < y.b); }
struct ChainNode : NodeBase { Key2 key; ChainRow row; };
struct ChainPair { Key2 key; ChainRow row; ChainPair(const Key2& k, const ChainRow& r) : key(k), row(r) {} };
struct ChainIter {
  ChainNode* node;
  ChainIter() {}
  ChainIter(const ChainIter& o) : node(o.node) {}
  explicit ChainIter(ChainNode* n) : node(n) {}
  ChainIter& operator=(const ChainIter& o) { node = o.node; return *this; }
  bool operator==(const ChainIter& o) const { return node == o.node; }
};
struct UniqueKeys {};  // eastl::true_type (has_unique_keys_type), passed by value
struct ChainMap {  // eastl::map<pair<wchar_t,wchar_t>, chainData>
  uint32_t cmp;
  NodeBase anchor;  // +4
  uint32_t size, alloc;
  ChainIter end() { return ChainIter((ChainNode*)&anchor); }
  void lower_bound(ChainIter* out, const Key2* k);
  ChainIter lower_bound_v(const Key2* k) { ChainIter r; lower_bound(&r, k); return r; }                              // @ 0x005e91c0
  void DoInsertValueHint(ChainIter* out, ChainIter pos, const ChainPair& v, UniqueKeys);
  ChainIter DoInsertValue_v(ChainIter pos, const ChainPair& v, UniqueKeys u) { ChainIter r; DoInsertValueHint(&r, pos, v, u); return r; }      // @ 0x005ebf10
  ChainRow* FUN_005ec030(const Key2* key);
};
struct Key3_s005e_c030 { Key2 k2; wchar_t c; };
struct CountNode : NodeBase { Key3_s005e_c030 key; int pad; int count; int pad2[2]; };
struct CountIter { CountNode* node; CountIter() {} CountIter(const CountIter& o) : node(o.node) {} };
struct CountMap {
  uint32_t cmp;
  NodeBase anchor;
  uint32_t size, alloc;
  void find(CountIter* out, const Key3_s005e_c030* k);   // @ 0x005e93c0
  int* subscript(const Key3_s005e_c030* k);              // @ 0x005ea040
  void DoNukeSubtree(NodeBase* n);            // @ 0x009a9600
};
struct NameGenData {  // 0x28 bytes
  int minLen;
  int maxLen;
  ChainMap chains;  // +8
  uint32_t mReserved;  // +0x24
};
struct PropList {
  virtual void v0();
  virtual void Release();   // +4
  virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
  virtual void v7(); virtual void v8();
  virtual bool GetProperty(uint32_t id, EA::Variant const** out);  // +0x24
};
namespace SP { extern "C" bool GetPropertyAsString16(PropList* l, uint32_t id, WStr_s0042_92a0* out) throw(...); }  // @ 0x006a1400 (cdecl)
bool GetPropertyAsString16Array(PropList* l, uint32_t id, int* count, WStr_s0042_92a0** arr);       // @ 0x006a0bc0 (cdecl)
struct TreeIter { RetailRBNodeBase* node; TreeIter() {} TreeIter(const TreeIter& o) : node(o.node) {} };
struct PairIterBool { NodeBase* node; bool second; PairIterBool() {} PairIterBool(const PairIterBool& o) : node(o.node), second(o.second) {} };
struct U16Set_s005e_c030 : WorldMapStorage {
  void Clear() {
    DoNukeSubtree((eastl::rbtree_node_base*)mAnchor.mpNodeParent);
    mAnchor.mpNodeRight = &mAnchor;
    mAnchor.mpNodeLeft = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor = 0;
    mnSize = 0;
  }
  uint32_t alloc;                              // +0x18 (cmp/anchor/size are the base's)
  __declspec(noalias) TreeIter find(const uint32_t& k);          // @ 0x005e90a0
  void insert(const uint16_t& value);
};
struct WStrSetT {
  uint32_t cmp; NodeBase anchor; uint32_t size, alloc;
  TreeIter find(const WStr_s0042_92a0& k);              // @ 0x005e96f0
};
struct NameNode : NodeBase { WStr_s0042_92a0 key; int count; };  // count at +0x20
struct WStrMapT {
  uint32_t cmp; NodeBase anchor; uint32_t size, alloc;
  TreeIter find(const WStr_s0042_92a0& k);              // @ 0x005e96f0
  __declspec(noinline) int* subscript(const WStr_s0042_92a0& k);             // @ 0x005eae50
};
#define FLD(T, off) (*(T*)((char*)this + (off)))
struct cSPNameGenerator_s005e_c030 {
  // LoadProperty/LoadPropertyKey/LoadAll (0x005ebe90/0x005eba70/0x005eb440) are members of cSPNameGenerator.
  void FUN_005ec130(StrVec* names, NameGenData* data);
  WStr_s0042_92a0* FUN_005ec370(WStr_s0042_92a0* out, NameGenData* data, StrSet* excluded, StrVec* subs, StrVec* fallback,
                     bool allowDup);
  void Init();  // @ 0x005ec7c0
  NameList mLists[8];               // +0x000
  NameList mParts[7][3];            // +0x0a0
  uint8_t mEnabled;                 // +0x244
  NameGenData mChains[8];           // +0x248
  StrSet mExcluded;                 // +0x388
  uint32_t pad3a0;
  NameList mSuffixes;               // +0x3a4
  bool mHasList[8];                 // +0x3b8
  uint32_t mUsedNames[7];           // +0x3c0
  U16Set_s005e_c030 mExactlyOneOf;  // +0x3dc
  StrVec mDuplicateSuffixes;        // +0x3f8
};
static inline void AutoRefAssignNull(PropList*& l) {
  PropList* old = l;
  if (old) { l = 0; old->Release(); }
}
static inline uint8_t PropBool(PropList* l, uint32_t id, uint8_t def) {   // retail stores the raw byte
  EA::Variant const* p;
  if (l && l->GetProperty(id, &p) && p->mTypeId == 1) {
    char* d = (char*)p;
    if (p->mFlags & 0x30) d = *(char**)p;
    return (uint8_t)*d;
  }
  return def;
}
// ---- items of slice s005ec030 end

// ---- items of slice s005e8470 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
class allocator_s005e_8470 { public:
  allocator_s005e_8470() {}
  void* allocate(size_t n) {
    return operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
  }
};
}
int Compare(const wchar_t* p1, const wchar_t* p2, size_t n);  // 0x008f96a0
namespace eastl {
template <typename FI1, typename FI2>
FI1 search(FI1 first1, FI1 last1, FI2 first2, FI2 last2) {
  if (first2 != last2) {
    FI2 temp2(first2);
    ++temp2;
    if (temp2 == last2) {
      while ((first1 != last1) && !(*first1 == *first2)) ++first1;
      return first1;
    } else {
      FI1 cur1(first1);
      FI2 p2;
      while (first1 != last1) {
        while ((first1 != last1) && !(*first1 == *first2)) ++first1;
        if (first1 != last1) {
          p2 = temp2;
          cur1 = first1;
          if (++cur1 != last1) {
            while (*cur1 == *p2) {
              if (++p2 == last2) return first1;
              if (++cur1 == last1) return last1;
            }
            ++first1;
            continue;
          }
        }
        return last1;
      }
    }
  }
  return first1;
}
}
namespace eastl {
template wchar_t* search<wchar_t*, const wchar_t*>(wchar_t*, wchar_t*, const wchar_t*, const wchar_t*);
}
namespace eastl {
template <typename II, typename T> inline II find_s005e_8470(II first, II last, const T& value) {
  while ((first != last) && !(*first == value)) ++first;
  return first;
}
}
namespace eastl {
struct rbtree_node_base_s005e_8470 {
  rbtree_node_base_s005e_8470* mpNodeRight;
  rbtree_node_base_s005e_8470* mpNodeLeft;
  rbtree_node_base_s005e_8470* mpNodeParent;
  char mColor;
};
}
namespace eastl {
}
namespace eastl {
template <typename T, typename A = allocator_s005e_8470>
struct VectorBase_s005e_8470 {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  T* DoAllocate(size_t n) { return n ? (T*)mAllocator.allocate(n * sizeof(T)) : 0; }
  VectorBase_s005e_8470(size_t n, const A& allocator_s005e_8470);
};
}
namespace eastl {
template <typename T, typename A>
VectorBase_s005e_8470<T, A>::VectorBase_s005e_8470(size_t n, const A& allocator_s005e_8470) : mAllocator(allocator_s005e_8470) {
  mpBegin = DoAllocate(n);
  mpEnd = mpBegin;
  mpCapacity = mpBegin + n;
}
}
namespace eastl {
template <typename V> struct rbtree_node_s005e_8470 : public rbtree_node_base_s005e_8470 { V mValue; };
}
namespace eastl {
template <typename V> struct rbtree_iterator_s005e_8470 {
  rbtree_node_s005e_8470<V>* mpNode;
  rbtree_iterator_s005e_8470() : mpNode(0) {}
  explicit rbtree_iterator_s005e_8470(const rbtree_node_s005e_8470<V>* p) : mpNode((rbtree_node_s005e_8470<V>*)p) {}
};
}
namespace eastl {
template <typename T> struct less_s005e_8470 {
  bool operator()(const T& a, const T& b) const { return a < b; }
};
}
namespace eastl {
template <typename K, typename C = eastl::less_s005e_8470<K> >
class rbtree_s005e_8470 {
 public:
  typedef rbtree_node_s005e_8470<K> node_type;
  typedef rbtree_iterator_s005e_8470<K> iterator;
  C mCompare;
  rbtree_node_base_s005e_8470 mAnchor;
  size_t mnSize;
  iterator find_s005e_8470(const K& key);
  iterator lower_bound(const K& key);
};
}
namespace eastl {
template <typename K, typename C>
typename rbtree_s005e_8470<K, C>::iterator rbtree_s005e_8470<K, C>::find_s005e_8470(const K& key) {
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  rbtree_node_base_s005e_8470* pRangeEnd = &mAnchor;
  while (pCurrent) {
    if (!mCompare(pCurrent->mValue, key)) {
      pRangeEnd = pCurrent;
      pCurrent = (node_type*)pCurrent->mpNodeLeft;
    } else
      pCurrent = (node_type*)pCurrent->mpNodeRight;
  }
  if ((pRangeEnd != &mAnchor) && !mCompare(key, ((node_type*)pRangeEnd)->mValue))
    return iterator((node_type*)pRangeEnd);
  return iterator((node_type*)&mAnchor);
}
}
namespace eastl {
template <typename K, typename C>
typename rbtree_s005e_8470<K, C>::iterator rbtree_s005e_8470<K, C>::lower_bound(const K& key) {
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  rbtree_node_base_s005e_8470* pRangeEnd = &mAnchor;
  while (pCurrent) {
    if (!mCompare(pCurrent->mValue, key)) {
      pRangeEnd = pCurrent;
      pCurrent = (node_type*)pCurrent->mpNodeLeft;
    } else
      pCurrent = (node_type*)pCurrent->mpNodeRight;
  }
  return iterator((node_type*)pRangeEnd);
}
}
namespace eastl {
 inline wchar_t CharToLower(wchar_t c);   // 0x005e8ff0 (defined below; used by a stub's inline body)
}
namespace eastl {
template <typename T, typename A = allocator_s005e_8470>
class basic_string_s005e_8470 {
 public:
  typedef T value_type;
  typedef size_t size_type;
  enum { npos = -1 };
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  A mAllocator;
  ~basic_string_s005e_8470() {
    if ((mpCapacity - mpBegin) > 1 && mpBegin) operator delete[](mpBegin);
  }
  const T* c_str() const { return mpBegin; }
  void AllocateSelf() {
    mpBegin = (T*)&gEmptyString16[0];
    mpEnd = mpBegin;
    mpCapacity = mpBegin + 1;
  }
  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  T& operator[](size_type n) { return mpBegin[n]; }
  void make_lower() {
    for (T* p = mpBegin; p < mpEnd; ++p) *p = (T)CharToLower(*p);
  }
  size_type find_s005e_8470(const T* p, size_type position, size_type n) const {
    if ((position + n) <= (size_type)(mpEnd - mpBegin)) {
      const T* const pTemp = eastl::search(mpBegin + position, mpEnd, p, p + n);
      if ((pTemp != mpEnd) || (n == 0)) return (size_type)(pTemp - mpBegin);
    }
    return (size_type)npos;
  }
  size_type find_s005e_8470(T c, size_type position = 0) const {
    if (position < (size_type)(mpEnd - mpBegin)) {
      const T* const pResult = eastl::find_s005e_8470(mpBegin + position, mpEnd, c);
      if (pResult != mpEnd) return (size_type)(pResult - mpBegin);
    }
    return (size_type)npos;
  }
  static int compare(const T* pBegin1, const T* pEnd1, const T* pBegin2, const T* pEnd2) {
    const ptrdiff_t n1 = pEnd1 - pBegin1;
    const ptrdiff_t n2 = pEnd2 - pBegin2;
    const ptrdiff_t nMin = eastl::min_alt(n1, n2);
    const int cmp = Compare(pBegin1, pBegin2, (size_t)nMin);
    return (cmp != 0 ? cmp : (n1 < n2 ? -1 : (n1 > n2 ? 1 : 0)));
  }
};
}
namespace eastl {
typedef basic_string_s005e_8470<wchar_t> wstring_s005e_8470;
}
struct Key2_s005e_8470 { uint16_t a, b; };
inline bool operator<(const Key2_s005e_8470& x, const Key2_s005e_8470& y) { return (x.a < y.a) || (!(y.a < x.a) && (x.b < y.b)); }
// ---- items of slice s005e8470 end

// ---- items of slice s005ecf80 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
template <typename T>
struct basic_string_s005e_cf80 : public ::cWString {
};  // namespace eastl
}
struct NameVec20 { uint32_t mWords[5]; };    // 20-byte string vector
struct NameVec28 { uint32_t mWords[7]; };    // 28-byte string collection
struct NameVec40 { uint32_t mWords[10]; };   // 40-byte string collection
struct NameVec60 { uint32_t mWords[15]; };   // 60-byte string collection
class cSPNameGenerator_s005e_cf80 {
 public:
  uint32_t pad00[5];           // +0x00
  NameVec20 mVec14;            // +0x14
  NameVec20 mVec28;            // +0x28
  NameVec20 mVec3c;            // +0x3c
  NameVec20 mVec50;            // +0x50
  NameVec20 mVec64;            // +0x64
  NameVec20 mVec78;            // +0x78
  NameVec20 mVec8c;            // +0x8c
  NameVec20 mVecA0;            // +0xa0
  uint32_t padB4[10];          // +0xb4
  NameVec60 mVecDc;            // +0xdc
  NameVec60 mVec118;           // +0x118
  NameVec60 mVec154;           // +0x154
  NameVec60 mVec190;           // +0x190
  NameVec60 mVec1cc;           // +0x1cc
  NameVec60 mVec208;           // +0x208
  uint8_t mFlag244;            // +0x244
  uint8_t pad245[3];
  NameVec40 mVec248;           // +0x248
  NameVec40 mVec270;           // +0x270
  NameVec40 mVec298;           // +0x298
  NameVec40 mVec2c0;           // +0x2c0
  NameVec40 mVec2e8;           // +0x2e8
  NameVec40 mVec310;           // +0x310
  NameVec40 mVec338;           // +0x338
  NameVec40 mVec360;           // +0x360
  NameVec28 mVec388;           // +0x388
  NameVec20 mVec3a4;           // +0x3a4
  uint8_t mFlag3b8;            // +0x3b8
  uint8_t mFlag3b9;            // +0x3b9
  uint8_t pad3ba;
  uint8_t mFlag3bb;            // +0x3bb
  uint8_t mFlag3bc;            // +0x3bc
  uint8_t mFlag3bd;            // +0x3bd
  uint8_t mFlag3be;            // +0x3be
  uint8_t mFlag3bf;            // +0x3bf

  void* CreateRandomName(void* out, void* vec, bool flag);                    // 0x005ebb00
  void* PickName(void* out, void* a, void* b, void* c, void* d, bool flag);   // 0x005ec370
  void* CreateRandomCompoundName(void* out, void* a, void* b, void* c, void* d,
                                 void* e, bool flag);                          // 0x005eb540
  void* GetName(void* out, unsigned int key);                                 // 0x005ecf80
};
// ---- items of slice s005ecf80 end

// stand-in members that are one retail function under another name
struct wstring { void push_back(wchar_t c); };  // defined in SPBake/SPEditorValidity.cpp
struct WString_s00849f70;
class WStringVector {  // defined in SPGonzago/SPCinematicManager.cpp
 public:
  __declspec(noalias) void DestroyValues(WString_s00849f70* first, WString_s00849f70* last);  // 0x0084aad0
};
RetailWString* CopyWStrings(const RetailWString* first, const RetailWString* last, RetailWString* dst);  // 0x0084ab40
// every 16-byte wide-string stand-in in this file is the retail eastl::wstring
inline RetailWString* Real(const void* s) { return (RetailWString*)s; }
inline WStringVector* Retail(void* v) { return (WStringVector*)v; }
inline WString_s00849f70* RetailElem(void* s) { return (WString_s00849f70*)s; }
inline const unsigned short* Units(const wchar_t* p) { return (const unsigned short*)p; }
namespace eastl {
template <typename T> struct basic_string_s005e_8e80 { void make_lower(); };  // defined in SPEditors/_at_005e0000.cpp
template <> inline basic_string_s005e_9440<wchar_t>& basic_string_s005e_9440<wchar_t>::assign(const wchar_t* pBegin, const wchar_t* pEnd) {
  Real(this)->assign(pBegin, pEnd);
  return *this;
}
typedef basic_string_s005e_9440<wchar_t> NameString;
template <> inline NameString* copy(NameString* first, NameString* last, NameString* result) {
  return reinterpret_cast<NameString*>(CopyWStrings(Real(first), Real(last), Real(result)));
}
}
inline eastl::basic_string_s005e_8e80<wchar_t>* Lowerer(void* s) { return (eastl::basic_string_s005e_8e80<wchar_t>*)s; }
inline void WStr::assign(const wchar_t* sb, const wchar_t* se) { Real(this)->assign(sb, se); }
inline void WStr::Append(const wchar_t* sb, const wchar_t* se) { reinterpret_cast<WStr_s0042_92a0*>(this)->Append(Units(sb), Units(se)); }
inline void WStr::make_lower() { Lowerer(this)->make_lower(); }
inline void WStr_s0042_92a0::assign(const wchar_t* sb, const wchar_t* se) { Real(this)->assign(sb, se); }
inline void WStr_s0042_92a0::append(const wchar_t* sb, const wchar_t* se) { Append(Units(sb), Units(se)); }
inline void WStr_s0042_92a0::make_lower() { Lowerer(this)->make_lower(); }
inline void WStr_s0042_92a0::push_back(wchar_t ch) { reinterpret_cast<wstring*>(this)->push_back(ch); }
inline WStr* WStrCopy(WStr* first, WStr* last, WStr* dest) { return reinterpret_cast<WStr*>(CopyWStrings(Real(first), Real(last), Real(dest))); }
inline WStr_s0042_92a0* CopyWStrRange(WStr_s0042_92a0* first, WStr_s0042_92a0* last, WStr_s0042_92a0* dest) {
  return reinterpret_cast<WStr_s0042_92a0*>(CopyWStrings(Real(first), Real(last), Real(dest)));
}
inline void WStrVec::DoDestroyValues(WStr* first, WStr* last) { Retail(this)->DestroyValues(RetailElem(first), RetailElem(last)); }
inline void StrVec::DoDestroyValues(WStr_s0042_92a0* first, WStr_s0042_92a0* last) { Retail(this)->DestroyValues(RetailElem(first), RetailElem(last)); }
void RandomizeDigits(eastl::wstring_s005e_8470& s);  // 0x005e9320
inline void Fixup(WStr* s) { RandomizeDigits(reinterpret_cast<eastl::wstring_s005e_8470&>(*s)); }
inline void Normalize(WStr_s0042_92a0* s) { RandomizeDigits(reinterpret_cast<eastl::wstring_s005e_8470&>(*s)); }
inline void SpVecW::DoInsertValue(wchar_t* pos, const wchar_t& v) { reinterpret_cast<eastl::vector_s005e_9440<wchar_t>*>(this)->DoInsertValue(pos, v); }
inline void StrVec::Insert(WStr_s0042_92a0* pos, WStr_s0042_92a0* first, WStr_s0042_92a0* last) {
  eastl::iterator_tag tag;
  reinterpret_cast<eastl::vector_s005e_9440<eastl::wstring>*>(this)->DoInsertFromIterator(
      reinterpret_cast<eastl::wstring*>(pos), reinterpret_cast<eastl::wstring*>(first), reinterpret_cast<eastl::wstring*>(last), tag);
}
inline void U16Set_s005e_c030::insert(const uint16_t& value) {
  typedef eastl::rbtree_s005e_9440<unsigned short, unsigned short, eastl::less_s005e_9440<unsigned short>, eastl::use_self_s005e_9440<unsigned short> > CharTree;
  reinterpret_cast<CharTree*>(this)->DoInsertValue(value, eastl::true_type());
}
inline void StrSet::insert(WStr_s0042_92a0* first, WStr_s0042_92a0* last) {
  reinterpret_cast<WStringTree*>(this)->insert(reinterpret_cast<eastl::wstring*>(first), reinterpret_cast<eastl::wstring*>(last));
}
inline int* CountMap::subscript(const Key3_s005e_c030* k) {
  return reinterpret_cast<int*>(&(*reinterpret_cast<eastl::map_s005e_9440<Key3, unsigned int>*>(this))[reinterpret_cast<const Key3&>(*k)]);
}
inline int* StrTree::operator_index(const WStr& key) { return reinterpret_cast<WStrMapT*>(this)->subscript(reinterpret_cast<const WStr_s0042_92a0&>(key)); }
inline void* cSPNameGenerator_s005e_cf80::CreateRandomName(void* out, void* vec, bool flag) {
  return reinterpret_cast<cSPNameGenerator*>(this)->CreateRandomName(static_cast<WStr*>(out), static_cast<WStrVec*>(vec), flag);
}
inline void* cSPNameGenerator_s005e_cf80::CreateRandomCompoundName(void* out, void* a, void* b, void* c, void* d, void* e, bool flag) {
  return reinterpret_cast<cSPNameGenerator*>(this)->CreateRandomCompoundName(static_cast<WStr*>(out), a, static_cast<NameList*>(b),
      static_cast<StrTree*>(c), static_cast<WStrVec*>(d), (int)e, flag);
}

// @ 0x005e8ff0
namespace eastl {
inline wchar_t CharToLower(wchar_t c)
{
  if ((unsigned)c <= 0xff) return (wchar_t)tolower((uint8_t)c);
  return c;
}
}  // namespace eastl

// @ 0x005e90a0
template eastl::rbtree_s005e_8470<uint16_t>::iterator eastl::rbtree_s005e_8470<uint16_t>::find_s005e_8470(const uint16_t&)
;

// @ 0x005e90f0
template bool eastl::less_s005e_8470<Key2_s005e_8470>::operator()(const Key2_s005e_8470&, const Key2_s005e_8470&) const
;

// @ 0x005e9120
template bool eastl::less_s005e_8470<Key3>::operator()(const Key3&, const Key3&) const
;

// @ 0x005e9170
template eastl::wstring_s005e_8470::size_type eastl::wstring_s005e_8470::find_s005e_8470(const wchar_t*, size_t, size_t) const
;

// @ 0x005e91c0
template eastl::rbtree_s005e_8470<Key2_s005e_8470>::iterator eastl::rbtree_s005e_8470<Key2_s005e_8470>::lower_bound(const Key2_s005e_8470&)
;

// @ 0x005e9200
template eastl::rbtree_s005e_8470<Key3>::iterator eastl::rbtree_s005e_8470<Key3>::lower_bound(const Key3&)
;

// @ 0x005e9260
template int eastl::wstring_s005e_8470::compare(const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*)
;

// @ 0x005e92c0
template eastl::VectorBase_s005e_8470<uint16_t>::VectorBase_s005e_8470(size_t, const eastl::allocator_s005e_8470&)
;
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }

// @ 0x005e9320
void RandomizeDigits(eastl::wstring_s005e_8470& s) {
  bool bFirst = true;
  for (int pos = s.find_s005e_8470(L'#'); pos != -1; pos = s.find_s005e_8470(L'#')) {
    s[pos] = (wchar_t)(L'0' + (bFirst ? (bFirst = false, SP::sMathRandom.RandomUint32Uniform(9) + 1) : SP::sMathRandom.RandomUint32Uniform(10)));
  }
}

// @ 0x005e93a0
template void eastl::wstring_s005e_8470::AllocateSelf()
;

// @ 0x005e93c0
template eastl::rbtree_s005e_8470<Key3>::iterator eastl::rbtree_s005e_8470<Key3>::find_s005e_8470(const Key3&)
;

// @ 0x005e9440
template U16Tree::iterator U16Tree::DoInsertValueImpl(node_type*, const value_type&, bool)
;

// @ 0x005e94c0
template Key3Tree::iterator Key3Tree::DoInsertValueImpl(node_type*, const value_type&, bool)
;

// @ 0x005e9550
template eastl::wstring* eastl::uninitialized_relocate_commit<eastl::wstring>(eastl::wstring*, eastl::wstring*, eastl::wstring*)
;

// @ 0x005e95a0
template eastl::pair_s005e_9440<Key3Tree::iterator, bool> Key3Tree::DoInsertValue(const value_type&, eastl::true_type)
;

// @ 0x005e96a0
template eastl::basic_string_s005e_9440<char, eastl::allocator_s005e_9440>::basic_string_s005e_9440(const char*, size_t, const eastl::allocator_s005e_9440&)
;

// @ 0x005e96f0
namespace eastl {
template <typename K, typename V, typename C, typename E> typename rbtree_s005e_9440<K, V, C, E>::iterator rbtree_s005e_9440<K, V, C, E>::find(const key_type& key)
{
  extract_key extractKey;
  node_type* pCurrent = (node_type*)mAnchor.mpNodeParent;
  eastl::rbtree_node_base* pRangeEnd = &mAnchor;
  while (pCurrent) {
    if (!mCompare(extractKey(pCurrent->mValue), key)) {
      pRangeEnd = pCurrent;
      pCurrent = (node_type*)pCurrent->mpNodeLeft;
    } else
      pCurrent = (node_type*)pCurrent->mpNodeRight;
  }
  if ((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(((node_type*)pRangeEnd)->mValue)))
    return iterator((node_type*)pRangeEnd);
  return iterator((node_type*)&mAnchor);
}
}  // namespace eastl

// @ 0x005e97e0
template WStringIntTree::iterator WStringIntTree::lower_bound(const eastl::wstring&)
;

// @ 0x005e9890
template eastl::pair_s005e_9440<U16Tree::iterator, bool> U16Tree::DoInsertValue(const value_type&, eastl::true_type)
;

// @ 0x005e9930
template WStringTree::iterator WStringTree::DoInsertValueImpl(node_type*, const value_type&, bool)
;

// @ 0x005e99c0
template eastl::wstring* eastl::copy_backward<eastl::wstring*, eastl::wstring*>(eastl::wstring*, eastl::wstring*, eastl::wstring*)
;

// @ 0x005e9a00
template void eastl::vector_s005e_9440<wchar_t>::DoInsertValue(wchar_t*, const wchar_t&)
;

// @ 0x005e9b10
template eastl::pair_s005e_9440<WStringTree::iterator, bool> WStringTree::DoInsertValue(const value_type&, eastl::true_type)
;

// @ 0x005e9c40
template Key3Tree::iterator Key3Tree::DoInsertValue(iterator, const value_type&, eastl::true_type)
;

// @ 0x005e9d50
template WStringIntTree::iterator WStringIntTree::DoInsertValueImpl(node_type*, const value_type&, bool)
;

// @ 0x005e9de0
template eastl::pair_s005e_9440<WStringIntTree::iterator, bool> WStringIntTree::DoInsertValue(const value_type&, eastl::true_type)
;

// @ 0x005e9f10
template void WStringTree::insert(const value_type*, const value_type*)
;

// @ 0x005e9f50
template eastl::vector_s005e_9440<bool>::vector_s005e_9440(size_t, const eastl::sp_vector_allocator_s005e_9440&)
;

// @ 0x005e9fb0
template void BufferTree::DoNuke(node_type*)
;

// @ 0x005ea010
template void WStringTree::clear()
;

// @ 0x005ea040
template uint32_t& Key3Map::operator[](const Key3&)
;

// @ 0x005ea0d0
template WStringIntTree::iterator WStringIntTree::DoInsertValue(iterator, const value_type&, eastl::true_type)
;

// @ 0x005ea200
template void eastl::vector_s005e_9440<eastl::wstring>::DoInsertFromIterator(eastl::wstring*, const eastl::wstring*, const eastl::wstring*, eastl::iterator_tag)
;

// The name generator's object as SPEditorSystem.cpp calls it (SP::cEditorRigblockDB, returned by
// SP::NameGenerator()).  Retail's object is 0x40c bytes and each name-generation record is 0x28; the
// SP/cSPNameGenerator.h layout has 0x24-byte records (0x3ec), so the destructor, constructor and clear
// use this file-local view.  Member names are that header's.
struct WString_s005ea3d0 {                            // eastl::wstring
    wchar_t* mpBegin;
    wchar_t* mpEnd;
    wchar_t* mpCapacity;
    uint32_t mFlags;
    ~WString_s005ea3d0() {
        if ((int32_t)(((uint32_t)mpCapacity - (uint32_t)mpBegin) & 0xfffffffeu) > 2 && mpBegin)
            ::operator delete[](mpBegin);
    }
};
struct MapAnchor_s005ea3d0 {
    MapAnchor_s005ea3d0* mpNodeRight;
    MapAnchor_s005ea3d0* mpNodeLeft;
    MapAnchor_s005ea3d0* mpNodeParent;
    uint8_t mColor;
};
struct Empty_s005ea3d0 {};
class Map_s005ea3d0 {                                 // eastl::map / set, 0x1c bytes
public:
    Empty_s005ea3d0 mCompare;
    MapAnchor_s005ea3d0 mAnchor;                      // +0x04
    uint32_t mnSize;                                  // +0x14
    Empty_s005ea3d0 mAllocator;                       // +0x18
    Map_s005ea3d0() : mAnchor(), mnSize(0) { reset(); }
    ~Map_s005ea3d0() { DoNuke(mAnchor.mpNodeParent); }
    void reset() {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    void clear() {
        DoNuke(mAnchor.mpNodeParent);
        reset();
    }
    __forceinline void DoNuke(MapAnchor_s005ea3d0* pNode) {   // 0x005e9fb0
        reinterpret_cast<BufferTree*>(this)->DoNuke((BufferTree::node_type*)pNode);
    }
};
class WStringVector_s005ea3d0 {                       // eastl::vector<wstring>, 0x14 bytes
public:
    WString_s005ea3d0* mpBegin;
    WString_s005ea3d0* mpEnd;
    WString_s005ea3d0* mpCapacity;
    uint32_t mAlloc[2];
    WStringVector_s005ea3d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~WStringVector_s005ea3d0() {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
    __forceinline void DoDestroyValues(WString_s005ea3d0* first, WString_s005ea3d0* last) {   // 0x0084aad0
        Retail(this)->DestroyValues(RetailElem(first), RetailElem(last));
    }
    void clear() {
        WString_s005ea3d0* first = mpBegin;
        WString_s005ea3d0* last = mpEnd;
        WString_s005ea3d0* p = (WString_s005ea3d0*)CopyWStrings(Real(last), Real(last), Real(first));
        DoDestroyValues(p, mpEnd);
        mpEnd -= last - first;
    }
};
// Same storage, but the element-destruction loop is inlined (the member arrays).
__forceinline void DestroyWStrings_s005ea3d0(WString_s005ea3d0* first, WString_s005ea3d0* last) {
    for (; first < last; ++first)
        first->~WString_s005ea3d0();
}
class WStringVectorInline_s005ea3d0 {
public:
    WString_s005ea3d0* mpBegin;
    WString_s005ea3d0* mpEnd;
    WString_s005ea3d0* mpCapacity;
    uint32_t mAlloc[2];
    WStringVectorInline_s005ea3d0() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~WStringVectorInline_s005ea3d0() {
        DestroyWStrings_s005ea3d0(mpBegin, mpEnd);
        if (mpBegin && ((int32_t*)mpBegin)[-1] != 0)
            ::operator delete[](mpBegin);
    }
};
struct NameDataFirst_s005ea3d0 {                      // +0x00 left uninitialised (mCreateRandomNames)
    uint32_t mCreateRandomNames;
    int32_t  minNameLength;
    int32_t  maxNameLength;
    Map_s005ea3d0 chains;
    NameDataFirst_s005ea3d0() : minNameLength(5), maxNameLength(10) {}
};
struct NameData_s005ea3d0 {                           // +0x00 zeroed
    uint32_t mField0;
    int32_t  minNameLength;
    int32_t  maxNameLength;
    Map_s005ea3d0 chains;
    NameData_s005ea3d0() : mField0(0), minNameLength(5), maxNameLength(10) {}
};
struct NameDataLate_s005ea3d0 {                       // same layout
    volatile uint32_t mField0;
    volatile int32_t  minNameLength;
    volatile int32_t  maxNameLength;
    Map_s005ea3d0 chains;
    NameDataLate_s005ea3d0() : mField0(0), minNameLength(5), maxNameLength(10) {}
};

namespace SP {
struct cEditorRigblockDB {
    WStringVector_s005ea3d0 mPlanetNames;             // +0x000
    WStringVector_s005ea3d0 mStarNames;               // +0x014
    WStringVector_s005ea3d0 mBlackHoleNames;          // +0x028
    WStringVector_s005ea3d0 mCreatureNames;           // +0x03c
    WStringVector_s005ea3d0 mTribeNames;              // +0x050
    WStringVector_s005ea3d0 mCityNames;               // +0x064
    WStringVector_s005ea3d0 mVehicleNames;            // +0x078
    WStringVector_s005ea3d0 mBuildingNames;           // +0x08c
    WStringVectorInline_s005ea3d0 mPlanetNameCompounds[3];    // +0x0a0
    WStringVectorInline_s005ea3d0 mStarNameCompounds[3];      // +0x0dc
    WStringVectorInline_s005ea3d0 mTribeNameCompounds[3];     // +0x118
    WStringVectorInline_s005ea3d0 mCityNameCompounds[3];      // +0x154
    WStringVectorInline_s005ea3d0 mCreatureNameCompounds[3];  // +0x190
    WStringVectorInline_s005ea3d0 mVehicleNameCompounds[3];   // +0x1cc
    WStringVectorInline_s005ea3d0 mBuildingNameCompounds[3];  // +0x208
    NameDataFirst_s005ea3d0 mStarNameGenerationData;          // +0x244
    NameData_s005ea3d0 mPlanetNameGenerationData;             // +0x26c
    NameData_s005ea3d0 mBlackHoleNameGenerationData;          // +0x294
    NameData_s005ea3d0 mCreatureNameGenerationData;           // +0x2bc
    NameData_s005ea3d0 mTribeNameGenerationData;              // +0x2e4
    NameData_s005ea3d0 mCityNameGenerationData;               // +0x30c
    NameDataLate_s005ea3d0 mVehicleNameGenerationData;        // +0x334
    NameDataLate_s005ea3d0 mBuildingNameGenerationData;       // +0x35c
    uint32_t mField384;                               // +0x384
    Map_s005ea3d0 mExcludedStrings;                   // +0x388
    WStringVector_s005ea3d0 mExcludedSubStrings;      // +0x3a4
    bool mUsingBasicPlanetNames;                      // +0x3b8
    bool mUsingBasicStarNames;
    bool mUsingBasicBlackHoleNames;
    bool mUsingBasicCreatureNames;
    bool mUsingBasicTribeNames;
    bool mUsingBasicCityNames;
    bool mUsingBasicVehicleNames;
    bool mUsingBasicBuildingNames;
    Map_s005ea3d0 mNamesUsed;                         // +0x3c0
    Map_s005ea3d0 mExactlyOneOf;                      // +0x3dc
    WStringVector_s005ea3d0 mDuplicateSuffixes;       // +0x3f8
    cEditorRigblockDB();
    ~cEditorRigblockDB();
    void Shutdown();
};
}

// @ 0x005ea3d0
SP::cEditorRigblockDB::~cEditorRigblockDB()
{}

// two vectors copied member by member
struct VectorAllocator_005ea8f0 { const char* mpName; unsigned int mFlags; };
template <class T> struct VectorBase_005ea8f0 {
    T* mpBegin; T* mpEnd; T* mpCapacity; VectorAllocator_005ea8f0 mAllocator;
    VectorBase_005ea8f0(unsigned int n, const VectorAllocator_005ea8f0& allocator);   // 0x005e92c0, 0x004aa350
};
template <class T> static __forceinline T* UninitializedCopy_005ea8f0(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
template <class T> struct Vector_005ea8f0 : VectorBase_005ea8f0<T> {
    __forceinline Vector_005ea8f0(const Vector_005ea8f0& x) : VectorBase_005ea8f0<T>((unsigned int)(x.mpEnd - x.mpBegin), x.mAllocator)
    {
        T* const end = UninitializedCopy_005ea8f0((const T*)x.mpBegin, (const T*)x.mpEnd, this->mpBegin);
        this->mpEnd = end;
    }
};
struct ChainRowCopy_005ea8f0 {
    Vector_005ea8f0<wchar_t> mChars;      // +0x00
    Vector_005ea8f0<float>   mWeights;    // +0x14
    ChainRowCopy_005ea8f0(const ChainRowCopy_005ea8f0& x);
};

// @ 0x005ea8f0
ChainRowCopy_005ea8f0::ChainRowCopy_005ea8f0(const ChainRowCopy_005ea8f0& x) : mChars(x.mChars), mWeights(x.mWeights)
{
}

// @ 0x005ea970
SP::cEditorRigblockDB::cEditorRigblockDB()
    : mUsingBasicPlanetNames(false), mUsingBasicStarNames(false), mUsingBasicBlackHoleNames(false),
      mUsingBasicCreatureNames(false), mUsingBasicTribeNames(false), mUsingBasicCityNames(false),
      mUsingBasicVehicleNames(false), mUsingBasicBuildingNames(false), mField384(0) {}

// @ 0x005eae50
int* WStrMapT::subscript(const WStr_s0042_92a0& k)
{
  WStringIntMap& map = *(WStringIntMap*)this;
  const eastl::wstring& key = *(const eastl::wstring*)&k;
  WStringIntMap::iterator it(map.lower_bound(key));
  if (it == map.end() || map.mCompare(key, it.mpNode->mValue.first))
    it = map.insert(it, WStringIntMap::value_type(key, 0));
  return &it.mpNode->mValue.second;
}

// @ 0x005eaef0
void SP::cEditorRigblockDB::Shutdown()
{
    mPlanetNames.clear();
    mStarNames.clear();
    mBlackHoleNames.clear();
    mCreatureNames.clear();
    mTribeNames.clear();
    mCityNames.clear();
    mExcludedStrings.clear();
    mExcludedSubStrings.clear();
    mNamesUsed.clear();
    mStarNameGenerationData.chains.clear();
    mPlanetNameGenerationData.chains.clear();
    mBlackHoleNameGenerationData.chains.clear();
    mCreatureNameGenerationData.chains.clear();
    mTribeNameGenerationData.chains.clear();
    mCityNameGenerationData.chains.clear();
}

// ---- items of cSPNameGenerator::LoadStringList
extern "C" int OpenRecordAsStream(const ResKey* key, EA::IO::IStream** stream);   // 0x00686490
extern "C" void EraseEntry(int record);                                          // 0x006861d0
namespace eastl {
// The first character of [p1Begin, p1End) that is not in [p2Begin, p2End).  Defined here too, as every retail object
// that uses the string templates has it: cl then knows that the call writes no memory.
inline __declspec(noinline) const wchar_t* SearchWide(const wchar_t* p1Begin, const wchar_t* p1End,   // 0x005497e0
                                                      const wchar_t* p2Begin, const wchar_t* p2End)
{
  for (; p1Begin != p1End; ++p1Begin) {
    const wchar_t* p2;
    for (p2 = p2Begin; p2 != p2End; ++p2) {
      if (*p1Begin == *p2) break;
    }
    if (p2 == p2End) break;
  }
  return p1Begin;
}
}
namespace EA { eastl::string16* ConvertToString16(eastl::string16* pOut, const eastl::string8& s); }   // 0x0093c6d0

namespace {
// The bytes of a text record (retail's vector is 0x14 bytes, as in eastl/vector.h).
struct TextBuffer : public eastl::vector_s005e_9440<bool> {
  uint mPad;
  explicit TextBuffer(uint size) : eastl::vector_s005e_9440<bool>(size) {}
  const char* Begin() const { return (const char*)mpBegin; }
  const char* End() const { return (const char*)mpEnd; }
};
// One line of the record.
struct TextLine : public eastl::string8 {
  __forceinline TextLine(const char* pBegin, const char* pEnd) {
    mpBegin = 0;
    mpEnd = 0;
    mpCapacity = 0;
    AllocateSelf((uint)(pEnd - pBegin) + 1);
    mpEnd = CharStringUninitializedCopy(pBegin, pEnd, mpBegin);
    *mpEnd = 0;
  }
  ~TextLine() {
    if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin);
  }
  __forceinline static char* CharStringUninitializedCopy(const char* pSource, const char* pSourceEnd, char* pDestination) {
    memcpy(pDestination, pSource, (size_t)(pSourceEnd - pSource));
    return pDestination + (pSourceEnd - pSource);
  }
  __forceinline void AllocateSelf(uint n) {
    if (n > 1) {
      mpBegin = (char*)operator new[](n, "Editor", 0, 0, ALLOC_FILE, 0xd1);
      mpEnd = mpBegin;
      mpCapacity = mpBegin + n;
    } else {
      mpBegin = (char*)gEmptyString16;
      mpEnd = mpBegin;
      mpCapacity = mpBegin + 1;
    }
  }
};
// A line as UTF-16.
struct WideLine : public eastl::string16 {
  enum { npos = 0xffffffff };
  explicit WideLine(const eastl::string8& s) { EA::ConvertToString16(this, s); }
  ~WideLine() {
    if (mpCapacity - mpBegin > 1 && mpBegin) operator delete[](mpBegin);
  }
  __forceinline static uint CharStrlen(const wchar_t* p) {
    const wchar_t* pCurrent = p;
    while (*pCurrent) ++pCurrent;
    return (uint)(pCurrent - p);
  }
  __forceinline uint find_first_not_of(const wchar_t* p) const {
    const wchar_t* const pResult = eastl::SearchWide(mpBegin, mpEnd, p, p + CharStrlen(p));
    if (pResult != mpEnd) return (uint)(pResult - mpBegin);
    return npos;
  }
  __forceinline void Erase(wchar_t* pBegin, wchar_t* pEnd) {
    if (pBegin != pEnd) {
      memmove(pBegin, pEnd, (size_t)((mpEnd - pEnd) + 1) * sizeof(wchar_t));
      mpEnd -= (pEnd - pBegin);
    }
  }
  __forceinline void EraseFront(uint n) { Erase(mpBegin, mpBegin + eastl::min_alt(n, (uint)(mpEnd - mpBegin))); }
  __forceinline void ltrim() {
    const wchar_t blanks[] = { L' ', L'\t', 0 };
    EraseFront(find_first_not_of(blanks));
  }
  void rtrim() { ((eastl::basic_string_s554170<wchar_t>*)this)->rtrim(); }
  void make_lower() { Lowerer(this)->make_lower(); }
};
__forceinline void AppendLine(WStrVec* out, const WideLine& line)
{
  typedef eastl::basic_string_s0056_df80<wchar_t, eastl::allocator_s0056_df80> String;
  if (out->e < out->c)
    ::new (out->e++) String(reinterpret_cast<const String&>(line));
  else
    out->DoInsertValue(out->e, reinterpret_cast<const WStr*>(&line));
}
}

// SP::cSPNameGenerator::LoadFileForLexicon: appends every line of a UTF-8 text record, trimmed, to `out`.
// @ 0x005eb160
void cSPNameGenerator::LoadStringList(const ResKey* keyIn, WStrVec* out, bool lower)
{
    const char* p = 0;
    ResKey key = *keyIn;
    key.group = 0x461227d;
    key.type = 0x24a0e52;
    EA::IO::IStream* stream = 0;
    const int record = OpenRecordAsStream(&key, &stream);
    if (record != -1) {
        TextBuffer buffer(stream->GetSize());
        const uint size = stream->Read(buffer.mpBegin, (uint)(buffer.mpEnd - buffer.mpBegin));
        EraseEntry(record);

        // skip the UTF-8 byte order mark
        p = buffer.Begin();
        if (size >= 3 && (unsigned char)p[0] == 0xef && (unsigned char)p[1] == 0xbb && (unsigned char)p[2] == 0xbf)
            p += 3;

        while (p != buffer.End()) {
            const char* const lineBegin = p;
            while (p != buffer.End() && *p != '\r' && *p != '\n')
                ++p;
            const char* const lineEnd = p;
            if (p != buffer.End() && (*p == '\r' || *p == '\n'))
                ++p;

            TextLine line(lineBegin, lineEnd);
            WideLine text(line);
            text.ltrim();
            text.rtrim();
            if (!text.empty()) {
                if (lower)
                    text.make_lower();
                AppendLine(out, text);
            }
        }
    }
}

// @ 0x005eb440
void cSPNameGenerator::LoadAll(void* obj, void* a1, int a2, int a3, int a4, void* a5, int a6)
{
    void* data[3]   = { 0, 0, 0 };
    int   counts[3] = { 0, 0, 0 };
    ReserveLists(a1, a2, &counts[0], &data[0]);
    ReserveLists(a1, a3, &counts[1], &data[1]);
    ReserveLists(a1, a4, &counts[2], &data[2]);
    if (HasEntry((int)a1, 0x6664a3f, a6))
        ((NameFlagsObj*)obj)->flags |= 1;
    if (HasEntry((int)a1, 0x6664a52, a6))
        ((NameFlagsObj*)obj)->flags |= 2;
    char* dst = (char*)a5;
    for (int k = 0; k < 3; k++) {
        for (int i = 0; i < counts[k]; i++)
            LoadStringList((const ResKey*)((char*)data[k] + i * 12), (WStrVec*)dst, false);
        dst += 0x14;
    }
}

// @ 0x005eb540
WStr* cSPNameGenerator::CreateRandomCompoundName(WStr* ret, void* data, NameList* lists, StrTree* excl, WStrVec* exclSub, int unused, bool allowDup)
{
    WStr name;
    bool done = false;
    int tries = 0;
    for (;;) {
        tries++;
        if (tries > 10)
            break;
        name.clear();
        {
            WStr parts[3];
            NameList* L = lists;
            for (int i = 0; i < 3; i++, L++) {
                if (L->v.b == L->v.e) {
                    if (i < 2) {
                        ret->b = ret->e = ret->c = 0;
                        ret->Init(g_EmptyWStrObj.b, g_EmptyWStrObj.e);
                        return ret;
                    }
                } else {
                    uint idx = SP::sMathRandom.RandomUint32Uniform((uint)(L->v.e - L->v.b));
                    WStr* s = &L->v.b[idx];
                    if (s != &parts[i])
                        parts[i].assign(s->b, s->e);
                }
            }
            uint fl = ((NameFlagsObj*)data)->flags;
            const wchar_t* fmt;
            if (fl & 1) fmt = (fl & 2) ? L"%s %s %s" : L"%s %s%s";
            else        fmt = (fl & 2) ? L"%s%s %s"  : L"%s%s%s";
            ((RetailWString*)&name)->sprintf(fmt, parts[0].b, parts[1].b, parts[2].b);

            WStr lowerName;
            lowerName.Init(name.b, name.e);
            for (wchar_t* q = lowerName.b; q < lowerName.e; q++) {
                ushort ch = *q;
                if (ch <= 0xff)
                    ch = (ushort)tolower(ch & 0xff);
                *q = ch;
            }

            StrIter it;
            if (excl->find(&it, lowerName)->node == (StrNode*)((char*)excl + 4)) {
                bool rejected = false;
                for (WStr* s = exclSub->b; s != exclSub->e; s++) {
                    uint n = (uint)(s->e - s->b);
                    if (n <= (uint)(lowerName.e - lowerName.b)) {
                        const wchar_t* p = eastl_search(lowerName.b, lowerName.e, s->b, s->b + n);
                        if ((p != lowerName.e || n == 0) && (int)(p - lowerName.b) != -1) {
                            rejected = true;
                            break;
                        }
                    }
                }
                if (!rejected) {
                    if (allowDup) {
                        done = true;
                    } else {
                        StrIter it2;
                        if (mNamesUsed.find(&it2, name)->node == (StrNode*)((char*)this + 0x3c4))
                            done = true;
                    }
                }
            }
        }
        if (done)
            break;
    }
    if (done) {
        StrIter it;
        mNamesUsed.find(&it, name);
        if (it.node == (StrNode*)((char*)this + 0x3c4)) {
            *mNamesUsed.operator_index(name) = 1;
        } else if (allowDup) {
            int n = it.node->value;
            if (n - 1 < (int)(mDuplicateSuffixes.e - mDuplicateSuffixes.b)) {
                it.node->value = n + 1;
                WStr* s = &mDuplicateSuffixes.b[n - 1];
                name.Append(s->b, s->e);
            } else {
                it.node->value = n + 1;
                WStr_Format2(&name, L"%c%d", 0x2d, n + 1);
            }
        }
    }
    ret->b = ret->e = ret->c = 0;
    const wchar_t* z = name.b;
    while (*z) z++;
    ret->Init(name.b, z);
    return ret;
}

// @ 0x005eba70
void cSPNameGenerator::LoadPropertyKey(void* props, uint id, WStrVec* out)
{
    typedef bool (__thiscall* HasFn)(void*, uint);
    if (!((HasFn)VSLOT(props, 7))(props, id))
        return;
    out->clear();
    ResKey key = { 0, 0, 0 };
    SP::GetPropertyAsKey_006a1250(props, id, &key);
    LoadStringList(&key, out, false);
}

// @ 0x005ebb00
WStr* cSPNameGenerator::CreateRandomName(WStr* ret, WStrVec* names, bool allowDup)
{
    WStr* b = names->b;
    if (b == names->e) {
        const wchar_t* def = g_EmptyWStrObj.b;
        ret->b = 0;
        ret->e = 0;
        ret->c = 0;
        ret->RangeInitialize(def);
        return ret;
    }
    struct RawWStr {
        wchar_t* b;
        wchar_t* e;
        wchar_t* c;
        int      alloc;
        ~RawWStr() { if (((((int)c - (int)b) & ~1) > 2) && b) operator delete[](b); }
    };
    int tries = 0;
    WStr* elem;
    RawWStr tmp;
    do {
        uint cnt = (uint)(names->e - b);
        uint idx;
        if ((uintptr_t)b == 0x101) idx = SP::sMathRandom.RandomUint32Uniform(cnt);
        else if ((uintptr_t)b == 0x203) idx = SP::sMathRandom.RandomUint32Uniform(cnt);
        else idx = SP::sMathRandom.RandomUint32Uniform(cnt);
        b = names->b;
        elem = &b[idx];
        StrIter it;
        ((StrTree*)((char*)this + 0x3c0))->find(&it, *elem);
        StrNode* node = *(StrNode* volatile*)&it.node;
        if (node == (StrNode*)((char*)this + 0x3c4)) {
            *((StrTree*)((char*)this + 0x3c0))->operator_index(*elem) = 1;
            _ReadWriteBarrier();
            WStr* __restrict e2 = elem;
            tmp.b = 0;
            tmp.e = 0;
            tmp.c = 0;
            ((WStr*)&tmp)->RangeInitialize(e2->b);
            Fixup((WStr*)&tmp);
            ret->CopyCtor((WStr*)&tmp);
            return ret;
        }
        if (allowDup) {
            ((WStr*)&tmp)->CopyCtor(elem);
            int n = node->value;
            if (n - 1 < (int)(mDuplicateSuffixes.e - mDuplicateSuffixes.b)) {
                uint sidx = (uint)n - 1;
                int n1 = n + 1;
                if (sidx & 0x1) node->value = n1;
                else if (sidx & 0x2) node->value = n1;
                else if (sidx & 0x4) node->value = n1;
                else node->value = n1;
                WStr* s = (WStr*)((char*)mDuplicateSuffixes.b + (sidx << 4));
                ((WStr*)&tmp)->Append(s->b, s->e);
            } else {
                int n1 = n + 1;
                if ((uintptr_t)node & 0x1) node->value = n1;
                else if ((uintptr_t)node & 0x2) node->value = n1;
                else if ((uintptr_t)node & 0x4) node->value = n1;
                else if ((uintptr_t)node & 0x8) node->value = n1;
                else if ((uintptr_t)node & 0x10) node->value = n1;
                else if ((uintptr_t)node & 0x20) node->value = n1;
                else node->value = n1;
                WStr_Format2((WStr*)&tmp, L"%c%d", 0x2d, n1);
            }
            Fixup((WStr*)&tmp);
            ret->b = 0;
            ret->e = 0;
            ret->c = 0;
            ret->RangeInitialize(tmp.b);
            return ret;
        }
    } while (++tries <= 100);
    {
        WStr* __restrict e1 = elem;
        tmp.b = 0;
        tmp.e = 0;
        tmp.c = 0;
        ((WStr*)&tmp)->RangeInitialize(e1->b);
    }
    Fixup((WStr*)&tmp);
    ret->CopyCtor((WStr*)&tmp);
    return ret;}

// @ 0x005ebd10
MapNode** U16Map::DoInsertValueImpl(MapNode** ret, MapNode* parent, const MapValueType* v, bool bForceToLeft)
{
    int bInsertOnRight = (!bForceToLeft && parent != anchor() && !KeyLess(v->key, parent->value.key)) ? 1 : 0;
    MapNode* n = (MapNode*)operator new(0x3c, "Editor", 0, 0, ALLOC_FILE, 0xd1);
    new (&n->value) MapValueType(*v);
    RBTreeInsert_009216a0(n, parent, anchor(), bInsertOnRight);
    mnSize++;
    *ret = n;
    return ret;
}

// @ 0x005ebdb0
InsertResult* U16Map::DoInsertValue(InsertResult* ret, const MapValueType* v, UniqueKeysTag)
{
    MapNode* pCurrent = anchorParent;
    MapNode* pLowerBound = anchor();
    bool bValueLessThanNode = true;
    while (pCurrent) {
        bValueLessThanNode = KeyLess(v->key, pCurrent->value.key);
        pLowerBound = pCurrent;
        pCurrent = bValueLessThanNode ? pCurrent->left : pCurrent->right;
    }
    MapNode* pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != anchorLeft)
            pLowerBound = (MapNode *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)pLowerBound));
        else {
            MapNode* n;
            DoInsertValueImpl(&n, pLowerBound, v, false);
            ret->node = n;
            ret->inserted = true;
            return ret;
        }
    }
    if (KeyLess(pLowerBound->value.key, v->key)) {
        MapNode* n;
        DoInsertValueImpl(&n, pParent, v, false);
        ret->node = n;
        ret->inserted = true;
        return ret;
    }
    ret->node = pLowerBound;
    ret->inserted = false;
    return ret;
}

struct PropertyKey_005ebe90 {
    unsigned int mWords[3];
};
struct Property_005ebe90 {
    PropertyKey_005ebe90* mpItems;   // +0x00
    int mnItemSize;   // +0x04
    int mnItemCount;   // +0x08
    int mPad0c;   // +0x0c
    unsigned short mnFlags;   // +0x10
    unsigned short mnType;   // +0x12
    bool IsArray() const { return (mnFlags & 0x30) != 0; }
    int GetCount() const
    {
        if (IsArray())
            return mnItemCount;
        if (mnType)
            return 1;
        return 0;
    }
    const PropertyKey_005ebe90* GetKeys() const
    {
        if (IsArray())
            return mpItems;
        return mnType ? (const PropertyKey_005ebe90*)this : 0;
    }
};
struct PropertyList_005ebe90 {
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual const Property_005ebe90* GetProperty(unsigned int id);   // +0x28
};
// @ 0x005ebe90
bool cSPNameGenerator::LoadProperty(void* props, uint id, WStrVec* out, bool lower)
{
    const Property_005ebe90* const property = ((PropertyList_005ebe90*)props)->GetProperty(id);
    const int count = property->GetCount();
    if (count > 0) {
        const PropertyKey_005ebe90* keys = property->GetKeys();
        for (int i = 0; i < count; ++i)
            LoadStringList((const ResKey*)&keys[i], out, lower);
        return true;
    }
    return false;
}

// @ 0x005ebf10
MapNode** U16Map::insert(MapNode** ret, MapIter position, const MapValueType* v, UniqueKeysTag)
{
    if (position.node != anchorRight && position.node != anchor()) {
        MapIter itNext(position);
        itNext.node = (MapNode *)(RBTreeIncrement((RBNode *)itNext.node));
        const bool bPositionLessThanValue = KeyLess(position.node->value.key, v->key);
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = KeyLessOOL(v->key, itNext.node->value.key);
            if (bValueLessThanNext) {
                const bool bForceToLeft = (position.node->right != 0);
                return DoInsertValueImpl(ret, bForceToLeft ? itNext.node : position.node, v, bForceToLeft);
            }
        }
        InsertResult r;
        DoInsertValue(&r, v, UniqueKeysTag());
        *ret = r.node;
        return ret;
    }
    if (mnSize && KeyLess(anchorRight->value.key, v->key))
        return DoInsertValueImpl(ret, anchorRight, v, false);
    InsertResult r;
    DoInsertValue(&r, v, UniqueKeysTag());
    *ret = r.node;
    return ret;
}

// @ 0x005ec030
ChainRow* ChainMap::FUN_005ec030(const Key2* key)
{
  // eastl::map::operator[]
  ChainIter itLower;
  itLower = lower_bound_v(key);
  if (itLower.node == (ChainNode*)&anchor || KeyLess_s005e_c030(*key, itLower.node->key)) {
    ChainRow t;
    ChainPair v(*key, t);
    itLower = DoInsertValue_v(itLower, v, UniqueKeys());
  }
  return &itLower.node->row;
}

// @ 0x005ec130
void cSPNameGenerator_s005e_c030::FUN_005ec130(StrVec* names, NameGenData* data)
{
  struct CountNode18 : NodeBase { Key3_s005e_c030 key; int count; };
  struct LocalCountMap {
    uint32_t cmp;
    NodeBase anchor;
    uint32_t size, alloc;
    LocalCountMap() {
      memset(&anchor, 0, sizeof(anchor));
      anchor.mpNodeRight = &anchor;
      anchor.mpNodeLeft = &anchor;
      anchor.mpNodeParent = 0;
      *(char*)&anchor.mColor = 0;
      size = 0;
    }
    ~LocalCountMap() {
      for (eastl::rbtree_node_base* n = anchor.mpNodeParent; n;) {
        ((WorldMapStorage*)this)->DoNukeSubtree(n->mpNodeRight);
        eastl::rbtree_node_base* nx = n->mpNodeLeft;
        operator delete[](n);
        n = nx;
      }
    }
  };
  struct LocalVecF {
    float* b; float* e; float* c; uint32_t alloc, pad;
    void push_back(const float& v, int tag, void* node) {
      if (e < c) {
        float* q = e;
        float* nq = q + 1;
        if ((uintptr_t)this == 0x101 || (uintptr_t)this == 0x203 || tag == 0x101 || tag == 0x203 || tag == 0x407 || tag == 0x80f || tag == 0x101f) e = nq;
        else if ((uintptr_t)node == 0x101 || (uintptr_t)node == 0x203 || (uintptr_t)node == 0x407 || (uintptr_t)node == 0x80f || (uintptr_t)node == 0x101f || (uintptr_t)node == 0x203f || (uintptr_t)node == 0x407f || (uintptr_t)node == 0x80ff) e = nq;
        else e = nq;
        if (q) *q = v;
      } else {
        ((SpVecF*)this)->push_back_slow(e, v);
      }
    }
  };
  data->minLen = 100;
  data->maxLen = 0;
  LocalCountMap lcounts;
  CountMap& counts = *(CountMap*)&lcounts;
  for (WStr_s0042_92a0* s = names->b; s != names->e; s++) {
    int len = s->e - s->b;
    if (len <= 0) continue;
    if (len < data->minLen) data->minLen = len;
    if (len > data->maxLen) data->maxLen = len;
    wchar_t p2 = '^';
    wchar_t p1 = '^';
    for (wchar_t* p = s->b; p != s->e;) {
      wchar_t ch = *p;
      Key2 k2;
      k2.a = p2;
      k2.b = p1;
      data->chains.FUN_005ec030(&k2);
      Key3_s005e_c030 k3;
      k3.k2 = k2;
      k3.c = ch;
      {
        CountIter it;
        counts.find(&it, &k3);
        if (it.node == (CountNode*)&counts.anchor) *counts.subscript(&k3) = 1;
        else ((CountNode18*)it.node)->count++;
      }
      p++;
      if (p == s->e) {
        Key2 e2;
        e2.a = p1;
        e2.b = ch;
        Key3_s005e_c030 e3;
        e3.k2 = e2;
        e3.c = '$';
        CountIter it2;
        counts.find(&it2, &e3);
        if (it2.node == (CountNode*)&counts.anchor) *counts.subscript(&e3) = 1;
        else ((CountNode18*)it2.node)->count++;
      }
      p2 = p1;
      p1 = ch;
    }
  }
  for (eastl::rbtree_node_base* n = counts.anchor.mpNodeLeft; n != &counts.anchor; n = (eastl::rbtree_node_base*)RBTreeIncrement((RBNode *)n)) {
    CountNode18* cn = (CountNode18*)n;
    Key2 k2 = cn->key.k2;
    int cnt = cn->count;
    int c = cn->key.c;
    int cv = c;
    ChainRow* row = data->chains.FUN_005ec030(&k2);
    if (row->chars.e < row->chars.c) {
      wchar_t* q = row->chars.e++;
      if (q) *q = (wchar_t)c;
    } else {
      row->chars.DoInsertValue(row->chars.e, *(const wchar_t*)&cv);
    }
    ((LocalVecF*)&row->weights)->push_back((float)cnt, cnt, n);
  }}

extern "C" const char kEastlAllocFile[];   // 0x013ebb38 EASTL allocator.h path

// @ 0x005ec370
void* cSPNameGenerator_s005e_cf80::PickName(void* outRaw, void* a, void* b, void* c, void* d, bool flag)
{
  WStr_s0042_92a0* const out = (WStr_s0042_92a0*)outRaw;
  NameGenData* const data = (NameGenData*)a;
  StrSet* const excluded = (StrSet*)b;
  StrVec* const subs = (StrVec*)c;
  StrVec* const fallback = (StrVec*)d;
  const bool allowDup = flag;
  if (data->maxLen <= 0) {
    out->Init(g_EmptyWStrObj);
    return out;
  }
  WStr_s0042_92a0 str;
  str.b = 0; str.e = 0; str.c = 0;
  str.AllocateSelf(data->maxLen + 2);
  *str.e = 0;
  bool accepted = false;
  int tries = 0;
  do {
    tries++;
    if (tries > 5000) break;
    wchar_t a = '^';
    wchar_t b = '^';
    if (str.b != str.e) {
      *str.b = 0;
      str.e = str.b;
    }
    int exactCount = 0;
    int len = 0;
    while (len <= data->maxLen) {
      Key2 k;
      k.a = a;
      k.b = b;
      ChainRow* row = data->chains.FUN_005ec030(&k);
      uint32_t wcnt = row->weights.e - row->weights.b;
      uint32_t idx = EA::Random::RandomUint32WeightedChoice(SP::sMathRandom, wcnt, row->weights.b);
      uint32_t c = row->chars.b[idx];
      uint32_t c32 = c;
      if ((wchar_t)c == '$') break;
      if (FLD(uint32_t, 0x3f0) != 0) {
        if (((U16Set_s005e_c030*)((char*)this + 0x3dc))->find(c32).node != &((U16Set_s005e_c030*)((char*)this + 0x3dc))->mAnchor) {
          exactCount++;
          if (exactCount > 1) break;
        }
      }
      str.push_back((wchar_t)c);
      len++;
      a = b;
      b = (wchar_t)c;
    }
    if (FLD(uint32_t, 0x3f0) == 0 || exactCount == 1) {
      int slen = str.e - str.b;
      if (slen >= data->minLen && slen <= data->maxLen) {
        bool rejected;
        if ((unsigned char)(uintptr_t)str.b & 0x40)
          rejected = false;
        else if ((unsigned char)(uintptr_t)str.b & 0x80)
          rejected = false;
        else
          rejected = false;
        if (!allowDup) {
          rejected = (void*)((WStringTree*)((char*)this + 0x3c0))->find(*(const eastl::wstring*)&str).mpNode != (void*)&((WStringTree*)((char*)this + 0x3c0))->mAnchor;
        }
        if (!rejected) {
          WStr_s0042_92a0 lower;
          lower.b = 0; lower.e = 0; lower.c = 0;
          const wchar_t* sb0 = str.b;
          const wchar_t* se0 = str.e;
          lower.AllocateSelf(slen + 1);
          unsigned ncopy = (unsigned)(se0 - sb0);
          memcpy(lower.b, sb0, ncopy * 2);
          lower.e = lower.b + ncopy;
          *lower.e = 0;
          ((eastl::wstring_s005e_8470*)&lower)->make_lower();
          WStringTree* exs = (WStringTree*)excluded;
          if ((void*)exs->find(*(const eastl::wstring*)&lower).mpNode == (void*)&exs->mAnchor) {
            for (WStr_s0042_92a0* sb = subs->b; sb != subs->e; ++sb) {
              if (((eastl::wstring_s005e_8470*)&lower)->find_s005e_8470(sb->b, 0, sb->e - sb->b) != (size_t)-1) {
                rejected = true;
                break;
              }
            }
          } else {
            rejected = true;
          }
          lower.Free();
        }
        accepted = !rejected;
      }
    }
  } while (!accepted);
  if (!accepted) {
    uint32_t fcnt = fallback->e - fallback->b;
    uint32_t idx = SP::sMathRandom.RandomUint32Uniform(fcnt);
    WStr_s0042_92a0* f = &fallback->b[idx];
    if (f != &str) str.assign(f->b, f->e);
  }
  Normalize(&str);
  WStrMapT* used = (WStrMapT*)((char*)this + 0x3c0);
  NodeBase* resNode;
  {
    WStringTree::iterator res = ((WStringTree*)used)->find(*(const eastl::wstring*)&str);
    resNode = (NodeBase*)res.mpNode;
  }
  if ((void*)resNode == (void*)&((WStringTree*)((char*)this + 0x3c0))->mAnchor) {
    *used->subscript(str) = 1;
  } else if (allowDup) {
    NameNode* nn = (NameNode*)resNode;
    int cnt = nn->count;
    if (cnt - 1 < (*(WStr_s0042_92a0**)((char*)this + 0x3fc) - *(WStr_s0042_92a0**)((char*)this + 0x3f8))) {
      int sufIdx = nn->count - 1;
      nn->count = cnt + 1;
      WStr_s0042_92a0* suf = &(*(WStr_s0042_92a0**)((char*)this + 0x3f8))[(unsigned int)sufIdx];
      str.append(suf->b, suf->e);
    } else {
      int ncnt = cnt + 1;
      nn->count = ncnt;
      sprintfW(&str, L"%c%d", '-', ncnt);
    }
  }
  out->b = 0; out->e = 0; out->c = 0;
  const wchar_t* sb = str.b;
  const wchar_t* sp = sb;
  while (*sp) sp++;
  const wchar_t* se = sb + (sp - sb);
  struct LocalWStrInit {
    static __forceinline void Init(WStr_s0042_92a0* dst, const wchar_t* b, const wchar_t* e) {
      unsigned n = (unsigned)(e - b);
      unsigned cap = n + 1;
      if (cap > 1) {
        wchar_t* p = (wchar_t*)operator new(cap * 2, "Editor", 0, 0, kEastlAllocFile, 0xd1);
        dst->b = p; dst->e = p; dst->c = p + cap;
      } else {
        dst->b = gEmptyString16; dst->e = gEmptyString16; dst->c = gEmptyString16 + 1;
      }
      dst->e = eastl::wstring::CharStringUninitializedCopy(b, e, dst->b);
      *dst->e = 0;
    }
  };
  LocalWStrInit::Init(out, sb, se);
  str.Free();
  return out;}

// The property list this function holds a reference to.
struct PropListRef {
  PropList* mpObject;
  PropListRef() : mpObject(0) {}
  ~PropListRef() { if (mpObject) mpObject->Release(); }
  PropList** AsPPTypeParam() { if (mpObject) { PropList* const old = mpObject; mpObject = 0; old->Release(); } return &mpObject; }
  operator PropList*() const { return mpObject; }
};
struct LocalString : WStr_s0042_92a0 {
  LocalString() { b = gEmptyString16; e = gEmptyString16; c = gEmptyString16 + 1; }
  ~LocalString() { Free(); }
};
struct LocalStringVector : StrVec {
  uint32_t mAllocator, mFlags;   // eastl::sp_vector_allocator
  LocalStringVector() { b = 0; e = 0; c = 0; }

};
static __forceinline bool ReadInt(PropList* list, uint32_t id, int* value) {
  EA::Variant const* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == 9) { *value = *property->GetInt(); return true; }
  return false;
}
static __forceinline bool ReadBool(PropList* list, uint32_t id, uint8_t* value) {   // retail stores the raw byte
  EA::Variant const* property;
  if (list && list->GetProperty(id, &property) && property->mTypeId == 1) {
    *value = *(property->mFlags & 0x30 ? *(uint8_t* const*)property : (const uint8_t*)property);
    return true;
  }
  return false;
}
static __forceinline const int& MaxOf(const int& a, const int& b) { return a < b ? b : a; }
static __forceinline const int& MinOf(const int& a, const int& b) { return b < a ? b : a; }

// @ 0x005ec7c0
// Reads the lists of names, builds a chain of letters from each and reads what names may not be.
void cSPNameGenerator_s005e_c030::Init()
{
  // the loaders belong to cSPNameGenerator, whose stand-in layout starts at another offset
  cSPNameGenerator* const base = (cSPNameGenerator*)this;
  PropListRef list;
  SP::PropertyManager()->GetPropertyList(0x0fd9c1e3, 0x0461227d, (SP::cPropertyList**)list.AsPPTypeParam());
  if (!list)
    return;
  mHasList[0] = base->LoadProperty(list, 0x026efc90, &mLists[0].v, false);
  mHasList[1] = base->LoadProperty(list, 0x026efc89, &mLists[1].v, false);
  mHasList[2] = base->LoadProperty(list, 0x026efc92, &mLists[2].v, false);
  mHasList[3] = base->LoadProperty(list, 0x1204a915, &mLists[3].v, false);
  mHasList[4] = base->LoadProperty(list, 0x042c9060, &mLists[4].v, false);
  mHasList[5] = base->LoadProperty(list, 0x042c9065, &mLists[5].v, false);
  mHasList[6] = base->LoadProperty(list, 0x05527d05, &mLists[6].v, false);
  mHasList[7] = base->LoadProperty(list, 0x05527d06, &mLists[7].v, false);

  int shortest = 0;
  ReadInt(list, 0x0553c23a, &shortest);
  int longest = 100;
  ReadInt(list, 0x0553c24b, &longest);

  mExactlyOneOf.Clear();
  LocalString letters;
  if (SP::GetPropertyAsString16(list, 0x059346d9, &letters)) {
    const int count = letters.e - letters.b;
    for (int i = 0; i < count; ++i)
      mExactlyOneOf.insert(letters.b[i]);
  }

  mDuplicateSuffixes.clear();
  WStr_s0042_92a0* suffixes = 0;
  int numSuffixes = 0;
  if (GetPropertyAsString16Array(list, 0x05944e2e, &numSuffixes, &suffixes)) {
    mDuplicateSuffixes.Insert(mDuplicateSuffixes.b, suffixes, suffixes + numSuffixes);
  }

  mEnabled = 1;
  ReadBool(list, 0x0302842a, &mEnabled);
  if (mEnabled) {
    if (mHasList[0]) {
      FUN_005ec130((StrVec*)&mLists[0], &mChains[1]);
      mChains[1].minLen = MaxOf(shortest, mChains[1].minLen);
      mChains[1].maxLen = MinOf(longest, mChains[1].maxLen);
    }
    if (mHasList[1]) {
      FUN_005ec130((StrVec*)&mLists[1], &mChains[0]);
      mChains[0].minLen = MaxOf(shortest, mChains[0].minLen);
      mChains[0].maxLen = MinOf(longest, mChains[0].maxLen);
    }
    if (mHasList[2]) {
      FUN_005ec130((StrVec*)&mLists[2], &mChains[2]);
      mChains[2].minLen = MaxOf(shortest, mChains[2].minLen);
      mChains[2].maxLen = MinOf(longest, mChains[2].maxLen);
    }
    if (mHasList[3]) {
      FUN_005ec130((StrVec*)&mLists[3], &mChains[3]);
      mChains[3].minLen = MaxOf(shortest, mChains[3].minLen);
      mChains[3].maxLen = MinOf(longest, mChains[3].maxLen);
    }
    if (mHasList[4]) {
      FUN_005ec130((StrVec*)&mLists[4], &mChains[4]);
      mChains[4].minLen = MaxOf(shortest, mChains[4].minLen);
      mChains[4].maxLen = MinOf(longest, mChains[4].maxLen);
    }
    if (mHasList[5]) {
      FUN_005ec130((StrVec*)&mLists[5], &mChains[5]);
      mChains[5].minLen = MaxOf(shortest, mChains[5].minLen);
      mChains[5].maxLen = MinOf(longest, mChains[5].maxLen);
    }
    if (mHasList[6]) {
      FUN_005ec130((StrVec*)&mLists[6], &mChains[6]);
      mChains[6].minLen = MaxOf(shortest, mChains[6].minLen);
      mChains[6].maxLen = MinOf(longest, mChains[6].maxLen);
    }
    if (mHasList[7]) {
      FUN_005ec130((StrVec*)&mLists[7], &mChains[7]);
      mChains[7].minLen = MaxOf(shortest, mChains[7].minLen);
      mChains[7].maxLen = MinOf(longest, mChains[7].maxLen);
    }
    base->LoadPropertyKey(list, 0x046a3e66, &mLists[0].v);
    base->LoadPropertyKey(list, 0x046a3e56, &mLists[1].v);
    base->LoadPropertyKey(list, 0x046a4abf, &mLists[3].v);
    base->LoadPropertyKey(list, 0x046a3e75, &mLists[4].v);
    base->LoadPropertyKey(list, 0x046a3e84, &mLists[5].v);
    base->LoadPropertyKey(list, 0x05529c6a, &mLists[6].v);
    base->LoadPropertyKey(list, 0x05529c6b, &mLists[7].v);
    LocalStringVector excluded;
    base->LoadProperty(list, 0x03028839, (WStrVec*)&excluded, true);
    WStr_s0042_92a0* const first = excluded.b;
    WStr_s0042_92a0* const last = excluded.e;
    mExcluded.insert(first, last);
    base->LoadProperty(list, 0x03028846, &mSuffixes.v, true);
    if (!mHasList[0]) base->LoadAll(&mChains[1], list, 0x046a3e6a, 0x046a3e6d, 0x046a3e71, mParts[0], 0x5f848353);
    if (!mHasList[1]) base->LoadAll(&mChains[0], list, 0x04691528, 0x0469152e, 0x04691532, mParts[1], 0x21055651);
    if (!mHasList[4]) base->LoadAll(&mChains[4], list, 0x046a3e78, 0x046a3e7d, 0x046a3e80, mParts[2], 0xe44aea33);
    if (!mHasList[5]) base->LoadAll(&mChains[5], list, 0x046a3e86, 0x046a3e8b, 0x046a3e8e, mParts[3], 0xe7ca2d90);
    if (!mHasList[3]) base->LoadAll(&mChains[3], list, 0x046a4ab3, 0x046a4ab7, 0x046a4abb, mParts[4], 0x9ea3031a);
    if (!mHasList[6]) base->LoadAll(&mChains[6], list, 0x05529f2c, 0x05529f2d, 0x05529f2e, mParts[5], 0x78bddf27);
    if (!mHasList[7]) base->LoadAll(&mChains[7], list, 0x05529f3c, 0x05529f3d, 0x05529f3e, mParts[6], 0xc710b6e9);
    excluded.DoDestroyValues(first, last);
    SpFree(first);
  }
}

// @ 0x005ecf80
void* cSPNameGenerator_s005e_cf80::GetName(void* out, unsigned int key)
{
  char* const o = (char*)out;
  switch ((int)key) {
    case (int)0xdeb2d943:
      if (mFlag244)
        PickName(o, &mVec298, &mVec388, &mVec3a4, &mVec28, false);
      else
        CreateRandomName(o, &mVec28, false);
      return out;
    case (int)0xba1fd5ac:
      if (mFlag244) {
        if (mFlag3be)
          PickName(o, &mVec338, &mVec388, &mVec3a4, &mVec78, false);
        else
          CreateRandomCompoundName(o, &mVec338, &mVec1cc, &mVec388, &mVec3a4, &mVec78, false);
      } else {
        CreateRandomName(o, &mVec78, false);
      }
      return out;
    case 0x3dee114:
      if (mFlag244) {
        if (mFlag3bf)
          PickName(o, &mVec360, &mVec388, &mVec3a4, &mVec8c, false);
        else
          CreateRandomCompoundName(o, &mVec360, &mVec208, &mVec388, &mVec3a4, &mVec8c, false);
      } else {
        CreateRandomName(o, &mVec8c, false);
      }
      return out;
    case 0x55ea490:
      if (mFlag244) {
        if (mFlag3bc)
          PickName(o, &mVec2e8, &mVec388, &mVec3a4, &mVec50, false);
        else
          CreateRandomCompoundName(o, &mVec2e8, &mVec118, &mVec388, &mVec3a4, &mVec50, false);
      } else {
        CreateRandomName(o, &mVec50, false);
      }
      return out;
    case 0x7e1310a:
      if (mFlag244) {
        if (mFlag3b8)
          PickName(o, &mVec270, &mVec388, &mVec3a4, this, true);
        else
          CreateRandomCompoundName(o, &mVec270, &mVecA0, &mVec388, &mVec3a4, this, true);
      } else {
        CreateRandomName(o, this, true);
      }
      return out;
    case 0x51aa76bb:
      if (mFlag244) {
        if (mFlag3bb)
          PickName(o, &mVec2c0, &mVec388, &mVec3a4, &mVec3c, false);
        else
          CreateRandomCompoundName(o, &mVec2c0, &mVec190, &mVec388, &mVec3a4, &mVec3c, false);
      } else {
        CreateRandomName(o, &mVec3c, false);
      }
      return out;
    case 0x58f4c251:
      if (mFlag244) {
        if (mFlag3bd)
          PickName(o, &mVec310, &mVec388, &mVec3a4, &mVec64, false);
        else
          CreateRandomCompoundName(o, &mVec310, &mVec154, &mVec388, &mVec3a4, &mVec64, false);
      } else {
        CreateRandomName(o, &mVec64, false);
      }
      return out;
    case 0x7cab064c:
      if (mFlag244) {
        if (mFlag3b9)
          PickName(o, &mVec248, &mVec388, &mVec3a4, &mVec14, true);
        else
          CreateRandomCompoundName(o, &mVec248, &mVecDc, &mVec388, &mVec3a4, &mVec14, true);
      } else {
        CreateRandomName(o, &mVec14, true);
      }
      return out;
    default: {
      const wchar_t* def = g_EmptyWStrObj.b;
      eastl::basic_string_s005e_cf80<wchar_t>* s = (eastl::basic_string_s005e_cf80<wchar_t>*)o;
      s->mpBegin = 0;
      s->mpEnd = 0;
      s->mpCapacity = 0;
      s->RangeInitialize(def);
      return out;
    }
  }
}

namespace SP { EA::Random::RandomLinearCongruential sMathRandom; }   // 0x01601760
