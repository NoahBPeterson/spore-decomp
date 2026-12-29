// src/game/plugins/peakingiir2.cpp: the peaking filter plug-in. Retail reloads values after its calls of the shared biquad
// functions (0x0114f100, 0x0114f4f0, in pan3d.cpp), so it does not see their bodies: a source file of its own.
#include "game/types.h"
#include <math.h>

typedef float f32;
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
struct AudioChannelBuffer {
    char  pad0[4];
    f32*  mpSamples;   // +0x04
    char  pad8[0x0E - 0x08];
    u16   muStride;    // +0x0E
};
struct AudioProcessContext {
    char  pad00000[0x30000];
    char  pad30000[0x0C];
    AudioChannelBuffer* mpSrcBuffer;  // +0x3000C
    AudioChannelBuffer* mpDstBuffer;  // +0x30010
    AudioChannelBuffer* mpAuxBuffer;  // +0x30014
    void* mpFormat;                   // +0x30018
    u32   muMixerCpuCycles;           // +0x3001C
    s32   mNumSamples;                // +0x30020
    f32   mfSampleRate;               // +0x30024
    f32   mfResampleGain;             // +0x30028
    u8    mbChannelCount;             // +0x3002C
};
struct AudioFormat {
    char pad0[0x0C];
    f32  mfSampleRate; // +0x0C
};
// Direct-form biquad history: the last two inputs and the last two outputs.
struct IirSlot
{
    f32 mX1;
    f32 mX2;
    f32 mY1;
    f32 mY2;

    void Clear();                                                // 0x0114f4f0
    void Iir2Filter(f32* dst, const f32* src, const f32* coef);  // 0x0114f100
};
struct PeakingIir2 {
    char pad0[0x21];
    u8   mbChannelCount;    // +0x21
    char pad22[0x28 - 0x22];
    f32  mfCutoffFreq;      // +0x28
    char pad2c[0x30 - 0x2C];
    f32  mfGain;            // +0x30
    char pad34[0x38 - 0x34];
    f32  mfQ;               // +0x38
    char pad3c[0x40 - 0x3C];
    f32  mState[6][4];      // +0x40 .. +0x9F
    s32  mbActive;          // +0xA0
    f32  mfA1;              // +0xA4
    f32  mfA2;              // +0xA8
    f32  mfB0;              // +0xAC
    f32  mfB1;              // +0xB0
    f32  mfB2;              // +0xB4
    f32  mfLastOmega;       // +0xB8
    f32  mfLastGain;        // +0xBC
    f32  mfLastQ;           // +0xC0

    void CalculateFilterCoefficients(f32 omega, f32 gain, f32 q);  // 0x0114ee60
    int  Process(AudioProcessContext* ctx);                        // 0x0114ef10
};

// @ 0x0114ee60
void PeakingIir2::CalculateFilterCoefficients(f32 omega, f32 gain, f32 q)
{
    const f32 c = cosf(omega);
    const f32 s = sinf(omega);

    const f32 sOver2Q = s / (q * 2.0f);
    const f32 A = sqrtf(gain);
    const f32 alpha = sOver2Q / A;
    const f32 k = 1.0f / (alpha + 1.0f);

    mfA1 = k * (c * -2.0f);
    mfA2 = (1.0f - alpha) * k;
    mfB0 = (1.0f + (A * sOver2Q)) * k;
    mfB1 = k * (c * -2.0f);
    mfB2 = (1.0f - (A * sOver2Q)) * k;
}

// @ 0x0114ef10
int __cdecl PeakingIir2Process(PeakingIir2* self, AudioProcessContext* ctx)
{
    const f32 KF_TWO_PI = 6.2831855f;
    const f32 KF_OMEGA_HI = 3.1384511f;
    const f32 KF_OMEGA_LO = 0.003141593f;
    const f32 KF_Q_MIN = 0.2f;
    const f32 KF_Q_MAX = 20.0f;

    f32 omega = self->mfCutoffFreq / ((AudioFormat*)ctx->mpFormat)->mfSampleRate * KF_TWO_PI;
    if (omega < KF_OMEGA_LO)
        omega = KF_OMEGA_LO;
    else if (omega > KF_OMEGA_HI)
        omega = KF_OMEGA_HI;

    const f32 gain = self->mfGain;
    if (gain == 1.0f)
    {
        if (self->mbActive == 1)
        {
            for (u32 ch = 0; ch < self->mbChannelCount; ++ch)
                ((IirSlot*)self->mState[ch])->Clear();
            self->mbActive = 0;
        }
        self->mfLastOmega = omega;
        self->mfLastGain = self->mfGain;
        self->mfLastQ = self->mfQ;
        return 1;
    }

    if (!self->mbActive)
        self->mbActive = 1;

    if (self->mfQ < KF_Q_MIN)
        self->mfQ = KF_Q_MIN;
    else if (self->mfQ > KF_Q_MAX)
        self->mfQ = KF_Q_MAX;

    if (omega != self->mfLastOmega || gain != self->mfLastGain || self->mfQ != self->mfLastQ)
    {
        self->CalculateFilterCoefficients(omega, gain, self->mfQ);
        self->mfLastOmega = omega;
        self->mfLastGain = self->mfGain;
        self->mfLastQ = self->mfQ;
    }

    AudioChannelBuffer* const src = ctx->mpSrcBuffer;
    AudioChannelBuffer* const dst = ctx->mpDstBuffer;
    for (u32 ch = 0; ch < self->mbChannelCount; ++ch)
        ((IirSlot*)self->mState[ch])->Iir2Filter(
                   dst->mpSamples + dst->muStride * ch,
                   src->mpSamples + src->muStride * ch,
                   &self->mfA1);

    AudioChannelBuffer* const swapped = ctx->mpDstBuffer;
    ctx->mpDstBuffer = ctx->mpSrcBuffer;
    ctx->mpSrcBuffer = swapped;
    return 1;
}
