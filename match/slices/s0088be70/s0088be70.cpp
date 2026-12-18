// Slice s0088be70: two eastl::fixed_hash_map<wide string, ...>::DoRehash instantiations; only the node size differs.
// Flags: /O2 /MD /Gy /TP
#include "types.h"

void __cdecl FreeBlock(void* p);   // 0x00f47380

static inline uint32_t HashWideString(const wchar_t* p)   // FNV-1, as eastl's string hash
{
    uint32_t c, result = 2166136261U;
    while ((c = (uint16_t)*p++) != 0)
        result = (result * 16777619) ^ c;
    return result;
}

struct PoolLink { PoolLink* mpNext; };
struct Pool {                                         // eastl::fixed_pool_with_overflow
    PoolLink* mpHead;                                 // free list
    PoolLink* mpNext;
    PoolLink* mpBegin;
    PoolLink* mpEnd;
    uint32_t  m10;
    void deallocate(void* p)
    {
        if (p >= mpBegin && p < mpEnd) {
            ((PoolLink*)p)->mpNext = mpHead;
            mpHead = (PoolLink*)p;
        } else
            FreeBlock(p);
    }
};

template <unsigned kNextOffset>
struct FixedWideStringTable {
    struct Node {
        const wchar_t* mpKey;                         // +0x00, the string's begin
        char mData[kNextOffset - 4];
        Node* mpNext;
    };

    uint32_t m00;
    Node**   mpBucketArray;                           // +0x04
    uint32_t mnBucketCount;                           // +0x08
    uint32_t mnElementCount;                          // +0x0c
    float    mfMaxLoadFactor, mfGrowthFactor;         // +0x10
    uint32_t mnNextResize;                            // +0x18
    Pool     mPool;                                   // +0x1c
    void*    mpBucketBuffer;                          // +0x30, the buckets held in the object

    Node** DoAllocateBuckets(uint32_t n);             // 0x0088bc20, 0x0088bc90
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer)
            mPool.deallocate(p);
    }
    void DoFreeBuckets(Node** p, uint32_t n)
    {
        if (n > 1)
            deallocate(p);
    }
    void DoRehash(uint32_t nNewBucketCount);
};

// @ 0x0088be70
template <>
void FixedWideStringTable<0x4cc>::DoRehash(uint32_t nNewBucketCount)
{
    Node** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    Node* pNode;

    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = HashWideString(pNode->mpKey) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}

// @ 0x0088bf40
template <>
void FixedWideStringTable<0x20>::DoRehash(uint32_t nNewBucketCount)
{
    Node** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    Node* pNode;

    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = HashWideString(pNode->mpKey) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
