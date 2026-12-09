// src/game/include/SP/SPEditorManipulationUtilities.h -- hand-written (not generated): declares the free functions that
// SPBake/SPEditorManipulationUtilities.cpp defines and other files call (vector math helpers, editor-block queries).
#ifndef GAME_SP_SPEDITORMANIPULATIONUTILITIES_H
#define GAME_SP_SPEDITORMANIPULATIONUTILITIES_H
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPVector3.h"


cSPVector3* Vector3_Normalize(cSPVector3* out, const cSPVector3* v);              // 0x00436ce0
cSPVector3 operator/(const cSPVector3& v, const float& s);                         // 0x00453880

namespace SP {
rw::math::fpu::Matrix33Template<float, 0>& QuaternionToMatrix(rw::math::fpu::Matrix33Template<float, 0>& mat, const rw::math::fpu::QuaternionTemplate<float, 0>& q);   // 0x004a9b40
float Dot3(const rw::math::fpu::Vector3Template<float, 0>& v);                                                  // 0x004885d0
rw::math::fpu::Vector3Template<float, 0>& operator/=(rw::math::fpu::Vector3Template<float, 0>& v, const float& s);                             // 0x004a9d20
}

#endif  // GAME_SP_SPEDITORMANIPULATIONUTILITIES_H
