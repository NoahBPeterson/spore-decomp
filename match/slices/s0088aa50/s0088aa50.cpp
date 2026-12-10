// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include
// eastl::hash_map<GlyphCache::GlyphInfo, GlyphTextureInfo, GlyphInfoHash, equal_to, CoreAllocatorAdapter>:
// erase(iterator), find(key), operator[](key).
#include "game/types.h"
#include "EA/Allocator/ICoreAllocator.h"

namespace EA {
namespace Text {

class Font;

struct GlyphInfo {                  // GlyphCache::GlyphInfo
    Font*          mpFont;          // +0x00
    unsigned short mGlyphId;        // +0x04
};

struct GlyphTextureInfo {           // 0x14 bytes: texture pointer and the four UV coordinates
    void*  mpTextureInfo;
    float  mX1, mY1, mX2, mY2;
};

} // namespace Text
} // namespace EA

namespace eastl {

using EA::Text::GlyphInfo;
using EA::Text::GlyphTextureInfo;
using EA::Text::Font;

struct GlyphHashNode {              // hash_node<pair<const GlyphInfo, GlyphTextureInfo>>, 0x20 bytes
    GlyphInfo        mKey;          // +0x00
    GlyphTextureInfo mValue;        // +0x08
    GlyphHashNode*   mpNext;        // +0x1c
};

struct GlyphHashIterator {
    GlyphHashNode*  mpNode;
    GlyphHashNode** mpBucket;
    GlyphHashIterator(GlyphHashNode* pNode, GlyphHashNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
};

struct GlyphHashInsertResult {
    GlyphHashIterator first;
    bool              second;
    GlyphHashInsertResult() : first(0, 0), second(false) {}
};

struct GlyphHashValue {             // pair<const GlyphInfo, GlyphTextureInfo>
    GlyphInfo        first;
    GlyphTextureInfo second;
};

struct glyph_true_type {};

class GlyphHashTable {
public:
    unsigned int     mReserved00;
    GlyphHashNode**  mpBucketArray;     // +0x04
    unsigned int     mnBucketCount;     // +0x08
    unsigned int     mnElementCount;    // +0x0c
    char             mRehashPolicy[12]; // +0x10
    EA::Allocator::ICoreAllocator* mpCoreAllocator;   // +0x1c

    GlyphHashIterator erase(GlyphHashIterator i);                        // 0x0088aa50
    GlyphHashIterator find(const GlyphInfo& key) const;                  // 0x0088ac90
    void DoInsertValue(GlyphHashInsertResult* pResult, const GlyphHashValue& value, glyph_true_type);   // 0x0088ad10
    GlyphTextureInfo& Subscript(const GlyphInfo& key);                  // 0x0088af80
};

// @ 0x0088aa50
GlyphHashIterator GlyphHashTable::erase(GlyphHashIterator i)
{
    GlyphHashIterator iNext(i);

    iNext.mpNode = i.mpNode->mpNext;
    if (!iNext.mpNode) {
        do {
            ++iNext.mpBucket;
            iNext.mpNode = *iNext.mpBucket;
        } while (!iNext.mpNode);
    }

    GlyphHashNode* const pNode = i.mpNode;
    GlyphHashNode*       pCurrent = *i.mpBucket;

    if (pCurrent == pNode) {
        *i.mpBucket = pCurrent->mpNext;
    }
    else {
        GlyphHashNode* pNext = pCurrent->mpNext;
        while (pNext != pNode) {
            pCurrent = pNext;
            pNext    = pNext->mpNext;
        }
        pCurrent->mpNext = pNext->mpNext;
    }

    mpCoreAllocator->Free(pNode, sizeof(GlyphHashNode));
    --mnElementCount;
    return iNext;
}

// @ 0x0088ac90
GlyphHashIterator GlyphHashTable::find(const GlyphInfo& key) const
{
    const unsigned short nGlyphId = key.mGlyphId;
    Font* const          pFont    = key.mpFont;
    const unsigned int   n        = (((unsigned int)pFont << 16) + nGlyphId) % mnBucketCount;

    for (GlyphHashNode* pNode = mpBucketArray[n]; pNode; pNode = pNode->mpNext) {
        if (pFont == pNode->mKey.mpFont && nGlyphId == pNode->mKey.mGlyphId)
            return GlyphHashIterator(pNode, mpBucketArray + n);
    }
    return GlyphHashIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount);
}

// @ 0x0088af80
GlyphTextureInfo& GlyphHashTable::Subscript(const GlyphInfo& key)
{
    GlyphHashIterator it = find(key);

    if (it.mpNode == mpBucketArray[mnBucketCount]) {
        GlyphHashValue value;
        value.first = key;
        value.second.mpTextureInfo = 0;
        value.second.mX1 = value.second.mY1 = value.second.mX2 = value.second.mY2 = 0;

        GlyphHashInsertResult result;
        DoInsertValue(&result, value, glyph_true_type());
        it = result.first;
    }
    return it.mpNode->mValue;
}

} // namespace eastl
