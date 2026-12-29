// Cell game: the two entry points that open the screen for a picked cell.
#include "game/types.h"
#include "SP/cObjectPool.h"

struct cCellGameView_s00e78de0 {                // the retail offsets of SP::cCellGame used here
    char        mPad000[0x1c];
    cObjectPool mCells;                         // +0x1c
    char        mPad038[0x411c - 0x38];
    int         mSelectedCell;                  // +0x411c
    char        mPad4120[0x51dc - 0x4120];
    char        mFlag51dc;                      // +0x51dc
};
struct cCellUIView_s00e78de0 {                  // the retail offsets of SP::cCellUI used here
    char mPad000[0xe4];
    char mFlagE4;                               // +0xe4
    char mPad0e5[0x936 - 0xe5];
    char mFlag936;                              // +0x936
};
extern char* gCellGame;                         // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;                           // 0x016b3c0c  SP::cCellUI*
namespace SP { void* TribeRelationshipManager(); }   // 0x00b3d4d0
struct Screen { void setModal(int modal); };    // 0x00ad7e40
void __cdecl FUN_00e53580(void);                // 0x00e53580

static __declspec(noinline) void FUN_00e77930(int);   // static: retail passes the object in ESI

// @ 0x00e78de0
void __cdecl FUN_00e78de0(void)
{
    ((Screen*)SP::TribeRelationshipManager())->setModal(0);
    ((cCellUIView_s00e78de0*)gCellUI)->mFlag936 = 0;
    ((cCellUIView_s00e78de0*)gCellUI)->mFlagE4 = 0;
    int id = ((cCellGameView_s00e78de0*)gCellGame)->mSelectedCell;
    cObjectPool* cells = &((cCellGameView_s00e78de0*)gCellGame)->mCells;
    int cell = (int)cells->Get(id);
    ((cCellGameView_s00e78de0*)gCellGame)->mFlag51dc = 0;
    if (cell)
        FUN_00e77930(cell);
}

static __forceinline cObjectPool& CellPool() { return ((cCellGameView_s00e78de0*)gCellGame)->mCells; }
static __forceinline void* CellFromPool(uint32_t id) { return CellPool().Get(id); }

// @ 0x00e78e40
void __cdecl FUN_00e78e40(void)
{
    FUN_00e53580();
    void* cell = CellFromPool(((cCellGameView_s00e78de0*)gCellGame)->mSelectedCell);
    if (cell)
        FUN_00e77930((int)cell);
}

// Static stand-in for the file-local callee at 0x00e77930, which has no source yet. It only keeps the internal
// register convention (object arrives in ESI) at the two call sites above.
static __declspec(noinline) void FUN_00e77930(int cell)
{
    if (*(char*)(cell + 0x180) != 1) {
        SP::TribeRelationshipManager();
        *(volatile int*)(cell + 0x60) = cell;
    }
}
