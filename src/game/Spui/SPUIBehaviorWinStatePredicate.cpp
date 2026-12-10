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

// ---- items of slice s007f8540 begin (TODO(rewrite): local stubs, replace by canonical classes)
void* operator new(size_t, const char* name, int a, int b, int c, int d);
// ---- items of slice s007f8540 end

// ---- items of slice s007fc880 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fc880 end

// ---- items of slice s007fd840 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fd840 end

// ---- items of slice s007fed20 begin (TODO(rewrite): local stubs, replace by canonical classes)
// ---- items of slice s007fed20 end

// ---- items of slice s007ffc70 begin (TODO(rewrite): local stubs, replace by canonical classes)
#define VFN(p, off) (*(void***)(p))[((off) >> 2)]
uint8_t __cdecl f_809700(void* a, void* b, void* c);
class cSPUIBehaviorPredicateWinState { public:
  char pad0[0x14];
  void* mpQueryWindow;        // +0x14
  uint32_t mWinStateQuery;    // +0x18
  char pad1c[0x8];
  uint32_t mQueryHexParam;    // +0x24
  char pad28[4];
  uint8_t Evaluate();
  void* f_7ffa50();           // 0x007ffa50
};
// ---- items of slice s007ffc70 end

// @ 0x007ffc70
uint8_t cSPUIBehaviorPredicateWinState::Evaluate()
{
  void* p = f_7ffa50();
  if (!p)
    return 0;
  void* p3 = (void*)((void* (__thiscall*)(void*))VFN(p, 0x14))(p);
  uint8_t r = 0;
  switch (mWinStateQuery) {
    case 0:
      return (uint8_t)(((uint32_t(__thiscall*)(void*))VFN(p, 0x28))(p) & 1);
    case 1:
      return (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x28))(p) >> 1) & 1);
    case 2:
      if (p3)
        return (uint8_t)(((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 1) == p);
      break;
    case 3:
      if (p3)
        return (uint8_t)(((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 0) == p);
      break;
    case 4:
      if (p3) {
        if (((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 0) == p)
          return 1;
        return (uint8_t)(((void* (__thiscall*)(void*, int))VFN(p3, 0x48))(p3, 1) == p);
      }
      break;
    case 5:
      return (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 2) & 1);
    case 6: {
      uint32_t v = ((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p);
      if (!(v & 1))
        return 0;
      v = ((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p);
      if ((v & 0x1e) == 0)
        return 1;
      return 0;
    }
    case 7:
      return (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 3) & 1);
    case 8:
      return (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 1) & 1);
    case 9:
      return (uint8_t)((((uint32_t(__thiscall*)(void*))VFN(p, 0x2c))(p) >> 4) & 1);
    case 10: {
      uint32_t stack20 = 0, stack1c = 0;
      ((void (__thiscall*)(void*, uint32_t*))VFN(p3, 0x3c))(p3, &stack20);
      ((void (__thiscall*)(void*, uint32_t*, uint32_t*, int))VFN(p, 0xc4))(p, &stack1c, &stack20, 0);
      uint32_t* q = (uint32_t*)((uint32_t* (__thiscall*)(void*))VFN(p, 0x38))(p);
      uint32_t s14 = q[0], s18 = q[1], s1c = q[2], s20 = q[3];
      return (uint8_t)f_809700(&s14, 0, 0);
    }
    case 0xb:
      if (mQueryHexParam != 0x7fffffff) {
        void* r2 = (void*)((void* (__thiscall*)(void*, uint32_t, int))VFN(p, 0xf0))(p, mQueryHexParam, 0);
        return (uint8_t)(r2 != 0);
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
      return (uint8_t)(mQueryHexParam == id);
    }
    case 0xe: {
      uint32_t id = ((uint32_t(__thiscall*)(void*))VFN(p, 0xa4))(p);
      return (uint8_t)(mQueryHexParam == id);
    }
    case 0xf:
      if (mpQueryWindow) {
        void* r2 = (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x44))(mpQueryWindow);
        return (uint8_t)(r2 != 0);
      }
      break;
    case 0x10:
    case 0x11:
    case 0x12: {
      void* a = mpQueryWindow ? (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x1c))(mpQueryWindow) : 0;
      void* b = mpQueryWindow ? (void*)((void* (__thiscall*)(void*))VFN(mpQueryWindow, 0x58))(mpQueryWindow) : 0;
      if (a && b) {
        if (mWinStateQuery == 0x10)
          return (uint8_t)((uint32_t(__thiscall*)(void*, void*))VFN(b, 0xf8))(b, a);
        uint32_t u = ((uint32_t(__thiscall*)(void*, void*))VFN(a, 0xf8))(a, b);
        if (mWinStateQuery == 0x11)
          return (uint8_t)u;
        if ((uint8_t)u)
          return 1;
        uint8_t c = (uint8_t)((uint32_t(__thiscall*)(void*, void*))VFN(b, 0xf8))(b, a);
        return c ? 1 : 0;
      }
      break;
    }
    case 0x13: {
      uint32_t s20 = 0;
      f_809700(p, 0, &s20);
      r = (uint8_t)s20;
      break;
    }
    default:
      break;
  }
  return r;
}
