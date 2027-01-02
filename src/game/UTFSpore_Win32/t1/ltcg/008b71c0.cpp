// Link-time build of Type1BuildChar 0x008b71c0 (tools/matching/ltcg.py). Retail keeps the address of subrs[idx] in a register
// across the call of backwardsATOI: under /GL + link /LTCG the compiler sees that this callee only reads memory.
// backwardsATOI (0x008b6b50, src/game/UTFSpore_Win32/_at_008b6400.cpp) has the standard convention in retail, so it is exported.
#include "types.h"
typedef uint8_t uint8; typedef int16_t int16; typedef uint16_t uint16;
#pragma comment(linker, "/EXPORT:_backwardsATOI")
#pragma comment(linker, "/EXPORT:?Type1BuildChar@@YAXPAUT1Class@@PAEHHPAUT1Outline@@H@Z")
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
