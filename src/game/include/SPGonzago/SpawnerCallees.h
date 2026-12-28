// Hand-written (not generated): functions that SPGonzago/SPPlanet.cpp, SPInteractableObject.cpp and _at_00b70000.cpp define on stand-in classes,
// declared once so that _at_00b0b3d0.cpp can name them.
#ifndef GAME_SPGONZAGO_SPAWNERCALLEES_H
#define GAME_SPGONZAGO_SPAWNERCALLEES_H
#include "game/types.h"

struct SPVec;
struct cFruitGroup;
struct SimObj {
    void* findSlot(unsigned int id, int species);                              // 0x00b04ba0
    unsigned int curEntryBits();                                               // 0x00b058f0
};
struct RangeScan { void FUN_00b068c0(void* range, uint64_t key); };            // 0x00b068c0
struct ItemManager { void Update(uint32_t dt); };                              // 0x00b08670
struct cQueryMgr { void FUN_00b09070(uint32_t a1, float a2, SPVec* out, int a4); };   // 0x00b09070
struct Mgr { void UpdateFruit(unsigned int period); };                                  // 0x00b09bf0
struct ObstacleMgr { int FindById(unsigned int* idLow, int idHigh, int id); };        // 0x00b74e90
namespace RetailInteractableObject {
class cInteractableObject { public: void SetModelState(int nState, bool bForce); };   // 0x00c3f8b0
}
void __fastcall FUN_00b02fa0(cFruitGroup* self);                               // 0x00b02fa0
uint64_t __stdcall Fn_00b72410(uint32_t a, uint32_t b);                        // 0x00b72410

#endif
