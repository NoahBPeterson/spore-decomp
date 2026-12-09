// src/game/include/SP/CityHelpers.h -- hand-written (not generated): declares the city free functions of
// SPGonzago/SPCity.cpp that other files call.
#ifndef GAME_SP_CITYHELPERS_H
#define GAME_SP_CITYHELPERS_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"

namespace SP {

// Creates a city noun (class 0x18c43e8), optionally initialises its interaction sub-object from pParams, places it at
// pPosition and returns it (an SP::cCity).
void* __cdecl CreateCityObject(const rw::math::fpu::Vector3Template<float, 0>* pPosition, void* pParams);   // 0x00bd9d70

}  // namespace SP

#endif  // GAME_SP_CITYHELPERS_H
