// Cell-stage value accessor: early-outs when the object is not ready, then returns the value
// the scene computes for it plus a tuning constant picked by that state.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
struct Bounded;
float DistanceToBounds(Bounded *);
#include "types.h"

struct SceneObject {
    int mType;                  // +0x000
    char pad04[0xfc - 0x04];
    int mReady;                 // +0x0fc
    char pad100[0x248 - 0x100];
    int mLoaded;                // +0x248
    char pad24c[0x35c - 0x24c];
    int mState;                 // +0x35c
};

// Current level object (cApp at 0x016b3c04): its type at +0x411c and its state at +0x40fc
// are the two values compared with the object's own.
struct cApp {
    char pad0[0x40fc];
    int mState;                 // +0x40fc
    char pad4100[0x411c - 0x4100];
    int mType;                  // +0x411c
};

extern cApp* gApp;              // 0x016b3c04

extern "C" char gspCellGame_16b3c04[];
extern "C" int gLvlTableA[];
extern "C" int gLvlTableB[];
extern "C" int gLvlTable1000[];
static inline int* LevelEntry(int level) {
  if (level == 1000) return gLvlTable1000;
  int i = 0;
  if (level >= 0) {
    int* p = gLvlTableB;
    do { p += 7; ++i; } while (level >= *p);
  }
  return &gLvlTableA[i * 7];
}
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int level) { return *LevelEntry(level); }
// @ 0x00e57340
__declspec(noinline) int FUN_00e57340(SceneObject* o) {
  struct Clamp {
    static const int& Max(const int& a, const int& b) { return (a < b) ? b : a; }
    static const int& Min(const int& a, const int& b) { return (b < a) ? b : a; }
  };
  char* g = *(char**)gspCellGame_16b3c04;
  int src = *(int*)((char*)o + 0x358);
  if (src == -1) {
    char* lvlObj = *(char**)(g + 0x5190);
    src = SP_sGetSourceLevel(0, *(int*)(lvlObj + 0x1c));
  }
  int level = *(int*)(*(char**)(g + 0x5190) + 0x1c);
  int v = (src - *LevelEntry(level)) + 2;
  return Clamp::Min(Clamp::Max(0, v), 4);
}

extern const float gZeroValue;  // 0x013ec4d0
extern const float gConstA;     // 0x013f7674
extern const float gConstB;     // 0x013f6b68
extern const float gConstC;     // 0x01473c70
extern const float gConstD;     // 0x014853e0

// @ 0x00e5add0
// @ 0x00e5add0
float FUN_00e5add0(SceneObject* o)
{
    if (o->mLoaded == 0)
        return 0.0f;
    if (o->mReady == 0)
        return 0.0f;
    if (o->mType == gApp->mType)
        return gZeroValue;

    float base = ::DistanceToBounds((Bounded *)(o));
    int level = FUN_00e57340(o);

    if (o->mState == gApp->mState) {
        if (level >= 4)
            return base + 14.0f;
        if (level >= 3)
            return base + 12.0f;
        if (level >= 2)
            return base + 10.0f;
        return base + 4.0f;
    }
    if (level >= 4)
        return base + 8.0f;
    if (level >= 3)
        return base + 6.0f;
    return base + 2.0f;
}
