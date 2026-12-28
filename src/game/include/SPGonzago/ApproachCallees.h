// Hand-written (not generated): the callees of ApproachNoun (SPGonzago/_at_00f10000.cpp), as other files define them.
#ifndef GAME_SPGONZAGO_APPROACHCALLEES_H
#define GAME_SPGONZAGO_APPROACHCALLEES_H
#include "rw/math/fpu/VectorTemplates.h"

struct Vec3;

void __cdecl f_00eec2b0(float* out, float* direction, int includeObjects, int* surfaceKind, int flag);   // 0x00eec2b0, SPEditors/_at_00ee0000.cpp

struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation2(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                          const Vec3* position, const Vec3* direction);   // 0x00b7f250
};

#endif
