// Hand-written (not generated): members of the planet model and the game time manager, declared under the names their
// definitions have today (src/game/SPGonzago/SPPlanetModel.cpp and src/game/SPEngine/SPAccessor.cpp), so files that call
// them share one declaration.  Once a definition moves to SP::cPlanetModel or SP::cGameTimeManager, drop its entry here.
#ifndef GAME_SPGONZAGO_MANAGERCALLEES_H
#define GAME_SPGONZAGO_MANAGERCALLEES_H
#include "rw/math/fpu/VectorTemplates.h"
struct Vec3;
struct Vec3_s00b82470;
class cPlanetModel_s00b82470 {
 public:
  Vec3_s00b82470* SnapA(Vec3_s00b82470* out, const Vec3_s00b82470* in, char flag);   // 0x00b82b40
};
struct cPlanetModel_s00b7_ea80 {
  rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*);   // 0x00b7f190
  rw::math::fpu::QuaternionTemplate<float, 0>* BuildSurfaceOrientation_2(rw::math::fpu::QuaternionTemplate<float, 0>*, const Vec3*, const Vec3*);   // 0x00b7f1f0
};
class cSPUILayeredObject_s0080_d7d0 {   // Spui/SmallFunctions.cpp
 public:
  void FUN_0080d7d0(bool a0);             // 0x0080d7d0
};
namespace ns00b318d0 { struct cGameTimeManager_s00b318d0 { void SetTimeFlowSetting(int setting); }; }   // 0x00b32450
#endif
