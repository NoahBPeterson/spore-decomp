// Slice s00711de0 (separate TU): eastl::hash_map<uint32_t, SP::cMaterialInternal>::operator[].
// Kept apart from s00711de0.cpp so that cl's nothrow analysis does not strip the EH frames of
// the accessors in that file (which are byte-exact).
// /O2 /MD /Gy /EHsc /TP /GS-
#include <new>
#include "types.h"

void operator delete[](void* p);

// eastl fixed_vector<void*,16>: the vector base holds the three cursors, the fixed_vector adds an
// allocator word, the address of the inline buffer and the 4-slot inline buffer itself.
struct VecBase {
    void* mpBegin;         // +0x00
    void* mpEnd;           // +0x04
    void* mpCapacity;      // +0x08
    void DestroyRange(void** first, void** last);       // 0x0070F520
};

struct TailVec {                        // 0x28
    void*    mpBegin;       // +0x00
    void*    mpEnd;         // +0x04
    void*    mpCapacity;    // +0x08
    uint32_t mAllocator;    // +0x0c
    void*    mpLocal;       // +0x10 (address of mBuffer)
    uint32_t mPad14;        // +0x14
    char     mBuffer[16];   // +0x18
};

struct MaterialInternal {               // SP::cMaterialInternal (0x48)
    uint8_t  mnFlags;       // +0x00
    char     pad0[0x14 - 1];
    int32_t  mnRefCount;    // +0x14
    uint32_t mnId;          // +0x18
    uint32_t mnExternalId;  // +0x1c
    TailVec  mTextures;     // +0x20
};

struct State2850 {                      // hashtable node value: pair<const uint32_t, cMaterialInternal> (0x4c)
    uint32_t mKey;                      // +0x00
    MaterialInternal mValue;            // +0x04
    State2850* CopyFrom2(const State2850& a, const State2850& b);   // 0x00712850
};

struct HashTable {                      // eastl::hashtable header
    uint32_t  mFunctors;      // +0x00
    void**    mpBucketArray;  // +0x04
    uint32_t  mnBucketCount;  // +0x08
    uint32_t  mnElementCount; // +0x0c
};

// The out-of-line hashtable find for this map (see synth/eastl_hashtable_find_u32).
struct Hashtable_0070f690 {
    struct iterator {
        void*  mpNode;
        void** mpBucket;
        iterator() : mpNode(0), mpBucket(0) {}
        iterator(void* p, void** b) : mpNode(p), mpBucket(b) {}
    };
    iterator find(const uint32_t& key);                 // 0x0070F690
};

// The out-of-line node-insertion helper (thiscall: ecx = table, 3 stack arguments).
typedef void (__thiscall *InsertFn)(void* self, void* out, const void* value, uint32_t tag);
#define FUN_00712920 ((InsertFn)0x00712920)

struct MatMap2 : HashTable {
    MaterialInternal& operator[](const uint32_t& key);
};

// ---------------------------------------------------------------------------
// 0x007129e0: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_007129e0 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct Entry { int mData[4]; };
// eastl::fixed_vector<Entry, 1>
struct FixedVector {
    Entry* mpBegin;
    Entry* mpEnd;
    Entry* mpCapacity;
    int    mAllocator;
    Entry* mpPoolBegin;             // +0x10
    int    mnData14;
    Entry  mBuffer[1];              // +0x18
    FixedVector() : mpPoolBegin(mBuffer)
    {
        mpBegin = mpEnd = mpPoolBegin;
        mpCapacity = mpBegin + 1;
    }
    FixedVector(const FixedVector& x);
    ~FixedVector()
    {
        DoDestroyValues(mpBegin, mpEnd);
        if (mpBegin && mpBegin != mpPoolBegin)
            Deallocate(mpBegin);
    }
    void DoDestroyValues(Entry* pBegin, Entry* pEnd) throw();       // 0x0070f520
};
struct Value {
    bool        mbData0;
    int         mData4[4];
    int         mnData14;
    int mnData18;
    int         mnData1c;
    FixedVector mEntries;           // +0x20
    Value() : mnData18(-1), mnData1c(0)
    {
        mbData0 = false;
        mnData14 = 1;
    }
};
static __forceinline unsigned GetHash(unsigned n) { return n; }
static __forceinline bool IsEqual(unsigned a, unsigned b) { return a == b; }
struct Pair {
    unsigned first;
    Value second;
    Pair(const unsigned& a, const Value& b) : first(a), second(b) {}
};
struct Node {
    Pair  mValue;
    Node* mpNext;
};
struct Iterator {
    Node*  mpNode;
    Node** mpBucket;
    Iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    Iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    Pair* operator->() const { return &mpNode->mValue; }
};
struct InsertTag { bool mbValue; InsertTag(bool b) : mbValue(b) {} };
struct InsertResult {
    Iterator first;
    bool     second;
    InsertResult(const Iterator& it, bool b) : first(it), second(b) {}
};
struct RehashPolicy {
    float    mfMaxLoadFactor;
    float    mfGrowthFactor;
    unsigned mnNextResize;
    bool GetRehashRequired(unsigned nBucketCount, unsigned nElementCount, unsigned nElementAdd, unsigned* pNewCount) const;
};
// eastl::hash_map<unsigned, Value>
struct Map {
    int          mHash;
    Node**       mpBucketArray;     // +0x04
    unsigned     mnBucketCount;     // +0x08
    unsigned     mnElementCount;    // +0x0c
    RehashPolicy mRehashPolicy;     // +0x10
    Iterator end() { return Iterator(mpBucketArray + mnBucketCount); }
    Node* DoFindNode(Node* pNode, const unsigned& key) const
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (IsEqual(pNode->mValue.first, key))
                return pNode;
        }
        return 0;
    }
    Iterator find(const unsigned& key);                                           // 0x0070f690
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x00712920
    __forceinline InsertResult insert(const Pair& value)
    {
        return DoInsertValue(value, InsertTag(false));
    }
    void DoRehash(unsigned nNewCount);
    Value& operator[](const unsigned& key);
};
__declspec(noinline) Iterator Map::find(const unsigned& key)
{
    Node** const pBucket = mpBucketArray + GetHash(key) % mnBucketCount;
    Node* const  pNode = DoFindNode(*pBucket, key);
    return pNode ? Iterator(pNode, pBucket) : Iterator(mpBucketArray + mnBucketCount);
}
// The body of the insert is here, as in the original template: cl then knows what it does with the new value.
__declspec(noinline) InsertResult Map::DoInsertValue(const Pair& value, InsertTag)
{
    const unsigned nHash = GetHash(value.first);
    unsigned       nBucket = nHash % mnBucketCount;
    Node* const    pNode = DoFindNode(mpBucketArray[nBucket], value.first);
    if (!pNode) {
        unsigned   nNewCount;
        const bool bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1, &nNewCount);
        Node* const pNodeNew = (Node*)Allocate(sizeof(Node), kAllocatorName, 0, 0, kAllocatorFile, 0xd1);
        if (&pNodeNew->mValue)
            new (&pNodeNew->mValue) Pair(value);
        pNodeNew->mpNext = 0;
        if (bRehash) {
            nBucket = nHash % nNewCount;
            DoRehash(nNewCount);
        }
        pNodeNew->mpNext = mpBucketArray[nBucket];
        mpBucketArray[nBucket] = pNodeNew;
        ++mnElementCount;
        return InsertResult(Iterator(pNodeNew, mpBucketArray + nBucket), true);
    }
    return InsertResult(Iterator(pNode, mpBucketArray + nBucket), false);
}

// @ 0x007129e0
Value& Map::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it->second;
    return insert(Pair(key, Value())).first->second;
}
}  // namespace port_007129e0
