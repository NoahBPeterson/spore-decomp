// Functions near 0x00ba6750 whose own source file is not known yet.
#include "game/types.h"
#include "sse_helpers.h"
#include <math.h>

namespace n00bb9950 { class cStarRecord { public: void* GetPlanetRecord(int index); }; }  // 0xbbaa60

struct GameObj {
  int  AddRef();                    // 0x801920
  int  Kind();                      // 0xbb9ae0
  bool Q9c60();                     // 0xbb9c60 (al)
  bool Qa900();                     // 0xbba900 (al)
  bool Flag(int mask);              // 0xbb9af0 (al)
  void* GetCities();                // 0x5c65e0 (lea eax, [ecx + 0x3c])
  void OnBan();                     // 0xbba2a0
  int  Pop(int a, int b);           // 0xbb9b00
  int  Match(void* arg);            // 0xbbaa80
};

struct StarSearchCriteria {
  int   m0;    // +0x00
  int   m4;    // +0x04
  int   m8;    // +0x08
  float mC;    // +0x0c
  float m10;   // +0x10
  float m14;   // +0x14
  int   m18;   // +0x18
  StarSearchCriteria();
};
StarSearchCriteria* gStarSearchCriteria; // returned in eax (in-place)

struct BannerList {
  char pad000[0xc8];
  void* mC8;   // +0xc8 vector begin (stride 0x14)
  void* mCC;   // +0xcc vector end
  char padD0[0x14c - 0xd0];
  void* m14C;  // +0x14c
  int FUN_00ba6dc0(unsigned id);  // 0x00ba6dc0
};

// @ 0x00ba6dc0
int BannerList::FUN_00ba6dc0(unsigned id) {
  if (id == 0xffffffff) return 0;
  unsigned lo = id & 0xffffff;
  void** inner = (void**)mC8;
  void* row = inner[(lo >> 0xc) * 5];
  GameObj* cell = (GameObj*)(*(int*)((char*)row + (lo & 0xfff) * 4));
  return (int)((n00bb9950::cStarRecord*)cell)->GetPlanetRecord((int)(id >> 0x18));
}

int FUN_00ba6e00(BannerList* self, void* arg);

// The six call sites of 0x00ba6dc0 each declare it under a different local
// stand-in spelling.  Keep the byte-exact BannerList::FUN_00ba6dc0 above and
// provide definitions for each spelling so every caller resolves to this
// implementation.

struct cPlanetRecord;
struct cStarManager {
  int LookupPlanetRecord(cPlanetRecord* r);  // 0x00ba6dc0
};
int cStarManager::LookupPlanetRecord(cPlanetRecord*) {
  return ((BannerList*)this)->FUN_00ba6dc0(0);
}

void* __cdecl GetStarRecord(void* pStarManager);  // 0x00ba6dc0
void* __cdecl GetStarRecord(void* pStarManager) {
  return (void*)((BannerList*)pStarManager)->FUN_00ba6dc0(0);
}

struct BannerRoot {
  void* GetSort();  // 0x00ba6dc0
};
void* BannerRoot::GetSort() {
  return (void*)((BannerList*)this)->FUN_00ba6dc0(0);
}

namespace SP {
class cPlanetRecord_s0102_5840;
class HashOwner {
 public:
  cPlanetRecord_s0102_5840* GetPlanetRecord(unsigned int id);  // 0x00BA6DC0
};
cPlanetRecord_s0102_5840* HashOwner::GetPlanetRecord(unsigned int id) {
  return (cPlanetRecord_s0102_5840*)((BannerList*)this)->FUN_00ba6dc0((unsigned)id);
}
}

class cStarRecord;
struct Civ_1045200;
struct StarMgr_1045200 {
  Civ_1045200* GetCiv(cStarRecord* rec);  // 0x00ba6dc0
};
Civ_1045200* StarMgr_1045200::GetCiv(cStarRecord*) {
  return (Civ_1045200*)((BannerList*)this)->FUN_00ba6dc0(0);
}

struct StarMgr {
  void* Lookup(void* planet);  // 0x00ba6dc0
};
void* StarMgr::Lookup(void*) {
  return (void*)((BannerList*)this)->FUN_00ba6dc0(0);
}

