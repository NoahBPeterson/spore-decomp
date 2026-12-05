// SP::cTerraformingManager -- hand-maintained: members at the development build's offsets (dev size 0x78 = retail,
// base class cGonzagoSubsystem ends at 0x1c in both).  Retail evidence: 0x00bbd0a0 (SPTerraformingManager.cpp)
// reads and writes mTimeSinceLastWaterChangeEvent at 0x64; the other members are placed from the development build.
#ifndef GAME_SP_CTERRAFORMINGMANAGER_H
#define GAME_SP_CTERRAFORMINGMANAGER_H
#include <stddef.h>
#include "game/types.h"
#include "EA/AutoRefCount.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cCommodityNode.h"
#include "SP/eGameMode.h"
#include "cSPVector3.h"
#include "eastl/hash_map.h"
#include "eastl/set.h"
#include "eastl/vector.h"

namespace SP {
#pragma pack(push, 4)
class cTerraformingManager : public SP::cGonzagoSubsystem {
public:
    struct cClearInfo {
        cSPVector3 position;                                    // 0x00
        float      radius;                                      // 0x0c
    };

    void UpdateTimeSinceLastWaterChangeEvent(int delta);        // 0x00bbd0a0

    eastl::hash_map<unsigned int, cClearInfo, eastl::hash<unsigned int>, eastl::equal_to<unsigned int>, eastl::allocator, 0> mClearAreas; // 0x01c
    bool          mbPlantMaskMapDirty;                          // 0x03c
    SP::eGameMode mModeInitialized;                             // 0x040
    bool          mInitializedForPlanet;                        // 0x044
    eastl::set<int, eastl::less<int>, eastl::allocator> mClearedRoads; // 0x048
    int           mTimeSinceLastWaterChangeEvent;               // 0x064: read and written by 0x00bbd0a0
    eastl::vector<EA::AutoRefCount<SP::cCommodityNode>, eastl::sp_vector_allocator> mCommodityNodes; // 0x068
};
#pragma pack(pop)
typedef char cTerraformingManager_offset_check[offsetof(cTerraformingManager, mTimeSinceLastWaterChangeEvent) == 0x64 ? 1 : -1];
}

#endif  // GAME_SP_CTERRAFORMINGMANAGER_H
