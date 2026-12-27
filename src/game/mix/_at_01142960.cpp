// cl 15.00.  /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "game/types.h"
#include "rw/audio/core/System.h"

namespace rw { namespace audio { namespace core { extern System* gSystem; } } }
using rw::audio::core::System;

extern "C" void* g_mixvoices;                 // 0x016e8174
extern "C" int g_numChannels;                 // 0x015bfe38
extern "C" uint8_t g_numOutputs;              // 0x016e8079
extern "C" unsigned char gMixChannelAccumulator[];   // 0x016e8170 (holds a float*)
extern "C" unsigned char gMixOutputAccumulator[];    // 0x016e8158 (floats)
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

// @ 0x01142960
extern "C" void MIX_stop(int voice)
{
    int v = voice * 92 + (int)g_mixvoices;
    int i = 0;
    if (g_numChannels > i) {
        do {
            int accumulator = *(int*)gMixChannelAccumulator;
            *(float*)((char*)accumulator + i * 4) = *(float*)((char*)*(int*)((char*)v + 52) + i * 4) * *(float*)((char*)v + 60) + *(float*)((char*)accumulator + i * 4);
            i = i + 1;
        } while (i < g_numChannels);
    }
    int out = 0;
    if (g_numOutputs > (unsigned char)out) {
        int source = v + 4;
        int count;
        do {
            *(float*)((char*)(out * 4) + (int)gMixOutputAccumulator) = *(float*)(char*)source * *(float*)((char*)v + 60) + *(float*)((char*)(out * 4) + (int)gMixOutputAccumulator);
            _ReadWriteBarrier();
            count = g_numOutputs;
            out = out + 1;
            source = source + 4;
        } while (out < count);
    }
    int next;
    do {
        int node = *(int*)((char*)v + 64);
        int release = *(int*)((char*)node + 4);
        if (release != 0) {
            ((void (__cdecl*)(int))release)(node);
        }
        System* system = (System*)rw::audio::core::gSystem;
        next = *(int*)((char*)*(int*)((char*)v + 64) + 8);
        system->Free((void*)*(int*)((char*)v + 64), 0);
        *(int*)((char*)v + 64) = next;
    } while (next != 0);
    *(unsigned char*)(char*)v = 0;
}
