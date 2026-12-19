// Slice s008914c0 -- EA::Text T2K (Type 2000) font kerning pair.
//
// Reads the pair's kern value for the current glyph (sfnt kern table, swapped keys
// when the flags carry either of the two direction bits) and converts the two
// resulting FUnit values to float (FUnits * 0x142ea58).  Everything runs under the
// font mutex at +0x28; when the sfnt has no kern table or the glyph is the
// missing-glyph sentinel (+0xc0 == 1), both outputs are zeroed and false is
// returned.
// Callees: 0x008cd810 (sfnt kern lookup) and 0x008bfdb0 (T2K_TransformXFunits).
// Flags: /O2 /MD /Gy /EHsc /TP /arch:SSE /fp:fast
#include "types.h"

typedef int32_t  int32;
typedef uint16_t uint16;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

// 0x008cd810 -- kern lookup(sfnt, keyA, keyB, &outA, &outB); both out pointers are
// caller-popped and the return value is the kern value (0 when it has no pair).
// It is a local helper of the original object, so it carries the custom
// ecx = sfnt / dx = keyB convention of its callers.
int GetSfntClassKernValue_008cd810(
    void* sfnt, int keyA, int keyB, int* outA, int* outB);

// 0x008bfdb0 -- T2K_TransformXFunits(t, units, outScaled, outRounded).
extern "C" void __cdecl T2K_TransformXFunits_008bfdb0(
    void* t, int units, int* outScaled, int* outRounded);

extern float g_142ea58;   // 0x0142ea58

struct cachedGlyph_008914c0 {
    char pad_000[0x184];
    void* mpSfnt;               // +0x184
};

struct Font_008914c0 {
    char                  pad_000[0x28];
    unsigned              mMutex[6];       // +0x028  CRITICAL_SECTION
    char                  pad_040[0xc0 - 0x40];
    int                   mbMissingGlyph;  // +0x0c0
    char                  pad_0c4[0x15c - 0xc4];
    cachedGlyph_008914c0* mpGlyph;         // +0x15c

    bool GetKerningPair(int a, int b, float* outA, float* outB, int flags);
};

struct KernVec2 { float x, y; };
int SfntKernPair_008cd810(void* sfnt, uint16 keyA, uint16 keyB, int16_t* outX, int16_t* outY);   // 0x008cd810
extern "C" void __cdecl T2K_TransformXFunits_008bfdb0s(void* t, int16_t units, int* outX, int* outY);   // 0x008bfdb0
struct FontKern_008914c0 : Font_008914c0 { bool GetKerning(uint16 a, uint16 b, KernVec2* out, int flags, int unused); };
// @ 0x008914c0
bool FontKern_008914c0::GetKerning(uint16 a, uint16 b, KernVec2* out, int flags, int unused)
{
    EnterCriticalSection(mMutex);
    bool ok = false;
    if (*(int*)((char*)mpGlyph->mpSfnt + 0x74) != 0 && mbMissingGlyph != 1) {
        int16_t kernX, kernY;
        if (flags % 2) { uint16 t = a; a = b; b = t; } const uint16 first = a, second = b;
        SfntKernPair_008cd810(mpGlyph->mpSfnt, first, second, &kernX, &kernY);
        if (kernX != 0) {
            int x, y;
            T2K_TransformXFunits_008bfdb0s(mpGlyph, kernX, &x, &y);
            const float scale = g_142ea58; out->x = x * scale; out->y = y * scale;
            ok = true;
        }
    }
    if (!ok) { out->x = 0.0f; out->y = 0.0f; }
    LeaveCriticalSection(mMutex);
    return ok;
}