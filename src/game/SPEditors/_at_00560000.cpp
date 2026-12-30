// src/game/SPEditors/_at_00560000.cpp -- migrated from slice(s) s005609a0 by tools/migrate/rewrite.py
// Object file: SPEditors/_at_00560000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cJob.h"
#include "SP/cISPObjectTemplateDB.h"
#include "SP/cSPObjectTemplateDB.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "eastl/map.h"
extern "C" char vtbl_cEditorResource[];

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
    *(int*)((char*)(int)this + 8) = (int)kRefCountBaseVtbl;
    *(int*)(char*)(int)this = (int)((unsigned char*)vtbl_cEditorResource);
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
namespace eastl {
rbtree_node_base* RBTreeDecrement(const rbtree_node_base* pNode);              // 0x009215c0
void RBTreeErase(rbtree_node_base* pNode, rbtree_node_base* pNodeAnchor);      // 0x00921880
template<class First, class Last, class Result>
Result uninitialized_copy_ptr(First first, Last last, Result result);
}
struct NodeCursor {
    void* node;
    NodeCursor* Advance();                                                     // 0x00422c50
};
extern "C" void __cdecl RBTreeInsert_009216a0(void* node, void* parent, void* anchor, int side) throw(...);  // 0x009216a0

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
struct RefCountedObj {
    virtual void v0();
    virtual void v1();
    virtual void Release();            // +8
};
struct RefOwner {
    char pad[0x14];
    RefCountedObj* mpRef;              // +0x14
};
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

// ---- vector<0xc-byte element> range insert from slice s005688f0 ----
// Lifted from retail's machine code (lift2il / il2c): keep the frame, statement order and local names exactly (under /Od the
// stack slots follow the names).
struct Vec3i_s00512050;
namespace eastl {
template <typename T> struct generic_iterator;
template <typename T, T v> struct integral_constant;
template <typename T> generic_iterator<T*> uninitialized_copy_impl_v(generic_iterator<const T*>, generic_iterator<const T*>, generic_iterator<T*>, const integral_constant<bool, false>&);
}
typedef void (__cdecl* CopyFn_s005688f0)(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern "C" int __cdecl FUN_0050eb40(int first, int last, int dest);
extern "C" int __cdecl FUN_0050f8b0(int first, int last, int dest);
void* EASTL_Allocate(void* allocator, unsigned int size, unsigned int align, unsigned int flags);
void operator delete[](void* p);
struct Item0C_s005688f0 { int m0; int m1; int m2; };
struct Vector12_s005688f0 {
    int mpBegin;
    int mpEnd;
    int mpCapacity;
    void FUN_005688f0(int position, int first, int last, int tag);
};

// @ 0x005688f0
void Vector12_s005688f0::FUN_005688f0(int position, int first, int last, int tag)
{
    char dead_0_15;
    int v_l48_c[2];
    int v_l40_h;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l79_w;
    unsigned char v_l78_u;
    unsigned char v_l77_c;
    int v_l76_d;
    int v_l72_w;
    int v_l68_a;
    int v_l64_b;
    int v_l60_t;
    int v_l56_k;
    unsigned char v_l50;
    unsigned char v_l91;
    unsigned char v_l90_a;
    unsigned char v_l89_41;
    int v_l88_12;
    int v_l84;
    int v_l96;
    int dead_1_36[15];
    int v_l100;
    unsigned char v_l193_13;
    int dead_2[8];
    int v_l208;
    int v_l204_16;
    int v_l200_13;
    unsigned char v_l195_31;
    unsigned char v_l194;
    int v_l328_46;
    int v_l324_29;
    int v_l320_b;
    int dead_4_35[12];
    int dead_3[15];
    if (first != last) {
        v_l8 = (last - first) / 12;
        if ((unsigned int)v_l8 <= (unsigned int)(int)((int)(mpCapacity - mpEnd) / 12)) {
            v_l16_i = (int)((int)(mpEnd - position) / 12);
            v_l12_40 = mpEnd;
            if ((unsigned int)v_l8 < (unsigned int)v_l16_i) {
                v_l76_d = mpEnd;
                v_l72_w = mpEnd;
                v_l68_a = (int)(mpEnd - v_l8 * 12);
                v_l56_k = v_l76_d;
                v_l60_t = v_l72_w;
                v_l64_b = v_l68_a;
                ((CopyFn_s005688f0)&eastl::uninitialized_copy_impl_v<Vec3i_s00512050>)((unsigned int)(int)&v_l48_c, (unsigned int)v_l64_b, (unsigned int)v_l60_t, (unsigned int)v_l56_k, (unsigned int)(int)v_l50);
                mpEnd = (int)(v_l8 * 12 + mpEnd);
                v_l78_u = (unsigned char)0;
                v_l77_c = (unsigned char)0;
                v_l79_w = (unsigned char)0;
                v_l88_12 = v_l12_40;
                v_l84 = v_l12_40 - v_l8 * 12;
                while (v_l84 != position) {
                    v_l84 = v_l84 - 12;
                    v_l88_12 = v_l88_12 - 12;
                    *(Item0C_s005688f0*)v_l88_12 = *(Item0C_s005688f0*)v_l84;
                }
                v_l90_a = (unsigned char)0;
                v_l89_41 = (unsigned char)0;
                v_l91 = (unsigned char)0;
                v_l100 = position;
                v_l96 = first;
                for (; v_l96 != last; v_l100 = v_l100 + 12, v_l96 = v_l96 + 12) {
                    *(Item0C_s005688f0*)v_l100 = *(Item0C_s005688f0*)v_l96;
                }
            } else {
                v_l20_q = first;
                v_l20_q = v_l16_i * 12 + v_l20_q;
                FUN_0050eb40((unsigned int)v_l20_q, (unsigned int)last, (unsigned int)mpEnd);
                mpEnd = (int)((v_l8 - v_l16_i) * 12 + mpEnd);
                FUN_0050eb40((unsigned int)position, (unsigned int)v_l12_40, (unsigned int)mpEnd);
                mpEnd = (int)(v_l16_i * 12 + mpEnd);
                v_l208 = v_l20_q;
                v_l194 = (unsigned char)0;
                v_l193_13 = (unsigned char)0;
                v_l195_31 = (unsigned char)0;
                v_l204_16 = v_l16_i * 12 + position;
                v_l200_13 = v_l208;
                while (v_l200_13 != first) {
                    v_l200_13 = v_l200_13 - 12;
                    v_l204_16 = v_l204_16 - 12;
                    *(Item0C_s005688f0*)v_l204_16 = *(Item0C_s005688f0*)v_l200_13;
                }
            }
        } else {
            v_l32_p = (int)((int)(mpEnd - mpBegin) / 12);
            v_l40_h = (int)((unsigned int)v_l32_p > (unsigned int)0 ? v_l32_p << 1 : 1);
            v_l24 = (int)((unsigned int)v_l40_h > (unsigned int)(v_l32_p + v_l8) ? v_l40_h : v_l32_p + v_l8);
            v_l36_c = (int)(v_l24 != 0 ? (int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(v_l24 * 12), (unsigned int)4, (unsigned int)0) : 0);
            v_l28_g = (int)FUN_0050f8b0((unsigned int)mpBegin, (unsigned int)position, (unsigned int)v_l36_c);
            v_l28_g = (int)FUN_0050eb40((unsigned int)first, (unsigned int)last, (unsigned int)v_l28_g);
            v_l28_g = (int)FUN_0050f8b0((unsigned int)position, (unsigned int)mpEnd, (unsigned int)v_l28_g);
            v_l328_46 = (int)((int)(mpCapacity - mpBegin) / 12);
            v_l324_29 = mpBegin;
            if (v_l324_29 != 0) {
                if ((int)*(int*)((char*)v_l324_29 - 4) != 0) {
                    v_l320_b = v_l324_29;
                    operator delete[]((void*)v_l320_b);
                }
            }
            mpBegin = v_l36_c;
            mpEnd = v_l28_g;
            mpCapacity = v_l24 * 12 + v_l36_c;
        }
    }
}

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
// @ 0x00569340
void DequeIter_s005688f0::SetSubarray(Pair** p)
{
    mpNode = p;
    mpFirst = *p;
    mpLast = mpFirst + 32;
}
// @ 0x005692d0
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
// @ 0x00569260
void DequeBase_s005688f0::Deallocate(void* p)
{
    if (p) {
        void* q = p;
        operator delete[](q);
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

// ---------------------------------------------------------------------------
// EASTL container instantiations and FunctionalMatch helpers migrated from slices s005646b0, s00565760 and
// s00566970. Each slice reproduces its own copy of the EASTL layers (the copies differ in members and in the
// scratch slots they leave), so each lives in its own namespace.
// ---------------------------------------------------------------------------

namespace m46 {
namespace eastl {
  class allocator_s005646b0 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };

  template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
  template<class T> struct use_self { const T& operator()(const T& x) const { return x; } };
  template<class P> struct use_first { const typename P::first_type& operator()(const P& x) const { return x.first; } };
  template<class T1, class T2> struct pair {
    typedef T1 first_type; typedef T2 second_type;
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
  };

  template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare);
  template<class FI, class T, class Compare> FI upper_bound(FI first, FI last, const T& value, Compare compare);

  // ------------------------------------------------------------------ rbtree
  struct rbtree_node_base_s005646b0 {
    rbtree_node_base_s005646b0* mpNodeRight;
    rbtree_node_base_s005646b0* mpNodeLeft;
    rbtree_node_base_s005646b0* mpNodeParent;
    char              mColor;
  };
  template<class V> struct rbtree_node : public rbtree_node_base_s005646b0 { V mValue; };
  void RBTreeErase(rbtree_node_base_s005646b0* pNode, rbtree_node_base_s005646b0* pNodeAnchor); // 0x921880

  template<class V, class Pointer = V*> struct rbtree_iterator {
    typedef rbtree_node<V> node_type;
    node_type* mpNode;
    rbtree_iterator();
    explicit rbtree_iterator(const node_type* pNode);                  // 0x566c50
    rbtree_iterator(const rbtree_iterator<V, const V*>& x);            // 0x5673e0 (const_iterator copy)
    rbtree_iterator& operator++();                                     // 0x422c50
    V* operator->() const;
  };
  template<class V, class P> inline bool operator==(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode == b.mpNode; }
  template<class V, class P> inline bool operator!=(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode != b.mpNode; }

  template<class K, class V, class Compare, class ExtractKey>
  class rbtree {
  public:
    typedef rbtree_node<V> node_type; typedef rbtree_iterator<V> iterator; typedef K key_type; typedef unsigned size_type;
    typedef rbtree_iterator<V, const V*> const_iterator;
    Compare          mCompare;
    rbtree_node_base_s005646b0 mAnchor;
    size_type        mnSize;
    allocator_s005646b0        mAllocator;

    rbtree(const allocator_s005646b0& a);                                         // 0x4b5980
    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator find(const key_type& key);
    iterator FUN_00422b00(const key_type& key);   // 0x00422b00: the find retail's erase(key) calls
    const_iterator lower_bound(const key_type& key);
    const_iterator upper_bound(const key_type& key);
    size_type erase(const key_type& key);
    iterator erase(iterator position);
    void clear();
    void reset();
    void DoNukeSubtree(node_type* pNode);
    void DoFreeNode(node_type* pNode);
    pair<const_iterator, const_iterator> equal_range(const key_type& key);
  };

  template<class K, class V, class C, class E>
  typename rbtree<K,V,C,E>::iterator rbtree<K,V,C,E>::find(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    if((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(pRangeEnd->mValue)))
        return iterator(pRangeEnd);
    return iterator((node_type*)&mAnchor);
  }

  template<class K, class V, class C, class E>
  inline void rbtree<K,V,C,E>::DoFreeNode(node_type* pNode)
  {
    pNode->~node_type();
    mAllocator.deallocate(pNode, sizeof(node_type));
  }

  template<class K, class V, class C, class E>
  inline typename rbtree<K,V,C,E>::iterator rbtree<K,V,C,E>::erase(iterator position)
  {
    const iterator iErase(position);
    --mnSize;
    ++position;
    RBTreeErase(iErase.mpNode, &mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
  }

  template<class K, class V, class C, class E>
  typename rbtree<K,V,C,E>::size_type rbtree<K,V,C,E>::erase(const key_type& key)
  {
    const iterator it(find(key));
    if(it != end())
    {
        erase(it);
        return 1;
    }
    return 0;
  }

  template<class K, class V, class C, class E>
  inline void rbtree<K,V,C,E>::reset()
  {
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;
    mnSize               = 0;
  }

  template<class K, class V, class C, class E>
  void rbtree<K,V,C,E>::clear()
  {
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    reset();
  }

  template<class K, class V, class C, class E>
  pair<typename rbtree<K,V,C,E>::const_iterator, typename rbtree<K,V,C,E>::const_iterator>
  rbtree<K,V,C,E>::equal_range(const key_type& key)
  {
    return pair<const_iterator, const_iterator>(lower_bound(key), upper_bound(key));
  }

  template<class K, class V, class C = less<K> >
  class multiset : public rbtree<K, V, C, use_self<K> > {
  public:
    typedef rbtree<K, V, C, use_self<K> > base_type;
    multiset(const allocator_s005646b0& a);
  };
  template<class K, class V, class C>
  multiset<K,V,C>::multiset(const allocator_s005646b0& a) : base_type(a) {}

  // ------------------------------------------------------------------ vector
  template<class T, class A> struct VectorBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBase();                                                      // 0x566430 (T50)
  };
  template<class T, class A = allocator_s005646b0> class vector : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef const T& const_reference; typedef unsigned size_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    ~vector();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void reserve(size_type n);
    void push_back();
    void push_back(const value_type& value);
    iterator erase(iterator position);
    iterator insert(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last);
    void DoInsertValue(iterator position, const value_type& value);
    pointer DoAllocate(size_type n);
    void DoFree(pointer p, size_type n);
  };

  template<class T, class A> inline void vector<T,A>::DoDestroyValues(pointer first, pointer last)
  {
    for(; first < last; ++first)
        first->~value_type();
  }

  template<class T, class A> inline typename vector<T,A>::pointer vector<T,A>::DoAllocate(size_type n)
  {
    return n ? (pointer)mAllocator.allocate(n * sizeof(T), 8, 0) : 0;
  }

  template<class T, class A> inline void vector<T,A>::DoFree(pointer p, size_type n)
  {
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
  }

  template<class IIt, class FIt> FIt uninitialized_copy_ptr(IIt first, IIt last, FIt dest); // 0x566490

  template<class T, class A> void vector<T,A>::reserve(size_type n)
  {
    if(n > size_type(mpCapacity - mpBegin))
    {
        ScratchSlots<18>();
        pointer const pNewData = DoAllocate(n);
        eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        mpBegin    = pNewData;
        mpEnd      = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
  }

  template<class T, class A> void vector<T,A>::push_back()
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type();
    else
        DoInsertValue(mpEnd, value_type());
    ScratchSlots<12>();
  }

  template<class T, class A> void vector<T,A>::push_back(const value_type& value)
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type(value);
    else
        DoInsertValue(mpEnd, value);
    ScratchSlots<15>();
  }

  // Generic (non-memmove) copy path. The three const bools are EASTL's compile-time
  // dispatch flags (all false for these iterator/value types); names chosen for /Od slot order.
  struct copy_impl_s005646b0 {
    template<class IIt, class OIt> static OIt do_copy(IIt first, IIt last, OIt result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
  // Dead slots of the (elided) iterator-category dispatch layer; their count depends on the output iterator.
  template<class OIt> struct copy_pad { enum { N = 2 }; };
  template<class C> class insert_iterator;
  template<class C> struct copy_pad<insert_iterator<C> > { enum { N = 16 }; };
  template<class IIt, class OIt> inline OIt copy(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    ScratchSlots<copy_pad<OIt>::N>();
    return copy_impl_s005646b0::do_copy(first, last, result);
  }

  template<class T, class A> typename vector<T,A>::iterator vector<T,A>::erase(iterator position)
  {
    if((position + 1) < mpEnd)
        eastl::copy(position + 1, mpEnd, position);
    --mpEnd;
    ScratchSlots<5>();
    mpEnd->~value_type();
    return position;
  }

  template<class T, class A> vector<T,A>::~vector()
  {
    ScratchSlots<8>();
    DoDestroyValues(mpBegin, mpEnd);
    ScratchSlots<3>();
  }

  // vector whose base destructor is inline (trivial 16-byte elements)
  template<class T, class A> struct VectorBaseI {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBaseI()
    {
        if(mpBegin)
            EASTLFree(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(T));
    }
    void EASTLFree(T* p, size_t n) { mAllocator.deallocate(p, n); }
  };
  template<class T, class A = allocator_s005646b0> class vectorI : public VectorBaseI<T, A> {
  public:
    typedef VectorBaseI<T, A> base_type; typedef T* pointer; typedef T value_type;
    using base_type::mpBegin; using base_type::mpEnd;
    ~vectorI() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
  };

  // ------------------------------------------------------------------ vector_set / vector_map
  template<class K, class C = less<K>, class A = allocator_s005646b0, class RAC = vector<K, A> >
  class vector_set : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s005646b0 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator lower_bound(const value_type& k) { return eastl::lower_bound(begin(), end(), k, mCompare); }
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_set<K,C,A,RAC>::iterator, bool> vector_set<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itLB(lower_bound(value));
    if((itLB != end()) && !mCompare(value, *itLB))
        return pair<iterator, bool>(itLB, false);
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itLB, value), true);
  }

  template<class K, class C = less<K>, class A = allocator_s005646b0, class RAC = vector<K, A> >
  class vector_multiset : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s005646b0 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_multiset<K,C,A,RAC>::iterator, bool> vector_multiset<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itUB(upper_bound(value));
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itUB, value), true);
  }

  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator_s005646b0,
           class RAC = vector<pair<Key, T>, Allocator> >
  class vector_map : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    typedef Key key_type; typedef T mapped_type; typedef Compare key_compare;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    key_compare key_comp() const { return mValueCompare.c; }
    iterator lower_bound(const key_type& k) { return eastl::lower_bound(begin(), end(), k, mValueCompare); }
    iterator insert(iterator position, const value_type& value);
    mapped_type& operator[](const key_type& k);
  };

  template<class K, class T, class C, class A, class RAC>
  typename vector_map<K,T,C,A,RAC>::mapped_type& vector_map<K,T,C,A,RAC>::operator[](const key_type& k)
  {
    iterator itLB(lower_bound(k));
    if((itLB == end()) || key_comp()(k, (*itLB).first))
        itLB = insert(itLB, value_type(k, mapped_type()));
    return (*itLB).second;
  }

  // ------------------------------------------------------------------ insert_iterator + set algorithms
  template<class Container> class insert_iterator {
  public:
    typedef typename Container::iterator iterator_type;
    Container&    container;
    iterator_type it;
    insert_iterator(Container& x, iterator_type itNew) : container(x), it(itNew) {}
    insert_iterator& operator=(const typename Container::value_type& value)
    {
        it = container.insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator& operator*() { return *this; }
    insert_iterator& operator++() { return *this; }
    insert_iterator& operator++(int) { return *this; }
  };
  template<class Container> inline insert_iterator<Container> inserter(Container& x, typename Container::iterator i)
  { return insert_iterator<Container>(x, i); }

  template<class I1, class I2, class O>
  O set_intersection(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<13>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
            ++first1;
        else if(*first2 < *first1)
            ++first2;
        else
        {
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }
    return result;
  }

  template<class I1, class I2, class O>
  O set_difference(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<7>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
        {
            *result = *first1;
            ++first1;
            ++result;
        }
        else if(*first2 < *first1)
            ++first2;
        else
        {
            ++first1;
            ++first2;
        }
    }
    return eastl::copy(first1, last1, result);
  }

  template<class I1, class I2, class O>
  O set_union(I1 first1, I1 last1, I2 first2, I2 last2, O result);   // 0x567400

  // ------------------------------------------------------------------ deque
  template<class T> struct DequeIterator {
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator(const DequeIterator& x);                              // 0x420050
    DequeIterator& operator++();                                        // 0x5677f0
  };
  template<class T> inline bool operator!=(const DequeIterator<T>& a, const DequeIterator<T>& b) { return a.mpCurrent != b.mpCurrent; }
  template<class T> struct DequeBase {
    T** mpPtrArray; size_t mnPtrArraySize; DequeIterator<T> mItBegin; DequeIterator<T> mItEnd; allocator_s005646b0 mAllocator;
    ~DequeBase();                                                       // 0x501ef0
  };
  template<class T> class deque : public DequeBase<T> {
  public:
    typedef DequeIterator<T> iterator; typedef T value_type;
    using DequeBase<T>::mItBegin; using DequeBase<T>::mItEnd;
    ~deque();
    iterator begin();
  };
  template<class T> deque<T>::~deque()
  {
    for(iterator itCurrent(mItBegin); itCurrent != mItEnd; ++itCurrent)
        itCurrent.mpCurrent->~value_type();
  }
  template<class T> typename deque<T>::iterator deque<T>::begin() { return mItBegin; }
}
using namespace eastl;
struct Pod10 { uint32_t d[4]; };
struct Pod8 { uint32_t a, b; };
struct ConstraintTail { uint32_t d[5]; ~ConstraintTail(); }; // dtor 0x4e1780
struct Elem28 {
    uint32_t       mHead[5];
    ConstraintTail mTail;    // +0x14
    Elem28(const Elem28&);              // 0x565920
    Elem28& operator=(const Elem28&);   // 0x567a10
};
typedef rbtree<int, int, less<int>, use_self<int> > IntTree;
typedef rbtree<uint32_t, uint32_t, less<uint32_t>, use_self<uint32_t> > UIntTree;
typedef rbtree<float, float, less<float>, use_self<float> > FloatTree;
struct MapValueU { uint32_t first; vector<uint32_t> second; };
struct UIntVectorI : public vector<uint32_t> {
    iterator insert(iterator position, const uint32_t& value);  // 0x566060
};
// ---------------------------------------------------------------------- SP::FunctionalMatch helpers
namespace SP { namespace FunctionalMatch {
  enum eType { kInteger = 48342877, kFloat = 48343039, kTerminal = 48343507 };
  // Retail Constraint_s005646b0 is 0x24 bytes (the 2008 PDB shows 0x10): a destructible tail follows.
  struct Constraint_s005646b0 {
    uint32_t       mParameter;  // +0x0
    eType          mType;       // +0x4
    int            mMin;        // +0x8
    int            mMax;        // +0xc
    ConstraintTail mTail;       // +0x10
    Constraint_s005646b0(uint32_t parameter, int value, bool flag);   // 0x558960
    bool IsCompound() const;                                // 0x558b20
  };
  // A {current, previous} constraint cursor; its destructor clears the cursor.
  struct ConstraintCursor {
    Constraint_s005646b0* mpNext;
    Constraint_s005646b0* mpCur;
    ConstraintCursor(const ConstraintCursor& x) : mpNext(x.mpNext), mpCur(x.mpCur) {}
    Constraint_s005646b0* operator->() const { return mpCur; }
    Constraint_s005646b0& operator*() const { return *mpCur; }
    ConstraintCursor& operator++() { mpNext++; mpCur = mpNext - 1; return *this; }
    ~ConstraintCursor() { mpNext = 0; }
  };
  struct ConstraintList {
    void Add(uint32_t key, const Constraint_s005646b0& c);                       // 0x562280
    void AddEnd(uint32_t key, const Constraint_s005646b0& c);                    // 0x5623f0
    void AddRange(uint32_t key, const Constraint_s005646b0* p, unsigned n);      // 0x5675a0
    void AddRange(uint32_t key, ConstraintCursor c, unsigned n);       // 0x567600
    void AddFirst(uint32_t key, const Constraint_s005646b0* p, unsigned n);
    void AddFirst(uint32_t key, ConstraintCursor c, unsigned n);
    void Set(uint32_t key, const Constraint_s005646b0* p, unsigned n);
    void Set(uint32_t key, ConstraintCursor c, unsigned n);
  };

}}

struct Pod4 { uint32_t v; };
}  // namespace m46

// ---- small functions migrated from slices s00564f70, s00564f90 and s00564fb0 ----
void FUN_005672d0();                                 // 0x005672d0 (the callback)
void FUN_00567310();                                 // 0x00567310 (the callback)
struct HandlerFunctor_00564f70 {
    void (*mFn)();
    unsigned int mOwner;
    void Init(unsigned int owner);
};
struct CallbackRegistry_00564f90 {
    void Register(void (*fn)(), unsigned int arg);   // 0x0068f9f0
    void RegisterX(unsigned int arg);
};
struct CallbackRegistry_00564fb0 {
    void Register(void (*fn)(), unsigned int arg);   // 0x0068f9f0
    void RegisterX(unsigned int arg);
};

namespace l5650b0 {

struct C_00422c50 { void FUN_00422c50(); };
struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_00564f50 { int FUN_00564f50(); };
struct C_005659e0 { void FUN_005659e0(unsigned int, unsigned int, unsigned int); };
struct C_00565df0 { void FUN_00565df0(unsigned int); };
struct C_00565f50 { void FUN_00565f50(unsigned int); };
struct C_005673e0 { void FUN_005673e0(unsigned int); };
extern "C" void __cdecl FUN_00567400(...);
#pragma pack(push, 1)
struct Fr0_005650b0 {
    int dead0[19];
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int dead1[8];
    int v_l52[2];
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_005650b0 {
    int dead0[1];
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

struct D_005650b0 { void FUN_005650b0(int a4, int a8, int a12, int a16); };

}  // namespace l5650b0

namespace l565210 {

struct C_00422c50 { void FUN_00422c50(); };
struct C_004769b0 { void FUN_004769b0(unsigned int, unsigned int); };
struct C_00564f50 { int FUN_00564f50(); };
struct C_00565a30 { void FUN_00565a30(unsigned int, float, float); };
struct C_00565df0 { void FUN_00565df0(unsigned int); };
struct C_00565f50 { void FUN_00565f50(unsigned int); };
struct C_005673e0 { void FUN_005673e0(unsigned int); };
extern "C" void __cdecl FUN_00567400(...);
#pragma pack(push, 1)
struct Fr0_00565210 {
    int dead0[19];
    int v_l112;
    int v_l108;
    int v_l104;
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int dead1[8];
    int v_l52[2];
    int v_l44;
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
struct Fr1_00565210 {
    int dead0[1];
};
#pragma pack(pop)
__forceinline bool il2c_cc_ne(int a, int b) { return a != b; }

struct D_00565210 { void FUN_00565210(int a4, float a8, float a12, int a16); };

}  // namespace l565210

namespace m57 {
struct Record50;
namespace eastl {
  class allocator_s00565760 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };

  struct true_type {};
  template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
  template<class T> struct use_self { const T& operator()(const T& x) const { return x; } };
  template<class P> struct use_first { const typename P::first_type& operator()(const P& x) const { return x.first; } };
  template<class T1, class T2> struct pair {
    typedef T1 first_type; typedef T2 second_type;
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
  };

  template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare);
  template<class FI, class T, class Compare> FI upper_bound(FI first, FI last, const T& value, Compare compare);

  // ------------------------------------------------------------------ rbtree
  typedef ::eastl::rbtree_node_base rbtree_node_base_s00565760;
  template<class V> struct rbtree_node : public rbtree_node_base_s00565760 { V mValue; };

  template<class V, class Pointer = V*> struct rbtree_iterator {
    typedef rbtree_node<V> node_type;
    node_type* mpNode;
    rbtree_iterator();
    explicit rbtree_iterator(const node_type* pNode);                  // 0x566c50
    rbtree_iterator(const rbtree_iterator<V, const V*>& x);            // 0x5673e0 (const_iterator copy)
    rbtree_iterator& operator++();                                     // 0x422c50
    V* operator->() const;
  };
  // 0x566c50 and 0x5673e0: retail folded every instantiation of these into one copy each
  template<class V, class P> rbtree_iterator<V, P>::rbtree_iterator(const node_type* pNode)
    : mpNode(const_cast<node_type*>(pNode)) {}
  template<class V, class P> rbtree_iterator<V, P>::rbtree_iterator(const rbtree_iterator<V, const V*>& x)
    : mpNode(x.mpNode) {}
  template<class V, class P> inline bool operator==(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode == b.mpNode; }
  template<class V, class P> inline bool operator!=(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode != b.mpNode; }

  // Iter: the tree's iterator type. Some instantiations have a trivially-copyable iterator,
  // others copy through the out-of-line 0x5673e0 constructor.
  template<class K, class V, class Compare, class ExtractKey, class Iter = rbtree_iterator<V> >
  class rbtree {
  public:
    typedef rbtree_node<V> node_type; typedef Iter iterator; typedef K key_type; typedef unsigned size_type;
    typedef rbtree_iterator<V, const V*> const_iterator;
    Compare          mCompare;
    rbtree_node_base_s00565760 mAnchor;
    size_type        mnSize;
    allocator_s00565760        mAllocator;

    rbtree(const allocator_s00565760& a);                                         // 0x4b5980
    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator find(const key_type& key);
    iterator lower_bound(const key_type& key);
    iterator upper_bound(const key_type& key);
    pair<iterator, bool> DoInsertKey(const key_type& key, true_type);
    iterator DoInsertKeyImpl(node_type* pNodeParent, const key_type& key, bool bForceToLeft); // 0x5681f0
    size_type erase(const key_type& key);
    iterator erase(iterator position);
    void clear();
    void reset();
    void DoNukeSubtree(node_type* pNode);
    void DoFreeNode(node_type* pNode);
    pair<const_iterator, const_iterator> equal_range(const key_type& key);
  };

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::find(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    if((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(pRangeEnd->mValue)))
        return iterator(pRangeEnd);
    return iterator((node_type*)&mAnchor);
  }

  template<class K, class V, class C, class E, class I>
  inline void rbtree<K,V,C,E,I>::DoFreeNode(node_type* pNode)
  {
    pNode->~node_type();
    mAllocator.deallocate(pNode, sizeof(node_type));
  }

  template<class K, class V, class C, class E, class I>
  inline typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::erase(iterator position)
  {
    const iterator iErase(position);
    --mnSize;
    ((::NodeCursor*)&position)->Advance();
    ::eastl::RBTreeErase(iErase.mpNode, &mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
  }

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::size_type rbtree<K,V,C,E,I>::erase(const key_type& key)
  {
    const iterator it(find(key));
    if(it != end())
    {
        erase(it);
        return 1;
    }
    return 0;
  }

  template<class K, class V, class C, class E, class I>
  inline void rbtree<K,V,C,E,I>::reset()
  {
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;
    mnSize               = 0;
  }

  template<class K, class V, class C, class E, class I>
  void rbtree<K,V,C,E,I>::clear()
  {
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    reset();
  }

  template<class K, class V, class C, class E, class I>
  pair<typename rbtree<K,V,C,E,I>::const_iterator, typename rbtree<K,V,C,E,I>::const_iterator>
  rbtree<K,V,C,E,I>::equal_range(const key_type& key)
  {
    return pair<const_iterator, const_iterator>(lower_bound(key), upper_bound(key));
  }

  template<class K, class V, class C = less<K> >
  class multiset : public rbtree<K, V, C, use_self<K> > {
  public:
    typedef rbtree<K, V, C, use_self<K> > base_type;
    multiset(const allocator_s00565760& a);
  };
  template<class K, class V, class C>
  multiset<K,V,C>::multiset(const allocator_s00565760& a) : base_type(a) {}

  // ------------------------------------------------------------------ vector
  template<class T, class A> struct VectorBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBase();                                                      // 0x566430 (T50)
  };
  template<class T, class A = allocator_s00565760> class vector : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef const T& const_reference; typedef unsigned size_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    ~vector();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void reserve(size_type n);
    void push_back();
    void push_back(const value_type& value);
    iterator erase(iterator position);
    iterator insert(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last);
    void DoInsertValue(iterator position, const value_type& value);
    pointer DoAllocate(size_type n);
    void DoFree(pointer p, size_type n);
  };

  template<class T, class A> inline void vector<T,A>::DoDestroyValues(pointer first, pointer last)
  {
    for(; first < last; ++first)
        first->~value_type();
  }

  template<class T, class A> inline typename vector<T,A>::pointer vector<T,A>::DoAllocate(size_type n)
  {
    return n ? (pointer)mAllocator.allocate(n * sizeof(T), 8, 0) : 0;
  }

  template<class T, class A> inline void vector<T,A>::DoFree(pointer p, size_type n)
  {
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
  }

  template<class IIt, class FIt> FIt uninitialized_copy_ptr(IIt first, IIt last, FIt dest); // 0x566490

  template<class T, class A> void vector<T,A>::reserve(size_type n)
  {
    if(n > size_type(mpCapacity - mpBegin))
    {
        ScratchSlots<18>();
        pointer const pNewData = DoAllocate(n);
        eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        mpBegin    = pNewData;
        mpEnd      = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
  }

  template<class T, class A> void vector<T,A>::push_back()
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type();
    else
        DoInsertValue(mpEnd, value_type());
    ScratchSlots<12>();
  }

  template<class T, class A> void vector<T,A>::push_back(const value_type& value)
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type(value);
    else
        DoInsertValue(mpEnd, value);
    ScratchSlots<15>();
  }

  // Generic (non-memmove) copy path. The three const bools are EASTL's compile-time
  // dispatch flags (all false for these iterator/value types); names chosen for /Od slot order.
  struct copy_impl_s00565760 {
    template<class IIt, class OIt> static OIt do_copy(IIt first, IIt last, OIt result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
  // Dead slots of the (elided) iterator-category dispatch layer; their count depends on the output iterator.
  template<class OIt> struct copy_pad { enum { N = 2 }; };
  template<class C> class insert_iterator;
  template<class C> struct copy_pad<insert_iterator<C> > { enum { N = 16 }; };
  template<> struct copy_pad< Record50*> { enum { N = 4 }; };
  template<class IIt, class OIt> inline OIt copy(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    ScratchSlots<copy_pad<OIt>::N>();
    return copy_impl_s00565760::do_copy(first, last, result);
  }

  template<class T, class A> typename vector<T,A>::iterator vector<T,A>::erase(iterator position)
  {
    if((position + 1) < mpEnd)
        eastl::copy(position + 1, mpEnd, position);
    --mpEnd;
    ScratchSlots<5>();
    mpEnd->~value_type();
    return position;
  }

  template<class T, class A> vector<T,A>::~vector()
  {
    ScratchSlots<8>();
    DoDestroyValues(mpBegin, mpEnd);
    ScratchSlots<3>();
  }

  // vector whose base destructor is inline (trivial 16-byte elements)
  template<class T, class A> struct VectorBaseI {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBaseI()
    {
        if(mpBegin)
            EASTLFree(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(T));
    }
    void EASTLFree(T* p, size_t n) { mAllocator.deallocate(p, n); }
  };
  template<class T, class A = allocator_s00565760> class vectorI : public VectorBaseI<T, A> {
  public:
    typedef VectorBaseI<T, A> base_type; typedef T* pointer; typedef T value_type;
    using base_type::mpBegin; using base_type::mpEnd;
    ~vectorI() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
  };

  // ------------------------------------------------------------------ vector_set / vector_map
  template<class K, class C = less<K>, class A = allocator_s00565760, class RAC = vector<K, A> >
  class vector_set : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s00565760 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator lower_bound(const value_type& k) { return eastl::lower_bound(begin(), end(), k, mCompare); }
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_set<K,C,A,RAC>::iterator, bool> vector_set<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itLB(lower_bound(value));
    if((itLB != end()) && !mCompare(value, *itLB))
        return pair<iterator, bool>(itLB, false);
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itLB, value), true);
  }

  template<class K, class C = less<K>, class A = allocator_s00565760, class RAC = vector<K, A> >
  class vector_multiset : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s00565760 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_multiset<K,C,A,RAC>::iterator, bool> vector_multiset<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itUB(upper_bound(value));
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itUB, value), true);
  }

  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator_s00565760,
           class RAC = vector<pair<Key, T>, Allocator> >
  class vector_map : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    typedef Key key_type; typedef T mapped_type; typedef Compare key_compare;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    key_compare key_comp() const { return mValueCompare.c; }
    iterator lower_bound(const key_type& k) { return eastl::lower_bound(begin(), end(), k, mValueCompare); }
    iterator insert(iterator position, const value_type& value);
    mapped_type& operator[](const key_type& k);
  };

  template<class K, class T, class C, class A, class RAC>
  typename vector_map<K,T,C,A,RAC>::mapped_type& vector_map<K,T,C,A,RAC>::operator[](const key_type& k)
  {
    iterator itLB(lower_bound(k));
    if((itLB == end()) || key_comp()(k, (*itLB).first))
        itLB = insert(itLB, value_type(k, mapped_type()));
    return (*itLB).second;
  }

  // ------------------------------------------------------------------ insert_iterator + set algorithms
  template<class Container> class insert_iterator {
  public:
    typedef typename Container::iterator iterator_type;
    Container&    container;
    iterator_type it;
    insert_iterator(Container& x, iterator_type itNew) : container(x), it(itNew) {}
    insert_iterator& operator=(const typename Container::value_type& value)
    {
        it = container.insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator& operator*() { return *this; }
    insert_iterator& operator++() { return *this; }
    insert_iterator& operator++(int) { return *this; }
  };
  template<class Container> inline insert_iterator<Container> inserter(Container& x, typename Container::iterator i)
  { return insert_iterator<Container>(x, i); }

  template<class I1, class I2, class O>
  O set_intersection(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<13>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
            ++first1;
        else if(*first2 < *first1)
            ++first2;
        else
        {
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }
    return result;
  }

  template<class I1, class I2, class O>
  O set_difference(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<7>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
        {
            *result = *first1;
            ++first1;
            ++result;
        }
        else if(*first2 < *first1)
            ++first2;
        else
        {
            ++first1;
            ++first2;
        }
    }
    return eastl::copy(first1, last1, result);
  }

  template<class I1, class I2, class O>
  O set_union(I1 first1, I1 last1, I2 first2, I2 last2, O result);   // 0x567400

  // ------------------------------------------------------------------ deque
  template<class T> struct DequeIterator {
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator(const DequeIterator& x);                              // 0x420050
    DequeIterator& operator++();                                        // 0x5677f0
  };
  template<class T> inline bool operator!=(const DequeIterator<T>& a, const DequeIterator<T>& b) { return a.mpCurrent != b.mpCurrent; }
  template<class T> struct DequeBase {
    T** mpPtrArray; size_t mnPtrArraySize; DequeIterator<T> mItBegin; DequeIterator<T> mItEnd; allocator_s00565760 mAllocator;
    ~DequeBase();                                                       // 0x501ef0
  };
  template<class T> class deque : public DequeBase<T> {
  public:
    typedef DequeIterator<T> iterator; typedef T value_type;
    using DequeBase<T>::mItBegin; using DequeBase<T>::mItEnd;
    ~deque();
    iterator begin();
  };
  template<class T> deque<T>::~deque()
  {
    for(iterator itCurrent(mItBegin); itCurrent != mItEnd; ++itCurrent)
        itCurrent.mpCurrent->~value_type();
  }
  template<class T> typename deque<T>::iterator deque<T>::begin() { return mItBegin; }
}
using namespace eastl;

// ---------------------------------------------------------------------- additional EASTL members
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);
namespace eastl {
  template<class T> inline void swap(T& a, T& b) { T temp(a); a = b; b = temp; }

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::lower_bound(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
  }

  template<class K, class V, class C, class E, class I>
  void rbtree<K,V,C,E,I>::DoNukeSubtree(node_type* pNode)
  {
    while(pNode)
    {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
  }

  template<class K, class V, class C, class E, class I>
  pair<typename rbtree<K,V,C,E,I>::iterator, bool> rbtree<K,V,C,E,I>::DoInsertKey(const key_type& key, true_type)
  {
    E extractKey;
    node_type* pCurrent    = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while(pCurrent)
    {
        bValueLessThanNode = mCompare(key, extractKey(pCurrent->mValue));
        pLowerBound        = pCurrent;
        if(bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if(bValueLessThanNode)
    {
        if(pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)::eastl::RBTreeDecrement(pLowerBound);
        else
        {
            const iterator itResult(DoInsertKeyImpl(pLowerBound, key, false));
            return pair<iterator, bool>(itResult, true);
        }
    }

    if(mCompare(extractKey(pLowerBound->mValue), key))
    {
        const iterator itResult(DoInsertKeyImpl(pParent, key, false));
        return pair<iterator, bool>(itResult, true);
    }

    return pair<iterator, bool>(iterator(pLowerBound), false);
  }

  // ------------------------------------------------------------------ deque extras
  template<class T> struct DequeIterator2 {
    enum { kSubarraySize = 32 };
    struct Decrement {};
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator2(const DequeIterator2& x);                           // 0x420050
    DequeIterator2(const DequeIterator2& x, Decrement);                // 0x5677a0
    T& operator*() const;                                              // 0x5658b0
  };
  template<class T> inline int operator-(const DequeIterator2<T>& a, const DequeIterator2<T>& b)
  {
    return ((int)DequeIterator2<T>::kSubarraySize * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) +
           (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
  }
  template<class T> class deque2 {
  public:
    typedef DequeIterator2<T> iterator; typedef T value_type; typedef unsigned size_type;
    T** mpPtrArray; size_t mnPtrArraySize; iterator mItBegin; iterator mItEnd; allocator_s00565760 mAllocator;
    iterator end();
    size_type size();
    T& back();
    void pop_back();
    void DoPopBack();                                                  // 0x567740
  };
  template<class T> typename deque2<T>::iterator deque2<T>::end() { return mItEnd; }
  template<class T> typename deque2<T>::size_type deque2<T>::size() { return (size_type)(mItEnd - mItBegin); }
  template<class T> T& deque2<T>::back() { return *iterator(mItEnd, typename iterator::Decrement()); }
  template<class T> void deque2<T>::pop_back()
  {
    if(mItEnd.mpCurrent != mItEnd.mpBegin)
        --mItEnd.mpCurrent;
    else
        DoPopBack();
  }
  template<class T> T& DequeIterator2<T>::operator*() const { return *mpCurrent; }

  // A sorted container on top of a deque (insert keeps order; duplicates allowed).
  template<class T> class deque_multiset : public deque2<T> {
  public:
    typedef typename deque2<T>::iterator iterator;
    iterator upper_bound(const T& value);                              // 0x567860
    iterator insert(iterator position, const T& value);                // 0x5676a0
    pair<iterator, bool> insert(const T& value);
  };
  template<class T> pair<typename deque_multiset<T>::iterator, bool> deque_multiset<T>::insert(const T& value)
  {
    iterator itUB(upper_bound(value));
    ScratchSlots<2>();
    return pair<iterator, bool>(insert(itUB, value), true);
  }

  // ------------------------------------------------------------------ vector extras
  template<class T, class A = allocator_s00565760> class vector2 : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef unsigned size_type; typedef vector2<T, A> this_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    vector2(const this_type& x);                                       // 0x50d440
    ~vector2();                                                        // 0x553fb0
    this_type& operator=(const this_type& x);                          // 0x54afe0
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    iterator insert(iterator position, const value_type& value);
    iterator erase(iterator first, iterator last);
    void swap(this_type& x);
    void reserve(size_type n);
    void DoInsertValue(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
    pointer DoAllocate(size_type n) { return n ? (pointer)mAllocator.allocate(n * sizeof(T), __alignof(T), 0) : 0; }
    void DoFree(pointer p, size_type n)
    {
        if(p)
            mAllocator.deallocate(p, n);
    }
  };

  template<class T, class A> typename vector2<T,A>::iterator vector2<T,A>::insert(iterator position, const value_type& value)
  {
    const int n = position - mpBegin;
    if((position != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(position, value);
    else
        ::new(mpEnd++) value_type(value);
    return mpBegin + n;
  }

  // Out-of-line element-range copy (generic assignment loop) used by some erase() instantiations.
  template<class IIt, class OIt> OIt copy_range(IIt first, IIt last, OIt result); // 0x4e4fd0
  template<class IIt, class OIt> inline OIt copy_call(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    return copy_range(first, last, result);
  }

  template<class T, class A> typename vector2<T,A>::iterator vector2<T,A>::erase(iterator first, iterator last)
  {
    iterator const position = eastl::copy_call(last, mpEnd, first);
    ScratchSlots<4>();
    DoDestroyValues(position, mpEnd);
    mpEnd -= (last - first);
    return first;
  }

  template<class T, class A> void vector2<T,A>::swap(this_type& x)
  {
    if(0)       // allocator_s00565760-equality test, compiled out in this configuration
    {
        eastl::swap(mpBegin,    x.mpBegin);
        eastl::swap(mpEnd,      x.mpEnd);
        eastl::swap(mpCapacity, x.mpCapacity);
    }
    else if(1)
    {
        eastl::swap(mpBegin,    x.mpBegin);
        eastl::swap(mpEnd,      x.mpEnd);
        eastl::swap(mpCapacity, x.mpCapacity);
    }
    else
    {
        const this_type temp(*this);
        *this = x;
        x     = temp;
    }
    ScratchSlots<21>();
  }

  template<class T> inline void destruct_trivial(T*, T*) { const bool bHasTrivialDestructor = true; }
  template<class T> inline T* uninitialized_copy_memcpy(T* first, T* last, T* result)
  {
    return (last - first) + (T*)memcpy(result, first, (size_t)((char*)last - (char*)first));
  }
  // The outer helper's bool owns the pack's top byte ([ebp-0xd]); the nested destruct call's
  // bool joins the same pack one byte lower ([ebp-0xe]). The result is written through the
  // reference so both flag stores bracket the copy-result store inside one expansion.
  template<class T> inline void uninitialized_copy_trivial(T* first, T* last, T* result, T*& result_out)
  {
    const bool bHasTrivialCopy = true;
    result_out = uninitialized_copy_memcpy(first, last, result);
    destruct_trivial(first, last);   // DoDestroyValues is empty for this type
  }

  template<class T, class A> void vector2<T,A>::reserve(size_type n)
  {
    if(n > size_type(mpCapacity - mpBegin))
    {
        // (named for /Od slot order: p12 = previous size, p15 = new block, v18 = new end; K=3 -> use 3-name set)
        pointer const p15 = DoAllocate(n);
        pointer v18;
        eastl::uninitialized_copy_trivial(mpBegin, mpEnd, p15, v18);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type p12 = (size_type)(mpEnd - mpBegin);
        mpBegin    = p15;
        mpEnd      = p15 + p12;
        mpCapacity = mpBegin + n;
    }
  }

  // vector_set / vector_map hint inserts
  template<class K, class C = less<K>, class A = allocator_s00565760, class RAC = vector<K, A> >
  class vector_set2 : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C mCompare;   // +0x14
    using base_type::begin; using base_type::end;
    pair<iterator, bool> insert(const value_type& value);                 // 0x554020
    iterator insert(iterator position, const value_type& value);
  };
  template<class K, class C, class A, class RAC>
  typename vector_set2<K,C,A,RAC>::iterator vector_set2<K,C,A,RAC>::insert(iterator position, const value_type& value)
  {
    if((position == end()) || mCompare(value, *position))
    {
        if((position == begin()) || mCompare(*(position - 1), value))
            return base_type::insert(position, value);                     // 0x554f20
    }
    ScratchSlots<12>();
    return insert(value).first;
  }

  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator_s00565760,
           class RAC = vector2<pair<Key, T>, Allocator> >
  class vector_map2 : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    iterator insert(iterator position, const value_type& value);
  };
  template<class K, class T, class C, class A, class RAC>
  typename vector_map2<K,T,C,A,RAC>::iterator vector_map2<K,T,C,A,RAC>::insert(iterator position, const value_type& value)
  {
    iterator itLB;
    if((position != end()) && mValueCompare(value, *position))
        itLB = eastl::lower_bound(begin(), position, value, mValueCompare);
    else
        itLB = eastl::lower_bound(position, end(), value, mValueCompare);
    if((itLB == end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots<3>();
    return itLB;
  }

  // 0x50-byte record vector members (uninitialized copy goes through a relocating helper)
  template<class T> T* uninitialized_copy_finish(T* first, T* last, T* result); // 0x5680a0
  template<> ::m57::Record50* uninitialized_copy_finish(::m57::Record50* first, ::m57::Record50* last, ::m57::Record50* result);
  template<class T> inline T* uninitialized_copy_impl(T* first, T* last, T* dest)
  {
    ScratchSlots<3>();
    for(; first != last; ++first, ++dest)
        ::new(dest) T(*first);
    return dest;
  }
  template<class T> T* uninitialized_copy_ptr2(T* first, T* last, T* result)
  {
    const bool bHasTrivialCopy = false;
    T* const currentDest = uninitialized_copy_impl(first, last, result);
    ScratchSlots<11>();
    uninitialized_copy_finish(first, last, result);
    return currentDest;
  }
}
using namespace eastl;

// ---------------------------------------------------------------------- element types
struct IntRange { int mMin; int mMax; };
struct FloatRange { float mMin; float mMax; };
struct ConstraintTail { uint32_t d[5]; ConstraintTail(const ConstraintTail&); ~ConstraintTail(); }; // copy 0x4e38d0, dtor 0x4e1780
namespace SP { namespace FunctionalMatch {
  // Retail layout (0x24): the 2008 PDB's 0x10-byte struct plus a destructible tail.
  struct Constraint_s00565760 {
    uint32_t mParameter;          // +0x0
    int      mType;               // +0x4
    union {
      IntRange   mIntVal;         // +0x8
      FloatRange mFloatVal;       // +0x8
    };
    ConstraintTail mTail;         // +0x10
    // Stand-in for the compiler-generated scalar deleting destructor (??_G, 0x4e4310), which the
    // original calls out of line (flags 0) when destroying elements in place.
    void* ScalarDeletingDtor(unsigned int flags);
  };
}}
using SP::FunctionalMatch::Constraint_s00565760;

struct Elem28 {
    uint32_t   mKey;
    Constraint_s00565760 mConstraint;   // +0x4
    Elem28(const Elem28& x);
    Elem28& operator=(const Elem28&);   // 0x567a10
};

struct VecSetMember { uint32_t d[7]; VecSetMember(); ~VecSetMember(); };     // ctor 0x571640, dtor 0x564470
struct VecPairMember {                                                     // dtor 0x553fb0
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAlloc[2]; uint32_t mExtra[4];
    VecPairMember() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~VecPairMember();
};
struct __declspec(align(8)) Record50 {
    uint32_t*     mpBegin;     // +0x0
    uint32_t*     mpEnd;       // +0x4
    uint32_t*     mpCapacity;  // +0x8
    uint32_t      mPad;        // +0xc
    VecSetMember  mSet;        // +0x10
    VecPairMember mPairs;      // +0x2c
    Record50();
    Record50(const Record50&);              // 0x5678b0
    Record50& operator=(const Record50&);   // 0x567970
};

struct Pod8 { uint32_t a, b; };
typedef pair<uint32_t, uint32_t> UIntPair;

// ---------------------------------------------------------------------- key -> uint-vector multimaps
struct MapValueU { typedef uint32_t first_type; uint32_t first; vector2<uint32_t> second; ~MapValueU() { ScratchSlots<4>(); } };
typedef rbtree_iterator<MapValueU, const MapValueU*> MapIter;
typedef rbtree<uint32_t, MapValueU, less<uint32_t>, use_first<MapValueU>, MapIter> UIntVecTree;
struct MapValueF { typedef float first_type; float first; vector2<uint32_t> second; };
typedef rbtree_iterator<MapValueF, const MapValueF*> MapIterF;
typedef rbtree<float, MapValueF, less<float>, use_first<MapValueF>, MapIterF> FloatVecTree;

struct UIntRangeMap : public UIntVecTree {
    pair<MapIter, MapIter> FindRange(uint32_t a, uint32_t b);
};
struct FloatRangeMap : public FloatVecTree {
    pair<MapIterF, MapIterF> FindRange(float a, float b);
};
// insert_iterator<vector_set<uint>>::operator= (out-of-line copy)
struct UIntVectorSet;
template<> class insert_iterator<UIntVectorSet>;
struct UIntVectorSet : public vector_set2<uint32_t> {};     // insert is 0x566060
template<> class insert_iterator<UIntVectorSet> {
public:
    UIntVectorSet&           container;
    UIntVectorSet::iterator  it;
    insert_iterator& operator=(const uint32_t& value);
};
// @ 0x00565a80
insert_iterator<UIntVectorSet>& insert_iterator<UIntVectorSet>::operator=(const uint32_t& value)
{
    ScratchSlots<16>();
    it = container.insert(it, value);
    ++it;
    return *this;
}
template<> inline void vector2<Constraint_s00565760>::DoDestroyValues(pointer first, pointer last)
{
    for(; first < last; ++first)
        first->ScalarDeletingDtor(0);
}
// @ 0x00565df0
template void vector2<uint32_t>::swap(vector2<uint32_t>&);
// @ 0x00565f50
template void vector2<uint32_t>::reserve(unsigned);
// @ 0x00566060
template vector_set2<uint32_t>::iterator vector_set2<uint32_t>::insert(uint32_t*, const uint32_t&);

// ---------------------------------------------------------------------- vector<Record50>
template<> inline void vector2<Record50>::DoFree(pointer p, size_type n)
{
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
}
// @ 0x005660e0
template<> vector2<Record50>::iterator vector2<Record50>::erase(iterator first, iterator last)
{
    iterator const position = eastl::copy(last, mpEnd, first);
    ScratchSlots<8>();
    DoDestroyValues(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

struct copy_backward_impl_s00565760 {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        while(last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};
template<class BI1, class BI2> inline BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd)
{
    uint32_t unusedA, unusedB;
    {
        const bool cap = false;
        const bool count = false;
        const bool p24 = false;
        ScratchSlots<2>();
        return copy_backward_impl_s00565760::do_copy(first, last, resultEnd);
    }
}

// @ 0x005661b0
template<> void vector2<Record50>::DoInsertValue(iterator position, const value_type& value)
{
    if(mpEnd != mpCapacity)
    {
        const Record50* pValue = &value;
        if((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) value_type(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    }
    else
    {
        // names chosen for /Od slot order: t2 = previous size, n26 = new size, other = new data, n16 = new end
        const size_type t2 = size_type(mpEnd - mpBegin);
        const size_type n26 = (t2 > 0) ? (2 * t2) : 1;
        pointer const   other = DoAllocate(n26);
        pointer n16 = eastl::uninitialized_copy_ptr2(mpBegin, position, other);
        ::new(n16) value_type(value);
        n16 = eastl::uninitialized_copy_ptr2(position, mpEnd, ++n16);
        ScratchSlots<27>();
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        mpBegin    = other;
        mpEnd      = n16;
        mpCapacity = other + n26;
    }
}
// @ 0x00566490
template Record50* eastl::uninitialized_copy_ptr2(Record50*, Record50*, Record50*);

// ---------------------------------------------------------------------- rbtree out-of-line members
typedef rbtree<uint32_t, uint32_t, less<uint32_t>, use_self<uint32_t> > UIntTree;
typedef rbtree_iterator<int, const int*> IntIterC;
typedef rbtree<int, int, less<int>, use_self<int>, IntIterC> IntTreeC;
typedef rbtree_iterator<float, const float*> FloatIterC;
typedef rbtree<float, float, less<float>, use_self<float>, FloatIterC> FloatTreeC;

// @ 0x00566510
template UIntTree::iterator UIntTree::erase(UIntTree::iterator);
// @ 0x00566570
template UIntVecTree::iterator UIntVecTree::erase(UIntVecTree::iterator);
template<> IntTreeC::iterator IntTreeC::DoInsertKeyImpl(node_type* pNodeParent, const int& key, bool bForceToLeft);
// @ 0x00566600
template pair<IntTreeC::iterator, bool> IntTreeC::DoInsertKey(const int&, true_type);
// @ 0x00566880
template FloatTreeC::iterator FloatTreeC::lower_bound(const float&);
// @ 0x00566900
template void UIntVecTree::DoNukeSubtree(UIntVecTree::node_type*);

}  // namespace m57

extern "C" void* __cdecl memset(void* dst, int c, size_t n);
void* operator new[](size_t n, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0xf473a0
namespace m69 {
struct Record50;
namespace eastl {
  class allocator_s00566970 {
  public:
    const char* mpName;
    int         mFlags;
    void* allocate(size_t n, size_t alignment, size_t offset) { return EASTL_Allocate(this, n, alignment, offset); }
    void  deallocate(void* p, size_t) { delete[] (char*)p; }
  };

  struct true_type {};
  template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
  template<class T> struct use_self { const T& operator()(const T& x) const { return x; } };
  template<class P> struct use_first { const typename P::first_type& operator()(const P& x) const { return x.first; } };
  template<class T1, class T2> struct pair {
    typedef T1 first_type; typedef T2 second_type;
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
  };

  template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare);
  template<class FI, class T, class Compare> FI upper_bound(FI first, FI last, const T& value, Compare compare);

  // ------------------------------------------------------------------ rbtree
  typedef ::eastl::rbtree_node_base rbtree_node_base_s00566970;
  template<class V> struct rbtree_node : public rbtree_node_base_s00566970 { V mValue; };

  template<class V, class Pointer = V*> struct rbtree_iterator {
    typedef rbtree_node<V> node_type;
    node_type* mpNode;
    rbtree_iterator();
    explicit rbtree_iterator(const node_type* pNode);                  // 0x566c50
    rbtree_iterator(const rbtree_iterator<V, const V*>& x);            // 0x5673e0 (const_iterator copy)
    rbtree_iterator& operator++();                                     // 0x422c50
    V* operator->() const;
  };
  // 0x566c50 and 0x5673e0: retail folded every instantiation of these into one copy each
  template<class V, class P> rbtree_iterator<V, P>::rbtree_iterator(const node_type* pNode)
    : mpNode(const_cast<node_type*>(pNode)) {}
  template<class V, class P> rbtree_iterator<V, P>::rbtree_iterator(const rbtree_iterator<V, const V*>& x)
    : mpNode(x.mpNode) {}
  template<class V, class P> inline bool operator==(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode == b.mpNode; }
  template<class V, class P> inline bool operator!=(const rbtree_iterator<V, P>& a, const rbtree_iterator<V, P>& b) { return a.mpNode != b.mpNode; }

  // Iter: the tree's iterator type. Some instantiations have a trivially-copyable iterator,
  // others copy through the out-of-line 0x5673e0 constructor.
  template<class K, class V, class Compare, class ExtractKey, class Iter = rbtree_iterator<V> >
  class rbtree {
  public:
    typedef rbtree_node<V> node_type; typedef Iter iterator; typedef K key_type; typedef unsigned size_type;
    typedef rbtree_iterator<V, const V*> const_iterator;
    Compare          mCompare;
    rbtree_node_base_s00566970 mAnchor;
    size_type        mnSize;
    allocator_s00566970        mAllocator;

    rbtree(const allocator_s00566970& a);                                         // 0x4b5980
    iterator end() { return iterator((node_type*)&mAnchor); }
    iterator find(const key_type& key);
    iterator lower_bound(const key_type& key);
    iterator upper_bound(const key_type& key);
    pair<iterator, bool> DoInsertKey(const key_type& key, true_type);
    iterator DoInsertKeyImpl(node_type* pNodeParent, const key_type& key, bool bForceToLeft); // 0x5681f0
    size_type erase(const key_type& key);
    iterator erase(iterator position);
    void clear();
    void reset();
    void DoNukeSubtree(node_type* pNode);
    void DoFreeNode(node_type* pNode);
    pair<const_iterator, const_iterator> equal_range(const key_type& key);
  };

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::find(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    if((pRangeEnd != &mAnchor) && !mCompare(key, extractKey(pRangeEnd->mValue)))
        return iterator(pRangeEnd);
    return iterator((node_type*)&mAnchor);
  }

  template<class K, class V, class C, class E, class I>
  inline void rbtree<K,V,C,E,I>::DoFreeNode(node_type* pNode)
  {
    pNode->~node_type();
    mAllocator.deallocate(pNode, sizeof(node_type));
  }

  template<class K, class V, class C, class E, class I>
  inline typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::erase(iterator position)
  {
    const iterator iErase(position);
    --mnSize;
    ((::NodeCursor*)&position)->Advance();
    ::eastl::RBTreeErase(iErase.mpNode, &mAnchor);
    DoFreeNode(iErase.mpNode);
    return position;
  }

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::size_type rbtree<K,V,C,E,I>::erase(const key_type& key)
  {
    const iterator it(find(key));
    if(it != end())
    {
        erase(it);
        return 1;
    }
    return 0;
  }

  template<class K, class V, class C, class E, class I>
  inline void rbtree<K,V,C,E,I>::reset()
  {
    mAnchor.mpNodeRight  = &mAnchor;
    mAnchor.mpNodeLeft   = &mAnchor;
    mAnchor.mpNodeParent = 0;
    mAnchor.mColor       = 0;
    mnSize               = 0;
  }

  template<class K, class V, class C, class E, class I>
  void rbtree<K,V,C,E,I>::clear()
  {
    DoNukeSubtree((node_type*)mAnchor.mpNodeParent);
    reset();
  }

  template<class K, class V, class C, class E, class I>
  pair<typename rbtree<K,V,C,E,I>::const_iterator, typename rbtree<K,V,C,E,I>::const_iterator>
  rbtree<K,V,C,E,I>::equal_range(const key_type& key)
  {
    return pair<const_iterator, const_iterator>(lower_bound(key), upper_bound(key));
  }

  template<class K, class V, class C = less<K> >
  class multiset : public rbtree<K, V, C, use_self<K> > {
  public:
    typedef rbtree<K, V, C, use_self<K> > base_type;
    multiset(const allocator_s00566970& a);
  };
  template<class K, class V, class C>
  multiset<K,V,C>::multiset(const allocator_s00566970& a) : base_type(a) {}

  // ------------------------------------------------------------------ vector
  template<class T, class A> struct VectorBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBase();                                                      // 0x566430 (T50)
  };
  template<class T, class A = allocator_s00566970> class vector : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef const T& const_reference; typedef unsigned size_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    ~vector();
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    size_type size() const { return (size_type)(mpEnd - mpBegin); }
    void reserve(size_type n);
    void push_back();
    void push_back(const value_type& value);
    iterator erase(iterator position);
    iterator insert(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last);
    void DoInsertValue(iterator position, const value_type& value);
    pointer DoAllocate(size_type n);
    void DoFree(pointer p, size_type n);
  };

  template<class T, class A> inline void vector<T,A>::DoDestroyValues(pointer first, pointer last)
  {
    for(; first < last; ++first)
        first->~value_type();
  }

  template<class T, class A> inline typename vector<T,A>::pointer vector<T,A>::DoAllocate(size_type n)
  {
    return n ? (pointer)mAllocator.allocate(n * sizeof(T), 8, 0) : 0;
  }

  template<class T, class A> inline void vector<T,A>::DoFree(pointer p, size_type n)
  {
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
  }

  template<class IIt, class FIt> FIt uninitialized_copy_ptr(IIt first, IIt last, FIt dest); // 0x566490

  template<class T, class A> void vector<T,A>::reserve(size_type n)
  {
    if(n > size_type(mpCapacity - mpBegin))
    {
        ScratchSlots<18>();
        pointer const pNewData = DoAllocate(n);
        eastl::uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type nPrevSize = (size_type)(mpEnd - mpBegin);
        mpBegin    = pNewData;
        mpEnd      = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
  }

  template<class T, class A> void vector<T,A>::push_back()
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type();
    else
        DoInsertValue(mpEnd, value_type());
    ScratchSlots<12>();
  }

  template<class T, class A> void vector<T,A>::push_back(const value_type& value)
  {
    if(mpEnd < mpCapacity)
        ::new(mpEnd++) value_type(value);
    else
        DoInsertValue(mpEnd, value);
    ScratchSlots<15>();
  }

  // Generic (non-memmove) copy path. The three const bools are EASTL's compile-time
  // dispatch flags (all false for these iterator/value types); names chosen for /Od slot order.
  struct copy_impl_s00566970 {
    template<class IIt, class OIt> static OIt do_copy(IIt first, IIt last, OIt result)
    {
        for(; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
  };
  // Dead slots of the (elided) iterator-category dispatch layer; their count depends on the output iterator.
  template<class OIt> struct copy_pad { enum { N = 2 }; };
  template<class C> class insert_iterator;
  template<class C> struct copy_pad<insert_iterator<C> > { enum { N = 16 }; };
  template<> struct copy_pad< Record50*> { enum { N = 4 }; };
  template<class IIt, class OIt> inline OIt copy(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    ScratchSlots<copy_pad<OIt>::N>();
    return copy_impl_s00566970::do_copy(first, last, result);
  }

  template<class T, class A> typename vector<T,A>::iterator vector<T,A>::erase(iterator position)
  {
    if((position + 1) < mpEnd)
        eastl::copy(position + 1, mpEnd, position);
    --mpEnd;
    ScratchSlots<5>();
    mpEnd->~value_type();
    return position;
  }

  template<class T, class A> vector<T,A>::~vector()
  {
    ScratchSlots<8>();
    DoDestroyValues(mpBegin, mpEnd);
    ScratchSlots<3>();
  }

  // vector whose base destructor is inline (trivial 16-byte elements)
  template<class T, class A> struct VectorBaseI {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
    ~VectorBaseI()
    {
        if(mpBegin)
            EASTLFree(mpBegin, (size_t)(mpCapacity - mpBegin) * sizeof(T));
    }
    void EASTLFree(T* p, size_t n) { mAllocator.deallocate(p, n); }
  };
  template<class T, class A = allocator_s00566970> class vectorI : public VectorBaseI<T, A> {
  public:
    typedef VectorBaseI<T, A> base_type; typedef T* pointer; typedef T value_type;
    using base_type::mpBegin; using base_type::mpEnd;
    ~vectorI() { DoDestroyValues(mpBegin, mpEnd); }
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
  };

  // ------------------------------------------------------------------ vector_set / vector_map
  template<class K, class C = less<K>, class A = allocator_s00566970, class RAC = vector<K, A> >
  class vector_set : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s00566970 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator lower_bound(const value_type& k) { return eastl::lower_bound(begin(), end(), k, mCompare); }
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_set<K,C,A,RAC>::iterator, bool> vector_set<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itLB(lower_bound(value));
    if((itLB != end()) && !mCompare(value, *itLB))
        return pair<iterator, bool>(itLB, false);
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itLB, value), true);
  }

  template<class K, class C = less<K>, class A = allocator_s00566970, class RAC = vector<K, A> >
  class vector_multiset : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C        mCompare;      // +0x14 (allocator_s00566970 is 8 bytes)
    using base_type::begin; using base_type::end;
    iterator upper_bound(const value_type& k) { return eastl::upper_bound(begin(), end(), k, mCompare); }
    pair<iterator, bool> insert(const value_type& value);
  };

  template<class K, class C, class A, class RAC>
  pair<typename vector_multiset<K,C,A,RAC>::iterator, bool> vector_multiset<K,C,A,RAC>::insert(const value_type& value)
  {
    const iterator itUB(upper_bound(value));
    ScratchSlots<3>();
    return pair<iterator, bool>(base_type::insert(itUB, value), true);
  }

  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator_s00566970,
           class RAC = vector<pair<Key, T>, Allocator> >
  class vector_map : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    typedef Key key_type; typedef T mapped_type; typedef Compare key_compare;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    key_compare key_comp() const { return mValueCompare.c; }
    iterator lower_bound(const key_type& k) { return eastl::lower_bound(begin(), end(), k, mValueCompare); }
    iterator insert(iterator position, const value_type& value);
    mapped_type& operator[](const key_type& k);
  };

  template<class K, class T, class C, class A, class RAC>
  typename vector_map<K,T,C,A,RAC>::mapped_type& vector_map<K,T,C,A,RAC>::operator[](const key_type& k)
  {
    iterator itLB(lower_bound(k));
    if((itLB == end()) || key_comp()(k, (*itLB).first))
        itLB = insert(itLB, value_type(k, mapped_type()));
    return (*itLB).second;
  }

  // ------------------------------------------------------------------ insert_iterator + set algorithms
  template<class Container> class insert_iterator {
  public:
    typedef typename Container::iterator iterator_type;
    Container&    container;
    iterator_type it;
    insert_iterator(Container& x, iterator_type itNew) : container(x), it(itNew) {}
    insert_iterator& operator=(const typename Container::value_type& value)
    {
        it = container.insert(it, value);
        ++it;
        return *this;
    }
    insert_iterator& operator*() { return *this; }
    insert_iterator& operator++() { return *this; }
    insert_iterator& operator++(int) { return *this; }
  };
  template<class Container> inline insert_iterator<Container> inserter(Container& x, typename Container::iterator i)
  { return insert_iterator<Container>(x, i); }

  template<class I1, class I2, class O>
  O set_intersection(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<13>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
            ++first1;
        else if(*first2 < *first1)
            ++first2;
        else
        {
            *result = *first1;
            ++first1;
            ++first2;
            ++result;
        }
    }
    return result;
  }

  template<class I1, class I2, class O>
  O set_difference(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<7>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
        {
            *result = *first1;
            ++first1;
            ++result;
        }
        else if(*first2 < *first1)
            ++first2;
        else
        {
            ++first1;
            ++first2;
        }
    }
    return eastl::copy(first1, last1, result);
  }

  template<class I1, class I2, class O>
  O set_union(I1 first1, I1 last1, I2 first2, I2 last2, O result);   // 0x567400

  // ------------------------------------------------------------------ deque
  template<class T> struct DequeIterator {
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator(const DequeIterator& x);                              // 0x420050
    DequeIterator& operator++();                                        // 0x5677f0
  };
  template<class T> inline bool operator!=(const DequeIterator<T>& a, const DequeIterator<T>& b) { return a.mpCurrent != b.mpCurrent; }
  template<class T> struct DequeBase {
    T** mpPtrArray; size_t mnPtrArraySize; DequeIterator<T> mItBegin; DequeIterator<T> mItEnd; allocator_s00566970 mAllocator;
    ~DequeBase();                                                       // 0x501ef0
  };
  template<class T> class deque : public DequeBase<T> {
  public:
    typedef DequeIterator<T> iterator; typedef T value_type;
    using DequeBase<T>::mItBegin; using DequeBase<T>::mItEnd;
    ~deque();
    iterator begin();
  };
  template<class T> deque<T>::~deque()
  {
    for(iterator itCurrent(mItBegin); itCurrent != mItEnd; ++itCurrent)
        itCurrent.mpCurrent->~value_type();
  }
  template<class T> typename deque<T>::iterator deque<T>::begin() { return mItBegin; }
}
using namespace eastl;
// ---------------------------------------------------------------------- additional EASTL members
extern "C" void* __cdecl memcpy(void* dst, const void* src, size_t n);
namespace eastl {
  template<class T> inline void swap(T& a, T& b) { T temp(a); a = b; b = temp; }

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::lower_bound(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(!mCompare(extractKey(pCurrent->mValue), key))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
  }

  template<class K, class V, class C, class E, class I>
  void rbtree<K,V,C,E,I>::DoNukeSubtree(node_type* pNode)
  {
    while(pNode)
    {
        DoNukeSubtree((node_type*)pNode->mpNodeRight);
        node_type* const pNodeLeft = (node_type*)pNode->mpNodeLeft;
        DoFreeNode(pNode);
        pNode = pNodeLeft;
    }
    ScratchSlots<2>();   // dead slots of the inlined node destructor (these trees free nodes out of line)
  }

  template<class K, class V, class C, class E, class I>
  pair<typename rbtree<K,V,C,E,I>::iterator, bool> rbtree<K,V,C,E,I>::DoInsertKey(const key_type& key, true_type)
  {
    E extractKey;
    node_type* pCurrent    = (node_type*)mAnchor.mpNodeParent;
    node_type* pLowerBound = (node_type*)&mAnchor;
    node_type* pParent;
    bool bValueLessThanNode = true;

    while(pCurrent)
    {
        bValueLessThanNode = mCompare(key, extractKey(pCurrent->mValue));
        pLowerBound        = pCurrent;
        if(bValueLessThanNode)
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if(bValueLessThanNode)
    {
        if(pLowerBound != (node_type*)mAnchor.mpNodeLeft)
            pLowerBound = (node_type*)::eastl::RBTreeDecrement(pLowerBound);
        else
        {
            const iterator itResult(DoInsertKeyImpl(pLowerBound, key, false));
            return pair<iterator, bool>(itResult, true);
        }
    }

    if(mCompare(extractKey(pLowerBound->mValue), key))
    {
        const iterator itResult(DoInsertKeyImpl(pParent, key, false));
        return pair<iterator, bool>(itResult, true);
    }

    return pair<iterator, bool>(iterator(pLowerBound), false);
  }

  // ------------------------------------------------------------------ deque extras
  template<class T> struct DequeIterator2 {
    enum { kSubarraySize = 32 };
    struct Decrement {};
    T* mpCurrent; T* mpBegin; T* mpEnd; T** mpCurrentArrayPtr;
    DequeIterator2(const DequeIterator2& x);                           // 0x420050
    DequeIterator2(const DequeIterator2& x, Decrement);                // 0x5677a0
    T& operator*() const;                                              // 0x5658b0
    DequeIterator2& operator--();                                      // 0x5692d0
    DequeIterator2& operator++();
    DequeIterator2& operator+=(int n);                                 // 0x56a270
    void SetSubarray(T** pCurrentArrayPtr);                            // 0x569340
  };
  template<class T> inline int operator-(const DequeIterator2<T>& a, const DequeIterator2<T>& b)
  {
    return ((int)DequeIterator2<T>::kSubarraySize * ((a.mpCurrentArrayPtr - b.mpCurrentArrayPtr) - 1)) +
           (a.mpCurrent - a.mpBegin) + (b.mpEnd - b.mpCurrent);
  }
  template<class T> DequeIterator2<T>& DequeIterator2<T>::operator+=(int n)
  {
    const int subarrayPosition = (mpCurrent - mpBegin) + n;

    if((size_t)subarrayPosition < (size_t)kSubarraySize)
        mpCurrent += n;
    else
    {
        const int subarrayIndex = ((16777216 + subarrayPosition) / kSubarraySize) - (16777216 / kSubarraySize);
        SetSubarray(mpCurrentArrayPtr + subarrayIndex);
        mpCurrent = mpBegin + (subarrayPosition - (subarrayIndex * kSubarraySize));
    }
    return *this;
  }
  template<class RI> inline int distance_impl(RI first, RI last) { return last - first; }
  template<class I> int distance(I first, I last)                      // 0x56a090
  {
    ScratchSlots<1>();
    return eastl::distance_impl(first, last);
  }
  template<class T> class deque2 {
  public:
    typedef DequeIterator2<T> iterator; typedef T value_type; typedef unsigned size_type;
    T** mpPtrArray; size_t mnPtrArraySize; iterator mItBegin; iterator mItEnd;
    uint32_t mAllocator;   // 4 bytes here: the derived set's comparator sits at +0x2c
    iterator begin();                                                  // 0x565740
    iterator end();                                                    // 0x565760
    size_type size();
    T& back();
    void pop_back();
    void push_back(const value_type& value);                           // 0x568f70
    void push_front(const value_type& value);                          // 0x568f00
    iterator insert(iterator position, const value_type& value);
    iterator DoInsertValue(iterator position, const value_type& value); // 0x568ff0
    void DoPopBack();
    void DoFreeSubarray(T* p);                                         // 0x569260
  };
  template<class T> typename deque2<T>::iterator deque2<T>::end() { return mItEnd; }
  template<class T> typename deque2<T>::size_type deque2<T>::size() { return (size_type)(mItEnd - mItBegin); }
  template<class T> T& deque2<T>::back() { return *iterator(mItEnd, typename iterator::Decrement()); }
  template<class T> void deque2<T>::pop_back()
  {
    if(mItEnd.mpCurrent != mItEnd.mpBegin)
        --mItEnd.mpCurrent;
    else
        DoPopBack();
  }
  template<class T> T& DequeIterator2<T>::operator*() const { return *mpCurrent; }

  // A sorted container on top of a deque (insert keeps order; duplicates allowed).
  template<class T, class Compare = less<T> > class deque_multiset : public deque2<T> {
  public:
    typedef deque2<T> base_type; typedef typename deque2<T>::iterator iterator;
    Compare  mCompare;      // +0x2c
    using base_type::begin; using base_type::end;
    iterator upper_bound(const T& value);
    pair<iterator, bool> insert(const T& value);
  };
  template<class T, class C> typename deque_multiset<T,C>::iterator deque_multiset<T,C>::upper_bound(const T& value)
  {
    return eastl::lower_bound(begin(), end(), value, mCompare);        // 0x569380
  }
  template<class T, class C> pair<typename deque_multiset<T,C>::iterator, bool> deque_multiset<T,C>::insert(const T& value)
  {
    iterator itUB(upper_bound(value));
    ScratchSlots<2>();
    return pair<iterator, bool>(base_type::insert(itUB, value), true);
  }
  template<class T> typename deque2<T>::iterator deque2<T>::insert(iterator position, const value_type& value)
  {
    if(position.mpCurrent == mItEnd.mpCurrent)
    {
        push_back(value);
        return iterator(mItEnd, typename iterator::Decrement());
    }
    else if(position.mpCurrent == mItBegin.mpCurrent)
    {
        push_front(value);
        return mItBegin;
    }
    return DoInsertValue(position, value);
  }
  template<class T> void deque2<T>::DoPopBack()
  {
    DoFreeSubarray(mItEnd.mpBegin);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr - 1);
    mItEnd.mpCurrent = mItEnd.mpEnd - 1;
  }

  // ------------------------------------------------------------------ vector extras
  template<class T, class A = allocator_s00566970> class vector2 : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* pointer; typedef T* iterator; typedef T value_type;
    typedef unsigned size_type; typedef vector2<T, A> this_type;
    using base_type::mpBegin; using base_type::mpEnd; using base_type::mpCapacity; using base_type::mAllocator;
    vector2(const this_type& x);                                       // 0x50d440
    ~vector2();                                                        // 0x553fb0
    this_type& operator=(const this_type& x);                          // 0x54afe0
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    iterator insert(iterator position, const value_type& value);
    iterator erase(iterator first, iterator last);
    void swap(this_type& x);
    void reserve(size_type n);
    void DoInsertValue(iterator position, const value_type& value);
    void DoDestroyValues(pointer first, pointer last)
    {
        for(; first < last; ++first)
            first->~value_type();
    }
    pointer DoAllocate(size_type n) { return n ? (pointer)mAllocator.allocate(n * sizeof(T), __alignof(T), 0) : 0; }
    void DoFree(pointer p, size_type n)
    {
        if(p)
            mAllocator.deallocate(p, n);
    }
  };

  template<class T, class A> typename vector2<T,A>::iterator vector2<T,A>::insert(iterator position, const value_type& value)
  {
    const int n = position - mpBegin;
    if((position != mpEnd) || (mpEnd == mpCapacity))
        DoInsertValue(position, value);
    else
        ::new(mpEnd++) value_type(value);
    return mpBegin + n;
  }

  // Out-of-line element-range copy (generic assignment loop) used by some erase() instantiations.
  template<class IIt, class OIt> OIt copy_range(IIt first, IIt last, OIt result); // 0x4e4fd0
  template<class IIt, class OIt> inline OIt copy_call(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    return copy_range(first, last, result);
  }

  template<class T, class A> typename vector2<T,A>::iterator vector2<T,A>::erase(iterator first, iterator last)
  {
    iterator const position = eastl::copy_call(last, mpEnd, first);
    ScratchSlots<4>();
    DoDestroyValues(position, mpEnd);
    mpEnd -= (last - first);
    return first;
  }

  template<class T, class A> void vector2<T,A>::swap(this_type& x)
  {
    if(0)       // allocator_s00566970-equality test, compiled out in this configuration
    {
        eastl::swap(mpBegin,    x.mpBegin);
        eastl::swap(mpEnd,      x.mpEnd);
        eastl::swap(mpCapacity, x.mpCapacity);
    }
    else if(1)
    {
        eastl::swap(mpBegin,    x.mpBegin);
        eastl::swap(mpEnd,      x.mpEnd);
        eastl::swap(mpCapacity, x.mpCapacity);
    }
    else
    {
        const this_type temp(*this);
        *this = x;
        x     = temp;
    }
    ScratchSlots<21>();
  }

  template<class T> inline void destruct_trivial(T*, T*) { const bool bHasTrivialDestructor = true; }
  template<class T> inline T* uninitialized_copy_memcpy(T* first, T* last, T* result)
  {
    const bool bHasTrivialCopy = true;
    return (last - first) + (T*)memcpy(result, first, (size_t)((char*)last - (char*)first));
  }
  template<class T> inline T* uninitialized_copy_trivial(T* first, T* last, T* result)
  {
    return uninitialized_copy_memcpy(first, last, result);
  }

  template<class T, class A> void vector2<T,A>::reserve(size_type n)
  {
    if(n > size_type(mpCapacity - mpBegin))
    {
        // (named for /Od slot order: p12 = previous size, p15 = new block, v18 = new end; K=3 -> use 3-name set)
        pointer const p15 = DoAllocate(n);
        pointer v18 = eastl::uninitialized_copy_trivial(mpBegin, mpEnd, p15);
        { const bool bHasTrivialDestructor = true; }   // DoDestroyValues is empty for this type
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        const size_type p12 = (size_type)(mpEnd - mpBegin);
        mpBegin    = p15;
        mpEnd      = p15 + p12;
        mpCapacity = mpBegin + n;
    }
  }

  // vector_set / vector_map hint inserts
  template<class K, class C = less<K>, class A = allocator_s00566970, class RAC = vector<K, A> >
  class vector_set2 : public RAC {
  public:
    typedef RAC base_type; typedef K value_type; typedef typename RAC::iterator iterator;
    C mCompare;   // +0x14
    using base_type::begin; using base_type::end;
    pair<iterator, bool> insert(const value_type& value);                 // 0x554020
    iterator insert(iterator position, const value_type& value);
  };
  template<class K, class C, class A, class RAC>
  typename vector_set2<K,C,A,RAC>::iterator vector_set2<K,C,A,RAC>::insert(iterator position, const value_type& value)
  {
    if((position == end()) || mCompare(value, *position))
    {
        if((position == begin()) || mCompare(*(position - 1), value))
            return base_type::insert(position, value);                     // 0x554f20
    }
    ScratchSlots<12>();
    return insert(value).first;
  }

  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator_s00566970,
           class RAC = vector2<pair<Key, T>, Allocator> >
  class vector_map2 : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;  // +0x14
    using base_type::begin; using base_type::end;
    iterator insert(iterator position, const value_type& value);
  };
  template<class K, class T, class C, class A, class RAC>
  typename vector_map2<K,T,C,A,RAC>::iterator vector_map2<K,T,C,A,RAC>::insert(iterator position, const value_type& value)
  {
    iterator itLB;
    if((position != end()) && mValueCompare(value, *position))
        itLB = eastl::lower_bound(begin(), position, value, mValueCompare);
    else
        itLB = eastl::lower_bound(position, end(), value, mValueCompare);
    if((itLB == end()) || mValueCompare(value, *itLB))
        itLB = base_type::insert(itLB, value);
    ScratchSlots<3>();
    return itLB;
  }

  // 0x50-byte record vector members (uninitialized copy goes through a relocating helper)
  template<class T> void uninitialized_copy_finish(T* first, T* last, T* result); // 0x5680a0
  template<class T> inline T* uninitialized_copy_impl(T* first, T* last, T* dest)
  {
    ScratchSlots<3>();
    for(; first != last; ++first, ++dest)
        ::new(dest) T(*first);
    return dest;
  }
  template<class T> T* uninitialized_copy_ptr2(T* first, T* last, T* result)
  {
    const bool bHasTrivialCopy = false;
    T* const currentDest = uninitialized_copy_impl(first, last, result);
    ScratchSlots<11>();
    uninitialized_copy_finish(first, last, result);
    return currentDest;
  }
}
using namespace eastl;
// ---------------------------------------------------------------------- additional EASTL members
namespace eastl {
  struct false_type {};

  template<class K, class V, class C, class E, class I>
  typename rbtree<K,V,C,E,I>::iterator rbtree<K,V,C,E,I>::upper_bound(const key_type& key)
  {
    E extractKey;
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    while(pCurrent)
    {
        if(mCompare(key, extractKey(pCurrent->mValue)))
        {
            pRangeEnd = pCurrent;
            pCurrent  = (node_type*)pCurrent->mpNodeLeft;
        }
        else
            pCurrent  = (node_type*)pCurrent->mpNodeRight;
    }
    return iterator(pRangeEnd);
  }

  // Non-unique-key insert (multimap / multiset).
  template<class K, class V, class C, class E, class I>
  class rbtree_multi : public rbtree<K, V, C, E, I> {
  public:
    typedef rbtree<K, V, C, E, I> base_type; typedef typename base_type::node_type node_type;
    typedef typename base_type::iterator iterator; typedef K key_type;
    using base_type::mAnchor; using base_type::mCompare;
    iterator DoInsertKey(const key_type& key, false_type);
  };
  template<class K, class V, class C, class E, class I>
  typename rbtree_multi<K,V,C,E,I>::iterator rbtree_multi<K,V,C,E,I>::DoInsertKey(const key_type& key, false_type)
  {
    node_type* pCurrent  = (node_type*)mAnchor.mpNodeParent;
    node_type* pRangeEnd = (node_type*)&mAnchor;
    E extractKey;
    while(pCurrent)
    {
        pRangeEnd = pCurrent;
        if(mCompare(key, extractKey(pCurrent->mValue)))
            pCurrent = (node_type*)pCurrent->mpNodeLeft;
        else
            pCurrent = (node_type*)pCurrent->mpNodeRight;
    }
    return this->DoInsertKeyImpl(pRangeEnd, key, false);   // 0x5685f0
  }

  // lower_bound without a comparator
  template<class FI, class T> FI lower_bound(FI first, FI last, const T& value)
  {
    int d = (int)(last - first);
    while(d > 0)
    {
        FI  i  = first;
        int d2 = d >> 1;
        i += d2;
        if(*i < value)
        {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    ScratchSlots<1>();
    return first;
  }

  // ------------------------------------------------------------------ hashtable node / bucket allocation
  template<class V> struct hash_node { V mValue; hash_node* mpNext; };
  template<class V> class hashtable {
  public:
    typedef hash_node<V> node_type; typedef V value_type; typedef unsigned size_type;
    uint32_t  mPad[7];          // buckets, sizes, rehash policy...
    allocator_s00566970 mAllocator;       // +0x1c
    node_type* DoAllocateNode(const value_type& value);
    node_type** DoAllocateBuckets(size_type n);
  };
  template<class V> typename hashtable<V>::node_type* hashtable<V>::DoAllocateNode(const value_type& value)
  {
    node_type* const pNode = (node_type*)EASTL_Allocate(&mAllocator, sizeof(node_type), __alignof(value_type), 0);
    ::new(&pNode->mValue) value_type(value);
    pNode->mpNext = 0;
    return pNode;
  }
  inline void* AllocateBucketMemory(size_t n)
  {
    void* const p = ::operator new[](n, "Editor", 0, 0, "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    return p;
  }
  template<class V> typename hashtable<V>::node_type** hashtable<V>::DoAllocateBuckets(size_type n)
  {
    node_type** const pBucketArray = (node_type**)AllocateBucketMemory((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = reinterpret_cast<node_type*>((unsigned int)~0);
    return pBucketArray;
  }

  // ------------------------------------------------------------------ deque members
  template<class T> DequeIterator2<T>& DequeIterator2<T>::operator++()
  {
    if(++mpCurrent == mpEnd)
    {
        mpBegin   = *++mpCurrentArrayPtr;
        mpEnd     = mpBegin + kSubarraySize;
        mpCurrent = mpBegin;
    }
    return *this;
  }
}
using namespace eastl;

// ---------------------------------------------------------------------- element types
struct IntRange { int mMin; int mMax; };
struct FloatRange { float mMin; float mMax; };
struct ConstraintTail {                                   // copy 0x4e38d0, assign 0x4e4410, dtor 0x4e1780
    uint32_t d[5];
    ConstraintTail(const ConstraintTail&);
    ConstraintTail& operator=(const ConstraintTail&);
    ~ConstraintTail();
};
struct ConstraintBuilder { bool IsFull() const; };       // 0x526430 (identical-code-folded symbol)
namespace SP { namespace FunctionalMatch {
  // Retail layout (0x24): the 2008 PDB's 0x10-byte struct plus a destructible tail.
  struct Constraint_s00566970 {
    uint32_t mParameter;          // +0x0
    int      mType;               // +0x4
    union {
      IntRange   mIntVal;         // +0x8
      FloatRange mFloatVal;       // +0x8
    };
    ConstraintTail mTail;         // +0x10
    bool IsCompound() const;      // 0x558b20
  };
  struct ConstraintCursor {
    Constraint_s00566970* mpNext;
    Constraint_s00566970* mpCur;
    ConstraintCursor(const ConstraintCursor& x) : mpNext(x.mpNext), mpCur(x.mpCur) {}
    ~ConstraintCursor() { mpNext = 0; }
    Constraint_s00566970* operator->() const { return mpCur; }
    Constraint_s00566970& operator*() const { return *mpCur; }
    ConstraintCursor& operator++() { mpNext++; mpCur = mpNext - 1; return *this; }
  };
  struct ConstraintList {
    void AddEnd(ConstraintBuilder* pBuilder, const Constraint_s00566970& c);              // 0x5623f0
    void AddRange(ConstraintBuilder* pBuilder, const Constraint_s00566970* p, unsigned n);
    void AddRange(ConstraintBuilder* pBuilder, ConstraintCursor c, unsigned n);
  };

  // @ 0x005675a0
  void ConstraintList::AddRange(ConstraintBuilder* pBuilder, const Constraint_s00566970* p, unsigned n)
  {
    for(; !pBuilder->IsFull() && n > 0 && !p->IsCompound(); ++p, --n)
        AddEnd(pBuilder, *p);
  }

  // @ 0x00567600
  void ConstraintList::AddRange(ConstraintBuilder* pBuilder, ConstraintCursor c, unsigned n)
  {
    for(; !pBuilder->IsFull() && n > 0 && !c->IsCompound(); ++c, --n)
        AddEnd(pBuilder, *c);
  }
}}
using SP::FunctionalMatch::Constraint_s00566970;

struct Elem28 {
    uint32_t   mKey;
    Constraint_s00566970 mConstraint;   // +0x4
    Elem28(const Elem28& x);              // 0x565920
    Elem28& operator=(const Elem28& x);
};
// @ 0x00567a10
Elem28& Elem28::operator=(const Elem28& x)
{
    mKey = x.mKey;
    mConstraint = x.mConstraint;
    return *this;
}

// 0x50-byte record (8-byte aligned: it ends with a 64-bit field).
struct Triple { uint32_t* a; uint32_t* b; uint32_t* c; };
struct SubSet {                                  // copy 0x565be0, assign 0x569690
    uint32_t d[5];
    SubSet(const SubSet&);
    SubSet& operator=(const SubSet&);
};
struct Flag { bool mValue; };
struct SetMember {
    SubSet mSub;      // +0x0
    Flag   mFlag;     // +0x14
    float  mWeight;   // +0x18
    SetMember& operator=(const SetMember& x) { mSub = x.mSub; Flag f = x.mFlag; mFlag = f; mWeight = x.mWeight; return *this; }
};
struct VecBase {                                 // copy 0x50d440, assign 0x54afe0
    uint32_t* mpBegin; uint32_t* mpEnd; uint32_t* mpCapacity; uint32_t mAlloc[2]; uint32_t mExtra[2];
    VecBase(const VecBase&);
    VecBase& operator=(const VecBase&);
};
struct VecMember : VecBase {
    VecMember& operator=(const VecMember& x) { VecBase::operator=(x); return *this; }
};
struct Record50 {
    Triple           mRange;    // +0x0
    uint32_t         mCount;    // +0xc
    SetMember        mSet;      // +0x10
    VecMember        mVec;      // +0x2c
    unsigned __int64 mStamp;    // +0x48
    Record50(const Record50& x);
    Record50& operator=(const Record50& x);
};
// @ 0x005678b0
Record50::Record50(const Record50& x)
    : mRange((ScratchSlots<12>(), x.mRange)), mCount(x.mCount), mSet(x.mSet),
      mVec((ScratchSlots<18>(), x.mVec)), mStamp(x.mStamp)
{
}
// @ 0x00567970
Record50& Record50::operator=(const Record50& x)
{
    mRange = x.mRange;
    mCount = x.mCount;
    mSet   = x.mSet;
    ScratchSlots<1>();
    mVec   = x.mVec;
    mStamp = x.mStamp;
    return *this;
}

// ---------------------------------------------------------------------- vectors
template<> inline void vector2<Elem28>::DoFree(pointer p, size_type n)
{
    if(p && ((int*)p)[-1])
        mAllocator.deallocate(p, n);
}
template<class T> T* uninitialized_copy_ptr3(T* first, T* last, T* result);   // 0x568680
template<> Elem28* uninitialized_copy_ptr3(Elem28* first, Elem28* last, Elem28* out);
struct copy_backward_impl_s00566970 {
    template<class BI1, class BI2> static BI2 do_copy(BI1 first, BI1 last, BI2 resultEnd)
    {
        while(last != first)
            *--resultEnd = *--last;
        return resultEnd;
    }
};
template<class BI1, class BI2> inline BI2 copy_backward(BI1 first, BI1 last, BI2 resultEnd)
{
    uint32_t unusedA, unusedB;
    {
        const bool cap = false;
        const bool count = false;
        const bool p24 = false;
        ScratchSlots<2>();
        return copy_backward_impl_s00566970::do_copy(first, last, resultEnd);
    }
}
// @ 0x00566df0
template<> void vector2<Elem28>::DoInsertValue(iterator position, const value_type& value)
{
    if(mpEnd != mpCapacity)
    {
        const Elem28* pValue = &value;
        if((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) value_type(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    }
    else
    {
        // names chosen for /Od slot order: t2 = previous size, n26 = new size, other = new data, n16 = new end
        const size_type t2 = size_type(mpEnd - mpBegin);
        const size_type n26 = (t2 > 0) ? (2 * t2) : 1;
        pointer const   other = DoAllocate(n26);
        pointer n16 = uninitialized_copy_ptr3(mpBegin, position, other);
        ::new(n16) value_type(value);
        n16 = uninitialized_copy_ptr3(position, mpEnd, ++n16);
        ScratchSlots<28>();
        DoFree(mpBegin, (size_type)(mpCapacity - mpBegin));
        mpBegin    = other;
        mpEnd      = n16;
        mpCapacity = other + n26;
    }
}

// @ 0x00566da0
template<> void vector2<Elem28>::DoDestroyValues(pointer first, pointer last)
{
    for(; first < last; ++first)
    {
        ScratchSlots<5>();
        first->~value_type();
    }
}
// @ 0x00567350
template vector2<uint32_t>::iterator vector2<uint32_t>::insert(uint32_t*, const uint32_t&);
// @ 0x00567190
template uint32_t* eastl::lower_bound(uint32_t*, uint32_t*, const uint32_t&);

// ---------------------------------------------------------------------- trees
struct X568110Base {                                   // a tree; copy 0x568110
    rbc_568110::EmptyCompare mCompare;
    rbc_568110::NodeBase     mAnchor;
    unsigned                 mnSize;
    unsigned                 mAllocator;
    X568110Base(const X568110Base& x);
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
};
struct X568110 : X568110Base {};   // implicit (inlined) copy ctor
struct X568320Base {                                   // a tree; copy 0x568320
    rbc_568110::EmptyCompare mCompare;
    rbc_568110::NodeBase     mAnchor;
    unsigned                 mnSize;
    unsigned                 mAllocator;
    X568320Base(const X568320Base& x);
    void reset()
    {
        mAnchor.mpNodeRight  = &mAnchor;
        mAnchor.mpNodeLeft   = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor       = 0;
        mnSize               = 0;
    }
};
struct X568320 : X568320Base {};
struct UIntVector : vector2<uint32_t> {};   // implicit copy ctor calls vector2's (0x50d440)
typedef pair<uint32_t, X568110> PairA;
typedef pair<uint32_t, UIntVector> PairB;
typedef pair<uint32_t, X568320> PairC;
// @ 0x005670d0
template<> pair<uint32_t, X568110>::pair(const uint32_t& x, const X568110& y)
    : first((ScratchSlots<2>(), x)), second(y) {}
// @ 0x00567110
template<> pair<uint32_t, UIntVector>::pair(const uint32_t& x, const UIntVector& y)
    : first((ScratchSlots<18>(), x)), second(y) {}
// @ 0x00567150
template<> pair<uint32_t, X568320>::pair(const uint32_t& x, const X568320& y)
    : first((ScratchSlots<2>(), x)), second(y) {}

typedef rbtree_iterator<float, const float*> FloatIterC;
typedef rbtree<float, float, less<float>, use_self<float>, FloatIterC> FloatTreeC;
typedef rbtree<uint32_t, uint32_t, less<uint32_t>, use_self<uint32_t> > UIntTree;
typedef rbtree<uint32_t, PairA, less<uint32_t>, use_first<PairA> > TreeA;
typedef rbtree<uint32_t, PairC, less<uint32_t>, use_first<PairC> > TreeC;
typedef rbtree_multi<uint32_t, uint32_t, less<uint32_t>, use_self<uint32_t>, rbtree_iterator<uint32_t> > UIntMultiTree;

template<> FloatTreeC::iterator FloatTreeC::DoInsertKeyImpl(node_type* pNodeParent, const float& key, bool bForceToLeft);
template<> void TreeA::DoFreeNode(node_type* pNode);   // 0x5684b0 (out of line)
template<> void TreeC::DoFreeNode(node_type* pNode);   // 0x568590 (out of line)

// @ 0x00566970
template pair<FloatTreeC::iterator, bool> FloatTreeC::DoInsertKey(const float&, true_type);
// @ 0x00566ad0
template void TreeA::DoNukeSubtree(TreeA::node_type*);
// @ 0x00566c70
template UIntTree::iterator UIntTree::upper_bound(const uint32_t&);
// @ 0x00566ce0
template void TreeC::DoNukeSubtree(TreeC::node_type*);
// @ 0x00566d20
template UIntMultiTree::iterator UIntMultiTree::DoInsertKey(const uint32_t&, false_type);

// ---------------------------------------------------------------------- hashtable
typedef pair<uint32_t, uint32_t> UIntPair;
// @ 0x00567200
template hashtable<UIntPair>::node_type* hashtable<UIntPair>::DoAllocateNode(const UIntPair&);
// @ 0x00567260
template hashtable<UIntPair>::node_type** hashtable<UIntPair>::DoAllocateBuckets(unsigned);

// ---------------------------------------------------------------------- deque
struct Pod8 { float mKey; uint32_t mValue; };
inline bool operator<(const Pod8& a, const Pod8& b) { return a.mKey < b.mKey; }
template<> eastl::DequeIterator2<Pod8>::DequeIterator2(const DequeIterator2& x, Decrement);
// @ 0x005676a0
template deque2<Pod8>::iterator deque2<Pod8>::insert(deque2<Pod8>::iterator, const Pod8&);
// @ 0x00567740
template void deque2<Pod8>::DoPopBack();
// @ 0x005677f0
template DequeIterator2<Pod8>& DequeIterator2<Pod8>::operator++();
// @ 0x00569380
template<> DequeIterator2<Pod8> eastl::lower_bound(DequeIterator2<Pod8> first, DequeIterator2<Pod8> last, const Pod8& value, less<Pod8> compare)
{
    int d = eastl::distance(first, last);
    ScratchSlots<12>();
    while(d > 0)
    {
        DequeIterator2<Pod8> i = first;
        int d2 = d >> 1;
        i += d2;
        if(compare(*i, value))
        {
            first = ++i;
            d -= d2 + 1;
        }
        else
            d = d2;
    }
    return first;
}
// @ 0x00567860
template deque_multiset<Pod8>::iterator deque_multiset<Pod8>::upper_bound(const Pod8&);

// ---------------------------------------------------------------------- rbtree_iterator members
// @ 0x00566c50
template rbtree_iterator<uint32_t>::rbtree_iterator(const node_type*);
// @ 0x005673e0
template rbtree_iterator<uint32_t, const uint32_t*>::rbtree_iterator(const rbtree_iterator<uint32_t, const uint32_t*>&);

// ---------------------------------------------------------------------- deque iterator copies
template<class T> DequeIterator2<T>::DequeIterator2(const DequeIterator2& x)          // 0x420050
{
    mpCurrent = x.mpCurrent;
    mpBegin = x.mpBegin;
    mpEnd = x.mpEnd;
    mpCurrentArrayPtr = x.mpCurrentArrayPtr;
}

// ---------------------------------------------------------------------- set_union
namespace eastl {
  template<int Pad, class IIt, class OIt> inline OIt copy_padded(IIt first, IIt last, OIt result)
  {
    const bool cap = false;
    const bool count = false;
    const bool p24 = false;
    ScratchSlots<Pad>();
    return copy_impl_s00566970::do_copy(first, last, result);
  }
  template<class I1, class I2, class O>
  O set_union(I1 first1, I1 last1, I2 first2, I2 last2, O result)
  {
    ScratchSlots<8>();
    while((first1 != last1) && (first2 != last2))
    {
        if(*first1 < *first2)
        {
            *result = *first1;
            ++first1;
        }
        else if(*first2 < *first1)
        {
            *result = *first2;
            ++first2;
        }
        else
        {
            *result = *first1;
            ++first1;
            ++first2;
        }
        ++result;
    }
    return eastl::copy_padded<7>(first2, last2, eastl::copy_padded<4>(first1, last1, result));
  }
}
struct UIntVectorSet : public ::m57::eastl::vector_set2<uint32_t> {};   // insert is 0x566060
// @ 0x00567400
template insert_iterator<UIntVectorSet> eastl::set_union(uint32_t*, uint32_t*, uint32_t*, uint32_t*, insert_iterator<UIntVectorSet>);

// The pair constructors and DoDestroyValues above are specializations of members defined in-class,
// which cl treats as inline: reference them from an emitter with inlining disabled so they are emitted.
#pragma inline_depth(0)
void EmitOutOfLineMembers(void* p, const uint32_t& k, const X568110& a, const UIntVector& b,
                          const X568320& c, vector2<Elem28>& v, Elem28* first, Elem28* last)
{
    ::new(p) PairA(k, a);
    ::new(p) PairB(k, b);
    ::new(p) PairC(k, c);
    v.DoDestroyValues(first, last);
}
#pragma inline_depth()
}  // namespace m69

// ---- helpers migrated from slices s00567680, s005677a0 and s00567a90 ----
struct Wrapper_00567680 {
    void Init_00569210(int a, int b);            // 0x00569210 (__thiscall)
    Wrapper_00567680(int b);
};
// @ 0x00567680
Wrapper_00567680::Wrapper_00567680(int b) { Init_00569210(0, b); }

// @ 0x005677a0
namespace m69 {
template<> eastl::DequeIterator2<Pod8>::DequeIterator2(const DequeIterator2& x, Decrement)
{
    mpCurrent = x.mpCurrent;
    mpBegin = x.mpBegin;
    mpEnd = x.mpEnd;
    mpCurrentArrayPtr = x.mpCurrentArrayPtr;
    --*this;
}
}  // namespace m69

// Vector helpers whose host is passed in ecx (the migrated markers omitted the hidden this).
struct Vec12Stub {
    void DoInsertValue(void* pos, int n, void* value);    // 0x567a90
};
struct IdMap {
    void InsertOne(void* pos, void* value);               // 0x567e70
};

// eastl's DoInsertValues helpers for the 0xc-byte element, as retail's /Od body inlines them
namespace e12_567a90 {
struct E12 { int a, b, c; };
struct false_type_ { false_type_() {} };
struct has_trivial_relocate_ : false_type_ { has_trivial_relocate_() {} };
struct GenericIterator {   // eastl::generic_iterator<E12*>
    E12* mIterator;
    explicit GenericIterator(E12* const& x) : mIterator(x) {}
};
GenericIterator UninitCopyImpl(GenericIterator first, GenericIterator last, GenericIterator result, false_type_);  // 0x00512050
void UninitFillNImpl(GenericIterator first, unsigned n, const E12& value, false_type_);                           // 0x00457450
E12* UninitCopyPtr(E12* first, E12* last, E12* dest);                                                             // 0x0050f8b0
void CopyOut(E12* first, E12* last, E12* dest);                                                                   // 0x0050eb40
inline void uninitialized_copy(E12* first, E12* last, E12* result)
{
    const GenericIterator i(UninitCopyImpl(GenericIterator(first), GenericIterator(last), GenericIterator(result), has_trivial_relocate_()));
}
inline void uninitialized_fill_n_ptr(E12* first, unsigned n, const E12& value)
{
    UninitFillNImpl(GenericIterator(first), n, value, has_trivial_relocate_());
}
struct copy_backward_impl_s00567a90 {
    static E12* do_copy(E12* first, E12* last, E12* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(E12* first, E12* last, E12* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00567a90::do_copy(first, last, dest);
}
inline void fill(E12* first, E12* last, const E12& value)
{
    for (; first != last; ++first)
        *first = value;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(E12* p, unsigned n)
{
    if (p)
        FreeBlock(p, n * sizeof(E12));
}
struct Vec12 { E12* mpBegin; E12* mpEnd; E12* mpCapacity; int mAllocator; };
}  // namespace e12_567a90

// @ 0x00567a90  (eastl vector<0xc-byte element>::DoInsertValues(position, n, value))
#define position ((e12_567a90::E12*)pos)
#define n ((unsigned)n_)
#define mpBegin ((e12_567a90::Vec12*)this)->mpBegin
#define mpEnd ((e12_567a90::Vec12*)this)->mpEnd
#define mpCapacity ((e12_567a90::Vec12*)this)->mpCapacity
void Vec12Stub::DoInsertValue(void* pos, int n_, void* value)
{
    using e12_567a90::E12;
    if (n <= (unsigned)(mpCapacity - mpEnd)) {
        if (n > 0) {
            const E12 temp = *(E12*)value;
            const unsigned nExtra = (unsigned)(mpEnd - position);
            E12* const pEnd = mpEnd;
            if (n < nExtra) {
                e12_567a90::uninitialized_copy(mpEnd - n, mpEnd, mpEnd);
                mpEnd += n;
                e12_567a90::CopyBackward(position, pEnd - n, pEnd);
                e12_567a90::fill(position, position + n, temp);
            } else {
                e12_567a90::uninitialized_fill_n_ptr(mpEnd, n - nExtra, temp);
                mpEnd += n - nExtra;
                e12_567a90::CopyOut(position, pEnd, mpEnd);
                mpEnd += nExtra;
                e12_567a90::ScratchSlots<11>();
                e12_567a90::fill(position, pEnd, temp);
            }
        }
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nGrowSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        const unsigned nNewSize = (nGrowSize > (nPrevSize + n)) ? nGrowSize : (nPrevSize + n);
        E12* const pNewData = nNewSize ? (E12*)EASTL_Allocate(&((e12_567a90::Vec12*)this)->mAllocator, nNewSize * sizeof(E12), 4, 0) : 0;
        E12* pNewEnd = e12_567a90::UninitCopyPtr(mpBegin, position, pNewData);
        e12_567a90::ScratchSlots<8>();
        e12_567a90::uninitialized_fill_n_ptr(pNewEnd, n, *(E12*)value);
        pNewEnd = e12_567a90::UninitCopyPtr(position, mpEnd, pNewEnd + n);
        e12_567a90::ScratchSlots<8>();
        e12_567a90::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef n
#undef mpBegin
#undef mpEnd
#undef mpCapacity

// eastl's DoInsertValue helpers for the 8-byte pair, as retail's /Od body inlines them
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* operator new(unsigned int, void* p) { return p; }
#endif
namespace s8_567e70 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct S8 { int a, b; S8() {} };
S8* UninitCopyPtr(S8* first, S8* last, S8* dest);   // 0x004554f0
struct copy_backward_impl_s00567e70 {
    static S8* do_copy(S8* first, S8* last, S8* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(S8* first, S8* last, S8* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00567e70::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(S8* p, unsigned n)
{
    if (p)
        FreeBlock(p, n * sizeof(S8));
}
struct VecS8 { S8* mpBegin; S8* mpEnd; S8* mpCapacity; int mAllocator; };
}  // namespace s8_567e70

// @ 0x00567e70  (eastl vector<8-byte element>::DoInsertValue(position, value))
#define position ((s8_567e70::S8*)pos)
#define mpBegin ((s8_567e70::VecS8*)this)->mpBegin
#define mpEnd ((s8_567e70::VecS8*)this)->mpEnd
#define mpCapacity ((s8_567e70::VecS8*)this)->mpCapacity
void IdMap::InsertOne(void* pos, void* value)
{
    using s8_567e70::S8;
    if (mpEnd != mpCapacity) {
        const S8* pValue = (const S8*)value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) S8(*(mpEnd - 1));
        s8_567e70::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        S8* const pNewData = nNewSize ? (S8*)EASTL_Allocate(&((s8_567e70::VecS8*)this)->mAllocator, nNewSize * sizeof(S8), 4, 0) : 0;
        S8* pNewEnd = s8_567e70::UninitCopyPtr(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) S8(*(const S8*)value);
        pNewEnd = s8_567e70::UninitCopyPtr(position, mpEnd, ++pNewEnd);
        s8_567e70::ScratchSlots<16>();
        s8_567e70::DoFree(mpBegin, (unsigned)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef mpBegin
#undef mpEnd
#undef mpCapacity
struct RangeRecord80 {
    struct Parameters {
        char storage[0x1c];
        void Destroy_00564470();
    };

    struct Pairs {
        char storage[0x24];
        void Destroy_00553fb0();
    };

    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    unsigned mPad;
    Parameters mSet;
    Pairs mPairs;
};

static __forceinline void DestroyRangeRecord(RangeRecord80* record, unsigned flags)
{
    record->mPairs.Destroy_00553fb0();
    record->mSet.Destroy_00564470();
    if (flags & 1)
        EASTL_allocator_deallocate(record);
}

// @ 0x005680a0
namespace m57 { namespace eastl {
template<> Record50* uninitialized_copy_finish(Record50* first, Record50* last, Record50* out)
{
    unsigned inlineFrame[8];  // Unused slots from the inlined range helper.
    bool tag = false;
    Record50* result = out;
    Record50* begin = first;
    for (; begin != last; ++begin, ++result)
        DestroyRangeRecord((RangeRecord80*)begin, 0);
    return result;
}
}}  // namespace m57::eastl
void * EASTL_Allocate(void *, unsigned int, unsigned int, unsigned int);

// @ 0x00568680
namespace m69 {
template<> Elem28* uninitialized_copy_ptr3(Elem28* first, Elem28* last, Elem28* out)
{
    Elem28* copyEnd;
    bool copyTag = false;
    Elem28* storageValue;
    unsigned copyReservedFrame[2];
    Elem28* copyTo = out;
    Elem28* copyBeginLocal = first;
    bool destroyTag;
    unsigned destroySlotsRecord[5];
    Elem28* sourcePtr;
    Elem28* destroyTo;
    RangeRecord40* copiedElement;
    for (; copyBeginLocal != last; ++copyBeginLocal, ++copyTo) {
        storageValue = copyTo;
        if (storageValue)
            copiedElement = ((RangeRecord40*)storageValue)->Copy_00565920(*(RangeRecord40*)copyBeginLocal);
        else
            copiedElement = 0;
    }
    copyEnd = copyTo;
    destroyTag = false;
    destroyTo = out;
    sourcePtr = first;
    for (; sourcePtr != last; ++sourcePtr, ++destroyTo)
        DestroyRangeRecord((RangeRecord40*)sourcePtr, 0);
    return copyEnd;
}
}  // namespace m69

#pragma optimize("y", off)
namespace eastl {
template<class First, class Last, class Result> Result uninitialized_copy_ptr(First first, Last last, Result result);   // 0x00511f70
}
// @ 0x00568740
void VecRangeStub::RangeCtor(int* first, int* last, int flag) {
    int dead_0[15];
    int dead_1[3];
    int v_l8 = (int)last - (int)first >> 2;
    *(int*)(char*)this = (int)(v_l8 != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(v_l8 << 2), 4, 0) : 0);
    *(int*)((char*)this + 8) = (int)(*(int*)(char*)this + (v_l8 << 2));
    *(int*)((char*)this + 4) = *(int*)((char*)this + 8);
    ::eastl::uninitialized_copy_ptr<unsigned int*, unsigned int*, unsigned int*>((unsigned int*)first, (unsigned int*)last, (unsigned int*)*(int*)(char*)this);
}
#pragma optimize("", on)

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

// ---- EASTL instantiations migrated from slice s00569690 ----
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

// ---------------------------------------------------------------------- deque<Pod8>
struct Pod8 { uint32_t a, b; };
typedef DequeIterator_s00569690<Pod8> Pod8Iter;

}  // namespace s69_

// Members of s69_'s trees that this file only calls (retail's copies live elsewhere).
namespace s69_ {
template<> TreeUV::node_type* TreeUV::DoCreateNode(const value_type& value);
template<> TreeFV::node_type* TreeFV::DoCreateNode(const value_type& value);
template<> TreeUV::node_type* TreeUV::DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest);
template<> TreeFV::node_type* TreeFV::DoCopySubtree(const node_type* pNodeSource, node_type* pNodeDest);
}

namespace m57 {
__forceinline bool KeyLess_005681f0(int a, int b) { return a < b; }
// @ 0x005681f0 ?DoInsertKeyImpl@?$rbtree@HHU?$less@H@eastl@m57@@U?$use_self@H@23@U?$rbtree_iterator@HPBH@23@@eastl@m57@@QAE?AU?$rbtree_iterator@HPBH@23@PAU?$rbtree_node@H@23@ABH_N@Z
template<> IntTreeC::iterator IntTreeC::DoInsertKeyImpl(node_type* pNodeParent, const int& key, bool bForceToLeft) {
    int v_l8;    // the new node (/Od orders the frame by these names)
    int dead_0;
    int v_l16;   // the insert side
    if ((int)(unsigned char&)bForceToLeft != 0 || !(pNodeParent != (node_type*)((char*)this + 4) && (int)(unsigned char)KeyLess_005681f0(key, *(int*)((char*)pNodeParent + 16)) == 0))
        v_l16 = 0;
    else
        v_l16 = 1;
    v_l8 = (int)((::s69_::TreeUV*)this)->DoCreateNode(*(const ::s69_::TreeUV::value_type*)&key);
    RBTreeInsert_009216a0((void*)v_l8, pNodeParent, (char*)this + 4, v_l16);
    *(int*)((char*)this + 20) = *(int*)((char*)this + 20) + 1;
    return iterator((node_type*)v_l8);
}

}  // namespace m57

namespace m69 {
// @ 0x00568110
X568110Base::X568110Base(const X568110Base& x)
    : mAnchor(), mnSize(0)
{
    using namespace rbc_568110;
    reset();
    if (x.mAnchor.mpNodeParent) {
        mAnchor.mpNodeParent = (rbc_568110::NodeBase*)((s69_::TreeUV*)this)->DoCopySubtree(
            (const s69_::TreeUV::node_type*)x.mAnchor.mpNodeParent, (s69_::TreeUV::node_type*)&mAnchor);
        mAnchor.mpNodeRight  = MinChild(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft   = MaxChild(mAnchor.mpNodeParent);
        mnSize               = x.mnSize;
    }
}

// @ 0x00568320
X568320Base::X568320Base(const X568320Base& x)
    : mAnchor(), mnSize(0)
{
    using namespace rbc_568110;
    reset();
    if (x.mAnchor.mpNodeParent) {
        mAnchor.mpNodeParent = (rbc_568110::NodeBase*)((s69_::TreeFV*)this)->DoCopySubtree(
            (const s69_::TreeFV::node_type*)x.mAnchor.mpNodeParent, (s69_::TreeFV::node_type*)&mAnchor);
        mAnchor.mpNodeRight  = MinChild(mAnchor.mpNodeParent);
        mAnchor.mpNodeLeft   = MaxChild(mAnchor.mpNodeParent);
        mnSize               = x.mnSize;
    }
}

// @ 0x00568400 ?DoInsertKeyImpl@?$rbtree@MMU?$less@M@eastl@m69@@U?$use_self@M@23@U?$rbtree_iterator@MPBM@23@@eastl@m69@@QAE?AU?$rbtree_iterator@MPBM@23@PAU?$rbtree_node@M@23@ABM_N@Z
template<> FloatTreeC::iterator FloatTreeC::DoInsertKeyImpl(node_type* pNodeParent, const float& key, bool bForceToLeft) {
    int v_l8;    // the new node (/Od orders the frame by these names)
    int dead_0;
    int v_l16;   // the insert side
    if ((int)(unsigned char&)bForceToLeft != 0 || !(pNodeParent != (node_type*)((char*)this + 4) && (int)(unsigned char)(*(float*)((char*)pNodeParent + 16) > key ? 1 : 0) == 0))
        v_l16 = 0;
    else
        v_l16 = 1;
    v_l8 = (int)((::s69_::TreeFV*)this)->DoCreateNode(*(const ::s69_::TreeFV::value_type*)&key);
    RBTreeInsert_009216a0((void*)v_l8, pNodeParent, (char*)this + 4, v_l16);
    *(int*)((char*)this + 20) = *(int*)((char*)this + 20) + 1;
    return iterator((node_type*)v_l8);
}

#pragma optimize("y", off)
__forceinline void il2c_d_delete_s005684b0(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
struct TreeOwner {
    char mNodeAndKey[0x14];
    ::m57::UIntVecTree mTree;          // +0x14
};
// @ 0x005684b0 ?DoFreeNode@?$rbtree@IU?$pair@IUX568110@m69@@@eastl@m69@@U?$less@I@23@U?$use_first@U?$pair@IUX568110@m69@@@eastl@m69@@@23@U?$rbtree_iterator@U?$pair@IUX568110@m69@@@eastl@m69@@PAU123@@23@@eastl@m69@@QAEXPAU?$rbtree_node@U?$pair@IUX568110@m69@@@eastl@m69@@@23@@Z
template<> void TreeA::DoFreeNode(node_type* pNode) {
    int v_l8;    // the subtree (/Od orders the frame by these names)
    int v_l12;
    v_l8 = (int)pNode + 20;
    ((::m57::UIntVecTree*)v_l8)->DoNukeSubtree(
        (::m57::UIntVecTree::node_type*)*(int*)((char*)v_l8 + 12));
    il2c_d_delete_s005684b0((int)pNode, 0);
    v_l12 = (int)pNode;
    operator delete[]((void*)v_l12);
}
#pragma optimize("", on)

#pragma optimize("y", off)
struct il2c_vc0_s00568590 {
    virtual void s0(); virtual void s1(); virtual void s2();
};
__forceinline void il2c_d_FUN_00f47380_s00568590(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
// @ 0x00568590 ?DoFreeNode@?$rbtree@IU?$pair@IUX568320@m69@@@eastl@m69@@U?$less@I@23@U?$use_first@U?$pair@IUX568320@m69@@@eastl@m69@@@23@U?$rbtree_iterator@U?$pair@IUX568320@m69@@@eastl@m69@@PAU123@@23@@eastl@m69@@QAEXPAU?$rbtree_node@U?$pair@IUX568320@m69@@@eastl@m69@@@23@@Z
template<> void TreeC::DoFreeNode(node_type* pNode) {
    int v_l8 = (int)pNode + 20;
    if (*(int*)(char*)v_l8 != 0) {
        ((il2c_vc0_s00568590*)*(int*)(char*)v_l8)->s2();
    }
    il2c_d_FUN_00f47380_s00568590((int)pNode, 0);
    int v_l12 = (int)pNode;
    operator delete[]((void *)v_l12);
}
#pragma optimize("", on)

}  // namespace m69

namespace m46 { namespace SP { namespace FunctionalMatch {
  // @ 0x00565500
  void ConstraintList::AddFirst(uint32_t key, const Constraint_s005646b0* p, unsigned n)
  {
    if(n > 0 && !p->IsCompound())
    {
        Add(key, *p);
        ++p;
        --n;
    }
    ((::m69::SP::FunctionalMatch::ConstraintList*)this)->AddRange(
        (::m69::ConstraintBuilder*)key, (const ::m69::SP::FunctionalMatch::Constraint_s00566970*)p, n);
  }

  // @ 0x00565560
  void ConstraintList::AddFirst(uint32_t key, ConstraintCursor c, unsigned n)
  {
    if(n > 0 && !c->IsCompound())
    {
        Add(key, *c);
        ++c;
        --n;
    }
    ((::m69::SP::FunctionalMatch::ConstraintList*)this)->AddRange(
        (::m69::ConstraintBuilder*)key, *(const ::m69::SP::FunctionalMatch::ConstraintCursor*)&c, n);
  }

  // @ 0x005655f0
  void ConstraintList::Set(uint32_t key, const Constraint_s005646b0* p, unsigned n)
  {
    ScratchSlots<10>();
    Add(key, Constraint_s005646b0(0x54a32960, 0, true));
    ((::m69::SP::FunctionalMatch::ConstraintList*)this)->AddRange(
        (::m69::ConstraintBuilder*)key, (const ::m69::SP::FunctionalMatch::Constraint_s00566970*)p, n);
    AddEnd(key, Constraint_s005646b0(0xcd6e902c, 0, false));
  }

  // @ 0x00565660
  void ConstraintList::Set(uint32_t key, ConstraintCursor c, unsigned n)
  {
    ScratchSlots<5>();
    Add(key, Constraint_s005646b0(0x54a32960, 0, true));
    ((::m69::SP::FunctionalMatch::ConstraintList*)this)->AddRange(
        (::m69::ConstraintBuilder*)key, *(const ::m69::SP::FunctionalMatch::ConstraintCursor*)&c, n);
    AddEnd(key, Constraint_s005646b0(0xcd6e902c, 0, false));
    ScratchSlots<5>();
  }

}}}

// a 3-float view: rw::math::fpu::Vector3 (rw/math/fpu/VectorTemplates.h) has no out-of-line zeroing method
struct Float3_s0056dec0 {
    float x;
    float y;
    float z;
    Float3_s0056dec0* SetZero();
};

// @ 0x0056dec0
Float3_s0056dec0* Float3_s0056dec0::SetZero()
{
    ScratchSlots<1>();
    ((int*)this)[0] = 0;
    ((int*)this)[1] = 0;
    ((int*)this)[2] = 0;
    return this;
}
