// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS-
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cSPMission.h"
#include "SP/eInventoryItemType.h"
#include "eastl/vector.h"

typedef EA::ResourceMan::Key Key;

struct cFetchSample
{
    bool mIsFauna;          // +0x00
    Key mSpeciesKey;        // +0x04
};

class cSPInventoryItem
{
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual const Key& GetItemKey();   // +0x18
};

class cSPPlayerInventory
{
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
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual int GetItemCount();                                         // +0x5c
    virtual cSPInventoryItem* GetItem(int index);                       // +0x60
    virtual int FindItem(SP::eInventoryItemType type, const Key* key);  // +0x64
};

class cSPSimulatorSpaceGame
{
public:
    cSPPlayerInventory* GetPlayerInventory();   // 0x00a1ad60
};

namespace SP {
cSPSimulatorSpaceGame* SpaceGameGet();          // 0x01002bd0
bool IsItemARare(const Key* pItemID);           // 0x0103a3c0
}

extern const Key gNullKey;                      // 0x016907d4

class cSPMissionFetch : public SP::cSPMission
{
public:
    int mFetchMissionState;                     // +0x1f0
    int mTypeOfFetch;                           // +0x1f4
    Key mFetchArtifactCargoItemID;              // +0x1f8
    float mFetchArtifactPos[3];                 // +0x204
    Key mFetchPlantSpeciesKey;                  // +0x210
    Key mFetchAnimalSpeciesKey;                 // +0x21c
    Key mFetchCommodityKey;                     // +0x228
    eastl::vector<cFetchSample, eastl::sp_vector_allocator> mSamplerPlate;   // +0x234

    bool IsFetchItemInInventory();              // 0x00c52a70
};

static bool KeyEquals(const Key& a, const Key& b)
{
    return a.mInstance == b.mInstance && a.mType == b.mType && a.mGroup == b.mGroup;
}

// @ 0x00c52a70
bool cSPMissionFetch::IsFetchItemInInventory()
{
    cSPPlayerInventory* inventory = SP::SpaceGameGet()->GetPlayerInventory();
    if (!inventory)
        return false;

    switch (mTypeOfFetch) {
    case 0xbfb44ccc:
        return inventory->FindItem(SP::kItemCommodity, &mFetchCommodityKey) != -1;
    case 0x23da98ff: {
        int count = mSamplerPlate.size();
        for (int i = 0; i < count; ++i) {
            if (inventory->FindItem((SP::eInventoryItemType)(mSamplerPlate[i].mIsFauna != 0), &mSamplerPlate[i].mSpeciesKey) == -1)
                return false;
        }
        return true;
    }
    case 0x19ec2c8b:
        return inventory->FindItem(SP::kItemCargoItem, &mFetchArtifactCargoItemID) != -1;
    case 0x3e994b2b:
    case 0x69412983:
    case 0xfb3b1635:
        // the not-found result is compared unsigned here
        return (unsigned)inventory->FindItem(SP::kItemCargoSentient, &mFetchAnimalSpeciesKey) != 0xffffffffu;
    case 0x2dc69129:
    case 0x6d5c48c:
    case 0x736c417f: {
        int index = -1;
        if (!KeyEquals(mFetchAnimalSpeciesKey, gNullKey))
            index = inventory->FindItem(SP::kItemCargoFauna, &mFetchAnimalSpeciesKey);
        else if (!KeyEquals(mFetchPlantSpeciesKey, gNullKey))
            index = inventory->FindItem(SP::kItemCargoFlora, &mFetchPlantSpeciesKey);
        return index != -1;
    }
    case 0x7ecbe6f5: {
        int count = inventory->GetItemCount();
        for (int i = 0; i < count; ++i) {
            cSPInventoryItem* item = inventory->GetItem(i);
            if (item && SP::IsItemARare(&item->GetItemKey()))
                return true;
        }
        return false;
    }
    }
    return false;
}
