// Slice s00892ac0: "flush" walk of a segmented container (the object owns a sparse array
// at +0x154 whose elements start at +0x18 of each pointed-to bucket, a count at +0x158
// and an owner at +0x16c).  Every bucket is released in two parts (its element vector
// with the odd element count * 2 through its vtable slot 3, and the 0xc-byte-strided span
// [m04, m10) through m04), and every 0xc-byte entry (next-entry link at +0x8) has its
// +0x4 object released with size 4, up to the end element.  Returns true; returns true
// at once when +0x48 is set.
// Flags: /O2 /MD /Gy /EHsc /TP
#include "types.h"

struct IAlloc2AC0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Free(void* p, int size); // slot 3 (+0xc)
};

struct Elem24 {
    char data[24];
};

template <typename T>
struct SimpleVec {
    T*          mpBegin;
    T*          mpEnd;
    T*          mpCapacity;
    IAlloc2AC0* mpAllocator;

    inline void DoFree(T* p, size_t n) {
        if (p)
            mpAllocator->Free(p, (int)(n * sizeof(T)));
    }
    inline void Destroy() {
        T* p = mpBegin;
        if (p)
            mpAllocator->Free(p, (int)(mpCapacity - p) * (int)sizeof(T));
    }
};

struct Bucket2AC0 {
    char              pad00[0x4];
    SimpleVec<Elem24> mVec1;  // +0x4 .. +0x13
    char              pad14[0x4];
    SimpleVec<short>  mVec2;  // +0x18 .. +0x27

    inline void Destroy() {
        mVec2.Destroy();
        mVec1.Destroy();
    }
};

struct Elem {
    char         pad00[0x4];
    Bucket2AC0*  owner;     // +0x4
    Elem*        next;      // +0x8
};

struct HashIter {
    Elem*  mpNode;
    Elem** mpBucket;

    inline HashIter(Elem** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {
        if (!mpNode) {
            ++mpBucket;
            while (*mpBucket == 0)
                ++mpBucket;
            mpNode = *mpBucket;
        }
    }
    inline HashIter(Elem* pNode, Elem** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    inline void Increment() {
        mpNode = mpNode->next;
        if (!mpNode) {
            do {
                ++mpBucket;
                mpNode = *mpBucket;
            } while (!mpNode);
        }
    }
};

struct HashTable2AC0 {
    Elem** mpBucketArray;   // +0x00 (+0x154)
    int    mnBucketCount;   // +0x04 (+0x158)

    inline HashIter Begin() { return HashIter(mpBucketArray); }
    inline Elem* EndNode() { return mpBucketArray[mnBucketCount]; }
};

struct Obj2AC0 {
    char          pad00[0x48];
    char          m48;      // +0x48 early-out flag
    char          pad49[0x154 - 0x49];
    HashTable2AC0 mTable;   // +0x154
    char          pad15c[0x16c - 0x15c];
    IAlloc2AC0*   m16c;     // +0x16c allocator

    bool Flush();           // @ 0x00892ac0
};

// @ 0x00892ac0
bool Obj2AC0::Flush()
{
    if (!m48) {
        IAlloc2AC0* alloc = m16c;
        for (HashIter it = mTable.Begin(); it.mpNode != mTable.EndNode(); it.Increment()) {
            Bucket2AC0* b = it.mpNode->owner;
            b->Destroy();
            alloc->Free(it.mpNode->owner, 4);
        }
    }
    return true;
}
