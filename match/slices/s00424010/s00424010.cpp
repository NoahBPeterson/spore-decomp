// Slice s00424010: EASTL-style vector internals instantiated for several element types
// (unoptimized module: /Od /Ob1 /MD /Gy /EHsc /TP /arch:SSE).
//   0x00424010  Vec24::DoInsertValue       (vector of 24-byte records = two Vector3, realloc-insert)
//   0x00424340  UninitCopy24               (uninitialized_copy of those records)
//   0x004243e0  RefVec::DestroyRange       (release a range of intrusive refs)
//   0x00424430  RefVec::DoInsertValue      (vector of intrusive refs to ThreadedObject)
//   0x004246e0  Vec4Vec::DoAllocateAndCopy (vector of 16-byte records)
//   0x00424770  CopyVec4                   (copy a range of 16-byte records)
//   0x004247f0  RcVec::erase               (vector of DefaultRefCounted pointers)
//
// Local variable *names* in this file are not meaningful. At /Od the stack-slot order of locals
// (and of inlined-helper locals) depends on the identifiers, so the names were chosen by search
// to reproduce the original frame layouts; unused locals reproduce dead slots of inlined helpers.
#include "types.h"

extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

void __cdecl EASTL_allocator_deallocate(void* p);                                  // 0x00f47380
inline void* operator new(unsigned int, void* p) { return p; }

struct Alloc { int unused; };
void* __cdecl AllocatorAllocate(Alloc* a, unsigned size, unsigned align, unsigned off);   // 0x0042dee0

// ============================================================================= 24-byte records
struct Vector3 { float x, y, z; Vector3(const Vector3& o); };                     // 0x004098a0
struct Elem24 {
    Vector3 a, b;
    Elem24(const Elem24& o);                                                       // 0x00511140
    Elem24& operator=(const Elem24& o) { b = o.b; a = o.a; return *this; }
};
// View of the same record whose copy is done member by member (assignment copies b, then a).
// a Vector3 whose copy constructor is an inline forwarder to the out-of-line one
struct Vector3W : Vector3 {
    Vector3W(const Vector3W& o) : Vector3(o) {}
};
struct Elem24Inl {
    Vector3W a, b;
    Elem24Inl& operator=(const Elem24Inl& o) { b = o.b; a = o.a; return *this; }
};
Elem24* __cdecl UninitCopy24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00424340
Elem24* __cdecl UninitMove24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00512000

struct Vec24 {
    Elem24* mpBegin; Elem24* mpEnd; Elem24* mpCap; Alloc alloc;
    void DoInsertValue(Elem24* pos, const Elem24& v);
    void DoFree(Elem24* p, unsigned n);
};
inline void dealloc24(Elem24* p, unsigned n) { if (((int*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); } }
inline void free24(Elem24* p, unsigned n) { if (p) dealloc24(p, n); }

inline Elem24* Vec24_CopyBack(Elem24* first, Elem24* last, Elem24* dest)
{
    bool h = false; bool m3 = false; bool it = false;
    Elem24* z1 = dest; Elem24* l = last;
    while (l != first) { --l; --z1; *(Elem24Inl*)z1 = *(Elem24Inl*)l; }
    return z1;
}
inline void Vec24_DestroyTail(Elem24* first, Elem24* last, Elem24* dest)
{
    bool res = false; int inIt, dd, d2; Elem24* t1 = dest; Elem24* o = first;
    for (; o != last; ++o, ++t1) { }
}
inline Elem24* Vec24_Move(Elem24* first, Elem24* last, Elem24* dest)
{
    bool w = false;
    Elem24* e = UninitMove24(first, last, dest);
    Vec24_DestroyTail(first, last, dest);
    return e;
}

// eastl's inlined copy_backward / uninitialized_copy wrappers as retail's /Od body keeps them
namespace v24_424010 {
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
template <typename T>
inline void WalkBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialDestructor = false;
    T* f;
    T* d = dest;
    for (f = first; f != last; ++f, ++d) {
    }
}
template <typename T>
inline T* UninitCopyBack(T* first, T* last, T* dest)
{
    const bool bHasTrivialCopy = false;
    T* result = UninitMove24(first, last, dest);
    ScratchSlots<2>();
    WalkBack(first, last, dest);
    return result;
}
inline void FreeBlock(void* p, unsigned)
{
    void* pBlock = p;
    EASTL_allocator_deallocate(pBlock);
}
}  // namespace v24_424010
inline void Vec24::DoFree(Elem24* p, unsigned n)
{
    if (p && ((unsigned*)p)[-1])
        v24_424010::FreeBlock(p, n * sizeof(Elem24));
}

// @ 0x00424010
void Vec24::DoInsertValue(Elem24* position, const Elem24& value)
{
    if (mpEnd != mpCap) {
        const Elem24* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new ((void*)mpEnd) Elem24Inl(*(Elem24Inl*)(mpEnd - 1));
        v24_424010::CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        const unsigned nNewSize = (nPrevSize > 0) ? (2 * nPrevSize) : 1;
        Elem24* const pNewData = nNewSize ? (Elem24*)AllocatorAllocate(&alloc, nNewSize * sizeof(Elem24), 4, 0) : 0;
        Elem24* pNewEnd = UninitCopy24(mpBegin, position, pNewData);
        ::new ((void*)pNewEnd) Elem24(value);
        ++pNewEnd;
        v24_424010::ScratchSlots<10>();
        pNewEnd = v24_424010::UninitCopyBack(position, mpEnd, pNewEnd);
        DoFree(mpBegin, (unsigned)(mpCap - mpBegin));
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCap = pNewData + nNewSize;
    }
}

// ---- uninitialized_copy of 24-byte records ---------------------------------------------------
inline Elem24* UninitCopy24_Impl(Elem24* first, Elem24* last, Elem24* dest)
{
    bool pBegin = false; int m1, pC; Elem24* r = dest; Elem24* u1 = first;
    for (; u1 != last; ++u1, ++r) { ::new((void*)r) Elem24(*u1); }
    return r;
}
inline void UninitCopy24_Tail(Elem24* first, Elem24* last, Elem24* dest)
{
    bool l3 = false; Elem24* n2 = dest; Elem24* z = first;
    for (; z != last; ++z, ++n2) { }
}

// @ 0x00424340
Elem24* __cdecl UninitCopy24(Elem24* first, Elem24* last, Elem24* dest)
{
    struct Copy {
        static __forceinline void ConstructAt(Elem24* dest, Elem24* src)
        {
            ::new((void*)dest) Elem24(*src);
        }

        static __forceinline void ReserveScratch()
        {
            int spare1, spare2;
        }

        static __forceinline Elem24* Walk(Elem24* first, Elem24* last, Elem24* dest)
        {
            for (; first != last; ++first, ++dest) {
                ConstructAt(dest, first);
                ReserveScratch();
            }
            return dest;
        }

        static __forceinline Elem24* Construct(Elem24* first, Elem24* last, Elem24* dest)
        {
            bool hasTrivialCopy = false;
            return Walk(first, last, dest);
        }
    };
    Elem24* s1 = Copy::Construct(first, last, dest);
    UninitCopy24_Tail(first, last, dest);
    return s1;
}

// ============================================================================= intrusive refs
struct ThreadedObject {
    void* vtable; volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                                                // 0x00404f90
};
struct Ref {
    ThreadedObject* p;
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    Ref& operator=(const Ref& o)
    {
        ThreadedObject* old; ThreadedObject* n = o.p;
        if (n != p) { old = p; if (n) n->AddRef(); p = n; if (old) old->Release(); }
        return *this;
    }
    ~Ref() { if (p) p->Release(); }
};
Ref* __cdecl CopyBackRefs(Ref* first, Ref* last, Ref* dest);                       // 0x0042e760

struct RefVec {
    Ref* mpBegin; Ref* mpEnd; Ref* mpCap; Alloc alloc;
    void DestroyRange(Ref* first, Ref* last);
    void DoInsertValue(Ref* pos, const Ref& v);
};
inline void DestroyRef(Ref* r, int flags) { if (r->p) r->p->Release(); if (flags & 1) EASTL_allocator_deallocate(r); }

// @ 0x004243e0
void RefVec::DestroyRange(Ref* first, Ref* last)
{
    int u0, u1, u2;
    for (; first < last; ++first) DestroyRef(first, 0);
}

inline void dealloc(Ref* p, unsigned n) { if (((int*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); } }
inline void freeRefs(Ref* p, unsigned n) { if (p) dealloc(p, n); }

inline Ref* RefVec_CopyBack(Ref* first, Ref* last, Ref* dest)
{
    bool d3 = false; bool aa = false; int z1, x1, b3, r;
    return CopyBackRefs(first, last, dest);
}
inline Ref* RefVec_MoveRaw(Ref* first, Ref* last, Ref* dest)
{
    return (Ref*)memcpy(dest, first, (char*)last - (char*)first) + (last - first);
}
inline Ref* RefVec_Move(Ref* first, Ref* last, Ref* dest)
{
    bool t1 = true; Ref* r0 = RefVec_MoveRaw(first, last, dest);
    bool j = true;
    return r0;
}

// @ 0x00424430
void RefVec::DoInsertValue(Ref* pos, const Ref& v)
{
    if (mpEnd != mpCap) {
        const Ref* j = &v;
        if (j >= pos && j < mpEnd) ++j;
        ::new((void*)mpEnd) Ref(*(mpEnd - 1));
        RefVec_CopyBack(pos, mpEnd - 1, mpEnd);
        *pos = *j;
        ++mpEnd;
    } else {
        unsigned w0 = (unsigned)(mpEnd - mpBegin);
        unsigned e2 = (w0 > 0) ? w0 * 2 : 1;
        Ref* out = e2 ? (Ref*)AllocatorAllocate(&alloc, e2 * 4, 4, 0) : 0;
        Ref* g1 = RefVec_Move(mpBegin, pos, out);
        ::new((void*)g1) Ref(v);
        ++g1;
        g1 = RefVec_Move(pos, mpEnd, g1);
        freeRefs(mpBegin, mpCap - mpBegin);
        mpBegin = out; mpEnd = g1; mpCap = out + e2;
    }
}

// ============================================================================= 16-byte records
struct Vec4 { float x, y, z, w; };
struct P16;
struct Elem16Iter_s0047_9830 { P16* mIterator; Elem16Iter_s0047_9830(P16* p) : mIterator(p) {} };
struct false_type2 { false_type2() {} };
Elem16Iter_s0047_9830 __cdecl UninitializedCopy_Elem16(Elem16Iter_s0047_9830 first, Elem16Iter_s0047_9830 last, Elem16Iter_s0047_9830 dest, false_type2);   // 0x0047a500

struct Vec4Vec {
    Vec4* mpBegin; Vec4* mpEnd; Vec4* mpCap; Alloc alloc;
    Vec4* DoAllocateAndCopy(unsigned n, Vec4* first, Vec4* last);
};

// @ 0x004246e0
Vec4* Vec4Vec::DoAllocateAndCopy(unsigned n, Vec4* first, Vec4* last)
{
    Vec4* sz = n ? (Vec4*)AllocatorAllocate(&alloc, n << 4, 4, 0) : 0;
    struct CopyRange {
        static __forceinline void Reserve()
        {
            // Keep the inlined copy wrapper's /Od frame slots after the call.
            int idx, tag2, j2, p1;
        }
        static __forceinline void CopyDirect(Vec4*& first, Vec4*& last, Vec4*& dest)
        {
            Elem16Iter_s0047_9830 copyEnd = UninitializedCopy_Elem16(
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(first)),
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(last)),
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(dest)),
                // The empty tag has no payload. The discarded temporary sets its /Od slot.
                (false_type2(), false_type2()));
            Reserve();
        }
        static __forceinline void Copy(Vec4* first, Vec4* last, Vec4* dest)
        {
            CopyDirect(first, last, dest);
        }
    };
    CopyRange::Copy(first, last, sz);
    return sz;
}

// @ 0x00424770
Vec4* __cdecl CopyVec4(Vec4* first, Vec4* last, Vec4* dest)
{
    bool b2 = false; bool tag = false; bool tag1 = false; Vec4* src = dest; Vec4* c = first;
    for (; c != last; ++src, ++c) { src->x = c->x; src->y = c->y; src->z = c->z; src->w = c->w; }
    return src;
}

// ============================================================================= ref-counted pointers
struct DefaultRefCounted { void Release(); };                                      // 0x00453540
struct RcPtr {
    DefaultRefCounted* p;
    RcPtr& operator=(const RcPtr& o);                                              // 0x004e4350
};
struct RcVec {
    RcPtr* mpBegin; RcPtr* mpEnd; RcPtr* mpCap;
    RcPtr* erase(RcPtr* first, RcPtr* last);
};
inline RcPtr* RcVec_MoveDown(RcPtr* first, RcPtr* last, RcPtr* dest)
{
    bool y = false; bool a = false; bool u6 = false; int b3, b, j1, val, m1;
    RcPtr* done = dest; RcPtr* pE = first;
    for (; pE != last; ++done, ++pE) { *done = *pE; }
    return done;
}
inline void RcVec_DestroyOne(RcPtr* p, int fl) { if (p->p) p->p->Release(); if (fl & 1) EASTL_allocator_deallocate(p); }
inline void RcVec_DestroyRange(RcPtr* first, RcPtr* last)
{
    int val, idx, first2; RcPtr* i2 = first;
    for (; i2 < last; ++i2) { RcVec_DestroyOne(i2, 0); }
}

// @ 0x004247f0
RcPtr* RcVec::erase(RcPtr* first, RcPtr* last)
{
    RcPtr* last2 = RcVec_MoveDown(last, mpEnd, first);
    RcVec_DestroyRange(last2, mpEnd);
    mpEnd -= (last - first);
    return first;
}
