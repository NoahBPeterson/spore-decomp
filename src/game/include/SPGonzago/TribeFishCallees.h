// Hand-written (not generated): members of stand-in classes that other SPGonzago files define, for the tribe fishing
// tick in SPGonzago/SPCreatureBehaviorTrees.cpp (0x00d9e570).
#ifndef GAME_SPGONZAGO_TRIBEFISHCALLEES_H
#define GAME_SPGONZAGO_TRIBEFISHCALLEES_H
#include "rw/math/fpu/VectorTemplates.h"

struct Vec3;
struct cSPVector3;

struct cTribe_s00c9_47d0 {               // SPGonzago/SPTribe.cpp
    void SquirtFishingSplash(float radius);   // 0x00c94b50
    void ShowFishingString(float amount, const cSPVector3* pos);   // 0x00c947d0
};
struct cSPCreatureCitizen_s00c2_5a50 {   // SPGonzago/SPCreatureCitizen.cpp
    void SetCurrentToolEffect(int tool, unsigned int index);   // 0x00c24f40
};
struct cPlanetModel_s00b7_ea80 {         // SPGonzago/SPPlanetModel.cpp
    rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                         const Vec3* position);   // 0x00b7f190
};

#endif
