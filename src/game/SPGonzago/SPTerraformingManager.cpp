// src/game/SPGonzago/SPTerraformingManager.cpp -- migrated from slice(s) s00bbca30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTerraformingManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <stddef.h>
#include "SP/cGonzagoSubsystem.h"
#include "SP/cCommodityNode.h"
#include "EA/AutoRefCount.h"
#include "cSPVector3.h"
#include "eastl/hash_map.h"
#include "eastl/set.h"
#include "eastl/vector.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_00b3d350();                       // SP::PlanetModel

// ---- items of slice s00bbca30 begin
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
template<class T> const T& MinT(const T& a, const T& b) { return b < a ? b : a; }
extern "C" void* __cdecl FUN_00b3d350();                       // SP::PlanetModel
// ---- items of slice s00bbca30 end

// @ 0x00bbd0a0
void SP::cTerraformingManager::UpdateTimeSinceLastWaterChangeEvent(int delta)
{
    FUN_00b3d350();
    int cap = 2000;
    mTimeSinceLastWaterChangeEvent += delta;
    mTimeSinceLastWaterChangeEvent = MinT(mTimeSinceLastWaterChangeEvent, cap);
}
