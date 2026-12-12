// Functions near 0x00bb4f30 whose own source file is not known yet.
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);                          // 0x00f473a0
void operator delete[](void* p);                                         // 0x00f47380


struct RefObj {
    virtual int AddRef();       // 0x00
    virtual int Release();      // 0x04
};

struct cStarRecord : RefObj {
    uint8_t  pad04[0x38];
    Vector3  mPosition;         // +0x3c
    uint8_t  pad48[0x14];
    uint32_t mFlags;            // +0x5c

    const Vector3& GetPosition();                          // 0x005c65e0
    uint32_t GetFlags();                                   // 0x00c87040
    void SetFlag(uint32_t mask, bool on);                  // 0x00bb9b00 (ret 8)
};

template <class T> struct AutoRefCount {
    T* mpObject;
    __forceinline AutoRefCount(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    __forceinline AutoRefCount(const AutoRefCount& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    __forceinline ~AutoRefCount() { if (mpObject) mpObject->Release(); }
};

struct sp_vector_allocator { uint32_t mData[2]; };
__forceinline void SpFree(void* p)
{
    if (((uint32_t*)p)[-1] != 0)
        operator delete[](p);
}

typedef AutoRefCount<cStarRecord> StarRef;

struct StarVector {
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator mAllocator;

    __forceinline StarVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    __forceinline ~StarVector()
    {
        for (StarRef* p = mpBegin; p < mpEnd; ++p)
            p->~StarRef();
        if (mpBegin)
            SpFree(mpBegin);
    }
    void DoInsertValue(StarRef* position, const StarRef& value);       // 0x00aea5d0 (ret 8)
    __forceinline void insert(StarRef* position, const StarRef& value)
    {
        DoInsertValue(position, value);
    }
    __forceinline void push_back(const StarRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new ((void*)mpEnd++) StarRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

struct StarRecordRow {          // eastl::vector<AutoRefCount<cStarRecord>, sp allocator>, 0x14 bytes
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator mAllocator;
};

struct StarSearchCriteria {
    uint32_t acceptableStarTypes;   // 0x1fff
    uint32_t acceptableSolarTech;   // 0x3f
    uint32_t miscFilters;
    float    f0c;
    float    maxRadius;             // +0x10
    float    f14;
    uint32_t f18;
};

struct cStarItem;
struct cStarItemList {
    cStarItem** mpBegin;
    cStarItem** mpEnd;
};

struct cStarItem {
    uint8_t    pad00[0x13c];
    cStarItem* mpTarget;                        // +0x13c
    uint32_t GetId();                           // 0x00b8d8f0 (thiscall)
    uint32_t GetItemId();                       // 0x00b8dab0 (thiscall)
    uint32_t GetSelectedId();                   // 0x00bb9ae0 (thiscall)
    cStarItemList* GetItems();                  // 0x00bba790 (thiscall)
};

struct StarItemMap {
    void Find(void* out, int arg);              // 0x00bb1560 (thiscall, ret 8)
};

class cStarManager {
public:
    uint8_t pad00[0xc8];
    StarRecordRow* mpGridBegin;                 // +0xc8
    StarRecordRow* mpGridEnd;                   // +0xcc
    uint8_t padD0[0x118 - 0xd0];
    StarVector mPending;                        // +0x118
    uint8_t pad12C[0x14c - 0x12c];
    cStarRecord* mpDefaultRecord;               // +0x14c
    uint8_t pad150[0x16c - 0x150];
    StarItemMap mItemMap;                       // +0x16c

    cStarRecord* FindStar(uint32_t arg, const StarSearchCriteria* c);                   // 0x00bb0e90 (ret 8)
    void GetStarRecords(const Vector3& pos, const StarSearchCriteria& c, StarVector& out);   // 0x00bb1080 (ret 0xc)
    cStarRecord* FindNearest(const Vector3& pos, const StarVector& v);                  // 0x00ba71b0 (ret 8)

    void TestIfAllStarsAreReachable(uint32_t startArg, float maxJump, bool flag);       // 0x00bb4f30

    void FUN_00bb57b0(void* star, void* arg);                                           // 0x00bb57b0 (ret 8)
    cStarItem* GetMatchingItem(cStarItem* h);                                           // 0x00bb5ae0 (ret 4)
    void UpdateStarItem(cStarItem* h, void* arg);                                       // 0x00bb5930 (ret 8)
    void UpdateStarItemTarget(cStarItem* h, void* arg);                                 // 0x00bb5990 (ret 8)
    void FindStarItem(int arg);                                                         // 0x00bb5b50 (ret 4)
    void UpdateItem(void* h, void* arg);                                                // 0x00badd10 (ret 8)
};

__forceinline cStarRecord* FindRecordInGrid(cStarManager* m, uint32_t id)
{
    return m->mpGridBegin[id >> 12].mpBegin[id & 0xfff].mpObject;
}

// @ 0x00bb5b50
void cStarManager::FindStarItem(int arg)
{
    unsigned char result[8];
    mItemMap.Find(result, arg);
}

