// Slice s00d03860 -- relationship manager internals: mutual-relation flags, the relationship
// maps (tree_map / vector_map) and the subtree release used when a relationship bucket dies.
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE2 /fp:fast
#include "types.h"

#pragma warning(disable : 4100)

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

// Key of the pairwise relationship table (two civilization ids).
struct tRelKey {
    uint32_t mFirst;                                    // +0x00
    uint32_t mSecond;                                   // +0x04
};

struct tRelNode;

// Result of an insert: the node and whether it was newly created.
struct tRelInsertResult {
    tRelNode* mpNode;                                   // +0x00
    uint8_t   mbInserted;                               // +0x04
};

// eastl rbtree anchor node (the tree header; its address is the end() sentinel).
struct tRBAnchor {
    tRelNode* mpRight;                                  // +0x00
    tRelNode* mpLeft;                                   // +0x04  leftmost node when used as the header
    tRelNode* mpParent;                                 // +0x08
    uint32_t  mColor;                                   // +0x0c
};

// map used for the pairwise relationship table (member of the manager at +0x60).
struct tRelMap {
    uint32_t  mPad000;                                  // +0x00
    tRBAnchor mAnchor;                                  // +0x04
    uint32_t  mSize;                                    // +0x14

    __declspec(noinline) void FUN_00d03e00(uint32_t first, uint32_t second);
    tRelNode* FUN_00d03e90(const tRelKey* pValue);       // 0x00d03e90 (ret 4) builds a node
    tRelInsertResult* FUN_00d040a0(tRelInsertResult* pOut, const tRelKey* pValue, const void* pUnused);   // 0x00d040a0 (ret 0xc)
};

// eastl rbtree helpers (cdecl).
tRelNode* __cdecl FUN_00921580(tRelNode* pNode);                                    // 0x00921580 RBTreeIncrement
tRelNode* __cdecl FUN_009215c0(const tRelNode* pNode);                              // 0x009215c0 RBTreeDecrement
void      __cdecl FUN_00921880(tRelNode* pNode, tRBAnchor* pAnchor);                // 0x00921880 RBTreeErase
void      __cdecl FUN_009216a0(tRelNode* pNode, tRelNode* pParent, tRBAnchor* pAnchor, uint32_t side); // 0x009216a0 RBTreeInsert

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
    tRelNode*     mpFirst;                              // +0x00  (rbtree right link)
    tRelNode*     mpNext;                               // +0x04  (rbtree left link)
    uint8_t       pad008[0x08];                         // +0x08 .. +0x0f
    uint32_t      mKeyA;                                // +0x10  first civilization of the pair
    uint32_t      mKeyB;                                // +0x14  second civilization of the pair
    uint8_t       pad018[0x08];                         // +0x18 .. +0x1f
    tRelChainSub  mSub;                                 // +0x20
    tRelChild*    mpChildList;                          // +0x2c
};

// ---- relationship manager -------------------------------------------------

// Players' relationship lookup table at cRelationshipManager+0xe4.
struct tRelLookup {
    uint8_t pad000[0x04];

    uint32_t FUN_00d039a0(const uint32_t* pKey);        // 0x00d039a0 (ret 4)
};

struct cEmpire;
// SP::cStarManager (only the lookup used here).
struct cStarManager {
    cEmpire* FUN_00ba9370(uint32_t id);                 // 0x00ba9370 GetEmpireByID (ret 4)
};
cStarManager* __cdecl SP_StarManager();                 // 0x00b3d2a0
uint32_t __cdecl FUN_00b5b800();                        // 0x00b5b800 GetCurrentGameMode
uint32_t __fastcall FUN_00c30e80(cEmpire* pEmpire);     // 0x00c30e80
void __cdecl FUN_00d009a0(uint32_t* pA, uint32_t* pB);  // 0x00d009a0 orders a pair of ids

class cRelationshipManager {
public:
    uint8_t      pad000[0x24];                          // +0x000 .. +0x023
    tRelSub      mDefaultSub;                           // +0x024
    uint8_t      pad034[0x0c];                          // +0x034 .. +0x03f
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
    tRelLookup   mLookup;                               // +0x0e4

    tRelSub* FUN_00d01ab0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // 0x00d01ab0
    void*    FUN_00d01410(tRelSub* pSub);               // 0x00d01410
    tRelSub* FUN_00d01ab0(uint32_t a1, uint32_t a2);    // 0x00d01ab0 (ret 8): the relationship between two civs
    void     FUN_00d015d0(tRelSub* pSub, uint32_t a1, uint32_t a2, uint32_t event, uint32_t value); // 0x00d015d0 (ret 0x14)

    void FUN_00d03860(uint32_t a1, uint32_t a2, bool enabled);
    unsigned char FUN_00d038a0(uint32_t a1, uint32_t a2);
    void StartPeace(uint32_t civilizationA, uint32_t civilizationB);
    void FUN_00d039a0(uint32_t a1);
    void FUN_00d03a40(uint32_t a1);
    void FUN_00d03c40();
    void CalculateRelationshipEvent(uint32_t a1, uint32_t a2, uint32_t a3);   // 0x00d03d70 (ret 0xc)
    void FUN_00d03f60();
    void FUN_00d04080(tRelEntry* pEntry);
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
// operator[] of the pair-keyed tree: find the key's node, inserting a zeroed one if it is missing.
uint32_t* __thiscall tRelTree::FUN_00d039a0(const uint32_t* pKey)
{
    tRelTree* this_ = this;
    tRelTrueTag tag;
    tRBNode* pNode;
    this_->LowerBound(&pNode, pKey);
    if (pNode == &this_->mAnchor || pKey[0] < ((tRelNodeValue*)pNode)->mValue.mKey0
        || (!(((tRelNodeValue*)pNode)->mValue.mKey0 < pKey[0]) && pKey[1] < ((tRelNodeValue*)pNode)->mValue.mKey1)) {
        tRelValue value;
        value.mKey0 = pKey[0];
        value.mKey1 = pKey[1];
        pNode = this_->InsertHint(pNode, &value, tag).mpNode;
    }
    return ((tRelNodeValue*)pNode)->mValue.mData;
}

// @ 0xd03a40 FUN_00d03a40
// Read a counted list of ids from the serializer into the vector.
void __cdecl FUN_00d03a40(tRelSerializer* pSerializer, tUIntVector* pVector)
{
    pVector->erase(pVector->mpBegin, pVector->mpEnd);

    uint32_t count = 0;
    void* pRaw = pSerializer->GetStream()->GetRaw();
    FUN_0093a780(pRaw, &count, 1, 0);
    pVector->reserve(count);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t value;
        pRaw = pSerializer->GetStream()->GetRaw();
        FUN_0093a780(pRaw, &value, 1, 0);
        if (pVector->mpEnd < pVector->mpCapacity) {
            uint32_t* pEnd = pVector->mpEnd;
            pVector->mpEnd = pEnd + 1;
            if (pEnd)
                *pEnd = value;
        } else {
            pVector->DoInsertValue(pVector->mpEnd, &value);
        }
    }
    pSerializer->EndRecord();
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

// @ 0xd03c40 FUN_00d03c40
// Fill the pair-keyed table with the six thresholds each personality has for each relationship event.
void __fastcall FUN_00d03c40(cRelationshipManager* this_, int unused)
{
    FUN_00d00db0(this_);
    tPropertyManager* pManager = FUN_0067de30();
    tUIntVector personalities;
    personalities.mpBegin = 0;
    personalities.mpEnd = 0;
    personalities.mpCapacity = 0;
    pManager->GetPropertyIds(0x568de14, &personalities);
    tIdVec* pEvents = FUN_00d026d0();
    for (uint32_t* pPersonality = personalities.mpBegin; pPersonality != personalities.mpEnd; ++pPersonality) {
        uint32_t personalityId = *pPersonality;
        void* pList = FUN_00d03b80(personalityId);
        for (uint32_t* pEvent = pEvents->mpBegin; pEvent != pEvents->mpEnd; ++pEvent) {
            uint32_t eventId = *pEvent;
            int count = 0;
            float* pValues = 0;
            if (FUN_006a08b0(pList, eventId, &count, &pValues)) {
                uint32_t key[2];
                key[0] = personalityId;
                key[1] = eventId;
                float* pDest = (float*)((tRelTree*)((char*)this_ + 0xe4))->FUN_00d039a0(key);
                pDest[0] = pValues[0];
                pDest[1] = pValues[1];
                pDest[2] = pValues[2];
                pDest[3] = pValues[3];
                pDest[4] = pValues[4];
                pDest[5] = pValues[5];
            }
        }
    }
    if (personalities.mpBegin && ((int*)personalities.mpBegin)[-1])
        operator_delete(personalities.mpBegin);
}

// @ 0xd03d70 cRelationshipManager::CalculateRelationshipEvent
void __thiscall cRelationshipManager::CalculateRelationshipEvent(uint32_t a1, uint32_t a2, uint32_t a3)
{
    FUN_00d009a0(&a1, &a2);

    uint32_t value = 0x4e5855b9;
    if (FUN_00b5b800() == 0x1654c05) {
        cEmpire* pEmpire = SP_StarManager()->FUN_00ba9370(a1);
        if (pEmpire)
            value = FUN_00c30e80(pEmpire);
    }
    uint32_t key = value;
    uint32_t extra = mLookup.FUN_00d039a0(&key);
    tRelSub* pSub = FUN_00d01ab0(a1, a2);
    FUN_00d015d0(pSub, a1, a2, a3, extra);
}

// @ 0xd03e00 FUN_00d03e00
__declspec(noinline) void __thiscall tRelMap::FUN_00d03e00(const uint32_t* pFirst, const uint32_t* pLast)
{
    for (; pFirst != pLast; ++pFirst) {
        uint32_t* pEnd = mpEnd;
        uint32_t* pLower = mpBegin;
        int count = pEnd - pLower;
        while (count > 0) {
            int half = count >> 1;
            if (pLower[half] < *pFirst) {
                pLower += half + 1;
                count -= half + 1;
            } else {
                count = half;
            }
        }
        if (pLower == pEnd || *pFirst < *pLower) {
            if (pLower == mpEnd && mpEnd != mpCapacity) {
                uint32_t* pNewEnd = mpEnd;
                mpEnd = pNewEnd + 1;
                if (pNewEnd)
                    *pNewEnd = *pFirst;
            } else {
                DoInsertValue(pLower, pFirst);
            }
        }
    }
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
    mField040 = mDefaultSub.mValue;
    mField044 = 0;

    for (tRelEntry* pEntry = mpEntryBegin; pEntry != mpEntryEnd; ++pEntry) {
        uint32_t key = pEntry->mId;
        uint32_t value = pEntry->mSub.mValue;
        *mTreeMap.Insert(key) = value;
        *mVectorMap.Index(key) = 0;
    }
}

// @ 0xd03fd0 FUN_00d03fd0
// Removes every relationship that involves the given civilization; returns how many were removed.
uint32_t __stdcall FUN_00d03fd0(tRelMap* pMap, uint32_t civilizationId)
{
    uint32_t removed = 0;
    tRelNode* pNode = pMap->mAnchor.mpLeft;
    while (pNode != (tRelNode*)&pMap->mAnchor) {
        if (pNode->mKeyA != civilizationId && pNode->mKeyB != civilizationId) {
            pNode = FUN_00921580(pNode);
            continue;
        }
        --pMap->mSize;
        tRelNode* pNext = FUN_00921580(pNode);
        FUN_00921880(pNode, &pMap->mAnchor);
        tRelChild* pChild = pNode->mpChildList;
        while (pChild) {
            pNode->mSub.DoNukeSubtree(pChild->mId);
            tRelChild* pChildNext = pChild->mpNext;
            delete[] pChild;
            pChild = pChildNext;
        }
        delete[] pNode;
        pNode = pNext;
        ++removed;
    }
    return removed;
}

// @ 0xd04080 FUN_00d04080
void __thiscall cRelationshipManager::FUN_00d04080(tRelEntry* pEntry)
{
    mRelations.FUN_00d03e00((const uint32_t*)pEntry->mId, (const uint32_t*)pEntry->mSub.mSecond);
}

// @ 0xd040a0 FUN_00d040a0
// Unique insert of a civilization pair into the relationship table (eastl::rbtree::insert).
tRelInsertResult* __thiscall tRelMap::FUN_00d040a0(tRelInsertResult* pOut, const tRelKey* pValue, const void* pUnused)
{
    (void)pUnused;
    tRelNode* pCurrent = mAnchor.mpParent;
    tRelNode* pLowerBound = (tRelNode*)&mAnchor;
    bool canInsertLeft = true;

    while (pCurrent) {
        canInsertLeft = pValue->mFirst < pCurrent->mKeyA ||
                        (pValue->mFirst == pCurrent->mKeyA && pValue->mSecond < pCurrent->mKeyB);
        pLowerBound = pCurrent;
        pCurrent = canInsertLeft ? pCurrent->mpNext : pCurrent->mpFirst;
    }

    tRelNode* pParent = pLowerBound;
    if (canInsertLeft) {
        if (pLowerBound == mAnchor.mpLeft) {
            uint32_t side = 0;
            if (pLowerBound != (tRelNode*)&mAnchor)
                side = !(pValue->mFirst < pLowerBound->mKeyA ||
                         (pValue->mFirst == pLowerBound->mKeyA && pValue->mSecond < pLowerBound->mKeyB));
            tRelNode* pNew = FUN_00d03e90(pValue);
            FUN_009216a0(pNew, pLowerBound, &mAnchor, side);
            ++mSize;
            pOut->mpNode = pNew;
            pOut->mbInserted = 1;
            return pOut;
        }
        pLowerBound = FUN_009215c0(pLowerBound);
    }

    if (pLowerBound->mKeyA < pValue->mFirst ||
        (pLowerBound->mKeyA == pValue->mFirst && pLowerBound->mKeyB < pValue->mSecond)) {
        uint32_t side = 1;
        if (pParent == (tRelNode*)&mAnchor ||
            pParent->mKeyA > pValue->mFirst ||
            (pParent->mKeyA == pValue->mFirst && pValue->mSecond < pParent->mKeyB))
            side = 0;
        tRelNode* pNew = FUN_00d03e90(pValue);
        FUN_009216a0(pNew, pParent, &mAnchor, side);
        ++mSize;
        pOut->mpNode = pNew;
        pOut->mbInserted = 1;
        return pOut;
    }

    pOut->mpNode = pLowerBound;
    pOut->mbInserted = 0;
    return pOut;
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
int __fastcall FUN_00d04290(cRelationshipManager* this_, int unused, uint32_t a1)
{
    int total = this_->FUN_00d03fd0(&this_->mDefaultSub, a1);
    if (total > 0)
        this_->mField040 = this_->mDefaultSub.mValue;
    tRelEntry* pEnd = this_->mpEntryEnd;
    for (tRelEntry* pEntry = this_->mpEntryBegin; pEntry != pEnd; ++pEntry) {
        uint32_t key = pEntry->mId;
        int count = this_->FUN_00d03fd0(&pEntry->mSub, a1);
        if (count > 0) {
            uint32_t value = pEntry->mSub.mValue;
            *this_->mTreeMap.Insert(key) = value;
        }
        total += count;
    }
    return total;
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

