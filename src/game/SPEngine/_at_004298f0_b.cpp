// Functions near 0x004298f0 whose own source file is not known yet.
#include <new>
#include <string.h>
#include <intrin.h>
typedef unsigned int uint32_t;

struct Alloc { int unused; };
void* __cdecl AllocatorAllocate(Alloc* a, unsigned size, unsigned align, unsigned off);
void __cdecl EASTL_allocator_deallocate(void* p); // 0x00f47380

struct tag { tag() {} };

struct Rec56 {
    uint32_t d[14];
    Rec56() {}
    Rec56(const Rec56& o) throw();            // 0x40ce80
    Rec56& operator=(const Rec56& o) throw(); // 0x537dc0
};

struct GIt {
    Rec56* mIterator;
    GIt(Rec56* const& x) : mIterator(x) {}
    Rec56& operator*() const { return *mIterator; }
    GIt& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(GIt a, GIt b) { return a.mIterator != b.mIterator; }
inline void padfn() { uint32_t pad[14]; }

// @ 0x00429d80
GIt __cdecl UninitCopyIt56(GIt first, GIt last, GIt dest, tag)
{
    GIt currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new((void*)&*currentDest) Rec56(*first);
    padfn();
    return currentDest;
}

inline void padfn13() { uint32_t pad[13]; }
inline Rec56* uc_impl1(Rec56* first, Rec56* last, Rec56* dest) {
    padfn13();
    Rec56* currentDest = dest; Rec56* it = first;
    for (; it != last; ++it, ++currentDest) { ::new((void*)&*currentDest) Rec56(*it); }
    return currentDest;
}
inline void uc_impl2(Rec56* first, Rec56* last, Rec56* dest) {
    Rec56* d2 = dest; Rec56* f2 = first;
    for (; f2 != last; ++f2, ++d2) {}
}
// @ 0x00429ce0  (nonmatching: stack slot layout only)
Rec56* __cdecl UninitCopy56(Rec56* first, Rec56* last, Rec56* dest)
{    struct Copy {
        static __forceinline void ConstructAt(Rec56* dest, Rec56* src) {
            ::new((void*)dest) Rec56(*src);
        }
        static __forceinline void ReserveScratch() {
            uint32_t pad[13];
        }
        static __forceinline Rec56* Walk(Rec56* first, Rec56* last, Rec56* dest) {
            for (; first != last; ++first, ++dest) {
                ConstructAt(dest, first);
                ReserveScratch();
            }
            return dest;
        }
        static __forceinline Rec56* Construct(Rec56* first, Rec56* last, Rec56* dest) {
            bool hasTrivialCopy = false;
            return Walk(first, last, dest);
        }
        static __forceinline void Tail(Rec56* first, Rec56* last, Rec56* dest) {
            const bool b2 = false;
            Rec56* f2 = dest;
            Rec56* d2 = first;
            for (; d2 != last; ++d2, ++f2) {}
        }
    };
    Rec56* s1 = Copy::Construct(first, last, dest);
    Copy::Tail(first, last, dest);
    return s1;}

void __cdecl FillN56(GIt first, unsigned n, const Rec56* value, tag);          // 0x42e680

inline void uninitialized_fill_n56(Rec56* first, uint32_t n, const Rec56& value)
{
    FillN56(GIt(first), n, &value, tag());
}
inline void uninitialized_copy_it56(Rec56* first, Rec56* last, Rec56* result)
{
    const GIt i(UninitCopyIt56(GIt(first), GIt(last), GIt(result), tag()));
}
inline Rec56* copy_backward_impl56(Rec56* first, Rec56* last, Rec56* resultEnd)
{
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = *last;
    }
    return resultEnd;
}
inline Rec56* copy_backward56(Rec56* first, Rec56* last, Rec56* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl56(first, last, resultEnd);
}
inline void fill56(Rec56* first, Rec56* last, const Rec56& value)
{
    for (; first != last; ++first)
        *first = value;
}
struct Vec56 {
    Rec56* mpBegin; Rec56* mpEnd; Rec56* mpCapacity; Alloc mAllocator;
    inline Rec56* DoAllocate(uint32_t n) {
        return n ? (Rec56*)AllocatorAllocate(&mAllocator, n * sizeof(Rec56), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t n) {
        if (((uint32_t*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); }
    }
    inline void DoFree(Rec56* p, uint32_t n) { if (p) deallocate(p, n * sizeof(Rec56)); }
    void DoInsertValues(Rec56* position, uint32_t n, const Rec56& value);
};

extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)
struct ThreadedObject {
    void* vtable; volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();
};
struct Ref {
    ThreadedObject* p;
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
    Ref& operator=(ThreadedObject* x);       // 0x41d8b0
};
struct GRef {
    Ref* mIterator;
    GRef(Ref* const& x) : mIterator(x) {}
};
GRef __cdecl UninitMoveRef(GRef first, GRef last, GRef dest, tag);       // 0x47c800
void __cdecl FillNRef(GRef first, unsigned n, Ref* value, tag);          // 0x42e7e0

inline void uninitialized_copy_it(Ref* first, Ref* last, Ref* result)
{
    UninitMoveRef(GRef(first), GRef(last), GRef(result), tag());
}
inline void uninitialized_fill_n_ref(Ref* first, uint32_t n, Ref* value)
{
    FillNRef(GRef(first), n, value, tag());
}
inline Ref* copy_backward_impl(Ref* first, Ref* last, Ref* resultEnd)
{
    while (last != first) {
        --last;
        --resultEnd;
        *resultEnd = last->p;
    }
    return resultEnd;
}
inline Ref* copy_backward_r(Ref* first, Ref* last, Ref* resultEnd)
{
    const bool bOutputIsPointer = false;
    const bool bInputIsPointer = false;
    const bool bHasTrivialCopy = false;
    return copy_backward_impl(first, last, resultEnd);
}
inline Ref* copy_memcpy(Ref* first, Ref* last, Ref* result)
{
    return (Ref*)memcpy(result, first, (uint32_t)((char*)last - (char*)first)) + (last - first);
}
inline Ref* uninitialized_copy_ptr(Ref* first, Ref* last, Ref* result)
{
    const bool bA = true;
    Ref* p = copy_memcpy(first, last, result);
    const bool bB = true;
    return p;
}

struct RefVector {
    Ref* mpBegin; Ref* mpEnd; Ref* mpCapacity; Alloc mAllocator;
    inline Ref* DoAllocate(uint32_t n) {
        return n ? (Ref*)AllocatorAllocate(&mAllocator, n * sizeof(Ref), 4, 0) : 0;
    }
    inline void deallocate(void* p, uint32_t n) {
        if (((uint32_t*)p)[-1]) { void* q = p; EASTL_allocator_deallocate(q); }
    }
    inline void DoFree(Ref* p, uint32_t n) { if (p) deallocate(p, n * sizeof(Ref)); }
    void DoInsertN(Ref* position, uint32_t n, Ref* value);
};

// 0x00429e00: in src/game/SPEngine/SPGraphicsModelUtilities.cpp
