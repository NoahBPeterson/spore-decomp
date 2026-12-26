// Slice s0089ae20 -- the out-of-line eastl::vector<Rec16>::assign(first, last) (thiscall,
// ret 0xc).  0x0089a510 is vector::DoAssign, 0x007f1890 eastl::uninitialized_copy(first,
// last, dest) (its out iterator pointer is the first argument, the last one is dead),
// 0x00705250 memmove, 0x00f47380 operator delete.
//
// Byte-exact.  The tail call is EASTL's uninitialized_copy_ptr: the pointers travel as
// generic_iterator values (a class with a converting ctor, so the result comes back through a
// hidden pointer that cl places in a dead argument slot) plus an uninitialised trait tag.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

struct Rec16 {
    unsigned int m0;
    unsigned int m4;
    unsigned int m8;
    unsigned int mC;
};
typedef char Rec16SizeCheck[sizeof(Rec16) == 16 ? 1 : -1];

typedef unsigned int size_type;

void* __cdecl ClearRange16(void* first, void* last, void* destEnd);   // 0x00705250
void  __cdecl EastlFree(void* p);                                    // 0x00f47380

// eastl::uninitialized_copy(first, last, dest): the destination travels as a writable
// iterator (its address), which is how cl compiles the call.
struct CopyTag {};
struct GenIt16 {
    Rec16* mIterator;
    GenIt16(Rec16* p) : mIterator(p) {}
    Rec16* base() const { return mIterator; }
};
GenIt16 __cdecl UninitializedCopy(GenIt16 first, GenIt16 last, GenIt16 dest, CopyTag tag);
inline Rec16* uninitialized_copy_ptr(Rec16* first, Rec16* last, Rec16* result)
{
    CopyTag t;
    const GenIt16 i(UninitializedCopy(GenIt16(first), GenIt16(last), GenIt16(result), t));
    return i.base();
}   // 0x007f1890

struct Allocator16 {        // EASTL allocator at this+0x0c (name 0x013f2150, file 0x013ebb38)
    unsigned int mA;        // +0x00
    unsigned int mB;        // +0x04
    const char*  mpName;    // +0x08
    const char*  mpFile;    // +0x0c
    int          mLine;     // +0x10
};

struct Vec16 {
    Rec16*     mpBegin;     // +0x00
    Rec16*     mpEnd;       // +0x04
    Rec16*     mpCapacity;  // +0x08
    Allocator16 mAllocator; // +0x0c

    void assign(Rec16* first, Rec16* last, int tag);   // 0x0089AE20  ret 0xc
    Rec16* DoAssign(size_type n, Rec16* first, Rec16* last);     // 0x0089A510
};

// @ 0x0089ae20
void Vec16::assign(Rec16* first, Rec16* last, int tag)
{
    const size_type n = (size_type)(last - first);
    if (n > (size_type)(mpCapacity - mpBegin)) {
        Rec16* p = DoAssign(n, first, last);
        Rec16* b = mpBegin;
        if (b != 0 && b != (Rec16*)mAllocator.mB)
            EastlFree(b);
        mpBegin = p;
        mpEnd = mpCapacity = p + n;
    } else if (n <= (size_type)(mpEnd - mpBegin)) {
        mpEnd = (Rec16*)ClearRange16(first, last, mpBegin);
    } else {
        Rec16* mid = first + (size_type)(mpEnd - mpBegin);
        ClearRange16(first, mid, mpBegin);
        mpEnd = uninitialized_copy_ptr(mid, last, mpEnd);
    }
}

void* __cdecl operator new[](unsigned int size, const char* pName, int flags, unsigned int debugFlags, const char* pFile, int line); // 0x00f473a0
extern const char kEastlAllocFile[]; // 0x013ebb38

struct Span {
    float mStart;
    float mEnd;
};

struct SpanNode;
struct SpanNodeBase {
    SpanNode* mpNext;
    SpanNode* mpPrev;
};

struct SpanNode : SpanNodeBase {
    Span mValue;
};

struct SpanList {
    SpanNodeBase mNode;      // +0x00
    SpanNode* mpFree;        // +0x08
    unsigned int mUnkC;      // +0x0c
    SpanNode* mpPoolBegin;   // +0x10
    SpanNode* mpPoolEnd;     // +0x14
    unsigned int mNodeSize;  // +0x18
};

static inline const float& SpanMin(const float& a, const float& b) { return b < a ? b : a; }
static inline const float& SpanMax(const float& a, const float& b) { return a < b ? b : a; }

// @ 0x0089aed0
void __cdecl AddSpanToSpanList(const Span& span, SpanList& list)
{
    for (SpanNode* pNode = list.mNode.mpNext; pNode != &list.mNode; pNode = pNode->mpNext) {
        Span existing = pNode->mValue;
        if (existing.mEnd + 0.2f > span.mStart && span.mEnd + 0.2f > existing.mStart) {
            existing.mStart = SpanMin(existing.mStart, span.mStart);
            existing.mEnd = SpanMax(existing.mEnd, span.mEnd);
            _ReadWriteBarrier();
            SpanNode* pDead = pNode->mpNext->mpPrev;
            pDead->mpPrev->mpNext = pDead->mpNext;
            pDead->mpNext->mpPrev = pDead->mpPrev;
            if (pDead >= list.mpPoolBegin && pDead < list.mpPoolEnd) {
                pDead->mpNext = list.mpFree;
                list.mpFree = pDead;
            } else {
                EastlFree(pDead);
            }
            AddSpanToSpanList(existing, list);
            return;
        }
    }
    SpanNode* pNew;
    if (list.mpFree) {
        pNew = list.mpFree;
        list.mpFree = pNew->mpNext;
    } else {
        unsigned int n = list.mNodeSize;
        pNew = (SpanNode*)operator new[](n, "EASTL", 0, 0, kEastlAllocFile, 0xd1);
    }
    if (&pNew->mValue)
        pNew->mValue = span;
    pNew->mpNext = (SpanNode*)&list.mNode;
    pNew->mpPrev = list.mNode.mpPrev;
    list.mNode.mpPrev->mpNext = pNew;
    list.mNode.mpPrev = pNew;
}
