// Slice s00e56820 (batch spcg1, slice 0) — SPGonzago/SPCellGame.obj.
// Cell-game grid/cell pool fill helpers, level-range predicates, curve lookup and
// cell filtering. Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <math.h>
#include <intrin.h>
#include "sse_helpers.h"

// ---- globals ----
extern "C" char  gspCellGame_16b3c04[];   // holds SP::cCellGame*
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

static const int kMaxTileX = 0x80;         // 0x01483c24
static const int kMaxTileZ = 0x80;         // 0x01483c28
static inline const int& MaxInt(const int& a, const int& b) { return a > b ? a : b; }
static inline const int& MinInt(const int& a, const int& b) { return b < a ? b : a; }

// @ 0x00e56c30
// Finds the cell of a repeating tile that a point falls in, on each axis.
void FUN_00e56c30(float tile, float* in, int* outA, int* outB) {
  const float x = in[0] / tile, z = in[1] / tile;
  const float scale = 1.0f / tile * 127.999985f;
  *outA = SseFloorToInt((in[0] - tile * (float)floor(x)) * scale);
  *outB = SseFloorToInt((in[1] - tile * (float)floor(z)) * scale);
  *outA = MinInt(MaxInt(*outA, 0), kMaxTileX);
  *outB = MinInt(MaxInt(*outB, 0), kMaxTileZ);
}

bool FUN_00e571f0(int id, int state);                             // 0x00e571f0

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
