// Hand-written header: the SP:: math helpers defined in src/game/SPEngine/SPMathUtilities.cpp (0x00698180..0x0069b600),
// so callers can name them instead of FUN_<address>. Names and parameter order come from the development build's
// mangled names (SP::Matrix3FromFacingAndUp, SP::TangentToSphere, ...).
//
// Calling convention: the development build returns cSPVector3 / cSPMatrix3 / cSPQuaternion by value. Those classes
// are not trivial (user-declared constructors), so the value comes back through a hidden pointer that the caller passes
// as the first argument and the function returns in eax. The declarations below spell that pointer out (`out`, returned),
// which is the same machine-level call. A by-value spelling would need cSPMatrix3() / cSPQuaternion(), which the headers
// only declare (cSPMatrix3() is the out-of-line empty 0x00402ab0, which retail does not call here).
// Parameters use the rw::math::fpu value types that cSPVector3 / cSPMatrix3 / cSPQuaternion derive from, so a caller
// holding either the cSP* class or the rw template can pass it without a conversion.
#ifndef GAME_SP_MATHUTILITIES_H
#define GAME_SP_MATHUTILITIES_H
#include "rw/math/fpu/VectorTemplates.h"
#include "cSPBoundingBox.h"

struct cSPQuaternion;
struct cSPVector3;

namespace SP {

// 0x00698180: rotation taking direction `from` onto direction `to`. The by-value declaration is the definition; the second
// one spells the hidden pointer out, for the callers that hold an rw quaternion.
cSPQuaternion QuaternionFromDirections(const rw::math::fpu::Vector3Template<float, 0>& from, const rw::math::fpu::Vector3Template<float, 0>& to);
rw::math::fpu::QuaternionTemplate<float, 0>* QuaternionFromDirections(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                      const rw::math::fpu::Vector3Template<float, 0>& from,
                                                                      const rw::math::fpu::Vector3Template<float, 0>& to);
// 0x006983a0: orientation whose zAxis is the normalized position (a point on a sphere around the origin).
void PositionToCanonicalOrientation(const rw::math::fpu::Vector3Template<float, 0>& position, rw::math::fpu::Matrix33Template<float, 0>* out);
// 0x006985b0: a vector orthogonal to v (not normalized).
rw::math::fpu::Vector3Template<float, 0>* FindOrthoVector(rw::math::fpu::Vector3Template<float, 0>* out,
                                                          const rw::math::fpu::Vector3Template<float, 0>& v);
// 0x00698650: re-orthonormalizes m around its yAxis.
void OrthonormalizeMatrix(rw::math::fpu::Matrix33Template<float, 0>& m);
// 0x00698880: ray (origin, direction) against an axis-aligned box.
bool RayIntersectsBox(const rw::math::fpu::Vector3Template<float, 0>& origin, const rw::math::fpu::Vector3Template<float, 0>& dir,
                      const cSPBoundingBox& box, float* outT);
// 0x006989d0: segment (start, end) against an axis-aligned box.
bool LineIntersectsBox(const rw::math::fpu::Vector3Template<float, 0>& start, const rw::math::fpu::Vector3Template<float, 0>& end,
                       const cSPBoundingBox& box, float* outT);
// 0x00698b30
float DistanceToLine(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& lineStart,
                     const rw::math::fpu::Vector3Template<float, 0>& lineEnd);
// 0x00698ca0: as above, and which part of the segment is nearest in `outKind`.
float DistanceToLine(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& lineStart,
                     const rw::math::fpu::Vector3Template<float, 0>& lineEnd, int& outKind);
// 0x00698e00: the point of the segment nearest to `point`; declared by value, as in the development build.
cSPVector3 ClosestPointOnLine(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& lineStart,
                              const rw::math::fpu::Vector3Template<float, 0>& lineEnd);
// 0x00698fa0: ray against the cylinder around the segment of length `height` from `base` along `axis`.
bool RayIntersectsCylinder(const rw::math::fpu::Vector3Template<float, 0>& point, const rw::math::fpu::Vector3Template<float, 0>& dir,
                           const rw::math::fpu::Vector3Template<float, 0>& base, const rw::math::fpu::Vector3Template<float, 0>& axis,
                           float radius, float height, float* in, float* out);
// 0x006994a0
float AngleBetweenNormalizedVectors(const rw::math::fpu::Vector3Template<float, 0>& a, const rw::math::fpu::Vector3Template<float, 0>& b,
                                    const rw::math::fpu::Vector3Template<float, 0>& planeNormal);
// 0x00699600: moves `from` toward `to` by at most `amount`.
rw::math::fpu::Vector3Template<float, 0>* MoveTowardsVectorByAmount(rw::math::fpu::Vector3Template<float, 0>* out,
                                                                    const rw::math::fpu::Vector3Template<float, 0>& from,
                                                                    const rw::math::fpu::Vector3Template<float, 0>& to, float amount);
// 0x00699730
float DifferenceBetweenAnglesRad(float a, float b);
// 0x00699800
rw::math::fpu::Vector3Template<float, 0>* TangentToSphere(rw::math::fpu::Vector3Template<float, 0>* out,
                                                          const rw::math::fpu::Vector3Template<float, 0>& center, float radius,
                                                          const rw::math::fpu::Vector3Template<float, 0>& point,
                                                          const rw::math::fpu::Vector3Template<float, 0>& direction);
// 0x00699a10: 2D (x, y) convex hull of `count` points sorted by x; returns the number of points written to `out`.
int ComputeConvexHull(rw::math::fpu::Vector3Template<float, 0>* points, int count, rw::math::fpu::Vector3Template<float, 0>* out);
// 0x0069a050: 2D (x, y) point-in-polygon test.
bool PointInPolygon(const rw::math::fpu::Vector3Template<float, 0>* polygon, int count, const rw::math::fpu::Vector3Template<float, 0>& point);
// 0x0069a240: clips the segment (start, end) to a convex polygon; the clipped segment goes to outStart / outEnd.
bool LineIntersectsConvexPolygon(const rw::math::fpu::Vector3Template<float, 0>& start, const rw::math::fpu::Vector3Template<float, 0>& end,
                                 const rw::math::fpu::Vector3Template<float, 0>* polygon, int count,
                                 rw::math::fpu::Vector3Template<float, 0>& outStart, rw::math::fpu::Vector3Template<float, 0>& outEnd);
// 0x0059c190: the rotation matrix of a unit quaternion.
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromQuaternion(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                 const rw::math::fpu::QuaternionTemplate<float, 0>& q);
// 0x0069b1c0: rotation taking direction `from` onto direction `to`.
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromDirections(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                 const rw::math::fpu::Vector3Template<float, 0>& from,
                                                                 const rw::math::fpu::Vector3Template<float, 0>& to);
// 0x0069b440: rows (right, facing, up), orthonormalized.
rw::math::fpu::Matrix33Template<float, 0>* Matrix3FromFacingAndUp(rw::math::fpu::Matrix33Template<float, 0>* out,
                                                                  const rw::math::fpu::Vector3Template<float, 0>& facing,
                                                                  const rw::math::fpu::Vector3Template<float, 0>& up);
// 0x0069b600
rw::math::fpu::QuaternionTemplate<float, 0>* QuaternionFromFacingAndUp(rw::math::fpu::QuaternionTemplate<float, 0>* out,
                                                                       const rw::math::fpu::Vector3Template<float, 0>& facing,
                                                                       const rw::math::fpu::Vector3Template<float, 0>& up);

}  // namespace SP

#endif  // GAME_SP_MATHUTILITIES_H
