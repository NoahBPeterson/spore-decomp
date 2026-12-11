// Functions near 0x00b7daf0 whose own source file is not known yet.
#include "types.h"
#include "sse_helpers.h"
#include <math.h>
#include <xmmintrin.h>
#include <intrin.h>
struct cSPVector3;
namespace SP {
struct cTerrainMapSet {  // defined in SPTerrain/SPTerrainMapSet.cpp
    float GetHeightAt(cSPVector3 const&) const;  // 0x00f927c0
}; }

void* __cdecl SP_GetCurrentGameMode();                    // 0x00b5b800
struct ListNode;
void* __cdecl operator_new(unsigned, const char*, int, int, int, int); // 0x00f473a0

extern char  gMode_1654c10;   // 0x01654c10
extern float gF_1688270;      // 0x01688270
extern float gF_156b5d4;      // 0x0156b5d4

struct cTerrainMapSet;
struct ISphere {
  virtual void a(); virtual void b(); virtual void c();
  virtual cTerrainMapSet* GetMap();          // slot 0xc
};
struct cTerrainMapSet {
  char  pad00[0x34];
  float mRadius;      // +0x34
  float mMaxHeight;   // +0x38
  float mWaterHeight; // +0x3c
  void  __thiscall ComputeHeight(int a, int b); // 0x00f92c20
};

struct cPlanetModel {
  char  pad00[0x20];
  void*    mpSphere;      // +0x20
  ISphere* mpISphere;     // +0x24
  void*    mpEffectSurface;// +0x28
  float    mWaterFraction;// +0x2c
  uint32_t mKey0;         // +0x30
  uint32_t mKey4;         // +0x34
  uint32_t mKey8;         // +0x38
  char  pad3c[0x10];
  uint32_t* mContinentMap;// +0x4c
  char  pad50[0x2c];
  uint8_t*  mBits;        // +0x7c

  void  __thiscall FUN_00b7e1a0();
  void  __thiscall FUN_00b7e1d0(uint32_t mask);
  void  __thiscall FUN_00b7e360(int arg);
  void  __thiscall FUN_00b7dec0();
  float __thiscall GetWaterHeight();
  uint32_t __thiscall FUN_00b7e3b0(uint32_t a, uint32_t b);
  bool  __thiscall FUN_00b7e3e0(float* p);
  float __thiscall FUN_00b7e430(float* p, char clamp);
  float __thiscall FUN_00b7e4d0();
  float __thiscall FUN_00b7e500();
  uint32_t __thiscall GetAverageRadius(float* p);
};

// @ 0x00b7e3b0
uint32_t __thiscall cPlanetModel::FUN_00b7e3b0(uint32_t a, uint32_t b) {
  mpISphere->GetMap()->ComputeHeight(a, b);
  return a;
}

// @ 0x00b7e430
float __thiscall cPlanetModel::FUN_00b7e430(float* p, char clamp) {
  cTerrainMapSet* t = mpISphere->GetMap();
  if (mpISphere != 0 && t != 0) {
    float h = ((SP::cTerrainMapSet*)t)->GetHeightAt((*(cSPVector3 const*)(p)));
    float d = (t->mWaterHeight * t->mMaxHeight + t->mRadius) - h;
    if (clamp == 0) return d;
    if (d > 0.0f) return d;
  }
  return 0.0f;
}

// @ 0x00b7e500
float __thiscall cPlanetModel::FUN_00b7e500() {
  float r;
  if (mpISphere != 0 && mpISphere->GetMap() != 0)
    r = mpISphere->GetMap()->mRadius;
  else
    r = 500.0f;
  return r + r;
}

// @ 0x00b7e360
void __thiscall cPlanetModel::FUN_00b7e360(int arg) {
  if (mpISphere != 0)
    (*(void(__thiscall*)(void*, int))((*(void***)mpISphere)[0xbc / 4]))(mpISphere, arg);
}

// @ 0x00b7e1d0
void __thiscall cPlanetModel::FUN_00b7e1d0(uint32_t mask) {
  uint8_t* p = mBits;
  mask &= 0x3c000000;
  uint8_t m = (uint8_t)((mask >> 0x1a) | (mask >> 0x16));
  for (int i = 0; i < 0xc000; ++i)
    p[i] &= ~m;
  uint32_t* q = mContinentMap;
  for (int i = 0; i < 0x18000; ++i)
    q[i] &= ~mask;
}

struct UF {
  uint16_t* mParent;  // +0
  uint16_t* mEnd;     // +4
  void __thiscall FUN_00b7e150(uint32_t a, uint16_t b);
  uint16_t __thiscall FUN_00b7e6f0(uint32_t a, uint32_t b);
  void __thiscall FUN_00b7e790(int limit, uint16_t seed);
};

// @ 0x00b7ea30
struct cVecObj {
  char  pad00[0x80];
  char* mBegin;   // +0x80
  char* mEnd;     // +0x84
  char  pad88[0x20];
  char* mDirty;   // +0xa8
  void __thiscall FUN_00b7ea30(uint32_t idx, char v);
};
void __thiscall cVecObj::FUN_00b7ea30(uint32_t idx, char v) {
  if ((int)idx > 0 &&
      idx < (unsigned)((mEnd - mBegin) / 0x18)) {
    _ReadWriteBarrier();
    char* p = mBegin + 0x11 + idx * 0x18;
    if (*p != v) {
      *p = v;
      mDirty[0xc] = 1;
    }
  }
}

// @ 0x00b7e490
float FUN_00b7e490() {
  if (SP_GetCurrentGameMode() == &gMode_1654c10)
    return gF_1688270;
  return gF_156b5d4;
}

uint16_t FUN_00b7e680(float v);

// @ 0x00b7e220  (cube-map face/tile walker)

struct ListNode {
  ListNode* next;      // +0x00
  ListNode* prev;      // +0x04
  void*     obj;       // +0x08
};

struct ListHead {
  ListNode* next;      // +0x00
  ListNode* prev;      // +0x04
  void __thiscall push_back(ListHead* self, void** obj);   // 0x00b7d750
};

struct IPlanet {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46();
  virtual void AddRef();        // +0xbc
  virtual void Release();       // +0xc0
};

inline void* operator new(size_t size, const char* tag, int a, int b, int c, int d) {
  return operator_new((unsigned)size, tag, a, b, c, d);
}

struct cPlanetRegistry {
  char     pad00[0x20];
  ListHead mList;        // +0x20
  char     pad28[0x0c];
  IPlanet* mCurrent;     // +0x34
  void __thiscall FUN_00b7daf0(IPlanet* planet);
};

namespace __equiv_ann {
}
