// src/game/SPEngine/SPMathUtilities.cpp -- migrated from slice(s) s0069a9a0, s00699a10, s00698ca0, s00697c40 by tools/migrate/rewrite.py
// Object file: SPEngine/SPMathUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/MathUtilities.h"
#include "cSPQuaternion.h"
#include "cSPVector2.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include <string.h>

typedef rw::math::fpu::Vector2Template<float, 0> RwVector2;
typedef rw::math::fpu::Vector3Template<float, 0> RwVector3;
typedef rw::math::fpu::Matrix33Template<float, 0> RwMatrix33;
typedef rw::math::fpu::QuaternionTemplate<float, 0> RwQuaternion;

// ---- items of slice s00699a10 begin (TODO(rewrite): local stubs, replace by canonical classes)
class CurveSlopes {
 public:
  float* mpBegin;     // +0
  float* mpEnd;       // +4
  char pad8[0x14 - 8];
  float* mpIn;        // +0x14
  char pad18[0x28 - 0x18];
  float* mpOut;       // +0x28

  void ComputeSlopes();
};
class HermiteTrack {
 public:
  float* mpTimes;      // +0
  float* mpTimesEnd;   // +4
  char pad8[0x14 - 8];
  float* mpValues;     // +0x14
  float* mpValuesEnd;  // +0x18
  char pad1c[0x28 - 0x1c];
  float* mpTangents;   // +0x28

  float Evaluate(float t);
};
// ---- items of slice s00699a10 end

// ---- items of slice s0069a9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
static inline RwVector3 Normalized(const RwVector3& v)
{
  float inv = 1.0f / (float)sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
  RwVector3 r;
  r.x = v.x * inv;
  r.y = v.y * inv;
  r.z = v.z * inv;
  return r;
}
static __forceinline cSPVector3 Cross(const RwVector3& a, const RwVector3& b)
{
  return cSPVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
extern const float kPi;           // 0x0140837c
extern const float kTwoPi;        // 0x0152de2c
extern const float kSPTwoPi;      // 0x016017a8
extern const cSPVector3 kSPZero3; // 0x01601620

static __forceinline cSPVector3 operator-(const RwVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
static __forceinline cSPVector3 operator-(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 operator+(const RwVector3& a, const RwVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
static __forceinline cSPVector3 operator*(const RwVector3& v, float s) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline void operator*=(RwVector3& v, float s)
{
  for (int i = 0; i < 3; ++i) v[i] *= s;
}
static __forceinline void operator+=(RwVector3& a, const RwVector3& b)
{
  a.x += b.x;
  a.y += b.y;
  a.z += b.z;
}
static __forceinline void operator-=(RwVector3& a, const RwVector3& b)
{
  a.x -= b.x;
  a.y -= b.y;
  a.z -= b.z;
}
static __forceinline float Dot(const RwVector3& a, const RwVector3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __forceinline float LengthSquared(const RwVector3& v) { return Dot(v, v); }
static __forceinline float Length(const RwVector3& v) { return (float)sqrt(LengthSquared(v)); }
// The same value as LengthSquared. Passing a copy, or adding z first, changes the order cl emits the additions in:
// 0x00698b30 compiles to the first, 0x00699800 to the second.
static __forceinline float LengthSquaredByValue(const RwVector3 v) { return Dot(v, v); }
static __forceinline float DotZFirst(const RwVector3& a, const RwVector3& b) { return a.z * b.z + (a.x * b.x + a.y * b.y); }
static __forceinline float LengthSquaredZFirst(const RwVector3& v) { return DotZFirst(v, v); }
static __forceinline float LengthZFirst(const cSPVector3 v) { return (float)sqrt(DotZFirst(v, v)); }
static __forceinline cSPVector3 NormalizeZFirst(const RwVector3& v) { return v * (1.0f / LengthZFirst(v)); }
// The same product again, summed one term at a time; the name gives the order of the terms.
static __forceinline float DotYZX(const RwVector3& a, const RwVector3& b)
{
  float sum = a.y * b.y;
  sum += a.z * b.z;
  sum += a.x * b.x;
  return sum;
}
static __forceinline float DotZXY(const RwVector3& a, const RwVector3& b)
{
  float sum = a.z * b.z;
  sum += a.x * b.x;
  sum += a.y * b.y;
  return sum;
}
static __forceinline float DotXZY(const RwVector3& a, const RwVector3& b)
{
  float sum = a.x * b.x;
  sum += a.z * b.z;
  sum += a.y * b.y;
  return sum;
}
static __forceinline float DotYZXByValue(const cSPVector3 a, const cSPVector3 b)
{
  float sum = a.y * b.y;
  sum += a.z * b.z;
  sum += a.x * b.x;
  return sum;
}
static __forceinline float DotXZYByValue(const cSPVector3 a, const cSPVector3 b)
{
  float sum = a.x * b.x;
  sum += a.z * b.z;
  sum += a.y * b.y;
  return sum;
}
static __forceinline float DotZYXByValue(const cSPVector3 a, const cSPVector3 b)
{
  float sum = a.z * b.z;
  sum += a.y * b.y;
  sum += a.x * b.x;
  return sum;
}
static __forceinline float DotXFirst(const RwVector3& a, const RwVector3& b) { return a.x * b.x + (a.y * b.y + a.z * b.z); }
static __forceinline float LengthSquaredXZY(const RwVector3& v) { return DotXZYByValue(v, v); }
static __forceinline float LengthXZY(const RwVector3& v) { return (float)sqrt(DotXZYByValue(v, v)); }
static __forceinline float LengthZYX(const RwVector3& v) { return (float)sqrt(DotZYXByValue(v, v)); }
template <class T> static __forceinline const T& Min(const T& a, const T& b) { return b < a ? b : a; }
template <class T> static __forceinline const T& Max(const T& a, const T& b) { return a < b ? b : a; }
static __forceinline cSPVector3 Normalize(const RwVector3& v)
{
  const float scale = 1.0f / Length(v);
  cSPVector3 r;
  r.x = v.x * scale;
  r.y = v.y * scale;
  r.z = v.z * scale;
  return r;
}
// v / |v|, safe for a zero vector: the epsilon goes under the square root here and after it in NormalizeInPlace.
static __forceinline cSPVector3 NormalizeSafe(const RwVector3& v) { return v * (1.0f / (float)sqrt(LengthSquared(v) + 1e-8f)); }
static __forceinline void NormalizeInPlace(RwVector3& v) { v *= 1.0f / (Length(v) + 1e-8f); }
// The same product as Cross, written as a loop over the components; cl keeps a temporary for it in the frame.
static __forceinline cSPVector3 CrossLoop(const RwVector3& a, const RwVector3& b)
{
  cSPVector3 r;
  for (int i = 0; i < 3; ++i) {
    const int j = (i + 1) % 3;
    const int k = (i + 2) % 3;
    r[i] = a[j] * b[k] - a[k] * b[j];
  }
  return r;
}
static __forceinline bool IsEqual(const RwVector3& a, const RwVector3& b) { return a.x == b.x && a.y == b.y && a.z == b.z; }
static __forceinline float AcosClamped(float x) { return acosf(SseClamp(x, -1.0f, 1.0f)); }
// Writes a returned vector to the hidden return buffer.
static __forceinline RwVector3* ReturnVector(RwVector3* out, const RwVector3& v)
{
  out->x = v.x;
  out->y = v.y;
  out->z = v.z;
  return out;
}

// ---- items of slice s0069a9a0 end

// rw::math::fpu::QuaternionFromMatrix33<float, 0> (SPGonzago/SPCastingManager.cpp)
namespace rw { namespace math { namespace fpu {
template <class T, int Aligned>
QuaternionTemplate<T, Aligned>* QuaternionFromMatrix33(QuaternionTemplate<T, Aligned>* out, const Matrix33Template<T, Aligned>* mat, T epsilon);
} } }
static __forceinline RwQuaternion* QuaternionFromMatrix33(RwQuaternion* out, const RwMatrix33* m, float epsilon)  // 0x00472b80
{ return rw::math::fpu::QuaternionFromMatrix33<float, 0>(out, m, epsilon); }

// Defined here, not in the class: a body in the shared header moves the symbol numbers c2force rows name.
inline cSPQuaternion::cSPQuaternion(float px, float py, float pz, float pw) { x = px; y = py; z = pz; w = pw; }
inline cSPQuaternion::cSPQuaternion(const cSPQuaternion& q) { x = q.x; y = q.y; z = q.z; w = q.w; }

// @ 0x00698180
namespace SP {
cSPQuaternion QuaternionFromDirections(const RwVector3& from, const RwVector3& to)
{
  const cSPVector3 fromNormalized = cSPVector3(Normalize(from));
  cSPVector3 halfway = fromNormalized + Normalize(to);
  const float halfwayLen2 = DotXZY(halfway, halfway);
  if (halfwayLen2 > 1e-4f) {
    halfway *= 1.0f / (float)sqrt(halfwayLen2);
    const cSPVector3 axis(CrossLoop(fromNormalized, halfway));
    return cSPQuaternion(axis.x, axis.y, axis.z, DotYZX(fromNormalized, halfway));
  }
  // Opposite directions: half a turn around any axis orthogonal to `from`.
  if (fabsf(fromNormalized.x) > fabsf(fromNormalized.y)) {
    const cSPVector3 v = Normalize(cSPVector3(fromNormalized.x, 0.0f, fromNormalized.z));
    return cSPQuaternion(-v.z, 0.0f, v.x, 0.0f);
  }
  const cSPVector3 v = NormalizeZFirst(cSPVector3(0.0f, fromNormalized.y, fromNormalized.z));
  return cSPQuaternion(0.0f, -v.z, v.y, 0.0f);
}
}  // namespace SP

// @ 0x006983a0
namespace SP {
void PositionToCanonicalOrientation(const RwVector3& position, RwMatrix33* out)
{
  const cSPVector3 zDash = NormalizeSafe(position);
  out->zAxis = cSPVector3(zDash);
  if (fabsf(zDash.z) < 0.999) {
    // -(zDash x unit z)
    const cSPVector3 xDash = NormalizeSafe(-cSPVector3(zDash.y, -zDash.x, 0.0f));
    out->xAxis = xDash;
    out->yAxis = Cross(zDash, xDash);
  } else {
    // -(zDash x unit y)
    const cSPVector3 xDash = NormalizeSafe(-cSPVector3(-zDash.z, 0.0f, zDash.x));
    out->xAxis = xDash;
    out->yAxis = Cross(zDash, xDash);
  }
}
}  // namespace SP

// @ 0x006985b0
namespace SP {
__declspec(noinline) RwVector3* FindOrthoVector(RwVector3* out, const RwVector3& v)
{
  if (fabsf(v.x) < fabsf(v.y)) {
    if (fabsf(v.x) < fabsf(v.z)) {
      out->x = 0.0f;
      out->y = v.z;
      out->z = -v.y;
      return out;
    }
    out->x = v.y;
    out->y = -v.x;
    out->z = 0.0f;
    return out;
  }
  if (fabsf(v.y) < fabsf(v.z)) {
    out->x = -v.z;
    out->y = 0.0f;
    out->z = v.x;
    return out;
  }
  out->x = v.y;
  out->y = -v.x;
  out->z = 0.0f;
  return out;
}
}  // namespace SP

// @ 0x00698650
namespace SP {
void OrthonormalizeMatrix(RwMatrix33& m)
{
  NormalizeInPlace(m.yAxis);
  m.zAxis -= m.yAxis * Dot(m.yAxis, m.zAxis);
  NormalizeInPlace(m.zAxis);
  m.xAxis = Cross(m.yAxis, m.zAxis);
  if (LengthSquared(m.xAxis) < 0.95f) {
    // yAxis and zAxis were (nearly) parallel
    cSPVector3 ortho;
    m.zAxis = *FindOrthoVector(&ortho, m.yAxis);
    m.xAxis = Cross(m.yAxis, m.zAxis);
  }
}
}  // namespace SP

// @ 0x00698880
namespace SP {
bool RayIntersectsBox(const RwVector3& origin, const RwVector3& dir, const cSPBoundingBox& bounds, float* outT)
{
  const RwVector3* corners = &bounds.mMin;
  float invX = 1.0f / dir.x;
  float invY = 1.0f / dir.y;
  int nx = (dir.x < 0.0f);
  int ny = (dir.y < 0.0f);
  float t1 = (corners[nx].x - origin.x) * invX;
  float t2 = (corners[1 - nx].x - origin.x) * invX;
  float t4 = (corners[ny].y - origin.y) * invY;
  float t3 = (corners[1 - ny].y - origin.y) * invY;
  if (t1 > t3 || t4 > t2) return false;
  if (t1 < t4) t1 = t4;
  if (t3 < t2) t2 = t3;
  int nz = (dir.z < 0.0f);
  float invZ = 1.0f / dir.z;
  float t6 = (corners[nz].z - origin.z) * invZ;
  float t5 = (corners[1 - nz].z - origin.z) * invZ;
  if (t1 > t5 || t6 > t2) return false;
  if (t1 < t6) t1 = t6;
  if (t5 < t2) t2 = t5;
  if (0.0f > t2) return false;
  if (outT) {
    if (t1 >= 0.0f)
      *outT = t1;
    else
      *outT = 0.0f;
  }
  return true;
}
}  // namespace SP

// @ 0x006989d0
#include <intrin.h>   // _ReadWriteBarrier
namespace SP {
bool LineIntersectsBox(const RwVector3& start, const RwVector3& end, const cSPBoundingBox& bounds, float* outT)
{
  const RwVector3* corners = &bounds.mMin;
  float dx = end.x - start.x;
  float dy = end.y - start.y;
  float dz = end.z - start.z;
  float invX = 1.0f / dx;
  float invY = 1.0f / dy;
  int nx = (dx < 0.0f);
  int ny = (dy < 0.0f);
  _ReadWriteBarrier();
  float t1 = (corners[nx].x - start.x) * invX;
  float t2 = (corners[1 - nx].x - start.x) * invX;
  float t4 = (corners[ny].y - start.y) * invY;
  float t3 = (corners[1 - ny].y - start.y) * invY;
  if (t1 > t3 || t4 > t2) return false;
  if (t1 < t4) t1 = t4;
  if (t3 < t2) t2 = t3;
  int nz = (dz < 0.0f);
  float invZ = 1.0f / dz;
  float t6 = (corners[nz].z - start.z) * invZ;
  float t5 = (corners[1 - nz].z - start.z) * invZ;
  if (t1 > t5 || t6 > t2) return false;
  if (t1 < t6) t1 = t6;
  if (t5 < t2) t2 = t5;
  if (0.0f > t2 || t1 >= 1.0f) return false;
  if (outT) {
    if (t1 >= 0.0f)
      *outT = t1;
    else
      *outT = 0.0f;
  }
  return true;
}
}  // namespace SP

// @ 0x00698b30 ?DistanceToLine@SP@@YAMABV?$Vector3Template@M$0A@@fpu@math@rw@@00@Z
namespace SP {
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd)
{
  const cSPVector3 line = lineEnd - lineStart;
  const cSPVector3 offset = point - lineStart;
  const float dot = Dot(offset, line);
  if (dot <= 0.0f) return Length(offset);
  const float lengthSquared = LengthSquaredByValue(line);
  if (dot >= lengthSquared) return Length(point - lineEnd);
  return Length(point - (lineStart + line * (dot / lengthSquared)));
}
}  // namespace SP

// @ 0x00698ca0 ?DistanceToLine@SP@@YAMABV?$Vector3Template@M$0A@@fpu@math@rw@@00AAH@Z
namespace SP {
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd, int& outKind)
{
  (void)point; (void)lineStart; (void)lineEnd; (void)outKind;
  return 0.0f;
}
}  // namespace SP

// @ 0x00698e00
namespace SP {
cSPVector3 ClosestPointOnLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd)
{
  const cSPVector3 line = lineEnd - lineStart;
  const float length = LengthZFirst(line);
  if (length <= 1e-6f) return lineStart;
  cSPVector3 v;
  v = cSPVector3(cSPVector3(NormalizeZFirst(line)));
  const float t = Dot(point - lineStart, v);
  if (t < 0.0f) return lineStart;
  if (t > length) return lineEnd;
  v *= t;
  v += lineStart;
  return v;
}
}  // namespace SP

// @ 0x00698fa0
namespace SP {
// Ray (point, dir) against the cylinder of the given radius around the segment of length `height` that starts at `base`
// and runs along `axis`. `in` / `out` receive the parameters along the ray where it enters and leaves.
bool RayIntersectsCylinder(const RwVector3& point, const RwVector3& dir, const RwVector3& base, const RwVector3& axis,
                           float radius, float height, float* in, float* out)
{
  const float kSPSmallFloat = 1.0f / 65536.0f;
  bool hit = false;
  cSPVector3 toPoint = cSPVector3(point - base);
  cSPVector3 n(cSPVector3(Cross(dir, axis)));
  const float sinAngle = LengthZYX(n);
  float inLocal, outLocal;
  if (sinAngle < kSPSmallFloat) {
    // The ray is parallel to the axis.
    const float t = DotXFirst(axis, toPoint);
    toPoint = cSPVector3(cSPVector3(toPoint - axis * t));
    if (LengthZYX(toPoint) <= radius) {
      if (DotZXY(axis, dir) > 0.0f) {
        inLocal = -t;
        outLocal = height - t;
      } else {
        inLocal = t - height;
        outLocal = t;
      }
      if (inLocal >= 0.0f || outLocal >= 0.0f) hit = true;
    }
  } else {
    n = cSPVector3(cSPVector3(n * (1.0f / sinAngle)));
    const float d = fabsf(DotYZXByValue(toPoint, n));
    if (d <= radius) {
      const float t = -(Dot(Cross(toPoint, axis), n) / sinAngle);
      cSPVector3 O = Cross(n, axis);
      O = cSPVector3(cSPVector3(O * (1.0f / LengthXZY(O))));
      const float s = fabsf((float)sqrt(radius * radius - d * d) / DotXFirst(O, dir));
      inLocal = t - s;
      outLocal = t + s;
      const float pointHeight = DotXFirst(toPoint, axis);
      const float cosAngle = DotXFirst(axis, dir);
      if (fabsf(cosAngle) < kSPSmallFloat) {
        hit = pointHeight >= 0.0f && height >= pointHeight;
      } else {
        // Clip to the planes of the two caps.
        if (cosAngle > 0.0f) {
          inLocal = Max(inLocal, -pointHeight / cosAngle);
          outLocal = Min(outLocal, (height - pointHeight) / cosAngle);
        } else {
          inLocal = Max(inLocal, (height - pointHeight) / cosAngle);
          outLocal = Min(outLocal, -pointHeight / cosAngle);
        }
        hit = outLocal >= inLocal && (inLocal >= 0.0f || outLocal >= 0.0f);
      }
    }
  }
  if (hit) {
    if (in) *in = inLocal;
    if (out) *out = outLocal;
  }
  return hit;
}
}  // namespace SP

// @ 0x006994a0
namespace SP {
__declspec(noinline) float AngleBetweenNormalizedVectors(const RwVector3& a, const RwVector3& b, const RwVector3& planeNormal)
{
  if (!IsEqual(a, b)) {
    const cSPVector3 cross = cSPVector3(CrossLoop(a, b));
    if (Dot(planeNormal, cross) > 0.0f) return AcosClamped(Dot(a, b));
    return kSPTwoPi - AcosClamped(Dot(a, b));
  }
  return 0.0f;
}
}  // namespace SP

// @ 0x00699600
namespace SP {
RwVector3* MoveTowardsVectorByAmount(RwVector3* out, const RwVector3& from, const RwVector3& to, float amount)
{
  if (LengthSquaredXZY(to - from) <= amount * amount) {
    // The hidden return buffer never overlaps an argument.
    RwVector3* __restrict result = out;
    result->x = to.x;
    result->y = to.y;
    result->z = to.z;
    return out;
  }
  const cSPVector3 direction = Normalize(to - from);
  const cSPVector3 moved = from + direction * amount;
  return ReturnVector(out, moved);
}
}  // namespace SP

// @ 0x00699730
namespace SP {
// wraps an angle into (-2pi, pi)
static __forceinline float WrapAngle(float angle)
{
  const float r = fmodf(angle, kTwoPi);
  if (r >= kPi) return r - kTwoPi;
  return r;
}


float DifferenceBetweenAnglesRad(float a, float b)
{
  const float na = WrapAngle(a);
  const float nb = WrapAngle(b);
  const float lo = Min(na, nb);
  const float hi = Max(na, nb);
  return Min(hi - lo, kSPTwoPi - hi + lo);
}
}  // namespace SP

// @ 0x00699800
namespace SP {
RwVector3* TangentToSphere(RwVector3* out, const RwVector3& center, float radius, const RwVector3& point, const RwVector3& direction)
{
  const cSPVector3 toPoint = point - center;
  const float r2 = radius * radius;
  const float distanceSquared = LengthSquaredZFirst(toPoint);
  if (r2 >= distanceSquared) return ReturnVector(out, kSPZero3);
  const float inv = 1.0f / distanceSquared;
  const float t = Dot(direction, toPoint) * inv;
  const cSPVector3 perp = direction - toPoint * t;
  const cSPVector3 base = toPoint * (r2 * inv);
  const float t2_num = r2 - LengthSquared(base);
  if (t2_num < 0.0f) return ReturnVector(out, kSPZero3);
  const float t2_den = LengthSquared(perp);
  if (t2_den < 1e-6) return ReturnVector(out, kSPZero3);
  return ReturnVector(out, center + (perp * (float)sqrt(t2_num / t2_den) + base));
}
}  // namespace SP

// @ 0x00699a10
namespace SP {
// Twice the signed area of the triangle (a, b, p) in the xy plane: positive when p lies to the left of the line from a to b.
static __forceinline float SideOfLine(const RwVector3& a, const RwVector3& b, const RwVector3& p)
{
  const float left = (b[0] - a[0]) * (p[1] - a[1]);
  const float right = (p[0] - a[0]) * (b[1] - a[1]);
  return left - right;
}

// Monotone chain: `points` is sorted by x, then y; `out` is the stack the hull is built on, and the first point closes it.
int ComputeConvexHull(RwVector3* points, int count, RwVector3* out)
{
  int top = -1;
  int i;

  // The points that share the smallest x: minFirst .. minLast.
  int minFirst = 0;
  const float minX = points[minFirst].x;
  for (i = 1; i < count; ++i)
    if (points[i].x != minX) break;
  const int minLast = i - 1;
  if (minLast == count - 1) {
    // Every point has the same x: the hull is a segment, or a single point.
    out[++top] = points[minFirst];
    if (points[minLast].y != points[minFirst].y) out[++top] = points[minLast];
    out[++top] = points[minFirst];
    return top + 1;
  }

  // The points that share the largest x: maxFirst .. maxLast.
  const int maxLast = count - 1;
  const float maxX = points[count - 1].x;
  for (i = count - 2; i >= 0; --i)
    if (points[i].x != maxX) break;
  const int maxFirst = i + 1;

  // The lower hull, from left to right.
  out[++top] = points[minFirst];
  for (i = minLast + 1; i <= maxFirst; ++i) {
    if (SideOfLine(points[minFirst], points[maxFirst], points[i]) >= 0.0f && i < maxFirst) continue;
    while (top > 0) {
      if (SideOfLine(out[top - 1], out[top], points[i]) > 0.0f) break;
      --top;
    }
    out[++top] = points[i];
  }

  // The upper hull, from right to left, on top of the lower one.
  if (maxLast != maxFirst) out[++top] = points[maxLast];
  const int bottom = top;
  for (i = maxFirst - 1; i >= minLast; --i) {
    if (SideOfLine(points[maxLast], points[minLast], points[i]) >= 0.0f && i > minLast) continue;
    while (top > bottom) {
      if (SideOfLine(out[top - 1], out[top], points[i]) > 0.0f) break;
      --top;
    }
    out[++top] = points[i];
  }
  if (minLast != minFirst) out[++top] = points[minFirst];
  return top + 1;
}
}  // namespace SP

// @ 0x0069a050
namespace SP {
bool PointInPolygon(const RwVector3* polygon, int n, const RwVector3& point)
{
  bool inside = false;
  float px = point.x, py = point.y;
  int prev = n - 1;
  for (int i = 0; i < n; ++i) {
    const RwVector3& a = polygon[i];
    float ax = a.x, ay = a.y;
    const RwVector3& b = polygon[prev];
    float bx = b.x, by = b.y;
    if (((ay <= py && py < by) || (by <= py && py < ay)) &&
        px < (bx - ax) * (py - ay) / (by - ay) + ax)
      inside = !inside;
    prev = i;
  }
  return inside;
}
}  // namespace SP

namespace SP {
static __forceinline float Perp(const RwVector3& u, const RwVector3& v) { return u.x * v.y - u.y * v.x; }
// the offset from `origin` to (x, y) in the plane; reads the point through the references it is given
static __forceinline cSPVector3 PlanarOffset(const float& x, const float& y, const RwVector3& origin)
{
  cSPVector3 r;
  r.y = y - origin.y;
  r.x = x - origin.x;
  r.z = 0.0f;
  return r;
}

// @ 0x0069a240
// clips the segment to a closed polygon (the first point repeated at the end) in the xy plane
bool LineIntersectsConvexPolygon(const RwVector3& start, const RwVector3& end, const RwVector3* polygon, int n,
                                 RwVector3& outStart, RwVector3& outEnd)
{
  const float kSmall = 1.0f / 65536.0f;
  if (start.x == end.x && start.y == end.y && start.z == end.z) {
    outStart = start;
    outEnd = start;
    return PointInPolygon(polygon, n, start);
  }
  float tEnter = 0.0f, tLeave = 1.0f;
  const float& startY = start.y;
  const RwVector3 delta(end - start);
  const cSPVector3 dir(delta);
  const int edges = n - 1;
  for (int i = 0; i < edges; ++i) {
    const cSPVector3 edge = polygon[i + 1] - polygon[i];
    if (LengthSquaredByValue(edge) < kSmall) continue;
    const cSPVector3 toStart(PlanarOffset(start.x, startY, polygon[i]));
    const float numerator = Perp(edge, toStart);
    const float denominator = -Perp(edge, dir);
    if (fabsf(denominator) < kSmall) {
      if (numerator < 0.0f) return false;
      continue;
    }
    const float t = numerator / denominator;
    if (denominator < 0.0f) {
      if (t > tEnter) {
        tEnter = t;
        if (tEnter > tLeave) return false;
      }
    } else {
      if (t < tLeave) {
        tLeave = t;
        if (tLeave < tEnter) return false;
      }
    }
  }
  ReturnVector(&outStart, start + dir * tEnter);
  ReturnVector(&outEnd, start + dir * tLeave);
  return edges > 0;
}
}  // namespace SP

// @ 0x0069a4c0
void CurveSlopes::ComputeSlopes()
{
  int n = (int)(mpEnd - mpBegin);
  for (int i = 1; i < n - 1; ++i) {
    mpOut[i] = (mpIn[i + 1] - mpIn[i - 1]) / (mpBegin[i + 1] - mpBegin[i - 1]);
  }
}

// @ 0x0069a5f0
float HermiteTrack::Evaluate(float t)
{
  if (t <= mpTimes[0]) return mpValues[0];
  if (mpTimesEnd[-1] <= t) return mpValuesEnd[-1];
  int n = (int)(mpTimesEnd - mpTimes);
  int seg = 0;
  for (int i = 1; i < n; ++i) {
    if (!(t > mpTimes[i])) break;
    seg = i;
  }
  int next = seg + 1;
  float h = mpTimes[next] - mpTimes[seg];
  float s = (t - mpTimes[seg]) / h;
  float s2 = s * s;
  const float& m0 = mpTangents[seg] * h;
  const float& m1 = mpTangents[next] * h;
  float h00 = (2.0f * s - 3.0f) * s2 + 1.0f;
  float h01 = (3.0f - 2.0f * s) * s2;
  float h10 = ((s - 2.0f) * s + 1.0f) * s;
  float h11 = (s - 1.0f) * s2;
  return h00 * mpValues[seg] + h01 * mpValues[next] + h10 * m0 + h11 * m1;
}

// The RenderWare type a cSP type derives from.
template <class T> struct RwTypeOf;
template <> struct RwTypeOf<cSPVector3> { typedef RwVector3 Type; };
template <> struct RwTypeOf<cSPQuaternion> { typedef RwQuaternion Type; };

static __forceinline cSPVector3 MakeVector(float x, float y, float z) { return cSPVector3(x, y, z); }
static __forceinline cSPQuaternion MakeVector(float x, float y, float z, float w) { return cSPQuaternion(x, y, z, w); }
static __forceinline cSPVector3 Difference(const RwVector3& a, const RwVector3& b) { return MakeVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPQuaternion Difference(const RwQuaternion& a, const RwQuaternion& b)
{
  return MakeVector(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}
static __forceinline cSPQuaternion operator+(const RwQuaternion& a, const RwQuaternion& b)
{
  return cSPQuaternion(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}
static __forceinline cSPQuaternion operator*(const RwQuaternion& q, float s) { return cSPQuaternion(q.x * s, q.y * s, q.z * s, q.w * s); }
static __forceinline cSPQuaternion operator*(float s, const RwQuaternion& q) { return cSPQuaternion(q.x * s, q.y * s, q.z * s, q.w * s); }
static __forceinline cSPVector3 operator*(float s, const RwVector3& v) { return cSPVector3(v.x * s, v.y * s, v.z * s); }
static __forceinline void Assign(RwVector3& to, const RwVector3& from) { to.x = from.x; to.y = from.y; to.z = from.z; }
static __forceinline void Assign(RwQuaternion& to, const RwQuaternion& from)
{
  to.x = from.x;
  to.y = from.y;
  to.z = from.z;
  to.w = from.w;
}

// @ 0x0069a750 ?ComputeSlopes@?$cHermiteSplineInterpolation@UcSPVector3@@@SP@@QAEXXZ
namespace SP {
// A cubic Hermite spline through (time, point) keys, one slope per key. In the retail program the loops of these two templates
// are unrolled by the compiler, and T is float, cSPVector3 or cSPQuaternion (the float versions are ComputeSlopes and Evaluate above).
template <class T> struct SplineArray {
  T* mpBegin;
  T* mpEnd;
  T* mpCapacity;
  int mAllocator[2];

  __forceinline T& operator[](int i) { return mpBegin[i]; }
  __forceinline T& back() { return *(mpEnd - 1); }
  int size() const { return (int)(mpEnd - mpBegin); }
};

template <class T> class cHermiteSplineInterpolation {
 public:
  SplineArray<float> mTimes;   // +0x00
  SplineArray<T> mPoints;      // +0x14
  SplineArray<T> mSlopes;      // +0x28

  void ComputeSlopes();
  T Evaluate(float t);
};

// The slope at every key but the first and the last: the finite difference between its two neighbours.
template <class T> void cHermiteSplineInterpolation<T>::ComputeSlopes()
{
  const int count = mTimes.size();
  for (int i = 1; i < count - 1; ++i) {
    const typename RwTypeOf<T>::Type& delta = Difference(mPoints[i + 1], mPoints[i - 1]);
    Assign(mSlopes[i], (1.0f / (mTimes[i + 1] - mTimes[i - 1])) * delta);
  }
}
template void cHermiteSplineInterpolation<cSPVector3>::ComputeSlopes();
}  // namespace SP

// @ 0x0069a9a0 ?Evaluate@?$cHermiteSplineInterpolation@UcSPVector3@@@SP@@QAE?AUcSPVector3@@M@Z
namespace SP {
// The point at time t; the first or last point outside the range of the keys.
template <class T> T cHermiteSplineInterpolation<T>::Evaluate(float t)
{
  if (t <= mTimes[0]) return mPoints[0];
  if (mTimes.back() <= t) return mPoints.back();
  const int count = mTimes.size();
  int segment = 0;
  for (int i = 1; i < count; ++i) {
    if (!(t > mTimes[i])) break;
    segment = i;
  }
  const int next = segment + 1;
  const float startTime = mTimes[segment];
  const float duration = mTimes[next] - startTime;
  const float s = (t - startTime) / duration;
  const float s2 = s * s;
  const T& p0 = mPoints[segment];
  const T& p1 = mPoints[next];
  const T& m0 = T(duration * mSlopes[segment]);
  const T& m1 = T(duration * mSlopes[next]);
  const float h00 = (s * 2.0f - 3.0f) * s2 + 1.0f;
  const float h10 = ((s - 2.0f) * s + 1.0f) * s;
  const float h01 = (3.0f - 2.0f * s) * s2;
  const float h11 = (s - 1.0f) * s2;
  return p0 * h00 + m0 * h10 + p1 * h01 + m1 * h11;
}
template cSPVector3 cHermiteSplineInterpolation<cSPVector3>::Evaluate(float t);
}  // namespace SP

// @ 0x0069ac00 ?ComputeSlopes@?$cHermiteSplineInterpolation@UcSPQuaternion@@@SP@@QAEXXZ
template void SP::cHermiteSplineInterpolation<cSPQuaternion>::ComputeSlopes();

// @ 0x0069aee0 ?Evaluate@?$cHermiteSplineInterpolation@UcSPQuaternion@@@SP@@QAE?AUcSPQuaternion@@M@Z
template cSPQuaternion SP::cHermiteSplineInterpolation<cSPQuaternion>::Evaluate(float t);

// @ 0x0069b1c0
namespace SP {
// v / |v|. The returned vector is a copy of the product, which gives each component a value of its own.
static __forceinline cSPVector3 NormalizedCopy(const RwVector3& v) { return cSPVector3(v * (1.0f / Length(v))); }
static __forceinline void Scale(RwVector3& v, float k) { v.x *= k; v.y *= k; v.z *= k; }
static __forceinline void SetRow(RwVector3& row, float x, float y, float z) { row.x = x; row.y = y; row.z = z; }

// The rotation that turns the unit vector `from` onto the unit vector `to`, around their cross product.
RwMatrix33* Matrix3FromDirections(RwMatrix33* out, const RwVector3& from, const RwVector3& to)
{
  cSPVector3 axis = Cross(from, to);
  const float sine = LengthZYX(axis);
  const float cosine = Dot(from, to);
  if (sine < 1e-6f) {
    // Parallel directions: any axis orthogonal to `from`.
    RwVector3 ortho;
    (RwVector3&)axis = NormalizedCopy(*FindOrthoVector(&ortho, from));
  } else {
    Scale(axis, 1.0f / sine);
  }

  const float oneMinusCosine = 1.0f - cosine;
  const cSPVector3 n(axis);
  const float tx = n.x * oneMinusCosine, ty = n.y * oneMinusCosine, tz = n.z * oneMinusCosine;
  const float sx = n.x * sine, sy = n.y * sine, sz = n.z * sine;
  SetRow(out->xAxis, n.x * tx + cosine, n.y * tx + sz, n.z * tx - sy);
  SetRow(out->yAxis, n.x * ty - sz, n.y * ty + cosine, n.z * ty + sx);
  SetRow(out->zAxis, n.x * tz + sy, n.y * tz - sx, n.z * tz + cosine);
  return out;
}
}  // namespace SP

// @ 0x0069b440
namespace SP {
RwMatrix33* Matrix3FromFacingAndUp(RwMatrix33* out, const RwVector3& facing, const RwVector3& up)
{
  const cSPVector3 yDash = NormalizedCopy(facing);
  const cSPVector3 xDash = NormalizedCopy(Cross(yDash, up));
  const cSPVector3 zDash = NormalizedCopy(Cross(xDash, yDash));
  out->xAxis = xDash;
  out->yAxis = yDash;
  out->zAxis = zDash;
  return out;
}
}  // namespace SP

// @ 0x0069b600
namespace SP {
extern "C" RwQuaternion* QuaternionFromFacingAndUp_0069b600(RwQuaternion* out, const RwVector3& facing, const RwVector3& up) throw(...)
{
  RwMatrix33 m;
  RwQuaternion q;
  RwMatrix33* pm = Matrix3FromFacingAndUp(&m, facing, up);
  RwQuaternion* p = QuaternionFromMatrix33(&q, pm, 0.0f);
  out->x = p->x;
  out->y = p->y;
  out->z = p->z;
  out->w = p->w;
  return out;
}
}  // namespace SP

// ---- items of slice s0069a9a0 (angle helpers) begin

inline cSPVector2::cSPVector2() {}
inline cSPVector2::cSPVector2(float px, float py) { x = px; y = py; }
inline cSPVector2::cSPVector2(const RwVector2& v) { x = v.x; y = v.y; }

static __forceinline cSPVector2 MakeVector(float x, float y) { return cSPVector2(x, y); }
static __forceinline cSPVector2 operator-(const RwVector2& a, const RwVector2& b) { return MakeVector(a.x - b.x, a.y - b.y); }
static __forceinline cSPVector2 operator+(const RwVector2& a, const RwVector2& b) { return cSPVector2(a.x + b.x, a.y + b.y); }
static __forceinline cSPVector2 operator*(const RwVector2& v, float s)
{
  cSPVector2 r;
  r.x = v.x * s;
  r.y = v.y * s;
  return r;
}
static __forceinline void operator*=(RwVector2& v, float s) { v.x *= s; v.y *= s; }
static __forceinline float Dot(const RwVector2& a, const RwVector2& b) { return a.y * b.y + a.x * b.x; }
static __forceinline float LengthSquaredByValue(const cSPVector2 a, const cSPVector2 b)
{
  float sum = a.x * b.x;
  sum += a.y * b.y;
  return sum;
}
static __forceinline float Length(const cSPVector2 v) { return (float)sqrt((double)LengthSquaredByValue(v, v)); }
static __forceinline cSPVector2 Normalize(const RwVector2& v) { return cSPVector2(v * (1.0f / Length(v))); }

// @ 0x0069b650 ?ClosestPointOnLine@SP@@YA?AUcSPVector2@@ABV?$Vector2Template@M$0A@@fpu@math@rw@@00@Z
namespace SP {
// The two-dimensional counterpart of 0x00698e00: the point of the segment nearest to `point`.
cSPVector2 ClosestPointOnLine(const RwVector2& point, const RwVector2& lineStart, const RwVector2& lineEnd)
{
  const cSPVector2 line = lineEnd - lineStart;
  const float length = Length(line);
  if (length <= 1e-6f) return lineStart;
  cSPVector2 v;
  v = cSPVector2(cSPVector2(Normalize(line)));
  const float t = Dot(v, point - lineStart);
  if (t < 0.0f) return lineStart;
  if (t > length) return lineEnd;
  v *= t;
  return v + lineStart;
}
}  // namespace SP

// @ 0x0069b760
float SignedAngleNormalized(const RwVector3* a, const RwVector3* b, const RwVector3* axis)
{
  const cSPVector3 nb(Normalized(*b));
  const cSPVector3 na(Normalized(*a));
  return SP::AngleBetweenNormalizedVectors(na, nb, *axis);
}

// @ 0x0069b840
float AngleStepToward(float a, float b, float c)
{
  if (SP::DifferenceBetweenAnglesRad(a, b) <= c) return b;
  float up = a + c;
  float down = a - c;
  float du = SP::DifferenceBetweenAnglesRad(up, b);
  float dd = SP::DifferenceBetweenAnglesRad(down, b);
  double t = fmod((du < dd) ? (double)up : (double)down, (double)kTwoPi);
  float x = (float)t;
  return (t >= kPi) ? (x - kTwoPi) : x;
}
// ---- items of slice s0069a9a0 (angle helpers) end
