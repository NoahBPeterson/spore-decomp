// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Walk every node of the hash table at +0xac (bucket array, bucket count at +0xb0) and clear the
// field at node+4. The bucket array ends with a non-null sentinel that is the end iterator.
#include "types.h"

struct HashNode {
    uint32_t mKey;
    uint32_t mField4;
    HashNode* mpNext;
};

// eastl::hashtable iterator (node + current bucket).
struct HashIterator {
    HashNode*  mpNode;
    HashNode** mpBucket;
    HashIterator(HashNode* pNode, HashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit HashIterator(HashNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket)
    {
        if (!mpNode)
            increment_bucket();
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    HashIterator& operator++() { increment(); return *this; }
    HashNode* operator->() const { return mpNode; }
    bool operator!=(const HashIterator& x) const { return mpNode != x.mpNode; }
};

struct HashOwner {
    char       pad0[0xac];
    HashNode** mpBucketArray;     // +0xac
    uint32_t   mnBucketCount;     // +0xb0

    void ClearNodeField4();

    HashIterator begin() { return HashIterator(mpBucketArray); }
    HashIterator end() { return HashIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};

// @ 0x00cd6e90
void HashOwner::ClearNodeField4()
{
    for (HashIterator it = begin(); it != end(); ++it)
        it->mField4 = 0;
}
