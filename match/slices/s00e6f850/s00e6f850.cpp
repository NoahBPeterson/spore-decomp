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

namespace EA { namespace Random {
class RandomLinearCongruential {
public:
    uint32 mnSeed;
    double RandomDoubleUniform();             // 0x009360d0 (thiscall)
};
} }
extern EA::Random::RandomLinearCongruential sMathRandom;   // 0x01601760

// ---------------------------------------------------------------- callees
CellRecordBase* GetCellKey(uint32 value, cHandleRef* tmp);              // 0x00e4cc40 (cdecl)
CellRecord* GetCellRecord(CellRecordBase* base);                        // 0x00e52910 (cdecl)
uint32 FUN_00e67c40(cEntity* self, CellRecordBase* base);               // 0x00e67c40 (cdecl)
void   StepCell(cEntity* self, float dt, float f18, float f40, uint32 hash, int mode); // 0x00e6eec0 (self in ESI)
void   FUN_00e6eec0(float dt, float f18, float f40, uint32 hash, int mode);           // 0x00e6eec0 (self already in ESI)
void   FUN_00e6f660(cEntity* self, const float* pos, float dt, float f18, float f40,
                    uint32 hash, int mode, unsigned char last);         // 0x00e6f660 (cdecl, 8 args)
void   FUN_00e6f800(cEntity* self, uint32 handle, float dt, float f18, float f40,
                    uint32 hash, int mode, unsigned char last);         // 0x00e6f800 (cdecl, 8 args)
float* FUN_00e5eb20(float* out, cEntity* cell);                         // 0x00e5eb20
unsigned FUN_00e56e50(int want, int slot, int srcLevel, float* pos, float radius); // 0x00e56e50
bool   FUN_00e56dc0(int* ids, int count, int skip, unsigned char flag); // 0x00e56dc0
int    FUN_00e87360(void* world, const float* a, const float* dir, float r1, float r2,
                    int* out, int max);                                 // 0x00e87360 collectCylinder
float* FUN_0059aed0(float* out, const float* v, const float* q);        // 0x0059aed0
// 0x00b7e560, returns out. noalias is a hint to the compiler, inferred from the order of retail's code in 0x00e6ff60; the
// function does change the state of the random number generator, which nothing here reads.
__declspec(noalias) float* RandomDirection3(float* out);
float* Vector3_Normalize(float* out, const float* in);                  // 0x00436ce0
float* QuaternionFromFacingAndUp(float* out, const float* facing, const float* up); // 0x0069b600

// ---------------------------------------------------------------- 0x00e6f850
struct cDirection {
    float x, y, z;
    cDirection() {}
    cDirection(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
static inline cDirection operator-(const cDirection& a, const cDirection& b) { return cDirection(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline cDirection operator*(float s, const cDirection& v) { return cDirection(s * v.x, s * v.y, s * v.z); }
static inline cDirection operator*(const cDirection& v, float s) { return cDirection(v.x * s, v.y * s, v.z * s); }
static inline float LengthSquared(const cDirection& v)
{
    float sum = v.y * v.y;
    sum += v.x * v.x;
    sum += v.z * v.z;
    return sum;
}

// @ 0x00e6f850
void FUN_00e6f850(cEntity* cell, const float* p, float f18, float f40, uint32 hash, int last,
                  float dt)
{
    const cDirection& from = *(const cDirection*)p;
    const cDirection& position = *(const cDirection*)&cell->mX;
    cDirection dir;
    dir.y = from.y - cell->mY;
    dir.x = from.x - cell->mX;
    dir.z = from.z - cell->mZ;
    float inv = 1.0f / sqrtf(LengthSquared(dir) + 1e-8f);
    cDirection result = position - inv * dir * 10.0f;
    float target[3] = { result.x, result.y, result.z };
    FUN_00e6f660(cell, target, dt, f18, f40, hash, 2, (unsigned char)last);
}

// ---------------------------------------------------------------- 0x00e6f940
// @ 0x00e6f940
void FUN_00e6f940(cEntity* cell, uint32 handle, float f18, float f40, uint32 hash, int last,
                  float dt)
{
    cObjectPool& cells = gspCellGame->mCells;
    cEntity* other = (cEntity*)cells.Get((int)handle);
    FUN_00e6f850(cell, &other->mX, f18, f40, hash, last, dt);
}

static inline const int& iMax(const int& a, const int& b) { return a < b ? b : a; }
static inline const int& iMin(const int& a, const int& b) { return b < a ? b : a; }

// ---------------------------------------------------------------- 0x00e6f990
inline cObjectPool& Cells() { return gspCellGame->mCells; }
// The body of 0x00e6f800, inlined.
inline void RouteTowardCell(cEntity* cell, int target, float dt, float f18, float f40, uint32 hash, int mode,
                            unsigned char last)
{
    cEntity* other = (cEntity*)Cells().Get(target);
    FUN_00e6f660(cell, &other->mX, dt, f18, f40, hash, mode, last);
}
struct CellVec3 {
    float x, y, z;
    CellVec3() {}
    CellVec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    CellVec3& operator=(const CellVec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    CellVec3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
    CellVec3 operator+(const CellVec3& v) const { return CellVec3(x + v.x, y + v.y, z + v.z); }
};
inline CellVec3 operator*(float s, const CellVec3& v) { return CellVec3(s * v.x, s * v.y, s * v.z); }

// @ 0x00e6f990
void FUN_00e6f990(cEntity* cell, float dt)
{
    cHandleRef ref;
    CellRecordBase* base = GetCellKey(cell->field_108, &ref);

    CellRecord* view;
    switch (gspCellGame->mpLevelInfo->mMode) {
    case 0:
        view = &base->mode0;
        if (view->id == -1)
            view = &base->def;
        break;
    case 2:
        view = &base->mode2;
        if (view->id == -1)
            view = &base->def;
        break;
    case 1:
        view = &base->def;
        break;
    default:
        view = &base->def;
        break;
    }

    int lvl = cell->mLevel - 1;
    int sel = iMin(iMax(lvl, 0), 0x13);
    unsigned idx = FUN_00e56e50(3, sel, cell->mSrcLevel, &cell->mX, view->radius);
    if (idx != 0) {
        RouteTowardCell(cell, (int)idx, dt, GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                        FUN_00e67c40(cell, base), 0, GetCellRecord(base)->flag44);
        return;
    }

    int avatar = gspCellGame->mAvatarCellIndex;
    cEntity* av = (cEntity*)Cells().GetSafe(avatar);
    if (av) {
        CellVec3 pos;
        FUN_00e5eb20(&pos.x, av);
        float s = av->mScale;
        pos = s * pos;
        pos *= 2.0f;
        pos = pos + *(const CellVec3*)&av->mX;
        FUN_00e6f660(cell, &pos.x, dt,
                     GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                     FUN_00e67c40(cell, base), 0, GetCellRecord(base)->flag44);
    }
}

// ---------------------------------------------------------------- 0x00e6fbb0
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

// @ 0x00e6fbb0
void FUN_00e6fbb0(cEntity* cell, float dt)
{
    cHandleRef ref;
    CellRecordBase* base = GetCellKey(cell->field_108, &ref);

    if (cell->mState1e4 != 1) {
        FUN_00e6eec0(dt, GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                 FUN_00e67c40(cell, base), 0);
        return;
    }

    int lvl = cell->mLevel + 1;
    int sel = iMin(iMax(lvl, 0), 0x13);
    CellRecord* view = GetCellRecord(base);
    unsigned idx = FUN_00e56e50(3, sel, cell->mSrcLevel, &cell->mX, view->radius);
    if (idx != 0) {
        FUN_00e6f800(cell, idx, dt,
                     GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                     FUN_00e67c40(cell, base), 0, GetCellRecord(base)->flag44);
    }
}

// ---------------------------------------------------------------- 0x00e6fce0
// @ 0x00e6fce0
void FUN_00e6fce0(cEntity* cell, float dt)
{
    if (0.0f >= cell->mTimer1f8)
        return;

    cHandleRef ref;
    CellRecordBase* base = GetCellKey(cell->field_108, &ref);
    cell->mTimer1f8 = cell->mTimer1f8 - dt;
    FUN_00e6eec0(dt, GetCellRecord(base)->f18, GetCellRecord(base)->f40,
                 FUN_00e67c40(cell, base), 0);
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
// Retail loads all three components of `a` (of `v`) first: a copy.
inline cSPVector3 Difference(cSPVector3 a, const cSPVector3& b)
{
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
    return a;
}
inline VectorBase Negated(cSPVector3 v)
{
    VectorBase negated;
    negated.x = -v.x;
    negated.y = -v.y;
    negated.z = -v.z;
    return negated;
}
inline VectorBase NormalizedSafe(cSPVector3 v)
{
    const float inverse = 1.0f / sqrtf(v.x * v.x + v.y * v.y + v.z * v.z + 1e-8f);
    VectorBase unit;
    unit.x = v.x * inverse;
    unit.y = v.y * inverse;
    unit.z = v.z * inverse;
    return unit;
}
inline float LengthFromZ(const cSPVector3& v) { return sqrtf(v.z * v.z + v.y * v.y + v.x * v.x); }
inline cSPVector3 Normalized(const cSPVector3& v) { return Scaled(v, 1.0f / LengthFromZ(v)); }
inline cQuat SpinAbout(const cSPVector3& axis, float angle)
{
    const float s = sinf(angle);
    const float c = cosf(angle);
    const cSPVector3 v = Scaled(axis, s);
    return cQuat(v.x, v.y, v.z, c);
}

// @ 0x00e6ff60
void FUN_00e6ff60(cEntity* cell, float a2, float a3, uint32 a4, unsigned char a5, float dt)
{
    if ((cell->mTimer23c -= dt) > 0.0f) {
        FUN_00e6eec0(dt, a2, a3, a4, 0);
        return;
    }

    double r = sMathRandom.RandomDoubleUniform() * 0.0625;
    if (r >= 0.0625)
        r = 0.0625;
    else if (r < 0.0)
        r = 0.0;
    cell->mTimer23c = (float)(r + kQuarter);

    // straight ahead first
    cSPVector3 direction = Negated((const cSPVector3&)kAxisY);
    const cSPVector3& ahead = (const cSPVector3&)mig59acb0::port59aed0::Rotate((const cVec3&)direction, (const cQuat&)cell->mQuat);
    direction.x = ahead.x;
    direction.y = ahead.y;
    direction.z = 0.0f;

    int ids[0x200];
    int count = FUN_00e87360(gspCellGame->mpWorld, &cell->mX, (const float*)&direction, 1.5f, cell->mScale, ids, 0x200);
    int tries = 0;
    while (count > 1 && tries < 10 && !FUN_00e56dc0(ids, count, gspCellGame->mAvatarCellIndex, a5)) {
        // something is in the way: try a random direction
        cSPVector3 random;
        RandomDirection3((float*)&random);
        random.z = 0.0f;
        const cSPVector3 unit = (const cSPVector3&)NormalizedSafe(random);
        random = unit;
        direction = random;
        count = FUN_00e87360(gspCellGame->mpWorld, &cell->mX, (const float*)&direction, 1.5f, cell->mScale, ids, 0x200);
        ++tries;
    }

    if (tries == 10) {
        (VectorBase&)cell->mPosA = (const VectorBase&)cell->mX;
        cell->mDone = 1;
    } else {
        if (cell->field174 == 0) {
            const cSPVector3 facing = Negated(direction);
            cQuat orientation;
            (rw::math::fpu::QuaternionTemplate<float, 0>&)cell->mQuat = *(const rw::math::fpu::QuaternionTemplate<float, 0>*)QuaternionFromFacingAndUp((float*)&orientation, (const float*)&facing, kCellUp);
        }
        const cSPVector3 target = Sum((const cSPVector3&)cell->mX, Scaled(direction, 10.0f));
        cell->mPosA = target.x;
        cell->mPosB = target.y;
        cell->mPosC = target.z;
        cell->mDone = 0;
    }
    FUN_00e6eec0(dt, a2, a3, a4, 0);
}

// ---------------------------------------------------------------- 0x00e702d0
// The vector class of the chase helper: operators return by value, SV carries the user copy constructor.
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    Vec3& operator+=(const Vec3& v) { x += v.x; y += v.y; z += v.z; return *this; }
};
struct SV : Vec3 {
    SV(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    SV(const SV& v) { x = v.x; y = v.y; z = v.z; }
};
struct Vec3Pod { float x, y, z; };
inline Vec3 operator-(const Vec3& a, const Vec3& b) { return Vec3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline Vec3 Scale(const Vec3& v, float s) { return Vec3(v.x * s, v.y * s, v.z * s); }
inline Vec3 Div1(const Vec3& v, float s) { return Scale(v, 1.0f / s); }
inline float SqLenZ(const Vec3& v) { return v.z * v.z + v.y * v.y + v.x * v.x; }
Vec3 Normalize(const Vec3& v);                                          // 0x00436ce0
inline cEntity* CellAtRef(int index) { cObjectPool& cells = gspCellGame->mCells; return (cEntity*)cells.GetSafe(index); }

// @ 0x00e702d0
void FUN_00e702d0(cEntity* cell, CellRecordBase* other, float dt)
{
    if (cell->mTimer1ec > 0.0f) {
        cell->mTimer1ec -= dt;
        return;
    }

    cEntity* target = CellAtRef(cell->mHandle1e8);
    if (!target)
        return;

    float dist = ((const Vec3&)cell->mX - (const Vec3&)target->mX).Length();
    if (dist > 0.2f) {
        (Vec3Pod&)cell->mPosA = (const Vec3Pod&)target->mX;
        cell->mDone = 0;
        FUN_00e6eec0(dt, 1.5f, 1.0f, FUN_00e67c40(cell, other), 0);
        return;
    }

    cEntity* av = CellAtRef(gspCellGame->mAvatarCellIndex);
    if (av) {
        SV delta((const Vec3&)av->mX - (const Vec3&)cell->mX);
        if (!(SqLenZ(delta) > 36.0f)) {
            cell->mDone = 1;
            (Vec3&)cell->mAccumX += Div1(Scale(Normalize(delta), 6.0f), dt);
            cell->mTimer1ec = 1.0f;
        }
    }
}

// ---------------------------------------------------------------- 0x00e704b0
// @ 0x00e704b0
void FUN_00e704b0(cEntity* cell, CellRecordBase* other, float dt)
{
    cEntity* target = CellAtRef(cell->mHandle1dc);
    if (!target)
        return;

    // circle the target, two units away from it
    const cSPVector3& centre = (const cSPVector3&)target->mX;
    cSPVector3 direction = (const cSPVector3&)mig59acb0::port59aed0::Rotate(
        (const cVec3&)Difference((const cSPVector3&)cell->mX, centre), SpinAbout((const cSPVector3&)kCellUp, dt * 2.5f));
    const cSPVector3 position = Sum(centre, Scaled(Normalized(direction), 2.0f));
    cell->mPosA = position.x;
    cell->mPosB = position.y;
    cell->mPosC = position.z;
    cell->mDone = 0;
    FUN_00e6eec0(dt, 0.5f, 1.0f, FUN_00e67c40(cell, other), 0);
}
