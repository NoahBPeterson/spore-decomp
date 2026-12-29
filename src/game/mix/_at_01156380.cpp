// src/game/mix/_at_01156380.cpp -- SND mixer module: global table release and rebase.

#include "rw/audio/core/System.h"

namespace rw { namespace audio { namespace core { extern System* gSystem; } } }  // 0x016e61a8

void AudioLock();    // 0x01133450
void AudioUnlock();  // 0x01133460

extern "C" void* g_16f16d0;          // 0x016f16d0  azimuth-to-speaker table
extern "C" int   g_015c3828[6];      // 0x015c3828
extern "C" int   g_016f16d4[6];      // 0x016f16d4

// @ 0x01156380
void FUN_01156380(void) {
    AudioLock();
    void* p = g_16f16d0;
    if (p != 0)
        rw::audio::core::gSystem->Free(p, 0);
    g_16f16d0 = 0;
    AudioUnlock();
}

// six words of 0x015c3828.. offset by the argument into 0x016f16d4..
// @ 0x01156480
void FUN_01156480(int param_1) {
    g_016f16d4[0] = g_015c3828[0] + param_1;
    g_016f16d4[1] = g_015c3828[1] + param_1;
    g_016f16d4[2] = g_015c3828[2] + param_1;
    g_016f16d4[3] = g_015c3828[3] + param_1;
    g_016f16d4[4] = g_015c3828[4] + param_1;
    g_016f16d4[5] = g_015c3828[5] + param_1;
}
