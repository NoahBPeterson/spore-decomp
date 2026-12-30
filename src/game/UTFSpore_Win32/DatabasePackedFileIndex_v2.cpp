// src/game/UTFSpore_Win32/DatabasePackedFileIndex_v2.cpp -- migrated from slice(s) s006bfda0, s006bede0, s006bde30 by tools/migrate/rewrite.py
// Object file: UTFSpore_Win32/DatabasePackedFileIndex_v2.obj (retail-only second family, tools/migrate/modmap_overrides.json).  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "EA/ResourceMan/PFIndexModifiable.h"
#include "EA/CompressionRefpack.h"
#include "EA/ResourceMan/DatabasePackedFile.h"
#include "EA/Allocator/ICoreAllocator.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Thread/Mutex.h"
#include "EA/ResourceMan/PFHoleTable.h"
#include "EA/IO/FileStream.h"
#include "EA/IO/MemoryStream.h"
#include "EA/ResourceMan/PFRecordRead.h"
#include "EA/ResourceMan/PFRecordWrite.h"
#include <intrin.h>
#include <new>
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/PFRecordBase.h"
#include "EA/Allocator/ZoneObject.h"
#include "SP/SPUILayoutHelpers.h"
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);
struct RBTreeHead {  // defined in SPCreatureAnim/SPCreatureAnimManager.cpp
    void* FindRaw(void**, unsigned int*);  // 0x00a057f0
};
void operator delete[](void*);  // 0x00f47380
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base* RBTreeDecrement(eastl::rbtree_node_base const*); }  // 0x009215c0
struct RBNode;
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int side);  // 0x009216a0
void* operator new[](unsigned int, char const*, int, unsigned int, char const*, int);  // 0x00f473a0

struct Cmp_6bf5d0 { };  // an empty comparator (pushed as a 4-byte slot)

// ---- items of slice s006bde30 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint32;
typedef unsigned char  uint8;
typedef unsigned long long uint64;
struct HTNode_6be8d0 {
    uint32 mKey0;                    // +0x00 (hashed with +0x08)
    uint32 mKey4;                    // +0x04
    uint32 mKey8;                    // +0x08
    uint32 pad0c[7];
    HTNode_6be8d0* mpNext;           // +0x28
};
struct HT {
    uint32 m00;                      // 0x00
    HTNode_6be8d0** mpBucketArray;   // 0x04
    uint32 mnBucketCount;            // 0x08
    uint32 mnElementCount;   // 0x0c
    char   pad10[0xc];
    void*  mAllocator;       // 0x1c (eastl core allocator adapter: ICoreAllocator*, then flags)
    unsigned int mAllocFlags;        // 0x20
    char   pad24[4];

    void   DoFreeNodes(uint32* buckets, uint32 count);   // 0x6be640
    uint32* eraseNode(uint32* out, uint32 node, uint32* buckets); // 0x6be820
    void   rehash(uint32 newBucketCount);                 // 0x6be8d0
};
void   FUN_006be6e0(uint32* first, uint32* last);   // 0x6be6e0
void* FUN_006be730(uint32** a, uint32** b, uint32** c); // 0x6be730
void   FUN_006be7c0(uint32* a, int first, int last, uint32 value); // 0x6be7c0
// ---- items of slice s006bde30 end

// ---- items of slice s006bede0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PFHoleTable {
    int   field_0;
    char  pad[0x24];
    void    FUN_006bff10(PFHoleTable* other);        // 0x6bff10
    void    FUN_006bef70(uint32 a, uint32 b);        // 0x6bef70
    PFHoleTable* FUN_006bf5a0();                          // 0x6bf5a0
};
void FUN_006bf1e0(void* a);                          // 0x6bf1e0
void FUN_006bf5d0(void* a, void* b, void* c, void* d); // 0x6bf5d0
void* FUN_006bf7d0(void* a, void* b);                // 0x6bf7d0
// ---- items of slice s006bede0 end

// ---- items of slice s006bfda0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct HoleSet_s008d_a140 {  // defined in UTFSpore_Win32/DatabasePackedFile.cpp
    void Erase(void**, void*);  // 0x008dae70
};
namespace eastl { struct rbtree_node_base; void RBTreeErase(rbtree_node_base*, rbtree_node_base*); extern void* gpEmptyBucketArray[]; }
namespace EA { namespace Trace {
struct C25f30 {  // defined in UTFSpore_Win32/ZoneObject.cpp
    C25f30* F(int, int, int);  // 0x00925f30
}; } }
static __forceinline void sub_921880(void* node, void* anchor)  // 0x00921880
{
    eastl::RBTreeErase((eastl::rbtree_node_base*)node, (eastl::rbtree_node_base*)anchor);
}
typedef unsigned int   u32;
typedef unsigned char  u8;
struct RBSet {
    void  DoInsertValue(void* a, void* node, void* b, u32 tag);  // 0x6bf8f0 ret 0x10
};
// A free range of the package file and eastl::set of them, ordered by position.
struct FreeRange {
    uint64 mnPosition;      // +0x00
    uint64 mnSize;          // +0x08
    FreeRange(uint64 position, uint64 size) : mnPosition(position), mnSize(size) {}
};
struct FreeRangeLess {
    bool operator()(const FreeRange& a, const FreeRange& b) const { return a.mnPosition < b.mnPosition; }
};
struct FreeRangeNodeBase {
    FreeRangeNodeBase* mpNodeRight;      // +0x00
    FreeRangeNodeBase* mpNodeLeft;       // +0x04
    FreeRangeNodeBase* mpNodeParent;     // +0x08
    char               mColor;           // +0x0c
};
struct FreeRangeNode : FreeRangeNodeBase {
    FreeRange mValue;                    // +0x10
};
struct FreeRangeIterator {
    FreeRangeNode* mpNode;
    FreeRangeIterator() {}
    explicit FreeRangeIterator(FreeRangeNode* node) : mpNode(node) {}
    FreeRangeIterator& operator++() { mpNode = (FreeRangeNode*)RBTreeIncrement((RBNode*)mpNode); return *this; }
    FreeRangeIterator operator++(int) { FreeRangeIterator old(*this); mpNode = (FreeRangeNode*)RBTreeIncrement((RBNode*)mpNode); return old; }
    FreeRangeIterator& operator--() { mpNode = (FreeRangeNode*)eastl::RBTreeDecrement((eastl::rbtree_node_base const*)mpNode); return *this; }
    bool operator==(const FreeRangeIterator& other) const { return mpNode == other.mpNode; }
    bool operator!=(const FreeRangeIterator& other) const { return mpNode != other.mpNode; }
    FreeRange& operator*() const { return mpNode->mValue; }
    FreeRange* operator->() const { return &mpNode->mValue; }
};
struct FreeRangeInsertResult {
    FreeRangeIterator first;
    bool              second;
    FreeRangeInsertResult(const FreeRangeIterator& position, bool inserted) : first(position), second(inserted) {}
};
struct FreeRangeUniqueTag {};
struct FreeRangeSet {
    FreeRangeLess     mCompare;          // +0x00
    FreeRangeNodeBase mAnchor;           // +0x04
    unsigned          mnSize;            // +0x14

    FreeRangeIterator begin() { return FreeRangeIterator((FreeRangeNode*)mAnchor.mpNodeLeft); }
    FreeRangeIterator end() { return FreeRangeIterator((FreeRangeNode*)&mAnchor); }
    FreeRangeIterator upper_bound(const FreeRange& value);                                                   // 0x006be890
    FreeRangeIterator insert(FreeRangeIterator position, const FreeRange& value);                            // 0x006bfc20
    FreeRangeIterator DoInsertValueImpl(FreeRangeNodeBase* parent, const FreeRange& value, bool forceToLeft); // 0x006bf140
    FreeRangeInsertResult DoInsertValue(const FreeRange& value, FreeRangeUniqueTag);                         // 0x006bf2c0
    FreeRangeIterator DoInsertValue(FreeRangeIterator position, const FreeRange& value, FreeRangeUniqueTag); // 0x006bf8f0

    // Out of line in retail, which folded it with the lower_bound of another tree with 64-bit keys.  Its body has to be
    // visible: only then does the compiler know that the address of the result does not escape.
    __declspec(noinline) FreeRangeIterator lower_bound(const FreeRange& value)                                // 0x00a057f0
    {
        FreeRangeNode* pCurrent = (FreeRangeNode*)mAnchor.mpNodeParent;
        FreeRangeNodeBase* pRangeEnd = &mAnchor;
        while (pCurrent) {
            if (!mCompare(pCurrent->mValue, value)) {
                pRangeEnd = pCurrent;
                pCurrent = (FreeRangeNode*)pCurrent->mpNodeLeft;
            } else {
                pCurrent = (FreeRangeNode*)pCurrent->mpNodeRight;
            }
        }
        return FreeRangeIterator((FreeRangeNode*)pRangeEnd);
    }
    __forceinline FreeRangeIterator eraseInline(FreeRangeIterator position)
    {
        --mnSize;
        FreeRangeIterator next(position);
        ++next;
        sub_921880(position.mpNode, &mAnchor);
        operator delete[](position.mpNode);
        return next;
    }
    __forceinline FreeRangeIterator insertInline(FreeRangeIterator position, const FreeRange& value)
    {
        return DoInsertValue(position, value, FreeRangeUniqueTag());
    }
    // The set's erase, folded by the linker with the one of the version 1 hole table.
    __forceinline FreeRangeIterator erase(FreeRangeIterator position)                                        // 0x008dae70
    {
        FreeRangeIterator next;
        ((HoleSet_s008d_a140*)this)->Erase((void**)&next, position.mpNode);
        return next;
    }
};
struct HoleRec { u32 startLo, startHi, sizeLo, sizeHi; };
struct HoleRange { u32 lo, hi; };
struct HoleNode {
    HoleNode* parent;   // +0x00
    HoleNode* left;     // +0x04
    HoleNode* right;    // +0x08
    void*     color;    // +0x0c
    HoleRec   rec;      // +0x10
};
struct HoleTable {
    char data[0x20];
    uint64 Allocate(uint64 size);                                        // 0x6bfc50
    void Free(uint64 position, uint64 size);                             // 0x6bfda0
    bool AllocateAt(uint64 start, uint64 size);                         // 0x6bff90
    void FUN_006bff10(HoleTable* other);                                 // 0x6bff10
};
struct RecordInfo {
    uint64 mOffset;
    u32    mSize;
    u32    mnMemorySize;
    u32    mnFlags;
};
struct RecordValue { u32 mKey[4]; RecordInfo mInfo; };
struct RecordNode {
    RecordValue mValue;
    RecordNode* mpNext;        // +0x28
};
struct RecordIteratorBase {
    RecordNode*  mpNode;
    RecordNode** mpBucket;
    RecordIteratorBase(RecordNode* pNode, RecordNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    void IncrementBucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    void Increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
};
struct RecordIterator : RecordIteratorBase {
    explicit RecordIterator(RecordNode** pBucket) : RecordIteratorBase(*pBucket, pBucket) {  }
    RecordIterator(RecordNode* pNode, RecordNode** pBucket) : RecordIteratorBase(pNode, pBucket) {}
    
    RecordValue& operator*() const { return mpNode->mValue; }
    RecordValue* operator->() const { return &mpNode->mValue; }
    RecordIterator& operator++() { Increment(); return *this; }
};
inline bool operator!=(const RecordIteratorBase& a, const RecordIteratorBase& b) { return a.mpNode != b.mpNode; }
struct RecordConstIterator : RecordIteratorBase {
    RecordConstIterator(const RecordIterator& x) : RecordIteratorBase(x.mpNode, x.mpBucket) {}
    const RecordValue* operator->() const { return &mpNode->mValue; }
    RecordConstIterator& operator++() { Increment(); return *this; }
};
// eastl::hash_map<Key, RecordInfo>
struct RecordMap {
    void*        mHashCode;
    RecordNode** mpBucketArray;
    u32          mnBucketCount;
    RecordIterator begin() { RecordIterator i(mpBucketArray); if (i.mpNode == 0) i.IncrementBucket(); return i; }
    RecordIterator end() { return RecordIterator(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
};
struct PFIndexModifiable {
    void* vtbl;                // +0x00
    char  pad04[0x24];
    RecordMap mRecords;        // +0x28
    bool func24h(HoleTable* holes, uint64 beginOffset, uint64 endOffset);
};
struct HashNode {
    u32      pad00[4];         // +0x00
    u32      startLo;          // +0x10
    u32      startHi;          // +0x14
    u32      sizeLo;           // +0x18
    u32      sizeHi;           // +0x1c
    u32      pad20[2];         // +0x20
    HashNode* next;            // +0x28
};
// ---- items of slice s006bfda0 end

// @ 0x006be640
void HT::DoFreeNodes(uint32* buckets, uint32 count)
{
    for (uint32 i = 0; i < count; ++i) {
        uint32 node = buckets[i];
        while (node != 0) {
            uint32 cur = node;
            node = *(uint32*)(node + 0x28);
            ((void(__thiscall*)(void*, uint32, int))(*(void***)mAllocator)[0xc / 4])
                (mAllocator, cur, 0x30);
        }
        buckets[i] = 0;
    }
}

// @ 0x006be690
void FUN_006be690(HashNode** first, HashNode** last)
{
    if (first != last) {
        for (HashNode** current = first + 1; current != last; ++current) {
            HashNode* node = *current;
            HashNode** destination = current;
            while (destination != first) {
                HashNode* previous = destination[-1];
                if (*reinterpret_cast<const uint64*>(&node->startLo) >=
                    *reinterpret_cast<const uint64*>(&previous->startLo))
                    break;
                *destination = previous;
                --destination;
            }
            *destination = node;
        }
    }
}

struct NodePosLess {
    bool operator()(uint32 a, uint32 b) const {
        return *(uint64*)(a + 0x10) < *(uint64*)(b + 0x10);
    }
};

// @ 0x006be6e0
void FUN_006be6e0(uint32* first, uint32* last)
{
    NodePosLess compare;
    for (uint32* i = first; i != last; ++i) {
        const uint32 value(*i);
        uint32 *end(i), *prev(i);
        for (--prev; compare(value, *prev); --end, --prev)
            *end = *prev;
        *end = value;
    }
}
struct RBNode;
RBNode * RBTreeIncrement(RBNode *);

// @ 0x006be730
void* FUN_006be730(uint32** a, uint32** b, uint32** c)
{
    int t1001 = *(int*)(char*)a;
    int t1002 = (int)b;
    int t1003 = *(int*)t1002;
    int t1005 = *(int*)((char*)t1001 + 16);
    int t1006 = *(int*)((char*)t1001 + 20);
    int t1008 = *(int*)((char*)t1003 + 16);
    int t1009 = *(int*)((char*)t1003 + 20);
    if ((unsigned int)t1006 <= t1009) {
        if ((unsigned int)t1006 < (unsigned int)t1009 || (unsigned int)t1005 < t1008) {
            int t1013 = *(int*)(char*)c;
            int t1014 = *(int*)((char*)t1013 + 16);
            int t1015 = *(int*)((char*)t1013 + 20);
            if ((unsigned int)t1009 <= t1015) {
                if ((unsigned int)t1009 < t1015) {
                    return (void*)t1002;
                }
                if ((unsigned int)t1008 < t1014) {
                    return (void*)t1002;
                }
            }
            if ((unsigned int)t1006 <= t1015) {
                if ((unsigned int)t1006 < (unsigned int)t1015 || (unsigned int)t1005 < t1014) {
                    return (void*)c;
                }
            }
            return (void*)a;
        }
    }
    t1002 = (int)c;
    int t1026 = *(int*)t1002;
    int t1027 = *(int*)((char*)t1026 + 16);
    int t1028 = *(int*)((char*)t1026 + 20);
    if ((unsigned int)t1006 <= t1028) {
        if ((unsigned int)t1006 < t1028) {
            return (void*)a;
        }
        if ((unsigned int)t1005 < t1027) {
            return (void*)a;
        }
    }
    if ((unsigned int)t1009 <= t1028) {
        if ((unsigned int)t1009 < t1028) {
            return (void*)t1002;
        }
        if ((unsigned int)t1008 < t1027) {
            return (void*)t1002;
        }
    }
    t1002 = (int)b;
    return (void*)t1002;
}

// @ 0x006be7c0
void FUN_006be7c0(uint32* a, int first, int last, uint32 value)
{
    // eastl::promote_heap ordered by the 64-bit offset at +0x10
    for (int parent = (last - 1) >> 1;
         (last > first) && (*(uint64*)(a[parent] + 0x10) < *(uint64*)(value + 0x10));
         parent = (last - 1) >> 1) {
        a[last] = a[parent];
        last = parent;
    }
    a[last] = value;
}

struct il2c_vc0_s006be820 {
    virtual void s0(); virtual void s1(); virtual void s2();
    virtual void s3(int, int);
};
// @ 0x006be820
uint32* HT::eraseNode(uint32* out, uint32 node, uint32* buckets)
{
    int t1011;
    int t1001 = *(int*)((char*)node + 40);
    int t1008 = (int)this;
    *(int*)((char*)out + 4) = (int)buckets;
    *(int*)(char*)out = t1001;
    if (t1001 == 0) {
        do {
            *(int*)((char*)out + 4) += 4;
            t1011 = *(int*)((char*)(((int)(*(volatile int*)((char*)out + 4)))));
            *(int*)(char*)out = t1011;
        } while (t1011 == 0);
    }
    int t1012 = *(int*)(char*)buckets;
    if (t1012 == (int)node) {
        *(int*)(char*)buckets = (int)(((int)(*(int*)((char*)t1012 + 40))));
    } else {
        int t1014 = *(int*)((char*)t1012 + 40);
        if (t1014 != (int)node) {
            do {
                t1012 = t1014;
                t1014 = *(int*)((char*)t1014 + 40);
            } while (t1014 != (int)node);
        }
        *(int*)((char*)t1012 + 40) = (int)(((int)(*(int*)((char*)t1014 + 40))));
    }
    ((il2c_vc0_s006be820*)mAllocator)->s3((int)node, 48);
    mnElementCount -= 1;
    return (uint32*)out;
}

// @ 0x006be890
__declspec(noinline) FreeRangeIterator FreeRangeSet::upper_bound(const FreeRange& value)
{
    FreeRangeNode* node = (FreeRangeNode*)mAnchor.mpNodeParent;
    FreeRangeNode* result = (FreeRangeNode*)&mAnchor;
    while (node) {
        if (mCompare(value, node->mValue)) {
            result = node;
            node = (FreeRangeNode*)node->mpNodeLeft;
        } else {
            node = (FreeRangeNode*)node->mpNodeRight;
        }
    }
    return FreeRangeIterator(result);
}

extern "C" void* __cdecl memset_6be8d0(void* p, int c, unsigned n);  // 0x011e073e (memset thunk)
// @ 0x006be8d0
void HT::rehash(uint32 newBucketCount)
{
    // eastl hashtable::DoRehash with a core allocator: DoAllocateBuckets (n + 1 slots, cleared, ~0 end sentinel),
    // relink every node, DoFreeBuckets(old, count).
    HTNode_6be8d0** const pNewBucketArray = (HTNode_6be8d0**)((EA::Allocator::ICoreAllocator*)mAllocator)
        ->Alloc((newBucketCount + 1) * sizeof(void*), 0, mAllocFlags);
    memset_6be8d0(pNewBucketArray, 0, newBucketCount * sizeof(void*));
    pNewBucketArray[newBucketCount] = (HTNode_6be8d0*)~0u;
    for (uint32 i = 0; i < mnBucketCount; ++i) {
        HTNode_6be8d0* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32 nNewBucketIndex = (pNode->mKey8 ^ pNode->mKey0) % newBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pNewBucketArray[nNewBucketIndex];
            pNewBucketArray[nNewBucketIndex] = pNode;
        }
    }
    if (mnBucketCount > 1)
        ((EA::Allocator::ICoreAllocator*)mAllocator)->Free(mpBucketArray, (mnBucketCount + 1) * sizeof(void*));
    mnBucketCount = newBucketCount;
    mpBucketArray = pNewBucketArray;
}

// @ 0x006bea90
unsigned __int64 EA::ResourceMan::PFIndexModifiable::GetFarthestFileExtent() const
{
    HashNode** p = reinterpret_cast<HashNode**>(mIndex.mpBucketArray);
    HashNode* node = *p;
    uint64 best = 0;
    if (node == 0) {
        ++p;
        while (*p == 0)
            ++p;
        node = *p;
    }
    const uint32 count = mIndex.mnBucketCount;
    _ReadWriteBarrier();
    HashNode* const end = reinterpret_cast<HashNode**>(mIndex.mpBucketArray)[count];
    while (node != end) {
        const uint64 v = *reinterpret_cast<const uint64*>(&node->startLo) + node->sizeLo;
        if (best < v)
            best = v;
        node = node->next;
        while (node == 0)
            node = *++p;
    }
    return best;
}

// @ 0x006beb00
unsigned __int64 EA::ResourceMan::PFIndexModifiable::GetAllocatedBytes() const
{
    HashNode** bucket = reinterpret_cast<HashNode**>(mIndex.mpBucketArray);
    HashNode* node = *bucket;
    uint64 sum = 0;
    if (node == 0) {
        ++bucket;
        while (*bucket == 0)
            ++bucket;
        node = *bucket;
    }
    _ReadWriteBarrier();
    HashNode* end = reinterpret_cast<HashNode*>(mIndex.mpBucketArray[mIndex.mnBucketCount]);
    while (node != end) {
        sum += node->sizeLo;
        node = node->next;
        while (node == 0)
            node = *++bucket;
    }
    return sum;
}

// The index's hash map of records, as its insert functions see it.
struct IndexRecordInfo {
    uint64         mnPosition;              // +0x00
    uint32         mnSize;                  // +0x08
    uint32         mnMemorySize;            // +0x0c
    unsigned short mnCompressionType;       // +0x10
    bool           mbSaved;                 // +0x12
};

// The map's end, its last bucket read through a pointer as retail does.
static __forceinline RecordIterator EndOf(const RecordMap& map)
{
    _ReadWriteBarrier();
    RecordNode** const bucket = map.mpBucketArray + map.mnBucketCount;
    return RecordIterator(*(RecordNode* volatile*)bucket, bucket);
}

// Writes the index as ReadFromMemory reads it: a header word that says which key parts all records share, those
// parts, then each record without them.
// @ 0x006beb60
bool EA::ResourceMan::PFIndexModifiable::WriteToMemory(void *& data, unsigned int & size, unsigned int count, bool allSaved)
{
    RecordMap& records = (RecordMap&)mIndex;
    bool constantType = true;
    bool constantGroup = true;
    bool constantInstanceHigh = true;
    uint32 type = 0;
    uint32 group = 0;

    RecordIterator it = records.begin();
    if (mIndex.mnElementCount != 0) {
        type = it->mKey[1];
        group = it->mKey[2];
        ++it;
    } else {
        constantType = false;
        constantGroup = false;
    }
    for (const RecordIterator end = EndOf(records); it != end; ++it) {
        constantType = constantType && it->mKey[1] == type;
        constantGroup = constantGroup && it->mKey[2] == group;
    }

    uint32 recordSize = 9 * sizeof(uint32);
    size = sizeof(uint32);
    if (constantType) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    if (constantGroup) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    if (constantInstanceHigh) {
        size += sizeof(uint32);
        recordSize -= sizeof(uint32);
    }
    size += recordSize * count;

    data = mpAllocator->Alloc(size, "Resource/PFIndexModifiable_image", 0);
    if (data) {
        uint32* words = (uint32*)data;
        uint32 index = 0;
        words[index++] = (constantType ? 1 : 0) | (constantGroup ? 2 : 0) | (constantInstanceHigh ? 4 : 0);
        if (constantType)
            words[index++] = type;
        if (constantGroup)
            words[index++] = group;
        words[index++] = 0;                 // the instances' high half

        for (RecordConstIterator record = records.begin(), end = EndOf(records); record != end; ++record) {
            if (!constantType)
                words[index++] = record->mKey[1];
            if (!constantGroup)
                words[index++] = record->mKey[2];
            words[index++] = record->mKey[0];
            const uint64 offset = record->mInfo.mOffset;
            words[index++] = (uint32)offset;
            words[index++] = (uint32)(offset >> 32);
            words[index++] = record->mInfo.mSize;
            words[index++] = record->mInfo.mnMemorySize;
            const IndexRecordInfo& info = (const IndexRecordInfo&)record->mInfo;
            words[index++] = info.mnCompressionType | ((info.mbSaved || allSaved) ? 0x10000 : 0);
        }
        return true;
    }
    return false;
}

// @ 0x006bed90
void EA::ResourceMan::PFIndexModifiable::SetIsSaved()
{
    uint32* p = ((uint32 *)mIndex.mpBucketArray);
    uint32 node = *p;
    if (node == 0) {
        ++p;
        while (*p == 0) {
            ++p;
        }
        node = *p;
    }
    uint32 count = mIndex.mnBucketCount;
    _ReadWriteBarrier();
    uint32 end = ((uint32 *)mIndex.mpBucketArray)[count];
    if (node != end) {
        do {
            *(uint8*)(node + 0x22) = 1;
            node = *(uint32*)(node + 0x28);
            while (node == 0) {
                ++p;
                node = *p;
            }
        } while (node != ((uint32 *)mIndex.mpBucketArray)[mIndex.mnBucketCount]);
    }
}

// The index's record map, as the range validators see it (64-bit record positions).
struct RangeRecordNode_s006bede0 {
    uint32 mKey[4];                         // +0x00
    uint64 mnPosition;                      // +0x10
    uint32 mnSize;                          // +0x18
    uint32 mPad[3];
    RangeRecordNode_s006bede0* mpNext;      // +0x28
};
struct RangeRecordIter_s006bede0 {
    RangeRecordNode_s006bede0*  mpNode;
    RangeRecordNode_s006bede0** mpBucket;
    RangeRecordIter_s006bede0(RangeRecordNode_s006bede0** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment_bucket() { ++mpBucket; while (!*mpBucket) ++mpBucket; mpNode = *mpBucket; }
    void increment() { mpNode = mpNode->mpNext; while (!mpNode) mpNode = *++mpBucket; }
    RangeRecordIter_s006bede0& operator++() { increment(); return *this; }
};
inline bool operator!=(const RangeRecordIter_s006bede0& a, const RangeRecordIter_s006bede0& b) { return a.mpNode != b.mpNode; }
struct RangeRecordMap_s006bede0 {
    void*      mHashCodeBase;               // +0x00
    RangeRecordNode_s006bede0** mpBucketArray; // +0x04
    uint32     mnBucketCount;               // +0x08
    RangeRecordIter_s006bede0 begin() { RangeRecordIter_s006bede0 i(mpBucketArray); if (!i.mpNode) i.increment_bucket(); return i; }
    RangeRecordIter_s006bede0 end() { return RangeRecordIter_s006bede0(mpBucketArray + mnBucketCount); }
};
// View of EA::ResourceMan::PFIndexModifiable: the retail validators take 64-bit
// ranges, unlike the header's declarations.
struct RangeCheck_s006bede0 {
    void* vtbl;                             // +0x00
    void* mpAllocator;                      // +0x04
    char  mPool[0x20];                      // +0x08
    RangeRecordMap_s006bede0 mItemsMap;     // +0x28
    bool Validate(uint64 begin, uint64 end);
    bool ValidateFreeSpace(uint64 begin, uint64 size);
};

// @ 0x006bede0
bool RangeCheck_s006bede0::Validate(uint64 begin, uint64 end)
{
    RangeRecordIter_s006bede0 it    = mItemsMap.begin();
    RangeRecordIter_s006bede0 itEnd = mItemsMap.end();
    while (it != itEnd) {
        RangeRecordNode_s006bede0* const p = it.mpNode;
        if (p->mnSize) {
            const uint64 off = p->mnPosition;
            if (off - begin >= end - begin)
                return false;
            if ((uint64)p->mnSize > end - off)
                return false;
        }
        ++it;
    }
    return true;
}

// @ 0x006beeb0
bool RangeCheck_s006bede0::ValidateFreeSpace(uint64 begin, uint64 size)
{
    if (size) {
        const uint64 limit = begin + size;
        RangeRecordIter_s006bede0 it    = mItemsMap.begin();
        RangeRecordIter_s006bede0 itEnd = mItemsMap.end();
        while (it != itEnd) {
            RangeRecordNode_s006bede0* const p = it.mpNode;
            if (p->mnSize) {
                const uint64 off = p->mnPosition;
                if (off < limit && begin < off + (uint64)p->mnSize)
                    return false;
            }
            ++it;
        }
    }
    return true;
}

// The hole table's extent followed by its eastl::rbtree.
struct HoleSetTree_s006bef70 {
    uint32 mCompare;                        // +0x00
    void*  mpAnchorRight;                   // +0x04
    void*  mpAnchorLeft;                    // +0x08
    eastl::rbtree_node_base* mpAnchorParent; // +0x0c
    uint8  mAnchorColor;                    // +0x10
    uint32 mnSize;                          // +0x14
};
struct HoleSetView_s006bef70 {
    uint32 mExtentLo;                       // +0x00
    uint32 mExtentHi;                       // +0x04
    HoleSetTree_s006bef70 mTree;            // +0x08
};

// @ 0x006bef70
void PFHoleTable::FUN_006bef70(uint32 a, uint32 b)
{
    HoleSetView_s006bef70* const v = (HoleSetView_s006bef70*)this;
    HoleSetTree_s006bef70* const t = &v->mTree;
    ((WorldMapStorage*)t)->DoNukeSubtree(t->mpAnchorParent);
    t->mpAnchorRight  = &t->mpAnchorRight;
    t->mpAnchorLeft   = &t->mpAnchorRight;
    t->mpAnchorParent = 0;
    t->mAnchorColor   = 0;
    t->mnSize         = 0;
    v->mExtentLo = a;
    v->mExtentHi = b;
}

struct IndexRecord {
    EA::ResourceMan::Key mKey;              // +0x00
    IndexRecordInfo      mInfo;             // +0x10
    __forceinline IndexRecord(const EA::ResourceMan::Key& key, const IndexRecordInfo& info) : mKey(key), mInfo(info) {}
};
struct IndexRecordNode {
    IndexRecord      mValue;                // +0x00
    IndexRecordNode* mpNext;                // +0x28
};
struct IndexRecordIteratorBase {
    IndexRecordNode*  mpNode;
    IndexRecordNode** mpBucket;
    __forceinline IndexRecordIteratorBase(IndexRecordNode* node, IndexRecordNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct IndexRecordIterator : IndexRecordIteratorBase {
    __forceinline IndexRecordIterator(IndexRecordNode* node, IndexRecordNode** bucket) : IndexRecordIteratorBase(node, bucket) {}
    IndexRecordIterator(const IndexRecordIterator& other) : IndexRecordIteratorBase(other.mpNode, other.mpBucket) {}
};
struct IndexInsertResult {
    IndexRecordIterator mPosition;
    bool                mbInserted;
    IndexInsertResult(const IndexRecordIterator& position, bool inserted) : mPosition(position), mbInserted(inserted) {}
};
struct PoolRehashPolicy {
    void GetRehashRequired(unsigned char* out, int bucketCount, int elementCount, int elementAdd);   // 0x00921440
    uint32 mWords[3];
};
struct RehashResult {
    bool   mbNeeded;
    uint32 mnBucketCount;
};
struct UniqueKeysTag {};
struct IndexRecordMap {
    uint32                         mFunctors;      // +0x00
    IndexRecordNode**              mpBucketArray;  // +0x04
    uint32                         mnBucketCount;  // +0x08
    uint32                         mnElementCount; // +0x0c
    PoolRehashPolicy               mRehashPolicy;  // +0x10
    EA::Allocator::ICoreAllocator* mpAllocator;    // +0x1c
    uint32                         mnAllocFlags;   // +0x20

    __forceinline IndexRecordNode* DoFindNode(IndexRecordNode* node, const EA::ResourceMan::Key& key) const
    {
        for (; node; node = node->mpNext) {
            if (key.mInstance == node->mValue.mKey.mInstance && key.mType == node->mValue.mKey.mType && key.mGroup == node->mValue.mKey.mGroup)
                return node;
        }
        return 0;
    }
    __forceinline IndexRecordNode* DoAllocateNode(const IndexRecord& value)
    {
        IndexRecordNode* const node = (IndexRecordNode*)mpAllocator->Alloc(sizeof(IndexRecordNode), 0, mnAllocFlags);
        if (node)
            memcpy(&node->mValue, &value, sizeof(IndexRecord));
        node->mpNext = 0;
        return node;
    }
    IndexInsertResult DoInsertValue(const IndexRecord& value, UniqueKeysTag);   // 0x006bf030
    __forceinline IndexInsertResult insert(const IndexRecord& value) { return DoInsertValue(value, UniqueKeysTag()); }
};

// @ 0x006bf030
IndexInsertResult IndexRecordMap::DoInsertValue(const IndexRecord& value, UniqueKeysTag)
{
    const uint32 hash = value.mKey.mInstance ^ value.mKey.mGroup;
    uint32 bucket = hash % mnBucketCount;
    IndexRecordNode* const found = DoFindNode(mpBucketArray[bucket], value.mKey);
    if (found == 0) {
        RehashResult rehash;
        mRehashPolicy.GetRehashRequired((unsigned char*)&rehash, mnBucketCount, mnElementCount, 1);
        IndexRecordNode* const node = DoAllocateNode(value);
        if (rehash.mbNeeded) {
            bucket = hash % rehash.mnBucketCount;
            ((HT*)this)->rehash(rehash.mnBucketCount);
        }
        node->mpNext = mpBucketArray[bucket];
        mpBucketArray[bucket] = node;
        ++mnElementCount;
        return IndexInsertResult(IndexRecordIterator(node, mpBucketArray + bucket), true);
    }
    return IndexInsertResult(IndexRecordIterator(found, mpBucketArray + bucket), false);
}

// @ 0x006bf1e0
void FUN_006bf1e0(void*)
{}

struct NodePool_006bf370 {
    char mData[0x20];
    __forceinline NodePool_006bf370(EA::Allocator::ICoreAllocator* allocator, unsigned int units, unsigned int size)   // 0x00925f30
    {
        reinterpret_cast<EA::Trace::C25f30*>(this)->F((int)allocator, units, size);
    }
};
struct RehashPolicy_006bf370 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    unsigned int mnNextResize;
    RehashPolicy_006bf370() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct PoolAllocator_006bf370 {
    NodePool_006bf370* mpPool;
    EA::Allocator::ICoreAllocator* mpCore;
    PoolAllocator_006bf370(NodePool_006bf370* pool) : mpPool(pool), mpCore(0) {}
};
struct RecordMap_006bf370 {
    int mnFunctors;                  // +0x00
    void** mpBucketArray;            // +0x04
    unsigned int mnBucketCount;      // +0x08
    unsigned int mnElementCount;     // +0x0c
    RehashPolicy_006bf370 mRehashPolicy;
    PoolAllocator_006bf370 mAllocator;
    RecordMap_006bf370(NodePool_006bf370* pool) : mnElementCount(0), mAllocator(pool) { reset(); }
    void reset() { mnBucketCount = 1; mpBucketArray = eastl::gpEmptyBucketArray; mnElementCount = 0; mRehashPolicy.mnNextResize = 0; }
};
struct IndexBase_006bf370 {
    IndexBase_006bf370() {}
    virtual ~IndexBase_006bf370();
};
struct Index_006bf370 : IndexBase_006bf370 {
    EA::Allocator::ICoreAllocator* mpAllocator;   // +0x04
    NodePool_006bf370 mPool;                // +0x08
    RecordMap_006bf370 mRecords;            // +0x28
    Index_006bf370(EA::Allocator::ICoreAllocator* allocator);
    virtual ~Index_006bf370();
};
// @ 0x006bf370
Index_006bf370::Index_006bf370(EA::Allocator::ICoreAllocator* allocator)
    : mpAllocator(allocator), mPool(allocator, 0x80, 0x30), mRecords(&mPool)
{
}

// @ 0x006bf430
// Destructor of the v2 index (Index_006bf370 above): frees the record hash table at +0x28, then the node pool at +0x08.
// Retail stores no vtable pointer here, so this is a novtable view of the object.
struct il2c_vc0_s006bf430 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3(int, int);
};
struct WinProcPool { void Destroy(); };                             // 0x00925e60
struct S0_006bf430 { virtual void v0(); char pad[4]; __forceinline ~S0_006bf430() {} };
struct S1_006bf430 { char pad[4]; __forceinline ~S1_006bf430() { ((WinProcPool*)this)->Destroy(); } };
struct __declspec(novtable) FUN_006bf430 : public S0_006bf430 { virtual void v0(); S1_006bf430 mPool; ~FUN_006bf430(); };
struct il2c_m1_006bf430 {
    __forceinline void f() {
        int t1012;
        int t1013;
        int t1014;
        int t5;
        ((HT*)this)->DoFreeNodes((uint32*)(*(int*)((char*)this + 4)), (uint32)(*(int*)((char*)this + 8)));
        t1012 = (int)(*(int*)((char*)((int)this) + 8));
        t1013 = (int)(*(int*)((char*)((int)this) + 4));
        *(int*)((char*)((int)this) + 12) = (int)((int)0);
        if ((unsigned int)(t1012) > (unsigned int)1) {
            t1014 = (int)(*(int*)((char*)((int)this) + 28));
            t5 = (int)(t1012 * (int)4);
            ((il2c_vc0_s006bf430*)(t1014))->s3((int)(t1013), (int)((int)(t5 + (int)4)));
        }
    }
};
FUN_006bf430::~FUN_006bf430()
{
    ((il2c_m1_006bf430*)((char*)this + 40))->f();
}

// The v2 index stores the 64-bit-position record layout. The shared
// PFRecordInfo header describes the older 16-byte record; this one is 24 bytes.
struct PFRecordInfoV2 {
    uint64 mnPosition;
    uint32 mnSize;
    uint32 mnSizeDecompressed;
    uint16_t mnCompressionType;
    uint8 mbCommitted;
};
struct PFItemsMapV2 {
    struct Iterator {
        void* mpNode;
        void** mpBucket;
        Iterator() {}
        Iterator(const Iterator& other) : mpNode(other.mpNode), mpBucket(other.mpBucket) {}
    };
    uint32 mFunctors;
    void** mpBucketArray;
    uint32 mnBucketCount;
    void Find(Iterator* out, const EA::ResourceMan::Key& key); // 0x006befb0
    void Erase(Iterator* out, Iterator position); // 0x006be820
    PFRecordInfoV2* FindOrInsert(const EA::ResourceMan::Key& key); // 0x006bf7d0
};

// @ 0x006bf4e0
EA::ResourceMan::PFRecordInfo * EA::ResourceMan::PFIndexModifiable::FindRecord(EA::ResourceMan::Key const & key)
{
    PFItemsMapV2* map = (PFItemsMapV2*)&mIndex;
    PFItemsMapV2::Iterator it;
    map->Find(&it, key);
    if (it.mpNode != map->mpBucketArray[map->mnBucketCount])
        return (EA::ResourceMan::PFRecordInfo*)((char*)it.mpNode + 0x10);
    return 0;
}

// @ 0x006bf520
bool EA::ResourceMan::PFIndexModifiable::DeleteRecord(EA::ResourceMan::Key const & key, EA::ResourceMan::PFRecordInfo & out)
{
    PFItemsMapV2* map = (PFItemsMapV2*)&mIndex;
    PFItemsMapV2::Iterator it;
    map->Find(&it, key);
    if (it.mpNode != map->mpBucketArray[map->mnBucketCount]) {
        *(PFRecordInfoV2*)&out = *(const PFRecordInfoV2*)((char*)it.mpNode + 0x10);
        map->Erase(&it, it);
        return true;
    }
    return false;
}

// @ 0x006bf5a0
PFHoleTable* PFHoleTable::FUN_006bf5a0()
{
    uint32* a = (uint32*)this;
    a[0] = 0xffffffff;
    a[1] = 0xffffffff;
    _ReadWriteBarrier();
    uint32* p = a + 3;
    p[1] = 0;
    p[2] = 0;
    p[3] = 0;
    p[0] = (uint32)p;
    a[4] = (uint32)p;
    a[5] = 0;
    *((uint8*)a + 0x18) = 0;
    a[7] = 0;
    return this;
}

void FUN_006bf5d0(void*, void*, void*, void*); // 0x006bf5d0, the old view for the callers
typedef unsigned int Ref_6bf5d0;  // a 4-byte element
const Ref_6bf5d0& Median_6bf5d0(const Ref_6bf5d0& a, const Ref_6bf5d0& b, const Ref_6bf5d0& c, Cmp_6bf5d0 compare);     // 0x006be730 eastl::median
Ref_6bf5d0* GetPartition_6bf5d0(Ref_6bf5d0* first, Ref_6bf5d0* last, Ref_6bf5d0 pivotValue, Cmp_6bf5d0 compare);       // 0x006bf1e0 eastl::get_partition
struct SortNode_s006bf240 {
    uint32 mLinks[4];                       // +0x00
    uint64 mnOffset;                        // +0x10
};
void FUN_006bea00(Ref_6bf5d0* first, Ref_6bf5d0* last, Cmp_6bf5d0 compare);    // 0x006bea00 eastl::make_heap
void FUN_006bea40(Ref_6bf5d0* first, Ref_6bf5d0* last, Cmp_6bf5d0 compare);    // 0x006bea40 eastl::sort_heap
extern "C" __declspec(noinline) void FUN_006be980(Ref_6bf5d0* first, int top, int heapSize, int position,
                             Ref_6bf5d0 value, Cmp_6bf5d0 compare);            // 0x006be980 eastl::adjust_heap

// @ 0x006bf240
__declspec(noinline) void PartialSort_6bf5d0(Ref_6bf5d0* first, Ref_6bf5d0* middle, Ref_6bf5d0* last, Cmp_6bf5d0 compare)
{
    // eastl::partial_sort over node pointers ordered by their offset
    FUN_006bea00(first, middle, compare);
    for (Ref_6bf5d0* i = middle; i < last; ++i) {
        if (((const SortNode_s006bf240*)*i)->mnOffset < ((const SortNode_s006bf240*)*first)->mnOffset) {
            const Ref_6bf5d0 temp(*i);
            *i = *first;
            FUN_006be980(first, 0, (int)(middle - first), 0, temp, compare);
        }
    }
    FUN_006bea40(first, middle, compare);
}

// @ 0x006bf5d0
void QuickSortImpl_6bf5d0(Ref_6bf5d0* first, Ref_6bf5d0* last, int kRecursionCount, Cmp_6bf5d0 compare)
{
    // eastl::quick_sort_impl
    while (((last - first) > 28) && (kRecursionCount > 0)) {
        Ref_6bf5d0* const position(GetPartition_6bf5d0(first, last,
            Median_6bf5d0(*first, *(first + (last - first) / 2), *(last - 1), compare), compare));
        QuickSortImpl_6bf5d0(position, last, --kRecursionCount, compare);
        last = position;
    }
    if (kRecursionCount == 0)
        PartialSort_6bf5d0(first, last, last, compare);
}

// @ 0x006bf660
bool EA::ResourceMan::PFIndexModifiable::ReadFromMemory(void const * data, unsigned int size, unsigned int count, bool flag)
{
    const uint32* words = (const uint32*)data;
    const uint32 header = words[0];
    uint32 index = 1;
    const bool constantType = (header & 1) != 0;
    const bool constantGroup = ((header >> 1) & 1) != 0;
    const bool constantInstanceHigh = ((header >> 2) & 1) != 0;
    if (!constantInstanceHigh)
        return false;

    const uint32 type = constantType ? words[index++] : 0xffffffff;
    const uint32 group = constantGroup ? words[index++] : 0xffffffff;
    const uint32 instanceHigh = words[index++];
    if (instanceHigh != 0)
        return false;

    for (unsigned int i = 0; i < count; ++i) {
        EA::ResourceMan::Key key;
        IndexRecordInfo info;
        key.mType = constantType ? type : words[index++];
        key.mGroup = constantGroup ? group : words[index++];
        key.mInstance = words[index++];
        const uint64 positionLow = words[index++];
        const uint64 positionHigh = (uint64)words[index++] << 32;
        info.mnPosition = positionHigh | positionLow;
        info.mnSize = words[index++];
        info.mnMemorySize = words[index++];
        const uint32 flags = words[index++];
        info.mnCompressionType = (unsigned short)flags;
        info.mbSaved = ((flags >> 16) & 1) != 0;
        ((IndexRecordMap&)mIndex).insert(IndexRecord(key, info));
    }
    return true;
}

// @ 0x006bf7d0
void* FUN_006bf7d0(void*, void*)
{ return 0; }

// @ 0x006bf140
FreeRangeIterator FreeRangeSet::DoInsertValueImpl(FreeRangeNodeBase* pNodeParent, const FreeRange& value, bool bForceToLeft)
{
    int side;
    if (bForceToLeft || (pNodeParent == &mAnchor) ||
        mCompare(value, ((FreeRangeNode*)pNodeParent)->mValue))
        side = 0;
    else
        side = 1;
    FreeRangeNode* const pNodeNew = (FreeRangeNode*)operator new[](sizeof(FreeRangeNode), "EASTL", 0, 0,
        "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h", 0xd1);
    ::new (&pNodeNew->mValue) FreeRange(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    mnSize++;
    return FreeRangeIterator((FreeRangeNode*)pNodeNew);
}

// @ 0x006bf2c0
FreeRangeInsertResult FreeRangeSet::DoInsertValue(const FreeRange& value, FreeRangeUniqueTag)
{
    FreeRangeNode* pCurrent    = (FreeRangeNode*)mAnchor.mpNodeParent;
    FreeRangeNode* pLowerBound = (FreeRangeNode*)&mAnchor;
    FreeRangeNode* pParent;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = mCompare(value, pCurrent->mValue);
        pLowerBound = pCurrent;
        if (bValueLessThanNode)
            pCurrent = (FreeRangeNode*)pCurrent->mpNodeLeft;
        else
            pCurrent = (FreeRangeNode*)pCurrent->mpNodeRight;
    }

    pParent = pLowerBound;

    if (bValueLessThanNode) {
        if (pLowerBound != (FreeRangeNode*)mAnchor.mpNodeLeft) {
            pLowerBound = (FreeRangeNode*)eastl::RBTreeDecrement((const eastl::rbtree_node_base*)pLowerBound);
        } else {
            const FreeRangeIterator itResult(DoInsertValueImpl(pLowerBound, value, false));
            return FreeRangeInsertResult(itResult, true);
        }
    }

    if (mCompare(pLowerBound->mValue, value)) {
        const FreeRangeIterator itResult(DoInsertValueImpl(pParent, value, false));
        return FreeRangeInsertResult(itResult, true);
    }

    return FreeRangeInsertResult(FreeRangeIterator(pLowerBound), false);
}

// @ 0x006bf8f0
FreeRangeIterator FreeRangeSet::DoInsertValue(FreeRangeIterator position, const FreeRange& value, FreeRangeUniqueTag)
{
    if (position.mpNode != mAnchor.mpNodeRight && position.mpNode != &mAnchor) {
        FreeRangeIterator itNext(position);
        ++itNext;
        const bool bPositionLessThanValue = mCompare(position.mpNode->mValue, value);
        if (bPositionLessThanValue) {
            const bool bValueLessThanNext = mCompare(value, itNext.mpNode->mValue);
            if (bValueLessThanNext) {
                if (position.mpNode->mpNodeRight)
                    return DoInsertValueImpl(itNext.mpNode, value, true);
                return DoInsertValueImpl(position.mpNode, value, false);
            }
        }
        {
            const FreeRangeInsertResult result = DoInsertValue(value, FreeRangeUniqueTag());
            return result.first;
        }
    }
    if (mnSize && mCompare(((const FreeRangeNode*)mAnchor.mpNodeRight)->mValue, value))
        return DoInsertValueImpl(mAnchor.mpNodeRight, value, false);
    {
        const FreeRangeInsertResult result = DoInsertValue(value, FreeRangeUniqueTag());
        return result.first;
    }
}

// @ 0x006bfa00
unsigned int EA::ResourceMan::PFIndexModifiable::GetKeyList(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * dst, EA::ResourceMan::KeyFilter * filter) const
{
    // TODO(partial): iterate records matching an IKeyFilter.
    return 0;
}

// @ 0x006bfac0
unsigned int EA::ResourceMan::PFIndexModifiable::GetKeysSortedByPosition(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * dst) const
{
    // TODO(partial): append every key to the destination vector.
    return 0;
}

// @ 0x006bfbc0
void EA::ResourceMan::PFIndexModifiable::AddRecord(EA::ResourceMan::Key const & key, EA::ResourceMan::PFRecordInfo const & info)
{
    PFRecordInfoV2 value = *(const PFRecordInfoV2*)&info;
    PFItemsMapV2* map = (PFItemsMapV2*)&mIndex;
    *map->FindOrInsert(key) = value;
}

// @ 0x006bfc20
__declspec(noinline) FreeRangeIterator FreeRangeSet::insert(FreeRangeIterator position, const FreeRange& value)
{
    return DoInsertValue(position, value, FreeRangeUniqueTag());
}

struct HoleTableView {
    uint64       mnExtent;  // +0x00
    FreeRangeSet mHoles;    // +0x08
};

// Takes `size` bytes from the smallest hole that is large enough, or from the end of the file, and returns where they
// start.
// @ 0x006bfc50
uint64 HoleTable::Allocate(uint64 size)
{
    HoleTableView& table = (HoleTableView&)*this;
    FreeRangeIterator it = table.mHoles.begin();
    uint64 bestSize = ~(uint64)0;
    FreeRangeIterator best = table.mHoles.end();
    if (it != table.mHoles.end()) {
        do {
            if (it->mnSize >= size && it->mnSize < bestSize) {
                best = it;
                bestSize = it->mnSize;
                if (bestSize == size)
                    break;
            }
            ++it;
        } while (it != table.mHoles.end());

        if (best != table.mHoles.end()) {
            const uint64 restPosition = best->mnPosition + size;
            const uint64 position = best->mnPosition;
            const uint64 restSize = best->mnSize - size;
            table.mHoles.eraseInline(best++);
            if (restSize != 0)
                table.mHoles.insertInline(best, FreeRange(restPosition, restSize));
            return position;
        }
    }
    const uint64 position = table.mnExtent;
    table.mnExtent += size;
    return position;
}

// Gives a range back: joins it with the holes before and after it, or with the free space at the end of the file.
// @ 0x006bfda0
void HoleTable::Free(uint64 position, uint64 size)
{
    HoleTableView& table = (HoleTableView&)*this;
    FreeRange freed(position, size);
    FreeRange& range = freed;      // through a reference: the range stays in memory, as in retail
    FreeRangeIterator it = table.mHoles.lower_bound(range);
    if (it != table.mHoles.begin()) {
        FreeRangeIterator previous(it);
        --previous;
        const FreeRange& before = *previous;
        if (before.mnPosition + before.mnSize == position) {
            range.mnSize = before.mnSize + size;
            range.mnPosition = before.mnPosition;
            table.mHoles.eraseInline(previous);
        }
    }
    if (it != table.mHoles.end()) {
        if (range.mnPosition + range.mnSize == it->mnPosition) {
            range.mnSize += it->mnSize;
            table.mHoles.eraseInline(it++);
        }
    } else {
        if (position + size == table.mnExtent) {
            table.mnExtent -= size;
            return;
        }
    }
    table.mHoles.insertInline(it, range);
}

struct il2c_m1_006bff10 {
    __forceinline int f_s006bff10() {
        int t1020;
        int t1022;
        int t1023;
        int t1028;
        int t1032;
        t1020 = (int)(*(int*)((char*)this + 12));
        t1022 = (int)((int)0);
        if (t1020 != t1022) {
            do {
                t1023 = (int)(*(int*)((char*)(t1020)));
                ((WorldMapStorage*)this)->DoNukeSubtree((eastl::rbtree_node_base*)t1023);
                t1028 = (int)(*(int*)((char*)(t1020) + 4));
                operator delete[]((void *)t1020);
                t1020 = (int)(t1028);
            } while (t1028 != t1022);
        }
        t1032 = (int)((int)this + (int)4);
        *(int*)((char*)((int)this) + 12) = (int)(t1022);
        *(unsigned char*)((char*)((int)this) + 16) = (unsigned char)((unsigned char)(t1022));
        *(int*)((char*)((int)this) + 20) = (int)(t1022);
        *(int*)((char*)((int)this) + 8) = (int)(t1032);
        return t1032;
    }
};
// @ 0x006bff10
void HoleTable::FUN_006bff10(HoleTable* other)
{
    int t1004 = *(int*)((char*)other + 16);
    int t1006 = (int)other + 12;
    if (t1004 != t1006) {
        do {
            int t1013 = (int)this;
            ((HoleTable*)t1013)->Free(*(const uint64*)((char*)t1004 + 16), *(const uint64*)((char*)t1004 + 24));
            t1004 = (int)RBTreeIncrement((RBNode *)t1004);
        } while (t1004 != t1006);
    }
    int t1032 = ((il2c_m1_006bff10*)((int)((int)other + 8)))->f_s006bff10();
    *(int*)t1032 = t1032;
}

// Takes the range that starts at `start` out of the holes.  Returns false when it is not free.
// @ 0x006bff90
bool HoleTable::AllocateAt(uint64 start, uint64 size)
{
    if (size == 0)
        return true;

    HoleTableView& table = (HoleTableView&)*this;
    const uint64 end = start + size;
    if (end > table.mnExtent) {
        if (start < table.mnExtent)
            return false;
        const uint64 extent = table.mnExtent;
        table.mnExtent = end;
        if (start > extent)
            Free(extent, start - extent);
        return true;
    }

    FreeRangeIterator it = table.mHoles.upper_bound(FreeRange(start, size));
    if (it == table.mHoles.begin())
        return false;
    FreeRangeIterator hole(it);
    --hole;
    const FreeRange range(*hole);
    table.mHoles.erase(hole);
    const uint64 holeStart = range.mnPosition;
    const uint64 holeEnd = holeStart + range.mnSize;
    if (holeStart < start)
        table.mHoles.insert(it, FreeRange(holeStart, start - holeStart));
    if (end < holeEnd)
        table.mHoles.insert(it, FreeRange(end, holeEnd - end));
    return true;
}

// @ 0x006c0120
bool PFIndexModifiable::func24h(HoleTable* holes, uint64 beginOffset, uint64 endOffset)
{
    for (RecordConstIterator it = mRecords.begin(); it != mRecords.end(); ++it) {
        const u32 size = it->mInfo.mSize;
        if (size) {
            const uint64 offset = it->mInfo.mOffset;
            if (offset < beginOffset || offset >= endOffset || size > endOffset - offset)
                return false;
            if (!holes->AllocateAt(offset, size))
                return false;
        }
    }
    return true;
}
