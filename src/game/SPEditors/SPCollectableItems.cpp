// src/game/SPEditors/SPCollectableItems.cpp -- migrated from slice(s) s00593840, s00597230, s00599040, s00598340 by tools/migrate/rewrite.py
// Object file: SPEditors/SPCollectableItems.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cCollectableItems.h"
#include "EA/Random/RandomLinearCongruential.h"
#include "SP/cPropertyList.h"
#include <string.h>
#include "cSPUILayout.h"
#include "EA/Variant.h"
#include "SP/cPropertyManager.h"
#include "SP/cSPPalette.h"
#include "SP/cSPPaletteItem.h"
#include "cSPUILayoutManager.h"
#include "SP/cString.h"
#include "SP/cVarListSerializer.h"
#include "EA/AutoRefCount.h"
#include "SP/Accessor.h"
#include "SP/cIPropertyManager.h"
#include "SP/PropertyHelpers.h"
namespace FixedHash { unsigned int GetPrevBucketCount(unsigned int); }
namespace eastl { struct rbtree_node_base; }
namespace eastl { eastl::rbtree_node_base * RBTreeDecrement(eastl::rbtree_node_base const *); }
using EA::AutoRefCount;
typedef EA::Variant Variant_t;
using EA::Random::RandomLinearCongruential;

// ---- items of slice s00598340 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gEditorUnlockGroup = 0x40600100;                                                         // 0x0150d514
extern float gF10000;      // 0x013f0620
extern float gF2;          // 0x01470f1c
extern float const kOne;
extern char  gRowVecTag;   // 0x013f6228
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }  // 0x015fd918
struct Property;
struct cPropertyList_s0059_8340 {
    virtual void AddRef();                                                          // slot 0
    virtual void Release();                                                         // slot 1
virtual void vf2();
virtual void vf3();
virtual void vf4();
virtual void vf5();
virtual void vf6();
virtual void vf7();
virtual void vf8();
    virtual bool GetProperty(uint32_t id, Property** out);                          // slot 9 (0x24)
    virtual void vf10();
};
namespace SP { bool GetPropertyAsUint32Array(cPropertyList const*, unsigned int, unsigned int&, unsigned int*&); }
namespace SP {
    bool GetPropertyAsKeyInstance(const SP::cPropertyList* list, uint32_t id, unsigned int* out);  // 0x006a12a0
}
namespace SP {
inline bool GetPropertyAsInt32ArrayU(const cPropertyList* list, uint32_t id, int* count, unsigned** values) {
    return GetPropertyAsInt32Array(list, id, count, (int**)values);
}
}
union PropListPtr {
    SP::cPropertyList* mpObject;
    cPropertyList_s0059_8340* mpLegacy;
    PropListPtr() : mpObject(0) {}
    ~PropListPtr() { if (mpObject) mpObject->Release(); }
    SP::cPropertyList** operator&() {
        if (mpObject) {
            SP::cPropertyList* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }
void random_shuffle(uint32_t* first, uint32_t* last, RandomLinearCongruential& rng);  // 0x00afb8a0
struct FixedPool {
    void* mpHead;                                                               // +0
    void* mpNext;                                                               // +4
    void* mpBegin;                                                              // +8
    void* mpEnd;                                                                // +0xc
    uint32_t mnNodeSize;                                                        // +0x10
    void* mpOwner;                                                              // +0x14
    void init(unsigned char *pBegin, unsigned int nSize, unsigned int nNodeSize, unsigned int nAlign, unsigned int nFlags); // 0x00921260
    uint32_t fn13c0(uint32_t n);                                                // 0x009213c0
};
struct ItemID { uint32_t instanceID, groupID; };
template <int N>
struct FixedVec32 {
    uint32_t* mpBegin;
    uint32_t* mpEnd;
    uint32_t* mpCapacity;
    uint32_t mAlloc0;
    uint32_t* mpPool;
    uint32_t mAlloc2;
    uint32_t mBuffer[N];

    FixedVec32() : mpPool(mBuffer) {
        mpBegin = mpEnd = mBuffer;
        mpCapacity = mpBegin + N;
    }
    ~FixedVec32() {
        if (mpBegin && mpBegin != mpPool)
            operator delete[](mpBegin);
    }
    uint32_t* begin() { return mpBegin; }
    uint32_t* end() { return mpEnd; }
    bool empty() const { return mpBegin == mpEnd; }
    uint32_t size() const { return (uint32_t)(mpEnd - mpBegin); }
    uint32_t& operator[](uint32_t n) { return mpBegin[n]; }
    void DoInsertValue(uint32_t* pos, const uint32_t& v);                      // 0x0060a600
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) uint32_t(v);
        else
            DoInsertValue(mpEnd, v);
    }
    uint32_t* erase(uint32_t* position) {
        uint32_t* const next = position + 1;
        if (next < mpEnd)
            memcpy(position, next, (size_t)((char*)mpEnd - (char*)next));
        --mpEnd;
        return position;
    }
};
struct PageValue {
    uint32_t first;
    uint64_t second;
    PageValue(const uint32_t& k, const uint64_t& v) : first(k), second(v) {}
};
struct PageNode {
    PageValue mValue;
    PageNode* mpNext;
};
struct PageIter {
    PageNode* mpNode;
    PageNode** mpBucket;
    PageIter() {}
    PageIter(const PageIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    PageIter(PageNode* pNode, PageNode** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit PageIter(PageNode** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment() {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void increment_bucket() {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    PageIter& operator++() { increment(); return *this; }
    PageValue* operator->() const { return &mpNode->mValue; }
    PageValue& operator*() const { return mpNode->mValue; }
    bool operator==(const PageIter& x) const { return mpNode == x.mpNode; }
    bool operator!=(const PageIter& x) const { return mpNode != x.mpNode; }
};
struct InsertTag {};
struct PageHT {
    struct insert_return_type { PageIter first; bool second; };
    void* mAlloc;
    PageNode** mpBuckets;
    uint32_t mBucketCount;
    uint32_t mElemCount;
    char pad[0xDC - 16];
    PageIter begin() {                                                          // 0x00594410
        PageIter i(mpBuckets);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    PageIter end() { return PageIter(mpBuckets + mBucketCount); }
    insert_return_type DoInsertValue(const PageValue& v, InsertTag t);          // 0x00594e20
    insert_return_type insert(const PageValue& v) { return DoInsertValue(v, InsertTag()); }
    PageNode* DoFindNode(PageNode* pNode, const uint32_t& k) {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }
    __forceinline PageIter find(const uint32_t& k) {
        const uint32_t n = k % mBucketCount;
        PageNode* const pNode = DoFindNode(mpBuckets[n], k);
        return pNode ? PageIter(pNode, mpBuckets + n) : PageIter(mpBuckets + mBucketCount);
    }
    __forceinline uint64_t& operator[](const uint32_t& k) {
        const PageIter it = find(k);
        if (it != end())
            return (*it).second;
        return (*insert(PageValue(k, uint64_t())).first).second;
    }
};
struct CatNode {
    uint32_t key;
    PageHT pages;
    CatNode* next;
};
struct CatIter {
    CatNode* node;
    CatNode** bucket;
    CatIter() {}
    CatIter(CatNode* pNode, CatNode** pBucket) : node(pNode), bucket(pBucket) {}
    explicit CatIter(CatNode** pBucket) : node(*pBucket), bucket(pBucket) {}
    CatNode* operator->() const { return node; }
    bool operator!=(const CatIter& x) const { return node != x.node; }
};
struct Empty {};
struct PoolRehashPolicy {
public:
    int GetBucketCount(int);
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    int GetNextBucketCount(unsigned int nBucketCount);     // 0x00921360
    void GetRehashRequired(unsigned char* pResult, int nBucketCount, int nElementCount, int nElementAdd);  // 0x00921440
};
struct RehashPolicyInit_00598470 : PoolRehashPolicy {
    RehashPolicyInit_00598470(float fMaxLoadFactor, float fGrowthFactor = 2.0f) {
        mfMaxLoadFactor = fMaxLoadFactor;
        mfGrowthFactor = fGrowthFactor;
        mnNextResize = 0;
    }
};
struct Empty1_00598470 { Empty1_00598470() {} };
struct Empty2_00598470 { Empty2_00598470() {} };
struct Empty3_00598470 { Empty3_00598470() {} };
namespace eastl { extern void* gpEmptyBucketArray[]; }
struct CatMap {
    void* mAlloc;
    CatNode** mpBuckets;
    uint32_t mBucketCount;
    uint32_t mElemCount;
    PoolRehashPolicy mRehashPolicy; // +0x10..+0x1b
    void** mpHead;           // +0x1c free-list head
    uint32_t pad20;
    char* mpPoolBegin;       // +0x24
    char* mpPoolEnd;         // +0x28
    uint32_t pad2c;
    CatNode** mpFixedBuckets;  // +0x30
    char rest[0x888 - 0x34];

    CatMap(const Empty& a, const Empty& b);                                     // 0x00598470
    CatNode** DoAllocateBuckets_00598470(uint32_t n);                           // 0x00593fc0
    __declspec(noinline) void FUN_00594760(uint32_t u, const Empty&, const Empty1_00598470&, const Empty2_00598470&, const Empty&, const Empty3_00598470&, const FixedPool& pool) { // 0x00594760
        mBucketCount = 0;
        mElemCount = 0;
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        mRehashPolicy.mfGrowthFactor = 2.0f;
        mRehashPolicy.mnNextResize = 0;
        void* pBuf = pool.mpHead;
        FixedPool* alloc = (FixedPool*)&mpHead;
        alloc->mpHead = 0;
        alloc->init((unsigned char *)pBuf, 0x720, 0xe4, 4, 0);
        alloc->mpBegin = pBuf;
        alloc->mpEnd = (char*)pBuf + 0x720;
        alloc->mnNodeSize = 0xe4;
        alloc->mpOwner = pool.mpOwner;
        if (u < 2) {
            mElemCount = 0;
            mRehashPolicy.mnNextResize = 0;
            mBucketCount = 1;
            mpBuckets = &(*(CatNode**)&eastl::gpEmptyBucketArray);
        } else {
            mBucketCount = mRehashPolicy.GetNextBucketCount(u);
            mpBuckets = DoAllocateBuckets_00598470(mBucketCount);
        }
    }
    void FUN_00594030(uint32_t n);                                              // 0x00594030
    void DoFreeNodes(CatNode** buckets, uint32_t count);                        // 0x00597b30
    CatIter find(const uint32_t& k) {                                           // 0x00594ee0
        const uint32_t n = k % mBucketCount;
        CatNode* pNode = mpBuckets[n];
        while (pNode && pNode->key != k)
            pNode = pNode->next;
        return pNode ? CatIter(pNode, mpBuckets + n) : CatIter(mpBuckets + mBucketCount);
    }
    CatIter end() { return CatIter(mpBuckets + mBucketCount); }
    void rehash_policy_00598470(const PoolRehashPolicy& policy) {
        mRehashPolicy = policy;
        uint32_t nBuckets = ((PoolRehashPolicy*)&policy)->GetBucketCount(mElemCount);
        if (nBuckets > mBucketCount)
            FUN_00594030(nBuckets);
    }
    ~CatMap() {
        DoFreeNodes(mpBuckets, mBucketCount);
        mElemCount = 0;
        if (mBucketCount > 1 && (CatNode**)mpBuckets != mpFixedBuckets) {
            char* p = (char*)mpBuckets;
            if (p < mpPoolBegin || p >= mpPoolEnd)
                operator delete[](p);
            else
                *(void**)p = mpHead;
        }
    }
};
struct RowKey { uint32_t lo, hi; };
struct RowNode;
struct RBNode;
RBNode* RBTreeIncrement(RBNode* p);                                             // 0x00921580
__forceinline RowNode* RBTreeIncrement(RowNode* p) { return (RowNode*)RBTreeIncrement((RBNode*)p); }
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pParent, void* pAnchor, int side);  // 0x009216a0 (eastl::RBTreeInsert, C linkage)
struct FixedVec4 {
    ItemID* mpBegin;                                                            // +0
    ItemID* mpEnd;                                                              // +4
    ItemID* mpCapacity;                                                         // +8
    uint32_t mAllocator;                                                        // +0xc
    ItemID* mpPoolBegin;                                                        // +0x10
    uint32_t mPad;                                                              // +0x14
    ItemID mBuffer[4];                                                          // +0x18
    void DoAssignFromIterator(const ItemID* first, const ItemID* last, const void* tag); // 0x005972f0
};
struct RowValue {
    RowKey first;                                                               // +0 (lo), +4 (hi)
    FixedVec4 second;                                                           // +8
    RowValue() {
        first.lo = first.hi = 0;
        second.mpBegin = second.mpEnd = second.mpPoolBegin = second.mBuffer;
        second.mpCapacity = second.mBuffer + 4;
    }
    RowValue(const RowValue& x) : first(x.first) {
        second.mpBegin = second.mpEnd = second.mpPoolBegin = second.mBuffer;
        second.mpCapacity = second.mBuffer + 4;
        second.DoAssignFromIterator(x.second.mpBegin, x.second.mpEnd, &x);
    }
    const uint64_t* ids() const { return (const uint64_t*)second.mpBegin; }
    ~RowValue() {
        if (second.mpBegin && second.mpBegin != second.mpPoolBegin)
            operator delete[](second.mpBegin);
    }
};
struct RowNode {
    RowNode* mpNodeRight;                                                       // +0
    RowNode* mpNodeLeft;                                                        // +4
    RowNode* mpNodeParent;                                                      // +8
    char mColor;                                                                // +0xc
    char pad[3];
    RowValue mValue;                                                            // +0x10
};
struct RowIter {
    RowNode* node;
    RowIter() {}
    explicit RowIter(RowNode* n) : node(n) {}
    bool operator!=(const RowIter& x) const { return node != x.node; }
};
struct InsertResult { RowNode* node; char inserted; char pad[3]; };
struct RowIter2 {
    RowNode* node;
    RowIter2() {}
    RowIter2(RowNode* n) : node(n) {}
};
struct InsertResult2 {
    RowIter2 first;
    bool second;
    InsertResult2(RowIter2 f, bool s) : first(f), second(s) {}
};
struct RBTreeHead {
    uint32_t mCompare;                                                          // +0
    struct Anchor { RowNode* mpNodeRight; RowNode* mpNodeLeft; RowNode* mpNodeParent; char mColor; char pad[3]; } mAnchor; // +4
    uint32_t mnSize;                                                            // +0x14
    struct Pool { void* mpHead; void* mpNext; void* mpPoolBegin; void* mpCapacity; uint32_t mnNodeSize; } mAllocator; // +0x18

    __declspec(noinline) RowNode* DoCreateNode(const RowValue* v);              // @ 0x00598260
    __declspec(noinline) void DoInsertValueImpl(void* out, RowNode* parent, const RowValue* v, int side); // @ 0x005982e0
    struct TrueType {};
    __declspec(noinline) void DoInsertUnique(void* out, const RowValue* v, TrueType tag);      // 0x00598340
    RowIter find(const uint64_t& key) {                                         // 0x00a05730
        RowNode* pCurrent = mAnchor.mpNodeParent;
        RowNode* pRangeEnd = (RowNode*)&mAnchor;
        while (pCurrent) {
            if (!(*(const uint64_t*)&pCurrent->mValue.first < key)) {
                pRangeEnd = pCurrent;
                pCurrent = pCurrent->mpNodeLeft;
            } else
                pCurrent = pCurrent->mpNodeRight;
        }
        if (pRangeEnd != (RowNode*)&mAnchor && !(key < *(const uint64_t*)&pRangeEnd->mValue.first))
            return RowIter(pRangeEnd);
        return RowIter((RowNode*)&mAnchor);
    }
    RowIter end() { return RowIter((RowNode*)&mAnchor); }
    void *FindRaw(void **out, unsigned int *key);                               // 0x00a057f0
    __declspec(noinline) void* insert_hint(void* out, RowNode* pos, const RowValue* v, void* x); // 0x00598b50
    __declspec(noinline) RowIter2 DoInsertValueImpl_b52(RowNode* parent, const RowValue& v, bool bForceToLeft); // 0x005982e0
    __declspec(noinline) InsertResult2 DoInsertUnique_b52(const RowValue& v, TrueType tag); // 0x00598340
    __declspec(noinline) RowIter2 insert_hint_b52(RowIter2 pos, const RowValue& v, TrueType x); // 0x00598b50
    __declspec(noinline) FixedVec4* find_or_insert(const uint64_t& key);        // 0x00598cb0
};
struct HKey;
struct HIter;
struct HashMapBase {
    HIter find(const HKey& k);                                                  // 0x00a7bf40
};
struct StatusPair_s00595eb0;
struct StatusInsertResult_s00595eb0;
struct StatusTrueType_s00595eb0 {};
struct StatusMap {
    uint32_t mHashCodeBase;                                                     // +0
    void**   mpBucketArray;                                                     // +4
    uint32_t mnBucketCount;                                                     // +8
    StatusInsertResult_s00595eb0 FUN_00594d50(const StatusPair_s00595eb0& value, StatusTrueType_s00595eb0); // 0x00594d50
    __forceinline StatusInsertResult_s00595eb0 insert(const StatusPair_s00595eb0& value);
    uint8_t* index(const ItemID& id);                                           // 0x00595eb0
};
struct cStaticItemInfo_s0059_8340 {
    uint32_t mField0;                                                           // +0
    float    mField4;                                                           // +4
    uint32_t mField8;                                                           // +8
    uint32_t mFieldC;                                                           // +0xc
    uint32_t mField10;                                                          // +0x10
    uint32_t mField14;                                                          // +0x14
    uint32_t mField18;                                                          // +0x18
};
struct ItemInfoMap {
    char opaque[0x3874];
};
struct ListNode { ListNode* next; ListNode* prev; ItemID value; };
struct UnlockedList {
    ListNode* mpNext;                                                           // +0
    ListNode* mpPrev;                                                           // +4
    void push_back(const ItemID& id);                                           // 0x00594b10
};
static inline bool KeyLess(const RowKey& a, const RowKey& b) {
    if (a.hi != b.hi) return a.hi < b.hi;
    return a.lo < b.lo;
}
static inline RowKey MakeKey64(uint64_t v) {
    RowKey k;
    k.lo = (uint32_t)v;
    k.hi = (uint32_t)(v >> 32);
    return k;
}
// Rows of a page that can still be unlocked: bits 32 to 47 of its summary entry.
static inline uint16_t LockedRows(const uint64_t& item) { return (uint16_t)((item >> 32) & 0xffff); }
// Number of trailing zero bits, 32 for zero.
static inline int CountTrailingZeros(uint32_t x) {
    if (x) {
        int n = 1;
        if ((x & 0xffff) == 0) { n += 16; x >>= 16; }
        if ((x & 0xff) == 0) { n += 8; x >>= 8; }
        if ((x & 0xf) == 0) { n += 4; x >>= 4; }
        if ((x & 3) == 0) { n += 2; x >>= 2; }
        return n - (x & 1);
    }
    return 32;
}
namespace SP {
class COps {
public:
    char pad0[0x10];
    RBTreeHead mRows;                    // +0x10 (map header/anchor at +0x14)
    char pad1[0x148c - 0x10 - sizeof(RBTreeHead)];
    ItemInfoMap mItemInfo;           // +0x148c (fixed_hash_map<ItemID, cStaticItemInfo>)
    StatusMap mStatus;               // +0x4d00 (item status flags)
    char pad2[0x6d70 - 0x4d00 - sizeof(StatusMap)];
    int mUnlockPoints;               // +0x6d70
    char pad2b[0x6d80 - 0x6d70 - sizeof(int)];
    UnlockedList mUnlocked;          // +0x6d80 mUnlockedItems list sentinel
    char pad3[0x100];

    void EnsureBaseUnlocksForEditor(uint32_t instanceID);                        // 0x00598540
    void AddStaticItemInfo(int a, int b, int c, int d, int e, int f, int g, int h, int i); // 0x00598db0
    void FUN_00598db0_f(int a, int b, int c, int d, int e, int f, int g, float h, int i); // 0x00598db0 (float-typed alias, forwarded)
    bool AddCollectableItemInfo(int a, int b, int c, int d, int e, int f, int g); // 0x00598e90

    bool UnlockItem(uint64_t id, int cost);                                      // 0x00596da0, inlined
    bool UnlockFirstItemInSet(uint64_t id, int cost);                            // 0x005973a0, inlined
};  // namespace SP
}
// ---- items of slice s00598340 end

// ---- items of slice s00599040 begin (TODO(rewrite): local stubs, replace by canonical classes)
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
namespace SP {
struct Rect {
    float left, top, right, bottom;
};
}
namespace SP {
struct ResourceKey {
    unsigned instanceID;
    unsigned typeID;
    unsigned groupID;
};
}
namespace SP {

}
namespace SP {

}
namespace SP {


}

namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(void* list, unsigned id, void* out);  // 0x006a1250 (SP::GetPropertyAsKey, C linkage)
}

namespace SP {
class cSPPalette_s005c_7500 {
public:
    virtual void Destroy();                                                 // +0x00
    virtual void AddRef();                                                  // +0x04
    virtual void Release();                                                 // +0x08
    char pad4[0x40 - 4];
    cSPPalette_s005c_7500();                                                           // 0x005c5e30
    bool Init(const ResourceKey& key, unsigned type, unsigned a, unsigned b,
              unsigned c, int d, int modelType);                            // 0x005c6340
    void Shutdown();                                                        // 0x005c5c20
};
}
namespace SP {
class cSPPaletteCursor {
public:
    virtual void Destroy();                                                 // +0x00
    virtual void AddRef();                                                  // +0x04
    virtual void Release();                                                 // +0x08
    char pad4[0x20 - 4];
    cSPPaletteCursor();                                                     // 0x005c7b80
    void SetPalette(cSPPalette_s005c_7500* palette);                                   // 0x005c7bc0
    int GetFirst(void *categoryId, int *indexInPage, int *pageIndex, int *categoryIndex);                                          // 0x005c7e80
    int GetNext(void *categoryId, int *indexInPage, int *pageIndex, int *categoryIndex);                                           // 0x005c7e20
    void ReadText();                                                        // 0x00c2e4e0
};
}
namespace SP {
class cSPPaletteItem_s0059_9040 {
public:
    char pad0[0xc];
    int mInstanceID;                                                        // +0x0c
    int mTypeID;                                                            // +0x10
    int mGroupID;                                                           // +0x14
};
}
namespace SP {
struct UIntVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    void Resize(unsigned count);                                            // 0x004cd3c0
};
}
namespace SP {
struct RefCountSlot {
    __declspec(noalias) void Assign(void* p);                               // 0x0061df40
};
}
namespace SP {
class cSpaceInventory {
public:
    char pad0[0xc];
    cSPUILayout mLayout;                    // +0x0c
    char pad10[0x78 - (0xc + sizeof(cSPUILayout))];
    Rect mArea;                             // +0x78
    Rect mTitleArea;                        // +0x88
    Rect mDescriptionArea;                  // +0x98
    void* mpA8;                             // +0xa8
    char padAc[0x6d5c - 0xac];
    UIntVector mStatusVector;               // +0x6d5c
    char pad6d64[0x6d74 - 0x6d64];
    int mField6d74;                         // +0x6d74
    float mField6d78;                       // +0x6d78
    float mField6d7c;                       // +0x6d7c

    bool FUN_00599440(int a, int b, int c);           // 0x00599440
    __declspec(noinline) bool LoadConfiguration(int a, int b);   // 0x00599040
    void FUN_00599460();                              // 0x00599460
    void* FUN_005994d0();                             // 0x005994d0
    void FUN_00599530();                              // 0x00599530
    void FUN_00599560();                              // 0x00599560
    bool FUN_005995d0();                              // 0x005995d0
    void FUN_00599730(void* a, void* b);              // 0x00599730
    __declspec(noinline) void FUN_005997f0(int a, int b, int c, int d, int e); // 0x005997f0
    void FUN_00599be0(int a);                         // 0x00599be0
    void FUN_00599c10(int a);                         // 0x00599c10

    bool AddCollectableItemInfo(int a, int b, int c, int d, int e, int f, int g); // 0x00598e90
    bool AddCollectableItemInfo_rk(ResourceKey key, int d, int e, int f, int g); // 0x00598e90

    // external (not in this slice)
    void FUN_008286d0();                              // 0x008286d0
    void FUN_00828020(int a);                         // 0x00828020
    void FUN_00828010(float f);                       // 0x00828010
    void FUN_00828be0();                              // 0x00828be0
    void FUN_00827fc0(const wchar_t* s, int a);       // 0x00827fc0
    void FUN_008c87bc0(unsigned a);                   // 0x008c87bc0
    bool FUN_00828250();                              // 0x00828250
    void SetMaxCargoAmount(int a);
};
}
// ---- items of slice s00599040 end

// ---- items of slice s00597230 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
void  operator delete[](void* p); // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }
#define EASTL_ALLOCATOR_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"
struct ItemId {   // two 32-bit halves of an item id; compared field-wise
    uint32_t lo, hi;
    bool operator==(const ItemId& x) const { return lo == x.lo && hi == x.hi; }
};
inline uint32_t HashOf(const ItemId& k) { return k.lo; }
inline uint32_t HashOf(uint32_t k) { return k; }
inline uint32_t HashOf(uint64_t k) { return (uint32_t)k; }
namespace eastl {
class allocator_s0059_7230 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
struct ListNodeBase_s0059_7230 {
    ListNodeBase_s0059_7230* mpNext;
    ListNodeBase_s0059_7230* mpPrev;
    void insert(ListNodeBase_s0059_7230* pNext)
    {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = this;
        pNext->mpPrev = this;
    }
    void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};
}
namespace eastl {
template <typename T>
struct ListNode_s0059_7230 : public ListNodeBase_s0059_7230 {
    T mValue;
};
}
namespace eastl {
template <typename T>
class list_s0059_7230 {
public:
    typedef ListNode_s0059_7230<T> node_type;
    ListNodeBase_s0059_7230 mNode;
    allocator_s0059_7230 mAllocator;

    size_t size() const
    {
        size_t n = 0;
        for (const ListNodeBase_s0059_7230* p = mNode.mpNext; p != &mNode; p = p->mpNext)
            ++n;
        return n;
    }
    void push_back(const T& value);
    void remove(const T& value);
    void clear()
    {
        node_type* p = (node_type*)mNode.mpNext;
        while (p != (node_type*)&mNode) {
            node_type* const pTemp = p;
            p = (node_type*)p->mpNext;
            mAllocator.deallocate(pTemp);
        }
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    node_type* DoCreateNode(const T& value)
    {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) T(value);
        return pNode;
    }
    void DoInsertValue(ListNodeBase_s0059_7230* pNode, const T& value)
    {
        node_type* const pNodeNew = DoCreateNode(value);
        pNodeNew->insert(pNode);
    }
    void DoErase(ListNodeBase_s0059_7230* pNode)
    {
        pNode->remove();
        mAllocator.deallocate(pNode);
    }
};
}
namespace eastl {
template <typename T>
__forceinline void list_s0059_7230<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}
}
namespace eastl {
template <typename T>
void list_s0059_7230<T>::remove(const T& value)
{
    ListNodeBase_s0059_7230* current = mNode.mpNext;
    while (current != &mNode) {
        if (!(((node_type*)current)->mValue == value))
            current = current->mpNext;
        else {
            current = current->mpNext;
            DoErase(current->mpPrev);
        }
    }
}
}
namespace eastl {
template <typename T, typename Node>
struct hashtable_iterator {
    Node*  mpNode;
    Node** mpBucket;
    hashtable_iterator() {}
    hashtable_iterator(Node* pNode, Node** pBucket) : mpNode(pNode), mpBucket(pBucket) {}
    explicit hashtable_iterator(Node** pBucket) : mpNode(*pBucket), mpBucket(pBucket) {}
    void increment()
    {
        mpNode = mpNode->mpNext;
        while (mpNode == 0)
            mpNode = *++mpBucket;
    }
    void increment_bucket()
    {
        ++mpBucket;
        while (*mpBucket == 0)
            ++mpBucket;
        mpNode = *mpBucket;
    }
    hashtable_iterator& operator++() { increment(); return *this; }
    bool operator!=(const hashtable_iterator& x) const { return mpNode != x.mpNode; }
    bool operator==(const hashtable_iterator& x) const { return mpNode == x.mpNode; }
    T* operator->() const { return &mpNode->mValue; }
};
}
namespace eastl {
struct true_type {};
}
namespace eastl {
struct prime_rehash_policy_s0059_7230 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    struct RehashResult { bool first; uint32_t second; };
    __forceinline RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) {  // 0x00921440
        typedef RehashResult (prime_rehash_policy_s0059_7230::*Fn)(uint32_t, uint32_t, uint32_t);
        Fn fn = (Fn)&::PoolRehashPolicy::GetRehashRequired;
        return (this->*fn)(nBucketCount, nElementCount, nElementAdd);
    }
};
}
namespace eastl {
class fixed_hashtable_allocator { public:
    struct Link { Link* mpNext; };
    Link* mpHead;              // +0x00
    Link* mpNext;              // +0x04
    void* mpPoolBegin;         // +0x08
    void* mpCapacity;          // +0x0c
    size_t mnNodeSize;         // +0x10
    void* mpBucketBuffer;      // +0x14
    void* allocate(size_t)
    {
        Link* pLink = mpHead;
        if (pLink)
            mpHead = pLink->mpNext;
        else
            pLink = (Link*)operator new[](mnNodeSize, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
        return pLink;
    }
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if ((p >= mpPoolBegin) && (p < mpCapacity)) {
                ((Link*)p)->mpNext = mpHead;
                mpHead = (Link*)p;
            } else
                operator delete[](p);
        }
    }
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0059_7230 {
    Value mValue;
    hash_node_s0059_7230* mpNext;
};
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode = uint32_t>
class hashtable_s0059_7230 {
public:
    typedef Value value_type;
    typedef hash_node_s0059_7230<Value> node_type;
    typedef hashtable_iterator<Value, node_type> iterator;
    struct insert_return_type { iterator first; bool second; insert_return_type() {} insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };

    uint32_t            mHashCodeBase;     // +0x00 (empty functor bases)
    node_type**         mpBucketArray;     // +0x04
    uint32_t            mnBucketCount;     // +0x08
    uint32_t            mnElementCount;    // +0x0c
    prime_rehash_policy_s0059_7230 mRehashPolicy;     // +0x10
    Allocator           mAllocator;        // +0x1c

    static uint32_t hash_of(const Value& v) { return HashOf(v.first); }

    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }

    template <typename Key>
    __declspec(noinline) iterator find(const Key& k)
    {
        const uint32_t n = HashOf(k) % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    template <typename Key>
    node_type* DoFindNode(node_type* pNode, const Key& k)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }

    template <typename Mapped>
    Mapped& index(const uint64_t& k)
    {
        const iterator it = find(k);
        if (it != end())
            return (*it.operator->()).second;
        return (*DoInsertValue(value_type(k, Mapped()), true_type()).first.operator->()).second;
    }
    node_type** DoAllocateBuckets(uint32_t n);
    void DoFreeNodes(node_type** pBucketArray, uint32_t n);
    void clear()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
    }
    void reset_buckets()   // body of ~hashtable()
    {
        clear();
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray);
    }
    void DoRehash(uint32_t nNewBucketCount);
    node_type* DoAllocateNode(const Value& value);
    insert_return_type DoInsertValue(const Value& value, true_type);
};
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
void hashtable_s0059_7230<Value, Allocator, HashCode>::DoRehash(uint32_t nNewBucketCount)
{
    node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        node_type* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = hash_of(pNode->mValue) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_7230<Value, Allocator, HashCode>::node_type*
hashtable_s0059_7230<Value, Allocator, HashCode>::DoAllocateNode(const Value& value)
{
    node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
    ::new (&pNode->mValue) Value(value);
    pNode->mpNext = 0;
    return pNode;
}
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_7230<Value, Allocator, HashCode>::insert_return_type
hashtable_s0059_7230<Value, Allocator, HashCode>::DoInsertValue(const Value& value, true_type)
{
    const uint32_t c = hash_of(value);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
    insert_return_type result;
    if (pNode == 0) {
        const prime_rehash_policy_s0059_7230::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        node_type* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        result.first = iterator(pNodeNew, mpBucketArray + n);
        result.second = true;
        return result;
    }
    result.first = iterator(pNode, mpBucketArray + n);
    result.second = false;
    return result;
}
}
namespace eastl {
template <typename T>
inline T* copy_backward(const T* first, const T* last, T* resultEnd)
{
    return (T*)memmove(resultEnd - (last - first), first, (size_t)((const char*)last - (const char*)first));
}
}
namespace eastl {
template <typename T>
inline T* copy(const T* first, const T* last, T* result)
{
    return (T*)memcpy(result, first, (size_t)((const char*)last - (const char*)first)) + (last - first);
}
// The classes of the iterator tags only matter for their size: the tag is an empty argument.
struct reverse_tag_base {};
struct reverse_tag : reverse_tag_base {};
template <typename T> void reverse_impl(T* first, T* last, reverse_tag);   // 0x00595000, in _at_00590000.cpp
template <typename T>
inline void reverse(T* first, T* last) { eastl::reverse_impl(first, last, reverse_tag()); }
}
namespace eastl {
template <typename T>
struct fixed_vector_base {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    allocator_s0059_7230 mOverflowAllocator;
    void* mpPoolBegin;
    T* DoAllocate(size_t n) { return n ? (T*)mOverflowAllocator.allocate(n * sizeof(T)) : 0; }
    void DoFree(T* p) { if (p && p != mpPoolBegin) mOverflowAllocator.deallocate(p); }
    size_t GetNewCapacity(size_t currentCapacity) { return (currentCapacity > 0) ? (2 * currentCapacity) : 1; }
    void DoInsertValue(T* position, const T& value);
    void clear() { erase(mpBegin, mpEnd); }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    T* erase(T* position)
    {
        if ((position + 1) < mpEnd)
            eastl::copy(position + 1, mpEnd, position);
        --mpEnd;
        return position;
    }
    T* erase(T* first, T* last)
    {
        T* const position = (T*)memcpy(first, last, (size_t)((char*)mpEnd - (char*)last)) ;
        mpEnd -= (last - first);
        return first;
    }
};
}
namespace eastl {
template <typename T>
void fixed_vector_base<T>::DoInsertValue(T* position, const T& value)
{
    if (mpEnd != mpCapacity) {
        const T* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) T(*(mpEnd - 1));
        copy_backward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t nPrevSize = (size_t)(mpEnd - mpBegin);
        const size_t nNewSize = GetNewCapacity(nPrevSize);
        T* const pNewData = DoAllocate(nNewSize);
        T* pNewEnd = (T*)memcpy(pNewData, mpBegin, (size_t)((char*)position - (char*)mpBegin)) + (position - mpBegin);
        ::new (pNewEnd) T(value);
        pNewEnd = (T*)memcpy(++pNewEnd, position, (size_t)((char*)mpEnd - (char*)position)) + (mpEnd - position);
        DoFree(mpBegin);
        mpBegin = pNewData;
        mpEnd = pNewEnd;
        mpCapacity = pNewData + nNewSize;
    }
}
}
namespace SP {
struct cStaticItemInfo_s0059_7230 {
    int   mRowIndex;        // -1
    float mFindChance;      // 0
    uint32_t mCategory;     // 0
    int   mLevel;           // -1
    int   mSetIndex;        // -1
    int   mSubCategory;     // (left uninitialised)
    uint32_t mFlags;        // 0
    cStaticItemInfo_s0059_7230() : mRowIndex(-1), mFindChance(0.0f), mCategory(0), mLevel(-1), mSetIndex(-1), mFlags(0) {}
};
}
namespace SP {
template <typename K, typename V>
struct map_pair {
    typedef V second_type;
    K first;
    V second;
    map_pair(const K& k, const V& v) : first(k), second(v) {}
};
}
namespace SP {
typedef eastl::hashtable_s0059_7230<map_pair<uint64_t, cStaticItemInfo_s0059_7230>, eastl::fixed_hashtable_allocator> StaticInfoMap;
}
namespace SP {
typedef eastl::hashtable_s0059_7230<map_pair<uint64_t, uint8_t>, eastl::fixed_hashtable_allocator> ItemStatusMap;
}
namespace SP {
typedef eastl::hashtable_s0059_7230<map_pair<uint64_t, int>, eastl::fixed_hashtable_allocator> ItemLevelMap;
}
namespace SP {
typedef eastl::hashtable_s0059_7230<map_pair<uint64_t, uint64_t>, eastl::fixed_hashtable_allocator> ItemRowMap;
}
namespace SP {
struct cItemSetEntry {
    cItemSetEntry* mpNodeRight;
    cItemSetEntry* mpNodeLeft;
    cItemSetEntry* mpNodeParent;
    char mColor;
    uint64_t mKey;          // +0x10
    uint64_t* mpBegin;      // +0x18
    uint64_t* mpEnd;        // +0x1c
    uint64_t* mpCapacity;   // +0x20
};
}
namespace SP {
__forceinline cItemSetEntry* RBTreeIncrement(const cItemSetEntry* pNode) {  // 0x00921580
    return (cItemSetEntry*)::RBTreeIncrement((RBNode*)pNode);
}
}
namespace SP {
template <typename T>
struct sp_vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator[2];
    void DoInsertValue(T* position, const T& value);   // 0x004786E0 / 0x0060A600
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
    size_t size() const { return (size_t)(mpEnd - mpBegin); }
    T* erase(T* first, T* last)
    {
        memcpy(first, last, (size_t)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void clear() { erase(mpBegin, mpEnd); }
};
}
namespace SP {
struct cItemDataRow { char pad_0[0x84]; uint32_t mIdHigh; uint32_t mIdLow; };   // 0x8C bytes
}
namespace SP {
inline uint64_t MakeItemIdInline(uint32_t hi, uint32_t lo) { return ((uint64_t)hi << 32) | (uint64_t)lo; }
}
namespace SP {
struct cItemSetValue {
    struct IteratorTag {};
    uint64_t first;                      // +0x10 in node
    struct fixed_vec4 {
        uint64_t* mpBegin;               // +0x18
        uint64_t* mpEnd;
        uint64_t* mpCapacity;
        eastl::allocator_s0059_7230 mOverflowAllocator;
        uint64_t* mpPoolBegin;           // +0x28
        uint64_t mBuffer[4];             // +0x30
        fixed_vec4() { mpBegin = mpEnd = mpPoolBegin = mBuffer; mpCapacity = mpBegin + 4; }
        ~fixed_vec4() { if (mpBegin && mpBegin != mpPoolBegin) mOverflowAllocator.deallocate(mpBegin); }
        void DoAssignFromIterator(const uint64_t* first, const uint64_t* last, IteratorTag tag);   // 0x005972F0
    } second;
    cItemSetValue(const cItemSetValue& x) : first(x.first), second()
    {
        IteratorTag category;
        second.DoAssignFromIterator(x.second.mpBegin, x.second.mpEnd, category);
    }
};
}
namespace SP {
struct cItemSetTreeNode {
    cItemSetTreeNode* mpNodeRight;
    cItemSetTreeNode* mpNodeLeft;
    cItemSetTreeNode* mpNodeParent;
    char mColor;
    cItemSetValue mValue;                // +0x10
};
}
namespace SP {
extern "C" void RBTreeInsert_009216a0(void* pNode, void* pNodeParent, void* pNodeAnchor, int insertionSide);   // 0x009216A0 (eastl::RBTreeInsert, C linkage)
}
namespace SP {
struct cItemSetIterator {
    cItemSetTreeNode* mpNode;
    explicit cItemSetIterator(cItemSetTreeNode* p) : mpNode(p) {}
};
}
namespace SP {
struct cItemSetRBTree {
    uint32_t mCompare;                                       // +0x0
    struct { cItemSetTreeNode* mpNodeRight; cItemSetTreeNode* mpNodeLeft; cItemSetTreeNode* mpNodeParent; char mColor; } mAnchor;   // +0x4
    uint32_t mnSize;                                         // +0x14
    struct pool_t { void* mpHead; void* mpNext; void* mpPoolBegin; void* mpCapacity; uint32_t mnNodeSize; } mAllocator;   // +0x18
    void DoNukeSubtree(cItemSetTreeNode* pNode);
    cItemSetTreeNode* DoCreateNode(const cItemSetValue& value);
    cItemSetIterator DoInsertValueImpl(cItemSetTreeNode* pNodeParent, const cItemSetValue& value, bool bForceToLeft);
    void DoFreeNode(cItemSetTreeNode* pNode)
    {
        pNode->mValue.second.~fixed_vec4();
        if (pNode >= mAllocator.mpPoolBegin && pNode < mAllocator.mpCapacity) {
            *(void**)pNode = mAllocator.mpHead;
            mAllocator.mpHead = pNode;
        } else
            operator delete[](pNode);
    }
};
}
namespace SP {
struct SetBitsMap {
    uint32_t mHashCodeBase;
    struct node_type { uint32_t first; uint32_t pad; uint64_t second; node_type* mpNext; };
    node_type** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float mfMaxLoadFactor, mfGrowthFactor; uint32_t mnNextResize;
    eastl::fixed_hashtable_allocator mAllocator;      // +0x1c
    char mStorage[0xdc - 0x34];
    SetBitsMap(const uint8_t& hashFunction, const uint8_t& predicate);   // 0x005961E0
    SetBitsMap(const SetBitsMap& x);                                     // 0x005965E0
    void DoFreeNodes(node_type** p, uint32_t n);                         // 0x005941F0
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray);
    }
    struct insert_return_type { node_type* mpNode; node_type** mpBucket; bool second; };
    insert_return_type DoInsertValue(const node_type& value, bool tag);  // 0x00594E20
    ~SetBitsMap()
    {
        DoFreeNodes(mpBucketArray, mnBucketCount);
        mnElementCount = 0;
        DoFreeBuckets(mpBucketArray, mnBucketCount);
    }
    node_type* find_node(uint32_t k, node_type*** ppBucket)
    {
        const uint32_t n = k % mnBucketCount;
        for (node_type* p = mpBucketArray[n]; p; p = p->mpNext)
            if (k == p->first) { *ppBucket = mpBucketArray + n; return p; }
        *ppBucket = mpBucketArray + mnBucketCount;
        return *ppBucket[0];
    }
};
}
namespace SP {
struct SummaryValue {
    uint32_t first;
    SetBitsMap second;
    SummaryValue(uint32_t k, const SetBitsMap& m) : first(k), second(m) {}
};
}
namespace SP {
struct SummaryNode { SummaryValue mValue; SummaryNode* mpNext; };
}
namespace SP {
struct SummaryMap {
    uint32_t mHashCodeBase;
    SummaryNode** mpBucketArray;
    uint32_t mnBucketCount;
    uint32_t mnElementCount;
    float mfMaxLoadFactor, mfGrowthFactor; uint32_t mnNextResize;
    eastl::fixed_hashtable_allocator mAllocator;      // +0x1c
    SummaryNode* DoAllocateNode(const SummaryValue& value);
    void DoFreeNode(SummaryNode* pNode);
    void DoFreeNodes(SummaryNode** pBucketArray, uint32_t n);
    __declspec(noalias) SetBitsMap& operator[](const uint32_t& key);
    void find(SummaryNode** result, const uint32_t& key);                                 // 0x00594EE0
    struct insert_return_type { SummaryNode* mpNode; SummaryNode** mpBucket; bool second; };
    // The original passes the tag as a dword whose low byte is zero and whose upper
    // bytes are the low byte of `it` after the failed-find end pointer was overwritten.
    insert_return_type DoInsertValue(const SummaryValue& value, uint32_t tag);            // 0x00597590
};
}
namespace SP {
struct fixed_vector_u64 : public eastl::fixed_vector_base<uint64_t> {
    void DoInsertValues(uint64_t* position, size_t n, const uint64_t& value);   // 0x005966E0
    void resize(size_t n, const uint64_t& value);
};
}
namespace SP {
class cItemDataResource {
public:
    virtual int AddRef();
    virtual int Release();
    char pad_4[0x98 - 4];
    cItemDataRow* mRowsBegin;   // +0x98
    cItemDataRow* mRowsEnd;     // +0x9c
};
}
namespace SP {
void GetItemDataResource(const void* key, cItemDataResource** ppResource);   // 0x004BAFC0
}
namespace SP {
typedef eastl::hashtable_s0059_7230<map_pair<uint64_t, int>, eastl::allocator_s0059_7230> ItemCountMap;
}
namespace SP {
class cCollectableItems_s0059_7230 {
public:
    virtual void _v0();
    void* vtbl4;
    uint32_t mRefCount;                   // +0x8
    bool mbUnknownItemsAreUnlocked;       // +0xc
    char pad_d[3];
    cItemSetRBTree mItemSets;             // +0x10
    char pad_tree[0x148c - 0x10 - sizeof(cItemSetRBTree)];
    StaticInfoMap mStaticItemInfos;       // +0x148c
    char pad_14c0[0x4d00 - 0x148c - sizeof(StaticInfoMap)];
    ItemStatusMap mItemStatusInfos;       // +0x4d00
    char pad_4d3c[0x6d5c - 0x4d00 - sizeof(ItemStatusMap)];
    sp_vector<int> mNumUnlocksPerLevel;   // +0x6d5c
    int mUnlockPoints;                    // +0x6d70
    uint32_t mDefaultItemGroupId;         // +0x6d74
    float mFindPercentageLevelMultiplier; // +0x6d78
    float mGlobalFindPercentageMultiplier;// +0x6d7c
    eastl::list_s0059_7230<ItemId> mNewItems;        // +0x6d80
    ItemCountMap mItemLevels;             // +0x6d8c

    bool Rejects(uint64_t id);                         // 0x00595110
    uint64_t GetItemCategory(uint64_t id);                    // 0x00595040
    bool UnlockItem(uint64_t id, int cost);                   // 0x00596DA0
    void GetSets(fixed_vector_u64& out, int state, int maxLevel, cItemDataResource* table);   // 0x00596BE0
    __declspec(noalias) bool CountSetItems(uint64_t setId, int* pUnlocked, int* pAvailable, int maxLevel, bool* pAllAtLevel);   // 0x00596A30
    bool UnlockFirstItemInSet(uint64_t id, int cost);
    bool UnlockItems(fixed_vector_u64& items, int cost);
    bool UnlockItemsFromSet(fixed_vector_u64& out, uint64_t setId, int maxLevel);
    bool UnlockItemFromRowType(fixed_vector_u64& out, int state, int maxLevel, int unused, const void* resourceKey);
    void Reset();
    ~cCollectableItems_s0059_7230();
    cCollectableItems_s0059_7230();
    void BuildSetSummary(SummaryMap& summary, int maxLevel, const void* resourceKey);
};
}
namespace SP {
struct FoundItemsMap {
    ItemRowMap mMap;
    char mBucketBuffer[(65 + 1) * 4];           // +0x34
    char mNodeBuffer[64 * 24];                  // +0x13c
    char mOverflow[24 + (65 + 1) * 4];          // +0x73c, never used here
    // The two constructors are visible to BuildSetSummary as in the original: neither looks at the empty hash and equality
    // objects, so the compiler gives both temporaries one stack slot.
    __declspec(noinline) FoundItemsMap(const Empty& hash, const Empty& equal)   // 0x00595f20
    {
        {
            char* const pNodes = mNodeBuffer;
            FixedPool pool;
            pool.mpHead = 0;
            pool.init((unsigned char*)pNodes, 64 * 24, 24, 8, 0);
            pool.mpBegin = pNodes;
            pool.mpEnd = pNodes + 64 * 24;
            pool.mnNodeSize = 24;
            pool.mpOwner = mBucketBuffer;
            const int nBucketCount = FixedHash::GetPrevBucketCount(65);
            BaseConstruct(nBucketCount, hash, Empty1_00598470(), Empty2_00598470(), equal, Empty3_00598470(), pool);
        }
        SetRehashPolicy(RehashPolicyInit_00598470(10000.0f));
    }
    __declspec(noinline) FoundItemsMap& BaseConstruct(uint32_t nBucketCount, const Empty&, const Empty1_00598470&, const Empty2_00598470&, const Empty&, const Empty3_00598470&, const FixedPool& pool)   // 0x00594600
    {
        mMap.mnBucketCount = 0;
        mMap.mnElementCount = 0;
        PoolRehashPolicy& policy = (PoolRehashPolicy&)mMap.mRehashPolicy;
        policy.mfMaxLoadFactor = 1.0f;
        policy.mfGrowthFactor = 2.0f;
        policy.mnNextResize = 0;
        void* const pNodes = pool.mpHead;
        FixedPool& allocator = (FixedPool&)mMap.mAllocator;
        allocator.mpHead = 0;
        allocator.init((unsigned char*)pNodes, 64 * 24, 24, 8, 0);
        allocator.mpBegin = pNodes;
        allocator.mpEnd = (char*)pNodes + 64 * 24;
        allocator.mnNodeSize = 24;
        allocator.mpOwner = pool.mpOwner;
        if (nBucketCount < 2) {
            mMap.mnElementCount = 0;
            mMap.mRehashPolicy.mnNextResize = 0;
            mMap.mnBucketCount = 1;
            mMap.mpBucketArray = (ItemRowMap::node_type**)&::eastl::gpEmptyBucketArray;
        } else {
            mMap.mnBucketCount = policy.GetNextBucketCount(nBucketCount);
            mMap.mpBucketArray = mMap.DoAllocateBuckets(mMap.mnBucketCount);
        }
        return *this;
    }
    void SetRehashPolicy(const PoolRehashPolicy& policy)
    {
        (PoolRehashPolicy&)mMap.mRehashPolicy = policy;
        const uint32_t nBuckets = ((PoolRehashPolicy*)&policy)->GetBucketCount(mMap.mnElementCount);
        if (nBuckets > mMap.mnBucketCount)
            mMap.DoRehash(nBuckets);
    }
    ~FoundItemsMap() { mMap.reset_buckets(); }
};
}
    void* operator new[](unsigned int, char*, int, unsigned int, char*, int); // 0x00f473a0
    void operator delete[](void*); // 0x00f47380
// ---- items of slice s00597230 end

// The s00593840 items below name the global EA::IO::IStream stub from inside `namespace SP`, where the
// earlier slice's `SP::EA` stub (AutoRefCount) shadows the global `EA`: declare the stub in SP::EA::IO
// too, so the lookup finds a type (it is only the return type of an unused virtual).
namespace SP { namespace EA { namespace IO { class IStream_s0059_3840; } } }
// ---- items of slice s00593840 begin (TODO(rewrite): local stubs, replace by canonical classes)
namespace EA {
namespace IO {
class IStream_s0059_3840;
}
}
inline uint32_t HashOf_s0059_3840(const ItemId& k) { return k.lo; }
inline uint32_t HashOf_s0059_3840(uint32_t k) { return k; }
inline uint32_t HashOf_s0059_3840(uint64_t k) { return (uint32_t)k; }
namespace eastl {
class allocator_s0059_3840 { public:
    void* allocate(size_t n) { return operator new[](n, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1); }
    void deallocate(void* p) { operator delete[](p); }
};
}
namespace eastl {
struct ListNodeBase_s0059_3840 {
    ListNodeBase_s0059_3840* mpNext;
    ListNodeBase_s0059_3840* mpPrev;
    void insert(ListNodeBase_s0059_3840* pNext)
    {
        mpNext = pNext;
        mpPrev = pNext->mpPrev;
        pNext->mpPrev->mpNext = this;
        pNext->mpPrev = this;
    }
    void remove()
    {
        mpPrev->mpNext = mpNext;
        mpNext->mpPrev = mpPrev;
    }
};
}
namespace eastl {
template <typename T>
struct ListNode_s0059_3840 : public ListNodeBase_s0059_3840 {
    T mValue;
};
}
namespace eastl {
template <typename T>
class list_s0059_3840 {
public:
    typedef ListNode_s0059_3840<T> node_type;
    ListNodeBase_s0059_3840 mNode;
    allocator_s0059_3840 mAllocator;

    void push_back(const T& value);
    void remove(const T& value);
    void clear()
    {
        node_type* p = (node_type*)mNode.mpNext;
        while (p != (node_type*)&mNode) {
            node_type* const pTemp = p;
            p = (node_type*)p->mpNext;
            mAllocator.deallocate(pTemp);
        }
        mNode.mpNext = &mNode;
        mNode.mpPrev = &mNode;
    }
    node_type* DoCreateNode(const T& value)
    {
        node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
        ::new (&pNode->mValue) T(value);
        return pNode;
    }
    void DoInsertValue(ListNodeBase_s0059_3840* pNode, const T& value)
    {
        node_type* const pNodeNew = DoCreateNode(value);
        pNodeNew->insert(pNode);
    }
    void DoErase(ListNodeBase_s0059_3840* pNode)
    {
        pNode->remove();
        mAllocator.deallocate(pNode);
    }
};
}
namespace eastl {
struct prime_rehash_policy_s0059_3840 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    struct RehashResult { bool first; uint32_t second; };
    __forceinline RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd) {  // 0x00921440
        typedef RehashResult (prime_rehash_policy_s0059_3840::*Fn)(uint32_t, uint32_t, uint32_t);
        Fn fn = (Fn)&::PoolRehashPolicy::GetRehashRequired;
        return (this->*fn)(nBucketCount, nElementCount, nElementAdd);
    }
};
}
namespace eastl {
class fixed_hashtable_allocator_s0059_3840 { public:
    struct Link { Link* mpNext; };
    Link* mpHead;              // +0x00
    Link* mpNext;              // +0x04
    void* mpPoolBegin;         // +0x08
    void* mpCapacity;          // +0x0c
    size_t mnNodeSize;         // +0x10
    void* mpBucketBuffer;      // +0x14
    void* allocate(size_t)
    {
        Link* pLink = mpHead;
        if (pLink)
            mpHead = pLink->mpNext;
        else {
            size_t nSize = mnNodeSize;
            pLink = (Link*)operator new[](nSize, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
        }
        return pLink;
    }
    void deallocate(void* p)
    {
        if (p != mpBucketBuffer) {
            if ((p >= mpPoolBegin) && (p < mpCapacity)) {
                ((Link*)p)->mpNext = mpHead;
                mpHead = (Link*)p;
            } else
                operator delete[](p);
        }
    }
};
}
namespace eastl {
template <typename Value>
struct hash_node_s0059_3840 {
    Value mValue;
    hash_node_s0059_3840* mpNext;
};
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode = uint32_t>
class hashtable_s0059_3840 {
public:
    typedef hash_node_s0059_3840<Value> node_type;
    typedef hashtable_iterator<Value, node_type> iterator;
    struct insert_return_type { iterator first; bool second; insert_return_type() {} insert_return_type(const iterator& i, bool b) : first(i), second(b) {} };

    uint32_t            mHashCodeBase;     // +0x00 (empty functor bases)
    node_type**         mpBucketArray;     // +0x04
    uint32_t            mnBucketCount;     // +0x08
    uint32_t            mnElementCount;    // +0x0c
    prime_rehash_policy_s0059_3840 mRehashPolicy;     // +0x10
    Allocator           mAllocator;        // +0x1c

    static uint32_t hash_of(const Value& v) { return HashOf_s0059_3840(v.first); }

    iterator begin()
    {
        iterator i(mpBucketArray);
        if (!i.mpNode)
            i.increment_bucket();
        return i;
    }
    iterator end() { return iterator(mpBucketArray + mnBucketCount); }

    template <typename Key>
    __declspec(noinline) iterator find(const Key& k)
    {
        const uint32_t n = HashOf_s0059_3840(k) % mnBucketCount;
        node_type* const pNode = DoFindNode(mpBucketArray[n], k);
        return pNode ? iterator(pNode, mpBucketArray + n) : iterator(mpBucketArray + mnBucketCount);
    }
    template <typename Key>
    node_type* DoFindNode(node_type* pNode, const Key& k)
    {
        for (; pNode; pNode = pNode->mpNext) {
            if (k == pNode->mValue.first)
                return pNode;
        }
        return 0;
    }

    node_type** DoAllocateBuckets(uint32_t n);
    void DoFreeBuckets(node_type** pBucketArray, uint32_t n)
    {
        if (n > 1)
            mAllocator.deallocate(pBucketArray);
    }
    void DoRehash(uint32_t nNewBucketCount);
    node_type* DoAllocateNode(const Value& value);
    insert_return_type DoInsertValue(const Value& value, true_type);
};
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
void hashtable_s0059_3840<Value, Allocator, HashCode>::DoRehash(uint32_t nNewBucketCount)
{
    node_type** const pBucketArray = DoAllocateBuckets(nNewBucketCount);
    for (uint32_t i = 0; i < mnBucketCount; ++i) {
        node_type* pNode;
        while ((pNode = mpBucketArray[i]) != 0) {
            const uint32_t nNewBucketIndex = hash_of(pNode->mValue) % nNewBucketCount;
            mpBucketArray[i] = pNode->mpNext;
            pNode->mpNext = pBucketArray[nNewBucketIndex];
            pBucketArray[nNewBucketIndex] = pNode;
        }
    }
    DoFreeBuckets(mpBucketArray, mnBucketCount);
    mnBucketCount = nNewBucketCount;
    mpBucketArray = pBucketArray;
}
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_3840<Value, Allocator, HashCode>::node_type*
hashtable_s0059_3840<Value, Allocator, HashCode>::DoAllocateNode(const Value& value)
{
    node_type* const pNode = (node_type*)mAllocator.allocate(sizeof(node_type));
    ::new (&pNode->mValue) Value(value);
    pNode->mpNext = 0;
    return pNode;
}
}
namespace eastl {
template <typename Value, typename Allocator, typename HashCode>
typename hashtable_s0059_3840<Value, Allocator, HashCode>::insert_return_type
hashtable_s0059_3840<Value, Allocator, HashCode>::DoInsertValue(const Value& value, true_type)
{
    const uint32_t c = hash_of(value);
    uint32_t n = c % mnBucketCount;
    node_type* const pNode = DoFindNode(mpBucketArray[n], value.first);
    insert_return_type result;
    if (pNode == 0) {
        const prime_rehash_policy_s0059_3840::RehashResult bRehash = mRehashPolicy.GetRehashRequired(mnBucketCount, mnElementCount, 1);
        node_type* const pNodeNew = DoAllocateNode(value);
        if (bRehash.first) {
            n = c % bRehash.second;
            DoRehash(bRehash.second);
        }
        pNodeNew->mpNext = mpBucketArray[n];
        mpBucketArray[n] = pNodeNew;
        ++mnElementCount;
        result.first = iterator(pNodeNew, mpBucketArray + n);
        result.second = true;
        return result;
    }
    result.first = iterator(pNode, mpBucketArray + n);
    result.second = false;
    return result;
}
}
namespace eastl {
template <typename T>
class generic_iterator { public:
    T* mpNode;
    generic_iterator() {}
    explicit generic_iterator(T* p) : mpNode(p) {}
    generic_iterator& operator++() { ++mpNode; return *this; }
    T& operator*() const { return *mpNode; }
};
}
struct cStaticItemInfo_s0059_3840 { uint64_t first; uint32_t mData[8]; };           // 0x28 value
struct cItemSetRow     { ItemId first; uint32_t mData[2]; };           // 0x10 value
typedef eastl::hashtable_s0059_3840<cStaticItemInfo_s0059_3840, eastl::fixed_hashtable_allocator_s0059_3840> StaticInfoMap_s0059_3840;
typedef eastl::hashtable_s0059_3840<cItemSetRow, eastl::fixed_hashtable_allocator_s0059_3840> ItemSetRowMap;
template void eastl::list_s0059_3840<ItemId>::push_back(const ItemId&);
template void eastl::list_s0059_3840<ItemId>::remove(const ItemId&);
namespace SP {
class ISerializerStream {
public:
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
    virtual EA::IO::IStream_s0059_3840* GetStream();
};
}
namespace SP {
class ISerializer {
public:
virtual void _v0();
virtual void _v1();
virtual void _v2();
virtual void _v3();
virtual void _v4();
virtual void _v5();
virtual void _v6();
    virtual void EndItem();                        // slot 7
    virtual ISerializerStream* GetStreamHolder();  // slot 8
};
}
namespace SP {
struct cItemStatus {
    uint64_t first;
    bool mbUnlocked : 1;   // bit 0
    bool mbNew      : 1;   // bit 1
    bool mbHidden   : 1;   // bit 2
    uint8_t pad[7];
};
}
namespace SP {
struct cItemLevel { uint64_t first; int mLevel; uint32_t pad; };
}
namespace SP {
typedef eastl::hashtable_s0059_3840<cItemStatus, eastl::fixed_hashtable_allocator_s0059_3840> ItemStatusMap_s0059_3840;
}
namespace SP {
typedef eastl::hashtable_s0059_3840<cItemLevel, eastl::fixed_hashtable_allocator_s0059_3840> ItemLevelMap_s0059_3840;
}
namespace SP {
struct ItemVector { uint64_t* mpBegin; uint64_t* mpEnd; uint64_t* mpCapacity; uint32_t mAlloc[2]; };
}
namespace SP {
struct cItemSetNode {      // rbtree node of map<ItemId, vector<ItemId>>
    cItemSetNode* mpNodeRight;
    cItemSetNode* mpNodeLeft;
    cItemSetNode* mpNodeParent;
    char mColor;
    uint64_t mKey;         // +0x10
    ItemVector mValue;     // +0x18
};
}
namespace SP {
class cFilterTarget {
public:
    void* vtbl0;
    void* vtbl4;
    uint32_t mRefCount;
    bool mbUnknownItemsAreUnlocked;     // +0x0c
    char pad_d[0x14 - 0xd];
    struct { cItemSetNode* mpNodeRight; cItemSetNode* mpNodeLeft; cItemSetNode* mpNodeParent; char mColor; } mItemSetAnchor;  // +0x14
    char pad_24[0x148c - 0x24];
    StaticInfoMap_s0059_3840 mStaticItemInfos;     // +0x148c
    char pad_14c4[0x4d00 - 0x148c - sizeof(StaticInfoMap_s0059_3840)];
    ItemStatusMap_s0059_3840 mItemStatusInfos;     // +0x4d00
    char pad_4d38[0x6d70 - 0x4d00 - sizeof(ItemStatusMap_s0059_3840)];
    int mUnlockPoints;                  // +0x6d70
    uint32_t mDefaultItemGroupId;       // +0x6d74
    char pad_6d78[0x6d8c - 0x6d78];
    ItemLevelMap_s0059_3840 mItemLevels;           // +0x6d8c

    bool Write(ISerializer* s);
    void AddUnlockPoints(int n);
    uint64_t GetDefaultItemGroupId();
    void ClearNewFlags();
    bool AreAllUnlockedHidden();
    int CountUnlocked();
    uint64_t GetItemCategory(uint64_t id);
    bool IsItemVisible(uint64_t id);
    bool Rejects(uint64_t id);
    bool IsItemNew(uint64_t id);
    bool IsKnownItem(uint64_t id);
    bool FindBestItem(uint64_t* out);
};
}
// ---- items of slice s00593840 end

// @ 0x00594410
template ItemSetRowMap::iterator ItemSetRowMap::begin()
;

// @ 0x00594b10
namespace eastl {
template <typename T> __declspec(noinline) void list_s0059_3840<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}
}  // namespace eastl

// @ 0x00595040
namespace SP {
__declspec(noinline) uint64_t cFilterTarget::GetItemCategory(uint64_t id)
{
    struct const_iter_00595040 {
        const StaticInfoMap_s0059_3840::node_type* mpNode;
        StaticInfoMap_s0059_3840::node_type** mpBucket;
        const_iter_00595040(const StaticInfoMap_s0059_3840::iterator& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
    };
    uint64_t category = (uint64_t)-1;
    const_iter_00595040 it = mStaticItemInfos.find(id);
    if (it.mpNode != mStaticItemInfos.end().mpNode) {
        const cStaticItemInfo_s0059_3840& info = it.mpNode->mValue;
        category = ((((uint64_t)info.mData[2] << 16) | (int64_t)(int32_t)info.mData[5]) << 16) | (int64_t)(int32_t)info.mData[4];
    }
    return category;
}
}  // namespace SP

// @ 0x00595110
namespace SP {
__declspec(noinline) bool cFilterTarget::Rejects(uint64_t id)
{
    ItemStatusMap_s0059_3840::iterator it = mItemStatusInfos.find(id);
    if (it != mItemStatusInfos.end())
        return it->mbUnlocked != 0;
    StaticInfoMap_s0059_3840::iterator itStatic = mStaticItemInfos.find(id);
    if (itStatic != mStaticItemInfos.end())
        return false;
    return mbUnknownItemsAreUnlocked;
}
}  // namespace SP

__forceinline void UnlockedList::push_back(const ItemID& id)
{
    ((eastl::list_s0059_3840<ItemId>*)this)->push_back(*(const ItemId*)&id);
}

// ---- items of slice s00595d40 begin (moved from match/slices/s00595d40)
namespace SP {
struct StaticInfoNode_s00595d40 {
    uint64_t                        mKey;                               // +0x00
    cStaticItemInfo_s0059_7230      mValue;                             // +0x08
    StaticInfoNode_s00595d40*       mpNext;                             // +0x28
};
struct StaticInfoIter_s00595d40 {
    StaticInfoNode_s00595d40*       mpNode;
    StaticInfoNode_s00595d40**      mpBucket;
    StaticInfoIter_s00595d40(StaticInfoNode_s00595d40* n, StaticInfoNode_s00595d40** b) : mpNode(n), mpBucket(b) {}
};
struct StaticInfoPair_s00595d40 {
    const uint64_t                  first;
    cStaticItemInfo_s0059_7230      second;
    StaticInfoPair_s00595d40(const uint64_t& k, const cStaticItemInfo_s0059_7230& v) : first(k), second(v) {}
};
struct StaticInfoInsertResult_s00595d40 {
    StaticInfoIter_s00595d40        first;
    bool                            second;
    StaticInfoInsertResult_s00595d40(const StaticInfoIter_s00595d40& i, bool b) : first(i), second(b) {}
};
struct true_type_s00595d40 {};
struct StaticInfoMap_s00595d40 {
    uint32_t                        mHashCodeBase;                      // +0x00
    StaticInfoNode_s00595d40**      mpBucketArray;                      // +0x04
    uint32_t                        mnBucketCount;                      // +0x08
    StaticInfoIter_s00595d40 find(const uint64_t& key);                                                         // 0x005949d0
    StaticInfoIter_s00595d40 end() { return StaticInfoIter_s00595d40(mpBucketArray[mnBucketCount], mpBucketArray + mnBucketCount); }
    StaticInfoInsertResult_s00595d40 DoInsertValue(const StaticInfoPair_s00595d40& value, true_type_s00595d40); // 0x00594a40
    StaticInfoInsertResult_s00595d40 insert(const StaticInfoPair_s00595d40& value) { return DoInsertValue(value, true_type_s00595d40()); }
    cStaticItemInfo_s0059_7230* index(const uint64_t& key);
};

// @ 0x00595d40
__declspec(noinline) cStaticItemInfo_s0059_7230* StaticInfoMap_s00595d40::index(const uint64_t& key)
{
    {
        // The map's real find: its body is visible here, as in the original, so cl knows that it does not keep the key.
        const StaticInfoMap::iterator it = ((StaticInfoMap*)this)->find(key);
        if ((StaticInfoNode_s00595d40*)it.mpNode != end().mpNode)
            return &((StaticInfoNode_s00595d40*)it.mpNode)->mValue;
    }
    return &insert(StaticInfoPair_s00595d40(key, cStaticItemInfo_s0059_7230())).first.mpNode->mValue;
}

// Unlocks every item of the list, each at the given cost; true when all of them were newly unlocked.
// @ 0x00597410
bool cCollectableItems_s0059_7230::UnlockItems(fixed_vector_u64& items, int cost)
{
    bool result = false;
    const uint32_t count = (uint32_t)(items.mpEnd - items.mpBegin);
    if (count > 0) {
        for (int i = 0; i < (int)count; ++i) {
            const uint64_t item = items.mpBegin[i];
            bool ok = false;
            if (!((cFilterTarget*)this)->Rejects(item)) {
                const int points = mUnlockPoints - cost;
                if (!cost || points >= 0) {
                    mUnlockPoints = points;
                    mItemStatusInfos.index<uint8_t>(item) |= 3;
                    mNewItems.push_back(*(const ItemId*)&item);
                    ok = true;
                }
            }
            result = ok && (result || i == 0);
        }
    }
    return result;
}

// Unlocks the items of a set that are still locked and below maxLevel (-1: any level). When they all have the same level,
// only maxLevel of them are taken (a random one for 1).
// @ 0x005976d0
bool cCollectableItems_s0059_7230::UnlockItemsFromSet(fixed_vector_u64& out, uint64_t setId, int maxLevel)
{
    bool result = false;
    const RowIter set = ((::RBTreeHead*)&mItemSets)->find(setId);
    if (set.node != (RowNode*)&mItemSets.mAnchor) {
        bool sameLevel = true;
        int lastLevel = -1;
        const int count = (int)(((cItemSetTreeNode*)set.node)->mValue.second.mpEnd - ((cItemSetTreeNode*)set.node)->mValue.second.mpBegin);
        for (int i = 0; i < count; ++i) {
            const uint64_t item = ((cItemSetTreeNode*)set.node)->mValue.second.mpBegin[i];
            const cStaticItemInfo_s0059_7230& info = *((StaticInfoMap_s00595d40*)&mStaticItemInfos)->index(item);
            if (!((cFilterTarget*)this)->Rejects(item) && (maxLevel == -1 || info.mRowIndex < maxLevel)) {
                sameLevel &= (lastLevel == -1 || lastLevel == info.mRowIndex);
                lastLevel = info.mRowIndex;
                out.push_back(item);
            }
        }
        if ((int)out.size() > 1) {
            if (sameLevel && maxLevel == 1) {
                const uint32_t pick = ::SP::sMathRandom.RandomUint32Uniform(out.size());
                const uint64_t chosen = out.mpBegin[pick];
                out.clear();
                out.push_back(chosen);
            } else if (sameLevel) {
                int n = 0;
                uint64_t* p = out.mpBegin;
                while (p != out.mpEnd) {
                    if (n++ < maxLevel)
                        ++p;
                    else
                        p = out.erase(p);
                }
            } else {
                eastl::reverse((ItemId*)out.mpBegin, (ItemId*)out.mpEnd);
            }
        }
        result = UnlockItems(out, 0);
    }
    return result;
}
}  // namespace SP
// ---- items of slice s00595d40 end

// ---- StatusMap::index, the status flags' operator[]
struct HKey { uint32_t a, b; };
struct HIter {
    void*  node;
    void** bucket;
    HIter() {}
    HIter(const HIter& o) { node = o.node; bucket = o.bucket; }
};
struct StatusNode_s00595eb0 {
    ItemID  key;                                                                // +0
    uint8_t value;                                                              // +8
};
struct StatusPair_s00595eb0 {
    union { ItemID first; uint64_t align8; };
    uint8_t second;
    StatusPair_s00595eb0(const ItemID& k, uint8_t v) { first = k; second = v; }
};
struct StatusInsertResult_s00595eb0 {
    HIter first;
    bool  second;
};

__forceinline StatusInsertResult_s00595eb0 StatusMap::insert(const StatusPair_s00595eb0& value)
{
    return FUN_00594d50(value, StatusTrueType_s00595eb0());
}

// @ 0x00595eb0
uint8_t* StatusMap::index(const ItemID& id)
{
    {
        HIter it = ((HashMapBase*)this)->find((const HKey&)id);
        if (it.node != mpBucketArray[mnBucketCount])
            return &((StatusNode_s00595eb0*)it.node)->value;
    }
    return &((StatusNode_s00595eb0*)insert(StatusPair_s00595eb0(id, 0)).first.node)->value;
}

// @ 0x00597530
namespace SP {
__declspec(noinline) void fixed_vector_u64::resize(size_t n, const uint64_t& value)
{
    if (n > (size_t)(mpEnd - mpBegin))
        DoInsertValues(mpEnd, n - (size_t)(mpEnd - mpBegin), value);
    else
        erase(mpBegin + n, mpEnd);
}
}  // namespace SP

// @ 0x00597b30
namespace SP {
void SummaryMap::DoFreeNodes(SummaryNode** pNodeArray, uint32_t n)
{
    for (uint32_t i = 0; i < n; ++i) {
        SummaryNode* pNode = pNodeArray[i];
        while (pNode) {
            SummaryNode* const pTempNode = pNode;
            pNode = pNode->mpNext;
            DoFreeNode(pTempNode);
        }
        pNodeArray[i] = 0;
    }
}
}  // namespace SP

// Fills `summary` with one bit set per item set: category, page and level come out of the set's id; the four groups of 16
// bits say that all its items are unlocked, some are, none is, or that the set is listed in the given item table.
// @ 0x00597f00
namespace SP {
__declspec(noinline) void cCollectableItems_s0059_7230::BuildSetSummary(SummaryMap& summary, int maxLevel, const void* resourceKey)
{
    FoundItemsMap found((Empty()), (Empty()));
    if (resourceKey) {
        cItemDataResource* table = 0;
        GetItemDataResource(resourceKey, &table);
        if (table) {
            const uint32_t n = (uint32_t)(table->mRowsEnd - table->mRowsBegin);
            for (uint32_t i = 0; i < n; ++i) {
                const cItemDataRow& row = table->mRowsBegin[i];
                const uint64_t category = ((cFilterTarget*)this)->GetItemCategory(MakeItemIdInline(row.mIdHigh, row.mIdLow));
                found.mMap.index<uint64_t>(category) = 1;
            }
        }
        if (table)
            table->Release();
    }
    for (cItemSetEntry* node = (cItemSetEntry*)mItemSets.mAnchor.mpNodeLeft; node != (cItemSetEntry*)&mItemSets.mAnchor; node = RBTreeIncrement(node)) {
        const uint64_t setId = node->mKey;
        const uint32_t category = (uint32_t)(setId >> 32);
        const uint32_t level = (uint32_t)setId & 0xFFFF;
        const uint32_t page = (uint32_t)(setId >> 16) & 0xFFFF;
        PageHT& pages = (PageHT&)summary[category];
        const bool isNew = pages.find(page) == pages.end();
        uint64_t& bits = pages[page];
        if (isNew)
            bits = 0;
        if (found.mMap.find(setId) != found.mMap.end())
            bits |= (uint64_t)1 << (level + 0x30);
        bool allAtLevel = true;
        int unlocked = 0;
        int available = 0;
        CountSetItems(setId, &unlocked, &available, maxLevel, &allAtLevel);
        if (allAtLevel)
            bits |= (uint64_t)1 << level;
        if (available > 0) {
            if (unlocked > 0)
                bits |= (uint64_t)1 << (level + 0x10);
            else
                bits |= (uint64_t)1 << (level + 0x20);
        }
    }
}
}  // namespace SP

// @ 0x00598260
namespace SP {
cItemSetTreeNode* cItemSetRBTree::DoCreateNode(const cItemSetValue& value)
{
    cItemSetTreeNode* pNode = (cItemSetTreeNode*)mAllocator.mpHead;
    if (pNode)
        mAllocator.mpHead = *(void**)pNode;
    else
        pNode = (cItemSetTreeNode*)operator new[](mAllocator.mnNodeSize, "Editor", 0, 0, EASTL_ALLOCATOR_FILE, 0xd1);
    ::new (&pNode->mValue) cItemSetValue(value);
    return pNode;
}
}  // namespace SP

// @ 0x005982e0
namespace SP {
cItemSetIterator cItemSetRBTree::DoInsertValueImpl(cItemSetTreeNode* pNodeParent, const cItemSetValue& value, bool bForceToLeft)
{
    int side;
    if (bForceToLeft || pNodeParent == (cItemSetTreeNode*)&mAnchor || value.first < pNodeParent->mValue.first)
        side = 0;
    else
        side = 1;
    cItemSetTreeNode* const pNodeNew = DoCreateNode(value);
    RBTreeInsert_009216a0(pNodeNew, pNodeParent, &mAnchor, side);
    ++mnSize;
    return cItemSetIterator(pNodeNew);
}
}  // namespace SP

// @ 0x00598340
void RBTreeHead::DoInsertUnique(void* out, const RowValue* v, TrueType tag)
{
    (void)tag;
    const uint64_t& k = *(const uint64_t*)&v->first;
    RowNode* j = (RowNode*)&mAnchor;
    RowNode* x = mAnchor.mpNodeParent;
    bool comp = true;
    while (x != 0) {
        comp = k < *(const uint64_t*)&x->mValue.first;
        j = x;
        x = comp ? x->mpNodeLeft : x->mpNodeRight;
    }
    RowNode* y;
    if ((uintptr_t)this & 0x100) y = j; else y = j;
    if (comp) {
        if (j != mAnchor.mpNodeLeft) {
            j = (RowNode *)(eastl::RBTreeDecrement((const eastl::rbtree_node_base *)j));
        } else {
            int side;
            if (j == (RowNode*)&mAnchor || k < *(const uint64_t*)&j->mValue.first) {
                if ((uintptr_t)y & 0x100) side = 0; else side = 0;
            } else {
                if ((uintptr_t)y & 0x100) side = 1; else side = 1;
            }
            RowNode* const n = DoCreateNode(v);
            RBTreeInsert_009216a0(n, j, &mAnchor, side);
            ++mnSize;
            *(RowNode**)out = n;
            *((char*)out + 4) = 1;
            return;
        }
    }
    if (*(const uint64_t*)&j->mValue.first < k) {
        int side = (y == (RowNode*)&mAnchor || k < *(const uint64_t*)&y->mValue.first) ? 0 : 1;
        RowNode* const n = DoCreateNode(v);
        RBTreeInsert_009216a0(n, y, &mAnchor, side);
        ++mnSize;
        *(RowNode**)out = n;
        *((char*)out + 4) = 1;
        return;
    }
    *(RowNode**)out = j;
    *((char*)out + 4) = 0;
}

// @ 0x00598470
CatMap::CatMap(const Empty& a, const Empty& b)
{
    {
        char* const pBuf = (char*)this + 0x5c;
        FixedPool pool;
        pool.mpHead = 0;
        pool.init((unsigned char *)pBuf, 0x720, 0xe4, 4, 0);
        pool.mpBegin = pBuf;
        pool.mpEnd = pBuf + 0x720;
        pool.mnNodeSize = 0xe4;
        pool.mpOwner = (char*)this + 0x34;
        int u = FixedHash::GetPrevBucketCount(9);
        FUN_00594760(u, a, Empty1_00598470(), Empty2_00598470(), b, Empty3_00598470(), pool);
    }
    rehash_policy_00598470(RehashPolicyInit_00598470(10000.0f));
}

__forceinline bool SP::COps::UnlockItem(uint64_t id, int cost)
{
    if (!((SP::cFilterTarget*)this)->Rejects(id)) {
        const int points = mUnlockPoints - cost;
        if (!cost || points >= 0) {
            mUnlockPoints = points;
            ((SP::cCollectableItems_s0059_7230*)this)->mItemStatusInfos.index<uint8_t>(id) |= 3;
            ((eastl::list_s0059_7230<uint64_t>*)&mUnlocked)->push_back(id);
            return true;
        }
    }
    return false;
}
__forceinline bool SP::COps::UnlockFirstItemInSet(uint64_t id, int cost)
{
    bool result = false;
    uint64_t setId = ((SP::cFilterTarget*)this)->GetItemCategory(id);
    RowIter it = mRows.find(setId);
    if (it != mRows.end())
        result = UnlockItem(it.node->mValue.ids()[0], cost);
    return result;
}

// @ 0x00598540
void SP::COps::EnsureBaseUnlocksForEditor(uint32_t instanceID)
{
    int count = 0;
    uint32_t* arr = 0;
    PropListPtr list;
    if (PropertyManager()->GetPropertyList(instanceID, gEditorUnlockGroup, &list)) {
        if (((bool (*)(cPropertyList_s0059_8340* list, uint32_t id, int* count, uint32_t** out))&SP::GetPropertyAsUint32Array)(list.mpLegacy, 0x57e9439, &count, &arr)) {
            if (count % 2 == 0) {
                CatMap map((Empty()), (Empty()));
                ((SP::cCollectableItems_s0059_7230*)this)->BuildSetSummary(*(SP::SummaryMap*)&map, 1, 0);
                for (int i = 0; i < count; i += 2) {
                    uint32_t cat = arr[i];
                    uint32_t wanted = arr[i + 1];
                    CatIter cit = map.find(cat);
                    if (cit != map.end()) {
                        PageHT& pages = cit->pages;
                        FixedVec32<16> keys;
                        for (PageIter pit = pages.begin(); pit != pages.end(); ++pit)
                            keys.push_back(pit->first);

                        uint32_t rounds = 0;
                        for (uint32_t done = 0; done < wanted;) {
                            if (keys.empty())
                                break;
                            if (rounds++ >= 100)
                                break;
                            random_shuffle(keys.begin(), keys.end(), SP::sMathRandom);
                            uint32_t* firstKey = keys.begin();
                            uint32_t page = *firstKey;
                            uint64_t& item = pages[page];

                            uint32_t m = LockedRows(item);
                            FixedVec32<16> bits;
                            for (; m != 0; m &= m - 1)
                                bits.push_back(CountTrailingZeros(m));
                            uint32_t bit = bits[SP::sMathRandom.RandomUint32Uniform(bits.size())];

                            if ((1ULL << bit) & (int64_t)LockedRows(item)) {
                                uint64_t rowId = ((((uint64_t)cat << 16) | page) << 16) | (int64_t)(int)bit;
                                RowIter r1 = mRows.find(rowId);
                                if (r1 != mRows.end()) {
                                    UnlockFirstItemInSet(r1.node->mValue.ids()[0], 0);
                                    item &= ~(1ULL << (bit + 32));
                                    ++done;
                                }
                            }
                            if (LockedRows(item) == 0)
                                keys.erase(firstKey);
                        }
                    }
                }
            }
        }
    }
}

// @ 0x00598b50
RowIter2 RBTreeHead::insert_hint_b52(RowIter2 pos, const RowValue& v, TrueType x)
{
    struct Helper {
        static __forceinline RowIter2 CallInsertUnique(RBTreeHead* m, const RowValue& v) {
            InsertResult2 r = m->DoInsertUnique_b52(v, TrueType());
            return r.first;
        }
    };
    (void)x;
    if (pos.node != mAnchor.mpNodeRight && pos.node != (RowNode*)&mAnchor) {
        RowIter2 itNext(pos);
        itNext.node = RBTreeIncrement(itNext.node);
        if (*(const uint64_t*)&pos.node->mValue.first < *(const uint64_t*)&v.first &&
            *(const uint64_t*)&v.first < *(const uint64_t*)&itNext.node->mValue.first) {
            if (pos.node->mpNodeRight)
                return DoInsertValueImpl_b52(itNext.node, v, true);
            else
                return DoInsertValueImpl_b52(pos.node, v, false);
        }
        return Helper::CallInsertUnique(this, v);
    }
    if (mnSize != 0 && *(const uint64_t*)&mAnchor.mpNodeRight->mValue.first < *(const uint64_t*)&v.first) {
        RowNode* const first = mAnchor.mpNodeRight;
        int side = (first == (RowNode*)&mAnchor || *(const uint64_t*)&v.first < *(const uint64_t*)&first->mValue.first) ? 0 : 1;
        RowNode* const n = DoCreateNode(&v);
        RBTreeInsert_009216a0(n, first, &mAnchor, side);
        ++mnSize;
        return RowIter2(n);
    }
    return Helper::CallInsertUnique(this, v);
}

// @ 0x00598cb0
FixedVec4* RBTreeHead::find_or_insert(const uint64_t& key)
{
    struct LocalIterTag {};
    struct LocalIter {
        RowNode* node;
        LocalIter() {}
        LocalIter(RowNode* n) : node(n) {}
        LocalIter(const LocalIter& x) : node(x.node) {}
    };
    struct __declspec(align(8)) LocalFixedVec {
        ItemID* mpBegin;
        ItemID* mpEnd;
        ItemID* mpCapacity;
        uint32_t mAllocator;
        ItemID* mpPoolBegin;
        uint32_t mPad;
        uint64_t mBuffer[4];
        LocalFixedVec() {
            mpBegin = mpEnd = mpPoolBegin = (ItemID*)mBuffer;
            mpCapacity = (ItemID*)mBuffer + 4;
        }
        LocalFixedVec(const LocalFixedVec& x) {
            mpBegin = mpEnd = mpPoolBegin = (ItemID*)mBuffer;
            mpCapacity = (ItemID*)mBuffer + 4;
            LocalIterTag tag;
            typedef void (FixedVec4::*AssignFn)(const ItemID*, const ItemID*, LocalIterTag);
            AssignFn fn = (AssignFn)&FixedVec4::DoAssignFromIterator;
            (((FixedVec4*)this)->*fn)(x.mpBegin, x.mpEnd, tag);
        }
        ~LocalFixedVec() {
            if (mpBegin && mpBegin != mpPoolBegin)
                operator delete(mpBegin);
        }
    };
    struct __declspec(align(8)) LocalRowValue {
        uint64_t first;
        LocalFixedVec second;
        LocalRowValue(const uint64_t& k, const LocalFixedVec& vec) : first(k), second(vec) {}
    };
    struct Helper {
        static __forceinline RowNode* CallFind(RBTreeHead* m, const uint64_t& key) {
            RowIter it;
            m->FindRaw((void **)&it, (unsigned int *)((const RowKey*)&key));
            return it.node;
        }
        static __forceinline RowNode* CallHint(RBTreeHead* m, RowNode* p, const LocalRowValue& v) {
            typedef void* (RBTreeHead::*HintFn)(void*, LocalIter, const RowValue*, TrueType);
            HintFn fn = (HintFn)&RBTreeHead::insert_hint_b52;
            RowIter it;
            (m->*fn)(&it, LocalIter(p), (const RowValue*)&v, TrueType());
            return it.node;
        }
        static __forceinline bool KeyLess64(const uint64_t& a, const uint64_t& b) {
            return a < b;
        }
    };
    RowNode* p = Helper::CallFind(this, key);
    RowNode* pend = (RowNode*)&mAnchor;
    if (p == pend || Helper::KeyLess64(key, *(const uint64_t*)&p->mValue.first)) {
        LocalFixedVec emptyVec;
        LocalRowValue v(key, emptyVec);
        p = Helper::CallHint(this, p, v);
    }
    return &p->mValue.second;
}

// @ 0x00598db0
void SP::COps::AddStaticItemInfo(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{    ItemID key;
    key.instanceID = (uint32_t)a0;
    key.groupID = (uint32_t)a1;
    cStaticItemInfo_s0059_8340* info =
        (cStaticItemInfo_s0059_8340*)((SP::StaticInfoMap_s00595d40*)&mItemInfo)->index(*(const uint64_t*)&key);
    info->mField0 = (uint32_t)(a2 - 1);
    info->mField8 = (uint32_t)a3;
    info->mFieldC = (uint32_t)a4;
    info->mField10 = (uint32_t)a5;
    info->mField14 = (uint32_t)a6;
    info->mField18 = (uint32_t)a8;
    info->mField4 = *(float*)&a7;
    uint64_t k = ((uint64_t)(uint32_t)a3 << 32) |
                 ((uint64_t)(int64_t)(int32_t)a6 << 16) |
                 (uint64_t)(int64_t)(int32_t)a5;
    FixedVec4* vec = mRows.find_or_insert(k);
    if (a4 >= (int)(vec->mpEnd - vec->mpBegin))
        ((SP::fixed_vector_u64*)vec)->resize((uint32_t)a4 + 1, *(const uint64_t*)&gRowVecTag);
    ItemID val;
    val.instanceID = (uint32_t)a0;
    val.groupID = (uint32_t)a1;
    vec->mpBegin[a4] = val;
    mStatus.index(key);
}

// 0x00598db0 -- float-typed spelling used by AddCollectableItemInfo; forwards to the
// bit-identical integer-typed definition above so both names resolve to real code.
__declspec(noinline) void SP::COps::FUN_00598db0_f(int a, int b, int c, int d, int e, int f, int g, float h, int i)
{
    AddStaticItemInfo(a, b, c, d, e, f, g, *(int*)&h, i);
}

// The SPCommunityEditor calls this same address through its own stand-in class.
// Provide a matching-spelled forwarder so the decorated name resolves here.
namespace SP {
class cCollectableItems_s00d0_e170 {
public:
    struct Key { uint32_t a, b; };
    void AddUnlock(Key k, int a, int b, int c, int d, int e, float f, int g); // 0x00598db0
};
}
__declspec(noinline) void SP::cCollectableItems_s00d0_e170::AddUnlock(Key k, int a, int b, int c, int d, int e, float f, int g)
{
    ((COps*)this)->AddStaticItemInfo((int)k.a, (int)k.b, a, b, c, d, e, *(int*)&f, g);
}

// @ 0x00598e90
bool SP::COps::AddCollectableItemInfo(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
    (void)p1;
    const volatile int* vp0 = (const volatile int*)&p0;
    const volatile int* vp2 = (const volatile int*)&p2;
    PropListPtr list;
    int ival = 0;
    union { float fval; unsigned int fvalAsUint; };
    struct { uint32_t lookupId; Variant_t const* prop; } lp;
    SP::cIPropertyManager* pm = SP::PropertyManager();
    if (pm->GetPropertyList((uint32_t)*vp0, (uint32_t)*vp2, &list)) {
        uint64_t k = (uint32_t)p0 | ((uint64_t)(uint32_t)p2 << 32);
        ItemID key = *(ItemID*)&k;
        lp.lookupId = 0;
        fval = 0.0f;
        if ((void*)&fval == (void*)&p2) GetPropertyAsKeyInstance(0, 0, &fvalAsUint);

        if (list.mpObject) {
            if (list.mpObject->GetProperty(0x3a289ac, &lp.prop) && lp.prop->mTypeId == 9) {
                if ((uint32_t)lp.prop & 0x100) ival = *lp.prop->GetInt();
                else ival = *lp.prop->GetInt();
            }
        }
        if (list.mpObject && list.mpObject->GetProperty(0x3a289c3, &lp.prop) && lp.prop->mTypeId == 0xd)
            fval = *lp.prop->GetFloat();
        GetPropertyAsKeyInstance(list.mpObject, 0xd3bcdc94, &lp.lookupId);

        FUN_00598db0_f((int)k, (int)(k >> 32), ival, p3, p4, p5, p6, fval, (int)lp.lookupId);

        if (*(int*)(*(int*)(*(char**)&SP::sAppProperties + 0x3c) + 0x118) != 0 || fval >= kOne) {
            if ((*mStatus.index(key) & 4) == 0) {
                *mStatus.index(key) |= 1;
                mUnlocked.push_back(key);
            }
        }
        return true;
    }
    return false;}

// @ 0x00599040
bool SP::cSpaceInventory::LoadConfiguration(int a, int b)
{
    ::EA::AutoRefCount<SP::cPropertyList> props;
    if (a != 0 && b != 0 && SP::PropertyManager()->GetPropertyList(b, a, props.AsPPTypeParam())) {
        int count = 0;
        unsigned* values = 0;
        {
            if (SP::GetPropertyAsInt32ArrayU(props, 0x33265801, &count, &values)) {
                mStatusVector.Resize((unsigned)count);
                for (int i = 0; i < count; ++i)
                    mStatusVector.mpBegin[i] = values[i];
            }
            Variant_t const* prop;
            if (props && props->GetProperty(0x86236d5f, &prop) && prop->mTypeId == 0xd)
                mField6d78 = *prop->GetFloat();
            if (props && props->GetProperty(0xfa56f65c, &prop) && prop->mTypeId == 0xd)
                mField6d7c = *prop->GetFloat();
        }
        unsigned paletteType = 0;
        unsigned paletteId = 0;
        unsigned paletteFilter = 0;
        {
            Variant_t const* prop;
            if (props && props->GetProperty(0x52d669e8, &prop) && prop->mTypeId == 0xa)
                paletteType = *prop->GetUint32();
            if (props && props->GetProperty(0x23a13b31, &prop) && prop->mTypeId == 0xa)
                paletteId = *prop->GetUint32();
            if (props && props->GetProperty(0xad7cdb56, &prop) && prop->mTypeId == 0xa)
                paletteFilter = *prop->GetUint32();
        }
        if (paletteType != 0 && paletteId != 0) {
            ::EA::AutoRefCount<SP::cPropertyList> paletteProps;
            if (SP::PropertyManager()->GetPropertyList(paletteType, gEditorUnlockGroup, paletteProps.AsPPTypeParam())) {
                SP::ResourceKey key;
                key.instanceID = 0;
                key.typeID = 0;
                key.groupID = 0;
                if (GetPropertyAsKey_006a1250(paletteProps, 0xf5cbe065, &key)) {
                    int indexInPage;
                    int pageIndex;
                    int categoryIndex;
                    SP::cSPPalette_s005c_7500* palette;
                    {
                        void* palSlot;
                        void* palMem = operator new[](sizeof(SP::cSPPalette_s005c_7500), "Editor", 0, 0, 0, 0);
                        SP::cSPPalette_s005c_7500* palNew = palMem ? ::new (palMem) SP::cSPPalette_s005c_7500() : 0;
                        ((SP::RefCountSlot*)&palSlot)->Assign(palNew);
                        palette = (SP::cSPPalette_s005c_7500*)palSlot;
                    }
                    if (palette) {
                        if (palette->Init(key, paletteId, 0, 0, 0, 0, 0)) {
                            struct CursorARC {
                                SP::cSPPaletteCursor* mpObject;
                                CursorARC(SP::cSPPaletteCursor* p) { ((SP::RefCountSlot*)&mpObject)->Assign(p); }
                                ~CursorARC() { if (mpObject) mpObject->Release(); }
                                void operator=(SP::cSPPaletteCursor* p) {
                                    if (p != mpObject) {
                                        SP::cSPPaletteCursor* const pTemp = mpObject;
                                        if (p) p->AddRef();
                                        mpObject = p;
                                        if (pTemp) pTemp->Release();
                                    }
                                }
                            };
                            void* curMem = operator new[](sizeof(SP::cSPPaletteCursor), "Editor", 0, 0, 0, 0);
                            SP::cSPPaletteCursor* curNew = curMem ? ::new (curMem) SP::cSPPaletteCursor() : 0;
                            CursorARC cursor(curNew);
                            if (cursor.mpObject) {
                                cursor.mpObject->SetPalette(palette);
                                unsigned categoryId;
                                SP::cSPPaletteItem_s0059_9040* item =
                                    (SP::cSPPaletteItem_s0059_9040*)cursor.mpObject->GetFirst(&categoryId, &indexInPage,
                                                                   &pageIndex, &categoryIndex);
                                while (item) {
                                    if (paletteFilter == 0 || paletteFilter == categoryId)
                                        AddCollectableItemInfo_rk(*(SP::ResourceKey*)&item->mInstanceID,
                                                                  (int)categoryId, pageIndex, indexInPage,
                                                                  categoryIndex);
                                    item = (SP::cSPPaletteItem_s0059_9040*)cursor.mpObject->GetNext(&categoryId, &indexInPage,
                                                                         &pageIndex, &categoryIndex);
                                }
                            }
                            int zVals = 0;
                            if (zVals) operator delete[](values);
                            cursor.mpObject->ReadText();
                            cursor = 0;
                            palette->Shutdown();
                            palette->Release();
                        } else {
                            palette->Release();
                        }
                    }
                }
            }
        }
    } else {
        mStatusVector.Resize(4);
        mStatusVector.mpBegin[0] = 5;
        mStatusVector.mpBegin[1] = 5;
        mStatusVector.mpBegin[2] = 5;
        mStatusVector.mpBegin[3] = 5;
        mField6d78 = 1.0f;
        mField6d7c = 1.0f;
    }
    return true;
}

// @ 0x00599440
bool SP::cSpaceInventory::FUN_00599440(int a, int b, int c)
{
    mField6d74 = c;
    LoadConfiguration(a, b);
    return true;
}

// 0x00599440 -- the same address is reached through these other spellings in
// SPPlayer.cpp and SPTribeModeStrategy.cpp.  Provide matching-spelled forwarders
// so every decorated name resolves to the real implementation above.
class cCollectableItems {
public:
    void Configure(unsigned int a, unsigned int b, void* c); // 0x00599440
};
struct cSpaceInventory {
    void Configure(unsigned int a, unsigned int b, unsigned int c); // 0x00599440
};
void __cdecl ConfigureInventory(unsigned int a, unsigned int b, unsigned int c); // 0x00599440

void cCollectableItems::Configure(unsigned int a, unsigned int b, void* c)
{
    ((SP::cSpaceInventory*)this)->FUN_00599440((int)a, (int)b, (int)c);
}
void cSpaceInventory::Configure(unsigned int a, unsigned int b, unsigned int c)
{
    ((SP::cSpaceInventory*)this)->FUN_00599440((int)a, (int)b, (int)c);
}
void __cdecl ConfigureInventory(unsigned int a, unsigned int b, unsigned int c)
{
    // cdecl callers pass a bare inventory pointer in the first argument.
    ((SP::cSpaceInventory*)a)->FUN_00599440((int)a, (int)b, (int)c);
}
