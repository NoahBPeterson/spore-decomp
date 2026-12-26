// SP::sHatchFromIce_Start (SPGonzago/SPCellGame.obj).
//
// Retail reads its argument, the cell, from ESI at entry: an internal function with a custom register
// convention (as sCellSpawn44 has, with its handle in EAX).  Both are `static` here; stand-in callers give
// sHatchFromIce_Start its convention, and sCellSpawn44's body is here for the same reason.
#include "game/types.h"
#include "rw/math/fpu/VectorTemplates.h"
#include "SP/cObjectPool.h"
#include "SP/cCellGlobals.h"
#include "EA/Hash/HashString.h"
#include "EA/Swarm/cIVisualEffect.h"

typedef rw::math::fpu::Vector3Template<float, 0> Vector3;
struct Rotation_s00e6ecb0 { float x, y, z, w; };

struct CellStage_s00e6ecb0 {
  char        mReserved00[0x1c];
  cObjectPool mCells;             // +0x001c
  char        mReserved38[0x54 - 0x38];
  cObjectPool mRecords;           // +0x0054
  char        mReserved70[0x5194 - 0x70];
  int         mSpawnHandle;       // +0x5194
};

struct cSPVector3;

namespace SP {
struct cSPCell;
void sCellSetPosition(cSPCell& cell, const cSPVector3& position);           // 0x00e5e590
}

struct cCell_s00e6ecb0 {
  int  mHandle;                   // +0x000
  char mReserved04[0x178 - 0x04];
  char mFlag178;                  // +0x178
  char mReserved179[0x17b - 0x179];
  char mFlag17b;                  // +0x17b
  char mFlag17c;                  // +0x17c
  char mReserved17d[0x18c - 0x17d];
  int  mMode;                     // +0x18c
  char mReserved190[0x1ac - 0x190];
  char mFlag1ac;                  // +0x1ac
  char mReserved1ad[0x1b0 - 0x1ad];
  int  mField1b0;                 // +0x1b0
};

struct cSpawnParams {
  char       mReserved00[0x04];
  int        mField04;            // +0x04
  char       mByte08;             // +0x08
  char       mReserved09[0x1c - 0x09];
  float      mField1c;            // +0x1c
  float      mField20;            // +0x20
  int        mField24;            // +0x24
  int        mHandle28;           // +0x28
  int        mField2c;            // +0x2c
  int        mField30;            // +0x30
  int        mField34;            // +0x34
  int        mField38;            // +0x38
  int        mField3c;            // +0x3c
  float      mField40;            // +0x40
  float      mField44;            // +0x44
  Vector3    mPos48;              // +0x48
  Vector3    mPos54;              // +0x54
  Rotation_s00e6ecb0 mQuat60;             // +0x60
  EA::Swarm::cIVisualEffect* mpEffect70;         // +0x70
  char       mByte74;             // +0x74
  char       mReserved75[3];
  int        mField78;            // +0x78
};

extern char*      gCellGame;          // 0x016b3c04  SP::cCellGame*
extern Vector3    gCellWorldCenter;   // 0x016b3c28
extern Rotation_s00e6ecb0 kQuatIdentity;      // 0x015a7c4c

struct cIVisualEffect;
cIVisualEffect* FUN_00e66840(int owner, uint32_t key);     // 0x00e66840
namespace SP { void* TribeRelationshipManager(); void* GlobalsGet(void* tmp); }
struct cTriggerMgr { int PostTrigger(int a, int b, int c, unsigned int* d, int e, int f); };   // 0x00ae0930
struct cCell;
float FUN_00e6d200(cCell* cell, int a, int mode, int field);    // 0x00e6d200

// sCellSpawn44 is internal in retail (its own custom convention takes the
// handle in EAX), so its definition has to live in this TU, not an extern
// declaration -- otherwise the call below cannot pass the handle in EAX.
static __declspec(noinline) bool sCellSpawn44(int handle, float dist);

#include "SPEngine/RefPtr.h"
void __fastcall FUN_00e82130(int* it);                  // 0x00e82130
struct cHandleRef_s00e6ecb0 {
  __forceinline cHandleRef_s00e6ecb0() { ((EngineRefPtr*)this)->EngineRefPtr::EngineRefPtr(); }
  __forceinline ~cHandleRef_s00e6ecb0() { FUN_00e82130((int*)this); }
  int mValue;
};

extern int         gCell516c;     // 0x016b3c10
extern const float gKOneSpawn;    // 0x015a8438
extern const Vector3 gKSpawnPos;  // 0x015a7d3c
void __cdecl FUN_00e56870();                                             // 0x00e56870

// @ 0x00e6ecb0
static void sHatchFromIce_Start(cCell_s00e6ecb0* cell)
{
  uint32_t key = EA::Hash::FNV1_String8("cell_hatch_ice", 0x811c9dc5u, 1);
  EA::Swarm::cIVisualEffect* effect = (EA::Swarm::cIVisualEffect*)FUN_00e66840((int)cell, key);
  effect->AddRef();

  ((cTriggerMgr*)SP::TribeRelationshipManager())->PostTrigger((int)"CLG_intro", 0, 0, 0, 0, 0);

  int targetHandle = cell->mHandle;
  cObjectPool& cells = ((CellStage_s00e6ecb0*)gCellGame)->mCells;
  cCell_s00e6ecb0* target = (cCell_s00e6ecb0*)cells.At(targetHandle);
  float dist = FUN_00e6d200((cCell*)target, 0, 0x2c, target->mField1b0);

  int handle = cell->mHandle;
  int slot = ((CellStage_s00e6ecb0*)gCellGame)->mRecords.Alloc();
  cObjectPool& pool54 = ((CellStage_s00e6ecb0*)gCellGame)->mRecords;
  cSpawnParams* params = (cSpawnParams*)pool54.At(slot);
  params->mField1c = dist;
  params->mField20 = dist;
  params->mHandle28 = handle;
  params->mField24 = 0x1b;
  params->mField2c = 0;
  params->mField38 = 0;
  params->mField3c = 0;
  params->mField40 = 0.0f;
  params->mField44 = 0.0f;
  params->mField30 = -1;
  params->mField34 = -1;
  params->mPos48 = gCellWorldCenter;
  params->mPos54 = gCellWorldCenter;
  params->mQuat60 = kQuatIdentity;
  params->mpEffect70 = effect;
  params->mByte74 = 0;
  params->mField78 = 0;
  params->mField04 = 0;
  params->mByte08 = 0;

  ((CellStage_s00e6ecb0*)gCellGame)->mSpawnHandle = slot;

  sCellSpawn44(cell->mHandle, dist);
}

// Real body of 0x00e5ec70 (slice s00e5eb20), defined here so that the call
// above is compiled against the same internal custom convention.
static __declspec(noinline) bool sCellSpawn44(int handle, float dist)
{
  cObjectPool& cells = ((CellStage_s00e6ecb0*)gCellGame)->mCells;
  cCell_s00e6ecb0* cell = (cCell_s00e6ecb0*)cells.Get(handle);
  if (!cell)
    return false;
  int n;
  {
    cHandleRef_s00e6ecb0 ref;
    n = ((const SP::cCellGlobals*)SP::GlobalsGet(&ref))->tutorialMethod;
  }
  if (n == 0) {
    cObjectPool& pool54 = ((CellStage_s00e6ecb0*)gCellGame)->mRecords;
    void* found = pool54.Get(gCell516c);
    if (gKOneSpawn > dist && found == 0)
      FUN_00e56870();
  }
  cell->mFlag178 = 1;
  cell->mFlag17c = 1;
  cell->mFlag17b = 1;
  cell->mMode = 0x2c;
  cell->mFlag1ac = 0;
  SP::sCellSetPosition(*(SP::cSPCell*)cell, *(const cSPVector3*)&gKSpawnPos);
  return true;
}

// Retail's sHatchFromIce_Start is an internal (static) function: MSVC only
// selects its custom register convention -- the cell arriving in ESI -- when
// the translation unit contains its call sites, so these two entry points
// stand in for them.
void sHatchFromIce_Begin(cCell_s00e6ecb0* cell) { sHatchFromIce_Start(cell); }
void sHatchFromIce_BeginAlt(cCell_s00e6ecb0* cell) { sHatchFromIce_Start(cell); }
