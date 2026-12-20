// src/game/SPEditors/_at_00560000.cpp -- migrated from slice(s) s005609a0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00560000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
#include "SP/cISPObjectTemplateDB.h"
#include "SP/cSPObjectTemplateDB.h"

// ---- items of slice s005609a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace SP {
struct EcxStub9a {
    int FUN_00560c30(void* pKey);
    bool FUN_00560d20(void* other);
    void* FUN_00561090_();
    void FUN_005611b0();
    bool FUN_005609a0(void* pKey, char flag);
    bool FUN_00560d60(void* job);
    void FUN_00561220(void* pData);
    bool FUN_00561340(void* pKey);
};
}
namespace SP {
void __fastcall FUN_005156b0(void* self, int reserved, void* owner);
}
// ---- items of slice s005609a0 end

// Lifted from retail's machine code (lift2il / il2c_od): keep the frame and statement order exactly.
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f4af8[];
extern "C" unsigned char g_013f4afc[];
extern "C" unsigned char g_013f4b00[];
struct C_005156b0 { void FUN_005156b0(); };
#pragma pack(push, 1)
struct Fr0_005611b0 {
    int v_l24;
    int dead0[3];
    int v_l8;
};
#pragma pack(pop)

struct D_005611b0 { void FUN_005611b0(); };

// @ 0x00560d20
namespace SP {
bool EcxStub9a::FUN_00560d20(void* other)
{
    if (*(uint32_t*)this != *(uint32_t*)other)
        return false;
    else {
        if (*(uint32_t*)((char*)this + 8) != *(uint32_t*)((char*)other + 8))
            return false;
    }
    return true;
}
}  // namespace SP

// @ 0x005611b0
void D_005611b0::FUN_005611b0()
{
    Fr0_005611b0 fb;
    *(int*)(char*)(int)this = (int)g_013f4b00;
    *(int*)((char*)(int)this + 4) = (int)g_013f4afc;
    *(int*)((char*)(int)this + 8) = (int)g_013f4af8;
    fb.v_l24 = (int)this + 28;
    fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
    for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 12) {
    }
    ((C_005156b0*)fb.v_l24)->FUN_005156b0();
    *(int*)((char*)(int)this + 8) = (int)g_013ef094;
    *(int*)(char*)(int)this = (int)g_013eb938;
    return;
}

// ---------------------------------------------------------------------------
// Shared declarations for the OTDB helpers migrated from slices s00567a90,
// s005688f0, s00569210, s00569e60 and s00569eb0.
// ---------------------------------------------------------------------------
typedef unsigned int size_t;
typedef int ptrdiff_t;
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* operator new(unsigned int, void* p) { return p; }
#endif
template <int N> inline void ScratchSlots() { uint32_t s[N]; }

extern "C" void EASTL_allocator_deallocate(void* p);                 // 0x00f47380
void* FUN_0042dee0(void* a, int size, int align, int flags);
void FUN_00511f70(void* first, void* last, void* dst);
void RBTreeInsert(void* node, void* where, void* anchor, int side);  // 0x009216a0

namespace rbc_568110 {
struct NodeBase {
    NodeBase* mpNodeRight;
    NodeBase* mpNodeLeft;
    NodeBase* mpNodeParent;
    char      mColor;
};
inline NodeBase* MinChild(NodeBase* pNode) { while (pNode->mpNodeRight) pNode = pNode->mpNodeRight; return pNode; }
inline NodeBase* MaxChild(NodeBase* pNode) { while (pNode->mpNodeLeft) pNode = pNode->mpNodeLeft; return pNode; }
struct EmptyCompare {};
}
struct RBTreeFloatStub {
    rbc_568110::EmptyCompare mCompare;
    rbc_568110::NodeBase     mAnchor;
    unsigned                 mnSize;
    RBTreeFloatStub(const RBTreeFloatStub& x);
    rbc_568110::NodeBase* DoCopySubtree(const rbc_568110::NodeBase* pSrc, rbc_568110::NodeBase* pDest); // 0x00569b80
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
    int InsertFloat(int retval, void* pos, float* key, char flag);
};
struct RBTreeOps {
    void* FUN_005699f0(void* src, void* dst);
    void* FUN_00569b10(void* key);
    void* FUN_00569b80(void* src, void* dst);
};
struct NodeSlot { void FUN_00566c50(void* node); };                   // 0x00566c50
struct RBTreeIntInsert {
    void* FUN_00569980(int* key);                                    // 0x00569980
    int FUN_005681f0(int retval, void* pos, int* key, bool flag);     // 0x005681f0
};

struct OwnedTree {
    char pad[0xc];
    void* mpRoot;                      // +0xc
    void FUN_00566900(void* node);     // 0x00566900
};
struct TreeOwner {
    char pad[0x14];
    OwnedTree mTree;                   // +0x14
};
struct TreeOwnerOps { void FUN_005684b0(TreeOwner* p); };

struct RefCountedObj {
    virtual void v0();
    virtual void v1();
    virtual void Release();            // +8
};
struct RefOwner {
    char pad[0x14];
    RefCountedObj* mpRef;              // +0x14
};
struct RefOwnerOps { void FUN_00568590(RefOwner* p); };

struct RangeRecord40 {
    struct Constraints {
        unsigned storage[5];
        void Destroy_004e1780();
    };
    unsigned mHeader[5];
    Constraints mConstraints;
    RangeRecord40* Copy_00565920(const RangeRecord40& source);
};
static __forceinline void DestroyRangeRecord(RangeRecord40* record, unsigned flags)
{
    record->mConstraints.Destroy_004e1780();
    if (flags & 1)
        EASTL_allocator_deallocate(record);
}

struct VecRangeStub { void RangeCtor(int* first, int* last, int flag); };

struct Elem10_568840 { __int64 mKey; __int64 mValue; };
inline bool LessInt64_568840(const __int64& a, const __int64& b) { return a < b; }
namespace e12_567a90 { template <int N> inline void ScratchSlots() { uint32_t s[N]; } }

// ---- deque<pair> stand-ins from slice s005688f0 (suffixed names keep them distinct) ----
struct Pair { int first; int second; };
struct DequeIter_s005688f0 {
    Pair* mpCurrent;    // +0
    Pair* mpFirst;      // +4
    Pair* mpLast;       // +8
    Pair** mpNode;      // +0xc

    void SetSubarray(Pair** p);
    DequeIter_s005688f0& operator--();
    DequeIter_s005688f0& operator+=(int n);
    bool operator!=(const DequeIter_s005688f0& o) const { return mpCurrent != o.mpCurrent; }
    Pair& operator*() const { return *mpCurrent; }

    DequeIter_s005688f0() {}
    DequeIter_s005688f0(const DequeIter_s005688f0& x);
    DequeIter_s005688f0* FUN_00569e60(const DequeIter_s005688f0* src, bool tag);
    DequeIter_s005688f0* FUN_005677a0(const DequeIter_s005688f0* src, bool tag);
    DequeIter_s005688f0* FUN_00569eb0(DequeIter_s005688f0* out, int n);
    Pair& FUN_005658b0();
    void FUN_00569ef0(DequeIter_s005688f0* out, const DequeIter_s005688f0* a, const DequeIter_s005688f0* b, bool tag);
    void FUN_00569f40(const DequeIter_s005688f0* a, const DequeIter_s005688f0* b, bool tag);
};
void DequeIter_s005688f0::SetSubarray(Pair** p)
{
    mpNode = p;
    mpFirst = *p;
    mpLast = mpFirst + 32;
}
DequeIter_s005688f0& DequeIter_s005688f0::operator--()
{
    if (mpCurrent == mpFirst) {
        --mpNode;
        mpFirst = *mpNode;
        mpLast = mpFirst + 32;
        mpCurrent = mpLast;
    }
    --mpCurrent;
    return *this;
}
struct DequeBase_s005688f0 {
    Pair** mpPtrArray;      // +0
    int mnPtrArraySize;     // +4
    DequeIter_s005688f0 mItBegin;     // +8
    DequeIter_s005688f0 mItEnd;       // +0x18

    void Deallocate(void* p);
    void FreeSubarrays(Pair** first, Pair** last);
    void push_front(const Pair& value);
    void push_back(const Pair& value);
    unsigned FUN_00565780();
    DequeIter_s005688f0 Insert(DequeIter_s005688f0 position, const Pair& value);
    void DoPushFront(const Pair& value);
    void DoPushBack(const Pair& value);
};
void DequeBase_s005688f0::Deallocate(void* p)
{
    if (p) {
        void* q = p;
        EASTL_allocator_deallocate(q);
    }
}

// ---- deque ctor stand-ins from slice s00569210 ----
struct DequeIterator2Pair_s00569210 {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;
    DequeIterator2Pair_s00569210* Initialize_00503630();
};
struct DequePair {
    Pair** subarrays;
    unsigned subarrayCount;
    DequeIterator2Pair_s00569210 begin;
    DequeIterator2Pair_s00569210 end;
    DequePair(unsigned count, const int&);
    void DoInit_00569f90(unsigned count);
};

// ---- iterator stand-ins from slices s00569e60 / s00569eb0 ----
struct DequeIterator2Pair_s00569e60 {
    Pair* current;
    Pair* first;
    Pair* last;
    Pair** subarray;
    DequeIterator2Pair_s00569e60(const DequeIterator2Pair_s00569e60& other, int);
    DequeIterator2Pair_s00569e60& Increment_005677f0();
};
struct DequeIter_00569eb0 {
    unsigned a, b, c, d;
    DequeIter_00569eb0(const DequeIter_00569eb0& o);                // 0x00420050
    DequeIter_00569eb0(const DequeIter_00569eb0& o, int);
    DequeIter_00569eb0& operator+=(int n);                          // 0x0056a270
    DequeIter_00569eb0 operator+(int n) const;
};

// @ 0x005681f0
int RBTreeIntInsert::FUN_005681f0(int retval, void* pos, int* key, bool flag) {
    char* self = (char*)this;
    int local;
    if (flag == 0 && pos != self + 4 && *(int*)((char*)pos + 0x10) <= *key)
        local = 1;
    else
        local = 0;
    void* node = FUN_00569980(key);
    RBTreeInsert(node, pos, self + 4, local);
    *(int*)(self + 0x14) += 1;
    ((NodeSlot*)retval)->FUN_00566c50(node);
    return retval;
}

// @ 0x00568320
RBTreeFloatStub::RBTreeFloatStub(const RBTreeFloatStub& x)
    : mAnchor(), mnSize(0)
{
    using namespace rbc_568110;
    reset();
    if (x.mAnchor.mpNodeParent) {
        mAnchor.mpNodeParent = DoCopySubtree(x.mAnchor.mpNodeParent, &mAnchor);
        mAnchor.mpNodeRight  = MinChild(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft   = MaxChild(mAnchor.mpNodeParent);
        mnSize               = x.mnSize;
    }
}

// @ 0x00568400
int RBTreeFloatStub::InsertFloat(int retval, void* pos, float* key, char flag) {
    void* this_ = this;
    int local;
    if (flag == 0 && pos != (char*)this_ + 4 && !(*(float*)((char*)pos + 0x10) > *key))
        local = 1;
    else
        local = 0;
    void* node = ((RBTreeOps*)this_)->FUN_00569b10(key);
    RBTreeInsert(node, pos, (char*)this_ + 4, local);
    *(int*)((char*)this_ + 0x14) += 1;
    ((NodeSlot*)retval)->FUN_00566c50(node);
    return retval;
}

// @ 0x005684b0
void TreeOwnerOps::FUN_005684b0(TreeOwner* p) {
    p->mTree.FUN_00566900(p->mTree.mpRoot);
    EASTL_allocator_deallocate(p);
}

// @ 0x00568590
void RefOwnerOps::FUN_00568590(RefOwner* p) {
    if (p->mpRef != 0)
        p->mpRef->Release();
    EASTL_allocator_deallocate(p);
}

// @ 0x00568680
RangeRecord40* FUN_00568680(RangeRecord40* first, RangeRecord40* last, RangeRecord40* out)
{
    RangeRecord40* copyEnd;
    bool copyTag = false;
    RangeRecord40* storageValue;
    unsigned copyReservedFrame[2];
    RangeRecord40* copyTo = out;
    RangeRecord40* copyBeginLocal = first;
    bool destroyTag;
    unsigned destroySlotsRecord[5];
    RangeRecord40* sourcePtr;
    RangeRecord40* destroyTo;
    RangeRecord40* copiedElement;
    for (; copyBeginLocal != last; ++copyBeginLocal, ++copyTo) {
        storageValue = copyTo;
        if (storageValue)
            copiedElement = storageValue->Copy_00565920(*copyBeginLocal);
        else
            copiedElement = 0;
    }
    copyEnd = copyTo;
    destroyTag = false;
    destroyTo = out;
    sourcePtr = first;
    for (; sourcePtr != last; ++sourcePtr, ++destroyTo)
        DestroyRangeRecord(sourcePtr, 0);
    return copyEnd;
}

// @ 0x00568740
void VecRangeStub::RangeCtor(int* first, int* last, int flag) {
    int* dst = (int*)this;
    (void)flag;
    int n = (int)(last - first) >> 2;
    int* mem;
    if (n == 0)
        mem = 0;
    else
        mem = (int*)FUN_0042dee0((char*)dst + 0xc, n << 2, 4, 0);
    dst[0] = (int)mem;
    dst[2] = (int)mem + n * 4;
    dst[1] = dst[2];
    FUN_00511f70(first, last, (void*)dst[0]);
}

// @ 0x00568840
Elem10_568840* FUN_00568840(Elem10_568840* first, Elem10_568840* last, const __int64* key) {
    int n = (int)(last - first);
    while (n > 0) {
        Elem10_568840* it = first;
        e12_567a90::ScratchSlots<1>();
        const int nHalf = n >> 1;
        it = it + nHalf;
        if (LessInt64_568840(it->mKey, *key)) {
            first = ++it;
            n -= nHalf + 1;
        } else {
            n = nHalf;
        }
    }
    return first;
}

// @ 0x00568f00
void DequeBase_s005688f0::push_front(const Pair& value)
{
    if (mItBegin.mpCurrent != mItBegin.mpFirst) {
        --mItBegin.mpCurrent;
        ::new(mItBegin.mpCurrent) Pair(value);
    } else
        DoPushFront(value);
}

// @ 0x00568f70
void DequeBase_s005688f0::push_back(const Pair& value)
{
    if (mItEnd.mpCurrent + 1 != mItEnd.mpLast) {
        ::new(mItEnd.mpCurrent++) Pair(value);
    } else
        DoPushBack(value);
}

// @ 0x00568ff0
DequeIter_s005688f0 DequeBase_s005688f0::Insert(DequeIter_s005688f0 position, const Pair& value)
{
    Pair valueSaved = value;
    int i = (int)(mItBegin.mpLast - mItBegin.mpCurrent)
          + (int)(position.mpCurrent - position.mpFirst)
          + (((int)(position.mpNode - mItBegin.mpNode) - 1) << 5);
    if (i < (int)(FUN_00565780() >> 1)) {
        push_front(mItBegin.FUN_005658b0());
        DequeIter_s005688f0 moved;
        position = *mItBegin.FUN_00569eb0(&moved, i);
        DequeIter_s005688f0 itPosition, itBegin, itBegin2, itOut;
        itPosition.FUN_00569e60(&position, false);
        itBegin.FUN_00569e60(&mItBegin, false);
        itBegin2.FUN_00569e60(&itBegin, false);
        bool tag;
        itBegin.FUN_00569ef0(&itOut, &itBegin2, &itPosition, tag);
    } else {
        DequeIter_s005688f0 last;
        push_back(last.FUN_005677a0(&mItEnd, false)->FUN_005658b0());
        DequeIter_s005688f0 moved;
        position = *mItBegin.FUN_00569eb0(&moved, i);
        DequeIter_s005688f0 itEnd, itEnd2;
        itEnd.FUN_005677a0(&mItEnd, false);
        itEnd2.FUN_005677a0(&itEnd, false);
        bool tag;
        itEnd.FUN_00569f40(&position, &itEnd2, tag);
    }
    position.FUN_005658b0() = valueSaved;
    return position;
}

// @ 0x00569210
DequePair::DequePair(unsigned count, const int&) : subarrays(0), subarrayCount(0)
{
    begin.Initialize_00503630();
    end.Initialize_00503630();
    DoInit_00569f90(count);
}

// @ 0x00569290
void DequeBase_s005688f0::FreeSubarrays(Pair** first, Pair** last)
{
    while (first < last)
        Deallocate(*first++);
}

// @ 0x00569e60
DequeIterator2Pair_s00569e60::DequeIterator2Pair_s00569e60(const DequeIterator2Pair_s00569e60& other, int)
{
    current = other.current;
    first = other.first;
    last = other.last;
    subarray = other.subarray;
    Increment_005677f0();
}

// @ 0x00569eb0
DequeIter_00569eb0 DequeIter_00569eb0::operator+(int n) const
{
    return DequeIter_00569eb0(DequeIter_00569eb0(*this) += n);
}

// ---- EASTL instantiations migrated from slice s00569690 ----
void* EASTL_Allocate(void* pAllocator, size_t n, size_t alignment, int flags); // 0x42dee0
namespace s69_ {
namespace e {

struct Vector3_s00569690 { float x, y, z; };

class allocator_s00569690 {
public:
  const char* mpName;
  int         mFlags;
  void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
  void  deallocate(void* p, size_t) { delete[] (char*)p; }
};

struct true_type {};
struct false_type {};
template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
template<class P> struct use_first_s00569690 { const typename P::first_type& operator()(const P& x) const { return x.first; } };
template<class T1, class T2> struct pair {
  typedef T1 first_type; typedef T2 second_type;
  T1 first; T2 second;
};

template<class T, class A = allocator_s00569690> class vector_s00569690 {
public:
  typedef vector_s00569690<T, A> this_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
  typedef unsigned size_type;
  T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;

  size_type size() const { return (size_type)(mpEnd - mpBegin); }
  size_type capacity() const { return (size_type)(mpCapacity - mpBegin); }
  this_type& operator=(const this_type& x);
  pointer DoRealloc(size_type n, const T* first, const T* last);      // 0x56a140
  void DoDestroyValues(pointer first, pointer last)
  {
      for(; first < last; ++first)
          first->~value_type();
  }
  void DoFree(pointer p, size_type n)
  {
      if(p)
          mAllocator.deallocate(p, n);
  }
};

template<class II, class OI> OI uninitialized_copy_ptr(II first, II last, OI result); // 0x50eb40

struct copy_impl_generic {
  template<class II, class OI> static OI do_copy(II first, II last, OI result)
  {
      for(; first != last; ++result, ++first)
          *result = *first;
      return result;
  }
};
template<class II, class OI> inline OI copy_ptr(II first, II last, OI result)
{
  const bool bOutputIsReverse = false;
  const bool bInputIsReverse = false;
  const bool bHasTrivialCopy = false;
  return copy_impl_generic::do_copy(first, last, result);
}

template<class T, class A>
typename vector_s00569690<T,A>::this_type& vector_s00569690<T,A>::operator=(const this_type& x)
{
  if(&x != this)
  {
      const size_type n = x.size();
      if(n > capacity())
      {
          pointer const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
          ScratchSlots<9>();   // reserved frame of the declined inline DoRealloc
          DoDestroyValues(mpBegin, mpEnd);
          DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
          mpBegin    = pNewData;
          mpCapacity = mpBegin + n;
      }
      else if(n > size())
      {
          e::copy_ptr(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
          e::uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
          ScratchSlots<11>();  // reserved frame of the declined inline uninitialized_copy_ptr
      }
      else
      {
          iterator const position = e::copy_ptr(x.mpBegin, x.mpEnd, mpBegin);
          DoDestroyValues(position, mpEnd);
      }
      mpEnd = mpBegin + n;
  }
  return *this;
}

  // ------------------------------------------------------------------ rbtree
  struct rbtree_node_base_s00569690 {
    rbtree_node_base_s00569690* mpNodeRight;
    rbtree_node_base_s00569690* mpNodeLeft;
    rbtree_node_base_s00569690* mpNodeParent;
    char              mColor;
  };
  template<class V> struct rbtree_node_s00569690 : public rbtree_node_base_s00569690 { V mValue; };

  template<class K, class V, class Compare, class ExtractKey>
  class rbtree_s00569690 {
  public:
    typedef rbtree_node_s00569690<V> node_type; typedef V value_type; typedef K key_type; typedef unsigned size_type;
    Compare          mCompare;
    rbtree_node_base_s00569690 mAnchor;     // +0x4
    size_type        mnSize;      // +0x14
    allocator_s00569690        mAllocator;  // +0x18

    node_type* DoAllocateNode() { return (node_type*)mAllocator.allocate(sizeof(node_type), 4, 0); }
    node_type* DoCreateNode(const value_type& value);
    node_type* DoCloneNode(const node_type* pNodeSource, node_type* pNodeParent);
    node_type* DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest);
  };

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCreateNode(const value_type& value)
  {
    node_type* const pNode = DoAllocateNode();
    ::new(&pNode->mValue) value_type(value);
    return pNode;
  }

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCloneNode(const node_type* pNodeSource, node_type* pNodeParent)
  {
    node_type* const pNode = DoCreateNode(pNodeSource->mValue);
    pNode->mpNodeRight  = 0;
    pNode->mpNodeLeft   = 0;
    pNode->mpNodeParent = pNodeParent;
    pNode->mColor       = pNodeSource->mColor;
    return pNode;
  }

  template<class K, class V, class C, class E>
  typename rbtree_s00569690<K,V,C,E>::node_type* rbtree_s00569690<K,V,C,E>::DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest)
  {
    node_type* const pNewNodeRoot = DoCloneNode(pNodeSource, pNodeDest);

    if(pNodeSource->mpNodeRight)
        pNewNodeRoot->mpNodeRight = DoCopySubtree((const node_type*)pNodeSource->mpNodeRight, pNewNodeRoot);

    node_type* pNewNodeLeft;
    for(pNodeSource = (node_type*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeRoot;
        pNodeSource;
        pNodeSource = (node_type*)pNodeSource->mpNodeLeft, pNodeDest = pNewNodeLeft)
    {
        pNewNodeLeft = DoCloneNode(pNodeSource, pNodeDest);
        pNodeDest->mpNodeLeft = pNewNodeLeft;
        if(pNodeSource->mpNodeRight)
            pNewNodeLeft->mpNodeRight = DoCopySubtree((const node_type*)pNodeSource->mpNodeRight, pNewNodeLeft);
    }
    return pNewNodeRoot;
  }

  // ------------------------------------------------------------------ intrusive_ptr
  template<class T> class intrusive_ptr {
  public:
    T* mpObject;
    intrusive_ptr(const intrusive_ptr& ip) : mpObject(ip.mpObject)
    {
        if(mpObject)
            mpObject->AddRef();
    }
  };

  // ------------------------------------------------------------------ deque
  template<class T> struct DequeIterator_s00569690 {
    enum { kDequeSubarraySize = 32 };
    typedef DequeIterator_s00569690<T> this_type; typedef ptrdiff_t difference_type;
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator_s00569690(const DequeIterator_s00569690& x);                                 // 0x420050
    T& operator*() const;                                                  // 0x5658b0
    DequeIterator_s00569690& operator++();                                           // 0x5677f0
    DequeIterator_s00569690& operator--();                                           // 0x5692d0
    DequeIterator_s00569690& operator+=(difference_type n);
    void SetSubarray(T** pCurrentArrayPtr);                                // 0x569340
    this_type copy(const this_type& first, const this_type& last, false_type);
    void copy_backward(const this_type& first, const this_type& last, false_type);
  };
  template<class T> inline bool operator!=(const DequeIterator_s00569690<T>& a, const DequeIterator_s00569690<T>& b) { return a.mpCurrent != b.mpCurrent; }
  template<class T> inline ptrdiff_t operator-(const DequeIterator_s00569690<T>& a, const DequeIterator_s00569690<T>& b)
  {
    return ((ptrdiff_t)DequeIterator_s00569690<T>::kDequeSubarraySize * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) +
           (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
  }

  // 4-byte allocator for this deque (the derived container keeps its comparator at +0x2c).
  struct deque_allocator {
    const char* mpName;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
  };

  template<class T> struct DequeBase_s00569690 { private:
  public:
    typedef T value_type; typedef unsigned size_type; typedef ptrdiff_t difference_type;
    typedef DequeIterator_s00569690<T> iterator;
    enum { kMinPtrArraySize = 8, kDequeSubarraySize = 32 };
    enum Side { kSideFront, kSideBack };
    T**             mpPtrArray;      // +0x0
    size_type       mnPtrArraySize;  // +0x4
    iterator        mItBegin;        // +0x8
    iterator        mItEnd;          // +0x18
    deque_allocator mAllocator;      // +0x28

    T*  DoAllocateSubarray();                                              // 0x4ab320
    T** DoAllocatePtrArray(size_type n);
    void DoReallocPtrArray(size_type nAdditionalCapacity, Side allocationSide); // 0x503470
    void DoInit(size_type n);
    void DoPushFront(const value_type& value);
    void DoPushBack(const value_type& value);
  };

  template<class T> inline const T& max_alt(const T& a, const T& b) { return (a < b) ? b : a; }

  template<class T> T** DequeBase_s00569690<T>::DoAllocatePtrArray(size_type n)
  {
    return (T**)mAllocator.allocate(n * sizeof(T*), 4, 0);
  }

  template<class T> void DequeBase_s00569690<T>::DoInit(size_type n)
  {
    const size_type nNewPtrArraySize = (size_type)((n / kDequeSubarraySize) + 1);
    const size_type kMinPtrArraySize_ = kMinPtrArraySize;

    mnPtrArraySize = e::max_alt(kMinPtrArraySize_, (nNewPtrArraySize + 2));
    mpPtrArray     = DoAllocatePtrArray(mnPtrArraySize);

    value_type** const pPtrArrayBegin = (mpPtrArray + ((mnPtrArraySize - nNewPtrArraySize) / 2));
    value_type** const pPtrArrayEnd   = pPtrArrayBegin + nNewPtrArraySize;
    value_type**       pPtrArrayCurrent = pPtrArrayBegin;

    while(pPtrArrayCurrent < pPtrArrayEnd)
        *pPtrArrayCurrent++ = DoAllocateSubarray();

    mItBegin.SetSubarray(pPtrArrayBegin);
    mItBegin.mpCurrent = mItBegin.mpBegin;

    mItEnd.SetSubarray(pPtrArrayEnd - 1);
    mItEnd.mpCurrent = mItEnd.mpBegin + (difference_type)(n % kDequeSubarraySize);
  }

  template<class T> void DequeBase_s00569690<T>::DoPushFront(const value_type& value)
  {
    const value_type valueSaved(value);

    if(mItBegin.mpCurrentArrayPtr == mpPtrArray)
        DoReallocPtrArray(1, kSideFront);

    mItBegin.mpCurrentArrayPtr[-1] = DoAllocateSubarray();
    mItBegin.SetSubarray(mItBegin.mpCurrentArrayPtr - 1);
    mItBegin.mpCurrent = mItBegin.mpEnd - 1;
    ::new(mItBegin.mpCurrent) value_type(valueSaved);
  }

  template<class T> void DequeBase_s00569690<T>::DoPushBack(const value_type& value)
  {
    const value_type valueSaved(value);

    if(((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1) >= (difference_type)mnPtrArraySize)
        DoReallocPtrArray(1, kSideBack);

    mItEnd.mpCurrentArrayPtr[1] = DoAllocateSubarray();
    ::new(mItEnd.mpCurrent) value_type(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
  }

  template<class T> DequeIterator_s00569690<T>& DequeIterator_s00569690<T>::operator+=(difference_type n)
  {
    const difference_type subarrayPosition = (mpCurrent - mpBegin) + n;

    if((size_t)subarrayPosition < (size_t)kDequeSubarraySize)
        mpCurrent += n;
    else
    {
        const difference_type subarrayIndex = (((16777216 + subarrayPosition) / (difference_type)kDequeSubarraySize)) - (16777216 / (difference_type)kDequeSubarraySize);
        SetSubarray(mpCurrentArrayPtr + subarrayIndex);
        mpCurrent = mpBegin + (subarrayPosition - (subarrayIndex * (difference_type)kDequeSubarraySize));
    }
    return *this;
  }

  // distance() for random-access iterators (the iterator-category tag layer is elided; it leaves one slot)
  template<class RI> inline ptrdiff_t distance_impl(RI first, RI last)
  {
    return last - first;
  }
  template<class I> ptrdiff_t distance(I first, I last)
  {
    ScratchSlots<1>();
    return e::distance_impl(first, last);
  }

  // copy chain (generic, non-trivial iterators)
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result);
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_impl_s00569690 {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        return e::copy_chooser(first, last, result);
    }
  };
  template<class II, class OI> inline OI copy(II first, II last, OI result)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return e::copy_impl_s00569690<false, false>::do_copy(first, last, result);
  }
  struct copy_loop {
    template<class II, class OI> static OI do_copy(II first, II last, OI result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
  template<class II, class OI> inline OI copy_chooser(II first, II last, OI result)
  {
    const bool bHasTrivialCopy = false;
    return copy_loop::do_copy(first, last, result);
  }

  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd);
  template<bool bInputIsReverseIterator, bool bOutputIsReverseIterator> struct copy_backward_impl_s00569690 {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        return e::copy_backward_chooser(first, last, resultEnd);
    }
  };
  template<class BI1, class BI2> inline BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bOutputIsReverseIterator = false;
    const bool bInputIsReverseIterator  = false;
    return e::copy_backward_impl_s00569690<false, false>::do_copy(first, last, resultEnd);
  }
  struct copy_backward_loop {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        while(last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
  };
  template<class BI1, class BI2> inline BI2 copy_backward_chooser(BI1 first, BI1 last, BI2 resultEnd)
  {
    const bool bHasTrivialCopy = false;
    return copy_backward_loop::do_copy(first, last, resultEnd);
  }

  template<class T> DequeIterator_s00569690<T> DequeIterator_s00569690<T>::copy(const this_type& first, const this_type& last, false_type)
  {
    return e::copy(first, last, *this);
  }
  template<class T> void DequeIterator_s00569690<T>::copy_backward(const this_type& first, const this_type& last, false_type)
  {
    e::copy_backward(first, last, *this);
  }
}  // namespace e
using namespace e;

// ---------------------------------------------------------------------- value types
struct UIntVectorBase { uint32_t d[6]; UIntVectorBase(const UIntVectorBase&); };   // copy 0x50d440
struct UIntVector : UIntVectorBase {
    UIntVector(const UIntVector& x) : UIntVectorBase((ScratchSlots<18>(), x)) {}
};
struct X568110Base { uint32_t d[7]; X568110Base(const X568110Base&); };   // copy 0x568110
struct X568110 : X568110Base { X568110(const X568110& x) : X568110Base((ScratchSlots<2>(), x)) {} };
struct X568320Base { uint32_t d[7]; X568320Base(const X568320Base&); };   // copy 0x568320
struct X568320 : X568320Base { X568320(const X568320& x) : X568320Base((ScratchSlots<2>(), x)) {} };
struct RefCounted_s00569690 {
    virtual ~RefCounted_s00569690();
    virtual int AddRef();
    virtual int Release();
};

typedef pair<uint32_t, UIntVector> PairUV;
typedef pair<float, UIntVector> PairFV;
typedef pair<uint32_t, X568110> PairA;
typedef pair<uint32_t, X568320> PairC;
typedef pair<uint32_t, intrusive_ptr<RefCounted_s00569690> > PairR;
typedef rbtree_s00569690<uint32_t, PairUV, less<uint32_t>, use_first_s00569690<PairUV> > TreeUV;
typedef rbtree_s00569690<float, PairFV, less<float>, use_first_s00569690<PairFV> > TreeFV;
typedef rbtree_s00569690<uint32_t, PairA, less<uint32_t>, use_first_s00569690<PairA> > TreeA;
typedef rbtree_s00569690<uint32_t, PairC, less<uint32_t>, use_first_s00569690<PairC> > TreeC;
typedef rbtree_s00569690<uint32_t, PairR, less<uint32_t>, use_first_s00569690<PairR> > TreeR;

// @ 0x00569690
template vector_s00569690<Vector3_s00569690>& vector_s00569690<Vector3_s00569690>::operator=(const vector_s00569690<Vector3_s00569690>&);

// @ 0x00569980
template TreeUV::node_type* TreeUV::DoCreateNode(const PairUV&);
// @ 0x005699f0
template TreeUV::node_type* TreeUV::DoCopySubtree(const TreeUV::node_type*, TreeUV::node_type*);
// @ 0x0056a1a0
template TreeUV::node_type* TreeUV::DoCloneNode(const TreeUV::node_type*, TreeUV::node_type*);
// @ 0x00569aa0
template TreeA::node_type* TreeA::DoCreateNode(const PairA&);
// @ 0x00569b10
template TreeFV::node_type* TreeFV::DoCreateNode(const PairFV&);
// @ 0x00569b80
template TreeFV::node_type* TreeFV::DoCopySubtree(const TreeFV::node_type*, TreeFV::node_type*);
// @ 0x0056a1f0
template TreeFV::node_type* TreeFV::DoCloneNode(const TreeFV::node_type*, TreeFV::node_type*);
// @ 0x00569c30
template TreeC::node_type* TreeC::DoCreateNode(const PairC&);
// @ 0x00569ca0
template TreeR::node_type* TreeR::DoCreateNode(const PairR&);

// ---------------------------------------------------------------------- deque<Pod8>
struct Pod8 { uint32_t a, b; };
typedef DequeIterator_s00569690<Pod8> Pod8Iter;
// @ 0x00569d20
template void DequeBase_s00569690<Pod8>::DoPushFront(const Pod8&);
// @ 0x00569dc0
template void DequeBase_s00569690<Pod8>::DoPushBack(const Pod8&);
// @ 0x00569f90
template void DequeBase_s00569690<Pod8>::DoInit(unsigned);
// @ 0x0056a240
template Pod8** DequeBase_s00569690<Pod8>::DoAllocatePtrArray(unsigned);
// @ 0x0056a270
template Pod8Iter& Pod8Iter::operator+=(ptrdiff_t);
// @ 0x0056a090
template ptrdiff_t e::distance(Pod8Iter, Pod8Iter);
// @ 0x00569ef0
template Pod8Iter Pod8Iter::copy(const Pod8Iter&, const Pod8Iter&, false_type);
// @ 0x00569f40
template void Pod8Iter::copy_backward(const Pod8Iter&, const Pod8Iter&, false_type);
// @ 0x0056a300
template Pod8Iter e::copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a350
template Pod8Iter e::copy_backward(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a3a0
template Pod8Iter e::copy_impl_s00569690<false, false>::do_copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a3f0
template Pod8Iter e::copy_backward_impl_s00569690<false, false>::do_copy(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a440
template Pod8Iter e::copy_chooser(Pod8Iter, Pod8Iter, Pod8Iter);
// @ 0x0056a4d0
template Pod8Iter e::copy_backward_chooser(Pod8Iter, Pod8Iter, Pod8Iter);

}  // namespace s69_
