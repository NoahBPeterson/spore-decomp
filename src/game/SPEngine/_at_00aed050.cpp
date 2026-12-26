// A hash map's operator[]: the entry for a key, inserting an empty one when the key is new.

typedef unsigned int uint32;

void operator delete[](void* p);                                  // 0x00f47380

struct FactoryMapNode;
struct FactoryMapIterator {
    FactoryMapNode*  mpNode;
    FactoryMapNode** mpBucket;
    FactoryMapIterator() {}
};
struct FactoryMap {
    FactoryMapIterator find(const uint32& key);                   // 0x00aea1b0
};

namespace Ns00aeb3e0 {
struct HashNode;
struct HashInsertResult { HashNode* mpNode; void** mpBucket; bool mbInserted; };
struct UniqueKeys {};
struct HashTable {
    void* Insert(HashInsertResult* __restrict out, const uint32* key, UniqueKeys);   // 0x00aeb960
};
}

// The empty mapped vector the new entry is built from is five words with the first three cleared. Retail keeps the
// find result, that empty vector and the insert result in one stack slot, hence the scratch buffer below.
struct Raw4_s009fdab0;
// the key / vector pair
struct Vec4_s009fdab0 {
    uint32  mKey;
    uint32* mpBegin;
    uint32* mpEnd;
    uint32* mpCapacity;
    uint32  mAllocator[2];
    Vec4_s009fdab0(const uint32* key, const Raw4_s009fdab0* value);                  // 0x009fdab0
    ~Vec4_s009fdab0()
    {
        if (mpBegin && ((int*)mpBegin)[-1] != 0)
            operator delete[](mpBegin);
    }
};

// placement form with no null check, so the constructor's returned pointer is what gets passed on
inline void* operator new(unsigned int, void* where, int) { return where; }
inline void operator delete(void*, void*, int) {}

struct HashMap_s00aed050 {
    uint32           mUnk0;
    FactoryMapNode** mpBucketArray;                               // +0x04
    uint32           mnBucketCount;                               // +0x08

    void* GetOrInsert(const uint32& key);
};

// @ 0x00aed050
void* HashMap_s00aed050::GetOrInsert(const uint32& key)
{
    uint32 scratch[5];
    new (scratch, 0) FactoryMapIterator(((FactoryMap*)this)->find(key));
    FactoryMapIterator* it = (FactoryMapIterator*)scratch;
    if (it->mpNode != mpBucketArray[mnBucketCount])
        return (char*)it->mpNode + 4;
    uint32 storage[sizeof(Vec4_s009fdab0) / sizeof(uint32)];
    scratch[0] = 0;
    scratch[1] = 0;
    scratch[2] = 0;
    Vec4_s009fdab0* value = new (storage, 0) Vec4_s009fdab0(&key, (const Raw4_s009fdab0*)scratch);
    Ns00aeb3e0::HashInsertResult* result = (Ns00aeb3e0::HashInsertResult*)scratch;
    ((Ns00aeb3e0::HashTable*)this)->Insert(result, (const uint32*)value, Ns00aeb3e0::UniqueKeys());
    void* mapped = (char*)result->mpNode + 4;
    ((Vec4_s009fdab0*)storage)->~Vec4_s009fdab0();
    return mapped;
}
