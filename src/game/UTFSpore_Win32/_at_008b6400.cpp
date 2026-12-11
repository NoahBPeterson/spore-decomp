// Functions near 0x008b6400 whose own source file is not known yet.
#include "types.h"
typedef uint8_t uint8; typedef int16_t int16; typedef uint16_t uint16;

struct tsiMemObject;
struct InputStream;

#pragma intrinsic(strcmp)

#pragma optimize("y", off)

#pragma optimize("y", on)

// @ 0x008b6b50
extern "C" int16 backwardsATOI(const uint8* p)
{
    const uint8* q = p + 1;
    uint16 v = 0;
    while (*q == ' ')
        --q;
    while (*q >= '0' && *q <= '9')
        --q;
    ++q;
    while (*q >= '0' && *q <= '9') {
        v = (uint16)(v * 10 + (*q - '0'));
        ++q;
    }
    return (int16)v;
}

static inline int ff_ishex(uint8 c)
{
    return (c >= '0' && c <= '9') || (c >= 'A' && c <= 'F') || (uint8)(c - 'a') < 6;
}

static inline uint8 ff_nib(uint8 c)
{
    return c <= '9' ? (uint8)(c - '0') : (c <= 'F' ? (uint8)(c - 0x37) : (uint8)(c - 0x57));
}

struct T1Blob {
    tsiMemObject* mem;            // 0x00
    int   f4;                     // 0x04
    int   base;                   // 0x08
    int   limit;                  // 0x0c
    int   off;                    // 0x10
    char  pad14[0x2c - 0x14];
    char* str;                    // 0x2c
};

