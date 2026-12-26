// Slice s00e56820 (batch spcg1, slice 0) — SPGonzago/SPCellGame.obj.
// Cell-game grid/cell pool fill helpers, level-range predicates, curve lookup and
// cell filtering. Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <math.h>
#include <intrin.h>

// ---- globals ----
extern "C" char  gspCellGame_16b3c04[];   // holds SP::cCellGame*
extern float gUp_15a7c40[3];               // 0x015a7c40 world up axis (x, y, z)
extern "C" int   gLvlTableA[];            // 0x01483c14, stride 7 dwords
extern "C" int   gLvlTableB[];            // 0x01483c34
extern "C" int   gLvlTable1000[];         // 0x01483e60
extern "C" float g_1485720;               // 1.0f
extern "C" float g_148554c;               // 127.999985
extern "C" float g_1485548;               // 1.5f

extern float g_16b3c28, g_16b3c2c, g_16b3c30;
extern float g_15a7c4c, g_15a7c50, g_15a7c54, g_15a7c58;

#define G (*(char**)gspCellGame_16b3c04)

// ---- pool helpers (thiscall members) ----
struct Pool {
  void* Alloc();            // 0x00b72160
  void* Get(unsigned id);   // 0x00b72210, ret 4
  void* GetValid(int id);   // 0x00b721d0, ret 4
};

static inline Pool& CellsPool() { return *(Pool*)(G + 0x1c); }
static inline Pool& GridPool()  { return *(Pool*)(G + 0x54); }

// intrusive-ptr temp used by the resource lookups
struct Ref {
  void* p;
  void Init();      // 0x00743b50
  void Release();   // 0x00e82130
};

// ---- external callees ----
extern "C" void* __cdecl thunk_FUN_00e823a0(int id, Ref* out);      // 0x00e4cc40
extern "C" char* __cdecl FUN_00e4ce40(Ref* out);                    // 0x00e4ce40
extern "C" void  __cdecl FUN_00e82130_rel();                        // unused placeholder
extern "C" int   __cdecl FUN_00e87260(int a, int b, float c, int* out, int max, int fl); // 0x00e87260
extern "C" float __cdecl FUN_00e4f9d0(void* guard);                 // 0x00e4f9d0
extern "C" void* __cdecl QuaternionFromFacingAndUp(float* a, float* b, void* c);    // 0x0069b600
extern "C" double __cdecl eaftol_floor(double);                     // 0x011e0906 (iat floor)

static inline int* LevelEntry(int level) {
  if (level == 1000) return gLvlTable1000;
  int i = 0;
  if (level >= 0) {
    int* p = gLvlTableB;
    do { p += 7; ++i; } while (level >= *p);
  }
  return &gLvlTableA[i * 7];
}

// SP::sGetSourceLevel (0x00e4ee60) is a same-TU static in the original: its callers pass only the level, in EDX,
// and never load ECX. A same-TU static stand-in gets that private convention (codegen.md 6.3), as
// match/slices/s00e50810 does for its matched 0x00e516c0.
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int level) { return *LevelEntry(level); } // 0x00e4ee60

static inline float SqrtF(float x) {
  return (float)sqrt((double)x);
}

// @ 0x00e56c30
void FUN_00e56c30(float tile, float* in, int* outA, int* outB) {
  float inv = 1.0f / tile;
  float scale = inv * 127.999985f;
  // The original evaluates x's quotient and remainder in x87 double precision (the floor()
  // argument is the unrounded double product in[0]*inv), but z's floor argument is the
  // float-rounded fz = inv*in[1] -- so a quotient that rounds across an integer boundary
  // keeps its original band on each axis independently.
  float fz = inv * in[1];
  float ax = (float)(((double)in[0] - (double)tile * eaftol_floor((double)in[0] * (double)inv)) *
                     (double)scale);
  int ix = (int)ax;
  // The original decrements on the unordered (NaN) case too (ucomiss + cmovb), so the guard
  // is !(ax >= ix), not (ax < ix): a NaN tile (tile==0 -> inf*0) must still yield 0x7fffffff.
  if (!(ax >= (float)ix)) ix = ix - 1;
  *outA = ix;
  float az = (float)(((double)in[1] - (double)tile * eaftol_floor((double)fz)) * (double)scale);
  int iz = (int)az;
  if (!(az >= (float)iz)) iz = iz - 1;
  *outB = iz;
  int a = *outA;
  if (a < 1) a = 0;
  if (a > 0x80) a = 0x80;
  *outA = a;
  int b = *outB;
  if (b < 1) b = 0;
  if (b > 0x80) b = 0x80;
  *outB = b;
}

// @ 0x00e56d40
struct CellVec3 { float x, y, z; };
CellVec3 FUN_00e56d40(float* in) {
  int l4, l8;
  FUN_00e56c30(*(float*)(G + 4), in, &l4, &l8);
  const CellVec3& v = (*(CellVec3**)(*(int*)G + 0x18))[l8 * 0x80 + l4];
  float scale = *(float*)(G + 8);
  CellVec3 r;
  r.x = v.x * scale;
  r.y = v.y * scale;
  r.z = scale * 0.0f;
  return r;
}

// @ 0x00e56dc0
bool FUN_00e56dc0(int* ids, int count, int excl, char flag) {
  for (int i = 0; i < count; ++i) {
    int id = ids[i];
    if (id == excl) continue;
    Pool* p = (Pool*)(G + 0x1c);
    char* e = (char*)p->Get(id);
    Ref t; t.Init();
    char* o = (char*)thunk_FUN_00e823a0(*(int*)(e + 0x108), &t);
    if (*(int*)(o + 0xb4) == 5 && flag == 0) {
      t.Release();
      continue;
    }
    t.Release();
    return false;
  }
  return true;
}

// @ 0x00e56e50
unsigned FUN_00e56e50(int want, int slot, int a, int b, float c) {
  int ids[512];
  int n = FUN_00e87260(a, b, c, ids, 0x200, 0);
  for (int i = 0; i < n; ++i) {
    unsigned id = (unsigned)ids[i];
    Pool* p = (Pool*)(G + 0x1c);
    char* e = (char*)p->Get(id);
    if (*(int*)(e + 0x358) != slot) continue;
    Ref t; t.Init();
    char* o = (char*)thunk_FUN_00e823a0(*(int*)(e + 0x108), &t);
    if (*(int*)(o + 0xb4) == want) {
      t.Release();
      return id;
    }
    t.Release();
  }
  return 0;
}

// @ 0x00e56f20
bool FUN_00e56f20(int idx) {
  int level = *(int*)(*(char**)(G + 0x5190) + 0x1c);
  int v = *LevelEntry(level);
  int lo = v - 1;
  int hi = v + 3;
  if (idx < lo || idx > hi) return false;
  return true;
}

struct Vec3_s00e5_6f80 {
    float x, y, z;
    Vec3_s00e5_6f80() {}
    Vec3_s00e5_6f80(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    Vec3_s00e5_6f80 operator-() const { return Vec3_s00e5_6f80(-x, -y, -z); }
};
static inline Vec3_s00e5_6f80 Normalize_s00e5_6f80(const Vec3_s00e5_6f80& v)
{
    const float inverse = 1.0f / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x + 1.0e-8f);
    float scaled[3];
    scaled[0] = v.x * inverse;
    scaled[1] = v.y * inverse;
    scaled[2] = v.z * inverse;
    return Vec3_s00e5_6f80(scaled[0], scaled[1], scaled[2]);
}
struct Quaternion_s00e5_6f80 {
    float x, y, z, w;
    Quaternion_s00e5_6f80() {}
};
struct Cell_s00e5_6f80 {
    int m00;
    bool mIsArrived;                                            // +0x04
    Vec3_s00e5_6f80 mTarget;                                                 // +0x08
    Quaternion_s00e5_6f80 mOrientation;                                 // +0x14
    char pad24[0x4c - 0x24];
    Vec3_s00e5_6f80 mPosition;                                               // +0x4c
    char pad58[0x170 - 0x58];
    int mTargetCell;                                            // +0x170
    int mIsTurning;                                             // +0x174
};
Quaternion_s00e5_6f80 __cdecl MakeOrientation_s00e5_6f80(const Vec3_s00e5_6f80& direction, const Vec3_s00e5_6f80& up);        // 0x0069b600
Quaternion_s00e5_6f80* __cdecl MakeOrientationTo_s00e5_6f80(Quaternion_s00e5_6f80* pResult, const Vec3_s00e5_6f80& direction, const Vec3_s00e5_6f80& up);        // 0x0069b600
extern const Vec3_s00e5_6f80 kUp_s00e5_6f80;                                         // 0x015a7c40
static inline Vec3_s00e5_6f80 Direction_s00e5_6f80(const Vec3_s00e5_6f80& a, const Vec3_s00e5_6f80& b)
{
    Vec3_s00e5_6f80 result;
    result.x = a.x - b.x;
    result.y = a.y - b.y;
    result.z = a.z - b.z;
    return result;
}
static inline float LengthSquared_s00e5_6f80(const Vec3_s00e5_6f80& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
// @ 0x00e56f80
void __cdecl FaceTarget_s00e5_6f80(Cell_s00e5_6f80* pCell, const Vec3_s00e5_6f80& target)
{
    const int id = pCell->mTargetCell;
    const Cell_s00e5_6f80* pTarget = (const Cell_s00e5_6f80*)CellsPool().GetValid(id);
    Vec3_s00e5_6f80 direction;
    if (pTarget)
        direction = Normalize_s00e5_6f80(Direction_s00e5_6f80(pTarget->mPosition, pCell->mPosition));
    else
        direction = Normalize_s00e5_6f80(Direction_s00e5_6f80(target, pCell->mPosition));
    if (LengthSquared_s00e5_6f80(direction) < 1.52587890625e-05f) {
        pCell->mIsArrived = true;
        return;
    }
    if (pCell->mIsTurning == 0) {
        pCell->mOrientation = MakeOrientation_s00e5_6f80(-direction, kUp_s00e5_6f80);
    }
    pCell->mTarget = target;
    pCell->mIsArrived = false;
}

// same-TU copy of 0x00e4f9d0 (defined in s00e4f860); the static copy gives the native xmm0 return
__declspec(noinline) static float FUN_00e4f9d0_local(int handle) {
  Ref g; g.Init();
  char* r = (char*)thunk_FUN_00e823a0(handle, &g);
  Ref g2; g2.Init();
  char* o = (char*)FUN_00e4ce40(&g2);
  float v;
  switch (*(int*)(r + 0xbc)) {
    case 0:
      switch (*(int*)(r + 0xb4)) {
        case 1:  v = *(float*)(o + 0x58); break;
        case 2: case 6: v = *(float*)(o + 0x5c); break;
        case 3: case 5: case 7: v = *(float*)(o + 0x60); break;
        case 4:  v = *(float*)(o + 100); break;
        default: v = 1.0f; break;
      }
      break;
    case 1: v = *(float*)(o + 0x60); break;
    case 2: v = *(float*)(o + 100); break;
    case 3: v = *(float*)(o + 0x5c); break;
    case 4: v = *(float*)(o + 0x58); break;
    default: v = 1.0f; break;
  }
  g2.Release();
  g.Release();
  return v;
}

// @ 0x00e57170  (id passed in EAX by the original)
static void FUN_00e57170_impl(int id, float scale) {
  char* e = (char*)CellsPool().Get(id);
  *(float*)(e + 0xb4) = (SqrtF(3.0f) / (*(float*)(G + 0x514c) / *(float*)(G + 0x5150))) * scale;
  float s = FUN_00e4f9d0_local(*(int*)(e + 0x108));
  float r = (*(float*)(e + 0xb4) * *(float*)(e + 0xb4)) * s;
  *(float*)(e + 0xb8) = r;
  *(float*)(e + 0xbc) = 1.0f / r;
}
// same-TU stand-in caller (codegen.md 6.3): keeps FUN_00e57170_impl a static with the EAX-register convention
void FUN_00e57170_caller(int id, float scale) { FUN_00e57170_impl(id, scale); }

// @ 0x00e571f0
bool FUN_00e571f0(int id, int state) {
  char* e = (char*)CellsPool().GetValid(id);
  if (!e) return false;
  unsigned* p = (unsigned*)(e + 0x18c);
  unsigned old = *p;
  int r = 1;
  e[0x178] = (char)r;
  if (old <= 3) {
    switch (state) {
    case 2:
      *(int*)(e + 0x18c) = 2;
      break;
    case 3:
      *(int*)(e + 0x18c) = 1;
      break;
    case 4:
      *(int*)(e + 0x18c) = 3;
      break;
    }
  }
  return r != 0;
}

// @ 0x00e57340
int FUN_00e57340(char* cell) {
  struct Clamp {
    static const int& Max(const int& a, const int& b) { return (a < b) ? b : a; }
    static const int& Min(const int& a, const int& b) { return (b < a) ? b : a; }
  };
  char* g = G;
  int src = *(int*)(cell + 0x358);
  if (src == -1) {
    char* lvlObj = *(char**)(g + 0x5190);
    src = SP_sGetSourceLevel(0, *(int*)(lvlObj + 0x1c));
  }
  int level = *(int*)(*(char**)(g + 0x5190) + 0x1c);
  int v = (src - *LevelEntry(level)) + 2;
  return Clamp::Min(Clamp::Max(0, v), 4);
}

// @ 0x00e57460
bool FUN_00e57460(char* a, char* b) {
  if (*(int*)(a + 0x108) == *(int*)(b + 0x108)) return true;
  if (*(char*)(a + 0x112) == 1) return false;
  if (*(char*)(b + 0x112) == 1) return false;
  Ref t; t.Init();
  char* oa = (char*)thunk_FUN_00e823a0(*(int*)(a + 0x108), &t);
  if (*(char*)(oa + 0x301) == 1 && *(int*)b == *(int*)(G + 0x411c)) {
    if (FUN_00e57340(a) == 1) {
      t.Release();
      return true;
    }
  }
  if (*(char*)(oa + 0x300) == 1 && *(int*)b == *(int*)(G + 0x411c)) {
    t.Release();
    return true;
  }
  if (*(int*)(oa + 0x2fc) != 0) {
    Ref t2; t2.Init();
    char* ob = (char*)thunk_FUN_00e823a0(*(int*)(b + 0x108), &t2);
    if (*(int*)(ob + 0x2fc) != 0 && *(int*)(oa + 0x2fc) == *(int*)(ob + 0x2fc)) {
      t2.Release();
      t.Release();
      return true;
    }
    t2.Release();
  }
  t.Release();
  return false;
}

void FUN_00e575f0(char* p, int v);   // 0x00e575f0

// @ 0x00e576f0  (this in ESI by the original)
static void FUN_00e576f0_impl(char* p, int v) {
  Ref t; t.Init();
  char* def = (char*)thunk_FUN_00e823a0(*(int*)(p + 0x108), &t);
  int which = *(int*)(*(char**)(G + 0x5190) + 0x7c);
  int* q;
  switch (which) {
  case 0:
    q = (int*)(def + 0x248);
    if (*q == -1) q = (int*)(def + 0xe0);
    break;
  case 1:
    q = (int*)(def + 0xe0);
    break;
  case 2:
    q = (int*)(def + 0x194);
    if (*q == -1) q = (int*)(def + 0xe0);
    break;
  default:
    q = (int*)(def + 0xe0);
    break;
  }
  int val = *q;
  switch (val) {
  case 0x0: case 0x100: case 0x200: case 0x1001:
    t.Release();
    return;
  case 0x1003: case 0x1004: case 0x1005:
  case 0x1007: case 0x1008: case 0x1009:
  case 0x100b: case 0x100c: case 0x100d: case 0x100e:
    t.Release();
    return;
  case 0x1006:
    FUN_00e575f0(p, v);
    /* fall through */
  case 0x100a:
    _ReadWriteBarrier();
    break;
  }
  t.Release();
}
void FUN_00e576f0_caller(char* p, int v) { FUN_00e576f0_impl(p, v); }
