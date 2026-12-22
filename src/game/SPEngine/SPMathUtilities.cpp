// src/game/SPEngine/SPMathUtilities.cpp -- migrated from slice(s) s0069a9a0, s00699a10, s00698ca0, s00697c40 by tools/migrate/rewrite.py
// Object file: SPEngine/SPMathUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/MathUtilities.h"
#include "cSPQuaternion.h"
#include "cSPVector3.h"
#include "sse_helpers.h"
#include <string.h>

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
class HermiteTrack3 {
 public:
  float* mpTimes;      // +0
  float* mpTimesEnd;   // +4
  char pad8[0x14 - 8];
  RwVector3* mpValues; // +0x14
  char pad18[0x28 - 0x18];
  RwVector3* mpTangents; // +0x28

  void ComputeTangents();
};
// ---- items of slice s00699a10 end

// ---- items of slice s0069a9a0 begin (TODO(rewrite): local stubs, replace by canonical classes)
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
template <class T>
struct EVec {
  T* mpBegin;
  T* mpEnd;
  T* mpCap;
  int mAlloc[2];
};
struct Vec3k {
  float x, y, z;
  Vec3k& operator=(const Vec3k& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Vec4k {
  float x, y, z, w;
  Vec4k& operator=(const Vec4k& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
template <class V>
struct HermiteTrack_s0069_a9a0 {
  EVec<float> mTimes;     // +0x00
  EVec<V> mValues;        // +0x14
  EVec<V> mTangents;      // +0x28
  void Evaluate(V* out, float t);  // 0x0069a5f0 (HermiteTrack::Evaluate)
  void BuildTangents();
};
// Index of the segment of times[0..n) that contains t (n >= 2, times[0] < t < times[n - 1]); the search runs four
// times at a time, as the compiler unrolled it in the original.
static __forceinline int FindSegment(const float* times, int n, float t)
{
  int idx = 0;
  int j = 1;
  if (j < n) {
    if (n - 1 >= 4) {
      const float* p = times + 3;
      do {
        if (!(t > p[-2])) return idx;
        idx = j;
        if (!(t > p[-1])) return idx;
        idx = j + 1;
        if (!(t > p[0])) return idx;
        idx = j + 2;
        if (!(t > p[1])) return idx;
        idx = j + 3;
        j += 4;
        p += 4;
      } while (j < n - 3);
    }
    if (j < n) {
      const float* p = times + j;
      int k;
      do {
        k = j;
        if (!(t > *p)) break;
        ++p;
        j = k + 1;
        idx = k;
      } while (k + 1 < n);
    }
  }
  return idx;
}
template void HermiteTrack_s0069_a9a0<Vec3k>::Evaluate(Vec3k*, float);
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

struct Vec2f {
  float x, y;
  Vec2f() {}
  Vec2f(float ax, float ay) : x(ax), y(ay) {}
  float Length() const { return (float)sqrt(x * x + y * y); }
};
static __forceinline Vec2f operator-(const Vec2f& a, const Vec2f& b) { return Vec2f(a.x - b.x, a.y - b.y); }
static __forceinline Vec2f operator*(const Vec2f& a, float k) { return Vec2f(a.x * k, a.y * k); }
// ---- items of slice s0069a9a0 end

// rw::math::fpu::QuaternionFromMatrix33<float, 0> (SPGonzago/SPCastingManager.cpp)
RwQuaternion* QuaternionFromMatrix33(RwQuaternion* out, const RwMatrix33* m, float epsilon);  // 0x00472b80

// @ 0x00698180
namespace SP {
RwQuaternion* QuaternionFromDirections(RwQuaternion* out, const RwVector3& from, const RwVector3& to)
{
  float a0 = from.x;
  float a1 = from.y;
  float a2 = from.z;
  double inv = 1.0 / sqrt(((double)a0 * a0 + (double)a1 * a1) + (double)a2 * a2);
  float invf = (float)inv;
  float p = a0 * invf;
  double lx = (double)a1 * inv;
  double nx = (double)a2 * inv;
  float l = (float)lx;
  float n = (float)nx;
  float binv = (float)(1.0 / sqrt(((double)to.x * to.x + (double)to.y * to.y) + (double)to.z * to.z));
  float q = to.x * binv + p;
  float m = to.y * binv + l;
  float o = to.z * binv + n;
  float dot = (q * q + o * o) + m * m;
  if (dot > 1e-4f) {
    float s = (float)(1.0 / sqrt((double)dot));
    float ms = m * s;
    float os = o * s;
    float qs = q * s;
    out->x = os * l - ms * n;
    out->y = n * qs - os * p;
    out->z = ms * p - l * qs;
    out->w = (ms * l + os * n) + qs * p;
    return out;
  }
  if (fabs((double)p) > fabs(lx)) {
    float s = (float)(1.0 / sqrt((double)p * (double)p + nx * nx));
    out->y = 0.0f;
    out->x = -(n * s);
    out->z = p * s;
    out->w = 0.0f;
    return out;
  }
  float s = (float)(1.0 / sqrt(lx * lx + nx * nx));
  out->x = 0.0f;
  out->y = -(n * s);
  out->z = l * s;
  out->w = 0.0f;
  return out;
}
}  // namespace SP

// @ 0x006983a0
namespace SP {
void PositionToCanonicalOrientation(const RwVector3& position, RwMatrix33* out)
{
  float s = 1.0f / sqrtf(position.x * position.x + position.y * position.y + position.z * position.z + 1e-8f);
  float x = position.x * s;
  float y = position.y * s;
  float z = position.z * s;
  out->zAxis.x = x;
  out->zAxis.y = y;
  out->zAxis.z = z;
  float v0, v1, v2, v3, v4, v5;
  if (!(fabsf(z) < 0.999)) {
    float k = 1.0f / sqrtf(x * x + z * z + 1e-8f);
    v0 = k * z;
    v1 = k * -0.0f;
    v2 = -x * k;
    v3 = v2 * y - v1 * z;
    v4 = v0 * z - v2 * x;
    v5 = v1 * x - v0 * y;
  } else {
    float k = 1.0f / sqrtf(x * x + y * y + 1e-8f);
    v0 = -y * k;
    v1 = x * k;
    v2 = k * -0.0f;
    v3 = v2 * y - v1 * z;
    v4 = v0 * z - v2 * x;
    v5 = v1 * x - v0 * y;
  }
  out->xAxis.x = v0;
  out->xAxis.y = v1;
  out->xAxis.z = v2;
  out->yAxis.x = v3;
  out->yAxis.y = v4;
  out->yAxis.z = v5;
  (void)*(volatile unsigned int*)&out->yAxis.z;
}
}  // namespace SP

// @ 0x006985b0
namespace SP {
__declspec(noinline) RwVector3* FindOrthoVector(RwVector3* out, const RwVector3& v)
{
  if (fabsf(v.y) <= fabsf(v.x)) {
    if (fabsf(v.y) < fabsf(v.z)) {
      out->x = -v.z;
      out->y = 0.0f;
      out->z = v.x;
      return out;
    }
  } else if (fabsf(v.x) < fabsf(v.z)) {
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
}  // namespace SP

// @ 0x00698650
namespace SP {
void OrthonormalizeMatrix(RwMatrix33& m)
{
  double inv = 1.0 / (sqrt((double)m.yAxis.x * m.yAxis.x + (double)m.yAxis.y * m.yAxis.y + (double)m.yAxis.z * m.yAxis.z) + 1e-8);
  volatile float t3 = (float)((double)m.yAxis.x * inv);
  volatile float t4 = (float)((double)m.yAxis.y * inv);
  volatile float t5 = (float)((double)m.yAxis.z * inv);
  m.yAxis.x = t3;
  m.yAxis.y = t4;
  m.yAxis.z = t5;
  volatile float p1 = m.yAxis.z * m.zAxis.z;
  volatile float p2 = m.yAxis.y * m.zAxis.y;
  volatile float p3 = m.yAxis.x * m.zAxis.x;
  volatile float s12 = p1 + p2;
  volatile float d = s12 + p3;
  volatile float q3 = m.yAxis.x * d;
  volatile float q4 = m.yAxis.y * d;
  volatile float q5 = m.yAxis.z * d;
  m.zAxis.x = m.zAxis.x - q3;
  m.zAxis.y = m.zAxis.y - q4;
  m.zAxis.z = m.zAxis.z - q5;
  double inv2 = 1.0 / (sqrt((double)m.zAxis.x * m.zAxis.x + (double)m.zAxis.y * m.zAxis.y + (double)m.zAxis.z * m.zAxis.z) + 1e-8);
  m.zAxis.x = (float)((double)m.zAxis.x * inv2);
  m.zAxis.y = (float)((double)m.zAxis.y * inv2);
  m.zAxis.z = (float)((double)m.zAxis.z * inv2);
  volatile float u0 = m.zAxis.z * m.yAxis.y;
  volatile float v0 = m.zAxis.y * m.yAxis.z;
  m.xAxis.x = u0 - v0;
  volatile float u1 = m.zAxis.x * m.yAxis.z;
  volatile float v1 = m.yAxis.x * m.zAxis.z;
  m.xAxis.y = u1 - v1;
  volatile float u2 = m.yAxis.x * m.zAxis.y;
  volatile float v2 = m.zAxis.x * m.yAxis.y;
  m.xAxis.z = u2 - v2;
  volatile float s0 = m.xAxis.x * m.xAxis.x;
  volatile float s1 = m.xAxis.y * m.xAxis.y;
  volatile float s2 = m.xAxis.z * m.xAxis.z;
  volatile float t01 = s0 + s1;
  volatile float len = t01 + s2;
  if (len < 0.95f) {
    RwVector3 tmp;
    RwVector3* r = FindOrthoVector(&tmp, m.yAxis);
    m.zAxis.x = r->x;
    m.zAxis.y = r->y;
    m.zAxis.z = r->z;
    volatile float w0 = m.zAxis.z * m.yAxis.y;
    volatile float w1 = m.zAxis.y * m.yAxis.z;
    m.xAxis.x = w0 - w1;
    volatile float w2 = m.zAxis.x * m.yAxis.z;
    volatile float w3 = m.yAxis.x * m.zAxis.z;
    m.xAxis.y = w2 - w3;
    volatile float w4 = m.yAxis.x * m.zAxis.y;
    volatile float w5 = m.zAxis.x * m.yAxis.y;
    m.xAxis.z = w4 - w5;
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
RwVector3* ClosestPointOnLine(RwVector3* out, const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd)
{
  (void)point; (void)lineStart; (void)lineEnd;
  return out;
}
}  // namespace SP

// @ 0x00698fa0
namespace SP {
bool RayIntersectsCylinder(const RwVector3& origin, const RwVector3& dir, const RwVector3& base, const RwVector3& axis,
                           float radius, float height, float* outNear, float* outFar)
{
  (void)origin; (void)dir; (void)base; (void)axis; (void)radius; (void)height; (void)outNear; (void)outFar;
  return false;
}
}  // namespace SP

// @ 0x006994a0
namespace SP {
float AngleBetweenNormalizedVectors(const RwVector3& a, const RwVector3& b, const RwVector3& up)
{
  (void)a; (void)b; (void)up;
  return 0.0f;
}
}  // namespace SP

// @ 0x00699600
namespace SP {
RwVector3* MoveTowardsVectorByAmount(RwVector3* out, const RwVector3& from, const RwVector3& to, float amount)
{
  float dx = to.x - from.x;
  float dy = to.y - from.y;
  float dz = to.z - from.z;
  if (dx * dx + dy * dy + dz * dz <= amount * amount) {
    out->x = to.x;
    out->y = to.y;
    out->z = to.z;
    return out;
  }
  float inv = 1.0f / sqrtf(dx * dx + (dy * dy + dz * dz));
  out->x = from.x + (inv * dx) * amount;
  out->y = from.y + (dy * inv) * amount;
  out->z = from.z + (dz * inv) * amount;
  return out;
}
}  // namespace SP

// @ 0x00699730
namespace SP {
float DifferenceBetweenAnglesRad(float a, float b)
{
  (void)a; (void)b;
  return 0.0f;
}
}  // namespace SP

// @ 0x00699800
namespace SP {
RwVector3* TangentToSphere(RwVector3* out, const RwVector3& center, float radius, const RwVector3& point, const RwVector3& direction)
{
  (void)center; (void)radius; (void)point; (void)direction;
  return out;
}
}  // namespace SP

// @ 0x00699a10
namespace SP {
int ComputeConvexHull(RwVector3* points, int n, RwVector3* out)
{
  const RwVector3* P = points;
  RwVector3* O = out;
  float x0 = P[0].x;
  int first = 1;
  while (first < n && P[first].x == x0) ++first;
  int lo = first - 1;
  int hi = n - 1;
  if (lo == hi) {
    O[0] = P[0];
    unsigned k = (P[lo].y != P[0].y);
    if (k) O[1] = P[lo];
    O[k + 1] = P[0];
    return (int)k + 2;
  }
  int last = n - 2;
  float xl = P[n - 1].x;
  while (last >= 0 && P[last].x == xl) --last;
  int split = last + 1;
  O[0] = P[0];
  int k = 0;
  for (int i = first; i <= split; ++i) {
    const RwVector3* p = &P[i];
    float c = (p->y - P[0].y) * (P[split].x - P[0].x) - (P[split].y - P[0].y) * (p->x - P[0].x);
    if (c >= 0.0f && i < split) continue;
    while (k > 0) {
      const RwVector3* a = &O[k - 1];
      const RwVector3* b = &O[k];
      if ((b->x - a->x) * (p->y - a->y) - (b->y - a->y) * (p->x - a->x) > 0.0f) break;
      --k;
    }
    ++k;
    O[k] = *p;
  }
  if (hi != split) {
    ++k;
    O[k] = P[hi];
  }
  int m = k;
  for (int i = last; i >= lo; --i) {
    const RwVector3* p = &P[i];
    float c = (P[lo].x - P[hi].x) * (p->y - P[hi].y) - (P[lo].y - P[hi].y) * (p->x - P[hi].x);
    if (c >= 0.0f && i > lo) continue;
    while (m > k) {
      const RwVector3* a = &O[m - 1];
      const RwVector3* b = &O[m];
      if ((b->x - a->x) * (p->y - a->y) - (b->y - a->y) * (p->x - a->x) > 0.0f) break;
      --m;
    }
    ++m;
    O[m] = *p;
  }
  if (lo != 0) {
    ++m;
    O[m] = P[0];
  }
  return m + 1;
}
}  // namespace SP

// @ 0x0069a050
namespace SP {
bool PointInPolygon(const RwVector3* polygon, int n, const RwVector3& point)
{
  const float* pts = &polygon[0].x;
  const float* pt = &point.x;
  float px = pt[0], py = pt[1];
  bool inside = false;
  int prev = n - 1;
  for (int i = 0; i < n; ++i) {
    float ax = pts[i * 3], ay = pts[i * 3 + 1];
    float bx = pts[prev * 3], by = pts[prev * 3 + 1];
    if (((ay <= py && py < by) || (by <= py && py < ay)) &&
        px < (bx - ax) * (py - ay) / (by - ay) + ax)
      inside = !inside;
    prev = i;
  }
  return inside;
}
}  // namespace SP

// @ 0x0069a240
namespace SP {
bool LineIntersectsConvexPolygon(const RwVector3& start, const RwVector3& end, const RwVector3* polygon, int n,
                                 RwVector3& outStart, RwVector3& outEnd)
{
  if (start.x == end.x && start.y == end.y && start.z == end.z) {
    outStart = start;
    outEnd = start;
    return PointInPolygon(polygon, n, start);
  }
  float dx = end.x - start.x;
  float dy = end.y - start.y;
  float dz = end.z - start.z;
  int edges = n - 1;
  float tmin = 0.0f, tmax = 1.0f;
  for (int i = 0; i < edges; ++i) {
    const RwVector3& a = polygon[i];
    const RwVector3& b = polygon[i + 1];
    float ex = b.x - a.x;
    float ey = b.y - a.y;
    float ez = b.z - a.z;
    if (ex * ex + ey * ey + ez * ez < 1.5258789e-05f) continue;
    float num = (start.y - a.y) * ex - ey * (start.x - a.x);
    float den = -(dy * ex - ey * dx);
    if (1.5258789e-05f <= fabsf(den)) {
      float t = num / den;
      if (0.0f <= den) {
        if (!(t < tmax)) continue;
        tmax = t;
        if (tmin > t) return false;
      } else {
        if (!(tmin < t)) continue;
        tmin = t;
        if (t > tmax) return false;
      }
    } else {
      if (0.0f > num) return false;
    }
  }
  outStart.x = start.x + dx * tmin;
  outStart.y = start.y + dy * tmin;
  outStart.z = start.z + dz * tmin;
  outEnd.x = start.x + dx * tmax;
  outEnd.y = start.y + dy * tmax;
  outEnd.z = start.z + dz * tmax;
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
  float h = mpTimes[seg + 1] - mpTimes[seg];
  float s = (t - mpTimes[seg]) / h;
  // tangents scaled into a small array: forces float-rounded SSE products, as in the original
  float m[2];
  m[0] = mpTangents[seg] * h;
  m[1] = mpTangents[seg + 1] * h;
  float s2 = s * s;
  float sum = ((s * 2.0f - 3.0f) * s2 + 1.0f) * mpValues[seg] + ((3.0f - s * 2.0f) * s2) * mpValues[seg + 1];
  sum = sum + (((s - 2.0f) * s + 1.0f) * s) * m[0];
  sum = sum + ((s - 1.0f) * s2) * m[1];
  return sum;
}

// @ 0x0069a750
void HermiteTrack3::ComputeTangents()
{
  int n = (int)(mpTimesEnd - mpTimes) - 1;
  for (int i = 1; i < n; ++i) {
    float inv = 1.0f / (mpTimes[i + 1] - mpTimes[i - 1]);
    mpTangents[i].x = (mpValues[i + 1].x - mpValues[i - 1].x) * inv;
    mpTangents[i].y = inv * (mpValues[i + 1].y - mpValues[i - 1].y);
    mpTangents[i].z = inv * (mpValues[i + 1].z - mpValues[i - 1].z);
  }
}

// @ 0x0069a9a0
template <class V> void HermiteTrack_s0069_a9a0<V>::Evaluate(V* out, float t)
{
  float* times = mTimes.mpBegin;
  const V* src;
  if (times[0] < t) {
    if (t < mTimes.mpEnd[-1]) {
      int n = (int)(mTimes.mpEnd - times);
      int idx = FindSegment(times, n, t);
      V* values = mValues.mpBegin;
      V* tangents = mTangents.mpBegin;
      float dt = times[idx + 1] - times[idx];
      float s = (t - times[idx]) / dt;
      const V& p0 = values[idx];
      const V& p1 = values[idx + 1];
      const V& m0 = tangents[idx];
      const V& m1 = tangents[idx + 1];
      float m0z = m0.z, m0y = m0.y;
      float m1y = m1.y, m1z = m1.z;
      float s2 = s * s;
      float h10 = ((s - 2.0f) * s + 1.0f) * s;
      float h11 = (s - 1.0f) * s2;
      float h00 = (s * 2.0f - 3.0f) * s2 + 1.0f;
      float h01 = (3.0f - s * 2.0f) * s2;
      float p1y = p1.y, p1z = p1.z, p0y = p0.y, p0z = p0.z;
      out->x = ((p0.x * h00 + (m0.x * dt) * h10) + p1.x * h01) + (m1.x * dt) * h11;
      out->y = ((p0y * h00 + (m0y * dt) * h10) + p1y * h01) + (m1y * dt) * h11;
      out->z = ((p0z * h00 + (m0z * dt) * h10) + p1z * h01) + (m1z * dt) * h11;
      __asm { mov eax, dword ptr [out] }   // the hidden return buffer is the out pointer
      return;
    }
    src = &mValues.mpEnd[-1];
  } else {
    src = &mValues.mpBegin[0];
  }
  *out = *src;
  __asm { mov eax, dword ptr [out] }
}

// @ 0x0069ac00
template <> void HermiteTrack_s0069_a9a0<Vec4k>::BuildTangents()
{
  int n = (int)(mTimes.mpEnd - mTimes.mpBegin) - 1;
  for (int i = 1; i < n; ++i) {
    float inv = 1.0f / (mTimes.mpBegin[i + 1] - mTimes.mpBegin[i - 1]);
    const Vec4k& a = mValues.mpBegin[i + 1];
    const Vec4k& b = mValues.mpBegin[i - 1];
    Vec4k* m = &mTangents.mpBegin[i];
    m->x = (a.x - b.x) * inv;
    m->y = inv * (a.y - b.y);
    m->z = inv * (a.z - b.z);
    m->w = (a.w - b.w) * inv;
  }
}

// @ 0x0069aee0
template <> void HermiteTrack_s0069_a9a0<Vec4k>::Evaluate(Vec4k* out, float t)
{
  float* times = mTimes.mpBegin;
  const Vec4k* src;
  if (times[0] < t) {
    if (t < mTimes.mpEnd[-1]) {
      int n = (int)(mTimes.mpEnd - times);
      int idx = FindSegment(times, n, t);
      Vec4k* values = mValues.mpBegin;
      Vec4k* tangents = mTangents.mpBegin;
      float dt = times[idx + 1] - times[idx];
      const Vec4k& m0 = tangents[idx];
      float m0z = m0.z, m0y = m0.y, m0w = m0.w;
      const Vec4k& m1 = tangents[idx + 1];
      float s = (t - times[idx]) / dt;
      const Vec4k& p0 = values[idx];
      const Vec4k& p1 = values[idx + 1];
      float m1y = m1.y, m1z = m1.z, m1w = m1.w;
      float s2 = s * s;
      float h10 = ((s - 2.0f) * s + 1.0f) * s;
      float h11 = (s - 1.0f) * s2;
      float h01 = (3.0f - s * 2.0f) * s2;
      float h00 = (s * 2.0f - 3.0f) * s2 + 1.0f;
      float p1y = p1.y, p1z = p1.z, p1w = p1.w, p0z = p0.z, p0w = p0.w, p0y = p0.y;
      out->x = ((p0.x * h00 + (m0.x * dt) * h10) + p1.x * h01) + (m1.x * dt) * h11;
      out->y = ((p0y * h00 + (m0y * dt) * h10) + p1y * h01) + (m1y * dt) * h11;
      out->z = ((p0z * h00 + (m0z * dt) * h10) + p1z * h01) + (m1z * dt) * h11;
      out->w = ((p0w * h00 + (m0w * dt) * h10) + p1w * h01) + (m1w * dt) * h11;
      __asm { mov eax, dword ptr [out] }   // the hidden return buffer is the out pointer
      return;
    }
    src = &mValues.mpEnd[-1];
  } else {
    src = &mValues.mpBegin[0];
  }
  *out = *src;
  __asm { mov eax, dword ptr [out] }
}

// @ 0x0069b1c0
namespace SP {
RwMatrix33* Matrix3FromDirections(RwMatrix33* out, const RwVector3& from, const RwVector3& to)
{
  float cx = to.z * from.y - to.y * from.z;
  float cy = to.x * from.z - from.x * to.z;
  float cz = from.x * to.y - to.x * from.y;
  float c = (from.x * to.x + from.y * to.y) + from.z * to.z;
  float s = (float)sqrt(cx * cx + (cy * cy + cz * cz));
  float ax, ay, az;
  if (s >= 1e-6f) {
    float inv = 1.0f / s;
    ax = inv * cx;
    ay = cy * inv;
    az = cz * inv;
  } else {
    RwVector3 tmp;
    RwVector3 o = *FindOrthoVector(&tmp, from);
    RwVector3 n = Normalized(o);
    ax = n.x;
    ay = n.y;
    az = n.z;
  }
  float oneMinusC = 1.0f - c;
  float tx = ax * oneMinusC;
  float ty = ay * oneMinusC;
  float tz = az * oneMinusC;
  out->xAxis.x = ax * tx + c;
  out->xAxis.y = ay * tx + az * s;
  out->xAxis.z = az * tx - ay * s;
  out->yAxis.x = ax * ty - az * s;
  out->yAxis.y = ay * ty + c;
  out->yAxis.z = az * ty + ax * s;
  out->zAxis.x = ax * tz + ay * s;
  out->zAxis.y = ay * tz - ax * s;
  out->zAxis.z = az * tz + c;
  return out;
}
}  // namespace SP

// @ 0x0069b440
namespace SP {
RwMatrix33* Matrix3FromFacingAndUp(RwMatrix33* out, const RwVector3& facing, const RwVector3& up)
{
  RwVector3 f = Normalized(facing);
  RwVector3 r = Normalized(Cross(f, up));
  RwVector3 u = Normalized(Cross(r, f));
  out->xAxis = r;
  out->yAxis = f;
  out->zAxis = u;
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
float SignedAngleBetween(const RwVector3* a, const RwVector3* b, const RwVector3* axis);  // 0x006994a0
float AngleDistance(float a, float b);                                                   // 0x00699730

// Declarations the functions below use (from _at_00690000.cpp).
// Stand-in for the 2D vector used by SegmentClosestPoint2D (nonmatching; see nonmatching.txt).
struct Vec2f_s0069b650 {
    float x, y;
    Vec2f_s0069b650() {}
    Vec2f_s0069b650(float ax, float ay) : x(ax), y(ay) {}
    float Length() const { return (float)sqrt(x * x + y * y); }
};

static __forceinline Vec2f_s0069b650 operator-(const Vec2f_s0069b650& a, const Vec2f_s0069b650& b) { return Vec2f_s0069b650(a.x - b.x, a.y - b.y); }

static __forceinline Vec2f_s0069b650 operator*(const Vec2f_s0069b650& a, float k) { return Vec2f_s0069b650(a.x * k, a.y * k); }

static __forceinline float Dot(const Vec2f_s0069b650& a, const Vec2f_s0069b650& b) { return a.y * b.y + a.x * b.x; }

// @ 0x0069b650
void SegmentClosestPoint2D(Vec2f_s0069b650* out, const Vec2f_s0069b650* p, const Vec2f_s0069b650* a, const Vec2f_s0069b650* b)
{
    Vec2f_s0069b650 d = *b - *a;
    float len = d.Length();
    Vec2f_s0069b650 r = *a;
    if (len > 1e-6f) {
        Vec2f_s0069b650 n = d * (1.0f / len);
        float proj = Dot(*p - *a, n);
        if (0.0f <= proj) {
            if (len < proj) {
                *out = *b;
                return;
            }
            r = Vec2f_s0069b650(a->x + n.x * proj, a->y + n.y * proj);
        }
    }
    *out = r;
}

// @ 0x0069b760
static __forceinline void NormalizeTo(RwVector3* o, const RwVector3* v)
{
  float inv = (float)(1.0 / sqrt((double)v->x * v->x + (double)v->y * v->y + (double)v->z * v->z));
  o->x = v->x * inv;
  o->y = v->y * inv;
  o->z = v->z * inv;
}
float SignedAngleNormalized(const RwVector3* a, const RwVector3* b, const RwVector3* axis)
{
  RwVector3 nb, na;
  NormalizeTo(&nb, b);
  NormalizeTo(&na, a);
  return SignedAngleBetween(&na, &nb, axis);
}

// @ 0x0069b840
float AngleStepToward(float a, float b, float c)
{
  if (AngleDistance(a, b) <= c) return b;
  float up = a + c;
  float down = a - c;
  float du = AngleDistance(up, b);
  float dd = AngleDistance(down, b);
  double t = fmod((du < dd) ? (double)up : (double)down, (double)kTwoPi);
  float x = (float)t;
  return (t >= kPi) ? (x - kTwoPi) : x;
}
// ---- items of slice s0069a9a0 (angle helpers) end
