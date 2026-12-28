// Functions near 0x00500000 whose own source file is not known yet.
#include "types.h"
#include <string.h>
#include <math.h>
#include "SP/StrWriter.h"
#include "SP/cITextureManager.h"
#include "SP/SPEditorManipulationUtilities.h"
#include "cSPTransform.h"
#include "SPGonzago/VectorOperators.h"
void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);
extern "C" void* const kRefCountBaseVtbl[];
extern "C" const float g_kTwenty;
extern float const kOne;
struct Pair;
void DestroyVertexBufferEntry(void *);
struct Ed8;
Ed8 * uninitialized_move_ptr(Ed8 *, Ed8 *, Ed8 *);
struct E48_s00502ee0;
E48_s00502ee0 * copy_backward_E48(E48_s00502ee0 *, E48_s00502ee0 *, E48_s00502ee0 *);
struct E48_s00502ee0;
E48_s00502ee0 * destroy_E48(E48_s00502ee0 *, E48_s00502ee0 *, E48_s00502ee0 *);
void * RelocateCommit(void *, void *, void *);
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
namespace SP { int sHash(char const *); }
struct Ed8_s00502ee0;
Ed8_s00502ee0 * destroy_Ed8(Ed8_s00502ee0 *, Ed8_s00502ee0 *, Ed8_s00502ee0 *);

#pragma intrinsic(fabs)

inline void* operator new(unsigned int, void* p) { return p; }
inline void operator delete(void*, void*) {}

template <int N> inline void ScratchSlots() { uint32_t slots[N]; }
template <> inline void ScratchSlots<0>() {}

namespace eastl {

typedef unsigned int size_t;
typedef int ptrdiff_t;


class allocator_s00501240 { public: };

// fixed_vector_allocator_s00501240: overflow allocator + pool begin (8 bytes)
class fixed_vector_allocator_s00501240 { public:
    allocator_s00501240 mOverflowAllocator;
    void* mpPoolBegin;
    fixed_vector_allocator_s00501240(void* pNodeBuffer) : mpPoolBegin(pNodeBuffer) {}
    fixed_vector_allocator_s00501240(const fixed_vector_allocator_s00501240& x) { mpPoolBegin = x.mpPoolBegin; }
};

template <typename T>
inline T* copy_trivial(const T* first, const T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)memcpy(result, first, (size_t)((uint32_t)last - (uint32_t)first)) + (last - first);
}

template <typename T>
inline T* copy_memcpy(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (size_t)((uint32_t)last - (uint32_t)first)) + (last - first);
}

template <typename T>
inline T* uninitialized_copy_trivial(T* first, T* last, T* result)
{
    const bool bHasTrivialRelocate = true;
    T* const pEnd = copy_memcpy(first, last, result);
    const bool bHasTrivialCopy = true;
    return pEnd;
}

template <typename T>
inline T* copy_backward_trivial(T* first, T* last, T* resultEnd)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = true;
    return (T*)memmove(resultEnd - (last - first), first, (size_t)((uint32_t)last - (uint32_t)first));
}

template <typename T>
inline T* do_copy_generic(T* first, T* last, T* result)
{
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <int kSlots, typename T>
inline T* do_copy_assign(T* first, T* last, T* result)
{
    ScratchSlots<kSlots>();
    for (; first != last; ++result, ++first)
        *result = *first;
    return result;
}

template <int kSlots, typename T>
inline T* copy_assign(T* first, T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return do_copy_assign<kSlots>(first, last, result);
}

template <typename T>
inline T* copy_generic(T* first, T* last, T* result)
{
    const bool bInputIsGenericIterator = false;
    const bool bOutputIsGenericIterator = false;
    const bool bHasTrivialCopy = false;
    return do_copy_generic(first, last, result);
}

template <typename T>
__forceinline void destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

template <typename T>
__forceinline void destruct_elems(T* first, T* last)
{
    for (; first < last; ++first)
        first->ScalarDtor(0);
}

template <typename T>
inline void destruct_trivial(T* first, T* last)
{
    for (; first < last; ++first)
        ;
}

} // namespace eastl

// ---- 4-byte pointer-like element ----
struct PtrElem {
    void* p;
};

// fixed_vector<PtrElem, 8>: 0x14-byte vector header, 0x20-byte buffer at +0x18
struct FixedVector8 {
    PtrElem* mpBegin;
    PtrElem* mpEnd;
    PtrElem* mpCapacity;
    eastl::fixed_vector_allocator_s00501240 mAllocator;
    uint32_t mPad;
    PtrElem mBuffer[8];

    FixedVector8();                     // 0x00533360
    void DoFreeBase();               // 0x004c0b80 (~VectorBase)
    __forceinline void Clear()
    {
        ScratchSlots<3>();
        for (PtrElem* p = mpBegin; p < mpEnd; ++p)
            ;
        DoFreeBase();
    }
    __forceinline ~FixedVector8() { Clear(); }
};

// 0x48-byte element: 12 bytes of data + fixed_vector
struct E48 {
    uint32_t a, b, c;
    FixedVector8 mList;
    uint32_t d;
    E48& operator=(const E48& x);    // 0x00503930
    __forceinline ~E48() {}
    __forceinline void ScalarDtor(unsigned int flags)
    {
        mList.Clear();
        if (flags & 1)
            operator delete(this);
    }
};

// 0x54-byte element (Transform)
struct Transform_s00501240 : cSPTransform {
    cSPVector3 mVector;   // +0x38
    bool mFlag;           // +0x44
    int mValues[2];       // +0x48
    int mValue;           // +0x50
    Transform_s00501240& operator=(const Transform_s00501240& x);   // 0x005039c0
};

// @ 0x005039c0
Transform_s00501240& Transform_s00501240::operator=(const Transform_s00501240& x)
{
    cSPTransform::operator=(x);
    mVector = x.mVector;
    mFlag = x.mFlag;
    for (unsigned int i = 0; i < 2; ++i)
        mValues[i] = x.mValues[i];
    mValue = x.mValue;
    return *this;
}

// 0xd8-byte element: 0x10 bytes of data + fixed_vector + more
struct Ed8 {
    uint32_t a, b, c, d;
    FixedVector8 mList;
    uint32_t rest[(0xd8 - 0x10 - 0x38) / 4];
    Ed8();                           // 0x00501760
    Ed8(const Ed8& x);               // 0x00502f60
    Ed8& operator=(const Ed8& x);    // 0x00503a50
    __forceinline ~Ed8() {}
    __forceinline void ScalarDtor(unsigned int flags)
    {
        mList.Clear();
        if (flags & 1)
            operator delete(this);
    }
};

// 0x30-byte POD element
struct E30 { uint32_t v[12]; };

struct Vec4f {
    float x, y, z, w;
    Vec4f& operator=(const Vec4f& o);
};

template <typename T>
struct vector_s00501240 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;

    void DoInsertValues(T* position, unsigned int n, const T& value);
    void DoInsertValue(T* position, const T& value);
    void insert(T* position, unsigned int n, const T& value) { DoInsertValues(position, n, value); }
    T* erase(T* first, T* last);
    void resize(unsigned int n);
    void reserve(unsigned int n);
    void push_back(const T& value);
    template <int kSlots> void clear() { ScratchSlots<kSlots>(); erase(mpBegin, mpEnd); }

    unsigned int GetNewCapacity(unsigned int currentCapacity)
    {
        return (currentCapacity > 0) ? (2 * currentCapacity) : 1;
    }
    T* DoAllocate(unsigned int n)
    {
        return n ? (T*)EASTL_Allocate(&mAllocator, n * sizeof(T), __alignof(T), 0) : 0;
    }
    void DoFree(T* p, unsigned int n)
    {
        if (p) {
            if (((int*)p)[-1]) {
                void* q = p;
                operator delete(q);
            }
        }
    }
};

// @ 0x00501240
struct cSPModelGraph {
    uint8_t pad[0x7c];
    vector_s00501240<double> mDoubles;    // +0x7c
    uint8_t pad2[0x90 - 0x8c];
    vector_s00501240<E30> mItems;         // +0x90
    void Clear();
};
void cSPModelGraph::Clear()
{
    ScratchSlots<1>();
    mItems.clear<5>();
    mDoubles.clear<4>();
}

// @ 0x00501290
Vec4f& Vec4f::operator=(const Vec4f& o)
{
    x = o.x;
    y = o.y;
    z = o.z;
    w = o.w;
    return *this;
}

template <typename T, typename Allocator>
struct VectorBase_s00501240 {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    Allocator mAllocator;
    VectorBase_s00501240(const Allocator& allocator) : mpBegin(0), mpEnd(0), mpCapacity(0), mAllocator(allocator) {}
};

// fixed_vector<uint32_t, 256>
struct FixedVec256 : VectorBase_s00501240<uint32_t, eastl::fixed_vector_allocator_s00501240> {
    uint32_t mPad;
    uint32_t mBuffer[256];
    void resize(unsigned int n);     // 0x00454b80
    FixedVec256(unsigned int n);
};

// @ 0x005012d0
FixedVec256::FixedVec256(unsigned int n)
    : VectorBase_s00501240<uint32_t, eastl::fixed_vector_allocator_s00501240>(eastl::fixed_vector_allocator_s00501240(mBuffer))
{
    ScratchSlots<7>();
    mpBegin = mpEnd = &mBuffer[0];
    mpCapacity = mpBegin + 256;
    resize(n);
}

template <> void vector_s00501240<E48>::DoInsertValues(E48* position, unsigned int n, const E48& value);
template <> void vector_s00501240<Transform_s00501240>::DoInsertValues(Transform_s00501240* position, unsigned int n, const Transform_s00501240& value);
template <> void vector_s00501240<Ed8>::DoInsertValues(Ed8* position, unsigned int n, const Ed8& value);

// @ 0x00501350 resize@?$vector@UE48
template <> void vector_s00501240<E48>::resize(unsigned int n)
{
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        ScratchSlots<3>();
        insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), E48());
        ScratchSlots<17>();
    } else
        erase(mpBegin + n, mpEnd);
}

// @ 0x00501430 resize@?$vector@UTransform
template <> void vector_s00501240<Transform_s00501240>::resize(unsigned int n)
{
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        ScratchSlots<2>();
        insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), Transform_s00501240());
        ScratchSlots<7>();
    } else
        erase(mpBegin + n, mpEnd);
}

// @ 0x005014e0 resize@?$vector@UEd8
template <> void vector_s00501240<Ed8>::resize(unsigned int n)
{
    ScratchSlots<1>();
    if (n > (unsigned int)(mpEnd - mpBegin)) {
        ScratchSlots<3>();
        insert(mpEnd, n - (unsigned int)(mpEnd - mpBegin), Ed8());
        ScratchSlots<17>();
    } else
        erase(mpBegin + n, mpEnd);
}

Ed8* uninitialized_move_ptr(Ed8* first, Ed8* last, Ed8* dest);   // 0x00501a10

// @ 0x005015f0
template <> void vector_s00501240<Ed8>::reserve(unsigned int n)
{
    ScratchSlots<1>();
    if (n > (unsigned int)(mpCapacity - mpBegin)) {
        ScratchSlots<5>();
        Ed8* const pNewData = DoAllocate(n);
        uninitialized_move_ptr(mpBegin, mpEnd, pNewData);
        ScratchSlots<5>();
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        const eastl::ptrdiff_t nPrevSize = mpEnd - mpBegin;
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCapacity = mpBegin + n;
    }
}

// @ 0x005016f0
template <> void vector_s00501240<double>::push_back(const double& value)
{
    if (mpEnd < mpCapacity)
        ::new(mpEnd++) double(value);
    else
        DoInsertValue(mpEnd, value);
}

// @ 0x00501760 ??0Ed8
Ed8::Ed8()
{
    ScratchSlots<3>();
}

// @ 0x00501780
template <> E48* vector_s00501240<E48>::erase(E48* first, E48* last)
{
    E48* const position = eastl::copy_assign<5>(last, mpEnd, first);
    eastl::destruct_elems(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x00501870
template <> Transform_s00501240* vector_s00501240<Transform_s00501240>::erase(Transform_s00501240* first, Transform_s00501240* last)
{
    Transform_s00501240* const position = eastl::copy_assign<1>(last, mpEnd, first);
    eastl::destruct_trivial(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x00501910
template <> Ed8* vector_s00501240<Ed8>::erase(Ed8* first, Ed8* last)
{
    Ed8* const position = eastl::copy_assign<5>(last, mpEnd, first);
    eastl::destruct_elems(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}


template <typename T>
inline void uninitialized_copy_loop(T* first, T* last, T*& currentDest)
{
    for (; first != last; ++first, ++currentDest)
        ::new(&*currentDest) T(*first);
}

template <int kSlots, typename T>
inline T* uninitialized_copy_impl(T* first, T* last, T* dest)
{
    ScratchSlots<kSlots>();
    T* currentDest(dest);
    uninitialized_copy_loop(first, last, currentDest);
    return currentDest;
}

template <int kSlots>
inline void destruct_wrap(Ed8* first, Ed8* last, Ed8* dest)
{
    ScratchSlots<kSlots>();
    const bool bHasTrivialDestructor = false;
    destroy_Ed8(first, last, dest);
}

// @ 0x00501a10
Ed8* uninitialized_move_ptr(Ed8* first, Ed8* last, Ed8* dest)
{    struct Helper {
        static __forceinline Ed8* copy(Ed8* first, Ed8* last, Ed8* currentDest)
        {
            for (; first != last; ++first, ++currentDest)
                ::new(&*currentDest) Ed8(*first);
            ScratchSlots<6>();
            return currentDest;
        }
        static __forceinline void destroy(Ed8* first, Ed8* last, Ed8* dest)
        {
            const bool bHasTrivialDestructor = false;
            ScratchSlots<5>();
            destroy_Ed8((Ed8_s00502ee0 *)first, (Ed8_s00502ee0 *)last, (Ed8_s00502ee0 *)dest);
        }
    };
    const bool bHasTrivialCopy = false;
    Ed8* const result = Helper::copy(first, last, dest);
    Helper::destroy(first, last, dest);
    return result;}

// @ 0x00501aa0
template <> double* vector_s00501240<double>::erase(double* first, double* last)
{
    double* const position = eastl::copy_trivial(last, mpEnd, first);
    eastl::destruct_trivial(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// @ 0x00501b30 DoInsertValue@?$vector@N
template <> void vector_s00501240<double>::DoInsertValue(double* position, const double& value)
{
    if (mpEnd != mpCapacity) {
        const double* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new(mpEnd) double(*(mpEnd - 1));
        eastl::copy_backward_trivial(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned int nPrevSize = (unsigned int)(mpEnd - mpBegin);
        const unsigned int nNewSize = GetNewCapacity(nPrevSize);
        double* const pNewData = DoAllocate(nNewSize);
        double* pNewEnd = eastl::uninitialized_copy_trivial(mpBegin, position, pNewData);
        ::new(pNewEnd) double(value);
        pNewEnd = eastl::uninitialized_copy_trivial(position, mpEnd, ++pNewEnd);
        DoFree(mpBegin, (unsigned int)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

struct DequeBase2 { void Deallocate(void* p); };   // 0x00569260
struct DequeIter  { void SetSubarray(int p); };    // 0x00569340

struct Alloc2 {
    void deallocate(void* p, int n);        // 0x00502eb0
};

struct DequeIt4 {
    unsigned* mpCurrent; unsigned* mpBegin; unsigned* mpEnd; unsigned** mpCurrentArrayPtr;
    void SetSubarray(unsigned** p);         // 0x00569340
};
struct UIntDeque {
    unsigned** mpPtrArray;                  // +0x00
    int mnPtrArraySize;                     // +0x04
    DequeIt4 mItBegin;                      // +0x08
    DequeIt4 mItEnd;                        // +0x18
    void F();                               // 0x00502e70
    void DoPushBackSlow(const unsigned& value);   // 0x00502dd0
};

struct DequeIt {
    void* mpCurrent;
    void* mpBegin;
    void* mpEnd;
    void** mpCurrentArrayPtr;
    void SetSubarray(void** pCurrentArrayPtr);      // 0x00569340
};

struct cCoordArray {
    void** mpPtrArray;          // +0x00
    unsigned int mnPtrArraySize;// +0x04
    DequeIt mItBegin;           // +0x08
    DequeIt mItEnd;             // +0x18

    void** DoAllocatePtrArray(unsigned int n);                       // 0x0056a240
    void* AllocNode();                                                // 0x004ab320
    void DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide);
};

// deque-like push_back (4-byte elements, end-of-subarray check)
struct Deque4 {
    uint32_t pad[6];
    uint32_t* mItEndCur;      // +0x18
    uint32_t* mItEndFirst;    // +0x1c
    uint32_t* mItEndLast;     // +0x20
    void push_back(const uint32_t& value);
};

// @ 0x00501e40
void Deque4::push_back(const uint32_t& value)
{
    if ((mItEndCur + 1) != mItEndLast)
        ::new(mItEndCur++) uint32_t(value);
    else
        ((UIntDeque*)this)->DoPushBackSlow(value);
}

struct Deque4b {
    uint32_t pad[2];
    uint32_t* mItEndCur;      // +0x08
    uint32_t* mItEndFirst;    // +0x0c
    uint32_t* mItEndLast;     // +0x10
    void push_back();
};

// @ 0x00501eb0
void Deque4b::push_back()
{
    if ((mItEndCur + 1) != mItEndLast)
        ++mItEndCur;
    else
        ((UIntDeque*)this)->F();
}

struct DequeBase_s005688f0 {
    uint32_t** mpPtrArray;     // +0
    uint32_t mnPtrArraySize;   // +4
    uint32_t pad[3];
    uint32_t** mItBeginNode;   // +0x14
    uint32_t pad2[3];
    uint32_t** mItEndNode;     // +0x24
    void FreeSubarrays(Pair **pBegin, Pair **pEnd);   // 0x00569290
    void Clear();
};

// @ 0x00501ef0
void DequeBase_s005688f0::Clear()
{
    if (mpPtrArray) {
        FreeSubarrays((Pair **)mItBeginNode, (Pair **)(mItEndNode + 1));
        ((Alloc2*)this)->deallocate(mpPtrArray, mnPtrArraySize);
    }
}

// ---------------------------------------------------------------------------
// Declarations shared by the lifted insert-value functions and the deque code.
// ---------------------------------------------------------------------------
struct Vec3_s00cb2770 { float x, y, z; Vec3_s00cb2770(const Vec3_s00cb2770&); };
struct RangeOwner { RangeOwner& Assign(const RangeOwner&); };
struct UIntVecOut { unsigned int* erase(unsigned int* first, unsigned int* last); };   // 0x004769b0
struct VecA {                                   // cSPVector3 inside the 0x54 class
    float x, y, z;
    VecA() {}
    VecA(const VecA& o) { ScratchSlots<14>(); x = o.x; y = o.y; z = o.z; }
};

struct VecE {                                   // cSPVector3 used by the 0x48 element
    float x, y, z;
    VecE() {}
    VecE(const VecE& o) { ScratchSlots<6>(); x = o.x; y = o.y; z = o.z; }
};

// eastl::fixed_vector<unsigned int,8>; its copy-ctor is 0x5030e0, erase 0x4769b0,
// assign 0x42c750, deallocate 0x4c0b80.
namespace mig_s0042c2a0 { struct DwordVector {
    uint32_t* mpBegin;          // 0x00
    uint32_t* mpEnd;            // 0x04
    uint32_t* mpCapacity;       // 0x08
    uint32_t mAllocator[3];     // 0x0c
    uint32_t mFixedBuffer[8];   // 0x18  (0x38 total)
    DwordVector(const DwordVector&);                          // 0x5030e0
    void assign(unsigned int const *first, unsigned int const *last, int); // 0x42c750
    void Clear();                                     // 0x4c0b80
    DwordVector& operator=(const DwordVector& o) {
        if (this != &o) {
            ((UIntVecOut*)this)->erase(mpBegin, mpEnd);
            // The original pushes an uninitialised bool byte as the third argument (the /Od frame
            // leaves it as 0xCC), so keep a genuine uninitialised stack slot instead of `false`.
            bool bCopyUninitialised;
            assign(o.mpBegin, o.mpEnd, bCopyUninitialised);
        }
        return *this;
    }
}; } using ::mig_s0042c2a0::DwordVector;

// cSPTransform (0x38): copy-ctor 0x40ce80, operator= 0x537dc0.
struct Base {
    unsigned short mFlags, mModificationCount;   // 0x00
    float tx, ty, tz;                            // 0x04
    float mScale;                                // 0x10
    char mRotation[0x24];                        // 0x14
    Base() {}
    Base(const Base&);              // 0x40ce80
    Base& operator=(const Base&);   // 0x537dc0
};

// A (0x54)
struct A : Base {
    VecA v;             // 0x38
    bool b;             // 0x44
    int arr[2];         // 0x48
    int c;              // 0x50
};

// E48 (0x48)
struct E48_s00502ee0 {
    VecE v;             // 0x00
    DwordVector vec;       // 0x0c
    uint32_t f44;       // 0x44
    E48_s00502ee0(const E48_s00502ee0&);    // 0x503250
};

// Mat3 (0x24); Assign is 0x0041cb40
struct Mat3 { VecA x, y, z; Mat3& Assign(const Mat3& o); };

struct Ed8_s00502ee0 {
    int m0, m1, m2, m3;     // 0x00
    // the members below have constructors of their own; the copy constructor builds them by hand
    char vec[0x38];         // 0x10  DwordVector
    char t0[0xc];           // 0x48  VecA
    char r0[0x24];          // 0x54  Mat3
    char t1[0xc];           // 0x78
    char r1[0x24];          // 0x84
    char t2[0xc];           // 0xa8
    char r2[0x24];          // 0xb4
    Ed8_s00502ee0(const Ed8_s00502ee0& s);
};

struct C_005030e0 { void FUN_005030e0(unsigned int); };
struct C_00502ee0 { void FUN_00502ee0(unsigned int); };
struct C_005039c0 { int FUN_005039c0(unsigned int); };
struct C_00503250 { int FUN_00503250(unsigned int); };
extern "C" int __cdecl FUN_005031d0(int, int, int);
extern "C" void __cdecl FUN_00503670(...);
extern "C" void __cdecl FUN_005036f0(...);
extern "C" void __cdecl FUN_00503750(...);
extern "C" void __cdecl FUN_005037d0(...);
extern "C" void __cdecl FUN_00503830(...);
extern "C" void __cdecl FUN_005038c0(...);
extern "C" void __cdecl FUN_005032b0(...);
extern "C" int __cdecl FUN_00503350(...);
extern "C" int __cdecl FUN_00503b90(...);
struct S3 { int m0; int m1; int m2; };

// @ 0x00501f40
template <> void vector_s00501240<E48>::DoInsertValues(E48* position, unsigned int n, const E48& value)
{
    int v_l80_c;
    int dead_0_15[2];
    int v_l68_t[14];
    int v_l12_40;
    int v_l8;
    int v_l92_k;
    int v_l88_12;
    int v_l84;
    char dead_3_d;
    int v_l152_a;
    int dead_2_16[3];
    int v_l136;
    int v_l132_21;
    int v_l128_a;
    int v_l124_33;
    int v_l120_c;
    int v_l116_13;
    unsigned char v_l110_a;
    char dead_1_32;
    int v_l108_14;
    int v_l104_a;
    int v_l100_34;
    int v_l96;
    int v_l168_d;
    int v_l164_29;
    int v_l160_38;
    unsigned char v_l154;
    int dead_5_b[8];
    int v_l208_13;
    int v_l204_21;
    int v_l200_26;
    int v_l196_38;
    int v_l192_16;
    int v_l188_b;
    int v_l184_31;
    int v_l180_20;
    int v_l176;
    unsigned char v_l170_35;
    char dead_4;
    unsigned char v_l257_28;
    int v_l256_d;
    int v_l252_21;
    int v_l248_31;
    unsigned char v_l242;
    char dead_6;
    char dead_8_39;
    char dead_7;
    int v_l296;
    int v_l292_14;
    int dead_14_g[5];
    char dead_13_o;
    char dead_12_11;
    char dead_11_k;
    unsigned char v_l265;
    int dead_10_j;
    char dead_9;
    int v_l300;
    int v_l308_35;
    int v_l304;
    if ((unsigned int)((int)n) <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 72)) {
        if ((unsigned int)((int)n) > (unsigned int)0) {
            ((Vec3_s00cb2770*)&v_l80_c)->Vec3_s00cb2770::Vec3_s00cb2770(*(const Vec3_s00cb2770*)((int)&value));
            ((C_005030e0*)&v_l68_t)->FUN_005030e0((unsigned int)(((int)&value) + 12));
            v_l12_40 = (int)*(int*)((char*)((int)&value) + 68);
            v_l84 = (int)((int)((int)*(int*)((char*)(int)this + 4) - ((int)position)) / 72);
            v_l8 = (int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)((int)n) < (unsigned int)v_l84) {
                v_l136 = (int)*(int*)((char*)(int)this + 4);
                v_l132_21 = (int)*(int*)((char*)(int)this + 4);
                v_l128_a = (int)((int)*(int*)((char*)(int)this + 4) - ((int)n) * 72);
                v_l116_13 = v_l136;
                v_l120_c = v_l132_21;
                v_l124_33 = v_l128_a;
                FUN_00503670((unsigned int)(int)&v_l108_14, v_l124_33, v_l120_c, v_l116_13, (unsigned int)(int)v_l110_a);
                *(int*)((char*)(int)this + 4) = (int)(((int)n) * 72 + (int)*(int*)((char*)(int)this + 4));
                copy_backward_E48((E48_s00502ee0 *)((unsigned int)((int)position)), (E48_s00502ee0 *)((unsigned int)(v_l8 - ((int)n) * 72)), (E48_s00502ee0 *)((unsigned int)v_l8));
                v_l152_a = ((int)position);
                for (; v_l152_a != ((int)n) * 72 + ((int)position); v_l152_a = v_l152_a + 72) {
                    *(S3*)v_l152_a = *(S3*)&v_l80_c;
                    ((RangeOwner*)(v_l152_a + 12))->Assign(*(const RangeOwner*)&v_l68_t);
                    *(int*)((char*)v_l152_a + 68) = v_l12_40;
                }
            } else {
                v_l164_29 = (int)*(int*)((char*)(int)this + 4);
                v_l160_38 = v_l164_29;
                FUN_005036f0(v_l160_38, (unsigned int)(((int)n) - v_l84), (unsigned int)(int)&v_l80_c, (unsigned int)(int)v_l154);
                *(int*)((char*)(int)this + 4) = (int)((((int)n) - v_l84) * 72 + (int)*(int*)((char*)(int)this + 4));
                v_l196_38 = (int)*(int*)((char*)(int)this + 4);
                v_l192_16 = v_l8;
                v_l188_b = ((int)position);
                v_l176 = v_l196_38;
                v_l180_20 = v_l192_16;
                v_l184_31 = v_l188_b;
                FUN_00503670((unsigned int)(int)&v_l168_d, v_l184_31, v_l180_20, v_l176, (unsigned int)(int)v_l170_35);
                *(int*)((char*)(int)this + 4) = (int)(v_l84 * 72 + (int)*(int*)((char*)(int)this + 4));
                v_l200_26 = ((int)position);
                for (; v_l200_26 != v_l8; v_l200_26 = v_l200_26 + 72) {
                    *(S3*)v_l200_26 = *(S3*)&v_l80_c;
                    ((RangeOwner*)(v_l200_26 + 12))->Assign(*(const RangeOwner*)&v_l68_t);
                    *(int*)((char*)v_l200_26 + 68) = v_l12_40;
                }
            }
            v_l208_13 = (int)&v_l68_t;
            v_l204_21 = (int)*(int*)(char*)v_l208_13;
            for (; (unsigned int)v_l204_21 < (unsigned int)*(int*)((char*)v_l208_13 + 4); v_l204_21 = v_l204_21 + 4) {
            }
            ((StrWriter*)v_l208_13)->Free();
        }
    } else {
        v_l96 = (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 72);
        v_l104_a = (int)((unsigned int)v_l96 > (unsigned int)0 ? v_l96 << 1 : 1);
        v_l88_12 = (int)((unsigned int)v_l104_a > (unsigned int)(v_l96 + ((int)n)) ? v_l104_a : v_l96 + ((int)n));
        v_l100_34 = (int)(v_l88_12 != 0 ? (int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)((unsigned int)(v_l88_12 * 72)), (unsigned int)((unsigned int)4), (unsigned int)((unsigned int)0)) : 0);
        v_l92_k = (int)FUN_005031d0((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)((int)position), (unsigned int)v_l100_34);
        v_l252_21 = v_l92_k;
        v_l248_31 = v_l252_21;
        FUN_005036f0(v_l248_31, ((int)n), ((int)&value), (unsigned int)(int)v_l242);
        v_l296 = ((int)n) * 72 + v_l92_k;
        v_l292_14 = (int)*(int*)((char*)(int)this + 4);
        v_l257_28 = (unsigned char)0;
        v_l256_d = (int)FUN_00503b90((unsigned int)((int)position), (unsigned int)v_l292_14, (unsigned int)v_l296);
        v_l265 = (unsigned char)0;
        destroy_E48((E48_s00502ee0 *)((unsigned int)((int)position)), (E48_s00502ee0 *)((unsigned int)v_l292_14), (E48_s00502ee0 *)((unsigned int)v_l296));
        v_l92_k = v_l256_d;
        v_l308_35 = (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 72);
        v_l304 = (int)*(int*)(char*)(int)this;
        if (v_l304 != 0) {
            if ((int)*(int*)((char*)v_l304 - 4) != 0) {
                v_l300 = v_l304;
                operator delete[]((void*)v_l300);
            }
        }
        *(int*)(char*)(int)this = v_l100_34;
        *(int*)((char*)(int)this + 4) = v_l92_k;
        *(int*)((char*)(int)this + 8) = v_l88_12 * 72 + v_l100_34;
    }
    return;
}

// @ 0x00502450
template <> void vector_s00501240<Transform_s00501240>::DoInsertValues(Transform_s00501240* position, unsigned int n, const Transform_s00501240& value)
{
    int v_l112_16;
    int v_l108_33;
    int v_l104_19;
    int v_l100_c[15];
    int dead_0_15[8];
    int v_l8;
    int v_l124_c;
    int v_l120_21;
    int v_l116;
    int v_l144_37;
    int v_l140_19;
    int v_l136_41;
    unsigned char v_l130_16;
    char dead_1_33;
    int v_l128;
    int v_l156_55;
    int v_l152_21;
    int v_l148;
    int v_l168_a;
    int v_l164;
    unsigned char v_l159_c;
    unsigned char v_l158_32;
    unsigned char v_l157;
    char dead_3_35;
    int v_l176_17;
    int dead_2;
    int v_l184_19;
    unsigned char v_l178;
    int dead_4_35[13];
    int v_l188;
    int v_l332;
    int v_l328_39;
    int v_l324_d;
    int dead_7_66[8];
    int v_l288_20;
    int v_l284_c;
    unsigned char v_l278_12;
    char dead_6_56;
    int dead_5_26[8];
    int v_l244;
    if ((unsigned int)((int)n) <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 84)) {
        if ((unsigned int)((int)n) > (unsigned int)0) {
            ((C_00502ee0*)&v_l100_c)->FUN_00502ee0((unsigned int)((int)&value));
            v_l104_19 = (int)((int)((int)*(int*)((char*)(int)this + 4) - ((int)position)) / 84);
            v_l8 = (int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)((int)n) < (unsigned int)v_l104_19) {
                v_l156_55 = (int)*(int*)((char*)(int)this + 4);
                v_l152_21 = (int)*(int*)((char*)(int)this + 4);
                v_l148 = (int)((int)*(int*)((char*)(int)this + 4) - ((int)n) * 84);
                v_l136_41 = v_l156_55;
                v_l140_19 = v_l152_21;
                v_l144_37 = v_l148;
                FUN_00503750((unsigned int)(int)&v_l128, (unsigned int)v_l144_37, (unsigned int)v_l140_19, (unsigned int)v_l136_41, (unsigned int)(int)v_l130_16);
                *(int*)((char*)(int)this + 4) = (int)(((int)n) * 84 + (int)*(int*)((char*)(int)this + 4));
                v_l158_32 = (unsigned char)0;
                v_l157 = (unsigned char)0;
                v_l159_c = (unsigned char)0;
                v_l168_a = v_l8;
                v_l164 = v_l8 - ((int)n) * 84;
                while (v_l164 != ((int)position)) {
                    v_l164 = v_l164 - 84;
                    v_l168_a = v_l168_a - 84;
                    ((C_005039c0*)v_l168_a)->FUN_005039c0((unsigned int)v_l164);
                }
                v_l176_17 = ((int)position);
                for (; v_l176_17 != ((int)n) * 84 + ((int)position); v_l176_17 = v_l176_17 + 84) {
                    ((C_005039c0*)v_l176_17)->FUN_005039c0((unsigned int)(int)&v_l100_c);
                }
            } else {
                v_l188 = (int)*(int*)((char*)(int)this + 4);
                v_l184_19 = v_l188;
                FUN_005037d0((unsigned int)v_l184_19, (unsigned int)(((int)n) - v_l104_19), (unsigned int)(int)&v_l100_c, (unsigned int)(int)v_l178);
                *(int*)((char*)(int)this + 4) = (int)((((int)n) - v_l104_19) * 84 + (int)*(int*)((char*)(int)this + 4));
                FUN_005032b0((unsigned int)((int)position), (unsigned int)v_l8, (unsigned int)(int)*(int*)((char*)(int)this + 4));
                *(int*)((char*)(int)this + 4) = (int)(v_l104_19 * 84 + (int)*(int*)((char*)(int)this + 4));
                v_l244 = ((int)position);
                for (; v_l244 != v_l8; v_l244 = v_l244 + 84) {
                    ((C_005039c0*)v_l244)->FUN_005039c0((unsigned int)(int)&v_l100_c);
                }
            }
        }
    } else {
        v_l116 = (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 84);
        v_l124_c = (int)((unsigned int)v_l116 > (unsigned int)0 ? v_l116 << 1 : 1);
        v_l108_33 = (int)((unsigned int)v_l124_c > (unsigned int)(v_l116 + ((int)n)) ? v_l124_c : v_l116 + ((int)n));
        v_l120_21 = (int)(v_l108_33 != 0 ? (int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)((unsigned int)(v_l108_33 * 84)), (unsigned int)((unsigned int)4), (unsigned int)((unsigned int)0)) : 0);
        v_l112_16 = (int)FUN_00503350((unsigned int)(int)*(int*)(char*)(int)this, (unsigned int)((int)position), (unsigned int)v_l120_21);
        v_l288_20 = v_l112_16;
        v_l284_c = v_l288_20;
        FUN_005037d0((unsigned int)v_l284_c, (unsigned int)((int)n), (unsigned int)((int)&value), (unsigned int)(int)v_l278_12);
        v_l112_16 = (int)FUN_00503350((unsigned int)((int)position), (unsigned int)(int)*(int*)((char*)(int)this + 4), (unsigned int)(((int)n) * 84 + v_l112_16));
        v_l332 = (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 84);
        v_l328_39 = (int)*(int*)(char*)(int)this;
        if (v_l328_39 != 0) {
            if ((int)*(int*)((char*)v_l328_39 - 4) != 0) {
                v_l324_d = v_l328_39;
                operator delete[]((void*)v_l324_d);
            }
        }
        *(int*)(char*)(int)this = v_l120_21;
        *(int*)((char*)(int)this + 4) = v_l112_16;
        *(int*)((char*)(int)this + 8) = v_l108_33 * 84 + v_l120_21;
    }
    return;
}

// @ 0x00502880
template <> void vector_s00501240<Ed8>::DoInsertValues(Ed8* position, unsigned int n, const Ed8& value)
{
    char dead_3_19;
    int v_l256_54[2];
    int v_l248_24;
    int v_l244_17;
    int v_l240;
    int v_l236_a;
    int v_l232_17;
    int v_l228_15;
    int v_l224_b[4];
    int v_l208_18[15];
    int dead_2_a[5];
    int dead_1_a[15];
    int dead_0_15[15];
    int v_l8;
    int v_l276_12;
    int v_l272_19;
    int v_l268;
    int v_l264_11;
    unsigned char v_l258;
    unsigned char v_l287;
    unsigned char v_l286_12;
    unsigned char v_l285;
    int v_l284_17;
    int v_l280;
    int v_l356_62;
    int v_l352;
    int v_l348_d;
    int v_l344_20;
    int v_l340;
    int v_l336_16;
    int v_l332_29;
    int v_l328_29;
    int v_l324_31;
    unsigned char v_l318;
    char dead_5_22;
    int v_l316_30;
    int v_l312_28;
    int v_l308;
    unsigned char v_l302_38;
    char dead_4_10;
    int v_l300_39;
    int v_l296_d;
    int v_l292;
    unsigned char v_l390;
    char dead_7_11;
    int dead_6[8];
    int v_l456_11;
    int v_l452_d;
    int v_l448_12;
    int dead_8_a[11];
    int v_l400_14;
    int v_l396;
    if ((unsigned int)((int)n) <= (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)((char*)(int)this + 4)) / 216)) {
        if ((unsigned int)((int)n) > (unsigned int)0) {
            ((Ed8_s00502ee0*)&v_l224_b)->Ed8_s00502ee0::Ed8_s00502ee0(*(const Ed8_s00502ee0*)((int)&value));
            v_l228_15 = (int)((int)((int)*(int*)((char*)(int)this + 4) - ((int)position)) / 216);
            v_l8 = (int)*(int*)((char*)(int)this + 4);
            if ((unsigned int)((int)n) < (unsigned int)v_l228_15) {
                v_l284_17 = (int)*(int*)((char*)(int)this + 4);
                v_l280 = (int)*(int*)((char*)(int)this + 4);
                v_l276_12 = (int)((int)*(int*)((char*)(int)this + 4) - ((int)n) * 216);
                v_l264_11 = v_l284_17;
                v_l268 = v_l280;
                v_l272_19 = v_l276_12;
                FUN_00503830((unsigned int)(int)&v_l256_54, (unsigned int)v_l272_19, (unsigned int)v_l268, (unsigned int)v_l264_11, (unsigned int)(int)v_l258);
                *(int*)((char*)(int)this + 4) = (int)(((int)n) * 216 + (int)*(int*)((char*)(int)this + 4));
                v_l286_12 = (unsigned char)0;
                v_l285 = (unsigned char)0;
                v_l287 = (unsigned char)0;
                v_l296_d = v_l8;
                v_l292 = v_l8 - ((int)n) * 216;
                while (v_l292 != ((int)position)) {
                    v_l292 = v_l292 - 216;
                    v_l296_d = v_l296_d - 216;
                    ((Ed8*)v_l296_d)->operator=(*(const Ed8*)v_l292);
                }
                v_l300_39 = ((int)position);
                for (; v_l300_39 != ((int)n) * 216 + ((int)position); v_l300_39 = v_l300_39 + 216) {
                    ((Ed8*)v_l300_39)->operator=(*(const Ed8*)(int)&v_l224_b);
                }
            } else {
                v_l312_28 = (int)*(int*)((char*)(int)this + 4);
                v_l308 = v_l312_28;
                FUN_005038c0((unsigned int)v_l308, (unsigned int)(((int)n) - v_l228_15), (unsigned int)(int)&v_l224_b, (unsigned int)(int)v_l302_38);
                *(int*)((char*)(int)this + 4) = (int)((((int)n) - v_l228_15) * 216 + (int)*(int*)((char*)(int)this + 4));
                v_l344_20 = (int)*(int*)((char*)(int)this + 4);
                v_l340 = v_l8;
                v_l336_16 = ((int)position);
                v_l324_31 = v_l344_20;
                v_l328_29 = v_l340;
                v_l332_29 = v_l336_16;
                FUN_00503830((unsigned int)(int)&v_l316_30, (unsigned int)v_l332_29, (unsigned int)v_l328_29, (unsigned int)v_l324_31, (unsigned int)(int)v_l318);
                *(int*)((char*)(int)this + 4) = (int)(v_l228_15 * 216 + (int)*(int*)((char*)(int)this + 4));
                v_l348_d = ((int)position);
                for (; v_l348_d != v_l8; v_l348_d = v_l348_d + 216) {
                    ((Ed8*)v_l348_d)->operator=(*(const Ed8*)(int)&v_l224_b);
                }
            }
            v_l356_62 = (int)&v_l208_18;
            v_l352 = (int)*(int*)(char*)v_l356_62;
            for (; (unsigned int)v_l352 < (unsigned int)*(int*)((char*)v_l356_62 + 4); v_l352 = v_l352 + 4) {
            }
            ((StrWriter*)v_l356_62)->Free();
        }
    } else {
        v_l240 = (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 216);
        v_l248_24 = (int)((unsigned int)v_l240 > (unsigned int)0 ? v_l240 << 1 : 1);
        v_l232_17 = (int)((unsigned int)v_l248_24 > (unsigned int)(v_l240 + ((int)n)) ? v_l248_24 : v_l240 + ((int)n));
        v_l244_17 = (int)(v_l232_17 != 0 ? (int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)((unsigned int)(v_l232_17 * 216)), (unsigned int)((unsigned int)4), (unsigned int)((unsigned int)0)) : 0);
        v_l236_a = (int)uninitialized_move_ptr((Ed8 *)((unsigned int)(int)*(int*)(char*)(int)this), (Ed8 *)((unsigned int)((int)position)), (Ed8 *)((unsigned int)v_l244_17));
        v_l400_14 = v_l236_a;
        v_l396 = v_l400_14;
        FUN_005038c0((unsigned int)v_l396, (unsigned int)((int)n), (unsigned int)((int)&value), (unsigned int)(int)v_l390);
        v_l236_a = (int)uninitialized_move_ptr((Ed8 *)((unsigned int)((int)position)), (Ed8 *)((unsigned int)(int)*(int*)((char*)(int)this + 4)), (Ed8 *)((unsigned int)(((int)n) * 216 + v_l236_a)));
        v_l456_11 = (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 216);
        v_l452_d = (int)*(int*)(char*)(int)this;
        if (v_l452_d != 0) {
            if ((int)*(int*)((char*)v_l452_d - 4) != 0) {
                v_l448_12 = v_l452_d;
                operator delete[]((void*)v_l448_12);
            }
        }
        *(int*)(char*)(int)this = v_l244_17;
        *(int*)((char*)(int)this + 4) = v_l236_a;
        *(int*)((char*)(int)this + 8) = v_l232_17 * 216 + v_l244_17;
    }
    return;
}

// ---------------------------------------------------------------------------
// UIntDeque (4-byte element): 0x00502dd0 push_back slow path, 0x00502e70 helper
// ---------------------------------------------------------------------------
struct Tag {};

// @ 0x00502dd0
void UIntDeque::DoPushBackSlow(const unsigned& value)
{
    unsigned valueSaved = value;
    if ((mItEnd.mpCurrentArrayPtr - mpPtrArray) + 1 >= mnPtrArraySize)
        ((cCoordArray*)this)->DoReallocPtrArray(1, 1);
    mItEnd.mpCurrentArrayPtr[1] = (unsigned*)((cCoordArray*)this)->AllocNode();
    ::new (mItEnd.mpCurrent) unsigned(valueSaved);
    mItEnd.SetSubarray(mItEnd.mpCurrentArrayPtr + 1);
    mItEnd.mpCurrent = mItEnd.mpBegin;
}

// @ 0x00502e70
void UIntDeque::F()
{
    ((DequeBase2*)this)->Deallocate(*(void**)((char*)this + 0xc));
    ((DequeIter*)((char*)this + 8))->SetSubarray(*(int*)((char*)this + 0x14) + 4);
    *(void**)((char*)this + 8) = *(void**)((char*)this + 0xc);
}

// @ 0x00502eb0
void Alloc2::deallocate(void* p, int n)
{
    if (p) {
        void* q = p;
        operator delete[](q);
    }
}

// ---------------------------------------------------------------------------
// EASTL vector machinery for the 0x54, 0x48 and 0xd8 element types.
// ---------------------------------------------------------------------------
// @ 0x00502ee0 (A copy-ctor) and @ 0x005039c0 (A operator=)
A* forceA(const A& s, A* p) { A* q = new A(s); *p = s; return q; }

E48_s00502ee0::E48_s00502ee0(const E48_s00502ee0& o) : v(o.v), vec(o.vec), f44(o.f44) {}

inline void CopyVec3(VecA& d, const VecA& s) { d.x = s.x; d.y = s.y; d.z = s.z; }

inline void DeleteElemConditional(void* p, int flags)
{
    if (flags & 1) operator delete[](p);
}

inline E48_s00502ee0* copy_backward_impl(E48_s00502ee0* first, E48_s00502ee0* last, E48_s00502ee0* resultEnd)
{
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = *last;
    }
    return resultEnd;
}

// @ 0x00502f60
// Copy constructor: four dwords, the fixed vector (0x5030e0), then each vector copied inline and each matrix assigned.
#pragma optimize("y", off)
Ed8_s00502ee0::Ed8_s00502ee0(const Ed8_s00502ee0& s)
{
    int dead_0[5];
    int v_l28;
    int dead_2_d[9];
    int v_l80_d;
    int v_l76;
    int v_l72_c;
    int dead_1_d[9];
    int v_l32;
    int v_l128_14;
    int v_l124_49;
    int v_l120;
    int v_l176_20;
    int dead_3[11];
    *(int*)((char*)(int)this + 0) = *(int*)((char*)(int)&s + 0);
    *(int*)((char*)(int)this + 4) = *(int*)((char*)(int)&s + 4);
    *(int*)((char*)(int)this + 8) = *(int*)((char*)(int)&s + 8);
    *(int*)((char*)(int)this + 12) = *(int*)((char*)(int)&s + 12);
    ((DwordVector*)((int)this + 16))->DwordVector::DwordVector(*(const DwordVector*)((int)&s + 16));
    v_l32 = (int)&s + 72;
    v_l28 = (int)this + 72;
    *(float*)(char*)v_l28 = *(float*)(char*)v_l32;
    *(float*)((char*)v_l28 + 4) = *(float*)((char*)v_l32 + 4);
    *(float*)((char*)v_l28 + 8) = *(float*)((char*)v_l32 + 8);
    v_l72_c = (int)this + 84;
    ((Mat3*)v_l72_c)->Assign(*(const Mat3*)((int)&s + 84));
    v_l80_d = (int)&s + 120;
    v_l76 = (int)this + 120;
    *(float*)(char*)v_l76 = *(float*)(char*)v_l80_d;
    *(float*)((char*)v_l76 + 4) = *(float*)((char*)v_l80_d + 4);
    *(float*)((char*)v_l76 + 8) = *(float*)((char*)v_l80_d + 8);
    v_l120 = (int)this + 132;
    ((Mat3*)v_l120)->Assign(*(const Mat3*)((int)&s + 132));
    v_l128_14 = (int)&s + 168;
    v_l124_49 = (int)this + 168;
    *(float*)(char*)v_l124_49 = *(float*)(char*)v_l128_14;
    *(float*)((char*)v_l124_49 + 4) = *(float*)((char*)v_l128_14 + 4);
    *(float*)((char*)v_l124_49 + 8) = *(float*)((char*)v_l128_14 + 8);
    v_l176_20 = (int)this + 180;
    ((Mat3*)v_l176_20)->Assign(*(const Mat3*)((int)&s + 180));
}
#pragma optimize("", on)

// @ 0x00503180
E48_s00502ee0* copy_backward_E48(E48_s00502ee0* first, E48_s00502ee0* last, E48_s00502ee0* resultEnd)
{
    ScratchSlots<6>();
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}

#pragma pack(push, 1)
struct Fr0_005031d0 {
    int dead0[5];
    char dead1;
    char dead2;
    char dead3;
    unsigned char v_l45;
    int v_l44;
    int v_l40;
    int dead4[5];
    int v_l16;
    char dead5;
    char dead6;
    char dead7;
    unsigned char v_l9;
    int v_l8;
};
struct Fr1_005031d0 {
    int v_l72;
};
#pragma pack(pop)

// @ 0x005031d0
extern "C" int __cdecl FUN_005031d0(int a4, int a8, int a12)
{
    Fr0_005031d0 fb;
    Fr1_005031d0 fa;
    fb.v_l9 = (unsigned char)0;
    fb.v_l44 = a12;
    fb.v_l40 = a4;
    for (; fb.v_l40 != a8; fb.v_l40 = fb.v_l40 + 72, fb.v_l44 = fb.v_l44 + 72) {
        fb.v_l16 = fb.v_l44;
        if (fb.v_l16 != 0) {
            fa.v_l72 = (int)((C_00503250*)fb.v_l16)->FUN_00503250((unsigned int)fb.v_l40);
        } else {
            fa.v_l72 = 0;
        }
    }
    fb.v_l8 = fb.v_l44;
    fb.v_l45 = (unsigned char)0;
    destroy_E48((E48_s00502ee0 *)((unsigned int)a4), (E48_s00502ee0 *)((unsigned int)a8), (E48_s00502ee0 *)((unsigned int)a12));
    return fb.v_l8;
}

// @ 0x00503250 / 0x00503930
E48_s00502ee0* forceE48(const E48_s00502ee0& s, E48_s00502ee0* p) { E48_s00502ee0* q = new E48_s00502ee0(s); *p = s; return q; }

// @ 0x005033f0
Ed8_s00502ee0* destroy_Ed8(Ed8_s00502ee0* first, Ed8_s00502ee0* last, Ed8_s00502ee0* result)
{
    uint32_t* p;
    uint32_t scratch[3];
    for (; first != last; ++first, ++result) {
        DwordVector& v = *(DwordVector*)first->vec;
        for (p = v.mpBegin; p < v.mpEnd; ++p) {}
        v.Clear();
        DeleteElemConditional(first, 0);
    }
    return result;
}

// @ 0x00503470 -- eastl::DequeBase<T>::DoReallocPtrArray(nAdditionalCapacity, allocationSide)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);           // 0x011e0744 (static thunk)
extern "C" __declspec(dllimport) void* __cdecl memmove(void*, const void*, unsigned int);

template <typename T> inline const T& max_of(const T& a, const T& b) { return (a < b) ? b : a; }

void cCoordArray::DoReallocPtrArray(unsigned int nAdditionalCapacity, int allocationSide)
{
    const unsigned int nSubarrays = (unsigned int)(mItEnd.mpCurrentArrayPtr - mItBegin.mpCurrentArrayPtr) + 1;
    const unsigned int nRequiredCapacity = nSubarrays + nAdditionalCapacity;
    void** pPtrArrayBegin;

    if (mnPtrArraySize <= nRequiredCapacity * 2) {
        const unsigned int nNewPtrArraySize = mnPtrArraySize + max_of(mnPtrArraySize, nAdditionalCapacity) + 2;
        void** const pNewPtrArray = DoAllocatePtrArray(nNewPtrArraySize);
        pPtrArrayBegin = pNewPtrArray + (mItBegin.mpCurrentArrayPtr - mpPtrArray) + (allocationSide ? 0 : nAdditionalCapacity);
        if (mpPtrArray)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        ((Alloc2*)this)->deallocate(mpPtrArray, mnPtrArraySize);
        mpPtrArray = pNewPtrArray;
        mnPtrArraySize = nNewPtrArraySize;
    } else {
        pPtrArrayBegin = mpPtrArray + ((mnPtrArraySize - nRequiredCapacity) / 2) + (allocationSide ? 0 : nAdditionalCapacity);
        if (pPtrArrayBegin < mItBegin.mpCurrentArrayPtr)
            memcpy(pPtrArrayBegin, mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
        else
            memmove(pPtrArrayBegin + nSubarrays - (mItEnd.mpCurrentArrayPtr + 1 - mItBegin.mpCurrentArrayPtr),
                    mItBegin.mpCurrentArrayPtr, (char*)(mItEnd.mpCurrentArrayPtr + 1) - (char*)mItBegin.mpCurrentArrayPtr);
    }
    mItBegin.SetSubarray(pPtrArrayBegin);
    mItEnd.SetSubarray(pPtrArrayBegin + nSubarrays - 1);
}

// @ 0x00503630 -- four-dword initialiser returning this
struct DequeIterator2Pair_s00569210 { int a, b, c, d; DequeIterator2Pair_s00569210* Initialize_00503630(); };
DequeIterator2Pair_s00569210* DequeIterator2Pair_s00569210::Initialize_00503630() { a = 0; b = 0; c = 0; d = 0; return this; }

// @ 0x00503a50
#pragma optimize("y", off)
#pragma pack(push, 1)
struct Fr0_00503a50 {
    int v_l40;
    int v_l36;
    char dead0;
    unsigned char v_l31;
    char dead1;
    char dead2;
    int v_l28;
    int v_l24;
    int dead3[4];
};
#pragma pack(pop)
struct S9_s00503a50 { int m[9]; };
Ed8& Ed8::operator=(const Ed8& x)
{
    Fr0_00503a50 fb;
    *(int*)((char*)(int)this + 0) = *(int*)((char*)(int)&x + 0);
    *(int*)((char*)(int)this + 4) = *(int*)((char*)(int)&x + 4);
    *(int*)((char*)(int)this + 8) = *(int*)((char*)(int)&x + 8);
    *(int*)((char*)(int)this + 12) = *(int*)((char*)(int)&x + 12);
    fb.v_l40 = (int)&x + 16;
    fb.v_l36 = (int)this + 16;
    if (fb.v_l36 != fb.v_l40) {
        ((UIntVecOut*)fb.v_l36)->erase((unsigned int*)(int)*(int*)(char*)fb.v_l36, (unsigned int*)(int)*(int*)((char*)fb.v_l36 + 4));
        fb.v_l24 = (int)(int)*(int*)((char*)fb.v_l40 + 4);
        fb.v_l28 = (int)(int)*(int*)(char*)fb.v_l40;
        ((DwordVector*)fb.v_l36)->assign((const uint32_t*)fb.v_l28, (const uint32_t*)fb.v_l24, (int)fb.v_l31);
    }
    *(S3*)((int)this + 72) = *(S3*)((int)&x + 72);
    *(S9_s00503a50*)((int)this + 84) = *(S9_s00503a50*)((int)&x + 84);
    *(S3*)((int)this + 120) = *(S3*)((int)&x + 120);
    *(S9_s00503a50*)((int)this + 132) = *(S9_s00503a50*)((int)&x + 132);
    *(S3*)((int)this + 168) = *(S3*)((int)&x + 168);
    *(S9_s00503a50*)((int)this + 180) = *(S9_s00503a50*)((int)&x + 180);
    return *this;
}
#pragma optimize("", on)

// @ 0x00503be0
E48_s00502ee0* destroy_E48(E48_s00502ee0* first, E48_s00502ee0* last, E48_s00502ee0* result)
{
    uint32_t* p;
    uint32_t scratch[3];
    for (; first != last; ++first, ++result) {
        DwordVector& v = first->vec;
        for (p = v.mpBegin; p < v.mpEnd; ++p) {}
        v.Clear();
        DeleteElemConditional(first, 0);
    }
    return result;
}

// @ 0x00503c50  (Claude-coined name)
struct Vector3_s00503c50 {
    float v[3];
    float& operator[](int i) { return v[i]; }
    const float& operator[](int i) const { return v[i]; }
};
struct BoundingBox {
    Vector3_s00503c50 min;   // +0x00
    Vector3_s00503c50 max;   // +0x0c
public: void Reset();
};
bool RayIntersectsBox(Vector3_s00503c50 o, Vector3_s00503c50 d, const BoundingBox* b)
{
    if (d[0] < 0.0f) {
        if (d[1] < 0.0f) {
            if (d[2] < 0.0f) {
                // MMM
                if (o[0] < b->min[0] || o[1] < b->min[1] || o[2] < b->min[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * ya - d[1] * xb < 0.0f ||
                    d[0] * yb - d[1] * xa > 0.0f ||
                    d[0] * zb - d[2] * xa > 0.0f ||
                    d[0] * za - d[2] * xb < 0.0f ||
                    d[1] * za - d[2] * yb < 0.0f ||
                    d[1] * zb - d[2] * ya > 0.0f)
                    return false;
                return true;
            } else {
                // MMP
                if (o[0] < b->min[0] || o[1] < b->min[1] || o[2] > b->max[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * ya - d[1] * xb < 0.0f ||
                    d[0] * yb - d[1] * xa > 0.0f ||
                    d[0] * zb - d[2] * xb > 0.0f ||
                    d[0] * za - d[2] * xa < 0.0f ||
                    d[1] * za - d[2] * ya < 0.0f ||
                    d[1] * zb - d[2] * yb > 0.0f)
                    return false;
                return true;
            }
        } else {
            if (d[2] < 0.0f) {
                // MPM
                if (o[0] < b->min[0] || o[1] > b->max[1] || o[2] < b->min[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * ya - d[1] * xa < 0.0f ||
                    d[0] * yb - d[1] * xb > 0.0f ||
                    d[0] * zb - d[2] * xa > 0.0f ||
                    d[0] * za - d[2] * xb < 0.0f ||
                    d[1] * zb - d[2] * yb < 0.0f ||
                    d[1] * za - d[2] * ya > 0.0f)
                    return false;
                return true;
            } else {
                // MPP
                if (o[0] < b->min[0] || o[1] > b->max[1] || o[2] > b->max[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * ya - d[1] * xa < 0.0f ||
                    d[0] * yb - d[1] * xb > 0.0f ||
                    d[0] * zb - d[2] * xb > 0.0f ||
                    d[0] * za - d[2] * xa < 0.0f ||
                    d[1] * zb - d[2] * ya < 0.0f ||
                    d[1] * za - d[2] * yb > 0.0f)
                    return false;
                return true;
            }
        }
    } else {
        if (d[1] < 0.0f) {
            if (d[2] < 0.0f) {
                // PMM
                if (o[0] > b->max[0] || o[1] < b->min[1] || o[2] < b->min[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * yb - d[1] * xb < 0.0f ||
                    d[0] * ya - d[1] * xa > 0.0f ||
                    d[0] * za - d[2] * xa > 0.0f ||
                    d[0] * zb - d[2] * xb < 0.0f ||
                    d[1] * za - d[2] * yb < 0.0f ||
                    d[1] * zb - d[2] * ya > 0.0f)
                    return false;
                return true;
            } else {
                // PMP
                if (o[0] > b->max[0] || o[1] < b->min[1] || o[2] > b->max[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * yb - d[1] * xb < 0.0f ||
                    d[0] * ya - d[1] * xa > 0.0f ||
                    d[0] * za - d[2] * xb > 0.0f ||
                    d[0] * zb - d[2] * xa < 0.0f ||
                    d[1] * za - d[2] * ya < 0.0f ||
                    d[1] * zb - d[2] * yb > 0.0f)
                    return false;
                return true;
            }
        } else {
            if (d[2] < 0.0f) {
                // PPM
                if (o[0] > b->max[0] || o[1] > b->max[1] || o[2] < b->min[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * yb - d[1] * xa < 0.0f ||
                    d[0] * ya - d[1] * xb > 0.0f ||
                    d[0] * za - d[2] * xa > 0.0f ||
                    d[0] * zb - d[2] * xb < 0.0f ||
                    d[1] * zb - d[2] * yb < 0.0f ||
                    d[1] * za - d[2] * ya > 0.0f)
                    return false;
                return true;
            } else {
                // PPP
                if (o[0] > b->max[0] || o[1] > b->max[1] || o[2] > b->max[2])
                    return false;
                float xa = b->min[0] - o[0];
                float ya = b->min[1] - o[1];
                float za = b->min[2] - o[2];
                float xb = b->max[0] - o[0];
                float yb = b->max[1] - o[1];
                float zb = b->max[2] - o[2];
                if (d[0] * yb - d[1] * xa < 0.0f ||
                    d[0] * ya - d[1] * xb > 0.0f ||
                    d[0] * za - d[2] * xb > 0.0f ||
                    d[0] * zb - d[2] * xa < 0.0f ||
                    d[1] * zb - d[2] * ya < 0.0f ||
                    d[1] * za - d[2] * yb > 0.0f)
                    return false;
                return true;
            }
        }
    }
    return false;
}

// ---------------------------------------------------------------------------
// 0x00505170 -- ray/triangle overlap (lifted from retail's machine code).
// ---------------------------------------------------------------------------
#pragma pack(push, 1)
struct Fr0_00505170 {
    float v_l68;
    float v_l64;
    float v_l60;
    float v_l56;
    float v_l52;
    float v_l48;
    float v_l44;
    float v_l40;
    float v_l36;
    float v_l32;
    float v_l28;
    float v_l24;
    float v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
struct Fr1_00505170 {
    float v_l72;
};
#pragma pack(pop)
template<class T> __forceinline T il2c_k(T v) { return v; }

// @ 0x00505170
extern "C" bool __cdecl FUN_00505170(int a4, int a8, int a12, int a16, int a20, int a24, int a28, int a32, int a36)
{
    Fr0_00505170 fb;
    Fr1_00505170 fa;
    fb.v_l60 = (float)(*(float*)((char*)a16 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
    fb.v_l56 = (float)(*(float*)((char*)a16 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
    fb.v_l52 = (float)(*(float*)((char*)a16 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
    fb.v_l48 = (float)(*(float*)((char*)a20 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
    fb.v_l44 = (float)(*(float*)((char*)a20 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
    fb.v_l40 = (float)(*(float*)((char*)a20 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
    fa.v_l72 = (float)((float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l40) - (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l44));
    fb.v_l68 = (float)((float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l48) - (float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l40));
    fb.v_l64 = (float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l44) - (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l48));
    fb.v_l36 = (float)((float)((float)((float)fb.v_l60 * fa.v_l72) + (float)((float)fb.v_l56 * fb.v_l68)) + (float)((float)fb.v_l52 * fb.v_l64));
    if ((float)fb.v_l36 > (float)(1.0e-6f)) {
        fb.v_l20 = (float)(*(float*)((char*)a4 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
        fb.v_l16 = (float)(*(float*)((char*)a4 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
        fb.v_l12 = (float)(*(float*)((char*)a4 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
        *(float*)(char*)a28 = (float)((float)((float)((float)fb.v_l20 * fa.v_l72) + (float)((float)fb.v_l16 * fb.v_l68)) + (float)((float)fb.v_l12 * fb.v_l64));
        if (!!((float)(0.0f) > (float)*(float*)(char*)a28) || !!(*(float*)(char*)a28 > fb.v_l36)) {
            return (bool)((unsigned char)0);
        }
        fb.v_l32 = (float)((float)((float)fb.v_l16 * fb.v_l52) - (float)((float)fb.v_l12 * fb.v_l56));
        fb.v_l28 = (float)((float)((float)fb.v_l12 * fb.v_l60) - (float)((float)fb.v_l20 * fb.v_l52));
        fb.v_l24 = (float)((float)((float)fb.v_l20 * fb.v_l56) - (float)((float)fb.v_l16 * fb.v_l60));
        *(float*)(char*)a32 = (float)((float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l32) + (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l28)) + (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l24));
        if (!!((float)(0.0f) > (float)*(float*)(char*)a32) || !!((float)(*(float*)(char*)a28 + (float)*(float*)(char*)a32) > fb.v_l36)) {
            return (bool)((unsigned char)0);
        }
    } else {
        if ((int)(unsigned char)a36 == 0 && (float)(-1.0e-6f) > fb.v_l36) {
            fb.v_l20 = (float)(*(float*)((char*)a4 + (il2c_k(0) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(0) << 2)));
            fb.v_l16 = (float)(*(float*)((char*)a4 + (il2c_k(1) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(1) << 2)));
            fb.v_l12 = (float)(*(float*)((char*)a4 + (il2c_k(2) << 2)) - (float)*(float*)((char*)a12 + (il2c_k(2) << 2)));
            *(float*)(char*)a28 = (float)((float)((float)((float)fb.v_l20 * fa.v_l72) + (float)((float)fb.v_l16 * fb.v_l68)) + (float)((float)fb.v_l12 * fb.v_l64));
            if (!!(*(float*)(char*)a28 > (float)(0.0f)) || !!((float)fb.v_l36 > (float)*(float*)(char*)a28)) {
                return (bool)((unsigned char)0);
            }
            fb.v_l32 = (float)((float)((float)fb.v_l16 * fb.v_l52) - (float)((float)fb.v_l12 * fb.v_l56));
            fb.v_l28 = (float)((float)((float)fb.v_l12 * fb.v_l60) - (float)((float)fb.v_l20 * fb.v_l52));
            fb.v_l24 = (float)((float)((float)fb.v_l20 * fb.v_l56) - (float)((float)fb.v_l16 * fb.v_l60));
            *(float*)(char*)a32 = (float)((float)((float)(*(float*)((char*)a8 + (il2c_k(0) << 2)) * fb.v_l32) + (float)(*(float*)((char*)a8 + (il2c_k(1) << 2)) * fb.v_l28)) + (float)(*(float*)((char*)a8 + (il2c_k(2) << 2)) * fb.v_l24));
            if (!!(*(float*)(char*)a32 > (float)(0.0f)) || !!((float)fb.v_l36 > (float)(*(float*)(char*)a28 + (float)*(float*)(char*)a32))) {
                return (bool)((unsigned char)0);
            }
        } else {
            return (bool)((unsigned char)0);
        }
    }
    fb.v_l8 = (float)((float)(1.0f) / fb.v_l36);
    *(float*)(char*)a24 = (float)((float)((float)((float)((float)fb.v_l48 * fb.v_l32) + (float)((float)fb.v_l44 * fb.v_l28)) + (float)((float)fb.v_l40 * fb.v_l24)) * fb.v_l8);
    *(float*)(char*)a28 = (float)(*(float*)(char*)a28 * fb.v_l8);
    *(float*)(char*)a32 = (float)(*(float*)(char*)a32 * fb.v_l8);
    return (bool)((unsigned char)1);
}

// ---------------------------------------------------------------------------
// 0x005056d0 -- squared distance from a point to an axis-aligned box (lifted).
// ---------------------------------------------------------------------------
extern "C" unsigned char g_01485378[];

// @ 0x005056d0
extern "C" float __cdecl FUN_005056d0(int a4, int a8, int a12)
{
    float v_l8;
    float v_l12;
    v_l8 = (float)*(float*)g_01485378;
    if (*(float*)(char*)a8 > (float)*(float*)(char*)a4) {
        v_l12 = (float)(*(float*)(char*)a4 - (float)*(float*)(char*)a8);
        v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
    } else {
        if (*(float*)(char*)a4 > (float)*(float*)(char*)a12) {
            v_l12 = (float)(*(float*)(char*)a4 - (float)*(float*)(char*)a12);
            v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
        }
    }
    if (*(float*)((char*)a8 + 4) > (float)*(float*)((char*)a4 + 4)) {
        v_l12 = (float)(*(float*)((char*)a4 + 4) - (float)*(float*)((char*)a8 + 4));
        v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
    } else {
        if (*(float*)((char*)a4 + 4) > (float)*(float*)((char*)a12 + 4)) {
            v_l12 = (float)(*(float*)((char*)a4 + 4) - (float)*(float*)((char*)a12 + 4));
            v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
        }
    }
    if (*(float*)((char*)a8 + 8) > (float)*(float*)((char*)a4 + 8)) {
        v_l12 = (float)(*(float*)((char*)a4 + 8) - (float)*(float*)((char*)a8 + 8));
        v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
    } else {
        if (*(float*)((char*)a4 + 8) > (float)*(float*)((char*)a12 + 8)) {
            v_l12 = (float)(*(float*)((char*)a4 + 8) - (float)*(float*)((char*)a12 + 8));
            v_l8 = (float)((float)((float)v_l12 * v_l12) + v_l8);
        }
    }
    return (float)v_l8;
}

// ---------------------------------------------------------------------------
// nSPSkinner / Simulator::cCreatureAbility helpers (0x00505850 .. 0x005064a0).
// ---------------------------------------------------------------------------
struct Vector3_s00505850 {
    float x, y, z;
};

// @ 0x00505850
float __cdecl SqrDistancePointTriangle(const Vector3_s00505850* rkPoint, const Vector3_s00505850* rkV0,
                                       const Vector3_s00505850* rkV1, const Vector3_s00505850* rkV2,
                                       float* pfSParam, float* pfTParam)
{
    Vector3_s00505850 kDiff;
    kDiff.x = rkV0->x - rkPoint->x;
    kDiff.y = rkV0->y - rkPoint->y;
    kDiff.z = rkV0->z - rkPoint->z;
    Vector3_s00505850 kDir;
    kDir.x = rkV1->x - rkV0->x;
    kDir.y = rkV1->y - rkV0->y;
    kDir.z = rkV1->z - rkV0->z;
    Vector3_s00505850 kEdge1;
    kEdge1.x = rkV2->x - rkV0->x;
    kEdge1.y = rkV2->y - rkV0->y;
    kEdge1.z = rkV2->z - rkV0->z;
    float fA00 = kDir.x * kDir.x + kDir.y * kDir.y + kDir.z * kDir.z;
    float fA01 = kDir.x * kEdge1.x + kDir.y * kEdge1.y + kDir.z * kEdge1.z;
    float fA11 = kEdge1.x * kEdge1.x + kEdge1.y * kEdge1.y + kEdge1.z * kEdge1.z;
    float fB0 = kDiff.x * kDir.x + kDiff.y * kDir.y + kDiff.z * kDir.z;
    float fB1 = kDiff.x * kEdge1.x + kDiff.y * kEdge1.y + kDiff.z * kEdge1.z;
    float fC = kDiff.x * kDiff.x + kDiff.y * kDiff.y + kDiff.z * kDiff.z;
    float fDet = fabs(fA00 * fA11 - fA01 * fA01);
    float fS = fA01 * fB1 - fA11 * fB0;
    float fT = fA01 * fB0 - fA00 * fB1;
    float fSqrDist;

    if (fS + fT <= fDet) {
        if (fS < 0.0f) {
            if (fT < 0.0f) {  // region 4
                if (fB0 < 0.0f) {
                    fT = 0.0f;
                    if (-fB0 >= fA00) {
                        fS = 1.0f;
                        fSqrDist = fA00 + 2.0f * fB0 + fC;
                    } else {
                        fS = -fB0 / fA00;
                        fSqrDist = fB0 * fS + fC;
                    }
                } else {
                    fS = 0.0f;
                    if (fB1 >= 0.0f) {
                        fT = 0.0f;
                        fSqrDist = fC;
                    } else if (-fB1 >= fA11) {
                        fT = 1.0f;
                        fSqrDist = fA11 + 2.0f * fB1 + fC;
                    } else {
                        fT = -fB1 / fA11;
                        fSqrDist = fB1 * fT + fC;
                    }
                }
            } else {  // region 3
                fS = 0.0f;
                if (fB1 >= 0.0f) {
                    fT = 0.0f;
                    fSqrDist = fC;
                } else if (-fB1 >= fA11) {
                    fT = 1.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else {
                    fT = -fB1 / fA11;
                    fSqrDist = fB1 * fT + fC;
                }
            }
        } else if (fT < 0.0f) {  // region 5
            fT = 0.0f;
            if (fB0 >= 0.0f) {
                fS = 0.0f;
                fSqrDist = fC;
            } else if (-fB0 >= fA00) {
                fS = 1.0f;
                fSqrDist = fA00 + 2.0f * fB0 + fC;
            } else {
                fS = -fB0 / fA00;
                fSqrDist = fB0 * fS + fC;
            }
        } else {  // region 0
            float fInvDet = 1.0f / fDet;
            fS *= fInvDet;
            fT *= fInvDet;
            fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                       fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
        }
    } else {
        float fTmp0, fTmp1, fNumer, fDenom;

        if (fS < 0.0f) {  // region 2
            fTmp0 = fA01 + fB0;
            fTmp1 = fA11 + fB1;
            if (fTmp1 > fTmp0) {
                fNumer = fTmp1 - fTmp0;
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fS = 1.0f;
                    fT = 0.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else {
                    fS = fNumer / fDenom;
                    fT = 1.0f - fS;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            } else {
                fS = 0.0f;
                if (fTmp1 <= 0.0f) {
                    fT = 1.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else if (fB1 >= 0.0f) {
                    fT = 0.0f;
                    fSqrDist = fC;
                } else {
                    fT = -fB1 / fA11;
                    fSqrDist = fB1 * fT + fC;
                }
            }
        } else if (fT < 0.0f) {  // region 6
            fTmp0 = fA01 + fB1;
            fTmp1 = fA00 + fB0;
            if (fTmp1 > fTmp0) {
                fNumer = fTmp1 - fTmp0;
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fT = 1.0f;
                    fS = 0.0f;
                    fSqrDist = fA11 + 2.0f * fB1 + fC;
                } else {
                    fT = fNumer / fDenom;
                    fS = 1.0f - fT;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            } else {
                fT = 0.0f;
                if (fTmp1 <= 0.0f) {
                    fS = 1.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else if (fB0 >= 0.0f) {
                    fS = 0.0f;
                    fSqrDist = fC;
                } else {
                    fS = -fB0 / fA00;
                    fSqrDist = fB0 * fS + fC;
                }
            }
        } else {  // region 1
            fNumer = fA11 + fB1 - fA01 - fB0;
            if (fNumer <= 0.0f) {
                fS = 0.0f;
                fT = 1.0f;
                fSqrDist = fA11 + 2.0f * fB1 + fC;
            } else {
                fDenom = fA00 - 2.0f * fA01 + fA11;
                if (fNumer >= fDenom) {
                    fS = 1.0f;
                    fT = 0.0f;
                    fSqrDist = fA00 + 2.0f * fB0 + fC;
                } else {
                    fS = fNumer / fDenom;
                    fT = 1.0f - fS;
                    fSqrDist = fS * (fA00 * fS + fA01 * fT + 2.0f * fB0) +
                               fT * (fA01 * fS + fA11 * fT + 2.0f * fB1) + fC;
                }
            }
        }
    }

    *pfSParam = fS;
    *pfTParam = fT;
    return fabs(fSqrDist);
}

namespace nSPSkinner { struct cRTTBuffer_s0052_88f0 { cRTTBuffer_s0052_88f0(unsigned int w, unsigned int h); }; }   // 0x005288f0

void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
void* operator new(unsigned int size, const char* name, int a, int b, int c, int d);

struct cPaintListEx_1d70 {
    char pad[0x54];
    cPaintListEx_1d70();                            // 0x005122c0
    ~cPaintListEx_1d70();                           // 0x00512330
};

__forceinline cPaintListEx_1d70* ReleaseSlot(cPaintListEx_1d70* p)
{
    if (p) {
        p->~cPaintListEx_1d70();
        if (1 & 1) operator delete[](p);
        return p;
    }
    return 0;
}

struct AbilityCache_s00505850 {
    char pad[0x300];
    void Initialize(char* begin, char* end);              // 0x00506aa0
    void Clear();                                 // 0x00506cd0
};

struct cCreatureAbility_s00505850 {
    void* mVtbl;            // +0x00
    int*  mField4;          // +0x04
    cPaintListEx_1d70* mObj;  // +0x08
    cPaintListEx_1d70* mObj2; // +0x0c
    void* mSlots[3];        // +0x10
    int   mParam;           // +0x1c
    float mF20, mF24, mF28, mF2c, mF30;
    uint32_t mKey;          // +0x34
    void* mHandle;          // +0x38
    AbilityCache_s00505850 mCache;  // +0x3c

    __forceinline void InitCache()
    {
        char dead[0x30];
        char empty[1] = {};
        char nul;
        mCache.Initialize(empty, &nul);
    }
};

void* Lookup(uint32_t k, int a, int b, int c);  // 0x00762b70
void __fastcall cCreatureAbility_Cleanup(cCreatureAbility_s00505850* self);

void* CreateRTT(int param)
{
    nSPSkinner::cRTTBuffer_s0052_88f0* p = (nSPSkinner::cRTTBuffer_s0052_88f0*)operator new[](100, "Skinner", 0, 0, 0, 0);
    if (p) return new ((void*)p) nSPSkinner::cRTTBuffer_s0052_88f0(param, param);
    return 0;
}

extern "C" char g_13f188c[];            // 0x013f188c vtable (cCreatureAbility)
extern "C" const char g_13f116c[];      // 0x013f116c "Skinner"
extern "C" const char g_13f187c[];      // 0x013f187c "V2FC4BC4BT2FT1F"
extern "C" const float g_1471064;       // 0x01471064 0.5f

// @ 0x005062f0  (constructor)
cCreatureAbility_s00505850* __fastcall cCreatureAbility_ctor(cCreatureAbility_s00505850* self)
{
    int i;
    self->mVtbl = (void*)kRefCountBaseVtbl;
    self->mField4 = 0;
    self->mVtbl = (void*)g_13f188c;
    self->mObj = new (g_13f116c, 0, 0, 0, 0) cPaintListEx_1d70();
    self->mObj2 = new (g_13f116c, 0, 0, 0, 0) cPaintListEx_1d70();
    self->mParam = 0;
    self->mF20 = g_1471064;
    self->mF24 = kOne;
    self->mF28 = g_kTwenty;
    self->mF2c = kOne;
    self->mF30 = kOne;
    self->InitCache();
    for (i = 0; i < 3; ++i) {
        self->mSlots[i] = 0;
    }
    self->mKey = SP::sHash(g_13f187c);
    self->mHandle = Lookup(self->mKey, 0x8ca1, 1, 0);
    return self;
}
struct cCreatureAbility_s00505850;
void __fastcall Cleanup_005066d0_exact(cCreatureAbility_s00505850 *);
void DestroyVertexBufferEntry(void *);



// ===========================================================================
// Round-3 migration from match/slices.  Stand-in names carry the source
// address so no generated-header class is redefined here.
// ===========================================================================

void* operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* file, int line);
extern "C" int __cdecl FUN_00f473a0(...);
struct C_005288f0_s00506590 { int FUN_005288f0(unsigned int, unsigned int); };

// @ 0x00506590
extern "C" void __fastcall FUN_00506590_s00506590(void* self, int a4)
{
    char* p = (char*)self;
    int r = (int)operator new[](100u, g_13f116c, 0, 0u, 0, 0);
    *(int*)(p + 16) = r ? ((C_005288f0_s00506590*)r)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0;
    r = (int)operator new[](100u, g_13f116c, 0, 0u, 0, 0);
    *(int*)(p + 20) = r ? ((C_005288f0_s00506590*)r)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0;
    r = (int)operator new[](100u, g_13f116c, 0, 0u, 0, 0);
    *(int*)(p + 24) = r ? ((C_005288f0_s00506590*)r)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0;
    *(int*)(p + 28) = a4;
    *(float*)(p + 32) = g_1471064;
    *(float*)(p + 36) = kOne;
    *(float*)(p + 40) = g_kTwenty;
    *(float*)(p + 44) = kOne;
    *(float*)(p + 48) = kOne;
}

struct Disposable_s005066d0 { virtual ~Disposable_s005066d0(); };

// @ 0x005066d0
void __fastcall cCreatureAbility_Cleanup(cCreatureAbility_s00505850* self)
{
    for (int i = 0; i < 3; ++i) {
        Disposable_s005066d0* p = (Disposable_s005066d0*)self->mSlots[i];
        delete p;
        self->mSlots[i] = 0;
    }
}

namespace EA { namespace Hash { uint32_t FNV1_String8(const char* str, uint32_t hash, int mode); } }

// @ 0x00506a40
extern "C" void __fastcall TextureSetData_dtor_s00506a40(void* self)
{
    for (int i = 0; i < 3; ++i) {
        void** slot = (void**)((char*)self + i * 4);
        if (*slot)
            FUN_00f473a0(0u, (unsigned int)*slot);
        *slot = 0;
        (void)((void*)slot);
    }
}

// @ 0x00506aa0
extern "C" void __fastcall FixedHashMap_ctor_s00506aa0(char* self)
{
    *(unsigned int*)(self + 8) = 0;
    *(unsigned int*)(self + 0xc) = 0;
    *(void**)(self + 4) = *(void**)&kRefCountBaseVtbl;
    *(unsigned int*)(self + 0x10) = 0x20;
    *(float*)(self + 0x14) = 10000.0f;
}

// @ 0x00506b30
extern "C" void __fastcall HashMapBase_ctor_s00506b30(char* self, unsigned int buckets)
{
    *(unsigned int*)self = buckets;
    *(unsigned int*)(self + 8) = 0;
    *(unsigned int*)(self + 0xc) = 0;
}

// @ 0x00506b80
extern "C" void __fastcall SetMaxLoadFactor_s00506b80(char* self, float f)
{
    *(float*)(self + 0x14) = f;
}

// @ 0x00506c00
extern "C" void __fastcall Hashtable_ctor_s00506c00(char* self, unsigned int buckets)
{
    *(unsigned int*)self = 0;
    *(unsigned int*)(self + 8) = 0;
    *(unsigned int*)(self + 0xc) = 0;
    *(float*)(self + 0x14) = 1.0f;
    *(float*)(self + 0x18) = 2.0f;
    if (buckets < 2) {
        *(unsigned int*)(self + 8) = 1;
    } else {
        *(unsigned int*)(self + 8) = buckets;
    }
}

// @ 0x00506cd0
extern "C" void __fastcall Hashtable_clear_s00506cd0(char* self)
{
    *(unsigned int*)(self + 0xc) = 0;
}

// @ 0x00506f10
extern "C" void __fastcall TextureSetData_copy_s00506f10(char* self, const char* other)
{
    for (int i = 0; i < 3; ++i) {
        void* p = *(void**)(other + i * 4);
        *(void**)(self + i * 4) = p;
        if (p) FUN_00f473a0(1u, (unsigned int)p);
    }
}

// @ 0x00506f80
extern "C" void __fastcall IntrusivePtr_copy_s00506f80(char* self, const char* other)
{
    void* p = *(void**)other;
    *(void**)self = p;
    if (p) FUN_00f473a0(1u, (unsigned int)p);
}

// @ 0x00506fc0
extern "C" void __fastcall FixedHashAllocator_copy_s00506fc0(char* self, const char* other)
{
    *(void**)self = *(void**)other;
    *(void**)(self + 0x14) = *(void**)(other + 0x14);
}

// @ 0x00507030
extern "C" void* __fastcall DoAllocateNode_s00507030(char* self, const void* value)
{
    void* node = (void*)FUN_00f473a0(0x14u, (unsigned int)(*(void**)(self + 0x14)));
    if (node) {
        *(unsigned int*)node = *(const unsigned int*)value;
        *(void**)((char*)node + 0x10) = 0;
    }
    return node;
}

// @ 0x005070a0
extern "C" void** __fastcall DoAllocateBuckets_s005070a0(char* self, unsigned int n)
{
    void** buckets = (void**)FUN_00f473a0((n + 1) * 4, (unsigned int)(*(void**)(self + 0x14)));
    if (buckets) {
        for (unsigned int i = 0; i < n; ++i) buckets[i] = 0;
        buckets[n] = (void*)~0u;
    }
    return buckets;
}

// @ 0x00507110
extern "C" void __fastcall DoRehash_s00507110(char* self, unsigned int n)
{
    void** buckets = (void**)FUN_00f473a0((n + 1) * 4, (unsigned int)(*(void**)(self + 0x14)));
    unsigned int old = *(unsigned int*)(self + 8);
    if (buckets) {
        for (unsigned int i = 0; i <= n; ++i) buckets[i] = 0;
        *(void**)(self + 4) = buckets;
        *(unsigned int*)(self + 8) = n;
    }
    (void)old;
}

// @ 0x00507230
extern "C" void __fastcall DoFreeNodes_s00507230(char* self, void** nodes, unsigned int n)
{
    for (unsigned int i = 0; i < n; ++i) {
        void* p = nodes[i];
        while (p) {
            void* next = *(void**)((char*)p + 0x10);
            FUN_00f473a0(0u, (unsigned int)p);
            p = next;
        }
        nodes[i] = 0;
    }
}

// @ 0x005072a0
extern "C" void* __cdecl AllocateMemory_s005072a0(char* allocator, unsigned int n, unsigned int alignment, unsigned int offset)
{
    (void)alignment;
    (void)offset;
    void* p = (void*)FUN_00f473a0(n, (unsigned int)(*(void**)(allocator + 0x14)));
    return p;
}

// @ 0x005072f0
extern "C" void __fastcall DoFreeNode_s005072f0(char* self, void* node)
{
    FUN_00f473a0(0u, (unsigned int)node);
}



// @ 0x00508320
extern "C" void* __fastcall Container_copy_s00508320(void* self, const void* other)
{
    static const int offsets[6] = { 0x08, 0x1c, 0x30, 0x44, 0x6c, 0x80 };
    for (int i = 0; i < 6; ++i) {
        unsigned int* dst = (unsigned int*)((char*)self + offsets[i]);
        const unsigned int* src = (const unsigned int*)((const char*)other + offsets[i]);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
    }
    return self;
}


struct TwoFloats_s00508780 { float a, b; };

// Declarations the functions below use (from s00508400.cpp).
// ---------------------------------------------------------------------------
// 0x508400: Clear() of the 0x1d0-byte ability data (the object cAbilityData in s00506760 constructs).
struct Obj { Obj* FUN_00540470(int unused); void Widen(int* value); };   // 0x00540470, 0x005402c0
// Every list member is 0x14 bytes (begin, end, capacity, allocator); clear() = erase(begin, end), expanded
// inline with its own `this` temp at /Od /Ob1.
// ---------------------------------------------------------------------------
struct Container;

struct Container2;

void __fastcall FUN_00507b30(Container* p);

struct D_004fdd60 { void FUN_004fdd60(); };


struct T12;
struct Vec12 { T12* erase(T12* first, T12* last); };   // 0x0050f740
struct ParticleSelectEntry;
struct ScriptQueueVec { ParticleSelectEntry* erase(ParticleSelectEntry* first, ParticleSelectEntry* last); };   // 0x00530c80
struct T24 { uint32_t a[6]; };
struct Vec24 {
    T24* mpBegin;
    T24* mpEnd;
    T24* mpCapacity;
    uint32_t mAlloc;
    T24* erase(T24* first, T24* last);
};


struct Vec3List {                                     // SpVector<Vector3>
    T12* b; T12* e; T12* c; int pad0, pad1;
    void clear() { ((Vec12*)this)->erase(b, e); }
};

struct PairList {                                     // VectorIF
    ParticleSelectEntry* b; ParticleSelectEntry* e; ParticleSelectEntry* c; int pad0, pad1;
    void clear() { ((ScriptQueueVec*)this)->erase(b, e); }
};

struct RangeList {
    T24* b; T24* e; T24* c; int pad0, pad1;
    void clear() { ((Vec24*)this)->erase(b, e); }
};

struct IntList {                                      // SimpleVector<unsigned>
    unsigned* b; unsigned* e; unsigned* c; int pad0, pad1;
    void clear() { ((UIntVecOut*)this)->erase(b, e); }
    unsigned size() const { return (unsigned)(e - b); }
};

struct PtrList {
    Container** b; Container** e; Container** c; int pad0, pad1;
    void clear() { ((UIntVecOut*)this)->erase((unsigned*)b, (unsigned*)e); }
    unsigned size() const { return (unsigned)(e - b); }
};

// "delete p" for an element with a user destructor: destructor body, then the scalar-deleting-destructor flag test
__forceinline Container* DeleteElement(Container* p)
{
    if (p) {
        FUN_00507b30(p);
        if (1 & 1) operator delete[](p);
        return p;
    }
    return 0;
}

__forceinline Container2* DeleteOwned(Container2* p)
{
    if (p) {
        ((D_004fdd60*)p)->FUN_004fdd60();
        if (1 & 1) operator delete[](p);
        return p;
    }
    return 0;
}

struct BigContainer {
    char pad0[8];
    Vec3List v08;          // +0x08
    Vec3List v1c;          // +0x1c
    PairList v30;          // +0x30
    RangeList v44;         // +0x44
    IntList v58, v6c, v80, v94, va8, vbc;   // +0x58 .. +0xbc
    char padD0[0x14];      // +0xd0
    PtrList ve4;           // +0xe4 (owned elements)
    char padF8[0x14];      // +0xf8
    unsigned u10c;         // +0x10c
    IntList v110;          // +0x110
    PairList v124;         // +0x124
    IntList v138;          // +0x138
    char pad14c[0x18];     // +0x14c (bounding box)
    Container2* p164;      // +0x164
    IntList v168, v17c, v190, v1a4;         // +0x168 .. +0x1a4
    PairList v1b8;         // +0x1b8
    unsigned u1cc;         // +0x1cc
    void Clear();    // 0x00508400
};

// @ 0x00508400  (container teardown)
#pragma pack(push, 1)
struct Fr0_00508400 {
    int v_l100;
    int v_l96;
    int v_l92;
    int v_l88;
    int v_l84;
    int v_l80;
    int v_l76;
    int v_l72;
    int v_l68;
    int v_l64;
    int v_l60;
    int v_l56;
    int v_l52;
    int v_l48;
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
struct Fr1_00508400 {
    int v_l104;
};
#pragma pack(pop)
__forceinline void ElementDelete_s00508400(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
void BigContainer::Clear()
{
    Fr0_00508400 fb;
    Fr1_00508400 fa;
    fb.v_l28 = (int)this + 8;
    ((Vec12*)fb.v_l28)->erase(*(T12**)fb.v_l28, *(T12**)((char*)fb.v_l28 + 4));
    fb.v_l32 = (int)this + 28;
    ((Vec12*)fb.v_l32)->erase(*(T12**)fb.v_l32, *(T12**)((char*)fb.v_l32 + 4));
    fb.v_l36 = (int)this + 48;
    ((ScriptQueueVec*)fb.v_l36)->erase(*(ParticleSelectEntry**)fb.v_l36, *(ParticleSelectEntry**)((char*)fb.v_l36 + 4));
    fb.v_l40 = (int)this + 68;
    ((Vec24*)fb.v_l40)->erase(*(T24**)fb.v_l40, *(T24**)((char*)fb.v_l40 + 4));
    fb.v_l44 = (int)this + 88;
    ((UIntVecOut*)fb.v_l44)->erase(*(unsigned int**)fb.v_l44, *(unsigned int**)((char*)fb.v_l44 + 4));
    fb.v_l48 = (int)this + 108;
    ((UIntVecOut*)fb.v_l48)->erase(*(unsigned int**)fb.v_l48, *(unsigned int**)((char*)fb.v_l48 + 4));
    fb.v_l52 = (int)this + 128;
    ((UIntVecOut*)fb.v_l52)->erase(*(unsigned int**)fb.v_l52, *(unsigned int**)((char*)fb.v_l52 + 4));
    fb.v_l56 = (int)this + 148;
    ((UIntVecOut*)fb.v_l56)->erase(*(unsigned int**)fb.v_l56, *(unsigned int**)((char*)fb.v_l56 + 4));
    fb.v_l60 = (int)this + 168;
    ((UIntVecOut*)fb.v_l60)->erase(*(unsigned int**)fb.v_l60, *(unsigned int**)((char*)fb.v_l60 + 4));
    fb.v_l64 = (int)this + 188;
    ((UIntVecOut*)fb.v_l64)->erase(*(unsigned int**)fb.v_l64, *(unsigned int**)((char*)fb.v_l64 + 4));
    fb.v_l68 = (int)this + 272;
    ((UIntVecOut*)fb.v_l68)->erase(*(unsigned int**)fb.v_l68, *(unsigned int**)((char*)fb.v_l68 + 4));
    fb.v_l72 = (int)this + 312;
    ((UIntVecOut*)fb.v_l72)->erase(*(unsigned int**)fb.v_l72, *(unsigned int**)((char*)fb.v_l72 + 4));
    fb.v_l76 = (int)this + 292;
    ((ScriptQueueVec*)fb.v_l76)->erase(*(ParticleSelectEntry**)fb.v_l76, *(ParticleSelectEntry**)((char*)fb.v_l76 + 4));
    fb.v_l8 = 0;
    for (; (fb.v_l80 = (int)this + 228, (unsigned int)fb.v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)fb.v_l80 + 4) - (int)*(int*)(char*)fb.v_l80) >> 2)); fb.v_l8 = fb.v_l8 + 1) {
        fb.v_l16 = (*(int**)((char*)this + 228))[fb.v_l8];
        fb.v_l12 = fb.v_l16;
        fb.v_l12 != 0 ? (FUN_00507b30((Container*)fb.v_l12), ElementDelete_s00508400(fb.v_l12, 1), fb.v_l12) : 0;
        (*(int**)((char*)this + 228))[fb.v_l8] = 0;
    }
    fb.v_l84 = (int)&(*(int**)((char*)this + 228));
    ((UIntVecOut*)fb.v_l84)->erase(*(unsigned int**)fb.v_l84, *(unsigned int**)((char*)fb.v_l84 + 4));
    (*(int*)((char*)this + 0x10c)) = 0;
    fb.v_l88 = (int)this + 440;
    ((ScriptQueueVec*)fb.v_l88)->erase(*(ParticleSelectEntry**)fb.v_l88, *(ParticleSelectEntry**)((char*)fb.v_l88 + 4));
    (*(int*)((char*)this + 0x1cc)) = 0;
    if ((*(int*)((char*)this + 0x164)) != 0) {
        fb.v_l24 = (*(int*)((char*)this + 0x164));
        fb.v_l20 = fb.v_l24;
        fb.v_l20 != 0 ? (((D_004fdd60*)fb.v_l20)->FUN_004fdd60(), ElementDelete_s00508400(fb.v_l20, 1), fb.v_l20) : 0;
        (*(int*)((char*)this + 0x164)) = 0;
    }
    fb.v_l92 = (int)this + 360;
    ((UIntVecOut*)fb.v_l92)->erase(*(unsigned int**)fb.v_l92, *(unsigned int**)((char*)fb.v_l92 + 4));
    fb.v_l96 = (int)this + 380;
    ((UIntVecOut*)fb.v_l96)->erase(*(unsigned int**)fb.v_l96, *(unsigned int**)((char*)fb.v_l96 + 4));
    fb.v_l100 = (int)this + 400;
    ((UIntVecOut*)fb.v_l100)->erase(*(unsigned int**)fb.v_l100, *(unsigned int**)((char*)fb.v_l100 + 4));
    fa.v_l104 = (int)this + 420;
    ((UIntVecOut*)fa.v_l104)->erase(*(unsigned int**)fa.v_l104, *(unsigned int**)((char*)fa.v_l104 + 4));
}

// @ 0x00507380
#pragma optimize("y", off)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f18cc[];
struct Elem24 { Elem24* Identity(int unused); };   // 0x00429360
struct Triple_s00507380 { int f_0; int f_4; int f_8; };
struct List_s00507380 {};   // 1 byte: the padding after it makes up the 0x14
struct Box_s00507380 {};
struct AbilityData_s00507380 {
    int f_0;
    int f_4;
    List_s00507380 f_8;
    char pad_9[19];
    List_s00507380 f_1c;
    char pad_1d[19];
    List_s00507380 f_30;
    char pad_31[19];
    List_s00507380 f_44;
    char pad_45[19];
    List_s00507380 f_58;
    char pad_59[19];
    List_s00507380 f_6c;
    char pad_6d[19];
    List_s00507380 f_80;
    char pad_81[19];
    List_s00507380 f_94;
    char pad_95[19];
    List_s00507380 f_a8;
    char pad_a9[19];
    List_s00507380 f_bc;
    char pad_bd[19];
    List_s00507380 f_d0;
    char pad_d1[19];
    List_s00507380 f_e4;
    char pad_e5[19];
    List_s00507380 f_f8;
    char pad_f9[23];
    List_s00507380 f_110;
    char pad_111[19];
    List_s00507380 f_124;
    char pad_125[19];
    List_s00507380 f_138;
    char pad_139[19];
    Box_s00507380 f_14c;
    char pad_14d[23];
    int f_164;
    Triple_s00507380 f_168;
    char pad_174[8];
    Triple_s00507380 f_17c;
    char pad_188[8];
    Triple_s00507380 f_190;
    char pad_19c[8];
    List_s00507380 f_1a4;
    char pad_1a5[19];
    Triple_s00507380 f_1b8;
};
extern "C" void* __fastcall AbilityDataCtor_s00507380(AbilityData_s00507380* self)
{
    char v_l17;
    char v_l16_i;
    char v_l15_q;
    char v_l14_12;
    char v_l13_l;
    char v_l12_40;
    char v_l11_a;
    char v_l10_r;
    char v_l9_f;
    char v_l8;
    char v_l7_4;
    char v_l6_a;
    char v_l5_c;
    List_s00507380* v_l92_k;
    List_s00507380* v_l88_12;
    List_s00507380* v_l84;
    List_s00507380* v_l80_20;
    List_s00507380* v_l76_107;
    List_s00507380* v_l72_l;
    char v_l65_n;
    List_s00507380* v_l64_z;
    List_s00507380* v_l60_f;
    List_s00507380* v_l56_a;
    List_s00507380* v_l52_w;
    List_s00507380* v_l48;
    List_s00507380* v_l44_b;
    List_s00507380* v_l40_i;
    List_s00507380* v_l36_42;
    List_s00507380* v_l32_j;
    List_s00507380* v_l28_f;
    char v_l24_f;
    char v_l23;
    char v_l22;
    char v_l21_i;
    char v_l20;
    char v_l19_o;
    char v_l18;
    Triple_s00507380* obj1;
    Triple_s00507380* v_l116_24;
    self->f_0 = (int)g_013ef094;
    self->f_4 = 0;
    self->f_0 = (int)g_013f18cc;
    v_l28_f = &self->f_8;
    ((Obj*)v_l28_f)->FUN_00540470((int)&v_l5_c);
    v_l32_j = &self->f_1c;
    ((Obj*)v_l32_j)->FUN_00540470((int)&v_l6_a);
    v_l36_42 = &self->f_30;
    ((Obj*)v_l36_42)->FUN_00540470((int)&v_l7_4);
    v_l40_i = &self->f_44;
    ((Obj*)v_l40_i)->FUN_00540470((int)&v_l8);
    v_l44_b = &self->f_58;
    ((Obj*)v_l44_b)->FUN_00540470((int)&v_l9_f);
    v_l48 = &self->f_6c;
    ((Obj*)v_l48)->FUN_00540470((int)&v_l10_r);
    v_l52_w = &self->f_80;
    ((Obj*)v_l52_w)->FUN_00540470((int)&v_l11_a);
    v_l56_a = &self->f_94;
    ((Obj*)v_l56_a)->FUN_00540470((int)&v_l12_40);
    v_l60_f = &self->f_a8;
    ((Obj*)v_l60_f)->FUN_00540470((int)&v_l13_l);
    v_l64_z = &self->f_bc;
    ((Obj*)v_l64_z)->FUN_00540470((int)&v_l14_12);
    v_l72_l = &self->f_d0;
    ((Obj*)v_l72_l)->FUN_00540470((int)&v_l65_n);
    v_l76_107 = &self->f_e4;
    ((Obj*)v_l76_107)->FUN_00540470((int)&v_l15_q);
    v_l80_20 = &self->f_f8;
    ((Obj*)v_l80_20)->FUN_00540470((int)&v_l16_i);
    v_l84 = &self->f_110;
    ((Obj*)v_l84)->FUN_00540470((int)&v_l17);
    v_l88_12 = &self->f_124;
    ((Obj*)v_l88_12)->FUN_00540470((int)&v_l18);
    v_l92_k = &self->f_138;
    ((Obj*)v_l92_k)->FUN_00540470((int)&v_l19_o);
    Box_s00507380* obj2 = &self->f_14c;
    ((BoundingBox*)obj2)->Reset();
    self->f_164 = 0;
    Triple_s00507380* v_l100 = &self->f_168;
    v_l100->f_0 = 0;
    v_l100->f_4 = 0;
    v_l100->f_8 = 0;
    ((Elem24*)((int)v_l100 + 12))->Identity((int)&v_l20);
    obj1 = &self->f_17c;
    obj1->f_0 = 0;
    obj1->f_4 = 0;
    obj1->f_8 = 0;
    ((Elem24*)((int)obj1 + 12))->Identity((int)&v_l21_i);
    Triple_s00507380* v_l108 = &self->f_190;
    v_l108->f_0 = 0;
    v_l108->f_4 = 0;
    v_l108->f_8 = 0;
    ((Elem24*)((int)v_l108 + 12))->Identity((int)&v_l22);
    List_s00507380* v_l112 = &self->f_1a4;
    ((Obj*)v_l112)->FUN_00540470((int)&v_l23);
    v_l116_24 = &self->f_1b8;
    v_l116_24->f_0 = 0;
    v_l116_24->f_4 = 0;
    v_l116_24->f_8 = 0;
    ((Elem24*)((int)v_l116_24 + 12))->Identity((int)&v_l24_f);
    ((BigContainer*)self)->Clear();
    return self;
}
#pragma optimize("", on)

// @ 0x00508780
TwoFloats_s00508780* __fastcall Set_s00508780(TwoFloats_s00508780* self, float x, float y)
{
    self->a = x;
    self->b = y;
    return self;
}

// @ 0x005087b0
extern "C" void __fastcall BuildTangents_s005087b0(void* self)
{
    char* p = (char*)self;
    *(unsigned int*)(p + 0x10) = 0;
    *(unsigned int*)(p + 0x14) = 0;
    *(unsigned int*)(p + 0x18) = 0;
}

extern "C" void __fastcall RangeErase_s00508fd0(void*, void*);
extern "C" void __fastcall RangeC0_s00508fd0(unsigned int, void*);
extern "C" void __fastcall Func5daf0_s00508fd0();
extern "C" void __fastcall Func5470_s00508fd0(void*);
extern "C" void __fastcall ElementCleanup_s00508fd0(void*);
extern "C" void* __cdecl EaDelete_s00508fd0(void*);
extern "C" const signed char gTriOffset_s00508fd0[3];

// @ 0x00508fd0
extern "C" void __fastcall Build_s00508fd0(char* self)
{
    unsigned int count = *(unsigned int*)(self + 0x164);
    unsigned int* table = *(unsigned int**)(self + 0x1b8);
    if (table)
        for (unsigned int i = 0; i < count / 2; ++i) table[i] = ~0u;
    Func5daf0_s00508fd0();
    Func5470_s00508fd0(self + 0xe4);
    for (unsigned int i = 0; i < count; ++i) {
        unsigned int node = *(unsigned int*)(self + 0x58 + i * 4);
        for (int corner = 0; corner < 3; ++corner) {
            unsigned int id = 0;
            unsigned int slot = node * 3 + corner;
            unsigned int* pair = table + slot * 2;
            if (pair[0] == ~0u) {
                pair[0] = i;
                pair[1] = id;
            }
        }
    }
    (void)gTriOffset_s00508fd0;
}


struct EdgePair;
struct Key_s00509850 { int a, b; bool Equals(EdgePair edge); };

// Declarations the functions below use (from s00509450.cpp).
#pragma intrinsic(memcpy)
namespace eastl {
template <typename T> struct vector_s004c_d1b0 {
    unsigned int* mpBegin;
    unsigned int* mpEnd;
    unsigned int* mpCapacity;
    int size() const { return (int)(mpEnd - mpBegin); }
    unsigned int& operator[](unsigned int n) { return mpBegin[n]; }
    void resize(unsigned int n);                                            // 0x004cd3c0
};
}
typedef eastl::vector_s004c_d1b0<void*> UIntVec;

struct MeshPosition { float x, y, z; };
struct MeshPositions {                                                      // begin/end of eastl::vector<MeshPosition>
    MeshPosition* mpBegin;
    MeshPosition* mpEnd;
    int size() const { return (int)(mpEnd - mpBegin); }
};

struct EdgeVertex {
    unsigned int mIndex;
    EdgeVertex(unsigned int index) : mIndex(index) {}
};
struct EdgePair {                                                           // an edge, its lower vertex first
    EdgeVertex mLow;
    EdgeVertex mHigh;
    EdgePair(EdgeVertex low, EdgeVertex high) : mLow(low), mHigh(high) {}
};
struct EdgeEntry {
    EdgePair mEdge;
    unsigned int mHalfEdge;
};

struct HashEntry { uint32_t mInstance; uint32_t mType; uint32_t mMeta; };
struct HashTable {
    HashEntry* mp;
    uint32_t FindSlot(uint32_t a, uint32_t b);
};
struct EdgeTable {                                                          // open-addressed, 0x8000 entries
    EdgeEntry* mpEntries;
    char mState[0x24];
    void Resize(unsigned int nEntries);                                     // 0x00540950
    EdgeEntry& operator[](unsigned int n) { return mpEntries[n]; }
    void Clear()
    {
        char unused[0x24];                                                  // retail's frame has these bytes, unused
        Resize(0x8000);
        memset(&(*this)[0], 0xff, 0x8000 * sizeof(EdgeEntry));
    }
    __forceinline bool Find(const EdgePair& edge, unsigned int& slot, unsigned int& halfEdge)
    {
        const unsigned int n = ((HashTable*)this)->FindSlot(edge.mLow.mIndex, edge.mHigh.mIndex);
        slot = n;
        if (n < 0x8000 && ((Key_s00509850*)&(*this)[n])->Equals(edge)) {
            halfEdge = (*this)[n].mHalfEdge;
            return true;
        }
        return false;
    }
    void Set(unsigned int slot, const EdgePair& edge, unsigned int halfEdge)
    {
        memcpy(&(*this)[slot & 0x7fff], &edge, sizeof(EdgePair));
        (*this)[slot & 0x7fff].mHalfEdge = halfEdge;
    }
};

struct MeshEdges {
    char pad0[8];
    MeshPositions mPositions;       // +0x08
    char pad1[0x58 - 0x10];
    UIntVec mIndices;               // +0x58
    char pad2[0x94 - 0x64];
    UIntVec mNext;                  // +0x94
    char pad3[8];
    UIntVec mVertexHalfEdge;        // +0xa8
    char pad4[8];
    UIntVec mSharedEdges;           // +0xbc
    char pad5[8];
    EdgeTable mEdgeTable;           // +0xd0
    unsigned int CountShared(const unsigned int* pEnd)
    {
        char unused[0x1c];                                                  // retail's frame has these bytes, unused
        return pEnd - &mSharedEdges[0];
    }
    void Prepare();
};

// Links the half-edges that share an edge into rings (mNext) and lists the edges that exactly two triangles share.
// @ 0x00509450
void MeshEdges::Prepare()
{
    unsigned int nIndices = mIndices.size();
    unsigned int nVertices = mPositions.size();
    mSharedEdges.resize(nIndices / 3);
    unsigned int* out = &mSharedEdges[0];
    mNext.resize(nIndices);
    mVertexHalfEdge.resize(nVertices);
    mEdgeTable.Clear();
    for (unsigned int i = 0; i < nIndices; ) {
        unsigned int prev = i + 2;
        for (unsigned int k = 0; k < 3; ++k, prev = i, i++) {
            unsigned int from = mIndices[prev];
            unsigned int to = mIndices[i];
            mVertexHalfEdge[from] = prev;
            EdgePair edge = from > to ? EdgePair(to, from) : EdgePair(from, to);
            unsigned int entry, other;
            if (!mEdgeTable.Find(edge, entry, other)) {
                mNext[prev] = prev;
                mEdgeTable.Set(entry, edge, prev);
            } else {
                unsigned int nNext = mNext[other];
                mNext[other] = prev;
                mNext[prev] = nNext;
                if (nNext != other && mNext[nNext] == other)
                    *out++ = nNext;
            }
        }
    }
    mSharedEdges.resize(CountShared(out));
}

// @ 0x00509850
__forceinline bool KeyPartEquals_s00509850(int a, int b) { return a == b; }
bool Key_s00509850::Equals(EdgePair edge)
{
    return (bool)(unsigned char)((((((int)(unsigned char)KeyPartEquals_s00509850(a, edge.mLow.mIndex)) != 0) && ((int)(unsigned char)((unsigned char)KeyPartEquals_s00509850(b, edge.mHigh.mIndex)) != 0))) ? 1 : 0);
}

// Declarations the functions below use (from s00508fd0.cpp).
extern const signed char gTriOffset[3];

// ---------------------------------------------------------------------------

//
// Walks the +0xbc id vector; for each id it collects the closed chain
// reachable through +0x94 into a scratch set of {node, light-tag} pairs
// (tag = whether the node's +0x58 weight is below its triangle-step
// neighbour), then repeatedly pairs the head with the first differently
// tagged member, relinking +0x94 and erasing both, and finally self-links
// whatever remains.  The id vector and the scratch set are emptied last.
// ---------------------------------------------------------------------------

// Scratch-set element: a node id plus a one-byte tag.
struct PairIF {
    int  mNode;      // +0x00
    char mTag;       // +0x04
    char pad05[3];   // +0x05
};

// Allocator blob handed to the scratch vector's constructor (never written
// by the retail body, so it is left uninitialised here too).
struct Alloc {
    char mState;
};

// Intrusive vector of PairIF (the original SP::VectorIF).
struct VSet {
    PairIF* mBegin;      // +0x00
    PairIF* mEnd;        // +0x04
    PairIF* mCap;        // +0x08
    void Ctor(const Alloc& alloc);                  // va 00540470
    void Erase(PairIF* first, PairIF* last);        // va 00530c80
    void PushBack(const PairIF& value);             // va 005402c0
    void EraseAt(PairIF* where);                    // va 0050e200
    bool Empty();                                   // va 00526430
    void Dtor();                                    // va 0045daf0
};

// Intrusive vector of unsigned (the original SP::SimpleVector<unsigned>).
struct SimpleVecU32 {
    uint32_t* mBegin;   // +0x00
    uint32_t* mEnd;     // +0x04
    uint32_t* mCap;     // +0x08
    uint32_t* Erase(uint32_t* first, uint32_t* last);   // va 004769b0
};

// The entity this helper rebuilds; only the touched members are named.
struct LookupTable {
    char         pad00[0x58];   // +0x00
    uint32_t*    mWeights;      // +0x58
    char         pad5c[0x38];   // +0x5c
    int*         mLink;         // +0x94
    char         pad98[0x24];   // +0x98
    SimpleVecU32 mIds;          // +0xbc

    void Rebuild();
};



struct SkinChart;
void __fastcall DestroyVectors(SkinChart* self);  // 0x00507b30
// One element of the list at +0xe4; its destructor frees the chart's vectors.
struct Element {
    ~Element() { DestroyVectors((SkinChart*)this); }
};

// Declarations the functions below use (from s00508fd0.cpp).


// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------

// Intrusive u32 vector (SP::SimpleVector<unsigned>): fill-to-n and erase are
// __thiscall, so they are modelled as members and reached through a pointer to
// the member at its real offset.
struct TVecU32 {
    uint32_t* mBegin;   // +0x00
    uint32_t* mEnd;     // +0x04
    uint32_t* mCap;     // +0x08
    template <int kSlots> unsigned size() const { ScratchSlots<kSlots>(); return mEnd - mBegin; }
    template <int kSlots> void clear() { ScratchSlots<kSlots>(); ((UIntVecOut*)this)->erase(mBegin, mEnd); }
};

template <class T, int A> struct vector_s0047_3e40 { void resize(uint32_t n, const T& value); };   // 0x004746c0

// Intrusive pointer vector (the +0xe4 element list).
struct TVecPtr {
    Element** mBegin;   // +0x00
    Element** mEnd;     // +0x04
    Element** mCap;     // +0x08
    template <int kSlots> unsigned size() const { ScratchSlots<kSlots>(); return mEnd - mBegin; }
    template <int kSlots> void clear() { ScratchSlots<kSlots>(); ((UIntVecOut*)this)->erase((unsigned int*)mBegin, (unsigned int*)mEnd); }
};

// The teardown target; only the touched members are named.
struct TableCtx {
    char    pad00[0x58];    // +0x00
    TVecU32 mIds;           // +0x58  (count drives the fill)
    char    pad64[0x1c];    // +0x64
    TVecU32 mSlots;         // +0x80  (filled to n with 0xffffffff)
    char    pad8c[0x58];    // +0x8c
    TVecPtr mElems;         // +0xe4  (elements deleted in the loop)
    char    padf0[0x20];    // +0xf0
    TVecU32 mThirds;        // +0x110 (filled to n/3 with 0)
};

// @ 0x00509b20
void __fastcall TableTeardown(TableCtx* self)
{
    uint32_t nIds = self->mIds.size<0>();
    uint32_t nThirds = nIds / 3;
    ((vector_s0047_3e40<uint32_t, 4>*)&self->mSlots)->resize(nIds, 0xffffffffu);
    ScratchSlots<6>();

    for (uint32_t i = 0, n = self->mElems.size<0>(); i < n; ++i)
        delete self->mElems.mBegin[i];
    self->mElems.clear<6>();
    self->mThirds.clear<4>();
    ((vector_s0047_3e40<uint32_t, 4>*)&self->mThirds)->resize(nThirds, 0);
    ScratchSlots<6>();
}

// Declarations the functions below use (from s00508fd0.cpp).
extern "C" int __cdecl FUN_00509ec0(int out, int base, int idx);

// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------
struct Range {
    char pad[0x58];
    float lo0, hi0, lo1, hi1;   // 0x58,0x5c,0x60,0x64
    void Expand(float* p);
};

// ---------------------------------------------------------------------------

// ---------------------------------------------------------------------------

// The two intrusive vectors the body touches: +0x58 is the id list (u32 per
// entry), +0x30 and +0x124 are 8-byte {a,b} pair lists.
struct IdVecU32 {
    __forceinline void set(unsigned index, uint32_t value) {
        unsigned unused[3];  // Three words reserved per inlined accessor at /Od.
        (*this)[index] = value;
    }
    __forceinline uint32_t& operator[](unsigned index) {
        unsigned unused[3];  // Three words reserved per inlined accessor at /Od.
        return mBegin[index];
    }
    uint32_t* mBegin;   // +0x00
    uint32_t* mEnd;     // +0x04
    uint32_t* mCap;     // +0x08
};

struct PairFF;
template <class T, int A> struct vector_s0047_3e40;
template <> struct vector_s0047_3e40<PairFF, 4> { void push_back_fixed(const PairFF& value); };   // 0x00473f30
struct SlotEntry { uint32_t key; int index; };
struct PairVec8 {
    __forceinline SlotEntry& operator[](unsigned index) {
        unsigned unused[3];  // Three words reserved per inlined accessor at /Od.
        return ((SlotEntry*)mBegin)[index];
    }
    __forceinline int size() const { return (SlotEntry*)mEnd - (SlotEntry*)mBegin; }
    uint32_t* mBegin;   // +0x00
    uint32_t* mEnd;     // +0x04
    uint32_t* mCap;     // +0x08
};

// __thiscall helpers: the pair-list append (this = the list itself) and the
// key-range widen (this = the id list at +0x30, argument is the freshly built
// pair).

struct Table {
    char      pad00[0x08];   // +0x00
    int       mIdBase;       // +0x08  (MakePair base for the id block)
    char      pad0c[0x24];   // +0x0c
    PairVec8  mPairs30;      // +0x30  (widen target for Expand)
    char      pad3c[0x1c];   // +0x3c
    IdVecU32  mIds;          // +0x58  (per-index runtime id)
    char      pad64[0x1c];   // +0x64
    IdVecU32  mSlotOfIdx;    // +0x80  (idx -> slot map)
    char      pad8c[0x98];   // +0x8c
    PairVec8  mPairs124;     // +0x124 (slot -> {key, idx} entries)
    char      pad130[0x88];  // +0x130
    PairVec8  mBaseTab;      // +0x1b8 (id -> base pair)

    int Insert(int idx, uint32_t* key, int slot);
};

// @ 0x00509c80
int Table::Insert(int idx, uint32_t* key, int slot)
{
    SlotEntry tmp;
    const uint32_t* pNode = &mIds[idx];
    SlotEntry* base = &mBaseTab[*pNode];
    SlotEntry value;
    value.key = key[0];
    value.index = idx;
    if (slot == -1) {
        const uint32_t* sourceId = &mIds[idx];
        int source = (int)*sourceId * 12 + mIdBase;
        ((vector_s0047_3e40<PairFF, 4>*)&mPairs30)->push_back_fixed(
            *(const PairFF*)FUN_00509ec0((int)&tmp, source, (int)key[1]));
        ((Obj*)&mPairs124)->Widen((int*)&value);
        slot = mPairs30.size() - 1;
        mSlotOfIdx.set(idx, (uint32_t)slot);
    } else {
        mPairs124[slot] = value;
    }
    base->key = key[0];
    base->index = slot;
    ((Range*)key)->Expand((float*)&mPairs30[slot]);
    return slot;
}

namespace RangeMath {
template <class T> inline const T& Smaller(const T& a, const T& b) { return b < a ? b : a; }
template <class T> inline const T& Larger(const T& a, const T& b) { return a < b ? b : a; }
struct Point { float x, y; const float& operator[](int i) const { return (&x)[i]; } };
}

// Grows the range to take in the point `p`.
// @ 0x00509da0
void Range::Expand(float* p)
{
    lo0 = RangeMath::Smaller(lo0, (*(const RangeMath::Point*)p)[0]);
    hi0 = RangeMath::Larger(hi0, (*(const RangeMath::Point*)p)[0]);
    lo1 = RangeMath::Smaller(lo1, (*(const RangeMath::Point*)p)[1]);
    hi1 = RangeMath::Larger(hi1, (*(const RangeMath::Point*)p)[1]);
}

// @ 0x00509ec0
extern "C" int __cdecl FUN_00509ec0_mig(int a4, int a8, int a12)
{
    unsigned int half = (unsigned int)a12 >> 1;
    int i = (int)((half + 1) % 3);
    int j = (int)((half + 2) % 3);
    float x = *(float*)((char*)a8 + i * 4);
    float y = *(float*)((char*)a8 + j * 4);
    if (a12 & 1) x = -x;
    *(float*)a4 = x;
    *(float*)(a4 + 4) = y;
    return a4;
}

struct SlotTable_s0050a730 { int pad[8]; };

// @ 0x0050a730
int __fastcall FaceHelper_s0050a730(SlotTable_s0050a730* self, int idx)
{
    int* pairs = (int*)((char*)self + 0x1b8);
    return pairs[idx * 2 + 1];
}

struct V3_s0050a880 {
    float x, y, z;
    V3_s0050a880(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float operator[](int i) const { return (&x)[i]; }
};

// @ 0x0050a880
V3_s0050a880 __cdecl AbsV3_s0050a880(const V3_s0050a880& in)
{
    return V3_s0050a880(fabs(in[0]), fabs(in[1]), fabs(in[2]));
}

// @ 0x0050bc80
extern "C" void __fastcall FUN_0050bc80_mig(char* self)
{
    *(unsigned int*)(self + 104) ^= 1u;
    float t = *(float*)(self + 92);
    *(float*)(self + 92) = *(float*)(self + 100);
    *(float*)(self + 100) = t;
    t = *(float*)(self + 88);
    *(float*)(self + 88) = *(float*)(self + 96);
    *(float*)(self + 96) = t;
}

extern "C" void __cdecl PushBack_s0050bd10(void*, void*);

struct VectorU32 { bool empty() const; };   // 0x00526430
// @ 0x0050bd10
extern "C" void __fastcall SpanTrackerAdd_s0050bd10(char* self, char* item, float weight)
{
    PushBack_s0050bd10(self, item);
    *(float*)(self + 0x58) += weight;
    float span = *(float*)(item + 0x64) - *(float*)(item + 0x60);
    if (span > *(float*)(self + 0x5c)) *(float*)(self + 0x5c) = span;
}



// Declarations the functions below use (from s0050bc80.cpp).
// thiscall helpers: ecx carries the base pointer, stack args are callee-popped.
struct BVHNode;
struct Vector3_s00503c50;
struct MeshBVH {
    void SearchRay(const BVHNode* node, const Vector3_s00503c50* origin, const Vector3_s00503c50* direction, char twoSided);   // 0x004fe070
    void SearchNearest(const BVHNode* node, const Vector3_s00503c50* point);   // 0x004fde90
    float* BBoxInterp(float* out, int tri, float* outBox, uint32_t* count, int* out2);   // 0x0050c230
    float* InterpA(float* out, int tri, float u, float v);   // 0x0050c490
    float* InterpB(float* out, int tri, float u, float v);   // 0x0050c5a0
    void FindNearestPoint(const float* pPoint, float* pDistance, int* pTriangle, float* pUV, float* pPosition, float* pNormal);   // 0x0050bff0
};
struct Vector3_s0041ddb0;
Vector3_s0041ddb0* __cdecl Vector3_Scale(Vector3_s0041ddb0* out, const float* s, const Vector3_s0041ddb0* v);   // 0x0041de40
struct cSPVector3;
cSPVector3* __cdecl Vector3_Normalize(cSPVector3* out, const cSPVector3* v);   // 0x00436ce0
struct BoundsVec3;
struct BoundsBox { void Extend(const BoundsVec3& p); };   // 0x0041bd50


#include "UTFSpore_Win32/MeshRaycast.h"
bool IntersectRayTriangles(const float* positions, int stride, const unsigned int* indices, unsigned int count, const rw::math::fpu::Vector3Template<float, 0>& origin,
                           const rw::math::fpu::Vector3Template<float, 0>& direction, bool twoSided, bool, unsigned int* pTriangle, float* pDistance,
                           rw::math::fpu::Vector2Template<float, 0>* pCoordinates, rw::math::fpu::Vector3Template<float, 0>* pPosition);   // 0x004f7c00
namespace TriangleQuery {
typedef rw::math::fpu::Vector3Template<float, 0> VectorArgument;
struct Offset { float x, y, z; };
struct Coordinates {
    float x, y;
    Coordinates() {}
    Coordinates(const Coordinates& o) { x = o.x; y = o.y; }
};
struct Hit {
    uint32_t mTriangle;
    Coordinates mCoordinates;
    Hit(uint32_t triangle, const float (&coordinates)[2]) { mTriangle = triangle; mCoordinates.x = coordinates[0]; mCoordinates.y = coordinates[1]; }
};
template <class T> struct Array {
    T* mpBegin;
    T* mpEnd;
    int mRest[3];
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    T& operator[](uint32_t i) { return *(mpBegin + i); }
};
struct Tree {
    const BVHNode* mpRoot;
    char mPad04[0x44 - 4];
    float mDistance;               // +0x44
    uint32_t mIndex;               // +0x48
    Coordinates mCoordinates;      // +0x4c
    bool Cast(const Vector3_s00503c50* pOrigin, const Vector3_s00503c50* pDirection, bool twoSided, float* pDistance, uint32_t* pTriangle, Coordinates* pCoordinates)
    {
        mDistance = 3.402823466e+38F;
        ((MeshBVH*)this)->SearchRay(mpRoot, pOrigin, pDirection, twoSided);
        if (mDistance < 3.402823466e+38F) {
            if (pDistance)
                *pDistance = mDistance;
            if (pTriangle)
                *pTriangle = mIndex / 3;
            if (pCoordinates)
                *pCoordinates = mCoordinates;
            return true;
        }
        return false;
    }
};
struct Mesh {
    char mPad00[8];
    Array<Offset> mPositions;      // +0x08
    char mPad1c[0x58 - 0x1c];
    Array<uint32_t> mIndices;      // +0x58
    char mPad6c[0x164 - 0x6c];
    Tree* mpTree;                  // +0x164
};
typedef Offset (MeshBVH::*AtHit)(Hit);
extern "C" const float gNoCoordinates[2];                                        // 0x015dcfe8
}

// @ 0x0050bd90
bool MeshRaycast::Cast(const void* pOrigin, const void* pDirection, bool twoSided, unsigned int* pTriangle, float* pDistance, void* pCoordinates, void* pPosition, void* pNormal)
{
    using namespace TriangleQuery;
    if (((VectorU32*)&((Mesh*)this)->mIndices)->empty())
        return false;
    Hit point(0xffffffff, gNoCoordinates);
    bool result;
    if (((Mesh*)this)->mpTree)
        result = ((Mesh*)this)->mpTree->Cast((const Vector3_s00503c50*)pOrigin, (const Vector3_s00503c50*)pDirection, twoSided, pDistance, &point.mTriangle, &point.mCoordinates);
    else {
        uint32_t numTriangles = ((Mesh*)this)->mIndices.size() / 3;
        result = IntersectRayTriangles((const float*)&((Mesh*)this)->mPositions[0], sizeof(Offset), &((Mesh*)this)->mIndices[0], numTriangles, *(const VectorArgument*)pOrigin,
                                       *(const VectorArgument*)pDirection, twoSided, false, &point.mTriangle, pDistance,
                                       (rw::math::fpu::Vector2Template<float, 0>*)&point.mCoordinates, 0);
    }
    if (result) {
        if (pTriangle)
            *pTriangle = point.mTriangle;
        if (pCoordinates)
            *(Coordinates*)pCoordinates = point.mCoordinates;
        if (pPosition)
            *(Offset*)pPosition = (((MeshBVH*)this)->*reinterpret_cast<AtHit>(&MeshBVH::InterpA))(point);
        if (pNormal)
            *(Offset*)pNormal = (((MeshBVH*)this)->*reinterpret_cast<AtHit>(&MeshBVH::InterpB))(point);
        return true;
    }
    return false;
}

void FindClosestTriangle(const char* pVertices, int stride, const unsigned int* pIndices, unsigned int numTriangles,
                         const rw::math::fpu::Vector3Template<float, 0>& point, float* pDistance, unsigned int* pTriangle,
                         rw::math::fpu::Vector2Template<float, 0>* pUV, rw::math::fpu::Vector3Template<float, 0>* pNearest);   // 0x004f7e70

float sqrtf_s0050bff0(float x);   // 0x011e0738, the C library's square root

// Finds the mesh's point nearest to pPoint, with the search tree if there is one, else by trying every triangle.
// Each result is optional.
// @ 0x0050bff0
void MeshBVH::FindNearestPoint(const float* pPoint, float* pDistance, int* pTriangle, float* pUV, float* pPosition, float* pNormal)
{
    using namespace TriangleQuery;
    Hit point(0xffffffff, gNoCoordinates);
    if (((Mesh*)this)->mpTree) {
        float nearest[3];
        float distanceSquared;
        ((MeshBVH*)((Mesh*)this)->mpTree)->BBoxInterp(nearest, (int)pPoint, &distanceSquared, &point.mTriangle, (int*)&point.mCoordinates);
        if (pDistance)
            *pDistance = sqrtf_s0050bff0(distanceSquared);
    } else {
        uint32_t numTriangles = ((Mesh*)this)->mIndices.size() / 3;
        FindClosestTriangle((const char*)&((Mesh*)this)->mPositions[0], sizeof(Offset), &((Mesh*)this)->mIndices[0], numTriangles,
                            *(const VectorArgument*)pPoint, pDistance, &point.mTriangle,
                            (rw::math::fpu::Vector2Template<float, 0>*)&point.mCoordinates, 0);
    }
    if (pTriangle)
        *pTriangle = point.mTriangle;
    if (pUV)
        *(Coordinates*)pUV = point.mCoordinates;
    if (pPosition)
        *(Offset*)pPosition = (((MeshBVH*)this)->*reinterpret_cast<AtHit>(&MeshBVH::InterpA))(point);
    if (pNormal)
        *(Offset*)pNormal = (((MeshBVH*)this)->*reinterpret_cast<AtHit>(&MeshBVH::InterpB))(point);
}

// @ 0x0050c230
#pragma optimize("y", off)
struct Pair_s0050c230 { int m0; int m1; };
#pragma pack(push, 1)
struct Fr0_0050c230 {
    int v_l84;
    int v_l80[3];
    int v_l68[3];
    int v_l56[3];
    int v_l44[3];
    int v_l32[3];
    int v_l20;
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
template<class T> __forceinline T Index_s0050c230(T v) { return v; }
float* MeshBVH::BBoxInterp(float* out, int tri, float* outBox, uint32_t* count, int* out2)
{
    Fr0_0050c230 fb;
    *(float*)((char*)(int)this + 68) = (float)(3.402823466e38f);
    this->SearchNearest(*(const BVHNode**)this, (const Vector3_s00503c50*)tri);
    if ((int)outBox != 0) {
        *(float*)(char*)(int)outBox = *(float*)((char*)(int)this + 68);
    }
    if ((int)count != 0) {
        *(int*)(char*)(int)count = (int)(unsigned int)((unsigned int)(int)*(int*)((char*)(int)this + 72) / (unsigned int)3);
    }
    if ((int)out2 != 0) {
        *(Pair_s0050c230*)(int)out2 = *(Pair_s0050c230*)((int)this + 76);
    }
    fb.v_l20 = (int)(int)*(int*)((char*)(int)this + 72);
    fb.v_l16 = *(float*)((char*)(int)this + (Index_s0050c230(0) << 2) + 76);
    fb.v_l12 = *(float*)((char*)(int)this + (Index_s0050c230(1) << 2) + 76);
    fb.v_l8 = (float)((float)((float)(1.0f) - fb.v_l16) - fb.v_l12);
    fb.v_l84 = (int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&fb.v_l80, (unsigned int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&fb.v_l68, (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&fb.v_l56, (unsigned int)(int)(int)&fb.v_l8, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4) * 12) + (int)*(int*)((char*)(int)this + 8))), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&fb.v_l44, (unsigned int)(int)(int)&fb.v_l16, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4 + 4) * 12) + (int)*(int*)((char*)(int)this + 8)))), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&fb.v_l32, (unsigned int)(int)(int)&fb.v_l12, (unsigned int)(int)((int)((int)*(int*)((char*)(int)*(int*)((char*)(int)this + 12) + fb.v_l20 * 4 + 8) * 12) + (int)*(int*)((char*)(int)this + 8))));
    *(float*)(char*)(int)out = *(float*)(char*)fb.v_l84;
    *(float*)((char*)(int)out + 4) = *(float*)((char*)fb.v_l84 + 4);
    *(float*)((char*)(int)out + 8) = *(float*)((char*)fb.v_l84 + 8);
    return out;
}
#pragma optimize("", on)

// ---------------------------------------------------------------------------
#pragma optimize("y", off)
#pragma pack(push, 1)
struct Fr0_0050c3b0 {
    int v_l68;
    int v_l64;
    int dead0[12];
    int v_l12;
    int v_l8;
};
struct Fr1_0050c3b0 {
    int v_l72;
};
#pragma pack(pop)
struct S3_s0050c3b0 { int m0; int m1; int m2; };
template<class T> __forceinline T il2c_k_s0050c3b0(T v) { return v; }
// @ 0x0050c3b0  (ensure normals)
// ---------------------------------------------------------------------------
int __fastcall EnsureNormals(char* self)
{
    Fr0_0050c3b0 fb;
    Fr1_0050c3b0 fa;
    if ((int)(unsigned char)((VectorU32*)((int)self + 8))->empty() != 0) {
        ((BoundingBox*)((int)self + 332))->Reset();
    } else {
        fb.v_l68 = (int)(il2c_k_s0050c3b0(0) * 12 + *(int*)((char*)self + 8));
        fb.v_l64 = (int)self + 332;
        *(S3_s0050c3b0*)fb.v_l64 = *(S3_s0050c3b0*)fb.v_l68;
        *(S3_s0050c3b0*)(fb.v_l64 + 12) = *(S3_s0050c3b0*)fb.v_l68;
        fb.v_l12 = 1;
        fa.v_l72 = (int)self + 8;
        fb.v_l8 = (*(int*)((char*)fa.v_l72 + 4) - *(int*)(char*)fa.v_l72) / 12;
        for (; (unsigned int)fb.v_l12 < (unsigned int)fb.v_l8; fb.v_l12 = fb.v_l12 + 1) {
            ((BoundsBox*)((int)self + 332))->Extend(*(const BoundsVec3*)(fb.v_l12 * 12 + *(int*)((char*)self + 8)));
        }
    }
    return (int)self + 332;
}
#pragma optimize("", on)


// @ 0x0050c490
#pragma optimize("y", off)
float* MeshBVH::InterpA(float* out, int tri, float u, float v)
{
    int v_l36_c[3];
    int v_l24;
    int v_l20_q;
    float v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l88_12;
    int v_l84[3];
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48[3];
    int v_l92;
    v_l20_q = (int)(int)*(int*)((char*)(int)this + 8);
    v_l88_12 = (int)(int)*(int*)((char*)(int)this + 88);
    v_l24 = v_l88_12 + (tri * 3 << 2);
    v_l16_i = *(float*)((char*)(int)&u + (Index_s0050c230(0) << 2));
    v_l12_40 = *(float*)((char*)(int)&u + (Index_s0050c230(1) << 2));
    v_l8 = (float)((float)((float)(1.0f) - v_l16_i) - v_l12_40);
    v_l92 = (int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&v_l84, (unsigned int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&v_l72_l, (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l60_f, (unsigned int)(int)(int)&v_l8, (unsigned int)(int)((int)((int)*(int*)(char*)v_l24 * 12) + v_l20_q)), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l48, (unsigned int)(int)(int)&v_l16_i, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 4) * 12) + v_l20_q))), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l36_c, (unsigned int)(int)(int)&v_l12_40, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 8) * 12) + v_l20_q)));
    *(float*)(char*)(int)out = *(float*)(char*)v_l92;
    *(float*)((char*)(int)out + 4) = *(float*)((char*)v_l92 + 4);
    *(float*)((char*)(int)out + 8) = *(float*)((char*)v_l92 + 8);
    return out;
}
#pragma optimize("", on)

// ---- verbatim byte-exact reconstructions (from match/slices) ----

struct C_005288f0 { int FUN_005288f0(unsigned int, unsigned int); };
#pragma pack(push, 1)
struct Fr0_00506590 { int v_l16; int v_l12; int v_l8; };
#pragma pack(pop)
struct D_00506590 { void FUN_00506590(int a4); };

// @ 0x00506590
void D_00506590::FUN_00506590(int a4)
{
    Fr0_00506590 fb;
    fb.v_l8 = (int)FUN_00f473a0((unsigned int)100, (unsigned int)(int)g_13f116c, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    *(int*)((char*)(int)this + 16) = (int)(fb.v_l8 != 0 ? (int)((C_005288f0*)fb.v_l8)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0);
    fb.v_l12 = (int)FUN_00f473a0((unsigned int)100, (unsigned int)(int)g_13f116c, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    *(int*)((char*)(int)this + 20) = (int)(fb.v_l12 != 0 ? (int)((C_005288f0*)fb.v_l12)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0);
    fb.v_l16 = (int)FUN_00f473a0((unsigned int)100, (unsigned int)(int)g_13f116c, (unsigned int)0, (unsigned int)0, (unsigned int)0, (unsigned int)0);
    *(int*)((char*)(int)this + 24) = (int)(fb.v_l16 != 0 ? (int)((C_005288f0*)fb.v_l16)->FUN_005288f0((unsigned int)a4, (unsigned int)a4) : 0);
    *(int*)((char*)(int)this + 28) = a4;
    *(float*)((char*)(int)this + 32) = (float)*(float*)&g_1471064;
    *(float*)((char*)(int)this + 36) = (float)*(float*)&kOne;
    *(float*)((char*)(int)this + 40) = (float)*(float*)&g_kTwenty;
    *(float*)((char*)(int)this + 44) = (float)*(float*)&kOne;
    *(float*)((char*)(int)this + 48) = (float)*(float*)&kOne;
}

#pragma pack(push, 1)
struct Fr0_00509ec0 { float v_l24; int v_l20; int v_l16; int v_l12; float v_l8; };
#pragma pack(pop)

// @ 0x00509ec0
extern "C" int __cdecl FUN_00509ec0(int a4, int a8, int a12)
{
    Fr0_00509ec0 fb;
    fb.v_l16 = (int)((unsigned int)a12 >> 1);
    fb.v_l12 = (int)(unsigned int)((unsigned int)(fb.v_l16 + 1) % (unsigned int)3);
    fb.v_l20 = (int)(unsigned int)((unsigned int)(fb.v_l16 + 2) % (unsigned int)3);
    fb.v_l8 = *(float*)((char*)a8 + fb.v_l12 * 4);
    fb.v_l24 = *(float*)((char*)a8 + fb.v_l20 * 4);
    if ((a12 & 1) != 0) {
        fb.v_l8 = (float)-(float)fb.v_l8;
    }
    *(float*)(char*)a4 = (float)fb.v_l8;
    *(float*)((char*)a4 + 4) = (float)fb.v_l24;
    return a4;
}

#pragma pack(push, 1)
struct Fr0_0050bc80 { int v_l28; int v_l24; float v_l20; int v_l16; int v_l12; float v_l8; };
#pragma pack(pop)
struct D_0050bc80 { void FUN_0050bc80(); };

// @ 0x0050bc80
void D_0050bc80::FUN_0050bc80()
{
    Fr0_0050bc80 fb;
    *(int*)((char*)(int)this + 104) = (int)((int)*(int*)((char*)(int)this + 104) ^ 1);
    fb.v_l16 = (int)this + 100;
    fb.v_l12 = (int)this + 92;
    fb.v_l8 = *(float*)(char*)fb.v_l12;
    *(float*)(char*)fb.v_l12 = *(float*)(char*)fb.v_l16;
    *(float*)(char*)fb.v_l16 = (float)fb.v_l8;
    fb.v_l28 = (int)this + 96;
    fb.v_l24 = (int)this + 88;
    fb.v_l20 = *(float*)(char*)fb.v_l24;
    *(float*)(char*)fb.v_l24 = *(float*)(char*)fb.v_l28;
    *(float*)(char*)fb.v_l28 = (float)fb.v_l20;
    return;
}

#pragma optimize("y", off)
struct IntVec { void PushByte(unsigned int); };
struct D_0050bd10 { void FUN_0050bd10(int a4, float a8); };

// @ 0x0050bd10
void D_0050bd10::FUN_0050bd10(int a4, float a8)
{
    int v_l24;
    int v_l20_q;
    int dead_0_15[2];
    float v_l8;
    ((IntVec*)(int)this)->PushByte((unsigned int)(int)&a4);
    *(float*)((char*)(int)this + 88) = (float)(*(float*)((char*)(int)this + 88) + (float)a8);
    v_l8 = (float)(*(float*)((char*)a4 + 100) - (float)*(float*)((char*)a4 + 96));
    v_l24 = (int)this + 92;
    v_l20_q = (int)(*(float*)(char*)v_l24 > v_l8 ? v_l24 : (int)(int)&v_l8);
    *(float*)((char*)(int)this + 92) = *(float*)(char*)v_l20_q;
    return;
}
#pragma optimize("y", on)

// @ 0x00508780
struct TwoFloats { float a, b; TwoFloats* Set(float x, float y); };
TwoFloats* TwoFloats::Set(float x, float y)
{
    a = x;
    b = y;
    return this;
}

// ---- verbatim byte-exact reconstruction from match/slices/s00506760/s00506760.cpp ----
extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)

struct AtomicRefCounted {
    void* vtbl;
    uint32_t pad;
    volatile long mRefCount;
    int Release();
    void AddRef() { _InterlockedIncrement(&mRefCount); }
};

template <typename T>
struct intrusive_ptr {
    T* mp;
    intrusive_ptr() : mp(0) {}
    // @ 0x00506f80 ??0?$intrusive_ptr
    intrusive_ptr(const intrusive_ptr& x)
    {
        mp = x.mp;
        if (mp)
            mp->AddRef();
    }
    ~intrusive_ptr() { if (mp) mp->Release(); }
    intrusive_ptr& operator=(T* p)
    {
        if (p != mp) {
            T* const pTemp = mp;
            if (p)
                p->AddRef();
            mp = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
};
typedef intrusive_ptr<AtomicRefCounted> RefPtr;
template intrusive_ptr<AtomicRefCounted>::intrusive_ptr(const intrusive_ptr<AtomicRefCounted>& x);

struct TextureSetData {
    RefPtr mTextures[3];
};
struct TextureSet : TextureSetData {
    TextureSet() {}
    TextureSet(const TextureSet& x);
};
// @ 0x00506f10 ??0TextureSetData
TextureSet::TextureSet(const TextureSet& x) : TextureSetData(x) {}

struct FixedPool {
    void init(unsigned char* pMemory, unsigned int memorySize, unsigned int nodeSize, unsigned int alignment, unsigned int alignmentOffset);
    void* allocate();
};
namespace eastl {
class allocator_s00506760 { public: };
struct true_type {};

template <typename T1, typename T2>
struct pair {
    T1 first;
    T2 second;
    pair(const T1& x, const T2& y) : first(x), second(y) {}
    template <typename U, typename V>
    pair(const pair<U, V>& p) : first(p.first), second(p.second) {}
};
template <typename T1, typename T2>
inline pair<T1, T2> make_pair(T1 a, T2 b) { return pair<T1, T2>(a, b); }

struct prime_rehash_policy_s00506760 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    prime_rehash_policy_s00506760(float fMaxLoadFactor = 1.f) : mfMaxLoadFactor(fMaxLoadFactor), mfGrowthFactor(2.f), mnNextResize(0) {}
    uint32_t GetNextBucketCount(uint32_t nBucketCountHint) const;
    uint32_t GetBucketCount(uint32_t nElementCount) const;
};

struct Link { Link* mpNext; };
struct fixed_pool_base {
    Link* mpHead;
    Link* mpNext;
    fixed_pool_base() : mpHead(0) {}
};
} using namespace ::eastl; class fixed_pool_with_overflow : public fixed_pool_base { public:
    void* mpPoolBegin;
    void* mpPoolEnd;
    uint32_t mnNodeSize;
    __forceinline fixed_pool_with_overflow(void* pMemory)
    {
        ((FixedPool*)this)->init((unsigned char *)pMemory, 0x280, 0x14, 4, 0);
        mpPoolBegin = pMemory;
        mpPoolEnd = (char*)pMemory + 0x280;
        mnNodeSize = 0x14;
    }
    void deallocate(void* p)
    {
        if ((p >= mpPoolBegin) && (p < mpPoolEnd)) {
            ((Link*)p)->mpNext = mpHead;
            mpHead = ((Link*)p);
        } else
            overflow_deallocate(p, mnNodeSize);
    }
    static void overflow_deallocate(void* p, uint32_t) { delete[] (char*)p; }
}; namespace eastl { using ::fixed_pool_with_overflow;
class fixed_hashtable_allocator { public:
    fixed_pool_with_overflow mPool;
    void* mpBucketBuffer;
    fixed_hashtable_allocator(void* pNodeBuffer, void* pBucketBuffer) : mPool(pNodeBuffer), mpBucketBuffer(pBucketBuffer) {}
    fixed_hashtable_allocator(const fixed_hashtable_allocator& x);
    void* allocate(uint32_t n)
    {
        if (n == 0x14)
            return ((FixedPool*)&mPool)->allocate();
        return mpBucketBuffer;
    }
    template <int kSlots>
    void* allocate_slots(uint32_t n)
    {
        ScratchSlots<kSlots>();
        if (n == 0x14)
            return ((FixedPool*)&mPool)->allocate();
        return mpBucketBuffer;
    }
    void deallocate(void* p, uint32_t)
    {
        if (p != mpBucketBuffer)
            mPool.deallocate(p);
    }
};
// @ 0x00506fc0 ??0fixed_hashtable_allocator
fixed_hashtable_allocator::fixed_hashtable_allocator(const fixed_hashtable_allocator& x)
    : mPool(x.mPool.mpHead), mpBucketBuffer(x.mpBucketBuffer)
{
}

// @ 0x005072a0
void* allocate_memory(fixed_hashtable_allocator& a, uint32_t n, uint32_t alignment, uint32_t alignmentOffset)
{
    ScratchSlots<1>();
    if (alignment <= 8)
        return a.allocate_slots<2>(n);
    return a.allocate_slots<3>(n);
}

struct mod_range_hashing {};
struct default_ranged_hash {};
template <typename T> struct use_first_s00506760 {};
template <typename T> struct hash {};
template <typename T> struct equal_to_s00506760 {};
extern void* gpEmptyBucketArray[2];
typedef pair<uint32_t, TextureSet> value_type;
struct node_type {
    value_type mValue;
    node_type* mpNext;
};
struct insert_return_type {
    node_type* mpNode;
    node_type** mpBucket;
    bool second;
    insert_return_type() : mpNode(0), mpBucket(0), second(false) {}
};
class TextureCacheTable;
template <typename Hashtable>
struct rehash_base {
    void set_max_load_factor(float fMaxLoadFactor);
};
class TextureCacheTable : public rehash_base<TextureCacheTable> { public:
    uint32_t mHashCodeBase;
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    prime_rehash_policy_s00506760 mRehashPolicy;
    fixed_hashtable_allocator mAllocator;
    TextureCacheTable(uint32_t nBucketCount, const hash<uint32_t>& h1, const mod_range_hashing& h2,
                        const default_ranged_hash& h, const equal_to_s00506760<uint32_t>& eq, const use_first_s00506760<value_type>& ek,
                        const fixed_hashtable_allocator& allocator);
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = (node_type**)&gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
    uint32_t bucket_index(const node_type* pNode, uint32_t nBucketCount) const
    {
        const uint32_t c = pNode->mValue.first;
        return c % nBucketCount;
    }
    node_type** DoAllocateBuckets(uint32_t n);
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(node_type*));
    }
    node_type* DoAllocateNode(const value_type& value);
    void DoFreeNode(node_type* pNode);
    void DoFreeNodes(node_type** pNodeArray, uint32_t n);
    void DoRehash(uint32_t nNewBucketCount);
    void clear();
    void rehash_policy(const prime_rehash_policy_s00506760& rehashPolicy)
    {
        mRehashPolicy = rehashPolicy;
        const uint32_t nBuckets = rehashPolicy.GetBucketCount(mnElementCount);
        if (nBuckets > mnBucketCount)
            DoRehash(nBuckets);
    }
    insert_return_type DoInsertValue(const value_type& value, true_type);
    insert_return_type insert(const value_type& value) { return DoInsertValue(value, true_type()); }
};
// @ 0x00506b80 set_max_load_factor
template <>
void rehash_base<TextureCacheTable>::set_max_load_factor(float fMaxLoadFactor)
{
    TextureCacheTable* const pThis = static_cast<TextureCacheTable*>(this);
    pThis->rehash_policy(prime_rehash_policy_s00506760(fMaxLoadFactor));
}
// @ 0x00506c00
TextureCacheTable::TextureCacheTable(uint32_t nBucketCount, const hash<uint32_t>& h1, const mod_range_hashing& h2,
                                         const default_ranged_hash& h, const equal_to_s00506760<uint32_t>& eq, const use_first_s00506760<value_type>& ek,
                                         const fixed_hashtable_allocator& allocator)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    ScratchSlots<1>();
    if (nBucketCount < 2)
        reset();
    else {
        mnBucketCount = mRehashPolicy.GetNextBucketCount(nBucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}
// @ 0x00506cd0
void TextureCacheTable::clear()
{
    DoFreeNodes(mpBucketArray, mnBucketCount);
    mnElementCount = 0;
    DoFreeBuckets(mpBucketArray, mnBucketCount);
}
// @ 0x00507030
node_type* TextureCacheTable::DoAllocateNode(const value_type& value)
{
    ScratchSlots<1>();
    node_type* const pNode = (node_type*)allocate_memory(mAllocator, sizeof(node_type), 4, 0);
    ScratchSlots<1>();
    ::new(&pNode->mValue) value_type(value);
    ScratchSlots<2>();
    pNode->mpNext = 0;
    return pNode;
}
// @ 0x005070a0
node_type** TextureCacheTable::DoAllocateBuckets(uint32_t n)
{
    ScratchSlots<3>();
    node_type** const pBucketArray = (node_type**)mAllocator.allocate((n + 1) * sizeof(node_type*));
    memset(pBucketArray, 0, n * sizeof(node_type*));
    pBucketArray[n] = (node_type*)(uint32_t)~0;
    return pBucketArray;
}
// @ 0x00507110 DoRehash
void TextureCacheTable::DoRehash(uint32_t nNewBucketCount)
{
    node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    node_type* pNode;
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = bucket_index(pNode, nNewBucketCount);
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
// @ 0x00507230
void TextureCacheTable::DoFreeNodes(node_type** pNodeArray, uint32_t n)
{
    ScratchSlots<1>();
    for (uint32_t i = 0; i < n; ++i) {
        ScratchSlots<1>();
        node_type* pNode = pNodeArray[i];
        while (pNode) {
            node_type* const pTempNode = pNode;
            pNode = pNode->mpNext;
            ScratchSlots<3>();
            DoFreeNode(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}
// @ 0x005072f0
void TextureCacheTable::DoFreeNode(node_type* pNode)
{
    pNode->~node_type();
    mAllocator.deallocate(pNode, sizeof(node_type));
}
struct hash_map_base : TextureCacheTable {
    hash_map_base(uint32_t nBucketCount, const hash<uint32_t>& hashFunction, const equal_to_s00506760<uint32_t>& predicate,
                  const fixed_hashtable_allocator& allocator);
};
// @ 0x00506b30
hash_map_base::hash_map_base(uint32_t nBucketCount, const hash<uint32_t>& hashFunction, const equal_to_s00506760<uint32_t>& predicate,
                             const fixed_hashtable_allocator& allocator)
    : TextureCacheTable(nBucketCount, hashFunction, mod_range_hashing(), default_ranged_hash(), predicate,
                          use_first_s00506760<value_type>(), allocator)
{
}
class fixed_hash_map : public hash_map_base { public:
    void* mBucketBuffer[0x22];
    uint8_t mNodeBuffer[0x280];
    fixed_hash_map(const hash<uint32_t>& hashFunction, const equal_to_s00506760<uint32_t>& predicate);
};
// @ 0x00506aa0 ??0fixed_hash_map
fixed_hash_map::fixed_hash_map(const hash<uint32_t>& hashFunction, const equal_to_s00506760<uint32_t>& predicate)
    : hash_map_base(FixedHash::GetPrevBucketCount(0x21), hashFunction, predicate, fixed_hashtable_allocator(mNodeBuffer, mBucketBuffer))
{
    ScratchSlots<6>();
    set_max_load_factor(10000.f);
}
} // namespace eastl

// ---- the owner of the texture set map ----
int GetSetting8();                                               // 0x00401080
namespace SP { class cTextureManager; cTextureManager* TextureManager(); }              // 0x0067dd60
extern "C" const char* const kTextureSuffixes[3];                // 0x013f1870
struct ModelMeshOwner { uint32_t pad[4]; MeshBVH* mpMesh; };   // +0x10
inline MeshBVH* GetModelMesh()
{
    ModelMeshOwner* pOwner = (ModelMeshOwner*)GetSetting8();
    MeshBVH* pRegistry = pOwner->mpMesh;
    return pRegistry;
}
// type ID of a texture resource: flags 1, type and group byte
inline uint32_t MakeResourceTypeID(uint32_t type, uint32_t group)
{
    struct { uint32_t mLow : 8; uint32_t mGroup : 8; uint32_t mType : 8; uint32_t mPad : 6; uint32_t mFlags : 2; } id;
    *(uint32_t*)&id = 0;
    id.mFlags = 1;
    id.mType = type;
    id.mGroup = group;
    return *(uint32_t*)&id;
}
struct RenderCfg;
struct RenderJobSink {   // SPGonzago/SPStarManager.cpp
    void InitRenderJob(RenderCfg* cfg, uint32_t* pBones, uint32_t id, float* pos, float* color, uint32_t a6, uint32_t a7);   // 0x00512400
};
typedef eastl::pair<const uint32_t, TextureSetData> TextureSetPair;
struct TextureSetMap : eastl::fixed_hash_map {
    eastl::insert_return_type insert(const TextureSetPair& value) { return DoInsertValue(*(const eastl::value_type*)&value, eastl::true_type()); }
};
struct TextureSetOwner {
    uint32_t pad0[2];
    RenderJobSink* mpSink;                  // +8
    uint32_t pad1[(0x3c - 0xc) / 4];
    TextureSetMap mTextureSets;             // +0x3c

    void AddTextures(const uint32_t* pKey, float* pPosition, float* pColor, uint32_t b, uint32_t c, int triangle);
};

// Adds a decal with a material's textures (one per suffix), loading them the first time its key is seen. Without a triangle
// the one nearest to the position is used.
// @ 0x00506760
void TextureSetOwner::AddTextures(const uint32_t* pKey, float* pPosition, float* pColor, uint32_t b, uint32_t c, int triangle)
{
    MeshBVH* const pRegistry = GetModelMesh();
    if (triangle == -1)
        pRegistry->FindNearestPoint(pPosition, 0, &triangle, 0, 0, 0);
    const uint32_t textureSetID = pKey[0];
    eastl::insert_return_type inserted;
    inserted = mTextureSets.insert(eastl::make_pair(textureSetID, TextureSetData()));
    TextureSetData* const pTextures = &inserted.mpNode->mValue.second;
    if (inserted.second == true) {
        SP::cITextureManager* const pResourceManager = (SP::cITextureManager*)SP::TextureManager();
        for (int i = 0; i < 3; i++) {
            const uint32_t textureID = EA::Hash::FNV1_String8(kTextureSuffixes[i], textureSetID, 0);
            const uint32_t nType = MakeResourceTypeID(0x6a, 0x21);
            if (pResourceManager->HasTexture(textureID, nType))
                pTextures->mTextures[i] = (AtomicRefCounted*)pResourceManager->GetTexture(textureID, nType, (SP::cITextureManager::tUseFlags)4);
        }
    }
    mpSink->InitRenderJob((RenderCfg*)pKey, (uint32_t*)pTextures, triangle, pPosition, pColor, b, c);
}

#pragma optimize("y", off)
extern "C" unsigned char g_013ef094[];
extern "C" unsigned char g_013f188c[];
#pragma pack(push, 1)
struct Fr0_005064a0 {
    int dead0[5];
    int v_l20;
    int v_l16;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
__forceinline void il2c_d_FUN_00f47380_s005064a0(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
// @ 0x005064a0  (destructor)
void __fastcall cCreatureAbility_dtor(cCreatureAbility_s00505850* self)
{
    Fr0_005064a0 fb;
    *(int*)&self->mVtbl = (int)g_013f188c;
    Cleanup_005066d0_exact((cCreatureAbility_s00505850 *)self);
    DestroyVertexBufferEntry((void *)((unsigned int)self->mHandle));
    self->mHandle = 0;
    self->mKey = 0;
    fb.v_l12 = (int)self->mObj;
    fb.v_l8 = fb.v_l12;
    fb.v_l8 != 0 ? (((cPaintListEx_1d70*)fb.v_l8)->cPaintListEx_1d70::~cPaintListEx_1d70(), il2c_d_FUN_00f47380_s005064a0(fb.v_l8, 1), (int)(fb.v_l8)) : 0;
    self->mObj = 0;
    fb.v_l20 = (int)self->mObj2;
    fb.v_l16 = fb.v_l20;
    fb.v_l16 != 0 ? (((cPaintListEx_1d70*)fb.v_l16)->cPaintListEx_1d70::~cPaintListEx_1d70(), il2c_d_FUN_00f47380_s005064a0(fb.v_l16, 1), (int)(fb.v_l16)) : 0;
    self->mObj2 = 0;
    ((eastl::TextureCacheTable*)((int)self + 60))->clear();
    *(int*)&self->mVtbl = (int)g_013ef094;
}
#pragma optimize("", on)


// ---- more verbatim byte-exact reconstructions ----
struct Disposable_s005066d0_exact { ~Disposable_s005066d0_exact(); };   // 0x00528e20

// @ 0x005066d0  (Cleanup)
void __fastcall Cleanup_005066d0_exact(cCreatureAbility_s00505850* self)
{
    for (int i = 0; i < 3; ++i) {
        if (self->mSlots[i] != 0) {
            delete static_cast<Disposable_s005066d0_exact*>(self->mSlots[i]);
            self->mSlots[i] = 0;
        }
    }
}

struct D_0050da90 { int FUN_0050da90(int a4); };
struct CSetA_s00508320 { char pad[0x14]; CSetA_s00508320& operator=(const CSetA_s00508320& o); };
struct CSetB_s00508320 { char pad[0x14]; };
struct CSetC_s00508320 { char pad[0x14]; CSetC_s00508320& operator=(const CSetC_s00508320& o); };
struct SkinBuildData {
    int m00, m04;
    CSetA_s00508320 m08, m1c, m30;
    CSetB_s00508320 m44;
    float m58, m5c, m60, m64;
    int m68;
    CSetA_s00508320 m6c;
    CSetC_s00508320 m80;
    ~SkinBuildData();
    SkinBuildData(const SkinBuildData& src);
};
// @ 0x00508320  (copy-constructor-ish: header words then sub-objects)
SkinBuildData::SkinBuildData(const SkinBuildData& src)
{
    ScratchSlots<21>();
    m00 = src.m00;
    m04 = src.m04;
    m08 = src.m08;
    m1c = src.m1c;
    m30 = src.m30;
    ((D_0050da90*)&m44)->FUN_0050da90((int)&src.m44);
    m58 = src.m58;
    m5c = src.m5c;
    m60 = src.m60;
    m64 = src.m64;
    m68 = src.m68;
    m6c = src.m6c;
    m80 = src.m80;
}

struct Vec2_s005087b0 { float x, y; Vec2_s005087b0() {} Vec2_s005087b0(float a, float b) { x = a; y = b; } Vec2_s005087b0& operator=(const Vec2_s005087b0& o) { x = o.x; y = o.y; return *this; } float& operator[](int i) { return ((float*)this)[i]; } };
Vec2_s005087b0 Vec2Sub_0050cfb0(const Vec2_s005087b0& a, const Vec2_s005087b0& b);
Vec2_s005087b0 Vec2Mul_0050e190(const Vec2_s005087b0& v, const float& s);
struct V3Base_s005087b0 { float x, y, z; };
struct Vec3_s005087b0 : V3Base_s005087b0 {
    Vec3_s005087b0() {}
    Vec3_s005087b0& operator=(const Vec3_s005087b0& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float& operator[](int i) { return ((float*)this)[i]; }
};
struct V3Out_s005087b0 : V3Base_s005087b0 {
    V3Out_s005087b0() {}
    V3Out_s005087b0(const V3Out_s005087b0& o);
    V3Out_s005087b0(const Vec3_s005087b0& o) { x = o.x; y = o.y; z = o.z; }
};
struct VecC_s005087b0 : V3Out_s005087b0 {};
Vec3_s005087b0 operator-(const V3Base_s005087b0& a, const V3Base_s005087b0& b);
Vec3_s005087b0 operator+(const V3Base_s005087b0& a, const V3Base_s005087b0& b);
Vec3_s005087b0 operator*(const float& s, const V3Base_s005087b0& v);
V3Out_s005087b0 Cross(const V3Out_s005087b0& a, const V3Out_s005087b0& b);
VecC_s005087b0 Normalize(const V3Out_s005087b0& v);
struct TanPair_s005087b0 { V3Out_s005087b0 t, b; TanPair_s005087b0(const V3Out_s005087b0& a, const V3Out_s005087b0& c) : t(a), b(c) {} };
struct IntVec_s005087b0 { int* b; int* e; int* c; int pad0, pad1; int& operator[](unsigned i) { int* q = b + i; return *q; } };
struct V3Vec_s005087b0 { V3Out_s005087b0* b; V3Out_s005087b0* e; V3Out_s005087b0* c; int pad0, pad1; V3Out_s005087b0& operator[](int i) { V3Out_s005087b0* q = b + i; return *q; } };
struct V2Vec_s005087b0 { Vec2_s005087b0* b; Vec2_s005087b0* e; Vec2_s005087b0* c; int pad0, pad1; unsigned size() const { return e - b; } };
struct TanVec_s005087b0 { TanPair_s005087b0* b; TanPair_s005087b0* e; TanPair_s005087b0* c; int pad0, pad1; void resize(unsigned n); };
struct CornerRef_s005087b0 { int first; unsigned corner; };
static inline float DotV(const V3Base_s005087b0& a, const V3Base_s005087b0& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static const signed char kNextOff_s005087b0[3] = { 1, 1, -2 };
static const signed char kPrevOff_s005087b0[3] = { 2, -1, -1 };
inline void Neighbors(unsigned c, unsigned& nx, unsigned& pv) {
    uint32_t hole[8];
    unsigned m = c - c / 3 * 3;
    nx = c + kNextOff_s005087b0[m];
    pv = c + kPrevOff_s005087b0[m];
}
struct MeshPaintTarget {
    char pad0[8];
    V3Vec_s005087b0 pos;
    V3Vec_s005087b0 nrm;
    V2Vec_s005087b0 uv;
    TanVec_s005087b0 tan;
    IntVec_s005087b0 posIdx;
    IntVec_s005087b0 nrmIdx;
    IntVec_s005087b0 uvIdx;
    char pad1[0x124 - 0x94];
    CornerRef_s005087b0* pairs;
    void BuildTangents();
};
// @ 0x005087b0
void MeshPaintTarget::BuildTangents()
{
    unsigned n = uv.size();
    tan.resize(n);
    for (unsigned i = 0; i < n; i++) {
        Vec2_s005087b0* p9; float n6; unsigned mid; unsigned t2; float t23; float v8; unsigned n17;
        CornerRef_s005087b0 owner; Vec2_s005087b0 elem; Vec2_s005087b0* p40; Vec2_s005087b0 t33;
        Vec2_s005087b0* p1; float n5; float s;
        owner = pairs[i];
        if (owner.first == -1)
            continue;
        t2 = owner.corner;
        Neighbors(t2, mid, n17);
        p40 = uv.b + uvIdx[t2];
        p1 = uv.b + uvIdx[mid];
        p9 = uv.b + uvIdx[n17];
        t33 = Vec2Sub_0050cfb0(*p1, *p40);
        elem = Vec2Sub_0050cfb0(*p9, *p40);
        n5 = t33[0];
        n6 = t33[1];
        v8 = elem[0];
        t23 = elem[1];
        s = n5 * t23 - v8 * n6;
        if (s > 1e-7f) {
            float pNode = 1.0f / s;
            Vec2_s005087b0 v24;
            v24 = Vec2Mul_0050e190(Vec2_s005087b0(t23, -n6), pNode);
            V3Out_s005087b0* t11 = pos.b + posIdx[t2];
            V3Out_s005087b0* t7 = pos.b + posIdx[mid];
            V3Out_s005087b0* z = pos.b + posIdx[n17];
            Vec3_s005087b0 v30;
            v30 = *t7 - *t11;
            Vec3_s005087b0 t20;
            t20 = *z - *t11;
            Vec3_s005087b0 mem;
            mem = v24[0] * v30 + v24[1] * t20;
            V3Out_s005087b0 res(nrm[nrmIdx[t2]]);
            VecC_s005087b0 t12 = Normalize(mem - DotV(res, mem) * res);
            V3Out_s005087b0 node = Cross(res, t12);
            tan.b[i] = TanPair_s005087b0(t12, node);
            ScratchSlots<5>();
        } else {
            V3Out_s005087b0* data = pos.b + posIdx[t2];
            V3Out_s005087b0* t34 = pos.b + posIdx[mid];
            V3Out_s005087b0* v4 = pos.b + posIdx[n17];
            V3Out_s005087b0* t20 = nrm.b + nrmIdx[t2];
            VecC_s005087b0 left; VecC_s005087b0 size;
            size = Normalize(Cross(*v4 - *data, *t20));
            left = Normalize(Cross(*t20, size));
            tan.b[i] = TanPair_s005087b0(size, left);
            ScratchSlots<10>();
        }
    }
}

struct VecV_s0050a730 { void* mpBegin; void* mpEnd; void* mpCap; int pad0, pad1; };
struct VecU_s0050a730 { unsigned int* mpBegin; unsigned int* mpEnd; unsigned int* mpCap; int pad0, pad1; };
struct SlotTable_s0050a730_exact {
    char pad00[8];
    VecV_s0050a730 mVerts;
    char pad1c[0x58 - 0x1c];
    VecU_s0050a730 mIndices;
    char rest[0x200 - 0x6c];
    int FaceHelper(int face);
};
struct FaceVectorDiff_s0050a730 { float x, y, z; FaceVectorDiff_s0050a730(const FaceVectorDiff_s0050a730&); };
struct FaceVector_s0050a730 {
    float x, y, z;
    __forceinline FaceVector_s0050a730(const FaceVectorDiff_s0050a730& v) { x = v.x; y = v.y; z = v.z; }
    FaceVector_s0050a730(const FaceVector_s0050a730& v);
    const float& operator[](int n) const { return (&x)[n]; }
};
FaceVectorDiff_s0050a730 __cdecl operator-(const FaceVector_s0050a730& a, const FaceVector_s0050a730& b);
FaceVector_s0050a730 __cdecl Cross(const FaceVector_s0050a730& a, const FaceVector_s0050a730& b);
FaceVector_s0050a730 __cdecl Abs(const FaceVector_s0050a730& v);
int __cdecl MaxAxis(const FaceVector_s0050a730& v);
extern const float kFaceZero;
struct FaceEdge_s0050a730 : FaceVector_s0050a730 {
    __forceinline FaceEdge_s0050a730(const FaceVectorDiff_s0050a730& v) : FaceVector_s0050a730(v) {}
    __forceinline ~FaceEdge_s0050a730() { ScratchSlots<9>(); }
};
// @ 0x0050a730
int SlotTable_s0050a730_exact::FaceHelper(int i)
{
    const FaceVector_s0050a730* tris = (const FaceVector_s0050a730*)mVerts.mpBegin;
    unsigned int* verts = mIndices.mpBegin;
    FaceVector_s0050a730 edge02 = tris[verts[i * 3 + 2]] - tris[verts[i * 3]];
    FaceVector_s0050a730 norm = Cross(FaceEdge_s0050a730(tris[verts[i * 3 + 1]] - tris[verts[i * 3]]), edge02);
    int major = MaxAxis(Abs(norm));
    return major * 2 + (kFaceZero > norm[major] ? 1 : 0);
}

// ---- verbatim byte-exact reconstruction from match/slices/s00508fd0/s00508fd0_builderA.{h,cpp} ----
struct AL_s00508fd0 { char mState; };
struct NW_s00508fd0 { int mId; int mSlotData; int mSlot; };
struct __declspec(align(4)) NWB_s00508fd0 {
    NW_s00508fd0* mpBegin;
    NW_s00508fd0* mpEnd;
    NW_s00508fd0* mpCap;
    int mF0c;
    int mF10;
    int mF14;
    void Erase(NW_s00508fd0* first, NW_s00508fd0* last);
    void Copy(const NWB_s00508fd0& x);
    void Dtor();
    unsigned Count() { return ((char*)mpEnd - (char*)mpBegin) / 12; }
    __forceinline void Clear() { unsigned v0, v1, v2; Erase(mpBegin, mpEnd); }
    __forceinline void SetSlotData(int* p) { mpEnd[-1].mSlotData = *p; }
    __forceinline void SetSlot(int* p) { mpEnd[-1].mSlot = *p; }
};
struct NWV_s00508fd0 : NWB_s00508fd0 {
    NW_s00508fd0 mStorage[0xd8 / 12];
    void Ctor(const AL_s00508fd0& alloc);
    void Initialize_00503630();
    void Add();
    __forceinline void Create() { AL_s00508fd0 cur; Ctor(cur); Initialize_00503630(); }
    __forceinline unsigned TakeSlot() { unsigned d0, d1, d2, d3, d4, d5; return Count(); }
    __forceinline void Sweep() { for (NW_s00508fd0* p = mpBegin; p < mpEnd; p += 1) {} }
};
struct IdVec_s00508fd0 {
    int* mpBegin; int* mpEnd; int* mpCap; unsigned mAlloc[2];
    void Resize(unsigned n);
    int Count() { return mpEnd - mpBegin; }
};
struct IdList_s00508fd0 {
    int* mpBegin; int* mpEnd; int* mpCap; unsigned mAlloc[2];
    __forceinline int& operator[](unsigned i) { return mpBegin[i]; }
};
struct Pair_s00508fd0 { int mSlot[2]; __forceinline int& At(unsigned col) { return mSlot[col]; } };
struct PairTab_s00508fd0 {
    Pair_s00508fd0* mpBegin; Pair_s00508fd0* mpEnd; Pair_s00508fd0* mpCap;
    void Resize(unsigned n);
};
struct SkinBuildData_s00508fd0 {
    unsigned mIndex; unsigned mf04;
    IdVec_s00508fd0 mNodes;
    char pad20[0x6c - 0x1c];
    IdVec_s00508fd0 mSlots6c;
    NWB_s00508fd0 mRecs;
    char pad98[0xe4 - 0x98];
};
struct PtrVec_s00508fd0 {
    SkinBuildData_s00508fd0** mpBegin; SkinBuildData_s00508fd0** mpEnd; SkinBuildData_s00508fd0** mpCap;
    unsigned Count() { return mpEnd - mpBegin; }
};
struct MPT_s00508fd0 {
    char pad00[0x08];
    NWB_s00508fd0 mNodes;
    char pad20[0x58 - 0x20];
    IdList_s00508fd0 mIds;
    IdList_s00508fd0 mSlotData;
    IdList_s00508fd0 mSlots80;
    char pad94[0x50];
    PtrVec_s00508fd0 mParts;
    char padf0[0x1c];
    int mTotal;
    char pad110[0xa8];
    PairTab_s00508fd0 mBaseTabTab;
    void Build();
    __forceinline void FillPairs(const Pair_s00508fd0& fill) {
        Pair_s00508fd0* baseEnd;
        Pair_s00508fd0* base;
        base = mBaseTabTab.mpEnd;
        baseEnd = mBaseTabTab.mpBegin;
        for (Pair_s00508fd0* p = baseEnd; p != base; p += 1)
            *p = fill;
    }
};

// @ 0x00508fd0
void MPT_s00508fd0::Build()
{
    char id[0x18];
    int first;
    unsigned count;
    NWV_s00508fd0 res;
    unsigned corner;
    int nNodes;
    unsigned elem;
    Pair_s00508fd0 last;
    SkinBuildData_s00508fd0* dst;
    unsigned nHdr;
    int allocByte;
    unsigned ok;
    NWB_s00508fd0* nodes;
    unsigned j, m, pos, node;

    mTotal = 0;
    first = 0;
    nodes = &mNodes;
    mBaseTabTab.Resize((nodes->Count() + 1) >> 1);
    res.Create();
    for (count = 0; count < mParts.Count(); ++count) {
        dst = mParts.mpBegin[count];
        dst->mSlots6c.Resize(dst->mNodes.Count() * 3);
        dst->mRecs.Clear();
        res.Erase(res.mpBegin, res.mpEnd);
        last.mSlot[0] = last.mSlot[1] = -1;
        FillPairs(last);
        for (elem = 0; elem < dst->mNodes.Count(); ++elem) {
            nNodes = dst->mNodes.mpBegin[elem];
            for (corner = 0; corner < 3; ++corner) {
                ok = nNodes * 3 + corner;
                nHdr = mIds[ok];
                allocByte = mBaseTabTab.mpBegin[nHdr >> 1].At(nHdr & 1);
                if (allocByte == -1) {
                    allocByte = res.TakeSlot();
                    res.Add();
                    res.mpEnd[-1].mId = nHdr;
                    res.SetSlotData(&mSlotData[ok]);
                    res.SetSlot(&mSlots80[ok]);
                    mBaseTabTab.mpBegin[nHdr >> 1].At(nHdr & 1) = allocByte;
                }
                dst->mSlots6c.mpBegin[elem * 3 + corner] = allocByte;
            }
        }
        dst->mRecs.Copy(res);
        mTotal = mTotal + dst->mRecs.Count();
        first = first + dst->mSlots6c.Count();
    }
    res.Sweep();
    res.Dtor();
}

// ---- round-4 migration from match/slices (0x0050c5a0 .. 0x0050f070) ----


// @ 0x0050c5a0
#pragma optimize("y", off)
float* MeshBVH::InterpB(float* out, int tri, float u, float v)
{
    float v_l36_c;
    float v_l32_p;
    float v_l28_g;
    int v_l24;
    float v_l20_q;
    int v_l16_i;
    float v_l12_40;
    float v_l8;
    int v_l84[3];
    int v_l72_l[3];
    int v_l60_f[3];
    int v_l48[3];
    int v_l96[3];
    int v_l100;
    int dead_0_22[6];
    int v_l104;
    v_l16_i = (int)(int)*(int*)((char*)(int)this + 28);
    v_l100 = (int)(int)*(int*)((char*)(int)this + 108);
    v_l24 = v_l100 + (tri * 3 << 2);
    v_l20_q = *(float*)((char*)(int)&u + (Index_s0050c230(0) << 2));
    v_l12_40 = *(float*)((char*)(int)&u + (Index_s0050c230(1) << 2));
    v_l8 = (float)((float)((float)(1.0f) - v_l20_q) - v_l12_40);
    v_l104 = (int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&v_l96, (unsigned int)(int)((int (__cdecl*)(...))(rw::math::fpu::Vector3Value (*)(const rw::math::fpu::Vector3Template<float, 0>&, const rw::math::fpu::Vector3Template<float, 0>&))&rw::math::fpu::operator+)((unsigned int)(int)&v_l84, (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l72_l, (unsigned int)(int)(int)&v_l8, (unsigned int)(int)((int)((int)*(int*)(char*)v_l24 * 12) + v_l16_i)), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l60_f, (unsigned int)(int)(int)&v_l20_q, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 4) * 12) + v_l16_i))), (unsigned int)(int)((int (__cdecl*)(...))&Vector3_Scale)((unsigned int)(int)&v_l48, (unsigned int)(int)(int)&v_l12_40, (unsigned int)(int)((int)((int)*(int*)((char*)v_l24 + 8) * 12) + v_l16_i)));
    v_l36_c = *(float*)(char*)v_l104;
    v_l32_p = *(float*)((char*)v_l104 + 4);
    v_l28_g = *(float*)((char*)v_l104 + 8);
    ((void (__cdecl*)(...))&Vector3_Normalize)((unsigned int)(int)out, (unsigned int)(int)(int)&v_l36_c);
    return out;
}
#pragma optimize("", on)

// @ 0x0050cfb0  (2-component subtract: out = a - b)
float* __cdecl Sub2(float* out, float* a, float* b)
{
    struct Components { float x, y; };
    Components result = {a[0] - b[0], a[1] - b[1]};
    Components difference = {result.x, result.y};
    out[0] = difference.x;
    out[1] = difference.y;
    return out;
}

// @ 0x0050d020  (2-component scale: out *= s)
float* __cdecl Scale2(float* out, float* s)
{
    struct Components { float x, y; };
    Components scaled = {out[0] * s[0], out[1] * s[0]};
    out[0] = scaled.x;
    out[1] = scaled.y;
    return out;
}

// ---------------------------------------------------------------------------
// 2-float helpers (0x0050e190)
// ---------------------------------------------------------------------------
struct V2 { float x, y; V2() {} V2(float a, float b) : x(a), y(b) {} };

// @ 0x0050e190  out = { a.x * b.x, a.y * b.x }
V2* Mul2(V2* out, const V2* a, const V2* b)
{
    V2 r(a->x * b->x, a->y * b->x);
    out->x = r.x;
    out->y = r.y;
    return out;
}

// eastl::copy (the range copies below carry the three selector bools)
template <class In, class Out>
inline Out CopyImpl(In first, In last, Out dest)
{
    for (; first != last; ++dest, ++first)
        *dest = *first;
    return dest;
}
template <class In, class Out>
inline Out Copy(In first, In last, Out result)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, result);
}
template <class T>
inline void Destruct(T* first, T* last)
{
    for (; first < last; ++first)
        first->~T();
}

// vector<pair<int,int>>  (stride 8)
struct P2 { int first; int second; };
struct Vec8 {
    P2* mpBegin;
    P2* mpEnd;
    P2* mpCapacity;
    uint32_t mAlloc;
    P2* erase(P2* position);
};

// @ 0x005098a0
#pragma optimize("y", off)
extern "C" unsigned char g_013f18d0[];
struct RawVec8 { void dealloc(); };   // 0x0045daf0
struct Span_s005098a0 { int f_0; int f_4; };
struct Link_s005098a0 { int f_0; };
template<class T> __forceinline T Value_s005098a0(T v) { return v; }
void LookupTable::Rebuild()
{
    int v_l44_f;
    bool v_l37_x;
    int v_l36_c;
    int v_l32_p;
    int v_l28_g;
    int v_l24;
    int dead_0_15[3];
    int v_l8;
    int v_l52_w;
    int v_l48;
    char dead_5_b;
    char dead_4;
    char dead_3_46;
    char dead_2_10;
    char dead_1_33;
    char n1;
    int v_l60_n;
    unsigned char v_l53;
    int v_l84_x;
    Link_s005098a0* v_l80_o;
    int v_l76_b;
    int v_l72_d;
    unsigned char v_l68_u;
    char dead_6;
    int dead_8_39[3];
    int v_l148_12;
    Span_s005098a0* obj1;
    int dead_7[14];
    ((Obj*)&v_l28_g)->FUN_00540470((int)&n1);
    v_l8 = 0;
    for (; (v_l76_b = (int)this + 188, (unsigned int)v_l8 < (unsigned int)(int)((int)((int)*(int*)((char*)v_l76_b + 4) - (int)*(int*)(char*)v_l76_b) >> 2)); v_l8 = v_l8 + 1) {
        v_l32_p = (*(int**)((char*)this + 188))[v_l8];
        v_l36_c = v_l32_p;
        ((ScriptQueueVec*)&v_l28_g)->erase((ParticleSelectEntry*)v_l28_g, (ParticleSelectEntry*)v_l24);
        do {
            v_l80_o = (Link_s005098a0*)((int)(*(int**)((char*)this + 88)) + (v_l36_c << 2));
            v_l84_x = *((char*)(v_l36_c - (int)((unsigned int)v_l36_c / 3) * 3) + (int)g_013f18d0) + v_l36_c;
            v_l37_x = (unsigned int)v_l80_o->f_0 < (unsigned int)(*(int**)((char*)this + 88))[v_l84_x];
            v_l72_d = v_l36_c;
            v_l68_u = v_l37_x;
            ((Obj*)&v_l28_g)->Widen(&v_l72_d);
            v_l36_c = (*(int**)((char*)this + 148))[v_l36_c];
        } while (v_l36_c != v_l32_p);
        while ((unsigned int)((v_l24 - v_l28_g) >> 3) >= 2) {
            v_l44_f = *(int*)((char*)v_l28_g + (Value_s005098a0(0) << 3));
            v_l48 = -1;
            v_l53 = *(unsigned char*)((char*)v_l28_g + (Value_s005098a0(0) << 3) + 4);
            v_l52_w = 1;
            for (; (unsigned int)v_l52_w < (unsigned int)((v_l24 - v_l28_g) >> 3); ++v_l52_w) {
                if (v_l53 != *(unsigned char*)((char*)v_l28_g + v_l52_w * 8 + 4)) {
                    v_l48 = *(int*)((char*)v_l28_g + v_l52_w * 8);
                    break;
                }
            }
            if (v_l52_w == ((v_l24 - v_l28_g) >> 3)) {
                break;
            }
            (*(int**)((char*)this + 148))[v_l44_f] = v_l48;
            (*(int**)((char*)this + 148))[v_l48] = v_l44_f;
            ((Vec8*)&v_l28_g)->erase((P2*)(v_l28_g + (v_l52_w << 3)));
            ((Vec8*)&v_l28_g)->erase((P2*)((Value_s005098a0(0) << 3) + v_l28_g));
        }
        while (!((VectorU32*)&v_l28_g)->empty()) {
            v_l60_n = *(int*)((char*)v_l24 - 8);
            v_l24 -= 8;
            (*(int**)((char*)this + 148))[v_l60_n] = v_l60_n;
        }
    }
    obj1 = (Span_s005098a0*)(int**)((char*)this + 188);
    ((UIntVecOut*)obj1)->erase((unsigned int*)obj1->f_0, (unsigned int*)obj1->f_4);
    v_l148_12 = v_l28_g;
    for (; (unsigned int)v_l148_12 < (unsigned int)v_l24; v_l148_12 += 8) {
    }
    ((RawVec8*)&v_l28_g)->dealloc();
}
#pragma optimize("", on)

// @ 0x0050e200
P2* Vec8::erase(P2* position)
{
    if (position + 1 < mpEnd)
        Copy(position + 1, mpEnd, position);
    --mpEnd;
    return position;
}

// vector<T24>  (stride 0x18)
// @ 0x0050e690
T24* Vec24::erase(T24* first, T24* last)
{
    T24* const position = Copy(last, mpEnd, first);
    Destruct(position, mpEnd);
    mpEnd -= (last - first);
    return first;
}

// ---------------------------------------------------------------------------
// hashing (0x0050e850 / 0x0050ea00)
// ---------------------------------------------------------------------------
inline uint32_t FNV1(uint32_t h, uint32_t c) { return h * 0x1000193u ^ c; }

// @ 0x0050ea00
uint32_t HashWord(uint32_t x)
{
    uint32_t h = FNV1(0x811c9dc5u, ((const uint8_t*)&x)[2]);
    h = FNV1(h, ((const uint8_t*)&x)[1]);
    h = FNV1(h, ((const uint8_t*)&x)[0]);
    return h;
}


struct HashKey { uint32_t mInstance, mType; };
inline bool SameWord(uint32_t a, uint32_t b) { return a == b; }
struct HashSlot : HashEntry {
    bool IsFree() const { return ((const uint8_t*)&mInstance)[3] == 0xff; }
    bool Is(uint32_t instance, uint32_t type) const { return SameWord(mInstance, instance) && SameWord(mType, type); }
};
struct HashSlots {
    HashSlot* mpBegin;
    HashSlot& operator[](uint32_t i) { return mpBegin[i]; }
};
inline uint32_t HashOf(const HashKey& key, uint8_t group)
{
    uint32_t id;                   // never used, but it has its place in the frame
    uint32_t typeID = key.mType;
    uint32_t instance = key.mInstance;
    uint32_t h = HashWord(instance);
    return (h * 0x1000193) ^ group ^ typeID;
}

// The slot that holds the key (a, b), or the free one where it would go; -1 when the table is full.
// @ 0x0050e850
uint32_t HashTable::FindSlot(uint32_t a, uint32_t b)
{
    const uint32_t h = HashOf((const HashKey&)a, 0);
    uint32_t slot = h & 0x7fff;
    if ((*(HashSlots*)this)[slot].IsFree())
        return slot;
    if ((*(HashSlots*)this)[slot].Is(a, b))
        return slot;
    const uint32_t step = ((h >> 16) | (h << 16) | 1) & 0x7fff;
    uint32_t probes = 1;
    while (true) {
        slot = (slot + step) & 0x7fff;
        ++probes;
        if ((*(HashSlots*)this)[slot].Is(a, b))
            return slot;
        if ((*(HashSlots*)this)[slot].IsFree())
            return slot;
        if (probes > 0x8000)
            break;
    }
    return 0xffffffff;
}

// ---- byte-exact lifted functions from match/slices (round-4 batch 2) ----
// Machine-shaped on purpose: temporaries, casts and FUN_/g_ names by address.

extern "C" void __cdecl FUN_0050f7f0(...);   // 0x0050f7f0
extern "C" void __cdecl FUN_004b2400(...);   // 0x004b2400
extern "C" void* __cdecl FUN_00511810(...);  // 0x00511810 (Alloc100)
struct Elem;
namespace eastl {
template <typename In, typename Out> Out copy_backward(In first, In last, Out resultEnd);   // 0x00511d00
template <typename T> T* uninitialized_relocate_commit(T* first, T* last, T* dest);        // 0x00511880
}
extern "C" void* __cdecl FUN_00511d50(...);  // 0x00511d50 (UninitRelocateMove100)
struct C_0050e750 { void* f(int, unsigned int, unsigned int); };
struct D_0050e310 { void FUN_0050e310(int a4); };
template <int N> struct FixedVector { FixedVector(); };

struct D_0050cec0 { int FUN_0050cec0(int a4); };
#pragma pack(push, 1)
struct Fr0_0050cec0 {
    int dead0[43];
    int v_l16;
    int dead1[1];
    int v_l8;
};
struct Fr1_0050cec0 {
    int dead0[1];
};
#pragma pack(pop)

// @ 0x0050cec0
int D_0050cec0::FUN_0050cec0(int a4)
{
    Fr0_0050cec0 fb;
    Fr1_0050cec0 fa;
    fb.v_l8 = (int)this + 24;
    *(int*)(char*)(int)this = 0;
    *(int*)((char*)(int)this + 4) = 0;
    *(int*)((char*)(int)this + 8) = 0;
    fb.v_l16 = (int)this + 12;
    *(int*)((char*)fb.v_l16 + 4) = fb.v_l8;
    *(int*)((char*)(int)this + 4) = (int)this + 24;
    *(int*)(char*)(int)this = (int)*(int*)((char*)(int)this + 4);
    *(int*)((char*)(int)this + 8) = (int)((int)*(int*)(char*)(int)this + 1600);
    ((D_0050e310*)this)->FUN_0050e310((int)a4);
    return (int)this;
}

struct S6 { int m0; int m1; int m2; int m3; int m4; int m5; };
struct D_0050d070 { int FUN_0050d070(int a4); };
// @ 0x0050d070
int D_0050d070::FUN_0050d070(int a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l112_10;
    int v_l108;
    int v_l104_70;
    unsigned char v_l98_c;
    char dead_1_c;
    int v_l96_e;
    int v_l92_h;
    int v_l88_j;
    int v_l84_m;
    int v_l80;
    int v_l136_22;
    int v_l132_19;
    int dead_2[4];
    unsigned char v_l141_20;
    int v_l140;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if (a4 != (int)this) {
        v_l8 = (int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 24);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 24)) {
            v_l12_40 = (int)((C_0050e750*)this)->f((unsigned int)v_l8, (unsigned int)(int)*(int*)(char*)a4, (unsigned int)(int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 24) {
            }
            v_l68 = (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 24);
            v_l64_r = (int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(v_l8 * 24 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24)) {
                v_l92_h = (int)*(int*)(char*)(int)this;
                v_l88_j = (int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24) * 24) + (int)*(int*)(char*)a4);
                v_l84_m = (int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_h;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88_j; v_l80 = v_l80 + 24, v_l76_r = v_l76_r + 24) {
                    *(S6*)v_l80 = *(S6*)v_l76_r;
                }
                v_l140 = (int)*(int*)((char*)(int)this + 4);
                v_l136_22 = (int)*(int*)((char*)a4 + 4);
                v_l132_19 = (int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 24) * 24) + (int)*(int*)(char*)a4);
                v_l104_70 = v_l140;
                v_l108 = v_l136_22;
                v_l112_10 = v_l132_19;
                FUN_004b2400((unsigned int)(int)&v_l96_e, (unsigned int)v_l112_10, (unsigned int)v_l108, (unsigned int)v_l104_70, (unsigned int)(int)v_l98_c);
            } else {
                v_l164_60 = (int)*(int*)(char*)(int)this;
                v_l160_c = (int)*(int*)((char*)a4 + 4);
                v_l156 = (int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_20 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 24, v_l148_20 = v_l148_20 + 24) {
                    *(S6*)v_l152_13 = *(S6*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 24) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(v_l8 * 24 + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}

#pragma pack(push, 1)
struct Fr0_0050da90 {
    int v_l64;
    int v_l60;
    int v_l56;
    int dead0[6];
    int v_l28;
    int v_l24;
    int v_l20;
    char dead1;
    char dead2;
    unsigned char v_l14;
    char dead3;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0050da90
int D_0050da90::FUN_0050da90(int a4)
{
    Fr0_0050da90 fb;
    fb.v_l8 = (int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 20);
    *(int*)(char*)(int)this = (int)(fb.v_l8 != 0 ? (int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)((unsigned int)(fb.v_l8 * 20)), (unsigned int)((unsigned int)4), (unsigned int)((unsigned int)0)) : 0);
    *(int*)((char*)(int)this + 4) = (int)*(int*)(char*)(int)this;
    *(int*)((char*)(int)this + 8) = (int)(fb.v_l8 * 20 + (int)*(int*)(char*)(int)this);
    fb.v_l64 = (int)*(int*)(char*)(int)this;
    fb.v_l60 = (int)*(int*)((char*)a4 + 4);
    fb.v_l56 = (int)*(int*)(char*)a4;
    fb.v_l20 = fb.v_l64;
    fb.v_l24 = fb.v_l60;
    fb.v_l28 = fb.v_l56;
    FUN_0050f7f0((unsigned int)(int)&fb.v_l12, (unsigned int)fb.v_l28, (unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)(int)fb.v_l14);
    *(int*)((char*)(int)this + 4) = fb.v_l12;
    return (int)this;
}

struct S5 { int m0; int m1; int m2; int m3; int m4; };
struct D_0050eab0 { int FUN_0050eab0(int a4, int a8, int a12); };
struct D_0050db60 { int FUN_0050db60(int a4); };
// @ 0x0050db60
int D_0050db60::FUN_0050db60(int a4)
{
    int v_l64_r;
    int v_l60_g;
    int v_l56_j;
    int dead_0_15[9];
    int v_l16_i;
    int v_l12_40;
    int v_l8;
    unsigned char v_l70_i;
    unsigned char v_l69_k;
    int v_l68;
    int v_l76_r;
    unsigned char v_l71;
    int v_l112_10;
    int v_l108;
    int v_l104_70;
    unsigned char v_l98_c;
    char dead_1_c;
    int v_l96_e;
    int v_l92_h;
    int v_l88_j;
    int v_l84_m;
    int v_l80;
    int v_l136_22;
    int v_l132_19;
    int dead_2[4];
    unsigned char v_l141_20;
    int v_l140;
    int v_l152_13;
    int v_l148_20;
    unsigned char v_l143_10;
    unsigned char v_l142;
    int v_l168_20;
    int v_l164_60;
    int v_l160_c;
    int v_l156;
    if (a4 != (int)this) {
        v_l8 = (int)((int)((int)*(int*)((char*)a4 + 4) - (int)*(int*)(char*)a4) / 20);
        if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20)) {
            v_l12_40 = (int)((D_0050eab0*)this)->FUN_0050eab0((int)v_l8, (int)*(int*)(char*)a4, (int)*(int*)((char*)a4 + 4));
            v_l56_j = (int)*(int*)(char*)(int)this;
            for (; (unsigned int)v_l56_j < (unsigned int)*(int*)((char*)(int)this + 4); v_l56_j = v_l56_j + 20) {
            }
            v_l68 = (int)((int)((int)*(int*)((char*)(int)this + 8) - (int)*(int*)(char*)(int)this) / 20);
            v_l64_r = (int)*(int*)(char*)(int)this;
            if (v_l64_r != 0) {
                if ((int)*(int*)((char*)v_l64_r - 4) != 0) {
                    v_l60_g = v_l64_r;
                    operator delete[]((void*)v_l60_g);
                }
            }
            *(int*)(char*)(int)this = v_l12_40;
            *(int*)((char*)(int)this + 8) = (int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
        } else {
            if ((unsigned int)v_l8 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20)) {
                v_l92_h = (int)*(int*)(char*)(int)this;
                v_l88_j = (int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4);
                v_l84_m = (int)*(int*)(char*)a4;
                v_l70_i = (unsigned char)0;
                v_l69_k = (unsigned char)0;
                v_l71 = (unsigned char)0;
                v_l80 = v_l92_h;
                v_l76_r = v_l84_m;
                for (; v_l76_r != v_l88_j; v_l80 = v_l80 + 20, v_l76_r = v_l76_r + 20) {
                    *(S5*)v_l80 = *(S5*)v_l76_r;
                }
                v_l140 = (int)*(int*)((char*)(int)this + 4);
                v_l136_22 = (int)*(int*)((char*)a4 + 4);
                v_l132_19 = (int)((int)((int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 20) * 20) + (int)*(int*)(char*)a4);
                v_l104_70 = v_l140;
                v_l108 = v_l136_22;
                v_l112_10 = v_l132_19;
                FUN_0050f7f0((unsigned int)(int)&v_l96_e, (unsigned int)v_l112_10, (unsigned int)v_l108, (unsigned int)v_l104_70, (unsigned int)(int)v_l98_c);
            } else {
                v_l164_60 = (int)*(int*)(char*)(int)this;
                v_l160_c = (int)*(int*)((char*)a4 + 4);
                v_l156 = (int)*(int*)(char*)a4;
                v_l142 = (unsigned char)0;
                v_l141_20 = (unsigned char)0;
                v_l143_10 = (unsigned char)0;
                v_l152_13 = v_l164_60;
                v_l148_20 = v_l156;
                for (; v_l148_20 != v_l160_c; v_l152_13 = v_l152_13 + 20, v_l148_20 = v_l148_20 + 20) {
                    *(S5*)v_l152_13 = *(S5*)v_l148_20;
                }
                v_l16_i = v_l152_13;
                v_l168_20 = v_l16_i;
                for (; (unsigned int)v_l168_20 < (unsigned int)*(int*)((char*)(int)this + 4); v_l168_20 = v_l168_20 + 20) {
                }
            }
        }
        *(int*)((char*)(int)this + 4) = (int)(v_l8 * 20 + (int)*(int*)(char*)(int)this);
    }
    return (int)this;
}

#pragma pack(push, 1)
struct Fr0_0050e310 {
    int dead0[17];
    int v_l128;
    int v_l124;
    int v_l120;
    int dead1[3];
    int v_l104;
    int v_l100;
    int dead2[20];
    float v_l16;
    float v_l12;
    float v_l8;
};
#pragma pack(pop)
struct D_0050eca0 { int FUN_0050eca0(int a4, int a8); };
struct D_0050fc30 { void FUN_0050fc30(int, int, int); };
// @ 0x0050e310
void D_0050e310::FUN_0050e310(int a4)
{
    Fr0_0050e310 fb;
    if ((unsigned int)a4 > (unsigned int)(int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 100)) {
        ((FixedVector<64>*)&fb.v_l104)->FixedVector<64>::FixedVector();
        fb.v_l16 = (float)*(float*)g_01485378;
        fb.v_l12 = (float)*(float*)g_01485378;
        fb.v_l8 = (float)*(float*)g_01485378;
        fb.v_l124 = (int)(a4 - (int)((int)((int)*(int*)((char*)(int)this + 4) - (int)*(int*)(char*)(int)this) / 100));
        fb.v_l120 = (int)*(int*)((char*)(int)this + 4);
        ((D_0050fc30*)(int)this)->FUN_0050fc30((unsigned int)fb.v_l120, (unsigned int)fb.v_l124, (unsigned int)(int)&fb.v_l104);
        fb.v_l128 = fb.v_l104;
        for (; (unsigned int)fb.v_l128 < (unsigned int)fb.v_l100; fb.v_l128 = fb.v_l128 + 4) {
        }
        ((StrWriter*)(int)&fb.v_l104)->Free();
    } else {
        ((D_0050eca0*)this)->FUN_0050eca0((int)(a4 * 100 + (int)*(int*)(char*)(int)this), (int)*(int*)((char*)(int)this + 4));
    }
    return;
}

#pragma pack(push, 1)
struct Fr0_0050eab0 {
    int v_l64;
    int v_l60;
    int v_l56;
    int dead0[6];
    int v_l28;
    int v_l24;
    int v_l20;
    char dead1;
    char dead2;
    unsigned char v_l14;
    char dead3;
    int v_l12;
    int v_l8;
};
#pragma pack(pop)
// @ 0x0050eab0
int D_0050eab0::FUN_0050eab0(int a4, int a8, int a12)
{
    Fr0_0050eab0 fb;
    fb.v_l8 = (int)(a4 != 0 ? (int)EASTL_Allocate((void *)((unsigned int)((int)this + 12)), (unsigned int)((unsigned int)(a4 * 20)), (unsigned int)((unsigned int)4), (unsigned int)((unsigned int)0)) : 0);
    fb.v_l64 = fb.v_l8;
    fb.v_l60 = a12;
    fb.v_l56 = a8;
    fb.v_l20 = fb.v_l64;
    fb.v_l24 = fb.v_l60;
    fb.v_l28 = fb.v_l56;
    FUN_0050f7f0((unsigned int)(int)&fb.v_l12, (unsigned int)fb.v_l28, (unsigned int)fb.v_l24, (unsigned int)fb.v_l20, (unsigned int)(int)fb.v_l14);
    return fb.v_l8;
}

#pragma pack(push, 1)
struct Fr0_0050eca0 {
    int v_l60;
    int v_l56;
    int dead0[3];
    int v_l40;
    int v_l36;
    int v_l32;
    int v_l28;
    int dead1[3];
    char dead2;
    unsigned char v_l11;
    unsigned char v_l10;
    unsigned char v_l9;
    int v_l8;
};
#pragma pack(pop)
inline void il2c_d_FUN_00f47380_mig(int p, int fl) { if (fl & 1) operator delete[]((void*)p); }
struct D_0050f210 { int FUN_0050f210(int); };
// @ 0x0050eca0
int D_0050eca0::FUN_0050eca0(int a4, int a8)
{
    Fr0_0050eca0 fb;
    fb.v_l36 = (int)*(int*)((char*)(int)this + 4);
    fb.v_l10 = (unsigned char)0;
    fb.v_l9 = (unsigned char)0;
    fb.v_l11 = (unsigned char)0;
    fb.v_l32 = a4;
    fb.v_l28 = a8;
    for (; fb.v_l28 != fb.v_l36; fb.v_l32 = fb.v_l32 + 100, fb.v_l28 = fb.v_l28 + 100) {
        ((D_0050f210*)fb.v_l32)->FUN_0050f210((unsigned int)fb.v_l28);
    }
    fb.v_l8 = fb.v_l32;
    fb.v_l60 = (int)*(int*)((char*)(int)this + 4);
    fb.v_l56 = fb.v_l8;
    for (; (unsigned int)fb.v_l56 < (unsigned int)fb.v_l60; fb.v_l56 = fb.v_l56 + 100) {
        fb.v_l40 = (int)*(int*)(char*)fb.v_l56;
        for (; (unsigned int)fb.v_l40 < (unsigned int)*(int*)((char*)fb.v_l56 + 4); fb.v_l40 = fb.v_l40 + 4) {
        }
        ((StrWriter*)fb.v_l56)->Free();
        il2c_d_FUN_00f47380_mig(fb.v_l56, 0);
    }
    *(int*)((char*)(int)this + 4) = (int)((int)*(int*)((char*)(int)this + 4) - (a8 - a4) / 100 * 100);
    return a4;
}

// ---- ChartRow / ChartRowVector machinery (0x0050ed90, 0x0050f070) ----
struct FixedVec100 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc[3];
    uint32_t mBuf[16];
    void Clear();   // 0x004c0b80
    void assign(uint32_t* first, uint32_t* last, unsigned char tag);   // 0x0042c750
    FixedVec100& operator=(const FixedVec100& o)
    {
        if (this != &o) {
            ((UIntVecOut*)this)->erase(mpBegin, mpEnd);
            unsigned char tag;
            assign(o.mpBegin, o.mpEnd, tag);
        }
        return *this;
    }
};
struct ChartRowBase {
    FixedVec100 vec;
    ChartRowBase();
    ChartRowBase(const ChartRowBase&);
};
struct ChartRow : ChartRowBase {
    float f58, f5c, f60;
    ChartRow() : f58(0), f5c(0), f60(0) {}
    ChartRow(const ChartRow& x) : ChartRowBase(x), f58(x.f58), f5c(x.f5c), f60(x.f60) {}
    ChartRow& operator=(const ChartRow& x);   // 0x0050f210
};
inline void DeleteElemConditional100(void* p, int flags) { if (flags & 1) operator delete[](p); }
namespace v100_50ed90_free {
inline void FreeBlock(void* p, uint32_t)
{
    void* pBlock = p;
    operator delete[](pBlock);
}
}
struct VecBase {
    ChartRow* mpBegin;
    ChartRow* mpEnd;
    ChartRow* mpCapacity;
    uint32_t mAlloc;
    ChartRow* mFixed;   // +0x10
    ~VecBase();
};
// @ 0x0050f070
VecBase::~VecBase()
{
    int q;
    ChartRow* n;
    void* p;
    if (mpBegin) {
        q = (int)((char*)mpCapacity - (char*)mpBegin) / (int)sizeof(ChartRow) * (int)sizeof(ChartRow);
        (void)q;
        n = mpBegin;
        if (n != mFixed) {
            p = n;
            operator delete[](p);
        }
    }
}

struct ChartRowVector : VecBase {
    ChartRow* EraseRange(ChartRow* first, ChartRow* last);   // 0x0050eca0
    void DoInsertValue(ChartRow* position, const ChartRow& value);  // 0x0050ed90
    inline void DoFree(ChartRow* p, uint32_t n) {
        if (p && (p != mFixed))
            v100_50ed90_free::FreeBlock(p, n * sizeof(ChartRow));
    }
};
namespace v100_50ed90 {
template <int N> inline void ScratchSlots() { uint32_t s[N]; }
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    ScratchSlots<2>();
    eastl::copy_backward((Elem*)first, (Elem*)last, (Elem*)dest);
}
template <typename T>
inline T* UninitCopyBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialCopy = false;
    T* result = (T*)FUN_00511d50((unsigned int)first, (unsigned int)last, (unsigned int)dest);
    ScratchSlots<8>();
    eastl::uninitialized_relocate_commit((Elem*)first, (Elem*)last, (Elem*)dest);
    return result;
}
}  // namespace v100_50ed90

// @ 0x0050ed90
void ChartRowVector::DoInsertValue(ChartRow* position, const ChartRow& value)
{
    if (mpEnd != mpCapacity) {
        const ChartRow* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) ChartRow(*(mpEnd - 1));
        v100_50ed90::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const uint32_t nPrevSize = (uint32_t)(mpEnd - mpBegin);
        const uint32_t nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        ChartRow* const pNewData = nNewSize ? (ChartRow*)FUN_00511810((unsigned int)&mAlloc, (unsigned int)(nNewSize * sizeof(ChartRow)), (unsigned int)4, (unsigned int)0) : 0;
        ChartRow* pNewEnd = (ChartRow*)RelocateCommit((void *)((unsigned int)mpBegin), (void *)((unsigned int)position), (void *)((unsigned int)pNewData));
        ::new ((void*)pNewEnd) ChartRow(value);
        ++pNewEnd;
        v100_50ed90::ScratchSlots<15>();
        pNewEnd = v100_50ed90::UninitCopyBack(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (uint32_t)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

// Globals this file owns
extern "C" const char g_13f116c[] = "Skinner";   // 0x013f116c
extern "C" const char g_13f187c[] = "V2FC4BC4BT2FT1F";   // 0x013f187c
extern "C" char g_13f188c[] = "pdP";   // 0x013f188c
