// Hand-written (not generated): the functions SP::cVehicle::FindNearestReachablePoint (SPGonzago/VehicleReachablePoint.cpp)
// calls, declared as the files that define them write them.
#ifndef GAME_SPGONZAGO_VEHICLEPOINTCALLEES_H
#define GAME_SPGONZAGO_VEHICLEPOINTCALLEES_H
#include "game/types.h"
#include "cSPVector3.h"

struct cVec3;
struct cQuat;
namespace mig59acb0 { namespace port59aed0 { cVec3 Rotate(const cVec3& v, const cQuat& q); } }     // _at_00590000.cpp, 0x0059aed0
namespace SP {
class cPlanetModel_s00b8_7dc0 {                                                            // SPPlanetModel.cpp
public:
    uint32_t GetCellValue(const rw::math::fpu::Vector3Template<float, 0>* position);       // 0x00b88590
};
}
struct cPlanetModel_s00b7e840 { uint32_t __thiscall GetAverageRadius(float* position); };  // SPPlanetModel.cpp, 0x00b7e840

#endif  // GAME_SPGONZAGO_VEHICLEPOINTCALLEES_H
