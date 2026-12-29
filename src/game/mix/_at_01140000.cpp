// src/game/mix/_at_01140000.cpp -- migrated from slice(s) s01141a90 by tools/migrate/rewrite.py
// Object file: mix/_at_01140000.obj.  Function bodies keep the slice's code; types, members and virtual calls use the
// canonical headers under src/game/include.  Each function keeps its '// @ 0xVA' marker.

#include "game/types.h"
#include "rw/audio/core/System.h"
#include "EA/Audio/System.h"
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
namespace rw { namespace audio { namespace core { class System; extern System* gSystem; } } }
void GrowScratch(void **, int *, int, int);
using EA::Audio::System;
void AudioLock();  // 0x01133450

// unnamed retail callees and globals (address in the comment)
extern "C" void* g_mixvoices;     // 0x16e8174
extern "C" int g_numChannels;     // 0x15bfe38
extern "C" uint8_t g_numOutputs;  // 0x16e8079
extern "C" uint8_t g_16e807c;     // 0x16e807c
extern "C" float* g_16e8124;      // 0x16e8124
extern "C" void* g_16e8120;       // 0x16e8120
extern "C" void* g_16e8118;       // 0x16e8118
extern "C" void* g_16e8128[];     // 0x16e8128
extern "C" void* g_16e8140[];     // 0x16e8140  mixer output buffers (aligned)
extern "C" int* g_16e8084;        // 0x16e8084
extern "C" int* g_16f16fc;        // 0x16f16fc
extern "C" int g_16e8178;         // 0x16e8178
extern "C" void FUN_01142270(float, float, float*, float*);  // 0x1142270

// ---- items of slice s01141a90 begin (TODO(rewrite): local stubs, replace by canonical classes)
struct SndFilter;
struct Dec19;
struct System;
extern "C" void* g_mixvoices;     // 0x16e8174
extern "C" int g_numChannels;     // 0x15bfe38
extern "C" uint8_t g_numOutputs;  // 0x16e8079
extern "C" uint8_t g_16e807c;     // 0x16e807c
extern "C" float* g_16e8124;      // 0x16e8124
extern "C" void* g_16e8120;       // 0x16e8120
extern "C" void* g_16e8118;       // 0x16e8118
extern "C" void* g_16e8128[];     // 0x16e8128
extern "C" void* g_16e8140[];     // 0x16e8140  mixer output buffers (aligned)
extern "C" int* g_16e8084;        // 0x16e8084
extern "C" int* g_16f16fc;        // 0x16f16fc
extern "C" int g_16e8178;         // 0x16e8178
struct Dec19 {               // EALayer3 decoder node
    void*    codec;          // +0x00
    int      f04;            // +0x04
    int      f08;            // +0x08
    uint16_t w0c;            // +0x0c
    uint16_t w0e;            // +0x0e
    int      f10;            // +0x10
    int      f14;            // +0x14
    uint8_t  b18;            // +0x18
    uint8_t  b19;            // +0x19
};
struct SndFilter {           // decode filter object
    void*    filterfn;       // +0x00
    void*    restorefn;      // +0x04
    uint8_t  pad08[0x12];
    uint8_t  b1a;            // +0x1a
    uint8_t  pad1b;
    Dec19*   decoder;        // +0x1c
    int      f20;            // +0x20
    int      mode;           // +0x24
    int      f28;            // +0x28
    int      f2c;            // +0x2c
    int      f30;            // +0x30
};
struct Codec {               // decoder instance (this = Dec19::codec)
    int  FUN_01156df0(void** out, int n);          // 0x1156df0
    void FUN_01156dd0();                           // 0x1156dd0
    void FUN_01156d70(void* p, int n, void* q);    // 0x1156d70
    void FUN_01157410();                           // 0x1157410
    int FUN_01157430();                           // 0x1157430
};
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
extern "C" void  SNDMEMI_alloc(void*, int) throw(...);                   // 0x113ec90
extern "C" void  FUN_011741b0(void*) throw(...);                         // 0x11741b0
void  FUN_01156780(void);                          // 0x1156780
void  AudioUnlock(void);                          // 0x1133460
extern "C" void FUN_01142270(float, float, float*, float*);  // 0x1142270
// ---- items of slice s01141a90 end

// unnamed retail callees and globals that name local stubs (address in the comment)

// @ 0x01141dd0
struct Layer3State_01141dd0 {
    Codec* mpCodec;
    int mnSamples;                   // +0x04
    int mnCapacity;                  // +0x08
    uint16_t mPositions[2];          // +0x0c
    int mnPosition;              // +0x10
    int mnLength;                // +0x14
    uint8_t mnChannels;              // +0x18
};
struct Filter_01141dd0 {
    char mPad00[0x1a];
    uint8_t mnChannel;               // +0x1a
    char mPad1b;
    Layer3State_01141dd0* mpState;          // +0x1c
};
extern "C" int FUN_01141dd0(SndFilter* f, int n, int unused, void* buf)
{
    Filter_01141dd0* const filter = (Filter_01141dd0*)f;
    if (filter->mpState->mnPosition >= filter->mpState->mnLength)
        return -1;
    int missing;
    if (n > filter->mpState->mnLength - filter->mpState->mnPosition) {
        missing = filter->mpState->mnPosition - filter->mpState->mnLength + n;
        n = filter->mpState->mnLength - filter->mpState->mnPosition;
    } else {
        missing = 0;
    }
    if (filter->mpState->mnChannels == 2) {
        if (filter->mnChannel == 0) {
            const int needed = filter->mpState->mPositions[0] + n;
            if (needed > filter->mpState->mnCapacity)
                GrowScratch((void **)&filter->mpState->mnSamples, &filter->mpState->mnCapacity, needed, 4);
            void* outputs[2];
            outputs[0] = buf;
            outputs[1] = (float*)filter->mpState->mnSamples + filter->mpState->mPositions[0];
            filter->mpState->mpCodec->FUN_01156df0(outputs, n);
        } else {
            memcpy(buf, (float*)filter->mpState->mnSamples + filter->mpState->mPositions[1], n * 4);
            filter->mpState->mnPosition += n;
        }
    } else {
        void* outputs[2];
        outputs[0] = buf;
        outputs[1] = 0;
        filter->mpState->mpCodec->FUN_01156df0(outputs, n);
        filter->mpState->mnPosition += n;
    }
    if (missing)
        SNDMEMI_alloc((float*)buf + n, missing * 4);
    if (filter->mpState->mnChannels <= 2) {
        filter->mpState->mPositions[filter->mnChannel] += n;
        if (filter->mpState->mPositions[0] == filter->mpState->mPositions[1]) {
            filter->mpState->mPositions[0] = 0;
            filter->mpState->mPositions[1] = 0;
        }
    }
    return 1;
}
// @ 0x01141f10
extern "C" int FUN_01141f10(SndFilter* f)
{
    return *(int*)((char*)f->decoder + 0x10);
}

// @ 0x01141f20
extern "C" void FUN_01141f20(SndFilter* f)
{
    if (f->decoder != 0) {
        f->decoder->b19--;
        if (f->decoder->b19 == 0) {
            void* c = f->decoder->codec;
            if (c != 0) {
                ((Codec*)c)->FUN_01157430();
                FUN_011741b0(c);
            }
            void* p = (void*)f->decoder->f04;
            if (p != 0) {
                ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(p, 0);
                f->decoder->f04 = 0;
            }
            ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(f->decoder, 0);
            f->decoder = 0;
        }
    }
}

struct MixSource {           // MixVoice::p40
    int (__cdecl* mpRead)(MixSource* self, int count, void* scratch, float* out, int flags);
};
// g_16e8178 holds ScaleAccumSSE or ScaleAccumX87
typedef void (__cdecl* MixScaleAccumFn)(int count, float gain, const float* in, float* out);
// The mixer's globals from 0x016e8078 on (as in smixer.cpp).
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

// @ 0x01142470
extern "C" int FUN_01142470(MixVoice* v)
{
    MixSource* source = (MixSource*)v->p40;
    if (source->mpRead(source, 0x10, g_16e8120, g_16e8124, 0) <= 0) {
        for (int i = 0; i < g_numChannels; i++)
            v->p34[i] = v->p38[i];
        for (int i = 0; i < g_numOutputs; i++)
            v->f04[i] = v->f04[6 + i];
        return 0;
    }
    v->f3c = g_16e8124[15];
    for (int i = 0; i < g_numChannels; i++) {
        if (g_16e8084[i] != 0) {
            float gain = v->p34[i];
            float target = v->p38[i];
            if (gain != target) {
                FUN_01142270(gain, target, g_16e8124, (float*)g_16f16fc[i]);
                v->p34[i] = v->p38[i];
            } else if (target != 0.0f) {
                ((MixScaleAccumFn)g_16e8178)(0x10, target, g_16e8124, (float*)g_16f16fc[i]);
            }
        }
    }
    for (int i = 0; i < g_numOutputs; i++) {
        float& current = v->f04[i];
        float& wanted = v->f04[6 + i];
        float gain = current;
        float target = wanted;
        if (gain != target) {
            FUN_01142270(gain, target, g_16e8124, (float*)g_16e8078.alignedOutput[i]);
            current = wanted;
        } else if (target != 0.0f) {
            ((MixScaleAccumFn)g_16e8178)(0x10, target, g_16e8124, (float*)g_16e8078.alignedOutput[i]);
        }
    }
    return 0x10;
}

// @ 0x01142650
extern "C" void* FUN_01142650(int size)
{
    return ((rw::audio::core::System*)::rw::audio::core::gSystem)->Alloc(size, "New Dummy ID", 0x10, 0);
}

// @ 0x01142670
extern "C" void FUN_01142670(void* p)
{
    ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(p, 0);
}

// @ 0x01142690
extern "C" void FUN_01142690(void)
{
    AudioLock();
    FUN_01156780();
    if (g_mixvoices != 0) {
        ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(g_mixvoices, 0);
        g_mixvoices = 0;
    }
    void** p = &g_16e8118;
    do {
        if (*p != 0) {
            ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(*p, 0);
            *p = 0;
        }
        p++;
    } while ((int)p < (int)&g_16e8120);
    for (int i = 0; i < (int)g_numOutputs; i++) {
        if (g_16e8128[i] != 0) {
            ((rw::audio::core::System*)::rw::audio::core::gSystem)->Free(g_16e8128[i], 0);
            g_16e8128[i] = 0;
        }
    }
    AudioUnlock();
}

// @ 0x01142730
extern "C" void FUN_01142730(uint8_t p)
{
    g_16e807c = p;
}

// ---- packed 24-bit integer samples -> float (slice s01143970)
namespace rw { namespace audio { namespace core {

// ---------------------------------------------------------------------------
// Sample stream / chunk walker used by the three unpackers.
// ---------------------------------------------------------------------------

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

// @ 0x01143970
int Unpack24LE(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* src = (const uint8_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    for (uint32_t ch = 0; ch < channels; ch++) {
        float* const out = buf->mData + buf->mStride * ch;
        const uint8_t* s = src + ch * 3;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            int sample = s[2];
            sample = (sample << 8) | s[1];
            sample = (sample << 8) | s[0];
            out[i] = (float)(sample << 8) * 4.656612873077393e-10f;
            s += 3;
        }
    }
    st->mData += channels * n * 3;
    st->mRemain -= n;
    return n;
}

// @ 0x01143b40
int Unpack24BE(UnpackState* st, DstBuffer* buf, int n)
{
    const uint8_t* src = (const uint8_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    uint32_t ch = 0;
    const uint8_t* s;
    for (; ch < channels; ch++) {
        s = src + ch * 3;
        float* const out = buf->mData + buf->mStride * ch;
        for (uint32_t i = 0; i < (uint32_t)n; i++) {
            int sample = s[0];
            sample = (sample << 8) | s[1];
            sample = (sample << 8) | s[2];
            out[i] = (float)(sample << 8) * 4.656612873077393e-10f;
            s += 3;
        }
    }
    st->mData += channels * n * 3;
    st->mRemain -= n;
    return n;
}

// @ 0x01143d10
// Packed 16-bit samples -> float.
int Unpack16(UnpackState* st, DstBuffer* buf, int n)
{
    const int16_t* src = (const int16_t*)BeginChunk(st);
    const uint32_t channels = st->mChannels;
    for (uint32_t ch = 0; ch < channels; ch++) {
        const int16_t* s = src + ch;
        float* const out = buf->mData + buf->mStride * ch;
        for (int i = 0; i < n; i++) {
            out[i] = (float)*s * 3.0518509447574615e-05f;
            s += channels;
        }
    }
    st->mData += channels * n * sizeof(int16_t);
    st->mRemain -= n;
    return n;
}

// ---- Layer III dequantisation (slice s01143970)
extern "C" const int16_t g_14cb4e0[];        // 0x014cb4e0: 30 shorts per sample-rate index (short bands as bytes at +0x2e)
extern "C" const signed char g_14cb3b0[];    // 0x014cb3b0: the pretab

struct GranuleInfo {                    // size 0x18
    uint16_t part2And3Length;           // +0x00
    uint16_t bigValues;                 // +0x02
    uint16_t scaleFacCompress;          // +0x04
    uint8_t  globalGain;                // +0x06
    uint8_t  windowSwitchingFlag;       // +0x07
    uint8_t  blockType;                 // +0x08
    uint8_t  mixedBlockFlag;            // +0x09
    uint8_t  region0Count;              // +0x0a
    uint8_t  region1Count;              // +0x0b
    uint8_t  tableSelect[3];            // +0x0c
    uint8_t  count1TableSelect;         // +0x0f
    uint8_t  subBlockGain[3];           // +0x10
    uint8_t  preFlag;                   // +0x13
    uint32_t scaleFacScale;             // +0x14
};

struct Layer3ScaleFactors {             // size 0x7c
    int16_t longBlock[23];              // +0x00
    int16_t shortBlock[3][13];          // +0x2e
};

void ScaleSamples(float* pData, float scale, int numSamples);   // 0x01148da0

class CMpegLayer3Base {
public:
    uint8_t  pad00[0x3c];
    uint8_t  sfreq;                             // +0x3c
    uint8_t  pad3d[0x154 - 0x3d];
    GranuleInfo mGranuleInfo[2][2];             // +0x154
    Layer3ScaleFactors mScaleFactors[2];        // +0x1b4
    float*   mpTwoToNegativeQuarterPower;       // +0x2ac
    float*   mpLoadedTwoToNegativeQuarterPower; // +0x2b0

    void Dequantize(int gr, int ch, float* xr); // 0x01144020
};

// @ 0x01144020
void CMpegLayer3Base::Dequantize(int gr, int ch, float* xr)
{
    GranuleInfo* gi = &mGranuleInfo[gr][ch];
    Layer3ScaleFactors* scf = &mScaleFactors[gr];
    const int16_t* bands = &g_14cb4e0[sfreq * 30];
    const float* gainTable = mpLoadedTwoToNegativeQuarterPower + 45;

    int n;
    if (!gi->windowSwitchingFlag || gi->blockType != 2)
        n = 0x16;
    else if (gi->mixedBlockFlag)
        n = (sfreq < 3) ? 6 : 8;
    else
        n = 0;

    int i;
    for (i = 0; i < n; i++) {
        int width = bands[i + 1] - bands[i];
        int gain = scf->longBlock[i];
        if (gi->preFlag)
            gain += g_14cb3b0[i];
        float value = gainTable[(gain << gi->scaleFacScale) * 2];
        if (value != 1.0f)
            ScaleSamples(xr + bands[i], value, width);
    }

    if (n == 0x16)
        n = 0xd;
    else if (n != 0)
        n = 3;
    int band = n;
    for (; band < 0xd; band++) {
        const uint8_t* sb = (const uint8_t*)bands + 0x2e + band;
        int start = sb[0];
        int off = start * 3;
        int width = sb[1] - start;
        float v;

        v = gainTable[((scf->shortBlock[0][band] << gi->scaleFacScale) + gi->subBlockGain[0] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + off, v, width);
        off += width;

        v = gainTable[((scf->shortBlock[1][band] << gi->scaleFacScale) + gi->subBlockGain[1] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + off, v, width);

        v = gainTable[((scf->shortBlock[2][band] << gi->scaleFacScale) + gi->subBlockGain[2] * 4) * 2];
        if (v != 1.0f)
            ScaleSamples(xr + (width + off), v, width);
    }
}

}}}  // namespace rw::audio::core

// globals this file uses, with the values the game starts with
extern "C" uint8_t g_16e807c = 0;  // 0x016e807c
extern "C" int* g_16e8084 = 0;  // 0x016e8084
extern "C" void* g_16e8118 = 0;  // 0x016e8118
extern "C" void* g_16e8120 = 0;  // 0x016e8120
extern "C" float* g_16e8124 = 0;  // 0x016e8124
extern "C" { void* g_16e8128[1]; }  // 0x016e8128
extern "C" { void* g_16e8140[1]; }  // 0x016e8140
extern "C" void* g_mixvoices = 0;  // 0x016e8174
extern "C" int g_16e8178 = 0;  // 0x016e8178
extern "C" int* g_16f16fc = 0;  // 0x016f16fc
