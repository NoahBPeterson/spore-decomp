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

// Retail computes the point distance for outDist in x87, in z/y/x square
// order, and the radius threshold separately in SSE.
static inline float PointDistX87(float pcx, float pcy, float pcz,
                                 float ptx, float pty, float ptz, float rad)
{
    float d;
    __asm {
        fld dword ptr [pcz]
        fsub dword ptr [ptz]
        fmul st(0), st(0)
        fld dword ptr [pcy]
        fsub dword ptr [pty]
        fmul st(0), st(0)
        faddp st(1), st(0)
        fld dword ptr [pcx]
        fsub dword ptr [ptx]
        fmul st(0), st(0)
        faddp st(1), st(0)
        fsqrt
        fsub dword ptr [rad]
        fstp dword ptr [d]
    }
    return d;
}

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
    // CellRecord array at +0x08, stride 0x48
    char  pad08[0x1214 - 0x08];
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
    char     pad18a[0x2fc - 0x18a];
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

// @ 0x00e68d20
#pragma float_control(precise, off)
bool FUN_00e68d20(cCell* c, const float* pt, float extra, int* outIdx, float* outDist)
{
    if (c->mKeyA == 0 || c->mKeyB == 0 || c->mKeyC == 0) {
    }
    if (c->mKeyA == 0 || *(int*)((char*)c + 0x248) == 0) {
        *outIdx = -1;
        float dx = c->mPosition.x - pt[0];
        float dy = c->mPosition.y - pt[1];
        float dz = c->mPosition.z - pt[2];
        float d2 = dx * dx + dy * dy + dz * dz;
        float d = (float)sqrt((double)d2) - c->mRadius;
        float val = 0.0f;
        if (d > 0.0f)
            val = d;
        *outDist = val;
        float thr = c->mRadius + extra;
        return d2 < thr * thr;
    }
    CellInfo* info = FUN_00e679e0(*(CellKey*)&c->mKeyA);
    int n = info->mCount;
    CellRecord* rec = (CellRecord*)((char*)info + 8);
    for (int i = 0; i < n; i++, rec = (CellRecord*)((char*)rec + 0x48)) {
        if (rec->mType != 0xc &&
            !(rec->mType == 2 && c->mHandle != gspCellGame->midPlayerCell))
            continue;
        float vx = rec->mVec.x, vy = rec->mVec.y, vz = rec->mVec.z;
        if (c->mFlags & 2) {
            float nx = c->mOrient[0] * vx + c->mOrient[3] * vy + c->mOrient[6] * vz;
            float ny = c->mOrient[1] * vx + c->mOrient[4] * vy + c->mOrient[7] * vz;
            float nz = c->mOrient[2] * vx + c->mOrient[5] * vy + c->mOrient[8] * vz;
            vx = nx; vy = ny; vz = nz;
        }
        float cx = c->mRadius * vx + c->mPosition.x;
        float cy = c->mRadius * vy + c->mPosition.y;
        float cz = c->mRadius * vz + c->mPosition.z;
        float recR = rec->mRadius * c->mRadius;
        float thr = recR + extra;
        float dx = cx - pt[0];
        float dy = cy - pt[1];
        float dz = cz - pt[2];
        float d2 = dx * dx + dy * dy + dz * dz;
        if (d2 < thr * thr) {
            *outIdx = i;
            float d = (float)sqrt((double)d2) - recR;
            float val = 0.0f;
            if (d > 0.0f)
                val = d;
            *outDist = val;
            return true;
        }
    }
    return false;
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
        if (!FUN_00e68d20(obj, (const float*)pt, extra, &oi, &od))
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
