// Slice s00779790: uploads (width, height, 1/width, 1/height) for the bound textures as shader constants.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast /Isrc/game/include

#include "../s0067cf20/IShaderDevice.h"

struct Texture { char pad[0xc]; unsigned short mWidth; unsigned short mHeight; };
struct TexInfo { float w, h, invW, invH; };

extern "C" float g_1485720;           // 1.0f
extern "C" TexInfo g_1632c08;         // default for an unbound slot
extern "C" Texture* g_16f5c58[8];     // bound textures
extern "C" IShaderDevice* g_16f89d0; // device slot

// @ 0x00779790
void __cdecl FUN_00779790(unsigned startRegister, unsigned count, int bVertex)
{
    TexInfo info[8];
    for (unsigned i = 0; i < count; ++i) {
        Texture* t = g_16f5c58[i];
        if (t) {
            info[i].w = (float)t->mWidth;
            info[i].h = (float)t->mHeight;
            info[i].invW = g_1485720 / info[i].w;
            info[i].invH = g_1485720 / info[i].h;
        } else {
            info[i] = g_1632c08;
        }
    }
    IShaderDevice* dev = g_16f89d0;
    if (bVertex)
        dev->SetVertexShaderConstantF(startRegister, &info[0].w, count);
    else
        dev->SetPixelShaderConstantF(startRegister, &info[0].w, count);
}
