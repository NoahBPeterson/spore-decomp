// Functions near 0x00424010 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector4Template<float, 0> Vector4;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
extern "C" void* __cdecl memcpy(void*, const void*, unsigned);

void __cdecl EASTL_allocator_deallocate(void* p);                                  // 0x00f47380
inline void* operator new(unsigned int, void* p) { return p; }

struct Alloc { int unused; };
void* __cdecl AllocatorAllocate(Alloc* a, unsigned size, unsigned align, unsigned off);   // 0x0042dee0

struct Elem24 {
    Vector3 a, b;
    Elem24(const Elem24& o);                                                       // 0x00511140
};
struct Elem24Inl {
    Vector3 a, b;
    Elem24Inl& operator=(const Elem24Inl& o) { b = o.b; a = o.a; return *this; }
};
Elem24* __cdecl UninitCopy24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00424340
Elem24* __cdecl UninitMove24(Elem24* first, Elem24* last, Elem24* dest);          // 0x00512000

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

inline void DestroyRef(Ref* r, int flags) { if (r->p) r->p->Release(); if (flags & 1) EASTL_allocator_deallocate(r); }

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

struct P16;
struct Elem16Iter_s0047_9830 { P16* mIterator; Elem16Iter_s0047_9830(P16* p) : mIterator(p) {} };
struct false_type2 { false_type2() {} };
Elem16Iter_s0047_9830 __cdecl UninitializedCopy_Elem16(Elem16Iter_s0047_9830 first, Elem16Iter_s0047_9830 last, Elem16Iter_s0047_9830 dest, false_type2);   // 0x0047a500

struct Vec4Vec {
    Vector4* mpBegin; Vector4* mpEnd; Vector4* mpCap; Alloc alloc;
    Vector4* DoAllocateAndCopy(unsigned n, Vector4* first, Vector4* last);
};

// @ 0x004246e0
Vector4* Vec4Vec::DoAllocateAndCopy(unsigned n, Vector4* first, Vector4* last)
{
    Vector4* sz = n ? (Vector4*)AllocatorAllocate(&alloc, n << 4, 4, 0) : 0;
    struct CopyRange {
        static __forceinline void Reserve()
        {
            // Keep the inlined copy wrapper's /Od frame slots after the call.
            int idx, tag2, j2, p1;
        }
        static __forceinline void CopyDirect(Vector4*& first, Vector4*& last, Vector4*& dest)
        {
            Elem16Iter_s0047_9830 copyEnd = UninitializedCopy_Elem16(
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(first)),
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(last)),
                Elem16Iter_s0047_9830(reinterpret_cast<P16*>(dest)),
                // The empty tag has no payload. The discarded temporary sets its /Od slot.
                (false_type2(), false_type2()));
            Reserve();
        }
        static __forceinline void Copy(Vector4* first, Vector4* last, Vector4* dest)
        {
            CopyDirect(first, last, dest);
        }
    };
    CopyRange::Copy(first, last, sz);
    return sz;
}

// @ 0x00424770
extern "C" Vector4* __cdecl CopyVec4_00424770(Vector4* first, Vector4* last, Vector4* dest) throw(...)
{
    bool b2 = false; bool tag = false; bool tag1 = false; Vector4* src = dest; Vector4* c = first;
    for (; c != last; ++src, ++c) { src->x = c->x; src->y = c->y; src->z = c->z; src->w = c->w; }
    return src;
}

struct DefaultRefCounted { void Release(); };                                      // 0x00453540
struct RcPtr {
    DefaultRefCounted* p;
    RcPtr& operator=(const RcPtr& o);                                              // 0x004e4350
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

