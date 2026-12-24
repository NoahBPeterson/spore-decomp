// Slice s00e5fa80 -- SPGonzago/SPCellGame.obj (cell stage): random cell extents,
// the "lookat target position" resolver, and a couple of small update helpers.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (cell TU; no /EHsc)
#include "types.h"
#include <float.h>

typedef uint8_t  uint8;
typedef uint16_t uint16;
typedef uint32_t uint32;

#define I(p,o) (*(int*)((char*)(p) + (o)))
#define F(p,o) (*(float*)((char*)(p) + (o)))
#define B(p,o) (*(uint8*)((char*)(p) + (o)))
#define GF(a)  (*(float*)(a))
#define GI(a)  (*(int*)(a))

struct ObjectPool {                    // cSPObjectPool at gspCellGame + 0x1c
    void* Get(int id);                 // 0x00b72210
    void* GetSafe(int id);             // 0x00b721d0
};
extern char* gspCellGame;              // 0x016b3c04

struct RandomLCG {                     // EA::Random::RandomLinearCongruential
    uint32 RandomUint32Uniform(uint32 range);   // 0x00a68fb0
    double RandomDoubleUniform();               // 0x009360d0
    // a value in [0, limit]
    double RandomDoubleUniform(double limit)
    {
        double result = RandomDoubleUniform() * limit;
        if (result >= limit)
            result = limit;
        else if (result < 0.0)
            result = 0.0;
        return result;
    }
};
extern RandomLCG gRandomLCG;           // 0x01601760

extern float gDirA[3];                 // 0x015a7c40
extern float gRotDir[3];               // 0x015a7c28

// ---------------------------------------------------------------- helpers
// 0x00e5fa00 SP::sBlockExtentFill: retail takes `a` in ecx and `b` in eax (compiler-chosen registers; the level is
// a + b), then pushes `flags` and `out` (ret 8).
int   FUN_00e5fa00(int a, int b, int flags, void* out);
float* FUN_00e5eb20(void* out, int cell);              // 0x00e5eb20
void  FUN_00e5aab0(float* out, int id);                // 0x00e5aab0
char  FUN_00e5aae0(float* out);                        // 0x00e5aae0 (out in ESI)

// @ 0x00e5fa80  counts/sums the per-type cell limits into a 5-float stride array
// (the destination base arrives in EDI, a custom register ABI)
int FUN_00e5fa80(void* self, float* out)
{
    int n = 0;
    int a = FUN_00e5fa00((int)self, 2, 0, out + n * 5);
    n += a;
    int b = FUN_00e5fa00((int)self, 1, 0, out + n * 5);
    n += b;
    int c = FUN_00e5fa00((int)self, 0, 0, out + n * 5);
    n += c;
    int d = FUN_00e5fa00((int)self, -1, 0, out + n * 5);
    n += d;
    int e1 = FUN_00e5fa00((int)self, 4, 1, out + n * 5);
    n += e1;
    int e2 = FUN_00e5fa00((int)self, 3, 1, out + n * 5);
    n += e2;
    int e3 = FUN_00e5fa00((int)self, 2, 1, out + n * 5);
    n += e3;
    int e4 = FUN_00e5fa00((int)self, 1, 1, out + n * 5);
    n += e4;
    int e5 = FUN_00e5fa00((int)self, 0, 1, out + n * 5);
    return n + e5;
}

struct cExtentPoint {
    float x, y, z;
    cExtentPoint() {}
    cExtentPoint(float px, float py, float pz) : x(px), y(py), z(pz) {}
};

struct cExtents {                      // axis-aligned box, empty by default
    cExtentPoint mMin;                 // +0x00
    cExtentPoint mMax;                 // +0x0c
    void Clear()
    {
        mMin = cExtentPoint(FLT_MAX, FLT_MAX, FLT_MAX);
        mMax = cExtentPoint(-FLT_MAX, -FLT_MAX, -FLT_MAX);
    }
};

// @ 0x00e5fb50  SP::sRandomExtents
cExtents sRandomExtents(const cExtents& bounds, float size)
{
    cExtents result;
    result.Clear();
    float room = 1.0f - size;
    float u = gRandomLCG.RandomDoubleUniform(room);
    double v = gRandomLCG.RandomDoubleUniform(room);
    result.mMin.x = (bounds.mMax.x - bounds.mMin.x) * u + bounds.mMin.x;
    result.mMin.y = (bounds.mMax.y - bounds.mMin.y) * v + bounds.mMin.x;
    result.mMin.z = 0.0f;
    result.mMax.x = (bounds.mMax.x - bounds.mMin.x) * size + result.mMin.x;
    result.mMax.y = (bounds.mMax.y - bounds.mMin.y) * size + result.mMin.y;
    result.mMax.z = 0.0f;
    return result;
}

// @ 0x00e5fc90  resolve a cell's lookat/target position from a mode selector
float* FUN_00e5fc90(float* out, int cell, int mode, int id)
{
    float dx, dy, dz;
    float rx, ry, rz;

    switch (mode) {
    case 1: {
        float tmp[3];
        float* p = FUN_00e5eb20(tmp, cell);
        dx = p[0];
        dy = p[1];
        dz = p[2];
        break;
    }
    case 2:
        dx = F(cell, 0x68) * gRotDir[1] + F(cell, 0x74) * gRotDir[2] + F(cell, 0x5c) * gRotDir[0];
        dy = F(cell, 0x6c) * gRotDir[1] + F(cell, 0x78) * gRotDir[2] + F(cell, 0x60) * gRotDir[0];
        dz = F(cell, 0x70) * gRotDir[1] + F(cell, 0x7c) * gRotDir[2] + F(cell, 0x64) * gRotDir[0];
        break;
    case 3:
        rx = F(cell, 0x4c) - (F(cell, 0x68) * gRotDir[1] + F(cell, 0x74) * gRotDir[2] +
                              F(cell, 0x5c) * gRotDir[0]) * 10.0f;
        ry = F(cell, 0x50) - (F(cell, 0x6c) * gRotDir[1] + F(cell, 0x78) * gRotDir[2] +
                              F(cell, 0x60) * gRotDir[0]) * 10.0f;
        rz = F(cell, 0x54) - (F(cell, 0x70) * gRotDir[1] + F(cell, 0x7c) * gRotDir[2] +
                              F(cell, 0x64) * gRotDir[0]) * 10.0f;
        goto store;
    case 4:
    case 5:
    case 6:
    case 7:
    case 8: {
        void* o = ((ObjectPool*)((char*)gspCellGame + 0x1c))->GetSafe(id);
        if (o != 0) {
            FUN_00e5aab0(out, id);
            return out;
        }
        /* fallthrough */
    }
    case 0:
        dx = gDirA[0];
        dy = gDirA[1];
        dz = gDirA[2];
        break;
    case 9:
        out[0] = F(cell, 8);
        out[1] = F(cell, 0xc);
        out[2] = F(cell, 0x10);
        return out;
    case 10: {
        float tmp[3];
        if (FUN_00e5aae0(tmp)) {
            out[0] = tmp[0];
            out[1] = tmp[1];
            out[2] = tmp[2];
            return out;
        }
        out[0] = F(cell, 0x4c);
        out[1] = F(cell, 0x50);
        out[2] = F(cell, 0x54);
        return out;
    }
    case 0xb: {
        void* o = ((ObjectPool*)((char*)gspCellGame + 0x1c))->GetSafe(I(gspCellGame, 0x411c));
        if (o != 0) {
            out[0] = F(o, 0x4c);
            out[1] = F(o, 0x50);
            out[2] = F(o, 0x54);
            return out;
        }
        out[0] = F(cell, 0x4c);
        out[1] = F(cell, 0x50);
        out[2] = F(cell, 0x54);
        return out;
    }
    default:
        out[0] = F(cell, 0x4c);
        out[1] = F(cell, 0x50);
        out[2] = F(cell, 0x54);
        return out;
    }

    rx = F(cell, 0x4c) + dx * 10.0f;
    ry = F(cell, 0x50) + dy * 10.0f;
    rz = F(cell, 0x54) + dz * 10.0f;
store:
    out[0] = rx;
    out[1] = ry;
    out[2] = rz;
    return out;
}

