// SPGonzago/SPCellGame.obj: passing a cell's announce or death effect on to the cells around it.
// Built with /GL and link /LTCG (ltcg/<va>.cpp).
#include "game/types.h"
#include <math.h>
#include "sse_helpers.h"
#include "SP/cObjectPool.h"
#include "SPEngine/RefPtr.h"

struct cCell;
struct EffTree;
struct EffRec;
extern char* gCellGame;              // 0x016b3c04  SP::cCellGame*
extern float kLevelSize[];           // 0x01483bd0  world size of each level
extern float g_13f6bf8;              // 0x013f6bf8  1/30
extern float g_1485378;              // 0x01485378  0.0f

extern "C" void* FUN_00e4cc40(int id, void* out);                        // 0x00e4cc40 layer catalog entry
extern "C" void* FUN_00e52910_00e52910(int entry);                       // 0x00e52910
extern "C" int   __cdecl FUN_00e4ee60(int score);                        // 0x00e4ee60 source level of a score
extern "C" int   collectSphereBFS(EffTree* tree, float* pos, float radius, int* out, int max, EffRec** out2) throw(...); // 0x00e87260
bool __cdecl FUN_00e57460(char* a, char* b);                         // 0x00e57460
extern "C" void  __cdecl FUN_00e70950(cCell* cell, int source);          // 0x00e70950
extern "C" void  __cdecl FUN_00e70bc0(int cell, int source);             // 0x00e70bc0
void __fastcall FUN_00e82130(int* ref);                                  // 0x00e82130

// ---------------------------------------------------------------- nearby cells
// What a cell type looks like at one source level (0xb4 bytes; three of them sit in a layer entry).
struct cCellLevelRecord
{
    int   mId;                       // +0x00  -1 when the level has none of its own
    char  pad04[0x24];
    float mNearRadius;               // +0x28
    float mDeathRadius;              // +0x2c
    float mNearTime;                 // +0x30
    float mDeathTime;                // +0x34
    float mFarRadius;                // +0x38
    float mFarTime;                  // +0x3c
};

// Holds the layer entry for as long as it is in use.
struct cLayerRef_s00e71ce0 : EngineRefPtr
{
    ~cLayerRef_s00e71ce0() { FUN_00e82130((int*)this); }
};

struct cCellPoint
{
    float x, y, z;
    cCellPoint() {}
    cCellPoint(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline cCellPoint operator-(const cCellPoint& other) const { return cCellPoint(x - other.x, y - other.y, z - other.z); }
    __forceinline cCellPoint& operator-=(const cCellPoint& other) { x -= other.x; y -= other.y; z -= other.z; return *this; }
    __forceinline float Length() const { return sqrtf(x * x + y * y + z * z); }
};

// A cell, as far as the functions below use it.
struct cNearbyCell
{
    int        mId;                  // +0x000
    char       pad04[0x48];
    cCellPoint mPosition;            // +0x04c
    float      mRadius;              // +0x058
    char       pad5c[0xac];
    int        mLayer;               // +0x108
    char       pad10c[0x110];
    float      mNearTimer;           // +0x21c
    int        mNearSource;          // +0x220
    char       pad224[8];
    int        mFarSource;           // +0x22c
    float      mFarTimer;            // +0x230
    char       pad234[0x124];
    int        mLevel;               // +0x358  -1 to use the level of the game
    int        mGrid;                // +0x35c
};

// The record of the current source level (the same choice as 0x00e52910).
// The record of a level, or the common one when the level has none of its own.
static __forceinline cCellLevelRecord* RecordOr(cCellLevelRecord* record, cCellLevelRecord* other) { return record->mId == -1 ? other : record; }
static __forceinline cCellLevelRecord* LevelRecord(char* entry)
{
    switch (*(int*)(*(char**)(gCellGame + 0x5190) + 0x7c))
    {
    case 0:
        return RecordOr((cCellLevelRecord*)(entry + 0x248), (cCellLevelRecord*)(entry + 0xe0));
    case 2:
        return RecordOr((cCellLevelRecord*)(entry + 0x194), (cCellLevelRecord*)(entry + 0xe0));
    case 1:
        return (cCellLevelRecord*)(entry + 0xe0);
    default:
        return (cCellLevelRecord*)(entry + 0xe0);
    }
}

static __forceinline cObjectPool& CellPool() { return *(cObjectPool*)(gCellGame + 0x1c); }
static __forceinline cNearbyCell* CellFromId(int id)
{
    return (cNearbyCell*)CellPool().At(id);
}

static __forceinline float GameScale() { return *(float*)(gCellGame + 0x514c); }
static __forceinline float LevelSize(int level) { return kLevelSize[level]; }

// How large the world of a cell is compared with the one on screen.
static __forceinline float LevelScale(const cNearbyCell* cell)
{
    int level = cell->mLevel;
    if (level == -1)
        level = FUN_00e4ee60(*(int*)(*(char**)(gCellGame + 0x5190) + 0x1c));
    return LevelSize(level) / GameScale();
}

static __forceinline const float& LargerOf(const float& a, const float& b) { return a < b ? b : a; }

// ---------------------------------------------------------------- 0x00e71ce0
// For every cell within the pick radius of the avatar (0x00e87260), split into the "near"
// (0x00e70950) and "far" (0x00e70bc0) announce paths by the 0xe0-record timer.
// @ 0x00e71ce0
void FUN_00e71ce0(int* self, int source)
{
    cNearbyCell* const cell = (cNearbyCell*)self;
    cLayerRef_s00e71ce0 layer;
    const cCellLevelRecord* const record = LevelRecord((char*)FUN_00e4cc40(cell->mLayer, &layer));
    if (record->mNearRadius == 0.0f && record->mFarRadius == 0.0f)
        return;

    const float& radius = LargerOf(record->mNearRadius, record->mFarRadius);
    const float reach = LevelScale(cell) * radius * g_13f6bf8;
    int found[512];
    const int count = collectSphereBFS((EffTree*)cell->mGrid, (float*)&cell->mPosition, reach, found, 512, 0);
    for (int i = 0; i < count; i++)
    {
        cNearbyCell* const other = CellFromId(found[i]);
        if (FUN_00e57460((char*)cell, (char*)other) && other->mId != cell->mId)
        {
            const float distance = SseMaxZero((cell->mPosition - other->mPosition).Length() - cell->mRadius - other->mRadius);
            if (record->mNearRadius > distance)
            {
                other->mNearSource = source;
                other->mNearTimer = record->mNearTime;
                FUN_00e70950((cCell*)other, source);
            }
            else if (record->mFarRadius > distance)
            {
                other->mFarSource = source;
                other->mFarTimer = record->mFarTime;
                FUN_00e70bc0((int)other, source);
            }
        }
    }
}

// ---------------------------------------------------------------- 0x00e71f00
// Like 0x00e71ce0 but keyed on the 0xe0-record's +0x2c timer (all remaining cells of the same
// layer within the scaled pick radius), emitting the far announce path only.
// @ 0x00e71f00
void FUN_00e71f00(int* self, int source)
{
    cNearbyCell* const cell = (cNearbyCell*)self;
    cLayerRef_s00e71ce0 layer;
    char* const entry = (char*)FUN_00e4cc40(cell->mLayer, &layer);
    if (LevelRecord(entry)->mDeathRadius == g_1485378)
        return;

    int found[512];
    const float reach = LevelScale(cell) * ((cCellLevelRecord*)FUN_00e52910_00e52910((int)entry))->mDeathRadius * g_13f6bf8;
    const int count = collectSphereBFS((EffTree*)cell->mGrid, (float*)&cell->mPosition, reach, found, 512, 0);
    for (int i = 0; i < count; i++)
    {
        cNearbyCell* const other = CellFromId(found[i]);
        if (cell->mLayer == other->mLayer && other->mId != cell->mId)
        {
            other->mNearSource = source;
            other->mNearTimer = ((cCellLevelRecord*)FUN_00e52910_00e52910((int)entry))->mDeathTime;
            FUN_00e70950((cCell*)other, source);
        }
    }
}
