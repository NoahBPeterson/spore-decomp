// Cell class dispatcher for one cell against another.
#include "game/types.h"
#include "SP/cObjectPool.h"
#include "SP/cPartGfx.h"

struct CellPoint { float x, y, z; };
struct CellBounds;
struct CellBody {                                               // one cell of the cell game's pool
    int       mId;                                              // +0x000
    char      mPad004[0x48];
    CellPoint mPosition;                                        // +0x04c
    float     mRadius;                                          // +0x058
    char      mPad05c[0x24];
    float     mDepth;                                           // +0x080
    char      mPad084[0x30];
    int       mKind;                                            // +0x0b4
    int       mSlot;                                            // +0x0b8
    char      mPad0bc[0x40];
    int       mActive;                                          // +0x0fc
    char      mPad100[0x148];
    int       mPartsHandle;                                     // +0x248
    char      mPad24c[4];
    int       mEffectCount;                                     // +0x250
    int       mEffects[66];                                     // +0x254
    int       mLayer;                                           // +0x35c
};
struct CellSlots { char mPad00[0x34]; int mTaken[1]; };
struct cCellGameView_s00e78c00 {                                           // 0x016b3c04
    char         mPad0000[0x1c];
    cObjectPool  mCells;                                        // +0x001c
    char         mPad0038[0x40fc - 0x38];
    int          mLayer;                                        // +0x40fc
    int          mSoundLayer;                                   // +0x4100
    char         mPad4104[4];
    int          mEffectOwner;                                  // +0x4108
    char         mPad410c[0x10];
    int          mHidden;                                       // +0x411c
    char         mPad4120[0x104c];
    int          mGoldenCell;                                   // +0x516c
    char         mPad5170[0x20];
    CellSlots*   mSlots;                                        // +0x5190
    char         mPad5194[0x40];
    int          mPlayer;                                       // +0x51d4
};
extern char* gCellGame;       // 0x016b3c04  SP::cCellGame*
extern char* gspCellGfx;      // 0x016b3c08  SP::cCellGfx*
struct cSPBoundingBox_s0137_d820;
extern cSPBoundingBox_s0137_d820 gCellGameExtents;       // 0x016b3c88
struct VertexCtx { int TestClip2(const float* p, float t); };   // 0x006ffbd0
extern VertexCtx g_16b3cb8;
extern const float g_13f94f4;                            // 1.7
uint32_t BoxDistSq(const float* p, float radius, const float* box);   // 0x00743fb0
extern "C" void FUN_00e4ec30(int owner, int effect);     // 0x00e4ec30
extern "C" bool FUN_00e5d340();                          // 0x00e5d340  is the golden cell inside the extended box
void FUN_00e6d8f0(int, int);                             // 0x00e6d8f0  activate/deactivate the cell
void FUN_00e780a0(int handle, unsigned char flag, float a3, int a4);   // 0x00e780a0  emit/queue one cell

// 0x00e5cde0  is the cell on screen? (matched in s00e5c250)
static __declspec(noinline) unsigned char FUN_00e5cde0(CellBody* body)
{
    if (((cCellGameView_s00e78c00*)gCellGame)->mPlayer == body->mId) return false;
    if (body->mId == ((cCellGameView_s00e78c00*)gCellGame)->mHidden) return false;
    CellPoint center = body->mPosition;
    const float radius = body->mRadius * g_13f94f4;
    if (body->mLayer == ((cCellGameView_s00e78c00*)gCellGame)->mLayer)
        return !((bool (__cdecl*)(const float*, float, const float*))BoxDistSq)(&center.x, radius, (const float*)&gCellGameExtents);
    center.z = body->mDepth;
    return ((unsigned char)g_16b3cb8.TestClip2(&center.x, radius) & 0x40) != 0;
}

struct cCellGfxView_s00e78c00 {                                                // 0x016b3c08
    char          mPad00000[0x168];
    cObjectPool   mParts;                                       // +0x00168
    char          mPad00184[0x16214 - 0x184];
    int           mSounds[16];                                  // +0x16214
    int           mSoundCount;                                  // +0x16254
};

static __declspec(noinline) void FUN_00e4f680(int id)
{
    cCellGfxView_s00e78c00* gfx = (cCellGfxView_s00e78c00*)gspCellGfx;
    const int count = gfx->mSoundCount;
    for (int i = 0; i < count; ++i) {
        if (gfx->mSounds[i] == id) {
            gfx->mSounds[i] = gfx->mSounds[count];
            --((cCellGfxView_s00e78c00*)gspCellGfx)->mSoundCount;
            return;
        }
    }
}

static __declspec(noinline) void FUN_00e66010(int id, bool destroy)
{
    cObjectPool* cells = &((cCellGameView_s00e78c00*)gCellGame)->mCells;
    CellBody* cell = (CellBody*)cells->At(id);
    int handle = cell->mPartsHandle;
    cObjectPool* pool = &((cCellGfxView_s00e78c00*)gspCellGfx)->mParts;
    SP::cPartGfx* parts = (SP::cPartGfx*)pool->At(handle);
    handle = cell->mPartsHandle;
    if (cell->mLayer == ((cCellGameView_s00e78c00*)gCellGame)->mSoundLayer)
        FUN_00e4f680(id);
    cell->mPartsHandle = 0;
    parts->Clear(destroy);
    ((cCellGfxView_s00e78c00*)gspCellGfx)->mParts.Free(handle);
    const int count = cell->mEffectCount;
    if (count > 1) {
        for (int i = 0; i < count; ++i) {
            FUN_00e4ec30(((cCellGameView_s00e78c00*)gCellGame)->mEffectOwner, cell->mEffects[i]);
            cell->mEffects[i] = -1;
        }
    }
    cell->mEffectCount = 0;
}

// @ 0x00e78c00
bool __cdecl FUN_00e78c00(CellBody* cell, CellBody* other)
{
    const bool hidden = !FUN_00e5cde0(cell);
    if (other->mKind == 5 && !hidden) {
        FUN_00e780a0(cell->mId, 0, 0.0f, 0);
        return false;
    }
    if (other->mKind == 6 && ((cCellGameView_s00e78c00*)gCellGame)->mSlots->mTaken[other->mSlot] != 0) {
        FUN_00e780a0(cell->mId, 0, 0.0f, 0);
        return false;
    }
    if (hidden) {
        if (other->mKind == 6 && FUN_00e5d340() && ((cCellGameView_s00e78c00*)gCellGame)->mGoldenCell != cell->mId) {
            FUN_00e780a0(cell->mId, 0, 0.0f, 0);
            return false;
        }
        if (other->mKind == 6 && ((cCellGameView_s00e78c00*)gCellGame)->mGoldenCell != cell->mId) {
            FUN_00e780a0(((cCellGameView_s00e78c00*)gCellGame)->mGoldenCell, 0, 0.0f, 0);
            ((cCellGameView_s00e78c00*)gCellGame)->mGoldenCell = cell->mId;
        }
        if (cell->mPartsHandle == 0)
            FUN_00e6d8f0(cell->mId, 0);
    } else if (cell->mPartsHandle != 0) {
        FUN_00e66010(cell->mId, false);
    }
    return true;
}
