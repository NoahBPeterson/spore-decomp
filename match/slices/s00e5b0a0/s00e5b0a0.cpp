#include "game/types.h"

extern "C" double __cdecl asin(double);
#pragma intrinsic(asin)

extern float gPi_00e5b0a0;
extern float gQuarterPi_00e5b0a0;

float FUN_00e50c50(float a);
float FUN_00e50cb0(float a, float b, float* out);
void __cdecl FUN_00e5aff0(float* out, float angle);

static float AngleOf_00e5b0a0(float x, float y)
{
    float r = (float)asin((double)x);
    if (y > 0.0f)
        return r;
    if (r < 0.0f)
        return -gPi_00e5b0a0 - r;
    return gPi_00e5b0a0 - r;
}

// @ 0x00e5b0a0
float* __cdecl FUN_00e5b0a0(float* out, const float* dir, const float* from, float t)
{
    if (dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2] < 1.52587890625e-05f) {
        out[0] = from[0];
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float dx = dir[0] - from[0];
    float dy = dir[1] - from[1];
    float dz = dir[2] - from[2];
    if (dx * dx + dy * dy + dz * dz < 1.52587890625e-05f) {
        out[0] = from[0];
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float a = AngleOf_00e5b0a0(dir[0], dir[1]);
    float b = AngleOf_00e5b0a0(from[0], from[1]);
    float delta;
    float sign = FUN_00e50cb0(b, a, &delta);
    if (delta >= gQuarterPi_00e5b0a0 * 1.1f) {
        out[0] = from[0];
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float next = FUN_00e50c50(sign * t + b);
    if (FUN_00e50cb0(b, next, &delta) != sign)
        next = b;
    FUN_00e5aff0(out, next);
    return out;
}
