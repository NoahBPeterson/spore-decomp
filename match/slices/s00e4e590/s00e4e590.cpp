// Sum of the four grid cells around a world position in the fluid's 20 x 15 scalar grid (at fluid + 0x1d020).
struct FluidParticles {
    char pad[0x1d020];
    float mScalar[20 * 15];
};

#include "sse_helpers.h"
extern float g_16b3c88;   // cell grid origin X
extern float g_16b3c8c;   // cell grid origin Y
extern float g_15a7b9c;   // inverse cell size X
extern float g_15a7ba0;   // inverse cell size Y
extern float g_1483bbc;   // largest grid X coordinate (19.999985)
extern float g_1483bb8;   // largest grid Y coordinate (14.999985)

// 0x00e4dd20: maps a world position to grid coordinates. A TU-local function: c2 passes the
// output pointer in EAX.
// @ 0x00e4dd20
static __declspec(noinline) void __cdecl FUN_00e4dd20(float* out, float* in)
{
    out[0] = (in[0] - g_16b3c88) * g_15a7b9c;
    out[1] = (in[1] - g_16b3c8c) * g_15a7ba0;
    out[0] = SseClamp(out[0], 0.0f, g_1483bbc);
    out[1] = SseClamp(out[1], 0.0f, g_1483bb8);
}
// 0x00e4e170: splits a grid coordinate into cell index, two weights and a neighbour step.
void __cdecl FUN_00e4e170(float coord, int lo, int count, int* pCell, float* pWeight,
                          float* pWeightOther, int* pStep);

// @ 0x00e4e590
float __cdecl FluidParticlesSumScalar(FluidParticles* fluid, const float* pos)
{
    float g[2];
    FUN_00e4dd20(g, (float*)pos);

    int ix, iy, dx = 0, dy = 0;
    float wxa = 0.0f, wxb = 0.0f, wya = 0.0f, wyb = 0.0f;
    FUN_00e4e170(g[0], 0, 0x14, &ix, &wxa, &wxb, &dx);
    FUN_00e4e170(g[1], 0, 0xf, &iy, &wya, &wyb, &dy);

    const float* v = fluid->mScalar;
    return v[iy * 20 + ix + dx] + v[iy * 20 + ix] + v[(iy + dy) * 20 + ix] + v[(iy + dy) * 20 + ix + dx];
}
