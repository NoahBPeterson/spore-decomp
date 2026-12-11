// src/game/Spui/SPUIBehaviorWinStatePredicate.cpp -- split out of _at_007f0000.cpp. File name from evidence: dev build: cSPUIBehaviorPredicateWinState is in Spui/SPUIBehaviorWinStatePredicate.obj (8 of 8 methods).
// src/game/Spui/_at_007f0000.cpp -- migrated from slice(s) s007ffc70, s007fed20, s007fd840, s007fc880, s007f8540 by tools/migrate/rewrite.py
// Object file: Spui/_at_007f0000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include <string.h>
#include <new>
#include <cstddef>
#include "EA/Stopwatch.h"
#include <math.h>
#include <intrin.h>
struct PredState {  // defined in Spui/_at_007f0000.cpp
    int Refresh();  // 0x007ffa50
};
namespace SP {
struct cSPSwatchPlanner {  // defined in SPEditors/SPSwatchStrategies.cpp
    int Contains(float const*);  // 0x005f2350
}; }

// ---- items of slice s007f8540 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t, const char* pName, int flags, unsigned debugFlags, const char* pFile, int line);
// ---- items of slice s007f8540 end

// ---- items of slice s007fc880 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fc880 end

// ---- items of slice s007fd840 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fd840 end

// ---- items of slice s007fed20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fed20 end

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
bool __cdecl PredCheck(void* self, char* p);                                      // 0x007ff8f0
extern "C" bool __cdecl VisitWindowTreeBreadthFirst(void* root, bool (__cdecl* pred)(void*, char*), void* ctx) throw(...);  // 0x00809700
struct Vec2 { float x, y; };
struct Rect4 {
  float l, t, r, b;
};
struct PredVisitCtx { char flag; int arg; };
class cSPUIBehaviorPredicateWinState { public:
  char pad0[0x14];
  void* mpQueryWindow;        // +0x14
  uint32_t mWinStateQuery;    // +0x18
  char pad1c[0x8];
  uint32_t mQueryHexParam;    // +0x24
  char pad28[4];
  uint8_t Evaluate();
};
// ---- items of slice s007ffc70 end

// @ 0x007ffc70
uint8_t cSPUIBehaviorPredicateWinState::Evaluate()
{
  void* p = ((void*)((::PredState*)this)->Refresh());
  if (!p)
    return 0;
  void* p3 = (void*)((void* (__thiscall*)(void*))VFN(p, 0x14))(p);
  uint8_t r = 0;
  switch (mWinStateQuery) {
    case 0:
      r = (uint8_t)(((uint32_t(__thiscall*)(void*))VFN(p, 0x28))(p) & 1);
      break;
    case 1:
      r = (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x28))(p) >> 1) & 1);
      break;
    case 2:
      if (p3)
        r = (uint8_t)(((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 1) == p);
      break;
    case 3:
      if (p3)
        r = (uint8_t)(((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 0) == p);
      break;
    case 4:
      if (p3) {
        if (((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 0) == p ||
            ((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 1) == p)
          r = 1;
      }
      break;
    case 5:
      r = (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 2) & 1);
      break;
    case 6:
      if (((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) & 1) {
        if ((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) & 0x1e) == 0)
          r = 1;
      }
      break;
    case 7:
      r = (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 3) & 1);
      break;
    case 8:
      r = (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 1) & 1);
      break;
    case 9:
      r = (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 4) & 1);
      break;
    case 10: {
      Vec2 pos;
      ((void (__thiscall*)(void*, Vec2*))VFN(p3, 0x3c))(p3, &pos);
      Vec2 pt = ((Vec2 (__thiscall*)(void*, Vec2))VFN(p, 0xc4))(p, pos);
      Rect4 rect = *((Rect4* (__thiscall*)(void*))VFN(p, 0x38))(p);
      r = (uint8_t)((SP::cSPSwatchPlanner*)&rect)->Contains(&pt.x);
      break;
    }
    case 0xb:
      if (mQueryHexParam != 0x7fffffff) {
        void* r2 = (void*)((void* (__thiscall*)(void*, uint32_t, int))VFN(p, 0xf0))(p, mQueryHexParam, 0);
        r = (uint8_t)(r2 != 0);
      }
      break;
    case 0xc:
      if (mQueryHexParam != 0x7fffffff) {
        p = (void*)((void* (__thiscall*)(void*))VFN(p, 0x10))(p);
        if (p) {
          while (!r) {
            uint32_t id = ((uint32_t(__thiscall*)(void*))VFN(p, 0x1c))(p);
            r = (uint8_t)(id == mQueryHexParam);
          }
        }
      }
      break;
    case 0xd: {
      uint32_t id = ((uint32_t(__thiscall*)(void*))VFN(p, 0x30))(p);
      r = (uint8_t)(mQueryHexParam == id);
      break;
    }
    case 0xe: {
      uint32_t id = ((uint32_t(__thiscall*)(void*))VFN(p, 0xa4))(p);
      r = (uint8_t)(mQueryHexParam == id);
      break;
    }
    case 0xf:
      if (mpQueryWindow) {
        void* r2 = (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x44))(mpQueryWindow);
        r = (uint8_t)(r2 != 0);
      }
      break;
    case 0x10:
    case 0x11:
    case 0x12: {
      void* a = mpQueryWindow ? (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x1c))(mpQueryWindow) : 0;
      void* b = mpQueryWindow ? (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x58))(mpQueryWindow) : 0;
      if (a && b) {
        if (mWinStateQuery == 0x10) {
          r = (uint8_t)((uint32_t(__thiscall*)(void*, void*))VFN(b, 0xf8))(b, a);
        } else {
          uint32_t u = ((uint32_t(__thiscall*)(void*, void*))VFN(a, 0xf8))(a, b);
          if (mWinStateQuery == 0x11) {
            r = (uint8_t)u;
          } else if ((uint8_t)u) {
            r = 1;
          } else if ((uint8_t)((uint32_t(__thiscall*)(void*, void*))VFN(b, 0xf8))(b, a)) {
            r = 1;
          }
        }
      }
      break;
    }
    case 0x13: {
      PredVisitCtx ctx;
      ctx.flag = 0;
      ctx.arg = 1;
      VisitWindowTreeBreadthFirst(p, PredCheck, &ctx);
      r = (uint8_t)ctx.flag;
      break;
    }
    default:
      break;
  }
  return r;
}
