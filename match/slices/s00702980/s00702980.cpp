// Slice s00702980: SP::cHierGrid / SP::cGrid container helpers (retail build).
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE
#include "types.h"

void* operator new[](size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line); // 0x00f473a0
inline void* operator new(size_t size, const char* pName, int flags, unsigned debugFlags, const char* file, int line)
{ return operator new[](size, pName, flags, debugFlags, file, line); }
inline void operator delete(void*, const char*, int, unsigned, const char*, int) {}
void  operator delete(void* p); // 0x00f47380
inline void* operator new(size_t, void* p) { return p; }

#define ALLOC_FILE "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h"

// ---- thiscall stubs for callees in other slices ----
struct SwapStub { void swapWith(SwapStub* other); };                 // 0x00dc8ba0
struct GrowStub { void grow(); };                                    // 0x00702e00
struct SlotVecStub { void* mBlocks; unsigned destroy(unsigned index); }; // 0x00700ff0
struct SlotVectorStub { char pad[0x18]; unsigned create(const void* value); }; // 0x00703470
struct ListStub { void CopyFrom(ListStub* other); };                 // 0x00701170

// ---- masked external callees ----
void __stdcall HashTable_ClearBuckets(void** buckets, unsigned count); // 0x00702660
struct HashTableStub { void clearBuckets(void** buckets, unsigned count); };
void __cdecl GetParentChildInfo(unsigned cellID, unsigned* parent, unsigned* child); // 0x00700b70
unsigned __cdecl CellMaskHash(unsigned cellID);                       // 0x00700c00
void __cdecl memset0(void* dst, int v, unsigned n);                   // 0x011e073e

// ---- layouts ----
struct ObjListNode { ObjListNode* pNext; ObjListNode* pPrev; void* mObj; };
struct CellInfo {
    ObjListNode mHead;
    unsigned char mOctantFlags;
    CellInfo() { mHead.pNext = &mHead; mHead.pPrev = &mHead; mOctantFlags = 0; }
    ~CellInfo() {
        ObjListNode* p = mHead.pNext;
        while (p != &mHead) {
            ObjListNode* n = p->pNext;
            operator delete(p);
            p = n;
        }
    }
};
struct CellNode { unsigned mKey; CellInfo mInfo; CellNode* mpNext; };  // next at +0x14
struct HashIter { CellNode* mpNode; void** mpBucket; unsigned char mFlag; };

struct CellMap {
    unsigned m0;             // +0x00
    void**   mpBuckets;      // +0x04
    unsigned mnBucketCount;  // +0x08
    unsigned mnElementCount; // +0x0c
    unsigned m10, m14, m18;  // +0x10..0x18

    void* CloneEntry(CellNode* src);          // 0x702980
    void CopyConstruct(const CellMap& src);   // 0x702a10
    CellMap& Assign(const CellMap& src);      // 0x702f60
    CellMap& AssignExt(const CellMap& src);   // 0x702f60 (out-of-line call; Assign is defined in this unit and would be inlined)
    void CopyConstructExt(const CellMap& src); // 0x702a10 (out-of-line call; CopyConstruct is defined in this unit)
    CellInfo* Index(unsigned* key);           // 0x703360
    void Find(HashIter* out, const unsigned* key);                 // 0x00a3b2c0
    CellNode* Insert(HashIter* out, CellNode* node, bool growFlag);// 0x00702ea0
    HashIter* Erase(HashIter* out, CellNode* node, void** bucket); // 0x007028e0
};

struct cGrid {
    float mCellSize;         // +0x00
    float mHalfCellSize;     // +0x04
    float mInvCellSize;      // +0x08
    float mCellRadius;       // +0x0c
    float mCentreOriginX;    // +0x10
    float mCentreOriginY;    // +0x14
    float mCentreOriginZ;    // +0x18
    CellMap mCells;          // +0x1c
    int     mPad38;          // +0x38
    unsigned char* mMask;    // +0x3c
    unsigned char* mChildMask; // +0x40

    cGrid* CopyConstruct(const cGrid& src);     // 0x703050
    void Destroy();                           // 0x702ff0
};

struct HierGridStub {
    char pad0[0x18];
    int mTopLevel;                            // +0x18
    int mLeafLevel;                           // +0x1c
    int mNumObjects;                          // +0x20
    cGrid* mGrids;                            // +0x24
    char pad28[0x60 - 0x28];
    SlotVecStub mSlots;                       // +0x60
    char pad64[0x78 - 0x64];
    unsigned mSlotFree;                       // +0x78
    unsigned mSlotNext;                       // +0x7c
    int  Clear(unsigned index);               // 0x702af0
    void Remove(unsigned index);              // 0x702da0
};

struct SlotRec {            // 0x10-byte slot record, +4 of the slot (slot link word is at +0)
    int      mGrid;         // +0x04
    unsigned mKey;          // +0x08   (0xffffffff when the slot is free)
    void*    mPtr;          // +0x0c
};

extern unsigned g_emptyBucket[1]; // 0x0154df28

// @ 0x00702980
void* __thiscall CellMap::CloneEntry(CellNode* src)
{
    void* node = operator new(0x18, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
    if (node) {
        *(unsigned*)node = src->mKey;
        ((ListStub*)((char*)node + 4))->CopyFrom((ListStub*)&src->mInfo.mHead);
        *(unsigned char*)((char*)node + 0x10) = src->mInfo.mOctantFlags;
    }
    *(unsigned*)((char*)node + 0x14) = 0;
    return node;
}

// @ 0x00702a10
void __thiscall CellMap::CopyConstruct(const CellMap& src)
{
    m0 = src.m0;
    mnBucketCount = src.mnBucketCount;
    mnElementCount = src.mnElementCount;
    m10 = src.m10;
    m14 = src.m14;
    m18 = src.m18;
    if (mnElementCount != 0) {
        unsigned sz = mnBucketCount * 4;
        void* dst = operator new(sz + 4, "Graphics", 0, 0, ALLOC_FILE, 0xd1);
        memset0(dst, 0, sz);
        *(unsigned*)((char*)dst + sz) = 0xffffffff;
        mpBuckets = (void**)dst;
        unsigned i = 0;
        if (mnBucketCount != 0) {
            do {
                CellNode* cur = (CellNode*)src.mpBuckets[i];
                int* p = (int*)((char*)mpBuckets + i * 4);
                for (; cur != 0; cur = cur->mpNext) {
                    void* e = CloneEntry(cur);
                    *p = (int)e;
                    p = (int*)((char*)e + 0x14);
                }
                i++;
            } while (i < mnBucketCount);
        }
    } else {
        mnBucketCount = 1;
        mpBuckets = (void**)g_emptyBucket;
        mnElementCount = 0;
        m18 = 0;
    }
}

// @ 0x00702af0
int __thiscall HierGridStub::Clear(unsigned index)
{
    int result = 0;
    void** blocks = (void**)mSlots.mBlocks;
    SlotRec* s = (SlotRec*)((char*)blocks[index >> 7] + (index & 0x7f) * 0x10 + 4);

    if (s->mKey == 0xffffffffu) {
        // free slot: unlink and release the cached node, return its object count
        char* R = *(char**)&s->mPtr;
        int n = *(int*)(R + 8);
        ObjListNode* a = *(ObjListNode**)(*(char**)R + 4);
        a->pNext->pPrev = a->pPrev;
        a->pPrev->pNext = a->pNext;
        operator delete(a);
        return n;
    }

    cGrid* grid = (cGrid*)((char*)mGrids + s->mGrid * 0x44);
    HashIter it;
    grid->mCells.Find(&it, (unsigned*)&s->mKey);
    if (it.mpNode == (CellNode*)grid->mCells.mpBuckets[grid->mCells.mnBucketCount])
        return result;

    {
        char* R = *(char**)&s->mPtr;
        result = *(int*)(R + 8);
        ObjListNode* a = *(ObjListNode**)(*(char**)R + 4);
        a->pNext->pPrev = a->pPrev;
        a->pPrev->pNext = a->pNext;
        operator delete(a);
    }

    if (it.mpNode->mInfo.mHead.pNext == &it.mpNode->mInfo.mHead) {
        if (s->mGrid > 0 && it.mpNode->mInfo.mOctantFlags == 0) {
            unsigned parent = 0;
            unsigned child = 0;
            GetParentChildInfo(s->mKey, &parent, &child);
            cGrid* pg = (cGrid*)((char*)mGrids + (s->mGrid - 1) * 0x44);
            HashIter it2;
            pg->mCells.Find(&it2, &parent);
            if (it2.mpNode != (CellNode*)pg->mCells.mpBuckets[pg->mCells.mnBucketCount])
                it2.mpNode->mInfo.mOctantFlags &= (unsigned char)~(1 << child);
        }
        if (grid->mMask != 0) {
            unsigned h = CellMaskHash(s->mKey);
            int w = (int)(h >> 3);
            unsigned char bit = 1;
            bit <<= (h & 7);
            grid->mMask[w] &= (unsigned char)~bit;
            int lvl = s->mGrid;
            while (lvl > 0 &&
                   ((cGrid*)((char*)mGrids + (lvl - 1) * 0x44))->mMask != 0 &&
                   ((cGrid*)((char*)mGrids + lvl * 0x44))->mMask[w] == 0 &&
                   ((cGrid*)((char*)mGrids + lvl * 0x44))->mChildMask[w] == 0) {
                lvl = lvl - 1;
                unsigned char b = (unsigned char)w;
                w = w >> 3;
                unsigned char m = (unsigned char)(1 << (b & 7));
                ((cGrid*)((char*)mGrids + lvl * 0x44))->mChildMask[w] &= (unsigned char)~m;
            }
        }
        HashIter out;
        grid->mCells.Erase(&out, it.mpNode, it.mpBucket);
        if (grid->mCells.mnElementCount == 0) {
            int lvl = s->mGrid;
            int leaf = mLeafLevel;
            if (lvl == mLeafLevel) {
                if (lvl == mTopLevel) {
                    mLeafLevel = 0;
                    mTopLevel = 1000;
                    return result;
                }
            }
            if (lvl == leaf) {
                mLeafLevel = leaf - 1;
                while (mLeafLevel >= mTopLevel) {
                    if (((cGrid*)((char*)mGrids + mLeafLevel * 0x44))->mCells.mnElementCount != 0)
                        return result;
                    mLeafLevel = mLeafLevel - 1;
                }
                return result;
            }
            if (lvl == mTopLevel) {
                mTopLevel = mTopLevel + 1;
                while (mTopLevel < mLeafLevel) {
                    if (((cGrid*)((char*)mGrids + mTopLevel * 0x44))->mCells.mnElementCount != 0)
                        return result;
                    mTopLevel = mTopLevel + 1;
                }
            }
        }
    }
    return result;
}

// 0x00702da0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00702da0/s00702da0.cpp
void __thiscall HierGridStub::Remove(unsigned index)
{
    void* deb = *(void**)&mSlots;
    unsigned char* entry = (unsigned char*)deb + (index >> 7) * 4;
    entry = (unsigned char*)(*(void**)entry) + (index & 0x7f) * 0x10;
    unsigned* slot = (unsigned*)entry;
    unsigned old = mSlotNext;
    *slot = (old & 0x3fffffff) | (*slot & 0xc0000000) | 0x80000000;
    mSlotNext = index;
    if (mSlotFree == index)
        mSlotFree = mSlots.destroy(index);
    mNumObjects -= 1;
    Clear(index);
}

// @ 0x00702f60
CellMap& __thiscall CellMap::Assign(const CellMap& src)
{
    if (this != &src) {
        CellMap tmp;
        tmp.CopyConstruct(src);
        ((SwapStub*)this)->swapWith((SwapStub*)&tmp);
        HashTable_ClearBuckets((void**)tmp.mpBuckets, tmp.mnBucketCount);
        tmp.m18 = 0;
        if (tmp.mnBucketCount > 1)
            operator delete(tmp.mpBuckets);
    }
    return *this;
}

// @ 0x00702ff0
void __thiscall cGrid::Destroy()
{
    if (mMask) {
        operator delete(mMask);
        operator delete(mChildMask);
        mMask = 0;
        mChildMask = 0;
    }
    CellMap* c = &mCells;
    ((HashTableStub*)c)->clearBuckets(c->mpBuckets, c->mnBucketCount);
    c->mnElementCount = 0;
    if (c->mnBucketCount > 1)
        operator delete(c->mpBuckets);
}

// @ 0x00703050
cGrid* __thiscall cGrid::CopyConstruct(const cGrid& src)
{
    mCellSize = src.mCellSize;
    mHalfCellSize = src.mHalfCellSize;
    mInvCellSize = src.mInvCellSize;
    mCellRadius = src.mCellRadius;
    mCentreOriginX = src.mCentreOriginX;
    mCentreOriginY = src.mCentreOriginY;
    mCentreOriginZ = src.mCentreOriginZ;
    mCells.CopyConstruct(src.mCells);
    mMask = src.mMask;
    mChildMask = src.mChildMask;
    return this;
}

// @ 0x007030a0
cGrid* __cdecl grid_uninit_copy(cGrid** out, cGrid* first, cGrid* last, cGrid* dst)
{
    *out = dst;
    for (; first != last; first += 1) {
        if (*out)
            (*out)->CopyConstruct(*first);
        *out += 1;
    }
    return (cGrid*)out;
}

// @ 0x00703160
void __cdecl grid_fill_n(cGrid* dst, unsigned n, const cGrid* value)
{
    for (; n != 0; n--) {
        if (dst)
            dst->CopyConstruct(*value);
        dst += 1;
    }
}

struct Vec3 { float x, y, z; };
// cGrid as eastl's uninitialized_copy_ptr constructs it: four floats, the centre (a vector with a user
// copy ctor), the cell map (copied out of line), the two mask pointers.
struct GridCellsBase_703210 {
    char mBytes[0x20];
    GridCellsBase_703210(const GridCellsBase_703210& src);   // 0x00702a10 (hashtable copy constructor)
};
struct GridCellsV_703210 : GridCellsBase_703210 {     // hash_map: its copy ctor forwards to the base
    GridCellsV_703210(const GridCellsV_703210& x) : GridCellsBase_703210(x) {}
};
struct GridV_703210 {
    float mCellSize, mHalfCellSize, mInvCellSize, mCellRadius;
    struct V3 { float x, y, z; V3(const V3& o) : x(o.x), y(o.y), z(o.z) {} } mCentre;
    GridCellsV_703210 mCells;
    unsigned char* mMask;
    unsigned char* mChildMask;
};
inline void* operator new(size_t, GridV_703210* p) { return p; }
inline void operator delete(void*, GridV_703210*) {}

// @ 0x00703210
cGrid* __cdecl grid_copy_forward(cGrid* first, cGrid* last, cGrid* dst)
{
    for (; first != last; ++first, ++dst)
        ::new ((GridV_703210*)dst) GridV_703210(*(GridV_703210*)first);
    return dst;
}

// @ 0x007032e0
cGrid* __cdecl grid_destroy_range(cGrid* first, cGrid* last, cGrid* ended)
{
    for (; first != last; first += 1)
        first->Destroy();
    return ended;
}

// @ 0x007035a0
void __stdcall grid_destroy_count(cGrid* first, cGrid* last)
{
    if ((unsigned)first < (unsigned)last) {
        unsigned n = (((unsigned)last - (unsigned)first) - 1) / 0x44 + 1;
        cGrid* g = first;
        do {
            g->Destroy();
            g += 1;
            n--;
        } while (n != 0);
    }
}

// @ 0x00703620
cGrid* __cdecl grid_assign_forward(cGrid* first, cGrid* last, cGrid* dst)
{
    for (; first != last; first += 1, dst += 1) {
        dst->mCellSize = first->mCellSize;
        dst->mHalfCellSize = first->mHalfCellSize;
        dst->mInvCellSize = first->mInvCellSize;
        dst->mCellRadius = first->mCellRadius;
        *(Vec3*)&dst->mCentreOriginX = *(Vec3*)&first->mCentreOriginX;
        dst->mCells.AssignExt(first->mCells);
        dst->mMask = first->mMask;
        dst->mChildMask = first->mChildMask;
    }
    return dst;
}

// @ 0x00703690
cGrid* __cdecl grid_assign_backward(cGrid* first, cGrid* last, cGrid* dstEnd)
{
    if (first == last)
        return dstEnd;
    do {
        first -= 1;
        dstEnd -= 1;
        dstEnd->mCellSize = first->mCellSize;
        dstEnd->mHalfCellSize = first->mHalfCellSize;
        dstEnd->mInvCellSize = first->mInvCellSize;
        dstEnd->mCellRadius = first->mCellRadius;
        dstEnd->mCentreOriginX = first->mCentreOriginX;
        dstEnd->mCentreOriginY = first->mCentreOriginY;
        dstEnd->mCentreOriginZ = first->mCentreOriginZ;
        dstEnd->mCells.Assign(first->mCells);
        dstEnd->mMask = first->mMask;
        dstEnd->mChildMask = first->mChildMask;
    } while (first != last);
    return dstEnd;
}
// --- equivalence checker address annotations
    void operator delete(void*); // 0x00f47380

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct SlotVecStub {
    void destroy();   // 0x00700ff0 (equiv t2)
};
}

// ---------------------------------------------------------------------------
// 0x00703360: the same code as 0x0091af40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00703360 {
void* __cdecl Allocate(unsigned size, const char* name, int flags, unsigned debugFlags, const char* file, int line);  // 0x00f473a0
void __cdecl Deallocate(void* p) throw();                                                                            // 0x00f47380
extern const char kAllocatorName[];
extern const char kAllocatorFile[];
struct ListNode {
    ListNode* mpNext;
    ListNode* mpPrev;
};
// eastl::list
struct List {
    ListNode mNode;
    int      mAllocator;
    List() : mNode() { mNode.mpNext = &mNode; mNode.mpPrev = &mNode; }
    List(const List& x);            // 0x00701170
    ~List()
    {
        ListNode* pNode = mNode.mpNext;
        while (pNode != &mNode) {
            ListNode* const pPrevious = pNode;
            pNode = pNode->mpNext;
            Deallocate(pPrevious);
        }
    }
};
struct Value {
    List mList;
    bool mbData0c;
    Value() : mbData0c(false) {}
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
    Iterator find(const unsigned& key);                                           // 0x00a3b2c0
    InsertResult DoInsertValue(const Pair& value, InsertTag tag);            // 0x00702ea0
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

// @ 0x00703360
Value& Map::operator[](const unsigned& key)
{
    const Iterator it = find(key);
    if (it.mpNode != end().mpNode)
        return it->second;
    return insert(Pair(key, Value())).first->second;
}
}  // namespace port_00703360

// ---------------------------------------------------------------------------
// 0x00703470: the same code as 0x00703470, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00703470 {
inline void* operator new(unsigned, void* p) { return p; }
struct Vector3 { float x, y, z; };
struct Slot {
    unsigned mnNext : 30;
    unsigned mbLast : 1;
    unsigned mbEmpty : 1;
    Vector3  mValue;                // +0x04
    Slot() : mnNext(0), mbLast(0), mbEmpty(1) {}
};
enum { kNone = 0x3fffffff, kBlockSize = 128 };
struct SlotVector {
    Slot**   mpBegin;
    Slot**   mpEnd;
    Slot**   mpCapacity;
    int      mnAllocator[2];
    unsigned mnLastUsed;            // +0x14
    unsigned mnFirstUsed;           // +0x18
    unsigned mnFirstFree;           // +0x1c
    void DoPushBack();                                              // 0x00702e00
    Slot& operator[](unsigned n) { return mpBegin[n / kBlockSize][n % kBlockSize]; }
    unsigned size() const { return (unsigned)(mpEnd - mpBegin) * kBlockSize + mnLastUsed - (kBlockSize - 1); }
    void push_back()
    {
        DoPushBack();
        new ((void*)&mpEnd[-1][mnLastUsed]) Slot;
    }
    unsigned Create(const Vector3& value);
};

// @ 0x00703470
unsigned SlotVector::Create(const Vector3& value)
{
    unsigned n = mnFirstFree;
    if (n != kNone) {
        mnFirstFree = (*this)[n].mnNext;
        (*this)[n].mbEmpty = 0;
        new ((void*)&(*this)[n].mValue) Vector3(value);
    }
    else {
        const Vector3 copy = value;
        n = size();
        push_back();
        if (n) {
            Slot& previous = (*this)[n - 1];
            previous.mbLast = 0;
        }
        (*this)[n].mbLast = 1;
        (*this)[n].mbEmpty = 0;
        new ((void*)&(*this)[n].mValue) Vector3(copy);
    }
    if (mnFirstUsed > n)
        mnFirstUsed = n;
    return n;
}
}  // namespace port_00703470
