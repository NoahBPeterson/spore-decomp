// Slice s0067cf20: uploads a 4x4 matrix (the current one, when set) as shader constants.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

struct Vec4f { float x, y, z, w; };
struct Mat4f { Vec4f r[4]; };

#include "IShaderDevice.h"

extern "C" const Mat4f* g_16f6eac;   // current matrix, may be null
extern "C" IShaderDevice* g_16f89d0; // device slot

// @ 0x0067cf20
void __cdecl FUN_0067cf20(unsigned startRegister, int unused, int bVertex)
{
    Mat4f m;
    const Mat4f* src = g_16f6eac;
    if (src) {
        for (int i = 0; i < 4; ++i) {
            m.r[i].x = src->r[i].x;
            m.r[i].y = src->r[i].y;
            m.r[i].z = src->r[i].z;
            m.r[i].w = src->r[i].w;
        }
    }
    IShaderDevice* dev = g_16f89d0;
    if (bVertex)
        dev->SetVertexShaderConstantF(startRegister, &m.r[0].x, 4);
    else
        dev->SetPixelShaderConstantF(startRegister, &m.r[0].x, 4);
}
