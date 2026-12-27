// Functions near 0x0041e730 whose own source file is not known yet.
#include "types.h"

extern "C" long __cdecl _InterlockedIncrement(volatile long*);
#pragma intrinsic(_InterlockedIncrement)

void __cdecl EASTL_allocator_deallocate(void* p);                                  // 0x00f47380
inline void* operator new(unsigned int, void* p) { return p; }

void* EASTL_Allocate(void*, unsigned int, unsigned int, unsigned int);         // 0x0042dee0

struct Alloc { int unused; };

struct Elem24 {
    unsigned d[6];
    Elem24(const Elem24& o);                                                       // 0x00511140
};
Elem24* __cdecl UninitMove24(Elem24* first, Elem24* last, Elem24* dest);           // 0x00512000

namespace mig_s00424010 {                                   // SPGonzago/_at_00420000.cpp
struct Elem24;
struct FixedVec1536 { void DoInsertValue(Elem24* pos, const Elem24& v); };
}
struct Vec24Base {
    Elem24* mpBegin; Elem24* mpEnd; Elem24* mpCap; Alloc alloc;
    ~Vec24Base();                                                                  // 0x004fd940
};
struct FixedVec1536 : Vec24Base {
    ~FixedVec1536();
    void InsertBack(const Elem24& v) { int u0, u1; ((mig_s00424010::FixedVec1536*)this)->DoInsertValue((mig_s00424010::Elem24*)mpEnd, (const mig_s00424010::Elem24&)v); }
    void reserve(unsigned n);
    void push_back(const Elem24& v);
};

// @ 0x0041e730
FixedVec1536::~FixedVec1536()
{
    Elem24* p = mpBegin; int a, b, c;
    for (; p < mpEnd; ++p) {}
}

inline void MoveAndDestroy(Elem24* first, Elem24* last, Elem24* dest)
{
    Elem24* r; bool b = false; int u0, u1, u2; bool b2 = false; Elem24* f; Elem24* d;
    r = UninitMove24(first, last, dest);
    d = dest; f = first; for (; f != last; ++f, ++d) {}
}
inline void dealloc24(Elem24* p, unsigned n)
{
    if (((int*)p)[-1]) { Elem24* q = p; EASTL_allocator_deallocate(q); }
}
inline void free24(Elem24* p, unsigned n) { if (p) dealloc24(p, n); }

// @ 0x0041e770
void FixedVec1536::reserve(unsigned n)
{    if (n > (unsigned)(mpCap - mpBegin)) {
        struct Helper {
            static __forceinline Elem24* uninitMove(Elem24* first, Elem24* last, Elem24* dest) {
                bool b = false;
                return UninitMove24(first, last, dest);
            }
            static __forceinline void pad2() {
                int u0, u1;
            }
            static __forceinline void destructLoop(Elem24* first, Elem24* last, Elem24* dest) {
                Elem24* f;
                Elem24* d;
                d = dest;
                f = first;
                for (; f != last; ++f, ++d) {}
            }
            static __forceinline void destruct(Elem24* first, Elem24* last, Elem24* dest) {
                bool b2 = false;
                destructLoop(first, last, dest);
            }
            static __forceinline void MoveAndDestroy(Elem24* first, Elem24* last, Elem24* dest) {
                Elem24* r = uninitMove(first, last, dest);
                pad2();
                destruct(first, last, dest);
            }
        };
        Elem24* pNewData = n ? (Elem24*)EASTL_Allocate(&alloc, n * 0x18, 4, 0) : 0;
        Helper::MoveAndDestroy(mpBegin, mpEnd, pNewData);
        free24(mpBegin, mpCap - mpBegin);
        unsigned nPrevSize = (unsigned)(mpEnd - mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewData + nPrevSize;
        mpCap = mpBegin + n;
    }}

// @ 0x0041e8b0
void FixedVec1536::push_back(const Elem24& v)
{
    if (mpEnd < mpCap) {
        ::new((void*)mpEnd++) Elem24(v);
    } else InsertBack(v);
}

extern bool g_defaultBool;       // 0x015d115d

struct ThreadedObject {
    void* vtable; volatile long mnRefCount;
    void AddRef() { _InterlockedIncrement(&mnRefCount); }
    void Release();                                                                // 0x00404f90
};
struct Ref {
    ThreadedObject* p;
    Ref(const Ref& o) : p(o.p) { if (p) p->AddRef(); }
    ~Ref() { if (p) p->Release(); }
};
Ref* __cdecl CopyRefs(Ref* first, Ref* last, Ref* dest);          // 0x0042d4a0

inline void destructRefs(Ref* first, Ref* last) { int a, b, c; for (; first < last; ++first) first->~Ref(); }

inline void dealloc(Ref* p, unsigned n) { if (((int*)p)[-1]) { Ref* q = p; EASTL_allocator_deallocate(q); } }
inline void freeRefs(Ref* p, unsigned n) { if (p) dealloc(p, n); }
inline void pad9() { int u0, u1, u2, u3, u4, u5, u6, u7, u8; }
inline Ref* copyW(Ref* first, Ref* last, Ref* dest) { bool t1 = false; bool t2 = false; int w[4]; return CopyRefs(first, last, dest); }
inline Ref* copyW3(Ref* first, Ref* last, Ref* dest) { bool t1 = false; bool t2 = false; int w[8]; return CopyRefs(first, last, dest); }

