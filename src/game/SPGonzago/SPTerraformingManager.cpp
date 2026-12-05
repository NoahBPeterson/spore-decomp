// src/game/SPGonzago/SPTerraformingManager.cpp -- migrated from slice(s) s00bbca30 by tools/migrate/rewrite.py
// Object file: SPGonzago/SPTerraformingManager.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "SP/cTerraformingManager.h"

// unnamed retail callees and globals (address in the comment)
extern "C" void* __cdecl FUN_00b3d350();                       // SP::PlanetModel

template<class T> const T& MinT(const T& a, const T& b) { return b < a ? b : a; }
extern "C" void* __cdecl FUN_00b3d350();                       // SP::PlanetModel

// @ 0x00bbd0a0
void SP::cTerraformingManager::UpdateTimeSinceLastWaterChangeEvent(int delta)
{
    FUN_00b3d350();
    int cap = 2000;
    mTimeSinceLastWaterChangeEvent += delta;
    mTimeSinceLastWaterChangeEvent = MinT(mTimeSinceLastWaterChangeEvent, cap);
}
