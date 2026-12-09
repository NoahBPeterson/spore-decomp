// Hand-written (not generated): the cSPUIPosseItem view SPGonzago/SPUIPosse.cpp builds its posse-item constructors on
// (cSPUIPosseItem::cSPUIPosseItem is 0x00e255c0), moved out of that file so callers can name the constructors of
// cSPUIPosseItemSpace (0x00e259d0) and cSPUIPosseItemTribeGhostShell (0x00e25b50) and SetWindowImages (0x00e235e0).
// Only the members those functions touch are named; the gaps are padding named by their range.
#ifndef GAME_SPGONZAGO_CSPUIPOSSEITEMBASE_H
#define GAME_SPGONZAGO_CSPUIPOSSEITEMBASE_H
#include "game/types.h"
#include "cSPUILayout.h"

struct cSPUIPosseItemBase {
  char pad0[0x7c];                // +0x000 .. +0x07b
  cSPUILayout mLayout7c;          // +0x07c
  char pad94[0x98 - 0x94];        // +0x094 .. +0x097
  int  mState;                    // +0x098
  char pad9c[0x14c - 0x9c];       // +0x09c .. +0x14b
  float f14c;                     // +0x14c
  void ctor(int a, const wchar_t* name, unsigned flags);   // 0x00e255c0
  void SetWindowImages(int nImage);                        // 0x00e235e0
};
class cSPUIPosseItemSpace_s00e2_5710 : public cSPUIPosseItemBase { public: void* ctor(int a2); };   // 0x00e259d0
struct cSPUIPosseItemTribeGhostShell : cSPUIPosseItemBase { void* ctor(); };                    // 0x00e25b50

#endif  // GAME_SPGONZAGO_CSPUIPOSSEITEMBASE_H
