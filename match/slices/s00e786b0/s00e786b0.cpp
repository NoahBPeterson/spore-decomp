// Slice s00e786b0 -- SP Cell/plant UI + digestion message helpers.
// Module flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>

// ---------------------------------------------------------------- shared types
struct Vec3 { float x, y, z; };                 // 12-byte position vector

struct SpawnBox {                               // plant spawn area handed to SP::sGenPlants
    float mMinX;                                // +0x00
    float mMinY;                                // +0x04
    float mPad08;                               // +0x08
    float mMaxX;                                // +0x0c
    float mMaxY;                                // +0x10
};

struct RandomGlobal {                           // 0x01601760  cRandomGlobal
    double RandomDouble();                      // 0x009360d0
};

struct CatalogScratch {                         // 4-byte scratch object built on the stack
    int   mHandle;                              // +0x00
    void* VecClear();                           // 0x00743b50  ?VecClear@cModelWorld@@QAEPAXXZ
    void  FUN_00e82130();                       // 0x00e82130  release
};

// ---------------------------------------------------------------- globals
extern char* g_cellGame;        // 0x016b3c04  _gspCellGame
extern char* g_16b3c0c;         // 0x016b3c0c
extern float g_1485378;         // 0x1485378  _HK_REAL_ZERO
extern float g_1485720;         // 0x1485720  _HK_REAL_ONE
extern float g_1483c20;         // 0x1483c20  eater scale (cube root of ten)
extern float g_1483bd0[8];      // 0x1483bd0  per-level plant radius
extern Vec3  g_16b3c28;         // 0x016b3c28  default spawn position
extern RandomGlobal g_1601760;  // 0x01601760  cRandomGlobal

// ---------------------------------------------------------------- cell game types
struct CellModeStore {                              // *(CellGame + 0x5190)
    char  _pad000[0x01c];
    int   mLevelMode;                               // +0x01c  set to 1000 for the plant-heavy mode
    char  _pad020[0x07c - 0x020];
    int   mEatMode;                                // +0x07c  one of the three eater variants
};

struct CellGame {                                   // 0x016b3c04  _gspCellGame
    char  _pad000[0x01c];
    char  mCellStore[4];                            // +0x01c  the cell store
    char  _pad020[0x40fc - (0x01c + 4)];
    int   mAvatarCell;                              // +0x40fc  the player's cell id
    char  _pad4100[0x411c - 0x4100];
    int   mSelectedCell;                            // +0x411c
    char  _pad4120[0x514c - 0x4120];
    float mLevelSize;                               // +0x514c
    float mBaseSize;                                // +0x5150
    char  _pad5154[0x516c - 0x5154];
    int   mField516c;                               // +0x516c
    char  _pad5170[0x5190 - 0x5170];
    CellModeStore* mModeStore;                      // +0x5190
    char  _pad5194[0x51d4 - 0x5194];
    int   mSourceCell;                              // +0x51d4
};

struct CellObj {                                    // a cell instance
    int   mId;                                      // +0x000
    char  _pad004[0x048 - 0x004];
    int   mAttachAnchor;                            // +0x048  anchor handed to FUN_00e61370
    Vec3  mPos;                                     // +0x04c
    float mScale;                                   // +0x058
    char  _pad05c[0x080 - 0x05c];
    float mField80;                                 // +0x080
    char  _pad084[0x0b4 - 0x084];
    float mGrowth;                                  // +0x0b4  growth factor set by FUN_00e57170
    float mGrowthArea;                              // +0x0b8  its square times the catalog entry's factor
    float mGrowthAreaInverse;                       // +0x0bc
    char  _pad0c0[0x0fc - 0x0c0];
    int   mFieldFc;                                 // +0x0fc
    char  _pad100[0x108 - 0x100];
    int   mCatalogId;                               // +0x108  id passed to FUN_00e4cc40
    char  _pad10c[0x1f0 - 0x10c];
    float mTimer;                                   // +0x1f0
    char  _pad1f4[0x240 - 0x1f4];
    int   mCounter;                                 // +0x240  eat counter
    char  _pad244[0x248 - 0x244];
    int   mFlag248;                                 // +0x248
    char  _pad24c[0x358 - 0x24c];
    int   mField358;                                // +0x358
    int   mField35c;                                // +0x35c
};

struct EaterCandidate {                             // a candidate eater record at +0xe0/+0x194/+0x248
    int   mId;                                      // +0x000  -1 when the record is absent
    float mRange;                                   // +0x004
    char  _pad008[0x060 - 0x008];
    int   mState60;                                 // +0x060
    char  _pad064[0x06c - 0x064];
    int   mCounter6c;                               // +0x06c
    int   mLimit70;                                 // +0x070
    float mField74;                                 // +0x074
    int   mLootId78;                                // +0x078
    char  _pad07c[0x09c - 0x07c];
    int   mKey9c;                                   // +0x09c
    float mTimerA0;                                 // +0x0a0
};

struct EaterInfo {                                  // FUN_00e4cc40 / FUN_00e52910 result
    char  _pad000[0x004];
    float mRange;                                   // +0x004
    char  _pad008[0x060 - 0x008];
    int   mState60;                                 // +0x060
    char  _pad064[0x06c - 0x064];
    int   mCounter6c;                               // +0x06c
    int   mLimit70;                                 // +0x070
    float mField74;                                 // +0x074
    int   mLootId78;                                // +0x078
    char  _pad07c[0x09c - 0x07c];
    int   mKey9c;                                   // +0x09c
    float mTimerA0;                                 // +0x0a0
    char  _pad0a4[0x0e0 - 0x0a4];
    EaterCandidate mDefault;                        // +0x0e0  fallback candidate
    char  _padE0[0x194 - (0x0e0 + sizeof(EaterCandidate))];
    EaterCandidate mMid;                            // +0x194  candidate of eat mode 2
    char  _padMid[0x248 - (0x194 + sizeof(EaterCandidate))];
    EaterCandidate mAlt;                            // +0x248  candidate of eat mode 0
    char  _pad2c4[0x308 - (0x248 + sizeof(EaterCandidate))];
    float mSpawnRange;                              // +0x308
};

// ---------------------------------------------------------------- callees (0x00e78e70)
void __cdecl FUN_00e538b0(int);
void __cdecl SP_sOnButtonSaveClick(void);
void __cdecl FUN_00e53ad0(void);
void __cdecl FUN_00e53920(void);
void __cdecl SP_sOnQuitDesktopButtonClick(void);
void __cdecl FUN_00e501f0(void);
void __cdecl FUN_00e53a20(void);
bool __cdecl FUN_00e00ac0(void);
void __cdecl FUN_00e53660(int, bool);
void __cdecl SP_ShowContextSensitiveSporeGuide(void);
void __cdecl FUN_00e539c0(void);
void __cdecl FUN_00e78e40(void);
void __cdecl FUN_00e760f0(void);
void __cdecl FUN_00e53860(int);
void __cdecl FUN_00e5daa0(void);

// ---------------------------------------------------------------- shared callees
int  __cdecl FUN_00e4cc40(int, void*);          // 0x00e4cc40  thunk_FUN_00e823a0: entry of a catalog id
int  __cdecl FUN_00e4cce0(int);                 // 0x00e4cce0  LayerCatalog_GetEntry
int  __cdecl FUN_00e52910(int);                 // 0x00e52910  eater record of a cell
int  __cdecl FUN_00e52a40(int, int);            // 0x00e52a40  look up by (cell, key)
bool __cdecl FUN_00e56f20(int);                 // 0x00e56f20  is the id in the current level range
void __cdecl FUN_00e57260(int, int, float);     // 0x00e57260  queue an eat event (cell, eater, time)
bool __cdecl FUN_00e5d410(int, Vec3*, float);   // 0x00e5d410  cell box overlap test
void __cdecl FUN_00e61370(void*, int, float);   // 0x00e61370  attachment offset from (anchor, angle)
void __cdecl FUN_00e780a0(int, int, float, int); // 0x00e780a0  emit/queue one cell
void __cdecl FUN_00e86f70(int);                 // 0x00e86f70  finish the plant group
struct CellStoreStub { int findCell(int id); };      // 0x00b72210  cell lookup (this = cell store, ecx)
int  __cdecl FUN_00e87260(int, int, float, int*, int, int);  // 0x00e87260  collect + transform cells
int  __cdecl FUN_00e74a20(int, int, float, int, int, float, float, int, const char*, int); // 0x00e74a20 CreateCell
int  __cdecl FUN_00e76d70(int, int, void*, int, int, int);   // 0x00e76d70 SP::sCreateCellAttachment
int  __cdecl FUN_00e78230(int, Vec3*, float, int);           // 0x00e78230 plant factory, type 0
int  __cdecl FUN_00e783d0(int, Vec3*, float, int);           // 0x00e783d0 SP::sCreatePlant_Type1
int  __cdecl FUN_00e78570(int, Vec3*, float, int);           // 0x00e78570 SP::sCreatePlant_Type2

int  __cdecl SP_sCreatePlant_Type3(int, int, float, int);    // 0x00e786b0 SP::sCreatePlant_Type3

// ---------------------------------------------------------------- 0x00e78830
// @ 0x00e78830
void __cdecl SP_sGenPlants(int plantType, int cellId, SpawnBox* area, float minScale, float topScale,
                           float count, int level, int /*unused*/, char ignoreCell)
{
    float range;
    float maxScale;   // topScale, or minScale when none is given
    Vec3 pos;
    float spanY;
    float spanX;
    float scale;
    int cellIds[512];

    spanX = area->mMaxX - area->mMinX;
    spanY = area->mMaxY - area->mMinY;
    pos.x = g_16b3c28.x;
    pos.y = g_16b3c28.y;
    pos.z = g_16b3c28.z;
    {
        const int layerId = FUN_00e4cce0(10);
        CatalogScratch scratch;
        scratch.VecClear();
        const EaterInfo* entry = (const EaterInfo*)FUN_00e4cc40(layerId, &scratch);
        range = entry->mSpawnRange;
        scratch.FUN_00e82130();
    }
    range = (g_1483bd0[level] / ((CellGame*)g_cellGame)->mLevelSize) * range * 0.06666667f;

    float remaining = count;
    while (remaining > 0.0f) {
        const double roll = g_1601760.RandomDouble();
        if (!(roll > remaining)) {
            int tries = 0;
            int found = tries + 1;
            maxScale = (topScale == 0.0f) ? minScale : topScale;
            const double low = minScale;
            const double high = maxScale;
            const double t = g_1601760.RandomDouble();
            const double h = t * (high - low) + low;
            const double c = (h >= high) ? high : ((h < low) ? low : h);
            scale = (float)c;

            do {
                if (tries >= 10)
                    break;
                ++tries;
                pos.x = (float)(g_1601760.RandomDouble() * spanX + area->mMinX);
                pos.y = (float)(g_1601760.RandomDouble() * spanY + area->mMinY);
                if (!FUN_00e5d410(cellId, &pos, range) || ignoreCell != 0) {
                    if (cellId != ((CellGame*)g_cellGame)->mAvatarCell)
                        break;
                    found = FUN_00e87260(cellId, (int)&pos, range, cellIds, 0x200, 0);
                }
            } while (found > 0);
            if (tries < 10) {
                switch (plantType) {
                case 0: FUN_00e78230(cellId, &pos, scale, level); break;
                case 1: FUN_00e783d0(cellId, &pos, scale, level); break;
                case 2: SP_sCreatePlant_Type3(cellId, (int)&pos, scale, level); break;
                case 3: FUN_00e78570(cellId, &pos, scale, level); break;
                }
                FUN_00e86f70(cellId);
            }
        }
        remaining = remaining - 1.0f;
    }
}

// ---------------------------------------------------------------- 0x00e78b20
int  __cdecl FUN_00e87260(int, int, float, int*, int, int);   // 0x00e87260  collect + transform cells

void __cdecl FUN_00e780a0(int, int, float, int);              // 0x00e780a0  emit/queue one cell

// @ 0x00e78b20
void __cdecl FUN_00e78b20(int param_1, int param_2, float param_3, int param_4)
{
    int local_800[512];
    const int excl = param_4;
    const int n = FUN_00e87260(param_2, param_1, param_3, local_800, 0x200, 0);
    for (int i = 0; i < n; ++i)
        if (local_800[i] != param_4)
            FUN_00e780a0(local_800[i], 0, 0.0f, 0);
}

// ---------------------------------------------------------------- 0x00e78b80
struct CellPool_78b80 { int* At(unsigned int id); };             // 0x00b72210
struct CellGame_78b80 {
    char           mPad00[0x1c];
    CellPool_78b80 mCells;                                       // +0x1c
};
// @ 0x00e78b80
static void __cdecl FUN_00e78b80(int param_1, int param_2, float param_3, int param_4)
{
    int local_800[512];
    const int n = FUN_00e87260(param_2, param_1, param_3, local_800, 0x200, 0);
    for (int i = 0; i < n; ++i) {
        const int id = local_800[i];
        CellPool_78b80* cells = &((CellGame_78b80*)g_cellGame)->mCells;
        int* p = cells->At(id);
        const int cid = *p;
        if (cid != param_4 && p[0x3f] != 0)         // +0xfc
            FUN_00e780a0(cid, 0, 0.0f, 0);
    }
}
__declspec(noinline) void caller_78b80(int a, int b, int c2, int d) { FUN_00e78b80(a, b, (float)c2, d); }
// ---------------------------------------------------------------- 0x00e78c00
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
struct CellBodyPool { CellBody* At(unsigned int id); };          // 0x00b72210
struct CellSlots { char mPad00[0x34]; int mTaken[1]; };
struct CellBodyGame {                                           // 0x016b3c04
    char         mPad0000[0x1c];
    CellBodyPool mCells;                                        // +0x001c
    char         mPad0020[0x40dc];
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
struct CellClipper { unsigned char TestSphere(const CellPoint& center, float radius); };   // 0x006ffbd0
extern const float g_13f94f4;                                   // 1.7
extern CellBounds  g_16b3c88;
extern CellClipper g_16b3cb8;
bool __cdecl FUN_00743fb0(const CellPoint*, float, const CellBounds*);   // 0x00743fb0

// 0x00e5cde0  is the cell on screen? (matched in s00e5c250)
static __declspec(noinline) unsigned char FUN_00e5cde0(CellBody* body)
{
    if (((CellBodyGame*)g_cellGame)->mPlayer == body->mId) return false;
    if (body->mId == ((CellBodyGame*)g_cellGame)->mHidden) return false;
    CellPoint center = body->mPosition;
    const float radius = body->mRadius * g_13f94f4;
    if (body->mLayer == ((CellBodyGame*)g_cellGame)->mLayer)
        return !FUN_00743fb0(&center, radius, &g_16b3c88);
    center.z = body->mDepth;
    return (g_16b3cb8.TestSphere(center, radius) & 0x40) != 0;
}

struct CellParts { void Clear(bool destroy); };                          // 0x00e65ad0
struct CellPartsPool { CellParts* Get(int handle); void Free(int handle); };   // 0x00b72210, 0x00b72260
struct CellGfx {                                                // 0x016b3c08
    char          mPad00000[0x168];
    CellPartsPool mParts;                                       // +0x00168
    char          mPad00169[0x16214 - 0x169];
    int           mSounds[16];                                  // +0x16214
    int           mSoundCount;                                  // +0x16254
};
extern CellGfx* g_16b3c08;
void __cdecl FUN_00e4ec30(int owner, int effect);               // 0x00e4ec30
bool __cdecl FUN_00e5d340();                                    // 0x00e5d340  is the golden cell inside the extended box
void __cdecl FUN_00e6d8f0(int, int);                            // 0x00e6d8f0  activate/deactivate the cell

// @ 0x00e4f680
static __declspec(noinline) void FUN_00e4f680(int id)
{
    CellGfx* gfx = g_16b3c08;
    const int count = gfx->mSoundCount;
    for (int i = 0; i < count; ++i) {
        if (gfx->mSounds[i] == id) {
            gfx->mSounds[i] = gfx->mSounds[count];
            --g_16b3c08->mSoundCount;
            return;
        }
    }
}

// @ 0x00e66010
static __declspec(noinline) void FUN_00e66010(int id, bool destroy)
{
    CellBodyPool* cells = &((CellBodyGame*)g_cellGame)->mCells;
    CellBody* cell = cells->At(id);
    int handle = cell->mPartsHandle;
    CellPartsPool* pool = &g_16b3c08->mParts;
    CellParts* parts = pool->Get(handle);
    handle = cell->mPartsHandle;
    if (cell->mLayer == ((CellBodyGame*)g_cellGame)->mSoundLayer)
        FUN_00e4f680(id);
    cell->mPartsHandle = 0;
    parts->Clear(destroy);
    g_16b3c08->mParts.Free(handle);
    const int count = cell->mEffectCount;
    if (count > 1) {
        for (int i = 0; i < count; ++i) {
            FUN_00e4ec30(((CellBodyGame*)g_cellGame)->mEffectOwner, cell->mEffects[i]);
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
    if (other->mKind == 6 && ((CellBodyGame*)g_cellGame)->mSlots->mTaken[other->mSlot] != 0) {
        FUN_00e780a0(cell->mId, 0, 0.0f, 0);
        return false;
    }
    if (hidden) {
        if (other->mKind == 6 && FUN_00e5d340() && ((CellBodyGame*)g_cellGame)->mGoldenCell != cell->mId) {
            FUN_00e780a0(cell->mId, 0, 0.0f, 0);
            return false;
        }
        if (other->mKind == 6 && ((CellBodyGame*)g_cellGame)->mGoldenCell != cell->mId) {
            FUN_00e780a0(((CellBodyGame*)g_cellGame)->mGoldenCell, 0, 0.0f, 0);
            ((CellBodyGame*)g_cellGame)->mGoldenCell = cell->mId;
        }
        if (cell->mPartsHandle == 0)
            FUN_00e6d8f0(cell->mId, 0);
    } else if (cell->mPartsHandle != 0) {
        FUN_00e66010(cell->mId, false);
    }
    return true;
}

// ---------------------------------------------------------------- 0x00e78d10
struct CellStub { int b721d0(int); };  // 0x00b721d0  CellGame::findCell (this = CellGame + 0x1c)
static __forceinline CellStub& CellPool() { return *(CellStub*)((CellGame*)g_cellGame)->mCellStore; }
static __forceinline CellObj* CellFromPool(uint32_t id) { return (CellObj*)CellPool().b721d0(id); }

struct CellScratch {                  // 8-byte scratch built on the stack
    int   mField0;                    // +0x00
    float mField4;                    // +0x04
    void* VecClear();                 // 0x00743b50  ?VecClear@cModelWorld@@QAEPAXXZ
    void  FUN_00e82130();             // 0x00e82130  release
};
int  __cdecl FUN_00e4ce40(void*);     // 0x00e4ce40  LayerCatalog_ApplyA
void __cdecl FUN_00e75ea0(void);      // 0x00e75ea0  proximity action (args in registers)

static __forceinline bool CellsTouch(int iVar1, int iVar2)
{
    CellScratch scratch;
    scratch.VecClear();
    const int iVar3 = FUN_00e4ce40(&scratch);
    scratch.mField4 = *(float*)(iVar3 + 0x10c);
    scratch.FUN_00e82130();
    const float fX = *(float*)(iVar1 + 0x4c) - *(float*)(iVar2 + 0x4c);
    const float fY = *(float*)(iVar1 + 0x50) - *(float*)(iVar2 + 0x50);
    const float fZ = *(float*)(iVar1 + 0x54) - *(float*)(iVar2 + 0x54);
    float distance = fX * fX;
    distance += fY * fY;
    distance += fZ * fZ;
    return distance <= scratch.mField4 * scratch.mField4;
}
static __forceinline int FindCell(int id)
{
    CellStub* cells = (CellStub*)(g_cellGame + 0x1c);
    return cells->b721d0(id);
}
// @ 0x00e78d10
void __cdecl FUN_00e78d10(void)
{
    int iVar1 = FindCell(*(int*)(g_cellGame + 0x51d4));
    int iVar2 = FindCell(*(int*)(g_cellGame + 0x411c));
    if (iVar1 != 0 && iVar2 != 0 && CellsTouch(iVar1, iVar2))
        FUN_00e75ea0();
}

// ---------------------------------------------------------------- 0x00e78de0
int  __cdecl FUN_00b3d4d0(void);
static __declspec(noinline) void FUN_00e77930(int);   // static: retail passes the object in ESI

struct ObjStub  { void ad7e40(int modal); };

// @ 0x00e78de0
void __cdecl FUN_00e78de0(void)
{
    ((ObjStub*)FUN_00b3d4d0())->ad7e40(0);
    *(char*)(g_16b3c0c + 0x936) = 0;
    *(char*)(g_16b3c0c + 0xe4) = 0;
    int arg = *(int*)(g_cellGame + 0x411c);
    CellStub* cells = (CellStub*)(g_cellGame + 0x1c);
    int v = cells->b721d0(arg);
    *(char*)(g_cellGame + 0x51dc) = 0;
    if (v)
        FUN_00e77930(v);
}

// ---------------------------------------------------------------- 0x00e78e40
void __cdecl FUN_00e53580(void);
// @ 0x00e78e40
void __cdecl FUN_00e78e40(void)
{
    FUN_00e53580();
    CellObj* cell = CellFromPool(((CellGame*)g_cellGame)->mSelectedCell);
    if (cell)
        FUN_00e77930((int)cell);
}

// Static stand-in for the retail TU-local callee (0x00e77930).  The replay resolves the
// call site to the original body, so this body is never executed; it only keeps the
// internal register convention (object arrives in ESI) at the two call sites above.
static __declspec(noinline) void FUN_00e77930(int v)
{
    if (*(char*)(v + 0x180) != 1) {
        FUN_00b3d4d0();
        *(volatile int*)(v + 0x60) = v;
    }
}

// ---------------------------------------------------------------- 0x00e78e70
// @ 0x00e78e70
bool __stdcall FUN_00e78e70(int unused, int* msg)
{
    if (msg[2] == (int)0x287259f6) {
        switch (msg[3]) {
        case 0x447060c: FUN_00e538b0(1); return true;
        case 0x10f366e: SP_sOnButtonSaveClick(); return true;
        case 0x595e0a8:
        case 0x10ed852: FUN_00e53ad0(); return true;
        case (int)0xd305ca84: FUN_00e53920(); return true;
        case 0x10f366d: SP_sOnQuitDesktopButtonClick(); return true;
        case 0x2268ba4: FUN_00e501f0(); return true;
        case 0x43b72d0: FUN_00e53a20(); return true;
        case 0x447060a:
            if (!FUN_00e00ac0())
                FUN_00e53660(2, true);
            SP_ShowContextSensitiveSporeGuide();
            return true;
        case 0x44827b8: FUN_00e539c0(); return true;
        case 0x44827b9: FUN_00e78e40(); return true;
        case 0x44837c0: FUN_00e760f0(); return true;
        case 0x6244208: FUN_00e53860(1); return true;
        case 0x6455c5e: FUN_00e5daa0(); return true;
        // The zoom buttons, which SP_sUpdateZoomButtons polls instead. Retail compares only with 0x5cab570; 0x5cab571,
        // the other zoom button's id, is inferred.
        case 0x5cab570:
        case 0x5cab571:
        // Retail's compare tree holds one more id below 0x10ed852 that does nothing; its value is not
        // recoverable, so 0 (no window id) stands in for it.
        case 0:
            return false;
        }
    }
    return false;
}

// ---------------------------------------------------------------- 0x00e78fc0
EaterCandidate* __cdecl FUN_00e52910(EaterInfo* entry);   // 0x00e52910  same-file copy, defined below
void __cdecl FUN_00e61b90(Vec3* pos, int* effect, int otherLevel, Vec3* facing);  // 0x00e61b90  start a cell effect

static inline Vec3 Difference(const Vec3& a, const Vec3& b)
{
    Vec3 d;
    d.x = a.x - b.x;
    d.y = a.y - b.y;
    d.z = a.z - b.z;
    return d;
}
static inline float LengthSquared(const Vec3& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }

// Same-file copy of 0x00e61d90 (its source is match/slices/s00e61000), static so that the cell arrives in EAX as in
// retail; not byte-exact, because retail also passes two arguments of FUN_00e61b90 in registers. Plays the
// effect that the cell's catalog entry lists for a state, at the cell and facing the target.
static __declspec(noinline) void __cdecl FUN_00e61d90(CellObj* cell, CellObj* target, int state)
{
    CatalogScratch entryScratch;
    CatalogScratch effectScratch;
    entryScratch.VecClear();
    const int* entry = (const int*)FUN_00e4cc40(cell->mCatalogId, &entryScratch);
    effectScratch.VecClear();
    int* effects = (int*)FUN_00e4cc40(entry[0], &effectScratch);
    if (effects[state] != 0)
        FUN_00e61b90(&cell->mPos, &effects[state],
                     cell->mField35c != ((CellGame*)g_cellGame)->mAvatarCell, &target->mPos);
    effectScratch.FUN_00e82130();
    entryScratch.FUN_00e82130();
}

// @ 0x00e78fc0
void __cdecl SP_sUpdateAICaterpillar(int param_1, float param_2)
{
    CellObj* cell = (CellObj*)param_1;
    CatalogScratch scratch;
    scratch.VecClear();
    EaterInfo* entry = (EaterInfo*)FUN_00e4cc40(cell->mCatalogId, &scratch);

    if (cell->mTimer > 0.0f) {
        cell->mTimer -= param_2;
        if (cell->mTimer < 0.0f) {
            if (FUN_00e52910(entry)->mState60 != 0) {
                const int key = FUN_00e52a40(cell->mField358, FUN_00e52910(entry)->mKey9c);
                if (FUN_00e56f20(key)) {
                    FUN_00e74a20(cell->mField35c, (int)&cell->mPos, cell->mField80,
                                 FUN_00e52910(entry)->mState60, key, 1.0f, 0.0f, 0, 0, 0);
                    FUN_00e61d90(cell, cell, 3);
                    FUN_00e780a0(cell->mId, 0, 0.0f, 0);
                } else {
                    cell->mTimer = FUN_00e52910(entry)->mTimerA0;
                }
            } else {
                FUN_00e780a0(cell->mId, 1, param_2, 0);
            }
        }
        scratch.FUN_00e82130();
        return;
    }

    const CellObj* target = CellFromPool(((CellGame*)g_cellGame)->mSelectedCell);
    if (target != 0) {
        const Vec3 away = Difference(target->mPos, cell->mPos);
        const float reach = FUN_00e52910(entry)->mRange;
        if (!(LengthSquared(away) > reach * reach) || FUN_00e52910(entry)->mState60 == 0) {
            FUN_00e61d90(cell, cell, 4);
            cell->mTimer = FUN_00e52910(entry)->mTimerA0;
        }
    }
    scratch.FUN_00e82130();
}

// ---------------------------------------------------------------- 0x00e791a0
static __declspec(noinline) void FUN_00e514c0(int self) {
    if (*(char*)(g_cellGame + 0x5168) != 0) return;
    int r = FUN_00b3d4d0();
    FUN_00e53580();
    int* dst = *(int**)(r + 0xc);
    dst[0] = *(int*)(*(int*)(g_cellGame + 0x5190) + 0x74);
    dst[1] = *(int*)(*(int*)(g_cellGame + 0x5190) + 0x1c);
    dst[3] = **(int**)(self + 0x108);
    if (*(int*)(self + 0xfc) != 0) {
        FUN_00e53580();
        *(volatile int*)(self + 0xfc) = r;
    }
}

// @ 0x00e791a0  (both cell pointers arrive in registers: EAX = cell A, ESI = cell B)
static __declspec(noinline) void __cdecl FUN_00e791a0(int param_1, int param_2, float param_3)
{
    if (*(int*)param_2 == *(int*)(g_cellGame + 0x411c))
        FUN_00e514c0(param_1);
    if (*(int*)(param_1 + 0x248) != 0 && *(int*)(param_2 + 0x248) != 0)
        FUN_00e780a0(*(int*)param_1, 1, param_3, 0);
}
void Keep_00e791a0(int a, int b, float c) { FUN_00e791a0(a, b, c); }

// ---------------------------------------------------------------- 0x00e791f0
void __cdecl FUN_00e5eb20(float*, int);   // 0x00e5eb20  unpack the cell transform
void __cdecl SP_sDropLoot(int, int, int, float*, float, int, int, float, int, int); // 0x00e771d0

// Position arithmetic with temporaries, as the engine's vector class does it.
struct Vec3c : Vec3 {
    Vec3c() {}
    Vec3c(float a, float b, float c) { x = a; y = b; z = c; }
};
static inline Vec3c Scaled(const Vec3c& v, float s) { return Vec3c(v.x * s, v.y * s, v.z * s); }
static inline Vec3c Add(const Vec3c& a, const Vec3c& b) { return Vec3c(a.x + b.x, a.y + b.y, a.z + b.z); }
struct CellVector {
    float x, y, z;
    CellVector() {}
    CellVector(float a, float b, float c) : x(a), y(b), z(c) {}
    CellVector operator*(float s) const { return CellVector(x * s, y * s, z * s); }
    CellVector operator+(const CellVector& b) const { return CellVector(x + b.x, y + b.y, z + b.z); }
    CellVector(const CellVector& o) : x(o.x), y(o.y), z(o.z) {}
    void operator=(const CellVector& o) { x = o.x; y = o.y; z = o.z; }
};
// @ 0x00e791f0
void __cdecl SP_sDigestionOutput(int param_1, int param_2, float param_3)
{
    if (param_2 == 0)
        return;

    CellObj* cell = (CellObj*)param_1;
    CellVector dir;
    FUN_00e5eb20(&dir.x, param_1);
    const float scale = cell->mScale;
    CellVector pos;
    pos = (*(CellVector*)&cell->mPos) + dir * scale;
    SP_sDropLoot(cell->mCatalogId, (int)&cell->mFieldFc, cell->mField35c, &pos.x, scale * 0.25f,
                 cell->mField358, param_2, param_3, 0, 0);
}

// ---------------------------------------------------------------- 0x00e792b0
// @ 0x00e792b0
void __cdecl SP_sDigestion_End(int param_1, float param_2)
{
    CatalogScratch scratch;
    CellStub* cells = (CellStub*)(g_cellGame + 0x1c);
    const int iVar1 = cells->b721d0(param_1);
    if (iVar1 == 0)
        return;
    scratch.VecClear();
    const int uVar2 = FUN_00e4cc40(*(int*)(iVar1 + 0x108), &scratch);
    SP_sDigestionOutput(iVar1, *(int*)(FUN_00e52910(uVar2) + 0x78), param_2);
    scratch.FUN_00e82130();
}

// ---------------------------------------------------------------- 0x00e79320
// The level record for the cell game's eat mode; the default record stands in for an absent one.
static __forceinline EaterCandidate* SelectCandidate(EaterInfo* entry, int eatMode)
{
    EaterCandidate* candidate;
    switch (eatMode) {
    case 0:
        candidate = &entry->mAlt;
        break;
    case 1:
        return &entry->mDefault;
    case 2:
        candidate = &entry->mMid;
        break;
    default:
        return &entry->mDefault;
    }
    if (candidate->mId == -1)
        return &entry->mDefault;
    return candidate;
}

// Same-file copy of 0x00e52910 (its source is match/slices/s00e52910): the original compiled both together, so the
// caller below knows that the lookup leaves edx alone.
__declspec(noinline) EaterCandidate* __cdecl FUN_00e52910(EaterInfo* entry)
{
    return SelectCandidate(entry, ((CellGame*)g_cellGame)->mModeStore->mEatMode);
}

// The parts of a catalog entry and of the tuning record that FUN_00e4f9d0 reads.
struct CatalogShape {
    char  _pad000[0x0b4];
    int   mSizeClass;                               // +0x0b4
    char  _pad0b8[0x0bc - 0x0b8];
    int   mShapeClass;                              // +0x0bc
};
struct ShapeFactors {
    char  _pad000[0x058];
    float mFactor58, mFactor5c, mFactor60, mFactor64;
};
int __cdecl FUN_00e4ce40(void*);                    // 0x00e4ce40  the tuning record

// A catalog reference that is released at the end of its scope.
struct CatalogScratchScope : CatalogScratch {
    CatalogScratchScope() { VecClear(); }
    ~CatalogScratchScope() { FUN_00e82130(); }
};

// @ 0x00e4f9d0  (also in match/slices/s00e4f860; static here, so that the result arrives in xmm0 as in retail)
static __declspec(noinline) float __cdecl FUN_00e4f9d0(int catalogId)
{
    CatalogScratchScope entryScratch;
    const CatalogShape* entry = (const CatalogShape*)FUN_00e4cc40(catalogId, &entryScratch);
    CatalogScratchScope factorScratch;
    const ShapeFactors* factors = (const ShapeFactors*)FUN_00e4ce40(&factorScratch);
    switch (entry->mShapeClass) {
    case 0:
        switch (entry->mSizeClass) {
        case 1: return factors->mFactor58;
        case 2: case 6: return factors->mFactor5c;
        case 3: case 5: case 7: return factors->mFactor60;
        case 4: return factors->mFactor64;
        default: return 1.0f;
        }
    case 1: return factors->mFactor60;
    case 2: return factors->mFactor64;
    case 3: return factors->mFactor5c;
    case 4: return factors->mFactor58;
    default: return 1.0f;
    }
}

static inline float SquareRoot(float x) { return (float)sqrt((double)x); }

static __forceinline CellStoreStub& CellStore() { return *(CellStoreStub*)((CellGame*)g_cellGame)->mCellStore; }
static __forceinline CellObj* CellFromStore(int cellId) { return (CellObj*)CellStore().findCell(cellId); }

// @ 0x00e57170  (also in match/slices/s00e56820; static here, so that the cell id arrives in EAX as in retail)
// Starts the cell's growth to a new scale.
static __declspec(noinline) void __cdecl FUN_00e57170(int cellId, float scale)
{
    CellObj* cell = CellFromStore(cellId);
    cell->mGrowth = (SquareRoot(3.0f) / (((CellGame*)g_cellGame)->mLevelSize / ((CellGame*)g_cellGame)->mBaseSize)) * scale;
    const float factor = FUN_00e4f9d0(cell->mCatalogId);
    const float area = (cell->mGrowth * cell->mGrowth) * factor;
    cell->mGrowthArea = area;
    cell->mGrowthAreaInverse = 1.0f / area;
}

// @ 0x00e79320
void __cdecl SP_sOnEatEater(int param_1, int param_2, float param_3)
{
    CellObj* cell = (CellObj*)param_1;
    CatalogScratch scratch;
    scratch.VecClear();
    EaterInfo* entry = (EaterInfo*)FUN_00e4cc40(cell->mCatalogId, &scratch);

    const int eaten = ++cell->mCounter;
    const int eatMode = ((CellGame*)g_cellGame)->mModeStore->mEatMode;

    if (SelectCandidate(entry, eatMode)->mCounter6c > 0 && FUN_00e52910(entry)->mCounter6c == eaten) {
        FUN_00e57170(cell->mId, cell->mScale * g_1483c20);
        cell->mCounter = 0;
    } else if (SelectCandidate(entry, eatMode)->mLimit70 <= eaten) {
        if (FUN_00e52910(entry)->mField74 > 0.0f)
            FUN_00e57260((int)cell, param_2, FUN_00e52910(entry)->mField74);
        else
            SP_sDigestionOutput((int)cell, FUN_00e52910(entry)->mLootId78, param_3);
        cell->mCounter = 0;
    }
    scratch.FUN_00e82130();
}

// ---------------------------------------------------------------- 0x00e79460

// @ 0x00e79460
static void __cdecl FUN_00e79460(int param_1, int param_2, float param_3, int param_4)
{
    int local_800[512];
    const int n = FUN_00e87260(param_2, param_1, param_3, local_800, 0x200, 0);
    for (int i = 0; i < n; ++i) {
        const int id = local_800[i];
        CellBodyPool* cells = &((CellBodyGame*)g_cellGame)->mCells;
        CellBody* cell = cells->At(id);
        if (cell->mId != param_4 && cell->mActive != 0 && FUN_00e5cde0(cell))
            FUN_00e780a0(cell->mId, 0, 0.0f, 0);
    }
}

// The original unit has a 16-byte-aligned local somewhere: /LTCG's FHasMustAlign then takes ebx out of the
// register-parameter budget, so the exclusion id stays a stack parameter and ebx is free for the loop count.
volatile int g_align_seed_79460;
__declspec(noinline) void must_align_79460(void)
{
    __declspec(align(16)) int v[4];
    v[0] = g_align_seed_79460;
    v[1] = v[0] + 1;
    v[2] = v[1] + 2;
    v[3] = v[2] + 3;
    FUN_00e79460(v[0], v[1], (float)v[2], v[3]);
}
