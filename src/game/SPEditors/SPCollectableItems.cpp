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
using EA::AutoRefCount;
int FUN_00921340(unsigned int);  // 0x00921340
using EA::Random::RandomLinearCongruential;

// ---- items of slice s00598340 begin (TODO(rewrite): local stubs, replace by canonical classes)
uint32_t gEditorUnlockGroup = 0x40600100;                                                         // 0x0150d514
extern float gF10000;      // 0x013f0620
extern float gF2;          // 0x01470f1c
extern float gF1;          // 0x01485720
extern char  gRowVecTag;   // 0x013f6228
extern char* g_ptr15fd918; // 0x015fd918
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
struct Property {
    char pad0[0x12];
    uint16_t mType;                                                                 // +0x12
    int*   GetInt();                                                                // 0x0041e990
    float* GetFloat();                                                              // 0x0041ea70
};
struct IPropertyManager {
virtual void vf0();
virtual void vf1();
virtual void vf2();
virtual void vf3();
virtual void vf4();
virtual void vf5();
virtual void vf6();
virtual void vf7();
virtual void vf8();
virtual void vf9();
virtual void vf10();
    virtual bool GetPropertyList(uint32_t instance, uint32_t group, cPropertyList_s0059_8340** out);  // slot 11
};
IPropertyManager* PropertyManager();                                                        // 0x0067de30
bool GetPropertyAsUint32Array(cPropertyList_s0059_8340* list, uint32_t id, int* count, uint32_t** out);  // 0x006a0840
void GetPropertyAsKeyInstance(cPropertyList_s0059_8340* list, uint32_t id, void* out);                    // 0x006a12a0
struct PropListPtr {
    cPropertyList_s0059_8340* mpObject;
    PropListPtr() : mpObject(0) {}
    ~PropListPtr() { if (mpObject) mpObject->Release(); }
    cPropertyList_s0059_8340** operator&() {
        if (mpObject) {
            cPropertyList_s0059_8340* p = mpObject;
            mpObject = 0;
            p->Release();
        }
        return &mpObject;
    }
};
extern RandomLinearCongruential gRandom;              // 0x01601760
void random_shuffle(uint32_t* first, uint32_t* last, RandomLinearCongruential& rng);  // 0x00afb8a0
struct FixedPoolBase {
    void* mpHead;                                                               // +0
    void* mpNext;                                                               // +4
    void* mpBegin;                                                              // +8
    void* mpEnd;                                                                // +0xc
    uint32_t mnNodeSize;                                                        // +0x10
    void* mpOwner;                                                              // +0x14
    void  init(void* pBegin, uint32_t nSize, uint32_t nNodeSize, uint32_t nAlign, uint32_t nFlags); // 0x00921260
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

    FixedVec32() {
        mpBegin = mBuffer;
        mpEnd = mBuffer;
        mpCapacity = mBuffer + N;
        mpPool = mBuffer;
    }
    ~FixedVec32() {
        if (mpBegin && mpBegin != mpPool)
            operator delete[](mpBegin);
    }
    void DoInsertValue(uint32_t* pos, const uint32_t& v);                      // 0x0060a600
    void push_back(const uint32_t& v) {
        if (mpEnd < mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p) *p = v;
        } else
            DoInsertValue(mpEnd, v);
    }
    void erase_first() {
        uint32_t* first = mpBegin;
        uint32_t* next = first + 1;
        if (next < mpEnd)
            memcpy(first, next, (size_t)((char*)mpEnd - (char*)next));
        --mpEnd;
    }
};
struct PageNode {
    uint32_t key;
    uint32_t pad;
    union { uint64_t q; uint16_t w[4]; } v;
    PageNode* next;
};
struct PageIter { PageNode* node; PageNode** bucket; };
struct PagePair { uint32_t key; uint32_t pad; uint32_t value0; uint32_t value1; };
struct InsertTag { bool b; };
struct PageHT {
    void* mAlloc;
    PageNode** mpBuckets;
    uint32_t mBucketCount;
    uint32_t mElemCount;
    char pad[0xDC - 16];
    void begin(PageIter* out);                                                  // 0x00594410
    void insert(PageIter* out, const PagePair& v, InsertTag t);                 // 0x00594e20
    __forceinline PageIter find(uint32_t k) {
        uint32_t n = k % mBucketCount;
        for (PageNode* p = mpBuckets[n]; p; p = p->next) {
            if (k == p->key) {
                PageIter r;
                r.node = p;
                r.bucket = mpBuckets + n;
                return r;
            }
        }
        PageIter e;
        e.node = mpBuckets[mBucketCount];
        e.bucket = mpBuckets + mBucketCount;
        return e;
    }
};
struct CatNode {
    uint32_t key;
    PageHT pages;
    CatNode* next;
};
struct CatIter { CatNode* node; CatNode** bucket; };
struct Empty {};
struct RehashPolicyPod_00598470 {
    float mfMaxLoadFactor;
    float mfGrowthFactor;
    uint32_t mnNextResize;
    uint32_t GetNextBucketCount(uint32_t nBucketCount);     // 0x00921360
    uint32_t GetBucketCount(uint32_t nElementCount) const;  // 0x009213c0
};
struct RehashPolicyInit_00598470 : RehashPolicyPod_00598470 {
    RehashPolicyInit_00598470(float fMaxLoadFactor, float fGrowthFactor = 2.0f) {
        mfMaxLoadFactor = fMaxLoadFactor;
        mfGrowthFactor = fGrowthFactor;
        mnNextResize = 0;
    }
};
struct Empty1_00598470 { Empty1_00598470() {} };
struct Empty2_00598470 { Empty2_00598470() {} };
struct Empty3_00598470 { Empty3_00598470() {} };
extern CatNode* gpEmptyBucketArray_00598470;                // 0x0154df28
struct CatMap {
    void* mAlloc;
    CatNode** mpBuckets;
    uint32_t mBucketCount;
    uint32_t mElemCount;
    RehashPolicyPod_00598470 mRehashPolicy; // +0x10..+0x1b
    void** mpHead;           // +0x1c free-list head
    uint32_t pad20;
    char* mpPoolBegin;       // +0x24
    char* mpPoolEnd;         // +0x28
    uint32_t pad2c;
    CatNode** mpFixedBuckets;  // +0x30
    char rest[0x888 - 0x34];

    CatMap(const Empty& a, const Empty& b);                                     // 0x00598470
    CatNode** DoAllocateBuckets_00598470(uint32_t n);                           // 0x00593fc0
    __declspec(noinline) void FUN_00594760(uint32_t u, const Empty&, const Empty1_00598470&, const Empty2_00598470&, const Empty&, const Empty3_00598470&, const FixedPoolBase& pool) { // 0x00594760
        mBucketCount = 0;
        mElemCount = 0;
        mRehashPolicy.mfMaxLoadFactor = 1.0f;
        mRehashPolicy.mfGrowthFactor = 2.0f;
        mRehashPolicy.mnNextResize = 0;
        void* pBuf = pool.mpHead;
        FixedPoolBase* alloc = (FixedPoolBase*)&mpHead;
        alloc->mpHead = 0;
        alloc->init(pBuf, 0x720, 0xe4, 4, 0);
        alloc->mpBegin = pBuf;
        alloc->mpEnd = (char*)pBuf + 0x720;
        alloc->mnNodeSize = 0xe4;
        alloc->mpOwner = pool.mpOwner;
        if (u < 2) {
            mElemCount = 0;
            mRehashPolicy.mnNextResize = 0;
            mBucketCount = 1;
            mpBuckets = &gpEmptyBucketArray_00598470;
        } else {
            mBucketCount = mRehashPolicy.GetNextBucketCount(u);
            mpBuckets = DoAllocateBuckets_00598470(mBucketCount);
        }
    }
    void FUN_00594030(uint32_t n);                                              // 0x00594030
    void DoFreeNodes(CatNode** buckets, uint32_t count);                        // 0x00597b30
    void find(CatIter* out, const uint32_t* key);                               // 0x00594ee0
    void rehash_policy_00598470(const RehashPolicyPod_00598470& policy) {
        mRehashPolicy = policy;
        uint32_t nBuckets = policy.GetBucketCount(mElemCount);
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
struct RowKeyLoc : RowKey { int pad; };
struct ItemIDLoc : ItemID { int pad; };
struct RowNode;
RowNode* RBTreeIncrement(RowNode* p);                                          // 0x00921580
RowNode* RBTreeDecrement(const RowNode* p);                                    // 0x009215c0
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
    void Resize(uint32_t n, const void* tag);                                   // 0x00597530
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
struct RowIter { RowNode* node; };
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
struct RowMap {
    uint32_t mCompare;                                                          // +0
    struct Anchor { RowNode* mpNodeRight; RowNode* mpNodeLeft; RowNode* mpNodeParent; char mColor; char pad[3]; } mAnchor; // +4
    uint32_t mnSize;                                                            // +0x14
    struct Pool { void* mpHead; void* mpNext; void* mpPoolBegin; void* mpCapacity; uint32_t mnNodeSize; } mAllocator; // +0x18

    __declspec(noinline) RowNode* DoCreateNode(const RowValue* v);              // @ 0x00598260
    __declspec(noinline) void DoInsertValueImpl(void* out, RowNode* parent, const RowValue* v, int side); // @ 0x005982e0
    struct TrueType {};
    __declspec(noinline) void DoInsertUnique(void* out, const RowValue* v, TrueType tag);      // 0x00598340
    void find(RowIter* out, const RowKey* key);                                 // 0x00a05730
    void find64(RowIter* out, const RowKey* key);                               // 0x00a057f0
    __declspec(noinline) void* insert_hint(void* out, RowNode* pos, const RowValue* v, void* x); // 0x00598b50
    __declspec(noinline) RowIter2 DoInsertValueImpl_b52(RowNode* parent, const RowValue& v, bool bForceToLeft); // 0x005982e0
    __declspec(noinline) InsertResult2 DoInsertUnique_b52(const RowValue& v, TrueType tag); // 0x00598340
    __declspec(noinline) RowIter2 insert_hint_b52(RowIter2 pos, const RowValue& v, TrueType x); // 0x00598b50
    __declspec(noinline) FixedVec4* find_or_insert(const uint64_t& key);        // 0x00598cb0
};
struct StatusMap {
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
    cStaticItemInfo_s0059_8340* index(const ItemID& id);                                   // 0x00595d40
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
static inline RowKeyLoc MakeRowKey(uint32_t cat, uint32_t page, uint32_t row) {
    uint64_t r = ((uint64_t)cat << 32) | ((uint64_t)page << 16) | (int64_t)(int)row;
    RowKeyLoc k;
    k.lo = (uint32_t)r;
    k.hi = (uint32_t)(r >> 32);
    return k;
}
static inline RowKey MakeKey64(uint64_t v) {
    RowKey k;
    k.lo = (uint32_t)v;
    k.hi = (uint32_t)(v >> 32);
    return k;
}
static inline uint32_t Ctz32(uint32_t x) {
    if (x == 0) return 32;
    uint32_t n = 1;
    if ((x & 0xffff) == 0) { n += 16; x >>= 16; }
    if ((x & 0xff) == 0) { n += 8; x >>= 8; }
    if ((x & 0xf) == 0) { n += 4; x >>= 4; }
    if ((x & 3) == 0) { n += 2; x >>= 2; }
    return n - (x & 1);
}
namespace SP {
class cCollectableItems_s0059_8340 {
public:
    char pad0[0x10];
    RowMap mRows;                    // +0x10 (map header/anchor at +0x14)
    char pad1[0x148c - 0x10 - sizeof(RowMap)];
    ItemInfoMap mItemInfo;           // +0x148c (fixed_hash_map<ItemID, cStaticItemInfo>)
    StatusMap mStatus;               // +0x4d00 (item status flags)
    char pad2[0x6d80 - 0x4d00 - sizeof(StatusMap)];
    UnlockedList mUnlocked;          // +0x6d80 mUnlockedItems list sentinel
    char pad3[0x100];

    void EnsureBaseUnlocksForEditor(uint32_t instanceID);                        // 0x00598540
    void FUN_00598db0(int a, int b, int c, int d, int e, int f, int g, int h, int i); // 0x00598db0
    void FUN_00598db0_f(int a, int b, int c, int d, int e, int f, int g, float h, int i); // 0x00598db0 (float-typed alias, forwarded)
    bool AddCollectableItemInfo(int a, int b, int c, int d, int e, int f, int g); // 0x00598e90

    uint64_t GetRowIdForItem(uint32_t inst, uint32_t group);                     // 0x00595040
    bool IsItemUnlocked(uint32_t inst, uint32_t group);                          // 0x00595110
    void BuildCategoryMap(CatMap* dst, int a, int b);                            // 0x00597f00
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
class Property_s0059_9040 {
public:
    char pad0[0x12];
    short mType;                                                            // +0x12
    float* GetFloat();                                                      // 0x0041ea70
    unsigned* GetUInt();                                                    // 0x0041ea00
};
}
namespace SP {
class cPropertyList_s0059_9040 {
public:
    virtual void AddRef();                                                  // +0x00
    virtual void Release();                                                 // +0x04
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
    virtual bool GetProperty(unsigned id, Property_s0059_9040** out);                  // +0x24
};
}
namespace SP {
class cPropertyManager_s0059_9040 {
public:
virtual void v00();
virtual void v04();
virtual void v08();
virtual void v0c();
virtual void v10();
virtual void v14();
virtual void v18();
virtual void v1c();
virtual void v20();
virtual void v24();
virtual void v28();
    virtual bool GetPropertyList(unsigned instanceID, unsigned groupID,
                                 ::EA::AutoRefCount<cPropertyList_s0059_9040>& out);    // +0x2c
};
}
namespace SP {
cPropertyManager_s0059_9040* PropertyManager_s0059_9040();                                        // 0x0067de30
}
namespace SP {
extern "C" bool GetPropertyAsKey_006a1250(void* list, unsigned id, void* out);  // 0x006a1250 (SP::GetPropertyAsKey, C linkage)
}
namespace SP {
bool GetPropertyAsIntArray(cPropertyList_s0059_9040* list, unsigned id, unsigned* count,
                           unsigned** values);                              // 0x006a07d0
}
namespace SP {
class cSPPalette_s0059_9040 {
public:
    virtual void Destroy();                                                 // +0x00
    virtual void AddRef();                                                  // +0x04
    virtual void Release();                                                 // +0x08
    char pad4[0x40 - 4];
    cSPPalette_s0059_9040();                                                           // 0x005c5e30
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
    void SetPalette(cSPPalette_s0059_9040* palette);                                   // 0x005c7bc0
    int First(unsigned* categoryId, int* indexInPage, int* pageIndex,
              int* categoryIndex);                                          // 0x005c7e80
    int Next(unsigned* categoryId, int* indexInPage, int* pageIndex,
             int* categoryIndex);                                           // 0x005c7e20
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
void list_s0059_7230<T>::push_back(const T& value)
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
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);  // 0x00921440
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
cItemSetEntry* RBTreeIncrement(const cItemSetEntry* pNode);   // 0x00921580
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
    SetBitsMap& operator[](const uint32_t& key);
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

    bool IsItemUnlocked(uint64_t id);                         // 0x00595110
    uint64_t GetItemCategory(uint64_t id);                    // 0x00595040
    bool UnlockItem(uint64_t id, int cost);                   // 0x00596DA0
    void GetSets(fixed_vector_u64& out, int state, int maxLevel, cItemDataResource* table);   // 0x00596BE0
    bool CountSetItems(uint64_t setId, int* pUnlocked, int* pAvailable, int maxLevel, bool* pAllAtLevel);   // 0x00596A30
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
    char mStorage[0x7f8 - sizeof(ItemRowMap)];
    FoundItemsMap(const uint8_t& h, const uint8_t& e);   // 0x00595F20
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
    RehashResult GetRehashRequired(uint32_t nBucketCount, uint32_t nElementCount, uint32_t nElementAdd);  // 0x00921440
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
class cCollectableItems_s0059_3840 {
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
    bool IsItemUnlocked(uint64_t id);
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
template <typename T> void list_s0059_3840<T>::push_back(const T& value)
{
    DoInsertValue(&mNode, value);
}
}  // namespace eastl

// @ 0x00595040
namespace SP {
uint64_t cCollectableItems_s0059_3840::GetItemCategory(uint64_t id)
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
bool cCollectableItems_s0059_3840::IsItemUnlocked(uint64_t id)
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
cStaticItemInfo_s0059_7230* StaticInfoMap_s00595d40::index(const uint64_t& key)
{
    {
        StaticInfoIter_s00595d40 it = find(key);
        if (it.mpNode != end().mpNode)
            return &it.mpNode->mValue;
    }
    return &insert(StaticInfoPair_s00595d40(key, cStaticItemInfo_s0059_7230())).first.mpNode->mValue;
}
}  // namespace SP
// ---- items of slice s00595d40 end

// @ 0x00597530
namespace SP {
void fixed_vector_u64::resize(size_t n, const uint64_t& value)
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

// @ 0x00597f00
namespace SP {
void cCollectableItems_s0059_7230::BuildSetSummary(SummaryMap& summary, int maxLevel, const void* resourceKey)
{
    uint8_t flag;
    FoundItemsMap found(flag, flag);
    if (resourceKey) {
        cItemDataResource* table = 0;
        GetItemDataResource(resourceKey, &table);
        if (table) {
            uint32_t n = (uint32_t)(table->mRowsEnd - table->mRowsBegin);
            for (uint32_t off = 0; n; off += sizeof(cItemDataRow), --n) {
                const cItemDataRow& row = *(const cItemDataRow*)((const char*)table->mRowsBegin + off);
                uint64_t category = GetItemCategory(MakeItemIdInline(row.mIdHigh, row.mIdLow));
                found.mMap.index<uint64_t>(category) = 1;
            }
            if (table)
                table->Release();
        }
    }
    for (cItemSetEntry* node = (cItemSetEntry*)mItemSets.mAnchor.mpNodeLeft; node != (cItemSetEntry*)&mItemSets.mAnchor; node = RBTreeIncrement(node)) {
        const uint64_t setId = node->mKey;
        const uint32_t hi = (uint32_t)(setId >> 32);
        const uint32_t level = (uint32_t)setId & 0xFFFF;
        const uint32_t index = (uint32_t)(setId >> 16) & 0xFFFF;
        SetBitsMap& bitsMap = summary[hi];
        SetBitsMap::node_type** pBucket;
        bool isNew = bitsMap.find_node(index, &pBucket) == bitsMap.mpBucketArray[bitsMap.mnBucketCount];
        SetBitsMap::node_type* pNode = bitsMap.find_node(index, &pBucket);
        if (pNode == bitsMap.mpBucketArray[bitsMap.mnBucketCount]) {
            SetBitsMap::node_type value;
            value.first = index;
            value.second = 0;
            pNode = bitsMap.DoInsertValue(value, false).mpNode;
        }
        uint64_t& bits = pNode->second;
        if (isNew)
            bits = 0;
        if (found.mMap.find(setId) != found.mMap.end())
            bits |= (uint64_t)1 << (level + 0x30);
        bool allAtLevel = true;
        int available = 0;
        int unlocked = 0;
        CountSetItems(setId, &unlocked, &available, maxLevel, &allAtLevel);
        if (allAtLevel)
            bits |= (uint64_t)1 << level;
        if (available > 0)
            bits |= (uint64_t)1 << (unlocked > 0 ? level + 0x10 : level + 0x20);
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
void RowMap::DoInsertUnique(void* out, const RowValue* v, TrueType tag)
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
            j = RBTreeDecrement(j);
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
        FixedPoolBase pool;
        pool.mpHead = 0;
        pool.init(pBuf, 0x720, 0xe4, 4, 0);
        pool.mpBegin = pBuf;
        pool.mpEnd = pBuf + 0x720;
        pool.mnNodeSize = 0xe4;
        pool.mpOwner = (char*)this + 0x34;
        int u = FUN_00921340(9);
        FUN_00594760(u, a, Empty1_00598470(), Empty2_00598470(), b, Empty3_00598470(), pool);
    }
    rehash_policy_00598470(RehashPolicyInit_00598470(10000.0f));
}

// @ 0x00598540
void SP::cCollectableItems_s0059_8340::EnsureBaseUnlocksForEditor(uint32_t instanceID)
{
    PropListPtr list;
    int count = 0;
    uint32_t* arr = 0;
    if (PropertyManager()->GetPropertyList(instanceID, gEditorUnlockGroup, &list)) {
        if (GetPropertyAsUint32Array(list.mpObject, 0x57e9439, &count, &arr)) {
            if (count % 2 == 0) {
                Empty e1, e2;
                CatMap map(e1, e2);
                BuildCategoryMap(&map, 1, 0);
                for (int i = 0; i < count; i += 2) {
                    uint32_t cat = arr[i];
                    uint32_t wanted = arr[i + 1];
                    CatIter cit;
                    map.find(&cit, &cat);
                    if (cit.node != map.mpBuckets[map.mBucketCount]) {
        PageHT& pages = cit.node->pages;
        FixedVec32<16> keys;
        PageIter pit;
        pages.begin(&pit);
        while (pit.node != pages.mpBuckets[pages.mBucketCount]) {
            keys.push_back(pit.node->key);
            pit.node = pit.node->next;
            while (!pit.node) {
                ++pit.bucket;
                pit.node = *pit.bucket;
            }
        }

        uint32_t done = 0;
        if (wanted != 0) {
            uint32_t rounds = 0;
            do {
                if (keys.mpBegin == keys.mpEnd)
                    break;
                if (rounds++ >= 100)
                    break;
                random_shuffle(keys.mpBegin, keys.mpEnd, gRandom);
                uint32_t* firstKey = keys.mpBegin;
                uint32_t page = *firstKey;

                PageIter found = pages.find(page);
                PageNode* node;
                if (found.node == pages.mpBuckets[pages.mBucketCount]) {
                    PagePair pair;
                    pair.key = page;
                    pair.value0 = 0;
                    pair.value1 = 0;
                    InsertTag tag;
                    tag.b = false;
                    PageIter res;
                    pages.insert(&res, pair, tag);
                    node = res.node;
                } else
                    node = found.node;
                uint64_t* item = &node->v.q;
                uint16_t* itemW = node->v.w;

                FixedVec32<16> bits;
                for (uint32_t m = itemW[2]; m != 0; m &= m - 1)
                    bits.push_back(Ctz32(m));
                uint32_t bit = bits.mpBegin[gRandom.RandomUint32Uniform((uint32_t)(bits.mpEnd - bits.mpBegin))];

                if ((1ULL << bit) & (int64_t)(int)itemW[2]) {
                    RowKeyLoc k1 = MakeRowKey(cat, page, bit);
                    RowIter r1;
                    mRows.find(&r1, &k1);
                    if (r1.node != (RowNode*)((char*)this + 0x14)) {
                        ItemID* first = r1.node->mValue.second.mpBegin;
                        uint64_t rowId2 = GetRowIdForItem(first[0].instanceID, first[0].groupID);
                        RowKeyLoc k2;
                        k2.lo = (uint32_t)rowId2;
                        k2.hi = (uint32_t)(rowId2 >> 32);
                        RowIter r2;
                        mRows.find(&r2, &k2);
                        if (r2.node != (RowNode*)((char*)this + 0x14)) {
                            ItemID* src = r2.node->mValue.second.mpBegin;
                            ItemIDLoc id;
                            id.instanceID = src->instanceID;
                            id.groupID = src->groupID;
                            if (!IsItemUnlocked(id.instanceID, id.groupID)) {
                                *mStatus.index(id) |= 3;
                                void* operator new(unsigned size, const char* tag, int a, int b, const char* file, int line);
                                ListNode* n = (ListNode*)operator new(
                                    16, "Editor", 0, 0,
                                    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
                                    0xd1);
                                if (&n->value) {
                                    n->value.instanceID = id.instanceID;
                                    n->value.groupID = id.groupID;
                                }
                                ListNode* head = (ListNode*)&mUnlocked.mpNext;
                                n->next = head;
                                n->prev = mUnlocked.mpPrev;
                                mUnlocked.mpPrev->next = n;
                                mUnlocked.mpPrev = n;
                            }
                        }
                        *item &= ~(1ULL << (bit + 32));
                        ++done;
                    }
                }
                if (itemW[2] == 0)
                    keys.erase_first();
            } while (done < wanted);
        }
                    }
                }
            }
        }
    }
}

// @ 0x00598b50
RowIter2 RowMap::insert_hint_b52(RowIter2 pos, const RowValue& v, TrueType x)
{
    struct Helper {
        static __forceinline RowIter2 CallInsertUnique(RowMap* m, const RowValue& v) {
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
FixedVec4* RowMap::find_or_insert(const uint64_t& key)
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
        static __forceinline RowNode* CallFind(RowMap* m, const uint64_t& key) {
            RowIter it;
            m->find64(&it, (const RowKey*)&key);
            return it.node;
        }
        static __forceinline RowNode* CallHint(RowMap* m, RowNode* p, const LocalRowValue& v) {
            typedef void* (RowMap::*HintFn)(void*, LocalIter, const RowValue*, TrueType);
            HintFn fn = (HintFn)&RowMap::insert_hint;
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
void SP::cCollectableItems_s0059_8340::FUN_00598db0(int a0, int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{    ItemID key;
    key.instanceID = (uint32_t)a0;
    key.groupID = (uint32_t)a1;
    cStaticItemInfo_s0059_8340* info = mItemInfo.index(key);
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
        vec->Resize((uint32_t)a4 + 1, &gRowVecTag);
    ItemID val;
    val.instanceID = (uint32_t)a0;
    val.groupID = (uint32_t)a1;
    vec->mpBegin[a4] = val;
    mStatus.index(key);
}

// 0x00598db0 -- float-typed spelling used by AddCollectableItemInfo; forwards to the
// bit-identical integer-typed definition above so both names resolve to real code.
__declspec(noinline) void SP::cCollectableItems_s0059_8340::FUN_00598db0_f(int a, int b, int c, int d, int e, int f, int g, float h, int i)
{
    FUN_00598db0(a, b, c, d, e, f, g, *(int*)&h, i);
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
    ((cCollectableItems_s0059_8340*)this)->FUN_00598db0((int)k.a, (int)k.b, a, b, c, d, e, *(int*)&f, g);
}

// @ 0x00598e90
bool SP::cCollectableItems_s0059_8340::AddCollectableItemInfo(int p0, int p1, int p2, int p3, int p4, int p5, int p6)
{
    (void)p1;
    const volatile int* vp0 = (const volatile int*)&p0;
    const volatile int* vp2 = (const volatile int*)&p2;
    PropListPtr list;
    int ival = 0;
    float fval;
    struct { uint32_t lookupId; Property* prop; } lp;
    IPropertyManager* pm = PropertyManager();
    if (pm->GetPropertyList((uint32_t)*vp0, (uint32_t)*vp2, &list)) {
        uint64_t k = (uint32_t)p0 | ((uint64_t)(uint32_t)p2 << 32);
        ItemID key = *(ItemID*)&k;
        lp.lookupId = 0;
        fval = 0.0f;
        if ((void*)&fval == (void*)&p2) GetPropertyAsKeyInstance(0, 0, &fval);

        if (list.mpObject) {
            if (list.mpObject->GetProperty(0x3a289ac, &lp.prop) && lp.prop->mType == 9) {
                if ((uint32_t)lp.prop & 0x100) ival = *lp.prop->GetInt();
                else ival = *lp.prop->GetInt();
            }
        }
        if (list.mpObject && list.mpObject->GetProperty(0x3a289c3, &lp.prop) && lp.prop->mType == 0xd)
            fval = *lp.prop->GetFloat();
        GetPropertyAsKeyInstance(list.mpObject, 0xd3bcdc94, &lp.lookupId);

        FUN_00598db0_f((int)k, (int)(k >> 32), ival, p3, p4, p5, p6, fval, (int)lp.lookupId);

        if (*(int*)(*(int*)(g_ptr15fd918 + 0x3c) + 0x118) != 0 || fval >= gF1) {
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
    ::EA::AutoRefCount<SP::cPropertyList_s0059_9040> props;
    if (a != 0 && b != 0 && SP::PropertyManager_s0059_9040()->GetPropertyList(b, a, props = 0)) {
        int count = 0;
        unsigned* values = 0;
        {
            if (SP::GetPropertyAsIntArray(props, 0x33265801, (unsigned*)&count, &values)) {
                mStatusVector.Resize((unsigned)count);
                for (int i = 0; i < count; ++i)
                    mStatusVector.mpBegin[i] = values[i];
            }
            SP::Property_s0059_9040* prop;
            if (props && props->GetProperty(0x86236d5f, &prop) && prop->mType == 0xd)
                mField6d78 = *prop->GetFloat();
            if (props && props->GetProperty(0xfa56f65c, &prop) && prop->mType == 0xd)
                mField6d7c = *prop->GetFloat();
        }
        unsigned paletteType = 0;
        unsigned paletteId = 0;
        unsigned paletteFilter = 0;
        {
            SP::Property_s0059_9040* prop;
            if (props && props->GetProperty(0x52d669e8, &prop) && prop->mType == 0xa)
                paletteType = *prop->GetUInt();
            if (props && props->GetProperty(0x23a13b31, &prop) && prop->mType == 0xa)
                paletteId = *prop->GetUInt();
            if (props && props->GetProperty(0xad7cdb56, &prop) && prop->mType == 0xa)
                paletteFilter = *prop->GetUInt();
        }
        if (paletteType != 0 && paletteId != 0) {
            ::EA::AutoRefCount<SP::cPropertyList_s0059_9040> paletteProps;
            if (SP::PropertyManager_s0059_9040()->GetPropertyList(paletteType, gEditorUnlockGroup, paletteProps = 0)) {
                SP::ResourceKey key;
                key.instanceID = 0;
                key.typeID = 0;
                key.groupID = 0;
                if (GetPropertyAsKey_006a1250(paletteProps, 0xf5cbe065, &key)) {
                    int indexInPage;
                    int pageIndex;
                    int categoryIndex;
                    SP::cSPPalette_s0059_9040* palette;
                    {
                        void* palSlot;
                        void* palMem = operator new[](sizeof(SP::cSPPalette_s0059_9040), "Editor", 0, 0, 0, 0);
                        SP::cSPPalette_s0059_9040* palNew = palMem ? ::new (palMem) SP::cSPPalette_s0059_9040() : 0;
                        ((SP::RefCountSlot*)&palSlot)->Assign(palNew);
                        palette = (SP::cSPPalette_s0059_9040*)palSlot;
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
                                    (SP::cSPPaletteItem_s0059_9040*)cursor.mpObject->First(&categoryId, &indexInPage,
                                                                   &pageIndex, &categoryIndex);
                                while (item) {
                                    if (paletteFilter == 0 || paletteFilter == categoryId)
                                        AddCollectableItemInfo_rk(*(SP::ResourceKey*)&item->mInstanceID,
                                                                  (int)categoryId, pageIndex, indexInPage,
                                                                  categoryIndex);
                                    item = (SP::cSPPaletteItem_s0059_9040*)cursor.mpObject->Next(&categoryId, &indexInPage,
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
