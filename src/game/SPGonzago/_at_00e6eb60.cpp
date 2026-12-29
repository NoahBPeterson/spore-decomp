// SP::sHatchFromEgg_Start (SPGonzago/SPCellGame.obj), sibling of SP::sHatchFromIce_Start (0x00e6ecb0).
//
// Retail reads its only input, a handle holder, from ESI at entry and finishes with `mov eax,[esi]; jmp
// 0x00e5ec10` (SP::sCellBeginSpawn, whose argument arrives in EAX).  Both are internal functions with register
// conventions, so both are `static` here and given stand-in callers.
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cObjectPool.h"
#include "EA/Hash/HashString.h"
#include "EA/Swarm/cIVisualEffect.h"

struct cCell;
typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Rotation_s00e6eb60 { float x, y, z, w; };
struct cHandleRef_s00e6eb60 { uint32_t mHandle; };

extern char* gCellGame;                        // 0x016b3c04  SP::cCellGame*
extern char* gCellUI;                          // 0x016b3c0c  SP::cCellUI*
extern Vector3 gCellWorldCenter;               // 0x016b3c28
extern Rotation_s00e6eb60 kQuatIdentity;                  // 0x015a7c4c

struct cIVisualEffect;
cIVisualEffect* FUN_00e66840(int owner, uint32_t key);   // 0x00e66840
float FUN_00e6d200(cCell* cell, int a, int mode, int field);        // 0x00e6d200
namespace SP { void* TribeRelationshipManager(); }                  // 0x00b3d4d0
struct Screen { void setModal(int v); };                            // 0x00ad7e40

struct CellStage_s00e6eb60 {
    char pad0000[0x1c];
    cObjectPool mCells;            // +0x001c
    char pad0038[0x54 - 0x38];
    cObjectPool mRecords;          // +0x0054
    char pad0070[0x5194 - 0x70];
    int mSpawnHandle;              // +0x5194
    char pad5198[0x51db - 0x5198];
    char mbField51db;              // +0x51db
};
struct CellFlags_s00e6eb60 { char pad00[0x936]; unsigned char mField936; };
struct cSPVector3;
namespace SP {
struct cSPCell;
void sCellSetPosition(cSPCell& cell, const cSPVector3& position);           // 0x00e5e590
}
extern const Vector3 gKSpawnPos;               // 0x015a7d3c
struct cCellSpawnState_s00e5ec10 {
    char pad000[0x178];
    char mFlag178;                 // +0x178
    char pad179[0x17b - 0x179];
    char mFlag17b;                 // +0x17b
    char mFlag17c;                 // +0x17c
    char pad17d[0x18c - 0x17d];
    int  mMode;                    // +0x18c
    char pad190[0x1ac - 0x190];
    char mFlag1ac;                 // +0x1ac
};
struct cCell_s00e6eb60 { char pad000[0x1b0]; int mAnimState; };

// Notification record handed out by the +0x54 pool.
struct cSpawnRecord_s00e6eb60 {
    int           mField00;
    int           mField04;
    unsigned char mField08;
    char          pad09[0x1c - 0x09];
    float         mTime;
    float         mDuration;
    int           mKind;
    uint32_t      mHandle;
    int           mField2c;
    int           mField30;
    int           mField34;
    int           mField38;
    int           mField3c;
    float         mField40;
    float         mField44;
    Vector3       mPosition;
    Vector3       mTarget;
    Rotation_s00e6eb60       mRotation;
    EA::Swarm::cIVisualEffect* mpEffect;
    unsigned char mField74;
    char          pad75[3];
    int           mField78;
};

__declspec(noinline) static bool sCellBeginSpawn(int handle);   // 0x00e5ec10

// @ 0x00e6eb60
__declspec(noinline) static void sHatchFromEgg_Start(cHandleRef_s00e6eb60* ref)
{
    EA::Swarm::cIVisualEffect* effect = (EA::Swarm::cIVisualEffect*)
        FUN_00e66840((int)ref, EA::Hash::FNV1_String8("cell_egg_L0_autohatch", 0x811c9dc5u, 1));
    effect->AddRef();

    uint32_t key = ref->mHandle;
    cObjectPool* cells = &((CellStage_s00e6eb60*)gCellGame)->mCells;
    cCell_s00e6eb60* cell = (cCell_s00e6eb60*)cells->At(key);
    float time = FUN_00e6d200((cCell*)cell, 0, 0x2b, cell->mAnimState);

    uint32_t refHandle = ref->mHandle;
    int handle = ((CellStage_s00e6eb60*)gCellGame)->mRecords.Alloc();
    cObjectPool& records = ((CellStage_s00e6eb60*)gCellGame)->mRecords;
    cSpawnRecord_s00e6eb60* rec = (cSpawnRecord_s00e6eb60*)records.At(handle);

    rec->mTime = time;
    rec->mDuration = time;
    rec->mHandle = refHandle;
    rec->mKind = 0x1c;
    rec->mField2c = 0;
    rec->mField38 = 0;
    rec->mField3c = 0;
    rec->mField40 = 0.0f;
    rec->mField44 = 0.0f;
    rec->mField30 = -1;
    rec->mField34 = -1;
    rec->mPosition = gCellWorldCenter;
    rec->mTarget = gCellWorldCenter;
    rec->mRotation = kQuatIdentity;
    rec->mpEffect = effect;
    rec->mField74 = 0;
    rec->mField78 = 0;
    rec->mField04 = 0;
    rec->mField08 = 0;

    ((Screen*)SP::TribeRelationshipManager())->setModal(1);
    ((CellFlags_s00e6eb60*)gCellUI)->mField936 = 1;
    ((CellStage_s00e6eb60*)gCellGame)->mSpawnHandle = handle;
    sCellBeginSpawn((int)ref->mHandle);
}

// Stand-in callers, so that cl gives the two static functions their register conventions.
void sHatchFromEgg_Probe_s00e6eb60(cHandleRef_s00e6eb60* ref) { sHatchFromEgg_Start(ref); }
void sCellBeginSpawn_Probe_s00e6eb60(int handle) { sCellBeginSpawn(handle); }

// @ 0x00e5ec10
__declspec(noinline) static bool sCellBeginSpawn(int handle)
{
    cObjectPool& cells = ((CellStage_s00e6eb60*)gCellGame)->mCells;
    cCellSpawnState_s00e5ec10* cell = (cCellSpawnState_s00e5ec10*)cells.Get(handle);
    if (!cell)
        return false;
    ((CellStage_s00e6eb60*)gCellGame)->mbField51db = 1;
    cell->mFlag178 = 1;
    cell->mFlag17c = 1;
    cell->mFlag17b = 1;
    cell->mMode = 0x2b;
    cell->mFlag1ac = 0;
    SP::sCellSetPosition(*(SP::cSPCell*)cell, *(const cSPVector3*)&gKSpawnPos);
    return true;
}
