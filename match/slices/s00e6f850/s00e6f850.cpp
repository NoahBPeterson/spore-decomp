// Slice s00e6f850 -- SP cell TU: per-mode cell steering / look-at helpers.
// The 0x00e6f850.. block routes a cell toward a
// target record (record view selection, find-cell filtering, collision-cylinder avoidance).
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (cell TU; no /EHsc).
#include "types.h"
#include <math.h>
typedef uint32_t uint32;

struct cObjectPool {
    void* GetSafe(int index);                 // 0x00b721d0 (thiscall, ret 4)
    void* Get(int index);                     // 0x00b72210 (thiscall, ret 4)
};

struct cLevelInfo {
    char pad0[0x7c];
    int  mMode;                               // +0x7c (view selector)
};

struct cGameStub {                            // gspCellGame (only the fields this TU touches)
    char pad0[0x1c];
    cObjectPool mCells;                       // +0x1c
    char pad1[0x40fc - 0x1d];
    void* mpWorld;                            // +0x40fc collision world for collectCylinder
    char pad2[0x411c - 0x4100];
    int mAvatarCellIndex;                     // +0x411c
    char pad3[0x5190 - 0x4120];
    cLevelInfo* mpLevelInfo;                  // +0x5190
};
extern cGameStub* gspCellGame;                // 0x016b3c04

struct cEntity {
    int   mIndex;                             // +0x00
    unsigned char mDone;                      // +0x04
    char  pad05[3];
    float mPosA;                              // +0x08
    float mPosB;                              // +0x0c
    float mPosC;                              // +0x10
    float mQuat[4];                           // +0x14..+0x20
    char  pad24[0x4c - 0x24];
    float mX;                                 // +0x4c (target position x)
    float mY;                                 // +0x50
    float mZ;                                 // +0x54
    float mScale;                             // +0x58
    char  pad5c[0x108 - 0x5c];
    uint32 field_108;                         // +0x108 (record key)
    char  pad10c[0x174 - 0x10c];
    int   field174;                           // +0x174
    char  pad178[0x1c4 - 0x178];
    float mAccumX;                            // +0x1c4
    float mAccumY;                            // +0x1c8
    float mAccumZ;                            // +0x1cc
    char  pad1d0[0x1dc - 0x1d0];
    int   mHandle1dc;                         // +0x1dc (orbit target handle)
    char  pad1e0[0x1e4 - 0x1e0];
    int   mState1e4;                          // +0x1e4 (mode selector)
    int   mHandle1e8;                         // +0x1e8 (chase target handle)
    float mTimer1ec;                          // +0x1ec
    char  pad1f0[0x1f8 - 0x1f0];
    float mTimer1f8;                          // +0x1f8
    float mAnchorX;                           // +0x1fc
    float mAnchorY;                           // +0x200
    float mAnchorZ;                           // +0x204
    char  pad208[0x23c - 0x208];
    float mTimer23c;                          // +0x23c
    char  pad240[0x358 - 0x240];
    int   mLevel;                             // +0x358
    int   mSrcLevel;                          // +0x35c
};

struct CellRecord {                           // one selectable view inside a record base
    int   id;                                 // +0x00
    float radius;                             // +0x04
    char  pad08[0x10 - 0x08];
    uint32 field10;                           // +0x10 (hash override)
    char  pad14[0x18 - 0x14];
    float f18;                                // +0x18
    char  pad1c[0x40 - 0x1c];
    float f40;                                // +0x40
    unsigned char flag44;                     // +0x44
    char  pad45[3];
};

struct CellRecordBase {
    char pad000[0xe0];
    CellRecord def;                           // +0xe0 (fallback view)
    char pad128[0x194 - 0x128];
    CellRecord mode2;                         // +0x194 (mode 2 view)
    char pad1dc[0x248 - 0x1dc];
    CellRecord mode0;                         // +0x248 (mode 0 view)
};

struct cHandleRef {                           // 4-byte handle holder (ctor 0x00743b50, dtor 0x00e82130)
    int mp;
    cHandleRef();                             // 0x00743b50
    ~cHandleRef();                            // 0x00e82130
};

extern const float kCellUp[3];                // 0x015a7c40 (0,0,1)
extern const float kAxisY[3];                 // 0x015a7c34 (0,1,0)
extern const float kTen;                      // 0x01473c70 10.0f
extern const float kTwo;                      // 0x01470f1c 2.0f
extern const float kHalf;                     // 0x01471064 0.5f
extern const float kSix;                      // 0x0147b9f0 6.0f
extern const float kOne;                      // 0x01485720 1.0f
extern const float kOneAndHalf;               // 0x01485548 1.5f
extern const float kZero;                     // 0x01485378 0.0f
extern const float kTwoAndHalf;               // 0x01486114 2.5f
extern const float kPointTwo;                 // 0x013ec480 0.2f
extern const float kEpsilon;                  // 0x013ec4b8 1e-8f
extern const float kQuarter;                  // 0x013eb8a0 0.25f
extern const float kSignMask;                 // 0x013eb8b0
extern const float k36;                       // 0x01485af0 36.0f
extern const float kAnchorRadius;             // 0x015a8540 20.0f
extern const float kAvatarRadius;             // 0x015a8544 5.0f

// ---------------------------------------------------------------- callees
CellRecordBase* GetCellKey(uint32 value, cHandleRef* tmp);              // 0x00e4cc40 (cdecl)
CellRecord* GetCellRecord(CellRecordBase* base);                        // 0x00e52910 (cdecl)
uint32 FUN_00e67c40(cEntity* self, CellRecordBase* base);               // 0x00e67c40 (cdecl)
void   FUN_00e6eec0(float dt, float f18, float f40, uint32 hash, int mode);           // 0x00e6eec0 (self already in ESI)
void   FUN_00e6f660(cEntity* self, const float* pos, float dt, float f18, float f40,
                    uint32 hash, int mode, unsigned char last);         // 0x00e6f660 (cdecl, 8 args)

// The same-file body of 0x00e52910: cl then knows it leaves EDX alone, as retail's LTCG build did.
CellRecord* GetCellRecord(CellRecordBase* base)
{
    CellRecord* view;
    switch (gspCellGame->mpLevelInfo->mMode) {
    case 0:
        view = &base->mode0;
        break;
    case 1:
        return &base->def;
    case 2:
        view = &base->mode2;
        break;
    default:
        return &base->def;
    }
    if (view->id == -1)
        return &base->def;
    return view;
}

// ---------------------------------------------------------------- 0x00e6fd70
// @ 0x00e6fd70
void FUN_00e6fd70(cEntity* cell, float dt)
{
    cHandleRef ref;
    CellRecordBase* base = GetCellKey(cell->field_108, &ref);

    cEntity* av = (cEntity*)gspCellGame->mCells.GetSafe(gspCellGame->mAvatarCellIndex);
    bool near = false;
    if (av) {
        float dy = cell->mY - av->mY;
        float dz = cell->mZ - av->mZ;
        float dx = cell->mX - av->mX;
        float d2 = dy * dy + dz * dz + dx * dx;
        if (d2 <= kAvatarRadius * kAvatarRadius) {
            near = true;
        } else {
            float ddz = av->mZ - cell->mAnchorZ;
            float ddy = av->mY - cell->mAnchorY;
            float ddx = av->mX - cell->mAnchorX;
            float d2b = ddz * ddz + ddy * ddy + ddx * ddx;
            if (d2b <= kAnchorRadius * kAnchorRadius)
                near = true;
        }
    }

    if (near) {
        float f18 = GetCellRecord(base)->f18;
        float f40 = GetCellRecord(base)->f40;
        uint32 hash = FUN_00e67c40(cell, base);
        unsigned char extra = GetCellRecord(base)->flag44;
        cEntity* other = (cEntity*)gspCellGame->mCells.Get(av->mIndex);
        FUN_00e6f660(cell, &other->mX, dt, f18, f40, hash, 0, extra);
    } else {
        FUN_00e6f660(cell, &cell->mAnchorX, dt,
                     GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                     FUN_00e67c40(cell, base), 0, GetCellRecord(base)->flag44);
    }
}

// ---------------------------------------------------------------- 0x00e6ff60
#include "../../../src/game/include/cSPVector3.h"

struct cVec3 {
    float x, y, z;
    cVec3() {}
    cVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct cQuat {
    float x, y, z, w;
    cQuat() {}
    cQuat(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
};
// 0x0059aed0. It only reads its arguments (noalias: a hint inferred from the order of retail's code).
namespace mig59acb0 { namespace port59aed0 { __declspec(noalias) cVec3 __cdecl Rotate(const cVec3& v, const cQuat& q); } }

typedef rw::math::fpu::Vector3Template<float, 0> VectorBase;
inline cSPVector3 Scaled(const cSPVector3& v, float scale) { return cSPVector3(v.x * scale, v.y * scale, v.z * scale); }
inline VectorBase Sum(const cSPVector3& a, const cSPVector3& b)
{
    VectorBase sum;
    sum.x = a.x + b.x;
    sum.y = a.y + b.y;
    sum.z = a.z + b.z;
    return sum;
}
}

// ---------------------------------------------------------------- 0x00e704b0 helpers
inline cEntity* CellAtRef(int index) { cObjectPool& cells = gspCellGame->mCells; return (cEntity*)cells.GetSafe(index); }
