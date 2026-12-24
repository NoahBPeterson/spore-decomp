#include <intrin.h>
// Slice s00e52d80 (batch bfs3, slice 17). Region 0xe52d80-0xe53c66.
// Cell-game mission UI / collectable panel glue. Optimised:
// /O2 /MD /Gy /TP /arch:SSE /fp:fast.  Recurring scope guard = 0x743b50/0xe82130.
#include "types.h"
#include "../../../src/game/include/SP/cCellGlobals.h"

struct cSlotOwner17 { int pad[0x24]; int state; bool F_00e531c0(); int F_00e53210(); };
struct cGuard17 { void* p; cGuard17(); ~cGuard17(); };

extern "C" {
  float    __cdecl FUN_00e52b70();
  char     __cdecl FUN_00e52c70();
  char     __cdecl FUN_00e52cd0();
  void*    __cdecl FUN_00e4ce40(void* out);   // 0x00e4ce40 layer catalog lookup
  int      __cdecl FUN_00e4fca0();
  int      __cdecl FUN_00e4fd30(char*);
  int      __cdecl FUN_00e530e0();
  void     __cdecl FUN_00e53340();
  void     __cdecl FUN_00e53b40();
  void     __cdecl FUN_00e569b0();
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
  void*    __cdecl SP_MessageServer();
  int      __cdecl SP_GetCurrentGameMode();
  void     __cdecl FUN_006035d0(int);
  bool     __cdecl FUN_00e00ac0();
  void*    __cdecl EA_Messaging_GetServer();   // 0x883860
  void     __cdecl FUN_00e82690(int, float);
  void     __cdecl SP_PatchSoundStart(const char*, int);
  void     __cdecl FUN_00e3c6f0(bool, int);
  void     __cdecl SetTooltipText(void* w, const wchar_t* text, int a, int b);   // 0x00806de0
}
void FUN_00e53660(int flag, bool enable);

extern char g_16b3c04[];
extern char g_16b3c0c[];
extern char g_16b3c08[];
extern int  g_16b3c28, g_16b3c2c, g_16b3c30;
extern int  g_15a7c4c, g_15a7c50, g_15a7c54, g_15a7c58;
extern int  g_1483c14[];
extern float g_01485378;
static __declspec(noinline) int __fastcall FUN_00e4ee60(int, int level) {
  if (level == 1000) return g_1483c14[147];
  int i = 0;
  if (level >= 0) {
    int* threshold = g_1483c14 + 8;
    do {
      threshold += 7;
      ++i;
    } while (level >= *threshold);
  }
  return g_1483c14[i * 7];
}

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
struct cPanel17 { void Fn_190c0(int a); }; // 0x00e190c0

// SP::cString (localised text handle)
struct cString17 {
  cString17();                                                              // 0x006b5060
  ~cString17();                                                             // 0x006b5240
  int Load(unsigned tableID, unsigned instanceID, const wchar_t* pDefault);  // 0x006b54b0
  const wchar_t* GetText();                                         // 0x006b55c0
  unsigned mData[5];
};
struct MessageServer17 {                 // EA::Messaging::IServer
  virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
  virtual void MessagePost(unsigned id, int data, int ref);  // +0x14
};
// SP::cDirectPropertyList::SetBoolProperty
struct cDirectPropertyList17 { void SetBoolProperty(unsigned id, bool v); };  // 0x006a17e0
extern cDirectPropertyList17* g_15fd918;

static inline cCellGame17* CellGame17() { return *(cCellGame17**)g_16b3c04; }
static inline cCellGfx17*  CellGfx17()  { return *(cCellGfx17**)g_16b3c0c; }
static inline cGfxObj17*   GfxObj17()   { return *(cGfxObj17**)g_16b3c08; }

static void* FindWin(int id) {
  char* st = *(char**)g_16b3c0c;
  cSPUILayout17* layout = *(cSPUILayout17**)(st + 0x90);
  return layout->FindWindowByID(id, 1);
}
struct IWinCast17 {                      // the window's cast interface (vtable +0xc)
  virtual void v00(); virtual void v04(); virtual void v08();
  virtual void* Cast(unsigned id);
};
static void* SubWindow(void* w) {
  void* sub;
  if (w)
    sub = ((IWinCast17*)w)->Cast(0x8ed27e7a);
  else
    sub = 0;
  return sub;
}
static void Vis(void* w, int v) {
  (*(void(__thiscall**)(void*, int, int))((char*)Vt(w) + 0x28))(w, 4, v);
}
// mission-HUD variant: vtable +0x7c with a fixed leading 1
static void Vis7c(void* w, int v) {
  (*(void(__thiscall**)(void*, int, int))((char*)Vt(w) + 0x7c))(w, 1, v);
}
// set the visible flag (1) of a gfx render object (vtable +0xc)
static void GfxVis(void* o, int v) {
  (*(void(__thiscall**)(void*, int))((char*)Vt(o) + 0xc))(o, v);
}

// @ 0x00e530e0
int FUN_00e530e0() {
  // 16 presence bytes, declared as words: a byte array would get a /GS cookie, and retail has none
  unsigned int presentWords[4];
  unsigned char* present = (unsigned char*)presentWords;
  int n = FUN_00e4fd30((char*)present);
  int count = 0;
  int i = 0;
  if (n > 0) {
    cCellGame17* game = CellGame17();
    do {
      if (present[i] != 0) {
        int v = game->mpSlotData_5190->mCounts_34[i];
        if (v != 1 && v != 2) ++count;
      }
      ++i;
    } while (i < n);
  }
  return count;
}

// @ 0x00e53130
void FUN_00e53130() {
  FUN_00e82d10(0xde776d90);
  cSlotData17* d = CellGame17()->mpSlotData_5190;
  int r = FUN_00e84490(0xd0d8ca6, 0x5bef305);
  if (d->mField_74 < r) FUN_00e82d10(0xd0d8ca6);
  if (CellGame17()->mpSlotData_5190->mField_6c == 0) FUN_00e82d10(0x662732af);
  if (CellGame17()->mpSlotData_5190->mField_7c == 2) FUN_00e82d10(0x20b852b8);
  FUN_00e848c0(CellGame17()->mpSlotData_5190->mField_78);
}

// @ 0x00e531c0
bool cSlotOwner17::F_00e531c0() { int* self = (int*)this;
  if (self[0x24] == 4 || self[0x24] == 5) self[0x24] = 0;
  int v = CellGame17()->mpSlotData_5190->mRecords_80[self[0x24]].mType;
  if (v != 2 && v != 3) return false;
  return true;
}

// @ 0x00e53210
int cSlotOwner17::F_00e53210() { int* self = (int*)this;
  int v = self[0x24];
  if (v != 1) {
    if (v > 3) {
      _ReadWriteBarrier();
      if (v <= 5) v = 0;
    }
    return CellGame17()->mpSlotData_5190->mRecords_80[v].mValue;
  }
  return 6 - FUN_00e530e0();
}

// @ 0x00e53250
static __declspec(noinline) void FUN_00e53250(int idx) {
  SlotRec17& slot = CellGame17()->mpSlotData_5190->mRecords_80[idx];
  slot.mType = 1;
  slot.mValue = 0;
  slot.mPad0 = 0;
  slot.mField_c = 0.0f;
}
void Keep_00e53250(int idx) { FUN_00e53250(idx); }

// @ 0x00e53280
bool FUN_00e53280() {
  cCellGame17* esi = CellGame17();
  int edi = esi->mpSlotData_5190->mField_7c;
  if (edi == 0) return false;
  if (esi->mField_51dc != 0) return false;
  int lvl = FUN_00e4ee60(0, esi->mpSlotData_5190->mField_1c);
  if (lvl < 3) return false;
  if (esi->mField_51c0 != 0 && edi == 1) return false;
  if (esi->mField_51bc > g_01485378) return false;
  return true;
}

// Bounded retail views: pool init establishes 0x398-byte cell records.
struct AvatarRecordRestrictedView {
    unsigned mPoolIndex;
    unsigned mUnknown04[(0x178-4)/4];
    unsigned char mUnknown178[3];
    unsigned char mMarked17b;
    unsigned char mMarked17c;
    unsigned char mUnknown17d[0x398-0x17d];
};
struct CellPoolRestrictedView {
    char* mpData;
    int mFreeHead;
    unsigned mNextHandle;
    int mUsed;
    int mHighWater;
    int mStride;
    int mCapacity;
    AvatarRecordRestrictedView* Get(unsigned id); // 0x00b721d0
};
struct CellGameRestrictedView {
    unsigned mPrefix[7];
    CellPoolRestrictedView mCells;
    unsigned mMiddle[(0x411c-0x38)/4];
    unsigned mAvatarCellIndex;
};

// @ 0x00e532e0
bool FUN_00e532e0(char* flag, float dt) {
  AvatarRecordRestrictedView* o;
  {
    CellGameRestrictedView* game = (CellGameRestrictedView*)CellGame17();
    const unsigned key = game->mAvatarCellIndex;
    // Only the native read-only lookup uses this pool within this scope.
    // Its records are allocated separately from the game and pool headers.
    CellPoolRestrictedView* __restrict cells = &game->mCells;
    o = cells->Get(key);
  }
  if (o) {
    o->mMarked17c = 1;
    o->mMarked17b = 1;
  }
  if (*flag == 0 && dt > 1.0f) {
    FUN_00e7ce10(0x32, 1);
    *flag = 1;
  }
  return true;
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

// @ 0x00e53580
void FUN_00e53580() {
  void* w = SubWindow(FindWin(0xd305ca84));
  Vis(w, 0);
  GfxVis(*(void**)(*(char**)g_16b3c08 + 0x161bc), 0);
  GfxVis(*(void**)(*(char**)g_16b3c08 + 0x161b4), 0);
  GfxVis(*(void**)(*(char**)g_16b3c08 + 0x161c8), 0);
  void* srv = EA_Messaging_GetServer();
  if (*(unsigned char*)(*(char**)g_16b3c04 + 0x515c) & 2)
    (*(void(__thiscall**)(void*, int, int, int))((char*)Vt(srv) + 0x14))(srv, 0x3867294, 0, 0);
  if (*(unsigned char*)(*(char**)g_16b3c04 + 0x515c) & 1)
    (*(void(__thiscall**)(void*, int, int, int))((char*)Vt(srv) + 0x14))(srv, 0x546bbb8, 0, 0);
  *(int*)(*(char**)g_16b3c04 + 0x515c) = 0;
}

// @ 0x00e53860
void FUN_00e53860(char flag) {
  if (flag) {
    cSPUILayout17* layout = CellGfx17()->mpLayout_90;
    MissionWindow17* w = (MissionWindow17*)layout->FindWindowByID(0x6244208, 1);
    w = w ? w->QueryInterface(0x8ed27e7a) : 0;
    Vis(w, 1);
  }
  ((cPanel17*)FUN_00b3d3f0_get())->Fn_190c0(0);
}

// @ 0x00e538b0
struct cMessageServer_00e538b0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10();
    virtual void MessageSend(int id, void* data, int flags);
};
void FUN_00e538b0(char flag) {
  if (flag) {
    ((cMessageServer_00e538b0*)SP_MessageServer())->MessageSend(0x5120264, 0, 0);
    void* w = SubWindow(FindWin(0x447060c));
    Vis(w, 1);
    FUN_00e53660(2, true);
  } else {
    ((cMessageServer_00e538b0*)SP_MessageServer())->MessageSend(0x574f0a6, 0, 0);
  }
}

// @ 0x00e53920
void FUN_00e53920() {
  cCellGame17* pGame = CellGame17();
  if (((char*)pGame)[0x515c] & 1) FUN_00e53660(1, false);
  else FUN_00e53660(1, true);
}

struct CellModeScreen { void Close(); }; // 0x00e19010
// @ 0x00e53950
void FUN_00e53950(char flag) {
  if (flag) {
    ((cMgr94*)(*(int*)(*(char**)g_16b3c0c + 0x94)))->f();
    bool isTransition = *(int*)(*(char**)g_16b3c04 + 0x5158) == 5;
    FUN_00e3c6f0(isTransition, 0);
    (*(cSPUILayout17**)(*(char**)g_16b3c0c + 0x90))->SetVisibility(0);
    void* o = FUN_00b3d3f0_get();
    ((CellModeScreen*)o)->Close();
    FUN_00e53660(2, true);
  }
}

// @ 0x00e539c0
void FUN_00e539c0() {
  ((cMgr94*)(*(int*)(*(char**)g_16b3c0c + 0x94)))->f();
  bool isTransition = *(int*)(*(char**)g_16b3c04 + 0x5158) == 5;
  FUN_00e3c6f0(isTransition, 0);
  (*(cSPUILayout17**)(*(char**)g_16b3c0c + 0x90))->SetVisibility(0);
  void* o = FUN_00b3d3f0_get();
  ((CellModeScreen*)o)->Close();
  FUN_00e53660(2, true);
}

// @ 0x00e53a20
void FUN_00e53a20() {
  int mode = SP_GetCurrentGameMode();
  FUN_006035d0(mode);
  cSPUILayout17* layout = CellGfx17()->mpAlloc_98->GetAllocator();
  MissionWindow17* w = (MissionWindow17*)layout->FindWindowByID(0x43b72d0, 1);
  w = w ? w->QueryInterface(0x8ed27e7a) : 0;
  Vis(w, 1);
}

// @ 0x00e53a80
void FUN_00e53a80() {
  cSPUILayout17* layout = CellGfx17()->mpAlloc_98->GetAllocator();
  MissionWindow17* window = (MissionWindow17*)layout->FindWindowByID(0x43b72d0, 1);
  window = window ? window->QueryInterface(0x8ed27e7a) : 0;
  window->SetFlag(4, 0);
}

// @ 0x00e53ad0
void FUN_00e53ad0() {
  if (FUN_00e00ac0()) FUN_00e53660(2, true);
  else FUN_00e53660(2, false);
}

// @ 0x00e53b00
void FUN_00e53b00(float v) {
  void* a = GfxObj17()->mpA_161c4;
  (*(void(__thiscall**)(void*, float, int))((char*)Vt(a) + 0x24))(a, v, 0);
  void* b = GfxObj17()->mpB_161d0;
  (*(void(__thiscall**)(void*, float, int))((char*)Vt(b) + 0x24))(b, v, 0);
}

// @ 0x00e53b40
void FUN_00e53b40() {
  void* h = ((cCellSub54*)(*(char**)g_16b3c04 + 0x54))->Get();
  cCellSub54* cs = (cCellSub54*)(*(char**)g_16b3c04 + 0x54);
  char* o = (char*)cs->Add(h);
  *(float*)(o + 0x1c) = 0.5f;
  *(float*)(o + 0x20) = 0.5f;
  *(int*)(o + 0x24) = 0x30;
  *(int*)(o + 0x28) = 0;
  *(int*)(o + 0x2c) = 0;
  *(int*)(o + 0x30) = -1;
  *(int*)(o + 0x34) = -1;
  *(int*)(o + 0x38) = 0;
  *(int*)(o + 0x3c) = 0;
  *(float*)(o + 0x40) = 0.0f;
  *(float*)(o + 0x44) = 0.0f;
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
  *(*(char**)g_16b3c04 + 0x51dc) = 1;
  FUN_00e569b0();
}

extern "C" void* GetCellScreen(); // 0x00b3d4d0
struct CellModal { void Close(); }; // 0x00ad7dc0
// @ 0x00e53c20
void FUN_00e53c20() {
  ((CellModal*)GetCellScreen())->Close();
  (*(char**)g_16b3c0c)[0xe4] = 0;
  (*(char**)g_16b3c04)[0x51dc] = 0;
  void* cm = SP_ConfigManager();
  int r = (*(int(__thiscall**)(void*, int))((char*)Vt(cm) + 0x30))(cm, 0x4ea96cb);
  if ((unsigned)r > 0) FUN_00e53b40();
}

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

struct cVec3_17 { float x, y, z; };
struct cBox17 { cVec3_17 mMin, mMax; };
struct cCell17 {                           // a cell of the cell game's object pool
  char       pad_00[0x4c];
  cVec3_17   mPosition;                    // +0x4c
  float      mRadius;                      // +0x58
  char       pad_5c[0x112 - 0x5c];
  bool       mbField_112;                       // +0x112
};
extern cBox17 g_16b3c88;                   // the visible part of the cell world
extern float g_13f94f4;                    // 1.7f
extern "C" {
  int      __cdecl FUN_00e573e0(void*, void*);
  float    __cdecl FUN_00e50060();
}

static inline bool SphereTouchesBox17(const cVec3_17& center, float radius, const cBox17& box) {
  float distance = 0.0f;
  if (center.x < box.mMin.x) { float d = center.x - box.mMin.x; distance = d * d; }
  else if (center.x > box.mMax.x) { float d = center.x - box.mMax.x; distance = d * d; }
  if (center.y < box.mMin.y) { float d = center.y - box.mMin.y; distance += d * d; }
  else if (center.y > box.mMax.y) { float d = center.y - box.mMax.y; distance += d * d; }
  if (center.z < box.mMin.z) { float d = center.z - box.mMin.z; distance += d * d; }
  else if (center.z > box.mMax.z) { float d = center.z - box.mMax.z; distance += d * d; }
  return radius * radius >= distance;
}

// @ 0x00e5cd00  is a cell out of sight?
static __declspec(noinline) bool FUN_00e5cd00(const cCell17* cell) {
  cVec3_17 center = cell->mPosition;
  if (SphereTouchesBox17(center, cell->mRadius * g_13f94f4 * 0.5f, g_16b3c88)) return false;
  return true;
}

// @ 0x00e53460
static __declspec(noinline) void FUN_00e53460(int idx) {
  if (idx == 3) {
    float delay = FUN_00e52b70();
    CellGame17()->mField_51bc = delay;
  } else {
    FUN_00e82690(0xc1fa4704, 1.0f);
    SP_PatchSoundStart("ui_mission_complete", 0);
  }
  CellGame17()->mpSlotData_5190->mRecords_80[idx].mType = 3;
  CellGame17()->mpSlotData_5190->mRecords_80[idx].mField_c = 5.0f;
  switch (idx) {
  case 0: {
    int v;
    { cGuard17 g; v = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g))->tutorialMethod; }
    if (v == 0) { FUN_00e53340(); return; }
    { cGuard17 g2; v = static_cast<const SP::cCellGlobals*>(FUN_00e4ce40(&g2))->tutorialMethod; }
    if (v == 1 || FUN_00e4fca0() == 2) FUN_00e7ce10(0x32, 1);
    break;
  }
  case 3:
    CellGame17()->mField_51b4 = -1;
    CellGame17()->mField_51b0 = 0;
    break;
  }
}

template <typename T> static inline const T& Max17(const T& a, const T& b) { return a < b ? b : a; }

// @ 0x00e5ff70  per-frame "approach player" timer update
void FUN_00e5ff70(float dt) {
  if (CellGame17()->mField_51b4 == -1) return;
  cCell17* other;
  {
    cCellGame17* game = CellGame17();
    int id = game->mField_51b0;
    cCellSub17* __restrict cells = &game->mSub_1c;
    other = (cCell17*)cells->Fn_b721d0(id);
  }
  cCell17* avatar;
  {
    cCellGame17* game = CellGame17();
    int id = game->mField_411c;
    cCellSub17* __restrict cells = &game->mSub_1c;
    avatar = (cCell17*)cells->Fn_b721d0(id);
  }
  if (other && other->mbField_112 != true && avatar && FUN_00e573e0(avatar, other) == 3) {
    if (FUN_00e5cd00(other)) {
      float left = CellGame17()->mField_51b8 - dt;
      CellGame17()->mField_51b8 = left;
      if (!(left <= 0.0f)) return;
      int mode = CellGame17()->mField_51b4;
      if (mode == 3) FUN_00e53460(3);
      else CellGame17()->mpSlotData_5190->mRecords_80[mode].mType = 3;
      CellGame17()->mField_51b4 = -1;
      CellGame17()->mField_51b0 = 0;
    } else {
      CellGame17()->mField_51b8 = Max17(CellGame17()->mField_51b8, FUN_00e50060());
    }
  } else {
    int mode = CellGame17()->mField_51b4;
    if (mode == 3) FUN_00e53460(3);
    else if (mode != -1) CellGame17()->mpSlotData_5190->mRecords_80[mode].mType = 3;
    CellGame17()->mField_51b4 = -1;
    CellGame17()->mField_51b0 = 0;
  }
}

// @ 0x00e53660
// SP::sSetPause: turns one of the two pause reasons (1 or 2) on or off, then brings the pause button, its tooltip, the
// three render objects and the listeners in line with the reasons that remain.
void FUN_00e53660(int flag, bool enable) {
  int state = CellGame17()->mField_515c;
  int flags;
  if (enable)
    flags = state | flag;
  else
    flags = state & ~flag;

  cString17 tooltip;
  if (flags & 1) {
    Vis(SubWindow(FindWin(0xd305ca84)), 1);
    tooltip.Load(0xc0152a6d, 0x655200d, 0);
  } else {
    Vis(SubWindow(FindWin(0xd305ca84)), 0);
    tooltip.Load(0xc0152a6d, 0xf81c278b, 0);
  }
  SetTooltipText(FindWin(0xd305ca84), tooltip.GetText(), -1, 1);

  if (flags) {
    GfxVis(GfxObj17()->mpQ_161bc, 1);
    GfxVis(GfxObj17()->mpP_161b4, 1);
    GfxVis(GfxObj17()->mpR_161c8, 1);
  } else {
    GfxVis(GfxObj17()->mpQ_161bc, 0);
    GfxVis(GfxObj17()->mpP_161b4, 0);
    GfxVis(GfxObj17()->mpR_161c8, 0);
  }
  if (flags == 1)
    g_15fd918->SetBoolProperty(0x387d0a8, true);
  else
    g_15fd918->SetBoolProperty(0x387d0a8, false);

  MessageServer17* server = (MessageServer17*)EA_Messaging_GetServer();
  if (flag == 2) {
    if (enable)
      server->MessagePost(0x3867294, 1, 0);
    else
      server->MessagePost(0x3867294, 0, 0);
  } else if (flag == 1) {
    if (enable) {
      server->MessagePost(0x546bbb8, 1, 0);
      server->MessagePost(0x3867294, 1, 0);
    } else {
      server->MessagePost(0x546bbb8, 0, 0);
      server->MessagePost(0x3867294, 0, 0);
    }
  }
  CellGame17()->mField_515c = flags;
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
