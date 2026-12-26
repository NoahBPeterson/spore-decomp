// Cell proximity trigger.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"

struct cCellGameView_s00e78d10 {                // the retail offsets of SP::cCellGame used here
    char        mPad000[0x1c];
    cObjectPool mCells;                         // +0x1c
    char        mPad038[0x411c - 0x38];
    int         mSelectedCell;                  // +0x411c
    char        mPad4120[0x51d4 - 0x4120];
    int         mSourceCell;                    // +0x51d4
};
extern char* gCellGame;                         // 0x016b3c04  SP::cCellGame*

struct CellScratch {                            // 8-byte scratch built on the stack
    EngineRefPtr mRef;                          // +0x00
    float        mReach;                        // +0x04
};
namespace SP { void* __cdecl GlobalsGet(void* guard); }   // 0x00e4ce40
void __fastcall FUN_00e82130(int* ref);         // 0x00e82130  release
void __cdecl FUN_00e75ea0(void);                // 0x00e75ea0  proximity action (args in registers)

static __forceinline bool CellsTouch(int cellA, int cellB)
{
    CellScratch scratch;
    const int globals = (int)SP::GlobalsGet(&scratch);
    scratch.mReach = *(float*)(globals + 0x10c);
    FUN_00e82130((int*)&scratch.mRef);
    const float fX = *(float*)(cellA + 0x4c) - *(float*)(cellB + 0x4c);
    const float fY = *(float*)(cellA + 0x50) - *(float*)(cellB + 0x50);
    const float fZ = *(float*)(cellA + 0x54) - *(float*)(cellB + 0x54);
    float distance = fX * fX;
    distance += fY * fY;
    distance += fZ * fZ;
    return distance <= scratch.mReach * scratch.mReach;
}
static __forceinline int FindCell(int id)
{
    cObjectPool* cells = &((cCellGameView_s00e78d10*)gCellGame)->mCells;
    return (int)cells->Get(id);
}

// @ 0x00e78d10
void __cdecl FUN_00e78d10(void)
{
    int cellA = FindCell(((cCellGameView_s00e78d10*)gCellGame)->mSourceCell);
    int cellB = FindCell(((cCellGameView_s00e78d10*)gCellGame)->mSelectedCell);
    if (cellA != 0 && cellB != 0 && CellsTouch(cellA, cellB))
        FUN_00e75ea0();
}
