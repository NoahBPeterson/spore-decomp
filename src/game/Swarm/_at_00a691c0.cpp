// Functions near 0x00a691c0 whose own source file is not known yet.
#include "types.h"
#include <intrin.h>

#pragma intrinsic(_ReadWriteBarrier)

struct RefObject {
    virtual void Destroy(int flag);   // vtable slot 0
    int mnRefCount;                   // +0x04
};

struct RefVec {
    RefObject** mpBegin;
    RefObject** mpEnd;
    RefObject** mpCapacity;

    void DestroyRange(RefObject** first, RefObject** last);            // 0x00a693f0
    RefVec& assign(const RefVec& o);                                // 0x00a69e50
    void insert(RefObject** position, RefObject** value);              // 0x00a69f90
    void insert(RefObject** position, unsigned n, RefObject** value);  // 0x00a6a120
};

void  __cdecl UninitCopyRef(void** result, RefObject** first, RefObject** last, RefObject** dest); // 0x00a69490
void  __cdecl FillRef(RefObject** dest, unsigned n, RefObject** src);       // 0x00a695a0

// @ 0x00a693f0
void RefVec::DestroyRange(RefObject** first, RefObject** last)
{
    for (; first < last; ++first) {
        RefObject* o = *first;
        if (o) {
            int rc = (*(volatile int*)&o->mnRefCount += -1);
            if (rc == 0) {
                o->mnRefCount = 1;
                _ReadWriteBarrier();
                o->Destroy(1);
            }
        }
    }
}

struct Ref_a69490 {
    RefObject* p;
    Ref_a69490(const Ref_a69490& o) : p(o.p) { if (p) ++p->mnRefCount; }
    static void* operator new(size_t, void* q) throw() { return q; }
    static void operator delete(void*, void*) throw() {}
};
struct RefIt_a69490 {
    Ref_a69490* p;
    RefIt_a69490(Ref_a69490* q) : p(q) {}
    Ref_a69490& operator*() const { return *p; }
    RefIt_a69490& operator++() { ++p; return *this; }
    bool operator!=(const RefIt_a69490& o) const { return p != o.p; }
};

RefIt_a69490 UninitCopyRef(RefIt_a69490 first, RefIt_a69490 last, RefIt_a69490 dest);

void __cdecl FillRef(RefObject** dest, unsigned n, RefObject** src);

