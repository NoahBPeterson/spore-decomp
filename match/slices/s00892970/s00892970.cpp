// Slice s00892970 -- hashtable<unsigned short, pair<const unsigned short, PolygonGlyphPtr>>::find
// (retail EAText / EASTL). Hash is the key itself reduced modulo the bucket count; the bucket
// chain is walked and the iterator for the hit (or end()) is returned by value.
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /GR- /arch:SSE
struct GlyphNode_00892970 {
    unsigned short mGlyphId;        // +0x00
    char           pad[6];
    GlyphNode_00892970* mpNext;     // +0x08
};

struct GlyphIterator_00892970 {
    GlyphNode_00892970*  mpNode;    // +0x00
    GlyphNode_00892970** mpBucket;  // +0x04
    GlyphIterator_00892970(GlyphNode_00892970* n, GlyphNode_00892970** b) : mpNode(n), mpBucket(b) {}
    GlyphIterator_00892970() {}
    GlyphIterator_00892970(const GlyphIterator_00892970& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};

struct GlyphMap_00892970 {
    unsigned              mFunctors;    // +0x00
    GlyphNode_00892970**  mpBuckets;    // +0x04
    unsigned              mnBucketCount;// +0x08

    GlyphIterator_00892970 find(const unsigned short& key);
};

// @ 0x00892970
GlyphIterator_00892970 GlyphMap_00892970::find(const unsigned short& key)
{
    const unsigned n = (unsigned)key % mnBucketCount;
    GlyphNode_00892970** pBucket = mpBuckets + n;
    GlyphNode_00892970* p = *pBucket;
    while (p && key != p->mGlyphId)
        p = p->mpNext;
    GlyphIterator_00892970 tmp = p ? GlyphIterator_00892970(p, pBucket)
                                   : GlyphIterator_00892970(mpBuckets[mnBucketCount], mpBuckets + mnBucketCount);
    return GlyphIterator_00892970(tmp);
}
