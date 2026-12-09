// src/game/include/SP/MathHelpers.h -- hand-written (not generated): the vector and quaternion helpers that
// SPGonzago/SPCastingManager.cpp defines and other files call.
#ifndef GAME_SP_MATHHELPERS_H
#define GAME_SP_MATHHELPERS_H
#include "rw/math/fpu/VectorTemplates.h"

namespace SP {

// out = v / sqrt(|v|^2 + 1e-8): v normalised, safe for a zero vector. Returns out.
rw::math::fpu::Vector3Template<float, 0>* normalized_safe(rw::math::fpu::Vector3Template<float, 0>* out,
                                                          const rw::math::fpu::Vector3Template<float, 0>* v);   // 0x00449c20

}  // namespace SP

namespace rw { namespace math { namespace fpu {

// out = the rotation of the 3x3 matrix mat as a quaternion (largest-diagonal method; epsilon is the trace threshold).
// Returns out. Only the <float, 0> instantiation exists (0x00472b80).
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out,
                                                       const Matrix33Template<T, Aligned>* mat, T epsilon);

} } }  // namespace rw::math::fpu

#endif  // GAME_SP_MATHHELPERS_H
