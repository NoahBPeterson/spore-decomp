// Cell sweep helpers: collect the cells inside a sphere and queue each of them.
#include "game/types.h"
#include "SP/cObjectPool.h"

struct EffTree;
struct EffRec;
extern "C" int collectSphereBFS(EffTree* t, float* pos, float radius, int* out, int max, EffRec** out2) throw(...);   // 0x00e87260
void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);    // 0x00e780a0  emit/queue one cell
extern char* gCellGame;                                                 // 0x016b3c04  SP::cCellGame*

// @ 0x00e78b20
void __cdecl FUN_00e78b20(int center, int pool, float radius, int exclude)
{
    int hits[512];
    const int excluded = exclude;
    const int n = collectSphereBFS((EffTree*)pool, (float*)center, radius, hits, 0x200, 0);
    for (int i = 0; i < n; ++i)
        if (hits[i] != exclude)
            FUN_00e780a0(hits[i], 0, 0.0f, 0);
}

struct cCellGameView_s00e78b80 {                // the retail offsets of SP::cCellGame used here
    char        mPad00[0x1c];
    cObjectPool mCells;                         // +0x1c
};

// @ 0x00e78b80
static void __cdecl FUN_00e78b80(int center, int pool, float radius, int exclude)
{
    int hits[512];
    const int n = collectSphereBFS((EffTree*)pool, (float*)center, radius, hits, 0x200, 0);
    for (int i = 0; i < n; ++i) {
        const int id = hits[i];
        cObjectPool* cells = &((cCellGameView_s00e78b80*)gCellGame)->mCells;
        int* cell = (int*)cells->At(id);
        const int cellId = *cell;
        if (cellId != exclude && cell[0x3f] != 0)     // +0xfc
            FUN_00e780a0(cellId, 0, 0.0f, 0);
    }
}
// Stands in for the retail caller, so the compiler gives FUN_00e78b80 its file-local register convention.
__declspec(noinline) void keep_00e78b80(int a, int b, int radius, int d) { FUN_00e78b80(a, b, (float)radius, d); }
