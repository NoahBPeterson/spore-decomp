// Slice s011fbbf0: fill a range of float shader constants with the identity colour and zeros.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"

extern "C" void* __cdecl _alloca(unsigned int);

struct ShaderConstant {
    float x, y, z, w;
    ShaderConstant(float _x, float _y, float _z, float _w) : x(_x), y(_y), z(_z), w(_w) {}
};
struct ShaderDevice { void** mpVtable; };
typedef long (__stdcall *SetShaderConstantF)(ShaderDevice*, unsigned int, const float*, unsigned int);

extern const unsigned int* g_maxShaderConstants;   // 0x016f65b4 points at the device limit
extern ShaderDevice* g_shaderDevice;               // 0x016f89d0 IDirect3DDevice9*

// @ 0x011fbbf0
void ResetShaderConstants(unsigned int start, unsigned int count)
{
    const unsigned int* const limits = g_maxShaderConstants;
    ShaderConstant* constants = (ShaderConstant*)_alloca(count * 16);
    unsigned int used = *limits < count ? *limits : count;
    unsigned int i = 0;
    for (; i < used; ++i)
        constants[i] = ShaderConstant(1.0f, 0.0f, 0.0f, 0.0f);
    for (; i < count; ++i)
        constants[i] = ShaderConstant(0.0f, 0.0f, 0.0f, 0.0f);
    ((SetShaderConstantF)g_shaderDevice->mpVtable[0x178 / 4])(g_shaderDevice, start, (const float*)constants, count);
}
