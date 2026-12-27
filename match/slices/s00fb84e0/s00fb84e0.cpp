// Slice s00fb84e0: the planet surface-colour / texture painter of Spore's scenario
// planet editor. A per-instance colouriser object holds a 6x float4 paint matrix and a
// bank of colour stops read out of a property bag, and exposes HSL-scaled stop colours
// plus a texture-driven ramp lookup used to shade the planet surface. Also here: the
// tile resampling kernel, the paint-texture build wrapper, and the model-refresh hook.
//
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"
#include "sse_helpers.h"
#include <math.h>

typedef unsigned char  u8;
typedef unsigned short u16;
typedef unsigned int   u32;
typedef signed char    i8;
typedef short          i16;
typedef int            i32;

// ---- colour value class ------------------------------------------------------
// Three-float colour passed by value: the original forwards exactly these three
// scalars in the low stack slots and copies them with movss / fld-fstp.
struct ColorRGB {
    float r, g, b;
    ColorRGB() {}
    ColorRGB(float rr, float gg, float bb) : r(rr), g(gg), b(bb) {}
    ColorRGB(const ColorRGB& o) : r(o.r), g(o.g), b(o.b) {}
    ColorRGB& operator=(const ColorRGB& o) { r = o.r; g = o.g; b = o.b; return *this; }
};
inline ColorRGB operator-(const ColorRGB& a, const ColorRGB& b) { return ColorRGB(a.r - b.r, a.g - b.g, a.b - b.b); }
inline ColorRGB operator*(const ColorRGB& a, float s) { return ColorRGB(a.r * s, a.g * s, a.b * s); }
inline ColorRGB operator+(const ColorRGB& a, const ColorRGB& b) { return ColorRGB(a.r + b.r, a.g + b.g, a.b + b.b); }
struct Vec3 { float x, y, z; };

extern const ColorRGB g_16d6710;                                    // 0x016d6710

void __cdecl RGBToHSL(ColorRGB c, float* h, float* s, float* l);    // 0x67ff30

// =============================================================== callees
// Texture lock / unlock (0x11ef750 / 0x11ef880);
// both callees clean their own stack arguments.
struct PropBag   { float* GetFloat(); };                            // 0x41ea70
struct RasterLockInfo {
    u8* bits;                                                       // +0x00
    u32 unk04;
    u32 unk08;
    u32 rowPitch;                                                   // +0x0c
    u32 slicePitch;                                                 // +0x10
    u32 unk14;
    u32 depth;                                                      // +0x18
};
struct TexDevice {
    int  Lock(int a, int b, RasterLockInfo* out);                   // 0x11ef750
    void Unlock(RasterLockInfo* info);                              // 0x11ef880
};

void* __cdecl FUN_0067dd60();                                       // 0x67dd60

// ---- in-slice cross references ----------------------------------------------
ColorRGB ScaleHSL(ColorRGB c, float sS, float sL);                  // 0xfb8fc0
ColorRGB ScaleHSLDiv(ColorRGB c, float dS, float dL, bool flag);    // 0xfb90b0

// =============================================================== painter object
struct PlanetColor {
    u8    pad00[4];
    void* mpDoc;          // +0x04 document / model owner (holds two scale floats)
    u8    pad08[0x2c - 0x08];
    float f2c;            // +0x2c ramp modulation source
    float f30;            // +0x30 ramp coordinate
    u8    pad34[0x120 - 0x34];
    float f120;           // +0x120
    float f124;           // +0x124
    u8    pad128[0x268 - 0x128];
    ColorRGB stop0;       // +0x268 colour stop 0
    ColorRGB stop1;       // +0x274 colour stop 1
    ColorRGB stop2;       // +0x280 colour stop 2
    ColorRGB stop3;       // +0x28c colour stop 3
    u8    pad298[0x2c0 - 0x298];
    float f2c0, f2c4, f2c8, f2cc, f2d0, f2d4, f2d8, f2dc,
          f2e0, f2e4, f2e8, f2ec, f2f0;   // +0x2c0 .. +0x2f0 stop parameters
    u8    pad2f4[0x328 - 0x2f4];
    void* mp328;          // +0x328 device owning the ramp texture
    u8    pad32c[0x494 - 0x32c];
    float mPaint[24];     // +0x494 paint matrix (6 float4 rows)
    u8    pad4f4[0x5b8 - 0x4f4];
    void* mpProp;         // +0x5b8 property bag

    float SampleRampScaled(float t, float scale);  // 0xfb8830
    float GetRampFraction();                       // 0xfb88d0
    void  InitPaintMatrix();                       // 0xfb8a10
    void  ReadProperties();                        // 0xfb8ae0
    void  SampleColor(float* out, float t);        // 0xfb8dd0
};

// =============================================================== kernels
// one 32-bit pixel of a 256x256 tile; the kernels leave the fourth byte alone
struct TilePixel { u8 c[4]; };

// @ 0x00fb84e0
void ResampleTiles(int base, int param_2)
{
    // Blends one pixel per row with its left neighbour, bottom row first: the column moves left by one every four
    // rows, and the weights take the quarter steps in between.
    for (int i = 0; i < 256; ++i) {
        TilePixel (*const tile)[256] = (TilePixel (*)[256])base;
        const int shift = i >> 2;
        const int left = 4 - (i & 3);
        const int right = 4 - left;
        tile[255 - i][param_2 - shift].c[0] = (u8)((tile[255 - i][param_2 - shift - 1].c[0] * left + tile[255 - i][param_2 - shift].c[0] * right) >> 2);
        tile[255 - i][param_2 - shift].c[1] = (u8)((tile[255 - i][param_2 - shift - 1].c[1] * left + tile[255 - i][param_2 - shift].c[1] * right) >> 2);
        tile[255 - i][param_2 - shift].c[2] = (u8)((tile[255 - i][param_2 - shift - 1].c[2] * left + tile[255 - i][param_2 - shift].c[2] * right) >> 2);
    }
}

// =============================================================== sampling

// @ 0x00fb8dd0
void PlanetColor::SampleColor(float* out, float t)
{
    void* m = this->mp328;
    if ((*(u8*)((u8*)m + 4) & 1) == 0) {
        void* g = FUN_0067dd60();
        ((void (__thiscall*)(void*, void*))*(void**)(*(char**)g + 0x34))(g, m);
    }
    TexDevice* const dev = *(TexDevice**)m;

    const float fr = GetRampFraction();
    const int idx = SseFloorToInt(fr);
    const int base = SseRoundToInt(t * 255.0f);
    const float frac = fr - idx;

    ColorRGB A = g_16d6710;
    ColorRGB B = g_16d6710;

    RasterLockInfo info;
    if (dev->Lock(1, 0, &info)) {
        const u8* const bits = info.bits;
        const u8* p = bits + ((base << 8) + idx) * 4;
        A.r = p[2] * (1.0f / 255.0f);
        A.g = p[1] * (1.0f / 255.0f);
        A.b = p[0] * (1.0f / 255.0f);
        const u8* q = bits + ((base << 8) + SseFloorToInt(191.5f)) * 4;
        B.r = q[2] * (1.0f / 255.0f);
        B.g = q[1] * (1.0f / 255.0f);
        B.b = q[0] * (1.0f / 255.0f);
        dev->Unlock(&info);
    }

    *(ColorRGB*)out = (A - B) * frac + B;
}
