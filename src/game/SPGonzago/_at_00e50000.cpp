// Functions near 0x00e58ae0 whose own source file is not known yet.
#include "SP/cObjectPool.h"

extern "C" void* gCellGame_16b3c04;   // 0x016b3c04  SP::cCellGame*

struct CellRecord_s00e58ae0 {
    char pad[0x18c];
    int  mState;                         // +0x18c
};

struct CellGame_s00e58ae0 {
    char        pad[0x1c];
    cObjectPool mPool;                   // +0x1c
};

// @ 0x00e58ae0
bool FUN_00e58ae0(int id) {
    CellGame_s00e58ae0* game = (CellGame_s00e58ae0*)gCellGame_16b3c04;
    cObjectPool* pool = &game->mPool;
    CellRecord_s00e58ae0* obj = (CellRecord_s00e58ae0*)pool->Get(id);
    if (!obj)
        return false;
    switch (obj->mState) {
    case 0:
    case 18: case 19: case 20: case 21: case 22:
    case 29:
    case 40:
    case 48:
        obj->mState = 40;
        break;
    }
    return true;
}
