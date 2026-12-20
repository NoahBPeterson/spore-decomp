// src/game/SPGonzago/SPGonzagoPhysics.cpp -- migrated from slice(s) s00565760, s004098a0 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPGonzagoPhysics.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "cSPBoundingBox.h"
#include "cSPVector3.h"
#include <math.h>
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
struct Matrix3Raw { float f[9]; };
// 0x0041DAF0 is Unchecked_idl0 (declared above), spelled identically in SPBlobShadow.cpp.
void Matrix3_Abs(const Matrix3& in, Matrix3Raw& out);       // 0x0040A0F0 (same function, raw destination)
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
Pair8* __cdecl LowerBoundPair(Pair8* first, Pair8* last, const Pair8* key);   // 0x005701b0
struct EmptyCmp { uint8_t c; };
typedef Pair8* (__cdecl *LowerBound4)(Pair8*, Pair8*, const void*, EmptyCmp);

// @ 0x00409dd0
void BoundingBox::TransformBy(const Transform& t)
{
    if (t.IsRotated()) {
        Vector3 extent;
        extent = max - min;
        Vector3 sum;
        sum = max + min;
        float half = t.GetScale() * DAT_01471064;
        Matrix3Raw absRot;
        Matrix3_Abs(t.mRot, absRot);
        ScaleInPlace(&extent, &half);
        Vector3 scaledExtent;
        Unchecked_idl0(&scaledExtent, &extent, &absRot);
        extent = scaledExtent;
        ScaleInPlace(&sum, &half);
        Vector3 scaledSum;
        Unchecked_idl0(&scaledSum, &sum, &t.mRot);
        sum = scaledSum;
        sum += t.mPos;
        min = sum - extent;
        max = sum + extent;
    } else {
        float scale = t.GetScale();
        ScaleInPlace(&min, &scale);
        min += t.mPos;
        scale = t.GetScale();
        ScaleInPlace(&max, &scale);
        max += t.mPos;
    }
}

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
