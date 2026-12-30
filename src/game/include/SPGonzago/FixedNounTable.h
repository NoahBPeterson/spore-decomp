// Hand-written (not generated): the fixed hash table of 16 twelve-byte nodes (eastl::fixed_hash_map<unsigned, AutoRefCount<T>, 16>)
// that SPGonzago/SPCreatureDisplayStrategy.cpp and SPGonzago/TribeToolPosition.cpp put on the stack.
// The constructors' bodies are here so that both files' callers are compiled knowing that they do not look at the empty
// function objects: that is why retail passes both from one stack slot.
#ifndef GAME_SPGONZAGO_FIXEDNOUNTABLE_H
#define GAME_SPGONZAGO_FIXEDNOUNTABLE_H
#include "game/types.h"

struct cPoolHolderA { void Resize(uint32_t bucketCount); };                // SPGonzago/_at_00b50000.cpp, 0x00b5d220
struct FixedPool { void init(unsigned char*, unsigned int, unsigned int, unsigned int, unsigned int); };
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }  // 0x00921340
struct PoolRehashPolicy { int GetBucketCount(int elementCount); int GetNextBucketCount(unsigned int bucketCount); };   // UTFSpore_Win32/_at_00920000.cpp
namespace eastl { extern void* gpEmptyBucketArray[]; }                    // 0x0154df28
namespace SP {
extern const float gDefaultMax;                              // 0x013f0620
extern const float gDefaultMin;                              // 0x01470f1c
struct cFixedPoolHead {
    void*    mpHead;                                         // +0x00
};
struct cFixedTableAllocator : cFixedPoolHead {
    uint32_t mPad04;                                         // +0x04
    void*    mpPoolBegin;                                    // +0x08
    void*    mpPoolEnd;                                      // +0x0c
    uint32_t mnNodeSize;                                     // +0x10
    void*    mpBucketBuffer;                                 // +0x14
};
struct cRehashPolicy {                                       // eastl::prime_rehash_policy
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t GetBucketCount(uint32_t elementCount) { return ((::PoolRehashPolicy*)this)->GetBucketCount((int)elementCount); }   // 0x009213c0
};
struct cRectTableHash { cRectTableHash() {} };               // the table's empty function objects
struct cRectTableEqual { cRectTableEqual() {} };
struct cRectTableH1 { cRectTableH1() {} };
struct cRectTableH2 { cRectTableH2() {} };
struct cRectTableExtractKey { cRectTableExtractKey() {} };
struct cRectTable {                                          // the same table over 16 buckets, 12-byte nodes
    uint32_t      mPad00;                                    // +0x00
    void**        mpBuckets;                                 // +0x04
    uint32_t      mnBucketCount;                             // +0x08
    uint32_t      mnElementCount;                            // +0x0c
    cRehashPolicy mRehashPolicy;                             // +0x10
    uint32_t      mPool[6];                                  // +0x1c
    void*         mBuckets[0x12];                            // +0x34
    uint8_t       mNodes[0xc0];                              // +0x7c

    cRectTable* Construct(const cRectTableHash& hash, const cRectTableEqual& equal);
    __declspec(noinline)
    cRectTable* Base(uint32_t bucketCount, const cRectTableHash&, const cRectTableH1&, const cRectTableH2&, const cRectTableEqual&,
                     const cRectTableExtractKey&, const cFixedTableAllocator& allocator);
    void Rehash(uint32_t bucketCount) { ((::cPoolHolderA*)this)->Resize(bucketCount); }
    void** AllocateBuckets(uint32_t bucketCount);            // 0x00b5d1b0
};
// eastl::hashtable's constructor for this table (retail keeps one copy, at 0x00b5d6b0). Its body is here so that the
// compiler sees that it does not look at the empty function objects.
inline cRectTable* cRectTable::Base(uint32_t bucketCount, const cRectTableHash&, const cRectTableH1&, const cRectTableH2&, const cRectTableEqual&,
                             const cRectTableExtractKey&, const cFixedTableAllocator& allocator)
{
    mnBucketCount = 0;
    mnElementCount = 0;
    mRehashPolicy.mfMaxLoadFactor = 1.0f;
    mRehashPolicy.mfGrowthFactor = 2.0f;
    mRehashPolicy.mnNextResize = 0;
    cFixedTableAllocator& pool = (cFixedTableAllocator&)mPool;
    void* const nodes = allocator.mpHead;
    pool.mpHead = 0;
    ((FixedPool*)&pool)->init((unsigned char*)nodes, sizeof(mNodes), 0xc, 4, 0);
    pool.mpPoolBegin = nodes;
    pool.mpPoolEnd = (char*)nodes + sizeof(mNodes);
    pool.mnNodeSize = 0xc;
    pool.mpBucketBuffer = allocator.mpBucketBuffer;
    if (bucketCount < 2) {
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
        mnBucketCount = 1;
        mpBuckets = eastl::gpEmptyBucketArray;
    } else {
        mnBucketCount = ((::PoolRehashPolicy*)&mRehashPolicy)->GetNextBucketCount(bucketCount);
        mpBuckets = AllocateBuckets(mnBucketCount);
    }
    return this;
}

// 0x00d2d5c0: eastl::fixed_hash_map's constructor.  Its callers' code shows that the compiler had seen this body too.
__declspec(noinline) inline cRectTable* cRectTable::Construct(const cRectTableHash& hash, const cRectTableEqual& equal)
{
  {
    cFixedTableAllocator allocator;
    allocator.mpHead = 0;
    uint8_t* nodes = mNodes;
    ((FixedPool*)&allocator)->init(nodes, sizeof(mNodes), 0xc, 4, 0);
    allocator.mpPoolBegin = nodes;
    nodes += sizeof(mNodes);
    allocator.mpPoolEnd = nodes;
    allocator.mnNodeSize = 0xc;
    allocator.mpBucketBuffer = mBuckets;
    uint32_t bucketCount = (uint32_t)FixedHash::GetPrevBucketCount(0x11);
    Base(bucketCount, hash, cRectTableH1(), cRectTableH2(), equal, cRectTableExtractKey(), allocator);
  }
  {
    cRehashPolicy scratch;
    scratch.mfMaxLoadFactor = gDefaultMax;
    scratch.mfGrowthFactor = gDefaultMin;
    scratch.mnNextResize = 0;
    mRehashPolicy = scratch;
    uint32_t count = scratch.GetBucketCount(mnElementCount);
    if (count > mnBucketCount)
        Rehash(count);
  }
  return this;
}
}  // namespace SP

#endif  // GAME_SPGONZAGO_FIXEDNOUNTABLE_H
