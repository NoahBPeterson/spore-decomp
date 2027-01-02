// src/game/SPGonzago/_at_00470000.cpp -- migrated from slice(s) s00474bd0, s00473e40, s00472b80 by tools/migrate/rewrite.py
// Object file: SPGonzago/_at_00470000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "EA/Allocator/GlobalOperators.h"
#include "EA/RefCountTemplate.h"
#include "SP/EastlStandIns.h"
#include "SP/EditorUtils/ExportContainers.h"
#include "game/types.h"
#include "SP/cJob.h"

// unnamed retail callees and globals (address in the comment)
extern "C" unsigned int __cdecl strlen(const char* p);                          // inlined (intrinsic)
#include <stdarg.h>
#include <math.h>
#include <new>
#include "SP/StrWriter.h"
#include "EA/Variant.h"
#include "cSPVector3.h"
#include <string.h>
extern "C" char vtbl_cILayer[];
extern "C" char g_13ec458[];
extern "C" char vtbl_cEditorResource[];
extern float const kOne;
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
struct Counted { int Release(); };                                   // 0x40f360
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
// ---- definitions elsewhere that the generic vector members call
struct E8;
struct U8Pair;
struct F16Quad;
struct Q64Block;
template<class T, int A> struct AlignedPairVector { void DoInsertValue(T* pos, const T& v); };    // UTFSpore_Win32/instantiate.cpp
template<class T, int A> struct AlignedPairVector2 { void DoInsertValue(T* pos, const T& v); };
template<class T, int A> struct AlignedQuadVector { void DoInsertValue(T* pos, const T& v); };
template<class T, int A> struct AlignedBlockVector { void DoInsertValue(T* pos, const T& v); };
namespace mig_s00425a80 {                                                        // SPGonzago/_at_00420000.cpp
struct ThreadedPtr;
struct ThreadedVec { ThreadedPtr* erase(ThreadedPtr* first, ThreadedPtr* last); };
}
typedef unsigned int uint;
struct UIntVecOut {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity; void* mAllocator;
    uint* erase(uint* first, uint* last);
};
template<class T> struct RetailInsert;
template<> struct RetailInsert<PairFF> { typedef E8 Elem; typedef AlignedPairVector<E8, 4> Vector; };
template<> struct RetailInsert<Elem8> { typedef U8Pair Elem; typedef AlignedPairVector2<U8Pair, 2> Vector; };
template<> struct RetailInsert<Elem16> { typedef F16Quad Elem; typedef AlignedQuadVector<F16Quad, 4> Vector; };
template<> struct RetailInsert<Matrix44> { typedef Q64Block Elem; typedef AlignedBlockVector<Q64Block, 4> Vector; };
template<class T> struct RetailErase;
template<> struct RetailErase<uint32_t> { typedef uint32_t Elem; typedef UIntVecOut Vector; };
template<> struct RetailErase<AutoRefCount_s0047_3e40> { typedef mig_s00425a80::ThreadedPtr Elem; typedef mig_s00425a80::ThreadedVec Vector; };
template<class T, int A>
struct vector_s0047_3e40 {
    T* mpBegin; T* mpEnd; T* mpCapacity; sp_vector_allocator mAllocator;

    T* DoAllocate(uint32_t n) { return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), A, 0) : 0; }
    void DoFree(T* p, uint32_t n) { if (p && ((int*)p)[-1]) mAllocator.deallocate(p, n); }

    void DoInsertValues(T* pos, uint32_t n, const T& v);   // out of line
    void insert(T* pos, uint32_t n, const T& v) { DoInsertValues(pos, n, v); }

    vector_s0047_3e40(const vector_s0047_3e40& x);
    vector_s0047_3e40& operator=(const vector_s0047_3e40& x);
    T* DoRealloc(uint32_t n, T* first, T* last);           // out of line
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    void reserve(uint32_t n);
    void resize(uint32_t n);
    void resize(uint32_t n, const T& v);
    void push_back_fixed(const T& v);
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
        ((typename RetailErase<T>::Vector*)this)->erase((typename RetailErase<T>::Elem*)(mpBegin + n), (typename RetailErase<T>::Elem*)mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::resize(uint32_t n, const T& v)
{
    if (n > size()) {
        insert(mpEnd, n - size(), v);
        ScratchSlots<ResizeHoles_s0047_3e40<T>::N>();
    } else
        ((typename RetailErase<T>::Vector*)this)->erase((typename RetailErase<T>::Elem*)(mpBegin + n), (typename RetailErase<T>::Elem*)mpEnd);
}
template<class T, int A>
void vector_s0047_3e40<T,A>::push_back_fixed(const T& v)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) T(v);
    else
        ((typename RetailInsert<T>::Vector*)this)->DoInsertValue((typename RetailInsert<T>::Elem*)mpEnd, (const typename RetailInsert<T>::Elem&)v);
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
struct Big8c_s00476dd0;
struct VecKeyPair {
    int* mpBegin; int* mpEnd; int* mpCapacity; void* mAllocator; int* mpBuffer;
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, uint32_t n);
};
struct VecBig8c_s00476dd0 {
    Big8c_s00476dd0* mpBegin; Big8c_s00476dd0* mpEnd; Big8c_s00476dd0* mpCapacity;
    char mAllocator_0c;
    void InsertValue(Big8c_s00476dd0* position, const Big8c_s00476dd0& value);
};
namespace mig_0066f9f0 { namespace port_006707a0 { struct Id { uint32_t a, b; }; }} using ::mig_0066f9f0::port_006707a0::Id;
struct IdVector {
    Id* mpBegin; Id* mpEnd; Id* mpCapacity;
    uint8_t mAllocator;
    void DoInsertValue(Id* position, const Id& value);
    void DoFree(Id* p, uint32_t n);
};
struct P8;
template<class T> struct FixedPairVector { void DoInsertValue(T* pos, const T& v); };   // UTFSpore_Win32/instantiate.cpp
struct cStreamIndexVec {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    char mAllocator[4];       // +0x0c
    int* mpFixedBuffer;       // +0x10
    void reserve(uint n);
    void push_back_fixed(const int& v);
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
struct cStreamVec {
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
struct cSectionVec {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    int size();
    void push_back_default();
    void push_back_fixed(void* v);
};
void Uninit4(void* a, void* b, float c);               // 0x477820 (cdecl, 3 args; 3rd is a float)
struct StreamIndex { short mStream; short mSub; };     // 4 bytes
struct IndexVec {                                      // 4-byte-element vector
    StreamIndex* mpBegin; StreamIndex* mpEnd; StreamIndex* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    StreamIndex* begin() const { return mpBegin; }
};
struct ServerIdVector {
    uint* mpBegin; uint* mpEnd; uint* mpCapacity;
    void push_backA(uint* v);
    void push_back(uint* v);
};
struct VecBits {
    char* mpBegin; char* mpEnd; char* mpCapacity;
    char mAllocator[4];
    void reserve(uint n);
};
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
struct SpVecAlloc_s004b5690 { uint32_t mFlags; };
struct Base_s004b5690 {
    cSPVector3* mpBegin; cSPVector3* mpEnd; cSPVector3* mpCapacity;
    SpVecAlloc_s004b5690 mAllocator;
};
namespace s004b5690 { namespace eastl {
struct sp_vector_allocator_s5690;
template<class T, class Allocator> struct vector_s5690 { void DoInsertValue(T* pos, const T& v); };   // SPBake/_at_004b0000.cpp
}}
struct D_s004b5690 : Base_s004b5690 {
    void push_back_fixed(const cSPVector3& value);
};

// @ 0x004739d0
void D_s004b5690::push_back_fixed(const cSPVector3& value)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) cSPVector3(value);
    else
        ((s004b5690::eastl::vector_s5690<cSPVector3, s004b5690::eastl::sp_vector_allocator_s5690>*)this)->DoInsertValue(mpEnd, value);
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
template void vector_s0047_3e40<PairFF, 4>::push_back_fixed(const PairFF&)
;

// @ 0x00474050
template uint32_t vector_s0047_3e40<PairIF, 4>::size() const
;

// @ 0x00474170
template void vector_s0047_3e40<Elem8, 2>::reserve(uint32_t)
;

// @ 0x00474260
template void vector_s0047_3e40<Elem8, 4>::push_back_fixed(const Elem8&)
;

// @ 0x004743b0
template uint32_t vector_s0047_3e40<Elem16, 4>::size() const
;

// @ 0x00474600
template void vector_s0047_3e40<Elem16, 4>::push_back_fixed(const Elem16&)
;

// @ 0x004746a0
template uint32_t vector_s0047_3e40<uint32_t, 4>::size() const
;

// @ 0x004746c0
template void vector_s0047_3e40<uint32_t, 4>::resize(uint32_t, const uint32_t&)
;

// @ 0x004747c0
template void vector_s0047_3e40<Matrix44, 4>::push_back_fixed(const Matrix44&)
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

// @ 0x00475130
struct IntCopy { int x; };
void cStreamIndexVec::push_back_fixed(const int& v)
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
        ((VecKeyPair*)this)->DoInsertValue(mpEnd, v);
    }
}

// @ 0x00475240
int cStreamVec::size() const
{ return (mpEnd - mpBegin) >> 5; }

// @ 0x00475410
int cSectionVec::size()
{ return (mpEnd - mpBegin) / 0x8c; }
struct Handle;
struct Handle { Handle * Assign(Handle const *); };
namespace mig_s004248c0 { struct Elem32; }
namespace mig_s004248c0 { struct Elem32 { mig_s004248c0::Elem32 & operator=(mig_s004248c0::Elem32 const &); }; }

#pragma optimize("y", off)
struct C_0041f940_s00475430 { int FUN_0041f940(); };
struct C_0046f1b0_s00475430 { int FUN_0046f1b0(); };
#pragma pack(push, 1)
struct Fr0_00475430 {
    int dead0[19];
    int v_l152;
    int v_l148;
    int v_l144[35];
};
#pragma pack(pop)
// @ 0x00475430
void cSectionVec::push_back_default()
{
    Fr0_00475430 fb;
    if ((unsigned int)mpEnd < (unsigned int)mpCapacity) {
        fb.v_l152 = (int)mpEnd;
        *(int*)&mpEnd = (int)(*(int*)&mpEnd + 140);
        fb.v_l148 = fb.v_l152;
        fb.v_l148 != 0 ? ((int)(((C_0046f1b0_s00475430*)fb.v_l148)->FUN_0046f1b0())) : 0;
    } else {
        ((VecBig8c_s00476dd0*)this)->InsertValue((Big8c_s00476dd0 *)mpEnd, *(Big8c_s00476dd0 const*)((unsigned int)((C_0046f1b0_s00475430*)(int)&fb.v_l144)->FUN_0046f1b0()));
        ((C_0041f940_s00475430*)(int)&fb.v_l144)->FUN_0041f940();
    }
}
#pragma optimize("", on)

// @ 0x004754e0
void cSectionVec::push_back_fixed(void* v)
{    Elem8c* p;
    Elem8c* snap;
    uint32_t pad[13];
    if (mpEnd < mpCapacity) {
        snap = (Elem8c*)mpEnd;
        mpEnd += 0x8c;
        p = snap;
        p ? p->CopyFrom(v) : 0;
    } else {
        ((VecBig8c_s00476dd0*)this)->InsertValue((Big8c_s00476dd0*)mpEnd, *(const Big8c_s00476dd0*)v);
    }
}

// @ 0x00475670
void ServerIdVector::push_backA(uint* v)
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
        ((FixedPairVector<P8>*)this)->DoInsertValue((P8*)mpEnd, *(const P8*)v);
    }
}

// eastl vector<8-byte>::reserve helpers, as retail's /Od body inlines them
namespace vb_4756f0 {
struct E8 { uint a, b; };
inline E8* UninitCopyImpl(const E8* first, const E8* last, E8* dest)
{
    return (E8*)memcpy(dest, (void*)first, (int)((char*)last - (char*)first)) + (last - first);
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
    if (n > (uint)((vb_4756f0::E8*)mpCapacity - (vb_4756f0::E8*)mpBegin)) {
        uint nPrevSize;
        vb_4756f0::E8* const pNewData = n ? (vb_4756f0::E8*)EASTL_Allocate(mAllocator, n * sizeof(vb_4756f0::E8), 8, 0) : 0;
        UninitCopyTrivial((vb_4756f0::E8*)mpBegin, (vb_4756f0::E8*)mpEnd, pNewData);
        DoFree((vb_4756f0::E8*)mpBegin, (uint)((vb_4756f0::E8*)mpCapacity - (vb_4756f0::E8*)mpBegin));
        nPrevSize = (uint)((vb_4756f0::E8*)mpEnd - (vb_4756f0::E8*)mpBegin);
        mpBegin = (char*)pNewData;
        mpEnd = (char*)(pNewData + nPrevSize);
        mpCapacity = (char*)((vb_4756f0::E8*)mpBegin + n);
    }
}

// @ 0x00475800
void ServerIdVector::push_back(uint* v)
{
    uint* p;
    uint* snap;
    if (mpEnd < mpCapacity) {
        snap = mpEnd;
        mpEnd += 2;
        p = snap;
        p ? (*(unsigned long long*)p = *(unsigned long long*)v, p) : 0;
    } else {
        ((IdVector*)this)->DoInsertValue((Id*)mpEnd, *(const Id*)v);
    }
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
    { return (T*)memcpy(result, (void*)first, (int)((uint32_t)last - (uint32_t)first)) + (last - first); }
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
struct Tmp7c { ~Tmp7c(); };                                                  // 0x0041f2d0, SPGonzago/_at_00410000.cpp
struct Elem7c_s004777e0 : Tmp7c {};
struct Range7c_s004777e0 { void DestroyRange7c(char* first, char* last); };
inline void DestroyElem7c_s004777e0(Elem7c_s004777e0* element, unsigned int flags)
{
    element->Tmp7c::~Tmp7c();
    if (flags & 1)
        operator delete[](element);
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
struct HandleState {
    void RegisterX(unsigned int arg);
};
// @ 0x00478260
void HandleState::RegisterX(unsigned int arg) { ((SP::cJob*)this)->Continuation((bool (__cdecl*)(SP::cJob&, void*))FUN_00478280, (void*)arg); }

// ---- 0x00475d00: lifted ref-vector erase ----
#pragma optimize("y", push, off)
struct C_0040f360 { void FUN_0040f360(); };                                  // 0x0040f360
extern "C" int __cdecl FUN_0047c780(...);                                    // 0x0047c780
struct D_00475d00 { int FUN_00475d00(int a4, int a8); };
#pragma optimize("y", pop)

// ---- 0x00475da0: 0x29c vector erase ----
struct Counted_s00475da0 : Counted {};                                      // Release 0x0040f360
struct Elem29c_s00475da0 {
    char pad[0x158];
    uint32_t a[64];
    uint32_t b[16];
    Counted_s00475da0* m298;
    Elem29c_s00475da0();
    ~Elem29c_s00475da0() { if (m298) m298->Release(); }
};
struct Vec29_s00475da0 {
    Elem29c_s00475da0* mpBegin; Elem29c_s00475da0* mpEnd; Elem29c_s00475da0* mpCapacity; void* mAllocator;
    Elem29c_s00475da0* erase(Elem29c_s00475da0* first, Elem29c_s00475da0* last);
};
// ---- 0x00476290: 8-byte uninitialised copy ----
struct E8_s00476290 { uint32_t a, b; };
#pragma optimize("y", off)
__forceinline bool il2c_cc_ne_s00476290(int a, int b) { return a != b; }
// @ 0x00476290
E8_s00476290* UninitCopy8(E8_s00476290* first, E8_s00476290* last, E8_s00476290* dest)
{
    int v_l24;
    int v_l20_q;
    int v_l16_i;
    int dead_0_15;
    int v_l36_i;
    int v_l32;
    int v_l56_b;
    int v_l52;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    v_l16_i = (int)dest;
    v_l20_q = (int)last;
    v_l24 = (int)first;
    v_l52 = v_l16_i;
    v_l48_y = v_l20_q;
    v_l44_e = v_l24;
    int v_l28 = v_l52;
    for (; (int)(unsigned char)il2c_cc_ne_s00476290(v_l44_e, v_l48_y) != 0; v_l44_e = v_l44_e + 8, v_l28 = v_l28 + 8) {
        v_l36_i = v_l28;
        v_l32 = v_l36_i;
        if (v_l32 != 0) {
            v_l40 = v_l44_e;
            *(float*)(char*)v_l32 = *(float*)(char*)v_l40;
            *(float*)((char*)v_l32 + 4) = *(float*)((char*)v_l40 + 4);
            v_l56_b = v_l32;
        } else {
            v_l56_b = 0;
        }
    }
    int v_l8 = v_l28;
    return (E8_s00476290*)v_l8;
}
#pragma optimize("", on)

// ---- 0x004769b0: 4-byte vector erase ----
namespace eastl {
template <typename T> inline T* copy_trivial(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)memcpy(result, first, (unsigned int)((uint32_t)last - (uint32_t)first)) + (last - first);
}
template <typename T> inline void destruct_trivial(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}
}
// @ 0x004769b0
uint* UIntVecOut::erase(uint* first, uint* last)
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
#pragma optimize("y", off)
struct S16_s00476a40 { int m0; int m1; int m2; int m3; int m4; int m5; int m6; int m7; int m8; int m9; int m10; int m11; int m12; int m13; int m14; int m15; };
// @ 0x00476a40
E64_s00476a40* Vec64_s00476a40::erase(E64_s00476a40* first, E64_s00476a40* last)
{
    int v_l28_w;
    int v_l24_m;
    int v_l20_j;
    int v_l16;
    unsigned char v_l11_j;
    v_l24_m = (int)mpEnd;
    unsigned char v_l10 = 0;
    unsigned char v_l9 = 0;
    v_l11_j = 0;
    v_l20_j = (int)first;
    v_l16 = (int)last;
    for (; v_l16 != v_l24_m; v_l20_j = v_l20_j + 64, v_l16 = v_l16 + 64) {
        *(S16_s00476a40*)v_l20_j = *(S16_s00476a40*)v_l16;
    }
    int v_l8 = v_l20_j;
    v_l28_w = v_l8;
    for (; (unsigned int)v_l28_w < (unsigned int)mpEnd; v_l28_w = v_l28_w + 64) {
    }
    *(int*)&mpEnd = (int)(*(int*)&mpEnd - ((int)last - (int)first >> 6 << 6));
    return (E64_s00476a40*)first;
}
#pragma optimize("", on)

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
extern "C" unsigned char g_013ef0fc[];
extern "C" unsigned char g_013ef110[];
extern "C" unsigned char g_01485378[];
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
struct RotationBall { int BaseConstruct(); };
// @ 0x0047d6a0
int RotationBall::BaseConstruct()
{
    Fr0_0047d6a0 fb;
    *(int*)(char*)(int)this = (int)vtbl_cEditorResource;
    *(int*)(char*)(int)this = (int)vtbl_cILayer;
    fb.v_l8 = (int)this + 4;
    *(int*)(char*)fb.v_l8 = (int)g_13ec458;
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
    *(float*)((char*)(int)this + 76) = (float)*(float*)((unsigned char*)&kOne);
    return (int)this;
}

// ---- 0x0047d910: handle interface cast ----
struct cSPEditorHandle_s0047d910 { void* AsInterface(uint32_t id); };

// ---- 0x00478300: EA::Variant ctor (nonmatching) ----
struct Variant_s00478300 {
    uint32_t mValue0, mValue1, mValue2, mData;
    uint16_t mFlags, mType;
    uint32_t mSize;
    Variant_s00478300* Ctor(uint32_t arg);
};
void __fastcall VariantDestruct_s00478300(Variant_s00478300* v, int reserved, int n);  // 0x0093db80
bool __fastcall VariantInit_s00478300(Variant_s00478300* v, int reserved, uint16_t a, uint16_t b, const void* c, uint d, uint e);  // 0x0093dd80
struct Block_8300 { uint32_t a, b, c; };
struct Small_8300 { enum { value = 0 }; };
struct Val2_8300 { Block_8300 mRow[2]; };
struct Property_8300 {
    union { uint32_t mWords[4]; };
    uint16_t mnFlags;      // +0x10
    uint16_t mnType;       // +0x12
    Property_8300& Assign(const Val2_8300& v);
};
// @ 0x00478300
Property_8300& Property_8300::Assign(const Val2_8300& v)
{
    if (mnFlags & 4)
        ((EA::Variant*)this)->Destruct(true);
    if (Small_8300::value) {
        ((Block_8300*)this)[1] = v.mRow[1];
        ((Block_8300*)this)[0] = v.mRow[0];
        mnType = 0x39;
        mnFlags &= 2;
    } else {
        ((EA::Variant*)this)->Construct(0x39, 0, &v, 0x18, 1);
    }
    return *this;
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
void MoveV32_s00476dd0(V32_s00476dd0* p);                                     // 0x00424f10
Big8c_s00476dd0* UninitializedCopyBig8c_s00476dd0(Big8c_s00476dd0* first, Big8c_s00476dd0* last, Big8c_s00476dd0* dest);  // 0x0047b310
void Vec3Scale_s00476dd0(float* out, const float* scale, const float* vec);   // 0x0041de40
struct Mat33_s00476dd0 { float r[3][3]; };
I4_s00476dd0* CopyDestruct4(I4_s00476dd0* first, I4_s00476dd0* last, I4_s00476dd0* dest);

// ---- 0x00476dd0: lifted ref-reallocation ----
#pragma optimize("y", push, off)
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
    v_l8 = (int)(a4 != 0 ? (int)EASTL_Allocate((void *)((int)this + 12), (unsigned int)(a4 << 2), (unsigned int)4, (unsigned int)0) : 0);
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
    operator delete[](pBlock);
}
}
inline void VecKeyPair::DoFree(int* p, uint32_t n)
{
    if (p && (p != mpBuffer))
        vib_476fe0::FreeBlock(p, n * sizeof(int));
}
// @ 0x00476fe0
void VecKeyPair::DoInsertValue(int* position, const int& value)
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

#pragma optimize("y", off)
struct il2c_vc0_s004772a0 {
    enum { il2c_ecxfirst_s004772a0 = 1 };
    virtual void s0();
    virtual void s1();
};
__forceinline void il2c_d_FUN_00f47380_s004772a0(int p, int fl) { if (fl & 1) operator delete[]((void *)p); }
// @ 0x004772a0
V16_s00476dd0* Vec16_s00476dd0::EraseV16(V16_s00476dd0* first, V16_s00476dd0* last)
{
    unsigned char v_l11_a;
    int dead_1_33[3];
    char dead_0;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l36_i = (int)mpEnd;
    unsigned char v_l10_r = 0;
    unsigned char v_l9_f = 0;
    v_l11_a = 0;
    int v_l32 = (int)first;
    int v_l28 = (int)last;
    for (; v_l28 != v_l36_i; v_l32 = v_l32 + 16, v_l28 = v_l28 + 16) {
        ((Handle*)v_l32)->Assign((Handle const *)v_l28);
    }
    int v_l8 = v_l32;
    v_l48_y = (int)mpEnd;
    v_l44_e = v_l8;
    for (; (unsigned int)v_l44_e < (unsigned int)v_l48_y; v_l44_e = v_l44_e + 16) {
        v_l40 = v_l44_e + 12;
        if (*(int*)(char*)v_l40 != 0) {
            ((il2c_vc0_s004772a0*)*(int*)(char*)v_l40)->s1();
        }
        il2c_d_FUN_00f47380_s004772a0(v_l44_e, 0);
    }
    *(int*)&mpEnd = (int)(*(int*)&mpEnd - ((int)last - (int)first >> 4 << 4));
    return (V16_s00476dd0*)first;
}
#pragma optimize("", on)

#pragma optimize("y", off)
struct il2c_vc0_s00477380 {
    enum { il2c_ecxfirst_s00477380 = 1 };
    virtual void s0();
    virtual void s1();
};
__forceinline void il2c_d_FUN_00f47380_s00477380(int p, int fl) { if (fl & 1) operator delete[]((void *)p); }
// @ 0x00477380
V32_s00476dd0* Vec32_s00476dd0::EraseV32(V32_s00476dd0* first, V32_s00476dd0* last)
{
    unsigned char v_l11_a;
    int dead_1_33[3];
    char dead_0;
    int v_l48_y;
    int v_l44_e;
    int v_l40;
    int v_l36_i = (int)mpEnd;
    unsigned char v_l10_r = 0;
    unsigned char v_l9_f = 0;
    v_l11_a = 0;
    int v_l32 = (int)first;
    int v_l28 = (int)last;
    for (; v_l28 != v_l36_i; v_l32 = v_l32 + 32, v_l28 = v_l28 + 32) {
        ((mig_s004248c0::Elem32*)v_l32)->operator=(*(mig_s004248c0::Elem32 const*)v_l28);
    }
    int v_l8 = v_l32;
    v_l48_y = (int)mpEnd;
    v_l44_e = v_l8;
    for (; (unsigned int)v_l44_e < (unsigned int)v_l48_y; v_l44_e = v_l44_e + 32) {
        v_l40 = v_l44_e + 28;
        if (*(int*)(char*)v_l40 != 0) {
            ((il2c_vc0_s00477380*)*(int*)(char*)v_l40)->s1();
        }
        il2c_d_FUN_00f47380_s00477380(v_l44_e, 0);
    }
    *(int*)&mpEnd = (int)(*(int*)&mpEnd - ((int)last - (int)first >> 5 << 5));
    return (V32_s00476dd0*)first;
}
#pragma optimize("", on)

// ---- 0x00477460: 0x8c vector DoInsertValue ----
namespace b8c_477460 {
template <int N> inline void ScratchSlots() { int s[N]; }
} namespace mig_s0042c2a0 { struct PropertyEntry_s0042c2a0 {
    char d[0x8c];
    PropertyEntry_s0042c2a0(const PropertyEntry_s0042c2a0& o);                     // 0x0042cba0
}; } namespace b8c_477460 { using ::mig_s0042c2a0::PropertyEntry_s0042c2a0;
PropertyEntry_s0042c2a0* UninitCopyPtr(PropertyEntry_s0042c2a0* first, PropertyEntry_s0042c2a0* last, PropertyEntry_s0042c2a0* dest);   // 0x0047b310
struct copy_backward_impl_s00477460 {
    static PropertyEntry_s0042c2a0* do_copy(PropertyEntry_s0042c2a0* first, PropertyEntry_s0042c2a0* last, PropertyEntry_s0042c2a0* dest)
    {
        while (last != first)
            ((::Big8c_s00476dd0*)--dest)->Assign(*(const ::Big8c_s00476dd0*)--last);
        return dest;
    }
};
inline void CopyBackward(PropertyEntry_s0042c2a0* first, PropertyEntry_s0042c2a0* last, PropertyEntry_s0042c2a0* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl_s00477460::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
inline void DoFree(PropertyEntry_s0042c2a0* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        FreeBlock(p, n * sizeof(PropertyEntry_s0042c2a0));
}
struct VecE8c { PropertyEntry_s0042c2a0* mpBegin; PropertyEntry_s0042c2a0* mpEnd; PropertyEntry_s0042c2a0* mpCapacity; char mAllocator; };
}
// @ 0x00477460
#define position ((b8c_477460::PropertyEntry_s0042c2a0*)position_)
#define value (*(const b8c_477460::PropertyEntry_s0042c2a0*)&value_)
#define mpBegin ((b8c_477460::VecE8c*)this)->mpBegin
#define mpEnd ((b8c_477460::VecE8c*)this)->mpEnd
#define mpCapacity ((b8c_477460::VecE8c*)this)->mpCapacity
void VecBig8c_s00476dd0::InsertValue(Big8c_s00476dd0* position_, const Big8c_s00476dd0& value_)
{
    using b8c_477460::PropertyEntry_s0042c2a0;
    if (mpEnd != mpCapacity) {
        const PropertyEntry_s0042c2a0* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new((void*)mpEnd) PropertyEntry_s0042c2a0(*(mpEnd - 1));
        b8c_477460::CopyBackward(position, mpEnd - 1, mpEnd);
        ((Big8c_s00476dd0*)position)->Assign(*(const Big8c_s00476dd0*)pValue);
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        PropertyEntry_s0042c2a0* const pNewData = nNewSize ? (PropertyEntry_s0042c2a0*)EASTL_Allocate(&((b8c_477460::VecE8c*)this)->mAllocator, nNewSize * sizeof(PropertyEntry_s0042c2a0), 4, 0) : 0;
        PropertyEntry_s0042c2a0* pNewEnd = b8c_477460::UninitCopyPtr(mpBegin, position, pNewData);
        ::new((void*)pNewEnd) PropertyEntry_s0042c2a0(value);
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

#pragma optimize("y", off)
struct C_00424f70_s00477700 { void FUN_00424f70(unsigned int); };
namespace mig_s0042cbf0 {  // defined in SPEngine/SPGraphicsModelUtilities.cpp
struct fwd_tag {};
struct IdHandle;
struct HandleEntry;
struct FixedIdVector6 { void DoAssign(const IdHandle* first, const IdHandle* last, fwd_tag); };
struct FixedEntryVector3 { void DoAssign(const HandleEntry* first, const HandleEntry* last, fwd_tag); };
}
struct RangeAssign_s00477700 {
    typedef void (RangeAssign_s00477700::*Fn)(unsigned int, unsigned int, unsigned int);
    typedef void (RangeAssign_s00477700::*Erase)(unsigned int, unsigned int);
};
// @ 0x00477700
Big8c_s00476dd0* Big8c_s00476dd0::Assign(const Big8c_s00476dd0& src)
{
    int dead_0[7];
    char dead_1_c;
    int v_l40_w;
    int v_l36;
    char dead_2;
    int v_l48_b;
    unsigned char v_l43;
    int v_l96_g;
    int v_l92_f;
    unsigned char v_l87_50;
    char dead_5_16;
    char dead_4_35;
    int v_l84_n;
    int v_l80_a;
    int dead_3[6];
    ((Handle*)((C_00424f70_s00477700*)this))->Assign((Handle const *)((unsigned int)&src));
    m10 = *(int*)((char*)&src + 16);
    int v_l52 = (int)&src + 20;
    v_l48_b = (int)this + 20;
    if (v_l48_b != v_l52) {
        (((RangeAssign_s00477700*)v_l48_b)->*reinterpret_cast<RangeAssign_s00477700::Erase>(&eastl::vector_s004c_d1b0<eastl::Word32>::erase))((unsigned int)*(int*)(char*)v_l48_b, (unsigned int)*(int*)((char*)v_l48_b + 4));
        v_l36 = *(int*)((char*)v_l52 + 4);
        v_l40_w = *(int*)(char*)v_l52;
        (((RangeAssign_s00477700*)v_l48_b)->*reinterpret_cast<RangeAssign_s00477700::Fn>(&mig_s0042cbf0::FixedIdVector6::DoAssign))(v_l40_w, v_l36, v_l43);
    }
    v_l96_g = (int)&src + 68;
    v_l92_f = (int)this + 68;
    if (v_l92_f != v_l96_g) {
        (((RangeAssign_s00477700*)v_l92_f)->*reinterpret_cast<RangeAssign_s00477700::Erase>(&Vec16_s00476dd0::EraseV16))((unsigned int)*(int*)(char*)v_l92_f, (unsigned int)*(int*)((char*)v_l92_f + 4));
        v_l80_a = *(int*)((char*)v_l96_g + 4);
        v_l84_n = *(int*)(char*)v_l96_g;
        (((RangeAssign_s00477700*)v_l92_f)->*reinterpret_cast<RangeAssign_s00477700::Fn>(&mig_s0042cbf0::FixedEntryVector3::DoAssign))(v_l84_n, v_l80_a, v_l87_50);
    }
    return (Big8c_s00476dd0*)this;
}
#pragma optimize("", on)

// ---- 0x004786e0: fixed Id vector DoInsertValue ----
extern "C" __declspec(dllimport) void* __cdecl memmove(void* dst, const void* src, uint32_t n);   // 0x013cc480
extern "C" void* __cdecl memcpy(void* dst, const void* src, uint32_t n);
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
    operator delete[](pBlock);
}
}
inline void IdVector::DoFree(Id* p, uint32_t n)
{
    if (p && ((uint32_t*)p)[-1])
        p8_4786e0::FreeBlock(p, n * sizeof(Id));
}
typedef unsigned __int64 Q8_4786e0;
// @ 0x004786e0
void IdVector::DoInsertValue(Id* position, const Id& value)
{
    if (mpEnd != mpCapacity) {
        const Id* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Q8_4786e0(*(Q8_4786e0*)(mpEnd - 1));
        p8_4786e0::CopyBackwardTrivial(position, mpEnd - 1, mpEnd);
        *(Q8_4786e0*)position = *(const Q8_4786e0*)pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Id* const pNewData = nNewSize ? (Id*)EASTL_Allocate(&mAllocator, nNewSize * sizeof(Id), 8, 0) : 0;
        Id* pNewEnd = p8_4786e0::UninitCopyTrivial(mpBegin, position, pNewData);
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
void make_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);  // moved to InteractionAgent.cpp
void adjust_heap(FloatKeyPair* first, int topPosition, int heapSize, int position, FloatKeyPair value, FloatKeyLess compare);  // moved to InteractionAgent.cpp
void promote_heap(FloatKeyPair* first, int topPosition, int position, FloatKeyPair value, FloatKeyLess compare);  // moved to InteractionAgent.cpp
void pop_heap(FloatKeyPair* first, FloatKeyPair* last, FloatKeyLess compare);  // moved to InteractionAgent.cpp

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
    static void operator delete(void* p) { operator delete[](p); }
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
ModelRef* copy(ModelRef* first, ModelRef* last, ModelRef* result);  // moved to InteractionAgent.cpp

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
    static void operator delete(void* p) { operator delete[](p); }
};
inline ModelRecord* uninitialized_relocate_commit_impl(ModelRecord* first, ModelRecord* last, ModelRecord* dest)
{
    for (; first != last; ++first, ++dest)
        first->~ModelRecord();
    return dest;
}
ModelRecord* uninitialized_relocate_commit(ModelRecord* first, ModelRecord* last, ModelRecord* dest);  // moved to InteractionAgent.cpp
cEltArrayRef_s0047c400* uninitialized_relocate_commit(cEltArrayRef_s0047c400* first, cEltArrayRef_s0047c400* last, cEltArrayRef_s0047c400* dest);  // moved to InteractionAgent.cpp

#pragma optimize("y", off)
__forceinline void il2c_d_FUN_00f47380_s00475da0(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
// @ 0x00475da0
Elem29c_s00475da0* Vec29_s00475da0::erase(Elem29c_s00475da0* first, Elem29c_s00475da0* last)
{
    unsigned char v_l11_a;
    unsigned char v_l10_r;
    int v_l32_k;
    int dead_1_33[4];
    char dead_0;
    int v_l56_s;
    int v_l52_l;
    int dead_2[2];
    int v_l40_w = (int)mpEnd;
    v_l10_r = 0;
    unsigned char v_l9_f = 0;
    v_l11_a = 0;
    int v_l36 = (int)first;
    v_l32_k = (int)last;
    for (; v_l32_k != v_l40_w; v_l36 = v_l36 + 668, v_l32_k = v_l32_k + 668) {
        *(ModelRecord*)v_l36 = *(const ModelRecord*)v_l32_k;
    }
    int v_l8 = v_l36;
    int v_l60 = (int)mpEnd;
    v_l56_s = v_l8;
    for (; (unsigned int)v_l56_s < (unsigned int)v_l60; v_l56_s = v_l56_s + 668) {
        v_l52_l = v_l56_s + 664;
        if (*(int*)(char*)v_l52_l != 0) {
            ((Counted*)*(int*)(char*)v_l52_l)->Release();
        }
        il2c_d_FUN_00f47380_s00475da0(v_l56_s, 0);
    }
    *(int*)&mpEnd = (int)(*(int*)&mpEnd - ((int)last - (int)first) / 668 * 668);
    return (Elem29c_s00475da0*)first;
}
#pragma optimize("", on)

// ---------------------------------------------------------------------------
// vector<PropertyEntry>: relocate into new storage
// ---------------------------------------------------------------------------
#include "uninitialized_ranges.h"
struct cSectionEntry {                         // the 0x8c-byte element as its destructor sees it
    ~cSectionEntry();                          // 0x0041f940
    static void operator delete(void* p) { operator delete[](p); }
};
namespace b8c_477460 {
typedef uninitialized_ranges::range<PropertyEntry_s0042c2a0, 4, ::cSectionEntry, 12> PropertyEntryRange;

// @ 0x0047b310
PropertyEntry_s0042c2a0* UninitCopyPtr(PropertyEntry_s0042c2a0* first, PropertyEntry_s0042c2a0* last, PropertyEntry_s0042c2a0* dest)
{
    PropertyEntry_s0042c2a0* result = PropertyEntryRange::MoveStart(first, last, dest);
    PropertyEntryRange::MoveCommit(first, last, dest);
    return result;
}
}  // namespace b8c_477460
