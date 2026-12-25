// Functions near 0x005545c0 whose own source file is not known yet.
#include "types.h"

struct PollenKeyNode {
    unsigned keyLow;
    unsigned keyHigh;
    PollenKeyNode* next;
};

struct Key_s554250;
namespace eastl {   // hashtable<uint64_t, Key>::DoAllocateBuckets, instantiated in _at_00550000.cpp
    template <class T1, class T2> struct pair_s554170;
    template <class P> struct use_first_s554170;
    template <class V> struct hash_node_s554170;
    template <class K, class V, class EK> class hashtable_s554170 {
    public:
        hash_node_s554170<V>** DoAllocateBuckets(unsigned n);   // 0x00554410
    };
}
typedef eastl::pair_s554170<const unsigned __int64, Key_s554250> PollenKeyPair;
typedef eastl::hashtable_s554170<unsigned __int64, PollenKeyPair, eastl::use_first_s554170<PollenKeyPair> > PollenKeyHashtable;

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

    inline void DoFreeBuckets(PollenKeyNode** pBucketArray, unsigned n) {
        if (n > 1)
            mAllocator.deallocate(pBucketArray, (n + 1) * sizeof(PollenKeyNode*));
    }
    void __thiscall DoRehash(unsigned nNewBucketCount);
};

// @ 0x005545c0
void __thiscall AssetIdSetInsertTable::DoRehash(unsigned nNewBucketCount)
{
    PollenKeyNode** const pBucketArray = (PollenKeyNode**)((PollenKeyHashtable*)this)->DoAllocateBuckets(nNewBucketCount);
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
