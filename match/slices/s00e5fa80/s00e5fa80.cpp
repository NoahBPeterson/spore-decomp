// Slice s00e5fa80 -- SPGonzago/SPCellGame.obj (cell stage): random cell extents,
// the "lookat target position" resolver, and a couple of small update helpers.
// Module flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast  (cell TU; no /EHsc)
#include "types.h"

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

extern float gDirA[3];                 // 0x015a7c40
extern float gRotDir[3];               // 0x015a7c28

// ---------------------------------------------------------------- helpers
float* FUN_00e5eb20(void* out, int cell);              // 0x00e5eb20
void  FUN_00e5aab0(float* out, int id);                // 0x00e5aab0
char  FUN_00e5aae0(float* out);                        // 0x00e5aae0 (out in ESI)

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

