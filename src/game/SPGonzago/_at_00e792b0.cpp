// src/game/SPGonzago/_at_00e792b0.cpp -- the end of a cell's digestion. It stays out of SPCellGame.cpp: its body there
// changes the link-time code of sDoEnd (0x00e7e130).
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"

extern char* gCellGame;                                     // 0x016b3c04  SP::cCellGame*
extern "C" void* FUN_00e4cc40(int id, void* out);           // 0x00e4cc40
void __fastcall FUN_00e82130(int* it);                      // 0x00e82130
char* FUN_00e52910(int entry);                              // 0x00e52910
namespace SP { void sDigestionOutput(int cell, int loot, float dt); }   // 0x00e791f0

// A catalog reference on the stack.
struct CatalogRef_s00e792b0 {
    void* mpNode;
    __forceinline void Init() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }
    __forceinline void Cleanup() { FUN_00e82130((int*)this); }
};
struct Cell_s00e792b0 {
    char pad000[0x108];
    int  mCatalogId;                                        // +0x108
};

// @ 0x00e792b0
void __cdecl SP_sDigestion_End(int cellId, float dt)
{
    CatalogRef_s00e792b0 scratch;
    cObjectPool* cells = (cObjectPool*)(gCellGame + 0x1c);
    Cell_s00e792b0* cell = (Cell_s00e792b0*)cells->Get(cellId);
    if (cell == 0)
        return;
    scratch.Init();
    void* entry = FUN_00e4cc40(cell->mCatalogId, &scratch);
    SP::sDigestionOutput((int)cell, *(int*)(FUN_00e52910((int)entry) + 0x78), dt);
    scratch.Cleanup();
}
