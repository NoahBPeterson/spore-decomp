// Slice s00595d40 -- eastl::hash_map<uint64_t, SP::cStaticItemInfo>::operator[] (the static item info table).
// Same shape as the operator[] instances at 0x00595eb0 (uint8_t) and 0x00595ff0 (uint64_t).
// Flags: /O2 /MD /Gy /EHsc /TP /GS- /arch:SSE
typedef unsigned int uint32_t;
typedef unsigned __int64 uint64_t;

namespace SP {

struct cStaticItemInfo {
    int      mRowIndex;                                   // +0x00
    float    mFindChance;                                 // +0x04
    uint32_t mCategory;                                   // +0x08
    int      mLevel;                                      // +0x0c
    int      mSetIndex;                                   // +0x10
    int      mSubCategory;                                // +0x14 (left uninitialised)
    uint32_t mFlags;                                      // +0x18
    cStaticItemInfo() : mRowIndex(-1), mFindChance(0.0f), mCategory(0), mLevel(-1), mSetIndex(-1), mFlags(0) {}
};

struct StaticInfoPair {
    const uint64_t  first;
    cStaticItemInfo second;
    StaticInfoPair(const uint64_t& k, const cStaticItemInfo& v) : first(k), second(v) {}
};
struct StaticInfoNode {
    uint64_t        mKey;                                 // +0x00
    cStaticItemInfo mValue;                               // +0x08
    StaticInfoNode* mpNext;                               // +0x28
};
struct StaticInfoIter {
    StaticInfoNode*  mpNode;
    StaticInfoNode** mpBucket;
    StaticInfoIter(StaticInfoNode* n, StaticInfoNode** b) : mpNode(n), mpBucket(b) {}
};
struct StaticInfoInsertResult {
    StaticInfoIter first;
    bool           second;
    StaticInfoInsertResult(const StaticInfoIter& i, bool b) : first(i), second(b) {}
};
struct true_type {};

struct StaticInfoMap {
    uint32_t         mHashCodeBase;                       // +0x00
    StaticInfoNode** mpBucketArray;                       // +0x04
    uint32_t         mnBucketCount;                       // +0x08

    StaticInfoIter find(const uint64_t& key);             // 0x005949d0
    StaticInfoIter end() { return StaticInfoIter(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    StaticInfoInsertResult DoInsertValue(const StaticInfoPair& value, true_type);   // 0x00594a40
    StaticInfoInsertResult insert(const StaticInfoPair& value) { return DoInsertValue(value, true_type()); }
    cStaticItemInfo* index(const uint64_t& key);
};

// @ 0x00595d40
cStaticItemInfo* StaticInfoMap::index(const uint64_t& key)
{
    {
        StaticInfoIter it = find(key);
        if (it.mpNode != end().mpNode)
            return &it.mpNode->mValue;
    }
    return &insert(StaticInfoPair(key, cStaticItemInfo())).first.mpNode->mValue;
}

}  // namespace SP
