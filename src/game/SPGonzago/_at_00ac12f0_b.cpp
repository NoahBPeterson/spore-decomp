// Functions near 0x00ac12f0 whose own source file is not known yet.
#include <new>
#include <math.h>
#include <xmmintrin.h>
#include "types.h"
#include "rw/math/fpu/VectorTemplates.h"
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
int __cdecl WrapCubeFace(int size, uint32_t* face, uint32_t* x, uint32_t* y, int a, int b);  // 0x684ca0
struct cMessageServer {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void Register(void* handler, uint32_t id);  // vtable +0x20
};
cMessageServer* __cdecl MessageServer();  // 0x67dcc0
}  // namespace SP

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
      wraps = SP::WrapCubeFace(0x80, (uint32_t*)&p.face, (uint32_t*)&p.x, (uint32_t*)&p.y, 0, 0);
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
void __fastcall FUN_00ac14e0(char* self);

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

// @ 0x00ac1610   true if two directions are in the same terrain cell (or farther than 7.04)
#pragma optimize("", off)
bool __cdecl FUN_00ac1610(const float* a, const float* b, int unused, float dist);
#pragma optimize("", on)

// @ 0x00ac1970   water-aware distance from a to b (FLT_MAX when b is below the water surface)

#pragma optimize("", off)

#pragma optimize("", on)

// @ 0x00ac1dc0   0 if direction b lies in the same cell as packed cell word a, else 1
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

struct HeapEnt { uint32_t key, val; };

// @ 0x00ac2130   uninitialized_copy of 0x3c-byte records

// @ 0x00ac2200   penalty for a direction being outside [lo, hi] of the distance to a cell center

