// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::hash_map<unsigned short, TPolygonGlyphPtr, hash<unsigned>, equal_to<unsigned short>,
// CoreAllocatorAdapter<ICoreAllocator>> as instantiated by EA::Text::PolygonFont: find, DoInsertValue, operator[].
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

namespace EA {
namespace Text {

struct TPolygonGlyphPtr {
    unsigned int mpGlyph;
};

} // namespace Text
} // namespace EA

namespace eastl {

typedef EA::Text::TPolygonGlyphPtr PolygonGlyphPtr;

struct PolygonHashNode {                  // hash_node<pair<const unsigned short, TPolygonGlyphPtr>>
    unsigned short   mKey;                // +0x00
    PolygonGlyphPtr  mValue;              // +0x04
    PolygonHashNode* mpNext;              // +0x08
};

struct PolygonHashValue {                 // pair<const unsigned short, TPolygonGlyphPtr>
    unsigned short   first;
    PolygonGlyphPtr  second;
};

struct PolygonHashIterator {
    PolygonHashNode*  mpNode;
    PolygonHashNode** mpBucket;
    PolygonHashIterator(PolygonHashNode* pNode, PolygonHashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};

struct PolygonHashInsertResult {          // pair<iterator, bool>
    PolygonHashIterator first;
    bool                second;
    PolygonHashInsertResult(const PolygonHashIterator& i, bool b) : first(i), second(b) {}
};

struct RehashDecision {                   // pair<bool, unsigned int>
    bool         first;
    unsigned int second;
};

struct PrimeRehashPolicy {
    char mPolicy[12];
    void GetRehashRequired(RehashDecision* pResult, unsigned int nBucketCount, unsigned int nElementCount,
                           unsigned int nElementAdd) const;   // 0x00921440
};

struct integral_constant_true {};

class PolygonGlyphHashTable {
public:
    unsigned int       mReserved00;
    PolygonHashNode**  mpBucketArray;     // +0x04
    unsigned int       mnBucketCount;     // +0x08
    unsigned int       mnElementCount;    // +0x0c
    PrimeRehashPolicy  mRehashPolicy;     // +0x10
    EA::Allocator::ICoreAllocator* mpCoreAllocator;   // +0x1c
    unsigned int       mnAllocFlags;      // +0x20

    PolygonHashIterator find(const unsigned short& key);                                        // 0x00892970
    PolygonHashInsertResult DoInsertValue(const PolygonHashValue& value, integral_constant_true); // 0x008929d0
    void DoRehash(unsigned int nNewBucketCount);                                                // 0x008925c0
    PolygonGlyphPtr& operator[](const unsigned short& key);                                     // 0x00893170
};

// @ 0x00892970
PolygonHashIterator PolygonGlyphHashTable::find(const unsigned short& key)
{
    const unsigned short c = key;
    const unsigned int   n = (unsigned int)c % mnBucketCount;

    for (PolygonHashNode* pNode = mpBucketArray[n]; pNode; pNode = pNode->mpNext) {
        if (c == pNode->mKey)
            return PolygonHashIterator(pNode, mpBucketArray + n);
    }
    return PolygonHashIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
}

// @ 0x008929d0
PolygonHashInsertResult PolygonGlyphHashTable::DoInsertValue(const PolygonHashValue& value, integral_constant_true)
{
    const unsigned short c = value.first;
    const unsigned int   k = c;
    unsigned int         n = k % mnBucketCount;

    for (PolygonHashNode* pNode = mpBucketArray[n]; pNode; pNode = pNode->mpNext) {
        if (c == pNode->mKey)
            return PolygonHashInsertResult(PolygonHashIterator(pNode, mpBucketArray + n), false);
    }

    RehashDecision rehash;
    mRehashPolicy.GetRehashRequired(&rehash, mnBucketCount, mnElementCount, 1);

    PolygonHashNode* pNodeNew = static_cast<PolygonHashNode*>(mpCoreAllocator->Alloc(sizeof(PolygonHashNode), 0, mnAllocFlags));
    if (pNodeNew) {
        pNodeNew->mKey   = value.first;
        pNodeNew->mValue = value.second;
    }
    pNodeNew->mpNext = 0;

    if (rehash.first) {
        n = k % rehash.second;
        DoRehash(rehash.second);
    }

    pNodeNew->mpNext = mpBucketArray[n];
    mpBucketArray[n] = pNodeNew;
    ++mnElementCount;
    return PolygonHashInsertResult(PolygonHashIterator(pNodeNew, mpBucketArray + n), true);
}

// @ 0x00893170 ??APolygonGlyphHashTable@eastl@@QAEAAUTPolygonGlyphPtr@Text@EA@@ABG@Z
PolygonGlyphPtr& PolygonGlyphHashTable::operator[](const unsigned short& key)
{
    PolygonHashIterator it = find(key);

    if (it.mpNode == mpBucketArray[mnBucketCount]) {
        PolygonHashValue value;
        value.first         = key;
        value.second.mpGlyph = 0;
        it = DoInsertValue(value, integral_constant_true()).first;
    }
    return it.mpNode->mValue;
}

} // namespace eastl
