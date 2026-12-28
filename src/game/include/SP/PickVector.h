// src/game/include/SP/PickVector.h -- hand-written (not generated): the vector type of the editor's block picking
// functions (SPBake/SPEditorManipulationUtilities.cpp), small enough for files that do not want cSPEditorBlockSnap.h.
#ifndef GAME_SP_PICKVECTOR_H
#define GAME_SP_PICKVECTOR_H

#include "cSPVector3.h"

struct Vec3_s004a_3dc0 {
    float x, y, z;
    Vec3_s004a_3dc0() {}
    Vec3_s004a_3dc0(const Vec3_s004a_3dc0& o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline Vec3_s004a_3dc0(const cSPVector3& v) { x = v.x; y = v.y; z = v.z; }
    const float& operator[](int i) const { return (&x)[i]; }
};

#endif  // GAME_SP_PICKVECTOR_H
