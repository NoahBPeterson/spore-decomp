// Functions near 0x0082f9a0 whose own source file is not known yet.
#include "types.h"

extern char g_vtblContentValidation;   // 0x13ec458

struct ShadowDesc {
    uint32_t mode1;   // +0x00
    uint32_t mode2;   // +0x04
    uint32_t f8;      // +0x08
    uint32_t fc;      // +0x0c
    uint32_t f10;     // +0x10
    float    s14;     // +0x14
    float    s18;     // +0x18
    float    s1c;     // +0x1c
    float    s20;     // +0x20
    uint32_t f24;     // +0x24

    void SetMode1(int mode);                 // 0x00830280
    __declspec(noinline) void SetMode2(int mode);   // 0x00830150
};

__declspec(noinline) void ShadowDesc::SetMode2(int mode)
{
    mode2 = mode;
    switch (mode) {
    case 1: s1c = 0.0004f; s20 = 0.25f;  return;
    case 2: s1c = 0.0003f; s20 = 0.5f;   return;
    case 3: s1c = 0.0002f; s20 = 0.75f;  return;
    case 4: s1c = 0.0001f; s20 = 1.0f;   return;
    case 5: s1c = 0.0f;    s20 = 1.25f;  return;
    case 6: s1c = 0.0f;    s20 = 1.5f;   return;
    case 7: s1c = 0.0f;    s20 = 1.85f;  return;
    case 8: s1c = 0.0f;    s20 = 2.35f;  return;
    case 9: s1c = 0.0f;    s20 = 3.15f;  return;
    }
}

struct cSPUIStdDrawableImageInfo {
    void *vptr;        // +0x00
    char  pad[0x94];
    void *QueryInterface(unsigned id);   // 0x00830430
};

extern char g_vtblContentValidation;   // 0x13ec458

