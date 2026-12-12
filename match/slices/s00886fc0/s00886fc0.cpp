// Slice s00886fc0 -- a text-font Close(): clears the font's family name, its two glyph hash maps, a
// kerning-style red-black tree, a pointer vector and a second red-black tree.  Returns true.
// (Same shape as EA::Text::BmpFont::Close, without the texture loop.)
typedef unsigned int size_t;
extern "C" void* memcpy(void*, const void*, size_t);   // 0x011e0744

// hashtable<ushort, pair<ushort, GlyphMetrics>>: allocator, bucket array, bucket count, element count
struct GlyphMetricsMap {
    int mAllocator;
    void** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    char mRehashPolicy[0x24 - 0x10];
    void DoFreeNodes(void** pNodeArray, size_t n);          // 0x00885e20
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};

// hashtable<ushort, pair<ushort, PolygonGlyphPtr>>
struct GlyphPtrMap {
    int mAllocator;
    void** mpBucketArray;
    size_t mnBucketCount;
    size_t mnElementCount;
    char mRehashPolicy[0x24 - 0x10];
    void DoFreeNodes(void** pNodeArray, size_t n);          // 0x008de7f0
    void clear() { DoFreeNodes(mpBucketArray, mnBucketCount); mnElementCount = 0; }
};

struct TreeNode { void* mpNodeRight; void* mpNodeLeft; void* mpNodeParent; char mColor; };

// rbtree<pair<ushort,ushort>, Kerning>
struct KerningMap {
    int mAllocator;
    TreeNode mAnchor;
    size_t mnSize;
    char mPad[0x20 - 0x18];
    void DoNukeSubtree(void* pNode);                        // 0x00885f20
    void clear() {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

// rbtree<wchar_t, ushort>
struct CharGlyphMap {
    int mAllocator;
    TreeNode mAnchor;
    size_t mnSize;
    void DoNukeSubtree(void* pNode);                        // 0x00885f60
    void clear() {
        DoNukeSubtree(mAnchor.mpNodeParent);
        mAnchor.mpNodeRight = &mAnchor;
        mAnchor.mpNodeLeft = &mAnchor;
        mAnchor.mpNodeParent = 0;
        mAnchor.mColor = 0;
        mnSize = 0;
    }
};

struct PtrArray {
    int* mpBegin;
    int* mpEnd;
    int* mpCapacity;
    void clear() {
        int* first = mpBegin;
        int* last = mpEnd;
        memcpy(first, last, (char*)mpEnd - (char*)last);
        mpEnd -= (last - first);
    }
};

struct TextFont {
    char mPad0[0x48];
    unsigned short mFamily0;
    char mPad1[0x128 - 0x4a];
    GlyphMetricsMap mGlyphMetricsMap;       // +0x128
    GlyphPtrMap mGlyphPtrMap;               // +0x14c
    KerningMap mKerningMap;                 // +0x170
    PtrArray mArray;                        // +0x190 (begin/end at +0x190/+0x194)
    char mPad2[0x1b8 - 0x19c];
    CharGlyphMap mCharGlyphMap;             // +0x1b8
    bool Close();
};

// @ 0x00886fc0
bool TextFont::Close()
{
    mFamily0 = 0;
    mGlyphMetricsMap.clear();
    mGlyphPtrMap.clear();
    mKerningMap.clear();
    mArray.clear();
    mCharGlyphMap.clear();
    return true;
}
