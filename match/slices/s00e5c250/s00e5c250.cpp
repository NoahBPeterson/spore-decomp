#include <intrin.h>
// Slice s00e5c250 (batch bfs0, slice 34). Region 0xe5c250-0xe5ce81.
// Cell-game creature-key random selection, save/load glue, predicate helpers, rb-tree find,
// struct copy and a fluid-particle ray cast. Optimised: /O2 /MD /Gy /TP /arch:SSE /fp:fast.
#include "types.h"
#include <string.h>
#include <math.h>

static inline void** Vt(void* p) { return *(void***)p; }

extern void*  gCellGame_16b3c04;
extern void*  gMathRandom_15a83a4;   // EA::Random::RandomLinearCongruential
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
extern "C" void* __cdecl thunk_FUN_00e4cc40(int, void*);      // 0xe4cc40 (jmp 0xe823a0)
extern "C" void  __cdecl SP_GetPollinatedCell(float* out, float, float, float, float); // 0xe84f30
struct CellLookup_s00e5c250 {
  void* FUN_00b72210(int id);                                   // 0x00b72210 (this=ecx)
};
extern "C" void* __cdecl FUN_00b72160_thunk(void* self);
extern "C" int   __cdecl FUN_00e57340(void* p);
extern int gCfg_16b3c04b;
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
extern "C" void  __cdecl SP_GetRandomDirection3(float* out);   // 0xb7e560
extern "C" int   __cdecl FUN_00e4dbc0(void* fluid, float* position, float* velocity, float density, int cell);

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

struct Vec3f {
    float x, y, z;
    Vec3f() {}
    Vec3f(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3f(const Vec3f& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3f& operator=(const Vec3f& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3f& operator+=(const Vec3f& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct Mat3f { Vec3f r[3]; };

static inline Vec3f operator+(const Vec3f& a, const Vec3f& b) { Vec3f r(a.x + b.x, a.y + b.y, a.z + b.z); return r; }
static inline Vec3f operator*(const Vec3f& v, const float& s) { return Vec3f(v.x * s, v.y * s, v.z * s); }
static inline Vec3f Turned(const Vec3f& v, const Mat3f& m) {
    return Vec3f(v.x * m.r[0].x + v.y * m.r[1].x + v.z * m.r[2].x,
                 v.x * m.r[0].y + v.y * m.r[1].y + v.z * m.r[2].y,
                 v.x * m.r[0].z + v.y * m.r[1].z + v.z * m.r[2].z);
}

struct CellPlacement {
    unsigned char mFlags;        // 2: rotated
    char          pad01[3];
    Vec3f         mPosition;     // +0x04
    float         mScale;        // +0x10
    Mat3f         mRotation;     // +0x14
};

struct CellQuadNode {
    int           f00;
    CellQuadNode* mpChildren[4]; // +0x04
    Vec3f         mMin;          // +0x14
    Vec3f         mMax;          // +0x20
};

// Adds one fluid particle for every quadtree node at the given level: at the
// middle of the node's box, moved to where the cell stands. *out moves on by
// one index per particle.
// @ 0x00e5cb60
void FUN_00e5cb60(CellQuadNode* node, int** out, CellPlacement* placement, float* velocity,
                  int cell, int level, int depth) {
  if (level == depth) {
    Vec3f mid = (node->mMax + node->mMin) * 0.5f;
    Vec3f p = mid;
    if (placement->mFlags & 2)
      p = Turned(mid, placement->mRotation);
    const float& s = placement->mScale;
    Vec3f point(p.x, p.y, p.z);
    point.x *= s;
    point.y *= s;
    point.z *= s;
    point += placement->mPosition;
    int particle = FUN_00e4dbc0(*(void**)((char*)gCellGame_16b3c04 + 0x4108), &point.x, velocity, 1.0f, cell);
    *(*out)++ = particle;
    return;
  }
  for (int i = 0; i < 4; i++) {
    CellQuadNode* child = node->mpChildren[i];
    if (child)
      FUN_00e5cb60(child, out, placement, velocity, cell, level, depth + 1);
  }
}
