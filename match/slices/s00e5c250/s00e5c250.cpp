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

#include "SPEngine/RefPtr.h"
#include "EA/ResourceMan/Key.h"
#include "EA/Random/RandomLinearCongruential.h"
namespace SP { extern EA::Random::RandomLinearCongruential sMathRandom; }               // 0x01601760
namespace SP { namespace FunctionalMatch { struct ConstraintNode; } }
using SP::FunctionalMatch::ConstraintNode;
extern "C" void* FUN_00e4cc40(int id, void* out);                                      // 0x00e4cc40
void __fastcall FUN_00e82130(int* ref);                                                // 0x00e82130
int __cdecl GetPollinatedCell(int out, int a1, ConstraintNode* a2, int a3, ConstraintNode* a4);   // 0x00e84f30
extern EA::ResourceMan::Key g_15a83a4;                                                 // 0x015a83a4 the default key
extern "C" uint32_t g_15a7d0c;                                                         // 0x015a7d0c the group of creature keys

// Holds a catalog entry for as long as it is in use.
struct CatalogRef : EngineRefPtr {
    ~CatalogRef() { FUN_00e82130((int*)this); }
};
// One weighted choice: a fixed creature, or the arguments of a Sporepedia query.
struct CreatureChoice {
    int      mKind;          // 0: fixed, 1: from the Sporepedia
    uint32_t mInstance;      // +0x04
    float    mWeight;        // +0x08
    int      mArgC;          // +0x0c
    int      mMinLevel;      // +0x10
    int      mArg14;         // +0x14
    int      mMaxLevel;      // +0x18
};
struct CreatureChoiceList {
    int             mCount;
    CreatureChoice* mpChoices;
};
// The cell game's editor members; levels count from mEditorParam in the editor, up to 10.
struct CellGameEditor {
    char pad0000[0x410c];
    bool mbEditor;           // +0x410c
    int  mEditorParam;       // +0x4110
};
static inline const CellGameEditor* EditorGame() { return (const CellGameEditor*)gCellGame_16b3c04; }
static inline int EditorLevel(int level)
{
    if (level >= 0 && EditorGame()->mEditorParam < 10)
        return EditorGame()->mEditorParam + level;
    return 10;
}
// EA::Random::RandomLinearCongruential::RandomDoubleUniform(double), inlined: the scaled value is clamped to both ends.
static __forceinline double RandomDoubleUniform(double limit)
{
    const double value = SP::sMathRandom.RandomDoubleUniform() * limit;
    if (value >= limit)
        return limit;
    if (value < 0.0)
        return 0.0;
    return value;
}

// @ 0x00e5c250
// SP::sGetRandomCreatureKey: one of the list's choices, picked by weight in one pass.
void* FUN_00e5c250(void* out, int listId)
{
    using EA::ResourceMan::Key;
    Key& key = *(Key*)out;
    CatalogRef ref;
    const CreatureChoiceList* list = (const CreatureChoiceList*)FUN_00e4cc40(listId, &ref);
    float total = 0.0f;
    int chosen = -1;
    for (int i = 0; i < list->mCount; ++i) {
        const CreatureChoice& choice = list->mpChoices[i];
        total += choice.mWeight;
        if (RandomDoubleUniform(total) < choice.mWeight)
            chosen = i;
    }
    if (chosen == -1) {
        key = g_15a83a4;
        return out;
    }
    const CreatureChoice& choice = list->mpChoices[chosen];
    switch (choice.mKind) {
    case 0: {
        const uint32_t instance = choice.mInstance;
        void* volatile& output = out;
        Key* result = static_cast<Key*>(output);
        _ReadWriteBarrier();
        *result = Key(instance, 0x3d97a8e4, g_15a7d0c);
        return result;
    }
    case 1:
        if (EditorGame()->mbEditor) {
            const int maxLevel = EditorLevel(choice.mMaxLevel);
            const int minLevel = EditorLevel(choice.mMinLevel);
            GetPollinatedCell((int)out, choice.mArg14, (ConstraintNode*)maxLevel, choice.mArgC, (ConstraintNode*)minLevel);
            return out;
        }
        GetPollinatedCell((int)out, choice.mArg14, (ConstraintNode*)choice.mMaxLevel, choice.mArgC, (ConstraintNode*)choice.mMinLevel);
        return out;
    }
    key = g_15a83a4;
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
