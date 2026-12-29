// src/game/include/SP/PickVector.h -- hand-written (not generated): the vector type of the editor's block picking
// functions (SPBake/SPEditorManipulationUtilities.cpp), small enough for files that do not want cSPEditorBlockSnap.h.
#ifndef GAME_SP_PICKVECTOR_H
#define GAME_SP_PICKVECTOR_H

#include "cSPVector3.h"

struct Vec3_s004a_3dc0 : rw::math::fpu::Vector3Template<float, 0> {
    Vec3_s004a_3dc0() {}
    Vec3_s004a_3dc0(const Vec3_s004a_3dc0& o) { x = o.x; y = o.y; z = o.z; }
    Vec3_s004a_3dc0(const rw::math::fpu::Vector3Template<float, 0>& v) { x = v.x; y = v.y; z = v.z; }
    const float& operator[](int i) const { return (&x)[i]; }
};

#endif  // GAME_SP_PICKVECTOR_H
