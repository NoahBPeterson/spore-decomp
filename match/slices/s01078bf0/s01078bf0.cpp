// Slice s01078bf0: eastl::hashtable::erase(const_iterator) for a singly chained table.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast (same module as s01078120).
#include "types.h"

extern "C" void EASTL_allocator_deallocate(void* p);   // 0x00f47380

struct HashNode {
    int       mValue;                 // +0x0
    HashNode* mpNext;                 // +0x4
};

// A node plus the bucket slot that heads its chain. Non-POD, so it is returned through a hidden pointer.
struct HashIterator {
    HashNode*  mpNode;                // +0x0
    HashNode** mpBucket;              // +0x4
    HashIterator(HashNode* node, HashNode** bucket) : mpNode(node), mpBucket(bucket) {}
    HashIterator& operator++()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
        return *this;
    }
};

struct HashTable {
    char     pad[0xc];
    uint32_t mnElementCount;          // +0xc
    HashIterator erase(HashIterator i);
};

// @ 0x01078bf0
HashIterator HashTable::erase(HashIterator i)
{
    HashIterator iNext(i);
    ++iNext;

    HashNode* pNode = i.mpNode;
    HashNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        HashNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    EASTL_allocator_deallocate(pNode);
    --mnElementCount;
    return iNext;
}
