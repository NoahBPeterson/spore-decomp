// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Walk every node of the hash table at +0xac (bucket array, bucket count at +0xb0) and clear the
// field at node+4. The bucket array ends with a non-null sentinel that is the end iterator.
#include "types.h"

struct HashNode {
    uint32_t mKey;
    uint32_t mField4;
    HashNode* mpNext;
};

struct HashOwner {
    char       pad0[0xac];
    HashNode** mpBucketArray;     // +0xac
    uint32_t   mnBucketCount;     // +0xb0

    void ClearNodeField4();
};

// @ 0x00cd6e90
void HashOwner::ClearNodeField4()
{
    HashNode** pBucket = mpBucketArray;
    HashNode* pNode = *pBucket;
    if (!pNode) {
        do {
            ++pBucket;
        } while (!*pBucket);
        pNode = *pBucket;
    }
    while (pNode != mpBucketArray[mnBucketCount]) {
        pNode->mField4 = 0;
        pNode = pNode->mpNext;
        if (!pNode) {
            do {
                ++pBucket;
                pNode = *pBucket;
            } while (!pNode);
        }
    }
}
