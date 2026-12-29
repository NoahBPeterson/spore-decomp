// RenderWare 4 core audio: SubMix pan/HPF/FIR/Butterworth filter callbacks (slice s01152b70).
// Built with VS2008 SP1 (cl 15.00.30729.01) at /arch:SSE /fp:fast: the bodies use scalar SSE
// (movss/addss/divss/comiss) plus x87 fcos/fsin, so they only match cl 15.00 with fast floats.
// The integer leaf helpers and a few straight-line float routines are byte-exact; the rest are
// the behaviour-equivalent reconstruction (chased to the closest codegen available).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>
#include <intrin.h>

// ---------------------------------------------------------------------------
// Globals / extern helpers
// ---------------------------------------------------------------------------
extern void* __cdecl operator_new_arr(void* dst, int zero, int size);   // 0x011e073e
extern void  __cdecl FUN_01134260(void* dst, void* src, float gain, int count);              // 0x01134260

// x87 transcendental helpers (the original issues fcos/fsin/fsqrt directly)
static float X87Cos(float a)  { float r; __asm { fld a } __asm { fcos }  __asm { fstp r } return r; }
static float X87Sin(float a)  { float r; __asm { fld a } __asm { fsin }  __asm { fstp r } return r; }
static float X87Sqrt(float a) { float r; __asm { fld a } __asm { fsqrt } __asm { fstp r } return r; }

// 2 * sqrt(sqrt(q)) * (sin(ang) * 0.70710653), all kept in x87 extended precision like the original
static const float k0_70710653 = 0.70710653f;
static float X87F2(float q, float ang)
{
    float r;
    __asm { fld ang }
    __asm { fsin }
    __asm { fmul k0_70710653 }
    __asm { fld q }
    __asm { fsqrt }
    __asm { fsqrt }
    __asm { fmulp st(1), st }
    __asm { fadd st(0), st(0) }
    __asm { fstp r }
    return r;
}

// The mixer's sample buffer and the parts of the channel-map plug-in and its mixer this callback uses.
struct SampleBuffer
{
    int            mUnk0;
    float*         mpSamples;            // +0x04
    char           mUnk8[6];
    unsigned short mStride;              // +0x0e  samples per channel

    float* GetChannel(uint32_t channel) const { return mpSamples + mStride * channel; }
};
struct ChannelMixer
{
    char          mUnk0[0x3000c];
    SampleBuffer* mpSource;              // +0x3000c
    SampleBuffer* mpDest;                // +0x30010
    char          mUnk30014[0xc];
    int           mNumSamples;           // +0x30020
    float         mSampleRate;           // +0x30024
    char          mUnk30028[4];
    uint8_t       mNumChannels;          // +0x3002c
};
struct ChannelMap
{
    char     mUnk0[0x20];
    uint8_t  mInputChannels;             // +0x20
    uint8_t  mOutputChannels;            // +0x21
    char     mUnk22[2];
    uint16_t mMapOffset;                 // +0x24
};

// thiscall callees that live elsewhere in the image, declared as their definitions are
namespace port_011529d0 {
struct AudioCtx;
struct MixVoice
{
    int Advance(AudioCtx* ctx);                        // 0x011529d0
};
}
struct Decoder_s011378a0
{
    int FUN_011378a0(unsigned char slot);              // 0x011378a0
};
struct DelayBuffer_0113cbf0
{
    int FUN_0115d180(int param_2, unsigned param_3);   // 0x0115d180
};

struct ScratchAllocator
{
    char mUnk0[0xc];
    int  mTop;                           // +0x0c
};
struct SourceSlot
{
    int     mUnk0;
    int     mPlayed;                     // +0x04  samples read from this slot
    uint8_t mFeedSlot;                   // +0x08
    uint8_t mState;                      // +0x09  1 = queued, 2 = played out
};
static __forceinline uint8_t NextSlot(uint8_t slot)
{
    ++slot;
    return slot == 20 ? (uint8_t)0 : slot;
}
// A playing source: a ring of 20 feed slots read through one decoder.
struct SourceVoice
{
    void*              mpVtbl;
    ScratchAllocator** mppAllocator;     // +0x04
    char               mUnk8[0x19];
    uint8_t            mNumChannels;     // +0x21
    char               mUnk22[0x2a];
    SourceSlot         mSlots[20];       // +0x4c
    void*              mpActiveDecoder;  // +0x13c  set while the scratch memory is taken
    char               mUnk140[8];
    void*              mpDecoder;        // +0x148
    float              mRequestRate;     // +0x14c
    uint16_t           mScratchSize;     // +0x150
    uint8_t            mRequestState;    // +0x152
    uint8_t            mRequestChannels; // +0x153
    char               mUnk154[4];
    int                mSamplesPlayed;   // +0x158
    float              mSampleRate;      // +0x15c
    uint16_t           mMaxSamples;      // +0x160
    uint16_t           mLastSampleOffset;// +0x162
    uint8_t            mMaxChannels;     // +0x164
    uint8_t            mHasLastSamples;  // +0x165
    uint8_t            mRampSamples;     // +0x166
    uint8_t            mEndSlot;         // +0x167
    uint8_t            mCurrentSlot;     // +0x168

    SourceSlot& Current() { return mSlots[mCurrentSlot]; }
    float* LastSamples() { return (float*)((char*)this + mLastSampleOffset); }
};
static __forceinline uint8_t MinChannels(uint8_t a, uint8_t b) { return a < b ? a : b; }
// ---------------------------------------------------------------------------
// RenderWare classes whose leaf statics mangle exactly
// ---------------------------------------------------------------------------
namespace rw { namespace audio { namespace core {

class Fir64
{
public:
    static int GetSize(int np, int nt);                                     // 0x01153770
    static Fir64* CreateInstance(int unused, int np, int nt, Fir64* self);  // 0x01153790
};

class Butterworth
{
public:
    static unsigned int GetSize(int order);                                        // 0x011538d0
};

}}}

// ---------------------------------------------------------------------------
// @ 0x01152b70
// ---------------------------------------------------------------------------
int __cdecl FUN_01152b70(SourceVoice* voice, ChannelMixer* mix)
{
    if (voice->mRampSamples != 0 && voice->mHasLastSamples != 0)
        return ((port_011529d0::MixVoice*)voice)->Advance((port_011529d0::AudioCtx*)mix);

    const int state = voice->mRequestState;
    struct { int mTop; int mSaved; } scratch = {0, 0};
    int written = 0;
    voice->mpActiveDecoder = 0;
    bool formatChanged = false;
    if (state != 4 && state != 0)
    {
        if (voice->mRequestRate != voice->mSampleRate || voice->mRequestChannels != voice->mNumChannels)
            formatChanged = true;
        else
        {
            while (voice->Current().mState == 0)
            {
                if (voice->mCurrentSlot == voice->mEndSlot)
                    break;
                voice->mCurrentSlot = NextSlot(voice->mCurrentSlot);
            }
            if (voice->Current().mState == 1)
            {
                ScratchAllocator* const allocator = *voice->mppAllocator;
                int top = allocator->mTop;
                _ReadWriteBarrier();
                scratch.mSaved = top;
                top -= (voice->mScratchSize + 0x7f) & ~0x7f;
                allocator->mTop = top;
                scratch.mTop = top;
                void* const decoder = voice->mpDecoder;
                voice->mpActiveDecoder = decoder;

                int left = ((Decoder_s011378a0*)decoder)->FUN_011378a0(voice->mSlots[voice->mCurrentSlot].mFeedSlot);
                const int count = voice->mMaxSamples < left ? voice->mMaxSamples : left;
                SampleBuffer* const buffer = mix->mpDest;
                written = ((DelayBuffer_0113cbf0*)decoder)->FUN_0115d180((int)buffer, count);
                SampleBuffer* const played = mix->mpDest;
                mix->mpDest = mix->mpSource;
                mix->mpSource = played;
                mix->mNumSamples = written;
                mix->mNumChannels = voice->mRequestChannels;
                mix->mSampleRate = voice->mRequestRate;
                voice->mSamplesPlayed += written;
                voice->Current().mPlayed += written;

                left -= written;
                while (left == 0 && voice->Current().mState == 1)
                {
                    voice->Current().mState = 2;
                    voice->mCurrentSlot = NextSlot(voice->mCurrentSlot);
                    if (voice->mpActiveDecoder != 0 && voice->Current().mState == 1)
                        left = ((Decoder_s011378a0*)voice->mpActiveDecoder)->FUN_011378a0(voice->mSlots[voice->mCurrentSlot].mFeedSlot);
                }
            }
        }
    }

    if (!formatChanged)
    {
        if (voice->mpActiveDecoder != 0)
        {
            voice->mpActiveDecoder = 0;
            if (scratch.mTop != 0)
                (*voice->mppAllocator)->mTop = scratch.mSaved;
        }
        mix->mNumChannels = voice->mNumChannels;
        mix->mSampleRate = voice->mSampleRate;
        if (written == 0 && voice->mMaxSamples != 0)
            return 0;
        if (written != 0)
        {
            // keep the last sample of every channel, to ramp down from when the source runs dry
            SampleBuffer* const source = mix->mpSource;
            const uint8_t numChannels = MinChannels(mix->mNumChannels, voice->mMaxChannels);
            float* const last = voice->LastSamples();
            const unsigned int channels = numChannels;
            for (unsigned int i = 0; i < channels; ++i)
                last[i] = source->GetChannel(i)[written - 1];
            voice->mHasLastSamples = 1;
        }
        else
            mix->mNumSamples = 0;
        return 1;
    }
    mix->mNumSamples = 0;
    mix->mNumChannels = voice->mRequestChannels;
    mix->mSampleRate = voice->mRequestRate;
    voice->mSampleRate = voice->mRequestRate;
    voice->mNumChannels = voice->mRequestChannels;
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x01153060
// ---------------------------------------------------------------------------
uint32_t __cdecl FUN_01153060(ChannelMap* self, ChannelMixer* mixer)
{
    const int8_t* map = (const int8_t*)self + self->mMapOffset;
    int numSamples = mixer->mNumSamples;
    uint32_t numChannels = mixer->mNumChannels;
    if (numSamples == 0)
        self->mInputChannels = (uint8_t)numChannels;

    uint32_t limit = numChannels < self->mOutputChannels ? numChannels : self->mOutputChannels;
    bool identity = true;
    for (uint32_t i = 0; i < limit; i++) {
        if (map[i] != (int)i) {
            identity = false;
            break;
        }
    }

    if (identity) {
        for (uint32_t i = numChannels; i < self->mOutputChannels; i++)
            operator_new_arr(mixer->mpSource->GetChannel(i), 0, numSamples * 4);
        mixer->mNumChannels = self->mOutputChannels;
        return 1;
    }
    else {
        if (numSamples != 0) {
            SampleBuffer* source = mixer->mpSource;
            SampleBuffer* dest = mixer->mpDest;
            for (uint32_t i = 0; i < self->mOutputChannels; i++) {
                float* out = dest->GetChannel(i);
                uint32_t input = (uint32_t)map[i];
                if (input < numChannels)
                    FUN_01134260(out, source->GetChannel(input), 1.0f, numSamples);
                else
                    operator_new_arr(out, 0, numSamples * 4);
            }
        }
        SampleBuffer* previous = mixer->mpDest;
        mixer->mpDest = mixer->mpSource;
        mixer->mpSource = previous;
    }

    mixer->mNumChannels = self->mOutputChannels;
    return 1;
}

// ---------------------------------------------------------------------------
// @ 0x01153770  rw::audio::core::Fir64::GetSize
// ---------------------------------------------------------------------------
int rw::audio::core::Fir64::GetSize(int np, int nt)
{
    return np * nt * 4 + 8;
}

// ---------------------------------------------------------------------------
// @ 0x01153790  rw::audio::core::Fir64::CreateInstance
// ---------------------------------------------------------------------------
rw::audio::core::Fir64* rw::audio::core::Fir64::CreateInstance(int unused, int np, int nt, Fir64* self)
{
    int buf = ((int)self + 0xf) & ~7;
    *(uint16_t*)self = (uint16_t)(buf - (int)self);
    operator_new_arr((void*)buf, 0, np * nt * 4);
    *(uint16_t*)((char*)self + 4) = (uint16_t)nt;
    *(uint16_t*)((char*)self + 2) = (uint16_t)(nt * 4);
    *(uint8_t*)((char*)self + 6) = (uint8_t)np;
    return self;
}

// ---------------------------------------------------------------------------
// @ 0x011538d0  rw::audio::core::Butterworth::GetSize
// ---------------------------------------------------------------------------
unsigned int rw::audio::core::Butterworth::GetSize(int order)
{
    int e = order * 0x14;
    return (unsigned int)(((e + 0x37) & ~7) + e);
}
