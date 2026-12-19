// Slice s00476dd0: eastl::vector<T> copy/realloc/erase/insert helpers and small copy loops.
// Built /Od /Ob1 /MD /Gy /TP.
#include "types.h"

inline void* operator new(unsigned int, void* p) { return p; }

typedef unsigned int uint;
void* EASTL_Allocate(void* alloc, uint bytes, uint align, uint flags);   // @ 0x0042dee0
void  EASTL_allocator_deallocate(void* p);                               // @ 0x00f47380

// refcounted member: the vtable slot the original releases through is slot 1 (+0x4)
struct Counted;
struct CountedVtbl {
    void* mpSlot0;                                  // +0x0
    void (*mpRelease)(Counted* p);                  // +0x4
};
struct Counted {
    CountedVtbl* mpVtbl;                            // +0x0
    void Release() { mpVtbl->mpRelease(this); }     // virtual slot 1
};

// dword stored immediately before an EASTL allocation block
struct AllocPrefix { uint32_t mDebugFill; };

// DoAssign's third argument is an empty iterator-category tag passed by value. The original
// /Od build passes an uninitialised one-byte local (0xcc, the harness stack fill pattern);
// the callee never reads it.
struct FwdTag { unsigned char mKind; };

// receiver stubs (the originals take `this` in ECX)
struct AllocOwner { void* ReallocRefs4(uint n, void* first, void* last); };
struct Elem7c {
    void Destroy7c();                                  // @ 0x0041f2d0
};
struct Range7c { void DestroyRange7c(char* first, char* last); };

inline void DestroyElem7c(Elem7c* element, unsigned int flags)
{
    element->Destroy7c();
    if (flags & 1)
        EASTL_allocator_deallocate(element);
}

// ---- generic 4-byte value ---------------------------------------------------------------
typedef uint I4;

// ---- vtable-bearing 16/32-byte elements ------------------------------------------------
struct V16 {
    char pad[0xc];
    Counted* mpRef;                                    // +0xc refcounted member
    V16& Assign(const V16& src);                       // @ 0x00424f70
};
struct V32 {
    V16 m0;                                            // +0x00
    V16 m1;                                            // +0x10 (refcounted ptr at +0x1c)
    V32& Assign(const V32& src);                       // @ 0x00424f10
};
struct Vec16 {
    V16* mpBegin; V16* mpEnd; V16* mpCapacity;
    V16* EraseV16(V16* first, V16* last);
    void Assign(const V16* first, const V16* last, FwdTag tag);   // @ 0x0042d020
};
struct Vec32 { V32* mpBegin; V32* mpEnd; V32* mpCapacity; V32* EraseV32(V32* first, V32* last); };

// ---- 4-byte vector embedded in Big8c ----------------------------------------------------
struct VecI4 {
    I4* mpBegin; I4* mpEnd; I4* mpCapacity;
    void Erase(I4* first, I4* last);                             // @ 0x004ce270
    void Assign(const I4* first, const I4* last, FwdTag tag);     // @ 0x0042cd50
};

// ---- 0x8c-byte element ------------------------------------------------------------------
struct Big8c {
    V16 m0;             // +0x00 refcounted 16-byte member
    uint32_t m10;       // +0x10
    VecI4 vec14;        // +0x14 vector of 4-byte values
    char pad20[0x24];   // +0x20
    Vec16 vec44;        // +0x44 vector of 16-byte values
    char pad50[0x3c];   // +0x50
    Big8c* Assign(const Big8c& src);                // @ 0x00477700 (assignment)
    Big8c* CopyConstruct(const Big8c& src);         // @ 0x0042cba0 (copy ctor)
};
struct VecBig8c {
    Big8c* mpBegin; Big8c* mpEnd; Big8c* mpCapacity;
    char mAllocator_0c;                             // +0xc allocator object (address only)
    void InsertValue(Big8c* position, const Big8c& value);
};

// ---- helpers ----------------------------------------------------------------------------
void CopyRangeRef(void* out, void* first, void* last, void* dst, char flag);  // @ 0x0042e860
void MoveV32(V32* p);                                // @ 0x00424f10
Big8c* UninitializedCopyBig8c(Big8c* first, Big8c* last, Big8c* dest);   // @ 0x0047b310
void Vec3Scale(float* out, const float* scale, const float* vec);         // @ 0x0041de40

// ---- 3x3 float matrix -------------------------------------------------------------------
struct Mat33 { float r[3][3]; };

// ---- int vector whose storage may live in a buffer it does not own ----------------------
// Layout: begin/end/capacity dwords, a 4-byte allocator object (passed by address to
// EASTL_Allocate), then a pointer to the storage the vector was seeded with.  The grow path
// skips the deallocation while mpBegin still points at that buffer (it is not heap-owned).
struct VecIntBuf {
    int* mpBegin;                                      // +0x00
    int* mpEnd;                                        // +0x04
    int* mpCapacity;                                   // +0x08
    void* mAllocator;                                  // +0x0c allocator object (address only)
    int* mpBuffer;                                     // +0x10 storage the vector was seeded with
    void DoInsertValue(int* position, const int& value);
    void DoFree(int* p, uint n);
};

I4* CopyDestruct4(I4* first, I4* last, I4* dest);

// @ 0x00476dd0
void* AllocOwner::ReallocRefs4(uint n, void* first, void* last)
{
    void* buf = n ? EASTL_Allocate((char*)this + 0xc, n << 2, 4, 0) : 0;
    CopyRangeRef(buf, first, last, buf, 0);
    return buf;
}

struct Int_476fe0 { int v; };   // the element as a 4-byte struct (copied as a struct)
namespace vib_476fe0 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct copy_backward_impl {
    template <typename T>
    static T* do_copy(T* first, T* last, T* dest)
    {
        while (last != first)
            *--dest = *--last;
        return dest;
    }
};
template <typename T>
inline void CopyBackward(T* first, T* last, T* dest)
{
    const bool bHasTrivialAssign = false;
    const bool bIsPointer = false;
    const bool bIsTrivial = false;
    copy_backward_impl::do_copy(first, last, dest);
}
inline void FreeBlock(void* p, uint)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}  // namespace vib_476fe0
inline void VecIntBuf::DoFree(int* p, uint n)
{
    if (p && (p != mpBuffer))        // do not free the storage we do not own
        vib_476fe0::FreeBlock(p, n * sizeof(int));
}

// @ 0x00476fe0  eastl::vector<int>::DoInsertValue(position, value)  (this in ECX, ret 8)
void VecIntBuf::DoInsertValue(int* position, const int& value)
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
        const uint nPrevSize = (uint)(mpEnd - mpBegin);
        const uint nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        int* const pNewData = nNewSize ? (int*)EASTL_Allocate((char*)this + 0xc, nNewSize * sizeof(int), 2, 0) : 0;
        int* pNewEnd = (int*)CopyDestruct4((I4*)mpBegin, (I4*)position, (I4*)pNewData);
        ::new ((void*)pNewEnd) Int_476fe0(*(const Int_476fe0*)&value);
        ++pNewEnd;
        pNewEnd = (int*)CopyDestruct4((I4*)position, (I4*)mpEnd, (I4*)pNewEnd);
        vib_476fe0::ScratchSlots<16>();
        DoFree(mpBegin, (uint)(mpCapacity - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}

namespace ucp4 {
struct FalseT { FalseT() {} };
struct Word { uint mValue; };
inline I4* CopyImpl(I4* first, I4* last, I4* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest)
        new (&*(Word*)dest) Word(*(Word*)first);
    return dest;
}
inline I4* UninitCopy(I4* first, I4* last, I4* dest)
{
    const bool bHasTrivialCopy = false;
    return CopyImpl(first, last, dest, FalseT());
}
inline void WalkImpl(I4* first, I4* last, I4* dest, const FalseT&)
{
    for (; first != last; ++first, ++dest) {}
}
inline void Walk(I4* first, I4* last, I4* dest)
{
    const bool bHasTrivialCopy = false;
    WalkImpl(first, last, dest, FalseT());
}
}

// @ 0x00477200
I4* CopyDestruct4(I4* first, I4* last, I4* dest)
{
    I4* result = ucp4::UninitCopy(first, last, dest);
    ucp4::Walk(first, last, dest);
    return result;
}

// @ 0x004772a0
V16* Vec16::EraseV16(V16* first, V16* last)
{
    V16* newEnd = first;
    for (V16* q = last; q != mpEnd; ++q, ++newEnd)
        newEnd->Assign(*q);
    for (V16* r = newEnd; r < mpEnd; ++r)
        if (r->mpRef) r->mpRef->Release();
    mpEnd -= (last - first);
    return first;
}

// @ 0x00477380
V32* Vec32::EraseV32(V32* first, V32* last)
{
    V32* newEnd = first;
    for (V32* q = last; q != mpEnd; ++q, ++newEnd)
        newEnd->Assign(*q);                      // move the tail down one slot
    for (V32* r = newEnd; r < mpEnd; ++r) {
        Counted* ref = r->m1.mpRef;              // +0x1c
        if (ref)
            ref->mpVtbl->mpRelease(ref);
    }
    mpEnd -= (last - first);
    return first;
}

// eastl's DoInsertValue helpers for the 0x8c-byte element, as retail's /Od body inlines them
namespace b8c_477460 {
template <int N> inline void ScratchSlots() { int s[N]; }
struct E8c {   // the element with its out-of-line copy ctor and assignment
    char d[0x8c];
    E8c(const E8c& o);              // 0x0042cba0
    E8c& operator=(const E8c& o);   // 0x00477700
};
E8c* UninitCopyPtr(E8c* first, E8c* last, E8c* dest);   // 0x0047b310
struct copy_backward_impl {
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
    copy_backward_impl::do_copy(first, last, dest);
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
}  // namespace b8c_477460

// @ 0x00477460  eastl::vector<0x8c-byte element>::DoInsertValue(position, value)
#define position ((b8c_477460::E8c*)position_)
#define value (*(const b8c_477460::E8c*)&value_)
#define mpBegin ((b8c_477460::VecE8c*)this)->mpBegin
#define mpEnd ((b8c_477460::VecE8c*)this)->mpEnd
#define mpCapacity ((b8c_477460::VecE8c*)this)->mpCapacity
void VecBig8c::InsertValue(Big8c* position_, const Big8c& value_)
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
Big8c* Big8c::Assign(const Big8c& src)
{
    m0.Assign(src.m0);
    m10 = src.m10;
    FwdTag tag;
    tag.mKind = 0xcc;                            // unused by DoAssign; matches the original's uninitialised tag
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

// @ 0x004777e0
void Range7c::DestroyRange7c(char* first, char* last)
{
    int unused[5];  // Reserve the original /Od frame slots.
    for (; first < last; first += 0x7c)
        DestroyElem7c((Elem7c*)first, 0);
}

struct Row3 { float x, y, z; Row3() {}  };
Row3 operator*(const float& s, const Row3& v);                             // @ 0x0041de40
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
