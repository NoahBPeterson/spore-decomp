// eastl::hashtable<basic_string<wchar_t>, pair<..., Face>, ...>::find_as(const wchar_t*)
struct HashNode;
struct EqualTo2 { int pad; };
struct HashIter { HashNode* mpNode; HashNode** mpBucket;
  HashIter() {}
  HashIter(HashNode* n, HashNode** b) : mpNode(n), mpBucket(b) {}
  HashIter(HashNode** b) : mpNode(*b), mpBucket(b) {}
  HashIter(const HashIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {} };

extern "C" HashNode* __stdcall FUN_0088c010(HashNode* node, const wchar_t* const* key, EqualTo2 pred);

static __forceinline HashIter CopyIter(const HashIter& s) { return HashIter(s.mpNode, s.mpBucket); }

struct FaceHashtable {
    int pad0;
    HashNode** mpBucketArray;
    unsigned mnBucketCount;
    HashIter find_as(const wchar_t* const& key, int hashFn, EqualTo2 pred);
    HashNode* DoFindNode(HashNode* pNode, const wchar_t* const& key, EqualTo2 pred) const;  // 0x0088c010 (this unused)
};

// @ 0x0088c600
HashIter FaceHashtable::find_as(const wchar_t* const& key, int, EqualTo2 pred)
{
    unsigned h = 0x811c9dc5u;
    const wchar_t* p = key;
    unsigned c = *p;
    if (c) {
        do {
            h = h * 16777619u;
            p++;
            h ^= c;
            c = *p;
        } while (c);
    }
    unsigned cnt = mnBucketCount;
    unsigned n = h % cnt;
    HashNode** arr = mpBucketArray;
    HashNode** bucket = arr + n;
    HashNode* node = DoFindNode(*bucket, key, pred);
    return node ? HashIter(node, bucket) : HashIter(arr + cnt);
}
