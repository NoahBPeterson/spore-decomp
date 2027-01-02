// Functions near 0x0059e360 whose own source file is not known yet.
#include "types.h"

struct ResourceKey {
    uint32_t instanceID;   // +0x0
    uint32_t typeID;       // +0x4
    uint32_t groupID;      // +0x8
};

// The storage of an eastl::vector<int> and an eastl::map<uint32_t, int>, which SetVehicle does not touch.
struct AbilityLines { int* mpBegin; int* mpEnd; int* mpCapacity; uint32_t mAllocator[2]; };
struct AbilityMap { uint32_t mCompare; void* mpRight; void* mpLeft; void* mpParent; uint32_t mColor; uint32_t mnSize; uint32_t mAllocator; };

namespace SP {

class cISPEditorAbilityProvider {
public:
    virtual ~cISPEditorAbilityProvider() {}
};

class cRefCounted {
public:
    cRefCounted() : mnRefCount(0) {}
    virtual ~cRefCounted() {}
    int mnRefCount;
};

class cSPEditorVehicleAbilities : public cISPEditorAbilityProvider, public cRefCounted {
public:
    cSPEditorVehicleAbilities(ResourceKey vehicleKey, uint32_t abilityListPropID, uint32_t typeInstance,
                              uint32_t modelType, bool showStats);
    virtual ~cSPEditorVehicleAbilities();
    void SetVehicle(ResourceKey vehicleKey, uint32_t modelType);

    ResourceKey       mVehicleKey;          // +0xc
    ResourceKey       mTypeKey;             // +0x18
    AbilityLines      mAbilityLines;        // +0x24
    AbilityMap        mAbilities;           // +0x38
    uint32_t          mAbilityListPropId;   // +0x54
    bool              mbHasAbilities;       // +0x58
    uint32_t          mModelType;           // +0x5c
    bool              mbShowStats;          // +0x60
    bool              mb61;                 // +0x61
    bool              mb62;                 // +0x62
    bool              mb63;                 // +0x63
};

}  // namespace SP

using namespace SP;

// @ 0x0059ece0
void cSPEditorVehicleAbilities::SetVehicle(ResourceKey vehicleKey, uint32_t modelType)
{
    mVehicleKey = vehicleKey;
    mModelType  = modelType;
}
