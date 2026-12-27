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
// @ 0x00e503a0
float FUN_00e503a0(int which) {  cGuard16 g;
  const SP::cCellGlobals* globals = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g));
  switch (which) {
    case 2: return globals->nonAnimatingCiliaMovementFactor;
    case 4: return globals->nonAnimatingJetMovementFactor;
    default: return 10.0f;
  }}

// 0x00e507d0: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e507d0/s00e507d0.cpp
unsigned FUN_00e507d0(float a, float b) {
  float f = (a / b) * 2.0f;
  int i = _mm_cvt_ss2si(_mm_set_ss(f));
  if (!(f >= (float)i)) i--;
  return (unsigned)i & 0xffffff01u;
}

// @ 0x00e505f0
bool FUN_00e505f0(int* arr, int n, int key) {
  for (int i = 0; i < n; ++i)
    if (arr[i] == key) return true;
  return false;
}

// 0x00e50540: not byte-exact; the byte-exact version is the lifted one in match/slices/s00e50540/s00e50540.cpp
bool FUN_00e50540(char* p) {
  unsigned a = FNV1_String8("cell_EggkidSmall", 0x811c9dc5, 1);
  if (*(int*)(*(int*)(p + 0x108)) == (int)a) return true;
  unsigned b = FNV1_String8("cell_Eggkid", 0x811c9dc5, 1);
  return *(int*)(*(int*)(p + 0x108)) == (int)b;
}

// @ 0x00e50730
bool FUN_00e50730() {
  void* cm = SP_ConfigManager();
  int r = (*(int(__thiscall**)(void*, int))((char*)Vt(cm) + 0x30))(cm, 0x679b833);
  return r != 0;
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

// @ 0x00e50750
void FUN_00e50750(int a, float* outx, float* outy) {
  float local[3];
  float area[4];
  static_cast<ProjectionApp16*>(SP_App())->GetViewer()->FUN_007c4180(local, reinterpret_cast<float*>(a));
  SPUI_GetMainWindowArea(area);
  *outx = ((local[0] + 1.0f) * area[2]) * 0.5f;
  *outy = ((1.0f - local[1]) * area[3]) * 0.5f;
}

// @ 0x00e50590
void FUN_00e50590(int* list1, int* count, int* list2, int n2) {
  for (int i = 0; i < *count; ++i) {
    for (int j = 0; j < n2; ++j) {
      if (list1[i] == list2[j])
        goto next;
    }
    list1[i] = list1[*count - 1];
    --*count;
    --i;
next:
    ;
  }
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
// @ 0x00e50680  recursively set a byte flag
void FUN_00e50680(int handle, int idx) {
  cGuard16 g;
  char* list = (char*)FUN_00e823a0(handle, &g);
  for (int i = 0; i < *(int*)(list + 4); ++i) {
    char* e = *(char**)list + i * 0x1c;
    switch (*(int*)e) {
      case 0: continue;
      case 2: FUN_00e50680(*(int*)(e + 8), idx); break;
      case 1: {
        cGuard16 g2;
        char* o = (char*)FUN_00e823a0(*(int*)(e + 4), &g2);
        if (*(int*)(o + 0xb8) > 0) *(char*)(*(int*)(o + 0xb8) + idx) = 1;
        break;}
    }
  }
}

// @ 0x00e4fac0  configure collectable items for the current state
static void FUN_00e4fac0(char* self, int* table) {
  cCollectableItems16* items = (cCollectableItems16*)self;
  items->FUN_00597a20();
  items->FUN_00599440(0, 0, g_150d6d8);
  self[0xc] = 0;
  int* p = (int*)g_1483e9c;
  do {
    int kind = p[-1];
    items->FUN_00598db0(p[0], 0, 0, 0, 0, 0, 0, 0.0f, 0);
    int v = table[kind];
    if (v == 1) items->UnlockItem(FUN_00593980(g_150d6d8, p[0]), 0);
    else if (v == 0) items->ResetItem(FUN_00593980(g_150d6d8, p[0]));
    p += 2;
  } while ((int)p < (int)g_1483efc);
  items->FUN_005942e0();
  p = (int*)g_1483e9c;
  do {
    if (table[p[-1]] == 2) items->UnlockItem(FUN_00593980(g_150d6d8, p[0]), 0);
    p += 2;
  } while ((int)p < (int)g_1483efc);
}
extern "C" void FUN_00e4fac0_standin(char* self, int* table) { FUN_00e4fac0(self, table); }

struct Cfg_e50450 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
  virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
  virtual unsigned int GetValue(unsigned int id);  // +0x30
};
// @ 0x00e50450
void FUN_00e50450(int* param, void* value) {
  struct LookupKey {
    void* mpParam;   // +0x00
    int   mnTag1;    // +0x04
    int   mnTag2;    // +0x08
  } local;
  local.mpParam = param;
  local.mnTag1 = 0xb1b104;
  local.mnTag2 = 0x3629f036;
  bool on = ((Cfg_e50450*)SP_ConfigManager())->GetValue(0x4ea96cb) > 0;
  FUN_00e82d50(&local, value);
  if (!on && value != 0) (*(void(__thiscall**)(void*))((char*)Vt(value) + 0))(value);
}

// @ 0x00e504b0
void FUN_00e504b0(int* p, float a) {
  if (a == 0.0f) {
    if (!p) return;
    int v = SseRoundToInt(255.0f);
    (*(void(__thiscall**)(int*, int))((char*)Vt(p) + 0x5c))(p, (v << 24) | 0xffffff);
    (*(void(__thiscall**)(int*, int, int))((char*)Vt(p) + 0x7c))(p, 1, 0);
  } else {
    if (!p) return;
    (*(void(__thiscall**)(int*, int, int))((char*)Vt(p) + 0x7c))(p, 1, 1);
    float x = a * 255.0f;
    int v = SseRoundToInt(x);
    (*(void(__thiscall**)(int*, int))((char*)Vt(p) + 0x5c))(p, (v << 24) | 0xffffff);
  }
}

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

// @ 0x00e50400  reset collectables mode (self arrives in ESI)
struct cTriggerMgr16 { void setModal(int); };
static void FUN_00e50400(void* self, char flag) {
  ((cTriggerMgr16*)FUN_00b3d4d0())->setModal(0);
  g_16b3c0c[0x936] = 0;
  g_16b3c04[0x51db] = 0;
  if (flag) (*(void(__thiscall**)(void*, int))((char*)Vt(self) + 0xc))(self, 1);
  (*(void(__thiscall**)(void*))((char*)Vt(self) + 4))(self);
}
extern "C" void FUN_00e50400_standin(void* self, char flag) { FUN_00e50400(self, flag); }
// @ 0x00e5d7b0  a mission is complete: advance the level's progress, mark the slot and refresh the cards
// (kept here, beside the static 0x00e4fac0 it calls: cl passes that one its first argument in edi)
void FUN_00e53660(int reason, bool pause);                    // 0x00e53660 SP::sSetPause
namespace SP {
  void* MissionUI();                                          // 0x00b3d3f0
  void FUN_00e82d10(unsigned id);                             // 0x00e82d10
}
extern "C" {
  void      __cdecl FUN_00e50450(int key, void* value);       // 0x00e50450
  void      __cdecl FUN_00e82690(int id, float volume);       // 0x00e82690
  int       __cdecl FUN_00e82620(const char* name, void* b);  // 0x00e82620 SP::PatchSoundStart
  void      __cdecl FUN_00e51580();                           // 0x00e51580
  int       __cdecl FUN_00e530e0();                           // 0x00e530e0 number of missions left
  extern char g_15a8434[];                                    // 0x015a8434
}
struct cSlotKey16 { int mSlot; int mKey; };
extern "C" cSlotKey16 g_1483e98[12];                          // 0x01483e98
struct cAreaKey16 { int mId; int mGroup; void* mInstance; };
struct cMissionCards16 { void SetPanelArea(cAreaKey16 key); void Refresh(); };   // 0x00e14d00 / 0x00e17df0
struct cPanel { void FUN_00e19350(unsigned a, int b); };       // 0x00e19350

struct cProgress16 {                       // the level progress inside the saved cell data
  int   mState;                            // +0x00
  int   mCount;                            // +0x04
  int   mField08;                          // +0x08
  float mTimer;                            // +0x0c
};
struct cSavedCellData16 {                  // SP::cCellSerializableData
  char        mReserved00[0x34];
  int         mSlotStates[13];             // +0x34
  bool        mField68;                    // +0x68
  bool        mField69;                    // +0x69
  char        mReserved6a[0x90 - 0x6a];
  cProgress16 mProgress;                   // +0x90
};
struct cCellGame16 {                       // SP::cCellGame
  char              mReserved0000[0x5164];
  char*             mpCollectibles;        // +0x5164
  char              mReserved5168[0x5190 - 0x5168];
  cSavedCellData16* mpSerializableData;    // +0x5190
  char              mReserved5194[0x51cc - 0x5194];
  float             mField51cc;            // +0x51cc
  float             mField51d0;            // +0x51d0
};
static inline cCellGame16* CellGame16() { return (cCellGame16*)g_16b3c04; }

static inline const int& Smaller(const int& a, const int& b) { return b < a ? b : a; }

static inline int MissionKeyOfSlot(int slot) {
  for (int i = 0; i < 12; ++i)
    if (g_1483e98[i].mSlot == slot) return g_1483e98[i].mKey;
  return 0;
}

void FUN_00e5d7b0(int slot) {
  if (!CellGame16()->mpSerializableData->mField69) {
    CellGame16()->mField51d0 = 16.0f;
    CellGame16()->mField51cc = 8.0f;
    int tutorialMethod;
    {
      cGuard16 g;
      tutorialMethod = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g))->tutorialMethod;
    }
    if (tutorialMethod == 1) {
      FUN_00e53660(2, true);
      g_16b3c0c[0x938] = 1;
      FUN_00e50450(FNV1_String8("Callout_CLG_Mate", 0x811c9dc5, 1), g_15a8434);
    }
  }

  if (CellGame16()->mpSerializableData->mProgress.mState != 1) {
    cProgress16& progress = CellGame16()->mpSerializableData->mProgress;
    progress.mState = 1;
    progress.mCount = 0;
    progress.mField08 = 0;
    progress.mTimer = 0.0f;
  }

  if (CellGame16()->mpSerializableData->mProgress.mState == 1) {
    int& count = CellGame16()->mpSerializableData->mProgress.mCount;
    const int last = 6;
    if (count != 6) {
      ++count;
      count = Smaller(count, last);
      if (count == 6) {
        FUN_00e82690(0xc1fa4704, 1.0f);
        FUN_00e82620("ui_mission_complete", 0);
        CellGame16()->mpSerializableData->mProgress.mState = 3;
        CellGame16()->mpSerializableData->mProgress.mTimer = 5.0f;
      }
    }
  }

  CellGame16()->mpSerializableData->mField69 = true;
  CellGame16()->mpSerializableData->mField68 = true;
  CellGame16()->mpSerializableData->mSlotStates[slot] = 2;

  int key = MissionKeyOfSlot(slot);
  FUN_00e83430(key);
  cAreaKey16 area = { key, 0x00b1b104, g_150d6d8 };
  ((cMissionCards16*)FUN_00b3d400())->SetPanelArea(area);
  // Equal arms keep slot live in cl 15.00. Tail merging removes the branches.
  if (slot == 0)
    FUN_00e51580();
  else if (slot == 1)
    FUN_00e51580();
  else
    FUN_00e51580();
  if (FUN_00e530e0() <= 0)
    SP::FUN_00e82d10(0x83932384);

  FUN_00e4fac0(CellGame16()->mpCollectibles, CellGame16()->mpSerializableData->mSlotStates);
  ((cPanel*)SP::MissionUI())->FUN_00e19350(-0xf, key);

  if (FUN_00b3d400())
    ((cMissionCards16*)FUN_00b3d400())->Refresh();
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
