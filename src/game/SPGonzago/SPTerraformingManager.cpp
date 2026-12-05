// src/game/SPGonzago/SPTerraformingManager.cpp -- migrated from slice(s) s00bbca30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTerraformingManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cGonzagoSubsystem.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_00b3d350();                       // SP::PlanetModel

// ---- items of slice s00bbca30 begin
namespace SP {
// Retail layout (dev size 0x78): only the member read and written by 0x00bbd0a0 is reconstructed; the bytes
// between the base class and it are not touched by any function in this file.
#pragma pack(push, 4)
class cTerraformingManager : public SP::cGonzagoSubsystem {
public:
    void UpdateTimeSinceLastWaterChangeEvent(int delta);        // 0x00bbd0a0

    unsigned char mPad01c[0x64 - 0x1c];                         // 0x01c..0x063, not touched by any function here
    int           mTimeSinceLastWaterChangeEvent;               // 0x064
};
#pragma pack(pop)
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
