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
__declspec(noalias) void  __cdecl sCellSetPosition(cCell* cell, const Vector3* pos);             // 0x00e5e590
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

namespace SP {

// A Vector3 with the inline operators of the module's math library.
struct PullVector : Vector3 {
  PullVector() {}
  PullVector(float ax, float ay, float az) { x = ax; y = ay; z = az; }
  PullVector(const Vector3& v) { x = v.x; y = v.y; z = v.z; }
  PullVector(const PullVector& v) { x = v.x; y = v.y; z = v.z; }
};
static inline PullVector operator-(const PullVector& a, const PullVector& b) { return PullVector(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline PullVector operator+(const PullVector& a, const PullVector& b) { return PullVector(a.x + b.x, a.y + b.y, a.z + b.z); }
static inline PullVector operator*(const PullVector& a, float f) { return PullVector(a.x * f, a.y * f, a.z * f); }
static inline float Length(const PullVector& v) { float s = v.x * v.x; s += v.z * v.z; s += v.y * v.y; return (float)sqrt(s); }
static inline PullVector Normalized(PullVector v) { PullVector out; normalized_safe(&out, &v); return out; }

static __forceinline cObjectPool& CellPool() { return gspCellGame->mCells; }
static __forceinline cCell* GetCell(int handle) { return (cCell*)CellPool().GetSafe(handle); }

// @ 0x00e5f010
void __cdecl sCellPullToward(int handleA, int handleB, float dist, bool skipDistCheck) {
  cCell* const a = GetCell(handleA);
  cCell* const b = GetCell(handleB);
  if (b && a) {
    const PullVector origin(b->mPosition);
    const PullVector delta = (const PullVector&)a->mPosition - origin;
    if (!skipDistCheck && Length(delta) > dist) {
      const PullVector move = Normalized(delta) * dist;
      PullVector sum = origin;
      sum.x += move.x;
      sum.y += move.y;
      sum.z += move.z;
      const PullVector position(sum);
      sCellSetPosition(a, &position);
    }
  }
}

// Keeps the register-convention statics above emitted (they are called once each here).
bool __cdecl sCellHelpersAnchor(int flags, int level, int* p1) {
  // A 16-byte aligned local anywhere in the file makes cl 15 stop passing static helpers' arguments in
  // ebx (docs/codegen.md section 18).
  __declspec(align(16)) float aligned[4] = {0.0f, 0.0f, 0.0f, 1.0f};
  sCellGetFacing(aligned, 0);
  return flags != level && p1 != 0;
}

}  // namespace SP
