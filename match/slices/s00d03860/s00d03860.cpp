// Slice s00d03860 -- relationship manager internals: mutual-relation flags, the relationship
// maps (tree_map / vector_map) and the subtree release used when a relationship bucket dies.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

inline void* operator new(unsigned int, void* p) { return p; }

namespace SP {

// ---- eastl-ish containers kept as opaque sub-objects -----------------------

// tree_map<unsigned int, unsigned int> bucket: insert(key) yields the value slot.
struct tTreeMap {
    uint8_t pad000[0x18];                               // +0x00 .. +0x17

    uint32_t* Insert(const uint32_t& key);               // 0x00f41aa0
};

// vector_map<unsigned int, unsigned int>: operator[] yields the value slot.
struct tVectorMap {
    uint8_t pad000[0x18];                               // +0x00 .. +0x17

    uint32_t* Index(const uint32_t& key);                // 0x00564a10
};

// eastl::vector_set<unsigned int> used for the pairwise relationship table
// (member of the manager at +0x60).
struct tRelMap {
    uint32_t* mpBegin;                                  // +0x00
    uint32_t* mpEnd;                                    // +0x04
    uint32_t* mpCapacity;                               // +0x08
    uint8_t pad00c[0x18 - 0x0c];                        // +0x0c .. +0x17

    uint32_t* DoInsertValue(uint32_t* pPosition, const uint32_t& value);   // 0x005481d0
    uint32_t* lower_bound(const uint32_t& value)
    {
        uint32_t* p = mpBegin;
        int count = (int)(mpEnd - mpBegin);
        while (count > 0) {
            int half = count >> 1;
            if (p[half] < value) {
                p += half + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        }
        return p;
    }
    void insert_at(uint32_t* pPosition, const uint32_t& value)
    {
        if (pPosition == mpEnd && mpEnd != mpCapacity) {
            uint32_t* p = mpEnd++;
            if (p)
                *p = value;
        } else {
            DoInsertValue(pPosition, value);
        }
    }
    void insert(const uint32_t& value)
    {
        uint32_t* p = lower_bound(value);
        if (p == mpEnd || value < *p)
            insert_at(p, value);
    }
    __declspec(noinline) void InsertRange(const uint32_t* first, const uint32_t* last);
};

// ---- relationship entries -------------------------------------------------

struct tRelNode;

// The payload sub-object that sits at tRelEntry+0x04.
struct tRelSub {
    uint32_t   mSecond;                                 // +0x00 (entry +0x04)
    uint8_t    pad004[0x04];                            // +0x04 .. +0x07
    uint32_t   mValue;                                  // +0x08 (entry +0x0c)
    tRelNode*  mpNode;                                  // +0x0c (entry +0x10)

    void FUN_00d03b10(tRelNode* pNode);
};

// 0x20-byte node of the relationship vector.
struct tRelEntry {
    uint32_t mId;                                       // +0x00
    tRelSub  mSub;                                      // +0x04
    uint32_t mPad014;                                   // +0x14
    uint32_t mPad018;                                   // +0x18
    uint32_t mPad01c;                                   // +0x1c
};

struct tRelChild {
    uint32_t   mId;                                     // +0x00
    tRelChild* mpNext;                                  // +0x04
};

// Nuke sub-object of a relationship node.
struct tRelChainSub {
    uint8_t pad000[0x0c];                               // +0x00 .. +0x0b

    void DoNukeSubtree(uint32_t id);                     // 0x009a9600
};

// 0x30-byte relationship node released by FUN_00d03b10.
struct tRelNode {
    tRelNode*     mpFirst;                              // +0x00
    tRelNode*     mpNext;                               // +0x04
    uint8_t       pad008[0x18];                         // +0x08 .. +0x1f
    tRelChainSub  mSub;                                 // +0x20
    tRelChild*    mpChildList;                          // +0x2c
};

// ---- serialisation of the id vectors -------------------------------------

extern "C" void* __cdecl memmove(void* dst, const void* src, unsigned int n);

struct IStream;
bool ReadInt32(IStream* pStream, uint32_t* pData, uint32_t count, int endian);   // 0x0093a780

struct IStreamHolder {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14();
    virtual IStream* GetStream();                       // vt+0x18
};
struct ISerializer {
    virtual void V00(); virtual void V04(); virtual void V08(); virtual void V0c();
    virtual void V10(); virtual void V14(); virtual void V18();
    virtual bool Finish();                              // vt+0x1c
    virtual IStreamHolder* GetHolder();                 // vt+0x20
};

// eastl::vector<uint32_t>
struct tIdVector {
    uint32_t* mpBegin;                                  // +0x00
    uint32_t* mpEnd;                                    // +0x04
    uint32_t* mpCapacity;                               // +0x08

    void reserve(uint32_t n);                           // 0x00565f50
    void DoInsertValue(uint32_t* position, const uint32_t& value);   // 0x005481d0

    uint32_t* erase(uint32_t* first, uint32_t* last) {
        memmove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
        mpEnd -= (last - first);
        return first;
    }
    void push_back(const uint32_t& value) {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) uint32_t(value);
        else
            DoInsertValue(mpEnd, value);
    }
};

// ---- relationship manager -------------------------------------------------

class cRelationshipManager {
public:
    uint8_t      pad000[0x2c];                          // +0x000 .. +0x02b
    uint32_t     mField02c;                             // +0x02c
    uint8_t      pad030[0x10];                          // +0x030 .. +0x03f
    uint32_t     mField040;                             // +0x040
    uint32_t     mField044;                             // +0x044
    uint8_t      pad048[0x18];                          // +0x048 .. +0x05f
    tRelMap      mRelations;                            // +0x060
    uint8_t      pad078[0x24];                          // +0x078 .. +0x09b
    tRelEntry*   mpEntryBegin;                          // +0x09c
    tRelEntry*   mpEntryEnd;                            // +0x0a0
    uint8_t      pad0a4[0x10];                          // +0x0a4 .. +0x0b3
    tTreeMap     mTreeMap;                              // +0x0b4
    tVectorMap   mVectorMap;                            // +0x0cc

    tRelSub* FUN_00d01ab0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // 0x00d01ab0
    void*    FUN_00d01410(tRelSub* pSub);               // 0x00d01410

    void FUN_00d03860(uint32_t a1, uint32_t a2, bool enabled);
    unsigned char FUN_00d038a0(uint32_t a1, uint32_t a2);
    void StartPeace(uint32_t civilizationA, uint32_t civilizationB);
    void FUN_00d039a0(uint32_t a1);
    void FUN_00d03c40();
    void CalculateRelationshipEvent(uint32_t a1, uint32_t a2);
    void FUN_00d03f60();
    void FUN_00d03fd0();
    void FUN_00d04080(tRelEntry* pEntry);
    void FUN_00d040a0(uint32_t a1);
    void FUN_00d04210();
    void FUN_00d04290(uint32_t a1);
    void CalculateRelationshipCityProximity(uint32_t a1, uint32_t a2);
    void FUN_00d04670(uint32_t a1);
};

} // namespace SP

using namespace SP;

namespace SP {

// @ 0xd03860 FUN_00d03860
void __thiscall cRelationshipManager::FUN_00d03860(uint32_t a1, uint32_t a2, bool enabled)
{
    tRelSub* pSub = FUN_00d01ab0(a1, a2, a1, a2);
    uint32_t* pFlags = (uint32_t*)FUN_00d01410(pSub);
    if (pFlags) {
        if (enabled)
            pFlags[1] |= 8;
        else
            pFlags[1] &= ~8u;
    }
}

// @ 0xd038a0 FUN_00d038a0
unsigned char __thiscall cRelationshipManager::FUN_00d038a0(uint32_t a1, uint32_t a2)
{
    tRelSub* pSub = FUN_00d01ab0(a1, a2, a1, a2);
    uint32_t* pFlags = (uint32_t*)FUN_00d01410(pSub);
    if (pFlags)
        return (pFlags[1] >> 3) & 1;
    return false;
}

// @ 0xd038e0 cRelationshipManager::StartPeace
void __thiscall cRelationshipManager::StartPeace(uint32_t civilizationA, uint32_t civilizationB)
{
    (void)civilizationA;
    (void)civilizationB;
}

// @ 0xd039a0 FUN_00d039a0
void __fastcall FUN_00d039a0(cRelationshipManager* this_, int unused, uint32_t a1)
{
    (void)this_;
    (void)a1;
}

// @ 0x00d03a40
// Reads a counted uint32 list into the vector, replacing its contents.
bool ReadIdVector(ISerializer* pSerializer, tIdVector& ids)
{
    ids.erase(ids.mpBegin, ids.mpEnd);
    uint32_t count = 0;
    IStream* pStream = pSerializer->GetHolder()->GetStream();
    ReadInt32(pStream, &count, 1, 0);
    ids.reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t id;
        pStream = pSerializer->GetHolder()->GetStream();
        ReadInt32(pStream, &id, 1, 0);
        ids.push_back(id);
    }
    return pSerializer->Finish();
}

// @ 0xd03b10 FUN_00d03b10
void __thiscall tRelSub::FUN_00d03b10(tRelNode* pNode)
{
    while (pNode) {
        FUN_00d03b10(pNode->mpFirst);
        tRelChild* pChild = pNode->mpChildList;
        tRelNode* pNext = pNode->mpNext;
        while (pChild) {
            pNode->mSub.DoNukeSubtree(pChild->mId);
            tRelChild* pChildNext = pChild->mpNext;
            delete[] pChild;
            pChild = pChildNext;
        }
        delete[] pNode;
        pNode = pNext;
    }
}

// @ 0xd03b80 SP::GetPropertyListForPersonality
void __cdecl GetPropertyListForPersonality(uint32_t personalityId, void* pOut)
{
    (void)personalityId;
    (void)pOut;
}
void __fastcall FUN_00d03c40(cRelationshipManager* this_, int unused);

// @ 0xd03d70 cRelationshipManager::CalculateRelationshipEvent
void __thiscall cRelationshipManager::CalculateRelationshipEvent(uint32_t a1, uint32_t a2)
{
    (void)a1;
    (void)a2;
}

// @ 0xd03e00 FUN_00d03e00
// vector_set<unsigned int>::insert(first, last)
__declspec(noinline) void __thiscall tRelMap::InsertRange(const uint32_t* first, const uint32_t* last)
{
    for (; first != last; ++first)
        insert(*first);
}

// @ 0xd03e90 FUN_00d03e90
void* __fastcall FUN_00d03e90(tRelMap* this_, int unused, const void* pValue)
{
    (void)this_;
    (void)pValue;
    return 0;
}

// @ 0xd03ef0 FUN_00d03ef0
void __fastcall FUN_00d03ef0(tRelMap* this_, int unused, const void* pKey, void* pOut, bool sideKnown)
{
    (void)this_;
    (void)pKey;
    (void)pOut;
    (void)sideKnown;
}

// @ 0xd03f60 FUN_00d03f60
void __thiscall cRelationshipManager::FUN_00d03f60()
{
    mField040 = mField02c;
    mField044 = 0;

    for (tRelEntry* pEntry = mpEntryBegin; pEntry != mpEntryEnd; ++pEntry) {
        uint32_t key = pEntry->mId;
        uint32_t value = pEntry->mSub.mValue;
        *mTreeMap.Insert(key) = value;
        *mVectorMap.Index(key) = 0;
    }
}

// @ 0xd03fd0 FUN_00d03fd0
void __fastcall FUN_00d03fd0(cRelationshipManager* this_, int unused)
{
    (void)this_;
}

// @ 0xd04080 FUN_00d04080
void __thiscall cRelationshipManager::FUN_00d04080(tRelEntry* pEntry)
{
    mRelations.InsertRange((const uint32_t*)pEntry->mId, (const uint32_t*)pEntry->mSub.mSecond);
}

// eastl::rbtree keyed by a pair of words: insert of a unique key.
struct RelationKey { uint32_t first, second; };
static __forceinline bool KeyLess(const RelationKey& a, const RelationKey& b)
{
    return a.first < b.first || (!(b.first < a.first) && a.second < b.second);
}
struct RelationNodeBase { RelationNodeBase *mpNodeRight, *mpNodeLeft, *mpNodeParent; int mColor; };
struct RelationNode : RelationNodeBase { RelationKey mKey; };
struct RelationUnique {};
RelationNodeBase* __cdecl RelationDecrement(const RelationNodeBase* pNode);   // 0x009215c0
void __cdecl RelationRebalance(RelationNodeBase* pNode, RelationNodeBase* pParent, RelationNodeBase* pAnchor, int side);   // 0x009216a0
struct RelationTree {
    struct InsertResult {
        RelationNode* mpNode;
        bool mbInserted;
        InsertResult(RelationNode* pNode, bool bInserted) : mpNode(pNode), mbInserted(bInserted) {}
    };
    int mCompare;
    RelationNodeBase mAnchor;            // +0x04
    unsigned mnSize;                  // +0x14
    RelationNode* DoCreateNode(const RelationKey& value);   // 0x00d03e90
    __forceinline RelationNode* DoInsertValueImpl(RelationNode* pParent, const RelationKey& value)
    {
        const int side = (pParent == &mAnchor || KeyLess(value, pParent->mKey)) ? 0 : 1;
        RelationNode* const pNodeNew = DoCreateNode(value);
        RelationRebalance(pNodeNew, pParent, &mAnchor, side);
        ++mnSize;
        return pNodeNew;
    }
    InsertResult DoInsertValue(const RelationKey& value, RelationUnique);
};

// @ 0xd040a0
RelationTree::InsertResult RelationTree::DoInsertValue(const RelationKey& value, RelationUnique)
{
    RelationNode* pCurrent = (RelationNode*)mAnchor.mpNodeParent;
    RelationNode* pLowerBound = (RelationNode*)&mAnchor;
    bool bValueLessThanNode = true;

    while (pCurrent) {
        bValueLessThanNode = KeyLess(value, pCurrent->mKey);
        pLowerBound = pCurrent;
        pCurrent = (RelationNode*)(bValueLessThanNode ? pCurrent->mpNodeLeft : pCurrent->mpNodeRight);
    }

    RelationNode* const pParent = pLowerBound;
    if (bValueLessThanNode) {
        if (pLowerBound != mAnchor.mpNodeLeft)
            pLowerBound = (RelationNode*)RelationDecrement(pLowerBound);
        else
            return InsertResult(DoInsertValueImpl(pLowerBound, value), true);
    }
    if (KeyLess(pLowerBound->mKey, value))
        return InsertResult(DoInsertValueImpl(pParent, value), true);
    return InsertResult(pLowerBound, false);
}

// @ 0xd041d0 FUN_00d041d0
tRelEntry* __cdecl FUN_00d041d0(tRelEntry* pFirst, tRelEntry* pLast, tRelEntry* pDest)
{
    if (pFirst == pLast)
        return pDest;

    tRelEntry* pOut = pDest;
    do {
        pFirst->mSub.FUN_00d03b10(pFirst->mSub.mpNode);
        ++pFirst;
        ++pOut;
    } while (pFirst != pLast);
    return pOut;
}

struct RelFace {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void Method(void* listener, int id); // slot +0x24
};
RelFace* RelGetFace(); // 0x00883860
extern int gRelIds[]; // 0x01478d7c
struct RelView {
    char pad0[8];
    char mAt8; // +0x08, the listener passed to each id
    char pad9[0x20 - 9];
    char mFlag; // +0x20
    char pad21[0x88 - 0x21];
    RelFace* mpFace; // +0x88
    void* mpListener;
    int* mpIds;
    int mCount;
    int mZero;
    void After(); // 0x00d03f60
    void Tail();  // 0x00d03c40
};

// @ 0xd04210 FUN_00d04210
void __thiscall cRelationshipManager::FUN_00d04210()
{
    RelView* self = (RelView*)this;
    if (self->mFlag)
        return;
    self->mFlag = 1;
    void* listener = &self->mAt8;
    RelFace* face = RelGetFace();
    self->mpFace = face;
    self->mpListener = listener;
    self->mpIds = gRelIds;
    self->mCount = 4;
    self->mZero = 0;
    if (face && listener) {
        for (unsigned i = 0; i < 4; ++i)
            face->Method(listener, gRelIds[i]);
    }
    self->After();
    self->Tail();
}

// @ 0xd04290 FUN_00d04290
void __fastcall FUN_00d04290(cRelationshipManager* this_, int unused, uint32_t a1)
{
    (void)this_;
    (void)a1;
}

// @ 0xd04320 cRelationshipManager::CalculateRelationshipCityProximity
void __thiscall cRelationshipManager::CalculateRelationshipCityProximity(uint32_t a1, uint32_t a2)
{
    (void)a1;
    (void)a2;
}

// 0x00d04670: not byte-exact; the byte-exact version is the lifted one in match/slices/s00d04670/s00d04670.cpp FUN_00d04670
void __fastcall FUN_00d04670(cRelationshipManager* this_, int unused, uint32_t a1)
{
    (void)this_;
    (void)a1;
}

} // namespace SP

// ---------------------------------------------------------------------------
// 0x00d03c40: the same code as 0x00d03c40, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00d03c40 {
void __cdecl operator delete[](void* p) throw();                    // 0x00f47380
struct PropertyList;
struct IntVector {
    unsigned* mpBegin;
    unsigned* mpEnd;
    unsigned* mpCapacity;
    int       mnAllocator[2];
    IntVector() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
    ~IntVector() { if (mpBegin && mpBegin[-1]) operator delete[](mpBegin); }
    unsigned* begin() const { return mpBegin; }
    unsigned* end() const { return mpEnd; }
};
struct PropertyManager {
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
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void GetListIDs(unsigned nGroup, IntVector& ids);       // +0x48
};
PropertyManager* __cdecl GetPropertyManager();                      // 0x0067de30
const IntVector& __cdecl GetEventIDs();                             // 0x00d026d0
PropertyList* __cdecl GetPropertyList(unsigned nID);                // 0x00d03b80
bool __cdecl GetFloats(PropertyList* pList, unsigned nProperty, int* pCount, float** ppValues);              // 0x006a08b0
struct EventKey { unsigned mnList; unsigned mnEvent; };
struct EventInfo { float mfValue, mfFirst, mfSecond, mfThird, mfFourth, mfFifth; };
struct EventMap { EventInfo& operator[](const EventKey& key); };    // 0x00d039a0
struct RelationshipManager {
    char     mData0[0xe4];
    EventMap mEvents;               // +0xe4
    void Clear();                   // 0x00d00db0
    void Recalculate();
};

// @ 0x00d03c40
void RelationshipManager::Recalculate()
{
    Clear();
    PropertyManager* const pManager = GetPropertyManager();
    IntVector ids;
    pManager->GetListIDs(0x568de14, ids);
    const IntVector& events = GetEventIDs();
    for (unsigned* it = ids.begin(); it != ids.end(); ++it) {
        const unsigned nList = *it;
        PropertyList* const pList = GetPropertyList(nList);
        for (unsigned* itEvent = events.begin(); itEvent != events.end(); ++itEvent) {
            const unsigned nEvent = *itEvent;
            int nCount = 0;
            float* pValues = 0;
            if (GetFloats(pList, nEvent, &nCount, &pValues)) {
                EventKey key;
                key.mnList = nList;
                key.mnEvent = nEvent;
                EventInfo& info = mEvents[key];
                info.mfValue = pValues[0];
                info.mfFirst = pValues[1];
                info.mfSecond = pValues[2];
                info.mfThird = pValues[3];
                info.mfFourth = pValues[4];
                info.mfFifth = pValues[5];
            }
        }
    }
}
}  // namespace port_00d03c40
