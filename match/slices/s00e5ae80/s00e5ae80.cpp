// Slice s00e5ae80: score a cell object, keep the best scoring ones in a sorted list, and start the
// matching animation in the UI entry of the object's model.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

struct SceneObject {
    int mId;                                    // +0x000
    char pad04[0xfc - 0x04];
    int mReady;                                 // +0x0fc
    char pad100[0x248 - 0x100];
    uint32_t mModelId;                          // +0x248
};

// The cell globals resource, held through a counted reference.
struct cCellGlobals {
    char pad00[0xc0];
    int mMaxScored;                             // +0xc0
};
struct cCellGlobalsRef {
    cCellGlobals* mpGlobals;                    // +0x00
    cCellGlobalsRef() throw();                  // 0x00743b50
    ~cCellGlobalsRef() throw();                 // 0x00e82130
};
cCellGlobals* GetCellGlobals(cCellGlobalsRef& ref);   // 0x00e4ce40

struct cAnimatedEntry;
struct cEntryPlayer {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void Play(cAnimatedEntry* pEntry, int index, int count);   // +0x40
};
struct cAnimatedEntry {
    char pad00[0x190];
    cEntryPlayer* mpPlayer;                     // +0x190
};
struct cModelRecord {
    char pad00[0x24];
    cAnimatedEntry* mpEntry;                    // +0x24
};
struct cModelTable {
    cModelRecord* Get(uint32_t id);             // 0x00b72210
};
struct cCellGraphics {
    char pad00[0x168];
    cModelTable mModels;                        // +0x168
    cModelTable& GetModels() { return mModels; }
};
extern cCellGraphics* gpCellGraphics;           // 0x016b3c08

struct ScoredObject {
    float mScore;                               // +0x00
    int mId;                                    // +0x04
};
extern ScoredObject gScoredObjects[];           // 0x016b39e0
extern int gScoredObjectCount;                  // 0x016b3c18

float GetObjectScore(SceneObject* pObject, float distance);   // 0x00e5add0

extern "C" __declspec(dllimport) void* __cdecl memmove(void* pDest, const void* pSource, size_t size);

// 0x00e50b80 (matched in s00e50b80). The original object has the body above this function: the compiler
// then knows the item is only read, and keeps its last member's store next to the call.
__declspec(noinline) void InsertSorted(ScoredObject* pList, int* pCount, const ScoredObject* pItem, int maxCount)
{
    if (*pCount < maxCount) {
        pList[*pCount].mScore = 0.0f;
        ++*pCount;
    }
    const int count = *pCount;
    const float score = pItem->mScore;
    if (pList[count - 1].mScore <= score) {
        int i = count - 1;
        while (i >= 0 && pList[i].mScore <= score)
            --i;
        ScoredObject* pSlot = &pList[i + 1];
        memmove(pSlot + 1, pSlot, (count - (i + 1)) * sizeof(ScoredObject) - sizeof(ScoredObject));
        *pSlot = *pItem;
    }
}

// @ 0x00e5ae80
void FUN_00e5ae80(SceneObject* pObject, float distance)
{
    ScoredObject item;
    item.mScore = GetObjectScore(pObject, distance);
    if (item.mScore != 0.0f) {
        cCellGlobalsRef ref;
        const cCellGlobals* pGlobals = GetCellGlobals(ref);
        item.mId = pObject->mId;
        InsertSorted(gScoredObjects, &gScoredObjectCount, &item, pGlobals->mMaxScored);

        if (pObject->mModelId != 0 && pObject->mReady != 0) {
            cAnimatedEntry* pEntry = gpCellGraphics->GetModels().Get(pObject->mModelId)->mpEntry;
            if (pEntry != 0)
                pEntry->mpPlayer->Play(pEntry, 0, 1);
        }
    }
}
