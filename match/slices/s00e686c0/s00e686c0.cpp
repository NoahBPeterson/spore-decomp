// Slice s00e686c0 -- SP cell TU (SPCellGame.obj): enemy/candidate selection helpers.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast (cell TU; no /EHsc).
//
// These are (mostly) static helpers of the big Cell TU.  A "cell" is the large
// simulated object: position at +0x4c, radius +0x58, orientation matrix +0x5c,
// key at +0xfc, level at +0x358, effect group at +0x35c.  Several helpers take a
// "filter" record (two floats + six condition bytes) and several use a per-stage
// handle selected by GetLevelHandle.
#include "types.h"
#include <math.h>

typedef unsigned char u8;

// ------------------------------------------------------------------ math
struct Vector3 {
    float x, y, z;
    Vector3() {}
    Vector3(float a, float b, float c) : x(a), y(b), z(c) {}
};

// ------------------------------------------------------------------ game objects
struct LevelInfo {
    char pad0[0x1c];
    int mStage;              // +0x1c  (passed to sGetSourceLevel; +0x7c selects the stage)
    char pad20[0x7c - 0x20];
    int mStageIndex;         // +0x7c  selects cell+0x248 / +0x194 / +0xe0
};

struct ObjectPool {
    void* Get(int handle) const;      // 0x00b72210 (thiscall, ret 4)
};

struct CellKey { int a, b, c; };

// A per-shape record inside CellInfo (stride 0x48).
struct CellRecord {
    int     mType;       // +0x00
    Vector3 mVec;        // +0x04
    char    pad10[0x34 - 0x10];
    float   mRadius;     // +0x34
    char    pad38[0x48 - 0x38];
};

struct CellInfo {
    int mCount;              // +0x00
    int mF04;                // +0x04
    CellRecord mRecords[64];
    char  pad1208[0x1214 - 0x1208];
    int   mF1214;            // +0x1214
    int   mF1218;            // +0x1218
    char  pad121c[0x124c - 0x121c];
    float mF124c;            // +0x124c
    char  pad1250[0x1260 - 0x1250];
    float mF1260;            // +0x1260
    char  pad1264[0x1268 - 0x1264];
    float mF1268;            // +0x1268
    char  pad126c[0x1284 - 0x126c];
    int   mF1284;            // +0x1284
    int   mF1288;            // +0x1288
};

// The two-float + six-byte "conditions" record produced by 0xe68b30 and read by
// 0xe68870 / 0xe68910.
struct CellFilter {
    float f0;    // +0x00
    float f4;    // +0x04
    char  b8;    // +0x08
    char  b9;    // +0x09
    char  bA;    // +0x0a
    char  bB;    // +0x0b
    char  bC;    // +0x0c
    char  bD;    // +0x0d
};

struct cCell {
    int      mHandle;        // +0x000
    char     pad04[0x48 - 0x04];
    short    mFlags;         // +0x048
    short    mVersion;       // +0x04a
    Vector3  mPosition;      // +0x04c
    float    mRadius;        // +0x058
    float    mOrient[9];     // +0x05c
    char     pad80[0x90 - 0x80];
    Vector3  mVelocity;      // +0x090
    char     pad9c[0xfc - 0x9c];
    int      mKeyA;          // +0x0fc
    int      mKeyB;          // +0x100
    int      mKeyC;          // +0x104
    int      mType;          // +0x108
    char     pad10c[0x112 - 0x10c];
    char     mFlag112;       // +0x112
    char     pad113[0x15c - 0x113];
    float    mF15c;          // +0x15c
    char     pad160[0x17c - 0x160];
    char     mFlag17c;       // +0x17c
    char     pad17d[0x189 - 0x17d];
    char     mFlag189;       // +0x189
    char     pad18a[0x248 - 0x18a];
    int      mGfxID;         // +0x248
    char     pad24c[0x2fc - 0x24c];
    int      mF2fc;          // +0x2fc
    char     mFlag300;       // +0x300
    char     mFlag301;       // +0x301
    char     pad302[0x358 - 0x302];
    int      mLevel;         // +0x358
    int      mEffectGroup;   // +0x35c
    int      mEffect;        // +0x360
    int      mObstacle;      // +0x364
};

struct cCellGame {
    char pad0[0x1c];
    ObjectPool mCells;             // +0x001c
    char pad20[0x411c - 0x20];
    int midPlayerCell;             // +0x411c
    char pad4120[0x514c - 0x4120];
    float mF514c;                  // +0x514c
    char pad5150[0x5190 - 0x5150];
    LevelInfo* mpLevelInfo;        // +0x5190
};

extern cCellGame* gspCellGame;         // 0x016b3c04
extern const float kLevelSize[];       // 0x01483bd0
extern const float g_1485720;          // 1.0f
extern const float g_13eb95c;          // 3.0f
extern const float g_1485378;          // threshold
extern const float g_13ebc4c;          // 60.0f
extern const float g_13eb1bc;          // -1.0f
extern const Vector3 gCellWorldCenter; // 0x016b3c28
extern const float gCellTileOrient[12]; // 0x016b3dac (9 used)

// ------------------------------------------------------------------ callees
extern int g_1483c14[];                // 0x01483c14 level value table (stride 7 dwords)
extern int g_1483c34[];                // 0x01483c34 level threshold table (stride 7 dwords)
extern int g_1483e60;                  // 0x01483e60 special (level 1000)

float FUN_00e837c0(int key, float f);                     // 0x00e837c0
cCell* FUN_00e52910(cCell* c);                            // 0x00e52910 (out of line here)
CellInfo* FUN_00e679e0(CellKey key);                      // 0x00e679e0
bool FUN_00e57460(cCell* a, cCell* b);                    // 0x00e57460
int  FUN_00e573e0(cCell* a, cCell* b);                    // 0x00e573e0
bool FUN_00e68470(cCell* a, cCell* b);                    // 0x00e68470
bool FUN_00e685f0(cCell* c);                              // 0x00e685f0
bool FUN_00e685b0(cCell* c);                              // 0x00e685b0
bool FUN_00e68630(cCell* c);                              // 0x00e68630
int  FUN_00e87260(int group, const void* pos, float radius, int* out, int max, int mask); // 0x00e87260
int  FUN_00e4cce0(int id);                                // 0x00e4cce0 LayerCatalog_GetEntry
bool FUN_00e52960();                                      // 0x00e52960
void FUN_00e68000(cCell* c, int index, void* msg);        // 0x00e68000

// Inlined copy of 0xe52910 (also emitted out of line as FUN_00e52910).
__forceinline char* GetLevelHandle(cCell* c)
{
    char* p;
    switch (gspCellGame->mpLevelInfo->mStageIndex) {
    case 0:
        p = (char*)c + 0x248;
        if (*(int*)p == -1)
            p = (char*)c + 0xe0;
        break;
    case 1:
        p = (char*)c + 0xe0;
        break;
    case 2:
        p = (char*)c + 0x194;
        if (*(int*)p == -1)
            p = (char*)c + 0xe0;
        break;
    default:
        p = (char*)c + 0xe0;
        break;
    }
    return p;
}

__forceinline cCell* PoolGet(int handle)
{
    return (cCell*)((const ObjectPool*)((char*)gspCellGame + 0x1c))->Get(handle);
}

bool FUN_00e68cd0(cCell* c);                              // 0x00e68cd0

// A vector whose copies keep the components apart; the point tests of 0x00e68d20 build all their results in it.
struct PointVector {
    float x, y, z;
    PointVector() {}
    PointVector(const PointVector& v) : x(v.x), y(v.y), z(v.z) {}
    PointVector(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    PointVector(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
__forceinline float LengthSquared(const PointVector& v) { return v.x * v.x + v.y * v.y + v.z * v.z; }
__forceinline float Length(const PointVector& v) { return (float)sqrt((double)LengthSquared(v)); }
__forceinline PointVector Difference(const PointVector& a, const PointVector& b) { return PointVector(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline PointVector Scaled(const float& s, const PointVector& v) { return PointVector(s * v.x, s * v.y, s * v.z); }
__forceinline PointVector Sum(const PointVector& a, const PointVector& b)
{
    PointVector r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
__forceinline PointVector Rotated(PointVector v, const float* m)
{
    return PointVector(v.x * m[0] + v.y * m[3] + v.z * m[6], v.x * m[1] + v.y * m[4] + v.z * m[7], v.x * m[2] + v.y * m[5] + v.z * m[8]);
}
__forceinline bool IsWithin(const PointVector& a, const PointVector& b, float distance)
{
    return LengthSquared(Difference(a, b)) < distance * distance;
}
inline const float& Max(const float& a, const float& b) { return a < b ? b : a; }

// Whether a point lies within a distance of a cell: of one of its solid parts (outIdx is that part), or, without a
// model, of its sphere (outIdx -1). outDist is the distance to that surface, 0 inside.
// @ 0x00e68d20
bool FUN_00e68d20(cCell* c, const Vector3& pt, float extra, int* outIdx, float* outDist)
{
    if (c->mKeyA != 0 && c->mGfxID != 0) {
        const CellInfo* info = FUN_00e679e0(*(CellKey*)&c->mKeyA);
        const int count = info->mCount;
        for (int i = 0; i < count; ++i) {
            if (info->mRecords[i].mType == 0xc || (info->mRecords[i].mType == 2 && c->mHandle != gspCellGame->midPlayerCell)) {
                PointVector offset(info->mRecords[i].mVec);
                if (c->mFlags & 2) {
                    const PointVector r = Rotated(offset, c->mOrient);
                    offset.x = r.x;
                    offset.y = r.y;
                    offset.z = r.z;
                }
                const PointVector center = Sum(*(const PointVector*)&c->mPosition, Scaled(c->mRadius, offset));
                const float radius = info->mRecords[i].mRadius * c->mRadius;
                if (IsWithin(center, *(const PointVector*)&pt, radius + extra)) {
                    *outIdx = i;
                    *outDist = Max(0.0f, Length(Difference(center, *(const PointVector*)&pt)) - radius);
                    return true;
                }
            }
        }
        return false;
    }
    *outIdx = -1;
    *outDist = Max(0.0f, Length(Difference(*(const PointVector*)&c->mPosition, *(const PointVector*)&pt)) - c->mRadius);
    const PointVector difference = Difference(*(const PointVector*)&c->mPosition, *(const PointVector*)&pt);
    const float reach = c->mRadius + extra;
    return LengthSquared(difference) < reach * reach;
}

// @ 0x00e69000
void FUN_00e69000(cCell* ref, const void* pt, float extra, int* outHandle, int* outIdx,
                  float* outDist, int* exclude, int excludeCount)
{
    int buf[0x200];
    int n = FUN_00e87260(ref->mEffectGroup, pt, ref->mRadius + extra, buf, 0x200, 0);
    *outDist = extra;
    *outHandle = 0;
    for (int i = 0; i < n; i++) {
        int h = buf[i];
        if (h == ref->mHandle)
            continue;
        bool excluded = false;
        for (int j = 0; j < excludeCount; j++) {
            if (exclude[j] == h) {
                excluded = true;
                break;
            }
        }
        if (excluded)
            continue;
        ObjectPool* cells = &gspCellGame->mCells;
        cCell* obj = (cCell*)cells->Get(h);
        if (!FUN_00e52960())
            continue;
        if (obj->mFlag17c == 1)
            continue;
        if (FUN_00e573e0(ref, obj) == 4 && obj->mType != FUN_00e4cce0(0x16))
            continue;
        if (FUN_00e68cd0(obj))
            continue;
        int oi;
        float od;
        if (!FUN_00e68d20(obj, *(const Vector3*)pt, extra, &oi, &od))
            continue;
        if (*outDist > od) {
            *outHandle = buf[i];
            *outIdx = oi;
            *outDist = od;
        }
    }
}


struct Position_e69190 {
    float x, y, z;
    __forceinline Position_e69190(const Vector3& v) : x(v.x), y(v.y), z(v.z) {}
    __forceinline Position_e69190(const Position_e69190& v) : x(v.x), y(v.y), z(v.z) {}
};
struct Row_e69190 {
    float x, y, z;
    __forceinline Row_e69190() {}
    __forceinline Row_e69190(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Rotation_e69190 {
    Row_e69190 xAxis, yAxis, zAxis;
    __forceinline Rotation_e69190() {}
    __forceinline Rotation_e69190(const float* p) { xAxis = Row_e69190(p[0], p[1], p[2]); yAxis = Row_e69190(p[3], p[4], p[5]); zAxis = Row_e69190(p[6], p[7], p[8]); }
    __forceinline Rotation_e69190& operator=(const Rotation_e69190& r)
    {
        xAxis = r.xAxis;
        yAxis = r.yAxis;
        zAxis = r.zAxis;
        return *this;
    }
};
struct Transform_e69190 {                          // SP::cSPTransform
    unsigned short mFlags;                         // +0x00
    unsigned short mModificationCount;             // +0x02
    Position_e69190 mTranslation;                  // +0x04
    float mScale;                                  // +0x10
    Rotation_e69190 mRotation;                     // +0x14
    __forceinline Transform_e69190() : mFlags(0), mModificationCount(0), mTranslation(gCellWorldCenter), mScale(1.0f), mRotation(gCellTileOrient) {}
};
struct ShapeRecord_e69190 { int mType; char mPad04[0x44]; };
struct ShapeList_e69190 {
    int mnCount;
    int mPad04;
    ShapeRecord_e69190 mRecords[1];                // +0x08
};

// @ 0x00e69190
// Finds the nearest cell to any of a cell's mouths, and which mouth and shape it is nearest to.
void FUN_00e69190(cCell* cell, float range, int* outShape, int* outHandle, int* outIndex, int* exclude, int excludeCount)
{
    *outHandle = 0;
    *outShape = -1;
    *outIndex = -1;
    float best = range;
    ShapeList_e69190* const shapes = (ShapeList_e69190*)FUN_00e679e0(*(CellKey*)&cell->mKeyA);
    for (int i = 0; i < shapes->mnCount; ++i) {
        if (shapes->mRecords[i].mType != 6)
            continue;
        Transform_e69190 transform;
        FUN_00e68000(cell, i, (float*)&transform);
        const Position_e69190 position = transform.mTranslation;
        int handle;
        int index;
        float distance;
        FUN_00e69000(cell, &position, range, &handle, &index, &distance, exclude, excludeCount);
        if (handle && best >= distance) {
            *outShape = i;
            *outHandle = handle;
            *outIndex = index;
            best = distance;
        }
    }
}

#pragma float_control(precise, on)
