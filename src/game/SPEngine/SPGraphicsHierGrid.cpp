// src/game/SPEngine/SPGraphicsHierGrid.cpp -- Spore hierarchical spatial grid (SP::cHierGrid / SP::cGrid).

#include "EA/Allocator/GlobalOperators.h"
#include "game/types.h"
#include <intrin.h>
#include <math.h>
#include "SP/cHierGrid.h"
#include "SP/cGrid.h"
#include "SP/cObjInfo.h"
#include "SP/cFrustumCull.h"
#include "SP/HierGridHelpers.h"
#include "sse_helpers.h"
#include <string.h>

namespace {

const char kEastlAllocFile[] =
    "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h";

inline int FloorToInt(float f)
{
    return static_cast<int>(floorf(f));
}

inline int CeilToInt(float f)
{
    return static_cast<int>(ceilf(f));
}

}  // namespace

extern "C" const uint16_t kMortonTable[32];                             // 0x015352a8
extern const float kHierGridRadiusScale;                            // 0x01535500
namespace eastl { extern void* gpEmptyBucketArray[]; }
namespace SP { class cDirectPropertyList; extern cDirectPropertyList* sAppProperties; }   // 0x015fd918

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line); // 0x00f473a0
void operator delete(void* p);                                      // 0x00f47380
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{
    return operator new[](size, pName, flags, debugFlags, file, line);
}
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
inline void* operator new(size_t, void* p) { return p; }
void operator delete[](void* p) throw();                             // 0x00f47380

unsigned __cdecl CellMaskHash(unsigned cellID);                     // 0x00700c00
void __cdecl GetParentChildInfo(unsigned cellID, unsigned* parent, unsigned* child); // 0x00700b70
void __cdecl ChildCellIDs(unsigned cellID, int* out8);              // 0x00700bb0

struct SlotRecord {
    unsigned mHeader;
    int mGridLevel;
    unsigned mKey;
    void* mPtr;
};

struct SlotDeque {
    SlotRecord** mBlocks;       // +0x00
    SlotRecord** mBlocksEnd;    // +0x04
    SlotRecord** mBlocksCap;    // +0x08
    void* mAllocator;           // +0x0c
    unsigned mReserved;         // +0x10
    int mTailIndex;             // +0x14
    unsigned mSlotFree;         // +0x18
    unsigned mSlotNext;         // +0x1c

    SP::cObjInfo& operator[](unsigned index)
    {
        return *reinterpret_cast<SP::cObjInfo*>(&mBlocks[index >> 7][index & 0x7f].mGridLevel);
    }
    unsigned DestroySlot(unsigned index);                                                 // 0x00700ff0
    void Grow();                                                                          // 0x00702e00
    unsigned CreateSlot(const void* value);                                               // 0x00703470
    void DestroyAll(int unused);                                                          // 0x007075e0
};

struct CellEntry_00702a10 {
    int mValue[5];   // +0x00
    CellEntry_00702a10* mpNext;   // +0x14
};
struct RehashPolicy_00702a10 {
    int mnMaxLoadFactor;   // +0x00
    int mnGrowthFactor;   // +0x04
    unsigned int mnNextResize;   // +0x08
};
struct CellTable_00702a10 {
    int mnFunctors;   // +0x00
    CellEntry_00702a10** mpBucketArray;   // +0x04
    unsigned int mnBucketCount;   // +0x08
    unsigned int mnElementCount;   // +0x0c
    RehashPolicy_00702a10 mRehashPolicy;   // +0x10
    static __forceinline CellEntry_00702a10** AllocateBuckets(unsigned int count)
    {
        CellEntry_00702a10** const buckets = (CellEntry_00702a10**)operator new((count + 1) * 4, "Graphics", 0, 0, kEastlAllocFile, 0xd1);
        memset(buckets, 0, count * 4);
        *(unsigned int*)(buckets + count) = 0xffffffff;
        return buckets;
    }
    CellTable_00702a10(const CellTable_00702a10& other);
};
namespace {

typedef eastl::ListNode<void*> ObjListNode;
typedef eastl::hash_node<eastl::pair<const unsigned int, SP::cCellInfo> > CellNode;
typedef eastl::hash_map<unsigned int, SP::cCellInfo, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0> CellHashMap;

inline void* NodeValue(eastl::ListNodeBase* node) { return static_cast<ObjListNode*>(node)->mValue; }

struct ListIterator {
    ObjListNode* mpNode;
};

struct HashIterator_00a3b2c0 {
    CellNode* mpNode;
    CellNode** mpBucket;
    HashIterator_00a3b2c0() {}
    HashIterator_00a3b2c0(CellNode* node, CellNode** bucket) : mpNode(node), mpBucket(bucket) {}
    explicit HashIterator_00a3b2c0(CellNode** bucket) : mpNode(*bucket), mpBucket(bucket) {}
};

struct HashIterator : public HashIterator_00a3b2c0 {
    unsigned char mFlag;
};

struct CellIter {
    CellNode* mpNode;
    CellNode** mpBucket;
    CellIter() {}
    CellIter(CellNode* node, CellNode** bucket) : mpNode(node), mpBucket(bucket) {}
    CellIter(const CellIter& x) : mpNode(x.mpNode), mpBucket(x.mpBucket) {}
};

// EASTL's insert passes a true_type tag (unique keys) by value: an empty object, which retail spills into the dead
// `key` argument slot of 0x00703360 before pushing it.
struct UniqueKeys {};

struct CellMap : public CellHashMap {
    __declspec(noinline) HashIterator_00a3b2c0* Find_00a3b2c0(HashIterator_00a3b2c0* out, const unsigned* key) const;   // 0x00a3b2c0
    CellNode* Insert(HashIterator* out, const value_type& value, UniqueKeys unique);       // 0x00702ea0
    __declspec(noinline) CellIter DoErase(CellIter i);                                           // 0x007028e0 (eastl erase(iterator))
    __declspec(noinline) void* CloneEntry(CellNode* src);                                                      // 0x00702980
    CellMap& Assign(const CellMap& src);                                                  // 0x00702f60
    SP::cCellInfo* Index(unsigned* key);                                                  // 0x00703360
    void SwapWith(CellMap* other);                                                        // 0x00dc8ba0
    void ClearBuckets(CellNode** buckets, unsigned count) throw();                        // 0x00702660
};

// The body is here so that cl knows the key's address does not escape (needed by 0x00703700).
// @ 0x00a3b2c0
inline HashIterator_00a3b2c0* CellMap::Find_00a3b2c0(HashIterator_00a3b2c0* out, const unsigned* key) const
{
    const unsigned bucket = *key % mnBucketCount;
    CellNode* node = mpBucketArray[bucket];
    while (node && *key != node->mValue.first)
        node = node->mpNext;
    *out = node ? HashIterator_00a3b2c0(node, mpBucketArray + bucket) : HashIterator_00a3b2c0(mpBucketArray + mnBucketCount);
    return out;
}

inline CellTable_00702a10& AsCellTable(const CellHashMap& map)
{
    return *reinterpret_cast<CellTable_00702a10*>(const_cast<CellHashMap*>(&map));
}

struct CellMapTemp : public CellTable_00702a10 {
    unsigned mAllocator;
    CellMapTemp(const CellMap& src)                                                       // 0x00702a10
        : CellTable_00702a10(AsCellTable(src)) {}
    ~CellMapTemp()
    {
        reinterpret_cast<CellMap*>(this)->ClearBuckets(reinterpret_cast<CellNode**>(mpBucketArray), mnBucketCount);
        mnElementCount = 0;
        if (mnBucketCount > 1)
            operator delete[](mpBucketArray);
    }
};

struct cGridAccess : public SP::cGrid {
    void Destroy() throw();                                                               // 0x00702ff0
    __declspec(noinline) cGridAccess* CopyConstruct(const SP::cGrid& src);               // 0x00703050
};

struct GridVector : public eastl::vector<SP::cGrid, eastl::sp_vector_allocator> {
    __declspec(noinline) SP::cGrid* Erase(SP::cGrid* first, SP::cGrid* last);             // 0x00703da0
    __declspec(noinline) void Insert(SP::cGrid* pos, unsigned n, const SP::cGrid* value); // 0x00703df0
    void Destroy(SP::cGrid* first, SP::cGrid* last);                                      // 0x007035a0
    void Resize(unsigned n);                                                              // 0x00704140
};

// eastl::list<void*>'s copy constructor as retail compiled it (eastl/list.h declares no constructors, so the
// callers construct it in place). ListBase's constructor makes the
// empty anchor and its destructor frees the nodes if the insert throws.
struct FalseType {};
struct ObjectIterator {
    eastl::ListNodeBase* mpNode;
    explicit ObjectIterator(eastl::ListNodeBase* node) : mpNode(node) {}
    ObjectIterator(const ObjectIterator& x) : mpNode(x.mpNode) {}
};
struct ObjListBase {
    eastl::ListNodeBase mNode;
    ObjListBase() : mNode() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    ~ObjListBase();                                                                       // 0x00700f90
};
struct ObjList : public ObjListBase {
    ObjList(const ObjList& x);                                                            // 0x00701170
    struct const_iterator {
        const ObjListNode* mpNode;
        const_iterator(const eastl::ListNodeBase* node) : mpNode(static_cast<const ObjListNode*>(node)) {}
    };
    void DoInsert(eastl::ListNodeBase* pos, const_iterator first, const_iterator last, FalseType);   // 0x007010b0
    ObjectIterator end() { return ObjectIterator(&mNode); }
    ObjectIterator Insert(ObjectIterator position, void* const& value);                   // 0x00701050
};

inline ObjList& AsObjList(const eastl::ListNodeBase& node)
{
    return *reinterpret_cast<ObjList*>(const_cast<eastl::ListNodeBase*>(&node));
}

struct EhLocalGuard {
    int mState;
    EhLocalGuard() : mState(0) {}
    ~EhLocalGuard();
};

struct PtrVector {
    void** mpBegin;
    void** mpEnd;
    void** mpCap;
    void Insert(void** pos, void** value);                                                // 0x00702550
};

struct CellInfoCopy {
    eastl::ListNodeBase mNode;
    void* mAllocator;
    unsigned char mOctantFlags;
    CellInfoCopy(const CellInfoCopy& other)
    {
        AsObjList(mNode).ObjList::ObjList(AsObjList(other.mNode));
        mOctantFlags = other.mOctantFlags;
    }
};

struct CellEntryCopy {
    unsigned mKey;
    CellInfoCopy mInfo;
    CellEntryCopy(CellNode* src)
        : mKey(src->mValue.first), mInfo(*reinterpret_cast<const CellInfoCopy*>(&src->mValue.second))
    {
    }
    static void* operator new(size_t, void* p) { return p; }
    static void operator delete(void*, void*) {}
};

CellNode* FindCellNode(const CellHashMap& table, unsigned key)
{
    unsigned bucket = key % table.mnBucketCount;
    CellNode* const* buckets = table.mpBucketArray;
    CellNode* end = buckets[table.mnBucketCount];
    for (CellNode* n = buckets[bucket]; n != 0 && n != end; n = n->mpNext) {
        if (n->mValue.first == key)
            return n;
    }
    return 0;
}

unsigned BuildCellID(unsigned x, unsigned y, unsigned z)
{
    unsigned v = (kMortonTable[x >> 5]
                  | ((kMortonTable[z >> 5] * 2 | kMortonTable[y >> 5]) * 2)) << 0xd;
    v = (v | kMortonTable[z & 0x1f]) * 2 | kMortonTable[y & 0x1f];
    v = v * 2 | kMortonTable[x & 0x1f];
    return v;
}

inline void CellRange(float a, float b, float margin, float inv, int n, int& lo, int& hi)
{
    lo = FloorToInt((a - margin) * inv);
    hi = CeilToInt((b + margin) * inv);
    if (hi > 0) {
        if (lo >= n) {
            lo = n;
            hi = n;
        } else {
            if (lo < 0) lo = 0;
            if (hi >= n) hi = n;
        }
    } else {
        hi = 0;
        lo = 0;
    }
}

inline void SlabInterval(float d, int idx, float cellSize, float s, float& t0, float& t1)
{
    t0 = 0.0f;
    t1 = 1.0f;
    if (fabsf(d) > 0.0f) {
        float inv = 1.0f / d;
        float lo = static_cast<float>(idx) * cellSize;
        float hi = lo + cellSize;
        float ta = (lo - s) * inv;
        float tb = (hi - s) * inv;
        if (ta > tb) {
            float tmp = ta;
            ta = tb;
            tb = tmp;
        }
        if (0.0f > tb) {
            t1 = 0.0f;
        } else if (ta > 1.0f) {
            t0 = 1.0f;
        } else {
            if (ta > 0.0f) t0 = ta;
            if (1.0f > tb) t1 = tb;
        }
    }
}

inline void NarrowInterval(float d, int idx, float cellSize, float s, float a0, float a1, float& t0, float& t1)
{
    t0 = a0;
    t1 = a1;
    if (fabsf(d) > 0.0f) {
        float inv = 1.0f / d;
        float lo = static_cast<float>(idx) * cellSize;
        float hi = lo + cellSize;
        float ta = (lo - s) * inv;
        float tb = (hi - s) * inv;
        if (ta > tb) {
            float tmp = ta;
            ta = tb;
            tb = tmp;
        }
        if (a0 > tb) {
            t1 = a0;
        } else if (ta > a1) {
            t0 = a1;
        } else {
            if (ta > a0) t0 = ta;
            if (a1 > tb) t1 = tb;
        }
    }
}

inline CellMap* AsCellMap(CellHashMap& map)
{
    return static_cast<CellMap*>(&map);
}

inline const CellMap* AsCellMap(const CellHashMap& map)
{
    return static_cast<const CellMap*>(&map);
}

inline cGridAccess* AsGridAccess(SP::cGrid* grid)
{
    return static_cast<cGridAccess*>(grid);
}

inline SlotDeque* AsSlotDeque(unsigned char* bytes)
{
    return reinterpret_cast<SlotDeque*>(bytes);
}

}  // namespace

// SP/cCellInfo.h declares this copy constructor with no body. Retail inlines it (0x00703360): the object list is
// copied by the list's copy constructor 0x00701170 (ObjList, a helper of this file, since
// eastl/list.h has no constructors), then the octant flags. The body needs that helper, so it is defined here.
inline SP::cCellInfo::cCellInfo(const SP::cCellInfo& other)
{
    AsObjList(mObjects.mNode).ObjList::ObjList(AsObjList(other.mObjects.mNode));
    mOctantFlags = other.mOctantFlags;
}

SP::cGrid* __cdecl GridCopyForward(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dst);    // 0x00703620
SP::cGrid* __cdecl GridAssignBackward(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dstEnd); // 0x00703690
void __cdecl GridAssignFill(SP::cGrid* first, SP::cGrid* last, const SP::cGrid* src);     // 0x00703c80
SP::cGrid* __cdecl GridCopyConstructRange(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dst); // 0x00703210
SP::cGrid* __cdecl GridDestroyRange(SP::cGrid* first, SP::cGrid* last, SP::cGrid* ended); // 0x007032e0

// @ 0x00700b70
void __cdecl GetParentChildInfo(unsigned cellID, unsigned* parent, unsigned* child)
{
    *child = (((cellID >> 9) & 0x800) | (cellID & 0x400)) >> 9 | (cellID & 1);
    *parent = (cellID >> 1) & 0x7ff7fdff;
}

// @ 0x00700bb0
void __cdecl ChildCellIDs(unsigned cellID, int* out8)
{
    int base = static_cast<int>(cellID & 0xfff7fdff) * 2;
    out8[0] = base;
    out8[1] = base + 1;
    out8[2] = base + 0x400;
    out8[3] = base + 0x401;
    out8[4] = base + 0x100000;
    out8[5] = base + 0x100001;
    out8[6] = base + 0x100400;
    out8[7] = base + 0x100401;
}
void * operator new[](unsigned int, char const *, int, unsigned int, char const *, int);
namespace SP { struct cGrid; }
SP::cGrid * GridCopyForward(SP::cGrid *, SP::cGrid *, SP::cGrid *);

extern "C" unsigned char g_015352a8[];
// @ 0x00700c00
unsigned int __cdecl CellMaskHash(unsigned int cellID)
{
    int t1010 = ((int)((unsigned int)cellID >> 10));
    int t1004 = ((int)((unsigned int)cellID >> 20));
    return (unsigned int)((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)t1004 >> 5)) & 31)))*2) + (int)g_015352a8))) << 1)) | ((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)t1010 >> 5)) & 31)))*2) + (int)g_015352a8))))) << 1)) | ((int)(*(unsigned short*)((char*)((((int)(((int)((unsigned int)cellID >> 5)) & 31)))*2) + (int)g_015352a8))))) << 13)) | ((int)(*(unsigned short*)((char*)((((int)(t1004 & 31)))*2) + (int)g_015352a8))))) << 1)) | ((int)(*(unsigned short*)((char*)((((int)(t1010 & 31)))*2) + (int)g_015352a8))))) << 1)) | ((int)(*(unsigned short*)((char*)((((int)((int)cellID & 31)))*2) + (int)g_015352a8)))))));
}

static inline float Dot(const cSPVector3& a, const cSPVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }

// @ 0x00700c80
bool __cdecl SegmentIntersectsSphere(const cSPVector3& p0, const cSPVector3& p1, const cSPVector3& center, float radius, float* outT)
{
    cSPVector3 offset;
    offset.x = p0.x - center.x;
    offset.y = p0.y - center.y;
    offset.z = p0.z - center.z;
    cSPVector3 direction;
    direction.x = p1.x - p0.x;
    direction.y = p1.y - p0.y;
    direction.z = p1.z - p0.z;
    const float a = Dot(direction, direction);
    const float b = Dot(direction, offset);
    float c = offset.x * offset.x;
    c += offset.z * offset.z;
    c += offset.y * offset.y;
    c -= radius * radius;
    const float discriminant = b * b - c * a;
    if (!(discriminant < 0.0f)) {
        const double root = sqrt(discriminant);
        const float t = (float)(-b - root);
        if (!(root - b < 0.0) && !(t > a)) {
            if (outT) {
                if (t <= 0.0f)
                    *outT = 0.0f;
                else
                    *outT = t / a;
            }
            return true;
        }
    }
    return false;
}

inline void Subtract(cSPVector3& v, const cSPVector3& o) { v.x -= o.x; v.y -= o.y; v.z -= o.z; }
inline void Scale(cSPVector3& v, float s) { v.x *= s; v.y *= s; v.z *= s; }

// @ 0x00700da0
unsigned int SP::cHierGrid::PointToCellID(cSPVector3 pos, int level)
{
    cSPVector3 delta(pos);
    Subtract(delta, mOrigin);
    Scale(delta, mInvSize);
    pos.x = delta.x;
    pos.y = delta.y;
    pos.z = delta.z;
    int n = 1 << level;
    float fn = static_cast<float>(n);
    int ix = SseFloorToInt(fn * pos.x);
    if (ix < 0 || ix >= n)
        return 0xffffffff;
    int iy = SseFloorToInt(fn * pos.y);
    if (iy < 0 || iy >= n)
        return 0xffffffff;
    int iz = SseFloorToInt(fn * pos.z);
    if (iz < 0 || iz >= n)
        return 0xffffffff;
    return ((iz & 0x3ff) << 10 | (iy & 0x3ff)) << 10 | (ix & 0x3ff);
}

// @ 0x00700ed0
void __fastcall FreeHolder(void** holder)
{
    if (*holder)
        operator delete(*holder);
}

// @ 0x00700f90
void __fastcall ListFreeAnchor0(ObjListNode* self)
{
    ObjListNode* node = static_cast<ObjListNode*>(self->mpNext);
    if (node == self)
        return;
    do {
        ObjListNode* cur = node;
        node = static_cast<ObjListNode*>(node->mpNext);
        operator delete(cur);
    } while (node != self);
}

// @ 0x00700fc0
void __fastcall ListFreeAnchor4(void* self)
{
    eastl::ListNodeBase* anchor = reinterpret_cast<eastl::ListNodeBase*>(static_cast<char*>(self) + 4);
    eastl::ListNodeBase* node = anchor->mpNext;
    if (node == anchor)
        return;
    do {
        eastl::ListNodeBase* cur = node;
        node = node->mpNext;
        operator delete(cur);
    } while (node != anchor);
}

// @ 0x00700ff0
unsigned __thiscall SlotDeque::DestroySlot(unsigned index)
{
    int t1018;
    int t1003 = *(int*)&mBlocks;
    int t1011 = (unsigned int)*(int*)((char*)((index & 127) * 16) + *(int*)((char*)t1003 + ((unsigned int)index >> 7)*4)) >> 30;
    if ((unsigned char)((unsigned char)t1011 & 1) == 0) {
        do {
            index = (int)(index + 1);
            t1018 = *(int*)((char*)((index & 127) * 16) + *(int*)((char*)t1003 + ((unsigned int)index >> 7)*4));
            if ((unsigned char)((unsigned char)((unsigned int)t1018 >> 31) & (unsigned char)1) == (unsigned char)0) {
                return (unsigned)(int)index;
            }
        } while ((unsigned char)((unsigned char)((unsigned int)t1018 >> 30) & (unsigned char)1) == (unsigned char)0);
    }
    index = 1073741823;
    return (unsigned)(int)index;
}

inline ObjListBase::~ObjListBase()
{
    ListFreeAnchor0(static_cast<ObjListNode*>(&mNode));
}

// @ 0x00701050
__declspec(noinline) ObjectIterator ObjList::Insert(ObjectIterator position, void* const& value)
{
    ObjListNode* const node = static_cast<ObjListNode*>(operator new[](sizeof(ObjListNode), "Graphics", 0, 0, kEastlAllocFile, 0xd1));
    if (&node->mValue)
        new (&node->mValue) void*(value);
    node->mpNext = position.mpNode;
    node->mpPrev = position.mpNode->mpPrev;
    position.mpNode->mpPrev->mpNext = node;
    position.mpNode->mpPrev = node;
    return ObjectIterator(node);
}

// @ 0x007010b0
__declspec(noinline) void ObjList::DoInsert(eastl::ListNodeBase* where, const_iterator first, const_iterator last, FalseType)
{
    ObjListNode* const pos = static_cast<ObjListNode*>(where);
    for (; first.mpNode != last.mpNode; first.mpNode = static_cast<const ObjListNode*>(first.mpNode->mpNext)) {
        void* const* val = &first.mpNode->mValue;
        ObjListNode* node = static_cast<ObjListNode*>(operator new[](sizeof(ObjListNode), "Graphics", 0, 0, kEastlAllocFile, 0xd1));
        if (&node->mValue)
            new (&node->mValue) void*(*val);
        node->mpNext = pos;
        node->mpPrev = pos->mpPrev;
        pos->mpPrev->mpNext = node;
        pos->mpPrev = node;
    }
}

struct BucketIterBase_00701110 {
    CellNode* mpNode;
    CellNode** mpBucket;
    BucketIterBase_00701110(CellNode* n, CellNode** b) : mpNode(n), mpBucket(b) {}
};
struct BucketIter_00701110 : public BucketIterBase_00701110 {
    BucketIter_00701110(CellNode* n, CellNode** b) : BucketIterBase_00701110(n, b) {}
    explicit BucketIter_00701110(CellNode** b) : BucketIterBase_00701110(*b, b) {}
};
static inline BucketIter_00701110 FindBucket_00701110(CellNode** buckets, unsigned bucketCount, unsigned bucket) {
    CellNode** pos = buckets + bucket;
    CellNode* head = *pos;
    return head ? BucketIter_00701110(head, pos) : BucketIter_00701110(buckets + bucketCount);
}

// @ 0x00701110
bool __cdecl HashTableBucketNonEmpty(const CellHashMap* table, const unsigned* key)
{
    unsigned bucketCount = table->mnBucketCount;
    CellNode** buckets = table->mpBucketArray;
    unsigned bucket = *key % bucketCount;
    CellNode* endNode = buckets[bucketCount];
    BucketIter_00701110 it = FindBucket_00701110(buckets, bucketCount, bucket);
    return it.mpNode != endNode;
}

// @ 0x00701170
ObjList::ObjList(const ObjList& x)
{
    DoInsert(&mNode, const_iterator(x.mNode.mpNext), const_iterator(&x.mNode), FalseType());
}

// @ 0x007011d0
bool SP::cHierGrid::CullCellList(SP::cFrustumCull& frustum, unsigned int clipFlags, unsigned int cellID, int level)
{
    SP::cGrid* grid = mGrids.mpBegin + level;
    cSPVector3 minCorner, maxCorner;

    if (clipFlags & 0x100) {
        float x0 = static_cast<float>(static_cast<int>(cellID & 0x3ff)) * grid->mCellSize + mOrigin.x - grid->mCellSize;
        minCorner.x = x0;
        float y0 = static_cast<float>(static_cast<int>((cellID >> 10) & 0x3ff)) * grid->mCellSize + mOrigin.y - grid->mCellSize;
        minCorner.y = y0;
        float z0 = static_cast<float>(static_cast<int>((cellID >> 20) & 0x3ff)) * grid->mCellSize + mOrigin.z - grid->mCellSize;
        minCorner.z = z0;
        maxCorner.x = grid->mCellSize * 3.0f + x0;
        maxCorner.y = grid->mCellSize * 3.0f + y0;
        maxCorner.z = grid->mCellSize * 3.0f + z0;
        clipFlags = frustum.FrustumTestAABB(minCorner, maxCorner, clipFlags);
    }

    if ((clipFlags & 0x40) != 0 && level != 0)
        return true;

    CellHashMap* cells = &grid->mCells;
    unsigned char* mask = grid->mMask;
    bool inCell = mask
        ? ((mask[CellMaskHash(cellID) >> 3] & (1 << (CellMaskHash(cellID) & 7))) != 0)
        : (cells->mnElementCount != 0 && HashTableBucketNonEmpty(cells, &cellID));
    if (inCell) {
        HashIterator_00a3b2c0 found;
        AsCellMap(*cells)->Find_00a3b2c0(&found, &cellID);
        CellNode* end = cells->mpBucketArray[cells->mnBucketCount];
        if (found.mpNode != end) {
            SP::cCellInfo* ci = &found.mpNode->mValue.second;
            eastl::ListNodeBase* anchor = &ci->mObjects.mNode;
            for (eastl::ListNodeBase* it = anchor->mpNext; it != anchor; it = it->mpNext) {
                if (mQueryListIt == mQueryListEnd)
                    return true;
                *mQueryListIt = NodeValue(it);
                mQueryListIt++;
            }
            if (level == mLeafLevel) {
                ci->mOctantFlags = 0;
                return true;
            }
            int nextLevel = level + 1;
            SP::cGrid* nextGrid = mGrids.mpBegin + nextLevel;
            unsigned char childFlags;
            if (nextGrid->mChildMask != 0) {
                int h = static_cast<int>(CellMaskHash(cellID));
                childFlags = nextGrid->mMask[h] | nextGrid->mChildMask[h];
            } else {
                childFlags = ci->mOctantFlags;
            }
            if (childFlags != 0) {
                int childIDs[8];
                ChildCellIDs(cellID, childIDs);
                for (int i = 0; i < 8; i++) {
                    if ((1 << i) & childFlags) {
                        if (!CullCellList(frustum, clipFlags, static_cast<unsigned>(childIDs[i]), nextLevel))
                            ci->mOctantFlags &= static_cast<unsigned char>(~(1 << i));
                    }
                }
            }
            return true;
        }
    }

    if (level == mLeafLevel)
        return false;

    int childIDs[8];
    ChildCellIDs(cellID, childIDs);
    unsigned char childMask = 0xff;
    int nextLevel = level + 1;
    SP::cGrid* nextGrid = mGrids.mpBegin + nextLevel;
    if (nextGrid->mMask != 0) {
        int h = static_cast<int>(CellMaskHash(cellID));
        childMask = nextGrid->mChildMask[h] | nextGrid->mMask[h];
    }
    unsigned char bits = 0;
    for (int i = 0; i < 8; i++) {
        if ((static_cast<unsigned>(childMask) & (1 << i)) == 0)
            continue;
        if (CullCellList(frustum, clipFlags, static_cast<unsigned>(childIDs[i]), nextLevel))
            bits |= static_cast<unsigned char>(1 << i);
    }
    return bits != 0;
}

// eastl's hash_map lookups, inline, on a copy of the bucket array's address and size.
struct CellPositionBase {
    CellNode* mpNode;
    CellNode** mpBucket;
    CellPositionBase(CellNode* node, CellNode** bucket) : mpNode(node), mpBucket(bucket) {}
};
struct CellPosition : CellPositionBase {
    CellPosition(CellNode* node, CellNode** bucket) : CellPositionBase(node, bucket) {}
    explicit CellPosition(CellNode** bucket) : CellPositionBase(*bucket, bucket) {}
    bool IsNot(CellNode* node) const { return mpNode != node; }
};
struct CellTable {
    unsigned mnBucketCount;
    CellNode** mpBucketArray;
    explicit CellTable(const CellHashMap& cells) : mnBucketCount(cells.mnBucketCount), mpBucketArray(cells.mpBucketArray) {}
    CellNode* DoFindNode(CellNode* node, const unsigned& key) const
    {
        for (; node; node = node->mpNext) {
            if (key == node->mValue.first)
                return node;
        }
        return 0;
    }
    CellPosition end() const { return CellPosition(mpBucketArray + mnBucketCount); }
    CellPosition find_by_hash(unsigned hash) const
    {
        const unsigned bucket = hash % mnBucketCount;
        CellNode* const node = mpBucketArray[bucket];
        return node ? CellPosition(node, mpBucketArray + bucket) : CellPosition(mpBucketArray + mnBucketCount);
    }
    CellNode* find_node(const unsigned& key) const
    {
        const unsigned bucket = key % mnBucketCount;
        CellNode* const node = DoFindNode(mpBucketArray[bucket], key);
        return (node ? CellPosition(node, mpBucketArray + bucket) : CellPosition(mpBucketArray + mnBucketCount)).mpNode;
    }
};
// Same value as BuildCellID; the terms are grouped the way 0x007014c0 and 0x00701a00 compute them.
static __forceinline unsigned InterleaveCell(const unsigned& x, const unsigned& y, const unsigned& z)
{
    const unsigned high = (kMortonTable[z >> 5] << 1 | kMortonTable[y >> 5]) << 1 | kMortonTable[x >> 5];
    return ((high << 13 | kMortonTable[z & 0x1f]) << 1 | kMortonTable[y & 0x1f]) << 1 | kMortonTable[x & 0x1f];
}
static __forceinline cSPVector3 Offset(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline bool IsGridEmpty(const SP::cGrid& grid) { return grid.mCells.mnElementCount == 0 || grid.mMask == 0; }

// Is the cell's centre within its own radius plus `radius` of `pos`?
static __forceinline bool CellInSphere(const SP::cHierGrid& hierGrid, float radius, const cSPVector3& pos, unsigned cellID, int level)
{
    struct { float x, y, z; } d;
    d.x = pos.x;
    d.y = pos.y;
    d.z = pos.z;
    const SP::cGrid& grid = hierGrid.mGrids.mpBegin[level];
    const float size = grid.mCellSize;
    // The outer parentheses keep cl from splitting the subtraction (/fp:fast).
    d.x -= ((int)(cellID & 0x3ff) * size + grid.mCentreOrigin.x);
    d.y -= ((int)(cellID >> 10 & 0x3ff) * size + grid.mCentreOrigin.y);
    d.z -= ((int)(cellID >> 20 & 0x3ff) * size + grid.mCentreOrigin.z);
    const float reach = grid.mCellRadius + radius;
    return d.z * d.z + d.y * d.y + d.x * d.x < reach * reach;
}

// @ 0x007014c0
void SP::cHierGrid::SphereRangeQueryFlat(float radius, const cSPVector3& pos)
{
    // Declared here, before `level`: the order in which cl first meets these decides two reloads in the cell loops.
    int size = 0, outside = 0;
    int minX = 0, maxX = 0, minY = 0, maxY = 0, minZ = 0, maxZ = 0;
    const cSPVector3 local = Offset(pos, mOrigin);

    for (int level = mTopLevel; level <= mLeafLevel; ++level) {
        if (IsGridEmpty(mGrids.mpBegin[level]))
            continue;

        size = 1 << level;
        outside = ~(size - 1);
        const float scale = mGrids.mpBegin[level].mInvCellSize;
        const float reach = mGrids.mpBegin[level].mCellRadius + radius;
        const cSPVector3 centre(local.x * scale, local.y * scale, local.z * scale);
        const float &x0 = centre.x, &y0 = centre.y, &z0 = centre.z;
        const float extent = reach * scale;
        minX = SseFloorToInt(x0 - extent);
        maxX = SseCeilToInt(x0 + extent);
        minY = SseFloorToInt(y0 - extent);
        maxY = SseCeilToInt(y0 + extent);
        minZ = SseFloorToInt(z0 - extent);
        maxZ = SseCeilToInt(z0 + extent);
        if ((minX | maxX | minY | maxY | minZ | maxZ) & outside) {
            if (minX & outside) minX = 0;
            if (maxX & outside) maxX = size;
            if (minY & outside) minY = 0;
            if (maxY & outside) maxY = size;
            if (minZ & outside) minZ = 0;
            if (maxZ & outside) maxZ = size;
        }

        const unsigned char* const mask = mGrids.mpBegin[level].mMask;
        const unsigned char* const childMask = mGrids.mpBegin[level].mChildMask;
        const SP::cGrid& grid = mGrids.mpBegin[level];
        unsigned children = 0;
        for (int z = minZ; z < maxZ; ++z) {
            for (int y = minY; y < maxY; ++y) {
                for (int x = minX; x < maxX; ++x) {
                    const unsigned code = InterleaveCell(x, y, z);
                    const unsigned index = code >> 3;
                    const unsigned bit = 1 << (code & 7);
                    if (mask[index] & bit) {
                        const unsigned key = ((unsigned)z << 10 | (unsigned)y) << 10 | (unsigned)x;
                        const CellTable cells(grid.mCells);
                        CellNode* const last = cells.end().mpNode;
                        const CellPosition first = cells.find_by_hash(key);
                        if (first.IsNot(last)) {
                            CellNode* const node = cells.find_node(key);
                            if (node != last && ::CellInSphere(*this, radius, pos, key, level)) {
                                eastl::ListNodeBase* const anchor = &node->mValue.second.mObjects.mNode;
                                for (eastl::ListNodeBase* it = anchor->mpNext; it != anchor; it = it->mpNext) {
                                    if (mQueryListIt == mQueryListEnd)
                                        return;
                                    *mQueryListIt++ = NodeValue(it);
                                }
                            }
                        }
                    }
                    children |= childMask[index] & bit;
                }
            }
        }
        if (children == 0)
            return;
    }
}

// @ 0x00701a00
void SP::cHierGrid::BoxRangeQueryFlat(const cSPVector3& p0, const cSPVector3& p1)
{
    const cSPVector3 low = Offset(p0, mOrigin);
    const cSPVector3 high = Offset(p1, mOrigin);

    for (int level = mTopLevel; level <= mLeafLevel; ++level) {
        if (IsGridEmpty(mGrids.mpBegin[level]))
            continue;

        const float radius = mGrids.mpBegin[level].mCellRadius;
        const float scale = mGrids.mpBegin[level].mInvCellSize;
        int minX = SseRoundToInt((low.x - radius) * scale);
        int maxX = SseRoundToInt((high.x + radius) * scale);
        int minY = SseRoundToInt((low.y - radius) * scale);
        int maxY = SseRoundToInt((high.y + radius) * scale);
        int minZ = SseRoundToInt((low.z - radius) * scale);
        int maxZ = SseRoundToInt((high.z + radius) * scale);
        const int size = 1 << level;
        const int outside = ~(size - 1);
        if ((minX | maxX | minY | maxY | minZ | maxZ) & outside) {
            if (minX & outside) minX = 0;
            if (maxX & outside) maxX = size;
            if (minY & outside) minY = 0;
            if (maxY & outside) maxY = size;
            if (minZ & outside) minZ = 0;
            if (maxZ & outside) maxZ = size;
        }

        const unsigned char* const mask = mGrids.mpBegin[level].mMask;
        const unsigned char* const childMask = mGrids.mpBegin[level].mChildMask;
        const SP::cGrid& grid = mGrids.mpBegin[level];
        unsigned children = 0;
        for (int z = minZ; z < maxZ; ++z) {
            for (int y = minY; y < maxY; ++y) {
                for (int x = minX; x < maxX; ++x) {
                    const unsigned code = InterleaveCell(x, y, z);
                    const unsigned index = code >> 3;
                    const unsigned bit = 1 << (code & 7);
                    if (mask[index] & bit) {
                        const unsigned key = ((unsigned)z << 10 | (unsigned)y) << 10 | (unsigned)x;
                        const CellTable cells(grid.mCells);
                        CellNode* const last = cells.end().mpNode;
                        const CellPosition first = cells.find_by_hash(key);
                        if (first.IsNot(last)) {
                            CellNode* const node = cells.find_node(key);
                            if (node != last) {
                                eastl::ListNodeBase* const anchor = &node->mValue.second.mObjects.mNode;
                                for (eastl::ListNodeBase* it = anchor->mpNext; it != anchor; it = it->mpNext) {
                                    if (mQueryListIt == mQueryListEnd)
                                        return;
                                    *mQueryListIt++ = NodeValue(it);
                                }
                            }
                        }
                    }
                    children |= childMask[index] & bit;
                }
            }
        }
        if (children == 0)
            return;
    }
}

static __forceinline void SwapFloats(float& a, float& b) { const float t = a; a = b; b = t; }
// The cells from low to high along one axis, widened by the margin and clipped to the grid.
static __forceinline void CellSpan(float low, float high, float margin, float scale, int size, int& first, int& last)
{
    first = SseFloorToInt((low - margin) * scale);
    last = SseCeilToInt((high + margin) * scale);
    if (last <= 0) {
        last = 0;
        first = 0;
    } else if (first >= size) {
        first = size;
        last = size;
    } else {
        if (first < 0) first = 0;
        if (last >= size) last = size;
    }
}
// InterleaveCell with the three table reads of each half in the order x, y, z from the inside.
static __forceinline unsigned InterleaveCell2(unsigned x, unsigned y, unsigned z)
{
    const unsigned high = (kMortonTable[z >> 5] << 1 | kMortonTable[y >> 5]) << 1 | kMortonTable[x >> 5];
    return ((high << 13 | kMortonTable[z & 0x1f]) << 1 | kMortonTable[y & 0x1f]) << 1 | kMortonTable[x & 0x1f];
}

extern float g_f1485720;   // 0x01485720 (1.0f)
// The part of the segment, from begin to end, that lies between low and low + cellSize along one axis.
static __forceinline void ClipToSlab(float delta, float start, float low, float cellSize, float& first, float& last, float begin, float end)
{
    first = begin;
    last = end;
    if (fabsf(delta) > 0.0f) {
        const float scale = g_f1485720 / delta;
        float enter = (low - start) * scale;
        float leave = (low + cellSize - start) * scale;
        if (enter > leave)
            SwapFloats(enter, leave);
        if (begin > leave)
            last = begin;
        else if (enter > end)
            first = end;
        else {
            if (enter > begin) first = enter;
            if (end > leave) last = leave;
        }
    }
}

// @ 0x00701e40
// Collects the objects of every cell that the segment from p0 to p1 passes, level by level.
void SP::cHierGrid::LineQueryFlat(const cSPVector3& p0, const cSPVector3& p1, float radius)
{
    const cSPVector3 start = Offset(p0, mOrigin);
    const cSPVector3 end = Offset(p1, mOrigin);
    const cSPVector3 delta = Offset(end, start);

    for (int level = mTopLevel; level <= mLeafLevel; ++level) {
        const SP::cGrid& grid = mGrids.mpBegin[level];
        if (IsGridEmpty(grid))
            continue;

        const float cellSize = grid.mCellSize;
        const float margin = grid.mHalfCellSize * 2.0f;
        const float scale = grid.mInvCellSize;
        const int size = 1 << level;
        const unsigned char* const mask = grid.mMask;
        const unsigned char* const childMask = grid.mChildMask;
        unsigned children = 0;

        float lowZ = start.z, highZ = end.z;
        if (lowZ > highZ)
            SwapFloats(lowZ, highZ);
        int minZ, maxZ;
        CellSpan(lowZ, highZ, margin, scale, size, minZ, maxZ);
        for (int z = minZ; z < maxZ; ++z) {
            float t0, t1;
            ClipToSlab(delta.z, start.z, z * cellSize, cellSize, t0, t1, 0.0f, g_f1485720);
            float lowY = delta.y * t0 + start.y, highY = delta.y * t1 + start.y;
            if (lowY > highY)
                SwapFloats(lowY, highY);
            int minY, maxY;
            CellSpan(lowY, highY, margin, scale, size, minY, maxY);
            for (int y = minY; y < maxY; ++y) {
                float u0, u1;
                ClipToSlab(delta.y, start.y, y * cellSize, cellSize, u0, u1, t0, t1);
                float lowX = delta.x * u0 + start.x, highX = delta.x * u1 + start.x;
                if (lowX > highX)
                    SwapFloats(lowX, highX);
                int minX, maxX;
                CellSpan(lowX, highX, margin, scale, size, minX, maxX);
                for (int x = minX; x < maxX; ++x) {
                    const unsigned code = InterleaveCell2(x, y, z);
                    const unsigned index = code >> 3;
                    const unsigned bit = 1 << (code & 7);
                    if (mask[index] & bit) {
                        const unsigned key = ((unsigned)z << 10 | (unsigned)y) << 10 | (unsigned)x;
                        const CellTable cells(grid.mCells);
                        CellNode* const last = cells.end().mpNode;
                        const CellPosition first = cells.find_by_hash(key);
                        if (first.IsNot(last)) {
                            CellNode* const node = cells.find_node(key);
                            if (node != last) {
                                eastl::ListNodeBase* const anchor = &node->mValue.second.mObjects.mNode;
                                for (eastl::ListNodeBase* it = anchor->mpNext; it != anchor; it = it->mpNext) {
                                    if (mQueryListIt == mQueryListEnd)
                                        return;
                                    *mQueryListIt++ = NodeValue(it);
                                }
                            }
                        }
                    }
                    children |= childMask[index] & bit;
                }
            }
        }
        if (children == 0)
            return;
    }
}

// Declarations the functions below use (from s00701a00.cpp).
namespace port_00702500 {
struct AllElements {};
}

namespace port_00702500 {
struct VectorStorage {
    char* mpBegin;
    char* mpEnd;
    char* mpCapacity;
    ~VectorStorage() { if (mpBegin != 0) operator delete[](mpBegin); }
};
}

namespace port_00702500 {
struct OwnedVector : VectorStorage {
    ~OwnedVector();
};
}

namespace port_00702500 {
// @ 0x00702500
OwnedVector::~OwnedVector()
{
    AllElements tag;
    reinterpret_cast<SlotDeque*>(this)->DestroyAll(*reinterpret_cast<int*>(&tag));   // 0x007075e0
}
}

extern "C" unsigned char g_013cc480[];
extern "C" unsigned char g_013eb8a4[];
extern "C" unsigned char g_013ebb38[];
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00702550 {
    __forceinline void f_s00702550() {
        int t1054;
        t1054 = (int)(*(int*)((char*)this));
        if (t1054 != (int)0) {
            operator delete[]((void *)t1054);
        }
    }
};
// @ 0x00702550
void __thiscall PtrVector::Insert(void** pos, void** value)
{
    int t1003;
    int t1004;
    int t1008;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1025;
    int t1027;
    int t1058;
    int t1029;
    int t1030;
    int t1031;
    int t1034;
    int t1035;
    int t1037;
    int t1038;
    int t1039;
    int t1042;
    int t19;
    int t1043;
    int t1046;
    int t1047;
    int t1048;
    int t1049;
    int t1052;
    int t24;
    int t1053;
    int t27;
    t1003 = (int)((int)(this));
    t1004 = (int)(*(int*)((char*)t1003 + 4));
    if (t1004 != (int)*(int*)((char*)t1003 + 8)) {
        t1008 = (int)((int)(((int)value)));
        if ((unsigned int)((int)(((int)value))) >= (unsigned int)((int)(((int)pos)))) {
            if ((unsigned int)((int)(((int)value))) < (unsigned int)(t1004)) {
                t1008 = (int)((int)(((int)value)) + (int)4);
            }
        }
        if (t1004 != (int)0) {
            *(int*)((char*)(t1004)) = (int)(((int)(*(int*)((char*)t1004 - 4))));
        }
        t1010 = (int)(*(int*)((char*)t1003 + 4));
        int* il2c_l = (int*)(t1010) - 1;
        t1012 = (int)((char*)il2c_l - (char*)((int)(((int)pos))));
        t1016 = (int)((int*)(t1010) - (il2c_l - (int*)((int)(((int)pos)))));
        ((void (__cdecl*)(...))(*(int*)g_013cc480))(t1016, (int)(((int)pos)), t1012);
        *(int*)((char*)((int)(((int)pos)))) = (int)(((int)(*(int*)(char*)t1008)));
        *(int*)((char*)t1003 + 4) += (int)4;
        return;
    }
    t1025 = (int)(t1004 - (int)*(int*)(char*)t1003);
    t1027 = (int)(t1025 >> (int)2);
    if ((unsigned int)(t1027) > (unsigned int)0) {
        t1058 = (int)(t1027 + t1027);
    } else {
        t1058 = (int)((int)1);
    }
    if (t1058 != (int)0) {
        t1029 = (int)(t1058 + t1058);
        t1030 = (int)(t1029 + t1029);
        t1031 = (int)operator new[]((unsigned int)t1030, (char const *)g_013eb8a4, 0, 0, (char const *)g_013ebb38, 209);
        t1034 = (int)(t1031);
    } else {
        t1034 = (int)((int)0);
    }
    t1035 = (int)(*(int*)(char*)t1003);
    t1037 = (int)((int)(((int)pos)));
    t1043 = (int)((int*)memcpy((void*)(t1034), (const void*)(t1035), (unsigned int)((char*)t1037 - (char*)t1035)) + ((int*)(t1037) - (int*)(t1035)));
    if (t1043 != (int)0) {
        *(int*)((char*)(t1043)) = (int)(((int)(*(int*)((char*)((int)(((int)value)))))));
    }
    t1046 = (int)(*(int*)((char*)t1003 + 4));
    t1053 = (int)((int*)memcpy((void*)((t1043 + (int)4)), (const void*)((int)(((int)pos))), (unsigned int)((char*)t1046 - (char*)((int)(((int)pos))))) + ((int*)(t1046) - (int*)((int)(((int)pos)))));
    ((il2c_m1_00702550*)(t1003))->f_s00702550();
    *(int*)((char*)(t1003)) = (int)(t1034);
    t27 = (int)(t1058 * (int)4);
    *(int*)((char*)t1003 + 4) = (int)(t1053);
    *(int*)((char*)t1003 + 8) = (int)(((int)(t1034 + t27)));
    return;
}

// @ 0x00702660
__declspec(noinline) void CellMap::ClearBuckets(CellNode** buckets, unsigned count) throw()
{
    int i = 0;
    int v_l4 = i;
    if (static_cast<unsigned>(count) > static_cast<unsigned>(i)) {
        do {
            CellNode* node = buckets[i];
            if (node != 0) {
                do {
                    CellNode* cur = node;
                    node = cur->mpNext;
                    eastl::ListNodeBase* anchor = &cur->mValue.second.mObjects.mNode;
                    eastl::ListNodeBase* it = anchor->mpNext;
                    if (it != anchor) {
                        do {
                            eastl::ListNodeBase* temp = it;
                            it = it->mpNext;
                            operator delete(temp);
                        } while (it != anchor);
                    }
                    operator delete(cur);
                } while (node != 0);
                i = v_l4;
            }
            buckets[i] = 0;
            i = i + 1;
            v_l4 = i;
        } while (static_cast<unsigned>(i) < static_cast<unsigned>(count));
    }
}

// @ 0x007026d0
int SP::cHierGrid::FrustumQuery(SP::cFrustumCull& frustum, int count, void** const buffer)
{
    if (count <= 0)
        return 0;
    void* app = SP::sAppProperties;
    void* renderer = *reinterpret_cast<void**>(static_cast<char*>(app) + 0x3c);
    mDebugDraw = *reinterpret_cast<int*>(static_cast<char*>(renderer) + 0x40) != 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    CullCellList(frustum, 0x100, 0, 0);
    for (eastl::ListNodeBase* node = mOutOfGridObjects.mNode.mpNext; mQueryListIt < mQueryListEnd; node = node->mpNext) {
        if (node == &mOutOfGridObjects.mNode)
            break;
        *mQueryListIt = NodeValue(node);
        mQueryListIt++;
    }
    int result = mQueryListIt - buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result;
}

// @ 0x00702760
int SP::cHierGrid::SphereRangeQuery(float radius, const cSPVector3& pos, int count, void** const buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    SphereRangeQueryFlat(radius, pos);
    for (eastl::ListNodeBase* node = mOutOfGridObjects.mNode.mpNext; mQueryListIt < mQueryListEnd; node = node->mpNext) {
        if (node == &mOutOfGridObjects.mNode)
            break;
        *mQueryListIt = NodeValue(node);
        mQueryListIt++;
    }
    int result = mQueryListIt - buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result;
}

// @ 0x007027e0
int SP::cHierGrid::BoxRangeQuery(const cSPVector3& p0, const cSPVector3& p1, int count, void** const buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    BoxRangeQueryFlat(p0, p1);
    for (eastl::ListNodeBase* node = mOutOfGridObjects.mNode.mpNext; mQueryListIt < mQueryListEnd; node = node->mpNext) {
        if (node == &mOutOfGridObjects.mNode)
            break;
        *mQueryListIt = NodeValue(node);
        mQueryListIt++;
    }
    int result = mQueryListIt - buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result;
}

// @ 0x00702860
int SP::cHierGrid::LineQuery(const cSPVector3& p0, const cSPVector3& p1, float radius, int count, void** const buffer)
{
    if (count <= 0)
        return 0;
    mQueryListIt = buffer;
    mQueryListEnd = buffer + count;
    LineQueryFlat(p0, p1, radius);
    for (eastl::ListNodeBase* node = mOutOfGridObjects.mNode.mpNext; mQueryListIt < mQueryListEnd; node = node->mpNext) {
        if (node == &mOutOfGridObjects.mNode)
            break;
        *mQueryListIt = NodeValue(node);
        mQueryListIt++;
    }
    int result = mQueryListIt - buffer;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    return result;
}

// @ 0x007028e0
CellIter CellMap::DoErase(CellIter i)
{
    CellIter iNext;
    iNext.mpBucket = i.mpBucket;
    iNext.mpNode = i.mpNode->mpNext;
    while (iNext.mpNode == 0)
        iNext.mpNode = *++iNext.mpBucket;

    CellNode* pNode = i.mpNode;
    CellNode* pNodeCurrent = *i.mpBucket;
    if (pNodeCurrent == pNode) {
        *i.mpBucket = pNodeCurrent->mpNext;
    } else {
        CellNode* pNodeNext = pNodeCurrent->mpNext;
        while (pNodeNext != pNode) {
            pNodeCurrent = pNodeNext;
            pNodeNext = pNodeCurrent->mpNext;
        }
        pNodeCurrent->mpNext = pNodeNext->mpNext;
    }
    eastl::ListNodeBase* const anchor = &pNode->mValue.second.mObjects.mNode;
    eastl::ListNodeBase* p = anchor->mpNext;
    while (p != anchor) {
        eastl::ListNodeBase* const pTemp = p;
        p = p->mpNext;
        operator delete(pTemp);
    }
    operator delete(pNode);
    --mnElementCount;
    return iNext;
}

// @ 0x00702980
void* __thiscall CellMap::CloneEntry(CellNode* src)
{
    CellNode* node = static_cast<CellNode*>(operator new(sizeof(CellNode), "Graphics", 0, 0, kEastlAllocFile, 0xd1));
    new (node) CellEntryCopy(src);
    node->mpNext = 0;
    return node;
}

// @ 0x00702a10
CellTable_00702a10::CellTable_00702a10(const CellTable_00702a10& other)
    : mnFunctors(other.mnFunctors), mnBucketCount(other.mnBucketCount), mnElementCount(other.mnElementCount), mRehashPolicy(other.mRehashPolicy)
{
    if (mnElementCount != 0) {
        mpBucketArray = AllocateBuckets(mnBucketCount);
        for (unsigned int i = 0; i < other.mnBucketCount; ++i) {
            const CellEntry_00702a10* source = other.mpBucketArray[i];
            CellEntry_00702a10** destination = mpBucketArray + i;
            while (source) {
                *destination = static_cast<CellEntry_00702a10*>(reinterpret_cast<CellMap*>(this)->CloneEntry(
                    reinterpret_cast<CellNode*>(const_cast<CellEntry_00702a10*>(source))));
                destination = &(*destination)->mpNext;
                source = source->mpNext;
            }
        }
    } else {
        mnBucketCount = 1;
        mpBucketArray = (CellEntry_00702a10**)&eastl::gpEmptyBucketArray[0];
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
}

// eastl::list<void*>::iterator, the type of cObjInfo::mLocation.
static __forceinline ObjectIterator& ObjectLocation(SP::cObjInfo& info) { return *reinterpret_cast<ObjectIterator*>(info.mLocation); }

// eastl::list<void*>::erase(iterator): steps to the next node, then unlinks and frees the one before it.
static __forceinline ObjectIterator EraseObject(ObjectIterator position)
{
    position.mpNode = position.mpNode->mpNext;
    eastl::ListNodeBase* const node = position.mpNode->mpPrev;
    node->mpPrev->mpNext = node->mpNext;
    node->mpNext->mpPrev = node->mpPrev;
    operator delete(node);
    return position;
}

// @ 0x00702af0
void* SP::cHierGrid::Clear(int index)
{
    void* object = 0;
    SP::cObjInfo& info = (*AsSlotDeque(mObjInfoSlots))[index];
    if (info.mCellID == 0xffffffffu) {
        object = NodeValue(ObjectLocation(info).mpNode);
        EraseObject(ObjectLocation(info));
        return object;
    }

    SP::cGrid& grid = mGrids[info.mLevel];
    CellMap& cells = *AsCellMap(grid.mCells);
    HashIterator_00a3b2c0 it;
    cells.Find_00a3b2c0(&it, &info.mCellID);
    if (it.mpNode != cells.mpBucketArray[cells.mnBucketCount]) {
        object = NodeValue(ObjectLocation(info).mpNode);
        EraseObject(ObjectLocation(info));
        if (it.mpNode->mValue.second.mObjects.mNode.mpNext == &it.mpNode->mValue.second.mObjects.mNode) {
            if (info.mLevel > 0 && it.mpNode->mValue.second.mOctantFlags == 0) {
                const int& parentLevel = info.mLevel - 1;
                unsigned int parentID, childIndex;
                GetParentChildInfo(info.mCellID, &parentID, &childIndex);
                CellMap& parentCells = *AsCellMap(mGrids[parentLevel].mCells);
                HashIterator_00a3b2c0 parent;
                parentCells.Find_00a3b2c0(&parent, &parentID);
                if (parent.mpNode != parentCells.mpBucketArray[parentCells.mnBucketCount])
                    parent.mpNode->mValue.second.mOctantFlags &= ~(1 << childIndex);
            }
            if (grid.mMask != 0) {
                unsigned int hash = CellMaskHash(info.mCellID);
                int byteIndex = hash >> 3;
                grid.mMask[byteIndex] &= ~(1 << (hash & 7));
                int level = info.mLevel;
                while (level > 0 && mGrids[level - 1].mMask != 0 && mGrids[level].mMask[byteIndex] == 0 && mGrids[level].mChildMask[byteIndex] == 0) {
                    level--;
                    const int childBit = 1 << (byteIndex & 7);
                    byteIndex >>= 3;
                    mGrids[level].mChildMask[byteIndex] &= ~childBit;
                }
            }
            CellIter found(it.mpNode, it.mpBucket);
            cells.DoErase(found);
            if (cells.mnElementCount == 0) {
                const int level = info.mLevel;
                if (level == mLeafLevel && level == mTopLevel) {
                    mLeafLevel = 0;
                    mTopLevel = 1000;
                } else if (level == mLeafLevel) {
                    for (;;) {
                        mLeafLevel--;
                        if (!(mLeafLevel >= mTopLevel))
                            break;
                        if (mGrids[mLeafLevel].mCells.mnElementCount != 0)
                            break;
                    }
                } else if (level == mTopLevel) {
                    for (;;) {
                        mTopLevel++;
                        if (!(mTopLevel < mLeafLevel))
                            break;
                        if (mGrids[mTopLevel].mCells.mnElementCount != 0)
                            break;
                    }
                }
            }
        }
    }
    return object;
}

// @ 0x00702da0
extern "C" void __fastcall FUN_00702da0(char* self, int edx_unused, int a4)
{
    int t1003;
    int t1004;
    int t1006;
    int t1007;
    int t1008;
    int t1009;
    int t1010;
    int t1011;
    int t1012;
    int t1013;
    int t1014;
    int t1015;
    int t1016;
    int t1017;
    int t1018;
    int t1019;
    int t1020;
    int t1023;
    int t1024;
    t1003 = (int)((int)(self));
    t1004 = (int)(*(int*)((char*)(t1003) + 96));
    t1006 = (int)((int)(a4));
    t1007 = (int)(t1003 + (int)96);
    t1008 = (int)(t1006);
    t1009 = (int)(t1008 & (int)127);
    t1010 = (int)(t1006);
    t1011 = (int)((unsigned int)(t1010) >> (int)7);
    t1012 = (int)(t1009 << (int)4);
    t1013 = (int)(t1012 + (int)*(int*)((char*)(t1004) + (t1011)*4));
    t1014 = (int)(*(int*)((char*)(t1007) + 28));
    t1015 = (int)(*(int*)((char*)(t1013)));
    t1016 = (int)(t1014 & (int)1073741823);
    t1017 = (int)(t1015 & (int)(-1073741824));
    t1018 = (int)(t1016 | t1017);
    t1019 = (int)(t1018 | (int)(-2147483648));
    *(int*)((char*)(t1013)) = (int)(t1019);
    *(int*)((char*)(t1007) + 28) = (int)(t1006);
    if ((int)*(int*)((char*)(t1007) + 24) == t1006) {
        t1020 = (int)(t1007);
        t1023 = (int)((SlotDeque*)(t1020))->DestroySlot((unsigned int)(t1006));
        *(int*)((char*)(t1007) + 24) = (int)(t1023);
    }
    *(int*)((char*)(t1003) + 32) -= (int)1;
    t1024 = (int)(t1003);
    ((SP::cHierGrid*)(t1024))->Clear((unsigned int)(t1006));
    return;
}

// 0x00702da0: not byte-exact; the byte-exact version is in match/slices/s00702da0/s00702da0.cpp
void SP::cHierGrid::Remove(int index)
{
    SlotDeque* slots = AsSlotDeque(mObjInfoSlots);
    unsigned idx = static_cast<unsigned>(index);
    SlotRecord* rec = &slots->mBlocks[idx >> 7][idx & 0x7f];
    unsigned old = slots->mSlotNext;
    rec->mHeader = (old & 0x3fffffff) | (rec->mHeader & 0xc0000000) | 0x80000000;
    slots->mSlotNext = idx;
    if (slots->mSlotFree == idx)
        slots->mSlotFree = slots->DestroySlot(idx);
    mNumObjects -= 1;
    Clear(index);
}

// @ 0x00702f60
CellMap& __thiscall CellMap::Assign(const CellMap& src)
{
    if (this != &src) {
        CellMapTemp tmp(src);
        SwapWith(reinterpret_cast<CellMap*>(&tmp));
    }
    return *this;
}

// @ 0x00702ff0
void __thiscall cGridAccess::Destroy() throw()
{
    if (mMask) {
        operator delete(mMask);
        operator delete(mChildMask);
        mMask = 0;
        mChildMask = 0;
    }
    CellMap* cells = AsCellMap(mCells);
    cells->ClearBuckets(cells->mpBucketArray, cells->mnBucketCount);
    cells->mnElementCount = 0;
    if (cells->mnBucketCount > 1)
        operator delete(cells->mpBucketArray);
}

// @ 0x00703050
cGridAccess* __thiscall cGridAccess::CopyConstruct(const SP::cGrid& src)
{
    mCellSize = src.mCellSize;
    mHalfCellSize = src.mHalfCellSize;
    mInvCellSize = src.mInvCellSize;
    mCellRadius = src.mCellRadius;
    mCentreOrigin.x = src.mCentreOrigin.x;
    mCentreOrigin.y = src.mCentreOrigin.y;
    mCentreOrigin.z = src.mCentreOrigin.z;
    AsCellTable(mCells).CellTable_00702a10::CellTable_00702a10(AsCellTable(src.mCells));
    mMask = src.mMask;
    mChildMask = src.mChildMask;
    return this;
}

// cGrid as eastl's uninitialized_copy constructs it: seven floats, the cell map (copied out of line),
// the two mask pointers.
struct GridCellsV : CellTable_00702a10 {     // hash_map: its copy ctor forwards to the base (0x00702a10)
    unsigned mAllocator;
    GridCellsV(const GridCellsV& x) : CellTable_00702a10(x) {}
};
struct GridV {
    float mCellSize, mHalfCellSize, mInvCellSize, mCellRadius;
    struct V3 { float x, y, z; V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} } mCentre;
    GridCellsV mCells;
    unsigned char* mMask;
    unsigned char* mChildMask;
};
inline void* operator new(unsigned int, GridV* p) { return p; }
inline void operator delete(void*, GridV*) {}
// eastl::generic_iterator<cGrid*> (by value; returned through a hidden pointer)
struct GridIter {
    GridV* mIterator;
    explicit GridIter(GridV* p) : mIterator(p) {}
    GridV& operator*() const { return *mIterator; }
    GridIter& operator++() { ++mIterator; return *this; }
};
inline bool operator!=(const GridIter& a, const GridIter& b) { return a.mIterator != b.mIterator; }
struct GridNotTrivialTag { GridNotTrivialTag() {} };
inline GridIter GridAt(SP::cGrid* p) { return GridIter(reinterpret_cast<GridV*>(p)); }

// @ 0x007030a0
GridIter __cdecl GridUninitCopy(GridIter first, GridIter last, GridIter dest, GridNotTrivialTag)
{
    GridIter currentDest(dest);
    for (; first != last; ++first, ++currentDest)
        ::new (&*currentDest) GridV(*first);
    return currentDest;
}

// @ 0x00703160
void __cdecl GridFillN(GridIter first, unsigned n, const GridV& value, GridNotTrivialTag)
{
    GridIter currentDest(first);
    for (; n > 0; --n, ++currentDest)
        ::new (&*currentDest) GridV(value);
}

// @ 0x00703210
SP::cGrid* __cdecl GridCopyConstructRange(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dst)
{
    for (; first != last; ++first, ++dst)
        ::new (reinterpret_cast<GridV*>(dst)) GridV(*reinterpret_cast<GridV*>(first));
    return dst;
}

// @ 0x007032e0
SP::cGrid* __cdecl GridDestroyRange(SP::cGrid* first, SP::cGrid* last, SP::cGrid* ended)
{
    for (; first != last; first += 1, ended += 1)
        AsGridAccess(first)->Destroy();
    return ended;
}

// @ 0x00703360
SP::cCellInfo* __thiscall CellMap::Index(unsigned* key)
{
    HashIterator it;
    Find_00a3b2c0(&it, key);
    if (it.mpNode != mpBucketArray[mnBucketCount])
        return &it.mpNode->mValue.second;

    // eastl's operator[] inserts Pair(key, Value()) and answers from the iterator insert returns.
    value_type value = { *key, SP::cCellInfo() };
    return &Insert(&it, value, UniqueKeys())->mValue.second;
}

// @ 0x00703470
unsigned __thiscall SlotDeque::CreateSlot(const void* value)
{
    const unsigned* vals = static_cast<const unsigned*>(value);
    unsigned index = mSlotNext;
    if (index != 0x3fffffff) {
        // Reuse a slot from the free list: unlink it, clear its empty bit and overwrite the payload.
        SlotRecord* rec = &mBlocks[index >> 7][index & 0x7f];
        mSlotNext = rec->mHeader & 0x3fffffff;
        rec->mHeader &= 0x7fffffff;
        rec->mGridLevel = static_cast<int>(vals[0]);
        rec->mKey = vals[1];
        rec->mPtr = reinterpret_cast<void*>(vals[2]);
    } else {
        // No free slot: copy the payload out of the caller before the vector grows, append a fresh
        // slot, terminate the previous one and initialise this one's header bit by bit.
        const unsigned v0 = vals[0];
        const unsigned v1 = vals[1];
        const unsigned v2 = vals[2];
        index = static_cast<unsigned>(mBlocksEnd - mBlocks) * 0x80 + mTailIndex - 0x7f;
        Grow();
        mBlocksEnd[-1][mTailIndex].mHeader = 0x80000000;
        if (index != 0)
            mBlocks[(index - 1) >> 7][(index - 1) & 0x7f].mHeader &= 0xbfffffff;
        SlotRecord* rec = &mBlocks[index >> 7][index & 0x7f];
        rec->mHeader |= 0x40000000;
        rec->mHeader &= 0x7fffffff;
        rec->mGridLevel = static_cast<int>(v0);
        rec->mKey = v1;
        rec->mPtr = reinterpret_cast<void*>(v2);
    }
    if (mSlotFree > index)
        mSlotFree = index;
    return index;
}

// @ 0x007035a0
__declspec(noinline) void GridVector::Destroy(SP::cGrid* first, SP::cGrid* last)
{
    for (; first < last; ++first)
        AsGridAccess(first)->Destroy();
}

// @ 0x00703620
SP::cGrid* __cdecl GridCopyForward(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dst)
{
    for (; first != last; first += 1, dst += 1) {
        dst->mCellSize = first->mCellSize;
        dst->mHalfCellSize = first->mHalfCellSize;
        dst->mInvCellSize = first->mInvCellSize;
        dst->mCellRadius = first->mCellRadius;
        dst->mCentreOrigin = first->mCentreOrigin;
        AsCellMap(dst->mCells)->Assign(*AsCellMap(first->mCells));
        dst->mMask = first->mMask;
        dst->mChildMask = first->mChildMask;
    }
    return dst;
}

// @ 0x00703690
SP::cGrid* __cdecl GridAssignBackward(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dstEnd)
{
    if (last != first) {
        do {
            last -= 1;
            dstEnd -= 1;
            dstEnd->mCellSize = last->mCellSize;
            dstEnd->mHalfCellSize = last->mHalfCellSize;
            dstEnd->mInvCellSize = last->mInvCellSize;
            dstEnd->mCellRadius = last->mCellRadius;
            dstEnd->mCentreOrigin = last->mCentreOrigin;
            AsCellMap(dstEnd->mCells)->Assign(*AsCellMap(last->mCells));
            dstEnd->mMask = last->mMask;
            dstEnd->mChildMask = last->mChildMask;
        } while (first != last);
    }
    return dstEnd;
}

// Bytes in a level's occupancy mask: one bit per cell, rounded up to whole words.
static __forceinline int MaskSize(int level) { return level ? ((1 << (level * 3 - 3)) + 3) & ~3 : 4; }
static __forceinline bool IsMaskByteClear(const SP::cGrid& grid, int index) { return grid.mMask[index] == 0 && grid.mChildMask[index] == 0; }

// @ 0x00703700
void SP::cHierGrid::Add(int index, float radius, const cSPVector3& pos, void* object)
{
    const float size = kHierGridRadiusScale * radius * 2.0f;
    int level = 0;
    while (mGrids.mpBegin[level].mHalfCellSize > size && level < mMaxLevel)
        ++level;

    unsigned cellID = PointToCellID(pos, level);
    if (cellID == 0xffffffffu) {
        SP::cObjInfo& info = (*AsSlotDeque(mObjInfoSlots))[index];
        info.mLevel = -1;
        info.mCellID = 0xffffffffu;
        ObjectLocation(info) = AsObjList(mOutOfGridObjects.mNode).Insert(ObjectIterator(&mOutOfGridObjects.mNode), object);
        return;
    }

    SP::cObjInfo& info = (*AsSlotDeque(mObjInfoSlots))[index];
    info.mLevel = level;
    info.mCellID = cellID;
    SP::cGrid& grid = mGrids.mpBegin[level];
    SP::cCellInfo& cell = *AsCellMap(grid.mCells)->Index(&cellID);
    ObjList& objects = AsObjList(cell.mObjects.mNode);
    const bool isNew = objects.mNode.mpNext == &objects.mNode;
    ObjectLocation(info) = objects.Insert(objects.end(), object);
    if (!isNew)
        return;

    if (level > mLeafLevel)
        mLeafLevel = level;
    if (level < mTopLevel)
        mTopLevel = level;
    if (level <= 6) {
        if (grid.mMask == 0) {
            const int bytes = MaskSize(level);
            grid.mMask = new ("Graphics", 0, 0, 0, 0) unsigned char[bytes];
            memset(grid.mMask, 0, bytes);
            grid.mChildMask = new ("Graphics", 0, 0, 0, 0) unsigned char[bytes];
            memset(grid.mChildMask, 0, bytes);
            for (int i = level - 1; i >= 0 && mGrids.mpBegin[i].mMask == 0; --i) {
                const int parentBytes = MaskSize(i);
                mGrids.mpBegin[i].mMask = new ("Graphics", 0, 0, 0, 0) unsigned char[parentBytes];
                mGrids.mpBegin[i].mChildMask = new ("Graphics", 0, 0, 0, 0) unsigned char[parentBytes];
                memset(mGrids.mpBegin[i].mMask, 0, parentBytes);
                memset(mGrids.mpBegin[i].mChildMask, 0, parentBytes);
            }
        }

        // Set the cell's bit, then tell the parent levels while the byte below was empty before.
        const unsigned hash = CellMaskHash(cellID);
        int byteIndex = hash >> 3;
        const int bit = 1 << (hash & 7);
        bool wasClear = IsMaskByteClear(grid, byteIndex);
        mGrids.mpBegin[level].mMask[byteIndex] |= bit;
        if (wasClear) {
            for (int i = level - 1; i >= 0; --i) {
                if (!wasClear)
                    break;
                const SP::cGrid& parentGrid = mGrids.mpBegin[i];
                if (parentGrid.mMask == 0)
                    break;
                const int childBit = 1 << (byteIndex & 7);
                byteIndex >>= 3;
                wasClear = IsMaskByteClear(parentGrid, byteIndex);
                mGrids.mpBegin[i].mChildMask[byteIndex] |= childBit;
            }
        }
    }

    // The nearest occupied ancestor says whether finer levels already have cells in this octant.
    for (int i = level - 1; i >= 0; --i) {
        unsigned parentID, childIndex;
        GetParentChildInfo(cellID, &parentID, &childIndex);
        const CellTable cells(mGrids.mpBegin[i].mCells);
        if (cells.find_by_hash(parentID).IsNot(cells.end().mpNode)) {
            CellNode* const last = cells.end().mpNode;
            HashIterator_00a3b2c0 found;
            AsCellMap(mGrids.mpBegin[i].mCells)->Find_00a3b2c0(&found, &parentID);
            if (found.mpNode != last) {
                SP::cCellInfo& parent = found.mpNode->mValue.second;
                if (level < mLeafLevel && (parent.mOctantFlags & (1 << childIndex)))
                    cell.mOctantFlags = 0xff;
                else
                    cell.mOctantFlags = 0;
                parent.mOctantFlags |= 1 << childIndex;
                return;
            }
        }
        cellID = parentID;
    }
}

// @ 0x00703b60
void SP::cHierGrid::Update(int index, float radius, const cSPVector3& pos)
{
    SP::cObjInfo& info = (*AsSlotDeque(mObjInfoSlots))[index];
    if (info.mCellID == 0xffffffffu) {
        void* const object = Clear(index);
        Add(index, radius, pos, object);
        return;
    }
    const int level = info.mLevel;
    const float size = (kHierGridRadiusScale * radius) * 2.0f;
    const SP::cGrid& grid = mGrids[level];
    if (grid.mHalfCellSize > size && level < mMaxLevel) {
        void* const object = Clear(index);
        Add(index, radius, pos, object);
    } else if (size >= grid.mCellSize && level > 0) {
        void* const object = Clear(index);
        Add(index, radius, pos, object);
    } else if (info.mCellID != PointToCellID(pos, level)) {
        void* const object = Clear(index);
        Add(index, radius, pos, object);
    }
}

// @ 0x00703c80
void __cdecl GridAssignFill(SP::cGrid* first, SP::cGrid* last, const SP::cGrid* src)
{
    for (; first != last; first += 1) {
        first->mCellSize = src->mCellSize;
        first->mHalfCellSize = src->mHalfCellSize;
        first->mInvCellSize = src->mInvCellSize;
        first->mCellRadius = src->mCellRadius;
        first->mCentreOrigin = src->mCentreOrigin;
        AsCellMap(first->mCells)->Assign(*AsCellMap(src->mCells));
        first->mMask = src->mMask;
        first->mChildMask = src->mChildMask;
    }
}

// @ 0x00703ce0
SP::cHierGrid::cHierGrid()
{
    mOrigin.x = 0.0f;
    mOrigin.y = 0.0f;
    mOrigin.z = 0.0f;
    mSize = 0.0f;
    mInvSize = 0.0f;
    mMaxLevel = 0;
    mNumObjects = 0;
    mTopLevel = -1;
    mLeafLevel = -1;
    mGrids.mpBegin = 0;
    mGrids.mpEnd = 0;
    mGrids.mpCapacity = 0;
    eastl::ListNodeBase* const node = &mOutOfGridObjects.mNode;
    *node = eastl::ListNodeBase();
    node->mpNext = node;
    node->mpPrev = node;
    mQueryListIt = 0;
    mQueryListEnd = 0;
    mCellStack.mpBegin = 0;
    mCellStack.mpEnd = 0;
    mCellStack.mpCapacity = 0;
    SlotDeque* slots = AsSlotDeque(mObjInfoSlots);
    slots->mBlocks = 0;
    slots->mBlocksEnd = 0;
    slots->mBlocksCap = 0;
    slots->mTailIndex = 0x7f;
    slots->mSlotFree = 0x3fffffff;
    slots->mSlotNext = 0x3fffffff;
    mDebugDraw = false;
}

// @ 0x00703d50
int SP::cHierGrid::Add(float radius, const cSPVector3& pos, void* extra)
{
    SlotDeque* slots = AsSlotDeque(mObjInfoSlots);
    unsigned value[3];
    value[2] = 0;   // only the third word of the new slot is initialised
    unsigned id = slots->CreateSlot(value);
    mNumObjects += 1;
    Add(static_cast<int>(id), radius, pos, extra);
    return static_cast<int>(id);
}

// @ 0x00703da0
SP::cGrid* __thiscall GridVector::Erase(SP::cGrid* first, SP::cGrid* last)
{
    SP::cGrid* newEnd = GridCopyForward(last, mpEnd, first);
    Destroy(newEnd, mpEnd);
    mpEnd = mpEnd - (last - first);
    return first;
}

// eastl::uninitialized_move_ptr: copies the range, then destroys the old one
inline SP::cGrid* GridUninitMove(SP::cGrid* first, SP::cGrid* last, SP::cGrid* dst)
{
    SP::cGrid* const result = GridCopyConstructRange(first, last, dst);
    GridDestroyRange(first, last, dst);
    return result;
}

// A cGrid on the stack: its copy constructor and destructor are the out-of-line ones.
struct GridTemporary {
    int mStorage[sizeof(SP::cGrid) / 4];
    GridTemporary(const SP::cGrid& value) { AsGridAccess(Get())->CopyConstruct(value); }
    ~GridTemporary() { AsGridAccess(Get())->Destroy(); }
    SP::cGrid* Get() { return reinterpret_cast<SP::cGrid*>(mStorage); }
};

// @ 0x00703df0
void __thiscall GridVector::Insert(SP::cGrid* pos, unsigned n, const SP::cGrid* value)
{
    if (n <= static_cast<unsigned>(mpCapacity - mpEnd)) {
        if (n > 0) {
            // The value may live inside this vector, so work from a copy of it.
            GridTemporary copy(*value);
            const unsigned tail = static_cast<unsigned>(mpEnd - pos);
            SP::cGrid* const oldEnd = mpEnd;
            if (n < tail) {
                GridUninitCopy(GridAt(oldEnd - n), GridAt(oldEnd),
                               GridAt(oldEnd), GridNotTrivialTag());
                mpEnd += n;
                GridAssignBackward(pos, oldEnd - n, oldEnd);
                GridAssignFill(pos, pos + n, copy.Get());
            } else {
                GridFillN(GridAt(oldEnd), n - tail, *GridAt(copy.Get()), GridNotTrivialTag());
                mpEnd += n - tail;
                GridUninitCopy(GridAt(pos), GridAt(oldEnd),
                               GridAt(mpEnd), GridNotTrivialTag());
                mpEnd += tail;
                GridAssignFill(pos, oldEnd, copy.Get());
            }
        }
    } else {
        unsigned have = static_cast<unsigned>(mpEnd - mpBegin);
        unsigned doubled = have > 0 ? have * 2 : 1;
        const unsigned newCap = doubled > have + n ? doubled : have + n;
        SP::cGrid* const newBegin = newCap != 0
            ? static_cast<SP::cGrid*>(operator new(newCap * sizeof(SP::cGrid), "Graphics", 0, 0, kEastlAllocFile, 0xd1)) : 0;
        SP::cGrid* p = GridUninitMove(mpBegin, pos, newBegin);
        GridFillN(GridAt(p), n, *GridAt(const_cast<SP::cGrid*>(value)), GridNotTrivialTag());
        SP::cGrid* q = GridUninitMove(pos, mpEnd, p + n);
        if (mpBegin != 0 && reinterpret_cast<int*>(mpBegin)[-1] != 0)
            operator delete[](mpBegin);
        mpBegin = newBegin;
        mpEnd = q;
        mpCapacity = newBegin + newCap;
    }
}

struct il2c_fv3_s00704060 { float x, y, z; __forceinline il2c_fv3_s00704060(float x_, float y_, float z_) { x = x_; y = y_; z = z_; } };
struct GaitFoot;
template <class T> struct GaitVec { T* erase(T* first, T* last); };  // 0x009e0480, SPCreatureAnim/gait_record.cpp
extern "C" void __cdecl FUN_00f47380(...);
struct il2c_m1_00704060 {
    __forceinline void f_s00704060() {
        int t1012;
        int t1013;
        int t1015;
        int t1023;
        int t1030;
        int t1031;
        int t1032;
        int t1033;
        int t1034;
        int t1035;
        t1012 = (int)(*(int*)((char*)this));
        t1013 = (int)(*(int*)((char*)this + 4));
        t1015 = (int)GridCopyForward((SP::cGrid *)t1013, (SP::cGrid *)t1013, (SP::cGrid *)t1012);
        ((GridVector*)this)->Destroy((SP::cGrid*)t1015, *(SP::cGrid**)((char*)this + 4));
        t1023 = (int)(t1013 - t1012);
        t1030 = (int)(t1023 / (int)(-68));
        t1031 = (int)(t1030);
        t1032 = (int)(t1031 * (int)16);
        t1033 = (int)(t1032 + t1030);
        t1034 = (int)(t1033 + t1033);
        t1035 = (int)(t1034 + t1034);
        *(int*)((char*)((int)this) + 4) += t1035;
    }
};
// @ 0x00704060
bool SP::cHierGrid::Shutdown()
{
    int v_l16;
    int t1006 = (int)this;
    *(il2c_fv3_s00704060*)t1006 = il2c_fv3_s00704060((float)0, (float)0, (float)0);
    int t1011 = (-1);
    *(float*)((char*)t1006 + 12) = (float)0;
    *(float*)((char*)t1006 + 16) = (float)0;
    *(int*)((char*)t1006 + 28) = t1011;
    *(int*)((char*)t1006 + 24) = t1011;
    ((il2c_m1_00704060*)((int)(t1006 + 36)))->f_s00704060();
    int t1036 = *(int*)((char*)t1006 + 56);
    int t1037 = t1006 + 56;
    if (t1036 != t1037) {
        do {
            int t1038 = t1036;
            t1036 = *(int*)t1036;
            operator delete[]((void *)t1038);
        } while (t1036 != t1037);
    }
    int t1042 = t1006 + 76;
    *(int*)t1037 = t1037;
    *(int*)((char*)t1037 + 4) = t1037;
    ((GaitVec<GaitFoot>*)t1042)->erase(*(GaitFoot**)t1042, *(GaitFoot**)((char*)t1042 + 4));
    int t1049 = t1006 + 96;
    ((SlotDeque*)t1049)->DestroyAll((int)v_l16);
    *(int*)((char*)t1049 + 24) = 1073741823;
    *(int*)((char*)t1049 + 28) = 1073741823;
    *(int*)((char*)t1006 + 32) = 0;
    return true;
}

// the grid as Resize default-constructs it: an empty hash table and zeroed sizes
struct GridPolicy_00704140 {
    float mfMaxLoadFactor; float mfGrowthFactor; unsigned mnNextResize;
    GridPolicy_00704140() : mfMaxLoadFactor(1.0f), mfGrowthFactor(2.0f), mnNextResize(0) {}
};
struct GridTable_00704140 {
    unsigned mFunctors; CellNode** mpBucketArray; unsigned mnBucketCount; unsigned mnElementCount; GridPolicy_00704140 mRehashPolicy; unsigned mAllocator;
    GridTable_00704140() : mnBucketCount(0), mnElementCount(0) { reset(); }
    void reset()
    {
        mnBucketCount = 1;
        mpBucketArray = reinterpret_cast<CellNode**>(eastl::gpEmptyBucketArray);
        mnElementCount = 0;
        mRehashPolicy.mnNextResize = 0;
    }
};
struct GridValue_00704140 {
    float mA, mB, mC, mD, mX, mY, mZ; GridTable_00704140 mCells; unsigned mMask; unsigned mChildMask;
    GridValue_00704140() : mA(0.0f), mB(0.0f), mC(0.0f), mD(0.0f), mX(0.0f), mY(0.0f), mZ(0.0f), mMask(0), mChildMask(0)
    {
    }
    ~GridValue_00704140() throw() { reinterpret_cast<cGridAccess*>(this)->Destroy(); }   // 0x00702ff0
};
struct GridVector_00704140 {
    GridValue_00704140* mpBegin; GridValue_00704140* mpEnd; GridValue_00704140* mpCapacity;
    void DoInsertValues(GridValue_00704140* position, unsigned n, const GridValue_00704140& value)   // 0x00703df0
    {
        reinterpret_cast<GridVector*>(this)->Insert(reinterpret_cast<SP::cGrid*>(position), n,
                                                    reinterpret_cast<const SP::cGrid*>(&value));
    }
    GridValue_00704140* erase(GridValue_00704140* first, GridValue_00704140* last)                  // 0x00703da0
    {
        return reinterpret_cast<GridValue_00704140*>(reinterpret_cast<GridVector*>(this)->Erase(
            reinterpret_cast<SP::cGrid*>(first), reinterpret_cast<SP::cGrid*>(last)));
    }
    __forceinline void resize(unsigned n)
    {
        if (n > static_cast<unsigned>(mpEnd - mpBegin))
            DoInsertValues(mpEnd, n - static_cast<unsigned>(mpEnd - mpBegin), GridValue_00704140());
        else
            erase(mpBegin + n, mpEnd);
    }
};

// @ 0x00704140
void __thiscall GridVector::Resize(unsigned n)
{
    reinterpret_cast<GridVector_00704140*>(this)->resize(n);
}

inline void SetCentre(cSPVector3& d, const cSPVector3& a, const cSPVector3& h) { const cSPVector3 c(a.x + h.x, a.y + h.y, a.z + h.z); d.x = c.x; d.y = c.y; d.z = c.z; }
// @ 0x00704260
bool SP::cHierGrid::Init(const cSPVector3& origin, float size, int unused, int maxLevel)
{
    const float halfDiagonal = static_cast<float>(sqrt(3.0) * 0.5);
    (void)unused;
    mOrigin = origin;
    mSize = size;
    mInvSize = 1.0f / size;
    mMaxLevel = maxLevel;
    if (maxLevel <= 0 || maxLevel > 6)
        mMaxLevel = 6;
    mNumObjects = 0;
    mTopLevel = 1000;
    mLeafLevel = 0;
    static_cast<GridVector*>(&mGrids)->Resize(static_cast<unsigned>(mMaxLevel + 1));
    for (int i = 0; i <= mMaxLevel; i++) {
        const float cells = static_cast<float>(1 << i);
        const float cs = mSize / cells;
        mGrids[i].mCellSize = cs;
        mGrids[i].mHalfCellSize = cs * 0.5f;
        mGrids[i].mInvCellSize = cells / mSize;
        mGrids[i].mCellRadius = (halfDiagonal + 1.0f) * cs;
        SetCentre(mGrids[i].mCentreOrigin, mOrigin, cSPVector3(mGrids[i].mHalfCellSize, mGrids[i].mHalfCellSize, mGrids[i].mHalfCellSize));
    }
    // The root cell (id 0) always exists: create it in the coarsest grid and clear its octant flags.
    SP::cGrid* const coarsest = mGrids.mpBegin;
    unsigned rootCell = 0;
    AsCellMap(coarsest->mCells)->Index(&rootCell)->mOctantFlags = 0;
    return true;
}
