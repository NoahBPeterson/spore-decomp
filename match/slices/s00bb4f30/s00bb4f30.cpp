// Slice s00bb4f30: SP::cStarManager::TestIfAllStarsAreReachable (0x00BB4F30, name from the 2008 dev
// PDB; layout from the ModAPI cStarManager: mStarRecordGrid at +0xc8, elements are 0x14-byte vectors).
//
// Signature (from ret 0xc and the stack uses): void (uint startArg, float maxJump, bool flag).
// What it does: if maxJump <= 0 it takes the UFO simulator's max travel distance.  Then, repeatedly:
//   1. clears the "visited" flag (0x40000000, record flags at +0x5c) on every record of the grid;
//   2. flood-fills (a list used as a queue) from the record found by FindStar(startArg, criteria)
//      across neighbours within maxJump (GetStarRecords with a search criteria record);
//   3. for every grid record that was not reached, collects its neighbours within 3*maxJump, splits
//      them by flag, and measures the distance the jump limit would have to grow by (nearest
//      visited-side record, else nearest neighbour, else the 3x limit);  the flag is cleared again;
//   4. if everything was reached it stops, otherwise maxJump = max(maxJump + 1, farthest gap + 1)
//      (and it also stops after a single pass when `flag` is false).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "types.h"
#include <string.h>

typedef unsigned int size_t;
inline void* operator new(size_t, void* p) { return p; }
void* operator new(size_t size, const char* name, int flags, unsigned debugFlags,
                   const char* file, int line);                          // 0x00f473a0
void operator delete[](void* p);                                         // 0x00f47380

struct Vector3 { float x, y, z; };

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
    __forceinline AutoRefCount& operator=(const AutoRefCount& x)
    {
        if (x.mpObject != mpObject) {
            T* const old = mpObject;
            if (x.mpObject)
                x.mpObject->AddRef();
            mpObject = x.mpObject;
            if (old)
                old->Release();
        }
        return *this;
    }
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
    __forceinline StarRef* begin() { return mpBegin; }
    __forceinline StarRef* end() { return mpEnd; }
    __forceinline StarRef* erase(StarRef* position);
    StarRef* erase(StarRef* first, StarRef* last);                     // 0x00e25bd0 (ret 8)
    __forceinline void push_back(const StarRef& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) StarRef(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

StarRef* CopyBackward(StarRef* first, StarRef* last, StarRef* resultEnd);  // 0x00ac97a0 (cdecl)
StarRef* DoCopy(StarRef* first, StarRef* last, StarRef* dest);      // 0x006782c0 (cdecl)

__forceinline StarRef* StarVector::erase(StarRef* position)
{
    if ((position + 1) < mpEnd)
        DoCopy(position + 1, mpEnd, position);
    --mpEnd;
    mpEnd->~StarRef();
    return position;
}

struct StarRecordRow {          // eastl::vector<AutoRefCount<cStarRecord>, sp allocator>, 0x14 bytes
    StarRef* mpBegin;
    StarRef* mpEnd;
    StarRef* mpCapacity;
    sp_vector_allocator mAllocator;
};

// SP::cStarManager::tStarSearchCriteria (retail: 0x1c bytes)
struct StarSearchCriteria {
    uint32_t acceptableStarTypes;   // 0x1fff
    uint32_t acceptableSolarTech;   // 0x3f
    uint32_t miscFilters;
    float    f0c;
    float    maxRadius;             // +0x10
    float    f14;
    uint32_t f18;
};

struct ListNodeBase {
    ListNodeBase* mpNext;
    ListNodeBase* mpPrev;
};
struct ListNode : ListNodeBase {
    cStarRecord* mValue;
};

// eastl::list<cStarRecord*> with the default eastl allocator (EASTL/allocator.h:0xd1)
struct StarList {
    ListNodeBase mAnchor;
    uint32_t mAllocator;
    __forceinline StarList() : mAnchor() { mAnchor.mpNext = &mAnchor; mAnchor.mpPrev = &mAnchor; }
    __forceinline ~StarList()
    {
        ListNodeBase* n = mAnchor.mpNext;
        while (n != &mAnchor) {
            ListNodeBase* const dead = n;
            n = n->mpNext;
            operator delete[](dead);
        }
    }
    __forceinline bool empty() const { return mAnchor.mpNext == &mAnchor; }
    __forceinline void CountNodes() const
    {
        for (const ListNodeBase* n = mAnchor.mpNext; n != &mAnchor; n = n->mpNext) {}
    }
    __forceinline void push_back(cStarRecord* v)
    {
        ListNode* n = (ListNode*)operator new(sizeof(ListNode), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1);
        if (&n->mValue)
            n->mValue = v;
        n->mpNext = &mAnchor;
        n->mpPrev = mAnchor.mpPrev;
        mAnchor.mpPrev->mpNext = n;
        mAnchor.mpPrev = n;
    }
    __forceinline cStarRecord* pop_front()
    {
        ListNodeBase* n = mAnchor.mpNext;
        cStarRecord* v = static_cast<ListNode&>(*n).mValue;
        n->mpPrev->mpNext = n->mpNext;
        n->mpNext->mpPrev = n->mpPrev;
        operator delete[](n);
        return v;
    }
};

struct cUFOSimulator {
    float GetMaxTravelDistance();      // 0x00ffbfc0
};
cUFOSimulator* GetUFOSimulator();                                    // 0x00ffbe50 (cdecl)
float Distance2D(const Vector3* a, const Vector3* b);                // 0x010434e0 (cdecl)
float DistanceSquared(const Vector3* a, const Vector3* b);           // 0x010434c0 (cdecl)
bool StarMatchesCriteria(const Vector3* pos, cStarRecord* star, const StarSearchCriteria* c, float* score);  // 0x00ba6bb0 (cdecl)
extern float gStarGridSpan;                                          // 0x0156c638, width of the star grid


// A "star item" is the UI/gameplay object that owns a star reference at +0x13c.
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

// Helper container sitting at cStarManager+0x16c.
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
    void GatherStars(const Vector3& pos, float radius, StarVector& out);                // 0x00bb0d80 (ret 0xc)
    int MoveReachableToFront(StarVector& stars, const Vector3& pos, float maxDistanceSquared, int maxGroups);  // 0x00ba6e80 (ret 0x10)

    void TestIfAllStarsAreReachable(uint32_t startArg, float maxJump, bool flag);       // 0x00bb4f30

    void FUN_00bb57b0(void* star, void* arg);                                           // 0x00bb57b0 (ret 8)
    cStarItem* GetMatchingItem(cStarItem* h);                                           // 0x00bb5ae0 (ret 4)
    void UpdateStarItem(cStarItem* h, void* arg);                                       // 0x00bb5930 (ret 8)
    void UpdateStarItemTarget(cStarItem* h, void* arg);                                 // 0x00bb5990 (ret 8)
    void FindStarItem(int arg);                                                         // 0x00bb5b50 (ret 4)
    void UpdateItem(void* h, void* arg);                                                // 0x00badd10 (ret 8)
};

__forceinline const float& MaxRef(const float& a, const float& b) { return a < b ? b : a; }

__forceinline StarRef* Find(StarRef* first, StarRef* last, cStarRecord* const& value)
{
    while ((first != last) && !(first->mpObject == value))
        ++first;
    return first;
}
__forceinline bool IsVisited(cStarRecord* r) { return (r->GetFlags() >> 30) & 1; }

// Visible bodies for three callees that retail compiled in the same file.  cl summarises same-file
// callees: without a body it reloads every vector pointer after every call, with these it reloads only
// what the callee can really change.  None of the three gives retail's bytes here; their rows are elsewhere.
//  - DoInsertValue 0x00aea5d0: same logic as the lifted version in slices/s00aea5d0, written with this file's types.
//  - GetStarRecords 0x00bb1080: copy of the matched logic in src/game/SPGonzago/_at_00bb0000.cpp.
//  - FindNearest 0x00ba71b0: copy of the matched logic in slices/s00ba6750.
__declspec(noinline) void StarVector::DoInsertValue(StarRef* position, const StarRef& value)
{
    if (mpEnd != mpCapacity) {
        const StarRef* pValue = &value;
        if ((pValue >= position) && (pValue < mpEnd))
            ++pValue;
        ::new (mpEnd) StarRef(*(mpEnd - 1));
        CopyBackward(position, mpEnd - 1, mpEnd);
        *position = *pValue;
        ++mpEnd;
    } else {
        const size_t oldSize = mpEnd - mpBegin;
        const size_t newCapacity = oldSize ? 2 * oldSize : 1;
        StarRef* const newData = newCapacity ? (StarRef*)operator new(newCapacity * sizeof(StarRef), "Simulator", 0, 0,
            "c:\\BuildAgent\\max-spore001-spore\\CMBuild\\SporeEP1_RL\\Core\\UTFKernel\\EASTL\\include\\EASTL/allocator.h",
            0xd1) : 0;
        memmove(newData, mpBegin, (position - mpBegin) * sizeof(StarRef));
        StarRef* newEnd = newData + (position - mpBegin);
        ::new (newEnd) StarRef(value);
        ++newEnd;
        memmove(newEnd, position, (mpEnd - position) * sizeof(StarRef));
        newEnd += mpEnd - position;
        if (mpBegin)
            SpFree(mpBegin);
        mpBegin = newData;
        mpEnd = newEnd;
        mpCapacity = newData + newCapacity;
    }
}

__declspec(noinline) void cStarManager::GetStarRecords(const Vector3& pos, const StarSearchCriteria& c, StarVector& out)
{
    float radius = c.maxRadius > 0.0f ? c.maxRadius : gStarGridSpan * 1.1f;
    if (c.f14 > 0.0f)
        radius += c.f14;

    static StarVector sNearby;   // 0x01689e24
    sNearby.erase(sNearby.mpBegin, sNearby.mpEnd);
    GatherStars(pos, radius, sNearby);

    int n = sNearby.mpEnd - sNearby.mpBegin;
    if (c.f14 > 0.0f)
        n = MoveReachableToFront(sNearby, pos, c.f14 * c.f14, c.f18);

    for (int i = 0; i < n; ++i) {
        cStarRecord* const star = sNearby.mpBegin[i].mpObject;
        if (StarMatchesCriteria(&pos, star, &c, 0))
            out.push_back(StarRef(star));
    }
}

__declspec(noinline) cStarRecord* cStarManager::FindNearest(const Vector3& pos, const StarVector& v)
{
    float bestScore = 3.402823466e+38f;
    StarRef* p = v.mpBegin;
    cStarRecord* best = 0;
    while (p != v.mpEnd) {
        cStarRecord* const star = p->mpObject;
        const float score = DistanceSquared(&star->GetPosition(), &pos);
        if (score < bestScore) {
            bestScore = score;
            best = star;
        }
        ++p;
    }
    return best;
}
// @ 0x00bb4f30
void cStarManager::TestIfAllStarsAreReachable(uint32_t startArg, float maxJump, bool flag)
{
    bool done = false;
    if (maxJump <= 0.0f) {
        maxJump = GetUFOSimulator()->GetMaxTravelDistance();
        if (maxJump <= 0.0f)
            return;
    }
    StarRecordRow* row;
    StarRef* it;
    do {
        const float limit = 3.0f * maxJump;

        for (row = mpGridBegin; row != mpGridEnd; ++row)
            for (it = row->mpBegin; it != row->mpEnd; ++it)
                it->mpObject->SetFlag(0x40000000, false);

        StarSearchCriteria crit;
        crit.acceptableStarTypes = 0x1fff;
        crit.acceptableSolarTech = 0x3f;
        crit.miscFilters = 0;
        crit.f0c = -1.0f;
        crit.maxRadius = -1.0f;
        crit.f14 = -1.0f;
        crit.f18 = 0;
        cStarRecord* start = FindStar(startArg, &crit);

        StarList queue;
        queue.push_back(start);
        start->SetFlag(0x40000000, true);
        while (!queue.empty()) {
            cStarRecord* cur = queue.pop_front();
            StarVector neighbors;
            crit.maxRadius = maxJump;
            GetStarRecords(cur->GetPosition(), crit, neighbors);
            queue.CountNodes();
            for (StarRef* it = neighbors.mpBegin; it != neighbors.mpEnd; ++it) {
                cStarRecord* nb = it->mpObject;
                if (!(nb->GetFlags() & 0x40000000)) {
                    nb->SetFlag(0x40000000, true);
                    queue.push_back(nb);
                }
            }
        }

        bool allReached = true;
        float farthest = 0.0f;
        for (row = mpGridBegin; row != mpGridEnd; ++row) {
            for (it = row->mpBegin; it != row->mpEnd; ++it) {
                cStarRecord* rec = it->mpObject;
                if (!IsVisited(rec)) {
                    allReached = false;
                    StarVector near;
                    crit.maxRadius = limit;
                    GetStarRecords(rec->GetPosition(), crit, near);
                    StarRef* self = Find(near.begin(), near.end(), rec);
                    if (self != near.end())
                        near.erase(self);

                    StarVector reached;
                    StarVector unreached;
                    unreached.push_back(StarRef(rec));
                    for (StarRef* p = near.begin(); p != near.end(); ++p) {
                        cStarRecord* nb = p->mpObject;
                        if (IsVisited(rec))
                            reached.push_back(StarRef(nb));
                        else
                            unreached.push_back(StarRef(nb));
                    }

                    if (reached.mpBegin != reached.mpEnd) {
                        float minDist = 3.402823466e+38f;
                        for (StarRef* p = reached.mpBegin; p != reached.mpEnd; ++p) {
                            cStarRecord* r = p->mpObject;
                            cStarRecord* nearest = FindNearest(r->GetPosition(), unreached);
                            float d = Distance2D(&nearest->GetPosition(), &r->GetPosition());
                            if (d < minDist)
                                minDist = d;
                        }
                        if (minDist > farthest)
                            farthest = minDist;
                    } else {
                        cStarRecord* nearest = FindNearest(rec->GetPosition(), near);
                        if (nearest) {
                            float d = Distance2D(&nearest->GetPosition(), &rec->GetPosition());
                            if (d > farthest)
                                farthest = d;
                        } else {
                            farthest = limit;
                        }
                    }
                }
                rec->SetFlag(0x40000000, false);
            }
        }

        if (allReached) {
            done = true;
        } else {
            maxJump = MaxRef(maxJump + 1.0f, farthest + 1.0f);
        }
        if (!flag)
            done = true;
    } while (!done);
}

// ---------------------------------------------------------------------------------------------
// Star item helpers (00bb5640..00bb5b70).

// Grid lookup used by the star-item helpers: grid row (id >> 12), slot (id & 0xfff).
__forceinline cStarRecord* FindRecordInGrid(cStarManager* m, uint32_t id)
{
    return m->mpGridBegin[id >> 12].mpBegin[id & 0xfff].mpObject;
}

// @ 0x00bb5930
void cStarManager::UpdateStarItem(cStarItem* h, void* arg)
{
    uint32_t id = h->GetId();
    cStarRecord* rec;
    if (!id)
        rec = mpDefaultRecord;
    else if (id == 0xffffffff)
        rec = 0;
    else
        rec = FindRecordInGrid(this, id);
    FUN_00bb57b0(rec, arg);
    UpdateItem(h, arg);
}

// @ 0x00bb5990
void cStarManager::UpdateStarItemTarget(cStarItem* h, void* arg)
{
    UpdateStarItem(h->mpTarget, arg);
}

// @ 0x00bb5b50
void cStarManager::FindStarItem(int arg)
{
    unsigned char result[8];
    mItemMap.Find(result, arg);
}

// @ 0x00bb5ae0
cStarItem* cStarManager::GetMatchingItem(cStarItem* h)
{
    FUN_00bb57b0(h, 0);
    cStarItemList* list = h->GetItems();
    int n = list->mpEnd - list->mpBegin;
    for (int i = 0; i < n; i++)
    {
        if (h->GetSelectedId() == list->mpBegin[i]->GetItemId())
            return list->mpBegin[i];
    }
    return 0;
}

// ---------------------------------------------------------------------------
// 0x00bb5640: the same code as 0x00bb5640, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00bb5640 {
struct Star {
    virtual int AddRef() = 0;
    virtual int Release() = 0;
    void SetFlag(unsigned nFlag, int bValue);                       // 0x00bb9b00
    int GetEmpireId();                                              // 0x00b1fdb0
};
struct StarPtr {
    Star* mpObject;
    StarPtr(Star* p) : mpObject(p) { if (p) p->AddRef(); }
    StarPtr(const StarPtr& x) : mpObject(x.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~StarPtr() { if (mpObject) mpObject->Release(); }
};
static inline StarPtr* find(StarPtr* first, StarPtr* last, Star* const& value)
{
    while ((first != last) && !(first->mpObject == value))
        ++first;
    return first;
}
// eastl::vector<StarPtr>
struct StarVector {
    StarPtr* mpBegin;
    StarPtr* mpEnd;
    StarPtr* mpCapacity;
    StarPtr* begin() { return mpBegin; }
    StarPtr* end() { return mpEnd; }
    void push_back(const StarPtr& x);                               // 0x00e1c7f0
    static StarPtr* __cdecl copy(StarPtr* first, StarPtr* last, StarPtr* result);  // 0x006782c0
    StarPtr* erase(StarPtr* position)
    {
        if ((position + 1) < mpEnd)
            copy(position + 1, mpEnd, position);
        --mpEnd;
        mpEnd->~StarPtr();
        return position;
    }
};
struct Sector {
    Star** mpStars;
    int    mnData04[4];
};
struct Item {
    int mnData00[31];
    unsigned mnStarId;                  // +0x7c
    int mnData80[10];
    int mnKind;                         // +0xa8
};
struct Empire;
void __cdecl UpdateStar(Star* pStar);                               // 0x00c8c2a0
struct UIManager {
    void Refresh();                                                 // 0x00b26790
};
UIManager* GetUIManager();                                          // 0x00b3d340
struct StarManager {
    int        mnData000[50];
    Sector*    mpSectors;               // +0xc8
    int        mnData0cc[9];
    StarVector mItems;                  // +0xf0
    int        mnData0fc[7];
    StarVector mPending;                // +0x118
    int        mnData124[10];
    Star*      mpDefaultStar;           // +0x14c
    Star* GetStar(unsigned nId)
    {
        if (nId == 0)
            return mpDefaultStar;
        if (nId == 0xffffffff)
            return 0;
        return mpSectors[nId >> 12].mpStars[nId & 0xfff];
    }
    Empire* GetEmpire(int nId);                                     // 0x00ba9370
    void UpdateEmpire(Empire* pEmpire);                             // 0x00bad7a0
    void UpdateItems();                                             // 0x00bb4ba0
    void UnlinkStar(const Item* pItem);
};

// @ 0x00bb5640
void StarManager::UnlinkStar(const Item* pItem)
{
    Star* const pStar = GetStar(pItem->mnStarId);
    if (!pStar)
        return;
    if (pItem->mnKind == 5)
        pStar->SetFlag(2, 0);
    else {
        pStar->SetFlag(1, 0);
        pStar->SetFlag(2, 0);
        pStar->SetFlag(4, 0);
        pStar->SetFlag(0x8000, 1);
        if (find(mPending.begin(), mPending.end(), pStar) == mPending.mpEnd)
            mPending.push_back(StarPtr(pStar));
        Empire* const pEmpire = GetEmpire(pStar->GetEmpireId());
        if (pEmpire)
            UpdateEmpire(pEmpire);
        UpdateStar(pStar);
    }
    for (StarPtr *j = mItems.mpBegin, *jEnd = mItems.mpEnd; j != jEnd; ++j) {
        if (j->mpObject == pStar) {
            mItems.erase(j);
            break;
        }
    }
    UpdateItems();
    GetUIManager()->Refresh();
}
}  // namespace port_00bb5640
