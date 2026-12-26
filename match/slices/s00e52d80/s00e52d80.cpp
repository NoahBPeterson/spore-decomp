#include <intrin.h>
// Slice s00e52d80 (batch bfs3, slice 17). Region 0xe52d80-0xe53c66.
// Cell-game mission UI / collectable panel glue. Optimised:
// /O2 /MD /Gy /TP /arch:SSE /fp:fast.  Recurring scope guard = 0x743b50/0xe82130.
#include "types.h"
#include "../../../src/game/include/SP/cCellGlobals.h"

struct cGuard17 { void* p; cGuard17(); ~cGuard17(); };

extern "C" {
  float    __cdecl FUN_00e52b70();
  char     __cdecl FUN_00e52c70();
  char     __cdecl FUN_00e52cd0();
  void*    __cdecl FUN_00e4ce40(void* out);   // 0x00e4ce40 layer catalog lookup
  int      __cdecl FUN_00e4fca0();
  void     __cdecl FUN_00e53340();
  void     __cdecl FUN_00e82d10(int);
  int      __cdecl FUN_00e84490(int, int);
  void     __cdecl FUN_00e848c0(int);
  void     __cdecl FUN_00e7ce10(int, int);
  void*    __cdecl FUN_00b3d400(void*);
  void*    __cdecl FUN_00b3d3f0(int);
  void*    __cdecl FUN_00b3d3f0_get();   // 0x00b3d3f0 (really takes no arguments)
  void     __cdecl FUN_00e190c0(void*);
  void     __cdecl FUN_00e19010(void*);
  void*    __cdecl FUN_00b3d4d0(int);
  void*    __cdecl FUN_00ad7dc0(void*);
  void*    __cdecl SP_ConfigManager();
  void     __cdecl FUN_00e82690(int, float);
  void     __cdecl SP_PatchSoundStart(const char*, int);
  void     __cdecl FUN_00e3c6f0(bool, int);
}
void FUN_00e53660(int flag, bool enable);

extern char g_16b3c04[];
extern char g_16b3c0c[];
extern char g_16b3c08[];
extern int  g_16b3c28, g_16b3c2c, g_16b3c30;
extern int  g_15a7c4c, g_15a7c50, g_15a7c54, g_15a7c58;
static inline void** Vt(void* p) { return *(void***)p; }

struct cSPUILayout17 {
  void* FindWindowByID(int id, int flag);   // 0x8105b0
  void  SetVisibility(int v);               // 0x810590
};
struct cAlloc17 { cSPUILayout17* GetAllocator(); };   // 0x7f54d0
struct cMgr94 { float f(); };                          // 0xe28a00 (float ignored)
struct cCellSub54 { void* Get(); void* Add(void*); }; // 0xb72160 / 0xb72210

// ---- cell-game singletons: 0x16b3c04 / 0x16b3c0c / 0x16b3c08 hold POINTERS ----
struct cCellSub17 { void* Fn_b721d0(int key); };      // 0x00b721d0
struct SlotRec17 { int mType; int mValue; int mPad0; float mField_c; };   // 16-byte slot record
struct cSlotData17 {                       // pointed to by cCellGame17::mpSlotData_5190
  char      pad_00[0x1c];
  int       mField_1c;
  char      pad_20[0x34 - 0x20];
  union {
    int           mCounts_34[14];          // +0x34 .. +0x6c
    struct { char pad_34[0x69 - 0x34]; unsigned char mField_69; char pad_6a[0x6c - 0x6a]; };
  };
  int       mField_6c;
  int       mField_70;
  int       mField_74;
  int       mField_78;
  int       mField_7c;
  SlotRec17 mRecords_80[8];                // +0x80
};
struct cCellGame17 {
  char       pad_00[0x1c];
  cCellSub17 mSub_1c;
  char       pad_20[0x411c - 0x20];
  int        mField_411c;
  char       pad_4120[0x5158 - 0x4120];
  int        mField_5158;
  int        mField_515c;
  char       pad_5160[0x5190 - 0x5160];
  cSlotData17* mpSlotData_5190;
  char       pad_5194[0x51b0 - 0x5194];
  int        mField_51b0;
  int        mField_51b4;
  float      mField_51b8;                  // approach timer
  float      mField_51bc;
  unsigned char mField_51c0;
  char       pad_51c1[0x51cc - 0x51c1];
  float      mTime_51cc;
  float      mTime_51d0;
  char       pad_51d4[0x51dc - 0x51d4];
  unsigned char mField_51dc;
};
struct cCellGfx17 {                        // gspCellGfx
  char           pad_00[0x90];
  cSPUILayout17* mpLayout_90;
  void*          mpMgr_94;
  cAlloc17*      mpAlloc_98;
  char           pad_9c[0x938 - 0x9c];
  unsigned char  mField_938;
  float          mField_93c;
  float          mField_940;
};
struct cGfxObj17 {                         // gspCellGfx's render objects
  char  pad_00[0x161b4];
  void* mpP_161b4;
  char  pad_161b8[0x161bc - 0x161b8];
  void* mpQ_161bc;
  char  pad_161c0[0x161c4 - 0x161c0];
  void* mpA_161c4;
  void* mpR_161c8;
  char  pad_161cc[0x161d0 - 0x161cc];
  void* mpB_161d0;
};
struct MissionWindow17 {
  virtual void p0(); virtual void p1(); virtual void p2();
  virtual MissionWindow17* QueryInterface(unsigned id); // +0x0c
  virtual void p4(); virtual void p5(); virtual void p6();
  virtual void p7(); virtual void p8(); virtual void p9();
  virtual void SetFlag(int flag, int value); // +0x28
};

static inline cCellGame17* CellGame17() { return *(cCellGame17**)g_16b3c04; }
static inline cCellGfx17*  CellGfx17()  { return *(cCellGfx17**)g_16b3c0c; }
static inline cGfxObj17*   GfxObj17()   { return *(cGfxObj17**)g_16b3c08; }

static void* FindWin(int id) {
  char* st = *(char**)g_16b3c0c;
  cSPUILayout17* layout = *(cSPUILayout17**)(st + 0x90);
  return layout->FindWindowByID(id, 1);
}
static void Vis(void* w, int v) {
  (*(void(__thiscall**)(void*, int, int))((char*)Vt(w) + 0x28))(w, 4, v);
}
// mission-HUD variant: vtable +0x7c with a fixed leading 1
static void Vis7c(void* w, int v) {
  (*(void(__thiscall**)(void*, int, int))((char*)Vt(w) + 0x7c))(w, 1, v);
}

// @ 0x00e53340
void FUN_00e53340() {
  cCellSub54* cs = (cCellSub54*)(g_16b3c04 + 0x54);
  void* h = cs->Get();
  char* o = (char*)cs->Add(h);
  *(float*)(o + 0x1c) = 5.0f;
  *(float*)(o + 0x20) = 5.0f;
  *(int*)(o + 0x24) = 0x2b;
  *(float*)(o + 0x40) = 0.0f;
  *(float*)(o + 0x44) = 0.0f;
  *(int*)(o + 0x28) = 0;
  *(int*)(o + 0x2c) = 0;
  *(int*)(o + 0x38) = 0;
  *(int*)(o + 0x3c) = 0;
  *(int*)(o + 0x30) = -1;
  *(int*)(o + 0x34) = -1;
  *(int*)(o + 0x48) = g_16b3c28;
  *(int*)(o + 0x4c) = g_16b3c2c;
  *(int*)(o + 0x50) = g_16b3c30;
  *(int*)(o + 0x54) = g_16b3c28;
  *(int*)(o + 0x58) = g_16b3c2c;
  *(int*)(o + 0x5c) = g_16b3c30;
  *(int*)(o + 0x60) = g_15a7c4c;
  *(int*)(o + 0x64) = g_15a7c50;
  *(int*)(o + 0x68) = g_15a7c54;
  *(int*)(o + 0x6c) = g_15a7c58;
  *(int*)(o + 0x70) = 0;
  *(char*)(o + 0x74) = 0;
  *(int*)(o + 0x78) = 0;
  *(int*)(o + 4) = 0;
  *(char*)(o + 8) = 0;
  void* w = FindWin(0x5af4ae3);
  if (w) Vis(w, 1);
  cCellGame17* cg = *(cCellGame17**)g_16b3c04;
  void* x = cg->mSub_1c.Fn_b721d0(cg->mField_411c);
  if (x) { *(char*)((char*)x + 0x17c) = 1; *(char*)((char*)x + 0x17b) = 1; }
}

struct CellModeScreen { void Close(); }; // 0x00e19010
// @ 0x00e52d80
void FUN_00e52d80(float dt) {
  if (CellGame17()->mTime_51d0 > 0.0f) CellGame17()->mTime_51d0 -= dt;
  if (CellGame17()->mTime_51cc > 0.0f) CellGame17()->mTime_51cc -= dt;
  char byteA = (CellGame17()->mTime_51cc <= 0.0f) && (CellGame17()->mpSlotData_5190->mField_69 != 0);
  bool eq1000 = (CellGame17()->mpSlotData_5190->mField_1c == 1000);

  Vis7c(FindWin(0x44837c0), byteA);
  Vis7c(FindWin(0x6455c5e), eq1000);
  Vis7c(FindWin(0x652a628), eq1000);
  Vis7c(FindWin(0x44827b8), !eq1000);
  Vis7c(FindWin(0x4001120), byteA);

  int layer;
  { cGuard17 g; layer = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g))->tutorialMethod; }
  if (layer != 0) {
    { cGuard17 g2; layer = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g2))->tutorialMethod; }
    if (layer != 2) return;
  }

  char uA = FUN_00e52c70();
  char cB = FUN_00e52cd0();
  Vis7c(FindWin(0x5af4ae0), uA);

  int visA = 0;
  if (cB) {
    cCellGfx17* gp = CellGfx17();
    gp->mField_940 += dt;
    while (gp->mField_940 > 30.0f) gp->mField_940 -= 30.0f;
    visA = (gp->mField_940 < 10.0f);
  }
  Vis7c(FindWin(0x5af4ae1), visA);

  void* cm = SP_ConfigManager();
  int cfg = (*(int(__thiscall**)(void*, int))((char*)Vt(cm) + 0x30))(cm, 0x4ea96cb);
  bool bVar1 = false;
  if (cfg > 0) {
    if (CellGame17()->mpSlotData_5190->mField_1c == 1000 && CellGame17()->mField_51dc == 0) {
      bVar1 = true;
      if (CellGfx17()->mField_938 == 0) CellGfx17()->mField_93c += dt;
    }
  }
  cCellGfx17* gq = CellGfx17();
  while (gq->mField_93c > 30.0f) gq->mField_93c -= 30.0f;
  bool visB = (gq->mField_93c < 10.0f);
  int vis2 = (bVar1 && CellGfx17()->mField_938 == 0 && visB) ? 1 : 0;
  Vis7c(FindWin(0x5af4ae2), vis2);
}

// --- equivalence checker address annotations

// --- equivalence checker address annotations (dummy declarations) ---
namespace __equiv_ann {
}

namespace __equiv_ann1 {   // address annotations for the equivalence checker; never referenced
struct cCellSub54 {
    void Add();   // 0x00b72210 (equiv t2)
    void Get();   // 0x00b72160 (equiv t2)
};
}
