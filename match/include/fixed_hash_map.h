#pragma once
// The constructor of the game's fixed-capacity hash maps: a chained hash table whose bucket array and nodes are stored inside
// the object, one constructor per capacity. Names are inferred; sizes and offsets are the ones the constructors use.

namespace FixedHash {

// Hash, comparison and key-extraction objects, all empty.
struct ModRangeHash { ModRangeHash() {} };
struct RangedHash { RangedHash() {} };
struct ExtractKey { ExtractKey() {} };
struct KeyHash { KeyHash() {} };
struct KeyEqual { KeyEqual() {} };

struct NodePool {
    void* mpHead;
    void* mpNext;
    void* mpBegin;
    void* mpEnd;
    unsigned mnNodeSize;
    void init(void* memory, unsigned size, unsigned nodeSize, unsigned alignment, unsigned alignmentOffset);  // 0x00921260
};

template <unsigned kNodeCount, unsigned kNodeSize, unsigned kAlignment = 4>
struct Allocator {
    NodePool mPool;
    void* mpBucketBuffer;

    Allocator(void* nodes, void* bucketBuffer)
    {
        Init(nodes);
        mpBucketBuffer = bucketBuffer;
    }
    // The copy starts with all nodes free again.
    Allocator(const Allocator& other)
    {
        Init(other.mPool.mpHead);
        mpBucketBuffer = other.mpBucketBuffer;
    }
    void Init(void* nodes)
    {
        mPool.mpHead = 0;
        mPool.init(nodes, kNodeCount * kNodeSize, kNodeSize, kAlignment, 0);
        mPool.mpBegin = nodes;
        mPool.mpEnd = (char*)nodes + kNodeCount * kNodeSize;
        mPool.mnNodeSize = kNodeSize;
    }
};

struct PrimeRehashPolicy {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned mnNextResize;

    PrimeRehashPolicy(float maxLoadFactor = 1.0f) : mfMaxLoadFactor(maxLoadFactor), mfGrowthFactor(2.0f), mnNextResize(0) {}
    unsigned GetNextBucketCount(unsigned bucketCountHint) const;  // 0x00921360
    unsigned GetBucketCount(unsigned elementCount) const;         // 0x009213c0
};

unsigned GetPrevBucketCount(unsigned bucketCountHint);  // 0x00921340

extern void* gpEmptyBucketArray[2];  // 0x0154df28

template <unsigned kNodeCount, unsigned kNodeSize, unsigned kAlignment = 4>
struct HashTable {
    typedef Allocator<kNodeCount, kNodeSize, kAlignment> Nodes;
    struct Iterator {
        void* mpNode;
        void** mpBucket;
        Iterator(void* node, void** bucket) : mpNode(node), mpBucket(bucket) {}
    };

    KeyHash mFunctors;
    void** mpBucketArray;
    unsigned mnBucketCount;
    unsigned mnElementCount;
    PrimeRehashPolicy mRehashPolicy;
    Nodes mAllocator;

    // Retail has this constructor out of line. It must be visible: the compiler then sees that the empty arguments are not used,
    // and the temporaries for them share one stack slot in the caller.
    HashTable(unsigned bucketCount, const KeyHash&, const ModRangeHash&, const RangedHash&, const KeyEqual&, const ExtractKey&,
              const Nodes& allocator);
    ~HashTable();
    void** DoAllocateBuckets(unsigned bucketCount);
    void Rehash(unsigned bucketCount);
    void SetRehashPolicy(const PrimeRehashPolicy& policy)
    {
        mRehashPolicy = policy;
        unsigned bucketCount = policy.GetBucketCount(mnElementCount);
        if (bucketCount > mnBucketCount)
            Rehash(bucketCount);
    }
    Iterator Begin() const
    {
        void** bucket = mpBucketArray;
        void* node = *bucket;
        if (node == 0) {
            ++bucket;
            while (*bucket == 0)  // the end marker is not null
                ++bucket;
            node = *bucket;
        }
        return Iterator(node, bucket);
    }
    Iterator End() const { return Iterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    void InsertRange(Iterator first, Iterator last);
    void Reset()
    {
        mnBucketCount = 1;
        mpBucketArray = gpEmptyBucketArray;
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};

template <unsigned kNodeCount, unsigned kNodeSize, unsigned kAlignment>
HashTable<kNodeCount, kNodeSize, kAlignment>::HashTable(unsigned bucketCount, const KeyHash&, const ModRangeHash&, const RangedHash&,
                                            const KeyEqual&, const ExtractKey&,
                                            const Nodes& allocator)
    : mnBucketCount(0), mnElementCount(0), mRehashPolicy(), mAllocator(allocator)
{
    if (bucketCount < 2)
        Reset();
    else {
        mnBucketCount = mRehashPolicy.GetNextBucketCount(bucketCount);
        mpBucketArray = DoAllocateBuckets(mnBucketCount);
    }
}

template <class Table, class Nodes>
struct HashMap : Table {
    HashMap(unsigned bucketCount, const KeyHash& hash, const KeyEqual& equal, const Nodes& allocator)
        : Table(bucketCount, hash, ModRangeHash(), RangedHash(), equal, ExtractKey(), allocator) {}
};

// The whole map. The bucket array has one more entry, the end marker. Table is the HashTable above, or a file's own class with
// the same constructor and a SetRehashPolicy.
template <unsigned kNodeCount, unsigned kNodeSize, unsigned kBucketCount = kNodeCount + 1,
          class Table = HashTable<kNodeCount, kNodeSize> >
struct FixedHashMap : HashMap<Table, typename Table::Nodes> {
    typedef typename Table::Nodes Nodes;

    void* mBucketBuffer[kBucketCount + 1];
    char mNodeBuffer[kNodeCount * kNodeSize];
    char mUnknown[kNodeSize + (kBucketCount + 1) * sizeof(void*)];  // unused here; gives the size the maps have in their owners

    FixedHashMap(const KeyHash& hash = KeyHash(), const KeyEqual& equal = KeyEqual())
        : HashMap<Table, Nodes>(GetPrevBucketCount(kBucketCount), hash, equal, Nodes(mNodeBuffer, mBucketBuffer))
    {
        this->SetRehashPolicy(PrimeRehashPolicy(10000.0f));
    }
    // Has a table of its own, and the elements of the other map.
    FixedHashMap(const FixedHashMap& other)
        : HashMap<Table, Nodes>(GetPrevBucketCount(kBucketCount), KeyHash(), KeyEqual(), Nodes(mNodeBuffer, mBucketBuffer))
    {
        this->SetRehashPolicy(PrimeRehashPolicy(10000.0f));
        const typename Table::Iterator last = other.End();
        this->InsertRange(other.Begin(), last);
    }
};

}  // namespace FixedHash
