// Slice s0088ee50: destructor of a glyph cache: a mutex, two hash tables over a node pool, and a fixed vector.
#include "types.h"

void __cdecl EASTL_deallocate(void* p);                                            // 0x00f47380
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* pCriticalSection);

struct CacheMutex {
    uint32_t mData[8];
    ~CacheMutex() { DeleteCriticalSection(this); }
};

// eastl::fixed_hashtable_allocator: nodes come from a pool, the first bucket array from a buffer.
struct PoolLink { PoolLink* mpNext; };
struct NodePool {
    PoolLink* mpHead;          // +0x00
    void*     mpNext;          // +0x04
    void*     mpPoolBegin;     // +0x08
    void*     mpPoolEnd;       // +0x0c
    uint32_t  mnNodeSize;      // +0x10
    void*     mpBucketBuffer;  // +0x14
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if (p >= mpPoolBegin && p < mpPoolEnd) {
                ((PoolLink*)p)->mpNext = mpHead;
                mpHead = (PoolLink*)p;
            } else
                EASTL_deallocate(p);
        }
    }
};
template <int kTable>
struct CacheTable {
    uint32_t mFunctors;        // +0x00
    void**   mpBucketArray;    // +0x04
    uint32_t mnBucketCount;    // +0x08
    uint32_t mnElementCount;   // +0x0c
    uint32_t mRehashPolicy[3]; // +0x10
    NodePool mAllocator;       // +0x1c
    void DoFreeNodes(void** pBucketArray, uint32_t n);   // 0x0088e860 / 0x0088df70
    void DoFreeBuckets(void** pBucketArray, uint32_t n) { if (n > 1) mAllocator.deallocate(pBucketArray); }
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    ~CacheTable()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
};
struct CacheVector {
    void *mpBegin, *mpEnd, *mpCapacity;
    void* mPad0c;
    void* mpPoolBegin;         // +0x10
    ~CacheVector() { if (mpBegin && mpBegin != mpPoolBegin) EASTL_deallocate(mpBegin); }
};

class GlyphCache {
public:
    virtual ~GlyphCache();
    void Shutdown();           // 0x0088ea20
private:
    uint8_t       mPad004[0x284];
    CacheTable<0> mGlyphs;     // +0x0288
    uint8_t       mPad2bc[0x2e60 - 0x288 - sizeof(CacheTable<0>)];
    CacheVector   mTextures;   // +0x2e60
    uint8_t       mPad2e74[0x2e98 - 0x2e60 - sizeof(CacheVector)];
    CacheTable<1> mFonts;      // +0x2e98
    uint8_t       mPad2ecc[0x2fb0 - 0x2e98 - sizeof(CacheTable<1>)];
    CacheMutex    mMutex;      // +0x2fb0
};

// @ 0x0088ee50
GlyphCache::~GlyphCache()
{
    Shutdown();
}
