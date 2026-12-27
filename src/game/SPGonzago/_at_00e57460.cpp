// Cell-game predicate: whether two cells belong to the same group.
// Object file: SPGonzago/SPCellGame.obj.
#include "types.h"
#include <math.h>

// ---- globals ----
extern "C" char  gspCellGame_16b3c04[];   // holds SP::cCellGame*
extern "C" int   gLvlTableA[];            // 0x01483c14, stride 7 dwords
extern "C" int   gLvlTableB[];            // 0x01483c34
extern "C" int   gLvlTable1000[];         // 0x01483e60
#define G (*(char**)gspCellGame_16b3c04)

// reference holder used by the resource lookups
#include "SPEngine/RefPtr.h"
void __fastcall FUN_00e82130(int* it);                       // 0x00e82130
struct cCellDefRef_s00e57460 {
  void* p;
  __forceinline void Init() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }   // 0x00743b50
  __forceinline void Release() { FUN_00e82130((int*)this); }
};

// ---- external callees ----
extern "C" void* __cdecl FUN_00e4cc40(int id, cCellDefRef_s00e57460* out);      // 0x00e4cc40
static inline int* LevelEntry(int level) {
  if (level == 1000) return gLvlTable1000;
  int i = 0;
  if (level >= 0) {
    int* p = gLvlTableB;
    do { p += 7; ++i; } while (level >= *p);
  }
  return &gLvlTableA[i * 7];
}

// SP::sGetSourceLevel (0x00e4ee60) is a static of the original translation unit: its callers pass only the level, in
// EDX. A static copy gets that private convention (docs/codegen.md 6.3).
static __declspec(noinline) int __fastcall SP_sGetSourceLevel(int, int level) { return *LevelEntry(level); } // 0x00e4ee60

// Same body as 0x00e57340 (_at_00e5add0.cpp): 0x00e57460 only gets its retail registers when cl sees it here.
int FUN_00e57340_s00e57460(char* cell) {
  struct Clamp {
    static const int& Max(const int& a, const int& b) { return (a < b) ? b : a; }
    static const int& Min(const int& a, const int& b) { return (b < a) ? b : a; }
  };
  char* g = G;
  int src = *(int*)(cell + 0x358);
  if (src == -1) {
    char* lvlObj = *(char**)(g + 0x5190);
    src = SP_sGetSourceLevel(0, *(int*)(lvlObj + 0x1c));
  }
  int level = *(int*)(*(char**)(g + 0x5190) + 0x1c);
  int v = (src - *LevelEntry(level)) + 2;
  return Clamp::Min(Clamp::Max(0, v), 4);
}

// @ 0x00e57460
bool FUN_00e57460(char* a, char* b) {
  if (*(int*)(a + 0x108) == *(int*)(b + 0x108)) return true;
  if (*(char*)(a + 0x112) == 1) return false;
  if (*(char*)(b + 0x112) == 1) return false;
  cCellDefRef_s00e57460 t; t.Init();
  char* oa = (char*)FUN_00e4cc40(*(int*)(a + 0x108), &t);
  if (*(char*)(oa + 0x301) == 1 && *(int*)b == *(int*)(G + 0x411c)) {
    if (FUN_00e57340_s00e57460(a) == 1) {
      t.Release();
      return true;
    }
  }
  if (*(char*)(oa + 0x300) == 1 && *(int*)b == *(int*)(G + 0x411c)) {
    t.Release();
    return true;
  }
  if (*(int*)(oa + 0x2fc) != 0) {
    cCellDefRef_s00e57460 t2; t2.Init();
    char* ob = (char*)FUN_00e4cc40(*(int*)(b + 0x108), &t2);
    if (*(int*)(ob + 0x2fc) != 0 && *(int*)(oa + 0x2fc) == *(int*)(ob + 0x2fc)) {
      t2.Release();
      t.Release();
      return true;
    }
    t2.Release();
  }
  t.Release();
  return false;
}

