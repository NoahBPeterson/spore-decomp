// src/game/cmn/sclcptch.cpp.cpp -- migrated from match/slices/s01142a20/s01142a20.cpp
// Voice detune / pitch helpers from the RenderWare 4 audio core.  Function bodies keep the
// slice's code; each function keeps its '// @ 0xVA' marker.

#include "types.h"

extern "C" void* g_sndvoices;     // 0x16e7c78  voice record array (0x84)
extern "C" uint8_t g_15bffe0[];   // 0x15bffe0
extern "C" uint8_t g_15bfee0[];   // 0x15bfee0

// @ 0x01143310
extern "C" int iSNDdetunetolinear(int cents)
{
    int scale = 0x1000;
    while (cents >= 1200) {
        cents -= 1200;
        scale <<= 1;
    }
    while (cents <= -1200) {
        cents += 1200;
        scale >>= 1;
    }
    int r = (cents * 0x369d) >> 0x10;
    if (r < -0xff)
        r = -0xff;
    if (r < 0)
        return ((g_15bffe0[r] + 0x100) * scale) >> 9;
    return ((g_15bfee0[r] + 0x100) * scale) >> 8;
}

// @ 0x011433b0
extern "C" void FUN_011433b0(int index)
{
    char* v = (char*)g_sndvoices + index * 0x84;
    if (*(int16_t*)(v + 0x7e) == 0) {
        int pitch = *(int16_t*)(v + 0x7c);
        int p = *(int*)(v + 0x78);
        if (p != 0) {
            pitch += ((*(int8_t*)(*(uint8_t*)(v + 0x68) + p) - 0x40)
                      * (int)*(int16_t*)(v + 0x26)) >> 6;
        }
        *(int16_t*)(v + 0x7e) = (int16_t)iSNDdetunetolinear((uint32_t)pitch);
    }
    *(int16_t*)(v + 0x82) = (int16_t)((*(uint16_t*)(v + 0x80) * *(uint16_t*)(v + 0x7e)) >> 0xc);
}
