// Flags: /Od /Ob1 /MD /Gy /EHsc /TP
#include "types.h"

struct PollenRecordKey { uint32_t a, b, c, d; };

struct __declspec(align(8)) PollenRecordNode {
    PollenRecordKey value;
    PollenRecordNode* next;
};

extern void EASTL_allocator_deallocate(void* p); // 0x00f47380

struct PollenRecordTable {
    uint32_t pad0;
    PollenRecordNode** buckets;      // +4
    uint32_t bucketCount;    // +8

    PollenRecordNode** DoAllocateBuckets(unsigned n); // 0x00554410
    void DoRehash(unsigned n);
    inline unsigned BucketIndex(const PollenRecordNode* node, unsigned n) const {
        unsigned hash = node->value.a;
        return hash % n;
    }
    inline void DoFreeBuckets(PollenRecordNode** buckets, unsigned n) {
        if (n > 1) {
            PollenRecordNode** allocation = buckets;
            EASTL_allocator_deallocate(allocation);
        }
    }
};

// @ 0x00554690
void PollenRecordTable::DoRehash(unsigned n)
{
    PollenRecordNode** newBuckets = DoAllocateBuckets(n);
    PollenRecordNode* node;
    for (unsigned i = 0; i < bucketCount; ++i) {
        while ((node = buckets[i]) != 0) {
            unsigned idx = BucketIndex(node, n);
            buckets[i] = node->next;
            node->next = newBuckets[idx];
            newBuckets[idx] = node;
        }
    }
    DoFreeBuckets(buckets, bucketCount);
    bucketCount = n;
    buckets = newBuckets;
}
