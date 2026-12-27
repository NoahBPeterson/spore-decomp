// Slice s00e50810 (batch bfs0, slice 32). Region 0xe50810-0xe51819.
// SP::cCellMode / cell-game camera + input helpers (float math, bounds, source-level
// selection, save/load glue). Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_14851e0[];

#include "types.h"
#include <string.h>
#include <math.h>
#include <xmmintrin.h>
#include "sse_helpers.h"
#include <intrin.h>

static inline void** Vt(void* p) { return *(void***)p; }

// Rounding float->int (cvtss2si, current MXCSR rounding); asm helper as in the original.
inline int RoundToInt(float f)
{
    int r;
    __asm {
        cvtss2si eax, f
        mov r, eax
    }
    return r;
}

// ---- globals (masked relocations) ----
extern float gBox_16b3c88, gBox_16b3c8c, gBox_16b3c90, gBox_16b3c94,
             gBox_16b3c98, gBox_16b3c9c, gBox_16b3ca0, gBox_16b3ca4,
             gBox_16b3ca8, gBox_16b3cac, gBox_16b3cb0, gBox_16b3cb4;
struct CellKeyBits {     // one bit per virtual key code
  uint32_t mWord[8];
  bool test(uint32_t i) const { return ((mWord[i >> 5] >> (i & 31)) & 1) != 0; }
};
struct CellZoomState {
  CellKeyBits mKeys;     // +0x00
  bool IsKeyDown(uint32_t key) const { return mKeys.test(key); }
  uint8_t mPad20[0x80 - 0x20];
  float mZoom;           // +0x80
  uint32_t mField84;
  uint32_t mZoomState;   // +0x88
  uint8_t mPad8c[0xf8 - 0x8c];
  float mCameraZoom;     // +0xf8
};
extern CellZoomState* gState_16b3c0c;   // cell-mode state object
extern void*  gCellGame_16b3c04;
extern float  gHalf_15a7c24;    // 180.0f (half period)
extern float  gPeriod_16b3dd0;  // 360.0f
extern float  gK_13f46c8b;
extern float  gOne_1485720, gNegOne_13eb1bc, gK_13eecd8, gK_14007f4, gK_1457e0c;
extern float  gK_1471064, gK_139935c, gK_13ec4d0, gK_13ec5b4, gK_13eb95c;
extern float  gK_1470f1c, gK_13eb8c8, gK_15a7c24b;
extern uint32_t gK_150d6d8;
extern uint32_t gTable_1483e98[];
extern uint32_t gTable_1483e9c[];

// ---- external callees ----
extern "C" bool   __cdecl thunk_FUN_00809970();           // 0xe82da0
extern "C" void   __cdecl FUN_00e836f0(uint32_t, void*, void*); // 0xe836f0
extern "C" void*  __cdecl FUN_0067de90();                 // 0x67de90 (returns the telemetry object)
namespace SP {
class cTelemetryItem { public: void SetDataSize(int n); };                      // 0x7eb820
class cTelemetry { public: cTelemetryItem* AddStat(unsigned int a, unsigned int b); };  // 0x7ec160
}
extern "C" void   __cdecl FUN_00e394f0(uint32_t, void*, void*, void*, void*); // 0xe394f0
struct cLocalInputState {
  uint32_t OnMouseWheel(float, float, int);// 0x697b20
};

// @ 0x00e50b80
void FUN_00e50b80(char* base, int* count, float* value, int cap) {
  if (*count < cap) { *(float*)(base + *count * 8) = 0.0f; ++*count; }
  int n = *count;
  float v = *value;
  if (*(float*)(base + n * 8 - 8) <= v) {
    int i = n - 1;
    while (i >= 0 && *(float*)(base + i * 8) <= v) --i;
    float* dst = (float*)(base + (i + 1) * 8);
    memmove((char*)dst + 8, dst, (n - (i + 1)) * 8 - 8);
    dst[0] = value[0];
    dst[1] = value[1];
  }
}

struct cCellMode {
  bool OnMouseMove(float a, float b, int c);
};

bool cCellMode::OnMouseMove(float a, float b, int c) {
  ((cLocalInputState*)gState_16b3c0c)->OnMouseWheel(a, b, c);
  return false;
}

// @ 0x00e514c0
void FUN_00e514c0(void* self) {
  char* cg = (char*)gCellGame_16b3c04;
  if (*(char*)(cg + 0x5168) != 0) return;
  SP::cTelemetryItem* item = ((SP::cTelemetry*)FUN_0067de90())->AddStat(0, 2);
  int r = (int)item;
  item->SetDataSize(4);
  char* cg2 = (char*)gCellGame_16b3c04;
  void* dst = *(void**)(r + 0xc);
  *(uint32_t*)dst = *(uint32_t*)(*(int*)(cg2 + 0x5190) + 0x74);
  *(uint32_t*)((char*)dst + 4) = *(uint32_t*)(*(int*)(cg2 + 0x5190) + 0x1c);
  *(uint32_t*)((char*)dst + 0xc) = **(uint32_t**)((char*)self + 0x108);
  if (*(int*)((char*)self + 0xfc) != 0) {
    int local[6] = {0,0,0,0,0,0};
    FUN_00e394f0(0x28b55137, (void*)(*(int*)(cg2 + 0x5190) + 0x10),
                 (char*)self + 0xfc, &local[0], &local[4]);
  }
}

// @ 0x00e51580
void FUN_00e51580(void* self) {
  SP::cTelemetryItem* item = ((SP::cTelemetry*)FUN_0067de90())->AddStat(0, 3);
  int r = (int)item;
  item->SetDataSize(4);
  char* cg = (char*)gCellGame_16b3c04;
  void* dst = *(void**)(r + 0xc);
  *(uint32_t*)dst = *(uint32_t*)(*(int*)(cg + 0x5190) + 0x74);
  *(uint32_t*)((char*)dst + 4) = *(uint32_t*)(*(int*)(cg + 0x5190) + 0x1c);
  *(uint32_t*)((char*)dst + 0xc) = (uint32_t)self;
  uint32_t found = 0;
  for (int i = 0; i < 0xc; ++i) {
    if (gTable_1483e98[i * 2] == (uint32_t)self) { found = gTable_1483e9c[i * 2]; break; }
  }
  int local[8] = {0,0,0,0,0,0,0,0};
  local[0] = found;
  local[1] = 0xb1b104;
  local[2] = gK_150d6d8;
  FUN_00e394f0(0x4ba824f0, (void*)(*(int*)(cg + 0x5190) + 0x10), &local[0], &local[2], &local[6]);
}

// 0x00e51650: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e51650/s00e51650.cpp
void FUN_00e51650() {
  char* cg = (char*)gCellGame_16b3c04;
  if (*(char*)(cg + 0x5168) != 0) return;
  SP::cTelemetryItem* item = ((SP::cTelemetry*)FUN_0067de90())->AddStat(0, 4);
  int r = (int)item;
  item->SetDataSize(1);
  void* dst = *(void**)(r + 0xc);
  *(uint32_t*)dst = *(uint32_t*)(*(int*)(cg + 0x5190) + 0x74);
}

// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
