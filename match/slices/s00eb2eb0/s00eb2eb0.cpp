// Slice s00eb2eb0 (gold4 #84).
// Terrain-camera spring / interpolation helpers: three small "spring" value classes
// (3-float and 4-float lerp groups) plus the property-driven initialiser.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include "sse_helpers.h"

typedef unsigned char u8;
typedef unsigned int  u32;

struct Vec3u { u32 a, b, c; };
struct Vec4u { u32 a, b, c, d; };

// ---------------------------------------------------------------------------
// external constants / globals (address in the comment)
extern const float g_1485720;      // 0x1485720 = 1.0f
extern const float g_148862c;        // 0x148862c = 0.25f
extern const float g_1488630;  // 0x1488630 = 0.75f
extern const float g_1454fd8;   // 0x1454fd8 = 1.3333334f
extern const float g_1488698;   // 0x1488698 = 2.6666667f
extern const float g_1488694;   // 0x1488694 = 0.8333333f
extern const float g_1440f84;   // 0x1440f84 = 0.16666667f
extern const float g_1488628;   // 0x1488628 = 0.1f
extern const float g_1488690;      // 0x1488690 = 1.5258789e-05f
extern const float g_15a9408;       // 0x15a9408 = 3.1415927f
extern const float g_1488678;  // 0x1488678 = 0.017453292f
extern const u32   g_16c7284[3];   // 0x16c7284, 0x16c7288, 0x16c728c

// ---------------------------------------------------------------------------
// helpers / callees
struct cTerrainMapSet {
  char pad[0x34];
  float mBase, mScale, mWaterLevel;       // +0x34..+0x3c
  float GetHeightAt(float* v);            // 0xf927c0 (thiscall, ret 4)
};
struct IPlanetWorld {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual cTerrainMapSet* GetTerrainMapSet();   // slot 3 (+0xc)
};
struct PlanetModelView { u32 pad00[9]; IPlanetWorld* mpTerrain; };   // mpTerrain at +0x24
extern "C" PlanetModelView* PlanetModel();                            // 0xb3d350

// ---------------------------------------------------------------------------
// A: 3-vector spring used by the point/terrain placement code
namespace SP {
// The engine's vector classes: a base with an initialiser-list copy constructor, whose operators return the base by
// value, and the class derived from it. Assignment is the implicit one.
struct Vec3Base {
  float x, y, z;
  Vec3Base() {}
  Vec3Base(float px, float py, float pz) : x(px), y(py), z(pz) {}
  Vec3Base(const Vec3Base& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Vec3f : Vec3Base {
  Vec3f() {}
  Vec3f(const Vec3Base& v) : Vec3Base(v) {}
  __forceinline void Set(const Vec3Base& v) { x = v.x; y = v.y; z = v.z; }
};
__forceinline Vec3Base operator*(const Vec3Base& v, float s) { return Vec3Base(v.x * s, v.y * s, v.z * s); }
__forceinline Vec3Base operator+(const Vec3Base& a, const Vec3Base& b) { return Vec3Base(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline Vec3Base operator-(const Vec3Base& a, const Vec3Base& b) { return Vec3Base(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline float LengthSquared(const Vec3Base& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline float Length(const Vec3Base& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
__forceinline Vec3Base Normalized(const Vec3Base& v)
{
  float z = v.z, y = v.y, x = v.x;
  float inverse = 1.0f / sqrtf(x * x + y * y + z * z);
  return Vec3Base(inverse * x, inverse * y, inverse * z);
}
__forceinline float Absolute(float v) { return v >= 0.0f ? v : -v; }
__forceinline bool NearlyEqual(const Vec3Base& a, const Vec3Base& b, float tolerance)
{
  return Absolute(a.x - b.x) <= tolerance && Absolute(a.y - b.y) <= tolerance && Absolute(a.z - b.z) <= tolerance;
}
__forceinline const float& Max(const float& a, const float& b) { return a > b ? a : b; }
__forceinline Vec3f Lerp(const Vec3Base& a, const Vec3Base& b, float t)
{
  Vec3f delta = b - a;
  Vec3f step = delta * t;
  Vec3f result = step + a;
  return result;
}
__declspec(noalias) Vec3f RotateTowards(const Vec3Base& from, const Vec3Base& to, float t);   // 0xb0fd00
Vec3f Vector3_Normalize(const Vec3Base& v);                                                   // 0x436ce0

struct Spring3 {
  Vec3f mCurrent;         // +0x00
  Vec3f mEnd;             // +0x0c
  Vec3f mStart;           // +0x18
  bool  mbSpherical;      // +0x24: turn the direction, instead of moving along the line
  u8    pad25[3];
  float mT;               // +0x28
  Vec3f mVelocity;        // +0x2c
  void Init();                                   // 0x00eb2eb0
  __forceinline void KeepAboveTerrain();
  void Set(int unused, float t, bool smooth);    // 0x00eb3490
};
}
using SP::Spring3;

// ---------------------------------------------------------------------------
// B: the terrain-camera "scratch" object
struct CTerrainCam {
  float m00, m04, m08;      // +0x00
  float m0c;                // +0x0c
  void* mProps;             // +0x10
  float m14;                // +0x14
  float m18, m1c, m20;      // +0x18 target
  u8    b24;                // +0x24
  char  pad25[3];
  float m28;                // +0x28
  float m2c, m30, m34;      // +0x2c
  char  pad38[0x40 - 0x38];
  float m40, m44, m48;      // +0x40
  char  pad4c[0x54 - 0x4c];
  u32   m54, m58, m5c;      // +0x54 (dword-copied)
  u32   m60, m64, m68;      // +0x60
  u32   m6c, m70, m74;      // +0x6c
  u8    b78;                // +0x78
  char  pad79[0x8c - 0x79];
  u32   m8c, m90, m94;      // +0x8c
  u32   m98, m9c, ma0;      // +0x98
  u32   ma4, ma8, mac;      // +0xa4
  char  padb0[0xc4 - 0xb0];
  float mc4, mc8, mcc;      // +0xc4
  char  padd0[0xd8 - 0xd0];
  float md8, mdc, me0;      // +0xd8
  char  pade4[0xec - 0xe4];
  float mec, mf0, mf4;      // +0xec
  char  padf8[0x100 - 0xf8];
  float m100, m104;         // +0x100
  char  pad108[0x10a - 0x108];
  u8    b10a, b10b;         // +0x10a,+0x10b
  char  pad10c[0x110 - 0x10c];
  int   i110;               // +0x110
  int   m114;               // +0x114
  char  pad118[0x124 - 0x118];
  u32   m124, m128, m12c;   // +0x124
  u32   m130, m134, m138, m13c;   // +0x130
  u32   m140, m144, m148, m14c;   // +0x140
  u32   m150, m154, m158, m15c;   // +0x150

  void Sync();                                        // 0x00eb2f50
  void SetZ(float v);                                 // 0x00eb30a0
  void SetQuad(u32 a, u32 b, u32 c, u32 d);           // 0x00eb30d0
  void SetTri(u32 a, u32 b, u32 c);                   // 0x00eb3160
  void ZeroVectors();                                 // 0x00eb3190
  void SetTime(float v);                              // 0x00eb31d0
};

// ---------------------------------------------------------------------------
// @ 0x00eb2f50
void CTerrainCam::Sync()
{
  *(Vec3u*)&m60 = *(Vec3u*)&m54;
  *(Vec3u*)&m6c = *(Vec3u*)&m54;

  *(Vec3u*)&m98 = *(Vec3u*)&m8c;
  *(Vec3u*)&ma4 = *(Vec3u*)&m8c;

  *(Vec4u*)&m150 = *(Vec4u*)&m140;
  m130 = m140; m134 = m144; m138 = m148; m13c = m14c;

  m18 = m20 = m1c;
  m2c = m34 = m30;
  m40 = m48 = m44;

  md8 = me0 = mdc;
  mc4 = mcc = mc8;
  mec = mf4 = mf0;
}

__forceinline void Spring3::KeepAboveTerrain()
{
  float radius = Length(mCurrent);
  Vec3f normal = Vector3_Normalize(mCurrent);
  PlanetModelView* planet = PlanetModel();
  cTerrainMapSet* map = planet->mpTerrain->GetTerrainMapSet();
  float height = map->GetHeightAt(&mCurrent.x);
  float water = map->mWaterLevel * map->mScale + map->mBase;
  float lowest = Max(height, water) + g_1488628;
  if (lowest > radius) {
    Vec3f lifted = normal * lowest;
    mCurrent.Set(lifted);
  }
}

// @ 0x00eb3490
void Spring3::Set(int, float t, bool smooth)
{
  float lo, hi;
  if (g_1485720 > t) { lo = t; hi = g_1485720; } else { lo = g_1485720; hi = t; }
  float clamped = SseClamp(0.0f, lo, hi);
  mT = clamped;
  if (smooth) {
    float x = mT;
    if (g_148862c > x) {
      x = (x * x) * g_1488698;
    } else if (g_1488630 > x) {
      x = (x - g_148862c) * g_1454fd8 + g_1440f84;
    } else {
      x = (g_1454fd8 - (x - g_1488630) * g_1488698) * (x - g_1488630) + g_1488694;
    }
    mT = x;
  }

  if (mbSpherical) {
    if (LengthSquared(mCurrent) > g_1488690 && LengthSquared(mEnd) > g_1488690) {
      Vec3f direction = Normalized(mStart);
      Vec3f endDirection = Normalized(mEnd);
      if (!NearlyEqual(mStart, mEnd, g_1488690)) {
        direction = RotateTowards(Vec3f(direction), endDirection, mT);
        float startLength = Length(mStart);
        float length = (Length(mEnd) - startLength) * mT + startLength;
        Vec3f position = direction * length;
        mCurrent.Set(position);
        KeepAboveTerrain();
      } else {
        mCurrent = mEnd;
        KeepAboveTerrain();
        mEnd = mCurrent;
      }
    } else {
      mCurrent = mEnd;
    }
  } else {
    mCurrent = Lerp(mStart, mEnd, mT);
  }
}
