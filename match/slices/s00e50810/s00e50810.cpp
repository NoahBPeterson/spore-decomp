// Slice s00e50810 (batch bfs0, slice 32). Region 0xe50810-0xe51819.
// SP::cCellMode / cell-game camera + input helpers (float math, bounds, source-level
// selection, save/load glue). Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1483f74[];
extern "C" char g_14851e0[];

#include "types.h"
#include "../../../src/game/include/var_list_serializer.h"
extern SP::cDataSerializerGeneric gObjectSerializerList[]; // 0x015a7e38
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
extern float  gTable_1483e7c[];
extern int    gTable_1483c14[];
extern float  gOne_1485720, gNegOne_13eb1bc, gK_13eecd8, gK_14007f4, gK_1457e0c;
extern float  gK_1471064, gK_139935c, gK_13ec4d0, gK_13ec5b4, gK_13eb95c;
extern float  gK_1470f1c, gK_13eb8c8, gK_15a7c24b;
extern uint32_t gK_150d6d8;
extern uint32_t gTable_1483e98[];
extern uint32_t gTable_1483e9c[];

// ---- external callees ----
extern "C" void   __fastcall FUN_00743b50(void* self);       // 0x743b50 (EngineRefPtr::EngineRefPtr, ecx = this)
extern "C" void*  __cdecl FUN_00e4ce40(void*);            // 0xe4ce40
extern "C" void   __fastcall FUN_00e82130(void* self);       // 0xe82130 (ecx = this)
namespace SP { struct FrustumBuilder { void Build(const void* view); }; }  // 0x6ffe00
extern "C" char g_16b3cb8[];              // 0x16b3cb8 FrustumBuilder
extern "C" char g_16b4378[];              // 0x16b4378
extern "C" void*  __cdecl FUN_00b3d4d0();                 // 0xb3d4d0
extern "C" void   __cdecl FUN_00ad7e40(void*);            // 0xad7e40
extern "C" void*  __cdecl thunk_FUN_00e823a0(int, void*); // 0xe4cc40
extern "C" bool   __cdecl thunk_FUN_00809970();           // 0xe82da0
extern "C" void   __cdecl FUN_00e836f0(uint32_t, void*, void*); // 0xe836f0
extern "C" void*  __cdecl FUN_00b3d410();                 // 0xb3d410
extern "C" bool   __fastcall FUN_00e393b0(void* self);       // 0xe393b0 (ecx = this)
extern "C" bool   __cdecl FUN_00e82cd0();                 // 0xe82cd0
extern "C" bool   __cdecl FUN_00e82cc0();                 // 0xe82cc0
extern "C" bool   __cdecl FUN_00e00b00();                 // 0xe00b00
extern "C" bool   __cdecl FUN_00e00ac0();                 // 0xe00ac0
struct cUIMissionCardPanel_e18c70 { bool ShouldShow(unsigned int id); };  // 0xe18c70
extern "C" void*  __cdecl FUN_0067cb20();                 // 0x67cb20
extern "C" void*  __cdecl FUN_0067de90();                 // 0x67de90 (returns the telemetry object)
namespace SP {
class cTelemetryItem { public: void SetDataSize(int n); };                      // 0x7eb820
class cTelemetry { public: cTelemetryItem* AddStat(unsigned int a, unsigned int b); };  // 0x7ec160
}
extern "C" void   __cdecl FUN_00e394f0(uint32_t, void*, void*, void*, void*); // 0xe394f0
extern "C" float  __cdecl FUN_01041cd0(float, float, float); // 0x1041cd0
extern "C" void*  __cdecl EA_IO_WriteUint32(void*, void*, int, int); // 0x93aa70
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int level)
{
  if (level == 1000) return gTable_1483c14[147];
  int i = 0;
  if (level >= 0) {
    int* threshold = gTable_1483c14 + 8;
    do {
      threshold += 7;
      ++i;
    } while (level >= *threshold);
  }
  return gTable_1483c14[i * 7];
}           // 0xe4ee60
extern "C" int    __fastcall SP_sGetSourceLevelReg(void* self, int level); // 0xe4ee60
struct cVarListSerializer {
  char storage[0xa14];
  void Ctor(int a, void* b, uint32_t c);   // 0x692f90
  void Serialize(void* o);                 // 0x692900
};
extern "C" char g_15a7d48[];              // 0x15a7d48 cDataSerializerGeneric table
struct SaveIO_e51250 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14();
  virtual void* GetWriter();                                   // +0x18
};
struct SaveSrc_e51250 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual SaveIO_e51250* GetIO();                              // +0x20
};
static inline void WriteU32_e51250(void* s, uint32_t v) { EA_IO_WriteUint32(s, &v, 1, 0); }
struct cLocalInputState {
  uint32_t OnKeyUp(int, int);              // 0x697a80
  uint32_t OnMouseWheel(float, float, int);// 0x697b20
};
extern "C" void* __cdecl FUN_00b3d3f0();

// @ 0x00e50810
// Sets the two boxes around the camera's look-at position: the fluid grid's extents (20 x 15) and the same grown by
// the world data's value at +0x68; then rebuilds the view frustum.
static __declspec(noinline) void FUN_00e50810(const float* center) {
  gBox_16b3c88 = center[0] - 10.0f;
  gBox_16b3c94 = center[0] + 10.0f;
  gBox_16b3c8c = center[1] - 7.5f;
  gBox_16b3c98 = center[1] + 7.5f;
  gBox_16b3c90 = 0.0f;
  gBox_16b3c9c = 0.0f;
  float margin;
  {
    void* handle;
    FUN_00743b50(&handle);
    margin = *(float*)((char*)FUN_00e4ce40(&handle) + 0x68);
    FUN_00e82130(&handle);
  }
  float scale = margin * (1.0f / 15.0f) + 1.0f;
  float width = scale * 20.0f;
  float height = scale * 15.0f;
  gBox_16b3ca0 = center[0] - width * 0.5f;
  gBox_16b3cac = center[0] + width * 0.5f;
  gBox_16b3ca4 = center[1] - height * 0.5f;
  gBox_16b3cb0 = center[1] + height * 0.5f;
  gBox_16b3ca8 = 0.0f;
  gBox_16b3cb4 = 0.0f;
  ((SP::FrustumBuilder*)g_16b3cb8)->Build(g_16b4378);
}
// Stands in for its caller 0x00e7f3a0 (sUpdateGame, another slice): cl passes `center` in esi only to a static function.
void keep_00e50810(const float* center) { FUN_00e50810(center); }

struct ScreenStub { void setModal(int); };   // 0xad7e40

extern "C" void* __stdcall GetCellScreen(int); // 0x00b3d4d0
struct CellScreen { void ClearModal(); }; // 0x00ad7e40
// @ 0x00e50940
void FUN_00e50940(int a, uint8_t b) {
  (void)a;
  ((CellScreen*)GetCellScreen(0))->ClearModal();
  *(uint8_t*)((char*)gState_16b3c0c + 0x936) = 0;
  *(uint32_t*)((char*)gState_16b3c0c + 0xe0) = 0;
  *(uint8_t*)((char*)gCellGame_16b3c04 + 0x51d8) = 1;
  *(uint8_t*)((char*)gCellGame_16b3c04 + 0x51d9) = b;
}

struct CellGfxStub { void VecClear(); };     // 0x743b50
struct RefStub {
  void Release();  // 0xe82130
};
extern "C" void* __cdecl FUN_00e4cc40(void*, void*);  // 0xe4cc40

// @ 0x00e50990
int FUN_00e50990(int a) {
  void* local[1];
  ((CellGfxStub*)local)->VecClear();
  char* r = (char*)FUN_00e4cc40((void*)a, local);
  if (*(int*)(r + 0xb4) != 6) { ((RefStub*)local)->Release(); return 0; }
  int v = *(int*)(r + 0xb8);
  ((RefStub*)local)->Release();
  return v;
}

// @ 0x00e509d0
bool __cdecl FUN_00e509d0(int a, char* obj) {
  if (obj == 0) return true;
  if ((*(uint8_t*)(obj + 0xb0) & 1) != 0) {
    switch (a) {
      case 2: return false;
      case 3: return true;
      case 4: return false;
      default: return *(int*)(obj + 0xb4) == 3;
    }
  }
  return *(int*)(obj + 0xb4) == 3;
}

// @ 0x00e50a10
// Slides *value toward target: accelerates or brakes *velocity by speed*dt, and
// snaps to the target once one step would reach it.
bool FUN_00e50a10(float* value, float* velocity, float target, float speed, float dt) {
  float x = *value;
  if (x != target || *velocity != 0.0f) {
    float sign = 1.0f;
    if (x > target) sign = -1.0f;
    float diff = (target - x) * sign;
    if (*velocity * dt > diff) {
      *value = target;
      *velocity = 0.0f;
    } else {
      if (diff < fabsf(*velocity) / speed * *velocity * sign) {
        *velocity -= sign * speed * dt;
      } else {
        *velocity += sign * speed * dt;
      }
      *value += *velocity * dt;
      return 0;
    }
  }
  return 1;
}

// @ 0x00e50af0
struct cLayerRef {
  void* p;
  cLayerRef();    // 0x743b50 (scope guard ctor)
  ~cLayerRef();   // 0xe82130 (scope guard dtor)
};
struct cLayerEntry { int kind; int id; int values[3]; };   // 20-byte record
struct cLayerList { cLayerEntry* items; int count; };
extern "C" int __cdecl FUN_00e4cce0(int);                  // 0xe4cce0

int FUN_00e50af0(int kind, int id) {
  cLayerRef refOuter;
  char* obj = (char*)FUN_00e4ce40(&refOuter);
  cLayerRef refInner;
  cLayerList* list = (cLayerList*)thunk_FUN_00e823a0(*(int*)(obj + 0x84), &refInner);
  int count = list->count;
  for (int i = 0; i < count; ++i) {
    cLayerEntry* item = &list->items[i];
    if (item->kind == kind && item->id == id)
      return item->values[kind];
  }
  return FUN_00e4cce0(9);
}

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

// @ 0x00e50c50
float FUN_00e50c50(float a) {
  for (; a <= -gHalf_15a7c24; a = gPeriod_16b3dd0 + a) {}
  for (; gHalf_15a7c24 < a; a = a - gPeriod_16b3dd0) {}
  return a;
}

// @ 0x00e50cb0
float FUN_00e50cb0(float a, float b, float* out) {
  float d = b - a;
  float period = gPeriod_16b3dd0;
  float half = gHalf_15a7c24;
  for (; d <= -half; d = period + d) {}
  for (; half < d; d = d - period) {}
  *out = fabsf(d);
  return d < 0.0f ? -1.0f : 1.0f;
}

// @ 0x00e50d50
void FUN_00e50d50(float dt) {
  // the keys are VK_ADD / VK_OEM_PLUS and VK_SUBTRACT / VK_OEM_MINUS
  static const float kZoomSpeed = 1200.0f;
  if (gState_16b3c0c->IsKeyDown(0x6b) || gState_16b3c0c->IsKeyDown(0xbb)) {
    if (!thunk_FUN_00809970()) {
      gState_16b3c0c->mCameraZoom += dt * kZoomSpeed;
      float minZoom, maxZoom;
      FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
      gState_16b3c0c->mCameraZoom = SseClamp(gState_16b3c0c->mCameraZoom, minZoom, maxZoom);
      gState_16b3c0c->mZoomState = 0;
    }
  }
  if (gState_16b3c0c->IsKeyDown(0x6d) || gState_16b3c0c->IsKeyDown(0xbd)) {
    if (!thunk_FUN_00809970()) {
      gState_16b3c0c->mCameraZoom -= dt * kZoomSpeed;
      float minZoom, maxZoom;
      FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
      gState_16b3c0c->mCameraZoom = SseClamp(gState_16b3c0c->mCameraZoom, minZoom, maxZoom);
      gState_16b3c0c->mZoomState = 0;
    }
  }
}

// @ 0x00e50ed0
float FUN_00e50ed0(float a) {
  float q = a * a;
  float p = q * a;
  q *= 3.0f;
  p *= 2.0f;
  return ((p - q) + 1.0f) * 0.3f + (q - p);
}

// @ 0x00e50f30
char FUN_00e50f30() {
  char* r = (char*)FUN_00b3d4d0();
  int v = *(int*)(r + 0x2c);
  char result = (v == 1 || v == 2) ? 1 : 0;
  if (result)
    return result;
  // retail reads the flag as a byte compared with zero (cmp byte [..],0 / setne al)
  return *(uint8_t*)((char*)gState_16b3c0c + 0x936) != 0;
}

// @ 0x00e50f60
void FUN_00e50f60(int n) {
  CellZoomState* state = gState_16b3c0c;
  _ReadWriteBarrier();
  float step = (float)n * gK_13ec4d0;
  _ReadWriteBarrier();
  state->mZoom = state->mZoom - step;
  _ReadWriteBarrier();
  float zoom = SseClamp(gState_16b3c0c->mZoom, 20.0f, 1000.0f);
  gState_16b3c0c->mZoom = zoom;
  gState_16b3c0c->mZoomState = 0;
}

// @ 0x00e51010
struct cCellMode {
  bool OnKeyUp(int a, int b);
  bool OnMouseMove(float a, float b, int c);
};

bool cCellMode::OnKeyUp(int a, int b) {
  ((cLocalInputState*)gState_16b3c0c)->OnKeyUp(a, b);
  return false;
}

bool cCellMode::OnMouseMove(float a, float b, int c) {
  ((cLocalInputState*)gState_16b3c0c)->OnMouseWheel(a, b, c);
  return false;
}

// @ 0x00e51060
void FUN_00e51060(int n) {
  *(float*)((char*)gState_16b3c0c + 0xf8) += (float)n;
  float maxZoom, minZoom;   // declaration order decides the slots: minZoom reuses n's argument slot
  FUN_00e836f0(0x71cb8a60, &minZoom, &maxZoom);
  *(float*)((char*)gState_16b3c0c + 0xf8) = SseClamp(*(float*)((char*)gState_16b3c0c + 0xf8), minZoom, maxZoom);
  *(uint32_t*)((char*)gState_16b3c0c + 0x88) = 0;
}

// FUN_00e50f30 as an inline predicate: a mode of 1/2 or the 0x936 flag.
static inline bool CellModeBusy() {
  int v = *(int*)((char*)FUN_00b3d4d0() + 0x2c);
  return v == 1 || v == 2 || *((char*)gState_16b3c0c + 0x936) != 0;
}

// @ 0x00e510f0
int FUN_00e510f0() {
  if (*((char*)gState_16b3c0c + 0x937) == 0) {
    if (FUN_00e00b00()) return 3;
    if (CellModeBusy()) return 1;
    if (!FUN_00e393b0(FUN_00b3d410()) && !FUN_00e82cd0() && !FUN_00e82cc0()) {
      if (thunk_FUN_00809970()) {
        if (((cUIMissionCardPanel_e18c70*)FUN_00b3d3f0())->ShouldShow(0)) return 5;
        return (*((unsigned char*)gState_16b3c0c + 0x938) != 0) ? 5 : 2;
      }
      return (FUN_00e00ac0() == 0) ? 4 : 2;
    }
  }
  return 0;
}

// @ 0x00e511b0
void FUN_00e511b0() {
  for (uint32_t* p = (uint32_t*)g_1483f74; (int)p < (int)((char*)&g_1483f74 + 0x126c); p += 9) {
    uint32_t id = *p;
    void* o = FUN_0067cb20();
    ((void(__thiscall*)(void*, uint32_t, int))Vt(o)[0x2c / 4])(o, id, 0);
  }
}

// @ 0x00e511e0
float FUN_00e511e0(int a, int b) {
  float v = ((1000.0f - (float)(a + b)) * 0.0f + (float)(b - a)) * 0.001f;
  return SseClamp(v, -1.0f, 1.0f);
}

// @ 0x00e51250
bool FUN_00e51250(void* owner, int a) {
  WriteU32_e51250(((SaveSrc_e51250*)owner)->GetIO()->GetWriter(), 6);
  for (int i = 0; i < 6; ++i) {
    cVarListSerializer ser;
    ser.Ctor(a, g_15a7d48, 0x1a80d26);
    ser.Serialize(owner);
    a += 0x10;
  }
  return true;
}

struct ObjectStreamHolder {
  virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
  virtual void slot4(); virtual void slot5();
  virtual void* GetStream(); // +0x18
};
struct ObjectSerializer {
  virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
  virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
  virtual ObjectStreamHolder* GetStreamHolder(); // +0x20
};

struct Obj51300 {
  virtual void slot0(); virtual void slot1(); virtual void slot2(); virtual void slot3();
  virtual void slot4(); virtual void slot5(); virtual void slot6(); virtual void slot7();
  virtual uint32_t GetType(); // +0x20
  void Write(void* other);
};
// @ 0x00e51300
void Obj51300::Write(void* other) {
  void* self = this;
  uint32_t value = GetType();
  ObjectStreamHolder* __restrict p = ((ObjectSerializer*)other)->GetStreamHolder();
  uint32_t id = value;
  void* stream = p->GetStream();
  EA_IO_WriteUint32(stream, &id, 1, 0);
  SP::cVarListSerializer ser(self, gObjectSerializerList, 0x1a80d26);
  ser.Serialize(*(SP::cIObjectDatabaseOStream*)other);
}

__declspec(noinline) float FUN_00e513d0(float a, float b, float c, float lo, float hi);
// @ 0x00e513d0
float FUN_00e513d0(float a, float b, float c, float lo, float hi) {
  float t = FUN_01041cd0(a, b, c);
  t = SseClamp01(t);
  return (hi - lo) * t + lo;
}

// Cell level table as ints: 7-dword rows from 0x01483c14 ([1] = level threshold, [2] = value); row 21 is level 1000.
extern int gCellLevelTable_1483c14[22 * 7];

// @ 0x00e51430
int __fastcall FUN_00e51430(int level) {
  const int* row;
  if (level == 1000) row = &gCellLevelTable_1483c14[21 * 7];
  else {
    int i = 0;
    if (level >= 0) {
      const int* p = &gCellLevelTable_1483c14[1 * 7 + 1];
      do { p += 7; ++i; } while (level >= *p);
    }
    row = &gCellLevelTable_1483c14[i * 7];
  }
  if (level == row[1]) return row[2];
  return SseRoundToInt(FUN_00e513d0((float)row[1], (float)row[8], (float)level, (float)row[2], (float)row[9]));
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

// @ 0x00e51690
int FUN_00e51690(int obj) {
  int v = *(int*)(obj + 0x358);
  if (v == -1) {
    void* cg = gCellGame_16b3c04;
    int level = *(int*)(*(int*)((char*)cg + 0x5190) + 0x1c);
    return SP_sGetSourceLevelReg(cg, level);
  }
  return v;
}

// @ 0x00e516c0
int FUN_00e516c0(int obj) {
  int level = *(int*)(*(int*)((char*)gCellGame_16b3c04 + 0x5190) + 0x1c);
  int* row;
  if (level == 1000) row = gTable_1483c14 + 147;
  else {
    int i = 0;
    if (level >= 0) {
      int* p = gTable_1483c14 + 8;
      do { p += 7; ++i; } while (level >= *p);
    }
    row = gTable_1483c14 + i * 7;
  }
  int base = static_cast<volatile int*>(row)[0];
  int sl = *(int*)(static_cast<volatile int&>(obj) + 0x358);
  if (sl == -1) sl = SP_sGetSourceLevel(0, level);
  return (sl - base) + 2;
}

// Level table: 7-dword rows from 0x01483c14, threshold at +4, scale at +0x18; row 21 is level 1000.
struct CellLevelRow { float f0; int threshold; float f08, f0c, f10, f14; float scale; };
extern CellLevelRow gCellLevelRows_1483c14[22];

// @ 0x00e51720
float FUN_00e51720(int idx) {
  float scale = gTable_1483e7c[idx];
  int level = *(int*)(*(int*)((char*)gCellGame_16b3c04 + 0x5190) + 0x1c);
  const CellLevelRow* row;
  if (level == 1000) row = &gCellLevelRows_1483c14[21];
  else {
    int i = 0;
    if (level >= 0) {
      const int* p = &gCellLevelRows_1483c14[1].threshold;
      do { p += 7; ++i; } while (level >= *p);
    }
    row = &gCellLevelRows_1483c14[i];
  }
  return SseClamp(row->scale * scale, 0.0f, 1.0f);
}

// @ 0x00e517d0
int __fastcall FUN_00e517d0(char* p) {
  return (*(int*)(p + 4))++;
}

// @ 0x00e517e0
void __stdcall FUN_00e517e0(float* out) {
  uint32_t* o = (uint32_t*)out;
  o[0] = *(uint32_t*)&gBox_16b3c88;
  o[1] = *(uint32_t*)&gBox_16b3c8c;
  o[2] = *(uint32_t*)&gBox_16b3c90;
  o[3] = *(uint32_t*)&gBox_16b3c94;
  o[4] = *(uint32_t*)&gBox_16b3c98;
  o[5] = *(uint32_t*)&gBox_16b3c9c;
}
// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}
