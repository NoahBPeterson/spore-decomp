// src/game/plugins/_at_01153b20.cpp -- biquad, FIR, Butterworth and delay-latency plug-in functions (from match/slices/s01153b20).
// A file of its own: the compiler must not see the bodies of IirSlot::Iir2Filter and IirSlot::Clear (plugins/pan3d.cpp).

#include "game/types.h"
#include <math.h>

typedef unsigned short u16;
typedef unsigned char u8;

extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)

// The parts of the mixer's process context these plug-ins read.
struct AudioChannelBuffer {
    char   pad0[4];
    float* mpSamples;   // +0x04
    char   pad8[0x0E - 0x08];
    u16    muStride;    // +0x0E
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

// Declarations the biquad and mix-ramp plug-ins below use.
struct Fir64Obj            // defined in ealayer30/_at_01160000.cpp
{
    void FUN_01160540(void);                                        // 0x01160540
};
struct ButterworthObj      // defined in ealayer30/_at_01160000.cpp
{
    void FUN_01160790(void* ctx, void* coeffs);                     // 0x01160790
    void FUN_01160910(float cutoff, int order, float sr, int type); // 0x01160910
    void FUN_01160dc0(void);                                        // 0x01160dc0
};
struct cIIRBuffers;
class cIIRFilter {         // defined in ealayer30/_at_01160000.cpp
public:
    void Process(cIIRBuffers* io);                                  // 0x01160e00
};
class MixPlugInFilter      // defined in ealayer30/_at_01150000.cpp
{
public:
    void SetCutoff(float cutoff);                                   // 0x01153f90
};

// High-shelf biquad plug-in.
struct ShelfFilter_s01153b20
{
    char          _pad00[0x21];
    u8            mChannels;          // +0x21
    char          _pad22[0x28 - 0x22];
    float         mFrequency;         // +0x28
    char          _pad2c[0x30 - 0x2c];
    float         mGain;              // +0x30
    char          _pad34[0x38 - 0x34];
    IirSlot       mHistory[6];        // +0x38
    int           mActive;            // +0x98
    float         mCoefs[5];          // +0x9c
    float         mLastPhase;         // +0xb0
    float         mLastGain;          // +0xb4

    void SetShelf(float ang, float q);                              // 0x01153b20
};

// High-pass biquad plug-in.
struct HighPassFilter_s01153dc0
{
    char          _pad00[0x21];
    u8            mChannels;          // +0x21
    char          _pad22[0x28 - 0x22];
    float         mFrequency;         // +0x28
    char          _pad2c[0x30 - 0x2c];
    IirSlot       mHistory[6];        // +0x30
    float         mCoefs[5];          // +0x90
    float         mLastPhase;         // +0xa4

    void SetHighPass(float ang);                                    // 0x01153dc0
};

// FIR plug-in: its filter state sits at a byte offset inside the object.
struct FirFilter_s01154030
{
    char          _pad00[0x28];
    float         mFrequency;         // +0x28
    char          _pad2c[0x30 - 0x2c];
    float         mCoefs[33];         // +0x30
    float         mLastPhase;         // +0xb4
    u16           mFilterOffset;      // +0xb8
};

// Butterworth plug-in: its filter state sits at a byte offset inside the object.
struct ButterworthFilter_s011540f0
{
    char          _pad00[0x28];
    float         mFrequency;         // +0x28
    char          _pad2c[0x30 - 0x2c];
    float         mOrder;             // +0x30
    char          _pad34[0x38 - 0x34];
    float         mLastFrequency;     // +0x38
    char          _pad3c[0x40 - 0x3c];
    float         mLastOrder;         // +0x40
    char          _pad44[0x48 - 0x44];
    u16           mFilterOffset;      // +0x48
};

// Delay plug-in and the voice whose latency it reports.
struct DelayVoice_s011544d0
{
    char          _pad00[0x28];
    float         mLatency;           // +0x28
};
struct DelayPlugIn_s011544d0
{
    char                  _pad00[8];
    DelayVoice_s011544d0* mpVoice;    // +0x08
    char                  _pad0c[0x14 - 0x0c];
    float                 mLength;    // +0x14
    float                 mReported;  // +0x18
    char                  _pad1c[0x38 - 0x1c];
    int                   mState;     // +0x38
    char                  _pad3c[0x54 - 0x3c];
    float                 mFeedback;  // +0x54
    char                  _pad58[0x84 - 0x58];
    int                   mDelaySamples; // +0x84
};

// @ 0x01153b20
void ShelfFilter_s01153b20::SetShelf(float ang, float q)
{
    const float cosine = cosf(ang);
    const float alpha = sinf(ang) * 0.70710653f;
    const float A = sqrtf(q);
    const float a0 = (A + 1.0f) - ((A - 1.0f) * cosine) + 2.0f * sqrtf(A) * alpha;
    mCoefs[0] = 2.0f * ((A - 1.0f) - ((A + 1.0f) * cosine)) / a0;
    mCoefs[1] = ((A + 1.0f) - ((A - 1.0f) * cosine) - 2.0f * sqrtf(A) * alpha) / a0;
    mCoefs[2] = A * ((A + 1.0f) + ((A - 1.0f) * cosine) + 2.0f * sqrtf(A) * alpha) / a0;
    mCoefs[3] = -2.0f * A * ((A - 1.0f) + ((A + 1.0f) * cosine)) / a0;
    mCoefs[4] = A * ((A + 1.0f) + ((A - 1.0f) * cosine) - 2.0f * sqrtf(A) * alpha) / a0;
}

// @ 0x01153c20
uint32_t __cdecl FUN_01153c20(int self, int ctx)
{
    ShelfFilter_s01153b20* plug = (ShelfFilter_s01153b20*)self;
    AudioProcessContext* context = (AudioProcessContext*)ctx;
    float sr = context->mpFormat->mfSampleRate;
    float phase = (plug->mFrequency / sr) * 6.2831855f;

    if (!(3.138451f <= phase) && plug->mGain != 1.0f)
    {
        if (plug->mActive == 0)
            plug->mActive = 1;
        if (phase < 0.003141593f)
            phase = 0.003141593f;
        if (phase != plug->mLastPhase || plug->mGain != plug->mLastGain)
        {
            plug->SetShelf(phase, plug->mGain);
            plug->mLastGain = plug->mGain;
            plug->mLastPhase = phase;
        }
        AudioChannelBuffer* src = context->mpSrcBuffer;
        AudioChannelBuffer* dst = context->mpDstBuffer;
        for (uint32_t ch = 0; ch < plug->mChannels; ch++)
            plug->mHistory[ch].Iir2Filter(dst->mpSamples + dst->muStride * ch,
                                          src->mpSamples + src->muStride * ch, plug->mCoefs);
        AudioChannelBuffer* tmp = context->mpDstBuffer;
        context->mpDstBuffer = context->mpSrcBuffer;
        context->mpSrcBuffer = tmp;
        return 1;
    }

    if (plug->mActive == 1)
    {
        for (uint32_t ch = 0; ch < plug->mChannels; ch++)
            plug->mHistory[ch].Clear();
        plug->mActive = 0;
    }
    plug->mLastGain = plug->mGain;
    plug->mLastPhase = phase;
    return 1;
}

// @ 0x01153dc0
void HighPassFilter_s01153dc0::SetHighPass(float ang)
{
    const float c = cosf(ang);
    const float s = sinf(ang) * 0.5f;
    const float inv = 1.0f / (1.0f + s);
    mCoefs[0] = (-2.0f * c) * inv;
    mCoefs[1] = (1.0f - s) * inv;
    const float side = (1.0f + c) / (2.0f * (1.0f + s));
    mCoefs[2] = side;
    mCoefs[3] = -(1.0f + c) * inv;
    mCoefs[4] = side;
}

// @ 0x01153e60
uint32_t __cdecl FUN_01153e60(int self, int ctx)
{
    HighPassFilter_s01153dc0* plug = (HighPassFilter_s01153dc0*)self;
    AudioProcessContext* context = (AudioProcessContext*)ctx;
    float phase = plug->mFrequency / context->mpFormat->mfSampleRate * 6.2831855f;

    if (0.003141593f >= phase)
    {
        if (plug->mLastPhase > 0.003141593f)
        {
            for (uint32_t ch = 0; ch < plug->mChannels; ch++)
                plug->mHistory[ch].Clear();
        }
        plug->mLastPhase = phase;
        return 1;
    }

    if (phase > 3.138451f)
        phase = 3.138451f;
    if (phase != plug->mLastPhase)
    {
        plug->SetHighPass(phase);
        plug->mLastPhase = phase;
    }
    AudioChannelBuffer* const input = context->mpSrcBuffer;
    AudioChannelBuffer* const output = context->mpDstBuffer;
    for (uint32_t ch = 0; ch < plug->mChannels; ch++)
        plug->mHistory[ch].Iir2Filter(output->mpSamples + output->muStride * ch,
                                      input->mpSamples + input->muStride * ch, plug->mCoefs);
    AudioChannelBuffer* const swapped = context->mpDstBuffer;
    context->mpDstBuffer = context->mpSrcBuffer;
    context->mpSrcBuffer = swapped;
    return 1;
}

// @ 0x01154030
uint32_t __cdecl FUN_01154030(int self, int ctx)
{
    FirFilter_s01154030* plug = (FirFilter_s01154030*)self;
    int filter = self + plug->mFilterOffset;
    float sr = ((AudioProcessContext*)ctx)->mpFormat->mfSampleRate;
    float phase = (plug->mFrequency / sr) * 6.2831855f;

    if (0.0f >= phase)
    {
        if (plug->mLastPhase > 0.0f)
            ((Fir64Obj*)filter)->FUN_01160540();
        plug->mLastPhase = phase;
        return 1;
    }

    if (phase > 3.1415927f)
        phase = 3.1415927f;
    if (phase != plug->mLastPhase)
    {
        ((MixPlugInFilter*)plug)->SetCutoff(phase);
        plug->mLastPhase = phase;
    }
    ((ButterworthObj*)filter)->FUN_01160790((void*)ctx, plug->mCoefs);
    return 1;
}

// @ 0x011540f0
uint32_t __cdecl FUN_011540f0(int self, int ctx)
{
    ButterworthFilter_s011540f0* plug = (ButterworthFilter_s011540f0*)self;
    ButterworthObj* const filter = (ButterworthObj*)(self + plug->mFilterOffset);
    float sr = ((AudioProcessContext*)ctx)->mpFormat->mfSampleRate;
    float nyq = sr * 0.5f;
    float margin = nyq * 0.01f;
    float hi = nyq - margin;

    if (plug->mFrequency < margin)
    {
        if (plug->mLastFrequency >= margin)
            filter->FUN_01160dc0();
        plug->mLastFrequency = plug->mFrequency;
        return 1;
    }

    if (plug->mFrequency > hi)
        plug->mFrequency = hi;
    if (plug->mFrequency != plug->mLastFrequency ||
        plug->mOrder != plug->mLastOrder)
    {
        const float* const current = &plug->mFrequency;
        filter->FUN_01160910(current[0], (uint32_t)current[2], sr, 1);
        plug->mLastFrequency = plug->mFrequency;
        plug->mLastOrder = plug->mOrder;
    }
    ((cIIRFilter*)filter)->Process((cIIRBuffers*)ctx);
    return 1;
}

// @ 0x011544d0
void __fastcall FUN_011544d0(int self)
{
    DelayPlugIn_s011544d0* plug = (DelayPlugIn_s011544d0*)self;
    if (plug->mState == 1)
    {
        float f = (float)plug->mDelaySamples;
        float x = plug->mFeedback;
        float r = f;
        if (x != 0.0f)
            r = f - (f * 5.0f) / (float)log10(fabs(x));
        plug->mLength = f;
        DelayVoice_s011544d0* voice = plug->mpVoice;
        voice->mLatency = (r - plug->mReported) + voice->mLatency;
        plug->mReported = r;
        return;
    }
    plug->mLength = 0.0f;
    DelayVoice_s011544d0* voice = plug->mpVoice;
    float neg = -plug->mReported;
    voice->mLatency = neg + voice->mLatency;
    plug->mReported = 0.0f;
}
