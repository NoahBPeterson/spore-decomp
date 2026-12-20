// src/game/SPGonzago/_at_00470000.cpp -- migrated from slice(s) s00474bd0, s00473e40, s00472b80 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00470000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/RefCountTemplate.h"
#include "SP/EastlStandIns.h"
#include "SP/EditorUtils/ExportContainers.h"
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
template<class T> struct ResizeHoles_s00472b80 { enum { N = 6 }; };
template<> struct ResizeHoles_s00472b80<AutoRefCount> { enum { N = 15 }; };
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
        ScratchSlots<ResizeHoles_s00472b80<T>::N>();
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

// @ 0x00472aa0
IntVecObj::~IntVecObj()
{
}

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

// ---- eastl::uninitialized_copy<char*> (0x00475bd0) ----
namespace ucp_00475bd0 {
template <typename T> struct GenericIterator {
    T mIterator;
    GenericIterator(const T& x) : mIterator(x) {}
    const T& base() const { return mIterator; }
};
typedef GenericIterator<char*> GIc;
struct TrueTag { TrueTag() {} };
template <typename T> struct CopyImplTrivial {
    static T* do_copy(const T* first, const T* last, T* result)
    { return (T*)DoInsertValue(result, (void*)first, (int)((uint32_t)last - (uint32_t)first)) + (last - first); }
};
template <typename I, typename O> inline O copy_chooser(I first, I last, O result)
{
    const bool bHasTrivialCopy = true;
    return CopyImplTrivial<char>::do_copy(first, last, result);
}
template <bool bIn, bool bOut> struct CopyGenericIterator {
    template <typename I, typename O> static O do_copy(I first, I last, O result)
    { return O(copy_chooser(first.base(), last.base(), result.base())); }
};
template <typename I, typename O> inline O copy(I first, I last, O result)
{
    const bool bInputIsGenericIterator = true;
    const bool bOutputIsGenericIterator = true;
    return CopyGenericIterator<bInputIsGenericIterator, bOutputIsGenericIterator>::do_copy(first, last, result);
}
template <typename I, typename O> inline O uninitialized_copy_impl(I first, I last, O dest)
{
    return copy(first, last, dest);
}
}  // namespace ucp_00475bd0
// @ 0x00475bd0
char* UninitCopyChar(char* first, char* last, char* result)
{
    const ucp_00475bd0::GIc i(ucp_00475bd0::uninitialized_copy_impl(ucp_00475bd0::GIc(first), ucp_00475bd0::GIc(last), ucp_00475bd0::GIc(result)));
    ucp_00475bd0::TrueTag z;   // the trait object; its name only fixes the /Od slot order (z sits above i)
    return i.base();
}

// ---- 0x00476950: lifted E16 copy-and-destruct ----
extern "C" int __cdecl FUN_0047c1c0(...);                                    // 0x0047c1c0
#pragma pack(push, 1)
struct Fr0_00476950 {
    int v_l28;
    int v_l24;
    char dead0;
    char dead1;
    char dead2;
    unsigned char v_l17;
    int dead3[1];
    char dead4;
    char dead5;
    char dead6;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
// @ 0x00476950
extern "C" int __cdecl FUN_00476950(int a4, int a8, int a12)
{
    Fr0_00476950 fb;
    fb.v_l9 = (unsigned char)0;
    fb.v_l8 = (int)(int)FUN_0047c1c0((unsigned int)a4, (unsigned int)a8, (unsigned int)a12);
    fb.v_l17 = (unsigned char)0;
    fb.v_l28 = a12;
    fb.v_l24 = a4;
    for (; fb.v_l24 != a8; fb.v_l24 = fb.v_l24 + 16, fb.v_l28 = fb.v_l28 + 16) {
    }
    return fb.v_l8;
}

// ---- 0x004777e0: 0x7c-range destructor ----
void EASTL_allocator_deallocate(void* p);                                    // 0x00f47380
struct Elem7c_s004777e0 { void Destroy7c(); };                              // 0x0041f2d0
struct Range7c_s004777e0 { void DestroyRange7c(char* first, char* last); };
inline void DestroyElem7c_s004777e0(Elem7c_s004777e0* element, unsigned int flags)
{
    element->Destroy7c();
    if (flags & 1)
        EASTL_allocator_deallocate(element);
}
// @ 0x004777e0
void Range7c_s004777e0::DestroyRange7c(char* first, char* last)
{
    int unused[5];  // Reserve the original /Od frame slots.
    for (; first < last; first += 0x7c)
        DestroyElem7c_s004777e0((Elem7c_s004777e0*)first, 0);
}

// ---- 0x00478260: callback registry ----
void FUN_00478280();                                                        // the callback
struct CallbackRegistry_00478260 {
    void Register(void (*fn)(), unsigned int arg);                          // 0x0068f9f0
    void RegisterX(unsigned int arg);
};
// @ 0x00478260
void CallbackRegistry_00478260::RegisterX(unsigned int arg) { Register(FUN_00478280, arg); }

// ---- 0x00475d00: lifted ref-vector erase ----
#pragma optimize("y", push, off)
struct C_0040f360 { void FUN_0040f360(); };                                  // 0x0040f360
extern "C" int __cdecl FUN_0047c780(...);                                    // 0x0047c780
struct D_00475d00 { int FUN_00475d00(int a4, int a8); };
// @ 0x00475d00
int D_00475d00::FUN_00475d00(int a4, int a8)
{
    unsigned char v_l10_r;
    unsigned char v_l9_f;
    int v_l8;
    char dead_1_33;
    char dead_0;
    int dead_2[6];
    int v_l56_b;
    int v_l52;
    int dead_3[2];
    int v_l40;
    v_l40 = (int)(int)*(int*)((char*)(int)this + 4);
    v_l10_r = (unsigned char)0;
    v_l9_f = (unsigned char)0;
    v_l8 = (int)(int)FUN_0047c780((unsigned int)a8, (unsigned int)v_l40, (unsigned int)a4);
    v_l56_b = (int)(int)*(int*)((char*)(int)this + 4);
    v_l52 = v_l8;
    for (; (unsigned int)v_l52 < (unsigned int)v_l56_b; v_l52 = v_l52 + 4) {
        if ((int)*(int*)(char*)v_l52 != 0) {
            ((C_0040f360*)(int)*(int*)(char*)v_l52)->FUN_0040f360();
        }
        il2c_d_FUN_00f47380(v_l52, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)(int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4 >> 2 << 2));
    return a4;
}
#pragma optimize("y", pop)

// ---- 0x00475da0: 0x29c vector erase ----
struct Counted_s00475da0 { void Release(); };                                // 0x0040f360
struct Elem29c_s00475da0 {
    char pad[0x158];
    uint32_t a[64];
    uint32_t b[16];
    Counted_s00475da0* m298;
    Elem29c_s00475da0();
    ~Elem29c_s00475da0() { if (m298) m298->Release(); }
};
void MoveElem29_s00475da0(Elem29c_s00475da0* dst, Elem29c_s00475da0* src);  // 0x0047cf00
struct Vec29_s00475da0 {
    Elem29c_s00475da0* mpBegin; Elem29c_s00475da0* mpEnd; Elem29c_s00475da0* mpCapacity; void* mAllocator;
    Elem29c_s00475da0* erase(Elem29c_s00475da0* first, Elem29c_s00475da0* last);
};
// @ 0x00475da0
Elem29c_s00475da0* Vec29_s00475da0::erase(Elem29c_s00475da0* first, Elem29c_s00475da0* last)
{
    Elem29c_s00475da0* newEnd = first;
    for (Elem29c_s00475da0* q = last; q != mpEnd; ++q, ++newEnd)
        MoveElem29_s00475da0(newEnd, q);
    for (Elem29c_s00475da0* r = newEnd; r < mpEnd; ++r)
        r->~Elem29c_s00475da0();
    mpEnd -= (last - first);
    return first;
}

// ---- 0x00476290: 8-byte uninitialised copy ----
struct E8_s00476290 { uint32_t a, b; };
// @ 0x00476290
E8_s00476290* UninitCopy8(E8_s00476290* first, E8_s00476290* last, E8_s00476290* dest)
{
    while (first != last) {
        if (dest) { *dest = *first; }
        ++first;
        ++dest;
    }
    return dest;
}

// ---- 0x004769b0: 4-byte vector erase ----
extern "C" void* __cdecl FUN_011e0744(void* dst, const void* src, unsigned int bytes);   // 0x011e0744 (memcpy)
namespace eastl {
template <typename T> inline T* copy_trivial(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)FUN_011e0744(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
}
template <typename T> inline void destruct_trivial(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}
}
struct Vec4 {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity; void* mAllocator;
    uint* erase(uint* first, uint* last);
};
// @ 0x004769b0
uint* Vec4::erase(uint* first, uint* last)
{
    uint* const position = eastl::copy_trivial(last, mpEnd, first);
    eastl::destruct_trivial(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// ---- 0x00476a40: 0x40 vector erase ----
struct E64_s00476a40 { uint32_t q[16]; void Ctor(const void* src); };         // 0x0045dca0
struct Vec64_s00476a40 {
    E64_s00476a40* mpBegin; E64_s00476a40* mpEnd; E64_s00476a40* mpCapacity; void* mAllocator;
    E64_s00476a40* erase(E64_s00476a40* first, E64_s00476a40* last);
};
// @ 0x00476a40
E64_s00476a40* Vec64_s00476a40::erase(E64_s00476a40* first, E64_s00476a40* last)
{
    E64_s00476a40* newEnd = first;
    for (E64_s00476a40* q = last; q != mpEnd; ++q, ++newEnd)
        newEnd->Ctor(q);
    for (E64_s00476a40* r = newEnd; r < mpEnd; ++r) {
    }
    mpEnd -= (last - first);
    return first;
}

// ---- 0x00477820: matrix scale ----
struct Row3 { float x, y, z; Row3() {} };
Row3 operator*(const float& s, const Row3& v);                                // @ 0x0041de40
struct RowMat33 {
    Row3 r0, r1, r2;
    RowMat33() {}
    __forceinline RowMat33(const Row3& a, const Row3& b, const Row3& c) : r0(a), r1(b), r2(c) {}
};
// @ 0x00477820
RowMat33 ExtractMatrix33(const RowMat33& src, float scale)
{
    return RowMat33(scale * src.r0, scale * src.r1, scale * src.r2);
}

// ---- 0x0047d6a0: lifted cSPEditorHandle constructor ----
struct il2c_vc0 { virtual void s0(); };
extern "C" unsigned char g_013eb938[];
extern "C" unsigned char g_013ec458[];
extern "C" unsigned char g_013ef0fc[];
extern "C" unsigned char g_013ef110[];
extern "C" unsigned char g_013f1ab0[];
extern "C" unsigned char g_01485378[];
extern "C" unsigned char g_01485720[];
#pragma pack(push, 1)
struct Fr0_0047d6a0 {
    int v_l36;
    int v_l32;
    int v_l28;
    int v_l24;
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
struct D_0047d6a0 { int FUN_0047d6a0(); };
// @ 0x0047d6a0
int D_0047d6a0::FUN_0047d6a0()
{
    Fr0_0047d6a0 fb;
    *(int*)(char*)(int)this = (int)g_013eb938;
    *(int*)(char*)(int)this = (int)g_013f1ab0;
    fb.v_l8 = (int)this + 4;
    *(int*)(char*)fb.v_l8 = (int)g_013ec458;
    *(int*)((char*)fb.v_l8 + 4) = 0;
    *(int*)(char*)(int)this = (int)g_013ef110;
    *(int*)((char*)(int)this + 4) = (int)g_013ef0fc;
    fb.v_l12 = (int)this + 12;
    *(int*)(char*)fb.v_l12 = 0;
    if ((int)*(int*)(char*)fb.v_l12 != 0) {
        ((il2c_vc0*)(int)*(int*)(char*)fb.v_l12)->s0();
    }
    *(int*)((char*)(int)this + 16) = 0;
    fb.v_l20 = (int)this + 20;
    *(int*)(char*)fb.v_l20 = 0;
    if ((int)*(int*)(char*)fb.v_l20 != 0) {
        fb.v_l16 = (int)(int)*(int*)(char*)fb.v_l20;
        *(int*)((char*)fb.v_l16 + 64) = (int)(int)((int)*(int*)((char*)fb.v_l16 + 64) + 1);
    }
    fb.v_l28 = (int)this + 24;
    *(int*)(char*)fb.v_l28 = 0;
    if ((int)*(int*)(char*)fb.v_l28 != 0) {
        fb.v_l24 = (int)(int)*(int*)(char*)fb.v_l28;
        *(int*)((char*)fb.v_l24 + 64) = (int)(int)((int)*(int*)((char*)fb.v_l24 + 64) + 1);
    }
    *(float*)((char*)(int)this + 32) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 36) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 40) = (float)*(float*)g_01485378;
    *(float*)((char*)(int)this + 44) = (float)*(float*)g_01485378;
    fb.v_l32 = (int)this + 48;
    *(int*)(char*)fb.v_l32 = 0;
    *(int*)((char*)fb.v_l32 + 4) = 0;
    *(int*)((char*)fb.v_l32 + 8) = 0;
    fb.v_l36 = (int)this + 60;
    *(int*)(char*)fb.v_l36 = 0;
    *(int*)((char*)fb.v_l36 + 4) = 0;
    *(int*)((char*)fb.v_l36 + 8) = 0;
    *(unsigned char*)((char*)(int)this + 72) = (unsigned char)0;
    *(float*)((char*)(int)this + 76) = (float)*(float*)g_01485720;
    return (int)this;
}

// ---- 0x0047d910: handle interface cast ----
struct cSPEditorHandle_s0047d910 { void* AsInterface(uint32_t id); };
// @ 0x0047d910
void* cSPEditorHandle_s0047d910::AsInterface(uint32_t id)
{
    switch ((int)id) {
    case 0x050a1fe5:
        return this;
    case (int)0xee3f516e:
        return this;
    }
    return 0;
}

// ---- 0x00478300: EA::Variant ctor (nonmatching) ----
struct Variant_s00478300 {
    uint32_t mValue0, mValue1, mValue2, mData;
    uint16_t mFlags, mType;
    uint32_t mSize;
    Variant_s00478300* Ctor(uint32_t arg);
};
void __fastcall VariantDestruct_s00478300(Variant_s00478300* v, int reserved, int n);  // 0x0093db80
bool __fastcall VariantInit_s00478300(Variant_s00478300* v, int reserved, uint16_t a, uint16_t b, const void* c, uint d, uint e);  // 0x0093dd80
// @ 0x00478300
Variant_s00478300* Variant_s00478300::Ctor(uint32_t arg)
{
    Variant_s00478300* v = this;
    if ((v->mFlags & 4) != 0) {
        VariantDestruct_s00478300(v, 0, 1);
    }
    VariantInit_s00478300(v, 0, 0x39, 0, (void*)arg, 0x18, 1);
    return v;
}

// ---- s00476dd0 helpers ----
struct Counted_s00476dd0;
struct CountedVtbl_s00476dd0 {
    void* mpSlot0;
    void (*mpRelease)(Counted_s00476dd0* p);
};
struct Counted_s00476dd0 {
    CountedVtbl_s00476dd0* mpVtbl;
    void Release() { mpVtbl->mpRelease(this); }
};
struct AllocPrefix_s00476dd0 { uint32_t mDebugFill; };
struct FwdTag_s00476dd0 { unsigned char mKind; };
struct Elem7c_s00476dd0 { void Destroy7c(); };                                // 0x0041f2d0
struct V16_s00476dd0 {
    char pad[0xc];
    Counted_s00476dd0* mpRef;
    V16_s00476dd0& Assign(const V16_s00476dd0& src);                          // 0x00424f70
};
struct V32_s00476dd0 {
    V16_s00476dd0 m0;
    V16_s00476dd0 m1;
    V32_s00476dd0& Assign(const V32_s00476dd0& src);                          // 0x00424f10
};
struct Vec16_s00476dd0 {
    V16_s00476dd0* mpBegin; V16_s00476dd0* mpEnd; V16_s00476dd0* mpCapacity;
    V16_s00476dd0* EraseV16(V16_s00476dd0* first, V16_s00476dd0* last);
    void Assign(const V16_s00476dd0* first, const V16_s00476dd0* last, FwdTag_s00476dd0 tag);  // 0x0042d020
};
struct Vec32_s00476dd0 {
    V32_s00476dd0* mpBegin; V32_s00476dd0* mpEnd; V32_s00476dd0* mpCapacity;
    V32_s00476dd0* EraseV32(V32_s00476dd0* first, V32_s00476dd0* last);
};
typedef uint32_t I4_s00476dd0;
struct VecI4_s00476dd0 {
    I4_s00476dd0* mpBegin; I4_s00476dd0* mpEnd; I4_s00476dd0* mpCapacity;
    void Erase(I4_s00476dd0* first, I4_s00476dd0* last);                      // 0x004ce270
    void Assign(const I4_s00476dd0* first, const I4_s00476dd0* last, FwdTag_s00476dd0 tag);  // 0x0042cd50
};
struct Big8c_s00476dd0 {
    V16_s00476dd0 m0;
    uint32_t m10;
    VecI4_s00476dd0 vec14;
    char pad20[0x24];
    Vec16_s00476dd0 vec44;
    char pad50[0x3c];
    Big8c_s00476dd0* Assign(const Big8c_s00476dd0& src);
    Big8c_s00476dd0* CopyConstruct(const Big8c_s00476dd0& src);               // 0x0042cba0
};
struct VecBig8c_s00476dd0 {
    Big8c_s00476dd0* mpBegin; Big8c_s00476dd0* mpEnd; Big8c_s00476dd0* mpCapacity;
    char mAllocator_0c;
    void InsertValue(Big8c_s00476dd0* position, const Big8c_s00476dd0& value);
};
void MoveV32_s00476dd0(V32_s00476dd0* p);                                     // 0x00424f10
Big8c_s00476dd0* UninitializedCopyBig8c_s00476dd0(Big8c_s00476dd0* first, Big8c_s00476dd0* last, Big8c_s00476dd0* dest);  // 0x0047b310
void Vec3Scale_s00476dd0(float* out, const float* scale, const float* vec);   // 0x0041de40
struct Mat33_s00476dd0 { float r[3][3]; };
struct VecIntBuf_s00476dd0 {
    int* mpBegin; int* mpEnd; int* mpCapacity; void* mAllocator; int* mpBuffer;
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, uint32_t n);
};
I4_s00476dd0* CopyDestruct4(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest);

// ---- 0x00476dd0: lifted ref-reallocation ----
#pragma optimize("y", push, off)
extern "C" int __cdecl FUN_0042dee0(...);
extern "C" void __cdecl FUN_0042e860(...);
struct D_00476dd0 { int FUN_00476dd0(int a4, int a8, int a12); };
// @ 0x00476dd0
int D_00476dd0::FUN_00476dd0(int a4, int a8, int a12)
{
    int v_l24;
    int v_l20_q;
    unsigned char v_l14_12;
    char dead_0_15;
    int v_l12_40;
    int v_l8;
    int v_l28;
    int v_l60_k;
    int v_l56_b;
    int v_l52;
    int dead_1[5];
    v_l8 = (int)(int)(a4 != 0 ? (int)(int)FUN_0042dee0((unsigned int)((int)this + 12), (unsigned int)(a4 << 2), (unsigned int)4, (unsigned int)0) : 0);
    v_l60_k = v_l8;
    v_l56_b = a12;
    v_l52 = a8;
    v_l20_q = v_l60_k;
    v_l24 = v_l56_b;
    v_l28 = v_l52;
    FUN_0042e860((unsigned int)(int)&v_l12_40, (unsigned int)v_l28, (unsigned int)v_l24, (unsigned int)v_l20_q, (unsigned int)(int)v_l14_12);
    return v_l8;
}
#pragma optimize("y", pop)

// ---- 0x00476fe0: int vector DoInsertValue ----
struct Int_476fe0 { int v; };
namespace vib_476fe0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl_s00476fe0 {
    template <typename T> static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T> inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00476fe0::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}
inline void VecIntBuf_s00476dd0::DoFree(int* p, uint32_t n)
{
    if (p && (p != mpBuffer))
        vib_476fe0::FreeBlock(p, n * sizeof(int));
}
// @ 0x00476fe0
void VecIntBuf_s00476dd0::DoInsertValue(int* position, const int& value)
{
    if (mpEnd != mpCapacity) {
        const int* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Int_476fe0(*(Int_476fe0*)(mpEnd - 1));
        vib_476fe0::CopyBackward((Int_476fe0*)position, (Int_476fe0*)(mpEnd - 1), (Int_476fe0*)mpEnd);
        *(Int_476fe0*)position = *(const Int_476fe0*)pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)EASTL_Allocate((char*)this + 0xc, nNewSize * sizeof(int), 2, 0) : 0;
        int* pNewEnd = (int*)CopyDestruct4((I4_s00476dd0*)mpBegin, (I4_s00476dd0*)position, (I4_s00476dd0*)pNewData);
        ::new ((void*)pNewEnd) Int_476fe0(*(const Int_476fe0*)&value);
        ++pNewEnd;
        pNewEnd = (int*)CopyDestruct4((I4_s00476dd0*)position, (I4_s00476dd0*)mpEnd, (I4_s00476dd0*)pNewEnd);
        vib_476fe0::ScratchSlots<16>();
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---- 0x00477200: copy-and-destruct 4-byte ----
namespace ucp4_s00476dd0 {
struct FalseT { FalseT() {} };
struct Word { uint32_t mValue; };
inline I4_s00476dd0* CopyImpl(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest)
        new (&*(Word*)dest) Word(*(Word*)first);
    return dest;
}
inline I4_s00476dd0* UninitCopy(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest)
{
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, dest, FalseT());
}
inline void WalkImpl(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest) {}
}
inline void Walk(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest)
{
    const bool bHasTrivialCopy = false;
    WalkImpl(first, last, dest, FalseT());
}
}
// @ 0x00477200
I4_s00476dd0* CopyDestruct4(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest)
{
    I4_s00476dd0* result = ucp4_s00476dd0::UninitCopy(first, last, dest);
    ucp4_s00476dd0::Walk(first, last, dest);
    return result;
}

// @ 0x004772a0
V16_s00476dd0* Vec16_s00476dd0::EraseV16(V16_s00476dd0* first, V16_s00476dd0* last)
{
    V16_s00476dd0* newEnd = first;
    for (V16_s00476dd0* q = last; q != mpEnd; ++q, ++newEnd)
        newEnd->Assign(*q);
    for (V16_s00476dd0* r = newEnd; r < mpEnd; ++r)
        if (r->mpRef) r->mpRef->Release();
    mpEnd -= (last - first);
    return first;
}

// @ 0x00477380
V32_s00476dd0* Vec32_s00476dd0::EraseV32(V32_s00476dd0* first, V32_s00476dd0* last)
{
    V32_s00476dd0* newEnd = first;
    for (V32_s00476dd0* q = last; q != mpEnd; ++q, ++newEnd)
        newEnd->Assign(*q);
    for (V32_s00476dd0* r = newEnd; r < mpEnd; ++r) {
        Counted_s00476dd0* ref = r->m1.mpRef;
        if (ref)
            ref->mpVtbl->mpRelease(ref);
    }
    mpEnd -= (last - first);
    return first;
}

// ---- 0x00477460: 0x8c vector DoInsertValue ----
namespace b8c_477460 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct E8c {
    char d[0x8c];
    E8c(const E8c& o);                     // 0x0042cba0
    E8c& operator=(const E8c& o);          // 0x00477700
};
E8c* UninitCopyPtr(E8c* first, E8c* last, E8c* dest);   // 0x0047b310
struct copy_backward_impl_s00477460 {
    static E8c* do_copy(E8c* first, E8c* last, E8c* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
inline void CopyBackward(E8c* first, E8c* last, E8c* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00477460::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
inline void DoFree(E8c* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(E8c));
}
struct VecE8c { E8c* mpBegin; E8c* mpEnd; E8c* mpCapacity; char mAllocator; };
}
// @ 0x00477460
#define position ((b8c_477460::E8c*)position_)
#define value (*(const b8c_477460::E8c*)&value_)
#define mpBegin ((b8c_477460::VecE8c*)this)->mpBegin
#define mpEnd ((b8c_477460::VecE8c*)this)->mpEnd
#define mpCapacity ((b8c_477460::VecE8c*)this)->mpCapacity
void VecBig8c_s00476dd0::InsertValue(Big8c_s00476dd0* position_, const Big8c_s00476dd0& value_)
{
    using b8c_477460::E8c;
    if (mpEnd != mpCapacity) {
        const E8c* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) E8c(*(mpEnd - 1));
        b8c_477460::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        E8c* const pNewData = nNewSize ? (E8c*)EASTL_Allocate(&((b8c_477460::VecE8c*)this)->mAllocator, nNewSize * sizeof(E8c), 4, 0) : 0;
        E8c* pNewEnd = b8c_477460::UninitCopyPtr(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) E8c(value);
        pNewEnd = b8c_477460::UninitCopyPtr(position, mpEnd, ++pNewEnd);
        b8c_477460::ScratchSlots<21>();
        b8c_477460::DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
#undef position
#undef value
#undef mpBegin
#undef mpEnd
#undef mpCapacity

// @ 0x00477700
Big8c_s00476dd0* Big8c_s00476dd0::Assign(const Big8c_s00476dd0& src)
{
    m0.Assign(src.m0);
    m10 = src.m10;
    FwdTag_s00476dd0 tag;
    tag.mKind = 0xcc;
    if (&vec14 != &src.vec14) {
        vec14.Erase(vec14.mpBegin, vec14.mpEnd);
        vec14.Assign(src.vec14.mpBegin, src.vec14.mpEnd, tag);
    }
    if (&vec44 != &src.vec44) {
        vec44.EraseV16(vec44.mpBegin, vec44.mpEnd);
        vec44.Assign(src.vec44.mpBegin, src.vec44.mpEnd, tag);
    }
    return this;
}

// ---- 0x004786e0: fixed P8 vector DoInsertValue ----
struct P8 { uint32_t a, b; };
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint32_t n);   // 0x013cc480
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint32_t n);
struct VecP8Fixed {
    P8* mpBegin; P8* mpEnd; P8* mpCapacity;
    uint8_t mAllocator;
    void DoInsertValue(P8* position, const P8& value);
    void DoFree(P8* p, uint32_t n);
};
namespace p8_4786e0 {
template <typename T> inline void CopyBackwardTrivial(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = true;
    memmove(dest - (last - first), first, (uint32_t)((char*)last - (char*)first));
}
template <typename T> inline T* UninitCopyImpl(const T* first, const T* last, T* dest)
{
    return (T*)memcpy(dest, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
template <typename T> inline T* UninitCopyTrivial(T* first, T* last, T* dest)
{
    T* pcy;
    const bool fcp = true;
    bool yg;
    pcy = UninitCopyImpl(first, last, dest);
    yg = true;
    return pcy;
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}
inline void VecP8Fixed::DoFree(P8* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        p8_4786e0::FreeBlock(p, n * sizeof(P8));
}
typedef unsigned __int64 Q8_4786e0;
// @ 0x004786e0
void VecP8Fixed::DoInsertValue(P8* position, const P8& value)
{
    if (mpEnd != mpCapacity) {
        const P8* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Q8_4786e0(*(Q8_4786e0*)(mpEnd - 1));
        p8_4786e0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *(Q8_4786e0*)position = *(const Q8_4786e0*)pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        P8* const pNewData = nNewSize ? (P8*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(P8), 8, 0) : 0;
        P8* pNewEnd = p8_4786e0::UninitCopyTrivial(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Q8_4786e0(*(const Q8_4786e0*)&value);
        ++pNewEnd;
        pNewEnd = p8_4786e0::UninitCopyTrivial(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// ---- s0047c400 / s0047d450: EASTL algorithms and ref vectors ----
struct false_type {};
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)

struct FloatKeyPair {
    float x, y;
    FloatKeyPair(const FloatKeyPair& v) { x = v.x; y = v.y; }
    const float& operator[](int i) const { return (&x)[i]; }
};
struct FloatKeyLess {
    bool operator()(const FloatKeyPair& a, const FloatKeyPair& b) const { return a[0] < b[0]; }
};
void make_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);
void adjust_heap(FloatKeyPair* first, int topPosition, int heapSize, int position, FloatKeyPair value, FloatKeyLess compare);
void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare);
void pop_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);
inline void sort_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    for (; (last - first) > 1; --last)
        pop_heap(first, last, compare);
}
// @ 0x0047cd80
void make_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    const int heapSize = (int)(last - first);
    if (heapSize >= 2) {
        int parentPosition = ((heapSize - 2) >> 1) + 1;
        do {
            --parentPosition;
            adjust_heap(first, parentPosition, heapSize, parentPosition, *(first + parentPosition), compare);
        } while (parentPosition != 0);
    }
}
// @ 0x0047ce00
void adjust_heap(FloatKeyPair* first, int topPosition, int heapSize, int position, FloatKeyPair value, FloatKeyLess compare)
{
    int childPosition = (2 * position) + 2;
    for (; childPosition < heapSize; childPosition = (2 * childPosition) + 2) {
        if (compare(*(first + childPosition), *(first + (childPosition - 1))))
            --childPosition;
        *(first + position) = *(first + childPosition);
        position = childPosition;
    }
    if (childPosition == heapSize) {
        *(first + position) = *(first + (childPosition - 1));
        position = childPosition - 1;
    }
    promote_heap(first, topPosition, position, value, compare);
    ScratchSlots<1>();
}
// @ 0x0047d450
void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare)
{
    for (int parentPosition = (position - 1) >> 1;
         position > topPosition && compare(first[parentPosition], value);
         parentPosition = (position - 1) >> 1)
    {
        first[position] = first[parentPosition];
        position = parentPosition;
    }
    first[position] = value;
}
// @ 0x0047d4f0
void pop_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare)
{
    FloatKeyPair temp(*(last - 1));
    *(last - 1) = *first;
    adjust_heap(first, 0, (int)(last - first) - 1, 0, temp, compare);
}

struct Counted_s0047c400 { void Release(); };
struct cMWModel_s0047c400 : Counted_s0047c400 {
    uint32_t pad[0x10];
    int mnRefCount;
    void AddRef() { ++mnRefCount; }
};
struct ModelRef {
    cMWModel_s0047c400* mpObject;
    ModelRef(const ModelRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~ModelRef() { if (mpObject) mpObject->Release(); }
    ModelRef& operator=(cMWModel_s0047c400* pObject)
    {
        if (pObject != mpObject) {
            cMWModel_s0047c400* const pTemp = mpObject;
            if (pObject)
                pObject->AddRef();
            mpObject = pObject;
            if (pTemp)
                pTemp->Release();
        }
        ScratchSlots<2>();
        return *this;
    }
    ModelRef& operator=(const ModelRef& x) { return operator=(x.mpObject); }
};
struct AtomicRefCounted {
    void* vftable;
    volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
};
struct AtomicRef {
    AtomicRefCounted* mpObject;
    AtomicRef(const AtomicRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
};
struct IRefCount_s0047c400 { virtual void AddRef(); virtual void Release(); };
struct IRefCountRef {
    IRefCount_s0047c400* mpObject;
    IRefCountRef(const IRefCountRef& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~IRefCountRef() { if (mpObject) mpObject->Release(); }
};
struct cEltArrayRefBase {
    int mNumElts;
    unsigned char* mData;
    unsigned short mEltSize;
    unsigned short mEltStride;
    IRefCountRef mDataRC;
};
struct cEltArrayRef_s0047c400 : cEltArrayRefBase {
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
struct Vector2_s0047c400 { float x, y; Vector2_s0047c400(const Vector2_s0047c400& v) : x(v.x), y(v.y) {} };
struct Vector3_s0047c400 { float x, y, z; Vector3_s0047c400(const Vector3_s0047c400& v) : x(v.x), y(v.y), z(v.z) {} };

template<class T> struct generic_iterator_s0047c400 {
    T* mIterator;
    generic_iterator_s0047c400(T* p) : mIterator(p) {}
    T& operator*() const { return *mIterator; }
    generic_iterator_s0047c400& operator++() { ++mIterator; return *this; }
};
template<class T> inline bool operator!=(const generic_iterator_s0047c400<T>& a, const generic_iterator_s0047c400<T>& b) { return a.mIterator != b.mIterator; }
template<class T>
generic_iterator_s0047c400<T> uninitialized_copy_impl(generic_iterator_s0047c400<T> first, generic_iterator_s0047c400<T> last, generic_iterator_s0047c400<T> dest, false_type)
{
    generic_iterator_s0047c400<T> currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
    return currentDest;
}
template<class T>
void uninitialized_fill_n_impl(generic_iterator_s0047c400<T> first, uint32_t n, const T& value, false_type)
{
    generic_iterator_s0047c400<T> currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new(&*currentDest) T(value);
}
// @ 0x0047c660
template generic_iterator_s0047c400<ModelRef> uninitialized_copy_impl(generic_iterator_s0047c400<ModelRef>, generic_iterator_s0047c400<ModelRef>, generic_iterator_s0047c400<ModelRef>, false_type);
// @ 0x0047c700
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<ModelRef>, uint32_t, const ModelRef&, false_type);
// @ 0x0047c800
template generic_iterator_s0047c400<AtomicRef> uninitialized_copy_impl(generic_iterator_s0047c400<AtomicRef>, generic_iterator_s0047c400<AtomicRef>, generic_iterator_s0047c400<AtomicRef>, false_type);
// @ 0x0047ca00
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<Vector3_s0047c400>, uint32_t, const Vector3_s0047c400&, false_type);
// @ 0x0047ca70
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<Vector2_s0047c400>, uint32_t, const Vector2_s0047c400&, false_type);
// @ 0x0047cae0
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<Vector4>, uint32_t, const Vector4&, false_type);
// @ 0x0047cb60
template generic_iterator_s0047c400<Matrix44> uninitialized_copy_impl(generic_iterator_s0047c400<Matrix44>, generic_iterator_s0047c400<Matrix44>, generic_iterator_s0047c400<Matrix44>, false_type);
// @ 0x0047cbe0
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<Matrix44>, uint32_t, const Matrix44&, false_type);
// @ 0x0047cc40
template generic_iterator_s0047c400<cEltArrayRef_s0047c400> uninitialized_copy_impl(generic_iterator_s0047c400<cEltArrayRef_s0047c400>, generic_iterator_s0047c400<cEltArrayRef_s0047c400>, generic_iterator_s0047c400<cEltArrayRef_s0047c400>, false_type);
// @ 0x0047ccc0
template void uninitialized_fill_n_impl(generic_iterator_s0047c400<cEltArrayRef_s0047c400>, uint32_t, const cEltArrayRef_s0047c400&, false_type);

inline ModelRef* copy_impl(ModelRef* first, ModelRef* last, ModelRef* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}
// @ 0x0047c780
ModelRef* copy(ModelRef* first, ModelRef* last, ModelRef* result)
{
    const bool bTrivial = false;
    return copy_impl(first, last, result);
}

struct Vec3Block { float x, y, z; };
struct Vec4Block { float x, y, z, w; };
struct Pair8_s0047c400 { uint32_t a, b; };
struct ModelRecord {
    uint32_t       mId;
    unsigned short mShorts[0x50];
    unsigned char  mBytes[0x28];
    uint32_t       mValues[5];
    Vec3Block      mVec0;
    uint32_t       mValue1;
    Vec3Block      mVec1;
    Vec3Block      mVec2;
    Vec3Block      mVec3;
    Vec4Block      mVec4;
    Vec3Block      mVec5;
    Vec3Block      mVec6;
    float          mFloat0;
    float          mFloat1;
    uint32_t       mValue2;
    uint32_t       mValue3;
    uint32_t       mValue4;
    uint32_t       mValue5;
    uint32_t       mValue6;
    Pair8_s0047c400 mPairs0[0x20];
    Pair8_s0047c400 mPairs1[8];
    ModelRef       mModel;
    ModelRecord& operator=(const ModelRecord& x);
    ~ModelRecord() { ScratchSlots<2>(); }
    static void operator delete(void* p) { EASTL_allocator_deallocate(p); }
};
// @ 0x0047cf00
ModelRecord& ModelRecord::operator=(const ModelRecord& x)
{
    mId = x.mId;
    for (unsigned i = 0; i < 0x50; ++i) mShorts[i] = x.mShorts[i];
    for (unsigned j = 0; j < 0x28; ++j) mBytes[j] = x.mBytes[j];
    mValues[0] = x.mValues[0];
    mValues[1] = x.mValues[1];
    mValues[2] = x.mValues[2];
    mValues[3] = x.mValues[3];
    mValues[4] = x.mValues[4];
    mVec0 = x.mVec0;
    mValue1 = x.mValue1;
    mVec1 = x.mVec1;
    mVec2 = x.mVec2;
    mVec3 = x.mVec3;
    mVec4 = x.mVec4;
    mVec5 = x.mVec5;
    mVec6 = x.mVec6;
    mFloat0 = x.mFloat0;
    mFloat1 = x.mFloat1;
    mValue2 = x.mValue2;
    mValue3 = x.mValue3;
    mValue4 = x.mValue4;
    mValue5 = x.mValue5;
    mValue6 = x.mValue6;
    for (unsigned k = 0; k < 0x20; ++k) mPairs0[k] = x.mPairs0[k];
    for (unsigned m = 0; m < 8; ++m) mPairs1[m] = x.mPairs1[m];
    mModel = x.mModel;
    return *this;
}
inline ModelRecord* uninitialized_relocate_commit_impl(ModelRecord* first, ModelRecord* last, ModelRecord* dest)
{
    for (; first != last; ++first, ++dest)
        first->~ModelRecord();
    return dest;
}
// @ 0x0047c980
ModelRecord* uninitialized_relocate_commit(ModelRecord* first, ModelRecord* last, ModelRecord* dest)
{
    const bool bTrivial = false;
    return uninitialized_relocate_commit_impl(first, last, dest);
}
// @ 0x0047d3f0
cEltArrayRef_s0047c400* uninitialized_relocate_commit(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest)
{
    for (; first != last; ++first, ++dest)
        first->~cEltArrayRef_s0047c400();
    return dest;
}
