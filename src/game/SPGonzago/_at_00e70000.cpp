// Functions near 0x00e7f960 whose own source file is not known yet.
#include "types.h"

// Stand-in view of the cell-game object reached through the global below: the
// pending-object pool at +0x54 and the pending interaction id at +0x5198.
struct PendingPool_s00e7f960 {
    void* Find(int id);                  // 0x00b721d0
};

struct CellGame_s00e7f960 {
    char pad_000[0x54];
    PendingPool_s00e7f960 mPool;         // +0x54
    char pad_055[0x5198 - 0x54 - 1];
    int mPending;                        // +0x5198
};

extern "C" CellGame_s00e7f960* g_16b3c04;   // 0x016b3c04
extern "C" void FUN_00e7e130(void* cell, float t, int a, int b);  // 0x00e7e130 (sDoEnd)

// @ 0x00e7f960
bool FUN_00e7f960() {
    void* obj = g_16b3c04->mPool.Find(g_16b3c04->mPending);
    g_16b3c04->mPending = 0;
    if (obj)
        FUN_00e7e130(obj, 0.0f, 0, 0);
    return true;
}
