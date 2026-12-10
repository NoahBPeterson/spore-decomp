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

// map used for the pairwise relationship table (member of the manager at +0x60).
struct tRelMap {
    uint32_t* mpBegin;                                  // +0x00
    uint32_t* mpEnd;                                    // +0x04
    uint32_t* mpCapacity;                               // +0x08
    uint8_t pad00c[0x0c];                               // +0x0c .. +0x17

    void DoInsertValue(uint32_t* pPosition, const uint32_t* pValue);   // 0x005481d0

    __declspec(noinline) void FUN_00d03e00(const uint32_t* pFirst, const uint32_t* pLast);
};

// ---- the pair-keyed relationship tree (a red-black tree of 0x30-byte nodes) ----
struct tRBNode {
    tRBNode* mpRight;                                   // +0x00
    tRBNode* mpLeft;                                    // +0x04
    tRBNode* mpParent;                                  // +0x08
    uint8_t  mColor;                                    // +0x0c
    uint8_t  pad00d[3];                                 // +0x0d .. +0x0f
};

// Key pair plus the 24-byte payload stored in each node.
struct tRelValue {
    uint32_t mKey0;                                     // +0x00
    uint32_t mKey1;                                     // +0x04
    uint32_t mData[6];                                  // +0x08
    tRelValue() { mKey0 = 0; mKey1 = 0; mData[0] = mData[1] = mData[2] = mData[3] = mData[4] = mData[5] = 0; }
};

struct tRelNodeValue {
    tRBNode   mHeader;                                  // +0x00
    tRelValue mValue;                                   // +0x10
};

struct tRelIter {
    tRBNode* mpNode;
    tRelIter() {}
    tRelIter(tRBNode* pNode) { mpNode = pNode; }
    tRelIter(const tRelIter& other) { mpNode = other.mpNode; }
};

struct tRelTrueTag {};

struct tRelTree {
    uint32_t mAllocator;                                // +0x00
    tRBNode  mAnchor;                                   // +0x04
    uint32_t mSize;                                     // +0x14

    __declspec(noinline) tRBNode** LowerBound(tRBNode** pOut, const uint32_t* pKey);                       // 0x009a3760
    __declspec(noinline) tRelIter InsertHint(tRelIter hint, const tRelValue* pValue, tRelTrueTag tag);      // 0x00d01920
    uint32_t* FUN_00d039a0(const uint32_t* pKey);                                                           // 0x00d039a0
};

// ---- serialization streams (only the slots the vector reader uses) ----
struct tRelStream {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0c();
    virtual void s10(); virtual void s14();
    virtual void* GetRaw();                              // +0x18
};
struct tRelSerializer {
    virtual void r00(); virtual void r04(); virtual void r08(); virtual void r0c();
    virtual void r10(); virtual void r14(); virtual void r18();
    virtual void EndRecord();                            // +0x1c
    virtual tRelStream* GetStream();                     // +0x20
};
void __cdecl FUN_0093a780(void* pRaw, void* pOut, int count, int flag);   // 0x0093a780

extern "C" void* __cdecl memcpy(void*, const void*, size_t);

// vector<unsigned int>
struct tUIntVector {
    uint32_t* mpBegin;                                   // +0x00
    uint32_t* mpEnd;                                     // +0x04
    uint32_t* mpCapacity;                                // +0x08

    void reserve(uint32_t n);                            // 0x00565f50

    void erase(uint32_t* pFirst, uint32_t* pLast)
    {
        memcpy(pFirst, pLast, (char*)mpEnd - (char*)pLast);
        mpEnd -= (pLast - pFirst);
    }
    void DoInsertValue(uint32_t* pPosition, const uint32_t* pValue);   // 0x005481d0
};

// ---- relationship thresholds loaded from the property store ----
struct tIdVec {
    uint32_t* mpBegin;                                   // +0x00
    uint32_t* mpEnd;                                     // +0x04
};
struct tPropertyManager {
    virtual void p00(); virtual void p04(); virtual void p08(); virtual void p0c();
    virtual void p10(); virtual void p14(); virtual void p18(); virtual void p1c();
    virtual void p20(); virtual void p24(); virtual void p28(); virtual void p2c();
    virtual void p30(); virtual void p34(); virtual void p38(); virtual void p3c();
    virtual void p40(); virtual void p44();
    virtual void GetPropertyIds(uint32_t listId, tUIntVector* pOut);   // +0x48
};
void   __fastcall FUN_00d00db0(void* pManager);                                // 0x00d00db0 (LoadProperties)
tIdVec* __cdecl   FUN_00d026d0();                                              // 0x00d026d0
void*  __cdecl    FUN_00d03b80(uint32_t personalityId);                        // 0x00d03b80
bool   __cdecl    FUN_006a08b0(void* pList, uint32_t id, int* pCount, float** ppValues);   // 0x006a08b0
tPropertyManager* __cdecl FUN_0067de30();                                      // 0x0067de30
extern "C" void __cdecl operator_delete(void*);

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

// ---- relationship manager -------------------------------------------------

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

    tRelSub* FUN_00d01ab0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // 0x00d01ab0
    void*    FUN_00d01410(tRelSub* pSub);               // 0x00d01410

    void FUN_00d03860(uint32_t a1, uint32_t a2, bool enabled);
    unsigned char FUN_00d038a0(uint32_t a1, uint32_t a2);
    void StartPeace(uint32_t civilizationA, uint32_t civilizationB);
    void FUN_00d039a0(uint32_t a1);
    void FUN_00d03a40(uint32_t a1);
    void FUN_00d03c40();
    void CalculateRelationshipEvent(uint32_t a1, uint32_t a2);
    void FUN_00d03f60();
    int  FUN_00d03fd0(const tRelSub* pSub, uint32_t a1);   // 0x00d03fd0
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
void __thiscall cRelationshipManager::CalculateRelationshipEvent(uint32_t a1, uint32_t a2)
{
    (void)a1;
    (void)a2;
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
__declspec(noinline) int __thiscall cRelationshipManager::FUN_00d03fd0(const tRelSub* pSub, uint32_t a1)
{
    (void)pSub;
    (void)a1;
    return 0;
}

// @ 0xd04080 FUN_00d04080
void __thiscall cRelationshipManager::FUN_00d04080(tRelEntry* pEntry)
{
    mRelations.FUN_00d03e00((const uint32_t*)pEntry->mId, (const uint32_t*)pEntry->mSub.mSecond);
}

// @ 0xd040a0 FUN_00d040a0
void __fastcall FUN_00d040a0(cRelationshipManager* this_, int unused, uint32_t a1)
{
    (void)this_;
    (void)a1;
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

