// Cell game: eases a cell's drawn position towards its target and hands it to the cell's animated model.
#include "types.h"
#include "SP/cObjectPool.h"
#include "SPGonzago/StandInCallees.h"

extern void* g_16b3c04;                        // 0x016b3c04 (cCellGame*)
extern void* g_16b3c08;                        // 0x016b3c08

struct Vec3_s00e5ac10 {
    float x, y, z;
    Vec3_s00e5ac10() {}
    Vec3_s00e5ac10(float a, float b, float c) : x(a), y(b), z(c) {}
    void operator*=(float s) { x *= s; y *= s; z *= s; }
    Vec3_s00e5ac10& operator+=(const Vec3_s00e5ac10& b) { x += b.x; y += b.y; z += b.z; return *this; }
};
inline Vec3_s00e5ac10 operator-(const Vec3_s00e5ac10& a, const Vec3_s00e5ac10& b) { return Vec3_s00e5ac10(a.x - b.x, a.y - b.y, a.z - b.z); }

struct cCellView_s00e5ac10 {
    char    pad_000[0xfc];                     // +0x000 .. +0xfb
    int     mNumber;                               // +0x0fc
    char    pad_100[0x12c - 0x100];            // +0x100 .. +0x12b
    Vec3_s00e5ac10 mTarget;                     // +0x12c
    Vec3_s00e5ac10 mCurrent;                    // +0x138
    char    pad_144[0x248 - 0x144];            // +0x144 .. +0x247
    void*   mGfxHandle;                              // +0x248
    char    pad_24c[0x35c - 0x24c];            // +0x24c .. +0x35b
    int     mTreeHandle;                              // +0x35c
};

struct cGameView_s00e5ac10 {
    char    pad_000[0x4100];                   // +0x0000 .. +0x40ff
    int     mField4100;                             // +0x4100
};

// @ 0x00e5ac10
void __cdecl FUN_00e5ac10(cCellView_s00e5ac10* obj)
{
    if (obj->mTreeHandle == ((cGameView_s00e5ac10*)g_16b3c04)->mField4100 || obj->mNumber == 0)
        return;

    Vec3_s00e5ac10 d = obj->mTarget - obj->mCurrent;
    d *= 0.1f;
    obj->mCurrent += d;

    if (obj->mGfxHandle != 0 && obj->mNumber != 0) {
        cObjectPool* table = (cObjectPool*)((char*)g_16b3c08 + 0x168);
        char* p = (char*)table->At((unsigned int)obj->mGfxHandle);
        cAnimatingCreature_s00a0_27a0* c = *(cAnimatingCreature_s00a0_27a0**)(p + 0x24);
        if (c != 0)
            c->SetMode((const int*)&obj->mCurrent, 1);
    }
}
