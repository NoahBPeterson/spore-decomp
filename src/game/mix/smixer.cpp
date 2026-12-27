// src/game/mix/smixer.cpp -- migrated from slice(s) s01141a90 by tools/migrate/rewrite.py
// Object file: mix/smixer.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include <string.h>
#include "sse_helpers.h"
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
struct MpegDecoderState_s01159630;
void * MpegBase_Init(MpegDecoderState_s01159630 *, int, int);
namespace rw { namespace audio { namespace core { struct MpegListNode; }}}
namespace rw { namespace audio { namespace core { void MpegList_Insert(void **, rw::audio::core::MpegListNode *); }}}
using rw::audio::core::System;

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_mixvoices;     // 0x16e8174
extern "C" int g_numChannels;     // 0x15bfe38
extern "C" uint8_t g_numOutputs;  // 0x16e8079

// ---- items of slice s01141a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct System;
extern "C" void* g_mixvoices;     // 0x16e8174
extern "C" int g_numChannels;     // 0x15bfe38
extern "C" uint8_t g_numOutputs;  // 0x16e8079
struct MixVoice {            // 0x5c bytes
    uint8_t state;           // +0x00
    uint8_t b01;             // +0x01
    uint8_t pad02[2];
    float   f04[12];         // +0x04
    float*  p34;             // +0x34
    float*  p38;             // +0x38
    float   f3c;             // +0x3c
    void*   p40;             // +0x40
    int     f44;             // +0x44
    void*   p48;             // +0x48
    void*   p4c;             // +0x4c
    int     f50;             // +0x50
    int     f54;             // +0x54
    int     f58;             // +0x58
};
// ---- items of slice s01141a90 end

// unnamed retail callees and globals that name local stubs (address in the comment)
extern "C" float* gMixChannelAccumulator;   // per-channel accumulate buffer
extern "C" float gMixOutputAccumulator[];   // per-output accumulate buffer
float* gMixChannelAccumulator;
float gMixOutputAccumulator[6];
extern "C" int g_16e8088[];       // 0x16e8088  decoder factory table
extern "C" int g_16e80d0[];       // 0x16e80d0  decoder factory size table
extern "C" { uint8_t g_16e7c23; }  // 0x16e7c23  per-voice flag byte
struct MixInstanceInit {     // argument block for a decoder factory
    int p4, p5, p7, p8, p9, p10, voice, flag, p11, out;
};
typedef int (__cdecl *MixDecodeFn)(void*, void*);


// @ 0x01142740
extern "C" void MIX_playinit(int voice, int fmt, int a3, int a4, int a5, int a6,
                             int a7, int a8, int a9, int a10, int a11, uint8_t a12)
{
    MixVoice* v = (MixVoice*)((char*)g_mixvoices + voice * 0x5c);
    v->p40 = 0;
    v->p48 = 0;
    v->f50 = 0;
    v->f54 = 0;
    v->f58 = 0;
    v->p4c = 0;

    int idx = -1;
    if (fmt == 8) idx = 0;
    else if (fmt == 10) idx = 1;
    else if (fmt == 4) idx = 2;
    else if (fmt == 0x16) idx = 3;
    else if (fmt == 0x10) idx = 4;
    else if (fmt == 0x17) idx = 5;

    int sel = 0;
    if (a3 == 1) {
        if (a10 > 0)
            sel = 1;
    } else if (a3 == 0) {
        sel = 2;
    }
    sel = sel + idx * 3;

    if (g_16e8088[sel] != 0) {
        void* inst = ((System*)rw::audio::core::gSystem)->Alloc(g_16e80d0[sel], "Mixer Decoder Instance Data", 0x10, 0);
        v->p48 = inst;
        MixInstanceInit init;
        init.p4 = a4;
        init.p5 = a5;
        init.p7 = a7;
        init.p8 = a8;
        init.p9 = a9;
        init.p10 = a10;
        init.voice = voice;
        init.flag = g_16e7c23;
        init.p11 = a11;
        init.out = 0;
        *(int*)((char*)v->p48 + 4) = 0;
        *(uint16_t*)((char*)v->p48 + 0x18) = 0xf0;
        *(uint8_t*)((char*)v->p48 + 0x1a) = a12;
        ((MixDecodeFn)g_16e8088[sel])(v->p48, &init);
        v->f44 = init.out;
        rw::audio::core::MpegList_Insert(&v->p40, (rw::audio::core::MpegListNode *)v->p48);
    }

    if (a6 != 0) {
        if (a3 != 0)
            voice = -1;
        void* ts = ((System*)rw::audio::core::gSystem)->Alloc(0x1834, "Mixer Time Stretch Instance Data", 0x10, 0);
        v->p4c = ts;
        *(int*)((char*)ts + 4) = 0;
        *(uint16_t*)((char*)v->p4c + 0x18) = 200;
        *(uint8_t*)((char*)v->p4c + 0x1a) = a12;
        MpegBase_Init((MpegDecoderState_s01159630 *)v->p4c, a6, voice);
        rw::audio::core::MpegList_Insert(&v->p40, (rw::audio::core::MpegListNode *)v->p4c);
    }
    v->state = 1;
}

extern "C" unsigned char g_015bfe38[];
extern "C" unsigned char g_016e8079[];
extern "C" unsigned char g_016e8174[];
// @ 0x01142900
extern "C" void FUN_01142900(int voice)
{
    int t1004 = ((int)voice * 92) + (int)(*(int*)g_016e8174);
    int t1005 = 0;
    *(float*)((char*)t1004 + 60) = (float)(float)0;
    *(unsigned char*)((char*)t1004 + 1) = (unsigned char)((unsigned char)t1005);
    int t1006 = 0;
    if ((int)(*(int*)g_015bfe38) > t1005) {
        do {
            *(float*)((char*)*(int*)((char*)t1004 + 52) + t1006*4) = (float)(*(float*)((char*)*(int*)((char*)t1004 + 56) + t1006*4));
            t1006 = t1006 + 1;
        } while (t1006 < (int)(*(int*)g_015bfe38));
    }
    if ((unsigned char)(*(unsigned char*)g_016e8079) > (unsigned char)t1005) {
        int t1012 = t1004 + 4;
        do {
            t1005 = t1005 + 1;
            *(float*)t1012 = (float)(*(float*)((char*)t1012 + 24));
            t1012 = t1012 + 4;
        } while (t1005 < (unsigned char)(*(unsigned char*)g_016e8079));
    }
    *(unsigned char*)t1004 = 2;
}

// @ 0x01142960
namespace  {
void MIX_stop(int voice)
{
    MixVoice* v = (MixVoice*)((char*)g_mixvoices + voice * 0x5c);
    for (int i = 0; i < g_numChannels; i++) {
        gMixChannelAccumulator[i] = v->p34[i] * v->f3c + gMixChannelAccumulator[i];
    }
    int i = 0;
    if (g_numOutputs != 0) {
        do {
            gMixOutputAccumulator[i] = v->f04[i] * v->f3c + gMixOutputAccumulator[i];
            i++;
        } while (i < g_numOutputs);
    }
    for (;;) {
        int fn = *(int*)((char*)v->p40 + 4);
        if (fn != 0)
            ((void (*)(void*))fn)(v->p40);
        void* next = *(void**)((char*)v->p40 + 8);
        ((System*)rw::audio::core::gSystem)->Free(v->p40, 0);
        v->p40 = next;
        if (next == 0)
            break;
    }
    v->state = 0;
}
}  // namespace 

// ---- sample unpacking: stream a chunked voice into the per-channel destination buffer
struct SampleChunk {                    // 0x14 bytes
    uint8_t* pData;                     // +0x00
    uint32_t pad04;
    uint32_t pad08;
    int32_t  size;                      // +0x0c
    uint8_t  flag;                      // +0x10
    uint8_t  pad11[3];
};

struct UnpackState {
    uint8_t  pad00[0x24];
    int32_t  mChunkOffset;              // +0x24  self-relative offset of the descriptor array
    uint8_t  pad28[6];
    uint8_t  mChannels;                 // +0x2e
    uint8_t  pad2f;
    uint8_t  mChunkIndex;               // +0x30
    uint8_t  pad31;
    uint8_t  mChunkCount;               // +0x32
    uint8_t  pad33;
    uint8_t* mData;                     // +0x34  current read pointer
    int32_t  mRemain;                   // +0x38  bytes left in the current chunk
};

struct DstBuffer {
    uint32_t pad00;
    float*   mData;                     // +0x04
    uint8_t  pad08[6];
    uint16_t mStride;                   // +0x0e  destination elements per channel
};

// Advance to the next descriptor when the current chunk is exhausted.
static __forceinline SampleChunk* NextChunk(UnpackState* st)
{
    SampleChunk* const chunk = &((SampleChunk*)((uint8_t*)st + st->mChunkOffset))[st->mChunkIndex];
    if (chunk->size == 0)
        return 0;
    ++*(volatile uint8_t*)&st->mChunkIndex;
    const uint8_t index = *(volatile uint8_t*)&st->mChunkIndex;
    if (index >= st->mChunkCount)
        st->mChunkIndex = 0;
    return chunk;
}

static __forceinline uint8_t* BeginChunk(UnpackState* st)
{
    if (st->mRemain <= 0) {
        const SampleChunk* const chunk = NextChunk(st);
        if (!chunk->flag) {
            st->mData = 0;
            st->mRemain = 0;
        }
        st->mData = chunk->pData;
        st->mRemain = chunk->size;
    }
    return st->mData;
}


// @ 0x01143830
int Unpack8Signed(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* const data = BeginChunk(st);
    const uint32_t channels = st->mChannels;
    const int8_t* src = (const int8_t*)data;
    for (uint32_t ch = 0; ch < channels; ch++) {
        const int8_t* s = src + ch;
        float* const out = buf->mData + buf->mStride * ch;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            out[i] = (float)*s * 0.0078125f;
            s++;
        }
    }
    st->mData += channels * n;
    st->mRemain -= n;
    return n;
}

// @ 0x01142a20
extern "C" void FUN_01142a20(int voice, int bus, float gain)
{
    ((MixVoice*)g_mixvoices)[voice].f04[6 + bus] = gain;
    ((MixVoice*)g_mixvoices)[voice].b01 = 1;
}

// @ 0x01142a50
extern "C" void FUN_01142a50(int voice, int channel, float gain)
{
    ((MixVoice*)g_mixvoices)[voice].p38[channel] = gain;
    ((MixVoice*)g_mixvoices)[voice].b01 = 1;
}

// The mixer's globals from 0x016e8078 on.
struct MixerSizes_s01142a80 {
    uint8_t voices;
    uint8_t outputs;
    uint8_t unused[2];
};
struct MixerGlobals_s01142a80 {
    MixerSizes_s01142a80 sizes;
    char unknown04[0xac];
    void* outputBuffer[6];    // 0x016e8128
    void* alignedOutput[6];   // 0x016e8140
};
extern "C" MixerGlobals_s01142a80 g_16e8078;
extern "C" void* g_16e8070;       // 0x016e8070
extern "C" int   g_16e8074;       // 0x016e8074  stop callback
extern "C" int*  g_16e8084;       // 0x016e8084  per-channel enabled flags
extern "C" void* g_16e8120;       // 0x016e8120
extern "C" int   g_16e8178;       // 0x016e8178  stretch function
extern "C" int   g_16e817c;       // 0x016e817c

extern "C" void FUN_01156510(void*);                 // 0x01156510
extern "C" void FUN_01156520(void*);                 // 0x01156520
int InstallDoInsertValue(void* fn);                  // 0x01159850
namespace s0112e9a0 { void FUN_0112e9a0(); }         // 0x0112e9a0
extern "C" void* FUN_01142650(int size);             // 0x01142650
extern "C" void FUN_01142670(void* p);               // 0x01142670
void AudioLock();                                    // 0x01133450
void AudioUnlock();                                  // 0x01133460
void MIX_createFxglobals(void);                      // 0x011566f0
void ReaderTable_Init3();                            // 0x01159810
void ReaderTable_Init2();                            // 0x011597d0
void ReaderTable_Init1();                            // 0x01159760
void WidenI16(uint32_t n, const int16_t* in, float* out);                           // 0x01158d00
void ScaleAccumSSE(uint32_t n, float scale, const float* in, float* out);           // 0x01158c60
void ScaleAccumX87(uint32_t n, float scale, const float* in, float* out);           // 0x01158be0
extern "C" void SNDMEMI_alloc(void* dst, int size);  // 0x0113ec90

static __forceinline int VoiceStateBytes_s01142a80()
{
    return (g_numChannels * 8 + 0x5c) * g_16e8078.sizes.voices;
}

// @ 0x01142a80
extern "C" void MIX_create(int* cfg)
{
    FUN_01156510((void*)&FUN_01142650);
    FUN_01156520((void*)&FUN_01142670);
    InstallDoInsertValue((void*)&s0112e9a0::FUN_0112e9a0);
    g_16e8070 = (void*)cfg[0];
    g_16e8074 = cfg[1];
    *(int*)&g_16e8078 = cfg[2];
    AudioLock();
    MIX_createFxglobals();
    for (int i = 0; i < g_numChannels; i++)
        g_16e8084[i] = 0;

    void** slot = &g_16e8120;
    do
    {
        void* const buffer = rw::audio::core::gSystem->Alloc(0x10bc, "Mixer Ping Pong Temp Buf", 0x10, 0);
        slot[-2] = buffer;
        *slot = (void*)(((uint32_t)buffer + 0x47) & 0xffffffc0);
        ++slot;
    } while ((int)slot < (int)g_16e8078.outputBuffer);

    for (int i = 0; i < g_16e8078.sizes.outputs; i++)
    {
        void* const buffer = rw::audio::core::gSystem->Alloc(0x440, "Mixer Output Buffer", 0x10, 0);
        g_16e8078.outputBuffer[i] = buffer;
        g_16e8078.alignedOutput[i] = (void*)(((uint32_t)buffer + 0x3f) & 0xffffffc0);
    }

    if (g_16e8078.sizes.voices > 0)
    {
        g_mixvoices = rw::audio::core::gSystem->Alloc(VoiceStateBytes_s01142a80(), "Mixer Voice State", 0x10, 0);
        SNDMEMI_alloc(g_mixvoices, VoiceStateBytes_s01142a80());
        float* gains = (float*)((MixVoice*)g_mixvoices + g_16e8078.sizes.voices);
        for (int i = 0; i < g_16e8078.sizes.voices; i++)
        {
            ((MixVoice*)g_mixvoices)[i].p34 = gains;
            gains += g_numChannels;
            ((MixVoice*)g_mixvoices)[i].p38 = gains;
            gains += g_numChannels;
        }
    }

    AudioUnlock();
    ReaderTable_Init3();
    ReaderTable_Init2();
    ReaderTable_Init1();
    g_16e817c = (int)&WidenI16;
    g_16e8178 = (int)&ScaleAccumSSE;
    if ((g_16e7c23 & 2) == 0)
        g_16e8178 = (int)&ScaleAccumX87;
    for (int i = 0; i < g_16e8078.sizes.outputs; i++)
        SNDMEMI_alloc(g_16e8078.alignedOutput[i], 0x400);
}

extern "C" void FUN_01142c90(int* out, int nsamples);   // 0x01142c90

// @ 0x011431a0
extern "C" void FUN_011431a0(int* src, int total)
{
    int local[6];
    for (int i = 0; i < (int)g_numOutputs; i++)
        local[i] = src[i];
    while (total > 0) {
        int n = total > 0x100 ? 0x100 : total;
        FUN_01142c90(local, n);
        for (int i = 0; i < (int)g_numOutputs; i++)
            local[i] += 0x400;
        total -= 0x100;
    }
}

struct SndVoice_s01143210 {       // 0x84 bytes
    uint8_t pad00[0x2b];
    int8_t  m2b;                  // +0x2b
    uint8_t pad2c[0xc];
    float   m38;                  // +0x38
    uint8_t pad3c[6];
    int16_t m42;                  // +0x42
    uint8_t pad44[4];
    float   mLevel;               // +0x48
    uint8_t pad4c[4];
    uint8_t mIndex;               // +0x50
    uint8_t pad51[0x1f];
    int8_t* mCurve;               // +0x70
    int8_t* mTable;               // +0x74
    uint8_t pad78[0xc];
};
extern "C" void* g_sndvoices;     // 0x016e7c78  voice record array

// @ 0x01143210
extern "C" void FUN_01143210(int index)
{
    SndVoice_s01143210* v = (SndVoice_s01143210*)g_sndvoices + index;
    float f = (float)(int)v->m42 * (float)(int)v->m2b * v->m38 * 6.2000123e-05f;
    v->mLevel = f;
    int8_t* p = v->mTable;
    if (p != 0)
        v->mLevel = (float)(int)p[v->mIndex] * f * 0.0078740157f;
    if (v->mCurve != 0)
        v->mLevel = (float)(int)v->mCurve[SseRoundToInt(v->mLevel * 127.0f)];
}

// The stream object that owns the 16-byte block decoder (0x01143460).
struct CoeffStream_s01143600
{
    void Decode(int block, void* dst);
};

// @ 0x01143600
extern "C" void FUN_01143600(int p, int param2)
{
    int skip = 0;
    if (*(int*)(p + 0x38) <= 0)
    {
        char* e = (char*)(p + *(int*)(p + 0x24) + *(uint8_t*)(p + 0x30) * 0x14);
        if (*(int*)(e + 0xc) == 0)
            e = 0;
        else
        {
            if (++*(volatile uint8_t*)(p + 0x30) >= *(uint8_t*)(p + 0x32))
                *(uint8_t*)(p + 0x30) = 0;
        }
        if (*(int8_t*)(e + 0x10) == 0)
        {
            *(int*)(p + 0x38) = 0;
            *(int*)(p + 0x34) = 0;
        }
        *(int*)(p + 0x34) = *(int*)e;
        const int blocks = *(int*)(e + 8) / 0x80;
        *(int*)(p + 0x34) += *(uint8_t*)(p + 0x2e) * blocks * 0x4c;
        skip = *(int*)(e + 8) - blocks * 0x80;
        *(int*)(p + 0x38) = *(int*)(e + 0xc) - *(int*)(e + 8);
    }
    const uint32_t n = *(uint8_t*)(p + 0x2e);
    for (uint32_t i = 0; i < n; i++)
    {
        float* d = *(float**)(param2 + 4) + *(uint16_t*)(param2 + 0xe) * i;
        ((CoeffStream_s01143600*)p)->Decode(*(int*)(p + 0x34), (void*)d);
        *(int*)(p + 0x34) += 0x4c;
        if (skip > 0)
            memmove(d, d + skip, (0x80 - skip) * sizeof(float));
    }
    *(int*)(p + 0x38) -= skip > 0 ? 0x80 - skip : 0x80;
}

// globals this file uses, with the values the game starts with
extern "C" int g_numChannels = 1;  // 0x015bfe38
extern "C" uint8_t g_numOutputs = 0;  // 0x016e8079

// Globals this file owns
extern "C" int g_16e8088[1] = {0};   // 0x016e8088
extern "C" int g_16e80d0[1] = {0};   // 0x016e80d0
