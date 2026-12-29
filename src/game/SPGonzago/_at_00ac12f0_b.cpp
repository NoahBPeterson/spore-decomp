// Functions near 0x00ac12f0 whose own source file is not known yet.
#include <new>
#include <math.h>
#include <xmmintrin.h>
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "sse_helpers.h"
#include "EA/Messaging/Server.h"
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;

struct ISphereHost;
namespace SP {
struct cITerrainSphere;
class cPlanetModel {
 public:
  uint32_t pad00[9];
  ::ISphereHost* mpISphere;  // +0x24
  uint32_t pad28[9];
  uint32_t* mpCubeCells;          // +0x4c: 128x128x6 packed cell words
  uint32_t pad50[12];
  char* mpFaceNodes;              // +0x80: array of 0x18-byte nodes (object ptr at +0x14)
  uint32_t pad84[4];
  char* mpCoarseGrid;             // +0x94: 64x64x6 node index bytes
  float GetWaterHeight();         // 0xb7e390
};
cPlanetModel* __cdecl PlanetModel();  // 0xb3d350
EA::Messaging::Server* MessageServer();  // 0x0067dcc0
}  // namespace SP
int __cdecl SP_WrapCubeFace(int n, uint32_t* face, uint32_t* x, int* y, int* u, int* v);  // 0x00684ca0

struct SphereInfo {
  uint32_t pad[13];
  float outerRadius;  // +0x34
  float innerRadius;  // +0x38
};
struct ISphereHost {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual SphereInfo* GetInfo();  // vtable +0xc
};

template <int N>
static __forceinline int CubeCell(const float* p, int* pu, int* pv) {
  float x = p[0];
  float ax = (float)fabs(x);
  float y = p[1];
  float ay = (float)fabs(y);
  float z = p[2];
  float az = (float)fabs(z);
  int u, v, face;
  if (az >= ax && az >= ay) {
    u = (int)((x / z + 1.0f) * (float)N);
    v = (int)((y / az + 1.0f) * (float)N);
    if (z < 0.0f)
      face = 1;
    else
      face = 0;
  } else if (ay < ax) {
    u = (int)((y / x + 1.0f) * (float)N);
    v = (int)((z / ax + 1.0f) * (float)N);
    face = 2;
    if (x < 0.0f) face = 3;
  } else {
    u = (int)((z / y + 1.0f) * (float)N);
    v = (int)((x / ay + 1.0f) * (float)N);
    if (y < 0.0f)
      face = 5;
    else
      face = 4;
  }
  if (u == 2 * N) u = 2 * N - 1;
  if (v == 2 * N) v = 2 * N - 1;
  *pu = u;
  *pv = v;
  return face;
}

extern int g_NeighborFaceChanges;   // 0x0167a2c8

// A packed terrain cell word.
struct CellWord {
  uint32_t x : 8;
  uint32_t y : 8;
  uint32_t taken : 1;
  uint32_t face : 15;
};
struct CellPos { int x, y, face; };

// @ 0x00ac12f0   the 8 neighbors of a packed cell word, wrapping across faces; returns how many exist
int __cdecl FUN_00ac12f0(CellWord cell, uint32_t* out)
{
  if (cell.y - 1u < 0x7eu && cell.x - 1u < 0x7eu) {
    // inside the face: no wrapping needed
    cell.taken = 0;
    const uint32_t word = (uint32_t&)cell;
    const uint32_t left = word - 1;
    const uint32_t down = word - 0x100;
    const uint32_t right = word + 1;
    out[0] = left;
    out[1] = down;
    out[2] = right;
    out[3] = word + 0x100;
    out[4] = left - 0x100;
    out[5] = down + 1;
    out[6] = right + 0x100;
    out[7] = left + 0x100;
    return 8;
  }
  CellWord neighbor;   // retail never sets its `taken` bit on this path
  int count = 0;
  const int kOffsets[8][2] = { {-1, 0}, {0, -1}, {1, 0}, {0, 1}, {-1, -1}, {1, -1}, {1, 1}, {-1, 1} };
  for (int i = 0; i < 8; ++i) {
    CellPos p;
    p.x = p.y = p.face = 0;   // dead stores, but they set the order cl evaluates x | y in
    p.x = cell.x + kOffsets[i][0];
    p.y = cell.y + kOffsets[i][1];
    p.face = cell.face;
    int wraps = 0;
    if ((p.x | p.y) & ~0x7f)
      wraps = SP_WrapCubeFace(0x80, (uint32_t*)&p.face, (uint32_t*)&p.x, &p.y, 0, 0);
    if (wraps < 2) {
      ++count;
      if (p.face != cell.face)
        ++g_NeighborFaceChanges;
      neighbor.x = p.x;
      neighbor.y = p.y;
      neighbor.face = p.face;
      out[i] = (uint32_t&)neighbor;
    } else {
      out[i] = 0xe0000;   // past a cube corner: no such cell
    }
  }
  return count;
}

// @ 0x00ac1490   fill n 16-byte blocks with one float (non-temporal stores)
void __cdecl FUN_00ac1490(float* first, float value, int n) {
  float* last = first + n;
  __m128 v = _mm_set1_ps(value);
  for (; first != last; first += 4) _mm_stream_ps(first, v);
  _mm_sfence();
}

// @ 0x00ac14d0
extern void* vtbl_01459e50[];
struct VtblObj {
  void* vtbl;
  uint32_t f04;
  VtblObj();
};
VtblObj::VtblObj() {
  vtbl = vtbl_01459e50;
  f04 = 0;
}

// @ 0x00ac14e0   register this-4 (the primary base) with the message server
void __fastcall FUN_00ac14e0(char* self) {
  SP::MessageServer()->AddHandler(reinterpret_cast<EA::Messaging::IHandlerRC*>(self - 4), 0x1a0219e);
}

// @ 0x00ac1510   unit direction on a cube face for cell (x, y): writes 3 floats
#pragma optimize("", off)

#pragma optimize("", on)

// @ 0x00ac15e0
int __fastcall FUN_00ac15e0(char* self) { return (*(int*)(self + 0x48))++; }

// Stand-in call sites name this same retail function through member spellings in their
// own files; forward each decorated name to the one definition above so the link resolves.
struct IdSource { int NextId(); };
int IdSource::NextId() { return FUN_00ac15e0((char*)this); }
struct PathMgr { void NextStamp(); };
void PathMgr::NextStamp() { FUN_00ac15e0((char*)this); }
struct Sub508 { float Get(); };
float Sub508::Get() { return (float)FUN_00ac15e0((char*)this); }
struct cMgr5 { unsigned int Get(); };
unsigned int cMgr5::Get() { return (unsigned int)FUN_00ac15e0((char*)this); }
struct Seed { int GetValue(); };
int Seed::GetValue() { return FUN_00ac15e0((char*)this); }

// @ 0x00ac1970   water-aware distance from a to b (FLT_MAX when b is below the water surface)

#pragma optimize("", off)

#pragma optimize("", on)

// @ 0x00ac1ff0   0x3c-byte record (a point/plane record: mostly floats)
struct Waypoint {
  float f0, f1, f2, f3;
  int i4;
  float f5, f6, f7, f8, f9, f10, f11, f12, f13;
  uint8_t b;
  Waypoint(const Waypoint& o);   // 0x00ac1ff0
  Waypoint(const Vector3& v);   // 0x00ac21d0
};
Waypoint::Waypoint(const Waypoint& o) {
  f0 = o.f0;
  f1 = o.f1;
  f2 = o.f2;
  f3 = o.f3;
  i4 = o.i4;
  f5 = o.f5;
  f6 = o.f6;
  f7 = o.f7;
  f8 = o.f8;
  f9 = o.f9;
  f10 = o.f10;
  f11 = o.f11;
  f12 = o.f12;
  f13 = o.f13;
  b = o.b;
}

struct Direction_00ac1dc0 { float x, y, z; };
// Texel coordinates on a cube face, clamped at the face edge.
struct CubeTexel_00ac1dc0 { int x, y, face; };
static __forceinline CubeTexel_00ac1dc0 DirectionToCubeTexel(const Direction_00ac1dc0& dir, int size, float half)
{
  const float ax = fabsf(dir.x);
  const float ay = fabsf(dir.y);
  const float az = fabsf(dir.z);
  CubeTexel_00ac1dc0 texel;
  if (az >= ax && az >= ay) {
    texel.x = SseTruncToInt((dir.x / dir.z + 1.0f) * half);
    texel.y = SseTruncToInt((dir.y / az + 1.0f) * half);
    texel.face = (dir.z >= 0.0f) ? 0 : 1;
  } else if (ay >= ax) {
    texel.x = SseTruncToInt((dir.z / dir.y + 1.0f) * half);
    texel.y = SseTruncToInt((dir.x / ay + 1.0f) * half);
    texel.face = (dir.y >= 0.0f) ? 4 : 5;
  } else {
    texel.x = SseTruncToInt((dir.y / dir.x + 1.0f) * half);
    texel.y = SseTruncToInt((dir.z / ax + 1.0f) * half);
    texel.face = (dir.x >= 0.0f) ? 2 : 3;
  }
  if (texel.x == size) texel.x = size - 1;
  if (texel.y == size) texel.y = size - 1;
  return texel;
}

// @ 0x00ac1dc0   0 if direction b lies in the same cell as packed cell word a, else 1
float __cdecl FUN_00ac1dc0(CellWord cell, const Direction_00ac1dc0* direction)
{
  SP::cPlanetModel* const model = SP::PlanetModel();
  const uint32_t* const cells = model->mpCubeCells;
  const uint32_t current = cells[(cell.face * 128 + cell.y) * 128 + cell.x];
  const CubeTexel_00ac1dc0 texel = DirectionToCubeTexel(*direction, 128, 64.0f);
  const uint32_t other = cells[(texel.face * 128 + texel.y) * 128 + texel.x];
  if (((current ^ other) & 0x3ff0000) == 0)
    return 0.0f;
  return 1.0f;
}

// Whether two directions are in the same terrain cell, or too far apart for that to matter; never for a blocked cell.
// @ 0x00ac1610
bool __cdecl FUN_00ac1610(const float* a, const float* b, int, float distance)
{
  if (distance > 7.04f)
    return true;
  const uint32_t* const cells = SP::PlanetModel()->mpCubeCells;
  const CubeTexel_00ac1dc0 from = DirectionToCubeTexel(*(const Direction_00ac1dc0*)a, 128, 64.0f);
  const uint32_t current = cells[(from.face * 128 + from.y) * 128 + from.x];
  const CubeTexel_00ac1dc0 to = DirectionToCubeTexel(*(const Direction_00ac1dc0*)b, 128, 64.0f);
  const uint32_t other = cells[(to.face * 128 + to.y) * 128 + to.x];
  if (other & 0x18000000)
    return false;
  if (((current ^ other) & 0x3ff0000) == 0)
    return true;
  return false;
}

struct HeapEnt { uint32_t key, val; };

// @ 0x00ac2130   uninitialized_copy of 0x3c-byte records

#include "cSPVector3.h"
void __cdecl FUN_00ac1510(uint32_t face, int x, int y, float* out);   // 0x00ac1510, SPGonzago/_at_00ac0000.cpp
struct PenaltyTerrain {
  char mPad00[0x34];
  float mOuterRadius, mInnerRadius;         // +0x34, +0x38: only their difference is used
};
struct PenaltySphereHost {
  virtual void v00(); virtual void v04(); virtual void v08();
  virtual PenaltyTerrain* GetTerrain();     // +0x0c
};
// A packed terrain cell word, as CellWord above.
struct PenaltyCell { uint32_t mWord; };
static __forceinline Vector3 PenaltyTimes(const Vector3& a, float s)
{
  Vector3 r;
  r.x = a.x * s;
  r.y = a.y * s;
  r.z = a.z * s;
  return r;
}
static __forceinline float PenaltyLength(const Vector3& v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
static __forceinline cSPVector3 PenaltyMinus(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
static __forceinline cSPVector3 PenaltyUnit(const cSPVector3& v)
{
  const float scale = 1.0f / PenaltyLength(v);
  return cSPVector3(v.x * scale, v.y * scale, v.z * scale);
}

// Twice the amount by which the distance between a direction and a terrain cell's center lies outside [lo, hi].
// @ 0x00ac2200
float __cdecl FUN_00ac2200(PenaltyCell cell, const cSPVector3* direction, float lo, float hi)
{
  SP::cPlanetModel* planet = SP::PlanetModel();
  PenaltyTerrain* terrain = ((PenaltySphereHost*)planet->mpISphere)->GetTerrain();
  cSPVector3 center;
  FUN_00ac1510(cell.mWord >> 17, (int)(cell.mWord & 0xff), (int)(cell.mWord >> 8 & 0xff), &center.x);
  float distance = PenaltyLength(PenaltyMinus(PenaltyUnit(*direction), center)) * (terrain->mOuterRadius - terrain->mInnerRadius);
  if (distance < lo)
    return (lo - distance) * 2.0f;
  if (distance > hi)
    return (distance - hi) * 2.0f;
  return 0.0f;
}

