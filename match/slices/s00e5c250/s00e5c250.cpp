#include <intrin.h>
// Slice s00e5c250 (batch bfs0, slice 34). Region 0xe5c250-0xe5ce81.
// Cell-game creature-key random selection, save/load glue, predicate helpers, rb-tree find,
// struct copy and a fluid-particle ray cast. Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include "SP/cVarListSerializer.h"
#include <string.h>
#include <math.h>

static inline void** Vt(void* p) { return *(void***)p; }

extern void*  gCellGame_16b3c04;
extern void*  gMathRandom_15a83a4;   // EA::Random::RandomLinearCongruential
extern float  gBox_16b3c88, gBox_16b3c8c, gBox_16b3c90, gBox_16b3c94,
              gBox_16b3c98, gBox_16b3c9c;
extern float  gK_1470f1c, gK_13f94f4, gK_13ec4b8, gK_140e964;
extern float  gInvalidKey_15a83a4[3];
extern float  gPollinatedKey_15a7d0c;

// ---- external callees ----
// 0x00743b50 is a thiscall (`mov eax,ecx; mov dword ptr [eax],0; ret`) and 0x00e82130 is the release
// thiscall for the same stack object (`lea ecx,[esp+0x10]; call 0xe82130` on every exit path).
// That object is a list handle: 0x00e4cc40 stores the list at +0 and bumps list->0xc, the release
// drops it again - which is why the field has to be released through the stack object's address.
struct ListHandle {
    int* p;        // +0   list object (set by 0x00e4cc40)
    int  r4;       // +4
    int  r8;       // +8
    int  rC;       // +0xc
    int  pad[2];
    void FUN_00743B50();   // 0x00743b50
    void FUN_00E82130();   // 0x00e82130
};
// 0x009360d0 is a thiscall on the RNG state object at 0x01601760 (reads/writes [ecx]), returning
// the next double in st(0); it takes no stack args.
struct RngState {
    double FUN_009360D0();
};
extern RngState gRng_1601760;
// 0x00b721d0 is a thiscall on the cell-game sub-object at gCellGame+0x1c (ecx), with the id pushed.
struct CellGameSub {
    void* FUN_00B721D0(int id);   // 0x00b721d0
};
extern "C" void* __cdecl thunk_FUN_00e4cc40(int, void*);      // 0xe4cc40 (jmp 0xe823a0)
extern "C" void  __cdecl SP_GetPollinatedCell(float* out, float, float, float, float); // 0xe84f30
struct CellLookup_s00e5c250 {
  void* FUN_00b72210(int id);                                   // 0x00b72210 (this=ecx)
};
extern "C" void* __cdecl FUN_00b72160_thunk(void* self);
extern "C" int   __cdecl FUN_00e5c4f0_naked_guard();
extern "C" int   __cdecl FUN_00e57340(void* p);
extern int gCfg_16b3c04b;
extern "C" void* __cdecl FUN_00b721d0(void* self, int id);    // thunk, this=ecx
extern "C" void __cdecl EA_IO_ReadInt32(void* stream, void* out, int n, int b);  // 0x93a780
extern "C" void __cdecl EA_IO_WriteUint32(void* stream, void* val, int n, int b); // 0x93aa70
extern "C" void  __cdecl FUN_00e82cf0(int a, int b, int c);
extern "C" void* __cdecl FUN_0067de90();   // 0x67de90 (returns the telemetry object)
namespace SP {
class cTelemetryItem { public: void SetDataSize(int n); char pad0[0xc]; int* mpData; };  // 0x7eb820; data at +0xc
class cTelemetry { public: cTelemetryItem* AddStat(unsigned int a, unsigned int b); };  // 0x7ec160
}
// A resource key as the message helper takes it; the empty key is all zero.
struct MessageKey {
    uint32_t mInstance, mType, mGroup;
    MessageKey() : mInstance(0), mType(0), mGroup(0) {}
};
extern "C" void  __cdecl FUN_00e394f0(uint32_t id, const MessageKey* sender, const MessageKey* subject, const MessageKey* third, const MessageKey* fourth);
// The player's part of the cell game, and the game object itself.
struct CellPlayer {
    char       pad00[0x10];
    MessageKey mKey;             // +0x10
    int        mLevel;           // +0x1c
    int        f20, f24, f28;
    char       pad2c[0x74 - 0x2c];
    int        mTime;            // +0x74
};
struct CellGame {
    char              pad0000[0x1c];
    CellLookup_s00e5c250 mCells; // +0x1c
    char              pad001d[0x5168 - 0x1d];
    bool              mQuiet;    // +0x5168
    char              pad5169[0x5190 - 0x5169];
    CellPlayer*       mpPlayer;  // +0x5190
};
static inline CellGame* Game() { return (CellGame*)gCellGame_16b3c04; }
struct CellCreature {
    char       pad000[0xfc];
    MessageKey mKey;             // +0xfc
    int*       mpSpecies;        // +0x108
};
extern "C" float __cdecl FUN_00e511e0(int a, int b);
extern "C" void* __cdecl FUN_00e4ce40(void* out);
extern "C" void  __cdecl SP_GetRandomDirection3(float* out);   // 0xb7e560
extern "C" int   __cdecl FUN_00e4dbc0(void* fluid, float* aabb, float* dir, float c, float d);
extern "C" bool  __cdecl FUN_00743fb0(void* p, float radius, void* box); // 0x743fb0
struct VertexCtx { int TestClip2(const float* p, float radius); };   // 0x6ffbd0
extern "C" char g_16b3cb8[];                                      // 0x16b3cb8

// @ 0x00e5c250
float* FUN_00e5c250(float* out, int a) {
  ListHandle local;
  local.FUN_00743B50();
  int* list = (int*)thunk_FUN_00e4cc40(a, &local);
  int idx = -1;
  float total = 0.0f;
  if (*list > 0) {
    int off = 0;
    for (int i = 0; i < *list; ++i) {
      char* e = (char*)list[1] + off;
      total += *(float*)(e + 8);
      double r = gRng_1601760.FUN_009360D0() * total;
      if (r > total) r = total;
      if (r < 0.0) r = 0.0;
      if (r < *(float*)(e + 8)) idx = i;
      off += 0x1c;
    }
    if (idx != -1) {
      char* e = (char*)list[1] + idx * 0x1c;
      int kind = *(int*)e;
      if (kind == 0) {
        out[0] = *(float*)(e + 4);
        out[1] = 0.0740526f;   // the original stores the dword 0x3d97a8e4 as a float constant
        out[2] = gPollinatedKey_15a7d0c;
        local.FUN_00E82130();
        return out;
      } else if (kind == 1) {
        int f18 = *(int*)(e + 0x18);
        int f10 = *(int*)(e + 0x10);
        if (*(char*)((char*)gCellGame_16b3c04 + 0x410c) != 0) {
          int base = *(int*)((char*)gCellGame_16b3c04 + 0x4110);
          f18 = (*(int*)(e + 0x18) >= 0 && base < 10) ? base + *(int*)(e + 0x18) : 10;
          f10 = (*(int*)(e + 0x10) >= 0 && base < 10) ? base + *(int*)(e + 0x10) : 10;
        }
        SP_GetPollinatedCell(out, *(float*)(e + 0x14), (float)f18, *(float*)(e + 0xc), (float)f10);
        local.FUN_00E82130();
        return out;
      }
      out[0] = gInvalidKey_15a83a4[0];
      out[1] = gInvalidKey_15a83a4[1];
      out[2] = gInvalidKey_15a83a4[2];
      local.FUN_00E82130();
      return out;
    }
  }
  out[0] = gInvalidKey_15a83a4[0];
  out[1] = gInvalidKey_15a83a4[1];
  out[2] = gInvalidKey_15a83a4[2];
  local.FUN_00E82130();
  return out;
}

// @ 0x00e5c410
bool FUN_00e5c410(int id, int kind) {
  if (kind == 0) return true;
  CellLookup_s00e5c250* cells = (CellLookup_s00e5c250*)((char*)gCellGame_16b3c04 + 0x1c);
  char* e = (char*)cells->FUN_00b72210(id);
  if (*(int*)(e + 0x35c) == *(int*)((char*)gCellGame_16b3c04 + 0x40fc) && kind == 1) return true;
  if (*(int*)(e + 0x35c) == *(int*)((char*)gCellGame_16b3c04 + 0x4100) && kind == 2) return true;
  return false;
}

// @ 0x00e5c460
bool FUN_00e5c460(int id, int kind) {
  if (kind == 0) return true;
  CellLookup_s00e5c250* cells = (CellLookup_s00e5c250*)((char*)gCellGame_16b3c04 + 0x1c);
  char* e = (char*)cells->FUN_00b72210(id);
  if (FUN_00e57340(e) == 4 && kind == 3) return true;
  float h = *(float*)(e + 0x58);
  if (h > gK_1470f1c && kind == 2) return true;
  if (h <= gK_1470f1c && kind == 1) return true;
  return false;
}

// @ 0x00e5c4d0
void FUN_00e5c4d0(void* obj) {
  ((void(__thiscall*)(void*, void*))Vt(obj)[0x2c / 4])(obj, *(void**)((char*)gCellGame_16b3c04 + 0x5190));
}

// 0x00e4fac0: same-TU static helper taking self (+0x5164) in edi and state (+0x5190+0x34) on stack.
static __declspec(noinline) void __cdecl FUN_00e4fac0(void* self, void* state) {
  FUN_00e57340(state);
  int* p = (int*)self;
  for (int i = 0; i < 16; ++i) {
    FUN_00e57340((void*)p[i]);
  }
  FUN_00e57340(state);
}

// @ 0x00e5c4f0
int __stdcall FUN_00e5c4f0() {
  void* g = gCellGame_16b3c04;
  FUN_00e4fac0(*(void**)((char*)g + 0x5164), *(char**)((char*)g + 0x5190) + 0x34);
  return *(int*)((char*)gCellGame_16b3c04 + 0x5164);
}

// @ 0x00e5c520
int FUN_00e5c520() { return *(int*)(*(int*)((char*)gCellGame_16b3c04 + 0x5190) + 0x74); }

// @ 0x00e5c530
struct CellAbilityF {
  char pad0[0x1c];
  int f1c;
  int f20;
  int f24;
  int f28;
};

float __fastcall FUN_00e5c530(void* self) {
  (void)self;
  CellAbilityF* d = (CellAbilityF*)*(int*)((char*)gCellGame_16b3c04 + 0x5190);
  int a = d->f28 - d->f20;
  _ReadWriteBarrier();
  int b = d->f24;
  _ReadWriteBarrier();
  a += d->f1c;
  b += d->f20;
  return FUN_00e511e0(b, a);
}

// Bounded retail views: the cell pool allocates independent 0x398-byte records.
struct CellRecordLookupView {
  unsigned mPoolIndex;
  unsigned mUnknown04[(0x244 - 4) / 4];
  int mField244;
  unsigned mUnknown248[(0x398 - 0x248) / 4];
};
struct CellPoolLookupView {
  char* mpData;
  int mFreeHead;
  unsigned mNextHandle;
  int mUsed;
  int mHighWater;
  int mStride;
  int mCapacity;
  CellRecordLookupView* Get(unsigned id); // 0x00b721d0
};
struct CellGameLookupView {
  unsigned mPrefix[7];
  CellPoolLookupView mCells; // +0x1c
  unsigned mMiddle[(0x411c - 0x38) / 4];
  unsigned mAvatarCellIndex; // +0x411c
};

// @ 0x00e5c560
void FUN_00e5c560() {
  CellRecordLookupView* e;
  {
    CellGameLookupView* game = (CellGameLookupView*)gCellGame_16b3c04;
    const unsigned key = game->mAvatarCellIndex;
    // Restrict only the read-only lookup; its records are separately allocated.
    CellPoolLookupView* __restrict cells = &game->mCells;
    e = cells->Get(key);
  }
  if (e)
    e->mField244 = 6;
}

// @ 0x00e5c5d0
struct StreamIO_e5c5d0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14();
  virtual void* GetStream();                                   // +0x18
};
struct StreamOwner_e5c5d0 {
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
  virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
  virtual StreamIO_e5c5d0* GetIO();                            // +0x20
};
static inline const int& MinI_e5c5d0(const int& a, const int& b) { return a > b ? b : a; }
bool FUN_00e5c5d0(void* stream, int* out) {
  StreamOwner_e5c5d0* s = (StreamOwner_e5c5d0*)stream;
  void* io = s->GetIO()->GetStream();
  int n;
  EA_IO_ReadInt32(io, &n, 1, 0);
  int count = MinI_e5c5d0(n, 0xd);
  int* dst = out;
  if (count > 0) {
    do {
      void* io2 = s->GetIO()->GetStream();
      int v;
      EA_IO_ReadInt32(io2, &v, 1, 0);
      *dst = v;
      ++dst;
    } while (--count != 0);
  }
  return true;
}

// @ 0x00e5c660
int FUN_00e5c660(void* stream, int* src) {
  uint32_t n = 0xd;
  void* p = (void*)((int(__thiscall*)(void*))Vt(stream)[0x20 / 4])(stream);
  void* io = (void*)((int(__thiscall*)(void*))Vt(p)[0x18 / 4])(p);
  int i = 0xd;
  EA_IO_WriteUint32(io, &n, 1, 0);
  for (; i != 0; --i) {
    uint32_t v = *src;
    void* q = (void*)((int(__thiscall*)(void*))Vt(stream)[0x20 / 4])(stream);
    void* io2 = (void*)((int(__thiscall*)(void*))Vt(q)[0x18 / 4])(q);
    EA_IO_WriteUint32(io2, &v, 1, 0);
    ++src;
  }
  return 1;
}


struct SlotStreamHolder {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void* GetStream();                          // slot6, +0x18
};
struct SlotObjectDatabaseStream {
  virtual void slot0();
  virtual void slot1();
  virtual void slot2();
  virtual void slot3();
  virtual void slot4();
  virtual void slot5();
  virtual void slot6();
  virtual void slot7();
  virtual SlotStreamHolder* GetStreamHolder();         // slot8, +0x20
};
static inline const int& MinSlotCount(const int& a, const int& b) {
  return a > b ? b : a;
}
extern SP::cDataSerializerGeneric gCellSlotSerializer; // 0x015a7d48

// @ 0x00e5c6e0
bool FUN_00e5c6e0(void* stream, int a) {
  SlotStreamHolder* holder = static_cast<SlotObjectDatabaseStream*>(stream)->GetStreamHolder();
  void* io = holder->GetStream();
  int n;
  EA_IO_ReadInt32(io, &n, 1, 0);
  int count = MinSlotCount(n, 6);
  char* slot = reinterpret_cast<char*>(a);
  if (count > 0) {
    do {
      SP::cVarListSerializer serializer(slot, &gCellSlotSerializer,
          SP::cVarListSerializer::kSignature);
      serializer.Serialize(*static_cast<SP::cIObjectDatabaseIStream*>(stream));
      slot += 0x10;
    } while (--count != 0);
  }
  return true;
}
// @ 0x00e5c780
struct RbTreeFind {
  int* Find(int* out, const uint32_t* key);
  char pad[0x4];
  void* mAnchor;
  char pad2[0x4];
  void* mRoot;
};
int* RbTreeFind::Find(int* out, const uint32_t* key) {
  char* tree = (char*)&mAnchor;
  char* n = (char*)mRoot;
  char* lower = tree;
  while (n) {
    if (*(uint32_t*)(n + 0x10) >= *key) {
      lower = n;
      n = *(char**)(n + 4);
    } else {
      n = *(char**)n;
    }
  }
  if (lower != tree && *(const volatile uint32_t*)key >= *(uint32_t*)(lower + 0x10))
    *out = (int)lower;
  else
    *out = (int)tree;
  return out;
}


// @ 0x00e5c7d0
struct Elem2c {
  uint32_t f0, f4, f8, fC, f10;
  float    f14, f18, f1c;
  uint8_t  f20;
  uint8_t  pad21[3];
  uint32_t f24, f28;
};
Elem2c* __fastcall FUN_00e5c7d0(Elem2c* dst, int, const Elem2c* src) {
  dst->f0  = src->f0;
  dst->f4  = src->f4;
  dst->f8  = src->f8;
  dst->fC  = src->fC;
  dst->f10 = src->f10;
  dst->f14 = src->f14;
  dst->f18 = src->f18;
  dst->f1c = src->f1c;
  dst->f20 = src->f20;   // the original copies this member as a single byte; pad21 keeps dst's bytes
  dst->f24 = src->f24;
  dst->f28 = src->f28;
  return dst;
}

// @ 0x00e5c860
void* FUN_00e5c860(void* first, void* last, void* dest) {
  char* f = (char*)first;
  char* l = (char*)last;
  char* d = (char*)dest;
  while (f != l) {
    if (d) memcpy(d, f, 0x2c);
    f += 0x2c; d += 0x2c;
  }
  return d;
}

// @ 0x00e5c8e0
static __declspec(noinline) void ReportNewCreature(int id)
{
    if (Game()->mQuiet || id == 0)
        return;
    FUN_00e82cf0(0xd456d958, 1, 1);
    CellLookup_s00e5c250& cells = Game()->mCells;
    CellCreature* creature = (CellCreature*)cells.FUN_00b72210(id);
    SP::cTelemetryItem* item = ((SP::cTelemetry*)FUN_0067de90())->AddStat(0, 0);
    item->SetDataSize(4);
    item->mpData[0] = Game()->mpPlayer->mTime;
    item->mpData[1] = Game()->mpPlayer->mLevel;
    item->mpData[3] = *creature->mpSpecies;
    FUN_00e394f0(0xaf4f16bc, &Game()->mpPlayer->mKey, &creature->mKey, &MessageKey(), &MessageKey());
}

// Its callers have the id in a register, which is where cl then passes it.
void ReportNewCreatureOf(int id) { ReportNewCreature(id); }

// The thresholds block FUN_00e4ce40 returns.
struct CellSpeedLimits { char pad0[0xc8]; float high; float low; };
// Holds a reference to the globals while they are read.
struct CellGlobalsHandle {
  int* p;
  CellGlobalsHandle() { FUN_00743B50(); }
  ~CellGlobalsHandle() { FUN_00E82130(); }
  void FUN_00743B50();   // 0x00743b50
  void FUN_00E82130();   // 0x00e82130
};

// @ 0x00e5c9d0
int FUN_00e5c9d0() {
  CellGame* game = Game();
  _ReadWriteBarrier();
  const CellPlayer* player = game->mpPlayer;
  int b = player->f28 - player->f20;
  _ReadWriteBarrier();
  int a = player->f24 + player->f20;
  b += player->mLevel;
  float v = FUN_00e511e0(a, b);
  CellGlobalsHandle handle;
  CellSpeedLimits* limits = (CellSpeedLimits*)FUN_00e4ce40(&handle);
  float high = limits->high;
  float low = limits->low;
  if (v < low) return 0xa8ec6f99;
  if (v > high) return 0xcfb01b93;
  return 0x5ece4770;
}

// @ 0x00e5ca60
bool __stdcall FUN_00e5ca60(float* p) {
  float x = p[0], y = p[1];
  return x >= gBox_16b3c88 && x <= gBox_16b3c94 &&
         y >= gBox_16b3c8c && y <= gBox_16b3c98 &&
         gBox_16b3c90 <= 0.0f && 0.0f <= gBox_16b3c9c;
}

// @ 0x00e5cac0
// 5-byte `this`-return accessor (`mov eax,ecx; ret 4`): the object arrives in
// ecx and one stack argument is popped.  A third __fastcall parameter is the
// only way to make cl emit `ret 4` while returning ecx; both extra arguments
// are ignored.
void* __fastcall FUN_00e5cac0(void* self, int, int) {
  return self;
}

// A random unit direction in the XY plane, written over the caller's vector.
struct PlaneDirection {
    float x, y, z;
    PlaneDirection(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

// @ 0x00e5cae0
static __declspec(noinline) PlaneDirection* FUN_00e5cae0(PlaneDirection* v) {
    SP_GetRandomDirection3(&v->x);
    float x = v->x, y = v->y;
    float s = 1.0f / sqrtf(x * x + y * y + gK_13ec4b8);
    *v = PlaneDirection(x * s, y * s, s * 0.0f);
    return v;
}

// Its callers have the vector in a register, which is where cl then passes it.
PlaneDirection* RandomPlaneDirection(PlaneDirection* v) { return FUN_00e5cae0(v); }

// @ 0x00e5cb60
// 404-byte fluid ray/AABB cast driver.
//
// Parameters (retail values at the two call sites):
//   m      0x016ae800      cell-game AABB float array (int-typed in the
//                         decompile; the halves are averaged as floats)
//   outp   &local_c        output cursor, advanced by one dword per emitted
//                         hit; the caller turns the delta into a hit count
//   p       puVar3+0x12    source cell
//   box    puVar3+0x24    target box (0x40 bytes: flags byte, 3 pad, a 3x3
//                         transform at +4..+0x2c, scale at +0x10, origin)
//   dir    param_1         ray direction key
//   level  iVar5           0..3 recursion depth
//   target 0               walks the source cell's four child slots
//
// The driver is otherwise self-contained: a depth-3 tree walk whose leaf
// builds the box midpoint, transforms it by `box`, scales by box[0x10], adds
// the box origin, and resolves the hit point against the fluid volume
// (0x016b3c04 + 0x4108) through FUN_00e4dbc0(fluid, point, dir, 1.0f, target);
// the result dword is written to `outp`.
#define FLUID_CELL(__cell) (*(int*)((__cell) + 0x4108))

int FUN_00e5cb60(float* m, int* outp, void* p, void* boxRaw, int dir,
                 int level, int target) {
  unsigned char* box = (unsigned char*)boxRaw;
  if (level == target) {
    // Midpoint of the AABB (int views are all re-used as floats by retail).
    float mx = ((float)((int*)m)[5] + (float)((int*)m)[6]) * 0.5f;
    float my = ((float)((int*)m)[7] + (float)((int*)m)[8]) * 0.5f;
    float mz = ((float)((int*)m)[9] + (float)((int*)m)[10]) * 0.5f;
    if (box[0] & 2) {
      // Rotate the midpoint into box space with the 3x3 column transform.
      float tx = (*(float*)(box + 0x2c) * my + *(float*)(box + 0x20) * mz) +
                 mx * *(float*)(box + 0x14);
      float ty = (*(float*)(box + 0x30) * my + *(float*)(box + 0x24) * mz) +
                 *(float*)(box + 0x18) * mx;
      float tz = (*(float*)(box + 0x34) * my + *(float*)(box + 0x28) * mz) +
                 *(float *)(box + 0x1c) * mx;
      mx = tx; my = ty; mz = tz;
    }
    float s = *(float*)(box + 0x10);
    float point[3];
    point[0] = *(float*)(box + 4) + s * mx;
    point[1] = *(float*)(box + 8) + s * my;
    point[2] = *(float*)(box + 12) + s * mz;
    int hit = FUN_00e4dbc0((void*)FLUID_CELL((char*)gCellGame_16b3c04), point,
                           (float*)dir, 1.0f, target);
    *outp = hit;
    *outp += 4;
    return hit;
  }
  float* cell = m;
  for (int i = 0; i < 4; ++i) {
    cell += 1;
    int child = *(int*)cell;
    if (child != 0)
      FUN_00e5cb60((float*)child, outp, p, boxRaw, dir, level, target + 1);
  }
  return 0;
}

struct CellPoint { float x, y, z; };
struct CellBody {
    int mId; char pad04[0x48]; CellPoint mPosition; float mRadius; char pad5c[0x24]; float mDepth; char pad84[0x2d8]; int mLayer;
};
struct CellGameIds { char pad00[0x40fc]; int mLayer; char pad4100[0x1c]; int mHidden; char pad4120[0x10b4]; int mPlayer; };
struct CellClipper { unsigned char TestSphere(const CellPoint& center, float radius); };
// @ 0x00e5cde0
static __declspec(noinline) unsigned char FUN_00e5cde0(CellBody* body)
{
    if (((CellGameIds*)gCellGame_16b3c04)->mPlayer == body->mId) return false;
    if (body->mId == ((CellGameIds*)gCellGame_16b3c04)->mHidden) return false;
    CellPoint center = body->mPosition;
    const float radius = body->mRadius * gK_13f94f4;
    if (body->mLayer == ((CellGameIds*)gCellGame_16b3c04)->mLayer)
        return !FUN_00743fb0(&center, radius, &gBox_16b3c88);
    center.z = body->mDepth;
    return (((CellClipper*)&g_16b3cb8)->TestSphere(center, radius) & 0x40) != 0;
}
bool IsCellBodyVisible_caller(CellBody* body) { return FUN_00e5cde0(body); }
