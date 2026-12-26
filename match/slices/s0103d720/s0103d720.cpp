// 0x0103d720  SP::cSPSpaceTrading::CreateCommodityFromID, object file SPGonzago/SPSpaceTrading.obj.
// It is not in src/game/SPGonzago/SPSpaceTrading.cpp because it only matches when cl knows that SP::GetFloatProperty does
// not keep the address it gets (noalias below), and there that changes the code of unmatched functions.  The types are that
// file's.
#include "game/types.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cPropertyManager.h"
#include "SP/PropertyHelpers.h"
#include "SP/cSPSimulatorSpaceGame.h"
inline void* operator new(size_t, void* p) { return p; }
namespace SP { class cIPropertyManager; cIPropertyManager* PropertyManager(); }   // 0x0067de30
namespace SP { extern "C" void* SpaceGameGet() throw(...); }                  // 0x01002bd0
#define VSLOT(n) virtual void _v##n();
struct ResourceKey {
    uint32_t instance, type, group;
};
template <class T> struct vector {
    T* mpBegin;
    T* mpEnd;
    T* mpCapacity;
    uint32_t mAllocator;
    int size() const { return mpEnd - mpBegin; }
    T& operator[](int i) { return mpBegin[i]; }
    void DoInsertValue(T* position, const T& value);
    void push_back(const T& value)
    {
        if (mpEnd < mpCapacity)
            ::new (mpEnd++) T(value);
        else
            DoInsertValue(mpEnd, value);
    }
};
struct PropertyList_s0103_e8e0 {
    virtual int AddRef();
    virtual int Release();
};
struct PropertyManager {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9) VSLOT(10)
    virtual bool GetPropertyList(uint32_t instanceID, uint32_t groupID, PropertyList_s0103_e8e0** ppDst);   // +0x2c
};
__forceinline PropertyManager* PropertyManager_Get() { return (PropertyManager*)SP::PropertyManager(); }                                         // 0x0067de30
template <class T> struct intrusive_ptr_s0103_e8e0 {
    T* mpObject;
    intrusive_ptr_s0103_e8e0() : mpObject(0) {}
    intrusive_ptr_s0103_e8e0(T* p) : mpObject(p) { if (mpObject) mpObject->AddRef(); }
    intrusive_ptr_s0103_e8e0(const intrusive_ptr_s0103_e8e0& o) : mpObject(o.mpObject) { if (mpObject) mpObject->AddRef(); }
    ~intrusive_ptr_s0103_e8e0() { if (mpObject) mpObject->Release(); }
    T** AsOutParam()
    {
        if (mpObject) { T* pOld = mpObject; mpObject = 0; pOld->Release(); }
        return &mpObject;
    }
    intrusive_ptr_s0103_e8e0& operator=(T* p)
    {
        T* const pTemp = mpObject;
        if (p != pTemp) {
            if (p)
                p->AddRef();
            mpObject = p;
            if (pTemp)
                pTemp->Release();
        }
        return *this;
    }
    intrusive_ptr_s0103_e8e0& operator=(const intrusive_ptr_s0103_e8e0& o) { return operator=(o.mpObject); }
    T* get() const { return mpObject; }
    operator T*() const { return mpObject; }
    T* operator->() const { return mpObject; }
};
struct cSpaceInventoryItem_s0103_e8e0 {
    VSLOT(0)
    virtual int AddRef();                                                    // +0x04
    virtual int Release();                                                   // +0x08
    VSLOT(3)
    virtual uint32_t GetType();                                              // +0x10
    virtual void SetItemID(const ResourceKey& key);                          // +0x14
    virtual const ResourceKey& GetItemID();                                  // +0x18

    uint32_t mnRefCount;                                                     // +0x04
    uint32_t pad08[2];
    int mItemCount;                                                          // +0x10
    uint32_t mItemType;                                                      // +0x14
    uint32_t mItemCost;                                                      // +0x18
    uint32_t pad1c[5];
    PropertyList_s0103_e8e0* mpPropList;                                                // +0x30

    int GetUnitValue_006c0200();
};
typedef intrusive_ptr_s0103_e8e0<cSpaceInventoryItem_s0103_e8e0> ItemPtr;
template <> __declspec(noalias) void vector<ItemPtr>::DoInsertValue(ItemPtr* position, const ItemPtr& value);   // 0x00f14270
struct cSpaceInventory_s0103_b3e0 {
    VSLOT(0) VSLOT(1) VSLOT(2) VSLOT(3) VSLOT(4) VSLOT(5) VSLOT(6) VSLOT(7) VSLOT(8) VSLOT(9)
    VSLOT(10) VSLOT(11) VSLOT(12) VSLOT(13) VSLOT(14) VSLOT(15) VSLOT(16) VSLOT(17) VSLOT(18)
    VSLOT(19) VSLOT(20) VSLOT(21) VSLOT(22) VSLOT(23)
    virtual cSpaceInventoryItem_s0103_e8e0* GetItemEntry(int index);         // +0x60
    virtual int IndexOf(uint32_t type, const ResourceKey& id);               // +0x64
};
struct cEmpire_s0103_e8e0 {
    char pad00[0x58];
    int  mArchetype;                                                         // +0x58
};
namespace SP {
class cSPSpaceTrading {
public:
    __declspec(noalias) void CreateCommodityFromID(void** out, const ResourceKey& id, int count, float cost);   // 0x0103a480
};
class cSPSpaceTrading_s0103_e8e0 {
public:
    uint32_t pad00[0x88 / 4];
    vector<ItemPtr> mNPCItems;                                               // +0x88

    void CreateCommodityFromID(ItemPtr& dst, const ResourceKey& id, int count, float cost) { ((SP::cSPSpaceTrading*)this)->CreateCommodityFromID((void**)&dst, id, count, cost); }   // 0x0103a480
    void CreateCommodityFromID(cEmpire_s0103_e8e0* empire, ResourceKey commodity);   // 0x0103d720
};
__declspec(noalias) bool GetFloatProperty(const cPropertyList* list, uint32_t propertyID, float& result);   // 0x0040cf10
}

static __forceinline bool ReadFloatProperty(const SP::cPropertyList* pList, uint32_t propertyID, float& result)
{
    const EA::Variant* pProperty;
    if (pList && pList->GetProperty(propertyID, &pProperty) && pProperty->mTypeId == EA::Variant::kTypeFloat) {
        result = *pProperty->GetFloat();
        return true;
    }
    return false;
}

// @ 0x0103d720
// SP::cSPSpaceTrading::CreateCommodityFromID: offers the commodity on the empire's side of the trade if the player carries any of it.
// The price is the commodity's own, scaled by what an empire of this archetype pays.
void SP::cSPSpaceTrading_s0103_e8e0::CreateCommodityFromID(cEmpire_s0103_e8e0* empire, ResourceKey commodity)
{
    intrusive_ptr_s0103_e8e0<PropertyList_s0103_e8e0> props;
    PropertyManager_Get()->GetPropertyList(commodity.instance, 0x34d97fa, props.AsOutParam());

    cSpaceInventory_s0103_b3e0* inventory = (cSpaceInventory_s0103_b3e0*)((SP::cSPSimulatorSpaceGame*)SP::SpaceGameGet())->GetPlayerInventory();
    int index = inventory->IndexOf(4, commodity);
    if (index != -1) {
        if ((float)inventory->GetItemEntry(index)->mItemCount != 0.0f) {
            float baseCost;
            ReadFloatProperty((const SP::cPropertyList*)props.get(), 0x34f1a4a, baseCost);

            const SP::cPropertyList* pPropertyList = (const SP::cPropertyList*)props.get();
            float cost = 1.0f;
            switch (empire->mArchetype) {
            case 0: SP::GetFloatProperty(pPropertyList, 0x05b80b32, cost); break;
            case 1: SP::GetFloatProperty(pPropertyList, 0x05b80b33, cost); break;
            case 2: SP::GetFloatProperty(pPropertyList, 0x05b80b34, cost); break;
            case 3: SP::GetFloatProperty(pPropertyList, 0x05b80b35, cost); break;
            case 4: SP::GetFloatProperty(pPropertyList, 0x05b80b36, cost); break;
            case 5: SP::GetFloatProperty(pPropertyList, 0x05b80b37, cost); break;
            case 6: SP::GetFloatProperty(pPropertyList, 0x05b80b38, cost); break;
            case 7: SP::GetFloatProperty(pPropertyList, 0x05b80b39, cost); break;
            case 8: SP::GetFloatProperty(pPropertyList, 0x05b80b3a, cost); break;
            case 9: SP::GetFloatProperty(pPropertyList, 0x05b80b3c, cost); break;
            case 10: SP::GetFloatProperty(pPropertyList, 0x05b80b3b, cost); break;
            case 11: SP::GetFloatProperty(pPropertyList, 0x05b80b3c, cost); break;
            case 12: SP::GetFloatProperty(pPropertyList, 0x05b80b3d, cost); break;
            case 13: SP::GetFloatProperty(pPropertyList, 0x05b80b3d, cost); break;
            case 14: SP::GetFloatProperty(pPropertyList, 0x05b80b3c, cost); break;
            case 15: SP::GetFloatProperty(pPropertyList, 0x05b80b3b, cost); break;
            case 16: SP::GetFloatProperty(pPropertyList, 0x05b80b3d, cost); break;
            case 17: SP::GetFloatProperty(pPropertyList, 0x05b80b3b, cost); break;
            case 18: SP::GetFloatProperty(pPropertyList, 0x05b80b3c, cost); break;
            }
            cost *= baseCost;

            ItemPtr item;
            CreateCommodityFromID(item, commodity, 0, cost);
            mNPCItems.push_back(item);
        }
    }
}
