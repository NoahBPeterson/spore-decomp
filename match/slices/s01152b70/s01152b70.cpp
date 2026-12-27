// RenderWare 4 core audio: SubMix pan/HPF/FIR/Butterworth filter callbacks (slice s01152b70).
// Built with VS2008 SP1 (cl 15.00.30729.01) at /arch:SSE /fp:fast: the bodies use scalar SSE
// (movss/addss/divss/comiss) plus x87 fcos/fsin, so they only match cl 15.00 with fast floats.
// The integer leaf helpers and a few straight-line float routines are byte-exact; the rest are
// the behaviour-equivalent reconstruction (chased to the closest codegen available).
// Flags: /O2 /MD /Gy /TP /arch:SSE /fp:fast
#include "types.h"
#include <math.h>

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
    char          mUnk30024[8];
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

// thiscall callees that live elsewhere in the image (resolved by their FUN_<va> name)
struct SubMixObj
{
    uint32_t FUN_011529d0(void* ctx);              // 0x011529d0
    uint32_t FUN_011378a0(uint8_t slot);           // 0x011378a0
    uint32_t FUN_0115d180(void* dst, uint32_t n);  // 0x0115d180
};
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
uint32_t __cdecl FUN_01152b70(int self, int ctx)
{
    if (*(uint8_t*)(self + 0x166) && *(uint8_t*)(self + 0x165))
        return ((SubMixObj*)self)->FUN_011529d0((void*)ctx);

    uint8_t fmt = *(uint8_t*)(self + 0x152);
    int top = 0;
    int local8 = 0;
    uint32_t got = 0;
    *(int*)(self + 0x13c) = 0;

    if (fmt != 4 && fmt != 0)
    {
        if (*(float*)(self + 0x14c) != *(float*)(self + 0x15c) ||
            *(uint8_t*)(self + 0x153) != *(uint8_t*)(self + 0x21))
        {
            *(int*)(ctx + 0x30020) = 0;
            *(uint8_t*)(ctx + 0x3002c) = *(uint8_t*)(self + 0x153);
            *(float*)(ctx + 0x30024) = *(float*)(self + 0x14c);
            *(float*)(self + 0x15c) = *(float*)(self + 0x14c);
            *(uint8_t*)(self + 0x21) = *(uint8_t*)(self + 0x153);
            return 1;
        }
        int slot = *(uint8_t*)(self + 0x168);
        if (*(uint8_t*)(self + 0x55 + slot * 0xc) == 0)
        {
            do
            {
                if (*(uint8_t*)(self + 0x168) == *(uint8_t*)(self + 0x167))
                    break;
                uint8_t ns = *(uint8_t*)(self + 0x168) + 1;
                if (ns == 0x14) ns = 0;
                *(uint8_t*)(self + 0x168) = ns;
                slot = ns;
            } while (*(uint8_t*)(self + 0x55 + slot * 0xc) == 0);
        }
        if (*(uint8_t*)(self + 0x55 + slot * 0xc) == 1)
        {
            int obj = *(int*)(self + 0x148);
            int sysQ = *(int*)(*(int*)(self + 4));
            top = *(int*)(sysQ + 0xc);
            local8 = top - ((*(uint16_t*)(self + 0x150) + 0x7f) & 0xffffff80);
            *(int*)(sysQ + 0xc) = local8;
            *(int*)(self + 0x13c) = obj;
            uint32_t avail = ((SubMixObj*)obj)->FUN_011378a0(*(uint8_t*)(self + (slot + 7) * 0xc));
            uint32_t lim = *(uint16_t*)(self + 0x160);
            int cnt = ((int)lim < (int)avail) ? (int)lim : (int)avail;
            got = ((SubMixObj*)obj)->FUN_0115d180((void*)*(int*)(ctx + 0x30010), (uint32_t)cnt);
            int tmp = *(int*)(ctx + 0x3000c);
            *(int*)(ctx + 0x3000c) = *(int*)(ctx + 0x30010);
            *(int*)(ctx + 0x30010) = tmp;
            *(uint32_t*)(ctx + 0x30020) = got;
            *(uint8_t*)(ctx + 0x3002c) = *(uint8_t*)(self + 0x153);
            *(float*)(ctx + 0x30024) = *(float*)(self + 0x14c);
            *(int*)(self + 0x158) += (int)got;
            *(int*)(self + 0x50 + slot * 0xc) += (int)got;
            if (avail == got)
            {
                int drain = 0;
                do
                {
                    if (*(uint8_t*)(self + 0x55 + slot * 0xc) != 1) break;
                    *(uint8_t*)(self + 0x55 + slot * 0xc) = 2;
                    uint8_t ns = *(uint8_t*)(self + 0x168) + 1;
                    if (ns == 0x14) ns = 0;
                    *(uint8_t*)(self + 0x168) = ns;
                    slot = ns;
                    if (*(int*)(self + 0x13c) != 0 &&
                        *(uint8_t*)(self + 0x55 + slot * 0xc) == 1)
                        drain = (int)((SubMixObj*)*(int*)(self + 0x13c))->
                            FUN_011378a0(*(uint8_t*)(self + (slot * 3 + 0x15) * 4));
                } while (drain == 0);
            }
        }
    }

    if (*(int*)(self + 0x13c) != 0)
    {
        *(int*)(self + 0x13c) = 0;
        if (local8 != 0)
            *(int*)(*(int*)(*(int*)(self + 4)) + 0xc) = top;
    }
    *(uint8_t*)(ctx + 0x3002c) = *(uint8_t*)(self + 0x21);
    *(float*)(ctx + 0x30024) = *(float*)(self + 0x15c);

    if (got == 0)
    {
        if (*(uint16_t*)(self + 0x160) != 0)
            return 0;
        *(int*)(ctx + 0x30020) = 0;
        return 1;
    }

    int node = *(int*)(ctx + 0x3000c);
    uint8_t n = *(uint8_t*)(ctx + 0x3002c);
    uint8_t lim = *(uint8_t*)(self + 0x164);
    if (lim <= n) n = lim;
    uint32_t stride = *(uint16_t*)(node + 0xe);
    float* data = (float*)*(int*)(node + 4);
    float* dst = (float*)(self + *(uint16_t*)(self + 0x162));
    for (int k = 0; k < (int)n; k++)
        dst[k] = data[stride * k + got - 1];
    *(uint8_t*)(self + 0x165) = 1;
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
