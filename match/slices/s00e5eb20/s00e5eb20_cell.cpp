// Slice s00e5eb20, second TU: SP cell game helpers (SPCellGame.obj).
// Retail module: /O2 /MD /Gy /TP /arch:SSE /fp:fast, no /EHsc (there is no EH funclet in this region).
#include "types.h"
#include "../../../src/game/include/SP/cCellGlobals.h"
#include <math.h>
#pragma intrinsic(sqrt)

struct Vector3 { float x, y, z; };
struct Quaternion { float x, y, z, w; };

// ---- retail data (absolute addresses; chk.py masks the relocations) ------------------------
extern const float gKSignMask;      // 0x013eb8b0  sign bit
extern const float gKAxisX;         // 0x015a7c34  0.0f
extern const float gKAxisY;         // 0x015a7c38  1.0f
extern const float gKAxisZ;         // 0x015a7c3c  0.0f
extern const Vector3 gKUp;          // 0x015a7c40  (0,0,0)
extern const Vector3 gKSpawnPos;    // 0x015a7d3c  (100,100,100)
extern const float gKEpsilon;       // 0x013ec4b8  1e-8f
extern const float gKPi;            // 0x015a7c24
extern float       gKTwoPi;         // 0x016b3dd0  runtime-initialised
extern const float gKZero;          // 0x01485378  0.0f
extern const float gKOne;           // 0x01485720  1.0f
extern const float gKOneSpawn;      // 0x015a8438  1.0f
extern const float gKHalf;          // 0x01471064  0.5f
extern const float gKTwo;           // 0x01470f1c  2.0f
extern const float gKFive;          // 0x01486110  5.0f
extern const float gKTen;           // 0x01473c70  10.0f
extern const float gKEight;         // 0x01483f64  8.0f
extern const float gKBoxScale;      // 0x013f6a20  0.85f
extern const float gKLevelSize[];   // 0x01483bd0
extern const int   gKLevelTable[];  // 0x01483c14  (7 ints per level entry)
extern float       gCellBox[6];     // 0x016b3c88
extern float       gCellBgBox[6];   // 0x016b3ca0

struct cObjectPool;
struct cCellGame;
struct CellUIView;
struct cCell;
struct cAttachment;
struct cHandleRef;
struct cAdvectMap;

extern cCellGame* gspCellGame;      // 0x016b3c04
extern CellUIView* gCellUI;         // 0x016b3c0c  SP::cCellUI*
extern int        gCell516c;        // 0x016b3c10  pool-0x54 handle used by the spawn path

// ---- engine helpers referenced by this TU ------------------------------------------------
namespace SP {
void  __cdecl sCellSetPosition(cCell* cell, const Vector3* pos);             // 0x00e5e590
void  __cdecl sCellSetOrientation(cCell* cell, const Quaternion* orient);    // 0x00e5e850
float __cdecl sGetBoxSizeMultiplier2(int level, unsigned flags);             // 0x00e51ff0
void  __cdecl sCellGetFacing(float* out, const cCell* cell);                 // 0x00e5eb20 (own TU)
}

void  __cdecl normalized_safe(Vector3* out, const Vector3* in);              // 0x00449c20
float __cdecl RaySphereIntersect(const float* ray, const Vector3* center,
                                 const Vector3* up);                         // 0x006994a0
Vector3 __cdecl operator*(const Vector3& v, const Quaternion& q);            // 0x0059aed0
Vector3* __cdecl FUN_0059aed0(Vector3* out, const Vector3* v,
                              const Quaternion* q);                          // 0x0059aed0
void  __cdecl QuaternionFromFacingAndUp(Quaternion* out, const Vector3* facing,
                                        const Vector3* up);                  // 0x0069b600
float __cdecl FUN_01041cd0(float lo, float hi, float t);                     // 0x01041cd0
void  __cdecl FUN_00e56870();                                                // 0x00e56870
int   __cdecl FUN_00e58ef0(int* level, float* a, float* b, float* c);        // 0x00e58ef0
struct cHandleRef;
struct cAdvectTable;
const cAdvectTable* __cdecl FUN_00e4cc40(int handle, cHandleRef* ref);      // 0x00e4cc40
int   __cdecl FUN_00e58e30();                                                // 0x00e58e30
void  __cdecl LoadAdvectMap(int level, cAdvectMap** out);                    // 0x00e4cc50
void  __cdecl PreloadAdvectMap(int level);                                   // 0x00e4ced0
SP::cCellGlobals* __cdecl FUN_00e4ce40(cHandleRef* ref);                        // 0x00e4ce40

// ---- layouts ----------------------------------------------------------------------------
struct cObjectPool {
  char mReserved[0x38];
  void* GetSafe(int handle);      // 0x00b721d0  thiscall
  void* Get(int handle);          // 0x00b72210  thiscall
  int   Alloc();                  // 0x00b72160  thiscall
};

struct cLevelInfo {
  char mReserved[0x1c];
  int  mStage;                    // +0x1c
};

// The reference-counted slot that holds the current advect map (EA::AutoRefCount shape).
struct cAdvectMapRef {
  cAdvectMap* mpObject;
  // Drops the held reference and hands out the slot for a loader to fill.
  cAdvectMap** AsPPTypeParam();
};

struct cCellGame {
  cAdvectMapRef mpAdvectMap;      // +0x0000
  float       mLevelScale;        // +0x0004
  char        mReserved08[4];
  float       mAdvect0c;          // +0x000c
  float       mAdvect10;          // +0x0010
  float       mAdvect14;          // +0x0014
  float       mAdvect18;          // +0x0018
  cObjectPool mCells;             // +0x001c
  cObjectPool mPool54;            // +0x0054
  cObjectPool mAttachPool;        // +0x008c
  char        mReservedC4[0x4114 - 0xc4];
  int         mField4114;         // +0x4114
  char        mReserved4118[0x411c - 0x4118];
  int         mPlayerCell;        // +0x411c
  char        mReserved4120[0x514c - 0x4120];
  float       mCellSize;          // +0x514c
  char        mReserved5150[0x516c - 0x5150];
  int         mCell516c;          // +0x516c
  char        mReserved5170[0x5190 - 0x5170];
  cLevelInfo* mpLevelInfo;        // +0x5190
  char        mReserved5194[0x51db - 0x5194];
  char        mFlag51db;          // +0x51db
};

struct CellUIView {   // the SP::cCellUI members used here
  char  mReserved00[0x80];
  float mField80;                 // +0x80
  char  mReserved84[0xe0 - 0x84];
  int   mFieldE0;                 // +0xe0
  char  mReservedE4[0xf4 - 0xe4];
  float mFieldF4;                 // +0xf4
};

struct cCell {
  int        mHandle;             // +0x000
  char       mFlag04;             // +0x004
  char       mReserved05[3];
  float      mTargetX;            // +0x008
  float      mTargetY;            // +0x00c
  float      mTargetZ;            // +0x010
  Quaternion mQuat;               // +0x014
  char       mReserved24[0x4c - 0x24];
  Vector3    mPosition;           // +0x04c
  float      mRadius;             // +0x058
  float      mOrient[9];          // +0x05c
  char       mReserved80[0x16c - 0x80];
  char       mFlag16c;            // +0x16c
  char       mReserved16d[0x170 - 0x16d];
  int        mOwner;              // +0x170
  char       mReserved174[0x178 - 0x174];
  char       mFlag178;            // +0x178
  char       mReserved179[0x17b - 0x179];
  char       mFlag17b;            // +0x17b
  char       mFlag17c;            // +0x17c
  char       mReserved17d[0x18c - 0x17d];
  int        mMode;               // +0x18c
  char       mReserved190[0x1ac - 0x190];
  char       mFlag1ac;            // +0x1ac
  char       mReserved1ad[0x36c - 0x1ad];
  int        mAttachSlot;         // +0x36c
  int        mAttachHandle;       // +0x370
};

struct cSPTransform {
  char mReserved[0x38];
  void Assign(const void* src);   // 0x00537dc0  thiscall, ret 4
};

struct cAttachment {
  int          mReserved0;
  int          mField4;           // +0x04
  int          mField8;           // +0x08
  int          mFieldC;           // +0x0c
  cSPTransform mTransform;        // +0x10
  char         mFlag48;           // +0x48
};

struct cHandleRef {
  cHandleRef();                   // 0x00743b50
  ~cHandleRef();                  // 0x00e82130
  int mValue;
};

struct cAdvectMap {
  virtual void Destroy();         // slot 0
  virtual void Release();         // slot 1  (0x01c)
  char mReserved4[4];
  int  mLevel;                    // +0x08
};

inline cAdvectMap** cAdvectMapRef::AsPPTypeParam() {
  if (mpObject) {
    cAdvectMap* const temp = mpObject;
    mpObject = 0;
    temp->Release();
  }
  return &mpObject;
}

struct cAdvectEntry {
  int   mAdvectLevel;             // +0x00
  int   mStage;                   // +0x04
  float mField08;                 // +0x08
  float mField0c;                 // +0x0c
  float mField10;                 // +0x10
  int   mResult;                  // +0x14
};

struct cAdvectTable {
  int           mReserved[2];
  int           mCount;           // +0x08
  cAdvectEntry* mpEntries;        // +0x0c
};

struct cCellSpawnParams {
  char  mReserved[0x1c];
  float mField1c;                 // +0x1c
};

struct cBlock {
  int mFlags;                     // +0x00
  int mIdx;                       // +0x04
  int mRow;                       // +0x08
  int mCol;                       // +0x0c
};

struct cBlockRef {
  int mFlags;                     // +0x00
  int mIdx;                       // +0x04
  int mX;                         // +0x08
  int mY;                         // +0x0c
  int mPad10;                     // +0x10
};

struct cBounds {
  Vector3 mMin, mMax;
};

static __forceinline int FloorF(float v) {
  int i;
  __asm { movss xmm0, v
          cvtss2si eax, xmm0
          mov i, eax }
  if (v < (float)i) i = i - 1;
  return i;
}

static __forceinline int CeilF(float v) {
  int i;
  __asm { movss xmm0, v
          cvtss2si eax, xmm0
          mov i, eax }
  if ((float)i < v) i = i + 1;
  return i;
}

// 0x00e58ef0 (not matched; its row belongs to s00e58730). Retail has it in this translation
// unit, and sRecalcAdvectMap needs its body in view: c2 then knows the four out pointers are not
// kept, and orders the loads and stores around them as retail does.
__declspec(noinline) int __cdecl FUN_00e58ef0(int* level, float* a, float* b, float* c) {
  int result = 0;
  cHandleRef ref;
  const cAdvectTable* table = FUN_00e4cc40(gspCellGame->mField4114, &ref);
  const int stage = gspCellGame->mpLevelInfo->mStage;
  const int* pStage;
  if (stage == 1000) {
    pStage = &gKLevelTable[147];
  } else {
    int n = 0;
    if (stage >= 0) {
      const int* p = gKLevelTable + 8;
      do {
        p += 7;
        ++n;
      } while (stage >= *p);
    }
    pStage = &gKLevelTable[n * 7];
  }
  const int key = *pStage;
  for (int i = 0; i < table->mCount; ++i) {
    const cAdvectEntry& e = table->mpEntries[i];
    if (e.mStage == key) {
      *level = e.mAdvectLevel;
      *a = e.mField08;
      *b = e.mField0c;
      *c = e.mField10;
      return e.mResult;
    }
    if (e.mStage == -1) {
      *level = e.mAdvectLevel;
      *a = e.mField08;
      *b = e.mField0c;
      *c = e.mField10;
      result = e.mResult;
    }
  }
  return result;
}

namespace SP {

// @ 0x00e5ec10
static bool sCellBeginSpawn(int handle) {
  cObjectPool& cells = gspCellGame->mCells;
  cCell* cell = (cCell*)cells.GetSafe(handle);
  if (!cell)
    return false;
  gspCellGame->mFlag51db = 1;
  cell->mFlag178 = 1;
  cell->mFlag17c = 1;
  cell->mFlag17b = 1;
  cell->mMode = 0x2b;
  cell->mFlag1ac = 0;
  sCellSetPosition(cell, &gKSpawnPos);
  return true;
}

// @ 0x00e5ec70
static bool sCellSpawn44(int handle, float dist) {
  cObjectPool& cells = gspCellGame->mCells;
  cCell* cell = (cCell*)cells.GetSafe(handle);
  if (!cell)
    return false;
  int n;
  {
    cHandleRef ref;
    n = FUN_00e4ce40(&ref)->tutorialMethod;
  }
  if (n == 0) {
    cObjectPool& pool54 = gspCellGame->mPool54;
    void* found = pool54.GetSafe(gCell516c);
    if (gKOneSpawn > dist && found == 0)
      FUN_00e56870();
  }
  cell->mFlag178 = 1;
  cell->mFlag17c = 1;
  cell->mFlag17b = 1;
  cell->mMode = 0x2c;
  cell->mFlag1ac = 0;
  sCellSetPosition(cell, &gKSpawnPos);
  return true;
}

// @ 0x00e5ed20
void __cdecl sCellSetOrientationHandle(int handle, const Quaternion* orient) {
  cObjectPool& cells = gspCellGame->mCells;
  cCell* cell = (cCell*)cells.GetSafe(handle);
  if (cell)
    sCellSetOrientation(cell, orient);
}

}  // namespace SP

#include "../../../src/game/include/cSPVector3.h"

struct cVec3 {
  float x, y, z;
  cVec3() {}
  cVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cQuat { float x, y, z, w; };
// 0x0059aed0. It only reads its arguments (noalias: a hint inferred from retail, which keeps the sign mask across the call).
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }

// Vector helpers of the cell functions below. Retail loads all three components before the root: Length and
// NormalizedSafe take a copy.
inline float Length(cSPVector3 v) { return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z); }
inline cSPVector3 Scaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / Length(v)); }
inline cSPVector3 NormalizedSafe(cSPVector3 v) {
  const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
  return cSPVector3(v.x * inverse, v.y * inverse, v.z * inverse);
}
inline cSPVector3 Negated(const cSPVector3& v) { return cSPVector3(-v.x, -v.y, -v.z); }
inline cSPVector3 Sum(const cSPVector3& a, const cSPVector3& b) { return cSPVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cSPVector3 Difference(cSPVector3 a, const cSPVector3& b) { return cSPVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cSPVector3 Offset(const cSPVector3& from, const cSPVector3& to) {
  return cSPVector3(to.x - from.x, to.y - from.y, to.z - from.z);
}
inline rw::math::fpu::Vector3Template<float, 0> Moved(const cSPVector3& position, const cSPVector3& step) {
  rw::math::fpu::Vector3Template<float, 0> moved;
  moved.x = position.x + step.x;
  moved.y = position.y + step.y;
  moved.z = position.z + step.z;
  return moved;
}
// The cell of a handle, or null when the handle is stale.
inline cCell* CellOf(int handle) {
  cObjectPool& cells = gspCellGame->mCells;
  return (cCell*)cells.GetSafe(handle);
}

namespace SP {

// @ 0x00e5ed50
bool __cdecl sCellOrientToward(int handle, const cSPVector3& from, const Quaternion& orient,
                               float num, float den) {
  cObjectPool& cells = gspCellGame->mCells;
  cCell* cell = (cCell*)cells.GetSafe(handle);
  if (!cell)
    return false;
  cell->mFlag178 = 1;
  switch (cell->mMode) {
  case 0x28:
    if (cell->mHandle != gspCellGame->mPlayerCell)
      break;
  case 0x00:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x30:
    cell->mMode = 0x2f;
  }
  // from the direction `orient` faces, turned toward `from`
  cSPVector3 direction = Negated((const cSPVector3&)mig59acb0::port59aed0::Rotate(
      (const cVec3&)cSPVector3(-gKAxisX, -gKAxisY, -gKAxisZ), (const cQuat&)orient));
  direction = Sum(from, Scaled(Difference(direction, from), 1.0f - num / den));
  Quaternion quat;
  QuaternionFromFacingAndUp(&quat, (const Vector3*)&Negated(Normalized(direction)), &gKUp);
  sCellSetOrientation(cell, &quat);
  return true;
}

// @ 0x00e5ef40
float __cdecl sCellRayAngle(cCell* cell) {
  float dir[3];
  sCellGetFacing(dir, cell);
  Vector3 axis;
  axis.x = -gKAxisX;
  axis.y = -gKAxisY;
  axis.z = -gKAxisZ;
  Vector3 tmp;
  Vector3* rot = FUN_0059aed0(&tmp, &axis, &cell->mQuat);
  axis.x = rot->x;
  axis.y = rot->y;
  axis.z = rot->z;
  float d = RaySphereIntersect(dir, &axis, &gKUp);
  if (d >= gKPi)
    d -= gKTwoPi;
  return d;
}

// @ 0x00e5f010
void __cdecl sCellPullToward(int handleA, int handleB, float dist, char skipDistCheck) {
  cObjectPool& cells = gspCellGame->mCells;
  cCell* a = (cCell*)cells.GetSafe(handleA);
  cCell* b = (cCell*)cells.GetSafe(handleB);
  if (!b || !a)
    return;
  Vector3 delta;
  delta.x = a->mPosition.x - b->mPosition.x;
  delta.y = a->mPosition.y - b->mPosition.y;
  delta.z = a->mPosition.z - b->mPosition.z;
  if (skipDistCheck == 0 &&
      dist < (float)sqrt((double)(delta.z * delta.z + delta.x * delta.x + delta.y * delta.y))) {
    Vector3 dir;
    normalized_safe(&dir, &delta);
    Vector3 pos;
    pos.x = b->mPosition.x + dir.x * dist;
    pos.y = b->mPosition.y + dir.y * dist;
    pos.z = b->mPosition.z + dir.z * dist;
    sCellSetPosition(a, &pos);
  }
}

// @ 0x00e5f160
bool __cdecl sCellSetTargetAndCamera(int handleA, int handleB, cCellSpawnParams* params,
                                     float speed) {
  cCell* a = CellOf(handleA);
  if (!a) {
    if (params->mField1c > 8.0f)
      params->mField1c = 8.0f;
  }
  cCell* b = CellOf(handleB);
  cCell* cam = CellOf(gspCellGame->mCell516c);
  if (cam) {
    gCellUI->mFieldE0 = gspCellGame->mCell516c;
    gCellUI->mFieldF4 = 5.0f;
    gCellUI->mField80 = 10.0f;
    if (b) {
      const cSPVector3& position = (const cSPVector3&)b->mPosition;
      cSPVector3 direction = Offset((const cSPVector3&)cam->mPosition, position);
      direction = NormalizedSafe(direction);
      const cSPVector3 target = Sum(position, Scaled(direction, 10.0f));
      b->mTargetX = target.x;
      b->mTargetY = target.y;
      b->mTargetZ = target.z;
      const cSPVector3 moved = Moved(position, Scaled(Scaled(direction, 2.0f), speed));
      sCellSetPosition(b, (const Vector3*)&moved);
    }
  }
  cCell* player = CellOf(gspCellGame->mPlayerCell);
  if (player) {
    player->mOwner = handleA;
    player->mFlag178 = 1;
    player->mFlag17c = 1;
    player->mFlag17b = 1;
    player->mFlag16c = 1;
    player->mFlag04 = 1;
  }
  return true;
}

// @ 0x00e5f360
void __cdecl sRecalcAdvectMap() {
  int level;
  float f1, f2, f3;
  const int want = FUN_00e58ef0(&level, &f1, &f2, &f3);
  const int cur = FUN_00e58e30();
  if (want) {
    gspCellGame->mLevelScale = gKLevelSize[level] / gspCellGame->mCellSize;
    gspCellGame->mAdvect0c = f1 * 2.0f;
    gspCellGame->mAdvect10 = f2 * 2.0f;
    gspCellGame->mAdvect14 = f3;
    gspCellGame->mAdvect18 = 0.0f;
    cAdvectMap* map = gspCellGame->mpAdvectMap.mpObject;
    if (map == 0 || map->mLevel != want)
      LoadAdvectMap(want, gspCellGame->mpAdvectMap.AsPPTypeParam());
  }
  if (want != cur)
    PreloadAdvectMap(cur);
}

// @ 0x00e5f450
int __cdecl sAttach(int type, int index, int parent, const void* xform, char flag) {
  const int handle = gspCellGame->mAttachPool.Alloc();
  if (handle == 0)
    return 0;
  cCell* cell;
  {
    cObjectPool& cells = gspCellGame->mCells;
    cell = (cCell*)cells.Get(parent);
  }
  cell->mAttachSlot = type;
  cell->mAttachHandle = handle;
  cAttachment* att;
  {
    cObjectPool& attachPool = gspCellGame->mAttachPool;
    att = (cAttachment*)attachPool.Get(handle);
  }
  att->mField4 = type;
  att->mField8 = index;
  att->mFieldC = parent;
  att->mTransform.Assign(xform);
  att->mFlag48 = flag;
  return handle;
}

// @ 0x00e5f4d0
// Moves the cell part of the way to the target: the fraction is FUN_01041cd0(0, maxTime, time),
// and nothing happens at time 0.
static void sPull(int handle, float time, float maxTime, const Vector3* target) {
  if (time == 0.0f)
    return;
  cObjectPool& cells = gspCellGame->mCells;
  cCell* cell = (cCell*)cells.Get(handle);
  const float t = FUN_01041cd0(0.0f, maxTime, time);
  // The step is computed before pos is filled: cl 15 orders the operands of each addition by the
  // order in which the two locals are first referenced.
  Vector3 step;
  step.x = (target->x - cell->mPosition.x) * t;
  step.y = (target->y - cell->mPosition.y) * t;
  step.z = (target->z - cell->mPosition.z) * t;
  Vector3 from;
  from.x = cell->mPosition.x;
  from.y = cell->mPosition.y;
  from.z = cell->mPosition.z;
  from.x += step.x;
  from.y += step.y;
  from.z += step.z;
  Vector3 pos;
  pos.x = from.x;
  pos.y = from.y;
  pos.z = from.z;
  sCellSetPosition(cell, &pos);
}

// @ 0x00e5f590
bool __cdecl sCellIsBehind(cCell* cell, const float* point) {
  float dir[3];
  sCellGetFacing(dir, cell);
  float d[3];
  d[0] = point[0] - cell->mPosition.x;
  d[1] = point[1] - cell->mPosition.y;
  d[2] = point[2] - cell->mPosition.z;
  float dot = dir[0] * d[0];
  dot += dir[1] * d[1];
  dot += dir[2] * d[2];
  if (0.0f > dot)
    return true;
  return false;
}

// @ 0x00e5f610
static __declspec(noinline) void sCalcBoxExtents(int flags, int level, int* p1, int* p2, int* p3, int* p4) {
  cBounds box;
  if (flags == 0) {
    const cBounds& src = *reinterpret_cast<const cBounds*>(gCellBox);
    Vector3 c, e;
    c.x = (src.mMax.x + src.mMin.x) * gKHalf;
    c.y = (src.mMax.y + src.mMin.y) * gKHalf;
    c.z = (src.mMax.z + src.mMin.z) * gKHalf;
    e.x = src.mMax.x - src.mMin.x;
    e.y = src.mMax.y - src.mMin.y;
    e.z = src.mMax.z - src.mMin.z;
    box.mMin = c;
    box.mMax = c;
    box.mMin.x -= e.x;
    box.mMin.y -= e.y;
    box.mMin.z -= e.z;
    box.mMax.x += e.x;
    box.mMax.y += e.y;
    box.mMax.z += e.z;
  } else {
    box = *reinterpret_cast<const cBounds*>(gCellBgBox);
  }
  const float scale = (gKLevelSize[level] / gspCellGame->mCellSize) *
                      (sGetBoxSizeMultiplier2(level, flags) * gKBoxScale);
  const float inv = gKOne / scale;
  *p1 = FloorF(inv * box.mMin.x);
  *p2 = FloorF(inv * box.mMin.y);
  *p3 = CeilF(inv * box.mMax.x);
  *p4 = CeilF(inv * box.mMax.y);
}

// @ 0x00e5f810
bool __cdecl sBlockIsInRange(const cBlock* box) {
  const int stage = gspCellGame->mpLevelInfo->mStage;
  const int* pLo;
  if (stage == 1000) {
    pLo = &gKLevelTable[147];
  } else {
    int n = 0;
    if (stage >= 0) {
      const int* p = gKLevelTable + 8;
      do {
        p += 7;
        ++n;
      } while (stage >= *p);
    }
    pLo = &gKLevelTable[n * 7];
  }
  const int lo = *pLo;
  if (box->mIdx + 1 < lo || box->mIdx > lo + 5)
    return false;
  int o1, o2, o3, o4;
  sCalcBoxExtents(box->mFlags, box->mIdx, &o1, &o2, &o3, &o4);
  bool r = true;
  if (o1 > box->mRow || o3 <= box->mRow || o2 > box->mCol || o4 <= box->mCol)
    r = false;
  return r;
}

// @ 0x00e5fa00
static int sBlockExtentFill(int a, int b, int flags, cBlockRef* out) {
  const int level = a + b;
  int o0, o1, o2, o3;
  sCalcBoxExtents(flags, level, &o0, &o1, &o2, &o3);
  for (int i = o0; i < o2; ++i) {
    for (int j = o1; j < o3; ++j) {
      out->mX = i;
      out->mY = j;
      out->mIdx = level;
      out->mFlags = flags;
      ++out;
    }
  }
  return (o2 - o0) * (o3 - o1);
}

// @ 0x00e5fa80
// Lists the block records around a level: with flags 0 for level + 2 down to level - 1, then with
// flags 1 for level + 4 down to level. Retail passes `out` in edi, so this is a static of the same
// unit as sBlockExtentFill.
static __declspec(noinline) int sBlockExtentFillAll(int level, cBlockRef* out) {
  int n = sBlockExtentFill(level, 2, 0, out);
  n += sBlockExtentFill(level, 1, 0, out + n);
  n += sBlockExtentFill(level, 0, 0, out + n);
  n += sBlockExtentFill(level, -1, 0, out + n);
  n += sBlockExtentFill(level, 4, 1, out + n);
  n += sBlockExtentFill(level, 3, 1, out + n);
  n += sBlockExtentFill(level, 2, 1, out + n);
  n += sBlockExtentFill(level, 1, 1, out + n);
  return n + sBlockExtentFill(level, 0, 1, out + n);
}

// Keeps the register-convention statics above emitted (they are called once each here).
bool __cdecl sCellHelpersAnchor(int handle, float dist, int flags, int level,
                                cCellSpawnParams* params, int handleB, const Vector3* target) {
  bool r = sCellBeginSpawn(handle);
  r = sCellSpawn44(handle, dist) || r;
  sPull(handle, dist, params->mField1c, target);
  // A 16-byte aligned local anywhere in the file makes cl 15 stop passing static helpers' arguments in
  // ebx (docs/codegen.md section 18). Retail's sCalcBoxExtents takes its four out pointers on the stack.
  __declspec(align(16)) Quaternion orient = {0.0f, 0.0f, 0.0f, 1.0f};
  sCellSetOrientationHandle(handle, &orient);
  int p1, p2, p3, p4;
  sCalcBoxExtents(flags, level, &p1, &p2, &p3, &p4);
  cBlockRef refs[256];
  r = sBlockExtentFill(flags, level, p1, refs) != 0 || r;
  r = sBlockExtentFillAll(level, refs) != 0 || r;
  return sCellSetTargetAndCamera(handle, handleB, params, dist) || r;
}

}  // namespace SP
