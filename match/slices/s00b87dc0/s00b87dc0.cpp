// Slice s00b87dc0: SP::cPlanetModel continent labelling (flood-fill of the land/water bitmap of the
// six 128x128 cube-map faces with a union-find over uint16 labels, MMX height comparison).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (no /EHsc).
#include <xmmintrin.h>
#include <new>
#include "types.h"

void __cdecl operator_delete__(void* p);   // 0x00f47380
void* __cdecl MemMove(void* dst, const void* src, unsigned int n);   // 0x011e0744 (memcpy thunk)
extern "C" double __cdecl fabs(double);

namespace SP {

int __cdecl WrapCubeFace(int n, int* face, int* x, int* y, int* dx, int* dy);   // 0x00684ca0
uint16_t __cdecl FloatToHeight16(float v);                                       // 0x00b7e680

// vector<uint16_t> that backs the union-find parent array.
struct UnionFind {
  uint16_t* mpBegin;
  uint16_t* mpEnd;
  uint16_t* mpCapacity;
  UnionFind() : mpBegin(0), mpEnd(0), mpCapacity(0) {}
  ~UnionFind()
  {
    if (mpBegin && ((int*)mpBegin)[-1] != 0)
      operator_delete__(mpBegin);
  }
  void reserve(unsigned int n);                       // 0x00b849e0, ret 4
  uint16_t Union(uint32_t a, uint32_t b);             // 0x00b7e6f0, ret 8
  int Flatten(int limit, uint32_t seed);              // 0x00b7e790, ret 8
};

// vector<bool> stored one byte per element.
struct ByteVector {
  uint8_t* mpBegin;
  uint8_t* mpEnd;
  uint8_t* mpCapacity;
  void DoInsertValues(uint8_t* pos, unsigned int n, const uint8_t* value);   // 0x005151b0, ret 0xc
  __forceinline void resize(unsigned int n)
  {
    const unsigned int sz = (unsigned int)(mpEnd - mpBegin);
    if (n > sz) {
      uint8_t fill = 0;
      DoInsertValues(mpEnd, n - sz, &fill);
    } else {
      uint8_t* first = mpBegin + n;
      uint8_t* last = mpEnd;
      MemMove(first, last, (unsigned int)(mpEnd - last));
      mpEnd = mpEnd + (first - last);
    }
  }
};

// vector<uint32_t>.
struct UIntVector {
  uint32_t* mpBegin;
  uint32_t* mpEnd;
  uint32_t* mpCapacity;
  void DoInsertValues(uint32_t* pos, unsigned int n, const uint32_t* value);   // 0x004cea40, ret 0xc
  __forceinline void clear()
  {
    uint32_t* first = mpBegin;
    uint32_t* last = mpEnd;
    MemMove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
    mpEnd = (uint32_t*)((char*)mpEnd + (first - last) * 4);
  }
  __forceinline void resize(unsigned int n)
  {
    const unsigned int sz = (unsigned int)(mpEnd - mpBegin);
    if (n > sz) {
      uint32_t fill = 0;
      DoInsertValues(mpEnd, n - sz, &fill);
    } else {
      uint32_t* first = mpBegin + n;
      uint32_t* last = mpEnd;
      MemMove(first, last, (unsigned int)((char*)mpEnd - (char*)last));
      mpEnd = (uint32_t*)((char*)mpEnd + (first - last) * 4);
    }
  }
};

struct cTerrainHeights {
  char pad[0x10];
  uint8_t* mpData;          // +0x10: 4 uint16 samples per cell quad, 0x1000 bytes per cell row
};

class cTerrainMap { public:
  char pad[8];
  cTerrainHeights* mpHeights;   // +8
  float GetWaterLevel();        // 0x00b7e0a0: fld [this+0x3c]
};

class cTerrainSphere { public:
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual cTerrainMap* GetMap();   // slot 3
};

struct Vector3 {
  float x, y, z;
};

struct Element20 {
  uint32_t mData[5];
  Element20(const Element20& o);                  // 0x473460 (eastl::vector<cSPVector3> copy ctor)
  Element20& operator=(const Element20& o);       // 0x473500
};

void FUN_00b85980(Element20* first, Element20* last, Element20* dest);   // 0x00b85980

struct Vector20 {
  Element20* mpBegin;
  Element20* mpEnd;
  Element20* mpCapacity;
  void insert(Element20* pos, const Element20* value);   // 0x00b88430, ret 8
};

void* operator new[](unsigned int size, const char* name, int flags,
                     unsigned int debugFlags, const char* file, int line); // 0x00f473a0

class cPlanetModel {
 public:
  void ComputeContinents();
  void Refresh();                                       // 0x00b88420
  uint32_t GetCellValue(const Vector3* dir);            // 0x00b88590

  char pad00[0x24];
  cTerrainSphere* mpISphere;              // +0x24
  char pad28[0x4c - 0x28];
  uint32_t* mContinentMap;                // +0x4c  (6 * 128 * 128 cells)
  UIntVector mContinentAreas;             // +0x50
  char pad5c[0x64 - 0x5c];
  ByteVector mContinentAboveWater;        // +0x64
  char pad70[0x78 - 0x70];
  bool mContinentMapDirty;                // +0x78
  char pad79[3];
  uint8_t* mCellNibbles;                  // +0x7c  (one nibble per cell)
};

// @ 0x00b88420
void cPlanetModel::Refresh()
{
  if (mContinentMapDirty) {
    mContinentMapDirty = false;
    ComputeContinents();
  }
}

// @ 0x00b88590
uint32_t cPlanetModel::GetCellValue(const Vector3* dir)
{
  if (mContinentMapDirty) {
    mContinentMapDirty = false;
    ComputeContinents();
  }

  float x = dir->x;
  float y = dir->y;
  float z = dir->z;
  float ax = (float)fabs((double)x);
  float ay = (float)fabs((double)y);
  float az = (float)fabs((double)z);

  int u;
  int v;
  int face;
  if (az >= ax && az >= ay) {
    u = (int)((x / z + 1.0f) * 64.0f);
    v = (int)((y / az + 1.0f) * 64.0f);
    face = z < 0.0f ? 1 : 0;
  } else if (ay >= ax) {
    u = (int)((z / y + 1.0f) * 64.0f);
    v = (int)((x / ay + 1.0f) * 64.0f);
    face = y < 0.0f ? 5 : 4;
  } else {
    u = (int)((y / x + 1.0f) * 64.0f);
    v = (int)((z / ax + 1.0f) * 64.0f);
    face = x < 0.0f ? 3 : 2;
  }

  if (u == 0x80) u = 0x7f;
  if (v == 0x80) v = 0x7f;
  unsigned int index = (unsigned int)(((face << 7) + v) << 7) + (unsigned int)u;
  const uint16_t* cellWords = (const uint16_t*)mContinentMap;
  return cellWords[index * 2 + 1] & 0x3ff;
}

// @ 0x00b87dc0
void cPlanetModel::ComputeContinents()
{
  if (!mContinentMap || !mpISphere)
    return;

  const unsigned int threshold = FloatToHeight16(mpISphere->GetMap()->GetWaterLevel());
  const uint8_t* heights = mpISphere->GetMap()->mpHeights->mpData;
  uint32_t* cells = mContinentMap;

  UnionFind uf;
  uf.reserve(0x10000);
  {
    uint16_t* p = uf.mpEnd;
    int i = 0;
    do {
      *p = (uint16_t)i;
      i++;
      p++;
    } while (i < 0x10000);
    uf.mpEnd = p;
  }

  // Pass 1: classify every cell (land bit 30, partial-water bit 31, attribute word) from its
  // 2x2 block of height samples and label connected runs with union-find.
  const __m64 thr = _mm_set1_pi32((int)threshold - 1);
  const __m64 zero = _mm_setzero_si64();
  const __m64 ones = _mm_set1_pi32(-1);
  uint32_t nextLabel = 1;
  int rowBase = 0;
  const uint8_t* rowPtr = heights;
  uint32_t* prev = cells - 1;
  do {
    uint32_t row = 0;
    do {
      uint32_t col = 0;
      const uint8_t* sample = rowPtr;
      const uint8_t* info = rowPtr + 0x804;
      do {
        __m64 anyAbove = zero;
        __m64 allAbove = ones;
        const uint8_t* q = sample;
        int k = 2;
        do {
          __m64 v = *(const __m64*)q;
          __m64 lo = _mm_cmpgt_pi32(_mm_unpacklo_pi16(v, zero), thr);
          __m64 hi = _mm_cmpgt_pi32(_mm_unpackhi_pi16(v, zero), thr);
          anyAbove = _mm_or_si64(anyAbove, lo);
          anyAbove = _mm_or_si64(anyAbove, hi);
          allAbove = _mm_and_si64(allAbove, lo);
          allAbove = _mm_and_si64(allAbove, hi);
          q += 0x800;
        } while (--k);
        uint32_t land = (anyAbove.m64_u32[1] | anyAbove.m64_u32[0]) & 0x40000000;
        uint32_t cell = (~(allAbove.m64_u32[1] & allAbove.m64_u32[0]) & 0x80000000) |
                        *(const uint16_t*)info | land;
        prev[1] = cell;

        bool hasUp = false;
        if (row != 0 && (cells[rowBase + col - 0x80] & 0x40000000) == land)
          hasUp = true;
        bool hasLeft = false;
        if (col != 0 && (prev[0] & 0x40000000) == land)
          hasLeft = true;

        if (hasUp) {
          if (hasLeft) {
            uint32_t upLabel = cells[rowBase + col - 0x80] & 0x3fff0000;
            uint32_t leftLabel = prev[0] & 0x3fff0000;
            if (upLabel == leftLabel) {
              prev[1] = cell | upLabel;
            } else {
              uint16_t merged = uf.Union(upLabel >> 16, leftLabel >> 16);
              prev[1] |= (uint32_t)merged << 16;
            }
          } else {
            prev[1] = (cells[rowBase + col - 0x80] & 0x3fff0000) | cell;
          }
        } else if (hasLeft) {
          prev[1] = (prev[0] & 0x3fff0000) | cell;
        } else {
          prev[1] = ((nextLabel & 0x3fff) << 16) | cell;
          nextLabel++;
        }
        sample += 8;
        info += 8;
        col++;
        prev++;
      } while (col < 0x80);
      rowPtr += 0x1000;
      rowBase += 0x80;
      row++;
    } while (row < 0x80);
  } while (rowBase < 0x18000);
  _mm_empty();

  // Pass 2: merge labels across the cube-face seams (faces 0-3 against their higher neighbours).
  int startX[4] = {0, 0, 0x7f, 0x7f};
  int startY[4] = {0, 0x7f, 0x7f, 0};
  int stepX[4] = {1, 0, -1, 0};
  int stepY[4] = {0, -1, 0, 1};
  int outX[4] = {0, -1, 0, 1};
  int outY[4] = {-1, 0, 1, 0};
  int faceRow = 0;
  for (int f = 0; faceRow < 0x200; f++, faceRow += 0x80) {
    for (int j = 0; j < 4; j++) {
      int face = f;
      int x = outX[j] + startX[j];
      int y = outY[j] + startY[j];
      int dx = stepX[j];
      int dy = stepY[j];
      WrapCubeFace(0x80, &face, &x, &y, &dx, &dy);
      if (f < face) {
        uint32_t* cur = cells + (faceRow + startY[j]) * 0x80 + startX[j];
        int stride = stepY[j] * 0x80 + stepX[j];
        for (uint32_t t = 0; t < 0x80; t++) {
          uint32_t other = cells[(face * 0x80 + y) * 0x80 + (dy * 0x80 + dx) * t + x];
          if (((other ^ *cur) & 0x40000000) == 0)
            uf.Union((*cur >> 16) & 0x3fff, (other >> 16) & 0x3fff);
          cur += stride;
        }
      }
    }
  }

  const unsigned int regions = (unsigned int)uf.Flatten(nextLabel, 0x3ff);
  mContinentAboveWater.resize(regions);
  mContinentAreas.clear();
  mContinentAreas.resize(regions);

  // Pass 3: replace the provisional labels by the flattened ones, accumulate the region areas and
  // above-water flags, and fold in the per-cell attribute nibble (two cells per byte).
  const uint8_t* nibbles = mCellNibbles;
  uint8_t* aboveWater = mContinentAboveWater.mpBegin;
  uint32_t* areas = mContinentAreas.mpBegin;
  uint32_t* end = cells + 0x18000;
  for (uint32_t* p = cells; p < end; p += 2) {
    uint32_t b = *nibbles++;
    uint32_t c0 = p[0];
    uint32_t id0 = uf.mpBegin[((const uint16_t*)p)[1] & 0x3fff] & 0x3ff;
    uint32_t n0 = (c0 & 0xc000ffff) | ((((b & 0xf0) << 6) | id0) << 16);
    p[0] = n0;
    aboveWater[id0] = (uint8_t)((n0 >> 30) & 1);
    areas[id0]++;

    uint32_t c1 = p[1];
    uint32_t id1 = uf.mpBegin[((const uint16_t*)p)[3] & 0x3fff] & 0x3ff;
    uint32_t n1 = (c1 & 0xc000ffff) | ((((b & 0xf) << 10) | id1) << 16);
    p[1] = n1;
    aboveWater[id1] = (uint8_t)((n1 >> 30) & 1);
    areas[id1]++;
  }
  mContinentMapDirty = false;
}

}  // namespace SP

// ---------------------------------------------------------------------------
// 0x00b88430: the same code as 0x00bb1df0, for the type used here.
// ---------------------------------------------------------------------------
namespace port_00b88430 {
typedef unsigned int   u32;
extern char  g_13ebb38[]; // 0x13ebb38 allocator tag
void  __cdecl    FUN_00f47380(void* p);                        // 0xf47380 operator delete
void* __cdecl    FUN_00f473a0(u32 n, const char* name, int a, int b,
                              const char* file, int line);      // 0xf473a0 EAAllocate
struct E20 { unsigned char raw[0x14]; };
struct E20Vec {
    E20* mpBegin;
    E20* mpEnd;
    E20* mpCap;
    void FUN_00b88430(E20* position, E20* value);
};
// eastl::vector<E20>::insert(position, n, value)  -- thiscall, ret 0xc.
extern "C" void* __cdecl memcpy(void* dest, const void* src, unsigned n);
// eastl::vector<E20>::insert(position, value)  -- thiscall, ret 8.
struct InsertE20 {
    u32 m[5];
    InsertE20(const InsertE20& o);              // 0x00473460
    InsertE20& operator=(const InsertE20& o);   // 0x00473500
};
InsertE20* InsertMoveBackward(InsertE20* first, InsertE20* last, InsertE20* destEnd);   // 0x00b85980
struct InsertE20Vec { InsertE20* mpBegin; InsertE20* mpEnd; InsertE20* mpCap; };
static __forceinline InsertE20* CopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    return (InsertE20*)memcpy(dest, first, (int)((const char*)last - (const char*)first)) + (last - first);
}
static __forceinline InsertE20* UninitCopyE20(const InsertE20* first, const InsertE20* last, InsertE20* dest)
{
    InsertE20* const result = CopyE20(first, last, dest);
    return result;
}
static __forceinline void InsertOne(InsertE20Vec* vec, InsertE20* position, const InsertE20* value)
{
    if (vec->mpEnd != vec->mpCap) {
        const InsertE20* v = value;
        if (v >= position && v < vec->mpEnd)
            v = v + 1;
        if (vec->mpEnd)
            new (vec->mpEnd) InsertE20(*(vec->mpEnd - 1));
        InsertMoveBackward(position, vec->mpEnd - 1, vec->mpEnd);
        *position = *v;
        ++vec->mpEnd;
    } else {
        u32 count = (u32)(vec->mpEnd - vec->mpBegin);
        u32 newCapacity = count ? count * 2 : 1;
        InsertE20* buffer = newCapacity
            ? (InsertE20*)FUN_00f473a0(newCapacity * sizeof(InsertE20), "Simulator", 0, 0, g_13ebb38, 0xd1)
            : 0;
        InsertE20* pNewEnd = UninitCopyE20(vec->mpBegin, position, buffer);
        if (pNewEnd)
            new (pNewEnd) InsertE20(*value);
        ++pNewEnd;
        pNewEnd = UninitCopyE20(position, vec->mpEnd, pNewEnd);
        if (vec->mpBegin && ((int*)vec->mpBegin)[-1] != 0)
            FUN_00f47380(vec->mpBegin);
        vec->mpBegin = buffer;
        vec->mpEnd = pNewEnd;
        vec->mpCap = buffer + newCapacity;
    }
}

// @ 0x00b88430
void E20Vec::FUN_00b88430(E20* position, E20* value)
{
    InsertOne((InsertE20Vec*)this, (InsertE20*)position, (const InsertE20*)value);
}
}  // namespace port_00b88430
