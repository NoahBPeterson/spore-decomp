// Slice s00e6f5b0 -- 0x00e6f5b0: per-frame sync of the avatar cell.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct CellGame;                            // SP::cCellGame (0x016b3c04)
struct Player;                              // SP::cCellPlayer (0x016b3c0c)

extern CellGame* gspCellGame;               // 0x016b3c04
extern Player*   gpPlayer;                  // 0x016b3c0c

struct Vec3 {
    float x, y, z;
};

struct CellKey {
    uint32_t a, b, c;
    CellKey() {}
    CellKey(const CellKey& o) { uint32_t ta = o.a; uint32_t tb = o.b; a = ta; uint32_t tc = o.c; b = tb; c = tc; }
};

struct Cell {
    uint8_t pad0[0x4c];
    Vec3    mPosition;          // +0x4c
};

struct CellPool {
    Cell* Get(uint32_t id);     // 0x00b721d0 (thiscall, ret 4)
};

struct CellGame {
    uint8_t  pad00[0x1c];
    CellPool mCells;            // +0x1c
};

struct Player {
    uint8_t  pad00[0xc4];
    uint32_t mTargetCellId;     // +0xc4
};

struct CellResource {
    uint8_t pad00[0x1254];
    int     mMode;              // +0x1254
    float   mZone;              // +0x1258
};

struct CritterWindow {
    uint32_t mCellId;           // +0x00
    bool     mPlaced;           // +0x04
    uint8_t  pad05[0x03];
    Vec3     mPosition;         // +0x08, +0x0c, +0x10
    uint8_t  pad14[0xfc - 0x14];
    CellKey  mKey;              // +0xfc, +0x100, +0x104
};

void LayoutWindow(CritterWindow* self, float dt);                                      // 0x00e68170
CellResource* FindCellResource(CellKey key);                                           // 0x00e679e0

extern void StepCellBody(CritterWindow* self, float* dt, float* zone, float* level, int* mode, int* flags);

// Stand-in for 0x00e6eec0 (same-TU static taking `self` in ESI + 5 stack args)
static __declspec(noinline) void UpdateProgress(CritterWindow* self, float dt, float zone, float level, int mode, int flags)
{
    StepCellBody(self, &dt, &zone, &level, &mode, &flags);
    self->mPlaced = false;
}

// @ 0x00e6f5b0
static __declspec(noinline) void CritterSync(CritterWindow* self, float dt)
{
    CellPool& pool = gspCellGame->mCells;
    uint32_t id = gpPlayer->mTargetCellId;
    Cell* cell = pool.Get(id);
    if (cell) {
        self->mPosition = cell->mPosition;
        self->mPlaced = false;
    } else {
        gpPlayer->mTargetCellId = 0;
    }

    LayoutWindow(self, dt);

    CellResource* res = FindCellResource(self->mKey);
    UpdateProgress(self, dt, res->mZone, 1.0f, res->mMode, 0);
}

void KeepCritterSync(CritterWindow* self, float dt)
{
    CritterSync(self, dt);
}
