// src/game/SPEngine/SPMathUtilities.cpp -- migrated from slice(s) s0069a9a0, s00699a10, s00698ca0, s00697c40 by tools/migrate/rewrite.py
// Object file: SPEngine/SPMathUtilities.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <math.h>
#include "SP/MathUtilities.h"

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
static inline RwVector3 Cross(const RwVector3& a, const RwVector3& b)
{
  RwVector3 r;
  r.x = a.y * b.z - a.z * b.y;
  r.y = a.z * b.x - a.x * b.z;
  r.z = a.x * b.y - a.y * b.x;
  return r;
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
  volatile double inv = 1.0 / sqrt(((double)a0 * a0 + (double)a1 * a1) + (double)a2 * a2);
  volatile float invf = (float)inv;
  volatile float p = a0 * invf;
  volatile double lx = (double)a1 * inv;
  volatile double nx = (double)a2 * inv;
  float l = (float)lx;
  float n = (float)nx;
  float binv = 1.0f / sqrtf(to.x * to.x + to.y * to.y + to.z * to.z);
  float q = to.x * binv + p;
  float m = to.y * binv + l;
  float o = to.z * binv + n;
  volatile float dot = (q * q + o * o) + m * m;
  if (dot > 1e-4f) {
    volatile float s = 1.0f / sqrtf(dot);
    float ms = m * s;
    float os = o * s;
    float qs = q * s;
    out->x = os * l - ms * n;
    out->y = n * qs - os * p;
    out->z = ms * p - l * qs;
    out->w = (ms * l + os * n) + qs * p;
    return out;
  }
  if (fabsf(p) > 0.0f) {
    volatile float s = (float)(1.0 / sqrt((double)p * (double)p + nx * nx));
    out->y = 0.0f;
    out->x = -(n * s);
    out->z = p * s;
    out->w = 0.0f;
    return out;
  }
  volatile float s = (float)(1.0 / sqrt(lx * lx + nx * nx));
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
  const float* box = &bounds.mMin.x;  // {min.x, min.y, min.z, max.x, max.y, max.z}, indexed by the ray's sign
  float invX = 1.0f / dir.x;
  float invY = 1.0f / dir.y;
  unsigned int nx = (dir.x < 0.0f);
  unsigned int ny = (dir.y < 0.0f);
  float ox = origin.x;
  float oy = origin.y;
  float t1 = (box[nx * 3 + 0] - ox) * invX;
  float t2 = (box[3 - nx * 3] - ox) * invX;
  float t3 = (box[4 - ny * 3] - oy) * invY;
  float t4 = (box[ny * 3 + 1] - oy) * invY;
  if (t1 > t3 || t4 > t2) return false;
  if (t1 < t4) t1 = t4;
  if (t3 < t2) t2 = t3;
  unsigned int nz = (dir.z < 0.0f);
  float invZ = 1.0f / dir.z;
  float oz = origin.z;
  float t5 = (box[5 - nz * 3] - oz) * invZ;
  float t6 = (box[nz * 3 + 2] - oz) * invZ;
  if (t1 > t5 || t6 > t2) return false;
  if (t1 < t6) t1 = t6;
  if (t5 < t2) t2 = t5;
  if (0.0f > t2) return false;
  if (outT) {
    if (t1 < 0.0f)
      *outT = 0.0f;
    else
      *outT = t1;
  }
  return true;
}
}  // namespace SP

// @ 0x006989d0
#include <intrin.h>   // _ReadWriteBarrier
namespace SP {
bool LineIntersectsBox(const RwVector3& start, const RwVector3& end, const cSPBoundingBox& bounds, float* outT)
{
  const float* box = &bounds.mMin.x;  // {min.x, min.y, min.z, max.x, max.y, max.z}, indexed by the segment's sign
  float dx = end.x - start.x;
  float dy = end.y - start.y;
  float dz = end.z - start.z;
  float invX = 1.0f / dx;
  float invY = 1.0f / dy;
  unsigned int nx = (dx < 0.0f);
  unsigned int ny = (dy < 0.0f);
  _ReadWriteBarrier();
  float t1 = (box[nx * 3 + 0] - start.x) * invX;
  float t2 = (box[3 - nx * 3] - start.x) * invX;
  float t3 = (box[4 - ny * 3] - start.y) * invY;
  float t4 = (box[ny * 3 + 1] - start.y) * invY;
  if (t1 > t3 || t4 > t2) return false;
  if (t1 < t4) t1 = t4;
  if (t3 < t2) t2 = t3;
  unsigned int nz = (dz < 0.0f);
  float invZ = 1.0f / dz;
  float t5 = (box[5 - nz * 3] - start.z) * invZ;
  float t6 = (box[nz * 3 + 2] - start.z) * invZ;
  if (t1 > t5 || t6 > t2) return false;
  if (t1 < t6) t1 = t6;
  if (t5 < t2) t2 = t5;
  if (0.0f > t2 || t1 >= 1.0f) return false;
  if (outT) *outT = (t1 < 0.0f) ? 0.0f : t1;
  return true;
}
}  // namespace SP

// retail float constants (no source name known)
extern "C" const float g_1485720;   // 1.0f
extern "C" const float g_13f11c8;   // epsilon for a zero-length segment
extern "C" const float g_16017a8;   // 2 * pi
extern "C" const float g_140837c;   // pi
extern "C" const float g_152de2c;   // 2 * pi (fmod divisor)
extern "C" const float g_1601620;   // TangentToSphere "no solution" result x
extern "C" const float g_1601624;
extern "C" const float g_1601628;
extern "C" const double g_13f11c0;  // 1e-6

// @ 0x00698b30 ?DistanceToLine@SP@@YAMABV?$Vector3Template@M$0A@@fpu@math@rw@@00@Z
namespace SP {
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd)
{
  float lx = point.x - lineStart.x;
  float ly = point.y - lineStart.y;
  float lz = point.z - lineStart.z;
  float dx = lineEnd.x - lineStart.x;
  float dy = lineEnd.y - lineStart.y;
  float dz = lineEnd.z - lineStart.z;
  float dot = (lz * dz + ly * dy) + lx * dx;
  if (0.0f < dot) {
    float len2 = (dz * dz + dy * dy) + dx * dx;
    if (len2 <= dot) {
      float ex = point.x - lineEnd.x;
      float ey = point.y - lineEnd.y;
      float ez = point.z - lineEnd.z;
      return (float)sqrt(((double)ez * ez + (double)ey * ey) + (double)ex * ex);
    }
    float t = dot / len2;
    lx = point.x - (lineStart.x + dx * t);
    ly = point.y - (dy * t + lineStart.y);
    lz = point.z - (lineStart.z + dz * t);
  }
  return (float)sqrt((double)lx * lx + ((double)ly * ly + (double)lz * lz));
}
}  // namespace SP

// @ 0x00698ca0 ?DistanceToLine@SP@@YAMABV?$Vector3Template@M$0A@@fpu@math@rw@@00AAH@Z
namespace SP {
// outKind: 1 = the nearest point is lineStart, 2 = lineEnd, 0 = inside the segment
float DistanceToLine(const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd, int& outKind)
{
  float lx = point.x - lineStart.x;
  float ly = point.y - lineStart.y;
  float lz = point.z - lineStart.z;
  float dx = lineEnd.x - lineStart.x;
  float dy = lineEnd.y - lineStart.y;
  float dz = lineEnd.z - lineStart.z;
  float dot = (lz * dz + ly * dy) + lx * dx;
  if (dot <= 0.0f) {
    outKind = 1;
  } else {
    float len2 = (dz * dz + dy * dy) + dx * dx;
    if (dot >= len2) {
      outKind = 2;
      double ex = (double)point.x - (double)lineEnd.x;
      double ey = (double)point.y - (double)lineEnd.y;
      double ez = (double)point.z - (double)lineEnd.z;
      return (float)sqrt(ex * ex + (ey * ey + ez * ez));
    }
    float t = dot / len2;
    lx = point.x - (lineStart.x + dx * t);
    ly = point.y - (dy * t + lineStart.y);
    lz = point.z - (lineStart.z + dz * t);
    outKind = 0;
  }
  return (float)sqrt((double)lx * lx + ((double)ly * ly + (double)lz * lz));
}
}  // namespace SP

// @ 0x00698e00
namespace SP {
RwVector3* ClosestPointOnLine(RwVector3* out, const RwVector3& point, const RwVector3& lineStart, const RwVector3& lineEnd)
{
  float sx = lineStart.x;
  float sy = lineStart.y;
  float sz = lineStart.z;
  float ex = lineEnd.x;
  float ey = lineEnd.y;
  float ez = lineEnd.z;
  float dx = ex - sx;
  float dy = ey - sy;
  float dz = ez - sz;
  float len = (float)sqrt((double)dx * dx + (double)dy * dy + (double)dz * dz);
  if (!(len <= g_13f11c8)) {
    float inv = g_1485720 / len;
    float t = ((point.z - sz) * (inv * dz) + (point.y - sy) * (inv * dy)) + (point.x - sx) * (inv * dx);
    if (t >= 0.0f) {
      if (t > len) {
        out->x = ex;
        out->y = ey;
        out->z = ez;
        return out;
      }
      sx += (inv * dx) * t;
      sy += (inv * dy) * t;
      sz += (inv * dz) * t;
    }
  }
  out->x = sx;
  out->y = sy;
  out->z = sz;
  return out;
}
}  // namespace SP

// @ 0x00698fa0
namespace SP {
// Ray (origin, dir) against the cylinder of the given radius around the segment (base, axis) of the given height.
// outNear / outFar receive the parameters along the ray where it enters and leaves.
bool RayIntersectsCylinder(const RwVector3& origin, const RwVector3& dir, const RwVector3& base, const RwVector3& axis,
                           float radius, float height, float* outNear, float* outFar)
{
  const RwVector3* p1 = &origin;
  const RwVector3* d1 = &dir;
  const RwVector3* p2 = &base;
  const RwVector3* d2 = &axis;
  float len = height;
  float ux = p1->x - p2->x;
  float uy = p1->y - p2->y;
  float uz = p1->z - p2->z;
  float ax = d1->x;
  float bx = d2->x;
  float c3 = d2->z * d1->y - d2->y * d1->z;
  float c4 = bx * d1->z - ax * d2->z;
  float c10 = ax * d2->y - bx * d1->y;
  float n = sqrtf(c3 * c3 + (c4 * c4 + c10 * c10));

  if (!(1.5258789e-05f > n)) {
    float inv = 1.0f / n;
    float a3 = inv * c3;
    float a4 = c4 * inv;
    float a10 = c10 * inv;
    float dist = fabsf(a3 * ux + (a10 * uz + a4 * uy));
    if (radius >= dist) {
      float z2 = d2->z;
      float y2 = d2->y;
      float t = -(((uy * z2 - uz * y2) * a3 + (y2 * ux - uy * bx) * a10) +
                  (uz * bx - z2 * ux) * a4) *
                inv;
      float g6 = a4 * z2 - a10 * y2;
      float g11 = y2 * a3 - a4 * bx;
      float g14 = a10 * bx - z2 * a3;
      float inv2 = 1.0f / sqrtf(g14 * g14 + (g11 * g11 + g6 * g6));
      float f10 = (y2 * d1->y + z2 * d1->z) + ax * bx;
      float f8 = (uy * y2 + uz * z2) + bx * ux;
      float span = fabsf(sqrtf(radius * radius - dist * dist) /
                         ((inv2 * g6) * ax +
                          ((g11 * inv2) * d1->z + (g14 * inv2) * d1->y)));
      float lo = t - span;
      float hi = t + span;

      if (!(1.5258789e-05f > fabsf(f10))) {
        float inv10 = 1.0f / f10;
        float xa = (len - f8) * inv10;
        float xb = -(inv10 * f8);
        float v1, v2;
        if (f10 <= 0.0f) {
          v1 = (xa > lo) ? xa : lo;
          v2 = (hi > xb) ? xb : hi;
        } else {
          v1 = (xb > lo) ? xb : lo;
          v2 = (hi > xa) ? xa : hi;
        }
        if (v2 < v1) return false;
        if (!(v1 >= 0.0f) && !(v2 >= 0.0f)) return false;
        if (outNear) *outNear = v1;
        if (outFar) *outFar = v2;
        return true;
      }
      if (!(f8 >= 0.0f) || !(len >= f8)) return false;
      if (outNear) *outNear = lo;
      if (outFar) *outFar = hi;
      return true;
    }
    return false;
  }

  float s = (uy * d2->y + uz * d2->z) + bx * ux;
  float px = ux - bx * s;
  float py = uy - d2->y * s;
  float pz = uz - d2->z * s;
  float d = sqrtf(px * px + (py * py + pz * pz));
  if (radius < d) return false;
  float v1, v2;
  if ((d1->z * d2->z + ax * bx) + d1->y * d2->y <= 0.0f) {
    v1 = s - len;
    v2 = s;
  } else {
    v1 = -s;
    v2 = len - s;
  }
  if (!(v1 >= 0.0f) && !(v2 >= 0.0f)) return false;
  if (outNear) *outNear = v1;
  if (outFar) *outFar = v2;
  return true;
}
}  // namespace SP

// @ 0x006994a0
namespace SP {
static inline float ClampUnit(float x)
{
  if (x < -1.0f) x = -1.0f;
  if (x > 1.0f) x = 1.0f;
  return x;
}

float AngleBetweenNormalizedVectors(const RwVector3& a, const RwVector3& b, const RwVector3& up)
{
  if (a.x == b.x && a.y == b.y && a.z == b.z) return 0.0f;
  float dot = (float)(a.z * (double)b.z + a.y * (double)b.y + a.x * (double)b.x);
  float vol = up.z * (a.x * b.y - a.y * b.x)
            + up.y * (a.z * b.x - a.x * b.z)
            + up.x * (a.y * b.z - a.z * b.y);
  if (vol > 0.0f) return acosf(ClampUnit(dot));
  return g_16017a8 - acosf(ClampUnit(dot));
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
// wraps an angle into (-pi, pi]
static __forceinline float WrapAngle(float x)
{
  x = (float)fmod((double)x, (double)g_152de2c);
  if (g_140837c <= x) x -= g_152de2c;
  return x;
}

float DifferenceBetweenAnglesRad(float a, float b)
{
  float x = WrapAngle(a);
  float y = WrapAngle(b);
  float lo = (x > y) ? y : x;
  float hi = (x < y) ? y : x;
  float d = hi - lo;
  float e = (g_16017a8 - hi) + lo;
  return (d > e) ? e : d;
}
}  // namespace SP

// @ 0x00699800
namespace SP {
RwVector3* TangentToSphere(RwVector3* out, const RwVector3& center, float radius, const RwVector3& point, const RwVector3& direction)
{
  float dx = point.x - center.x;
  float dy = point.y - center.y;
  float dz = point.z - center.z;
  float radiusSq = radius * radius;
  float lenSq = dx * dx + dy * dy + dz * dz;
  if (radiusSq < lenSq) {
    float inv = g_1485720 / lenSq;
    float t = (direction.x * dx + direction.y * dy + direction.z * dz) * inv;
    float k = radiusSq * inv;
    float ax = dx * k;
    float ay = dy * k;
    float az = dz * k;
    float px = direction.x - dx * t;
    float py = direction.y - dy * t;
    float pz = direction.z - dz * t;
    float rem = radiusSq - (ax * ax + ay * ay + az * az);
    float plen = pz * pz + py * py + px * px;
    if (0.0f <= rem && g_13f11c0 <= plen) {
      float s = (float)sqrt(rem / plen);
      out->x = center.x + (px * s + ax);
      out->y = center.y + (py * s + ay);
      out->z = center.z + (pz * s + az);
      return out;
    }
  }
  out->x = g_1601620;
  out->y = g_1601624;
  out->z = g_1601628;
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
  float px = point.x, py = point.y;
  bool inside = false;
  int prev = n - 1;
  for (int i = 0; i < n; ++i) {
    float ax = polygon[i].x, ay = polygon[i].y;
    float bx = polygon[prev].x, by = polygon[prev].y;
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
RwQuaternion* QuaternionFromFacingAndUp(RwQuaternion* out, const RwVector3& facing, const RwVector3& up)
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
