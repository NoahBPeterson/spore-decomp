// Slice s007e2520: the copy constructor of an eastl::vector of 8-byte elements.
// Allocates room for src's elements, copies them with the uninitialized_copy
// helper and publishes the new end pointer.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include "types.h"

struct Pair8 { unsigned int a, b; };
void FreePairs(void* p);                        // 0x00f47380

// The owner of the storage; its destructor is what the copy constructor below unwinds to.
struct PairVectorBase {
    Pair8* mpBegin;                             // +0x00
    Pair8* mpEnd;                               // +0x04
    Pair8* mpCapacity;                          // +0x08
    void*  mAllocator;                          // +0x0c
    PairVectorBase(unsigned n, void* const& allocator);   // 0x006a40a0
    unsigned size() const { return (unsigned)(mpEnd - mpBegin); }
    ~PairVectorBase() { if (mpBegin) FreePairs(mpBegin); }
};
struct PairVector : PairVectorBase {
    PairVector(const PairVector& x);            // 0x007e2520
};
// eastl::uninitialized_copy as the vector's copy constructor calls it: iterator wrappers and an empty tag, all by value.
struct CopyTagPair { CopyTagPair() {} };
struct CopyIteratorPair {
    Pair8* mIterator;
    explicit CopyIteratorPair(Pair8* p) : mIterator(p) {}
    Pair8* base() const { return mIterator; }
};
CopyIteratorPair UninitializedCopyPair(CopyIteratorPair first, CopyIteratorPair last, CopyIteratorPair dest, CopyTagPair);  // 0x007e17a0
inline Pair8* UninitializedCopyPtrPair(Pair8* first, Pair8* last, Pair8* result)
{
    const CopyIteratorPair i(UninitializedCopyPair(CopyIteratorPair(first), CopyIteratorPair(last), CopyIteratorPair(result), CopyTagPair()));
    return i.base();
}

// @ 0x007e2520  eastl::vector<8-byte element>'s copy constructor
PairVector::PairVector(const PairVector& x)
    : PairVectorBase(x.size(), x.mAllocator)
{
    mpEnd = UninitializedCopyPtrPair(x.mpBegin, x.mpEnd, mpBegin);
}
