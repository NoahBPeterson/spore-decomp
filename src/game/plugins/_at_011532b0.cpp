// src/game/plugins/_at_011532b0.cpp -- shelf and low-pass plug-in process callbacks (from match/slices/s01152b70).
// A file of its own: the compiler must not see the bodies of IirSlot::Iir2Filter and IirSlot::Clear (plugins/pan3d.cpp).

#include "game/types.h"
#include <math.h>

// The parts of the mixer's process context these plug-ins read.
struct AudioChannelBuffer {
    char   pad0[4];
    float* mpSamples;   // +0x04
    char   pad8[0x0E - 0x08];
    uint16_t muStride;  // +0x0E
};
struct AudioFormat {
    char  pad0[0x0C];
    float mfSampleRate; // +0x0C
};
struct AudioProcessContext {
    char  pad00000[0x30000];
    char  pad30000[0x0C];
    AudioChannelBuffer* mpSrcBuffer;  // +0x3000C
    AudioChannelBuffer* mpDstBuffer;  // +0x30010
    AudioChannelBuffer* mpAuxBuffer;  // +0x30014
    AudioFormat* mpFormat;            // +0x30018
};
// Direct-form biquad history (defined in plugins/pan3d.cpp).
struct IirSlot
{
    float mX1;
    float mX2;
    float mY1;
    float mY2;

    void Clear();                                                      // 0x0114f4f0
    void Iir2Filter(float* dst, const float* src, const float* coef);  // 0x0114f100
};
// Coefficient updates. Their rows are still in match/slices/s01152b70; the bodies are here because the
// compiler must see which registers they leave alone to build the two callbacks below.
struct Pan3D
{
    char  pad00[0x90];
    float mA1_2d;            // +0x90
    float mA2_2d;            // +0x94
    float mB0_2d;            // +0x98
    float mA1, mA2;          // +0x9c
    float mB0, mB1, mB2;     // +0xa4

    void FUN_011531c0(float ang, float q);   // 0x011531c0
    void FUN_01153460(float ang);            // 0x01153460
};

void Pan3D::FUN_011531c0(float ang, float q)
{
    const float cosine = cosf(ang);
    const float alpha = sinf(ang) * 0.70710653f;
    const float A = sqrtf(q);
    const float a0 = (A + 1.0f) + ((A - 1.0f) * cosine) + 2.0f * sqrtf(A) * alpha;
    mA1 = -2.0f * ((A - 1.0f) + ((A + 1.0f) * cosine)) / a0;
    mA2 = ((A + 1.0f) + ((A - 1.0f) * cosine) - 2.0f * sqrtf(A) * alpha) / a0;
    mB0 = A * ((A + 1.0f) - ((A - 1.0f) * cosine) + 2.0f * sqrtf(A) * alpha) / a0;
    mB1 = 2.0f * A * ((A - 1.0f) - ((A + 1.0f) * cosine)) / a0;
    mB2 = A * ((A + 1.0f) - ((A - 1.0f) * cosine) - 2.0f * sqrtf(A) * alpha) / a0;
}

void Pan3D::FUN_01153460(float ang)
{
    const float cosine = (float)cos((double)ang);
    const float sine = (float)sin((double)ang) * 0.5f;
    const float sum = sine + 1.0f;
    const float scale = 1.0f / sum;
    const float first = cosine * -2.0f;
    mA1_2d = first * scale;
    mA2_2d = (1.0f - sine) * scale;
    const float gap = 1.0f - cosine;
    const float half = gap / (sum * 2.0f);
    mB0_2d = half;
    mA1 = gap * scale;
    mA2 = half;
}

// High-shelf biquad plug-in.
struct ShelfFilter_s011532b0
{
    char     pad00[0x21];
    uint8_t  mChannels;          // +0x21
    char     pad22[0x28 - 0x22];
    float    mFrequency;         // +0x28
    char     pad2c[0x30 - 0x2c];
    float    mGain;              // +0x30
    char     pad34[0x38 - 0x34];
    IirSlot  mHistory[6];        // +0x38
    int      mActive;            // +0x98
    float    mCoefs[5];          // +0x9c
    float    mLastPhase;         // +0xb0
    float    mLastGain;          // +0xb4
};

// Low-pass biquad plug-in.
struct LowPassFilter_s01153500
{
    char     pad00[0x21];
    uint8_t  mChannels;          // +0x21
    char     pad22[0x28 - 0x22];
    float    mFrequency;         // +0x28
    char     pad2c[0x30 - 0x2c];
    IirSlot  mHistory[6];        // +0x30
    float    mCoefs[5];          // +0x90
    float    mLastPhase;         // +0xa4
};

// @ 0x011532b0
uint32_t __cdecl FUN_011532b0(int self, int ctx)
{
    ShelfFilter_s011532b0* filter = (ShelfFilter_s011532b0*)self;
    AudioProcessContext* context = (AudioProcessContext*)ctx;
    float sr = context->mpFormat->mfSampleRate;
    float phase = (filter->mFrequency / sr) * 6.2831855f;

    if (!(0.003141593f >= phase) && filter->mGain != 1.0f)
    {
        if (filter->mActive == 0)
            filter->mActive = 1;
        if (phase > 3.138451f)
            phase = 3.138451f;
        if (phase != filter->mLastPhase || filter->mGain != filter->mLastGain)
        {
            ((Pan3D*)self)->FUN_011531c0(phase, filter->mGain);
            filter->mLastGain = filter->mGain;
            filter->mLastPhase = phase;
        }
        AudioChannelBuffer* src = context->mpSrcBuffer;
        AudioChannelBuffer* dst = context->mpDstBuffer;
        for (uint32_t ch = 0; ch < filter->mChannels; ch++)
            filter->mHistory[ch].Iir2Filter(dst->mpSamples + dst->muStride * ch,
                                            src->mpSamples + src->muStride * ch,
                                            filter->mCoefs);
        AudioChannelBuffer* tmp = context->mpDstBuffer;
        context->mpDstBuffer = context->mpSrcBuffer;
        context->mpSrcBuffer = tmp;
        return 1;
    }

    if (filter->mActive == 1)
    {
        for (uint32_t ch = 0; ch < filter->mChannels; ch++)
            filter->mHistory[ch].Clear();
        filter->mActive = 0;
    }
    filter->mLastGain = filter->mGain;
    filter->mLastPhase = phase;
    return 1;
}

// @ 0x01153500
uint32_t __cdecl FUN_01153500(int self, int ctx)
{
    LowPassFilter_s01153500* filter = (LowPassFilter_s01153500*)self;
    AudioProcessContext* context = (AudioProcessContext*)ctx;
    float phase = (filter->mFrequency / context->mpFormat->mfSampleRate) * 6.2831855f;

    if (phase >= 3.138451f)
    {
        if (filter->mLastPhase < 3.138451f)
        {
            for (uint32_t ch = 0; ch < filter->mChannels; ch++)
                filter->mHistory[ch].Clear();
        }
        filter->mLastPhase = phase;
        return 1;
    }

    if (phase < 0.003141593f)
        phase = 0.003141593f;
    if (phase != filter->mLastPhase)
    {
        ((Pan3D*)self)->FUN_01153460(phase);
        filter->mLastPhase = phase;
    }
    AudioChannelBuffer* src = context->mpSrcBuffer;
    AudioChannelBuffer* dst = context->mpDstBuffer;
    for (uint32_t ch = 0; ch < filter->mChannels; ch++)
        filter->mHistory[ch].Iir2Filter(dst->mpSamples + dst->muStride * ch,
                                        src->mpSamples + src->muStride * ch,
                                        filter->mCoefs);
    AudioChannelBuffer* tmp = context->mpDstBuffer;
    context->mpDstBuffer = context->mpSrcBuffer;
    context->mpSrcBuffer = tmp;
    return 1;
}
