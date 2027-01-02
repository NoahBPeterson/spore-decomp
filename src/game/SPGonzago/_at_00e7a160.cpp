// SPGonzago/SPCellGame.obj: cancel one cell's digestion by feeding a zero delta to 0x00e780a0.
// In a file of its own: with this body visible, sDoEnd (0x00e7e130, SPCellGame.cpp) no longer matches.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SP/cCellGame.h"

extern char* gCellGame;                                             // 0x016b3c04  SP::cCellGame*
void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);   // 0x00e780a0

// @ 0x00e7a160
void FUN_00e7a160(int handle)
{
    cObjectPool* cells = (cObjectPool*)((SP::cCellGame*)gCellGame)->mCells;
    if (cells->Get(handle) != 0)
        FUN_00e780a0(handle, 0, 0.0f, 0);
}
