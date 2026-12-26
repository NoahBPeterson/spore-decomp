// src/game/mix/smixer.cpp -- migrated from slice(s) s01141a90 by tools/migrate/rewrite.py
// Object file: mix/smixer.cpp.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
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

// @ 0x01142900
extern "C" void FUN_01142900(int voice)
{
    MixVoice* v = (MixVoice*)((char*)g_mixvoices + voice * 0x5c);
    v->f3c = 0.0f;
    v->b01 = 0;
    for (int i = 0; i < g_numChannels; i++)
        v->p34[i] = v->p38[i];
    int i = 0;
    if (g_numOutputs != 0) {
        do {
            v->f04[i] = v->f04[6 + i];
            i++;
        } while (i < g_numOutputs);
    }
    v->state = 2;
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

// globals this file uses, with the values the game starts with
extern "C" int g_numChannels = 1;  // 0x015bfe38
extern "C" uint8_t g_numOutputs = 0;  // 0x016e8079

// Globals this file owns
extern "C" int g_16e8088[1] = {0};   // 0x016e8088
extern "C" int g_16e80d0[1] = {0};   // 0x016e80d0
