#include "types.h"

extern "C" double __cdecl asin(double);
#pragma intrinsic(asin)

extern float g_15a7c24;
extern float g_15a7c1c;
extern float gK_14851ec;
extern "C" float g_13ef54c;

float FUN_00e50c50(float a);
float FUN_00e50cb0(float a, float b, float* out);
void __cdecl FUN_00e5aff0(float* out, float angle);

static float AngleOf_00e5b0a0(float x, float y)
{
    float r = (float)asin((double)x);
    if (y > 0.0f)
        return r;
    if (r < 0.0f)
        return -g_15a7c24 - r;
    return g_15a7c24 - r;
}

// @ 0x00e5b0a0
float* __cdecl FUN_00e5b0a0(float* out, const float* dir, const float* from, float t)
{
    if (dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2] < gK_14851ec) {
        out[0] = from[0];
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float fx = from[0];
    float dx = dir[0] - fx;
    float fy = from[1];
    float diry = dir[1];
    float dy = diry - fy;
    float dz = dir[2] - from[2];
    if ((dy * dy + dx * dx) + dz * dz < gK_14851ec) {
        out[0] = fx;
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float a = (float)asin((double)dir[0]);
    float ta = g_15a7c24;
    if (diry > 0.0f)
        ta = a;
    else {
        if (a < 0.0f)
            ta = -ta;
        ta = ta - a;
    }
    float b = (float)asin((double)fx);
    float tb = g_15a7c24;
    if (fy > 0.0f)
        tb = b;
    else {
        if (b < 0.0f)
            tb = -tb;
        tb = tb - b;
    }
    float delta;
    float sign = FUN_00e50cb0(ta, tb, &delta);
    if (delta >= g_15a7c1c * g_13ef54c) {
        out[0] = fx;
        out[1] = from[1];
        out[2] = from[2];
        return out;
    }
    float next = FUN_00e50c50(diry * t + sign);
    if (FUN_00e50cb0(next, tb, &delta) != sign)
        next = tb;
    FUN_00e5aff0(out, next);
    return out;
}
