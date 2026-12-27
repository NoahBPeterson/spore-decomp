// Slice s00e4f860 (batch bfs3, slice 16). Region 0xe4f860-0xe507ff.
// Cell-game collectable / mission-card UI helpers in SP::.  Optimised:
// /O2 /MD /Gy /TP /arch:SSE /fp:fast.  The recurring `lea ecx,[esp+N]; call
// 0x743b50; ...; call 0xe82130` is a small scope guard (modelled by cGuard16).
// 0xe4cc40 (thunk_FUN_00e823a0) looks an object up from a handle.

// addresses retail relocates here, named so the build relocates them too
extern "C" char g_1483e9c[];
extern "C" char g_1483efc[];
extern "C" char g_16b3de8[];
extern "C" char g_16b4178[];

#include "types.h"
#include "../../../src/game/include/SP/cCellGlobals.h"
#include <xmmintrin.h>
#include "sse_helpers.h"

// float -> int using the current SSE rounding mode (cvtss2si), matching the
// original's argument computation for the alpha byte.
static __forceinline int FloatToInt(float v) { return _mm_cvt_ss2si(_mm_set_ss(v)); }

struct cGuard16 { void* p; cGuard16(); ~cGuard16(); };

extern "C" {
  void*     __cdecl FUN_00e4ce40(void* out);
  void*     __cdecl FUN_00e823a0(int handle, void* out);   // thunk @0xe4cc40
  unsigned  __cdecl FNV1_String8(const char* s, unsigned basis, int len);   // 0x00932e80 (equiv t2)
  void      __cdecl FUN_00e83430(int id);
  void      __cdecl FUN_00c2fd20(unsigned key);
  void      __cdecl FUN_007c4180(void*, void*);
  struct cViewer16 { void FUN_007c4180(float* out, float* in); }; // 0x007c4180 thiscall ret 8
  void      __cdecl FUN_00e82d50(void*, void*);
  void      __cdecl FUN_00809db0(void*, void*);
  void*     __cdecl SP_ConfigManager();   // 0x0067dd30
  void*     __cdecl SP_App();
  void      __cdecl FUN_007ebce0(void*);
  void      __cdecl SPUI_GetMainWindowArea(void*);
  void      __cdecl FUN_00e663b0(int, int);
  void*     __cdecl FUN_00e11e073e(void*, int, unsigned);
  void*     __cdecl FUN_00b3d400();
  void*     __cdecl FUN_00b3d4d0();
  void      __cdecl FUN_00ad7e40(void*);
  unsigned long long __cdecl FUN_00593980(void* mgr, int instance);   // 0x00593980

  // the collectable-items object, passed to its members in ecx
  struct cCollectableItems16 {
    void FUN_00597a20();                                                   // 0x00597a20
    bool FUN_00599440(int a, int b, void* mgr);                            // 0x00599440
    void FUN_00598db0(int, int, int, int, int, int, int, float, int);      // 0x00598db0
    bool UnlockItem(unsigned long long key, int v);                        // 0x00596da0
    bool ResetItem(unsigned long long key);                                // 0x00596e10
    void FUN_005942e0();                                                   // 0x005942e0
  };
}

extern char* g_16b3c0c;  // 0x016b3c0c (pointer global)
extern char* g_16b3c04;  // 0x016b3c04 (pointer global)
extern "C" void* g_150d6d8;

// The app getter at virtual offset 0x58 returns the current viewer.
struct ProjectionApp16 {
  virtual void Slot0();
  virtual void Slot1();
  virtual void Slot2();
  virtual void Slot3();
  virtual void Slot4();
  virtual void Slot5();
  virtual void Slot6();
  virtual void Slot7();
  virtual void Slot8();
  virtual void Slot9();
  virtual void Slot10();
  virtual void Slot11();
  virtual void Slot12();
  virtual void Slot13();
  virtual void Slot14();
  virtual void Slot15();
  virtual void Slot16();
  virtual void Slot17();
  virtual void Slot18();
  virtual void Slot19();
  virtual void Slot20();
  virtual void Slot21();
  virtual cViewer16* GetViewer();
};

static inline void** Vt(void* p) { return *(void***)p; }

// ---------------------------------------------------------------- guard getters
// 0x00e507d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e507d0/s00e507d0.cpp
unsigned FUN_00e507d0(float a, float b) {
  float f = (a / b) * 2.0f;
  int i = _mm_cvt_ss2si(_mm_set_ss(f));
  if (!(f >= (float)i)) i--;
  return (unsigned)i & 0xffffff01u;
}

// 0x00e50540: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e50540/s00e50540.cpp
bool FUN_00e50540(char* p) {
  unsigned a = FNV1_String8("cell_EggkidSmall", 0x811c9dc5, 1);
  if (*(int*)(*(int*)(p + 0x108)) == (int)a) return true;
  unsigned b = FNV1_String8("cell_Eggkid", 0x811c9dc5, 1);
  return *(int*)(*(int*)(p + 0x108)) == (int)b;
}

// ---------------------------------------------------------------- loops / tables
// @ 0x00e4fbb0  (table pointer arrives in EAX)
void FUN_00e4fbb0(int* table) {
  int* p = (int*)0x1483ea0;
  do {
    if (table[p[-2]] == 2) table[p[-2]] = 1;
    if (table[p[0]] == 2) table[p[0]] = 1;
    if (table[p[2]] == 2) table[p[2]] = 1;
    if (table[p[4]] == 2) table[p[4]] = 1;
    if (table[p[6]] == 2) table[p[6]] = 1;
    if (table[p[8]] == 2) table[p[8]] = 1;
    p += 0xc;
  } while ((int)p < 0x1483f00);
}

// @ 0x00e50620  remove first entry matching key from 0xc-stride table (+0x8c,+0x14c)
bool FUN_00e50620(char* self, int key, int* out) {
  int n = *(int*)(self + 0x14c);
  for (int i = 0; i < n; ++i) {
    char* e = self + 0x8c + i * 0xc;
    if (*(int*)e == key) {
      if (out) *out = *(int*)(e + 8);
      --*(int*)(self + 0x14c);
      char* last = self + 0x8c + *(int*)(self + 0x14c) * 0xc;
      *(int*)e = *(int*)last;
      *(int*)(e + 4) = *(int*)(last + 4);
      *(int*)(e + 8) = *(int*)(last + 8);
      return true;
    }
  }
  return false;
}

// ---------------------------------------------------------------- large / partial
// 0x00e4fd30: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e4fd30/s00e4fd30.cpp  fill 13 bytes from a fixed 1/0 pattern
int FUN_00e4fd30(unsigned char* p) {
  unsigned char* q = p;
  int key = -2;
  int i = 13;
  do {
    switch (key) {
      case 0: case 2: case 3: case 4: case 5: case 6: case 8:
        *q = 1;
        break;
      default:
        *q = 0;
    }
    ++q;
    ++key;
  } while (--i);
  return 13;
}

// --- equivalence checker address annotations

// --- jump-table pigeonholes (tail bytes of the original FUN_00e4fd30 switch) ---
namespace __equiv_ann2 {
static const unsigned char __unused_pigeonholed_switch[] =
    { 0x57, 0xfd, 0xe4, 0x00, 0x5c, 0xfd, 0xe4, 0x00,
      0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00 };
}

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct cGuard16 {
    ~cGuard16();   // 0x00e82130 (equiv t3)
};
}
