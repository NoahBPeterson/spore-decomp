// src/game/SPGonzago/SPGonzagoPhysics.cpp -- migrated from slice(s) s00565760, s004098a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoPhysics.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include "SP/EditorSlotMap.h"
#include "SP/cJob.h"
#include <math.h>
#include "SPGonzago/VectorOperators.h"
struct KeyPair; KeyPair* LowerBoundPair(KeyPair* first, KeyPair* last, const KeyPair* value);
#pragma intrinsic(fabs)

// ---- items of slice s004098a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct Vec3Data {
    float x, y, z;
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct Vector3 : Vec3Data {
    Vector3() {}
    Vector3(float ax, float ay, float az) { x = ax; y = ay; z = az; }
    Vector3(const Vec3Data& o) { x = o.x; y = o.y; z = o.z; }
    Vector3(const Vector3& o) { x = o.x; y = o.y; z = o.z; }
    Vector3& operator=(const Vector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Matrix3 {
    Vec3Data m[3];
    Matrix3() {}
    Matrix3(const Matrix3& o);  // 0x0041CB40
    Vec3Data& operator[](int i) { return m[i]; }
    const Vec3Data& operator[](int i) const { return m[i]; }
};
Vector3 operator-(const Vec3Data& a, const Vec3Data& b);    // 0x0041DB10
Vector3 operator+(const Vec3Data& a, const Vec3Data& b);    // 0x0041DC10
Vector3 operator*(const Vec3Data& a, const float& s);      // 0x0041DCA0
Vector3 operator*(const float& s, const Vec3Data& a);      // 0x0041DE40
extern "C" Vector3* ScaleInPlace(Vec3Data* v, const float* s) throw(...);  // 0x0041DBA0
Vec3Data& operator+=(Vec3Data& a, const Vec3Data& b);        // 0x0041DDB0
extern "C" int __cdecl Unchecked_idl0(void* a, void* b, const void* c) throw(...);    // 0x0041DAF0 (calls 0x00423160)
inline float Abs(float v) { return (float)fabs(v); }
struct BoundingBox {
    Vec3Data min;
    Vec3Data max;
    void Reset();                                    // 0x00409C00
    void SetCenterRadius(const Vector3& center, float r);  // 0x00409CE0
    Vector3& GetCenter(Vector3& out) const;          // 0x00409B90
    void TransformBy(const struct Transform& t);     // 0x00409DD0
};
struct Transform {
    unsigned short mFlags;    // bit0 = scaled, bit1 = rotated
    unsigned short mVersion;  // bumped on every change
    Vector3 mPos;
    float mScale;
    Matrix3 mRot;

    Transform();                                // 0x00409930
    void RotateY(float angle);                  // 0x004099B0
    void Scale(float s);                        // 0x00409B30
    float GetScale() const { return mScale; }
    bool IsRotated() const { return (mFlags & 2) != 0; }
};
// 0x0041DAF0 is Unchecked_idl0 (declared above), spelled identically in SPBlobShadow.cpp.
void Matrix3_Abs(const Matrix3& in, Matrix3& out);          // 0x0040A0F0
// ---- items of slice s004098a0 end

// ---- items of slice s00565760 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace eastl {
  template<class T1, class T2> struct pair_s0056_5760 {
typedef T1 first_type;
typedef T2 second_type;
    T1 first; T2 second;
    pair_s0056_5760(const T1& x, const T2& y) : first(x), second(y) {}
  };
}
typedef eastl::pair_s0056_5760<uint32_t, uint32_t> UIntPair;
// ---- items of slice s00565760 end

extern const float DAT_01471064;   // 0x01471064 0.5f

struct Pair8 { uint32_t a; uint32_t b; };

struct EmptyCmp { uint8_t c; };
typedef Pair8* (__cdecl *LowerBound4)(Pair8*, Pair8*, const void*, EmptyCmp);

#pragma optimize("y", off)
typedef rw::math::fpu::Vector3Value (__cdecl *VecOp_s00409dd0)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&);
typedef int (__cdecl *VecOpRaw_s00409dd0)(unsigned int, unsigned int, const void*);
#define VEC_SUB ((VecOpRaw_s00409dd0)static_cast<VecOp_s00409dd0>(&rw::math::fpu::operator-))
#define VEC_ADD ((VecOpRaw_s00409dd0)static_cast<VecOp_s00409dd0>(&rw::math::fpu::operator+))
template<class T> __forceinline bool il2c_nz_s00409dd0(T v) { return v != 0; }
struct Matrix3;
void Matrix3_Abs(Matrix3 const &, Matrix3 &);
struct Vector3_s0041ddb0;
Vector3_s0041ddb0 * Vector3_Add(Vector3_s0041ddb0 *, Vector3_s0041ddb0 const *);
// @ 0x00409dd0
void BoundingBox::TransformBy(const Transform& t)
{
    float v_l44_f;
    int v_l40_h[9];
    float v_l64_z;
    float v_l60_f;
    float v_l56_a;
    float v_l52_w;
    float v_l48;
    int v_l116[3];
    int v_l104_30[3];
    int v_l92[3];
    int v_l80_h[3];
    float v_l68;
    int v_l176;
    int dead_0[6];
    float v_l148_d;
    int v_l144_37;
    int v_l140_19;
    float v_l136_41;
    float v_l132_11;
    int v_l128[3];
    int v_l200;
    int v_l196_62;
    int v_l192_29;
    int v_l188[3];
    float v_l208_24;
    int v_l204;
    if ((int)(unsigned char)(unsigned char)il2c_nz_s00409dd0((int)((int)*(unsigned short*)(char*)&t & 2)) != 0) {
        v_l140_19 = (int)VEC_SUB((unsigned int)&v_l80_h, (unsigned int)((int)this + 12), this);
        v_l68 = *(float*)(char*)v_l140_19;
        v_l64_z = *(float*)((char*)v_l140_19 + 4);
        v_l60_f = *(float*)((char*)v_l140_19 + 8);
        v_l144_37 = (int)VEC_ADD((unsigned int)&v_l92, (unsigned int)((int)this + 12), this);
        v_l56_a = *(float*)(char*)v_l144_37;
        v_l52_w = *(float*)((char*)v_l144_37 + 4);
        v_l48 = *(float*)((char*)v_l144_37 + 8);
        v_l148_d = *(float*)((char*)&t + 16);
        v_l44_f = (float)((float)v_l148_d * (float)(0.5f));
        Matrix3_Abs(*(Matrix3 const*)((int)&t + 20), *(Matrix3*)((unsigned int)&v_l40_h));
        ScaleInPlace((Vec3Data*)((unsigned int)&v_l68), (const float*)((unsigned int)&v_l44_f));
        v_l176 = (int)Unchecked_idl0((void*)((unsigned int)&v_l104_30), (void*)((unsigned int)&v_l68), (const void*)((unsigned int)&v_l40_h));
        v_l68 = *(float*)(char*)v_l176;
        v_l64_z = *(float*)((char*)v_l176 + 4);
        v_l60_f = *(float*)((char*)v_l176 + 8);
        ScaleInPlace((Vec3Data*)((unsigned int)&v_l56_a), (const float*)((unsigned int)&v_l44_f));
        v_l192_29 = (int)Unchecked_idl0((void*)((unsigned int)&v_l188), (void*)((unsigned int)&v_l56_a), (const void*)((int)&t + 20));
        v_l56_a = *(float*)(char*)v_l192_29;
        v_l52_w = *(float*)((char*)v_l192_29 + 4);
        v_l48 = *(float*)((char*)v_l192_29 + 8);
        Vector3_Add((Vector3_s0041ddb0 *)((unsigned int)&v_l56_a), (Vector3_s0041ddb0 const *)((int)&t + 4));
        v_l196_62 = (int)VEC_SUB((unsigned int)&v_l116, (unsigned int)&v_l56_a, &v_l68);
        *(float*)(char*)this = *(float*)(char*)v_l196_62;
        *(float*)((char*)this + 4) = *(float*)((char*)v_l196_62 + 4);
        *(float*)((char*)this + 8) = *(float*)((char*)v_l196_62 + 8);
        v_l204 = (int)VEC_ADD((unsigned int)&v_l128, (unsigned int)&v_l56_a, &v_l68);
        v_l200 = (int)this + 12;
        *(float*)(char*)v_l200 = *(float*)(char*)v_l204;
        *(float*)((char*)v_l200 + 4) = *(float*)((char*)v_l204 + 4);
        *(float*)((char*)v_l200 + 8) = *(float*)((char*)v_l204 + 8);
    } else {
        v_l208_24 = *(float*)((char*)&t + 16);
        v_l132_11 = (float)v_l208_24;
        ScaleInPlace((Vec3Data*)this, (const float*)((unsigned int)&v_l132_11));
        Vector3_Add((Vector3_s0041ddb0 *)this, (Vector3_s0041ddb0 const *)((int)&t + 4));
        float v_l212_11 = *(float*)((char*)&t + 16);
        v_l136_41 = (float)v_l212_11;
        ScaleInPlace((Vec3Data*)((int)this + 12), (const float*)((unsigned int)&v_l136_41));
        Vector3_Add((Vector3_s0041ddb0 *)((int)this + 12), (Vector3_s0041ddb0 const *)((int)&t + 4));
    }
}
#pragma optimize("", on)

// @ 0x0040a0f0
void Matrix3_Abs(const Matrix3& in, Matrix3& out)
{
    const Vec3Data& v9 = in[0];
    const float* n28 = &v9[0];
    Vec3Data& hi = out[0];
    float* p30 = &hi[0];
    int key;
    for (key = 0; key < 9; key++)
        p30[key] = Abs(n28[key]);
}

namespace eastl {
  class allocator {
  public:
    const char* mpName;
    int         mFlags;
  };
  template<class T> struct less { bool operator()(const T& a, const T& b) const { return a < b; } };
  template<class T1, class T2> struct pair {
    typedef T1 first_type; typedef T2 second_type;
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
  };
  template<int N> inline void ScratchSlots() { uint32_t s[N]; }
  template<class T, class A> struct VectorBase {
    T* mpBegin; T* mpEnd; T* mpCapacity; A mAllocator;
  };
  template<class T, class A = allocator> class vector2 : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* iterator;
    using base_type::mpBegin; using base_type::mpEnd;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    iterator insert(iterator position, const T& value);
  };
  template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare) {
    return (FI)((LowerBound4)LowerBoundPair)((Pair8*)first, (Pair8*)last, (const void*)&value, *(EmptyCmp*)&compare);
  }

  template<class T, class A = allocator> class vector : public VectorBase<T, A> {
  public:
    typedef VectorBase<T, A> base_type; typedef T* iterator; typedef T value_type;
    using base_type::mpBegin; using base_type::mpEnd;
    iterator begin() { return mpBegin; }
    iterator end() { return mpEnd; }
    iterator insert(iterator position, const value_type& value);
  };
  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator,
           class RAC = vector2<pair<Key, T>, Allocator> >
  class vector_map2 : public RAC {
  public:
    typedef RAC base_type; typedef pair<Key, T> value_type; typedef typename RAC::iterator iterator;
    class value_compare { public: Compare c;
      bool operator()(const value_type& a, const value_type& b) const { return c(a.first, b.first); } };
    value_compare mValueCompare;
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
  typedef pair<uint32_t, uint32_t> UIntPair;
  // @ 0x00565d20
  template vector_map2<uint32_t, uint32_t>::iterator vector_map2<uint32_t, uint32_t>::insert(UIntPair*, const UIntPair&);

  // vector_map and vector_map2 are two faces of one sorted map: the hint insert used by operator[]
  // is the retail body at 0x00565d20, held by vector_map2.  Deriving from it lets operator[] keep
  // its own mangled name while its `insert` call resolves to the one real definition.
  template<class Key, class T, class Compare = less<Key>, class Allocator = allocator,
           class RAC = vector<pair<Key, T>, Allocator> >
  class vector_map : public vector_map2<Key, T, Compare, Allocator, vector2<pair<Key, T>, Allocator> > {
  public:
    typedef vector_map2<Key, T, Compare, Allocator, vector2<pair<Key, T>, Allocator> > base_type;
    typedef pair<Key, T> value_type; typedef typename base_type::iterator iterator;
    typedef Key key_type; typedef T mapped_type; typedef Compare key_compare;
    using base_type::begin; using base_type::end; using base_type::mValueCompare;
    key_compare key_comp() const { return mValueCompare.c; }
    iterator lower_bound(const key_type& k) { return eastl::lower_bound(begin(), end(), k, mValueCompare); }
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
  // @ 0x00564a10
  template uint32_t& vector_map<uint32_t, uint32_t>::operator[](const uint32_t&);
}  // namespace eastl

// ---------------------------------------------------------------------------
// EASTL container instantiations (slice s005646b0) and helpers that the
// developers compiled into this object file, between TransformBy and 0x00565d20.
// Migrated here from src/game/SPEditors/_at_00560000.cpp.
// ---------------------------------------------------------------------------
typedef unsigned int size_t;
#ifndef __PLACEMENT_NEW_INLINE
#define __PLACEMENT_NEW_INLINE
inline void* operator new(unsigned int, void* p) { return p; }
#endif
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
void* EASTL_Allocate(void* pAllocator, size_t n, size_t alignment, int flags); // 0x42dee0

// Declarations the functions below use (from _at_00560000.cpp).
namespace m69 {
namespace eastl {
// ------------------------------------------------------------------ rbtree
  struct rbtree_node_base_s00566970 {
    rbtree_node_base_s00566970* mpNodeRight;
    rbtree_node_base_s00566970* mpNodeLeft;
    rbtree_node_base_s00566970* mpNodeParent;
    char              mColor;
  };
}}

namespace m69 {
namespace eastl {
template<class V> struct rbtree_node : public rbtree_node_base_s00566970 { V mValue; };
}}

namespace m69 {
namespace eastl {
template<class V, class Pointer = V*> struct rbtree_iterator {
    typedef rbtree_node<V> node_type;
    node_type* mpNode;
    rbtree_iterator();
    explicit rbtree_iterator(const node_type* pNode);                  // 0x566c50
    rbtree_iterator(const rbtree_iterator<V, const V*>& x);            // 0x5673e0 (const_iterator copy)
    rbtree_iterator& operator++();                                     // 0x422c50
    V* operator->() const;
  };
}}

namespace m69 {
struct Pod8;
namespace eastl {
template<class T> struct DequeIterator2 { DequeIterator2& operator++(); };   // 0x5677f0
template<class T> class deque2 { public: void DoPopBack(); };                // 0x567740
}
}
struct IdMap { void InsertOne(void* position, void* value); };         // 0x567e70
struct NodeCursor { void* node; NodeCursor* Advance(); };              // 0x422c50
struct UIntVecOut {
    unsigned int* mpBegin; unsigned int* mpEnd;
    unsigned int* erase(unsigned int* first, unsigned int* last);      // 0x4769b0
};

namespace m46 {
namespace eastl {
  template<int N> inline void ScratchSlots() { uint32_t s[N]; }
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
struct Pod4 { uint32_t v; };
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
    bool IsTerminal() const;                                // 0x558b20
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
}}  // namespace SP::FunctionalMatch

// Forwarders to the definitions of the same retail functions.
namespace eastl {
template<> __forceinline rbtree_iterator<int>::rbtree_iterator(const node_type* pNode)
{ typedef m69::eastl::rbtree_iterator<uint32_t> It; ((It*)this)->It::rbtree_iterator((const It::node_type*)pNode); }
template<> __forceinline rbtree_iterator<uint32_t>::rbtree_iterator(const node_type* pNode)
{ typedef m69::eastl::rbtree_iterator<uint32_t> It; ((It*)this)->It::rbtree_iterator((const It::node_type*)pNode); }
template<> __forceinline rbtree_iterator<float>::rbtree_iterator(const node_type* pNode)
{ typedef m69::eastl::rbtree_iterator<uint32_t> It; ((It*)this)->It::rbtree_iterator((const It::node_type*)pNode); }
template<> __forceinline DequeIterator<Pod4>& DequeIterator<Pod4>::operator++()
{ ((m69::eastl::DequeIterator2<m69::Pod8>*)this)->operator++(); return *this; }
template<> __forceinline DequeIterator<Pod4>::DequeIterator(const DequeIterator& x)
{ ((EditorSlotDequeIterator*)this)->EditorSlotDequeIterator::EditorSlotDequeIterator(*(const EditorSlotDequeIterator*)&x); }
}  // namespace eastl

// @ 0x00564ab0
template IntTree::iterator IntTree::find(const int&);
// @ 0x00564b50
template UIntTree::iterator UIntTree::find(const uint32_t&);
// @ 0x00564bf0
template FloatTree::iterator FloatTree::find(const float&);
// @ 0x00564cb0
template multiset<uint32_t, uint32_t>::multiset(const allocator_s005646b0&);
// @ 0x00564cd0
template void UIntTree::clear();
// @ 0x00564d20
template pair<UIntTree::const_iterator, UIntTree::const_iterator> UIntTree::equal_range(const uint32_t&);
// @ 0x00564d80
template void vector<Elem28>::push_back(const Elem28&);
// @ 0x00564df0
template vector<Elem28>::iterator vector<Elem28>::erase(Elem28*);
// rbtree_iterator<MapValueU, const MapValueU*>::operator-> (0x00564f50) stays defined in
// src/game/SPEditors/_at_00560000.cpp; the declaration above is enough for callers here.
// @ 0x00564fd0
template vectorI<Pod10>::~vectorI();
// @ 0x00565040
template pair<vector_multiset<uint32_t>::iterator, bool> vector_multiset<uint32_t>::insert(const uint32_t&);
// @ 0x00565380
template insert_iterator<UIntVectorI> eastl::set_intersection(uint32_t*, uint32_t*, uint32_t*, uint32_t*, insert_iterator<UIntVectorI>);
// @ 0x00565410
template insert_iterator<UIntVectorI> eastl::set_difference(uint32_t*, uint32_t*, uint32_t*, uint32_t*, insert_iterator<UIntVectorI>);

namespace SP { namespace FunctionalMatch {
  // ConstraintList::AddFirst/Set (0x00565500, 0x00565560, 0x005655f0, 0x00565660)
  // stay defined in src/game/SPEditors/_at_00560000.cpp; the class declarations above are enough.
}}  // namespace SP::FunctionalMatch

// @ 0x005656f0
template deque<Pod4>::~deque();
// @ 0x00565740
template deque<Pod4>::iterator deque<Pod4>::begin();
}  // namespace m46

// ---- small functions migrated from slices s00564f70, s00564f90 and s00564fb0 ----
void FUN_005672d0();                                 // 0x005672d0 (the callback)
void FUN_00567310();                                 // 0x00567310 (the callback)
struct cJob_s55ec70 {
    void (*mFn)();
    unsigned int mOwner;
    void SetOwner(unsigned int owner);
};

// @ 0x00564f70
void cJob_s55ec70::SetOwner(unsigned int owner)
{
    mFn = FUN_005672d0;
    mOwner = owner;
}

struct Job {
    __forceinline void Register(void (*fn)(), unsigned int arg)   // 0x0068f9f0
    { ((SP::cJob*)this)->Continuation((bool (__cdecl*)(SP::cJob&, void*))fn, (void*)arg); }
    void RegisterX(unsigned int arg);
};

// @ 0x00564f90
void Job::RegisterX(unsigned int arg) { Register(FUN_00567310, arg); }

struct CallbackRegistry_00564fb0 {
    __forceinline void Register(void (*fn)(), unsigned int arg)   // 0x0068f9f0
    { ((SP::cJob*)this)->Continuation((bool (__cdecl*)(SP::cJob&, void*))fn, (void*)arg); }
    void RegisterX(unsigned int arg);
};

// @ 0x00564fb0
void CallbackRegistry_00564fb0::RegisterX(unsigned int arg) { Register(FUN_005672d0, arg); }

// cJob_s55ec70::SetOwner (0x00564f70), Job::RegisterX
// (0x00564f90) and CallbackRegistry_00564fb0::RegisterX (0x00564fb0) stay defined in
// src/game/SPEditors/_at_00560000.cpp; the declarations above are enough for callers here.

namespace l5650b0 {

struct C_005659e0 { void FUN_005659e0(unsigned int, unsigned int, unsigned int); };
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
// D_005650b0::FUN_005650b0 (0x005650b0) stays defined in
// src/game/SPEditors/_at_00560000.cpp; the struct declaration above is enough for callers here.

}  // namespace l5650b0

namespace l565210 {

struct C_00565a30 { void FUN_00565a30(unsigned int, float, float); };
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
// D_00565210::FUN_00565210 (0x00565210) stays defined in
// src/game/SPEditors/_at_00560000.cpp; the struct declaration above is enough for callers here.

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
  struct rbtree_node_base_s00565760 {
    rbtree_node_base_s00565760* mpNodeRight;
    rbtree_node_base_s00565760* mpNodeLeft;
    rbtree_node_base_s00565760* mpNodeParent;
    char              mColor;
  };
  template<class V> struct rbtree_node : public rbtree_node_base_s00565760 { V mValue; };
  void RBTreeErase(rbtree_node_base_s00565760* pNode, rbtree_node_base_s00565760* pNodeAnchor); // 0x921880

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
    ++position;
    RBTreeErase(iErase.mpNode, &mAnchor);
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
  void* RBTreeDecrement(const rbtree_node_base_s00565760* pNode);    // 0x9215c0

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
            pLowerBound = (node_type*)RBTreeDecrement(pLowerBound);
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

} struct VecSetMember { uint32_t d[7]; VecSetMember(); ~VecSetMember(); }; namespace m57 { using ::VecSetMember;     // ctor 0x571640, dtor 0x564470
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

// Forwarders to the definitions of the same retail functions.
namespace eastl {
template<> __forceinline void deque2<Pod8>::DoPopBack()
{ ((m69::eastl::deque2<m69::Pod8>*)this)->DoPopBack(); }
template<> __forceinline void vector2<pair<uint32_t, uint32_t> >::DoInsertValue(iterator position, const value_type& value)
{ ((IdMap*)this)->InsertOne(position, (void*)&value); }
}  // namespace eastl

// @ 0x00565760
template deque2<Pod8>::iterator deque2<Pod8>::end();
// @ 0x00565780
template deque2<Pod8>::size_type deque2<Pod8>::size();
// @ 0x005657e0
template Pod8& deque2<Pod8>::back();
// @ 0x00565810
template void deque2<Pod8>::pop_back();
// @ 0x00565850
template pair<deque_multiset<Pod8>::iterator, bool> deque_multiset<Pod8>::insert(const Pod8&);
// @ 0x005658b0
template Pod8& DequeIterator2<Pod8>::operator*() const;

// @ 0x005658c0 odn
Record50::Record50()
    : mpBegin((ScratchSlots<1>(), (uint32_t*)0)), mpEnd(0), mpCapacity(0)
{
}

struct Elem28 {
    uint32_t   mKey;
    Constraint_s00565760 mConstraint;   // +0x4
    Elem28(const Elem28& x);
    Elem28& operator=(const Elem28&);   // 0x567a10
};
// Elem28::Elem28(const Elem28&) (0x00565920) stays defined in
// src/game/SPEditors/_at_00560000.cpp; the declaration above is enough for callers here.

// ---------------------------------------------------------------------- key -> uint-vector multimaps
namespace eastl {
// defined elsewhere (0x00565df0, 0x00565f50): declared so the functions below call them
template<> void vector2<uint32_t>::swap(vector2<uint32_t>& x);
template<> void vector2<uint32_t>::reserve(unsigned int n);
}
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
// UIntRangeMap::FindRange (0x005659e0) and FloatRangeMap::FindRange (0x00565a30)
// stay defined in src/game/SPEditors/_at_00560000.cpp; the declarations above are enough.

// insert_iterator<vector_set<uint>>::operator= (out-of-line copy)
struct UIntVectorSet;
template<> class insert_iterator<UIntVectorSet>;
struct UIntVectorSet : public vector<uint32_t> {
    iterator insert(iterator position, const uint32_t& value);    // 0x566060
};
template<> class insert_iterator<UIntVectorSet> {
public:
    UIntVectorSet&           container;
    UIntVectorSet::iterator  it;
    insert_iterator& operator=(const uint32_t& value);
};
// insert_iterator<UIntVectorSet>::operator= (0x00565a80) stays defined in
// src/game/SPEditors/_at_00560000.cpp; the declaration above is enough for callers here.

// @ 0x00565ac0
template vector2<float>::iterator vector2<float>::insert(float*, const float&);
template<> inline void vector2<Constraint_s00565760>::DoDestroyValues(pointer first, pointer last)
{
    for(; first < last; ++first)
        first->ScalarDeletingDtor(0);
}
// @ 0x00565b50
template vector2<Constraint_s00565760>::iterator vector2<Constraint_s00565760>::erase(Constraint_s00565760*, Constraint_s00565760*);
// @ 0x00565c80
template vector2<UIntPair>::iterator vector2<UIntPair>::insert(UIntPair*, const UIntPair&);

}  // namespace m57

// Declarations the functions below use (from _at_00560000.cpp).
namespace m69 {
namespace eastl {
template<class T1, class T2> struct pair {
    typedef T1 first_type; typedef T2 second_type;
    T1 first; T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
  };
}}

namespace m69 {
namespace eastl {
template<class FI, class T, class Compare> FI lower_bound(FI first, FI last, const T& value, Compare compare);
}}

namespace m69 {
namespace eastl {
template<class FI, class T> FI lower_bound(FI first, FI last, const T& value);
}}

namespace s69_ {
namespace e {
template<class T1, class T2> struct pair {
  typedef T1 first_type; typedef T2 second_type;
  T1 first; T2 second;
};
}}

namespace m57 {
// @ 0x00565a30
pair<MapIterF, MapIterF> FloatRangeMap::FindRange(float a, float b)
{
    uint32_t unusedA, unusedB;
    {
        const MapIterF itUpper(lower_bound(b));
        const MapIterF itLower(lower_bound(a));
        return pair<MapIterF, MapIterF>(itLower, itUpper);
    }
}
}

namespace m57 {
// @ 0x005659e0
pair<MapIter, MapIter> UIntRangeMap::FindRange(uint32_t a, uint32_t b)
{
    uint32_t unusedA, unusedB;
    {
        const MapIter itUpper(lower_bound(b));
        const MapIter itLower(lower_bound(a));
        return pair<MapIter, MapIter>(itLower, itUpper);
    }
}
}

// Declarations the functions below use (from _at_00560000.cpp).
namespace e12_567a90 {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
}

namespace m69 {
// ---------------------------------------------------------------------- element types
struct IntRange { int mMin; int mMax; };
}

namespace m69 {
struct FloatRange { float mMin; float mMax; };
}

namespace m69 {
struct ConstraintTail {                                   // copy 0x4e38d0, assign 0x4e4410, dtor 0x4e1780
    uint32_t d[5];
    ConstraintTail(const ConstraintTail&);
    ConstraintTail& operator=(const ConstraintTail&);
    ~ConstraintTail();
};
}

namespace m69 {
namespace SP {
namespace FunctionalMatch {
// Retail layout (0x24): the 2008 PDB's 0x10-byte struct plus a destructible tail.
  struct Constraint_s00566970 {
    uint32_t mParameter;          // +0x0
    int      mType;               // +0x4
    union {
      IntRange   mIntVal;         // +0x8
      FloatRange mFloatVal;       // +0x8
    };
    ConstraintTail mTail;         // +0x10
    bool IsTerminal() const;      // 0x558b20
  };
}}}

namespace m69 {
using SP::FunctionalMatch::Constraint_s00566970;
}

namespace m69 {
struct Elem28 {
    uint32_t   mKey;
    Constraint_s00566970 mConstraint;   // +0x4
    Elem28(const Elem28& x);              // 0x565920
    Elem28& operator=(const Elem28& x);
};
}

namespace s8_567e70 {
template <int N> inline void ScratchSlots() { int s[N]; }
}

namespace m57 {
// @ 0x00565920
Elem28::Elem28(const Elem28& x)
    : mKey((ScratchSlots<13>(), x.mKey)), mConstraint(x.mConstraint)
{
}
}

typedef m69::eastl::rbtree_iterator<unsigned int, const unsigned int*> SetIterator;

namespace l565210 {
// @ 0x00565210
void D_00565210::FUN_00565210(int a4, float a8, float a12, int a16)
{
    Fr0_00565210 fb;
    Fr1_00565210 fa;
    ((C_00565a30*)a16)->FUN_00565a30((unsigned int)(int)&fb.v_l16, (float)a8, (float)a12);
    ((SetIterator*)(int)&fb.v_l8)->SetIterator::rbtree_iterator(*(const SetIterator*)&fb.v_l16);
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l8, fb.v_l12) != 0; ((NodeCursor*)(int)&fb.v_l8)->Advance()) {
        fb.v_l36 = (int)((m46::rbtree_iterator<m46::MapValueU, const m46::MapValueU*>*)(int)&fb.v_l8)->operator->() + 4;
        fb.v_l20 = (int)(int)*(int*)(char*)fb.v_l36;
        fb.v_l28 = (int)(int)*(int*)((char*)fb.v_l36 + 4);
        fb.v_l32 = (int)(int)*(int*)(char*)a4;
        fb.v_l24 = (int)(int)*(int*)((char*)a4 + 4);
        fb.v_l88 = (int)this + 348;
        ((UIntVecOut*)fb.v_l88)->erase((unsigned int*)*(int*)(char*)fb.v_l88, (unsigned int*)*(int*)((char*)fb.v_l88 + 4));
        fb.v_l92 = (int)(int)((int)((int)*(int*)((char*)fb.v_l36 + 4) - (int)*(int*)(char*)fb.v_l36) >> 2);
        ((m57::eastl::vector2<unsigned int>*)((int)this + 348))->reserve((unsigned int)(int)((int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2) + fb.v_l92));
        fb.v_l96 = (int)(int)*(int*)((char*)(int)this + 348);
        fb.v_l44 = (int)this + 348;
        fb.v_l40 = fb.v_l96;
        fb.v_l100 = (int)(int)*(int*)((char*)fb.v_l36 + 4);
        fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l36;
        fb.v_l108 = (int)(int)*(int*)((char*)a4 + 4);
        fb.v_l112 = (int)(int)*(int*)(char*)a4;
        FUN_00567400((unsigned int)(int)&fb.v_l52, (unsigned int)fb.v_l112, (unsigned int)fb.v_l108, (unsigned int)fb.v_l104, (unsigned int)fb.v_l100, (unsigned int)fb.v_l44, (unsigned int)fb.v_l40);
        ((m57::eastl::vector2<unsigned int>*)a4)->swap(*(m57::eastl::vector2<unsigned int>*)((int)this + 348));
    }
    return;
}
}

namespace l5650b0 {
// @ 0x005650b0
void D_005650b0::FUN_005650b0(int a4, int a8, int a12, int a16)
{
    Fr0_005650b0 fb;
    Fr1_005650b0 fa;
    ((C_005659e0*)a16)->FUN_005659e0((unsigned int)(int)&fb.v_l16, (unsigned int)a8, (unsigned int)a12);
    ((SetIterator*)(int)&fb.v_l8)->SetIterator::rbtree_iterator(*(const SetIterator*)&fb.v_l16);
    for (; (int)(unsigned char)il2c_cc_ne(fb.v_l8, fb.v_l12) != 0; ((NodeCursor*)(int)&fb.v_l8)->Advance()) {
        fb.v_l36 = (int)((m46::rbtree_iterator<m46::MapValueU, const m46::MapValueU*>*)(int)&fb.v_l8)->operator->() + 4;
        fb.v_l20 = (int)(int)*(int*)(char*)fb.v_l36;
        fb.v_l28 = (int)(int)*(int*)((char*)fb.v_l36 + 4);
        fb.v_l32 = (int)(int)*(int*)(char*)a4;
        fb.v_l24 = (int)(int)*(int*)((char*)a4 + 4);
        fb.v_l88 = (int)this + 348;
        ((UIntVecOut*)fb.v_l88)->erase((unsigned int*)*(int*)(char*)fb.v_l88, (unsigned int*)*(int*)((char*)fb.v_l88 + 4));
        fb.v_l92 = (int)(int)((int)((int)*(int*)((char*)fb.v_l36 + 4) - (int)*(int*)(char*)fb.v_l36) >> 2);
        ((m57::eastl::vector2<unsigned int>*)((int)this + 348))->reserve((unsigned int)(int)((int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2) + fb.v_l92));
        fb.v_l96 = (int)(int)*(int*)((char*)(int)this + 348);
        fb.v_l44 = (int)this + 348;
        fb.v_l40 = fb.v_l96;
        fb.v_l100 = (int)(int)*(int*)((char*)fb.v_l36 + 4);
        fb.v_l104 = (int)(int)*(int*)(char*)fb.v_l36;
        fb.v_l108 = (int)(int)*(int*)((char*)a4 + 4);
        fb.v_l112 = (int)(int)*(int*)(char*)a4;
        FUN_00567400((unsigned int)(int)&fb.v_l52, (unsigned int)fb.v_l112, (unsigned int)fb.v_l108, (unsigned int)fb.v_l104, (unsigned int)fb.v_l100, (unsigned int)fb.v_l44, (unsigned int)fb.v_l40);
        ((m57::eastl::vector2<unsigned int>*)a4)->swap(*(m57::eastl::vector2<unsigned int>*)((int)this + 348));
    }
    return;
}
}

namespace m46 {
// @ 0x00564f50
template<> MapValueU* rbtree_iterator<MapValueU, const MapValueU*>::operator->() const { return &mpNode->mValue; }
}
