// Functions near 0x005545c0 whose own source file is not known yet.
#include "types.h"

struct PollenKeyNode {
    unsigned keyLow;
    unsigned keyHigh;
    PollenKeyNode* next;
};

struct PollenBucketAllocator {
    inline void deallocate(void* p, unsigned n) { delete[] (char*)p; }
};

inline unsigned HashLowWord(unsigned k) { return k; }
inline unsigned BucketIndex(unsigned r, unsigned n) { return r % n; }

struct AssetIdSetInsertTable {
    unsigned pad0;
    PollenKeyNode** mpBucketArray;
    unsigned mnBucketCount;
    PollenBucketAllocator mAllocator;

    PollenKeyNode** __thiscall DoAllocateBuckets(unsigned n);   // 0x00554410
    inline void DoFreeBuckets(PollenKeyNode** pBucketArray, unsigned n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(PollenKeyNode*));
    }
    void __thiscall DoRehash(unsigned nNewBucketCount);
};

// @ 0x005545c0
void __thiscall AssetIdSetInsertTable::DoRehash(unsigned nNewBucketCount)
{
    PollenKeyNode** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    PollenKeyNode* pNode;
    for (unsigned i = 0; i < mnBucketCount; ++i) {
        while ((pNode = mpBucketArray[i]) != 0) {
            const unsigned nNewBucketIndex = BucketIndex(HashLowWord(pNode->keyLow), nNewBucketCount);
            mpBucketArray[i] = pNode->next;
            pNode->next = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
