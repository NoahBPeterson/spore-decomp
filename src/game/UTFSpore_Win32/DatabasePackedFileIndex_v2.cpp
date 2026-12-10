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
#include "EA/IO/IStream.h"
#include "EA/ResourceMan/PFRecordBase.h"
#include "EA/Allocator/ZoneObject.h"
#include "EA/ResourceMan/KeyFilter.h"

extern char g_140a1dc[];        // 0x0140a1dc "Resource/PFIndexModifiable_image"
extern char g_140a248[];        // 0x0140a248 "Resource/PFIndex"

// ---- items of slice s006bde30 begin (TODO(rewrite): local stubs, replace by canonical classes)
typedef unsigned int  uint32;
typedef unsigned char  uint8;
typedef unsigned long long uint64;
struct HTIterator {
    uint32*  mpNode;   // 0x00
    uint32** mpBucket; // 0x04
};
struct HTAllocator {
    virtual void s0();
    virtual void s1();
    virtual void* Alloc(uint32 size, int flags, const void* name);   // slot 2, +0x08
    virtual void Free(void* p, uint32 size);                          // slot 3, +0x0c
};
extern "C" void* __cdecl memset_ht(void* dst, int val, unsigned n);   // 0x11e073e
struct HT {
    char   pad00[4];
    uint32** mpBucketArray;  // 0x04
    uint32 mnBucketCount;    // 0x08
    uint32 mnElementCount;   // 0x0c
    char   pad10[0xc];
    HTAllocator* mAllocator; // 0x1c
    void*  mpAllocName;      // 0x20
    char   pad24[4];

    void   DoFreeNodes(uint32* buckets, uint32 count);   // 0x6be640
    HTIterator* eraseNode(HTIterator* out, uint32* node, uint32* buckets); // 0x6be820
    uint32* lowerBound(uint32* out, uint32* key);          // 0x6be890
    void   rehash(uint32 newBucketCount);                 // 0x6be8d0
    void   heapSiftDown(int, int, int, int);              // 0x6be980
};
void   FUN_006be6e0(uint32* first, uint32* last);   // 0x6be6e0
struct NodePosLess {
    bool operator()(uint32 a, uint32 b) const {
        return *(uint64*)(a + 0x10) < *(uint64*)(b + 0x10);
    }
};

__declspec(noinline) void* FUN_006be730(uint32** a, uint32** b, uint32** c, NodePosLess cmp); // 0x6be730
void   FUN_006be7c0(uint32* a, int first, int last, uint32 value); // 0x6be7c0
// ---- items of slice s006bde30 end

// ---- items of slice s006bede0 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct PFHoleTable {
    int   field_0;
    char  pad[0x24];
    int64_t FUN_006bfc50(uint32 a, uint32 b);       // 0x6bfc50
    void    FUN_006bff10(PFHoleTable* other);        // 0x6bff10
    bool    FUN_006bff90(uint32 a, uint32 b, int c, int d); // 0x6bff90
    void    FUN_006bef70(uint32 a, uint32 b);        // 0x6bef70
    void    FUN_006bfda0(uint32 a, uint32 b, uint32 c, uint32 d); // 0x6bfda0
    PFHoleTable* FUN_006bf5a0();                          // 0x6bf5a0
};
void FUN_006bf030(void* a, void* b);                 // 0x6bf030
void FUN_006bf140(void* a, void* b);                 // 0x6bf140
__declspec(noinline) uint32** FUN_006bf1e0(uint32** first, uint32** last, uint32* pivot, NodePosLess cmp); // 0x6bf1e0
__declspec(noinline) void FUN_006bf240(uint32** first, uint32** middle, uint32** last, NodePosLess cmp); // 0x6bf240
void FUN_006bf2c0(void* a, void* b, void* c);        // 0x6bf2c0
void FUN_006bf430(void* a);                          // 0x6bf430
__declspec(noinline) void FUN_006bf5d0(uint32** first, uint32** last, int depth, NodePosLess cmp); // 0x6bf5d0
void* FUN_006bf7d0(void* a, void* b);                // 0x6bf7d0
void FUN_006bf8f0(void* a, void* b, void* c, void* d); // 0x6bf8f0
// ---- items of slice s006bede0 end

// ---- items of slice s006bfda0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern void* sub_9215c0(void*);                     // RBTreeDecrement  (cdecl)
extern void* sub_921580(void*);                     // RBTreeIncrement  (cdecl)
extern void  sub_921880(void*, void*);              // RBTreeErase      (cdecl)
extern void  sub_f47380(void*);                     // allocator deallocate (cdecl)
extern void  sub_9a9600(void*);                     // rbtree nuke subtree
extern void  __fastcall sub_6be890(void*, int, void*, const void*); // lowerBound (set, out, key)
extern void  __fastcall sub_8dae70(void*, int, void*, void*);       // Erase (set, out next, node)
typedef unsigned int   u32;
typedef unsigned char  u8;
struct RBSet {
    void  Find(void* out, const void* key);                      // 0xa057f0 ret 8
    void  DoInsertValue(void* a, void* node, void* b, u32 tag);  // 0x6bf8f0 ret 0x10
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
extern void __fastcall FUN_006bfc20(void* set, int edx, void* out, HoleNode* pos, const HoleRec* rec); // 0x6bfc20 insert hole
struct HoleTable {
    char data[0x20];
    void FUN_006bfda0(u32 startLo, u32 startHi, u32 sizeLo, u32 sizeHi); // 0x6bfda0
    bool FUN_006bff90(u32 a, u32 b, u32 c, u32 d);                       // 0x6bff90
    void FUN_006bff10(HoleTable* other);                                 // 0x6bff10
};
struct PFIndexModifiable {
    void* vtbl;                // +0x00
    char  pad04[0x28];
    void** mpBucketArray;      // +0x2c
    u32    mnBucketCount;      // +0x30
    bool func24h(HoleTable* holes, u32 a, u32 b, u32 c, u32 d);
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

// @ 0x006be730
void* FUN_006be730(uint32** a, uint32** b, uint32** c, NodePosLess)
{
    uint32 u1 = *(uint32*)((char*)*a + 0x10), v1 = *(uint32*)((char*)*a + 0x14);
    uint32 u2 = *(uint32*)((char*)*b + 0x10), v2 = *(uint32*)((char*)*b + 0x14);
    uint32 u3, v3;
    if (!(v2 < v1) && !(v2 <= v1 && u2 <= u1)) {
        u3 = *(uint32*)((char*)*c + 0x10);
        v3 = *(uint32*)((char*)*c + 0x14);
        if (v2 <= v3 && (v2 < v3 || u2 < u3))
            return b;
        if (v1 <= v3 && (v1 < v3 || u1 < u3))
            return c;
        return a;
    }
    u3 = *(uint32*)((char*)*c + 0x10);
    v3 = *(uint32*)((char*)*c + 0x14);
    if (v3 < v1 || (v3 <= v1 && u3 <= u1)) {
        if (v2 <= v3) {
            if (v2 < v3)
                return c;
            if (u2 < u3)
                return c;
        }
        return b;
    }
    return a;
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

// @ 0x006be820
HTIterator* HT::eraseNode(HTIterator* out, uint32* node, uint32* buckets)
{
    uint32* next = (uint32*)node[10];
    out->mpBucket = (uint32**)buckets;
    out->mpNode = next;
    while (out->mpNode == 0) {
        ++out->mpBucket;
        out->mpNode = *out->mpBucket;
    }
    uint32* first = *(uint32**)buckets;
    if (first == node) {
        *(uint32**)buckets = (uint32*)first[10];
    } else {
        uint32* prev = first;
        uint32* cur = (uint32*)first[10];
        if (cur != node) {
            do {
                prev = cur;
                cur = (uint32*)cur[10];
            } while (cur != node);
        }
        prev[10] = cur[10];
    }
    mAllocator->Free(node, 0x30);
    --mnElementCount;
    return out;
}

// @ 0x006be890
uint32* HT::lowerBound(uint32* out, uint32* key)
{
    struct Node {
        Node* right;
        Node* left;
        Node* parent;
        uint32 color;
        uint64 key;
    };
    Node* node = *(Node**)((char*)this + 0xc);
    Node* result = (Node*)((char*)this + 4);
    if (node) {
        uint64 value = *(const uint64*)key;
        do {
            if (value < node->key) {
                result = node;
                node = node->left;
            } else {
                node = node->right;
            }
        } while (node);
    }
    *out = (uint32)result;
    return out;
}

// @ 0x006be8d0
void HT::rehash(uint32 newBucketCount)
{
    uint32 byteCount = newBucketCount * 4;
    uint32* newBuckets = (uint32*)mAllocator->Alloc(byteCount + 4, 0, mpAllocName);
    memset_ht(newBuckets, 0, byteCount);
    newBuckets[newBucketCount] = 0xffffffff;

    for (uint32 i = 0; i < mnBucketCount; ++i) {
        uint32* node = mpBucketArray[i];
        while (node != 0) {
            uint32 bucket = (node[2] ^ node[0]) % newBucketCount;
            mpBucketArray[i] = (uint32*)node[10];
            node[10] = newBuckets[bucket];
            newBuckets[bucket] = (uint32)node;
            node = mpBucketArray[i];
        }
    }

    if (mnBucketCount > 1)
        mAllocator->Free(mpBucketArray, mnBucketCount * 4 + 4);
    mpBucketArray = (uint32**)newBuckets;
    mnBucketCount = newBucketCount;
}

// @ 0x006be980
void HT::heapSiftDown(int, int, int, int)
{
    // TODO(partial).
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

// @ 0x006beb60
bool EA::ResourceMan::PFIndexModifiable::WriteToMemory(void *& data, unsigned int & size, unsigned int count, bool flag)
{
    uint32** bucket = (uint32**)mIndex.mpBucketArray;
    uint32* node = *bucket;
    bool sameKey1 = true;
    bool sameKey2 = true;
    uint32 key1 = 0;
    uint32 key2 = 0;
    if (node == 0) {
        ++bucket;
        while (*bucket == 0)
            ++bucket;
        node = *bucket;
    }
    if (mIndex.mnElementCount != 0) {
        key2 = node[2];
        key1 = node[1];
        node = (uint32*)node[10];
        if (node == 0) {
            do {
                ++bucket;
                node = *bucket;
            } while (node == 0);
        }
    } else {
        sameKey1 = false;
        sameKey2 = false;
    }
    uint32* const end = ((uint32**)mIndex.mpBucketArray)[mIndex.mnBucketCount];
    while (node != end) {
        sameKey1 = sameKey1 && node[1] == key1;
        sameKey2 = sameKey2 && node[2] == key2;
        node = (uint32*)node[10];
        if (node == 0) {
            do {
                ++bucket;
                node = *bucket;
            } while (node == 0);
        }
    }

    size = 4;
    uint32 recordBytes = 0x24;
    if (sameKey1) {
        size = 8;
        recordBytes = 0x20;
    }
    if (sameKey2) {
        size += 4;
        recordBytes -= 4;
    }
    size += 4;
    size += (recordBytes - 4) * count;

    uint32* out = (uint32*)mpAllocator->Alloc(size, g_140a1dc, 0);
    data = out;
    if (!out)
        return false;

    uint32 n = 1;
    out[0] = (sameKey2 ? 2u : 0u) | (sameKey1 ? 1u : 0u) | 4u;
    if (sameKey1)
        out[n++] = key1;
    if (sameKey2)
        out[n++] = key2;
    out[n++] = 0;

    uint32** it = (uint32**)mIndex.mpBucketArray;
    node = *it;
    if (node == 0) {
        ++it;
        while (*it == 0)
            ++it;
        node = *it;
    }
    uint32* const last = ((uint32**)mIndex.mpBucketArray)[mIndex.mnBucketCount];
    uint32* w = out + n;
    while (node != last) {
        if (!sameKey1)
            *w++ = node[1];
        if (!sameKey2)
            *w++ = node[2];
        *w++ = node[0];
        *w++ = node[4];
        *w++ = node[5];
        *w++ = node[6];
        *w++ = node[7];
        *w++ = (((uint8*)node)[0x22] != 0 || flag ? 0x10000u : 0u) | *(uint16_t*)(node + 8);
        node = (uint32*)node[10];
        if (node == 0) {
            do {
                ++it;
                node = *it;
            } while (node == 0);
        }
    }
    return true;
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

// @ 0x006bede0
bool EA::ResourceMan::PFIndexModifiable::Validate(unsigned int begin, unsigned int end) const
{
    // TODO(partial): iterate the record map testing each chunk range.
    return false;
}

// @ 0x006beeb0
bool EA::ResourceMan::PFIndexModifiable::ValidateFreeSpace(unsigned int begin, unsigned int size) const
{
    // TODO(partial): iterate the record map testing each chunk size.
    return false;
}

// @ 0x006bef70
void PFHoleTable::FUN_006bef70(uint32 a, uint32 b)
{
    // TODO(partial): rbtree insert/erase of a hole record.
}

// @ 0x006bf030
void FUN_006bf030(void*, void*)
{}

// @ 0x006bf140
void FUN_006bf140(void*, void*)
{}

// @ 0x006bf1e0
uint32** FUN_006bf1e0(uint32**, uint32**, uint32*, NodePosLess)
{ return 0; }

// @ 0x006bf240
void FUN_006bf240(uint32**, uint32**, uint32**, NodePosLess)
{ _ReadWriteBarrier(); }

// @ 0x006bf2c0
void FUN_006bf2c0(void*, void*, void*)
{}

// Pool allocator embedded at PFIndexModifiable+8.
struct PFIndexPool {
    unsigned char mBytes[0x20];
    void Init(EA::Allocator::ICoreAllocator* allocator, int limit, int unitSize); // 0x00925f30
    void Destroy();                                                               // 0x00925e60
};
extern const float g_1485720;   // 0x01485720 (1.0f, hash max load factor)
extern const float g_1470f1c;   // 0x01470f1c (2.0f, growth factor)
extern char g_154df28[];        // 0x0154df28 (empty bucket array)
extern char g_13effb8[];        // 0x013effb8 (PFIndex vtable)

struct PFIndexPoolMember {
    unsigned char mBytes[0x20];
    ~PFIndexPoolMember() { ((PFIndexPool*)this)->Destroy(); }
};
struct PFIndexTableInit {
    uint32 mFunctors;
    void** mpBucketArray;
    uint32 mnBucketCount;
    uint32 mnElementCount;
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32 mnNextResize;
    void* mpCoreAllocator;
    int mnFlags;
};
// Construction view of PFIndexModifiable (the header class would also call the base constructors).
struct PFIndexModifiableInit {
    void* mpVtbl;
    EA::Allocator::ICoreAllocator* mpAllocator;
    PFIndexPoolMember mPool;
    PFIndexTableInit mIndex;
    PFIndexModifiableInit(EA::Allocator::ICoreAllocator* allocator);
};
extern char g_140a200[];        // 0x0140a200 (PFIndexModifiable vtable)

// @ 0x006bf370
PFIndexModifiableInit::PFIndexModifiableInit(EA::Allocator::ICoreAllocator* allocator)
{
    mpVtbl = g_140a200;
    mpAllocator = allocator;
    ((PFIndexPool*)&mPool)->Init(allocator, 0x80, 0x30);
    mIndex.mfMaxLoadFactor = g_1485720;
    mIndex.mfGrowthFactor = g_1470f1c;
    mIndex.mpCoreAllocator = &mPool;
    mIndex.mnFlags = 0;
    mIndex.mnElementCount = 0;
    mIndex.mnNextResize = 0;
    mIndex.mnBucketCount = 1;
    mIndex.mpBucketArray = (void**)g_154df28;
}

// Destruction view of PFIndexModifiable: base vtable reset last, then the hash table and the pool die in reverse order.
struct PFIndexBaseBody {
    void* mpVtbl;
    ~PFIndexBaseBody() { mpVtbl = g_13effb8; }
};
struct PFIndexPoolBody {
    unsigned char mBytes[0x20];
    ~PFIndexPoolBody() { ((PFIndexPool*)this)->Destroy(); }
};
struct PFIndexTableBody : HT {
    ~PFIndexTableBody()
    {
        DoFreeNodes((uint32*)mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            mAllocator->Free(mpBucketArray, mnBucketCount * 4 + 4);
    }
};
struct PFIndexModifiableBody : PFIndexBaseBody {
    void* mpAllocator;
    PFIndexPoolBody mPool;
    PFIndexTableBody mIndex;
    ~PFIndexModifiableBody();
};

// @ 0x006bf430
PFIndexModifiableBody::~PFIndexModifiableBody()
{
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

// @ 0x006bf5d0
void FUN_006bf5d0(uint32** first, uint32** last, int depth, NodePosLess cmp)
{
    while ((last - first) > 28 && depth > 0) {
        uint32** mid = first + (last - first) / 2;
        uint32** pivot = (uint32**)FUN_006be730(first, mid, last - 1, cmp);
        uint32** cut = FUN_006bf1e0(first, last, *pivot, cmp);
        --depth;
        FUN_006bf5d0(cut, last, depth, cmp);
        last = cut;
    }
    if (depth == 0)
        FUN_006bf240(first, last, last, cmp);
}

// @ 0x006bf660
bool EA::ResourceMan::PFIndexModifiable::ReadFromMemory(void const * data, unsigned int size, unsigned int count, bool flag)
{
    // TODO(partial): parse DBPF index records into the map.
    return false;
}

// @ 0x006bf7d0
void* FUN_006bf7d0(void*, void*)
{ return 0; }

// @ 0x006bf8f0
void FUN_006bf8f0(void*, void*, void*, void*)
{}

// Key vector as retail sees it: begin/end/capacity, with the out-of-line insert at 0x004e3e10.
struct KeyVectorView {
    EA::ResourceMan::Key* mpBegin;
    EA::ResourceMan::Key* mpEnd;
    EA::ResourceMan::Key* mpCapacity;
    void DoInsertValue(EA::ResourceMan::Key* position, const EA::ResourceMan::Key& value); // 0x004e3e10
};

// @ 0x006bfa00
unsigned int EA::ResourceMan::PFIndexModifiable::GetKeyList(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * dst, EA::ResourceMan::KeyFilter * filter) const
{
    HashNode** bucket = reinterpret_cast<HashNode**>(mIndex.mpBucketArray);
    HashNode* node = *bucket;
    uint32 count = 0;
    if (node == 0) {
        ++bucket;
        while (*bucket == 0)
            ++bucket;
        node = *bucket;
    }
    const uint32 bucketCount = mIndex.mnBucketCount;
    _ReadWriteBarrier();
    HashNode* const end = reinterpret_cast<HashNode**>(mIndex.mpBucketArray)[bucketCount];
    KeyVectorView* keys = reinterpret_cast<KeyVectorView*>(dst);
    while (node != end) {
        EA::ResourceMan::Key* key = reinterpret_cast<EA::ResourceMan::Key*>(node);
        if (!filter || filter->IsKeyIncluded(*key)) {
            if (keys) {
                EA::ResourceMan::Key* slot = keys->mpEnd;
                if (slot < keys->mpCapacity) {
                    keys->mpEnd = slot + 1;
                    if (slot)
                        *slot = *key;
                } else {
                    keys->DoInsertValue(slot, *key);
                }
            }
            ++count;
        }
        node = node->next;
        while (node == 0)
            node = *++bucket;
    }
    return count;
}

__declspec(noinline) void FUN_006bf870(uint32** first, uint32** last, NodePosLess cmp); // 0x006bf870 quick_sort

// @ 0x006bfac0
unsigned int EA::ResourceMan::PFIndexModifiable::GetKeysSortedByPosition(eastl::vector<EA::ResourceMan::Key, eastl::sp_vector_allocator> * dst) const
{
    const uint32 count = mIndex.mnElementCount;
    uint32** const nodes = (uint32**)mpAllocator->Alloc(count * 4, g_140a248, 0);
    uint32** out = nodes;
    uint32** bucket = (uint32**)mIndex.mpBucketArray;
    uint32* node = *bucket;
    if (node == 0) {
        ++bucket;
        while (*bucket == 0)
            ++bucket;
        node = *bucket;
    }
    uint32* const end = ((uint32**)mIndex.mpBucketArray)[mIndex.mnBucketCount];
    while (node != end) {
        *out++ = node;
        node = (uint32*)node[10];
        if (node == 0) {
            do {
                ++bucket;
                node = *bucket;
            } while (node == 0);
        }
    }
    FUN_006bf870(nodes, nodes + count, NodePosLess());

    KeyVectorView* keys = reinterpret_cast<KeyVectorView*>(dst);
    for (uint32** it = nodes; it < out; ++it) {
        EA::ResourceMan::Key* key = reinterpret_cast<EA::ResourceMan::Key*>(*it);
        EA::ResourceMan::Key* slot = keys->mpEnd;
        if (slot < keys->mpCapacity) {
            keys->mpEnd = slot + 1;
            if (slot)
                *slot = *key;
        } else {
            keys->DoInsertValue(slot, *key);
        }
    }
    mpAllocator->Free(nodes, 0);
    return count;
}

// @ 0x006bfbc0
void EA::ResourceMan::PFIndexModifiable::AddRecord(EA::ResourceMan::Key const & key, EA::ResourceMan::PFRecordInfo const & info)
{
    PFRecordInfoV2 value = *(const PFRecordInfoV2*)&info;
    PFItemsMapV2* map = (PFItemsMapV2*)&mIndex;
    *map->FindOrInsert(key) = value;
}

// Empty dispatch tag passed by value to the unique-key insertion overload.
struct HoleInsertUniqueTag {};
struct HoleTree {
    void DoInsertValueHint(HoleNode** result, HoleNode* hint, const HoleRec* value, HoleInsertUniqueTag); // 0x006bf8f0
    HoleNode** Insert(HoleNode** result, HoleNode* hint, const HoleRec* value);
};

// @ 0x006bfc20
HoleNode** HoleTree::Insert(HoleNode** result, HoleNode* hint, const HoleRec* value)
{
    DoInsertValueHint(result, hint, value, HoleInsertUniqueTag());
    return result;
}

// @ 0x006bfda0
void HoleTable::FUN_006bfda0(u32 a, u32 b, u32 c, u32 d)
{
    char* base = data;
    char* set = base + 8;
    HoleRange start = { a, b };
    HoleRange size  = { c, d };
    HoleNode* root;
    ((RBSet*)set)->Find(&root, &start);
    if (root != *(HoleNode**)(set + 4)) {
        HoleNode* prev = (HoleNode*)sub_9215c0(root);
        u32 endLo = prev->rec.startLo + prev->rec.sizeLo;
        u32 endHi = prev->rec.startHi + prev->rec.sizeHi
                  + (endLo < prev->rec.startLo ? 1 : 0);
        if (endLo == start.lo && endHi == start.hi) {
            u32 nLo = prev->rec.sizeLo + size.lo;
            u32 nHi = prev->rec.sizeHi + size.hi + (nLo < prev->rec.sizeLo ? 1 : 0);
            start.lo = prev->rec.startLo;
            start.hi = prev->rec.startHi;
            size.lo = nLo;
            size.hi = nHi;
            (*(int*)(set + 0x0c))--;
            sub_921580(prev);
            sub_921880(prev, set + 4);
            sub_f47380(prev);
        }
    }
    if (root == *(HoleNode**)(set + 4)) {
        u32 extLo = *(u32*)(base + 0);
        if (start.lo + size.lo == extLo &&
            start.hi + size.hi + (start.lo + size.lo < start.lo ? 1 : 0) == *(u32*)(base + 4)) {
            *(u32*)(base + 0) = extLo - size.lo;
            *(u32*)(base + 4) -= size.hi + (extLo < size.lo ? 1 : 0);
            return;
        }
    } else {
        u32 eLo = root->rec.startLo + root->rec.sizeLo;
        u32 eHi = root->rec.startHi + root->rec.sizeHi + (eLo < root->rec.startLo ? 1 : 0);
        if (start.lo + size.lo == eLo &&
            start.hi + size.hi + (start.lo + size.lo < start.lo ? 1 : 0) == eHi) {
            u32 carry = (start.lo + root->rec.startLo < start.lo) ? 1 : 0;
            start.lo = start.lo + root->rec.startLo;
            start.hi = start.hi + root->rec.startHi + carry;
            size.lo = root->rec.sizeLo;
            size.hi = root->rec.sizeHi;
            HoleNode* nxt = (HoleNode*)sub_921580(root);
            (*(int*)(set + 0x0c))--;
            sub_921580(root);
            sub_921880(root, set + 4);
            sub_f47380(root);
            root = nxt;
        }
    }
    ((RBSet*)set)->DoInsertValue(&size, root, &start, size.lo & 0xffffff00u);
}

// @ 0x006bff10
void HoleTable::FUN_006bff10(HoleTable* other)
{
    char* o = other->data;
    char* set = o + 8;
    HoleNode* it  = *(HoleNode**)(set + 8);
    HoleNode* end = *(HoleNode**)(set + 4);
    while (it != end) {
        FUN_006bfda0(it->rec.startLo, it->rec.startHi, it->rec.sizeLo, it->rec.sizeHi);
        it = (HoleNode*)sub_921580(it);
    }
    HoleNode* n = *(HoleNode**)(o + 0x14);
    char* p = o + 8;
    while (n) {
        sub_9a9600(*(void**)n);
        HoleNode* nxt = *(HoleNode**)((char*)n + 4);
        sub_f47380(n);
        n = nxt;
    }
    *(void**)(p + 0x0c) = 0;
    *(u8*)(p + 0x10)    = 0;
    *(void**)(p + 0x14) = 0;
    void* self = p + 4;
    *(void**)(p + 8) = self;
    *(void**)(self)  = self;
}

// @ 0x006bff90
bool HoleTable::FUN_006bff90(u32 startLo, u32 startHi, u32 sizeLo, u32 sizeHi)
{
    u32* base = (u32*)data;
    if ((sizeLo | sizeHi) == 0)
        return true;

    u32 endLo = startLo + sizeLo;
    u32 endHi = startHi + sizeHi + (endLo < startLo ? 1 : 0);
    u32 extLo = base[0];
    u32 extHi = base[1];
    if (endHi < extHi || (endHi == extHi && endLo <= extLo)) {
        // The range ends inside the current extent: split the hole that
        // contains `start` and re-insert the two remainder ranges around it.
        HoleRec key;
        key.startLo = startLo; key.startHi = startHi;
        key.sizeLo  = sizeLo;  key.sizeHi  = sizeHi;

        HoleNode* node;
        sub_6be890(data + 8, 0, &node, &key);               // 0x6be890 lowerBound
        if (node == *(HoleNode**)(data + 0x10))             // set.end()
            return false;

        HoleNode* prev = (HoleNode*)sub_9215c0(node);       // RBTreeDecrement
        u32 plo   = prev->rec.startLo;
        u32 phi   = prev->rec.startHi;
        u32 pEndLo = plo + prev->rec.sizeLo;
        u32 pEndHi = phi + prev->rec.sizeHi + (pEndLo < plo ? 1 : 0);

        HoleNode* erased;
        sub_8dae70(data + 8, 0, &erased, prev);             // erase prev -> next

        if (phi < startHi || (phi == startHi && plo < startLo)) {
            // [prevStart, start) stays free.
            HoleRec gap;
            gap.startLo = plo;
            gap.startHi = phi;
            gap.sizeLo  = startLo - plo;
            gap.sizeHi  = (startHi - phi) - (startLo < plo ? 1 : 0);
            FUN_006bfc20(data + 8, 0, &erased, node, &gap); // 0x6bfc20 insert
        }
        if (endHi < pEndHi || (endHi == pEndHi && endLo < pEndLo)) {
            // [end, prevEnd) stays free.
            HoleRec gap;
            gap.startLo = endLo;
            gap.startHi = endHi;
            gap.sizeLo  = pEndLo - endLo;
            gap.sizeHi  = (pEndHi - endHi) - (pEndLo < endLo ? 1 : 0);
            FUN_006bfc20(data + 8, 0, &node, node, &gap);   // 0x6bfc20 insert
        }
    } else {
        // The range extends past the current extent.
        if (startHi < extHi || (startHi == extHi && startLo < extLo))
            return false;
        base[0] = endLo;
        base[1] = endHi;
        if (startHi > extHi || (startHi == extHi && startLo > extLo))
            FUN_006bfda0(extLo, extHi, startLo - extLo,
                         (startHi - extHi) - (startLo < extLo ? 1 : 0));
    }
    return true;
}

// @ 0x006c0120
bool PFIndexModifiable::func24h(HoleTable* holes, u32 a, u32 b, u32 c, u32 d)
{
    HashNode* node = (HashNode*)*mpBucketArray;
    void** bucketPtr = mpBucketArray;
    if (node == 0) {
        bucketPtr = mpBucketArray + 1;
        node = (HashNode*)*bucketPtr;
        while (node == 0) {
            bucketPtr = bucketPtr + 1;
            node = (HashNode*)*bucketPtr;
        }
    }
    if (node == (HashNode*)mpBucketArray[mnBucketCount])
        return true;
    for (;;) {
        u32 size = node->sizeLo;
        if (size != 0) {
            u32 sLo = node->startLo;
            u32 sHi = node->startHi;
            if (!(sHi >= b && (sHi > b || sLo >= a)))
                return false;
            if (!(sHi <= d && (sHi < d || sLo < c)))
                return false;
            u32 lenLo = c - sLo;
            u32 lenHi = d - sHi - (c < sLo ? 1u : 0u);
            if (lenHi == 0 && size > lenLo)
                return false;
            if (!holes->FUN_006bff90(sLo, sHi, size, 0))
                return false;
        }
        node = node->next;
        if (node == 0) {
            do {
                bucketPtr = bucketPtr + 1;
                node = (HashNode*)*bucketPtr;
            } while (node == 0);
        }
        if (node == (HashNode*)mpBucketArray[mnBucketCount])
            break;
    }
    return true;
}
