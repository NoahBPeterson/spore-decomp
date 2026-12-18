// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /GS- /Isrc/game/include
// Speed scale for a velocity: `this` holds the allowed range (lo, hi) of the half-speed and the
// allowed half-horizontal speed; the velocity sits at arg+0x554. Returns the factor to scale it by.
#include "types.h"
#include <math.h>

extern "C" float g_1471064;   // 0.5
extern "C" float g_1477aac;   // speed below which no range scaling is done
extern "C" float g_1485720;   // default scale

struct Mover {
    char  pad[0x554];
    float vx, vy, vz;         // +0x554
};

struct SpeedLimits {
    float mLow;               // +0
    float mHigh;              // +4
    float mHorizontalMax;     // +8
    float ComputeScale(const Mover* m);
};

// @ 0x00ce6960
float SpeedLimits::ComputeScale(const Mover* m)
{
    float scale = g_1485720;
    float x = m->vx;
    float y = m->vy;
    float z = m->vz;
    float xx = x * x;
    float yy = y * y;
    float speed = sqrtf(xx + yy + z * z) * g_1471064;
    if (speed > g_1477aac) {
        if (mLow > speed)
            scale = mLow / speed;
        else if (speed > mHigh)
            scale = mHigh / speed;
    }
    float scaled = sqrtf(xx + yy) * scale;
    float horizontal = scaled * g_1471064;
    if (horizontal > mHorizontalMax)
        scale = scale * (mHorizontalMax / horizontal);
    return scale;
}
