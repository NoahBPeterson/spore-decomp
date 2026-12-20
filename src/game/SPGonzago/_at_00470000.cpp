// src/game/SPGonzago/_at_00470000.cpp -- migrated from slice(s) s00474bd0, s00473e40, s00472b80 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00470000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/RefCountTemplate.h"
#include "SP/EastlStandIns.h"
#include "game/types.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned int __cdecl strlen(const char* p);                          // inlined (intrinsic)
#include <stdarg.h>
#include <math.h>
#include <new>
#include "SP/StrWriter.h"
void operator delete[](void*);  // 0x00f47380
struct IRefCounted;
extern "C" IRefCounted** CopyPtrs_0042f530(IRefCounted**, IRefCounted**, IRefCounted**) throw(...);  // 0x0042f530
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);  // 0x0042dee0
#pragma intrinsic(strlen)

// ---- items of slice s00472b80 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* EASTL_Allocate(void* alloc, uint32_t n, uint32_t align, uint32_t flags); // @ 0x0042dee0
template<int N> inline void ScratchSlots() { uint32_t s[N]; }
struct sp_vector_allocator {
    uint32_t mDummy;
    void deallocate(void* p, uint32_t) { void* q = p; operator delete[](q); }
};
struct Counted { void Release(); };                                  // 0x40f360
struct AutoRefCount {
    Counted* mpObject;
    AutoRefCount() : mpObject(0) {}
    ~AutoRefCount() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
struct Pod12 { float x, y, z; };                                     // 12-byte POD
struct Pair8 { int first; float second; Pair8() {} };                 // 8-byte, empty default ctor
template<class T> struct ResizeHoles { enum { N = 6 }; };
template<> struct ResizeHoles<AutoRefCount> { enum { N = 15 }; };
template<class T> T* uninitialized_copy_ptr(T* first, T* last, T* dest);   // out of line
template<class T> inline void destruct(T* first, T* last)
{ for (; first < last; ++first) first->~T(); }
struct copy_impl_s00472b80 {
    template<class T> static T* do_copy(T* first, T* last, T* result)
    {
        for (; first != last; ++result, ++first)
            *result = *first;
        return result;
    }
};
template<class T> inline T* CopyRef(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    return copy_impl_s00472b80::do_copy(first, last, dest);
}
template<class T, int A>
struct vector {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void erase(T* first, T* last);                         // out of line
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector& operator=(const vector& x);
    T* DoRealloc(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
};
template<class T, int A>
vector<T,A>& vector<T,A>::operator=(const vector& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<12>();
        } else {
            T* const position = CopyRef(x.mpBegin, x.mpEnd, mpBegin);
            destruct(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr(mpBegin, mpEnd, pNewData);
        destruct(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
// ---- items of slice s00472b80 end

// ---- items of slice s00473e40 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PairIF { int first; float second; };
struct PairFF { float a, b; PairFF(const PairFF& o) : a(o.a), b(o.b) {} };
struct Elem8  { uint32_t a, b; };
struct Elem16 { float x, y, z, w; Elem16() {} Elem16(const Elem16& o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Vector4 {
    float x, y, z, w;
    Vector4() {}
    Vector4(const Vector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Matrix44Template {
    Vector4 mRow0, mRow1, mRow2, mRow3;
    Matrix44Template() {}
    // rw::math::fpu::Matrix44Template<float,0> copy ctor @ 0x0045dca0 (inline, but cl emits it out of line)
    Matrix44Template(const Matrix44Template& m) {
        mRow0 = Vector4(m.mRow0);
        mRow1 = Vector4(m.Row1());
        mRow2 = Vector4(m.Row2());
        mRow3 = Vector4(m.Row3());
    }
    const Vector4& Row1() const { return mRow1; }
    const Vector4& Row2() const { return mRow2; }
    const Vector4& Row3() const { return mRow3; }
};
struct Matrix44 : Matrix44Template { Matrix44() {} };
struct IRefCounted { virtual void v0(); virtual void Release(); };
template<class T> struct ResizeHoles_s0047_3e40 { enum { N = 6 }; };
template<> struct ResizeHoles_s0047_3e40<uint32_t> { enum { N = 4 }; };
template<class T> T* uninitialized_copy_ptr_s0047_3e40(T* first, T* last, T* dest);    // out of line (e.g. 0x004763a0)
// The 8-byte pair range-copy helper is the C-linkage function defined in UTFSpore_Win32/instantiate.cpp.
extern "C" PairIF* UninitCopy8Destruct(PairIF* first, PairIF* last, PairIF* dest);     // @ 0x004763a0
template<class T> inline void destruct_s0047_3e40(T* first, T* last) { ScratchSlots<8>(); }
struct false_type2 { false_type2() {} };
struct Elem16Iter { Elem16* mIterator; Elem16Iter(Elem16* p) : mIterator(p) {} };
Elem16* CopyRange_Elem16(Elem16* first, Elem16* last, Elem16* dest);                       // @ 0x0047c1c0
Elem16Iter UninitializedCopy_Elem16(Elem16Iter first, Elem16Iter last, Elem16Iter dest, false_type2); // @ 0x0047a500
inline Elem16* uninitialized_copy_ptr_s0047_3e40(Elem16* first, Elem16* last, Elem16* dest)
{
    { bool bTrivial = false; }
    Elem16* const pResult = CopyRange_Elem16(first, last, dest);
    { uint32_t unused; }
    { bool bTrivial2 = false; }
    {
        Elem16* d = dest;
        Elem16* s = first;
        for (; s != last; ++s, ++d) {}
    }
    return pResult;
}
inline void destruct_s0047_3e40(Elem16* first, Elem16* last) {}
inline Elem16Iter uninitialized_copy(Elem16* first, Elem16* last, Elem16* dest)
{
    ScratchSlots<4>();
    char unusedFlag;
    return UninitializedCopy_Elem16(Elem16Iter(first), Elem16Iter(last), Elem16Iter(dest), false_type2());
}
struct AutoRefCount_s0047_3e40 {
    IRefCounted* mpObject;
    ~AutoRefCount_s0047_3e40() { if (mpObject) mpObject->Release(); }
    static void operator delete(void* p) { operator delete[](p); }
};
template<> struct ResizeHoles_s0047_3e40<AutoRefCount_s0047_3e40> { enum { N = 15 }; };
AutoRefCount_s0047_3e40* uninitialized_copy_ptr_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last, AutoRefCount_s0047_3e40* dest);     // @ 0x004e8c80
inline void destruct_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last)
{
    for (; first < last; ++first)
        first->~AutoRefCount_s0047_3e40();
}
inline AutoRefCount_s0047_3e40* CopyRef_s0047_3e40(AutoRefCount_s0047_3e40* first, AutoRefCount_s0047_3e40* last, AutoRefCount_s0047_3e40* dest)
{
    // eastl::copy's type-trait flags; the names only fix their /Od slot order.
    const bool from = false, left = false, pos = false;
    { uint32_t unused[2]; }
    return (AutoRefCount_s0047_3e40*)CopyPtrs_0042f530((IRefCounted**)first, (IRefCounted**)last, (IRefCounted**)dest);
}
template<class T, int A>
struct vector_s0047_3e40 {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void DoInsertValueEnd(T* pos, const T& v);             // out of line
    void erase(T* first, T* last);                         // out of line 0x00621f50
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector_s0047_3e40(const vector_s0047_3e40& x);
    vector_s0047_3e40& operator=(const vector_s0047_3e40& x);
    T* DoRealloc(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
    void resize(uint32_t n, const T& v);
    void push_back(const T& v);
};
template<class T, int A>
vector_s0047_3e40<T,A>::vector_s0047_3e40(const vector_s0047_3e40& x)
{
    const uint32_t n = (uint32_t)(x.mpEnd - x.mpBegin);
    mpBegin = DoAllocate(n);
    mpEnd = mpBegin;
    mpCapacity = mpBegin + n;
    mpEnd = uninitialized_copy(x.mpBegin, x.mpEnd, mpBegin).mIterator;
}
template<class T, int A>
vector_s0047_3e40<T,A>& vector_s0047_3e40<T,A>::operator=(const vector_s0047_3e40& x)
{
    if (&x != this) {
        const uint32_t n = x.size();
        if (n > (uint32_t)(mpCapacity - mpBegin)) {
            T* const pNewData = DoRealloc(n, x.mpBegin, x.mpEnd);
            ScratchSlots<9>();
            destruct_s0047_3e40(mpBegin, mpEnd);
            DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
            mpBegin = pNewData;
            mpCapacity = mpBegin + n;
        } else if (n > size()) {
            CopyRef_s0047_3e40(x.mpBegin, x.mpBegin + (mpEnd - mpBegin), mpBegin);
            uninitialized_copy_ptr_s0047_3e40(x.mpBegin + (mpEnd - mpBegin), x.mpEnd, mpEnd);
            ScratchSlots<12>();
        } else {
            T* const position = CopyRef_s0047_3e40(x.mpBegin, x.mpEnd, mpBegin);
            destruct_s0047_3e40(position, mpEnd);
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}
template<class T, int A>
void vector_s0047_3e40<T,A>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        T* const pNewData = DoAllocate(n);
        uninitialized_copy_ptr_s0047_3e40(mpBegin, mpEnd, pNewData);
        destruct_s0047_3e40(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}
template<class T, int A>
void vector_s0047_3e40<T,A>::resize(uint32_t n)
{
    if (n > size()) {
        insert(mpEnd, n - size(), T());
        ScratchSlots<ResizeHoles_s0047_3e40<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::resize(uint32_t n, const T& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ScratchSlots<ResizeHoles_s0047_3e40<T>::N>();
    } else
        erase(mpBegin + n, mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::push_back(const T& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) T(v);
    else
        DoInsertValueEnd(mpEnd, v);
}
// The uint32_t pointer vector's insert is retail's pointer-vector DoInsertValues (0x004cea40).
template <>
void vector_s0047_3e40<uint32_t, 4>::DoInsertValues(uint32_t* position, unsigned int n, const uint32_t& value)
{
    union ObjPun { vector_s0047_3e40* self; vp_e770::VectorPtr* base; } obj;
    obj.self = this;
    union PosPun { uint32_t* u; void** p; } pos;
    pos.u = position;
    union ValPun { uint32_t u; void* p; } val;
    val.u = value;
    obj.base->DoInsertValues(pos.p, n, val.p);
}

// ---- items of slice s00473e40 end

// ---- items of slice s00474bd0 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int uint;
typedef unsigned char uchar;
struct DefaultRefCounted : EA::RefCountTemplate<int> {};
void operator_delete_alloc(void* p, void* a, void* alloc, uint n);
struct RefVec {
    DefaultRefCounted** mpBegin;
    DefaultRefCounted** mpEnd;
    DefaultRefCounted** mpCapacity;
    RefVec& assign(const RefVec& x);
    DefaultRefCounted** DoAllocateCopy(uint n, DefaultRefCounted** first, DefaultRefCounted** last); // 0x476dd0
};
void CopyNode(DefaultRefCounted** p);                     // 0x4e4350 (ref-counted pointer copy)
void UninitCopy(void* out, DefaultRefCounted** first, DefaultRefCounted** last, DefaultRefCounted** dst, uchar t); // 0x42e860
struct ElemRange {
};
struct Vec48 {
    char* mpBegin; char* mpEnd;
    ~Vec48();
    void Free();   // 0x476e60
};
struct VecD8 {
    char* mpBegin; char* mpEnd;
    ~VecD8();
    void Free();   // 0x476f20
};
struct FixedVecInt {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    char mAllocator[4];       // +0x0c
    int* mpFixedBuffer;       // +0x10
    void reserve(uint n);
    void push_back(const int& v);
    void DoInsertValue(int* pos, const int& v);        // 0x476fe0
};
void CopyInts(int* first, int* last, int* dst);        // 0x477200
struct IRefObj {                       // ref-counted object: slot 0 = AddRef, slot 1 = Release
    virtual int AddRef();
    virtual int Release();
};
struct IndexVec;                       // 4-byte-element vector (StreamIndex pairs), +0x98 in the caller
struct StreamDesc {                    // 0x10 bytes (the "Desc" of s0046e450)
    int mCount;                        // +0x0
    void* mpData;                      // +0x4
    unsigned short mStride;            // +0x8
    unsigned short mStride2;           // +0xa
    IRefObj* mpOwner;                  // +0xc
    StreamDesc() { init0(); }
    StreamDesc* init0();                                            // 0x46f1f0
    StreamDesc* init(int count, void* data, IRefObj* owner, int);   // 0x46f140
    StreamDesc* initFromVec(const IndexVec* v, IRefObj* owner, int); // 0x4755a0
};
struct StreamElem {                    // 0x20 bytes
    int mUsage;                        // +0x0
    int mIndex;                        // +0x4
    int mType;                         // +0x8
    int mSlot;                         // +0xc
    StreamDesc mDesc;                  // +0x10
    StreamElem() : mUsage(0), mIndex(0), mType(0), mSlot(14) {}
};
struct Vec32 {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    char mAllocator[4];
    void resize(uint n);
    void reserve(uint n);
    int size() const;
    void Fill32(char* pos, uint count, const StreamElem* v);       // 0x47ae60
    void Erase32(char* first, char* last);                         // 0x477380
};
void Move32(char* first, char* last, char* dst);       // 0x42a730
struct Elem8c {
    char mData[0x8c];
    void* Construct();                 // 0x46f1b0
    void Fixup();                      // 0x41f940
    void* CopyFrom(void* src);         // 0x42cba0
};
struct Vec8c {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    int size();
    void push_back_default();
    void push_back(void* v);
    void DoInsert(char* pos, void* v);     // 0x477460 (thiscall on the vector)
};
void Uninit4(void* a, void* b, float c);               // 0x477820 (cdecl, 3 args; 3rd is a float)
struct StreamIndex { short mStream; short mSub; };     // 4 bytes
struct IndexVec {                                      // 4-byte-element vector
    StreamIndex* mpBegin; StreamIndex* mpEnd; StreamIndex* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    StreamIndex* begin() const { return mpBegin; }
};
struct Vec8 {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity;
    void push_backA(uint* v);
    void push_backB(uint* v);
    void DoInsertA(uint* pos, uint* v);    // 0x478390 (thiscall on the vector)
    void DoInsertB(uint* pos, uint* v);    // 0x4786e0 (thiscall on the vector)
};
struct VecBits {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    char mAllocator[4];
    void reserve(uint n);
};
void* DoInsertValue(void* dst, void* src, int bytes);  // vector<bool,fixed_vector_allocator<1,16,1,0,1>>::DoInsertValue // 0x011e0744
struct Pair29c_U { uint x, y; Pair29c_U() : x(0), y(0) {} };
struct Pair29c_F { uint x; float y; Pair29c_F() : x(0), y(0.0f) {} };
struct Word29c { uint v; Word29c() : v(0) {} };
struct Struct29c {
    char pad[0x158];
    Pair29c_U a[32];     // 0x158
    Pair29c_F b[8];      // 0x258
    Word29c c;           // 0x298
    Struct29c();
};
// ---- items of slice s00474bd0 end

// @ 0x004737f0
template uint32_t vector<Pod12, 4>::size() const
;

// ---- stand-ins for the byte-exact slice s004b5690 (0x004739d0) ----
struct Vec3f_s004b5690 {
    float x, y, z;
    Vec3f_s004b5690(const Vec3f_s004b5690& v) : x(v.x), y(v.y), z(v.z) {}
};
struct SpVecAlloc_s004b5690 { uint32_t mFlags; };
struct Base_s004b5690 {
    Vec3f_s004b5690* mpBegin; Vec3f_s004b5690* mpEnd; Vec3f_s004b5690* mpCapacity;
    SpVecAlloc_s004b5690 mAllocator;
};
struct D_s004b5690 : Base_s004b5690 {
    void DoInsertValue(Vec3f_s004b5690* position, const Vec3f_s004b5690& value);  // 0x004b5ad0
    void push_back(const Vec3f_s004b5690& value);
};

// @ 0x004739d0
void D_s004b5690::push_back(const Vec3f_s004b5690& value)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) Vec3f_s004b5690(value);
    else
        DoInsertValue(mpEnd, value);
}

// @ 0x00473b00
template vector<Pair8, 4>& vector<Pair8, 4>::operator=(const vector<Pair8, 4>&)
;

// @ 0x00473e40
template<> void vector_s0047_3e40<PairIF, 4>::reserve(uint32_t n)
{
    if (n > (uint32_t)(mpCapacity - mpBegin)) {
        PairIF* const pNewData = DoAllocate(n);
        UninitCopy8Destruct(mpBegin, mpEnd, pNewData);
        destruct_s0047_3e40(mpBegin, mpEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        const int nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}

// @ 0x00473f30
template void vector_s0047_3e40<PairFF, 4>::push_back(const PairFF&)
;

// @ 0x00474050
template uint32_t vector_s0047_3e40<PairIF, 4>::size() const
;

// @ 0x00474170
template void vector_s0047_3e40<Elem8, 2>::reserve(uint32_t)
;

// @ 0x00474260
template void vector_s0047_3e40<Elem8, 4>::push_back(const Elem8&)
;

// @ 0x004743b0
template uint32_t vector_s0047_3e40<Elem16, 4>::size() const
;

// @ 0x00474600
template void vector_s0047_3e40<Elem16, 4>::push_back(const Elem16&)
;

// @ 0x004746a0
template uint32_t vector_s0047_3e40<uint32_t, 4>::size() const
;

// @ 0x004746c0
template void vector_s0047_3e40<uint32_t, 4>::resize(uint32_t, const uint32_t&)
;

// @ 0x004747c0
template void vector_s0047_3e40<Matrix44, 4>::push_back(const Matrix44&)
;

// @ 0x00474840
template void vector_s0047_3e40<AutoRefCount_s0047_3e40, 4>::resize(uint32_t, const AutoRefCount_s0047_3e40&)
;

// @ 0x00474900
template vector_s0047_3e40<AutoRefCount_s0047_3e40, 4>& vector_s0047_3e40<AutoRefCount_s0047_3e40, 4>::operator=(const vector_s0047_3e40<AutoRefCount_s0047_3e40, 4>&)
;

// 0x00474bd0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00474bd0/s00474bd0_lifted.cpp
RefVec& RefVec::assign(const RefVec& x)
{
    if (&x != this) {
        const uint n = (uint)(x.mpEnd - x.mpBegin);
        if ((uint)(mpCapacity - mpBegin) < n) {
            DefaultRefCounted** pNew = DoAllocateCopy(n, x.mpBegin, x.mpEnd);
            for (DefaultRefCounted** p = mpBegin; p < mpEnd; ++p)
                if (*p) (*p)->Release();
            if (mpBegin) operator delete[](mpBegin);
            mpBegin = pNew;
            mpCapacity = mpBegin + n;
        } else if ((uint)(mpEnd - mpBegin) < n) {
            DefaultRefCounted** dst = mpBegin;
            DefaultRefCounted** mid = x.mpBegin + (mpEnd - mpBegin);
            for (DefaultRefCounted** s = x.mpBegin; s != mid; ++s) { CopyNode(s); ++dst; }
            char tmp[4];
            UninitCopy(tmp, mid, x.mpEnd, mpEnd, 0);
        } else {
            DefaultRefCounted** dst = mpBegin;
            for (DefaultRefCounted** s = x.mpBegin; s != x.mpEnd; ++s) { CopyNode(s); ++dst; }
            for (DefaultRefCounted** p = dst; p < mpEnd; ++p)
                if (*p) (*p)->Release();
        }
        mpEnd = mpBegin + n;
    }
    return *this;
}

// 0x00474f30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00474f30/s00474f30.cpp
Vec48::~Vec48()
{
    char* end = mpEnd;
    for (char* e = mpBegin; e < end; e += 0x48) {
        for (char* q = *(char**)(e + 0xc); q < *(char**)(e + 0x10); q += 4) {}
        ((StrWriter*)(e + 0xc))->Free();
    }
    Free();
}

// 0x00474fb0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00474fb0/s00474fb0.cpp
VecD8::~VecD8()
{
    char* end = mpEnd;
    for (char* e = mpBegin; e < end; e += 0xd8) {
        for (char* q = *(char**)(e + 0x10); q < *(char**)(e + 0x14); q += 4) {}
        ((StrWriter*)(e + 0x10))->Free();
    }
    Free();
}

// ---- byte-exact source moved from match/slices (s00474bd0, s00474f30, s00474fb0) ----
extern "C" void __cdecl FUN_0042e860(...);                                    // 0x0042e860
extern "C" void __cdecl FUN_00f47380(...);                                    // 0x00f47380
struct C_00453540 { void FUN_00453540(); };                                   // 0x00453540
struct C_00476dd0 { int FUN_00476dd0(unsigned int, unsigned int, unsigned int); }; // 0x00476dd0
struct C_004e4350 { void FUN_004e4350(unsigned int); };                       // 0x004e4350
struct C_00476e60 { int FUN_00476e60(); };                                    // 0x00476e60
struct C_00476f20 { int FUN_00476f20(); };                                    // 0x00476f20
struct C_004c0b80 { void FUN_004c0b80(); };                                   // 0x004c0b80
__forceinline void il2c_d_FUN_00f47380(int p, int fl) { if (fl & 1) FUN_00f47380((unsigned int)(p)); }
#pragma pack(push, 1)
struct Fr0_00474f30 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};
struct Fr0_00474fb0 {
    int dead0[3];
    int v_l32;
    int v_l28;
    int v_l24;
    int dead1[3];
    int v_l8;
};
#pragma pack(pop)
struct D_00474bd0 { int FUN_00474bd0(int a4); };
struct D_00474f30 { void FUN_00474f30(); };
struct D_00474fb0 { void FUN_00474fb0(); };

// @ 0x00474bd0
int D_00474bd0::FUN_00474bd0(int a4)
{
    int v_l80_c;
    int v_l76_q;
    int v_l72_k;
    int v_l68_t;
    int dead_0_15[12];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l85_c;
    int v_l84;
    int v_l112_d;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int dead_2_16[2];
    char dead_1_32;
    unsigned char v_l87_d;
    unsigned char v_l86;
    unsigned char v_l122_20;
    char dead_3_16;
    int v_l120_21;
    int v_l116;
    int v_l164_19;
    int v_l160_13;
    int dead_4[5];
    int v_l136_41;
    int v_l132_11;
    int v_l128;
    unsigned char v_l169_45;
    int v_l168;
    unsigned char v_l171_17;
    unsigned char v_l170;
    int v_l204_36;
    int v_l200_21;
    int v_l196_22;
    int dead_6_c[5];
    char dead_5;
    int v_l228_30;
    int dead_7_26[3];
    int v_l212;
    int v_l208;
    int v_l232;
    if (a4 != (int)this) {
        v_l8 = (int)(int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) >> 2);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
            v_l12_40 = (int)((C_00476dd0*)(int)this)->FUN_00476dd0((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l72_k = (int)(int)*(int*)((char*)(int)this + 4);
            v_l68_t = (int)(int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l68_t < (unsigned int)v_l72_k; v_l68_t = v_l68_t + 4) {
                if ((int)*(int*)(char*)v_l68_t != 0) {
                    ((C_00453540*)(int)*(int*)(char*)v_l68_t)->FUN_00453540();
                }
                il2c_d_FUN_00f47380(v_l68_t, 0);
            }
            v_l84 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2);
            v_l80_c = (int)(int)*(int*)(char*)(int)this;
            if (v_l80_c != 0) {
                if ((int)*(int*)((char*)v_l80_c - 4) != 0) {
                    v_l76_q = v_l80_c;
                    FUN_00f47380((unsigned int)v_l76_q);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 2));
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2)) {
                v_l116 = (int)(int)*(int*)(char*)(int)this;
                v_l112_d = (int)(int)((int)*(int*)(char*)a4 + (int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2) << 2));
                v_l108_14 = (int)(int)*(int*)(char*)a4;
                v_l86 = (unsigned char)0;
                v_l85_c = (unsigned char)0;
                v_l87_d = (unsigned char)0;
                v_l104_a = v_l116;
                v_l100_34 = v_l108_14;
                for (; v_l100_34 != v_l112_d; v_l104_a = v_l104_a + 4, v_l100_34 = v_l100_34 + 4) {
                    ((C_004e4350*)v_l104_a)->FUN_004e4350((unsigned int)v_l100_34);
                }
                v_l168 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l164_19 = (int)(int)*(int*)((char*)a4 + 4);
                v_l160_13 = (int)(int)((int)*(int*)(char*)a4 + (int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2) << 2));
                v_l128 = v_l168;
                v_l132_11 = v_l164_19;
                v_l136_41 = v_l160_13;
                FUN_0042e860((unsigned int)(int)&v_l120_21, (unsigned int)v_l136_41, (unsigned int)v_l132_11, (unsigned int)v_l128, (unsigned int)(int)v_l122_20);
            } else {
                v_l212 = (int)(int)*(int*)(char*)(int)this;
                v_l208 = (int)(int)*(int*)((char*)a4 + 4);
                v_l204_36 = (int)(int)*(int*)(char*)a4;
                v_l170 = (unsigned char)0;
                v_l169_45 = (unsigned char)0;
                v_l171_17 = (unsigned char)0;
                v_l200_21 = v_l212;
                v_l196_22 = v_l204_36;
                for (; v_l196_22 != v_l208; v_l200_21 = v_l200_21 + 4, v_l196_22 = v_l196_22 + 4) {
                    ((C_004e4350*)v_l200_21)->FUN_004e4350((unsigned int)v_l196_22);
                }
                v_l16_i = v_l200_21;
                v_l232 = (int)(int)*(int*)((char*)(int)this + 4);
                v_l228_30 = v_l16_i;
                for (; (unsigned int)v_l228_30 < (unsigned int)v_l232; v_l228_30 = v_l228_30 + 4) {
                    if ((int)*(int*)(char*)v_l228_30 != 0) {
                        ((C_00453540*)(int)*(int*)(char*)v_l228_30)->FUN_00453540();
                    }
                    il2c_d_FUN_00f47380(v_l228_30, 0);
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)(char*)(int)this + (v_l8 << 2));
    }
    return (int)this;
}

// @ 0x00474f30
void D_00474f30::FUN_00474f30()
{
    Fr0_00474f30 fb;
    fb.v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l32; fb.v_l28 = fb.v_l28 + 72) {
        fb.v_l24 = fb.v_l28 + 12;
        fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
        }
        ((C_004c0b80*)fb.v_l24)->FUN_004c0b80();
        il2c_d_FUN_00f47380(fb.v_l28, 0);
    }
    ((C_00476e60*)(int)this)->FUN_00476e60();
    return;
}

// @ 0x00474fb0
void D_00474fb0::FUN_00474fb0()
{
    Fr0_00474fb0 fb;
    fb.v_l32 = (int)(int)*(int*)((char*)(int)this + 4);
    fb.v_l28 = (int)(int)*(int*)(char*)(int)this;
    for (; (unsigned int)fb.v_l28 < (unsigned int)fb.v_l32; fb.v_l28 = fb.v_l28 + 216) {
        fb.v_l24 = fb.v_l28 + 16;
        fb.v_l8 = (int)(int)*(int*)(char*)fb.v_l24;
        for (; (unsigned int)fb.v_l8 < (unsigned int)*(int*)((char*)fb.v_l24 + 4); fb.v_l8 = fb.v_l8 + 4) {
        }
        ((C_004c0b80*)fb.v_l24)->FUN_004c0b80();
        il2c_d_FUN_00f47380(fb.v_l28, 0);
    }
    ((C_00476f20*)(int)this)->FUN_00476f20();
    return;
}

// ---- lifted byte-exact frame stand-ins for 0x00475040 / 0x00475320 ----
extern "C" void __cdecl FUN_00477200(...);                                 // 0x00477200
#pragma pack(push, 1)
struct Fr0_s00475040 {
    int v_l56;
    int v_l52;
    int v_l48;
    int dead0[8];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_s00475040 { void FUN_00475040(int a4); };

extern "C" void __cdecl FUN_0042a730(...);                                 // 0x0042a730
#pragma pack(push, 1)
struct Fr0_s00475320 {
    int v_l52;
    int v_l48;
    int v_l44;
    int dead0[7];
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_s00475320 { void FUN_00475320(int a4); };

// @ 0x00475040
void D_s00475040::FUN_00475040(int a4)
{
    Fr0_s00475040 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 << 2), (unsigned int)2, (unsigned int)0) : 0);
        FUN_00477200((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l12);
        fb.v_l56 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 2);
        fb.v_l52 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l52 != 0) {
            if (fb.v_l52 != (int)*(int*)((char*)(int)this + 16)) {
                fb.v_l48 = fb.v_l52;
                FUN_00f47380((unsigned int)fb.v_l48);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 2);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = fb.v_l12 + (fb.v_l8 << 2);
        *(int*)((char*)(int)this + 8) = (int)(int)((int)*(int*)(char*)(int)this + (a4 << 2));
    }
    return;
}

// @ 0x00475130
struct IntCopy { int x; };
void FixedVecInt::push_back(const int& v)
{
    int* p;
    int* snap;
    if (mpEnd < mpCapacity) {
        snap = mpEnd;
        mpEnd += 1;
        p = snap;
        // Struct assignment loads the source first. A scalar `*p = v` loads the destination first.
        p ? (*(IntCopy*)p = *(IntCopy*)&v, p) : 0;
    } else {
        DoInsertValue(mpEnd, v);
    }
}

// @ 0x00475240
int Vec32::size() const
{ return (mpEnd - mpBegin) >> 5; }

// @ 0x00475320
void D_s00475320::FUN_00475320(int a4)
{
    Fr0_s00475320 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5)) {
        fb.v_l12 = (int)(int)(a4 != 0 ? (int)(int)EASTL_Allocate((void*)((int)this + 12), (unsigned int)(a4 << 5), (unsigned int)4, (unsigned int)0) : 0);
        FUN_0042a730((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)fb.v_l12);
        fb.v_l52 = (int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) >> 5);
        fb.v_l48 = (int)(int)*(int*)(char*)(int)this;
        if (fb.v_l48 != 0) {
            if ((int)*(int*)((char*)fb.v_l48 - 4) != 0) {
                fb.v_l44 = fb.v_l48;
                FUN_00f47380((unsigned int)fb.v_l44);
            }
        }
        fb.v_l8 = (int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) >> 5);
        *(int*)(char*)(int)this = fb.v_l12;
        *(int*)((char*)(int)this + 4) = (fb.v_l8 << 5) + fb.v_l12;
        *(int*)((char*)(int)this + 8) = (int)(int)((a4 << 5) + (int)*(int*)(char*)(int)this);
    }
    return;
}

// @ 0x00475410
int Vec8c::size()
{ return (mpEnd - mpBegin) / 0x8c; }

// @ 0x00475430
void Vec8c::push_back_default()
{
    Elem8c tmp;
    if (mpEnd < mpCapacity) {
        Elem8c* p = (Elem8c*)mpEnd;
        mpEnd += 0x8c;
        void* r = p ? p->Construct() : 0;
    } else {
        DoInsert(mpEnd, tmp.Construct());
        tmp.Fixup();
    }
}

// @ 0x004754e0
void Vec8c::push_back(void* v)
{    Elem8c* p;
    Elem8c* snap;
    uint32_t pad[13];
    if (mpEnd < mpCapacity) {
        snap = (Elem8c*)mpEnd;
        mpEnd += 0x8c;
        p = snap;
        p ? p->CopyFrom(v) : 0;
    } else {
        DoInsert(mpEnd, v);
    }
}

// @ 0x00475550
void* Wrap4(void* out, void* in, float* pv)
{
    Uninit4(out, in, *pv);
    return out;
}

// @ 0x004755a0
StreamDesc* StreamDesc::initFromVec(const IndexVec* v, IRefObj* owner, int)
{
    mCount = v->size();
    StreamIndex* p = v->begin();
    mpData = p;
    mStride = 4;
    mStride2 = 4;
    IRefObj*& r = mpOwner;
    r = owner;
    if (r) r->AddRef();
    return this;
}

// @ 0x00475670
void Vec8::push_backA(uint* v)
{
    uint* p;
    uint* snap;
    if (mpEnd < mpCapacity) {
        snap = mpEnd;
        mpEnd += 2;
        p = snap;
        p ? (*(float*)p = *(float*)v,
             *(float*)(p + 1) = *(float*)(v + 1), p) : 0;
    } else {
        DoInsertA(mpEnd, v);
    }
}

// eastl vector<8-byte>::reserve helpers, as retail's /Od body inlines them
namespace vb_4756f0 {
struct E8 { uint a, b; };
inline E8* UninitCopyImpl(const E8* first, const E8* last, E8* dest)
{
    return (E8*)DoInsertValue(dest, (void*)first, (int)((char*)last - (char*)first)) + (last - first);
}
inline E8* UninitCopyTrivial(E8* first, E8* last, E8* dest)
{
    E8* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint)
{
    void* pBlock = p;
    operator delete[](pBlock); // 0x00f47380
}
inline void DoFree(E8* p, uint n)
{
    if (p && ((int*)p)[-1])
        FreeBlock(p, n * sizeof(E8));
}
}  // namespace vb_4756f0
// @ 0x004756f0
void VecBits::reserve(uint n)
{
    using namespace vb_4756f0;
    if (n > (uint)((E8*)mpCapacity - (E8*)mpBegin)) {
        uint nPrevSize;
        E8* const pNewData = n ? (E8*)EASTL_Allocate(mAllocator, n * sizeof(E8), 8, 0) : 0;
        UninitCopyTrivial((E8*)mpBegin, (E8*)mpEnd, pNewData);
        DoFree((E8*)mpBegin, (uint)((E8*)mpCapacity - (E8*)mpBegin));
        nPrevSize = (uint)((E8*)mpEnd - (E8*)mpBegin);
        mpBegin = (char*)pNewData;
        mpEnd = (char*)(pNewData + nPrevSize);
        mpCapacity = (char*)((E8*)mpBegin + n);
    }
}

// @ 0x00475800
void Vec8::push_backB(uint* v)
{
    uint* p;
    uint* snap;
    if (mpEnd < mpCapacity) {
        snap = mpEnd;
        mpEnd += 2;
        p = snap;
        p ? (*(unsigned long long*)p = *(unsigned long long*)v, p) : 0;
    } else {
        DoInsertB(mpEnd, v);
    }
}

// @ 0x00475880
Struct29c::Struct29c()
{
}
