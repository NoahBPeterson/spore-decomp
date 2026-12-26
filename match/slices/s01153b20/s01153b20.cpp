// RenderWare 4 audio core (slice s01153b20): the second Pan3D/HPF/mix-ramp method set
// (twin of s01152b70 with different field offsets and constants), plus the EA Thread
// device-watchdog atomics and rw::audio::core::Mixer::HandleBufferStatusUnavailable.
// Built with VS2008 SP1 (cl 15.00.30729.01) at /arch:SSE /fp:fast: the float bodies use
// scalar SSE (movss/mulss/comiss) plus x87 fcos/fsin/fsqrt/fyl2x, so they only match
// cl 15.00 with fast floats.
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast

#include "types.h"
#include <math.h>
#include <intrin.h>
#include <xmmintrin.h>

// ---------------------------------------------------------------------------
// extern free helpers
// ---------------------------------------------------------------------------
extern void* __cdecl operator_new_arr(void* dst, int zero, int size);                     // 0x011e073e
extern void  __cdecl FUN_01163620(void* dst, int count, float a, float b, int c, int d);  // 0x01163620 MixRampLinear
extern void  __cdecl FUN_01163520(void* dst, int count, float a, float b, int c, int d);  // 0x01163520 MixRampSqrt
extern void  __cdecl FUN_011633f0(void* dst, int count, float a, float b, int c, int d);  // 0x011633f0 MixRampSin
extern void  __fastcall FUN_011544d0(int self);                                             // 0x011544d0, in src/game/plugins/pan3d.cpp
extern "C" void* __cdecl FUN_00922920(void);                                               // 0x00922920

// ---------------------------------------------------------------------------
// thiscall callees that live elsewhere in the image (resolved by their FUN_<va> name)
// ---------------------------------------------------------------------------
struct ThreadParams
{
    void FUN_00922900(void);                          // 0x00922900
};

// ---------------------------------------------------------------------------
// EA Thread device watchdog object (the atomic flags live at +0x10)
// ---------------------------------------------------------------------------
struct ThreadObj
{
    void FUN_01154730(int value);                     // 0x01154730 atomic OR
    void FUN_01154770(int value);                     // 0x01154770 atomic AND
    void FUN_011547b0(void);                          // 0x011547b0
    void FUN_011547e0(void);                          // 0x011547e0
    void FUN_01154800(void);                          // 0x01154800 watchdog loop
    void FUN_011548d0(void);                          // 0x011548d0 start watchdog thread
    void FUN_00922f30(void* fn, void* arg, void* params, void* prio); // 0x00922f30
};

// ---------------------------------------------------------------------------
// rw::audio::core::Mixer (only the buffer-status handler is in this slice)
// ---------------------------------------------------------------------------
namespace rw { namespace audio { namespace core {

class Mixer
{
public:
    unsigned int HandleBufferStatusUnavailable(int sampleBuffer, int system, int numSamples);
};

}}}

// ---------------------------------------------------------------------------
// @ 0x011541e0
// ---------------------------------------------------------------------------
uint32_t __cdecl FUN_011541e0(int self, int ctx)
{
    float sr = *(float*)(*(int*)(ctx + 0x30018) + 0xc);

    if (*(uint8_t*)(self + 0x68) == 1)
    {
        *(float*)(self + 0x5c) = *(float*)(self + 0x64);
        *(float*)(self + 0x50) = *(float*)(self + 0x38);
        *(double*)(self + 0x48) = *(double*)(self + 0x30);
        *(uint8_t*)(self + 0x6a) = *(uint8_t*)(self + 0x40);
        *(float*)(self + 0x60) = *(float*)(self + 0x3c);
        int n = (int)(*(float*)(self + 0x38) * sr);
        *(int*)(self + 0x54) = n;
        if (n < 1)
            *(int*)(self + 0x54) = 1;
        *(uint8_t*)(self + 0x69) = 1;
        *(uint8_t*)(self + 0x68) = 0;
    }

    if (*(uint8_t*)(self + 0x69) == 1)
    {
        int off = 0;
        bool doBlock = true;
        if (*(double*)(self + 0x48) != 0.0)
        {
            float t = (float)((*(double*)(self + 0x48) - *(double*)(ctx + 0x30000)) * sr);   // rounded to float, then truncated
            off = _mm_cvtt_ss2si(_mm_set_ss(t));
            if (off >= 0x100)
                doBlock = false;
        }
        if (doBlock)
        {
            int neg = -off;
            int lim = *(int*)(self + 0x54) - 1;
            *(int*)(self + 0x58) = neg;
            if (neg > lim)
            {
                *(uint8_t*)(self + 0x69) = 0;
            }
            else
            {
                if (neg > 0)
                    *(int*)(self + 0x58) = 0;
                *(uint8_t*)(self + 0x69) = 2;
            }
        }
    }

    int node0c = *(int*)(ctx + 0x3000c);
    float* ramp = *(float**)(*(int*)(ctx + 0x30010) + 4);

    if (*(uint8_t*)(self + 0x69) == 0 || *(uint8_t*)(self + 0x69) == 1)
    {
        if (*(float*)(self + 0x64) == 1.0f)
            return 1;
        for (int i = 0; i < 0x100; i++)
            ramp[i] = *(float*)(self + 0x64);
    }
    else
    {
        float a = *(float*)(self + 0x5c);
        float b = *(float*)(self + 0x60);
        int c = *(int*)(self + 0x58);
        int d = *(int*)(self + 0x54);
        uint8_t m = *(uint8_t*)(self + 0x6a);
        if (m == 0)
            FUN_01163620(ramp, 0x100, a, b, c, d);
        else if (m == 1)
            FUN_01163520(ramp, 0x100, a, b, c, d);
        else
            FUN_011633f0(ramp, 0x100, a, b, c, d);
        *(int*)(self + 0x58) += 0x100;
        if (*(int*)(self + 0x58) >= *(int*)(self + 0x54))
            *(uint8_t*)(self + 0x69) = 0;
    }

    for (uint32_t ch = 0; ch < *(uint8_t*)(self + 0x20); ch++)
    {
        float* dst = (float*)(*(int*)(node0c + 4) + *(uint16_t*)(node0c + 0xe) * ch * 4);
        for (int i = 0; i < 0x100; i++)
            dst[i] = dst[i] * ramp[i];
    }

    float last = ramp[0xff];
    *(float*)(self + 0x64) = last;
    *(float*)(self + 0x28) = last;
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x011548c0
// ---------------------------------------------------------------------------
uint32_t __cdecl FUN_011548c0(int self)
{
    ((ThreadObj*)self)->FUN_01154800();
    return 0;
}

// ---------------------------------------------------------------------------
// @ 0x011548d0
// ---------------------------------------------------------------------------
void ThreadObj::FUN_011548d0(void)
{
    FUN_01154770(-1);
    FUN_01154730(2);

    uint8_t params[0x18];
    ((ThreadParams*)params)->FUN_00922900();
    params[0x10] = 0;
    *(const char**)(params + 0x14) = "RwAudioCore Device WatchDog";
    void* prio = FUN_00922920();
    FUN_00922f30((void*)&FUN_011548c0, (void*)this, params, prio);
}

// ---------------------------------------------------------------------------
// @ 0x01154920  rw::audio::core::Mixer::HandleBufferStatusUnavailable
// ---------------------------------------------------------------------------
unsigned int rw::audio::core::Mixer::HandleBufferStatusUnavailable(int sampleBuffer, int system,
                                                                   int numSamples)
{    float f = *(float*)(sampleBuffer + 0x28);
    if (f > *(float*)(sampleBuffer + 0x30))
        *(float*)(sampleBuffer + 0x30) = f;

    if (*(float*)(sampleBuffer + 0x2c) >= *(float*)(sampleBuffer + 0x30))
    {
        *(uint8_t*)(sampleBuffer + 0x45) = 0;
        return 0;
    }

    *(float*)(sampleBuffer + 0x2c) = (float)numSamples + *(float*)(sampleBuffer + 0x2c);
    int node = *(int*)((char*)this + 0x3000c);
    for (uint32_t i = 0; i < *(uint8_t*)(system + 0x21); i++)
    {
        void* dst = (void*)(*(int*)(node + 4) + *(uint16_t*)(node + 0xe) * i * 4);
        operator_new_arr(dst, 0, numSamples * 4);
    }
    *(int*)((char*)this + 0x30020) = numSamples;
    return 1;
}
