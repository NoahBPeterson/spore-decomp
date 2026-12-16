// Slice s007e2960: eastl hashtable find for an 8-byte key.  Retail shape: thiscall with a hidden
// sret iterator, `ret 8`; the key and the result iterator are passed by pointer.  The compare functor
// reloads the key words each step (a word-wise compare through pointers), and the bucket count stays
// live in a register.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast /GS-
#include "types.h"
#include <intrin.h>

typedef unsigned int u32;

// hash_code_base<Key, pair<Key const, T>, use_first<...>, string_hash<Key>, equal_to<Key> >: the three
// empty functors share the first word.
struct HFunctorBase {
    u32 muWord;
    u32 hash(uint64_t k) const { return (u32)k ^ (u32)(k >> 32); }
};

struct HNode {
    uint64_t mKey;     // +0x00
    u32      mnField8; // +0x08
    HNode*   mpNext;   // +0x0c
};

struct HIter {
    HNode*  mpNode;    // +0x00
    HNode** mppBucket; // +0x04
    HIter(HNode* pNode, HNode** pBucket) : mpNode(pNode), mppBucket(pBucket) {}
    HIter(HNode** pBucket) : mpNode(*pBucket), mppBucket(pBucket) {}
};

struct HTable {
    u32   mCodeBase;         // +0x00
    HNode** mpBucketArray;   // +0x04
    u32   mnBucketCount;     // +0x08
    u32   mnElementCount;    // +0x0c

    HNode* DoFindNode(HNode* pNode, const uint64_t& k) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            // word-wise compare (the key words are reloaded every step in retail)
            if (((const u32*)&k)[0] == ((const u32*)&pNode->mKey)[0] && ((const u32*)&k)[1] == ((const u32*)&pNode->mKey)[1])
                return pNode;
        }
        return 0;
    }
    HIter find(const uint64_t& key) const;   // 0x007e2960
};

// @ 0x007e2960
HIter HTable::find(const uint64_t& key) const
{
    const u32 n = ((const HFunctorBase*)this)->hash(key) % mnBucketCount;
    HNode* const pNode = DoFindNode(mpBucketArray[n], key);
    return pNode ? HIter(pNode, mpBucketArray + n) : HIter(mpBucketArray + mnBucketCount);
}
