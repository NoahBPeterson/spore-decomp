// Hand-written (not generated): callees of the city visualizer's vignette update (0x00d5ef80, SPGonzago/SPCityVisualizer.cpp),
// declared as other files define them.
#ifndef GAME_SPGONZAGO_VIGNETTEUPDATECALLEES_H
#define GAME_SPGONZAGO_VIGNETTEUPDATECALLEES_H
#include "rw/math/fpu/VectorTemplates.h"

struct CityState_s00bd7c60;
int __fastcall FUN_00bd7df0(CityState_s00bd7c60* city);                       // 0x00bd7df0 IsRiotOn, SPGonzago/SPCity.cpp
rw::math::fpu::Vector3Template<float, 0>* RandomDirection3(rw::math::fpu::Vector3Template<float, 0>* out);   // 0x00b7e560, SPGonzago/SPPlanetModel.cpp

class cSurfaceDecal;
class cSurfaceDecalManager {             // SPGonzago/SurfaceDecalManager.cpp
public:
    cSurfaceDecal* FindFreeDecal();      // 0x00aff070, the first free slot of an action circle
};

#endif
